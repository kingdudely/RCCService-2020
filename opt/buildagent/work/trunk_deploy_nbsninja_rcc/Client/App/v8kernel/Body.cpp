// Address: 0x1d1fe90 | Name: _ZN3RBX4BodyC2Ev
void __fastcall RBX::Body::Body(RBX::Body *this)
{
  RBX::Solver::SolverRigidBody *v1; // r14

  RBX::IndexedTree::IndexedTree(this);
  this->_vptr$IndexedTree = (int (**)(void))&off_2997EE0;
  *(_OWORD *)((char *)&this->rigidBody + 6) = 0;
  *(_OWORD *)&this->cofm = 0;
  *(_OWORD *)&this->uid = 0;
  this->canThrottle = 1;
  *(_QWORD *)&this->leafBodyIndex = 0xFFFFFFFFLL;
  *(_OWORD *)&this->meInParent.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->meInParent.rotation.elt[1][1] = 0x3F800000u;
  this->meInParent.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->bodyMass.offset.x = 0;
  *(_OWORD *)&this->meInParent.translation.x = 0;
  this->bodyMass.moment.elt[2][2] = 1.0;
  *(_OWORD *)&this->bodyMass.moment.elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&this->bodyMass.moment.elt[0][0] = xmmword_58DF90;
  this->gravity = 0.0;
  this->stateIndex = _InterlockedIncrement(&dword_2AABCB0);
  this->pv.position.rotation.elt[0][0] = 1.0;
  *(_OWORD *)&this->pv.position.rotation.elt[0][1] = xmmword_3EA480;
  *(_OWORD *)&this->pv.position.rotation.elt[1][2] = xmmword_3EA480;
  *(_OWORD *)&this->pv.velocity.linear.y = 0;
  *(_OWORD *)&this->pv.position.translation.x = 0;
  this->pv.velocity.rotational.z = 0.0;
  this->root = this;
  v1 = (RBX::Solver::SolverRigidBody *)operator new(0x128u);
  RBX::Solver::SolverRigidBody::SolverRigidBody(v1, this);
  this->rigidBody = v1;
}


// Address: 0x1d1ffb0 | Name: _ZN3RBX4Body17getNextStateIndexEv
unsigned int __cdecl RBX::Body::getNextStateIndex()
{
  return _InterlockedIncrement(&dword_2AABCB0);
}


// Address: 0x1d1ffd0 | Name: _ZN3RBX4BodyD2Ev
void __fastcall RBX::Body::~Body(RBX::Body *this)
{
  RBX::Cofm *cofm; // rdi
  RBX::Solver::SolverRigidBody *rigidBody; // r14
  RBX::Solver::SolverRigidBody *v4; // r14

  this->_vptr$IndexedTree = (int (**)(void))&off_2997EE0;
  cofm = this->cofm;
  if ( cofm )
  {
    operator delete(cofm);
    this->cofm = 0;
  }
  rigidBody = this->rigidBody;
  if ( rigidBody )
  {
    if ( rigidBody != RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() )
    {
      v4 = this->rigidBody;
      if ( v4 )
      {
        RBX::Solver::SolverRigidBody::~SolverRigidBody(this->rigidBody);
        operator delete(v4);
      }
    }
  }
  this->rigidBody = 0;
  RBX::IndexedTree::~IndexedTree(this);
}


// Address: 0x1d20050 | Name: _ZN3RBX4BodyD0Ev
void __fastcall RBX::Body::~Body(RBX::Body *this)
{
  RBX::Body::~Body(this);
  operator delete(this);
}


// Address: 0x1d20070 | Name: _ZN3RBX4Body17advanceStateIndexEv
void __fastcall RBX::Body::advanceStateIndex(RBX::Body *this)
{
  this->stateIndex = _InterlockedIncrement(&dword_2AABCB0);
}


// Address: 0x1d20090 | Name: _ZN3RBX4Body14initStaticDataEv
void __cdecl RBX::Body::initStaticData()
{
  RBX::Body *v0; // rbx

  v0 = (RBX::Body *)operator new(0x120u);
  RBX::Body::Body(v0);
  qword_2AABCA8 = (__int64)v0;
}


// Address: 0x1d200d0 | Name: _ZN3RBX4Body12getWorldBodyEv
RBX::Body *__cdecl RBX::Body::getWorldBody()
{
  RBX::Body *v0; // rbx

  if ( boost::thread_detail::enter_once_region(&stru_2AABCB4) )
  {
    v0 = (RBX::Body *)operator new(0x120u);
    RBX::Body::Body(v0);
    qword_2AABCA8 = (__int64)v0;
    boost::thread_detail::commit_once_region(&stru_2AABCB4);
  }
  return (RBX::Body *)qword_2AABCA8;
}


// Address: 0x1d20160 | Name: _ZN3RBX4Body23validateParentCofmDirtyEv
bool __fastcall RBX::Body::validateParentCofmDirty(RBX::Body *this)
{
  return 1;
}


// Address: 0x1d20170 | Name: _ZN3RBX4Body13makeCofmDirtyEv
void __fastcall RBX::Body::makeCofmDirty(RBX::Body *this)
{
  RBX::Cofm *cofm; // rax
  RBX::Body *parent; // rdi
  RBX::Solver::SolverRigidBody *rigidBody; // rcx

  cofm = this->cofm;
  if ( !cofm || !cofm->dirty )
  {
    parent = (RBX::Body *)this->parent;
    if ( parent )
    {
      RBX::Body::makeCofmDirty(parent);
      cofm = this->cofm;
      if ( !cofm )
        return;
LABEL_9:
      cofm->dirty = 1;
      return;
    }
    rigidBody = this->rigidBody;
    if ( rigidBody )
      rigidBody->dirty = 1;
    if ( cofm )
      goto LABEL_9;
  }
}


// Address: 0x1d201c0 | Name: _ZN3RBX4Body9resetRootEPS0_
void __fastcall RBX::Body::resetRoot(RBX::Body *this, RBX::Body *newRoot)
{
  __int64 v2; // rbx

  this->root = newRoot;
  if ( this->children.array.num > 0 )
  {
    v2 = 0;
    do
      RBX::Body::resetRoot((RBX::Body *)this->children.array.data[v2++], newRoot);
    while ( v2 < this->children.array.num );
  }
}


