// Address: 0x13e9ad0 | Name: _ZN3RBX13DragUtilities13safeMoveYDropERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERKN3G3D7Vector3ERNS_14ContactManagerEf
__int128 __usercall RBX::DragUtilities::safeMoveYDrop@<xmm0>(
        const RBX::PartArray *parts@<rdi>,
        const RBX::Vector3 *tryDrag@<rsi>,
        RBX::ContactManager *contactManager@<rdx>,
        float customPlaneHeight@<xmm0>)
{
  __int128 v5; // xmm0
  G3D::Array<RBX::Primitive *,10,32> primitives; // [rsp+10h] [rbp-38h] BYREF
  float v8[10]; // [rsp+20h] [rbp-28h]

  v8[0] = customPlaneHeight;
  primitives = 0;
  RBX::DragUtilities::partsToPrimitives(parts, &primitives);
  v5 = LODWORD(v8[0]);
  *(_QWORD *)&v5 = (unsigned __int64)RBX::Dragger::safeMoveYDrop(&primitives, tryDrag, contactManager, v8[0]);
  *(_OWORD *)v8 = v5;
  RBX::Memory::deallocate(primitives.data);
  return *(_OWORD *)v8;
}


// Address: 0x13e9b60 | Name: _ZN3RBX13DragUtilities17partsToPrimitivesERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEE
RBX::World *__fastcall RBX::DragUtilities::partsToPrimitives(
        const RBX::PartArray *parts,
        G3D::Array<RBX::Primitive *,10,32> *primitives)
{
  __int64 v2; // rcx
  RBX::World *WorldIfInWorldRoot; // r15
  unsigned __int64 v4; // r13
  boost::detail::sp_counted_base *v5; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v6; // rcx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::PartInstance> context; // [rsp+0h] [rbp-48h] BYREF
  RBX::Primitive *value; // [rsp+10h] [rbp-38h] BYREF

  v2 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) == *(_QWORD *)parts )
    return 0;
  WorldIfInWorldRoot = 0;
  v4 = 0;
  do
  {
    context.px = 0;
    v5 = *(boost::detail::sp_counted_base **)(v2 + 16 * v4 + 8);
    context.pn.pi_ = v5;
    if ( v5 )
    {
      v6 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v4 + v2);
      use_count = v5->use_count_;
      while ( use_count )
      {
        v8 = use_count;
        use_count = _InterlockedCompareExchange(&v5->use_count_, use_count + 1, use_count);
        if ( v8 == use_count )
        {
          context.px = *v6;
          goto LABEL_10;
        }
      }
      context.pn.pi_ = 0;
    }
LABEL_10:
    if ( RBX::PartInstance::nonNullInWorkspace(&context) )
    {
      value = context.px->primitive.px;
      G3D::Array<RBX::Primitive *,10,32ul>::append(primitives, &value);
      if ( !WorldIfInWorldRoot )
        WorldIfInWorldRoot = RBX::WorldRoot::getWorldIfInWorldRoot(context.px);
    }
    pi = context.pn.pi_;
    if ( context.pn.pi_ )
    {
      if ( !_InterlockedSub(&context.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    ++v4;
    v2 = *(_QWORD *)parts;
  }
  while ( v4 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
  return WorldIfInWorldRoot;
}


// Address: 0x13e9ce0 | Name: _ZN3RBX13DragUtilities16hitObjectOrPlaneERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERKNS_6RbxRayERKNS_14ContactManagerEb
std::pair<G3D::Vector3,bool> __fastcall RBX::DragUtilities::hitObjectOrPlane(
        const RBX::PartArray *parts,
        const RBX::RbxRay *unitMouseRay,
        const RBX::ContactManager *contactManager,
        bool snapToGrid)
{
  bool v6; // al
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  RBX::Vector3 v10; // [rsp+0h] [rbp-58h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-48h] BYREF
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int128 v13; // [rsp+30h] [rbp-28h]
  std::pair<G3D::Vector3,bool> result; // 0:xmm0_8.8,8:rax.5

  *(_QWORD *)&v10.x = 0;
  v10.z = 0.0;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  RBX::DragUtilities::partsToPrimitives(parts, (std::vector<const RBX::Primitive *> *)ptr);
  v6 = RBX::DragUtilities::hitObjectOrPlane(
         contactManager,
         unitMouseRay,
         (const std::vector<const RBX::Primitive *> *)ptr,
         &v10,
         snapToGrid);
  *(_QWORD *)&result.first.x = *(_QWORD *)&v10.x;
  v8 = LODWORD(v10.z) | ((unsigned __int64)v6 << 32);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    v13 = *(unsigned __int64 *)&v10.x;
    operator delete(ptr[0]);
    *(_QWORD *)&result.first.x = v13;
  }
  v9 = v8;
  result.first.z = *(float *)&v9;
  result.second = BYTE4(v9);
  return result;
}


// Address: 0x13e9d90 | Name: _ZN3RBX13DragUtilities17partsToPrimitivesERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERNS2_IPKNS_9PrimitiveENS7_ISE_EEEE
void __fastcall RBX::DragUtilities::partsToPrimitives(
        const RBX::PartArray *parts,
        std::vector<const RBX::Primitive *> *primitives)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbp
  boost::detail::sp_counted_base *v4; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v5; // rcx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  RBX::Primitive *px; // rax
  RBX::Primitive **v9; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> v11; // [rsp+0h] [rbp-48h] BYREF
  RBX::Primitive *__x; // [rsp+10h] [rbp-38h] BYREF

  v2 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    v3 = 0;
    do
    {
      v11.px = 0;
      v4 = *(boost::detail::sp_counted_base **)(v2 + 16 * v3 + 8);
      v11.pn.pi_ = v4;
      if ( v4 )
      {
        v5 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v3 + v2);
        use_count = v4->use_count_;
        while ( use_count )
        {
          v7 = use_count;
          use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
          if ( v7 == use_count )
          {
            v11.px = *v5;
            goto LABEL_9;
          }
        }
        v11.pn.pi_ = 0;
      }
LABEL_9:
      if ( RBX::PartInstance::nonNullInWorkspace(&v11) )
      {
        px = v11.px->primitive.px;
        __x = px;
        v9 = (RBX::Primitive **)*((_QWORD *)primitives + 1);
        if ( (unsigned __int64)v9 >= *((_QWORD *)primitives + 2) )
        {
          std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const*>(primitives, &__x);
        }
        else
        {
          *v9 = px;
          *((_QWORD *)primitives + 1) += 8LL;
        }
      }
      pi = v11.pn.pi_;
      if ( v11.pn.pi_ && !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      ++v3;
      v2 = *(_QWORD *)parts;
    }
    while ( v3 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
  }
}


// Address: 0x13e9f10 | Name: _ZN3RBX13DragUtilities16hitObjectOrPlaneERKNS_14ContactManagerERKNS_6RbxRayERKNSt3__16vectorIPKNS_9PrimitiveENS7_9allocatorISB_EEEERN3G3D7Vector3Eb
bool __fastcall RBX::DragUtilities::hitObjectOrPlane(
        const RBX::ContactManager *contactManager,
        const RBX::RbxRay *unitSearchRay,
        const std::vector<const RBX::Primitive *> *ignorePrims,
        RBX::Vector3 *hit,
        bool snapToGrid)
{
  __m128 v8; // xmm0
  bool v9; // bp
  __m128 v10; // xmm0
  RBX::RaycastParams raycastParams; // [rsp+8h] [rbp-B0h] BYREF
  G3D::Vector3 point; // [rsp+20h] [rbp-98h] BYREF
  G3D::Vector3 __normal; // [rsp+30h] [rbp-88h] BYREF
  RBX::FilterPrimitiveList v15; // [rsp+40h] [rbp-78h] BYREF
  RBX::RbxRay worldRay; // [rsp+50h] [rbp-68h] BYREF
  RBX::RaycastResult raycastResult; // [rsp+68h] [rbp-50h] BYREF
  RBX::Vector3 v18; // 0:kr00_12.12
  RBX::Vector3 v19; // 0:kr14_12.12

  RBX::MouseCommand::getSearchRay(&worldRay, unitSearchRay);
  if ( stru_2AAF2E8.value )
  {
    RBX::FilterPrimitiveList::FilterPrimitiveList(&v15, ignorePrims);
    memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
    raycastParams.filter = &v15;
    *(_WORD *)&raycastParams.ignoreWater = 0;
    raycastParams.sourceCollisionGroup = 0;
    raycastParams.favorSet = 0;
    if ( RBX::ContactManager::getHit(contactManager, &worldRay, &raycastParams, &raycastResult)
      || (*(_QWORD *)&__normal.x = 0x3F80000000000000LL,
          __normal.z = 0.0,
          _mm_storel_ps((double *)&point.x, (__m128)0LL),
          point.z = 0.0,
          G3D::Plane::Plane((G3D::Plane *)&raycastParams, &__normal, &point),
          RBX::Math::intersectRayPlane(&worldRay, (const G3D::Plane *)&raycastParams, hit)) )
    {
      if ( snapToGrid )
      {
        v8 = (__m128)(unsigned int)dword_285C030;
        _mm_storel_ps((double *)&raycastParams, _mm_shuffle_ps(v8, v8, 224));
        *(_DWORD *)&raycastParams.ignoreWater = v8.m128_i32[0];
        v18 = RBX::Math::toGrid(&raycastResult.hitResult.position, (const RBX::Vector3 *)&raycastParams);
        v8.m128_i32[0] = LODWORD(v18.x);
        v8.m128_i32[1] = LODWORD(v18.y);
        _mm_storel_ps((double *)&hit->x, v8);
        hit->z = v18.z;
      }
      else
      {
        *hit = raycastResult.hitResult.position;
      }
      return 1;
    }
LABEL_12:
    _mm_storel_ps((double *)&hit->x, (__m128)0LL);
    hit->z = 0.0;
    return 0;
  }
  if ( !RBX::ContactManager::getHit_DEPRICATED(
          contactManager,
          &worldRay,
          ignorePrims,
          0,
          hit,
          0,
          0,
          &stru_2AAF2FC,
          dword_2AAF308,
          0,
          0,
          0) )
  {
    raycastParams.filter = (const RBX::HitTestFilter *)0x3F80000000000000LL;
    *(_DWORD *)&raycastParams.ignoreWater = 0;
    _mm_storel_ps((double *)&v15, (__m128)0LL);
    LODWORD(v15.list) = 0;
    G3D::Plane::Plane((G3D::Plane *)&raycastResult, (const G3D::Vector3 *)&raycastParams, (const G3D::Vector3 *)&v15);
    if ( !RBX::Math::intersectRayPlane(&worldRay, (const G3D::Plane *)&raycastResult, hit) )
      goto LABEL_12;
  }
  v9 = 1;
  if ( snapToGrid )
  {
    v10 = (__m128)(unsigned int)dword_285C030;
    _mm_storel_ps((double *)&raycastResult, _mm_shuffle_ps(v10, v10, 224));
    LODWORD(raycastResult.hitResult.position.x) = v10.m128_i32[0];
    v19 = RBX::Math::toGrid(hit, (const RBX::Vector3 *)&raycastResult);
    v10.m128_i32[0] = LODWORD(v19.x);
    v10.m128_i32[1] = LODWORD(v19.y);
    _mm_storel_ps((double *)&hit->x, v10);
    hit->z = v19.z;
  }
  return v9;
}


