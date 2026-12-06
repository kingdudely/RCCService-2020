// Address: 0x1a953c0 | Name: _ZN3RBX9ScreenGui15setDisplayOrderEi
void __fastcall RBX::ScreenGui::setDisplayOrder(RBX::ScreenGui *this, int value)
{
  RBX::ScreenGui *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((_DWORD *)this + 40) != value )
  {
    *((_DWORD *)this + 40) = value;
    v2 = this;
    while ( 1 )
    {
      v2 = (RBX::ScreenGui *)*((_QWORD *)v2 + 11);
      if ( !v2 )
        break;
      v3 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::BasePlayerGui::descendantDisplayOrderChanged(v2);
        break;
      }
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A73F50);
  }
}


// Address: 0x1a95430 | Name: _ZN3RBX9ScreenGui17setIgnoreGuiInsetEb
void __fastcall RBX::ScreenGui::setIgnoreGuiInset(RBX::ScreenGui *this, bool value)
{
  RBX::ScreenGui *v2; // rax
  RBX::ScreenGui *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // [rsp+0h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 857) != value )
  {
    *((_BYTE *)this + 857) = value;
    v2 = (RBX::ScreenGui *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::ScreenGui *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v3 )
    {
      if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v3)->px;
        if ( px )
        {
          if ( *((_BYTE *)this + 857) )
          {
            v9 = *(__m128 *)((char *)&px[2].combinedSignal.head.px + 4);
          }
          else
          {
            v7 = _mm_add_ps(
                   (__m128)*(unsigned __int64 *)((char *)&px[3].weak_this_.px + 4),
                   (__m128)*(unsigned __int64 *)((char *)&px[2].combinedSignal.head.px + 4));
            v8 = _mm_sub_ps(
                   (__m128)*(unsigned __int64 *)((char *)&px[3]._vptr$EventSource + 4),
                   (__m128)*(unsigned __int64 *)((char *)&px[3].weak_this_.pn.pi_ + 4));
            v9 = _mm_movelh_ps(_mm_min_ps(v8, v7), _mm_max_ps(v8, v7));
          }
          RBX::GuiLayerCollector::setViewport(this, (const RBX::Rect2D *)&v9);
        }
      }
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A73FA8);
  }
}


// Address: 0x1a95530 | Name: _ZNK3RBX9ScreenGui18getOnTopOfCoreBlurEv
bool __fastcall RBX::ScreenGui::getOnTopOfCoreBlur(const RBX::ScreenGui *this)
{
  return *((_BYTE *)this + 858);
}


// Address: 0x1a95540 | Name: _ZN3RBX9ScreenGui18setOnTopOfCoreBlurEb
void __fastcall RBX::ScreenGui::setOnTopOfCoreBlur(RBX::ScreenGui *this, bool value)
{
  RBX::ScreenGui *v2; // rbx
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((_BYTE *)this + 858) != value )
  {
    v2 = this;
    *((_BYTE *)this + 858) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74000);
    if ( stru_2A73F20.value )
    {
      while ( 1 )
      {
        v2 = (RBX::ScreenGui *)*((_QWORD *)v2 + 11);
        if ( !v2 )
          break;
        v3 = *((_QWORD *)v2 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          RBX::BasePlayerGui::descendantDisplayOrderChanged(v2);
          return;
        }
      }
    }
    else
    {
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A73F50);
    }
  }
}


// Address: 0x1a955d0 | Name: _ZN3RBX9ScreenGuiC2Ev
void __fastcall RBX::ScreenGui::ScreenGui(RBX::ScreenGui *this)
{
  RBX::GuiLayerCollector::GuiLayerCollector(this, (const char *)&stru_447C47.__base_.__value_.pn.pi_ + 1);
  *(_QWORD *)this = &off_29395C8;
  *((_QWORD *)this + 16) = &off_2939800;
  *((_QWORD *)this + 57) = &off_2939850;
  *((_QWORD *)this + 59) = &off_2939878;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2938C80;
  *((_QWORD *)this + 16) = &off_2938EC8;
  *((_QWORD *)this + 57) = &off_2938F18;
  *((_QWORD *)this + 59) = &off_2938F40;
  *(_OWORD *)((char *)this + 760) = 0x3F800000u;
  *(_OWORD *)((char *)this + 776) = 0x3F800000u;
  *((_DWORD *)this + 198) = 1065353216;
  _mm_storel_ps((double *)((char *)this + 796), (__m128)0LL);
  *(_QWORD *)((char *)this + 804) = 0x3F80000000000000LL;
  *(_OWORD *)((char *)this + 812) = xmmword_3EA480;
  *(_OWORD *)((char *)this + 828) = xmmword_3EA480;
  *(_QWORD *)((char *)this + 851) = 0;
  *(_QWORD *)((char *)this + 844) = 0;
  *(_OWORD *)((char *)this + 873) = 0;
  *((_OWORD *)this + 54) = 0;
  *((_OWORD *)this + 56) = 0x10u;
  *((_DWORD *)this + 228) = 1065353216;
  *(_OWORD *)((char *)this + 920) = 0;
  *(_OWORD *)((char *)this + 504) = xmmword_3E4A40;
}


// Address: 0x1a95720 | Name: _ZN3RBX9ScreenGuiC2EPKc
void __fastcall RBX::ScreenGui::ScreenGui(RBX::ScreenGui *this, const char *name)
{
  RBX::GuiLayerCollector::GuiLayerCollector(this, name);
  *(_QWORD *)this = &off_29395C8;
  *((_QWORD *)this + 16) = &off_2939800;
  *((_QWORD *)this + 57) = &off_2939850;
  *((_QWORD *)this + 59) = &off_2939878;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2938C80;
  *((_QWORD *)this + 16) = &off_2938EC8;
  *((_QWORD *)this + 57) = &off_2938F18;
  *((_QWORD *)this + 59) = &off_2938F40;
  *(_OWORD *)((char *)this + 760) = 0x3F800000u;
  *(_OWORD *)((char *)this + 776) = 0x3F800000u;
  *((_DWORD *)this + 198) = 1065353216;
  _mm_storel_ps((double *)((char *)this + 796), (__m128)0LL);
  *(_QWORD *)((char *)this + 804) = 0x3F80000000000000LL;
  *(_OWORD *)((char *)this + 812) = xmmword_3EA480;
  *(_OWORD *)((char *)this + 828) = xmmword_3EA480;
  *(_QWORD *)((char *)this + 850) = 0;
  *(_QWORD *)((char *)this + 844) = 0;
  *(_OWORD *)((char *)this + 873) = 0;
  *((_OWORD *)this + 54) = 0;
  *((_OWORD *)this + 56) = 0x10u;
  *((_DWORD *)this + 228) = 1065353216;
  *(_OWORD *)((char *)this + 920) = 0;
  *(_OWORD *)((char *)this + 504) = xmmword_3E4A40;
}


