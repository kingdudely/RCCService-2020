// Address: 0x1e14eb0 | Name: _ZN3RBX26InterpolationSpinlockGuard7releaseEPNS_26RecursiveInterpolationDataE
void __fastcall RBX::InterpolationSpinlockGuard::release(
        RBX::InterpolationSpinlockGuard *this,
        RBX::RecursiveInterpolationData *data)
{
  _InterlockedExchange64((volatile __int64 *)this, 0);
}


// Address: 0x1e14ec0 | Name: _ZN3RBX34MechanismInterpolationParallelTaskclEv
void __fastcall RBX::MechanismInterpolationParallelTask::operator()(RBX::MechanismInterpolationParallelTask *this)
{
  __int64 v1; // r14
  __int64 v2; // r15
  int i; // ebp
  RBX::Profiler::Token v4; // r13
  uint64_t v5; // r12
  char v6; // al
  uint64_t enterTimestamp; // [rsp+38h] [rbp-70h]
  RBX::Profiler::Token token; // [rsp+40h] [rbp-68h]
  RBX::UpdateNetworkedObjectsMTPackage updateNetworkedData; // [rsp+48h] [rbp-60h]

  if ( !(_BYTE)byte_2AAFB00 && __cxa_guard_acquire(&byte_2AAFB00) )
  {
    qword_2AAFAF8 = RBX::Profiler::getToken("Physics", "Interpolation Task", -1);
    __cxa_guard_release(&byte_2AAFB00);
  }
  token = qword_2AAFAF8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AAFAF8);
  v1 = **(_QWORD **)this;
  v2 = *(_QWORD *)(*(_QWORD *)this + 8LL);
  for ( i = 0; v2 != v1; v1 += 24 )
  {
    if ( !(_BYTE)byte_2AAFB10 && __cxa_guard_acquire(&byte_2AAFB10) )
    {
      qword_2AAFB08 = RBX::Profiler::getToken("Physics", "Mechanism Interpolation", -1);
      __cxa_guard_release(&byte_2AAFB10);
    }
    v4 = qword_2AAFB08;
    v5 = RBX::Profiler::enterRegion(qword_2AAFB08);
    v6 = *(_BYTE *)(v1 + 16);
    *(_BYTE *)(v1 + 16) = 1;
    if ( (v6 & 1) == 0 )
    {
      updateNetworkedData.assembly = *(RBX::Assembly **)v1;
      updateNetworkedData.rootMovingAssembly = *(RBX::Assembly **)v1;
      updateNetworkedData.now = (const RBX::Time *)(v1 + 8);
      updateNetworkedData.thorttleDtFactor = 1.0;
      updateNetworkedData.targetTime.sec = 0.0;
      updateNetworkedData.myTask = this;
      RBX::MechanismInterpolationParallelManager::updateNetworkedObjectsAssemblyAndChildrenMT(updateNetworkedData, 0);
      ++i;
    }
    RBX::Profiler::leaveRegion(v4, v5);
  }
  if ( !(_BYTE)byte_2AAFB20 && __cxa_guard_acquire(&byte_2AAFB20) )
  {
    qword_2AAFB18 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AAFB20);
  }
  RBX::Profiler::addLabelFormat(qword_2AAFB18, "%d Root Moving Assemblies this phase", i);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1e15130 | Name: _ZN3RBX37MechanismInterpolationParallelManager43updateNetworkedObjectsAssemblyAndChildrenMTENS_31UpdateNetworkedObjectsMTPackageEb
void __fastcall RBX::MechanismInterpolationParallelManager::updateNetworkedObjectsAssemblyAndChildrenMT(
        int parentBlocksInterpolation,
        RBX::UpdateNetworkedObjectsMTPackage updateNetworkedData)
{
  boost::detail::function::vtable_base *AssemblyPrimitive; // r14
  RBX::Primitive *v3; // rax
  RBX::Primitive *obj_ptr; // rbp
  double v5; // xmm2_8
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  RBX::Primitive *v7; // rbp
  RBX::Assembly *PrimitiveAssembly; // r14
  RBX::Clump *PrimitiveClump; // r13
  RBX::Clump *AssemblyClump; // rax
  double v11; // xmm0_8
  double v12; // xmm1_8
  void (__fastcall *v13)(_QWORD *, _QWORD *, __int64, double, double, float); // rax
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64, double, double, double); // rax
  void (__fastcall *v15)(_QWORD *, _QWORD *, __int64, double, double, double); // rax
  RBX::MechanismInterpolationParallelTask *myTask; // rbp
  double sec; // xmm0_8
  double v18; // xmm1_8
  void (__fastcall *v19)(_QWORD *, _QWORD *, __int64, double, double, float); // rax
  void (__fastcall *v20)(_QWORD *, _QWORD *, __int64, double, double, double); // rax
  void (__fastcall *v21)(_QWORD *, _QWORD *, __int64, double, double, double); // rax
  __int64 v22; // rbp
  RBX::IndexedTree *v23; // rax
  boost::detail::function::vtable_base *p_children; // rcx
  void (__fastcall *v25)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v26)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v27)(_QWORD *, _QWORD *, __int64); // rax
  RBX::MechanismInterpolationParallelTask *v28; // rbp
  void (__fastcall *v29)(char *, char *, __int64); // rax
  void (__fastcall *v30)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v31)(_QWORD *, _QWORD *, __int64); // rax
  _BYTE gatherPrimitivesCallback[64]; // [rsp+0h] [rbp-278h]
  boost::function<void (const RBX::Collision::PrimitiveExtentsChangedCache &)> gatherExtentsChangedCallback; // [rsp+40h] [rbp-238h] BYREF
  unsigned __int64 v34; // [rsp+70h] [rbp-208h]
  _QWORD v35[3]; // [rsp+78h] [rbp-200h] BYREF
  unsigned __int64 v36; // [rsp+90h] [rbp-1E8h]
  _QWORD v37[3]; // [rsp+98h] [rbp-1E0h] BYREF
  unsigned __int64 v38; // [rsp+B0h] [rbp-1C8h]
  _QWORD v39[3]; // [rsp+B8h] [rbp-1C0h] BYREF
  unsigned __int64 v40; // [rsp+D0h] [rbp-1A8h]
  _QWORD v41[3]; // [rsp+D8h] [rbp-1A0h] BYREF
  unsigned __int64 v42; // [rsp+F0h] [rbp-188h]
  _QWORD v43[3]; // [rsp+F8h] [rbp-180h] BYREF
  unsigned __int64 v44; // [rsp+110h] [rbp-168h]
  _QWORD v45[3]; // [rsp+118h] [rbp-160h] BYREF
  unsigned __int64 v46; // [rsp+130h] [rbp-148h]
  _QWORD v47[3]; // [rsp+138h] [rbp-140h] BYREF
  unsigned __int64 v48; // [rsp+150h] [rbp-128h]
  _QWORD v49[3]; // [rsp+158h] [rbp-120h] BYREF
  unsigned __int64 v50; // [rsp+170h] [rbp-108h]
  _QWORD v51[3]; // [rsp+178h] [rbp-100h] BYREF
  unsigned __int64 v52; // [rsp+190h] [rbp-E8h]
  _QWORD v53[3]; // [rsp+198h] [rbp-E0h] BYREF
  unsigned __int64 v54; // [rsp+1B0h] [rbp-C8h]
  _QWORD v55[3]; // [rsp+1B8h] [rbp-C0h] BYREF
  boost::function<void (RBX::Primitive *,RBX::Primitive *)> v56; // [rsp+1D0h] [rbp-A8h]
  boost::function<void (RBX::Primitive *,const RBX::PV &)> v57; // [rsp+1F0h] [rbp-88h] BYREF

  *(_DWORD *)&gatherPrimitivesCallback[60] = parentBlocksInterpolation;
  AssemblyPrimitive = (boost::detail::function::vtable_base *)RBX::Assembly::getAssemblyPrimitive(updateNetworkedData.assembly);
  v3 = RBX::Assembly::getAssemblyPrimitive(updateNetworkedData.rootMovingAssembly);
  obj_ptr = v3;
  *(float *)&v5 = updateNetworkedData.thorttleDtFactor;
  if ( updateNetworkedData.assembly == updateNetworkedData.rootMovingAssembly && v3 )
  {
    updateNetworkedData.targetTime = RBX::Primitive::computeInterpolationTargetTime(
                                       v3,
                                       *(RBX::Time *)&updateNetworkedData.now->sec);
    LODWORD(v5) = RBX::Primitive::getInterpolationPredictedThrottleDt(obj_ptr, &updateNetworkedData.targetTime);
  }
  gatherExtentsChangedCallback.vtable = AssemblyPrimitive;
  gatherExtentsChangedCallback.functor.obj_ptr = obj_ptr;
  *(_DWORD *)&gatherPrimitivesCallback[56] = LODWORD(v5);
  if ( AssemblyPrimitive != (boost::detail::function::vtable_base *)obj_ptr
    && obj_ptr
    && !(_BYTE)parentBlocksInterpolation )
  {
    manager = AssemblyPrimitive[3].manager;
    v7 = (RBX::Primitive *)((char *)manager - 16);
    if ( !manager )
      v7 = 0;
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(v7);
    PrimitiveClump = RBX::Clump::getPrimitiveClump(v7);
    obj_ptr = (RBX::Primitive *)gatherExtentsChangedCallback.functor.obj_ptr;
    AssemblyClump = RBX::Assembly::getAssemblyClump(PrimitiveAssembly);
    AssemblyPrimitive = gatherExtentsChangedCallback.vtable;
    LOBYTE(AssemblyClump) = PrimitiveClump != AssemblyClump;
    *(_DWORD *)&gatherPrimitivesCallback[60] = (_DWORD)AssemblyClump;
  }
  if ( !stru_2AAFAB8.value )
  {
LABEL_44:
    if ( updateNetworkedData.assembly->children.array.num <= 0 )
      goto LABEL_49;
    goto LABEL_45;
  }
  if ( !gatherPrimitivesCallback[60] )
  {
    myTask = updateNetworkedData.myTask;
    sec = updateNetworkedData.now->sec;
    v18 = updateNetworkedData.targetTime.sec;
    RBX::Primitive::computeNetworkSmoothedPV(
      (RBX::PV *)(&v57.functor.data + 8),
      (RBX::Primitive *)gatherExtentsChangedCallback.vtable,
      *(RBX::Time *)&updateNetworkedData.now->sec,
      updateNetworkedData.targetTime,
      *(float *)&v5);
    v49[0] = myTask;
    v48 = (unsigned __int64)off_299F868 + 1;
    v47[0] = myTask;
    v46 = (unsigned __int64)off_299F888 + 1;
    v45[0] = myTask;
    v44 = (unsigned __int64)off_299F8A8 + 1;
    RBX::Primitive::setPVInterpolationMTGatherPrims(
      (RBX::Primitive *)gatherExtentsChangedCallback.vtable,
      (const RBX::PV *)(&v57.functor.data + 8),
      *(boost::function<void (RBX::Primitive *,RBX::Primitive *)> *)gatherPrimitivesCallback,
      *(boost::function<void (RBX::Primitive *,const RBX::PV &)> *)&gatherPrimitivesCallback[32],
      gatherExtentsChangedCallback);
    *(_QWORD *)&v5 = *(unsigned int *)&gatherPrimitivesCallback[56];
    if ( off_299F8A8 != (__int64 (__fastcall **)())-1LL )
    {
      if ( (v44 & 1) == 0 )
      {
        v19 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64, double, double, float))(v44 & 0xFFFFFFFFFFFFFFFELL);
        if ( v19 )
        {
          v19(v45, v45, 2, sec, v18, *(float *)&gatherPrimitivesCallback[56]);
          *(_QWORD *)&v5 = *(unsigned int *)&gatherPrimitivesCallback[56];
        }
      }
      v44 = 0;
    }
    if ( v46 )
    {
      if ( (v46 & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64, double, double, double))(v46 & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
        {
          v20(v47, v47, 2, sec, v18, v5);
          *(_QWORD *)&v5 = *(unsigned int *)&gatherPrimitivesCallback[56];
        }
      }
      v46 = 0;
    }
    if ( v48 )
    {
      if ( (v48 & 1) == 0 )
      {
        v21 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64, double, double, double))(v48 & 0xFFFFFFFFFFFFFFFELL);
        if ( v21 )
        {
          v21(v49, v49, 2, sec, v18, v5);
          LODWORD(v5) = *(_DWORD *)&gatherPrimitivesCallback[56];
        }
      }
      v48 = 0;
    }
    goto LABEL_44;
  }
  v11 = updateNetworkedData.now->sec;
  v12 = updateNetworkedData.targetTime.sec;
  RBX::Primitive::computeNetworkDiscretePVFromAncesPrim(
    (RBX::PV *)(&v57.functor.data + 8),
    (RBX::Primitive *)AssemblyPrimitive,
    obj_ptr,
    *(RBX::Time *)&updateNetworkedData.now->sec,
    updateNetworkedData.targetTime,
    *(float *)&v5);
  if ( !RBX::Primitive::getPhysicsNeedsUpdate(obj_ptr) )
    goto LABEL_44;
  v55[0] = updateNetworkedData.myTask;
  v54 = (unsigned __int64)off_299F808 + 1;
  v53[0] = updateNetworkedData.myTask;
  v52 = (unsigned __int64)off_299F828 + 1;
  v51[0] = updateNetworkedData.myTask;
  v50 = (unsigned __int64)off_299F848 + 1;
  RBX::Primitive::setPVInterpolationMTGatherPrims(
    (RBX::Primitive *)AssemblyPrimitive,
    (const RBX::PV *)(&v57.functor.data + 8),
    *(boost::function<void (RBX::Primitive *,RBX::Primitive *)> *)gatherPrimitivesCallback,
    *(boost::function<void (RBX::Primitive *,const RBX::PV &)> *)&gatherPrimitivesCallback[32],
    gatherExtentsChangedCallback);
  *(_QWORD *)&v5 = *(unsigned int *)&gatherPrimitivesCallback[56];
  if ( off_299F848 != (__int64 (__fastcall **)())-1LL )
  {
    if ( (v50 & 1) == 0 )
    {
      v13 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64, double, double, float))(v50 & 0xFFFFFFFFFFFFFFFELL);
      if ( v13 )
      {
        v13(v51, v51, 2, v11, v12, *(float *)&gatherPrimitivesCallback[56]);
        *(_QWORD *)&v5 = *(unsigned int *)&gatherPrimitivesCallback[56];
      }
    }
    v50 = 0;
  }
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64, double, double, double))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
      {
        v14(v53, v53, 2, v11, v12, v5);
        *(_QWORD *)&v5 = *(unsigned int *)&gatherPrimitivesCallback[56];
      }
    }
    v52 = 0;
  }
  if ( !v54 )
    goto LABEL_44;
  if ( (v54 & 1) == 0 )
  {
    v15 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64, double, double, double))(v54 & 0xFFFFFFFFFFFFFFFELL);
    if ( v15 )
    {
      v15(v55, v55, 2, v11, v12, v5);
      LODWORD(v5) = *(_DWORD *)&gatherPrimitivesCallback[56];
    }
  }
  v54 = 0;
  if ( updateNetworkedData.assembly->children.array.num > 0 )
  {
LABEL_45:
    v22 = 0;
    do
    {
      v23 = updateNetworkedData.assembly->children.array.data[v22];
      p_children = (boost::detail::function::vtable_base *)&v23[-1].children;
      if ( !v23 )
        p_children = 0;
      v56.vtable = p_children;
      *(_OWORD *)&v56.functor.obj_ptr = *(_OWORD *)&updateNetworkedData.rootMovingAssembly;
      *((_DWORD *)&v56.functor.data + 4) = LODWORD(v5);
      *(_OWORD *)&v57.vtable = *(_OWORD *)&updateNetworkedData.targetTime.sec;
      *(_OWORD *)&gatherPrimitivesCallback[32] = *(_OWORD *)&updateNetworkedData.targetTime.sec;
      *(boost::function<void (RBX::Primitive *,RBX::Primitive *)> *)gatherPrimitivesCallback = v56;
      RBX::MechanismInterpolationParallelManager::updateNetworkedObjectsAssemblyAndChildrenMT(
        *(RBX::UpdateNetworkedObjectsMTPackage *)gatherPrimitivesCallback,
        gatherPrimitivesCallback[60]);
      LODWORD(v5) = *(_DWORD *)&gatherPrimitivesCallback[56];
      ++v22;
    }
    while ( v22 < updateNetworkedData.assembly->children.array.num );
  }
LABEL_49:
  if ( !stru_2AAFAB8.value )
  {
    if ( gatherPrimitivesCallback[60] )
    {
      RBX::Primitive::computeNetworkDiscretePVFromAncesPrim(
        (RBX::PV *)(&v57.functor.data + 8),
        (RBX::Primitive *)gatherExtentsChangedCallback.vtable,
        (RBX::Primitive *)gatherExtentsChangedCallback.functor.obj_ptr,
        *(RBX::Time *)&updateNetworkedData.now->sec,
        updateNetworkedData.targetTime,
        *(float *)&v5);
      if ( RBX::Primitive::getPhysicsNeedsUpdate((RBX::Primitive *)gatherExtentsChangedCallback.functor.obj_ptr) )
      {
        v43[0] = updateNetworkedData.myTask;
        v42 = (unsigned __int64)off_299F8C8 + 1;
        v41[0] = updateNetworkedData.myTask;
        v40 = (unsigned __int64)off_299F8E8 + 1;
        v39[0] = updateNetworkedData.myTask;
        v38 = (unsigned __int64)off_299F908 + 1;
        RBX::Primitive::setPVInterpolationMTGatherPrims(
          (RBX::Primitive *)gatherExtentsChangedCallback.vtable,
          (const RBX::PV *)(&v57.functor.data + 8),
          *(boost::function<void (RBX::Primitive *,RBX::Primitive *)> *)gatherPrimitivesCallback,
          *(boost::function<void (RBX::Primitive *,const RBX::PV &)> *)&gatherPrimitivesCallback[32],
          gatherExtentsChangedCallback);
        if ( off_299F908 != (__int64 (__fastcall **)())-1LL )
        {
          if ( (v38 & 1) == 0 )
          {
            v25 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
            if ( v25 )
              v25(v39, v39, 2);
          }
          v38 = 0;
        }
        if ( v40 )
        {
          if ( (v40 & 1) == 0 )
          {
            v26 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
            if ( v26 )
              v26(v41, v41, 2);
          }
          v40 = 0;
        }
        if ( v42 )
        {
          if ( (v42 & 1) == 0 )
          {
            v27 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
            if ( v27 )
              v27(v43, v43, 2);
          }
          v42 = 0;
        }
      }
    }
    else
    {
      v28 = updateNetworkedData.myTask;
      RBX::Primitive::computeNetworkSmoothedPV(
        (RBX::PV *)(&v57.functor.data + 8),
        (RBX::Primitive *)gatherExtentsChangedCallback.vtable,
        *(RBX::Time *)&updateNetworkedData.now->sec,
        updateNetworkedData.targetTime,
        *(float *)&v5);
      v37[0] = v28;
      v36 = (unsigned __int64)off_299F928 + 1;
      v35[0] = v28;
      v34 = (unsigned __int64)off_299F948 + 1;
      gatherExtentsChangedCallback.functor.bound_memfunc_ptr.obj_ptr = v28;
      *((_QWORD *)&gatherExtentsChangedCallback.functor.data + 1) = (char *)off_299F968 + 1;
      RBX::Primitive::setPVInterpolationMTGatherPrims(
        (RBX::Primitive *)gatherExtentsChangedCallback.vtable,
        (const RBX::PV *)(&v57.functor.data + 8),
        *(boost::function<void (RBX::Primitive *,RBX::Primitive *)> *)gatherPrimitivesCallback,
        *(boost::function<void (RBX::Primitive *,const RBX::PV &)> *)&gatherPrimitivesCallback[32],
        gatherExtentsChangedCallback);
      if ( *((_QWORD *)&gatherExtentsChangedCallback.functor.data + 1) )
      {
        if ( !gatherExtentsChangedCallback.functor.type.const_qualified )
        {
          v29 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&gatherExtentsChangedCallback.functor.data
                                                                 + 1)
                                                               & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&gatherExtentsChangedCallback.functor.data + 16, &gatherExtentsChangedCallback.functor.data + 16, 2);
        }
        *((_QWORD *)&gatherExtentsChangedCallback.functor.data + 1) = 0;
      }
      if ( v34 )
      {
        if ( (v34 & 1) == 0 )
        {
          v30 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
          if ( v30 )
            v30(v35, v35, 2);
        }
        v34 = 0;
      }
      if ( v36 )
      {
        if ( (v36 & 1) == 0 )
        {
          v31 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v36 & 0xFFFFFFFFFFFFFFFELL);
          if ( v31 )
            v31(v37, v37, 2);
        }
      }
    }
  }
}


// Address: 0x1e15c70 | Name: _ZN3RBX34MechanismInterpolationParallelTask27addSubPrimitivesMovedByTaskEPNS_9PrimitiveES2_
void __fastcall RBX::MechanismInterpolationParallelTask::addSubPrimitivesMovedByTask(
        RBX::MechanismInterpolationParallelTask *this,
        RBX::Primitive *prim,
        RBX::Primitive *root)
{
  bool v4; // al
  unsigned __int64 v5; // rcx
  bool __args; // [rsp+6h] [rbp-22h] BYREF
  bool v7; // [rsp+7h] [rbp-21h] BYREF
  RBX::Primitive *v8; // [rsp+8h] [rbp-20h] BYREF

  v8 = prim;
  v4 = RBX::IMoving::notifyMovedCheckWakeMT(*((RBX::IMoving **)prim + 55));
  v7 = v4;
  __args = prim == root;
  v5 = *((_QWORD *)this + 2);
  if ( v5 >= *((_QWORD *)this + 3) )
  {
    std::vector<RBX::MechanismInterpolationParallelTask::PrimitiveMoved>::__emplace_back_slow_path<RBX::Primitive *&,bool,bool>(
      (RBX::MechanismInterpolationParallelTask *)((char *)this + 8),
      &v8,
      &v7,
      &__args);
  }
  else
  {
    *(_BYTE *)v5 = v4;
    *(_BYTE *)(v5 + 1) = prim == root;
    *(_QWORD *)(v5 + 8) = prim;
    *((_QWORD *)this + 2) = v5 + 16;
  }
}


// Address: 0x1e15cf0 | Name: _ZN3RBX34MechanismInterpolationParallelTask26addNetworkPlatformMovementEPNS_9PrimitiveERKNS_2PVE
void __fastcall RBX::MechanismInterpolationParallelTask::addNetworkPlatformMovement(
        RBX::MechanismInterpolationParallelTask *this,
        RBX::Primitive *prim,
        const RBX::PV *oldPV)
{
  unsigned __int64 v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  RBX::Primitive *v6; // [rsp+0h] [rbp-8h] BYREF

  v6 = prim;
  v3 = *((_QWORD *)this + 5);
  if ( v3 >= *((_QWORD *)this + 6) )
  {
    std::vector<RBX::MechanismInterpolationParallelTask::NetworkPlatformPrimitiveCache>::__emplace_back_slow_path<RBX::Primitive *&,RBX::PV const&>(
      (RBX::MechanismInterpolationParallelTask *)((char *)this + 32),
      &v6,
      oldPV);
  }
  else
  {
    *(_QWORD *)v3 = prim;
    v4 = *(_OWORD *)&oldPV->position.rotation.elt[0][0];
    v5 = *(_OWORD *)&oldPV->position.rotation.elt[1][1];
    *(_OWORD *)(v3 + 40) = *(_OWORD *)&oldPV->position.rotation.elt[2][2];
    *(_OWORD *)(v3 + 24) = v5;
    *(_OWORD *)(v3 + 8) = v4;
    *(RBX::Velocity *)(v3 + 56) = oldPV->velocity;
    *((_QWORD *)this + 5) += 80LL;
  }
}


// Address: 0x1e15d90 | Name: _ZN3RBX34MechanismInterpolationParallelTask18processTaskResultsEPNS_5WorldE
void __fastcall RBX::MechanismInterpolationParallelTask::processTaskResults(
        RBX::MechanismInterpolationParallelTask *this,
        RBX::World *world)
{
  __int64 v2; // rbx
  __int64 v3; // r13
  RBX::Primitive *v4; // r12
  const RBX::Collision::PrimitiveExtentsChangedCache *v5; // rbx
  const RBX::Collision::PrimitiveExtentsChangedCache *v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r13
  rbx::signal<void (RBX::Primitive *,G3D::CoordinateFrame &,RBX::Velocity &)> *v9; // rsi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  G3D::CoordinateFrame v12; // [rsp+8h] [rbp-70h] BYREF
  RBX::Velocity args; // [rsp+38h] [rbp-40h] BYREF

  v2 = *((_QWORD *)this + 1);
  v3 = *((_QWORD *)this + 2);
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(RBX::Primitive **)(v2 + 8);
      if ( *(_BYTE *)(v2 + 1) )
        RBX::Primitive::updateAssemblyRootPrimitivesPostMT(*(RBX::Primitive **)(v2 + 8));
      RBX::Primitive::updateAssemblyChildPrimitivesPostMT(v4, *(_BYTE *)v2);
      v2 += 16;
    }
    while ( v3 != v2 );
    v2 = *((_QWORD *)this + 1);
  }
  *((_QWORD *)this + 2) = v2;
  v5 = (const RBX::Collision::PrimitiveExtentsChangedCache *)*((_QWORD *)this + 7);
  v6 = (const RBX::Collision::PrimitiveExtentsChangedCache *)*((_QWORD *)this + 8);
  if ( v6 != v5 )
  {
    do
      RBX::ContactManager::processPrimitiveExtentsCache(*((RBX::ContactManager **)world + 98), v5++);
    while ( v6 != v5 );
    v6 = (const RBX::Collision::PrimitiveExtentsChangedCache *)*((_QWORD *)this + 7);
  }
  *((_QWORD *)this + 8) = v6;
  v7 = *((_QWORD *)this + 4);
  v8 = *((_QWORD *)this + 5);
  if ( v7 != v8 )
  {
    do
    {
      v9 = *(rbx::signal<void (RBX::Primitive *,G3D::CoordinateFrame &,RBX::Velocity &)> **)v7;
      v10 = *(_OWORD *)(v7 + 8);
      v11 = *(_OWORD *)(v7 + 24);
      *(_OWORD *)&v12.rotation.elt[2][2] = *(_OWORD *)(v7 + 40);
      *(_OWORD *)&v12.rotation.elt[1][1] = v11;
      *(_OWORD *)&v12.rotation.elt[0][0] = v10;
      args = *(RBX::Velocity *)(v7 + 56);
      rbx::signal<void ()(RBX::Primitive *,G3D::CoordinateFrame &,RBX::Velocity &)>::operator()(
        v9 + 15,
        (RBX::Primitive *)v9,
        &v12,
        &args);
      v7 += 80;
    }
    while ( v7 != v8 );
    v7 = *((_QWORD *)this + 4);
  }
  *((_QWORD *)this + 5) = v7;
}


// Address: 0x1e15eb0 | Name: _ZN3RBX34MechanismInterpolationParallelTaskC2ERNSt3__16vectorINS_33MechanismInterpolationParallelJobENS1_9allocatorIS3_EEEE
void __fastcall RBX::MechanismInterpolationParallelTask::MechanismInterpolationParallelTask(
        RBX::MechanismInterpolationParallelTask *this,
        std::vector<RBX::MechanismInterpolationParallelJob> *mechInterpolationJobQueue)
{
  *(_QWORD *)this = mechInterpolationJobQueue;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
}


// Address: 0x1e15ed0 | Name: _ZN3RBX37MechanismInterpolationParallelManager29addMechanismInterpolationTaskEPNS_8AssemblyERKNS_4TimeE
void __fastcall RBX::MechanismInterpolationParallelManager::addMechanismInterpolationTask(
        RBX::MechanismInterpolationParallelManager *this,
        RBX::Assembly *assemblyRoot,
        const RBX::Time *now)
{
  unsigned __int64 v3; // rax
  RBX::Assembly *v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = assemblyRoot;
  v3 = *((_QWORD *)this + 4);
  if ( v3 >= *((_QWORD *)this + 5) )
  {
    std::vector<RBX::MechanismInterpolationParallelJob>::__emplace_back_slow_path<RBX::Assembly *&,RBX::Time const&>(
      (RBX::MechanismInterpolationParallelManager *)((char *)this + 24),
      &v4,
      now);
  }
  else
  {
    *(_QWORD *)v3 = assemblyRoot;
    *(RBX::Time *)(v3 + 8) = *(const RBX::Time *)&now->sec;
    *(_BYTE *)(v3 + 16) = 0;
    *((_QWORD *)this + 4) = v3 + 24;
  }
}


// Address: 0x1e15f10 | Name: _ZN3RBX37MechanismInterpolationParallelManager18startParallelTasksEv
void __fastcall RBX::MechanismInterpolationParallelManager::startParallelTasks(
        RBX::MechanismInterpolationParallelManager *this)
{
  int v1; // r12d
  __int64 v3; // rdx
  RBX::MechanismInterpolationParallelTask *v4; // r15
  unsigned __int64 v5; // rbx
  void *v6; // rdi
  void *v7; // rdi
  RBX::MechanismInterpolationParallelTask *v8; // rbp
  void *v9; // rdi
  RBX::SharedTaskQueue v10; // rax
  __int128 v11; // xmm0
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::MechanismInterpolationParallelTask **v15; // r13
  char *v16; // rbp
  char *i; // rbx
  boost::function0<void>_0 *v18; // rdi
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v20; // rbx
  __int64 j; // rbp
  __int64 v22; // rax
  void (__fastcall *v23)(__int64, __int64, __int64); // rax
  unsigned __int64 v24; // [rsp+8h] [rbp-80h]
  boost::function0<void>_0 settings; // [rsp+10h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> arbiter; // [rsp+30h] [rbp-58h] BYREF
  __int128 v27; // [rsp+40h] [rbp-48h]

  v1 = -1431655765 * ((*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 3);
  if ( v1 )
  {
    v3 = 1;
    if ( dword_2868BF0 > 0 )
      v3 = (unsigned int)dword_2868BF0;
    v4 = (RBX::MechanismInterpolationParallelTask *)*((_QWORD *)this + 6);
    v5 = *((_QWORD *)this + 7);
    v24 = v3;
    if ( 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v5 - (_QWORD)v4) >> 4) != v3 )
    {
      if ( (RBX::MechanismInterpolationParallelTask *)v5 != v4 )
      {
        do
        {
          v6 = *(void **)(v5 - 24);
          if ( v6 )
          {
            *(_QWORD *)(v5 - 16) = v6;
            operator delete(v6);
          }
          v7 = *(void **)(v5 - 48);
          if ( v7 )
          {
            *(_QWORD *)(v5 - 40) = v7;
            operator delete(v7);
          }
          v8 = (RBX::MechanismInterpolationParallelTask *)(v5 - 80);
          v9 = *(void **)(v5 - 72);
          if ( v9 )
          {
            *(_QWORD *)(v5 - 64) = v9;
            operator delete(v9);
          }
          v5 -= 80LL;
        }
        while ( v4 != v8 );
      }
      *((_QWORD *)this + 7) = v4;
      settings.functor.obj_ptr = (void *)0x7FEFFFFFFFFFFFFFLL;
      settings.vtable = (boost::detail::function::vtable_base *)(unsigned int)v24;
      *((_WORD *)&settings.functor.data + 4) = 1;
      arbiter = 0;
      v10 = RBX::TaskScheduler::createTaskQueue(
              &arbiter,
              RBX::JobPriority::JobPriority_Simulation,
              (const RBX::TaskQueueSettings *)&settings);
      v11 = v27;
      v27 = 0;
      v12 = (volatile signed __int32 *)*((_QWORD *)this + 2);
      *(_OWORD *)((char *)this + 8) = v11;
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
            v12,
            &arbiter,
            v10.pn.pi_);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      v13 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
      if ( *((_QWORD *)&v27 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
            v13,
            &arbiter,
            v10.pn.pi_);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
      pi = arbiter.pn.pi_;
      if ( arbiter.pn.pi_ )
      {
        if ( !_InterlockedSub(&arbiter.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            &arbiter,
            v10.pn.pi_);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v4 = (RBX::MechanismInterpolationParallelTask *)*((_QWORD *)this + 6);
      v5 = *((_QWORD *)this + 7);
      if ( 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v5 - (_QWORD)v4) >> 4) < v24 )
      {
        v15 = (RBX::MechanismInterpolationParallelTask **)((char *)this + 48);
        do
        {
          if ( *((_QWORD *)this + 8) <= v5 )
          {
            std::vector<RBX::MechanismInterpolationParallelTask>::__emplace_back_slow_path<std::vector<RBX::MechanismInterpolationParallelJob> &>(
              (RBX::MechanismInterpolationParallelManager *)((char *)this + 48),
              (RBX::MechanismInterpolationParallelManager *)((char *)this + 24));
            v5 = *((_QWORD *)this + 7);
          }
          else
          {
            *(_QWORD *)v5 = (char *)this + 24;
            *(_OWORD *)(v5 + 56) = 0;
            *(_OWORD *)(v5 + 40) = 0;
            *(_OWORD *)(v5 + 24) = 0;
            *(_OWORD *)(v5 + 8) = 0;
            *(_QWORD *)(v5 + 72) = 0;
            v5 = *((_QWORD *)this + 7) + 80LL;
            *((_QWORD *)this + 7) = v5;
          }
          v4 = *v15;
        }
        while ( 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v5 - (_QWORD)*v15) >> 4) < v24 );
      }
    }
    if ( dword_2868C00 <= v1 )
    {
      std::vector<boost::function<void ()(void)>>::reserve(
        (RBX::MechanismInterpolationParallelManager *)((char *)this + 96),
        0xCCCCCCCCCCCCCCCDLL * ((__int64)(v5 - (_QWORD)v4) >> 4));
      v16 = (char *)*((_QWORD *)this + 6);
      for ( i = (char *)*((_QWORD *)this + 7); i != v16; v16 += 80 )
      {
        settings.functor.obj_ptr = v16;
        settings.vtable = (boost::detail::function::vtable_base *)((char *)off_299F7E8 + 1);
        v18 = (boost::function0<void>_0 *)*((_QWORD *)this + 13);
        if ( (unsigned __int64)v18 >= *((_QWORD *)this + 14) )
        {
          std::vector<boost::function<void ()(void)>>::__push_back_slow_path<boost::function<void ()(void)>>(
            (RBX::MechanismInterpolationParallelManager *)((char *)this + 96),
            (boost::function<void ()>_0 *)&settings);
        }
        else
        {
          v18->vtable = 0;
          boost::function0<void>::move_assign(v18, &settings);
          *((_QWORD *)this + 13) += 32LL;
        }
        if ( settings.vtable )
        {
          if ( ((__int64)settings.vtable & 1) == 0 )
          {
            v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)settings.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v19 )
              v19(&settings.functor, &settings.functor, 2);
          }
          settings.vtable = 0;
        }
      }
      RBX::TaskQueue::addTasks<std::move_iterator<std::__wrap_iter<boost::function<void ()(void)> *>>>(
        *((RBX::TaskQueue **)this + 1),
        *(std::move_iterator<std::__wrap_iter<boost::function<void ()> *> > *)((char *)this + 96),
        *(std::move_iterator<std::__wrap_iter<boost::function<void ()> *> > *)((char *)this + 104));
      v20 = *((_QWORD *)this + 12);
      for ( j = *((_QWORD *)this + 13); v20 != j; j -= 32 )
      {
        v22 = *(_QWORD *)(j - 32);
        if ( v22 )
        {
          if ( (v22 & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(__int64, __int64, __int64))(v22 & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(j - 24, j - 24, 2);
          }
          *(_QWORD *)(j - 32) = 0;
        }
      }
      *((_QWORD *)this + 13) = v20;
      RBX::TaskQueue::waitUntilEmpty(*((RBX::TaskQueue **)this + 1), 1);
    }
    else
    {
      RBX::MechanismInterpolationParallelTask::operator()(v4);
    }
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3);
  }
}


// Address: 0x1e16350 | Name: _ZN3RBX37MechanismInterpolationParallelManager18processTaskResultsEPNS_5WorldE
void __fastcall RBX::MechanismInterpolationParallelManager::processTaskResults(
        RBX::MechanismInterpolationParallelManager *this,
        RBX::World *world)
{
  RBX::MechanismInterpolationParallelTask *v2; // rbx
  RBX::MechanismInterpolationParallelTask *i; // r15

  v2 = (RBX::MechanismInterpolationParallelTask *)*((_QWORD *)this + 6);
  for ( i = (RBX::MechanismInterpolationParallelTask *)*((_QWORD *)this + 7);
        i != v2;
        v2 = (RBX::MechanismInterpolationParallelTask *)((char *)v2 + 80) )
  {
    RBX::MechanismInterpolationParallelTask::processTaskResults(v2, world);
  }
}


// Address: 0x1e16390 | Name: _ZN3RBX37MechanismInterpolationParallelManager23doInterpolationParallelEPNS_5WorldERKNS_4TimeE
int __fastcall RBX::MechanismInterpolationParallelManager::doInterpolationParallel(
        RBX::MechanismInterpolationParallelManager *this,
        RBX::World *world,
        const RBX::Time *now)
{
  RBX::World *v4; // r14
  int v5; // ebp
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // r14
  __int64 v10; // r13
  RBX::Assembly *v11; // rcx
  unsigned __int64 v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // r14
  bool v16; // zf
  RBX::MechanismInterpolationParallelTask *v17; // r15
  RBX::MechanismInterpolationParallelTask *i; // rbx
  __int64 v20; // [rsp+8h] [rbp-40h]
  RBX::Assembly *__args; // [rsp+10h] [rbp-38h] BYREF

  v4 = world;
  v5 = 0;
  v6 = 2;
  do
  {
    v7 = *((_QWORD *)v4 + 107);
    v20 = v6;
    v8 = 3 * v6;
    v9 = *(_QWORD **)(v7 + 8 * v8 + 104);
    v10 = v7 + 8 * v8 + 112;
    if ( v9 != (_QWORD *)v10 )
    {
      do
      {
        v11 = (RBX::Assembly *)v9[4];
        __args = v11;
        v12 = *((_QWORD *)this + 4);
        if ( v12 >= *((_QWORD *)this + 5) )
        {
          std::vector<RBX::MechanismInterpolationParallelJob>::__emplace_back_slow_path<RBX::Assembly *&,RBX::Time const&>(
            (RBX::MechanismInterpolationParallelManager *)((char *)this + 24),
            &__args,
            now);
        }
        else
        {
          *(_QWORD *)v12 = v11;
          *(RBX::Time *)(v12 + 8) = *(const RBX::Time *)&now->sec;
          *(_BYTE *)(v12 + 16) = 0;
          *((_QWORD *)this + 4) = v12 + 24;
        }
        v13 = (_QWORD *)v9[1];
        if ( v13 )
        {
          do
          {
            v14 = v13;
            v13 = (_QWORD *)*v13;
          }
          while ( v13 );
        }
        else
        {
          v14 = (_QWORD *)v9[2];
          if ( (_QWORD *)*v14 != v9 )
          {
            v15 = (__int64)(v9 + 2);
            do
            {
              v14 = *(_QWORD **)(*(_QWORD *)v15 + 16LL);
              v16 = *v14 == *(_QWORD *)v15;
              v15 = *(_QWORD *)v15 + 16LL;
            }
            while ( !v16 );
          }
        }
        ++v5;
        v9 = v14;
      }
      while ( v14 != (_QWORD *)v10 );
    }
    v6 = v20 + 1;
    v4 = world;
  }
  while ( v20 != 7 );
  RBX::MechanismInterpolationParallelManager::startParallelTasks(this);
  v17 = (RBX::MechanismInterpolationParallelTask *)*((_QWORD *)this + 6);
  for ( i = (RBX::MechanismInterpolationParallelTask *)*((_QWORD *)this + 7);
        i != v17;
        v17 = (RBX::MechanismInterpolationParallelTask *)((char *)v17 + 80) )
  {
    RBX::MechanismInterpolationParallelTask::processTaskResults(v17, world);
  }
  return v5;
}


// Address: 0x1e164e0 | Name: _ZN3RBX18NetworkPhysicsData25createNetworkInterpolatorEv
RBX::WorkspaceInterpolatorInterface *__cdecl RBX::NetworkPhysicsData::createNetworkInterpolator()
{
  RBX::WorkspaceInterpolatorInterface *result; // rax

  result = (RBX::WorkspaceInterpolatorInterface *)operator new(0x78u);
  result->_vptr$WorkspaceInterpolatorInterface = (int (**)(void))off_299F7B0;
  *(_OWORD *)&result[13]._vptr$WorkspaceInterpolatorInterface = 0;
  *(_OWORD *)&result[11]._vptr$WorkspaceInterpolatorInterface = 0;
  *(_OWORD *)&result[9]._vptr$WorkspaceInterpolatorInterface = 0;
  *(_OWORD *)&result[7]._vptr$WorkspaceInterpolatorInterface = 0;
  *(_OWORD *)&result[5]._vptr$WorkspaceInterpolatorInterface = 0;
  *(_OWORD *)&result[3]._vptr$WorkspaceInterpolatorInterface = 0;
  *(_OWORD *)&result[1]._vptr$WorkspaceInterpolatorInterface = 0;
  return result;
}


// Address: 0x1e16530 | Name: _ZN3RBX18NetworkPhysicsData26VelocityStabilityValidator6sampleERKN3G3D7Vector3E
void __fastcall RBX::NetworkPhysicsData::VelocityStabilityValidator::sample(
        RBX::NetworkPhysicsData::VelocityStabilityValidator *this,
        const RBX::Vector3 *data)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm4

  v2 = (__m128)0x3F800000u;
  v3 = (__m128)0x3F800000u;
  v3.m128_f32[0] = 1.0 / (float)dword_2868DC8;
  v2.m128_f32[0] = 1.0 - v3.m128_f32[0];
  v4 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), (__m128)*(unsigned __int64 *)&data->x),
         _mm_mul_ps(_mm_shuffle_ps(v2, v2, 224), (__m128)*(unsigned __int64 *)&this->average.x));
  v3.m128_f32[0] = (float)(v3.m128_f32[0] * data->z) + (float)((float)(1.0 - v3.m128_f32[0]) * this->average.z);
  _mm_storel_ps((double *)&this->average.x, v4);
  LODWORD(this->average.z) = v3.m128_i32[0];
}


// Address: 0x1e16670 | Name: _ZN3RBX26RecursiveInterpolationData19checkRecursionValidEPKNS_9PrimitiveE
bool __fastcall RBX::RecursiveInterpolationData::checkRecursionValid(
        RBX::RecursiveInterpolationData *this,
        const RBX::Primitive *currentPrimitive)
{
  int looseRecursiveDepth; // eax
  bool v3; // r14
  __int64 *deepRecursionTrackSet; // r15
  __int64 v7; // rax
  __int64 v8; // rcx
  const RBX::Primitive *v9; // r8
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  const RBX::Primitive *v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rdx
  const RBX::Primitive *v20; // rbp

  looseRecursiveDepth = this->looseRecursiveDepth;
  this->looseRecursiveDepth = looseRecursiveDepth + 1;
  v3 = 1;
  if ( looseRecursiveDepth >= dword_2868D68 )
  {
    deepRecursionTrackSet = (__int64 *)this->deepRecursionTrackSet;
    if ( !deepRecursionTrackSet )
    {
      deepRecursionTrackSet = (__int64 *)operator new(0x30u);
      *((_OWORD *)deepRecursionTrackSet + 1) = 0;
      *(_OWORD *)deepRecursionTrackSet = 0;
      deepRecursionTrackSet[4] = 0;
      this->deepRecursionTrackSet = (RBX::DenseHashSet<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *)deepRecursionTrackSet;
    }
    v7 = *deepRecursionTrackSet;
    v8 = deepRecursionTrackSet[1];
    if ( *deepRecursionTrackSet == v8 )
      goto LABEL_13;
    v9 = (const RBX::Primitive *)deepRecursionTrackSet[4];
    if ( v9 == currentPrimitive )
      goto LABEL_13;
    v10 = ((v8 - v7) >> 3) - 1;
    v11 = (__int64)currentPrimitive + ((unsigned __int64)currentPrimitive >> 3);
    v12 = 0;
    while ( 1 )
    {
      v13 = v10 & v11;
      v14 = *(const RBX::Primitive **)(v7 + 8 * v13);
      if ( v14 == currentPrimitive )
        break;
      if ( v14 != v9 )
      {
        v11 = v12 + v13 + 1;
        if ( ++v12 <= v10 )
          continue;
      }
      goto LABEL_13;
    }
    if ( !(v7 + 8 * v13) )
    {
LABEL_13:
      v15 = (v8 - v7) >> 3;
      if ( deepRecursionTrackSet[3] >= (unsigned __int64)(3 * v15) >> 2 )
      {
        RBX::detail::DenseHashTable<RBX::Primitive const*,RBX::Primitive const*,RBX::detail::ItemInterfaceSet<RBX::Primitive const*>,boost::hash<RBX::Primitive const*>,std::equal_to<RBX::Primitive const*>>::rehash((RBX::detail::DenseHashTable<const RBX::Primitive *,const RBX::Primitive *,RBX::detail::ItemInterfaceSet<const RBX::Primitive *>,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *)deepRecursionTrackSet);
        v7 = *deepRecursionTrackSet;
        v15 = (deepRecursionTrackSet[1] - *deepRecursionTrackSet) >> 3;
      }
      v16 = v15 - 1;
      v17 = (__int64)currentPrimitive + ((unsigned __int64)currentPrimitive >> 3);
      v18 = 0;
      while ( 1 )
      {
        v19 = v16 & v17;
        v20 = *(const RBX::Primitive **)(v7 + 8 * v19);
        if ( v20 == (const RBX::Primitive *)deepRecursionTrackSet[4] )
          break;
        if ( v20 != currentPrimitive )
        {
          v17 = v18 + v19 + 1;
          if ( ++v18 <= v16 )
            continue;
        }
        return v3;
      }
      *(_QWORD *)(v7 + 8 * v19) = currentPrimitive;
      ++deepRecursionTrackSet[3];
    }
    else
    {
      this->recursionTerminated = 1;
      return 0;
    }
  }
  return v3;
}


// Address: 0x1e167c0 | Name: _ZN3RBX18NetworkPhysicsDataC2EPNS_9PrimitiveE
void __fastcall RBX::NetworkPhysicsData::NetworkPhysicsData(RBX::NetworkPhysicsData_0 *this, RBX::Primitive *prim)
{
  unsigned __int64 v2; // rax
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> > *v3; // r15
  __int64 v4; // r12
  RBX::Time *v5; // rax
  const RBX::PV *PV; // rax
  __int128 v7; // xmm0
  const RBX::PV *v8; // rax
  __int128 v9; // xmm0
  _QWORD v10[6]; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)&this->physicsPositionNeedsUpdate = 0;
  this->avgFrameInterval = 0.1;
  this->localToRemoteTimeOffset = 0.0;
  v2 = dword_2868C60;
  *(_OWORD *)&this->frameBuffer.m_first = 0;
  *(_OWORD *)&this->frameBuffer.m_buff = 0;
  this->frameBuffer.m_size = 0;
  this->frameBuffer.m_capacity_ctrl.m_capacity = v2;
  this->frameBuffer.m_capacity_ctrl.m_min_capacity = 0;
  this->localSpaceLinearStability.resultStable = 1;
  *(_QWORD *)&this->localSpaceLinearStability.average.x = 0;
  this->localSpaceLinearStability.average.z = 0.0;
  this->localSpaceRotationalStability.resultStable = 1;
  *(_QWORD *)&this->localSpaceRotationalStability.average.x = 0;
  this->localSpaceRotationalStability.average.z = 0.0;
  this->lastReceivedFrame.replicationRootGuid = (RBX::Guid)0xFFFFFFFFLL;
  *(_QWORD *)&this->lastReceivedFrame.pv.position.rotation.elt[0][0] = 1065353216;
  *(_OWORD *)&this->lastReceivedFrame.pv.position.rotation.elt[0][2] = xmmword_3E4990;
  *(_QWORD *)&this->lastReceivedFrame.pv.position.rotation.elt[2][0] = 0;
  this->lastReceivedFrame.pv.position.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->lastReceivedFrame.pv.velocity.linear.y = 0;
  *(_OWORD *)&this->lastReceivedFrame.pv.position.translation.x = 0;
  this->lastReceivedFrame.pv.velocity.rotational.z = 0.0;
  this->interpolator.prevRotationState = RBX::NetworkPhysicsData::DebugLastRotationOverrideState::DebugLastRotationOverrideState_None;
  *(_OWORD *)&this->crossMechanismInterpolationGuard.currentLockingData.__a_ = 0;
  *(_OWORD *)&this->lastReceivedFrame.remoteTime.sec = 0;
  this->interpolator.prevLocalSpaceResultInit = 0;
  this->interpolator.sourceData = this;
  this->interpolator.prevUpdateTime.sec = 0.0;
  this->interpolator.prevFrame.replicationRootGuid = (RBX::Guid)0xFFFFFFFFLL;
  *(_OWORD *)&this->interpolator.prevFrame.pv.position.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->interpolator.prevFrame.pv.position.rotation.elt[1][1] = 0x3F800000u;
  this->interpolator.prevFrame.pv.position.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->interpolator.prevFrame.pv.position.translation.x = 0;
  *(_OWORD *)&this->interpolator.prevFrame.pv.velocity.linear.y = 0;
  this->interpolator.prevFrame.pv.velocity.rotational.z = 0.0;
  this->interpolator.prevFrame.remoteTime.sec = 0.0;
  *(_OWORD *)&this->interpolator.prevLocalSpaceResult.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->interpolator.prevLocalSpaceResult.rotation.elt[1][1] = 0x3F800000u;
  this->interpolator.prevLocalSpaceResult.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->interpolator.prevLocalSpaceResult.translation.x, (__m128)0LL);
  this->interpolator.prevLocalSpaceResult.translation.z = 0.0;
  if ( stru_2AAFA08.value )
  {
    v3 = (boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> > *)operator new(0x30u);
    v4 = dword_2868D58;
    v3->m_size = 0;
    if ( v4 < 0 )
    {
      std::logic_error::logic_error((std::logic_error *)v10, "circular_buffer");
      v10[0] = (char *)&`vtable for'std::length_error + 16;
      boost::throw_exception<std::length_error>((const std::length_error *)v10);
    }
    if ( (_DWORD)v4 )
      v5 = (RBX::Time *)operator new(8 * v4);
    else
      v5 = 0;
    v3->m_buff = v5;
    v3->m_end = &v5[v4];
    v3->m_last = v5;
    v3->m_first = v5;
  }
  else
  {
    v3 = 0;
  }
  this->debugNetworkUpdateTimes.__ptr_.__value_ = v3;
  PV = RBX::Primitive::getPV(prim);
  this->lastReceivedFrame.pv.position.rotation.elt[2][2] = PV->position.rotation.elt[2][2];
  v7 = *(_OWORD *)&PV->position.rotation.elt[0][0];
  *(_OWORD *)&this->lastReceivedFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&PV->position.rotation.elt[1][1];
  *(_OWORD *)&this->lastReceivedFrame.pv.position.rotation.elt[0][0] = v7;
  this->lastReceivedFrame.pv.position.translation = PV->position.translation;
  this->lastReceivedFrame.pv.velocity = PV->velocity;
  v8 = RBX::Primitive::getPV(prim);
  this->interpolator.prevFrame.pv.position.rotation.elt[2][2] = v8->position.rotation.elt[2][2];
  v9 = *(_OWORD *)&v8->position.rotation.elt[0][0];
  *(_OWORD *)&this->interpolator.prevFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&v8->position.rotation.elt[1][1];
  *(_OWORD *)&this->interpolator.prevFrame.pv.position.rotation.elt[0][0] = v9;
  this->interpolator.prevFrame.pv.position.translation = v8->position.translation;
  this->interpolator.prevFrame.pv.velocity = v8->velocity;
}


// Address: 0x1e16c20 | Name: _ZN3RBX18NetworkPhysicsData23putCurrentStateInBufferEPNS_9PrimitiveE
void __fastcall RBX::NetworkPhysicsData::putCurrentStateInBuffer(RBX::NetworkPhysicsData_0 *this, RBX::Primitive *prim)
{
  RBX::Time v2; // xmm0_8
  RBX::RemoteTime v3; // xmm0_8
  RBX::NetworkPhysicsData *sourceData; // rax
  double v5; // xmm0_8
  float avgFrameInterval; // xmm1_4
  double v7; // xmm2_8
  RBX::RemoteTime v8; // [rsp+0h] [rbp-68h] BYREF
  RBX::PV now; // [rsp+8h] [rbp-60h] BYREF

  v2.sec = RBX::Primitive::getLastEngineFrameTimestamp().sec;
  *(RBX::Time *)&now.position.rotation.elt[0][0] = v2;
  if ( stru_2AAF930.value )
  {
    v3.sec = RBX::NetworkPhysicsData::Interpolator::computeInterpolationAwareTargetTime(
               &this->interpolator,
               (const RBX::Time *)&now).sec;
  }
  else
  {
    sourceData = this->interpolator.sourceData;
    v5 = v2.sec - sourceData->localToRemoteTimeOffset;
    avgFrameInterval = sourceData->avgFrameInterval;
    v7 = 0.0;
    if ( avgFrameInterval >= 0.000001 )
      v7 = (float)(avgFrameInterval * (float)((float)dword_2868C70 / 10.0));
    v3.sec = v5 - v7;
  }
  v8.sec = v3.sec;
  RBX::Primitive::getLatestNetworkedPVorCurrentState(&now, prim);
  RBX::NetworkPhysicsData::makeFrameNewFrontBuffer(this, prim, &now, &v8, 0.0);
}


// Address: 0x1e16d40 | Name: _ZN3RBX18NetworkPhysicsData23makeFrameNewFrontBufferEPNS_9PrimitiveERKNS_2PVERKNS_10RemoteTimeEd
void __fastcall RBX::NetworkPhysicsData::makeFrameNewFrontBuffer(
        RBX::NetworkPhysicsData_0 *this,
        RBX::Primitive *prim,
        const RBX::PV *pv,
        const RBX::RemoteTime *timeStamp,
        double clearAfterSec)
{
  const RBX::PV *v6; // r14
  RBX::NetworkPhysicsData *sourceData; // r9
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // rcx
  double v10; // xmm0_8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // rsi
  signed __int64 i; // r14
  signed __int64 v13; // rdx
  boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *p_frameBuffer; // rdi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type *p_m_size; // rsi
  int v16; // r15d
  RBX::NetworkPhysicsData::NetworkFrame *v17; // rdx
  RBX::NetworkPhysicsData::NetworkFrame *m_buff; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_end; // rcx
  unsigned __int64 v20; // rbx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type *v21; // r12
  unsigned __int64 v22; // rcx
  unsigned __int64 m_min_capacity; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::capacity_type m_capacity; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v25; // r8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v26; // rcx
  RBX::NetworkPhysicsData::NetworkFrame *v27; // rdx
  RBX::NetworkPhysicsData::NetworkFrame *v28; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer *p_m_end; // r12
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v30; // r8
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::capacity_type v33; // rsi
  double sec; // r14
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v35; // rbp
  RBX::NetworkPhysicsData::NetworkFrame *v36; // rax
  RBX::NetworkPhysicsData::NetworkFrame *v37; // rcx
  __int64 v38; // rsi
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::capacity_type v41; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v42; // rdx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v43; // rsi
  __int16 v44; // [rsp+Dh] [rbp-9Bh]
  bool v45; // [rsp+Fh] [rbp-99h]
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *v46; // [rsp+10h] [rbp-98h]
  _BYTE v48[24]; // [rsp+20h] [rbp-88h]
  const RBX::RemoteTime *v49; // [rsp+38h] [rbp-70h]
  __int128 v50; // [rsp+40h] [rbp-68h]
  __int128 v51; // [rsp+50h] [rbp-58h]
  __int128 v52; // [rsp+60h] [rbp-48h]

  v6 = pv;
  sourceData = this->interpolator.sourceData;
  m_size = sourceData->frameBuffer.m_size;
  if ( !m_size )
  {
    p_frameBuffer = &this->frameBuffer;
LABEL_22:
    p_m_size = &this->frameBuffer.m_size;
    goto LABEL_23;
  }
  v10 = clearAfterSec + timeStamp->sec;
  m_first = sourceData->frameBuffer.m_first;
  for ( i = 0; i < m_size; i = (unsigned int)(i + 1) )
  {
    v13 = i;
    if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)sourceData->frameBuffer.m_end - (char *)m_first) >> 5)) <= i )
      v13 = i
          - 0xAAAAAAAAAAAAAAABLL
          * (((char *)sourceData->frameBuffer.m_end - (char *)sourceData->frameBuffer.m_buff) >> 5);
    if ( m_first[v13].remoteTime.sec >= v10 )
      break;
  }
  p_frameBuffer = &this->frameBuffer;
  if ( !(_DWORD)i )
  {
    v6 = pv;
    goto LABEL_22;
  }
  v49 = timeStamp;
  p_m_size = &this->frameBuffer.m_size;
  v16 = 0;
  do
  {
    v17 = this->frameBuffer.m_first + 1;
    this->frameBuffer.m_first = v17;
    m_buff = this->frameBuffer.m_buff;
    m_end = this->frameBuffer.m_end;
    if ( v17 == m_end )
      this->frameBuffer.m_first = m_buff;
    v20 = *p_m_size - 1;
    v21 = p_m_size;
    *p_m_size = v20;
    v22 = 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_buff) >> 5);
    while ( v22 / 3 >= v20 )
    {
      v22 >>= 1;
      m_min_capacity = this->frameBuffer.m_capacity_ctrl.m_min_capacity;
      if ( v22 <= m_min_capacity )
        goto LABEL_16;
    }
    m_min_capacity = v22;
LABEL_16:
    m_capacity = m_min_capacity << (v20 + m_min_capacity / 5 >= m_min_capacity);
    if ( m_capacity > this->frameBuffer.m_capacity_ctrl.m_capacity )
      m_capacity = this->frameBuffer.m_capacity_ctrl.m_capacity;
    boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::set_capacity(
      &this->frameBuffer,
      m_capacity);
    ++v16;
    p_m_size = v21;
  }
  while ( v16 != (_DWORD)i );
  timeStamp = v49;
  v6 = pv;
  p_frameBuffer = &this->frameBuffer;
LABEL_23:
  v25 = *p_m_size;
  v46 = (boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *)p_m_size;
  if ( *p_m_size == dword_2868C60 )
  {
    v26 = this->frameBuffer.m_end;
    v27 = this->frameBuffer.m_first + 1;
    this->frameBuffer.m_first = v27;
    v28 = p_frameBuffer->m_buff;
    if ( v27 == v26 )
      this->frameBuffer.m_first = v28;
    p_m_end = &this->frameBuffer.m_end;
    v30 = v25 - 1;
    this->frameBuffer.m_size = v30;
    v31 = 0xAAAAAAAAAAAAAAABLL * (((char *)v26 - (char *)v28) >> 5);
    while ( v31 / 3 >= v30 )
    {
      v31 >>= 1;
      v32 = this->frameBuffer.m_capacity_ctrl.m_min_capacity;
      if ( v31 <= v32 )
        goto LABEL_32;
    }
    v32 = v31;
LABEL_32:
    v33 = v32 << (v30 + v32 / 5 >= v32);
    if ( v33 > this->frameBuffer.m_capacity_ctrl.m_capacity )
      v33 = this->frameBuffer.m_capacity_ctrl.m_capacity;
    boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::set_capacity(
      p_frameBuffer,
      v33);
    v25 = this->frameBuffer.m_size;
  }
  else
  {
    p_m_end = &this->frameBuffer.m_end;
  }
  v52 = *(_OWORD *)&v6->position.rotation.elt[2][2];
  v51 = *(_OWORD *)&v6->position.rotation.elt[1][1];
  v50 = *(_OWORD *)&v6->position.rotation.elt[0][0];
  *(float *)&v48[8] = v6->velocity.linear.z;
  *(_QWORD *)v48 = *(_QWORD *)&v6->velocity.linear.x;
  *(float *)&v48[20] = v6->velocity.rotational.z;
  *(_QWORD *)&v48[12] = *(_QWORD *)&v6->velocity.rotational.x;
  sec = timeStamp->sec;
  v35 = v25 + 1;
  v36 = *p_m_end;
  v37 = p_frameBuffer->m_buff;
  v38 = (char *)*p_m_end - (char *)p_frameBuffer->m_buff;
  v39 = 0xAAAAAAAAAAAAAAABLL * (v38 >> 5);
  if ( v25 + 1 > v39 )
  {
    if ( !v38 )
      v39 = 1;
    do
    {
      v40 = v39;
      v39 *= 2LL;
    }
    while ( v35 > v40 );
    v41 = v40 << (v35 + v40 / 5 >= v40);
    if ( v41 > this->frameBuffer.m_capacity_ctrl.m_capacity )
      v41 = this->frameBuffer.m_capacity_ctrl.m_capacity;
    boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::set_capacity(
      p_frameBuffer,
      v41);
    v36 = *p_m_end;
    v37 = p_frameBuffer->m_buff;
    v25 = (boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type)v46->m_buff;
    v38 = (char *)*p_m_end - (char *)p_frameBuffer->m_buff;
    v39 = 0xAAAAAAAAAAAAAAABLL * (v38 >> 5);
  }
  if ( v39 == v25 )
  {
    if ( v38 )
    {
      v42 = this->frameBuffer.m_first;
      if ( v42 == v37 )
      {
        this->frameBuffer.m_first = v36;
        v42 = v36;
      }
      this->frameBuffer.m_first = v42 - 1;
      v42[-1].pendingSend = 0;
      v42[-1].replicationRootGuid = (RBX::Guid)0xFFFFFFFFLL;
      LODWORD(v42[-1].pv.position.rotation.elt[2][2]) = v52;
      *(_OWORD *)&v42[-1].pv.position.rotation.elt[1][1] = v51;
      *(_OWORD *)&v42[-1].pv.position.rotation.elt[0][0] = v50;
      v42[-1].pv.position.translation.z = *((float *)&v52 + 3);
      *(_QWORD *)&v42[-1].pv.position.translation.x = *(_QWORD *)((char *)&v52 + 4);
      *(_QWORD *)&v42[-1].pv.velocity.rotational.y = *(_QWORD *)&v48[16];
      *(_OWORD *)&v42[-1].pv.velocity.linear.x = *(_OWORD *)v48;
      v42[-1].remoteTime.sec = sec;
      this->frameBuffer.m_last = this->frameBuffer.m_first;
    }
  }
  else
  {
    v43 = this->frameBuffer.m_first;
    if ( v43 == v37 )
    {
      this->frameBuffer.m_first = v36;
      v43 = v36;
    }
    this->frameBuffer.m_first = v43 - 1;
    v43[-1].pendingSend = 0;
    *(&v43[-1].pendingSend + 3) = v45;
    *(_WORD *)(&v43[-1].pendingSend + 1) = v44;
    v43[-1].replicationRootGuid = (RBX::Guid)0xFFFFFFFFLL;
    *(_OWORD *)&v43[-1].pv.position.rotation.elt[2][2] = v52;
    *(_OWORD *)&v43[-1].pv.position.rotation.elt[1][1] = v51;
    *(_OWORD *)&v43[-1].pv.position.rotation.elt[0][0] = v50;
    v43[-1].pv.velocity.linear.z = *(float *)&v48[8];
    *(_QWORD *)&v43[-1].pv.velocity.linear.x = *(_QWORD *)v48;
    v43[-1].pv.velocity.rotational.z = *(float *)&v48[20];
    *(_QWORD *)&v43[-1].pv.velocity.rotational.x = *(_QWORD *)&v48[12];
    v43[-1].remoteTime.sec = sec;
    ++this->frameBuffer.m_size;
  }
}


// Address: 0x1e17170 | Name: _ZNK3RBX18NetworkPhysicsData12Interpolator19getTargetFrameUpperENS_10RemoteTimeE
signed __int64 __fastcall RBX::NetworkPhysicsData::Interpolator::getTargetFrameUpper(
        const RBX::NetworkPhysicsData::Interpolator *this,
        RBX::RemoteTime targetTime)
{
  RBX::NetworkPhysicsData *sourceData; // r10
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // r11
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // rdi
  signed __int64 result; // rax
  signed __int64 v6; // rcx

  sourceData = this->sourceData;
  m_size = sourceData->frameBuffer.m_size;
  if ( !m_size )
    return 0;
  m_first = sourceData->frameBuffer.m_first;
  for ( result = 0; result < m_size; result = (unsigned int)(result + 1) )
  {
    v6 = result;
    if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)sourceData->frameBuffer.m_end - (char *)m_first) >> 5)) <= result )
      v6 = result
         - 0xAAAAAAAAAAAAAAABLL
         * (((char *)sourceData->frameBuffer.m_end - (char *)sourceData->frameBuffer.m_buff) >> 5);
    if ( m_first[v6].remoteTime.sec >= targetTime.sec )
      break;
  }
  return result;
}


// Address: 0x1e17290 | Name: _ZN3RBX18NetworkPhysicsData33checkRecentlyRedundantMovingFrameERKNS_2PVEd
bool __fastcall RBX::NetworkPhysicsData::checkRecentlyRedundantMovingFrame(
        RBX::NetworkPhysicsData_0 *this,
        const RBX::PV *pv,
        double a3,
        double deltaTime)
{
  RBX::NetworkPhysicsData::NetworkFrame *m_last; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // rcx
  RBX::NetworkPhysicsData::NetworkFrame *v7; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_end; // rdx
  float v9; // xmm1_4
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  float v12; // xmm1_4
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  __m128d v16; // xmm0
  unsigned __int64 v17; // [rsp+0h] [rbp-28h]
  double v18; // [rsp+8h] [rbp-20h]

  if ( !this->frameBuffer.m_size )
    return 0;
  m_last = this->frameBuffer.m_last;
  if ( m_last == this->frameBuffer.m_buff )
    m_last = this->frameBuffer.m_end;
  if ( !G3D::CoordinateFrame::fuzzyEq(&pv->position, &m_last[-1].pv.position) )
    return 0;
  m_buff = this->frameBuffer.m_buff;
  v7 = this->frameBuffer.m_last;
  m_end = v7;
  if ( v7 == m_buff )
    m_end = this->frameBuffer.m_end;
  v9 = pv->velocity.linear.y - m_end[-1].pv.velocity.linear.y;
  v10 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(pv->velocity.linear.x), (__m128)LODWORD(pv->velocity.linear.z)),
          _mm_unpacklo_ps(
            (__m128)LODWORD(m_end[-1].pv.velocity.linear.x),
            (__m128)LODWORD(m_end[-1].pv.velocity.linear.z)));
  v11 = _mm_mul_ps(v10, v10);
  v12 = (float)(v9 * v9) + v11.m128_f32[0];
  v13 = _mm_shuffle_ps(v11, v11, 229);
  v13.m128_f32[0] = v13.m128_f32[0] + v12;
  if ( v13.m128_f32[0] == 0.0 )
  {
    if ( v7 != m_buff )
      goto LABEL_10;
    goto LABEL_9;
  }
  v16 = (__m128d)_mm_and_ps(v13, (__m128)xmmword_3E5B40);
  v18 = *(float *)v16.m128d_f64;
  *(double *)&v17 = *(float *)v16.m128d_f64 + 1.0;
  v16.m128d_f64[0] = G3D::inf();
  v16.m128d_f64[0] = _mm_cmpeq_sd(v16, (__m128d)v17).m128d_f64[0];
  if ( COERCE_DOUBLE(
         *(_QWORD *)&v16.m128d_f64[0] & 0x3EE4F8B580000000LL
       | ~*(_QWORD *)&v16.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v17 * 0.000009999999747378752)) < v18 )
    return 0;
  v7 = this->frameBuffer.m_last;
  if ( v7 == this->frameBuffer.m_buff )
LABEL_9:
    v7 = this->frameBuffer.m_end;
LABEL_10:
  v14 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&v7[-1].pv.velocity.linear.y,
          (__m128)*(unsigned __int64 *)&v7[-1].pv.velocity.linear.y);
  if ( (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
             + (float)((float)(v7[-1].pv.velocity.linear.x * v7[-1].pv.velocity.linear.x) + v14.m128_f32[0])) > 1.0e-12 )
    return (float)((float)dword_2868C30 * RBX::Constants::uiDt()) > a3;
  return 0;
}


// Address: 0x1e17400 | Name: _ZN3RBX18NetworkPhysicsData22sampleAvgFrameIntervalEf
void __fastcall RBX::NetworkPhysicsData::sampleAvgFrameInterval(
        RBX::NetworkPhysicsData_0 *this,
        float a2,
        float sample)
{
  this->avgFrameInterval = (float)(fminf((float)dword_2868C20 / 1000.0, a2) * 0.1)
                         + (float)(this->avgFrameInterval * 0.89999998);
}


// Address: 0x1e17440 | Name: _ZN3RBX18NetworkPhysicsData16putFrameInBufferEPNS_9PrimitiveERKNS_2PVERKNS_10RemoteTimeEbNS_4GuidE
void __fastcall RBX::NetworkPhysicsData::putFrameInBuffer(
        RBX::NetworkPhysicsData_0 *this,
        RBX::Primitive *prim,
        const RBX::PV *pv,
        const RBX::RemoteTime *timeStamp,
        bool isRealNetReceived,
        RBX::Guid rootRepGuid)
{
  int index; // esi
  double sec; // r13
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // rdi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // r9
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_last; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_end; // rbp
  double v15; // xmm0_8
  __int128 v16; // xmm0
  float v17; // xmm0_4
  RBX::NetworkPhysicsData::NetworkFrame *v18; // rdx
  RBX::NetworkPhysicsData::NetworkFrame *v19; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v20; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v21; // rdi
  unsigned __int64 v22; // rcx
  unsigned __int64 m_min_capacity; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::capacity_type m_capacity; // rsi
  RBX::NetworkPhysicsData *sourceData; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v26; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // rsi
  signed __int64 i; // r14
  signed __int64 v29; // rbp
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v30; // rdi
  RBX::NetworkPhysicsData::NetworkFrame *v31; // rdx
  RBX::NetworkPhysicsData::NetworkFrame *v32; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v33; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v34; // rdi
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::capacity_type v37; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer *p_m_end; // rbp
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v39; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v40; // rdi
  signed __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::capacity_type v44; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v45; // rax
  RBX::NetworkPhysicsData::NetworkFrame *v46; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v47; // rcx
  RBX::NetworkPhysicsData::NetworkFrame *v48; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v49; // rax
  RBX::Time v50; // xmm0_8
  RBX::RemoteTime v51; // xmm0_8
  RBX::NetworkPhysicsData *v52; // rax
  double v53; // xmm0_8
  float avgFrameInterval; // xmm1_4
  double v55; // xmm2_8
  const RBX::PV *v56; // rax
  __int128 v57; // xmm0
  __int16 v59; // [rsp+Dh] [rbp-ABh]
  bool v60; // [rsp+Fh] [rbp-A9h]
  RBX::Velocity velocity; // [rsp+10h] [rbp-A8h]
  int v62; // [rsp+38h] [rbp-80h]
  RBX::CoordinateFrame position; // [rsp+40h] [rbp-78h]
  RBX::Guid v64; // [rsp+78h] [rbp-40h]
  RBX::Time now; // [rsp+80h] [rbp-38h] BYREF

  this->movedByInterpolator = 1;
  index = rootRepGuid.index;
  position = pv->position;
  velocity = pv->velocity;
  sec = timeStamp->sec;
  if ( isRealNetReceived )
  {
    this->lastReceivedFrame.pendingSend = isRealNetReceived;
    this->lastReceivedFrame.replicationRootGuid = rootRepGuid;
    this->lastReceivedFrame.pv.position = position;
    this->lastReceivedFrame.pv.velocity = velocity;
    this->lastReceivedFrame.remoteTime.sec = sec;
    this->lastReceivedFrameInitialized = 1;
  }
  m_size = this->frameBuffer.m_size;
  if ( (int)m_size > 0 )
  {
    m_buff = this->frameBuffer.m_buff;
    m_last = this->frameBuffer.m_last;
    m_end = m_last;
    if ( m_last == m_buff )
      m_end = this->frameBuffer.m_end;
    v15 = timeStamp->sec - m_end[-1].remoteTime.sec;
    if ( v15 < 0.0 )
      return;
    if ( v15 == 0.0 )
    {
      if ( m_last == m_buff )
        m_last = this->frameBuffer.m_end;
      m_last[-1].pv.position.rotation.elt[2][2] = pv->position.rotation.elt[2][2];
      v16 = *(_OWORD *)&pv->position.rotation.elt[0][0];
      *(_OWORD *)&m_last[-1].pv.position.rotation.elt[1][1] = *(_OWORD *)&pv->position.rotation.elt[1][1];
      *(_OWORD *)&m_last[-1].pv.position.rotation.elt[0][0] = v16;
      m_last[-1].pv.position.translation = pv->position.translation;
      m_last[-1].pv.velocity = pv->velocity;
      return;
    }
    if ( isRealNetReceived )
    {
      v17 = v15;
      this->avgFrameInterval = (float)(fminf((float)dword_2868C20 / 1000.0, v17) * 0.1)
                             + (float)(this->avgFrameInterval * 0.89999998);
    }
  }
  v62 = index;
  if ( m_size == dword_2868C60 )
  {
    v18 = this->frameBuffer.m_first + 1;
    this->frameBuffer.m_first = v18;
    v19 = this->frameBuffer.m_buff;
    v20 = this->frameBuffer.m_end;
    if ( v18 == v20 )
      this->frameBuffer.m_first = v19;
    v21 = m_size - 1;
    this->frameBuffer.m_size = v21;
    v22 = 0xAAAAAAAAAAAAAAABLL * (((char *)v20 - (char *)v19) >> 5);
    while ( v22 / 3 >= v21 )
    {
      v22 >>= 1;
      m_min_capacity = this->frameBuffer.m_capacity_ctrl.m_min_capacity;
      if ( v22 <= m_min_capacity )
        goto LABEL_21;
    }
    m_min_capacity = v22;
LABEL_21:
    m_capacity = m_min_capacity << (v21 + m_min_capacity / 5 >= m_min_capacity);
    if ( m_capacity > this->frameBuffer.m_capacity_ctrl.m_capacity )
      m_capacity = this->frameBuffer.m_capacity_ctrl.m_capacity;
    boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::set_capacity(
      &this->frameBuffer,
      m_capacity);
  }
  v64 = rootRepGuid;
  sourceData = this->interpolator.sourceData;
  v26 = sourceData->frameBuffer.m_size;
  if ( v26 )
  {
    m_first = sourceData->frameBuffer.m_first;
    for ( i = 0; i < v26; i = (unsigned int)(i + 1) )
    {
      v29 = i;
      if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)sourceData->frameBuffer.m_end - (char *)m_first) >> 5)) <= i )
        v29 = i
            - 0xAAAAAAAAAAAAAAABLL
            * (((char *)sourceData->frameBuffer.m_end - (char *)sourceData->frameBuffer.m_buff) >> 5);
      if ( m_first[v29].remoteTime.sec >= this->interpolator.prevFrame.remoteTime.sec )
        break;
    }
    if ( (int)i > dword_2868CE0 )
    {
      do
      {
LABEL_31:
        v30 = this->frameBuffer.m_size;
        if ( !v30 )
          break;
        v31 = this->frameBuffer.m_first + 1;
        this->frameBuffer.m_first = v31;
        v32 = this->frameBuffer.m_buff;
        v33 = this->frameBuffer.m_end;
        if ( v31 == v33 )
          this->frameBuffer.m_first = v32;
        v34 = v30 - 1;
        this->frameBuffer.m_size = v34;
        v35 = 0xAAAAAAAAAAAAAAABLL * (((char *)v33 - (char *)v32) >> 5);
        while ( v35 / 3 >= v34 )
        {
          v35 >>= 1;
          v36 = this->frameBuffer.m_capacity_ctrl.m_min_capacity;
          if ( v35 <= v36 )
            goto LABEL_39;
        }
        v36 = v35;
LABEL_39:
        v37 = v36 << (v34 + v36 / 5 >= v36);
        if ( v37 > this->frameBuffer.m_capacity_ctrl.m_capacity )
          v37 = this->frameBuffer.m_capacity_ctrl.m_capacity;
        boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::set_capacity(
          &this->frameBuffer,
          v37);
        LODWORD(i) = i - 1;
      }
      while ( (int)i > dword_2868CE0 );
      p_m_end = &this->frameBuffer.m_end;
      goto LABEL_45;
    }
  }
  else
  {
    LODWORD(i) = 0;
    if ( dword_2868CE0 < 0 )
      goto LABEL_31;
  }
  p_m_end = &this->frameBuffer.m_end;
LABEL_45:
  v39 = this->frameBuffer.m_size;
  v40 = v39 + 1;
  v41 = (char *)*p_m_end - (char *)this->frameBuffer.m_buff;
  v42 = 0xAAAAAAAAAAAAAAABLL * (v41 >> 5);
  if ( v39 + 1 > v42 )
  {
    if ( !v41 )
      v42 = 1;
    do
    {
      v43 = v42;
      v42 *= 2LL;
    }
    while ( v40 > v43 );
    v44 = v43 << (v40 + v43 / 5 >= v43);
    if ( v44 > this->frameBuffer.m_capacity_ctrl.m_capacity )
      v44 = this->frameBuffer.m_capacity_ctrl.m_capacity;
    boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::set_capacity(
      &this->frameBuffer,
      v44);
    v39 = this->frameBuffer.m_size;
    v41 = (char *)*p_m_end - (char *)this->frameBuffer.m_buff;
    v42 = 0xAAAAAAAAAAAAAAABLL * (v41 >> 5);
  }
  if ( v42 == v39 )
  {
    if ( v41 )
    {
      v45 = this->frameBuffer.m_last;
      v45->pendingSend = isRealNetReceived;
      v45->replicationRootGuid.scope.peerId.peerId = v64.scope.peerId.peerId;
      v45->replicationRootGuid.index = v62;
      v45->pv.position = position;
      v45->pv.velocity = velocity;
      v45->remoteTime.sec = sec;
      v46 = this->frameBuffer.m_last + 1;
      this->frameBuffer.m_last = v46;
      if ( v46 == this->frameBuffer.m_end )
      {
        v46 = this->frameBuffer.m_buff;
        this->frameBuffer.m_last = v46;
      }
      this->frameBuffer.m_first = v46;
      v39 = this->frameBuffer.m_size;
    }
    if ( v39 != 1 )
      return;
LABEL_62:
    v50.sec = RBX::Primitive::getLastEngineFrameTimestamp().sec;
    now.sec = v50.sec;
    if ( stru_2AAF930.value )
    {
      v51.sec = RBX::NetworkPhysicsData::Interpolator::computeInterpolationAwareTargetTime(&this->interpolator, &now).sec;
    }
    else
    {
      v52 = this->interpolator.sourceData;
      v53 = v50.sec - v52->localToRemoteTimeOffset;
      avgFrameInterval = v52->avgFrameInterval;
      v55 = 0.0;
      if ( avgFrameInterval >= 0.000001 )
        v55 = (float)(avgFrameInterval * (float)((float)dword_2868C70 / 10.0));
      v51.sec = v53 - v55;
    }
    this->interpolator.prevFrame.remoteTime.sec = v51.sec;
    v56 = RBX::Primitive::getPV(prim);
    this->interpolator.prevFrame.pv.position.rotation.elt[2][2] = v56->position.rotation.elt[2][2];
    v57 = *(_OWORD *)&v56->position.rotation.elt[0][0];
    *(_OWORD *)&this->interpolator.prevFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&v56->position.rotation.elt[1][1];
    *(_OWORD *)&this->interpolator.prevFrame.pv.position.rotation.elt[0][0] = v57;
    this->interpolator.prevFrame.pv.position.translation = v56->position.translation;
    this->interpolator.prevFrame.pv.velocity = v56->velocity;
    return;
  }
  v47 = this->frameBuffer.m_last;
  v47->pendingSend = isRealNetReceived;
  *(&v47->pendingSend + 3) = v60;
  *(_WORD *)(&v47->pendingSend + 1) = v59;
  v47->replicationRootGuid = v64;
  v47->pv.position = position;
  v47->pv.velocity = velocity;
  v47->remoteTime.sec = sec;
  v48 = this->frameBuffer.m_last + 1;
  this->frameBuffer.m_last = v48;
  if ( v48 == this->frameBuffer.m_end )
    this->frameBuffer.m_last = this->frameBuffer.m_buff;
  v49 = this->frameBuffer.m_size + 1;
  this->frameBuffer.m_size = v49;
  if ( v49 == 1 )
    goto LABEL_62;
}


// Address: 0x1e17ae0 | Name: _ZN3RBX18NetworkPhysicsData34checkNetworkPhysicsDataBufferClearEPNS_9PrimitiveE
void __fastcall RBX::NetworkPhysicsData::checkNetworkPhysicsDataBufferClear(RBX::Primitive *prim)
{
  unsigned __int64 v1; // r8
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rax
  boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::iterator last; // [rsp+8h] [rbp-30h] BYREF
  _QWORD first[2]; // [rsp+18h] [rbp-20h] BYREF
  char v7; // [rsp+28h] [rbp-10h] BYREF

  v2 = *((_QWORD *)prim + 16);
  if ( *(_QWORD *)(v2 + 64) && *((_BYTE *)prim + 597) )
  {
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 == *(_QWORD *)(v2 + 32) )
      v3 = *(_QWORD *)(v2 + 40);
    if ( *(double *)(v2 + 360) >= *(double *)(v3 - 8) )
    {
      v4 = *(_QWORD *)(v2 + 48);
      first[0] = v2 + 32;
      first[1] = v4;
      last.m_buff = (const boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *)(v2 + 32);
      last.m_it = 0;
      boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::erase(
        (boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *)&v7,
        (boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::iterator)__PAIR128__(first, v2 + 32),
        (boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::iterator)__PAIR128__(v1, &last));
    }
  }
}


// Address: 0x1e17be0 | Name: _ZN3RBX18NetworkPhysicsData12InterpolatorD2Ev
void __fastcall RBX::NetworkPhysicsData::Interpolator::~Interpolator(RBX::NetworkPhysicsData::Interpolator *this)
{
  this->sourceData = 0;
}


// Address: 0x1e17ca0 | Name: _ZNK3RBX18NetworkPhysicsData22hasInterpolationFramesEv
bool __fastcall RBX::NetworkPhysicsData::hasInterpolationFrames(const RBX::NetworkPhysicsData_0 *this)
{
  return this->frameBuffer.m_size != 0;
}


// Address: 0x1e17cb0 | Name: _ZNK3RBX18NetworkPhysicsData12Interpolator20getDesiredFrameDelayEv
float __fastcall RBX::NetworkPhysicsData::Interpolator::getDesiredFrameDelay(
        const RBX::NetworkPhysicsData::Interpolator *this)
{
  float avgFrameInterval; // xmm1_4
  float result; // xmm0_4

  avgFrameInterval = this->sourceData->avgFrameInterval;
  result = 0.0;
  if ( avgFrameInterval >= 0.000001 )
    return avgFrameInterval * (float)((float)dword_2868C70 / 10.0);
  return result;
}


// Address: 0x1e17cf0 | Name: _ZNK3RBX18NetworkPhysicsData12Interpolator35computeInterpolationAwareTargetTimeERKNS_4TimeE
RBX::RemoteTime __fastcall RBX::NetworkPhysicsData::Interpolator::computeInterpolationAwareTargetTime(
        const RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::Time *now)
{
  RBX::NetworkPhysicsData *sourceData; // rax
  double sec; // xmm5_8
  float avgFrameInterval; // xmm1_4
  double v5; // xmm2_8
  RBX::RemoteTime result; // xmm0_8
  double v7; // xmm2_8
  double v8; // xmm4_8
  RBX::NetworkPhysicsData *v9; // rax
  float v10; // xmm1_4
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // rdx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_last; // rcx
  int v13; // eax
  double v14; // [rsp+10h] [rbp-18h]

  sourceData = this->sourceData;
  sec = now->sec;
  avgFrameInterval = sourceData->avgFrameInterval;
  v5 = 0.0;
  if ( avgFrameInterval >= 0.000001 )
    v5 = (float)(avgFrameInterval * (float)((float)dword_2868C70 / 10.0));
  result.sec = now->sec - sourceData->localToRemoteTimeOffset - v5;
  if ( this->prevFrame.remoteTime.sec != 0.0 )
  {
    v7 = this->prevUpdateTime.sec;
    if ( v7 != 0.0 )
    {
      if ( !(_BYTE)byte_2AAFB30 )
      {
        v14 = now->sec;
        v13 = __cxa_guard_acquire(&byte_2AAFB30);
        sec = v14;
        if ( v13 )
        {
          flt_2AAFB28 = (float)dword_2868C50 / 100.0;
          __cxa_guard_release(&byte_2AAFB30);
          sec = v14;
        }
      }
      v8 = this->prevFrame.remoteTime.sec;
      v9 = this->sourceData;
      if ( v9->frameBuffer.m_size )
      {
        v10 = sec - v7;
        result.sec = result.sec * flt_2AAFB28 + (float)(1.0 - flt_2AAFB28) * (v10 + v8);
        m_buff = v9->frameBuffer.m_buff;
        m_last = v9->frameBuffer.m_last;
        if ( m_last == m_buff )
        {
          if ( result.sec > v9->frameBuffer.m_end[-1].remoteTime.sec )
            goto LABEL_9;
        }
        else if ( result.sec > m_last[-1].remoteTime.sec )
        {
LABEL_9:
          if ( m_last == m_buff )
            m_last = v9->frameBuffer.m_end;
          return m_last[-1].remoteTime;
        }
        if ( v8 <= result.sec )
          return result;
      }
      return this->prevFrame.remoteTime;
    }
  }
  return result;
}


// Address: 0x1e17e80 | Name: _ZNK3RBX18NetworkPhysicsData12Interpolator31computeNetworkDesiredTargetTimeERKNS_4TimeE
RBX::RemoteTime __fastcall RBX::NetworkPhysicsData::Interpolator::computeNetworkDesiredTargetTime(
        const RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::Time *now)
{
  RBX::NetworkPhysicsData *sourceData; // rax
  float avgFrameInterval; // xmm1_4
  double v4; // xmm2_8
  RBX::RemoteTime result; // xmm0_8

  sourceData = this->sourceData;
  avgFrameInterval = sourceData->avgFrameInterval;
  v4 = 0.0;
  if ( avgFrameInterval >= 0.000001 )
    v4 = (float)(avgFrameInterval * (float)((float)dword_2868C70 / 10.0));
  result.sec = now->sec - sourceData->localToRemoteTimeOffset - v4;
  return result;
}


// Address: 0x1e17ed0 | Name: _ZNK3RBX18NetworkPhysicsData17findMatchingFrameERKNS0_12NetworkFrameE
const RBX::NetworkPhysicsData::NetworkFrame *__fastcall RBX::NetworkPhysicsData::findMatchingFrame(
        const RBX::NetworkPhysicsData_0 *this,
        const RBX::NetworkPhysicsData::NetworkFrame *other)
{
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // rax
  double sec; // xmm0_8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // rdx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_last; // rsi
  signed __int64 v8; // r11
  __int64 v9; // r9
  unsigned int v10; // edx
  __int64 v11; // r9
  signed __int64 v12; // rdi
  unsigned __int64 v13; // rsi

  m_size = this->frameBuffer.m_size;
  if ( m_size < 2 )
    return 0;
  m_first = this->frameBuffer.m_first;
  sec = other->remoteTime.sec;
  if ( m_first->remoteTime.sec > sec )
    return 0;
  m_buff = this->frameBuffer.m_buff;
  m_last = this->frameBuffer.m_last;
  if ( m_last != m_buff )
  {
    if ( sec <= m_last[-1].remoteTime.sec )
      goto LABEL_7;
    return 0;
  }
  if ( sec > this->frameBuffer.m_end[-1].remoteTime.sec )
    return 0;
LABEL_7:
  v8 = 0xAAAAAAAAAAAAAAABLL * (((char *)this->frameBuffer.m_end - (char *)m_first) >> 5);
  v9 = (char *)this->frameBuffer.m_end - (char *)m_buff;
  v10 = 1;
  v11 = v9 >> 5;
  v12 = 0;
  while ( 1 )
  {
    v13 = v8 <= v12 ? 0xAAAAAAAAAAAAAAABLL * v11 : 0LL;
    if ( m_first[v12 - v13].remoteTime.sec == sec )
      break;
    v12 = v10++;
    if ( m_size <= v12 )
      return 0;
  }
  if ( v8 <= v12 )
    v12 -= 0xAAAAAAAAAAAAAAABLL * v11;
  return &m_first[v12];
}


// Address: 0x1e17fb0 | Name: _ZN3RBX22preComputeRotationDataEPNS_18NetworkPhysicsData32PreComputedMechInterpolationDataE
void __fastcall RBX::preComputeRotationData(RBX::NetworkPhysicsData::PreComputedMechInterpolationData *cachedOut)
{
  __int128 v1; // xmm0
  float rfRadians; // [rsp+4h] [rbp-74h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+8h] [rbp-70h] BYREF
  G3D::Matrix3 v4; // [rsp+30h] [rbp-48h] BYREF

  G3D::Matrix3::inverse(&rkMatrix, 0.000001);
  G3D::Matrix3::operator*(&v4, &cachedOut->goalFrame.pv.position.rotation, &rkMatrix);
  *(_QWORD *)&rkMatrix.elt[0][0] = 0;
  rkMatrix.elt[0][2] = 0.0;
  G3D::Matrix3::toAxisAngle(&v4, (G3D::Vector3 *)&rkMatrix, &rfRadians);
  cachedOut->deltaRotMatrix.elt[2][2] = v4.elt[2][2];
  v1 = *(_OWORD *)&v4.elt[0][0];
  *(_OWORD *)&cachedOut->deltaRotMatrix.elt[1][1] = *(_OWORD *)&v4.elt[1][1];
  *(_OWORD *)&cachedOut->deltaRotMatrix.elt[0][0] = v1;
  cachedOut->deltaRotAxisAngle = *(RBX::Vector3 *)&rkMatrix.elt[0][0];
  cachedOut->deltaRotAxisRad = rfRadians;
}


// Address: 0x1e18050 | Name: _ZN3RBX18NetworkPhysicsData34preComputeRemoteBasisToRemoteBasisERNS_26RecursiveInterpolationDataEPNS_9PrimitiveES4_RKNS_10RemoteTimeERKNS0_12NetworkFrameESA_
void __fastcall RBX::NetworkPhysicsData::preComputeRemoteBasisToRemoteBasis(
        RBX::NetworkPhysicsData_0 *this,
        RBX::RecursiveInterpolationData *recursiveData,
        RBX::Primitive *startInterpolationRoot,
        RBX::Primitive *goalInterpolationRoot,
        const RBX::RemoteTime *targetTime,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *goalFrame)
{
  const RBX::NetworkPhysicsData::NetworkFrame *v10; // rbx
  __int64 v11; // r14
  _QWORD *v12; // rcx
  RBX::RemoteTime *p_remoteTime; // r8
  __int64 v14; // rax
  double sec; // xmm0_8
  RBX::RemoteTime *v16; // r15
  __int64 v17; // rax
  RBX::RemoteTime *v18; // r15
  __int64 v19; // rax
  const RBX::PV *v20; // rax
  const RBX::PV *v21; // rbp
  float v22; // xmm7_4
  float y; // xmm1_4
  float v24; // xmm3_4
  float v25; // xmm6_4
  float z; // xmm8_4
  float x; // xmm11_4
  float v28; // xmm5_4
  float v29; // xmm3_4
  float v30; // xmm0_4
  __m128 v31; // xmm6
  __m128 v32; // xmm7
  __m128 v33; // xmm4
  __m128 v34; // xmm1
  __m128 v35; // xmm12
  __m128 v36; // xmm9
  __m128 v37; // xmm10
  __m128 v38; // xmm3
  float v39; // xmm5_4
  float v40; // xmm0_4
  __m128 v41; // xmm2
  __m128 v42; // xmm4
  __m128 v43; // xmm4
  float v44; // xmm0_4
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v45; // rax
  __int128 v46; // xmm2
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v47; // rax
  __int128 v48; // xmm0
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v49; // rbp
  __int128 v50; // xmm0
  float v51; // eax
  _QWORD *v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rcx
  RBX::RemoteTime *v55; // rdx
  __int64 v56; // rax
  _QWORD *v57; // rax
  RBX::NetworkPhysicsData::Interpolator *v58; // r14
  unsigned __int64 v59; // rcx
  __int64 v60; // rsi
  signed __int64 i; // r9
  signed __int64 v62; // rbx
  const RBX::PV *PV; // rax
  _QWORD *v64; // rax
  unsigned __int64 v65; // rcx
  __int64 v66; // rdi
  signed __int64 k; // r9
  signed __int64 v68; // rbx
  const RBX::PV *v69; // rax
  _QWORD *v70; // r11
  unsigned __int64 v71; // rcx
  const RBX::NetworkPhysicsData::NetworkFrame *v72; // r13
  __int64 v73; // rdi
  signed __int64 m; // r9
  signed __int64 v75; // rbx
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v76; // rax
  __int128 v77; // xmm0
  __m128 v78; // xmm5
  __m128 v79; // xmm3
  __m128 v80; // xmm6
  __m128 v81; // xmm1
  __m128 v82; // xmm2
  __m128 v83; // xmm6
  __m128 v84; // xmm7
  __m128 v85; // xmm7
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v86; // rax
  __int128 v87; // xmm3
  __m128 v88; // xmm6
  __m128 v89; // xmm7
  __m128 v90; // xmm4
  __m128 v91; // xmm1
  __m128 v92; // xmm3
  __m128 v93; // xmm2
  __m128 v94; // xmm4
  __m128 v95; // xmm4
  float v96; // xmm0_4
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v97; // rax
  __int128 v98; // xmm2
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v99; // rax
  __int128 v100; // xmm0
  __int128 v101; // xmm0
  _QWORD *v102; // r11
  unsigned __int64 v103; // rcx
  __int64 v104; // rax
  signed __int64 j; // r9
  signed __int64 v106; // rbx
  __m128 y_low; // xmm6
  __m128 x_low; // xmm7
  __m128 v109; // xmm4
  __m128 z_low; // xmm1
  __m128 v111; // xmm3
  __m128 v112; // xmm2
  __m128 v113; // xmm4
  __m128 v114; // xmm4
  float v115; // xmm0_4
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *cachedRelativeData; // rax
  __int128 v117; // xmm2
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v118; // rax
  __int128 v119; // xmm0
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v120; // rbx
  __int128 v121; // xmm0
  double v123; // [rsp+10h] [rbp-1A8h]
  _QWORD *v124; // [rsp+18h] [rbp-1A0h]
  double v125; // [rsp+18h] [rbp-1A0h]
  double v127; // [rsp+20h] [rbp-198h]
  RBX::PV c; // [rsp+28h] [rbp-190h] BYREF
  G3D::CoordinateFrame rfRadians; // [rsp+70h] [rbp-148h] BYREF
  RBX::PV rkMatrix; // [rsp+A0h] [rbp-118h] BYREF
  RBX::RemoteTime *v131; // [rsp+E8h] [rbp-D0h]
  float v132; // [rsp+F4h] [rbp-C4h] BYREF
  RBX::PV basisPV; // [rsp+F8h] [rbp-C0h] BYREF
  G3D::CoordinateFrame v134; // [rsp+140h] [rbp-78h] BYREF
  double v135; // [rsp+178h] [rbp-40h]
  double v136; // [rsp+180h] [rbp-38h]

  v10 = goalFrame;
  this->cachedRelativeData->basisPrim = goalInterpolationRoot;
  v11 = *((_QWORD *)startInterpolationRoot + 16);
  v12 = (_QWORD *)*((_QWORD *)goalInterpolationRoot + 16);
  v124 = v12;
  if ( !v11 || !*(_QWORD *)(v11 + 64) )
    goto LABEL_6;
  p_remoteTime = &startFrame->remoteTime;
  v14 = *(_QWORD *)(v11 + 56);
  if ( v14 == *(_QWORD *)(v11 + 32) )
    v14 = *(_QWORD *)(v11 + 40);
  sec = p_remoteTime->sec;
  if ( *(double *)(v14 - 8) < p_remoteTime->sec || !v12 || sec < *(double *)(*(_QWORD *)(v11 + 48) + 88LL) || !v12[8] )
    goto LABEL_6;
  v55 = &goalFrame->remoteTime;
  v56 = v12[7];
  if ( v56 == v12[4] )
    v56 = v12[5];
  if ( *(double *)(v56 - 8) >= v55->sec && v55->sec >= *(double *)(v12[6] + 88LL) )
  {
    v131 = &goalFrame->remoteTime;
    v57 = *(_QWORD **)(v11 + 256);
    v58 = (RBX::NetworkPhysicsData::Interpolator *)(v11 + 248);
    v59 = v57[8];
    if ( v59 )
    {
      v60 = v57[6];
      for ( i = 0; i < v59; i = (unsigned int)(i + 1) )
      {
        v62 = i;
        if ( (__int64)(0xAAAAAAAAAAAAAAABLL * ((v57[5] - v60) >> 5)) <= i )
          v62 = i - 0xAAAAAAAAAAAAAAABLL * ((__int64)(v57[5] - v57[4]) >> 5);
        if ( *(double *)(v60 + 96 * v62 + 88) >= sec )
          break;
      }
    }
    else
    {
      LODWORD(i) = 0;
    }
    RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
      &basisPV,
      v58,
      recursiveData,
      startInterpolationRoot,
      p_remoteTime,
      i);
    RBX::PV::createWorldSpacePV(&c, &basisPV, &startFrame->pv);
    v102 = (_QWORD *)v124[32];
    v103 = v102[8];
    if ( v103 )
    {
      v104 = v102[6];
      for ( j = 0; j < v103; j = (unsigned int)(j + 1) )
      {
        v106 = j;
        if ( (__int64)(0xAAAAAAAAAAAAAAABLL * ((v102[5] - v104) >> 5)) <= j )
          v106 = j - 0xAAAAAAAAAAAAAAABLL * ((__int64)(v102[5] - v102[4]) >> 5);
        if ( *(double *)(v104 + 96 * v106 + 88) >= goalFrame->remoteTime.sec )
          break;
      }
    }
    else
    {
      LODWORD(j) = 0;
    }
    RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
      &rkMatrix,
      (RBX::NetworkPhysicsData::Interpolator *)(v124 + 31),
      recursiveData,
      goalInterpolationRoot,
      v131,
      j);
    G3D::CoordinateFrame::toObjectSpace(&rfRadians, &rkMatrix.position, &c.position);
    y_low = (__m128)LODWORD(c.velocity.rotational.y);
    y_low.m128_f32[0] = c.velocity.rotational.y - rkMatrix.velocity.rotational.y;
    x_low = (__m128)LODWORD(c.velocity.linear.x);
    x_low.m128_f32[0] = c.velocity.linear.x
                      - (float)((float)((float)(rkMatrix.velocity.rotational.y
                                              * (float)(c.position.translation.z - rkMatrix.position.translation.z))
                                      - (float)((float)(c.position.translation.y - rkMatrix.position.translation.y)
                                              * rkMatrix.velocity.rotational.z))
                              + rkMatrix.velocity.linear.x);
    v109 = (__m128)LODWORD(c.velocity.linear.y);
    v109.m128_f32[0] = c.velocity.linear.y
                     - (float)((float)((float)((float)(c.position.translation.x - rkMatrix.position.translation.x)
                                             * rkMatrix.velocity.rotational.z)
                                     - (float)((float)(c.position.translation.z - rkMatrix.position.translation.z)
                                             * rkMatrix.velocity.rotational.x))
                             + rkMatrix.velocity.linear.y);
    z_low = (__m128)LODWORD(c.velocity.linear.z);
    z_low.m128_f32[0] = c.velocity.linear.z
                      - (float)((float)((float)((float)(c.position.translation.y - rkMatrix.position.translation.y)
                                              * rkMatrix.velocity.rotational.x)
                                      - (float)((float)(c.position.translation.x - rkMatrix.position.translation.x)
                                              * rkMatrix.velocity.rotational.y))
                              + rkMatrix.velocity.linear.z);
    v111 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(z_low, z_low, 224),
               (__m128)*(unsigned __int64 *)&rkMatrix.position.rotation.elt[2][0]),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(v109, v109, 224),
                 (__m128)*(unsigned __int64 *)&rkMatrix.position.rotation.elt[1][0]),
               _mm_mul_ps(
                 _mm_shuffle_ps(x_low, x_low, 224),
                 (__m128)*(unsigned __int64 *)&rkMatrix.position.rotation.elt[0][0])));
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * rkMatrix.position.rotation.elt[2][2])
                      + (float)((float)(v109.m128_f32[0] * rkMatrix.position.rotation.elt[1][2])
                              + (float)(x_low.m128_f32[0] * rkMatrix.position.rotation.elt[0][2]));
    v112 = (__m128)LODWORD(c.velocity.rotational.x);
    v112.m128_f32[0] = c.velocity.rotational.x - rkMatrix.velocity.rotational.x;
    v113 = (__m128)LODWORD(c.velocity.rotational.z);
    v113.m128_f32[0] = c.velocity.rotational.z - rkMatrix.velocity.rotational.z;
    v114 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v113, v113, 224),
               (__m128)*(unsigned __int64 *)&rkMatrix.position.rotation.elt[2][0]),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(y_low, y_low, 224),
                 (__m128)*(unsigned __int64 *)&rkMatrix.position.rotation.elt[1][0]),
               _mm_mul_ps(
                 _mm_shuffle_ps(v112, v112, 224),
                 (__m128)*(unsigned __int64 *)&rkMatrix.position.rotation.elt[0][0])));
    v115 = (float)((float)(rkMatrix.position.rotation.elt[1][2]
                         * (float)(c.velocity.rotational.y - rkMatrix.velocity.rotational.y))
                 + (float)(rkMatrix.position.rotation.elt[0][2]
                         * (float)(c.velocity.rotational.x - rkMatrix.velocity.rotational.x)))
         + (float)(rkMatrix.position.rotation.elt[2][2]
                 * (float)(c.velocity.rotational.z - rkMatrix.velocity.rotational.z));
    v134 = rfRadians;
    cachedRelativeData = this->cachedRelativeData;
    cachedRelativeData->startFrame.pv.position.rotation.elt[2][2] = rfRadians.rotation.elt[2][2];
    v117 = *(_OWORD *)&v134.rotation.elt[0][0];
    *(_OWORD *)&cachedRelativeData->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&v134.rotation.elt[1][1];
    *(_OWORD *)&cachedRelativeData->startFrame.pv.position.rotation.elt[0][0] = v117;
    cachedRelativeData->startFrame.pv.position.translation = v134.translation;
    _mm_storel_ps((double *)&cachedRelativeData->startFrame.pv.velocity.linear.x, v111);
    LODWORD(cachedRelativeData->startFrame.pv.velocity.linear.z) = z_low.m128_i32[0];
    _mm_storel_ps((double *)&cachedRelativeData->startFrame.pv.velocity.rotational.x, v114);
    cachedRelativeData->startFrame.pv.velocity.rotational.z = v115;
    this->cachedRelativeData->startFrame.remoteTime.sec = startFrame->remoteTime.sec;
    v118 = this->cachedRelativeData;
    v118->goalFrame.pendingSend = goalFrame->pendingSend;
    v118->goalFrame.replicationRootGuid = goalFrame->replicationRootGuid;
    v118->goalFrame.pv.position.rotation.elt[2][2] = goalFrame->pv.position.rotation.elt[2][2];
    v119 = *(_OWORD *)&goalFrame->pv.position.rotation.elt[0][0];
    *(_OWORD *)&v118->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&goalFrame->pv.position.rotation.elt[1][1];
    *(_OWORD *)&v118->goalFrame.pv.position.rotation.elt[0][0] = v119;
    v118->goalFrame.pv.position.translation = goalFrame->pv.position.translation;
    v118->goalFrame.pv.velocity = goalFrame->pv.velocity;
    v118->goalFrame.remoteTime.sec = goalFrame->remoteTime.sec;
    v120 = this->cachedRelativeData;
    G3D::Matrix3::inverse(&v134.rotation, 0.000001);
    G3D::Matrix3::operator*(&rfRadians.rotation, &v120->goalFrame.pv.position.rotation, &v134.rotation);
    *(_QWORD *)&v134.rotation.elt[0][0] = 0;
    v134.rotation.elt[0][2] = 0.0;
    G3D::Matrix3::toAxisAngle(&rfRadians.rotation, (G3D::Vector3 *)&v134, &v132);
    v120->deltaRotMatrix.elt[2][2] = rfRadians.rotation.elt[2][2];
    v121 = *(_OWORD *)&rfRadians.rotation.elt[0][0];
    *(_OWORD *)&v120->deltaRotMatrix.elt[1][1] = *(_OWORD *)&rfRadians.rotation.elt[1][1];
    *(_OWORD *)&v120->deltaRotMatrix.elt[0][0] = v121;
    v120->deltaRotAxisAngle = *(RBX::Vector3 *)&v134.rotation.elt[0][0];
    v120->deltaRotAxisRad = v132;
  }
  else
  {
LABEL_6:
    if ( byte_2AAFAEC )
    {
      FLog::FastLog(
        byte_2AAFAEC,
        "Failed to transform StartFrame into GoalFrame's space on StartPrim: %d and GoalPrim: %d",
        startInterpolationRoot,
        goalInterpolationRoot,
        0);
      v12 = v124;
    }
    if ( !v11 || !*(_QWORD *)(v11 + 64) )
      goto LABEL_19;
    v16 = &startFrame->remoteTime;
    v17 = *(_QWORD *)(v11 + 56);
    if ( v17 == *(_QWORD *)(v11 + 32) )
      v17 = *(_QWORD *)(v11 + 40);
    if ( *(double *)(v17 - 8) >= v16->sec && v16->sec >= *(double *)(*(_QWORD *)(v11 + 48) + 88LL) )
    {
      if ( byte_2AAFAEC )
        FLog::FastLog(byte_2AAFAEC, "RemoteBasis to RemoteBasis - Fallback Mode Transition, StartFrame Data Valid", 0);
      this->cachedRelativeData->basisPrim = startInterpolationRoot;
      PV = RBX::Primitive::getPV(goalInterpolationRoot);
      RBX::PV::createWorldSpacePV(&basisPV, PV, &goalFrame->pv);
      v64 = *(_QWORD **)(v11 + 256);
      v65 = v64[8];
      if ( v65 )
      {
        v66 = v64[6];
        for ( k = 0; k < v65; k = (unsigned int)(k + 1) )
        {
          v68 = k;
          if ( (__int64)(0xAAAAAAAAAAAAAAABLL * ((v64[5] - v66) >> 5)) <= k )
            v68 = k - 0xAAAAAAAAAAAAAAABLL * ((__int64)(v64[5] - v64[4]) >> 5);
          if ( *(double *)(v66 + 96 * v68 + 88) >= startFrame->remoteTime.sec )
            break;
        }
      }
      else
      {
        LODWORD(k) = 0;
      }
      RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
        &c,
        (RBX::NetworkPhysicsData::Interpolator *)(v11 + 248),
        recursiveData,
        startInterpolationRoot,
        &startFrame->remoteTime,
        k);
      v76 = this->cachedRelativeData;
      v76->startFrame.pendingSend = startFrame->pendingSend;
      v76->startFrame.replicationRootGuid.scope.peerId.peerId = startFrame->replicationRootGuid.scope.peerId.peerId;
      v76->startFrame.replicationRootGuid.index = startFrame->replicationRootGuid.index;
      v76->startFrame.pv.position.rotation.elt[2][2] = startFrame->pv.position.rotation.elt[2][2];
      v77 = *(_OWORD *)&startFrame->pv.position.rotation.elt[0][0];
      *(_OWORD *)&v76->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&startFrame->pv.position.rotation.elt[1][1];
      *(_OWORD *)&v76->startFrame.pv.position.rotation.elt[0][0] = v77;
      v76->startFrame.pv.position.translation.z = startFrame->pv.position.translation.z;
      *(_QWORD *)&v76->startFrame.pv.position.translation.x = *(_QWORD *)&startFrame->pv.position.translation.x;
      *(_OWORD *)&v76->startFrame.pv.velocity.linear.x = *(_OWORD *)&startFrame->pv.velocity.linear.x;
      *(_QWORD *)&v76->startFrame.pv.velocity.rotational.y = *(_QWORD *)&startFrame->pv.velocity.rotational.y;
      v76->startFrame.remoteTime.sec = startFrame->remoteTime.sec;
      G3D::CoordinateFrame::toObjectSpace(&rkMatrix.position, &c.position, &basisPV.position);
      v10 = goalFrame;
      v78 = (__m128)LODWORD(basisPV.velocity.rotational.y);
      v78.m128_f32[0] = basisPV.velocity.rotational.y - c.velocity.rotational.y;
      v79 = (__m128)LODWORD(basisPV.velocity.linear.x);
      v79.m128_f32[0] = basisPV.velocity.linear.x
                      - (float)((float)((float)(c.velocity.rotational.y
                                              * (float)(basisPV.position.translation.z - c.position.translation.z))
                                      - (float)((float)(basisPV.position.translation.y - c.position.translation.y)
                                              * c.velocity.rotational.z))
                              + c.velocity.linear.x);
      v80 = (__m128)LODWORD(basisPV.velocity.linear.y);
      v80.m128_f32[0] = basisPV.velocity.linear.y
                      - (float)((float)((float)((float)(basisPV.position.translation.x - c.position.translation.x)
                                              * c.velocity.rotational.z)
                                      - (float)((float)(basisPV.position.translation.z - c.position.translation.z)
                                              * c.velocity.rotational.x))
                              + c.velocity.linear.y);
      v81 = (__m128)LODWORD(basisPV.velocity.linear.z);
      v81.m128_f32[0] = basisPV.velocity.linear.z
                      - (float)((float)((float)((float)(basisPV.position.translation.y - c.position.translation.y)
                                              * c.velocity.rotational.x)
                                      - (float)((float)(basisPV.position.translation.x - c.position.translation.x)
                                              * c.velocity.rotational.y))
                              + c.velocity.linear.z);
      v82 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v81, v81, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v80, v80, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v79, v79, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[0][0])));
      v81.m128_f32[0] = (float)(v81.m128_f32[0] * c.position.rotation.elt[2][2])
                      + (float)((float)(v80.m128_f32[0] * c.position.rotation.elt[1][2])
                              + (float)(v79.m128_f32[0] * c.position.rotation.elt[0][2]));
      v83 = (__m128)LODWORD(basisPV.velocity.rotational.x);
      v83.m128_f32[0] = basisPV.velocity.rotational.x - c.velocity.rotational.x;
      v84 = (__m128)LODWORD(basisPV.velocity.rotational.z);
      v84.m128_f32[0] = basisPV.velocity.rotational.z - c.velocity.rotational.z;
      v85 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v84, v84, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v78, v78, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v83, v83, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[0][0])));
      *(float *)&v77 = (float)((float)(c.position.rotation.elt[1][2]
                                     * (float)(basisPV.velocity.rotational.y - c.velocity.rotational.y))
                             + (float)(c.position.rotation.elt[0][2]
                                     * (float)(basisPV.velocity.rotational.x - c.velocity.rotational.x)))
                     + (float)(c.position.rotation.elt[2][2]
                             * (float)(basisPV.velocity.rotational.z - c.velocity.rotational.z));
      rfRadians = rkMatrix.position;
      v86 = this->cachedRelativeData;
      v86->goalFrame.pv.position.rotation.elt[2][2] = rkMatrix.position.rotation.elt[2][2];
      v87 = *(_OWORD *)&rfRadians.rotation.elt[0][0];
      *(_OWORD *)&v86->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&rfRadians.rotation.elt[1][1];
      *(_OWORD *)&v86->goalFrame.pv.position.rotation.elt[0][0] = v87;
      v86->goalFrame.pv.position.translation = rfRadians.translation;
      _mm_storel_ps((double *)&v86->goalFrame.pv.velocity.linear.x, v82);
      LODWORD(v86->goalFrame.pv.velocity.linear.z) = v81.m128_i32[0];
      _mm_storel_ps((double *)&v86->goalFrame.pv.velocity.rotational.x, v85);
      LODWORD(v86->goalFrame.pv.velocity.rotational.z) = v77;
      this->cachedRelativeData->goalFrame.remoteTime.sec = goalFrame->remoteTime.sec;
    }
    else
    {
LABEL_19:
      if ( !v12 || !v12[8] )
        goto LABEL_20;
      v18 = &goalFrame->remoteTime;
      v19 = v12[7];
      if ( v19 == v12[4] )
        v19 = v12[5];
      if ( *(double *)(v19 - 8) >= v18->sec && v18->sec >= *(double *)(v12[6] + 88LL) )
      {
        if ( byte_2AAFAEC )
          FLog::FastLog(byte_2AAFAEC, "RemoteBasis to RemoteBasis - Fallback Mode Transition, GoalFrame Data Valid", 0);
        this->cachedRelativeData->basisPrim = goalInterpolationRoot;
        v69 = RBX::Primitive::getPV(startInterpolationRoot);
        RBX::PV::createWorldSpacePV(&basisPV, v69, &startFrame->pv);
        v70 = (_QWORD *)v124[32];
        v71 = v70[8];
        if ( v71 )
        {
          v72 = goalFrame;
          v73 = v70[6];
          for ( m = 0; m < v71; m = (unsigned int)(m + 1) )
          {
            v75 = m;
            if ( (__int64)(0xAAAAAAAAAAAAAAABLL * ((v70[5] - v73) >> 5)) <= m )
              v75 = m - 0xAAAAAAAAAAAAAAABLL * ((__int64)(v70[5] - v70[4]) >> 5);
            if ( *(double *)(v73 + 96 * v75 + 88) >= goalFrame->remoteTime.sec )
              break;
          }
        }
        else
        {
          v72 = goalFrame;
          LODWORD(m) = 0;
        }
        RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
          &c,
          (RBX::NetworkPhysicsData::Interpolator *)(v124 + 31),
          recursiveData,
          goalInterpolationRoot,
          v18,
          m);
        G3D::CoordinateFrame::toObjectSpace(&rkMatrix.position, &c.position, &basisPV.position);
        v10 = v72;
        v88 = (__m128)LODWORD(basisPV.velocity.rotational.y);
        v88.m128_f32[0] = basisPV.velocity.rotational.y - c.velocity.rotational.y;
        v89 = (__m128)LODWORD(basisPV.velocity.linear.x);
        v89.m128_f32[0] = basisPV.velocity.linear.x
                        - (float)((float)((float)(c.velocity.rotational.y
                                                * (float)(basisPV.position.translation.z - c.position.translation.z))
                                        - (float)((float)(basisPV.position.translation.y - c.position.translation.y)
                                                * c.velocity.rotational.z))
                                + c.velocity.linear.x);
        v90 = (__m128)LODWORD(basisPV.velocity.linear.y);
        v90.m128_f32[0] = basisPV.velocity.linear.y
                        - (float)((float)((float)((float)(basisPV.position.translation.x - c.position.translation.x)
                                                * c.velocity.rotational.z)
                                        - (float)((float)(basisPV.position.translation.z - c.position.translation.z)
                                                * c.velocity.rotational.x))
                                + c.velocity.linear.y);
        v91 = (__m128)LODWORD(basisPV.velocity.linear.z);
        v91.m128_f32[0] = basisPV.velocity.linear.z
                        - (float)((float)((float)((float)(basisPV.position.translation.y - c.position.translation.y)
                                                * c.velocity.rotational.x)
                                        - (float)((float)(basisPV.position.translation.x - c.position.translation.x)
                                                * c.velocity.rotational.y))
                                + c.velocity.linear.z);
        v92 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v91, v91, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[2][0]),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v90, v90, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[1][0]),
                  _mm_mul_ps(_mm_shuffle_ps(v89, v89, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[0][0])));
        v91.m128_f32[0] = (float)(v91.m128_f32[0] * c.position.rotation.elt[2][2])
                        + (float)((float)(v90.m128_f32[0] * c.position.rotation.elt[1][2])
                                + (float)(v89.m128_f32[0] * c.position.rotation.elt[0][2]));
        v93 = (__m128)LODWORD(basisPV.velocity.rotational.x);
        v93.m128_f32[0] = basisPV.velocity.rotational.x - c.velocity.rotational.x;
        v94 = (__m128)LODWORD(basisPV.velocity.rotational.z);
        v94.m128_f32[0] = basisPV.velocity.rotational.z - c.velocity.rotational.z;
        v95 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v94, v94, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[2][0]),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v88, v88, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[1][0]),
                  _mm_mul_ps(_mm_shuffle_ps(v93, v93, 224), (__m128)*(unsigned __int64 *)&c.position.rotation.elt[0][0])));
        v96 = (float)((float)(c.position.rotation.elt[1][2]
                            * (float)(basisPV.velocity.rotational.y - c.velocity.rotational.y))
                    + (float)(c.position.rotation.elt[0][2]
                            * (float)(basisPV.velocity.rotational.x - c.velocity.rotational.x)))
            + (float)(c.position.rotation.elt[2][2] * (float)(basisPV.velocity.rotational.z - c.velocity.rotational.z));
        rfRadians = rkMatrix.position;
        v97 = this->cachedRelativeData;
        v97->startFrame.pv.position.rotation.elt[2][2] = rkMatrix.position.rotation.elt[2][2];
        v98 = *(_OWORD *)&rfRadians.rotation.elt[0][0];
        *(_OWORD *)&v97->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&rfRadians.rotation.elt[1][1];
        *(_OWORD *)&v97->startFrame.pv.position.rotation.elt[0][0] = v98;
        v97->startFrame.pv.position.translation = rfRadians.translation;
        _mm_storel_ps((double *)&v97->startFrame.pv.velocity.linear.x, v92);
        LODWORD(v97->startFrame.pv.velocity.linear.z) = v91.m128_i32[0];
        _mm_storel_ps((double *)&v97->startFrame.pv.velocity.rotational.x, v95);
        v97->startFrame.pv.velocity.rotational.z = v96;
        this->cachedRelativeData->startFrame.remoteTime.sec = startFrame->remoteTime.sec;
        v99 = this->cachedRelativeData;
        v99->goalFrame.pendingSend = v72->pendingSend;
        v99->goalFrame.replicationRootGuid.scope.peerId.peerId = v72->replicationRootGuid.scope.peerId.peerId;
        v99->goalFrame.replicationRootGuid.index = v72->replicationRootGuid.index;
        v99->goalFrame.pv.position.rotation.elt[2][2] = v72->pv.position.rotation.elt[2][2];
        v100 = *(_OWORD *)&v72->pv.position.rotation.elt[0][0];
        *(_OWORD *)&v99->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&v72->pv.position.rotation.elt[1][1];
        *(_OWORD *)&v99->goalFrame.pv.position.rotation.elt[0][0] = v100;
        v99->goalFrame.pv.position.translation.z = v72->pv.position.translation.z;
        *(_QWORD *)&v99->goalFrame.pv.position.translation.x = *(_QWORD *)&v72->pv.position.translation.x;
        *(_OWORD *)&v99->goalFrame.pv.velocity.linear.x = *(_OWORD *)&v72->pv.velocity.linear.x;
        *(_QWORD *)&v99->goalFrame.pv.velocity.rotational.y = *(_QWORD *)&v72->pv.velocity.rotational.y;
        v99->goalFrame.remoteTime.sec = v72->remoteTime.sec;
        v49 = this->cachedRelativeData;
        G3D::Matrix3::inverse(&rfRadians.rotation, 0.000001);
        G3D::Matrix3::operator*(&rkMatrix.position.rotation, &v49->goalFrame.pv.position.rotation, &rfRadians.rotation);
        *(_QWORD *)&rfRadians.rotation.elt[0][0] = 0;
        rfRadians.rotation.elt[0][2] = 0.0;
        G3D::Matrix3::toAxisAngle(&rkMatrix.position.rotation, (G3D::Vector3 *)&rfRadians, (float *)&v134);
        v49->deltaRotMatrix.elt[2][2] = rkMatrix.position.rotation.elt[2][2];
        v101 = *(_OWORD *)&rkMatrix.position.rotation.elt[0][0];
        *(_OWORD *)&v49->deltaRotMatrix.elt[1][1] = *(_OWORD *)&rkMatrix.position.rotation.elt[1][1];
        *(_OWORD *)&v49->deltaRotMatrix.elt[0][0] = v101;
        v49->deltaRotAxisAngle.z = rfRadians.rotation.elt[0][2];
        *(_QWORD *)&v49->deltaRotAxisAngle.x = *(_QWORD *)&rfRadians.rotation.elt[0][0];
        v51 = v134.rotation.elt[0][0];
      }
      else
      {
LABEL_20:
        if ( byte_2AAFAEC )
          FLog::FastLog(
            byte_2AAFAEC,
            "RemoteBasis to RemoteBasis - Fallback Mode Transition, Goal and Start Data Invalid PANIC",
            0);
        this->cachedRelativeData->basisPrim = goalInterpolationRoot;
        v20 = RBX::Primitive::getPV(startInterpolationRoot);
        RBX::PV::createWorldSpacePV(&basisPV, v20, &startFrame->pv);
        v21 = RBX::Primitive::getPV(goalInterpolationRoot);
        G3D::CoordinateFrame::toObjectSpace(&c.position, &v21->position, &basisPV.position);
        v22 = basisPV.position.translation.z - v21->position.translation.z;
        y = v21->velocity.rotational.y;
        v24 = basisPV.position.translation.x - v21->position.translation.x;
        v25 = v24 * y;
        z = v21->velocity.rotational.z;
        x = v21->velocity.rotational.x;
        v28 = (float)((float)(y * v22)
                    - (float)((float)(basisPV.position.translation.y - v21->position.translation.y) * z))
            + v21->velocity.linear.x;
        v29 = (float)((float)(v24 * z) - (float)(v22 * x)) + v21->velocity.linear.y;
        v30 = (float)((float)((float)(basisPV.position.translation.y - v21->position.translation.y) * x) - v25)
            + v21->velocity.linear.z;
        v31 = (__m128)LODWORD(basisPV.velocity.rotational.y);
        v31.m128_f32[0] = basisPV.velocity.rotational.y - y;
        v32 = (__m128)LODWORD(basisPV.velocity.linear.x);
        v32.m128_f32[0] = basisPV.velocity.linear.x - v28;
        v33 = (__m128)LODWORD(basisPV.velocity.linear.y);
        v33.m128_f32[0] = basisPV.velocity.linear.y - v29;
        v34 = (__m128)LODWORD(basisPV.velocity.linear.z);
        v34.m128_f32[0] = basisPV.velocity.linear.z - v30;
        v35 = (__m128)*(unsigned __int64 *)&v21->position.rotation.elt[0][0];
        v36 = (__m128)*(unsigned __int64 *)&v21->position.rotation.elt[1][0];
        v37 = (__m128)*(unsigned __int64 *)&v21->position.rotation.elt[2][0];
        v38 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v37),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v36),
                  _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v35)));
        v39 = v21->position.rotation.elt[0][2];
        v40 = v21->position.rotation.elt[1][2];
        v33.m128_f32[0] = (float)(v33.m128_f32[0] * v40) + (float)(v32.m128_f32[0] * v39);
        v32.m128_i32[0] = LODWORD(v21->position.rotation.elt[2][2]);
        v34.m128_f32[0] = (float)(v34.m128_f32[0] * v32.m128_f32[0]) + v33.m128_f32[0];
        v41 = (__m128)LODWORD(basisPV.velocity.rotational.x);
        v41.m128_f32[0] = basisPV.velocity.rotational.x - x;
        v42 = (__m128)LODWORD(basisPV.velocity.rotational.z);
        v42.m128_f32[0] = basisPV.velocity.rotational.z - z;
        v43 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), v37),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v36),
                  _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v35)));
        v44 = (float)((float)(v40 * v31.m128_f32[0]) + (float)(v39 * (float)(basisPV.velocity.rotational.x - x)))
            + (float)(v32.m128_f32[0] * (float)(basisPV.velocity.rotational.z - z));
        rkMatrix.position = c.position;
        v45 = this->cachedRelativeData;
        v45->startFrame.pv.position.rotation.elt[2][2] = c.position.rotation.elt[2][2];
        v46 = *(_OWORD *)&rkMatrix.position.rotation.elt[0][0];
        *(_OWORD *)&v45->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&rkMatrix.position.rotation.elt[1][1];
        *(_OWORD *)&v45->startFrame.pv.position.rotation.elt[0][0] = v46;
        v45->startFrame.pv.position.translation = rkMatrix.position.translation;
        _mm_storel_ps((double *)&v45->startFrame.pv.velocity.linear.x, v38);
        LODWORD(v45->startFrame.pv.velocity.linear.z) = v34.m128_i32[0];
        _mm_storel_ps((double *)&v45->startFrame.pv.velocity.rotational.x, v43);
        v45->startFrame.pv.velocity.rotational.z = v44;
        this->cachedRelativeData->startFrame.remoteTime.sec = startFrame->remoteTime.sec;
        v47 = this->cachedRelativeData;
        v47->goalFrame.pendingSend = goalFrame->pendingSend;
        v47->goalFrame.replicationRootGuid = goalFrame->replicationRootGuid;
        v47->goalFrame.pv.position.rotation.elt[2][2] = goalFrame->pv.position.rotation.elt[2][2];
        v48 = *(_OWORD *)&goalFrame->pv.position.rotation.elt[0][0];
        *(_OWORD *)&v47->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&goalFrame->pv.position.rotation.elt[1][1];
        *(_OWORD *)&v47->goalFrame.pv.position.rotation.elt[0][0] = v48;
        v47->goalFrame.pv.position.translation = goalFrame->pv.position.translation;
        v47->goalFrame.pv.velocity = goalFrame->pv.velocity;
        v47->goalFrame.remoteTime.sec = goalFrame->remoteTime.sec;
        v49 = this->cachedRelativeData;
        G3D::Matrix3::inverse(&rkMatrix.position.rotation, 0.000001);
        G3D::Matrix3::operator*(&c.position.rotation, &v49->goalFrame.pv.position.rotation, &rkMatrix.position.rotation);
        *(_QWORD *)&rkMatrix.position.rotation.elt[0][0] = 0;
        rkMatrix.position.rotation.elt[0][2] = 0.0;
        G3D::Matrix3::toAxisAngle(&c.position.rotation, (G3D::Vector3 *)&rkMatrix, (float *)&rfRadians);
        v49->deltaRotMatrix.elt[2][2] = c.position.rotation.elt[2][2];
        v50 = *(_OWORD *)&c.position.rotation.elt[0][0];
        *(_OWORD *)&v49->deltaRotMatrix.elt[1][1] = *(_OWORD *)&c.position.rotation.elt[1][1];
        *(_OWORD *)&v49->deltaRotMatrix.elt[0][0] = v50;
        v49->deltaRotAxisAngle = *(RBX::Vector3 *)&rkMatrix.position.rotation.elt[0][0];
        v51 = rfRadians.rotation.elt[0][0];
      }
      v49->deltaRotAxisRad = v51;
    }
    v52 = v124;
    if ( byte_2AAFAEC )
    {
      v53 = *(_QWORD *)(v11 + 56);
      if ( v53 == *(_QWORD *)(v11 + 32) )
        v53 = *(_QWORD *)(v11 + 40);
      v123 = startFrame->remoteTime.sec;
      v125 = *(double *)(v53 - 8);
      v127 = *(double *)(*(_QWORD *)(v11 + 48) + 88LL);
      v54 = v52[7];
      if ( v54 == v52[4] )
        v54 = v52[5];
      v131 = *(RBX::RemoteTime **)&v10->remoteTime.sec;
      v136 = *(double *)(v54 - 8);
      v135 = *(double *)(v52[6] + 88LL);
      FLog::FastLog(byte_2AAFAEC, "Failed to Transition Remote Basis to Remote Basis", 0);
      if ( byte_2AAFAEC )
        FLog::FastLog(
          byte_2AAFAEC,
          "Start Remote Time < Buffer Back: %d, Start Remote Time > Buffer Front: %d, Goal Remote Time < Buffer Back: %d,"
          " Goal Remote Time > Buffer Front: %d",
          (const void *)(v125 >= v123),
          (const void *)(v123 >= v127),
          (const void *)(v136 >= *(double *)&v131),
          (const void *)(*(double *)&v131 >= v135),
          0);
    }
  }
}


// Address: 0x1e19330 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator30computeOrGetValueRecursiveCallERNS_26RecursiveInterpolationDataEPNS_9PrimitiveERKNS_10RemoteTimeEi
RBX::PV *__fastcall RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
        RBX::PV *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        RBX::RecursiveInterpolationData *recursiveData,
        RBX::Primitive *prim,
        const RBX::RemoteTime *targetTime,
        int targetFrame)
{
  RBX::NetworkPhysicsData *sourceData; // r15
  RBX::RecursiveInterpolationData *v12; // rax
  signed __int64 i; // rdi
  unsigned __int64 v14; // r8
  RBX::NetworkPhysicsData *v15; // rax
  RBX::NetworkPhysicsData::NetworkFrame *v16; // rcx
  boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *p_frameBuffer; // rsi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  RBX::NetworkPhysicsData *v22; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // r11
  const RBX::World *v24; // rdi
  RBX::Guid replicationRootGuid; // r8
  const RBX::PV *v26; // rax
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  double v29; // rax
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // r10
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_last; // rdx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_end; // rsi
  double sec; // xmm0_8
  double v37; // xmm1_8
  RBX::Primitive *v38; // rax
  __int64 v39; // rsi
  RBX::PV *v41; // rax
  RBX::Velocity *v42; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // r9
  unsigned __int64 v44; // rsi
  const RBX::PV *v45; // rax
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  RBX::Primitive *PrimitiveFromGuid; // rax
  __int64 v52; // rsi
  RBX::PV *p_pv; // rax
  RBX::Velocity *p_velocity; // rcx
  RBX::Vector3 *p_rotational; // r14
  const RBX::PV *PV; // rax
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  RBX::CoordinateFrame *p_prevLocalSpaceResult; // rcx
  __int128 v60; // xmm0
  __int128 v61; // xmm0
  __int128 v62; // xmm1
  __int128 v63; // xmm0
  __m128 y_low; // xmm0
  __m128 v65; // xmm1
  __m128 v66; // xmm5
  __m128 v67; // xmm2
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  char v70; // [rsp+14h] [rbp-144h]
  _BYTE basisPV[80]; // [rsp+20h] [rbp-138h] BYREF
  RBX::Guid guid; // [rsp+70h] [rbp-E8h] BYREF
  RBX::PV upper; // [rsp+78h] [rbp-E0h] BYREF
  RBX::PV last; // [rsp+C0h] [rbp-98h] BYREF
  boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > v76; // [rsp+110h] [rbp-48h] BYREF

  sourceData = this->sourceData;
  if ( stru_2AAF978.value )
  {
    while ( 1 )
    {
      v12 = (RBX::RecursiveInterpolationData *)_InterlockedCompareExchange64(
                                                 (volatile signed __int64 *)&sourceData->crossMechanismInterpolationGuard,
                                                 (signed __int64)recursiveData,
                                                 0);
      if ( !v12 )
        break;
      if ( v12 == recursiveData )
        goto LABEL_4;
    }
    v70 = 1;
  }
  else
  {
LABEL_4:
    v70 = 0;
  }
  if ( !RBX::RecursiveInterpolationData::checkRecursionValid(recursiveData, prim) )
  {
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = 0x3F800000u;
    retstr->position.rotation.elt[2][2] = 1.0;
    *(_OWORD *)&retstr->velocity.linear.y = 0;
    *(_OWORD *)&retstr->position.translation.x = 0;
    retstr->velocity.rotational.z = 0.0;
    goto LABEL_43;
  }
  LODWORD(i) = targetFrame;
  if ( targetFrame != -1 )
    goto LABEL_8;
  if ( recursiveData->now.sec != this->prevUpdateTime.sec )
  {
    v22 = this->sourceData;
    m_size = v22->frameBuffer.m_size;
    if ( m_size )
    {
      v24 = (const RBX::World *)*((_QWORD *)prim + 17);
      if ( v24 )
      {
        replicationRootGuid = v22->lastReceivedFrame.replicationRootGuid;
        guid = replicationRootGuid;
      }
      else
      {
        guid = (RBX::Guid)0xFFFFFFFFLL;
        replicationRootGuid.scope.peerId.peerId = -1;
      }
      m_buff = v22->frameBuffer.m_buff;
      m_last = v22->frameBuffer.m_last;
      m_end = m_last;
      if ( m_last == m_buff )
        m_end = v22->frameBuffer.m_end;
      sec = targetTime->sec;
      if ( targetTime->sec <= m_end[-1].remoteTime.sec )
      {
        if ( m_last == m_buff )
          m_last = v22->frameBuffer.m_end;
        v37 = this->prevFrame.remoteTime.sec;
        if ( v37 != m_last[-1].remoteTime.sec )
        {
          if ( v37 <= sec && (!stru_2AAF930.value || sec != v37) )
          {
            m_first = v22->frameBuffer.m_first;
            for ( i = 0; i < m_size; i = (unsigned int)(i + 1) )
            {
              if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)v22->frameBuffer.m_end - (char *)m_first) >> 5)) <= i )
                v44 = 0xAAAAAAAAAAAAAAABLL * (((char *)v22->frameBuffer.m_end - (char *)m_buff) >> 5);
              else
                v44 = 0;
              if ( m_first[i - v44].remoteTime.sec >= sec )
                break;
            }
LABEL_8:
            LODWORD(upper.position.rotation.elt[0][0]) = i;
            RBX::NetworkPhysicsData::Interpolator::interpolateHermiteSpline(
              (RBX::PV *)basisPV,
              this,
              recursiveData,
              targetTime,
              (const unsigned int *)&upper,
              targetFrame == -1,
              prim);
            if ( (!stru_2AAF990.value || !stru_2AAF978.value) && targetFrame == -1 && *((_BYTE *)prim + 597) )
            {
              v15 = this->sourceData;
              v16 = v15->frameBuffer.m_last;
              if ( v16 == v15->frameBuffer.m_buff )
                v16 = v15->frameBuffer.m_end;
              if ( targetTime->sec >= v16[-1].remoteTime.sec )
              {
                p_frameBuffer = &v15->frameBuffer;
                if ( v15->frameBuffer.m_size )
                  v18 = v15->frameBuffer.m_first;
                else
                  v18 = 0;
                *(_QWORD *)&upper.position.rotation.elt[0][0] = p_frameBuffer;
                *(_QWORD *)&upper.position.rotation.elt[0][2] = v18;
                *(_OWORD *)&last.position.rotation.elt[0][0] = (unsigned __int64)p_frameBuffer;
                boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::erase(
                  &v76,
                  (boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::iterator)__PAIR128__(&upper, (unsigned __int64)p_frameBuffer),
                  (boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::iterator)__PAIR128__(v14, &last));
              }
            }
            v30 = *(_OWORD *)basisPV;
            v31 = *(_OWORD *)&basisPV[16];
            *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&basisPV[32];
            *(_OWORD *)&retstr->position.rotation.elt[1][1] = v31;
            *(_OWORD *)&retstr->position.rotation.elt[0][0] = v30;
            retstr->velocity.linear.z = *(float *)&basisPV[56];
            *(_QWORD *)&retstr->velocity.linear.x = *(_QWORD *)&basisPV[48];
            retstr->velocity.rotational.z = *(float *)&basisPV[68];
            v32 = *(_QWORD *)&basisPV[60];
            goto LABEL_42;
          }
          if ( replicationRootGuid.scope.peerId.peerId != -1 )
          {
            PrimitiveFromGuid = RBX::World::getPrimitiveFromGuid(v24, &guid);
            if ( PrimitiveFromGuid )
            {
              this->sourceData->physicsPositionNeedsUpdate = 1;
              *(RBX::RemoteTime *)&upper.position.rotation.elt[0][0] = *(const RBX::RemoteTime *)&targetTime->sec;
              v52 = *((_QWORD *)PrimitiveFromGuid + 16);
              if ( v52 )
              {
                RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
                  (RBX::PV *)basisPV,
                  (RBX::NetworkPhysicsData::Interpolator *)(v52 + 248),
                  recursiveData,
                  PrimitiveFromGuid,
                  (const RBX::RemoteTime *)&upper,
                  -1);
              }
              else
              {
                PV = RBX::Primitive::getPV(PrimitiveFromGuid);
                v57 = *(_OWORD *)&PV->position.rotation.elt[0][0];
                v58 = *(_OWORD *)&PV->position.rotation.elt[1][1];
                *(_OWORD *)&basisPV[32] = *(_OWORD *)&PV->position.rotation.elt[2][2];
                *(_OWORD *)&basisPV[16] = v58;
                *(_OWORD *)basisPV = v57;
                *(RBX::Velocity *)&basisPV[48] = PV->velocity;
              }
              if ( this->prevLocalSpaceResultInit )
              {
                p_prevLocalSpaceResult = &this->prevLocalSpaceResult;
              }
              else
              {
                G3D::CoordinateFrame::toObjectSpace(
                  &upper.position,
                  (const G3D::CoordinateFrame *)basisPV,
                  &this->prevFrame.pv.position);
                last.position = upper.position;
                p_prevLocalSpaceResult = &this->prevLocalSpaceResult;
                this->prevLocalSpaceResult.rotation.elt[2][2] = upper.position.rotation.elt[2][2];
                v60 = *(_OWORD *)&last.position.rotation.elt[0][0];
                *(_OWORD *)&this->prevLocalSpaceResult.rotation.elt[1][1] = *(_OWORD *)&last.position.rotation.elt[1][1];
                *(_OWORD *)&this->prevLocalSpaceResult.rotation.elt[0][0] = v60;
                this->prevLocalSpaceResult.translation = last.position.translation;
                this->prevLocalSpaceResultInit = 1;
              }
              memset(&v76, 0, 24);
              v61 = *(_OWORD *)&p_prevLocalSpaceResult->rotation.elt[0][0];
              v62 = *(_OWORD *)&p_prevLocalSpaceResult->rotation.elt[1][1];
              *(_OWORD *)&last.position.rotation.elt[2][2] = *(_OWORD *)&p_prevLocalSpaceResult->rotation.elt[2][2];
              *(_OWORD *)&last.position.rotation.elt[1][1] = v62;
              *(_OWORD *)&last.position.rotation.elt[0][0] = v61;
              memset(&last.velocity, 0, sizeof(last.velocity));
              RBX::PV::createWorldSpacePV(&upper, (const RBX::PV *)basisPV, &last);
              p_pv = &this->prevFrame.pv;
              this->prevFrame.pv.position.rotation.elt[2][2] = upper.position.rotation.elt[2][2];
              v63 = *(_OWORD *)&upper.position.rotation.elt[0][0];
              *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&upper.position.rotation.elt[1][1];
              *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0] = v63;
              this->prevFrame.pv.position.translation = upper.position.translation;
              this->prevFrame.pv.velocity = upper.velocity;
              y_low = (__m128)LODWORD(this->prevFrame.pv.position.translation.y);
              y_low.m128_f32[0] = y_low.m128_f32[0] - *(float *)&basisPV[40];
              v65 = _mm_sub_ps(
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(this->prevFrame.pv.position.translation.z),
                        (__m128)LODWORD(this->prevFrame.pv.position.translation.x)),
                      _mm_unpacklo_ps((__m128)*(unsigned int *)&basisPV[44], (__m128)*(unsigned int *)&basisPV[36]));
              v66 = _mm_unpacklo_ps(y_low, v65);
              v67 = _mm_shuffle_ps(*(__m128 *)&basisPV[64], *(__m128 *)&basisPV[64], 229);
              y_low.m128_f32[0] = (float)((float)(y_low.m128_f32[0] * *(float *)&basisPV[60])
                                        - (float)(_mm_shuffle_ps(v65, v65, 229).m128_f32[0] * *(float *)&basisPV[64]))
                                + *(float *)&basisPV[56];
              p_velocity = &this->prevFrame.pv.velocity;
              _mm_storel_ps(
                (double *)&this->prevFrame.pv.velocity.linear.x,
                _mm_add_ps(
                  _mm_sub_ps(
                    _mm_mul_ps(*(__m128 *)&basisPV[64], v65),
                    _mm_mul_ps(
                      _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)&basisPV[60], v67, 0), v67, 226),
                      v66)),
                  *(__m128 *)&basisPV[48]));
              LODWORD(this->prevFrame.pv.velocity.linear.z) = y_low.m128_i32[0];
              this->prevFrame.pv.velocity.rotational.z = *(float *)&basisPV[68];
              *(_QWORD *)&this->prevFrame.pv.velocity.rotational.x = *(_QWORD *)&basisPV[60];
              p_rotational = &this->prevFrame.pv.velocity.rotational;
            }
            else
            {
              p_pv = &this->prevFrame.pv;
              p_velocity = &this->prevFrame.pv.velocity;
              p_rotational = &this->prevFrame.pv.velocity.rotational;
            }
            v68 = *(_OWORD *)&p_pv->position.rotation.elt[0][0];
            v69 = *(_OWORD *)&p_pv->position.rotation.elt[1][1];
            *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&p_pv->position.rotation.elt[2][2];
            *(_OWORD *)&retstr->position.rotation.elt[1][1] = v69;
            *(_OWORD *)&retstr->position.rotation.elt[0][0] = v68;
            retstr->velocity.linear.z = p_velocity->linear.z;
            *(_QWORD *)&retstr->velocity.linear.x = *(_QWORD *)&p_velocity->linear.x;
            retstr->velocity.rotational.z = p_rotational->z;
            v32 = *(_QWORD *)&p_rotational->x;
            goto LABEL_42;
          }
          goto LABEL_19;
        }
      }
      v22->movedByInterpolator = 0;
      v22->physicsPositionNeedsUpdate = 1;
      if ( replicationRootGuid.scope.peerId.peerId != -1 )
      {
        v38 = RBX::World::getPrimitiveFromGuid(v24, &guid);
        if ( v38 )
        {
          *(RBX::RemoteTime *)&upper.position.rotation.elt[0][0] = *(const RBX::RemoteTime *)&targetTime->sec;
          v39 = *((_QWORD *)v38 + 16);
          if ( v39 )
          {
            RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
              (RBX::PV *)basisPV,
              (RBX::NetworkPhysicsData::Interpolator *)(v39 + 248),
              recursiveData,
              v38,
              (const RBX::RemoteTime *)&upper,
              -1);
          }
          else
          {
            v45 = RBX::Primitive::getPV(v38);
            v46 = *(_OWORD *)&v45->position.rotation.elt[0][0];
            v47 = *(_OWORD *)&v45->position.rotation.elt[1][1];
            *(_OWORD *)&basisPV[32] = *(_OWORD *)&v45->position.rotation.elt[2][2];
            *(_OWORD *)&basisPV[16] = v47;
            *(_OWORD *)basisPV = v46;
            *(RBX::Velocity *)&basisPV[48] = v45->velocity;
          }
          RBX::PV::createWorldSpacePV(&upper, (const RBX::PV *)basisPV, &this->sourceData->lastReceivedFrame.pv);
          v41 = &this->prevFrame.pv;
          this->prevFrame.pv.position.rotation.elt[2][2] = upper.position.rotation.elt[2][2];
          v48 = *(_OWORD *)&upper.position.rotation.elt[0][0];
          *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&upper.position.rotation.elt[1][1];
          *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0] = v48;
          this->prevFrame.pv.position.translation = upper.position.translation;
          v42 = &this->prevFrame.pv.velocity;
          this->prevFrame.pv.velocity = upper.velocity;
        }
        else
        {
          v41 = &this->prevFrame.pv;
          v42 = &this->prevFrame.pv.velocity;
        }
        this->prevFrame.remoteTime.sec = this->sourceData->lastReceivedFrame.remoteTime.sec;
        v49 = *(_OWORD *)&v41->position.rotation.elt[0][0];
        v50 = *(_OWORD *)&v41->position.rotation.elt[1][1];
        *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&v41->position.rotation.elt[2][2];
        *(_OWORD *)&retstr->position.rotation.elt[1][1] = v50;
        *(_OWORD *)&retstr->position.rotation.elt[0][0] = v49;
        retstr->velocity.linear.z = v42->linear.z;
        v21 = *(_QWORD *)&v42->linear.x;
        goto LABEL_20;
      }
      this->prevFrame.pv.position.rotation.elt[2][2] = v22->lastReceivedFrame.pv.position.rotation.elt[2][2];
      v27 = *(_OWORD *)&v22->lastReceivedFrame.pv.position.rotation.elt[0][0];
      v28 = *(_OWORD *)&v22->lastReceivedFrame.pv.position.rotation.elt[1][1];
      *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1] = v28;
      *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0] = v27;
      this->prevFrame.pv.position.translation.z = v22->lastReceivedFrame.pv.position.translation.z;
      *(_QWORD *)&this->prevFrame.pv.position.translation.x = *(_QWORD *)&v22->lastReceivedFrame.pv.position.translation.x;
      *(_QWORD *)&this->prevFrame.pv.velocity.rotational.y = *(_QWORD *)&v22->lastReceivedFrame.pv.velocity.rotational.y;
      *(_OWORD *)&this->prevFrame.pv.velocity.linear.x = *(_OWORD *)&v22->lastReceivedFrame.pv.velocity.linear.x;
      v29 = v22->lastReceivedFrame.remoteTime.sec;
    }
    else
    {
      v26 = RBX::Primitive::getPV(prim);
      this->prevFrame.pv.position.rotation.elt[2][2] = v26->position.rotation.elt[2][2];
      v27 = *(_OWORD *)&v26->position.rotation.elt[0][0];
      v28 = *(_OWORD *)&v26->position.rotation.elt[1][1];
      *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1] = v28;
      *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0] = v27;
      this->prevFrame.pv.position.translation = v26->position.translation;
      this->prevFrame.pv.velocity = v26->velocity;
      v29 = targetTime->sec;
    }
    this->prevFrame.remoteTime.sec = v29;
    retstr->position.rotation.elt[2][2] = this->prevFrame.pv.position.rotation.elt[2][2];
    *(_QWORD *)&retstr->position.translation.x = *(_QWORD *)&this->prevFrame.pv.position.translation.x;
    retstr->position.translation.z = this->prevFrame.pv.position.translation.z;
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v28;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v27;
    *(_QWORD *)&retstr->velocity.linear.x = *(_QWORD *)&this->prevFrame.pv.velocity.linear.x;
    retstr->velocity.linear.z = this->prevFrame.pv.velocity.linear.z;
    goto LABEL_41;
  }
LABEL_19:
  v19 = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0];
  v20 = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1];
  *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[2][2];
  *(_OWORD *)&retstr->position.rotation.elt[1][1] = v20;
  *(_OWORD *)&retstr->position.rotation.elt[0][0] = v19;
  retstr->velocity.linear.z = this->prevFrame.pv.velocity.linear.z;
  v21 = *(_QWORD *)&this->prevFrame.pv.velocity.linear.x;
LABEL_20:
  *(_QWORD *)&retstr->velocity.linear.x = v21;
LABEL_41:
  retstr->velocity.rotational.z = this->prevFrame.pv.velocity.rotational.z;
  v32 = *(_QWORD *)&this->prevFrame.pv.velocity.rotational.x;
LABEL_42:
  *(_QWORD *)&retstr->velocity.rotational.x = v32;
LABEL_43:
  if ( v70 )
    _InterlockedExchange64((volatile __int64 *)&sourceData->crossMechanismInterpolationGuard, 0);
  return retstr;
}


// Address: 0x1e19c00 | Name: _ZN3RBX18NetworkPhysicsData27preComputeLocalBasisToOtherERNS_26RecursiveInterpolationDataEPNS_9PrimitiveES4_RKNS_10RemoteTimeERKNS0_12NetworkFrameESA_b
void __fastcall RBX::NetworkPhysicsData::preComputeLocalBasisToOther(
        RBX::NetworkPhysicsData_0 *this,
        RBX::RecursiveInterpolationData *recursiveData,
        RBX::Primitive *startInterpolationRoot,
        RBX::Primitive *goalInterpolationRoot,
        const RBX::RemoteTime *targetTime,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *goalFrame,
        bool useStartPrim)
{
  const RBX::NetworkPhysicsData::NetworkFrame *v8; // r15
  RBX::Primitive *v9; // rax
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *cachedRelativeData; // rsi
  RBX::Primitive *v13; // rdi
  RBX::NetworkPhysicsData::NetworkFrame *p_startFrame; // rbp
  const RBX::NetworkPhysicsData::NetworkFrame *v15; // r12
  _QWORD *v16; // rsi
  double *p_sec; // rdi
  __int64 v18; // rcx
  double v19; // xmm0_8
  bool v20; // r13
  const RBX::PV *v21; // rax
  const RBX::PV *v22; // rbx
  float v23; // xmm2_4
  float v24; // xmm4_4
  float v25; // xmm1_4
  __m128 v26; // xmm5
  float v27; // xmm10_4
  float v28; // xmm7_4
  float v29; // xmm0_4
  __m128 v30; // xmm3
  __m128 v31; // xmm6
  __m128 v32; // xmm1
  __m128 v33; // xmm11
  __m128 v34; // xmm9
  __m128 v35; // xmm8
  __m128 v36; // xmm2
  float v37; // xmm4_4
  float v38; // xmm0_4
  float v39; // xmm1_4
  __m128 v40; // xmm6
  __m128 v41; // xmm7
  __m128 v42; // xmm7
  float v43; // xmm0_4
  __int128 v44; // xmm3
  __int64 v45; // rax
  const RBX::PV *PV; // rbx
  float v47; // xmm2_4
  float y; // xmm4_4
  float v49; // xmm1_4
  __m128 y_low; // xmm5
  float z; // xmm10_4
  float x; // xmm7_4
  float v53; // xmm0_4
  __m128 x_low; // xmm3
  __m128 v55; // xmm6
  __m128 z_low; // xmm1
  __m128 v57; // xmm11
  __m128 v58; // xmm9
  __m128 v59; // xmm8
  float v60; // xmm4_4
  float v61; // xmm0_4
  __m128 v62; // xmm6
  __m128 v63; // xmm7
  __int128 v64; // xmm3
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v65; // rax
  __int128 v66; // xmm0
  _QWORD *v67; // rax
  __int128 v68; // xmm0
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v69; // rbp
  __int128 v70; // xmm0
  _QWORD *v71; // r11
  RBX::NetworkPhysicsData::Interpolator *v72; // rsi
  unsigned __int64 v73; // rdi
  __int64 v74; // rbx
  signed __int64 i; // r9
  signed __int64 v76; // r10
  const RBX::PV *v77; // rbx
  float v78; // xmm2_4
  float v79; // xmm4_4
  float v80; // xmm1_4
  __m128 v81; // xmm5
  float v82; // xmm10_4
  float v83; // xmm7_4
  float v84; // xmm0_4
  __m128 v85; // xmm3
  __m128 v86; // xmm6
  __m128 v87; // xmm1
  __m128 v88; // xmm11
  __m128 v89; // xmm9
  __m128 v90; // xmm8
  __m128 v91; // xmm2
  float v92; // xmm4_4
  float v93; // xmm0_4
  __m128 v94; // xmm6
  __m128 v95; // xmm7
  float v96; // xmm0_4
  __int128 v97; // xmm3
  RBX::PV v98; // [rsp+0h] [rbp-148h] BYREF
  G3D::CoordinateFrame rfRadians; // [rsp+50h] [rbp-F8h] BYREF
  RBX::PV basisPV; // [rsp+88h] [rbp-C0h] BYREF
  RBX::RemoteTime *p_remoteTime; // [rsp+D0h] [rbp-78h]
  __int64 v102; // [rsp+D8h] [rbp-70h]
  G3D::CoordinateFrame v103; // [rsp+E0h] [rbp-68h]

  v8 = startFrame;
  v9 = startInterpolationRoot;
  cachedRelativeData = this->cachedRelativeData;
  v13 = goalInterpolationRoot;
  if ( useStartPrim )
  {
    v13 = startInterpolationRoot;
    v9 = goalInterpolationRoot;
  }
  p_startFrame = &cachedRelativeData->startFrame;
  if ( useStartPrim )
    p_startFrame = &cachedRelativeData->goalFrame;
  v15 = startFrame;
  if ( useStartPrim )
    v15 = goalFrame;
  cachedRelativeData->basisPrim = v13;
  p_startFrame->remoteTime.sec = v15->remoteTime.sec;
  if ( !v9 )
  {
    v20 = useStartPrim;
    PV = RBX::Primitive::getPV(this->cachedRelativeData->basisPrim);
    G3D::CoordinateFrame::toObjectSpace(&basisPV.position, &PV->position, &v15->pv.position);
    v47 = v15->pv.position.translation.z - PV->position.translation.z;
    y = PV->velocity.rotational.y;
    v49 = v15->pv.position.translation.x - PV->position.translation.x;
    y_low = (__m128)LODWORD(v15->pv.velocity.rotational.y);
    y_low.m128_f32[0] = y_low.m128_f32[0] - y;
    z = PV->velocity.rotational.z;
    x = PV->velocity.rotational.x;
    v53 = (float)((float)((float)(v15->pv.position.translation.y - PV->position.translation.y) * x) - (float)(v49 * y))
        + PV->velocity.linear.z;
    x_low = (__m128)LODWORD(v15->pv.velocity.linear.x);
    x_low.m128_f32[0] = x_low.m128_f32[0]
                      - (float)((float)((float)(y * v47)
                                      - (float)((float)(v15->pv.position.translation.y - PV->position.translation.y) * z))
                              + PV->velocity.linear.x);
    v55 = (__m128)LODWORD(v15->pv.velocity.linear.y);
    v55.m128_f32[0] = v55.m128_f32[0] - (float)((float)((float)(v49 * z) - (float)(v47 * x)) + PV->velocity.linear.y);
    z_low = (__m128)LODWORD(v15->pv.velocity.linear.z);
    z_low.m128_f32[0] = z_low.m128_f32[0] - v53;
    v57 = (__m128)*(unsigned __int64 *)&PV->position.rotation.elt[0][0];
    v58 = (__m128)*(unsigned __int64 *)&PV->position.rotation.elt[1][0];
    v59 = (__m128)*(unsigned __int64 *)&PV->position.rotation.elt[2][0];
    v36 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v59),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), v58),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v57)));
    v60 = PV->position.rotation.elt[0][2];
    v61 = PV->position.rotation.elt[1][2];
    v55.m128_f32[0] = (float)(v55.m128_f32[0] * v61) + (float)(x_low.m128_f32[0] * v60);
    x_low.m128_i32[0] = LODWORD(PV->position.rotation.elt[2][2]);
    v39 = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + v55.m128_f32[0];
    v62 = (__m128)LODWORD(v15->pv.velocity.rotational.x);
    v62.m128_f32[0] = v62.m128_f32[0] - x;
    v63 = (__m128)LODWORD(v15->pv.velocity.rotational.z);
    v63.m128_f32[0] = v63.m128_f32[0] - z;
    x_low.m128_f32[0] = x_low.m128_f32[0] * v63.m128_f32[0];
    v42 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), v59),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v58),
              _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v57)));
    v43 = (float)((float)(v61 * y_low.m128_f32[0]) + (float)(v60 * v62.m128_f32[0])) + x_low.m128_f32[0];
    v98.position = basisPV.position;
    p_startFrame->pv.position.rotation.elt[2][2] = basisPV.position.rotation.elt[2][2];
    v64 = *(_OWORD *)&v98.position.rotation.elt[0][0];
    *(_OWORD *)&p_startFrame->pv.position.rotation.elt[1][1] = *(_OWORD *)&v98.position.rotation.elt[1][1];
    *(_OWORD *)&p_startFrame->pv.position.rotation.elt[0][0] = v64;
    p_startFrame->pv.position.translation.z = v98.position.translation.z;
    v45 = *(_QWORD *)&v98.position.translation.x;
    goto LABEL_16;
  }
  v16 = (_QWORD *)*((_QWORD *)v9 + 16);
  if ( !v16 || !v16[8] )
    goto LABEL_14;
  p_sec = &v15->remoteTime.sec;
  v18 = v16[7];
  if ( v18 == v16[4] )
    v18 = v16[5];
  v19 = *p_sec;
  if ( *(double *)(v18 - 8) < *p_sec || v19 < *(double *)(v16[6] + 88LL) )
  {
LABEL_14:
    v20 = useStartPrim;
    v21 = RBX::Primitive::getPV(v9);
    RBX::PV::createWorldSpacePV(&basisPV, v21, &v15->pv);
    v22 = RBX::Primitive::getPV(this->cachedRelativeData->basisPrim);
    G3D::CoordinateFrame::toObjectSpace(&v98.position, &v22->position, &basisPV.position);
    v23 = basisPV.position.translation.z - v22->position.translation.z;
    v24 = v22->velocity.rotational.y;
    v25 = basisPV.position.translation.x - v22->position.translation.x;
    v26 = (__m128)LODWORD(basisPV.velocity.rotational.y);
    v26.m128_f32[0] = basisPV.velocity.rotational.y - v24;
    v27 = v22->velocity.rotational.z;
    v28 = v22->velocity.rotational.x;
    v29 = (float)((float)((float)(basisPV.position.translation.y - v22->position.translation.y) * v28)
                - (float)(v25 * v24))
        + v22->velocity.linear.z;
    v30 = (__m128)LODWORD(basisPV.velocity.linear.x);
    v30.m128_f32[0] = basisPV.velocity.linear.x
                    - (float)((float)((float)(v24 * v23)
                                    - (float)((float)(basisPV.position.translation.y - v22->position.translation.y) * v27))
                            + v22->velocity.linear.x);
    v31 = (__m128)LODWORD(basisPV.velocity.linear.y);
    v31.m128_f32[0] = basisPV.velocity.linear.y
                    - (float)((float)((float)(v25 * v27) - (float)(v23 * v28)) + v22->velocity.linear.y);
    v32 = (__m128)LODWORD(basisPV.velocity.linear.z);
    v32.m128_f32[0] = basisPV.velocity.linear.z - v29;
    v33 = (__m128)*(unsigned __int64 *)&v22->position.rotation.elt[0][0];
    v34 = (__m128)*(unsigned __int64 *)&v22->position.rotation.elt[1][0];
    v35 = (__m128)*(unsigned __int64 *)&v22->position.rotation.elt[2][0];
    v36 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v35),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v34), _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v33)));
    v37 = v22->position.rotation.elt[0][2];
    v38 = v22->position.rotation.elt[1][2];
    v31.m128_f32[0] = (float)(v31.m128_f32[0] * v38) + (float)(v30.m128_f32[0] * v37);
    v30.m128_i32[0] = LODWORD(v22->position.rotation.elt[2][2]);
    v39 = (float)(v32.m128_f32[0] * v30.m128_f32[0]) + v31.m128_f32[0];
    v40 = (__m128)LODWORD(basisPV.velocity.rotational.x);
    v40.m128_f32[0] = basisPV.velocity.rotational.x - v28;
    v41 = (__m128)LODWORD(basisPV.velocity.rotational.z);
    v41.m128_f32[0] = basisPV.velocity.rotational.z - v27;
    v42 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v35),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v34), _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v33)));
    v43 = (float)((float)(v38 * v26.m128_f32[0]) + (float)(v37 * v40.m128_f32[0]))
        + (float)(v30.m128_f32[0] * (float)(basisPV.velocity.rotational.z - v27));
    rfRadians = v98.position;
    p_startFrame->pv.position.rotation.elt[2][2] = v98.position.rotation.elt[2][2];
    v44 = *(_OWORD *)&rfRadians.rotation.elt[0][0];
    *(_OWORD *)&p_startFrame->pv.position.rotation.elt[1][1] = *(_OWORD *)&rfRadians.rotation.elt[1][1];
    *(_OWORD *)&p_startFrame->pv.position.rotation.elt[0][0] = v44;
    p_startFrame->pv.position.translation.z = rfRadians.translation.z;
    v45 = *(_QWORD *)&rfRadians.translation.x;
LABEL_16:
    *(_QWORD *)&p_startFrame->pv.position.translation.x = v45;
    _mm_storel_ps((double *)&p_startFrame->pv.velocity.linear.x, v36);
    p_startFrame->pv.velocity.linear.z = v39;
    _mm_storel_ps((double *)&p_startFrame->pv.velocity.rotational.x, v42);
    p_startFrame->pv.velocity.rotational.z = v43;
    goto LABEL_17;
  }
  p_remoteTime = &v15->remoteTime;
  v71 = (_QWORD *)v16[32];
  v72 = (RBX::NetworkPhysicsData::Interpolator *)(v16 + 31);
  v73 = v71[8];
  if ( v73 )
  {
    v74 = v71[6];
    v102 = v71[5];
    for ( i = 0; i < v73; i = (unsigned int)(i + 1) )
    {
      v76 = i;
      if ( (__int64)(0xAAAAAAAAAAAAAAABLL * ((v102 - v74) >> 5)) <= i )
        v76 = i - 0xAAAAAAAAAAAAAAABLL * ((v102 - v71[4]) >> 5);
      if ( *(double *)(v74 + 96 * v76 + 88) >= v19 )
        break;
    }
  }
  else
  {
    LODWORD(i) = 0;
  }
  RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
    &basisPV,
    v72,
    recursiveData,
    v9,
    p_remoteTime,
    i);
  RBX::PV::createWorldSpacePV(&v98, &basisPV, &v15->pv);
  v77 = RBX::Primitive::getPV(this->cachedRelativeData->basisPrim);
  G3D::CoordinateFrame::toObjectSpace(&rfRadians, &v77->position, &v98.position);
  v78 = v98.position.translation.z - v77->position.translation.z;
  v79 = v77->velocity.rotational.y;
  v80 = v98.position.translation.x - v77->position.translation.x;
  v81 = (__m128)LODWORD(v98.velocity.rotational.y);
  v81.m128_f32[0] = v98.velocity.rotational.y - v79;
  v82 = v77->velocity.rotational.z;
  v83 = v77->velocity.rotational.x;
  v84 = (float)((float)((float)(v98.position.translation.y - v77->position.translation.y) * v83) - (float)(v80 * v79))
      + v77->velocity.linear.z;
  v85 = (__m128)LODWORD(v98.velocity.linear.x);
  v85.m128_f32[0] = v98.velocity.linear.x
                  - (float)((float)((float)(v79 * v78)
                                  - (float)((float)(v98.position.translation.y - v77->position.translation.y) * v82))
                          + v77->velocity.linear.x);
  v86 = (__m128)LODWORD(v98.velocity.linear.y);
  v86.m128_f32[0] = v98.velocity.linear.y
                  - (float)((float)((float)(v80 * v82) - (float)(v78 * v83)) + v77->velocity.linear.y);
  v87 = (__m128)LODWORD(v98.velocity.linear.z);
  v87.m128_f32[0] = v98.velocity.linear.z - v84;
  v88 = (__m128)*(unsigned __int64 *)&v77->position.rotation.elt[0][0];
  v89 = (__m128)*(unsigned __int64 *)&v77->position.rotation.elt[1][0];
  v90 = (__m128)*(unsigned __int64 *)&v77->position.rotation.elt[2][0];
  v91 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v87, v87, 224), v90),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v86, v86, 224), v89), _mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), v88)));
  v92 = v77->position.rotation.elt[0][2];
  v93 = v77->position.rotation.elt[1][2];
  v86.m128_f32[0] = (float)(v86.m128_f32[0] * v93) + (float)(v85.m128_f32[0] * v92);
  v85.m128_i32[0] = LODWORD(v77->position.rotation.elt[2][2]);
  v87.m128_f32[0] = (float)(v87.m128_f32[0] * v85.m128_f32[0]) + v86.m128_f32[0];
  v94 = (__m128)LODWORD(v98.velocity.rotational.x);
  v94.m128_f32[0] = v98.velocity.rotational.x - v83;
  v95 = (__m128)LODWORD(v98.velocity.rotational.z);
  v95.m128_f32[0] = v98.velocity.rotational.z - v82;
  v96 = (float)((float)(v93 * v81.m128_f32[0]) + (float)(v92 * v94.m128_f32[0]))
      + (float)(v85.m128_f32[0] * (float)(v98.velocity.rotational.z - v82));
  v103 = rfRadians;
  p_startFrame->pv.position.rotation.elt[2][2] = rfRadians.rotation.elt[2][2];
  v97 = *(_OWORD *)&v103.rotation.elt[0][0];
  *(_OWORD *)&p_startFrame->pv.position.rotation.elt[1][1] = *(_OWORD *)&v103.rotation.elt[1][1];
  *(_OWORD *)&p_startFrame->pv.position.rotation.elt[0][0] = v97;
  p_startFrame->pv.position.translation = v103.translation;
  _mm_storel_ps((double *)&p_startFrame->pv.velocity.linear.x, v91);
  LODWORD(p_startFrame->pv.velocity.linear.z) = v87.m128_i32[0];
  _mm_storel_ps(
    (double *)&p_startFrame->pv.velocity.rotational.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v95, v95, 224), v90),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v81, v81, 224), v89), _mm_mul_ps(_mm_shuffle_ps(v94, v94, 224), v88))));
  p_startFrame->pv.velocity.rotational.z = v96;
  v20 = useStartPrim;
LABEL_17:
  v65 = this->cachedRelativeData;
  if ( v20 )
  {
    v65->startFrame.pendingSend = v8->pendingSend;
    v65->startFrame.replicationRootGuid.scope.peerId.peerId = v8->replicationRootGuid.scope.peerId.peerId;
    v65->startFrame.replicationRootGuid.index = v8->replicationRootGuid.index;
    v65->startFrame.pv.position.rotation.elt[2][2] = v8->pv.position.rotation.elt[2][2];
    v66 = *(_OWORD *)&v8->pv.position.rotation.elt[0][0];
    *(_OWORD *)&v65->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&v8->pv.position.rotation.elt[1][1];
    *(_OWORD *)&v65->startFrame.pv.position.rotation.elt[0][0] = v66;
    v65->startFrame.pv.position.translation.z = v8->pv.position.translation.z;
    *(_QWORD *)&v65->startFrame.pv.position.translation.x = *(_QWORD *)&v8->pv.position.translation.x;
    *(_QWORD *)&v65->startFrame.pv.velocity.rotational.y = *(_QWORD *)&v8->pv.velocity.rotational.y;
    *(_OWORD *)&v65->startFrame.pv.velocity.linear.x = *(_OWORD *)&v8->pv.velocity.linear.x;
    v67 = (_QWORD *)&v65->startFrame.remoteTime.sec;
  }
  else
  {
    v8 = goalFrame;
    v65->goalFrame.pendingSend = goalFrame->pendingSend;
    v65->goalFrame.replicationRootGuid = goalFrame->replicationRootGuid;
    v65->goalFrame.pv.position.rotation.elt[2][2] = goalFrame->pv.position.rotation.elt[2][2];
    v68 = *(_OWORD *)&goalFrame->pv.position.rotation.elt[0][0];
    *(_OWORD *)&v65->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&goalFrame->pv.position.rotation.elt[1][1];
    *(_OWORD *)&v65->goalFrame.pv.position.rotation.elt[0][0] = v68;
    v65->goalFrame.pv.position.translation = goalFrame->pv.position.translation;
    v65->goalFrame.pv.velocity = goalFrame->pv.velocity;
    v67 = (_QWORD *)&v65->goalFrame.remoteTime.sec;
  }
  *v67 = *(_QWORD *)&v8->remoteTime.sec;
  v69 = this->cachedRelativeData;
  G3D::Matrix3::inverse(&v98.position.rotation, 0.000001);
  G3D::Matrix3::operator*(&basisPV.position.rotation, &v69->goalFrame.pv.position.rotation, &v98.position.rotation);
  *(_QWORD *)&v98.position.rotation.elt[0][0] = 0;
  v98.position.rotation.elt[0][2] = 0.0;
  G3D::Matrix3::toAxisAngle(&basisPV.position.rotation, (G3D::Vector3 *)&v98, (float *)&rfRadians);
  v69->deltaRotMatrix.elt[2][2] = basisPV.position.rotation.elt[2][2];
  v70 = *(_OWORD *)&basisPV.position.rotation.elt[0][0];
  *(_OWORD *)&v69->deltaRotMatrix.elt[1][1] = *(_OWORD *)&basisPV.position.rotation.elt[1][1];
  *(_OWORD *)&v69->deltaRotMatrix.elt[0][0] = v70;
  v69->deltaRotAxisAngle.z = v98.position.rotation.elt[0][2];
  *(_QWORD *)&v69->deltaRotAxisAngle.x = *(_QWORD *)&v98.position.rotation.elt[0][0];
  v69->deltaRotAxisRad = rfRadians.rotation.elt[0][0];
}


// Address: 0x1e1a4b0 | Name: _ZN3RBX18NetworkPhysicsData27preComputeRemoteBasisToNoneERNS_26RecursiveInterpolationDataEPNS_9PrimitiveES4_RKNS_10RemoteTimeERKNS0_12NetworkFrameESA_
void __fastcall RBX::NetworkPhysicsData::preComputeRemoteBasisToNone(
        RBX::NetworkPhysicsData_0 *this,
        RBX::RecursiveInterpolationData *recursiveData,
        RBX::Primitive *startInterpolationRoot,
        RBX::Primitive *goalInterpolationRoot,
        const RBX::RemoteTime *targetTime,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *goalFrame)
{
  const RBX::NetworkPhysicsData::NetworkFrame *v10; // r14
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *cachedRelativeData; // rbp
  RBX::NetworkPhysicsData::NetworkFrame *p_startFrame; // rax
  RBX::NetworkPhysicsData::NetworkFrame *p_goalFrame; // rbp
  RBX::Primitive *v14; // r13
  const RBX::NetworkPhysicsData::NetworkFrame *v15; // rbx
  _QWORD *v16; // rsi
  double *p_sec; // rdx
  __int64 v18; // rax
  double v19; // xmm0_8
  const RBX::PV *PV; // rax
  __int128 v21; // xmm0
  RBX::NetworkPhysicsData_0 *v22; // rdx
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v23; // rax
  __int128 v24; // xmm0
  _QWORD *v25; // rax
  __int128 v26; // xmm0
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v27; // rbp
  __int128 v28; // xmm0
  _QWORD *v29; // r8
  RBX::NetworkPhysicsData::Interpolator *v30; // rsi
  unsigned __int64 v31; // rdx
  __int64 v32; // rax
  signed __int64 i; // r9
  signed __int64 v34; // r10
  __int128 v35; // xmm0
  void *arg1a; // [rsp+0h] [rbp-E8h]
  float rfRadians; // [rsp+Ch] [rbp-DCh] BYREF
  RBX::RemoteTime *p_remoteTime; // [rsp+10h] [rbp-D8h]
  RBX::RecursiveInterpolationData *v40; // [rsp+18h] [rbp-D0h]
  RBX::NetworkPhysicsData_0 *v41; // [rsp+20h] [rbp-C8h]
  RBX::PV rkMatrix; // [rsp+28h] [rbp-C0h] BYREF
  RBX::PV basisPV; // [rsp+70h] [rbp-78h] BYREF

  v10 = goalFrame;
  cachedRelativeData = this->cachedRelativeData;
  p_startFrame = &cachedRelativeData->startFrame;
  p_goalFrame = &cachedRelativeData->goalFrame;
  v14 = goalInterpolationRoot;
  if ( startInterpolationRoot )
    v14 = startInterpolationRoot;
  v15 = goalFrame;
  if ( startInterpolationRoot )
  {
    v15 = startFrame;
    p_goalFrame = p_startFrame;
  }
  p_goalFrame->remoteTime.sec = v15->remoteTime.sec;
  v16 = (_QWORD *)*((_QWORD *)v14 + 16);
  v41 = this;
  if ( !v16 || !v16[8] )
    goto LABEL_11;
  p_sec = &v15->remoteTime.sec;
  v18 = v16[7];
  if ( v18 == v16[4] )
    v18 = v16[5];
  v19 = *p_sec;
  if ( *(double *)(v18 - 8) >= *p_sec && v19 >= *(double *)(v16[6] + 88LL) )
  {
    p_remoteTime = &v15->remoteTime;
    v40 = recursiveData;
    v29 = (_QWORD *)v16[32];
    v30 = (RBX::NetworkPhysicsData::Interpolator *)(v16 + 31);
    v31 = v29[8];
    if ( v31 )
    {
      v32 = v29[6];
      arg1a = (void *)v29[5];
      for ( i = 0; i < v31; i = (unsigned int)(i + 1) )
      {
        v34 = i;
        if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((__int64)arg1a - v32) >> 5)) <= i )
          v34 = i - 0xAAAAAAAAAAAAAAABLL * (((__int64)arg1a - v29[4]) >> 5);
        if ( *(double *)(v32 + 96 * v34 + 88) >= v19 )
          break;
      }
    }
    else
    {
      LODWORD(i) = 0;
    }
    RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(&basisPV, v30, v40, v14, p_remoteTime, i);
    RBX::PV::createWorldSpacePV(&rkMatrix, &basisPV, &v15->pv);
    p_goalFrame->pv.position.rotation.elt[2][2] = rkMatrix.position.rotation.elt[2][2];
    v35 = *(_OWORD *)&rkMatrix.position.rotation.elt[0][0];
    *(_OWORD *)&p_goalFrame->pv.position.rotation.elt[1][1] = *(_OWORD *)&rkMatrix.position.rotation.elt[1][1];
    *(_OWORD *)&p_goalFrame->pv.position.rotation.elt[0][0] = v35;
    p_goalFrame->pv.position.translation = rkMatrix.position.translation;
    p_goalFrame->pv.velocity = rkMatrix.velocity;
  }
  else
  {
LABEL_11:
    if ( byte_2AAFAEC )
      FLog::FastLog(
        byte_2AAFAEC,
        "RemoteBasis to No Basis - Fallback Mode Transition, Missing data on Remote Basis.",
        0);
    PV = RBX::Primitive::getPV(v14);
    RBX::PV::createWorldSpacePV(&basisPV, PV, &v15->pv);
    p_goalFrame->pv.position.rotation.elt[2][2] = basisPV.position.rotation.elt[2][2];
    v21 = *(_OWORD *)&basisPV.position.rotation.elt[0][0];
    *(_OWORD *)&p_goalFrame->pv.position.rotation.elt[1][1] = *(_OWORD *)&basisPV.position.rotation.elt[1][1];
    *(_OWORD *)&p_goalFrame->pv.position.rotation.elt[0][0] = v21;
    p_goalFrame->pv.position.translation = basisPV.position.translation;
    p_goalFrame->pv.velocity = basisPV.velocity;
    if ( byte_2AAFAEC )
      FLog::FastLog(
        byte_2AAFAEC,
        "Failed to transform NonNullFrame into GoalFrame's space on StartPrim: %d and GoalPrim: %d",
        startInterpolationRoot,
        goalInterpolationRoot,
        0);
  }
  v22 = v41;
  v23 = v41->cachedRelativeData;
  if ( startInterpolationRoot )
  {
    v23->goalFrame.pendingSend = goalFrame->pendingSend;
    v23->goalFrame.replicationRootGuid = goalFrame->replicationRootGuid;
    v23->goalFrame.pv.position.rotation.elt[2][2] = goalFrame->pv.position.rotation.elt[2][2];
    v24 = *(_OWORD *)&goalFrame->pv.position.rotation.elt[0][0];
    *(_OWORD *)&v23->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&goalFrame->pv.position.rotation.elt[1][1];
    *(_OWORD *)&v23->goalFrame.pv.position.rotation.elt[0][0] = v24;
    v23->goalFrame.pv.position.translation = goalFrame->pv.position.translation;
    v23->goalFrame.pv.velocity = goalFrame->pv.velocity;
    v25 = (_QWORD *)&v23->goalFrame.remoteTime.sec;
  }
  else
  {
    v23->startFrame.pendingSend = startFrame->pendingSend;
    v23->startFrame.replicationRootGuid.scope.peerId.peerId = startFrame->replicationRootGuid.scope.peerId.peerId;
    v23->startFrame.replicationRootGuid.index = startFrame->replicationRootGuid.index;
    v23->startFrame.pv.position.rotation.elt[2][2] = startFrame->pv.position.rotation.elt[2][2];
    v26 = *(_OWORD *)&startFrame->pv.position.rotation.elt[0][0];
    *(_OWORD *)&v23->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&startFrame->pv.position.rotation.elt[1][1];
    *(_OWORD *)&v23->startFrame.pv.position.rotation.elt[0][0] = v26;
    v23->startFrame.pv.position.translation.z = startFrame->pv.position.translation.z;
    *(_QWORD *)&v23->startFrame.pv.position.translation.x = *(_QWORD *)&startFrame->pv.position.translation.x;
    *(_QWORD *)&v23->startFrame.pv.velocity.rotational.y = *(_QWORD *)&startFrame->pv.velocity.rotational.y;
    *(_OWORD *)&v23->startFrame.pv.velocity.linear.x = *(_OWORD *)&startFrame->pv.velocity.linear.x;
    v25 = (_QWORD *)&v23->startFrame.remoteTime.sec;
    v10 = startFrame;
  }
  *v25 = *(_QWORD *)&v10->remoteTime.sec;
  v27 = v22->cachedRelativeData;
  v27->basisPrim = 0;
  G3D::Matrix3::inverse(&rkMatrix.position.rotation, 0.000001);
  G3D::Matrix3::operator*(&basisPV.position.rotation, &v27->goalFrame.pv.position.rotation, &rkMatrix.position.rotation);
  *(_QWORD *)&rkMatrix.position.rotation.elt[0][0] = 0;
  rkMatrix.position.rotation.elt[0][2] = 0.0;
  G3D::Matrix3::toAxisAngle(&basisPV.position.rotation, (G3D::Vector3 *)&rkMatrix, &rfRadians);
  v27->deltaRotMatrix.elt[2][2] = basisPV.position.rotation.elt[2][2];
  v28 = *(_OWORD *)&basisPV.position.rotation.elt[0][0];
  *(_OWORD *)&v27->deltaRotMatrix.elt[1][1] = *(_OWORD *)&basisPV.position.rotation.elt[1][1];
  *(_OWORD *)&v27->deltaRotMatrix.elt[0][0] = v28;
  v27->deltaRotAxisAngle.z = rkMatrix.position.rotation.elt[0][2];
  *(_QWORD *)&v27->deltaRotAxisAngle.x = *(_QWORD *)&rkMatrix.position.rotation.elt[0][0];
  v27->deltaRotAxisRad = rfRadians;
}


// Address: 0x1e1a8a0 | Name: _ZN3RBX18NetworkPhysicsData47preComputeFreeRelativePartMechInterpolationDataERNS_26RecursiveInterpolationDataEPNS_9PrimitiveES4_RKNS_10RemoteTimeERKNS0_12NetworkFrameESA_
char __fastcall RBX::NetworkPhysicsData::preComputeFreeRelativePartMechInterpolationData(
        RBX::NetworkPhysicsData_0 *this,
        RBX::RecursiveInterpolationData *recursiveData,
        RBX::Primitive *startInterpolationRoot,
        RBX::Primitive *goalInterpolationRoot,
        const RBX::RemoteTime *targetTime,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *goalFrame)
{
  const RBX::RemoteTime *v8; // rbp
  char *cachedRelativeData; // rax
  RBX::NetworkPhysicsData *sourceData; // r10
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // r11
  double sec; // xmm0_8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // rbp
  signed __int64 i; // rbx
  signed __int64 v18; // rcx
  bool v19; // dl
  bool useStartPrim; // di
  bool v21; // cl
  __int128 v22; // xmm0
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v23; // rax
  __int128 v24; // xmm0
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v25; // rbp
  __int128 v26; // xmm0
  const RBX::PV *PV; // rax
  const RBX::PV *v29; // rbx
  float v30; // xmm7_4
  float y; // xmm1_4
  float v32; // xmm3_4
  float v33; // xmm6_4
  float z; // xmm8_4
  float x; // xmm11_4
  float v36; // xmm5_4
  float v37; // xmm3_4
  float v38; // xmm0_4
  __m128 y_low; // xmm6
  __m128 x_low; // xmm7
  __m128 v41; // xmm4
  __m128 z_low; // xmm1
  __m128 v43; // xmm12
  __m128 v44; // xmm9
  __m128 v45; // xmm10
  __m128 v46; // xmm3
  float v47; // xmm5_4
  float v48; // xmm0_4
  __m128 v49; // xmm2
  __m128 v50; // xmm4
  __m128 v51; // xmm4
  float v52; // xmm0_4
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v53; // rax
  __int128 v54; // xmm2
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v55; // rax
  __int128 v56; // xmm0
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v57; // rbx
  __int128 v58; // xmm0
  float v59; // [rsp+1Ch] [rbp-DCh] BYREF
  G3D::CoordinateFrame rfRadians; // [rsp+20h] [rbp-D8h] BYREF
  G3D::CoordinateFrame rkMatrix; // [rsp+50h] [rbp-A8h] BYREF
  RBX::PV v62; // [rsp+80h] [rbp-78h] BYREF

  v8 = targetTime;
  cachedRelativeData = (char *)this->cachedRelativeData;
  if ( !cachedRelativeData )
  {
    cachedRelativeData = (char *)operator new(0x110u);
    *((_QWORD *)cachedRelativeData + 1) = 0;
    *((_DWORD *)cachedRelativeData + 4) = 0;
    *(_QWORD *)(cachedRelativeData + 60) = 0xFFFFFFFFLL;
    *(_OWORD *)(cachedRelativeData + 68) = 0x3F800000u;
    *(_OWORD *)(cachedRelativeData + 84) = 0x3F800000u;
    *((_DWORD *)cachedRelativeData + 25) = 1065353216;
    *(_OWORD *)(cachedRelativeData + 120) = 0;
    *(_OWORD *)(cachedRelativeData + 104) = 0;
    *((_DWORD *)cachedRelativeData + 34) = 0;
    *((_QWORD *)cachedRelativeData + 18) = 0;
    *(_QWORD *)(cachedRelativeData + 156) = 0xFFFFFFFFLL;
    *(_OWORD *)(cachedRelativeData + 164) = 0x3F800000u;
    *(_OWORD *)(cachedRelativeData + 180) = 0x3F800000u;
    *((_DWORD *)cachedRelativeData + 49) = 1065353216;
    *(_OWORD *)(cachedRelativeData + 216) = 0;
    *(_OWORD *)(cachedRelativeData + 200) = 0;
    *((_DWORD *)cachedRelativeData + 58) = 0;
    *((_QWORD *)cachedRelativeData + 30) = 0;
    this->cachedRelativeData = (RBX::NetworkPhysicsData::PreComputedMechInterpolationData *)cachedRelativeData;
  }
  sourceData = this->interpolator.sourceData;
  m_size = sourceData->frameBuffer.m_size;
  if ( m_size )
  {
    sec = v8->sec;
    m_first = sourceData->frameBuffer.m_first;
    targetTime = (const RBX::RemoteTime *)0xAAAAAAAAAAAAAAABLL;
    for ( i = 0; i < m_size; i = (unsigned int)(i + 1) )
    {
      v18 = i;
      if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)sourceData->frameBuffer.m_end - (char *)m_first) >> 5)) <= i )
        v18 = i
            - 0xAAAAAAAAAAAAAAABLL
            * (((char *)sourceData->frameBuffer.m_end - (char *)sourceData->frameBuffer.m_buff) >> 5);
      if ( m_first[v18].remoteTime.sec >= sec )
        break;
    }
  }
  else
  {
    LODWORD(i) = 0;
  }
  if ( startInterpolationRoot == goalInterpolationRoot )
  {
    cachedRelativeData[56] = startFrame->pendingSend;
    *((_DWORD *)cachedRelativeData + 15) = startFrame->replicationRootGuid.scope.peerId.peerId;
    *((_DWORD *)cachedRelativeData + 16) = startFrame->replicationRootGuid.index;
    *((_DWORD *)cachedRelativeData + 25) = LODWORD(startFrame->pv.position.rotation.elt[2][2]);
    v22 = *(_OWORD *)&startFrame->pv.position.rotation.elt[0][0];
    *(_OWORD *)(cachedRelativeData + 84) = *(_OWORD *)&startFrame->pv.position.rotation.elt[1][1];
    *(_OWORD *)(cachedRelativeData + 68) = v22;
    *((_DWORD *)cachedRelativeData + 28) = LODWORD(startFrame->pv.position.translation.z);
    *((_QWORD *)cachedRelativeData + 13) = *(_QWORD *)&startFrame->pv.position.translation.x;
    *(_QWORD *)(cachedRelativeData + 132) = *(_QWORD *)&startFrame->pv.velocity.rotational.y;
    *(_OWORD *)(cachedRelativeData + 116) = *(_OWORD *)&startFrame->pv.velocity.linear.x;
    *((_QWORD *)cachedRelativeData + 18) = *(_QWORD *)&startFrame->remoteTime.sec;
    v23 = this->cachedRelativeData;
    v23->goalFrame.pendingSend = goalFrame->pendingSend;
    v23->goalFrame.replicationRootGuid = goalFrame->replicationRootGuid;
    v23->goalFrame.pv.position.rotation.elt[2][2] = goalFrame->pv.position.rotation.elt[2][2];
    v24 = *(_OWORD *)&goalFrame->pv.position.rotation.elt[0][0];
    *(_OWORD *)&v23->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&goalFrame->pv.position.rotation.elt[1][1];
    *(_OWORD *)&v23->goalFrame.pv.position.rotation.elt[0][0] = v24;
    v23->goalFrame.pv.position.translation = goalFrame->pv.position.translation;
    v23->goalFrame.pv.velocity = goalFrame->pv.velocity;
    v23->goalFrame.remoteTime.sec = goalFrame->remoteTime.sec;
    v25 = this->cachedRelativeData;
    v25->startPrim = startInterpolationRoot;
    v25->goalPrim = startInterpolationRoot;
    v25->basisPrim = startInterpolationRoot;
    v25->targetFrame = i;
    G3D::Matrix3::inverse(&rkMatrix.rotation, 0.000001);
    G3D::Matrix3::operator*(&v62.position.rotation, &v25->goalFrame.pv.position.rotation, &rkMatrix.rotation);
    *(_QWORD *)&rkMatrix.rotation.elt[0][0] = 0;
    rkMatrix.rotation.elt[0][2] = 0.0;
    G3D::Matrix3::toAxisAngle(&v62.position.rotation, (G3D::Vector3 *)&rkMatrix, (float *)&rfRadians);
    v25->deltaRotMatrix.elt[2][2] = v62.position.rotation.elt[2][2];
    v26 = *(_OWORD *)&v62.position.rotation.elt[0][0];
    *(_OWORD *)&v25->deltaRotMatrix.elt[1][1] = *(_OWORD *)&v62.position.rotation.elt[1][1];
    *(_OWORD *)&v25->deltaRotMatrix.elt[0][0] = v26;
    v25->deltaRotAxisAngle = *(RBX::Vector3 *)&rkMatrix.rotation.elt[0][0];
    v25->deltaRotAxisRad = rfRadians.rotation.elt[0][0];
    return 1;
  }
  LOBYTE(targetTime) = 1;
  v19 = 1;
  if ( startInterpolationRoot )
    v19 = *((_QWORD *)startInterpolationRoot + 16) == 0;
  if ( goalInterpolationRoot )
    LOBYTE(targetTime) = *((_QWORD *)goalInterpolationRoot + 16) == 0;
  if ( startInterpolationRoot )
  {
    useStartPrim = *((_QWORD *)startInterpolationRoot + 16) == 0;
    if ( goalInterpolationRoot )
    {
LABEL_18:
      v21 = *((_QWORD *)goalInterpolationRoot + 16) == 0;
      goto LABEL_22;
    }
  }
  else
  {
    useStartPrim = 0;
    if ( goalInterpolationRoot )
      goto LABEL_18;
  }
  v21 = 0;
LABEL_22:
  *((_QWORD *)cachedRelativeData + 31) = startInterpolationRoot;
  *((_QWORD *)cachedRelativeData + 32) = goalInterpolationRoot;
  *(_DWORD *)cachedRelativeData = i;
  if ( (unsigned __int8)targetTime | v19 )
  {
    if ( v21 && useStartPrim )
    {
      *((_QWORD *)cachedRelativeData + 33) = goalInterpolationRoot;
      PV = RBX::Primitive::getPV(startInterpolationRoot);
      RBX::PV::createWorldSpacePV(&v62, PV, &startFrame->pv);
      v29 = RBX::Primitive::getPV(goalInterpolationRoot);
      G3D::CoordinateFrame::toObjectSpace(&rkMatrix, &v29->position, &v62.position);
      v30 = v62.position.translation.z - v29->position.translation.z;
      y = v29->velocity.rotational.y;
      v32 = v62.position.translation.x - v29->position.translation.x;
      v33 = v32 * y;
      z = v29->velocity.rotational.z;
      x = v29->velocity.rotational.x;
      v36 = (float)((float)(y * v30) - (float)((float)(v62.position.translation.y - v29->position.translation.y) * z))
          + v29->velocity.linear.x;
      v37 = (float)((float)(v32 * z) - (float)(v30 * x)) + v29->velocity.linear.y;
      v38 = (float)((float)((float)(v62.position.translation.y - v29->position.translation.y) * x) - v33)
          + v29->velocity.linear.z;
      y_low = (__m128)LODWORD(v62.velocity.rotational.y);
      y_low.m128_f32[0] = v62.velocity.rotational.y - y;
      x_low = (__m128)LODWORD(v62.velocity.linear.x);
      x_low.m128_f32[0] = v62.velocity.linear.x - v36;
      v41 = (__m128)LODWORD(v62.velocity.linear.y);
      v41.m128_f32[0] = v62.velocity.linear.y - v37;
      z_low = (__m128)LODWORD(v62.velocity.linear.z);
      z_low.m128_f32[0] = v62.velocity.linear.z - v38;
      v43 = (__m128)*(unsigned __int64 *)&v29->position.rotation.elt[0][0];
      v44 = (__m128)*(unsigned __int64 *)&v29->position.rotation.elt[1][0];
      v45 = (__m128)*(unsigned __int64 *)&v29->position.rotation.elt[2][0];
      v46 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v45),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v44),
                _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v43)));
      v47 = v29->position.rotation.elt[0][2];
      v48 = v29->position.rotation.elt[1][2];
      v41.m128_f32[0] = (float)(v41.m128_f32[0] * v48) + (float)(x_low.m128_f32[0] * v47);
      x_low.m128_i32[0] = LODWORD(v29->position.rotation.elt[2][2]);
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + v41.m128_f32[0];
      v49 = (__m128)LODWORD(v62.velocity.rotational.x);
      v49.m128_f32[0] = v62.velocity.rotational.x - x;
      v50 = (__m128)LODWORD(v62.velocity.rotational.z);
      v50.m128_f32[0] = v62.velocity.rotational.z - z;
      v51 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), v45),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v44),
                _mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), v43)));
      v52 = (float)((float)(v48 * y_low.m128_f32[0]) + (float)(v47 * (float)(v62.velocity.rotational.x - x)))
          + (float)(x_low.m128_f32[0] * (float)(v62.velocity.rotational.z - z));
      rfRadians = rkMatrix;
      v53 = this->cachedRelativeData;
      v53->startFrame.pv.position.rotation.elt[2][2] = rkMatrix.rotation.elt[2][2];
      v54 = *(_OWORD *)&rfRadians.rotation.elt[0][0];
      *(_OWORD *)&v53->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&rfRadians.rotation.elt[1][1];
      *(_OWORD *)&v53->startFrame.pv.position.rotation.elt[0][0] = v54;
      v53->startFrame.pv.position.translation = rfRadians.translation;
      _mm_storel_ps((double *)&v53->startFrame.pv.velocity.linear.x, v46);
      LODWORD(v53->startFrame.pv.velocity.linear.z) = z_low.m128_i32[0];
      _mm_storel_ps((double *)&v53->startFrame.pv.velocity.rotational.x, v51);
      v53->startFrame.pv.velocity.rotational.z = v52;
      this->cachedRelativeData->startFrame.remoteTime.sec = startFrame->remoteTime.sec;
      v55 = this->cachedRelativeData;
      v55->goalFrame.pendingSend = goalFrame->pendingSend;
      v55->goalFrame.replicationRootGuid = goalFrame->replicationRootGuid;
      v55->goalFrame.pv.position.rotation.elt[2][2] = goalFrame->pv.position.rotation.elt[2][2];
      v56 = *(_OWORD *)&goalFrame->pv.position.rotation.elt[0][0];
      *(_OWORD *)&v55->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&goalFrame->pv.position.rotation.elt[1][1];
      *(_OWORD *)&v55->goalFrame.pv.position.rotation.elt[0][0] = v56;
      v55->goalFrame.pv.position.translation = goalFrame->pv.position.translation;
      v55->goalFrame.pv.velocity = goalFrame->pv.velocity;
      v55->goalFrame.remoteTime.sec = goalFrame->remoteTime.sec;
      v57 = this->cachedRelativeData;
      G3D::Matrix3::inverse(&rfRadians.rotation, 0.000001);
      G3D::Matrix3::operator*(&rkMatrix.rotation, &v57->goalFrame.pv.position.rotation, &rfRadians.rotation);
      *(_QWORD *)&rfRadians.rotation.elt[0][0] = 0;
      rfRadians.rotation.elt[0][2] = 0.0;
      G3D::Matrix3::toAxisAngle(&rkMatrix.rotation, (G3D::Vector3 *)&rfRadians, &v59);
      v57->deltaRotMatrix.elt[2][2] = rkMatrix.rotation.elt[2][2];
      v58 = *(_OWORD *)&rkMatrix.rotation.elt[0][0];
      *(_OWORD *)&v57->deltaRotMatrix.elt[1][1] = *(_OWORD *)&rkMatrix.rotation.elt[1][1];
      *(_OWORD *)&v57->deltaRotMatrix.elt[0][0] = v58;
      v57->deltaRotAxisAngle.z = rfRadians.rotation.elt[0][2];
      *(_QWORD *)&v57->deltaRotAxisAngle.x = *(_QWORD *)&rfRadians.rotation.elt[0][0];
      v57->deltaRotAxisRad = v59;
      return 1;
    }
    else if ( useStartPrim || v21 )
    {
      RBX::NetworkPhysicsData::preComputeLocalBasisToOther(
        this,
        recursiveData,
        startInterpolationRoot,
        goalInterpolationRoot,
        targetTime,
        startFrame,
        goalFrame,
        useStartPrim);
      return 1;
    }
    else
    {
      if ( startInterpolationRoot && goalInterpolationRoot )
      {
        operator delete(cachedRelativeData);
        this->cachedRelativeData = 0;
      }
      else
      {
        RBX::NetworkPhysicsData::preComputeRemoteBasisToNone(
          this,
          recursiveData,
          startInterpolationRoot,
          goalInterpolationRoot,
          targetTime,
          startFrame,
          goalFrame);
      }
      return 0;
    }
  }
  else
  {
    RBX::NetworkPhysicsData::preComputeRemoteBasisToRemoteBasis(
      this,
      recursiveData,
      startInterpolationRoot,
      goalInterpolationRoot,
      targetTime,
      startFrame,
      goalFrame);
    return 1;
  }
}


// Address: 0x1e1afc0 | Name: _ZN3RBX18NetworkPhysicsData28clearCachedInterpolationDataEv
void __fastcall RBX::NetworkPhysicsData::clearCachedInterpolationData(RBX::NetworkPhysicsData_0 *this)
{
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *cachedRelativeData; // rdi

  cachedRelativeData = this->cachedRelativeData;
  if ( cachedRelativeData )
  {
    operator delete(cachedRelativeData);
    this->cachedRelativeData = 0;
  }
}


// Address: 0x1e1aff0 | Name: _ZN3RBX40resetCachedInterpolationDataToWorldSpaceEPNS_18NetworkPhysicsData32PreComputedMechInterpolationDataEPNS_9PrimitiveERKNS0_12NetworkFrameES7_
void __fastcall RBX::resetCachedInterpolationDataToWorldSpace(
        RBX::NetworkPhysicsData::PreComputedMechInterpolationData *data,
        RBX::Primitive *prim,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *goalFrame)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  float rfRadians; // [rsp+4h] [rbp-74h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+8h] [rbp-70h] BYREF
  G3D::Matrix3 v9; // [rsp+30h] [rbp-48h] BYREF

  data->basisPrim = 0;
  data->startPrim = prim;
  data->goalPrim = prim;
  data->startFrame.pendingSend = startFrame->pendingSend;
  data->startFrame.replicationRootGuid = startFrame->replicationRootGuid;
  data->startFrame.pv.position.rotation.elt[2][2] = startFrame->pv.position.rotation.elt[2][2];
  v4 = *(_OWORD *)&startFrame->pv.position.rotation.elt[0][0];
  *(_OWORD *)&data->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&startFrame->pv.position.rotation.elt[1][1];
  *(_OWORD *)&data->startFrame.pv.position.rotation.elt[0][0] = v4;
  data->startFrame.pv.position.translation = startFrame->pv.position.translation;
  data->startFrame.pv.velocity = startFrame->pv.velocity;
  data->startFrame.remoteTime.sec = startFrame->remoteTime.sec;
  data->goalFrame.pendingSend = goalFrame->pendingSend;
  data->goalFrame.replicationRootGuid = goalFrame->replicationRootGuid;
  data->goalFrame.pv.position.rotation.elt[2][2] = goalFrame->pv.position.rotation.elt[2][2];
  v5 = *(_OWORD *)&goalFrame->pv.position.rotation.elt[0][0];
  *(_OWORD *)&data->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&goalFrame->pv.position.rotation.elt[1][1];
  *(_OWORD *)&data->goalFrame.pv.position.rotation.elt[0][0] = v5;
  data->goalFrame.pv.position.translation = goalFrame->pv.position.translation;
  data->goalFrame.pv.velocity = goalFrame->pv.velocity;
  data->goalFrame.remoteTime.sec = goalFrame->remoteTime.sec;
  G3D::Matrix3::inverse(&rkMatrix, 0.000001);
  G3D::Matrix3::operator*(&v9, &data->goalFrame.pv.position.rotation, &rkMatrix);
  *(_QWORD *)&rkMatrix.elt[0][0] = 0;
  rkMatrix.elt[0][2] = 0.0;
  G3D::Matrix3::toAxisAngle(&v9, (G3D::Vector3 *)&rkMatrix, &rfRadians);
  data->deltaRotMatrix.elt[2][2] = v9.elt[2][2];
  v6 = *(_OWORD *)&v9.elt[0][0];
  *(_OWORD *)&data->deltaRotMatrix.elt[1][1] = *(_OWORD *)&v9.elt[1][1];
  *(_OWORD *)&data->deltaRotMatrix.elt[0][0] = v6;
  data->deltaRotAxisAngle = *(RBX::Vector3 *)&rkMatrix.elt[0][0];
  data->deltaRotAxisRad = rfRadians;
}


// Address: 0x1e1b170 | Name: _ZN3RBX18NetworkPhysicsData31preComputeMechInterpolationDataEPNS_9PrimitiveES2_RKNS_10RemoteTimeE
bool __fastcall RBX::NetworkPhysicsData::preComputeMechInterpolationData(
        RBX::NetworkPhysicsData_0 *this,
        RBX::Primitive *prim,
        RBX::Primitive *rootMovPrim,
        const RBX::RemoteTime *targetTime)
{
  char *cachedRelativeData; // rdi
  double sec; // xmm0_8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // r8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_last; // rax
  RBX::NetworkPhysicsData *sourceData; // r11
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // rdx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v14; // rcx
  signed __int64 i; // r12
  signed __int64 v16; // rbp
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_end; // rbp
  signed __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // r13
  __int64 v23; // r11
  double v24; // xmm0_8
  double v25; // xmm1_8
  __int64 v26; // rax
  __int64 v27; // rdx
  signed __int64 v28; // rsi
  __int64 v29; // r8
  unsigned int v30; // eax
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rbp
  __int64 v34; // rdx
  double v35; // xmm1_8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned int v39; // eax
  signed __int64 v40; // rdx
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rbp
  __int64 v43; // r13
  __int64 v44; // rbp
  float v45; // xmm2_4
  float v46; // xmm4_4
  float v47; // xmm1_4
  __m128 v48; // xmm5
  float v49; // xmm11_4
  float v50; // xmm7_4
  float v51; // xmm0_4
  __m128 v52; // xmm3
  __m128 v53; // xmm6
  __m128 v54; // xmm1
  __m128 v55; // xmm8
  __m128 v56; // xmm9
  __m128 v57; // xmm10
  __m128 v58; // xmm2
  float v59; // xmm4_4
  float v60; // xmm0_4
  __m128 v61; // xmm6
  __m128 v62; // xmm7
  float v63; // xmm0_4
  double v64; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v65; // rdi
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v66; // rcx
  __int128 v67; // xmm3
  float *v68; // r13
  float v69; // xmm4_4
  __m128 y_low; // xmm5
  float v71; // xmm11_4
  float v72; // xmm0_4
  __m128 x_low; // xmm3
  __m128 v74; // xmm6
  __m128 z_low; // xmm1
  __m128 v76; // xmm8
  __m128 v77; // xmm9
  __m128 v78; // xmm10
  __m128 v79; // xmm2
  float v80; // xmm4_4
  float v81; // xmm0_4
  __m128 v82; // xmm6
  __m128 v83; // xmm7
  float v84; // xmm0_4
  double v85; // rax
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v86; // rcx
  __int128 v87; // xmm3
  RBX::PV *v88; // rbp
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v89; // rax
  __int128 v90; // xmm0
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v91; // r13
  bool v92; // bp
  double *v93; // r15
  double *p_sec; // r9
  double v95; // xmm2_8
  __m128 v96; // xmm3
  __m128 v97; // xmm3
  __m128 v98; // xmm8
  __m128 v99; // xmm1
  float v100; // xmm4_4
  __m128 v101; // xmm1
  __m128 v102; // xmm6
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v103; // rdi
  __int64 v104; // rax
  __m128 v105; // xmm6
  float v106; // xmm7_4
  __m128 v107; // xmm4
  __m128 v108; // xmm4
  float z; // xmm5_4
  __m128 v110; // xmm0
  __m128 v111; // xmm3
  __m128 v112; // xmm0
  __m128 v113; // xmm6
  float v114; // xmm2_4
  __int64 v115; // r12
  __m128 v116; // xmm8
  __m128 v117; // xmm6
  float v118; // xmm7_4
  __m128 v119; // xmm4
  __m128 v120; // xmm4
  float v121; // xmm5_4
  __m128 v122; // xmm2
  __m128 v123; // xmm1
  __m128 v124; // xmm2
  __m128 v125; // xmm6
  float v126; // xmm0_4
  float v127; // xmm3_4
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v128; // rcx
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *v129; // rbx
  __int64 v131; // rbx
  const G3D::CoordinateFrame *v132; // rbp
  __int128 v133; // xmm0
  const G3D::CoordinateFrame *p_position; // rdx
  __int128 v135; // xmm0
  __int128 v136; // xmm0
  __int64 v137; // rdx
  const G3D::CoordinateFrame *v138; // rdi
  __int128 v139; // xmm0
  const G3D::CoordinateFrame *v140; // rdx
  __int128 v141; // xmm0
  __int128 v142; // xmm0
  float v143; // [rsp+Ch] [rbp-11Ch] BYREF
  double *v144; // [rsp+10h] [rbp-118h]
  __int64 v145; // [rsp+18h] [rbp-110h]
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // [rsp+20h] [rbp-108h]
  __int64 v147; // [rsp+28h] [rbp-100h]
  G3D::CoordinateFrame rkMatrix; // [rsp+30h] [rbp-F8h] BYREF
  RBX::PV *p_pv; // [rsp+60h] [rbp-C8h]
  const G3D::CoordinateFrame *v150; // [rsp+68h] [rbp-C0h]
  bool *v151; // [rsp+70h] [rbp-B8h]
  RBX::NetworkPhysicsData::NetworkFrame *v152; // [rsp+78h] [rbp-B0h]
  __int64 v153; // [rsp+80h] [rbp-A8h]
  float rfRadians; // [rsp+8Ch] [rbp-9Ch] BYREF
  G3D::CoordinateFrame v155; // [rsp+90h] [rbp-98h] BYREF
  G3D::Vector3 rkAxis; // [rsp+C0h] [rbp-68h] BYREF
  G3D::Matrix3 v157; // [rsp+D0h] [rbp-58h] BYREF

  if ( !rootMovPrim )
    return 0;
  cachedRelativeData = (char *)this->cachedRelativeData;
  if ( !cachedRelativeData )
  {
    cachedRelativeData = (char *)operator new(0x110u);
    *((_QWORD *)cachedRelativeData + 1) = 0;
    *((_DWORD *)cachedRelativeData + 4) = 0;
    *(_QWORD *)(cachedRelativeData + 60) = 0xFFFFFFFFLL;
    *(_OWORD *)(cachedRelativeData + 68) = 0x3F800000u;
    *(_OWORD *)(cachedRelativeData + 84) = 0x3F800000u;
    *((_DWORD *)cachedRelativeData + 25) = 1065353216;
    *(_OWORD *)(cachedRelativeData + 120) = 0;
    *(_OWORD *)(cachedRelativeData + 104) = 0;
    *((_DWORD *)cachedRelativeData + 34) = 0;
    *((_QWORD *)cachedRelativeData + 18) = 0;
    *(_QWORD *)(cachedRelativeData + 156) = 0xFFFFFFFFLL;
    *(_OWORD *)(cachedRelativeData + 164) = 0x3F800000u;
    *(_OWORD *)(cachedRelativeData + 180) = 0x3F800000u;
    *((_DWORD *)cachedRelativeData + 49) = 1065353216;
    *(_OWORD *)(cachedRelativeData + 216) = 0;
    *(_OWORD *)(cachedRelativeData + 200) = 0;
    *((_DWORD *)cachedRelativeData + 58) = 0;
    *((_QWORD *)cachedRelativeData + 30) = 0;
    this->cachedRelativeData = (RBX::NetworkPhysicsData::PreComputedMechInterpolationData *)cachedRelativeData;
  }
  if ( stru_2AAFAB8.value )
  {
    this->localSpaceLinearStability.resultStable = 1;
    this->localSpaceRotationalStability.resultStable = 1;
  }
  if ( this->frameBuffer.m_size < 2 )
    goto LABEL_60;
  sec = targetTime->sec;
  if ( targetTime->sec <= this->frameBuffer.m_first->remoteTime.sec )
    goto LABEL_60;
  m_buff = this->frameBuffer.m_buff;
  m_last = this->frameBuffer.m_last;
  if ( m_last == m_buff )
    m_last = this->frameBuffer.m_end;
  if ( m_last[-1].remoteTime.sec <= sec || sec < this->interpolator.prevFrame.remoteTime.sec )
    goto LABEL_60;
  m_first = this->frameBuffer.m_first;
  sourceData = this->interpolator.sourceData;
  m_size = sourceData->frameBuffer.m_size;
  if ( m_size )
  {
    v14 = sourceData->frameBuffer.m_first;
    for ( i = 0; i < m_size; i = (unsigned int)(i + 1) )
    {
      v16 = i;
      if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)sourceData->frameBuffer.m_end - (char *)v14) >> 5)) <= i )
        v16 = i
            - 0xAAAAAAAAAAAAAAABLL
            * (((char *)sourceData->frameBuffer.m_end - (char *)sourceData->frameBuffer.m_buff) >> 5);
      if ( v14[v16].remoteTime.sec >= sec )
        break;
    }
  }
  else
  {
    LODWORD(i) = 0;
  }
  LODWORD(v17) = i - 1;
  v18 = (unsigned int)i;
  m_end = this->frameBuffer.m_end;
  v20 = 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_first) >> 5);
  if ( v20 <= (unsigned int)i )
    v18 = (unsigned int)i - 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_buff) >> 5);
  v17 = (unsigned int)v17;
  if ( v20 <= (unsigned int)v17 )
    v17 = (unsigned int)v17 - 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_buff) >> 5);
  v147 = *((_QWORD *)rootMovPrim + 16);
  if ( !v147 )
    goto LABEL_60;
  v21 = *(_QWORD *)(v147 + 64);
  if ( v21 < 2 )
    goto LABEL_60;
  v22 = v17;
  v23 = *(_QWORD *)(v147 + 48);
  v24 = *(double *)(v23 + 88);
  v153 = 96 * v18;
  v25 = m_first[v18].remoteTime.sec;
  if ( v24 > v25 )
    goto LABEL_38;
  v26 = *(_QWORD *)(v147 + 32);
  v27 = *(_QWORD *)(v147 + 56);
  if ( v27 == v26 )
    v27 = *(_QWORD *)(v147 + 40);
  if ( v25 > *(double *)(v27 - 8) )
  {
LABEL_38:
    v144 = 0;
  }
  else
  {
    v28 = 0xAAAAAAAAAAAAAAABLL * ((*(_QWORD *)(v147 + 40) - v23) >> 5);
    v29 = *(_QWORD *)(v147 + 40) - v26;
    v30 = 1;
    v144 = 0;
    v31 = 0xAAAAAAAAAAAAAAABLL * (v29 >> 5);
    v32 = 0;
    while ( 1 )
    {
      v33 = v28 <= (__int64)v32 ? v31 : 0LL;
      v34 = 96 * (v32 - v33);
      if ( *(double *)(v23 + v34 + 88) == v25 )
        break;
      v32 = v30++;
      if ( v21 <= v32 )
        goto LABEL_39;
    }
    v144 = (double *)(v23 + v34);
  }
LABEL_39:
  v145 = v22 * 96;
  v35 = m_first[v22].remoteTime.sec;
  if ( v24 > v35 )
    goto LABEL_60;
  v36 = *(_QWORD *)(v147 + 32);
  v37 = *(_QWORD *)(v147 + 56);
  if ( v37 == v36 )
    v37 = *(_QWORD *)(v147 + 40);
  if ( v35 > *(double *)(v37 - 8) )
    goto LABEL_60;
  v152 = &m_first[(unsigned __int64)v153 / 0x60];
  v151 = &m_first->pendingSend + v145;
  v38 = *(_QWORD *)(v147 + 40) - v36;
  v39 = 1;
  v40 = 0;
  v41 = 0xAAAAAAAAAAAAAAABLL * (v38 >> 5);
  while ( 1 )
  {
    v42 = (__int64)(0xAAAAAAAAAAAAAAABLL * ((*(_QWORD *)(v147 + 40) - v23) >> 5)) <= v40 ? v41 : 0LL;
    v43 = 96 * (v40 - v42);
    if ( *(double *)(v23 + v43 + 88) == v35 )
      break;
    v40 = v39++;
    if ( v21 <= v40 )
      goto LABEL_60;
  }
  if ( !v144 || !(v43 + v23) )
  {
LABEL_60:
    if ( cachedRelativeData )
    {
      operator delete(cachedRelativeData);
      this->cachedRelativeData = 0;
    }
    return 0;
  }
  v44 = v23;
  v150 = (RBX::CoordinateFrame *)((char *)&m_first->pv.position + v145);
  G3D::CoordinateFrame::toObjectSpace(&v155, (const G3D::CoordinateFrame *)(v23 + v43 + 12), v150);
  v45 = *(float *)((char *)&m_first->pv.position.translation.z + v145) - *(float *)(v44 + v43 + 56);
  v46 = *(float *)(v44 + v43 + 76);
  v47 = *(float *)((char *)&m_first->pv.position.translation.x + v145) - *(float *)(v44 + v43 + 48);
  v48 = (__m128)*(unsigned int *)((char *)&m_first->pv.velocity.rotational.y + v145);
  v48.m128_f32[0] = v48.m128_f32[0] - v46;
  v49 = *(float *)(v44 + v43 + 80);
  v50 = *(float *)(v44 + v43 + 72);
  v51 = (float)((float)((float)(*(float *)((char *)&m_first->pv.position.translation.y + v145)
                              - *(float *)(v44 + v43 + 52))
                      * v50)
              - (float)(v47 * v46))
      + *(float *)(v44 + v43 + 68);
  v52 = (__m128)*(unsigned int *)((char *)&m_first->pv.velocity.linear.x + v145);
  v52.m128_f32[0] = v52.m128_f32[0]
                  - (float)((float)((float)(v46 * v45)
                                  - (float)((float)(*(float *)((char *)&m_first->pv.position.translation.y + v145)
                                                  - *(float *)(v44 + v43 + 52))
                                          * v49))
                          + *(float *)(v44 + v43 + 60));
  v53 = (__m128)*(unsigned int *)((char *)&m_first->pv.velocity.linear.y + v145);
  v53.m128_f32[0] = v53.m128_f32[0]
                  - (float)((float)((float)(v47 * v49) - (float)(v45 * v50)) + *(float *)(v44 + v43 + 64));
  v54 = (__m128)*(unsigned int *)((char *)&m_first->pv.velocity.linear.z + v145);
  v54.m128_f32[0] = v54.m128_f32[0] - v51;
  v55 = (__m128)*(unsigned __int64 *)(v44 + v43 + 12);
  v56 = (__m128)*(unsigned __int64 *)(v44 + v43 + 24);
  v57 = (__m128)*(unsigned __int64 *)(v44 + v43 + 36);
  v58 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v57),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v53, v53, 224), v56), _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v55)));
  v59 = *(float *)(v44 + v43 + 20);
  v60 = *(float *)(v44 + v43 + 32);
  v53.m128_f32[0] = (float)(v53.m128_f32[0] * v60) + (float)(v52.m128_f32[0] * v59);
  v52.m128_i32[0] = *(_DWORD *)(v44 + v43 + 44);
  v54.m128_f32[0] = (float)(v54.m128_f32[0] * v52.m128_f32[0]) + v53.m128_f32[0];
  v61 = (__m128)*(unsigned int *)((char *)&m_first->pv.velocity.rotational.x + v145);
  v61.m128_f32[0] = v61.m128_f32[0] - v50;
  v62 = (__m128)*(unsigned int *)((char *)&m_first->pv.velocity.rotational.z + v145);
  v62.m128_f32[0] = v62.m128_f32[0] - v49;
  v63 = (float)((float)(v60 * v48.m128_f32[0]) + (float)(v59 * v61.m128_f32[0]))
      + (float)(v52.m128_f32[0] * v62.m128_f32[0]);
  rkMatrix = v155;
  v64 = *(double *)((char *)&m_first->remoteTime.sec + v145);
  v65 = m_first;
  v66 = this->cachedRelativeData;
  v66->startFrame.pendingSend = 0;
  v66->startFrame.replicationRootGuid = (RBX::Guid)0xFFFFFFFFLL;
  v66->startFrame.pv.position.rotation.elt[2][2] = rkMatrix.rotation.elt[2][2];
  v67 = *(_OWORD *)&rkMatrix.rotation.elt[0][0];
  *(_OWORD *)&v66->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&rkMatrix.rotation.elt[1][1];
  *(_OWORD *)&v66->startFrame.pv.position.rotation.elt[0][0] = v67;
  v66->startFrame.pv.position.translation = rkMatrix.translation;
  _mm_storel_ps((double *)&v66->startFrame.pv.velocity.linear.x, v58);
  LODWORD(v66->startFrame.pv.velocity.linear.z) = v54.m128_i32[0];
  _mm_storel_ps(
    (double *)&v66->startFrame.pv.velocity.rotational.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v57),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), v56), _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), v55))));
  v66->startFrame.pv.velocity.rotational.z = v63;
  v66->startFrame.remoteTime.sec = v64;
  v68 = (float *)v144;
  p_pv = &v65[(unsigned __int64)v153 / 0x60].pv;
  G3D::CoordinateFrame::toObjectSpace(&v155, (const G3D::CoordinateFrame *)((char *)v144 + 12), &p_pv->position);
  v58.m128_f32[0] = m_first[(unsigned __int64)v153 / 0x60].pv.position.translation.z - *((float *)v144 + 14);
  v69 = *((float *)v144 + 19);
  v54.m128_f32[0] = m_first[(unsigned __int64)v153 / 0x60].pv.position.translation.x - *((float *)v144 + 12);
  y_low = (__m128)LODWORD(m_first[(unsigned __int64)v153 / 0x60].pv.velocity.rotational.y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - v69;
  v71 = *((float *)v144 + 20);
  v62.m128_i32[0] = *((_DWORD *)v144 + 18);
  v72 = (float)((float)((float)(m_first[(unsigned __int64)v153 / 0x60].pv.position.translation.y - v68[13])
                      * v62.m128_f32[0])
              - (float)(v54.m128_f32[0] * v69))
      + v68[17];
  x_low = (__m128)LODWORD(m_first[(unsigned __int64)v153 / 0x60].pv.velocity.linear.x);
  x_low.m128_f32[0] = x_low.m128_f32[0]
                    - (float)((float)((float)(v69 * v58.m128_f32[0])
                                    - (float)((float)(m_first[(unsigned __int64)v153 / 0x60].pv.position.translation.y
                                                    - v68[13])
                                            * v71))
                            + v68[15]);
  v74 = (__m128)LODWORD(m_first[(unsigned __int64)v153 / 0x60].pv.velocity.linear.y);
  v74.m128_f32[0] = v74.m128_f32[0]
                  - (float)((float)((float)(v54.m128_f32[0] * v71) - (float)(v58.m128_f32[0] * v62.m128_f32[0]))
                          + *((float *)v144 + 16));
  z_low = (__m128)LODWORD(m_first[(unsigned __int64)v153 / 0x60].pv.velocity.linear.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - v72;
  v76 = (__m128)*(unsigned __int64 *)((char *)v144 + 12);
  v77 = (__m128)*((unsigned __int64 *)v144 + 3);
  v78 = (__m128)*(unsigned __int64 *)((char *)v144 + 36);
  v79 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v78),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v74, v74, 224), v77), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v76)));
  v80 = *((float *)v144 + 5);
  v81 = *((float *)v144 + 8);
  v74.m128_f32[0] = (float)(v74.m128_f32[0] * v81) + (float)(x_low.m128_f32[0] * v80);
  x_low.m128_i32[0] = *((_DWORD *)v144 + 11);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * x_low.m128_f32[0]) + v74.m128_f32[0];
  v82 = (__m128)LODWORD(m_first[(unsigned __int64)v153 / 0x60].pv.velocity.rotational.x);
  v82.m128_f32[0] = v82.m128_f32[0] - v62.m128_f32[0];
  v83 = (__m128)LODWORD(m_first[(unsigned __int64)v153 / 0x60].pv.velocity.rotational.z);
  v83.m128_f32[0] = v83.m128_f32[0] - v71;
  v84 = (float)((float)(v81 * y_low.m128_f32[0]) + (float)(v80 * v82.m128_f32[0]))
      + (float)(x_low.m128_f32[0] * v83.m128_f32[0]);
  rkMatrix = v155;
  v85 = m_first[(unsigned __int64)v153 / 0x60].remoteTime.sec;
  v86 = this->cachedRelativeData;
  v86->goalFrame.pendingSend = 0;
  v86->goalFrame.replicationRootGuid = (RBX::Guid)0xFFFFFFFFLL;
  v86->goalFrame.pv.position.rotation.elt[2][2] = rkMatrix.rotation.elt[2][2];
  v87 = *(_OWORD *)&rkMatrix.rotation.elt[0][0];
  *(_OWORD *)&v86->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&rkMatrix.rotation.elt[1][1];
  *(_OWORD *)&v86->goalFrame.pv.position.rotation.elt[0][0] = v87;
  v86->goalFrame.pv.position.translation = rkMatrix.translation;
  _mm_storel_ps((double *)&v86->goalFrame.pv.velocity.linear.x, v79);
  LODWORD(v86->goalFrame.pv.velocity.linear.z) = z_low.m128_i32[0];
  _mm_storel_ps(
    (double *)&v86->goalFrame.pv.velocity.rotational.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v83, v83, 224), v78),
      _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v77), _mm_mul_ps(_mm_shuffle_ps(v82, v82, 224), v76))));
  v86->goalFrame.pv.velocity.rotational.z = v84;
  v86->goalFrame.remoteTime.sec = v85;
  v88 = &this->cachedRelativeData->goalFrame.pv;
  G3D::Matrix3::inverse(&v155.rotation, 0.000001);
  G3D::Matrix3::operator*(&v157, &v88->position.rotation, &v155.rotation);
  *(_QWORD *)&rkAxis.x = 0;
  rkAxis.z = 0.0;
  G3D::Matrix3::toAxisAngle(&v157, &rkAxis, &rfRadians);
  v89 = this->cachedRelativeData;
  v89->basisPrim = rootMovPrim;
  v89->startPrim = rootMovPrim;
  v89->goalPrim = rootMovPrim;
  v89->deltaRotMatrix.elt[2][2] = v157.elt[2][2];
  v90 = *(_OWORD *)&v157.elt[0][0];
  *(_OWORD *)&v89->deltaRotMatrix.elt[1][1] = *(_OWORD *)&v157.elt[1][1];
  *(_OWORD *)&v89->deltaRotMatrix.elt[0][0] = v90;
  this->cachedRelativeData->deltaRotAxisAngle = rkAxis;
  v91 = this->cachedRelativeData;
  v91->deltaRotAxisRad = rfRadians;
  v91->targetFrame = i;
  v92 = 1;
  if ( stru_2AAFAB8.value )
  {
    v93 = (double *)((char *)&m_first->remoteTime.sec + v145);
    p_sec = &m_first[(unsigned __int64)v153 / 0x60].remoteTime.sec;
    v95 = v91->goalFrame.remoteTime.sec - v91->startFrame.remoteTime.sec;
    v96 = _mm_sub_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(v91->goalFrame.pv.position.translation.x),
              (__m128)LODWORD(v91->goalFrame.pv.position.translation.z)),
            _mm_unpacklo_ps(
              (__m128)LODWORD(v91->startFrame.pv.position.translation.x),
              (__m128)LODWORD(v91->startFrame.pv.position.translation.z)));
    v97 = _mm_mul_ps(v96, v96);
    v98 = (__m128)*(unsigned __int64 *)&v91->goalFrame.pv.velocity.linear.x;
    v99 = _mm_mul_ps(v98, v98);
    v100 = _mm_shuffle_ps(v99, v99, 229).m128_f32[0] + v99.m128_f32[0];
    v101 = (__m128)LODWORD(v91->goalFrame.pv.velocity.linear.z);
    v102 = _mm_mul_ps(
             (__m128)*(unsigned __int64 *)&v91->startFrame.pv.velocity.linear.y,
             (__m128)*(unsigned __int64 *)&v91->startFrame.pv.velocity.linear.y);
    v103 = m_first;
    v104 = v153;
    if ( fmaxf(
           _mm_shuffle_ps(v102, v102, 229).m128_f32[0]
         + (float)((float)(v91->startFrame.pv.velocity.linear.x * v91->startFrame.pv.velocity.linear.x)
                 + v102.m128_f32[0]),
           (float)(v101.m128_f32[0] * v101.m128_f32[0]) + v100)
       * v95
       * v95 > (float)((float)dword_2868D98 / 100.0)
             * (float)((float)dword_2868D98 / 100.0)
             * (float)(_mm_shuffle_ps(v97, v97, 229).m128_f32[0]
                     + (float)((float)((float)(v91->goalFrame.pv.position.translation.y
                                             - v91->startFrame.pv.position.translation.y)
                                     * (float)(v91->goalFrame.pv.position.translation.y
                                             - v91->startFrame.pv.position.translation.y))
                             + v97.m128_f32[0])) )
    {
      v105 = (__m128)_mm_loadl_epi64((const __m128i *)&this->localSpaceLinearStability.average);
      v106 = _mm_shuffle_ps(v98, v98, 229).m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v105, 229).m128i_i32;
      v107 = _mm_sub_ps(
               _mm_shuffle_ps(_mm_shuffle_ps(v101, v98, 0), v98, 226),
               _mm_shuffle_ps(
                 _mm_shuffle_ps((__m128)LODWORD(this->localSpaceLinearStability.average.z), v105, 0),
                 v105,
                 226));
      v108 = _mm_mul_ps(v107, v107);
      v108.m128_f32[0] = _mm_shuffle_ps(v108, v108, 229).m128_f32[0] + (float)((float)(v106 * v106) + v108.m128_f32[0]);
      z = this->localSpaceLinearStability.average.z;
      v110 = (__m128)0x3F800000u;
      v111 = (__m128)0x3F800000u;
      v111.m128_f32[0] = 1.0 / (float)dword_2868DC8;
      v110.m128_f32[0] = 1.0 - v111.m128_f32[0];
      v112 = _mm_mul_ps(_mm_shuffle_ps(v110, v110, 224), v105);
      v113 = _mm_mul_ps(v105, v105);
      v114 = fmaxf(
               (float)((float)dword_2868DA8 / 100.0) * (float)((float)dword_2868DA8 / 100.0),
               (float)(z * z) + (float)(_mm_shuffle_ps(v113, v113, 229).m128_f32[0] + v113.m128_f32[0]))
           * (float)((float)((float)dword_2868DD8 / 100.0) * (float)((float)dword_2868DD8 / 100.0));
      _mm_storel_ps(
        (double *)&this->localSpaceLinearStability.average.x,
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v111, v111, 224), v98), v112));
      this->localSpaceLinearStability.average.z = (float)(v101.m128_f32[0] * v111.m128_f32[0])
                                                + (float)(z * (float)(1.0 - v111.m128_f32[0]));
      this->localSpaceLinearStability.resultStable = v114 > v108.m128_f32[0];
      if ( v114 <= v108.m128_f32[0] )
      {
        v91->basisPrim = 0;
        v91->startPrim = prim;
        v91->goalPrim = prim;
        v91->startFrame.pendingSend = *v151;
        v131 = v145;
        v91->startFrame.replicationRootGuid.scope.peerId.peerId = *(RBX::PeerId::Type *)((char *)&v103->replicationRootGuid.scope.peerId.peerId
                                                                                       + v145);
        v91->startFrame.replicationRootGuid.index = *(int *)((char *)&v103->replicationRootGuid.index + v131);
        v132 = v150;
        v91->startFrame.pv.position.rotation.elt[2][2] = v150->rotation.elt[2][2];
        v133 = *(_OWORD *)&v132->rotation.elt[0][0];
        *(_OWORD *)&v91->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&v132->rotation.elt[1][1];
        *(_OWORD *)&v91->startFrame.pv.position.rotation.elt[0][0] = v133;
        v91->startFrame.pv.position.translation.z = *(float *)((char *)&v103->pv.position.translation.z + v131);
        *(_QWORD *)&v91->startFrame.pv.position.translation.x = *(_QWORD *)((char *)&v103->pv.position.translation.x
                                                                          + v131);
        *(_OWORD *)&v91->startFrame.pv.velocity.linear.x = *(_OWORD *)((char *)&v103->pv.velocity.linear.x + v131);
        *(_QWORD *)&v91->startFrame.pv.velocity.rotational.y = *(_QWORD *)((char *)&v103->pv.velocity.rotational.y + v131);
        v91->startFrame.remoteTime.sec = *v93;
        v91->goalFrame.pendingSend = v152->pendingSend;
        v91->goalFrame.replicationRootGuid.scope.peerId.peerId = *(RBX::PeerId::Type *)((char *)&v103->replicationRootGuid.scope.peerId.peerId
                                                                                      + v104);
        v91->goalFrame.replicationRootGuid.index = *(int *)((char *)&v103->replicationRootGuid.index + v104);
        p_position = &p_pv->position;
        v91->goalFrame.pv.position.rotation.elt[2][2] = p_pv->position.rotation.elt[2][2];
        v135 = *(_OWORD *)&p_position->rotation.elt[0][0];
        *(_OWORD *)&v91->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&p_position->rotation.elt[1][1];
        *(_OWORD *)&v91->goalFrame.pv.position.rotation.elt[0][0] = v135;
        v91->goalFrame.pv.position.translation.z = *(float *)((char *)&v103->pv.position.translation.z + v104);
        *(_QWORD *)&v91->goalFrame.pv.position.translation.x = *(_QWORD *)((char *)&v103->pv.position.translation.x
                                                                         + v104);
        *(_OWORD *)&v91->goalFrame.pv.velocity.linear.x = *(_OWORD *)((char *)&v103->pv.velocity.linear.x + v104);
        *(_QWORD *)&v91->goalFrame.pv.velocity.rotational.y = *(_QWORD *)((char *)&v103->pv.velocity.rotational.y + v104);
        v91->goalFrame.remoteTime.sec = *p_sec;
        G3D::Matrix3::inverse(&rkMatrix.rotation, 0.000001);
        G3D::Matrix3::operator*(&v155.rotation, &v91->goalFrame.pv.position.rotation, &rkMatrix.rotation);
        *(_QWORD *)&rkMatrix.rotation.elt[0][0] = 0;
        rkMatrix.rotation.elt[0][2] = 0.0;
        G3D::Matrix3::toAxisAngle(&v155.rotation, (G3D::Vector3 *)&rkMatrix, &v143);
        v91->deltaRotMatrix.elt[2][2] = v155.rotation.elt[2][2];
        v136 = *(_OWORD *)&v155.rotation.elt[0][0];
        *(_OWORD *)&v91->deltaRotMatrix.elt[1][1] = *(_OWORD *)&v155.rotation.elt[1][1];
        *(_OWORD *)&v91->deltaRotMatrix.elt[0][0] = v136;
        v91->deltaRotAxisAngle.z = rkMatrix.rotation.elt[0][2];
        *(_QWORD *)&v91->deltaRotAxisAngle.x = *(_QWORD *)&rkMatrix.rotation.elt[0][0];
        v91->deltaRotAxisRad = v143;
        return 0;
      }
    }
    v144 = p_sec;
    v115 = v104;
    if ( !G3D::Matrix3::fuzzyEq(&v91->goalFrame.pv.position.rotation, &v91->startFrame.pv.position.rotation) )
    {
      v116 = (__m128)_mm_loadl_epi64((const __m128i *)&v91->goalFrame.pv.velocity.rotational);
      v117 = (__m128)_mm_loadl_epi64((const __m128i *)&this->localSpaceRotationalStability.average);
      v118 = *(float *)_mm_shuffle_epi32((__m128i)v116, 229).m128i_i32
           - *(float *)_mm_shuffle_epi32((__m128i)v117, 229).m128i_i32;
      v119 = _mm_sub_ps(
               _mm_shuffle_ps(
                 _mm_shuffle_ps((__m128)LODWORD(v91->goalFrame.pv.velocity.rotational.z), v116, 0),
                 v116,
                 226),
               _mm_shuffle_ps(
                 _mm_shuffle_ps((__m128)LODWORD(this->localSpaceRotationalStability.average.z), v117, 0),
                 v117,
                 226));
      v120 = _mm_mul_ps(v119, v119);
      v120.m128_f32[0] = _mm_shuffle_ps(v120, v120, 229).m128_f32[0] + (float)((float)(v118 * v118) + v120.m128_f32[0]);
      v121 = this->localSpaceRotationalStability.average.z;
      v122 = (__m128)0x3F800000u;
      v123 = (__m128)0x3F800000u;
      v123.m128_f32[0] = 1.0 / (float)dword_2868DC8;
      v122.m128_f32[0] = 1.0 - v123.m128_f32[0];
      v124 = _mm_mul_ps(_mm_shuffle_ps(v122, v122, 224), v117);
      v125 = _mm_mul_ps(v117, v117);
      v126 = fmaxf(
               (float)((float)dword_2868DB8 / 100.0) * (float)((float)dword_2868DB8 / 100.0),
               (float)(v121 * v121) + (float)(_mm_shuffle_ps(v125, v125, 229).m128_f32[0] + v125.m128_f32[0]))
           * (float)((float)((float)dword_2868DE8 / 100.0) * (float)((float)dword_2868DE8 / 100.0));
      v127 = v91->goalFrame.pv.velocity.rotational.z * v123.m128_f32[0];
      _mm_storel_ps(
        (double *)&this->localSpaceRotationalStability.average.x,
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v123, v123, 224), v116), v124));
      this->localSpaceRotationalStability.average.z = v127 + (float)(v121 * (float)(1.0 - v123.m128_f32[0]));
      this->localSpaceRotationalStability.resultStable = v126 > v120.m128_f32[0];
      if ( v126 <= v120.m128_f32[0] )
      {
        v129 = this->cachedRelativeData;
        v129->basisPrim = 0;
        v129->startPrim = prim;
        v129->goalPrim = prim;
        v129->startFrame.pendingSend = *v151;
        v128 = m_first;
        goto LABEL_66;
      }
    }
    v128 = m_first;
    if ( !*(_BYTE *)(v147 + 96) || !*(_BYTE *)(v147 + 112) )
    {
      v129 = this->cachedRelativeData;
      v129->basisPrim = 0;
      v129->startPrim = prim;
      v129->goalPrim = prim;
      v129->startFrame.pendingSend = *v151;
LABEL_66:
      v137 = v145;
      v129->startFrame.replicationRootGuid.scope.peerId.peerId = *(RBX::PeerId::Type *)((char *)&v128->replicationRootGuid.scope.peerId.peerId
                                                                                      + v145);
      v129->startFrame.replicationRootGuid.index = *(int *)((char *)&v128->replicationRootGuid.index + v137);
      v138 = v150;
      v129->startFrame.pv.position.rotation.elt[2][2] = v150->rotation.elt[2][2];
      v139 = *(_OWORD *)&v138->rotation.elt[0][0];
      *(_OWORD *)&v129->startFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&v138->rotation.elt[1][1];
      *(_OWORD *)&v129->startFrame.pv.position.rotation.elt[0][0] = v139;
      v129->startFrame.pv.position.translation.z = *(float *)((char *)&v128->pv.position.translation.z + v137);
      *(_QWORD *)&v129->startFrame.pv.position.translation.x = *(_QWORD *)((char *)&v128->pv.position.translation.x
                                                                         + v137);
      *(_QWORD *)&v129->startFrame.pv.velocity.rotational.y = *(_QWORD *)((char *)&v128->pv.velocity.rotational.y + v137);
      *(_OWORD *)&v129->startFrame.pv.velocity.linear.x = *(_OWORD *)((char *)&v128->pv.velocity.linear.x + v137);
      v129->startFrame.remoteTime.sec = *v93;
      v129->goalFrame.pendingSend = v152->pendingSend;
      v129->goalFrame.replicationRootGuid.scope.peerId.peerId = *(RBX::PeerId::Type *)((char *)&v128->replicationRootGuid.scope.peerId.peerId
                                                                                     + v115);
      v129->goalFrame.replicationRootGuid.index = *(int *)((char *)&v128->replicationRootGuid.index + v115);
      v140 = &p_pv->position;
      v129->goalFrame.pv.position.rotation.elt[2][2] = p_pv->position.rotation.elt[2][2];
      v141 = *(_OWORD *)&v140->rotation.elt[0][0];
      *(_OWORD *)&v129->goalFrame.pv.position.rotation.elt[1][1] = *(_OWORD *)&v140->rotation.elt[1][1];
      *(_OWORD *)&v129->goalFrame.pv.position.rotation.elt[0][0] = v141;
      v129->goalFrame.pv.position.translation.z = *(float *)((char *)&v128->pv.position.translation.z + v115);
      *(_QWORD *)&v129->goalFrame.pv.position.translation.x = *(_QWORD *)((char *)&v128->pv.position.translation.x + v115);
      *(_OWORD *)&v129->goalFrame.pv.velocity.linear.x = *(_OWORD *)((char *)&v128->pv.velocity.linear.x + v115);
      *(_QWORD *)&v129->goalFrame.pv.velocity.rotational.y = *(_QWORD *)((char *)&v128->pv.velocity.rotational.y + v115);
      v129->goalFrame.remoteTime.sec = *v144;
      G3D::Matrix3::inverse(&rkMatrix.rotation, 0.000001);
      G3D::Matrix3::operator*(&v155.rotation, &v129->goalFrame.pv.position.rotation, &rkMatrix.rotation);
      *(_QWORD *)&rkMatrix.rotation.elt[0][0] = 0;
      rkMatrix.rotation.elt[0][2] = 0.0;
      G3D::Matrix3::toAxisAngle(&v155.rotation, (G3D::Vector3 *)&rkMatrix, &v143);
      v129->deltaRotMatrix.elt[2][2] = v155.rotation.elt[2][2];
      v142 = *(_OWORD *)&v155.rotation.elt[0][0];
      *(_OWORD *)&v129->deltaRotMatrix.elt[1][1] = *(_OWORD *)&v155.rotation.elt[1][1];
      *(_OWORD *)&v129->deltaRotMatrix.elt[0][0] = v142;
      v129->deltaRotAxisAngle.z = rkMatrix.rotation.elt[0][2];
      *(_QWORD *)&v129->deltaRotAxisAngle.x = *(_QWORD *)&rkMatrix.rotation.elt[0][0];
      v129->deltaRotAxisRad = v143;
      return 0;
    }
  }
  return v92;
}


// Address: 0x1e1c150 | Name: _ZN3RBX18NetworkPhysicsData35computeCanInterpolateInRootSpaceNewEPNS_9PrimitiveERNS_26RecursiveInterpolationDataEbS2_S2_PNS_8AssemblyERKNS_10RemoteTimeERKNS0_12NetworkFrameESC_
char __fastcall RBX::NetworkPhysicsData::computeCanInterpolateInRootSpaceNew(
        RBX::NetworkPhysicsData_0 *this,
        RBX::Primitive *prim,
        RBX::RecursiveInterpolationData *recursiveData,
        bool cframeDataRelative,
        RBX::Primitive *startInterpolationRoot,
        RBX::Primitive *goalInterpolationRoot,
        RBX::Assembly *parentAssembly,
        const RBX::RemoteTime *targetTime,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *goalFrame)
{
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *cachedRelativeData; // rdi
  const RBX::NetworkPhysicsData::NetworkFrame *v16; // rcx
  const RBX::NetworkPhysicsData::NetworkFrame *v17; // r9
  const RBX::RemoteTime *v18; // r8
  bool v19; // al
  __int64 v20; // rax
  const RBX::Primitive *v21; // rdx
  const RBX::Joint *NextJoint; // rax
  RBX::Primitive *AssemblyPrimitive; // rax
  RBX::Primitive::JointsEnumerator v24; // [rsp+20h] [rbp-48h] BYREF

  cachedRelativeData = this->cachedRelativeData;
  if ( stru_2AAF9F0.value )
  {
    if ( !cachedRelativeData )
      return 0;
LABEL_3:
    operator delete(cachedRelativeData);
    this->cachedRelativeData = 0;
    return 0;
  }
  v16 = goalFrame;
  v17 = startFrame;
  if ( cachedRelativeData
    && cachedRelativeData->startPrim == startInterpolationRoot
    && cachedRelativeData->goalPrim == goalInterpolationRoot
    && cachedRelativeData->startFrame.remoteTime.sec == startFrame->remoteTime.sec
    && cachedRelativeData->goalFrame.remoteTime.sec == goalFrame->remoteTime.sec )
  {
    return cachedRelativeData->basisPrim != 0;
  }
  v18 = targetTime;
  v19 = ((unsigned __int64)goalInterpolationRoot | (unsigned __int64)startInterpolationRoot) != 0;
  if ( parentAssembly && !((unsigned __int64)goalInterpolationRoot | (unsigned __int64)startInterpolationRoot) )
  {
    v20 = *((_QWORD *)prim + 3);
    v21 = (const RBX::Primitive *)(v20 - 16);
    if ( !v20 )
      v21 = 0;
    RBX::Primitive::JointsEnumerator::JointsEnumerator(&v24, prim, v21);
    NextJoint = RBX::Primitive::JointsEnumerator::getNextJoint(&v24);
    if ( !stru_2AAF918.value )
    {
      for ( ; NextJoint; NextJoint = RBX::Primitive::JointsEnumerator::getNextJoint(&v24) )
      {
        switch ( (*((unsigned int (__fastcall **)(const RBX::Joint *))NextJoint->_vptr$IPipelined + 7))(NextJoint) )
        {
          case 7u:
          case 8u:
          case 9u:
          case 0xCu:
            continue;
          case 0x10u:
          case 0x11u:
          case 0x12u:
            if ( !stru_2AAF918.value )
              goto LABEL_17;
            break;
          default:
            goto LABEL_17;
        }
      }
LABEL_26:
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(parentAssembly);
      return RBX::NetworkPhysicsData::preComputeMechInterpolationData(this, prim, AssemblyPrimitive, targetTime);
    }
    for ( ; NextJoint; NextJoint = RBX::Primitive::JointsEnumerator::getNextJoint(&v24) )
    {
      switch ( (*((unsigned int (__fastcall **)(const RBX::Joint *))NextJoint->_vptr$IPipelined + 7))(NextJoint) )
      {
        case 7u:
        case 8u:
        case 9u:
        case 0xCu:
          goto LABEL_26;
        case 0x10u:
        case 0x11u:
        case 0x12u:
          if ( stru_2AAF918.value )
            goto LABEL_26;
          break;
        default:
          continue;
      }
    }
LABEL_17:
    v17 = startFrame;
    v16 = goalFrame;
    v18 = targetTime;
    v19 = 0;
  }
  if ( !v19 )
  {
    cachedRelativeData = this->cachedRelativeData;
    if ( !cachedRelativeData )
      return 0;
    goto LABEL_3;
  }
  return RBX::NetworkPhysicsData::preComputeFreeRelativePartMechInterpolationData(
           this,
           recursiveData,
           startInterpolationRoot,
           goalInterpolationRoot,
           v18,
           v17,
           v16);
}


// Address: 0x1e1c380 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator37computeNetworkSmoothedPVRecursiveCallEPNS_9PrimitiveERNS_26RecursiveInterpolationDataE
RBX::PV *__fastcall RBX::NetworkPhysicsData::Interpolator::computeNetworkSmoothedPVRecursiveCall(
        RBX::PV *__return_ptr retstr,
        RBX::Primitive *prim,
        RBX::RecursiveInterpolationData *recursiveData)
{
  double v3; // rax
  __int64 v5; // rax
  RBX::NetworkPhysicsData::Interpolator *v7; // r12
  const RBX::Time *p_now; // rsi
  RBX::RemoteTime v9; // xmm0_8
  const RBX::PV *PV; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rax
  float v14; // xmm1_4
  double v15; // xmm2_8
  RBX::RemoteTime v17; // [rsp+0h] [rbp-28h] BYREF

  v17.sec = v3;
  v5 = *((_QWORD *)prim + 16);
  if ( v5 )
  {
    v7 = (RBX::NetworkPhysicsData::Interpolator *)(v5 + 248);
    p_now = &recursiveData->now;
    if ( stru_2AAF930.value )
    {
      v9.sec = RBX::NetworkPhysicsData::Interpolator::computeInterpolationAwareTargetTime(
                 (const RBX::NetworkPhysicsData::Interpolator *)(v5 + 248),
                 p_now).sec;
    }
    else
    {
      v13 = *(_QWORD *)(v5 + 256);
      v14 = *(float *)(v13 + 16);
      v15 = 0.0;
      if ( v14 >= 0.000001 )
        v15 = (float)(v14 * (float)((float)dword_2868C70 / 10.0));
      v9.sec = p_now->sec - *(double *)(v13 + 24) - v15;
    }
    v17.sec = v9.sec;
    RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(retstr, v7, recursiveData, prim, &v17, -1);
  }
  else
  {
    PV = RBX::Primitive::getPV(prim);
    v11 = *(_OWORD *)&PV->position.rotation.elt[0][0];
    v12 = *(_OWORD *)&PV->position.rotation.elt[1][1];
    *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&PV->position.rotation.elt[2][2];
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v12;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v11;
    retstr->velocity = PV->velocity;
  }
  return retstr;
}


// Address: 0x1e1c480 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator37computeNetworkSmoothedPVRecursiveCallEPNS_9PrimitiveERNS_26RecursiveInterpolationDataENS_10RemoteTimeE
RBX::PV *__fastcall RBX::NetworkPhysicsData::Interpolator::computeNetworkSmoothedPVRecursiveCall(
        RBX::PV *__return_ptr retstr,
        RBX::Primitive *prim,
        RBX::RecursiveInterpolationData *recursiveData,
        RBX::RemoteTime targetTime)
{
  __int64 v5; // rsi
  const RBX::PV *PV; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  RBX::RemoteTime targetTimea; // [rsp+8h] [rbp-10h] BYREF

  targetTimea.sec = targetTime.sec;
  v5 = *((_QWORD *)prim + 16);
  if ( v5 )
  {
    RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
      retstr,
      (RBX::NetworkPhysicsData::Interpolator *)(v5 + 248),
      recursiveData,
      prim,
      &targetTimea,
      -1);
  }
  else
  {
    PV = RBX::Primitive::getPV(prim);
    v7 = *(_OWORD *)&PV->position.rotation.elt[0][0];
    v8 = *(_OWORD *)&PV->position.rotation.elt[1][1];
    *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&PV->position.rotation.elt[2][2];
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v8;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v7;
    retstr->velocity = PV->velocity;
  }
  return retstr;
}


// Address: 0x1e1c500 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator17computeOrGetValueEPNS_9PrimitiveERKNS_10RemoteTimeERKNS_4TimeEf
RBX::PV *__fastcall RBX::NetworkPhysicsData::Interpolator::computeOrGetValue(
        RBX::PV *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        RBX::Primitive *prim,
        const RBX::RemoteTime *targetTime,
        const RBX::Time *t,
        float throttlePredictionFactor)
{
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  RBX::DenseHashSet<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *deepRecursionTrackSet; // rbx
  void *v10; // rdi
  RBX::RecursiveInterpolationData v12; // [rsp+0h] [rbp-78h] BYREF
  RBX::PV v13; // [rsp+20h] [rbp-58h] BYREF

  v12.recursionTerminated = 0;
  v12.looseRecursiveDepth = 0;
  v12.predictedThrottleFactor = throttlePredictionFactor;
  v12.now.sec = t->sec;
  v12.deepRecursionTrackSet = 0;
  RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(&v13, this, &v12, prim, targetTime, -1);
  if ( v12.recursionTerminated )
  {
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = 0x3F800000u;
    retstr->position.rotation.elt[2][2] = 1.0;
    *(_OWORD *)&retstr->velocity.linear.y = 0;
    *(_OWORD *)&retstr->position.translation.x = 0;
    retstr->velocity.rotational.z = 0.0;
  }
  else
  {
    v7 = *(_OWORD *)&v13.position.rotation.elt[0][0];
    v8 = *(_OWORD *)&v13.position.rotation.elt[1][1];
    *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&v13.position.rotation.elt[2][2];
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v8;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v7;
    retstr->velocity = v13.velocity;
  }
  deepRecursionTrackSet = v12.deepRecursionTrackSet;
  if ( v12.deepRecursionTrackSet )
  {
    v10 = *(void **)v12.deepRecursionTrackSet;
    if ( *(_QWORD *)v12.deepRecursionTrackSet )
    {
      *((_QWORD *)v12.deepRecursionTrackSet + 1) = v10;
      operator delete(v10);
    }
    operator delete(deepRecursionTrackSet);
  }
  return retstr;
}


// Address: 0x1e1c620 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator24interpolateHermiteSplineERNS_26RecursiveInterpolationDataERKNS_4TimeERKjbPNS_9PrimitiveE
RBX::PV *__fastcall RBX::NetworkPhysicsData::Interpolator::interpolateHermiteSpline(
        RBX::PV *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        RBX::RecursiveInterpolationData *recursiveData,
        const RBX::Time *targetTime,
        const unsigned int *upper,
        bool cacheResult,
        double a7,
        double a8,
        double a9,
        double a10,
        float a11,
        const RBX::World **prim)
{
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  signed __int64 v16; // r10
  unsigned __int64 v17; // rsi
  RBX::NetworkPhysicsData *sourceData; // rdx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_end; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // r15
  signed __int64 v21; // rbx
  RBX::NetworkPhysicsData::NetworkFrame *p_prevFrame; // r13
  RBX::Primitive *v23; // rdx
  __int64 v24; // r12
  const RBX::World *v25; // rbp
  RBX::Primitive *PrimitiveFromGuid; // rax
  RBX::Primitive *v27; // rbx
  RBX::Primitive *v28; // rax
  RBX::Primitive *v29; // rdi
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  double *p_sec; // rbp
  float v34; // xmm3_4
  double v35; // xmm0_8
  __int64 v36; // rsi
  __int128 v37; // xmm8
  __int128 v38; // xmm1
  float v39; // xmm2_4
  __m128 v40; // xmm3
  float z; // xmm4_4
  __m128 v42; // xmm5
  float v43; // xmm6_4
  __m128 v44; // xmm7
  float v45; // xmm0_4
  RBX::PV *v46; // rbx
  float v47; // xmm4_4
  float sec; // xmm3_4
  float v49; // xmm4_4
  float v50; // xmm3_4
  RBX::IndexedTree *parent; // rax
  RBX::Assembly *p_children; // rbp
  RBX::NetworkPhysicsData *v53; // rdi
  char CanInterpolateInRootSpaceNew; // al
  __m128 v55; // xmm0
  RBX::NetworkPhysicsData *v56; // rcx
  RBX::NetworkPhysicsData::PreComputedMechInterpolationData *cachedRelativeData; // rbp
  float v58; // xmm2_4
  __m128 v59; // xmm1
  __m128 v60; // xmm6
  __m128 v61; // xmm4
  __m128 v62; // xmm2
  float v63; // xmm3_4
  __m128 v64; // xmm4
  __int128 v65; // xmm0
  RBX::Primitive *basisPrim; // rcx
  __int64 v67; // rsi
  float predictedThrottleFactor; // xmm2_4
  __m128 v69; // xmm4
  float v70; // xmm1_4
  __m128 v71; // xmm0
  __m128 v72; // xmm7
  __m128 v73; // xmm2
  __m128 v74; // xmm1
  float v75; // xmm3_4
  float v76; // xmm4_4
  __m128 v77; // xmm2
  float v78; // xmm0_4
  const RBX::PV *PV; // rax
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  RBX::Primitive *v83; // rcx
  __int64 v84; // rsi
  __m128 v85; // xmm4
  float v86; // xmm1_4
  __m128 v87; // xmm0
  __m128 v88; // xmm7
  __m128 v89; // xmm2
  __int128 v90; // xmm8
  __int128 v91; // xmm5
  float v92; // xmm6_4
  __m128 v93; // xmm7
  float v94; // xmm4_4
  const RBX::PV *v95; // rax
  __int128 v96; // xmm0
  __int128 v97; // xmm1
  __int128 v98; // xmm6
  __int128 v99; // xmm7
  float v100; // xmm0_4
  __m128 v101; // xmm4
  float v102; // xmm5_4
  __m128 v103; // xmm8
  float v104; // xmm1_4
  __m128 v105; // xmm3
  float v106; // xmm2_4
  const RBX::PV *v107; // rax
  __int128 v108; // xmm0
  __int128 v109; // xmm1
  const RBX::PV *v110; // rax
  bool v111; // [rsp+24h] [rbp-224h]
  RBX::Primitive *goalInterpolationRoot; // [rsp+28h] [rbp-220h]
  float goalInterpolationRootb; // [rsp+28h] [rbp-220h]
  float goalInterpolationRoota; // [rsp+28h] [rbp-220h]
  float goalInterpolationRootc; // [rsp+28h] [rbp-220h]
  float deltaTime; // [rsp+3Ch] [rbp-20Ch]
  float deltaTimea; // [rsp+3Ch] [rbp-20Ch]
  RBX::PV v119; // [rsp+40h] [rbp-208h] BYREF
  __int128 v120; // [rsp+90h] [rbp-1B8h]
  RBX::RecursiveInterpolationData *v121[2]; // [rsp+A0h] [rbp-1A8h]
  __int64 v122; // [rsp+B4h] [rbp-194h]
  float v123; // [rsp+BCh] [rbp-18Ch]
  RBX::PV basisPV; // [rsp+C0h] [rbp-188h] BYREF
  __m128 z_low; // [rsp+110h] [rbp-138h]
  RBX::Primitive *startInterpolationRoot[2]; // [rsp+120h] [rbp-128h]
  RBX::RemoteTime v127; // [rsp+138h] [rbp-110h] BYREF
  RBX::PV v128; // [rsp+140h] [rbp-108h] BYREF
  __m128 v129; // [rsp+190h] [rbp-B8h]
  __m128 v130; // [rsp+1A0h] [rbp-A8h]
  __m128 v131; // [rsp+1B0h] [rbp-98h]
  __m128 v132; // [rsp+1C0h] [rbp-88h]
  __m128 v133; // [rsp+1D0h] [rbp-78h]
  __m128 v134; // [rsp+1E0h] [rbp-68h]
  __m128 x_low; // [rsp+1F0h] [rbp-58h]
  __m128 y_low; // [rsp+200h] [rbp-48h]

  v121[0] = recursiveData;
  if ( cacheResult && this->prevFrame.remoteTime.sec > targetTime->sec )
  {
    v13 = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0];
    v14 = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1];
    *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[2][2];
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v14;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v13;
    retstr->velocity = this->prevFrame.pv.velocity;
    return retstr;
  }
  v16 = *(int *)upper;
  LODWORD(v17) = v16 - 1;
  sourceData = this->sourceData;
  sourceData->physicsPositionNeedsUpdate = 1;
  m_end = sourceData->frameBuffer.m_end;
  m_first = sourceData->frameBuffer.m_first;
  v21 = 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_first) >> 5);
  if ( v21 <= v16 )
    v16 -= 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)sourceData->frameBuffer.m_buff) >> 5);
  if ( (v17 & 0x80000000) != 0LL )
  {
    p_prevFrame = &this->prevFrame;
  }
  else
  {
    v17 = (int)v17;
    if ( v21 <= (int)v17 )
      v17 = (int)v17 - 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)sourceData->frameBuffer.m_buff) >> 5);
    p_prevFrame = &m_first[v17];
  }
  v23 = (RBX::Primitive *)prim;
  if ( cacheResult )
  {
    this->prevUpdateTime.sec = v121[0]->now.sec;
    this->prevFrame.remoteTime = *(RBX::RemoteTime *)&targetTime->sec;
  }
  v24 = v16;
  v25 = prim[17];
  v111 = cacheResult;
  *(_QWORD *)&v120 = targetTime;
  if ( !v25 )
  {
    PrimitiveFromGuid = 0;
    v29 = 0;
    goto LABEL_25;
  }
  if ( m_first[v24].replicationRootGuid.scope.peerId.peerId != -1 )
  {
    PrimitiveFromGuid = RBX::World::getPrimitiveFromGuid(v25, &m_first[v24].replicationRootGuid);
    v23 = (RBX::Primitive *)prim;
    cacheResult = v111;
    if ( !PrimitiveFromGuid )
    {
      v30 = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0];
      v31 = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1];
      *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[2][2];
      *(_OWORD *)&retstr->position.rotation.elt[1][1] = v31;
      *(_OWORD *)&retstr->position.rotation.elt[0][0] = v30;
      retstr->velocity = this->prevFrame.pv.velocity;
      return retstr;
    }
    if ( p_prevFrame->replicationRootGuid.scope.peerId.peerId != -1 )
      goto LABEL_17;
LABEL_21:
    v29 = 0;
    targetTime = (const RBX::Time *)v120;
    goto LABEL_25;
  }
  PrimitiveFromGuid = 0;
  if ( p_prevFrame->replicationRootGuid.scope.peerId.peerId == -1 )
    goto LABEL_21;
LABEL_17:
  v27 = PrimitiveFromGuid;
  v28 = RBX::World::getPrimitiveFromGuid(v25, &p_prevFrame->replicationRootGuid);
  if ( v28 )
  {
    v29 = v28;
  }
  else
  {
    p_prevFrame->pendingSend = this->prevFrame.pendingSend;
    p_prevFrame->replicationRootGuid.scope.peerId.peerId = this->prevFrame.replicationRootGuid.scope.peerId.peerId;
    p_prevFrame->replicationRootGuid.index = this->prevFrame.replicationRootGuid.index;
    p_prevFrame->pv.position.rotation.elt[2][2] = this->prevFrame.pv.position.rotation.elt[2][2];
    v32 = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0];
    *(_OWORD *)&p_prevFrame->pv.position.rotation.elt[1][1] = *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1];
    *(_OWORD *)&p_prevFrame->pv.position.rotation.elt[0][0] = v32;
    p_prevFrame->pv.position.translation.z = this->prevFrame.pv.position.translation.z;
    *(_QWORD *)&p_prevFrame->pv.position.translation.x = *(_QWORD *)&this->prevFrame.pv.position.translation.x;
    *(_QWORD *)&p_prevFrame->pv.velocity.rotational.y = *(_QWORD *)&this->prevFrame.pv.velocity.rotational.y;
    *(_OWORD *)&p_prevFrame->pv.velocity.linear.x = *(_OWORD *)&this->prevFrame.pv.velocity.linear.x;
    p_prevFrame->remoteTime.sec = this->prevFrame.remoteTime.sec;
    v29 = 0;
  }
  cacheResult = v111;
  targetTime = (const RBX::Time *)v120;
  v23 = (RBX::Primitive *)prim;
  PrimitiveFromGuid = v27;
LABEL_25:
  p_sec = &m_first[v24].remoteTime.sec;
  v34 = *p_sec - p_prevFrame->remoteTime.sec;
  if ( v34 > (double)dword_2868C80 * this->sourceData->avgFrameInterval )
  {
    v35 = targetTime->sec + -0.0165999997407198;
    p_prevFrame->remoteTime.sec = v35;
    v34 = *p_sec - v35;
    *(_OWORD *)&p_prevFrame->pv.velocity.linear.x = 0;
    *(_QWORD *)&p_prevFrame->pv.velocity.rotational.y = 0;
    *(_OWORD *)&m_first[v24].pv.velocity.linear.x = 0;
    *(_QWORD *)&m_first[v24].pv.velocity.rotational.y = 0;
  }
  if ( v34 <= 0.000001 )
  {
    if ( PrimitiveFromGuid )
    {
      *(RBX::Time *)&v128.position.rotation.elt[0][0] = *(const RBX::Time *)&targetTime->sec;
      v36 = *((_QWORD *)PrimitiveFromGuid + 16);
      if ( v36 )
      {
        RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
          &basisPV,
          (RBX::NetworkPhysicsData::Interpolator *)(v36 + 248),
          v121[0],
          PrimitiveFromGuid,
          (const RBX::RemoteTime *)&v128,
          -1);
      }
      else
      {
        PV = RBX::Primitive::getPV(PrimitiveFromGuid);
        v80 = *(_OWORD *)&PV->position.rotation.elt[0][0];
        v81 = *(_OWORD *)&PV->position.rotation.elt[1][1];
        *(_OWORD *)&basisPV.position.rotation.elt[2][2] = *(_OWORD *)&PV->position.rotation.elt[2][2];
        *(_OWORD *)&basisPV.position.rotation.elt[1][1] = v81;
        *(_OWORD *)&basisPV.position.rotation.elt[0][0] = v80;
        basisPV.velocity = PV->velocity;
      }
      RBX::PV::createWorldSpacePV(&v119, &basisPV, &m_first[v24].pv);
      v37 = *(_OWORD *)&v119.position.rotation.elt[0][0];
      v38 = *(_OWORD *)&v119.position.rotation.elt[1][1];
      v39 = v119.position.rotation.elt[2][2];
      v40 = (__m128)*(unsigned __int64 *)&v119.position.translation.x;
      z = v119.position.translation.z;
      v42 = *(__m128 *)&v119.velocity.linear.x;
      v43 = v119.velocity.linear.z;
      v44 = (__m128)*(unsigned __int64 *)&v119.velocity.rotational.x;
      v45 = v119.velocity.rotational.z;
      v46 = retstr;
      if ( !v111 )
        goto LABEL_51;
    }
    else
    {
      v37 = *(_OWORD *)&m_first[v24].pv.position.rotation.elt[0][0];
      v38 = *(_OWORD *)&m_first[v24].pv.position.rotation.elt[1][1];
      v39 = m_first[v24].pv.position.rotation.elt[2][2];
      v40 = (__m128)*(unsigned __int64 *)&m_first[v24].pv.position.translation.x;
      z = m_first[v24].pv.position.translation.z;
      v42 = (__m128)*(unsigned __int64 *)&m_first[v24].pv.velocity.linear.x;
      v43 = m_first[v24].pv.velocity.linear.z;
      v44 = (__m128)*(unsigned __int64 *)&m_first[v24].pv.velocity.rotational.x;
      v45 = m_first[v24].pv.velocity.rotational.z;
      v46 = retstr;
      if ( !cacheResult )
        goto LABEL_51;
    }
    *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0] = v37;
    *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1] = v38;
    this->prevFrame.pv.position.rotation.elt[2][2] = v39;
    _mm_storel_ps((double *)&this->prevFrame.pv.position.translation.x, v40);
    this->prevFrame.pv.position.translation.z = z;
    _mm_storel_ps((double *)&this->prevFrame.pv.velocity.linear.x, v42);
    this->prevFrame.pv.velocity.linear.z = v43;
    _mm_storel_ps((double *)&this->prevFrame.pv.velocity.rotational.x, v44);
    this->prevFrame.pv.velocity.rotational.z = v45;
LABEL_51:
    *(_OWORD *)&v46->position.rotation.elt[0][0] = v37;
    *(_OWORD *)&v46->position.rotation.elt[1][1] = v38;
    v46->position.rotation.elt[2][2] = v39;
    _mm_storel_ps((double *)&v46->position.translation.x, v40);
    v46->position.translation.z = z;
    _mm_storel_ps((double *)&v46->velocity.linear.x, v42);
    v46->velocity.linear.z = v43;
    _mm_storel_ps((double *)&v46->velocity.rotational.x, v44);
    goto LABEL_58;
  }
  startInterpolationRoot[0] = v29;
  deltaTime = v34;
  goalInterpolationRoot = PrimitiveFromGuid;
  if ( byte_2AAFAE4 )
  {
    FLog::FastLogF(byte_2AAFAE4, "Interpolating prim: %f", 0.0, 0.0, 0.0, a11);
    targetTime = (const RBX::Time *)v120;
    v23 = (RBX::Primitive *)prim;
    if ( byte_2AAFAE4 )
    {
      sec = p_prevFrame->remoteTime.sec;
      FLog::FastLogF(
        byte_2AAFAE4,
        "Start Frame: %f, %f, %f",
        p_prevFrame->pv.position.translation.y,
        p_prevFrame->pv.position.translation.z,
        sec,
        v47);
      v23 = (RBX::Primitive *)prim;
      targetTime = (const RBX::Time *)v120;
      if ( byte_2AAFAE4 )
      {
        v50 = *p_sec;
        FLog::FastLogF(
          byte_2AAFAE4,
          "End   Frame: %f, %f, %f",
          m_first[v24].pv.position.translation.y,
          m_first[v24].pv.position.translation.z,
          v50,
          v49);
        v23 = (RBX::Primitive *)prim;
        targetTime = (const RBX::Time *)v120;
      }
    }
  }
  *(double *)z_low.m128_u64 = targetTime->sec - p_prevFrame->remoteTime.sec;
  parent = RBX::Assembly::getPrimitiveAssembly(v23)->parent;
  p_children = (RBX::Assembly *)&parent[-1].children;
  if ( parent )
  {
    if ( RBX::Assembly::computeIsGrounded((const RBX::Assembly *)&parent[-1].children) )
      p_children = 0;
  }
  else
  {
    p_children = 0;
  }
  v53 = this->sourceData;
  *(_QWORD *)&v119.position.rotation.elt[0][0] = *(_QWORD *)v120;
  CanInterpolateInRootSpaceNew = RBX::NetworkPhysicsData::computeCanInterpolateInRootSpaceNew(
                                   v53,
                                   (RBX::Primitive *)prim,
                                   v121[0],
                                   0,
                                   startInterpolationRoot[0],
                                   goalInterpolationRoot,
                                   p_children,
                                   (const RBX::RemoteTime *)&v119,
                                   p_prevFrame,
                                   &m_first[v24]);
  v55.m128_f32[0] = *(double *)z_low.m128_u64 / deltaTime;
  v56 = this->sourceData;
  cachedRelativeData = v56->cachedRelativeData;
  if ( CanInterpolateInRootSpaceNew )
  {
    if ( stru_2AAFAA0.value )
    {
      goalInterpolationRootb = *(double *)z_low.m128_u64 / deltaTime;
      RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
        &basisPV.position,
        this,
        &cachedRelativeData->startFrame,
        &cachedRelativeData->goalFrame,
        v55.m128_f32[0],
        deltaTime,
        v121[0]->predictedThrottleFactor,
        1,
        &cachedRelativeData->deltaRotMatrix,
        &cachedRelativeData->deltaRotAxisAngle,
        cachedRelativeData->deltaRotAxisRad);
      v46 = retstr;
      v55 = (__m128)v55.m128_u32[0];
      v58 = (float)(3.0 * goalInterpolationRootb) * goalInterpolationRootb;
      v55.m128_f32[0] = (float)((float)((float)((float)(v55.m128_f32[0] + v55.m128_f32[0]) * v55.m128_f32[0])
                                      * v55.m128_f32[0])
                              - v58)
                      + 1.0;
      v59 = (__m128)0xC0000000;
      v59.m128_f32[0] = (float)((float)((float)(-2.0 * goalInterpolationRootb) * goalInterpolationRootb)
                              * goalInterpolationRootb)
                      + v58;
      v60 = _mm_shuffle_ps(v55, v55, 224);
      v61 = _mm_shuffle_ps(v59, v59, 224);
      v62 = _mm_add_ps(
              _mm_mul_ps((__m128)*(unsigned __int64 *)&cachedRelativeData->goalFrame.pv.velocity.linear.x, v61),
              _mm_mul_ps((__m128)*(unsigned __int64 *)&cachedRelativeData->startFrame.pv.velocity.linear.x, v60));
      v63 = (float)(cachedRelativeData->goalFrame.pv.velocity.linear.z * v59.m128_f32[0])
          + (float)(cachedRelativeData->startFrame.pv.velocity.linear.z * v55.m128_f32[0]);
      v64 = _mm_add_ps(
              _mm_mul_ps(v61, (__m128)*(unsigned __int64 *)&cachedRelativeData->goalFrame.pv.velocity.rotational.x),
              _mm_mul_ps(v60, (__m128)*(unsigned __int64 *)&cachedRelativeData->startFrame.pv.velocity.rotational.x));
      v59.m128_f32[0] = (float)(v59.m128_f32[0] * cachedRelativeData->goalFrame.pv.velocity.rotational.z)
                      + (float)(v55.m128_f32[0] * cachedRelativeData->startFrame.pv.velocity.rotational.z);
      v119.position = basisPV.position;
      _mm_storel_ps((double *)&v119.velocity.linear.x, v62);
      v119.velocity.linear.z = v63;
      _mm_storel_ps((double *)&v119.velocity.rotational.x, v64);
      LODWORD(v119.velocity.rotational.z) = v59.m128_i32[0];
      this->prevLocalSpaceResult.rotation.elt[2][2] = v119.position.rotation.elt[2][2];
      v65 = *(_OWORD *)&v119.position.rotation.elt[0][0];
      *(_OWORD *)&this->prevLocalSpaceResult.rotation.elt[1][1] = *(_OWORD *)&v119.position.rotation.elt[1][1];
      *(_OWORD *)&this->prevLocalSpaceResult.rotation.elt[0][0] = v65;
      this->prevLocalSpaceResult.translation = v119.position.translation;
      this->prevLocalSpaceResultInit = 1;
      basisPrim = cachedRelativeData->basisPrim;
      *(RBX::RemoteTime *)&v127.sec = *(RBX::RemoteTime *)v120;
      v67 = *((_QWORD *)basisPrim + 16);
      if ( v67 )
      {
        RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
          &v128,
          (RBX::NetworkPhysicsData::Interpolator *)(v67 + 248),
          v121[0],
          basisPrim,
          &v127,
          -1);
      }
      else
      {
        v95 = RBX::Primitive::getPV(basisPrim);
        v96 = *(_OWORD *)&v95->position.rotation.elt[0][0];
        v97 = *(_OWORD *)&v95->position.rotation.elt[1][1];
        *(_OWORD *)&v128.position.rotation.elt[2][2] = *(_OWORD *)&v95->position.rotation.elt[2][2];
        *(_OWORD *)&v128.position.rotation.elt[1][1] = v97;
        *(_OWORD *)&v128.position.rotation.elt[0][0] = v96;
        v128.velocity = v95->velocity;
      }
      RBX::PV::createWorldSpacePV(&basisPV, &v128, &v119);
      v98 = *(_OWORD *)&basisPV.position.rotation.elt[0][0];
      v99 = *(_OWORD *)&basisPV.position.rotation.elt[1][1];
      v100 = basisPV.position.rotation.elt[2][2];
      v101 = (__m128)*(unsigned __int64 *)&basisPV.position.translation.x;
      v102 = basisPV.position.translation.z;
      v103 = *(__m128 *)&basisPV.velocity.linear.x;
      v104 = basisPV.velocity.linear.z;
      v105 = (__m128)*(unsigned __int64 *)&basisPV.velocity.rotational.x;
      v106 = basisPV.velocity.rotational.z;
      this->sourceData->lastInterpolationState = RBX::NetworkPhysicsData::DebugLastInterpolationState::DebugLastInterpolationState_Local;
      if ( !v111 )
        goto LABEL_62;
    }
    else
    {
      RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
        &v119.position,
        this,
        &cachedRelativeData->startFrame,
        &cachedRelativeData->goalFrame,
        v55.m128_f32[0],
        deltaTime,
        v121[0]->predictedThrottleFactor,
        1,
        &cachedRelativeData->deltaRotMatrix,
        &cachedRelativeData->deltaRotAxisAngle,
        cachedRelativeData->deltaRotAxisRad);
      v46 = retstr;
      this->prevLocalSpaceResult.rotation.elt[2][2] = v119.position.rotation.elt[2][2];
      v82 = *(_OWORD *)&v119.position.rotation.elt[0][0];
      *(_OWORD *)&this->prevLocalSpaceResult.rotation.elt[1][1] = *(_OWORD *)&v119.position.rotation.elt[1][1];
      *(_OWORD *)&this->prevLocalSpaceResult.rotation.elt[0][0] = v82;
      this->prevLocalSpaceResult.translation = v119.position.translation;
      this->prevLocalSpaceResultInit = 1;
      v83 = cachedRelativeData->basisPrim;
      *(_QWORD *)&basisPV.position.rotation.elt[0][0] = *(_QWORD *)v120;
      v84 = *((_QWORD *)v83 + 16);
      if ( v84 )
      {
        RBX::NetworkPhysicsData::Interpolator::computeOrGetValueRecursiveCall(
          &v119,
          (RBX::NetworkPhysicsData::Interpolator *)(v84 + 248),
          v121[0],
          v83,
          (const RBX::RemoteTime *)&basisPV,
          -1);
      }
      else
      {
        v107 = RBX::Primitive::getPV(v83);
        v108 = *(_OWORD *)&v107->position.rotation.elt[0][0];
        v109 = *(_OWORD *)&v107->position.rotation.elt[1][1];
        *(_OWORD *)&v119.position.rotation.elt[2][2] = *(_OWORD *)&v107->position.rotation.elt[2][2];
        *(_OWORD *)&v119.position.rotation.elt[1][1] = v109;
        *(_OWORD *)&v119.position.rotation.elt[0][0] = v108;
        v119.velocity = v107->velocity;
      }
      G3D::Matrix3::operator*(&basisPV.position.rotation, &v119.position.rotation, &this->prevLocalSpaceResult.rotation);
      v131 = (__m128)LODWORD(v119.position.rotation.elt[0][0]);
      v133 = (__m128)LODWORD(v119.position.rotation.elt[0][1]);
      x_low = (__m128)LODWORD(this->prevLocalSpaceResult.translation.x);
      y_low = (__m128)LODWORD(this->prevLocalSpaceResult.translation.y);
      v134 = (__m128)LODWORD(v119.position.rotation.elt[0][2]);
      z_low = (__m128)LODWORD(this->prevLocalSpaceResult.translation.z);
      v129 = (__m128)LODWORD(v119.position.rotation.elt[1][0]);
      v130 = (__m128)LODWORD(v119.position.rotation.elt[1][1]);
      v132 = (__m128)LODWORD(v119.position.rotation.elt[1][2]);
      *(_OWORD *)startInterpolationRoot = *(unsigned __int64 *)&v119.position.translation.x;
      v122 = *(_QWORD *)&v119.position.rotation.elt[2][0];
      v123 = v119.position.rotation.elt[2][2];
      deltaTimea = v119.position.translation.z;
      *(_OWORD *)v121 = *(_OWORD *)&basisPV.position.rotation.elt[0][0];
      v120 = *(_OWORD *)&basisPV.position.rotation.elt[1][1];
      goalInterpolationRootc = basisPV.position.rotation.elt[2][2];
      this->sourceData->lastInterpolationState = RBX::NetworkPhysicsData::DebugLastInterpolationState::DebugLastInterpolationState_Local;
      v110 = RBX::Primitive::getPV((const RBX::Primitive *)prim);
      v101 = _mm_add_ps(
               *(__m128 *)startInterpolationRoot,
               _mm_add_ps(
                 _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_unpacklo_ps(v134, v132)),
                 _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_unpacklo_ps(v133, v130)),
                   _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_unpacklo_ps(v131, v129)))));
      v103 = (__m128)*(unsigned __int64 *)&v110->velocity.linear.x;
      v104 = v110->velocity.linear.z;
      v106 = v110->velocity.rotational.z;
      v105 = (__m128)*(unsigned __int64 *)&v110->velocity.rotational.x;
      v102 = deltaTimea
           + (float)((float)(v123 * z_low.m128_f32[0])
                   + (float)((float)(*((float *)&v122 + 1) * y_low.m128_f32[0])
                           + (float)(*(float *)&v122 * x_low.m128_f32[0])));
      v98 = *(_OWORD *)v121;
      v99 = v120;
      v100 = goalInterpolationRootc;
      if ( !v111 )
        goto LABEL_62;
    }
    *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0] = v98;
    *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1] = v99;
    this->prevFrame.pv.position.rotation.elt[2][2] = v100;
    _mm_storel_ps((double *)&this->prevFrame.pv.position.translation.x, v101);
    this->prevFrame.pv.position.translation.z = v102;
    _mm_storel_ps((double *)&this->prevFrame.pv.velocity.linear.x, v103);
    this->prevFrame.pv.velocity.linear.z = v104;
    _mm_storel_ps((double *)&this->prevFrame.pv.velocity.rotational.x, v105);
    this->prevFrame.pv.velocity.rotational.z = v106;
LABEL_62:
    *(_OWORD *)&v46->position.rotation.elt[0][0] = v98;
    *(_OWORD *)&v46->position.rotation.elt[1][1] = v99;
    v46->position.rotation.elt[2][2] = v100;
    _mm_storel_ps((double *)&v46->position.translation.x, v101);
    v46->position.translation.z = v102;
    _mm_storel_ps((double *)&v46->velocity.linear.x, v103);
    v46->velocity.linear.z = v104;
    _mm_storel_ps((double *)&v46->velocity.rotational.x, v105);
    v46->velocity.rotational.z = v106;
    return v46;
  }
  v56->lastInterpolationState = RBX::NetworkPhysicsData::DebugLastInterpolationState::DebugLastInterpolationState_World;
  predictedThrottleFactor = v121[0]->predictedThrottleFactor;
  goalInterpolationRoota = v55.m128_f32[0];
  if ( cachedRelativeData )
  {
    RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
      &v119.position,
      this,
      &cachedRelativeData->startFrame,
      &cachedRelativeData->goalFrame,
      v55.m128_f32[0],
      deltaTime,
      predictedThrottleFactor,
      1,
      &cachedRelativeData->deltaRotMatrix,
      &cachedRelativeData->deltaRotAxisAngle,
      cachedRelativeData->deltaRotAxisRad);
    v69 = (__m128)v55.m128_u32[0];
    v70 = (float)(3.0 * v55.m128_f32[0]) * v55.m128_f32[0];
    v69.m128_f32[0] = (float)((float)((float)((float)(v69.m128_f32[0] + v69.m128_f32[0]) * v69.m128_f32[0])
                                    * v69.m128_f32[0])
                            - v70)
                    + 1.0;
    v71 = (__m128)0xC0000000;
    v71.m128_f32[0] = (float)((float)((float)(-2.0 * goalInterpolationRoota) * goalInterpolationRoota)
                            * goalInterpolationRoota)
                    + v70;
    v72 = _mm_shuffle_ps(v69, v69, 224);
    v73 = _mm_shuffle_ps(v71, v71, 224);
    v74 = _mm_add_ps(
            _mm_mul_ps((__m128)*(unsigned __int64 *)&cachedRelativeData->goalFrame.pv.velocity.linear.x, v73),
            _mm_mul_ps((__m128)*(unsigned __int64 *)&cachedRelativeData->startFrame.pv.velocity.linear.x, v72));
    v75 = (float)(cachedRelativeData->goalFrame.pv.velocity.linear.z * v71.m128_f32[0])
        + (float)(cachedRelativeData->startFrame.pv.velocity.linear.z * v69.m128_f32[0]);
    v76 = v69.m128_f32[0] * cachedRelativeData->startFrame.pv.velocity.rotational.z;
    v77 = _mm_add_ps(
            _mm_mul_ps(v73, (__m128)*(unsigned __int64 *)&cachedRelativeData->goalFrame.pv.velocity.rotational.x),
            _mm_mul_ps(v72, (__m128)*(unsigned __int64 *)&cachedRelativeData->startFrame.pv.velocity.rotational.x));
    v78 = v71.m128_f32[0] * cachedRelativeData->goalFrame.pv.velocity.rotational.z;
  }
  else
  {
    RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
      &v119.position,
      this,
      p_prevFrame,
      &m_first[v24],
      v55.m128_f32[0],
      deltaTime,
      predictedThrottleFactor,
      0,
      0,
      0,
      0.0);
    v85 = (__m128)v55.m128_u32[0];
    v86 = (float)(3.0 * v55.m128_f32[0]) * v55.m128_f32[0];
    v85.m128_f32[0] = (float)((float)((float)((float)(v85.m128_f32[0] + v85.m128_f32[0]) * v85.m128_f32[0])
                                    * v85.m128_f32[0])
                            - v86)
                    + 1.0;
    v87 = (__m128)0xC0000000;
    v87.m128_f32[0] = (float)((float)((float)(-2.0 * goalInterpolationRoota) * goalInterpolationRoota)
                            * goalInterpolationRoota)
                    + v86;
    v88 = _mm_shuffle_ps(v85, v85, 224);
    v89 = _mm_shuffle_ps(v87, v87, 224);
    v74 = _mm_add_ps(
            _mm_mul_ps((__m128)*(unsigned __int64 *)&m_first[v24].pv.velocity.linear.x, v89),
            _mm_mul_ps((__m128)*(unsigned __int64 *)&p_prevFrame->pv.velocity.linear.x, v88));
    v75 = (float)(m_first[v24].pv.velocity.linear.z * v87.m128_f32[0])
        + (float)(p_prevFrame->pv.velocity.linear.z * v85.m128_f32[0]);
    v76 = v85.m128_f32[0] * p_prevFrame->pv.velocity.rotational.z;
    v77 = _mm_add_ps(
            _mm_mul_ps(v89, (__m128)*(unsigned __int64 *)&m_first[v24].pv.velocity.rotational.x),
            _mm_mul_ps(v88, (__m128)*(unsigned __int64 *)&p_prevFrame->pv.velocity.rotational.x));
    v78 = v87.m128_f32[0] * m_first[v24].pv.velocity.rotational.z;
  }
  v45 = v78 + v76;
  v90 = *(_OWORD *)&v119.position.rotation.elt[0][0];
  v91 = *(_OWORD *)&v119.position.rotation.elt[1][1];
  v92 = v119.position.rotation.elt[2][2];
  v93 = (__m128)*(unsigned __int64 *)&v119.position.translation.x;
  v94 = v119.position.translation.z;
  v46 = retstr;
  if ( v111 )
  {
    *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0] = *(_OWORD *)&v119.position.rotation.elt[0][0];
    *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1] = v91;
    this->prevFrame.pv.position.rotation.elt[2][2] = v92;
    _mm_storel_ps((double *)&this->prevFrame.pv.position.translation.x, v93);
    this->prevFrame.pv.position.translation.z = v94;
    _mm_storel_ps((double *)&this->prevFrame.pv.velocity.linear.x, v74);
    this->prevFrame.pv.velocity.linear.z = v75;
    _mm_storel_ps((double *)&this->prevFrame.pv.velocity.rotational.x, v77);
    this->prevFrame.pv.velocity.rotational.z = v45;
  }
  *(_OWORD *)&retstr->position.rotation.elt[0][0] = v90;
  *(_OWORD *)&retstr->position.rotation.elt[1][1] = v91;
  retstr->position.rotation.elt[2][2] = v92;
  _mm_storel_ps((double *)&retstr->position.translation.x, v93);
  retstr->position.translation.z = v94;
  _mm_storel_ps((double *)&retstr->velocity.linear.x, v74);
  retstr->velocity.linear.z = v75;
  _mm_storel_ps((double *)&retstr->velocity.rotational.x, v77);
LABEL_58:
  v46->velocity.rotational.z = v45;
  return v46;
}


// Address: 0x1e1d5b0 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator17computeOrGetValueEPNS_9PrimitiveERKNS_4TimeEf
RBX::PV *__fastcall RBX::NetworkPhysicsData::Interpolator::computeOrGetValue(
        RBX::PV *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        RBX::Primitive *prim,
        const RBX::Time *t,
        float throttlePredictionFactor)
{
  float v5; // xmm4_4
  RBX::RemoteTime v8; // xmm0_8
  RBX::NetworkPhysicsData *sourceData; // rax
  float avgFrameInterval; // xmm1_4
  double v11; // xmm2_8
  RBX::RemoteTime targetTime; // [rsp+10h] [rbp-28h] BYREF

  v5 = throttlePredictionFactor;
  if ( stru_2AAF930.value )
  {
    v8.sec = RBX::NetworkPhysicsData::Interpolator::computeInterpolationAwareTargetTime(this, t).sec;
    v5 = throttlePredictionFactor;
  }
  else
  {
    sourceData = this->sourceData;
    avgFrameInterval = sourceData->avgFrameInterval;
    v11 = 0.0;
    if ( avgFrameInterval >= 0.000001 )
      v11 = (float)(avgFrameInterval * (float)((float)dword_2868C70 / 10.0));
    v8.sec = t->sec - sourceData->localToRemoteTimeOffset - v11;
  }
  targetTime.sec = v8.sec;
  RBX::NetworkPhysicsData::Interpolator::computeOrGetValue(retstr, this, prim, &targetTime, t, v5);
  return retstr;
}


// Address: 0x1e1d670 | Name: _ZN3RBX18NetworkPhysicsData36getThrottlePredictedVelocityDtFactorERKNS_10RemoteTimeE
float __fastcall RBX::NetworkPhysicsData::getThrottlePredictedVelocityDtFactor(
        RBX::NetworkPhysicsData_0 *this,
        const RBX::RemoteTime *targetTime)
{
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // rsi
  double sec; // xmm0_8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // r8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_last; // rax
  RBX::NetworkPhysicsData *sourceData; // r10
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // r11
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v10; // r15
  signed __int64 i; // rbx
  signed __int64 v12; // rcx
  signed __int64 v13; // rdx
  unsigned int v14; // ebx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_end; // r10
  signed __int64 v16; // rax
  RBX::NetworkPhysicsData::Interpolator *p_interpolator; // rdi
  const RBX::NetworkPhysicsData::NetworkFrame *v18; // rdx
  unsigned __int64 v19; // rcx

  if ( this->frameBuffer.m_size < 2 )
    return 1.0;
  m_first = this->frameBuffer.m_first;
  sec = targetTime->sec;
  if ( targetTime->sec <= m_first->remoteTime.sec )
    return 1.0;
  m_buff = this->frameBuffer.m_buff;
  m_last = this->frameBuffer.m_last;
  if ( m_last == m_buff )
    m_last = this->frameBuffer.m_end;
  if ( m_last[-1].remoteTime.sec <= sec || sec < this->interpolator.prevFrame.remoteTime.sec )
    return 1.0;
  sourceData = this->interpolator.sourceData;
  m_size = sourceData->frameBuffer.m_size;
  if ( m_size )
  {
    v10 = sourceData->frameBuffer.m_first;
    for ( i = 0; i < m_size; i = (unsigned int)(i + 1) )
    {
      v12 = i;
      if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)sourceData->frameBuffer.m_end - (char *)v10) >> 5)) <= i )
        v12 = i
            - 0xAAAAAAAAAAAAAAABLL
            * (((char *)sourceData->frameBuffer.m_end - (char *)sourceData->frameBuffer.m_buff) >> 5);
      if ( v10[v12].remoteTime.sec >= sec )
        break;
    }
  }
  else
  {
    LODWORD(i) = 0;
  }
  v13 = (unsigned int)i;
  v14 = i - 1;
  m_end = this->frameBuffer.m_end;
  v16 = 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_first) >> 5);
  if ( v16 <= v13 )
    v13 -= 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_buff) >> 5);
  p_interpolator = &this->interpolator;
  v18 = &m_first[v13];
  v19 = v14;
  if ( v16 <= v14 )
    v19 = v14 - 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_buff) >> 5);
  return RBX::NetworkPhysicsData::Interpolator::getThrottleAdjustVelocityFactorDt(p_interpolator, &m_first[v19], v18);
}


// Address: 0x1e1d7b0 | Name: _ZNK3RBX18NetworkPhysicsData12Interpolator33getThrottleAdjustVelocityFactorDtERKNS0_12NetworkFrameES4_
float __fastcall RBX::NetworkPhysicsData::Interpolator::getThrottleAdjustVelocityFactorDt(
        const RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *goalFrame)
{
  __m128 x_low; // xmm2
  __m128 v4; // xmm1
  __m128 v5; // xmm7
  __m128 v6; // xmm9
  __m128 v7; // xmm6
  __m128 v8; // xmm8
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  __m128 v11; // xmm4
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  __m128 v14; // xmm4
  RBX::NetworkPhysicsData *sourceData; // rax
  float result; // xmm0_4
  float v17; // xmm0_4
  __m128 v18; // xmm4
  float v19; // xmm1_4
  __m128 v20; // xmm4
  __m128 v21; // xmm4
  float v22; // xmm4_4
  bool v23; // al
  __m128 v24; // xmm6
  __m128 v25; // xmm6
  float v26; // xmm7_4
  __m128 v27; // xmm6
  __m128 v28; // xmm0
  __m128 v29; // xmm6
  __m128 v30; // xmm0
  __m128 v31; // xmm6
  int v32; // eax
  int v33; // ecx
  RBX::NetworkPhysicsData *v34; // rax
  float throttleFactor; // xmm1_4
  unsigned int throttleCount; // ecx
  unsigned int v37; // ecx
  float v38; // [rsp+0h] [rbp-58h]

  x_low = (__m128)LODWORD(goalFrame->pv.velocity.linear.x);
  v4 = (__m128)LODWORD(startFrame->pv.velocity.linear.x);
  v5 = (__m128)*(unsigned __int64 *)&goalFrame->pv.velocity.linear.y;
  v6 = (__m128)*(unsigned __int64 *)&startFrame->pv.velocity.linear.y;
  v7 = v5;
  v7.m128_f32[0] = x_low.m128_f32[0];
  v8 = v6;
  v8.m128_f32[0] = v4.m128_f32[0];
  v9 = _mm_sub_ps(v7, v8);
  v10 = _mm_mul_ps(v9, v9);
  v11 = _mm_mul_ps(v5, v5);
  v12 = _mm_unpacklo_ps(v4, x_low);
  v13 = _mm_mul_ps(v6, v6);
  v14 = _mm_add_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v11, v13, 17), v13, 226),
          _mm_add_ps(_mm_unpacklo_ps(v13, v11), _mm_mul_ps(v12, v12)));
  if ( (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
             + (float)((float)((float)(COERCE_FLOAT(*(_QWORD *)&goalFrame->pv.velocity.linear.y) - v6.m128_f32[0])
                             * (float)(COERCE_FLOAT(*(_QWORD *)&goalFrame->pv.velocity.linear.y) - v6.m128_f32[0]))
                     + v10.m128_f32[0])) > (float)(fminf(v14.m128_f32[0], _mm_shuffle_ps(v14, v14, 229).m128_f32[0])
                                                 * (float)((float)dword_2868D10 / 1000.0)) )
  {
    sourceData = this->sourceData;
    return sourceData->throttleFactor;
  }
  v17 = goalFrame->remoteTime.sec - startFrame->remoteTime.sec;
  v18 = (__m128)0x3F800000u;
  v18.m128_f32[0] = 1.0 / v17;
  v19 = (float)(goalFrame->pv.position.translation.y - startFrame->pv.position.translation.y) * (float)(1.0 / v17);
  v20 = _mm_mul_ps(
          _mm_shuffle_ps(v18, v18, 224),
          _mm_sub_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(goalFrame->pv.position.translation.x),
              (__m128)LODWORD(goalFrame->pv.position.translation.z)),
            _mm_unpacklo_ps(
              (__m128)LODWORD(startFrame->pv.position.translation.x),
              (__m128)LODWORD(startFrame->pv.position.translation.z))));
  v21 = _mm_mul_ps(v20, v20);
  v22 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0] + (float)((float)(v19 * v19) + v21.m128_f32[0]);
  if ( v22 >= 1.0e-12
    || (result = 0.0, stru_2AAFA88.value)
    && (v38 = v22,
        v23 = G3D::Matrix3::fuzzyEq(&goalFrame->pv.position.rotation, &startFrame->pv.position.rotation),
        result = 0.0,
        v22 = v38,
        !v23) )
  {
    v24 = _mm_mul_ps(_mm_add_ps(v7, v8), *(__m128 *)&stru_3EB1B0.x);
    v25 = _mm_mul_ps(v24, v24);
    v26 = (float)((float)((float)(v5.m128_f32[0] + v6.m128_f32[0]) * 0.5)
                * (float)((float)(v5.m128_f32[0] + v6.m128_f32[0]) * 0.5))
        + v25.m128_f32[0];
    v27 = _mm_shuffle_ps(v25, v25, 229);
    v28 = 0;
    v28.m128_f32[0] = (float)(dword_2868C10 * dword_2868C10);
    v27.m128_f32[0] = v27.m128_f32[0] + v26;
    v29 = _mm_unpacklo_ps(v27, v28);
    v30 = *(__m128 *)&stru_3EB240.x;
    v30.m128_f32[0] = v22;
    v31 = _mm_div_ps(v29, v30);
    if ( v31.m128_f32[0] <= _mm_shuffle_ps(v31, v31, 229).m128_f32[0] )
    {
      sourceData = this->sourceData;
      throttleCount = sourceData->throttleCount;
      if ( throttleCount > dword_2868CF0 )
      {
        *(_QWORD *)&sourceData->throttleCount = 0x3F80000000000000LL;
        return 1.0;
      }
      sourceData->throttleCount = throttleCount + 1;
      return sourceData->throttleFactor;
    }
    v32 = (int)(float)(fsqrt(v31.m128_f32[0]) * (float)((float)dword_2868D00 / 10.0));
    v33 = 1;
    if ( v32 )
      v33 = v32;
    result = 1.0 / (float)v33;
    v34 = this->sourceData;
    throttleFactor = v34->throttleFactor;
    if ( result == throttleFactor )
    {
      v34->throttleCount = 0;
      return throttleFactor;
    }
    else if ( throttleFactor <= result && (v37 = v34->throttleCount, v37 <= dword_2868CF0) )
    {
      v34->throttleCount = v37 + 1;
      return throttleFactor;
    }
    else
    {
      v34->throttleCount = 0;
      v34->throttleFactor = result;
    }
  }
  return result;
}


// Address: 0x1e1da50 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator16getHermiteCFrameERKNS0_12NetworkFrameES4_fffbPKN3G3D7Matrix3EPKNS5_7Vector3Ef
RBX::CoordinateFrame *__fastcall RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *endFrame,
        __m128 alpha,
        __m128 deltaTime,
        float throttlePredictionFactor,
        bool usePrecompedData,
        const RBX::Matrix3 *preCompedDeltaRot,
        float deltaAxisRotMag,
        const RBX::Vector3 *deltaAxisRotVec)
{
  float v13; // xmm5_4
  float v14; // xmm6_4
  __m128 v15; // xmm8
  float v16; // xmm4_4
  __m128 v17; // xmm13
  float v18; // xmm2_4
  __int128 v19; // xmm0
  float v20; // xmm6_4
  float v21; // xmm4_4
  __m128 v22; // xmm11
  float v23; // xmm10_4
  __m128 x_low; // xmm3
  __m128 y_low; // xmm0
  __m128 z_low; // xmm7
  __m128 v27; // xmm14
  __m128 v28; // xmm15
  float v29; // xmm6_4
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm9
  __m128 v33; // xmm12
  __m128i v34; // xmm4
  float v35; // xmm3_4
  float v36; // xmm1_4
  float v37; // xmm5_4
  float v38; // xmm7_4
  float v39; // xmm7_4
  __m128 v40; // xmm2
  float v41; // xmm4_4
  float v42; // xmm4_4
  double v43; // xmm10_8
  int v44; // eax
  __m128 v45; // xmm0
  __m128 v46; // xmm0
  float v47; // xmm0_4
  __m128 v48; // xmm2
  __m128 v49; // xmm0
  __m128 v50; // xmm4
  __m128 v51; // xmm3
  __m128 v52; // xmm4
  __m128 v53; // xmm2
  __m128 v54; // xmm4
  __m128 v55; // xmm4
  float v56; // xmm0_4
  __m128i si128; // xmm0
  __m128i v58; // xmm0
  float v59; // xmm3_4
  float v60; // xmm10_4
  float v61; // xmm1_4
  __m128 v62; // xmm2
  __m128 v63; // xmm6
  __m128 v64; // xmm0
  __m128 v65; // xmm0
  float v66; // xmm0_4
  __m128 v67; // xmm1
  __m128 v68; // xmm3
  float v69; // xmm8_4
  __m128 v70; // xmm2
  float v71; // xmm4_4
  __m128 v72; // xmm3
  float v73; // xmm15_4
  __m128 v74; // xmm0
  __m128 v75; // xmm2
  __m128 v76; // xmm4
  float v77; // xmm15_4
  __m128 v78; // xmm3
  float v79; // xmm5_4
  RBX::CoordinateFrame *result; // rax
  __int128 v81; // xmm0
  float y; // [rsp+0h] [rbp-188h]
  float z; // [rsp+4h] [rbp-184h]
  float v84; // [rsp+8h] [rbp-180h]
  float v85; // [rsp+Ch] [rbp-17Ch]
  float rfRadians; // [rsp+10h] [rbp-178h] BYREF
  float v87; // [rsp+14h] [rbp-174h]
  __m128i rkAxis; // [rsp+18h] [rbp-170h] BYREF
  float v89; // [rsp+28h] [rbp-160h]
  float x; // [rsp+2Ch] [rbp-15Ch]
  __m128i v91; // [rsp+30h] [rbp-158h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+48h] [rbp-140h] BYREF
  __m128 v93; // [rsp+70h] [rbp-118h]
  __m128 v94; // [rsp+80h] [rbp-108h]
  float v95; // [rsp+98h] [rbp-F0h]
  float v96; // [rsp+9Ch] [rbp-ECh]
  __m128 v97; // [rsp+A0h] [rbp-E8h]
  __m128 v98; // [rsp+B0h] [rbp-D8h]
  __m128 v99; // [rsp+C0h] [rbp-C8h]
  G3D::Matrix3 v100; // [rsp+D0h] [rbp-B8h] BYREF
  RBX::CoordinateFrame *v101; // [rsp+F8h] [rbp-90h]
  G3D::Matrix3 v102; // [rsp+100h] [rbp-88h] BYREF
  G3D::Matrix3 v103; // [rsp+130h] [rbp-58h] BYREF

  v96 = throttlePredictionFactor;
  v101 = retstr;
  v13 = (float)(alpha.m128_f32[0] + alpha.m128_f32[0]) * alpha.m128_f32[0];
  v14 = v13 * alpha.m128_f32[0];
  v15 = (__m128)0x40400000u;
  v15.m128_f32[0] = (float)(3.0 * alpha.m128_f32[0]) * alpha.m128_f32[0];
  v16 = (float)(-2.0 * alpha.m128_f32[0]) * alpha.m128_f32[0];
  v17 = alpha;
  v95 = alpha.m128_f32[0] * alpha.m128_f32[0];
  v17.m128_f32[0] = (float)(alpha.m128_f32[0] * alpha.m128_f32[0]) * alpha.m128_f32[0];
  rkAxis.m128i_i64[0] = 0;
  rkAxis.m128i_i32[2] = 0;
  v91 = (__m128i)v15;
  v99 = deltaTime;
  v97 = v17;
  v98.m128_i32[0] = alpha.m128_i32[0];
  if ( usePrecompedData )
  {
    v18 = alpha.m128_f32[0];
    v102.elt[2][2] = preCompedDeltaRot->elt[2][2];
    v19 = *(_OWORD *)&preCompedDeltaRot->elt[0][0];
    *(_OWORD *)&v102.elt[1][1] = *(_OWORD *)&preCompedDeltaRot->elt[1][1];
    *(_OWORD *)&v102.elt[0][0] = v19;
    *(RBX::Vector3 *)rkAxis.m128i_i8 = *deltaAxisRotVec;
    rfRadians = deltaAxisRotMag;
  }
  else
  {
    v93.m128_f32[0] = v13 * alpha.m128_f32[0];
    v89 = (float)(-2.0 * alpha.m128_f32[0]) * alpha.m128_f32[0];
    x = (float)(alpha.m128_f32[0] + alpha.m128_f32[0]) * alpha.m128_f32[0];
    G3D::Matrix3::inverse(&rkMatrix, 0.000001);
    G3D::Matrix3::operator*(&v102, &endFrame->pv.position.rotation, &rkMatrix);
    G3D::Matrix3::toAxisAngle(&v102, (G3D::Vector3 *)&rkAxis, &rfRadians);
    v13 = x;
    v16 = v89;
    v18 = v98.m128_f32[0];
    v14 = v93.m128_f32[0];
    v17 = v97;
    v15 = (__m128)v91;
    deltaAxisRotMag = rfRadians;
  }
  v20 = v14 - v15.m128_f32[0];
  v21 = v16 * v18;
  v22 = v17;
  v22.m128_f32[0] = v17.m128_f32[0] - v13;
  x = startFrame->pv.position.translation.x;
  y = startFrame->pv.position.translation.y;
  z = startFrame->pv.position.translation.z;
  v85 = endFrame->pv.position.translation.x;
  v23 = endFrame->pv.position.translation.y;
  v84 = endFrame->pv.position.translation.z;
  if ( deltaAxisRotMag <= 0.000001 )
  {
    x_low = (__m128)*(unsigned __int64 *)&endFrame->pv.velocity.rotational.x;
    z_low = (__m128)LODWORD(endFrame->pv.velocity.rotational.z);
    v27 = x_low;
    v28 = z_low;
  }
  else
  {
    v94 = v22;
    v93.m128_f32[0] = v20;
    v87 = v23;
    v89 = v21;
    RBX::Math::getPhiInverse(&v100, deltaAxisRotMag, (const G3D::Vector3 *)&rkAxis);
    G3D::Matrix3::inverse(&v103, 0.000001);
    G3D::Matrix3::operator*(&rkMatrix, &v100, &v103);
    v23 = v87;
    v20 = v93.m128_f32[0];
    v22 = v94;
    v17 = v97;
    v15 = (__m128)v91;
    x_low = (__m128)LODWORD(endFrame->pv.velocity.rotational.x);
    y_low = (__m128)LODWORD(endFrame->pv.velocity.rotational.y);
    z_low = (__m128)LODWORD(endFrame->pv.velocity.rotational.z);
    v18 = v98.m128_f32[0];
    v21 = v89;
    v27 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(rkMatrix.elt[0][2]), (__m128)LODWORD(rkMatrix.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(rkMatrix.elt[0][1]), (__m128)LODWORD(rkMatrix.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(rkMatrix.elt[0][0]), (__m128)LODWORD(rkMatrix.elt[1][0])))));
    v28 = (__m128)LODWORD(rkMatrix.elt[2][2]);
    v28.m128_f32[0] = (float)(rkMatrix.elt[2][2] * z_low.m128_f32[0])
                    + (float)((float)(y_low.m128_f32[0] * rkMatrix.elt[2][1])
                            + (float)(rkMatrix.elt[2][0] * x_low.m128_f32[0]));
  }
  v32 = v99;
  v29 = v20 + 1.0;
  v15.m128_f32[0] = v15.m128_f32[0] + v21;
  v22.m128_f32[0] = v22.m128_f32[0] + v18;
  v17.m128_f32[0] = v17.m128_f32[0] - v95;
  v30 = (__m128)_mm_loadl_epi64((const __m128i *)&startFrame->pv.velocity.rotational);
  v31 = (__m128)LODWORD(startFrame->pv.velocity.rotational.z);
  v32.m128_f32[0] = v99.m128_f32[0] * v96;
  this->prevRotationState = RBX::NetworkPhysicsData::DebugLastRotationOverrideState::DebugLastRotationOverrideState_None;
  v98 = v31;
  v97 = v30;
  if ( stru_2AAFA50.value )
  {
    v33 = (__m128)_mm_loadl_epi64(&rkAxis);
    v34.m128i_i32[0] = rkAxis.m128i_i32[2];
    v35 = v85;
    v36 = v84;
    v37 = z;
    v38 = y;
    goto LABEL_20;
  }
  v99 = z_low;
  v87 = v23;
  v93.m128_f32[0] = v29;
  v94 = v22;
  v39 = (float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0] + *(float *)_mm_shuffle_epi32((__m128i)v30, 229).m128i_i32)
      * 0.5;
  v40 = _mm_mul_ps(
          _mm_add_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v31, v30, 0), v30, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v28, v27, 0), v27, 226)),
          *(__m128 *)&stru_3EB1B0.x);
  v41 = _mm_shuffle_ps(v40, v40, 229).m128_f32[0];
  v42 = fsqrt((float)(v41 * v41) + (float)((float)(v39 * v39) + (float)(v40.m128_f32[0] * v40.m128_f32[0])));
  v33 = (__m128)_mm_loadl_epi64(&rkAxis);
  v43 = (float)(v32.m128_f32[0] * v42);
  v44 = 0;
  if ( v43 <= 3.141592653589793 )
  {
    v22 = v94;
    v35 = v85;
    v36 = v84;
    v37 = z;
    v38 = y;
    v34.m128i_i32[0] = rkAxis.m128i_i32[2];
    if ( !stru_2AAF948.value )
      goto LABEL_19;
    goto LABEL_17;
  }
  v45 = (__m128)0x3F800000u;
  v45.m128_f32[0] = 1.0 / v42;
  v91 = (__m128i)rkAxis.m128i_u32[2];
  v46 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)rkAxis.m128i_u32[2], v33, 0), v33, 226),
          _mm_mul_ps(v40, _mm_shuffle_ps(v45, v45, 224)));
  v47 = _mm_shuffle_ps(v46, v46, 229).m128_f32[0]
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v33, 229).m128i_i32 * (float)(v39 * (float)(1.0 / v42)))
              + v46.m128_f32[0]);
  if ( v47 < 0.0 && fabs(v47) > 0.80000001 && rfRadians > 0.0099999998 )
  {
    v48 = (__m128)LODWORD(endFrame->pv.velocity.rotational.y);
    v49 = _mm_mul_ps(_mm_unpacklo_ps(x_low, v48), v97);
    v50 = _mm_mul_ps(v97, v97);
    x_low.m128_f32[0] = x_low.m128_f32[0] * x_low.m128_f32[0];
    v48.m128_f32[0] = v48.m128_f32[0] * v48.m128_f32[0];
    v51 = _mm_shuffle_ps(_mm_shuffle_ps(x_low, v50, 0), v50, 226);
    v52 = _mm_shuffle_ps(v50, v50, 229);
    v53 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v48, v52, 0), v52, 226), v51);
    v54 = _mm_unpacklo_ps(v31, v99);
    v55 = _mm_add_ps(_mm_mul_ps(v54, v54), v53);
    if ( (float)((float)(v31.m128_f32[0] * v99.m128_f32[0])
               + (float)(_mm_shuffle_ps(v49, v49, 229).m128_f32[0] + v49.m128_f32[0])) > (float)(fmaxf(
                                                                                                   _mm_shuffle_ps(
                                                                                                     v55,
                                                                                                     v55,
                                                                                                     229).m128_f32[0],
                                                                                                   v55.m128_f32[0])
                                                                                               * 0.75) )
    {
      v56 = 6.283185307179586 - rfRadians;
      rfRadians = v56;
      si128 = _mm_load_si128((const __m128i *)&stru_3E4970);
      v33 = (__m128)_mm_xor_si128((__m128i)v33, si128);
      rkAxis.m128i_i64[0] = __PAIR64__(
                              _mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v33, 229)),
                              _mm_cvtsi128_si32((__m128i)v33));
      v34 = _mm_xor_si128(_mm_load_si128(&v91), si128);
      rkAxis.m128i_i32[2] = _mm_cvtsi128_si32(v34);
      this->prevRotationState = RBX::NetworkPhysicsData::DebugLastRotationOverrideState::DebugLastRotationOverrideState_Flip;
      v44 = 1;
      v22 = v94;
      v35 = v85;
      v36 = v84;
      v37 = z;
      v38 = y;
      if ( !stru_2AAF948.value )
        goto LABEL_19;
LABEL_17:
      if ( v43 > 6.283185307179586 )
      {
        v58 = 0;
        *(float *)v58.m128i_i32 = (double)(int)(v43 / 6.283185307179586) * 6.283185307179586 + rfRadians;
        rfRadians = COERCE_FLOAT(_mm_cvtsi128_si32(v58));
        this->prevRotationState = v44 | 2;
      }
      goto LABEL_19;
    }
  }
  v22 = v94;
  v35 = v85;
  v36 = v84;
  v37 = z;
  v38 = y;
  v34.m128i_i32[0] = _mm_load_si128(&v91).m128i_u32[0];
  if ( stru_2AAF948.value )
    goto LABEL_17;
LABEL_19:
  v29 = v93.m128_f32[0];
  v23 = v87;
LABEL_20:
  v59 = (float)(v35 * v15.m128_f32[0]) + (float)(x * v29);
  v60 = (float)(v23 * v15.m128_f32[0]) + (float)(v38 * v29);
  v61 = (float)(v36 * v15.m128_f32[0]) + (float)(v37 * v29);
  v15.m128_f32[0] = v15.m128_f32[0] * rfRadians;
  v62 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v33);
  v15.m128_f32[0] = v15.m128_f32[0] * *(float *)v34.m128i_i32;
  v63 = (__m128)LODWORD(endFrame->pv.velocity.linear.x);
  v64 = (__m128)LODWORD(endFrame->pv.velocity.linear.y);
  v63.m128_f32[0] = (float)((float)(v63.m128_f32[0] * v17.m128_f32[0])
                          + (float)(startFrame->pv.velocity.linear.x * v22.m128_f32[0]))
                  * v32.m128_f32[0];
  v64.m128_f32[0] = (float)((float)(v64.m128_f32[0] * v17.m128_f32[0])
                          + (float)(startFrame->pv.velocity.linear.y * v22.m128_f32[0]))
                  * v32.m128_f32[0];
  *(float *)v91.m128i_i32 = (float)((float)((float)(endFrame->pv.velocity.linear.z * v17.m128_f32[0])
                                          + (float)(startFrame->pv.velocity.linear.z * v22.m128_f32[0]))
                                  * v32.m128_f32[0])
                          + v61;
  v63.m128_f32[0] = v63.m128_f32[0] + v59;
  v64.m128_f32[0] = v64.m128_f32[0] + v60;
  v93 = _mm_unpacklo_ps(v63, v64);
  if ( !stru_2AAF960.value )
  {
    v72 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v32, v32, 224),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v27), _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v97))),
            v62);
    v73 = (float)((float)((float)(v28.m128_f32[0] * v17.m128_f32[0]) + (float)(v98.m128_f32[0] * v22.m128_f32[0]))
                * v32.m128_f32[0])
        + v15.m128_f32[0];
    v74 = _mm_mul_ps(v72, v72);
    v66 = fsqrt((float)(v73 * v73) + (float)(_mm_shuffle_ps(v74, v74, 229).m128_f32[0] + v74.m128_f32[0]));
    if ( v66 > 0.0 )
    {
      v75 = (__m128)0x3F800000u;
      v76 = (__m128)0x3F800000u;
      v76.m128_f32[0] = 1.0 / v66;
      v77 = v73 * (float)(1.0 / v66);
      v78 = _mm_mul_ps(v72, _mm_shuffle_ps(v76, v76, 224));
      v79 = _mm_shuffle_ps(v78, v78, 229).m128_f32[0];
      v75.m128_f32[0] = 1.0
                      / fsqrt((float)(v77 * v77) + (float)((float)(v79 * v79)
                                                         + (float)(v78.m128_f32[0] * v78.m128_f32[0])));
      _mm_storel_ps((double *)&rkMatrix, _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), v78));
      rkMatrix.elt[0][2] = v77 * v75.m128_f32[0];
      goto LABEL_25;
    }
LABEL_26:
    v100.elt[2][2] = 1.0;
    *(_OWORD *)&v100.elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&v100.elt[0][0] = xmmword_58DF90;
    goto LABEL_27;
  }
  v65 = _mm_mul_ps(v62, v62);
  v66 = fsqrt(
          (float)(v15.m128_f32[0] * v15.m128_f32[0])
        + (float)(_mm_shuffle_ps(v65, v65, 229).m128_f32[0] + v65.m128_f32[0]));
  if ( v66 <= 0.0 )
    goto LABEL_26;
  v67 = (__m128)0x3F800000u;
  v68 = (__m128)0x3F800000u;
  v68.m128_f32[0] = 1.0 / v66;
  v69 = v15.m128_f32[0] * (float)(1.0 / v66);
  v70 = _mm_mul_ps(v62, _mm_shuffle_ps(v68, v68, 224));
  v71 = _mm_shuffle_ps(v70, v70, 229).m128_f32[0];
  v67.m128_f32[0] = 1.0
                  / fsqrt((float)(v69 * v69) + (float)((float)(v71 * v71) + (float)(v70.m128_f32[0] * v70.m128_f32[0])));
  _mm_storel_ps((double *)&rkMatrix, _mm_mul_ps(_mm_shuffle_ps(v67, v67, 224), v70));
  rkMatrix.elt[0][2] = v69 * v67.m128_f32[0];
LABEL_25:
  G3D::Matrix3::fromAxisAngleFast(&v100, (const G3D::Vector3 *)&rkMatrix, v66);
LABEL_27:
  G3D::Matrix3::operator*(&rkMatrix, &v100, &startFrame->pv.position.rotation);
  G3D::Matrix3::orthonormalize(&rkMatrix);
  result = v101;
  v101->rotation.elt[2][2] = rkMatrix.elt[2][2];
  v81 = *(_OWORD *)&rkMatrix.elt[0][0];
  *(_OWORD *)&result->rotation.elt[1][1] = *(_OWORD *)&rkMatrix.elt[1][1];
  *(_OWORD *)&result->rotation.elt[0][0] = v81;
  _mm_storel_ps((double *)&result->translation.x, v93);
  LODWORD(result->translation.z) = v91.m128i_i32[0];
  return result;
}


// Address: 0x1e1e3c0 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator18getHermiteVelocityERKNS0_12NetworkFrameES4_ff
RBX::Velocity *__fastcall RBX::NetworkPhysicsData::Interpolator::getHermiteVelocity(
        RBX::Velocity *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *endFrame,
        __m128 alpha,
        float deltaTime)
{
  __m128 v6; // xmm1
  float v7; // xmm3_4
  __m128 v8; // xmm2
  __m128 v9; // xmm6
  __m128 v10; // xmm5
  __m128 v11; // xmm4
  float v12; // xmm0_4
  __m128 v13; // xmm5

  v6 = alpha;
  v7 = (float)(3.0 * alpha.m128_f32[0]) * alpha.m128_f32[0];
  v6.m128_f32[0] = (float)((float)((float)((float)(alpha.m128_f32[0] + alpha.m128_f32[0]) * alpha.m128_f32[0])
                                 * alpha.m128_f32[0])
                         - v7)
                 + 1.0;
  v8 = (__m128)0xC0000000;
  v8.m128_f32[0] = (float)((float)((float)(-2.0 * alpha.m128_f32[0]) * alpha.m128_f32[0]) * alpha.m128_f32[0]) + v7;
  v9 = _mm_shuffle_ps(v6, v6, 224);
  v10 = _mm_shuffle_ps(v8, v8, 224);
  v11 = _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&endFrame->pv.velocity.linear.x, v10),
          _mm_mul_ps((__m128)*(unsigned __int64 *)&startFrame->pv.velocity.linear.x, v9));
  v12 = (float)(endFrame->pv.velocity.linear.z * v8.m128_f32[0])
      + (float)(startFrame->pv.velocity.linear.z * v6.m128_f32[0]);
  v13 = _mm_add_ps(
          _mm_mul_ps(v10, (__m128)*(unsigned __int64 *)&endFrame->pv.velocity.rotational.x),
          _mm_mul_ps(v9, (__m128)*(unsigned __int64 *)&startFrame->pv.velocity.rotational.x));
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * endFrame->pv.velocity.rotational.z)
                 + (float)(v6.m128_f32[0] * startFrame->pv.velocity.rotational.z);
  _mm_storel_ps((double *)&retstr->linear.x, v11);
  retstr->linear.z = v12;
  _mm_storel_ps((double *)&retstr->rotational.x, v13);
  LODWORD(retstr->rotational.z) = v8.m128_i32[0];
  return retstr;
}


// Address: 0x1e1e480 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator12getHermitePVERKNS0_32PreComputedMechInterpolationDataEfff
RBX::PV *__fastcall RBX::NetworkPhysicsData::Interpolator::getHermitePV(
        RBX::PV *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::NetworkPhysicsData::PreComputedMechInterpolationData *interpolationData,
        __m128 alpha,
        __m128 deltaTime,
        float throttlePredictionFactor)
{
  float v7; // xmm2_4
  __m128 v8; // xmm1
  __m128 v9; // xmm6
  __m128 v10; // xmm4
  __m128 v11; // xmm2
  float v12; // xmm3_4
  __m128 v13; // xmm4
  __int128 v14; // xmm0
  __int128 v15; // xmm5
  float v17; // [rsp+14h] [rbp-44h]
  RBX::CoordinateFrame v18; // [rsp+18h] [rbp-40h] BYREF

  v17 = alpha.m128_f32[0];
  RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
    &v18,
    this,
    &interpolationData->startFrame,
    &interpolationData->goalFrame,
    alpha,
    deltaTime,
    throttlePredictionFactor,
    1,
    &interpolationData->deltaRotMatrix,
    interpolationData->deltaRotAxisRad,
    &interpolationData->deltaRotAxisAngle);
  alpha = (__m128)alpha.m128_u32[0];
  v7 = (float)(3.0 * v17) * v17;
  alpha.m128_f32[0] = (float)((float)((float)((float)(alpha.m128_f32[0] + alpha.m128_f32[0]) * alpha.m128_f32[0])
                                    * alpha.m128_f32[0])
                            - v7)
                    + 1.0;
  v8 = (__m128)0xC0000000;
  v8.m128_f32[0] = (float)((float)((float)(-2.0 * v17) * v17) * v17) + v7;
  v9 = _mm_shuffle_ps(alpha, alpha, 224);
  v10 = _mm_shuffle_ps(v8, v8, 224);
  v11 = _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&interpolationData->goalFrame.pv.velocity.linear.x, v10),
          _mm_mul_ps((__m128)*(unsigned __int64 *)&interpolationData->startFrame.pv.velocity.linear.x, v9));
  v12 = (float)(interpolationData->goalFrame.pv.velocity.linear.z * v8.m128_f32[0])
      + (float)(interpolationData->startFrame.pv.velocity.linear.z * alpha.m128_f32[0]);
  v13 = _mm_add_ps(
          _mm_mul_ps(v10, (__m128)*(unsigned __int64 *)&interpolationData->goalFrame.pv.velocity.rotational.x),
          _mm_mul_ps(v9, (__m128)*(unsigned __int64 *)&interpolationData->startFrame.pv.velocity.rotational.x));
  v8.m128_f32[0] = (float)(v8.m128_f32[0] * interpolationData->goalFrame.pv.velocity.rotational.z)
                 + (float)(alpha.m128_f32[0] * interpolationData->startFrame.pv.velocity.rotational.z);
  v14 = *(_OWORD *)&v18.rotation.elt[0][0];
  v15 = *(_OWORD *)&v18.rotation.elt[1][1];
  *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&v18.rotation.elt[2][2];
  *(_OWORD *)&retstr->position.rotation.elt[1][1] = v15;
  *(_OWORD *)&retstr->position.rotation.elt[0][0] = v14;
  _mm_storel_ps((double *)&retstr->velocity.linear.x, v11);
  retstr->velocity.linear.z = v12;
  _mm_storel_ps((double *)&retstr->velocity.rotational.x, v13);
  LODWORD(retstr->velocity.rotational.z) = v8.m128_i32[0];
  return retstr;
}


// Address: 0x1e1e5c0 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator16getHermiteCFrameERKNS0_32PreComputedMechInterpolationDataEfff
RBX::CoordinateFrame *__fastcall RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::NetworkPhysicsData::PreComputedMechInterpolationData *interpolationData,
        __m128 alpha,
        __m128 deltaTime,
        float throttlePredictionFactor)
{
  RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
    retstr,
    this,
    &interpolationData->startFrame,
    &interpolationData->goalFrame,
    alpha,
    deltaTime,
    throttlePredictionFactor,
    1,
    &interpolationData->deltaRotMatrix,
    interpolationData->deltaRotAxisRad,
    &interpolationData->deltaRotAxisAngle);
  return retstr;
}


// Address: 0x1e1e600 | Name: _ZN3RBX18NetworkPhysicsData12Interpolator12getHermitePVERKNS0_12NetworkFrameES4_fff
RBX::PV *__fastcall RBX::NetworkPhysicsData::Interpolator::getHermitePV(
        RBX::PV *__return_ptr retstr,
        RBX::NetworkPhysicsData::Interpolator *this,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *endFrame,
        __m128 alpha,
        __m128 deltaTime,
        float throttlePredictionFactor)
{
  float v9; // xmm2_4
  __m128 v10; // xmm1
  __m128 v11; // xmm6
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  float v14; // xmm3_4
  __m128 v15; // xmm4
  __int128 v16; // xmm0
  __int128 v17; // xmm5
  float v19; // [rsp+Ch] [rbp-4Ch]
  RBX::CoordinateFrame v20; // [rsp+10h] [rbp-48h] BYREF

  v19 = alpha.m128_f32[0];
  RBX::NetworkPhysicsData::Interpolator::getHermiteCFrame(
    &v20,
    this,
    startFrame,
    endFrame,
    alpha,
    deltaTime,
    throttlePredictionFactor,
    0,
    0,
    0.0,
    0);
  alpha = (__m128)alpha.m128_u32[0];
  v9 = (float)(3.0 * v19) * v19;
  alpha.m128_f32[0] = (float)((float)((float)((float)(alpha.m128_f32[0] + alpha.m128_f32[0]) * alpha.m128_f32[0])
                                    * alpha.m128_f32[0])
                            - v9)
                    + 1.0;
  v10 = (__m128)0xC0000000;
  v10.m128_f32[0] = (float)((float)((float)(-2.0 * v19) * v19) * v19) + v9;
  v11 = _mm_shuffle_ps(alpha, alpha, 224);
  v12 = _mm_shuffle_ps(v10, v10, 224);
  v13 = _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&endFrame->pv.velocity.linear.x, v12),
          _mm_mul_ps((__m128)*(unsigned __int64 *)&startFrame->pv.velocity.linear.x, v11));
  v14 = (float)(endFrame->pv.velocity.linear.z * v10.m128_f32[0])
      + (float)(startFrame->pv.velocity.linear.z * alpha.m128_f32[0]);
  v15 = _mm_add_ps(
          _mm_mul_ps(v12, (__m128)*(unsigned __int64 *)&endFrame->pv.velocity.rotational.x),
          _mm_mul_ps(v11, (__m128)*(unsigned __int64 *)&startFrame->pv.velocity.rotational.x));
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * endFrame->pv.velocity.rotational.z)
                  + (float)(alpha.m128_f32[0] * startFrame->pv.velocity.rotational.z);
  v16 = *(_OWORD *)&v20.rotation.elt[0][0];
  v17 = *(_OWORD *)&v20.rotation.elt[1][1];
  *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)&v20.rotation.elt[2][2];
  *(_OWORD *)&retstr->position.rotation.elt[1][1] = v17;
  *(_OWORD *)&retstr->position.rotation.elt[0][0] = v16;
  _mm_storel_ps((double *)&retstr->velocity.linear.x, v13);
  retstr->velocity.linear.z = v14;
  _mm_storel_ps((double *)&retstr->velocity.rotational.x, v15);
  LODWORD(retstr->velocity.rotational.z) = v10.m128_i32[0];
  return retstr;
}


// Address: 0x1e1e720 | Name: _ZN3RBX29clampedDeltaTimeFixStartFrameERNS_18NetworkPhysicsData12NetworkFrameES2_RKNS_4TimeEd
float __fastcall RBX::clampedDeltaTimeFixStartFrame(
        RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        RBX::NetworkPhysicsData::NetworkFrame *goalFrame,
        const RBX::Time *targetTime,
        const double averageFrameDelay)
{
  float result; // xmm0_4
  double v6; // xmm0_8

  result = goalFrame->remoteTime.sec - startFrame->remoteTime.sec;
  if ( result > (double)dword_2868C80 * averageFrameDelay )
  {
    v6 = targetTime->sec + -0.0165999997407198;
    startFrame->remoteTime.sec = v6;
    result = goalFrame->remoteTime.sec - v6;
    *(_OWORD *)&startFrame->pv.velocity.linear.x = 0;
    *(_QWORD *)&startFrame->pv.velocity.rotational.y = 0;
    *(_OWORD *)&goalFrame->pv.velocity.linear.x = 0;
    *(_QWORD *)&goalFrame->pv.velocity.rotational.y = 0;
  }
  return result;
}


// Address: 0x1e1e820 | Name: _ZN3RBX18NetworkPhysicsData34getnetworkPhysicsControllerEnabledEv
bool __fastcall RBX::NetworkPhysicsData::getnetworkPhysicsControllerEnabled(RBX::NetworkPhysicsData_0 *this)
{
  return this->networkPhysicsControllerEnabled;
}


// Address: 0x1e1e830 | Name: _ZN3RBX18NetworkPhysicsDataD2Ev
void __fastcall RBX::NetworkPhysicsData::~NetworkPhysicsData(RBX::NetworkPhysicsData_0 *this)
{
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> > *value; // rbx
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> >::size_type m_size; // rdi
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> >::pointer m_end; // rax
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> >::pointer m_first; // rcx
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> >::size_type v6; // rsi
  RBX::Time *m_buff; // rcx
  RBX::Time *v8; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v9; // rdi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v10; // rax
  RBX::NetworkPhysicsData::NetworkFrame *v11; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v12; // rsi
  RBX::NetworkPhysicsData::NetworkFrame *v13; // rcx
  RBX::NetworkPhysicsData::NetworkFrame *v14; // rcx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v15; // rdi

  value = this->debugNetworkUpdateTimes.__ptr_.__value_;
  this->debugNetworkUpdateTimes.__ptr_.__value_ = 0;
  if ( value )
  {
    m_size = value->m_size;
    if ( m_size )
    {
      m_end = value->m_end;
      m_first = value->m_first;
      if ( m_size != 1 )
      {
        v6 = (value->m_size & 1) - m_size;
        do
        {
          while ( 1 )
          {
            m_buff = m_first + 1;
            value->m_first = m_buff;
            if ( m_buff == m_end )
            {
              m_buff = value->m_buff;
              value->m_first = value->m_buff;
            }
            m_first = m_buff + 1;
            value->m_first = m_first;
            if ( m_first == m_end )
              break;
            v6 += 2LL;
            if ( !v6 )
              goto LABEL_11;
          }
          m_first = value->m_buff;
          value->m_first = value->m_buff;
          v6 += 2LL;
        }
        while ( v6 );
      }
LABEL_11:
      if ( (m_size & 1) != 0 )
      {
        v8 = m_first + 1;
        value->m_first = v8;
        if ( v8 == m_end )
          value->m_first = value->m_buff;
      }
    }
    if ( value->m_buff )
      operator delete(value->m_buff);
    operator delete(value);
  }
  this->interpolator.sourceData = 0;
  v9 = this->frameBuffer.m_size;
  if ( v9 )
  {
    v10 = this->frameBuffer.m_end;
    v11 = this->frameBuffer.m_first;
    if ( v9 != 1 )
    {
      v12 = (this->frameBuffer.m_size & 1) - v9;
      do
      {
        while ( 1 )
        {
          v13 = v11 + 1;
          this->frameBuffer.m_first = v13;
          if ( v13 == v10 )
          {
            v13 = this->frameBuffer.m_buff;
            this->frameBuffer.m_first = v13;
          }
          v11 = v13 + 1;
          this->frameBuffer.m_first = v11;
          if ( v11 == v10 )
            break;
          v12 += 2LL;
          if ( !v12 )
            goto LABEL_26;
        }
        v11 = this->frameBuffer.m_buff;
        this->frameBuffer.m_first = v11;
        v12 += 2LL;
      }
      while ( v12 );
    }
LABEL_26:
    if ( (v9 & 1) != 0 )
    {
      v14 = v11 + 1;
      this->frameBuffer.m_first = v14;
      if ( v14 == v10 )
        this->frameBuffer.m_first = this->frameBuffer.m_buff;
    }
  }
  v15 = this->frameBuffer.m_buff;
  if ( v15 )
    operator delete(v15);
}


// Address: 0x1e1e9a0 | Name: _ZN3RBX19NetworkDebugTrackerC2Ev
void __fastcall RBX::NetworkDebugTracker::NetworkDebugTracker(RBX::NetworkDebugTracker *this)
{
  unsigned __int64 v1; // rax

  this->showNetworkPacketAgeGraph = 0;
  *(_DWORD *)&this->paused = 0;
  this->currentFrame = -1;
  v1 = dword_2868D30;
  *(_OWORD *)&this->allUnownedNetPhysicsData.m_first = 0;
  *(_OWORD *)&this->allUnownedNetPhysicsData.m_buff = 0;
  this->allUnownedNetPhysicsData.m_size = 0;
  this->allUnownedNetPhysicsData.m_capacity_ctrl.m_capacity = v1;
  *(_OWORD *)&this->allUnownedNetPhysicsData.m_capacity_ctrl.m_min_capacity = 0;
}


// Address: 0x1e1e9e0 | Name: _ZN3RBX19NetworkDebugTracker26getCreateRelevantFrameDataENS_4TimeE
RBX::NetworkDebugTracker::NetworkFrameData *__fastcall RBX::NetworkDebugTracker::getCreateRelevantFrameData(
        RBX::NetworkDebugTracker *this,
        RBX::Time frameTime)
{
  RBX::NetworkDebugTracker::NetworkDebugFrames *p_allUnownedNetPhysicsData; // r14
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::size_type m_size; // rcx
  std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> *v5; // rdx
  std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> *m_buff; // rax
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::pointer m_end; // rcx
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::pointer *p_m_end; // r15
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::size_type v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 m_min_capacity; // rsi
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::capacity_type m_capacity; // rsi
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::size_type v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rsi
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::capacity_type v16; // rsi
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::pointer m_first; // rax
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::size_type v18; // rcx
  signed __int64 v19; // rcx
  std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > > v21; // [rsp+0h] [rbp-38h] BYREF
  double sec; // [rsp+18h] [rbp-20h]

  if ( frameTime.sec <= this->currentFrameTimeStamp.sec )
  {
    p_m_end = &this->allUnownedNetPhysicsData.m_end;
  }
  else
  {
    sec = frameTime.sec;
    *(_OWORD *)&v21.__pair1_.__value_.__left_ = 0;
    v21.__begin_node_ = &v21.__pair1_.__value_;
    p_allUnownedNetPhysicsData = &this->allUnownedNetPhysicsData;
    m_size = this->allUnownedNetPhysicsData.m_size;
    if ( m_size == dword_2868D30 )
    {
      std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>>>::destroy(
        &this->allUnownedNetPhysicsData.m_first->__tree_,
        (std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::__node_pointer)this->allUnownedNetPhysicsData.m_first->__tree_.__pair1_.__value_.__left_);
      v5 = this->allUnownedNetPhysicsData.m_first + 1;
      this->allUnownedNetPhysicsData.m_first = v5;
      m_buff = this->allUnownedNetPhysicsData.m_buff;
      m_end = this->allUnownedNetPhysicsData.m_end;
      if ( v5 == m_end )
        this->allUnownedNetPhysicsData.m_first = m_buff;
      p_m_end = &this->allUnownedNetPhysicsData.m_end;
      v9 = this->allUnownedNetPhysicsData.m_size - 1;
      this->allUnownedNetPhysicsData.m_size = v9;
      v10 = 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_buff) >> 3);
      while ( v10 / 3 >= v9 )
      {
        v10 >>= 1;
        m_min_capacity = this->allUnownedNetPhysicsData.m_capacity_ctrl.m_min_capacity;
        if ( v10 <= m_min_capacity )
          goto LABEL_12;
      }
      m_min_capacity = v10;
LABEL_12:
      m_capacity = m_min_capacity << (v9 + m_min_capacity / 5 >= m_min_capacity);
      if ( m_capacity > this->allUnownedNetPhysicsData.m_capacity_ctrl.m_capacity )
        m_capacity = this->allUnownedNetPhysicsData.m_capacity_ctrl.m_capacity;
      boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>>>::set_capacity(
        &this->allUnownedNetPhysicsData,
        m_capacity);
      m_size = this->allUnownedNetPhysicsData.m_size;
    }
    else
    {
      p_m_end = &this->allUnownedNetPhysicsData.m_end;
    }
    v13 = m_size + 1;
    v14 = 0xAAAAAAAAAAAAAAABLL * (((char *)*p_m_end - (char *)p_allUnownedNetPhysicsData->m_buff) >> 3);
    if ( v13 > v14 )
    {
      if ( *p_m_end == p_allUnownedNetPhysicsData->m_buff )
        v14 = 1;
      do
      {
        v15 = v14;
        v14 *= 2LL;
      }
      while ( v13 > v15 );
      v16 = v15 << (v13 + v15 / 5 >= v15);
      if ( v16 > this->allUnownedNetPhysicsData.m_capacity_ctrl.m_capacity )
        v16 = this->allUnownedNetPhysicsData.m_capacity_ctrl.m_capacity;
      boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>>>::set_capacity(
        &this->allUnownedNetPhysicsData,
        v16);
    }
    boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>>>::push_back_impl<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> const&>(
      &this->allUnownedNetPhysicsData,
      (const std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> *)&v21);
    this->currentFrameTimeStamp.sec = sec;
    std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>>>::destroy(
      &v21,
      (std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::__node_pointer)v21.__pair1_.__value_.__left_);
  }
  m_first = this->allUnownedNetPhysicsData.m_first;
  v18 = this->allUnownedNetPhysicsData.m_size;
  this->currentFrame = v18 - 1;
  v19 = v18 - 1;
  if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)*p_m_end - (char *)m_first) >> 3)) <= v19 )
    v19 -= 0xAAAAAAAAAAAAAAABLL * (((char *)*p_m_end - (char *)this->allUnownedNetPhysicsData.m_buff) >> 3);
  return &m_first[v19];
}


// Address: 0x1e1ebf0 | Name: _ZN3RBX19NetworkDebugTracker30getCreateRelevantFramePrimDataEPNS_9PrimitiveERNSt3__13mapImNS0_20NetworkFramePrimDataENS3_4lessImEENS3_9allocatorINS3_4pairIKmS5_EEEEEE
RBX::NetworkDebugTracker::NetworkFramePrimData *__fastcall RBX::NetworkDebugTracker::getCreateRelevantFramePrimData(
        RBX::NetworkDebugTracker *this,
        RBX::Primitive *prim,
        RBX::NetworkDebugTracker::NetworkFrameData *relevantFrameData)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v6; // rcx
  void *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v23; // rax
  RBX::Primitive *v25; // [rsp+0h] [rbp-288h] BYREF
  __int128 v26; // [rsp+8h] [rbp-280h]
  __int128 v27; // [rsp+18h] [rbp-270h]
  __int128 v28; // [rsp+28h] [rbp-260h]
  int v29; // [rsp+38h] [rbp-250h]
  __int64 v30; // [rsp+3Ch] [rbp-24Ch]
  int v31; // [rsp+44h] [rbp-244h]
  __int64 v32; // [rsp+48h] [rbp-240h]
  int v33; // [rsp+50h] [rbp-238h]
  __int64 v34; // [rsp+54h] [rbp-234h]
  int v35; // [rsp+5Ch] [rbp-22Ch]
  __int128 v36; // [rsp+60h] [rbp-228h]
  __int64 v37; // [rsp+70h] [rbp-218h]
  __int64 v38; // [rsp+78h] [rbp-210h]
  int v39; // [rsp+80h] [rbp-208h]
  _DWORD v40[35]; // [rsp+84h] [rbp-204h] BYREF
  int v41; // [rsp+110h] [rbp-178h]
  int v42; // [rsp+114h] [rbp-174h]
  int v43; // [rsp+118h] [rbp-170h]
  __int128 v44; // [rsp+11Ch] [rbp-16Ch]
  __int128 v45; // [rsp+12Ch] [rbp-15Ch]
  int v46; // [rsp+13Ch] [rbp-14Ch]
  __int64 v47; // [rsp+140h] [rbp-148h]
  int v48; // [rsp+148h] [rbp-140h]
  __int64 v49; // [rsp+14Ch] [rbp-13Ch]
  int v50; // [rsp+154h] [rbp-134h]
  __int64 v51; // [rsp+158h] [rbp-130h]
  int v52; // [rsp+160h] [rbp-128h]
  __int64 v53; // [rsp+168h] [rbp-120h]
  int v54; // [rsp+170h] [rbp-118h]
  int v55; // [rsp+174h] [rbp-114h]
  int v56; // [rsp+178h] [rbp-110h]
  __int128 v57; // [rsp+17Ch] [rbp-10Ch]
  __int128 v58; // [rsp+18Ch] [rbp-FCh]
  int v59; // [rsp+19Ch] [rbp-ECh]
  __int64 v60; // [rsp+1A0h] [rbp-E8h]
  int v61; // [rsp+1A8h] [rbp-E0h]
  __int64 v62; // [rsp+1ACh] [rbp-DCh]
  int v63; // [rsp+1B4h] [rbp-D4h]
  __int64 v64; // [rsp+1B8h] [rbp-D0h]
  int v65; // [rsp+1C0h] [rbp-C8h]
  _QWORD v66[5]; // [rsp+1C8h] [rbp-C0h] BYREF
  int v67; // [rsp+1F0h] [rbp-98h]
  _OWORD v68[2]; // [rsp+200h] [rbp-88h] BYREF
  int v69; // [rsp+220h] [rbp-68h]
  __int64 v70; // [rsp+230h] [rbp-58h]
  int v71; // [rsp+238h] [rbp-50h]
  _OWORD v72[2]; // [rsp+240h] [rbp-48h] BYREF
  int v73; // [rsp+260h] [rbp-28h]
  unsigned __int64 v74; // [rsp+270h] [rbp-18h]

  v74 = __readfsqword(0x28u);
  p_pair1 = &relevantFrameData->__tree_.__pair1_;
  left = relevantFrameData->__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_8;
  v6 = &relevantFrameData->__tree_.__pair1_;
  do
  {
    if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim )
      v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                           + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim));
  }
  while ( left );
  if ( v6 == p_pair1 || v6[4].__value_.__left_ > (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim )
  {
LABEL_8:
    v71 = 0;
    v70 = 0;
    memset(v72, 0, sizeof(v72));
    v73 = 0;
    memset(v68, 0, sizeof(v68));
    v69 = 0;
    v67 = 0;
    v25 = prim;
    v26 = 0;
    v27 = 0x3F800000u;
    v28 = 0x3F800000u;
    v29 = 1065353216;
    v31 = 0;
    v30 = 0;
    v33 = 0;
    v32 = *(_QWORD *)((char *)v72 + 12);
    v35 = 0;
    v34 = 0;
    v36 = 0x3F800000u;
    v37 = 1065353216;
    v38 = 0;
    v39 = 1065353216;
    memset(v40, 0, 24);
    memset(&v40[19], 0, 56);
    memset(&v40[7], 0, 40);
    v41 = 0;
    v42 = -1;
    v43 = 0;
    v44 = 0x3F800000u;
    v45 = 0x3F800000u;
    v46 = 1065353216;
    v48 = 0;
    v47 = 0;
    v50 = 0;
    v49 = *(_QWORD *)((char *)v68 + 12);
    v52 = 0;
    v51 = 0;
    v53 = 0;
    v54 = 0;
    v55 = -1;
    v56 = 0;
    v57 = 0x3F800000u;
    v58 = 0x3F800000u;
    v59 = 1065353216;
    v61 = 0;
    v60 = 0;
    v63 = 0;
    v62 = *(_QWORD *)((char *)&v66[2] + 4);
    v65 = 0;
    v64 = 0;
    memset(v66, 0, sizeof(v66));
    std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>>>::__emplace_unique_key_args<unsigned long,std::pair<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>>(
      &relevantFrameData->__tree_,
      (const unsigned __int64 *)&v25,
      (std::pair<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> *)&v25);
    if ( *(_QWORD *)&v40[31] )
    {
      v7 = *(void **)&v40[23];
      v8 = *(_QWORD *)&v40[27];
      v9 = v40[31] & 3;
      if ( (unsigned __int64)(*(_QWORD *)&v40[31] - 1LL) >= 3 )
      {
        v10 = v9 - *(_QWORD *)&v40[31];
        do
        {
          while ( 1 )
          {
            v11 = v8 + 8;
            *(_QWORD *)&v40[27] = v11;
            if ( v11 == *(_QWORD *)&v40[25] )
            {
              *(_QWORD *)&v40[27] = *(_QWORD *)&v40[23];
              v11 = *(_QWORD *)&v40[23];
            }
            v12 = v11 + 8;
            *(_QWORD *)&v40[27] = v12;
            if ( v12 == *(_QWORD *)&v40[25] )
            {
              *(_QWORD *)&v40[27] = *(_QWORD *)&v40[23];
              v12 = *(_QWORD *)&v40[23];
            }
            v13 = v12 + 8;
            *(_QWORD *)&v40[27] = v13;
            if ( v13 == *(_QWORD *)&v40[25] )
            {
              *(_QWORD *)&v40[27] = *(_QWORD *)&v40[23];
              v13 = *(_QWORD *)&v40[23];
            }
            v8 = v13 + 8;
            *(_QWORD *)&v40[27] = v8;
            if ( v8 == *(_QWORD *)&v40[25] )
              break;
            v10 += 4;
            if ( !v10 )
              goto LABEL_21;
          }
          *(_QWORD *)&v40[27] = *(_QWORD *)&v40[23];
          v8 = *(_QWORD *)&v40[23];
          v10 += 4;
        }
        while ( v10 );
      }
LABEL_21:
      if ( (v40[31] & 3) != 0 )
      {
        v14 = -v9;
        do
        {
          while ( 1 )
          {
            v8 += 8;
            *(_QWORD *)&v40[27] = v8;
            if ( v8 == *(_QWORD *)&v40[25] )
              break;
            if ( !++v14 )
              goto LABEL_29;
          }
          *(_QWORD *)&v40[27] = *(_QWORD *)&v40[23];
          v8 = *(_QWORD *)&v40[23];
          ++v14;
        }
        while ( v14 );
      }
    }
    else
    {
      v7 = *(void **)&v40[23];
    }
LABEL_29:
    if ( v7 )
      operator delete(v7);
    if ( *(_QWORD *)&v40[15] )
    {
      v15 = *(void **)&v40[7];
      v16 = *(_QWORD *)&v40[11];
      v17 = v40[15] & 3;
      if ( (unsigned __int64)(*(_QWORD *)&v40[15] - 1LL) >= 3 )
      {
        v18 = v17 - *(_QWORD *)&v40[15];
        do
        {
          while ( 1 )
          {
            v19 = v16 + 96;
            *(_QWORD *)&v40[11] = v19;
            if ( v19 == *(_QWORD *)&v40[9] )
            {
              *(_QWORD *)&v40[11] = *(_QWORD *)&v40[7];
              v19 = *(_QWORD *)&v40[7];
            }
            v20 = v19 + 96;
            *(_QWORD *)&v40[11] = v20;
            if ( v20 == *(_QWORD *)&v40[9] )
            {
              *(_QWORD *)&v40[11] = *(_QWORD *)&v40[7];
              v20 = *(_QWORD *)&v40[7];
            }
            v21 = v20 + 96;
            *(_QWORD *)&v40[11] = v21;
            if ( v21 == *(_QWORD *)&v40[9] )
            {
              *(_QWORD *)&v40[11] = *(_QWORD *)&v40[7];
              v21 = *(_QWORD *)&v40[7];
            }
            v16 = v21 + 96;
            *(_QWORD *)&v40[11] = v16;
            if ( v16 == *(_QWORD *)&v40[9] )
              break;
            v18 += 4;
            if ( !v18 )
              goto LABEL_44;
          }
          *(_QWORD *)&v40[11] = *(_QWORD *)&v40[7];
          v16 = *(_QWORD *)&v40[7];
          v18 += 4;
        }
        while ( v18 );
      }
LABEL_44:
      if ( (v40[15] & 3) != 0 )
      {
        v22 = -v17;
        do
        {
          while ( 1 )
          {
            v16 += 96;
            *(_QWORD *)&v40[11] = v16;
            if ( v16 == *(_QWORD *)&v40[9] )
              break;
            if ( !++v22 )
              goto LABEL_52;
          }
          *(_QWORD *)&v40[11] = *(_QWORD *)&v40[7];
          v16 = *(_QWORD *)&v40[7];
          ++v22;
        }
        while ( v22 );
      }
    }
    else
    {
      v15 = *(void **)&v40[7];
    }
LABEL_52:
    if ( v15 )
      operator delete(v15);
    v23 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
    if ( !p_pair1->__value_.__left_ )
      goto LABEL_61;
    v6 = p_pair1;
    do
    {
      if ( v23[4].__value_.__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim )
        v6 = v23;
      v23 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v23[v23[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim].__value_.__left_;
    }
    while ( v23 );
    if ( v6 == p_pair1 || v6[4].__value_.__left_ > (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim )
LABEL_61:
      v6 = p_pair1;
  }
  return (RBX::NetworkDebugTracker::NetworkFramePrimData *)&v6[5];
}


// Address: 0x1e1f3a0 | Name: _ZN3RBX19NetworkDebugTracker26addSampleFrameForPrimitiveEPNS_9PrimitiveENS_4TimeENS_18NetworkPhysicsData27DebugLastInterpolationStateE
void __fastcall RBX::NetworkDebugTracker::addSampleFrameForPrimitive(
        RBX::NetworkDebugTracker *this,
        RBX::Primitive *prim,
        RBX::Time frameTime,
        RBX::NetworkPhysicsData::DebugLastInterpolationState interpolationState)
{
  RBX::NetworkDebugTracker::NetworkFrameData *RelevantFrameData; // rax
  RBX::NetworkDebugTracker::NetworkFramePrimData *RelevantFramePrimData; // rax
  RBX::NetworkDebugTracker::NetworkFramePrimData *v8; // rbx
  __int64 v9; // r15
  RBX::Assembly *PrimitiveAssembly; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  char v22; // bp
  char v23; // al
  RBX::Guid v24; // rcx
  double v25; // rdx
  __int128 v26; // xmm0
  const boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> > *v27; // rsi
  RBX::PV v28; // [rsp+0h] [rbp-88h] BYREF
  _BYTE v29[24]; // [rsp+50h] [rbp-38h]

  if ( !this->paused )
  {
    RelevantFrameData = RBX::NetworkDebugTracker::getCreateRelevantFrameData(this, frameTime);
    RelevantFramePrimData = RBX::NetworkDebugTracker::getCreateRelevantFramePrimData(this, prim, RelevantFrameData);
    v8 = RelevantFramePrimData;
    v9 = *((_QWORD *)prim + 16);
    if ( stru_2AAFA70.value )
    {
      *(_QWORD *)&RelevantFramePrimData->rotationOverrideState = 0;
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim);
      if ( PrimitiveAssembly )
      {
        v11 = *((_QWORD *)RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly) + 16);
        if ( v11 )
        {
          v8->rotationOverrideState = *(_DWORD *)(v11 + 252);
          v8->interpolationState = *(_DWORD *)(v11 + 4);
        }
      }
    }
    else
    {
      RelevantFramePrimData->interpolationState = interpolationState;
    }
    v12 = *((_QWORD *)prim + 18);
    v8->size.z = *(float *)(v12 + 16);
    *(_QWORD *)&v8->size.x = *(_QWORD *)(v12 + 8);
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(prim);
    v8->currentPosition.rotation.elt[2][2] = CoordinateFrame->rotation.elt[2][2];
    v14 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&v8->currentPosition.rotation.elt[1][1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&v8->currentPosition.rotation.elt[0][0] = v14;
    v8->currentPosition.translation = CoordinateFrame->translation;
    v8->currentVelocity = RBX::Primitive::getPV(prim)->velocity;
    if ( v9 )
    {
      RBX::Primitive::getLatestNetworkedPVorCurrentState(&v28, prim);
      v8->lastReceivedPosition.rotation.elt[2][2] = v28.position.rotation.elt[2][2];
      v15 = *(_OWORD *)&v28.position.rotation.elt[0][0];
      *(_OWORD *)&v8->lastReceivedPosition.rotation.elt[1][1] = *(_OWORD *)&v28.position.rotation.elt[1][1];
      *(_OWORD *)&v8->lastReceivedPosition.rotation.elt[0][0] = v15;
      v8->lastReceivedPosition.translation = v28.position.translation;
      if ( &v8->framesInBuffer != (boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *)(v9 + 32) )
      {
        v16 = *(_QWORD *)(v9 + 64);
        v17 = *(_QWORD *)(v9 + 32);
        v18 = *(_QWORD *)(v9 + 48);
        v19 = v18;
        if ( !v16 )
          v19 = 0;
        v20 = v17 + 96 * v16;
        v21 = v20;
        if ( v19 )
        {
          if ( v18 <= v19 )
            v21 = v19 - v18 + v17;
          else
            v21 = v19 + *(_QWORD *)(v9 + 40) - v18;
        }
        *(_QWORD *)&v28.position.rotation.elt[0][0] = v9 + 32;
        *(_QWORD *)&v28.position.rotation.elt[0][2] = v19;
        *(_OWORD *)&v28.position.rotation.elt[1][1] = (unsigned __int64)(v9 + 32);
        *(_QWORD *)&v28.position.rotation.elt[2][2] = &v8->framesInBuffer.m_alloc;
        boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::assign_n<boost::cb_details::assign_range<boost::cb_details::iterator<boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>,boost::cb_details::const_traits<boost::container::allocator_traits<std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>>>,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>>(
          &v8->framesInBuffer,
          0xAAAAAAAAAAAAAAABLL * ((__int64)(v20 - v21) >> 5),
          0xAAAAAAAAAAAAAAABLL * ((__int64)(v20 - v21) >> 5),
          (const boost::cb_details::assign_range<boost::cb_details::iterator<boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >,boost::cb_details::const_traits<boost::container::allocator_traits<std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > > >,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *)&v28);
        v8->framesInBuffer.m_capacity_ctrl = *(boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::capacity_type *)(v9 + 80);
      }
      v23 = *(_BYTE *)(v9 + 272);
      v24 = *(RBX::Guid *)(v9 + 276);
      v28.position = *(RBX::CoordinateFrame *)(v9 + 284);
      *(_DWORD *)&v29[8] = *(_DWORD *)(v9 + 340);
      *(_QWORD *)v29 = *(_QWORD *)(v9 + 332);
      *(_DWORD *)&v29[20] = *(_DWORD *)(v9 + 352);
      *(_QWORD *)&v29[12] = *(_QWORD *)(v9 + 344);
      v25 = *(double *)(v9 + 360);
      v8->result.pendingSend = v23;
      v8->result.replicationRootGuid = v24;
      v8->result.pv.position.rotation.elt[2][2] = v28.position.rotation.elt[2][2];
      v26 = *(_OWORD *)&v28.position.rotation.elt[0][0];
      *(_OWORD *)&v8->result.pv.position.rotation.elt[1][1] = *(_OWORD *)&v28.position.rotation.elt[1][1];
      *(_OWORD *)&v8->result.pv.position.rotation.elt[0][0] = v26;
      v8->result.pv.position.translation = v28.position.translation;
      *(_OWORD *)&v8->result.pv.velocity.linear.x = *(_OWORD *)v29;
      *(_QWORD *)&v8->result.pv.velocity.rotational.y = *(_QWORD *)&v29[16];
      v8->result.remoteTime.sec = v25;
      v8->inBufferZone = (RBX::Assembly::getPrimitiveAssembly(prim)->filterPhase | 1) == 3;
      v8->simErrorRadius = 0.0;
      v27 = *(const boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> > **)(v9 + 416);
      v22 = 1;
      if ( v27 )
        boost::circular_buffer<RBX::Time,std::allocator<RBX::Time>>::operator=(&v8->networkUpdateTimes, v27);
    }
    else
    {
      v22 = 0;
    }
    v8->hasNetworkData = v22;
  }
}


// Address: 0x1e1f680 | Name: _ZN3RBX19NetworkDebugTracker31toggleShowNetworkPacketAgeGraphEv
bool __fastcall RBX::NetworkDebugTracker::toggleShowNetworkPacketAgeGraph(RBX::NetworkDebugTracker *this)
{
  this->showNetworkPacketAgeGraph ^= 1u;
  return 1;
}


// Address: 0x1e1f690 | Name: _ZN3RBX19NetworkDebugTracker16toggleShowObjPosEv
bool __fastcall RBX::NetworkDebugTracker::toggleShowObjPos(RBX::NetworkDebugTracker *this)
{
  this->showObjPos ^= 1u;
  return 1;
}


// Address: 0x1e1f6a0 | Name: _ZN3RBX19NetworkDebugTracker14toggleShowPathEv
bool __fastcall RBX::NetworkDebugTracker::toggleShowPath(RBX::NetworkDebugTracker *this)
{
  this->showPath ^= 1u;
  return 1;
}


// Address: 0x1e1f6b0 | Name: _ZN3RBX19NetworkDebugTracker13toggleVisibleEv
bool __fastcall RBX::NetworkDebugTracker::toggleVisible(RBX::NetworkDebugTracker *this)
{
  this->visible ^= 1u;
  return 1;
}


// Address: 0x1e1f6c0 | Name: _ZN3RBX19NetworkDebugTracker11togglePauseEv
bool __fastcall RBX::NetworkDebugTracker::togglePause(RBX::NetworkDebugTracker *this)
{
  if ( !this->visible )
    return 0;
  this->paused ^= 1u;
  return 1;
}


// Address: 0x1e1f6d0 | Name: _ZN3RBX19NetworkDebugTracker12scrollFramesEi
bool __fastcall RBX::NetworkDebugTracker::scrollFrames(RBX::NetworkDebugTracker *this, int mouseWheel)
{
  bool v2; // sf
  int *p_currentFrame; // rcx
  int v4; // eax
  int v5; // ecx
  int v7; // [rsp+0h] [rbp-4h] BYREF

  if ( !this->visible )
    return 0;
  v2 = mouseWheel + this->currentFrame < 0;
  this->currentFrame += mouseWheel;
  v7 = 0;
  p_currentFrame = &v7;
  if ( !v2 )
    p_currentFrame = &this->currentFrame;
  v4 = LODWORD(this->allUnownedNetPhysicsData.m_size) - 1;
  v5 = *p_currentFrame;
  if ( v4 > v5 )
    v4 = v5;
  this->currentFrame = v4;
  return 1;
}


// Address: 0x1e1f710 | Name: _ZN3RBX19NetworkDebugTracker34drawNetworkPhysicsFrameBufferAdornERKNS0_20NetworkFramePrimDataEPNS_5AdornE
void __fastcall RBX::NetworkDebugTracker::drawNetworkPhysicsFrameBufferAdorn(
        RBX::NetworkDebugTracker *this,
        const RBX::NetworkDebugTracker::NetworkFramePrimData *primData,
        RBX::Adorn *adorn)
{
  __m128 v3; // xmm0
  const RBX::NetworkDebugTracker::NetworkFramePrimData *v4; // r14
  RBX::Adorn *v5; // r12
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type v6; // rbx
  const G3D::Color3 *v7; // rax
  float r; // r8d
  float g; // edi
  float b; // r9d
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_end; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // r15
  signed __int64 v13; // rcx
  __int64 v14; // r13
  unsigned __int64 v15; // rdx
  __int64 v16; // r12
  const G3D::CoordinateFrame *p_position; // rbp
  RBX::Adorn *v18; // r14
  __int64 v19; // rax
  G3D::CoordinateFrame *v20; // rdi
  int v21; // eax
  RBX::Vector3 *p_translation; // rbx
  RBX::Vector3 *v23; // rbx
  char v24; // bp
  const RBX::Camera *v25; // rax
  const RBX::Camera *v26; // rax
  const RBX::CoordinateFrame *v27; // rax
  float v28; // xmm0_4
  unsigned __int64 v29; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v30; // rcx
  const G3D::Color3 *v31; // rax
  const G3D::Color3 *v32; // rax
  const G3D::Color3 *v33; // rax
  const G3D::Color3 *v34; // rax
  __m128 v35; // xmm0
  float z; // xmm1_4
  const G3D::Color3 *v37; // rax
  const G3D::Color3 *v38; // rax
  float v39; // xmm2_4
  const G3D::Color3 *v40; // rax
  float v41; // xmm3_4
  float v42; // xmm2_4
  __m128 v43; // xmm3
  __m128 v44; // xmm3
  __m128 z_low; // xmm0
  float v46; // xmm1_4
  __m128 v47; // xmm2
  RBX::Color4 v48; // [rsp+0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+10h] [rbp-D8h]
  RBX::Color4 color; // [rsp+18h] [rbp-D0h] BYREF
  int v51; // [rsp+28h] [rbp-C0h]
  unsigned int v52; // [rsp+2Ch] [rbp-BCh]
  RBX::Rotation2D rotation; // [rsp+30h] [rbp-B8h] BYREF
  float v54; // [rsp+44h] [rbp-A4h]
  float v55; // [rsp+48h] [rbp-A0h]
  float v56; // [rsp+4Ch] [rbp-9Ch]
  RBX::Vector3 *point; // [rsp+50h] [rbp-98h]
  RBX::Color4 outline; // [rsp+58h] [rbp-90h] BYREF
  RBX::Vector2 position; // [rsp+68h] [rbp-80h] BYREF
  const RBX::NetworkDebugTracker::NetworkFramePrimData *v60; // [rsp+70h] [rbp-78h]
  RBX::Vector2 availableSpace; // [rsp+78h] [rbp-70h] BYREF
  RBX::NetworkDebugTracker *v62; // [rsp+80h] [rbp-68h]
  RBX::Adorn *v63; // [rsp+88h] [rbp-60h]
  RBX::Rect2D clippingRect; // [rsp+90h] [rbp-58h] BYREF
  __m128 v65; // [rsp+A0h] [rbp-48h]
  RBX::Vector3 v66; // 0:kr00_12.12
  G3D::Vector3 v67; // 0:kr14_12.12

  v62 = this;
  if ( primData->hasNetworkData )
  {
    v4 = primData;
    if ( primData->framesInBuffer.m_size )
    {
      v5 = adorn;
      v52 = 1;
      v6 = 0;
      v63 = adorn;
      v60 = primData;
      do
      {
        if ( v4->inBufferZone )
          v7 = G3D::Color3::yellow();
        else
          v7 = G3D::Color3::green();
        r = v7->r;
        g = v7->g;
        b = v7->b;
        m_end = v4->framesInBuffer.m_end;
        m_first = v4->framesInBuffer.m_first;
        v13 = 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)m_first) >> 5);
        if ( v13 <= (__int64)v6 )
          v6 -= 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)v4->framesInBuffer.m_buff) >> 5);
        v14 = v6;
        if ( v62->showPath )
        {
          LODWORD(v15) = v52 - 2;
          v56 = r;
          v55 = g;
          v54 = b;
          if ( (int)(v52 - 2) < 0 )
          {
            p_translation = &m_first[v14].pv.position.translation;
            v51 = 0;
          }
          else
          {
            v15 = (int)v15;
            if ( v13 <= (int)v15 )
              v15 = (int)v15 - 0xAAAAAAAAAAAAAAABLL * (((char *)m_end - (char *)v4->framesInBuffer.m_buff) >> 5);
            v16 = v15;
            p_position = &m_first[v15].pv.position;
            v48.r = r;
            v48.g = g;
            v48.b = b;
            v48.a = 1.0;
            v18 = v63;
            v19 = *(_QWORD *)v63;
            point = &m_first[v14].pv.position.translation;
            v3 = (__m128)0x3F800000u;
            (*(void (__fastcall **)(RBX::Adorn *, G3D::Vector3 *, RBX::Vector3 *, RBX::Color4 *, _QWORD, _QWORD, float))(v19 + 160))(
              v63,
              &m_first[v15].pv.position.translation,
              point,
              &v48,
              0,
              0,
              1.0);
            v20 = &m_first[v14].pv.position;
            LOBYTE(v21) = G3D::CoordinateFrame::fuzzyEq(v20, p_position);
            v51 = v21;
            if ( stru_2AAFA20.value )
              RBX::NetworkDebugTracker::drawNetworkPhysicsDtDelimeterAdorn(
                (RBX::NetworkDebugTracker *)v20,
                &m_first[v16],
                &m_first[v14],
                v18);
            v5 = v18;
            v4 = v60;
            p_translation = point;
          }
          v25 = (const RBX::Camera *)(**(__int64 (__fastcall ***)(RBX::Adorn *))v5)(v5);
          point = p_translation;
          v66 = RBX::Camera::project(v25, p_translation);
          v3.m128_i32[0] = LODWORD(v66.x);
          v3.m128_i32[1] = LODWORD(v66.y);
          v65 = v3;
          v26 = (const RBX::Camera *)(**(__int64 (__fastcall ***)(RBX::Adorn *, RBX::Vector3 *, double, float))v5)(
                                       v5,
                                       p_translation,
                                       *(double *)v3.m128_u64,
                                       v66.z);
          v27 = RBX::Camera::coordinateFrame(v26);
          v28 = v27->translation.x - m_first[v14].pv.position.translation.x;
          if ( (float)((float)((float)(v27->translation.z - m_first[v14].pv.position.translation.z)
                             * (float)(v27->translation.z - m_first[v14].pv.position.translation.z))
                     + (float)((float)((float)(v27->translation.y - m_first[v14].pv.position.translation.y)
                                     * (float)(v27->translation.y - m_first[v14].pv.position.translation.y))
                             + (float)(v28 * v28))) < 25.0 )
          {
            if ( stru_2AAFA38.value && (v29 = v52, v4->framesInBuffer.m_size > v52) )
            {
              v30 = v4->framesInBuffer.m_first;
              if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)v4->framesInBuffer.m_end - (char *)v30) >> 5)) <= v52 )
                v29 = v52
                    - 0xAAAAAAAAAAAAAAABLL
                    * (((char *)v4->framesInBuffer.m_end - (char *)v4->framesInBuffer.m_buff) >> 5);
              RBX::format((RBX *)&v48, "%4.3f", v30[v29].remoteTime.sec - m_first[v14].remoteTime.sec);
              LODWORD(position.x) = v65.m128_i32[0];
              LODWORD(position.y) = _mm_shuffle_ps(v65, v65, 229).m128_u32[0];
              v31 = G3D::Color3::white();
              color.r = v31->r;
              color.g = v31->g;
              color.b = v31->b;
              color.a = 1.0;
              v32 = G3D::Color3::black();
              outline.r = v32->r;
              outline.g = v32->g;
              outline.b = v32->b;
              outline.a = 1.0;
              _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
              clippingRect = (RBX::Rect2D)xmmword_3E7230;
              *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
              rotation.center.y = 0.0;
              RBX::Adorn::drawFont2D(
                v5,
                (const std::string *)&v48,
                &position,
                8.0,
                0,
                &color,
                &outline,
                RBX::Text::Font::FONT_LEGACY,
                RBX::Text::XAlign::XALIGN_LEFT,
                RBX::Text::YAlign::YALIGN_TOP,
                &availableSpace,
                &clippingRect,
                &rotation,
                1);
            }
            else
            {
              RBX::format((RBX *)&v48, "%4.4f", m_first[v14].remoteTime.sec);
              LODWORD(position.x) = v65.m128_i32[0];
              LODWORD(position.y) = _mm_shuffle_ps(v65, v65, 229).m128_u32[0];
              v33 = G3D::Color3::white();
              color.r = v33->r;
              color.g = v33->g;
              color.b = v33->b;
              color.a = 1.0;
              v34 = G3D::Color3::black();
              outline.r = v34->r;
              outline.g = v34->g;
              outline.b = v34->b;
              outline.a = 1.0;
              _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
              clippingRect = (RBX::Rect2D)xmmword_3E7230;
              *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
              rotation.center.y = 0.0;
              RBX::Adorn::drawFont2D(
                v5,
                (const std::string *)&v48,
                &position,
                8.0,
                0,
                &color,
                &outline,
                RBX::Text::Font::FONT_LEGACY,
                RBX::Text::XAlign::XALIGN_LEFT,
                RBX::Text::YAlign::YALIGN_TOP,
                &availableSpace,
                &clippingRect,
                &rotation,
                1);
            }
            if ( (LOBYTE(v48.r) & 1) != 0 )
              operator delete(ptr);
          }
          v23 = point;
          r = v56;
          g = v55;
          b = v54;
          v24 = v51;
        }
        else
        {
          v23 = &m_first[v14].pv.position.translation;
          v24 = 0;
        }
        v48.r = r;
        v48.g = g;
        v48.b = b;
        v48.a = 1.0;
        rotation.angle.value = r;
        rotation.angle.sin = g;
        rotation.angle.cos = b;
        rotation.center.x = 1.0;
        color.r = r;
        color.g = g;
        color.b = b;
        color.a = 1.0;
        v35 = (__m128)0x3ECCCCCDu;
        RBX::DrawAdorn::star(v5, v23, 0.40000001, &v48, (const RBX::Color4 *)&rotation, &color);
        if ( v24 )
        {
          z = m_first[v14].pv.position.translation.z;
          _mm_storel_ps(
            (double *)&outline.r,
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v23->x), (__m128)LODWORD(m_first[v14].pv.position.translation.y)),
              (__m128)xmmword_3E9DA0));
          outline.b = z + 0.0;
          v37 = G3D::Color3::red();
          v48.r = v37->r;
          v48.g = v37->g;
          v48.b = v37->b;
          v48.a = 1.0;
          rotation.angle = (RBX::RotationAngle)*G3D::Color3::red();
          rotation.center.x = 1.0;
          v38 = G3D::Color3::red();
          color.r = v38->r;
          color.g = v38->g;
          color.b = v38->b;
          color.a = 1.0;
          v35 = (__m128)0x3ECCCCCDu;
          RBX::DrawAdorn::star(
            v5,
            (const RBX::Vector3 *)&outline,
            0.40000001,
            &v48,
            (const RBX::Color4 *)&rotation,
            &color);
        }
        v4 = v60;
        if ( v62->showPath )
        {
          v39 = (float)(m_first[v14].pv.velocity.linear.z * 0.0166) + m_first[v14].pv.position.translation.z;
          _mm_storel_ps(
            (double *)&rotation.angle.value,
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v23->x), (__m128)LODWORD(m_first[v14].pv.position.translation.y)),
              _mm_mul_ps((__m128)*(unsigned __int64 *)&m_first[v14].pv.velocity.linear.x, (__m128)xmmword_3E4E20)));
          rotation.angle.cos = v39;
          v40 = G3D::Color3::cyan();
        }
        else
        {
          v67 = G3D::Matrix3::column(&m_first[v14].pv.position.rotation, 2);
          v35.m128_i32[0] = LODWORD(v67.x);
          v35.m128_i32[1] = LODWORD(v67.y);
          v41 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0];
          v42 = fsqrt((float)(v67.z * v67.z) + (float)((float)(v41 * v41) + (float)(v35.m128_f32[0] * v35.m128_f32[0])));
          v43 = (__m128)0x3F800000u;
          v43.m128_f32[0] = 1.0 / v42;
          v44 = _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), v35);
          z_low = (__m128)LODWORD(m_first[v14].pv.velocity.linear.z);
          z_low.m128_f32[0] = fsqrt(
                                (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
                              + (float)((float)(m_first[v14].pv.velocity.linear.y * m_first[v14].pv.velocity.linear.y)
                                      + (float)(m_first[v14].pv.velocity.linear.x * m_first[v14].pv.velocity.linear.x)));
          v46 = (float)(v67.z * (float)(1.0 / v42)) * z_low.m128_f32[0];
          v47 = _mm_sub_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v23->x), (__m128)LODWORD(m_first[v14].pv.position.translation.y)),
                  _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v44), (__m128)xmmword_3E4E20));
          z_low.m128_f32[0] = m_first[v14].pv.position.translation.z - (float)(v46 * 0.0166);
          _mm_storel_ps((double *)&rotation.angle.value, v47);
          LODWORD(rotation.angle.cos) = z_low.m128_i32[0];
          v40 = G3D::Color3::green();
        }
        v48.r = v40->r;
        v48.g = v40->g;
        v48.b = v40->b;
        v48.a = 1.0;
        v3 = (__m128)0x40400000u;
        (*(void (__fastcall **)(RBX::Adorn *, RBX::Vector3 *, RBX::Rotation2D *, RBX::Color4 *, _QWORD, _QWORD, float))(*(_QWORD *)v5 + 160LL))(
          v5,
          v23,
          &rotation,
          &v48,
          0,
          0,
          3.0);
        v6 = v52++;
      }
      while ( v4->framesInBuffer.m_size > v6 );
    }
  }
}


// Address: 0x1e1fed0 | Name: _ZN3RBX19NetworkDebugTracker34drawNetworkPhysicsDtDelimeterAdornERKNS_18NetworkPhysicsData12NetworkFrameES4_PNS_5AdornE
void __fastcall RBX::NetworkDebugTracker::drawNetworkPhysicsDtDelimeterAdorn(
        RBX::NetworkDebugTracker *this,
        const RBX::NetworkPhysicsData::NetworkFrame *startFrame,
        const RBX::NetworkPhysicsData::NetworkFrame *endFrame,
        RBX::Adorn *adorn)
{
  float v5; // xmm0_4
  int v6; // eax
  __m128 v7; // xmm1
  __m128 v8; // xmm4
  float z; // xmm0_4
  __m128 z_low; // xmm5
  __m128 v11; // xmm2
  float v12; // xmm3_4
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm2
  float v16; // xmm5_4
  __m128 v17; // xmm4
  __m128 v18; // xmm3
  int v19; // r14d
  signed int v20; // r15d
  float v21; // xmm2_4
  float v22; // [rsp+Ch] [rbp-DCh]
  RBX::Color4 colorZ; // [rsp+10h] [rbp-D8h] BYREF
  RBX::Color4 colorY; // [rsp+20h] [rbp-C8h] BYREF
  RBX::Color4 colorX; // [rsp+30h] [rbp-B8h] BYREF
  __m128 v26; // [rsp+40h] [rbp-A8h]
  RBX::Adorn *v27; // [rsp+58h] [rbp-90h]
  RBX::Vector3 center; // [rsp+60h] [rbp-88h] BYREF
  __m128 v29; // [rsp+70h] [rbp-78h]
  __m128 v30; // [rsp+80h] [rbp-68h]
  __m128 v31; // [rsp+90h] [rbp-58h]
  __m128 v32; // [rsp+A0h] [rbp-48h]

  v27 = adorn;
  if ( !(_BYTE)byte_2AAFB48 && __cxa_guard_acquire(&byte_2AAFB48) )
  {
    stru_2AAFB38 = *G3D::Color3::white();
    __cxa_guard_release(&byte_2AAFB48);
  }
  v5 = endFrame->remoteTime.sec - startFrame->remoteTime.sec;
  v6 = (int)(float)(v5 / 0.0099999998);
  v7 = (__m128)*(unsigned __int64 *)&startFrame->pv.position.translation.x;
  v8 = _mm_sub_ps((__m128)*(unsigned __int64 *)&endFrame->pv.position.translation.x, v7);
  z_low = (__m128)LODWORD(endFrame->pv.position.translation.z);
  z = startFrame->pv.position.translation.z;
  z_low.m128_f32[0] = z_low.m128_f32[0] - z;
  v11 = _mm_mul_ps(v8, v8);
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0];
  v13 = z_low;
  v13.m128_f32[0] = (float)(z_low.m128_f32[0] * z_low.m128_f32[0]) + v12;
  if ( v13.m128_f32[0] <= 0.000001 )
  {
    v13.m128_f32[0] = fsqrt(v13.m128_f32[0]);
    v26 = v13;
    v16 = 0.0;
    v17 = 0;
    if ( v6 < 2 )
      return;
  }
  else
  {
    v14 = 0;
    v14.m128_f32[0] = fsqrt(v13.m128_f32[0]);
    v15 = (__m128)0x3F800000u;
    v26 = v14;
    v15.m128_f32[0] = 1.0 / v14.m128_f32[0];
    v16 = z_low.m128_f32[0] * (float)(1.0 / v14.m128_f32[0]);
    v17 = _mm_mul_ps(v8, _mm_shuffle_ps(v15, v15, 224));
    if ( v6 < 2 )
      return;
  }
  v18 = (__m128)0x3F800000u;
  v18.m128_f32[0] = 1.0 / (float)v6;
  v30 = _mm_shuffle_ps(v26, v26, 224);
  v31 = v18;
  v29 = _mm_shuffle_ps(v18, v18, 224);
  v19 = 2 - v6;
  v20 = 1;
  v32 = v17;
  v22 = v16;
  while ( 1 )
  {
    v21 = (float)((float)((float)((float)v20 * v16) * v31.m128_f32[0]) * v26.m128_f32[0]) + z;
    _mm_storel_ps(
      (double *)&center.x,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_mul_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v20), 80)), v17), v29),
          v30),
        v7));
    center.z = v21;
    *(RBX::Color3 *)&colorX.r = stru_2AAFB38;
    colorX.a = 1.0;
    *(RBX::Color3 *)&colorY.r = stru_2AAFB38;
    colorY.a = 1.0;
    *(RBX::Color3 *)&colorZ.r = stru_2AAFB38;
    colorZ.a = 1.0;
    RBX::DrawAdorn::star(v27, &center, 0.1, &colorX, &colorY, &colorZ);
    v16 = v22;
    v17 = v32;
    if ( v19 + v20 == 1 )
      break;
    ++v20;
    v7 = (__m128)*(unsigned __int64 *)&startFrame->pv.position.translation.x;
    z = startFrame->pv.position.translation.z;
  }
}


// Address: 0x1e20150 | Name: _ZN3RBX19NetworkDebugTracker32drawNetworkPhysicsMiscObjectDataERKNS0_20NetworkFramePrimDataEPNS_5AdornE
void __fastcall RBX::NetworkDebugTracker::drawNetworkPhysicsMiscObjectData(
        RBX::NetworkDebugTracker *this,
        const RBX::NetworkDebugTracker::NetworkFramePrimData *primData,
        RBX::Adorn *adorn)
{
  __m128 v3; // xmm0
  RBX::NetworkDebugTracker *v6; // rbx
  const G3D::Color3 *v7; // rax
  float r; // r12d
  float g; // r15d
  float b; // r14d
  const G3D::Color3 *v11; // rax
  RBX::Adorn *v12; // rbp
  const G3D::Color3 *v13; // rax
  const G3D::Color3 *v14; // rax
  G3D::Vector3 *p_translation; // rsi
  float v16; // xmm3_4
  float v17; // xmm2_4
  __m128 v18; // xmm3
  float v19; // xmm2_4
  const G3D::Color3 *v20; // rax
  RBX::NetworkPhysicsData::DebugLastInterpolationState interpolationState; // eax
  const G3D::Color3 *v22; // rax
  RBX::NetworkPhysicsData::DebugLastRotationOverrideState rotationOverrideState; // eax
  const G3D::Color3 *v24; // rax
  RBX::Vector3 *p_size; // rsi
  RBX::CoordinateFrame *p_currentPosition; // rdi
  float v27; // r12d
  float v28; // ebx
  float v29; // r15d
  __m128 simErrorRadius_low; // xmm0
  float v31; // xmm2_4
  __m128 v32; // xmm3
  __m128 v33; // xmm3
  __m128 v34; // xmm1
  RBX::Color4 v35; // [rsp+0h] [rbp-98h] BYREF
  RBX::Color4 colorX; // [rsp+10h] [rbp-88h] BYREF
  __int128 v37; // [rsp+20h] [rbp-78h]
  int v38; // [rsp+30h] [rbp-68h]
  __int64 v39; // [rsp+34h] [rbp-64h] BYREF
  float z; // [rsp+3Ch] [rbp-5Ch]
  RBX::Color4 colorZ; // [rsp+40h] [rbp-58h] BYREF
  RBX::NetworkDebugTracker *v42; // [rsp+50h] [rbp-48h]
  RBX::Adorn *v43; // [rsp+58h] [rbp-40h]
  RBX::Vector3 *center; // [rsp+60h] [rbp-38h]
  G3D::Vector3 v45; // 0:kr00_12.12

  v6 = this;
  v7 = G3D::Color3::blue();
  r = v7->r;
  g = v7->g;
  b = v7->b;
  if ( primData->hasNetworkData )
  {
    v43 = adorn;
    if ( !this->showPath )
      goto LABEL_5;
    v42 = this;
    v11 = G3D::Color3::yellow();
    colorX.r = v11->r;
    colorX.g = v11->g;
    colorX.b = v11->b;
    colorX.a = 1.0;
    v12 = v43;
    v6 = this;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, _QWORD, __int64, float))(*(_QWORD *)v43 + 208LL))(
      v43,
      &primData->lastReceivedPosition,
      &colorX,
      0,
      1,
      0.1);
    center = &primData->lastReceivedPosition.translation;
    v13 = G3D::Color3::yellow();
    colorX.r = v13->r;
    colorX.g = v13->g;
    colorX.b = v13->b;
    colorX.a = 1.0;
    *(G3D::Color3 *)&v35.r = *G3D::Color3::yellow();
    v35.a = 1.0;
    v14 = G3D::Color3::yellow();
    colorZ.r = v14->r;
    colorZ.g = v14->g;
    colorZ.b = v14->b;
    colorZ.a = 1.0;
    v3 = (__m128)0x3F800000u;
    RBX::DrawAdorn::star(v12, center, 1.0, &colorX, &v35, &colorZ);
    if ( this->showPath )
    {
      p_translation = &primData->result.pv.position.translation;
      adorn = v43;
    }
    else
    {
LABEL_5:
      *(float *)&v42 = r;
      v45 = G3D::Matrix3::column(&primData->result.pv.position.rotation, 2);
      v3.m128_i32[0] = LODWORD(v45.x);
      v3.m128_i32[1] = LODWORD(v45.y);
      v16 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
      v17 = fsqrt((float)(v45.z * v45.z) + (float)((float)(v16 * v16) + (float)(v3.m128_f32[0] * v3.m128_f32[0])));
      v18 = (__m128)0x3F800000u;
      v18.m128_f32[0] = 1.0 / v17;
      v19 = primData->result.pv.position.translation.z - (float)((float)(v45.z * (float)(1.0 / v17)) * 0.40000001);
      _mm_storel_ps(
        (double *)&v35.r,
        _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&primData->result.pv.position.translation.x,
          _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v3), (__m128)xmmword_3E7CB0)));
      v35.b = v19;
      v20 = G3D::Color3::blue();
      colorX.r = v20->r;
      colorX.g = v20->g;
      colorX.b = v20->b;
      colorX.a = 1.0;
      adorn = v43;
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Vector3 *, RBX::Color4 *, RBX::Color4 *, _QWORD, _QWORD, float))(*(_QWORD *)v43 + 160LL))(
        v43,
        &primData->result.pv.position.translation,
        &v35,
        &colorX,
        0,
        0,
        3.0);
      p_translation = &primData->result.pv.position.translation;
      r = *(float *)&v42;
    }
    colorX.r = r;
    colorX.g = g;
    colorX.b = b;
    colorX.a = 1.0;
    v35.r = r;
    v35.g = g;
    v35.b = b;
    v35.a = 1.0;
    colorZ.r = r;
    colorZ.g = g;
    colorZ.b = b;
    colorZ.a = 1.0;
    RBX::DrawAdorn::star(adorn, p_translation, 0.80000001, &colorX, &v35, &colorZ);
  }
  if ( v6->showObjPos )
  {
    interpolationState = primData->interpolationState;
    if ( interpolationState == RBX::NetworkPhysicsData::DebugLastInterpolationState::DebugLastInterpolationState_World )
    {
      v22 = G3D::Color3::red();
    }
    else
    {
      if ( interpolationState == RBX::NetworkPhysicsData::DebugLastInterpolationState::DebugLastInterpolationState_Local )
        goto LABEL_19;
      r = 0.0;
      g = 0.0;
      b = 0.0;
      if ( interpolationState )
        goto LABEL_19;
      v22 = G3D::Color3::orange();
    }
    r = v22->r;
    g = v22->g;
    b = v22->b;
LABEL_19:
    colorX.r = r;
    colorX.g = g;
    colorX.b = b;
    colorX.a = 1.0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, _QWORD, __int64, float))(*(_QWORD *)adorn + 208LL))(
      adorn,
      &primData->currentPosition,
      &colorX,
      0,
      1,
      0.2);
    p_size = &primData->size;
    colorX.r = r;
    colorX.g = g;
    colorX.b = b;
    colorX.a = 1.0;
    p_currentPosition = &primData->currentPosition;
    goto LABEL_23;
  }
  if ( !stru_2AAFA70.value )
    return;
  rotationOverrideState = primData->rotationOverrideState;
  switch ( rotationOverrideState )
  {
    case RBX::NetworkPhysicsData::DebugLastRotationOverrideState::DebugLastRotationOverrideState_MultFlip:
      v24 = G3D::Color3::red();
      break;
    case RBX::NetworkPhysicsData::DebugLastRotationOverrideState::DebugLastRotationOverrideState_Mult:
      v24 = G3D::Color3::blue();
      break;
    case RBX::NetworkPhysicsData::DebugLastRotationOverrideState::DebugLastRotationOverrideState_Flip:
      v24 = G3D::Color3::orange();
      break;
    default:
      return;
  }
  v28 = v24->g;
  v29 = v24->b;
  colorX.r = v24->r;
  v27 = colorX.r;
  colorX.g = v28;
  colorX.b = v29;
  colorX.a = 1.0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, _QWORD, __int64, float))(*(_QWORD *)adorn + 208LL))(
    adorn,
    &primData->currentPosition,
    &colorX,
    0,
    1,
    0.2);
  p_size = &primData->size;
  colorX.r = v27;
  colorX.g = v28;
  colorX.b = v29;
  colorX.a = 1.0;
  p_currentPosition = &primData->currentPosition;
LABEL_23:
  RBX::Draw::selectionBox(p_currentPosition, p_size, adorn, &colorX, 0.15000001);
  colorX = (RBX::Color4)0x3F800000u;
  v37 = 0x3F800000u;
  v38 = 1065353216;
  _mm_storel_ps((double *)&v39, (__m128)0LL);
  z = 0.0;
  (*(void (__fastcall **)(RBX::Adorn *, RBX::Color4 *))(*(_QWORD *)adorn + 176LL))(adorn, &colorX);
  if ( primData->hasNetworkData )
  {
    simErrorRadius_low = (__m128)LODWORD(primData->simErrorRadius);
    if ( simErrorRadius_low.m128_f32[0] != 0.0 && primData->inBufferZone )
    {
      v31 = primData->currentPosition.translation.y - primData->result.pv.position.translation.y;
      v32 = _mm_sub_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(primData->currentPosition.translation.x),
                (__m128)LODWORD(primData->currentPosition.translation.z)),
              _mm_unpacklo_ps(
                (__m128)LODWORD(primData->result.pv.position.translation.x),
                (__m128)LODWORD(primData->result.pv.position.translation.z)));
      v33 = _mm_mul_ps(v32, v32);
      v34.m128_f32[0] = fsqrt(_mm_shuffle_ps(v33, v33, 229).m128_f32[0] + (float)((float)(v31 * v31) + v33.m128_f32[0]));
      v35.r = 100.0;
      LODWORD(v35.g) = _mm_andnot_ps(_mm_cmplt_ss(simErrorRadius_low, v34), (__m128)0x42C80000u).m128_u32[0];
      v35.b = v35.g;
      v35.a = 0.1;
      colorX = (RBX::Color4)0x3F800000u;
      v37 = 0x3F800000u;
      v38 = 1065353216;
      z = primData->result.pv.position.translation.z;
      v39 = *(_QWORD *)&primData->result.pv.position.translation.x;
      (*(void (__fastcall **)(RBX::Adorn *, RBX::Color4 *, RBX::Color4 *, _QWORD, __int64))(*(_QWORD *)adorn + 208LL))(
        adorn,
        &colorX,
        &v35,
        0,
        1);
    }
  }
}


// Address: 0x1e20680 | Name: _ZN3RBX19NetworkDebugTracker25drawNetworkPacketAgeGraphERKNS0_20NetworkFramePrimDataEPNS_5AdornENS_4TimeE
void __fastcall RBX::NetworkDebugTracker::drawNetworkPacketAgeGraph(
        RBX::NetworkDebugTracker *this,
        const RBX::NetworkDebugTracker::NetworkFramePrimData *primData,
        __int64 (__fastcall ***adorn)(RBX::Adorn *),
        __m128 now)
{
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> >::size_type m_size; // rbp
  const G3D::Color3 *v7; // rax
  __int64 (__fastcall **v8)(RBX::Adorn *); // rax
  const RBX::Camera *v9; // rax
  double v10; // rax
  __int64 v11; // r13
  __int64 v12; // r12
  __int64 v13; // r14
  unsigned int v14; // r15d
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> >::pointer m_first; // rcx
  __int64 v16; // rsi
  double sec; // rbp
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  float v23; // xmm2_4
  float v24; // eax
  __m128i v25; // xmm1
  __m128 v26; // xmm4
  __m128 v27; // xmm5
  __m128i v28; // xmm6
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  __m128 y_low; // xmm3
  __m128 v32; // xmm4
  __m128 v33; // xmm5
  __m128 v34; // xmm0
  __m128 v35; // xmm6
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> >::pointer v37; // rcx
  const G3D::Color3 *v38; // rax
  const G3D::Color3 *v39; // rax
  float v40; // [rsp+0h] [rbp-138h]
  float v41; // [rsp+4h] [rbp-134h]
  float v42; // [rsp+8h] [rbp-130h]
  int v43; // [rsp+Ch] [rbp-12Ch]
  double v44; // [rsp+10h] [rbp-128h]
  RBX::Vector2 position; // [rsp+18h] [rbp-120h] BYREF
  __int32 v46; // [rsp+24h] [rbp-114h]
  __m128 v47; // [rsp+28h] [rbp-110h] BYREF
  void *ptr; // [rsp+38h] [rbp-100h]
  RBX::Rotation2D color; // [rsp+40h] [rbp-F8h] BYREF
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time> >::size_type v50; // [rsp+60h] [rbp-D8h]
  RBX::Adorn *v51; // [rsp+68h] [rbp-D0h]
  RBX::Color4 outline; // [rsp+70h] [rbp-C8h] BYREF
  RBX::Color4 v53; // [rsp+80h] [rbp-B8h] BYREF
  int v54; // [rsp+90h] [rbp-A8h]
  __int64 v55; // [rsp+94h] [rbp-A4h]
  _DWORD v56[2]; // [rsp+9Ch] [rbp-9Ch]
  G3D::Color3 v57; // [rsp+A4h] [rbp-94h]
  int v58; // [rsp+B0h] [rbp-88h]
  G3D::Color3 v59; // [rsp+B4h] [rbp-84h]
  int v60; // [rsp+C0h] [rbp-78h]
  __m128i v61; // [rsp+C4h] [rbp-74h] BYREF
  RBX::Vector2 availableSpace; // [rsp+D8h] [rbp-60h] BYREF
  __m128i v63; // [rsp+E0h] [rbp-58h]
  RBX::Rect2D clippingRect; // [rsp+F0h] [rbp-48h] BYREF
  RBX::Vector3 v65; // 0:kr00_12.12

  m_size = primData->networkUpdateTimes.m_size;
  if ( (int)m_size >= 2 )
  {
    v54 = 0;
    v44 = *(double *)now.m128_u64;
    v7 = G3D::Color3::green();
    v56[0] = LODWORD(v7->b);
    v55 = *(_QWORD *)&v7->r;
    v56[1] = 1120403456;
    v57 = *G3D::Color3::green();
    v58 = 1140457472;
    v59 = *G3D::Color3::yellow();
    v60 = 1148846080;
    *(G3D::Color3 *)v61.m128i_i8 = *G3D::Color3::red();
    v8 = *adorn;
    v51 = (RBX::Adorn *)adorn;
    v9 = (const RBX::Camera *)(*v8)((RBX::Adorn *)adorn);
    v65 = RBX::Camera::project(v9, &primData->currentPosition.translation);
    now.m128_i32[0] = LODWORD(v65.x);
    now.m128_i32[1] = LODWORD(v65.y);
    _mm_storel_ps((double *)v47.m128_u64, now);
    v47.m128_i32[2] = LODWORD(v65.z);
    *(G3D::Vector2 *)now.m128_f32 = G3D::Vector3::xy((const G3D::Vector3 *)&v47);
    _mm_storel_ps((double *)&position, now);
    v10 = v44;
    v63 = _mm_shuffle_epi32(_mm_loadl_epi64(&v61), 212);
    v46 = v61.m128i_i32[2];
    v11 = (int)m_size;
    v12 = (__int64)((m_size << 32) - 0x100000000LL) >> 32;
    v50 = m_size;
    v13 = (int)m_size - 1LL;
    v43 = 1232348160;
    v14 = 0;
    v40 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(0x49742400u)));
    v41 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)0LL));
    v42 = v41;
    do
    {
      --v11;
      m_first = primData->networkUpdateTimes.m_first;
      v16 = v13;
      if ( primData->networkUpdateTimes.m_end - m_first <= v13 )
        v16 = v11 - (primData->networkUpdateTimes.m_end - primData->networkUpdateTimes.m_buff);
      sec = m_first[v16].sec;
      v18 = 0;
      *(float *)v18.m128i_i32 = (v10 - sec) * 1000.0;
      v19 = v18;
      *(float *)v19.m128i_i32 = fmaxf(*(float *)v18.m128i_i32, 0.0);
      v20 = _mm_cvtsi128_si32(v19);
      if ( v13 < v12 && *(float *)v18.m128i_i32 > 0.0 )
      {
        v21 = v43;
        if ( v40 > *(float *)v19.m128i_i32 )
          v21 = v20;
        v43 = v21;
        v40 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(v21)));
      }
      if ( *(float *)v19.m128i_i32 > v41 )
        v14 = v20;
      v22 = 1;
      v23 = 100.0;
      if ( *(float *)v19.m128i_i32 < 100.0
        || (v22 = 2, v23 = 500.0, *(float *)v19.m128i_i32 < 500.0)
        || (v22 = 3, v23 = 1000.0, v24 = *(float *)&v46, v25 = v63, *(float *)v19.m128i_i32 < 1000.0) )
      {
        v26 = (__m128)v19;
        v26.m128_f32[0] = (float)(*(float *)v19.m128i_i32 - *(&v53.r + 4 * v22)) / (float)(v23 - *(&v53.r + 4 * v22));
        v27 = (__m128)*((unsigned __int64 *)&v53.g + 2 * v22);
        v28 = (__m128i)(unsigned int)v56[4 * v22];
        v29 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v26, v26, 224),
                  _mm_sub_ps((__m128)*(unsigned __int64 *)&v56[4 * v22 - 2], v27)),
                v27);
        v25 = (__m128i)_mm_shuffle_ps(v29, v29, 212);
        *(float *)v28.m128i_i32 = (float)((float)(*(float *)v28.m128i_i32 - *(&v53.a + 4 * v22)) * v26.m128_f32[0])
                                + *(&v53.a + 4 * v22);
        v24 = COERCE_FLOAT(_mm_cvtsi128_si32(v28));
      }
      v42 = v42 + *(float *)v19.m128i_i32;
      v41 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(v14)));
      v30 = 0;
      v30.m128_f32[0] = (float)((float)(int)v13 + (float)(int)v13) + position.x;
      y_low = (__m128)LODWORD(position.y);
      y_low.m128_f32[0] = position.y + 0.0;
      v32 = v30;
      v32.m128_f32[0] = v30.m128_f32[0] + 2.0;
      v33 = y_low;
      v33.m128_f32[0] = (float)(position.y + 0.0) - fminf(fmaxf(*(float *)v19.m128i_i32 / 25.0, 0.0), 100.0);
      v34 = v32;
      v34.m128_f32[0] = fminf(v30.m128_f32[0] + 2.0, v30.m128_f32[0]);
      v35 = v33;
      v35.m128_f32[0] = fminf(v33.m128_f32[0], position.y + 0.0);
      v32.m128_f32[0] = fmaxf(v30.m128_f32[0] + 2.0, v30.m128_f32[0]);
      v33.m128_f32[0] = fmaxf(v33.m128_f32[0], position.y + 0.0);
      v47 = _mm_movelh_ps(_mm_unpacklo_ps(v34, v35), _mm_unpacklo_ps(v32, v33));
      LODWORD(color.angle.value) = v25.m128i_i32[0];
      LODWORD(color.angle.sin) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v25, 78));
      color.angle.cos = v24;
      color.center.x = 1.0;
      RBX::Adorn::rect2d(v51, (const RBX::Rect2D *)&v47, (const RBX::Color4 *)&color);
      v10 = sec;
    }
    while ( v13-- > 0 );
    v37 = primData->networkUpdateTimes.m_first;
    if ( primData->networkUpdateTimes.m_end - v37 <= v12 )
      v12 -= primData->networkUpdateTimes.m_end - primData->networkUpdateTimes.m_buff;
    RBX::format(
      (RBX *)&v47,
      "%d %d %d %d",
      (int)v40,
      (int)v42 / (int)v50,
      (int)v41,
      (int)((v44 - v37[v12].sec) * 1000.0));
    v38 = G3D::Color3::yellow();
    v53.r = v38->r;
    v53.g = v38->g;
    v53.b = v38->b;
    v53.a = 1.0;
    v39 = G3D::Color3::black();
    outline.r = v39->r;
    outline.g = v39->g;
    outline.b = v39->b;
    outline.a = 1.0;
    availableSpace = 0;
    clippingRect = (RBX::Rect2D)xmmword_3E7230;
    *(_OWORD *)&color.angle.value = xmmword_3E4990;
    color.center.y = 0.0;
    RBX::Adorn::drawFont2D(
      v51,
      (const std::string *)&v47,
      &position,
      8.0,
      0,
      &v53,
      &outline,
      RBX::Text::Font::FONT_LEGACY,
      RBX::Text::XAlign::XALIGN_LEFT,
      RBX::Text::YAlign::YALIGN_TOP,
      &availableSpace,
      &clippingRect,
      &color,
      1);
    if ( (v47.m128_i8[0] & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1e20ba0 | Name: _ZN3RBX19NetworkDebugTracker23drawNetworkPhysicsAdornEPNS_5AdornE
void __fastcall RBX::NetworkDebugTracker::drawNetworkPhysicsAdorn(RBX::NetworkDebugTracker *this, RBX::Adorn *adorn)
{
  const G3D::Color3 *v2; // rax
  const G3D::Color3 *v3; // rax
  const G3D::Color3 *v4; // rax
  const G3D::Color3 *v5; // rax
  const G3D::Color3 *v6; // rax
  const G3D::Color3 *v7; // rax
  const G3D::Color3 *v8; // rax
  const G3D::Color3 *v9; // rax
  const G3D::Color3 *v10; // rax
  const G3D::Color3 *v11; // rax
  signed __int64 currentFrame; // rbx
  boost::circular_buffer<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::allocator<std::map<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::pointer m_first; // r12
  __int64 v14; // rax
  std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::__iter_pointer begin_node; // rbx
  __int64 p_pair1; // r12
  _QWORD *p_left; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rbx
  bool v20; // zf
  RBX::Color4 outline; // [rsp+0h] [rbp-A8h] BYREF
  RBX::Color4 color; // [rsp+10h] [rbp-98h] BYREF
  __int128 v23; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  RBX::Vector2 position; // [rsp+40h] [rbp-68h] BYREF
  RBX::Vector2 availableSpace; // [rsp+48h] [rbp-60h] BYREF
  RBX::Rotation2D rotation; // [rsp+50h] [rbp-58h] BYREF
  RBX::Time now; // [rsp+68h] [rbp-40h]
  RBX::Rect2D clippingRect; // [rsp+70h] [rbp-38h] BYREF

  if ( this->visible && this->currentFrame >= 0 )
  {
    if ( stru_2AAFA20.value )
    {
      ptr = operator new(0xC0u);
      v23 = xmmword_3E7D00;
      memcpy(
        ptr,
        "Network Debug Tracker: Enabled -- Ctrl+F8 to Disable -- Ctrl + Y to See Details -- Ctrl + U to See Physics Posit"
        "ions -- Ctrl + I to see network update age graphs (min, avg, max, age; in ms)",
        0xBDu);
      *((_BYTE *)ptr + 189) = 0;
      position = (RBX::Vector2)0x4248000041200000LL;
      v2 = G3D::Color3::green();
      color.r = v2->r;
      color.g = v2->g;
      color.b = v2->b;
      color.a = 1.0;
      v3 = G3D::Color3::black();
      outline.r = v3->r;
      outline.g = v3->g;
      outline.b = v3->b;
      outline.a = 1.0;
      _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
      clippingRect = (RBX::Rect2D)xmmword_3E7230;
      *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
      rotation.center.y = 0.0;
      RBX::Adorn::drawFont2D(
        adorn,
        (const std::string *)&v23,
        &position,
        8.0,
        1,
        &color,
        &outline,
        RBX::Text::Font::FONT_LEGACY,
        RBX::Text::XAlign::XALIGN_LEFT,
        RBX::Text::YAlign::YALIGN_TOP,
        &availableSpace,
        &clippingRect,
        &rotation,
        1);
      if ( (v23 & 1) != 0 )
        operator delete(ptr);
      ptr = operator new(0x20u);
      v23 = xmmword_3E9C50;
      strcpy((char *)ptr, "Green Star : Networked Frames");
      position = (RBX::Vector2)0x4270000041200000LL;
      v4 = G3D::Color3::green();
      color.r = v4->r;
      color.g = v4->g;
      color.b = v4->b;
      color.a = 1.0;
      v5 = G3D::Color3::black();
      outline.r = v5->r;
      outline.g = v5->g;
      outline.b = v5->b;
      outline.a = 1.0;
      _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
      clippingRect = (RBX::Rect2D)xmmword_3E7230;
      *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
      rotation.center.y = 0.0;
      RBX::Adorn::drawFont2D(
        adorn,
        (const std::string *)&v23,
        &position,
        8.0,
        1,
        &color,
        &outline,
        RBX::Text::Font::FONT_LEGACY,
        RBX::Text::XAlign::XALIGN_LEFT,
        RBX::Text::YAlign::YALIGN_TOP,
        &availableSpace,
        &clippingRect,
        &rotation,
        1);
      if ( (v23 & 1) != 0 )
        operator delete(ptr);
      ptr = operator new(0x20u);
      v23 = xmmword_3E71E0;
      strcpy((char *)ptr, "Blue Star : Interpolated Result");
      position = (RBX::Vector2)0x4290000041200000LL;
      v6 = G3D::Color3::blue();
      color.r = v6->r;
      color.g = v6->g;
      color.b = v6->b;
      color.a = 1.0;
      v7 = G3D::Color3::white();
      outline.r = v7->r;
      outline.g = v7->g;
      outline.b = v7->b;
      outline.a = 1.0;
      _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
      clippingRect = (RBX::Rect2D)xmmword_3E7230;
      *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
      rotation.center.y = 0.0;
      RBX::Adorn::drawFont2D(
        adorn,
        (const std::string *)&v23,
        &position,
        8.0,
        1,
        &color,
        &outline,
        RBX::Text::Font::FONT_LEGACY,
        RBX::Text::XAlign::XALIGN_LEFT,
        RBX::Text::YAlign::YALIGN_TOP,
        &availableSpace,
        &clippingRect,
        &rotation,
        1);
      if ( (v23 & 1) != 0 )
        operator delete(ptr);
      if ( this->showPath )
      {
        ptr = operator new(0x30u);
        v23 = *(_OWORD *)&xmmword_3E5060;
        strcpy((char *)ptr, "White Star : Delta Time Delimiter (10ms)");
        position = (RBX::Vector2)0x42A8000041200000LL;
        v8 = G3D::Color3::white();
        color.r = v8->r;
        color.g = v8->g;
        color.b = v8->b;
        color.a = 1.0;
        v9 = G3D::Color3::black();
        outline.r = v9->r;
        outline.g = v9->g;
        outline.b = v9->b;
        outline.a = 1.0;
        _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
        clippingRect = (RBX::Rect2D)xmmword_3E7230;
        *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
        rotation.center.y = 0.0;
        RBX::Adorn::drawFont2D(
          adorn,
          (const std::string *)&v23,
          &position,
          8.0,
          1,
          &color,
          &outline,
          RBX::Text::Font::FONT_LEGACY,
          RBX::Text::XAlign::XALIGN_LEFT,
          RBX::Text::YAlign::YALIGN_TOP,
          &availableSpace,
          &clippingRect,
          &rotation,
          1);
        if ( (v23 & 1) != 0 )
          operator delete(ptr);
        ptr = operator new(0x30u);
        v23 = xmmword_3E9940;
        strcpy((char *)ptr, "Yellow Star : Last Received Networked Pos");
        position = (RBX::Vector2)0x42C0000041200000LL;
        v10 = G3D::Color3::yellow();
        color.r = v10->r;
        color.g = v10->g;
        color.b = v10->b;
        color.a = 1.0;
        v11 = G3D::Color3::black();
        outline.r = v11->r;
        outline.g = v11->g;
        outline.b = v11->b;
        outline.a = 1.0;
        _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
        clippingRect = (RBX::Rect2D)xmmword_3E7230;
        *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
        rotation.center.y = 0.0;
        RBX::Adorn::drawFont2D(
          adorn,
          (const std::string *)&v23,
          &position,
          8.0,
          1,
          &color,
          &outline,
          RBX::Text::Font::FONT_LEGACY,
          RBX::Text::XAlign::XALIGN_LEFT,
          RBX::Text::YAlign::YALIGN_TOP,
          &availableSpace,
          &clippingRect,
          &rotation,
          1);
        if ( (v23 & 1) != 0 )
          operator delete(ptr);
      }
    }
    currentFrame = this->currentFrame;
    m_first = this->allUnownedNetPhysicsData.m_first;
    if ( (__int64)(0xAAAAAAAAAAAAAAABLL * (((char *)this->allUnownedNetPhysicsData.m_end - (char *)m_first) >> 3)) <= currentFrame )
      currentFrame -= 0xAAAAAAAAAAAAAAABLL
                    * (((char *)this->allUnownedNetPhysicsData.m_end - (char *)this->allUnownedNetPhysicsData.m_buff) >> 3);
    *(RBX::Time *)&now.sec = 0;
    if ( !this->paused )
      now.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v14 = currentFrame;
    begin_node = m_first[currentFrame].__tree_.__begin_node_;
    p_pair1 = (__int64)&m_first[v14].__tree_.__pair1_;
    if ( begin_node != (std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::__iter_pointer)p_pair1 )
    {
      do
      {
        RBX::NetworkDebugTracker::drawNetworkPhysicsFrameBufferAdorn(
          this,
          (const RBX::NetworkDebugTracker::NetworkFramePrimData *)&begin_node[5],
          adorn);
        RBX::NetworkDebugTracker::drawNetworkPhysicsMiscObjectData(
          this,
          (const RBX::NetworkDebugTracker::NetworkFramePrimData *)&begin_node[5],
          adorn);
        if ( begin_node[36].__left_ && this->showNetworkPacketAgeGraph )
          RBX::NetworkDebugTracker::drawNetworkPacketAgeGraph(
            this,
            (const RBX::NetworkDebugTracker::NetworkFramePrimData *)&begin_node[5],
            (__int64 (__fastcall ***)(RBX::Adorn *))adorn,
            (__m128)(unsigned __int64)now.sec);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v18 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v18 = &begin_node[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::__iter_pointer)*v18 != begin_node )
          {
            v19 = (__int64)&begin_node[2];
            do
            {
              v18 = *(_QWORD **)(*(_QWORD *)v19 + 16LL);
              v20 = *v18 == *(_QWORD *)v19;
              v19 = *(_QWORD *)v19 + 16LL;
            }
            while ( !v20 );
          }
        }
        begin_node = (std::__tree<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::NetworkDebugTracker::NetworkFramePrimData> > >::__iter_pointer)v18;
      }
      while ( v18 != (_QWORD *)p_pair1 );
    }
  }
}


// Address: 0x1e212d0 | Name: _ZN5boost6detail8function26void_function_obj_invoker0IZN3RBX37MechanismInterpolationParallelManager18startParallelTasksEvE3$_0vE6invokeERNS1_15function_bufferE
void __fastcall boost::detail::function::void_function_obj_invoker0<RBX::MechanismInterpolationParallelManager::startParallelTasks(void)::$_0,void>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr)
{
  RBX::MechanismInterpolationParallelTask::operator()((RBX::MechanismInterpolationParallelTask *)function_obj_ptr->obj_ptr);
}


// Address: 0x1e21510 | Name: _ZN5boost6detail8function26void_function_obj_invoker1IZN3RBX37MechanismInterpolationParallelManager43updateNetworkedObjectsAssemblyAndChildrenMTENS3_31UpdateNetworkedObjectsMTPackageEbE3$_3vRKNS3_9Collision28PrimitiveExtentsChangedCacheEE6invokeERNS1_15function_bufferESA_
void __fastcall boost::detail::function::void_function_obj_invoker1<RBX::MechanismInterpolationParallelManager::updateNetworkedObjectsAssemblyAndChildrenMT(RBX::UpdateNetworkedObjectsMTPackage,bool)::$_3,void,RBX::Collision::PrimitiveExtentsChangedCache const&>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr,
        const RBX::Collision::PrimitiveExtentsChangedCache *a0)
{
  _QWORD *obj_ptr; // rdi
  _OWORD *v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2

  obj_ptr = function_obj_ptr->obj_ptr;
  v3 = (_OWORD *)obj_ptr[8];
  if ( (unsigned __int64)v3 >= obj_ptr[9] )
  {
    std::vector<RBX::Collision::PrimitiveExtentsChangedCache>::__emplace_back_slow_path<RBX::Collision::PrimitiveExtentsChangedCache const&>(
      (std::vector<RBX::Collision::PrimitiveExtentsChangedCache> *)(obj_ptr + 7),
      a0);
  }
  else
  {
    v4 = *(_OWORD *)&a0->levelChanged;
    v5 = *(_OWORD *)&a0->newExtents.low.x;
    v6 = *(_OWORD *)&a0->newExtents.high.y;
    v3[3] = *(_OWORD *)&a0->newGridExtents.low.z;
    v3[2] = v6;
    v3[1] = v5;
    *v3 = v4;
    obj_ptr[8] += 64LL;
  }
}


// Address: 0x1e21780 | Name: _ZN5boost6detail8function26void_function_obj_invoker1IZN3RBX37MechanismInterpolationParallelManager43updateNetworkedObjectsAssemblyAndChildrenMTENS3_31UpdateNetworkedObjectsMTPackageEbE3$_6vRKNS3_9Collision28PrimitiveExtentsChangedCacheEE6invokeERNS1_15function_bufferESA_
void __fastcall boost::detail::function::void_function_obj_invoker1<RBX::MechanismInterpolationParallelManager::updateNetworkedObjectsAssemblyAndChildrenMT(RBX::UpdateNetworkedObjectsMTPackage,bool)::$_6,void,RBX::Collision::PrimitiveExtentsChangedCache const&>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr,
        const RBX::Collision::PrimitiveExtentsChangedCache *a0)
{
  _QWORD *obj_ptr; // rdi
  _OWORD *v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2

  obj_ptr = function_obj_ptr->obj_ptr;
  v3 = (_OWORD *)obj_ptr[8];
  if ( (unsigned __int64)v3 >= obj_ptr[9] )
  {
    std::vector<RBX::Collision::PrimitiveExtentsChangedCache>::__emplace_back_slow_path<RBX::Collision::PrimitiveExtentsChangedCache const&>(
      (std::vector<RBX::Collision::PrimitiveExtentsChangedCache> *)(obj_ptr + 7),
      a0);
  }
  else
  {
    v4 = *(_OWORD *)&a0->levelChanged;
    v5 = *(_OWORD *)&a0->newExtents.low.x;
    v6 = *(_OWORD *)&a0->newExtents.high.y;
    v3[3] = *(_OWORD *)&a0->newGridExtents.low.z;
    v3[2] = v6;
    v3[1] = v5;
    *v3 = v4;
    obj_ptr[8] += 64LL;
  }
}


// Address: 0x1e219f0 | Name: _ZN5boost6detail8function26void_function_obj_invoker1IZN3RBX37MechanismInterpolationParallelManager43updateNetworkedObjectsAssemblyAndChildrenMTENS3_31UpdateNetworkedObjectsMTPackageEbE3$_9vRKNS3_9Collision28PrimitiveExtentsChangedCacheEE6invokeERNS1_15function_bufferESA_
void __fastcall boost::detail::function::void_function_obj_invoker1<RBX::MechanismInterpolationParallelManager::updateNetworkedObjectsAssemblyAndChildrenMT(RBX::UpdateNetworkedObjectsMTPackage,bool)::$_9,void,RBX::Collision::PrimitiveExtentsChangedCache const&>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr,
        const RBX::Collision::PrimitiveExtentsChangedCache *a0)
{
  _QWORD *obj_ptr; // rdi
  _OWORD *v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2

  obj_ptr = function_obj_ptr->obj_ptr;
  v3 = (_OWORD *)obj_ptr[8];
  if ( (unsigned __int64)v3 >= obj_ptr[9] )
  {
    std::vector<RBX::Collision::PrimitiveExtentsChangedCache>::__emplace_back_slow_path<RBX::Collision::PrimitiveExtentsChangedCache const&>(
      (std::vector<RBX::Collision::PrimitiveExtentsChangedCache> *)(obj_ptr + 7),
      a0);
  }
  else
  {
    v4 = *(_OWORD *)&a0->levelChanged;
    v5 = *(_OWORD *)&a0->newExtents.low.x;
    v6 = *(_OWORD *)&a0->newExtents.high.y;
    v3[3] = *(_OWORD *)&a0->newGridExtents.low.z;
    v3[2] = v6;
    v3[1] = v5;
    *v3 = v4;
    obj_ptr[8] += 64LL;
  }
}


// Address: 0x1e21c60 | Name: _ZN5boost6detail8function26void_function_obj_invoker1IZN3RBX37MechanismInterpolationParallelManager43updateNetworkedObjectsAssemblyAndChildrenMTENS3_31UpdateNetworkedObjectsMTPackageEbE4$_12vRKNS3_9Collision28PrimitiveExtentsChangedCacheEE6invokeERNS1_15function_bufferESA_
void __fastcall boost::detail::function::void_function_obj_invoker1<RBX::MechanismInterpolationParallelManager::updateNetworkedObjectsAssemblyAndChildrenMT(RBX::UpdateNetworkedObjectsMTPackage,bool)::$_12,void,RBX::Collision::PrimitiveExtentsChangedCache const&>::invoke(
        boost::detail::function::function_buffer *function_obj_ptr,
        const RBX::Collision::PrimitiveExtentsChangedCache *a0)
{
  _QWORD *obj_ptr; // rdi
  _OWORD *v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2

  obj_ptr = function_obj_ptr->obj_ptr;
  v3 = (_OWORD *)obj_ptr[8];
  if ( (unsigned __int64)v3 >= obj_ptr[9] )
  {
    std::vector<RBX::Collision::PrimitiveExtentsChangedCache>::__emplace_back_slow_path<RBX::Collision::PrimitiveExtentsChangedCache const&>(
      (std::vector<RBX::Collision::PrimitiveExtentsChangedCache> *)(obj_ptr + 7),
      a0);
  }
  else
  {
    v4 = *(_OWORD *)&a0->levelChanged;
    v5 = *(_OWORD *)&a0->newExtents.low.x;
    v6 = *(_OWORD *)&a0->newExtents.high.y;
    v3[3] = *(_OWORD *)&a0->newGridExtents.low.z;
    v3[2] = v6;
    v3[1] = v5;
    *v3 = v4;
    obj_ptr[8] += 64LL;
  }
}


// Address: 0x1e22470 | Name: _ZN3RBX37MechanismInterpolationParallelManagerD2Ev
void __fastcall RBX::MechanismInterpolationParallelManager::~MechanismInterpolationParallelManager(
        RBX::MechanismInterpolationParallelManager *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rax
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  void *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rax
  void (__fastcall *v10)(__int64, __int64, __int64); // rax
  void *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rbx
  void *v14; // rdi
  void *v15; // rdi
  __int64 v16; // r12
  void *v17; // rdi
  void *v18; // rdi
  void *v19; // rdi
  volatile signed __int32 *v20; // rbx

  *(_QWORD *)this = off_299F7B0;
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 13);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 12);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 32);
        if ( v4 )
        {
          if ( (v4 & 1) == 0 )
          {
            v5 = *(void (__fastcall **)(__int64, __int64, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
            if ( v5 )
              v5(v3 - 24, v3 - 24, 2);
          }
          *(_QWORD *)(v3 - 32) = 0;
        }
        v3 -= 32;
      }
      while ( v2 != v3 );
      v6 = (void *)*((_QWORD *)this + 12);
    }
    *((_QWORD *)this + 13) = v2;
    operator delete(v6);
  }
  v7 = *((_QWORD *)this + 9);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 10);
    if ( v8 == v7 )
    {
      v11 = (void *)*((_QWORD *)this + 9);
    }
    else
    {
      do
      {
        v9 = *(_QWORD *)(v8 - 32);
        if ( v9 )
        {
          if ( (v9 & 1) == 0 )
          {
            v10 = *(void (__fastcall **)(__int64, __int64, __int64))(v9 & 0xFFFFFFFFFFFFFFFELL);
            if ( v10 )
              v10(v8 - 24, v8 - 24, 2);
          }
          *(_QWORD *)(v8 - 32) = 0;
        }
        v8 -= 32;
      }
      while ( v7 != v8 );
      v11 = (void *)*((_QWORD *)this + 9);
    }
    *((_QWORD *)this + 10) = v7;
    operator delete(v11);
  }
  v12 = *((_QWORD *)this + 6);
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 7);
    if ( v13 == v12 )
    {
      v18 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v14 = *(void **)(v13 - 24);
        if ( v14 )
        {
          *(_QWORD *)(v13 - 16) = v14;
          operator delete(v14);
        }
        v15 = *(void **)(v13 - 48);
        if ( v15 )
        {
          *(_QWORD *)(v13 - 40) = v15;
          operator delete(v15);
        }
        v16 = v13 - 80;
        v17 = *(void **)(v13 - 72);
        if ( v17 )
        {
          *(_QWORD *)(v13 - 64) = v17;
          operator delete(v17);
        }
        v13 -= 80;
      }
      while ( v12 != v16 );
      v18 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v12;
    operator delete(v18);
  }
  v19 = (void *)*((_QWORD *)this + 3);
  if ( v19 )
  {
    *((_QWORD *)this + 4) = v19;
    operator delete(v19);
  }
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v20 && !_InterlockedSub(v20 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
    if ( !_InterlockedSub(v20 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
  }
}


// Address: 0x1e22620 | Name: _ZN3RBX37MechanismInterpolationParallelManagerD0Ev
void __fastcall RBX::MechanismInterpolationParallelManager::~MechanismInterpolationParallelManager(
        RBX::MechanismInterpolationParallelManager *this)
{
  RBX::MechanismInterpolationParallelManager::~MechanismInterpolationParallelManager(this);
  operator delete(this);
}


// Address: 0x1e24f50 | Name: _GLOBAL__sub_I_NetworkPhysicsData.cpp
void __cdecl GLOBAL__sub_I_NetworkPhysicsData_cpp()
{
  qword_2AAF900 = (__int64)boost::system::generic_category();
  qword_2AAF908 = (__int64)boost::system::generic_category();
  qword_2AAF910 = (__int64)boost::system::system_category();
  stru_2AAF918.value = 0;
  stru_2AAF918.name = "MechanismInterpolationLikesLocalSpace";
  dword_2AAF928 = FLog::RegisterFlag(
                    "MechanismInterpolationLikesLocalSpace",
                    &stru_2AAF918,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF930.value = 0;
  stru_2AAF930.name = "InterpolationAwareTargetTime";
  dword_2AAF940 = FLog::RegisterFlag("InterpolationAwareTargetTime", &stru_2AAF930, FastVarType::FASTVARTYPE_STATIC);
  stru_2AAF948.value = 1;
  stru_2AAF948.name = "DebugAllowMultiRotationInterpolation";
  dword_2AAF958 = FLog::RegisterFlag(
                    "DebugAllowMultiRotationInterpolation",
                    &stru_2AAF948,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF960.value = 0;
  stru_2AAF960.name = "DebugDisableAngularVelocityInterpolationComponent";
  dword_2AAF970 = FLog::RegisterFlag(
                    "DebugDisableAngularVelocityInterpolationComponent",
                    &stru_2AAF960,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF978.value = 0;
  stru_2AAF978.name = "DoParallelInterpolationSetPV2";
  dword_2AAF988 = FLog::RegisterFlag("DoParallelInterpolationSetPV2", &stru_2AAF978, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF990.value = 0;
  stru_2AAF990.name = "DoParallelInterpolationFixUnguardedBufferClear";
  dword_2AAF9A0 = FLog::RegisterFlag(
                    "DoParallelInterpolationFixUnguardedBufferClear",
                    &stru_2AAF990,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9A4 = FLog::RegisterInt("InterpolationNumParallelTasks", &dword_2868BF0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9A8 = FLog::RegisterInt("MinimumNumberMechanismsForMT", &dword_2868C00, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9AC = FLog::RegisterInt(
                    "ThrottledVelocityThresholdTenths",
                    &dword_2868C10,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9B0 = FLog::RegisterInt("InterpolationMaxDelayMSec", &dword_2868C20, FastVarType::FASTVARTYPE_STATIC);
  dword_2AAF9B4 = FLog::RegisterInt("MaxAcceptableUpdateDelay", &dword_2868C30, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9B8 = FLog::RegisterInt("OnContactOwnerBufferTimeCentiSec", &dword_2868C40, FastVarType::FASTVARTYPE_STATIC);
  dword_2AAF9BC = FLog::RegisterInt(
                    "InterpolationAwareTargetTimeLerpHundredth",
                    &dword_2868C50,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AAF9C0 = FLog::RegisterInt("MaxFrameBufferSize", &dword_2868C60, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9C4 = FLog::RegisterInt("TargetTimeDelayFacctorTenths", &dword_2868C70, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9C8 = FLog::RegisterInt(
                    "MaxAverageFrameDelayExceedFactor",
                    &dword_2868C80,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9CC = FLog::RegisterInt(
                    "SimToInterBufferClearFactorTenths",
                    &dword_2868C90,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9D0 = FLog::RegisterInt("AccErrorDrainedThousandth", &dword_2868CA0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9D4 = FLog::RegisterInt("LatencyErrorMultiplierTennths", &dword_2868CB0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9D8 = FLog::RegisterInt(
                    "InitialAccelerationLatencyMultTenths",
                    &dword_2868CC0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9DC = FLog::RegisterInt("NumFramesAllowedToBeAboveError", &dword_2868CD0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9E0 = FLog::RegisterInt(
                    "NumFramesToKeepAfterInterpolation",
                    &dword_2868CE0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9E4 = FLog::RegisterInt("MaxThrottleCount", &dword_2868CF0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9E8 = FLog::RegisterInt(
                    "ThrottlingOverestimationFactorTenths",
                    &dword_2868D00,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF9EC = FLog::RegisterInt(
                    "ThrottlingPredictionAccelerationHoldThousandth",
                    &dword_2868D10,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF9F0.value = 0;
  stru_2AAF9F0.name = "DebugMechanismInterpolationWorldSpace";
  dword_2AAFA00 = FLog::RegisterFlag(
                    "DebugMechanismInterpolationWorldSpace",
                    &stru_2AAF9F0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFA08.value = 0;
  stru_2AAFA08.name = "DebugEnableInterpolationVisualizer";
  dword_2AAFA18 = FLog::RegisterFlag(
                    "DebugEnableInterpolationVisualizer",
                    &stru_2AAFA08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFA1C = FLog::RegisterInt("MaxDebugFramesForVisuals", &dword_2868D30, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFA20.value = 1;
  stru_2AAFA20.name = "DebugVisualizationImprovements";
  dword_2AAFA30 = FLog::RegisterFlag("DebugVisualizationImprovements", &stru_2AAFA20, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFA38.value = 0;
  stru_2AAFA38.name = "UseDeltaForFBAdorn";
  dword_2AAFA48 = FLog::RegisterFlag("UseDeltaForFBAdorn", &stru_2AAFA38, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFA50.value = 0;
  stru_2AAFA50.name = "DebugDisable180DegreeFlip";
  dword_2AAFA60 = FLog::RegisterFlag("DebugDisable180DegreeFlip", &stru_2AAFA50, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFA64 = FLog::RegisterInt("DebugNetworkPacketAgeHistory", &dword_2868D58, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFA68 = FLog::RegisterInt(
                    "MaxInterpolationRecursionsBeforeCheck",
                    &dword_2868D68,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFA70.value = 1;
  stru_2AAFA70.name = "DebugVisualizerTrackRotationPredictions";
  dword_2AAFA80 = FLog::RegisterFlag(
                    "DebugVisualizerTrackRotationPredictions",
                    &stru_2AAFA70,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFA88.value = 0;
  stru_2AAFA88.name = "FixThrottlingCalculationForRot";
  dword_2AAFA98 = FLog::RegisterFlag("FixThrottlingCalculationForRot", &stru_2AAFA88, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFAA0.value = 0;
  stru_2AAFAA0.name = "FixPVSpaceTransform";
  dword_2AAFAB0 = FLog::RegisterFlag("FixPVSpaceTransform", &stru_2AAFAA0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFAB8.value = 0;
  stru_2AAFAB8.name = "CheckPVDifferencesForInterpolationChoice";
  dword_2AAFAC8 = FLog::RegisterFlag(
                    "CheckPVDifferencesForInterpolationChoice",
                    &stru_2AAFAB8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFACC = FLog::RegisterInt(
                    "CheckPVLinearVelocityIntegrateVsDeltaPositionThresholdPercent",
                    &dword_2868D98,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFAD0 = FLog::RegisterInt(
                    "CheckPVDifferencesForInterpolationMinVelThresholdStudsPerSecHundredth",
                    &dword_2868DA8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFAD4 = FLog::RegisterInt(
                    "CheckPVDifferencesForInterpolationMinRotVelThresholdRadsPerSecHundredth",
                    &dword_2868DB8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFAD8 = FLog::RegisterInt(
                    "ExponentialAverageTrackingFactor",
                    &dword_2868DC8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFADC = FLog::RegisterInt(
                    "CheckPVCachedVelThresholdPercent",
                    &dword_2868DD8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFAE0 = FLog::RegisterInt(
                    "CheckPVCachedRotVelThresholdPercent",
                    &dword_2868DE8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFAE8 = FLog::RegisterLogGroup("NewNetworkPhysicsLog", &byte_2AAFAE4, FastVarType::FASTVARTYPE_STATIC);
  dword_2AAFAF0 = FLog::RegisterLogGroup("HumanoidPlatformsLog", &byte_2AAFAEC, FastVarType::FASTVARTYPE_STATIC);
}


