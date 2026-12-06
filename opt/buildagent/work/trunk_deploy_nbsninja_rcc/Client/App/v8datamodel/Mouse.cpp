// Address: 0x18ff230 | Name: _ZN3RBX5MouseC2Ev
void __fastcall RBX::Mouse::Mouse(RBX::Mouse *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_2908408;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2907790;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 34) = 0;
}


// Address: 0x18ff2d0 | Name: _ZN3RBX5MouseD2Ev
void __fastcall RBX::Mouse::~Mouse(RBX::Mouse *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = &off_2907790;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 34);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( (*((_BYTE *)this + 224) & 1) != 0 )
    operator delete(*((void **)this + 30));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 24);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 23);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 22);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 21);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 20);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 19);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 18);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 16);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x18ff3e0 | Name: _ZN3RBX5MouseD0Ev
void __fastcall RBX::Mouse::~Mouse(RBX::Mouse *this)
{
  RBX::Mouse::~Mouse(this);
  operator delete(this);
}


// Address: 0x18ff400 | Name: _ZNK3RBX5Mouse6getHitEv
RBX::CoordinateFrame *__fastcall RBX::Mouse::getHit(RBX::CoordinateFrame *__return_ptr retstr, const RBX::Mouse *this)
{
  const RBX::ServiceProvider *v2; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  boost::detail::sp_counted_base *v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  volatile signed __int32 *v13; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  __int64 v17; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v18; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::InputObject> inputObject; // [rsp+10h] [rbp-48h] BYREF
  RBX::FilterDescendents v20; // [rsp+20h] [rbp-38h] BYREF

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  (*(void (__fastcall **)(RBX::CoordinateFrame *, const RBX::Mouse *))(*(_QWORD *)this + 320LL))(retstr, this);
  v2 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v2)->px;
      if ( px )
      {
        descriptor = px[1].descriptor;
        inputObject.px = descriptor;
        v8 = (boost::detail::sp_counted_base *)px[1].xmlId.px;
        inputObject.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        if ( descriptor && *((_DWORD *)descriptor + 34) != 4 )
        {
          (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
          v17 = 0;
          v10 = *((_QWORD *)this + 34);
          v18 = (volatile signed __int32 *)v10;
          if ( v10 )
          {
            v11 = *(_DWORD *)(v10 + 8);
            while ( v11 )
            {
              v9 = (unsigned int)(v11 + 1);
              v12 = v11;
              v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 8), v9, v11);
              if ( v12 == v11 )
              {
                v17 = *((_QWORD *)this + 33);
                goto LABEL_17;
              }
            }
            v18 = 0;
          }
LABEL_17:
          RBX::FilterDescendents::FilterDescendents(&v20, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v9, &v17));
          v13 = v18;
          if ( v18 )
          {
            if ( !_InterlockedSub(v18 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
          RBX::MouseCommand::getPartByLocalCharacter(
            *((RBX::Workspace **)this + 26),
            &inputObject,
            &v20,
            &retstr->translation);
          v20._vptr$HitTestFilter = (int (**)(void))&off_28CE740;
          pi = v20.inst.pn.pi_;
          if ( v20.inst.pn.pi_ )
          {
            if ( !_InterlockedSub(&v20.inst.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        v15 = inputObject.pn.pi_;
        if ( inputObject.pn.pi_ )
        {
          if ( !_InterlockedSub(&inputObject.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
            if ( !_InterlockedSub(&v15->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
          }
        }
      }
    }
  }
  return retstr;
}


// Address: 0x18ff6d0 | Name: _ZNK3RBX5Mouse15getTargetFilterEv
_QWORD *__fastcall RBX::Mouse::getTargetFilter(_QWORD *a1, const RBX::Mouse *this)
{
  __int64 v2; // rcx
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  *a1 = 0;
  v2 = *((_QWORD *)this + 34);
  a1[1] = v2;
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 8);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
      if ( v4 == v3 )
      {
        *a1 = *((_QWORD *)this + 33);
        return a1;
      }
    }
    a1[1] = 0;
  }
  return a1;
}


// Address: 0x18ff730 | Name: _ZNK3RBX5Mouse12getWorkspaceEv
RBX::Workspace *__fastcall RBX::Mouse::getWorkspace(const RBX::Mouse *this)
{
  return (RBX::Workspace *)*((_QWORD *)this + 26);
}


// Address: 0x18ff740 | Name: _ZNK3RBX5Mouse10getUnitRayEv
RBX::RbxRay *__fastcall RBX::Mouse::getUnitRay(RBX::RbxRay *__return_ptr retstr, const RBX::Mouse *this)
{
  const RBX::ServiceProvider *v2; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  boost::detail::sp_counted_base *v8; // rcx
  RBX::ICameraOwner *v9; // rax
  RBX::ICameraOwner *v10; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::InputObject> v13; // [rsp+0h] [rbp-48h] BYREF
  RBX::RbxRay v14; // [rsp+10h] [rbp-38h] BYREF

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  *(_OWORD *)&retstr->m_origin.x = 0;
  *(_QWORD *)&retstr->m_direction.y = 0;
  v2 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v2)->px;
      if ( px )
      {
        descriptor = px[1].descriptor;
        v13.px = descriptor;
        v8 = (boost::detail::sp_counted_base *)px[1].xmlId.px;
        v13.pn.pi_ = v8;
        if ( v8 )
          _InterlockedAdd(&v8->use_count_, 1u);
        if ( descriptor && *((_DWORD *)descriptor + 34) != 4 )
        {
          v9 = (RBX::ICameraOwner *)*((_QWORD *)this + 26);
          v10 = v9 + 43;
          if ( !v9 )
            v10 = 0;
          RBX::MouseCommand::getUnitMouseRay(&v14, &v13, v10);
          *retstr = v14;
        }
        pi = v13.pn.pi_;
        if ( v13.pn.pi_ )
        {
          if ( !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
    }
  }
  return retstr;
}


// Address: 0x18ff8d0 | Name: _ZNK3RBX5Mouse9getOriginEv
RBX::CoordinateFrame *__fastcall RBX::Mouse::getOrigin(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Mouse *this)
{
  double v2; // xmm0_8
  const RBX::ServiceProvider *v3; // rbx
  float v4; // xmm1_4
  const RBX::ServiceProvider *i; // rax
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  __m128 y_low; // xmm2
  __m128 x_low; // xmm3
  float z; // xmm4_4
  float y; // xmm5_4
  float x; // xmm6_4
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  boost::detail::sp_counted_base *v15; // rcx
  RBX::ICameraOwner *v16; // rax
  RBX::ICameraOwner *v17; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  int (**v20)(void); // rax
  float v21; // [rsp+Ch] [rbp-7Ch]
  float v22; // [rsp+10h] [rbp-78h]
  RBX::RbxRay v23; // [rsp+18h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::InputObject> inputObject; // [rsp+30h] [rbp-58h] BYREF
  __m128 v25; // [rsp+40h] [rbp-48h]
  __m128 v26; // [rsp+50h] [rbp-38h]

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  v3 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  v4 = 0.0;
  if ( v3 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v3 = i;
    v6 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      y_low = 0;
      x_low = 0;
      z = 0.0;
      y = 0.0;
      x = 0.0;
      v4 = 0.0;
    }
    else
    {
      px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v3)->px;
      y_low = 0;
      x_low = 0;
      z = 0.0;
      y = 0.0;
      x = 0.0;
      v4 = 0.0;
      if ( px )
      {
        descriptor = px[1].descriptor;
        inputObject.px = descriptor;
        v15 = (boost::detail::sp_counted_base *)px[1].xmlId.px;
        inputObject.pn.pi_ = v15;
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        v4 = 0.0;
        if ( descriptor )
        {
          y_low = 0;
          x_low = 0;
          z = 0.0;
          y = 0.0;
          x = 0.0;
          if ( *((_DWORD *)descriptor + 34) != 4 )
          {
            v16 = (RBX::ICameraOwner *)*((_QWORD *)this + 26);
            v17 = v16 + 43;
            if ( !v16 )
              v17 = 0;
            RBX::MouseCommand::getUnitMouseRay(&v23, &inputObject, v17);
            x = v23.m_origin.x;
            y = v23.m_origin.y;
            z = v23.m_origin.z;
            x_low = (__m128)LODWORD(v23.m_direction.x);
            y_low = (__m128)LODWORD(v23.m_direction.y);
            v4 = v23.m_direction.z;
          }
        }
        else
        {
          y_low = 0;
          x_low = 0;
          z = 0.0;
          y = 0.0;
          x = 0.0;
        }
        pi = inputObject.pn.pi_;
        if ( inputObject.pn.pi_ )
        {
          if ( !_InterlockedSub(&inputObject.pn.pi_->use_count_, 1u) )
          {
            v20 = pi->_vptr$sp_counted_base;
            v26 = y_low;
            v25 = x_low;
            v22 = z;
            v21 = y;
            ((void (__fastcall *)(boost::detail::sp_counted_base *))v20[2])(pi);
            y = v21;
            z = v22;
            x_low = v25;
            y_low = v26;
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, float, double, double, float, float, float))pi->_vptr$sp_counted_base
               + 3))(
                pi,
                v2,
                v4,
                *(double *)y_low.m128_u64,
                *(double *)x_low.m128_u64,
                v22,
                v21,
                x);
              y = v21;
              z = v22;
              x_low = v25;
              y_low = v26;
            }
          }
        }
      }
    }
  }
  else
  {
    y_low = 0;
    x_low = 0;
    z = 0.0;
    y = 0.0;
    x = 0.0;
  }
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  retstr->translation.x = x;
  retstr->translation.y = y;
  retstr->translation.z = z;
  x_low.m128_f32[0] = x_low.m128_f32[0] + x;
  y_low.m128_f32[0] = y_low.m128_f32[0] + y;
  _mm_storel_ps((double *)&v23.m_origin.x, _mm_unpacklo_ps(x_low, y_low));
  v23.m_origin.z = v4 + z;
  G3D::CoordinateFrame::lookAt(retstr, &v23.m_origin);
  return retstr;
}


