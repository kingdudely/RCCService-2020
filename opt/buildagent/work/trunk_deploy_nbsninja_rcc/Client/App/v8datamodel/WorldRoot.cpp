// Address: 0x1a857c0 | Name: _ZN3RBX9WorldRoot31getHitLocationFilterDescendentsEPNS_8InstanceENS_6RbxRayEPPNS_9PrimitiveERN3G3D7Vector3ERNS_12PartMaterialEbbb
double __fastcall RBX::WorldRoot::getHitLocationFilterDescendents(
        RBX::Vector3 *__return_ptr retstr,
        RBX::Instance *this,
        RBX::Instance *ancestor,
        RBX::Vector3 *hitPrim,
        RBX::PartMaterial *surfaceNormal,
        RBX::PartMaterial *surfaceMaterial,
        RBX::RbxRay ray,
        bool terrainCellsAreCubes,
        bool ignoreWaterCells)
{
  char v9; // r15
  unsigned __int64 v12; // rdx
  boost::detail::sp_counted_base *pi; // rbp
  int (**Hit_DEPRICATED)(void); // rax
  float v15; // xmm1_4
  boost::detail::sp_counted_base *v16; // rbx
  RBX::Vector3 hitPoint; // [rsp+8h] [rbp-B0h] BYREF
  RBX::RaycastParams raycastParams; // [rsp+18h] [rbp-A0h] BYREF
  RBX::PartMaterial *v20; // [rsp+30h] [rbp-88h]
  RBX::FilterDescendents v21; // [rsp+38h] [rbp-80h] BYREF
  boost::shared_ptr<RBX::Instance> i; // [rsp+50h] [rbp-68h] BYREF
  RBX::RaycastResult raycastResult; // [rsp+60h] [rbp-58h] BYREF

  v9 = (char)surfaceMaterial;
  v20 = surfaceNormal;
  RBX::shared_from<RBX::Instance>(&i.px, this);
  RBX::FilterDescendents::FilterDescendents(&v21, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v12, &i));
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
  *(_QWORD *)&hitPoint.x = 0;
  hitPoint.z = 0.0;
  if ( !stru_2AAF2D0.value )
  {
    Hit_DEPRICATED = (int (**)(void))RBX::ContactManager::getHit_DEPRICATED(
                                       *(const RBX::ContactManager **)(*(_QWORD *)&retstr[39].y + 784LL),
                                       &ray,
                                       0,
                                       &v21,
                                       &hitPoint,
                                       v9,
                                       terrainCellsAreCubes,
                                       hitPrim,
                                       v20,
                                       ignoreWaterCells,
                                       0,
                                       0);
    ancestor->_vptr$EventSource = Hit_DEPRICATED;
    if ( Hit_DEPRICATED )
      goto LABEL_11;
LABEL_10:
    v15 = ray.m_origin.z + ray.m_direction.z;
    _mm_storel_ps(
      (double *)&hitPoint.x,
      _mm_add_ps((__m128)*(unsigned __int64 *)&ray.m_direction.x, (__m128)*(unsigned __int64 *)&ray.m_origin.x));
    hitPoint.z = v15;
    goto LABEL_11;
  }
  raycastParams.favorSet = 0;
  raycastParams.sourceCollisionGroup = 0;
  raycastParams.filter = &v21;
  raycastParams.ignoreWater = terrainCellsAreCubes;
  raycastParams.useWhitelist = ignoreWaterCells;
  memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
  if ( !RBX::ContactManager::getHit(
          *(const RBX::ContactManager **)(*(_QWORD *)&retstr[39].y + 784LL),
          &ray,
          &raycastParams,
          &raycastResult) )
  {
    ancestor->_vptr$EventSource = 0;
    goto LABEL_10;
  }
  ancestor->_vptr$EventSource = (int (**)(void))raycastResult.primitive;
  hitPoint = raycastResult.hitResult.position;
  *hitPrim = raycastResult.hitResult.normal;
  if ( !ancestor->_vptr$EventSource )
    goto LABEL_10;
LABEL_11:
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
  return *(double *)&hitPoint.x;
}


// Address: 0x1a85a70 | Name: _ZN3RBX9WorldRoot31getHitLocationFilterDescendentsEPKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_6RbxRayEPPNS_9PrimitiveERN3G3D7Vector3ERNS_12PartMaterialEbbb
RBX::Vector3 *__fastcall RBX::WorldRoot::getHitLocationFilterDescendents(
        RBX::Vector3 *__return_ptr retstr,
        RBX::WorldRoot *this,
        RBX::Vector3 **ancestors,
        RBX::Vector3 *hitPrim,
        RBX::PartMaterial *surfaceNormal,
        RBX::PartMaterial *surfaceMaterial,
        RBX::RbxRay ray,
        bool terrainCellsAreCubes,
        bool ignoreWaterCells)
{
  char v9; // bp
  bool v12; // r12
  RBX::Vector3 **v13; // rsi
  RBX::Vector3 *result; // rax
  RBX::Vector3 position; // [rsp+0h] [rbp-98h] BYREF
  RBX::Vector3 **v16; // [rsp+10h] [rbp-88h]
  RBX::RaycastParams raycastParams; // [rsp+18h] [rbp-80h] BYREF
  RBX::RaycastResult raycastResult; // [rsp+30h] [rbp-68h] BYREF
  RBX::FilterDescendentsList v19; // [rsp+58h] [rbp-40h] BYREF

  v9 = (char)surfaceMaterial;
  v16 = ancestors;
  v12 = terrainCellsAreCubes;
  RBX::FilterDescendentsList::FilterDescendentsList(&v19, this);
  *(_QWORD *)&position.x = 0;
  position.z = 0.0;
  if ( !stru_2AAF2E8.value )
  {
    result = (RBX::Vector3 *)RBX::ContactManager::getHit_DEPRICATED(
                               *(const RBX::ContactManager **)(*(_QWORD *)&retstr[39].y + 784LL),
                               &ray,
                               0,
                               &v19,
                               &position,
                               v9,
                               v12,
                               hitPrim,
                               surfaceNormal,
                               ignoreWaterCells,
                               0,
                               0);
    *v16 = result;
    if ( result )
      return result;
LABEL_8:
    _mm_storel_ps(
      (double *)&position.x,
      _mm_add_ps((__m128)*(unsigned __int64 *)&ray.m_direction.x, (__m128)*(unsigned __int64 *)&ray.m_origin.x));
    return result;
  }
  raycastParams.favorSet = 0;
  raycastParams.sourceCollisionGroup = 0;
  raycastParams.filter = &v19;
  raycastParams.ignoreWater = v12;
  raycastParams.useWhitelist = ignoreWaterCells;
  memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
  if ( !RBX::ContactManager::getHit(
          *(const RBX::ContactManager **)(*(_QWORD *)&retstr[39].y + 784LL),
          &ray,
          &raycastParams,
          &raycastResult) )
  {
    *v16 = 0;
    result = 0;
    goto LABEL_8;
  }
  v13 = v16;
  *v16 = (RBX::Vector3 *)raycastResult.primitive;
  position = raycastResult.hitResult.position;
  *hitPrim = raycastResult.hitResult.normal;
  result = *v13;
  if ( !*v13 )
    goto LABEL_8;
  return result;
}


// Address: 0x1a85c30 | Name: _ZN3RBX9WorldRoot18findPartsInRegion3ENS_7Region3EN5boost10shared_ptrINS_8InstanceEEEi
boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *__fastcall RBX::WorldRoot::findPartsInRegion3(
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *__return_ptr retstr,
        RBX::WorldRoot *this,
        boost::shared_ptr<RBX::Instance> ignoreDescendent,
        RBX::Region3 region)
{
  unsigned int pi; // r15d
  const boost::shared_ptr<RBX::Instance> *px; // rbp
  bool v7; // r9
  boost::shared_ptr<RBX::Instance>::element_type **v8; // rax
  boost::detail::sp_counted_base *v9; // rcx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v10; // rdx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v12; // [rsp+40h] [rbp-88h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreDescendents; // [rsp+50h] [rbp-78h] BYREF
  RBX::Region3 v14; // [rsp+60h] [rbp-68h]

  pi = (unsigned int)ignoreDescendent.pn.pi_;
  px = (const boost::shared_ptr<RBX::Instance> *)ignoreDescendent.px;
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  if ( px->px )
  {
    v8 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v12.px + 1);
    if ( v8 == *((boost::shared_ptr<RBX::Instance>::element_type ***)v12.px + 2) )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)v12.px,
        px);
    }
    else
    {
      *v8 = px->px;
      v9 = px->pn.pi_;
      v8[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v9;
      if ( v9 )
      {
        _InterlockedAdd(&v9->use_count_, 1u);
        v8 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v12.px + 1);
      }
      *((_QWORD *)v12.px + 1) = v8 + 2;
    }
  }
  v14 = region;
  ignoreDescendents = v12;
  if ( v12.pn.pi_ )
    _InterlockedAdd(&v12.pn.pi_->use_count_, 1u);
  v10.px = &ignoreDescendents;
  v10.pn.pi_ = (boost::detail::sp_counted_base *)pi;
  RBX::WorldRoot::findPartsInRegion3(retstr, this, v14, v10, 0, v7);
  if ( v12.pn.pi_ )
  {
    if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)())v12.pn.pi_->_vptr$sp_counted_base + 2))();
      if ( !_InterlockedSub(&v12.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)())v12.pn.pi_->_vptr$sp_counted_base + 3))();
    }
  }
  if ( v12.pn.pi_ )
  {
    if ( !_InterlockedSub(&v12.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)())v12.pn.pi_->_vptr$sp_counted_base + 2))();
      if ( !_InterlockedSub(&v12.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)())v12.pn.pi_->_vptr$sp_counted_base + 3))();
    }
  }
  return retstr;
}


// Address: 0x1a85e10 | Name: _ZN3RBX9WorldRoot27findPartsInRegion3BlacklistENS_7Region3EN5boost10shared_ptrIKNSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEEi
boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *__fastcall RBX::WorldRoot::findPartsInRegion3Blacklist(
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *__return_ptr retstr,
        RBX::WorldRoot *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreDescendents,
        int maxCount,
        bool a5,
        RBX::Region3 region)
{
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreDescendentsa; // [rsp+40h] [rbp-68h] BYREF
  RBX::Region3 v9; // [rsp+50h] [rbp-58h]

  v9 = region;
  ignoreDescendentsa.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)ignoreDescendents.px;
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)ignoreDescendents.px + 1);
  ignoreDescendentsa.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  ignoreDescendents.px = &ignoreDescendentsa;
  RBX::WorldRoot::findPartsInRegion3(retstr, this, v9, ignoreDescendents, 0, a5);
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  return retstr;
}


// Address: 0x1a85f20 | Name: _ZN3RBX9WorldRoot27findPartsInRegion3WhitelistENS_7Region3EN5boost10shared_ptrIKNSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEEi
boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *__fastcall RBX::WorldRoot::findPartsInRegion3Whitelist(
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *__return_ptr retstr,
        RBX::WorldRoot *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > whitelistDescendants,
        int maxCount,
        bool a5,
        RBX::Region3 region)
{
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreDescendents; // [rsp+40h] [rbp-68h] BYREF
  RBX::Region3 v9; // [rsp+50h] [rbp-58h]

  v9 = region;
  ignoreDescendents.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)whitelistDescendants.px;
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)whitelistDescendants.px + 1);
  ignoreDescendents.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  whitelistDescendants.px = &ignoreDescendents;
  RBX::WorldRoot::findPartsInRegion3(retstr, this, v9, whitelistDescendants, 1, a5);
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  return retstr;
}


// Address: 0x1a86030 | Name: _ZN3RBX9WorldRoot14isRegion3EmptyENS_7Region3EN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::WorldRoot::isRegion3Empty(
        RBX::WorldRoot *this,
        boost::shared_ptr<RBX::Instance> ignoreDescendent,
        RBX::Region3 region)
{
  boost::detail::sp_if_not_array<std::vector<boost::shared_ptr<RBX::Instance>> >::type v3; // rax
  int (***v4)(void); // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rcx
  unsigned int v6; // eax
  unsigned int v7; // ebp
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v9; // [rsp+40h] [rbp-78h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreDescendents; // [rsp+50h] [rbp-68h] BYREF
  RBX::Region3 v11; // [rsp+60h] [rbp-58h]

  v3 = boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  if ( ignoreDescendent.px->_vptr$EventSource )
  {
    v4 = (int (***)(void))*((_QWORD *)v9.px + 1);
    if ( v4 == *((int (****)(void))v9.px + 2) )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
        (std::vector<boost::shared_ptr<RBX::Instance>> *)v9.px,
        (const boost::shared_ptr<RBX::Instance> *)ignoreDescendent.px);
    }
    else
    {
      *v4 = ignoreDescendent.px->_vptr$EventSource;
      px = ignoreDescendent.px->weak_this_.px;
      v4[1] = (int (**)(void))px;
      if ( px )
      {
        _InterlockedAdd(
          (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
          1u);
        v4 = (int (***)(void))*((_QWORD *)v9.px + 1);
      }
      *((_QWORD *)v9.px + 1) = v4 + 2;
    }
  }
  v11 = region;
  ignoreDescendents = v9;
  if ( v9.pn.pi_ )
    _InterlockedAdd(&v9.pn.pi_->use_count_, 1u);
  LOBYTE(v6) = RBX::WorldRoot::isRegion3Empty(
                 this,
                 v11,
                 (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(
                                                                                            (unsigned __int64)v3.pn.pi_,
                                                                                            &ignoreDescendents));
  v7 = v6;
  if ( v9.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)())v9.pn.pi_->_vptr$sp_counted_base + 2))();
      if ( !_InterlockedSub(&v9.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)())v9.pn.pi_->_vptr$sp_counted_base + 3))();
    }
  }
  if ( v9.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)())v9.pn.pi_->_vptr$sp_counted_base + 2))();
      if ( !_InterlockedSub(&v9.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)())v9.pn.pi_->_vptr$sp_counted_base + 3))();
    }
  }
  return v7;
}


// Address: 0x1a86200 | Name: _ZN3RBX9WorldRoot14isRegion3EmptyENS_7Region3EN5boost10shared_ptrIKNSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEE
__int64 __fastcall RBX::WorldRoot::isRegion3Empty(
        RBX::WorldRoot *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreDescendents,
        __int64 a3,
        __int64 a4,
        bool a5,
        RBX::Region3 region)
{
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v8; // rdx
  unsigned int v9; // ebp
  unsigned int v10; // eax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v13; // [rsp+40h] [rbp-B8h] BYREF
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreDescendentsa; // [rsp+50h] [rbp-A8h] BYREF
  RBX::Region3 v15; // [rsp+60h] [rbp-98h]
  RBX::Region3 v16; // [rsp+A0h] [rbp-58h]

  v15 = region;
  v6 = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)ignoreDescendents.px;
  v7 = (boost::detail::sp_counted_base *)*((_QWORD *)ignoreDescendents.px + 1);
  if ( v7 )
    _InterlockedAdd(&v7->use_count_, 1u);
  v16 = v15;
  ignoreDescendentsa.px = v6;
  ignoreDescendentsa.pn.pi_ = v7;
  if ( v7 )
    _InterlockedAdd(&v7->use_count_, 1u);
  v8.px = &ignoreDescendentsa;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
  RBX::WorldRoot::findPartsInRegion3(&v13, this, v16, v8, 0, a5);
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  if ( *(_QWORD *)v13.px == *((_QWORD *)v13.px + 1) )
  {
    LOBYTE(v10) = RBX::ContactManager::terrainCellsInRegion3(
                    *(const RBX::ContactManager **)(*((_QWORD *)this + 59) + 784LL),
                    region);
    v9 = v10;
    LOBYTE(v9) = v10 ^ 1;
  }
  else
  {
    v9 = 0;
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
  return v9;
}


// Address: 0x1a86480 | Name: _ZN3RBX9WorldRoot8ikMoveToEN5boost10shared_ptrINS_8InstanceEEERKN3G3D15CoordinateFrameEffNS_20IkDragCollisionsModeE
void __fastcall RBX::WorldRoot::ikMoveTo(
        RBX::WorldRoot *this,
        boost::shared_ptr<RBX::Instance> part,
        const RBX::CoordinateFrame *cframe,
        float translateStiffness,
        float rotateStiffness,
        __int64 collisionsMode)
{
  RBX::IkDragCollisionsMode v6; // r14d
  boost::detail::sp_counted_base *pi; // r15
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v10)(void); // rax
  boost::detail::sp_counted_base *px; // rcx
  boost::detail::sp_counted_base v12; // xmm0
  boost::detail::sp_counted_base v13; // xmm1
  char *v14; // rbx
  char *v15; // rbp
  volatile signed __int32 *v16; // rdi
  void *v17; // rdi
  boost::detail::sp_counted_base *v18; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-228h] BYREF
  __int64 v20; // [rsp+10h] [rbp-218h]
  float v21; // [rsp+18h] [rbp-210h]
  float v22; // [rsp+1Ch] [rbp-20Ch]
  boost::shared_ptr<RBX::PartInstance> __args; // [rsp+20h] [rbp-208h] BYREF
  RBX::CoordinateFrame m; // [rsp+30h] [rbp-1F8h] BYREF
  RBX::CoordinateFrame v25; // [rsp+60h] [rbp-1C8h] BYREF
  RBX::Solver::Constraint *v26[51]; // [rsp+90h] [rbp-198h] BYREF

  if ( !stru_2A60CD0.value )
    RBX::throw_runtime_error("IkSolve Refactor not enabled yet.", part.px, part.pn.pi_, cframe, collisionsMode);
  v21 = translateStiffness;
  v22 = rotateStiffness;
  if ( !part.px->_vptr$EventSource
    || (v6 = (int)cframe,
        pi = part.pn.pi_,
        v8 = *((_QWORD *)part.px->_vptr$EventSource + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    __args = 0;
    goto LABEL_23;
  }
  v10 = part.px->_vptr$EventSource;
  __args.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)part.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)part.px->weak_this_.px;
  __args.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  if ( !v10 )
LABEL_23:
    RBX::throw_runtime_error("Part must be a Part.");
  if ( RBX::Math::hasNanOrInf((const RBX::CoordinateFrame *)pi) )
    RBX::throw_runtime_error("Invalid CFrame. Must contain valid finite values.");
  v12 = *pi;
  v13 = pi[1];
  *(boost::detail::sp_counted_base *)&m.rotation.elt[2][2] = pi[2];
  *(boost::detail::sp_counted_base *)&m.rotation.elt[1][1] = v13;
  *(boost::detail::sp_counted_base *)&m.rotation.elt[0][0] = v12;
  RBX::Math::orthonormalizeIfNecessary(&m.rotation);
  *(_OWORD *)ptr = 0;
  v20 = 0;
  std::vector<boost::weak_ptr<RBX::PartInstance>>::__emplace_back_slow_path<boost::shared_ptr<RBX::PartInstance> &>(
    (std::vector<boost::weak_ptr<RBX::PartInstance>> *)ptr,
    &__args);
  RBX::IkDragger::IkDragger((RBX::IkDragger *)v26);
  RBX::IkDragger::startDragging(
    (RBX::IkDragger *)v26,
    (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)ptr,
    RBX::IkDragMultiSelectMode::WeldSelection,
    v6,
    RBX::IkDragAnchorMode::Anchored);
  RBX::IkDragger::moveTo(&v25, v26, &m, v21, v22, v6);
  RBX::IkDragger::finishDragging((RBX::IkDragger *)v26);
  RBX::IkDragger::~IkDragger((RBX::IkDragger *)v26);
  v14 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v15 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v17 = ptr[0];
    }
    else
    {
      do
      {
        v16 = (volatile signed __int32 *)*((_QWORD *)v15 - 1);
        if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        v15 -= 16;
      }
      while ( v14 != v15 );
      v17 = ptr[0];
    }
    ptr[1] = v14;
    operator delete(v17);
  }
  v18 = __args.pn.pi_;
  if ( __args.pn.pi_ && !_InterlockedSub(&__args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
    if ( !_InterlockedSub(&v18->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
  }
}


// Address: 0x1a86750 | Name: _ZN3RBX19getOriginAutoJointsERKNS_10Serializer8MetadataE
RBX::AutoJointsOrigin __fastcall RBX::getOriginAutoJoints(const RBX::Serializer::Metadata *metadata)
{
  RBX::AutoJointsOrigin v1; // ebx
  void *v3[5]; // [rsp+0h] [rbp-28h] BYREF

  strcpy((char *)&v3[2] + 1, "ts");
  HIDWORD(v3[2]) = 0;
  strcpy((char *)v3, "$ExplicitAutoJoi");
  v1 = RBX::Serializer::Metadata::getBool(metadata, (const std::string *)v3, 0) + 1;
  if ( ((__int64)v3[0] & 1) != 0 )
    operator delete(v3[2]);
  return v1;
}


// Address: 0x1a867d0 | Name: _ZN3RBX20getDataModelMetadataEPKNS_9DataModelE
RBX::Serializer::Metadata *__fastcall RBX::getDataModelMetadata(
        RBX::Serializer::Metadata *__return_ptr retstr,
        const RBX::DataModel *context)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  bool ExplicitAutoJoints; // al
  char v6; // [rsp+0h] [rbp-28h] BYREF
  _BYTE v7[23]; // [rsp+1h] [rbp-27h]

  retstr->values.table_.current_ = 0;
  *(_OWORD *)&retstr->values.table_.bucket_count_ = 0x10u;
  retstr->values.table_.mlf_ = 1.0;
  *(_OWORD *)&retstr->values.table_.max_load_ = 0;
  if ( context )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::DataModel *)((char *)context + 136))->px;
    if ( px )
    {
      *(_QWORD *)&v7[15] = 7566336;
      v6 = 36;
      *(__m128i *)v7 = _mm_loadu_si128((const __m128i *)xmmword_4093E4);
      ExplicitAutoJoints = RBX::Workspace::getExplicitAutoJoints((const RBX::Workspace *)px);
      RBX::Serializer::Metadata::setBool(retstr, (const std::string *)&v6, ExplicitAutoJoints);
      if ( (v6 & 1) != 0 )
        operator delete(*(void **)&v7[15]);
    }
  }
  return retstr;
}


// Address: 0x1a868a0 | Name: _ZN3RBX9WorldRootC2Eiiii
void __fastcall RBX::WorldRoot::WorldRoot(
        RBX::WorldRoot *this,
        void **vtt,
        int bulletManifoldPoolSize,
        int bulletAlgorithmPoolSize,
        int gridHierarchyLowestLevelInitBinCount,
        int solverCollisionPoolBucketSize)
{
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  RBX::World *v12; // rbp
  RBX::World *v13; // rbx
  rbx::signal<void (RBX::ExplicitWeldJoint *)> *v14; // rsi
  rbx::signals::slot_base *p; // rdi
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  rbx::signals::connection *v17; // [rsp+10h] [rbp-78h]
  rbx::signals::connection other; // [rsp+18h] [rbp-70h] BYREF
  RBX::World::ConstructionInfo initInfo; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  void **v21; // [rsp+40h] [rbp-48h]
  char *v22; // [rsp+48h] [rbp-40h]
  $E0D8C11E6052F74713FE3EC5F49E0283 function; // [rsp+50h] [rbp-38h] BYREF

  v21 = vtt + 2;
  RBX::ModelInstance::ModelInstance(this, vtt + 2);
  v10 = vtt[1];
  *(_QWORD *)this = v10;
  *(_QWORD *)((char *)this + *(v10 - 3)) = vtt[11];
  *((_QWORD *)this + 16) = &off_2938558;
  *((_QWORD *)this + 21) = vtt[12];
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_QWORD *)this + 43) = &off_2938388;
  v22 = (char *)this + 352;
  RBX::IMovingManager::IMovingManager((RBX::IMovingManager *)((char *)this + 352));
  v11 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v11 - 3)) = vtt[13];
  *((_QWORD *)this + 16) = &off_2937730;
  *((_QWORD *)this + 21) = vtt[14];
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29377F0,
                                       (__m128i)(unsigned __int64)off_2937828);
  *((_QWORD *)this + 49) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_BYTE *)this + 404) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 0x4416000044480000LL;
  *((_QWORD *)this + 59) = 0;
  *((_BYTE *)this + 480) = 1;
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  category = RBX::Memory::setCurrentCategory(dword_2AB010C);
  v12 = (RBX::World *)operator new(0x3B8u);
  initInfo.bulletManifoldPoolSize = bulletManifoldPoolSize;
  initInfo.bulletAlgorithmPoolSize = bulletAlgorithmPoolSize;
  initInfo.gridHierarchyLowestLevelInitBinCount = gridHierarchyLowestLevelInitBinCount;
  initInfo.solverCollisionPoolBucketSize = solverCollisionPoolBucketSize;
  RBX::World::World(v12, &initInfo);
  v13 = (RBX::World *)*((_QWORD *)this + 59);
  *((_QWORD *)this + 59) = v12;
  if ( v13 )
  {
    RBX::World::~World(v13);
    operator delete(v13);
  }
  if ( stru_2A95018.value && stru_2A73530.value )
  {
    *(_QWORD *)&initInfo.gridHierarchyLowestLevelInitBinCount = 0;
    ptr = 0;
    LOBYTE(initInfo.bulletManifoldPoolSize) = 14;
    *(_QWORD *)((char *)&initInfo.bulletManifoldPoolSize + 1) = 0x746C7561666544LL;
    RBX::World::createCollisionGroup(*((RBX::World **)this + 59), (const std::string *)&initInfo);
    v14 = (rbx::signal<void (RBX::ExplicitWeldJoint *)> *)(*((_QWORD *)this + 59) + 32LL);
    function.this = this;
    rbx::signal<void ()(RBX::ExplicitWeldJoint *)>::connect<RBX::WorldRoot::WorldRoot(int,int,int,int)::$_0>(
      v14,
      (const const struct __cppobj {RBX::WorldRoot *this;} *)&function);
    v17 = (rbx::signals::connection *)((char *)this + 544);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 68, &other) )
    {
      rbx::signals::connection::disconnect(v17);
      rbx::signals::connection::operator=(v17, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( (initInfo.bulletManifoldPoolSize & 1) != 0 )
      operator delete(ptr);
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1a86ef0 | Name: _ZN3RBX9WorldRootC1Eiiii
void __fastcall RBX::WorldRoot::WorldRoot(
        RBX::WorldRoot *this,
        int bulletManifoldPoolSize,
        int bulletAlgorithmPoolSize,
        int gridHierarchyLowestLevelInitBinCount,
        int solverCollisionPoolBucketSize)
{
  int v8; // ebp
  int v9; // r14d
  RBX::World *v10; // r13
  RBX::World *v11; // rbp
  rbx::signal<void (RBX::ExplicitWeldJoint *)> *v12; // rsi
  rbx::signals::slot_base *p; // rdi
  unsigned int category; // [rsp+4h] [rbp-74h]
  rbx::signals::connection other; // [rsp+8h] [rbp-70h] BYREF
  RBX::World::ConstructionInfo initInfo; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+34h] [rbp-44h]
  char *v19; // [rsp+38h] [rbp-40h]
  $E0D8C11E6052F74713FE3EC5F49E0283 function; // [rsp+40h] [rbp-38h] BYREF

  *((_QWORD *)this + 21) = &off_2893238;
  RBX::ModelInstance::ModelInstance(this, &off_2937850);
  *(_QWORD *)this = &off_29378D8;
  *((_QWORD *)this + 16) = &off_2938558;
  *((_QWORD *)this + 21) = &off_2937A80;
  v18 = bulletAlgorithmPoolSize;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_QWORD *)this + 43) = &off_2938388;
  RBX::IMovingManager::IMovingManager((RBX::IMovingManager *)((char *)this + 352));
  v8 = gridHierarchyLowestLevelInitBinCount;
  v9 = solverCollisionPoolBucketSize;
  v19 = (char *)this + 352;
  *(_QWORD *)this = off_2937588;
  *((_QWORD *)this + 16) = &off_2937730;
  *((_QWORD *)this + 21) = &off_2937798;
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29377F0,
                                       (__m128i)(unsigned __int64)off_2937828);
  *((_QWORD *)this + 49) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_BYTE *)this + 404) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_QWORD *)this + 57) = 0;
  *((_QWORD *)this + 58) = 0x4416000044480000LL;
  *((_QWORD *)this + 59) = 0;
  *((_BYTE *)this + 480) = 1;
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  category = RBX::Memory::setCurrentCategory(dword_2AB010C);
  v10 = (RBX::World *)operator new(0x3B8u);
  initInfo.bulletManifoldPoolSize = bulletManifoldPoolSize;
  initInfo.bulletAlgorithmPoolSize = v18;
  initInfo.gridHierarchyLowestLevelInitBinCount = v8;
  initInfo.solverCollisionPoolBucketSize = v9;
  RBX::World::World(v10, &initInfo);
  v11 = (RBX::World *)*((_QWORD *)this + 59);
  *((_QWORD *)this + 59) = v10;
  if ( v11 )
  {
    RBX::World::~World(v11);
    operator delete(v11);
  }
  if ( stru_2A95018.value && stru_2A73530.value )
  {
    *(_QWORD *)&initInfo.gridHierarchyLowestLevelInitBinCount = 0;
    ptr = 0;
    LOBYTE(initInfo.bulletManifoldPoolSize) = 14;
    *(_QWORD *)((char *)&initInfo.bulletManifoldPoolSize + 1) = 0x746C7561666544LL;
    RBX::World::createCollisionGroup(*((RBX::World **)this + 59), (const std::string *)&initInfo);
    v12 = (rbx::signal<void (RBX::ExplicitWeldJoint *)> *)(*((_QWORD *)this + 59) + 32LL);
    function.this = this;
    rbx::signal<void ()(RBX::ExplicitWeldJoint *)>::connect<RBX::WorldRoot::WorldRoot(int,int,int,int)::$_0>(
      &other,
      v12,
      (const const struct __cppobj {RBX::WorldRoot *this;} *)&function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 68, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 68);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 68, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( (initInfo.bulletManifoldPoolSize & 1) != 0 )
      operator delete(ptr);
  }
  RBX::Memory::setCurrentCategory(category);
}


