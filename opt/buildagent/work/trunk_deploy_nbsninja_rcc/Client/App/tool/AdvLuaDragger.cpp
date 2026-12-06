// Address: 0x13f6b40 | Name: _ZN3RBX13AdvLuaDraggerC2Ev
void __fastcall RBX::AdvLuaDragger::AdvLuaDragger(RBX::AdvLuaDragger *this)
{
  RBX::Instance::Instance((RBX::Instance *)this, "AdvancedDragger");
  *(_QWORD *)this = &off_28B4348;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28B41A0;
  *((_DWORD *)this + 32) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_BYTE *)this + 57) = 1;
}


// Address: 0x13f6bf0 | Name: _ZN3RBX13AdvLuaDraggerD2Ev
void __fastcall RBX::AdvLuaDragger::~AdvLuaDragger(RBX::AdvLuaDragger *this)
{
  void *v2; // rdi
  volatile signed __int32 *v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rdi
  void *v7; // rdi
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r12
  void *v13; // rdi

  *(_QWORD *)this = &off_28B41A0;
  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    *((_QWORD *)this + 33) = v2;
    operator delete(v2);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  v4 = *((_QWORD *)this + 24);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 25);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 24);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 8);
        if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        v5 -= 16;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 24);
    }
    *((_QWORD *)this + 25) = v4;
    operator delete(v7);
  }
  v8 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  v10 = *((_QWORD *)this + 17);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 18);
    if ( v11 == v10 )
    {
      v13 = (void *)*((_QWORD *)this + 17);
    }
    else
    {
      do
      {
        v12 = *(volatile signed __int32 **)(v11 - 8);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v11 -= 16;
      }
      while ( v10 != v11 );
      v13 = (void *)*((_QWORD *)this + 17);
    }
    *((_QWORD *)this + 18) = v10;
    operator delete(v13);
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x13f6d70 | Name: _ZN3RBX13AdvLuaDraggerD0Ev
void __fastcall RBX::AdvLuaDragger::~AdvLuaDragger(RBX::AdvLuaDragger *this)
{
  RBX::AdvLuaDragger::~AdvLuaDragger(this);
  operator delete(this);
}


// Address: 0x13f6d90 | Name: _ZN3RBX13AdvLuaDragger15mouseDownPublicEN5boost10shared_ptrINS_8InstanceEEEN3G3D7Vector3ENS2_IKNSt3__16vectorIS4_NS7_9allocatorIS4_EEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::AdvLuaDragger::mouseDownPublic(
        RBX::AdvLuaDragger *this,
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
  RBX::AdvLuaDragger *v34; // [rsp+50h] [rbp-68h]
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
      (boost::_bi::type<void>)v38,
      &f,
      0,
      (int)_dragParts.pn.pi_);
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
  RBX::AdvLuaDragger::mouseDown(v34, &v32, &v36, &ptr);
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


