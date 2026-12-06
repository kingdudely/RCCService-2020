// Address: 0x1dca310 | Name: _ZN22btGImpactCompoundShapeD2Ev
void __fastcall btGImpactCompoundShape::~btGImpactCompoundShape(btGImpactCompoundShape *this)
{
  btCollisionShape **m_data; // rdi
  btTransform *v3; // rdi
  BT_QUANTIZED_BVH_NODE *v4; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))off_299C570;
  m_data = this->m_childShapes.m_data;
  if ( m_data )
  {
    if ( this->m_childShapes.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_childShapes.m_data = 0;
  }
  this->m_childShapes.m_ownsMemory = 1;
  this->m_childShapes.m_data = 0;
  *(_QWORD *)&this->m_childShapes.m_size = 0;
  v3 = this->m_childTransforms.m_data;
  if ( v3 )
  {
    if ( this->m_childTransforms.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
    this->m_childTransforms.m_data = 0;
  }
  this->m_childTransforms.m_ownsMemory = 1;
  this->m_childTransforms.m_data = 0;
  *(_QWORD *)&this->m_childTransforms.m_size = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299D7A8;
  v4 = this->m_box_set.m_box_tree.m_node_array.m_data;
  if ( v4 )
  {
    if ( this->m_box_set.m_box_tree.m_node_array.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v4);
    }
    this->m_box_set.m_box_tree.m_node_array.m_data = 0;
  }
  this->m_box_set.m_box_tree.m_node_array.m_ownsMemory = 1;
  this->m_box_set.m_box_tree.m_node_array.m_data = 0;
  *(_QWORD *)&this->m_box_set.m_box_tree.m_node_array.m_size = 0;
}


