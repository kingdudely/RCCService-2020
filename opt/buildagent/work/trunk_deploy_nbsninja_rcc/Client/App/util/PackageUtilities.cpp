// Address: 0x1b34cc0 | Name: _ZN16PackageUtilities24translatePackageToCFrameEN5boost10shared_ptrIN3RBX8InstanceEEERKN3G3D15CoordinateFrameES8_
void __fastcall PackageUtilities::translatePackageToCFrame(
        boost::shared_ptr<RBX::Instance> packageRoot,
        const RBX::CoordinateFrame *originalCFrame,
        const RBX::CoordinateFrame *newCFrame)
{
  boost::detail::sp_counted_base *px; // rbx
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  boost::detail::sp_counted_base v6; // xmm1
  boost::detail::sp_counted_base v7; // xmm2
  RBX::CoordinateFrame fromSpace; // [rsp+0h] [rbp-E8h]
  RBX::CoordinateFrame toSpace; // [rsp+30h] [rbp-B8h]
  boost::shared_ptr<RBX::Instance> root; // [rsp+60h] [rbp-88h] BYREF
  RBX::CoordinateFrame v11; // [rsp+70h] [rbp-78h]
  RBX::CoordinateFrame v12; // [rsp+A0h] [rbp-48h]

  if ( packageRoot.px->_vptr$EventSource )
  {
    root.px = (boost::shared_ptr<RBX::Instance>::element_type *)packageRoot.px->_vptr$EventSource;
    px = (boost::detail::sp_counted_base *)packageRoot.px->weak_this_.px;
    root.pn.pi_ = px;
    if ( px )
      _InterlockedAdd(&px->use_count_, 1u);
    v4 = *(_OWORD *)&originalCFrame->rotation.elt[0][0];
    v5 = *(_OWORD *)&originalCFrame->rotation.elt[1][1];
    *(_OWORD *)&v12.rotation.elt[2][2] = *(_OWORD *)&originalCFrame->rotation.elt[2][2];
    *(_OWORD *)&v12.rotation.elt[1][1] = v5;
    *(_OWORD *)&v12.rotation.elt[0][0] = v4;
    v6 = packageRoot.pn.pi_[1];
    v7 = packageRoot.pn.pi_[2];
    *(boost::detail::sp_counted_base *)&v11.rotation.elt[0][0] = *packageRoot.pn.pi_;
    *(boost::detail::sp_counted_base *)&v11.rotation.elt[1][1] = v6;
    *(boost::detail::sp_counted_base *)&v11.rotation.elt[2][2] = v7;
    *(boost::detail::sp_counted_base *)&toSpace.rotation.elt[2][2] = v7;
    *(boost::detail::sp_counted_base *)&toSpace.rotation.elt[1][1] = v6;
    *(_OWORD *)&toSpace.rotation.elt[0][0] = *(_OWORD *)&v11.rotation.elt[0][0];
    *(_OWORD *)&fromSpace.rotation.elt[2][2] = *(_OWORD *)&v12.rotation.elt[2][2];
    *(_OWORD *)&fromSpace.rotation.elt[1][1] = *(_OWORD *)&v12.rotation.elt[1][1];
    *(_OWORD *)&fromSpace.rotation.elt[0][0] = v4;
    packageRoot.px = (boost::shared_ptr<RBX::Instance>::element_type *)&root;
    `anonymous namespace'::translatePackageSpace(packageRoot, fromSpace, toSpace);
    if ( px && !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
}


// Address: 0x1b34e00 | Name: _ZN12_GLOBAL__N_121translatePackageSpaceEN5boost10shared_ptrIN3RBX8InstanceEEEN3G3D15CoordinateFrameES6_
void __fastcall `anonymous namespace'::translatePackageSpace(
        boost::shared_ptr<RBX::Instance> root,
        RBX::CoordinateFrame fromSpace,
        RBX::CoordinateFrame toSpace)
{
  __int64 v3; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v5)(void); // rbx
  volatile signed __int32 *px; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 *v10; // rax
  volatile signed __int32 *v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // r15
  boost::detail::sp_counted_base *v14; // rbx
  volatile signed __int32 *v15; // [rsp+68h] [rbp-110h]
  boost::shared_ptr<RBX::Instance> roota; // [rsp+70h] [rbp-108h] BYREF
  G3D::Matrix3 v17; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+A4h] [rbp-D4h] BYREF
  int v19; // [rsp+ACh] [rbp-CCh]
  G3D::Matrix3 v20; // [rsp+B8h] [rbp-C0h] BYREF
  G3D::CoordinateFrame v21; // [rsp+E0h] [rbp-98h] BYREF
  G3D::CoordinateFrame c; // [rsp+110h] [rbp-68h] BYREF

  if ( root.px->_vptr$EventSource )
  {
    v3 = *((_QWORD *)root.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v5 = root.px->_vptr$EventSource;
      px = (volatile signed __int32 *)root.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(px + 2, 1u);
      if ( v5 )
      {
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v5);
        v8 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
        v9 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
        *(_OWORD *)&c.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
        *(_OWORD *)&c.rotation.elt[1][1] = v9;
        *(_OWORD *)&c.rotation.elt[0][0] = v8;
        G3D::CoordinateFrame::toObjectSpace(&v21, &fromSpace, &c);
        G3D::Matrix3::operator*(&v20, &toSpace.rotation, &v21.rotation);
        *(float *)&v8 = (float)((float)(v21.translation.z * toSpace.rotation.elt[2][2])
                              + (float)((float)(v21.translation.y * toSpace.rotation.elt[2][1])
                                      + (float)(v21.translation.x * toSpace.rotation.elt[2][0])))
                      + toSpace.translation.z;
        v17 = v20;
        _mm_storel_ps(
          (double *)&v18,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&toSpace.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v21.translation.z), (__m128)LODWORD(v21.translation.z), 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(toSpace.rotation.elt[0][2]),
                  (__m128)LODWORD(toSpace.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v21.translation.y), (__m128)LODWORD(v21.translation.y), 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(toSpace.rotation.elt[0][1]),
                    (__m128)LODWORD(toSpace.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v21.translation.x), (__m128)LODWORD(v21.translation.x), 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(toSpace.rotation.elt[0][0]),
                    (__m128)LODWORD(toSpace.rotation.elt[1][0])))))));
        v19 = v8;
        root.pn.pi_ = (boost::detail::sp_counted_base *)&v17;
        (*((void (__fastcall **)(int (**)(void), G3D::Matrix3 *))*v5 + 62))(v5, &v17);
      }
      if ( px )
      {
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)px + 16LL))(
            px,
            root.pn.pi_);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
      }
    }
    v10 = (__int64 *)*((_QWORD *)root.px->_vptr$EventSource + 9);
    v11 = (volatile signed __int32 *)*((_QWORD *)root.px->_vptr$EventSource + 10);
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    v15 = v11;
    if ( v10 )
    {
      v12 = *v10;
      v13 = v10[1];
      if ( *v10 != v13 )
      {
        do
        {
          roota.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v12;
          v14 = *(boost::detail::sp_counted_base **)(v12 + 8);
          roota.pn.pi_ = v14;
          if ( v14 )
            _InterlockedAdd(&v14->use_count_, 1u);
          root.px = (boost::shared_ptr<RBX::Instance>::element_type *)&roota;
          `anonymous namespace'::translatePackageSpace(root, fromSpace, toSpace);
          if ( v14 )
          {
            if ( !_InterlockedSub(&v14->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
              if ( !_InterlockedSub(&v14->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
            }
          }
          v12 += 16;
        }
        while ( v12 != v13 );
      }
    }
    if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        root.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
}


// Address: 0x1b351d0 | Name: _ZN16PackageUtilities23sendAutoUpdateAnalyticsEN3RBX16ServerConfigurer18MatchmakingContextEd
void __fastcall PackageUtilities::sendAutoUpdateAnalytics(
        RBX::ServerConfigurer::MatchmakingContext matchmakingContext,
        double a2,
        double autoUpdateLength)
{
  char *v3; // r14
  size_t v4; // rax
  size_t v5; // r12
  char *v6; // r15
  size_t v7; // rbx
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  __int128 v10; // [rsp+0h] [rbp-68h] BYREF
  char *s; // [rsp+10h] [rbp-58h]
  __int128 dest; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  double v14; // [rsp+40h] [rbp-28h]

  v14 = a2;
  s = (char *)operator new(0x20u);
  v10 = *(_OWORD *)&errorFunction.vtable;
  strcpy(s, "Packages_AutoUpdateLength_");
  std::string::append(&v10, "RCC_", 7.482693336349466e247, autoUpdateLength);
  switch ( matchmakingContext )
  {
    case RBX::ServerConfigurer::MatchmakingContext::MatchmakingContext_XBoxLive:
      std::string::append(&v10, "XboxLive");
      break;
    case RBX::ServerConfigurer::MatchmakingContext::MatchmakingContext_CloudEdit:
      std::string::append(&v10, "TeamCreate");
      break;
    case RBX::ServerConfigurer::MatchmakingContext::MatchmakingContext_CloudEditPlayTest:
      std::string::append(&v10, "TeamTest");
      break;
    default:
      std::string::append(&v10, "Default");
      break;
  }
  if ( (v10 & 1) != 0 )
    v3 = s;
  else
    v3 = (char *)&v10 + 1;
  dest = 0;
  ptr = 0;
  v4 = strlen(v3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( (v10 & 1) != 0 )
    {
      operator delete(s);
      _Unwind_Resume(v9);
    }
    _Unwind_Resume(v8);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    ptr = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_13;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_13:
    memcpy(v6, v3, v5);
  v6[v5] = 0;
  RBX::Analytics::EphemeralCounter::reportStats((const std::string *)&dest, v14, autoUpdateLength, 0);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  if ( (v10 & 1) != 0 )
    operator delete(s);
}


// Address: 0x1b353b0 | Name: _ZN16PackageUtilities19getPackageLinkChildEN5boost10shared_ptrIN3RBX8InstanceEEE
boost::shared_ptr<RBX::Instance>::element_type *__fastcall PackageUtilities::getPackageLinkChild(
        boost::shared_ptr<RBX::Instance> packageRoot)
{
  int (**v1)(void); // rsi
  boost::shared_ptr<RBX::Instance> FirstChildOfClass; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  char v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 v8; // [rsp+1h] [rbp-37h]
  _BYTE v9[7]; // [rsp+9h] [rbp-2Fh]
  void *ptr; // [rsp+10h] [rbp-28h]
  __int64 v11; // [rsp+18h] [rbp-20h]
  __int64 v12; // [rsp+20h] [rbp-18h]

  v1 = packageRoot.pn.pi_->_vptr$sp_counted_base;
  if ( v1 )
  {
    *(_DWORD *)&v9[3] = 0;
    ptr = 0;
    v7 = 22;
    v8 = 0x4C6567616B636150LL;
    *(_DWORD *)v9 = (_DWORD)&unk_6B6E69;
    FirstChildOfClass = RBX::Instance::findFirstChildOfClass((RBX::Instance *)v1, (const std::string *)&v7);
    if ( (v7 & 1) != 0 )
      operator delete(ptr);
    if ( v11
      && (v3 = *(_QWORD *)(v11 + 24),
          FirstChildOfClass.px = (boost::shared_ptr<RBX::Instance>::element_type *)Class_getDescriptorPtr(0),
          FirstChildOfClass.pn.pi_ = (boost::detail::sp_counted_base *)HIWORD(FirstChildOfClass.px[5].children.object.pn.pi_),
          (unsigned int)*(unsigned __int16 *)(v3 + 726) - LODWORD(FirstChildOfClass.pn.pi_) <= LOWORD(FirstChildOfClass.px[5].parent)) )
    {
      packageRoot.px->_vptr$EventSource = (int (**)(void))v11;
      v4 = v12;
      packageRoot.px->weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v12;
      if ( v4 )
        _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
    }
    else
    {
      *(_OWORD *)&packageRoot.px->_vptr$EventSource = 0;
    }
    v5 = (volatile signed __int32 *)v12;
    if ( v12 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v12 + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, int (**)(void), boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
          v5,
          v1,
          FirstChildOfClass.pn.pi_);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
  }
  else
  {
    *(_OWORD *)&packageRoot.px->_vptr$EventSource = 0;
  }
  return packageRoot.px;
}


// Address: 0x1b35500 | Name: _ZN16PackageUtilities12isAutoUpdateEN5boost10shared_ptrIN3RBX8InstanceEEE
__int64 __fastcall PackageUtilities::isAutoUpdate(boost::shared_ptr<RBX::Instance> packageRoot)
{
  volatile signed __int32 *px; // rbx
  boost::shared_ptr<RBX::Instance> v2; // rdi
  unsigned int v3; // eax
  unsigned int v4; // ebp
  volatile signed __int32 *v5; // rbx
  RBX::PackageLink *v7; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v8; // [rsp+8h] [rbp-30h]
  _QWORD packageRoota[5]; // [rsp+10h] [rbp-28h] BYREF

  packageRoota[0] = packageRoot.px->_vptr$EventSource;
  px = (volatile signed __int32 *)packageRoot.px->weak_this_.px;
  packageRoota[1] = px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  v2.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v7;
  v2.pn.pi_ = (boost::detail::sp_counted_base *)packageRoota;
  PackageUtilities::getPackageLinkChild(v2);
  if ( px )
  {
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
  if ( v7 )
  {
    LOBYTE(v3) = RBX::PackageLink::getAutoUpdate(v7);
    v4 = v3;
  }
  else
  {
    v4 = 0;
  }
  v5 = v8;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  return v4;
}


// Address: 0x1b35620 | Name: _ZN16PackageUtilities11swapPackageEPN3RBX9DataModelEN5boost10shared_ptrINS0_8InstanceEEES6_NS4_INS3_7promiseIvEEEENS3_8functionIFvS6_EEE
// local variable allocation has failed, the output may be wrong!
void __fastcall PackageUtilities::swapPackage(
        RBX::DataModel *dataModel,
        boost::shared_ptr<RBX::Instance> originalRoot,
        boost::shared_ptr<RBX::Instance> newRoot)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  int (**v7)(void); // rax
  boost::shared_ptr<RBX::Instance> v8; // rdx
  boost::shared_ptr<RBX::Instance> v9; // r8
  void **p_obj_ptr; // rsi
  void (__fastcall *v11)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v13)(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *vtable; // rbx
  volatile signed __int32 *v16; // rbx
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void> >,boost::function<void (boost::shared_ptr<RBX::Instance>)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > > a3; // [rsp+0h] [rbp-D8h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void> >,boost::function<void (boost::shared_ptr<RBX::Instance>)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > > v19; // [rsp+70h] [rbp-68h] BYREF

  if ( dataModel )
  {
    a3.l_.a4_.t_.functor.obj_ptr = *(void **)v3;
    v4 = *(_QWORD *)(v3 + 8);
    *((_QWORD *)&a3.l_.a4_.t_.functor.data + 1) = v4;
    if ( v4 )
      _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
    a3.l_.a3_.t_.pn.pi_ = (boost::detail::sp_counted_base *)originalRoot.pn.pi_->_vptr$sp_counted_base;
    v5 = *(_QWORD *)&originalRoot.pn.pi_->use_count_;
    a3.l_.a4_.t_.vtable = (boost::detail::function::vtable_base *)v5;
    if ( v5 )
      _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
    a3.l_.a2_.t_.pn.pi_ = (boost::detail::sp_counted_base *)newRoot.px->_vptr$EventSource;
    px = newRoot.px->weak_this_.px;
    a3.l_.a3_.t_.px = (boost::shared_ptr<boost::promise<void> >::element_type *)px;
    if ( px )
      _InterlockedAdd(
        (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    a3.f_ = 0;
    v7 = newRoot.pn.pi_->_vptr$sp_counted_base;
    if ( newRoot.pn.pi_->_vptr$sp_counted_base )
    {
      a3.f_ = (void (*)(boost::shared_ptr<RBX::Instance>, boost::shared_ptr<RBX::Instance>, boost::shared_ptr<boost::promise<void> >, boost::function<void (boost::shared_ptr<RBX::Instance>)>))newRoot.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v7 & 1) != 0 )
      {
        a3.l_.a2_.t_.px = *(boost::shared_ptr<RBX::Instance>::element_type **)&newRoot.pn.pi_[1].use_count_;
        a3.l_.boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<RBX::Instance> > > = *(boost::_bi::storage1<boost::_bi::value<boost::shared_ptr<RBX::Instance> > > *)&newRoot.pn.pi_->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > *, _QWORD))((unsigned __int64)v7 & 0xFFFFFFFFFFFFFFFELL))(
          &newRoot.pn.pi_->use_count_,
          &a3.l_,
          0);
      }
    }
    v8.px = (boost::shared_ptr<RBX::Instance>::element_type *)&a3.l_.a4_.t_.functor;
    v8.pn.pi_ = (boost::detail::sp_counted_base *)&a3.l_.a3_.t_.pn;
    v9.px = (boost::shared_ptr<RBX::Instance>::element_type *)&a3.l_.a2_.t_.pn;
    v9.pn.pi_ = (boost::detail::sp_counted_base *)&a3;
    boost::bind<void,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void>>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void>>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>(
      &v19,
      `anonymous namespace'::swapPackageNoLock,
      v8,
      v9,
      *(boost::shared_ptr<boost::promise<void> > *)&a3.f_,
      *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)((char *)&a3.l_.boost::_bi::storage2<boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> > >
                                                                    + 8));
    boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<boost::promise<void>>,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>),boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::shared_ptr<boost::promise<void>>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>>>>>(
      (boost::function<void (RBX::DataModel *)>_0 *)(&a3.l_.a4_.t_.functor.data + 16),
      a3,
      (boost::enable_if_c<true,int>::type)&v19);
    p_obj_ptr = &a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr;
    RBX::DataModel::submitTask(*(boost::shared_ptr<RBX::TaskScheduler::Job> *)&dataModel, 1u);
    if ( a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&a3.l_.a4_.t_.functor.data + 16) & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))((unsigned __int64)a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr
                                                               & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(v18, v18, 2);
      }
      a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
    if ( v19.l_.a4_.t_.vtable )
    {
      if ( ((__int64)v19.l_.a4_.t_.vtable & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v19.l_.a4_.t_.functor, &v19.l_.a4_.t_.functor, 2);
      }
      v19.l_.a4_.t_.vtable = 0;
    }
    boost::_bi::storage3<boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::shared_ptr<boost::promise<void>>>>::~storage3(&v19.l_);
    if ( a3.f_ )
    {
      if ( ((__int64)a3.f_ & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > *, boost::_bi::list4<boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<boost::promise<void> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<RBX::Instance>)> > > *, __int64))((unsigned __int64)a3.f_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&a3.l_, &a3.l_, 2);
      }
      a3.f_ = 0;
    }
    v14 = (volatile signed __int32 *)a3.l_.a3_.t_.px;
    if ( a3.l_.a3_.t_.px )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&a3.l_.a3_.t_.px->future_.pn, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    vtable = (volatile signed __int32 *)a3.l_.a4_.t_.vtable;
    if ( a3.l_.a4_.t_.vtable )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&a3.l_.a4_.t_.vtable[1], 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 16LL))(vtable);
        if ( !_InterlockedSub(vtable + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
      }
    }
    v16 = (volatile signed __int32 *)*((_QWORD *)&a3.l_.a4_.t_.functor.data + 1);
    if ( *((_QWORD *)&a3.l_.a4_.t_.functor.data + 1)
      && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a3.l_.a4_.t_.functor.data + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  else
  {
    boost::promise<void>::set_value((boost::promise<void> *)newRoot.px->_vptr$EventSource);
  }
}


