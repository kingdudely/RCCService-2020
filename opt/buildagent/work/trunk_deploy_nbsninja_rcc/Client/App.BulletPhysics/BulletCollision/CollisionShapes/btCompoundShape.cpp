// Address: 0x1d87730 | Name: _ZN15btCompoundShapeC2Eb
void __fastcall btCompoundShape::btCompoundShape(btCompoundShape *this, bool enableDynamicAabbTree)
{
  char *v2; // rax

  this->m_userPointer = 0;
  this->_vptr$btCollisionShape = (int (**)(void))off_299AEA8;
  this->m_children.m_ownsMemory = 1;
  this->m_children.m_data = 0;
  *(_QWORD *)&this->m_children.m_size = 0;
  this->m_localAabbMin = (btVector3)xmmword_3E7300;
  this->m_localAabbMax = (btVector3)xmmword_3E6EC0;
  this->m_dynamicAabbTree = 0;
  *(_OWORD *)&this->m_updateRevision = xmmword_3E5170;
  *(_QWORD *)&this->m_localScaling.m_floats[2] = 1065353216;
  this->m_shapeType = 31;
  if ( enableDynamicAabbTree )
  {
    ++gNumAlignedAllocs;
    v2 = (char *)sAlignedAllocFunc(0x60u, 16);
    v2[56] = 1;
    *((_QWORD *)v2 + 6) = 0;
    *(_QWORD *)(v2 + 36) = 0;
    v2[88] = 1;
    *((_QWORD *)v2 + 10) = 0;
    *(_QWORD *)(v2 + 68) = 0;
    *(_OWORD *)v2 = 0;
    *((_QWORD *)v2 + 2) = 0xFFFFFFFFLL;
    *((_DWORD *)v2 + 6) = 0;
    this->m_dynamicAabbTree = (btDbvt *)v2;
  }
}