// Address: 0x1dca410 | Name: _ZN22btGImpactCompoundShapeD0Ev
void __fastcall btGImpactCompoundShape::~btGImpactCompoundShape(btGImpactCompoundShape *this)
{
  btGImpactCompoundShape::~btGImpactCompoundShape(this);
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1dca5a0 | Name: _ZN23btGImpactShapeInterface15setLocalScalingERK9btVector3
void __fastcall btGImpactShapeInterface::setLocalScaling(btGImpactShapeInterface *this, const btVector3 *scaling)
{
  this->localScaling = *scaling;
  (*((void (__fastcall **)(btGImpactShapeInterface *))this->_vptr$btCollisionShape + 19))(this);
}


// Address: 0x1dca5b0 | Name: _ZNK23btGImpactShapeInterface15getLocalScalingEv
const btVector3 *__fastcall btGImpactShapeInterface::getLocalScaling(const btGImpactShapeInterface *this)
{
  return &this->localScaling;
}


// Address: 0x1dca5c0 | Name: _ZNK22btGImpactCompoundShape7getNameEv
const char *__fastcall btGImpactCompoundShape::getName(const btGImpactCompoundShape *this)
{
  return "GImpactCompound";
}


// Address: 0x1dca5d0 | Name: _ZN23btGImpactShapeInterface9setMarginEf
void __fastcall btGImpactShapeInterface::setMargin(btGImpactShapeInterface *this, double a2, btScalar margin)
{
  int v3; // eax
  unsigned int v4; // ebp
  __int64 v5; // rax

  this->m_collisionMargin = *(btScalar *)&a2;
  v3 = (*((__int64 (__fastcall **)(btGImpactShapeInterface *, double, btScalar))this->_vptr$btCollisionShape + 23))(
         this,
         a2,
         margin);
  if ( v3 )
  {
    v4 = v3 - 1;
    do
    {
      v5 = (*((__int64 (__fastcall **)(btGImpactShapeInterface *, _QWORD))this->_vptr$btCollisionShape + 32))(this, v4);
      (*(void (__fastcall **)(__int64, float))(*(_QWORD *)v5 + 96LL))(v5, *(float *)&a2);
      --v4;
    }
    while ( v4 != -1 );
  }
  this->m_needs_update = 1;
}


// Address: 0x1dca630 | Name: _ZNK23btGImpactShapeInterface19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_
void __fastcall btGImpactShapeInterface::processAllTriangles(
        const btGImpactShapeInterface *this,
        btTriangleCallback *callback,
        const btVector3 *aabbMin,
        const btVector3 *aabbMax)
{
  ;
}


// Address: 0x1dca640 | Name: _ZN23btGImpactShapeInterface13calcLocalAABBEv
void __fastcall btGImpactShapeInterface::calcLocalAABB(btGImpactShapeInterface *this)
{
  __m128 v1; // xmm1
  btGImpactQuantizedBvh *p_m_box_set; // rdi
  __m128 v4; // xmm0
  BT_QUANTIZED_BVH_NODE *m_data; // rax
  float v6; // xmm9_4
  float v7; // xmm8_4
  float v8; // xmm10_4
  float v9; // xmm6_4
  float v10; // xmm7_4
  __m128 v11; // xmm0
  float v12; // xmm1_4
  __m128 v13; // xmm4
  btVector3 v14; // xmm0
  __m128 v15; // xmm3
  __m128 v16; // xmm4
  __m128 v17; // xmm5

  (*((void (__fastcall **)(btGImpactShapeInterface *))this->_vptr$btCollisionShape + 29))(this);
  p_m_box_set = &this->m_box_set;
  if ( this->m_box_set.m_box_tree.m_num_nodes )
    btGImpactQuantizedBvh::refit(p_m_box_set);
  else
    btGImpactQuantizedBvh::buildSet(p_m_box_set);
  v4 = ((__m128 (__fastcall *)(btGImpactShapeInterface *))*((_QWORD *)this->_vptr$btCollisionShape + 30))(this);
  m_data = this->m_box_set.m_box_tree.m_node_array.m_data;
  v6 = this->m_box_set.m_box_tree.m_bvhQuantization.m_floats[0];
  v7 = this->m_box_set.m_box_tree.m_bvhQuantization.m_floats[1];
  v8 = this->m_box_set.m_box_tree.m_bvhQuantization.m_floats[2];
  v9 = this->m_box_set.m_box_tree.m_global_bound.m_min.m_floats[0];
  v4.m128_f32[0] = (float)((float)m_data->m_quantizedAabbMin[0] / v6) + v9;
  v10 = this->m_box_set.m_box_tree.m_global_bound.m_min.m_floats[1];
  v1.m128_f32[0] = (float)((float)m_data->m_quantizedAabbMin[1] / v7) + v10;
  v11 = _mm_unpacklo_ps(v4, v1);
  v12 = this->m_box_set.m_box_tree.m_global_bound.m_min.m_floats[2];
  v13.m128_f32[0] = (float)((float)m_data->m_quantizedAabbMin[2] / v8) + v12;
  v14 = (btVector3)_mm_shuffle_ps(v11, _mm_shuffle_ps((__m128)0LL, v13, 1), 36);
  v15 = 0;
  v16 = 0;
  v15.m128_f32[0] = (float)((float)m_data->m_quantizedAabbMax[0] / v6) + v9;
  v16.m128_f32[0] = (float)((float)m_data->m_quantizedAabbMax[1] / v7) + v10;
  v17.m128_f32[0] = (float)((float)m_data->m_quantizedAabbMax[2] / v8) + v12;
  this->m_localAABB.m_min = v14;
  this->m_localAABB.m_max = (btVector3)_mm_shuffle_ps(
                                         _mm_unpacklo_ps(v15, v16),
                                         _mm_shuffle_ps((__m128)0LL, v17, 1),
                                         36);
}


// Address: 0x1dca740 | Name: _ZN23btGImpactShapeInterface10postUpdateEv
void __fastcall btGImpactShapeInterface::postUpdate(btGImpactShapeInterface *this)
{
  this->m_needs_update = 1;
}


// Address: 0x1dca750 | Name: _ZNK23btGImpactShapeInterface12getShapeTypeEv
int __fastcall btGImpactShapeInterface::getShapeType(const btGImpactShapeInterface *this)
{
  return 25;
}


// Address: 0x1dca760 | Name: _ZNK22btGImpactCompoundShape19getGImpactShapeTypeEv
eGIMPACT_SHAPE_TYPE __fastcall btGImpactCompoundShape::getGImpactShapeType(const btGImpactCompoundShape *this)
{
  return eGIMPACT_SHAPE_TYPE::CONST_GIMPACT_COMPOUND_SHAPE;
}


// Address: 0x1dca770 | Name: _ZNK22btGImpactCompoundShape19getPrimitiveManagerEv
const btPrimitiveManagerBase *__fastcall btGImpactCompoundShape::getPrimitiveManager(
        const btGImpactCompoundShape *this)
{
  return &this->m_primitive_manager;
}


// Address: 0x1dca790 | Name: _ZNK22btGImpactCompoundShape20childrenHasTransformEv
bool __fastcall btGImpactCompoundShape::childrenHasTransform(const btGImpactCompoundShape *this)
{
  return this->m_childTransforms.m_size != 0;
}


// Address: 0x1dca7a0 | Name: _ZNK22btGImpactCompoundShape22needsRetrieveTrianglesEv
bool __fastcall btGImpactCompoundShape::needsRetrieveTriangles(const btGImpactCompoundShape *this)
{
  return 0;
}


// Address: 0x1dca7b0 | Name: _ZNK22btGImpactCompoundShape25needsRetrieveTetrahedronsEv
bool __fastcall btGImpactCompoundShape::needsRetrieveTetrahedrons(const btGImpactCompoundShape *this)
{
  return 0;
}


// Address: 0x1dca7c0 | Name: _ZNK22btGImpactCompoundShape17getBulletTriangleEiR17btTriangleShapeEx
void __fastcall btGImpactCompoundShape::getBulletTriangle(
        const btGImpactCompoundShape *this,
        int prim_index,
        btTriangleShapeEx *triangle)
{
  ;
}


// Address: 0x1dca7d0 | Name: _ZNK22btGImpactCompoundShape20getBulletTetrahedronEiR20btTetrahedronShapeEx
void __fastcall btGImpactCompoundShape::getBulletTetrahedron(
        const btGImpactCompoundShape *this,
        int prim_index,
        btTetrahedronShapeEx *tetrahedron)
{
  ;
}


// Address: 0x1dca7e0 | Name: _ZNK23btGImpactShapeInterface15lockChildShapesEv
void __fastcall btGImpactShapeInterface::lockChildShapes(const btGImpactShapeInterface *this)
{
  ;
}


// Address: 0x1dca7f0 | Name: _ZNK23btGImpactShapeInterface17unlockChildShapesEv
void __fastcall btGImpactShapeInterface::unlockChildShapes(const btGImpactShapeInterface *this)
{
  ;
}


// Address: 0x1dca800 | Name: _ZNK22btGImpactCompoundShape12getChildAabbEiRK11btTransformR9btVector3S4_
void __fastcall btGImpactCompoundShape::getChildAabb(
        const btGImpactCompoundShape *this,
        int child_index,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  char v9; // al
  btCollisionShape *v10; // rdi
  btTransform *m_data; // rax
  __int64 v12; // rcx
  __m128 v13; // xmm14
  float v14; // xmm15_4
  float v15; // xmm9_4
  float v16; // xmm5_4
  float v17; // xmm1_4
  float v18; // xmm6_4
  float v19; // xmm2_4
  float v20; // xmm13_4
  __m128 v21; // xmm0
  float v22; // xmm4_4
  float v23; // xmm1_4
  float v24; // xmm8_4
  __m128 v25; // xmm0
  __m128 v26; // xmm10
  __m128 v27; // xmm11
  float v28; // xmm6_4
  float v29; // xmm12_4
  float v30; // xmm7_4
  float v31; // xmm3_4
  float v32; // xmm6_4
  float v33; // xmm15_4
  float v34; // xmm13_4
  float v35; // xmm8_4
  __m128 v36; // xmm1
  float v37; // xmm3_4
  __m128 v38; // xmm2
  __m128 v39; // xmm2
  __m128 v40; // xmm1
  float v41; // xmm6_4
  __m128 v42; // xmm2
  __m128 v43; // xmm1
  float v44; // [rsp+4h] [rbp-C4h]
  float v45; // [rsp+8h] [rbp-C0h]
  float v46; // [rsp+Ch] [rbp-BCh]
  _DWORD v47[12]; // [rsp+10h] [rbp-B8h] BYREF
  __m128 v48; // [rsp+40h] [rbp-88h]
  __m128 v49; // [rsp+50h] [rbp-78h]
  __m128 v50; // [rsp+60h] [rbp-68h]
  __m128 v51; // [rsp+70h] [rbp-58h]
  __m128 v52; // [rsp+80h] [rbp-48h]
  __m128 v53; // [rsp+90h] [rbp-38h]

  v9 = (*((__int64 (__fastcall **)(const btGImpactCompoundShape *))this->_vptr$btCollisionShape + 24))(this);
  v10 = this->m_childShapes.m_data[child_index];
  if ( v9 )
  {
    m_data = this->m_childTransforms.m_data;
    v12 = (__int64)child_index << 6;
    v13 = (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]);
    v14 = *(float *)((char *)m_data->m_basis.m_el[0].m_floats + v12);
    v15 = *(float *)((char *)&m_data->m_basis.m_el[0].m_floats[1] + v12);
    v16 = *(float *)((char *)m_data->m_basis.m_el[1].m_floats + v12);
    v17 = v16 * t->m_basis.m_el[0].m_floats[1];
    v18 = t->m_basis.m_el[0].m_floats[1];
    v50 = (__m128)LODWORD(v18);
    v44 = *(float *)((char *)m_data->m_basis.m_el[2].m_floats + v12);
    v51 = (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]);
    v46 = (float)(v44 * v51.m128_f32[0]) + (float)(v17 + (float)(v14 * v13.m128_f32[0]));
    v19 = *(float *)((char *)&m_data->m_basis.m_el[1].m_floats[1] + v12);
    v20 = *(float *)((char *)&m_data->m_basis.m_el[2].m_floats[1] + v12);
    v21 = v51;
    v21.m128_f32[0] = (float)(v51.m128_f32[0] * v20) + (float)((float)(v18 * v19) + (float)(v13.m128_f32[0] * v15));
    v53 = v21;
    v22 = *(float *)((char *)&m_data->m_basis.m_el[0].m_floats[2] + v12);
    v23 = *(float *)((char *)&m_data->m_basis.m_el[1].m_floats[2] + v12);
    v24 = *(float *)((char *)&m_data->m_basis.m_el[2].m_floats[2] + v12);
    v25 = v51;
    v25.m128_f32[0] = (float)(v51.m128_f32[0] * v24) + (float)((float)(v18 * v23) + (float)(v13.m128_f32[0] * v22));
    v52 = v25;
    v26 = (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]);
    v27 = (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1]);
    v28 = t->m_basis.m_el[1].m_floats[2];
    v49 = (__m128)LODWORD(v28);
    v45 = (float)(v44 * v28) + (float)((float)(v16 * v27.m128_f32[0]) + (float)(v14 * v26.m128_f32[0]));
    v29 = (float)(v20 * v28) + (float)((float)(v19 * v27.m128_f32[0]) + (float)(v15 * v26.m128_f32[0]));
    v30 = (float)(v24 * v28) + (float)((float)(v23 * v27.m128_f32[0]) + (float)(v22 * v26.m128_f32[0]));
    v31 = t->m_basis.m_el[2].m_floats[0];
    v25.m128_i32[0] = LODWORD(t->m_basis.m_el[2].m_floats[1]);
    v32 = t->m_basis.m_el[2].m_floats[2];
    v33 = (float)(v44 * v32) + (float)((float)(v16 * v25.m128_f32[0]) + (float)(v14 * v31));
    v34 = (float)(v20 * v32) + (float)((float)(v19 * v25.m128_f32[0]) + (float)(v15 * v31));
    v35 = (float)(v24 * v32) + (float)((float)(v23 * v25.m128_f32[0]) + (float)(v22 * v31));
    v36 = (__m128)*(unsigned int *)((char *)m_data->m_origin.m_floats + v12);
    v37 = v31 * v36.m128_f32[0];
    v38 = (__m128)*(unsigned int *)((char *)&m_data->m_origin.m_floats[1] + v12);
    v25.m128_f32[0] = v25.m128_f32[0] * v38.m128_f32[0];
    v39 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), _mm_unpacklo_ps(v50, v27)),
            _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), _mm_unpacklo_ps(v13, v26)));
    v40 = (__m128)*(unsigned int *)((char *)&m_data->m_origin.m_floats[2] + v12);
    v41 = v32 * v40.m128_f32[0];
    v42 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)t->m_origin.m_floats,
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), _mm_unpacklo_ps(v51, v49)), v39));
    v43 = 0;
    v43.m128_f32[0] = (float)((float)(v25.m128_f32[0] + v37) + v41) + t->m_origin.m_floats[2];
    *(float *)v47 = v46;
    v47[1] = v53.m128_i32[0];
    v47[2] = v52.m128_i32[0];
    v47[3] = 0;
    *(float *)&v47[4] = v45;
    *(float *)&v47[5] = v29;
    *(float *)&v47[6] = v30;
    v47[7] = 0;
    *(float *)&v47[8] = v33;
    *(float *)&v47[9] = v34;
    *(float *)&v47[10] = v35;
    v47[11] = 0;
    v48 = _mm_movelh_ps(v42, v43);
    (*((void (__fastcall **)(btCollisionShape *, _DWORD *, btVector3 *, btVector3 *))v10->_vptr$btCollisionShape + 3))(
      v10,
      v47,
      aabbMin,
      aabbMax);
  }
  else
  {
    (*((void (__fastcall **)(btCollisionShape *, const btTransform *, btVector3 *, btVector3 *))v10->_vptr$btCollisionShape
     + 3))(
      v10,
      t,
      aabbMin,
      aabbMax);
  }
}


