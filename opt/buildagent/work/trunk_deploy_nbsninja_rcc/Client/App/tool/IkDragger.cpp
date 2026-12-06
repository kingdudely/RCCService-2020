// Address: 0x165f4e0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20IkDragCollisionsModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::IkDragCollisionsMode>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton();
}


// Address: 0x165f4f0 | Name: j__ZN3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEE9singletonEv();
}


// Address: 0x165f500 | Name: _ZN3RBX10Reflection8EnumDescINS_20IkDragCollisionsModeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, &dataStoreService.waitOnYieldingRequestsMutex.m.__size[4]);
  *(_QWORD *)this = &off_28D2478;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D24B0, 3);
}


// Address: 0x165f550 | Name: _ZN3RBX10Reflection7Variant7convertINS_20IkDragCollisionsModeEEERT_v
RBX::IkDragCollisionsMode *__fastcall RBX::Reflection::Variant::convert<RBX::IkDragCollisionsMode>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::IkDragCollisionsMode>(this);
}


// Address: 0x165f560 | Name: _ZN3RBX15StringConverterINS_20IkDragCollisionsModeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::IkDragCollisionsMode>::convertToValue(
        const std::string *text,
        RBX::IkDragCollisionsMode *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x165f690 | Name: _ZN3RBX9IkDraggerD2Ev
void __fastcall RBX::IkDragger::~IkDragger(RBX::IkDragger *this)
{
  _QWORD *v2; // r14
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  _QWORD *v5; // r14
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // r14
  __int64 v9; // rbx
  _QWORD *v10; // rdi
  _QWORD *v11; // r14
  __int64 v12; // rbx
  _QWORD *v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rbx
  volatile signed __int32 *v16; // rdi
  void *v17; // rdi
  __int64 v18; // r14
  __int64 v19; // rbx
  volatile signed __int32 *v20; // r15
  void *v21; // rdi
  void *v22; // rdi
  __int64 v23; // r14
  __int64 v24; // rbx
  volatile signed __int32 *v25; // rdi
  void *v26; // rdi
  __int64 v27; // r14
  __int64 v28; // rbx
  volatile signed __int32 *v29; // rdi
  void *v30; // rdi
  __int64 v31; // rdi
  __int64 v32; // rdi

  if ( *((_BYTE *)this + 360) )
    RBX::IkDragger::finishDragging(this);
  v2 = (_QWORD *)*((_QWORD *)this + 44);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 41) )
    {
      v3 = *((_QWORD *)this + 40);
      v4 = (_QWORD *)v2[v3];
      do
      {
        v2[v3] = *v4;
        operator delete(v4);
        --*((_QWORD *)this + 41);
        v4 = (_QWORD *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 44);
    }
    operator delete(v2);
    *(_OWORD *)((char *)this + 344) = 0;
  }
  v5 = (_QWORD *)*((_QWORD *)this + 38);
  if ( v5 )
  {
    if ( *((_QWORD *)this + 35) )
    {
      v6 = *((_QWORD *)this + 34);
      v7 = (_QWORD *)v5[v6];
      do
      {
        v5[v6] = *v7;
        operator delete(v7);
        --*((_QWORD *)this + 35);
        v7 = (_QWORD *)v5[v6];
      }
      while ( v7 );
      v5 = (_QWORD *)*((_QWORD *)this + 38);
    }
    operator delete(v5);
    *(_OWORD *)((char *)this + 296) = 0;
  }
  v8 = (_QWORD *)*((_QWORD *)this + 32);
  if ( v8 )
  {
    if ( *((_QWORD *)this + 29) )
    {
      v9 = *((_QWORD *)this + 28);
      v10 = (_QWORD *)v8[v9];
      do
      {
        v8[v9] = *v10;
        operator delete(v10);
        --*((_QWORD *)this + 29);
        v10 = (_QWORD *)v8[v9];
      }
      while ( v10 );
      v8 = (_QWORD *)*((_QWORD *)this + 32);
    }
    operator delete(v8);
    *(_OWORD *)((char *)this + 248) = 0;
  }
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *>>>::destroy(
    (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > > *)this
  + 8,
    *((std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__node_pointer *)this
    + 25));
  v11 = (_QWORD *)*((_QWORD *)this + 23);
  if ( v11 )
  {
    if ( *((_QWORD *)this + 20) )
    {
      v12 = *((_QWORD *)this + 19);
      v13 = (_QWORD *)v11[v12];
      do
      {
        v11[v12] = *v13;
        operator delete(v13);
        --*((_QWORD *)this + 20);
        v13 = (_QWORD *)v11[v12];
      }
      while ( v13 );
      v11 = (_QWORD *)*((_QWORD *)this + 23);
    }
    operator delete(v11);
    *((_OWORD *)this + 11) = 0;
  }
  v14 = *((_QWORD *)this + 15);
  if ( v14 )
  {
    v15 = *((_QWORD *)this + 16);
    if ( v15 == v14 )
    {
      v17 = (void *)*((_QWORD *)this + 15);
    }
    else
    {
      do
      {
        v16 = *(volatile signed __int32 **)(v15 - 8);
        v15 -= 8;
        if ( v16 && !_InterlockedSub(v16 + 1, 1u) )
          operator delete((void *)v16);
      }
      while ( v14 != v15 );
      v17 = (void *)*((_QWORD *)this + 15);
    }
    *((_QWORD *)this + 16) = v14;
    operator delete(v17);
  }
  v18 = *((_QWORD *)this + 12);
  if ( v18 )
  {
    v19 = *((_QWORD *)this + 13);
    if ( v19 == v18 )
    {
      v21 = (void *)*((_QWORD *)this + 12);
    }
    else
    {
      do
      {
        v20 = *(volatile signed __int32 **)(v19 - 8);
        if ( v20 )
        {
          if ( !_InterlockedSub(v20 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
            if ( !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
          }
        }
        v19 -= 16;
      }
      while ( v18 != v19 );
      v21 = (void *)*((_QWORD *)this + 12);
    }
    *((_QWORD *)this + 13) = v18;
    operator delete(v21);
  }
  v22 = (void *)*((_QWORD *)this + 9);
  if ( v22 )
  {
    *((_QWORD *)this + 10) = v22;
    operator delete(v22);
  }
  v23 = *((_QWORD *)this + 6);
  if ( v23 )
  {
    v24 = *((_QWORD *)this + 7);
    if ( v24 == v23 )
    {
      v26 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v25 = *(volatile signed __int32 **)(v24 - 8);
        if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        v24 -= 16;
      }
      while ( v23 != v24 );
      v26 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v23;
    operator delete(v26);
  }
  v27 = *((_QWORD *)this + 3);
  if ( v27 )
  {
    v28 = *((_QWORD *)this + 4);
    if ( v28 == v27 )
    {
      v30 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v29 = *(volatile signed __int32 **)(v28 - 8);
        if ( v29 && !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        v28 -= 16;
      }
      while ( v27 != v28 );
      v30 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v27;
    operator delete(v30);
  }
  v31 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v31 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
  v32 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v32 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
}


// Address: 0x165fd70 | Name: _ZN3RBX9IkDragger14finishDraggingEv
void __fastcall RBX::IkDragger::finishDragging(RBX::IkDragger *this)
{
  _QWORD *v2; // r15
  _QWORD *v3; // r12
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  _QWORD *i; // rbx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r15
  _BYTE *v11; // rdi
  __int64 j; // r12
  volatile signed __int32 *v13; // r15
  const rbx::signals::connection *v14; // rbx
  const rbx::signals::connection *v15; // r15
  const rbx::signals::connection *k; // r15
  volatile signed __int32 *v17; // rdi
  __int64 v18; // r15
  __int64 m; // rbx
  volatile signed __int32 *v20; // rdi

  RBX::IkDragger::resetSolver(this);
  *((_QWORD *)this + 10) = *((_QWORD *)this + 9);
  v2 = (_QWORD *)*((_QWORD *)this + 6);
  v3 = (_QWORD *)*((_QWORD *)this + 7);
  if ( v2 != v3 )
  {
    do
    {
      v4 = (volatile signed __int32 *)v2[1];
      if ( v4 )
      {
        v5 = *((_DWORD *)v4 + 2);
        while ( v5 )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
          if ( v6 == v5 )
          {
            if ( *v2 )
              (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 560LL))(*v2, 1);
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
      v2 += 2;
    }
    while ( v2 != v3 );
    v2 = (_QWORD *)*((_QWORD *)this + 6);
    for ( i = (_QWORD *)*((_QWORD *)this + 7); v2 != i; i -= 2 )
    {
      v8 = (volatile signed __int32 *)*(i - 1);
      if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *((_QWORD *)this + 7) = v2;
  v9 = *((_QWORD *)this + 12);
  v10 = *((_QWORD *)this + 13);
  if ( v9 != v10 )
  {
    do
    {
      v11 = *(_BYTE **)v9;
      if ( *(_QWORD *)(*(_QWORD *)v9 + 88LL) )
      {
        v11[57] = 0;
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 88LL))(v11);
      }
      v9 += 16;
    }
    while ( v10 != v9 );
    v9 = *((_QWORD *)this + 12);
    for ( j = *((_QWORD *)this + 13); v9 != j; j -= 16 )
    {
      v13 = *(volatile signed __int32 **)(j - 8);
      if ( v13 )
      {
        if ( !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
    }
  }
  *((_QWORD *)this + 13) = v9;
  v14 = (const rbx::signals::connection *)*((_QWORD *)this + 15);
  v15 = (const rbx::signals::connection *)*((_QWORD *)this + 16);
  if ( v14 != v15 )
  {
    do
      rbx::signals::connection::disconnect(v14++);
    while ( v15 != v14 );
    v14 = (const rbx::signals::connection *)*((_QWORD *)this + 15);
    for ( k = (const rbx::signals::connection *)*((_QWORD *)this + 16); v14 != k; --k )
    {
      v17 = (volatile signed __int32 *)&k[-1].weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
      if ( v17 && !_InterlockedSub(v17 + 1, 1u) )
        operator delete((void *)v17);
    }
  }
  *((_QWORD *)this + 16) = v14;
  v18 = *((_QWORD *)this + 3);
  for ( m = *((_QWORD *)this + 4); v18 != m; m -= 16 )
  {
    v20 = *(volatile signed __int32 **)(m - 8);
    if ( v20 && !_InterlockedSub(v20 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
  }
  *((_QWORD *)this + 4) = v18;
  *((_WORD *)this + 180) = 0;
  *((_BYTE *)this + 362) = 0;
  *((_DWORD *)this + 91) = 0;
}


// Address: 0x165ffe0 | Name: _ZN3RBX9IkDragger6moveToERKN3G3D15CoordinateFrameEffNS_20IkDragCollisionsModeE
RBX::CoordinateFrame *__fastcall RBX::IkDragger::moveTo(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Solver::Constraint **this,
        const RBX::CoordinateFrame *target,
        float translateStiffness,
        float rotateStiffness,
        RBX::IkDragCollisionsMode collisionsMode)
{
  bool v8; // al
  bool v9; // r15
  bool v10; // r13
  RBX::Primitive **v11; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  float v15; // xmm1_4
  bool value; // al
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // xmm1_4
  float v20; // xmm1_4
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  float v24; // xmm3_4
  __int64 v25; // rax
  float v26; // xmm0_4
  RBX::Solver::Constraint *v27; // rax
  _QWORD *v28; // rbx
  RBX::ContactManager *v29; // r15
  RBX::Assembly *v30; // rbp
  RBX::Primitive *AssemblyPrimitive; // rax
  const RBX::CoordinateFrame *v32; // rax
  __int128 v33; // xmm1
  __int128 v34; // xmm2
  float v35; // xmm0_4
  __m128 v36; // xmm3
  float v37; // xmm0_4
  __int128 v38; // xmm1
  G3D::Matrix3 v41; // [rsp+8h] [rbp-100h] BYREF
  _BYTE v42[48]; // [rsp+30h] [rbp-D8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+60h] [rbp-A8h] BYREF
  double v44; // [rsp+84h] [rbp-84h] BYREF
  float v45; // [rsp+8Ch] [rbp-7Ch]
  RBX::Primitive *v46; // [rsp+98h] [rbp-70h]
  G3D::Matrix3 v47[2]; // [rsp+A0h] [rbp-68h] BYREF

  RBX::IkDragger::rebuildIfDirty((RBX::IkDragger *)this, collisionsMode);
  v8 = __isnanf(translateStiffness) == 0;
  if ( !*this
    || (v9 = v8 && translateStiffness > 0.0) && !*(this + 1)
    || (v10 = v8 && rotateStiffness > 0.0) && !*(this + 2)
    || (v11 = (RBX::Primitive **)*(this + 9), v11 == (RBX::Primitive **)*(this + 10)) )
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  else
  {
    v46 = *v11;
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(v46);
    v13 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v14 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v47[0].elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&v47[0].elt[1][1] = v13;
    *(_OWORD *)&v47[0].elt[2][2] = v14;
    if ( v9 )
    {
      v15 = fminf(1.0, fmaxf(0.0, translateStiffness));
      value = stru_2AABD38.value;
      if ( stru_2AABD38.value )
        v15 = (float)(1.0 / v15) + -1.0;
      (*(this + 1))->positionStiffness = v15;
      v17 = (__int64)*(this + 1);
      _mm_storel_ps((double *)(v17 + 56), (__m128)0LL);
      *(_DWORD *)(v17 + 64) = 0;
      v18 = (__int64)*(this + 1);
      *(float *)(v18 + 76) = target->translation.z;
      *(_QWORD *)(v18 + 68) = *(_QWORD *)&target->translation.x;
      if ( *(this + 7) != *(this + 6) )
      {
        v19 = 0;
        if ( !value )
          v19 = 1065353216;
        LODWORD((*(this + 2))->positionStiffness) = v19;
        RBX::IkDragger::addConstraint((RBX::IkDragger *)this, *(this + 2));
      }
      RBX::IkDragger::addConstraint((RBX::IkDragger *)this, *(this + 1));
    }
    if ( v10 )
    {
      v20 = fminf(1.0, fmaxf(0.0, rotateStiffness));
      if ( stru_2AABD38.value )
        v20 = (float)(1.0 / v20) + -1.0;
      (*(this + 2))->positionStiffness = v20;
      v21 = (__int64)*(this + 2);
      *(_QWORD *)(v21 + 56) = 1065353216;
      *(_DWORD *)(v21 + 64) = 0;
      v22 = (__int64)*(this + 2);
      *(_QWORD *)(v22 + 68) = 0x3F80000000000000LL;
      *(_DWORD *)(v22 + 76) = 0;
      v23 = (__int64)*(this + 2);
      v24 = (float)(target->rotation.elt[2][2] * 0.0)
          + (float)((float)(target->rotation.elt[2][1] * 0.0) + target->rotation.elt[2][0]);
      _mm_storel_ps(
        (double *)(v23 + 80),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(target->rotation.elt[0][2]), (__m128)LODWORD(target->rotation.elt[1][2])),
            (__m128)0LL),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(target->rotation.elt[0][1]), (__m128)LODWORD(target->rotation.elt[1][1])),
              (__m128)0LL),
            _mm_unpacklo_ps((__m128)LODWORD(target->rotation.elt[0][0]), (__m128)LODWORD(target->rotation.elt[1][0])))));
      *(float *)(v23 + 88) = v24;
      v25 = (__int64)*(this + 2);
      v26 = (float)(0.0 * target->rotation.elt[2][2])
          + (float)((float)(target->rotation.elt[2][0] * 0.0) + target->rotation.elt[2][1]);
      _mm_storel_ps(
        (double *)(v25 + 92),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(target->rotation.elt[0][2]), (__m128)LODWORD(target->rotation.elt[1][2])),
            (__m128)0LL),
          _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(target->rotation.elt[0][1]), (__m128)LODWORD(target->rotation.elt[1][1])),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(target->rotation.elt[0][0]), (__m128)LODWORD(target->rotation.elt[1][0])),
              (__m128)0LL))));
      *(float *)(v25 + 100) = v26;
      RBX::IkDragger::addConstraint((RBX::IkDragger *)this, *(this + 2));
    }
    RBX::IkDragger::solve((RBX::IkDragger *)this, collisionsMode);
    if ( v9 )
      RBX::IkDragger::removeConstraint((RBX::IkDragger *)this, *(this + 1));
    if ( v10 )
      RBX::IkDragger::removeConstraint((RBX::IkDragger *)this, *(this + 2));
    v27 = *(this + 9);
    if ( v27 != *(this + 10) )
    {
      if ( *(this + 35) )
      {
        v28 = (_QWORD *)*((_QWORD *)&(*(this + 38))->_vptr$InteractingPair + (_QWORD)*(this + 34));
        if ( v28 )
        {
          v29 = *(RBX::ContactManager **)(*((_QWORD *)v27->_vptr$InteractingPair + 17) + 784LL);
          do
          {
            v30 = (RBX::Assembly *)v28[2];
            RBX::ContactManager::onAssemblyMovedFromStep(v29, v30);
            AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v30);
            RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::notifyPrimitivesMoved(void)::$_0>(AssemblyPrimitive);
            v28 = (_QWORD *)*v28;
          }
          while ( v28 );
        }
      }
    }
    v32 = RBX::Primitive::getCoordinateFrame(v46);
    v33 = *(_OWORD *)&v32->rotation.elt[1][1];
    v34 = *(_OWORD *)&v32->rotation.elt[2][2];
    *(_OWORD *)v42 = *(_OWORD *)&v32->rotation.elt[0][0];
    *(_OWORD *)&v42[16] = v33;
    *(_OWORD *)&v42[32] = v34;
    *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
    rkMatrix.elt[2][2] = 1.0;
    _mm_storel_ps(&v44, (__m128)0LL);
    v45 = 0.0;
    G3D::Matrix3::transpose(&v41, v47);
    rkMatrix = v41;
    G3D::Matrix3::operator-(&v41, &rkMatrix);
    v35 = (float)(v47[1].elt[0][2] * v41.elt[2][2])
        + (float)((float)(v47[1].elt[0][1] * v41.elt[2][1]) + (float)(v47[1].elt[0][0] * v41.elt[2][0]));
    _mm_storel_ps(
      &v44,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v47[1].elt[0][2]), (__m128)LODWORD(v47[1].elt[0][2]), 224),
          _mm_unpacklo_ps((__m128)LODWORD(v41.elt[0][2]), (__m128)LODWORD(v41.elt[1][2]))),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(v47[1].elt[0][1]), (__m128)LODWORD(v47[1].elt[0][1]), 224),
            _mm_unpacklo_ps((__m128)LODWORD(v41.elt[0][1]), (__m128)LODWORD(v41.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(v47[1].elt[0][0]), (__m128)LODWORD(v47[1].elt[0][0]), 224),
            _mm_unpacklo_ps((__m128)LODWORD(v41.elt[0][0]), (__m128)LODWORD(v41.elt[1][0]))))));
    v45 = v35;
    G3D::Matrix3::operator*(&v41, (const G3D::Matrix3 *)v42, &rkMatrix);
    v36 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v42[36],
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v45), (__m128)LODWORD(v45), 224),
                _mm_unpacklo_ps((__m128)*(unsigned int *)&v42[8], (__m128)*(unsigned int *)&v42[20])),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)HIDWORD(v44), (__m128)HIDWORD(v44), 224),
                  _mm_unpacklo_ps((__m128)*(unsigned int *)&v42[4], (__m128)*(unsigned int *)&v42[16])),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v44), (__m128)LODWORD(v44), 224),
                  _mm_unpacklo_ps((__m128)*(unsigned int *)v42, (__m128)*(unsigned int *)&v42[12])))));
    v37 = (float)((float)(v45 * *(float *)&v42[32])
                + (float)((float)(*((float *)&v44 + 1) * *(float *)&v42[28])
                        + (float)(*(float *)&v44 * *(float *)&v42[24])))
        + *(float *)&v42[44];
    retstr->rotation.elt[2][2] = v41.elt[2][2];
    v38 = *(_OWORD *)&v41.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v41.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v38;
    _mm_storel_ps((double *)&retstr->translation.x, v36);
    retstr->translation.z = v37;
  }
  return retstr;
}


