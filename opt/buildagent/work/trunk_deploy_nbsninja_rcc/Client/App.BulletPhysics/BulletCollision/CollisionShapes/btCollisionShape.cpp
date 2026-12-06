// Address: 0x1d87350 | Name: btBulletCollisionProbe
void __cdecl btBulletCollisionProbe()
{
  ;
}


// Address: 0x1d87360 | Name: _ZNK16btCollisionShape17getBoundingSphereER9btVector3Rf
void __fastcall btCollisionShape::getBoundingSphere(const btCollisionShape *this, btVector3 *center, btScalar *radius)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  unsigned __int64 v11; // [rsp+8h] [rbp-70h] BYREF
  float v12; // [rsp+10h] [rbp-68h]
  unsigned __int64 v13; // [rsp+18h] [rbp-60h] BYREF
  float v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+28h] [rbp-50h] BYREF
  __int128 v16; // [rsp+2Ch] [rbp-4Ch]
  int v17; // [rsp+3Ch] [rbp-3Ch]
  __int128 v18; // [rsp+40h] [rbp-38h]
  int v19; // [rsp+50h] [rbp-28h]
  __int128 v20; // [rsp+54h] [rbp-24h]
  int v21; // [rsp+64h] [rbp-14h]

  v15 = 1065353216;
  v16 = 0;
  v17 = 1065353216;
  v18 = 0;
  v19 = 1065353216;
  v20 = 0;
  v21 = 0;
  (*((void (__fastcall **)(const btCollisionShape *, int *, unsigned __int64 *, unsigned __int64 *))this->_vptr$btCollisionShape
   + 3))(
    this,
    &v15,
    &v13,
    &v11);
  v4 = (__m128)v11;
  v5 = (__m128)v13;
  v6 = *(float *)_mm_shuffle_epi32((__m128i)v11, 229).m128i_i32
     - *(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32;
  v7 = v12;
  v8 = v14;
  *radius = fsqrt(
              (float)((float)(v12 - v14) * (float)(v12 - v14))
            + (float)((float)(v6 * v6)
                    + (float)((float)(*(float *)&v11 - *(float *)&v13) * (float)(*(float *)&v11 - *(float *)&v13))))
          * 0.5;
  v9 = _mm_mul_ps(_mm_add_ps(v4, v5), *(__m128 *)&stru_3EB1B0.x);
  v10 = 0;
  v10.m128_f32[0] = (float)(v7 + v8) * 0.5;
  *(__m128 *)center = _mm_movelh_ps(v9, v10);
}


// Address: 0x1d87440 | Name: _ZNK16btCollisionShape27getContactBreakingThresholdEf
btScalar __fastcall btCollisionShape::getContactBreakingThreshold(
        const btCollisionShape *this,
        double a2,
        btScalar defaultContactThreshold)
{
  return (*((float (__fastcall **)(const btCollisionShape *, double, btScalar))this->_vptr$btCollisionShape + 5))(
           this,
           a2,
           defaultContactThreshold)
       * *(float *)&a2;
}


// Address: 0x1d87460 | Name: _ZNK16btCollisionShape20getAngularMotionDiscEv
btScalar __fastcall btCollisionShape::getAngularMotionDisc(const btCollisionShape *this)
{
  __m128 v1; // xmm1
  float v3; // [rsp+4h] [rbp-14h] BYREF
  float v4; // [rsp+8h] [rbp-10h] BYREF
  unsigned __int64 v5; // [rsp+Ch] [rbp-Ch]

  (*((void (__fastcall **)(const btCollisionShape *, float *, float *))this->_vptr$btCollisionShape + 4))(
    this,
    &v4,
    &v3);
  v1 = _mm_mul_ps((__m128)v5, (__m128)v5);
  return fsqrt(_mm_shuffle_ps(v1, v1, 229).m128_f32[0] + (float)((float)(v4 * v4) + v1.m128_f32[0])) + v3;
}


