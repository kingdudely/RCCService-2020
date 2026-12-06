// Address: 0x19be1b0 | Name: _ZN3RBX12BillboardGui10setAdorneeEPNS_8InstanceE
void __fastcall RBX::BillboardGui::setAdornee(RBX::BillboardGui *this, RBX::Instance *value)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::Instance *v6; // r12
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v9; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v10; // [rsp+10h] [rbp-28h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 124);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::Instance *)*((_QWORD *)this + 123);
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
        if ( v6 != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    RBX::shared_from<RBX::Instance>(&v9, value);
    *((_QWORD *)this + 123) = v9;
    v7 = v10;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 124);
    if ( v10 != v8 )
    {
      if ( v10 )
      {
        _InterlockedAdd(v10 + 3, 1u);
        v8 = (volatile signed __int32 *)*((_QWORD *)this + 124);
      }
      if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      *((_QWORD *)this + 124) = v7;
      v7 = v10;
    }
    if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68258);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
  }
}


// Address: 0x19be2e0 | Name: _ZNK3RBX12BillboardGui14getStudsOffsetEv
const RBX::Vector3 *__fastcall RBX::BillboardGui::getStudsOffset(const RBX::BillboardGui *this)
{
  return (const RBX::Vector3 *)((char *)this + 812);
}


// Address: 0x19be340 | Name: _ZNK3RBX12BillboardGui16getExtentsOffsetEv
const RBX::Vector3 *__fastcall RBX::BillboardGui::getExtentsOffset(const RBX::BillboardGui *this)
{
  return (const RBX::Vector3 *)((char *)this + 800);
}


// Address: 0x19be3a0 | Name: _ZNK3RBX12BillboardGui24getStudsOffsetWorldSpaceEv
const RBX::Vector3 *__fastcall RBX::BillboardGui::getStudsOffsetWorldSpace(const RBX::BillboardGui *this)
{
  return (const RBX::Vector3 *)((char *)this + 824);
}


// Address: 0x19be400 | Name: _ZNK3RBX12BillboardGui26getExtentsOffsetWorldSpaceEv
const RBX::Vector3 *__fastcall RBX::BillboardGui::getExtentsOffsetWorldSpace(const RBX::BillboardGui *this)
{
  return (const RBX::Vector3 *)((char *)this + 836);
}


// Address: 0x19be460 | Name: _ZNK3RBX12BillboardGui13getSizeOffsetEv
const RBX::Vector2 *__fastcall RBX::BillboardGui::getSizeOffset(const RBX::BillboardGui *this)
{
  return (const RBX::Vector2 *)((char *)this + 848);
}


// Address: 0x19be4d0 | Name: _ZNK3RBX12BillboardGui7getSizeEv
RBX::UDim2 __fastcall RBX::BillboardGui::getSize(const RBX::BillboardGui *this)
{
  return *(RBX::UDim2 *)((char *)this + 856);
}


// Address: 0x19be4e0 | Name: _ZN3RBX12BillboardGui7setSizeENS_5UDim2E
void __fastcall RBX::BillboardGui::setSize(RBX::BillboardGui *this, RBX::UDim2 value)
{
  if ( *((float *)this + 214) != value.x.scale
    || *((_DWORD *)this + 215) != value.x.offset
    || *((float *)this + 216) != value.y.scale
    || *((_DWORD *)this + 217) != value.y.offset )
  {
    *(RBX::UDim2 *)((char *)this + 856) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68470);
  }
}


// Address: 0x19be550 | Name: _ZN3RBX12BillboardGui9setActiveEb
void __fastcall RBX::BillboardGui::setActive(RBX::BillboardGui *this, bool value)
{
  if ( *((_BYTE *)this + 873) != value )
  {
    *((_BYTE *)this + 873) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A684C8);
  }
}


// Address: 0x19be570 | Name: _ZNK3RBX12BillboardGui14getAlwaysOnTopEv
bool __fastcall RBX::BillboardGui::getAlwaysOnTop(const RBX::BillboardGui *this)
{
  return *((_BYTE *)this + 872);
}


// Address: 0x19be580 | Name: _ZN3RBX12BillboardGui14setAlwaysOnTopEb
void __fastcall RBX::BillboardGui::setAlwaysOnTop(RBX::BillboardGui *this, bool value)
{
  if ( *((_BYTE *)this + 872) != value )
  {
    *((_BYTE *)this + 872) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68520);
  }
}


// Address: 0x19be5a0 | Name: _ZNK3RBX12BillboardGui17getLightInfluenceEv
float __fastcall RBX::BillboardGui::getLightInfluence(const RBX::BillboardGui *this)
{
  return *((float *)this + 250);
}


// Address: 0x19be5b0 | Name: _ZN3RBX12BillboardGui17setLightInfluenceEf
void __fastcall RBX::BillboardGui::setLightInfluence(RBX::BillboardGui *this, float a2, float value)
{
  if ( *((float *)this + 250) != a2 )
  {
    *((float *)this + 250) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68578);
  }
}


// Address: 0x19be5e0 | Name: _ZN3RBX12BillboardGui19setPlayerToHideFromEPNS_8InstanceE
void __fastcall RBX::BillboardGui::setPlayerToHideFrom(RBX::BillboardGui *this, RBX::Instance *value)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::Instance *v8; // r12
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rdi
  std::runtime_error *exception; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v12; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v13; // [rsp+10h] [rbp-28h]

  if ( value )
  {
    descriptor = value->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "HideFromPlayer can only be of type Player");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 122);
  if ( v5 )
  {
    v6 = *((_DWORD *)v5 + 2);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
      if ( v7 == v6 )
      {
        v8 = (RBX::Instance *)*((_QWORD *)this + 121);
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        if ( v8 != value )
          goto LABEL_13;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_13:
    RBX::shared_from<RBX::Instance>(&v12, value);
    *((_QWORD *)this + 121) = v12;
    v9 = v13;
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 122);
    if ( v13 != v10 )
    {
      if ( v13 )
      {
        _InterlockedAdd(v13 + 3, 1u);
        v10 = (volatile signed __int32 *)*((_QWORD *)this + 122);
      }
      if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      *((_QWORD *)this + 122) = v9;
      v9 = v13;
    }
    if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A685D0);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
  }
}


// Address: 0x19be780 | Name: _ZN3RBX12BillboardGui14setMaxDistanceEf
void __fastcall RBX::BillboardGui::setMaxDistance(RBX::BillboardGui *this, float a2, float value)
{
  if ( *((float *)this + 219) != a2 )
  {
    *((float *)this + 219) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68630);
  }
}


// Address: 0x19be7b0 | Name: _ZN3RBX12BillboardGui21setDistanceUpperLimitEf
void __fastcall RBX::BillboardGui::setDistanceUpperLimit(RBX::BillboardGui *this, float a2, float value)
{
  if ( *((float *)this + 220) != a2 )
  {
    *((float *)this + 220) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68688);
  }
}


// Address: 0x19be7e0 | Name: _ZN3RBX12BillboardGui21setDistanceLowerLimitEf
void __fastcall RBX::BillboardGui::setDistanceLowerLimit(RBX::BillboardGui *this, float a2, float value)
{
  float v3; // xmm1_4

  v3 = fmaxf(0.0, a2);
  if ( v3 != *((float *)this + 221) )
  {
    *((float *)this + 221) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A686E0);
  }
}


// Address: 0x19be810 | Name: _ZN3RBX12BillboardGui15setDistanceStepEf
void __fastcall RBX::BillboardGui::setDistanceStep(RBX::BillboardGui *this, float a2, float value)
{
  if ( *((float *)this + 222) != a2 )
  {
    *((float *)this + 222) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68738);
  }
}


// Address: 0x19be840 | Name: _ZN3RBX12BillboardGui11setClippingEb
void __fastcall RBX::BillboardGui::setClipping(RBX::BillboardGui *this, bool value)
{
  if ( *((_BYTE *)this + 760) != value )
  {
    *((_BYTE *)this + 760) = value;
    RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A687E8);
  }
}