// Address: 0x1a95860 | Name: _ZThn456_N3RBX9ScreenGuiD1Ev
void __fastcall `non-virtual thunk to'RBX::ScreenGui::~ScreenGui(RBX::ScreenGui *this)
{
  RBX::ScreenGui::~ScreenGui((RBX::ScreenGui *)((char *)this - 456));
}


// Address: 0x1a95870 | Name: _ZThn472_N3RBX9ScreenGuiD1Ev
void __fastcall `non-virtual thunk to'RBX::ScreenGui::~ScreenGui(RBX::ScreenGui *this)
{
  RBX::ScreenGui::~ScreenGui((RBX::ScreenGui *)((char *)this - 472));
}


// Address: 0x1a95880 | Name: _ZN3RBX9ScreenGuiD0Ev
void __fastcall RBX::ScreenGui::~ScreenGui(RBX::ScreenGui *this)
{
  RBX::ScreenGui::~ScreenGui(this);
  operator delete(this);
}


// Address: 0x1a958a0 | Name: _ZThn456_N3RBX9ScreenGuiD0Ev
void __fastcall `non-virtual thunk to'RBX::ScreenGui::~ScreenGui(RBX::ScreenGui *this)
{
  RBX::ScreenGui::~ScreenGui((RBX::ScreenGui *)((char *)this - 456));
  operator delete((char *)this - 456);
}


// Address: 0x1a958c0 | Name: _ZThn472_N3RBX9ScreenGuiD0Ev
void __fastcall `non-virtual thunk to'RBX::ScreenGui::~ScreenGui(RBX::ScreenGui *this)
{
  RBX::ScreenGui::~ScreenGui((RBX::ScreenGui *)((char *)this - 472));
  operator delete((char *)this - 472);
}


// Address: 0x1a958e0 | Name: _ZN3RBX9ScreenGui17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ScreenGui::onServiceProvider(
        RBX::ScreenGui *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v3; // rbx
  __int64 v5; // rbp
  __int64 v6; // r14
  rbx::signals::connection *v7; // r13
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  RBX::ScreenGui *v10; // rax
  RBX::ScreenGui *v11; // rbx
  __int64 v12; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __m128 v15; // xmm1
  __m128 v16; // xmm0
  RBX::Rect2D value; // [rsp+10h] [rbp-48h] BYREF

  v3 = newProvider;
  if ( oldProvider )
  {
    *((_QWORD *)this + 109) = *((_QWORD *)this + 108);
    if ( *((_QWORD *)this + 113) )
    {
      v5 = *((_QWORD *)this + 112);
      v6 = *((_QWORD *)this + 116);
      v7 = *(rbx::signals::connection **)(v6 + 8 * v5);
      do
      {
        *(rbx::signals::connection *)(v6 + 8 * v5) = (rbx::signals::connection)v7->weak_slot.p_;
        rbx::signals::connection::disconnect(v7 + 3);
        v8 = (volatile signed __int32 *)&v7[3].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
        if ( v8 && !_InterlockedSub(v8 + 1, 1u) )
          operator delete((void *)v8);
        operator delete(v7);
        --*((_QWORD *)this + 113);
        v7 = *(rbx::signals::connection **)(v6 + 8 * v5);
      }
      while ( v7 );
      v9 = *((_QWORD *)this + 112);
      v3 = newProvider;
      if ( v9 )
        memset(*((void **)this + 116), 0, 8 * v9);
    }
  }
  RBX::GuiLayerCollector::onServiceProvider(this, oldProvider, v3);
  if ( this && v3 )
  {
    v10 = (RBX::ScreenGui *)*((_QWORD *)this + 11);
    if ( v10 )
    {
      do
      {
        v11 = v10;
        v10 = (RBX::ScreenGui *)*((_QWORD *)v10 + 11);
      }
      while ( v10 );
    }
    else
    {
      v11 = this;
    }
    v12 = *((_QWORD *)v11 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v11)->px;
      if ( px )
      {
        if ( *((_BYTE *)this + 857) )
        {
          value = *(RBX::Rect2D *)((char *)&px[2].combinedSignal.head.px + 4);
        }
        else
        {
          v15 = _mm_add_ps(
                  (__m128)*(unsigned __int64 *)((char *)&px[3].weak_this_.px + 4),
                  (__m128)*(unsigned __int64 *)((char *)&px[2].combinedSignal.head.px + 4));
          v16 = _mm_sub_ps(
                  (__m128)*(unsigned __int64 *)((char *)&px[3]._vptr$EventSource + 4),
                  (__m128)*(unsigned __int64 *)((char *)&px[3].weak_this_.pn.pi_ + 4));
          value = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v16, v15), _mm_max_ps(v16, v15));
        }
        RBX::GuiLayerCollector::setViewport(this, &value);
      }
    }
  }
}