// Address: 0x13f7300 | Name: _ZN3RBX13AdvLuaDragger9mouseDownEN5boost10shared_ptrINS_12PartInstanceEEERKN3G3D7Vector3ENSt3__16vectorINS1_8weak_ptrIS3_EENS9_9allocatorISC_EEEE
void __fastcall RBX::AdvLuaDragger::mouseDown(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        boost::weak_ptr<RBX::PartInstance> **a4)
{
  _QWORD *v5; // rbx
  std::vector<boost::weak_ptr<RBX::PartInstance>> *v6; // rdi
  volatile signed __int32 *v7; // rbp
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r15
  __int64 v10; // r14
  void *v11; // r8
  __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  __int64 v15; // r14
  unsigned __int64 v16; // rax
  void *v17; // r13
  char *v18; // rcx
  char *v19; // rdi
  char *v20; // r13
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  _OWORD *v23; // rcx
  char *v24; // r14
  char *v25; // rdi
  size_t v26; // rdx
  void *v27; // rbx
  _OWORD *v28; // rbp
  char *v29; // rcx
  volatile signed __int32 *v30; // r12
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  const RBX::PartInstance *v33; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // r13
  const RBX::CoordinateFrame *v35; // rax
  char *v36; // rbp
  unsigned __int64 v37; // rax
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  unsigned __int64 v40; // rbp
  unsigned __int64 v41; // rax
  void *v42; // r13
  __int64 v43; // rbp
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  char *v47; // rdi
  char *v48; // r14
  char *v49; // rcx
  char *v50; // rbx
  char *v51; // rdi
  size_t v52; // rdx
  char *v53; // rbp
  std::runtime_error *exception; // rbx
  void **v55; // [rsp+0h] [rbp-78h]
  _QWORD *v56; // [rsp+8h] [rbp-70h]
  G3D::CoordinateFrame v57; // [rsp+18h] [rbp-60h] BYREF

  if ( (unsigned int)(*(_DWORD *)(a1 + 128) - 1) <= 1 )
    goto LABEL_55;
  v5 = (_QWORD *)a1;
  v6 = (std::vector<boost::weak_ptr<RBX::PartInstance>> *)(a1 + 192);
  if ( v6 != (std::vector<boost::weak_ptr<RBX::PartInstance>> *)a4 )
    std::vector<boost::weak_ptr<RBX::PartInstance>>::assign<boost::weak_ptr<RBX::PartInstance>*>(v6, *a4, a4[1]);
  v5[27] = *(_QWORD *)a2;
  v7 = *(volatile signed __int32 **)(a2 + 8);
  v8 = (volatile signed __int32 *)v5[28];
  if ( v7 != v8 )
  {
    if ( v7 )
    {
      _InterlockedAdd(v7 + 3, 1u);
      v8 = (volatile signed __int32 *)v5[28];
    }
    if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    v5[28] = v7;
  }
  *((_DWORD *)v5 + 60) = *(_DWORD *)(a3 + 8);
  v5[29] = *(_QWORD *)a3;
  v9 = v5[24];
  if ( v9 != v5[25] )
  {
    v10 = 0x555555555555555LL;
    v55 = (void **)(v5 + 32);
    v56 = v5;
    do
    {
      v30 = *(volatile signed __int32 **)(v9 + 8);
      if ( v30 )
      {
        v31 = *((_DWORD *)v30 + 2);
        do
        {
          if ( !v31 )
            goto LABEL_32;
          v32 = v31;
          v31 = _InterlockedCompareExchange(v30 + 2, v31 + 1, v31);
        }
        while ( v32 != v31 );
        v33 = *(const RBX::PartInstance **)v9;
        if ( *(_QWORD *)v9 )
        {
          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)a2);
          v35 = RBX::PartInstance::getCoordinateFrame(v33);
          G3D::CoordinateFrame::toObjectSpace(&v57, CoordinateFrame, v35);
          v5 = v56;
          v36 = (char *)v56[33];
          v37 = v56[34];
          if ( (unsigned __int64)v36 < v37 )
          {
            v38 = *(_OWORD *)&v57.rotation.elt[0][0];
            v39 = *(_OWORD *)&v57.rotation.elt[1][1];
            *((_OWORD *)v36 + 2) = *(_OWORD *)&v57.rotation.elt[2][2];
            *((_OWORD *)v36 + 1) = v39;
            *(_OWORD *)v36 = v38;
            v56[33] += 48LL;
            v10 = 0x555555555555555LL;
            goto LABEL_48;
          }
          v11 = *v55;
          v12 = v36 - (_BYTE *)*v55;
          v13 = 0xAAAAAAAAAAAAAAABLL * (v12 >> 4);
          if ( v13 + 1 > 0x555555555555555LL )
            goto LABEL_54;
          v14 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v37 - (_QWORD)v11) >> 4);
          v15 = 0x555555555555555LL;
          if ( v14 >= 0x2AAAAAAAAAAAAAALL )
            goto LABEL_18;
          v16 = 2 * v14;
          if ( v16 < v13 + 1 )
            v16 = v13 + 1;
          v15 = v16;
          if ( v16 )
          {
LABEL_18:
            v17 = *v55;
            v18 = (char *)operator new(48 * v15);
            v11 = v17;
          }
          else
          {
            v15 = 0;
            v18 = 0;
          }
          v19 = &v18[16 * (v12 >> 4)];
          v20 = &v18[48 * v15];
          v21 = *(_OWORD *)&v57.rotation.elt[0][0];
          v22 = *(_OWORD *)&v57.rotation.elt[1][1];
          *((_OWORD *)v19 + 2) = *(_OWORD *)&v57.rotation.elt[2][2];
          *((_OWORD *)v19 + 1) = v22;
          *(_OWORD *)v19 = v21;
          v23 = v19 + 48;
          v24 = &v19[48 * (v12 / -48)];
          if ( v12 > 0 )
          {
            v25 = &v19[48 * (v12 / -48)];
            v26 = v12;
            v27 = v11;
            v28 = v23;
            memcpy(v25, v11, v26);
            v23 = v28;
            v11 = v27;
          }
          v5 = v56;
          v56[32] = v24;
          v56[33] = v23;
          v56[34] = v20;
          v10 = 0x555555555555555LL;
          if ( v11 )
          {
            operator delete(v11);
LABEL_48:
            if ( !_InterlockedSub(v30 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
              if ( !_InterlockedSub(v30 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
            }
            goto LABEL_51;
          }
          goto LABEL_47;
        }
      }
      else
      {
LABEL_32:
        v30 = 0;
      }
      v40 = v5[33];
      v41 = v5[34];
      if ( v40 < v41 )
      {
        *(_OWORD *)v40 = 0x3F800000u;
        *(_OWORD *)(v40 + 16) = 0x3F800000u;
        *(_DWORD *)(v40 + 32) = 1065353216;
        _mm_storel_ps((double *)(v40 + 36), (__m128)0LL);
        *(_DWORD *)(v40 + 44) = 0;
        v5[33] += 48LL;
        if ( v30 )
          goto LABEL_48;
        goto LABEL_51;
      }
      v42 = *v55;
      v43 = v40 - (_QWORD)*v55;
      v44 = 0xAAAAAAAAAAAAAAABLL * (v43 >> 4);
      if ( v44 + 1 > 0x555555555555555LL )
      {
        std::__vector_base_common<true>::__throw_length_error(v55);
LABEL_54:
        std::__vector_base_common<true>::__throw_length_error(v55);
LABEL_55:
        exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(exception, "Call to AdvLuaDragger::mouseDown when already dragging");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v45 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v41 - (_QWORD)v42) >> 4);
      if ( v45 >= 0x2AAAAAAAAAAAAAALL )
        goto LABEL_41;
      v46 = 2 * v45;
      if ( v46 < v44 + 1 )
        v46 = v44 + 1;
      v10 = v46;
      if ( v46 )
      {
LABEL_41:
        v29 = (char *)operator new(48 * v10);
      }
      else
      {
        v10 = 0;
        v29 = 0;
      }
      v47 = &v29[16 * (v43 >> 4)];
      v48 = &v29[48 * v10];
      *(_OWORD *)v47 = 0x3F800000u;
      *((_OWORD *)v47 + 1) = 0x3F800000u;
      *((_DWORD *)v47 + 8) = 1065353216;
      _mm_storel_ps((double *)(v47 + 36), (__m128)0LL);
      *((_DWORD *)v47 + 11) = 0;
      v49 = v47 + 48;
      v50 = &v47[48 * (v43 / -48)];
      if ( v43 > 0 )
      {
        v51 = &v47[48 * (v43 / -48)];
        v52 = v43;
        v53 = v49;
        memcpy(v51, v42, v52);
        v49 = v53;
      }
      v56[32] = v50;
      v56[33] = v49;
      v56[34] = v48;
      v5 = v56;
      if ( v42 )
        operator delete(v42);
      v10 = 0x555555555555555LL;
LABEL_47:
      if ( v30 )
        goto LABEL_48;
LABEL_51:
      v9 += 16;
    }
    while ( v9 != v5[25] );
  }
  *((_DWORD *)v5 + 32) = 1;
}