// Address: 0x1dcabe0 | Name: _ZNK23btGImpactShapeInterface7rayTestERK9btVector3S2_RN16btCollisionWorld17RayResultCallbackE
void __fastcall btGImpactShapeInterface::rayTest(
        const btGImpactShapeInterface *this,
        const btVector3 *rayFrom,
        const btVector3 *rayTo,
        btCollisionWorld::RayResultCallback *resultCallback)
{
  ;
}


// Address: 0x1dcabf0 | Name: _ZNK23btGImpactShapeInterface22processAllTrianglesRayEP18btTriangleCallbackRK9btVector3S4_
void __fastcall btGImpactShapeInterface::processAllTrianglesRay(
        const btGImpactShapeInterface *this,
        btTriangleCallback *a2,
        const btVector3 *a3,
        const btVector3 *a4)
{
  ;
}


// Address: 0x1dcac00 | Name: _ZN22btGImpactMeshShapePartD2Ev
void __fastcall btGImpactMeshShapePart::~btGImpactMeshShapePart(btGImpactMeshShapePart *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_299D7A8;
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 112) )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v2);
    }
    *((_QWORD *)this + 13) = 0;
  }
  *((_BYTE *)this + 112) = 1;
  *((_QWORD *)this + 13) = 0;
  *(_QWORD *)((char *)this + 92) = 0;
}


// Address: 0x1dcac50 | Name: _ZN22btGImpactMeshShapePartD0Ev
void __fastcall btGImpactMeshShapePart::~btGImpactMeshShapePart(btGImpactMeshShapePart *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_299D7A8;
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 112) )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v2);
    }
    *((_QWORD *)this + 13) = 0;
  }
  *((_BYTE *)this + 112) = 1;
  *((_QWORD *)this + 13) = 0;
  *(_QWORD *)((char *)this + 92) = 0;
  ++gNumAlignedFree;
  sAlignedFreeFunc(this);
}


// Address: 0x1dcacc0 | Name: _ZN22btGImpactMeshShapePart15setLocalScalingERK9btVector3
void __fastcall btGImpactMeshShapePart::setLocalScaling(btGImpactMeshShapePart *this, const btVector3 *scaling)
{
  *(btVector3 *)((char *)this + 216) = *scaling;
  (*(void (__fastcall **)(btGImpactMeshShapePart *))(*(_QWORD *)this + 152LL))(this);
}


// Address: 0x1dcace0 | Name: _ZNK22btGImpactMeshShapePart15getLocalScalingEv
const btVector3 *__fastcall btGImpactMeshShapePart::getLocalScaling(const btGImpactMeshShapePart *this)
{
  return (const btVector3 *)((char *)this + 216);
}


// Address: 0x1dcacf0 | Name: _ZNK22btGImpactMeshShapePart7getNameEv
const char *__fastcall btGImpactMeshShapePart::getName(const btGImpactMeshShapePart *this)
{
  return "GImpactMeshShapePart";
}


// Address: 0x1dcad00 | Name: _ZN22btGImpactMeshShapePart9setMarginEf
void __fastcall btGImpactMeshShapePart::setMargin(btGImpactMeshShapePart *this, double a2, btScalar margin)
{
  *((_DWORD *)this + 50) = LODWORD(a2);
  (*(void (__fastcall **)(btGImpactMeshShapePart *, double, btScalar))(*(_QWORD *)this + 152LL))(this, a2, margin);
}


// Address: 0x1dcad20 | Name: _ZNK22btGImpactMeshShapePart9getMarginEv
btScalar __fastcall btGImpactMeshShapePart::getMargin(const btGImpactMeshShapePart *this)
{
  return *((float *)this + 50);
}


// Address: 0x1dcad30 | Name: _ZNK22btGImpactMeshShapePart19getGImpactShapeTypeEv
eGIMPACT_SHAPE_TYPE __fastcall btGImpactMeshShapePart::getGImpactShapeType(const btGImpactMeshShapePart *this)
{
  return eGIMPACT_SHAPE_TYPE::CONST_GIMPACT_TRIMESH_SHAPE_PART;
}


// Address: 0x1dcad40 | Name: _ZNK22btGImpactMeshShapePart19getPrimitiveManagerEv
const btPrimitiveManagerBase *__fastcall btGImpactMeshShapePart::getPrimitiveManager(
        const btGImpactMeshShapePart *this)
{
  return (const btPrimitiveManagerBase *)((char *)this + 192);
}


// Address: 0x1dcad50 | Name: _ZNK22btGImpactMeshShapePart17getNumChildShapesEv
int __fastcall btGImpactMeshShapePart::getNumChildShapes(const btGImpactMeshShapePart *this)
{
  return *((_DWORD *)this + 69);
}


// Address: 0x1dcad60 | Name: _ZNK22btGImpactMeshShapePart20childrenHasTransformEv
bool __fastcall btGImpactMeshShapePart::childrenHasTransform(const btGImpactMeshShapePart *this)
{
  return 0;
}


// Address: 0x1dcad70 | Name: _ZNK22btGImpactMeshShapePart22needsRetrieveTrianglesEv
bool __fastcall btGImpactMeshShapePart::needsRetrieveTriangles(const btGImpactMeshShapePart *this)
{
  return 1;
}


// Address: 0x1dcad80 | Name: _ZNK22btGImpactMeshShapePart25needsRetrieveTetrahedronsEv
bool __fastcall btGImpactMeshShapePart::needsRetrieveTetrahedrons(const btGImpactMeshShapePart *this)
{
  return 0;
}


// Address: 0x1dcad90 | Name: _ZNK22btGImpactMeshShapePart17getBulletTriangleEiR17btTriangleShapeEx
void __fastcall btGImpactMeshShapePart::getBulletTriangle(
        const btGImpactMeshShapePart *this,
        int prim_index,
        btTriangleShapeEx *triangle)
{
  btGImpactMeshShapePart::TrimeshPrimitiveManager::get_bullet_triangle(
    (const btGImpactMeshShapePart *)((char *)this + 192),
    prim_index,
    triangle);
}