// Address: 0x1d20210 | Name: _ZN3RBX4Body16onParentChangingEv
void __fastcall RBX::Body::onParentChanging(RBX::Body *this)
{
  RBX::Link *link; // rax
  RBX::Solver::SolverRigidBody *rigidBody; // r14
  RBX::Solver::SolverRigidBody *v3; // r14

  link = this->link;
  if ( link )
  {
    link->body = 0;
    this->link = 0;
  }
  rigidBody = this->rigidBody;
  if ( !this->parent )
  {
    if ( !rigidBody )
    {
LABEL_10:
      this->rigidBody = 0;
      return;
    }
LABEL_7:
    if ( rigidBody != RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() )
    {
      v3 = this->rigidBody;
      if ( v3 )
      {
        RBX::Solver::SolverRigidBody::~SolverRigidBody(this->rigidBody);
        operator delete(v3);
      }
    }
    goto LABEL_10;
  }
  if ( rigidBody )
    goto LABEL_7;
}


// Address: 0x1d20280 | Name: _ZN3RBX4Body26updateSimBodyStateAnchoredEv
void __fastcall RBX::Body::updateSimBodyStateAnchored(RBX::Body *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm2
  RBX::Solver::SolverRigidBody *rigidBody; // r14
  RBX::Solver::SolverRigidBody *v6; // r14
  RBX::Solver::SolverRigidBody *v7; // r14
  __m128 v8; // [rsp+0h] [rbp-28h]

  v1 = _mm_unpacklo_ps((__m128)LODWORD(this->pv.velocity.linear.x), (__m128)LODWORD(this->pv.velocity.rotational.x));
  v2 = _mm_unpacklo_ps((__m128)LODWORD(this->pv.velocity.linear.y), (__m128)LODWORD(this->pv.velocity.rotational.y));
  v3 = _mm_unpacklo_ps((__m128)LODWORD(this->pv.velocity.linear.z), (__m128)LODWORD(this->pv.velocity.rotational.z));
  v4 = _mm_cmpnle_ps(
         _mm_add_ps(_mm_mul_ps(v3, v3), _mm_add_ps(_mm_mul_ps(v2, v2), _mm_mul_ps(v1, v1))),
         (__m128)xmmword_3EA110);
  v8 = _mm_shuffle_ps(v4, v4, 212);
  rigidBody = this->rigidBody;
  if ( (v8.m128_i8[0] & 1) != 0 || (v8.m128_i8[8] & 1) != 0 )
  {
    if ( !rigidBody || rigidBody == RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() )
    {
      v7 = (RBX::Solver::SolverRigidBody *)operator new(0x128u);
      RBX::Solver::SolverRigidBody::SolverRigidBody(v7, this);
      this->rigidBody = v7;
    }
  }
  else
  {
    if ( rigidBody && rigidBody != RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() )
    {
      v6 = this->rigidBody;
      if ( v6 )
      {
        RBX::Solver::SolverRigidBody::~SolverRigidBody(this->rigidBody);
        operator delete(v6);
      }
    }
    this->rigidBody = RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody();
  }
}


// Address: 0x1d20370 | Name: _ZN3RBX4Body11setAnchoredEb
void __fastcall RBX::Body::setAnchored(RBX::Body *this, bool value)
{
  bool anchoredProperty; // al
  RBX::Solver::SolverRigidBody *rigidBody; // r14
  RBX::Solver::SolverRigidBody *v4; // r14

  anchoredProperty = this->anchoredProperty;
  if ( anchoredProperty || !value )
  {
    if ( anchoredProperty && !value && !this->parent )
    {
      rigidBody = this->rigidBody;
      if ( !rigidBody || rigidBody == RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() )
      {
        v4 = (RBX::Solver::SolverRigidBody *)operator new(0x128u);
        RBX::Solver::SolverRigidBody::SolverRigidBody(v4, this);
        this->rigidBody = v4;
      }
    }
  }
  else
  {
    RBX::Body::updateSimBodyStateAnchored(this);
  }
  this->anchoredProperty = value;
}


// Address: 0x1d203f0 | Name: _ZN3RBX4Body11getAnchoredEv
bool __fastcall RBX::Body::getAnchored(RBX::Body *this)
{
  return this->anchoredProperty;
}