// Address: 0x1a95ab0 | Name: _ZNK3RBX9ScreenGui12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::ScreenGui::askSetParent(const RBX::ScreenGui *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1a95af0 | Name: _ZNK3RBX9ScreenGui23isAncestorRenderableGuiEv
bool __fastcall RBX::ScreenGui::isAncestorRenderableGui(const RBX::ScreenGui *this)
{
  __int64 v1; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = *((_QWORD *)this + 11);
  if ( !v1 )
    return 0;
  while ( 1 )
  {
    v2 = *(_QWORD *)(v1 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      break;
    v1 = *(_QWORD *)(v1 + 88);
    if ( !v1 )
      return 0;
  }
  return 1;
}


// Address: 0x1a95b40 | Name: _ZNK3RBX9ScreenGui26canProcessMeAndDescendantsEv
bool __fastcall RBX::ScreenGui::canProcessMeAndDescendants(const RBX::ScreenGui *this)
{
  return 0;
}


// Address: 0x1a95b50 | Name: _ZN3RBX9ScreenGui12updateGfxGuiEPNS_5AdornE
void __fastcall RBX::ScreenGui::updateGfxGui(RBX::ScreenGui *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  float v4; // xmm8_4
  float *v5; // r15
  RBX::ScreenGui *v6; // rax
  RBX::ScreenGui *v7; // rbx
  __m128 v8; // xmm0
  __m128 z_low; // xmm0
  __m128 v10; // xmm0
  __int64 v11; // rax
  __int64 v12; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int (**v15)(void); // rbx
  volatile signed __int32 *v16; // r14
  int (*v17)(void); // r15
  RBX::Reflection::ClassDescriptor *v18; // rax
  __m128 v19; // xmm2
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  __m128 v22; // xmm3
  __m128 v23; // xmm3
  float v24; // [rsp+Ch] [rbp-ACh]
  RBX::CoordinateFrame cframe; // [rsp+10h] [rbp-A8h] BYREF
  float v26; // [rsp+44h] [rbp-74h]
  G3D::Matrix3 rkMatrix; // [rsp+48h] [rbp-70h] BYREF
  __m128 v28; // [rsp+70h] [rbp-48h]
  __m128 v29; // [rsp+80h] [rbp-38h]
  G3D::Vector3 v30; // 0:kr00_12.12
  G3D::Vector3 v31; // 0:kr14_12.12
  G3D::Vector3 v32; // 0:kr20_12.12
  G3D::Vector3 v33; // 0:kr34_12.12

  v5 = (float *)(**(__int64 (__fastcall ***)(RBX::Adorn *))adorn)(adorn);
  if ( RBX::ScreenGui::isUserGuiRenderIn3dEnabled(this) )
  {
    if ( !this )
      return;
    v6 = (RBX::ScreenGui *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      do
      {
        v7 = v6;
        v6 = (RBX::ScreenGui *)*((_QWORD *)v6 + 11);
      }
      while ( v6 );
    }
    else
    {
      v7 = this;
    }
    v12 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      return;
    px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v7)->px;
    if ( !px )
      return;
    v15 = px[2]._vptr$EventSource;
    v16 = (volatile signed __int32 *)px[2].weak_this_.px;
    if ( v16 )
      _InterlockedAdd(v16 + 2, 1u);
    if ( v15 )
    {
      v17 = v15[3];
      v18 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) > *((unsigned __int16 *)v18
                                                                                               + 364) )
        v15 = 0;
      if ( !v16 )
      {
LABEL_24:
        if ( v15 )
        {
          G3D::Matrix3::operator*(
            &rkMatrix,
            (const G3D::Matrix3 *)((char *)this + 760),
            (const G3D::Matrix3 *)((char *)this + 808));
          v19 = (__m128)*((unsigned int *)this + 211);
          v20 = (__m128)*((unsigned int *)this + 212);
          v21 = (__m128)*((unsigned int *)this + 213);
          v22 = _mm_add_ps(
                  (__m128)*(unsigned __int64 *)((char *)this + 796),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v21, v21, 224),
                      _mm_unpacklo_ps((__m128)*((unsigned int *)this + 192), (__m128)*((unsigned int *)this + 195))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(v20, v20, 224),
                        _mm_unpacklo_ps((__m128)*((unsigned int *)this + 191), (__m128)*((unsigned int *)this + 194))),
                      _mm_mul_ps(
                        _mm_shuffle_ps(v19, v19, 224),
                        _mm_unpacklo_ps((__m128)*((unsigned int *)this + 190), (__m128)*((unsigned int *)this + 193))))));
          v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] * *((float *)this + 198))
                                  + (float)((float)(v20.m128_f32[0] * *((float *)this + 197))
                                          + (float)(v19.m128_f32[0] * *((float *)this + 196))))
                          + *((float *)this + 201);
          cframe.rotation = rkMatrix;
          _mm_storel_ps((double *)&cframe.translation.x, v22);
          LODWORD(cframe.translation.z) = v21.m128_i32[0];
          v33 = G3D::Matrix3::column(&cframe.rotation, 2);
          v21.m128_i32[0] = LODWORD(v33.x);
          v21.m128_i32[1] = LODWORD(v33.y);
          v23 = _mm_shuffle_ps(v21, v21, 229);
          v19.m128_f32[0] = fsqrt(
                              (float)(v33.z * v33.z)
                            + (float)((float)(v23.m128_f32[0] * v23.m128_f32[0])
                                    + (float)(v21.m128_f32[0] * v21.m128_f32[0])));
          v21.m128_f32[0] = v33.x * (float)(1.0 / v19.m128_f32[0]);
          v23.m128_f32[0] = v23.m128_f32[0] * (float)(1.0 / v19.m128_f32[0]);
          _mm_storel_ps((double *)&rkMatrix, _mm_unpacklo_ps(v21, v23));
          rkMatrix.elt[0][2] = (float)(1.0 / v19.m128_f32[0]) * v33.z;
          RBX::GfxGui::setToWorldCFrame(
            *((RBX::GfxGui **)this + 66),
            &cframe,
            &cframe.translation,
            (const RBX::Vector3 *)&rkMatrix);
          goto LABEL_9;
        }
        return;
      }
    }
    else
    {
      v15 = 0;
      if ( !v16 )
        goto LABEL_24;
    }
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
    goto LABEL_24;
  }
  if ( v5 && *((_BYTE *)adorn + 24) )
  {
    *(double *)v2.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
    v29 = v2;
    v28 = v3;
    RBX::Camera::getRenderingCoordinateFrame(&cframe, (const RBX::Camera *)v5);
    v26 = v5[122] * 3.0;
    v8 = (__m128)0x3EEEBFE1u;
    v24 = (float)(0.46630767 * v26) + (float)(0.46630767 * v26);
    v30 = G3D::Matrix3::column(&cframe.rotation, 2);
    v8.m128_i32[0] = LODWORD(v30.x);
    v8.m128_i32[1] = LODWORD(v30.y);
    cframe.translation.x = cframe.translation.x - (float)(v26 * v30.x);
    cframe.translation.y = cframe.translation.y - (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] * v26);
    z_low = (__m128)LODWORD(cframe.translation.z);
    cframe.translation.z = cframe.translation.z - (float)(v30.z * v26);
    v31 = G3D::Matrix3::column(&cframe.rotation, 0);
    z_low.m128_i32[0] = LODWORD(v31.x);
    z_low.m128_i32[1] = LODWORD(v31.y);
    cframe.translation.x = cframe.translation.x - (float)((float)(v24 * v31.x) * 0.5);
    cframe.translation.y = cframe.translation.y
                         - (float)((float)(_mm_shuffle_ps(z_low, z_low, 229).m128_f32[0] * v24) * 0.5);
    v10 = (__m128)LODWORD(cframe.translation.z);
    cframe.translation.z = cframe.translation.z - (float)((float)(v31.z * v24) * 0.5);
    v32 = G3D::Matrix3::column(&cframe.rotation, 1);
    v10.m128_i32[0] = LODWORD(v32.x);
    v10.m128_i32[1] = LODWORD(v32.y);
    cframe.translation.x = (float)((float)(v24 * v32.x) * 0.5) + cframe.translation.x;
    cframe.translation.y = (float)((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v24) * 0.5)
                         + cframe.translation.y;
    cframe.translation.z = (float)((float)(v32.z * v24) * 0.5) + cframe.translation.z;
    G3D::Matrix3::Matrix3(
      &rkMatrix,
      0.0,
      0.0,
      0.0,
      v24 / (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] - _mm_shuffle_ps(v29, v29, 229).m128_f32[0]),
      0.0,
      0.0,
      0.0,
      v4,
      1.0);
    G3D::Matrix3::operator*=(&cframe.rotation, &rkMatrix);
    RBX::GfxGui::setToWorldCFrame(*((RBX::GfxGui **)this + 66), &cframe);
