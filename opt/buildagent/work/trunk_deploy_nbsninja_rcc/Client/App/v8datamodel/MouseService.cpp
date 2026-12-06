// Address: 0x1d0e590 | Name: _ZN3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MouseService::MouseType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "MouseBehavior");
  *(_QWORD *)this = &off_2965E68;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2996DE0, 3);
}


// Address: 0x1d0e5e0 | Name: _ZN3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "OverrideMouseIconBehavior");
  *(_QWORD *)this = &off_2965D98;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2996E10, 3);
}


// Address: 0x1d0e630 | Name: _ZN3RBX12MouseServiceC2Ev
void __fastcall RBX::MouseService::MouseService(RBX::MouseService *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *((_BYTE *)this + 128) = 1;
  *(_QWORD *)this = &off_2996FF8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2996E50;
  *((_QWORD *)this + 17) = 0;
  *((_DWORD *)this + 36) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_OWORD *)this + 11) = 0x10u;
  *((_DWORD *)this + 48) = 1065353216;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_DWORD *)this + 64) = 1065353216;
  _mm_storel_ps((double *)((char *)this + 260), (__m128)0LL);
  *((_BYTE *)this + 268) = 1;
  *((_BYTE *)this + 280) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_OWORD *)this + 18) = 0x10u;
  *((_DWORD *)this + 76) = 1065353216;
  *(_OWORD *)((char *)this + 312) = 0;
}


// Address: 0x1d0e720 | Name: _ZN3RBX12MouseServiceD2Ev
void __fastcall RBX::MouseService::~MouseService(RBX::MouseService *this)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // r14

  *(_QWORD *)this = &off_2996E50;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 280));
  v2 = *((_QWORD *)this + 29);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 30);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 29);
    }
    else
    {
      do
      {
        v4 = v3 - 24;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 29);
    }
    *((_QWORD *)this + 30) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 168));
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 17);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1d0e810 | Name: _ZN3RBX12MouseServiceD0Ev
void __fastcall RBX::MouseService::~MouseService(RBX::MouseService *this)
{
  RBX::MouseService::~MouseService(this);
  operator delete(this);
}


// Address: 0x1d0e830 | Name: _ZN3RBX12MouseService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::MouseService::onServiceProvider(
        RBX::MouseService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  __m128 v3; // xmm2
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v5; // rax
  boost::shared_ptr<RBX::InputObject> v6; // xmm0
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v8; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v9; // rax
  boost::shared_ptr<RBX::InputObject> v10; // xmm0
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  boost::shared_ptr<RBX::InputObject> v13; // xmm0
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  boost::shared_ptr<RBX::InputObject> v16; // xmm0
  volatile signed __int32 *v17; // rbx
  RBX::InputObject::UserInputState v18; // [rsp+8h] [rbp-70h] BYREF
  RBX::InputObject::UserInputType v19; // [rsp+Ch] [rbp-6Ch] BYREF
  boost::shared_ptr<RBX::InputObject> v20; // [rsp+10h] [rbp-68h] BYREF
  RBX::DataModel *args; // [rsp+28h] [rbp-50h] BYREF
  G3D::Vector3 v22; // [rsp+30h] [rbp-48h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k; // [rsp+3Ch] [rbp-3Ch] BYREF
  G3D::Vector3 v24; // [rsp+40h] [rbp-38h] BYREF

  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  if ( newProvider )
  {
    v19 = RBX::InputObject::UserInputType::TYPE_MOUSEMOVEMENT;
    v18 = RBX::InputObject::UserInputState::INPUT_STATE_CHANGE;
    *(_QWORD *)&v22.x = 0xBF800000BF800000LL;
    v22.z = 0.0;
    *(_QWORD *)&v24.x = 0;
    v24.z = 0.0;
    args = RBX::DataModel::get((RBX::Instance *)newProvider);
    RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
      &v20,
      &v19,
      &v18,
      &v22,
      &v24,
      &args);
    k = RBX::InputObject::UserInputType::TYPE_MOUSEMOVEMENT;
    v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 280),
           &k);
    v6 = v20;
    v20 = 0;
    pi = (volatile signed __int32 *)v5->second.pn.pi_;
    v5->second = v6;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    v8 = (volatile signed __int32 *)v20.pn.pi_;
    if ( v20.pn.pi_ )
    {
      if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    LODWORD(v20.px) = 4;
    *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 280),
                  (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&v20)->second.px
    + 33) = 7;
    v19 = RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON1;
    v18 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
    *(_QWORD *)&v22.x = 0xBF800000BF800000LL;
    v22.z = 0.0;
    *(_QWORD *)&v24.x = 0;
    v24.z = 0.0;
    args = RBX::DataModel::get((RBX::Instance *)newProvider);
    RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,G3D::Vector3,RBX::DataModel *>(
      &v20,
      &v19,
      &v18,
      &v22,
      &v24,
      &args);
    k = RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON1;
    v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 280),
           &k);
    v10 = v20;
    v20 = 0;
    v11 = (volatile signed __int32 *)v9->second.pn.pi_;
    v9->second = v10;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v12 = (volatile signed __int32 *)v20.pn.pi_;
    if ( v20.pn.pi_ )
    {
      if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    LODWORD(v20.px) = 0;
    *((_DWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 280),
                  (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)&v20)->second.px
    + 33) = 7;
    if ( stru_2A8BFF8.value )
    {
      LODWORD(args) = 4;
      v19 = RBX::InputObject::UserInputType::TYPE_MOUSEWHEEL;
      *(_QWORD *)&v22.x = 0xBF800000BF800000LL;
      v22.z = 0.0;
      v18 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
      *(_QWORD *)&v24.x = RBX::DataModel::get((RBX::Instance *)newProvider);
      RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode,RBX::DataModel *>(
        &v20,
        (RBX::InputObject::UserInputType *)&args,
        (RBX::InputObject::UserInputState *)&v19,
        &v22,
        (RBX::KeyCode *)&v18,
        (RBX::DataModel **)&v24,
        *(double *)&v10.px,
        0.0,
        v3);
      v13 = v20;
      v20 = 0;
      v14 = (volatile signed __int32 *)*((_QWORD *)this + 20);
      *(boost::shared_ptr<RBX::InputObject> *)((char *)this + 152) = v13;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      v15 = (volatile signed __int32 *)v20.pn.pi_;
      if ( v20.pn.pi_ )
      {
        if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
LABEL_34:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
    else
    {
      LODWORD(args) = 4;
      v19 = RBX::InputObject::UserInputType::TYPE_MOUSEWHEEL;
      *(_QWORD *)&v22.x = 0xC61C4000C61C4000LL;
      v22.z = 0.0;
      v18 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
      *(_QWORD *)&v24.x = RBX::DataModel::get((RBX::Instance *)newProvider);
      RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3,RBX::KeyCode,RBX::DataModel *>(
        &v20,
        (RBX::InputObject::UserInputType *)&args,
        (RBX::InputObject::UserInputState *)&v19,
        &v22,
        (RBX::KeyCode *)&v18,
        (RBX::DataModel **)&v24,
        *(double *)&v10.px,
        0.0,
        v3);
      v16 = v20;
      v20 = 0;
      v17 = (volatile signed __int32 *)*((_QWORD *)this + 20);
      *(boost::shared_ptr<RBX::InputObject> *)((char *)this + 152) = v16;
      if ( v17 )
      {
        if ( !_InterlockedSub(v17 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      v15 = (volatile signed __int32 *)v20.pn.pi_;
      if ( v20.pn.pi_ )
      {
        if ( !_InterlockedSub(&v20.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            goto LABEL_34;
        }
      }
    }
  }
}


// Address: 0x1d0ecd0 | Name: _ZN3RBX12MouseService22updateMouseButtonStateERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MouseService::updateMouseButtonState(
        RBX::MouseService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int64 v2; // rax
  _DWORD *px; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v4; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *v5; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v7; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k[5]; // [rsp+0h] [rbp-14h] BYREF

  k[0] = SHIDWORD(v2);
  px = inputObject->px;
  k[0] = *((boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type *)inputObject->px
         + 32);
  if ( k[0] <= (unsigned int)RBX::InputObject::UserInputType::TYPE_MOUSEBUTTON3
    && !px[34]
    && boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 168),
         k)->second.px != inputObject->px )
  {
    v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 168),
           k);
    v5 = inputObject->px;
    pi = inputObject->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v4->second.px = v5;
    v7 = (volatile signed __int32 *)v4->second.pn.pi_;
    v4->second.pn.pi_ = pi;
    if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
}