// Address: 0x1d20400 | Name: _ZN3RBX4Body15onParentChangedEPNS_11IndexedTreeE
void __fastcall RBX::Body::onParentChanged(RBX::Body *this, RBX::IndexedTree *oldParent)
{
  RBX::IndexedTree *parent; // rax
  RBX::Body *v3; // rsi
  bool v4; // bp
  RBX::Cofm *cofm; // rax
  RBX::Solver::SolverRigidBody *v6; // r14

  parent = this->parent;
  if ( parent )
  {
    v3 = (RBX::Body *)parent[1].parent;
    if ( !this->isMassless )
      goto LABEL_11;
LABEL_10:
    v4 = this->root != this;
    goto LABEL_12;
  }
  if ( this->anchoredProperty )
  {
    RBX::Body::updateSimBodyStateAnchored(this);
    goto LABEL_6;
  }
  v3 = this;
  if ( !this->rigidBody )
  {
    v6 = (RBX::Solver::SolverRigidBody *)operator new(0x128u);
    RBX::Solver::SolverRigidBody::SolverRigidBody(v6, this);
    this->rigidBody = v6;
LABEL_6:
    v3 = this;
    if ( !this->isMassless )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( this->isMassless )
    goto LABEL_10;
LABEL_11:
  v4 = 0;
LABEL_12:
  v3->stateIndex = _InterlockedIncrement(&dword_2AABCB0);
  RBX::Body::resetRoot(this, v3);
  if ( this->isMassless )
  {
    if ( ((this->root != this) ^ v4) != 1 )
      return;
  }
  else if ( !v4 )
  {
    return;
  }
  cofm = this->cofm;
  if ( cofm )
    cofm->dirty = 1;
}


// Address: 0x1d204e0 | Name: j__ZN3RBX4Body13makeCofmDirtyEv
// attributes: thunk
void __fastcall RBX::Body::makeCofmDirty(RBX::Body *this, RBX::IndexedTree *child)
{
  _ZN3RBX4Body13makeCofmDirtyEv(this);
}


// Address: 0x1d204f0 | Name: _ZN3RBX4Body11refreshCofmEv
void __fastcall RBX::Body::refreshCofm(RBX::Body *this)
{
  RBX::Cofm **p_cofm; // r15
  RBX::Cofm *v3; // r14
  int num; // eax
  RBX::Cofm *cofm; // rdi

  if ( this->bodyMass.offset.x != 0.0 || this->bodyMass.offset.y != 0.0 )
  {
    if ( this->cofm )
      return;
    p_cofm = &this->cofm;
    goto LABEL_5;
  }
  num = this->children.array.num;
  p_cofm = &this->cofm;
  cofm = this->cofm;
  if ( num <= 0 && this->bodyMass.offset.z == 0.0 )
  {
    if ( cofm )
    {
      operator delete(cofm);
      *p_cofm = 0;
    }
  }
  else if ( !cofm )
  {
LABEL_5:
    v3 = (RBX::Cofm *)operator new(0x40u);
    RBX::Cofm::Cofm(v3, this);
    *p_cofm = v3;
  }
}


// Address: 0x1d205a0 | Name: _ZN3RBX4Body13setCofmOffsetERKN3G3D7Vector3E
void __fastcall RBX::Body::setCofmOffset(RBX::Body *this, const RBX::Vector3 *_centerOfMassInBody)
{
  if ( this->bodyMass.offset.x != _centerOfMassInBody->x
    || this->bodyMass.offset.y != _centerOfMassInBody->y
    || this->bodyMass.offset.z != _centerOfMassInBody->z )
  {
    this->bodyMass.offset = *_centerOfMassInBody;
    RBX::Body::refreshCofm(this);
    RBX::Body::makeCofmDirty(this);
  }
}


// Address: 0x1d20600 | Name: _ZN3RBX4Body8updatePVEv
void __fastcall RBX::Body::updatePV(RBX::Body *this)
{
  unsigned int stateIndex; // ebp
  RBX::Body *root; // rbx
  RBX::IndexedTree *parent; // rbx
  RBX::Link *link; // rdi
  const RBX::CoordinateFrame *ChildInParent; // r12
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v10; // xmm3
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  __m128 data_high; // xmm4
  __m128 v15; // xmm5
  __m128 v16; // xmm6
  RBX::Body *v17; // rbx
  __int64 v18; // [rsp+0h] [rbp-38h]
  float v19; // [rsp+8h] [rbp-30h]

  if ( this->parent )
  {
    stateIndex = this->stateIndex;
    root = this->root;
    RBX::Body::updatePV(root);
    if ( stateIndex != root->stateIndex )
    {
      RBX::Body::updatePV((RBX::Body *)this->parent);
      parent = this->parent;
      RBX::Body::updatePV((RBX::Body *)parent);
      link = this->link;
      if ( link )
        ChildInParent = RBX::Link::getChildInParent(link);
      else
        ChildInParent = &this->meInParent;
      G3D::Matrix3::_mul((const G3D::Matrix3 *)&parent[5].parent, &ChildInParent->rotation, &this->pv.position.rotation);
      x_low = (__m128)LODWORD(ChildInParent->translation.x);
      y_low = (__m128)LODWORD(ChildInParent->translation.y);
      z_low = (__m128)LODWORD(ChildInParent->translation.z);
      v10 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)((char *)&parent[6]._vptr$IndexedTree + 4),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(z_low, z_low, 224),
                  _mm_unpacklo_ps((__m128)(unsigned int)parent[5].index, (__m128)HIDWORD(parent[5].children.array.data))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(y_low, y_low, 224),
                    _mm_unpacklo_ps((__m128)HIDWORD(parent[5].parent), (__m128)LODWORD(parent[5].children.array.data))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(x_low, x_low, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(parent[5].parent), (__m128)*((unsigned int *)&parent[5].index + 1))))));
      z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * *(float *)&parent[6]._vptr$IndexedTree)
                                + (float)((float)(y_low.m128_f32[0] * *(float *)&parent[5].children.array.numAllocated)
                                        + (float)(x_low.m128_f32[0] * *(float *)&parent[5].children.array.num)))
                        + *((float *)&parent[6].parent + 1);
      _mm_storel_ps((double *)&this->pv.position.translation.x, v10);
      LODWORD(this->pv.position.translation.z) = z_low.m128_i32[0];
      v11 = _mm_shuffle_ps(v10, v10, 229);
      v11.m128_f32[0] = v11.m128_f32[0] - *(float *)&parent[6].parent;
      v12 = _mm_sub_ps(
              _mm_unpacklo_ps(z_low, v10),
              _mm_unpacklo_ps((__m128)HIDWORD(parent[6].parent), (__m128)HIDWORD(parent[6]._vptr$IndexedTree)));
      v13 = (__m128)*(unsigned __int64 *)&parent[6].children.array.num;
      data_high = (__m128)HIDWORD(parent[6].children.array.data);
      v15 = _mm_unpacklo_ps(v11, v12);
      v16 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
      v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] * data_high.m128_f32[0])
                              - (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v13.m128_f32[0]))
                      + *(float *)&parent[6].children.array.data;
      v19 = *(float *)&parent[6].children.array.numAllocated;
      v18 = *(__int64 *)((char *)&parent[6].children.array.data + 4);
      _mm_storel_ps(
        (double *)&this->pv.velocity.linear.x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&parent[6].index,
          _mm_sub_ps(_mm_mul_ps(v13, v12), _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(data_high, v16, 0), v16, 226), v15))));
      LODWORD(this->pv.velocity.linear.z) = v11.m128_i32[0];
      this->pv.velocity.rotational.z = v19;
      *(_QWORD *)&this->pv.velocity.rotational.x = v18;
      v17 = this->root;
      RBX::Body::updatePV(v17);
      this->stateIndex = v17->stateIndex;
    }
  }
}


