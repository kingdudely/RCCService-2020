// Address: 0x1663370 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS_9IkDragger21notifyPrimitivesMovedEvE3$_0EEvT_PNS_9PrimitiveE
void __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::notifyPrimitivesMoved(void)::$_0>(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rax
  const RBX::Primitive *v5; // r15

  v1 = *(_QWORD *)(a1 + 440);
  v2 = v1 - 128;
  if ( !v1 )
    v2 = 0;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)v2, &stru_2A5DB78);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)v2, &stru_2A5DBD0);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)v2, &stru_2A5DC80);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)v2, &stru_2A5DC28);
  RBX::IMoving::notifyMoved((RBX::IMoving *)(v2 + 128));
  if ( *(int *)(a1 + 48) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v3);
      v5 = (const RBX::Primitive *)(v4 - 16);
      if ( !v4 )
        v5 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v5) )
        RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::notifyPrimitivesMoved(void)::$_0>(v5);
      ++v3;
    }
    while ( v3 < *(int *)(a1 + 48) );
  }
}


// Address: 0x1663540 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS_9IkDragger13startDraggingERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS3_9allocatorIS8_EEEENS_21IkDragMultiSelectModeENS_20IkDragCollisionsModeENS_16IkDragAnchorModeEE3$_3EEvT_PNS_9PrimitiveE
char __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::startDragging(std::vector<boost::weak_ptr<RBX::PartInstance>> const&,RBX::IkDragMultiSelectMode,RBX::IkDragCollisionsMode,RBX::IkDragAnchorMode)::$_3>(
        _BYTE *a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  const RBX::Primitive *v5; // r12

  LOBYTE(v2) = 1;
  if ( !*(_BYTE *)(a2 + 595) )
    LOBYTE(v2) = RBX::Primitive::getRootMovingPrimitive((RBX::Primitive *)a2) == 0;
  *a1 |= v2;
  if ( *(int *)(a2 + 48) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8 * v3);
      v5 = (const RBX::Primitive *)(v4 - 16);
      if ( !v4 )
        v5 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v5) )
        RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::startDragging(std::vector<boost::weak_ptr<RBX::PartInstance>> const&,RBX::IkDragMultiSelectMode,RBX::IkDragCollisionsMode,RBX::IkDragAnchorMode)::$_3>(
          a1,
          v5);
      ++v3;
      v2 = *(int *)(a2 + 48);
    }
    while ( v3 < v2 );
  }
  return v2;
}


// Address: 0x1922f90 | Name: _ZN3RBX8Assembly15visitPrimitivesIN5boost3_bi6bind_tIvPFvPNS_9PrimitiveERNS2_10shared_ptrINSt3__16vectorINS7_INS_8InstanceEEENS8_9allocatorISB_EEEEEEENS3_5list2INS2_3argILi1EEENS3_5valueISF_EEEEEEEEvT_
void __fastcall RBX::Assembly::visitPrimitives<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>> &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>(
        RBX::Assembly *this,
        __int64 a2)
{
  boost::detail::sp_counted_base *v2; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > v4; // [rsp+0h] [rbp-28h] BYREF

  RBX::Assembly::getAssemblyPrimitive(this);
  *(_OWORD *)&v4.f_ = *(_OWORD *)a2;
  v2 = *(boost::detail::sp_counted_base **)(a2 + 16);
  v4.l_.a2_.t_.pn.pi_ = v2;
  if ( v2 )
    _InterlockedAdd(&v2->use_count_, 1u);
  RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>> &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>(
    this,
    v4,
    (RBX::Primitive *)&v4);
  pi = v4.l_.a2_.t_.pn.pi_;
  if ( v4.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v4.l_.a2_.t_.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x192ace0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIN5boost3_bi6bind_tIvPFvPNS_9PrimitiveERNS2_10shared_ptrINSt3__16vectorINS7_INS_8InstanceEEENS8_9allocatorISB_EEEEEEENS3_5list2INS2_3argILi1EEENS3_5valueISF_EEEEEEEEvT_S6_
void __fastcall RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>> &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>(
        RBX::Assembly *this,
        RBX::Primitive *p,
        __int64 a3)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  const RBX::Primitive *v6; // rbx
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > v9; // [rsp+0h] [rbp-48h] BYREF

  (*(void (__fastcall **)(__int64, char *))p)(a3, (char *)p + 8);
  if ( *(int *)(a3 + 48) > 0 )
  {
    v4 = 0;
    do
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a3 + 40) + 8 * v4);
      v6 = (const RBX::Primitive *)(v5 - 16);
      if ( !v5 )
        v6 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v6) )
      {
        *(_OWORD *)&v9.f_ = *(_OWORD *)p;
        v7 = (boost::detail::sp_counted_base *)*((_QWORD *)p + 2);
        v9.l_.a2_.t_.pn.pi_ = v7;
        if ( v7 )
          _InterlockedAdd(&v7->use_count_, 1u);
        RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>> &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>(
          this,
          v9,
          (RBX::Primitive *)&v9);
        pi = v9.l_.a2_.t_.pn.pi_;
        if ( v9.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v9.l_.a2_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      ++v4;
    }
    while ( v4 < *(int *)(a3 + 48) );
  }
}