// Address: 0x13ea150 | Name: _ZN3RBX13DragUtilities9hitObjectERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERKNS_6RbxRayERKNS_14ContactManagerERN3G3D7Vector3Eb
bool __fastcall RBX::DragUtilities::hitObject(
        const RBX::PartArray *parts,
        const RBX::RbxRay *unitMouseRay,
        const RBX::ContactManager *contactManager,
        RBX::Vector3 *hit,
        bool snapToGrid)
{
  bool v8; // bl
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v11; // [rsp+10h] [rbp-28h]

  *(_OWORD *)ptr = 0;
  v11 = 0;
  RBX::DragUtilities::partsToPrimitives(parts, (std::vector<const RBX::Primitive *> *)ptr);
  v8 = RBX::DragUtilities::hitObject(
         contactManager,
         unitMouseRay,
         (const std::vector<const RBX::Primitive *> *)ptr,
         hit,
         snapToGrid);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v8;
}


// Address: 0x13ea1e0 | Name: _ZN3RBX13DragUtilities9hitObjectERKNS_14ContactManagerERKNS_6RbxRayERKNSt3__16vectorIPKNS_9PrimitiveENS7_9allocatorISB_EEEERN3G3D7Vector3Eb
bool __fastcall RBX::DragUtilities::hitObject(
        const RBX::ContactManager *contactManager,
        const RBX::RbxRay *unitSearchRay,
        const std::vector<const RBX::Primitive *> *ignorePrims,
        RBX::Vector3 *hit,
        bool snapToGrid)
{
  RBX::Primitive *Hit_DEPRICATED; // rax
  bool v9; // zf
  bool result; // al
  __m128 v11; // xmm0
  float z; // xmm1_4
  RBX::RaycastParams raycastParams; // [rsp+8h] [rbp-90h] BYREF
  RBX::RaycastResult raycastResult; // [rsp+20h] [rbp-78h] BYREF
  RBX::RbxRay worldRay; // [rsp+48h] [rbp-50h] BYREF
  RBX::FilterPrimitiveList v16; // [rsp+60h] [rbp-38h] BYREF
  RBX::Vector3 v17; // 0:kr00_12.12
  RBX::Vector3 v18; // 0:kr14_12.12

  RBX::MouseCommand::getSearchRay(&worldRay, unitSearchRay);
  if ( stru_2AAF2E8.value )
  {
    RBX::FilterPrimitiveList::FilterPrimitiveList(&v16, ignorePrims);
    memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
    raycastParams.filter = &v16;
    *(_WORD *)&raycastParams.ignoreWater = 0;
    raycastParams.sourceCollisionGroup = 0;
    raycastParams.favorSet = 0;
    if ( !RBX::ContactManager::getHit(contactManager, &worldRay, &raycastParams, &raycastResult) )
      return 0;
    if ( !snapToGrid )
    {
      *hit = raycastResult.hitResult.position;
      return 1;
    }
    v11 = (__m128)(unsigned int)dword_285C030;
    _mm_storel_ps((double *)&raycastParams, _mm_shuffle_ps(v11, v11, 224));
    *(_DWORD *)&raycastParams.ignoreWater = v11.m128_i32[0];
    v17 = RBX::Math::toGrid(&raycastResult.hitResult.position, (const RBX::Vector3 *)&raycastParams);
    v11.m128_i32[0] = LODWORD(v17.x);
    v11.m128_i32[1] = LODWORD(v17.y);
    z = v17.z;
LABEL_8:
    _mm_storel_ps((double *)&hit->x, v11);
    hit->z = z;
    return 1;
  }
  Hit_DEPRICATED = RBX::ContactManager::getHit_DEPRICATED(
                     contactManager,
                     &worldRay,
                     ignorePrims,
                     0,
                     hit,
                     0,
                     0,
                     &stru_2AAF2FC,
                     dword_2AAF308,
                     0,
                     0,
                     0);
  v9 = Hit_DEPRICATED == 0;
  result = Hit_DEPRICATED != 0;
  if ( !v9 && snapToGrid )
  {
    v11 = (__m128)(unsigned int)dword_285C030;
    _mm_storel_ps((double *)&raycastResult, _mm_shuffle_ps(v11, v11, 224));
    LODWORD(raycastResult.hitResult.position.x) = v11.m128_i32[0];
    v18 = RBX::Math::toGrid(hit, (const RBX::Vector3 *)&raycastResult);
    v11.m128_i32[0] = LODWORD(v18.x);
    v11.m128_i32[1] = LODWORD(v18.y);
    z = v18.z;
    goto LABEL_8;
  }
  return result;
}


// Address: 0x13ea350 | Name: _ZN3RBX13DragUtilities12anyPartAliveERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
bool __fastcall RBX::DragUtilities::anyPartAlive(const RBX::PartArray *parts)
{
  __int64 v1; // rcx
  unsigned __int64 v2; // r12
  boost::detail::sp_counted_base *v3; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v4; // rcx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  bool v7; // bp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> v10; // [rsp+0h] [rbp-38h] BYREF

  v1 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) == *(_QWORD *)parts )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    v10.px = 0;
    v3 = *(boost::detail::sp_counted_base **)(v1 + 16 * v2 + 8);
    v10.pn.pi_ = v3;
    if ( v3 )
    {
      v4 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v2 + v1);
      use_count = v3->use_count_;
      while ( use_count )
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&v3->use_count_, use_count + 1, use_count);
        if ( v6 == use_count )
        {
          v10.px = *v4;
          goto LABEL_9;
        }
      }
      v10.pn.pi_ = 0;
    }
LABEL_9:
    v7 = RBX::PartInstance::nonNullInWorkspace(&v10);
    pi = v10.pn.pi_;
    if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( v7 )
      return 1;
    ++v2;
    v1 = *(_QWORD *)parts;
    if ( v2 >= (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 )
      return 0;
  }
}


// Address: 0x13ea490 | Name: _ZN3RBX13DragUtilities28partsInWorkspaceNotWorldRootERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERNS_12DenseHashSetIPS5_NS3_4hashISD_EENS1_8equal_toISD_EEEE
RBX::Workspace *__fastcall RBX::DragUtilities::partsInWorkspaceNotWorldRoot(
        const RBX::PartArray *parts,
        RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *partSet)
{
  __int64 v2; // rcx
  unsigned __int64 v5; // r12
  volatile signed __int32 *v6; // rbx
  const RBX::Instance **v7; // rcx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  const RBX::Instance *v10; // r13
  const RBX::Workspace *ConstWorkspaceIfInWorkspaceNotWorldRoot; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *v16; // r8
  const RBX::Instance *v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rdx
  const RBX::Instance *v20; // rbp
  RBX::Workspace *v22; // [rsp+0h] [rbp-38h]

  v2 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    v22 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(volatile signed __int32 **)(v2 + 16 * v5 + 8);
      if ( v6 )
      {
        v7 = (const RBX::Instance **)(16 * v5 + v2);
        v8 = *((_DWORD *)v6 + 2);
        do
        {
          if ( !v8 )
            goto LABEL_21;
          v9 = v8;
          v8 = _InterlockedCompareExchange(v6 + 2, v8 + 1, v8);
        }
        while ( v9 != v8 );
        v10 = *v7;
        if ( !*v7
          || (ConstWorkspaceIfInWorkspaceNotWorldRoot = RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(*v7)) == 0 )
        {
LABEL_17:
          if ( _InterlockedSub(v6 + 2, 1u) )
            goto LABEL_21;
LABEL_18:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          goto LABEL_21;
        }
        v12 = *(_QWORD *)partSet;
        v13 = (__int64)(*((_QWORD *)partSet + 1) - *(_QWORD *)partSet) >> 3;
        if ( *((_QWORD *)partSet + 3) >= (unsigned __int64)(3 * v13) >> 2 )
        {
          RBX::detail::DenseHashTable<RBX::PartInstance *,RBX::PartInstance *,RBX::detail::ItemInterfaceSet<RBX::PartInstance *>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>>::rehash(partSet);
          v12 = *(_QWORD *)partSet;
          v13 = (__int64)(*((_QWORD *)partSet + 1) - *(_QWORD *)partSet) >> 3;
        }
        v14 = v13 - 1;
        v15 = (__int64)v10 + ((unsigned __int64)v10 >> 3);
        v16 = partSet;
        v17 = (const RBX::Instance *)*((_QWORD *)partSet + 4);
        v18 = 0;
        while ( 1 )
        {
          v19 = v14 & v15;
          v20 = *(const RBX::Instance **)(v12 + 8 * v19);
          if ( v20 == v17 )
            break;
          if ( v20 != v10 )
          {
            v15 = v18 + v19 + 1;
            if ( ++v18 <= v14 )
              continue;
          }
          v22 = ConstWorkspaceIfInWorkspaceNotWorldRoot;
          partSet = v16;
          goto LABEL_17;
        }
        *(_QWORD *)(v12 + 8 * v19) = v10;
        partSet = v16;
        ++*((_QWORD *)v16 + 3);
        v22 = ConstWorkspaceIfInWorkspaceNotWorldRoot;
        if ( !_InterlockedSub(v6 + 2, 1u) )
          goto LABEL_18;
      }
LABEL_21:
      ++v5;
      v2 = *(_QWORD *)parts;
      if ( v5 >= (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 )
        return v22;
    }
  }
  return 0;
}


// Address: 0x13ea640 | Name: _ZN3RBX13DragUtilities17partsToPrimitivesERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERNS_12DenseHashSetIPNS_9PrimitiveENS3_4hashISE_EENS1_8equal_toISE_EEEE
RBX::Workspace *__fastcall RBX::DragUtilities::partsToPrimitives(
        const RBX::PartArray *parts,
        RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *primitives)
{
  __int64 v2; // rbp
  __int64 v3; // r14
  RBX::Workspace *v4; // r15
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  const RBX::Instance *v8; // r13
  const RBX::Workspace *ConstWorkspaceIfInWorkspaceNotWorldRoot; // rax
  RBX::Workspace *v10; // r12
  rbx::signals::slot_base *px; // r15
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rdx
  rbx::signals::slot_base *v18; // rax

  v2 = *(_QWORD *)parts;
  v3 = *((_QWORD *)parts + 1);
  if ( *(_QWORD *)parts != v3 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(volatile signed __int32 **)(v2 + 8);
      if ( v5 )
      {
        v6 = *((_DWORD *)v5 + 2);
        do
        {
          if ( !v6 )
            goto LABEL_23;
          v7 = v6;
          v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
        }
        while ( v7 != v6 );
        v8 = *(const RBX::Instance **)v2;
        if ( !*(_QWORD *)v2
          || (ConstWorkspaceIfInWorkspaceNotWorldRoot = RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(*(const RBX::Instance **)v2),
              (v10 = ConstWorkspaceIfInWorkspaceNotWorldRoot) == 0)
          || v4 && v4 != ConstWorkspaceIfInWorkspaceNotWorldRoot )
        {
          if ( _InterlockedSub(v5 + 2, 1u) )
            goto LABEL_23;
LABEL_12:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          goto LABEL_23;
        }
        px = v8[1].ancestryChangedSignal.head.px;
        v12 = *(_QWORD *)primitives;
        v13 = (__int64)(*((_QWORD *)primitives + 1) - *(_QWORD *)primitives) >> 3;
        if ( *((_QWORD *)primitives + 3) >= (unsigned __int64)(3 * v13) >> 2 )
        {
          RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>::rehash(primitives);
          v12 = *(_QWORD *)primitives;
          v13 = (__int64)(*((_QWORD *)primitives + 1) - *(_QWORD *)primitives) >> 3;
        }
        v14 = v13 - 1;
        v15 = (__int64)px + ((unsigned __int64)px >> 3);
        v16 = 0;
        while ( 1 )
        {
          v17 = v14 & v15;
          v18 = *(rbx::signals::slot_base **)(v12 + 8 * v17);
          if ( v18 == *((rbx::signals::slot_base **)primitives + 4) )
            break;
          if ( v18 != px )
          {
            v15 = v16 + v17 + 1;
            if ( ++v16 <= v14 )
              continue;
          }
          goto LABEL_22;
        }
        *(_QWORD *)(v12 + 8 * v17) = px;
        ++*((_QWORD *)primitives + 3);
LABEL_22:
        v4 = v10;
        if ( !_InterlockedSub(v5 + 2, 1u) )
          goto LABEL_12;
      }
LABEL_23:
      v2 += 16;
      if ( v2 == v3 )
        return v4;
    }
  }
  return 0;
}