LABEL_9:
    v11 = *((_QWORD *)this + 66);
    *(_DWORD *)(v11 + 76) = 0;
    *(_BYTE *)(v11 + 80) = 1;
    return;
  }
  RBX::GfxGui::setToScreenSpace(*((RBX::GfxGui **)this + 66));
  *(_BYTE *)(*((_QWORD *)this + 66) + 81LL) = *((_BYTE *)this + 858);
}


// Address: 0x1a96090 | Name: _ZNK3RBX9ScreenGui26isUserGuiRenderIn3dEnabledEv
bool __fastcall RBX::ScreenGui::isUserGuiRenderIn3dEnabled(const RBX::ScreenGui *this)
{
  const RBX::ScreenGui *v1; // rax
  const RBX::ScreenGui *v2; // rbx
  __int64 v3; // rbp
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::CoreGuiService **v6; // rax
  RBX::CoreGuiService *v7; // rbx
  bool v8; // bp
  volatile signed __int32 *v9; // rbx
  bool v10; // r14
  const RBX::ScreenGui *v12; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v13; // [rsp+10h] [rbp-28h]

  if ( !this )
    return 0;
  v1 = (const RBX::ScreenGui *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (const RBX::ScreenGui *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v4;
  v6 = (RBX::CoreGuiService **)RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v2);
  v7 = *v6;
  if ( !*v6 )
    return 0;
  RBX::CoreGuiService::getRobloxScreenGui(&v12, *v6);
  v8 = *((_BYTE *)v7 + 248) != 0;
  v9 = v13;
  v10 = v12 != this;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  return v8 && v10;
}


// Address: 0x1a96170 | Name: _ZN3RBX9ScreenGui17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::ScreenGui::onAncestorChanged(RBX::ScreenGui *this, const RBX::AncestorChanged *event)
{
  __int64 v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char v5; // al

  RBX::GuiBase2d::onAncestorChanged((RBX::GuiBase2d *)this, event);
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(v2 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v2 = *(_QWORD *)(v2 + 88);
      if ( !v2 )
        goto LABEL_4;
    }
    v5 = 1;
  }
  else
  {
LABEL_4:
    v5 = 0;
  }
  if ( v5 != *((_BYTE *)this + 856) )
  {
    *((_BYTE *)this + 856) = v5;
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
  }
}


// Address: 0x1a96200 | Name: _ZN3RBX9ScreenGui8render2dEPNS_5AdornE
void __fastcall RBX::ScreenGui::render2d(RBX::ScreenGui *this, RBX::Adorn *adorn)
{
  if ( !RBX::ScreenGui::isUserGuiRenderIn3dEnabled(this) )
  {
    if ( *((_BYTE *)this + 496) )
      (*(void (__fastcall **)(RBX::ScreenGui *, RBX::Adorn *, _QWORD))(*(_QWORD *)this + 496LL))(this, adorn, 0);
  }
}


// Address: 0x1a96240 | Name: _ZThn128_N3RBX9ScreenGui8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ScreenGui::render2d(RBX::ScreenGui *this, RBX::Adorn *adorn)
{
  char *v2; // rbx

  v2 = (char *)this - 128;
  if ( !RBX::ScreenGui::isUserGuiRenderIn3dEnabled((RBX::ScreenGui *)((char *)this - 128)) )
  {
    if ( v2[496] )
      (*(void (__fastcall **)(char *, RBX::Adorn *, _QWORD))(*(_QWORD *)v2 + 496LL))((char *)this - 128, adorn, 0);
  }
}


// Address: 0x1a96290 | Name: _ZN3RBX9ScreenGui15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall RBX::ScreenGui::render2dContext(RBX::ScreenGui *this, RBX::Adorn *adorn, const RBX::Instance *context)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // [rsp+0h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 857) )
  {
    *(double *)v3.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
    v8 = _mm_movelh_ps(v3, v4);
  }
  else
  {
    *(double *)v3.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
    v6 = _mm_add_ps((__m128)*((unsigned __int64 *)adorn + 1), v3);
    v7 = _mm_sub_ps(v4, (__m128)*((unsigned __int64 *)adorn + 2));
    v8 = _mm_movelh_ps(_mm_min_ps(v7, v6), _mm_max_ps(v7, v6));
  }
  RBX::GuiLayerCollector::setViewport(this, (const RBX::Rect2D *)&v8);
  if ( *((_BYTE *)this + 858) )
  {
    (*(void (__fastcall **)(RBX::Adorn *, __int64))(*(_QWORD *)adorn + 88LL))(adorn, 1);
    RBX::GuiLayerCollector::render2dContext(this, adorn, context);
    (*(void (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 96LL))(adorn);
  }
  else
  {
    RBX::GuiLayerCollector::render2dContext(this, adorn, context);
  }
}


// Address: 0x1a96340 | Name: _ZThn128_N3RBX9ScreenGui15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall `non-virtual thunk to'RBX::ScreenGui::render2dContext(
        RBX::ScreenGui *this,
        RBX::Adorn *adorn,
        const RBX::Instance *context)
{
  RBX::ScreenGui::render2dContext((RBX::ScreenGui *)((char *)this - 128), adorn, context);
}


// Address: 0x1a96350 | Name: _ZNK3RBX9ScreenGui19shouldRender3dAdornEv
bool __fastcall RBX::ScreenGui::shouldRender3dAdorn(const RBX::ScreenGui *this)
{
  return *((_BYTE *)this + 856) && *((_BYTE *)this + 496) != 0;
}


// Address: 0x1a96370 | Name: _ZThn128_NK3RBX9ScreenGui19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::ScreenGui::shouldRender3dAdorn(const RBX::ScreenGui *this)
{
  ;
}