// Address: 0x1a87450 | Name: _ZN3RBX9WorldRootD2Ev
void __fastcall RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this, void **vtt)
{
  _QWORD *v3; // rax
  volatile signed __int32 *v4; // rdi
  __int64 v5; // r12
  __int64 v6; // rbx
  volatile signed __int32 *v7; // r13
  void *v8; // rdi
  volatile signed __int32 *v9; // rbx
  RBX::World *v10; // rbx
  __int64 v11; // r12
  __int64 v12; // rbx
  volatile signed __int32 *v13; // r13
  void *v14; // rdi
  __int64 v15; // r12
  __int64 v16; // rbx
  volatile signed __int32 *v17; // r13
  void *v18; // rdi

  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[13];
  *((_QWORD *)this + 16) = &off_2937730;
  *((_QWORD *)this + 21) = vtt[14];
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_29377F0,
                                       (__m128i)(unsigned __int64)off_2937828);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 68);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 68);
  if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
    operator delete((void *)v4);
  v5 = *((_QWORD *)this + 65);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 66);
    if ( v6 == v5 )
    {
      v8 = (void *)*((_QWORD *)this + 65);
    }
    else
    {
      do
      {
        v7 = *(volatile signed __int32 **)(v6 - 8);
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        v6 -= 16;
      }
      while ( v5 != v6 );
      v8 = (void *)*((_QWORD *)this + 65);
    }
    *((_QWORD *)this + 66) = v5;
    operator delete(v8);
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 64);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  RBX::Memory::deallocate(*((void **)this + 61));
  *(_OWORD *)((char *)this + 488) = 0;
  v10 = (RBX::World *)*((_QWORD *)this + 59);
  *((_QWORD *)this + 59) = 0;
  if ( v10 )
  {
    RBX::World::~World(v10);
    operator delete(v10);
  }
  v11 = *((_QWORD *)this + 54);
  if ( v11 )
  {
    v12 = *((_QWORD *)this + 55);
    if ( v12 == v11 )
    {
      v14 = (void *)*((_QWORD *)this + 54);
    }
    else
    {
      do
      {
        v13 = *(volatile signed __int32 **)(v12 - 8);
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
      v14 = (void *)*((_QWORD *)this + 54);
    }
    *((_QWORD *)this + 55) = v11;
    operator delete(v14);
  }
  v15 = *((_QWORD *)this + 51);
  if ( v15 )
  {
    v16 = *((_QWORD *)this + 52);
    if ( v16 == v15 )
    {
      v18 = (void *)*((_QWORD *)this + 51);
    }
    else
    {
      do
      {
        v17 = *(volatile signed __int32 **)(v16 - 8);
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
      v18 = (void *)*((_QWORD *)this + 51);
    }
    *((_QWORD *)this + 52) = v15;
    operator delete(v18);
  }
  RBX::IMovingManager::~IMovingManager((RBX::IMovingManager *)((char *)this + 352));
  RBX::ModelInstance::~ModelInstance(this, vtt + 2);
}


// Address: 0x1a876f0 | Name: _ZN3RBX9WorldRootD1Ev
void __fastcall RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot(this, &off_2937840);
}


// Address: 0x1a87700 | Name: _ZTv0_n32_N3RBX9WorldRootD1Ev
void __fastcall `virtual thunk to'RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot((RBX::WorldRoot *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 32LL)), &off_2937840);
}


// Address: 0x1a87720 | Name: _ZThn168_N3RBX9WorldRootD1Ev
void __fastcall `non-virtual thunk to'RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot((RBX::WorldRoot *)((char *)this - 168), &off_2937840);
}


// Address: 0x1a87740 | Name: _ZThn344_N3RBX9WorldRootD1Ev
void __fastcall `non-virtual thunk to'RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot((RBX::WorldRoot *)((char *)this - 344), &off_2937840);
}


// Address: 0x1a87760 | Name: _ZThn352_N3RBX9WorldRootD1Ev
void __fastcall `non-virtual thunk to'RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot((RBX::WorldRoot *)((char *)this - 352), &off_2937840);
}


// Address: 0x1a87780 | Name: _ZN3RBX9WorldRootD0Ev
void __fastcall RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot(this, &off_2937840);
  operator delete(this);
}


// Address: 0x1a877a0 | Name: _ZTv0_n32_N3RBX9WorldRootD0Ev
void __fastcall `virtual thunk to'RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot *v1; // rbx

  v1 = (RBX::WorldRoot *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 32LL));
  RBX::WorldRoot::~WorldRoot(v1, &off_2937840);
  operator delete(v1);
}


// Address: 0x1a877d0 | Name: _ZThn168_N3RBX9WorldRootD0Ev
void __fastcall `non-virtual thunk to'RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot((RBX::WorldRoot *)((char *)this - 168), &off_2937840);
  operator delete((char *)this - 168);
}


// Address: 0x1a87800 | Name: _ZThn344_N3RBX9WorldRootD0Ev
void __fastcall `non-virtual thunk to'RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot((RBX::WorldRoot *)((char *)this - 344), &off_2937840);
  operator delete((char *)this - 344);
}


// Address: 0x1a87830 | Name: _ZThn352_N3RBX9WorldRootD0Ev
void __fastcall `non-virtual thunk to'RBX::WorldRoot::~WorldRoot(RBX::WorldRoot *this)
{
  RBX::WorldRoot::~WorldRoot((RBX::WorldRoot *)((char *)this - 352), &off_2937840);
  operator delete((char *)this - 352);
}


// Address: 0x1a87860 | Name: _ZN3RBX9WorldRoot14setInsertPointERKN3G3D7Vector3Eb
void __fastcall RBX::WorldRoot::setInsertPoint(RBX::WorldRoot *this, const RBX::Vector3 *topCenter, bool ignoreGrid)
{
  __m128 v3; // xmm0
  RBX::Vector3 v4[2]; // [rsp+0h] [rbp-18h] BYREF
  RBX::Vector3 v5; // 0:kr00_12.12

  *((_BYTE *)this + 404) = ignoreGrid;
  if ( ignoreGrid )
  {
    *(RBX::Vector3 *)((char *)this + 392) = *topCenter;
  }
  else
  {
    v3 = 0;
    _mm_storel_ps((double *)&v4[0].x, (__m128)0LL);
    v4[0].z = 0.0;
    v5 = RBX::DragUtilities::toGrid(topCenter, v4);
    v3.m128_i32[0] = LODWORD(v5.x);
    v3.m128_i32[1] = LODWORD(v5.y);
    _mm_storel_ps((double *)this + 49, v3);
    *((_DWORD *)this + 100) = LODWORD(v5.z);
  }
}


// Address: 0x1a878c0 | Name: _ZN3RBX9WorldRoot21computeIdeInsertPointEv
RBX::Vector3 __fastcall RBX::WorldRoot::computeIdeInsertPoint(RBX::WorldRoot *this)
{
  float *v1; // rcx
  const RBX::Vector3 *v2; // r14
  float v3; // ebp
  __m128 v4; // xmm1
  __m128i v5; // xmm3
  __m128 v6; // xmm2
  int v8; // eax
  __int64 v10; // [rsp+8h] [rbp-40h] BYREF
  float v11; // [rsp+10h] [rbp-38h]
  unsigned __int64 v12; // [rsp+14h] [rbp-34h]
  float v13; // [rsp+1Ch] [rbp-2Ch]
  RBX::Vector3 grid; // [rsp+20h] [rbp-28h] BYREF
  RBX::Vector3 v15; // 0:kr00_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  LODWORD(v10) = 0;
  v1 = (float *)&v10;
  if ( *((float *)this + 99) > 0.0 )
    v1 = (float *)((char *)this + 396);
  v2 = (const RBX::Vector3 *)((char *)this + 392);
  v3 = *v1;
  *((float *)this + 99) = *v1;
  (*(void (__fastcall **)(__int64 *, RBX::WorldRoot *))(*(_QWORD *)this + 304LL))(&v10, this);
  v4 = (__m128)_mm_loadl_epi64((const __m128i *)&v10);
  v5 = _mm_shuffle_epi32((__m128i)v4, 229);
  v6 = _mm_min_ps((__m128)v12, _mm_max_ps(v4, (__m128)*((unsigned __int64 *)this + 49)));
  result.z = fminf(v13, fmaxf(v11, *((float *)this + 100)));
  _mm_storel_ps((double *)this + 49, v6);
  v8 = _mm_cvtsi128_si32(v5);
  if ( *(float *)v5.m128i_i32 <= v3 )
    v8 = LODWORD(v3);
  *((_DWORD *)this + 100) = LODWORD(result.z);
  *((_DWORD *)this + 99) = v8;
  if ( *((_BYTE *)this + 404) )
  {
    *(_QWORD *)&result.x = *(_QWORD *)&v2->x;
  }
  else
  {
    *(_QWORD *)&grid.x = 0;
    grid.z = 0.0;
    v15 = RBX::DragUtilities::toGrid(v2, &grid);
    *(_QWORD *)&result.x = *(_QWORD *)&v15.x;
    result.z = v15.z;
    *(RBX::Vector3 *)((char *)this + 392) = v15;
  }
  return result;
}


// Address: 0x1a879c0 | Name: _ZN3RBX9WorldRoot27computeCharacterInsertPointERKNS_7ExtentsE
RBX::Vector3 __fastcall RBX::WorldRoot::computeCharacterInsertPoint(RBX::WorldRoot *this, const RBX::Extents *extents)
{
  float v2; // xmm1_4
  RBX::Vector3 sizeOfInsertedModel; // [rsp+8h] [rbp-10h] BYREF

  v2 = extents->high.z - extents->low.z;
  _mm_storel_ps(
    (double *)&sizeOfInsertedModel.x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x));
  sizeOfInsertedModel.z = v2;
  return RBX::WorldRoot::computeCharacterInsertPoint(this, &sizeOfInsertedModel);
}


// Address: 0x1a87a00 | Name: _ZN3RBX9WorldRoot27computeCharacterInsertPointERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::WorldRoot::computeCharacterInsertPoint(
        RBX::WorldRoot *this,
        const RBX::Vector3 *sizeOfInsertedModel)
{
  __m128 z_low; // xmm0
  RBX::ModelInstance *LocalCharacter; // rax
  RBX::Instance *v4; // r15
  const RBX::Camera *v5; // rax
  const RBX::CoordinateFrame *v6; // rax
  __int128 x_low; // xmm0
  __m128 v8; // xmm0
  __m128 v9; // xmm3
  __m128 v10; // xmm5
  double v11; // xmm6_8
  double v12; // xmm4_8
  double v13; // xmm5_8
  __int64 v14; // r14
  __int64 v15; // rbx
  volatile signed __int32 *v16; // rdi
  void *v17; // rdi
  double v18; // xmm1_8
  RBX::Vector3 v19; // [rsp+0h] [rbp-88h] BYREF
  __int128 parts; // [rsp+10h] [rbp-78h] BYREF
  __int64 v21; // [rsp+20h] [rbp-68h]
  G3D::Vector3 v22; // [rsp+28h] [rbp-60h] BYREF
  float v23; // [rsp+34h] [rbp-54h]
  RBX::Vector3 grid; // [rsp+38h] [rbp-50h] BYREF
  RBX::Extents v25; // [rsp+48h] [rbp-40h] BYREF
  double v26[5]; // [rsp+60h] [rbp-28h]
  G3D::Vector3 v27; // 0:kr00_12.12
  RBX::Vector3 v28; // 0:kr14_12.12
  RBX::Vector3 inserted; // 0:kr20_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  LocalCharacter = RBX::Players::findLocalCharacter((RBX::Instance *)this);
  if ( LocalCharacter )
  {
    v4 = (RBX::Instance *)LocalCharacter;
    v5 = (const RBX::Camera *)(*(__int64 (__fastcall **)(RBX::WorldRoot *))(*(_QWORD *)this + 400LL))(this);
    v6 = RBX::Camera::coordinateFrame(v5);
    v27 = G3D::Matrix3::column(&v6->rotation, 2);
    z_low.m128_i32[0] = LODWORD(v27.x);
    z_low.m128_i32[1] = LODWORD(v27.y);
    _mm_storel_ps((double *)&v22.x, _mm_xor_ps(z_low, *(__m128 *)&stru_3E4970.x));
    v22.z = -v27.z;
    v22.y = 0.0;
    G3D::Vector3::unitize(&v22, -v27.z);
    x_low = LODWORD(sizeOfInsertedModel->x);
    *(float *)&x_low = *(float *)&x_low * 0.5;
    *(_OWORD *)v26 = x_low;
    v23 = sizeOfInsertedModel->z * 0.5;
    parts = 0;
    v21 = 0;
    RBX::PartInstance::findPartDescendentsIncludingSelf(v4, (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&parts);
    RBX::DragUtilities::computeExtents(&v25, &parts);
    v8 = (__m128)LODWORD(v25.low.x);
    v8.m128_f32[0] = (float)(v25.low.x + v25.high.x) * 0.5;
    v9 = _mm_add_ps(
           _mm_mul_ps((__m128)xmmword_3E62B0, (__m128)*(unsigned __int64 *)&v22.x),
           _mm_unpacklo_ps(v8, (__m128)LODWORD(v25.low.y)));
    z_low = (__m128)LODWORD(v22.z);
    v10 = 0;
    v11 = v26[0];
    v10.m128_f32[0] = *(float *)v26;
    *(_QWORD *)&v18 = LODWORD(v23);
    *(float *)&v18 = (float)(v23 * v22.z)
                   + (float)((float)(7.0 * v22.z) + (float)((float)(v25.low.z + v25.high.z) * 0.5));
    _mm_storel_ps((double *)&v19.x, _mm_add_ps(_mm_mul_ps(v10, (__m128)*(unsigned __int64 *)&v22.x), v9));
    v19.z = *(float *)&v18;
    _mm_storel_ps((double *)&grid.x, (__m128)0LL);
    grid.z = 0.0;
    v28 = RBX::DragUtilities::toGrid(&v19, &grid);
    z_low.m128_i32[0] = LODWORD(v28.x);
    z_low.m128_i32[1] = LODWORD(v28.y);
    *(float *)&v18 = v28.z;
    _mm_storel_ps((double *)&v19.x, z_low);
    v19.z = v28.z;
    v14 = parts;
    if ( (_QWORD)parts )
    {
      v15 = *((_QWORD *)&parts + 1);
      if ( *((_QWORD *)&parts + 1) == (_QWORD)parts )
      {
        v17 = (void *)parts;
      }
      else
      {
        do
        {
          v16 = *(volatile signed __int32 **)(v15 - 8);
          if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Vector3 *, double, double, double, double, double, double, double))(*(_QWORD *)v16 + 24LL))(
              v16,
              &grid,
              *(double *)z_low.m128_u64,
              v18,
              0.0,
              *(double *)v9.m128_u64,
              v12,
              v13,
              v11);
          v15 -= 16;
        }
        while ( v14 != v15 );
        v17 = (void *)parts;
      }
      *((_QWORD *)&parts + 1) = v14;
      operator delete(v17);
      z_low.m128_u64[0] = *(_QWORD *)&v19.x;
      *(float *)&v18 = v19.z;
    }
  }
  else
  {
    inserted = RBX::WorldRoot::computeIdeInsertPoint(this);
    z_low.m128_i32[0] = LODWORD(inserted.x);
    z_low.m128_i32[1] = LODWORD(inserted.y);
    *(float *)&v18 = inserted.z;
    _mm_storel_ps((double *)&v19.x, z_low);
    v19.z = inserted.z;
  }
  result.x = z_low.m128_f32[0];
  result.y = z_low.m128_f32[1];
  result.z = *(float *)&v18;
  return result;
}


// Address: 0x1a87cf0 | Name: _ZN3RBX9WorldRoot11moveToPointEPNS_10PVInstanceEN3G3D7Vector3ENS_8JoinTypeE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::WorldRoot::moveToPoint(
        RBX::WorldRoot *this,
        RBX::PVInstance *pv,
        RBX::Vector3 point,
        RBX::JoinType joinType)
{
  RBX::PartInstance *v5; // rax
  float v6; // [rsp+4h] [rbp-254h]
  RBX::PVInstance *__x; // [rsp+8h] [rbp-250h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-248h] BYREF
  __int64 v9; // [rsp+20h] [rbp-238h]
  RBX::Vector3 tryDrag; // [rsp+30h] [rbp-228h] BYREF
  __m128 v11; // [rsp+40h] [rbp-218h]
  __m128 v12; // [rsp+50h] [rbp-208h]
  _BYTE v13[36]; // [rsp+68h] [rbp-1F0h] BYREF
  unsigned __int64 v14; // [rsp+8Ch] [rbp-1CCh]
  float v15; // [rsp+94h] [rbp-1C4h]

  v12 = *(__m128 *)&point.x;
  __x = pv;
  if ( RBX::Instance::contains((const RBX::Instance *)this, pv)
    && (*((__int64 (__fastcall **)(RBX::PVInstance *))pv->_vptr$EventSource + 39))(pv) )
  {
    *(_OWORD *)ptr = 0;
    v9 = 0;
    std::vector<RBX::PVInstance *>::__push_back_slow_path<RBX::PVInstance * const&>(
      (std::vector<RBX::PVInstance *> *)ptr,
      &__x);
    (**(void (__fastcall ***)(_BYTE *, char *))((char *)&__x->_vptr$EventSource + *((_QWORD *)__x->_vptr$EventSource - 3)))(
      v13,
      (char *)__x + *((_QWORD *)__x->_vptr$EventSource - 3));
    v11 = (__m128)v14;
    v6 = point.z - v15;
    v5 = (RBX::PartInstance *)(*((__int64 (__fastcall **)(RBX::PVInstance *))__x->_vptr$EventSource + 39))(__x);
    RBX::MegaDragger::MegaDragger(
      (RBX::MegaDragger *)v13,
      v5,
      (const std::vector<RBX::PVInstance *> *)ptr,
      this,
      joinType);
    _mm_storel_ps((double *)&tryDrag.x, _mm_sub_ps(v12, v11));
    tryDrag.z = v6;
    RBX::MegaDragger::startDragging((RBX::MegaDragger *)v13, 0, 0);
    RBX::MegaDragger::safeMoveNoDrop((RBX::MegaDragger *)v13, &tryDrag, 1);
    RBX::MegaDragger::finishDragging((RBX::MegaDragger *)v13, 0);
    RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)v13);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
}


// Address: 0x1a87e70 | Name: _ZN3RBX9WorldRoot8moveSafeERNS_11MegaDraggerEN3G3D7Vector3ENS_8MoveTypeEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::WorldRoot::moveSafe(
        RBX::WorldRoot *this,
        RBX::MegaDragger *megaDragger,
        RBX::Vector3 move,
        RBX::MoveType moveType,
        bool insertPointIgnoresGrid)
{
  RBX::Vector3 v7[3]; // [rsp+0h] [rbp-28h] BYREF

  _mm_storel_ps((double *)&v7[0].x, *(__m128 *)&move.x);
  v7[0].z = move.z;
  RBX::MegaDragger::startDragging(megaDragger, 0, 0);
  if ( moveType )
    RBX::MegaDragger::safeMoveNoDrop(megaDragger, v7, 1);
  else
    RBX::MegaDragger::safeMoveYDrop(megaDragger, v7);
  RBX::MegaDragger::finishDragging(megaDragger, insertPointIgnoresGrid);
}


// Address: 0x1a87ed0 | Name: _ZN3RBX9WorldRoot8moveSafeERNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEEN3G3D7Vector3ENS_8MoveTypeEb
void __fastcall RBX::WorldRoot::moveSafe(
        RBX::WorldRoot *this,
        RBX::PartArray *partArray,
        RBX::MoveType moveType,
        bool insertPointIgnoresGrid,
        __m128 a5,
        float a6,
        RBX::Vector3 move)
{
  RBX::Vector3 tryDrag; // [rsp+10h] [rbp-218h] BYREF
  __m128 v10; // [rsp+20h] [rbp-208h]
  _BYTE v11[496]; // [rsp+38h] [rbp-1F0h] BYREF

  v10 = a5;
  RBX::MegaDragger::MegaDragger((RBX::MegaDragger *)v11, 0, partArray, this, RBX::JoinType::UnjoinJoin);
  _mm_storel_ps((double *)&tryDrag.x, a5);
  tryDrag.z = a6;
  RBX::MegaDragger::startDragging((RBX::MegaDragger *)v11, 0, 0);
  if ( moveType )
    RBX::MegaDragger::safeMoveNoDrop((RBX::MegaDragger *)v11, &tryDrag, 1);
  else
    RBX::MegaDragger::safeMoveYDrop((RBX::MegaDragger *)v11, &tryDrag);
  RBX::MegaDragger::finishDragging((RBX::MegaDragger *)v11, insertPointIgnoresGrid);
  RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)v11);
}


// Address: 0x1a87f90 | Name: _ZN3RBX9WorldRoot17gatherPartExtentsERNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
RBX::Extents *__fastcall RBX::WorldRoot::gatherPartExtents(
        RBX::Extents *__return_ptr retstr,
        RBX::PartArray *partArray)
{
  __int64 v3; // rcx
  volatile signed __int32 *v4; // r15
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rcx
  unsigned __int64 v8; // r12
  volatile signed __int32 *v9; // r13
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rax
  const RBX::Primitive *v13; // rdi
  __int64 v14; // rax
  __m128 v15; // xmm0
  float v16; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  const RBX::CoordinateFrame *v18; // rax
  float z; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm2_4
  RBX::PartInstance *v23; // [rsp+0h] [rbp-68h]
  RBX::Extents v24; // [rsp+8h] [rbp-60h] BYREF
  RBX::Extents v25; // [rsp+20h] [rbp-48h] BYREF

  *retstr = *(RBX::Extents *)byte_29FC388;
  v3 = *(_QWORD *)partArray;
  if ( *(_QWORD *)partArray != *((_QWORD *)partArray + 1) )
  {
    v4 = *(volatile signed __int32 **)(v3 + 8);
    if ( v4 )
    {
      v5 = *((_DWORD *)v4 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v23 = *(RBX::PartInstance **)v3;
          if ( *(_QWORD *)v3 )
          {
            v7 = *(_QWORD *)partArray;
            if ( *((_QWORD *)partArray + 1) != *(_QWORD *)partArray )
            {
              v8 = 0;
              do
              {
                v9 = *(volatile signed __int32 **)(v7 + 16 * v8 + 8);
                if ( v9 )
                {
                  v10 = *((_DWORD *)v9 + 2);
                  while ( v10 )
                  {
                    v11 = v10;
                    v10 = _InterlockedCompareExchange(v9 + 2, v10 + 1, v10);
                    if ( v11 == v10 )
                    {
                      v12 = *(_QWORD *)(v7 + 16 * v8);
                      if ( v12 )
                      {
                        v13 = *(const RBX::Primitive **)(v12 + 232);
                        v14 = *((_QWORD *)v13 + 18);
                        v15 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v14 + 8), *(__m128 *)&stru_3EB1B0.x);
                        v16 = *(float *)(v14 + 16) * 0.5;
                        _mm_storel_ps((double *)&v24.low.x, _mm_xor_ps(v15, *(__m128 *)&stru_3E4970.x));
                        v24.low.z = -v16;
                        _mm_storel_ps((double *)&v24.high.x, v15);
                        v24.high.z = v16;
                        CoordinateFrame = RBX::Primitive::getCoordinateFrame(v13);
                        v18 = RBX::PartInstance::getCoordinateFrame(v23);
                        RBX::Extents::express(&v25, &v24, CoordinateFrame, v18);
                        z = retstr->high.z;
                        v20 = fminf(retstr->low.z, v25.low.z);
                        _mm_storel_ps(
                          (double *)&retstr->low.x,
                          _mm_min_ps(
                            (__m128)*(unsigned __int64 *)&retstr->low.x,
                            (__m128)*(unsigned __int64 *)&v25.low.x));
                        retstr->low.z = v20;
                        v21 = fmaxf(z, v25.high.z);
                        _mm_storel_ps(
                          (double *)&retstr->high.x,
                          _mm_max_ps(
                            (__m128)*(unsigned __int64 *)&retstr->high.x,
                            (__m128)*(unsigned __int64 *)&v25.high.x));
                        retstr->high.z = v21;
                      }
                      if ( !_InterlockedSub(v9 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
                        if ( !_InterlockedSub(v9 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
                      }
                      break;
                    }
                  }
                }
                ++v8;
                v7 = *(_QWORD *)partArray;
              }
              while ( v8 < (__int64)(*((_QWORD *)partArray + 1) - *(_QWORD *)partArray) >> 4 );
            }
          }
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          return retstr;
        }
      }
    }
  }
  return retstr;
}