// Address: 0x1660560 | Name: _ZN3RBX9IkDragger14rebuildIfDirtyENS_20IkDragCollisionsModeE
void __fastcall RBX::IkDragger::rebuildIfDirty(RBX::IkDragger *this, RBX::IkDragCollisionsMode collisionsMode)
{
  char *v2; // rbx
  char *v3; // rbp
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  __int64 **v6; // rbp
  void *ptr; // [rsp+8h] [rbp-30h] BYREF
  char *v8; // [rsp+10h] [rbp-28h]

  if ( *((_BYTE *)this + 361) )
  {
LABEL_2:
    std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
      (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&ptr,
      (RBX::IkDragger *)((char *)this + 24));
    RBX::IkDragger::startDragging(
      this,
      (const std::vector<boost::weak_ptr<RBX::PartInstance>> *)&ptr,
      *((RBX::IkDragMultiSelectMode *)this + 91),
      collisionsMode,
      *((RBX::IkDragAnchorMode *)this + 92));
    v2 = (char *)ptr;
    if ( ptr )
    {
      v3 = v8;
      if ( v8 == ptr )
      {
        v5 = ptr;
      }
      else
      {
        do
        {
          v4 = (volatile signed __int32 *)*((_QWORD *)v3 - 1);
          if ( v4 )
          {
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          v3 -= 16;
        }
        while ( v2 != v3 );
        v5 = ptr;
      }
      v8 = v2;
      operator delete(v5);
    }
  }
  else if ( *((_QWORD *)this + 41) )
  {
    v6 = *(__int64 ***)(*((_QWORD *)this + 44) + 8LL * *((_QWORD *)this + 40));
    if ( v6 )
    {
      do
      {
        if ( RBX::Assembly::getPrimitiveAssembly((RBX::Primitive *)v6[2]) != (RBX::Assembly *)v6[3] )
        {
          *((_BYTE *)this + 361) = 1;
          goto LABEL_2;
        }
        v6 = (__int64 **)*v6;
      }
      while ( v6 );
      if ( *((_BYTE *)this + 361) )
        goto LABEL_2;
    }
  }
}


// Address: 0x16606c0 | Name: _ZN3RBX9IkDragger13addConstraintEPNS_6Solver10ConstraintE
void __fastcall RBX::IkDragger::addConstraint(RBX::IkDragger *this, RBX::Solver::Constraint *constraint)
{
  unsigned __int64 v2; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *> *v3; // rbx
  std::__tree_node_base<void *> **p_left; // r13
  unsigned __int64 left; // rax
  _QWORD *v6; // rax
  std::__tree_node_base<void *> *v7; // rax
  __int64 v8; // rcx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 64LL))(*(_QWORD *)this);
  v3 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    p_left = (std::__tree_node_base<void *> **)((char *)this + 200);
    while ( 1 )
    {
      left = (unsigned __int64)v3[4].__left_;
      if ( v2 >= left )
      {
        if ( left >= v2 || (p_left = &v3[1].__left_, (v6 = &v3[1].__left_->__left_) == 0) )
        {
          if ( !*p_left )
            goto LABEL_13;
          return;
        }
      }
      else
      {
        v6 = &v3->__left_->__left_;
        p_left = &v3->__left_;
        if ( !v3->__left_ )
          goto LABEL_12;
      }
      v3 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v6;
    }
  }
  v3 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)((char *)this + 200);
LABEL_12:
  p_left = &v3->__left_;
  if ( !v3->__left_ )
  {
LABEL_13:
    v7 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v7[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v2;
    v7[1].__right_ = (std::__tree_node_base<void *>::pointer)constraint;
    *(_OWORD *)&v7->__left_ = 0;
    v7->__parent_ = v3;
    *p_left = v7;
    v8 = **((_QWORD **)this + 24);
    if ( v8 )
    {
      *((_QWORD *)this + 24) = v8;
      v7 = *p_left;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 25),
      v7);
    ++*((_QWORD *)this + 26);
  }
}