// Address: 0x19be870 | Name: _ZNK3RBX12BillboardGui17getBillboardFrameERN3G3D15CoordinateFrameERNS1_6Rect2DERf
bool __fastcall RBX::BillboardGui::getBillboardFrame(
        const RBX::BillboardGui *this,
        RBX::CoordinateFrame *result,
        RBX::Rect2D *viewport,
        float *outDistance)
{
  RBX::Instance *v7; // rbp
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v15; // rdi
  __m128 x_low; // xmm0
  float v17; // xmm2_4
  char v18; // bl
  __m128 v19; // xmm3
  __m128 z_low; // xmm5
  float v21; // xmm4_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm0_4
  float *p_localCoord; // rbp
  __m128 v26; // xmm12
  float v27; // xmm11_4
  bool value; // al
  float v29; // xmm4_4
  float v30; // xmm6_4
  float v31; // xmm10_4
  float v32; // xmm5_4
  float v33; // xmm7_4
  float v34; // xmm10_4
  __m128 v35; // xmm9
  float v36; // xmm0_4
  float v37; // xmm6_4
  float v38; // xmm4_4
  float v39; // xmm3_4
  float v40; // xmm11_4
  __m128 v41; // xmm1
  __m128 v42; // xmm12
  float v43; // xmm2_4
  __m128 v44; // xmm15
  float v45; // xmm8_4
  __m128 v46; // xmm10
  __m128 v47; // xmm13
  float v48; // xmm14_4
  float v49; // xmm4_4
  __m128 v50; // xmm7
  __m128 v51; // xmm3
  __m128 v52; // xmm5
  float v53; // xmm0_4
  __m128 v54; // xmm0
  float v55; // xmm11_4
  float v56; // xmm2_4
  float v57; // xmm1_4
  __m128 v58; // xmm6
  float v59; // xmm0_4
  float v60; // xmm0_4
  float v61; // xmm1_4
  __m128 v62; // xmm0
  float v63; // xmm1_4
  bool v64; // bp
  volatile signed __int32 *v65; // rbx
  float v67; // xmm8_4
  __m128 v68; // xmm0
  float v69; // xmm1_4
  float v70; // xmm3_4
  __m128 v71; // xmm0
  __m128 v72; // xmm3
  __int128 v73; // xmm1
  float v74; // [rsp+Ch] [rbp-25Ch]
  float v75; // [rsp+10h] [rbp-258h]
  float v76; // [rsp+14h] [rbp-254h]
  G3D::Matrix3 v77; // [rsp+18h] [rbp-250h] BYREF
  G3D::Matrix3 target; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int64 v79; // [rsp+64h] [rbp-204h] BYREF
  float v80; // [rsp+6Ch] [rbp-1FCh]
  RBX::Vector2 v81; // [rsp+78h] [rbp-1F0h] BYREF
  RBX::CoordinateFrame v82; // [rsp+80h] [rbp-1E8h] BYREF
  G3D::CoordinateFrame localCoord; // [rsp+B0h] [rbp-1B8h] BYREF
  __m128 v84; // [rsp+E0h] [rbp-188h]
  RBX::Vector2 vectorToClamp; // [rsp+F8h] [rbp-170h] BYREF
  float v86; // [rsp+104h] [rbp-164h]
  float v87; // [rsp+108h] [rbp-160h]
  float v88; // [rsp+10Ch] [rbp-15Ch]
  RBX::CoordinateFrame cframe; // [rsp+110h] [rbp-158h] BYREF
  RBX::Vector3 point; // [rsp+140h] [rbp-128h] BYREF
  RBX::Vector3 size; // [rsp+150h] [rbp-118h] BYREF
  __m128 v92; // [rsp+160h] [rbp-108h]
  __m128 v93; // [rsp+170h] [rbp-F8h]
  __m128 v94; // [rsp+180h] [rbp-E8h]
  __m128 v95; // [rsp+190h] [rbp-D8h]
  __m128 v96; // [rsp+1A0h] [rbp-C8h]
  __m128 v97; // [rsp+1B0h] [rbp-B8h]
  __m128 v98; // [rsp+1C0h] [rbp-A8h]
  RBX::Camera *v99; // [rsp+1D8h] [rbp-90h]
  RBX::Instance *part; // [rsp+1E0h] [rbp-88h] BYREF
  volatile signed __int32 *v101; // [rsp+1E8h] [rbp-80h]
  RBX::Extents v102; // [rsp+1F0h] [rbp-78h] BYREF
  RBX::Extents v103; // [rsp+208h] [rbp-60h] BYREF
  __m128 v104; // [rsp+220h] [rbp-48h]

  RBX::BillboardGui::getPart(this);
  *(_OWORD *)&cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&cframe.rotation.elt[1][1] = 0x3F800000u;
  cframe.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&cframe.translation.x, (__m128)0LL);
  cframe.translation.z = 0.0;
  *(_QWORD *)&size.x = 0;
  size.z = 0.0;
  v7 = part;
  RBX::BillboardGui::calcAdornPlacement((const RBX::BillboardGui *)&part, part, &cframe, &size);
  if ( !v7 )
    goto LABEL_29;
  for ( i = v7->parent; i; i = i->parent )
    v7 = i;
  descriptor = v7->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_29;
  px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v7)->px;
  if ( !px )
    goto LABEL_29;
  v99 = (RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                        + 50))(px);
  RBX::Camera::getRenderingCoordinateFrame(&v82, v99);
  for ( j = px->parent; j; j = j->parent )
    px = j;
  v13 = px->descriptor;
  v14 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                            + 364)
    && (v15 = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)px)->px) != 0
    && RBX::UserInputService::getVREnabled((const RBX::UserInputService *)v15) )
  {
    x_low = (__m128)LODWORD(cframe.translation.x);
    *(_OWORD *)&localCoord.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&localCoord.rotation.elt[1][1] = 0x3F800000u;
    localCoord.rotation.elt[2][2] = 1.0;
    localCoord.translation = cframe.translation;
    x_low.m128_f32[0] = cframe.translation.x - (float)(v82.translation.x - cframe.translation.x);
    v17 = cframe.translation.z - (float)(v82.translation.z - cframe.translation.z);
    _mm_storel_ps((double *)&target, _mm_unpacklo_ps(x_low, (__m128)LODWORD(cframe.translation.y)));
    target.elt[0][2] = v17;
    G3D::CoordinateFrame::lookAt(&localCoord, (const G3D::Vector3 *)&target);
    viewport->min.x = *((float *)this + 237);
    viewport->min.y = *((float *)this + 238);
    viewport->max.x = *((float *)this + 239);
    viewport->max.y = *((float *)this + 240);
    v18 = 1;
  }
  else
  {
    viewport->min.x = *((float *)this + 237);
    viewport->min.y = *((float *)this + 238);
    viewport->max.x = *((float *)this + 239);
    viewport->max.y = *((float *)this + 240);
    v18 = 0;
  }
  v19 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
  z_low = (__m128)LODWORD(size.z);
  z_low.m128_f32[0] = size.z * 0.5;
  v92 = v19;
  v21 = (float)(size.z * 0.5) + 0.0;
  v93 = z_low;
  v22 = 0.0 - (float)(size.z * 0.5);
  _mm_storel_ps((double *)&v103.low.x, _mm_sub_ps((__m128)0LL, v19));
  v103.low.z = v22;
  _mm_storel_ps((double *)&v103.high.x, _mm_add_ps(v19, (__m128)0LL));
  v103.high.z = v21;
  *(_OWORD *)&target.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&target.elt[1][1] = 0x3F800000u;
  target.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v79, (__m128)0LL);
  v80 = 0.0;
  G3D::Matrix3::transpose(&v77, &v82.rotation);
  target = v77;
  G3D::Matrix3::operator-(&v77, &target);
  v23 = (float)(v82.translation.z * v77.elt[2][2])
      + (float)((float)(v82.translation.y * v77.elt[2][1]) + (float)(v82.translation.x * v77.elt[2][0]));
  _mm_storel_ps(
    (double *)&v79,
    _mm_add_ps(
      _mm_mul_ps(
        _mm_shuffle_ps((__m128)LODWORD(v82.translation.z), (__m128)LODWORD(v82.translation.z), 224),
        _mm_unpacklo_ps((__m128)LODWORD(v77.elt[0][2]), (__m128)LODWORD(v77.elt[1][2]))),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v82.translation.y), (__m128)LODWORD(v82.translation.y), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v77.elt[0][1]), (__m128)LODWORD(v77.elt[1][1]))),
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v82.translation.x), (__m128)LODWORD(v82.translation.x), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v77.elt[0][0]), (__m128)LODWORD(v77.elt[1][0]))))));
  v80 = v23;
  G3D::Matrix3::operator*(&v77, &target, &cframe.rotation);
  v24 = (float)((float)(cframe.translation.z * target.elt[2][2])
              + (float)((float)(cframe.translation.y * target.elt[2][1])
                      + (float)(cframe.translation.x * target.elt[2][0])))
      + v80;
  localCoord.rotation = v77;
  _mm_storel_ps(
    (double *)&localCoord.translation.x,
    _mm_add_ps(
      (__m128)v79,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(cframe.translation.z), (__m128)LODWORD(cframe.translation.z), 224),
          _mm_unpacklo_ps((__m128)LODWORD(target.elt[0][2]), (__m128)LODWORD(target.elt[1][2]))),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(cframe.translation.y), (__m128)LODWORD(cframe.translation.y), 224),
            _mm_unpacklo_ps((__m128)LODWORD(target.elt[0][1]), (__m128)LODWORD(target.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(cframe.translation.x), (__m128)LODWORD(cframe.translation.x), 224),
            _mm_unpacklo_ps((__m128)LODWORD(target.elt[0][0]), (__m128)LODWORD(target.elt[1][0])))))));
  localCoord.translation.z = v24;
  p_localCoord = (float *)&localCoord;
  RBX::Extents::toWorldSpace(&v102, &v103, &localCoord);
  v26 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)((char *)this + 812),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_sub_ps((__m128)*(unsigned __int64 *)&v102.high.x, (__m128)*(unsigned __int64 *)&v102.low.x),
              _mm_mul_ps(
                _mm_add_ps((__m128)*((unsigned __int64 *)this + 100), *(__m128 *)&stru_3E5440.x),
                *(__m128 *)&stru_3EB1B0.x)),
            (__m128)*(unsigned __int64 *)&v102.low.x));
  v27 = (float)((float)((float)(v102.high.z - v102.low.z) * (float)((float)(*((float *)this + 202) + 1.0) * 0.5))
              + v102.low.z)
      + *((float *)this + 205);
  _mm_storel_ps((double *)&v77, v26);
  v77.elt[0][2] = v27;
  value = stru_2A68240.value;
  if ( !stru_2A68240.value )
  {
    v63 = *((float *)this + 219);
    if ( v63 > 0.0 && (float)-v63 > v27 )
      goto LABEL_29;
  }
  v29 = *((float *)this + 206);
  v30 = *((float *)this + 207);
  v31 = *((float *)this + 208);
  v98.m128_i32[0] = LODWORD(cframe.rotation.elt[0][0]);
  v41 = (__m128)LODWORD(cframe.rotation.elt[0][2]);
  v32 = (float)(v31 * cframe.rotation.elt[0][2])
      + (float)((float)(v30 * cframe.rotation.elt[0][1]) + (float)(v29 * cframe.rotation.elt[0][0]));
  v97.m128_i32[0] = LODWORD(cframe.rotation.elt[1][0]);
  v33 = (float)(v31 * cframe.rotation.elt[1][2])
      + (float)((float)(v30 * cframe.rotation.elt[1][1]) + (float)(v29 * cframe.rotation.elt[1][0]));
  v95.m128_i32[0] = LODWORD(cframe.rotation.elt[2][1]);
  v96.m128_i32[0] = LODWORD(cframe.rotation.elt[2][0]);
  v94.m128_i32[0] = LODWORD(cframe.rotation.elt[2][2]);
  v34 = (float)(v31 * cframe.rotation.elt[2][2])
      + (float)((float)(v30 * cframe.rotation.elt[2][1]) + (float)(v29 * cframe.rotation.elt[2][0]));
  v84 = (__m128)LODWORD(v82.rotation.elt[1][0]);
  v76 = v82.rotation.elt[2][0];
  v35 = (__m128)LODWORD(v82.rotation.elt[0][1]);
  v75 = v82.rotation.elt[2][1];
  v104 = (__m128)LODWORD(v82.rotation.elt[1][2]);
  v74 = v82.rotation.elt[2][2];
  v36 = (float)((float)(v34 * v82.rotation.elt[2][0])
              + (float)((float)(v33 * v82.rotation.elt[1][0]) + (float)(v32 * v82.rotation.elt[0][0])))
      + v26.m128_f32[0];
  v37 = (float)((float)(v34 * v82.rotation.elt[2][1])
              + (float)((float)(v33 * v82.rotation.elt[1][1]) + (float)(v32 * v82.rotation.elt[0][1])))
      + _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
  v38 = *((float *)this + 209) * v92.m128_f32[0];
  v39 = _mm_shuffle_ps(v92, v92, 229).m128_f32[0] * *((float *)this + 210);
  v40 = v27
      + (float)((float)(v34 * v82.rotation.elt[2][2])
              + (float)((float)(v33 * v82.rotation.elt[1][2]) + (float)(v32 * v82.rotation.elt[0][2])));
  v52 = v93;
  v52.m128_f32[0] = v93.m128_f32[0] * *((float *)this + 211);
  v41.m128_f32[0] = (float)(cframe.rotation.elt[0][2] * v52.m128_f32[0])
                  + (float)((float)(cframe.rotation.elt[0][1] * v39) + (float)(cframe.rotation.elt[0][0] * v38));
  v42 = (__m128)LODWORD(v82.rotation.elt[0][2]);
  v43 = (float)(cframe.rotation.elt[1][2] * v52.m128_f32[0])
      + (float)((float)(cframe.rotation.elt[1][1] * v39) + (float)(cframe.rotation.elt[1][0] * v38));
  v44 = (__m128)LODWORD(v82.rotation.elt[0][0]);
  v45 = v82.rotation.elt[2][0];
  v52.m128_f32[0] = (float)(v52.m128_f32[0] * cframe.rotation.elt[2][2])
                  + (float)((float)(v39 * cframe.rotation.elt[2][1]) + (float)(v38 * cframe.rotation.elt[2][0]));
  v50 = (__m128)LODWORD(v82.rotation.elt[2][0]);
  v46 = (__m128)LODWORD(v82.rotation.elt[1][1]);
  v47 = (__m128)LODWORD(v82.rotation.elt[1][2]);
  v48 = v82.rotation.elt[2][1];
  v51 = (__m128)LODWORD(v82.rotation.elt[2][1]);
  v49 = v82.rotation.elt[2][2];
  v50.m128_f32[0] = (float)((float)(v82.rotation.elt[2][0] * v52.m128_f32[0])
                          + (float)((float)(v82.rotation.elt[1][0] * v43)
                                  + (float)(v82.rotation.elt[0][0] * v41.m128_f32[0])))
                  + v36;
  v51.m128_f32[0] = (float)((float)(v82.rotation.elt[2][1] * v52.m128_f32[0])
                          + (float)((float)(v82.rotation.elt[1][1] * v43)
                                  + (float)(v82.rotation.elt[0][1] * v41.m128_f32[0])))
                  + v37;
  v52.m128_f32[0] = (float)((float)(v52.m128_f32[0] * v82.rotation.elt[2][2])
                          + (float)((float)(v43 * v82.rotation.elt[1][2])
                                  + (float)(v41.m128_f32[0] * v82.rotation.elt[0][2])))
                  + v40;
  _mm_storel_ps((double *)&v77, _mm_unpacklo_ps(v50, v51));
  LODWORD(v77.elt[0][2]) = v52.m128_i32[0];
  if ( !value
    || (v41 = 0, v52.m128_f32[0] < 0.0)
    && ((v53 = *((float *)this + 219), v53 <= 0.0) || (float)-v53 <= v52.m128_f32[0]) )
  {
    if ( stru_2A68228.value )
    {
      v54 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v52);
      v55 = *((float *)this + 220);
      v56 = *((float *)this + 221);
      v57 = *((float *)this + 222);
      localCoord.rotation.elt[0][0] = v56;
      target.elt[0][0] = v55;
      v58 = v84;
      if ( v57 > 0.0 )
      {
        v94 = v51;
        v95 = v50;
        v96 = v46;
        v97 = v42;
        v98 = v35;
        v92 = v44;
        v93 = v52;
        v88 = v55;
        v87 = v56;
        v86 = v57;
        v59 = ceilf((float)(v54.m128_f32[0] - v56) / v57);
        v60 = (float)(v59 * v86) + v87;
        if ( v60 > v87 )
          p_localCoord = (float *)&point;
        point.x = v60;
        if ( v88 > 0.0 && v88 <= *p_localCoord )
          p_localCoord = (float *)&target;
        v54 = (__m128)*(unsigned int *)p_localCoord;
        v52.m128_i32[0] = v93.m128_i32[0];
        v45 = v76;
        v48 = v75;
        v44 = v92;
        v49 = v74;
        v35 = v98;
        v58 = v84;
        v42 = v97;
        v46 = v96;
        v47 = v104;
        v50 = v95;
        v51 = v94;
      }
      *outDistance = v54.m128_f32[0];
      v61 = fsqrt(
              (float)(v52.m128_f32[0] * v52.m128_f32[0])
            + (float)((float)(v51.m128_f32[0] * v51.m128_f32[0]) + (float)(v50.m128_f32[0] * v50.m128_f32[0])));
      v62 = _mm_and_ps(v54, (__m128)xmmword_3E5B40);
      v50.m128_f32[0] = (float)(v50.m128_f32[0] * (float)(1.0 / v61)) * v62.m128_f32[0];
      v51.m128_f32[0] = (float)(v51.m128_f32[0] * (float)(1.0 / v61)) * v62.m128_f32[0];
      v62.m128_f32[0] = v62.m128_f32[0] * (float)((float)(1.0 / v61) * v52.m128_f32[0]);
      v41 = _mm_unpacklo_ps(v50, v51);
      _mm_storel_ps((double *)&v77, v41);
      LODWORD(v77.elt[0][2]) = v62.m128_i32[0];
      v52 = v62;
    }
    else
    {
      v58 = v84;
    }
    v67 = (float)((float)((float)(v45 * v50.m128_f32[0]) + (float)(v48 * v51.m128_f32[0]))
                + (float)(v49 * v52.m128_f32[0]))
        + v82.translation.z;
    _mm_storel_ps(
      (double *)&point.x,
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&v82.translation.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), _mm_unpacklo_ps(v42, v47)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), _mm_unpacklo_ps(v35, v46)),
            _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), _mm_unpacklo_ps(v44, v58))))));
    point.z = v67;
    if ( v18 )
    {
      v41 = (__m128)0x41A00000u;
LABEL_40:
      v84 = v41;
      v68 = RBX::UDim2::operator*((const RBX::UDim2 *)((char *)this + 856), _mm_shuffle_ps(v41, v41, 224), v41);
      _mm_storel_ps((double *)&vectorToClamp, v68);
      *(RBX::Vector2 *)v68.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&vectorToClamp);
      viewport->min = 0;
      v93 = v68;
      LODWORD(viewport->max.x) = v68.m128_i32[0];
      v92 = _mm_shuffle_ps(v68, v68, 229);
      LODWORD(viewport->max.y) = v92.m128_i32[0];
      *(G3D::Vector2 *)v68.m128_f32 = G3D::Vector3::xy((const G3D::Vector3 *)&v77);
      v69 = v84.m128_f32[0] * v68.m128_f32[0];
      v70 = (float)(*((float *)this + 213) * vectorToClamp.y)
          + (float)(_mm_shuffle_ps(v68, v68, 229).m128_f32[0] * v84.m128_f32[0]);
      v71 = (__m128)0x3F000000u;
      v81.x = (float)((float)(*((float *)this + 212) * vectorToClamp.x) + v69) - (float)(v93.m128_f32[0] * 0.5);
      v81.y = (float)(v92.m128_f32[0] * 0.5) + v70;
      *(RBX::Vector2 *)v71.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&v81);
      LODWORD(v81.x) = _mm_cvtsi128_si32((__m128i)v71);
      LODWORD(v81.y) = _mm_cvtsi128_si32((__m128i)_mm_shuffle_ps(v71, v71, 77));
      *(_OWORD *)&localCoord.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&localCoord.rotation.elt[1][1] = 0x3F800000u;
      localCoord.rotation.elt[2][2] = 1.0;
      localCoord.translation.x = v81.x * (float)(1.0 / v84.m128_f32[0]);
      localCoord.translation.y = v81.y * (float)(1.0 / v84.m128_f32[0]);
      localCoord.translation.z = v77.elt[0][2];
      G3D::Matrix3::set(&localCoord.rotation, 0.0, 0.0, 0.0, 1.0 / v84.m128_f32[0], 0.0, 0.0, 0.0, v67, 1.0);
      G3D::Matrix3::operator*(&target, &v82.rotation, &localCoord.rotation);
      v72 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&v82.translation.x,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(
                    (__m128)LODWORD(localCoord.translation.z),
                    (__m128)LODWORD(localCoord.translation.z),
                    224),
                  _mm_unpacklo_ps((__m128)LODWORD(v82.rotation.elt[0][2]), (__m128)LODWORD(v82.rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(
                      (__m128)LODWORD(localCoord.translation.y),
                      (__m128)LODWORD(localCoord.translation.y),
                      224),
                    _mm_unpacklo_ps((__m128)LODWORD(v82.rotation.elt[0][1]), (__m128)LODWORD(v82.rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(
                      (__m128)LODWORD(localCoord.translation.x),
                      (__m128)LODWORD(localCoord.translation.x),
                      224),
                    _mm_unpacklo_ps((__m128)LODWORD(v82.rotation.elt[0][0]), (__m128)LODWORD(v82.rotation.elt[1][0]))))));
      v71.m128_f32[0] = (float)((float)(localCoord.translation.z * v82.rotation.elt[2][2])
                              + (float)((float)(localCoord.translation.y * v82.rotation.elt[2][1])
                                      + (float)(localCoord.translation.x * v82.rotation.elt[2][0])))
                      + v82.translation.z;
      result->rotation.elt[2][2] = target.elt[2][2];
      v73 = *(_OWORD *)&target.elt[0][0];
      *(_OWORD *)&result->rotation.elt[1][1] = *(_OWORD *)&target.elt[1][1];
      *(_OWORD *)&result->rotation.elt[0][0] = v73;
      _mm_storel_ps((double *)&result->translation.x, v72);
      LODWORD(result->translation.z) = v71.m128_i32[0];
      v64 = 1;
      goto LABEL_30;
    }
    v41.m128_i32[0] = LODWORD(RBX::Camera::project(v99, &point).z);
    v64 = 0;
    if ( v41.m128_f32[0] > 0.0 && v41.m128_f32[0] <= 1000.0 )
      goto LABEL_40;
  }
  else
  {
LABEL_29:
    v64 = 0;
  }