// Address: 0x1dcada0 | Name: _ZNK22btGImpactMeshShapePart20getBulletTetrahedronEiR20btTetrahedronShapeEx
void __fastcall btGImpactMeshShapePart::getBulletTetrahedron(
        const btGImpactMeshShapePart *this,
        int prim_index,
        btTetrahedronShapeEx *tetrahedron)
{
  ;
}


// Address: 0x1dcadb0 | Name: _ZNK22btGImpactMeshShapePart15lockChildShapesEv
void __fastcall btGImpactMeshShapePart::lockChildShapes(const btGImpactMeshShapePart *this)
{
  __int64 v1; // rbx
  int v2; // eax
  int v3; // eax

  v1 = *((_QWORD *)this + 23);
  v2 = *(_DWORD *)(v1 + 44);
  if ( v2 <= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD))(**(_QWORD **)(v1 + 16) + 32LL))(
      *(_QWORD *)(v1 + 16),
      v1 + 48,
      v1 + 56,
      v1 + 60,
      v1 + 64,
      v1 + 72,
      v1 + 80,
      v1 + 84,
      v1 + 88,
      *(unsigned int *)(v1 + 40));
    v3 = 1;
  }
  else
  {
    v3 = v2 + 1;
  }
  *(_DWORD *)(v1 + 44) = v3;
}


// Address: 0x1dcae10 | Name: _ZNK22btGImpactMeshShapePart17unlockChildShapesEv
void __fastcall btGImpactMeshShapePart::unlockChildShapes(const btGImpactMeshShapePart *this)
{
  __int64 v1; // rbx
  int v2; // eax
  int v3; // eax

  v1 = *((_QWORD *)this + 23);
  v2 = *(_DWORD *)(v1 + 44);
  if ( v2 )
  {
    if ( v2 < 2 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v1 + 16) + 48LL))(
        *(_QWORD *)(v1 + 16),
        *(unsigned int *)(v1 + 40));
      *(_QWORD *)(v1 + 48) = 0;
      v3 = 0;
    }
    else
    {
      v3 = v2 - 1;
    }
    *(_DWORD *)(v1 + 44) = v3;
  }
}


// Address: 0x1dcae50 | Name: _ZNK23btGImpactShapeInterface12getChildAabbEiRK11btTransformR9btVector3S4_
void __fastcall btGImpactShapeInterface::getChildAabb(
        const btGImpactShapeInterface *this,
        int child_index,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  __int64 v8; // rax
  __m128 v9; // xmm9
  __m128 v10; // xmm8
  __m128 v11; // xmm7
  __m128 v12; // xmm1
  __m128 v13; // xmm10
  __m128 v14; // xmm4
  __m128 v15; // xmm6
  __m128 v16; // xmm5
  __m128 v17; // xmm11
  __m128 v18; // xmm0
  float v19; // xmm2_4
  float v20; // xmm3_4
  __m128 v21; // xmm7
  __m128 v22; // xmm1
  __m128 v23; // xmm7
  __m128 v24; // xmm10
  __m128 v25; // xmm2
  btVector3 v26; // [rsp+8h] [rbp-40h] BYREF
  btVector3 v27; // [rsp+18h] [rbp-30h]

  v8 = (*((__int64 (__fastcall **)(const btGImpactShapeInterface *))this->_vptr$btCollisionShape + 22))(this);
  (*(void (__fastcall **)(__int64, _QWORD, btVector3 *))(*(_QWORD *)v8 + 32LL))(v8, (unsigned int)child_index, &v26);
  v9 = (__m128)LODWORD(v27.m_floats[0]);
  v10 = (__m128)LODWORD(v27.m_floats[1]);
  v11 = (__m128)LODWORD(v26.m_floats[0]);
  v12 = (__m128)LODWORD(v26.m_floats[1]);
  v13 = (__m128)LODWORD(v27.m_floats[2]);
  v14 = (__m128)LODWORD(v26.m_floats[2]);
  v11.m128_f32[0] = (float)(v26.m_floats[0] + v27.m_floats[0]) * 0.5;
  v12.m128_f32[0] = (float)(v26.m_floats[1] + v27.m_floats[1]) * 0.5;
  v14.m128_f32[0] = (float)(v26.m_floats[2] + v27.m_floats[2]) * 0.5;
  v9.m128_f32[0] = v27.m_floats[0] - v11.m128_f32[0];
  v10.m128_f32[0] = v27.m_floats[1] - v12.m128_f32[0];
  v13.m128_f32[0] = v27.m_floats[2] - v14.m128_f32[0];
  v15 = _mm_unpacklo_ps(
          (__m128)LODWORD(t->m_basis.m_el[0].m_floats[0]),
          (__m128)LODWORD(t->m_basis.m_el[1].m_floats[0]));
  v16 = _mm_unpacklo_ps(
          (__m128)LODWORD(t->m_basis.m_el[0].m_floats[1]),
          (__m128)LODWORD(t->m_basis.m_el[1].m_floats[1]));
  v17 = _mm_unpacklo_ps(
          (__m128)LODWORD(t->m_basis.m_el[0].m_floats[2]),
          (__m128)LODWORD(t->m_basis.m_el[1].m_floats[2]));
  v18 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v17),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v16), _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v15)));
  v19 = t->m_basis.m_el[2].m_floats[0];
  v20 = t->m_basis.m_el[2].m_floats[1];
  v12.m128_f32[0] = (float)(v12.m128_f32[0] * v20) + (float)(v11.m128_f32[0] * v19);
  v21 = (__m128)LODWORD(t->m_basis.m_el[2].m_floats[2]);
  v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v21.m128_f32[0]) + v12.m128_f32[0]) + t->m_origin.m_floats[2];
  v22 = _mm_add_ps((__m128)*(unsigned __int64 *)t->m_origin.m_floats, v18);
  v23 = _mm_and_ps(v21, (__m128)xmmword_3E5B40);
  v23.m128_f32[0] = v23.m128_f32[0] * v13.m128_f32[0];
  v24 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), _mm_and_ps(v17, (__m128)xmmword_3E5B40)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), _mm_and_ps(v16, (__m128)xmmword_3E5B40)),
            _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_and_ps(v15, (__m128)xmmword_3E5B40))));
  v23.m128_f32[0] = v23.m128_f32[0]
                  + (float)((float)(fabs(v20) * v10.m128_f32[0]) + (float)(fabs(v19) * v9.m128_f32[0]));
  v25 = v14;
  v25.m128_f32[0] = v14.m128_f32[0] - v23.m128_f32[0];
  v26 = (btVector3)_mm_shuffle_ps(_mm_sub_ps(v22, v24), _mm_shuffle_ps((__m128)0LL, v25, 1), 36);
  v23.m128_f32[0] = v23.m128_f32[0] + v14.m128_f32[0];
  v27 = (btVector3)_mm_shuffle_ps(_mm_add_ps(v24, v22), _mm_shuffle_ps((__m128)0LL, v23, 1), 36);
  *aabbMin = v26;
  *aabbMax = v27;
}


// Address: 0x1dcb000 | Name: _ZN22btGImpactMeshShapePart13getChildShapeEi
btCollisionShape *__fastcall btGImpactMeshShapePart::getChildShape(btGImpactMeshShapePart *this, int index)
{
  return 0;
}


// Address: 0x1dcb010 | Name: _ZNK22btGImpactMeshShapePart13getChildShapeEi
const btCollisionShape *__fastcall btGImpactMeshShapePart::getChildShape(const btGImpactMeshShapePart *this, int index)
{
  return 0;
}


// Address: 0x1dcb020 | Name: _ZNK22btGImpactMeshShapePart17getChildTransformEi
btTransform *__fastcall btGImpactMeshShapePart::getChildTransform(
        btTransform *__return_ptr retstr,
        const btGImpactMeshShapePart *this,
        int index)
{
  return retstr;
}


// Address: 0x1dcb030 | Name: _ZN22btGImpactMeshShapePart17setChildTransformEiRK11btTransform
void __fastcall btGImpactMeshShapePart::setChildTransform(
        btGImpactMeshShapePart *this,
        int index,
        const btTransform *transform)
{
  ;
}


