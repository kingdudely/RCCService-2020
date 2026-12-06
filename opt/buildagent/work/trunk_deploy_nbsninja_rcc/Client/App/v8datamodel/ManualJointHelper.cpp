// Address: 0x1882d70 | Name: _ZN3RBX17ManualJointHelperD2Ev
void __fastcall RBX::ManualJointHelper::~ManualJointHelper(RBX::ManualJointHelper *this)
{
  __int64 v2; // rax
  _BYTE *v3; // rdi
  _BYTE *v4; // rcx
  _QWORD *v5; // rdx
  unsigned int v6; // ebp
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  void *v9; // rdi

  *(_QWORD *)this = &off_28FE060;
  v2 = *((_QWORD *)this + 6);
  if ( v2 && *((_BYTE *)this + 41) )
    RBX::IAdornableCollector::onRenderableDescendantRemoving(
      *(RBX::IAdornableCollector **)(v2 + 704),
      (RBX::IAdornable *)this);
  v3 = (_BYTE *)*((_QWORD *)this + 10);
  v4 = (_BYTE *)*((_QWORD *)this + 11);
  if ( v4 == v3 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 11);
  }
  else
  {
    v6 = 1;
    v7 = 0;
    v5 = (_QWORD *)*((_QWORD *)this + 10);
    do
    {
      v8 = v5[v7];
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v5 = (_QWORD *)*((_QWORD *)this + 10);
        v4 = (_BYTE *)*((_QWORD *)this + 11);
        v3 = v5;
      }
      v7 = v6++;
    }
    while ( (v4 - (_BYTE *)v5) >> 3 > v7 );
  }
  *((_QWORD *)this + 11) = v5;
  *((_BYTE *)this + 42) = 0;
  if ( v3 )
  {
    *((_QWORD *)this + 11) = v3;
    operator delete(v3);
  }
  v9 = (void *)*((_QWORD *)this + 7);
  if ( v9 )
  {
    *((_QWORD *)this + 8) = v9;
    operator delete(v9);
  }
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)this);
}


// Address: 0x1882e50 | Name: _ZN3RBX17ManualJointHelperC2EPNS_9WorkspaceE
void __fastcall RBX::ManualJointHelper::ManualJointHelper(RBX::ManualJointHelper *this, RBX::Workspace *ws)
{
  *((_QWORD *)this + 1) = -1;
  *((_DWORD *)this + 4) = -1;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_QWORD *)this = &off_28FE060;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_BYTE *)this + 40) = byte_285C048;
  *(_WORD *)((char *)this + 41) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 6) = ws;
  RBX::IAdornableCollector::onRenderableDescendantAdded(
    *((RBX::IAdornableCollector **)ws + 88),
    (RBX::IAdornable *)this);
  *((_BYTE *)this + 41) = 1;
}


// Address: 0x1882f00 | Name: _ZN3RBX17ManualJointHelper12setWorkspaceEPNS_9WorkspaceE
void __fastcall RBX::ManualJointHelper::setWorkspace(RBX::ManualJointHelper *this, RBX::Workspace *ws)
{
  if ( !*((_QWORD *)this + 6) )
  {
    *((_QWORD *)this + 6) = ws;
    if ( !*((_BYTE *)this + 41) )
    {
      RBX::IAdornableCollector::onRenderableDescendantAdded(
        *((RBX::IAdornableCollector **)ws + 88),
        (RBX::IAdornable *)this);
      *((_BYTE *)this + 41) = 1;
    }
  }
}


// Address: 0x1882f80 | Name: _ZN3RBX17ManualJointHelper31clearAndDeleteJointSurfacePairsEv
void __fastcall RBX::ManualJointHelper::clearAndDeleteJointSurfacePairs(RBX::ManualJointHelper *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebp
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi

  v2 = *((_QWORD *)this + 10);
  v3 = *((_QWORD *)this + 11);
  if ( v3 == v2 )
  {
    v2 = *((_QWORD *)this + 11);
  }
  else
  {
    v4 = 1;
    v5 = 0;
    do
    {
      v6 = *(_QWORD *)(v2 + 8 * v5);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v2 = *((_QWORD *)this + 10);
        v3 = *((_QWORD *)this + 11);
      }
      v5 = v4++;
    }
    while ( (v3 - v2) >> 3 > v5 );
  }
  *((_QWORD *)this + 11) = v2;
  *((_BYTE *)this + 42) = 0;
}


// Address: 0x1882fe0 | Name: _ZN3RBX17ManualJointHelper32findPermissibleJointSurfacePairsEv
void __fastcall RBX::ManualJointHelper::findPermissibleJointSurfacePairs(RBX::ManualJointHelper *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rax
  char *v8; // rcx
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  RBX::ContactManager *v11; // rbx
  const RBX::Extents *FastFuzzyExtents; // rsi
  __int64 v13; // r12
  __int64 v14; // rdi
  const RBX::Primitive **v15; // rcx
  const RBX::Primitive **v16; // rdx
  const RBX::Primitive *v17; // rdi
  __int64 v18; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  const RBX::Primitive *v20; // rdi
  __int64 v21; // r14
  const RBX::CoordinateFrame *v22; // rax
  __int64 v23; // rax
  RBX::Primitive *v24; // r14
  __int64 v25; // rax
  unsigned int v26; // ebx
  unsigned __int64 v27; // rbp
  RBX::Geometry::GeometryType GeometryType; // eax
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  size_t face0Id; // [rsp+10h] [rbp-48h] BYREF
  size_t face1Id; // [rsp+18h] [rbp-40h] BYREF
  char *v32; // [rsp+20h] [rbp-38h]

  v2 = *((_QWORD *)this + 10);
  v3 = *((_QWORD *)this + 11);
  if ( v3 == v2 )
  {
    v2 = *((_QWORD *)this + 11);
  }
  else
  {
    v4 = 1;
    v5 = 0;
    do
    {
      v6 = *(_QWORD *)(v2 + 8 * v5);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v2 = *((_QWORD *)this + 10);
        v3 = *((_QWORD *)this + 11);
      }
      v5 = v4++;
    }
    while ( (v3 - v2) >> 3 > v5 );
  }
  *((_QWORD *)this + 11) = v2;
  *((_BYTE *)this + 42) = 0;
  v7 = *((_QWORD *)this + 7);
  if ( *((_QWORD *)this + 8) == v7 )
  {
    v8 = (char *)this + 48;
  }
  else
  {
    v8 = (char *)this + 48;
    v9 = 0;
    v32 = (char *)this + 48;
    do
    {
      *(_OWORD *)ptr = 0;
      face1Id = -1;
      face0Id = -1;
      v10 = *(_QWORD *)v8;
      if ( v10 )
      {
        v11 = *(RBX::ContactManager **)(*(_QWORD *)(v10 + 472) + 784LL);
        FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(*(RBX::Primitive **)(v7 + 8 * v9));
        RBX::ContactManager::getPrimitivesTouchingExtents(
          v11,
          FastFuzzyExtents,
          *(const RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v9),
          0,
          (G3D::Array<RBX::Primitive *,10,32> *)ptr);
        if ( SLODWORD(ptr[1]) > 0 )
        {
          v13 = 0;
          do
          {
            v14 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v9) + 144LL);
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) != 10 )
            {
              v15 = (const RBX::Primitive **)*((_QWORD *)this + 7);
              v16 = (const RBX::Primitive **)*((_QWORD *)this + 8);
              if ( v15 != v16 )
              {
                v17 = (const RBX::Primitive *)*((_QWORD *)ptr[0] + v13);
                while ( *v15 != v17 )
                {
                  if ( v16 == ++v15 )
                    goto LABEL_21;
                }
              }
              if ( v15 == v16 )
              {
                v17 = (const RBX::Primitive *)*((_QWORD *)ptr[0] + v13);
LABEL_21:
                v18 = *((_QWORD *)v17 + 18);
                CoordinateFrame = RBX::Primitive::getCoordinateFrame(v17);
                v20 = *(const RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v9);
                v21 = *((_QWORD *)v20 + 18);
                v22 = RBX::Primitive::getCoordinateFrame(v20);
                if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, size_t *, __int64, const RBX::CoordinateFrame *, size_t *))(*(_QWORD *)v18 + 152LL))(
                       v18,
                       CoordinateFrame,
                       &face0Id,
                       v21,
                       v22,
                       &face1Id) )
                {
                  RBX::ManualJointHelper::createJointSurfacePair2(
                    this,
                    *((RBX::Primitive **)ptr[0] + v13),
                    &face0Id,
                    *(RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v9),
                    &face1Id);
                }
              }
            }
            ++v13;
          }
          while ( v13 < SLODWORD(ptr[1]) );
        }
      }
      RBX::Memory::deallocate(ptr[0]);
      v9 = (unsigned int)(v9 + 1);
      v7 = *((_QWORD *)this + 7);
      v8 = v32;
    }
    while ( (*((_QWORD *)this + 8) - v7) >> 3 > v9 );
  }
  v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 472LL) + 784LL);
  v24 = *(RBX::Primitive **)(v23 + 360);
  if ( v24 )
  {
    if ( RBX::Primitive::getGeometryType(*(const RBX::Primitive **)(v23 + 360)) == GEOMETRY_SMOOTHCLUSTER )
    {
      v25 = *((_QWORD *)this + 7);
      if ( *((_QWORD *)this + 8) != v25 )
      {
        v26 = 1;
        v27 = 0;
        do
        {
          GeometryType = RBX::Primitive::getGeometryType(*(const RBX::Primitive **)(v25 + 8 * v27));
          if ( GeometryType != GEOMETRY_BALL
            && GeometryType != GEOMETRY_SMOOTHCLUSTER
            && RBX::ContactManager::touchingTerrain(
                 *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 6) + 472LL) + 784LL),
                 *(RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v27)) )
          {
            RBX::ManualJointHelper::createSmoothTerrainJointSurfacePair(
              this,
              v24,
              *(RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v27));
          }
          v27 = v26;
          v25 = *((_QWORD *)this + 7);
          ++v26;
        }
        while ( (*((_QWORD *)this + 8) - v25) >> 3 > v27 );
      }
    }
  }
}


