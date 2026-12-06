// Address: 0x1625150 | Name: _ZNK3RBX9FloorWire7getFromEv
RBX::PartInstance *__fastcall RBX::FloorWire::getFrom(const RBX::FloorWire *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::PartInstance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::PartInstance *)*((_QWORD *)this + 24);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x16251c0 | Name: _ZN3RBX9FloorWire7setFromEPNS_12PartInstanceE
void __fastcall RBX::FloorWire::setFrom(RBX::FloorWire *this, RBX::PartInstance *value)
{
  RBX::FloorWire::setPartInstance(this, (boost::weak_ptr<RBX::PartInstance> *)this + 12, value, &prop);
}


// Address: 0x16251e0 | Name: _ZNK3RBX9FloorWire5getToEv
RBX::PartInstance *__fastcall RBX::FloorWire::getTo(const RBX::FloorWire *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::PartInstance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::PartInstance *)*((_QWORD *)this + 26);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x1625250 | Name: _ZN3RBX9FloorWire5setToEPNS_12PartInstanceE
void __fastcall RBX::FloorWire::setTo(RBX::FloorWire *this, RBX::PartInstance *value)
{
  RBX::FloorWire::setPartInstance(this, (boost::weak_ptr<RBX::PartInstance> *)this + 13, value, &stru_2A351B0);
}


// Address: 0x1625270 | Name: _ZNK3RBX9FloorWire10getTextureEv
RBX::FloorWire *__fastcall RBX::FloorWire::getTexture(RBX::FloorWire *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 224);
  return this;
}


// Address: 0x16252a0 | Name: _ZNK3RBX9FloorWire14getTextureSizeEv
RBX::Vector2 __fastcall RBX::FloorWire::getTextureSize(const RBX::FloorWire *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 31);
}


// Address: 0x16252b0 | Name: _ZN3RBX9FloorWire14setTextureSizeEN3G3D7Vector2E
void __fastcall RBX::FloorWire::setTextureSize(RBX::FloorWire *this, __m128 textureSize)
{
  *((_DWORD *)this + 62) = textureSize.m128_i32[0];
  *((_DWORD *)this + 63) = _mm_shuffle_ps(textureSize, textureSize, 229).m128_u32[0];
}


// Address: 0x16252d0 | Name: _ZNK3RBX9FloorWire11getVelocityEv
float __fastcall RBX::FloorWire::getVelocity(const RBX::FloorWire *this)
{
  return *((float *)this + 64);
}


// Address: 0x16252e0 | Name: _ZN3RBX9FloorWire11setVelocityEf
void __fastcall RBX::FloorWire::setVelocity(RBX::FloorWire *this, float a2, float velocity)
{
  *((float *)this + 64) = a2;
}


// Address: 0x16252f0 | Name: _ZNK3RBX9FloorWire23getStudsBetweenTexturesEv
float __fastcall RBX::FloorWire::getStudsBetweenTextures(const RBX::FloorWire *this)
{
  return *((float *)this + 65);
}


// Address: 0x1625300 | Name: _ZN3RBX9FloorWire23setStudsBetweenTexturesEf
void __fastcall RBX::FloorWire::setStudsBetweenTextures(RBX::FloorWire *this, float a2, float spacing)
{
  if ( a2 > 0.0 )
    *((float *)this + 65) = a2;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A35318);
}


// Address: 0x1625320 | Name: _ZNK3RBX9FloorWire14getCycleOffsetEv
float __fastcall RBX::FloorWire::getCycleOffset(const RBX::FloorWire *this)
{
  return *((float *)this + 66);
}


// Address: 0x1625330 | Name: _ZN3RBX9FloorWire14setCycleOffsetEf
void __fastcall RBX::FloorWire::setCycleOffset(RBX::FloorWire *this, float a2, float cycleOffset)
{
  *((float *)this + 66) = a2;
}


// Address: 0x1625340 | Name: _ZNK3RBX9FloorWire13getWireRadiusEv
float __fastcall RBX::FloorWire::getWireRadius(const RBX::FloorWire *this)
{
  return *((float *)this + 67);
}


// Address: 0x1625350 | Name: _ZN3RBX9FloorWire13setWireRadiusEf
void __fastcall RBX::FloorWire::setWireRadius(RBX::FloorWire *this, float a2, float wireRadius)
{
  *((float *)this + 67) = a2;
}


// Address: 0x1625360 | Name: _ZN3RBX9FloorWireC2Ev
void __fastcall RBX::FloorWire::FloorWire(RBX::FloorWire *this)
{
  RBX::GuiBase3d::GuiBase3d((RBX::GuiBase3d *)this, "FloorWire");
  *(_QWORD *)this = &off_28CF198;
  *((_QWORD *)this + 16) = &off_28CF310;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28CEA30;
  *((_QWORD *)this + 16) = &off_28CEBB0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 30) = 0;
  *(_OWORD *)((char *)this + 248) = xmmword_3EAE30;
  *((_QWORD *)this + 33) = 0x3D80000000000000LL;
}


// Address: 0x1625420 | Name: _ZN3RBX9FloorWire15setPartInstanceERN5boost8weak_ptrINS_12PartInstanceEEEPS3_RKNS_10Reflection17RefPropDescriptorIS0_S3_EE
void __fastcall RBX::FloorWire::setPartInstance(
        RBX::FloorWire *this,
        boost::weak_ptr<RBX::PartInstance> *data,
        RBX::PartInstance *newValue,
        const RBX::FloorWire::PartProp *prop)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  RBX::PartInstance *px; // rbp
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *v13; // [rsp+8h] [rbp-40h] BYREF
  boost::detail::sp_counted_base *v14; // [rsp+10h] [rbp-38h]

  pi = data->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v9 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v9 == use_count )
      {
        px = data->px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != newValue )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( newValue )
  {
LABEL_11:
    RBX::shared_from<RBX::PartInstance>(&v13, newValue);
    data->px = v13;
    v11 = v14;
    v12 = data->pn.pi_;
    if ( v14 != v12 )
    {
      if ( v14 )
      {
        _InterlockedAdd(&v14->weak_count_, 1u);
        v12 = data->pn.pi_;
      }
      if ( v12 && !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      data->pn.pi_ = v11;
      v11 = v14;
    }
    if ( v11 && !_InterlockedSub(&v11->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, prop);
  }
}


// Address: 0x1625540 | Name: _ZN3RBX9FloorWire13render3dAdornEPNS_5AdornE
void __fastcall RBX::FloorWire::render3dAdorn(RBX::FloorWire *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *v2; // rcx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::shared_ptr<RBX::PartInstance>::element_type *v5; // r12
  boost::detail::sp_counted_base *v6; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  boost::shared_ptr<RBX::PartInstance>::element_type *v9; // r13
  RBX::FloorWire *v10; // rax
  RBX::FloorWire *v11; // rbp
  __int64 v12; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  RBX::Adorn *v15; // r14
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> from; // [rsp+8h] [rbp-80h] BYREF
  RBX::Camera *camera; // [rsp+18h] [rbp-70h]
  void *ptr[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v20; // [rsp+30h] [rbp-58h]
  boost::shared_ptr<RBX::PartInstance> to; // [rsp+40h] [rbp-48h] BYREF
  RBX::Adorn *v22; // [rsp+50h] [rbp-38h]

  from.px = 0;
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 25);
  from.pn.pi_ = v2;
  if ( v2 )
  {
    use_count = v2->use_count_;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&v2->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        v5 = (boost::shared_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 24);
        from.px = v5;
        goto LABEL_8;
      }
    }
    from.pn.pi_ = 0;
  }
  v5 = 0;