// Address: 0x1aba3b0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIN5boost3_bi6bind_tIvNS2_4_mfi3mf1IvNS_18SkateboardPlatformEPNS_9PrimitiveEEENS3_5list2INS3_5valueIPS7_EENS2_3argILi1EEEEEEEEEvT_S9_
void __fastcall RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform*>,boost::arg<1>>>>(
        RBX::Assembly *this,
        RBX::Primitive *p,
        boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform *>,boost::arg<1> > > func)
{
  boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>::F f; // rax
  RBX::SkateboardPlatform *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  RBX::Primitive *v8; // r13

  f = func.f_.f_;
  v5 = (RBX::SkateboardPlatform *)((char *)func.l_.a1_.t_ + *((_QWORD *)&func.f_.f_ + 1));
  if ( ((__int64)func.f_.f_ & 1) != 0 )
    f = *(boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>::F *)((char *)v5->_vptr$EventSource
                                                                              + (unsigned __int64)func.f_.f_
                                                                              - 1);
  f(v5, p);
  if ( *((int *)p + 12) > 0 )
  {
    v6 = 0;
    do
    {
      v7 = *(_QWORD *)(*((_QWORD *)p + 5) + 8 * v6);
      v8 = (RBX::Primitive *)(v7 - 16);
      if ( !v7 )
        v8 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v8) )
        RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::SkateboardPlatform,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::SkateboardPlatform*>,boost::arg<1>>>>(
          this,
          func,
          v8);
      ++v6;
    }
    while ( v6 < *((int *)p + 12) );
  }
}


// Address: 0x1aba460 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIN5boost3_bi6bind_tIvPFvPNS_9PrimitiveERNSt3__16vectorIPKS5_NS7_9allocatorISA_EEEEENS3_5list2INS2_3argILi1EEENS2_17reference_wrapperISD_EEEEEEEEvT_S6_
void __fastcall RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,std::vector<RBX::Primitive const*> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive const*>>>>>(
        RBX::Assembly *this,
        boost::_bi::bind_t<void,void (*)(RBX::Primitive *,std::vector<const RBX::Primitive *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<const RBX::Primitive *> > > > func,
        RBX::Primitive *p)
{
  std::vector<const RBX::Primitive *> *t; // r14
  __int64 v5; // rbp
  __int64 v6; // rax
  RBX::Primitive *v7; // rbx

  t = func.l_.a2_.t_;
  func.f_(p, func.l_.a2_.t_);
  if ( *((int *)p + 12) > 0 )
  {
    v5 = 0;
    do
    {
      v6 = *(_QWORD *)(*((_QWORD *)p + 5) + 8 * v5);
      v7 = (RBX::Primitive *)(v6 - 16);
      if ( !v6 )
        v7 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v7) )
        RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,std::vector<RBX::Primitive const*> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive const*>>>>>(
          this,
          (boost::_bi::bind_t<void,void (*)(RBX::Primitive *,std::vector<const RBX::Primitive *> &),boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<const RBX::Primitive *> > > >)__PAIR128__((unsigned __int64)t, (unsigned __int64)func.f_),
          v7);
      ++v5;
    }
    while ( v5 < *((int *)p + 12) );
  }
}