// Address: 0x13ea7f0 | Name: _ZN3RBX13DragUtilities17breakFreeDistanceEv
float __cdecl RBX::DragUtilities::breakFreeDistance()
{
  __m128 v0; // xmm0
  float result; // xmm0_4

  v0 = _mm_cmpgt_ss((__m128)(unsigned int)dword_285C030, (__m128)0x3BA3D70Au);
  LODWORD(result) = _mm_andnot_ps(v0, (__m128)0x3BA3D70Au).m128_u32[0]
                  | COERCE_UNSIGNED_INT(0.5 * *(float *)&dword_285C030) & v0.m128_i32[0];
  return result;
}


// Address: 0x13ea820 | Name: _ZN3RBX13DragUtilities7getGridEv
RBX::Vector3 __cdecl RBX::DragUtilities::getGrid()
{
  __m128 v0; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v0 = (__m128)(unsigned int)dword_285C030;
  *(_QWORD *)&result.x = _mm_shuffle_ps(v0, v0, 224).m128_u64[0];
  result.z = v0.m128_f32[0];
  return result;
}


// Address: 0x13ea830 | Name: _ZN3RBX13DragUtilities17partsToPrimitivesERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERNS2_IPNS_9PrimitiveENS7_ISD_EEEE
void __fastcall RBX::DragUtilities::partsToPrimitives(
        const RBX::PartArray *parts,
        std::vector<RBX::Primitive *> *primitives)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbp
  boost::detail::sp_counted_base *v4; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v5; // rcx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  RBX::Primitive *px; // rax
  RBX::Primitive **v9; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> v11; // [rsp+0h] [rbp-48h] BYREF
  RBX::Primitive *__x; // [rsp+10h] [rbp-38h] BYREF

  v2 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    v3 = 0;
    do
    {
      v11.px = 0;
      v4 = *(boost::detail::sp_counted_base **)(v2 + 16 * v3 + 8);
      v11.pn.pi_ = v4;
      if ( v4 )
      {
        v5 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v3 + v2);
        use_count = v4->use_count_;
        while ( use_count )
        {
          v7 = use_count;
          use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
          if ( v7 == use_count )
          {
            v11.px = *v5;
            goto LABEL_9;
          }
        }
        v11.pn.pi_ = 0;
      }
LABEL_9:
      if ( RBX::PartInstance::nonNullInWorkspace(&v11) )
      {
        px = v11.px->primitive.px;
        __x = px;
        v9 = (RBX::Primitive **)*((_QWORD *)primitives + 1);
        if ( (unsigned __int64)v9 >= *((_QWORD *)primitives + 2) )
        {
          std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive *>(primitives, &__x);
        }
        else
        {
          *v9 = px;
          *((_QWORD *)primitives + 1) += 8LL;
        }
      }
      pi = v11.pn.pi_;
      if ( v11.pn.pi_ && !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      ++v3;
      v2 = *(_QWORD *)parts;
    }
    while ( v3 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
  }
}


// Address: 0x13ea9b0 | Name: _ZN3RBX13DragUtilities10pvsToPartsERKNSt3__16vectorIPNS_10PVInstanceENS1_9allocatorIS4_EEEERNS2_IN5boost8weak_ptrINS_12PartInstanceEEENS5_ISD_EEEE
void __fastcall RBX::DragUtilities::pvsToParts(
        const std::vector<RBX::PVInstance *> *pvInstances,
        RBX::PartArray *parts)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbx

  v2 = *(_QWORD *)pvInstances;
  if ( *((_QWORD *)pvInstances + 1) != *(_QWORD *)pvInstances )
  {
    v3 = 0;
    do
    {
      RBX::PartInstance::findPartDescendentsIncludingSelf(
        *(RBX::Instance **)(v2 + 8 * v3++),
        (std::vector<boost::weak_ptr<RBX::PartInstance>> *)parts);
      v2 = *(_QWORD *)pvInstances;
    }
    while ( v3 < (__int64)(*((_QWORD *)pvInstances + 1) - *(_QWORD *)pvInstances) >> 3 );
  }
  RBX::DragUtilities::removeDuplicateParts(parts);
}


// Address: 0x13eaa00 | Name: _ZN3RBX13DragUtilities20removeDuplicatePartsERNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::DragUtilities::removeDuplicateParts(RBX::PartArray *parts)
{
  __int64 v1; // r12
  __int64 v2; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v4; // r13
  __int64 v5; // rbx
  __int64 v6; // rbp
  unsigned __int64 v7; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v8; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v9; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v11; // rdx
  std::__tree_node_base<void *> *v12; // rax
  __int64 v13; // rcx
  std::__tree<boost::weak_ptr<RBX::PartInstance>> __first; // [rsp+8h] [rbp-50h] BYREF
  std::vector<boost::weak_ptr<RBX::PartInstance>> *v15; // [rsp+20h] [rbp-38h]

  v1 = *(_QWORD *)parts;
  v15 = (std::vector<boost::weak_ptr<RBX::PartInstance>> *)parts;
  v2 = *((_QWORD *)parts + 1);
  if ( (unsigned __int64)((v2 - v1) >> 4) < 2 )
    return;
  *(_OWORD *)&__first.__pair1_.__value_.__left_ = 0;
  __first.__begin_node_ = &__first.__pair1_.__value_;
  p_pair1 = &__first.__pair1_;
  if ( v2 == v1 )
    goto LABEL_25;
  v4 = 0;
  v5 = 0;
  while ( 2 )
  {
    v6 = 16 * v5;
    if ( !v4 )
    {
      v8 = &__first.__pair1_;
      v9 = &__first.__pair1_;
      if ( !__first.__pair1_.__value_.__left_ )
        goto LABEL_18;
      goto LABEL_23;
    }
    v7 = *(_QWORD *)(v1 + v6 + 8);
    v8 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4;
    v9 = &__first.__pair1_;
    while ( 1 )
    {
      left = v8[5].__value_.__left_;
      if ( v7 < (unsigned __int64)left )
        break;
      if ( (unsigned __int64)left >= v7
        || (v9 = v8 + 1,
            (v11 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v8[1].__value_.__left_) == 0) )
      {
        if ( v9->__value_.__left_ )
          goto LABEL_23;
        goto LABEL_18;
      }
LABEL_7:
      v8 = v11;
    }
    v11 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v8->__value_.__left_;
    v9 = v8;
    if ( v8->__value_.__left_ )
      goto LABEL_7;
    v9 = v8;
    if ( v8->__value_.__left_ )
      goto LABEL_23;
LABEL_18:
    v12 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v12[1].__left_ = *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)(v1 + 16 * v5);
    v13 = *(_QWORD *)(v1 + v6 + 8);
    v12[1].__right_ = (std::__tree_node_base<void *>::pointer)v13;
    if ( v13 )
      _InterlockedAdd((volatile signed __int32 *)(v13 + 12), 1u);
    *(_OWORD *)&v12->__left_ = 0;
    v12->__parent_ = &v8->__value_;
    v9->__value_.__left_ = v12;
    if ( __first.__begin_node_->__left_ )
    {
      __first.__begin_node_ = __first.__begin_node_->__left_;
      v12 = v9->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(__first.__pair1_.__value_.__left_, v12);
    ++__first.__pair3_.__value_;
    v1 = *(_QWORD *)v15;
    v2 = *((_QWORD *)v15 + 1);
LABEL_23:
    if ( ++v5 < (unsigned __int64)((v2 - v1) >> 4) )
    {
      v4 = __first.__pair1_.__value_.__left_;
      continue;
    }
    break;
  }
  p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)__first.__begin_node_;
LABEL_25:
  std::vector<boost::weak_ptr<RBX::PartInstance>>::assign<std::__tree_const_iterator<boost::weak_ptr<RBX::PartInstance>,std::__tree_node<boost::weak_ptr<RBX::PartInstance>,void *> *,long>>(
    v15,
    (std::__tree_const_iterator<boost::weak_ptr<RBX::PartInstance>,std::__tree_node<boost::weak_ptr<RBX::PartInstance>,void *> *,long>)p_pair1,
    (std::__tree_const_iterator<boost::weak_ptr<RBX::PartInstance>,std::__tree_node<boost::weak_ptr<RBX::PartInstance>,void *> *,long>)&__first.__pair1_);
  std::__tree<boost::weak_ptr<RBX::PartInstance>>::destroy(
    &__first,
    (std::__tree<boost::weak_ptr<RBX::PartInstance>>::__node_pointer)__first.__pair1_.__value_.__left_);
}


// Address: 0x13eabb0 | Name: _ZN3RBX13DragUtilities16instancesToPartsERKNSt3__16vectorIPNS_8InstanceENS1_9allocatorIS4_EEEERNS2_IN5boost8weak_ptrINS_12PartInstanceEEENS5_ISD_EEEE
void __fastcall RBX::DragUtilities::instancesToParts(
        const std::vector<RBX::Instance *> *instances,
        RBX::PartArray *parts)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbx

  v2 = *(_QWORD *)instances;
  if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
  {
    v3 = 0;
    do
    {
      RBX::PartInstance::findPartDescendentsIncludingSelf(
        *(RBX::Instance **)(v2 + 8 * v3++),
        (std::vector<boost::weak_ptr<RBX::PartInstance>> *)parts);
      v2 = *(_QWORD *)instances;
    }
    while ( v3 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
  }
  RBX::DragUtilities::removeDuplicateParts(parts);
}