// Address: 0x18832d0 | Name: _ZN3RBX17ManualJointHelper23createJointSurfacePair2ERNS_9PrimitiveERmS2_S3_
void __fastcall RBX::ManualJointHelper::createJointSurfacePair2(
        RBX::ManualJointHelper *this,
        RBX::Primitive *p0,
        size_t *face0Id,
        RBX::Primitive *p1,
        size_t *face1Id)
{
  RBX::Primitive *v6; // r12
  RBX::Instance *parent; // rbx
  const RBX::Humanoid *v8; // r13
  bool v9; // r15
  const RBX::PartInstance *v10; // rax
  bool v11; // cl
  const RBX::Instance *v12; // rbx
  RBX::ManualJointHelper *v13; // r15
  size_t *i; // r14
  const RBX::Humanoid *v15; // rax
  RBX::Primitive *v16; // rbp
  size_t *v17; // r13
  RBX::Primitive *v18; // rbx
  char *v19; // rax
  void (__fastcall **v20)(RBX::ConstraintSurfacePair *__hidden); // rcx
  char *v21; // rax
  size_t v22; // rcx
  void (__fastcall **v23)(RBX::ConstraintSurfacePair *__hidden); // rcx
  unsigned int v24; // r12d
  unsigned int v25; // ebx
  void *v26; // rbp
  rbx::signals::signal_base *p_ancestryChangedSignal; // rdi
  rbx::signals::scoped_connection *p_p0AncestorChangedConnection; // rbx
  rbx::signals::slot_base *p; // rdi
  unsigned int v30; // ebx
  void *v31; // rbp
  rbx::signals::signal_base *v32; // rdi
  rbx::signals::scoped_connection *p_p1AncestorChangedConnection; // rbx
  rbx::signals::slot_base *v34; // rdi
  _QWORD *v35; // rax
  bool v36; // r12
  RBX::ConstraintSurfacePair *v37; // [rsp+0h] [rbp-68h] BYREF
  rbx::signals::connection other; // [rsp+8h] [rbp-60h] BYREF
  RBX::Primitive *v39; // [rsp+10h] [rbp-58h]
  size_t *v40; // [rsp+18h] [rbp-50h]
  size_t *v41; // [rsp+20h] [rbp-48h]
  RBX::PartInstance *v42; // [rsp+28h] [rbp-40h]
  RBX::PartInstance *v43; // [rsp+30h] [rbp-38h]

  v40 = face1Id;
  v41 = face0Id;
  v43 = RBX::PartInstance::fromPrimitive(p0);
  v6 = p1;
  v42 = RBX::PartInstance::fromPrimitive(p1);
  v37 = 0;
  v39 = p0;
  parent = RBX::PartInstance::fromConstPrimitive(p0)->parent;
  if ( parent )
  {
    do
    {
      v8 = RBX::Humanoid::modelIsConstCharacter(parent);
      v9 = v8 == 0;
      if ( v8 )
        break;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v9 = 1;
    v8 = 0;
  }
  v10 = RBX::PartInstance::fromConstPrimitive(v6);
  v11 = 0;
  if ( v9 )
  {
    v12 = v10->parent;
    v13 = this;
    for ( i = v40; v12; v12 = v12->parent )
    {
      v15 = RBX::Humanoid::modelIsConstCharacter(v12);
      v11 = v15 != 0;
      if ( v15 )
        break;
    }
    if ( v8 )
      goto LABEL_17;
  }
  else
  {
    v13 = this;
    i = v40;
    if ( v8 )
      goto LABEL_17;
  }
  if ( v11 )
  {
LABEL_17:
    v21 = (char *)operator new(0x38u);
    *(_OWORD *)(v21 + 40) = 0;
    *((_QWORD *)v21 + 1) = v39;
    *((_QWORD *)v21 + 2) = v6;
    v22 = *v41;
LABEL_32:
    *((_QWORD *)v21 + 3) = v22;
    *((_QWORD *)v21 + 4) = *i;
    goto LABEL_33;
  }
  v16 = v39;
  v17 = v41;
  v18 = v6;
  if ( RBX::Joint::compatibleForStudAutoJoint(v39, v41, v6, i) )
  {
    if ( RBX::Joint::positionedForStudAutoJoint(v39, v41, v6, i) && !RBX::Primitive::getJoint(v39, v6, 0) )
    {
      v19 = (char *)operator new(0x38u);
      *(_OWORD *)(v19 + 40) = 0;
      *((_QWORD *)v19 + 1) = v16;
      *((_QWORD *)v19 + 2) = v6;
      *((_QWORD *)v19 + 3) = *v17;
      *((_QWORD *)v19 + 4) = *i;
      v20 = &off_28FE0B0;
LABEL_27:
      *(_QWORD *)v19 = v20;
      v37 = (RBX::ConstraintSurfacePair *)v19;
      *((_BYTE *)v13 + 42) = 1;
      goto LABEL_35;
    }
    goto LABEL_31;
  }
  if ( RBX::Joint::compatibleForGlueAutoJoint(v39, v41, v6, i) )
  {
    if ( !RBX::Primitive::getJoint(v39, v6, 0) )
    {
      v19 = (char *)operator new(0x38u);
      *(_OWORD *)(v19 + 40) = 0;
      *((_QWORD *)v19 + 1) = v16;
      *((_QWORD *)v19 + 2) = v6;
      *((_QWORD *)v19 + 3) = *v17;
      *((_QWORD *)v19 + 4) = *i;
      v20 = &off_28FE148;
      goto LABEL_27;
    }
    goto LABEL_31;
  }
  if ( RBX::Joint::compatibleForWeldAutoJoint(v39, v41, v6, i) )
  {
    if ( !RBX::Primitive::getJoint(v39, v6, 0) )
    {
      v19 = (char *)operator new(0x38u);
      *(_OWORD *)(v19 + 40) = 0;
      *((_QWORD *)v19 + 1) = v16;
      *((_QWORD *)v19 + 2) = v6;
      *((_QWORD *)v19 + 3) = *v17;
      *((_QWORD *)v19 + 4) = *i;
      v20 = &off_28FE0F8;
      goto LABEL_27;
    }
    goto LABEL_31;
  }
  if ( RBX::Joint::compatibleForHingeAutoJoint(v39, v41, v6, i) )
  {
    if ( !RBX::Primitive::getJoint(v39, v6, 0) )
    {
      v19 = (char *)operator new(0x38u);
      *(_OWORD *)(v19 + 40) = 0;
      *((_QWORD *)v19 + 1) = v16;
      *((_QWORD *)v19 + 2) = v6;
      *((_QWORD *)v19 + 3) = *v17;
      *((_QWORD *)v19 + 4) = *i;
      v20 = &off_28FE198;
      goto LABEL_27;
    }
    goto LABEL_31;
  }
  if ( stru_2A57098.value
    && (RBX::Primitive::getGeometryType(v39) == GEOMETRY_BALL || RBX::Primitive::getGeometryType(v6) == GEOMETRY_BALL) )
  {
LABEL_31:
    v21 = (char *)operator new(0x38u);
    *(_OWORD *)(v21 + 40) = 0;
    *((_QWORD *)v21 + 1) = v16;
    *((_QWORD *)v21 + 2) = v6;
    v22 = *v17;
    goto LABEL_32;
  }
  v36 = RBX::Joint::inCompatibleForAnyJoint(v39, v41, v6, i);
  v21 = (char *)operator new(0x38u);
  *(_OWORD *)(v21 + 40) = 0;
  *((_QWORD *)v21 + 1) = v16;
  *((_QWORD *)v21 + 2) = v18;
  *((_QWORD *)v21 + 3) = *v17;
  *((_QWORD *)v21 + 4) = *i;
  if ( !v36 )
  {
    v23 = &off_28FE238;
    goto LABEL_34;
  }
LABEL_33:
  v23 = &off_28FE1E8;
LABEL_34:
  *(_QWORD *)v21 = v23;
  v37 = (RBX::ConstraintSurfacePair *)v21;
LABEL_35:
  v24 = dword_2CE45C8;
  v25 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v26 = operator new(0x30u);
  p_ancestryChangedSignal = &v43->ancestryChangedSignal;
  *(_QWORD *)v26 = 0x100000000LL;
  *((_QWORD *)v26 + 1) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createJointSurfacePair2(RBX::Primitive &,unsigned long &,RBX::Primitive &,unsigned long &)::$_4,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v26 + 2) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createJointSurfacePair2(RBX::Primitive &,unsigned long &,RBX::Primitive &,unsigned long &)::$_4,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v26 + 3) = 0;
  *((_QWORD *)v26 + 4) = p_ancestryChangedSignal;
  *((_QWORD *)v26 + 5) = v13;
  rbx::signals::signal_base::insert(p_ancestryChangedSignal, (rbx::signals::slot_base *)v26);
  other.weak_slot.p_ = (rbx::signals::slot_base *)v26;
  _InterlockedAdd((volatile signed __int32 *)v26 + 1, 1u);
  RBX::Memory::setCurrentCategory(v25);
  p_p0AncestorChangedConnection = &v37->p0AncestorChangedConnection;
  if ( rbx::signals::connection::operator!=(&v37->p0AncestorChangedConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&p_p0AncestorChangedConnection->con);
    rbx::signals::connection::operator=(&p_p0AncestorChangedConnection->con, &other);
  }
  p = other.weak_slot.p_;
  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
    operator delete(p);
  v30 = RBX::Memory::setCurrentCategory(v24);
  v31 = operator new(0x30u);
  v32 = &v42->ancestryChangedSignal;
  *(_QWORD *)v31 = 0x100000000LL;
  *((_QWORD *)v31 + 1) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createJointSurfacePair2(RBX::Primitive &,unsigned long &,RBX::Primitive &,unsigned long &)::$_5,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v31 + 2) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createJointSurfacePair2(RBX::Primitive &,unsigned long &,RBX::Primitive &,unsigned long &)::$_5,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v31 + 3) = 0;
  *((_QWORD *)v31 + 4) = v32;
  *((_QWORD *)v31 + 5) = v13;
  rbx::signals::signal_base::insert(v32, (rbx::signals::slot_base *)v31);
  other.weak_slot.p_ = (rbx::signals::slot_base *)v31;
  _InterlockedAdd((volatile signed __int32 *)v31 + 1, 1u);
  RBX::Memory::setCurrentCategory(v30);
  p_p1AncestorChangedConnection = &v37->p1AncestorChangedConnection;
  if ( rbx::signals::connection::operator!=(&v37->p1AncestorChangedConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&p_p1AncestorChangedConnection->con);
    rbx::signals::connection::operator=(&p_p1AncestorChangedConnection->con, &other);
  }
  v34 = other.weak_slot.p_;
  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
    operator delete(v34);
  v35 = (_QWORD *)*((_QWORD *)v13 + 11);
  if ( v35 == *((_QWORD **)v13 + 12) )
  {
    std::vector<RBX::ConstraintSurfacePair *>::__push_back_slow_path<RBX::ConstraintSurfacePair * const&>(
      (RBX::ManualJointHelper *)((char *)v13 + 80),
      &v37);
  }
  else
  {
    *v35 = v37;
    *((_QWORD *)v13 + 11) += 8LL;
  }
}


// Address: 0x1883830 | Name: _ZN3RBX17ManualJointHelper35createSmoothTerrainJointSurfacePairERNS_9PrimitiveES2_
void __fastcall RBX::ManualJointHelper::createSmoothTerrainJointSurfacePair(
        RBX::ManualJointHelper *this,
        RBX::Primitive *p0,
        RBX::Primitive *p1)
{
  RBX::PartInstance *v5; // r12
  RBX::PartInstance *v6; // r14
  RBX::Joint *Joint; // r13
  char *v8; // rax
  void (__fastcall **v9)(RBX::ConstraintSurfacePair *__hidden); // rcx
  _QWORD *v10; // rcx
  unsigned int v11; // r13d
  unsigned int v12; // ebx
  void *v13; // rbp
  rbx::signals::signal_base *p_ancestryChangedSignal; // r12
  rbx::signals::scoped_connection *p_p0AncestorChangedConnection; // rbx
  rbx::signals::slot_base *p; // rdi
  unsigned int v17; // ebx
  void *v18; // rbp
  rbx::signals::signal_base *v19; // r14
  rbx::signals::scoped_connection *p_p1AncestorChangedConnection; // rbx
  rbx::signals::slot_base *v21; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  RBX::ConstraintSurfacePair *__x; // [rsp+10h] [rbp-38h] BYREF

  v5 = RBX::PartInstance::fromPrimitive(p0);
  v6 = RBX::PartInstance::fromPrimitive(p1);
  __x = 0;
  if ( stru_2A57098.value )
  {
    Joint = RBX::Primitive::getJoint(p0, p1, 0);
    v8 = (char *)operator new(0x38u);
    *(_OWORD *)(v8 + 40) = 0;
    *((_QWORD *)v8 + 1) = p0;
    *((_QWORD *)v8 + 2) = p1;
    *(_OWORD *)(v8 + 24) = -1;
    if ( Joint )
    {
      v9 = &off_28FE1E8;
      goto LABEL_6;
    }
  }
  else
  {
    v8 = (char *)operator new(0x38u);
    *(_OWORD *)(v8 + 40) = 0;
    *((_QWORD *)v8 + 1) = p0;
    *((_QWORD *)v8 + 2) = p1;
    *(_OWORD *)(v8 + 24) = -1;
  }
  v9 = &off_28FE288;
LABEL_6:
  *(_QWORD *)v8 = v9;
  __x = (RBX::ConstraintSurfacePair *)v8;
  v10 = (_QWORD *)*((_QWORD *)this + 11);
  if ( v10 == *((_QWORD **)this + 12) )
  {
    std::vector<RBX::ConstraintSurfacePair *>::__push_back_slow_path<RBX::ConstraintSurfacePair * const&>(
      (RBX::ManualJointHelper *)((char *)this + 80),
      &__x);
  }
  else
  {
    *v10 = v8;
    *((_QWORD *)this + 11) += 8LL;
  }
  v11 = dword_2CE45C8;
  v12 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v13 = operator new(0x30u);
  p_ancestryChangedSignal = &v5->ancestryChangedSignal;
  *(_QWORD *)v13 = 0x100000000LL;
  *((_QWORD *)v13 + 1) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createSmoothTerrainJointSurfacePair(RBX::Primitive &,RBX::Primitive &)::$_0,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v13 + 2) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createSmoothTerrainJointSurfacePair(RBX::Primitive &,RBX::Primitive &)::$_0,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v13 + 3) = 0;
  *((_QWORD *)v13 + 4) = p_ancestryChangedSignal;
  *((_QWORD *)v13 + 5) = this;
  rbx::signals::signal_base::insert(p_ancestryChangedSignal, (rbx::signals::slot_base *)v13);
  other.weak_slot.p_ = (rbx::signals::slot_base *)v13;
  _InterlockedAdd((volatile signed __int32 *)v13 + 1, 1u);
  RBX::Memory::setCurrentCategory(v12);
  p_p0AncestorChangedConnection = &__x->p0AncestorChangedConnection;
  if ( rbx::signals::connection::operator!=(&__x->p0AncestorChangedConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&p_p0AncestorChangedConnection->con);
    rbx::signals::connection::operator=(&p_p0AncestorChangedConnection->con, &other);
  }
  p = other.weak_slot.p_;
  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
    operator delete(p);
  v17 = RBX::Memory::setCurrentCategory(v11);
  v18 = operator new(0x30u);
  v19 = &v6->ancestryChangedSignal;
  *(_QWORD *)v18 = 0x100000000LL;
  *((_QWORD *)v18 + 1) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createSmoothTerrainJointSurfacePair(RBX::Primitive &,RBX::Primitive &)::$_1,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v18 + 2) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createSmoothTerrainJointSurfacePair(RBX::Primitive &,RBX::Primitive &)::$_1,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v18 + 3) = 0;
  *((_QWORD *)v18 + 4) = v19;
  *((_QWORD *)v18 + 5) = this;
  rbx::signals::signal_base::insert(v19, (rbx::signals::slot_base *)v18);
  other.weak_slot.p_ = (rbx::signals::slot_base *)v18;
  _InterlockedAdd((volatile signed __int32 *)v18 + 1, 1u);
  RBX::Memory::setCurrentCategory(v17);
  p_p1AncestorChangedConnection = &__x->p1AncestorChangedConnection;
  if ( rbx::signals::connection::operator!=(&__x->p1AncestorChangedConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&p_p1AncestorChangedConnection->con);
    rbx::signals::connection::operator=(&p_p1AncestorChangedConnection->con, &other);
  }
  v21 = other.weak_slot.p_;
  if ( other.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v21);
  }
}