LABEL_8:
  to.px = 0;
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 27);
  to.pn.pi_ = v6;
  if ( v6 )
  {
    v7 = v6->use_count_;
    do
    {
      if ( !v7 )
      {
        to.pn.pi_ = 0;
        goto LABEL_19;
      }
      v8 = v7;
      v7 = _InterlockedCompareExchange(&v6->use_count_, v7 + 1, v7);
    }
    while ( v8 != v7 );
    v9 = (boost::shared_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 26);
    to.px = v9;
    if ( !v5 )
      goto LABEL_29;
  }
  else
  {
LABEL_19:
    v6 = 0;
    v9 = 0;
    if ( !v5 )
      goto LABEL_29;
  }
  if ( this && v9 )
  {
    v10 = (RBX::FloorWire *)*((_QWORD *)this + 11);
    v22 = adorn;
    if ( v10 )
    {
      do
      {
        v11 = v10;
        v10 = (RBX::FloorWire *)*((_QWORD *)v10 + 11);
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
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v11)->px;
      v15 = v22;
      if ( px )
      {
        camera = (RBX::Camera *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))px->_vptr$EventSource
                                 + 50))(px);
        if ( camera )
        {
          if ( RBX::DataModel::get(v5) )
          {
            if ( RBX::DataModel::get(v9) )
            {
              *(_OWORD *)ptr = 0;
              v20 = 0;
              RBX::FloorWire::buildTrailSegments(
                this,
                (const RBX::Workspace *)px,
                &from,
                &to,
                (std::vector<G3D::Vector3> *)ptr);
              adorn = (RBX::Adorn *)px;
              RBX::FloorWire::drawSegments(
                this,
                (const RBX::Workspace *)px,
                camera,
                (const std::vector<G3D::Vector3> *)ptr,
                v15);
              if ( ptr[0] )
              {
                ptr[1] = ptr[0];
                operator delete(ptr[0]);
              }
            }
          }
        }
      }
    }
  }
LABEL_29:
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Adorn *))v6->_vptr$sp_counted_base + 2))(
        v6,
        adorn);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  pi = from.pn.pi_;
  if ( from.pn.pi_ && !_InterlockedSub(&from.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Adorn *))pi->_vptr$sp_counted_base + 2))(pi, adorn);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1625810 | Name: _ZN3RBX9FloorWire18buildTrailSegmentsEPKNS_9WorkspaceERKN5boost10shared_ptrINS_12PartInstanceEEES9_PNSt3__16vectorIN3G3D7Vector3ENSA_9allocatorISD_EEEE