// Address: 0x1d87850 | Name: _ZN15btCompoundShapeD2Ev
void __fastcall btCompoundShape::~btCompoundShape(btCompoundShape *this)
{
  btDbvt *m_dynamicAabbTree; // rdi
  btDbvt *v3; // rdi
  btCompoundShapeChild *m_data; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))off_299AEA8;
  m_dynamicAabbTree = this->m_dynamicAabbTree;
  if ( m_dynamicAabbTree )
  {
    btDbvt::~btDbvt(m_dynamicAabbTree);
    v3 = this->m_dynamicAabbTree;
    if ( v3 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
  }
  m_data = this->m_children.m_data;
  if ( m_data )
  {
    if ( this->m_children.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_children.m_data = 0;
  }
  this->m_children.m_ownsMemory = 1;
  this->m_children.m_data = 0;
  *(_QWORD *)&this->m_children.m_size = 0;
}


// Address: 0x1d878f0 | Name: _ZN15btCompoundShapeD0Ev
void __fastcall btCompoundShape::~btCompoundShape(btCompoundShape *this)
{
  btCompoundShape::~btCompoundShape(this);
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1d87920 | Name: _ZN15btCompoundShape13addChildShapeERK11btTransformP16btCollisionShape
void __fastcall btCompoundShape::addChildShape(
        btCompoundShape *this,
        const btTransform *localTransform,
        btCollisionShape *shape)
{
  btDbvt *m_dynamicAabbTree; // r14
  btDbvtNode *m_size; // r12
  btDbvtNode *m_free; // rbx
  btVector3 v7; // xmm0
  btVector3 v8; // [rsp+0h] [rbp-B8h] BYREF
  btVector3 v9; // [rsp+10h] [rbp-A8h] BYREF
  btVector3 v10; // [rsp+20h] [rbp-98h]
  btVector3 v11; // [rsp+30h] [rbp-88h]
  btCompoundShapeChild _Val; // [rsp+40h] [rbp-78h] BYREF

  ++this->m_updateRevision;
  _Val.m_node = 0;
  _Val.m_transform = *localTransform;
  _Val.m_childShape = shape;
  _Val.m_childShapeType = shape->m_shapeType;
  _Val.m_childMargin = (*((float (__fastcall **)(btCollisionShape *))shape->_vptr$btCollisionShape + 13))(shape);
  (*((void (__fastcall **)(btCollisionShape *, const btTransform *, btVector3 *, btVector3 *))shape->_vptr$btCollisionShape
   + 3))(
    shape,
    localTransform,
    &v9,
    &v8);
  if ( this->m_localAabbMin.m_floats[0] > v9.m_floats[0] )
    this->m_localAabbMin.m_floats[0] = v9.m_floats[0];
  if ( v8.m_floats[0] > this->m_localAabbMax.m_floats[0] )
    this->m_localAabbMax.m_floats[0] = v8.m_floats[0];
  if ( this->m_localAabbMin.m_floats[1] > v9.m_floats[1] )
    this->m_localAabbMin.m_floats[1] = v9.m_floats[1];
  if ( v8.m_floats[1] > this->m_localAabbMax.m_floats[1] )
    this->m_localAabbMax.m_floats[1] = v8.m_floats[1];
  if ( this->m_localAabbMin.m_floats[2] > v9.m_floats[2] )
    this->m_localAabbMin.m_floats[2] = v9.m_floats[2];
  if ( v8.m_floats[2] > this->m_localAabbMax.m_floats[2] )
    this->m_localAabbMax.m_floats[2] = v8.m_floats[2];
  m_dynamicAabbTree = this->m_dynamicAabbTree;
  if ( m_dynamicAabbTree )
  {
    v10 = v9;
    v11 = v8;
    m_size = (btDbvtNode *)this->m_children.m_size;
    m_free = m_dynamicAabbTree->m_free;
    if ( m_free )
    {
      m_dynamicAabbTree->m_free = 0;
    }
    else
    {
      ++gNumAlignedAllocs;
      m_free = (btDbvtNode *)sAlignedAllocFunc(0x38u, 16);
      *(_OWORD *)&m_free->parent = 0;
      m_free->volume.mx = 0;
      m_free->volume.mi = 0;
      m_free->childs[1] = 0;
    }
    m_free->parent = 0;
    m_free->childs[0] = m_size;
    m_free->childs[1] = 0;
    v7 = v10;
    m_free->volume.mx = v11;
    m_free->volume.mi = v7;
    insertleaf(m_dynamicAabbTree, m_dynamicAabbTree->m_root, m_free);
    ++m_dynamicAabbTree->m_leaves;
    _Val.m_node = m_free;
  }
  btAlignedObjectArray<btCompoundShapeChild>::push_back(&this->m_children, &_Val);
}


// Address: 0x1d87af0 | Name: _ZN15btCompoundShape20updateChildTransformEiRK11btTransformb
void __fastcall btCompoundShape::updateChildTransform(
        btCompoundShape *this,
        int childIndex,
        const btTransform *newChildTransform,
        bool shouldRecalculateLocalAabb)
{
  __int64 v6; // rbp
  btCollisionShape *m_childShape; // rdi
  btDbvt *m_dynamicAabbTree; // r15
  btDbvtNode *m_node; // rbp
  btDbvtNode *v10; // rax
  int m_lkhd; // ecx
  int i; // edx
  btDbvtNode *m_root; // rsi
  btVector3 v14; // [rsp+0h] [rbp-68h]
  btVector3 v15; // [rsp+10h] [rbp-58h]
  btVector3 v16; // [rsp+28h] [rbp-40h] BYREF
  btVector3 v17; // [rsp+38h] [rbp-30h] BYREF

  v6 = childIndex;
  this->m_children.m_data[v6].m_transform = *newChildTransform;
  if ( this->m_dynamicAabbTree )
  {
    m_childShape = this->m_children.m_data[v6].m_childShape;
    (*((void (__fastcall **)(btCollisionShape *, const btTransform *, btVector3 *, btVector3 *))m_childShape->_vptr$btCollisionShape
     + 3))(
      m_childShape,
      newChildTransform,
      &v17,
      &v16);
    v14 = v17;
    v15 = v16;
    m_dynamicAabbTree = this->m_dynamicAabbTree;
    m_node = this->m_children.m_data[v6].m_node;
    v10 = removeleaf(m_dynamicAabbTree, m_node);
    if ( v10 )
    {
      m_lkhd = m_dynamicAabbTree->m_lkhd;
      if ( m_lkhd < 0 )
      {
        m_root = m_dynamicAabbTree->m_root;
      }
      else if ( m_lkhd )
      {
        for ( i = 0; i < m_lkhd; ++i )
        {
          m_root = v10;
          v10 = v10->parent;
          if ( !v10 )
            break;
          m_root = v10;
        }
      }
      else
      {
        m_root = v10;
      }
    }
    else
    {
      m_root = 0;
    }
    m_node->volume.mx = v15;
    m_node->volume.mi = v14;
    insertleaf(m_dynamicAabbTree, m_root, m_node);
  }
  if ( shouldRecalculateLocalAabb )
    (*((void (__fastcall **)(btCompoundShape *))this->_vptr$btCollisionShape + 18))(this);
}


// Address: 0x1d87c00 | Name: _ZN15btCompoundShape23removeChildShapeByIndexEi
void __fastcall btCompoundShape::removeChildShapeByIndex(btCompoundShape *this, int childShapeIndex)
{
  btDbvt *m_dynamicAabbTree; // rbp
  unsigned __int64 v4; // r12
  btDbvtNode *m_node; // r15
  btDbvtNode *m_free; // rdi
  __int64 m_size; // rcx
  btCompoundShapeChild *m_data; // rdx
  unsigned __int64 v9; // rax
  btCompoundShapeChild *v10; // rdx
  btVector3 v11; // [rsp+0h] [rbp-88h]
  btVector3 v12; // [rsp+10h] [rbp-78h]
  btVector3 v13; // [rsp+20h] [rbp-68h]
  btVector3 m_origin; // [rsp+30h] [rbp-58h]
  __int128 v15; // [rsp+40h] [rbp-48h]
  btDbvtNode *v16; // [rsp+50h] [rbp-38h]

  ++this->m_updateRevision;
  m_dynamicAabbTree = this->m_dynamicAabbTree;
  if ( m_dynamicAabbTree )
  {
    v4 = childShapeIndex;
    m_node = this->m_children.m_data[childShapeIndex].m_node;
    removeleaf(this->m_dynamicAabbTree, m_node);
    m_free = m_dynamicAabbTree->m_free;
    if ( m_free )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_free);
    }
    m_dynamicAabbTree->m_free = m_node;
    --m_dynamicAabbTree->m_leaves;
  }
  else
  {
    v4 = childShapeIndex;
  }
  m_size = this->m_children.m_size;
  m_data = this->m_children.m_data;
  v9 = v4;
  v11 = m_data[v4].m_transform.m_basis.m_el[0];
  v12 = m_data[v4].m_transform.m_basis.m_el[1];
  v13 = m_data[v4].m_transform.m_basis.m_el[2];
  m_origin = m_data[v4].m_transform.m_origin;
  v16 = m_data[v4].m_node;
  v15 = *(_OWORD *)&m_data[v4].m_childShape;
  m_data[v9].m_transform.m_basis.m_el[0] = m_data[m_size - 1].m_transform.m_basis.m_el[0];
  m_data[v9].m_transform.m_basis.m_el[1] = m_data[m_size - 1].m_transform.m_basis.m_el[1];
  m_data[v9].m_transform.m_basis.m_el[2] = m_data[m_size - 1].m_transform.m_basis.m_el[2];
  m_data[v9].m_transform.m_origin = m_data[m_size - 1].m_transform.m_origin;
  m_data[v9].m_node = m_data[m_size - 1].m_node;
  *(_OWORD *)&m_data[v9].m_childShape = *(_OWORD *)&m_data[m_size - 1].m_childShape;
  v10 = this->m_children.m_data;
  v10[m_size - 1].m_transform.m_basis.m_el[0] = v11;
  v10[m_size - 1].m_transform.m_basis.m_el[1] = v12;
  v10[m_size - 1].m_transform.m_basis.m_el[2] = v13;
  v10[m_size - 1].m_transform.m_origin = m_origin;
  v10[m_size - 1].m_node = v16;
  *(_OWORD *)&v10[m_size - 1].m_childShape = v15;
  if ( this->m_dynamicAabbTree )
    this->m_children.m_data[v9].m_node->dataAsInt = childShapeIndex;
  --this->m_children.m_size;
}