// Address: 0x1c2a010 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIN5boost3_bi6bind_tIvNS2_4_mfi3mf1IvNS_11VehicleSeatEPNS_9PrimitiveEEENS3_5list2INS3_5valueIPS7_EENS2_3argILi1EEEEEEEEEvT_S9_
void __fastcall RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat*>,boost::arg<1>>>>(
        RBX::Assembly *this,
        RBX::Primitive *p,
        boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat *>,boost::arg<1> > > func)
{
  boost::_mfi::mf1<void,RBX::VehicleSeat,RBX::Primitive *>::F f; // rax
  RBX::VehicleSeat *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  RBX::Primitive *v8; // r13

  f = func.f_.f_;
  v5 = (RBX::VehicleSeat *)((char *)func.l_.a1_.t_ + *((_QWORD *)&func.f_.f_ + 1));
  if ( ((__int64)func.f_.f_ & 1) != 0 )
    f = *(boost::_mfi::mf1<void,RBX::VehicleSeat,RBX::Primitive *>::F *)((char *)v5->_vptr$EventSource
                                                                       + (unsigned __int64)func.f_.f_
                                                                       - 1);
  f(v5, p);
  if ( *((int *)p + 12) > 0 )
  {
    v6 = 0;
    do
    {
      v7 = *(_QWORD *)(*((_QWORD *)p + 5) + 8 * v6);
      v8 = (RBX::Primitive *)(v7 - 16);
      if ( !v7 )
        v8 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v8) )
        RBX::Assembly::visitPrimitivesImpl<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::VehicleSeat,RBX::Primitive *>,boost::_bi::list2<boost::_bi::value<RBX::VehicleSeat*>,boost::arg<1>>>>(
          this,
          func,
          v8);
      ++v6;
    }
    while ( v6 < *((int *)p + 12) );
  }
}


// Address: 0x1d56ac0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS0_16getAssemblyEdgesEbE3$_0EEvT_PNS_9PrimitiveE
__int64 __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::getAssemblyEdges(bool)::$_0>(
        RBX::Assembly *a1,
        __int64 a2)
{
  RBX::Edge *FirstEdge; // rax
  RBX::Primitive *prim0; // rdi
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  RBX::Edge *value; // [rsp+8h] [rbp-30h] BYREF

  FirstEdge = RBX::Primitive::getFirstEdge((const RBX::Primitive *)a2);
  value = FirstEdge;
  while ( FirstEdge )
  {
    prim0 = FirstEdge->prim0;
    if ( prim0 == (RBX::Primitive *)a2 )
    {
      prim0 = FirstEdge->prim1;
      if ( prim0 )
      {
LABEL_6:
        if ( RBX::Assembly::getPrimitiveAssembly(prim0) != a1 )
          G3D::Array<RBX::Edge *,10,32ul>::append(&a1->assemblyExternalEdges, &value);
      }
    }
    else if ( prim0 )
    {
      goto LABEL_6;
    }
    FirstEdge = RBX::Primitive::getNextEdge((const RBX::Primitive *)a2, value);
    value = FirstEdge;
  }
  result = *(unsigned int *)(a2 + 48);
  if ( (int)result > 0 )
  {
    for ( i = 0; i < (int)result; ++i )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8 * i);
      v9 = v8 - 16;
      if ( v8 )
      {
        v10 = *(_QWORD *)(v9 + 56);
        if ( v10 && *(_QWORD *)(v10 + 40) )
          continue;
      }
      else
      {
        v9 = 0;
      }
      RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::getAssemblyEdges(bool)::$_0>(a1, v9);
      result = *(unsigned int *)(a2 + 48);
    }
  }
  return result;
}