// Address: 0x13eac00 | Name: _ZN3RBX13DragUtilities16instancesToPartsERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEERNS2_INS3_8weak_ptrINS_12PartInstanceEEENS7_ISE_EEEE
void __fastcall RBX::DragUtilities::instancesToParts(const RBX::Instances *instances, RBX::PartArray *parts)
{
  __int64 v2; // rax
  __int64 v3; // r12
  unsigned __int64 v4; // rbx

  v2 = *(_QWORD *)instances;
  if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      RBX::PartInstance::findPartDescendentsIncludingSelf(
        *(RBX::Instance **)(v2 + v3),
        (std::vector<boost::weak_ptr<RBX::PartInstance>> *)parts);
      ++v4;
      v2 = *(_QWORD *)instances;
      v3 += 16;
    }
    while ( v4 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 4 );
  }
  RBX::DragUtilities::removeDuplicateParts(parts);
}


// Address: 0x13eac60 | Name: _ZN3RBX13DragUtilities20notJoinedToOutsidersERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
bool __fastcall RBX::DragUtilities::notJoinedToOutsiders(const RBX::PartArray *parts)
{
  return 1;
}


// Address: 0x13eac70 | Name: _ZN3RBX13DragUtilities19unJoinFromOutsidersERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::DragUtilities::unJoinFromOutsiders(const RBX::PartArray *parts)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::WorldRoot *ConstWorkspaceIfInWorkspaceNotWorldRoot; // rax
  volatile signed __int32 *v6; // rbx
  RBX::Workspace *v7; // r15
  RBX::Instance *v8; // rdi
  signed __int64 v9; // r12
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  RBX::Instance *context[2]; // [rsp+0h] [rbp-58h] BYREF
  __int128 v14; // [rsp+10h] [rbp-48h]
  __int64 v15; // [rsp+20h] [rbp-38h]

  v1 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    context[0] = 0;
    v2 = *(_QWORD *)(v1 + 8);
    context[1] = (RBX::Instance *)v2;
    if ( v2 )
    {
      v3 = *(_DWORD *)(v2 + 8);
      while ( v3 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
        if ( v4 == v3 )
        {
          context[0] = *(RBX::Instance **)v1;
          goto LABEL_8;
        }
      }
      context[1] = 0;
    }
LABEL_8:
    if ( RBX::PartInstance::nonNullInWorkspace((const boost::shared_ptr<RBX::PartInstance> *)context) )
    {
      ConstWorkspaceIfInWorkspaceNotWorldRoot = RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(context[0]);
      if ( ConstWorkspaceIfInWorkspaceNotWorldRoot )
        RBX::WorldRoot::setGatherWeldReEnableInfo(ConstWorkspaceIfInWorkspaceNotWorldRoot, 1);
    }
    v6 = (volatile signed __int32 *)context[1];
    if ( context[1] )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&context[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  v14 = 0;
  *(_OWORD *)context = 0;
  v15 = 0;
  v7 = RBX::DragUtilities::partsToPrimitives(
         parts,
         (RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)context);
  if ( v7 )
  {
    v8 = context[0];
    v9 = (char *)context[1] - (char *)context[0];
    if ( context[1] == context[0] )
    {
      v10 = v9 >> 3;
      v11 = 0;
      if ( !v10 )
        goto LABEL_29;
    }
    else
    {
      v10 = v9 >> 3;
      v11 = 0;
      do
      {
        if ( *((_QWORD *)&context[0]->_vptr$EventSource + v11) != v15 )
          break;
        ++v11;
      }
      while ( v11 < v10 );
      if ( v11 == v10 )
        goto LABEL_29;
    }
    do
    {
      RBX::WorldRoot::destroyAutoJoints(
        v7,
        *((RBX::Primitive **)&v8->_vptr$EventSource + v11),
        (RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)context,
        1,
        1);
      v8 = context[0];
      v12 = v11 + 1;
      do
      {
        v11 = v12;
        if ( v12 >= ((char *)context[1] - (char *)context[0]) >> 3 )
          break;
        ++v12;
      }
      while ( *((_QWORD *)&context[0]->_vptr$EventSource + v11) == v15 );
    }
    while ( v10 != v11 );
LABEL_29:
    if ( !v8 )
      return;
    goto LABEL_30;
  }
  v8 = context[0];
  if ( context[0] )
  {
LABEL_30:
    context[1] = v8;
    operator delete(v8);
  }
}


// Address: 0x13eae90 | Name: _ZN3RBX13DragUtilities15joinToOutsidersERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEENS_15AutoJoinContextE
void __fastcall RBX::DragUtilities::joinToOutsiders(const RBX::PartArray *parts, RBX::AutoJoinContext context)
{
  __int64 v3; // rcx
  boost::detail::sp_counted_base *v4; // rdx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  RBX::WorldRoot *ConstWorkspaceIfInWorkspaceNotWorldRoot; // rax
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Workspace *v9; // r12
  boost::detail::sp_counted_base *px; // rdi
  signed __int64 v11; // rbp
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rbx
  RBX::Workspace *v14; // r12
  RBX::PartInstance **v15; // rcx
  signed __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rsi
  void *ptr[2]; // [rsp+0h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+10h] [rbp-B8h]
  __int64 v23; // [rsp+20h] [rbp-A8h]
  boost::shared_ptr<RBX::PartInstance> v24; // [rsp+30h] [rbp-98h] BYREF
  __int128 v25; // [rsp+40h] [rbp-88h]
  __int64 v26; // [rsp+50h] [rbp-78h]
  __int64 v27; // [rsp+80h] [rbp-48h]
  __int64 v28; // [rsp+88h] [rbp-40h]

  v3 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    v24.px = 0;
    v4 = *(boost::detail::sp_counted_base **)(v3 + 8);
    v24.pn.pi_ = v4;
    if ( v4 )
    {
      use_count = v4->use_count_;
      while ( use_count )
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
        if ( v6 == use_count )
        {
          v24.px = *(boost::shared_ptr<RBX::PartInstance>::element_type **)v3;
          goto LABEL_8;
        }
      }
      v24.pn.pi_ = 0;
    }
LABEL_8:
    if ( RBX::PartInstance::nonNullInWorkspace(&v24) )
    {
      ConstWorkspaceIfInWorkspaceNotWorldRoot = RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(v24.px);
      if ( ConstWorkspaceIfInWorkspaceNotWorldRoot )
        RBX::WorldRoot::reEnableWeldConstraints(ConstWorkspaceIfInWorkspaceNotWorldRoot);
    }
    pi = v24.pn.pi_;
    if ( v24.pn.pi_ )
    {
      if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  if ( !stru_2A57098.value )
  {
    if ( !byte_285C04A )
      return;
    v25 = 0;
    v24 = 0;
    v26 = 0;
    v9 = RBX::DragUtilities::partsInWorkspaceNotWorldRoot(
           parts,
           (RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *)&v24);
    if ( !v9 )
    {
      px = (boost::detail::sp_counted_base *)v24.px;
      if ( !v24.px )
        return;
LABEL_42:
      v24.pn.pi_ = px;
LABEL_54:
      operator delete(px);
      return;
    }
    px = (boost::detail::sp_counted_base *)v24.px;
    v11 = (char *)v24.pn.pi_ - (char *)v24.px;
    if ( v24.pn.pi_ == (boost::detail::sp_counted_base *)v24.px )
    {
      v12 = v11 >> 3;
      v13 = 0;
      if ( !v12 )
        goto LABEL_41;
    }
    else
    {
      v12 = v11 >> 3;
      v13 = 0;
      do
      {
        if ( *((_QWORD *)&v24.px->_vptr$EventSource + v13) != v26 )
          break;
        ++v13;
      }
      while ( v13 < v12 );
      if ( v13 == v12 )
        goto LABEL_41;
    }
    do
    {
      RBX::WorldRoot::createAutoJoints(
        v9,
        *((RBX::PartInstance **)&px->_vptr$sp_counted_base + v13),
        (RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *)&v24,
        0,
        context);
      px = (boost::detail::sp_counted_base *)v24.px;
      v19 = v13 + 1;
      do
      {
        v13 = v19;
        if ( v19 >= ((char *)v24.pn.pi_ - (char *)v24.px) >> 3 )
          break;
        ++v19;
      }
      while ( *((_QWORD *)&v24.px->_vptr$EventSource + v13) == v26 );
    }
    while ( v12 != v13 );
LABEL_41:
    if ( !px )
      return;
    goto LABEL_42;
  }
  if ( !stru_2A1E9B0.value )
  {
    if ( !byte_285C048 )
      return;
LABEL_26:
    v22 = 0;
    *(_OWORD *)ptr = 0;
    v23 = 0;
    v14 = RBX::DragUtilities::partsInWorkspaceNotWorldRoot(
            parts,
            (RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *)ptr);
    if ( !v14 )
    {
LABEL_52:
      px = (boost::detail::sp_counted_base *)ptr[0];
      if ( !ptr[0] )
        return;
      ptr[1] = ptr[0];
      goto LABEL_54;
    }
    RBX::ManualJointHelper::ManualJointHelper((RBX::ManualJointHelper *)&v24);
    RBX::ManualJointHelper::setSelectedPrimitives((RBX::ManualJointHelper *)&v24, parts);
    RBX::ManualJointHelper::setWorkspace((RBX::ManualJointHelper *)&v24, v14);
    RBX::ManualJointHelper::findPermissibleJointSurfacePairsForArrowTool(
      (RBX::ManualJointHelper *)&v24,
      (RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *)ptr);
    if ( (unsigned int)((unsigned __int64)(v28 - v27) >> 3) )
    {
      RBX::ManualJointHelper::createJoints((RBX::ManualJointHelper *)&v24);
      v15 = (RBX::PartInstance **)ptr[0];
      v16 = (char *)ptr[1] - (char *)ptr[0];
      if ( ptr[1] == ptr[0] )
      {
        v17 = v16 >> 3;
        v18 = 0;
        if ( !v17 )
          goto LABEL_51;
      }
      else
      {
        v17 = v16 >> 3;
        v18 = 0;
        do
        {
          if ( *((_QWORD *)ptr[0] + v18) != v23 )
            break;
          ++v18;
        }
        while ( v18 < v17 );
        if ( v18 == v17 )
          goto LABEL_51;
      }
      do
      {
        RBX::WorldRoot::createAutoJointsRotateOnly(
          v14,
          v15[v18],
          (RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *)ptr,
          0,
          context);
        v15 = (RBX::PartInstance **)ptr[0];
        v20 = v18 + 1;
        do
        {
          v18 = v20;
          if ( v20 >= ((char *)ptr[1] - (char *)ptr[0]) >> 3 )
            break;
          ++v20;
        }
        while ( *((_QWORD *)ptr[0] + v18) == v23 );
      }
      while ( v17 != v18 );
    }
LABEL_51:
    RBX::ManualJointHelper::~ManualJointHelper((RBX::ManualJointHelper *)&v24);
    goto LABEL_52;
  }
  if ( context == RBX::AutoJoinContext::ExplicitApi || byte_285C048 )
    goto LABEL_26;
}