// Address: 0x13f7890 | Name: _ZN3RBX13AdvLuaDragger9mouseMoveENS_6RbxRayE
void __fastcall RBX::AdvLuaDragger::mouseMove(
        RBX::AdvLuaDragger *this,
        double a2,
        double a3,
        double a4,
        double a5,
        float a6,
        RBX::RbxRay mouseRay)
{
  float v7; // xmm4_4
  float v8; // xmm2_4
  __m128 v9; // xmm3
  int v10; // eax
  std::runtime_error *exception; // rbx
  RBX::RbxRay unitMouseRay; // [rsp+8h] [rbp-30h] BYREF

  if ( byte_2A349D8 )
  {
    FLog::FastLogF(
      byte_2A349D8,
      "AdvLuaDragger - received mouse ray, origin: %fx%fx%f",
      mouseRay.m_origin.y,
      mouseRay.m_origin.z,
      0.0,
      a6);
    if ( byte_2A349D8 )
      FLog::FastLogF(
        byte_2A349D8,
        "AdvLuaDragger - received mouse ray, direction: %fx%fx%f",
        mouseRay.m_direction.y,
        mouseRay.m_direction.z,
        0.0,
        v7);
  }
  v8 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&mouseRay.m_direction.x, 229).m128i_i32;
  v9 = (__m128)0x3F800000u;
  v9.m128_f32[0] = 1.0
                 / fsqrt(
                     (float)(mouseRay.m_direction.z * mouseRay.m_direction.z)
                   + (float)((float)(v8 * v8) + (float)(mouseRay.m_direction.x * mouseRay.m_direction.x)));
  unitMouseRay.m_origin = mouseRay.m_origin;
  _mm_storel_ps(
    (double *)&unitMouseRay.m_direction.x,
    _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)&mouseRay.m_direction.x));
  unitMouseRay.m_direction.z = mouseRay.m_direction.z * v9.m128_f32[0];
  v10 = *((_DWORD *)this + 32);
  if ( v10 != 1 )
  {
    if ( (unsigned int)(v10 - 3) < 2 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Call to AdvLuaDragger::mouseMove after mouseUp");
    }
    else
    {
      if ( v10 )
      {
        if ( v10 != 2 )
          return;
        goto LABEL_8;
      }
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Call to AdvLuaDragger::mouseMove without mouseDown");
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::AdvLuaDragger::tryStartDragging(this, &unitMouseRay);
  if ( *((_DWORD *)this + 32) == 2 )
LABEL_8:
    RBX::AdvLuaDragger::doDrag(this, &unitMouseRay);
}


// Address: 0x13f7a10 | Name: _ZN3RBX13AdvLuaDragger16tryStartDraggingERKNS_6RbxRayE
void __fastcall RBX::AdvLuaDragger::tryStartDragging(RBX::AdvLuaDragger *this, const RBX::RbxRay *unitMouseRay)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *v5; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // xmm6
  __m128 v10; // xmm2
  float v11; // xmm3_4
  __m128 v12; // xmm6
  __m128 v13; // xmm0
  __m128 z_low; // xmm0
  __m128 v15; // xmm3
  __m128 v16; // xmm3
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  std::pair<G3D::Vector3,bool> v18; // kr00_16
  float v19; // [rsp+Ch] [rbp-9Ch]
  __m128 v20; // [rsp+10h] [rbp-98h]
  float v21; // [rsp+20h] [rbp-88h]
  __m128 v22; // [rsp+50h] [rbp-58h]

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
            v10 = _mm_add_ps(
                    (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(v9, v9, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                          (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v8, v8, 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                            (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
                        _mm_mul_ps(
                          _mm_shuffle_ps(v7, v7, 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                            (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
            v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                                   + (float)((float)(v8.m128_f32[0] * CoordinateFrame->rotation.elt[2][1])
                                           + (float)(v7.m128_f32[0] * CoordinateFrame->rotation.elt[2][0])))
                           + CoordinateFrame->translation.z;
            v11 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0] - unitMouseRay->m_origin.y;
            v21 = v9.m128_f32[0];
            v20 = v10;
            v12 = _mm_sub_ps(
                    _mm_unpacklo_ps(v9, v10),
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(unitMouseRay->m_origin.z),
                      (__m128)LODWORD(unitMouseRay->m_origin.x)));
            v8.m128_f32[0] = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
            v7.m128_f32[0] = (float)(v11 * v11) + (float)(v8.m128_f32[0] * v8.m128_f32[0]);
            v13 = v12;
            v13.m128_f32[0] = fsqrt((float)(v12.m128_f32[0] * v12.m128_f32[0]) + v7.m128_f32[0]);
            v22 = v13;
            v19 = unitMouseRay->m_direction.y * v13.m128_f32[0];
            z_low = (__m128)LODWORD(unitMouseRay->m_direction.z);
            v10.m128_f32[0] = v11;
            v15 = _mm_sub_ps(
                    v12,
                    _mm_mul_ps(
                      _mm_shuffle_ps(v22, v22, 224),
                      _mm_unpacklo_ps(z_low, (__m128)LODWORD(unitMouseRay->m_direction.x))));
            v16 = _mm_mul_ps(v15, v15);
            if ( fsqrt(
                   (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0]
                         + (float)((float)(v10.m128_f32[0] - v19) * (float)(v10.m128_f32[0] - v19)))
                 + v16.m128_f32[0]) > RBX::DragUtilities::breakFreeDistance() )
            {
              WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(v5);
              v18 = RBX::DragUtilities::hitObjectOrPlane(
                      (char *)this + 192,
                      unitMouseRay,
                      (const RBX::ContactManager *)*(_QWORD *)(*((_QWORD *)WorkspaceNotWorldRoot + 59) + 784LL),
                      1);
              z_low.m128_u64[0] = *(_QWORD *)&v18.first.z;
              if ( (*(_QWORD *)&v18.first.x & 0x100000000LL) != 0 )
              {
                _mm_storel_ps((double *)((char *)this + 244), _mm_sub_ps(v20, z_low));
                *((float *)this + 63) = v21 - v18.first.x;
                *((_DWORD *)this + 46) = 0;
                RBX::AdvLuaDragger::startDragging(this);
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


// Address: 0x13f7cb0 | Name: _ZN3RBX13AdvLuaDragger6doDragERKNS_6RbxRayE
void __fastcall RBX::AdvLuaDragger::doDrag(RBX::AdvLuaDragger *this, const RBX::RbxRay *unitMouseRay)
{
  __m128 v2; // xmm0
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::PartInstance *v6; // r15
  RBX::AdvRunDragger *v7; // rdi
  const RBX::ContactManager *v8; // rdx
  std::pair<G3D::Vector3,bool> v9; // kr10_16
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  __m128 v14; // xmm3
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  __m128 v18; // xmm2
  __m128 v19; // xmm4
  float v20; // xmm4_4
  RBX::PartArray *v21; // rbp
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  RBX::Workspace *v23; // rax
  RBX::Workspace *v24; // rax
  const RBX::CoordinateFrame *v25; // rax
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __int64 v29; // r12
  unsigned __int64 v30; // r15
  volatile signed __int32 *v31; // rbp
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  float v34; // xmm0_4
  __m128 v35; // xmm0
  RBX::Vector3 v36; // [rsp+0h] [rbp-F8h] BYREF
  RBX::PartArray *parts; // [rsp+10h] [rbp-E8h]
  float v38; // [rsp+1Ch] [rbp-DCh]
  __m128 point; // [rsp+20h] [rbp-D8h] BYREF
  __m128 v40; // [rsp+30h] [rbp-C8h]
  __m128 v41; // [rsp+40h] [rbp-B8h]
  RBX::Vector3 hit; // [rsp+50h] [rbp-A8h] BYREF
  __m128 v43; // [rsp+60h] [rbp-98h]
  G3D::Matrix3 grid; // [rsp+70h] [rbp-88h] BYREF
  __int64 v45; // [rsp+94h] [rbp-64h] BYREF
  __int32 v46; // [rsp+9Ch] [rbp-5Ch]
  G3D::Matrix3 v47; // [rsp+A0h] [rbp-58h] BYREF
  RBX::Vector3 v48; // 0:kr00_12.12

  if ( byte_2A349D8 )
    FLog::FastLog(byte_2A349D8, "AdvLuaDragger - doDrag", 0);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    v4 = *((_DWORD *)v3 + 2);
    do
    {
      if ( !v4 )
        return;
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
    }
    while ( v5 != v4 );
    v6 = (RBX::PartInstance *)*((_QWORD *)this + 27);
    if ( v6 && RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(*((const RBX::Instance **)this + 27)) )
    {
      if ( *((_QWORD *)this + 25) - *((_QWORD *)this + 24) == 16 )
      {
        v7 = (RBX::AdvRunDragger *)*((_QWORD *)this + 22);
        if ( !v7 )
          goto LABEL_43;
        goto LABEL_11;
      }
      if ( !byte_2A1EEFC )
      {
        if ( byte_2A349D8 )
          FLog::FastLog(byte_2A349D8, "Group drag, part: %p", v6);
        v8 = *(const RBX::ContactManager **)(*((_QWORD *)RBX::Workspace::findWorkspaceNotWorldRoot(v6) + 59) + 784LL);
        parts = (char *)this + 192;
        v9 = RBX::DragUtilities::hitObjectOrPlane((char *)this + 192, unitMouseRay, v8, 1);
        v2.m128_u64[0] = *(_QWORD *)&v9.first.z;
        if ( (*(_QWORD *)&v9.first.x & 0x100000000LL) != 0 )
        {
          v43 = v2;
          RBX::PartInstance::getCoordinateFrame(v6);
          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v6);
          v11 = *((float *)this + 58);
          v12 = *((float *)this + 59);
          v13 = *((float *)this + 60);
          v14.m128_u64[0] = LODWORD(CoordinateFrame->rotation.elt[0][2]);
          v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v13)
                                  + (float)((float)(CoordinateFrame->rotation.elt[0][1] * v12)
                                          + (float)(CoordinateFrame->rotation.elt[0][0] * v11)))
                          + CoordinateFrame->translation.x;
          v15 = (float)((float)(CoordinateFrame->rotation.elt[1][2] * v13)
                      + (float)((float)(CoordinateFrame->rotation.elt[1][1] * v12)
                              + (float)(CoordinateFrame->rotation.elt[1][0] * v11)))
              + CoordinateFrame->translation.y;
          v16 = (float)((float)(v13 * CoordinateFrame->rotation.elt[2][2])
                      + (float)((float)(v12 * CoordinateFrame->rotation.elt[2][1])
                              + (float)(v11 * CoordinateFrame->rotation.elt[2][0])))
              + CoordinateFrame->translation.z;
          v38 = v15;
          v17 = v15 - *((float *)this + 46);
          v18 = v43;
          v18.m128_f32[0] = v43.m128_f32[0] - v14.m128_f32[0];
          v19 = _mm_shuffle_ps(v43, v43, 229);
          v19.m128_f32[0] = v19.m128_f32[0] - v17;
          _mm_storel_ps((double *)point.m128_u64, _mm_unpacklo_ps(v18, v19));
          point.m128_f32[2] = v9.first.x - v16;
          v35 = 0;
          _mm_storel_ps((double *)&grid, (__m128)0LL);
          grid.elt[0][2] = 0.0;
          v48 = RBX::DragUtilities::toGrid((const RBX::Vector3 *)&point, (const RBX::Vector3 *)&grid);
          v35.m128_i32[0] = LODWORD(v48.x);
          v35.m128_i32[1] = LODWORD(v48.y);
          _mm_storel_ps((double *)&v36.x, v35);
          v36.z = v48.z;
          v21 = parts;
          if ( byte_2A349D8 )
          {
            v14.m128_u64[0] = 0;
            FLog::FastLogF(
              byte_2A349D8,
              (const char *)&stru_446962.registry.px + 7,
              _mm_shuffle_ps(v35, v35, 229).m128_f32[0],
              v48.z,
              0.0,
              v20);
            v35.m128_i32[0] = LODWORD(v36.x);
          }
          if ( v35.m128_f32[0] != 0.0 || v36.y != 0.0 || v36.z != 0.0 )
          {
            *(_QWORD *)&hit.x = 0;
            hit.z = 0.0;
            WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(v6);
            if ( RBX::DragUtilities::hitObject(
                   v21,
                   unitMouseRay,
                   *(const RBX::ContactManager **)(*((_QWORD *)WorkspaceNotWorldRoot + 59) + 784LL),
                   &hit,
                   1) )
            {
              v23 = RBX::Workspace::findWorkspaceNotWorldRoot(v6);
              RBX::DragUtilities::safeMoveYDrop(
                v21,
                &v36,
                *(RBX::ContactManager **)(*((_QWORD *)v23 + 59) + 784LL),
                hit.y);
            }
            else
            {
              v24 = RBX::Workspace::findWorkspaceNotWorldRoot(v6);
              RBX::DragUtilities::safeMoveYDrop(
                v21,
                &v36,
                *(RBX::ContactManager **)(*((_QWORD *)v24 + 59) + 784LL),
                0.0);
            }
            v25 = RBX::PartInstance::getCoordinateFrame(v6);
            v26 = *(__m128 *)&v25->rotation.elt[0][0];
            v27 = *(__m128 *)&v25->rotation.elt[1][1];
            v28 = *(__m128 *)&v25->rotation.elt[2][2];
            v41 = v28;
            v40 = v27;
            point = v26;
            v29 = *((_QWORD *)this + 24);
            if ( v29 != *((_QWORD *)this + 25) )
            {
              v30 = 0;
              do
              {
                if ( v30 >= 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)this + 33) - *((_QWORD *)this + 32)) >> 4) )
                  break;
                v31 = *(volatile signed __int32 **)(v29 + 8);
                if ( v31 )
                {
                  v32 = *((_DWORD *)v31 + 2);
                  while ( v32 )
                  {
                    v33 = v32;
                    v32 = _InterlockedCompareExchange(v31 + 2, v32 + 1, v32);
                    if ( v33 == v32 )
                    {
                      if ( *(_QWORD *)v29 )
                      {
                        parts = *(RBX::PartArray **)v29;
                        v43.m128_u64[0] = *((_QWORD *)this + 32);
                        G3D::Matrix3::operator*(
                          &v47,
                          (const G3D::Matrix3 *)&point,
                          (const G3D::Matrix3 *)(v43.m128_u64[0] + 48 * v30));
                        v28 = (__m128)*(unsigned int *)(v43.m128_u64[0] + 48 * v30 + 36);
                        v27 = (__m128)*(unsigned int *)(v43.m128_u64[0] + 48 * v30 + 40);
                        v26 = (__m128)*(unsigned int *)(v43.m128_u64[0] + 48 * v30 + 44);
                        v14 = _mm_add_ps(
                                (__m128)*(unsigned __int64 *)((char *)v41.m128_u64 + 4),
                                _mm_add_ps(
                                  _mm_mul_ps(
                                    _mm_shuffle_ps(v26, v26, 224),
                                    _mm_unpacklo_ps((__m128)point.m128_u32[2], (__m128)v40.m128_u32[1])),
                                  _mm_add_ps(
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(v27, v27, 224),
                                      _mm_unpacklo_ps((__m128)point.m128_u32[1], (__m128)v40.m128_u32[0])),
                                    _mm_mul_ps(
                                      _mm_shuffle_ps(v28, v28, 224),
                                      _mm_unpacklo_ps((__m128)point.m128_u32[0], (__m128)point.m128_u32[3])))));
                        v26.m128_f32[0] = (float)((float)(v26.m128_f32[0] * v41.m128_f32[0])
                                                + (float)((float)(v27.m128_f32[0] * v40.m128_f32[3])
                                                        + (float)(v28.m128_f32[0] * v40.m128_f32[2])))
                                        + v41.m128_f32[3];
                        v27.m128_u64[0] = *(_QWORD *)&v47.elt[0][0];
                        v28.m128_u64[0] = *(_QWORD *)&v47.elt[1][1];
                        grid = v47;
                        _mm_storel_ps((double *)&v45, v14);
                        v46 = v26.m128_i32[0];
                        (*(void (__fastcall **)(RBX::PartArray *, G3D::Matrix3 *))(*(_QWORD *)parts + 496LL))(
                          parts,
                          &grid);
                      }
                      if ( !_InterlockedSub(v31 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, double, double, double, double))(*(_QWORD *)v31 + 16LL))(
                          v31,
                          0xAAAAAAAAAAAAAAABLL,
                          *(double *)v26.m128_u64,
                          *(double *)v27.m128_u64,
                          *(double *)v28.m128_u64,
                          *(double *)v14.m128_u64);
                        if ( !_InterlockedSub(v31 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64))(*(_QWORD *)v31 + 24LL))(
                            v31,
                            0xAAAAAAAAAAAAAAABLL);
                      }
                      break;
                    }
                  }
                }
                ++v30;
                v29 += 16;
              }
              while ( v29 != *((_QWORD *)this + 25) );
            }
            v34 = (float)(v41.m128_f32[2] - v38) - v36.y;
            if ( v34 != 0.0 )
              *((float *)this + 46) = v34 + *((float *)this + 46);
          }
          if ( byte_2A349D8 )
            FLog::FastLog(byte_2A349D8, (const char *)&stru_407F28.children.object.px + 4, 0);
        }
        goto LABEL_43;
      }
      v7 = (RBX::AdvRunDragger *)*((_QWORD *)this + 22);
      if ( v7 )
