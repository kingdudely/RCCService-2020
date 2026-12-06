// Address: 0x1dea030 | Name: _ZN3RBX9Collision13BulletContact16getNumCollisionsEv
unsigned int __fastcall RBX::Collision::BulletContact::getNumCollisions(RBX::Collision::BulletContact *this)
{
  return this->collisionConnectors.num;
}


// Address: 0x1decb00 | Name: _ZN3RBX9Collision15BuoyancyContact16getNumCollisionsEv
unsigned int __fastcall RBX::Collision::BuoyancyContact::getNumCollisions(RBX::Collision::BuoyancyContact *this)
{
  return this->buoyancyAccumulators.num;
}


// Address: 0x1dee940 | Name: _ZN3RBX9Collision15BuoyancyContact19updateSubmergeRatioEv
void __fastcall RBX::Collision::BuoyancyContact::updateSubmergeRatio(RBX::Collision::BuoyancyContact *this)
{
  size_t num; // rax
  unsigned int v2; // ecx
  size_t i; // rdx
  RBX::BuoyancyAccumulator *v4; // rdx
  float floatDistance; // xmm1_4
  float sinkDistance; // xmm2_4

  num = this->buoyancyAccumulators.num;
  if ( num )
  {
    v2 = 1;
    for ( i = 0; i < num; i = v2++ )
    {
      v4 = this->buoyancyAccumulators.data.elems[i];
      floatDistance = v4->floatDistance;
      if ( floatDistance <= 0.0 )
      {
        v4->submergeRatio = 0.0;
      }
      else
      {
        sinkDistance = v4->sinkDistance;
        if ( sinkDistance <= 0.0 )
          v4->submergeRatio = 1.0;
        else
          v4->submergeRatio = floatDistance / (float)(sinkDistance + floatDistance);
      }
    }
  }
}


// Address: 0x1def0e0 | Name: _ZN3RBX9Collision19BuoyancyBallContact19updateSubmergeRatioEv
void __fastcall RBX::Collision::BuoyancyBallContact::updateSubmergeRatio(RBX::Collision::BuoyancyBallContact *this)
{
  RBX::BuoyancyAccumulator *v1; // rax
  float floatDistance; // xmm0_4
  float sinkDistance; // xmm1_4

  v1 = this->buoyancyAccumulators.data.elems[0];
  floatDistance = v1->floatDistance;
  if ( floatDistance <= 0.0 )
  {
    v1->submergeRatio = 0.0;
  }
  else
  {
    sinkDistance = v1->sinkDistance;
    if ( sinkDistance <= 0.0 )
      v1->submergeRatio = 1.0;
    else
      v1->submergeRatio = (float)(3.0
                                - (float)((float)(floatDistance / (float)(sinkDistance + floatDistance))
                                        + (float)(floatDistance / (float)(sinkDistance + floatDistance))))
                        * (float)((float)(floatDistance / (float)(sinkDistance + floatDistance))
                                * (float)(floatDistance / (float)(sinkDistance + floatDistance)));
  }
}


// Address: 0x1defab0 | Name: _ZN3RBX9Collision20BuoyancyWedgeContact19updateSubmergeRatioEv
void __fastcall RBX::Collision::BuoyancyWedgeContact::updateSubmergeRatio(RBX::Collision::BuoyancyWedgeContact *this)
{
  size_t num; // rax
  unsigned int v2; // ecx
  size_t i; // rdx
  RBX::BuoyancyAccumulator *v4; // rdx
  float floatDistance; // xmm1_4
  float sinkDistance; // xmm2_4
  unsigned int v7; // ecx
  size_t j; // rsi

  num = this->buoyancyAccumulators.num;
  if ( num )
  {
    v2 = 1;
    for ( i = 0; i < num; i = v2++ )
    {
      v4 = this->buoyancyAccumulators.data.elems[i];
      floatDistance = v4->floatDistance;
      if ( floatDistance <= 0.0 )
      {
        v4->submergeRatio = 0.0;
      }
      else
      {
        sinkDistance = v4->sinkDistance;
        if ( sinkDistance <= 0.0 )
          v4->submergeRatio = 1.0;
        else
          v4->submergeRatio = floatDistance / (float)(sinkDistance + floatDistance);
      }
    }
    v7 = 1;
    for ( j = 0; j < num; j = v7++ )
      this->buoyancyAccumulators.data.elems[j]->submergeRatio = flt_4E66E0[j]
                                                              * this->buoyancyAccumulators.data.elems[j]->submergeRatio;
  }
}