void __fastcall RBX::FloorWire::buildTrailSegments(
        RBX::FloorWire *this,
        const RBX::Workspace *workspace,
        const boost::shared_ptr<RBX::PartInstance> *from,
        const boost::shared_ptr<RBX::PartInstance> *to,
        std::vector<G3D::Vector3> *out)
{
  __m128 v8; // xmm0
  float v9; // xmm1_4
  __m128 v10; // xmm2
  float v11; // xmm1_4
  float v12; // xmm1_4
  RBX::ContactManager *v13; // rbx
  RBX::Primitive *primitive; // rbx
  RBX::Vector3 *v15; // r15
  RBX::Vector3 *v16; // rax
  RBX::Vector3 *v17; // rbp
  signed __int64 v18; // r15
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  __int64 v21; // r14
  unsigned __int64 v22; // rax
  char *v23; // rax
  RBX::Vector3 *v24; // rsi
  char *v25; // r14
  RBX::Primitive *v26; // rbx
  float v27; // xmm1_4
  __int64 v28; // rbp
  __int64 v29; // rax
  RBX::FloorWire *v30; // rbx
  RBX::Vector3 *v31; // r15
  signed __int64 v32; // rbp
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rax
  __int64 v35; // r14
  unsigned __int64 v36; // rax
  char *v37; // rax
  float *v38; // rsi
  char *v39; // r14
  RBX::FloorWire *v40; // r14
  RBX::Vector3 *v41; // rbp
  RBX::Vector3 *v42; // rax
  __int64 v43; // rcx
  RBX::Vector3 *v44; // rax
  __int64 v45; // rbp
  RBX::Workspace *v46; // rbx
  RBX::Vector3 *v47; // rsi
  signed __int64 v48; // rbp
  unsigned __int64 v49; // rbx
  int v50; // xmm1_4
  unsigned __int64 v51; // r13
  char *v52; // rax
  char *v53; // rbx
  char *v54; // r15
  char *v55; // r13
  char *v56; // rbx
  RBX::Vector3 *v57; // rbx
  RBX::Vector3 *v58; // rax
  RBX::Vector3 *v59; // rax
  RBX::Vector3 *v60; // rbp
  RBX::Vector3 *v61; // rax
  RBX::Vector3 *v62; // r14
  signed __int64 v63; // rbp
  unsigned __int64 v64; // rbx
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rax
  char *v67; // rax
  RBX::Vector3 *v68; // rsi
  char *v69; // r15
  struct _Unwind_Exception *v70; // rax
  RBX::Vector3 v71; // [rsp+0h] [rbp-F8h] BYREF
  float z; // [rsp+Ch] [rbp-ECh]
  RBX::Vector3 dest; // [rsp+10h] [rbp-E8h] BYREF
  RBX::Primitive *v74; // [rsp+20h] [rbp-D8h]
  __int64 v75; // [rsp+28h] [rbp-D0h]
  RBX::Workspace *v76; // [rsp+30h] [rbp-C8h]
  RBX::Vector3 hitPoint; // [rsp+38h] [rbp-C0h] BYREF
  RBX::RaycastResult ray; // [rsp+48h] [rbp-B0h] BYREF
  __m128i v79; // [rsp+70h] [rbp-88h]
  RBX::FloorWire *v80; // [rsp+80h] [rbp-78h]
  RBX::ContactManager *v81; // [rsp+88h] [rbp-70h]
  RBX::HitTestFilter filter; // [rsp+90h] [rbp-68h] BYREF
  RBX::RbxRay worldRay; // [rsp+98h] [rbp-60h] BYREF
  RBX::RaycastParams raycastParams; // [rsp+B0h] [rbp-48h] BYREF

  v71 = *(RBX::Vector3 *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *))from->px->_vptr$EventSource
                          + 49))(from->px);
  dest = *(RBX::Vector3 *)(*((__int64 (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *))to->px->_vptr$EventSource
                           + 49))(to->px);
  v8 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v71.x, (__m128)*(unsigned __int64 *)&dest.x);
  v9 = v71.z - dest.z;
  v10 = _mm_mul_ps(v8, v8);
  if ( fsqrt((float)(v9 * v9) + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0])) < 0.40000001 )
    return;
  *(RBX::Vector3 *)&ray.primitive = dest;
  _mm_storel_ps((double *)&ray.hitResult.position.y, v8);
  ray.hitResult.normal.x = v9;
  RBX::FloorWire::computeSurfacePosition(from, (const RBX::RbxRay *)&ray, &v71);
  v79 = (__m128i)*(unsigned __int64 *)&v71.x;
  z = v71.z;
  v11 = dest.z - v71.z;
  *(RBX::Vector3 *)&ray.primitive = v71;
  _mm_storel_ps(
    (double *)&ray.hitResult.position.y,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&dest.x, (__m128)*(unsigned __int64 *)&v71.x));
  ray.hitResult.normal.x = v11;
  RBX::FloorWire::computeSurfacePosition(to, (const RBX::RbxRay *)&ray, &dest);
  v12 = dest.y - *(float *)_mm_shuffle_epi32(v79, 229).m128i_i32;
  v13 = *(RBX::ContactManager **)(*((_QWORD *)workspace + 59) + 784LL);
  worldRay.m_origin = v71;
  worldRay.m_direction.x = 0.0;
  worldRay.m_direction.y = -fsqrt(
                              (float)((float)(dest.z - z) * (float)(dest.z - z))
                            + (float)((float)(v12 * v12)
                                    + (float)((float)(dest.x - *(float *)v79.m128i_i32)
                                            * (float)(dest.x - *(float *)v79.m128i_i32))));
  worldRay.m_direction.z = 0.0;
  *(_QWORD *)&hitPoint.x = 0;
  hitPoint.z = 0.0;
  filter._vptr$HitTestFilter = (int (**)(void))&off_28CE9A8;
  v80 = this;
  v81 = v13;
  if ( stru_2AAF2E8.value )
  {
    memset(&ray.hitResult, 0, sizeof(ray.hitResult));
    raycastParams.filter = &filter;
    *(_WORD *)&raycastParams.ignoreWater = 0;
    raycastParams.sourceCollisionGroup = 0;
    raycastParams.favorSet = 0;
    if ( RBX::ContactManager::getHit(v13, &worldRay, &raycastParams, &ray) )
    {
      primitive = ray.primitive;
      hitPoint = ray.hitResult.position;
    }
    else
    {
      primitive = 0;
    }
  }
  else
  {
    primitive = RBX::ContactManager::getHit_DEPRICATED(
                  v13,
                  &worldRay,
                  0,
                  &filter,
                  &hitPoint,
                  0,
                  0,
                  &stru_2AAF2FC,
                  dword_2AAF308,
                  0,
                  0,
                  0);
  }
  v15 = (RBX::Vector3 *)*((_QWORD *)out + 1);
  v16 = (RBX::Vector3 *)*((_QWORD *)out + 2);
  v76 = workspace;
  v75 = 0x1555555555555555LL;
  if ( v15 != v16 )
  {
    *v15 = v71;
    *((_QWORD *)out + 1) += 12LL;
    if ( !primitive )
      goto LABEL_56;
    goto LABEL_21;
  }
  v74 = primitive;
  v17 = *(RBX::Vector3 **)out;
  v18 = (signed __int64)v15 - *(_QWORD *)out;
  v19 = 0xAAAAAAAAAAAAAAABLL * (v18 >> 2);
  if ( v19 + 1 > 0x1555555555555555LL )
  {
    std::__vector_base_common<true>::__throw_length_error(out);
LABEL_73:
    std::__vector_base_common<true>::__throw_length_error(out);
    goto LABEL_74;
  }
  v20 = 0xAAAAAAAAAAAAAAABLL * (((char *)v16 - (char *)v17) >> 2);
  v21 = 0x1555555555555555LL;
  if ( v20 >= 0xAAAAAAAAAAAAAAALL )
    goto LABEL_15;
  v22 = 2 * v20;
  if ( v22 < v19 + 1 )
    v22 = v19 + 1;
  v21 = v22;
  if ( v22 )
  {
LABEL_15:
    v23 = (char *)operator new(12 * v21);
  }
  else
  {
    v21 = 0;
    v23 = 0;
  }
  v24 = (RBX::Vector3 *)&v23[4 * (v18 >> 2)];
  v25 = &v23[12 * v21];
  *v24 = v71;
  if ( v18 > 0 )
    memcpy(&v24[v18 / -12], v17, v18);
  *(_QWORD *)out = &v24[v18 / -12];
  *((_QWORD *)out + 1) = v24 + 1;
  *((_QWORD *)out + 2) = v25;
  v26 = v74;
  if ( v17 )
    operator delete(v17);
  if ( v26 )
  {
LABEL_21:
    v27 = hitPoint.y + 0.2;
    v28 = *((_QWORD *)out + 1);
    v29 = *((_QWORD *)out + 2);
    *(float *)&v74 = hitPoint.y + 0.2;
    if ( v28 == v29 )
    {
      v31 = *(RBX::Vector3 **)out;
      v32 = v28 - *(_QWORD *)out;
      v33 = 0xAAAAAAAAAAAAAAABLL * (v32 >> 2);
      if ( v33 + 1 > 0x1555555555555555LL )
      {
LABEL_74:
        std::__vector_base_common<true>::__throw_length_error(out);
LABEL_75:
        std::__vector_base_common<true>::__throw_length_error(out);
        _Unwind_Resume(v70);
      }
      v34 = 0xAAAAAAAAAAAAAAABLL * ((v29 - (__int64)v31) >> 2);
      v35 = 0x1555555555555555LL;
      if ( v34 >= 0xAAAAAAAAAAAAAAALL )
        goto LABEL_28;
      v36 = 2 * v34;
      if ( v36 < v33 + 1 )
        v36 = v33 + 1;
      v35 = v36;
      if ( v36 )
      {
LABEL_28:
        v37 = (char *)operator new(12 * v35);
        v27 = *(float *)&v74;
      }
      else
      {
        v35 = 0;
        v37 = 0;
      }
      v38 = (float *)&v37[4 * (v32 >> 2)];
      v39 = &v37[12 * v35];
      *v38 = *(float *)v79.m128i_i32;
      v38[1] = v27;
      v38[2] = z;
      if ( v32 > 0 )
        memcpy(&v38[3 * (v32 / -12)], v31, v32);
      *(_QWORD *)out = &v38[3 * (v32 / -12)];
      *((_QWORD *)out + 1) = v38 + 3;
      *((_QWORD *)out + 2) = v39;
      v30 = v80;
      if ( v31 )
        operator delete(v31);
    }
    else
    {
      *(_DWORD *)v28 = v79.m128i_i32[0];
      *(float *)(v28 + 4) = v27;
      *(float *)(v28 + 8) = z;
      *((_QWORD *)out + 1) += 12LL;
      v30 = v80;
    }
    v40 = v30;
    if ( !RBX::FloorWire::incrementalBuildSegments(v30, v76, v81, &dest, 1, out) )
    {
      v41 = *(RBX::Vector3 **)out;
      v42 = (RBX::Vector3 *)*((_QWORD *)out + 2);
      *((_QWORD *)out + 1) = *(_QWORD *)out;
      if ( v42 == v41 )
      {
        v44 = (RBX::Vector3 *)operator new(0xCu);
        v43 = (__int64)&v44[1];
        *v44 = v71;
        *(_QWORD *)out = v44;
        *((_QWORD *)out + 1) = v44 + 1;
        *((_QWORD *)out + 2) = v44 + 1;
        if ( v41 )
        {
          operator delete(v41);
          v43 = *((_QWORD *)out + 1);
        }
      }
      else
      {
        *v41 = v71;
        v43 = *((_QWORD *)out + 1) + 12LL;
        *((_QWORD *)out + 1) = v43;
      }
      v45 = *((_QWORD *)out + 2);
      if ( v43 == v45 )
      {
        v47 = *(RBX::Vector3 **)out;
        v48 = v45 - *(_QWORD *)out;
        v49 = 0xAAAAAAAAAAAAAAABLL * (v48 >> 2);
        v50 = (int)v74;
        if ( v49 + 1 > 0x1555555555555555LL )
          goto LABEL_75;
        v51 = 0x1555555555555555LL;
        if ( v49 >= 0xAAAAAAAAAAAAAAALL )
          goto LABEL_45;
        v51 = 0x5555555555555556LL * (v48 >> 2);
        if ( v51 < v49 + 1 )
          v51 = v49 + 1;
        if ( v51 )
        {
LABEL_45:
          v52 = (char *)operator new(12 * v51);
          v50 = (int)v74;
        }
        else
        {
          v51 = 0;
          v52 = 0;
        }
        v53 = &v52[4 * (v48 >> 2)];
        v54 = &v52[12 * v51];
        *(_DWORD *)v53 = v79.m128i_i32[0];
        *((_DWORD *)v53 + 1) = v50;
        *((float *)v53 + 2) = z;
        v55 = v53 + 12;
        v56 = &v53[12 * (v48 / -12)];
        if ( v48 > 0 )
          memcpy(v56, v47, v48);
        *(_QWORD *)out = v56;
        *((_QWORD *)out + 1) = v55;
        *((_QWORD *)out + 2) = v54;
        v46 = v76;
        if ( v47 )
          operator delete(v47);
      }
      else
      {
        *(_DWORD *)v43 = v79.m128i_i32[0];
        *(_DWORD *)(v43 + 4) = (_DWORD)v74;
        *(float *)(v43 + 8) = z;
        *((_QWORD *)out + 1) += 12LL;
        v46 = v76;
      }
      if ( !RBX::FloorWire::incrementalBuildSegments(v40, v46, v81, &dest, 0, out) )
      {
        v57 = *(RBX::Vector3 **)out;
        v58 = (RBX::Vector3 *)*((_QWORD *)out + 2);
        *((_QWORD *)out + 1) = *(_QWORD *)out;
        if ( v58 == v57 )
        {
          v59 = (RBX::Vector3 *)operator new(0xCu);
          *v59 = v71;
          *(_QWORD *)out = v59;
          *((_QWORD *)out + 1) = v59 + 1;
          *((_QWORD *)out + 2) = v59 + 1;
          if ( v57 )
            operator delete(v57);
        }
        else
        {
          *v57 = v71;
          *((_QWORD *)out + 1) += 12LL;
        }
      }
    }
  }