// Address: 0x1a96390 | Name: _ZN3RBX9ScreenGui13render3dAdornEPNS_5AdornE
void __fastcall RBX::ScreenGui::render3dAdorn(RBX::ScreenGui *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::ScreenGui *v4; // rax
  RBX::ScreenGui *v5; // rbx
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  const RBX::PartInstance *v9; // r15
  volatile signed __int32 *v10; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::NormalId faceID; // [rsp+Ch] [rbp-3Ch] BYREF
  RBX::Vector2 canvasSize; // [rsp+10h] [rbp-38h] BYREF

  if ( this )
  {
    v4 = (RBX::ScreenGui *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::ScreenGui *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v5)->px;
      if ( px )
      {
        v9 = (const RBX::PartInstance *)px[2]._vptr$EventSource;
        v10 = (volatile signed __int32 *)px[2].weak_this_.px;
        if ( v10 )
          _InterlockedAdd(v10 + 2, 1u);
        if ( v9 )
        {
          descriptor = v9->descriptor;
          v12 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12 + 364) )
            v9 = 0;
          if ( !v10 )
            goto LABEL_18;
        }
        else
        {
          v9 = 0;
          if ( !v10 )
          {
LABEL_18:
            if ( v9 && RBX::ScreenGui::isUserGuiRenderIn3dEnabled(this) && *((_BYTE *)this + 496) )
            {
              faceID = (RBX::NormalId)px[2].weak_this_.pn.pi_;
              *(double *)v2.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 104LL))(adorn);
              _mm_storel_ps((double *)&canvasSize, _mm_sub_ps(v3, v2));
              if ( RBX::GuiBase2d::buildProjectedGuiMatrix(
                     adorn,
                     v9,
                     &faceID,
                     &canvasSize,
                     (RBX::CoordinateFrame *)((char *)this + 760),
                     (RBX::CoordinateFrame *)((char *)this + 808)) )
              {
                RBX::GuiLayerCollector::render2d(this, adorn);
              }
            }
            return;
          }
        }
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
        goto LABEL_18;
      }
    }
  }
}


// Address: 0x1a96560 | Name: _ZThn128_N3RBX9ScreenGui13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ScreenGui::render3dAdorn(RBX::ScreenGui *this, RBX::Adorn *adorn)
{
  RBX::ScreenGui::render3dAdorn((RBX::ScreenGui *)((char *)this - 128), adorn);
}


// Address: 0x1a96570 | Name: _ZNK3RBX9ScreenGui19getAbsolutePositionEv
RBX::Vector2 __fastcall RBX::ScreenGui::getAbsolutePosition(const RBX::ScreenGui *this)
{
  const RBX::ScreenGui *v1; // rax
  const RBX::ScreenGui *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  (*(void (__fastcall **)(const RBX::ScreenGui *, const char *))(*(_QWORD *)this + 464LL))(this, "AbsolutePosition");
  if ( !this )
    return (RBX::Vector2)*((_QWORD *)this + 26);
  v1 = (const RBX::ScreenGui *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (const RBX::ScreenGui *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v2)->px) != 0 )
  {
    return (RBX::Vector2)_mm_sub_ps(
                           (__m128)*((unsigned __int64 *)this + 26),
                           (__m128)*(unsigned __int64 *)((char *)&px[3].weak_this_.px + 4)).m128_u64[0];
  }
  else
  {
    return (RBX::Vector2)*((_QWORD *)this + 26);
  }
}