// Address: 0x13eb280 | Name: _ZN3RBX13DragUtilities6unJoinERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::DragUtilities::unJoin(const RBX::PartArray *parts)
{
  __int64 v1; // rcx
  unsigned __int64 v2; // r12
  boost::detail::sp_counted_base *v3; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v4; // rcx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-30h] BYREF

  v1 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    v2 = 0;
    do
    {
      part.px = 0;
      v3 = *(boost::detail::sp_counted_base **)(v1 + 16 * v2 + 8);
      part.pn.pi_ = v3;
      if ( v3 )
      {
        v4 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v2 + v1);
        use_count = v3->use_count_;
        while ( use_count )
        {
          v6 = use_count;
          use_count = _InterlockedCompareExchange(&v3->use_count_, use_count + 1, use_count);
          if ( v6 == use_count )
          {
            part.px = *v4;
            goto LABEL_9;
          }
        }
        part.pn.pi_ = 0;
      }
LABEL_9:
      if ( RBX::PartInstance::nonNullInWorkspace(&part) )
        (*((void (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *))part.px->_vptr$EventSource + 73))(part.px);
      pi = part.pn.pi_;
      if ( part.pn.pi_ && !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      ++v2;
      v1 = *(_QWORD *)parts;
    }
    while ( v2 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
  }
}


// Address: 0x13eb3c0 | Name: _ZN3RBX13DragUtilities4joinERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEENS_15AutoJoinContextE
void __fastcall RBX::DragUtilities::join(const RBX::PartArray *parts, RBX::AutoJoinContext context)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbx
  boost::detail::sp_counted_base *v4; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v5; // rcx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::PartInstance> v9; // [rsp+0h] [rbp-38h] BYREF

  if ( stru_2A57098.value )
  {
    if ( !byte_285C048 )
      return;
  }
  else if ( !byte_285C04A )
  {
    return;
  }
  v2 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    v3 = 0;
    do
    {
      v9.px = 0;
      v4 = *(boost::detail::sp_counted_base **)(v2 + 16 * v3 + 8);
      v9.pn.pi_ = v4;
      if ( v4 )
      {
        v5 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v3 + v2);
        use_count = v4->use_count_;
        while ( use_count )
        {
          v7 = use_count;
          use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
          if ( v7 == use_count )
          {
            v9.px = *v5;
            goto LABEL_13;
          }
        }
        v9.pn.pi_ = 0;
      }
LABEL_13:
      if ( RBX::PartInstance::nonNullInWorkspace(&v9) )
        (*((void (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *, _QWORD))v9.px->_vptr$EventSource
         + 71))(
          v9.px,
          (unsigned int)context);
      pi = v9.pn.pi_;
      if ( v9.pn.pi_ && !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      ++v3;
      v2 = *(_QWORD *)parts;
    }
    while ( v3 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
  }
}


// Address: 0x13eb550 | Name: _ZN3RBX13DragUtilities11setDraggingERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::DragUtilities::setDragging(const RBX::PartArray *parts)
{
  __int64 v1; // rcx
  unsigned __int64 v2; // r12
  boost::detail::sp_counted_base *v3; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v4; // rcx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-30h] BYREF

  v1 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    v2 = 0;
    do
    {
      part.px = 0;
      v3 = *(boost::detail::sp_counted_base **)(v1 + 16 * v2 + 8);
      part.pn.pi_ = v3;
      if ( v3 )
      {
        v4 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v2 + v1);
        use_count = v3->use_count_;
        while ( use_count )
        {
          v6 = use_count;
          use_count = _InterlockedCompareExchange(&v3->use_count_, use_count + 1, use_count);
          if ( v6 == use_count )
          {
            part.px = *v4;
            goto LABEL_9;
          }
        }
        part.pn.pi_ = 0;
      }
LABEL_9:
      if ( RBX::PartInstance::nonNullInWorkspace(&part) )
      {
        RBX::PartInstance::setDragging(part.px, 1);
        RBX::PartInstance::setNetworkIsSleeping(part.px, 0);
      }
      pi = part.pn.pi_;
      if ( part.pn.pi_ && !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      ++v2;
      v1 = *(_QWORD *)parts;
    }
    while ( v2 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
  }
}