// Address: 0x1d0ed80 | Name: _ZN3RBX12MouseService26updateCurrentMousePositionERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MouseService::updateCurrentMousePosition(
        RBX::MouseService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::MouseService *v3; // rax
  RBX::MouseService *v4; // rbx
  __int64 v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  RBX::InputObject::UserInputType LastInputType; // ebx
  boost::shared_ptr<RBX::InputObject>::element_type *v9; // rax
  int v10; // ecx
  boost::detail::sp_counted_base *v11; // rcx
  volatile signed __int32 *v12; // rbx
  boost::detail::sp_counted_base *pi; // rcx
  RBX::DataModel *v14; // rax
  boost::shared_ptr<RBX::InputObject>::element_type *v15; // rax
  boost::detail::sp_counted_base *v16; // rcx
  RBX::MouseService *v17; // rax
  RBX::MouseService *v18; // rbx
  __int64 v19; // r12
  RBX::Reflection::ClassDescriptor *v20; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v21; // rdi
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rax
  __m128 v25; // xmm0
  __m128 v26; // xmm0
  bool VREnabled; // al
  boost::shared_ptr<RBX::InputObject> v28; // rax
  __int128 v29; // xmm0
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  G3D::Vector3 v32; // [rsp+0h] [rbp-68h] BYREF
  float v33; // [rsp+Ch] [rbp-5Ch]
  float v34; // [rsp+10h] [rbp-58h]
  float v35; // [rsp+14h] [rbp-54h]
  RBX::InputObject::UserInputState v36; // [rsp+18h] [rbp-50h] BYREF
  RBX::InputObject::UserInputType v37; // [rsp+1Ch] [rbp-4Ch] BYREF
  __int128 v38; // [rsp+20h] [rbp-48h]
  RBX::DataModel *args; // [rsp+30h] [rbp-38h] BYREF
  G3D::Vector3 v40; // [rsp+38h] [rbp-30h] BYREF

  if ( this )
  {
    v3 = (RBX::MouseService *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::MouseService *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4)->px;
      if ( px )
      {
        if ( *((_DWORD *)inputObject->px + 33) == *((_DWORD *)inputObject->px + 32) )
        {
          LastInputType = RBX::UserInputService::getLastInputType((RBX::UserInputService *)px);
          v9 = inputObject->px;
          v10 = *((_DWORD *)inputObject->px + 32);
          if ( v10 == 7 )
          {
            pi = inputObject->pn.pi_;
            if ( pi )
              _InterlockedAdd(&pi->use_count_, 1u);
            *((_QWORD *)this + 19) = v9;
            v12 = (volatile signed __int32 *)*((_QWORD *)this + 20);
            *((_QWORD *)this + 20) = pi;
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  goto LABEL_30;
              }
            }
          }
          else if ( v10 == 4 )
          {
            v11 = inputObject->pn.pi_;
            if ( v11 )
              _InterlockedAdd(&v11->use_count_, 1u);
            *((_QWORD *)this + 19) = v9;
            v12 = (volatile signed __int32 *)*((_QWORD *)this + 20);
            *((_QWORD *)this + 20) = v11;
            if ( v12 )
            {
              if ( !_InterlockedSub(v12 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
LABEL_30:
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
          }
          else
          {
            v14 = RBX::DataModel::get((RBX::Instance *)this);
            if ( RBX::UserInputService::getStudioEmulatingMobileWithAvatarForLocalUser(v14)
              && (v15 = inputObject->px, *((_DWORD *)inputObject->px + 32) == 4) )
            {
              v16 = inputObject->pn.pi_;
              if ( v16 )
                _InterlockedAdd(&v16->use_count_, 1u);
              *((_QWORD *)this + 19) = v15;
              v12 = (volatile signed __int32 *)*((_QWORD *)this + 20);
              *((_QWORD *)this + 20) = v16;
              if ( v12 )
              {
                if ( !_InterlockedSub(v12 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                  if ( !_InterlockedSub(v12 + 3, 1u) )
                    goto LABEL_30;
                }
              }
            }
            else if ( RBX::GamepadService::getGamepadIntForEnum(LastInputType) != -1
                   && RBX::GamepadService::getGamepadIntForEnum(*((RBX::InputObject::UserInputType *)inputObject->px + 32)) != -1 )
            {
              v17 = (RBX::MouseService *)*((_QWORD *)this + 11);
              if ( v17 )
              {
                do
                {
                  v18 = v17;
                  v17 = (RBX::MouseService *)*((_QWORD *)v17 + 11);
                }
                while ( v17 );
              }
              else
              {
                v18 = this;
              }
              v19 = *((_QWORD *)v18 + 3);
              v20 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20 + 364) )
              {
                v21 = RBX::ServiceProvider::refByClass<RBX::Workspace>(v18)->px;
                if ( v21 )
                {
                  v22 = *(_DWORD *)((*((__int64 (__fastcall **)(boost::shared_ptr<RBX::Instance>::element_type *))v21->_vptr$EventSource
                                     + 49))(v21)
                                  + 520);
                  v34 = (float)(v22 >> 16);
                  v35 = (float)(__int16)v22 * 0.5;
                  v32.x = v35;
                  v32.y = 0.5 * v34;
                  v32.z = 0.0;
                  if ( RBX::Players::findLocalPlayer((RBX::Instance *)this) )
                  {
                    v23 = *((_QWORD *)RBX::DataModel::get((RBX::Instance *)this) + 99);
                    if ( v23 )
                    {
                      v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 392LL))(v23);
                      if ( v24 )
                      {
                        v25 = _mm_sub_ps(
                                _mm_unpacklo_ps(
                                  (__m128)*(unsigned int *)(v24 + 256),
                                  (__m128)*(unsigned int *)(v24 + 264)),
                                _mm_unpacklo_ps(
                                  (__m128)*(unsigned int *)(v24 + 208),
                                  (__m128)*(unsigned int *)(v24 + 216)));
                        v26 = _mm_mul_ps(v25, v25);
                        v33 = fsqrt(
                                _mm_shuffle_ps(v26, v26, 229).m128_f32[0]
                              + (float)((float)((float)(*(float *)(v24 + 260) - *(float *)(v24 + 212))
                                              * (float)(*(float *)(v24 + 260) - *(float *)(v24 + 212)))
                                      + v26.m128_f32[0]));
                        VREnabled = RBX::UserInputService::getVREnabled((const RBX::UserInputService *)px);
                        if ( v33 > 0.55000001 && !VREnabled )
                        {
                          v32.x = v35;
                          v32.y = v34 / 3.0;
                          v32.z = 0.0;
                        }
                      }
                    }
                  }
                  v37 = RBX::InputObject::UserInputType::TYPE_MOUSEMOVEMENT;
                  v36 = RBX::InputObject::UserInputState::INPUT_STATE_CHANGE;
                  _mm_storel_ps((double *)&v40.x, (__m128)0LL);
                  v40.z = 0.0;
                  args = RBX::DataModel::get((RBX::Instance *)this);
                  v28 = RBX::Creatable<RBX::Instance>::create<RBX::InputObject,RBX::InputObject::UserInputType,RBX::InputObject::UserInputState,G3D::Vector3 &,G3D::Vector3,RBX::DataModel *>(
                          &v37,
                          &v36,
                          &v32,
                          &v40,
                          &args);
                  v29 = v38;
                  v38 = 0;
                  v30 = (volatile signed __int32 *)*((_QWORD *)this + 20);
                  *(_OWORD *)((char *)this + 152) = v29;
                  if ( v30 )
                  {
                    if ( !_InterlockedSub(v30 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v30 + 16LL))(
                        v30,
                        &v37,
                        v28.pn.pi_);
                      if ( !_InterlockedSub(v30 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
                    }
                  }
                  v31 = (volatile signed __int32 *)*((_QWORD *)&v38 + 1);
                  if ( *((_QWORD *)&v38 + 1) )
                  {
                    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v38 + 1) + 8LL), 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, RBX::InputObject::UserInputType *, boost::detail::sp_counted_base *))(*(_QWORD *)v31 + 16LL))(
                        v31,
                        &v37,
                        v28.pn.pi_);
                      if ( !_InterlockedSub(v31 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1d0f210 | Name: _ZN3RBX12MouseService20fireLegacyMouseEventERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::MouseService::fireLegacyMouseEvent(
        RBX::MouseService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::MouseService *v4; // rax
  RBX::MouseService *v5; // rbx
  __int64 v6; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  int *v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  __int64 *v14; // rdi
  __int64 v15; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *v16; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v17; // rax
  RBX::InputObject *v18; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::value_type *v19; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF
  RBX::InputObject::UserInputState inputState[11]; // [rsp+Ch] [rbp-2Ch] BYREF
  G3D::Vector3 RawPosition; // 0:xmm0_8.8,8:xmm1_4.4

  if ( this )
  {
    v4 = (RBX::MouseService *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::MouseService *)*((_QWORD *)v4 + 11);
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
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v5)->px;
      if ( px )
      {
        if ( BYTE6(px[5].registry.px) )
        {
          if ( RBX::InputObject::isMainWindowId((const RBX::InputObject *)inputObject->px) )
          {
            v9 = (int *)inputObject->px;
            if ( *((_DWORD *)inputObject->px + 32) == 7 )
            {
              k = RBX::InputObject::UserInputType::TYPE_NONE;
              v10 = v9[34];
              if ( v10 <= 2 )
              {
                v11 = dword_56AE18[v10];
                k = (int)v11;
                if ( *((_QWORD *)this + 37) )
                {
                  v12 = *((_QWORD *)this + 36) - 1LL;
                  v13 = v12
                      & (2147483649u
                       * ((21
                         * ((265 * ((~v11 + (v11 << 21)) ^ ((unsigned __int64)(~v11 + (v11 << 21)) >> 24)))
                          ^ ((265 * ((~v11 + (v11 << 21)) ^ ((unsigned __int64)(~v11 + (v11 << 21)) >> 24))) >> 14)))
                        ^ ((21
                          * ((265 * ((~v11 + (v11 << 21)) ^ ((unsigned __int64)(~v11 + (v11 << 21)) >> 24)))
                           ^ ((265 * ((~v11 + (v11 << 21)) ^ ((unsigned __int64)(~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)));
                  v14 = *(__int64 **)(*((_QWORD *)this + 40) + 8 * v13);
                  if ( v14 )
                  {
                    while ( 1 )
                    {
                      v14 = (__int64 *)*v14;
                      if ( !v14 )
                        break;
                      v15 = v14[1];
                      if ( v15 == 2147483649u
                                * ((21
                                  * ((265 * ((~v11 + (v11 << 21)) ^ ((unsigned __int64)(~v11 + (v11 << 21)) >> 24)))
                                   ^ ((265 * ((~v11 + (v11 << 21)) ^ ((unsigned __int64)(~v11 + (v11 << 21)) >> 24))) >> 14)))
                                 ^ ((21
                                   * ((265 * ((~v11 + (v11 << 21)) ^ ((unsigned __int64)(~v11 + (v11 << 21)) >> 24)))
                                    ^ ((265 * ((~v11 + (v11 << 21)) ^ ((unsigned __int64)(~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)) )
                      {
                        if ( (_DWORD)v11 == *((_DWORD *)v14 + 4) )
                        {
                          v16 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject> > >,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType> > > *)((char *)this + 280);
                          v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                                  v16,
                                  &k);
                          RBX::InputObject::setInputState(
                            (RBX::InputObject *)v17->second.px,
                            *((RBX::InputObject::UserInputState *)inputObject->px + 34),
                            1);
                          v18 = (RBX::InputObject *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                                                      v16,
                                                      &k)->second.px;
                          RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
                          RBX::InputObject::setPosition(v18, RawPosition);
                          v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::InputObject::UserInputType const,boost::shared_ptr<RBX::InputObject>>>,RBX::InputObject::UserInputType,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::InputObject::UserInputType>,std::equal_to<RBX::InputObject::UserInputType>>>::operator[](
                                  v16,
                                  &k);
                          inputState[0] = *((RBX::InputObject::UserInputState *)v19->second.px + 34);
                          RBX::UserInputService::dataModelProcessInput(
                            (RBX::UserInputService *)px,
                            &v19->second,
                            inputState);
                          return;
                        }
                      }
                      else if ( (v12 & v15) != v13 )
                      {
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1d0f420 | Name: _ZN3RBX12MouseService17canShowMouseInputEv
bool __fastcall RBX::MouseService::canShowMouseInput(RBX::MouseService *this)
{
  RBX::DataModel *v1; // rax
  bool v2; // bl
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  v1 = RBX::DataModel::get((RBX::Instance *)this);
  v2 = 1;
  if ( v1 )
  {
    px = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)v1 + 136))->px;
    if ( px )
      return BYTE2(px[4].registry.px) == 0;
  }
  return v2;
}


// Address: 0x1d0f460 | Name: _ZN3RBX12MouseService22getPressedMouseButtonsEv
_OWORD *__fastcall RBX::MouseService::getPressedMouseButtons(_OWORD *a1, RBX::Instance *this)
{
  RBX::DataModel *v2; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  _QWORD *v4; // r13
  volatile signed __int32 *v5; // r15
  unsigned __int64 v6; // r12
  const rbx::implementation::type_holder *holder; // rax
  __int64 v8; // rbx
  std::vector<RBX::Reflection::Variant> *v10[2]; // [rsp+0h] [rbp-C8h]
  __m128i v11; // [rsp+10h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int64 v13; // [rsp+90h] [rbp-38h]

  v13 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v2 = RBX::DataModel::get(this);
  if ( !v2
    || (px = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)v2 + 136))->px) == 0
    || !BYTE2(px[4].registry.px) )
  {
    if ( *((_QWORD *)this + 23) )
    {
      v4 = *(_QWORD **)(*((_QWORD *)this + 26) + 8LL * *((_QWORD *)this + 22));
      if ( v4 )
      {
        v11 = _mm_unpacklo_epi64(
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
        do
        {
          v8 = v4[3];
          if ( !*(_DWORD *)(v8 + 136) )
          {
            v5 = (volatile signed __int32 *)v4[4];
            if ( v5 )
              _InterlockedAdd(v5 + 2, 1u);
            __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
            __x.value.holder = 0;
            *(_QWORD *)__x.value.data = v8;
            *(_QWORD *)&__x.value.data[8] = v5;
            if ( v5 )
              _InterlockedAdd(v5 + 2, 1u);
            if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
            {
              *(__m128i *)&xmmword_29FB3B0 = _mm_load_si128(&v11);
              qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
              __cxa_guard_release(&byte_29FB3C8);
            }
            __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
            v6 = *((_QWORD *)v10[0] + 1);
            if ( v6 >= *((_QWORD *)v10[0] + 2) )
            {
              std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v10[0], &__x);
              if ( __x.value.holder )
                __x.value.holder->destruct(__x.value.data);
            }
            else
            {
              *(_QWORD *)v6 = __x._type;
              *(_QWORD *)(v6 + 8) = 0;
              if ( __x.value.holder )
              {
                __x.value.holder->moveConstruct(__x.value.data, (char *)(v6 + 16));
                holder = __x.value.holder;
              }
              else
              {
                holder = 0;
              }
              *(_QWORD *)(v6 + 8) = holder;
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              __x._type = RBX::Reflection::Type::getSingleton<void>();
              if ( __x.value.holder )
              {
                __x.value.holder->destruct(__x.value.data);
                __x.value.holder = 0;
              }
              *((_QWORD *)v10[0] + 1) += 112LL;
            }
            if ( v5 )
            {
              if ( !_InterlockedSub(v5 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
                if ( !_InterlockedSub(v5 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
              }
            }
          }
          v4 = (_QWORD *)*v4;
        }
        while ( v4 );
      }
    }
  }
  *a1 = *(_OWORD *)v10;
  return a1;
}


// Address: 0x1d0f7a0 | Name: _ZN3RBX12MouseService20isMouseButtonPressedENS_11InputObject13UserInputTypeE
bool __fastcall RBX::MouseService::isMouseButtonPressed(
        RBX::MouseService *this,
        RBX::InputObject::UserInputType mouseButton)
{
  RBX::DataModel *v4; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 **v8; // rsi
  __int64 *v9; // rsi
  __int64 v10; // rdi
  bool v11; // bl
  __int64 v13; // rax

  v4 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v4 )
  {
    px = RBX::ServiceProvider::refByClass<RBX::GuiService>((RBX::DataModel *)((char *)v4 + 136))->px;
    if ( px )
    {
      if ( BYTE2(px[4].registry.px) )
        return 0;
    }
  }
  if ( (unsigned int)mouseButton >= RBX::InputObject::UserInputType::TYPE_MOUSEWHEEL )
  {
    v11 = 0;
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "UserInputSerice.IsMouseButtonPressed - UserInputType provided is not a mouse button.");
    return v11;
  }
  if ( !*((_QWORD *)this + 23) )
    return 0;
  v6 = 2147483649u
     * ((21
       * ((265
         * ((~(unsigned __int64)(unsigned int)mouseButton + ((unsigned __int64)(unsigned int)mouseButton << 21))
          ^ ((~(unsigned __int64)(unsigned int)mouseButton + ((unsigned __int64)(unsigned int)mouseButton << 21)) >> 24)))
        ^ ((265
          * ((~(unsigned __int64)(unsigned int)mouseButton + ((unsigned __int64)(unsigned int)mouseButton << 21))
           ^ ((~(unsigned __int64)(unsigned int)mouseButton + ((unsigned __int64)(unsigned int)mouseButton << 21)) >> 24))) >> 14)))
      ^ ((21
        * ((265
          * ((~(unsigned __int64)(unsigned int)mouseButton + ((unsigned __int64)(unsigned int)mouseButton << 21))
           ^ ((~(unsigned __int64)(unsigned int)mouseButton + ((unsigned __int64)(unsigned int)mouseButton << 21)) >> 24)))
         ^ ((265
           * ((~(unsigned __int64)(unsigned int)mouseButton + ((unsigned __int64)(unsigned int)mouseButton << 21))
            ^ ((~(unsigned __int64)(unsigned int)mouseButton + ((unsigned __int64)(unsigned int)mouseButton << 21)) >> 24))) >> 14))) >> 28));
  v7 = v6 & (*((_QWORD *)this + 22) - 1LL);
  v8 = *(__int64 ***)(*((_QWORD *)this + 26) + 8 * v7);
  if ( !v8 )
    return 0;
  v9 = *v8;
  if ( !v9 )
    return 0;
  while ( 1 )
  {
    v10 = v9[1];
    if ( v10 != v6 )
    {
      if ( ((*((_QWORD *)this + 22) - 1LL) & v10) != v7 )
        return 0;
      goto LABEL_12;
    }
    if ( *((_DWORD *)v9 + 4) == mouseButton )
      break;
LABEL_12:
    v9 = (__int64 *)*v9;
    if ( !v9 )
      return 0;
  }
  v13 = v9[3];
  if ( v13 )
    return *(_DWORD *)(v13 + 136) == 0;
  return 0;
}


// Address: 0x1d0f900 | Name: _ZN3RBX12MouseService14isMouseOverGuiEv
bool __fastcall RBX::MouseService::isMouseOverGui(RBX::MouseService *this)
{
  RBX::MouseService *v1; // rbx
  RBX::DataModel *v2; // rax
  const boost::shared_ptr<RBX::InputObject> *v3; // r14
  int v4; // ebp
  RBX::MouseService *i; // rax
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace **v8; // rax
  RBX::Workspace *v9; // rbx
  int v10; // r15d
  bool v11; // bl
  bool v12; // bp
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v14; // rdi
  boost::detail::sp_counted_base *v15; // rdi
  bool result; // al
  RBX::GuiResponse v17; // [rsp+8h] [rbp-80h] BYREF
  RBX::GuiResponse v18; // [rsp+28h] [rbp-60h] BYREF
  RBX::GuiResponse v19; // [rsp+48h] [rbp-40h] BYREF

  if ( !*((_QWORD *)this + 19) )
    return 0;
  v1 = this;
  v2 = RBX::DataModel::get((RBX::Instance *)this);
  if ( !v2 )
    return 0;
  v3 = (const boost::shared_ptr<RBX::InputObject> *)((char *)this + 152);
  RBX::DataModel::processPlayerGui(&v18, v2, (const boost::shared_ptr<RBX::InputObject> *)((char *)this + 152));
  v4 = 1;
  if ( v18.response != RBX::GuiResponse::ResponseType::SUNK
    && v18.mouseWasOver != RBX::GuiResponse::MouseOverType::MOUSE_OVER )
  {
    for ( i = (RBX::MouseService *)*((_QWORD *)this + 11); i; i = (RBX::MouseService *)*((_QWORD *)i + 11) )
      v1 = i;
    v6 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_19;
    v8 = (RBX::Workspace **)RBX::ServiceProvider::refByClass<RBX::Workspace>(v1);
    v9 = *v8;
    if ( !*v8 )
      goto LABEL_19;
    RBX::Workspace::handleSurfaceGui(&v17, *v8, v3);
    v10 = 1;
    if ( v17.response != RBX::GuiResponse::ResponseType::SUNK
      && v17.mouseWasOver != RBX::GuiResponse::MouseOverType::MOUSE_OVER )
    {
      RBX::Workspace::handleScreenGui3d(&v19, v9, v3);
      v11 = v19.response == RBX::GuiResponse::ResponseType::SUNK;
      v12 = v19.mouseWasOver == RBX::GuiResponse::MouseOverType::MOUSE_OVER;
      pi = v19.target.pn.pi_;
      if ( v19.target.pn.pi_ && !_InterlockedSub(&v19.target.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      v10 = v12 || v11;
    }
    v14 = v17.target.pn.pi_;
    if ( v17.target.pn.pi_ && !_InterlockedSub(&v17.target.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    v4 = 1;
    if ( !v10 )
LABEL_19:
      v4 = 0;
  }
  v15 = v18.target.pn.pi_;
  if ( v18.target.pn.pi_ )
  {
    if ( !_InterlockedSub(&v18.target.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
  }
  result = 1;
  if ( !v4 )
    return 0;
  return result;
}


// Address: 0x1d0fae0 | Name: _ZN3RBX15createContentIdERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEb
RBX::ContentId *__fastcall RBX::createContentId(RBX::ContentId *this, __int64 a2, char a3)
{
  __int64 v3; // rax
  const char *v4; // rsi
  char v6[16]; // [rsp+0h] [rbp-48h] BYREF
  void *v7; // [rsp+10h] [rbp-38h]
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  if ( a3 )
  {
    std::string::basic_string(this, a2);
    RBX::ContentId::CorrectBackslash(this);
  }
  else
  {
    std::operator+<char>(v8, "textures/", a2);
    v3 = std::string::append(v8, ".png");
    v7 = *(void **)(v3 + 16);
    *(_OWORD *)v6 = *(_OWORD *)v3;
    *(_OWORD *)v3 = 0;
    *(_QWORD *)(v3 + 16) = 0;
    if ( (v8[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v6[0] & 1) != 0 )
      v4 = (const char *)v7;
    else
      v4 = &v6[1];
    RBX::ContentId::fromAssets(this, v4);
    if ( (v6[0] & 1) != 0 )
      operator delete(v7);
  }
  return this;
}


// Address: 0x1d0fbd0 | Name: _ZN3RBX12MouseService21getDefaultMouseCursorEbb
RBX::MouseService *__fastcall RBX::MouseService::getDefaultMouseCursor(
        RBX::MouseService *this,
        RBX::Instance *context,
        char a3,
        char a4)
{
  RBX::Instance *parent; // rax
  RBX::Instance *v6; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::InputObject::UserInputType LastInputType; // ebx
  RBX::DataModel *v12; // rax
  int v13; // eax
  int v15[4]; // [rsp+10h] [rbp-88h] BYREF
  void *v16; // [rsp+20h] [rbp-78h]
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  void *v18; // [rsp+40h] [rbp-58h]
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]

  if ( !context )
    goto LABEL_11;
  parent = context->parent;
  if ( parent )
  {
    do
    {
      v6 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v6 = context;
  }
  descriptor = v6->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v6)->px) == 0
    || !BYTE1(px[8].weak_this_.pn.pi_) )
  {
LABEL_11:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    return this;
  }
  v17 = 0;
  v18 = 0;
  *(_OWORD *)v15 = 0;
  v16 = 0;
  v19 = 0;
  ptr = 0;
  if ( a3 )
  {
    std::string::assign(&v17, "ArrowCursor");
    std::string::assign(v15, "Cursors/Gamepad/PointerOver");
  }
  else
  {
    std::string::assign(&v17, "ArrowFarCursor");
    std::string::assign(v15, "Cursors/Gamepad/Pointer");
  }
  std::string::assign(&v19, "Cursors/Gamepad/Pointer");
  LastInputType = RBX::UserInputService::getLastInputType((RBX::UserInputService *)px);
  v12 = RBX::DataModel::get(context);
  if ( RBX::UserInputService::getStudioEmulatingMobileWithAvatarForLocalUser(v12) )
  {
    RBX::createContentId(this, (__int64)&v19, a4);
    goto LABEL_16;
  }
  if ( RBX::GamepadService::getGamepadIntForEnum(LastInputType) != -1 )
    goto LABEL_21;
  if ( (unsigned int)LastInputType <= RBX::InputObject::UserInputType::TYPE_KEYBOARD
    && (v13 = 347, _bittest(&v13, LastInputType))
    || RBX::UserInputService::getKeyboardEnabled((const RBX::UserInputService *)px) )
  {
    RBX::createContentId(this, (__int64)&v17, a4);
LABEL_16:
    if ( (v19 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_28;
  }
  if ( RBX::UserInputService::getGamepadEnabled((const RBX::UserInputService *)px) )
  {
LABEL_21:
    RBX::createContentId(this, (__int64)v15, a4);
    goto LABEL_16;
  }
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( (v19 & 1) == 0 )
  {
LABEL_17:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(ptr);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v17 & 1) != 0 )
      goto LABEL_30;
    return this;
  }
LABEL_29:
  operator delete(v16);
  if ( (v17 & 1) != 0 )
LABEL_30:
    operator delete(v18);
  return this;
}


// Address: 0x1d0feb0 | Name: _ZN3RBX12MouseService19getCurrentMouseIconEv
RBX::MouseService *__fastcall RBX::MouseService::getCurrentMouseIcon(
        RBX::MouseService *this,
        const RBX::ServiceProvider *a2)
{
  const RBX::ServiceProvider *v3; // rax
  const RBX::ServiceProvider *v4; // rbx
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v7; // rax
  const RBX::ServiceProvider *v8; // rax
  const RBX::ServiceProvider *v9; // rbx
  __int64 v10; // r12
  RBX::Reflection::ClassDescriptor *v11; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int64 v13; // rsi

  if ( a2 )
  {
    v3 = (const RBX::ServiceProvider *)*((_QWORD *)a2 + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = a2;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (v7 = RBX::ServiceProvider::refByClass<RBX::RunService>(v4)->px) == 0
      || LODWORD(v7[1].registry.px) == 1 )
    {
      v8 = (const RBX::ServiceProvider *)*((_QWORD *)a2 + 11);
      if ( v8 )
      {
        do
        {
          v9 = v8;
          v8 = (const RBX::ServiceProvider *)*((_QWORD *)v8 + 11);
        }
        while ( v8 );
      }
      else
      {
        v9 = a2;
      }
      v10 = *((_QWORD *)v9 + 3);
      v11 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                                + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v9)->px;
        if ( px )
        {
          if ( !BYTE1(px[8].weak_this_.pn.pi_) )
            goto LABEL_17;
        }
      }
    }
  }
  v13 = *((_QWORD *)a2 + 30);
  if ( v13 == *((_QWORD *)a2 + 29) )
  {
LABEL_17:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  else
  {
    std::string::basic_string(this, v13 - 24);
  }
  return this;
}


// Address: 0x1d0ffd0 | Name: _ZN3RBX12MouseService13pushMouseIconENS_9TextureIdE
void __fastcall RBX::MouseService::pushMouseIcon(_QWORD *a1, const RBX::TextureId *a2)
{
  __int64 v3; // rdi

  v3 = a1[30];
  if ( v3 == a1[31] )
  {
    std::vector<RBX::TextureId>::__push_back_slow_path<RBX::TextureId const&>(
      (std::vector<RBX::TextureId> *)(a1 + 29),
      a2);
  }
  else
  {
    std::string::basic_string(v3, a2);
    a1[30] += 24LL;
  }
}


// Address: 0x1d10050 | Name: _ZN3RBX12MouseService12popMouseIconENS_9TextureIdE
RBX::TextureId *__fastcall RBX::MouseService::popMouseIcon(
        std::__wrap_iter<RBX::TextureId *> *a1,
        const RBX::TextureId *a2)
{
  std::__wrap_iter<RBX::TextureId *> v2; // r15
  RBX::TextureId *result; // rax
  RBX::TextureId *v4; // rbx

  v2.__i = std::remove<std::__wrap_iter<RBX::TextureId *>,RBX::TextureId>(a1[29], a1[30], a2).__i;
  result = a1[30].__i;
  if ( v2.__i != result )
  {
    do
    {
      v4 = (RBX::TextureId *)((char *)result - 24);
      if ( (*((_BYTE *)result - 24) & 1) != 0 )
        operator delete(*((void **)result - 1));
      result = v4;
    }
    while ( v2.__i != v4 );
    a1[30].__i = v2.__i;
  }
  return result;
}


// Address: 0x1d100b0 | Name: _ZN3RBX12MouseService19setMouseIconEnabledEb
void __fastcall RBX::MouseService::setMouseIconEnabled(RBX::MouseService *this, bool enabled)
{
  RBX::MouseService *v2; // rbx
  RBX::MouseService *i; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rdi

  if ( enabled != *((_BYTE *)this + 268) )
  {
    v2 = this;
    *((_BYTE *)this + 268) = enabled;
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)this + 17, enabled);
    for ( i = (RBX::MouseService *)*((_QWORD *)this + 11); i; i = (RBX::MouseService *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v2
      && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2)->px;
      if ( px )
        RBX::Instance::raisePropertyChanged(px, &stru_2A8C270);
    }
  }
}


// Address: 0x1d10150 | Name: _ZN3RBX12MouseService28setOverrideMouseIconBehaviorENS0_25OverrideMouseIconBehaviorE
void __fastcall RBX::MouseService::setOverrideMouseIconBehavior(
        RBX::MouseService *this,
        RBX::MouseService::OverrideMouseIconBehavior value)
{
  RBX::MouseService *v2; // rbx
  RBX::MouseService *i; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rdi

  v2 = this;
  if ( stru_2AAB098.value )
  {
    if ( *((_DWORD *)this + 69) != value )
    {
      *((_DWORD *)this + 69) = value;
      for ( i = (RBX::MouseService *)*((_QWORD *)this + 11); i; i = (RBX::MouseService *)*((_QWORD *)i + 11) )
        v2 = i;
      v4 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v2
        && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2)->px;
        if ( px )
          RBX::Instance::raisePropertyChanged(px, &stru_2A8C740);
      }
    }
  }
  else
  {
    *((_DWORD *)this + 69) = value;
  }
}


// Address: 0x1d101f0 | Name: _ZN3RBX12MouseService12setMouseTypeENS0_9MouseTypeE
void __fastcall RBX::MouseService::setMouseType(RBX::MouseService *this, RBX::MouseService::MouseType value)
{
  RBX::MouseService *v2; // rbx
  RBX::MouseService *v3; // rax
  RBX::MouseService *v4; // r14
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *v6; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v7; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v8; // rdi
  RBX::MouseService *i; // rax
  __int64 v10; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rdi

  if ( *((_DWORD *)this + 68) == value )
    return;
  v2 = this;
  *((_DWORD *)this + 68) = value;
  if ( value != RBX::MouseService::MouseType::MOUSETYPE_LOCKCENTER )
  {
    if ( value == RBX::MouseService::MouseType::MOUSETYPE_DEFAULT )
      *((_DWORD *)this + 36) = 0;
LABEL_16:
    for ( i = (RBX::MouseService *)*((_QWORD *)v2 + 11); i; i = (RBX::MouseService *)*((_QWORD *)i + 11) )
      v2 = i;
    v10 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v2
      && *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2)->px;
      if ( px )
        RBX::Instance::raisePropertyChanged(px, &stru_2A8C7A8);
    }
    return;
  }
  v3 = (RBX::MouseService *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (RBX::MouseService *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = this;
  }
  v5 = *((_QWORD *)v4 + 3);
  v6 = Class_getDescriptorPtr(0);
  if ( v4 )
  {
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6
                                                                                            + 364) )
    {
      v7 = RBX::ServiceProvider::refByClass<RBX::ControllerService>(v4)->px;
      if ( v7 )
      {
        v8 = v7[1].weak_this_.px;
        if ( v8 )
          (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v8->_vptr$EventSource
           + 5))(v8);
      }
    }
  }
  if ( v2 )
    goto LABEL_16;
}


// Address: 0x1d10320 | Name: _ZNK3RBX12MouseService16getMouseWrapModeEv
RBX::MouseService::WrapMode __fastcall RBX::MouseService::getMouseWrapMode(const RBX::MouseService *this)
{
  const RBX::MouseService *v2; // rax
  const RBX::MouseService *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // rdi

  if ( (unsigned int)(*((_DWORD *)this + 68) - 1) > 1 )
    return *((_DWORD *)this + 36);
  v2 = (const RBX::MouseService *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (const RBX::MouseService *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v3
    && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v3)->px) != 0
    && !RBX::Workspace::hasModalGuiObjects(px)
    && !RBX::Profiler::isCapturingMouseInput() )
  {
    return 4 - (*((_DWORD *)this + 68) == 1);
  }
  else
  {
    return *((_DWORD *)this + 36);
  }
}


// Address: 0x1d103d0 | Name: _ZNK3RBX12MouseService21canUseMouseLockCenterEv
bool __fastcall RBX::MouseService::canUseMouseLockCenter(const RBX::MouseService *this)
{
  const RBX::MouseService *v1; // rbx
  const RBX::MouseService *i; // rax
  __int64 v3; // r15
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // rdi

  if ( !this )
    return 0;
  v1 = this;
  for ( i = (const RBX::MouseService *)*((_QWORD *)this + 11); i; i = (const RBX::MouseService *)*((_QWORD *)i + 11) )
    v1 = i;
  v3 = *((_QWORD *)v1 + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v1)->px;
    if ( px && !RBX::Workspace::hasModalGuiObjects(px) )
      return !RBX::Profiler::isCapturingMouseInput();
    return 0;
  }
  return v4;
}


// Address: 0x1d10460 | Name: _ZN3RBX12MouseService24setMouseDeltaSensitivityEf
void __fastcall RBX::MouseService::setMouseDeltaSensitivity(RBX::MouseService **this, float a2, float value)
{
  float v3; // xmm0_4
  RBX::MouseService *v4; // rbx
  RBX::MouseService *i; // rax
  __int64 v6; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rdi

  v3 = fminf(10.0, fmaxf(-10.0, a2));
  if ( v3 != *((float *)this + 64) )
  {
    v4 = (RBX::MouseService *)this;
    *((float *)this + 64) = v3;
    for ( i = *(this + 11); i; i = (RBX::MouseService *)*((_QWORD *)i + 11) )
      v4 = i;
    v6 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v4
      && *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4)->px;
      if ( px )
        RBX::Instance::raisePropertyChanged(px, &stru_2A8C810);
    }
  }
}


// Address: 0x1d10510 | Name: _ZN3RBX12MouseService24processForScrollingFrameERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::MouseService::processForScrollingFrame(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::MouseService *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v3; // xmm0
  int v4; // xmm1_4
  unsigned int v6; // ecx
  volatile signed __int32 *v7; // r14
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int64 v11; // r12
  _QWORD *v12; // rbx
  __int64 v13; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char *px; // rbp
  char *v16; // rdx
  RBX::GuiResponse::MouseOverType v17; // ecx
  __m128 v18; // xmm1
  RBX::GuiResponse::FinishedType v19; // esi
  RBX::GuiResponse::ResponseType v20; // edi
  boost::weak_ptr<RBX::Instance> v21; // xmm0
  _DWORD v23[4]; // [rsp+8h] [rbp-50h] BYREF
  boost::weak_ptr<RBX::Instance> v24; // [rsp+18h] [rbp-40h]

  v6 = *((_DWORD *)inputObject->px + 32);
  if ( v6 <= 4 && *((_DWORD *)inputObject->px + 33) == v6 )
  {
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    if ( v7 )
    {
      v9 = *((_DWORD *)v7 + 2);
      while ( v9 )
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(v7 + 2, v9 + 1, v9);
        if ( v10 == v9 )
        {
          v11 = *((_QWORD *)this + 27);
          if ( v11 )
          {
            v12 = (_QWORD *)*((_QWORD *)this + 27);
            while ( 1 )
            {
              v12 = (_QWORD *)v12[11];
              if ( !v12 )
                break;
              v13 = v12[3];
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              {
                px = (char *)inputObject->px;
                *(double *)v3.m128_u64 = (*(double (__fastcall **)(_QWORD *, const boost::shared_ptr<RBX::InputObject> *))(*v12 + 536LL))(
                                           v12,
                                           inputObject);
                _mm_storel_ps((double *)(px + 164), v3);
                *((_DWORD *)px + 43) = v4;
                v16 = (char *)inputObject->px;
                v17 = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
                v18 = 0;
                v19 = RBX::GuiResponse::FinishedType::NOT_FINISHED;
                v20 = RBX::GuiResponse::ResponseType::NOT_SUNK;
                v21 = 0;
                if ( *((_DWORD *)inputObject->px + 32) == 4 )
                {
                  (*(void (__fastcall **)(_DWORD *, __int64, const boost::shared_ptr<RBX::InputObject> *, _QWORD, double, double))(*(_QWORD *)v11 + 304LL))(
                    v23,
                    v11,
                    inputObject,
                    0,
                    0.0,
                    0.0);
                  v20 = v23[0];
                  v19 = v23[1];
                  v17 = v23[2];
                  v21 = v24;
                  v16 = (char *)inputObject->px;
                  v18 = 0;
                }
                _mm_storel_ps((double *)(v16 + 164), v18);
                *((_DWORD *)v16 + 43) = 0;
                retstr->response = v20;
                retstr->finished = v19;
                retstr->mouseWasOver = v17;
                goto LABEL_18;
              }
            }
          }
          goto LABEL_17;
        }
      }
    }
    v7 = 0;
LABEL_17:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    v21 = 0;
LABEL_18:
    retstr->target = v21;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x1d10700 | Name: _ZN3RBX12MouseService23getGuiObjectsUnderMouseEPNS_13BasePlayerGuiE
std::vector<boost::weak_ptr<RBX::GuiObject>>::const_iterator *__fastcall RBX::MouseService::getGuiObjectsUnderMouse(
        std::vector<boost::weak_ptr<RBX::GuiObject>>::const_iterator *this,
        RBX::BasePlayerGui *a2,
        RBX::BasePlayerGui *a3)
{
  if ( a3 && *((_QWORD *)a2 + 19) )
  {
    RBX::BasePlayerGui::getGuiObjects(this, a3, (__int64 *)a2 + 19);
  }
  else
  {
    *(_OWORD *)&this->__i = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x1d10750 | Name: _Z22Class_getDescriptorPtrPN3RBX12MouseServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MouseService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AAB0B0;
  if ( !qword_2AAB0B0 )
  {
    if ( !(_BYTE)byte_2AAB3F8 )
    {
      if ( __cxa_guard_acquire(&byte_2AAB3F8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AAB0B8,
          v2,
          "MouseService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AAB3F0._vptr$ICreator = (int (**)(void))&off_2996FC8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AAB0C0, &stru_2AAB3F0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::MouseService,true>::~ClassRegistrar,
          &unk_2AAB0B8,
          &dso_handle);
        __cxa_guard_release(&byte_2AAB3F8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AAB0B8;
    qword_2AAB0B0 = (RBX::Reflection::ClassDescriptor *)&unk_2AAB0B8;
  }
  return result;
}


// Address: 0x1d108b0 | Name: _Z16Class_getNamePtrPN3RBX12MouseServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MouseService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AAB400;
  if ( !qword_2AAB400 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AAB400 = result;
  }
  return result;
}


// Address: 0x1d108e0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12MouseService9MouseTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::MouseService::MouseType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::singleton();
}


// Address: 0x1d108f0 | Name: j__ZN3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12MouseService9MouseTypeEE9singletonEv();
}


// Address: 0x1d10900 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12MouseService25OverrideMouseIconBehaviorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::MouseService::OverrideMouseIconBehavior>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::singleton();
}


// Address: 0x1d10910 | Name: j__ZN3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12MouseService25OverrideMouseIconBehaviorEE9singletonEv();
}


// Address: 0x1d11470 | Name: _GLOBAL__sub_I_MouseService.cpp
void __cdecl GLOBAL__sub_I_MouseService_cpp()
{
  qword_2AAB068 = (__int64)boost::system::generic_category();
  qword_2AAB070 = (__int64)boost::system::generic_category();
  qword_2AAB078 = (__int64)boost::system::system_category();
  stru_2AAB080.value = 0;
  stru_2AAB080.name = "EnableMouseUpEventFireForCurrentDragGuiObj";
  dword_2AAB090 = FLog::RegisterFlag(
                    "EnableMouseUpEventFireForCurrentDragGuiObj",
                    &stru_2AAB080,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2AAB098.value = 0;
  stru_2AAB098.name = "OverrideMouseBehaviourFireChanged";
  dword_2AAB0A8 = FLog::RegisterFlag(
                    "OverrideMouseBehaviourFireChanged",
                    &stru_2AAB098,
                    FastVarType::FASTVARTYPE_STATIC);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::MouseService>)(&autoClassRegistrar_1);
  dword_2AAB40C = 0;
  RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::singleton();
  dword_2AAB410 = 0;
  RBX::Reflection::EnumDesc<RBX::MouseService::MouseType>::singleton();
  dword_2AAB414 = 0;
  RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::singleton();
  dword_2AAB418 = 0;
  RBX::Reflection::EnumDesc<RBX::MouseService::OverrideMouseIconBehavior>::singleton();
}