// Address: 0x1b35a00 | Name: _ZN12_GLOBAL__N_117swapPackageNoLockEN5boost10shared_ptrIN3RBX8InstanceEEES4_NS1_INS0_7promiseIvEEEENS0_8functionIFvS4_EEE
void __fastcall `anonymous namespace'::swapPackageNoLock(
        boost::shared_ptr<RBX::Instance> originalRoot,
        boost::shared_ptr<RBX::Instance> newRoot,
        boost::shared_ptr<boost::promise<void> > promise,
        double a4,
        float a5)
{
  int (**v5)(void); // rax
  RBX::Instance *v6; // r13
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  int (*v9)(void); // rbx
  volatile signed __int32 *v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  int (**v12)(void); // rax
  RBX::UDim v13; // r14
  __int64 v14; // rbx
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::GuiObject *v16; // rbx
  volatile signed __int32 *v17; // r14
  __int64 v18; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v20)(void); // r14
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rbx
  RBX::Reflection::ClassDescriptor *v23; // rax
  unsigned int v24; // ecx
  volatile signed __int32 *v25; // rdx
  int (**v26)(void); // rbx
  const RBX::PartInstance *v27; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v29; // xmm0
  const RBX::PartInstance *v30; // rax
  G3D::Vector3 *p_translation; // rcx
  const RBX::CoordinateFrame *v32; // rax
  __int128 v33; // xmm0
  boost::detail::sp_counted_base *v34; // rbx
  boost::shared_ptr<RBX::Instance> v35; // rdi
  boost::detail::sp_counted_base *v36; // rax
  volatile signed __int32 *v37; // rbx
  boost::shared_ptr<RBX::Instance> v38; // rdi
  boost::detail::sp_counted_base *v39; // rbx
  unsigned __int64 v40; // rdx
  boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v41; // rdi
  void (__fastcall *v42)(boost::function1<void,boost::shared_ptr<RBX::Instance> >::dummy *); // rcx
  boost::detail::sp_counted_base *v43; // rax
  boost::detail::sp_counted_base *v44; // rbx
  RBX::UDim value; // [rsp+0h] [rbp-F8h]
  volatile signed __int32 *valuea; // [rsp+0h] [rbp-F8h]
  float v47; // [rsp+8h] [rbp-F0h]
  volatile signed __int32 *v48; // [rsp+8h] [rbp-F0h]
  boost::shared_ptr<RBX::Instance> a0; // [rsp+10h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::Instance> v50; // [rsp+20h] [rbp-D8h] BYREF
  boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *v51; // [rsp+30h] [rbp-C8h]
  boost::promise<void> **v52; // [rsp+38h] [rbp-C0h]
  RBX::CoordinateFrame originalCFrame; // [rsp+40h] [rbp-B8h] BYREF
  __int128 packageRoot; // [rsp+70h] [rbp-88h] BYREF
  __int128 v55; // [rsp+80h] [rbp-78h]
  int v56; // [rsp+90h] [rbp-68h]
  G3D::Vector3 translation; // [rsp+94h] [rbp-64h] BYREF
  _QWORD originalRoota[2]; // [rsp+A8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v59; // [rsp+B8h] [rbp-40h] BYREF
  RBX::UDim2 v61; // 0:rsi.8,8:rdx.8

  v5 = originalRoot.px->_vptr$EventSource;
  v6 = (RBX::Instance *)*((_QWORD *)originalRoot.px->_vptr$EventSource + 11);
  if ( !v6 )
  {
    boost::promise<void>::set_value((boost::promise<void> *)newRoot.px->_vptr$EventSource);
    return;
  }
  pi = originalRoot.pn.pi_;
  px = originalRoot.px;
  v51 = (boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)newRoot.pn.pi_;
  v52 = (boost::promise<void> **)newRoot.px;
  if ( !v5 )
  {
    v10 = 0;
LABEL_19:
    if ( originalRoot.px->_vptr$EventSource )
    {
      v18 = *((_QWORD *)originalRoot.px->_vptr$EventSource + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      newRoot.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int16 *)DescriptorPtr + 363);
      newRoot.pn.pi_ = (boost::detail::sp_counted_base *)((unsigned int)*(unsigned __int16 *)(v18 + 726)
                                                        - LODWORD(newRoot.px));
      if ( LODWORD(newRoot.pn.pi_) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v20 = originalRoot.px->_vptr$EventSource;
        v21 = (volatile signed __int32 *)originalRoot.px->weak_this_.px;
        if ( v21 )
          _InterlockedAdd(v21 + 2, 1u);
        if ( v20 )
        {
          v48 = v21;
          if ( originalRoot.pn.pi_->_vptr$sp_counted_base )
          {
            v22 = *((_QWORD *)originalRoot.pn.pi_->_vptr$sp_counted_base + 3);
            v23 = Class_getDescriptorPtr(0);
            v24 = *(unsigned __int16 *)(v22 + 726) - *((unsigned __int16 *)v23 + 363);
            v25 = 0;
            v26 = 0;
            if ( v24 <= *((unsigned __int16 *)v23 + 364) )
            {
              v26 = originalRoot.pn.pi_->_vptr$sp_counted_base;
              v25 = *(volatile signed __int32 **)&originalRoot.pn.pi_->use_count_;
              if ( v25 )
                _InterlockedAdd(v25 + 2, 1u);
              else
                v25 = 0;
            }
          }
          else
          {
            v25 = 0;
            v26 = 0;
          }
          valuea = v25;
          packageRoot = 0x3F800000u;
          v55 = 0x3F800000u;
          v56 = 1065353216;
          _mm_storel_ps((double *)&translation.x, (__m128)0LL);
          translation.z = 0.0;
          *(_OWORD *)&originalCFrame.rotation.elt[0][0] = 0x3F800000u;
          *(_OWORD *)&originalCFrame.rotation.elt[1][1] = 0x3F800000u;
          originalCFrame.rotation.elt[2][2] = 1.0;
          _mm_storel_ps((double *)&originalCFrame.translation.x, (__m128)0LL);
          originalCFrame.translation.z = 0.0;
          v27 = (const RBX::PartInstance *)(*((__int64 (__fastcall **)(int (**)(void)))*v20 + 39))(v20);
          if ( v27 )
          {
            CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v27);
            v56 = LODWORD(CoordinateFrame->rotation.elt[2][2]);
            v29 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
            v55 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
            packageRoot = v29;
            translation = CoordinateFrame->translation;
          }
          v30 = (const RBX::PartInstance *)(*((__int64 (__fastcall **)(int (**)(void)))*v26 + 39))(v26);
          if ( v30 )
          {
            v32 = RBX::PartInstance::getCoordinateFrame(v30);
            p_translation = &originalCFrame.translation;
            originalCFrame.rotation.elt[2][2] = v32->rotation.elt[2][2];
            v33 = *(_OWORD *)&v32->rotation.elt[0][0];
            *(_OWORD *)&originalCFrame.rotation.elt[1][1] = *(_OWORD *)&v32->rotation.elt[1][1];
            *(_OWORD *)&originalCFrame.rotation.elt[0][0] = v33;
            originalCFrame.translation = v32->translation;
          }
          v59.px = (boost::shared_ptr<RBX::Instance>::element_type *)originalRoot.pn.pi_->_vptr$sp_counted_base;
          v34 = *(boost::detail::sp_counted_base **)&originalRoot.pn.pi_->use_count_;
          v59.pn.pi_ = v34;
          if ( v34 )
            _InterlockedAdd(&v34->use_count_, 1u);
          v35.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v59;
          v35.pn.pi_ = (boost::detail::sp_counted_base *)&packageRoot;
          PackageUtilities::translatePackageToCFrame(v35, &originalCFrame, (const RBX::CoordinateFrame *)p_translation);
          if ( v34 )
          {
            if ( !_InterlockedSub(&v34->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
              if ( !_InterlockedSub(&v34->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
            }
          }
          v21 = v48;
          if ( valuea )
          {
            if ( !_InterlockedSub(valuea + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)valuea + 16LL))(valuea);
              if ( !_InterlockedSub(valuea + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)valuea + 24LL))(valuea);
            }
          }
        }
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
      }
    }
    goto LABEL_48;
  }
  v9 = v5[3];
  v10 = 0;
  v11 = Class_getDescriptorPtr(0);
  newRoot.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int16 *)v11 + 363);
  newRoot.pn.pi_ = (boost::detail::sp_counted_base *)((unsigned int)*((unsigned __int16 *)v9 + 363) - LODWORD(newRoot.px));
  if ( LODWORD(newRoot.pn.pi_) > *((unsigned __int16 *)v11 + 364) )
    goto LABEL_19;
  v12 = originalRoot.px->_vptr$EventSource;
  v10 = (volatile signed __int32 *)originalRoot.px->weak_this_.px;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  if ( !v12 )
    goto LABEL_19;
  newRoot.pn.pi_ = (boost::detail::sp_counted_base *)originalRoot.pn.pi_->_vptr$sp_counted_base;
  if ( originalRoot.pn.pi_->_vptr$sp_counted_base )
  {
    v13 = (RBX::UDim)v12[159];
    value = (RBX::UDim)v12[160];
    v47 = *((float *)v12 + 322);
    v14 = *(_QWORD *)&newRoot.pn.pi_[1].use_count_;
    v15 = Class_getDescriptorPtr(0);
    newRoot.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int16 *)v15 + 363);
    newRoot.pn.pi_ = (boost::detail::sp_counted_base *)((unsigned int)*(unsigned __int16 *)(v14 + 726)
                                                      - LODWORD(newRoot.px));
    if ( LODWORD(newRoot.pn.pi_) <= *((unsigned __int16 *)v15 + 364) )
    {
      v61.x = v13;
      v16 = (RBX::GuiObject *)pi->_vptr$sp_counted_base;
      v17 = *(volatile signed __int32 **)&pi->use_count_;
      if ( v17 )
        _InterlockedAdd(v17 + 2, 1u);
      if ( v16 )
      {
        v61.y = value;
        RBX::GuiObject::setPosition(v16, v61);
        RBX::GuiObject::setRotation(v16, v47, a5);
      }
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v17 + 16LL))(v17, *(_QWORD *)&v61.x);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
    }
  }
LABEL_48:
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v50.px = (boost::shared_ptr<RBX::Instance>::element_type *)px->_vptr$EventSource;
  v36 = (boost::detail::sp_counted_base *)px->weak_this_.px;
  v50.pn.pi_ = v36;
  if ( v36 )
    _InterlockedAdd(&v36->use_count_, 1u);
  originalRoota[0] = pi->_vptr$sp_counted_base;
  v37 = *(volatile signed __int32 **)&pi->use_count_;
  originalRoota[1] = v37;
  if ( v37 )
    _InterlockedAdd(v37 + 2, 1u);
  v38.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v50;
  v38.pn.pi_ = (boost::detail::sp_counted_base *)originalRoota;
  `anonymous namespace'::preserveAutoUpdateStatus(v38, newRoot);
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  v39 = v50.pn.pi_;
  if ( v50.pn.pi_ )
  {
    if ( !_InterlockedSub(&v50.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  RBX::Instance::setParentInternal((RBX::Instance *)px->_vptr$EventSource, 0, 0);
  RBX::Instance::setParentInternal((RBX::Instance *)pi->_vptr$sp_counted_base, v6, 0);
  v41 = v51;
  v42 = boost::function1<void,boost::shared_ptr<RBX::Instance>>::dummy::nonnull;
  if ( !v51->vtable )
    v42 = 0;
  if ( v42 )
  {
    a0.px = (boost::shared_ptr<RBX::Instance>::element_type *)pi->_vptr$sp_counted_base;
    v43 = *(boost::detail::sp_counted_base **)&pi->use_count_;
    a0.pn.pi_ = v43;
    if ( v43 )
      _InterlockedAdd(&v43->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
      v41,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v40, &a0));
    v44 = a0.pn.pi_;
    if ( a0.pn.pi_ && !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
      if ( !_InterlockedSub(&v44->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
    }
  }
  boost::promise<void>::set_value(*v52);
}


// Address: 0x1b361c0 | Name: _ZN16PackageUtilities30blockingUpdatePackagesToLatestEPN3RBX9DataModelEN5boost10shared_ptrINSt3__16vectorINS4_INS0_8InstanceEEENS5_9allocatorIS8_EEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall PackageUtilities::blockingUpdatePackagesToLatest(
        RBX::DataModel *dm,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > selectedInstances)
{
  char *v2; // rbp
  __int64 v3; // rcx OVERLAPPED
  RBX::PackageService *v4; // r15
  boost::detail::sp_counted_base *v5; // rbp
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *p_selectedInstancesa; // rdx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>> >,void *> *>::__next_pointer next; // r12
  boost::unique_future<void> *p_args; // rbp
  RBX::Instance *v9; // rsi
  boost::shared_ptr<const boost::exception_detail::clone_base>::element_type *px; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<boost::detail::shared_state<void> >::element_type *v12; // r14
  int pi; // edx
  boost::detail::sp_counted_base *v14; // rbx
  _QWORD *v15; // rax
  boost::detail::sp_counted_base *v16; // rcx
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_counted_base *v18; // rbx
  boost::unique_future<void> *v19; // r15
  int v20; // ecx
  int v21; // r8d
  int v22; // r9d
  boost::promise<void> *v23; // rax
  volatile signed __int32 *v24; // r14
  void (__fastcall *v25)(boost::promise<void> **, boost::promise<void> **, __int64); // rax
  void (__fastcall *v26)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  char *v29; // r14
  char *v30; // rbp
  volatile signed __int32 *v31; // rbx
  void *v32; // rdi
  volatile signed __int32 *v33; // rbx
  _QWORD *v34; // rbx
  _QWORD *v35; // rbp
  __int64 v36; // rbp
  __int64 i; // rbx
  boost::promise<void> *v38; // rax
  void (__fastcall *v39)(boost::promise<void> **, boost::promise<void> **, __int64); // rax
  char *v40; // r14
  char *v41; // rbp
  volatile signed __int32 *v42; // rbx
  void *v43; // rdi
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>> >,void *> *> **value; // rdi
  boost::detail::sp_counted_base *v45; // rbx
  const boost::system::error_category *v46; // rbx
  char v47; // [rsp+0h] [rbp-1C8h]
  int v48; // [rsp+8h] [rbp-1C0h]
  volatile signed __int32 *v49; // [rsp+8h] [rbp-1C0h]
  boost::promise<void> *v50[3]; // [rsp+10h] [rbp-1B8h] BYREF
  const boost::system::error_category *v51; // [rsp+28h] [rbp-1A0h]
  boost::unique_future<void> __args; // [rsp+30h] [rbp-198h] BYREF
  void *v53; // [rsp+40h] [rbp-188h]
  boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata> ppx; // [rsp+50h] [rbp-178h] BYREF
  void *v55[2]; // [rsp+60h] [rbp-168h] BYREF
  void *v56; // [rsp+70h] [rbp-158h]
  boost::unique_lock<boost::mutex> v57; // [rsp+78h] [rbp-150h] BYREF
  unsigned __int64 v58; // [rsp+88h] [rbp-140h] BYREF
  boost::promise<void> *v59; // [rsp+90h] [rbp-138h] BYREF
  volatile signed __int32 *v60; // [rsp+98h] [rbp-130h]
  void *v61; // [rsp+A8h] [rbp-120h] BYREF
  char *v62; // [rsp+B0h] [rbp-118h]
  boost::promise<void> *v63; // [rsp+C0h] [rbp-108h] BYREF
  boost::promise<void> *v64; // [rsp+C8h] [rbp-100h]
  boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata> v65; // [rsp+D0h] [rbp-F8h] BYREF
  std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>> v66; // [rsp+E0h] [rbp-E8h] BYREF
  RBX::PackageService *v67; // [rsp+108h] [rbp-C0h]
  __int64 v68; // [rsp+110h] [rbp-B8h] BYREF
  _BYTE v69[24]; // [rsp+118h] [rbp-B0h] BYREF
  _BYTE v70[16]; // [rsp+130h] [rbp-98h] BYREF
  void *v71; // [rsp+140h] [rbp-88h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > selectedInstancesa; // [rsp+148h] [rbp-80h] BYREF
  char v73[8]; // [rsp+158h] [rbp-70h] BYREF
  char v74[104]; // [rsp+160h] [rbp-68h] BYREF

  v2 = (char *)operator new(0x48u);
  boost::mutex::mutex((boost::mutex *)(v2 + 8));
  *((_OWORD *)v2 + 3) = 0;
  *((_QWORD *)v2 + 8) = 0;
  ppx.px = v2;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<PackageUtilities::AutoUpdateApplyMetadata,PackageUtilities::AutoUpdateApplyMetadata>(
    &ppx,
    (PackageUtilities::AutoUpdateApplyMetadata *)v2,
    &ppx.pn);
  *(_QWORD *)ppx.px = dm;
  if ( !dm )
    goto LABEL_131;
  v4 = RBX::ServiceProvider::create<RBX::PackageService>((RBX::DataModel *)((char *)dm + 136));
  if ( !v4 )
    goto LABEL_131;
  selectedInstancesa.px = *(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)selectedInstances.px;
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)selectedInstances.px + 1);
  selectedInstancesa.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  p_selectedInstancesa = &selectedInstancesa;
  PackageUtilities::stripOutDescendantPackageLinksAndSortByPackageId(
    &v66,
    dm,
    *(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)(&v3 - 1));
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  if ( !v66.__table_.__p2_.__value_ )
    goto LABEL_129;
  *(_OWORD *)v55 = 0;
  v56 = 0;
  next = v66.__table_.__p1_.__value_.__next_;
  if ( !v66.__table_.__p1_.__value_.__next_ )
    goto LABEL_105;
  v67 = v4;
  p_args = &__args;
  do
  {
    v9 = (RBX::Instance *)next[3].__next_->__next_;
    memset(v50, 0, sizeof(v50));
    LOBYTE(v50[0]) = 22;
    strcpy((char *)v50 + 1, "PackageLink");
    RBX::Instance::findFirstChildOfClass(v9, (const std::string *)v50);
    if ( __args.future_.px )
    {
      px = __args.future_.px->exception.ptr_.px;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v12 = 0;
      pi = 0;
      if ( HIWORD(px[90]._vptr$clone_base) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v12 = __args.future_.px;
        pi = (int)__args.future_.pn.pi_;
        if ( !__args.future_.pn.pi_ )
        {
          v48 = 0;
          if ( ((__int64)v50[0] & 1) != 0 )
            goto LABEL_24;
          goto LABEL_25;
        }
        _InterlockedAdd(&__args.future_.pn.pi_->use_count_, 1u);
      }
    }
    else
    {
      v12 = 0;
      pi = 0;
    }
    v48 = pi;
    v14 = __args.future_.pn.pi_;
    if ( __args.future_.pn.pi_ )
    {
      if ( !_InterlockedSub(&__args.future_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    if ( ((__int64)v50[0] & 1) != 0 )
LABEL_24:
      operator delete(v50[2]);
LABEL_25:
    boost::make_shared<boost::promise<void>>();
    boost::promise<void>::get_future(&p_args->future_.px, v50[0]);
    v15 = v55[1];
    if ( v55[1] >= v56 )
    {
      std::vector<boost::shared_future<void>>::__emplace_back_slow_path<boost::unique_future<void>>(
        (std::vector<boost::shared_future<void>> *)v55,
        p_args);
    }
    else
    {
      *(_QWORD *)v55[1] = __args.future_.px;
      v16 = __args.future_.pn.pi_;
      v15[1] = __args.future_.pn.pi_;
      if ( v16 )
        _InterlockedAdd(&v16->use_count_, 1u);
      v17 = __args.future_.pn.pi_;
      __args = 0;
      if ( v17 )
      {
        if ( !_InterlockedSub(&v17->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
      v55[1] = (char *)v55[1] + 16;
    }
    v18 = __args.future_.pn.pi_;
    if ( __args.future_.pn.pi_ )
    {
      if ( !_InterlockedSub(&__args.future_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
        if ( !_InterlockedSub(&v18->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
      }
    }
    RBX::PackageLink::getPackageId((RBX::PackageLink *)v70, (__int64)v12);
    std::vector<boost::shared_ptr<RBX::Instance>>::vector(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)&v61,
      (const std::vector<boost::shared_ptr<RBX::Instance>> *)&next[3]);
    v65 = ppx;
    if ( ppx.pn.pi_ )
      _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
    v63 = v50[0];
    v64 = v50[1];
    if ( v50[1] )
      _InterlockedAdd((volatile signed __int32 *)&v50[1]->future_.pn, 1u);
    boost::bind<void,std::vector<boost::shared_ptr<RBX::Instance>>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata>,boost::shared_ptr<boost::promise<void>>,std::vector<boost::shared_ptr<RBX::Instance>>,boost::arg<1>,boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata>,boost::shared_ptr<boost::promise<void>>>(
      v73,
      PackageUtilities::swapPackagesContentLoadedHandler,
      &v61,
      &v65,
      &v63);
    v19 = p_args;
    boost::function<void ()(boost::shared_ptr<RBX::Instance>)>::function<boost::_bi::bind_t<void,void (*)(std::vector<boost::shared_ptr<RBX::Instance>>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata>,boost::shared_ptr<boost::promise<void>>),boost::_bi::list4<boost::_bi::value<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata>>,boost::_bi::value<boost::shared_ptr<boost::promise<void>>>>>>(
      (unsigned int)&v68,
      (unsigned int)v73,
      0,
      v20,
      v21,
      v22,
      v47,
      v48,
      v50[0],
      v50[1],
      v50[2],
      (_DWORD)v51,
      __args.future_.px,
      __args.future_.pn.pi_,
      (char)v53);
    v23 = v50[0];
    v24 = (volatile signed __int32 *)v50[1];
    if ( v50[1] )
    {
      _InterlockedAdd((volatile signed __int32 *)&v50[1]->future_.pn, 1u);
      _InterlockedAdd(v24 + 2, 1u);
      v58 = 0;
      _InterlockedAdd(v24 + 2, 1u);
      _InterlockedAdd(v24 + 2, 1u);
      _InterlockedAdd(v24 + 2, 1u);
      _InterlockedAdd(v24 + 2, 1u);
      v59 = v23;
      v60 = v24;
      _InterlockedAdd(v24 + 2, 1u);
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
      v58 = (unsigned __int64)&off_2955578;
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    else
    {
      v59 = v50[0];
      v60 = 0;
      v58 = (unsigned __int64)&off_2955578;
    }
    RBX::PackageService::requestLatestPackage(v67, (RBX::ContentId *)v70, &v68, (__int64 *)&v58);
    if ( v58 )
    {
      if ( (v58 & 1) == 0 )
      {
        v25 = *(void (__fastcall **)(boost::promise<void> **, boost::promise<void> **, __int64))(v58
                                                                                               & 0xFFFFFFFFFFFFFFFELL);
        if ( v25 )
          v25(&v59, &v59, 2);
      }
      v58 = 0;
    }
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    if ( v68 )
    {
      if ( (v68 & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(v69, v69, 2);
      }
      v68 = 0;
    }
    boost::_bi::storage4<boost::_bi::value<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata>>,boost::_bi::value<boost::shared_ptr<boost::promise<void>>>>::~storage4((boost::_bi::storage4<boost::_bi::value<std::vector<boost::shared_ptr<RBX::Instance>> >,boost::arg<1>,boost::_bi::value<boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata> >,boost::_bi::value<boost::shared_ptr<boost::promise<void> > > > *)v74);
    v27 = (volatile signed __int32 *)v64;
    if ( v64 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v64->future_.pn, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    v28 = v65.pn.pi_;
    if ( v65.pn.pi_ )
    {
      if ( !_InterlockedSub(&v65.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
        if ( !_InterlockedSub(&v28->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
      }
    }
    v29 = (char *)v61;
    if ( v61 )
    {
      v30 = v62;
      if ( v62 == v61 )
      {
        v32 = v61;
      }
      else
      {
        do
        {
          v31 = (volatile signed __int32 *)*((_QWORD *)v30 - 1);
          if ( v31 )
          {
            if ( !_InterlockedSub(v31 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
              if ( !_InterlockedSub(v31 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
            }
          }
          v30 -= 16;
        }
        while ( v29 != v30 );
        v32 = v61;
      }
      v62 = v29;
      operator delete(v32);
    }
    if ( (v70[0] & 1) != 0 )
      operator delete(v71);
    v33 = (volatile signed __int32 *)v50[1];
    p_args = v19;
    if ( v50[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v50[1]->future_.pn, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
        if ( !_InterlockedSub(v33 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
      }
    }
    if ( v49 )
    {
      if ( !_InterlockedSub(v49 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      }
    }
    next = next->__next_;
  }
  while ( next );
  v34 = v55[0];
  v35 = v55[1];
  if ( v55[0] != v55[1] )
  {
    do
    {
      if ( !*v34 )
      {
        v46 = boost::future_category();
        (*((void (__fastcall **)(boost::unique_future<void> *, const boost::system::error_category *, __int64))v46->_vptr$error_category
         + 3))(
          &__args,
          v46,
          4);
        std::logic_error::logic_error(v50, &__args);
        if ( ((__int64)__args.future_.px & 1) != 0 )
          operator delete(v53);
        LODWORD(v50[2]) = 4;
        v51 = v46;
        v50[0] = (boost::promise<void> *)off_2878E28;
        boost::throw_exception<boost::future_uninitialized>((const boost::future_uninitialized *)v50);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v34 + 48LL))(*v34);
      v34 += 2;
    }
    while ( v35 != v34 );
  }
LABEL_105:
  v57.m = (boost::mutex *)((char *)ppx.px + 8);
  v57.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v57);
  v36 = *((_QWORD *)ppx.px + 6);
  for ( i = *((_QWORD *)ppx.px + 7); i != v36; v36 += 32 )
  {
    v50[0] = 0;
    v38 = *(boost::promise<void> **)v36;
    if ( !*(_QWORD *)v36 )
    {
LABEL_136:
      std::runtime_error::runtime_error((std::runtime_error *)&__args, "call to empty boost::function");
      __args.future_.px = (boost::shared_ptr<boost::detail::shared_state<void> >::element_type *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&__args);
    }
    v50[0] = *(boost::promise<void> **)v36;
    if ( ((unsigned __int8)v38 & 1) != 0 )
    {
      v51 = *(const boost::system::error_category **)(v36 + 24);
      *(_OWORD *)&v50[1] = *(_OWORD *)(v36 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, boost::promise<void> **, _QWORD))((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFFELL))(
        v36 + 8,
        &v50[1],
        0);
      v38 = v50[0];
      if ( !v50[0] )
        goto LABEL_136;
    }
    (*(void (__fastcall **)(boost::promise<void> **))(((unsigned __int64)v38 & 0xFFFFFFFFFFFFFFFELL) + 8))(&v50[1]);
    if ( v50[0] )
    {
      if ( ((__int64)v50[0] & 1) == 0 )
      {
        v39 = *(void (__fastcall **)(boost::promise<void> **, boost::promise<void> **, __int64))((unsigned __int64)v50[0]
                                                                                               & 0xFFFFFFFFFFFFFFFELL);
        if ( v39 )
          v39(&v50[1], &v50[1], 2);
      }
      v50[0] = 0;
    }
  }
  if ( v57.is_locked )
    boost::mutex::unlock(v57.m);
  v40 = (char *)v55[0];
  if ( v55[0] )
  {
    v41 = (char *)v55[1];
    if ( v55[1] == v55[0] )
    {
      v43 = v55[0];
    }
    else
    {
      do
      {
        v42 = (volatile signed __int32 *)*((_QWORD *)v41 - 1);
        if ( v42 )
        {
          if ( !_InterlockedSub(v42 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
            if ( !_InterlockedSub(v42 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
          }
        }
        v41 -= 16;
      }
      while ( v40 != v41 );
      v43 = v55[0];
    }
    v55[1] = v40;
    operator delete(v43);
  }
LABEL_129:
  std::__hash_table<std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>>>,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>>>,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>>>,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>>>>>::__deallocate_node(
    &v66.__table_,
    v66.__table_.__p1_.__value_.__next_);
  value = v66.__table_.__bucket_list_.__ptr_.__value_;
  v66.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
LABEL_131:
  v45 = ppx.pn.pi_;
  if ( ppx.pn.pi_ && !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
    if ( !_InterlockedSub(&v45->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
  }
}


// Address: 0x1b37160 | Name: _ZN16PackageUtilities48stripOutDescendantPackageLinksAndSortByPackageIdEPN3RBX9DataModelEN5boost10shared_ptrINSt3__16vectorINS4_INS0_8InstanceEEENS5_9allocatorIS8_EEEEEE
std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>> *__fastcall PackageUtilities::stripOutDescendantPackageLinksAndSortByPackageId(
        std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>> *__return_ptr retstr,
        RBX::DataModel *dm,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > selectedInstances)
{
  const boost::shared_ptr<RBX::Instance> ***px; // rbx
  const boost::shared_ptr<RBX::Instance> *v4; // rdx
  const boost::shared_ptr<RBX::Instance> *v5; // r12
  const boost::shared_ptr<RBX::Instance> *v6; // r15
  char *p_pair1; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v8; // r13
  char *v9; // rax
  std::__tree_node_base<void *> *left; // rax
  boost::detail::sp_counted_base *pi; // rcx
  const boost::shared_ptr<RBX::Instance> *begin_node; // r12
  volatile signed __int32 *v13; // r13
  RBX::Instance *v14; // rsi
  __int64 v15; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v17; // ecx
  std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>>::key_type v18; // rbx
  volatile signed __int32 *v19; // rbp
  std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>>::key_type v20; // rbx
  std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>>::mapped_type *v21; // rax
  boost::shared_ptr<RBX::Instance>::element_type **v22; // rcx
  boost::detail::sp_counted_base *v23; // rdx
  boost::detail::sp_counted_base *v24; // rcx
  std::__tree<boost::shared_ptr<RBX::Instance>,(anonymous namespace)::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance> > > *v25; // rax
  __int64 v26; // r12
  bool v27; // zf
  __int128 v29; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  std::__tree<boost::shared_ptr<RBX::Instance>,(anonymous namespace)::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance> > > v31; // [rsp+18h] [rbp-60h] BYREF
  std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>> *v32; // [rsp+30h] [rbp-48h]
  std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>>::key_type __k; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v34; // [rsp+40h] [rbp-38h]

  *(_OWORD *)&retstr->__table_.__p1_.__value_.__next_ = 0;
  retstr->__table_.__bucket_list_ = 0;
  v32 = retstr;
  retstr->__table_.__p3_.__value_ = 1.0;
  if ( dm )
  {
    px = (const boost::shared_ptr<RBX::Instance> ***)selectedInstances.px;
    if ( *(_QWORD *)selectedInstances.px )
    {
      std::__sort<PackageUtilities::stripOutDescendantPackageLinksAndSortByPackageId(RBX::DataModel *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>)::$_1 &,boost::shared_ptr<RBX::Instance>*>(
        **(boost::shared_ptr<RBX::Instance> ***)selectedInstances.px,
        *(boost::shared_ptr<RBX::Instance> **)(*(_QWORD *)selectedInstances.px + 8LL),
        selectedInstances.px);
      *(_OWORD *)&v31.__pair1_.__value_.__left_ = 0;
      v31.__begin_node_ = &v31.__pair1_.__value_;
      v5 = **px;
      v6 = (*px)[1];
      if ( v5 == v6 )
        goto LABEL_64;
      while ( 2 )
      {
        p_pair1 = (char *)&v31.__pair1_;
        v8 = &v31.__pair1_;
        if ( !v31.__pair1_.__value_.__left_ )
          goto LABEL_18;
LABEL_23:
        if ( ++v5 != v6 )
        {
          p_pair1 = (char *)v31.__pair1_.__value_.__left_;
          if ( !v31.__pair1_.__value_.__left_ )
            continue;
          v8 = &v31.__pair1_;
          while ( 1 )
          {
            if ( `anonymous namespace'::notDescendantCompare::operator()(
                   (const `anonymous namespace'::notDescendantCompare *)v5,
                   (const boost::shared_ptr<RBX::Instance> *)p_pair1 + 2,
                   v4) )
            {
              v9 = *(char **)p_pair1;
              v8 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
              if ( !*(_QWORD *)p_pair1 )
              {
                v8 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
                if ( *(_QWORD *)p_pair1 )
                  goto LABEL_23;
LABEL_18:
                left = (std::__tree_node_base<void *> *)operator new(0x30u);
                left[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v5->px;
                pi = v5->pn.pi_;
                left[1].__right_ = (std::__tree_node_base<void *>::pointer)pi;
                if ( pi )
                  _InterlockedAdd(&pi->use_count_, 1u);
                *(_OWORD *)&left->__left_ = 0;
                left->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)p_pair1;
                v8->__value_.__left_ = left;
                if ( v31.__begin_node_->__left_ )
                {
                  v31.__begin_node_ = v31.__begin_node_->__left_;
                  left = v8->__value_.__left_;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v31.__pair1_.__value_.__left_, left);
                ++v31.__pair3_.__value_;
                goto LABEL_23;
              }
            }
            else if ( !`anonymous namespace'::notDescendantCompare::operator()(
                         (const `anonymous namespace'::notDescendantCompare *)p_pair1 + 32,
                         v5,
                         v4)
                   || (v8 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(p_pair1 + 8),
                       (v9 = (char *)*((_QWORD *)p_pair1 + 1)) == 0) )
            {
              if ( v8->__value_.__left_ )
                goto LABEL_23;
              goto LABEL_18;
            }
            p_pair1 = v9;
          }
        }
        break;
      }
      begin_node = (const boost::shared_ptr<RBX::Instance> *)v31.__begin_node_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v31.__begin_node_ != &v31.__pair1_ )
      {
        do
        {
          v14 = begin_node[2].px;
          v29 = 0;
          ptr = 0;
          LOBYTE(v29) = 22;
          *(_QWORD *)((char *)&v29 + 1) = 0x4C6567616B636150LL;
          *(_DWORD *)((char *)&v29 + 9) = 7040617;
          RBX::Instance::findFirstChildOfClass(v14, (const std::string *)&v29);
          if ( __k )
          {
            v15 = *(_QWORD *)(__k + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            v17 = *(unsigned __int16 *)(v15 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
            v13 = 0;
            v18 = 0;
            if ( v17 <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              v18 = __k;
              v13 = v34;
              if ( !v34 )
              {
                v13 = 0;
                if ( (v29 & 1) != 0 )
                  goto LABEL_38;
                goto LABEL_39;
              }
              _InterlockedAdd(v34 + 2, 1u);
            }
          }
          else
          {
            v13 = 0;
            v18 = 0;
          }
          v19 = v34;
          if ( v34 )
          {
            if ( !_InterlockedSub(v34 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
              if ( !_InterlockedSub(v19 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
            }
          }
          if ( (v29 & 1) != 0 )
LABEL_38:
            operator delete(ptr);
LABEL_39:
          if ( !v18 )
          {
            if ( !v13 )
              goto LABEL_57;
            if ( _InterlockedSub(v13 + 2, 1u) )
              goto LABEL_57;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( _InterlockedSub(v13 + 3, 1u) )
              goto LABEL_57;
            goto LABEL_56;
          }
          RBX::PackageLink::getPackageId((RBX::PackageLink *)&v29, v18);
          v20 = RBX::PackageValidation::contentIdToAssetId((const RBX::ContentId *)&v29);
          if ( (v29 & 1) != 0 )
            operator delete(ptr);
          __k = v20;
          if ( v20 )
          {
            v21 = std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>>::operator[](v32, &__k);
            v22 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v21 + 1);
            if ( (unsigned __int64)v22 < *((_QWORD *)v21 + 2) )
            {
              *v22 = begin_node[2].px;
              v23 = begin_node[2].pn.pi_;
              v22[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v23;
              if ( v23 )
              {
                _InterlockedAdd(&v23->use_count_, 1u);
                v22 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v21 + 1);
              }
              *((_QWORD *)v21 + 1) = v22 + 2;
              if ( !v13 )
                goto LABEL_57;
LABEL_54:
              if ( _InterlockedSub(v13 + 2, 1u) )
                goto LABEL_57;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( _InterlockedSub(v13 + 3, 1u) )
                goto LABEL_57;
LABEL_56:
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
              goto LABEL_57;
            }
            std::vector<boost::shared_ptr<RBX::Instance>>::__emplace_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
              v21,
              begin_node + 2);
          }
          if ( v13 )
            goto LABEL_54;
LABEL_57:
          v24 = begin_node->pn.pi_;
          if ( v24 )
          {
            do
            {
              v25 = (std::__tree<boost::shared_ptr<RBX::Instance>,(anonymous namespace)::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance> > > *)v24;
              v24 = (boost::detail::sp_counted_base *)v24->_vptr$sp_counted_base;
            }
            while ( v24 );
          }
          else
          {
            v25 = (std::__tree<boost::shared_ptr<RBX::Instance>,(anonymous namespace)::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance> > > *)begin_node[1].px;
            if ( (const boost::shared_ptr<RBX::Instance> *)v25->__begin_node_ != begin_node )
            {
              v26 = (__int64)&begin_node[1];
              do
              {
                v25 = *(std::__tree<boost::shared_ptr<RBX::Instance>,(anonymous namespace)::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance> > > **)(*(_QWORD *)v26 + 16LL);
                v27 = v25->__begin_node_ == *(std::__tree<boost::shared_ptr<RBX::Instance>,(anonymous namespace)::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance> > >::__iter_pointer *)v26;
                v26 = *(_QWORD *)v26 + 16LL;
              }
              while ( !v27 );
            }
          }
          begin_node = (const boost::shared_ptr<RBX::Instance> *)v25;
        }
        while ( v25 != (std::__tree<boost::shared_ptr<RBX::Instance>,(anonymous namespace)::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance> > > *)&v31.__pair1_ );
      }
LABEL_64:
      std::__tree<boost::shared_ptr<RBX::Instance>,`anonymous namespace'::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance>>>::destroy(
        &v31,
        (std::__tree<boost::shared_ptr<RBX::Instance>,(anonymous namespace)::notDescendantCompare,std::allocator<boost::shared_ptr<RBX::Instance> > >::__node_pointer)v31.__pair1_.__value_.__left_);
    }
  }
  return v32;
}


// Address: 0x1b37670 | Name: _ZN16PackageUtilities32swapPackagesContentLoadedHandlerENSt3__16vectorIN5boost10shared_ptrIN3RBX8InstanceEEENS0_9allocatorIS6_EEEES6_NS3_INS_23AutoUpdateApplyMetadataEEENS3_INS2_7promiseIvEEEE
void __fastcall PackageUtilities::swapPackagesContentLoadedHandler(
        const std::vector<boost::shared_ptr<RBX::Instance>> *p_originalRoots,
        boost::shared_ptr<RBX::Instance> newRoot,
        boost::shared_ptr<PackageUtilities::AutoUpdateApplyMetadata> autoUpdateApplyData)
{
  boost::detail::sp_counted_base *pi; // rbp
  int (**v4)(void); // r15
  int (**v5)(void); // rbp
  volatile signed __int32 *v6; // r13
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  volatile signed __int32 *v10; // rbx
  char *v11; // r12
  char *v12; // rbp
  volatile signed __int32 *v13; // rbx
  void *v14; // rdi
  char *v15; // r12
  char *v16; // rbp
  volatile signed __int32 *v17; // rbx
  void *v18; // rdi
  volatile signed __int32 *v19; // rbx
  char *v20; // rbp
  char *v21; // r14
  volatile signed __int32 *v22; // rbx
  void *v23; // rdi
  char *v24; // r14
  char *v25; // rbp
  volatile signed __int32 *v26; // rbx
  void *v27; // rdi
  _QWORD *v28; // rbx
  volatile signed __int32 *v29; // rax
  volatile signed __int32 *v30; // r12
  char *v31; // r14
  char *v32; // rbp
  volatile signed __int32 *v33; // rbx
  void *v34; // rdi
  volatile signed __int32 *v35; // rbx
  char *v36; // r14
  char *v37; // rbp
  volatile signed __int32 *v38; // rbx
  void *v39; // rdi
  volatile signed __int32 *v40; // rbx
  char *v41; // r14
  char *v42; // rbp
  volatile signed __int32 *v43; // rbx
  void *v44; // rdi
  volatile signed __int32 *v45; // rbx
  char *v46; // r14
  char *v47; // rbp
  volatile signed __int32 *v48; // rbx
  void *v49; // rdi
  volatile signed __int32 *v50; // rbx
  char *v51; // r14
  char *v52; // rbp
  volatile signed __int32 *v53; // rbx
  void *v54; // rdi
  boost::function0<void>_0 *v55; // rdi
  void (__fastcall *v56)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v57; // rbx
  char *v58; // r14
  char *v59; // rbp
  volatile signed __int32 *v60; // rbx
  void *v61; // rdi
  char *v62; // r14
  char *v63; // rbp
  volatile signed __int32 *v64; // rbx
  void *v65; // rdi
  void *v66; // [rsp+10h] [rbp-208h] BYREF
  void *v67; // [rsp+18h] [rbp-200h] BYREF
  char *v68; // [rsp+20h] [rbp-1F8h]
  volatile signed __int32 *v69; // [rsp+28h] [rbp-1F0h]
  volatile signed __int32 *v70; // [rsp+30h] [rbp-1E8h]
  volatile signed __int32 *v71; // [rsp+38h] [rbp-1E0h]
  volatile signed __int32 *v72; // [rsp+40h] [rbp-1D8h]
  char v73; // [rsp+48h] [rbp-1D0h]
  void *v74; // [rsp+50h] [rbp-1C8h] BYREF
  void *v75; // [rsp+58h] [rbp-1C0h] BYREF
  char *v76; // [rsp+60h] [rbp-1B8h]
  volatile signed __int32 *v77; // [rsp+70h] [rbp-1A8h]
  volatile signed __int32 *v78; // [rsp+78h] [rbp-1A0h]
  volatile signed __int32 *v79; // [rsp+80h] [rbp-198h]
  char v80; // [rsp+88h] [rbp-190h]
  void *v81; // [rsp+90h] [rbp-188h] BYREF
  void *v82; // [rsp+98h] [rbp-180h] BYREF
  char *v83; // [rsp+A0h] [rbp-178h]
  volatile signed __int32 *v84; // [rsp+B0h] [rbp-168h]
  volatile signed __int32 *v85; // [rsp+B8h] [rbp-160h]
  volatile signed __int32 *v86; // [rsp+C0h] [rbp-158h]
  char v87; // [rsp+C8h] [rbp-150h]
  void *ptr; // [rsp+D0h] [rbp-148h] BYREF
  void *v89; // [rsp+D8h] [rbp-140h] BYREF
  char *v90; // [rsp+E0h] [rbp-138h]
  volatile signed __int32 *v91; // [rsp+F0h] [rbp-128h]
  volatile signed __int32 *v92; // [rsp+F8h] [rbp-120h]
  volatile signed __int32 *v93; // [rsp+100h] [rbp-118h]
  char v94; // [rsp+108h] [rbp-110h]
  boost::unique_lock<boost::mutex> v95; // [rsp+110h] [rbp-108h] BYREF
  void *v96; // [rsp+120h] [rbp-F8h] BYREF
  char *v97; // [rsp+128h] [rbp-F0h]
  void *v98; // [rsp+138h] [rbp-E0h] BYREF
  void *v99; // [rsp+140h] [rbp-D8h] BYREF
  char *v100; // [rsp+148h] [rbp-D0h]
  volatile signed __int32 *v101; // [rsp+158h] [rbp-C0h]
  volatile signed __int32 *v102; // [rsp+160h] [rbp-B8h]
  volatile signed __int32 *v103; // [rsp+168h] [rbp-B0h]
  char v104; // [rsp+170h] [rbp-A8h]
  void (*v105)(RBX::Instances *, boost::shared_ptr<RBX::Instance>, boost::shared_ptr<boost::promise<void> >, boost::function<void (boost::shared_ptr<RBX::Instance>)>_0); // [rsp+178h] [rbp-A0h]
  void *v106; // [rsp+180h] [rbp-98h] BYREF
  char *v107; // [rsp+188h] [rbp-90h]
  volatile signed __int32 *v108; // [rsp+198h] [rbp-80h]
  volatile signed __int32 *v109; // [rsp+1A0h] [rbp-78h]
  volatile signed __int32 *v110; // [rsp+1A8h] [rbp-70h]
  char v111; // [rsp+1B0h] [rbp-68h]
  boost::function0<void>_0 f; // [rsp+1B8h] [rbp-60h] BYREF
  boost::promise<void> **px; // [rsp+1D8h] [rbp-40h]
  __int64 v114; // [rsp+1E0h] [rbp-38h]

  px = (boost::promise<void> **)autoUpdateApplyData.px;
  pi = newRoot.pn.pi_;
  v95.m = (boost::mutex *)(newRoot.pn.pi_->_vptr$sp_counted_base + 1);
  v95.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v95);
  v4 = pi->_vptr$sp_counted_base;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v96,
    p_originalRoots);
  v5 = newRoot.px->_vptr$EventSource;
  v6 = (volatile signed __int32 *)newRoot.px->weak_this_.px;
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v74,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v96);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v81,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v74);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v81);
  v98 = v5;
  v99 = (void *)v6;
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  v114 = 0;
  boost::_bi::storage3<boost::_bi::value<std::vector<boost::shared_ptr<RBX::Instance>>>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<decltype(nullptr)>>::storage3(
    (unsigned int)&v66,
    (unsigned int)&ptr,
    (unsigned int)&v98,
    v7,
    v8,
    v9,
    0);
  v10 = (volatile signed __int32 *)v99;
  if ( v99 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v99 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (char *)ptr;
  if ( ptr )
  {
    v12 = (char *)v89;
    if ( v89 == ptr )
    {
      v14 = ptr;
    }
    else
    {
      do
      {
        v13 = (volatile signed __int32 *)*((_QWORD *)v12 - 1);
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        v12 -= 16;
      }
      while ( v11 != v12 );
      v14 = ptr;
    }
    v89 = v11;
    operator delete(v14);
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v15 = (char *)v81;
  if ( v81 )
  {
    v16 = (char *)v82;
    if ( v82 == v81 )
    {
      v18 = v81;
    }
    else
    {
      do
      {
        v17 = (volatile signed __int32 *)*((_QWORD *)v16 - 1);
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        v16 -= 16;
      }
      while ( v15 != v16 );
      v18 = v81;
    }
    v82 = v15;
    operator delete(v18);
  }
  v105 = PackageUtilities::swapPackagesNoLock;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v106,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v66);
  v108 = v69;
  v109 = v70;
  if ( v70 )
  {
    _InterlockedAdd(v70 + 2, 1u);
    v19 = v70;
  }
  else
  {
    v19 = 0;
  }
  v110 = v71;
  v111 = (char)v72;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = (char *)v66;
  if ( v66 )
  {
    v21 = (char *)v67;
    if ( v67 == v66 )
    {
      v23 = v66;
    }
    else
    {
      do
      {
        v22 = (volatile signed __int32 *)*((_QWORD *)v21 - 1);
        if ( v22 )
        {
          if ( !_InterlockedSub(v22 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
        v21 -= 16;
      }
      while ( v20 != v21 );
      v23 = v66;
    }
    v67 = v20;
    operator delete(v23);
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v24 = (char *)v74;
  if ( v74 )
  {
    v25 = (char *)v75;
    if ( v75 == v74 )
    {
      v27 = v74;
    }
    else
    {
      do
      {
        v26 = (volatile signed __int32 *)*((_QWORD *)v25 - 1);
        if ( v26 )
        {
          if ( !_InterlockedSub(v26 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
        v25 -= 16;
      }
      while ( v24 != v25 );
      v27 = v74;
    }
    v75 = v24;
    operator delete(v27);
  }
  v98 = v105;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v99,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v106);
  v101 = v108;
  v102 = v109;
  if ( v109 )
    _InterlockedAdd(v109 + 2, 1u);
  v103 = v110;
  v104 = v111;
  f.vtable = 0;
  v74 = v98;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v75,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v99);
  v77 = v101;
  v78 = v102;
  if ( v102 )
    _InterlockedAdd(v102 + 2, 1u);
  v79 = v103;
  v80 = v104;
  v81 = v74;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v82,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v75);
  v84 = v77;
  v85 = v78;
  if ( v78 )
    _InterlockedAdd(v78 + 2, 1u);
  v86 = v79;
  v87 = v80;
  ptr = v81;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v89,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v82);
  v91 = v84;
  v92 = v85;
  if ( v85 )
    _InterlockedAdd(v85 + 2, 1u);
  v93 = v86;
  v94 = v87;
  v66 = ptr;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)&v67,
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v89);
  v70 = v91;
  v71 = v92;
  if ( v92 )
    _InterlockedAdd(v92 + 2, 1u);
  v72 = v93;
  v73 = v94;
  v28 = operator new(0x40u);
  *v28 = v66;
  std::vector<boost::shared_ptr<RBX::Instance>>::vector(
    (std::vector<boost::shared_ptr<RBX::Instance>> *)(v28 + 1),
    (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v67);
  v28[4] = v70;
  v29 = v71;
  v28[5] = v71;
  if ( v29 )
  {
    _InterlockedAdd(v29 + 2, 1u);
    v30 = v71;
  }
  else
  {
    v30 = 0;
  }
  v28[6] = v72;
  *((_BYTE *)v28 + 56) = v73;
  f.functor.obj_ptr = v28;
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v31 = (char *)v67;
  if ( v67 )
  {
    v32 = v68;
    if ( v68 == v67 )
    {
      v34 = v67;
    }
    else
    {
      do
      {
        v33 = (volatile signed __int32 *)*((_QWORD *)v32 - 1);
        if ( v33 )
        {
          if ( !_InterlockedSub(v33 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
        }
        v32 -= 16;
      }
      while ( v31 != v32 );
      v34 = v67;
    }
    v68 = v31;
    operator delete(v34);
  }
  v35 = v92;
  if ( v92 )
  {
    if ( !_InterlockedSub(v92 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  v36 = (char *)v89;
  if ( v89 )
  {
    v37 = v90;
    if ( v90 == v89 )
    {
      v39 = v89;
    }
    else
    {
      do
      {
        v38 = (volatile signed __int32 *)*((_QWORD *)v37 - 1);
        if ( v38 )
        {
          if ( !_InterlockedSub(v38 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
            if ( !_InterlockedSub(v38 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
          }
        }
        v37 -= 16;
      }
      while ( v36 != v37 );
      v39 = v89;
    }
    v90 = v36;
    operator delete(v39);
  }
  v40 = v85;
  if ( v85 )
  {
    if ( !_InterlockedSub(v85 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  v41 = (char *)v82;
  if ( v82 )
  {
    v42 = v83;
    if ( v83 == v82 )
    {
      v44 = v82;
    }
    else
    {
      do
      {
        v43 = (volatile signed __int32 *)*((_QWORD *)v42 - 1);
        if ( v43 )
        {
          if ( !_InterlockedSub(v43 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
            if ( !_InterlockedSub(v43 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
          }
        }
        v42 -= 16;
      }
      while ( v41 != v42 );
      v44 = v82;
    }
    v83 = v41;
    operator delete(v44);
  }
  f.vtable = (boost::detail::function::vtable_base *)off_2955598;
  v45 = v78;
  if ( v78 )
  {
    if ( !_InterlockedSub(v78 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
      if ( !_InterlockedSub(v45 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    }
  }
  v46 = (char *)v75;
  if ( v75 )
  {
    v47 = v76;
    if ( v76 == v75 )
    {
      v49 = v75;
    }
    else
    {
      do
      {
        v48 = (volatile signed __int32 *)*((_QWORD *)v47 - 1);
        if ( v48 )
        {
          if ( !_InterlockedSub(v48 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
            if ( !_InterlockedSub(v48 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
          }
        }
        v47 -= 16;
      }
      while ( v46 != v47 );
      v49 = v75;
    }
    v76 = v46;
    operator delete(v49);
  }
  v50 = v102;
  if ( v102 )
  {
    if ( !_InterlockedSub(v102 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
      if ( !_InterlockedSub(v50 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
    }
  }
  v51 = (char *)v99;
  if ( v99 )
  {
    v52 = v100;
    if ( v100 == v99 )
    {
      v54 = v99;
    }
    else
    {
      do
      {
        v53 = (volatile signed __int32 *)*((_QWORD *)v52 - 1);
        if ( v53 )
        {
          if ( !_InterlockedSub(v53 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
            if ( !_InterlockedSub(v53 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          }
        }
        v52 -= 16;
      }
      while ( v51 != v52 );
      v54 = v99;
    }
    v100 = v51;
    operator delete(v54);
  }
  v55 = (boost::function0<void>_0 *)v4[7];
  if ( v55 >= (boost::function0<void>_0 *)v4[8] )
  {
    std::vector<boost::function<void ()(void)>>::__push_back_slow_path<boost::function<void ()(void)>>(
      (std::vector<boost::function<void ()>> *)(v4 + 6),
      (boost::function<void ()>_0 *)&f);
  }
  else
  {
    v55->vtable = 0;
    boost::function0<void>::move_assign(v55, &f);
    v4[7] = (int (*)(void))((char *)v4[7] + 32);
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v56 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v56 )
        v56(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  v57 = v109;
  if ( v109 )
  {
    if ( !_InterlockedSub(v109 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
      if ( !_InterlockedSub(v57 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
    }
  }
  v58 = (char *)v106;
  if ( v106 )
  {
    v59 = v107;
    if ( v107 == v106 )
    {
      v61 = v106;
    }
    else
    {
      do
      {
        v60 = (volatile signed __int32 *)*((_QWORD *)v59 - 1);
        if ( v60 )
        {
          if ( !_InterlockedSub(v60 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
            if ( !_InterlockedSub(v60 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
          }
        }
        v59 -= 16;
      }
      while ( v58 != v59 );
      v61 = v106;
    }
    v107 = v58;
    operator delete(v61);
  }
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v62 = (char *)v96;
  if ( v96 )
  {
    v63 = v97;
    if ( v97 == v96 )
    {
      v65 = v96;
    }
    else
    {
      do
      {
        v64 = (volatile signed __int32 *)*((_QWORD *)v63 - 1);
        if ( v64 )
        {
          if ( !_InterlockedSub(v64 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
            if ( !_InterlockedSub(v64 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
          }
        }
        v63 -= 16;
      }
      while ( v62 != v63 );
      v65 = v96;
    }
    v97 = v62;
    operator delete(v65);
  }
  if ( v95.is_locked )
    boost::mutex::unlock(v95.m);
  boost::promise<void>::set_value(*px);
}


// Address: 0x1b38a20 | Name: _ZN16PackageUtilities26selectedPackagesGoToHelperEPN3RBX9DataModelEN5boost10shared_ptrINSt3__16vectorINS4_INS0_8InstanceEEENS5_9allocatorIS8_EEEEEENS3_8functionIFvPNS0_14PackageServiceENS4_INS0_11PackageLinkEEESB_NS4_INS3_7promiseIvEEEElEEE
// local variable allocation has failed, the output may be wrong!
std::vector<boost::shared_future<void>> *__fastcall PackageUtilities::selectedPackagesGoToHelper(
        std::vector<boost::shared_future<void>> *this,
        RBX::DataModel *dm,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx OVERLAPPED
  RBX::PackageService *v7; // r15
  boost::detail::sp_counted_base *v8; // rbx
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *p_selectedInstances; // rdx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>> >,void *> *>::__next_pointer i; // r13
  RBX::Instance *next; // rsi
  boost::shared_ptr<const boost::exception_detail::clone_base>::element_type *px; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<boost::detail::shared_state<void> >::element_type *v15; // rbp
  boost::detail::sp_counted_base *v16; // rbx
  boost::shared_ptr<boost::detail::shared_state<void> >::element_type **v17; // rax
  boost::detail::sp_counted_base *v18; // rcx
  boost::detail::sp_counted_base *v19; // r15
  boost::detail::sp_counted_base *v20; // rbx
  int64_t VersionId; // rax
  volatile signed __int32 *v22; // rbx
  char *v23; // r15
  char *v24; // rbp
  volatile signed __int32 *v25; // rbx
  void *v26; // rdi
  volatile signed __int32 *v27; // rbx
  volatile signed __int32 *v28; // rbx
  std::__hash_node_base<std::__hash_node<std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>> >,void *> *> **value; // rdi
  boost::unique_future<void> v31; // [rsp+0h] [rbp-D8h] BYREF
  boost::promise<void> *v32[2]; // [rsp+10h] [rbp-C8h] BYREF
  void *ptr; // [rsp+20h] [rbp-B8h]
  void *v34; // [rsp+28h] [rbp-B0h] BYREF
  char *v35; // [rsp+30h] [rbp-A8h]
  boost::promise<void> *v36; // [rsp+40h] [rbp-98h] BYREF
  boost::promise<void> *v37; // [rsp+48h] [rbp-90h]
  boost::shared_ptr<boost::detail::shared_state<void> >::element_type *v38; // [rsp+50h] [rbp-88h] BYREF
  volatile signed __int32 *v39; // [rsp+58h] [rbp-80h]
  std::unordered_map<long,std::vector<boost::shared_ptr<RBX::Instance>>> v40; // [rsp+60h] [rbp-78h] BYREF
  RBX::PackageService *v41; // [rsp+88h] [rbp-50h]
  __int64 v42; // [rsp+90h] [rbp-48h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > selectedInstances; // [rsp+98h] [rbp-40h] BYREF

  v42 = a4;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( !dm )
    return this;
  v7 = RBX::ServiceProvider::create<RBX::PackageService>((RBX::DataModel *)((char *)dm + 136));
  if ( !v7 )
    return this;
  selectedInstances.px = *(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)a3;
  v8 = *(boost::detail::sp_counted_base **)(a3 + 8);
  selectedInstances.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  p_selectedInstances = &selectedInstances;
  PackageUtilities::stripOutDescendantPackageLinksAndSortByPackageId(
    &v40,
    dm,
    *(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)(&v6 - 1));
  v41 = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  if ( v40.__table_.__p2_.__value_ )
  {
    for ( i = v40.__table_.__p1_.__value_.__next_; i; i = i->__next_ )
    {
      next = (RBX::Instance *)i[3].__next_->__next_;
      *(_OWORD *)v32 = 0;
      ptr = 0;
      LOBYTE(v32[0]) = 22;
      strcpy((char *)v32 + 1, "PackageLink");
      RBX::Instance::findFirstChildOfClass(next, (const std::string *)v32);
      if ( v31.future_.px )
      {
        px = v31.future_.px->exception.ptr_.px;
        DescriptorPtr = Class_getDescriptorPtr(0);
        pi = 0;
        v15 = 0;
        if ( HIWORD(px[90]._vptr$clone_base) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          pi = v31.future_.pn.pi_;
          v15 = v31.future_.px;
          if ( !v31.future_.pn.pi_ )
          {
            pi = 0;
            if ( ((__int64)v32[0] & 1) == 0 )
              goto LABEL_24;
            goto LABEL_23;
          }
          _InterlockedAdd(&v31.future_.pn.pi_->use_count_, 1u);
        }
      }
      else
      {
        pi = 0;
        v15 = 0;
      }
      v16 = v31.future_.pn.pi_;
      if ( v31.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v31.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      if ( ((__int64)v32[0] & 1) == 0 )
        goto LABEL_24;
LABEL_23:
      operator delete(ptr);
LABEL_24:
      boost::make_shared<boost::promise<void>>();
      boost::promise<void>::get_future(&v31.future_.px, v32[0]);
      v17 = (boost::shared_ptr<boost::detail::shared_state<void> >::element_type **)*((_QWORD *)this + 1);
      if ( (unsigned __int64)v17 >= *((_QWORD *)this + 2) )
      {
        std::vector<boost::shared_future<void>>::__emplace_back_slow_path<boost::unique_future<void>>(this, &v31);
      }
      else
      {
        *v17 = v31.future_.px;
        v18 = v31.future_.pn.pi_;
        v17[1] = (boost::shared_ptr<boost::detail::shared_state<void> >::element_type *)v31.future_.pn.pi_;
        if ( v18 )
          _InterlockedAdd(&v18->use_count_, 1u);
        v19 = v31.future_.pn.pi_;
        v31 = 0;
        if ( v19 )
        {
          if ( !_InterlockedSub(&v19->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
            if ( !_InterlockedSub(&v19->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
          }
        }
        *((_QWORD *)this + 1) += 16LL;
      }
      v20 = v31.future_.pn.pi_;
      if ( v31.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v31.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
          if ( !_InterlockedSub(&v20->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        }
      }
      v38 = v15;
      v39 = (volatile signed __int32 *)pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      std::vector<boost::shared_ptr<RBX::Instance>>::vector(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)&v34,
        (const std::vector<boost::shared_ptr<RBX::Instance>> *)&i[3]);
      v36 = v32[0];
      v37 = v32[1];
      if ( v32[1] )
        _InterlockedAdd((volatile signed __int32 *)&v32[1]->future_.pn, 1u);
      VersionId = RBX::PackageLink::getVersionId((const RBX::PackageLink *)v15);
      boost::function5<void,RBX::PackageService *,boost::shared_ptr<RBX::PackageLink>,std::vector<boost::shared_ptr<RBX::Instance>>,boost::shared_ptr<boost::promise<void>>,long>::operator()(
        v42,
        v41,
        &v38,
        &v34,
        &v36,
        VersionId);
      v22 = (volatile signed __int32 *)v37;
      if ( v37 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&v37->future_.pn, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
      v23 = (char *)v34;
      if ( v34 )
      {
        v24 = v35;
        if ( v35 == v34 )
        {
          v26 = v34;
        }
        else
        {
          do
          {
            v25 = (volatile signed __int32 *)*((_QWORD *)v24 - 1);
            if ( v25 )
            {
              if ( !_InterlockedSub(v25 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                if ( !_InterlockedSub(v25 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
              }
            }
            v24 -= 16;
          }
          while ( v23 != v24 );
          v26 = v34;
        }
        v35 = v23;
        operator delete(v26);
      }
      v27 = v39;
      if ( v39 )
      {
        if ( !_InterlockedSub(v39 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
          if ( !_InterlockedSub(v27 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
        }
      }
      v28 = (volatile signed __int32 *)v32[1];
      if ( v32[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)&v32[1]->future_.pn, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
      }
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
  std::__hash_table<std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>>>,std::__unordered_map_hasher<long,std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>>>,std::hash<long>,true>,std::__unordered_map_equal<long,std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>>>,std::equal_to<long>,true>,std::allocator<std::__hash_value_type<long,std::vector<boost::shared_ptr<RBX::Instance>>>>>::__deallocate_node(
    &v40.__table_,
    v40.__table_.__p1_.__value_.__next_);
  value = v40.__table_.__bucket_list_.__ptr_.__value_;
  v40.__table_.__bucket_list_.__ptr_.__value_ = 0;
  if ( value )
    operator delete(value);
  return this;
}


// Address: 0x1b391b0 | Name: _ZN16PackageUtilities18swapPackagesNoLockENSt3__16vectorIN5boost10shared_ptrIN3RBX8InstanceEEENS0_9allocatorIS6_EEEES6_NS3_INS2_7promiseIvEEEENS2_8functionIFvS6_EEE
// local variable allocation has failed, the output may be wrong!
void __fastcall PackageUtilities::swapPackagesNoLock(
        __int64 *p_originalRoots,
        boost::shared_ptr<RBX::Instance> newRoot,
        boost::shared_ptr<boost::promise<void> > promise,
        double a4,
        __m128 a5)
{
  int v5; // r12d
  __int64 v6; // r14
  __int64 v7; // r15
  RBX::Instance *v8; // r13
  volatile signed __int32 *v9; // rbp
  __int64 v10; // rax
  boost::detail::sp_counted_base *v11; // r15
  RBX::GuiObject *v12; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v15; // rbx
  RBX::Reflection::ClassDescriptor *v16; // rax
  __int64 v17; // rdx OVERLAPPED
  __int64 v18; // rcx OVERLAPPED
  const RBX::Reflection::ClassDescriptor *v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  RBX::GuiObject *v23; // rbx
  boost::detail::sp_counted_base *v24; // rdx
  volatile signed __int32 *v25; // rbx
  RBX::UDim v26; // rbx
  RBX::UDim v27; // r12
  const RBX::Reflection::ClassDescriptor *v28; // r15
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::GuiObject *v30; // rbx
  const RBX::PartInstance *v31; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v33; // xmm0
  const RBX::PartInstance *v34; // rax
  const RBX::CoordinateFrame *z_low; // rcx
  const RBX::CoordinateFrame *v36; // rax
  __int128 v37; // xmm0
  boost::shared_ptr<RBX::Instance> v38; // rdi
  boost::shared_ptr<RBX::Instance> v39; // rdi
  volatile signed __int32 *v40; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v42)(boost::function1<void,boost::shared_ptr<RBX::Instance> >::dummy *); // rax
  __int64 v43; // rax
  boost::detail::sp_counted_base *v44; // rbx
  volatile signed __int32 *v45; // [rsp+10h] [rbp-118h]
  int v46; // [rsp+1Ch] [rbp-10Ch]
  float v47; // [rsp+20h] [rbp-108h]
  volatile signed __int32 *v48; // [rsp+20h] [rbp-108h]
  RBX::GuiObject *v49; // [rsp+28h] [rbp-100h]
  RBX::CoordinateFrame originalCFrame; // [rsp+30h] [rbp-F8h] BYREF
  __int128 packageRoot; // [rsp+60h] [rbp-C8h] BYREF
  void *ptr[2]; // [rsp+70h] [rbp-B8h]
  int v53; // [rsp+80h] [rbp-A8h]
  G3D::Vector3 translation; // [rsp+84h] [rbp-A4h] BYREF
  boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *px; // [rsp+90h] [rbp-98h]
  __int64 v56; // [rsp+98h] [rbp-90h]
  boost::detail::sp_counted_base *v57; // [rsp+A0h] [rbp-88h]
  boost::shared_ptr<RBX::Instance> a0; // [rsp+A8h] [rbp-80h] BYREF
  boost::promise<void> **pi; // [rsp+B8h] [rbp-70h]
  __int64 v60; // [rsp+C0h] [rbp-68h]
  RBX::Instance *newParent; // [rsp+C8h] [rbp-60h]
  boost::shared_ptr<RBX::Instance>::element_type **v62; // [rsp+D0h] [rbp-58h]
  _QWORD originalRoot[2]; // [rsp+D8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v64; // [rsp+E8h] [rbp-40h] BYREF
  RBX::UDim2 v66; // 0:rsi.8,8:rdx.8

  px = (boost::function1<void,boost::shared_ptr<RBX::Instance> >_0 *)promise.px;
  pi = (boost::promise<void> **)newRoot.pn.pi_;
  v62 = (boost::shared_ptr<RBX::Instance>::element_type **)newRoot.px;
  v6 = *p_originalRoots;
  v7 = p_originalRoots[1];
  if ( *p_originalRoots != v7 )
  {
    v60 = p_originalRoots[1];
    while ( 1 )
    {
      v8 = *(RBX::Instance **)v6;
      v9 = *(volatile signed __int32 **)(v6 + 8);
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      if ( !v8 )
        goto LABEL_94;
      newRoot.px = *v62;
      newRoot = RBX::Instance::clone(*v62, RBX::CreatorRole::EngineCreator);
      v10 = v56;
      if ( !v56 )
      {
        v25 = (volatile signed __int32 *)v57;
        if ( !v57 )
          goto LABEL_94;
        if ( _InterlockedSub(&v57->use_count_, 1u) )
          goto LABEL_94;
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v25 + 16LL))(
          v25,
          newRoot.px,
          newRoot.pn.pi_);
        if ( _InterlockedSub(v25 + 3, 1u) )
          goto LABEL_94;
        goto LABEL_93;
      }
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      v11 = v57;
      if ( v57 )
        _InterlockedAdd(&v57->use_count_, 1u);
      promise.px = (boost::shared_ptr<boost::promise<void> >::element_type *)v8->parent;
      if ( promise.px )
        break;
      if ( byte_2A817E0 )
      {
        newRoot.px = (boost::shared_ptr<RBX::Instance>::element_type *)"Original package's parent is null";
        FLog::FastLog(byte_2A817E0, "Original package's parent is null", 0);
      }
LABEL_82:
      if ( v11 )
      {
        if ( !_InterlockedSub(&v11->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base
           + 2))(
            v11,
            newRoot.px,
            newRoot.pn.pi_);
          if ( !_InterlockedSub(&v11->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
        }
      }
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
            v9,
            newRoot.px,
            newRoot.pn.pi_);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      v25 = (volatile signed __int32 *)v57;
      v7 = v60;
      if ( !v57 )
        goto LABEL_94;
      if ( _InterlockedSub(&v57->use_count_, 1u) )
        goto LABEL_94;
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v25 + 16LL))(
        v25,
        newRoot.px,
        newRoot.pn.pi_);
      if ( _InterlockedSub(v25 + 3, 1u) )
        goto LABEL_94;
LABEL_93:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
LABEL_94:
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *, boost::shared_ptr<boost::promise<void> >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
            v9,
            newRoot.px,
            newRoot.pn.pi_,
            promise.px,
            promise.pn.pi_);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      v6 += 16;
      if ( v6 == v7 )
        goto LABEL_101;
    }
    newParent = v8->parent;
    v49 = v12;
    descriptor = v8->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      LOBYTE(v5) = v9 == 0;
      v46 = v5;
      v45 = (volatile signed __int32 *)v11;
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      v26 = (RBX::UDim)v8[9].combinedSignal.head.px;
      v27 = (RBX::UDim)v8[10]._vptr$EventSource;
      v47 = *(float *)&v8[10].weak_this_.px;
      v28 = v49->descriptor;
      v29 = Class_getDescriptorPtr(0);
      v17 = *((unsigned __int16 *)v29 + 363);
      v18 = *((unsigned __int16 *)v28 + 363) - (unsigned int)v17;
      v11 = (boost::detail::sp_counted_base *)v45;
      if ( (unsigned int)v18 <= *((unsigned __int16 *)v29 + 364) )
      {
        if ( v45 )
          _InterlockedAdd(v45 + 2, 1u);
        v66.x = v26;
        v66.y = v27;
        RBX::GuiObject::setPosition(v49, v66);
        RBX::GuiObject::setRotation(v49, v47, a5.m128_f32[0]);
        if ( v45 )
        {
          if ( !_InterlockedSub(v45 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
            if ( !_InterlockedSub(v45 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
          }
        }
      }
      v5 = v46;
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
    }
    else
    {
      v15 = v8->descriptor;
      v16 = Class_getDescriptorPtr(0);
      v17 = *((unsigned __int16 *)v16 + 363);
      v18 = *((unsigned __int16 *)v15 + 363) - (unsigned int)v17;
      if ( (unsigned int)v18 <= *((unsigned __int16 *)v16 + 364) )
      {
        if ( v9 )
          _InterlockedAdd(v9 + 2, 1u);
        v19 = v49->descriptor;
        v20 = Class_getDescriptorPtr(0);
        v21 = *((unsigned __int16 *)v19 + 363) - *((unsigned __int16 *)v20 + 363);
        v22 = *((unsigned __int16 *)v20 + 364);
        v23 = 0;
        if ( v21 <= v22 )
          v23 = v49;
        if ( v11 )
        {
          v24 = 0;
          if ( v21 <= v22 )
          {
            _InterlockedAdd(&v11->use_count_, 1u);
            v24 = v11;
            v23 = v49;
          }
        }
        else
        {
          v24 = 0;
        }
        v48 = (volatile signed __int32 *)v24;
        packageRoot = 0x3F800000u;
        *(_OWORD *)ptr = 0x3F800000u;
        v53 = 1065353216;
        a5.m128_i32[0] = 0;
        _mm_storel_ps((double *)&translation.x, (__m128)0LL);
        translation.z = 0.0;
        *(_OWORD *)&originalCFrame.rotation.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&originalCFrame.rotation.elt[1][1] = 0x3F800000u;
        originalCFrame.rotation.elt[2][2] = 1.0;
        _mm_storel_ps((double *)&originalCFrame.translation.x, (__m128)0LL);
        originalCFrame.translation.z = 0.0;
        v31 = (const RBX::PartInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))v8->_vptr$EventSource + 39))(v8);
        if ( v31 )
        {
          CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v31);
          v53 = LODWORD(CoordinateFrame->rotation.elt[2][2]);
          v33 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
          a5 = *(__m128 *)&CoordinateFrame->rotation.elt[1][1];
          *(__m128 *)ptr = a5;
          packageRoot = v33;
          translation = CoordinateFrame->translation;
        }
        v34 = (const RBX::PartInstance *)(*((__int64 (__fastcall **)(RBX::GuiObject *))v23->_vptr$EventSource + 39))(v23);
        v30 = v49;
        if ( v34 )
        {
          v36 = RBX::PartInstance::getCoordinateFrame(v34);
          originalCFrame.rotation.elt[2][2] = v36->rotation.elt[2][2];
          v37 = *(_OWORD *)&v36->rotation.elt[0][0];
          a5 = *(__m128 *)&v36->rotation.elt[1][1];
          *(__m128 *)&originalCFrame.rotation.elt[1][1] = a5;
          *(_OWORD *)&originalCFrame.rotation.elt[0][0] = v37;
          z_low = (const RBX::CoordinateFrame *)LODWORD(v36->translation.z);
          originalCFrame.translation = v36->translation;
        }
        v64.px = v49;
        v64.pn.pi_ = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        v38.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v64;
        v38.pn.pi_ = (boost::detail::sp_counted_base *)&packageRoot;
        PackageUtilities::translatePackageToCFrame(v38, &originalCFrame, z_low);
        if ( v11 )
        {
          if ( !_InterlockedSub(&v11->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
            if ( !_InterlockedSub(&v11->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          }
        }
        if ( v48 )
        {
          if ( !_InterlockedSub(v48 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
            if ( !_InterlockedSub(v48 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
          }
        }
        if ( !v9 )
        {
          *(_OWORD *)&originalCFrame.rotation.elt[0][0] = (unsigned __int64)v8;
          goto LABEL_63;
        }
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
        *(_QWORD *)&originalCFrame.rotation.elt[0][0] = v8;
        *(_QWORD *)&originalCFrame.rotation.elt[0][2] = v9;
LABEL_62:
        _InterlockedAdd(v9 + 2, 1u);
LABEL_63:
        originalRoot[0] = v30;
        originalRoot[1] = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        v39.px = (boost::shared_ptr<RBX::Instance>::element_type *)&originalCFrame;
        v39.pn.pi_ = (boost::detail::sp_counted_base *)originalRoot;
        `anonymous namespace'::preserveAutoUpdateStatus(v39, *(boost::shared_ptr<RBX::Instance> *)&v17);
        if ( v11 )
        {
          if ( !_InterlockedSub(&v11->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
            if ( !_InterlockedSub(&v11->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          }
        }
        v40 = *(volatile signed __int32 **)&originalCFrame.rotation.elt[0][2];
        if ( *(_QWORD *)&originalCFrame.rotation.elt[0][2] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&originalCFrame.rotation.elt[0][2] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
            if ( !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
          }
        }
        RBX::Instance::setParentInternal(v8, 0, 0);
        newRoot.px = newParent;
        RBX::Instance::setParentInternal(v49, newParent, 0);
        vtable = px->vtable;
        promise.px = (boost::shared_ptr<boost::promise<void> >::element_type *)boost::function1<void,boost::shared_ptr<RBX::Instance>>::dummy::nonnull;
        if ( px->vtable )
          v42 = boost::function1<void,boost::shared_ptr<RBX::Instance>>::dummy::nonnull;
        if ( v43 )
        {
          a0.px = v49;
          a0.pn.pi_ = v11;
          if ( v11 )
            _InterlockedAdd(&v11->use_count_, 1u);
          newRoot.px = (boost::shared_ptr<RBX::Instance>::element_type *)&a0;
          boost::function1<void,boost::shared_ptr<RBX::Instance>>::operator()(
            px,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)newRoot.pn.pi_, &a0));
          v44 = a0.pn.pi_;
          if ( a0.pn.pi_ )
          {
            if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
              if ( !_InterlockedSub(&v44->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
            }
          }
        }
        goto LABEL_82;
      }
    }
    *(_QWORD *)&originalCFrame.rotation.elt[0][0] = v8;
    *(_QWORD *)&originalCFrame.rotation.elt[0][2] = v9;
    v30 = v49;
    if ( !v9 )
      goto LABEL_63;
    goto LABEL_62;
  }
LABEL_101:
  if ( *pi )
    boost::promise<void>::set_value(*pi);
}


// Address: 0x1b39dc0 | Name: _ZN16PackageUtilities26getDescendantsPackageLinksEN5boost10shared_ptrIN3RBX8InstanceEEE
__int64 __fastcall PackageUtilities::getDescendantsPackageLinks(__int64 a1, const RBX::Instance **a2)
{
  const RBX::Instance *v3; // rdi
  $81129F01A71219F98D2B0217EB940CDD func; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v3 = *a2;
  if ( *a2 )
  {
    func.packageLinks = (RBX::PackageLinks *)a1;
    RBX::Instance::visitDescendants<PackageUtilities::getDescendantsPackageLinks(boost::shared_ptr<RBX::Instance>)::$_4>(
      v3,
      (const const struct __cppobj {RBX::PackageLinks *packageLinks;} *)&func);
  }
  return a1;
}


// Address: 0x1b3a100 | Name: _ZN16PackageUtilities25unpublished_package_errorC2EPKc
void __fastcall PackageUtilities::unpublished_package_error::unpublished_package_error(
        PackageUtilities::unpublished_package_error *this,
        const char *message)
{
  std::runtime_error::runtime_error(this, message);
  *(_QWORD *)this = off_29554A8;
}


// Address: 0x1b3a120 | Name: _ZN12_GLOBAL__N_124preserveAutoUpdateStatusEN5boost10shared_ptrIN3RBX8InstanceEEES4_
void __fastcall `anonymous namespace'::preserveAutoUpdateStatus(
        boost::shared_ptr<RBX::Instance> originalRoot,
        boost::shared_ptr<RBX::Instance> newRoot)
{
  boost::detail::sp_counted_base *pi; // r12
  int (**v3)(void); // rsi
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v6; // r15
  const RBX::PackageLink *v7; // r14
  volatile signed __int32 *v8; // rbx
  RBX::Instance *v9; // rsi
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  volatile signed __int32 *v12; // r13
  RBX::PackageLink *v13; // r12
  volatile signed __int32 *v14; // rbx
  bool AutoUpdate; // al
  char v16; // [rsp+0h] [rbp-58h] BYREF
  __int64 v17; // [rsp+1h] [rbp-57h]
  _BYTE v18[7]; // [rsp+9h] [rbp-4Fh]
  void *ptr; // [rsp+10h] [rbp-48h]
  const RBX::PackageLink *v20; // [rsp+20h] [rbp-38h]
  volatile signed __int32 *v21; // [rsp+28h] [rbp-30h]

  pi = originalRoot.pn.pi_;
  v3 = originalRoot.px->_vptr$EventSource;
  *(_DWORD *)&v18[3] = 0;
  ptr = 0;
  v16 = 22;
  v17 = 0x4C6567616B636150LL;
  *(_DWORD *)v18 = (_DWORD)&unk_6B6E69;
  RBX::Instance::findFirstChildOfClass((RBX::Instance *)v3, (const std::string *)&v16);
  if ( v20 )
  {
    v4 = *((_QWORD *)v20 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v6 = 0;
    v7 = 0;
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = v20;
      v6 = v21;
      if ( v21 )
        _InterlockedAdd(v21 + 2, 1u);
      else
        v6 = 0;
    }
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  v8 = v21;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  if ( v7 )
  {
    v9 = (RBX::Instance *)pi->_vptr$sp_counted_base;
    *(_DWORD *)&v18[3] = 0;
    ptr = 0;
    v16 = 22;
    v17 = 0x4C6567616B636150LL;
    *(_DWORD *)v18 = (_DWORD)&unk_6B6E69;
    RBX::Instance::findFirstChildOfClass(v9, (const std::string *)&v16);
    if ( v20 )
    {
      v10 = *((_QWORD *)v20 + 3);
      v11 = Class_getDescriptorPtr(0);
      v12 = 0;
      v13 = 0;
      if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                + 364) )
      {
        v13 = v20;
        v12 = v21;
        if ( v21 )
          _InterlockedAdd(v21 + 2, 1u);
        else
          v12 = 0;
      }
    }
    else
    {
      v12 = 0;
      v13 = 0;
    }
    v14 = v21;
    if ( v21 )
    {
      if ( !_InterlockedSub(v21 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    if ( (v16 & 1) != 0 )
      operator delete(ptr);
    if ( v13 )
    {
      AutoUpdate = RBX::PackageLink::getAutoUpdate(v7);
      RBX::PackageLink::setAutoUpdate(v13, AutoUpdate);
    }
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
  }
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1b3a500 | Name: _ZNK12_GLOBAL__N_120notDescendantCompareclERKN5boost10shared_ptrIN3RBX8InstanceEEES7_
__int64 __fastcall `anonymous namespace'::notDescendantCompare::operator()(
        const `anonymous namespace'::notDescendantCompare *this,
        const boost::shared_ptr<RBX::Instance> *a,
        const boost::shared_ptr<RBX::Instance> *b)
{
  boost::shared_ptr<RBX::Instance>::element_type *v3; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<RBX::Instance>::element_type *v6; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v7; // rcx
  volatile signed __int32 *v8; // rbx

  v3 = *(boost::shared_ptr<RBX::Instance>::element_type **)&this->gap0;
  px = a->px;
  pi = a->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  while ( 1 )
  {
    v3 = v3->parent;
    if ( v3 == px )
      break;
    if ( !v3 )
    {
      v6 = a->px;
      v7 = *(boost::shared_ptr<RBX::Instance>::element_type **)&this->gap0;
      v8 = (volatile signed __int32 *)*((_QWORD *)this + 1);
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      while ( 1 )
      {
        v6 = v6->parent;
        if ( v6 == v7 )
          break;
        if ( !v6 )
        {
          if ( v8 )
          {
            if ( !_InterlockedSub(v8 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<RBX::Instance> *, const boost::shared_ptr<RBX::Instance> *))(*(_QWORD *)v8 + 16LL))(
                v8,
                a,
                b);
              if ( !_InterlockedSub(v8 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
            }
          }
          if ( pi )
          {
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, const boost::shared_ptr<RBX::Instance> *, const boost::shared_ptr<RBX::Instance> *))pi->_vptr$sp_counted_base
               + 2))(
                pi,
                a,
                b);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          LOBYTE(v7) = (boost::detail::sp_counted_base *)*((_QWORD *)this + 1) < a->pn.pi_;
          return (unsigned int)v7;
        }
      }
      if ( v8 )
      {
        if ( !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<RBX::Instance> *, const boost::shared_ptr<RBX::Instance> *))(*(_QWORD *)v8 + 16LL))(
            v8,
            a,
            b);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, const boost::shared_ptr<RBX::Instance> *, const boost::shared_ptr<RBX::Instance> *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            a,
            b);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            goto LABEL_29;
        }
      }
      goto LABEL_30;
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const boost::shared_ptr<RBX::Instance> *, const boost::shared_ptr<RBX::Instance> *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        a,
        b);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_29:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
LABEL_30:
  LODWORD(v7) = 0;
  return (unsigned int)v7;
}


// Address: 0x1b3fc00 | Name: _GLOBAL__sub_I_PackageUtilities.cpp
void __cdecl GLOBAL__sub_I_PackageUtilities_cpp()
{
  qword_2A817C8 = (__int64)boost::system::generic_category();
  qword_2A817D0 = (__int64)boost::system::generic_category();
  qword_2A817D8 = (__int64)boost::system::system_category();
  dword_2A817E4 = FLog::RegisterLogGroup("PackageUtilities", &byte_2A817E0, FastVarType::FASTVARTYPE_DYNAMIC);
}