// Address: 0x1d56bb0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS0_24computeAssemblyMaxRadiusEvE3$_1EEvT_PNS_9PrimitiveE
__int64 __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::computeAssemblyMaxRadius(void)::$_1>(
        float *a1,
        float *a2,
        __int64 a3)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  G3D::Vector3 *v6; // r12
  __int64 v7; // rax
  __m128 v8; // xmm1
  __m128 v9; // xmm1
  __m128 v10; // xmm1
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  G3D::Vector3 v16[4]; // [rsp+0h] [rbp-38h] BYREF
  RBX::Vector3 v17; // 0:kr00_12.12

  RBX::Body::updatePV((RBX::Body *)(a3 + 152));
  v4 = _mm_sub_ps((__m128)*(unsigned __int64 *)(a3 + 396), (__m128)*(unsigned __int64 *)a1);
  v5 = (__m128)*(unsigned int *)(a3 + 404);
  v5.m128_f32[0] = v5.m128_f32[0] - a1[2];
  _mm_storel_ps((double *)&v16[0].x, v4);
  LODWORD(v16[0].z) = v5.m128_i32[0];
  v6 = v16;
  v17 = RBX::Math::vector3Abs(v16);
  v4.m128_i32[0] = LODWORD(v17.x);
  v4.m128_i32[1] = LODWORD(v17.y);
  v5.m128_i32[0] = LODWORD(v17.z);
  v7 = *(_QWORD *)(a3 + 144);
  v8 = _mm_shuffle_ps(_mm_shuffle_ps(v5, v4, 0), v4, 226);
  v4.m128_f32[0] = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v9 = _mm_add_ps(
         v8,
         _mm_mul_ps(
           _mm_unpacklo_ps((__m128)*(unsigned int *)(v7 + 8), (__m128)*(unsigned int *)(v7 + 16)),
           *(__m128 *)&stru_3EB1B0.x));
  v10 = _mm_mul_ps(v9, v9);
  v16[0].x = fsqrt(
               _mm_shuffle_ps(v10, v10, 229).m128_f32[0]
             + (float)((float)((float)(v4.m128_f32[0] + (float)(*(float *)(v7 + 12) * 0.5))
                             * (float)(v4.m128_f32[0] + (float)(*(float *)(v7 + 12) * 0.5)))
                     + v10.m128_f32[0]));
  if ( v16[0].x <= *a2 )
    v6 = (G3D::Vector3 *)a2;
  *a2 = v6->x;
  result = *(unsigned int *)(a3 + 48);
  if ( (int)result > 0 )
  {
    for ( i = 0; i < (int)result; ++i )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a3 + 40) + 8 * i);
      v14 = v13 - 16;
      if ( v13 )
      {
        v15 = *(_QWORD *)(v14 + 56);
        if ( v15 && *(_QWORD *)(v15 + 40) )
          continue;
      }
      else
      {
        v14 = 0;
      }
      RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::computeAssemblyMaxRadius(void)::$_1>(a1, a2, v14);
      result = *(unsigned int *)(a3 + 48);
    }
  }
  return result;
}


// Address: 0x1d56ce0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS0_30notifyMovedFromInternalPhysicsEvE3$_2EEvT_PNS_9PrimitiveE
__int64 __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::notifyMovedFromInternalPhysics(void)::$_2>(
        __int64 a1)
{
  __int64 v2; // r15
  int v3; // ebp
  RBX::ContactManager *v4; // rbx
  RBX::Collision::Contact *ContactNew; // rax
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx

  RBX::IMoving::notifyMoved(*(RBX::IMoving **)(a1 + 440));
  if ( (int)((*(_QWORD *)(a1 + 472) - *(_QWORD *)(a1 + 464)) >> 4) > 0 )
  {
    v2 = *(_QWORD *)(a1 + 136);
    v3 = 0;
    do
    {
      v4 = *(RBX::ContactManager **)(v2 + 784);
      ContactNew = RBX::Primitive::getContactNew((RBX::Primitive *)a1, v3);
      RBX::ContactManager::requestUpdateContactSleepState(v4, ContactNew, 0);
      ++v3;
    }
    while ( v3 < (int)((*(_QWORD *)(a1 + 472) - *(_QWORD *)(a1 + 464)) >> 4) );
  }
  result = *(unsigned int *)(a1 + 48);
  if ( (int)result > 0 )
  {
    for ( i = 0; i < (int)result; ++i )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * i);
      v9 = v8 - 16;
      if ( v8 )
      {
        v10 = *(_QWORD *)(v9 + 56);
        if ( v10 && *(_QWORD *)(v10 + 40) )
          continue;
      }
      else
      {
        v9 = 0;
      }
      RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::notifyMovedFromInternalPhysics(void)::$_2>(v9);
      result = *(unsigned int *)(a1 + 48);
    }
  }
  return result;
}