LABEL_11:
        RBX::AdvRunDragger::snap(v7, unitMouseRay);
    }
LABEL_43:
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
}


// Address: 0x13f82f0 | Name: _ZN3RBX13AdvLuaDragger7mouseUpEv
void __fastcall RBX::AdvLuaDragger::mouseUp(RBX::AdvLuaDragger *this)
{
  int v2; // eax
  int v3; // ebp
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  const RBX::Instance *v7; // rdi
  __int64 v8; // rdi
  std::runtime_error *exception; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 32);
  v3 = 4;
  if ( v2 != 1 )
  {
    if ( v2 != 2 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Call to AdvLuaDragger::mouseUp without mouseDown");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    if ( v4 )
    {
      v5 = *((_DWORD *)v4 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = (const RBX::Instance *)*((_QWORD *)this + 27);
          if ( v7 && RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(v7) )
          {
            *(_OWORD *)ptr = 0;
            RBX::DragUtilities::partsToPrimitives((char *)this + 192, (G3D::Array<RBX::Primitive *,10,32> *)ptr);
            RBX::Memory::deallocate(ptr[0]);
          }
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          break;
        }
      }
    }
    v3 = 3;
    RBX::DragUtilities::joinToOutsiders((char *)this + 192, RBX::AutoJoinContext::Dragger);
    RBX::DragUtilities::stopDragging((char *)this + 192);
    v8 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = 0;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
  }
  *((_DWORD *)this + 32) = v3;
}


