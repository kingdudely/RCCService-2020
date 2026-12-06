// Address: 0x1716840 | Name: _ZN3RBX10LuaDragger15mouseDownPublicEN5boost10shared_ptrINS_8InstanceEEEN3G3D7Vector3ENS2_IKNSt3__16vectorIS4_NS7_9allocatorIS4_EEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::LuaDragger::mouseDownPublic(
        RBX::LuaDragger *this,
        boost::shared_ptr<RBX::Instance> _mousePart,
        RBX::Vector3 _pointOnMousePart,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > _dragParts)
{
  boost::detail::sp_counted_base *pi; // r12
  int (**v5)(void); // rbp
  int (*v6)(void); // rax
  int (*v7)(void); // rcx
  std::runtime_error *exception; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rbx
  RBX::Instance *v10; // rax
  volatile signed __int32 *v11; // r12
  void (*v12)(boost::shared_ptr<RBX::Instance>, std::vector<boost::weak_ptr<RBX::PartInstance>> *); // r15
  void (*v13)(boost::shared_ptr<RBX::Instance>, std::vector<boost::weak_ptr<RBX::PartInstance>> *); // r13
  RBX::Instance *v14; // rbx
  char *v15; // rbp
  volatile signed __int32 *v16; // rbx
  char *v17; // rbx
  volatile signed __int32 *v18; // rdi
  void *v19; // rdi
  char *v20; // rbx
  char *v21; // rbp
  volatile signed __int32 *v22; // rdi
  void *v23; // rdi
  std::runtime_error *v24; // rbx
  std::runtime_error *v25; // rbx
  std::runtime_error *v26; // rbx
  volatile signed __int32 *v27; // [rsp+8h] [rbp-B0h]
  void *v28[2]; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+20h] [rbp-98h]
  void *ptr; // [rsp+28h] [rbp-90h] BYREF
  char *v31; // [rsp+30h] [rbp-88h]
  RBX::Instance *v32; // [rsp+40h] [rbp-78h] BYREF
  volatile signed __int32 *v33; // [rsp+48h] [rbp-70h]
  RBX::LuaDragger *v34; // [rsp+50h] [rbp-68h]
  RBX::Instance *context; // [rsp+58h] [rbp-60h]
  __int64 v36; // [rsp+60h] [rbp-58h] BYREF
  float z; // [rsp+68h] [rbp-50h]
  boost::_bi::type<void> v38[8]; // [rsp+70h] [rbp-48h] BYREF
  boost::_bi::list2<boost::arg<1>,boost::_bi::value<std::vector<boost::weak_ptr<RBX::PartInstance>> *> > v39; // [rsp+78h] [rbp-40h] BYREF
  void (*f)(boost::shared_ptr<RBX::Instance>, std::vector<boost::weak_ptr<RBX::PartInstance>> *); // [rsp+80h] [rbp-38h] BYREF

  pi = _mousePart.pn.pi_;
  _mm_storel_ps((double *)&v36, *(__m128 *)&_pointOnMousePart.x);
  z = _pointOnMousePart.z;
  v5 = _mousePart.pn.pi_->_vptr$sp_counted_base;
  v6 = *_mousePart.pn.pi_->_vptr$sp_counted_base;
  v7 = (int (*)(void))*((_QWORD *)_mousePart.pn.pi_->_vptr$sp_counted_base + 1);
  if ( v6 != v7 )
  {
    while ( *(int (***)(void))v6 != _mousePart.px->_vptr$EventSource )
    {
      v6 = (int (*)(void))((char *)v6 + 16);
      if ( v7 == v6 )
        goto LABEL_4;
    }
  }
  if ( v6 == v7 )
  {
LABEL_4:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "Mouse part needs to be in the list of drag parts when you call Dragger::MouseDown");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v34 = this;
  if ( !_mousePart.px->_vptr$EventSource )
  {
    v10 = 0;
LABEL_11:
    px = 0;
    goto LABEL_13;
  }
  px = 0;
  v10 = (RBX::Instance *)__dynamic_cast(
                           _mousePart.px->_vptr$EventSource,
                           (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                           (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
                           0);
  if ( v10 )
  {
    px = _mousePart.px->weak_this_.px;
    if ( px )
    {
      _InterlockedAdd(
        (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
      v5 = pi->_vptr$sp_counted_base;
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  v10 = 0;
LABEL_13:
  context = v10;
  v27 = (volatile signed __int32 *)px;
  *(_OWORD *)v28 = 0;
  v29 = 0;
  v11 = *(volatile signed __int32 **)&pi->use_count_;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  v12 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<boost::weak_ptr<RBX::PartInstance>> *))*v5;
  v13 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<boost::weak_ptr<RBX::PartInstance>> *))v5[1];
  *(_QWORD *)&v38[0].gap0 = RBX::addPart;
  for ( v39.a2_.t_ = (std::vector<boost::weak_ptr<RBX::PartInstance>> *)v28;
        v13 != v12;
        v12 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<boost::weak_ptr<RBX::PartInstance>> *))((char *)v12 + 16) )
  {
    f = v12;
    boost::_bi::list2<boost::arg<1>,boost::_bi::value<std::vector<boost::weak_ptr<RBX::PartInstance>> *>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<boost::weak_ptr<RBX::PartInstance>> *),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
      &v39,
      (void (__fastcall **)(__int64 *, std::vector<boost::weak_ptr<RBX::PartInstance>> *))v38,
      &f,
      0);
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v14 = context;
  if ( !context )
  {
    v24 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v24, "You must have a non-nil MousePart when you call Dragger:MouseDown");
    __cxa_throw(
      v24,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(context) )
  {
    v25 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      v25,
      "You must have a MousePart that is in the Workspace when you call Dragger:MouseDown");
    __cxa_throw(
      v25,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v28[1] == v28[0] )
  {
    v26 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v26, "You must have some parts when you call Dragger:MouseDown");
    __cxa_throw(
      v26,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v32 = v14;
  v33 = v27;
  if ( v27 )
    _InterlockedAdd(v27 + 2, 1u);
  std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
    (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&ptr,
    (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)v28);
  RBX::LuaDragger::mouseDown(v34, &v32, &v36, &ptr);
  v15 = (char *)ptr;
  v16 = v27;
  if ( ptr )
  {
    v17 = v31;
    if ( v31 == ptr )
    {
      v16 = v27;
      v19 = ptr;
    }
    else
    {
      do
      {
        v18 = (volatile signed __int32 *)*((_QWORD *)v17 - 1);
        if ( v18 && !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        v17 -= 16;
      }
      while ( v15 != v17 );
      v19 = ptr;
      v16 = v33;
    }
    v31 = v15;
    operator delete(v19);
  }
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v20 = (char *)v28[0];
  if ( v28[0] )
  {
    v21 = (char *)v28[1];
    if ( v28[1] == v28[0] )
    {
      v23 = v28[0];
    }
    else
    {
      do
      {
        v22 = (volatile signed __int32 *)*((_QWORD *)v21 - 1);
        if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        v21 -= 16;
      }
      while ( v20 != v21 );
      v23 = v28[0];
    }
    v28[1] = v20;
    operator delete(v23);
  }
  if ( v27 && !_InterlockedSub(v27 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
    if ( !_InterlockedSub(v27 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
  }
}


// Address: 0x1716db0 | Name: _ZN3RBX10LuaDragger9mouseMoveENS_6RbxRayE
void __fastcall RBX::LuaDragger::mouseMove(RBX::LuaDragger *this, RBX::RbxRay mouseRay)
{
  float v2; // xmm2_4
  __m128 v3; // xmm3
  int v4; // ebx
  std::runtime_error *exception; // rbx
  RBX::GameBasicSettings *v6; // rax
  RBX::RbxRay v7; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&mouseRay.m_direction.x, 229).m128i_i32;
  v3 = (__m128)0x3F800000u;
  v3.m128_f32[0] = 1.0
                 / fsqrt(
                     (float)(mouseRay.m_direction.z * mouseRay.m_direction.z)
                   + (float)((float)(v2 * v2) + (float)(mouseRay.m_direction.x * mouseRay.m_direction.x)));
  v7.m_origin = mouseRay.m_origin;
  _mm_storel_ps(
    (double *)&v7.m_direction.x,
    _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), (__m128)*(unsigned __int64 *)&mouseRay.m_direction.x));
  v7.m_direction.z = mouseRay.m_direction.z * v3.m128_f32[0];
  v4 = *((_DWORD *)this + 32);
  if ( v4 == 1 )
  {
    RBX::LuaDragger::tryStartDragging(this, &v7);
    v4 = *((_DWORD *)this + 32);
  }
  else
  {
    if ( (unsigned int)(v4 - 3) < 2 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Call to LuaDragger::mouseMove after mouseUp");
LABEL_14:
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    if ( !v4 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Call to LuaDragger::mouseMove without mouseDown");
      goto LABEL_14;
    }
  }
  v6 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  if ( v4 == 2 )
  {
    if ( *((_DWORD *)v6 + 48) == 4 )
      *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 241) = 0;
    RBX::LuaDragger::doDrag(this, &v7);
  }
  else if ( !*((_BYTE *)v6 + 241) )
  {
    *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 241) = 1;
  }
}