// Address: 0x1d56dc0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS0_23notifyMovedFromExternalEvE3$_3EEvT_PNS_9PrimitiveE
__int64 __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::notifyMovedFromExternal(void)::$_3>(__int64 a1)
{
  __int64 v2; // r14
  int v3; // ebp
  RBX::Collision::Contact *ContactNew; // rax
  __int64 result; // rax
  __int64 i; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx

  RBX::IMoving::notifyMoved(*(RBX::IMoving **)(a1 + 440));
  if ( (int)((*(_QWORD *)(a1 + 472) - *(_QWORD *)(a1 + 464)) >> 4) > 0 )
  {
    v2 = *(_QWORD *)(a1 + 136);
    v3 = 0;
    do
    {
      ContactNew = RBX::Primitive::getContactNew((RBX::Primitive *)a1, v3);
      RBX::Collision::Contact::primitiveMovedExternally(ContactNew, *(RBX::Kernel **)(v2 + 920));
      ++v3;
    }
    while ( v3 < (int)((*(_QWORD *)(a1 + 472) - *(_QWORD *)(a1 + 464)) >> 4) );
  }
  result = *(unsigned int *)(a1 + 48);
  if ( (int)result > 0 )
  {
    for ( i = 0; i < (int)result; ++i )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * i);
      v8 = v7 - 16;
      if ( v7 )
      {
        v9 = *(_QWORD *)(v8 + 56);
        if ( v9 && *(_QWORD *)(v9 + 40) )
          continue;
      }
      else
      {
        v8 = 0;
      }
      RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::notifyMovedFromExternal(void)::$_3>(v8);
      result = *(unsigned int *)(a1 + 48);
    }
  }
  return result;
}


// Address: 0x1de7200 | Name: _ZN3RBX8Assembly19visitPrimitivesImplINS_24AppendPrimitivePredicateEEEvT_PNS_9PrimitiveE
void __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::AppendPrimitivePredicate>(
        RBX::Assembly *this,
        RBX::AppendPrimitivePredicate func,
        RBX::Primitive *p)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  RBX::Primitive *v7; // r13
  RBX::Primitive *__x; // [rsp+8h] [rbp-30h] BYREF

  __x = p;
  v4 = (_QWORD *)*((_QWORD *)func.storage + 1);
  if ( v4 == *((_QWORD **)func.storage + 2) )
  {
    std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(func.storage, &__x);
    if ( *((int *)p + 12) <= 0 )
      return;
  }
  else
  {
    *v4 = p;
    *((_QWORD *)func.storage + 1) += 8LL;
    if ( *((int *)p + 12) <= 0 )
      return;
  }
  v5 = 0;
  do
  {
    v6 = *(_QWORD *)(*((_QWORD *)p + 5) + 8 * v5);
    v7 = (RBX::Primitive *)(v6 - 16);
    if ( !v6 )
      v7 = 0;
    if ( !RBX::Assembly::isAssemblyRootPrimitive(v7) )
      RBX::Assembly::visitPrimitivesImpl<RBX::AppendPrimitivePredicate>(this, func, v7);
    ++v5;
  }
  while ( v5 < *((int *)p + 12) );
}