LABEL_30:
  v65 = v101;
  if ( v101 )
  {
    if ( !_InterlockedSub(v101 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
      if ( !_InterlockedSub(v65 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
    }
  }
  return v64;
}


// Address: 0x19bf710 | Name: _ZNK3RBX12BillboardGui7getPartEv
_QWORD *__fastcall RBX::BillboardGui::getPart(_QWORD *a1, const RBX::BillboardGui *this)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rax
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // rbx
  __int128 v9; // [rsp+0h] [rbp-28h] BYREF

  *a1 = 0;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 124);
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
    v5 = *((_QWORD *)this + 123);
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


// Address: 0x19bf830 | Name: _ZNK3RBX12BillboardGui18calcAdornPlacementEPNS_8InstanceERN3G3D15CoordinateFrameERNS3_7Vector3E
void __fastcall RBX::BillboardGui::calcAdornPlacement(
        const RBX::BillboardGui *this,
        RBX::Instance *part,
        RBX::CoordinateFrame *cframe,
        RBX::Vector3 *size)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v8; // r12
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::ClassDescriptor *v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v13; // xmm0
  __m128 v14; // xmm0
  __int128 v15; // xmm0
  RBX::CoordinateFrame v16; // [rsp+8h] [rbp-50h] BYREF
  RBX::Vector3 v17; // 0:kr00_12.12

  if ( !part )
    goto LABEL_5;
  descriptor = part->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)part);
    cframe->rotation.elt[2][2] = CoordinateFrame->rotation.elt[2][2];
    v13 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&cframe->rotation.elt[1][1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&cframe->rotation.elt[0][0] = v13;
    cframe->translation = CoordinateFrame->translation;
    *size = *RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)part);
  }
  else
  {
    v8 = part->descriptor;
    v9 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
    {
      v10 = part->descriptor;
      v11 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                + 364) )
      {
        RBX::Attachment::getFrameInWorld(&v16, (const RBX::Attachment *)part);
        cframe->rotation.elt[2][2] = v16.rotation.elt[2][2];
        v15 = *(_OWORD *)&v16.rotation.elt[0][0];
        *(_OWORD *)&cframe->rotation.elt[1][1] = *(_OWORD *)&v16.rotation.elt[1][1];
        *(_OWORD *)&cframe->rotation.elt[0][0] = v15;
        cframe->translation = v16.translation;
        _mm_storel_ps((double *)&size->x, (__m128)0LL);
        goto LABEL_6;
      }