// Address: 0x1716f00 | Name: _ZN3RBX10LuaDragger7mouseUpEv
void __fastcall RBX::LuaDragger::mouseUp(RBX::LuaDragger *this)
{
  int v2; // eax
  int v3; // ebp
  __int64 v4; // rdi
  std::runtime_error *exception; // rbx

  *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 241) = 1;
  v2 = *((_DWORD *)this + 32);
  v3 = 4;
  if ( v2 != 1 )
  {
    if ( v2 != 2 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Call to LuaDragger::mouseUp without mouseDown");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v3 = 3;
    RBX::DragUtilities::joinToOutsiders((char *)this + 192, RBX::AutoJoinContext::Dragger);
    RBX::DragUtilities::stopDragging((char *)this + 192);
    v4 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
  }
  *((_DWORD *)this + 32) = v3;
}


// Address: 0x1716fc0 | Name: _ZN3RBX10LuaDragger10axisRotateEN3G3D7Vector34AxisE
void __fastcall RBX::LuaDragger::axisRotate(RBX::LuaDragger *this, G3D::Vector3::Axis axis)
{
  const RBX::Matrix3 *v2; // rax
  G3D::Vector3::Axis v3; // esi

  if ( axis == G3D::Vector3::Axis::Z_AXIS )
  {
    v2 = RBX::Math::matrixTiltZ();
    v3 = G3D::Vector3::Axis::Z_AXIS;
  }
  else if ( axis == G3D::Vector3::Axis::Y_AXIS )
  {
    v2 = RBX::Math::matrixRotateY();
    v3 = G3D::Vector3::Axis::Y_AXIS;
  }
  else
  {
    if ( axis )
      return;
    v2 = RBX::Math::matrixRotateX();
    v3 = G3D::Vector3::Axis::X_AXIS;
  }
  RBX::LuaDragger::rotateOnSnapFace(this, v3, v2);
}