// Address: 0x1d87d50 | Name: _ZN15btCompoundShape16removeChildShapeEP16btCollisionShape
void __fastcall btCompoundShape::removeChildShape(btCompoundShape *this, btCollisionShape *shape)
{
  __int64 m_size; // rax
  btCollisionShape *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r12
  unsigned int v6; // ebp

  ++this->m_updateRevision;
  m_size = this->m_children.m_size;
  if ( m_size > 0 )
  {
    v3 = shape;
    v4 = m_size + 1;
    v5 = 88 * m_size - 24;
    v6 = m_size - 1;
    do
    {
      if ( *(btCollisionShape **)((char *)this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats + v5) == v3 )
      {
        shape = (btCollisionShape *)v6;
        btCompoundShape::removeChildShapeByIndex(this, v6);
      }
      --v4;
      v5 -= 88;
      --v6;
    }
    while ( v4 > 1 );
  }
  (*((void (__fastcall **)(btCompoundShape *, btCollisionShape *))this->_vptr$btCollisionShape + 18))(this, shape);
}


// Address: 0x1d87dc0 | Name: _ZN15btCompoundShape20recalculateLocalAabbEv
void __fastcall btCompoundShape::recalculateLocalAabb(btCompoundShape *this)
{
  __int64 v1; // r12
  __int64 v2; // r13
  float v3; // [rsp+0h] [rbp-48h] BYREF
  float v4; // [rsp+4h] [rbp-44h]
  float v5; // [rsp+8h] [rbp-40h]
  float v6; // [rsp+10h] [rbp-38h] BYREF
  float v7; // [rsp+14h] [rbp-34h]
  float v8; // [rsp+18h] [rbp-30h]

  this->m_localAabbMin = (btVector3)xmmword_3E7300;
  this->m_localAabbMax = (btVector3)xmmword_3E6EC0;
  if ( this->m_children.m_size > 0 )
  {
    v1 = 0;
    v2 = 0;
    do
    {
      (*((void (__fastcall **)(btCollisionShape *, btCompoundShapeChild *, float *, float *))this->m_children.m_data[v1].m_childShape->_vptr$btCollisionShape
       + 3))(
        this->m_children.m_data[v1].m_childShape,
        &this->m_children.m_data[v1],
        &v6,
        &v3);
      if ( this->m_localAabbMin.m_floats[0] > v6 )
        this->m_localAabbMin.m_floats[0] = v6;
      if ( v3 > this->m_localAabbMax.m_floats[0] )
        this->m_localAabbMax.m_floats[0] = v3;
      if ( this->m_localAabbMin.m_floats[1] > v7 )
        this->m_localAabbMin.m_floats[1] = v7;
      if ( v4 > this->m_localAabbMax.m_floats[1] )
        this->m_localAabbMax.m_floats[1] = v4;
      if ( this->m_localAabbMin.m_floats[2] > v8 )
        this->m_localAabbMin.m_floats[2] = v8;
      if ( v5 > this->m_localAabbMax.m_floats[2] )
        this->m_localAabbMax.m_floats[2] = v5;
      ++v2;
      ++v1;
    }
    while ( v2 < this->m_children.m_size );
  }
}