// Address: 0x1dcb040 | Name: _ZN18btGImpactMeshShapeD2Ev
void __fastcall btGImpactMeshShape::~btGImpactMeshShape(btGImpactMeshShape *this)
{
  __int64 m_size; // rbx
  btGImpactMeshShapePart **m_data; // rdi
  btGImpactMeshShapePart *v4; // rax
  BT_QUANTIZED_BVH_NODE *v5; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))off_299C828;
  m_size = this->m_mesh_parts.m_size;
  m_data = this->m_mesh_parts.m_data;
  while ( m_size )
  {
    v4 = m_data[--m_size];
    if ( v4 )
    {
      (*(void (__fastcall **)(btGImpactMeshShapePart *))(*(_QWORD *)v4 + 8LL))(v4);
      m_data = this->m_mesh_parts.m_data;
    }
  }
  if ( m_data )
  {
    if ( this->m_mesh_parts.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_mesh_parts.m_data = 0;
  }
  this->m_mesh_parts.m_ownsMemory = 1;
  this->m_mesh_parts.m_data = 0;
  *(_QWORD *)&this->m_mesh_parts.m_size = 0;
  this->_vptr$btCollisionShape = (int (**)(void))&off_299D7A8;
  v5 = this->m_box_set.m_box_tree.m_node_array.m_data;
  if ( v5 )
  {
    if ( this->m_box_set.m_box_tree.m_node_array.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v5);
    }
    this->m_box_set.m_box_tree.m_node_array.m_data = 0;
  }
  this->m_box_set.m_box_tree.m_node_array.m_ownsMemory = 1;
  this->m_box_set.m_box_tree.m_node_array.m_data = 0;
  *(_QWORD *)&this->m_box_set.m_box_tree.m_node_array.m_size = 0;
}