// Address: 0x1717000 | Name: _ZN3RBX10LuaDraggerC2Ev
void __fastcall RBX::LuaDragger::LuaDragger(RBX::LuaDragger *this)
{
  RBX::Instance::Instance((RBX::Instance *)this, "Dragger");
  *(_QWORD *)this = &off_28D9608;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28D9300;
  *((_DWORD *)this + 32) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_BYTE *)this + 57) = 1;
}


// Address: 0x17170a0 | Name: _ZN3RBX10LuaDraggerD2Ev
void __fastcall RBX::LuaDragger::~LuaDragger(RBX::LuaDragger *this)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rdi
  void *v6; // rdi
  __int64 v7; // rdi
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r14
  __int64 v10; // rbx
  volatile signed __int32 *v11; // r12
  void *v12; // rdi

  *(_QWORD *)this = &off_28D9300;
  *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 241) = 1;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = *((_QWORD *)this + 24);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 25);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 24);
    }
    else
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v4 - 8);
        if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        v4 -= 16;
      }
      while ( v3 != v4 );
      v6 = (void *)*((_QWORD *)this + 24);
    }
    *((_QWORD *)this + 25) = v3;
    operator delete(v6);
  }
  v7 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  v9 = *((_QWORD *)this + 17);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 18);
    if ( v10 == v9 )
    {
      v12 = (void *)*((_QWORD *)this + 17);
    }
    else
    {
      do
      {
        v11 = *(volatile signed __int32 **)(v10 - 8);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v10 -= 16;
      }
      while ( v9 != v10 );
      v12 = (void *)*((_QWORD *)this + 17);
    }
    *((_QWORD *)this + 18) = v9;
    operator delete(v12);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x17172e0 | Name: _ZN3RBX10LuaDraggerD0Ev
void __fastcall RBX::LuaDragger::~LuaDragger(RBX::LuaDragger *this)
{
  RBX::LuaDragger::~LuaDragger(this);
  operator delete(this);
}