// Address: 0x18ffb90 | Name: _ZN3RBX5Mouse15setTargetFilterEPNS_8InstanceE
// attributes: thunk
void __fastcall RBX::Mouse::setTargetFilter(RBX::Mouse *this, RBX::Instance *value)
{
  RBX::Mouse::setTargetFilterUnsafe(this, value);
}


// Address: 0x18ffba0 | Name: _ZN3RBX5Mouse21setTargetFilterUnsafeEPNS_8InstanceE
void __fastcall RBX::Mouse::setTargetFilterUnsafe(RBX::Mouse *this, RBX::Instance *value)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // r13
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v7; // rbp
  volatile signed __int32 *v8; // r12
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v11; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v12; // [rsp+10h] [rbp-38h]

  v3 = (volatile signed __int32 *)*((_QWORD *)this + 34);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    v5 = 0;
    while ( v4 )
    {
      v6 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
      if ( v6 == v4 )
      {
        v5 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)*((_QWORD *)this + 33);
        goto LABEL_8;
      }
    }
    v3 = 0;
  }
  else
  {
    v3 = 0;
    v5 = 0;
  }
LABEL_8:
  RBX::shared_from<RBX::Instance>(&v11, value);
  v7 = v11;
  v8 = v12;
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( v5 != v7 )
  {
    RBX::shared_from<RBX::Instance>(&v11, value);
    *((_QWORD *)this + 33) = v11;
    v9 = v12;
    v10 = (volatile signed __int32 *)*((_QWORD *)this + 34);
    if ( v12 != v10 )
    {
      if ( v12 )
      {
        _InterlockedAdd(v12 + 3, 1u);
        v10 = (volatile signed __int32 *)*((_QWORD *)this + 34);
      }
      if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      *((_QWORD *)this + 34) = v9;
      v9 = v12;
    }
    if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5C230);
  }
}