// Address: 0x1d20810 | Name: _ZN3RBX4Body12updatePVSafeEv
void __fastcall RBX::Body::updatePVSafe(RBX::Body *this)
{
  unsigned int stateIndex; // ebp
  RBX::Body *root; // rbx
  RBX::IndexedTree *parent; // rbx
  __int128 v5; // xmm0
  RBX::IndexArray<RBX::IndexedTree,&RBX::IndexedTree::getIndex> children; // xmm1
  RBX::Link *link; // rdi
  const RBX::CoordinateFrame *ChildInParent; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm2
  __m128 v15; // xmm1
  __m128 v16; // xmm0
  __m128 v17; // xmm5
  __m128 v18; // xmm2
  RBX::Body *v19; // rbx
  __int128 v20; // [rsp+0h] [rbp-68h] BYREF
  RBX::IndexArray<RBX::IndexedTree,&RBX::IndexedTree::getIndex> v21; // [rsp+10h] [rbp-58h]
  __int128 v22; // [rsp+20h] [rbp-48h]
  __m256i v23; // [rsp+30h] [rbp-38h]

  if ( this->parent )
  {
    stateIndex = this->stateIndex;
    root = this->root;
    RBX::Body::updatePV(root);
    if ( stateIndex != root->stateIndex )
    {
      parent = this->parent;
      while ( _InterlockedCompareExchange((volatile signed __int32 *)&parent[2], 1, 0) )
        ;
      if ( stru_2AABC90.value )
        RBX::Body::updatePVSafe((RBX::Body *)parent);
      else
        RBX::Body::updatePV((RBX::Body *)parent);
      _InterlockedCompareExchange((volatile signed __int32 *)&parent[2], 0, 1);
      v5 = *(_OWORD *)&parent[5].parent;
      children = parent[5].children;
      v22 = *(_OWORD *)&parent[6]._vptr$IndexedTree;
      v21 = children;
      v20 = v5;
      v23.m256i_i32[2] = (__int32)parent[6].children.array.data;
      v23.m256i_i64[0] = *(_QWORD *)&parent[6].index;
      v23.m256i_i32[5] = parent[6].children.array.numAllocated;
      *(__int64 *)((char *)&v23.m256i_i64[1] + 4) = *(__int64 *)((char *)&parent[6].children.array.data + 4);
      link = this->link;
      if ( link )
        ChildInParent = RBX::Link::getChildInParent(link);
      else
        ChildInParent = &this->meInParent;
      G3D::Matrix3::_mul((const G3D::Matrix3 *)&v20, &ChildInParent->rotation, &this->pv.position.rotation);
      x_low = (__m128)LODWORD(ChildInParent->translation.x);
      y_low = (__m128)LODWORD(ChildInParent->translation.y);
      z_low = (__m128)LODWORD(ChildInParent->translation.z);
      v12 = (__m128)*(unsigned __int64 *)((char *)&v22 + 4);
      v13 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(z_low, z_low, 224),
                  _mm_unpacklo_ps((__m128)DWORD2(v20), (__m128)HIDWORD(v21.array.data))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(y_low, y_low, 224),
                    _mm_unpacklo_ps((__m128)DWORD1(v20), (__m128)LODWORD(v21.array.data))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(x_low, x_low, 224),
                    _mm_unpacklo_ps((__m128)(unsigned int)v20, (__m128)HIDWORD(v20))))),
              (__m128)*(unsigned __int64 *)((char *)&v22 + 4));
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * *(float *)&v22)
                        + (float)((float)(y_low.m128_f32[0] * *(float *)&v21.array.numAllocated)
                                + (float)(x_low.m128_f32[0] * *(float *)&v21.array.num));
      v14 = (__m128)HIDWORD(v22);
      z_low.m128_f32[0] = z_low.m128_f32[0] + *((float *)&v22 + 3);
      _mm_storel_ps((double *)&this->pv.position.translation.x, v13);
      LODWORD(this->pv.position.translation.z) = z_low.m128_i32[0];
      v15 = _mm_shuffle_ps(v13, v13, 229);
      v15.m128_f32[0] = v15.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v12, 229).m128i_i32;
      v16 = _mm_sub_ps(_mm_unpacklo_ps(z_low, v13), _mm_unpacklo_ps(v14, v12));
      v17 = _mm_unpacklo_ps(v15, v16);
      v18 = _mm_shuffle_ps(*(__m128 *)&v23.m256i_u64[2], *(__m128 *)&v23.m256i_u64[2], 229);
      v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] * *(float *)&v23.m256i_i32[3])
                              - (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] * *(float *)&v23.m256i_i32[4]))
                      + *(float *)&v23.m256i_i32[2];
      _mm_storel_ps(
        (double *)&this->pv.velocity.linear.x,
        _mm_add_ps(
          _mm_sub_ps(
            _mm_mul_ps(*(__m128 *)&v23.m256i_u64[2], v16),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)v23.m256i_u32[3], v18, 0), v18, 226), v17)),
          *(__m128 *)v23.m256i_i8));
      LODWORD(this->pv.velocity.linear.z) = v15.m128_i32[0];
      LODWORD(this->pv.velocity.rotational.z) = v23.m256i_i32[5];
      *(_QWORD *)&this->pv.velocity.rotational.x = *(__int64 *)((char *)&v23.m256i_i64[1] + 4);
      v19 = this->root;
      RBX::Body::updatePV(v19);
      this->stateIndex = v19->stateIndex;
    }
  }
}


// Address: 0x1d20a60 | Name: _ZN3RBX4Body12onChildAddedEPNS_11IndexedTreeE
void __fastcall RBX::Body::onChildAdded(RBX::Body *this, RBX::IndexedTree *child)
{
  if ( !this->cofm )
    RBX::Body::refreshCofm(this);
}


// Address: 0x1d20a70 | Name: _ZN3RBX4Body14onChildRemovedEPNS_11IndexedTreeE
void __fastcall RBX::Body::onChildRemoved(RBX::Body *this, RBX::IndexedTree *child)
{
  if ( !this->children.array.num )
    RBX::Body::refreshCofm(this);
  RBX::Body::makeCofmDirty(this);
}