LABEL_5:
      *(_OWORD *)&cframe->rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&cframe->rotation.elt[1][1] = 0x3F800000u;
      cframe->rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&cframe->translation.x, (__m128)0LL);
      cframe->translation.z = 0.0;
      *(_QWORD *)&size->x = 0;
LABEL_6:
      size->z = 0.0;
      return;
    }
    RBX::ModelInstance::calculateModelCFrame(&v16, (RBX::ModelInstance *)part);
    cframe->rotation.elt[2][2] = v16.rotation.elt[2][2];
    v14 = *(__m128 *)&v16.rotation.elt[0][0];
    *(_OWORD *)&cframe->rotation.elt[1][1] = *(_OWORD *)&v16.rotation.elt[1][1];
    *(__m128 *)&cframe->rotation.elt[0][0] = v14;
    cframe->translation = v16.translation;
    v17 = RBX::ModelInstance::calculateModelSize((RBX::ModelInstance *)part);
    v14.m128_i32[0] = LODWORD(v17.x);
    v14.m128_i32[1] = LODWORD(v17.y);
    _mm_storel_ps((double *)&size->x, v14);
    size->z = v17.z;
  }
}


// Address: 0x19bf9e0 | Name: _ZN3RBX12BillboardGuiC2Ev
void __fastcall RBX::BillboardGui::BillboardGui(RBX::BillboardGui *this)
{
  RBX::GuiLayerCollector::GuiLayerCollector(this, "BillboardGui");
  *(_QWORD *)this = &off_292AAE8;
  *((_QWORD *)this + 16) = &off_292AD20;
  *((_QWORD *)this + 57) = &off_292AD70;
  *((_QWORD *)this + 59) = &off_292AD98;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2929FC0;
  *((_QWORD *)this + 16) = &off_292A208;
  *((_QWORD *)this + 57) = &off_292A258;
  *((_QWORD *)this + 59) = &off_292A280;
  *((_BYTE *)this + 760) = 0;
  *((_QWORD *)this + 96) = 0;
  *(_OWORD *)((char *)this + 858) = 0;
  *((_OWORD *)this + 53) = 0;
  *((_OWORD *)this + 52) = 0;
  *((_OWORD *)this + 51) = 0;
  *((_OWORD *)this + 50) = 0;
  *(_OWORD *)((char *)this + 876) = xmmword_3E92F0;
  *((_BYTE *)this + 896) = 0;
  *(_OWORD *)((char *)this + 900) = 0x3F800000u;
  *(_OWORD *)((char *)this + 916) = 0x3F800000u;
  *((_DWORD *)this + 233) = 1065353216;
  *(_OWORD *)((char *)this + 948) = 0;
  *(_OWORD *)((char *)this + 936) = 0;
  *(_OWORD *)((char *)this + 984) = 0;
  *(_OWORD *)((char *)this + 968) = 0;
  *((_DWORD *)this + 250) = 0;
}


// Address: 0x19bfb20 | Name: _ZN3RBX12BillboardGui18setCurrentDistanceEf
void __fastcall RBX::BillboardGui::setCurrentDistance(RBX::BillboardGui *this, float a2, float value)
{
  if ( *((float *)this + 223) != a2 )
  {
    *((float *)this + 223) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68790);
  }
}


// Address: 0x19bfb50 | Name: _ZN3RBX12BillboardGui17setRenderFunctionEN5boost8functionIFvPS0_PNS_5AdornEEEE
void __fastcall RBX::BillboardGui::setRenderFunction(
        boost::function<void (RBX::BillboardGui *,RBX::Adorn *)> *this,
        const boost::function<void (RBX::BillboardGui *,RBX::Adorn *)>::self_type *a2)
{
  boost::function<void ()(RBX::BillboardGui *,RBX::Adorn *)>::operator=(this + 24, a2);
}


// Address: 0x19bfb60 | Name: _ZNK3RBX12BillboardGui12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::BillboardGui::askSetParent(const RBX::BillboardGui *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x19bfba0 | Name: _ZNK3RBX12BillboardGui11getClippingEv
bool __fastcall RBX::BillboardGui::getClipping(const RBX::BillboardGui *this)
{
  return *((_BYTE *)this + 760);
}