// Address: 0x1e2d350 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS_9Primitive31setPVInterpolationMTGatherPrimsERKNS_2PVEN5boost8functionIFvPS2_S8_EEENS7_IFvS8_S5_EEENS7_IFvRKNS_9Collision28PrimitiveExtentsChangedCacheEEEEE3$_0EEvT_S8_
char __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::Primitive::setPVInterpolationMTGatherPrims(RBX::PV const&,boost::function<void ()(RBX::Primitive*,RBX::Primitive*)>,boost::function<void ()(RBX::Primitive*,RBX::PV const&)>,boost::function<void ()(RBX::Collision::PrimitiveExtentsChangedCache const&)>)::$_0>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // rax
  const RBX::Primitive *v8; // r12
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE v14[88]; // [rsp+0h] [rbp-D8h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-80h] BYREF
  RBX::Collision::PrimitiveExtentsChangedCache v16; // [rsp+68h] [rbp-70h] BYREF

  v2 = *a1;
  if ( !*a1 )
  {
    std::runtime_error::runtime_error((std::runtime_error *)&v16, "call to empty boost::function");
    *(_QWORD *)&v16.levelChanged = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v16);
  }
  v3 = a1[9];
  *(_QWORD *)v14 = a1 + 1;
  (*(void (__fastcall **)(__int64 *, __int64, __int64))((v2 & 0xFFFFFFFFFFFFFFFELL) + 8))(a1 + 1, a2, v3);
  *(_QWORD *)&v16.newExtents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  v16.newExtents.low.z = 3.4028235e38;
  *(_QWORD *)&v16.newExtents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  v16.newExtents.high.z = -3.4028235e38;
  if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
  {
    *(_QWORD *)byte_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
    *(_DWORD *)&byte_29FEDD8[8] = 0x7FFFFFFF;
    __cxa_guard_release(&byte_29FEDE8);
  }
  v16.newGridExtents.low = *(RBX::Vector3int32 *)byte_29FEDD8;
  if ( !(_BYTE)byte_29FEE18 && __cxa_guard_acquire(&byte_29FEE18) )
  {
    *(_QWORD *)byte_29FEE08 = 0x8000000080000000LL;
    *(_DWORD *)&byte_29FEE08[8] = 0x80000000;
    __cxa_guard_release(&byte_29FEE18);
  }
  v16.newGridExtents.high = *(RBX::Vector3int32 *)byte_29FEE08;
  LOBYTE(v4) = RBX::ContactManager::onPrimitiveExtentsChangedMTCacheExtents(
                 (RBX::ContactManager *)a1[8],
                 (RBX::Primitive *)a2,
                 &v16);
  if ( (_BYTE)v4 )
  {
    v5 = a1[4];
    if ( !v5 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v15, "call to empty boost::function");
      v15[0] = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v15);
    }
    LOBYTE(v4) = (*(__int64 (__fastcall **)(__int64 *, RBX::Collision::PrimitiveExtentsChangedCache *))((v5 & 0xFFFFFFFFFFFFFFFELL) + 8))(
                   a1 + 5,
                   &v16);
  }
  if ( *(int *)(a2 + 48) > 0 )
  {
    v6 = 0;
    do
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8 * v6);
      v8 = (const RBX::Primitive *)(v7 - 16);
      if ( !v7 )
        v8 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v8) )
      {
        *(_QWORD *)&v14[8] = 0;
        v9 = *a1;
        if ( *a1 )
        {
          *(_QWORD *)&v14[8] = *a1;
          if ( (v9 & 1) != 0 )
          {
            *(_QWORD *)&v14[32] = *(_QWORD *)(*(_QWORD *)v14 + 16LL);
            *(_OWORD *)&v14[16] = **(_OWORD **)v14;
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(*(_QWORD *)v14, &v14[16], 0);
          }
        }
        *(_QWORD *)&v14[40] = 0;
        v10 = a1[4];
        if ( v10 )
        {
          *(_QWORD *)&v14[40] = a1[4];
          if ( (v10 & 1) != 0 )
          {
            *(_QWORD *)&v14[64] = a1[7];
            *(_OWORD *)&v14[48] = *(_OWORD *)(a1 + 5);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a1 + 5, &v14[48], 0);
          }
        }
        *(_OWORD *)&v14[72] = *((_OWORD *)a1 + 4);
        RBX::Assembly::visitPrimitivesImpl<RBX::Primitive::setPVInterpolationMTGatherPrims(RBX::PV const&,boost::function<void ()(RBX::Primitive*,RBX::Primitive*)>,boost::function<void ()(RBX::Primitive*,RBX::PV const&)>,boost::function<void ()(RBX::Collision::PrimitiveExtentsChangedCache const&)>)::$_0>(*($DC4BA819A435A13A680FF4DA099B84BD *)v14);
        if ( *(_QWORD *)&v14[40] )
        {
          if ( (v14[40] & 1) == 0 )
          {
            v11 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v14[40] & 0xFFFFFFFFFFFFFFFELL);
            if ( v11 )
              v11(&v14[48], &v14[48], 2);
          }
          *(_QWORD *)&v14[40] = 0;
        }
        if ( *(_QWORD *)&v14[8] )
        {
          if ( (v14[8] & 1) == 0 )
          {
            v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v14[8] & 0xFFFFFFFFFFFFFFFELL);
            if ( v12 )
              v12(&v14[16], &v14[16], 2);
          }
          *(_QWORD *)&v14[8] = 0;
        }
      }
      ++v6;
      v4 = *(int *)(a2 + 48);
    }
    while ( v6 < v4 );
  }
  return v4;
}