// Address: 0x1a88210 | Name: _ZN3RBX9WorldRoot22movePartsToCameraFocusERNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::WorldRoot::movePartsToCameraFocus(RBX::WorldRoot *this, RBX::PartArray *partArray)
{
  __int64 v4; // rax
  RBX::DataModel *v5; // rsi
  RBX::Plugin *ActivePlugin; // r15
  bool v7; // bp
  __int64 v8; // rcx
  void *v9; // rdi
  unsigned __int64 v10; // r15
  volatile signed __int32 *v11; // rbx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  __int64 v14; // rax
  volatile signed __int32 *v15; // r15
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v22; // xmm3
  __m128 v23; // xmm0
  void *ptr[2]; // [rsp+0h] [rbp-A8h] BYREF
  void *v25; // [rsp+10h] [rbp-98h]
  RBX::Extents v26; // [rsp+20h] [rbp-88h] BYREF
  float v27; // [rsp+3Ch] [rbp-6Ch]
  RBX::Vector3 __x; // [rsp+40h] [rbp-68h] BYREF
  RBX::Vector3 grid; // [rsp+50h] [rbp-58h] BYREF
  __m128 v30; // [rsp+60h] [rbp-48h]
  RBX::Vector3 v31; // 0:kr00_12.12
  RBX::Vector3 v32; // 0:kr14_12.12

  v4 = (*(__int64 (__fastcall **)(RBX::WorldRoot *))(*(_QWORD *)this + 392LL))(this);
  v30 = (__m128)*(unsigned __int64 *)(v4 + 256);
  v27 = *(float *)(v4 + 264);
  RBX::PluginManager::singleton();
  v5 = RBX::DataModel::get((RBX::Instance *)this);
  ActivePlugin = RBX::PluginManager::getActivePlugin(*(RBX::PluginManager **)&v26.low.x, v5);
  if ( *(_QWORD *)&v26.low.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v26.low.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v26.low.z + 16LL))(*(_QWORD *)&v26.low.z);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v26.low.z + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v26.low.z + 24LL))(*(_QWORD *)&v26.low.z);
    }
  }
  if ( ActivePlugin )
    v7 = *((_BYTE *)ActivePlugin + 193) != 0;
  else
    v7 = 0;
  if ( *(_QWORD *)partArray != *((_QWORD *)partArray + 1) )
  {
    RBX::WorldRoot::gatherPartExtents(&v26, partArray);
    if ( v26.low.x != *(float *)byte_29FC388
      || v26.low.y != *(float *)&byte_29FC388[4]
      || v26.low.z != *(float *)&byte_29FC388[8]
      || v26.high.x != *(float *)&byte_29FC388[12]
      || v26.high.y != *(float *)&byte_29FC388[16]
      || v26.high.z != *(float *)&byte_29FC388[20] )
    {
      *(_OWORD *)ptr = 0;
      v25 = 0;
      v8 = *(_QWORD *)partArray;
      if ( *((_QWORD *)partArray + 1) == *(_QWORD *)partArray )
        goto LABEL_16;
      v10 = 0;
      while ( 1 )
      {
        v11 = *(volatile signed __int32 **)(v8 + 16 * v10 + 8);
        if ( v11 )
          break;
LABEL_32:
        ++v10;
        v8 = *(_QWORD *)partArray;
        if ( v10 >= (__int64)(*((_QWORD *)partArray + 1) - *(_QWORD *)partArray) >> 4 )
        {
          v9 = ptr[0];
          if ( ptr[0] == ptr[1] || v7 )
          {
            if ( !ptr[0] )
              return;
LABEL_17:
            ptr[1] = v9;
            operator delete(v9);
            return;
          }
          v15 = *(volatile signed __int32 **)(v8 + 8);
          if ( v15 )
          {
            v16 = *((_DWORD *)v15 + 2);
            while ( v16 )
            {
              v17 = v16;
              v16 = _InterlockedCompareExchange(v15 + 2, v16 + 1, v16);
              if ( v17 == v16 )
              {
                if ( *(_QWORD *)v8 )
                {
                  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)v8);
                  x_low = (__m128)LODWORD(v26.low.x);
                  y_low = (__m128)LODWORD(v26.low.y);
                  z_low = (__m128)LODWORD(v26.low.z);
                  x_low.m128_f32[0] = (float)(v26.low.x + v26.high.x) * 0.5;
                  y_low.m128_f32[0] = (float)(v26.low.y + v26.high.y) * 0.5;
                  z_low.m128_f32[0] = (float)(v26.low.z + v26.high.z) * 0.5;
                  v22 = _mm_sub_ps(
                          v30,
                          _mm_add_ps(
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(z_low, z_low, 224),
                                _mm_unpacklo_ps(
                                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
                              _mm_add_ps(
                                _mm_mul_ps(
                                  _mm_shuffle_ps(y_low, y_low, 224),
                                  _mm_unpacklo_ps(
                                    (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                                    (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
                                _mm_mul_ps(
                                  _mm_shuffle_ps(x_low, x_low, 224),
                                  _mm_unpacklo_ps(
                                    (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                                    (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))),
                            (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x));
                  x_low.m128_f32[0] = x_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][0];
                  y_low.m128_f32[0] = v27
                                    - (float)((float)((float)(z_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                                                    + (float)((float)(y_low.m128_f32[0]
                                                                    * CoordinateFrame->rotation.elt[2][1])
                                                            + x_low.m128_f32[0]))
                                            + CoordinateFrame->translation.z);
                  _mm_storel_ps((double *)&__x.x, v22);
                  LODWORD(__x.z) = y_low.m128_i32[0];
                  v23 = 0;
                  _mm_storel_ps((double *)&grid.x, (__m128)0LL);
                  grid.z = 0.0;
                  v31 = RBX::DragUtilities::toGrid(&__x, &grid);
                  v23.m128_i32[0] = LODWORD(v31.x);
                  v23.m128_i32[1] = LODWORD(v31.y);
                  LODWORD(v32.x) = x_low.m128_i32[0];
                  LODWORD(v32.y) = x_low.m128_i32[1];
                  LODWORD(v32.z) = v22.m128_i32[0];
                  RBX::WorldRoot::moveSafe(this, partArray, RBX::MoveType::NoDrop, 0, v23, v31.z, v32);
                }
                if ( !_InterlockedSub(v15 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                  if ( !_InterlockedSub(v15 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                }
                break;
              }
            }
          }
LABEL_16:
          v9 = ptr[0];
          if ( !ptr[0] )
            return;
          goto LABEL_17;
        }
      }
      v12 = *((_DWORD *)v11 + 2);
      do
      {
        if ( !v12 )
          goto LABEL_32;
        v13 = v12;
        v12 = _InterlockedCompareExchange(v11 + 2, v12 + 1, v12);
      }
      while ( v13 != v12 );
      v14 = *(_QWORD *)(v8 + 16 * v10);
      if ( v14 )
      {
        *(_QWORD *)&__x.x = *(_QWORD *)(v8 + 16 * v10);
        if ( ptr[1] < v25 )
        {
          *(_QWORD *)ptr[1] = v14;
          ptr[1] = (char *)ptr[1] + 8;
          if ( _InterlockedSub(v11 + 2, 1u) )
            goto LABEL_32;
LABEL_30:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          goto LABEL_32;
        }
        std::vector<RBX::PVInstance *>::__push_back_slow_path<RBX::PVInstance *>(
          (std::vector<RBX::PVInstance *> *)ptr,
          (RBX::PVInstance **)&__x);
      }
      if ( _InterlockedSub(v11 + 2, 1u) )
        goto LABEL_32;
      goto LABEL_30;
    }
  }
}


// Address: 0x1a88690 | Name: _ZN3RBX9WorldRoot23moveToRemoteInsertPointERNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::WorldRoot::moveToRemoteInsertPoint(RBX::WorldRoot *this, _QWORD *partArray, RBX::Vector3 point)
{
  __m128 x_low; // xmm0
  __m128 v4; // xmm2
  __m128 v5; // xmm0
  RBX::Vector3 v6; // [rsp+0h] [rbp-238h] BYREF
  __m128 v7; // [rsp+10h] [rbp-228h]
  __m128 v8; // [rsp+20h] [rbp-218h]
  RBX::Extents v9; // [rsp+30h] [rbp-208h] BYREF
  RBX::Vector3 pointa; // [rsp+48h] [rbp-1F0h] BYREF
  RBX::Vector3 v11; // 0:kr00_12.12

  if ( partArray[1] != *partArray )
  {
    v8.m128_i32[0] = LODWORD(point.z);
    v7 = *(__m128 *)&point.x;
    RBX::DragUtilities::computeExtents(&v9, partArray);
    x_low = (__m128)LODWORD(v9.low.x);
    x_low.m128_f32[0] = (float)(v9.low.x + v9.high.x) * 0.5;
    v4 = _mm_sub_ps(v7, _mm_unpacklo_ps(x_low, (__m128)LODWORD(v9.low.y)));
    x_low.m128_f32[0] = point.z - (float)((float)(v9.low.z + v9.high.z) * 0.5);
    _mm_storel_ps((double *)&pointa.x, v4);
    LODWORD(pointa.z) = x_low.m128_i32[0];
    v5 = 0;
    _mm_storel_ps((double *)&v6.x, (__m128)0LL);
    v6.z = 0.0;
    v11 = RBX::DragUtilities::toGrid(&pointa, &v6);
    v5.m128_i32[0] = LODWORD(v11.x);
    v5.m128_i32[1] = LODWORD(v11.y);
    v8 = v5;
    v7.m128_i32[0] = LODWORD(v11.z);
    RBX::MegaDragger::MegaDragger((RBX::MegaDragger *)&pointa, 0, partArray, this, RBX::JoinType::UnjoinJoin);
    _mm_storel_ps((double *)&v6.x, v8);
    LODWORD(v6.z) = v7.m128_i32[0];
    RBX::MegaDragger::startDragging((RBX::MegaDragger *)&pointa, 0, 0);
    RBX::MegaDragger::safeMoveYDrop((RBX::MegaDragger *)&pointa, &v6);
    RBX::MegaDragger::finishDragging((RBX::MegaDragger *)&pointa, 0);
    RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)&pointa);
  }
}


// Address: 0x1a887c0 | Name: _ZN3RBX9WorldRoot26moveToCharacterInsertPointERNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::WorldRoot::moveToCharacterInsertPoint(RBX::WorldRoot *this, RBX::PartArray *partArray)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  __m128 x_low; // xmm2
  float v5; // xmm1_4
  __m128 v6; // xmm0
  RBX::Vector3 grid; // [rsp+8h] [rbp-230h] BYREF
  float z; // [rsp+14h] [rbp-224h]
  RBX::Extents v9; // [rsp+18h] [rbp-220h] BYREF
  __m128 v10; // [rsp+30h] [rbp-208h]
  RBX::Vector3 sizeOfInsertedModel; // [rsp+48h] [rbp-1F0h] BYREF
  RBX::Vector3 inserted; // 0:kr00_12.12
  RBX::Vector3 v13; // 0:kr14_12.12

  if ( *((_QWORD *)partArray + 1) != *(_QWORD *)partArray )
  {
    RBX::DragUtilities::computeExtents(&v9, partArray);
    v2 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v9.high.x, (__m128)*(unsigned __int64 *)&v9.low.x);
    v3 = v9.high.z - v9.low.z;
    _mm_storel_ps((double *)&sizeOfInsertedModel.x, v2);
    sizeOfInsertedModel.z = v3;
    inserted = RBX::WorldRoot::computeCharacterInsertPoint(this, &sizeOfInsertedModel);
    v2.m128_i32[0] = LODWORD(inserted.x);
    v2.m128_i32[1] = LODWORD(inserted.y);
    x_low = (__m128)LODWORD(v9.low.x);
    x_low.m128_f32[0] = (float)(v9.low.x + v9.high.x) * 0.5;
    v5 = inserted.z - (float)((float)(v9.low.z + v9.high.z) * 0.5);
    _mm_storel_ps((double *)&sizeOfInsertedModel.x, _mm_sub_ps(v2, _mm_unpacklo_ps(x_low, (__m128)LODWORD(v9.low.y))));
    sizeOfInsertedModel.z = v5;
    v6 = 0;
    _mm_storel_ps((double *)&grid.x, (__m128)0LL);
    grid.z = 0.0;
    v13 = RBX::DragUtilities::toGrid(&sizeOfInsertedModel, &grid);
    v6.m128_i32[0] = LODWORD(v13.x);
    v6.m128_i32[1] = LODWORD(v13.y);
    v10 = v6;
    z = v13.z;
    RBX::MegaDragger::MegaDragger(
      (RBX::MegaDragger *)&sizeOfInsertedModel,
      0,
      partArray,
      this,
      RBX::JoinType::UnjoinJoin);
    _mm_storel_ps((double *)&grid.x, v10);
    grid.z = z;
    RBX::MegaDragger::startDragging((RBX::MegaDragger *)&sizeOfInsertedModel, 0, 0);
    RBX::MegaDragger::safeMoveYDrop((RBX::MegaDragger *)&sizeOfInsertedModel, &grid);
    RBX::MegaDragger::finishDragging((RBX::MegaDragger *)&sizeOfInsertedModel, 0);
    RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)&sizeOfInsertedModel);
  }
}


// Address: 0x1a88910 | Name: _ZN3RBX9WorldRoot20moveToIdeInsertPointERNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEERKN3G3D7Vector3Eb
void __fastcall RBX::WorldRoot::moveToIdeInsertPoint(
        RBX::WorldRoot *this,
        RBX::PartArray *partArray,
        const RBX::Vector3 *insertPoint,
        bool insertPointIgnoresGrid)
{
  __m128 x_low; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  RBX::Vector3 grid; // [rsp+8h] [rbp-230h] BYREF
  float z; // [rsp+14h] [rbp-224h]
  RBX::Extents v11; // [rsp+18h] [rbp-220h] BYREF
  __m128 v12; // [rsp+30h] [rbp-208h]
  RBX::Vector3 point; // [rsp+40h] [rbp-1F8h] BYREF
  RBX::Vector3 v14; // 0:kr00_12.12

  if ( *((_QWORD *)partArray + 1) != *(_QWORD *)partArray )
  {
    RBX::DragUtilities::computeExtents(&v11, partArray);
    x_low = (__m128)LODWORD(v11.low.x);
    x_low.m128_f32[0] = (float)(v11.low.x + v11.high.x) * 0.5;
    v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&insertPoint->x, _mm_unpacklo_ps(x_low, (__m128)LODWORD(v11.low.y)));
    x_low.m128_f32[0] = insertPoint->z - (float)((float)(v11.low.z + v11.high.z) * 0.5);
    _mm_storel_ps((double *)&point.x, v7);
    LODWORD(point.z) = x_low.m128_i32[0];
    v8 = 0;
    _mm_storel_ps((double *)&grid.x, (__m128)0LL);
    grid.z = 0.0;
    v14 = RBX::DragUtilities::toGrid(&point, &grid);
    v8.m128_i32[0] = LODWORD(v14.x);
    v8.m128_i32[1] = LODWORD(v14.y);
    v12 = v8;
    z = v14.z;
    RBX::MegaDragger::MegaDragger((RBX::MegaDragger *)&point, 0, partArray, this, RBX::JoinType::UnjoinJoin);
    _mm_storel_ps((double *)&grid.x, v12);
    grid.z = z;
    RBX::MegaDragger::startDragging((RBX::MegaDragger *)&point, 0, 0);
    RBX::MegaDragger::safeMoveYDrop((RBX::MegaDragger *)&point, &grid);
    RBX::MegaDragger::finishDragging((RBX::MegaDragger *)&point, insertPointIgnoresGrid);
    RBX::MegaDragger::~MegaDragger((RBX::MegaDragger *)&point);
  }
}


// Address: 0x1a88a40 | Name: _ZN3RBX9WorldRoot18focusCameraOnPartsERNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEEb
void __fastcall RBX::WorldRoot::focusCameraOnParts(
        RBX::WorldRoot *this,
        RBX::PartArray *partArray,
        bool lerpCameraInStudio)
{
  _BOOL4 v3; // r13d
  RBX::WorldRoot *v4; // rbx
  __int64 v5; // rax
  RBX::Camera *v6; // r15
  RBX::WorldRoot *i; // rax
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *parent; // rax
  __int64 v12; // r12
  __int64 v13; // r14
  volatile signed __int32 *v14; // rbx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  int v17; // ebp
  const RBX::PartInstance ***v18; // rbp
  const RBX::PartInstance **v19; // rcx
  volatile signed __int32 *v20; // r13
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Extents v24; // [rsp+0h] [rbp-78h] BYREF
  _BOOL4 v25; // [rsp+24h] [rbp-54h]
  RBX::PartArray *v26; // [rsp+28h] [rbp-50h]
  RBX::Extents v27; // [rsp+30h] [rbp-48h] BYREF

  v3 = lerpCameraInStudio;
  v26 = partArray;
  v4 = this;
  v5 = (*(__int64 (__fastcall **)(RBX::WorldRoot *))(*(_QWORD *)this + 392LL))(this);
  if ( this )
  {
    v6 = (RBX::Camera *)v5;
    if ( v5 )
    {
      for ( i = (RBX::WorldRoot *)*((_QWORD *)this + 11); i; i = (RBX::WorldRoot *)*((_QWORD *)i + 11) )
        v4 = i;
      v8 = *((_QWORD *)v4 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v4 )
      {
        if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v4)->px;
          if ( px )
          {
            parent = px[3].parent;
            if ( parent )
            {
              if ( parent[6].weak_this_.pn.pi_ )
              {
                v12 = *(_QWORD *)v26;
                v13 = *((_QWORD *)v26 + 1);
                if ( *(_QWORD *)v26 != v13 )
                {
                  v25 = v3;
                  do
                  {
                    v14 = *(volatile signed __int32 **)(v12 + 8);
                    if ( v14 )
                    {
                      v15 = *((_DWORD *)v14 + 2);
                      while ( v15 )
                      {
                        v16 = v15;
                        v15 = _InterlockedCompareExchange(v14 + 2, v15 + 1, v15);
                        if ( v16 == v15 )
                        {
                          v17 = 0;
                          if ( *(_QWORD *)v12 && !RBX::Camera::isPartInFrustum(v6, *(const RBX::PartInstance **)v12) )
                          {
                            v18 = (const RBX::PartInstance ***)v26;
                            RBX::WorldRoot::gatherPartExtents(&v24, v26);
                            v19 = *v18;
                            v20 = (volatile signed __int32 *)(*v18)[1];
                            if ( v20 )
                            {
                              v21 = *((_DWORD *)v20 + 2);
                              while ( v21 )
                              {
                                v22 = v21;
                                v21 = _InterlockedCompareExchange(v20 + 2, v21 + 1, v21);
                                if ( v22 == v21 )
                                {
                                  if ( *v19 )
                                  {
                                    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*v19);
                                    RBX::Extents::toWorldSpace(&v27, &v24, CoordinateFrame);
                                    v24 = v27;
                                    if ( v27.low.x != *(float *)byte_29FC388
                                      || v24.low.y != *(float *)&byte_29FC388[4]
                                      || v24.low.z != *(float *)&byte_29FC388[8]
                                      || v24.high.x != *(float *)&byte_29FC388[12]
                                      || v24.high.y != *(float *)&byte_29FC388[16]
                                      || v24.high.z != *(float *)&byte_29FC388[20] )
                                    {
                                      if ( v25 )
                                        RBX::Camera::lerpToExtents(v6, &v24);
                                      else
                                        RBX::Camera::zoomExtents(v6, &v24, RBX::Camera::ZoomType::ZOOM_OUT_ONLY);
                                    }
                                  }
                                  if ( !_InterlockedSub(v20 + 2, 1u) )
                                  {
                                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
                                    if ( !_InterlockedSub(v20 + 3, 1u) )
                                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
                                  }
                                  break;
                                }
                              }
                            }
                            v17 = 2;
                          }
                          if ( !_InterlockedSub(v14 + 2, 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                            if ( !_InterlockedSub(v14 + 3, 1u) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
                          }
                          if ( v17 )
                            return;
                          break;
                        }
                      }
                    }
                    v12 += 16;
                  }
                  while ( v12 != v13 );
                }
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1a88d50 | Name: _ZN3RBX9WorldRoot9insertRawERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginEPS5_RNS2_INS3_8weak_ptrINS_12PartInstanceEEENS7_ISG_EEEEbb
void __fastcall RBX::WorldRoot::insertRaw(
        RBX::WorldRoot *this,
        RBX::Instance ***instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        RBX::Instance *requestedParent,
        std::vector<boost::weak_ptr<RBX::PartInstance>> *partArray,
        bool joinToWorld,
        bool moveToCameraFocus)
{
  RBX::Instance **v8; // rbx
  RBX::Instance **v9; // rbp
  RBX::Instance **v11; // r15
  RBX::Instance **v12; // rbx
  RBX::Workspace *v13; // r13
  RBX::PartInstance **v14; // rdi
  signed __int64 v15; // rbp
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rdx
  RBX::DataModel *v19; // rax
  void *ptr[2]; // [rsp+10h] [rbp-68h] BYREF
  __int128 v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+30h] [rbp-48h]

  v8 = *instances;
  v9 = instances[1];
  if ( *instances != v9 )
  {
    do
    {
      RBX::PartInstance::findPartDescendentsIncludingSelf(*v8, partArray);
      v8 += 2;
    }
    while ( v9 != v8 );
    v11 = *instances;
    v12 = instances[1];
    if ( *instances != v12 )
    {
      do
      {
        RBX::Instance::setParentInternal(*v11, requestedParent, 0);
        v11 += 2;
      }
      while ( v12 != v11 );
    }
  }
  if ( moveToCameraFocus
    && *(_QWORD *)partArray != *((_QWORD *)partArray + 1)
    && *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 248) )
  {
    RBX::WorldRoot::movePartsToCameraFocus(this, partArray);
  }
  if ( autoJointsOrigin != RBX::AutoJointsOrigin::Legacy )
    goto LABEL_26;
  v24 = 0;
  *(_OWORD *)ptr = 0;
  v25 = 0;
  v13 = RBX::DragUtilities::partsInWorkspaceNotWorldRoot(
          partArray,
          (RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *)ptr);
  if ( !v13 )
  {
    v14 = (RBX::PartInstance **)ptr[0];
    if ( !ptr[0] )
      goto LABEL_26;
    goto LABEL_25;
  }
  v14 = (RBX::PartInstance **)ptr[0];
  v15 = (char *)ptr[1] - (char *)ptr[0];
  if ( ptr[1] == ptr[0] )
  {
    v16 = v15 >> 3;
    v17 = 0;
    if ( !v16 )
      goto LABEL_24;
  }
  else
  {
    v16 = v15 >> 3;
    v17 = 0;
    do
    {
      if ( *((_QWORD *)ptr[0] + v17) != v25 )
        break;
      ++v17;
    }
    while ( v17 < v16 );
    if ( v17 == v16 )
      goto LABEL_24;
  }
  do
  {
    RBX::WorldRoot::createAutoJoints(
      v13,
      v14[v17],
      0,
      (RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *)ptr,
      RBX::AutoJoinContext::Insert);
    v14 = (RBX::PartInstance **)ptr[0];
    v18 = v17 + 1;
    do
    {
      v17 = v18;
      if ( v18 >= ((char *)ptr[1] - (char *)ptr[0]) >> 3 )
        break;
      ++v18;
    }
    while ( *((_QWORD *)ptr[0] + v17) == v25 );
  }
  while ( v16 != v17 );
LABEL_24:
  if ( v14 )
  {
LABEL_25:
    ptr[1] = v14;
    operator delete(v14);
  }
LABEL_26:
  if ( joinToWorld )
  {
    v19 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v19 )
    {
      if ( RBX::DataModel::isEditModeDmInStudio(v19) )
        RBX::DragUtilities::joinToOutsiders(partArray, RBX::AutoJoinContext::Insert);
    }
  }
}


// Address: 0x1a88f60 | Name: _ZN3RBX9WorldRoot16createAutoJointsEPNS_12PartInstanceEPNS_12DenseHashSetIS2_N5boost4hashIS2_EENSt3__18equal_toIS2_EEEESB_NS_15AutoJoinContextE
void __fastcall RBX::WorldRoot::createAutoJoints(
        RBX::WorldRoot *this,
        RBX::PartInstance *part0,
        RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *blacklist,
        RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *whitelist,
        RBX::AutoJoinContext context)
{
  __int128 v5; // xmm1
  RBX::WorldRoot *v8; // r14
  G3D::Array<RBX::Primitive *,10,32> *v9; // r12
  RBX::Primitive *px; // rbp
  RBX::Extents *FastFuzzyExtents; // rax
  RBX::ContactManager *v12; // rdi
  __int64 v13; // rbp
  RBX::Primitive *v14; // r13
  unsigned __int64 v15; // r15
  char *v16; // rcx
  int v17; // eax
  RBX::NormalId ClosestObjectNormalId; // eax
  int v19; // r12d
  int v20; // ebp
  RBX::Primitive *v21; // r14
  const RBX::CoordinateFrame *v22; // rsi
  int v23; // r13d
  bool v24; // r12
  int v25; // ebx
  RBX::Primitive *v26; // rdi
  RBX::Primitive *v27; // rbp
  const RBX::CoordinateFrame *v28; // r14
  float v29; // xmm0_4
  bool v30; // bl
  int v31; // ecx
  RBX::NormalId v32; // ebp
  RBX::Primitive *v33; // rbx
  __int64 v34; // rbp
  boost::shared_ptr<RBX::Glue> v35; // rax
  boost::shared_ptr<RBX::Rotate> v36; // rax
  __int128 v37; // xmm0
  RBX::JointInstance *v38; // r13
  volatile signed __int32 *v39; // r15
  RBX::PartInstance *v40; // rbp
  RBX::PartInstance *v41; // rbx
  RBX::Primitive **data; // rax
  RBX::PartInstance *v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rcx
  RBX::PartInstance *v46; // rdx
  unsigned __int64 v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // rdi
  unsigned __int64 v50; // rsi
  RBX::PartInstance *v51; // rbp
  __int64 v52; // rbx
  __int64 v53; // rcx
  RBX::PartInstance *v54; // rdx
  unsigned __int64 v55; // rcx
  __int64 v56; // rsi
  __int64 v57; // rdi
  unsigned __int64 v58; // rsi
  RBX::PartInstance *v59; // rbp
  const RBX::Extents *v60; // rax
  bool swappedPrimitives; // [rsp+7h] [rbp-151h] BYREF
  __int64 v62; // [rsp+8h] [rbp-150h]
  RBX::Primitive *v63; // [rsp+10h] [rbp-148h]
  int v64; // [rsp+18h] [rbp-140h]
  RBX::SurfaceType surfaceType; // [rsp+1Ch] [rbp-13Ch] BYREF
  RBX::Face worldV; // [rsp+20h] [rbp-138h] BYREF
  RBX::Primitive *v67; // [rsp+58h] [rbp-100h]
  RBX::JointInstance *normal; // [rsp+60h] [rbp-F8h] BYREF
  volatile signed __int32 *normal_8; // [rsp+68h] [rbp-F0h]
  RBX::AutoJoinContext v70; // [rsp+70h] [rbp-E8h]
  RBX::NormalId nId1; // [rsp+74h] [rbp-E4h]
  G3D::Array<RBX::Primitive *,10,32> *v72; // [rsp+78h] [rbp-E0h]
  RBX::PartInstance *value; // [rsp+80h] [rbp-D8h]
  RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *v74; // [rsp+88h] [rbp-D0h]
  RBX::WorldRoot *v75; // [rsp+90h] [rbp-C8h]
  RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *v76; // [rsp+98h] [rbp-C0h]
  RBX::Extents *v77; // [rsp+A0h] [rbp-B8h]
  RBX::PartInstance *v78; // [rsp+A8h] [rbp-B0h]
  G3D::Matrix3 *objectR; // [rsp+B0h] [rbp-A8h]
  const RBX::CoordinateFrame *CoordinateFrame; // [rsp+B8h] [rbp-A0h]
  RBX::CoordinateFrame c1; // [rsp+C0h] [rbp-98h] BYREF
  RBX::CoordinateFrame c0; // [rsp+F0h] [rbp-68h] BYREF

  v70 = context;
  v8 = this;
  v9 = (G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 488);
  v64 = 0;
  G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 488), 0, 0);
  value = part0;
  px = part0->primitive.px;
  FastFuzzyExtents = (RBX::Extents *)RBX::Primitive::getFastFuzzyExtents(px);
  v12 = *(RBX::ContactManager **)(*((_QWORD *)this + 59) + 784LL);
  v77 = FastFuzzyExtents;
  v67 = px;
  RBX::ContactManager::getPrimitivesTouchingExtents(v12, FastFuzzyExtents, px, 0, v9);
  if ( *((int *)v8 + 124) <= 0 )
    goto LABEL_70;
  v13 = 0;
  v64 = 0;
  v76 = whitelist;
  v75 = v8;
  v74 = blacklist;
  v72 = v9;
  do
  {
    data = v9->data;
    v62 = v13;
    v63 = data[v13];
    v43 = RBX::PartInstance::fromPrimitive(v63);
    if ( blacklist )
    {
      v44 = *(_QWORD *)blacklist;
      v45 = *((_QWORD *)blacklist + 1);
      if ( *(_QWORD *)blacklist != v45 )
      {
        v46 = (RBX::PartInstance *)*((_QWORD *)blacklist + 4);
        if ( v43 != v46 )
        {
          v47 = ((v45 - v44) >> 3) - 1;
          v48 = (__int64)v43 + ((unsigned __int64)v43 >> 3);
          v49 = 0;
          while ( 1 )
          {
            v50 = v47 & v48;
            v51 = *(RBX::PartInstance **)(v44 + 8 * v50);
            if ( v51 == v43 )
              break;
            if ( v51 != v46 )
            {
              v48 = v49 + v50 + 1;
              if ( ++v49 <= v47 )
                continue;
            }
            goto LABEL_57;
          }
          if ( 8 * v50 + v44 )
          {
LABEL_68:
            v34 = v62;
            goto LABEL_69;
          }
        }
      }
    }
LABEL_57:
    if ( whitelist )
    {
      v52 = *(_QWORD *)whitelist;
      v53 = *((_QWORD *)whitelist + 1);
      if ( *(_QWORD *)whitelist == v53 )
        goto LABEL_68;
      v54 = (RBX::PartInstance *)*((_QWORD *)whitelist + 4);
      if ( v43 == v54 )
        goto LABEL_68;
      v55 = ((v53 - v52) >> 3) - 1;
      v56 = (__int64)v43 + ((unsigned __int64)v43 >> 3);
      v57 = 0;
      while ( 1 )
      {
        v58 = v55 & v56;
        v59 = *(RBX::PartInstance **)(v52 + 8 * v58);
        if ( v59 == v43 )
          break;
        if ( v59 != v54 )
        {
          v56 = v57 + v58 + 1;
          if ( ++v57 <= v55 )
            continue;
        }
        goto LABEL_68;
      }
      if ( !(8 * v58 + v52) )
        goto LABEL_68;
    }
    v78 = v43;
    v33 = v63;
    if ( RBX::Primitive::getJoint(v67, v63, 0) )
      goto LABEL_68;
    v60 = RBX::Primitive::getFastFuzzyExtents(v33);
    if ( RBX::Extents::separatedByMoreThan(v77, v60, 0.050000001, *(float *)&v5) )
      goto LABEL_68;
    *(_OWORD *)&c0.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&c0.rotation.elt[1][1] = 0x3F800000u;
    c0.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&c0.translation.x, (__m128)0LL);
    c0.translation.z = 0.0;
    *(_OWORD *)&c1.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&c1.rotation.elt[1][1] = 0x3F800000u;
    c1.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&c1.translation.x, (__m128)0LL);
    c1.translation.z = 0.0;
    v14 = v67;
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(v67);
    objectR = (G3D::Matrix3 *)RBX::Primitive::getCoordinateFrame(v33);
    v15 = 0;
    while ( 1 )
    {
      v16 = (char *)CoordinateFrame - 12 * (v15 / 3);
      v17 = -(((171 * (unsigned int)(unsigned __int8)v15) >> 8) & 0xFFFFFFFE) | 1;
      *(float *)&v5 = -(float)((float)v17 * *(float *)&v16[4 * v15 + 24]);
      _mm_storel_ps(
        (double *)&worldV.c0.x,
        _mm_xor_ps(
          _mm_mul_ps(
            _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v17), 80)),
            _mm_unpacklo_ps((__m128)*(unsigned int *)&v16[4 * v15], (__m128)*(unsigned int *)&v16[4 * v15 + 12])),
          *(__m128 *)&stru_3E4970.x));
      LODWORD(worldV.c0.z) = v5;
      ClosestObjectNormalId = RBX::Math::getClosestObjectNormalId(&worldV.c0, objectR);
      v19 = *((unsigned __int8 *)v14 + v15 + 604);
      v20 = *((unsigned __int8 *)v33 + (unsigned int)ClosestObjectNormalId + 604);
      surfaceType = NO_SURFACE;
      swappedPrimitives = 0;
      v21 = v14;
      v22 = (const RBX::CoordinateFrame *)v33;
      nId1 = ClosestObjectNormalId;
      if ( RBX::JointBuilder::canBuildRotate(
             v14,
             v33,
             (RBX::NormalId)v15,
             ClosestObjectNormalId,
             &c0,
             &c1,
             &surfaceType,
             &swappedPrimitives) )
      {
        break;
      }
LABEL_13:
      v30 = (_BYTE)v19 == 2 || (_BYTE)v20 == 2;
      v31 = v20;
      v14 = v21;
      v32 = nId1;
      if ( (_BYTE)v19 == 3 && (_BYTE)v31 == 4
        || (_BYTE)v19 == 4 && (_BYTE)v31 == 3
        || (_BYTE)v19 == 5 && (_BYTE)v31 == 5
        || (_BYTE)v19 == 5 && (unsigned int)(v31 - 3) < 2
        || v30
        || (_BYTE)v31 == 5 && (unsigned int)(v19 - 3) < 2 )
      {
        v22 = (const RBX::CoordinateFrame *)v63;
        if ( RBX::JointBuilder::canBuildWeldOrSnap(v21, v63, (RBX::NormalId)v15, nId1, &c0, &c1) )
        {
          if ( v30 )
            v36 = (boost::shared_ptr<RBX::Rotate>)RBX::Creatable<RBX::Instance>::create<RBX::Weld>();
          else
            v36 = (boost::shared_ptr<RBX::Rotate>)RBX::Creatable<RBX::Instance>::create<RBX::Snap>();
          v38 = *(RBX::JointInstance **)&worldV.c0.x;
          v39 = *(volatile signed __int32 **)&worldV.c0.z;
          goto LABEL_32;
        }
      }
      memset(&worldV, 0, sizeof(worldV));
      v33 = v63;
      v22 = (const RBX::CoordinateFrame *)v63;
      if ( RBX::JointBuilder::canBuildGlue(v21, v63, (RBX::NormalId)v15, v32, &c0, &c1, &worldV) )
      {
        v35 = RBX::Creatable<RBX::Instance>::create<RBX::Glue>();
        v36.px = (boost::shared_ptr<RBX::Rotate>::element_type *)(*((__int64 (__fastcall **)(RBX::JointInstance *, const RBX::CoordinateFrame *, boost::detail::sp_counted_base *))normal->_vptr$EventSource
                                                                  + 40))(
                                                                   normal,
                                                                   v22,
                                                                   v35.pn.pi_);
        v37 = *(_OWORD *)&worldV.c0.x;
        v5 = *(_OWORD *)&worldV.c1.y;
        *(_OWORD *)&v36.px[1]._vptr$EventSource = *(_OWORD *)&worldV.c2.z;
        *(_OWORD *)&v36.px->enabled = v5;
        *(_OWORD *)&v36.px->partAncestorChangedConnection[0].con.weak_slot.p_ = v37;
        v38 = normal;
        v39 = normal_8;
LABEL_32:
        v24 = 0;
LABEL_33:
        v34 = v62;
        if ( !v38 )
          goto LABEL_39;
        goto LABEL_34;
      }
      if ( ++v15 >= 6 )
      {
        v9 = v72;
        v34 = v62;
        goto LABEL_43;
      }
    }
    v23 = v19;
    v24 = swappedPrimitives;
    if ( surfaceType == ROTATE )
    {
      v36 = RBX::Creatable<RBX::Instance>::create<RBX::Rotate>();
      v38 = *(RBX::JointInstance **)&worldV.c0.x;
      v39 = *(volatile signed __int32 **)&worldV.c0.z;
      goto LABEL_33;
    }
    v25 = v20;
    v26 = v63;
    if ( !swappedPrimitives )
      v26 = v21;
    v27 = v21;
    if ( !swappedPrimitives )
      v27 = v63;
    normal = 0;
    LODWORD(normal_8) = 0;
    v28 = RBX::Primitive::getCoordinateFrame(v26);
    v22 = RBX::Primitive::getCoordinateFrame(v27);
    v29 = RBX::RotateConnector::computeJointAngle(v28, v22, &c0, &c1, (RBX::Vector3 *)&normal);
    if ( surfaceType == ROTATE_V )
    {
      *(float *)&v63 = v29;
      RBX::Creatable<RBX::Instance>::create<RBX::RotateV>();
      v38 = *(RBX::JointInstance **)&worldV.c0.x;
      v39 = *(volatile signed __int32 **)&worldV.c0.z;
      RBX::DynamicRotate::setBaseAngle(
        *(RBX::DynamicRotate **)&worldV.c0.x,
        COERCE_DOUBLE((unsigned __int64)(unsigned int)v63),
        *(float *)&v5);
      v34 = v62;
      goto LABEL_46;
    }
    if ( surfaceType != ROTATE_P )
    {
      v21 = v67;
      v20 = v25;
      v19 = v23;
      goto LABEL_13;
    }
    *(float *)&v63 = v29;
    RBX::Creatable<RBX::Instance>::create<RBX::RotateP>();
    v38 = *(RBX::JointInstance **)&worldV.c0.x;
    v39 = *(volatile signed __int32 **)&worldV.c0.z;
    RBX::DynamicRotate::setBaseAngle(
      *(RBX::DynamicRotate **)&worldV.c0.x,
      COERCE_DOUBLE((unsigned __int64)(unsigned int)v63),
      *(float *)&v5);
    v34 = v62;