LABEL_56:
  v60 = (RBX::Vector3 *)*((_QWORD *)out + 1);
  v61 = (RBX::Vector3 *)*((_QWORD *)out + 2);
  if ( v60 != v61 )
  {
    *v60 = dest;
    *((_QWORD *)out + 1) += 12LL;
    return;
  }
  v62 = *(RBX::Vector3 **)out;
  v63 = (signed __int64)v60 - *(_QWORD *)out;
  v64 = 0xAAAAAAAAAAAAAAABLL * (v63 >> 2);
  if ( v64 + 1 > 0x1555555555555555LL )
    goto LABEL_73;
  v65 = 0xAAAAAAAAAAAAAAABLL * (((char *)v61 - (char *)v62) >> 2);
  if ( v65 >= 0xAAAAAAAAAAAAAAALL )
    goto LABEL_63;
  v66 = 2 * v65;
  if ( v66 < v64 + 1 )
    v66 = v64 + 1;
  v75 = v66;
  if ( v66 )
  {
LABEL_63:
    v67 = (char *)operator new(12 * v75);
  }
  else
  {
    v75 = 0;
    v67 = 0;
  }
  v68 = (RBX::Vector3 *)&v67[4 * (v63 >> 2)];
  v69 = &v67[12 * v75];
  *v68 = dest;
  if ( v63 > 0 )
    memcpy(&v68[v63 / -12], v62, v63);
  *(_QWORD *)out = &v68[v63 / -12];
  *((_QWORD *)out + 1) = v68 + 1;
  *((_QWORD *)out + 2) = v69;
  if ( v62 )
    operator delete(v62);
}


// Address: 0x1626180 | Name: _ZN3RBX9FloorWire12drawSegmentsEPKNS_9WorkspaceEPKNS_6CameraERKNSt3__16vectorIN3G3D7Vector3ENS7_9allocatorISA_EEEEPNS_5AdornE
void __fastcall RBX::FloorWire::drawSegments(
        RBX::FloorWire *this,
        const RBX::Workspace *workspace,
        const RBX::Camera *camera,
        const std::vector<G3D::Vector3> *segments,
        RBX::Adorn *adorn)
{
  float v5; // xmm8_4
  float v7; // xmm0_4
  const G3D::Color3 *v8; // rax
  float v9; // xmm0_4
  __int64 v10; // r15
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  unsigned __int64 v13; // rbp
  const std::vector<G3D::Vector3> *v14; // r13
  __m128 v15; // xmm1
  __m128 v16; // xmm0
  float v17; // xmm3_4
  __m128 v18; // xmm4
  __m128 v19; // xmm5
  float v20; // xmm2_4
  __m128 v21; // xmm4
  __m128 v22; // xmm4
  RBX::Instance *v23; // r12
  float v24; // xmm0_4
  unsigned __int64 v25; // rax
  float v26; // [rsp+20h] [rbp-138h]
  float v27; // [rsp+24h] [rbp-134h]
  RBX::TextureId *texture; // [rsp+38h] [rbp-120h]
  _DWORD v30[4]; // [rsp+40h] [rbp-118h] BYREF
  RBX::Color4 color; // [rsp+50h] [rbp-108h] BYREF
  __int128 v32; // [rsp+60h] [rbp-F8h] BYREF
  void *ptr[2]; // [rsp+70h] [rbp-E8h]
  int v34; // [rsp+80h] [rbp-D8h]
  void *v35; // [rsp+84h] [rbp-D4h] BYREF
  void *v36; // [rsp+88h] [rbp-D0h]
  char v37; // [rsp+90h] [rbp-C8h]
  void *v38; // [rsp+A0h] [rbp-B8h]
  RBX::Vector2 *textureSize; // [rsp+B0h] [rbp-A8h]
  RBX::Camera *v40; // [rsp+B8h] [rbp-A0h]
  RBX::Instance *instance; // [rsp+C0h] [rbp-98h]
  RBX::Vector3 *toPosition; // [rsp+C8h] [rbp-90h]
  G3D::CoordinateFrame v43; // [rsp+D0h] [rbp-88h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+100h] [rbp-58h] BYREF

  v40 = camera;
  if ( *(_QWORD *)segments != *((_QWORD *)segments + 1) )
  {
    v7 = 1.0 - *((float *)this + 45);
    v30[0] = *((_DWORD *)this + 42);
    v30[1] = *((_DWORD *)this + 43);
    v30[2] = *((_DWORD *)this + 44);
    *(float *)&v30[3] = v7;
    v8 = G3D::Color3::white();
    v9 = 1.0 - *((float *)this + 45);
    color.r = v8->r;
    color.g = v8->g;
    color.b = v8->b;
    color.a = v9;
    v26 = 0.0;
    G3D::Matrix3::Matrix3(&rkMatrix, 0.0, 1.0, 0.0, 1.0, 0.0, -1.0, 0.0, v5, 0.0);
    v10 = *(_QWORD *)segments;
    v11 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)segments + 1) - *(_QWORD *)segments) >> 2);
    if ( v11 != 1 )
    {
      texture = (RBX::FloorWire *)((char *)this + 224);
      instance = (RBX::Instance *)this;
      textureSize = (RBX::Vector2 *)((char *)this + 248);
      v12 = 12 * v11 - 12;
      v13 = v11 - 1;
      v14 = segments;
      while ( 1 )
      {
        v15 = (__m128)_mm_loadl_epi64((const __m128i *)(v10 + v12));
        v16 = (__m128)_mm_loadl_epi64((const __m128i *)(v10 + v12 - 12));
        v17 = *(float *)_mm_shuffle_epi32((__m128i)v15, 229).m128i_i32
            - *(float *)_mm_shuffle_epi32((__m128i)v16, 229).m128i_i32;
        v18 = (__m128)*(unsigned int *)(v10 + v12 + 8);
        v19 = (__m128)*(unsigned int *)(v10 + v12 - 4);
        v20 = v19.m128_f32[0] + v18.m128_f32[0];
        v21 = _mm_sub_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v18, v15, 0), v15, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v19, v16, 0), v16, 226));
        v22 = _mm_mul_ps(v21, v21);
        v27 = fsqrt(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] + (float)((float)(v17 * v17) + v22.m128_f32[0]));
        *(_OWORD *)&v43.rotation.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&v43.rotation.elt[1][1] = 0x3F800000u;
        v43.rotation.elt[2][2] = 1.0;
        _mm_storel_ps((double *)&v43.translation.x, _mm_mul_ps(_mm_add_ps(v16, v15), *(__m128 *)&stru_3EB1B0.x));
        v43.translation.z = v20 * 0.5;
        toPosition = (RBX::Vector3 *)(v10 + v12);
        G3D::CoordinateFrame::lookAt(&v43, (const G3D::Vector3 *)(v10 + v12));
        G3D::Matrix3::operator*=(&v43.rotation, &rkMatrix);
        (*(void (__fastcall **)(RBX::Adorn *, G3D::CoordinateFrame *))(*(_QWORD *)adorn + 176LL))(adorn, &v43);
        v23 = instance;
        (*(void (__fastcall **)(RBX::Adorn *, _DWORD *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
          adorn,
          v30,
          1,
          *((float *)&instance[2].weak_this_.px + 1),
          v27);
        if ( v13 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v14 + 1) - *(_QWORD *)v14) >> 2) - 1 )
        {
          v32 = 0x3F800000u;
          *(_OWORD *)ptr = 0x3F800000u;
          v34 = 1065353216;
          _mm_storel_ps((double *)&v35, (__m128)0LL);
          HIDWORD(v36) = 0;
          (*(void (__fastcall **)(RBX::Adorn *, __int128 *))(*(_QWORD *)adorn + 176LL))(adorn, &v32);
          v24 = *((float *)&v23[2].weak_this_.px + 1) * 1.1;
          *(_QWORD *)&v32 = 0;
          DWORD2(v32) = 0;
          *(_QWORD *)&v32 = *(_QWORD *)(v10 + v12);
          DWORD2(v32) = *(_DWORD *)(v10 + v12 + 8);
          *((float *)&v32 + 3) = v24;
          (*(void (__fastcall **)(RBX::Adorn *, __int128 *, _DWORD *))(*(_QWORD *)adorn + 200LL))(adorn, &v32, v30);
        }
        v25 = *(unsigned __int8 *)texture;
        if ( (v25 & 1) != 0 )
        {
          if ( !v23[1].ancestryChangedSignal.head.px )
          {
LABEL_9:
            if ( v13 == 1 )
              return;
            goto LABEL_4;
          }
        }
        else if ( !(v25 >> 1) )
        {
          goto LABEL_9;
        }
        RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)&v32, v23, stru_2A35210.name);
        RBX::FloorWire::renderInternal(
          (const RBX::Workspace *)&v32,
          v40,
          (const RBX::Vector3 *)(v10 + v12 - 12),
          toPosition,
          texture,
          (const RBX::InstanceIdentifier *)&v32,
          textureSize,
          *(float *)&v23[2]._vptr$EventSource,
          *((float *)&v23[2]._vptr$EventSource + 1),
          (float)(v26 / *((float *)&v23[2]._vptr$EventSource + 1)) + *(float *)&v23[2].weak_this_.px,
          &color,
          adorn);
        if ( (v37 & 1) != 0 )
        {
          operator delete(v38);
          if ( ((__int64)ptr[1] & 1) == 0 )
          {
LABEL_14:
            if ( (v32 & 1) == 0 )
              goto LABEL_16;
LABEL_15:
            operator delete(ptr[0]);
            goto LABEL_16;
          }
        }
        else if ( ((__int64)ptr[1] & 1) == 0 )
        {
          goto LABEL_14;
        }
        operator delete(v36);
        if ( (v32 & 1) != 0 )
          goto LABEL_15;