// Address: 0x1e2e770 | Name: _ZN3RBX8Assembly19visitPrimitivesImplINS_24OnPrimitiveMovingVisitorEEEvT_PNS_9PrimitiveE
void __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::OnPrimitiveMovingVisitor>(
        RBX::Assembly *this,
        RBX::OnPrimitiveMovingVisitor func,
        RBX::Primitive *p)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  RBX::Primitive *v6; // r13

  RBX::notifyAssemblyPrimitiveMoved(p, 1);
  RBX::ContactManager::onPrimitiveExtentsChanged(func.ptr, p);
  if ( stru_2AAFB88.value )
    RBX::Primitive::wakeUpMechanicalJoints(p);
  if ( *((int *)p + 12) > 0 )
  {
    v4 = 0;
    do
    {
      v5 = *(_QWORD *)(*((_QWORD *)p + 5) + 8 * v4);
      v6 = (RBX::Primitive *)(v5 - 16);
      if ( !v5 )
        v6 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v6) )
        RBX::Assembly::visitPrimitivesImpl<RBX::OnPrimitiveMovingVisitor>(this, func, v6);
      ++v4;
    }
    while ( v4 < *((int *)p + 12) );
  }
}


// Address: 0x1e3e8b0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS_13SpatialFilter8moveIntoERNS2_16MoveInstructionsEE3$_0EEvT_PNS_9PrimitiveE
__int64 __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::SpatialFilter::moveInto(RBX::SpatialFilter::MoveInstructions &)::$_0>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  int v3; // ebp
  RBX::World *v4; // rbx
  RBX::Joint *Joint; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  const RBX::Primitive *v8; // rbp

  result = (*(_QWORD *)(a2 + 504) - *(_QWORD *)(a2 + 496)) >> 4;
  if ( (int)result > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(RBX::World **)(a1 + 24);
      Joint = RBX::Primitive::getJoint((RBX::Primitive *)a2, v3);
      RBX::World::removeAnimatedJointFromMovingAssemblyStage(v4, Joint);
      ++v3;
      result = (*(_QWORD *)(a2 + 504) - *(_QWORD *)(a2 + 496)) >> 4;
    }
    while ( v3 < (int)result );
  }
  if ( *(int *)(a2 + 48) > 0 )
  {
    v6 = 0;
    do
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8 * v6);
      v8 = (const RBX::Primitive *)(v7 - 16);
      if ( !v7 )
        v8 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v8) )
        RBX::Assembly::visitPrimitivesImpl<RBX::SpatialFilter::moveInto(RBX::SpatialFilter::MoveInstructions &)::$_0>(
          a1,
          v8);
      ++v6;
      result = *(int *)(a2 + 48);
    }
    while ( v6 < result );
  }
  return result;
}


// Address: 0x1e3e970 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS_13SpatialFilter8moveIntoERNS2_16MoveInstructionsEE3$_1EEvT_PNS_9PrimitiveE
__int64 __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::SpatialFilter::moveInto(RBX::SpatialFilter::MoveInstructions &)::$_1>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  int v3; // ebp
  RBX::World *v4; // rbx
  RBX::Joint *Joint; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  const RBX::Primitive *v8; // rbp

  result = (*(_QWORD *)(a2 + 504) - *(_QWORD *)(a2 + 496)) >> 4;
  if ( (int)result > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(RBX::World **)(a1 + 24);
      Joint = RBX::Primitive::getJoint((RBX::Primitive *)a2, v3);
      RBX::World::addAnimatedJointToMovingAssemblyStage(v4, Joint);
      ++v3;
      result = (*(_QWORD *)(a2 + 504) - *(_QWORD *)(a2 + 496)) >> 4;
    }
    while ( v3 < (int)result );
  }
  if ( *(int *)(a2 + 48) > 0 )
  {
    v6 = 0;
    do
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8 * v6);
      v8 = (const RBX::Primitive *)(v7 - 16);
      if ( !v7 )
        v8 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v8) )
        RBX::Assembly::visitPrimitivesImpl<RBX::SpatialFilter::moveInto(RBX::SpatialFilter::MoveInstructions &)::$_1>(
          a1,
          v8);
      ++v6;
      result = *(int *)(a2 + 48);
    }
    while ( v6 < result );
  }
  return result;
}