// Address: 0x19bfbb0 | Name: _ZN3RBX12BillboardGui11stepLayoutsERKNS_7SteppedE
void __fastcall RBX::BillboardGui::stepLayouts(RBX::BillboardGui *this, const RBX::Stepped *event)
{
  bool BillboardFrame; // al
  float outDistance[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  if ( *((_BYTE *)this + 496) )
  {
    BillboardFrame = RBX::BillboardGui::getBillboardFrame(
                       this,
                       (RBX::CoordinateFrame *)((char *)this + 900),
                       (RBX::Rect2D *)((char *)this + 948),
                       outDistance);
    *((_BYTE *)this + 896) = BillboardFrame;
    if ( BillboardFrame )
    {
      RBX::GuiLayerCollector::setViewport(this, (const RBX::Rect2D *)((char *)this + 948));
      if ( stru_2A68228.value && *((float *)this + 223) != outDistance[0] )
      {
        *((float *)this + 223) = outDistance[0];
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68790);
      }
    }
    RBX::GuiLayerCollector::stepLayouts(this, event);
  }
}


// Address: 0x19bfc50 | Name: _ZNK3RBX12BillboardGui19shouldRender3dAdornEv
bool __fastcall RBX::BillboardGui::shouldRender3dAdorn(const RBX::BillboardGui *this)
{
  bool v1; // bp
  volatile signed __int32 *v2; // rbx
  RBX::Instance *context; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v5; // [rsp+8h] [rbp-20h]

  RBX::BillboardGui::getPart(&context, this);
  v1 = *((_BYTE *)this + 496) && context && RBX::DataModel::get(context) != 0;
  v2 = v5;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  return v1;
}


// Address: 0x19bfd10 | Name: _ZThn128_NK3RBX12BillboardGui19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::BillboardGui::shouldRender3dAdorn(const RBX::BillboardGui *this)
{
  RBX::BillboardGui::shouldRender3dAdorn((const RBX::BillboardGui *)((char *)this - 128));
}


// Address: 0x19bfd20 | Name: _ZN3RBX12BillboardGui13render3dAdornEPNS_5AdornE
void __fastcall RBX::BillboardGui::render3dAdorn(RBX::BillboardGui *this, RBX::Adorn *adorn)
{
  RBX::Instance *v3; // r15
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v8; // rax
  RBX::Instance *v9; // rdi
  RBX::Player *LocalPlayer; // rbx
  volatile signed __int32 *v11; // r15
  int v12; // r13d
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  RBX::Player *v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  volatile signed __int32 *v17; // rbx
  __int64 v18; // [rsp+0h] [rbp-48h]
  RBX::Instance *context; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v20; // [rsp+10h] [rbp-38h]

  if ( *((_BYTE *)this + 496) && *((_BYTE *)this + 896) )
  {
    RBX::BillboardGui::getPart(&context, this);
    v3 = context;
    if ( context )
    {
      parent = context->parent;
      for ( i = context; parent; parent = parent->parent )
        i = parent;
      descriptor = i->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        if ( RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)i)->px )
        {
          v8 = RBX::DataModel::get(v3);
          v9 = (RBX::Instance *)((char *)v8 + 136);
          if ( !v8 )
            v9 = 0;
          LocalPlayer = RBX::Players::findLocalPlayer(v9);
          if ( !LocalPlayer )
            goto LABEL_27;
          v11 = (volatile signed __int32 *)*((_QWORD *)this + 122);
          v12 = 0;
          if ( v11 )
          {
            v13 = *((_DWORD *)v11 + 2);
            do
            {
              if ( !v13 )
              {
                v11 = 0;
                goto LABEL_22;
              }
              v14 = v13;
              v13 = _InterlockedCompareExchange(v11 + 2, v13 + 1, v13);
            }
            while ( v14 != v13 );
            v15 = (RBX::Player *)*((_QWORD *)this + 121);
            if ( v15 )
            {
              v18 = *((_QWORD *)v15 + 3);
              v16 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v18 + 726) - (unsigned int)*((unsigned __int16 *)v16 + 363) > *((unsigned __int16 *)v16 + 364) )
                v15 = 0;
              if ( LocalPlayer == v15 )
              {
                v12 = 1;
                goto LABEL_23;
              }
            }
LABEL_22:
            if ( !v11 )
              goto LABEL_26;
LABEL_23:
            if ( !_InterlockedSub(v11 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
              if ( !_InterlockedSub(v11 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
            }
          }
LABEL_26:
          if ( !v12 )
          {
LABEL_27:
            *((_BYTE *)adorn + 25) = 1;
            if ( stru_2AB7F18.value && !*((_BYTE *)this + 872) )
              *((_BYTE *)adorn + 26) = 0;
            RBX::GuiLayerCollector::render2d(this, adorn);
            *((_BYTE *)adorn + 25) = 0;
            if ( stru_2AB7F18.value )
              *((_BYTE *)adorn + 26) = 1;
          }
        }
      }
    }
    v17 = v20;
    if ( v20 && !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
}


// Address: 0x19bffa0 | Name: _ZThn128_N3RBX12BillboardGui13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::BillboardGui::render3dAdorn(RBX::BillboardGui *this, RBX::Adorn *adorn)
{
  RBX::BillboardGui::render3dAdorn((RBX::BillboardGui *)((char *)this - 128), adorn);
}


// Address: 0x19bffb0 | Name: _ZNK3RBX12BillboardGui23getScreenPositionOffsetERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::BillboardGui::getScreenPositionOffset(
        const RBX::BillboardGui *this,
        const RBX::Vector3 *position)
{
  const RBX::BillboardGui *v4; // rax
  const RBX::BillboardGui *v5; // rbx
  __int64 v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // r15
  __int64 v9; // rax
  __m128 v10; // xmm1
  __m128 v11; // xmm6
  __m128 v12; // xmm2
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  __m128 v15; // xmm2
  RBX::Vector2 *result; // [rsp+0h] [rbp-48h] BYREF
  RBX::RbxRay ray; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3 v18; // 0:xmm0_8.8,8:xmm1_4.4

  v18.z = 0.0;
  *(_QWORD *)&v18.x = 0;
  if ( this )
  {
    v4 = (const RBX::BillboardGui *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (const RBX::BillboardGui *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v5)->px) != 0
      && (v9 = (*(__int64 (__fastcall **)(RBX::Workspace *, double, double))(*(_QWORD *)px + 392LL))(px, 0.0, 0.0),
          RBX::Camera::worldRay(
            (RBX::Camera *)&ray.m_origin.z,
            (__m128)LODWORD(position->x),
            (__m128)LODWORD(position->y),
            (__m128)0LL,
            v9),
          result = (RBX::Vector2 *)0x7F8000007F800000LL,
          _mm_storel_ps(
            (double *)&ray.m_origin.x,
            _mm_sub_ps(
              (__m128)*(unsigned __int64 *)((char *)this + 956),
              (__m128)*(unsigned __int64 *)((char *)this + 948))),
          RBX::getBillboardHit(
            px,
            (const RBX::Vector2 *)&ray.m_origin.z,
            &ray,
            (const RBX::Vector2 *)((char *)this + 900),
            (const RBX::CoordinateFrame *)*((unsigned __int8 *)this + 872),
            (bool)&result,
            result))
      && ((v10.m128_i32[0] = (int)result, v11.m128_i32[0] = HIDWORD(result), *(float *)&result < INFINITY)
       || *((float *)&result + 1) < INFINITY) )
    {
      v12 = _mm_cmple_ss((__m128)0LL, v10);
      v13 = 0;
      v13.m128_f32[0] = (float)(int)(float)(COERCE_FLOAT(
                                              _mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0]
                                            | v12.m128_i32[0] & 0x3F000000)
                                          + *(float *)&result);
      v14 = _mm_cmple_ss((__m128)0LL, v11);
      v15 = 0;
      v13.m128_f32[0] = v13.m128_f32[0] - position->x;
      v15.m128_f32[0] = (float)(int)(float)(COERCE_FLOAT(
                                              _mm_andnot_ps(v14, (__m128)0xBF000000).m128_u32[0]
                                            | v14.m128_i32[0] & 0x3F000000)
                                          + *((float *)&result + 1))
                      - position->y;
      *(_QWORD *)&v18.x = _mm_unpacklo_ps(v13, v15).m128_u64[0];
      v18.z = 0.0 - position->z;
    }
    else
    {
      *(_QWORD *)&v18.x = 0;
      v18.z = 0.0;
    }
  }
  return v18;
}