// Address: 0x1dcb170 | Name: _ZN18btGImpactMeshShapeD0Ev
void __fastcall btGImpactMeshShape::~btGImpactMeshShape(btGImpactMeshShape *this)
{
  btGImpactMeshShape::~btGImpactMeshShape(this);
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1dcb1a0 | Name: _ZN18btGImpactMeshShape15setLocalScalingERK9btVector3
void __fastcall btGImpactMeshShape::setLocalScaling(btGImpactMeshShape *this, const btVector3 *scaling)
{
  __int64 i; // rbx
  btGImpactMeshShapePart *v4; // rdi

  this->localScaling = *scaling;
  for ( i = this->m_mesh_parts.m_size; i; --i )
  {
    v4 = this->m_mesh_parts.m_data[i - 1];
    (*(void (__fastcall **)(btGImpactMeshShapePart *, const btVector3 *))(*(_QWORD *)v4 + 56LL))(v4, scaling);
  }
  this->m_needs_update = 1;
}


// Address: 0x1dcb1f0 | Name: _ZNK18btGImpactMeshShape7getNameEv
const char *__fastcall btGImpactMeshShape::getName(const btGImpactMeshShape *this)
{
  return "GImpactMesh";
}


// Address: 0x1dcb200 | Name: _ZN18btGImpactMeshShape9setMarginEf
void __fastcall btGImpactMeshShape::setMargin(btGImpactMeshShape *this, btScalar a2, double margin)
{
  __int64 i; // rbx
  btGImpactMeshShapePart *v5; // rdi

  this->m_collisionMargin = a2;
  for ( i = this->m_mesh_parts.m_size; i; --i )
  {
    v5 = this->m_mesh_parts.m_data[i - 1];
    (*(void (__fastcall **)(btGImpactMeshShapePart *, btScalar, double))(*(_QWORD *)v5 + 96LL))(v5, a2, margin);
  }
  this->m_needs_update = 1;
}


// Address: 0x1dcb250 | Name: _ZNK18btGImpactMeshShape28calculateSerializeBufferSizeEv
int __fastcall btGImpactMeshShape::calculateSerializeBufferSize(const btGImpactMeshShape *this)
{
  return 72;
}


// Address: 0x1dcb260 | Name: _ZN18btGImpactMeshShape13calcLocalAABBEv
void __fastcall btGImpactMeshShape::calcLocalAABB(btGImpactMeshShape *this)
{
  __int64 m_size; // rbp
  btAABB *p_m_localAABB; // r15
  btVector3 *p_m_max; // r12
  btGImpactMeshShapePart **m_data; // rax
  unsigned __int64 v6; // xmm2_8
  unsigned __int64 v7; // xmm0_8
  unsigned __int64 v8; // xmm1_8
  double v9; // xmm3_8
  unsigned __int64 v10; // xmm4_8
  double v11; // xmm5_8
  __int64 v12; // r13
  btGImpactMeshShapePart *v13; // rbx
  btGImpactMeshShapePart *v14; // rcx
  btAABB *v15; // rdx
  double v16; // xmm6_8
  btAABB *v17; // rsi
  unsigned int v18; // esi
  unsigned int v19; // edx
  btVector3 *v20; // rdi
  double v21; // xmm5_8
  btVector3 *v22; // rbp
  unsigned int v23; // ebp
  unsigned int v24; // ecx

  *(_QWORD *)this->m_localAABB.m_min.m_floats = 0x7F7FFFFF7F7FFFFFLL;
  this->m_localAABB.m_min.m_floats[2] = 3.4028235e38;
  *(_QWORD *)this->m_localAABB.m_max.m_floats = 0xFF7FFFFFFF7FFFFFLL;
  this->m_localAABB.m_max.m_floats[2] = -3.4028235e38;
  m_size = this->m_mesh_parts.m_size;
  if ( this->m_mesh_parts.m_size )
  {
    p_m_localAABB = &this->m_localAABB;
    p_m_max = &this->m_localAABB.m_max;
    m_data = this->m_mesh_parts.m_data;
    v6 = 2139095039;
    v7 = 4286578687LL;
    v8 = 4286578687LL;
    *(_QWORD *)&v9 = 4286578687LL;
    v10 = 2139095039;
    *(_QWORD *)&v11 = 2139095039;
    do
    {
      v12 = m_size - 1;
      v13 = m_data[m_size - 1];
      if ( *((_BYTE *)v13 + 60) )
      {
        (*(void (__fastcall **)(btGImpactMeshShapePart *, double, double, double, double, double, double))(*(_QWORD *)v13 + 144LL))(
          v13,
          *(double *)&v7,
          *(double *)&v8,
          *(double *)&v6,
          v9,
          *(double *)&v10,
          v11);
        *((_BYTE *)v13 + 60) = 0;
        m_data = this->m_mesh_parts.m_data;
        *(btScalar *)&v11 = this->m_localAABB.m_min.m_floats[0];
        *(btScalar *)&v10 = this->m_localAABB.m_min.m_floats[1];
        *(btScalar *)&v6 = this->m_localAABB.m_min.m_floats[2];
        *(btScalar *)&v9 = this->m_localAABB.m_max.m_floats[0];
        *(btScalar *)&v8 = this->m_localAABB.m_max.m_floats[1];
        *(btScalar *)&v7 = this->m_localAABB.m_max.m_floats[2];
      }
      v14 = m_data[m_size - 1];
      v15 = (btAABB *)((char *)v14 + 28);
      *(_QWORD *)&v16 = *((unsigned int *)v14 + 7);
      *(float *)&v16 = fminf(*(float *)&v16, *(float *)&v11);
      this->m_localAABB.m_min.m_floats[0] = *(btScalar *)&v16;
      v17 = p_m_localAABB;
      if ( *(float *)&v10 > *((float *)v14 + 8) )
        v17 = (btAABB *)((char *)v14 + 28);
      v18 = LODWORD(v17->m_min.m_floats[1]);
      LODWORD(this->m_localAABB.m_min.m_floats[1]) = v18;
      if ( *(float *)&v6 <= *((float *)v14 + 9) )
        v15 = p_m_localAABB;
      v19 = LODWORD(v15->m_min.m_floats[2]);
      LODWORD(this->m_localAABB.m_min.m_floats[2]) = v19;
      v20 = (btVector3 *)((char *)v14 + 44);
      *(_QWORD *)&v21 = *((unsigned int *)v14 + 11);
      *(float *)&v21 = fmaxf(*(float *)&v21, *(float *)&v9);
      this->m_localAABB.m_max.m_floats[0] = *(btScalar *)&v21;
      v22 = p_m_max;
      if ( *((float *)v14 + 12) > *(float *)&v8 )
        v22 = (btVector3 *)((char *)v14 + 44);
      v23 = LODWORD(v22->m_floats[1]);
      LODWORD(this->m_localAABB.m_max.m_floats[1]) = v23;
      if ( *((float *)v14 + 13) <= *(float *)&v7 )
        v20 = p_m_max;
      v24 = LODWORD(v20->m_floats[2]);
      LODWORD(this->m_localAABB.m_max.m_floats[2]) = v24;
      v10 = _mm_cvtsi32_si128(v18).m128i_u64[0];
      v6 = _mm_cvtsi32_si128(v19).m128i_u64[0];
      v8 = _mm_cvtsi32_si128(v23).m128i_u64[0];
      v7 = _mm_cvtsi32_si128(v24).m128i_u64[0];
      v9 = v21;
      v11 = v16;
      m_size = v12;
    }
    while ( v12 );
  }
}


// Address: 0x1dcb3d0 | Name: _ZN18btGImpactMeshShape10postUpdateEv
void __fastcall btGImpactMeshShape::postUpdate(btGImpactMeshShape *this)
{
  __int64 i; // rbx
  btGImpactMeshShapePart *v3; // rdi

  for ( i = this->m_mesh_parts.m_size; i; --i )
  {
    v3 = this->m_mesh_parts.m_data[i - 1];
    (*(void (__fastcall **)(btGImpactMeshShapePart *))(*(_QWORD *)v3 + 152LL))(v3);
  }
  this->m_needs_update = 1;
}


// Address: 0x1dcb420 | Name: _ZNK18btGImpactMeshShape19getGImpactShapeTypeEv
eGIMPACT_SHAPE_TYPE __fastcall btGImpactMeshShape::getGImpactShapeType(const btGImpactMeshShape *this)
{
  return eGIMPACT_SHAPE_TYPE::CONST_GIMPACT_TRIMESH_SHAPE;
}


// Address: 0x1dcb430 | Name: _ZNK18btGImpactMeshShape19getPrimitiveManagerEv
const btPrimitiveManagerBase *__fastcall btGImpactMeshShape::getPrimitiveManager(const btGImpactMeshShape *this)
{
  return 0;
}


// Address: 0x1dcb440 | Name: _ZNK18btGImpactMeshShape17getNumChildShapesEv
int __fastcall btGImpactMeshShape::getNumChildShapes(const btGImpactMeshShape *this)
{
  return 0;
}


// Address: 0x1dcb450 | Name: _ZNK18btGImpactMeshShape20childrenHasTransformEv
bool __fastcall btGImpactMeshShape::childrenHasTransform(const btGImpactMeshShape *this)
{
  return 0;
}


// Address: 0x1dcb460 | Name: _ZNK18btGImpactMeshShape22needsRetrieveTrianglesEv
bool __fastcall btGImpactMeshShape::needsRetrieveTriangles(const btGImpactMeshShape *this)
{
  return 0;
}


// Address: 0x1dcb470 | Name: _ZNK18btGImpactMeshShape25needsRetrieveTetrahedronsEv
bool __fastcall btGImpactMeshShape::needsRetrieveTetrahedrons(const btGImpactMeshShape *this)
{
  return 0;
}


// Address: 0x1dcb480 | Name: _ZNK18btGImpactMeshShape17getBulletTriangleEiR17btTriangleShapeEx
void __fastcall btGImpactMeshShape::getBulletTriangle(
        const btGImpactMeshShape *this,
        int prim_index,
        btTriangleShapeEx *triangle)
{
  ;
}


// Address: 0x1dcb490 | Name: _ZNK18btGImpactMeshShape20getBulletTetrahedronEiR20btTetrahedronShapeEx
void __fastcall btGImpactMeshShape::getBulletTetrahedron(
        const btGImpactMeshShape *this,
        int prim_index,
        btTetrahedronShapeEx *tetrahedron)
{
  ;
}


// Address: 0x1dcb4a0 | Name: _ZNK18btGImpactMeshShape15lockChildShapesEv
void __fastcall btGImpactMeshShape::lockChildShapes(const btGImpactMeshShape *this)
{
  ;
}


// Address: 0x1dcb4b0 | Name: _ZNK18btGImpactMeshShape17unlockChildShapesEv
void __fastcall btGImpactMeshShape::unlockChildShapes(const btGImpactMeshShape *this)
{
  ;
}


// Address: 0x1dcb4c0 | Name: _ZNK18btGImpactMeshShape12getChildAabbEiRK11btTransformR9btVector3S4_
void __fastcall btGImpactMeshShape::getChildAabb(
        const btGImpactMeshShape *this,
        int child_index,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  ;
}


// Address: 0x1dcb4d0 | Name: _ZN18btGImpactMeshShape13getChildShapeEi
btCollisionShape *__fastcall btGImpactMeshShape::getChildShape(btGImpactMeshShape *this, int index)
{
  return 0;
}


// Address: 0x1dcb4e0 | Name: _ZNK18btGImpactMeshShape13getChildShapeEi
const btCollisionShape *__fastcall btGImpactMeshShape::getChildShape(const btGImpactMeshShape *this, int index)
{
  return 0;
}


// Address: 0x1dcb4f0 | Name: _ZNK18btGImpactMeshShape17getChildTransformEi
btTransform *__fastcall btGImpactMeshShape::getChildTransform(
        btTransform *__return_ptr retstr,
        const btGImpactMeshShape *this,
        int index)
{
  return retstr;
}


// Address: 0x1dcb500 | Name: _ZN18btGImpactMeshShape17setChildTransformEiRK11btTransform
void __fastcall btGImpactMeshShape::setChildTransform(
        btGImpactMeshShape *this,
        int index,
        const btTransform *transform)
{
  ;
}


// Address: 0x1dcffc0 | Name: _ZN20btTetrahedronShapeExD0Ev
void __fastcall btTetrahedronShapeEx::~btTetrahedronShapeEx(btTetrahedronShapeEx *this)
{
  btConvexPolyhedron *m_polyhedron; // rdi
  btConvexPolyhedron *v3; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))&off_299B650;
  m_polyhedron = this->m_polyhedron;
  if ( m_polyhedron )
  {
    (*(void (__fastcall **)(btConvexPolyhedron *))m_polyhedron->_vptr$btConvexPolyhedron)(m_polyhedron);
    v3 = this->m_polyhedron;
    if ( v3 )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(v3);
    }
  }
  ++gNumAlignedFree;
  sAlignedFreeFunc(this);
}