// Address: 0x1883ae0 | Name: _ZN3RBX17ManualJointHelper44findPermissibleJointSurfacePairsForArrowToolEPNS_12DenseHashSetIPNS_12PartInstanceEN5boost4hashIS3_EENSt3__18equal_toIS3_EEEE
void __fastcall RBX::ManualJointHelper::findPermissibleJointSurfacePairsForArrowTool(
        RBX::ManualJointHelper *this,
        RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *blacklist)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int v5; // ebp
  unsigned __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  const RBX::Extents *FastFuzzyExtents; // rsi
  __int64 v11; // r14
  RBX::PartInstance *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  RBX::PartInstance *v15; // rsi
  unsigned __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 v18; // rbp
  unsigned __int64 v19; // rdi
  RBX::PartInstance *v20; // rbx
  __int64 v21; // rdi
  RBX::Primitive **v22; // rcx
  RBX::Primitive **v23; // rdx
  RBX::Primitive *v24; // rdi
  __int64 v25; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // r15
  const RBX::Primitive *v27; // rdi
  __int64 v28; // r13
  const RBX::CoordinateFrame *v29; // rax
  __int64 v30; // rax
  RBX::Primitive *v31; // r14
  __int64 v32; // rax
  unsigned int v33; // ebp
  unsigned __int64 v34; // rbx
  RBX::Geometry::GeometryType GeometryType; // eax
  unsigned __int64 v37; // [rsp+8h] [rbp-70h]
  G3D::Array<RBX::Primitive *,10,32> found; // [rsp+10h] [rbp-68h] BYREF
  RBX::DenseHashSet<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > *v39; // [rsp+28h] [rbp-50h]
  size_t face0Id; // [rsp+30h] [rbp-48h] BYREF
  size_t face1Id; // [rsp+38h] [rbp-40h] BYREF
  RBX::ContactManager *v42; // [rsp+40h] [rbp-38h]

  v39 = blacklist;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v42 = *(RBX::ContactManager **)(*(_QWORD *)(v2 + 472) + 784LL);
    v3 = *((_QWORD *)this + 10);
    v4 = *((_QWORD *)this + 11);
    if ( v4 == v3 )
    {
      v3 = *((_QWORD *)this + 11);
    }
    else
    {
      v5 = 1;
      v6 = 0;
      do
      {
        v7 = *(_QWORD *)(v3 + 8 * v6);
        if ( v7 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
          v3 = *((_QWORD *)this + 10);
          v4 = *((_QWORD *)this + 11);
        }
        v6 = v5++;
      }
      while ( (v4 - v3) >> 3 > v6 );
    }
    *((_QWORD *)this + 11) = v3;
    *((_BYTE *)this + 42) = 0;
    v8 = *((_QWORD *)this + 7);
    if ( *((_QWORD *)this + 8) != v8 )
    {
      v9 = 0;
      do
      {
        found = 0;
        face1Id = -1;
        face0Id = -1;
        FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(*(RBX::Primitive **)(v8 + 8 * v9));
        RBX::ContactManager::getPrimitivesTouchingExtents(
          v42,
          FastFuzzyExtents,
          *(const RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v9),
          0,
          &found);
        v37 = v9;
        if ( found.num > 0 )
        {
          v11 = 0;
          do
          {
            v12 = RBX::PartInstance::fromPrimitive(found.data[v11]);
            if ( !v39 )
              goto LABEL_21;
            v13 = *(_QWORD *)v39;
            v14 = *((_QWORD *)v39 + 1);
            if ( *(_QWORD *)v39 == v14 )
              goto LABEL_21;
            v15 = (RBX::PartInstance *)*((_QWORD *)v39 + 4);
            if ( v12 == v15 )
              goto LABEL_21;
            v16 = ((v14 - v13) >> 3) - 1;
            v17 = (__int64)v12 + ((unsigned __int64)v12 >> 3);
            v18 = 0;
            while ( 1 )
            {
              v19 = v16 & v17;
              v20 = *(RBX::PartInstance **)(v13 + 8 * v19);
              if ( v20 == v12 )
                break;
              if ( v20 != v15 )
              {
                v17 = v18 + v19 + 1;
                if ( ++v18 <= v16 )
                  continue;
              }
              goto LABEL_21;
            }
            if ( !(8 * v19 + v13) )
            {
LABEL_21:
              v21 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v37) + 144LL);
              if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21) != 10 )
              {
                v22 = (RBX::Primitive **)*((_QWORD *)this + 7);
                v23 = (RBX::Primitive **)*((_QWORD *)this + 8);
                if ( v22 != v23 )
                {
                  v24 = found.data[v11];
                  while ( *v22 != v24 )
                  {
                    if ( v23 == ++v22 )
                      goto LABEL_29;
                  }
                }
                if ( v22 == v23 )
                {
                  v24 = found.data[v11];
LABEL_29:
                  v25 = *((_QWORD *)v24 + 18);
                  CoordinateFrame = RBX::Primitive::getCoordinateFrame(v24);
                  v27 = *(const RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v37);
                  v28 = *((_QWORD *)v27 + 18);
                  v29 = RBX::Primitive::getCoordinateFrame(v27);
                  if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, size_t *, __int64, const RBX::CoordinateFrame *, size_t *))(*(_QWORD *)v25 + 152LL))(
                         v25,
                         CoordinateFrame,
                         &face0Id,
                         v28,
                         v29,
                         &face1Id) )
                  {
                    RBX::ManualJointHelper::createJointSurfacePair3(
                      this,
                      found.data[v11],
                      &face0Id,
                      *(RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v37),
                      &face1Id);
                  }
                }
              }
            }
            ++v11;
          }
          while ( v11 < found.num );
        }
        RBX::Memory::deallocate(found.data);
        v9 = (unsigned int)(v37 + 1);
        v8 = *((_QWORD *)this + 7);
      }
      while ( (*((_QWORD *)this + 8) - v8) >> 3 > v9 );
    }
    v30 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 472LL) + 784LL);
    v31 = *(RBX::Primitive **)(v30 + 360);
    if ( v31 )
    {
      if ( RBX::Primitive::getGeometryType(*(const RBX::Primitive **)(v30 + 360)) == GEOMETRY_SMOOTHCLUSTER )
      {
        v32 = *((_QWORD *)this + 7);
        if ( *((_QWORD *)this + 8) != v32 )
        {
          v33 = 1;
          v34 = 0;
          do
          {
            GeometryType = RBX::Primitive::getGeometryType(*(const RBX::Primitive **)(v32 + 8 * v34));
            if ( GeometryType != GEOMETRY_BALL
              && GeometryType != GEOMETRY_SMOOTHCLUSTER
              && RBX::ContactManager::touchingTerrain(
                   *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 6) + 472LL) + 784LL),
                   *(RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v34)) )
            {
              RBX::ManualJointHelper::createSmoothTerrainJointSurfacePair(
                this,
                v31,
                *(RBX::Primitive **)(*((_QWORD *)this + 7) + 8 * v34));
            }
            v34 = v33;
            v32 = *((_QWORD *)this + 7);
            ++v33;
          }
          while ( (*((_QWORD *)this + 8) - v32) >> 3 > v34 );
        }
      }
    }
  }
}


// Address: 0x1883ea0 | Name: _ZN3RBX17ManualJointHelper23createJointSurfacePair3ERNS_9PrimitiveERmS2_S3_
void __fastcall RBX::ManualJointHelper::createJointSurfacePair3(
        RBX::ManualJointHelper *this,
        RBX::Primitive *p0,
        size_t *face0Id,
        RBX::Primitive *p1,
        size_t *face1Id)
{
  RBX::PartInstance *v8; // r12
  char *v9; // rax
  size_t v10; // rcx
  RBX::Instance *parent; // r14
  const RBX::Humanoid *v12; // rbp
  bool v13; // bl
  const RBX::PartInstance *v14; // rax
  bool v15; // cl
  const RBX::Instance *v16; // rbx
  size_t *i; // r14
  const RBX::Humanoid *v18; // rax
  size_t *v19; // rbx
  char *v20; // rax
  RBX::ManualJointHelper *v21; // r15
  void (__fastcall **v22)(RBX::ConstraintSurfacePair *__hidden); // rcx
  unsigned int v23; // r13d
  unsigned int v24; // ebp
  void *v25; // rbx
  rbx::signals::signal_base *p_ancestryChangedSignal; // r12
  rbx::signals::scoped_connection *p_p0AncestorChangedConnection; // rbp
  rbx::signals::slot_base *p; // rdi
  unsigned int v29; // ebp
  void *v30; // rbx
  rbx::signals::signal_base *v31; // rdi
  rbx::signals::scoped_connection *p_p1AncestorChangedConnection; // rbx
  rbx::signals::slot_base *v33; // rdi
  RBX::ConstraintSurfacePair **v34; // rax
  size_t v35; // rbp
  int v36; // eax
  size_t v37; // rbx
  RBX::ConstraintSurfacePair *__x; // [rsp+8h] [rbp-60h] BYREF
  rbx::signals::connection other; // [rsp+10h] [rbp-58h] BYREF
  RBX::ManualJointHelper *v40; // [rsp+18h] [rbp-50h]
  size_t *v41; // [rsp+20h] [rbp-48h]
  size_t *v42; // [rsp+28h] [rbp-40h]
  RBX::PartInstance *v43; // [rsp+30h] [rbp-38h]

  v40 = this;
  if ( !stru_2A57098.value )
    return;
  v8 = RBX::PartInstance::fromPrimitive(p0);
  v43 = RBX::PartInstance::fromPrimitive(p1);
  __x = 0;
  if ( RBX::Primitive::getJoint(p0, p1, 0) )
  {
    v9 = (char *)operator new(0x38u);
    *(_OWORD *)(v9 + 40) = 0;
    *((_QWORD *)v9 + 1) = p0;
    *((_QWORD *)v9 + 2) = p1;
    *((_QWORD *)v9 + 3) = *face0Id;
    v10 = *face1Id;
    goto LABEL_22;
  }
  v41 = face1Id;
  v42 = face0Id;
  parent = RBX::PartInstance::fromConstPrimitive(p0)->parent;
  if ( parent )
  {
    do
    {
      v12 = RBX::Humanoid::modelIsConstCharacter(parent);
      v13 = v12 == 0;
      if ( v12 )
        break;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v13 = 1;
    v12 = 0;
  }
  v14 = RBX::PartInstance::fromConstPrimitive(p1);
  v15 = 0;
  if ( v13 )
  {
    v16 = v14->parent;
    for ( i = v42; v16; v16 = v16->parent )
    {
      v18 = RBX::Humanoid::modelIsConstCharacter(v16);
      v15 = v18 != 0;
      if ( v18 )
        break;
    }
    if ( v12 )
      goto LABEL_18;
  }
  else
  {
    i = v42;
    if ( v12 )
      goto LABEL_18;
  }
  if ( v15 )
  {
LABEL_18:
    v9 = (char *)operator new(0x38u);
    *(_OWORD *)(v9 + 40) = 0;
    *((_QWORD *)v9 + 1) = p0;
    *((_QWORD *)v9 + 2) = p1;
    *((_QWORD *)v9 + 3) = *i;
    v10 = *v41;
    goto LABEL_22;
  }
  v19 = v41;
  if ( !RBX::Joint::compatibleForHingeAutoJoint(p0, i, p1, v41) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 18) + 24LL))(*((_QWORD *)p0 + 18)) != 1
      && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p1 + 18) + 24LL))(*((_QWORD *)p1 + 18)) != 1 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 18) + 24LL))(*((_QWORD *)p0 + 18)) == 2
        && (v35 = *i) != 0
        && v35 != 3 )
      {
        v37 = *v41;
      }
      else
      {
        v36 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)p1 + 18) + 24LL))(*((_QWORD *)p1 + 18));
        v37 = *v41;
        if ( v36 != 2 || !v37 || v37 == 3 )
        {
          v9 = (char *)operator new(0x38u);
          *(_OWORD *)(v9 + 40) = 0;
          *((_QWORD *)v9 + 1) = p0;
          *((_QWORD *)v9 + 2) = p1;
          *((_QWORD *)v9 + 3) = *i;
          *((_QWORD *)v9 + 4) = v37;
          v22 = &off_28FE238;
          goto LABEL_24;
        }
        v35 = *i;
      }
      v9 = (char *)operator new(0x38u);
      *(_OWORD *)(v9 + 40) = 0;
      *((_QWORD *)v9 + 1) = p0;
      *((_QWORD *)v9 + 2) = p1;
      *((_QWORD *)v9 + 3) = v35;
      *((_QWORD *)v9 + 4) = v37;
LABEL_23:
      v22 = &off_28FE1E8;
LABEL_24:
      *(_QWORD *)v9 = v22;
      __x = (RBX::ConstraintSurfacePair *)v9;
      v21 = v40;
      goto LABEL_25;
    }
    v9 = (char *)operator new(0x38u);
    *(_OWORD *)(v9 + 40) = 0;
    *((_QWORD *)v9 + 1) = p0;
    *((_QWORD *)v9 + 2) = p1;
    *((_QWORD *)v9 + 3) = *i;
    v10 = *v19;
LABEL_22:
    *((_QWORD *)v9 + 4) = v10;
    goto LABEL_23;
  }
  v20 = (char *)operator new(0x38u);
  *(_OWORD *)(v20 + 40) = 0;
  *((_QWORD *)v20 + 1) = p0;
  *((_QWORD *)v20 + 2) = p1;
  *((_QWORD *)v20 + 3) = *i;
  *((_QWORD *)v20 + 4) = *v19;
  *(_QWORD *)v20 = &off_28FE198;
  __x = (RBX::ConstraintSurfacePair *)v20;
  v21 = v40;
  *((_BYTE *)v40 + 42) = 1;
LABEL_25:
  v23 = dword_2CE45C8;
  v24 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v25 = operator new(0x30u);
  p_ancestryChangedSignal = &v8->ancestryChangedSignal;
  *(_QWORD *)v25 = 0x100000000LL;
  *((_QWORD *)v25 + 1) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createJointSurfacePair3(RBX::Primitive &,unsigned long &,RBX::Primitive &,unsigned long &)::$_2,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v25 + 2) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createJointSurfacePair3(RBX::Primitive &,unsigned long &,RBX::Primitive &,unsigned long &)::$_2,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v25 + 3) = 0;
  *((_QWORD *)v25 + 4) = p_ancestryChangedSignal;
  *((_QWORD *)v25 + 5) = v21;
  rbx::signals::signal_base::insert(p_ancestryChangedSignal, (rbx::signals::slot_base *)v25);
  other.weak_slot.p_ = (rbx::signals::slot_base *)v25;
  _InterlockedAdd((volatile signed __int32 *)v25 + 1, 1u);
  RBX::Memory::setCurrentCategory(v24);
  p_p0AncestorChangedConnection = &__x->p0AncestorChangedConnection;
  if ( rbx::signals::connection::operator!=(&__x->p0AncestorChangedConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&p_p0AncestorChangedConnection->con);
    rbx::signals::connection::operator=(&p_p0AncestorChangedConnection->con, &other);
  }
  p = other.weak_slot.p_;
  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
    operator delete(p);
  v29 = RBX::Memory::setCurrentCategory(v23);
  v30 = operator new(0x30u);
  v31 = &v43->ancestryChangedSignal;
  *(_QWORD *)v30 = 0x100000000LL;
  *((_QWORD *)v30 + 1) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createJointSurfacePair3(RBX::Primitive &,unsigned long &,RBX::Primitive &,unsigned long &)::$_3,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v30 + 2) = rbx::signals::slot_with_functor<RBX::ManualJointHelper::createJointSurfacePair3(RBX::Primitive &,unsigned long &,RBX::Primitive &,unsigned long &)::$_3,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v30 + 3) = 0;
  *((_QWORD *)v30 + 4) = v31;
  *((_QWORD *)v30 + 5) = v21;
  rbx::signals::signal_base::insert(v31, (rbx::signals::slot_base *)v30);
  other.weak_slot.p_ = (rbx::signals::slot_base *)v30;
  _InterlockedAdd((volatile signed __int32 *)v30 + 1, 1u);
  RBX::Memory::setCurrentCategory(v29);
  p_p1AncestorChangedConnection = &__x->p1AncestorChangedConnection;
  if ( rbx::signals::connection::operator!=(&__x->p1AncestorChangedConnection.con, &other) )
  {
    rbx::signals::connection::disconnect(&p_p1AncestorChangedConnection->con);
    rbx::signals::connection::operator=(&p_p1AncestorChangedConnection->con, &other);
  }
  v33 = other.weak_slot.p_;
  if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
    operator delete(v33);
  v34 = (RBX::ConstraintSurfacePair **)*((_QWORD *)v21 + 11);
  if ( v34 == *((RBX::ConstraintSurfacePair ***)v21 + 12) )
  {
    std::vector<RBX::ConstraintSurfacePair *>::__push_back_slow_path<RBX::ConstraintSurfacePair * const&>(
      (RBX::ManualJointHelper *)((char *)v21 + 80),
      &__x);
  }
  else
  {
    *v34 = __x;
    *((_QWORD *)v21 + 11) += 8LL;
  }
}