// Address: 0x18ffd60 | Name: _ZNK3RBX5Mouse9getTargetEv
RBX::PartInstance *__fastcall RBX::Mouse::getTarget(const RBX::Mouse *this)
{
  unsigned __int64 v1; // rdx
  boost::detail::sp_counted_base *v2; // rcx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::ServiceProvider *v6; // rbx
  const RBX::ServiceProvider *j; // rax
  __int64 v8; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  boost::detail::sp_counted_base *px; // rcx
  RBX::PartInstance *Part; // r15
  boost::detail::sp_counted_base *v14; // rbx
  boost::detail::sp_counted_base *v16; // r14
  boost::shared_ptr<RBX::Instance> i; // [rsp+8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::InputObject> inputObject; // [rsp+18h] [rbp-40h] BYREF
  RBX::FilterDescendents v19; // [rsp+28h] [rbp-30h] BYREF

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  i.px = 0;
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 34);
  i.pn.pi_ = v2;
  if ( v2 )
  {
    use_count = v2->use_count_;
    while ( use_count )
    {
      v1 = (unsigned int)(use_count + 1);
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&v2->use_count_, v1, use_count);
      if ( v4 == use_count )
      {
        i.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 33);
        goto LABEL_7;
      }
    }
    i.pn.pi_ = 0;
  }