// Address: 0x1d20a90 | Name: _ZN3RBX4Body13setMeInParentERKN3G3D15CoordinateFrameE
void __fastcall RBX::Body::setMeInParent(RBX::Body *this, const RBX::CoordinateFrame *_meInParent)
{
  RBX::Link *link; // rax
  __int128 v3; // xmm0
  RBX::Body *root; // rax

  link = this->link;
  if ( link )
  {
    link->body = 0;
    this->link = 0;
  }
  if ( this->parent )
  {
    this->meInParent.rotation.elt[2][2] = _meInParent->rotation.elt[2][2];
    v3 = *(_OWORD *)&_meInParent->rotation.elt[0][0];
    *(_OWORD *)&this->meInParent.rotation.elt[1][1] = *(_OWORD *)&_meInParent->rotation.elt[1][1];
    *(_OWORD *)&this->meInParent.rotation.elt[0][0] = v3;
    this->meInParent.translation = _meInParent->translation;
    RBX::Body::makeCofmDirty(this);
    root = this->root;
    root->stateIndex = _InterlockedIncrement(&dword_2AABCB0);
  }
}


// Address: 0x1d20b10 | Name: _ZN3RBX4Body13setMeInParentEPNS_4LinkE
void __fastcall RBX::Body::setMeInParent(RBX::Body *this, RBX::Link *_link)
{
  RBX::Link *link; // rax
  RBX::Body *root; // rax

  link = this->link;
  if ( link && link != _link )
    link->body = 0;
  if ( this->parent )
  {
    this->link = _link;
    _link->body = this;
    RBX::Body::makeCofmDirty(this);
    root = this->root;
    root->stateIndex = _InterlockedIncrement(&dword_2AABCB0);
  }
}


// Address: 0x1d20b60 | Name: _ZN3RBX4Body5setPvERKNS_2PVERKNS_12BodyPvSetterE
void __fastcall RBX::Body::setPv(RBX::Body *this, const RBX::PV *_pv, const RBX::BodyPvSetter *bpv)
{
  __int128 v3; // xmm0
  RBX::Solver::SolverRigidBody *rigidBody; // rax

  if ( !this->parent )
  {
    this->pv.position.rotation.elt[2][2] = _pv->position.rotation.elt[2][2];
    v3 = *(_OWORD *)&_pv->position.rotation.elt[0][0];
    *(_OWORD *)&this->pv.position.rotation.elt[1][1] = *(_OWORD *)&_pv->position.rotation.elt[1][1];
    *(_OWORD *)&this->pv.position.rotation.elt[0][0] = v3;
    this->pv.position.translation = _pv->position.translation;
    this->pv.velocity = _pv->velocity;
    if ( this->anchoredProperty )
      RBX::Body::updateSimBodyStateAnchored(this);
    rigidBody = this->rigidBody;
    if ( rigidBody )
      rigidBody->dirty = 1;
    this->stateIndex = _InterlockedIncrement(&dword_2AABCB0);
  }
}


// Address: 0x1d20bf0 | Name: _ZN3RBX4Body18setCoordinateFrameERKN3G3D15CoordinateFrameERKNS_12BodyPvSetterE
void __fastcall RBX::Body::setCoordinateFrame(
        RBX::Body *this,
        const RBX::CoordinateFrame *worldCoord,
        const RBX::BodyPvSetter *bpv)
{
  RBX::Solver::SolverRigidBody *rigidBody; // rax
  _BYTE v4[72]; // [rsp+0h] [rbp-58h]

  RBX::Body::updatePV(this);
  if ( !this->parent )
  {
    *(RBX::Velocity *)&v4[48] = this->pv.velocity;
    *(RBX::CoordinateFrame *)v4 = *worldCoord;
    this->pv = *(RBX::PV *)v4;
    if ( this->anchoredProperty )
      RBX::Body::updateSimBodyStateAnchored(this);
    rigidBody = this->rigidBody;
    if ( rigidBody )
      rigidBody->dirty = 1;
    this->stateIndex = _InterlockedIncrement(&dword_2AABCB0);
  }
}


// Address: 0x1d20cf0 | Name: _ZN3RBX4Body11setVelocityERKNS_8VelocityERKNS_12BodyPvSetterE
void __fastcall RBX::Body::setVelocity(
        RBX::Body *this,
        const RBX::Velocity *worldVelocity,
        const RBX::BodyPvSetter *bpv)
{
  RBX::Solver::SolverRigidBody *rigidBody; // rax

  if ( !this->parent )
  {
    this->pv.velocity = *worldVelocity;
    this->stateIndex = _InterlockedIncrement(&dword_2AABCB0);
    rigidBody = this->rigidBody;
    if ( rigidBody )
      rigidBody->dirty = 1;
  }
}


// Address: 0x1d20d30 | Name: _ZN3RBX4Body14setCanThrottleEbRKNS_12BodyPvSetterE
void __fastcall RBX::Body::setCanThrottle(RBX::Body *this, bool value, const RBX::BodyPvSetter *bpv)
{
  this->canThrottle = value;
}


// Address: 0x1d20d40 | Name: _ZN3RBX4Body7setMassEf
void __fastcall RBX::Body::setMass(RBX::Body *this, float a2, float _mass)
{
  if ( this->bodyMass.mass != a2 )
  {
    RBX::Body::makeCofmDirty(this);
    this->bodyMass.mass = a2;
  }
}


// Address: 0x1d20d80 | Name: _ZN3RBX4Body9setMomentERKN3G3D7Matrix3E
void __fastcall RBX::Body::setMoment(RBX::Body *this, const RBX::Matrix3 *_momentInBody)
{
  __int128 v2; // xmm0

  if ( G3D::Matrix3::operator!=(&this->bodyMass.moment, _momentInBody) )
  {
    RBX::Body::makeCofmDirty(this);
    this->bodyMass.moment.elt[2][2] = _momentInBody->elt[2][2];
    v2 = *(_OWORD *)&_momentInBody->elt[0][0];
    *(_OWORD *)&this->bodyMass.moment.elt[1][1] = *(_OWORD *)&_momentInBody->elt[1][1];
    *(_OWORD *)&this->bodyMass.moment.elt[0][0] = v2;
  }
}