// Address: 0x13f8480 | Name: _ZN3RBX13AdvLuaDragger15getSnapHitPointEPNS_12PartInstanceERKNS_6RbxRayERN3G3D7Vector3E
bool __fastcall RBX::AdvLuaDragger::getSnapHitPoint(
        RBX::AdvLuaDragger *this,
        RBX::PartInstance *part,
        const RBX::RbxRay *unitMouseRay,
        RBX::Vector3 *hitPoint)
{
  __m128 v4; // xmm0
  RBX::Workspace *WorkspaceNotWorldRoot; // rax
  std::pair<G3D::Vector3,bool> v8; // kr00_16

  WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(part);
  v8 = RBX::DragUtilities::hitObjectOrPlane(
         (char *)this + 192,
         unitMouseRay,
         (const RBX::ContactManager *)*(_QWORD *)(*((_QWORD *)WorkspaceNotWorldRoot + 59) + 784LL),
         1);
  v4.m128_u64[0] = *(_QWORD *)&v8.first.z;
  _mm_storel_ps((double *)&hitPoint->x, v4);
  hitPoint->z = v8.first.x;
  return LOBYTE(v8.first.y) & 1;
}


// Address: 0x13f84d0 | Name: _ZN3RBX13AdvLuaDragger13startDraggingEv
void __fastcall RBX::AdvLuaDragger::startDragging(RBX::AdvLuaDragger *this)
{
  volatile signed __int32 *v1; // r12
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::Instance *v5; // rbx
  RBX::AdvRunDragger *v6; // r13
  __int64 v7; // rdi
  RBX::Workspace *WorkspaceNotWorldRoot; // rbx
  boost::detail::sp_counted_base *v9; // rax
  boost::weak_ptr<RBX::PartInstance> v10; // rdx
  RBX::WeakParts *v11; // r9
  char *v12; // rbx
  char *v13; // rbp
  volatile signed __int32 *v14; // rdi
  void *v15; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  void *ptr; // [rsp+0h] [rbp-58h] BYREF
  char *v18; // [rsp+8h] [rbp-50h]
  boost::weak_ptr<RBX::PartInstance> _dragPart; // [rsp+18h] [rbp-40h] BYREF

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
        v5 = (RBX::Instance *)*((_QWORD *)this + 27);
        if ( v5 )
        {
          RBX::DragUtilities::unJoinFromOutsiders((char *)this + 192);
          RBX::DragUtilities::setDragging((char *)this + 192);
          RBX::DragUtilities::clean((char *)this + 192);
          *((_DWORD *)this + 32) = 2;
          v6 = (RBX::AdvRunDragger *)operator new(0x1A8u);
          RBX::AdvRunDragger::AdvRunDragger(v6);
          v7 = *((_QWORD *)this + 22);
          *((_QWORD *)this + 22) = v6;
          if ( v7 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7);
            v6 = (RBX::AdvRunDragger *)*((_QWORD *)this + 22);
          }
          WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot(v5);
          _dragPart.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 27);
          v9 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 28);
          _dragPart.pn.pi_ = v9;
          if ( v9 )
            _InterlockedAdd(&v9->weak_count_, 1u);
          std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&ptr,
            (RBX::AdvLuaDragger *)((char *)this + 192));
          v10.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)&_dragPart;
          v10.pn.pi_ = (boost::detail::sp_counted_base *)((char *)this + 232);
          RBX::AdvRunDragger::initLocal(v6, WorkspaceNotWorldRoot, v10, (const RBX::Vector3 *)&ptr, v11);
          v12 = (char *)ptr;
          if ( ptr )
          {
            v13 = v18;
            if ( v18 == ptr )
            {
              v15 = ptr;
            }
            else
            {
              do
              {
                v14 = (volatile signed __int32 *)*((_QWORD *)v13 - 1);
                if ( v14 && !_InterlockedSub(v14 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                v13 -= 16;
              }
              while ( v12 != v13 );
              v15 = ptr;
            }
            v18 = v12;
            operator delete(v15);
          }
          pi = _dragPart.pn.pi_;
          if ( _dragPart.pn.pi_ && !_InterlockedSub(&_dragPart.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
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


// Address: 0x13f8750 | Name: _ZN3RBX13AdvLuaDragger17getContactManagerEPNS_12PartInstanceE
RBX::ContactManager *__fastcall RBX::AdvLuaDragger::getContactManager(
        RBX::AdvLuaDragger *this,
        RBX::PartInstance *part)
{
  return *(RBX::ContactManager **)(*((_QWORD *)RBX::Workspace::findWorkspaceNotWorldRoot(part) + 59) + 784LL);
}


// Address: 0x13f8770 | Name: _ZN3RBX13AdvLuaDragger10axisRotateEN3G3D7Vector34AxisE
void __fastcall RBX::AdvLuaDragger::axisRotate(RBX::AdvLuaDragger *this, G3D::Vector3::Axis axis)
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
  RBX::AdvLuaDragger::rotateOnSnapFace(this, v3, v2);
}


// Address: 0x13f87b0 | Name: _ZN3RBX13AdvLuaDragger16rotateOnSnapFaceEN3G3D7Vector34AxisERKNS1_7Matrix3E
void __fastcall RBX::AdvLuaDragger::rotateOnSnapFace(
        RBX::AdvLuaDragger *this,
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
              RBX::AdvRunDragger::rotatePart90DegAboutSnapFaceAxis(*((RBX::AdvRunDragger **)this + 22), axis);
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


// Address: 0x13f8900 | Name: _ZN3RBX13AdvLuaDragger15alignPartToGridEv
void __fastcall RBX::AdvLuaDragger::alignPartToGrid(RBX::AdvLuaDragger *this)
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


// Address: 0x13f8a00 | Name: _Z22Class_getDescriptorPtrPN3RBX13AdvLuaDraggerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::AdvLuaDragger *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1EB70;
  if ( !qword_2A1EB70 )
  {
    if ( !(_BYTE)byte_2A1EEB8 )
    {
      if ( __cxa_guard_acquire(&byte_2A1EEB8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A1EB78,
          v2,
          "AdvancedDragger",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A1EEB0._vptr$ICreator = (int (**)(void))&off_28B4318;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1EB80, &stru_2A1EEB0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::AdvLuaDragger,true>::~ClassRegistrar,
          &unk_2A1EB78,
          &dso_handle);
        __cxa_guard_release(&byte_2A1EEB8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1EB78;
    qword_2A1EB70 = (RBX::Reflection::ClassDescriptor *)&unk_2A1EB78;
  }
  return result;
}


// Address: 0x13f8b50 | Name: _Z16Class_getNamePtrPN3RBX13AdvLuaDraggerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AdvLuaDragger *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1EEC0;
  if ( !qword_2A1EEC0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1EEC0 = result;
  }
  return result;
}


// Address: 0x13f8b80 | Name: _ZN3RBXL7addPartEN5boost10shared_ptrINS_8InstanceEEEPNSt3__16vectorINS0_8weak_ptrINS_12PartInstanceEEENS4_9allocatorIS8_EEEE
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


// Address: 0x13f94e0 | Name: _GLOBAL__sub_I_AdvLuaDragger.cpp
void __cdecl GLOBAL__sub_I_AdvLuaDragger_cpp()
{
  qword_2A1EB58 = (__int64)boost::system::generic_category();
  qword_2A1EB60 = (__int64)boost::system::generic_category();
  qword_2A1EB68 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