LABEL_7:
  RBX::FilterDescendents::FilterDescendents(&v19, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v1, &i));
  pi = i.pn.pi_;
  if ( i.pn.pi_ )
  {
    if ( !_InterlockedSub(&i.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  if ( !v6 )
    goto LABEL_21;
  for ( j = (const RBX::ServiceProvider *)*((_QWORD *)v6 + 11); j; j = (const RBX::ServiceProvider *)*((_QWORD *)j + 11) )
    v6 = j;
  v8 = *((_QWORD *)v6 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v10 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v6)->px) != 0 )
  {
    descriptor = v10[1].descriptor;
    inputObject.px = descriptor;
    px = (boost::detail::sp_counted_base *)v10[1].xmlId.px;
    inputObject.pn.pi_ = px;
    if ( px )
      _InterlockedAdd(&px->use_count_, 1u);
    if ( descriptor && *((_DWORD *)descriptor + 34) != 4 )
      Part = RBX::MouseCommand::getPart(*((RBX::Workspace **)this + 26), &inputObject, &v19, &stru_2A5C8F4, 0, 0);
    else
      Part = 0;
    v16 = inputObject.pn.pi_;
    if ( inputObject.pn.pi_ )
    {
      if ( !_InterlockedSub(&inputObject.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
  }
  else
  {
LABEL_21:
    Part = 0;
  }
  v19._vptr$HitTestFilter = (int (**)(void))&off_28CE740;
  v14 = v19.inst.pn.pi_;
  if ( v19.inst.pn.pi_ )
  {
    if ( !_InterlockedSub(&v19.inst.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  return Part;
}


// Address: 0x1900020 | Name: _ZNK3RBX5Mouse16getTargetSurfaceEv
RBX::NormalId __fastcall RBX::Mouse::getTargetSurface(const RBX::Mouse *this)
{
  unsigned __int64 v1; // rdx
  boost::detail::sp_counted_base *v2; // rcx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::shared_ptr<RBX::Instance> *p_i; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::ServiceProvider *v7; // rbx
  const RBX::ServiceProvider *j; // rax
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rax
  std::string *px; // rcx
  RBX::Surface Surface; // rax
  RBX::NormalId surfId; // ebp
  boost::detail::sp_counted_base *v16; // rbx
  volatile signed __int32 *v18; // r14
  RBX::Surface v19; // [rsp+8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Instance> i; // [rsp+18h] [rbp-50h] BYREF
  RBX::FilterDescendents v21; // [rsp+28h] [rbp-40h] BYREF
  RBX::Surface v22; // [rsp+40h] [rbp-28h] BYREF

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  i.px = 0;
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 34);
  i.pn.pi_ = v2;
  if ( v2 )
  {
    use_count = v2->use_count_;
    while ( use_count )
    {
      v1 = (unsigned int)(use_count + 1);
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&v2->use_count_, v1, use_count);
      if ( v4 == use_count )
      {
        i.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)this + 33);
        goto LABEL_7;
      }
    }
    i.pn.pi_ = 0;
  }
LABEL_7:
  p_i = &i;
  RBX::FilterDescendents::FilterDescendents(&v21, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v1, &i));
  pi = i.pn.pi_;
  if ( i.pn.pi_ )
  {
    if ( !_InterlockedSub(&i.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v7 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  if ( !v7 )
    goto LABEL_21;
  for ( j = (const RBX::ServiceProvider *)*((_QWORD *)v7 + 11); j; j = (const RBX::ServiceProvider *)*((_QWORD *)j + 11) )
    v7 = j;
  v9 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v11 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v7)->px) != 0 )
  {
    descriptor = v11[1].descriptor;
    v19.partInstance = (RBX::PartInstance *)descriptor;
    px = v11[1].xmlId.px;
    *(_QWORD *)&v19.surfId = px;
    if ( px )
      _InterlockedAdd((volatile signed __int32 *)px + 2, 1u);
    if ( descriptor && *((_DWORD *)descriptor + 34) != 4 )
    {
      p_i = (boost::shared_ptr<RBX::Instance> *)*((_QWORD *)this + 26);
      Surface = RBX::MouseCommand::getSurface(
                  (RBX::Workspace *)p_i,
                  (const boost::shared_ptr<RBX::InputObject> *)&v19,
                  &v21);
    }
    else
    {
      RBX::Surface::Surface(&v22);
    }
    surfId = v22.surfId;
    v18 = *(volatile signed __int32 **)&v19.surfId;
    if ( *(_QWORD *)&v19.surfId )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v19.surfId + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance> *, _QWORD))(*(_QWORD *)v18 + 16LL))(
          v18,
          p_i,
          *(_QWORD *)&Surface.surfId);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
  }
  else
  {
LABEL_21:
    RBX::Surface::Surface(&v19);
    surfId = v19.surfId;
  }
  v21._vptr$HitTestFilter = (int (**)(void))&off_28CE740;
  v16 = v21.inst.pn.pi_;
  if ( v21.inst.pn.pi_ )
  {
    if ( !_InterlockedSub(&v21.inst.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  return surfId;
}


// Address: 0x19002e0 | Name: _ZN3RBX5Mouse16cacheInputObjectERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::Mouse::cacheInputObject(RBX::Mouse *this, const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::InputObject *px; // rsi
  boost::shared_ptr<RBX::InputObject> v3; // rax
  volatile signed __int32 *v4; // r14
  __int128 v5; // [rsp+0h] [rbp-28h]

  px = (RBX::InputObject *)inputObject->px;
  v3 = RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject&>(px);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 32);
  *(_OWORD *)((char *)this + 248) = v5;
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
      v4,
      px,
      v3.pn.pi_);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1900380 | Name: _ZN3RBX5Mouse6updateERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::Mouse::update(RBX::Mouse *this, const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  float *px; // rax
  _DWORD *v3; // rax
  int v4; // ecx
  _DWORD *v5; // rax
  int v6; // ecx
  float v7; // xmm0_4
  int v8; // ecx
  unsigned __int8 v9; // al
  void *v10; // rdi
  unsigned __int8 v11; // al
  __int128 v12; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  void *v15; // [rsp+30h] [rbp-18h]

  px = (float *)inputObject->px;
  switch ( *((_DWORD *)inputObject->px + 32) )
  {
    case 0:
      RBX::Mouse::cacheInputObject(this, inputObject);
      v3 = inputObject->px;
      v4 = *((_DWORD *)inputObject->px + 34);
      if ( v4 == 2 )
      {
        if ( !v3[32] )
          rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 20);
      }
      else if ( !v4 && !v3[32] )
      {
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 18);
      }
      return;
    case 1:
      RBX::Mouse::cacheInputObject(this, inputObject);
      v5 = inputObject->px;
      v6 = *((_DWORD *)inputObject->px + 34);
      if ( v6 == 2 )
      {
        if ( v5[32] == 1 )
          rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 21);
      }
      else if ( !v6 && v5[32] == 1 )
      {
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 19);
      }
      return;
    case 3:
      v7 = px[37];
      if ( v7 <= 0.0 )
      {
        if ( v7 < 0.0 )
          rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 23);
      }
      else
      {
        rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 22);
      }
      return;
    case 4:
      RBX::Mouse::cacheInputObject(this, inputObject);
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 16);
      return;
    case 5:
      RBX::Mouse::cacheInputObject(this, inputObject);
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 17);
      return;
    case 8:
      v8 = *((_DWORD *)px + 34);
      if ( v8 == 2 )
      {
        v11 = *((_BYTE *)px + 224);
        v12 = 0;
        ptr = 0;
        LOBYTE(v12) = 2;
        *(_WORD *)((char *)&v12 + 1) = v11;
        rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 25, (__int64)&v12);
        if ( (v12 & 1) == 0 )
          return;
        v10 = ptr;
        goto LABEL_27;
      }
      if ( v8 != 4 )
      {
        v9 = *((_BYTE *)px + 224);
        v14 = 0;
        v15 = 0;
        LOBYTE(v14) = 2;
        *(_WORD *)((char *)&v14 + 1) = v9;
        rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)this + 24, (__int64)&v14);
        if ( (v14 & 1) != 0 )
        {
          v10 = v15;
LABEL_27:
          operator delete(v10);
        }
      }
      return;
    default:
      return;
  }
}