// Address: 0x1d87eb0 | Name: _ZNK15btCompoundShape7getAabbERK11btTransformR9btVector3S4_
void __fastcall btCompoundShape::getAabb(
        const btCompoundShape *this,
        const btTransform *trans,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  __m128 v4; // xmm0
  __m128 v7; // xmm6
  __m128 v8; // xmm4
  __m128 v9; // xmm5
  float v10; // xmm7_4
  float v11; // xmm1_4
  __m128 v12; // xmm12
  __m128 v13; // xmm1
  __m128 v14; // xmm11
  __m128 v15; // xmm4
  __m128 v16; // xmm1
  __m128 v17; // xmm9
  __m128 v18; // xmm10
  __m128 v19; // xmm8
  __m128 v20; // xmm3
  __m128 v21; // xmm2
  __m128 v22; // xmm6
  __m128 v23; // xmm10
  __m128 v24; // xmm7
  float v25; // xmm5_4
  __m128 v26; // xmm10
  __m128 v27; // xmm13
  __m128 v28; // xmm10
  __m128 v29; // xmm2
  __m128 v30; // xmm0
  __m128 v31; // xmm6
  __m128 v32; // xmm3
  float v33; // [rsp+Ch] [rbp-7Ch]
  __m128 v34; // [rsp+10h] [rbp-78h]
  __m128 v35; // [rsp+20h] [rbp-68h]
  __m128 v36; // [rsp+50h] [rbp-38h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0.0;
  if ( this->m_children.m_size )
  {
    v4 = (__m128)*(unsigned __int64 *)this->m_localAabbMin.m_floats;
    v8 = (__m128)LODWORD(this->m_localAabbMax.m_floats[2]);
    v11 = this->m_localAabbMin.m_floats[2];
    v9 = _mm_mul_ps(
           _mm_sub_ps((__m128)*(unsigned __int64 *)this->m_localAabbMax.m_floats, v4),
           *(__m128 *)&stru_3EB1B0.x);
    v10 = (float)(this->m_localAabbMax.m_floats[2] - v11) * 0.5;
    v7 = _mm_mul_ps(
           _mm_add_ps((__m128)*(unsigned __int64 *)this->m_localAabbMax.m_floats, v4),
           *(__m128 *)&stru_3EB1B0.x);
    v8.m128_f32[0] = (float)(v8.m128_f32[0] + v11) * 0.5;
  }
  v35 = v9;
  v36 = v8;
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btCompoundShape *))this->_vptr$btCollisionShape + 13))(this);
  v34 = v4;
  v33 = (*((float (__fastcall **)(const btCompoundShape *))this->_vptr$btCollisionShape + 13))(this);
  *(double *)v4.m128_u64 = (*((double (__fastcall **)(const btCompoundShape *))this->_vptr$btCollisionShape + 13))(this);
  v12 = v34;
  v12.m128_f32[0] = v34.m128_f32[0] + v35.m128_f32[0];
  v13 = _mm_shuffle_ps(v35, v35, 229);
  v13.m128_f32[0] = v13.m128_f32[0] + v33;
  v14 = v13;
  v4.m128_f32[0] = v4.m128_f32[0] + v10;
  v15 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[0]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[0]));
  v16 = v7;
  v17 = _mm_and_ps(v15, (__m128)xmmword_3E5B40);
  v18 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[1]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[1]));
  v19 = _mm_and_ps(v18, (__m128)xmmword_3E5B40);
  v20 = _mm_unpacklo_ps(
          (__m128)LODWORD(trans->m_basis.m_el[0].m_floats[2]),
          (__m128)LODWORD(trans->m_basis.m_el[1].m_floats[2]));
  v21 = v36;
  v22 = _mm_shuffle_ps(v16, v16, 229);
  v23 = _mm_add_ps(_mm_mul_ps(v18, v22), _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v15));
  v15.m128_i32[0] = LODWORD(trans->m_basis.m_el[2].m_floats[0]);
  v24 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v20), v23);
  v25 = trans->m_basis.m_el[2].m_floats[1];
  v26 = (__m128)LODWORD(trans->m_basis.m_el[2].m_floats[2]);
  v27 = _mm_and_ps((__m128)xmmword_3E5B40, v26);
  v21.m128_f32[0] = (float)(v36.m128_f32[0] * v26.m128_f32[0])
                  + (float)((float)(v22.m128_f32[0] * v25) + (float)(v16.m128_f32[0] * v15.m128_f32[0]));
  v28 = v21;
  v29 = _mm_add_ps((__m128)*(unsigned __int64 *)trans->m_origin.m_floats, v24);
  v27.m128_f32[0] = v27.m128_f32[0] * v4.m128_f32[0];
  v30 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), _mm_and_ps(v20, (__m128)xmmword_3E5B40)),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v19), _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v17)));
  v31 = v28;
  v31.m128_f32[0] = v28.m128_f32[0] + trans->m_origin.m_floats[2];
  v27.m128_f32[0] = v27.m128_f32[0]
                  + (float)((float)(fabs(v25) * v14.m128_f32[0])
                          + (float)(fabs(v15.m128_f32[0]) * (float)(v34.m128_f32[0] + v35.m128_f32[0])));
  v32 = v31;
  v32.m128_f32[0] = v31.m128_f32[0] - v27.m128_f32[0];
  *(__m128 *)aabbMin = _mm_shuffle_ps(_mm_sub_ps(v29, v30), _mm_shuffle_ps((__m128)0LL, v32, 1), 36);
  v27.m128_f32[0] = v27.m128_f32[0] + v31.m128_f32[0];
  *(__m128 *)aabbMax = _mm_shuffle_ps(_mm_add_ps(v30, v29), _mm_shuffle_ps((__m128)0LL, v27, 1), 36);
}