// Address: 0x19c0150 | Name: _ZN3RBXL15getBillboardHitEPNS_9WorkspaceERKN3G3D7Vector2ERKNS_6RbxRayES5_RKNS2_15CoordinateFrameEbRS3_
bool __fastcall RBX::getBillboardHit(
        RBX::Workspace *workspace,
        const RBX::Vector2 *pos,
        const RBX::RbxRay *ray,
        const RBX::Vector2 *viewport,
        const RBX::CoordinateFrame *projectionFrame,
        float *alwaysOnTop)
{
  char v7; // r15
  __m128 y_low; // xmm11
  __m128 v10; // xmm10
  __m128 v11; // xmm4
  __m128 v12; // xmm6
  __m128 v13; // xmm13
  __m128 v14; // xmm4
  __m128 v15; // xmm12
  __m128 v16; // xmm1
  __m128 x_low; // xmm3
  __m128 v18; // xmm14
  __m128 v19; // xmm3
  __m128 v20; // xmm1
  __m128 v21; // xmm6
  __m128 v22; // xmm7
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  __m128 v25; // xmm3
  __m128 v26; // xmm6
  __m128 v27; // xmm4
  __m128 v28; // xmm6
  __m128 v29; // xmm3
  __m128 v30; // xmm7
  __m128 v31; // xmm5
  __m128 v32; // xmm10
  __m128 v33; // xmm15
  __m128 v34; // xmm3
  __m128 v35; // xmm0
  __m128 v36; // xmm7
  __m128 v37; // xmm2
  __m128 v38; // xmm9
  __m128 v39; // xmm12
  float y; // xmm8_4
  __m128 v41; // xmm1
  float v42; // xmm14_4
  __m128 v43; // xmm5
  __m128 v44; // xmm4
  __m128 v45; // xmm5
  float v46; // xmm6_4
  __m128 v47; // xmm11
  __m128 v48; // xmm13
  float v49; // xmm1_4
  __m128 v50; // xmm0
  __m128 v51; // xmm3
  __m128 v52; // xmm2
  float v53; // xmm5_4
  bool v54; // al
  float v55; // xmm12_4
  float v56; // xmm13_4
  const RBX::ContactManager *v57; // rdi
  bool Hit; // cl
  float v59; // xmm3_4
  float v60; // xmm0_4
  __m128 v61; // xmm1
  __m128 v62; // xmm2
  float v63; // [rsp+0h] [rbp-F8h]
  RBX::RaycastResult raycastResult; // [rsp+10h] [rbp-E8h] BYREF
  RBX::FilterInvisibleNonColliding v65; // [rsp+38h] [rbp-C0h] BYREF
  RBX::RbxRay worldRay; // [rsp+40h] [rbp-B8h] BYREF
  RBX::RaycastParams raycastParams; // [rsp+58h] [rbp-A0h] BYREF
  __m128 v68; // [rsp+70h] [rbp-88h]
  __m128 v69; // [rsp+80h] [rbp-78h]
  __m128 v70; // [rsp+90h] [rbp-68h]
  __m128 v71; // [rsp+A0h] [rbp-58h]
  __m128 v72; // [rsp+B0h] [rbp-48h]
  __m128 v73; // [rsp+C0h] [rbp-38h]

  v7 = (char)projectionFrame;
  y_low = (__m128)LODWORD(viewport->y);
  v10 = (__m128)LODWORD(viewport[4].y);
  v11 = (__m128)(unsigned __int64)viewport[2];
  v12 = (__m128)LODWORD(viewport[3].y);
  v13 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v11, 0), v11, 226);
  v14 = _mm_mul_ps(v11, (__m128)0LL);
  v15 = (__m128)_mm_loadl_epi64((const __m128i *)&viewport[5]);
  v16 = _mm_unpacklo_ps((__m128)LODWORD(viewport[3].x), (__m128)LODWORD(viewport->x));
  x_low = (__m128)LODWORD(ray->m_origin.x);
  v18 = _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(viewport[1].y), (__m128)LODWORD(viewport[1].y), 224), x_low);
  v19 = _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v16);
  v20 = _mm_mul_ps(v16, (__m128)0LL);
  v21 = _mm_mul_ps(_mm_unpacklo_ps(v12, y_low), (__m128)0LL);
  v22 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(viewport[4].x), (__m128)LODWORD(viewport[1].x)), (__m128)0LL);
  v23 = (__m128)LODWORD(ray->m_origin.y);
  v24 = _mm_add_ps(_mm_add_ps(v20, v21), v22);
  v25 = _mm_add_ps(v19, v21);
  v26 = _mm_shuffle_ps(v14, v14, 229);
  v27 = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(v14, v14, 224), v18), v26);
  v28 = _mm_unpacklo_ps(v26, v22);
  v29 = _mm_add_ps(v25, v22);
  v30 = _mm_shuffle_ps(v22, v22, 229);
  v31 = (__m128)_mm_shuffle_epi32((__m128i)v15, 229);
  v30.m128_f32[0] = (float)(v30.m128_f32[0]
                          + (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0]
                                  - (float)(y_low.m128_f32[0] * v23.m128_f32[0])))
                  + v10.m128_f32[0];
  v32 = _mm_shuffle_ps(_mm_shuffle_ps(v10, v31, 0), v31, 226);
  v71 = _mm_add_ps(v24, v32);
  v70 = _mm_add_ps(
          _mm_add_ps(
            v28,
            _mm_add_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v20, v18, 16), v18, 226),
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v23), 80), v13))),
          v15);
  v72 = _mm_add_ps((__m128)_mm_shuffle_epi32((__m128i)v15, 224), v27);
  v69 = _mm_shuffle_ps(v71, v71, 229);
  v68 = _mm_add_ps(v29, v32);
  v73 = _mm_shuffle_ps(v72, v72, 229);
  G3D::inf();
  v33 = v30;
  v33.m128_f32[0] = v30.m128_f32[0] - v69.m128_f32[0];
  v34 = _mm_sub_ps(v70, _mm_shuffle_ps(_mm_shuffle_ps(v71, v72, 16), v72, 226));
  v35 = _mm_shuffle_ps(v34, v34, 229);
  v36 = v72;
  v36.m128_f32[0] = v72.m128_f32[0] - v73.m128_f32[0];
  v37 = _mm_sub_ps(v68, v71);
  v38 = (__m128)_mm_loadl_epi64((const __m128i *)&pos[1].y);
  v39 = (__m128)_mm_shuffle_epi32((__m128i)v38, 229);
  y = pos[2].y;
  v41 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(y), v38, 0), v38, 226), v37);
  v42 = _mm_shuffle_ps(v41, v41, 229).m128_f32[0] - v41.m128_f32[0];
  v43 = _mm_shuffle_ps(v37, v37, 229);
  v44 = _mm_sub_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v36, v37), v38),
          _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v36, v43, 0), v43, 226),
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(y), v39, 0), v39, 226)));
  v45 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v33, v35, 0), v35, 226), v44);
  v46 = (float)(_mm_shuffle_ps(v45, v45, 229).m128_f32[0] + (float)(v34.m128_f32[0] * v42)) + v45.m128_f32[0];
  if ( v46 <= 0.0 )
    return 0;
  v47 = _mm_sub_ps((__m128)*(_QWORD *)pos, _mm_shuffle_ps(_mm_shuffle_ps(v72, v71, 17), v71, 226));
  v48 = (__m128)LODWORD(pos[1].x);
  v48.m128_f32[0] = v48.m128_f32[0] - v71.m128_f32[0];
  v49 = (float)(v33.m128_f32[0] * v48.m128_f32[0]) - (float)(v35.m128_f32[0] * v47.m128_f32[0]);
  v50 = _mm_shuffle_ps(v47, v47, 229);
  v51 = _mm_sub_ps(
          _mm_mul_ps(v34, v47),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v48, v50, 0), v50, 226), _mm_unpacklo_ps(v33, v34)));
  v52 = _mm_mul_ps(v37, v51);
  v53 = (float)((float)(_mm_shuffle_ps(v52, v52, 229).m128_f32[0] + (float)(v36.m128_f32[0] * v49)) + v52.m128_f32[0])
      / v46;
  if ( v53 < 0.0 )
    return 0;
  v55 = (float)((float)((float)(v39.m128_f32[0] * v49)
                      + (float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0] * v38.m128_f32[0]))
              + (float)(y * v51.m128_f32[0]))
      / v46;
  v54 = 0;
  if ( v55 <= 1.0 )
  {
    v56 = (float)((float)(v48.m128_f32[0] * v44.m128_f32[0])
                + (float)((float)(v42 * v50.m128_f32[0])
                        + (float)(_mm_shuffle_ps(v44, v44, 229).m128_f32[0] * v47.m128_f32[0])))
        / v46;
    if ( v56 >= 0.0 && v56 <= 1.0 && v55 >= 0.0 )
    {
      *alwaysOnTop = v55 * ray->m_origin.x;
      alwaysOnTop[1] = v56 * ray->m_origin.y;
      v54 = 1;
      if ( !v7 )
      {
        v63 = v53;
        worldRay.m_origin = *(G3D::Vector3 *)&pos->x;
        _mm_storel_ps((double *)&worldRay.m_direction.x, _mm_mul_ps(v38, (__m128)xmmword_3EB230));
        worldRay.m_direction.z = y * 2048.0;
        RBX::FilterInvisibleNonColliding::FilterInvisibleNonColliding(&v65);
        if ( !stru_2AAF2E8.value )
        {
          raycastResult.primitive = 0;
          raycastResult.hitResult.position.x = 0.0;
          v59 = v63;
          if ( !RBX::ContactManager::getHit_DEPRICATED(
                  *(const RBX::ContactManager **)(*((_QWORD *)workspace + 59) + 784LL),
                  &worldRay,
                  0,
                  &v65,
                  (RBX::Vector3 *)&raycastResult,
                  0,
                  0,
                  &stru_2AAF2FC,
                  dword_2AAF308,
                  0,
                  0,
                  0) )
            return 1;
          v60 = *(float *)&raycastResult.primitive - pos->x;
          v61 = (__m128)*(unsigned __int64 *)((char *)&raycastResult.primitive + 4);
LABEL_15:
          v62 = _mm_mul_ps((__m128)(unsigned __int64)pos[2], _mm_sub_ps(v61, (__m128)*(unsigned __int64 *)&pos->y));
          return (float)(_mm_shuffle_ps(v62, v62, 229).m128_f32[0] + (float)((float)(v60 * pos[1].y) + v62.m128_f32[0])) > v59;
        }
        memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
        v57 = *(const RBX::ContactManager **)(*((_QWORD *)workspace + 59) + 784LL);
        raycastParams.filter = &v65;
        *(_WORD *)&raycastParams.ignoreWater = 0;
        raycastParams.sourceCollisionGroup = 0;
        raycastParams.favorSet = 0;
        Hit = RBX::ContactManager::getHit(v57, &worldRay, &raycastParams, &raycastResult);
        v54 = 1;
        v59 = v63;
        if ( Hit )
        {
          v60 = raycastResult.hitResult.position.x - pos->x;
          v61 = (__m128)*(unsigned __int64 *)&raycastResult.hitResult.position.y;
          goto LABEL_15;
        }
      }
    }
  }
  return v54;
}