// Address: 0x1900590 | Name: _ZN3RBX5Mouse12setWorkspaceEPNS_9WorkspaceE
void __fastcall RBX::Mouse::setWorkspace(RBX::Mouse *this, RBX::Workspace *workspace)
{
  RBX::Workspace *v2; // rbx
  RBX::Workspace *i; // rax
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  _BYTE v7[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = (RBX::Workspace *)*((_QWORD *)this + 26);
  if ( v2 != workspace && v2 )
  {
    for ( i = (RBX::Workspace *)*((_QWORD *)v2 + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v2)->px;
      if ( px )
      {
        std::string::basic_string(v7, (char *)this + 224);
        RBX::MouseService::popMouseIcon(px, v7);
        if ( (v7[0] & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
  *((_QWORD *)this + 26) = workspace;
}


// Address: 0x1900680 | Name: _ZNK3RBX5Mouse7getIconEv
RBX::Mouse *__fastcall RBX::Mouse::getIcon(RBX::Mouse *this, __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 408LL))(a2);
  std::string::basic_string(this, a2 + 224);
  return this;
}


// Address: 0x19006c0 | Name: _ZN3RBX5Mouse7setIconERKNS_9TextureIdE
void __fastcall RBX::Mouse::setIcon(RBX::Mouse *this, const RBX::TextureId *value)
{
  soap *v2; // r15
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  const RBX::ServiceProvider *v7; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v9; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  unsigned __int64 v12; // rax
  _BYTE v13[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v14; // [rsp+10h] [rbp-48h]
  _BYTE v15[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  v2 = (soap *)((char *)this + 224);
  if ( RBX::operator!=((RBX::Mouse *)((char *)this + 224), value) )
  {
    v7 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
    if ( !v7 )
      goto LABEL_16;
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v7 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v7 = i;
    v9 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v3 = *((unsigned __int16 *)DescriptorPtr + 363);
    v4 = (void *)((unsigned int)*(unsigned __int16 *)(v9 + 726) - v3);
    if ( (unsigned int)v4 > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_16;
    px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v7)->px;
    if ( !px )
      goto LABEL_16;
    std::string::basic_string(v15, v2);
    RBX::MouseService::popMouseIcon(px, v15);
    if ( (v15[0] & 1) != 0 )
      operator delete(ptr);
    v12 = *(unsigned __int8 *)value;
    if ( (v12 & 1) != 0 )
    {
      if ( !*((_QWORD *)value + 1) )
        goto LABEL_16;
    }
    else if ( !(v12 >> 1) )
    {
LABEL_16:
      std::string::operator=(v2, (int)value, v3, v4, v5, v6);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A5C518);
      return;
    }
    std::string::basic_string(v13, value);
    RBX::MouseService::pushMouseIcon(px, v13);
    if ( (v13[0] & 1) != 0 )
      operator delete(v14);
    goto LABEL_16;
  }
}


// Address: 0x1900830 | Name: _ZNK3RBX5Mouse4getXEv
int __fastcall RBX::Mouse::getX(const RBX::Mouse *this)
{
  double v1; // xmm0_8
  double v2; // xmm1_8
  const RBX::ServiceProvider *v3; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::InputObject *descriptor; // rdi
  volatile signed __int32 *v9; // rbx
  int v10; // r14d
  G3D::Vector3 Position; // 0:kr00_12.12

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  v3 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  if ( !v3 )
    goto LABEL_16;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v3 = i;
  v5 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_16;
  px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v3)->px;
  if ( !px )
    goto LABEL_16;
  descriptor = px[1].descriptor;
  v9 = (volatile signed __int32 *)px[1].xmlId.px;
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  if ( descriptor )
  {
    Position = RBX::InputObject::getPosition(descriptor);
    v1 = *(double *)&Position.x;
    *(float *)&v2 = Position.z;
    LODWORD(v5) = (int)Position.x;
    v10 = 1;
    if ( !v9 )
      goto LABEL_15;
  }
  else
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_15;
  }
  if ( !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v9 + 16LL))(v9, v1, v2);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
LABEL_15:
  if ( !v10 )
LABEL_16:
    LODWORD(v5) = -1;
  return v5;
}


// Address: 0x1900960 | Name: _ZNK3RBX5Mouse4getYEv
int __fastcall RBX::Mouse::getY(const RBX::Mouse *this)
{
  __m128 v1; // xmm0
  double v2; // xmm1_8
  const RBX::ServiceProvider *v3; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::InputObject *descriptor; // rdi
  volatile signed __int32 *v9; // rbx
  int v10; // r14d
  G3D::Vector3 Position; // 0:kr00_12.12

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  v3 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  if ( !v3 )
    goto LABEL_16;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v3 = i;
  v5 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_16;
  px = RBX::ServiceProvider::refByClass<RBX::MouseService>(v3)->px;
  if ( !px )
    goto LABEL_16;
  descriptor = px[1].descriptor;
  v9 = (volatile signed __int32 *)px[1].xmlId.px;
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  if ( descriptor )
  {
    Position = RBX::InputObject::getPosition(descriptor);
    v1.m128_i32[0] = LODWORD(Position.x);
    v1.m128_i32[1] = LODWORD(Position.y);
    *(float *)&v2 = Position.z;
    v1.m128_u64[0] = _mm_shuffle_ps(v1, v1, 229).m128_u64[0];
    LODWORD(v5) = (int)v1.m128_f32[0];
    v10 = 1;
    if ( !v9 )
      goto LABEL_15;
  }
  else
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_15;
  }
  if ( !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v9 + 16LL))(
      v9,
      *(double *)v1.m128_u64,
      v2);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
LABEL_15:
  if ( !v10 )
LABEL_16:
    LODWORD(v5) = -1;
  return v5;
}