// Address: 0x1d880d0 | Name: _ZNK15btCompoundShape21calculateLocalInertiaEfR9btVector3
void __fastcall btCompoundShape::calculateLocalInertia(
        const btCompoundShape *this,
        float a2,
        btScalar mass,
        btVector3 *inertia)
{
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v11; // [rsp+10h] [rbp-68h] BYREF
  float v12; // [rsp+14h] [rbp-64h]
  float v13; // [rsp+18h] [rbp-60h]
  float v14; // [rsp+20h] [rbp-58h] BYREF
  float v15; // [rsp+24h] [rbp-54h]
  float v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+34h] [rbp-44h]
  int v19; // [rsp+44h] [rbp-34h]
  __int128 v20; // [rsp+48h] [rbp-30h]
  int v21; // [rsp+58h] [rbp-20h]
  __int128 v22; // [rsp+5Ch] [rbp-1Ch]
  int v23; // [rsp+6Ch] [rbp-Ch]

  v17 = 1065353216;
  v18 = 0;
  v19 = 1065353216;
  v20 = 0;
  v21 = 1065353216;
  v22 = 0;
  v23 = 0;
  (*((void (__fastcall **)(const btCompoundShape *, int *, float *, float *, double, btScalar))this->_vptr$btCollisionShape
   + 3))(
    this,
    &v17,
    &v14,
    &v11,
    0.0,
    mass);
  v4 = (float)((float)(v11 - v14) * 0.5) + (float)((float)(v11 - v14) * 0.5);
  v5 = (float)((float)(v12 - v15) * 0.5) + (float)((float)(v12 - v15) * 0.5);
  v6 = (float)((float)(v13 - v16) * 0.5) + (float)((float)(v13 - v16) * 0.5);
  v7 = v5 * v5;
  v8 = v6 * v6;
  inertia->m_floats[0] = (float)(v7 + v8) * (float)(a2 / 12.0);
  v9 = v4 * v4;
  inertia->m_floats[1] = (float)(v8 + v9) * (float)(a2 / 12.0);
  inertia->m_floats[2] = (float)(v9 + v7) * (float)(a2 / 12.0);
}