// Address: 0x16607a0 | Name: _ZN3RBX9IkDragger5solveENS_20IkDragCollisionsModeE
void __fastcall RBX::IkDragger::solve(RBX::IkDragger *this, RBX::IkDragCollisionsMode collisionsMode)
{
  __int64 v3; // rdi
  RBX::Primitive **v4; // rbp
  RBX::Primitive **v5; // r15
  int v6; // ebx
  RBX::World *v7; // r14
  RBX::Primitive **i; // rbp
  int j; // ebp
  void *ptr[2]; // [rsp+10h] [rbp-48h] BYREF
  __int64 v11; // [rsp+20h] [rbp-38h]

  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    v4 = (RBX::Primitive **)*((_QWORD *)this + 9);
    v5 = (RBX::Primitive **)*((_QWORD *)this + 10);
    if ( v4 != v5 )
    {
      v6 = dword_285E498;
      if ( collisionsMode )
      {
        v7 = (RBX::World *)*((_QWORD *)*v4 + 17);
        RBX::World::ticklePrimitive(v7, *v4, 0);
        for ( i = v4 + 1; v5 != i; ++i )
          RBX::World::ticklePrimitive(v7, *i, 0);
        if ( v6 > 0 )
        {
          do
          {
            if ( collisionsMode == RBX::IkDragCollisionsMode::IncludeContactedMechanisms )
              RBX::IkDragger::expandSimulationSetByContacts(this);
            RBX::World::stepIk(
              v7,
              (const boost::unordered::unordered_set<RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>,std::allocator<RBX::Solver::SolverRigidBody *> > *)this
            + 3,
              (const RBX::Solver::SolverOrderedMap<unsigned long,RBX::Solver::Constraint *>::Type *)this + 8);
            --v6;
          }
          while ( v6 );
        }
      }
      else
      {
        *(_OWORD *)ptr = 0;
        v11 = 0;
        if ( dword_285E498 > 0 )
        {
          for ( j = 1; ; ++j )
          {
            (*(void (__fastcall **)(__int64, void **, char *, char *, double))(*(_QWORD *)v3 + 80LL))(
              v3,
              ptr,
              (char *)this + 144,
              (char *)this + 192,
              0.0);
            if ( j >= v6 )
              break;
            v3 = *(_QWORD *)this;
          }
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


// Address: 0x16608f0 | Name: _ZN3RBX9IkDragger16removeConstraintEPNS_6Solver10ConstraintE
void __fastcall RBX::IkDragger::removeConstraint(RBX::IkDragger *this, RBX::Solver::Constraint *constraint)
{
  std::__tree_node_base<void *> *v3; // rdi
  uint64_t uid; // rcx
  std::__tree_node_base<void *> *v5; // rbx
  std::__tree_node_base<void *> *v6; // rsi
  _QWORD *p_left; // rdx
  _QWORD *v8; // rcx
  __int64 p_parent; // rdx
  bool v10; // zf

  v3 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    uid = constraint->uid;
    v5 = (std::__tree_node_base<void *> *)((char *)this + 200);
    v6 = v3;
    do
    {
      if ( v6[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid )
        v5 = v6;
      v6 = (std::__tree_node_base<void *> *)*((_QWORD *)&v6->__left_
                                            + (v6[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid));
    }
    while ( v6 );
    if ( v5 != (std::__tree_node_base<void *> *)((char *)this + 200)
      && (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)uid >= v5[1].__left_ )
    {
      p_left = &v5->__right_->__left_;
      if ( p_left )
      {
        do
        {
          v8 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v8 = &v5->__parent_->__left_;
        if ( (std::__tree_node_base<void *> *)*v8 != v5 )
        {
          p_parent = (__int64)&v5->__parent_;
          do
          {
            v8 = *(_QWORD **)(*(_QWORD *)p_parent + 16LL);
            v10 = *v8 == *(_QWORD *)p_parent;
            p_parent = *(_QWORD *)p_parent + 16LL;
          }
          while ( !v10 );
        }
      }
      if ( *((std::__tree_node_base<void *> **)this + 24) == v5 )
        *((_QWORD *)this + 24) = v8;
      --*((_QWORD *)this + 26);
      std::__tree_remove<std::__tree_node_base<void *> *>(v3, v5);
      operator delete(v5);
    }
  }
}


// Address: 0x16609b0 | Name: _ZN3RBX9IkDragger21notifyPrimitivesMovedEv
void __fastcall RBX::IkDragger::notifyPrimitivesMoved(RBX::IkDragger *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  RBX::ContactManager *v3; // r14
  RBX::Assembly *v4; // r15
  RBX::Primitive *AssemblyPrimitive; // rax

  v1 = *((_QWORD *)this + 9);
  if ( v1 != *((_QWORD *)this + 10) )
  {
    if ( *((_QWORD *)this + 35) )
    {
      v2 = *(_QWORD **)(*((_QWORD *)this + 38) + 8LL * *((_QWORD *)this + 34));
      if ( v2 )
      {
        v3 = *(RBX::ContactManager **)(*(_QWORD *)(*(_QWORD *)v1 + 136LL) + 784LL);
        do
        {
          v4 = (RBX::Assembly *)v2[2];
          RBX::ContactManager::onAssemblyMovedFromStep(v3, v4);
          AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v4);
          RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::notifyPrimitivesMoved(void)::$_0>(AssemblyPrimitive);
          v2 = (_QWORD *)*v2;
        }
        while ( v2 );
      }
    }
  }
}


// Address: 0x1660a30 | Name: _ZN3RBX9IkDragger9translateERKN3G3D7Vector3ES4_NS_20IkDragCollisionsModeE
RBX::CoordinateFrame *__fastcall RBX::IkDragger::translate(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::IkDragger *this,
        const RBX::Vector3 *worldCenter,
        const RBX::Vector3 *worldTranslation,
        RBX::IkDragCollisionsMode collisionsMode)
{
  const RBX::Primitive **v9; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  bool value; // al
  _DWORD *v14; // rsi
  __int64 v15; // rcx
  __m128 si128; // xmm2
  __m128 v17; // xmm0
  __m128 v18; // xmm5
  float v19; // xmm1_4
  __int64 v20; // rcx
  RBX::Solver::Constraint *v21; // rsi
  int v22; // xmm0_4
  const RBX::Primitive **v23; // rax
  _QWORD *v24; // rbp
  RBX::ContactManager *v25; // r15
  RBX::Assembly *v26; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax
  const RBX::CoordinateFrame *v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm2
  __m128 v31; // xmm3
  __m128 v32; // xmm4
  float v33; // xmm0_4
  __m128 v34; // xmm3
  __m128 v35; // xmm4
  float v36; // xmm0_4
  __int128 v37; // xmm1
  G3D::Matrix3 v39; // [rsp+8h] [rbp-120h] BYREF
  float v40; // [rsp+2Ch] [rbp-FCh]
  _BYTE v41[48]; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v42[48]; // [rsp+60h] [rbp-C8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+90h] [rbp-98h] BYREF
  double v44; // [rsp+B4h] [rbp-74h] BYREF
  float v45; // [rsp+BCh] [rbp-6Ch]
  __m128 v46; // [rsp+C0h] [rbp-68h] BYREF
  __m128 z_low; // [rsp+D0h] [rbp-58h]
  __m128 v48; // [rsp+E0h] [rbp-48h]

  RBX::IkDragger::rebuildIfDirty(this, collisionsMode);
  if ( *(_QWORD *)this
    && *((_QWORD *)this + 1)
    && (v9 = (const RBX::Primitive **)*((_QWORD *)this + 9), v9 != *((const RBX::Primitive ***)this + 10)) )
  {
    v46 = (__m128)*(unsigned __int64 *)&worldCenter->x;
    z_low = (__m128)LODWORD(worldCenter->z);
    v48 = _mm_add_ps((__m128)*(unsigned __int64 *)&worldTranslation->x, v46);
    v40 = worldTranslation->z + z_low.m128_f32[0];
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(*v9);
    v11 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v12 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&v42[32] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v42[16] = v12;
    *(_OWORD *)v42 = v11;
    value = stru_2AABD38.value;
    v14 = &unk_285E4A8;
    if ( stru_2AABD38.value )
      v14 = &unk_285E4AC;
    *(_DWORD *)(*((_QWORD *)this + 1) + 52LL) = *v14;
    v15 = *((_QWORD *)this + 1);
    si128 = (__m128)_mm_load_si128((const __m128i *)&v46);
    v17 = (__m128)_mm_shuffle_epi32((__m128i)si128, 229);
    v17.m128_f32[0] = v17.m128_f32[0] - *(float *)&v42[40];
    v18 = z_low;
    v18.m128_f32[0] = z_low.m128_f32[0] - *(float *)&v42[44];
    si128.m128_f32[0] = si128.m128_f32[0] - *(float *)&v42[36];
    v19 = (float)((float)(z_low.m128_f32[0] - *(float *)&v42[44]) * *(float *)&v42[32])
        + (float)((float)(v17.m128_f32[0] * *(float *)&v42[20]) + (float)(si128.m128_f32[0] * *(float *)&v42[8]));
    _mm_storel_ps(
      (double *)(v15 + 56),
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), (__m128)*(unsigned __int64 *)&v42[24]),
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&v42[12]),
          _mm_mul_ps(_mm_shuffle_ps(si128, si128, 224), *(__m128 *)v42))));
    *(float *)(v15 + 64) = v19;
    v20 = *((_QWORD *)this + 1);
    _mm_storel_ps((double *)(v20 + 68), v48);
    *(float *)(v20 + 76) = v40;
    if ( *((_QWORD *)this + 7) == *((_QWORD *)this + 6) )
    {
      RBX::IkDragger::addConstraint(this, *((RBX::Solver::Constraint **)this + 1));
      RBX::IkDragger::solve(this, collisionsMode);
      v21 = (RBX::Solver::Constraint *)*((_QWORD *)this + 1);
    }
    else
    {
      v22 = 0;
      if ( !value )
        v22 = 1065353216;
      *(_DWORD *)(*((_QWORD *)this + 2) + 52LL) = v22;
      RBX::IkDragger::addConstraint(this, *((RBX::Solver::Constraint **)this + 2));
      RBX::IkDragger::addConstraint(this, *((RBX::Solver::Constraint **)this + 1));
      RBX::IkDragger::solve(this, collisionsMode);
      RBX::IkDragger::removeConstraint(this, *((RBX::Solver::Constraint **)this + 1));
      v21 = (RBX::Solver::Constraint *)*((_QWORD *)this + 2);
    }
    RBX::IkDragger::removeConstraint(this, v21);
    v23 = (const RBX::Primitive **)*((_QWORD *)this + 9);
    if ( v23 != *((const RBX::Primitive ***)this + 10) )
    {
      if ( *((_QWORD *)this + 35) )
      {
        v24 = *(_QWORD **)(*((_QWORD *)this + 38) + 8LL * *((_QWORD *)this + 34));
        if ( v24 )
        {
          v25 = *(RBX::ContactManager **)(*((_QWORD *)*v23 + 17) + 784LL);
          do
          {
            v26 = (RBX::Assembly *)v24[2];
            RBX::ContactManager::onAssemblyMovedFromStep(v25, v26);
            AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v26);
            RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::notifyPrimitivesMoved(void)::$_0>(AssemblyPrimitive);
            v24 = (_QWORD *)*v24;
          }
          while ( v24 );
          v23 = (const RBX::Primitive **)*((_QWORD *)this + 9);
        }
      }
    }
    v28 = RBX::Primitive::getCoordinateFrame(*v23);
    v29 = *(_OWORD *)&v28->rotation.elt[1][1];
    v30 = *(_OWORD *)&v28->rotation.elt[2][2];
    *(_OWORD *)v41 = *(_OWORD *)&v28->rotation.elt[0][0];
    *(_OWORD *)&v41[16] = v29;
    *(_OWORD *)&v41[32] = v30;
    *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
    rkMatrix.elt[2][2] = 1.0;
    _mm_storel_ps(&v44, (__m128)0LL);
    v45 = 0.0;
    G3D::Matrix3::transpose(&v39, (const G3D::Matrix3 *)v42);
    rkMatrix = v39;
    G3D::Matrix3::operator-(&v39, &rkMatrix);
    v31 = (__m128)LODWORD(v39.elt[0][2]);
    v31.m128_f32[0] = (float)(v39.elt[0][2] * *(float *)&v42[44])
                    + (float)((float)(v39.elt[0][1] * *(float *)&v42[40]) + (float)(v39.elt[0][0] * *(float *)&v42[36]));
    v32 = (__m128)LODWORD(v39.elt[1][2]);
    v32.m128_f32[0] = (float)(v39.elt[1][2] * *(float *)&v42[44])
                    + (float)((float)(v39.elt[1][1] * *(float *)&v42[40]) + (float)(v39.elt[1][0] * *(float *)&v42[36]));
    v33 = (float)(*(float *)&v42[44] * v39.elt[2][2])
        + (float)((float)(*(float *)&v42[40] * v39.elt[2][1]) + (float)(*(float *)&v42[36] * v39.elt[2][0]));
    _mm_storel_ps(&v44, _mm_unpacklo_ps(v31, v32));
    v45 = v33;
    G3D::Matrix3::operator*(&v39, (const G3D::Matrix3 *)v41, &rkMatrix);
    v34 = (__m128)*(unsigned int *)&v41[8];
    v34.m128_f32[0] = (float)((float)(*(float *)&v41[8] * v45)
                            + (float)((float)(*(float *)&v41[4] * *((float *)&v44 + 1))
                                    + (float)(*(float *)v41 * *(float *)&v44)))
                    + *(float *)&v41[36];
    v35 = (__m128)*(unsigned int *)&v41[20];
    v35.m128_f32[0] = (float)((float)(*(float *)&v41[20] * v45)
                            + (float)((float)(*(float *)&v41[16] * *((float *)&v44 + 1))
                                    + (float)(*(float *)&v41[12] * *(float *)&v44)))
                    + *(float *)&v41[40];
    v36 = (float)((float)(v45 * *(float *)&v41[32])
                + (float)((float)(*((float *)&v44 + 1) * *(float *)&v41[28])
                        + (float)(*(float *)&v44 * *(float *)&v41[24])))
        + *(float *)&v41[44];
    retstr->rotation.elt[2][2] = v39.elt[2][2];
    v37 = *(_OWORD *)&v39.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v39.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v37;
    _mm_storel_ps((double *)&retstr->translation.x, _mm_unpacklo_ps(v34, v35));
    retstr->translation.z = v36;
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x1660ef0 | Name: _ZN3RBX9IkDragger6rotateERKN3G3D7Matrix3ENS_20IkDragCollisionsModeE
RBX::CoordinateFrame *__fastcall RBX::IkDragger::rotate(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::IkDragger *this,
        const RBX::Matrix3 *worldRotation,
        RBX::IkDragCollisionsMode collisionsMode)
{
  const RBX::Primitive **v6; // rax
  const RBX::Primitive *v7; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rax
  __int64 v12; // rax
  __m128 v13; // xmm2
  __int64 v14; // rax
  __int64 v15; // rax
  _DWORD *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rbx
  RBX::ContactManager *v19; // r12
  RBX::Assembly *v20; // rbp
  RBX::Primitive *AssemblyPrimitive; // rax
  const RBX::CoordinateFrame *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm2
  float v25; // xmm0_4
  __m128 v26; // xmm3
  float v27; // xmm0_4
  __int128 v28; // xmm1
  __int128 v30; // [rsp+0h] [rbp-108h] BYREF
  __int128 v31; // [rsp+10h] [rbp-F8h]
  float v32[6]; // [rsp+20h] [rbp-E8h]
  G3D::Matrix3 v33; // [rsp+38h] [rbp-D0h] BYREF
  float v34; // [rsp+5Ch] [rbp-ACh]
  G3D::Matrix3 v35; // [rsp+60h] [rbp-A8h] BYREF
  double v36; // [rsp+84h] [rbp-84h] BYREF
  float v37; // [rsp+8Ch] [rbp-7Ch]
  _BYTE rkMatrix[48]; // [rsp+90h] [rbp-78h] BYREF
  __m128 v39; // [rsp+C0h] [rbp-48h]

  RBX::IkDragger::rebuildIfDirty(this, collisionsMode);
  if ( *(_QWORD *)this
    && *((_QWORD *)this + 2)
    && (v6 = (const RBX::Primitive **)*((_QWORD *)this + 9), v6 != *((const RBX::Primitive ***)this + 10)) )
  {
    v7 = *v6;
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(*v6);
    v9 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v10 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&rkMatrix[32] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&rkMatrix[16] = v10;
    *(_OWORD *)rkMatrix = v9;
    v11 = *((_QWORD *)this + 2);
    *(_QWORD *)(v11 + 56) = 0x3F80000000000000LL;
    *(_DWORD *)(v11 + 64) = 0;
    v12 = *((_QWORD *)this + 2);
    *(_QWORD *)(v12 + 68) = 1065353216;
    *(_DWORD *)(v12 + 76) = 0;
    G3D::Matrix3::operator*((G3D::Matrix3 *)&v30, worldRotation, (const G3D::Matrix3 *)rkMatrix);
    v39 = _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD2(v30), (__m128)DWORD1(v31)), (__m128)0LL),
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)DWORD1(v30), (__m128)(unsigned int)v31),
              _mm_mul_ps(_mm_unpacklo_ps((__m128)(unsigned int)v30, (__m128)HIDWORD(v30)), (__m128)0LL)));
    v34 = (float)(v32[0] * 0.0) + (float)((float)(*((float *)&v31 + 2) * 0.0) + *((float *)&v31 + 3));
    G3D::Matrix3::operator*((G3D::Matrix3 *)&v30, worldRotation, (const G3D::Matrix3 *)rkMatrix);
    v13 = _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD2(v30), (__m128)DWORD1(v31)), (__m128)0LL),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)DWORD1(v30), (__m128)(unsigned int)v31), (__m128)0LL),
              _mm_unpacklo_ps((__m128)(unsigned int)v30, (__m128)HIDWORD(v30))));
    *(float *)&v10 = (float)(0.0 * v32[0]) + (float)((float)(*((float *)&v31 + 3) * 0.0) + *((float *)&v31 + 2));
    v14 = *((_QWORD *)this + 2);
    _mm_storel_ps((double *)(v14 + 80), v39);
    *(float *)(v14 + 88) = v34;
    v15 = *((_QWORD *)this + 2);
    _mm_storel_ps((double *)(v15 + 92), v13);
    *(_DWORD *)(v15 + 100) = v10;
    v16 = &unk_285E4AC;
    if ( !stru_2AABD38.value )
      v16 = &unk_285E4A8;
    *(_DWORD *)(*((_QWORD *)this + 2) + 52LL) = *v16;
    RBX::IkDragger::addConstraint(this, *((RBX::Solver::Constraint **)this + 2));
    RBX::IkDragger::solve(this, collisionsMode);
    RBX::IkDragger::removeConstraint(this, *((RBX::Solver::Constraint **)this + 2));
    v17 = *((_QWORD *)this + 9);
    if ( v17 != *((_QWORD *)this + 10) )
    {
      if ( *((_QWORD *)this + 35) )
      {
        v18 = *(_QWORD **)(*((_QWORD *)this + 38) + 8LL * *((_QWORD *)this + 34));
        if ( v18 )
        {
          v19 = *(RBX::ContactManager **)(*(_QWORD *)(*(_QWORD *)v17 + 136LL) + 784LL);
          do
          {
            v20 = (RBX::Assembly *)v18[2];
            RBX::ContactManager::onAssemblyMovedFromStep(v19, v20);
            AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v20);
            RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::notifyPrimitivesMoved(void)::$_0>(AssemblyPrimitive);
            v18 = (_QWORD *)*v18;
          }
          while ( v18 );
        }
      }
    }
    v22 = RBX::Primitive::getCoordinateFrame(v7);
    v23 = *(_OWORD *)&v22->rotation.elt[1][1];
    v24 = *(_OWORD *)&v22->rotation.elt[2][2];
    v30 = *(_OWORD *)&v22->rotation.elt[0][0];
    v31 = v23;
    *(_OWORD *)v32 = v24;
    *(_OWORD *)&v35.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v35.elt[1][1] = 0x3F800000u;
    v35.elt[2][2] = 1.0;
    _mm_storel_ps(&v36, (__m128)0LL);
    v37 = 0.0;
    G3D::Matrix3::transpose(&v33, (const G3D::Matrix3 *)rkMatrix);
    v35 = v33;
    G3D::Matrix3::operator-(&v33, &v35);
    v25 = (float)(*(float *)&rkMatrix[44] * v33.elt[2][2])
        + (float)((float)(*(float *)&rkMatrix[40] * v33.elt[2][1]) + (float)(*(float *)&rkMatrix[36] * v33.elt[2][0]));
    _mm_storel_ps(
      &v36,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)*(unsigned int *)&rkMatrix[44], (__m128)*(unsigned int *)&rkMatrix[44], 224),
          _mm_unpacklo_ps((__m128)LODWORD(v33.elt[0][2]), (__m128)LODWORD(v33.elt[1][2]))),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)*(unsigned int *)&rkMatrix[40], (__m128)*(unsigned int *)&rkMatrix[40], 224),
            _mm_unpacklo_ps((__m128)LODWORD(v33.elt[0][1]), (__m128)LODWORD(v33.elt[1][1]))),
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)*(unsigned int *)&rkMatrix[36], (__m128)*(unsigned int *)&rkMatrix[36], 224),
            _mm_unpacklo_ps((__m128)LODWORD(v33.elt[0][0]), (__m128)LODWORD(v33.elt[1][0]))))));
    v37 = v25;
    G3D::Matrix3::operator*(&v33, (const G3D::Matrix3 *)&v30, &v35);
    v26 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v32[1],
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v37), (__m128)LODWORD(v37), 224),
                _mm_unpacklo_ps((__m128)DWORD2(v30), (__m128)DWORD1(v31))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)HIDWORD(v36), (__m128)HIDWORD(v36), 224),
                  _mm_unpacklo_ps((__m128)DWORD1(v30), (__m128)(unsigned int)v31)),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v36), (__m128)LODWORD(v36), 224),
                  _mm_unpacklo_ps((__m128)(unsigned int)v30, (__m128)HIDWORD(v30))))));
    v27 = (float)((float)(v37 * v32[0])
                + (float)((float)(*((float *)&v36 + 1) * *((float *)&v31 + 3))
                        + (float)(*(float *)&v36 * *((float *)&v31 + 2))))
        + v32[3];
    retstr->rotation.elt[2][2] = v33.elt[2][2];
    v28 = *(_OWORD *)&v33.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v33.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v28;
    _mm_storel_ps((double *)&retstr->translation.x, v26);
    retstr->translation.z = v27;
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x1661390 | Name: _ZN3RBX9IkDragger5scaleENS_20IkDragCollisionsModeE
RBX::CoordinateFrame *__fastcall RBX::IkDragger::scale(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::IkDragger *this,
        RBX::IkDragCollisionsMode collisionsMode)
{
  const RBX::Primitive **v4; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _DWORD *v8; // rcx
  const RBX::Primitive **v9; // rax
  _QWORD *v10; // rbx
  RBX::ContactManager *v11; // r15
  RBX::Assembly *v12; // rbp
  RBX::Primitive *AssemblyPrimitive; // rax
  const RBX::CoordinateFrame *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  __m128 v17; // xmm3
  __m128 v18; // xmm4
  float v19; // xmm0_4
  __m128 v20; // xmm3
  __m128 v21; // xmm4
  float v22; // xmm0_4
  __int128 v23; // xmm1
  G3D::Matrix3 v25; // [rsp+8h] [rbp-E0h] BYREF
  _BYTE v26[48]; // [rsp+30h] [rbp-B8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+60h] [rbp-88h] BYREF
  double v28; // [rsp+84h] [rbp-64h] BYREF
  float v29; // [rsp+8Ch] [rbp-5Ch]
  G3D::Matrix3 v30[2]; // [rsp+90h] [rbp-58h] BYREF

  RBX::IkDragger::rebuildIfDirty(this, collisionsMode);
  if ( *(_QWORD *)this
    && *((_QWORD *)this + 2)
    && (v4 = (const RBX::Primitive **)*((_QWORD *)this + 9), v4 != *((const RBX::Primitive ***)this + 10)) )
  {
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(*v4);
    v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v7 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&v30[0].elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v30[0].elt[1][1] = v7;
    *(_OWORD *)&v30[0].elt[0][0] = v6;
    v8 = &unk_285E4AC;
    if ( !stru_2AABD38.value )
      v8 = &unk_285E4A8;
    *(_DWORD *)(*((_QWORD *)this + 2) + 52LL) = *v8;
    RBX::IkDragger::addConstraint(this, *((RBX::Solver::Constraint **)this + 2));
    RBX::IkDragger::solve(this, collisionsMode);
    RBX::IkDragger::removeConstraint(this, *((RBX::Solver::Constraint **)this + 2));
    v9 = (const RBX::Primitive **)*((_QWORD *)this + 9);
    if ( v9 != *((const RBX::Primitive ***)this + 10) )
    {
      if ( *((_QWORD *)this + 35) )
      {
        v10 = *(_QWORD **)(*((_QWORD *)this + 38) + 8LL * *((_QWORD *)this + 34));
        if ( v10 )
        {
          v11 = *(RBX::ContactManager **)(*((_QWORD *)*v9 + 17) + 784LL);
          do
          {
            v12 = (RBX::Assembly *)v10[2];
            RBX::ContactManager::onAssemblyMovedFromStep(v11, v12);
            AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v12);
            RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::notifyPrimitivesMoved(void)::$_0>(AssemblyPrimitive);
            v10 = (_QWORD *)*v10;
          }
          while ( v10 );
          v9 = (const RBX::Primitive **)*((_QWORD *)this + 9);
        }
      }
    }
    v14 = RBX::Primitive::getCoordinateFrame(*v9);
    v15 = *(_OWORD *)&v14->rotation.elt[1][1];
    v16 = *(_OWORD *)&v14->rotation.elt[2][2];
    *(_OWORD *)v26 = *(_OWORD *)&v14->rotation.elt[0][0];
    *(_OWORD *)&v26[16] = v15;
    *(_OWORD *)&v26[32] = v16;
    *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
    rkMatrix.elt[2][2] = 1.0;
    _mm_storel_ps(&v28, (__m128)0LL);
    v29 = 0.0;
    G3D::Matrix3::transpose(&v25, v30);
    rkMatrix = v25;
    G3D::Matrix3::operator-(&v25, &rkMatrix);
    v17 = (__m128)LODWORD(v25.elt[0][2]);
    v17.m128_f32[0] = (float)(v25.elt[0][2] * v30[1].elt[0][2])
                    + (float)((float)(v25.elt[0][1] * v30[1].elt[0][1]) + (float)(v25.elt[0][0] * v30[1].elt[0][0]));
    v18 = (__m128)LODWORD(v25.elt[1][2]);
    v18.m128_f32[0] = (float)(v25.elt[1][2] * v30[1].elt[0][2])
                    + (float)((float)(v25.elt[1][1] * v30[1].elt[0][1]) + (float)(v25.elt[1][0] * v30[1].elt[0][0]));
    v19 = (float)(v30[1].elt[0][2] * v25.elt[2][2])
        + (float)((float)(v30[1].elt[0][1] * v25.elt[2][1]) + (float)(v30[1].elt[0][0] * v25.elt[2][0]));
    _mm_storel_ps(&v28, _mm_unpacklo_ps(v17, v18));
    v29 = v19;
    G3D::Matrix3::operator*(&v25, (const G3D::Matrix3 *)v26, &rkMatrix);
    v20 = (__m128)*(unsigned int *)&v26[8];
    v20.m128_f32[0] = (float)((float)(*(float *)&v26[8] * v29)
                            + (float)((float)(*(float *)&v26[4] * *((float *)&v28 + 1))
                                    + (float)(*(float *)v26 * *(float *)&v28)))
                    + *(float *)&v26[36];
    v21 = (__m128)*(unsigned int *)&v26[20];
    v21.m128_f32[0] = (float)((float)(*(float *)&v26[20] * v29)
                            + (float)((float)(*(float *)&v26[16] * *((float *)&v28 + 1))
                                    + (float)(*(float *)&v26[12] * *(float *)&v28)))
                    + *(float *)&v26[40];
    v22 = (float)((float)(v29 * *(float *)&v26[32])
                + (float)((float)(*((float *)&v28 + 1) * *(float *)&v26[28])
                        + (float)(*(float *)&v28 * *(float *)&v26[24])))
        + *(float *)&v26[44];
    retstr->rotation.elt[2][2] = v25.elt[2][2];
    v23 = *(_OWORD *)&v25.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v25.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v23;
    _mm_storel_ps((double *)&retstr->translation.x, _mm_unpacklo_ps(v20, v21));
    retstr->translation.z = v22;
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x1661700 | Name: _ZN3RBX9IkDragger11resetSolverEv
void __fastcall RBX::IkDragger::resetSolver(RBX::IkDragger *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r15
  __int64 v7; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rbx
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // rbx
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rdi

  *(_QWORD *)this = 0;
  if ( *((_QWORD *)this + 20) )
  {
    v2 = *((_QWORD *)this + 19);
    v3 = *((_QWORD *)this + 23);
    v4 = *(_QWORD **)(v3 + 8 * v2);
    do
    {
      *(_QWORD *)(v3 + 8 * v2) = *v4;
      operator delete(v4);
      --*((_QWORD *)this + 20);
      v4 = *(_QWORD **)(v3 + 8 * v2);
    }
    while ( v4 );
    v5 = *((_QWORD *)this + 19);
    if ( v5 )
      memset(*((void **)this + 23), 0, 8 * v5);
  }
  std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *>>>::destroy(
    (std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > > *)this
  + 8,
    *((std::__tree<std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::__map_value_compare<unsigned long,std::__value_type<unsigned long,RBX::Solver::Constraint *>,std::less<unsigned long>,true>,std::allocator<std::__value_type<unsigned long,RBX::Solver::Constraint *> > >::__node_pointer *)this
    + 25));
  *((_QWORD *)this + 24) = (char *)this + 200;
  *(_OWORD *)((char *)this + 200) = 0;
  if ( *((_QWORD *)this + 29) )
  {
    v6 = *((_QWORD *)this + 28);
    v7 = *((_QWORD *)this + 32);
    v8 = *(_QWORD **)(v7 + 8 * v6);
    do
    {
      *(_QWORD *)(v7 + 8 * v6) = *v8;
      operator delete(v8);
      --*((_QWORD *)this + 29);
      v8 = *(_QWORD **)(v7 + 8 * v6);
    }
    while ( v8 );
    v9 = *((_QWORD *)this + 28);
    if ( v9 )
      memset(*((void **)this + 32), 0, 8 * v9);
  }
  if ( *((_QWORD *)this + 35) )
  {
    v10 = *((_QWORD *)this + 34);
    v11 = *((_QWORD *)this + 38);
    v12 = *(_QWORD **)(v11 + 8 * v10);
    do
    {
      *(_QWORD *)(v11 + 8 * v10) = *v12;
      operator delete(v12);
      --*((_QWORD *)this + 35);
      v12 = *(_QWORD **)(v11 + 8 * v10);
    }
    while ( v12 );
    v13 = *((_QWORD *)this + 34);
    if ( v13 )
      memset(*((void **)this + 38), 0, 8 * v13);
  }
  if ( *((_QWORD *)this + 41) )
  {
    v14 = *((_QWORD *)this + 40);
    v15 = *((_QWORD *)this + 44);
    v16 = *(_QWORD **)(v15 + 8 * v14);
    do
    {
      *(_QWORD *)(v15 + 8 * v14) = *v16;
      operator delete(v16);
      --*((_QWORD *)this + 41);
      v16 = *(_QWORD **)(v15 + 8 * v14);
    }
    while ( v16 );
    v17 = *((_QWORD *)this + 40);
    if ( v17 )
      memset(*((void **)this + 44), 0, 8 * v17);
  }
  v18 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
  v19 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
}


// Address: 0x1661900 | Name: _ZN3RBX9IkDragger29expandSimulationSetByContactsEv
void __fastcall RBX::IkDragger::expandSimulationSetByContacts(RBX::IkDragger *this)
{
  boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > *p_newPrimitives; // r14
  size_t size; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  RBX::Primitive *v5; // r15
  __int64 v6; // r12
  int v7; // ebp
  RBX::Collision::Contact *ContactNew; // r14
  RBX::Primitive *prim0; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rdi
  __int64 v14; // rbx
  size_t bucket_count; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > >::bucket_pointer buckets; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v17; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v18; // rbx
  size_t v19; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > >::bucket_pointer v20; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v21; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > >::bucket_pointer v22; // rbx
  size_t v23; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v24; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > > v25; // [rsp+8h] [rbp-A0h] BYREF
  boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > newPrimitives; // [rsp+38h] [rbp-70h] BYREF
  boost::unordered::detail::ptr_bucket::link_pointer *p_next; // [rsp+68h] [rbp-40h]
  RBX::Primitive *args[7]; // [rsp+70h] [rbp-38h] BYREF

  v25.current_ = 0;
  *(_OWORD *)&v25.bucket_count_ = 0x10u;
  v25.mlf_ = 1.0;
  *(_OWORD *)&v25.max_load_ = 0;
  newPrimitives.table_.current_ = 0;
  *(_OWORD *)&newPrimitives.table_.bucket_count_ = 0x10u;
  newPrimitives.table_.mlf_ = 1.0;
  *(_OWORD *)&newPrimitives.table_.max_load_ = 0;
  if ( *((_QWORD *)this + 29) )
  {
    p_newPrimitives = (boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > *)((char *)this + 216);
    size = 0;
    do
    {
      next = p_newPrimitives->table_.buckets_[p_newPrimitives->table_.bucket_count_].next_;
      if ( next )
      {
        do
        {
          p_next = &next->next_;
          v5 = (RBX::Primitive *)next[2].next_;
          v6 = (*((_QWORD *)v5 + 59) - *((_QWORD *)v5 + 58)) >> 4;
          if ( (int)v6 > 0 )
          {
            v7 = 0;
            do
            {
              ContactNew = RBX::Primitive::getContactNew(v5, v7);
              if ( (*((unsigned __int8 (__fastcall **)(RBX::Collision::Contact *, double))ContactNew->_vptr$Contact + 3))(
                     ContactNew,
                     0.0) )
              {
                prim0 = ContactNew->prim0;
                if ( prim0 == v5 )
                  prim0 = ContactNew->prim1;
                args[0] = prim0;
                if ( *((_QWORD *)this + 29) )
                {
                  v10 = (21
                       * ((265
                         * ((~((unsigned __int64)prim0 + ((unsigned __int64)prim0 >> 3))
                           + (((_QWORD)prim0 + ((unsigned __int64)prim0 >> 3)) << 21))
                          ^ ((~((unsigned __int64)prim0 + ((unsigned __int64)prim0 >> 3))
                            + (((_QWORD)prim0 + ((unsigned __int64)prim0 >> 3)) << 21)) >> 24)))
                        ^ ((265
                          * ((~((unsigned __int64)prim0 + ((unsigned __int64)prim0 >> 3))
                            + (((_QWORD)prim0 + ((unsigned __int64)prim0 >> 3)) << 21))
                           ^ ((~((unsigned __int64)prim0 + ((unsigned __int64)prim0 >> 3))
                             + (((_QWORD)prim0 + ((unsigned __int64)prim0 >> 3)) << 21)) >> 24))) >> 14)))
                      ^ ((21
                        * ((265
                          * ((~((unsigned __int64)prim0 + ((unsigned __int64)prim0 >> 3))
                            + (((_QWORD)prim0 + ((unsigned __int64)prim0 >> 3)) << 21))
                           ^ ((~((unsigned __int64)prim0 + ((unsigned __int64)prim0 >> 3))
                             + (((_QWORD)prim0 + ((unsigned __int64)prim0 >> 3)) << 21)) >> 24)))
                         ^ ((265
                           * ((~((unsigned __int64)prim0 + ((unsigned __int64)prim0 >> 3))
                             + (((_QWORD)prim0 + ((unsigned __int64)prim0 >> 3)) << 21))
                            ^ ((~((unsigned __int64)prim0 + ((unsigned __int64)prim0 >> 3))
                              + (((_QWORD)prim0 + ((unsigned __int64)prim0 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
                  v11 = 2147483649u * v10;
                  v12 = *((_QWORD *)this + 28) - 1LL;
                  v13 = *(_QWORD **)(*((_QWORD *)this + 32) + 8 * (v12 & v11));
                  if ( v13 )
                  {
                    while ( 1 )
                    {
                      v13 = (_QWORD *)*v13;
                      if ( !v13 )
                        break;
                      v14 = v13[1];
                      if ( v14 == v11 )
                      {
                        if ( (RBX::Primitive *)v13[2] == prim0 )
                          goto LABEL_17;
                      }
                      else if ( (v12 & v14) != (v12 & v11) )
                      {
                        break;
                      }
                    }
                  }
                }
                boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>>::emplace_impl<RBX::Primitive *&>(
                  &v25,
                  args,
                  args);
              }
LABEL_17:
              ++v7;
            }
            while ( v7 < (int)v6 );
          }
          next = *p_next;
        }
        while ( *p_next );
        size = newPrimitives.table_.size_;
      }
      p_newPrimitives = &newPrimitives;
      if ( size )
      {
        bucket_count = newPrimitives.table_.bucket_count_;
        buckets = newPrimitives.table_.buckets_;
        v17 = newPrimitives.table_.buckets_[newPrimitives.table_.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v17->next_;
          operator delete(v17);
          --newPrimitives.table_.size_;
          v17 = buckets[bucket_count].next_;
        }
        while ( v17 );
        if ( newPrimitives.table_.bucket_count_ )
          memset(newPrimitives.table_.buckets_, 0, 8 * newPrimitives.table_.bucket_count_);
      }
      if ( v25.size_ )
      {
        v18 = v25.buckets_[v25.bucket_count_].next_;
        if ( !v18 )
          goto LABEL_29;
        do
        {
          RBX::IkDragger::addPrimitiveAndMechanism(this, (RBX::Primitive *)v18[2].next_, &newPrimitives);
          v18 = v18->next_;
        }
        while ( v18 );
        if ( v25.size_ )
        {
LABEL_29:
          v19 = v25.bucket_count_;
          v20 = v25.buckets_;
          v21 = v25.buckets_[v25.bucket_count_].next_;
          do
          {
            v20[v19] = (boost::unordered::detail::ptr_bucket)v21->next_;
            operator delete(v21);
            --v25.size_;
            v21 = v20[v19].next_;
          }
          while ( v21 );
          if ( v25.bucket_count_ )
            memset(v25.buckets_, 0, 8 * v25.bucket_count_);
        }
      }
      size = newPrimitives.table_.size_;
    }
    while ( newPrimitives.table_.size_ );
    if ( newPrimitives.table_.buckets_ )
    {
      operator delete(newPrimitives.table_.buckets_);
      *(_OWORD *)&newPrimitives.table_.max_load_ = 0;
    }
  }
  v22 = v25.buckets_;
  if ( v25.buckets_ )
  {
    if ( v25.size_ )
    {
      v23 = v25.bucket_count_;
      v24 = v25.buckets_[v25.bucket_count_].next_;
      do
      {
        v22[v23] = (boost::unordered::detail::ptr_bucket)v24->next_;
        operator delete(v24);
        --v25.size_;
        v24 = v22[v23].next_;
      }
      while ( v24 );
      v22 = v25.buckets_;
    }
    operator delete(v22);
  }
}


// Address: 0x1661d20 | Name: _ZN3RBX9IkDragger24addPrimitiveAndMechanismEPNS_9PrimitiveERN5boost9unordered13unordered_setIS2_NS3_4hashIS2_EENSt3__18equal_toIS2_EENS8_9allocatorIS2_EEEE
void __fastcall RBX::IkDragger::addPrimitiveAndMechanism(
        RBX::IkDragger *this,
        RBX::Primitive *primitiveToAdd,
        boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > *newPrimitives)
{
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 **v8; // rdi
  __int64 *v9; // rbp
  RBX::Primitive *RootMovingPrimitive; // rax
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  __int64 *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // r12
  __int64 *v17; // rax
  __int64 *v18; // rbp
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __m128i func; // [rsp+0h] [rbp-98h]
  int v23; // [rsp+18h] [rbp-80h] BYREF
  __int128 v24; // [rsp+20h] [rbp-78h]
  int v25; // [rsp+30h] [rbp-68h]
  void *ptr[2]; // [rsp+38h] [rbp-60h] BYREF
  void **v27; // [rsp+48h] [rbp-50h]
  $0AB8F9C0E65F5B0E75720532406DFF46 v28; // [rsp+50h] [rbp-48h] BYREF
  int v29; // [rsp+68h] [rbp-30h]
  int v30; // [rsp+70h] [rbp-28h]
  int v31; // [rsp+78h] [rbp-20h]
  $0AB8F9C0E65F5B0E75720532406DFF46 v32; // [rsp+80h] [rbp-18h]

  LOBYTE(v23) = 0;
  v24 = 0x10u;
  v25 = 1065353216;
  *(_OWORD *)ptr = 0;
  if ( !*((_QWORD *)this + 29)
    || (v5 = (21
            * ((265
              * ((~((unsigned __int64)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3))
                + (((_QWORD)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3)) << 21))
               ^ ((~((unsigned __int64)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3))
                 + (((_QWORD)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~((unsigned __int64)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3))
                 + (((_QWORD)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3)) << 21))
                ^ ((~((unsigned __int64)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3))
                  + (((_QWORD)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3)) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~((unsigned __int64)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3))
                 + (((_QWORD)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3)) << 21))
                ^ ((~((unsigned __int64)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3))
                  + (((_QWORD)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3))
                  + (((_QWORD)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3)) << 21))
                 ^ ((~((unsigned __int64)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3))
                   + (((_QWORD)primitiveToAdd + ((unsigned __int64)primitiveToAdd >> 3)) << 21)) >> 24))) >> 14))) >> 28),
        v6 = 2147483649u * v5,
        v7 = *((_QWORD *)this + 28) - 1LL,
        (v8 = *(__int64 ***)(*((_QWORD *)this + 32) + 8 * (v6 & v7))) == 0) )
  {
LABEL_8:
    RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(primitiveToAdd);
    if ( !RootMovingPrimitive )
      goto LABEL_23;
    v28.this = this;
    v28.newPrimitives = newPrimitives;
    v28.newExcitingPrimitives = (boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > *)&v23;
    func = _mm_loadu_si128((const __m128i *)&v28);
    RBX::IndexedTree::visitMeAndChildren<RBX::Primitive,RBX::IkDragger::addPrimitiveAndMechanism(RBX::Primitive*,boost::unordered::unordered_set<RBX::Primitive*,boost::hash<RBX::Primitive*>,std::equal_to<RBX::Primitive*>,std::allocator<RBX::Primitive*>> &)::$_1>(
      (_DWORD)RootMovingPrimitive + 16,
      (_DWORD)primitiveToAdd,
      v11,
      (unsigned int)&v23,
      v12,
      v13,
      func.m128i_i64[0],
      func.m128i_i32[2],
      (unsigned int)&v23,
      v23,
      v24,
      DWORD2(v24),
      v25,
      ptr[0],
      ptr[1],
      (_DWORD)v27,
      (_DWORD)this,
      (_DWORD)newPrimitives,
      (unsigned int)&v23,
      v29,
      v30,
      v31,
      v32);
    if ( !*((_QWORD *)&v24 + 1) )
      goto LABEL_23;
    v27 = &ptr[1];
    while ( 1 )
    {
      RBX::IkDragger::addPrimitiveAndMechanism(
        this,
        *(RBX::Primitive **)(*((_QWORD *)ptr[1] + v24) + 16LL),
        newPrimitives);
      v14 = (__int64 *)*((_QWORD *)ptr[1] + v24);
      v15 = *v14;
      v16 = v14[1] & (v24 - 1);
      v17 = (__int64 *)*((_QWORD *)ptr[1] + v16);
      do
      {
        v18 = v17;
        v17 = (__int64 *)*v17;
      }
      while ( v17 != v14 );
      do
      {
        *v18 = *v14;
        operator delete(v14);
        v20 = --*((_QWORD *)&v24 + 1);
        if ( *v18 )
        {
          v21 = *(_QWORD *)(*v18 + 8) & (v24 - 1);
          if ( v21 == v16 )
          {
            v21 = v16;
            goto LABEL_21;
          }
          v19 = ptr[1];
          *((_QWORD *)ptr[1] + v21) = v18;
          if ( (__int64 *)v19[v16] != v18 )
            goto LABEL_21;
        }
        else
        {
          v19 = ptr[1];
          v21 = v16;
          if ( *((__int64 **)ptr[1] + v16) != v18 )
            goto LABEL_21;
        }
        v19[v16] = 0;
LABEL_21:
        v14 = (__int64 *)*v18;
        v16 = v21;
      }
      while ( *v18 != v15 );
      if ( !v20 )
        goto LABEL_23;
    }
  }
  do
  {
    while ( 1 )
    {
      v8 = (__int64 **)*v8;
      if ( !v8 )
        goto LABEL_8;
      v9 = v8[1];
      if ( v9 == (__int64 *)v6 )
        break;
      if ( (v7 & (unsigned __int64)v9) != (v6 & v7) )
        goto LABEL_8;
    }
  }
  while ( v8[2] != (__int64 *)primitiveToAdd );
LABEL_23:
  if ( ptr[1] )
    operator delete(ptr[1]);
}


// Address: 0x1661fe0 | Name: _ZN3RBX9IkDragger31expandSimulationSetByMechanismsERKN5boost9unordered13unordered_setIPNS_9PrimitiveENS1_4hashIS5_EENSt3__18equal_toIS5_EENS8_9allocatorIS5_EEEERSD_
void __fastcall RBX::IkDragger::expandSimulationSetByMechanisms(
        RBX::IkDragger *this,
        const boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > *primitivesToAdd,
        boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > *newPrimitives)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx

  if ( primitivesToAdd->table_.size_ )
  {
    for ( i = primitivesToAdd->table_.buckets_[primitivesToAdd->table_.bucket_count_].next_; i; i = i->next_ )
      RBX::IkDragger::addPrimitiveAndMechanism(this, (RBX::Primitive *)i[2].next_, newPrimitives);
  }
}


// Address: 0x1662330 | Name: _ZN3RBX9IkDragger7addBodyEPNS_6Solver15SolverRigidBodyE
void __fastcall RBX::IkDragger::addBody(RBX::IkDragger *this, RBX::Solver::SolverRigidBody *body)
{
  RBX::Solver::SolverRigidBody *v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = body;
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>>>::emplace_impl<RBX::Solver::SolverRigidBody *&>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *> > > *)this
  + 3,
    &v2,
    &v2);
}


// Address: 0x1662350 | Name: _ZN3RBX9IkDragger10removeBodyEPNS_6Solver15SolverRigidBodyE
void __fastcall RBX::IkDragger::removeBody(RBX::IkDragger *this, RBX::Solver::SolverRigidBody *body)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *> > >::key_type v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = body;
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Solver::SolverRigidBody *>,RBX::Solver::SolverRigidBody *,boost::hash<RBX::Solver::SolverRigidBody *>,std::equal_to<RBX::Solver::SolverRigidBody *> > > *)this
  + 3,
    &v2);
}