// Address: 0x19c0640 | Name: _ZN3RBX12BillboardGui22getInputPositionOffsetERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Vector3 __fastcall RBX::BillboardGui::getInputPositionOffset(
        RBX::BillboardGui *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  unsigned int v3; // eax
  __int64 v6; // [rsp+0h] [rbp-18h] BYREF
  float z; // [rsp+8h] [rbp-10h]
  G3D::Vector3 RawPosition; // 0:kr00_12.12
  RBX::Vector3 v9; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = *((_DWORD *)inputObject->px + 32);
  if ( v3 < 5 || v3 == 7 || v3 - 5 <= 1 )
  {
    RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
    v2.m128_i32[0] = LODWORD(RawPosition.x);
    v2.m128_i32[1] = LODWORD(RawPosition.y);
    _mm_storel_ps((double *)&v6, v2);
    z = RawPosition.z;
    v9 = ((RBX::Vector3 (__fastcall *)(RBX::BillboardGui *, __int64 *))*(_QWORD *)(*(_QWORD *)this + 528LL))(this, &v6);
    *(_QWORD *)&result.x = *(_QWORD *)&v9.x;
    result.z = v9.z;
  }
  else
  {
    result.z = 0.0;
    *(_QWORD *)&result.x = 0;
  }
  return result;
}


// Address: 0x19c0690 | Name: _ZN3RBX12BillboardGui12updateGfxGuiEPNS_5AdornE
void __fastcall RBX::BillboardGui::updateGfxGui(RBX::BillboardGui *this, RBX::Adorn *adorn)
{
  __int64 v2; // rcx

  RBX::GfxGui::setToWorldCFrame(*((RBX::GfxGui **)this + 66), (const RBX::CoordinateFrame *)((char *)this + 900));
  v2 = *((_QWORD *)this + 66);
  *(_DWORD *)(v2 + 72) = *((_DWORD *)this + 41);
  *(_DWORD *)(v2 + 76) = *((_DWORD *)this + 250);
  *(_BYTE *)(v2 + 80) = *((_BYTE *)this + 872);
}


// Address: 0x19c06d0 | Name: _ZN3RBX12BillboardGui7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::BillboardGui::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::BillboardGui *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  unsigned int v6; // eax
  RBX::BillboardGui *v7; // rax
  RBX::BillboardGui *v8; // rbx
  __int64 v9; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // r12
  __int64 v12; // rax
  __m128 v13; // xmm0
  char *v14; // r12
  __m128 v15; // xmm6
  __m128 v16; // xmm2
  int v17; // eax
  __m128 v18; // xmm2
  __m128 v19; // xmm4
  __m128 v20; // xmm3
  _DWORD *v21; // rax
  __m128 v22; // xmm0
  __m128 v23; // xmm1
  int v24; // eax
  __m128 v25; // xmm1
  __m128 v26; // xmm1
  char *v27; // rbx
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  __m128 v30; // xmm3
  __int64 v31; // r15
  __int64 v32; // rbx
  volatile signed __int32 *v33; // rdi
  void *v34; // rdi
  _DWORD *v35; // rax
  bool alwaysOnTop[8]; // [rsp+8h] [rbp-90h] BYREF
  RBX::GuiResponse ray; // [rsp+10h] [rbp-88h] BYREF
  __m128 v39; // [rsp+30h] [rbp-68h]
  __m128 v40; // [rsp+40h] [rbp-58h]
  RBX::Vector2 pos; // [rsp+58h] [rbp-40h] BYREF
  G3D::Vector3 v42; // 0:kr00_12.12
  G3D::Vector3 RawPosition; // 0:kr14_12.12

  if ( !*((_BYTE *)this + 496) )
    goto LABEL_29;
  if ( !*((_BYTE *)this + 873) )
    goto LABEL_29;
  if ( !*((_BYTE *)this + 896) )
    goto LABEL_29;
  v6 = *((_DWORD *)event->px + 32);
  if ( v6 >= 5 && v6 != 7 && v6 - 5 > 1 )
    goto LABEL_29;
  v7 = (RBX::BillboardGui *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    do
    {
      v8 = v7;
      v7 = (RBX::BillboardGui *)*((_QWORD *)v7 + 11);
    }
    while ( v7 );
  }
  else
  {
    v8 = this;
  }
  v9 = *((_QWORD *)v8 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !v8
    || *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v8)->px) == 0 )
  {
LABEL_29:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    return retstr;
  }
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  v39 = v3;
  v12 = (*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)px + 392LL))(px);
  RBX::Camera::worldRay((RBX::Camera *)&pos, v39, _mm_shuffle_ps(v39, v39, 229), (__m128)0LL, v12);
  *(_QWORD *)alwaysOnTop = 0x7F8000007F800000LL;
  _mm_storel_ps(
    (double *)&ray,
    _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)this + 956), (__m128)*(unsigned __int64 *)((char *)this + 948)));
  if ( !RBX::getBillboardHit(
          px,
          &pos,
          (const RBX::RbxRay *)&ray,
          (const RBX::Vector2 *)((char *)this + 900),
          (const RBX::CoordinateFrame *)*((unsigned __int8 *)this + 872),
          (float *)alwaysOnTop) )
  {
    v22.m128_i32[0] = *(_DWORD *)alwaysOnTop;
    v23 = _mm_cmple_ss((__m128)0LL, v22);
    v24 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v23, (__m128)0xBF000000).m128_u32[0] | v23.m128_i32[0] & 0x3F000000)
                     + *(float *)alwaysOnTop);
    v22.m128_i32[0] = *(_DWORD *)&alwaysOnTop[4];
    v25 = 0;
    v25.m128_f32[0] = (float)v24;
    v39 = v25;
    v26 = _mm_cmple_ss((__m128)0LL, v22);
    v27 = (char *)event->px;
    v28 = 0;
    v28.m128_f32[0] = (float)(int)(float)(COERCE_FLOAT(
                                            _mm_andnot_ps(v26, (__m128)0xBF000000).m128_u32[0]
                                          | v26.m128_i32[0] & 0x3F000000)
                                        + *(float *)&alwaysOnTop[4]);
    v40 = v28;
    RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)v27);
    v28.m128_i32[0] = LODWORD(RawPosition.x);
    v28.m128_i32[1] = LODWORD(RawPosition.y);
    v29 = v39;
    v29.m128_f32[0] = v39.m128_f32[0] - RawPosition.x;
    v30 = v40;
    v30.m128_f32[0] = v40.m128_f32[0] - _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
    _mm_storel_ps((double *)(v27 + 164), _mm_unpacklo_ps(v29, v30));
    *((float *)v27 + 43) = 0.0 - RawPosition.z;
    memset(&ray, 0, 24);
    RBX::GuiLayerCollector::resolveInputOver(this, &ray, event);
    v31 = *(_QWORD *)&ray.response;
    if ( *(_QWORD *)&ray.response )
    {
      v32 = *(_QWORD *)&ray.mouseWasOver;
      if ( *(_QWORD *)&ray.mouseWasOver == *(_QWORD *)&ray.response )
      {
        v34 = *(void **)&ray.response;
      }
      else
      {
        do
        {
          v33 = *(volatile signed __int32 **)(v32 - 16);
          if ( v33 && !_InterlockedSub(v33 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          v32 -= 24;
        }
        while ( v31 != v32 );
        v34 = *(void **)&ray.response;
      }
      *(_QWORD *)&ray.mouseWasOver = v31;
      operator delete(v34);
    }
    v35 = event->px;
    _mm_storel_ps((double *)((char *)event->px + 164), (__m128)0LL);
    v35[43] = 0;
    goto LABEL_29;
  }
  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  v13 = (__m128)*(unsigned int *)&alwaysOnTop[4];
  if ( *(float *)alwaysOnTop < INFINITY || *(float *)&alwaysOnTop[4] < INFINITY )
  {
    v40.m128_i32[0] = *(_DWORD *)alwaysOnTop;
    v39.m128_i32[0] = *(_DWORD *)&alwaysOnTop[4];
    v14 = (char *)event->px;
    v42 = RBX::InputObject::getRawPosition((const RBX::InputObject *)event->px);
    v13.m128_i32[0] = LODWORD(v42.x);
    v13.m128_i32[1] = LODWORD(v42.y);
    v15.m128_i32[0] = v40.m128_i32[0];
    v16 = _mm_cmple_ss((__m128)0LL, v15);
    v17 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v16, (__m128)0xBF000000).m128_u32[0] | v16.m128_i32[0] & 0x3F000000)
                     + v40.m128_f32[0]);
    v18 = 0;
    v19 = _mm_cmple_ss((__m128)0LL, (__m128)v39.m128_u32[0]);
    v20 = 0;
    v18.m128_f32[0] = (float)v17 - v42.x;
    v20.m128_f32[0] = (float)(int)(float)(COERCE_FLOAT(
                                            _mm_andnot_ps(v19, (__m128)0xBF000000).m128_u32[0]
                                          | v19.m128_i32[0] & 0x3F000000)
                                        + v39.m128_f32[0])
                    - _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
    _mm_storel_ps((double *)(v14 + 164), _mm_unpacklo_ps(v18, v20));
    *((float *)v14 + 43) = 0.0 - v42.z;
    RBX::GuiLayerCollector::process(&ray, this, event);
    *retstr = ray;
    v21 = event->px;
    _mm_storel_ps((double *)((char *)event->px + 164), (__m128)0LL);
    v21[43] = 0;
  }
  return retstr;
}