// Address: 0x1e41b70 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS_10EdgeBuffer18afterAssemblyAddedEPS0_E3$_0EEvT_PNS_9PrimitiveE
void __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::EdgeBuffer::afterAssemblyAdded(RBX::Assembly*)::$_0>(
        RBX::EdgeBuffer *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  const RBX::Primitive *v4; // r12

  RBX::EdgeBuffer::assemblyPrimitiveAdded(a1, (RBX::Primitive *)a2);
  if ( *(int *)(a2 + 48) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8 * v2);
      v4 = (const RBX::Primitive *)(v3 - 16);
      if ( !v3 )
        v4 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v4) )
        RBX::Assembly::visitPrimitivesImpl<RBX::EdgeBuffer::afterAssemblyAdded(RBX::Assembly*)::$_0>(a1, v4);
      ++v2;
    }
    while ( v2 < *(int *)(a2 + 48) );
  }
}


// Address: 0x1e41be0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNS_10EdgeBuffer22beforeAssemblyRemovingEPS0_E3$_1EEvT_PNS_9PrimitiveE
void __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::EdgeBuffer::beforeAssemblyRemoving(RBX::Assembly*)::$_1>(
        RBX::EdgeBuffer *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  const RBX::Primitive *v4; // r12

  RBX::EdgeBuffer::assemblyPrimitiveRemoved(a1, (RBX::Primitive *)a2);
  if ( *(int *)(a2 + 48) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8 * v2);
      v4 = (const RBX::Primitive *)(v3 - 16);
      if ( !v3 )
        v4 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v4) )
        RBX::Assembly::visitPrimitivesImpl<RBX::EdgeBuffer::beforeAssemblyRemoving(RBX::Assembly*)::$_1>(a1, v4);
      ++v2;
    }
    while ( v2 < *(int *)(a2 + 48) );
  }
}


// Address: 0x1e44f10 | Name: _ZN3RBX10SleepStage24atLeastOneAssemblyMovingEPNS_8AssemblyES2_
bool __fastcall RBX::SleepStage::atLeastOneAssemblyMoving(RBX::SleepStage *this, RBX::Assembly *a0, RBX::Assembly *a1)
{
  bool result; // al

  result = 1;
  if ( (unsigned int)(a0->state - 1) >= 3 )
    return (a1->state | 2) == 3 || a1->state == WAKE_PENDING;
  return result;
}


// Address: 0x1e547c0 | Name: _ZN3RBX8Assembly19visitPrimitivesImplIZNKS_5World13computeFallenERN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEEE3$_4EEvT_S6_
void __fastcall RBX::Assembly::visitPrimitivesImpl<RBX::World::computeFallen(G3D::Array<RBX::Primitive *,10,32ul> &)::$_4>(
        G3D::Array<RBX::Primitive *,10,32> *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  const RBX::Primitive *v4; // r12
  RBX::Primitive *v5; // [rsp+0h] [rbp-28h] BYREF

  v5 = (RBX::Primitive *)a2;
  G3D::Array<RBX::Primitive *,10,32ul>::append(a1, &v5);
  if ( *(int *)(a2 + 48) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8 * v2);
      v4 = (const RBX::Primitive *)(v3 - 16);
      if ( !v3 )
        v4 = 0;
      if ( !RBX::Assembly::isAssemblyRootPrimitive(v4) )
        RBX::Assembly::visitPrimitivesImpl<RBX::World::computeFallen(G3D::Array<RBX::Primitive *,10,32ul> &)::$_4>(
          a1,
          v4);
      ++v2;
    }
    while ( v2 < *(int *)(a2 + 48) );
  }
}