// Address: 0x1d874b0 | Name: _ZNK16btCollisionShape21calculateTemporalAabbERK11btTransformRK9btVector3S5_fRS3_S6_
void __fastcall btCollisionShape::calculateTemporalAabb(
        const btCollisionShape *this,
        const btTransform *curTrans,
        const btVector3 *linvel,
        const btVector3 *angvel,
        btScalar timeStep,
        btVector3 *temporalAabbMin,
        btVector3 *temporalAabbMax)
{
  float v12; // eax
  float v13; // ecx
  float v14; // esi
  float v15; // edi
  float v16; // ebp
  __m128i v17; // xmm2
  __m128i v18; // xmm1
  __m128i v19; // xmm0
  btScalar v20; // r13d
  float v21; // xmm0_4
  float v23; // [rsp+4h] [rbp-44h]
  btScalar v24; // [rsp+10h] [rbp-38h]
  btScalar v25; // [rsp+14h] [rbp-34h]

  (*((void (__fastcall **)(const btCollisionShape *, const btTransform *, btVector3 *, btVector3 *))this->_vptr$btCollisionShape
   + 3))(
    this,
    curTrans,
    temporalAabbMin,
    temporalAabbMax);
  v12 = temporalAabbMax->m_floats[0];
  v13 = temporalAabbMax->m_floats[1];
  v14 = temporalAabbMin->m_floats[0];
  v15 = temporalAabbMin->m_floats[1];
  v16 = temporalAabbMin->m_floats[2];
  v17 = (__m128i)LODWORD(linvel->m_floats[0]);
  *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 * timeStep;
  v18 = (__m128i)LODWORD(linvel->m_floats[1]);
  *(float *)v18.m128i_i32 = *(float *)v18.m128i_i32 * timeStep;
  v19 = (__m128i)LODWORD(linvel->m_floats[2]);
  *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 * timeStep;
  if ( *(float *)v17.m128i_i32 <= 0.0 )
  {
    *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 + v14;
    v14 = COERCE_FLOAT(_mm_cvtsi128_si32(v17));
  }
  else
  {
    *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 + v12;
    v12 = COERCE_FLOAT(_mm_cvtsi128_si32(v17));
  }
  if ( *(float *)v18.m128i_i32 <= 0.0 )
  {
    *(float *)v18.m128i_i32 = *(float *)v18.m128i_i32 + v15;
    v15 = COERCE_FLOAT(_mm_cvtsi128_si32(v18));
  }
  else
  {
    *(float *)v18.m128i_i32 = *(float *)v18.m128i_i32 + v13;
    v13 = COERCE_FLOAT(_mm_cvtsi128_si32(v18));
  }
  v25 = v13;
  v24 = v12;
  if ( *(float *)v19.m128i_i32 <= 0.0 )
  {
    *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 + v16;
    v16 = COERCE_FLOAT(_mm_cvtsi128_si32(v19));
    v20 = temporalAabbMax->m_floats[2];
  }
  else
  {
    *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 + temporalAabbMax->m_floats[2];
    v20 = COERCE_FLOAT(_mm_cvtsi128_si32(v19));
  }
  v23 = fsqrt(
          (float)(angvel->m_floats[2] * angvel->m_floats[2])
        + (float)((float)(angvel->m_floats[1] * angvel->m_floats[1]) + (float)(angvel->m_floats[0] * angvel->m_floats[0])));
  v21 = (float)((*((float (__fastcall **)(const btCollisionShape *))this->_vptr$btCollisionShape + 5))(this) * v23)
      * timeStep;
  temporalAabbMin->m_floats[0] = v14;
  temporalAabbMin->m_floats[1] = v15;
  temporalAabbMin->m_floats[2] = v16;
  temporalAabbMin->m_floats[3] = 0.0;
  temporalAabbMax->m_floats[0] = v24;
  temporalAabbMax->m_floats[1] = v25;
  temporalAabbMax->m_floats[2] = v20;
  temporalAabbMax->m_floats[3] = 0.0;
  temporalAabbMin->m_floats[0] = temporalAabbMin->m_floats[0] - v21;
  temporalAabbMin->m_floats[1] = temporalAabbMin->m_floats[1] - v21;
  temporalAabbMin->m_floats[2] = temporalAabbMin->m_floats[2] - v21;
  temporalAabbMax->m_floats[0] = temporalAabbMax->m_floats[0] + v21;
  temporalAabbMax->m_floats[1] = temporalAabbMax->m_floats[1] + v21;
  temporalAabbMax->m_floats[2] = v21 + temporalAabbMax->m_floats[2];
}


// Address: 0x1d87670 | Name: _ZNK16btCollisionShape9serializeEPvP12btSerializer
const char *__fastcall btCollisionShape::serialize(
        const btCollisionShape *this,
        void *dataBuffer,
        btSerializer *serializer)
{
  __int64 v4; // r12
  __int64 v5; // rax

  v4 = (*(__int64 (__fastcall **)(btSerializer *, const btCollisionShape *))(*(_QWORD *)serializer + 80LL))(
         serializer,
         this);
  v5 = (*(__int64 (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 56LL))(serializer, v4);
  *(_QWORD *)dataBuffer = v5;
  if ( v5 )
    (*(void (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 96LL))(serializer, v4);
  *((_DWORD *)dataBuffer + 2) = this->m_shapeType;
  return "btCollisionShapeData";
}


// Address: 0x1d876d0 | Name: _ZNK16btCollisionShape20serializeSingleShapeEP12btSerializer
void __fastcall btCollisionShape::serializeSingleShape(const btCollisionShape *this, btSerializer *serializer)
{
  int v2; // eax
  __int64 v3; // r15
  __int64 v4; // rax

  v2 = (*((__int64 (__fastcall **)(const btCollisionShape *))this->_vptr$btCollisionShape + 14))(this);
  v3 = (*(__int64 (__fastcall **)(btSerializer *, _QWORD, __int64))(*(_QWORD *)serializer + 32LL))(serializer, v2, 1);
  v4 = (*((__int64 (__fastcall **)(const btCollisionShape *, _QWORD, btSerializer *))this->_vptr$btCollisionShape + 15))(
         this,
         *(_QWORD *)(v3 + 8),
         serializer);
  (*(void (__fastcall **)(btSerializer *, __int64, __int64, __int64, const btCollisionShape *))(*(_QWORD *)serializer
                                                                                              + 40LL))(
    serializer,
    v3,
    v4,
    1346455635,
    this);
}