// Address: 0x1defc20 | Name: _ZN3RBX9Collision26BuoyancyCornerWedgeContact19updateSubmergeRatioEv
void __fastcall RBX::Collision::BuoyancyCornerWedgeContact::updateSubmergeRatio(
        RBX::Collision::BuoyancyCornerWedgeContact *this)
{
  size_t num; // rax
  unsigned int v2; // ecx
  size_t i; // rdx
  RBX::BuoyancyAccumulator *v4; // rdx
  float floatDistance; // xmm1_4
  float sinkDistance; // xmm2_4
  unsigned int v7; // ecx
  size_t j; // rsi

  num = this->buoyancyAccumulators.num;
  if ( num )
  {
    v2 = 1;
    for ( i = 0; i < num; i = v2++ )
    {
      v4 = this->buoyancyAccumulators.data.elems[i];
      floatDistance = v4->floatDistance;
      if ( floatDistance <= 0.0 )
      {
        v4->submergeRatio = 0.0;
      }
      else
      {
        sinkDistance = v4->sinkDistance;
        if ( sinkDistance <= 0.0 )
          v4->submergeRatio = 1.0;
        else
          v4->submergeRatio = floatDistance / (float)(sinkDistance + floatDistance);
      }
    }
    v7 = 1;
    for ( j = 0; j < num; j = v7++ )
      this->buoyancyAccumulators.data.elems[j]->submergeRatio = flt_4E6BC0[j]
                                                              * this->buoyancyAccumulators.data.elems[j]->submergeRatio;
  }
}


// Address: 0x1df0c10 | Name: _ZN3RBX9Collision17BulletCellContact16getNumCollisionsEv
unsigned int __fastcall RBX::Collision::BulletCellContact::getNumCollisions(RBX::Collision::BulletCellContact *this)
{
  return this->collisionConnectors.num;
}


// Address: 0x1df1c40 | Name: _ZN3RBX9Collision18FeaturePolyContact16getNumCollisionsEv
unsigned int __fastcall RBX::Collision::FeaturePolyContact::getNumCollisions(RBX::Collision::FeaturePolyContact *this)
{
  return this->collisionConnectors.num;
}


// Address: 0x1e02b90 | Name: _ZN3RBX9Collision12FaceFacePair13closestVertexEPKNS_4POLY4FaceERKNS_10FixedArrayIN3G3D7Vector3ELm8EEERPKNS2_6VertexE
float __fastcall RBX::Collision::FaceFacePair::closestVertex(
        RBX::Collision::FaceFacePair *this,
        const RBX::POLY::Face *face,
        const RBX::FixedArray<G3D::Vector3,8> *verticesInObject,
        const RBX::POLY::Vertex **closestVertex)
{
  size_t num; // r9
  float v5; // xmm1_4
  float v6; // xmm2_4
  __m128 v7; // xmm3
  float *p_z; // rdx
  float result; // xmm0_4
  __int64 v10; // r10
  size_t i; // rax
  __m128i v12; // xmm5
  __m128 v13; // xmm6
  __m128 v14; // xmm4
  float v15; // xmm4_4

  num = verticesInObject->num;
  if ( !num )
    return 3.4028235e38;
  v5 = *((float *)face + 8);
  v6 = *((float *)face + 11);
  v7 = (__m128)*(unsigned __int64 *)((char *)face + 36);
  p_z = &verticesInObject->data.elems[0].z;
  result = 3.4028235e38;
  v10 = 0;
  for ( i = 0; i < num; ++i )
  {
    v12 = _mm_loadl_epi64((const __m128i *)(p_z - 2));
    v13 = (__m128)_mm_shuffle_epi32(v12, 229);
    v14 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)p_z, v13, 0), v13, 226), v7);
    v15 = (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                + (float)((float)(*(float *)v12.m128i_i32 * v5) + v14.m128_f32[0]))
        - v6;
    if ( result > v15 )
    {
      *closestVertex = (const RBX::POLY::Vertex *)(**(_QWORD **)(*((_QWORD *)this->primitive[1] + 18) + 40LL)
                                                 + 48 * (v10 >> 32));
      result = v15;
    }
    p_z += 3;
    v10 += 0x100000000LL;
  }
  return result;
}