LABEL_46:
    v24 = swappedPrimitives;
    if ( !v38 )
      goto LABEL_39;
LABEL_34:
    RBX::JointInstance::setIsAutoJoint(v38, 1);
    v40 = v78;
    v41 = v78;
    if ( !v24 )
      v41 = value;
    RBX::JointInstance::setPart0(v38, v41);
    if ( v24 )
      v40 = value;
    RBX::JointInstance::setPart1(v38, v40);
    RBX::JointInstance::setC0(v38, &c0);
    RBX::JointInstance::setC1(v38, &c1);
    v22 = (const RBX::CoordinateFrame *)v41;
    RBX::Instance::setParentInternal(v38, v41, 0);
    ++v64;
    v34 = v62;
LABEL_39:
    v9 = v72;
    if ( v39 )
    {
      if ( !_InterlockedSub(v39 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::CoordinateFrame *, boost::detail::sp_counted_base *))(*(_QWORD *)v39 + 16LL))(
          v39,
          v22,
          v36.pn.pi_);
        if ( !_InterlockedSub(v39 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
      }
    }
LABEL_43:
    whitelist = v76;
    v8 = v75;
    blacklist = v74;
LABEL_69:
    v13 = v34 + 1;
  }
  while ( v13 < *((int *)v8 + 124) );
LABEL_70:
  *(_DWORD *)(*((_QWORD *)v8 + 59) + 4LL * (int)v70 + 932) += v64;
}


// Address: 0x1a89740 | Name: _ZN3RBX9WorldRoot12insertToTreeERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginEPS5_bb
void __fastcall RBX::WorldRoot::insertToTree(
        RBX::WorldRoot *this,
        const RBX::Instances *instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        RBX::Instance *requestedParent,
        bool moveToCameraFocus,
        bool lerpCameraInStudio)
{
  __int64 v6; // xmm2_8
  float v7; // xmm3_4
  __int64 v9; // rbx
  __int64 v10; // rbp
  volatile signed __int32 *v11; // rdi
  void *v12; // rdi
  __int128 partArray; // [rsp+10h] [rbp-38h] BYREF
  __int64 v14; // [rsp+20h] [rbp-28h]
  RBX::Vector3 v15; // 0:kr00_12.12

  partArray = 0;
  v14 = 0;
  RBX::WorldRoot::insertRaw(
    this,
    (RBX::Instance ***)instances,
    autoJointsOrigin,
    requestedParent,
    (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&partArray,
    1,
    moveToCameraFocus);
  if ( (_QWORD)partArray != *((_QWORD *)&partArray + 1) )
  {
    *(_QWORD *)&v15.x = v6;
    v15.z = v7;
    RBX::WorldRoot::moveSafe(this, &partArray, RBX::MoveType::NoDrop, 0, (__m128)0LL, 0.0, v15);
  }
  RBX::WorldRoot::focusCameraOnParts(this, &partArray, lerpCameraInStudio);
  v9 = partArray;
  if ( (_QWORD)partArray )
  {
    v10 = *((_QWORD *)&partArray + 1);
    if ( *((_QWORD *)&partArray + 1) == (_QWORD)partArray )
    {
      v12 = (void *)partArray;
    }
    else
    {
      do
      {
        v11 = *(volatile signed __int32 **)(v10 - 8);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
        v10 -= 16;
      }
      while ( v9 != v10 );
      v12 = (void *)partArray;
    }
    *((_QWORD *)&partArray + 1) = v9;
    operator delete(v12);
  }
}


// Address: 0x1a89870 | Name: _ZN3RBX9WorldRoot25insertRemoteCharacterViewERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginEPS5_RNS2_INS3_8weak_ptrINS_12PartInstanceEEENS7_ISG_EEEEPKN3G3D7Vector3ENS_10PromptModeEb
void __fastcall RBX::WorldRoot::insertRemoteCharacterView(
        RBX::WorldRoot *this,
        RBX::Instance ***instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        RBX::Instance *requestedParent,
        std::vector<boost::weak_ptr<RBX::PartInstance>> *partArray,
        const RBX::Vector3 *positionHint,
        RBX::PromptMode promptMode,
        bool moveToCameraFocus)
{
  RBX::Instance *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Instance *v14; // rdi
  RBX::WorldRoot *i; // rax
  __int64 v16; // r14
  RBX::StarterPackService *v17; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v19; // [rsp+10h] [rbp-48h]
  const RBX::Reflection::ClassDescriptor *descriptor; // [rsp+18h] [rbp-40h]
  RBX::Instance *v21; // [rsp+20h] [rbp-38h]

  if ( promptMode == RBX::PromptMode::PUT_TOOL_IN_STARTERPACK
    && (char *)instances[1] - (char *)*instances == 16
    && (v12 = **instances) != 0
    && (descriptor = v12->descriptor,
        v19 = **instances,
        v21 = requestedParent,
        v13 = Class_getDescriptorPtr(0),
        requestedParent = v21,
        v14 = v19,
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364)) )
  {
    if ( this )
    {
      for ( i = (RBX::WorldRoot *)*((_QWORD *)this + 11); i; i = (RBX::WorldRoot *)*((_QWORD *)i + 11) )
        this = i;
      v16 = *((_QWORD *)this + 3);
      v17 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v14 = v19;
      if ( *(unsigned __int16 *)(v16 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v14 = v19;
        v17 = RBX::ServiceProvider::create<RBX::StarterPackService>(this);
      }
    }
    else
    {
      v17 = 0;
    }
    RBX::Instance::setParentInternal(v14, v17, 0);
  }
  else
  {
    RBX::WorldRoot::insertRaw(this, instances, autoJointsOrigin, requestedParent, partArray, 1, moveToCameraFocus);
    RBX::WorldRoot::moveToRemoteInsertPoint(this, partArray, *positionHint);
  }
}


// Address: 0x1a899d0 | Name: _ZN3RBX9WorldRoot19insertCharacterViewERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginERNS2_INS3_8weak_ptrINS_12PartInstanceEEENS7_ISF_EEEE
void __fastcall RBX::WorldRoot::insertCharacterView(
        RBX::WorldRoot *this,
        const RBX::Instances *instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        RBX::PartArray *partArray)
{
  RBX::Instance **v6; // rax
  RBX::Instance *v7; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *LocalPlayer; // rax
  RBX::Backpack *PlayerBackpack; // rax

  v6 = *(RBX::Instance ***)instances;
  if ( *((_QWORD *)instances + 1) - *(_QWORD *)instances == 16
    && (v7 = *v6) != 0
    && (descriptor = v7->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
    && (LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this)) != 0 )
  {
    PlayerBackpack = RBX::Player::getPlayerBackpack(LocalPlayer);
    RBX::Instance::setParentInternal(v7, PlayerBackpack, 0);
  }
  else
  {
    RBX::WorldRoot::insertRaw(
      this,
      (RBX::Instance ***)instances,
      autoJointsOrigin,
      (RBX::Instance *)this,
      (std::vector<boost::weak_ptr<RBX::PartInstance>> *)partArray,
      1,
      1);
    RBX::WorldRoot::moveToCharacterInsertPoint(this, partArray);
  }
}


// Address: 0x1a89aa0 | Name: _ZN3RBX9WorldRoot13insertIdeViewERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginERNS2_INS3_8weak_ptrINS_12PartInstanceEEENS7_ISF_EEEENS_10PromptModeEbb
void __fastcall RBX::WorldRoot::insertIdeView(
        RBX::Instance *this,
        RBX::Instance ***instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        std::vector<boost::weak_ptr<RBX::PartInstance>> *partArray,
        RBX::PromptMode promptMode,
        bool moveToCameraFocus,
        __m128 a7,
        bool insertPointIgnoresGrid)
{
  RBX::Instance *v10; // rbx
  RBX::Instance **v11; // rax
  RBX::Instance *v12; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v15; // rax
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *v17; // r14
  RBX::StarterPackService *v18; // rbp
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v21; // r14
  RBX::StarterPackService *v22; // r15
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::Instance *v24; // rdi
  RBX::Instance *v25; // rsi
  const RBX::Reflection::ClassDescriptor *v28; // [rsp+10h] [rbp-48h]
  RBX::Vector3 insertPoint; // [rsp+18h] [rbp-40h] BYREF
  RBX::Vector3 inserted; // 0:kr00_12.12

  v10 = this;
  v11 = *instances;
  if ( (char *)instances[1] - (char *)*instances == 16 )
  {
    v12 = *v11;
    if ( *v11 )
    {
      descriptor = v12->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        if ( this )
        {
          for ( i = this->parent; i; i = i->parent )
            v10 = i;
          v21 = v10->descriptor;
          v22 = 0;
          v23 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23 + 364) )
            v22 = RBX::ServiceProvider::create<RBX::StarterPackService>((const RBX::ServiceProvider *)v10);
        }
        else
        {
          v22 = 0;
        }
        v24 = v12;
        v25 = v22;
        goto LABEL_25;
      }
      v28 = v12->descriptor;
      v15 = Class_getDescriptorPtr(0);
      if ( promptMode == RBX::PromptMode::PUT_TOOL_IN_STARTERPACK
        && *((unsigned __int16 *)v28 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) <= *((unsigned __int16 *)v15
                                                                                                + 364) )
      {
        if ( this )
        {
          for ( j = this->parent; j; j = j->parent )
            v10 = j;
          v17 = v10->descriptor;
          v18 = 0;
          v19 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v19 + 363) <= *((unsigned __int16 *)v19 + 364) )
            v18 = RBX::ServiceProvider::create<RBX::StarterPackService>((const RBX::ServiceProvider *)v10);
        }
        else
        {
          v18 = 0;
        }
        v24 = v12;
        v25 = v18;
LABEL_25:
        RBX::Instance::setParentInternal(v24, v25, 0);
        return;
      }
    }
  }
  inserted = RBX::WorldRoot::computeIdeInsertPoint((RBX::WorldRoot *)this);
  a7.m128_i32[0] = LODWORD(inserted.x);
  a7.m128_i32[1] = LODWORD(inserted.y);
  _mm_storel_ps((double *)&insertPoint.x, a7);
  insertPoint.z = inserted.z;
  RBX::WorldRoot::insertRaw((RBX::WorldRoot *)this, instances, autoJointsOrigin, this, partArray, 1, moveToCameraFocus);
  if ( *(_QWORD *)partArray != *((_QWORD *)partArray + 1) && !moveToCameraFocus )
    RBX::WorldRoot::moveToIdeInsertPoint((RBX::WorldRoot *)this, partArray, &insertPoint, insertPointIgnoresGrid);
}


// Address: 0x1a89cb0 | Name: _ZN3RBX9WorldRoot12insert3dViewERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginEPS5_NS_10PromptModeEbPKN3G3D7Vector3Ebb
void __fastcall RBX::WorldRoot::insert3dView(
        RBX::WorldRoot *this,
        RBX::Instance ***instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        RBX::Instance *requestedParent,
        RBX::PromptMode promptMode,
        bool moveToCameraFocus,
        const RBX::Vector3 *positionHint,
        bool lerpCameraInStudio,
        bool insertPointIgnoresGrid)
{
  RBX::PluginManager *v12; // rbx
  RBX::DataModel *v13; // rsi
  RBX::Plugin *ActivePlugin; // rbx
  volatile signed __int32 *v15; // rbp
  char *v16; // rbx
  RBX::Workspace *WorkspaceNotWorldRoot; // r12
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  volatile signed __int32 *v20; // rbp
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  __int64 v23; // rax
  char *v24; // rbp
  volatile signed __int32 *v25; // rdi
  char *v26; // rdi
  __int128 partArray; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+10h] [rbp-C8h]
  void *ptr[2]; // [rsp+20h] [rbp-B8h] BYREF
  void *v30; // [rsp+30h] [rbp-A8h]
  RBX::PluginManager *v31; // [rsp+40h] [rbp-98h] BYREF
  volatile signed __int32 *v32; // [rsp+48h] [rbp-90h]

  partArray = 0;
  v28 = 0;
  if ( positionHint )
  {
    RBX::WorldRoot::insertRemoteCharacterView(
      this,
      instances,
      autoJointsOrigin,
      requestedParent,
      (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&partArray,
      positionHint,
      promptMode,
      moveToCameraFocus);
  }
  else if ( RBX::Players::findLocalCharacter((RBX::Instance *)this) )
  {
    RBX::WorldRoot::insertCharacterView(this, instances, autoJointsOrigin, &partArray);
  }
  else
  {
    RBX::WorldRoot::insertIdeView(
      (RBX::Instance *)this,
      instances,
      autoJointsOrigin,
      (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&partArray,
      promptMode,
      moveToCameraFocus,
      (__m128)0LL,
      insertPointIgnoresGrid);
  }
  RBX::PluginManager::singleton();
  v12 = v31;
  v13 = RBX::DataModel::get((RBX::Instance *)this);
  ActivePlugin = RBX::PluginManager::getActivePlugin(v12, v13);
  v15 = v32;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( (!ActivePlugin || !*((_BYTE *)ActivePlugin + 193))
    && !moveToCameraFocus
    && *((_QWORD *)&partArray + 1) != (_QWORD)partArray )
  {
    RBX::WorldRoot::focusCameraOnParts(this, &partArray, lerpCameraInStudio);
  }
  if ( byte_285C048 )
  {
    v16 = (char *)partArray;
    if ( (_QWORD)partArray == *((_QWORD *)&partArray + 1) )
      goto LABEL_40;
    WorkspaceNotWorldRoot = RBX::Workspace::findWorkspaceNotWorldRoot((RBX::Instance *)this);
    if ( WorkspaceNotWorldRoot )
    {
      *(_OWORD *)ptr = 0;
      v30 = 0;
      v18 = partArray;
      if ( *((_QWORD *)&partArray + 1) != (_QWORD)partArray )
      {
        v19 = 0;
        while ( 1 )
        {
          v20 = *(volatile signed __int32 **)(v18 + 16 * v19 + 8);
          if ( v20 )
            break;
LABEL_33:
          ++v19;
          v18 = partArray;
          if ( v19 >= (__int64)(*((_QWORD *)&partArray + 1) - partArray) >> 4 )
            goto LABEL_34;
        }
        v21 = *((_DWORD *)v20 + 2);
        do
        {
          if ( !v21 )
            goto LABEL_33;
          v22 = v21;
          v21 = _InterlockedCompareExchange(v20 + 2, v21 + 1, v21);
        }
        while ( v22 != v21 );
        v23 = *(_QWORD *)(v18 + 16 * v19);
        if ( v23 )
        {
          v31 = *(RBX::PluginManager **)(v18 + 16 * v19);
          if ( ptr[1] < v30 )
          {
            *(_QWORD *)ptr[1] = v23;
            ptr[1] = (char *)ptr[1] + 8;
            if ( _InterlockedSub(v20 + 2, 1u) )
              goto LABEL_33;
LABEL_31:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
            goto LABEL_33;
          }
          std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(
            (std::vector<RBX::Instance *> *)ptr,
            &v31);
        }
        if ( _InterlockedSub(v20 + 2, 1u) )
          goto LABEL_33;
        goto LABEL_31;
      }
LABEL_34:
      RBX::ManualJointHelper::ManualJointHelper((RBX::ManualJointHelper *)&v31);
      RBX::ManualJointHelper::setSelectedPrimitives(
        (RBX::ManualJointHelper *)&v31,
        (const std::vector<RBX::Instance *> *)ptr);
      RBX::ManualJointHelper::setWorkspace((RBX::ManualJointHelper *)&v31, WorkspaceNotWorldRoot);
      if ( stru_2A57098.value )
        RBX::ManualJointHelper::findPermissibleJointSurfacePairsForArrowTool((RBX::ManualJointHelper *)&v31, 0);
      else
        RBX::ManualJointHelper::findPermissibleJointSurfacePairs((RBX::ManualJointHelper *)&v31);
      RBX::ManualJointHelper::createJoints((RBX::ManualJointHelper *)&v31);
      RBX::ManualJointHelper::~ManualJointHelper((RBX::ManualJointHelper *)&v31);
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
    }
  }
  v16 = (char *)partArray;
LABEL_40:
  if ( v16 )
  {
    v24 = (char *)*((_QWORD *)&partArray + 1);
    if ( *((char **)&partArray + 1) == v16 )
    {
      v26 = v16;
    }
    else
    {
      do
      {
        v25 = (volatile signed __int32 *)*((_QWORD *)v24 - 1);
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        }
        v24 -= 16;
      }
      while ( v16 != v24 );
      v26 = (char *)partArray;
    }
    *((_QWORD *)&partArray + 1) = v16;
    operator delete(v26);
  }
}


// Address: 0x1a8a0e0 | Name: _ZN3RBX9WorldRoot11insertDecalEPNS_5DecalENS_10InsertModeE
void __fastcall RBX::WorldRoot::insertDecal(RBX::WorldRoot *this, RBX::Decal *d, RBX::InsertMode insertMode)
{
  RBX::WorldRoot *v4; // rbp
  RBX::WorldRoot *i; // rax
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Workspace *px; // rdi

  if ( this )
  {
    v4 = this;
    for ( i = (RBX::WorldRoot *)*((_QWORD *)this + 11); i; i = (RBX::WorldRoot *)*((_QWORD *)i + 11) )
      v4 = i;
    v6 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v4)->px;
      if ( px )
        RBX::Workspace::startDecalDrag(px, d, insertMode);
    }
  }
}