// Address: 0x1d20dd0 | Name: _ZN3RBX4Body15getIBodyAtPointERKN3G3D7Vector3E
RBX::Matrix3 *__fastcall RBX::Body::getIBodyAtPoint(
        RBX::Matrix3 *__return_ptr retstr,
        RBX::Body *this,
        const RBX::Vector3 *point)
{
  float mass; // xmm0_4
  __int128 v4; // xmm0
  RBX::Matrix3 v6; // [rsp+0h] [rbp-38h] BYREF

  if ( !this->isMassless || this->root == this )
  {
    v6.elt[2][2] = this->bodyMass.moment.elt[2][2];
    v4 = *(_OWORD *)&this->bodyMass.moment.elt[0][0];
    *(_OWORD *)&v6.elt[1][1] = *(_OWORD *)&this->bodyMass.moment.elt[1][1];
    *(_OWORD *)&v6.elt[0][0] = v4;
    mass = this->bodyMass.mass;
  }
  else
  {
    memset(&v6, 0, sizeof(v6));
    mass = 0.0;
  }
  RBX::Math::getIBodyAtPoint(retstr, point, &v6, mass);
  return retstr;
}


// Address: 0x1d20e50 | Name: _ZN3RBX4Body16getIWorldAtPointERKN3G3D7Vector3E
RBX::Matrix3 *__fastcall RBX::Body::getIWorldAtPoint(
        RBX::Matrix3 *__return_ptr retstr,
        RBX::Body *this,
        const RBX::Vector3 *point)
{
  RBX::Matrix3 *p_moment; // rax
  __int128 v5; // xmm0
  float mass; // xmm0_4
  RBX::Matrix3 v8; // [rsp+0h] [rbp-78h] BYREF
  RBX::Matrix3 iWorldAtCofm; // [rsp+30h] [rbp-48h] BYREF

  RBX::Body::updatePV(this);
  if ( !this->isMassless || this->root == this )
    p_moment = &this->bodyMass.moment;
  else
    p_moment = (RBX::Matrix3 *)byte_58DF6C;
  v8.elt[2][2] = p_moment->elt[2][2];
  v5 = *(_OWORD *)&p_moment->elt[0][0];
  *(_OWORD *)&v8.elt[1][1] = *(_OWORD *)&p_moment->elt[1][1];
  *(_OWORD *)&v8.elt[0][0] = v5;
  RBX::Body::updatePV(this);
  RBX::Math::momentToWorldSpace(&iWorldAtCofm, &v8, &this->pv.position.rotation);
  if ( !this->isMassless || (mass = 0.0, this->root == this) )
    mass = this->bodyMass.mass;
  RBX::Math::getIWorldAtPoint(retstr, &this->pv.position.translation, point, &iWorldAtCofm, mass);
  return retstr;
}


// Address: 0x1d20f00 | Name: _ZN3RBX4Body22getBranchIWorldAtPointERKN3G3D7Vector3E
RBX::Matrix3 *__fastcall RBX::Body::getBranchIWorldAtPoint(
        RBX::Matrix3 *__return_ptr retstr,
        RBX::Body *this,
        const RBX::Vector3 *point)
{
  __m128 v3; // xmm0
  RBX::Cofm *cofm; // rbx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  RBX::Matrix3 *p_moment; // rax
  RBX::Cofm *v9; // rbx
  float *p_mass; // r12
  float v11; // xmm0_4
  RBX::Vector3 v13; // [rsp+0h] [rbp-88h] BYREF
  RBX::Matrix3 iBody; // [rsp+10h] [rbp-78h] BYREF
  RBX::Matrix3 iWorldAtCofm; // [rsp+40h] [rbp-48h] BYREF
  RBX::Vector3 BranchCofmPositionWorld; // 0:kr00_12.12

  BranchCofmPositionWorld = RBX::Body::getBranchCofmPositionWorld(this);
  v3.m128_i32[0] = LODWORD(BranchCofmPositionWorld.x);
  v3.m128_i32[1] = LODWORD(BranchCofmPositionWorld.y);
  _mm_storel_ps((double *)&v13.x, v3);
  v13.z = BranchCofmPositionWorld.z;
  cofm = this->cofm;
  if ( cofm )
  {
    RBX::Cofm::updateIfDirty(this->cofm);
    iBody.elt[2][2] = cofm->branch.moment.elt[2][2];
    v6 = *(_OWORD *)&cofm->branch.moment.elt[0][0];
    v7 = *(_OWORD *)&cofm->branch.moment.elt[1][1];
  }
  else
  {
    if ( !this->isMassless || this->root == this )
      p_moment = &this->bodyMass.moment;
    else
      p_moment = (RBX::Matrix3 *)byte_58DF6C;
    iBody.elt[2][2] = p_moment->elt[2][2];
    v6 = *(_OWORD *)&p_moment->elt[0][0];
    v7 = *(_OWORD *)&p_moment->elt[1][1];
  }
  *(_OWORD *)&iBody.elt[1][1] = v7;
  *(_OWORD *)&iBody.elt[0][0] = v6;
  RBX::Body::updatePV(this);
  RBX::Math::momentToWorldSpace(&iWorldAtCofm, &iBody, &this->pv.position.rotation);
  v9 = this->cofm;
  if ( v9 )
  {
    RBX::Cofm::updateIfDirty(this->cofm);
    p_mass = &v9->branch.mass;
LABEL_13:
    v11 = *p_mass;
    goto LABEL_14;
  }
  if ( !this->isMassless || (v11 = 0.0, this->root == this) )
  {
    p_mass = &this->bodyMass.mass;
    goto LABEL_13;
  }
LABEL_14:
  RBX::Math::getIWorldAtPoint(retstr, &v13, point, &iWorldAtCofm, v11);
  return retstr;
}