// Address: 0x1a96620 | Name: _ZNK3RBX9ScreenGui11getClippingEv
bool __fastcall RBX::ScreenGui::getClipping(const RBX::ScreenGui *this)
{
  bool isUserGuiRenderIn3dEnabled; // al
  bool v2; // r14
  const RBX::ScreenGui *v3; // rax
  const RBX::ScreenGui *v4; // rbx
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  volatile signed __int32 *v8; // rbx
  const RBX::ScreenGui *v10; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-28h]

  isUserGuiRenderIn3dEnabled = RBX::ScreenGui::isUserGuiRenderIn3dEnabled(this);
  v2 = 0;
  if ( this && isUserGuiRenderIn3dEnabled )
  {
    v3 = (const RBX::ScreenGui *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (const RBX::ScreenGui *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    v2 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>(v4)->px;
      if ( px )
      {
        RBX::CoreGuiService::getRobloxScreenGui(&v10, (RBX::CoreGuiService *)px);
        v8 = v11;
        v2 = v10 != this;
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return v2;
}


// Address: 0x1a96700 | Name: _ZN3RBX9ScreenGui9process3dERKN5boost10shared_ptrINS_11InputObjectEEEN3G3D7Vector3E
RBX::GuiResponse *__fastcall RBX::ScreenGui::process3d(
        RBX::GuiResponse *retstr,
        RBX::GuiLayerCollector *this,
        boost::shared_ptr<RBX::InputObject> *event,
        __m128 a4,
        float a5)
{
  float v6; // xmm5_4
  float v7; // xmm3_4
  float v8; // xmm0_4
  float v9; // xmm4_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  char *px; // r12
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  __m128 v16; // xmm2
  __m128 v17; // xmm3
  _DWORD *v18; // rax
  float v20; // [rsp+0h] [rbp-88h]
  float v21; // [rsp+0h] [rbp-88h]
  float v22; // [rsp+4h] [rbp-84h]
  G3D::Matrix3 v23; // [rsp+8h] [rbp-80h] BYREF
  __m128 v24; // [rsp+30h] [rbp-58h]
  __m128 v25; // [rsp+40h] [rbp-48h]
  __m128 v26; // [rsp+50h] [rbp-38h]
  G3D::Vector3 RawPosition; // 0:kr00_12.12

  v24 = a4;
  if ( !RBX::ScreenGui::isUserGuiRenderIn3dEnabled(this) )
    goto LABEL_5;
  if ( !*((_BYTE *)this + 496) )
    goto LABEL_5;
  v6 = _mm_shuffle_ps(v24, v24, 229).m128_f32[0] - *((float *)this + 200);
  v7 = a5 - *((float *)this + 201);
  v8 = v24.m128_f32[0] - *((float *)this + 199);
  v9 = (float)(*((float *)this + 196) * v7)
     + (float)((float)(*((float *)this + 193) * v6) + (float)(*((float *)this + 190) * v8));
  v10 = (float)(*((float *)this + 197) * v7)
      + (float)((float)(*((float *)this + 194) * v6) + (float)(*((float *)this + 191) * v8));
  v11 = (float)(v7 * *((float *)this + 198))
      + (float)((float)(v6 * *((float *)this + 195)) + (float)(v8 * *((float *)this + 192)));
  v24.m128_f32[0] = v9 - *((float *)this + 211);
  v22 = v10 - *((float *)this + 212);
  v20 = v11 - *((float *)this + 213);
  G3D::Matrix3::inverse(&v23, 0.000001);
  px = (char *)event->px;
  if ( event->px )
  {
    v13 = (__m128)LODWORD(v23.elt[0][2]);
    v13.m128_f32[0] = (float)(v23.elt[0][2] * v20)
                    + (float)((float)(v23.elt[0][1] * v22) + (float)(v23.elt[0][0] * v24.m128_f32[0]));
    v26 = v13;
    v14 = (__m128)LODWORD(v23.elt[1][2]);
    v14.m128_f32[0] = (float)(v23.elt[1][2] * v20)
                    + (float)((float)(v23.elt[1][1] * v22) + (float)(v23.elt[1][0] * v24.m128_f32[0]));
    v15 = _mm_xor_ps(v14, *(__m128 *)&stru_3E4970.x);
    v25 = v15;
    v21 = (float)(v20 * v23.elt[2][2])
        + (float)((float)(v22 * v23.elt[2][1]) + (float)(v24.m128_f32[0] * v23.elt[2][0]));
    RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)px);
    v15.m128_i32[0] = LODWORD(RawPosition.x);
    v15.m128_i32[1] = LODWORD(RawPosition.y);
    v16 = v26;
    v16.m128_f32[0] = v26.m128_f32[0] - RawPosition.x;
    v17 = v25;
    v17.m128_f32[0] = v25.m128_f32[0] - _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
    _mm_storel_ps((double *)(px + 164), _mm_unpacklo_ps(v16, v17));
    *((float *)px + 43) = v21 - RawPosition.z;
    RBX::GuiLayerCollector::processWithMouseOverOption(retstr, this, event, 0);
    v18 = event->px;
    _mm_storel_ps((double *)((char *)event->px + 164), (__m128)0LL);
    v18[43] = 0;
  }
  else
  {
LABEL_5:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x1a96950 | Name: _ZN3RBX9ScreenGui7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::ScreenGui::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::ScreenGui *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  if ( RBX::ScreenGui::isUserGuiRenderIn3dEnabled(this) || !*((_BYTE *)this + 496) )
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  else
  {
    RBX::GuiLayerCollector::process(retstr, this, event);
  }
  return retstr;
}


// Address: 0x1a969b0 | Name: _ZN3RBX9ScreenGui14processGestureENS_10GuiGestureERKN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEERKNS3_IKNS6_5TupleEEE
RBX::GuiResponse *__fastcall RBX::ScreenGui::processGesture(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::ScreenGui *this,
        RBX::GuiGesture_0 gesture,
        const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *touchPositions,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *args)
{
  if ( *((_BYTE *)this + 496) )
  {
    RBX::GuiLayerCollector::processGesture(retstr, this, gesture, touchPositions, args);
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x1a969f0 | Name: _ZN3RBX9ScreenGui17removeModalButtonEPNS_9GuiButtonE
bool __fastcall RBX::ScreenGui::removeModalButton(RBX::ScreenGui *this, RBX::GuiButton *guiButton)
{
  RBX::GuiButton **v3; // rsi
  char *v4; // rdx
  __int64 v5; // rbx
  signed __int64 v7; // rdx
  __int64 v8; // r15

  v3 = (RBX::GuiButton **)*((_QWORD *)this + 108);
  v4 = (char *)*((_QWORD *)this + 109);
  v5 = 8LL - (_QWORD)v3;
  do
  {
    if ( v4 == (char *)v3 )
      return 0;
    v5 -= 8;
  }
  while ( *v3++ != guiButton );
  v7 = v4 - (char *)v3;
  v8 = v7 >> 3;
  if ( v7 )
    memmove(v3 - 1, v3, v7);
  *((_QWORD *)this + 109) = 8 * v8 - v5;
  return 1;
}


// Address: 0x1a96a70 | Name: _ZN3RBX9ScreenGui17insertModalButtonEPNS_9GuiButtonE
bool __fastcall RBX::ScreenGui::insertModalButton(RBX::ScreenGui *this, RBX::GuiButton *guiButton)
{
  RBX::GuiButton **v2; // rax
  RBX::GuiButton **v3; // rcx
  RBX::GuiButton *v5; // [rsp+0h] [rbp-8h] BYREF

  v5 = guiButton;
  v2 = (RBX::GuiButton **)*((_QWORD *)this + 108);
  v3 = (RBX::GuiButton **)*((_QWORD *)this + 109);
  if ( v2 == v3 )
  {
LABEL_5:
    if ( v2 == *((RBX::GuiButton ***)this + 110) )
    {
      std::vector<RBX::GuiButton *>::__push_back_slow_path<RBX::GuiButton * const&>(
        (RBX::ScreenGui *)((char *)this + 864),
        &v5);
    }
    else
    {
      *v2 = guiButton;
      *((_QWORD *)this + 109) += 8LL;
    }
    return 1;
  }
  else
  {
    while ( *v2 != guiButton )
    {
      if ( v3 == ++v2 )
      {
        v2 = (RBX::GuiButton **)*((_QWORD *)this + 109);
        goto LABEL_5;
      }
    }
    return 0;
  }
}


// Address: 0x1a96ad0 | Name: _ZN3RBX9ScreenGui20onModalButtonChangedEPKNS_10Reflection18PropertyDescriptorEPNS_9GuiButtonE
void __fastcall RBX::ScreenGui::onModalButtonChanged(
        RBX::ScreenGui *this,
        const RBX::Reflection::PropertyDescriptor *desc,
        RBX::GuiButton *guiButton)
{
  RBX::GuiButton **v3; // rax
  RBX::GuiButton **v4; // rcx
  RBX::GuiButton **v5; // rsi
  char *v6; // rax
  __int64 v7; // rbx
  signed __int64 v9; // rax
  __int64 v10; // r15
  RBX::GuiButton *__x; // [rsp+8h] [rbp-20h] BYREF

  if ( guiButton->modal )
  {
    __x = guiButton;
    v3 = (RBX::GuiButton **)*((_QWORD *)this + 108);
    v4 = (RBX::GuiButton **)*((_QWORD *)this + 109);
    if ( v3 == v4 )
    {
LABEL_6:
      if ( v3 == *((RBX::GuiButton ***)this + 110) )
      {
        std::vector<RBX::GuiButton *>::__push_back_slow_path<RBX::GuiButton * const&>(
          (RBX::ScreenGui *)((char *)this + 864),
          &__x);
      }
      else
      {
        *v3 = guiButton;
        *((_QWORD *)this + 109) += 8LL;
      }
    }
    else
    {
      while ( *v3 != guiButton )
      {
        if ( v4 == ++v3 )
        {
          v3 = (RBX::GuiButton **)*((_QWORD *)this + 109);
          goto LABEL_6;
        }
      }
    }
  }
  else
  {
    v5 = (RBX::GuiButton **)*((_QWORD *)this + 108);
    v6 = (char *)*((_QWORD *)this + 109);
    v7 = 8LL - (_QWORD)v5;
    while ( v6 != (char *)v5 )
    {
      v7 -= 8;
      if ( *v5++ == guiButton )
      {
        v9 = v6 - (char *)v5;
        v10 = v9 >> 3;
        if ( v9 )
          memmove(v5 - 1, v5, v9);
        *((_QWORD *)this + 109) = 8 * v10 - v7;
        return;
      }
    }
  }
}


// Address: 0x1a96bb0 | Name: _ZN3RBX9ScreenGui17onDescendantAddedEPNS_8InstanceE
void __fastcall RBX::ScreenGui::onDescendantAdded(RBX::ScreenGui *this, RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v5; // r15d
  void *v6; // rbp
  rbx::signals::scoped_connection *p_second; // rbp
  rbx::signals::slot_base *p; // rdi
  RBX::Instance **v9; // rax
  RBX::Instance **v10; // rcx
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type k; // [rsp+10h] [rbp-28h] BYREF

  k = instance;
  RBX::GuiLayerCollector::onDescendantAdded(this, instance);
  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v6 = operator new(0x38u);
      *(_QWORD *)v6 = 0x100000000LL;
      *((_QWORD *)v6 + 1) = rbx::signals::slot_with_functor<RBX::ScreenGui::onDescendantAdded(RBX::Instance *)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_call;
      *((_QWORD *)v6 + 2) = rbx::signals::slot_with_functor<RBX::ScreenGui::onDescendantAdded(RBX::Instance *)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_dtor;
      *((_QWORD *)v6 + 3) = 0;
      *((_QWORD *)v6 + 4) = &instance->propertyChangedSignal;
      *((_QWORD *)v6 + 5) = this;
      *((_QWORD *)v6 + 6) = instance;
      rbx::signals::signal_base::insert(&instance->propertyChangedSignal, (rbx::signals::slot_base *)v6);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v6;
      _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
      RBX::Memory::setCurrentCategory(v5);
      p_second = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,rbx::signals::scoped_connection>>,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 888),
                    &k)->second;
      if ( rbx::signals::connection::operator!=(&p_second->con, &other) )
      {
        rbx::signals::connection::disconnect(&p_second->con);
        rbx::signals::connection::operator=(&p_second->con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      if ( BYTE2(instance[15].weak_this_.px) )
      {
        other.weak_slot.p_ = (rbx::signals::slot_base *)instance;
        v9 = (RBX::Instance **)*((_QWORD *)this + 108);
        v10 = (RBX::Instance **)*((_QWORD *)this + 109);
        if ( v9 == v10 )
        {
LABEL_13:
          if ( v9 == *((RBX::Instance ***)this + 110) )
          {
            std::vector<RBX::GuiButton *>::__push_back_slow_path<RBX::GuiButton * const&>(
              (RBX::ScreenGui *)((char *)this + 864),
              (RBX::GuiButton *const *)&other);
          }
          else
          {
            *v9 = instance;
            *((_QWORD *)this + 109) += 8LL;
          }
        }
        else
        {
          while ( *v9 != instance )
          {
            if ( v10 == ++v9 )
            {
              v9 = (RBX::Instance **)*((_QWORD *)this + 109);
              goto LABEL_13;
            }
          }
        }
      }
    }
  }
}


// Address: 0x1a96d80 | Name: _ZN3RBX9ScreenGui20onDescendantRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ScreenGui::onDescendantRemoving(
        RBX::ScreenGui *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  RBX::Instance *v2; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v7; // rsi
  char *v8; // rdx
  __int64 v9; // rbx
  signed __int64 v11; // rdx
  __int64 v12; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type v13; // [rsp+0h] [rbp-28h] BYREF

  v13 = v2;
  RBX::GuiLayerCollector::onDescendantRemoving(this, instance);
  px = instance->px;
  if ( instance->px )
  {
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)this + 108);
      v8 = (char *)*((_QWORD *)this + 109);
      v9 = 8LL - (_QWORD)v7;
      while ( v8 != (char *)v7 )
      {
        v9 -= 8;
        if ( *v7++ == px )
        {
          v11 = v8 - (char *)v7;
          v12 = v11 >> 3;
          if ( v11 )
            memmove(v7 - 1, v7, v11);
          *((_QWORD *)this + 109) = 8 * v12 - v9;
          break;
        }
      }
      v13 = instance->px;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,rbx::signals::scoped_connection>>,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::erase_key(
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> >,RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 888),
        &v13);
    }
  }
}