// Address: 0x1662370 | Name: _ZN3RBX9IkDragger28initializeSolverForSelectionEv
void __fastcall RBX::IkDragger::initializeSolverForSelection(RBX::IkDragger *this)
{
  std::__wrap_iter<RBX::Primitive **> v1; // rsi
  std::__wrap_iter<RBX::Primitive **> v2; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Primitive *>,RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > >::bucket_pointer v7; // r14
  size_t v8; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rdi
  boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > newPrimitives; // [rsp+8h] [rbp-80h] BYREF
  boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *> > v11; // [rsp+38h] [rbp-50h] BYREF

  RBX::IkDragger::resetSolver(this);
  v1.__i = (std::__wrap_iter<RBX::Primitive **>::iterator_type)*((_QWORD *)this + 9);
  v2.__i = (std::__wrap_iter<RBX::Primitive **>::iterator_type)*((_QWORD *)this + 10);
  if ( v1.__i != v2.__i )
  {
    *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*v1.__i + 17) + 920LL) + 64LL);
    boost::unordered::unordered_set<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>,std::allocator<RBX::Primitive *>>::unordered_set<std::__wrap_iter<RBX::Primitive **>>(
      &v11,
      v1,
      v2);
    newPrimitives.table_.current_ = 0;
    *(_OWORD *)&newPrimitives.table_.bucket_count_ = 0x10u;
    newPrimitives.table_.mlf_ = 1.0;
    *(_OWORD *)&newPrimitives.table_.max_load_ = 0;
    if ( v11.table_.size_ )
    {
      next = v11.table_.buckets_[v11.table_.bucket_count_].next_;
      if ( next )
      {
        do
        {
          RBX::IkDragger::addPrimitiveAndMechanism(this, (RBX::Primitive *)next[2].next_, &newPrimitives);
          next = next->next_;
        }
        while ( next );
        buckets = newPrimitives.table_.buckets_;
        if ( newPrimitives.table_.buckets_ )
        {
          if ( newPrimitives.table_.size_ )
          {
            bucket_count = newPrimitives.table_.bucket_count_;
            v6 = newPrimitives.table_.buckets_[newPrimitives.table_.bucket_count_].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v6->next_;
              operator delete(v6);
              --newPrimitives.table_.size_;
              v6 = buckets[bucket_count].next_;
            }
            while ( v6 );
            buckets = newPrimitives.table_.buckets_;
          }
          operator delete(buckets);
          *(_OWORD *)&newPrimitives.table_.max_load_ = 0;
        }
      }
    }
    v7 = v11.table_.buckets_;
    if ( v11.table_.buckets_ )
    {
      if ( v11.table_.size_ )
      {
        v8 = v11.table_.bucket_count_;
        v9 = v11.table_.buckets_[v11.table_.bucket_count_].next_;
        do
        {
          v7[v8] = (boost::unordered::detail::ptr_bucket)v9->next_;
          operator delete(v9);
          --v11.table_.size_;
          v9 = v7[v8].next_;
        }
        while ( v9 );
        v7 = v11.table_.buckets_;
      }
      operator delete(v7);
    }
  }
}