// Address: 0x13eb6a0 | Name: _ZN3RBX13DragUtilities12stopDraggingERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::DragUtilities::stopDragging(const RBX::PartArray *parts)
{
  __int64 v1; // rcx
  unsigned __int64 v3; // r13
  boost::detail::sp_counted_base *v4; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type **v5; // rcx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rdi
  boost::shared_ptr<RBX::PartInstance>::element_type *v9; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> v11; // [rsp+0h] [rbp-48h] BYREF
  __int64 v12; // [rsp+10h] [rbp-38h] BYREF
  int v13; // [rsp+18h] [rbp-30h]

  v1 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
  {
    v3 = 0;
    do
    {
      v11.px = 0;
      v4 = *(boost::detail::sp_counted_base **)(v1 + 16 * v3 + 8);
      v11.pn.pi_ = v4;
      if ( v4 )
      {
        v5 = (boost::shared_ptr<RBX::PartInstance>::element_type **)(16 * v3 + v1);
        use_count = v4->use_count_;
        while ( use_count )
        {
          v7 = use_count;
          use_count = _InterlockedCompareExchange(&v4->use_count_, use_count + 1, use_count);
          if ( v7 == use_count )
          {
            v11.px = *v5;
            goto LABEL_9;
          }
        }
        v11.pn.pi_ = 0;
      }
LABEL_9:
      if ( RBX::PartInstance::nonNullInWorkspace(&v11) )
      {
        RBX::PartInstance::setDragging(v11.px, 0);
        if ( *((_QWORD *)parts + 1) - *(_QWORD *)parts == 16 )
        {
          px = v11.px;
          _mm_storel_ps((double *)&v12, (__m128)0LL);
          v13 = 0;
          (*((void (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *, __int64 *))px->_vptr$EventSource
           + 63))(
            px,
            &v12);
          v9 = v11.px;
          _mm_storel_ps((double *)&v12, (__m128)0LL);
          v13 = 0;
          (*((void (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *, __int64 *))v9->_vptr$EventSource
           + 64))(
            v9,
            &v12);
        }
      }
      pi = v11.pn.pi_;
      if ( v11.pn.pi_ && !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      ++v3;
      v1 = *(_QWORD *)parts;
    }
    while ( v3 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
  }
}


// Address: 0x13eb840 | Name: _ZN3RBX13DragUtilities11alignToGridEPNS_12PartInstanceE
void __fastcall RBX::DragUtilities::alignToGrid(RBX::PartInstance *part)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  G3D::Matrix3 v2; // [rsp+0h] [rbp-78h] BYREF
  __int64 v3; // [rsp+24h] [rbp-54h] BYREF
  float v4; // [rsp+2Ch] [rbp-4Ch]
  G3D::Matrix3 v5; // [rsp+38h] [rbp-40h] BYREF
  __int64 v6; // [rsp+5Ch] [rbp-1Ch]
  float v7; // [rsp+64h] [rbp-14h]

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  _mm_storel_ps((double *)&v3, (__m128)0LL);
  v4 = 0.0;
  RBX::Math::snapToGrid((RBX::Math *)&v5, CoordinateFrame, 0.0099999998);
  v2 = v5;
  v3 = v6;
  v4 = v7;
  if ( *(float *)&v6 != CoordinateFrame->translation.x
    || *((float *)&v3 + 1) != CoordinateFrame->translation.y
    || v4 != CoordinateFrame->translation.z
    || !G3D::Matrix3::operator==(&v2, &CoordinateFrame->rotation) )
  {
    (*((void (__fastcall **)(RBX::PartInstance *, G3D::Matrix3 *))part->_vptr$EventSource + 62))(part, &v2);
  }
}


// Address: 0x13eb910 | Name: _ZN3RBX13DragUtilities11moveByDeltaEPNS_12PartInstanceERKN3G3D7Vector3Eb
void __fastcall RBX::DragUtilities::moveByDelta(RBX::PartInstance *part, const RBX::Vector3 *delta, bool snapToWorld)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __m128 x_low; // xmm6
  __m128 y_low; // xmm4
  __m128 z_low; // xmm2
  float v9; // xmm5_4
  float v10; // xmm1_4
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  __m128 v13; // rt1
  __m128 v14; // xmm1
  __m128 v15; // xmm1
  __m128 v16; // xmm0
  __m128 v17; // rt1
  __m128 v18; // xmm5
  float v19; // xmm1_4
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  __m128 v22; // rt1
  __m128 v23; // xmm1
  float v24; // [rsp+0h] [rbp-98h]
  float v25; // [rsp+0h] [rbp-98h]
  __m128 v26; // [rsp+10h] [rbp-88h]
  float v27; // [rsp+10h] [rbp-88h]
  _OWORD v28[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v29; // [rsp+40h] [rbp-58h]
  __m128 v30; // [rsp+50h] [rbp-48h]
  __m128 v31; // [rsp+60h] [rbp-38h]
  __m128 v32; // [rsp+70h] [rbp-28h]

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v29 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v28[1] = v5;
  v28[0] = v4;
  x_low = (__m128)LODWORD(delta->x);
  x_low.m128_f32[0] = x_low.m128_f32[0] + *((float *)&v29 + 1);
  DWORD1(v29) = x_low.m128_i32[0];
  y_low = (__m128)LODWORD(delta->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] + *((float *)&v29 + 2);
  DWORD2(v29) = y_low.m128_i32[0];
  z_low = (__m128)LODWORD(delta->z);
  z_low.m128_f32[0] = z_low.m128_f32[0] + *((float *)&v29 + 3);
  HIDWORD(v29) = z_low.m128_i32[0];
  v9 = 0.0;
  v10 = 0.0;
  v31 = z_low;
  v26 = y_low;
  if ( fabs(x_low.m128_f32[0]) >= 0.0000099999997 )
  {
    v11 = x_low;
    v11.m128_f32[0] = x_low.m128_f32[0] * 1000000.0;
    v32 = v11;
    v30 = x_low;
    v24 = ceilf((float)(x_low.m128_f32[0] * 1000000.0) + -0.5);
    v12 = v11;
    v12.m128_f32[0] = floorf((float)(x_low.m128_f32[0] * 1000000.0) + 0.5);
    v9 = 0.0;
    y_low = v26;
    z_low = v31;
    v13.m128_i32[0] = x_low.m128_i32[0];
    v14 = _mm_cmplt_ss((__m128)0LL, v13);
    v10 = COERCE_FLOAT(_mm_andnot_ps(v14, v12).m128_u32[0] | LODWORD(v24) & v14.m128_i32[0]) / 1000000.0;
  }
  *((float *)&v29 + 1) = v10;
  if ( fabs(y_low.m128_f32[0]) >= 0.0000099999997 )
  {
    v15 = y_low;
    v15.m128_f32[0] = y_low.m128_f32[0] * 1000000.0;
    v30 = v15;
    v25 = ceilf((float)(y_low.m128_f32[0] * 1000000.0) + -0.5);
    v16 = v15;
    v16.m128_f32[0] = floorf(v15.m128_f32[0] + 0.5);
    z_low = v31;
    v17.m128_i32[0] = v26.m128_i32[0];
    v18 = _mm_cmplt_ss((__m128)0LL, v17);
    v9 = COERCE_FLOAT(_mm_andnot_ps(v18, v16).m128_u32[0] | LODWORD(v25) & v18.m128_i32[0]) / 1000000.0;
  }
  *((float *)&v29 + 2) = v9;
  v19 = 0.0;
  if ( fabs(z_low.m128_f32[0]) >= 0.0000099999997 )
  {
    v20 = z_low;
    v20.m128_f32[0] = z_low.m128_f32[0] * 1000000.0;
    v27 = ceilf((float)(z_low.m128_f32[0] * 1000000.0) + -0.5);
    v21 = v20;
    v21.m128_f32[0] = floorf((float)(z_low.m128_f32[0] * 1000000.0) + 0.5);
    v22.m128_i32[0] = v31.m128_i32[0];
    v23 = _mm_cmplt_ss((__m128)0LL, v22);
    v19 = COERCE_FLOAT(_mm_andnot_ps(v23, v21).m128_u32[0] | LODWORD(v27) & v23.m128_i32[0]) / 1000000.0;
  }
  *((float *)&v29 + 3) = v19;
  (*((void (__fastcall **)(RBX::PartInstance *, _OWORD *))part->_vptr$EventSource + 62))(part, v28);
}


// Address: 0x13ebb10 | Name: _ZN3RBX13DragUtilities15sanitizeVector3ERN3G3D7Vector3E
void __fastcall RBX::DragUtilities::sanitizeVector3(RBX::Vector3 *vector)
{
  float x; // xmm4_4
  float v2; // xmm3_4
  float v3; // xmm1_4
  __m128 x_low; // xmm1
  __m128 v5; // xmm0
  __m128 v6; // rt1
  __m128 v7; // xmm1
  float y; // xmm1_4
  __m128 y_low; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // rt1
  __m128 v12; // xmm3
  float z; // xmm3_4
  float v14; // xmm1_4
  __m128 z_low; // xmm1
  __m128 v16; // xmm0
  __m128 v17; // rt1
  __m128 v18; // xmm1
  float v19; // [rsp+10h] [rbp-28h]
  float v20; // [rsp+10h] [rbp-28h]
  float v21; // [rsp+10h] [rbp-28h]
  float v22; // [rsp+20h] [rbp-18h]

  x = vector->x;
  v2 = 0.0;
  v3 = 0.0;
  if ( fabs(vector->x) >= 0.0000099999997 )
  {
    x_low = (__m128)LODWORD(vector->x);
    x_low.m128_f32[0] = x * 1000000.0;
    v22 = vector->x;
    v19 = ceilf((float)(x * 1000000.0) + -0.5);
    v5 = x_low;
    v5.m128_f32[0] = floorf(x_low.m128_f32[0] + 0.5);
    v2 = 0.0;
    v6.m128_f32[0] = v22;
    v7 = _mm_cmplt_ss((__m128)0LL, v6);
    v3 = COERCE_FLOAT(_mm_andnot_ps(v7, v5).m128_u32[0] | LODWORD(v19) & v7.m128_i32[0]) / 1000000.0;
  }
  vector->x = v3;
  y = vector->y;
  if ( fabs(y) >= 0.0000099999997 )
  {
    y_low = (__m128)LODWORD(vector->y);
    y_low.m128_f32[0] = y * 1000000.0;
    v20 = ceilf((float)(y * 1000000.0) + -0.5);
    v10 = y_low;
    v10.m128_f32[0] = floorf((float)(y * 1000000.0) + 0.5);
    v11.m128_f32[0] = y;
    v12 = _mm_cmplt_ss((__m128)0LL, v11);
    v2 = COERCE_FLOAT(_mm_andnot_ps(v12, v10).m128_u32[0] | LODWORD(v20) & v12.m128_i32[0]) / 1000000.0;
  }
  vector->y = v2;
  z = vector->z;
  v14 = 0.0;
  if ( fabs(z) >= 0.0000099999997 )
  {
    z_low = (__m128)LODWORD(vector->z);
    z_low.m128_f32[0] = z * 1000000.0;
    v21 = ceilf((float)(z * 1000000.0) + -0.5);
    v16 = z_low;
    v16.m128_f32[0] = floorf((float)(z * 1000000.0) + 0.5);
    v17.m128_f32[0] = z;
    v18 = _mm_cmplt_ss((__m128)0LL, v17);
    v14 = COERCE_FLOAT(_mm_andnot_ps(v18, v16).m128_u32[0] | LODWORD(v21) & v18.m128_i32[0]) / 1000000.0;
  }
  vector->z = v14;
}


// Address: 0x13ebca0 | Name: _ZN3RBX13DragUtilities5cleanEPNS_12PartInstanceE
void __fastcall RBX::DragUtilities::clean(RBX::PartInstance *part)
{
  if ( RBX::PartInstance::aligned(part, 0) )
    RBX::DragUtilities::alignToGrid(part);
}


// Address: 0x13ebcc0 | Name: _ZN3RBX13DragUtilities5cleanERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::DragUtilities::clean(const RBX::PartArray *parts)
{
  __int64 v1; // rcx
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *v5; // r14

  v1 = *(_QWORD *)parts;
  if ( *((_QWORD *)parts + 1) - *(_QWORD *)parts == 16 )
  {
    v2 = *(volatile signed __int32 **)(v1 + 8);
    if ( v2 )
    {
      v3 = *((_DWORD *)v2 + 2);
      while ( v3 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
        if ( v4 == v3 )
        {
          v5 = *(RBX::PartInstance **)v1;
          if ( *(_QWORD *)v1 && RBX::PartInstance::aligned(*(const RBX::PartInstance **)v1, 0) )
            RBX::DragUtilities::alignToGrid(v5);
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


// Address: 0x13ebd70 | Name: _ZN3RBX13DragUtilities4moveERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEEN3G3D15CoordinateFrameESD_
void __fastcall RBX::DragUtilities::move(__int64 *parts, RBX::CoordinateFrame from, RBX::CoordinateFrame to)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // r12
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v10; // xmm0_4
  G3D::Matrix3 v11; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+24h] [rbp-94h] BYREF
  float v13; // [rsp+2Ch] [rbp-8Ch]
  G3D::Matrix3 v14; // [rsp+30h] [rbp-88h] BYREF
  G3D::CoordinateFrame v15; // [rsp+58h] [rbp-60h] BYREF

  v3 = *parts;
  if ( parts[1] != *parts )
  {
    v4 = 0;
    do
    {
      v5 = *(volatile signed __int32 **)(v3 + 16 * v4 + 8);
      if ( v5 )
      {
        v6 = *((_DWORD *)v5 + 2);
        while ( v6 )
        {
          v7 = v6;
          v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
          if ( v7 == v6 )
          {
            v8 = *(_QWORD *)(v3 + 16 * v4);
            if ( v8 )
            {
              CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)(v3 + 16 * v4));
              G3D::CoordinateFrame::toObjectSpace(&v15, &from, CoordinateFrame);
              RBX::Math::orthonormalizeIfNecessary(&v15.rotation);
              G3D::Matrix3::operator*(&v14, &to.rotation, &v15.rotation);
              v10 = (float)((float)(v15.translation.z * to.rotation.elt[2][2])
                          + (float)((float)(v15.translation.y * to.rotation.elt[2][1])
                                  + (float)(v15.translation.x * to.rotation.elt[2][0])))
                  + to.translation.z;
              v11 = v14;
              _mm_storel_ps(
                (double *)&v12,
                _mm_add_ps(
                  (__m128)*(unsigned __int64 *)&to.translation.x,
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)LODWORD(v15.translation.z), (__m128)LODWORD(v15.translation.z), 224),
                      _mm_unpacklo_ps((__m128)LODWORD(to.rotation.elt[0][2]), (__m128)LODWORD(to.rotation.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(v15.translation.y), (__m128)LODWORD(v15.translation.y), 224),
                        _mm_unpacklo_ps((__m128)LODWORD(to.rotation.elt[0][1]), (__m128)LODWORD(to.rotation.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(v15.translation.x), (__m128)LODWORD(v15.translation.x), 224),
                        _mm_unpacklo_ps((__m128)LODWORD(to.rotation.elt[0][0]), (__m128)LODWORD(to.rotation.elt[1][0])))))));
              v13 = v10;
              (*(void (__fastcall **)(__int64, G3D::Matrix3 *))(*(_QWORD *)v8 + 496LL))(v8, &v11);
            }
            if ( !_InterlockedSub(v5 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
              if ( !_InterlockedSub(v5 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
            }
            break;
          }
        }
      }
      ++v4;
      v3 = *parts;
    }
    while ( v4 < (parts[1] - *parts) >> 4 );
  }
}


// Address: 0x13ebf80 | Name: _ZN3RBX13DragUtilities5move2ERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEEN3G3D15CoordinateFrameESD_
void __fastcall RBX::DragUtilities::move2(__int64 *parts, RBX::CoordinateFrame from, RBX::CoordinateFrame to)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // r12
  volatile signed __int32 *v5; // rbx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 v8; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v10; // xmm0_4
  G3D::Matrix3 v11; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+24h] [rbp-94h] BYREF
  float v13; // [rsp+2Ch] [rbp-8Ch]
  G3D::Matrix3 v14; // [rsp+30h] [rbp-88h] BYREF
  G3D::CoordinateFrame v15; // [rsp+58h] [rbp-60h] BYREF

  v3 = *parts;
  if ( parts[1] != *parts )
  {
    v4 = 0;
    do
    {
      v5 = *(volatile signed __int32 **)(v3 + 16 * v4 + 8);
      if ( v5 )
      {
        v6 = *((_DWORD *)v5 + 2);
        while ( v6 )
        {
          v7 = v6;
          v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
          if ( v7 == v6 )
          {
            v8 = *(_QWORD *)(v3 + 16 * v4);
            if ( v8 )
            {
              CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)(v3 + 16 * v4));
              G3D::CoordinateFrame::toObjectSpace(&v15, &from, CoordinateFrame);
              G3D::Matrix3::operator*(&v14, &to.rotation, &v15.rotation);
              v10 = (float)((float)(v15.translation.z * to.rotation.elt[2][2])
                          + (float)((float)(v15.translation.y * to.rotation.elt[2][1])
                                  + (float)(v15.translation.x * to.rotation.elt[2][0])))
                  + to.translation.z;
              v11 = v14;
              _mm_storel_ps(
                (double *)&v12,
                _mm_add_ps(
                  (__m128)*(unsigned __int64 *)&to.translation.x,
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)LODWORD(v15.translation.z), (__m128)LODWORD(v15.translation.z), 224),
                      _mm_unpacklo_ps((__m128)LODWORD(to.rotation.elt[0][2]), (__m128)LODWORD(to.rotation.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(v15.translation.y), (__m128)LODWORD(v15.translation.y), 224),
                        _mm_unpacklo_ps((__m128)LODWORD(to.rotation.elt[0][1]), (__m128)LODWORD(to.rotation.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(v15.translation.x), (__m128)LODWORD(v15.translation.x), 224),
                        _mm_unpacklo_ps((__m128)LODWORD(to.rotation.elt[0][0]), (__m128)LODWORD(to.rotation.elt[1][0])))))));
              v13 = v10;
              (*(void (__fastcall **)(__int64, G3D::Matrix3 *))(*(_QWORD *)v8 + 496LL))(v8, &v11);
            }
            if ( !_InterlockedSub(v5 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
              if ( !_InterlockedSub(v5 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
            }
            break;
          }
        }
      }
      ++v4;
      v3 = *parts;
    }
    while ( v4 < (parts[1] - *parts) >> 4 );
  }
}