// Address: 0x1d881c0 | Name: _ZNK15btCompoundShape31calculatePrincipalAxisTransformEPfR11btTransformR9btVector3
void __fastcall btCompoundShape::calculatePrincipalAxisTransform(
        const btCompoundShape *this,
        btScalar *masses,
        btTransform *principal,
        btVector3 *inertia)
{
  __int64 m_size; // rbp
  float *v6; // rax
  float v7; // xmm1_4
  __int64 v8; // rcx
  float v9; // xmm0_4
  float v10; // xmm5_4
  float v11; // xmm4_4
  float v12; // xmm2_4
  __int64 v13; // r14
  __int64 i; // r15
  btCollisionShape *m_childShape; // rdi
  btCompoundShapeChild *m_data; // rax
  float v17; // xmm11_4
  float v18; // xmm3_4
  float v19; // xmm10_4
  float v20; // xmm2_4
  float v21; // xmm14_4
  float v22; // xmm0_4
  float v23; // xmm15_4
  float v24; // xmm12_4
  float v25; // xmm14_4
  float v26; // xmm10_4
  float v27; // xmm15_4
  float v28; // xmm8_4
  float v29; // xmm12_4
  float v30; // xmm2_4
  float v31; // xmm0_4
  float v32; // xmm11_4
  float v33; // xmm6_4
  float v34; // xmm8_4
  float v35; // xmm1_4
  float v36; // xmm7_4
  float v37; // xmm11_4
  float v38; // xmm3_4
  float v39; // xmm2_4
  float v40; // xmm5_4
  float v41; // xmm6_4
  float v42; // xmm0_4
  float v43; // xmm1_4
  float v44; // xmm5_4
  float v45; // xmm7_4
  float v46; // xmm0_4
  btVector3 *v47; // rcx
  float v48; // [rsp+8h] [rbp-B0h]
  float v49; // [rsp+8h] [rbp-B0h]
  float v50; // [rsp+Ch] [rbp-ACh]
  btMatrix3x3 v51; // [rsp+10h] [rbp-A8h] BYREF
  float v52; // [rsp+48h] [rbp-70h]
  float v53; // [rsp+4Ch] [rbp-6Ch]
  float v54; // [rsp+50h] [rbp-68h]
  float v55; // [rsp+54h] [rbp-64h]
  float v56; // [rsp+58h] [rbp-60h]
  float v57; // [rsp+5Ch] [rbp-5Ch]
  float v58; // [rsp+60h] [rbp-58h]
  float v59; // [rsp+64h] [rbp-54h]
  btMatrix3x3 *rot; // [rsp+68h] [rbp-50h]
  btVector3 *v61; // [rsp+70h] [rbp-48h]
  float v62; // [rsp+78h] [rbp-40h] BYREF
  float v63; // [rsp+7Ch] [rbp-3Ch]
  float v64; // [rsp+80h] [rbp-38h]

  v61 = inertia;
  m_size = (unsigned int)this->m_children.m_size;
  if ( (int)m_size <= 0 )
  {
    v11 = 0.0;
    v10 = 0.0;
    v9 = 0.0;
    v7 = 0.0;
  }
  else
  {
    v6 = &this->m_children.m_data->m_transform.m_origin.m_floats[2];
    v7 = 0.0;
    v8 = 0;
    v9 = 0.0;
    v10 = 0.0;
    v11 = 0.0;
    do
    {
      v12 = masses[v8];
      v11 = v11 + (float)(*(v6 - 2) * v12);
      v10 = v10 + (float)(*(v6 - 1) * v12);
      v7 = v7 + v12;
      v9 = v9 + (float)(v12 * *v6);
      ++v8;
      v6 += 22;
    }
    while ( m_size != v8 );
  }
  v52 = v11 * (float)(1.0 / v7);
  principal->m_origin.m_floats[0] = v52;
  v54 = v10 * (float)(1.0 / v7);
  principal->m_origin.m_floats[1] = v54;
  v53 = (float)(1.0 / v7) * v9;
  principal->m_origin.m_floats[2] = v53;
  rot = &principal->m_basis;
  principal->m_origin.m_floats[3] = 0.0;
  memset(&v51, 0, sizeof(v51));
  if ( (int)m_size > 0 )
  {
    v13 = 0;
    for ( i = 0; i != m_size; ++i )
    {
      m_childShape = this->m_children.m_data[v13].m_childShape;
      (*((void (__fastcall **)(btCollisionShape *, float *, btScalar))m_childShape->_vptr$btCollisionShape + 9))(
        m_childShape,
        &v62,
        masses[i]);
      m_data = this->m_children.m_data;
      v17 = m_data[v13].m_transform.m_basis.m_el[1].m_floats[0];
      v18 = m_data[v13].m_transform.m_basis.m_el[0].m_floats[0];
      v19 = m_data[v13].m_transform.m_basis.m_el[0].m_floats[1];
      v20 = m_data[v13].m_transform.m_basis.m_el[1].m_floats[1];
      v21 = m_data[v13].m_transform.m_basis.m_el[0].m_floats[2];
      v22 = v19 * v63;
      v48 = v21 * v64;
      v59 = (float)((float)(v21 * v64) * v21)
          + (float)((float)((float)(v19 * v63) * v19) + (float)((float)(v18 * v62) * v18));
      v23 = m_data[v13].m_transform.m_basis.m_el[1].m_floats[2];
      v24 = v23 * v64;
      v50 = (float)((float)(v23 * v64) * v21)
          + (float)((float)((float)(v20 * v63) * v19) + (float)((float)(v17 * v62) * v18));
      v55 = m_data[v13].m_transform.m_basis.m_el[2].m_floats[0];
      v56 = m_data[v13].m_transform.m_basis.m_el[2].m_floats[1];
      v57 = m_data[v13].m_transform.m_basis.m_el[2].m_floats[2];
      v25 = (float)(v21 * (float)(v64 * v57))
          + (float)((float)(v19 * (float)(v63 * v56)) + (float)(v18 * (float)(v62 * v55)));
      v58 = (float)(v48 * v23) + (float)((float)((float)(v19 * v63) * v20) + (float)((float)(v18 * v62) * v17));
      v26 = (float)((float)(v23 * v64) * v23)
          + (float)((float)((float)(v20 * v63) * v20) + (float)((float)(v17 * v62) * v17));
      v27 = (float)(v23 * (float)(v64 * v57))
          + (float)((float)(v20 * (float)(v63 * v56)) + (float)(v17 * (float)(v62 * v55)));
      v49 = (float)(v48 * v57) + (float)((float)(v22 * v56) + (float)((float)(v18 * v62) * v55));
      v28 = m_data[v13].m_transform.m_origin.m_floats[0] - v52;
      v29 = (float)(v24 * v57) + (float)((float)((float)(v20 * v63) * v56) + (float)((float)(v17 * v62) * v55));
      v30 = m_data[v13].m_transform.m_origin.m_floats[1] - v54;
      v31 = v28 * v28;
      v32 = m_data[v13].m_transform.m_origin.m_floats[2] - v53;
      v33 = v28 * v30;
      v34 = v28 * v32;
      v35 = v32 * v30;
      v36 = v30 * v30;
      v37 = v32 * v32;
      v38 = (float)(v31 + (float)(v30 * v30)) + v37;
      v39 = v38 - v31;
      v40 = 0.0 - v33;
      v41 = v38 - v36;
      v42 = 0.0 - v35;
      v43 = masses[i];
      v51.m_el[0].m_floats[0] = (float)(v39 * v43) + (float)(v59 + v51.m_el[0].m_floats[0]);
      v44 = v40 * v43;
      v51.m_el[0].m_floats[1] = (float)(v50 + v51.m_el[0].m_floats[1]) + v44;
      v45 = (float)(0.0 - v34) * v43;
      v51.m_el[0].m_floats[2] = (float)(v25 + v51.m_el[0].m_floats[2]) + v45;
      v51.m_el[1].m_floats[0] = v44 + (float)(v58 + v51.m_el[1].m_floats[0]);
      v51.m_el[1].m_floats[1] = (float)(v41 * v43) + (float)(v26 + v51.m_el[1].m_floats[1]);
      v46 = v42 * v43;
      v51.m_el[1].m_floats[2] = (float)(v27 + v51.m_el[1].m_floats[2]) + v46;
      v51.m_el[2].m_floats[0] = v45 + (float)(v49 + v51.m_el[2].m_floats[0]);
      v51.m_el[2].m_floats[1] = v46 + (float)(v29 + v51.m_el[2].m_floats[1]);
      v51.m_el[2].m_floats[2] = (float)((float)(v38 - v37) * v43)
                              + (float)((float)((float)((float)(v64 * v57) * v57)
                                              + (float)((float)((float)(v63 * v56) * v56)
                                                      + (float)((float)(v62 * v55) * v55)))
                                      + v51.m_el[2].m_floats[2]);
      ++v13;
    }
  }
  btMatrix3x3::diagonalize(&v51, rot, 0.0000099999997, 20);
  v47 = v61;
  v61->m_floats[0] = v51.m_el[0].m_floats[0];
  v47->m_floats[1] = v51.m_el[1].m_floats[1];
  *(_QWORD *)&v47->m_floats[2] = LODWORD(v51.m_el[2].m_floats[2]);
}