// Address: 0x1662590 | Name: _ZN3RBX9IkDragger13startDraggingERKNSt3__16vectorIN5boost8weak_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEENS_21IkDragMultiSelectModeENS_20IkDragCollisionsModeENS_16IkDragAnchorModeE
void __fastcall RBX::IkDragger::startDragging(
        RBX::IkDragger *this,
        const std::vector<boost::weak_ptr<RBX::PartInstance>> *selectedParts,
        RBX::IkDragMultiSelectMode multiSelectMode,
        RBX::IkDragCollisionsMode collisionsMode,
        RBX::IkDragAnchorMode anchorMode)
{
  __int64 v7; // rbp
  __int64 i; // rbx
  volatile signed __int32 *v9; // rdi
  RBX::IkDragger *v10; // rax
  std::vector<boost::weak_ptr<RBX::PartInstance>> *v11; // rdi
  RBX::IkDragger *v12; // rbp
  std::vector<boost::weak_ptr<RBX::PartInstance>>::size_type v13; // rsi
  __int64 *v14; // r15
  __int64 *v15; // r12
  const RBX::ServiceProvider *v16; // r13
  __int64 v17; // rcx
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  __int64 v20; // rdi
  const RBX::Workspace *ConstWorkspaceIfInWorkspaceNotWorldRoot; // rax
  const RBX::Workspace *v22; // r14
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  rbx::signals::signal_base *v27; // r13
  unsigned int v28; // ebp
  void *v29; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  void *v32; // rdi
  _QWORD *v33; // rax
  __int64 v34; // rcx
  volatile signed __int32 *v35; // rbx
  RBX::Primitive **v36; // rbx
  RBX::Primitive **v37; // r15
  RBX::IkDragger *v38; // rax
  _QWORD *v39; // rbp
  _QWORD *v40; // r14
  volatile signed __int32 *v41; // rbx
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  char v44; // bp
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *AssemblyPrimitive; // rax
  char v47; // al
  char v48; // al
  RBX::IkDragger *v49; // rbp
  RBX::IkDragCollisionsMode v50; // r14d
  const RBX::ServiceProvider *j; // rax
  __int64 v52; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ChangeHistoryService *px; // rdi
  __int64 v55; // rax
  _QWORD *v56; // rbx
  RBX::ContactManager *v57; // r14
  RBX::Assembly *v58; // rbp
  RBX::Primitive *v59; // rax
  __int64 v60; // rbp
  RBX::Instance *v61; // rbx
  std::vector<rbx::signals::connection> *v62; // r13
  RBX::Instance *k; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *v65; // rax
  unsigned int v66; // ecx
  RBX::IkDragger *v67; // rbp
  __int64 *v68; // rax
  __int64 v69; // r13
  unsigned __int64 v70; // r15
  __int64 v71; // r14
  __int64 v72; // r12
  int v73; // ebp
  int v74; // r15d
  RBX::Joint *Joint; // rbx
  RBX::Primitive *prim0; // rax
  int v77; // eax
  int v78; // ecx
  bool v79; // zf
  boost::shared_ptr<RBX::Weld> v80; // rax
  __int64 v81; // rax
  RBX::PartInstance *v82; // rsi
  __int64 v83; // rax
  RBX::PartInstance *v84; // rsi
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  const RBX::CoordinateFrame *v86; // rbx
  __m128 v87; // xmm3
  float v88; // xmm0_4
  RBX::IkDragger *v89; // rdx
  boost::shared_ptr<RBX::Weld>::element_type **v90; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v92; // rbx
  char *v93; // rbp
  bool value; // r15
  _OWORD *v95; // rax
  RBX::IkDragger *v96; // rbx
  __int64 v97; // rdi
  float *v98; // r12
  _DWORD *v99; // rax
  RBX::Solver::ConstraintOrientation *v100; // rbx
  RBX::IkDragger *v101; // rbp
  __int64 v102; // rdi
  const RBX::CoordinateFrame *v103; // rax
  __m128 v104; // xmm6
  __m128 v105; // xmm0
  __m128 v106; // xmm2
  float v107; // xmm7_4
  float v108; // xmm1_4
  __int64 v109; // rcx
  float v110; // xmm5_4
  __int64 v111; // rax
  __m128 v112; // xmm2
  __int64 v113; // rax
  __int64 v114; // rax
  char v115; // [rsp+Fh] [rbp-139h] BYREF
  RBX::IkDragger *v116; // [rsp+10h] [rbp-138h]
  boost::shared_ptr<RBX::Weld> v117; // [rsp+18h] [rbp-130h] BYREF
  std::vector<boost::weak_ptr<RBX::PartInstance>> *v118; // [rsp+28h] [rbp-120h]
  RBX::CoordinateFrame v119; // [rsp+30h] [rbp-118h] BYREF
  std::vector<RBX::Primitive *> *v120; // [rsp+68h] [rbp-E0h]
  std::vector<rbx::signals::connection> *v121; // [rsp+70h] [rbp-D8h]
  std::vector<boost::shared_ptr<RBX::Weld>> *v122; // [rsp+78h] [rbp-D0h]
  unsigned __int64 v123; // [rsp+80h] [rbp-C8h]
  std::vector<boost::weak_ptr<RBX::PartInstance>> *v124; // [rsp+88h] [rbp-C0h]
  G3D::CoordinateFrame v125; // [rsp+90h] [rbp-B8h] BYREF
  G3D::Matrix3 v126; // [rsp+C0h] [rbp-88h] BYREF
  G3D::CoordinateFrame __args[2]; // [rsp+E8h] [rbp-60h] BYREF

  *((_QWORD *)this + 10) = *((_QWORD *)this + 9);
  *((_WORD *)this + 180) = 1;
  *((_BYTE *)this + 362) = 0;
  *((_DWORD *)this + 91) = multiSelectMode;
  *((_DWORD *)this + 92) = anchorMode;
  v7 = *((_QWORD *)this + 3);
  v116 = this;
  for ( i = *((_QWORD *)this + 4); v7 != i; i -= 16 )
  {
    v9 = *(volatile signed __int32 **)(i - 8);
    if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
  LODWORD(v123) = collisionsMode;
  v10 = v116;
  v120 = (RBX::IkDragger *)((char *)v116 + 72);
  v11 = (RBX::IkDragger *)((char *)v116 + 24);
  *((_QWORD *)v116 + 4) = v7;
  v12 = v10;
  v13 = (__int64)(*((_QWORD *)selectedParts + 1) - *(_QWORD *)selectedParts) >> 4;
  v118 = v11;
  std::vector<boost::weak_ptr<RBX::PartInstance>>::reserve(v11, v13);
  v14 = *(__int64 **)selectedParts;
  v15 = (__int64 *)*((_QWORD *)selectedParts + 1);
  if ( *(__int64 **)selectedParts == v15 )
  {
    v16 = 0;
  }
  else
  {
    LODWORD(v122) = dword_2CE45C8;
    v124 = (RBX::IkDragger *)((char *)v12 + 48);
    v121 = (RBX::IkDragger *)((char *)v12 + 120);
    v16 = 0;
    do
    {
      *(_QWORD *)&v119.rotation.elt[0][0] = 0;
      v17 = v14[1];
      *(_QWORD *)&v119.rotation.elt[0][2] = v17;
      if ( v17 )
      {
        v18 = *(_DWORD *)(v17 + 8);
        do
        {
          if ( !v18 )
          {
            *(_QWORD *)&v119.rotation.elt[0][2] = 0;
            goto LABEL_47;
          }
          v19 = v18;
          v18 = _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 8), v18 + 1, v18);
        }
        while ( v19 != v18 );
        v20 = *v14;
        *(_QWORD *)&v119.rotation.elt[0][0] = v20;
        if ( v20 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v20 + 368LL))(v20) )
          {
            ConstWorkspaceIfInWorkspaceNotWorldRoot = RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(*(const RBX::Instance **)&v119.rotation.elt[0][0]);
            v22 = ConstWorkspaceIfInWorkspaceNotWorldRoot;
            if ( ConstWorkspaceIfInWorkspaceNotWorldRoot )
            {
              if ( !v16 || ConstWorkspaceIfInWorkspaceNotWorldRoot == v16 )
              {
                v23 = *(_QWORD *)(*(_QWORD *)&v119.rotation.elt[0][0] + 232LL);
                *(_QWORD *)&__args[0].rotation.elt[0][0] = v23;
                if ( *((_DWORD *)v12 + 92) == 1 && *(_BYTE *)(v23 + 595) )
                {
                  v24 = (_QWORD *)*((_QWORD *)v12 + 7);
                  if ( (unsigned __int64)v24 >= *((_QWORD *)v12 + 8) )
                  {
                    std::vector<boost::weak_ptr<RBX::PartInstance>>::__emplace_back_slow_path<boost::shared_ptr<RBX::PartInstance> &>(
                      v124,
                      (boost::shared_ptr<RBX::PartInstance> *)&v119);
                  }
                  else
                  {
                    *v24 = *(_QWORD *)&v119.rotation.elt[0][0];
                    v25 = *(_QWORD *)&v119.rotation.elt[0][2];
                    v24[1] = *(_QWORD *)&v119.rotation.elt[0][2];
                    if ( v25 )
                    {
                      _InterlockedAdd((volatile signed __int32 *)(v25 + 12), 1u);
                      v24 = (_QWORD *)*((_QWORD *)v12 + 7);
                    }
                    *((_QWORD *)v12 + 7) = v24 + 2;
                  }
                }
                v26 = (_QWORD *)*((_QWORD *)v12 + 10);
                if ( (unsigned __int64)v26 >= *((_QWORD *)v12 + 11) )
                {
                  std::vector<RBX::Primitive *>::__emplace_back_slow_path<RBX::Primitive *&>(
                    v120,
                    (RBX::Primitive **)__args);
                }
                else
                {
                  *v26 = *(_QWORD *)&__args[0].rotation.elt[0][0];
                  *((_QWORD *)v12 + 10) += 8LL;
                }
                v27 = *(rbx::signals::signal_base **)&v119.rotation.elt[0][0];
                v28 = RBX::Memory::setCurrentCategory((unsigned int)v122);
                v29 = operator new(0x30u);
                v27 += 13;
                *(_QWORD *)v29 = 0x100000000LL;
                *((_QWORD *)v29 + 1) = rbx::signals::slot_with_functor<RBX::IkDragger::startDragging(std::vector<boost::weak_ptr<RBX::PartInstance>> const&,RBX::IkDragMultiSelectMode,RBX::IkDragCollisionsMode,RBX::IkDragAnchorMode)::$_2,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_call;
                *((_QWORD *)v29 + 2) = rbx::signals::slot_with_functor<RBX::IkDragger::startDragging(std::vector<boost::weak_ptr<RBX::PartInstance>> const&,RBX::IkDragMultiSelectMode,RBX::IkDragCollisionsMode,RBX::IkDragAnchorMode)::$_2,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_dtor;
                *((_QWORD *)v29 + 3) = 0;
                *((_QWORD *)v29 + 4) = v27;
                *((_QWORD *)v29 + 5) = v116;
                rbx::signals::signal_base::insert(v27, (rbx::signals::slot_base *)v29);
                *(_QWORD *)&v125.rotation.elt[0][0] = v29;
                _InterlockedAdd((volatile signed __int32 *)v29 + 1, 1u);
                RBX::Memory::setCurrentCategory(v28);
                v12 = v116;
                v30 = (_QWORD *)*((_QWORD *)v116 + 16);
                if ( (unsigned __int64)v30 >= *((_QWORD *)v116 + 17) )
                {
                  std::vector<rbx::signals::connection>::__emplace_back_slow_path<rbx::signals::connection>(
                    v121,
                    (rbx::signals::connection *)&v125);
                }
                else
                {
                  *v30 = 0;
                  v31 = *(_QWORD *)&v125.rotation.elt[0][0];
                  if ( *(_QWORD *)&v125.rotation.elt[0][0] && **(_DWORD **)&v125.rotation.elt[0][0] )
                  {
                    *v30 = *(_QWORD *)&v125.rotation.elt[0][0];
                    _InterlockedAdd((volatile signed __int32 *)(v31 + 4), 1u);
                    v30 = (_QWORD *)*((_QWORD *)v12 + 16);
                  }
                  *((_QWORD *)v12 + 16) = v30 + 1;
                }
                v32 = *(void **)&v125.rotation.elt[0][0];
                if ( *(_QWORD *)&v125.rotation.elt[0][0]
                  && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v125.rotation.elt[0][0] + 4LL), 1u) )
                {
                  operator delete(v32);
                }
                v33 = (_QWORD *)*((_QWORD *)v12 + 4);
                if ( (unsigned __int64)v33 >= *((_QWORD *)v12 + 5) )
                {
                  std::vector<boost::weak_ptr<RBX::PartInstance>>::__emplace_back_slow_path<boost::shared_ptr<RBX::PartInstance> &>(
                    v118,
                    (boost::shared_ptr<RBX::PartInstance> *)&v119);
                }
                else
                {
                  *v33 = *(_QWORD *)&v119.rotation.elt[0][0];
                  v34 = *(_QWORD *)&v119.rotation.elt[0][2];
                  v33[1] = *(_QWORD *)&v119.rotation.elt[0][2];
                  if ( v34 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v34 + 12), 1u);
                    v33 = (_QWORD *)*((_QWORD *)v12 + 4);
                  }
                  *((_QWORD *)v12 + 4) = v33 + 2;
                }
                v16 = v22;
              }
            }
          }
        }
        v35 = *(volatile signed __int32 **)&v119.rotation.elt[0][2];
        if ( *(_QWORD *)&v119.rotation.elt[0][2] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v119.rotation.elt[0][2] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
            if ( !_InterlockedSub(v35 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
          }
        }
      }