// Address: 0x1dd3e20 | Name: _ZN22btGImpactCompoundShape13addChildShapeERK11btTransformP16btCollisionShape
void __fastcall btGImpactCompoundShape::addChildShape(
        btGImpactCompoundShape *this,
        const btTransform *localTransform,
        btCollisionShape *shape)
{
  __int64 v5; // rax
  int v6; // ebp
  btTransform *v7; // rbx
  __int64 v8; // rcx
  btTransform *v9; // rdx
  btTransform *m_data; // rdi
  int m_size; // eax
  int v12; // ebx
  btCollisionShape **v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  btCollisionShape **v17; // rdi

  LODWORD(v5) = this->m_childTransforms.m_size;
  if ( (_DWORD)v5 == this->m_childTransforms.m_capacity )
  {
    v6 = 1;
    if ( (_DWORD)v5 )
      v6 = 2 * v5;
    if ( (int)v5 < v6 )
    {
      if ( v6 )
      {
        ++gNumAlignedAllocs;
        v7 = (btTransform *)sAlignedAllocFunc((__int64)v6 << 6, 16);
        LODWORD(v5) = this->m_childTransforms.m_size;
        if ( (int)v5 <= 0 )
          goto LABEL_11;
      }
      else
      {
        v7 = 0;
        if ( (int)v5 <= 0 )
        {
LABEL_11:
          m_data = this->m_childTransforms.m_data;
          if ( m_data )
          {
            if ( this->m_childTransforms.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(m_data);
            }
            this->m_childTransforms.m_data = 0;
          }
          this->m_childTransforms.m_ownsMemory = 1;
          this->m_childTransforms.m_data = v7;
          this->m_childTransforms.m_capacity = v6;
          LODWORD(v5) = this->m_childTransforms.m_size;
          goto LABEL_16;
        }
      }
      v5 = (int)v5;
      v8 = 3;
      do
      {
        v9 = this->m_childTransforms.m_data;
        v7->m_basis.m_el[v8 - 3] = v9->m_basis.m_el[v8 - 3];
        v7->m_basis.m_el[v8 - 2] = v9->m_basis.m_el[v8 - 2];
        v7->m_basis.m_el[v8 - 1] = v9->m_basis.m_el[v8 - 1];
        v7->m_basis.m_el[v8] = v9->m_basis.m_el[v8];
        v8 += 4;
        --v5;
      }
      while ( v5 );
      goto LABEL_11;
    }
  }
LABEL_16:
  this->m_childTransforms.m_data[(__int64)(int)v5] = *localTransform;
  ++this->m_childTransforms.m_size;
  m_size = this->m_childShapes.m_size;
  if ( m_size == this->m_childShapes.m_capacity )
  {
    v12 = 1;
    if ( m_size )
      v12 = 2 * m_size;
    if ( m_size < v12 )
    {
      if ( v12 )
      {
        ++gNumAlignedAllocs;
        v13 = (btCollisionShape **)sAlignedAllocFunc(8LL * v12, 16);
        m_size = this->m_childShapes.m_size;
        if ( m_size <= 0 )
          goto LABEL_32;
      }
      else
      {
        v13 = 0;
        if ( m_size <= 0 )
        {
LABEL_32:
          v17 = this->m_childShapes.m_data;
          if ( v17 )
          {
            if ( this->m_childShapes.m_ownsMemory )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(v17);
              m_size = this->m_childShapes.m_size;
            }
            this->m_childShapes.m_data = 0;
          }
          this->m_childShapes.m_ownsMemory = 1;
          this->m_childShapes.m_data = v13;
          this->m_childShapes.m_capacity = v12;
          goto LABEL_37;
        }
      }
      v14 = m_size & 3;
      if ( (unsigned __int64)(m_size - 1LL) >= 3 )
      {
        v15 = 0;
        do
        {
          v13[v15] = this->m_childShapes.m_data[v15];
          v13[v15 + 1] = this->m_childShapes.m_data[v15 + 1];
          v13[v15 + 2] = this->m_childShapes.m_data[v15 + 2];
          v13[v15 + 3] = this->m_childShapes.m_data[v15 + 3];
          v15 += 4;
        }
        while ( m_size - v14 != v15 );
        if ( (m_size & 3) == 0 )
          goto LABEL_32;
      }
      else
      {
        v15 = 0;
        if ( (m_size & 3) == 0 )
          goto LABEL_32;
      }
      v16 = -v14;
      do
      {
        v13[v15] = this->m_childShapes.m_data[v15];
        ++v15;
        ++v16;
      }
      while ( v16 );
      goto LABEL_32;
    }
  }
LABEL_37:
  this->m_childShapes.m_data[m_size] = shape;
  this->m_childShapes.m_size = m_size + 1;
}


// Address: 0x1dd40f0 | Name: _ZN23btGImpactShapeInterfaceD2Ev
void __fastcall btGImpactShapeInterface::~btGImpactShapeInterface(btGImpactShapeInterface *this)
{
  BT_QUANTIZED_BVH_NODE *m_data; // rdi

  this->_vptr$btCollisionShape = (int (**)(void))&off_299D7A8;
  m_data = this->m_box_set.m_box_tree.m_node_array.m_data;
  if ( m_data )
  {
    if ( this->m_box_set.m_box_tree.m_node_array.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_box_set.m_box_tree.m_node_array.m_data = 0;
  }
  this->m_box_set.m_box_tree.m_node_array.m_ownsMemory = 1;
  this->m_box_set.m_box_tree.m_node_array.m_data = 0;
  *(_QWORD *)&this->m_box_set.m_box_tree.m_node_array.m_size = 0;
}


// Address: 0x1dd4140 | Name: _ZN23btGImpactShapeInterfaceD0Ev
void __fastcall __noreturn btGImpactShapeInterface::~btGImpactShapeInterface(btGImpactShapeInterface *this)
{
  BUG();
}


// Address: 0x1dd4150 | Name: _ZNK22btGImpactMeshShapePart23TrimeshPrimitiveManager19get_bullet_triangleEiR17btTriangleShapeEx
void __fastcall btGImpactMeshShapePart::TrimeshPrimitiveManager::get_bullet_triangle(
        const btGImpactMeshShapePart::TrimeshPrimitiveManager *this,
        int prim_index,
        btTriangleShapeEx *triangle)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // esi
  int v6; // r9d
  int v7; // r8d
  __int64 v8; // rsi
  __int64 v9; // rax
  btScalar v10; // xmm0_4
  btScalar v11; // xmm0_4
  float v12; // xmm0_4
  __int64 v13; // r9
  __int64 v14; // rax
  btScalar v15; // xmm0_4
  btScalar v16; // xmm0_4
  float v17; // xmm0_4
  __int64 v18; // r8
  __int64 v19; // rax
  btScalar v20; // xmm0_4
  btScalar v21; // xmm0_4
  float v22; // xmm0_4

  v3 = *((int *)this + 20) * (__int64)prim_index;
  v4 = *((_QWORD *)this + 9);
  if ( *((_DWORD *)this + 22) == 3 )
  {
    v5 = *(unsigned __int16 *)(v4 + v3);
    v6 = *(unsigned __int16 *)(v4 + v3 + 2);
    v7 = *(unsigned __int16 *)(v4 + v3 + 4);
  }
  else
  {
    v5 = *(_DWORD *)(v4 + v3);
    v6 = *(_DWORD *)(v4 + v3 + 4);
    v7 = *(_DWORD *)(v4 + v3 + 8);
  }
  v8 = (unsigned int)(*((_DWORD *)this + 16) * v5);
  v9 = *((_QWORD *)this + 6);
  if ( *((_DWORD *)this + 15) == 1 )
  {
    v10 = *((float *)this + 6) * *(double *)(v9 + v8);
    triangle->m_vertices1[0].m_floats[0] = v10;
    v11 = *((float *)this + 7) * *(double *)(v9 + v8 + 8);
    triangle->m_vertices1[0].m_floats[1] = v11;
    v12 = *((float *)this + 8) * *(double *)(v9 + v8 + 16);
  }
  else
  {
    triangle->m_vertices1[0].m_floats[0] = *(float *)(v9 + v8) * *((float *)this + 6);
    triangle->m_vertices1[0].m_floats[1] = *(float *)(v9 + v8 + 4) * *((float *)this + 7);
    v12 = *(float *)(v9 + v8 + 8) * *((float *)this + 8);
  }
  triangle->m_vertices1[0].m_floats[2] = v12;
  v13 = (unsigned int)(*((_DWORD *)this + 16) * v6);
  v14 = *((_QWORD *)this + 6);
  if ( *((_DWORD *)this + 15) == 1 )
  {
    v15 = *((float *)this + 6) * *(double *)(v14 + v13);
    triangle->m_vertices1[1].m_floats[0] = v15;
    v16 = *((float *)this + 7) * *(double *)(v14 + v13 + 8);
    triangle->m_vertices1[1].m_floats[1] = v16;
    v17 = *((float *)this + 8) * *(double *)(v14 + v13 + 16);
  }
  else
  {
    triangle->m_vertices1[1].m_floats[0] = *(float *)(v14 + v13) * *((float *)this + 6);
    triangle->m_vertices1[1].m_floats[1] = *(float *)(v14 + v13 + 4) * *((float *)this + 7);
    v17 = *(float *)(v14 + v13 + 8) * *((float *)this + 8);
  }
  triangle->m_vertices1[1].m_floats[2] = v17;
  v18 = (unsigned int)(*((_DWORD *)this + 16) * v7);
  v19 = *((_QWORD *)this + 6);
  if ( *((_DWORD *)this + 15) == 1 )
  {
    v20 = *((float *)this + 6) * *(double *)(v19 + v18);
    triangle->m_vertices1[2].m_floats[0] = v20;
    v21 = *((float *)this + 7) * *(double *)(v19 + v18 + 8);
    triangle->m_vertices1[2].m_floats[1] = v21;
    v22 = *((float *)this + 8) * *(double *)(v19 + v18 + 16);
  }
  else
  {
    triangle->m_vertices1[2].m_floats[0] = *(float *)(v19 + v18) * *((float *)this + 6);
    triangle->m_vertices1[2].m_floats[1] = *(float *)(v19 + v18 + 4) * *((float *)this + 7);
    v22 = *(float *)(v19 + v18 + 8) * *((float *)this + 8);
  }
  triangle->m_vertices1[2].m_floats[2] = v22;
  (*((void (__fastcall **)(btTriangleShapeEx *, float))triangle->_vptr$btCollisionShape + 12))(
    triangle,
    *((float *)this + 2));
}