// Address: 0x19c0b20 | Name: _ZNK3RBX12BillboardGui26canProcessMeAndDescendantsEv
bool __fastcall RBX::BillboardGui::canProcessMeAndDescendants(const RBX::BillboardGui *this)
{
  return 0;
}


// Address: 0x19c0b30 | Name: _ZN3RBX12BillboardGui17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::BillboardGui::onAncestorChanged(RBX::BillboardGui *this, const RBX::AncestorChanged *event)
{
  RBX::GuiBase2d::onAncestorChanged((RBX::GuiBase2d *)this, event);
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)((char *)this + 128));
}


// Address: 0x19c0ba0 | Name: _Z22Class_getDescriptorPtrPN3RBX12BillboardGuiE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BillboardGui *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A68840;
  if ( !qword_2A68840 )
  {
    if ( !(_BYTE)byte_2A68B88 )
    {
      if ( __cxa_guard_acquire(&byte_2A68B88) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A68848,
          DescriptorPtr,
          "BillboardGui",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A68B80._vptr$ICreator = (int (**)(void))&off_292A3F8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A68850, &stru_2A68B80);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BillboardGui,true>::~ClassRegistrar,
          &unk_2A68848,
          &dso_handle);
        __cxa_guard_release(&byte_2A68B88);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A68848;
    qword_2A68840 = (RBX::Reflection::ClassDescriptor *)&unk_2A68848;
  }
  return result;
}


// Address: 0x19c0d00 | Name: _Z16Class_getNamePtrPN3RBX12BillboardGuiE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BillboardGui *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A68B90;
  if ( !qword_2A68B90 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A68B90 = result;
  }
  return result;
}


// Address: 0x19c2660 | Name: _GLOBAL__sub_I_BillboardGui.cpp
void __cdecl GLOBAL__sub_I_BillboardGui_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v1; // rax
  char *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rbx
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // r14
  char *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes v32; // [rsp+28h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-48h]

  qword_2A68210 = (__int64)boost::system::generic_category();
  qword_2A68218 = (__int64)boost::system::generic_category();
  qword_2A68220 = (__int64)boost::system::system_category();
  stru_2A68228.value = 0;
  stru_2A68228.name = "BillboardGuiDistanceStepping2";
  dword_2A68238 = FLog::RegisterFlag("BillboardGuiDistanceStepping2", &stru_2A68228, FastVarType::FASTVARTYPE_STATIC);
  stru_2A68240.value = 0;
  stru_2A68240.name = "FixDistanceCheck";
  dword_2A68250 = FLog::RegisterFlag("FixDistanceCheck", &stru_2A68240, FastVarType::FASTVARTYPE_STATIC);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr((RBX::BillboardGui *)"FixDistanceCheck");
  v1 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v32.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v32);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A68258,
    DescriptorPtr,
    v1,
    "Adornee",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A68258._vptr$Descriptor = (int (**)(void))&off_292A2E8;
  qword_2A682A8 = (__int64)&off_292A3A8;
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_292A488;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::BillboardGui::getAdorneeDangerous;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::BillboardGui::setAdornee;
  qword_2A682B0 = (__int64)v2;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::BillboardGui,RBX::Instance>::~RefPropDescriptor,
    &stru_2A68258,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setStudsOffset;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v32.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setStudsOffset;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,G3D::Vector3> *)&stru_2A682B8,
    "StudsOffset",
    &stru_458781.gap0,
    RBX::BillboardGui::getStudsOffset,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A682B8,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setExtentsOffset;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v32.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setExtentsOffset;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,G3D::Vector3> *)&stru_2A68310,
    "ExtentsOffset",
    &stru_458781.gap0,
    RBX::BillboardGui::getExtentsOffset,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A68310,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setStudsOffsetWorldSpace;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v32.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setStudsOffsetWorldSpace;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,G3D::Vector3> *)&stru_2A68368,
    "StudsOffsetWorldSpace",
    &stru_458781.gap0,
    RBX::BillboardGui::getStudsOffsetWorldSpace,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A68368,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setExtentsOffsetWorldSpace;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v32.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setExtentsOffsetWorldSpace;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,G3D::Vector3> *)&stru_2A683C0,
    "ExtentsOffsetWorldSpace",
    &stru_458781.gap0,
    RBX::BillboardGui::getExtentsOffsetWorldSpace,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A683C0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::BillboardGui *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_292A6C8;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::BillboardGui::getSizeOffset;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::BillboardGui::setSizeOffset;
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v32.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v32);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A68418,
    v3,
    v5,
    "SizeOffset",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A68418._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A68468 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A68418.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A68418._vptr$Descriptor + 3))(&stru_2A68418) )
    *((_BYTE *)&stru_2A68418.security + 4) &= 0xF3u;
  stru_2A68418._vptr$Descriptor = (int (**)(void))&off_292A608;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A68418,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::BillboardGui *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_292A7E8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::BillboardGui::getSize;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::BillboardGui::setSize;
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v32.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v32);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A68470,
    v6,
    v8,
    "Size",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None,
    0);
  stru_2A68470._vptr$Descriptor = (int (**)(void))&off_28E1008;
  qword_2A684C0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A68470.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A68470._vptr$Descriptor + 3))(&stru_2A68470) )
    *((_BYTE *)&stru_2A68470.security + 4) &= 0xF3u;
  stru_2A68470._vptr$Descriptor = (int (**)(void))&off_292A728;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2A68470,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setActive;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v32.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setActive;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,bool>::PropDescriptor<bool (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,bool> *)&stru_2A684C8,
    &stru_47B7CA.gap0,
    &stru_458781.gap0,
    RBX::BillboardGui::getActive,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A684C8,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setAlwaysOnTop;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v32.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setAlwaysOnTop;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,bool>::PropDescriptor<bool (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,bool> *)&stru_2A68520,
    "AlwaysOnTop",
    &stru_458781.gap0,
    RBX::BillboardGui::getAlwaysOnTop,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A68520,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setLightInfluence;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v32.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setLightInfluence;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,float>::PropDescriptor<float (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,float> *)&stru_2A68578,
    "LightInfluence",
    &stru_458781.gap0,
    RBX::BillboardGui::getLightInfluence,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A68578,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = Class_getDescriptorPtr((RBX::BillboardGui *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v10 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v32.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v32);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A685D0,
    v9,
    v10,
    "PlayerToHideFrom",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesj,
    RBX::Security::Permissions::None,
    0);
  stru_2A685D0._vptr$Descriptor = (int (**)(void))&off_292A2E8;
  qword_2A68620 = (__int64)&off_292A3A8;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_292A488;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::BillboardGui::getPlayerToHideFrom;
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::BillboardGui::setPlayerToHideFrom;
  qword_2A68628 = (__int64)v11;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::BillboardGui,RBX::Instance>::~RefPropDescriptor,
    &stru_2A685D0,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setMaxDistance;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v32.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setMaxDistance;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,float>::PropDescriptor<float (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,float> *)&stru_2A68630,
    "MaxDistance",
    &stru_458781.gap0,
    RBX::BillboardGui::getMaxDistance,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A68630,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setDistanceUpperLimit;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v32.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setDistanceUpperLimit;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,float>::PropDescriptor<float (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,float> *)&stru_2A68688,
    "DistanceUpperLimit",
    &stru_458781.gap0,
    RBX::BillboardGui::getDistanceUpperLimit,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A68688,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setDistanceLowerLimit;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v32.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setDistanceLowerLimit;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,float>::PropDescriptor<float (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,float> *)&stru_2A686E0,
    "DistanceLowerLimit",
    &stru_458781.gap0,
    RBX::BillboardGui::getDistanceLowerLimit,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A686E0,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setDistanceStep;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v32.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setDistanceStep;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,float>::PropDescriptor<float (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,float> *)&stru_2A68738,
    "DistanceStep",
    &stru_458781.gap0,
    RBX::BillboardGui::getDistanceStep,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A68738,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::BillboardGui *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v13 = (char *)operator new(0x18u);
  *(_QWORD *)v13 = &off_292AA88;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::BillboardGui::getCurrentDistance;
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v14 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v32.flags;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v32);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A68790,
    v12,
    v14,
    "CurrentDistance",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributeso,
    RBX::Security::Permissions::None,
    0);
  stru_2A68790._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A687E0 = (__int64)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&stru_2A68790.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A68790._vptr$Descriptor + 3))(&stru_2A68790) )
    *((_BYTE *)&stru_2A68790.security + 4) &= 0xF3u;
  stru_2A68790._vptr$Descriptor = (int (**)(void))&off_292A968;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A68790,
    &dso_handle);
  v32.isDeprecated = 0;
  v32.preferred = 0;
  v32.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setClipping;
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v32.isDeprecated;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BillboardGui::setClipping;
  RBX::Reflection::PropDescriptor<RBX::BillboardGui,bool>::PropDescriptor<bool (RBX::BillboardGui::*)(void)const,void (RBX::BillboardGui::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::BillboardGui,bool> *)&stru_2A687E8,
    "ClipsDescendants",
    "Behavior",
    (bool (*)(const RBX::BillboardGui *))((char *)&inputbuff.encodingTable[22].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    attributesp,
    0,
    *(__int64 *)&v32.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A687E8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