// Address: 0x1a8a160 | Name: _ZN3RBX9WorldRoot19insertSpawnLocationEPNS_13SpawnLocationE
void __fastcall RBX::WorldRoot::insertSpawnLocation(RBX::WorldRoot *this, RBX::SpawnLocation *s)
{
  RBX::WorldRoot *v2; // rbx
  RBX::WorldRoot *i; // rax
  __int64 v4; // r12
  RBX::Teams *v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::BrickColor v7; // eax
  RBX::BrickColor v8; // eax
  RBX::Instance *v9; // rbx
  unsigned __int8 *v10; // rax
  volatile signed __int32 *v11; // rbx
  RBX::BrickColor v12; // [rsp+8h] [rbp-50h] BYREF
  RBX::Instance *v13; // [rsp+10h] [rbp-48h]
  volatile signed __int32 *v14; // [rsp+18h] [rbp-40h]
  _BYTE v15[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  if ( !s->neutral )
  {
    v2 = this;
    if ( this )
    {
      for ( i = (RBX::WorldRoot *)*((_QWORD *)this + 11); i; i = (RBX::WorldRoot *)*((_QWORD *)i + 11) )
        v2 = i;
      v4 = *((_QWORD *)v2 + 3);
      v5 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v2
        && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v5 = RBX::ServiceProvider::create<RBX::Teams>(v2);
      }
    }
    else
    {
      v5 = 0;
    }
    v7.number = RBX::SpawnLocation::getTeamColor(s).number;
    if ( !RBX::Teams::teamExists(v5, v7) )
    {
      RBX::Creatable<RBX::Instance>::create<RBX::Team>();
      RBX::Instance::setParentInternal(v13, v5, 0);
      v8.number = RBX::SpawnLocation::getTeamColor(s).number;
      RBX::Team::setTeamColor((RBX::Team *)v13, v8);
      v9 = v13;
      v12.number = RBX::SpawnLocation::getTeamColor(s).number;
      v10 = (unsigned __int8 *)RBX::BrickColor::name(&v12);
      std::operator+<char>((__int64)v15, v10, " Team");
      (*((void (__fastcall **)(RBX::Instance *, _BYTE *))v9->_vptr$EventSource + 14))(v9, v15);
      if ( (v15[0] & 1) != 0 )
        operator delete(ptr);
      v11 = v14;
      if ( v14 && !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
}


// Address: 0x1a8a310 | Name: _ZN3RBX9WorldRoot15insertHopperBinEPNS_9HopperBinE
void __fastcall RBX::WorldRoot::insertHopperBin(RBX::WorldRoot *this, RBX::HopperBin *bin)
{
  RBX::WorldRoot *v2; // rbx
  RBX::Player *LocalPlayer; // rax
  RBX::Instance *v4; // rdi
  RBX::Backpack *PlayerBackpack; // rsi
  RBX::WorldRoot *i; // rax
  __int64 v7; // r12
  RBX::StarterPackService *v8; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = this;
  LocalPlayer = RBX::Players::findLocalPlayer((RBX::Instance *)this);
  if ( LocalPlayer )
  {
    v4 = (RBX::Instance *)bin;
    PlayerBackpack = RBX::Player::getPlayerBackpack(LocalPlayer);
  }
  else
  {
    if ( this )
    {
      for ( i = (RBX::WorldRoot *)*((_QWORD *)this + 11); i; i = (RBX::WorldRoot *)*((_QWORD *)i + 11) )
        v2 = i;
      v7 = *((_QWORD *)v2 + 3);
      v8 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v2
        && *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v8 = RBX::ServiceProvider::create<RBX::StarterPackService>(v2);
      }
    }
    else
    {
      v8 = 0;
    }
    v4 = (RBX::Instance *)bin;
    PlayerBackpack = (RBX::Backpack *)v8;
  }
  RBX::Instance::setParentInternal(v4, PlayerBackpack, 0);
}


// Address: 0x1a8a3c0 | Name: _ZN3RBX9WorldRoot15removeInstancesERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::WorldRoot::removeInstances(RBX::WorldRoot *this, const RBX::Instances *instances)
{
  ;
}


// Address: 0x1a8a3d0 | Name: _ZN3RBX9WorldRoot20insertPasteInstancesERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginEPS5_NS_10InsertModeENS_10PromptModeEPKN3G3D7Vector3EPS9_bb
void __fastcall RBX::WorldRoot::insertPasteInstances(
        RBX::WorldRoot *this,
        const RBX::Instances *instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        RBX::Instance *requestedParent,
        RBX::InsertMode insertMode,
        RBX::PromptMode promptMode,
        const RBX::Vector3 *positionHint,
        RBX::Instances *remaining,
        bool lerpCameraInStudio,
        bool skipChangeHistory)
{
  RBX::WorldRoot::doInsertInstances(
    this,
    instances,
    autoJointsOrigin,
    requestedParent,
    insertMode,
    promptMode,
    positionHint,
    remaining,
    0,
    lerpCameraInStudio,
    skipChangeHistory,
    1);
}


// Address: 0x1a8a410 | Name: _ZN3RBX9WorldRoot17doInsertInstancesERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginEPS5_NS_10InsertModeENS_10PromptModeEPKN3G3D7Vector3EPS9_bbbb
void __fastcall RBX::WorldRoot::doInsertInstances(
        RBX::Instance *this,
        __int64 *instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        RBX::Instance *requestedParent,
        RBX::InsertMode insertMode,
        RBX::PromptMode promptMode,
        const RBX::Vector3 *positionHint,
        void **remaining,
        bool moveToCameraFocus,
        bool lerpCameraInStudio,
        bool skipChangeHistory,
        bool insertPointIgnoresGrid)
{
  void **v16; // rcx
  __int64 v17; // rax
  char v18; // r12
  unsigned __int64 v19; // r13
  __int64 v20; // rbp
  RBX::Sky *v21; // r15
  __int64 v22; // rbx
  RBX::Reflection::ClassDescriptor *v23; // rax
  __int64 v24; // rbx
  RBX::Reflection::ClassDescriptor *v25; // rax
  __int64 v26; // rbx
  RBX::Reflection::ClassDescriptor *v27; // rax
  __int64 v28; // rbx
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::WorldRoot *v30; // r12
  RBX::Instance *i; // rax
  __int64 v32; // rbx
  RBX::Reflection::ClassDescriptor *v33; // rax
  RBX::Lighting *v34; // rdi
  RBX::WorldRoot *v35; // rbp
  RBX::Instance *j; // rax
  __int64 v37; // rbx
  RBX::Reflection::ClassDescriptor *v38; // rax
  RBX::Teams *v39; // rsi
  __int64 v40; // rcx
  const boost::shared_ptr<RBX::Instance> *v41; // rsi
  std::vector<boost::shared_ptr<RBX::Instance>> *v42; // rdi
  boost::shared_ptr<RBX::Instance>::element_type **v43; // rax
  __int64 v44; // rbx
  RBX::Reflection::ClassDescriptor *v45; // rax
  __int64 v46; // rcx
  const RBX::Instance *v47; // rbp
  RBX::Instance *v48; // r13
  RBX::Instance *v49; // rbx
  RBX::Instance *px; // rbp
  volatile signed __int32 *v51; // rdi
  RBX::Instance *v52; // rdi
  __int64 v53; // rax
  __int64 v54; // rbx
  unsigned __int64 v55; // r12
  RBX::Instance *v56; // rbp
  char v57; // r14
  RBX::Instance *parent; // rax
  RBX::WorldRoot *v59; // rbx
  __int64 v60; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v62; // rax
  RBX::Selection *v63; // rax
  _QWORD *v64; // rcx
  volatile signed __int32 *v65; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  char *v67; // r14
  char *v68; // rbp
  volatile signed __int32 *v69; // rbx
  void *v70; // rdi
  RBX::WorldRoot *v71; // rbp
  RBX::Instance *k; // rax
  __int64 v73; // rbx
  RBX::Reflection::ClassDescriptor *v74; // rax
  RBX::Workspace *v75; // rdi
  RBX::AutoJointsOrigin v77; // [rsp+Ch] [rbp-8Ch]
  void **v78; // [rsp+10h] [rbp-88h]
  RBX::ServiceClient<RBX::Selection> partArray; // [rsp+20h] [rbp-78h] BYREF
  RBX::Instance *newParent; // [rsp+40h] [rbp-58h]
  RBX::PromptMode v82; // [rsp+4Ch] [rbp-4Ch]
  void *ptr[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v84; // [rsp+60h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v84 = 0;
  v16 = ptr;
  if ( remaining )
    v16 = remaining;
  v78 = v16;
  newParent = requestedParent;
  if ( !requestedParent )
    goto LABEL_7;
  if ( stru_2A95018.value && stru_2A73530.value )
  {
    if ( RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(requestedParent) )
    {
LABEL_7:
      v82 = promptMode;
      v77 = autoJointsOrigin;
      v17 = *instances;
      if ( instances[1] == *instances )
      {
        v18 = 0;
LABEL_43:
        v47 = this;
        if ( *v78 == v78[1] )
          goto LABEL_92;
        v48 = newParent;
        if ( !newParent )
          v48 = this;
        if ( insertMode != RBX::InsertMode::INSERT_TO_3D_VIEW )
        {
          if ( insertMode == RBX::InsertMode::INSERT_TO_TREE )
          {
            RBX::WorldRoot::insertToTree((RBX::WorldRoot *)this, v78, v77, v48, moveToCameraFocus, lerpCameraInStudio);
          }
          else if ( insertMode == RBX::InsertMode::INSERT_RAW )
          {
            memset(&partArray, 0, sizeof(partArray));
            RBX::WorldRoot::insertRaw(
              (RBX::WorldRoot *)this,
              (RBX::Instance ***)v78,
              v77,
              v48,
              (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&partArray,
              1,
              1);
            v49 = partArray.context;
            if ( partArray.context )
            {
              px = (RBX::Instance *)partArray.service.px;
              if ( partArray.service.px == partArray.context )
              {
                v52 = partArray.context;
              }
              else
              {
                do
                {
                  v51 = (volatile signed __int32 *)&px[-1].combinedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
                  if ( v51 && !_InterlockedSub(v51 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
                  px = (RBX::Instance *)((char *)px - 16);
                }
                while ( v49 != px );
                v52 = partArray.context;
              }
              partArray.service.px = v49;
              operator delete(v52);
              v47 = this;
              if ( (v18 & 1) == 0 )
                goto LABEL_95;
LABEL_93:
              if ( !skipChangeHistory )
                RBX::ChangeHistoryService::requestWaypoint("Insert", v47);
              goto LABEL_95;
            }
          }
LABEL_92:
          if ( (v18 & 1) == 0 )
            goto LABEL_95;
          goto LABEL_93;
        }
        if ( moveToCameraFocus )
        {
          v57 = 1;
          if ( this )
          {
            parent = this->parent;
            if ( parent )
            {
              do
              {
                v59 = (RBX::WorldRoot *)parent;
                parent = parent->parent;
              }
              while ( parent );
            }
            else
            {
              v59 = (RBX::WorldRoot *)this;
            }
            v60 = *((_QWORD *)v59 + 3);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v60 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              v62 = RBX::ServiceProvider::refByClass<RBX::Workspace>(v59)->px;
              if ( v62 )
              {
                partArray.context = v62;
                partArray.service = 0;
                v63 = RBX::ServiceClient<RBX::Selection>::createService(&partArray);
                v64 = (_QWORD *)*((_QWORD *)v63 + 17);
                v65 = (volatile signed __int32 *)*((_QWORD *)v63 + 18);
                if ( v65 )
                  _InterlockedAdd(v65 + 2, 1u);
                if ( v64 )
                {
                  v57 = *v64 == v64[1];
                  if ( !v65 )
                    goto LABEL_87;
                }
                else
                {
                  v57 = 1;
                  if ( !v65 )
                  {
LABEL_87:
                    pi = partArray.service.pn.pi_;
                    if ( partArray.service.pn.pi_ )
                    {
                      if ( !_InterlockedSub(&partArray.service.pn.pi_->use_count_, 1u) )
                      {
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                      }
                    }
                    goto LABEL_91;
                  }
                }
                if ( !_InterlockedSub(v65 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
                  if ( !_InterlockedSub(v65 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
                }
                goto LABEL_87;
              }
            }
          }
        }
        else
        {
          v57 = 0;
        }
LABEL_91:
        v47 = this;
        RBX::WorldRoot::insert3dView(
          (RBX::WorldRoot *)this,
          (RBX::Instance ***)v78,
          v77,
          v48,
          v82,
          v57,
          positionHint,
          lerpCameraInStudio,
          insertPointIgnoresGrid);
        goto LABEL_92;
      }
      v18 = 0;
      v19 = 0;
      while ( 1 )
      {
        v20 = 16 * v19;
        v21 = *(RBX::Sky **)(v17 + 16 * v19);
        if ( !v21 )
          goto LABEL_37;
        v22 = *((_QWORD *)v21 + 3);
        v23 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23
                                                                                                  + 364) )
        {
          v30 = (RBX::WorldRoot *)this;
          if ( !this )
            goto LABEL_21;
          for ( i = this->parent; i; i = i->parent )
            v30 = (RBX::WorldRoot *)i;
          v32 = *((_QWORD *)v30 + 3);
          v33 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v32 + 726) - (unsigned int)*((unsigned __int16 *)v33 + 363) <= *((unsigned __int16 *)v33 + 364) )
            v34 = RBX::ServiceProvider::create<RBX::Lighting>(v30);
          else
LABEL_21:
            v34 = 0;
          v18 = 1;
          RBX::Lighting::replaceSky(v34, v21);
          goto LABEL_42;
        }
        v24 = *((_QWORD *)v21 + 3);
        v25 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25
                                                                                                  + 364) )
        {
          v35 = (RBX::WorldRoot *)this;
          if ( !this )
            goto LABEL_26;
          for ( j = this->parent; j; j = j->parent )
            v35 = (RBX::WorldRoot *)j;
          v37 = *((_QWORD *)v35 + 3);
          v38 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v37 + 726) - (unsigned int)*((unsigned __int16 *)v38 + 363) <= *((unsigned __int16 *)v38 + 364) )
            v39 = RBX::ServiceProvider::create<RBX::Teams>(v35);
          else
LABEL_26:
            v39 = 0;
          v18 = 1;
          RBX::Instance::setParentInternal((RBX::Instance *)v21, v39, 0);
          goto LABEL_42;
        }
        v26 = *((_QWORD *)v21 + 3);
        v27 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v26 + 726) - (unsigned int)*((unsigned __int16 *)v27 + 363) <= *((unsigned __int16 *)v27
                                                                                                  + 364) )
        {
          v18 = 1;
          RBX::WorldRoot::insertHopperBin((RBX::WorldRoot *)this, v21);
        }
        else
        {
          v28 = *((_QWORD *)v21 + 3);
          v29 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v28 + 726) - (unsigned int)*((unsigned __int16 *)v29 + 363) <= *((unsigned __int16 *)v29 + 364) )
          {
            RBX::WorldRoot::insertSpawnLocation((RBX::WorldRoot *)this, (RBX::SpawnLocation *)v21);
            v40 = *instances;
            v41 = (const boost::shared_ptr<RBX::Instance> *)(*instances + v20);
            v42 = (std::vector<boost::shared_ptr<RBX::Instance>> *)v78;
            v43 = (boost::shared_ptr<RBX::Instance>::element_type **)v78[1];
            if ( v43 != v78[2] )
              goto LABEL_38;
            goto LABEL_41;
          }
          if ( !__dynamic_cast(
                  v21,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Service,
                  -2) )
          {
            v44 = *((_QWORD *)v21 + 3);
            v45 = Class_getDescriptorPtr(0);
            if ( *(unsigned __int16 *)(v44 + 726) - (unsigned int)*((unsigned __int16 *)v45 + 363) <= *((unsigned __int16 *)v45 + 364)
              && instances[1] - *instances == 16 )
            {
              RBX::Instance::setParentInternal((RBX::Instance *)v21, newParent, 0);
              if ( insertMode == RBX::InsertMode::INSERT_TO_3D_VIEW )
              {
                v71 = (RBX::WorldRoot *)this;
                if ( this )
                {
                  for ( k = this->parent; k; k = k->parent )
                    v71 = (RBX::WorldRoot *)k;
                  v73 = *((_QWORD *)v71 + 3);
                  v74 = Class_getDescriptorPtr(0);
                  if ( *(unsigned __int16 *)(v73 + 726) - (unsigned int)*((unsigned __int16 *)v74 + 363) <= *((unsigned __int16 *)v74 + 364) )
                  {
                    v75 = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v71)->px;
                    if ( v75 )
                      RBX::Workspace::startDecalDrag(v75, v21, RBX::InsertMode::INSERT_TO_3D_VIEW);
                  }
                }
                goto LABEL_95;
              }
            }
LABEL_37:
            v40 = *instances;
            v41 = (const boost::shared_ptr<RBX::Instance> *)(*instances + v20);
            v42 = (std::vector<boost::shared_ptr<RBX::Instance>> *)v78;
            v43 = (boost::shared_ptr<RBX::Instance>::element_type **)v78[1];
            if ( v43 != v78[2] )
            {
LABEL_38:
              *v43 = v41->px;
              v46 = *(_QWORD *)(v40 + v20 + 8);
              v43[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v46;
              if ( v46 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v46 + 8), 1u);
                v43 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v42 + 1);
              }
              *((_QWORD *)v42 + 1) = v43 + 2;
              v18 = 1;
              goto LABEL_42;
            }
LABEL_41:
            v18 = 1;
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
              v42,
              v41);
            goto LABEL_42;
          }
          RBX::StandardOut::printf(MESSAGE_ERROR, "Do Menu Insert->Service, to insert a Service");
        }