LABEL_47:
      v14 += 2;
    }
    while ( v14 != v15 );
  }
  v36 = (RBX::Primitive **)*((_QWORD *)v12 + 9);
  v37 = (RBX::Primitive **)*((_QWORD *)v12 + 10);
  if ( v37 != v36 )
  {
    v38 = v12;
    v39 = (_QWORD *)*((_QWORD *)v12 + 6);
    v40 = (_QWORD *)*((_QWORD *)v38 + 7);
    if ( v39 != v40 )
    {
      do
      {
        v41 = (volatile signed __int32 *)v39[1];
        if ( v41 )
        {
          v42 = *((_DWORD *)v41 + 2);
          while ( v42 )
          {
            v43 = v42;
            v42 = _InterlockedCompareExchange(v41 + 2, v42 + 1, v42);
            if ( v43 == v42 )
            {
              if ( *v39 )
                (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v39 + 560LL))(*v39, 0);
              if ( !_InterlockedSub(v41 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
                if ( !_InterlockedSub(v41 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
              }
              break;
            }
          }
        }
        v39 += 2;
      }
      while ( v39 != v40 );
      v36 = (RBX::Primitive **)*((_QWORD *)v116 + 9);
      v37 = (RBX::Primitive **)*((_QWORD *)v116 + 10);
    }
    v115 = 0;
    if ( v36 == v37 )
    {
      v47 = 0;
      v44 = 0;
    }
    else
    {
      v44 = 0;
      do
      {
        v44 |= *((_BYTE *)*v36 + 595);
        PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(*v36);
        AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
        RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::startDragging(std::vector<boost::weak_ptr<RBX::PartInstance>> const&,RBX::IkDragMultiSelectMode,RBX::IkDragCollisionsMode,RBX::IkDragAnchorMode)::$_3>(
          &v115,
          AssemblyPrimitive);
        ++v36;
      }
      while ( v37 != v36 );
      v47 = v115;
    }
    v48 = v44 | v47 & 1;
    v49 = v116;
    *((_BYTE *)v116 + 362) = v48;
    RBX::IkDragger::initializeSolverForSelection(v49);
    v50 = (int)v123;
    if ( v16 )
    {
      for ( j = (const RBX::ServiceProvider *)*((_QWORD *)v16 + 11);
            j;
            j = (const RBX::ServiceProvider *)*((_QWORD *)j + 11) )
      {
        v16 = j;
      }
      v52 = *((_QWORD *)v16 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v52 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = (RBX::ChangeHistoryService *)RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>(v16)->px;
        if ( px )
          RBX::ChangeHistoryService::requestWaypoint(px, "Ik Drag");
      }
    }
    RBX::IkDragger::solve(v49, v50);
    v55 = *((_QWORD *)v49 + 9);
    if ( v55 != *((_QWORD *)v49 + 10) )
    {
      if ( *((_QWORD *)v49 + 35) )
      {
        v56 = *(_QWORD **)(*((_QWORD *)v49 + 38) + 8LL * *((_QWORD *)v49 + 34));
        if ( v56 )
        {
          v57 = *(RBX::ContactManager **)(*(_QWORD *)(*(_QWORD *)v55 + 136LL) + 784LL);
          do
          {
            v58 = (RBX::Assembly *)v56[2];
            RBX::ContactManager::onAssemblyMovedFromStep(v57, v58);
            v59 = RBX::Assembly::getAssemblyPrimitive(v58);
            RBX::Assembly::visitPrimitivesImpl<RBX::IkDragger::notifyPrimitivesMoved(void)::$_0>(v59);
            v56 = (_QWORD *)*v56;
          }
          while ( v56 );
          v55 = *(_QWORD *)v120;
        }
      }
    }
    v60 = *(_QWORD *)(*(_QWORD *)v55 + 440LL);
    v61 = (RBX::Instance *)(v60 - 128);
    if ( !v60 )
      v61 = 0;
    v62 = (std::vector<rbx::signals::connection> *)(*(_QWORD *)(*((_QWORD *)RBX::Workspace::findWorkspaceNotWorldRoot(v61)
                                                                + 59)
                                                              + 200LL)
                                                  + 152LL);
    if ( (unsigned __int64)((__int64)(*((_QWORD *)v116 + 10) - *((_QWORD *)v116 + 9)) >> 3) >= 2
      && *((_DWORD *)v116 + 91) == 1 )
    {
      v121 = v62;
      if ( v60 )
      {
        for ( k = v61->parent; k; k = k->parent )
          v61 = k;
        descriptor = v61->descriptor;
        v118 = 0;
        v65 = Class_getDescriptorPtr(0);
        if ( v61 )
        {
          v66 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)v65 + 363);
          v67 = v116;
          if ( v66 <= *((unsigned __int16 *)v65 + 364) )
            v118 = RBX::ServiceProvider::create<RBX::JointsService>((const RBX::ServiceProvider *)v61);
          goto LABEL_93;
        }
      }
      else
      {
        v118 = 0;
      }
      v67 = v116;
LABEL_93:
      v68 = (__int64 *)*((_QWORD *)v67 + 9);
      if ( (unsigned __int64)((__int64)(*((_QWORD *)v67 + 10) - (_QWORD)v68) >> 3) < 2 )
        goto LABEL_128;
      v69 = *v68;
      v122 = (RBX::IkDragger *)((char *)v67 + 96);
      v70 = 1;
      while ( 1 )
      {
        v71 = v68[v70];
        if ( *((_DWORD *)v67 + 92) == 2 )
        {
          if ( *(_BYTE *)(v69 + 595) )
            goto LABEL_127;
          if ( *(_BYTE *)(v71 + 595) )
          {
            v71 = v69;
            goto LABEL_127;
          }
        }
        v72 = (*(_QWORD *)(v69 + 504) - *(_QWORD *)(v69 + 496)) >> 4;
        if ( (int)v72 <= 0 )
          goto LABEL_111;
        v123 = v70;
        v73 = 0;
        v74 = 0;
        do
        {
          Joint = RBX::Primitive::getJoint((RBX::Primitive *)v69, v73);
          prim0 = Joint->prim0;
          if ( prim0 == (RBX::Primitive *)v69 )
          {
            if ( Joint->prim1 != (RBX::Primitive *)v71 )
              goto LABEL_109;
          }
          else if ( prim0 != (RBX::Primitive *)v71 )
          {
            goto LABEL_109;
          }
          if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 5))(Joint) )
          {
            v77 = (*((__int64 (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint);
            LOBYTE(v78) = 1;
            if ( (unsigned int)(v77 - 1) >= 4 )
              v78 = v74;
            v74 = v78;
          }
LABEL_109:
          ++v73;
        }
        while ( (_DWORD)v72 != v73 );
        v79 = (v74 & 1) == 0;
        v67 = v116;
        v70 = v123;
        if ( v79 )
        {
LABEL_111:
          v80 = RBX::Creatable<RBX::Instance>::create<RBX::Weld>();
          (*((void (__fastcall **)(boost::shared_ptr<RBX::Weld>::element_type *, _QWORD, boost::detail::sp_counted_base *))v117.px->_vptr$EventSource
           + 8))(
            v117.px,
            0,
            v80.pn.pi_);
          memset(&v119, 0, 24);
          LOBYTE(v119.rotation.elt[0][0]) = 26;
          strcpy((char *)&v119.rotation.elt[0][0] + 1, "SelectionWeld");
          (*((void (__fastcall **)(boost::shared_ptr<RBX::Weld>::element_type *, RBX::CoordinateFrame *))v117.px->_vptr$EventSource
           + 14))(
            v117.px,
            &v119);
          if ( (LOBYTE(v119.rotation.elt[0][0]) & 1) != 0 )
            operator delete(*(void **)&v119.rotation.elt[1][1]);
          v81 = *(_QWORD *)(v69 + 440);
          v82 = (RBX::PartInstance *)(v81 - 128);
          if ( !v81 )
            v82 = 0;
          RBX::JointInstance::setPart0(v117.px, v82);
          v83 = *(_QWORD *)(v71 + 440);
          v84 = (RBX::PartInstance *)(v83 - 128);
          if ( !v83 )
            v84 = 0;
          RBX::JointInstance::setPart1(v117.px, v84);
          *(_OWORD *)&v119.rotation.elt[0][0] = 0x3F800000u;
          *(_OWORD *)&v119.rotation.elt[1][1] = 0x3F800000u;
          v119.rotation.elt[2][2] = 1.0;
          _mm_storel_ps((double *)&v119.translation.x, (__m128)0LL);
          v119.translation.z = 0.0;
          CoordinateFrame = RBX::Primitive::getCoordinateFrame((const RBX::Primitive *)v71);
          v86 = RBX::Primitive::getCoordinateFrame((const RBX::Primitive *)v69);
          G3D::Matrix3::operator*(&v126, &v86->rotation, &v119.rotation);
          v87 = _mm_add_ps(
                  (__m128)*(unsigned __int64 *)&v86->translation.x,
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps((__m128)LODWORD(v119.translation.z), (__m128)LODWORD(v119.translation.z), 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(v86->rotation.elt[0][2]),
                        (__m128)LODWORD(v86->rotation.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(v119.translation.y), (__m128)LODWORD(v119.translation.y), 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v86->rotation.elt[0][1]),
                          (__m128)LODWORD(v86->rotation.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(v119.translation.x), (__m128)LODWORD(v119.translation.x), 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v86->rotation.elt[0][0]),
                          (__m128)LODWORD(v86->rotation.elt[1][0]))))));
          v88 = (float)((float)(v119.translation.z * v86->rotation.elt[2][2])
                      + (float)((float)(v119.translation.y * v86->rotation.elt[2][1])
                              + (float)(v119.translation.x * v86->rotation.elt[2][0])))
              + v86->translation.z;
          v125.rotation = v126;
          _mm_storel_ps((double *)&v125.translation.x, v87);
          v125.translation.z = v88;
          G3D::CoordinateFrame::toObjectSpace(__args, CoordinateFrame, &v125);
          RBX::JointInstance::setC0(v117.px, &v119);
          RBX::JointInstance::setC1(v117.px, __args);
          RBX::Instance::setParentInternal(v117.px, (RBX::Instance *)v118, 0);
          v89 = v116;
          v90 = (boost::shared_ptr<RBX::Weld>::element_type **)*((_QWORD *)v116 + 13);
          if ( (unsigned __int64)v90 >= *((_QWORD *)v116 + 14) )
          {
            std::vector<boost::shared_ptr<RBX::Weld>>::__emplace_back_slow_path<boost::shared_ptr<RBX::Weld>&>(
              v122,
              &v117);
          }
          else
          {
            *v90 = v117.px;
            pi = v117.pn.pi_;
            v90[1] = (boost::shared_ptr<RBX::Weld>::element_type *)v117.pn.pi_;
            if ( pi )
            {
              _InterlockedAdd(&pi->use_count_, 1u);
              v90 = (boost::shared_ptr<RBX::Weld>::element_type **)*((_QWORD *)v89 + 13);
            }
            *((_QWORD *)v89 + 13) = v90 + 2;
          }
          v92 = v117.pn.pi_;
          if ( v117.pn.pi_ )
          {
            if ( !_InterlockedSub(&v117.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 2))(v92);
              if ( !_InterlockedSub(&v92->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v92->_vptr$sp_counted_base + 3))(v92);
            }
          }
          v67 = v116;
        }