// Address: 0x1900a90 | Name: _ZNK3RBX5Mouse12getViewSizeXEv
int __fastcall RBX::Mouse::getViewSizeX(const RBX::Mouse *this)
{
  const RBX::ServiceProvider *v1; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v3; // r15
  int v4; // r14d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService **v6; // rax
  RBX::GuiService *v7; // rbx

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  v1 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  if ( !v1 )
    return 0;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v1 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v1 = i;
  v3 = *((_QWORD *)v1 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>(v1);
    if ( *v6 )
    {
      v7 = *v6;
      return (int)(float)(RBX::GuiService::getScreenResolution(*v6).x - *((float *)v7 + 99));
    }
  }
  return v4;
}


// Address: 0x1900b30 | Name: _ZNK3RBX5Mouse12getViewSizeYEv
int __fastcall RBX::Mouse::getViewSizeY(const RBX::Mouse *this)
{
  __m128 v1; // xmm0
  const RBX::ServiceProvider *v2; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v4; // r15
  int v5; // r14d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService **v7; // rax
  RBX::GuiService *v8; // rbx

  (*(void (__fastcall **)(const RBX::Mouse *))(*(_QWORD *)this + 408LL))(this);
  v2 = (const RBX::ServiceProvider *)*((_QWORD *)this + 26);
  if ( !v2 )
    return 0;
  for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v2 = i;
  v4 = *((_QWORD *)v2 + 3);
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v7 = (RBX::GuiService **)RBX::ServiceProvider::refByClass<RBX::GuiService>(v2);
    v8 = *v7;
    if ( *v7 )
    {
      *(RBX::Vector2 *)v1.m128_f32 = RBX::GuiService::getScreenResolution(*v7);
      return (int)(float)(_mm_shuffle_ps(v1, v1, 229).m128_f32[0] - *((float *)v8 + 100));
    }
  }
  return v5;
}


// Address: 0x1900be0 | Name: _ZNK3RBX5Mouse11checkActiveEv
void __fastcall RBX::Mouse::checkActive(const RBX::Mouse *this)
{
  std::runtime_error *exception; // rbx

  if ( !*((_QWORD *)this + 26) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "This Mouse is no longer active");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1900c40 | Name: _Z22Class_getDescriptorPtrPN3RBX5MouseE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Mouse *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A5C570;
  if ( !qword_2A5C570 )
  {
    if ( !(_BYTE)byte_2A5C8B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A5C8B0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A5C578,
          v2,
          "Mouse",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A5C578, &dso_handle);
        __cxa_guard_release(&byte_2A5C8B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5C578;
    qword_2A5C570 = (RBX::Reflection::ClassDescriptor *)&unk_2A5C578;
  }
  return result;
}


// Address: 0x1900d30 | Name: _Z16Class_getNamePtrPN3RBX5MouseE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Mouse *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5C8B8;
  if ( !qword_2A5C8B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5C8B8 = result;
  }
  return result;
}