LABEL_16:
        v26 = fmodf(v26 + v27, *((float *)&v23[2]._vptr$EventSource + 1));
        if ( v13 == 1 )
          return;
LABEL_4:
        --v13;
        v14 = segments;
        v10 = *(_QWORD *)segments;
        v12 -= 12;
      }
    }
  }
}


// Address: 0x1626670 | Name: _ZThn128_N3RBX9FloorWire13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::FloorWire::render3dAdorn(RBX::FloorWire *this, RBX::Adorn *adorn)
{
  RBX::FloorWire::render3dAdorn((RBX::FloorWire *)((char *)this - 128), adorn);
}


// Address: 0x1626680 | Name: _ZN3RBX9FloorWire22computeSurfacePositionERKN5boost10shared_ptrINS_12PartInstanceEEERKNS_6RbxRayEPN3G3D7Vector3E
void __fastcall RBX::FloorWire::computeSurfacePosition(
        const boost::shared_ptr<RBX::PartInstance> *part,
        const RBX::RbxRay *ray,
        RBX::Vector3 *out)
{
  __m128 v3; // xmm0
  __m128 v5; // xmm3
  float v6; // xmm0_4
  float v7; // xmm3_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  float v14; // xmm3_4
  float v15; // [rsp+8h] [rbp-50h]
  float v16; // [rsp+Ch] [rbp-4Ch]
  float v17; // [rsp+10h] [rbp-48h]
  _BYTE v18[4]; // [rsp+2Ch] [rbp-2Ch] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+38h] [rbp-20h]
  RBX::Vector3 PartSizeUi; // 0:kr30_12.12

  (*((void (__fastcall **)(__int64 *, boost::shared_ptr<RBX::PartInstance>::element_type *, const RBX::RbxRay *, _BYTE *))part->px->_vptr$EventSource
   + 68))(
    &v19,
    part->px,
    ray,
    v18);
  if ( v19 )
  {
    PartSizeUi = RBX::PartInstance::getPartSizeUi(part->px);
    v3.m128_i32[0] = LODWORD(PartSizeUi.x);
    v3.m128_i32[1] = LODWORD(PartSizeUi.y);
    v5 = v3;
    v6 = PartSizeUi.x * 0.5;
    v7 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0] * 0.5;
    v8 = PartSizeUi.z * 0.5;
    switch ( v20 )
    {
      case 0:
        v16 = 0.0;
        v17 = 0.0;
        v15 = v6 + 0.2;
        goto LABEL_14;
      case 1:
        v15 = 0.0;
        v17 = v7 + 0.2;
        v16 = 0.0;
        goto LABEL_14;
      case 2:
        v15 = 0.0;
        v16 = v8 + 0.2;
        goto LABEL_12;
      case 3:
        v15 = -0.2 - v6;
        goto LABEL_10;
      case 4:
        v15 = 0.0;
        v9 = -0.2 - v7;
        v16 = 0.0;
        goto LABEL_13;
      case 5:
        v15 = 0.0;
        v10 = -0.2 - v8;
        goto LABEL_11;
      default:
        v15 = 0.0;
LABEL_10:
        v10 = 0.0;
LABEL_11:
        v16 = v10;
LABEL_12:
        v9 = 0.0;
LABEL_13:
        v17 = v9;
LABEL_14:
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part->px);
        v12 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
        v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] * v16)
                                + (float)((float)(CoordinateFrame->rotation.elt[0][1] * v17)
                                        + (float)(CoordinateFrame->rotation.elt[0][0] * v15)))
                        + CoordinateFrame->translation.x;
        v13 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
        v13.m128_f32[0] = (float)((float)(v13.m128_f32[0] * v16)
                                + (float)((float)(CoordinateFrame->rotation.elt[1][1] * v17)
                                        + (float)(CoordinateFrame->rotation.elt[1][0] * v15)))
                        + CoordinateFrame->translation.y;
        v14 = (float)((float)(v16 * CoordinateFrame->rotation.elt[2][2])
                    + (float)((float)(v17 * CoordinateFrame->rotation.elt[2][1])
                            + (float)(v15 * CoordinateFrame->rotation.elt[2][0])))
            + CoordinateFrame->translation.z;
        _mm_storel_ps((double *)&out->x, _mm_unpacklo_ps(v12, v13));
        out->z = v14;
        break;
    }
  }
}