LABEL_127:
        ++v70;
        v68 = (__int64 *)*((_QWORD *)v67 + 9);
        v69 = v71;
        if ( v70 >= (__int64)(*((_QWORD *)v67 + 10) - (_QWORD)v68) >> 3 )
        {
LABEL_128:
          RBX::IkDragger::initializeSolverForSelection(v67);
          v62 = v121;
          break;
        }
      }
    }
    v93 = (char *)operator new(0x50u);
    *((_QWORD *)v93 + 1) = **(_QWORD **)v120 + 152LL;
    *((_QWORD *)v93 + 2) = v62;
    *((_QWORD *)v93 + 3) = 0;
    *(_QWORD *)v93 = &off_28D2570;
    *((_WORD *)v93 + 16) = 3;
    v93[34] = 7;
    *(_WORD *)(v93 + 35) = 5;
    *((_QWORD *)v93 + 6) = 0x3F8000003F800000LL;
    value = stru_2AABD38.value;
    if ( stru_2AABD38.value )
    {
      *((_QWORD *)v93 + 6) = 0;
      v93[33] = 3;
    }
    v95 = operator new[](0xD8u);
    *v95 = 0;
    v95[1] = xmmword_3E95E0;
    v95[3] = 0;
    v95[2] = 0;
    *((_QWORD *)v95 + 8) = 0;
    if ( value )
      *v95 = 0;
    *(_OWORD *)((char *)v95 + 72) = 0;
    *(_OWORD *)((char *)v95 + 88) = xmmword_3E95E0;
    *(_OWORD *)((char *)v95 + 120) = 0;
    *(_OWORD *)((char *)v95 + 104) = 0;
    *((_QWORD *)v95 + 17) = 0;
    if ( value )
      *(_OWORD *)((char *)v95 + 72) = 0;
    v95[9] = 0;
    v95[10] = xmmword_3E95E0;
    v95[12] = 0;
    v95[11] = 0;
    *((_QWORD *)v95 + 26) = 0;
    if ( value )
      v95[9] = 0;
    *((_QWORD *)v93 + 5) = v95;
    *(_QWORD *)v93 = &off_28D2728;
    *(_OWORD *)(v93 + 56) = 0;
    *((_QWORD *)v93 + 9) = 0;
    v96 = v116;
    v97 = *((_QWORD *)v116 + 1);
    *((_QWORD *)v116 + 1) = v93;
    if ( v97 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 8LL))(v97);
      value = stru_2AABD38.value;
      v93 = (char *)*((_QWORD *)v96 + 1);
    }
    v98 = (float *)&unk_285E4AC;
    v99 = &unk_285E4AC;
    if ( !value )
      v99 = &unk_285E4A8;
    *((_DWORD *)v93 + 13) = *v99;
    v100 = (RBX::Solver::ConstraintOrientation *)operator new(0xA0u);
    RBX::Solver::ConstraintOrientation::ConstraintOrientation(
      v100,
      (RBX::Body *)(**(_QWORD **)v120 + 152LL),
      (RBX::Body *)v62);
    v101 = v116;
    v102 = *((_QWORD *)v116 + 2);
    *((_QWORD *)v116 + 2) = v100;
    if ( v102 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 8LL))(v102);
      v100 = (RBX::Solver::ConstraintOrientation *)*((_QWORD *)v101 + 2);
    }
    if ( !stru_2AABD38.value )
      v98 = (float *)&unk_285E4A8;
    v100->positionStiffness = *v98;
    v103 = RBX::Primitive::getCoordinateFrame(**((const RBX::Primitive ***)v101 + 9));
    v104 = _mm_unpacklo_ps((__m128)LODWORD(v103->rotation.elt[0][0]), (__m128)LODWORD(v103->rotation.elt[1][0]));
    v105 = _mm_unpacklo_ps((__m128)LODWORD(v103->rotation.elt[0][1]), (__m128)LODWORD(v103->rotation.elt[1][1]));
    v106 = _mm_unpacklo_ps((__m128)LODWORD(v103->rotation.elt[0][2]), (__m128)LODWORD(v103->rotation.elt[1][2]));
    v107 = v103->rotation.elt[2][0];
    v108 = v103->rotation.elt[2][1];
    v109 = *((_QWORD *)v101 + 2);
    v110 = v103->rotation.elt[2][2] * 0.0;
    *(_QWORD *)(v109 + 56) = 0x3F80000000000000LL;
    *(_DWORD *)(v109 + 64) = 0;
    v111 = *((_QWORD *)v101 + 2);
    *(_QWORD *)(v111 + 68) = 1065353216;
    *(_DWORD *)(v111 + 76) = 0;
    v112 = _mm_mul_ps(v106, (__m128)0LL);
    v113 = *((_QWORD *)v101 + 2);
    _mm_storel_ps((double *)(v113 + 80), _mm_add_ps(_mm_add_ps(_mm_mul_ps(v104, (__m128)0LL), v105), v112));
    *(float *)(v113 + 88) = (float)((float)(v107 * 0.0) + v108) + v110;
    v114 = *((_QWORD *)v101 + 2);
    _mm_storel_ps((double *)(v114 + 92), _mm_add_ps(_mm_add_ps(_mm_mul_ps(v105, (__m128)0LL), v104), v112));
    *(float *)(v114 + 100) = (float)((float)(v108 * 0.0) + v107) + v110;
  }
}


// Address: 0x1665930 | Name: _GLOBAL__sub_I_IkDragger.cpp
void __cdecl GLOBAL__sub_I_IkDragger_cpp()
{
  qword_2A36980 = (__int64)boost::system::generic_category();
  qword_2A36988 = (__int64)boost::system::generic_category();
  qword_2A36990 = (__int64)boost::system::system_category();
  dword_2A36998 = FLog::RegisterInt("IkDraggerSolveIterations", &dword_285E498, FastVarType::FASTVARTYPE_STATIC);
  dword_2A3699C = 0;
  RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton();
  dword_2A369A0 = 0;
  RBX::Reflection::EnumDesc<RBX::IkDragCollisionsMode>::singleton();
}