// Address: 0x1d21000 | Name: _ZN3RBX4Body26getBranchCofmPositionWorldEv
RBX::Vector3 __fastcall RBX::Body::getBranchCofmPositionWorld(RBX::Body *this)
{
  RBX::Cofm *cofm; // r14
  RBX::Cofm *v2; // r14
  __m128 x_low; // xmm3
  __m128 y_low; // xmm2
  __m128 z_low; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  cofm = this->cofm;
  RBX::Body::updatePV(this);
  if ( cofm )
  {
    v2 = this->cofm;
    RBX::Cofm::updateIfDirty(v2);
    x_low = (__m128)LODWORD(v2->branch.offset.x);
    y_low = (__m128)LODWORD(v2->branch.offset.y);
    z_low = (__m128)LODWORD(v2->branch.offset.z);
    *(_QWORD *)&result.x = _mm_add_ps(
                             (__m128)*(unsigned __int64 *)&this->pv.position.translation.x,
                             _mm_add_ps(
                               _mm_mul_ps(
                                 _mm_shuffle_ps(z_low, z_low, 224),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(this->pv.position.rotation.elt[0][2]),
                                   (__m128)LODWORD(this->pv.position.rotation.elt[1][2]))),
                               _mm_add_ps(
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(y_low, y_low, 224),
                                   _mm_unpacklo_ps(
                                     (__m128)LODWORD(this->pv.position.rotation.elt[0][1]),
                                     (__m128)LODWORD(this->pv.position.rotation.elt[1][1]))),
                                 _mm_mul_ps(
                                   _mm_shuffle_ps(x_low, x_low, 224),
                                   _mm_unpacklo_ps(
                                     (__m128)LODWORD(this->pv.position.rotation.elt[0][0]),
                                     (__m128)LODWORD(this->pv.position.rotation.elt[1][0])))))).m128_u64[0];
    result.z = (float)((float)(z_low.m128_f32[0] * this->pv.position.rotation.elt[2][2])
                     + (float)((float)(y_low.m128_f32[0] * this->pv.position.rotation.elt[2][1])
                             + (float)(x_low.m128_f32[0] * this->pv.position.rotation.elt[2][0])))
             + this->pv.position.translation.z;
  }
  else
  {
    *(_QWORD *)&result.x = *(_QWORD *)&this->pv.position.translation.x;
    result.z = this->pv.position.translation.z;
  }
  return result;
}


// Address: 0x1d210f0 | Name: _ZN3RBX4Body19getBranchCofmOffsetEv
const RBX::Vector3 *__fastcall RBX::Body::getBranchCofmOffset(RBX::Body *this)
{
  RBX::Cofm *cofm; // rbx

  cofm = this->cofm;
  if ( !cofm )
    return &this->bodyMass.offset;
  RBX::Cofm::updateIfDirty(this->cofm);
  return &cofm->branch.offset;
}


// Address: 0x1d21120 | Name: _ZN3RBX4Body28getBranchCofmCoordinateFrameEv
RBX::CoordinateFrame *__fastcall RBX::Body::getBranchCofmCoordinateFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Body *this)
{
  __m128 v2; // xmm0
  __int128 v3; // xmm2
  RBX::Vector3 BranchCofmPositionWorld; // 0:kr00_12.12

  RBX::Body::updatePV(this);
  BranchCofmPositionWorld = RBX::Body::getBranchCofmPositionWorld(this);
  v2.m128_i32[0] = LODWORD(BranchCofmPositionWorld.x);
  v2.m128_i32[1] = LODWORD(BranchCofmPositionWorld.y);
  retstr->rotation.elt[2][2] = this->pv.position.rotation.elt[2][2];
  v3 = *(_OWORD *)&this->pv.position.rotation.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&this->pv.position.rotation.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v3;
  _mm_storel_ps((double *)&retstr->translation.x, v2);
  retstr->translation.z = BranchCofmPositionWorld.z;
  return retstr;
}


// Address: 0x1d21170 | Name: _ZN3RBX4Body15potentialEnergyEv
float __fastcall RBX::Body::potentialEnergy(RBX::Body *this)
{
  float mass; // xmm1_4

  RBX::Body::updatePV(this);
  if ( !this->isMassless || (mass = 0.0, this->root == this) )
    mass = this->bodyMass.mass;
  return (float)(this->pv.position.translation.y * this->gravity) * mass;
}


// Address: 0x1d211b0 | Name: _ZN3RBX4Body13kineticEnergyEv
float __fastcall RBX::Body::kineticEnergy(RBX::Body *this)
{
  RBX::Matrix3 *p_moment; // rax
  __int128 v2; // xmm0
  float mass; // xmm1_4
  RBX::Vector3 rotational; // [rsp+0h] [rbp-78h]
  RBX::Vector3 linear; // [rsp+Ch] [rbp-6Ch]
  RBX::Matrix3 v7; // [rsp+18h] [rbp-60h] BYREF
  RBX::Matrix3 iBody; // [rsp+40h] [rbp-38h] BYREF

  RBX::Body::updatePV(this);
  linear = this->pv.velocity.linear;
  rotational = this->pv.velocity.rotational;
  if ( !this->isMassless || this->root == this )
    p_moment = &this->bodyMass.moment;
  else
    p_moment = (RBX::Matrix3 *)byte_58DF6C;
  iBody.elt[2][2] = p_moment->elt[2][2];
  v2 = *(_OWORD *)&p_moment->elt[0][0];
  *(_OWORD *)&iBody.elt[1][1] = *(_OWORD *)&p_moment->elt[1][1];
  *(_OWORD *)&iBody.elt[0][0] = v2;
  RBX::Body::updatePV(this);
  RBX::Math::momentToWorldSpace(&v7, &iBody, &this->pv.position.rotation);
  if ( !this->isMassless || (mass = 0.0, this->root == this) )
    mass = this->bodyMass.mass;
  return (float)((float)((float)((float)((float)(v7.elt[2][2] * rotational.z)
                                       + (float)((float)(v7.elt[2][1] * rotational.y)
                                               + (float)(v7.elt[2][0] * rotational.x)))
                               * rotational.z)
                       + (float)((float)((float)((float)(v7.elt[1][2] * rotational.z)
                                               + (float)((float)(v7.elt[1][1] * rotational.y)
                                                       + (float)(v7.elt[1][0] * rotational.x)))
                                       * rotational.y)
                               + (float)((float)((float)(v7.elt[0][2] * rotational.z)
                                               + (float)((float)(v7.elt[0][1] * rotational.y)
                                                       + (float)(v7.elt[0][0] * rotational.x)))
                                       * rotational.x)))
               * 0.5)
       + (float)((float)((float)((float)(linear.z * linear.z)
                               + (float)((float)(linear.y * linear.y) + (float)(linear.x * linear.x)))
                       * 0.5)
               * mass);
}