// Address: 0x1e666d0 | Name: _ZN22btGImpactCompoundShape24CompoundPrimitiveManagerD0Ev
// Alternative name is 'j__ZdlPv_1678'
// attributes: thunk
void __fastcall btGImpactCompoundShape::CompoundPrimitiveManager::~CompoundPrimitiveManager(
        btGImpactCompoundShape::CompoundPrimitiveManager *this)
{
  operator delete(this);
}


// Address: 0x1e666e0 | Name: _ZNK22btGImpactCompoundShape24CompoundPrimitiveManager10is_trimeshEv
bool __fastcall btGImpactCompoundShape::CompoundPrimitiveManager::is_trimesh(
        const btGImpactCompoundShape::CompoundPrimitiveManager *this)
{
  return 0;
}


// Address: 0x1e666f0 | Name: _ZNK22btGImpactCompoundShape24CompoundPrimitiveManager19get_primitive_countEv
int __fastcall btGImpactCompoundShape::CompoundPrimitiveManager::get_primitive_count(
        const btGImpactCompoundShape::CompoundPrimitiveManager *this)
{
  return (*((int (__fastcall **)(btGImpactCompoundShape *))this->m_compoundShape->_vptr$btCollisionShape + 23))(this->m_compoundShape);
}


// Address: 0x1e66700 | Name: _ZNK22btGImpactCompoundShape24CompoundPrimitiveManager17get_primitive_boxEiR6btAABB
void __fastcall btGImpactCompoundShape::CompoundPrimitiveManager::get_primitive_box(
        const btGImpactCompoundShape::CompoundPrimitiveManager *this,
        int prim_index,
        btAABB *primbox)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  _BYTE v9[64]; // [rsp+0h] [rbp-98h] BYREF
  _OWORD v10[5]; // [rsp+40h] [rbp-58h] BYREF

  if ( (*((unsigned __int8 (__fastcall **)(btGImpactCompoundShape *))this->m_compoundShape->_vptr$btCollisionShape + 24))(this->m_compoundShape) )
  {
    (*((void (__fastcall **)(_OWORD *, btGImpactCompoundShape *, _QWORD))this->m_compoundShape->_vptr$btCollisionShape
     + 34))(
      v10,
      this->m_compoundShape,
      (unsigned int)prim_index);
    *(_OWORD *)v9 = v10[0];
    *(_OWORD *)&v9[16] = v10[1];
    *(_OWORD *)&v9[32] = v10[2];
    *(_OWORD *)&v9[48] = v10[3];
  }
  else
  {
    *(_DWORD *)v9 = 1065353216;
    *(_OWORD *)&v9[4] = 0;
    *(_DWORD *)&v9[20] = 1065353216;
    *(_OWORD *)&v9[24] = 0;
    *(_DWORD *)&v9[40] = 1065353216;
    memset(&v9[44], 0, 20);
  }
  v8 = (*((__int64 (__fastcall **)(btGImpactCompoundShape *, _QWORD, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this->m_compoundShape->_vptr$btCollisionShape
        + 32))(
         this->m_compoundShape,
         (unsigned int)prim_index,
         v4,
         v5,
         v6,
         v7,
         *(_QWORD *)v9,
         *(_QWORD *)&v9[8],
         *(_QWORD *)&v9[16],
         *(_QWORD *)&v9[24],
         *(_QWORD *)&v9[32],
         *(_QWORD *)&v9[40],
         *(_QWORD *)&v9[48],
         *(_QWORD *)&v9[56]);
  (*(void (__fastcall **)(__int64, _BYTE *, btAABB *, btVector3 *))(*(_QWORD *)v8 + 24LL))(
    v8,
    v9,
    primbox,
    &primbox->m_max);
}


// Address: 0x1e667d0 | Name: _ZNK22btGImpactCompoundShape24CompoundPrimitiveManager17get_primitive_boxEiR6btAABBRK9btVector3
void __fastcall btGImpactCompoundShape::CompoundPrimitiveManager::get_primitive_box(
        const btGImpactCompoundShape::CompoundPrimitiveManager *this,
        int prim_index,
        btAABB *primbox,
        const btVector3 *scale)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  _OWORD v11[4]; // [rsp+0h] [rbp-A8h] BYREF
  _OWORD v12[6]; // [rsp+48h] [rbp-60h] BYREF

  if ( (*((unsigned __int8 (__fastcall **)(btGImpactCompoundShape *))this->m_compoundShape->_vptr$btCollisionShape + 24))(this->m_compoundShape) )
  {
    (*((void (__fastcall **)(_OWORD *, btGImpactCompoundShape *, _QWORD))this->m_compoundShape->_vptr$btCollisionShape
     + 34))(
      v12,
      this->m_compoundShape,
      (unsigned int)prim_index);
    v11[0] = v12[0];
    v11[1] = v12[1];
    v11[2] = v12[2];
    v11[3] = v12[3];
  }
  else
  {
    LODWORD(v11[0]) = 1065353216;
    *(_OWORD *)((char *)v11 + 4) = 0;
    DWORD1(v11[1]) = 1065353216;
    *(_OWORD *)((char *)&v11[1] + 8) = 0;
    DWORD2(v11[2]) = 1065353216;
    memset((char *)&v11[2] + 12, 0, 20);
  }
  v10 = (*((__int64 (__fastcall **)(btGImpactCompoundShape *, _QWORD, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this->m_compoundShape->_vptr$btCollisionShape
         + 32))(
          this->m_compoundShape,
          (unsigned int)prim_index,
          v6,
          v7,
          v8,
          v9,
          *(_QWORD *)&v11[0],
          *((_QWORD *)&v11[0] + 1),
          *(_QWORD *)&v11[1],
          *((_QWORD *)&v11[1] + 1),
          *(_QWORD *)&v11[2],
          *((_QWORD *)&v11[2] + 1),
          *(_QWORD *)&v11[3],
          *((_QWORD *)&v11[3] + 1));
  (*(void (__fastcall **)(__int64, _OWORD *, btAABB *, btVector3 *, const btVector3 *))(*(_QWORD *)v10 + 16LL))(
    v10,
    v11,
    primbox,
    &primbox->m_max,
    scale);
}


// Address: 0x1e668a0 | Name: _ZNK22btGImpactCompoundShape24CompoundPrimitiveManager22get_primitive_triangleEiR19btPrimitiveTriangle
void __fastcall btGImpactCompoundShape::CompoundPrimitiveManager::get_primitive_triangle(
        const btGImpactCompoundShape::CompoundPrimitiveManager *this,
        int prim_index,
        btPrimitiveTriangle *triangle)
{
  ;
}