// Address: 0x13ec190 | Name: _ZN3RBX13DragUtilities6toGridERKN3G3D7Vector3ES4_
RBX::Vector3 __fastcall RBX::DragUtilities::toGrid(const RBX::Vector3 *point, const RBX::Vector3 *grid)
{
  __m128 v2; // xmm0
  RBX::Vector3 v3; // [rsp+8h] [rbp-10h] BYREF

  if ( grid->x == 0.0 && grid->y == 0.0 && grid->z == 0.0 )
  {
    v2 = (__m128)(unsigned int)dword_285C030;
    _mm_storel_ps((double *)&v3.x, _mm_shuffle_ps(v2, v2, 224));
    LODWORD(v3.z) = v2.m128_i32[0];
    grid = &v3;
  }
  return RBX::Math::toGrid(point, grid);
}


// Address: 0x13ec1f0 | Name: _ZN3RBX13DragUtilities14computeExtentsERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
RBX::Extents *__fastcall RBX::DragUtilities::computeExtents(
        RBX::Extents *__return_ptr retstr,
        const RBX::PartArray *parts)
{
  void *ptr[2]; // [rsp+0h] [rbp-18h] BYREF

  *(_OWORD *)ptr = 0;
  RBX::DragUtilities::partsToPrimitives(parts, (G3D::Array<RBX::Primitive *,10,32> *)ptr);
  RBX::Dragger::computeExtents(retstr, (const G3D::Array<RBX::Primitive *,10,32> *)ptr);
  RBX::Memory::deallocate(ptr[0]);
  return retstr;
}


// Address: 0x13ec250 | Name: _ZN3RBX13DragUtilities13getPrimitivesEPKNS_8InstanceERNSt3__16vectorIPNS_9PrimitiveENS4_9allocatorIS7_EEEE
// attributes: thunk
void __fastcall RBX::DragUtilities::getPrimitives(
        const RBX::Instance *instance,
        std::vector<RBX::Primitive *> *primitives)
{
  RBX::DragUtilities::getPrimitivesConst(instance, primitives);
}


// Address: 0x13ec260 | Name: _ZN3RBX13DragUtilities18getPrimitivesConstEPKNS_8InstanceERNSt3__16vectorIPKNS_9PrimitiveENS4_9allocatorIS8_EEEE
void __fastcall RBX::DragUtilities::getPrimitivesConst(
        const RBX::Instance *instance,
        std::vector<const RBX::Primitive *> *primitives)
{
  const RBX::Primitive *v2; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *px; // rax
  rbx::signals::slot_base **v6; // rcx
  __int64 v7; // r12
  unsigned __int64 i; // rbx
  _QWORD *v9; // rax
  const RBX::Primitive *v10; // [rsp+0h] [rbp-28h] BYREF

  v10 = v2;
  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( (*((unsigned __int8 (__fastcall **)(const RBX::Instance *))instance->_vptr$EventSource + 46))(instance) )
      {
        px = instance[1].ancestryChangedSignal.head.px;
        v10 = (const RBX::Primitive *)px;
        v6 = (rbx::signals::slot_base **)*((_QWORD *)primitives + 1);
        if ( (unsigned __int64)v6 >= *((_QWORD *)primitives + 2) )
        {
          std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const*>(primitives, &v10);
        }
        else
        {
          *v6 = px;
          *((_QWORD *)primitives + 1) += 8LL;
        }
      }
    }
  }
  v7 = 0;
  for ( i = 0; ; ++i )
  {
    v9 = instance->children.object.px;
    if ( !v9 || i >= (__int64)(v9[1] - *v9) >> 4 )
      break;
    RBX::DragUtilities::getPrimitivesConst(*(const RBX::Instance **)(*v9 + v7), primitives);
    v7 += 16;
  }
}


// Address: 0x13ec340 | Name: _ZN3RBX13DragUtilities18getDraggerGridSizeEv
float __cdecl RBX::DragUtilities::getDraggerGridSize()
{
  return *(float *)&dword_285C030;
}


// Address: 0x13ec350 | Name: _ZN3RBX13DragUtilities18getRotateIncrementEv
float __cdecl RBX::DragUtilities::getRotateIncrement()
{
  return *(float *)&dword_285C034;
}


// Address: 0x13ec390 | Name: _ZN3RBX13DragUtilities18setRotateIncrementEf
void __fastcall RBX::DragUtilities::setRotateIncrement(float a1, float rotateIncrement)
{
  dword_285C034 = LODWORD(a1);
}


// Address: 0x13ec3a0 | Name: _ZN3RBX13DragUtilities11toLocalGridERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::DragUtilities::toLocalGrid(const RBX::Vector3 *deltaIn)
{
  __m128 v1; // xmm1
  __m128 v2; // xmm1
  G3D::Vector3 v5; // [rsp+0h] [rbp-18h] BYREF
  float v6; // [rsp+10h] [rbp-8h]
  float v7; // [rsp+14h] [rbp-4h]
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( *(float *)&dword_2859438 >= *(float *)&dword_285C030 )
  {
    *(_QWORD *)&result.x = *(_QWORD *)&deltaIn->x;
    result.z = deltaIn->z;
  }
  else
  {
    v5 = *deltaIn;
    v7 = *(float *)&dword_285C030;
    v1 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v5.y, (__m128)*(unsigned __int64 *)&v5.y);
    v1.m128_f32[0] = _mm_shuffle_ps(v1, v1, 229).m128_f32[0] + (float)((float)(v5.x * v5.x) + v1.m128_f32[0]);
    v6 = fsqrt(v1.m128_f32[0]);
    G3D::Vector3::unitize(&v5, v1.m128_f32[0]);
    v2 = 0;
    v2.m128_f32[0] = (float)(int)(float)((float)(v6 / v7) + flt_4907B0[(float)(v6 / v7) >= 0.0]) * v7;
    *(_QWORD *)&result.x = _mm_mul_ps(_mm_shuffle_ps(v2, v2, 224), (__m128)*(unsigned __int64 *)&v5.x).m128_u64[0];
    result.z = v2.m128_f32[0] * v5.z;
  }
  return result;
}


// Address: 0x13ec470 | Name: _ZN3RBX13DragUtilities13sanitizeFloatEfi
float __fastcall RBX::DragUtilities::sanitizeFloat(float a1, float a, int precision)
{
  float v4; // xmm1_4
  float result; // xmm0_4
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // rt1
  __m128 v9; // xmm0
  unsigned int v10; // [rsp+0h] [rbp-30h]
  float v11; // [rsp+8h] [rbp-28h]

  v4 = fabs(a1);
  result = 0.0;
  if ( v4 >= 0.0000099999997 )
  {
    *(float *)&v10 = (float)precision * a1;
    v11 = ceilf(*(float *)&v10 + -0.5);
    v6 = (__m128)v10;
    v6.m128_f32[0] = floorf(*(float *)&v10 + 0.5);
    v7 = v6;
    v8.m128_f32[0] = a1;
    v9 = _mm_cmplt_ss((__m128)0LL, v8);
    return COERCE_FLOAT(_mm_andnot_ps(v9, v7).m128_u32[0] | LODWORD(v11) & v9.m128_i32[0]) / (float)precision;
  }
  return result;
}