// Address: 0x1d88680 | Name: _ZN15btCompoundShape15setLocalScalingERK9btVector3
void __fastcall btCompoundShape::setLocalScaling(btCompoundShape *this, const btVector3 *scaling)
{
  __int64 v2; // rbx
  __int64 v3; // r12
  btCompoundShapeChild *m_data; // rax
  __m128 v5; // xmm1
  __m128 v6; // xmm1
  __m128 v7; // [rsp+0h] [rbp-88h] BYREF
  btTransform newChildTransform; // [rsp+10h] [rbp-78h] BYREF

  if ( this->m_children.m_size > 0 )
  {
    v2 = 0;
    v3 = 16;
    do
    {
      m_data = this->m_children.m_data;
      newChildTransform = *(btTransform *)((char *)&m_data->m_transform + v3 * 4 - 64);
      v7 = *(__m128 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&m_data->m_transform.m_basis.m_el[0].m_floats[v3]
                                                        + 64LL))(*(_QWORD *)&m_data->m_transform.m_basis.m_el[0].m_floats[v3]);
      v5 = (__m128)v7.m128_u32[2];
      v5.m128_f32[0] = (float)(v7.m128_f32[2] * scaling->m_floats[2]) / this->m_localScaling.m_floats[2];
      _mm_storel_ps(
        (double *)v7.m128_u64,
        _mm_div_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)scaling->m_floats, v7),
          (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats));
      _mm_storel_ps((double *)&v7.m128_u64[1], _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v5, 1), v5, 226));
      (*(void (__fastcall **)(_QWORD, __m128 *))(**(_QWORD **)&this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats[v3]
                                               + 56LL))(
        *(_QWORD *)&this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats[v3],
        &v7);
      v6 = (__m128)LODWORD(newChildTransform.m_origin.m_floats[2]);
      v6.m128_f32[0] = (float)(newChildTransform.m_origin.m_floats[2] * scaling->m_floats[2])
                     / this->m_localScaling.m_floats[2];
      _mm_storel_ps(
        (double *)newChildTransform.m_origin.m_floats,
        _mm_div_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)scaling->m_floats, (__m128)newChildTransform.m_origin),
          (__m128)*(unsigned __int64 *)this->m_localScaling.m_floats));
      _mm_storel_ps(
        (double *)&newChildTransform.m_origin.m_floats[2],
        _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v6, 1), v6, 226));
      btCompoundShape::updateChildTransform(this, v2++, &newChildTransform, 0);
      v3 += 22;
    }
    while ( v2 < this->m_children.m_size );
  }
  this->m_localScaling = *scaling;
  (*((void (__fastcall **)(btCompoundShape *))this->_vptr$btCollisionShape + 18))(this);
}


// Address: 0x1d887c0 | Name: _ZN15btCompoundShape26createAabbTreeFromChildrenEv
void __fastcall btCompoundShape::createAabbTreeFromChildren(btCompoundShape *this)
{
  char *v1; // rax
  __int64 v2; // rbp
  btDbvtNode *v3; // r14
  btCompoundShapeChild *m_data; // r15
  btDbvt *m_dynamicAabbTree; // r13
  btDbvtNode *m_free; // rbx
  btVector3 v7; // [rsp+0h] [rbp-78h]
  btVector3 v8; // [rsp+10h] [rbp-68h]
  btVector3 v9; // [rsp+28h] [rbp-50h] BYREF
  btVector3 v10; // [rsp+38h] [rbp-40h] BYREF

  if ( !this->m_dynamicAabbTree )
  {
    ++gNumAlignedAllocs;
    v1 = (char *)sAlignedAllocFunc(0x60u, 16);
    v1[56] = 1;
    *((_QWORD *)v1 + 6) = 0;
    *(_QWORD *)(v1 + 36) = 0;
    v1[88] = 1;
    *((_QWORD *)v1 + 10) = 0;
    *(_QWORD *)(v1 + 68) = 0;
    *(_OWORD *)v1 = 0;
    *((_QWORD *)v1 + 2) = 0xFFFFFFFFLL;
    *((_DWORD *)v1 + 6) = 0;
    this->m_dynamicAabbTree = (btDbvt *)v1;
    if ( this->m_children.m_size > 0 )
    {
      v2 = 0;
      v3 = 0;
      do
      {
        m_data = this->m_children.m_data;
        (*((void (__fastcall **)(btCollisionShape *, btCompoundShapeChild *, btVector3 *, btVector3 *))m_data[v2].m_childShape->_vptr$btCollisionShape
         + 3))(
          m_data[v2].m_childShape,
          &m_data[v2],
          &v10,
          &v9);
        v7 = v10;
        v8 = v9;
        m_dynamicAabbTree = this->m_dynamicAabbTree;
        m_free = m_dynamicAabbTree->m_free;
        if ( m_free )
        {
          m_dynamicAabbTree->m_free = 0;
        }
        else
        {
          ++gNumAlignedAllocs;
          m_free = (btDbvtNode *)sAlignedAllocFunc(0x38u, 16);
          *(_OWORD *)&m_free->parent = 0;
          m_free->volume.mx = 0;
          m_free->volume.mi = 0;
          m_free->childs[1] = 0;
        }
        m_free->parent = 0;
        m_free->childs[0] = v3;
        m_free->childs[1] = 0;
        m_free->volume.mx = v8;
        m_free->volume.mi = v7;
        insertleaf(m_dynamicAabbTree, m_dynamicAabbTree->m_root, m_free);
        ++m_dynamicAabbTree->m_leaves;
        m_data[v2].m_node = m_free;
        v3 = (btDbvtNode *)((char *)v3 + 1);
        ++v2;
      }
      while ( (__int64)v3 < this->m_children.m_size );
    }
  }
}