// Address: 0x1717300 | Name: _ZN3RBX10LuaDragger9mouseDownEN5boost10shared_ptrINS_12PartInstanceEEERKN3G3D7Vector3ENSt3__16vectorINS1_8weak_ptrIS3_EENS9_9allocatorISC_EEEE
__int64 __fastcall RBX::LuaDragger::mouseDown(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        boost::weak_ptr<RBX::PartInstance> **a4)
{
  std::vector<boost::weak_ptr<RBX::PartInstance>> *v7; // rdi
  volatile signed __int32 *v8; // r15
  volatile signed __int32 *v9; // rdi
  __int64 result; // rax
  std::runtime_error *exception; // rbx

  *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 241) = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 128) - 1) <= 1 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Call to LuaDragger::mouseDown when already dragging");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v7 = (std::vector<boost::weak_ptr<RBX::PartInstance>> *)(a1 + 192);
  if ( (boost::weak_ptr<RBX::PartInstance> **)(a1 + 192) != a4 )
    std::vector<boost::weak_ptr<RBX::PartInstance>>::assign<boost::weak_ptr<RBX::PartInstance>*>(v7, *a4, a4[1]);
  *(_QWORD *)(a1 + 216) = *a2;
  v8 = (volatile signed __int32 *)a2[1];
  v9 = *(volatile signed __int32 **)(a1 + 224);
  if ( v8 != v9 )
  {
    if ( v8 )
    {
      _InterlockedAdd(v8 + 3, 1u);
      v9 = *(volatile signed __int32 **)(a1 + 224);
    }
    if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    *(_QWORD *)(a1 + 224) = v8;
  }
  *(_DWORD *)(a1 + 240) = *((_DWORD *)a3 + 2);
  result = *a3;
  *(_QWORD *)(a1 + 232) = *a3;
  *(_DWORD *)(a1 + 128) = 1;
  return result;
}