// Address: 0x1884380 | Name: _ZN3RBX17ManualJointHelper21setSelectedPrimitivesERKNSt3__16vectorIPNS_8InstanceENS1_9allocatorIS4_EEEE
void __fastcall RBX::ManualJointHelper::setSelectedPrimitives(
        RBX::ManualJointHelper *this,
        const std::vector<RBX::Instance *> *selectedInstances)
{
  char *v2; // r14
  char *v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v7; // [rsp+10h] [rbp-28h]

  *(_OWORD *)ptr = 0;
  v7 = 0;
  RBX::DragUtilities::instancesToParts(selectedInstances, ptr);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  RBX::DragUtilities::partsToPrimitives(ptr, (RBX::ManualJointHelper *)((char *)this + 56));
  v2 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v3 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v5 = ptr[0];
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
      v5 = ptr[0];
    }
    ptr[1] = v2;
    operator delete(v5);
  }
}


// Address: 0x1884490 | Name: _ZN3RBX17ManualJointHelper21setSelectedPrimitivesERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::ManualJointHelper::setSelectedPrimitives(
        RBX::ManualJointHelper *this,
        const RBX::Instances *selectedInstances)
{
  char *v2; // r14
  char *v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v7; // [rsp+10h] [rbp-28h]

  *(_OWORD *)ptr = 0;
  v7 = 0;
  RBX::DragUtilities::instancesToParts(selectedInstances, ptr);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  RBX::DragUtilities::partsToPrimitives(ptr, (RBX::ManualJointHelper *)((char *)this + 56));
  v2 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v3 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v5 = ptr[0];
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
      v5 = ptr[0];
    }
    ptr[1] = v2;
    operator delete(v5);
  }
}


// Address: 0x18845c0 | Name: _ZN3RBX17ManualJointHelper19setPVInstanceToJoinERNS_10PVInstanceE
void __fastcall RBX::ManualJointHelper::setPVInstanceToJoin(
        RBX::ManualJointHelper *this,
        RBX::PVInstance *pVInstToJoin)
{
  char *v2; // r14
  char *v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v7; // [rsp+10h] [rbp-48h]
  void *v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]

  *(_OWORD *)v8 = 0;
  v9 = 0;
  ptr[0] = pVInstToJoin;
  std::vector<RBX::PVInstance *>::__push_back_slow_path<RBX::PVInstance *>(
    (std::vector<RBX::PVInstance *> *)v8,
    (RBX::PVInstance **)ptr);
  *(_OWORD *)ptr = 0;
  v7 = 0;
  RBX::DragUtilities::pvsToParts((const std::vector<RBX::PVInstance *> *)v8, ptr);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  RBX::DragUtilities::partsToPrimitives(ptr, (RBX::ManualJointHelper *)((char *)this + 56));
  v2 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v3 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v5 = ptr[0];
    }
    else
    {
      do
      {
        v4 = (volatile signed __int32 *)*((_QWORD *)v3 - 1);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = ptr[0];
    }
    ptr[1] = v2;
    operator delete(v5);
  }
  if ( v8[0] )
  {
    v8[1] = v8[0];
    operator delete(v8[0]);
  }
}