LABEL_42:
        ++v19;
        v17 = *instances;
        if ( v19 >= (instances[1] - *instances) >> 4 )
          goto LABEL_43;
      }
    }
  }
  else if ( RBX::Instance::contains(this, requestedParent) )
  {
    goto LABEL_7;
  }
  v53 = *instances;
  if ( instances[1] != *instances )
  {
    v54 = 0;
    v55 = 0;
    do
    {
      v56 = *(RBX::Instance **)(v53 + v54);
      if ( v56 )
      {
        if ( __dynamic_cast(
               *(const void **)(v53 + v54),
               (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
               (const struct __class_type_info *)&`typeinfo for'RBX::Service,
               -2) )
        {
          RBX::StandardOut::printf(MESSAGE_ERROR, "Do Menu Insert->Service, to insert a Service");
        }
        else
        {
          RBX::Instance::setParentInternal(v56, newParent, 0);
        }
      }
      ++v55;
      v53 = *instances;
      v54 += 16;
    }
    while ( v55 < (instances[1] - *instances) >> 4 );
  }
LABEL_95:
  v67 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v68 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v70 = ptr[0];
    }
    else
    {
      do
      {
        v69 = (volatile signed __int32 *)*((_QWORD *)v68 - 1);
        if ( v69 && !_InterlockedSub(v69 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
          if ( !_InterlockedSub(v69 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
        }
        v68 -= 16;
      }
      while ( v67 != v68 );
      v70 = ptr[0];
    }
    ptr[1] = v67;
    operator delete(v70);
  }
}


// Address: 0x1a8ad00 | Name: _ZN3RBX9WorldRoot15insertInstancesERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEENS_16AutoJointsOriginEPS5_NS_10InsertModeENS_10PromptModeEPKN3G3D7Vector3EPS9_bb
void __fastcall RBX::WorldRoot::insertInstances(
        RBX::Instance *this,
        __int64 *instances,
        RBX::AutoJointsOrigin autoJointsOrigin,
        RBX::Instance *requestedParent,
        RBX::InsertMode insertMode,
        RBX::PromptMode promptMode,
        const RBX::Vector3 *positionHint,
        void **remaining,
        bool lerpCameraInStudio,
        bool skipChangeHistory)
{
  RBX::WorldRoot::doInsertInstances(
    this,
    instances,
    autoJointsOrigin,
    requestedParent,
    insertMode,
    promptMode,
    positionHint,
    remaining,
    1,
    lerpCameraInStudio,
    skipChangeHistory,
    0);
}


// Address: 0x1a8ad60 | Name: _ZN3RBX9WorldRoot30getConstWorldRootIfInWorldRootEPKNS_8InstanceE
const RBX::WorldRoot *__fastcall RBX::WorldRoot::getConstWorldRootIfInWorldRoot(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = context;
  if ( !stru_2A95018.value )
    return RBX::Workspace::getConstWorkspaceIfInWorkspace(context);
  while ( 1 )
  {
    if ( !v1 )
      return 0;
    descriptor = v1->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      break;
    v1 = v1->parent;
  }
  if ( !RBX::DataModel::get(v1) )
    return 0;
  return (const RBX::WorldRoot *)v1;
}


// Address: 0x1a8add0 | Name: _ZN3RBX9WorldRoot21getWorldIfInWorldRootEPNS_8InstanceE
RBX::World *__fastcall RBX::WorldRoot::getWorldIfInWorldRoot(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::World *v2; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = context;
  if ( !stru_2A95018.value )
    return RBX::Workspace::getWorldIfInWorkspace(context);
  v2 = 0;
  if ( context )
  {
    while ( 1 )
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v1 = v1->parent;
      if ( !v1 )
        return v2;
    }
    if ( RBX::DataModel::get(v1) )
      return (RBX::World *)v1[3].parent;
    else
      return 0;
  }
  return v2;
}


// Address: 0x1a8ae50 | Name: _ZN3RBX9WorldRoot30getContactManagerIfInWorldRootEPNS_8InstanceE
RBX::ContactManager *__fastcall RBX::WorldRoot::getContactManagerIfInWorldRoot(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::ContactManager *v2; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rax

  v1 = context;
  if ( !stru_2A95018.value )
    return RBX::Workspace::getContactManagerIfInWorkspace(context);
  v2 = 0;
  if ( context )
  {
    while ( 1 )
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v1 = v1->parent;
      if ( !v1 )
        return v2;
    }
    if ( RBX::DataModel::get(v1) && (parent = v1[3].parent) != 0 )
      return (RBX::ContactManager *)parent[6].weak_this_.pn.pi_;
    else
      return 0;
  }
  return v2;
}


// Address: 0x1a8aee0 | Name: _ZN3RBX9WorldRoot18contextInWorldRootEPKNS_8InstanceE
bool __fastcall RBX::WorldRoot::contextInWorldRoot(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !stru_2A95018.value )
    return RBX::Workspace::contextInWorkspace(context);
  if ( context )
  {
    v1 = context;
    while ( 1 )
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v1 = v1->parent;
      if ( !v1 )
        goto LABEL_6;
    }
    if ( !RBX::DataModel::get(v1) )
      v1 = 0;
  }
  else
  {
LABEL_6:
    v1 = 0;
  }
  return v1 != 0 && v1 != context;
}


// Address: 0x1a8af70 | Name: _ZN3RBX9WorldRoot26findWorldRootCheckRefactorEPNS_8InstanceE
RBX::WorldRoot *__fastcall RBX::WorldRoot::findWorldRootCheckRefactor(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::WorldRoot *v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = context;
  if ( stru_2A95018.value && stru_2A73530.value )
    return RBX::WorldRoot::findConstWorldRootCheckRefactor(context);
  if ( !context )
    return 0;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v1 )
  {
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return (RBX::WorldRoot *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v1)->px;
  }
  return v5;
}


// Address: 0x1a8b010 | Name: _ZN3RBX9WorldRoot31findConstWorldRootCheckRefactorEPKNS_8InstanceE
const RBX::WorldRoot *__fastcall RBX::WorldRoot::findConstWorldRootCheckRefactor(const RBX::Instance *context)
{
  const RBX::Instance *v1; // r14
  const RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *j; // rax
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v7; // r15
  RBX::Reflection::ClassDescriptor *v8; // rax

  v1 = context;
  if ( stru_2A95018.value && stru_2A73530.value )
  {
    if ( context )
    {
      v2 = context;
      while ( 1 )
      {
        descriptor = v2->descriptor;
        DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
        v2 = v2->parent;
        if ( !v2 )
          goto LABEL_15;
      }
      if ( RBX::DataModel::get(v2) )
        return (const RBX::WorldRoot *)v2;
LABEL_15:
      for ( i = context->parent; i; i = i->parent )
        v1 = i;
      goto LABEL_17;
    }
    return 0;
  }
  if ( !context )
    return 0;
  for ( j = context->parent; j; j = j->parent )
    v1 = j;
LABEL_17:
  v7 = v1->descriptor;
  v2 = 0;
  v8 = Class_getDescriptorPtr(0);
  if ( v1
    && *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8 + 364) )
  {
    return (const RBX::WorldRoot *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v1)->px;
  }
  return (const RBX::WorldRoot *)v2;
}


// Address: 0x1a8b100 | Name: _ZN3RBX9WorldRoot43getConstWorldRootIfInWorldRootCheckRefactorEPKNS_8InstanceE
const RBX::WorldRoot *__fastcall RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(
        const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = context;
  if ( !stru_2A95018.value || !stru_2A73530.value )
    return RBX::Workspace::getConstWorkspaceIfInWorkspace(context);
  while ( 1 )
  {
    if ( !v1 )
      return 0;
    descriptor = v1->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      break;
    v1 = v1->parent;
  }
  if ( !RBX::DataModel::get(v1) )
    return 0;
  return (const RBX::WorldRoot *)v1;
}


// Address: 0x1a8b180 | Name: _ZN3RBX9WorldRoot34getWorldIfInWorldRootCheckRefactorEPNS_8InstanceE
RBX::World *__fastcall RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::World *v2; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = context;
  if ( !stru_2A95018.value || !stru_2A73530.value )
    return RBX::Workspace::getWorldIfInWorkspace(context);
  v2 = 0;
  if ( context )
  {
    while ( 1 )
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v1 = v1->parent;
      if ( !v1 )
        return v2;
    }
    if ( RBX::DataModel::get(v1) )
      return (RBX::World *)v1[3].parent;
    else
      return 0;
  }
  return v2;
}


// Address: 0x1a8b210 | Name: _ZN3RBX9WorldRoot43getContactManagerIfInWorldRootCheckRefactorEPNS_8InstanceE
RBX::ContactManager *__fastcall RBX::WorldRoot::getContactManagerIfInWorldRootCheckRefactor(RBX::Instance *context)
{
  RBX::Instance *v1; // rbx
  RBX::ContactManager *v2; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rax

  v1 = context;
  if ( !stru_2A95018.value || !stru_2A73530.value )
    return RBX::Workspace::getContactManagerIfInWorkspace(context);
  v2 = 0;
  if ( context )
  {
    while ( 1 )
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v1 = v1->parent;
      if ( !v1 )
        return v2;
    }
    if ( RBX::DataModel::get(v1) && (parent = v1[3].parent) != 0 )
      return (RBX::ContactManager *)parent[6].weak_this_.pn.pi_;
    else
      return 0;
  }
  return v2;
}


// Address: 0x1a8b2b0 | Name: _ZN3RBX9WorldRoot31contextInWorldRootCheckRefactorEPKNS_8InstanceE
bool __fastcall RBX::WorldRoot::contextInWorldRootCheckRefactor(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !stru_2A95018.value || !stru_2A73530.value )
    return RBX::Workspace::contextInWorkspace(context);
  if ( context )
  {
    v1 = context;
    while ( 1 )
    {
      descriptor = v1->descriptor;
      DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        break;
      v1 = v1->parent;
      if ( !v1 )
        goto LABEL_7;
    }
    if ( !RBX::DataModel::get(v1) )
      v1 = 0;
  }
  else
  {
LABEL_7:
    v1 = 0;
  }
  return v1 != 0 && v1 != context;
}


// Address: 0x1a8b350 | Name: _ZN3RBX9WorldRoot42getConstWorldRootIfInWorldRootNotWorkspaceEPKNS_8InstanceE
const RBX::WorldRoot *__fastcall RBX::WorldRoot::getConstWorldRootIfInWorldRootNotWorkspace(
        const RBX::Instance *context)
{
  const RBX::WorldRoot *v1; // r14
  const RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // r15
  RBX::Reflection::ClassDescriptor *v6; // rax

  v1 = 0;
  if ( stru_2A73530.value && stru_2A95018.value )
  {
    v2 = context;
    if ( context )
    {
      while ( 1 )
      {
        descriptor = v2->descriptor;
        DescriptorPtr = Class_getDescriptorPtr((RBX::WorldRoot *)context);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v1 = (const RBX::WorldRoot *)v2;
          if ( v2 )
          {
            v5 = v2->descriptor;
            context = 0;
            v6 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) > *((unsigned __int16 *)v6 + 364) )
              break;
          }
        }
        v2 = v2->parent;
        if ( !v2 )
          return 0;
      }
    }
  }
  return v1;
}


// Address: 0x1a8b400 | Name: _ZN3RBX9WorldRoot26createAutoJointsRotateOnlyEPNS_12PartInstanceEPNS_12DenseHashSetIS2_N5boost4hashIS2_EENSt3__18equal_toIS2_EEEESB_NS_15AutoJoinContextE
void __fastcall RBX::WorldRoot::createAutoJointsRotateOnly(
        RBX::WorldRoot *this,
        RBX::PartInstance *part0,
        RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *blacklist,
        RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *whitelist,
        RBX::AutoJoinContext context)
{
  float v5; // xmm1_4
  G3D::Array<RBX::Primitive *,10,32> *v9; // r12
  RBX::Primitive *px; // r14
  RBX::Extents *FastFuzzyExtents; // rax
  RBX::ContactManager *v12; // rdi
  __int64 v13; // rcx
  RBX::Primitive **data; // rax
  RBX::Primitive *v15; // r13
  RBX::PartInstance *v16; // r12
  __int64 v17; // rax
  __int64 v18; // rcx
  RBX::PartInstance *v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rdi
  unsigned __int64 v23; // rsi
  RBX::PartInstance *v24; // rbp
  __int64 v25; // rax
  __int64 v26; // rcx
  RBX::PartInstance *v27; // rdx
  unsigned __int64 v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rdi
  unsigned __int64 v31; // rsi
  RBX::PartInstance *v32; // rbp
  const RBX::Extents *v33; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // r15
  float *v35; // r15
  unsigned __int64 v36; // rbp
  float *v37; // rcx
  int v38; // eax
  RBX::NormalId ClosestObjectNormalId; // eax
  const RBX::CoordinateFrame *v40; // rsi
  bool v41; // bl
  const RBX::Primitive *v42; // rdi
  const RBX::CoordinateFrame *v43; // rbx
  float v44; // xmm0_4
  boost::shared_ptr<RBX::Rotate> v45; // rax
  __int128 v46; // kr10_16
  __int128 v47; // kr20_16
  RBX::PartInstance *v48; // rbp
  bool swappedPrimitives; // [rsp+7h] [rbp-111h] BYREF
  int v50; // [rsp+8h] [rbp-110h]
  RBX::SurfaceType surfaceType; // [rsp+Ch] [rbp-10Ch] BYREF
  G3D::Matrix3 *objectR; // [rsp+10h] [rbp-108h]
  __int128 worldV; // [rsp+18h] [rbp-100h] BYREF
  RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *v54; // [rsp+28h] [rbp-F0h]
  RBX::AutoJoinContext v55; // [rsp+34h] [rbp-E4h]
  RBX::PartInstance *value; // [rsp+38h] [rbp-E0h]
  RBX::Primitive *v57; // [rsp+40h] [rbp-D8h]
  RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *v58; // [rsp+48h] [rbp-D0h]
  RBX::WorldRoot *v59; // [rsp+50h] [rbp-C8h]
  RBX::Extents *v60; // [rsp+58h] [rbp-C0h]
  G3D::Array<RBX::Primitive *,10,32> *v61; // [rsp+60h] [rbp-B8h]
  __int64 v62; // [rsp+68h] [rbp-B0h]
  RBX::Vector3 normal; // [rsp+70h] [rbp-A8h] BYREF
  RBX::CoordinateFrame c1; // [rsp+80h] [rbp-98h] BYREF
  RBX::CoordinateFrame c0; // [rsp+B0h] [rbp-68h] BYREF

  v55 = context;
  v9 = (G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 488);
  v50 = 0;
  G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 488), 0, 0);
  value = part0;
  px = part0->primitive.px;
  FastFuzzyExtents = (RBX::Extents *)RBX::Primitive::getFastFuzzyExtents(px);
  v12 = *(RBX::ContactManager **)(*((_QWORD *)this + 59) + 784LL);
  v60 = FastFuzzyExtents;
  v61 = v9;
  RBX::ContactManager::getPrimitivesTouchingExtents(v12, FastFuzzyExtents, px, 0, v9);
  v59 = this;
  if ( *((int *)this + 124) <= 0 )
    goto LABEL_48;
  v13 = 0;
  v50 = 0;
  v54 = whitelist;
  v58 = blacklist;
  v57 = px;
  do
  {
    data = v61->data;
    v62 = v13;
    v15 = data[v13];
    v16 = RBX::PartInstance::fromPrimitive(v15);
    if ( blacklist )
    {
      v17 = *(_QWORD *)blacklist;
      v18 = *((_QWORD *)blacklist + 1);
      if ( *(_QWORD *)blacklist != v18 )
      {
        v19 = (RBX::PartInstance *)*((_QWORD *)blacklist + 4);
        if ( v16 != v19 )
        {
          v20 = ((v18 - v17) >> 3) - 1;
          v21 = (__int64)v16 + ((unsigned __int64)v16 >> 3);
          v22 = 0;
          while ( 1 )
          {
            v23 = v20 & v21;
            v24 = *(RBX::PartInstance **)(v17 + 8 * v23);
            if ( v24 == v16 )
              break;
            if ( v24 != v19 )
            {
              v21 = v22 + v23 + 1;
              if ( ++v22 <= v20 )
                continue;
            }
            goto LABEL_12;
          }
          if ( 8 * v23 + v17 )
            goto LABEL_47;
        }
      }
    }
LABEL_12:
    if ( whitelist )
    {
      v25 = *(_QWORD *)whitelist;
      v26 = *((_QWORD *)whitelist + 1);
      if ( *(_QWORD *)whitelist == v26 )
        goto LABEL_47;
      v27 = (RBX::PartInstance *)*((_QWORD *)whitelist + 4);
      if ( v16 == v27 )
        goto LABEL_47;
      v28 = ((v26 - v25) >> 3) - 1;
      v29 = (__int64)v16 + ((unsigned __int64)v16 >> 3);
      v30 = 0;
      while ( 1 )
      {
        v31 = v28 & v29;
        v32 = *(RBX::PartInstance **)(v25 + 8 * v31);
        if ( v32 == v16 )
          break;
        if ( v32 != v27 )
        {
          v29 = v30 + v31 + 1;
          if ( ++v30 <= v28 )
            continue;
        }
        goto LABEL_47;
      }
      if ( !(8 * v31 + v25) )
        goto LABEL_47;
    }
    if ( RBX::Primitive::getJoint(px, v15, 0) )
      goto LABEL_47;
    v33 = RBX::Primitive::getFastFuzzyExtents(v15);
    if ( RBX::Extents::separatedByMoreThan(v60, v33, 0.050000001, v5) )
      goto LABEL_47;
    *(_OWORD *)&c0.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&c0.rotation.elt[1][1] = 0x3F800000u;
    c0.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&c0.translation.x, (__m128)0LL);
    c0.translation.z = 0.0;
    *(_OWORD *)&c1.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&c1.rotation.elt[1][1] = 0x3F800000u;
    c1.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&c1.translation.x, (__m128)0LL);
    c1.translation.z = 0.0;
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
    objectR = (G3D::Matrix3 *)RBX::Primitive::getCoordinateFrame(v15);
    v35 = CoordinateFrame->rotation.elt[1];
    v36 = 0;
    while ( 1 )
    {
      v37 = &v35[-3 * (v36 / 3)];
      v38 = -(((171 * (unsigned int)(unsigned __int8)v36) >> 8) & 0xFFFFFFFE) | 1;
      v5 = -(float)((float)v38 * v37[3]);
      _mm_storel_ps(
        (double *)&worldV,
        _mm_xor_ps(
          _mm_mul_ps(
            _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v38), 80)),
            _mm_unpacklo_ps((__m128)*((unsigned int *)v37 - 3), (__m128)*(unsigned int *)v37)),
          *(__m128 *)&stru_3E4970.x));
      *((float *)&worldV + 2) = v5;
      ClosestObjectNormalId = RBX::Math::getClosestObjectNormalId((const G3D::Vector3 *)&worldV, objectR);
      surfaceType = NO_SURFACE;
      swappedPrimitives = 0;
      v40 = (const RBX::CoordinateFrame *)v15;
      if ( RBX::JointBuilder::canBuildRotate(
             px,
             v15,
             (RBX::NormalId)v36,
             ClosestObjectNormalId,
             &c0,
             &c1,
             &surfaceType,
             &swappedPrimitives) )
      {
        break;
      }
LABEL_31:
      ++v36;
      ++v35;
      if ( (unsigned int)v36 >= 6 )
      {
        whitelist = v54;
        goto LABEL_47;
      }
    }
    v41 = swappedPrimitives;
    if ( surfaceType == ROTATE )
    {
      v45 = RBX::Creatable<RBX::Instance>::create<RBX::Rotate>();
      whitelist = v54;
      v46 = worldV;
      if ( !(_QWORD)worldV )
        goto LABEL_43;
      goto LABEL_38;
    }
    v42 = v15;
    if ( !swappedPrimitives )
    {
      v42 = px;
      px = v15;
    }
    *(_QWORD *)&normal.x = 0;
    normal.z = 0.0;
    v43 = RBX::Primitive::getCoordinateFrame(v42);
    v40 = RBX::Primitive::getCoordinateFrame(px);
    v44 = RBX::RotateConnector::computeJointAngle(v43, v40, &c0, &c1, &normal);
    if ( surfaceType == ROTATE_V )
    {
      *(float *)&objectR = v44;
      RBX::Creatable<RBX::Instance>::create<RBX::RotateV>();
      v46 = worldV;
      RBX::DynamicRotate::setBaseAngle(
        (RBX::DynamicRotate *)worldV,
        COERCE_DOUBLE((unsigned __int64)(unsigned int)objectR),
        v5);
      whitelist = v54;
      goto LABEL_37;
    }
    if ( surfaceType != ROTATE_P )
    {
      blacklist = v58;
      px = v57;
      goto LABEL_31;
    }
    *(float *)&objectR = v44;
    RBX::Creatable<RBX::Instance>::create<RBX::RotateP>();
    v47 = worldV;
    RBX::DynamicRotate::setBaseAngle(
      (RBX::DynamicRotate *)worldV,
      COERCE_DOUBLE((unsigned __int64)(unsigned int)objectR),
      v5);
    whitelist = v54;
    v46 = v47;
LABEL_37:
    v41 = swappedPrimitives;
    if ( !(_QWORD)v46 )
      goto LABEL_43;
LABEL_38:
    RBX::JointInstance::setIsAutoJoint((RBX::JointInstance *)v46, 1);
    v48 = v16;
    if ( !v41 )
      v48 = value;
    RBX::JointInstance::setPart0((RBX::JointInstance *)v46, v48);
    if ( v41 )
      v16 = value;
    RBX::JointInstance::setPart1((RBX::JointInstance *)v46, v16);
    RBX::JointInstance::setC0((RBX::JointInstance *)v46, &c0);
    RBX::JointInstance::setC1((RBX::JointInstance *)v46, &c1);
    v40 = (const RBX::CoordinateFrame *)v48;
    RBX::Instance::setParentInternal((RBX::Instance *)v46, v48, 0);
    ++v50;
LABEL_43:
    blacklist = v58;
    px = v57;
    if ( *((_QWORD *)&v46 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v46 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, const RBX::CoordinateFrame *, boost::detail::sp_counted_base *))(**((_QWORD **)&v46 + 1) + 16LL))(
          *((_QWORD *)&v46 + 1),
          v40,
          v45.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v46 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v46 + 1) + 24LL))(*((_QWORD *)&v46 + 1));
      }
    }
LABEL_47:
    v13 = v62 + 1;
  }
  while ( v62 + 1 < *((int *)v59 + 124) );
LABEL_48:
  *(_DWORD *)(*((_QWORD *)v59 + 59) + 4LL * (int)v55 + 932) += v50;
}


// Address: 0x1a8b9d0 | Name: _ZN3RBX9WorldRoot17destroyAutoJointsEPNS_9PrimitiveEPNS_12DenseHashSetIS2_N5boost4hashIS2_EENSt3__18equal_toIS2_EEEEbb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::WorldRoot::destroyAutoJoints(
        RBX::WorldRoot *this,
        RBX::Primitive *p,
        RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *blacklist,
        bool includeExplicit,
        bool includeAuto)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rcx
  RBX::Primitive *v11; // rcx
  unsigned __int64 v12; // rax
  bool v13; // bp
  int v14; // r13d
  RBX::Primitive *v15; // rbx
  bool v16; // r12
  RBX::Joint *Joint; // rax
  const RBX::Joint *v18; // r14
  unsigned int v19; // eax
  unsigned int v20; // eax
  int v21; // ecx
  RBX::IJointOwner *JointOwner; // rax
  boost::shared_ptr<RBX::JointInstance> *v23; // rax
  boost::shared_ptr<RBX::JointInstance> v24; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  RBX::IJointOwner *v26; // rax
  boost::shared_ptr<RBX::JointInstance> *v27; // rax
  boost::shared_ptr<RBX::JointInstance> v28; // xmm0
  unsigned __int64 v29; // rbp
  RBX::Instance *v30; // r14
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rdi
  __int64 v35; // rbx
  unsigned __int64 v36; // rdi
  RBX::Primitive *v37; // rsi
  std::vector<boost::shared_ptr<RBX::JointInstance>>::size_type v38; // rsi
  __int64 i; // r14
  volatile signed __int32 *v40; // rbp
  unsigned __int64 v41; // r12
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rbp
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // r14
  __int64 v47; // r13
  RBX::Instance *v48; // r12
  __int64 v49; // rax
  RBX::Primitive *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  RBX::Primitive *v53; // rsi
  unsigned __int64 v54; // rdx
  __int64 v55; // rdi
  __int64 v56; // rbx
  unsigned __int64 v57; // rdi
  RBX::Primitive *v58; // rbp
  __int64 v59; // rbp
  RBX::Constraints::WeldConstraint *v60; // rdi
  bool enabled; // bl
  __int64 v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rcx
  std::vector<boost::shared_ptr<RBX::Constraints::WeldConstraint>>::size_type v65; // rsi
  __int64 j; // rbx
  volatile signed __int32 *v67; // r14
  bool v69; // [rsp+4h] [rbp-74h]
  RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *v70; // [rsp+8h] [rbp-70h]
  boost::shared_ptr<RBX::JointInstance> __x; // [rsp+10h] [rbp-68h] BYREF
  unsigned __int64 v72; // [rsp+20h] [rbp-58h]
  std::vector<boost::shared_ptr<RBX::JointInstance>> *v73; // [rsp+28h] [rbp-50h]
  RBX::Primitive *v74; // [rsp+30h] [rbp-48h]
  std::vector<boost::shared_ptr<RBX::Constraints::WeldConstraint>> *v75; // [rsp+38h] [rbp-40h]
  unsigned __int64 v76; // [rsp+40h] [rbp-38h]

  v70 = blacklist;
  v73 = (RBX::WorldRoot *)((char *)this + 408);
  v6 = *((_QWORD *)this + 51);
  v7 = *((_QWORD *)this + 52);
  v8 = (v7 - v6) >> 4;
  v75 = (RBX::WorldRoot *)((char *)this + 432);
  v9 = *((_QWORD *)this + 55) - *((_QWORD *)this + 54);
  v10 = *((_QWORD *)p + 63);
  v74 = p;
  v11 = (RBX::Primitive *)((unsigned __int64)(v10 - *((_QWORD *)p + 62)) >> 4);
  v12 = v8;
  if ( (int)v11 <= 0 )
    goto LABEL_48;
  v13 = includeAuto;
  v72 = v9;
  v76 = (v7 - v6) >> 4;
  v14 = 0;
  v15 = v74;
  v16 = includeAuto;
  do
  {
    Joint = RBX::Primitive::getJoint(v15, v14);
    if ( !Joint )
      goto LABEL_19;
    v18 = Joint;
    if ( v13 )
    {
      v19 = (*((__int64 (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint);
      if ( v19 <= 0xA )
      {
        v11 = (RBX::Primitive *)(&inputbuff + 1898);
        if ( _bittest((const int *)&v11, v19) )
          goto LABEL_10;
      }
    }
    if ( !includeExplicit )
      goto LABEL_19;
    v20 = (*((__int64 (__fastcall **)(const RBX::Joint *))v18->_vptr$IPipelined + 7))(v18);
    if ( v20 <= 0xB )
    {
      v21 = 2148;
      if ( _bittest(&v21, v20) )
      {
LABEL_10:
        JointOwner = RBX::Joint::getJointOwner(v18);
        if ( !JointOwner )
          goto LABEL_19;
        RBX::shared_from<RBX::JointInstance>(&__x.px, (RBX::JointInstance *)&JointOwner[-21]);
        v23 = (boost::shared_ptr<RBX::JointInstance> *)*((_QWORD *)this + 52);
        if ( (unsigned __int64)v23 >= *((_QWORD *)this + 53) )
        {
          std::vector<boost::shared_ptr<RBX::JointInstance>>::__push_back_slow_path<boost::shared_ptr<RBX::JointInstance>>(
            v73,
            &__x);
        }
        else
        {
          v23->pn.pi_ = 0;
          v24 = __x;
          __x.pn.pi_ = 0;
          *v23 = v24;
          __x.px = 0;
          *((_QWORD *)this + 52) = v23 + 1;
        }
        pi = __x.pn.pi_;
        if ( __x.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_17:
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
LABEL_18:
        v13 = v16;
        goto LABEL_19;
      }
    }
    if ( (*((unsigned int (__fastcall **)(const RBX::Joint *))v18->_vptr$IPipelined + 7))(v18) == 4 )
    {
      v26 = RBX::Joint::getJointOwner(v18);
      if ( v26 )
      {
        RBX::shared_from<RBX::Constraints::WeldConstraint>(&__x.px, (RBX::Constraints::WeldConstraint *)&v26[-16]);
        v27 = (boost::shared_ptr<RBX::JointInstance> *)*((_QWORD *)this + 55);
        if ( (unsigned __int64)v27 >= *((_QWORD *)this + 56) )
        {
          std::vector<boost::shared_ptr<RBX::Constraints::WeldConstraint>>::__push_back_slow_path<boost::shared_ptr<RBX::Constraints::WeldConstraint>>(
            v75,
            (boost::shared_ptr<RBX::Constraints::WeldConstraint> *)&__x);
        }
        else
        {
          v27->pn.pi_ = 0;
          v28 = __x;
          __x.pn.pi_ = 0;
          *v27 = v28;
          __x.px = 0;
          *((_QWORD *)this + 55) = v27 + 1;
        }
        pi = __x.pn.pi_;
        if ( __x.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              goto LABEL_17;
          }
        }
        goto LABEL_18;
      }
    }
LABEL_19:
    ++v14;
  }
  while ( v14 < (int)((*((_QWORD *)v15 + 63) - *((_QWORD *)v15 + 62)) >> 4) );
  v6 = *((_QWORD *)this + 51);
  v7 = *((_QWORD *)this + 52);
  v12 = (v7 - v6) >> 4;
  v8 = v76;
  if ( v76 < v12 )
  {
    v29 = v76;
    v9 = v72;
    while ( 1 )
    {
      v30 = *(RBX::Instance **)(v6 + 16 * v29);
      v31 = (*((__int64 (__fastcall **)(RBX::Instance *))v30->_vptr$EventSource + 40))(v30);
      v11 = *(RBX::Primitive **)(v31 + 24);
      if ( v11 == v74 )
      {
        v11 = *(RBX::Primitive **)(v31 + 32);
        if ( v70 )
        {
LABEL_36:
          v32 = *(_QWORD *)v70;
          v33 = *((_QWORD *)v70 + 1);
          if ( *(_QWORD *)v70 != v33 )
          {
            *(_QWORD *)&includeAuto = *((_QWORD *)v70 + 4);
            if ( v11 != (RBX::Primitive *)includeAuto )
            {
              blacklist = (RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)(((v33 - v32) >> 3) - 1);
              v34 = (__int64)v11 + ((unsigned __int64)v11 >> 3);
              v35 = 0;
              while ( 1 )
              {
                v36 = (unsigned __int64)blacklist & v34;
                v37 = *(RBX::Primitive **)(v32 + 8 * v36);
                if ( v37 == v11 )
                  break;
                if ( v37 != (RBX::Primitive *)includeAuto )
                {
                  v34 = v35 + v36 + 1;
                  if ( ++v35 <= (unsigned __int64)blacklist )
                    continue;
                }
                goto LABEL_44;
              }
              if ( 8 * v36 + v32 )
                goto LABEL_45;
            }
          }
        }
      }
      else if ( v70 )
      {
        goto LABEL_36;
      }
LABEL_44:
      RBX::Instance::setParentInternal(v30, 0, 0);
LABEL_45:
      ++v29;
      v6 = *((_QWORD *)this + 51);
      v7 = *((_QWORD *)this + 52);
      v12 = (v7 - v6) >> 4;
      if ( v29 >= v12 )
        goto LABEL_48;
    }
  }
  v9 = v72;
LABEL_48:
  v38 = v8 - v12;
  if ( v8 <= v12 )
  {
    if ( v8 < v12 )
    {
      for ( i = 16 * v8 + v6; i != v7; v7 -= 16 )
      {
        v40 = *(volatile signed __int32 **)(v7 - 8);
        if ( v40 )
        {
          if ( !_InterlockedSub(v40 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, std::vector<boost::shared_ptr<RBX::JointInstance>>::size_type, RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *, RBX::Primitive *, bool))(*(_QWORD *)v40 + 16LL))(
              v40,
              v38,
              blacklist,
              v11,
              includeAuto);
            if ( !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
          }
        }
      }
      *((_QWORD *)this + 52) = i;
    }
  }
  else
  {
    std::vector<boost::shared_ptr<RBX::JointInstance>>::__append(v73, v38);
  }
  v41 = v9 >> 4;
  v42 = *((_QWORD *)this + 59);
  if ( v42 )
    v69 = *(_BYTE *)(v42 + 88) != 0;
  else
    v69 = 0;
  v43 = *((_QWORD *)this + 54);
  v44 = *((_QWORD *)this + 55);
  v45 = (v44 - v43) >> 4;
  if ( v41 < v45 )
  {
    v73 = (RBX::WorldRoot *)((char *)this + 520);
    v72 = v41;
    v46 = v41;
    while ( 1 )
    {
      v47 = 16 * v46;
      v48 = *(RBX::Instance **)(v43 + 16 * v46);
      v49 = (*((__int64 (__fastcall **)(RBX::Instance *))v48->_vptr$EventSource + 38))(v48);
      v50 = *(RBX::Primitive **)(v49 + 24);
      if ( v50 == v74 )
      {
        v50 = *(RBX::Primitive **)(v49 + 32);
        if ( v70 )
        {
LABEL_68:
          v51 = *(_QWORD *)v70;
          v52 = *((_QWORD *)v70 + 1);
          if ( *(_QWORD *)v70 != v52 )
          {
            v53 = (RBX::Primitive *)*((_QWORD *)v70 + 4);
            if ( v50 != v53 )
            {
              v54 = ((v52 - v51) >> 3) - 1;
              v55 = (__int64)v50 + ((unsigned __int64)v50 >> 3);
              v56 = 0;
              while ( 1 )
              {
                v57 = v54 & v55;
                v58 = *(RBX::Primitive **)(v51 + 8 * v57);
                if ( v58 == v50 )
                  break;
                if ( v58 != v53 )
                {
                  v55 = v56 + v57 + 1;
                  if ( ++v56 <= v54 )
                    continue;
                }
                goto LABEL_76;
              }
              if ( 8 * v57 + v51 )
                goto LABEL_83;
            }
          }
        }
      }
      else if ( v70 )
      {
        goto LABEL_68;
      }
LABEL_76:
      if ( v69 )
      {
        v59 = *((_QWORD *)this + 54);
        v60 = *(RBX::Constraints::WeldConstraint **)(v59 + 16 * v46);
        enabled = v60->enabled;
        RBX::Constraints::WeldConstraint::setEnabled(v60, 0);
        v62 = *(_QWORD *)(v59 + 16 * v46);
        *(_BYTE *)(v62 + 297) = enabled;
        v63 = (_QWORD *)*((_QWORD *)this + 66);
        if ( v63 == *((_QWORD **)this + 67) )
        {
          std::vector<boost::shared_ptr<RBX::Constraints::WeldConstraint>>::__push_back_slow_path<boost::shared_ptr<RBX::Constraints::WeldConstraint> const&>(
            v73,
            (const boost::shared_ptr<RBX::Constraints::WeldConstraint> *)(v47 + v59));
        }
        else
        {
          *v63 = v62;
          v64 = *(_QWORD *)(v59 + v47 + 8);
          v63[1] = v64;
          if ( v64 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v64 + 8), 1u);
            v63 = (_QWORD *)*((_QWORD *)this + 66);
          }
          *((_QWORD *)this + 66) = v63 + 2;
        }
      }
      else
      {
        RBX::Instance::setParentInternal(v48, 0, 0);
      }
LABEL_83:
      ++v46;
      v43 = *((_QWORD *)this + 54);
      v44 = *((_QWORD *)this + 55);
      v45 = (v44 - v43) >> 4;
      if ( v46 >= v45 )
      {
        v41 = v72;
        break;
      }
    }
  }
  v65 = v41 - v45;
  if ( v41 <= v45 )
  {
    if ( v41 < v45 )
    {
      for ( j = 16 * v41 + v43; j != v44; v44 -= 16 )
      {
        v67 = *(volatile signed __int32 **)(v44 - 8);
        if ( v67 && !_InterlockedSub(v67 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, std::vector<boost::shared_ptr<RBX::Constraints::WeldConstraint>>::size_type))(*(_QWORD *)v67 + 16LL))(
            v67,
            v65);
          if ( !_InterlockedSub(v67 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
        }
      }
      *((_QWORD *)this + 55) = j;
    }
  }
  else
  {
    std::vector<boost::shared_ptr<RBX::Constraints::WeldConstraint>>::__append(v75, v65);
  }
}


// Address: 0x1a8c0e0 | Name: _ZN3RBX9WorldRoot21disableWeldConstraintEON5boost10shared_ptrINS_11Constraints14WeldConstraintEEE
void __fastcall RBX::WorldRoot::disableWeldConstraint(
        RBX::WorldRoot *this,
        boost::shared_ptr<RBX::Constraints::WeldConstraint> *wc)
{
  bool enabled; // bp
  boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type *px; // rcx
  boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type **v4; // rax
  boost::detail::sp_counted_base *pi; // rcx

  enabled = wc->px->enabled;
  RBX::Constraints::WeldConstraint::setEnabled(wc->px, 0);
  px = wc->px;
  wc->px->enabledRestoreState = enabled;
  v4 = (boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type **)*((_QWORD *)this + 66);
  if ( v4 == *((boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type ***)this + 67) )
  {
    std::vector<boost::shared_ptr<RBX::Constraints::WeldConstraint>>::__push_back_slow_path<boost::shared_ptr<RBX::Constraints::WeldConstraint> const&>(
      (RBX::WorldRoot *)((char *)this + 520),
      wc);
  }
  else
  {
    *v4 = px;
    pi = wc->pn.pi_;
    v4[1] = (boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type *)pi;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      v4 = (boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type **)*((_QWORD *)this + 66);
    }
    *((_QWORD *)this + 66) = v4 + 2;
  }
}


// Address: 0x1a8c160 | Name: _ZN3RBX9WorldRoot18findPartsInRegion3ENS_7Region3EN5boost10shared_ptrIKNSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEEib
$0653DFE522FDD4885D3B34C430EDA6F6 *__fastcall RBX::WorldRoot::findPartsInRegion3(
        $0653DFE522FDD4885D3B34C430EDA6F6 *__return_ptr retstr,
        RBX::WorldRoot *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreDescendents,
        int maxCount,
        bool whitelist,
        __m128 a6,
        RBX::Region3 region)
{
  int pi; // ebx
  const RBX::Instance ****px; // r14
  const RBX::Instance ***v10; // rax
  const RBX::Instance **v11; // rbp
  const RBX::Instance **v12; // r13
  const RBX::Instance *v13; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _QWORD *v16; // r12
  __int64 v17; // rbx
  RBX::WorldRoot *v18; // rbp
  RBX::PartInstance *v19; // rsi
  __m128i *v20; // rax
  __m128i si128; // xmm0
  boost::detail::sp_counted_base *v22; // rbp
  $0653DFE522FDD4885D3B34C430EDA6F6 *v23; // r14
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > >::key_type v28[3]; // [rsp+0h] [rbp-C8h] BYREF
  int v29; // [rsp+18h] [rbp-B0h]
  float z; // [rsp+1Ch] [rbp-ACh]
  $0653DFE522FDD4885D3B34C430EDA6F6 func; // [rsp+20h] [rbp-A8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > > v32; // [rsp+30h] [rbp-98h] BYREF
  __m128 v33; // [rsp+60h] [rbp-68h]
  $0653DFE522FDD4885D3B34C430EDA6F6 *v34; // [rsp+78h] [rbp-50h]
  RBX::Extents extents; // [rsp+80h] [rbp-48h] BYREF
  RBX::Vector3 v36; // 0:kr00_12.12
  RBX::Vector3 v37; // 0:kr14_12.12

  v29 = maxCount;
  pi = (int)ignoreDescendents.pn.pi_;
  px = (const RBX::Instance ****)ignoreDescendents.px;
  v34 = retstr;
  v36 = RBX::Region3::minPos(&region);
  a6.m128_i32[0] = LODWORD(v36.x);
  a6.m128_i32[1] = LODWORD(v36.y);
  v33 = a6;
  z = v36.z;
  v37 = RBX::Region3::maxPos(&region);
  a6.m128_i32[0] = LODWORD(v37.x);
  a6.m128_i32[1] = LODWORD(v37.y);
  _mm_storel_ps((double *)&extents.low.x, v33);
  extents.low.z = v36.z;
  _mm_storel_ps((double *)&extents.high.x, a6);
  extents.high.z = v37.z;
  v32.current_ = 0;
  *(_OWORD *)&v32.bucket_count_ = 0x10u;
  v32.mlf_ = 1.0;
  *(_OWORD *)&v32.max_load_ = 0;
  v10 = *px;
  if ( *px )
  {
    v33.m128_i32[0] = pi;
    func.this = this;
    func.ignorePrimitives = (boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *)&v32;
    v11 = *v10;
    v12 = v10[1];
    if ( *v10 != v12 )
    {
      do
      {
        v13 = *v11;
        if ( *v11 )
        {
          descriptor = v13->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v28[0] = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > >::key_type)v13[1].ancestryChangedSignal.head.px;
            boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive const*>,RBX::Primitive const*,boost::hash<RBX::Primitive const*>,std::equal_to<RBX::Primitive const*>>>::emplace_impl<RBX::Primitive const*>(
              &v32,
              v28,
              v28);
          }
          RBX::Instance::visitDescendants<RBX::WorldRoot::findPartsInRegion3(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,int,bool)::$_1>(
            *v11,
            (const const struct __cppobj {RBX::WorldRoot *this;boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives;} *)&func);
        }
        v11 += 2;
      }
      while ( v12 != v11 );
    }
    pi = v33.m128_i32[0];
  }
  v16 = (_QWORD *)((char *)this + 488);
  G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 488), 0, 0);
  RBX::ContactManager::getPrimitivesTouchingExtents(
    *(RBX::ContactManager **)(*((_QWORD *)this + 59) + 784LL),
    &extents,
    (const boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *)&v32,
    pi,
    (G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 488),
    v29);
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  if ( *((int *)this + 124) > 0 )
  {
    v17 = 0;
    do
    {
      v18 = func.this;
      v19 = RBX::PartInstance::fromPrimitive(*(RBX::Primitive **)(*v16 + 8 * v17));
      RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v28, v19);
      v20 = (__m128i *)*((_QWORD *)v18 + 1);
      if ( (unsigned __int64)v20 >= *((_QWORD *)v18 + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__emplace_back_slow_path<boost::shared_ptr<RBX::PartInstance>>(
          v18,
          (boost::shared_ptr<RBX::PartInstance> *)v28);
      }
      else
      {
        v20->m128i_i64[1] = 0;
        si128 = _mm_load_si128((const __m128i *)v28);
        v28[1] = 0;
        *v20 = si128;
        v28[0] = 0;
        *((_QWORD *)v18 + 1) = v20 + 1;
      }
      v22 = (boost::detail::sp_counted_base *)v28[1];
      if ( v28[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v28[1] + 2, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
          if ( !_InterlockedSub(&v22->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
        }
      }
      ++v17;
    }
    while ( v17 < *((int *)this + 124) );
  }
  v23 = v34;
  *v34 = func;
  buckets = v32.buckets_;
  if ( v32.buckets_ )
  {
    if ( v32.size_ )
    {
      bucket_count = v32.bucket_count_;
      next = v32.buckets_[v32.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --v32.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v32.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v32.max_load_ = 0;
  }
  return v23;
}


// Address: 0x1a8c6e0 | Name: _ZN3RBX9WorldRoot36weldsBeingReEnabledHaveDraggingPartsEv
bool __fastcall RBX::WorldRoot::weldsBeingReEnabledHaveDraggingParts(RBX::WorldRoot *this)
{
  __int64 v1; // rax
  bool v2; // r14
  unsigned int v3; // ebp
  unsigned __int64 v4; // rbx
  __int64 v5; // rbx

  v1 = *((_QWORD *)this + 65);
  v2 = 1;
  if ( *((_QWORD *)this + 66) != v1 )
  {
    v3 = 1;
    v4 = 0;
    while ( 1 )
    {
      v5 = 16 * v4;
      if ( !*((_BYTE *)RBX::Constraints::WeldConstraint::getPart0(*(const RBX::Constraints::WeldConstraint **)(v1 + v5))->primitive.px
            + 594)
        && !*((_BYTE *)RBX::Constraints::WeldConstraint::getPart1(*(const RBX::Constraints::WeldConstraint **)(*((_QWORD *)this + 65) + v5))->primitive.px
            + 594) )
      {
        break;
      }
      v4 = v3;
      v1 = *((_QWORD *)this + 65);
      ++v3;
      if ( (*((_QWORD *)this + 66) - v1) >> 4 <= v4 )
        return v2;
    }
    return 0;
  }
  return v2;
}


// Address: 0x1a8c780 | Name: _ZN3RBX9WorldRoot34disableWeldConstraintsForPrimitiveEPNS_9PrimitiveE
void __fastcall RBX::WorldRoot::disableWeldConstraintsForPrimitive(RBX::WorldRoot *this, RBX::Primitive *primitive)
{
  int v2; // ebp
  RBX::ExplicitWeldJoint *Joint; // rbx
  RBX::ExplicitWeldJoint **v4; // rbp
  RBX::ExplicitWeldJoint **v5; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  void *v7; // [rsp+10h] [rbp-48h]
  RBX::ExplicitWeldJoint *__args; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)ptr = 0;
  v7 = 0;
  if ( (int)((*((_QWORD *)primitive + 63) - *((_QWORD *)primitive + 62)) >> 4) > 0 )
  {
    v2 = 0;
    do
    {
      Joint = (RBX::ExplicitWeldJoint *)RBX::Primitive::getJoint(primitive, v2);
      if ( (*((unsigned int (__fastcall **)(RBX::ExplicitWeldJoint *))Joint->_vptr$IPipelined + 7))(Joint) == 4 )
      {
        __args = Joint;
        if ( ptr[1] >= v7 )
        {
          std::vector<RBX::ExplicitWeldJoint *>::__emplace_back_slow_path<RBX::ExplicitWeldJoint *>(
            (std::vector<RBX::ExplicitWeldJoint *> *)ptr,
            &__args);
        }
        else
        {
          *(_QWORD *)ptr[1] = Joint;
          ptr[1] = (char *)ptr[1] + 8;
        }
      }
      ++v2;
    }
    while ( v2 < (int)((*((_QWORD *)primitive + 63) - *((_QWORD *)primitive + 62)) >> 4) );
    v4 = (RBX::ExplicitWeldJoint **)ptr[0];
    v5 = (RBX::ExplicitWeldJoint **)ptr[1];
    if ( ptr[0] != ptr[1] )
    {
      do
        RBX::WorldRoot::disableWeldConstraintToAllowPartMove(this, *v4++);
      while ( v5 != v4 );
      v5 = (RBX::ExplicitWeldJoint **)ptr[0];
    }
    if ( v5 )
    {
      ptr[1] = v5;
      operator delete(v5);
    }
  }
}


// Address: 0x1a8c8b0 | Name: _ZN3RBX9WorldRoot36disableWeldConstraintToAllowPartMoveEPNS_17ExplicitWeldJointE
void __fastcall RBX::WorldRoot::disableWeldConstraintToAllowPartMove(RBX::WorldRoot *this, RBX::ExplicitWeldJoint *j)
{
  __int64 v2; // rax
  RBX::IJointOwner *JointOwner; // rax
  RBX::Constraints::WeldConstraint *v4; // rsi
  bool enabled; // bp
  boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type *px; // rcx
  boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type **v7; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Constraints::WeldConstraint> v10[2]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 59);
  if ( v2 && *(_BYTE *)(v2 + 88) )
  {
    JointOwner = RBX::Joint::getJointOwner(j);
    v4 = (RBX::Constraints::WeldConstraint *)&JointOwner[-16];
    if ( !JointOwner )
      v4 = 0;
    RBX::shared_from<RBX::Constraints::WeldConstraint>(&v10[0].px, v4);
    enabled = v10[0].px->enabled;
    RBX::Constraints::WeldConstraint::setEnabled(v10[0].px, 0);
    px = v10[0].px;
    v10[0].px->enabledRestoreState = enabled;
    v7 = (boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type **)*((_QWORD *)this + 66);
    if ( v7 == *((boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type ***)this + 67) )
    {
      std::vector<boost::shared_ptr<RBX::Constraints::WeldConstraint>>::__push_back_slow_path<boost::shared_ptr<RBX::Constraints::WeldConstraint> const&>(
        (RBX::WorldRoot *)((char *)this + 520),
        v10);
    }
    else
    {
      *v7 = px;
      pi = v10[0].pn.pi_;
      v7[1] = (boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type *)v10[0].pn.pi_;
      if ( pi )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        v7 = (boost::shared_ptr<RBX::Constraints::WeldConstraint>::element_type **)*((_QWORD *)this + 66);
      }
      *((_QWORD *)this + 66) = v7 + 2;
    }
    v9 = v10[0].pn.pi_;
    if ( v10[0].pn.pi_ && !_InterlockedSub(&v10[0].pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
}


// Address: 0x1a8c9e0 | Name: _ZN3RBX9WorldRoot23reEnableWeldConstraintsEv
void __fastcall RBX::WorldRoot::reEnableWeldConstraints(RBX::WorldRoot *this)
{
  __int64 v2; // r12
  __int64 v3; // rbp
  unsigned int v4; // r14d
  unsigned __int64 v5; // r15
  __int64 v6; // r15
  const RBX::Constraints::WeldConstraint *v7; // rdi
  RBX::PartInstance *Part0; // rbx
  RBX::PartInstance *Part1; // rax
  const RBX::PartInstance *v10; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v15; // xmm4
  const RBX::CoordinateFrame *v16; // rbx
  __m128 v17; // xmm2
  __m128 v18; // xmm1
  __m128 v19; // xmm0
  __m128 v20; // xmm4
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rax
  G3D::Matrix3 v23; // [rsp+0h] [rbp-98h] BYREF
  RBX::Constraints::WeldConstraint *v24; // [rsp+28h] [rbp-70h]
  RBX::CoordinateFrame v25[2]; // [rsp+30h] [rbp-68h] BYREF

  v2 = *((_QWORD *)this + 65);
  v3 = *((_QWORD *)this + 66);
  if ( v3 != v2 )
  {
    v4 = 1;
    v5 = 0;
    do
    {
      v6 = 16 * v5;
      v7 = *(const RBX::Constraints::WeldConstraint **)(v2 + v6);
      if ( v7 )
      {
        Part0 = RBX::Constraints::WeldConstraint::getPart0(v7);
        Part1 = RBX::Constraints::WeldConstraint::getPart1(*(const RBX::Constraints::WeldConstraint **)(*((_QWORD *)this + 65) + v6));
        if ( Part0 )
        {
          v10 = Part1;
          if ( Part1 )
          {
            v24 = *(RBX::Constraints::WeldConstraint **)(*((_QWORD *)this + 65) + v6);
            CoordinateFrame = RBX::PartInstance::getCoordinateFrame(Part0);
            *(_OWORD *)&v25[0].rotation.elt[0][0] = 0x3F800000u;
            *(_OWORD *)&v25[0].rotation.elt[1][1] = 0x3F800000u;
            v25[0].rotation.elt[2][2] = 1.0;
            _mm_storel_ps((double *)&v25[0].translation.x, (__m128)0LL);
            v25[0].translation.z = 0.0;
            G3D::Matrix3::transpose(&v23, &CoordinateFrame->rotation);
            v25[0].rotation = v23;
            G3D::Matrix3::operator-(&v23, &v25[0].rotation);
            x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
            y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
            z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
            v15 = _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(z_low, z_low, 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][2]), (__m128)LODWORD(v23.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(y_low, y_low, 224),
                        _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][1]), (__m128)LODWORD(v23.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps(x_low, x_low, 224),
                        _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][0]), (__m128)LODWORD(v23.elt[1][0])))));
            z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v23.elt[2][2])
                              + (float)((float)(y_low.m128_f32[0] * v23.elt[2][1])
                                      + (float)(x_low.m128_f32[0] * v23.elt[2][0]));
            _mm_storel_ps((double *)&v25[0].translation.x, v15);
            LODWORD(v25[0].translation.z) = z_low.m128_i32[0];
            RBX::Constraints::WeldConstraint::setCFrame0(v24, v25);
            v24 = *(RBX::Constraints::WeldConstraint **)(*((_QWORD *)this + 65) + v6);
            v16 = RBX::PartInstance::getCoordinateFrame(v10);
            *(_OWORD *)&v25[0].rotation.elt[0][0] = 0x3F800000u;
            *(_OWORD *)&v25[0].rotation.elt[1][1] = 0x3F800000u;
            v25[0].rotation.elt[2][2] = 1.0;
            _mm_storel_ps((double *)&v25[0].translation.x, (__m128)0LL);
            v25[0].translation.z = 0.0;
            G3D::Matrix3::transpose(&v23, &v16->rotation);
            v25[0].rotation = v23;
            G3D::Matrix3::operator-(&v23, &v25[0].rotation);
            v17 = (__m128)LODWORD(v16->translation.x);
            v18 = (__m128)LODWORD(v16->translation.y);
            v19 = (__m128)LODWORD(v16->translation.z);
            v20 = _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v19, v19, 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][2]), (__m128)LODWORD(v23.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(v18, v18, 224),
                        _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][1]), (__m128)LODWORD(v23.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps(v17, v17, 224),
                        _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][0]), (__m128)LODWORD(v23.elt[1][0])))));
            v19.m128_f32[0] = (float)(v19.m128_f32[0] * v23.elt[2][2])
                            + (float)((float)(v18.m128_f32[0] * v23.elt[2][1]) + (float)(v17.m128_f32[0] * v23.elt[2][0]));
            _mm_storel_ps((double *)&v25[0].translation.x, v20);
            LODWORD(v25[0].translation.z) = v19.m128_i32[0];
            RBX::Constraints::WeldConstraint::setCFrame1(v24, v25);
            RBX::Constraints::WeldConstraint::setEnabled(
              *(RBX::Constraints::WeldConstraint **)(*((_QWORD *)this + 65) + v6),
              *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 65) + v6) + 297LL));
          }
        }
      }
      v5 = v4;
      v2 = *((_QWORD *)this + 65);
      v3 = *((_QWORD *)this + 66);
      ++v4;
    }
    while ( (v3 - v2) >> 4 > v5 );
  }
  while ( v2 != v3 )
  {
    v21 = *(volatile signed __int32 **)(v3 - 8);
    if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
    v3 -= 16;
  }
  *((_QWORD *)this + 66) = v2;
  v22 = *((_QWORD *)this + 59);
  if ( v22 )
    *(_BYTE *)(v22 + 88) = 0;
}


// Address: 0x1a8cd50 | Name: _Z22Class_getDescriptorPtrPN3RBX9WorldRootE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::WorldRoot *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A73B90;
  if ( !qword_2A73B90 )
  {
    if ( !(_BYTE)byte_2A73ED0 )
    {
      if ( __cxa_guard_acquire(&byte_2A73ED0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A73B98,
          DescriptorPtr,
          (const char *)&stru_3EF239.hasRegisteredTouchCameraMovement + 4,
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A73B98, &dso_handle);
        __cxa_guard_release(&byte_2A73ED0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A73B98;
    qword_2A73B90 = (RBX::Reflection::ClassDescriptor *)&unk_2A73B98;
  }
  return result;
}


// Address: 0x1a8ce40 | Name: _Z16Class_getNamePtrPN3RBX9WorldRootE
const RBX::Name *__fastcall Class_getNamePtr(RBX::WorldRoot *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A73ED8;
  if ( !qword_2A73ED8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A73ED8 = result;
  }
  return result;
}


// Address: 0x1a8ce90 | Name: _ZN3RBX9WorldRoot35getHitLocationPartFilterDescendentsINS_8InstanceEEEN3G3D7Vector3EPT_NS_6RbxRayERN5boost10shared_ptrINS_12PartInstanceEEERS4_RNS_12PartMaterialEbbb
__int128 __usercall RBX::WorldRoot::getHitLocationPartFilterDescendents<RBX::Instance>@<xmm0>(
        RBX::Vector3 *__return_ptr retstr@<rdi>,
        RBX::Instance *this@<rsi>,
        RBX::Instance *ancestor@<rdx>,
        RBX::Vector3 *result@<rcx>,
        RBX::PartMaterial *surfaceNormal@<r8>,
        RBX::PartMaterial *surfaceMaterial@<r9>,
        RBX::RbxRay ray,
        bool terrainCellsAreCubes,
        bool ignoreWaterCells)
{
  unsigned __int8 v9; // r13
  __int128 v12; // xmm0
  RBX::PartInstance *v13; // rsi
  __int128 v14; // xmm0
  volatile signed __int32 *px; // rbp
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbp
  uint64_t enterTimestamp; // [rsp+38h] [rbp-70h]
  RBX::Profiler::Token token; // [rsp+40h] [rbp-68h]
  RBX::Primitive *p; // [rsp+48h] [rbp-60h] BYREF
  __int128 v23; // [rsp+50h] [rbp-58h] BYREF
  __int128 v24; // [rsp+60h] [rbp-48h]

  v9 = (unsigned __int8)surfaceMaterial;
  if ( !(_BYTE)byte_2A73EF0 && __cxa_guard_acquire(&byte_2A73EF0) )
  {
    qword_2A73EE8 = RBX::Profiler::getToken("Physics", "getHitLocationPartFilterDescendents", -1);
    __cxa_guard_release(&byte_2A73EF0);
  }
  token = qword_2A73EE8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A73EE8);
  p = 0;
  *((_QWORD *)&v12 + 1) = *(_QWORD *)&ray.m_origin.z;
  *(double *)&v12 = RBX::WorldRoot::getHitLocationFilterDescendents(
                      retstr,
                      this,
                      (RBX::Instance *)&p,
                      result,
                      surfaceNormal,
                      (RBX::PartMaterial *)v9,
                      ray,
                      terrainCellsAreCubes,
                      ignoreWaterCells);
  v24 = v12;
  if ( p )
  {
    v13 = RBX::PartInstance::fromPrimitive(p);
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v23, v13);
    v14 = v23;
    v23 = 0;
    px = (volatile signed __int32 *)ancestor->weak_this_.px;
    *(_OWORD *)&ancestor->_vptr$EventSource = v14;
    if ( px )
    {
      if ( !_InterlockedSub(px + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
        if ( !_InterlockedSub(px + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
      }
    }
    v16 = (volatile signed __int32 *)*((_QWORD *)&v23 + 1);
    if ( *((_QWORD *)&v23 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v23 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
  }
  else
  {
    v17 = (volatile signed __int32 *)ancestor->weak_this_.px;
    *(_OWORD *)&ancestor->_vptr$EventSource = 0;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v24;
}


// Address: 0x1a8d0c0 | Name: _ZN3RBX9WorldRoot35getHitLocationPartFilterDescendentsIKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS2_9allocatorIS7_EEEEEEN3G3D7Vector3EPT_NS_6RbxRayERNS5_INS_12PartInstanceEEERSD_RNS_12PartMaterialEbbb
__int128 __usercall RBX::WorldRoot::getHitLocationPartFilterDescendents<std::vector<boost::shared_ptr<RBX::Instance>> const>@<xmm0>(
        RBX::Vector3 *__return_ptr retstr@<rdi>,
        RBX::WorldRoot *this@<rsi>,
        const std::vector<boost::shared_ptr<RBX::Instance>> *ancestor@<rdx>,
        RBX::Vector3 *result@<rcx>,
        RBX::PartMaterial *surfaceNormal@<r8>,
        RBX::PartMaterial *surfaceMaterial@<r9>,
        RBX::RbxRay ray,
        bool terrainCellsAreCubes,
        bool ignoreWaterCells)
{
  unsigned __int8 v9; // r13
  RBX::PartInstance *v12; // rsi
  __int128 v13; // xmm0
  volatile signed __int32 *v14; // rbp
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbp
  uint64_t enterTimestamp; // [rsp+38h] [rbp-70h]
  RBX::Profiler::Token token; // [rsp+40h] [rbp-68h]
  RBX::Vector3 *ancestors; // [rsp+48h] [rbp-60h] BYREF
  __int128 v22; // [rsp+50h] [rbp-58h] BYREF
  __int128 v23; // [rsp+60h] [rbp-48h]

  v9 = (unsigned __int8)surfaceMaterial;
  if ( !(_BYTE)byte_2A73F00 && __cxa_guard_acquire(&byte_2A73F00) )
  {
    qword_2A73EF8 = RBX::Profiler::getToken("Physics", "getHitLocationPartFilterDescendents", -1);
    __cxa_guard_release(&byte_2A73F00);
  }
  token = qword_2A73EF8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A73EF8);
  ancestors = 0;
  RBX::WorldRoot::getHitLocationFilterDescendents(
    retstr,
    this,
    &ancestors,
    result,
    surfaceNormal,
    (RBX::PartMaterial *)v9,
    ray,
    terrainCellsAreCubes,
    ignoreWaterCells);
  v23 = *(_OWORD *)&ray.m_origin.x;
  if ( ancestors )
  {
    v12 = RBX::PartInstance::fromPrimitive((RBX::Primitive *)ancestors);
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v22, v12);
    v13 = v22;
    v22 = 0;
    v14 = (volatile signed __int32 *)*((_QWORD *)ancestor + 1);
    *(_OWORD *)ancestor = v13;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    v15 = (volatile signed __int32 *)*((_QWORD *)&v22 + 1);
    if ( *((_QWORD *)&v22 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
  }
  else
  {
    v16 = (volatile signed __int32 *)*((_QWORD *)ancestor + 1);
    *(_OWORD *)ancestor = 0;
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v23;
}


// Address: 0x1a8d2f0 | Name: _ZN3RBX9WorldRoot18getRayHitBlacklistINS_8InstanceEEEN5boost10shared_ptrIKNS_10Reflection5TupleEEENS_6RbxRayENS4_IT_EEbb
boost::shared_ptr<const RBX::Reflection::Tuple> *__fastcall RBX::WorldRoot::getRayHitBlacklist<RBX::Instance>(
        boost::shared_ptr<const RBX::Reflection::Tuple> *__return_ptr retstr,
        RBX::WorldRoot *this,
        boost::shared_ptr<RBX::Instance> ignoreInstance,
        bool terrainCellsAreCubes,
        RBX::RbxRay ray)
{
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool v9; // [rsp+18h] [rbp-40h]
  boost::shared_ptr<RBX::Instance> filterInstance; // [rsp+20h] [rbp-38h] BYREF
  RBX::RbxRay v11; // [rsp+30h] [rbp-28h]

  v11 = ray;
  filterInstance.px = (boost::shared_ptr<RBX::Instance>::element_type *)ignoreInstance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)ignoreInstance.px->weak_this_.px;
  filterInstance.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  ignoreInstance.pn.pi_ = (boost::detail::sp_counted_base *)LOBYTE(ignoreInstance.pn.pi_);
  ignoreInstance.px = (boost::shared_ptr<RBX::Instance>::element_type *)&filterInstance;
  RBX::WorldRoot::getRayHit<RBX::Instance>(retstr, this, v11, ignoreInstance, terrainCellsAreCubes, 0, v9);
  pi = filterInstance.pn.pi_;
  if ( filterInstance.pn.pi_ )
  {
    if ( !_InterlockedSub(&filterInstance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return retstr;
}


// Address: 0x1a8d600 | Name: _ZN3RBX9WorldRoot18getRayHitBlacklistIKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS2_9allocatorIS7_EEEEEENS5_IKNS_10Reflection5TupleEEENS_6RbxRayENS5_IT_EEbb
boost::shared_ptr<const RBX::Reflection::Tuple> *__fastcall RBX::WorldRoot::getRayHitBlacklist<std::vector<boost::shared_ptr<RBX::Instance>> const>(
        boost::shared_ptr<const RBX::Reflection::Tuple> *__return_ptr retstr,
        RBX::WorldRoot *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignoreInstance,
        bool terrainCellsAreCubes,
        RBX::RbxRay ray)
{
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool v9; // [rsp+18h] [rbp-40h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > filterInstance; // [rsp+20h] [rbp-38h] BYREF
  RBX::RbxRay v11; // [rsp+30h] [rbp-28h]

  v11 = ray;
  filterInstance.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)ignoreInstance.px;
  v6 = (boost::detail::sp_counted_base *)*((_QWORD *)ignoreInstance.px + 1);
  filterInstance.pn.pi_ = v6;
  if ( v6 )
    _InterlockedAdd(&v6->use_count_, 1u);
  ignoreInstance.pn.pi_ = (boost::detail::sp_counted_base *)LOBYTE(ignoreInstance.pn.pi_);
  ignoreInstance.px = &filterInstance;
  RBX::WorldRoot::getRayHit<std::vector<boost::shared_ptr<RBX::Instance>> const>(
    retstr,
    this,
    v11,
    ignoreInstance,
    terrainCellsAreCubes,
    0,
    v9);
  pi = filterInstance.pn.pi_;
  if ( filterInstance.pn.pi_ )
  {
    if ( !_InterlockedSub(&filterInstance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return retstr;
}


// Address: 0x1a8d8f0 | Name: _ZN3RBX9WorldRoot18getRayHitWhitelistIKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS2_9allocatorIS7_EEEEEENS5_IKNS_10Reflection5TupleEEENS_6RbxRayENS5_IT_EEb
boost::shared_ptr<const RBX::Reflection::Tuple> *__fastcall RBX::WorldRoot::getRayHitWhitelist<std::vector<boost::shared_ptr<RBX::Instance>> const>(
        boost::shared_ptr<const RBX::Reflection::Tuple> *__return_ptr retstr,
        RBX::WorldRoot *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > whitelistInstance,
        RBX::RbxRay ray)
{
  boost::detail::sp_counted_base *v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool v8; // [rsp+18h] [rbp-40h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > filterInstance; // [rsp+20h] [rbp-38h] BYREF
  RBX::RbxRay v10; // [rsp+30h] [rbp-28h]

  v10 = ray;
  filterInstance.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)whitelistInstance.px;
  v5 = (boost::detail::sp_counted_base *)*((_QWORD *)whitelistInstance.px + 1);
  filterInstance.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  RBX::WorldRoot::getRayHit<std::vector<boost::shared_ptr<RBX::Instance>> const>(
    retstr,
    this,
    v10,
    (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)(unsigned __int64)&filterInstance,
    (bool)whitelistInstance.pn.pi_,
    1,
    v8);
  pi = filterInstance.pn.pi_;
  if ( filterInstance.pn.pi_ )
  {
    if ( !_InterlockedSub(&filterInstance.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return retstr;
}


// Address: 0x1a903a0 | Name: _ZN3RBX9WorldRoot9getRayHitINS_8InstanceEEEN5boost10shared_ptrIKNS_10Reflection5TupleEEENS_6RbxRayENS4_IT_EEbbb
boost::shared_ptr<const RBX::Reflection::Tuple> *__fastcall RBX::WorldRoot::getRayHit<RBX::Instance>(
        boost::shared_ptr<const RBX::Reflection::Tuple> *__return_ptr retstr,
        RBX::Vector3 *this,
        boost::shared_ptr<RBX::Instance> filterInstance,
        bool terrainCellsAreCubes,
        bool ignoreWaterCells,
        double a6,
        __m128i a7,
        RBX::RbxRay ray)
{
  std::vector<RBX::Reflection::Variant> *v8; // r15
  __m128i *v9; // rbx
  __m128i si128; // xmm0
  volatile signed __int32 *v11; // rbx
  std::vector<RBX::Reflection::Variant> *v12; // r15
  unsigned __int64 v13; // rbx
  std::vector<RBX::Reflection::Variant> *v14; // r15
  unsigned __int64 v15; // rbx
  std::vector<RBX::Reflection::Variant> *v16; // r15
  unsigned __int64 v17; // rbx
  volatile signed __int32 *v18; // rbx
  RBX::RbxRay v20; // [rsp+0h] [rbp-98h]
  RBX::PartMaterial surfaceNormal[5]; // [rsp+2Ch] [rbp-6Ch] BYREF
  std::vector<RBX::Reflection::Variant> *v22[2]; // [rsp+40h] [rbp-58h]
  boost::shared_ptr<RBX::PartInstance> result; // [rsp+50h] [rbp-48h] BYREF
  G3D::Vector3 __args; // [rsp+60h] [rbp-38h] BYREF
  __int128 v25; // [rsp+70h] [rbp-28h] BYREF

  v25 = 0;
  result.px = 0;
  LODWORD(result.pn.pi_) = 0;
  surfaceNormal[0] = RBX::PartMaterial::AIR_MATERIAL;
  *(_QWORD *)&v20.m_direction.y = *(_QWORD *)&ray.m_direction.y;
  *(__m128i *)&v20.m_origin.x = _mm_load_si128((const __m128i *)&ray);
  *(_QWORD *)&__args.x = RBX::WorldRoot::getHitLocationPartFilterDescendents<RBX::Instance>(
                           this,
                           (RBX::Instance *)filterInstance.px->_vptr$EventSource,
                           (RBX::Instance *)&v25,
                           (RBX::Vector3 *)&result,
                           surfaceNormal,
                           (RBX::PartMaterial *)LODWORD(filterInstance.pn.pi_),
                           v20,
                           terrainCellsAreCubes,
                           ignoreWaterCells);
  LODWORD(__args.z) = _mm_cvtsi128_si32(a7);
  boost::make_shared<RBX::Reflection::Tuple>();
  std::vector<RBX::Reflection::Variant>::reserve(v22[0], 4u);
  v8 = v22[0];
  *(_OWORD *)&surfaceNormal[1] = v25;
  if ( *((_QWORD *)&v25 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u);
  v9 = (__m128i *)*((_QWORD *)v8 + 1);
  if ( (unsigned __int64)v9 >= *((_QWORD *)v8 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<boost::shared_ptr<RBX::Instance>>(
      v8,
      (boost::shared_ptr<RBX::Instance> *)&surfaceNormal[1]);
  }
  else
  {
    v9->m128i_i64[0] = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
    v9->m128i_i64[1] = 0;
    si128 = _mm_load_si128((const __m128i *)&surfaceNormal[1]);
    *(_QWORD *)&surfaceNormal[3] = 0;
    v9[1] = si128;
    *(_QWORD *)&surfaceNormal[1] = 0;
    if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
    {
      *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
      qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
      __cxa_guard_release(&byte_29FB3C8);
    }
    v9->m128i_i64[1] = (__int64)&xmmword_29FB3B0;
    *((_QWORD *)v8 + 1) += 112LL;
  }
  v11 = *(volatile signed __int32 **)&surfaceNormal[3];
  if ( *(_QWORD *)&surfaceNormal[3] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&surfaceNormal[3] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = v22[0];
  v13 = *((_QWORD *)v22[0] + 1);
  if ( v13 >= *((_QWORD *)v22[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<G3D::Vector3 &>(v22[0], &__args);
  }
  else
  {
    *(_QWORD *)v13 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
    *(_QWORD *)(v13 + 8) = 0;
    *(G3D::Vector3 *)(v13 + 16) = __args;
    if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
    {
      xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
      qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
      __cxa_guard_release(&byte_29FE2A8);
    }
    *(_QWORD *)(v13 + 8) = &xmmword_29FE290;
    *((_QWORD *)v12 + 1) += 112LL;
  }
  v14 = v22[0];
  v15 = *((_QWORD *)v22[0] + 1);
  if ( v15 >= *((_QWORD *)v22[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<G3D::Vector3 &>(v22[0], (G3D::Vector3 *)&result);
  }
  else
  {
    *(_QWORD *)v15 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
    *(_QWORD *)(v15 + 8) = 0;
    *(_DWORD *)(v15 + 24) = result.pn.pi_;
    *(_QWORD *)(v15 + 16) = result.px;
    if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
    {
      xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
      qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
      __cxa_guard_release(&byte_29FE2A8);
    }
    *(_QWORD *)(v15 + 8) = &xmmword_29FE290;
    *((_QWORD *)v14 + 1) += 112LL;
  }
  v16 = v22[0];
  v17 = *((_QWORD *)v22[0] + 1);
  if ( v17 >= *((_QWORD *)v22[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<RBX::PartMaterial &>(v22[0], surfaceNormal);
  }
  else
  {
    *(_QWORD *)v17 = RBX::Reflection::Type::getSingleton<RBX::PartMaterial>();
    *(_QWORD *)(v17 + 8) = 0;
    *(RBX::PartMaterial *)(v17 + 16) = surfaceNormal[0];
    if ( !(_BYTE)byte_2A07C50 && __cxa_guard_acquire(&byte_2A07C50) )
    {
      xmmword_2A07C38 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::moveConstruct_func);
      qword_2A07C48 = (__int64)rbx::implementation::typed_holder<RBX::PartMaterial>::destruct_func;
      __cxa_guard_release(&byte_2A07C50);
    }
    *(_QWORD *)(v17 + 8) = &xmmword_2A07C38;
    *((_QWORD *)v16 + 1) += 112LL;
  }
  *retstr = *(boost::shared_ptr<const RBX::Reflection::Tuple> *)v22;
  v18 = (volatile signed __int32 *)*((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  return retstr;
}


// Address: 0x1a91670 | Name: _ZN3RBX9WorldRoot9getRayHitIKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS2_9allocatorIS7_EEEEEENS5_IKNS_10Reflection5TupleEEENS_6RbxRayENS5_IT_EEbbb
boost::shared_ptr<const RBX::Reflection::Tuple> *__fastcall RBX::WorldRoot::getRayHit<std::vector<boost::shared_ptr<RBX::Instance>> const>(
        boost::shared_ptr<const RBX::Reflection::Tuple> *__return_ptr retstr,
        RBX::Vector3 *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > filterInstance,
        bool terrainCellsAreCubes,
        bool ignoreWaterCells,
        double a6,
        __m128i a7,
        RBX::RbxRay ray)
{
  std::vector<RBX::Reflection::Variant> *v8; // r15
  __m128i *v9; // rbx
  __m128i si128; // xmm0
  volatile signed __int32 *v11; // rbx
  std::vector<RBX::Reflection::Variant> *v12; // r15
  unsigned __int64 v13; // rbx
  std::vector<RBX::Reflection::Variant> *v14; // r15
  unsigned __int64 v15; // rbx
  std::vector<RBX::Reflection::Variant> *v16; // r15
  unsigned __int64 v17; // rbx
  volatile signed __int32 *v18; // rbx
  RBX::RbxRay v20; // [rsp+0h] [rbp-98h]
  RBX::PartMaterial surfaceNormal[5]; // [rsp+2Ch] [rbp-6Ch] BYREF
  std::vector<RBX::Reflection::Variant> *v22[2]; // [rsp+40h] [rbp-58h]
  boost::shared_ptr<RBX::PartInstance> result; // [rsp+50h] [rbp-48h] BYREF
  G3D::Vector3 __args; // [rsp+60h] [rbp-38h] BYREF
  __int128 v25; // [rsp+70h] [rbp-28h] BYREF

  v25 = 0;
  result.px = 0;
  LODWORD(result.pn.pi_) = 0;
  surfaceNormal[0] = RBX::PartMaterial::AIR_MATERIAL;
  *(_QWORD *)&v20.m_direction.y = *(_QWORD *)&ray.m_direction.y;
  *(__m128i *)&v20.m_origin.x = _mm_load_si128((const __m128i *)&ray);
  *(_QWORD *)&__args.x = RBX::WorldRoot::getHitLocationPartFilterDescendents<std::vector<boost::shared_ptr<RBX::Instance>> const>(
                           this,
                           (RBX::WorldRoot *)*(_QWORD *)filterInstance.px,
                           (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v25,
                           (RBX::Vector3 *)&result,
                           surfaceNormal,
                           (RBX::PartMaterial *)LODWORD(filterInstance.pn.pi_),
                           v20,
                           terrainCellsAreCubes,
                           ignoreWaterCells);
  LODWORD(__args.z) = _mm_cvtsi128_si32(a7);
  boost::make_shared<RBX::Reflection::Tuple>();
  std::vector<RBX::Reflection::Variant>::reserve(v22[0], 4u);
  v8 = v22[0];
  *(_OWORD *)&surfaceNormal[1] = v25;
  if ( *((_QWORD *)&v25 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u);
  v9 = (__m128i *)*((_QWORD *)v8 + 1);
  if ( (unsigned __int64)v9 >= *((_QWORD *)v8 + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<boost::shared_ptr<RBX::Instance>>(
      v8,
      (boost::shared_ptr<RBX::Instance> *)&surfaceNormal[1]);
  }
  else
  {
    v9->m128i_i64[0] = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
    v9->m128i_i64[1] = 0;
    si128 = _mm_load_si128((const __m128i *)&surfaceNormal[1]);
    *(_QWORD *)&surfaceNormal[3] = 0;
    v9[1] = si128;
    *(_QWORD *)&surfaceNormal[1] = 0;
    if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
    {
      *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
      qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
      __cxa_guard_release(&byte_29FB3C8);
    }
    v9->m128i_i64[1] = (__int64)&xmmword_29FB3B0;
    *((_QWORD *)v8 + 1) += 112LL;
  }
  v11 = *(volatile signed __int32 **)&surfaceNormal[3];
  if ( *(_QWORD *)&surfaceNormal[3] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&surfaceNormal[3] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = v22[0];
  v13 = *((_QWORD *)v22[0] + 1);
  if ( v13 >= *((_QWORD *)v22[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<G3D::Vector3 &>(v22[0], &__args);
  }
  else
  {
    *(_QWORD *)v13 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
    *(_QWORD *)(v13 + 8) = 0;
    *(G3D::Vector3 *)(v13 + 16) = __args;
    if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
    {
      xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
      qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
      __cxa_guard_release(&byte_29FE2A8);
    }
    *(_QWORD *)(v13 + 8) = &xmmword_29FE290;
    *((_QWORD *)v12 + 1) += 112LL;
  }
  v14 = v22[0];
  v15 = *((_QWORD *)v22[0] + 1);
  if ( v15 >= *((_QWORD *)v22[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<G3D::Vector3 &>(v22[0], (G3D::Vector3 *)&result);
  }
  else
  {
    *(_QWORD *)v15 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
    *(_QWORD *)(v15 + 8) = 0;
    *(_DWORD *)(v15 + 24) = result.pn.pi_;
    *(_QWORD *)(v15 + 16) = result.px;
    if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
    {
      xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
      qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
      __cxa_guard_release(&byte_29FE2A8);
    }
    *(_QWORD *)(v15 + 8) = &xmmword_29FE290;
    *((_QWORD *)v14 + 1) += 112LL;
  }
  v16 = v22[0];
  v17 = *((_QWORD *)v22[0] + 1);
  if ( v17 >= *((_QWORD *)v22[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__emplace_back_slow_path<RBX::PartMaterial &>(v22[0], surfaceNormal);
  }
  else
  {
    *(_QWORD *)v17 = RBX::Reflection::Type::getSingleton<RBX::PartMaterial>();
    *(_QWORD *)(v17 + 8) = 0;
    *(RBX::PartMaterial *)(v17 + 16) = surfaceNormal[0];
    if ( !(_BYTE)byte_2A07C50 && __cxa_guard_acquire(&byte_2A07C50) )
    {
      xmmword_2A07C38 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::moveConstruct_func);
      qword_2A07C48 = (__int64)rbx::implementation::typed_holder<RBX::PartMaterial>::destruct_func;
      __cxa_guard_release(&byte_2A07C50);
    }
    *(_QWORD *)(v17 + 8) = &xmmword_2A07C38;
    *((_QWORD *)v16 + 1) += 112LL;
  }
  *retstr = *(boost::shared_ptr<const RBX::Reflection::Tuple> *)v22;
  v18 = (volatile signed __int32 *)*((_QWORD *)&v25 + 1);
  if ( *((_QWORD *)&v25 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v25 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  return retstr;
}


// Address: 0x1a94ba0 | Name: _GLOBAL__sub_I_WorldRoot.cpp
// local variable allocation has failed, the output may be wrong!
void __cdecl GLOBAL__sub_I_WorldRoot_cpp()
{
  volatile signed __int32 *preferred; // rbx
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  std::tuple<boost::shared_ptr<RBX::Instance>,int> arg4Nameb; // [rsp+0h] [rbp-98h]
  std::tuple<boost::shared_ptr<RBX::Instance>,int> arg4Name; // [rsp+0h] [rbp-98h]
  std::tuple<boost::shared_ptr<RBX::Instance> > arg4Namec; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes arg4Namea; // [rsp+0h] [rbp-98h]
  std::tuple<boost::shared_ptr<RBX::Instance>,bool,bool> defaults; // [rsp+8h] [rbp-90h]
  std::tuple<boost::shared_ptr<RBX::Instance>,bool,bool> defaultsa; // [rsp+8h] [rbp-90h]
  RBX::Reflection::Descriptor::Attributes defaults_8a; // [rsp+10h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes defaults_8; // [rsp+10h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes defaults_8b; // [rsp+10h] [rbp-88h]
  __int128 defaults_8c; // [rsp+10h] [rbp-88h]
  RBX::Reflection::Descriptor::Attributes defaults_16; // [rsp+18h] [rbp-80h]
  __int128 defaults_16a; // [rsp+18h] [rbp-80h] OVERLAPPED
  _BYTE security[24]; // [rsp+20h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes securitya; // [rsp+20h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes v19; // [rsp+28h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes v20; // [rsp+28h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+40h] [rbp-58h] BYREF
  int v22; // [rsp+50h] [rbp-48h]
  unsigned __int64 v23[8]; // [rsp+58h] [rbp-40h]

  qword_2A73518 = (__int64)boost::system::generic_category();
  qword_2A73520 = (__int64)boost::system::generic_category();
  qword_2A73528 = (__int64)boost::system::system_category();
  stru_2A73530.value = 0;
  stru_2A73530.name = "WorldModelRefactorV3";
  dword_2A73540 = FLog::RegisterFlag("WorldModelRefactorV3", &stru_2A73530, FastVarType::FASTVARTYPE_STATIC);
  attributes = 0;
  LOWORD(v22) = 0;
  LOBYTE(v23[0]) = 0;
  v23[1] = 0;
  *(_OWORD *)security = v23[0];
  defaults.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&attributes;
  defaults.__base_.__value_.px = (boost::shared_ptr<RBX::Instance>::element_type *)&stru_46A4DF;
  *(_DWORD *)&defaults.__base_.__value_ = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::RbxRay,boost::shared_ptr<RBX::Instance>,bool,bool),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::RbxRay,boost::shared_ptr<RBX::Instance>,bool,bool),4> *)&unk_2A73548,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::RbxRay,boost::shared_ptr<RBX::Instance>,bool,bool),4>::FunctionPtr)RBX::WorldRoot::getRayHitBlacklist<RBX::Instance>,
    0,
    "FindPartOnRay",
    &stru_483548.mx.m.__size[8],
    "ignoreDescendantsInstance",
    "terrainCellsAreCubes",
    defaults,
    v23[0],
    *(RBX::Reflection::Descriptor::Attributes *)&security[8]);
  preferred = (volatile signed __int32 *)attributes.preferred;
  if ( attributes.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&attributes.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 16LL))(preferred);
      if ( !_InterlockedSub(preferred + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 24LL))(preferred);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::RbxRay,boost::shared_ptr<RBX::Instance>,bool,bool),4>::~BoundFuncDesc,
    &unk_2A73548,
    &dso_handle);
  attributes = 0;
  LOWORD(v22) = 0;
  LOBYTE(v23[0]) = 1;
  v23[1] = (unsigned __int64)&unk_2A73548;
  *(_QWORD *)&v19.isDeprecated = &unk_2A73548;
  defaultsa.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&attributes;
  defaultsa.__base_.__value_.px = (boost::shared_ptr<RBX::Instance>::element_type *)&stru_46A4DF;
  *(_DWORD *)&defaultsa.__base_.__value_ = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::RbxRay,boost::shared_ptr<RBX::Instance>,bool,bool),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::RbxRay,boost::shared_ptr<RBX::Instance>,bool,bool),4> *)&unk_2A735E0,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::RbxRay,boost::shared_ptr<RBX::Instance>,bool,bool),4>::FunctionPtr)RBX::WorldRoot::getRayHitBlacklist<RBX::Instance>,
    0,
    "findPartOnRay",
    &stru_483548.mx.m.__size[8],
    "ignoreDescendantsInstance",
    "terrainCellsAreCubes",
    defaultsa,
    v23[0],
    v19);
  v1 = (volatile signed __int32 *)attributes.preferred;
  if ( attributes.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&attributes.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::RbxRay,boost::shared_ptr<RBX::Instance>,bool,bool),4>::~BoundFuncDesc,
    &unk_2A735E0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  defaults_16.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&defaults_16.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::RbxRay,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,bool,bool),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::RbxRay,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,bool,bool),4> *)&unk_2A73678,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::RbxRay,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,bool,bool),4>::FunctionPtr)RBX::WorldRoot::getRayHitBlacklist<std::vector<boost::shared_ptr<RBX::Instance>> const>,
    0,
    "FindPartOnRayWithIgnoreList",
    &stru_483548.mx.m.__size[8],
    "ignoreDescendantsTable",
    "terrainCellsAreCubes",
    (const char *)&stru_46A4DF,
    RBX::Security::Permissions::None,
    defaults_16,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::RbxRay,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,bool,bool),4>::~BoundFuncDesc,
    &unk_2A73678,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  defaults_8a.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&defaults_8a.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::RbxRay,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::RbxRay,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,bool),3> *)&unk_2A73710,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::RbxRay,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,bool),3>::FunctionPtr)RBX::WorldRoot::getRayHitWhitelist<std::vector<boost::shared_ptr<RBX::Instance>> const>,
    0,
    "FindPartOnRayWithWhitelist",
    &stru_483548.mx.m.__size[8],
    "whitelistDescendantsTable",
    (const char *)&stru_46A4DF,
    RBX::Security::Permissions::None,
    defaults_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::RbxRay,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,bool),3>::~BoundFuncDesc,
    &unk_2A73710,
    &dso_handle);
  attributes = 0;
  v22 = 20;
  LOBYTE(v23[0]) = 0;
  v23[1] = 0;
  defaults_16a = v23[0];
  arg4Nameb.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&attributes;
  arg4Nameb.__base_.__value_.px = (boost::shared_ptr<RBX::Instance>::element_type *)&stru_447C47;
  arg4Nameb.__base_.__value_ = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::Region3,boost::shared_ptr<RBX::Instance>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::Region3,boost::shared_ptr<RBX::Instance>,int),3> *)&unk_2A737A0,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::Region3,boost::shared_ptr<RBX::Instance>,int),3>::FunctionPtr)RBX::WorldRoot::findPartsInRegion3,
    0,
    "FindPartsInRegion3",
    "region",
    "ignoreDescendantsInstance",
    arg4Nameb,
    v23[0],
    *(RBX::Reflection::Descriptor::Attributes *)((char *)&defaults_16a + 8));
  v2 = (volatile signed __int32 *)attributes.preferred;
  if ( attributes.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&attributes.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::Region3,boost::shared_ptr<RBX::Instance>,int),3>::~BoundFuncDesc,
    &unk_2A737A0,
    &dso_handle);
  attributes = 0;
  v22 = 20;
  LOBYTE(v23[0]) = 1;
  v23[1] = (unsigned __int64)&unk_2A737A0;
  *(_QWORD *)&securitya.isDeprecated = &unk_2A737A0;
  arg4Name.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&attributes;
  arg4Name.__base_.__value_.px = (boost::shared_ptr<RBX::Instance>::element_type *)&stru_447C47;
  arg4Name.__base_.__value_ = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::Region3,boost::shared_ptr<RBX::Instance>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::Region3,boost::shared_ptr<RBX::Instance>,int),3> *)&unk_2A73830,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::Region3,boost::shared_ptr<RBX::Instance>,int),3>::FunctionPtr)RBX::WorldRoot::findPartsInRegion3,
    0,
    "findPartsInRegion3",
    "region",
    "ignoreDescendantsInstance",
    arg4Name,
    v23[0],
    securitya);
  v3 = (volatile signed __int32 *)attributes.preferred;
  if ( attributes.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&attributes.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::Region3,boost::shared_ptr<RBX::Instance>,int),3>::~BoundFuncDesc,
    &unk_2A73830,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  defaults_8.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&defaults_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::Region3,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,int),3> *)&unk_2A738C0,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::Region3,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,int),3>::FunctionPtr)RBX::WorldRoot::findPartsInRegion3Blacklist,
    0,
    "FindPartsInRegion3WithIgnoreList",
    "region",
    "ignoreDescendantsTable",
    (const char *)&stru_447C47,
    (RBX::Security::Permissions)20,
    defaults_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,int),3>::~BoundFuncDesc,
    &unk_2A738C0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  defaults_8b.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&defaults_8b.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::Region3,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,int),3> *)&unk_2A73950,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > (RBX::Region3,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >,int),3>::FunctionPtr)RBX::WorldRoot::findPartsInRegion3Whitelist,
    0,
    "FindPartsInRegion3WithWhiteList",
    "region",
    "whitelistDescendantsTable",
    (const char *)&stru_447C47,
    (RBX::Security::Permissions)20,
    defaults_8b,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,int),3>::~BoundFuncDesc,
    &unk_2A73950,
    &dso_handle);
  attributes = 0;
  LOBYTE(v23[0]) = 0;
  v23[1] = 0;
  arg4Namec.__base_.__value_.px = (boost::shared_ptr<RBX::Instance>::element_type *)&attributes;
  LODWORD(arg4Namec.__base_.__value_.pn.pi_) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,bool ()(RBX::Region3,boost::shared_ptr<RBX::Instance>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,bool (RBX::Region3,boost::shared_ptr<RBX::Instance>),2> *)&unk_2A739E0,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,bool (RBX::Region3,boost::shared_ptr<RBX::Instance>),2>::FunctionPtr)RBX::WorldRoot::isRegion3Empty,
    0,
    "IsRegion3Empty",
    "region",
    "ignoreDescendentsInstance",
    arg4Namec,
    (RBX::Reflection::Descriptor::Attributes)v23[0]);
  v4 = (volatile signed __int32 *)attributes.preferred;
  if ( attributes.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&attributes.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,bool ()(RBX::Region3,boost::shared_ptr<RBX::Instance>),2>::~BoundFuncDesc,
    &unk_2A739E0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  arg4Namea.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&arg4Namea.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,bool ()(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,bool (RBX::Region3,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),2> *)&unk_2A73A68,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,bool (RBX::Region3,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),2>::FunctionPtr)RBX::WorldRoot::isRegion3Empty,
    0,
    "IsRegion3EmptyWithIgnoreList",
    "region",
    (const char *)&stru_46A4DF.__base_.__value_.pn.pi_ + 4,
    arg4Namea,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,bool ()(RBX::Region3,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),2>::~BoundFuncDesc,
    &unk_2A73A68,
    &dso_handle);
  v23[0] = 0x3F8000003F800000LL;
  LODWORD(v23[1]) = 1;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  v20.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *((_QWORD *)&defaults_8c + 1) = 0x3F8000003F800000LL;
  *(_QWORD *)&defaults_8c = &stru_4232D6;
  *(_DWORD *)&v20.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,float,float,RBX::IkDragCollisionsMode),5>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,void (boost::shared_ptr<RBX::Instance>,const G3D::CoordinateFrame &,float,float,RBX::IkDragCollisionsMode),5> *)&unk_2A73AF0,
    (RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,void (boost::shared_ptr<RBX::Instance>,const G3D::CoordinateFrame &,float,float,RBX::IkDragCollisionsMode),5>::FunctionPtr)RBX::WorldRoot::ikMoveTo,
    0,
    (const char *)&stru_3EF239.registeredComputerMovementModes.__tree_.__pair3_.__value_ + 3,
    "part",
    "target",
    "translateStiffness",
    "rotateStiffness",
    defaults_8c,
    RBX::Security::Permissions::Plugin,
    v20,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::WorldRoot,void ()(boost::shared_ptr<RBX::Instance>,G3D::CoordinateFrame const&,float,float,RBX::IkDragCollisionsMode),5>::~BoundFuncDesc,
    &unk_2A73AF0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