// Address: 0x1717410 | Name: _ZN3RBX10LuaDragger16tryStartDraggingERKNS_6RbxRayE
void __fastcall RBX::LuaDragger::tryStartDragging(RBX::LuaDragger *this, const RBX::RbxRay *unitMouseRay)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *v5; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v7; // xmm4
  __m128 v8; // xmm2
  __m128 v9; // xmm0
  float v10; // xmm7_4
  __m128 v11; // xmm2
  float v12; // xmm1_4
  __m128 v13; // xmm0
  float y; // xmm1_4
  __m128 v15; // xmm3
  __m128 v16; // xmm3
  RBX::Vector3 hitPoint; // [rsp+10h] [rbp-78h] BYREF
  __m128 z_low; // [rsp+20h] [rbp-68h]
  __m128 x_low; // [rsp+30h] [rbp-58h]
  __m128 v20; // [rsp+40h] [rbp-48h]
  __m128 v21; // [rsp+50h] [rbp-38h]

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = (RBX::PartInstance *)*((_QWORD *)this + 27);
        if ( v5 )
        {
          if ( RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(*((const RBX::Instance **)this + 27)) )
          {
            CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v5);
            v7 = (__m128)*((unsigned int *)this + 58);
            v8 = (__m128)*((unsigned int *)this + 59);
            v9 = (__m128)*((unsigned int *)this + 60);
            v10 = (float)((float)((float)(CoordinateFrame->rotation.elt[1][2] * v9.m128_f32[0])
                                + (float)((float)(CoordinateFrame->rotation.elt[1][1] * v8.m128_f32[0])
                                        + (float)(CoordinateFrame->rotation.elt[1][0] * v7.m128_f32[0])))
                        + CoordinateFrame->translation.y)
                - unitMouseRay->m_origin.y;
            v11 = _mm_sub_ps(
                    _mm_add_ps(
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(CoordinateFrame->translation.z),
                        (__m128)LODWORD(CoordinateFrame->translation.x)),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v9, v9, 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(CoordinateFrame->rotation.elt[2][2]),
                            (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]))),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v8, v8, 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1]),
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]))),
                          _mm_mul_ps(
                            _mm_shuffle_ps(v7, v7, 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0]),
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0])))))),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(unitMouseRay->m_origin.z),
                      (__m128)LODWORD(unitMouseRay->m_origin.x)));
            v9.m128_f32[0] = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
            v12 = (float)(v10 * v10) + (float)(v9.m128_f32[0] * v9.m128_f32[0]);
            v21 = v11;
            v13 = v11;
            v13.m128_f32[0] = fsqrt((float)(v11.m128_f32[0] * v11.m128_f32[0]) + v12);
            x_low = (__m128)LODWORD(unitMouseRay->m_direction.x);
            y = unitMouseRay->m_direction.y;
            v20 = v13;
            z_low = (__m128)LODWORD(unitMouseRay->m_direction.z);
            v15 = _mm_sub_ps(v11, _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), _mm_unpacklo_ps(z_low, x_low)));
            v16 = _mm_mul_ps(v15, v15);
            if ( fsqrt(
                   (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0]
                         + (float)((float)(v10 - (float)(y * v13.m128_f32[0]))
                                 * (float)(v10 - (float)(y * v13.m128_f32[0]))))
                 + v16.m128_f32[0]) > RBX::DragUtilities::breakFreeDistance() )
            {
              *(_QWORD *)&hitPoint.x = 0;
              hitPoint.z = 0.0;
              if ( RBX::LuaDragger::getSnapHitPoint(this, v5, unitMouseRay, &hitPoint) )
              {
                *((_DWORD *)this + 46) = 0;
                RBX::LuaDragger::startDragging(this);
              }
            }
          }
        }
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x1717680 | Name: _ZN3RBX10LuaDragger6doDragERKNS_6RbxRayE
void __fastcall RBX::LuaDragger::doDrag(RBX::LuaDragger *this, const RBX::RbxRay *unitMouseRay)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *v5; // r15
  RBX::RunDragger *v6; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 y_low; // xmm0
  float v9; // xmm1_4
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  const RBX::CoordinateFrame *v11; // rax
  float v12; // xmm0_4
  __m128 v13; // xmm0
  float v14; // [rsp+4h] [rbp-64h]
  RBX::Vector3 hitPoint; // [rsp+8h] [rbp-60h] BYREF
  RBX::Vector3 tryDrag; // [rsp+18h] [rbp-50h] BYREF
  RBX::Vector3 grid; // [rsp+28h] [rbp-40h] BYREF
  RBX::Vector3 point; // [rsp+38h] [rbp-30h] BYREF
  RBX::Vector3 v19; // 0:kr00_12.12

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    do
    {
      if ( !v3 )
        return;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = (RBX::PartInstance *)*((_QWORD *)this + 27);
    if ( v5 && RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(*((const RBX::Instance **)this + 27)) )
    {
      if ( *((_QWORD *)this + 25) - *((_QWORD *)this + 24) == 16 )
      {
        v6 = (RBX::RunDragger *)*((_QWORD *)this + 22);
        if ( v6 )
          RBX::RunDragger::snap(v6, unitMouseRay);
      }
      else
      {
        *(_QWORD *)&hitPoint.x = 0;
        hitPoint.z = 0.0;
        if ( RBX::LuaDragger::getSnapHitPoint(this, v5, unitMouseRay, &hitPoint) )
        {
          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v5);
          y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
          v14 = y_low.m128_f32[0];
          y_low.m128_f32[0] = y_low.m128_f32[0] - *((float *)this + 46);
          v9 = hitPoint.z - CoordinateFrame->translation.z;
          _mm_storel_ps(
            (double *)&point.x,
            _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&hitPoint.x,
              _mm_unpacklo_ps((__m128)LODWORD(CoordinateFrame->translation.x), y_low)));
          point.z = v9;
          v13 = 0;
          _mm_storel_ps((double *)&grid.x, (__m128)0LL);
          grid.z = 0.0;
          v19 = RBX::DragUtilities::toGrid(&point, &grid);
          v13.m128_i32[0] = LODWORD(v19.x);
          v13.m128_i32[1] = LODWORD(v19.y);
          _mm_storel_ps((double *)&tryDrag.x, v13);
          tryDrag.z = v19.z;
          if ( v19.x != 0.0 || v19.z != 0.0 || _mm_shuffle_ps(v13, v13, 229).m128_f32[0] != 0.0 )
          {
            WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(v5);
            RBX::DragUtilities::safeMoveYDrop(
              (char *)this + 192,
              &tryDrag,
              *(RBX::ContactManager **)(*((_QWORD *)WorkspaceNotWorldRoot + 59) + 784LL),
              0.0);
            v11 = RBX::PartInstance::getCoordinateFrame(v5);
            v12 = (float)(v11->translation.y - v14) - tryDrag.y;
            if ( v12 != 0.0 )
            {
              *((float *)this + 46) = v12 + *((float *)this + 46);
              if ( _InterlockedSub(v2 + 2, 1u) )
                return;
LABEL_18:
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
              if ( !_InterlockedSub(v2 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
              return;
            }
          }
        }
      }
    }
    if ( _InterlockedSub(v2 + 2, 1u) )
      return;
    goto LABEL_18;
  }
}