// Address: 0x1884720 | Name: _ZN3RBX17ManualJointHelper19setPVInstanceTargetERNS_10PVInstanceE
void __fastcall RBX::ManualJointHelper::setPVInstanceTarget(
        RBX::ManualJointHelper *this,
        RBX::PVInstance *pVInstToJoin)
{
  _QWORD *v2; // rax

  v2 = __dynamic_cast(
         pVInstToJoin,
         (const struct __class_type_info *)&`typeinfo for'RBX::PVInstance,
         (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
         0);
  if ( v2 )
    *((_QWORD *)this + 13) = v2[29];
  else
    *((_QWORD *)this + 13) = 0;
}


// Address: 0x1884760 | Name: _ZN3RBX17ManualJointHelper12createJointsEv
void __fastcall RBX::ManualJointHelper::createJoints(RBX::ManualJointHelper *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebp
  unsigned __int64 v3; // rcx

  v1 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) != v1 )
  {
    v2 = 1;
    v3 = 0;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 8 * v3) + 24LL))(*(_QWORD *)(v1 + 8 * v3));
      v3 = v2;
      v1 = *((_QWORD *)this + 10);
      ++v2;
    }
    while ( (*((_QWORD *)this + 11) - v1) >> 3 > v3 );
  }
}


// Address: 0x18847b0 | Name: _ZN3RBX17ManualJointHelper28createJointsIfEnabledFromGuiEv
void __fastcall RBX::ManualJointHelper::createJointsIfEnabledFromGui(RBX::ManualJointHelper *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebp
  unsigned __int64 v3; // rcx

  if ( byte_285C048 )
  {
    v1 = *((_QWORD *)this + 10);
    if ( *((_QWORD *)this + 11) != v1 )
    {
      v2 = 1;
      v3 = 0;
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 8 * v3) + 24LL))(*(_QWORD *)(v1 + 8 * v3));
        v3 = v2;
        v1 = *((_QWORD *)this + 10);
        ++v2;
      }
      while ( (*((_QWORD *)this + 11) - v1) >> 3 > v3 );
    }
  }
}


// Address: 0x1884810 | Name: _ZN3RBX17ManualJointHelper13render3dAdornEPNS_5AdornE
void __fastcall RBX::ManualJointHelper::render3dAdorn(RBX::ManualJointHelper *this, RBX::Adorn *adorn)
{
  __int64 v2; // rax
  unsigned int v4; // ebp
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rdi

  v2 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) != v2 )
  {
    v4 = 1;
    v5 = 0;
    do
    {
      v6 = *((_QWORD *)this + 13);
      v7 = *(_QWORD **)(v2 + 8 * v5);
      if ( !v6 || v7[1] == v6 || v7[2] == v6 )
        (*(void (__fastcall **)(_QWORD *, RBX::Adorn *))(*v7 + 16LL))(v7, adorn);
      v5 = v4;
      v2 = *((_QWORD *)this + 10);
      ++v4;
    }
    while ( (*((_QWORD *)this + 11) - v2) >> 3 > v5 );
  }
}


// Address: 0x1884880 | Name: _ZN3RBX17ManualJointHelper21onPartAncestryChangedEN5boost10shared_ptrINS_8InstanceEEES4_
void __fastcall RBX::ManualJointHelper::onPartAncestryChanged(
        RBX::ManualJointHelper *this,
        boost::shared_ptr<RBX::Instance> instance,
        boost::shared_ptr<RBX::Instance> newParent)
{
  int (**v4)(void); // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (*v7)(void); // r12
  char *v8; // r15
  char *v9; // rbx
  _QWORD *v10; // rdi
  char *v11; // rdx
  _QWORD *v12; // rdi
  signed __int64 v13; // rdx
  __int64 v14; // r12
  char *v15; // rax
  signed __int64 v16; // rdx
  __int64 v17; // rbx

  if ( instance.pn.pi_->_vptr$sp_counted_base )
    return;
  v4 = instance.px->_vptr$EventSource;
  v5 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !v4
    || *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    return;
  }
  v7 = v4[29];
  if ( v7 == *((int (**)(void))this + 13) )
    *((_QWORD *)this + 13) = 0;
  v8 = (char *)*((_QWORD *)this + 10);
  v9 = (char *)*((_QWORD *)this + 11);
  if ( v9 != v8 )
  {
    while ( 1 )
    {
      v10 = *(_QWORD **)v8;
      if ( v7 == *(int (**)(void))(*(_QWORD *)v8 + 8LL) )
        break;
      if ( v7 == (int (*)(void))v10[2] )
        goto LABEL_16;
      v8 += 8;
      if ( v9 == v8 )
      {
        v11 = (char *)*((_QWORD *)this + 11);
        v8 = v11;
        if ( !stru_2A570E0.value )
          goto LABEL_31;
LABEL_26:
        if ( v9 != v8 )
        {
          v13 = v11 - v9;
          v14 = v13 >> 3;
          if ( v13 )
            memmove(v8, v9, v13);
          v15 = &v8[8 * v14];
LABEL_35:
          *((_QWORD *)this + 11) = v15;
        }
        return;
      }
    }
    if ( v10 )
LABEL_16:
      (*(void (__fastcall **)(_QWORD *))(*v10 + 8LL))(v10);
    if ( !stru_2A570E0.value )
    {
      v11 = (char *)*((_QWORD *)this + 11);
      v9 = v11;
      goto LABEL_31;
    }
    v9 = v8 + 8;
    v11 = (char *)*((_QWORD *)this + 11);
    if ( v11 - 8 == v8 )
    {
LABEL_25:
      if ( !stru_2A570E0.value )
        goto LABEL_31;
      goto LABEL_26;
    }
    while ( 1 )
    {
      v12 = *(_QWORD **)v9;
      if ( v7 == *(int (**)(void))(*(_QWORD *)v9 + 8LL) )
      {
        if ( v12 )
LABEL_23:
          (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
      }
      else
      {
        if ( v7 == (int (*)(void))v12[2] )
          goto LABEL_23;
        *(_QWORD *)v8 = v12;
        v8 += 8;
      }
      v9 += 8;
      v11 = (char *)*((_QWORD *)this + 11);
      if ( v9 == v11 )
        goto LABEL_25;
    }
  }
  v11 = (char *)*((_QWORD *)this + 11);
  if ( stru_2A570E0.value )
    goto LABEL_26;
LABEL_31:
  if ( v9 != v8 )
  {
    v16 = v11 - (v8 + 8);
    v17 = v16 >> 3;
    if ( v16 )
      memmove(v8, v8 + 8, v16);
    v15 = &v8[8 * v17];
    goto LABEL_35;
  }
}


// Address: 0x1884a10 | Name: _ZN3RBX21ConstraintSurfacePairC2Ev
void __fastcall RBX::ConstraintSurfacePair::ConstraintSurfacePair(RBX::ConstraintSurfacePair *this)
{
  this->_vptr$ConstraintSurfacePair = (int (**)(void))&off_28FE2F8;
  *(_OWORD *)&this->p0 = 0;
  *(_OWORD *)&this->p0AncestorChangedConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->s0 = -1;
}


// Address: 0x1884a40 | Name: _ZN3RBX21ConstraintSurfacePairC2ERKNS_9PrimitiveERmS3_S4_
void __fastcall RBX::ConstraintSurfacePair::ConstraintSurfacePair(
        RBX::ConstraintSurfacePair *this,
        const RBX::Primitive *prim0,
        size_t *face0Id,
        const RBX::Primitive *prim1,
        size_t *face1Id)
{
  this->_vptr$ConstraintSurfacePair = (int (**)(void))&off_28FE2F8;
  *(_OWORD *)&this->p0AncestorChangedConnection.con.weak_slot.p_ = 0;
  this->p0 = prim0;
  this->p1 = prim1;
  this->s0 = *face0Id;
  this->s1 = *face1Id;
}


// Address: 0x1884a70 | Name: _ZN3RBX24StudAutoJointSurfacePair11dynamicDrawEPNS_5AdornE
void __fastcall RBX::StudAutoJointSurfacePair::dynamicDraw(RBX::StudAutoJointSurfacePair *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  const RBX::Primitive *p1; // rax
  const RBX::Primitive *p0; // rcx
  __int64 v7; // rdi
  size_t s1; // rsi
  __int64 v10; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::CoordinateFrame *v12; // rax
  float v13; // xmm0_4
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  void *v17; // r13
  signed __int64 v18; // rbx
  unsigned __int64 v19; // rbp
  __int64 v20; // r14
  unsigned __int64 v21; // rax
  char *v22; // rax
  double *v23; // rsi
  char *v24; // r14
  const RBX::CoordinateFrame *v25; // rbx
  const G3D::Color3 *v26; // rax
  struct _Unwind_Exception *v27; // rax
  struct _Unwind_Exception *v28; // rbx
  void *src[2]; // [rsp+0h] [rbp-108h] BYREF
  char *v30; // [rsp+10h] [rbp-F8h]
  float v31; // [rsp+1Ch] [rbp-ECh]
  float v32; // [rsp+20h] [rbp-E8h]
  float v33; // [rsp+24h] [rbp-E4h]
  float v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+2Ch] [rbp-DCh]
  float v36; // [rsp+30h] [rbp-D8h]
  float v37; // [rsp+34h] [rbp-D4h]
  float v38; // [rsp+38h] [rbp-D0h]
  float v39; // [rsp+3Ch] [rbp-CCh]
  G3D::Color4 color; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v41; // [rsp+50h] [rbp-B8h]
  __m128 z_low; // [rsp+60h] [rbp-A8h]
  RBX::Adorn *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  void *ptr[3]; // [rsp+88h] [rbp-80h] BYREF
  __m128 y_low; // [rsp+A0h] [rbp-68h]
  __m128 x_low; // [rsp+B0h] [rbp-58h]
  __m128 v48; // [rsp+C0h] [rbp-48h]

  v3 = 0;
  *(_OWORD *)src = 0;
  v30 = 0;
  p1 = this->p1;
  if ( p1 )
  {
    p0 = this->p0;
    if ( p0 )
    {
      v7 = *((_QWORD *)p1 + 18);
      if ( v7 )
      {
        if ( *((_QWORD *)p0 + 18) )
        {
          s1 = this->s1;
          if ( s1 != -1 && this->s0 != -1 )
          {
            v43 = adorn;
            v10 = 0;
            while ( (int)v10 < (*(int (__fastcall **)(__int64, size_t))(*(_QWORD *)v7 + 120LL))(v7, s1) )
            {
              CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->p1);
              *(double *)v3.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)this->p1 + 18)
                                                                                        + 112LL))(
                                         *((_QWORD *)this->p1 + 18),
                                         this->s1,
                                         (unsigned int)v10);
              v48 = v3;
              v41.m128_i32[0] = v2.m128_i32[0];
              v31 = CoordinateFrame->rotation.elt[0][0];
              v32 = CoordinateFrame->rotation.elt[0][1];
              v33 = CoordinateFrame->rotation.elt[0][2];
              x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
              v34 = CoordinateFrame->rotation.elt[1][0];
              v35 = CoordinateFrame->rotation.elt[1][1];
              v36 = CoordinateFrame->rotation.elt[1][2];
              y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
              v37 = CoordinateFrame->rotation.elt[2][0];
              v38 = CoordinateFrame->rotation.elt[2][1];
              v39 = CoordinateFrame->rotation.elt[2][2];
              z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
              v12 = RBX::Primitive::getCoordinateFrame(this->p0);
              v13 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
              v14 = x_low;
              v15 = y_low;
              v16 = z_low;
              v14.m128_f32[0] = (float)(x_low.m128_f32[0]
                                      + (float)((float)(v33 * v2.m128_f32[0])
                                              + (float)((float)(v32 * v13) + (float)(v31 * v48.m128_f32[0]))))
                              - v12->translation.x;
              v15.m128_f32[0] = (float)(y_low.m128_f32[0]
                                      + (float)((float)(v36 * v2.m128_f32[0])
                                              + (float)((float)(v35 * v13) + (float)(v34 * v48.m128_f32[0]))))
                              - v12->translation.y;
              v16.m128_f32[0] = (float)(z_low.m128_f32[0]
                                      + (float)((float)(v39 * v2.m128_f32[0])
                                              + (float)((float)(v38 * v13) + (float)(v37 * v48.m128_f32[0]))))
                              - v12->translation.z;
              v2 = _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[2][0]),
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[1][0]),
                       _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[0][0])));
              v16.m128_f32[0] = (float)(v16.m128_f32[0] * v12->rotation.elt[2][2])
                              + (float)((float)(v15.m128_f32[0] * v12->rotation.elt[1][2])
                                      + (float)(v14.m128_f32[0] * v12->rotation.elt[0][2]));
              v3 = v16;
              if ( src[1] >= v30 )
              {
                v17 = src[0];
                v18 = (char *)src[1] - (char *)src[0];
                v19 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                if ( v19 + 1 > 0x1555555555555555LL )
                {
                  std::__vector_base_common<true>::__throw_length_error(src);
                  v28 = v27;
                  if ( src[0] )
                  {
                    src[1] = src[0];
                    operator delete(src[0]);
                  }
                  _Unwind_Resume(v28);
                }
                v20 = 0x1555555555555555LL;
                v44 = v10;
                if ( 0xAAAAAAAAAAAAAAABLL * ((v30 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                  goto LABEL_17;
                v21 = 0x5555555555555556LL * ((v30 - (char *)src[0]) >> 2);
                if ( v21 < v19 + 1 )
                  v21 = v19 + 1;
                v20 = v21;
                if ( v21 )
                {
LABEL_17:
                  v41 = v2;
                  z_low = v16;
                  v22 = (char *)operator new(12 * v20);
                  v3 = z_low;
                }
                else
                {
                  v20 = 0;
                  v22 = 0;
                }
                v23 = (double *)&v22[4 * (v18 >> 2)];
                v24 = &v22[12 * v20];
                _mm_storel_ps(v23, v2);
                *((_DWORD *)v23 + 2) = v3.m128_i32[0];
                if ( v18 > 0 )
                  memcpy((char *)v23 + 12 * (v18 / -12), v17, v18);
                src[0] = (char *)v23 + 12 * (v18 / -12);
                src[1] = (char *)v23 + 12;
                v30 = v24;
                LODWORD(v10) = v44;
                if ( v17 )
                  operator delete(v17);
              }
              else
              {
                _mm_storel_ps((double *)src[1], v2);
                *((_DWORD *)src[1] + 2) = v16.m128_i32[0];
                src[1] = (char *)src[1] + 12;
              }
              v10 = (unsigned int)(v10 + 1);
              s1 = this->s1;
              v7 = *((_QWORD *)this->p1 + 18);
            }
            (*(void (__fastcall **)(void **, _QWORD, void **, size_t))(**((_QWORD **)this->p0 + 18) + 232LL))(
              ptr,
              *((_QWORD *)this->p0 + 18),
              src,
              this->s0);
            v25 = RBX::Primitive::getCoordinateFrame(this->p0);
            v26 = G3D::Color3::blue();
            color.r = v26->r;
            color.g = v26->g;
            color.b = v26->b;
            color.a = 1.0;
            RBX::DrawAdorn::polygonRelativeToCoord(v43, v25, (std::vector<G3D::Vector3> *)ptr, &color, 0.1);
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            if ( src[0] )
            {
              src[1] = src[0];
              operator delete(src[0]);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1884f40 | Name: _ZN3RBX24GlueAutoJointSurfacePair11dynamicDrawEPNS_5AdornE
void __fastcall RBX::GlueAutoJointSurfacePair::dynamicDraw(RBX::GlueAutoJointSurfacePair *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  const RBX::Primitive *p1; // rax
  const RBX::Primitive *p0; // rcx
  __int64 v7; // rdi
  size_t s1; // rsi
  __int64 v10; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::CoordinateFrame *v12; // rax
  float v13; // xmm0_4
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  void *v17; // r13
  signed __int64 v18; // rbx
  unsigned __int64 v19; // rbp
  __int64 v20; // r14
  unsigned __int64 v21; // rax
  char *v22; // rax
  double *v23; // rsi
  char *v24; // r14
  const RBX::CoordinateFrame *v25; // rbx
  const G3D::Color3 *v26; // rax
  struct _Unwind_Exception *v27; // rax
  struct _Unwind_Exception *v28; // rbx
  void *src[2]; // [rsp+0h] [rbp-108h] BYREF
  char *v30; // [rsp+10h] [rbp-F8h]
  float v31; // [rsp+1Ch] [rbp-ECh]
  float v32; // [rsp+20h] [rbp-E8h]
  float v33; // [rsp+24h] [rbp-E4h]
  float v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+2Ch] [rbp-DCh]
  float v36; // [rsp+30h] [rbp-D8h]
  float v37; // [rsp+34h] [rbp-D4h]
  float v38; // [rsp+38h] [rbp-D0h]
  float v39; // [rsp+3Ch] [rbp-CCh]
  G3D::Color4 color; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v41; // [rsp+50h] [rbp-B8h]
  __m128 z_low; // [rsp+60h] [rbp-A8h]
  RBX::Adorn *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  void *ptr[3]; // [rsp+88h] [rbp-80h] BYREF
  __m128 y_low; // [rsp+A0h] [rbp-68h]
  __m128 x_low; // [rsp+B0h] [rbp-58h]
  __m128 v48; // [rsp+C0h] [rbp-48h]

  v3 = 0;
  *(_OWORD *)src = 0;
  v30 = 0;
  p1 = this->p1;
  if ( p1 )
  {
    p0 = this->p0;
    if ( p0 )
    {
      v7 = *((_QWORD *)p1 + 18);
      if ( v7 )
      {
        if ( *((_QWORD *)p0 + 18) )
        {
          s1 = this->s1;
          if ( s1 != -1 && this->s0 != -1 )
          {
            v43 = adorn;
            v10 = 0;
            while ( (int)v10 < (*(int (__fastcall **)(__int64, size_t))(*(_QWORD *)v7 + 120LL))(v7, s1) )
            {
              CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->p1);
              *(double *)v3.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)this->p1 + 18)
                                                                                        + 112LL))(
                                         *((_QWORD *)this->p1 + 18),
                                         this->s1,
                                         (unsigned int)v10);
              v48 = v3;
              v41.m128_i32[0] = v2.m128_i32[0];
              v31 = CoordinateFrame->rotation.elt[0][0];
              v32 = CoordinateFrame->rotation.elt[0][1];
              v33 = CoordinateFrame->rotation.elt[0][2];
              x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
              v34 = CoordinateFrame->rotation.elt[1][0];
              v35 = CoordinateFrame->rotation.elt[1][1];
              v36 = CoordinateFrame->rotation.elt[1][2];
              y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
              v37 = CoordinateFrame->rotation.elt[2][0];
              v38 = CoordinateFrame->rotation.elt[2][1];
              v39 = CoordinateFrame->rotation.elt[2][2];
              z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
              v12 = RBX::Primitive::getCoordinateFrame(this->p0);
              v13 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
              v14 = x_low;
              v15 = y_low;
              v16 = z_low;
              v14.m128_f32[0] = (float)(x_low.m128_f32[0]
                                      + (float)((float)(v33 * v2.m128_f32[0])
                                              + (float)((float)(v32 * v13) + (float)(v31 * v48.m128_f32[0]))))
                              - v12->translation.x;
              v15.m128_f32[0] = (float)(y_low.m128_f32[0]
                                      + (float)((float)(v36 * v2.m128_f32[0])
                                              + (float)((float)(v35 * v13) + (float)(v34 * v48.m128_f32[0]))))
                              - v12->translation.y;
              v16.m128_f32[0] = (float)(z_low.m128_f32[0]
                                      + (float)((float)(v39 * v2.m128_f32[0])
                                              + (float)((float)(v38 * v13) + (float)(v37 * v48.m128_f32[0]))))
                              - v12->translation.z;
              v2 = _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[2][0]),
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[1][0]),
                       _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[0][0])));
              v16.m128_f32[0] = (float)(v16.m128_f32[0] * v12->rotation.elt[2][2])
                              + (float)((float)(v15.m128_f32[0] * v12->rotation.elt[1][2])
                                      + (float)(v14.m128_f32[0] * v12->rotation.elt[0][2]));
              v3 = v16;
              if ( src[1] >= v30 )
              {
                v17 = src[0];
                v18 = (char *)src[1] - (char *)src[0];
                v19 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                if ( v19 + 1 > 0x1555555555555555LL )
                {
                  std::__vector_base_common<true>::__throw_length_error(src);
                  v28 = v27;
                  if ( src[0] )
                  {
                    src[1] = src[0];
                    operator delete(src[0]);
                  }
                  _Unwind_Resume(v28);
                }
                v20 = 0x1555555555555555LL;
                v44 = v10;
                if ( 0xAAAAAAAAAAAAAAABLL * ((v30 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                  goto LABEL_17;
                v21 = 0x5555555555555556LL * ((v30 - (char *)src[0]) >> 2);
                if ( v21 < v19 + 1 )
                  v21 = v19 + 1;
                v20 = v21;
                if ( v21 )
                {
LABEL_17:
                  v41 = v2;
                  z_low = v16;
                  v22 = (char *)operator new(12 * v20);
                  v3 = z_low;
                }
                else
                {
                  v20 = 0;
                  v22 = 0;
                }
                v23 = (double *)&v22[4 * (v18 >> 2)];
                v24 = &v22[12 * v20];
                _mm_storel_ps(v23, v2);
                *((_DWORD *)v23 + 2) = v3.m128_i32[0];
                if ( v18 > 0 )
                  memcpy((char *)v23 + 12 * (v18 / -12), v17, v18);
                src[0] = (char *)v23 + 12 * (v18 / -12);
                src[1] = (char *)v23 + 12;
                v30 = v24;
                LODWORD(v10) = v44;
                if ( v17 )
                  operator delete(v17);
              }
              else
              {
                _mm_storel_ps((double *)src[1], v2);
                *((_DWORD *)src[1] + 2) = v16.m128_i32[0];
                src[1] = (char *)src[1] + 12;
              }
              v10 = (unsigned int)(v10 + 1);
              s1 = this->s1;
              v7 = *((_QWORD *)this->p1 + 18);
            }
            (*(void (__fastcall **)(void **, _QWORD, void **, size_t))(**((_QWORD **)this->p0 + 18) + 232LL))(
              ptr,
              *((_QWORD *)this->p0 + 18),
              src,
              this->s0);
            v25 = RBX::Primitive::getCoordinateFrame(this->p0);
            v26 = G3D::Color3::blue();
            color.r = v26->r;
            color.g = v26->g;
            color.b = v26->b;
            color.a = 1.0;
            RBX::DrawAdorn::polygonRelativeToCoord(v43, v25, (std::vector<G3D::Vector3> *)ptr, &color, 0.1);
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            if ( src[0] )
            {
              src[1] = src[0];
              operator delete(src[0]);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1885410 | Name: _ZN3RBX24WeldAutoJointSurfacePair11dynamicDrawEPNS_5AdornE
void __fastcall RBX::WeldAutoJointSurfacePair::dynamicDraw(RBX::WeldAutoJointSurfacePair *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  const RBX::Primitive *p1; // rax
  const RBX::Primitive *p0; // rcx
  __int64 v7; // rdi
  size_t s1; // rsi
  __int64 v10; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::CoordinateFrame *v12; // rax
  float v13; // xmm0_4
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  void *v17; // r13
  signed __int64 v18; // rbx
  unsigned __int64 v19; // rbp
  __int64 v20; // r14
  unsigned __int64 v21; // rax
  char *v22; // rax
  double *v23; // rsi
  char *v24; // r14
  const RBX::CoordinateFrame *v25; // rbx
  const G3D::Color3 *v26; // rax
  struct _Unwind_Exception *v27; // rax
  struct _Unwind_Exception *v28; // rbx
  void *src[2]; // [rsp+0h] [rbp-108h] BYREF
  char *v30; // [rsp+10h] [rbp-F8h]
  float v31; // [rsp+1Ch] [rbp-ECh]
  float v32; // [rsp+20h] [rbp-E8h]
  float v33; // [rsp+24h] [rbp-E4h]
  float v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+2Ch] [rbp-DCh]
  float v36; // [rsp+30h] [rbp-D8h]
  float v37; // [rsp+34h] [rbp-D4h]
  float v38; // [rsp+38h] [rbp-D0h]
  float v39; // [rsp+3Ch] [rbp-CCh]
  G3D::Color4 color; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v41; // [rsp+50h] [rbp-B8h]
  __m128 z_low; // [rsp+60h] [rbp-A8h]
  RBX::Adorn *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  void *ptr[3]; // [rsp+88h] [rbp-80h] BYREF
  __m128 y_low; // [rsp+A0h] [rbp-68h]
  __m128 x_low; // [rsp+B0h] [rbp-58h]
  __m128 v48; // [rsp+C0h] [rbp-48h]

  v3 = 0;
  *(_OWORD *)src = 0;
  v30 = 0;
  p1 = this->p1;
  if ( p1 )
  {
    p0 = this->p0;
    if ( p0 )
    {
      v7 = *((_QWORD *)p1 + 18);
      if ( v7 )
      {
        if ( *((_QWORD *)p0 + 18) )
        {
          s1 = this->s1;
          if ( s1 != -1 && this->s0 != -1 )
          {
            v43 = adorn;
            v10 = 0;
            while ( (int)v10 < (*(int (__fastcall **)(__int64, size_t))(*(_QWORD *)v7 + 120LL))(v7, s1) )
            {
              CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->p1);
              *(double *)v3.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)this->p1 + 18)
                                                                                        + 112LL))(
                                         *((_QWORD *)this->p1 + 18),
                                         this->s1,
                                         (unsigned int)v10);
              v48 = v3;
              v41.m128_i32[0] = v2.m128_i32[0];
              v31 = CoordinateFrame->rotation.elt[0][0];
              v32 = CoordinateFrame->rotation.elt[0][1];
              v33 = CoordinateFrame->rotation.elt[0][2];
              x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
              v34 = CoordinateFrame->rotation.elt[1][0];
              v35 = CoordinateFrame->rotation.elt[1][1];
              v36 = CoordinateFrame->rotation.elt[1][2];
              y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
              v37 = CoordinateFrame->rotation.elt[2][0];
              v38 = CoordinateFrame->rotation.elt[2][1];
              v39 = CoordinateFrame->rotation.elt[2][2];
              z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
              v12 = RBX::Primitive::getCoordinateFrame(this->p0);
              v13 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
              v14 = x_low;
              v15 = y_low;
              v16 = z_low;
              v14.m128_f32[0] = (float)(x_low.m128_f32[0]
                                      + (float)((float)(v33 * v2.m128_f32[0])
                                              + (float)((float)(v32 * v13) + (float)(v31 * v48.m128_f32[0]))))
                              - v12->translation.x;
              v15.m128_f32[0] = (float)(y_low.m128_f32[0]
                                      + (float)((float)(v36 * v2.m128_f32[0])
                                              + (float)((float)(v35 * v13) + (float)(v34 * v48.m128_f32[0]))))
                              - v12->translation.y;
              v16.m128_f32[0] = (float)(z_low.m128_f32[0]
                                      + (float)((float)(v39 * v2.m128_f32[0])
                                              + (float)((float)(v38 * v13) + (float)(v37 * v48.m128_f32[0]))))
                              - v12->translation.z;
              v2 = _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[2][0]),
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[1][0]),
                       _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[0][0])));
              v16.m128_f32[0] = (float)(v16.m128_f32[0] * v12->rotation.elt[2][2])
                              + (float)((float)(v15.m128_f32[0] * v12->rotation.elt[1][2])
                                      + (float)(v14.m128_f32[0] * v12->rotation.elt[0][2]));
              v3 = v16;
              if ( src[1] >= v30 )
              {
                v17 = src[0];
                v18 = (char *)src[1] - (char *)src[0];
                v19 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                if ( v19 + 1 > 0x1555555555555555LL )
                {
                  std::__vector_base_common<true>::__throw_length_error(src);
                  v28 = v27;
                  if ( src[0] )
                  {
                    src[1] = src[0];
                    operator delete(src[0]);
                  }
                  _Unwind_Resume(v28);
                }
                v20 = 0x1555555555555555LL;
                v44 = v10;
                if ( 0xAAAAAAAAAAAAAAABLL * ((v30 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                  goto LABEL_17;
                v21 = 0x5555555555555556LL * ((v30 - (char *)src[0]) >> 2);
                if ( v21 < v19 + 1 )
                  v21 = v19 + 1;
                v20 = v21;
                if ( v21 )
                {
LABEL_17:
                  v41 = v2;
                  z_low = v16;
                  v22 = (char *)operator new(12 * v20);
                  v3 = z_low;
                }
                else
                {
                  v20 = 0;
                  v22 = 0;
                }
                v23 = (double *)&v22[4 * (v18 >> 2)];
                v24 = &v22[12 * v20];
                _mm_storel_ps(v23, v2);
                *((_DWORD *)v23 + 2) = v3.m128_i32[0];
                if ( v18 > 0 )
                  memcpy((char *)v23 + 12 * (v18 / -12), v17, v18);
                src[0] = (char *)v23 + 12 * (v18 / -12);
                src[1] = (char *)v23 + 12;
                v30 = v24;
                LODWORD(v10) = v44;
                if ( v17 )
                  operator delete(v17);
              }
              else
              {
                _mm_storel_ps((double *)src[1], v2);
                *((_DWORD *)src[1] + 2) = v16.m128_i32[0];
                src[1] = (char *)src[1] + 12;
              }
              v10 = (unsigned int)(v10 + 1);
              s1 = this->s1;
              v7 = *((_QWORD *)this->p1 + 18);
            }
            (*(void (__fastcall **)(void **, _QWORD, void **, size_t))(**((_QWORD **)this->p0 + 18) + 232LL))(
              ptr,
              *((_QWORD *)this->p0 + 18),
              src,
              this->s0);
            v25 = RBX::Primitive::getCoordinateFrame(this->p0);
            v26 = G3D::Color3::blue();
            color.r = v26->r;
            color.g = v26->g;
            color.b = v26->b;
            color.a = 1.0;
            RBX::DrawAdorn::polygonRelativeToCoord(v43, v25, (std::vector<G3D::Vector3> *)ptr, &color, 0.1);
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            if ( src[0] )
            {
              src[1] = src[0];
              operator delete(src[0]);
            }
          }
        }
      }
    }
  }
}


// Address: 0x18858e0 | Name: _ZN3RBX25HingeAutoJointSurfacePair11dynamicDrawEPNS_5AdornE
void __fastcall RBX::HingeAutoJointSurfacePair::dynamicDraw(RBX::HingeAutoJointSurfacePair *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  const RBX::Primitive *p1; // rax
  const RBX::Primitive *p0; // rcx
  __int64 v7; // rdi
  size_t s1; // rsi
  __int64 v10; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::CoordinateFrame *v12; // rax
  float v13; // xmm0_4
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  void *v17; // r13
  signed __int64 v18; // rbx
  unsigned __int64 v19; // rbp
  __int64 v20; // r14
  unsigned __int64 v21; // rax
  char *v22; // rax
  double *v23; // rsi
  char *v24; // r14
  const RBX::CoordinateFrame *v25; // rbx
  const G3D::Color3 *v26; // rax
  struct _Unwind_Exception *v27; // rax
  struct _Unwind_Exception *v28; // rbx
  void *src[2]; // [rsp+0h] [rbp-108h] BYREF
  char *v30; // [rsp+10h] [rbp-F8h]
  float v31; // [rsp+1Ch] [rbp-ECh]
  float v32; // [rsp+20h] [rbp-E8h]
  float v33; // [rsp+24h] [rbp-E4h]
  float v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+2Ch] [rbp-DCh]
  float v36; // [rsp+30h] [rbp-D8h]
  float v37; // [rsp+34h] [rbp-D4h]
  float v38; // [rsp+38h] [rbp-D0h]
  float v39; // [rsp+3Ch] [rbp-CCh]
  G3D::Color4 color; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v41; // [rsp+50h] [rbp-B8h]
  __m128 z_low; // [rsp+60h] [rbp-A8h]
  RBX::Adorn *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  void *ptr[3]; // [rsp+88h] [rbp-80h] BYREF
  __m128 y_low; // [rsp+A0h] [rbp-68h]
  __m128 x_low; // [rsp+B0h] [rbp-58h]
  __m128 v48; // [rsp+C0h] [rbp-48h]

  v3 = 0;
  *(_OWORD *)src = 0;
  v30 = 0;
  p1 = this->p1;
  if ( p1 )
  {
    p0 = this->p0;
    if ( p0 )
    {
      v7 = *((_QWORD *)p1 + 18);
      if ( v7 )
      {
        if ( *((_QWORD *)p0 + 18) )
        {
          s1 = this->s1;
          if ( s1 != -1 && this->s0 != -1 )
          {
            v43 = adorn;
            v10 = 0;
            while ( (int)v10 < (*(int (__fastcall **)(__int64, size_t))(*(_QWORD *)v7 + 120LL))(v7, s1) )
            {
              CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->p1);
              *(double *)v3.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)this->p1 + 18)
                                                                                        + 112LL))(
                                         *((_QWORD *)this->p1 + 18),
                                         this->s1,
                                         (unsigned int)v10);
              v48 = v3;
              v41.m128_i32[0] = v2.m128_i32[0];
              v31 = CoordinateFrame->rotation.elt[0][0];
              v32 = CoordinateFrame->rotation.elt[0][1];
              v33 = CoordinateFrame->rotation.elt[0][2];
              x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
              v34 = CoordinateFrame->rotation.elt[1][0];
              v35 = CoordinateFrame->rotation.elt[1][1];
              v36 = CoordinateFrame->rotation.elt[1][2];
              y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
              v37 = CoordinateFrame->rotation.elt[2][0];
              v38 = CoordinateFrame->rotation.elt[2][1];
              v39 = CoordinateFrame->rotation.elt[2][2];
              z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
              v12 = RBX::Primitive::getCoordinateFrame(this->p0);
              v13 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
              v14 = x_low;
              v15 = y_low;
              v16 = z_low;
              v14.m128_f32[0] = (float)(x_low.m128_f32[0]
                                      + (float)((float)(v33 * v2.m128_f32[0])
                                              + (float)((float)(v32 * v13) + (float)(v31 * v48.m128_f32[0]))))
                              - v12->translation.x;
              v15.m128_f32[0] = (float)(y_low.m128_f32[0]
                                      + (float)((float)(v36 * v2.m128_f32[0])
                                              + (float)((float)(v35 * v13) + (float)(v34 * v48.m128_f32[0]))))
                              - v12->translation.y;
              v16.m128_f32[0] = (float)(z_low.m128_f32[0]
                                      + (float)((float)(v39 * v2.m128_f32[0])
                                              + (float)((float)(v38 * v13) + (float)(v37 * v48.m128_f32[0]))))
                              - v12->translation.z;
              v2 = _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[2][0]),
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[1][0]),
                       _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[0][0])));
              v16.m128_f32[0] = (float)(v16.m128_f32[0] * v12->rotation.elt[2][2])
                              + (float)((float)(v15.m128_f32[0] * v12->rotation.elt[1][2])
                                      + (float)(v14.m128_f32[0] * v12->rotation.elt[0][2]));
              v3 = v16;
              if ( src[1] >= v30 )
              {
                v17 = src[0];
                v18 = (char *)src[1] - (char *)src[0];
                v19 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                if ( v19 + 1 > 0x1555555555555555LL )
                {
                  std::__vector_base_common<true>::__throw_length_error(src);
                  v28 = v27;
                  if ( src[0] )
                  {
                    src[1] = src[0];
                    operator delete(src[0]);
                  }
                  _Unwind_Resume(v28);
                }
                v20 = 0x1555555555555555LL;
                v44 = v10;
                if ( 0xAAAAAAAAAAAAAAABLL * ((v30 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                  goto LABEL_17;
                v21 = 0x5555555555555556LL * ((v30 - (char *)src[0]) >> 2);
                if ( v21 < v19 + 1 )
                  v21 = v19 + 1;
                v20 = v21;
                if ( v21 )
                {
LABEL_17:
                  v41 = v2;
                  z_low = v16;
                  v22 = (char *)operator new(12 * v20);
                  v3 = z_low;
                }
                else
                {
                  v20 = 0;
                  v22 = 0;
                }
                v23 = (double *)&v22[4 * (v18 >> 2)];
                v24 = &v22[12 * v20];
                _mm_storel_ps(v23, v2);
                *((_DWORD *)v23 + 2) = v3.m128_i32[0];
                if ( v18 > 0 )
                  memcpy((char *)v23 + 12 * (v18 / -12), v17, v18);
                src[0] = (char *)v23 + 12 * (v18 / -12);
                src[1] = (char *)v23 + 12;
                v30 = v24;
                LODWORD(v10) = v44;
                if ( v17 )
                  operator delete(v17);
              }
              else
              {
                _mm_storel_ps((double *)src[1], v2);
                *((_DWORD *)src[1] + 2) = v16.m128_i32[0];
                src[1] = (char *)src[1] + 12;
              }
              v10 = (unsigned int)(v10 + 1);
              s1 = this->s1;
              v7 = *((_QWORD *)this->p1 + 18);
            }
            (*(void (__fastcall **)(void **, _QWORD, void **, size_t))(**((_QWORD **)this->p0 + 18) + 232LL))(
              ptr,
              *((_QWORD *)this->p0 + 18),
              src,
              this->s0);
            v25 = RBX::Primitive::getCoordinateFrame(this->p0);
            v26 = G3D::Color3::blue();
            color.r = v26->r;
            color.g = v26->g;
            color.b = v26->b;
            color.a = 1.0;
            RBX::DrawAdorn::polygonRelativeToCoord(v43, v25, (std::vector<G3D::Vector3> *)ptr, &color, 0.1);
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            if ( src[0] )
            {
              src[1] = src[0];
              operator delete(src[0]);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1885db0 | Name: _ZN3RBX26DisallowedJointSurfacePair11dynamicDrawEPNS_5AdornE
void __fastcall RBX::DisallowedJointSurfacePair::dynamicDraw(RBX::DisallowedJointSurfacePair *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  const RBX::Primitive *p1; // rax
  const RBX::Primitive *p0; // rcx
  __int64 v7; // rdi
  size_t s1; // rsi
  __int64 v10; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::CoordinateFrame *v12; // rax
  float v13; // xmm0_4
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm5
  void *v17; // r13
  signed __int64 v18; // rbx
  unsigned __int64 v19; // rbp
  __int64 v20; // r14
  unsigned __int64 v21; // rax
  char *v22; // rax
  double *v23; // rsi
  char *v24; // r14
  const RBX::CoordinateFrame *v25; // rbx
  const G3D::Color3 *v26; // rax
  struct _Unwind_Exception *v27; // rax
  struct _Unwind_Exception *v28; // rbx
  void *src[2]; // [rsp+0h] [rbp-108h] BYREF
  char *v30; // [rsp+10h] [rbp-F8h]
  float v31; // [rsp+1Ch] [rbp-ECh]
  float v32; // [rsp+20h] [rbp-E8h]
  float v33; // [rsp+24h] [rbp-E4h]
  float v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+2Ch] [rbp-DCh]
  float v36; // [rsp+30h] [rbp-D8h]
  float v37; // [rsp+34h] [rbp-D4h]
  float v38; // [rsp+38h] [rbp-D0h]
  float v39; // [rsp+3Ch] [rbp-CCh]
  G3D::Color4 color; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v41; // [rsp+50h] [rbp-B8h]
  __m128 z_low; // [rsp+60h] [rbp-A8h]
  RBX::Adorn *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  void *ptr[3]; // [rsp+88h] [rbp-80h] BYREF
  __m128 y_low; // [rsp+A0h] [rbp-68h]
  __m128 x_low; // [rsp+B0h] [rbp-58h]
  __m128 v48; // [rsp+C0h] [rbp-48h]

  v3 = 0;
  *(_OWORD *)src = 0;
  v30 = 0;
  p1 = this->p1;
  if ( p1 )
  {
    p0 = this->p0;
    if ( p0 )
    {
      v7 = *((_QWORD *)p1 + 18);
      if ( v7 )
      {
        if ( *((_QWORD *)p0 + 18) )
        {
          s1 = this->s1;
          if ( s1 != -1 && this->s0 != -1 )
          {
            v43 = adorn;
            v10 = 0;
            while ( (int)v10 < (*(int (__fastcall **)(__int64, size_t))(*(_QWORD *)v7 + 120LL))(v7, s1) )
            {
              CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->p1);
              *(double *)v3.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)this->p1 + 18)
                                                                                        + 112LL))(
                                         *((_QWORD *)this->p1 + 18),
                                         this->s1,
                                         (unsigned int)v10);
              v48 = v3;
              v41.m128_i32[0] = v2.m128_i32[0];
              v31 = CoordinateFrame->rotation.elt[0][0];
              v32 = CoordinateFrame->rotation.elt[0][1];
              v33 = CoordinateFrame->rotation.elt[0][2];
              x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
              v34 = CoordinateFrame->rotation.elt[1][0];
              v35 = CoordinateFrame->rotation.elt[1][1];
              v36 = CoordinateFrame->rotation.elt[1][2];
              y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
              v37 = CoordinateFrame->rotation.elt[2][0];
              v38 = CoordinateFrame->rotation.elt[2][1];
              v39 = CoordinateFrame->rotation.elt[2][2];
              z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
              v12 = RBX::Primitive::getCoordinateFrame(this->p0);
              v13 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
              v14 = x_low;
              v15 = y_low;
              v16 = z_low;
              v14.m128_f32[0] = (float)(x_low.m128_f32[0]
                                      + (float)((float)(v33 * v2.m128_f32[0])
                                              + (float)((float)(v32 * v13) + (float)(v31 * v48.m128_f32[0]))))
                              - v12->translation.x;
              v15.m128_f32[0] = (float)(y_low.m128_f32[0]
                                      + (float)((float)(v36 * v2.m128_f32[0])
                                              + (float)((float)(v35 * v13) + (float)(v34 * v48.m128_f32[0]))))
                              - v12->translation.y;
              v16.m128_f32[0] = (float)(z_low.m128_f32[0]
                                      + (float)((float)(v39 * v2.m128_f32[0])
                                              + (float)((float)(v38 * v13) + (float)(v37 * v48.m128_f32[0]))))
                              - v12->translation.z;
              v2 = _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[2][0]),
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[1][0]),
                       _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&v12->rotation.elt[0][0])));
              v16.m128_f32[0] = (float)(v16.m128_f32[0] * v12->rotation.elt[2][2])
                              + (float)((float)(v15.m128_f32[0] * v12->rotation.elt[1][2])
                                      + (float)(v14.m128_f32[0] * v12->rotation.elt[0][2]));
              v3 = v16;
              if ( src[1] >= v30 )
              {
                v17 = src[0];
                v18 = (char *)src[1] - (char *)src[0];
                v19 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                if ( v19 + 1 > 0x1555555555555555LL )
                {
                  std::__vector_base_common<true>::__throw_length_error(src);
                  v28 = v27;
                  if ( src[0] )
                  {
                    src[1] = src[0];
                    operator delete(src[0]);
                  }
                  _Unwind_Resume(v28);
                }
                v20 = 0x1555555555555555LL;
                v44 = v10;
                if ( 0xAAAAAAAAAAAAAAABLL * ((v30 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                  goto LABEL_17;
                v21 = 0x5555555555555556LL * ((v30 - (char *)src[0]) >> 2);
                if ( v21 < v19 + 1 )
                  v21 = v19 + 1;
                v20 = v21;
                if ( v21 )
                {
LABEL_17:
                  v41 = v2;
                  z_low = v16;
                  v22 = (char *)operator new(12 * v20);
                  v3 = z_low;
                }
                else
                {
                  v20 = 0;
                  v22 = 0;
                }
                v23 = (double *)&v22[4 * (v18 >> 2)];
                v24 = &v22[12 * v20];
                _mm_storel_ps(v23, v2);
                *((_DWORD *)v23 + 2) = v3.m128_i32[0];
                if ( v18 > 0 )
                  memcpy((char *)v23 + 12 * (v18 / -12), v17, v18);
                src[0] = (char *)v23 + 12 * (v18 / -12);
                src[1] = (char *)v23 + 12;
                v30 = v24;
                LODWORD(v10) = v44;
                if ( v17 )
                  operator delete(v17);
              }
              else
              {
                _mm_storel_ps((double *)src[1], v2);
                *((_DWORD *)src[1] + 2) = v16.m128_i32[0];
                src[1] = (char *)src[1] + 12;
              }
              v10 = (unsigned int)(v10 + 1);
              s1 = this->s1;
              v7 = *((_QWORD *)this->p1 + 18);
            }
            (*(void (__fastcall **)(void **, _QWORD, void **, size_t))(**((_QWORD **)this->p0 + 18) + 232LL))(
              ptr,
              *((_QWORD *)this->p0 + 18),
              src,
              this->s0);
            v25 = RBX::Primitive::getCoordinateFrame(this->p0);
            v26 = G3D::Color3::red();
            color.r = v26->r;
            color.g = v26->g;
            color.b = v26->b;
            color.a = 1.0;
            RBX::DrawAdorn::polygonRelativeToCoord(v43, v25, (std::vector<G3D::Vector3> *)ptr, &color, 0.1);
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            if ( src[0] )
            {
              src[1] = src[0];
              operator delete(src[0]);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1886280 | Name: _ZN3RBX22ManualJointSurfacePair11dynamicDrawEPNS_5AdornE
void __fastcall RBX::ManualJointSurfacePair::dynamicDraw(RBX::ManualJointSurfacePair *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm1
  const RBX::Primitive *p1; // rax
  const RBX::Primitive *p0; // rcx
  __int64 v6; // rdi
  size_t s1; // rsi
  __int64 v9; // r14
  __m128 v10; // xmm0
  __int64 v11; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::CoordinateFrame *v13; // rax
  float v14; // xmm0_4
  __m128 v15; // xmm3
  __m128 v16; // xmm4
  __m128 v17; // xmm5
  void *v18; // r13
  signed __int64 v19; // rbx
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rax
  char *v22; // rax
  double *v23; // rsi
  char *v24; // r14
  const RBX::CoordinateFrame *v25; // rbx
  const G3D::Color3 *v26; // rax
  struct _Unwind_Exception *v27; // rax
  struct _Unwind_Exception *v28; // rbx
  void *src[2]; // [rsp+0h] [rbp-108h] BYREF
  char *v30; // [rsp+10h] [rbp-F8h]
  float v31; // [rsp+1Ch] [rbp-ECh]
  float v32; // [rsp+20h] [rbp-E8h]
  float v33; // [rsp+24h] [rbp-E4h]
  float v34; // [rsp+28h] [rbp-E0h]
  float v35; // [rsp+2Ch] [rbp-DCh]
  float v36; // [rsp+30h] [rbp-D8h]
  float v37; // [rsp+34h] [rbp-D4h]
  float v38; // [rsp+38h] [rbp-D0h]
  float v39; // [rsp+3Ch] [rbp-CCh]
  G3D::Color4 color; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v41; // [rsp+50h] [rbp-B8h]
  __m128 z_low; // [rsp+60h] [rbp-A8h]
  RBX::Adorn *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  void *ptr[3]; // [rsp+88h] [rbp-80h] BYREF
  __m128 y_low; // [rsp+A0h] [rbp-68h]
  __m128 x_low; // [rsp+B0h] [rbp-58h]
  __m128 v48; // [rsp+C0h] [rbp-48h]

  p1 = this->p1;
  if ( p1 )
  {
    p0 = this->p0;
    if ( p0 )
    {
      v6 = *((_QWORD *)p1 + 18);
      if ( v6 )
      {
        if ( *((_QWORD *)p0 + 18) )
        {
          s1 = this->s1;
          if ( s1 != -1 && this->s0 != -1 )
          {
            v43 = adorn;
            v9 = 0x1555555555555555LL;
            v10 = 0;
            *(_OWORD *)src = 0;
            v30 = 0;
            v11 = 0;
            while ( (int)v11 < (*(int (__fastcall **)(__int64, size_t))(*(_QWORD *)v6 + 120LL))(v6, s1) )
            {
              CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->p1);
              *(double *)v10.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t, _QWORD))(**((_QWORD **)this->p1 + 18)
                                                                                         + 112LL))(
                                          *((_QWORD *)this->p1 + 18),
                                          this->s1,
                                          (unsigned int)v11);
              v48 = v10;
              v41.m128_i32[0] = v2.m128_i32[0];
              v31 = CoordinateFrame->rotation.elt[0][0];
              v32 = CoordinateFrame->rotation.elt[0][1];
              v33 = CoordinateFrame->rotation.elt[0][2];
              x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
              v34 = CoordinateFrame->rotation.elt[1][0];
              v35 = CoordinateFrame->rotation.elt[1][1];
              v36 = CoordinateFrame->rotation.elt[1][2];
              y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
              v37 = CoordinateFrame->rotation.elt[2][0];
              v38 = CoordinateFrame->rotation.elt[2][1];
              v39 = CoordinateFrame->rotation.elt[2][2];
              z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
              v13 = RBX::Primitive::getCoordinateFrame(this->p0);
              v14 = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
              v15 = x_low;
              v16 = y_low;
              v17 = z_low;
              v15.m128_f32[0] = (float)(x_low.m128_f32[0]
                                      + (float)((float)(v33 * v2.m128_f32[0])
                                              + (float)((float)(v32 * v14) + (float)(v31 * v48.m128_f32[0]))))
                              - v13->translation.x;
              v16.m128_f32[0] = (float)(y_low.m128_f32[0]
                                      + (float)((float)(v36 * v2.m128_f32[0])
                                              + (float)((float)(v35 * v14) + (float)(v34 * v48.m128_f32[0]))))
                              - v13->translation.y;
              v17.m128_f32[0] = (float)(z_low.m128_f32[0]
                                      + (float)((float)(v39 * v2.m128_f32[0])
                                              + (float)((float)(v38 * v14) + (float)(v37 * v48.m128_f32[0]))))
                              - v13->translation.z;
              v2 = _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&v13->rotation.elt[2][0]),
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)&v13->rotation.elt[1][0]),
                       _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&v13->rotation.elt[0][0])));
              v17.m128_f32[0] = (float)(v17.m128_f32[0] * v13->rotation.elt[2][2])
                              + (float)((float)(v16.m128_f32[0] * v13->rotation.elt[1][2])
                                      + (float)(v15.m128_f32[0] * v13->rotation.elt[0][2]));
              v10 = v17;
              if ( src[1] >= v30 )
              {
                v18 = src[0];
                v19 = (char *)src[1] - (char *)src[0];
                v20 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                if ( v20 + 1 > 0x1555555555555555LL )
                {
                  std::__vector_base_common<true>::__throw_length_error(src);
                  v28 = v27;
                  if ( src[0] )
                  {
                    src[1] = src[0];
                    operator delete(src[0]);
                  }
                  _Unwind_Resume(v28);
                }
                v44 = v11;
                if ( 0xAAAAAAAAAAAAAAABLL * ((v30 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                  goto LABEL_17;
                v21 = 0x5555555555555556LL * ((v30 - (char *)src[0]) >> 2);
                if ( v21 < v20 + 1 )
                  v21 = v20 + 1;
                v9 = v21;
                if ( v21 )
                {
LABEL_17:
                  v41 = v2;
                  z_low = v17;
                  v22 = (char *)operator new(12 * v9);
                  v10 = z_low;
                }
                else
                {
                  v9 = 0;
                  v22 = 0;
                }
                v23 = (double *)&v22[4 * (v19 >> 2)];
                v24 = &v22[12 * v9];
                _mm_storel_ps(v23, v2);
                *((_DWORD *)v23 + 2) = v10.m128_i32[0];
                if ( v19 > 0 )
                  memcpy((char *)v23 + 12 * (v19 / -12), v18, v19);
                src[0] = (char *)v23 + 12 * (v19 / -12);
                src[1] = (char *)v23 + 12;
                v30 = v24;
                v9 = 0x1555555555555555LL;
                LODWORD(v11) = v44;
                if ( v18 )
                  operator delete(v18);
              }
              else
              {
                _mm_storel_ps((double *)src[1], v2);
                *((_DWORD *)src[1] + 2) = v17.m128_i32[0];
                src[1] = (char *)src[1] + 12;
              }
              v11 = (unsigned int)(v11 + 1);
              s1 = this->s1;
              v6 = *((_QWORD *)this->p1 + 18);
            }
            (*(void (__fastcall **)(void **, _QWORD, void **, size_t))(**((_QWORD **)this->p0 + 18) + 232LL))(
              ptr,
              *((_QWORD *)this->p0 + 18),
              src,
              this->s0);
            v25 = RBX::Primitive::getCoordinateFrame(this->p0);
            v26 = G3D::Color3::white();
            color.r = v26->r;
            color.g = v26->g;
            color.b = v26->b;
            color.a = 1.0;
            RBX::DrawAdorn::polygonRelativeToCoord(v43, v25, (std::vector<G3D::Vector3> *)ptr, &color, 0.1);
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            if ( src[0] )
            {
              src[1] = src[0];
              operator delete(src[0]);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1886750 | Name: _ZN3RBX22ManualJointSurfacePair11createJointEv
void __fastcall RBX::ManualJointSurfacePair::createJoint(RBX::ManualJointSurfacePair *this)
{
  RBX::PartInstance *v1; // r14
  RBX::PartInstance *v2; // rax
  RBX::PartInstance *v3; // r15
  boost::shared_ptr<RBX::Weld> v4; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 v6; // xmm3
  float v7; // xmm0_4
  const RBX::CoordinateFrame *v8; // rax
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // rsi
  RBX::JointInstance *v13; // rdx
  __int64 v14; // rax
  const RBX::CoordinateFrame *v15; // rbx
  __m128 v16; // xmm3
  float v17; // xmm0_4
  const RBX::CoordinateFrame *v18; // rax
  volatile signed __int32 *v19; // rbx
  RBX::JointInstance *v20[2]; // [rsp+0h] [rbp-138h] BYREF
  void *ptr; // [rsp+10h] [rbp-128h]
  RBX::JointInstance *v22; // [rsp+20h] [rbp-118h]
  volatile signed __int32 *v23; // [rsp+28h] [rbp-110h]
  RBX::CoordinateFrame rkMatrix; // [rsp+30h] [rbp-108h] BYREF
  G3D::CoordinateFrame c; // [rsp+60h] [rbp-D8h] BYREF
  unsigned __int8 v26; // [rsp+98h] [rbp-A0h] BYREF
  char v27; // [rsp+99h] [rbp-9Fh] BYREF
  unsigned __int64 v28; // [rsp+A0h] [rbp-98h]
  void *v29; // [rsp+A8h] [rbp-90h]
  __int128 v30; // [rsp+B0h] [rbp-88h] BYREF
  void *v31; // [rsp+C0h] [rbp-78h]
  unsigned __int8 v32[16]; // [rsp+D0h] [rbp-68h] BYREF
  void *v33; // [rsp+E0h] [rbp-58h]
  RBX::CoordinateFrame v34; // [rsp+E8h] [rbp-50h] BYREF

  v1 = (RBX::PartInstance *)RBX::PartInstance::fromConstPrimitive(this->p0);
  v2 = (RBX::PartInstance *)RBX::PartInstance::fromConstPrimitive(this->p1);
  if ( !v1 )
    return;
  v3 = v2;
  if ( !v2 )
    return;
  if ( stru_2A570B0.value && stru_2A57098.value )
  {
    v4 = RBX::Creatable<RBX::Instance>::create<RBX::Weld>();
    memset(&rkMatrix, 0, 24);
    LOBYTE(rkMatrix.rotation.elt[0][0]) = 8;
    strcpy((char *)&rkMatrix.rotation.elt[0][0] + 1, "Weld");
    (*((void (__fastcall **)(RBX::JointInstance *, RBX::CoordinateFrame *, boost::detail::sp_counted_base *))v20[0]->_vptr$EventSource
     + 14))(
      v20[0],
      &rkMatrix,
      v4.pn.pi_);
    if ( (LOBYTE(rkMatrix.rotation.elt[0][0]) & 1) != 0 )
      operator delete(*(void **)&rkMatrix.rotation.elt[1][1]);
    RBX::JointInstance::setPart0(v20[0], v1);
    RBX::JointInstance::setPart1(v20[0], v3);
    (*(void (__fastcall **)(RBX::CoordinateFrame *, _QWORD, size_t))(**((_QWORD **)this->p0 + 18) + 80LL))(
      &rkMatrix,
      *((_QWORD *)this->p0 + 18),
      this->s0);
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->p0);
    G3D::Matrix3::operator*(&v34.rotation, &CoordinateFrame->rotation, &rkMatrix.rotation);
    v6 = _mm_add_ps(
           (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(rkMatrix.translation.z), (__m128)LODWORD(rkMatrix.translation.z), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)LODWORD(rkMatrix.translation.y), (__m128)LODWORD(rkMatrix.translation.y), 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)LODWORD(rkMatrix.translation.x), (__m128)LODWORD(rkMatrix.translation.x), 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
    v7 = (float)((float)(rkMatrix.translation.z * CoordinateFrame->rotation.elt[2][2])
               + (float)((float)(rkMatrix.translation.y * CoordinateFrame->rotation.elt[2][1])
                       + (float)(rkMatrix.translation.x * CoordinateFrame->rotation.elt[2][0])))
       + CoordinateFrame->translation.z;
    c.rotation = v34.rotation;
    _mm_storel_ps((double *)&c.translation.x, v6);
    c.translation.z = v7;
    v8 = RBX::Primitive::getCoordinateFrame(this->p1);
    G3D::CoordinateFrame::toObjectSpace(&v34, v8, &c);
    RBX::JointInstance::setC0(v20[0], &rkMatrix);
    RBX::JointInstance::setC1(v20[0], &v34);
    if ( stru_2A570C8.value )
      RBX::Instance::setParentInternal(v20[0], v3, 0);
    else
      RBX::Instance::setParentInternal(v20[0], v1, 0);
    if ( v20[1]
      && !_InterlockedSub(
            (volatile signed __int32 *)&v20[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*((void (__fastcall **)(RBX::JointInstance *))v20[1]->_vptr$EventSource + 2))(v20[1]);
      if ( !_InterlockedSub((volatile signed __int32 *)&v20[1]->weak_this_.px + 1, 1u) )
        (*((void (__fastcall **)(RBX::JointInstance *))v20[1]->_vptr$EventSource + 3))(v20[1]);
    }
    return;
  }
  if ( RBX::PartInstance::connectedByWeldConstraint(v1, v2) )
    return;
  RBX::Creatable<RBX::Instance>::create<RBX::ManualWeld>();
  ptr = 0;
  LOBYTE(v20[0]) = 26;
  strcpy((char *)v20 + 1, " Strong Joint");
  HIBYTE(v20[1]) = 0;
  std::string::basic_string(v32, v1->name.h.h);
  std::string::basic_string(&v26, v3->name.h.h);
  std::operator+<char>((__int64)&c, v32, "-to-");
  if ( (v26 & 1) != 0 )
  {
    v9 = (char *)v29;
    v10 = v28;
  }
  else
  {
    v10 = (unsigned __int64)v26 >> 1;
    v9 = &v27;
  }
  v11 = std::string::append(&c, v9, v10);
  *(_QWORD *)&rkMatrix.rotation.elt[1][1] = *(_QWORD *)(v11 + 16);
  *(_OWORD *)&rkMatrix.rotation.elt[0][0] = *(_OWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  if ( ((__int64)v20[0] & 1) != 0 )
  {
    v12 = (char *)ptr;
    v13 = v20[1];
  }
  else
  {
    v12 = (char *)v20 + 1;
    v13 = (RBX::JointInstance *)((unsigned __int64)LOBYTE(v20[0]) >> 1);
  }
  v14 = std::string::append(&rkMatrix, v12, v13);
  v31 = *(void **)(v14 + 16);
  v30 = *(_OWORD *)v14;
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  if ( (LOBYTE(rkMatrix.rotation.elt[0][0]) & 1) != 0 )
    operator delete(*(void **)&rkMatrix.rotation.elt[1][1]);
  if ( (LOBYTE(c.rotation.elt[0][0]) & 1) != 0 )
    operator delete(*(void **)&c.rotation.elt[1][1]);
  (*((void (__fastcall **)(RBX::JointInstance *, __int128 *))v22->_vptr$EventSource + 14))(v22, &v30);
  RBX::JointInstance::setPart0(v22, v1);
  RBX::JointInstance::setPart1(v22, v3);
  (*(void (__fastcall **)(RBX::CoordinateFrame *, _QWORD, size_t))(**((_QWORD **)this->p0 + 18) + 80LL))(
    &rkMatrix,
    *((_QWORD *)this->p0 + 18),
    this->s0);
  v15 = RBX::Primitive::getCoordinateFrame(this->p0);
  G3D::Matrix3::operator*(&v34.rotation, &v15->rotation, &rkMatrix.rotation);
  v16 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v15->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rkMatrix.translation.z), (__m128)LODWORD(rkMatrix.translation.z), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v15->rotation.elt[0][2]), (__m128)LODWORD(v15->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(rkMatrix.translation.y), (__m128)LODWORD(rkMatrix.translation.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v15->rotation.elt[0][1]), (__m128)LODWORD(v15->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(rkMatrix.translation.x), (__m128)LODWORD(rkMatrix.translation.x), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v15->rotation.elt[0][0]), (__m128)LODWORD(v15->rotation.elt[1][0]))))));
  v17 = (float)((float)(rkMatrix.translation.z * v15->rotation.elt[2][2])
              + (float)((float)(rkMatrix.translation.y * v15->rotation.elt[2][1])
                      + (float)(rkMatrix.translation.x * v15->rotation.elt[2][0])))
      + v15->translation.z;
  c.rotation = v34.rotation;
  _mm_storel_ps((double *)&c.translation.x, v16);
  c.translation.z = v17;
  v18 = RBX::Primitive::getCoordinateFrame(this->p1);
  G3D::CoordinateFrame::toObjectSpace(&v34, v18, &c);
  RBX::JointInstance::setC0(v22, &rkMatrix);
  RBX::JointInstance::setC1(v22, &v34);
  RBX::ManualSurfaceJointInstance::setSurface0((RBX::ManualSurfaceJointInstance *)v22, this->s0);
  RBX::ManualSurfaceJointInstance::setSurface1((RBX::ManualSurfaceJointInstance *)v22, this->s1);
  RBX::Instance::setParentInternal(v22, v1, 0);
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (v26 & 1) == 0 )
    {
LABEL_27:
      if ( (v32[0] & 1) == 0 )
        goto LABEL_28;
LABEL_37:
      operator delete(v33);
      if ( ((__int64)v20[0] & 1) == 0 )
        goto LABEL_30;
      goto LABEL_29;
    }
  }
  else if ( (v26 & 1) == 0 )
  {
    goto LABEL_27;
  }
  operator delete(v29);
  if ( (v32[0] & 1) != 0 )
    goto LABEL_37;
LABEL_28:
  if ( ((__int64)v20[0] & 1) != 0 )
LABEL_29:
    operator delete(ptr);
LABEL_30:
  v19 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
}


// Address: 0x1886ec0 | Name: _ZN3RBX35SmoothTerrainManualJointSurfacePair11dynamicDrawEPNS_5AdornE
void __fastcall RBX::SmoothTerrainManualJointSurfacePair::dynamicDraw(
        RBX::SmoothTerrainManualJointSurfacePair *this,
        RBX::Adorn *adorn)
{
  ;
}


// Address: 0x1886ed0 | Name: _ZN3RBX35SmoothTerrainManualJointSurfacePair11createJointEv
void __fastcall RBX::SmoothTerrainManualJointSurfacePair::createJoint(RBX::SmoothTerrainManualJointSurfacePair *this)
{
  RBX::PartInstance *v1; // r14
  const RBX::PartInstance *v2; // rax
  RBX::PartInstance *v3; // r15
  boost::shared_ptr<RBX::Weld> v4; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const RBX::Joint *NextJoint; // rax
  const RBX::Joint *v7; // rbx
  RBX::JointInstance *v8; // rbx
  const RBX::CoordinateFrame *v9; // rax
  volatile signed __int32 *v10; // rbx
  RBX::JointInstance *v11[2]; // [rsp+8h] [rbp-90h] BYREF
  void *ptr; // [rsp+18h] [rbp-80h]
  RBX::JointInstance *v13; // [rsp+20h] [rbp-78h]
  volatile signed __int32 *v14; // [rsp+28h] [rbp-70h]
  RBX::Primitive::JointsEnumerator v15; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v16[16]; // [rsp+48h] [rbp-50h] BYREF
  void *v17; // [rsp+58h] [rbp-40h]
  unsigned __int8 v18[16]; // [rsp+60h] [rbp-38h] BYREF
  void *v19; // [rsp+70h] [rbp-28h]

  v1 = (RBX::PartInstance *)RBX::PartInstance::fromConstPrimitive(this->p0);
  v2 = RBX::PartInstance::fromConstPrimitive(this->p1);
  if ( !v1 )
    return;
  v3 = (RBX::PartInstance *)v2;
  if ( !v2 )
    return;
  if ( stru_2A570B0.value && stru_2A57098.value )
  {
    v4 = RBX::Creatable<RBX::Instance>::create<RBX::Weld>();
    memset(&v15, 0, sizeof(v15));
    LOBYTE(v15.leastJoints) = 8;
    strcpy((char *)&v15.leastJoints + 1, "Weld");
    (*((void (__fastcall **)(RBX::JointInstance *, RBX::Primitive::JointsEnumerator *, boost::detail::sp_counted_base *))v11[0]->_vptr$EventSource
     + 14))(
      v11[0],
      &v15,
      v4.pn.pi_);
    if ( ((__int64)v15.leastJoints & 1) != 0 )
      operator delete(*(void **)&v15.endIndex);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v3);
    RBX::JointInstance::setC0(v11[0], CoordinateFrame);
    RBX::JointInstance::setPart0(v11[0], v1);
    RBX::JointInstance::setPart1(v11[0], v3);
    RBX::Instance::setParentInternal(v11[0], v3, 0);
    if ( v11[1]
      && !_InterlockedSub(
            (volatile signed __int32 *)&v11[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*((void (__fastcall **)(RBX::JointInstance *))v11[1]->_vptr$EventSource + 2))(v11[1]);
      if ( !_InterlockedSub((volatile signed __int32 *)&v11[1]->weak_this_.px + 1, 1u) )
        (*((void (__fastcall **)(RBX::JointInstance *))v11[1]->_vptr$EventSource + 3))(v11[1]);
    }
    return;
  }
  RBX::Primitive::JointsEnumerator::JointsEnumerator(&v15, this->p0, this->p1);
  while ( 1 )
  {
    NextJoint = RBX::Primitive::JointsEnumerator::getNextJoint(&v15);
    if ( !NextJoint )
      break;
    v7 = NextJoint;
    if ( RBX::Joint::isManualJoint(NextJoint)
      || (*((unsigned int (__fastcall **)(const RBX::Joint *))v7->_vptr$IPipelined + 7))(v7) == 4 )
    {
      return;
    }
  }
  RBX::Creatable<RBX::Instance>::create<RBX::ManualWeld>();
  ptr = 0;
  LOBYTE(v11[0]) = 28;
  strcpy((char *)v11 + 1, " Terrain Joint");
  std::string::basic_string(v18, v3->name.h.h);
  std::operator+<char>((__int64)v16, v18, (unsigned __int8 *)v11);
  (*((void (__fastcall **)(RBX::JointInstance *, _BYTE *))v13->_vptr$EventSource + 14))(v13, v16);
  v8 = v13;
  v9 = RBX::PartInstance::getCoordinateFrame(v3);
  RBX::JointInstance::setC0(v8, v9);
  RBX::JointInstance::setPart0(v13, v1);
  RBX::JointInstance::setPart1(v13, v3);
  RBX::Instance::setParentInternal(v13, v3, 0);
  if ( (v16[0] & 1) == 0 )
  {
    if ( (v18[0] & 1) == 0 )
      goto LABEL_18;
LABEL_26:
    operator delete(v19);
    if ( ((__int64)v11[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_19;
  }
  operator delete(v17);
  if ( (v18[0] & 1) != 0 )
    goto LABEL_26;
LABEL_18:
  if ( ((__int64)v11[0] & 1) != 0 )
LABEL_19:
    operator delete(ptr);
LABEL_20:
  v10 = v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
}


// Address: 0x1887d00 | Name: _GLOBAL__sub_I_ManualJointHelper.cpp
void __cdecl GLOBAL__sub_I_ManualJointHelper_cpp()
{
  qword_2A57080 = (__int64)boost::system::generic_category();
  qword_2A57088 = (__int64)boost::system::generic_category();
  qword_2A57090 = (__int64)boost::system::system_category();
  stru_2A57098.value = 0;
  stru_2A57098.name = "KillSurfaceJointsPart1";
  dword_2A570A8 = FLog::RegisterFlag("KillSurfaceJointsPart1", &stru_2A57098, FastVarType::FASTVARTYPE_STATIC);
  stru_2A570B0.value = 0;
  stru_2A570B0.name = "UseNormalWeld";
  dword_2A570C0 = FLog::RegisterFlag("UseNormalWeld", &stru_2A570B0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A570C8.value = 0;
  stru_2A570C8.name = "ParentWeldToOtherPart";
  dword_2A570D8 = FLog::RegisterFlag("ParentWeldToOtherPart", &stru_2A570C8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A570E0.value = 0;
  stru_2A570E0.name = "FixManualJointAdornCrash2";
  dword_2A570F0 = FLog::RegisterFlag("FixManualJointAdornCrash2", &stru_2A570E0, FastVarType::FASTVARTYPE_DYNAMIC);
}