// Address: 0x1903470 | Name: _GLOBAL__sub_I_Mouse.cpp
void __cdecl GLOBAL__sub_I_Mouse_cpp()
{
  __int64 v0; // r9
  __int64 v1; // r9
  __int64 v2; // r9
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  char *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rbx
  const RBX::Reflection::Type *v10; // rax
  char *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  char *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // r14
  char *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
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
  RBX::Reflection::PropertyDescriptor::Attributes v31; // [rsp+30h] [rbp-58h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v32; // [rsp+48h] [rbp-40h] BYREF
  RBX::Reflection::Descriptor::Attributes v33; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v34; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v35; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v36; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v37; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v38; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v39; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v40; // 0:r8.1,8:r9.8

  qword_2A5C0B8 = (__int64)boost::system::generic_category();
  qword_2A5C0C0 = (__int64)boost::system::generic_category();
  qword_2A5C0C8 = (__int64)boost::system::system_category();
  v33.isDeprecated = 0;
  v33.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Mouse::*> *)&unk_2862358,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[5].bitLength,
    "Move",
    RBX::Security::Permissions::None,
    v33);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862358, &dso_handle);
  v34.isDeprecated = 0;
  v34.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Mouse::*> *)&unk_28623C0,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6],
    "Idle",
    RBX::Security::Permissions::None,
    v34);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28623C0, &dso_handle);
  v35.isDeprecated = 0;
  v35.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Mouse::*> *)&unk_2862428,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6].bitLength,
    "Button1Down",
    RBX::Security::Permissions::None,
    v35);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862428, &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Mouse::*> *)&unk_2862490,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7],
    "Button2Down",
    RBX::Security::Permissions::None,
    v36);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862490, &dso_handle);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Mouse::*> *)&unk_28624F8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7].bitLength,
    "Button1Up",
    RBX::Security::Permissions::None,
    v37);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28624F8, &dso_handle);
  v38.isDeprecated = 0;
  v38.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Mouse::*> *)&unk_2862560,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[8],
    "Button2Up",
    RBX::Security::Permissions::None,
    v38);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862560, &dso_handle);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Mouse::*> *)&unk_28625C8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[8].bitLength,
    "WheelForward",
    RBX::Security::Permissions::None,
    v39);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28625C8, &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::Mouse::*> *)&unk_2862630,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[9],
    "WheelBackward",
    RBX::Security::Permissions::None,
    v40);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862630, &dso_handle);
  v31.isDeprecated = 1;
  v31.preferred = (const RBX::Reflection::Descriptor *)&unk_2A8C4C8;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Mouse::*> *)&unk_2862698,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[9].bitLength,
    "KeyDown",
    "key",
    RBX::Security::Permissions::None,
    v0,
    v31.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862698, &dso_handle);
  v31.isDeprecated = 1;
  v31.preferred = (const RBX::Reflection::Descriptor *)&unk_2A8C4C8;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Mouse::*> *)&unk_2862700,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[9].bitLength,
    "keyDown",
    "key",
    RBX::Security::Permissions::None,
    v1,
    v31.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862700, &dso_handle);
  v31.isDeprecated = 1;
  v31.preferred = (const RBX::Reflection::Descriptor *)&unk_2A8C5A8;
  RBX::Reflection::EventDesc<RBX::Mouse,void ()(std::string),rbx::signal<void ()(std::string)>,rbx::signal<void ()(std::string)> RBX::Mouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Mouse,void (std::string),rbx::signal<void (std::string)>,rbx::signal<void (std::string)> RBX::Mouse::*> *)&unk_2862768,
    (rbx::signal<void (std::string)> *)&inputbuff.encodingTable[10],
    "KeyUp",
    "key",
    RBX::Security::Permissions::None,
    v2,
    v31.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2862768, &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v31.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v31.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Mouse,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::Mouse::*)(void)const,long>(
    &stru_2A5C0D0,
    "Hit",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[17].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A5C0D0,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v31,
    &stru_2A5C0D0,
    RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING);
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v31.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = v31.RBX::Reflection::Descriptor::Attributes;
  RBX::Reflection::PropDescriptor<RBX::Mouse,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::Mouse::*)(void)const,long>(
    &stru_2A5C128,
    "hit",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[17].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A5C128,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v31.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v31.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Mouse,G3D::CoordinateFrame>::PropDescriptor<G3D::CoordinateFrame (RBX::Mouse::*)(void)const,long>(
    &stru_2A5C180,
    "Origin",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[17].bitLength + 1),
    0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A5C180,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Mouse *)RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_2908038;
  *(_OWORD *)(v4 + 8) = 0x161u;
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<RBX::RbxRay>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v31.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v31);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5C1D8,
    DescriptorPtr,
    v5,
    "UnitRay",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A5C1D8._vptr$Descriptor = (int (**)(void))&off_2907978;
  qword_2A5C228 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A5C1D8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5C1D8._vptr$Descriptor + 3))(&stru_2A5C1D8) )
    *((_BYTE *)&stru_2A5C1D8.security + 4) &= 0xF3u;
  stru_2A5C1D8._vptr$Descriptor = (int (**)(void))&off_2907F78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::~TypedPropertyDescriptor,
    &stru_2A5C1D8,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = Class_getDescriptorPtr((RBX::Mouse *)RBX::Reflection::TypedPropertyDescriptor<RBX::RbxRay>::~TypedPropertyDescriptor);
  v7 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v31.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v31);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5C230,
    v6,
    v7,
    "TargetFilter",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A5C230._vptr$Descriptor = (int (**)(void))&off_2907A38;
  qword_2A5C280 = (__int64)&off_2907AF8;
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_29080A8;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::Mouse::getTargetFilterUnsafe;
  *(_OWORD *)(v8 + 24) = 0x151u;
  qword_2A5C288 = (__int64)v8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Mouse,RBX::Instance>::~RefPropDescriptor,
    &stru_2A5C230,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = Class_getDescriptorPtr((RBX::Mouse *)RBX::Reflection::RefPropDescriptor<RBX::Mouse,RBX::Instance>::~RefPropDescriptor);
  v10 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v31.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v31);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5C290,
    v9,
    v10,
    (const char *)&dataStoreService.dataStores.__tree_.__pair3_.__value_ + 4,
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A5C290._vptr$Descriptor = (int (**)(void))&off_2907B48;
  qword_2A5C2E0 = (__int64)&off_2907C08;
  v11 = (char *)operator new(0x18u);
  *(_QWORD *)v11 = &off_2908108;
  *(_OWORD *)(v11 + 8) = 0x149u;
  qword_2A5C2E8 = (__int64)v11;
  *((_BYTE *)&stru_2A5C290.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Mouse,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A5C290,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v32,
    &stru_2A5C290,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v31 = v32;
  v12 = Class_getDescriptorPtr((RBX::Mouse *)&v32);
  v13 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v31.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v31);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5C2F0,
    v12,
    v13,
    "target",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None,
    0);
  stru_2A5C2F0._vptr$Descriptor = (int (**)(void))&off_2907B48;
  qword_2A5C340 = (__int64)&off_2907C08;
  v14 = (char *)operator new(0x18u);
  *(_QWORD *)v14 = &off_2908108;
  *(_OWORD *)(v14 + 8) = 0x149u;
  qword_2A5C348 = (__int64)v14;
  *((_BYTE *)&stru_2A5C2F0.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Mouse,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A5C2F0,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v31.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v31.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::Mouse,RBX::NormalId>::EnumPropDescriptor<RBX::NormalId (RBX::Mouse::*)(void)const,long>(
    &stru_2A5C350,
    "TargetSurface",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[19].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Mouse,RBX::NormalId>::~EnumPropDescriptor,
    &stru_2A5C350,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v31.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v31.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Mouse,int>::PropDescriptor<int (RBX::Mouse::*)(void)const,long>(
    &stru_2A5C3B8,
    "X",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[21].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    attributesh,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A5C3B8,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v31.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v31.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Mouse,int>::PropDescriptor<int (RBX::Mouse::*)(void)const,long>(
    &stru_2A5C410,
    "Y",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[21].bitLength + 1),
    0,
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A5C410,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v31.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v31.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Mouse,int>::PropDescriptor<int (RBX::Mouse::*)(void)const,long>(
    &stru_2A5C468,
    "ViewSizeX",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[22].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    attributesj,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A5C468,
    &dso_handle);
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v31.flags;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v31.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::Mouse,int>::PropDescriptor<int (RBX::Mouse::*)(void)const,long>(
    &stru_2A5C4C0,
    "ViewSizeY",
    &stru_458781.gap0,
    (int (**)(void))((char *)&inputbuff.encodingTable[22].bitLength + 1),
    0,
    RBX::Security::Permissions::None,
    attributesk,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A5C4C0,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::Mouse *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v16 = (char *)operator new(0x28u);
  *(_QWORD *)v16 = &off_29083A8;
  *(_OWORD *)(v16 + 8) = 0x169u;
  *(_OWORD *)(v16 + 24) = 0x171u;
  v31.isDeprecated = 0;
  v31.preferred = 0;
  v31.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v17 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v31.flags;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v31);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5C518,
    v15,
    v17,
    "Icon",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesl,
    RBX::Security::Permissions::None,
    0);
  stru_2A5C518._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A5C568 = (__int64)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&stru_2A5C518.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5C518._vptr$Descriptor + 3))(&stru_2A5C518) )
    *((_BYTE *)&stru_2A5C518.security + 4) &= 0xF3u;
  stru_2A5C518._vptr$Descriptor = (int (**)(void))&off_29082E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A5C518,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