// Address: 0x17178b0 | Name: _ZN3RBX10LuaDragger15getSnapHitPointEPNS_12PartInstanceERKNS_6RbxRayERN3G3D7Vector3E
bool __fastcall RBX::LuaDragger::getSnapHitPoint(
        RBX::LuaDragger *this,
        RBX::PartInstance *part,
        const RBX::RbxRay *unitMouseRay,
        RBX::Vector3 *hitPoint)
{
  __m128 v6; // xmm0
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  std::pair<G3D::Vector3,bool> v8; // kr10_16
  __m128 v9; // xmm0
  G3D::Vector3 v11; // [rsp+0h] [rbp-78h] BYREF
  G3D::Vector3 __normal; // [rsp+10h] [rbp-68h] BYREF
  RBX::RbxRay ray; // [rsp+20h] [rbp-58h] BYREF
  G3D::Plane plane; // [rsp+38h] [rbp-40h] BYREF
  RBX::Vector3 v15; // 0:kr00_12.12

  RBX::MouseCommand::getSearchRay(&ray, unitMouseRay);
  *(_QWORD *)&__normal.x = 0x3F80000000000000LL;
  __normal.z = 0.0;
  v6 = 0;
  _mm_storel_ps((double *)&v11.x, (__m128)0LL);
  v11.z = 0.0;
  G3D::Plane::Plane(&plane, &__normal, &v11);
  if ( !RBX::Math::intersectRayPlane(&ray, &plane, hitPoint) )
    return 0;
  WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(part);
  v8 = RBX::DragUtilities::hitObjectOrPlane(
         (char *)this + 192,
         unitMouseRay,
         (const RBX::ContactManager *)*(_QWORD *)(*((_QWORD *)WorkspaceNotWorldRoot + 59) + 784LL),
         1);
  v6.m128_u64[0] = *(_QWORD *)&v8.first.z;
  _mm_storel_ps((double *)&hitPoint->x, v6);
  hitPoint->z = v8.first.x;
  v9 = 0;
  _mm_storel_ps((double *)&ray.m_origin.x, (__m128)0LL);
  ray.m_origin.z = 0.0;
  v15 = RBX::DragUtilities::toGrid(hitPoint, &ray.m_origin);
  v9.m128_i32[0] = LODWORD(v15.x);
  v9.m128_i32[1] = LODWORD(v15.y);
  _mm_storel_ps((double *)&hitPoint->x, v9);
  hitPoint->z = v15.z;
  return 1;
}