// Address: 0x1a96e40 | Name: _ZN3RBX9ScreenGui14hasModalDialogEv
bool __fastcall RBX::ScreenGui::hasModalDialog(RBX::ScreenGui *this)
{
  RBX::GuiObject **v1; // rbx

  if ( stru_2A73F38.value && !*((_BYTE *)this + 496) )
    return 0;
  v1 = (RBX::GuiObject **)*((_QWORD *)this + 108);
  if ( v1 == *((RBX::GuiObject ***)this + 109) )
    return 0;
  while ( !RBX::GuiObject::isCurrentlyVisible(*v1) )
  {
    if ( ++v1 == *((RBX::GuiObject ***)this + 109) )
      return 0;
  }
  return 1;
}


// Address: 0x1a96ea0 | Name: _ZN3RBX7GuiMainC2Ev
void __fastcall RBX::GuiMain::GuiMain(RBX::GuiMain *this)
{
  RBX::GuiMain *v1; // rbx
  __int64 v2; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  RBX::ScreenGui::ScreenGui(this, "GuiMain");
  *(_QWORD *)this = &off_29398A0;
  *((_QWORD *)this + 16) = &off_2939AE8;
  *((_QWORD *)this + 57) = &off_2939B38;
  *((_QWORD *)this + 59) = &off_2939B60;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2938F88;
  *((_QWORD *)this + 16) = &off_29391D0;
  *((_QWORD *)this + 57) = &off_2939220;
  *((_QWORD *)this + 59) = &off_2939248;
  if ( *((_BYTE *)this + 858) )
  {
    *((_BYTE *)this + 858) = 0;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74000);
    if ( stru_2A73F20.value )
    {
      v1 = this;
      while ( 1 )
      {
        v1 = (RBX::GuiMain *)*((_QWORD *)v1 + 11);
        if ( !v1 )
          break;
        v2 = *((_QWORD *)v1 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          RBX::BasePlayerGui::descendantDisplayOrderChanged(v1);
          return;
        }
      }
    }
    else
    {
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A73F50);
    }
  }
}


// Address: 0x1a96fd0 | Name: _Z22Class_getDescriptorPtrPN3RBX7GuiMainE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiMain *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A74058;
  if ( !qword_2A74058 )
  {
    if ( !(_BYTE)byte_2A743A0 )
    {
      if ( __cxa_guard_acquire(&byte_2A743A0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::ScreenGui *)&byte_2A743A0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A74060,
          DescriptorPtr,
          "GuiMain",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A74398._vptr$ICreator = (int (**)(void))&off_29392C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A74068, &stru_2A74398);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::GuiMain,true>::~ClassRegistrar,
          &unk_2A74060,
          &dso_handle);
        __cxa_guard_release(&byte_2A743A0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A74060;
    qword_2A74058 = (RBX::Reflection::ClassDescriptor *)&unk_2A74060;
  }
  return result;
}