// Address: 0x1626860 | Name: _ZN3RBX9FloorWire24incrementalBuildSegmentsEPKNS_9WorkspaceEPKNS_14ContactManagerERKN3G3D7Vector3EbPNSt3__16vectorIS8_NSB_9allocatorIS8_EEEE
bool __fastcall RBX::FloorWire::incrementalBuildSegments(
        RBX::FloorWire *this,
        const RBX::Workspace *workspace,
        const RBX::ContactManager *contactManager,
        const RBX::Vector3 *dest,
        bool moveInX,
        std::vector<G3D::Vector3> *out)
{
  __int64 v10; // r13
  G3D::Vector3 *v11; // r12
  __m128 x_low; // xmm0
  __m128 z_low; // xmm1
  __m128 v14; // xmm1
  __m128 v15; // xmm1
  bool result; // al
  float v17; // xmm2_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  RBX::Primitive *primitive; // rcx
  __m128 v21; // xmm2
  float *v22; // rdx
  RBX::Vector3 *p_hitPoint; // rcx
  __m128 v24; // xmm0
  __m128 v25; // xmm0
  float v26; // xmm1_4
  __m128 v27; // xmm2
  unsigned __int64 v28; // r12
  unsigned __int64 v29; // rax
  float v30; // xmm2_4
  __m128 v31; // xmm1
  unsigned __int64 v32; // r12
  unsigned __int64 v33; // rax
  __int64 v34; // rdi
  void *v35; // rsi
  __int64 v36; // r12
  unsigned __int64 v37; // r13
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  char *v40; // rax
  __int64 v41; // rdx
  double *v42; // rdi
  char *v43; // rcx
  char *v44; // r13
  __int64 v45; // rdi
  unsigned __int64 v46; // r13
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rax
  char *v49; // rax
  __int64 v50; // rdx
  double *v51; // rdi
  size_t v52; // rdx
  char *v53; // r12
  struct _Unwind_Exception *v54; // rax
  __m128 v55; // [rsp+0h] [rbp-E8h]
  char *v56; // [rsp+0h] [rbp-E8h]
  void *srca[2]; // [rsp+10h] [rbp-D8h]
  void *src; // [rsp+10h] [rbp-D8h]
  RBX::Vector3 hitPoint; // [rsp+20h] [rbp-C8h] BYREF
  __m128 v60; // [rsp+30h] [rbp-B8h]
  __int64 v61; // [rsp+40h] [rbp-A8h]
  RBX::HitTestFilter filter; // [rsp+48h] [rbp-A0h] BYREF
  RBX::RbxRay worldRay; // [rsp+50h] [rbp-98h] BYREF
  RBX::FloorWire *v64; // [rsp+68h] [rbp-80h]
  RBX::Workspace *v65; // [rsp+70h] [rbp-78h]
  RBX::RaycastParams raycastParams; // [rsp+78h] [rbp-70h] BYREF
  RBX::RaycastResult raycastResult; // [rsp+90h] [rbp-58h] BYREF

  v65 = workspace;
  v64 = this;
  v10 = *((_QWORD *)out + 1);
  v11 = (G3D::Vector3 *)(v10 - 12);
  x_low = (__m128)LODWORD(dest->x);
  z_low = (__m128)LODWORD(dest->z);
  x_low.m128_f32[0] = x_low.m128_f32[0] - *(float *)(v10 - 12);
  v55 = x_low;
  z_low.m128_f32[0] = z_low.m128_f32[0] - *(float *)(v10 - 4);
  v60 = z_low;
  *(G3D::Vector2 *)x_low.m128_f32 = G3D::Vector3::xz((const G3D::Vector3 *)(v10 - 12));
  *(__m128 *)srca = x_low;
  *(G3D::Vector2 *)x_low.m128_f32 = G3D::Vector3::xz(dest);
  v14 = _mm_sub_ps(*(__m128 *)srca, x_low);
  v15 = _mm_mul_ps(v14, v14);
  result = 1;
  if ( fsqrt(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0]) >= 0.40000001 )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)out + 1) - *(_QWORD *)out) >> 2) > 7 )
      return 0;
    if ( moveInX )
    {
      v17 = v55.m128_f32[0];
      if ( fabs(v55.m128_f32[0]) < 0.2 )
        return 0;
    }
    else
    {
      v17 = v55.m128_f32[0];
      if ( fabs(v60.m128_f32[0]) < 0.2 )
        return 0;
    }
    v18 = 0.0;
    v19 = v17;
    if ( !moveInX )
    {
      v19 = 0.0;
      v18 = v60.m128_f32[0];
    }
    worldRay.m_origin = *v11;
    worldRay.m_direction.x = v19;
    worldRay.m_direction.y = 0.0;
    worldRay.m_direction.z = v18;
    filter._vptr$HitTestFilter = (int (**)(void))&off_28CE9A8;
    *(_QWORD *)&hitPoint.x = 0;
    hitPoint.z = 0.0;
    if ( stru_2AAF2E8.value )
    {
      memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
      raycastParams.filter = &filter;
      *(_WORD *)&raycastParams.ignoreWater = 0;
      raycastParams.sourceCollisionGroup = 0;
      raycastParams.favorSet = 0;
      if ( RBX::ContactManager::getHit(contactManager, &worldRay, &raycastParams, &raycastResult) )
      {
        primitive = raycastResult.primitive;
        hitPoint = raycastResult.hitResult.position;
      }
      else
      {
        primitive = 0;
      }
      v21 = v55;
      if ( moveInX )
      {
LABEL_19:
        if ( primitive )
        {
          v22 = (float *)(v10 - 4);
          if ( moveInX )
            v22 = (float *)(v10 - 12);
          p_hitPoint = &hitPoint;
          if ( !moveInX )
            p_hitPoint = (RBX::Vector3 *)&hitPoint.z;
          v21 = (__m128)LODWORD(p_hitPoint->x);
          v21.m128_f32[0] = v21.m128_f32[0] - *v22;
          if ( v21.m128_f32[0] <= 0.0 )
            v21.m128_f32[0] = v21.m128_f32[0] + 0.2;
          else
            v21.m128_f32[0] = v21.m128_f32[0] + -0.2;
        }
        if ( fabs(v21.m128_f32[0]) < 0.40000001 )
          return 0;
        v24 = (__m128)LODWORD(v11->x);
        if ( moveInX )
        {
          v21.m128_f32[0] = v21.m128_f32[0] + v24.m128_f32[0];
          v25 = (__m128)*(unsigned int *)(v10 - 8);
          v25.m128_f32[0] = v25.m128_f32[0] + 0.0;
          v26 = *(float *)(v10 - 4) + 0.0;
          v27 = _mm_unpacklo_ps(v21, v25);
          v28 = *((_QWORD *)out + 1);
          v29 = *((_QWORD *)out + 2);
          if ( v28 < v29 )
          {
            _mm_storel_ps((double *)v28, v27);
            *(float *)(v28 + 8) = v26;
LABEL_33:
            *((_QWORD *)out + 1) += 12LL;
            return RBX::FloorWire::incrementalBuildSegments(v64, v65, contactManager, dest, !moveInX, out);
          }
          v34 = 0x1555555555555555LL;
          v35 = *(void **)out;
          v36 = v28 - *(_QWORD *)out;
          v37 = 0xAAAAAAAAAAAAAAABLL * (v36 >> 2);
          if ( v37 + 1 <= 0x1555555555555555LL )
          {
            v38 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v29 - (_QWORD)v35) >> 2);
            src = *(void **)out;
            if ( v38 >= 0xAAAAAAAAAAAAAAALL )
              goto LABEL_39;
            v39 = 2 * v38;
            if ( v39 < v37 + 1 )
              v39 = v37 + 1;
            v34 = v39;
            if ( v39 )
            {
LABEL_39:
              v60.m128_f32[0] = v26;
              v61 = v34;
              v40 = (char *)operator new(12 * v34);
              v35 = src;
              v26 = v60.m128_f32[0];
              v41 = v61;
            }
            else
            {
              v41 = 0;
              v40 = 0;
            }
            v42 = (double *)&v40[4 * (v36 >> 2)];
            v56 = &v40[12 * v41];
            _mm_storel_ps(v42, v27);
            *((float *)v42 + 2) = v26;
            v43 = (char *)v42 + 12;
            v44 = (char *)v42 + 12 * (v36 / -12);
            if ( v36 <= 0 )
              goto LABEL_50;
            goto LABEL_49;
          }
          std::__vector_base_common<true>::__throw_length_error(out);
        }
        else
        {
          v30 = v21.m128_f32[0] + *(float *)(v10 - 4);
          v31 = _mm_add_ps((__m128)0LL, _mm_unpacklo_ps(v24, (__m128)*(unsigned int *)(v10 - 8)));
          v32 = *((_QWORD *)out + 1);
          v33 = *((_QWORD *)out + 2);
          if ( v32 < v33 )
          {
            _mm_storel_ps((double *)v32, v31);
            *(float *)(v32 + 8) = v30;
            goto LABEL_33;
          }
          v45 = 0x1555555555555555LL;
          v35 = *(void **)out;
          v36 = v32 - *(_QWORD *)out;
          v46 = 0xAAAAAAAAAAAAAAABLL * (v36 >> 2);
          if ( v46 + 1 <= 0x1555555555555555LL )
          {
            v47 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v33 - (_QWORD)v35) >> 2);
            src = *(void **)out;
            if ( v47 >= 0xAAAAAAAAAAAAAAALL )
              goto LABEL_47;
            v48 = 2 * v47;
            if ( v48 < v46 + 1 )
              v48 = v46 + 1;
            v45 = v48;
            if ( v48 )
            {
LABEL_47:
              v60 = v31;
              v61 = v45;
              v49 = (char *)operator new(12 * v45);
              v35 = src;
              v31 = v60;
              v50 = v61;
            }
            else
            {
              v50 = 0;
              v49 = 0;
            }
            v51 = (double *)&v49[4 * (v36 >> 2)];
            v56 = &v49[12 * v50];
            _mm_storel_ps(v51, v31);
            *((float *)v51 + 2) = v30;
            v43 = (char *)v51 + 12;
            v44 = (char *)v51 + 12 * (v36 / -12);
            if ( v36 <= 0 )
              goto LABEL_50;