// Address: 0x17179a0 | Name: _ZN3RBX10LuaDragger13startDraggingEv
void __fastcall RBX::LuaDragger::startDragging(RBX::LuaDragger *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *v5; // r15
  RBX::RunDragger *v6; // r12
  __int64 v7; // rdi
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  const RBX::Vector3 *v9; // r8
  boost::detail::sp_counted_base *v10; // rcx
  boost::weak_ptr<RBX::PartInstance> v11; // rdx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::PartInstance> _dragPart; // [rsp+68h] [rbp-90h] BYREF
  RBX::CoordinateFrame snap; // [rsp+78h] [rbp-80h] BYREF
  RBX::CoordinateFrame to; // [rsp+A8h] [rbp-50h] BYREF

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v1 )
  {
    v3 = *((_DWORD *)v1 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v1 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = (RBX::PartInstance *)*((_QWORD *)this + 27);
        if ( v5 )
        {
          RBX::DragUtilities::unJoinFromOutsiders((char *)this + 192);
          RBX::DragUtilities::setDragging((char *)this + 192);
          if ( !RBX::PartInstance::aligned(v5, 0) )
          {
            RBX::PartInstance::worldSnapLocation(&snap, v5);
            RBX::Math::snapToGrid(&to, &snap, &grid);
            RBX::DragUtilities::move((__int64 *)this + 24, snap, to);
          }
          RBX::DragUtilities::clean((char *)this + 192);
          *((_DWORD *)this + 32) = 2;
          if ( *((_QWORD *)this + 25) - *((_QWORD *)this + 24) == 16 )
          {
            v6 = (RBX::RunDragger *)operator new(0xF8u);
            RBX::RunDragger::RunDragger(v6);
            v7 = *((_QWORD *)this + 22);
            *((_QWORD *)this + 22) = v6;
            if ( v7 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7);
              v6 = (RBX::RunDragger *)*((_QWORD *)this + 22);
            }
            WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(v5);
            _dragPart.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 27);
            v10 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 28);
            _dragPart.pn.pi_ = v10;
            if ( v10 )
              _InterlockedAdd(&v10->weak_count_, 1u);
            v11.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)&_dragPart;
            v11.pn.pi_ = (boost::detail::sp_counted_base *)((char *)this + 232);
            RBX::RunDragger::initLocal(v6, WorkspaceNotWorldRoot, v11, v9);
            pi = _dragPart.pn.pi_;
            if ( _dragPart.pn.pi_ && !_InterlockedSub(&_dragPart.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0x1717c00 | Name: _ZN3RBX10LuaDragger17getContactManagerEPNS_12PartInstanceE
RBX::ContactManager *__fastcall RBX::LuaDragger::getContactManager(RBX::LuaDragger *this, RBX::PartInstance *part)
{
  return *(RBX::ContactManager **)(*((_QWORD *)RBX::Workspace::findWorkspaceNotWorldRoot(part) + 59) + 784LL);
}


// Address: 0x1717c20 | Name: _ZN3RBX10LuaDragger16rotateOnSnapFaceEN3G3D7Vector34AxisERKNS1_7Matrix3E
void __fastcall RBX::LuaDragger::rotateOnSnapFace(
        RBX::LuaDragger *this,
        G3D::Vector3::Axis axis,
        const RBX::Matrix3 *rotMatrix)
{
  volatile signed __int32 *v3; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::Instance *v7; // r12
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF

  if ( *((_DWORD *)this + 32) == 2 )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    if ( v3 )
    {
      v5 = *((_DWORD *)v3 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v3 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = (RBX::Instance *)*((_QWORD *)this + 27);
          if ( v7 && RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(*((const RBX::Instance **)this + 27)) )
          {
            *(_OWORD *)ptr = 0;
            RBX::DragUtilities::partsToPrimitives((char *)this + 192, (G3D::Array<RBX::Primitive *,10,32> *)ptr);
            if ( LODWORD(ptr[1]) == 1 )
            {
              RBX::RunDragger::rotatePart90DegAboutSnapFaceAxis(*((RBX::RunDragger **)this + 22), axis);
            }
            else
            {
              WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(v7);
              RBX::Dragger::safeRotate(
                (const G3D::Array<RBX::Primitive *,10,32> *)ptr,
                rotMatrix,
                *(RBX::ContactManager **)(*((_QWORD *)WorkspaceNotWorldRoot + 59) + 784LL));
            }
            RBX::Memory::deallocate(ptr[0]);
          }
          if ( !_InterlockedSub(v3 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
            if ( !_InterlockedSub(v3 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1717d70 | Name: _ZN3RBX10LuaDragger15alignPartToGridEv
void __fastcall RBX::LuaDragger::alignPartToGrid(RBX::LuaDragger *this)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const RBX::Instance *v5; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 32) == 2 )
  {
    v2 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    if ( v2 )
    {
      v3 = *((_DWORD *)v2 + 2);
      while ( v3 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
        if ( v4 == v3 )
        {
          v5 = (const RBX::Instance *)*((_QWORD *)this + 27);
          if ( v5 && RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(v5) )
          {
            *(_OWORD *)ptr = 0;
            RBX::DragUtilities::partsToPrimitives((char *)this + 192, (G3D::Array<RBX::Primitive *,10,32> *)ptr);
            RBX::Memory::deallocate(ptr[0]);
          }
          if ( !_InterlockedSub(v2 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
            if ( !_InterlockedSub(v2 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1717e70 | Name: _Z22Class_getDescriptorPtrPN3RBX10LuaDraggerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LuaDragger *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A3A118;
  if ( !qword_2A3A118 )
  {
    if ( !(_BYTE)byte_2A3A460 )
    {
      if ( __cxa_guard_acquire(&byte_2A3A460) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A3A120,
          v2,
          "Dragger",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A3A458._vptr$ICreator = (int (**)(void))&off_28D9588;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A3A128, &stru_2A3A458);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::LuaDragger,true>::~ClassRegistrar,
          &unk_2A3A120,
          &dso_handle);
        __cxa_guard_release(&byte_2A3A460);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A3A120;
    qword_2A3A118 = (RBX::Reflection::ClassDescriptor *)&unk_2A3A120;
  }
  return result;
}


// Address: 0x1717fc0 | Name: _Z16Class_getNamePtrPN3RBX10LuaDraggerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LuaDragger *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A3A468;
  if ( !qword_2A3A468 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A3A468 = result;
  }
  return result;
}


// Address: 0x1717ff0 | Name: _ZN3RBXL7addPartEN5boost10shared_ptrINS_8InstanceEEEPNSt3__16vectorINS0_8weak_ptrINS_12PartInstanceEEENS4_9allocatorIS8_EEEE_0
void __fastcall RBX::addPart(
        boost::shared_ptr<RBX::Instance> part,
        std::vector<boost::weak_ptr<RBX::PartInstance>> *outputParts)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  int (**v3)(void); // rdi
  const RBX::Instance *v4; // rax
  boost::weak_ptr<RBX::PartInstance>::element_type *v5; // rbx
  boost::detail::sp_counted_base *v6; // r15
  __int64 v7; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v9; // rdi
  std::runtime_error *exception; // rbx
  std::runtime_error *v11; // rbx
  boost::weak_ptr<RBX::PartInstance> v12; // [rsp+0h] [rbp-28h] BYREF

  px = part.px;
  v3 = part.px->_vptr$EventSource;
  if ( !v3
    || (v4 = (const RBX::Instance *)__dynamic_cast(
                                      v3,
                                      (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                      (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
                                      0)) == 0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Only Part objects should be passed to a Dragger:MouseDown function");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = (boost::weak_ptr<RBX::PartInstance>::element_type *)v4;
  v6 = (boost::detail::sp_counted_base *)px->weak_this_.px;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  if ( !RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(v4) )
  {
    v11 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      v11,
      "Only Part objects in the Workspace should be passed to a Dragger:MouseDown function");
    __cxa_throw(
      v11,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v12.px = v5;
  v12.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->weak_count_, 1u);
  v7 = *(_QWORD *)&part.pn.pi_->use_count_;
  if ( (int (**)(void))v7 == part.pn.pi_[1]._vptr$sp_counted_base )
  {
    std::vector<boost::weak_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::weak_ptr<RBX::PartInstance> const&>(
      (std::vector<boost::weak_ptr<RBX::PartInstance>> *)part.pn.pi_,
      &v12);
  }
  else
  {
    *(_QWORD *)v7 = v5;
    pi = v12.pn.pi_;
    *(_QWORD *)(v7 + 8) = v12.pn.pi_;
    if ( pi )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v7 = *(_QWORD *)&part.pn.pi_->use_count_;
    }
    *(_QWORD *)&part.pn.pi_->use_count_ = v7 + 16;
  }
  v9 = v12.pn.pi_;
  if ( v12.pn.pi_ && !_InterlockedSub(&v12.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  if ( v6 && !_InterlockedSub(&v6->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
    if ( !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
}


// Address: 0x17192d0 | Name: _GLOBAL__sub_I_LuaDragger.cpp
void __cdecl GLOBAL__sub_I_LuaDragger_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::Descriptor::Attributes security; // [rsp+0h] [rbp-48h]
  _BYTE attributes[24]; // [rsp+8h] [rbp-40h]
  __m128i v4; // [rsp+28h] [rbp-20h] BYREF
  RBX::Reflection::Descriptor::Attributes v5; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v6; // 0:r8.1,8:r9.8

  qword_2A39EF8 = (__int64)boost::system::generic_category();
  qword_2A39F00 = (__int64)boost::system::generic_category();
  qword_2A39F08 = (__int64)boost::system::system_category();
  v4.m128i_i8[0] = 0;
  v4.m128i_i64[1] = 0;
  *(__m128i *)&attributes[8] = _mm_loadu_si128(&v4);
  *(_DWORD *)attributes = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void ()(boost::shared_ptr<RBX::Instance>,G3D::Vector3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void (boost::shared_ptr<RBX::Instance>,G3D::Vector3,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),3> *)&unk_2A39F10,
    RBX::LuaDragger::mouseDownPublic,
    0,
    "MouseDown",
    "mousePart",
    "pointOnMousePart",
    "parts",
    *(RBX::Reflection::Descriptor::Attributes *)attributes,
    *(const RBX::Reflection::Descriptor **)&attributes[16]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void ()(boost::shared_ptr<RBX::Instance>,G3D::Vector3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),3>::~BoundFuncDesc,
    &unk_2A39F10,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::LuaDragger *)RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void ()(boost::shared_ptr<RBX::Instance>,G3D::Vector3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),3>::~BoundFuncDesc);
  v5.isDeprecated = 0;
  v5.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A39FA0,
    DescriptorPtr,
    "MouseMove",
    RBX::Security::Permissions::None,
    v5);
  qword_2A39FA0[0] = &off_28D94E8;
  qword_2A3A008 = (__int64)RBX::LuaDragger::mouseMove;
  xmmword_2A3A010 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void ()(RBX::RbxRay),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void (RBX::RbxRay),1> *)qword_2A39FA0,
    "mouseRay");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void ()(RBX::RbxRay),1>::~BoundFuncDesc,
    qword_2A39FA0,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::LuaDragger *)RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void ()(RBX::RbxRay),1>::~BoundFuncDesc);
  v6.isDeprecated = 0;
  v6.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A3A020,
    v1,
    "MouseUp",
    RBX::Security::Permissions::None,
    v6);
  qword_2A3A020[0] = &off_28D95B8;
  xmmword_2A3A088 = (unsigned __int64)RBX::LuaDragger::mouseUp;
  qword_2A3A060 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A3A020, &dso_handle);
  v4.m128i_i8[0] = 0;
  v4.m128i_i64[1] = 0;
  security.preferred = (const RBX::Reflection::Descriptor *)v4.m128i_i64[0];
  *(_DWORD *)&security.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void ()(G3D::Vector3::Axis),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void (G3D::Vector3::Axis),1> *)&unk_2A3A098,
    RBX::LuaDragger::axisRotate,
    0,
    "AxisRotate",
    (const char *)&stru_41D04A,
    RBX::Security::Permissions::None,
    security,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::LuaDragger,void ()(G3D::Vector3::Axis),1>::~BoundFuncDesc,
    &unk_2A3A098,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