// Address: 0x1d88940 | Name: _ZNK15btCompoundShape9serializeEPvP12btSerializer
const char *__fastcall btCompoundShape::serialize(
        const btCompoundShape *this,
        void *dataBuffer,
        btSerializer *serializer)
{
  int *v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rax
  int m_size; // edx
  __int64 v8; // rbx
  _DWORD *v9; // rbx
  __int64 v10; // r12
  unsigned __int64 v11; // r14
  btCompoundShapeChild *m_data; // rax
  int v13; // eax
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rsi
  btCompoundShapeChild *v17; // rax
  __int64 v19; // [rsp+8h] [rbp-40h]

  v4 = (int *)dataBuffer;
  v5 = (*(__int64 (__fastcall **)(btSerializer *, const btCompoundShape *))(*(_QWORD *)serializer + 80LL))(
         serializer,
         this);
  v6 = (*(__int64 (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 56LL))(serializer, v5);
  *(_QWORD *)dataBuffer = v6;
  if ( v6 )
    (*(void (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 96LL))(serializer, v5);
  *((_DWORD *)dataBuffer + 2) = this->m_shapeType;
  *((_DWORD *)dataBuffer + 7) = LODWORD(this->m_collisionMargin);
  m_size = this->m_children.m_size;
  *((_DWORD *)dataBuffer + 6) = m_size;
  *((_QWORD *)dataBuffer + 2) = 0;
  if ( m_size )
  {
    v19 = (*(__int64 (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 32LL))(serializer, 80);
    v8 = *(_QWORD *)(v19 + 8);
    *((_QWORD *)dataBuffer + 2) = (*(__int64 (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 56LL))(
                                    serializer,
                                    v8);
    if ( *((int *)dataBuffer + 6) > 0 )
    {
      v9 = (_DWORD *)(v8 + 76);
      v10 = 0;
      v11 = 16;
      do
      {
        m_data = this->m_children.m_data;
        *v9 = LODWORD(m_data->m_transform.m_basis.m_el[0].m_floats[v11 + 3]);
        *(_QWORD *)(v9 - 3) = (*(__int64 (__fastcall **)(btSerializer *, _QWORD))(*(_QWORD *)serializer + 56LL))(
                                serializer,
                                *(_QWORD *)&m_data->m_transform.m_basis.m_el[0].m_floats[v11]);
        if ( !(*(__int64 (__fastcall **)(btSerializer *, _QWORD))(*(_QWORD *)serializer + 48LL))(
                serializer,
                *(_QWORD *)&this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats[v11]) )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats[v11]
                                                  + 112LL))(*(_QWORD *)&this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats[v11]);
          v14 = (*(__int64 (__fastcall **)(btSerializer *, _QWORD, __int64))(*(_QWORD *)serializer + 32LL))(
                  serializer,
                  v13,
                  1);
          v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, btSerializer *))(**(_QWORD **)&this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats[v11]
                                                                          + 120LL))(
                  *(_QWORD *)&this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats[v11],
                  *(_QWORD *)(v14 + 8),
                  serializer);
          v16 = v14;
          v4 = (int *)dataBuffer;
          (*(void (__fastcall **)(btSerializer *, __int64, __int64, __int64, _QWORD))(*(_QWORD *)serializer + 40LL))(
            serializer,
            v16,
            v15,
            1346455635,
            *(_QWORD *)&this->m_children.m_data->m_transform.m_basis.m_el[0].m_floats[v11]);
        }
        v17 = this->m_children.m_data;
        *(v9 - 1) = LODWORD(v17->m_transform.m_basis.m_el[0].m_floats[v11 + 2]);
        *(v9 - 19) = LODWORD(v17->m_transform.m_basis.m_el[-4].m_floats[v11]);
        *(v9 - 18) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-3] + v11 * 4 - 12);
        *(v9 - 17) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-3] + v11 * 4 - 8);
        *(v9 - 16) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-3] + v11 * 4 - 4);
        *(v9 - 15) = LODWORD(v17->m_transform.m_basis.m_el[-3].m_floats[v11]);
        *(v9 - 14) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-2] + v11 * 4 - 12);
        *(v9 - 13) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-2] + v11 * 4 - 8);
        *(v9 - 12) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-2] + v11 * 4 - 4);
        *(v9 - 11) = LODWORD(v17->m_transform.m_basis.m_el[-2].m_floats[v11]);
        *(v9 - 10) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-1] + v11 * 4 - 12);
        *(v9 - 9) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-1] + v11 * 4 - 8);
        *(v9 - 8) = *(_DWORD *)((char *)&v17->m_transform.m_basis.m_el[-1] + v11 * 4 - 4);
        *(v9 - 7) = LODWORD(v17->m_transform.m_basis.m_el[-1].m_floats[v11]);
        *(v9 - 6) = LODWORD(v17->m_transform.m_basis.m_el[0].m_floats[v11 - 3]);
        *(v9 - 5) = LODWORD(v17->m_transform.m_basis.m_el[0].m_floats[v11 - 2]);
        *(v9 - 4) = LODWORD(v17->m_transform.m_basis.m_el[0].m_floats[v11 - 1]);
        ++v10;
        v11 += 22LL;
        v9 += 20;
      }
      while ( v10 < v4[6] );
    }
    (*(void (__fastcall **)(btSerializer *, __int64, const char *, __int64, _QWORD))(*(_QWORD *)serializer + 40LL))(
      serializer,
      v19,
      "btCompoundShapeChildData",
      1497453121,
      *(_QWORD *)(v19 + 8));
  }
  return "btCompoundShapeData";
}