LABEL_49:
            v52 = v36;
            v53 = v43;
            memcpy(v44, v35, v52);
            v43 = v53;
            v35 = src;
LABEL_50:
            *(_QWORD *)out = v44;
            *((_QWORD *)out + 1) = v43;
            *((_QWORD *)out + 2) = v56;
            if ( v35 )
              operator delete(v35);
            return RBX::FloorWire::incrementalBuildSegments(v64, v65, contactManager, dest, !moveInX, out);
          }
        }
        std::__vector_base_common<true>::__throw_length_error(out);
        _Unwind_Resume(v54);
      }
    }
    else
    {
      primitive = RBX::ContactManager::getHit_DEPRICATED(
                    contactManager,
                    &worldRay,
                    0,
                    &filter,
                    &hitPoint,
                    0,
                    0,
                    &stru_2AAF2FC,
                    dword_2AAF308,
                    0,
                    0,
                    0);
      v21 = v55;
      if ( moveInX )
        goto LABEL_19;
    }
    v21 = v60;
    goto LABEL_19;
  }
  return result;
}


// Address: 0x1626e20 | Name: _ZN3RBX9FloorWire14renderInternalEPKNS_9WorkspaceEPKNS_6CameraERKN3G3D7Vector3ESA_RKNS_9TextureIdERKNS_18InstanceIdentifierERKNS7_7Vector2EfffRKNS7_6Color4EPNS_5AdornE
void __fastcall RBX::FloorWire::renderInternal(
        const RBX::Workspace *workspace,
        const RBX::Camera *camera,
        const RBX::Vector3 *fromPosition,
        const RBX::Vector3 *toPosition,
        const RBX::TextureId *texture,
        const RBX::InstanceIdentifier *instanceIdentifier,
        float velocity,
        float studsBetweenTextures,
        float cycleOffset,
        const RBX::Vector2 *textureSize,
        const RBX::Color4 *color,
        RBX::Adorn *adorn)
{
  RBX::Time v15; // xmm0_8
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm5_4
  float v19; // xmm4_4
  __int128 v20; // xmm1
  float v21; // xmm6_4
  float v22; // xmm0_4
  float v23; // xmm0_4
  _BOOL8 v24; // rsi
  float v25; // xmm0_4
  volatile signed __int32 *v26; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  float v28; // [rsp+14h] [rbp-1C4h]
  float v29; // [rsp+14h] [rbp-1C4h]
  float v30; // [rsp+18h] [rbp-1C0h]
  float v31; // [rsp+18h] [rbp-1C0h]
  float v33; // [rsp+1Ch] [rbp-1BCh]
  char v35; // [rsp+27h] [rbp-1B1h] BYREF
  double v36; // [rsp+28h] [rbp-1B0h]
  const RBX::TextureId *v37; // [rsp+30h] [rbp-1A8h]
  float v38; // [rsp+3Ch] [rbp-19Ch]
  G3D::CoordinateFrame v39; // [rsp+40h] [rbp-198h] BYREF
  G3D::Matrix3 v40; // [rsp+70h] [rbp-168h] BYREF
  unsigned __int64 v41; // [rsp+94h] [rbp-144h] BYREF
  float v42; // [rsp+9Ch] [rbp-13Ch]
  G3D::CoordinateFrame v43; // [rsp+A0h] [rbp-138h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+D0h] [rbp-108h] BYREF
  double v45; // [rsp+F4h] [rbp-E4h] BYREF
  float v46; // [rsp+FCh] [rbp-DCh]
  G3D::Matrix3 v47; // [rsp+108h] [rbp-D0h] BYREF
  G3D::Matrix3 v48; // [rsp+130h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+154h] [rbp-84h] BYREF
  float v50; // [rsp+15Ch] [rbp-7Ch]
  RBX::TextureProxyBaseRef v51; // [rsp+168h] [rbp-70h] BYREF
  G3D::CoordinateFrame v52; // [rsp+178h] [rbp-60h] BYREF
  G3D::Vector3 v53; // 0:kr00_12.12

  *(float *)&v36 = cycleOffset;
  v37 = texture;
  *(_OWORD *)&v39.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v39.rotation.elt[1][1] = 0x3F800000u;
  v39.rotation.elt[2][2] = 1.0;
  v39.translation = *fromPosition;
  G3D::CoordinateFrame::lookAt(&v39, toPosition);
  v28 = fromPosition->x - toPosition->x;
  v30 = fromPosition->y - toPosition->y;
  v38 = fromPosition->z - toPosition->z;
  G3D::CoordinateFrame::toObjectSpace(&v52, &v39, (const G3D::CoordinateFrame *)((char *)camera + 172));
  v15.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v36 = fmod(v15.sec * (float)(velocity / studsBetweenTextures) + cycleOffset, 1.0);
  (*(void (__fastcall **)(RBX::TextureProxyBaseRef *, RBX::Adorn *, const RBX::TextureId *, char *, const RBX::InstanceIdentifier *, __int64))(*(_QWORD *)adorn + 24LL))(
    &v51,
    adorn,
    v37,
    &v35,
    instanceIdentifier,
    1);
  RBX::Adorn::setTexture(adorn, 0, &v51, 0);
  v16 = fsqrt((float)(v38 * v38) + (float)((float)(v30 * v30) + (float)(v28 * v28)));
  v17 = v16 + studsBetweenTextures;
  if ( (float)(v16 + studsBetweenTextures) > 0.0 )
  {
    v18 = studsBetweenTextures;
    v19 = v36 * studsBetweenTextures;
    *(float *)&v36 = v52.translation.x;
    v20 = 0x3F800000u;
    v21 = 0.0;
    v33 = v16;
    v31 = v16 + studsBetweenTextures;
    v29 = v19;
    do
    {
      v22 = (float)(v16 - v21) + v19;
      if ( v22 >= 0.0 && v16 >= v22 )
      {
        *(float *)&v37 = v21;
        *(_OWORD *)&v43.rotation.elt[0][0] = v20;
        *(_OWORD *)&v43.rotation.elt[1][1] = v20;
        *(_QWORD *)&v43.rotation.elt[2][2] = 1065353216;
        v43.translation.y = 0.0;
        v43.translation.z = -v22;
        *(_QWORD *)&v53.x = 0;
        LODWORD(v53.z) = v20;
        G3D::CoordinateFrame::lookAt(&v43, &v52.translation, v53);
        *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
        rkMatrix.elt[2][2] = 1.0;
        _mm_storel_ps(&v45, (__m128)0LL);
        v46 = 0.0;
        G3D::Matrix3::fromEulerAnglesZYX(&v48, 1.5707964, 0.0, 0.0);
        rkMatrix = v48;
        G3D::Matrix3::operator*(&v47, &v39.rotation, &v43.rotation);
        v23 = (float)((float)(v43.translation.z * v39.rotation.elt[2][2])
                    + (float)((float)(v43.translation.y * v39.rotation.elt[2][1])
                            + (float)(v43.translation.x * v39.rotation.elt[2][0])))
            + v39.translation.z;
        v40 = v47;
        _mm_storel_ps(
          (double *)&v41,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v39.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v43.translation.z), (__m128)LODWORD(v43.translation.z), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v39.rotation.elt[0][2]), (__m128)LODWORD(v39.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v43.translation.y), (__m128)LODWORD(v43.translation.y), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v39.rotation.elt[0][1]), (__m128)LODWORD(v39.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v43.translation.x), (__m128)LODWORD(v43.translation.x), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v39.rotation.elt[0][0]), (__m128)LODWORD(v39.rotation.elt[1][0])))))));
        v42 = v23;
        G3D::Matrix3::operator*(&v47, &v40, &rkMatrix);
        v24 = *(float *)&v36 <= 0.0;
        v25 = (float)((float)(v46 * v40.elt[2][2])
                    + (float)((float)(*((float *)&v45 + 1) * v40.elt[2][1]) + (float)(*(float *)&v45 * v40.elt[2][0])))
            + v42;
        v48 = v47;
        _mm_storel_ps(
          (double *)&v49,
          _mm_add_ps(
            (__m128)v41,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v46), (__m128)LODWORD(v46), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v40.elt[0][2]), (__m128)LODWORD(v40.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)HIDWORD(v45), (__m128)HIDWORD(v45), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v40.elt[0][1]), (__m128)LODWORD(v40.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v45), (__m128)LODWORD(v45), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v40.elt[0][0]), (__m128)LODWORD(v40.elt[1][0])))))));
        v50 = v25;
        (*(void (__fastcall **)(RBX::Adorn *, _BOOL8, G3D::Matrix3 *, const RBX::Vector2 *, const RBX::Color4 *, __int64, _DWORD))(*(_QWORD *)adorn + 272LL))(
          adorn,
          v24,
          &v48,
          textureSize,
          color,
          0xFFFFFFFFLL,
          0);
        v18 = studsBetweenTextures;
        v16 = v33;
        v17 = v31;
        v19 = v29;
        v20 = 0x3F800000u;
        v21 = *(float *)&v37;
      }
      v21 = v21 + v18;
    }
    while ( v17 > v21 );
  }
  *(_OWORD *)&v43.rotation.elt[0][0] = 0;
  RBX::Adorn::setTexture(adorn, 0, (const RBX::TextureProxyBaseRef *)&v43, 0);
  v26 = *(volatile signed __int32 **)&v43.rotation.elt[0][2];
  if ( *(_QWORD *)&v43.rotation.elt[0][2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v43.rotation.elt[0][2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  pi = v51.pn.pi_;
  if ( v51.pn.pi_ && !_InterlockedSub(&v51.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1627460 | Name: _Z22Class_getDescriptorPtrPN3RBX9FloorWireE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FloorWire *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A35420;
  if ( !qword_2A35420 )
  {
    if ( !(_BYTE)byte_2A35768 )
    {
      if ( __cxa_guard_acquire(&byte_2A35768) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A35428,
          DescriptorPtr,
          "FloorWire",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A35760._vptr$ICreator = (int (**)(void))&off_28CED48;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A35430, &stru_2A35760);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::FloorWire,true>::~ClassRegistrar,
          &unk_2A35428,
          &dso_handle);
        __cxa_guard_release(&byte_2A35768);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A35428;
    qword_2A35420 = (RBX::Reflection::ClassDescriptor *)&unk_2A35428;
  }
  return result;
}


// Address: 0x16275c0 | Name: _Z16Class_getNamePtrPN3RBX9FloorWireE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FloorWire *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A35770;
  if ( !qword_2A35770 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A35770 = result;
  }
  return result;
}


// Address: 0x1628660 | Name: _GLOBAL__sub_I_FloorWire.cpp
void __cdecl GLOBAL__sub_I_FloorWire_cpp()
{
  RBX::FloorWire *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  char *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v21; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A35138 = (__int64)boost::system::generic_category();
  qword_2A35140 = (__int64)boost::system::generic_category();
  qword_2A35148 = (__int64)boost::system::system_category();
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v21.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &prop,
    DescriptorPtr,
    v2,
    "From",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  prop._vptr$Descriptor = (int (**)(void))&off_28CEC38;
  prop._vptr$IIDREF = (int (**)(void))&off_28CECF8;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_28CEDD8;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::FloorWire::getFrom;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::FloorWire::setFrom;
  prop.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance *>::GetSet *)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::FloorWire,RBX::PartInstance>::~RefPropDescriptor,
    &prop,
    &dso_handle);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v4 = Class_getDescriptorPtr((RBX::FloorWire *)RBX::Reflection::RefPropDescriptor<RBX::FloorWire,RBX::PartInstance>::~RefPropDescriptor);
  v5 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v21.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A351B0,
    v4,
    v5,
    "To",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A351B0._vptr$Descriptor = (int (**)(void))&off_28CEC38;
  stru_2A351B0._vptr$IIDREF = (int (**)(void))&off_28CECF8;
  v6 = (char *)operator new(0x28u);
  *(_QWORD *)v6 = &off_28CEDD8;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::FloorWire::getTo;
  *(_OWORD *)(v6 + 24) = (unsigned __int64)RBX::FloorWire::setTo;
  stru_2A351B0.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::PartInstance *>::GetSet *)v6;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::FloorWire,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A351B0,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::FloorWire *)RBX::Reflection::RefPropDescriptor<RBX::FloorWire,RBX::PartInstance>::~RefPropDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28CEEF8;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::FloorWire::getTexture;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::FloorWire::setTexture;
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v21.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A35210,
    v7,
    v9,
    "Texture",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A35210._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A35260 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A35210.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A35210._vptr$Descriptor + 3))(&stru_2A35210) )
    *((_BYTE *)&stru_2A35210.security + 4) &= 0xF3u;
  stru_2A35210._vptr$Descriptor = (int (**)(void))&off_28CEE38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A35210,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::FloorWire *)RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28CF018;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::FloorWire::getTextureSize;
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::FloorWire::setTextureSize;
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v21.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v21);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A35268,
    v10,
    v12,
    "TextureSize",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A35268._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A352B8 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A35268.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A35268._vptr$Descriptor + 3))(&stru_2A35268) )
    *((_BYTE *)&stru_2A35268.security + 4) &= 0xF3u;
  stru_2A35268._vptr$Descriptor = (int (**)(void))&off_28CEF58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A35268,
    &dso_handle);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FloorWire::setVelocity;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v21.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FloorWire::setVelocity;
  RBX::Reflection::PropDescriptor<RBX::FloorWire,float>::PropDescriptor<float (RBX::FloorWire::*)(void)const,void (RBX::FloorWire::*)(float)>(
    &stru_2A352C0,
    "Velocity",
    &stru_458781.gap0,
    RBX::FloorWire::getVelocity,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v21.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A352C0,
    &dso_handle);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FloorWire::setStudsBetweenTextures;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v21.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FloorWire::setStudsBetweenTextures;
  RBX::Reflection::PropDescriptor<RBX::FloorWire,float>::PropDescriptor<float (RBX::FloorWire::*)(void)const,void (RBX::FloorWire::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::FloorWire,float> *)&stru_2A35318,
    "StudsBetweenTextures",
    &stru_458781.gap0,
    RBX::FloorWire::getStudsBetweenTextures,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v21.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A35318,
    &dso_handle);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FloorWire::setCycleOffset;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v21.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FloorWire::setCycleOffset;
  RBX::Reflection::PropDescriptor<RBX::FloorWire,float>::PropDescriptor<float (RBX::FloorWire::*)(void)const,void (RBX::FloorWire::*)(float)>(
    &stru_2A35370,
    "CycleOffset",
    &stru_458781.gap0,
    RBX::FloorWire::getCycleOffset,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v21.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A35370,
    &dso_handle);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  v21.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FloorWire::setWireRadius;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v21.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::FloorWire::setWireRadius;
  RBX::Reflection::PropDescriptor<RBX::FloorWire,float>::PropDescriptor<float (RBX::FloorWire::*)(void)const,void (RBX::FloorWire::*)(float)>(
    &stru_2A353C8,
    "WireRadius",
    &stru_458781.gap0,
    RBX::FloorWire::getWireRadius,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v21.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A353C8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