// Address: 0x1a97120 | Name: _Z16Class_getNamePtrPN3RBX7GuiMainE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiMain *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A743A8;
  if ( !qword_2A743A8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A743A8 = result;
  }
  return result;
}


// Address: 0x1a97150 | Name: _Z22Class_getDescriptorPtrPN3RBX9ScreenGuiE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ScreenGui *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A743B8;
  if ( !qword_2A743B8 )
  {
    if ( !(_BYTE)byte_2A74700 )
    {
      if ( __cxa_guard_acquire(&byte_2A74700) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A743C0,
          DescriptorPtr,
          (const char *)&stru_447C47.__base_.__value_.pn.pi_ + 1,
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A746F8._vptr$ICreator = (int (**)(void))&off_2939358;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A743C8, &stru_2A746F8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ScreenGui,true>::~ClassRegistrar,
          &unk_2A743C0,
          &dso_handle);
        __cxa_guard_release(&byte_2A74700);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A743C0;
    qword_2A743B8 = (RBX::Reflection::ClassDescriptor *)&unk_2A743C0;
  }
  return result;
}


// Address: 0x1a972b0 | Name: _Z16Class_getNamePtrPN3RBX9ScreenGuiE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ScreenGui *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A74708;
  if ( !qword_2A74708 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A74708 = result;
  }
  return result;
}


// Address: 0x1a972e0 | Name: _ZN3RBX9ScreenGuiD2Ev
void __fastcall RBX::ScreenGui::~ScreenGui(RBX::ScreenGui *this)
{
  __int64 v2; // r12
  __int64 v3; // r13
  rbx::signals::connection *v4; // r15
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rdx
  void *v7; // rdi

  *(_QWORD *)this = off_2938C80;
  *((_QWORD *)this + 16) = &off_2938EC8;
  *((_QWORD *)this + 57) = &off_2938F18;
  *((_QWORD *)this + 59) = &off_2938F40;
  *((_QWORD *)this + 109) = *((_QWORD *)this + 108);
  if ( *((_QWORD *)this + 113) )
  {
    v2 = *((_QWORD *)this + 112);
    v3 = *((_QWORD *)this + 116);
    v4 = *(rbx::signals::connection **)(v3 + 8 * v2);
    do
    {
      *(rbx::signals::connection *)(v3 + 8 * v2) = (rbx::signals::connection)v4->weak_slot.p_;
      rbx::signals::connection::disconnect(v4 + 3);
      v5 = (volatile signed __int32 *)&v4[3].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
      if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
        operator delete((void *)v5);
      operator delete(v4);
      --*((_QWORD *)this + 113);
      v4 = *(rbx::signals::connection **)(v3 + 8 * v2);
    }
    while ( v4 );
    v6 = *((_QWORD *)this + 112);
    if ( v6 )
      memset(*((void **)this + 116), 0, 8 * v6);
  }
  boost::unordered::unordered_map<RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<std::pair<RBX::Instance * const,rbx::signals::scoped_connection>>>::~unordered_map((boost::unordered::unordered_map<RBX::Instance *,rbx::signals::scoped_connection,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<std::pair<RBX::Instance *const,rbx::signals::scoped_connection> > > *)((char *)this + 888));
  v7 = (void *)*((_QWORD *)this + 108);
  if ( v7 )
  {
    *((_QWORD *)this + 109) = v7;
    operator delete(v7);
  }
  RBX::GuiLayerCollector::~GuiLayerCollector(this);
}


// Address: 0x1a97f00 | Name: _GLOBAL__sub_I_ScreenGui.cpp
void __cdecl GLOBAL__sub_I_ScreenGui_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v6; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-28h]

  qword_2A73F08 = (__int64)boost::system::generic_category();
  qword_2A73F10 = (__int64)boost::system::generic_category();
  qword_2A73F18 = (__int64)boost::system::system_category();
  stru_2A73F20.value = 0;
  stru_2A73F20.name = "RespectDisplayOrderForOnTopOfCoreBlur";
  dword_2A73F30 = FLog::RegisterFlag(
                    "RespectDisplayOrderForOnTopOfCoreBlur",
                    &stru_2A73F20,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A73F38.value = 0;
  stru_2A73F38.name = "IgnoreModalGuiWhenScreenGuiIsDisabled";
  dword_2A73F48 = FLog::RegisterFlag(
                    "IgnoreModalGuiWhenScreenGuiIsDisabled",
                    &stru_2A73F38,
                    FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ScreenGui *)"IgnoreModalGuiWhenScreenGuiIsDisabled");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2939448;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::ScreenGui::getDisplayOrder;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::ScreenGui::setDisplayOrder;
  v6.isDeprecated = 0;
  v6.preferred = 0;
  v6.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v6.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v6);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A73F50,
    DescriptorPtr,
    v2,
    "DisplayOrder",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A73F50._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A73FA0 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A73F50.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A73F50._vptr$Descriptor + 3))(&stru_2A73F50) )
    *((_BYTE *)&stru_2A73F50.security + 4) &= 0xF3u;
  stru_2A73F50._vptr$Descriptor = (int (**)(void))&off_2939388;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A73F50,
    &dso_handle);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  v6.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScreenGui::setIgnoreGuiInset;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v6.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScreenGui::setIgnoreGuiInset;
  RBX::Reflection::PropDescriptor<RBX::ScreenGui,bool>::PropDescriptor<bool (RBX::ScreenGui::*)(void)const,void (RBX::ScreenGui::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::ScreenGui,bool> *)&stru_2A73FA8,
    "IgnoreGuiInset",
    &stru_458781.gap0,
    RBX::ScreenGui::getIgnoreGuiInset,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v6.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A73FA8,
    &dso_handle);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  v6.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING_NO_EDITOR;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScreenGui::setOnTopOfCoreBlur;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v6.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScreenGui::setOnTopOfCoreBlur;
  RBX::Reflection::PropDescriptor<RBX::ScreenGui,bool>::PropDescriptor<bool (RBX::ScreenGui::*)(void)const,void (RBX::ScreenGui::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::ScreenGui,bool> *)&stru_2A74000,
    "OnTopOfCoreBlur",
    "Behavior",
    RBX::ScreenGui::getOnTopOfCoreBlur,
    0,
    RBX::Security::Permissions::RobloxScript,
    attributesb,
    0,
    *(__int64 *)&v6.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A74000,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