// Address: 0x13ec500 | Name: _ZN3RBX13DragUtilities15sanitizeMatrix3ERN3G3D7Matrix3E
void __fastcall RBX::DragUtilities::sanitizeMatrix3(RBX::Matrix3 *matrix)
{
  float v1; // xmm4_4
  float v2; // xmm3_4
  float v3; // xmm1_4
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v6; // rt1
  __m128 v7; // xmm1
  float v8; // xmm1_4
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // rt1
  __m128 v12; // xmm3
  float v13; // xmm4_4
  float v14; // xmm3_4
  float v15; // xmm1_4
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // rt1
  __m128 v19; // xmm1
  float v20; // xmm1_4
  __m128 v21; // xmm2
  __m128 v22; // xmm0
  __m128 v23; // rt1
  __m128 v24; // xmm3
  float v25; // xmm4_4
  float v26; // xmm3_4
  float v27; // xmm1_4
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  __m128 v30; // rt1
  __m128 v31; // xmm1
  float v32; // xmm1_4
  __m128 v33; // xmm2
  __m128 v34; // xmm0
  __m128 v35; // rt1
  __m128 v36; // xmm3
  float v37; // xmm4_4
  float v38; // xmm3_4
  float v39; // xmm1_4
  __m128 v40; // xmm1
  __m128 v41; // xmm0
  __m128 v42; // rt1
  __m128 v43; // xmm1
  float v44; // xmm1_4
  __m128 v45; // xmm2
  __m128 v46; // xmm0
  __m128 v47; // rt1
  __m128 v48; // xmm3
  float v49; // xmm3_4
  float v50; // xmm1_4
  __m128 v51; // xmm1
  __m128 v52; // xmm0
  __m128 v53; // rt1
  __m128 v54; // xmm1
  float v55; // [rsp+10h] [rbp-28h]
  float v56; // [rsp+10h] [rbp-28h]
  float v57; // [rsp+10h] [rbp-28h]
  float v58; // [rsp+10h] [rbp-28h]
  float v59; // [rsp+10h] [rbp-28h]
  float v60; // [rsp+10h] [rbp-28h]
  float v61; // [rsp+10h] [rbp-28h]
  float v62; // [rsp+10h] [rbp-28h]
  float v63; // [rsp+10h] [rbp-28h]
  __int32 v64; // [rsp+20h] [rbp-18h]
  __int32 v65; // [rsp+20h] [rbp-18h]
  __int32 v66; // [rsp+20h] [rbp-18h]
  __int32 v67; // [rsp+20h] [rbp-18h]

  v1 = matrix->elt[0][0];
  v2 = 0.0;
  v3 = 0.0;
  if ( fabs(matrix->elt[0][0]) >= 0.0000099999997 )
  {
    v4 = (__m128)LODWORD(matrix->elt[0][0]);
    v4.m128_f32[0] = v1 * 1000000.0;
    v64 = LODWORD(matrix->elt[0][0]);
    v55 = ceilf((float)(v1 * 1000000.0) + -0.5);
    v5 = v4;
    v5.m128_f32[0] = floorf(v4.m128_f32[0] + 0.5);
    v2 = 0.0;
    v6.m128_i32[0] = v64;
    v7 = _mm_cmplt_ss((__m128)0LL, v6);
    v3 = COERCE_FLOAT(_mm_andnot_ps(v7, v5).m128_u32[0] | LODWORD(v55) & v7.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[0][0] = v3;
  v8 = matrix->elt[0][1];
  if ( fabs(v8) >= 0.0000099999997 )
  {
    v9 = (__m128)LODWORD(matrix->elt[0][1]);
    v9.m128_f32[0] = v8 * 1000000.0;
    v56 = ceilf((float)(v8 * 1000000.0) + -0.5);
    v10 = v9;
    v10.m128_f32[0] = floorf((float)(v8 * 1000000.0) + 0.5);
    v11.m128_f32[0] = v8;
    v12 = _mm_cmplt_ss((__m128)0LL, v11);
    v2 = COERCE_FLOAT(_mm_andnot_ps(v12, v10).m128_u32[0] | LODWORD(v56) & v12.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[0][1] = v2;
  v13 = matrix->elt[0][2];
  v14 = 0.0;
  v15 = 0.0;
  if ( fabs(v13) >= 0.0000099999997 )
  {
    v16 = (__m128)LODWORD(matrix->elt[0][2]);
    v16.m128_f32[0] = v13 * 1000000.0;
    v65 = LODWORD(matrix->elt[0][2]);
    v57 = ceilf((float)(v13 * 1000000.0) + -0.5);
    v17 = v16;
    v17.m128_f32[0] = floorf(v16.m128_f32[0] + 0.5);
    v14 = 0.0;
    v18.m128_i32[0] = v65;
    v19 = _mm_cmplt_ss((__m128)0LL, v18);
    v15 = COERCE_FLOAT(_mm_andnot_ps(v19, v17).m128_u32[0] | LODWORD(v57) & v19.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[0][2] = v15;
  v20 = matrix->elt[1][0];
  if ( fabs(v20) >= 0.0000099999997 )
  {
    v21 = (__m128)LODWORD(matrix->elt[1][0]);
    v21.m128_f32[0] = v20 * 1000000.0;
    v58 = ceilf((float)(v20 * 1000000.0) + -0.5);
    v22 = v21;
    v22.m128_f32[0] = floorf((float)(v20 * 1000000.0) + 0.5);
    v23.m128_f32[0] = v20;
    v24 = _mm_cmplt_ss((__m128)0LL, v23);
    v14 = COERCE_FLOAT(_mm_andnot_ps(v24, v22).m128_u32[0] | LODWORD(v58) & v24.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[1][0] = v14;
  v25 = matrix->elt[1][1];
  v26 = 0.0;
  v27 = 0.0;
  if ( fabs(v25) >= 0.0000099999997 )
  {
    v28 = (__m128)LODWORD(matrix->elt[1][1]);
    v28.m128_f32[0] = v25 * 1000000.0;
    v66 = LODWORD(matrix->elt[1][1]);
    v59 = ceilf((float)(v25 * 1000000.0) + -0.5);
    v29 = v28;
    v29.m128_f32[0] = floorf(v28.m128_f32[0] + 0.5);
    v26 = 0.0;
    v30.m128_i32[0] = v66;
    v31 = _mm_cmplt_ss((__m128)0LL, v30);
    v27 = COERCE_FLOAT(_mm_andnot_ps(v31, v29).m128_u32[0] | LODWORD(v59) & v31.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[1][1] = v27;
  v32 = matrix->elt[1][2];
  if ( fabs(v32) >= 0.0000099999997 )
  {
    v33 = (__m128)LODWORD(matrix->elt[1][2]);
    v33.m128_f32[0] = v32 * 1000000.0;
    v60 = ceilf((float)(v32 * 1000000.0) + -0.5);
    v34 = v33;
    v34.m128_f32[0] = floorf((float)(v32 * 1000000.0) + 0.5);
    v35.m128_f32[0] = v32;
    v36 = _mm_cmplt_ss((__m128)0LL, v35);
    v26 = COERCE_FLOAT(_mm_andnot_ps(v36, v34).m128_u32[0] | LODWORD(v60) & v36.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[1][2] = v26;
  v37 = matrix->elt[2][0];
  v38 = 0.0;
  v39 = 0.0;
  if ( fabs(v37) >= 0.0000099999997 )
  {
    v40 = (__m128)LODWORD(matrix->elt[2][0]);
    v40.m128_f32[0] = v37 * 1000000.0;
    v67 = LODWORD(matrix->elt[2][0]);
    v61 = ceilf((float)(v37 * 1000000.0) + -0.5);
    v41 = v40;
    v41.m128_f32[0] = floorf(v40.m128_f32[0] + 0.5);
    v38 = 0.0;
    v42.m128_i32[0] = v67;
    v43 = _mm_cmplt_ss((__m128)0LL, v42);
    v39 = COERCE_FLOAT(_mm_andnot_ps(v43, v41).m128_u32[0] | LODWORD(v61) & v43.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[2][0] = v39;
  v44 = matrix->elt[2][1];
  if ( fabs(v44) >= 0.0000099999997 )
  {
    v45 = (__m128)LODWORD(matrix->elt[2][1]);
    v45.m128_f32[0] = v44 * 1000000.0;
    v62 = ceilf((float)(v44 * 1000000.0) + -0.5);
    v46 = v45;
    v46.m128_f32[0] = floorf((float)(v44 * 1000000.0) + 0.5);
    v47.m128_f32[0] = v44;
    v48 = _mm_cmplt_ss((__m128)0LL, v47);
    v38 = COERCE_FLOAT(_mm_andnot_ps(v48, v46).m128_u32[0] | LODWORD(v62) & v48.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[2][1] = v38;
  v49 = matrix->elt[2][2];
  v50 = 0.0;
  if ( fabs(v49) >= 0.0000099999997 )
  {
    v51 = (__m128)LODWORD(matrix->elt[2][2]);
    v51.m128_f32[0] = v49 * 1000000.0;
    v63 = ceilf((float)(v49 * 1000000.0) + -0.5);
    v52 = v51;
    v52.m128_f32[0] = floorf((float)(v49 * 1000000.0) + 0.5);
    v53.m128_f32[0] = v49;
    v54 = _mm_cmplt_ss((__m128)0LL, v53);
    v50 = COERCE_FLOAT(_mm_andnot_ps(v54, v52).m128_u32[0] | LODWORD(v63) & v54.m128_i32[0]) / 1000000.0;
  }
  matrix->elt[2][2] = v50;
}


// Address: 0x13ec990 | Name: _ZN3RBX13DragUtilities14sanitizeCFrameERN3G3D15CoordinateFrameE
void __fastcall RBX::DragUtilities::sanitizeCFrame(RBX::CoordinateFrame *cframe)
{
  float x; // xmm4_4
  float v2; // xmm3_4
  float v3; // xmm1_4
  __m128 x_low; // xmm1
  __m128 v5; // xmm0
  __m128 v6; // rt1
  __m128 v7; // xmm1
  float y; // xmm1_4
  __m128 y_low; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // rt1
  __m128 v12; // xmm3
  float z; // xmm3_4
  float v14; // xmm1_4
  __m128 z_low; // xmm1
  __m128 v16; // xmm0
  __m128 v17; // rt1
  __m128 v18; // xmm1
  float v19; // [rsp+10h] [rbp-28h]
  float v20; // [rsp+10h] [rbp-28h]
  float v21; // [rsp+10h] [rbp-28h]
  float v22; // [rsp+20h] [rbp-18h]

  x = cframe->translation.x;
  v2 = 0.0;
  v3 = 0.0;
  if ( fabs(x) >= 0.0000099999997 )
  {
    x_low = (__m128)LODWORD(cframe->translation.x);
    x_low.m128_f32[0] = x * 1000000.0;
    v22 = cframe->translation.x;
    v19 = ceilf((float)(x * 1000000.0) + -0.5);
    v5 = x_low;
    v5.m128_f32[0] = floorf(x_low.m128_f32[0] + 0.5);
    v2 = 0.0;
    v6.m128_f32[0] = v22;
    v7 = _mm_cmplt_ss((__m128)0LL, v6);
    v3 = COERCE_FLOAT(_mm_andnot_ps(v7, v5).m128_u32[0] | LODWORD(v19) & v7.m128_i32[0]) / 1000000.0;
  }
  cframe->translation.x = v3;
  y = cframe->translation.y;
  if ( fabs(y) >= 0.0000099999997 )
  {
    y_low = (__m128)LODWORD(cframe->translation.y);
    y_low.m128_f32[0] = y * 1000000.0;
    v20 = ceilf((float)(y * 1000000.0) + -0.5);
    v10 = y_low;
    v10.m128_f32[0] = floorf((float)(y * 1000000.0) + 0.5);
    v11.m128_f32[0] = y;
    v12 = _mm_cmplt_ss((__m128)0LL, v11);
    v2 = COERCE_FLOAT(_mm_andnot_ps(v12, v10).m128_u32[0] | LODWORD(v20) & v12.m128_i32[0]) / 1000000.0;
  }
  cframe->translation.y = v2;
  z = cframe->translation.z;
  v14 = 0.0;
  if ( fabs(z) >= 0.0000099999997 )
  {
    z_low = (__m128)LODWORD(cframe->translation.z);
    z_low.m128_f32[0] = z * 1000000.0;
    v21 = ceilf((float)(z * 1000000.0) + -0.5);
    v16 = z_low;
    v16.m128_f32[0] = floorf((float)(z * 1000000.0) + 0.5);
    v17.m128_f32[0] = z;
    v18 = _mm_cmplt_ss((__m128)0LL, v17);
    v14 = COERCE_FLOAT(_mm_andnot_ps(v18, v16).m128_u32[0] | LODWORD(v21) & v18.m128_i32[0]) / 1000000.0;
  }
  cframe->translation.z = v14;
  RBX::DragUtilities::sanitizeMatrix3(&cframe->rotation);
}


// Address: 0x13ecb30 | Name: _ZN3RBX13DragUtilities21smallGridBoxesPerStudEv
int __cdecl RBX::DragUtilities::smallGridBoxesPerStud()
{
  int result; // eax

  result = 0;
  if ( *(float *)&dword_2859438 < *(float *)&dword_285C030 )
    return (int)(float)(1.0 / *(float *)&dword_285C030);
  return result;
}


// Address: 0x13ecb60 | Name: _ZN3RBX13DragUtilities12boxesPerStudEv
int __cdecl RBX::DragUtilities::boxesPerStud()
{
  int result; // eax
  float v1; // xmm0_4

  result = 2;
  if ( *(float *)&dword_285C034 > 1.0 )
  {
    v1 = (float)(180.0 / *(float *)&dword_285C034) - (float)(int)(float)(180.0 / *(float *)&dword_285C034);
    if ( v1 == 0.0 || fabs(0.0 - v1) <= 0.000001 )
      return (int)(float)(180.0 / *(float *)&dword_285C034);
  }
  return result;
}


// Address: 0x13ecbc0 | Name: _ZN3RBX13DragUtilities17snapRotationAngleEf
float __fastcall RBX::DragUtilities::snapRotationAngle(float result, float angle)
{
  float v2; // xmm1_4

  v2 = *(float *)&dword_285C034;
  if ( *(float *)&dword_285C034 > *(float *)&dword_2859438 )
    return floorf(result / (float)(3.1415927 / (float)(180.0 / *(float *)&dword_285C034)))
         * (float)(3.1415927 / (float)(180.0 / v2));
  return result;
}


// Address: 0x13edd20 | Name: _GLOBAL__sub_I_DragUtilities.cpp
void __cdecl GLOBAL__sub_I_DragUtilities_cpp()
{
  qword_2A1E998 = (__int64)boost::system::generic_category();
  qword_2A1E9A0 = (__int64)boost::system::generic_category();
  qword_2A1E9A8 = (__int64)boost::system::system_category();
  stru_2A1E9B0.value = 0;
  stru_2A1E9B0.name = "StudioFixJoinSurfacesDisabled";
  dword_2A1E9C0 = FLog::RegisterFlag("StudioFixJoinSurfacesDisabled", &stru_2A1E9B0, FastVarType::FASTVARTYPE_DYNAMIC);
}