// Address: 0x1d21360 | Name: _ZN3RBX4Body6setUIDEm
void __fastcall RBX::Body::setUID(RBX::Body *this, uint64_t _uid)
{
  RBX::Solver::SolverRigidBody *rigidBody; // r15

  this->uid = _uid;
  rigidBody = this->rigidBody;
  if ( rigidBody )
  {
    if ( rigidBody != RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() )
      this->rigidBody->uid = _uid;
  }
}


// Address: 0x1d21390 | Name: _ZN3RBX4Body27updateBulletCollisionObjectEP17btCollisionObject
void __fastcall RBX::Body::updateBulletCollisionObject(RBX::Body *this, btCollisionObject *object)
{
  btCollisionShape *m_collisionShape; // rax
  int m_shapeType; // eax
  __m128 v4; // xmm6
  __m128 v5; // xmm1
  bool v6; // cc
  float v7; // xmm6_4
  float v8; // xmm2_4
  float v9; // xmm7_4
  float v10; // xmm4_4
  float v11; // xmm6_4
  float v12; // xmm3_4
  btScalar v13; // xmm2_4
  btScalar v14; // xmm4_4
  btScalar v15; // xmm7_4
  float v16; // xmm6_4
  float v17; // xmm0_4
  float v18; // xmm9_4
  float v19; // xmm1_4
  btTransform v20; // [rsp+8h] [rbp-50h] BYREF

  RBX::Body::updatePV(this);
  G3D::CoordinateFrame::transformFromCFrame(&v20, &this->pv.position);
  m_collisionShape = object->m_collisionShape;
  if ( m_collisionShape )
  {
    m_shapeType = m_collisionShape->m_shapeType;
    if ( m_shapeType == 13 )
    {
      v4 = _mm_and_ps((__m128)xmmword_3E5B40, (__m128)LODWORD(v20.m_basis.m_el[1].m_floats[0]));
      v5.m128_i32[0] = 1063675494;
      v6 = v4.m128_f32[0] >= 0.89999998;
      LODWORD(v7) = _mm_cmplt_ss(v4, v5).m128_u32[0] & 0x3F800000;
      v8 = (float)(v20.m_basis.m_el[1].m_floats[0] * 0.0) - (float)(v20.m_basis.m_el[2].m_floats[0] * v7);
      v9 = 0.0;
      if ( v6 )
        v9 = 1.0;
      v10 = (float)(v20.m_basis.m_el[2].m_floats[0] * v9) - (float)(0.0 * v20.m_basis.m_el[0].m_floats[0]);
      v11 = (float)(v7 * v20.m_basis.m_el[0].m_floats[0]) - (float)(v9 * v20.m_basis.m_el[1].m_floats[0]);
      v12 = fsqrt((float)(v11 * v11) + (float)((float)(v10 * v10) + (float)(v8 * v8)));
      v13 = v8 * (float)(1.0 / v12);
      v14 = v10 * (float)(1.0 / v12);
      v15 = (float)(1.0 / v12) * v11;
      v16 = (float)(v20.m_basis.m_el[2].m_floats[0] * v14) - (float)(v20.m_basis.m_el[1].m_floats[0] * v15);
      v17 = (float)(v20.m_basis.m_el[0].m_floats[0] * v15) - (float)(v20.m_basis.m_el[2].m_floats[0] * v13);
      v18 = (float)(v20.m_basis.m_el[1].m_floats[0] * v13) - (float)(v20.m_basis.m_el[0].m_floats[0] * v14);
      v19 = 1.0 / fsqrt((float)(v18 * v18) + (float)((float)(v17 * v17) + (float)(v16 * v16)));
      v20.m_basis.m_el[0].m_floats[1] = v16 * v19;
      v20.m_basis.m_el[0].m_floats[2] = v13;
      v20.m_basis.m_el[0].m_floats[3] = 0.0;
      v20.m_basis.m_el[1].m_floats[1] = v17 * v19;
      v20.m_basis.m_el[1].m_floats[2] = v14;
      v20.m_basis.m_el[1].m_floats[3] = 0.0;
      v20.m_basis.m_el[2].m_floats[1] = v19 * v18;
      v20.m_basis.m_el[2].m_floats[2] = v15;
      v20.m_basis.m_el[2].m_floats[3] = 0.0;
    }
    else if ( m_shapeType == 8 )
    {
      v20.m_basis.m_el[0].m_floats[0] = 1.0;
      *(btVector3 *)((char *)v20.m_basis.m_el + 4) = 0;
      v20.m_basis.m_el[1].m_floats[1] = 1.0;
      *(btVector3 *)((char *)&v20.m_basis.m_el[1] + 8) = 0;
      *(_QWORD *)&v20.m_basis.m_el[2].m_floats[2] = 1065353216;
    }
  }
  ++object->m_updateRevision;
  object->m_worldTransform = v20;
}


// Address: 0x1d215b0 | Name: _ZN3RBX4Body10setGravityEf
void __fastcall RBX::Body::setGravity(RBX::Body *this, float a2, float value)
{
  RBX::Solver::SolverRigidBody *rigidBody; // rax

  this->gravity = a2;
  rigidBody = this->rigidBody;
  if ( rigidBody )
    rigidBody->dirty = 1;
}


// Address: 0x1d215d0 | Name: _GLOBAL__sub_I_Body.cpp
void __cdecl GLOBAL__sub_I_Body_cpp()
{
  qword_2AABC78 = (__int64)boost::system::generic_category();
  qword_2AABC80 = (__int64)boost::system::generic_category();
  qword_2AABC88 = (__int64)boost::system::system_category();
  stru_2AABC90.value = 0;
  stru_2AABC90.name = "BodySafeUpdatePVEnabled";
  dword_2AABCA0 = FLog::RegisterFlag("BodySafeUpdatePVEnabled", &stru_2AABC90, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AABCB0 = 0;
}


