// Address: 0x1d9c480 | Name: _ZNK22btGImpactCompoundShape21calculateLocalInertiaEfR9btVector3
void __fastcall btGImpactCompoundShape::calculateLocalInertia(
        const btGImpactCompoundShape *this,
        double a2,
        btScalar mass,
        __m128 *inertia)
{
  int v5; // eax
  __int64 v6; // rbp
  __int64 v7; // r12
  btCollisionShape *v8; // rdi
  btTransform *m_data; // rax
  __m128 v10; // xmm6
  __m128 v11; // xmm5
  __m128 v12; // xmm8
  __m128 v13; // xmm1
  float v14; // xmm0_4
  __m128 v15; // xmm3
  __m128 v16; // xmm3
  float v17; // xmm2_4
  __m128 v18; // xmm4
  __m128 v19; // xmm3
  __m128 v20; // xmm6
  __m128 v21; // xmm5
  __m128 v22; // xmm8
  __m128 v23; // xmm3
  __m128 v24; // xmm3
  __m128 v25; // xmm1
  float v26; // [rsp+4h] [rbp-44h]
  float v27; // [rsp+8h] [rbp-40h] BYREF
  float v28; // [rsp+Ch] [rbp-3Ch]
  float v29; // [rsp+10h] [rbp-38h]

  (*((void (__fastcall **)(const btGImpactCompoundShape *, double, btScalar))this->_vptr$btCollisionShape + 29))(
    this,
    a2,
    mass);
  *inertia = 0;
  v5 = (*((__int64 (__fastcall **)(const btGImpactCompoundShape *))this->_vptr$btCollisionShape + 23))(this);
  if ( v5 )
  {
    v26 = *(float *)&a2 / (float)v5;
    v6 = v5;
    v7 = 8LL * v5 - 1;
    do
    {
      v8 = this->m_childShapes.m_data[--v6];
      (*((void (__fastcall **)(btCollisionShape *, float *, float))v8->_vptr$btCollisionShape + 9))(v8, &v27, v26);
      if ( (*((unsigned __int8 (__fastcall **)(const btGImpactCompoundShape *))this->_vptr$btCollisionShape + 24))(this) )
      {
        m_data = this->m_childTransforms.m_data;
        v10 = _mm_unpacklo_ps(
                (__m128)*((unsigned int *)&m_data->m_basis.m_el[-3] + 2 * v7 - 2),
                (__m128)*((unsigned int *)&m_data->m_basis.m_el[-2] + 2 * v7 - 2));
        v11 = _mm_unpacklo_ps(
                (__m128)*((unsigned int *)&m_data->m_basis.m_el[-3] + 2 * v7 - 1),
                (__m128)*((unsigned int *)&m_data->m_basis.m_el[-2] + 2 * v7 - 1));
        v12 = _mm_unpacklo_ps(
                (__m128)LODWORD(m_data->m_basis.m_el[-3].m_floats[2 * v7]),
                (__m128)LODWORD(m_data->m_basis.m_el[-2].m_floats[2 * v7]));
        v13 = _mm_add_ps(
                _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v29), (__m128)LODWORD(v29), 224), v12), v12),
                _mm_add_ps(
                  _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v28), (__m128)LODWORD(v28), 224), v11), v11),
                  _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v27), (__m128)LODWORD(v27), 224), v10), v10)));
        v14 = (float)((float)(v29 * m_data->m_basis.m_el[-1].m_floats[2 * v7])
                    * m_data->m_basis.m_el[-1].m_floats[2 * v7])
            + (float)((float)((float)(v28 * *((float *)&m_data->m_basis.m_el[-1] + 2 * v7 - 1))
                            * *((float *)&m_data->m_basis.m_el[-1] + 2 * v7 - 1))
                    + (float)((float)(v27 * *((float *)&m_data->m_basis.m_el[-1] + 2 * v7 - 2))
                            * *((float *)&m_data->m_basis.m_el[-1] + 2 * v7 - 2)));
        v15 = (__m128)*(unsigned __int64 *)&m_data->m_basis.m_el[0].m_floats[2 * v7 - 2];
        v16 = _mm_mul_ps(v15, v15);
        v17 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0];
        v18 = _mm_shuffle_ps(v16, v16, 225);
        v19 = (__m128)LODWORD(m_data->m_basis.m_el[0].m_floats[2 * v7]);
      }
      else
      {
        if ( !(_BYTE)byte_2AAF088 && __cxa_guard_acquire(&byte_2AAF088) )
        {
          if ( !(_BYTE)byte_2AAF0C0 && __cxa_guard_acquire(&byte_2AAF0C0) )
          {
            LODWORD(xmmword_2AAF090) = 1065353216;
            *(__int128 *)((char *)&xmmword_2AAF090 + 4) = 0;
            DWORD1(xmmword_2AAF0A0) = 1065353216;
            *(__int128 *)((char *)&xmmword_2AAF0A0 + 8) = 0;
            *((_QWORD *)&xmmword_2AAF0B0 + 1) = 1065353216;
            __cxa_guard_release(&byte_2AAF0C0);
          }
          xmmword_2AAF048 = xmmword_2AAF090;
          xmmword_2AAF058 = xmmword_2AAF0A0;
          xmmword_2AAF068 = xmmword_2AAF0B0;
          xmmword_2AAF078 = 0;
          __cxa_guard_release(&byte_2AAF088);
        }
        v20 = _mm_unpacklo_ps((__m128)(unsigned int)xmmword_2AAF048, (__m128)(unsigned int)xmmword_2AAF058);
        v21 = _mm_unpacklo_ps((__m128)DWORD1(xmmword_2AAF048), (__m128)DWORD1(xmmword_2AAF058));
        v22 = _mm_unpacklo_ps((__m128)DWORD2(xmmword_2AAF048), (__m128)DWORD2(xmmword_2AAF058));
        v13 = _mm_add_ps(
                _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v29), (__m128)LODWORD(v29), 224), v22), v22),
                _mm_add_ps(
                  _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v28), (__m128)LODWORD(v28), 224), v21), v21),
                  _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v27), (__m128)LODWORD(v27), 224), v20), v20)));
        v14 = (float)((float)(v29 * *((float *)&xmmword_2AAF068 + 2)) * *((float *)&xmmword_2AAF068 + 2))
            + (float)((float)((float)(v28 * *((float *)&xmmword_2AAF068 + 1)) * *((float *)&xmmword_2AAF068 + 1))
                    + (float)((float)(v27 * *(float *)&xmmword_2AAF068) * *(float *)&xmmword_2AAF068));
        v23 = _mm_mul_ps((__m128)(unsigned __int64)xmmword_2AAF078, (__m128)(unsigned __int64)xmmword_2AAF078);
        v17 = _mm_shuffle_ps(v23, v23, 229).m128_f32[0] + v23.m128_f32[0];
        v18 = _mm_shuffle_ps(v23, v23, 225);
        v19 = (__m128)DWORD2(xmmword_2AAF078);
      }
      v19.m128_f32[0] = v19.m128_f32[0] * v19.m128_f32[0];
      v24 = _mm_mul_ps(_mm_add_ps(_mm_shuffle_ps(v19, v19, 224), v18), v13);
      v25 = 0;
      v25.m128_f32[0] = (float)(v17 * v14) + inertia->m128_f32[2];
      *inertia = _mm_movelh_ps(_mm_add_ps((__m128)inertia->m128_u64[0], v24), v25);
      v7 -= 8;
    }
    while ( v6 );
  }
  (*((void (__fastcall **)(const btGImpactCompoundShape *))this->_vptr$btCollisionShape + 30))(this);
}


// Address: 0x1d9c810 | Name: _ZNK22btGImpactMeshShapePart21calculateLocalInertiaEfR9btVector3
void __fastcall btGImpactMeshShapePart::calculateLocalInertia(
        __m64 *this,
        double a2,
        btScalar mass,
        btVector3 *inertia)
{
  int v6; // eax
  float v7; // xmm7_4
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // esi
  unsigned int v11; // edi
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  __m128 v15; // xmm3
  float v16; // xmm4_4
  float v17; // xmm5_4
  float v18; // xmm3_4
  float v19; // xmm3_4
  float v20; // xmm4_4

  (*(void (__fastcall **)(__m64 *, double, btScalar))(this->m64_u64 + 232))(this, a2, mass);
  *inertia = 0;
  v6 = *((_DWORD *)this + 62);
  if ( v6 )
  {
    v7 = *(float *)&a2 / (float)v6;
    v8 = *((_DWORD *)this + 63);
    v9 = *((_QWORD *)this + 30);
    v10 = *((_DWORD *)this + 64);
    v11 = v10 * (v6 - 1);
    v12 = 0.0;
    v13 = 0.0;
    v14 = 0.0;
    do
    {
      if ( v8 == 1 )
      {
        v15 = _mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(*(this + 27)), *(__m128d *)(v9 + v11)));
        v16 = *((float *)this + 56) * *(double *)(v9 + v11 + 16);
      }
      else
      {
        v15 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 27), (__m128)*(unsigned __int64 *)(v9 + v11));
        v16 = *(float *)(v9 + v11 + 8) * *((float *)this + 56);
      }
      v17 = v15.m128_f32[0] * v15.m128_f32[0];
      v18 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
      v19 = v18 * v18;
      v20 = v16 * v16;
      v14 = v14 + (float)((float)(v19 + v20) * v7);
      v13 = v13 + (float)((float)(v20 + v17) * v7);
      v12 = v12 + (float)((float)(v19 + v17) * v7);
      inertia->m_floats[0] = v14;
      inertia->m_floats[1] = v13;
      inertia->m_floats[2] = v12;
      v11 -= v10;
      --v6;
    }
    while ( v6 );
  }
  (*(void (__fastcall **)(__m64 *))(this->m64_u64 + 240))(this);
}


// Address: 0x1d9c950 | Name: _ZNK18btGImpactMeshShape21calculateLocalInertiaEfR9btVector3
void __fastcall btGImpactMeshShape::calculateLocalInertia(
        const btGImpactMeshShape *this,
        float a2,
        btScalar mass,
        btVector3 *inertia)
{
  __int64 m_size; // rbx
  btGImpactMeshShapePart *v6; // rdi
  float v7; // [rsp+4h] [rbp-34h]
  float v8[12]; // [rsp+8h] [rbp-30h] BYREF

  *inertia = 0;
  m_size = this->m_mesh_parts.m_size;
  if ( this->m_mesh_parts.m_size )
  {
    v7 = a2 / (float)(int)m_size;
    do
    {
      v6 = this->m_mesh_parts.m_data[m_size - 1];
      (*(void (__fastcall **)(btGImpactMeshShapePart *, float *, float))(*(_QWORD *)v6 + 72LL))(v6, v8, v7);
      inertia->m_floats[0] = v8[0] + inertia->m_floats[0];
      inertia->m_floats[1] = v8[1] + inertia->m_floats[1];
      inertia->m_floats[2] = v8[2] + inertia->m_floats[2];
      --m_size;
    }
    while ( m_size );
  }
}


// Address: 0x1d9ca10 | Name: _ZNK18btGImpactMeshShape7rayTestERK9btVector3S2_RN16btCollisionWorld17RayResultCallbackE
void __fastcall btGImpactMeshShape::rayTest(
        const btGImpactMeshShape *this,
        const btVector3 *rayFrom,
        const btVector3 *rayTo,
        btCollisionWorld::RayResultCallback *resultCallback)
{
  ;
}


// Address: 0x1d9ca20 | Name: _ZNK22btGImpactMeshShapePart22processAllTrianglesRayEP18btTriangleCallbackRK9btVector3S4_
void __fastcall btGImpactMeshShapePart::processAllTrianglesRay(
        const btGImpactMeshShapePart *this,
        btTriangleCallback *callback,
        const btVector3 *rayFrom,
        const btVector3 *rayTo)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  __m128 v9; // xmm3
  int *m_data; // r15
  __int64 i; // r12
  unsigned int v12; // ebp
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // [rsp+Ch] [rbp-ACh]
  btAlignedObjectArray<int> collided_results; // [rsp+10h] [rbp-A8h] BYREF
  btVector3 ray_dir; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v18[64]; // [rsp+40h] [rbp-78h] BYREF
  int v19; // [rsp+80h] [rbp-38h]

  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)this + 232LL))(this);
  collided_results.m_ownsMemory = 1;
  collided_results.m_data = 0;
  *(_QWORD *)&collided_results.m_size = 0;
  v6 = rayTo->m_floats[0] - rayFrom->m_floats[0];
  v7 = rayTo->m_floats[1] - rayFrom->m_floats[1];
  v8 = rayTo->m_floats[2] - rayFrom->m_floats[2];
  v9 = 0;
  v9.m128_f32[0] = v8;
  _mm_storel_ps((double *)&ray_dir.m_floats[2], v9);
  v9.m128_f32[0] = fsqrt((float)(v8 * v8) + (float)((float)(v7 * v7) + (float)(v6 * v6)));
  ray_dir.m_floats[0] = v6 * (float)(1.0 / v9.m128_f32[0]);
  ray_dir.m_floats[1] = v7 * (float)(1.0 / v9.m128_f32[0]);
  ray_dir.m_floats[2] = (float)(1.0 / v9.m128_f32[0]) * v8;
  btGImpactQuantizedBvh::rayQuery(
    (const btGImpactQuantizedBvh *)((char *)this + 80),
    &ray_dir,
    rayFrom,
    &collided_results);
  if ( collided_results.m_size )
  {
    v15 = *((_DWORD *)this + 58);
    v19 = 1008981770;
    m_data = collided_results.m_data;
    for ( i = collided_results.m_size - 1LL; i != -1; --i )
    {
      v12 = m_data[i];
      v13 = (*(__int64 (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)this + 176LL))(this);
      (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v13 + 48LL))(v13, v12, v18);
      v14 = (unsigned int)m_data[i];
      (*((void (__fastcall **)(btTriangleCallback *, _BYTE *, _QWORD, __int64))callback->_vptr$btTriangleCallback + 2))(
        callback,
        v18,
        v15,
        v14);
    }
    (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)this + 240LL))(this);
    if ( !m_data )
      return;
  }
  else
  {
    (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)this + 240LL))(this);
    m_data = collided_results.m_data;
    if ( !collided_results.m_data )
      return;
  }
  if ( collided_results.m_ownsMemory )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_data);
  }
  collided_results.m_data = 0;
}


// Address: 0x1d9cc10 | Name: _ZNK22btGImpactMeshShapePart19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_
void __fastcall btGImpactMeshShapePart::processAllTriangles(
        const btGImpactMeshShapePart *this,
        btTriangleCallback *callback,
        const btVector3 *aabbMin,
        const btVector3 *aabbMax)
{
  int *m_data; // r14
  __int64 i; // r12
  unsigned int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // [rsp+Ch] [rbp-BCh]
  btAlignedObjectArray<int> collided_results; // [rsp+10h] [rbp-B8h] BYREF
  btAABB box; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v14[64]; // [rsp+50h] [rbp-78h] BYREF
  int v15; // [rsp+90h] [rbp-38h]

  (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)this + 232LL))(this);
  box.m_min = *aabbMin;
  box.m_max = *aabbMax;
  collided_results.m_ownsMemory = 1;
  collided_results.m_data = 0;
  *(_QWORD *)&collided_results.m_size = 0;
  btGImpactQuantizedBvh::boxQuery((const btGImpactQuantizedBvh *)((char *)this + 80), &box, &collided_results);
  if ( collided_results.m_size )
  {
    v11 = *((_DWORD *)this + 58);
    v15 = 1008981770;
    m_data = collided_results.m_data;
    for ( i = collided_results.m_size - 1LL; i != -1; --i )
    {
      v8 = m_data[i];
      v9 = (*(__int64 (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)this + 176LL))(this);
      (*(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v9 + 48LL))(v9, v8, v14);
      v10 = (unsigned int)m_data[i];
      (*((void (__fastcall **)(btTriangleCallback *, _BYTE *, _QWORD, __int64))callback->_vptr$btTriangleCallback + 2))(
        callback,
        v14,
        v11,
        v10);
    }
    (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)this + 240LL))(this);
    if ( !m_data )
      return;
  }
  else
  {
    (*(void (__fastcall **)(const btGImpactMeshShapePart *))(*(_QWORD *)this + 240LL))(this);
    m_data = collided_results.m_data;
    if ( !collided_results.m_data )
      return;
  }
  if ( collided_results.m_ownsMemory )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_data);
  }
  collided_results.m_data = 0;
}


// Address: 0x1d9cda0 | Name: _ZNK18btGImpactMeshShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S4_
void __fastcall btGImpactMeshShape::processAllTriangles(
        const btGImpactMeshShape *this,
        btTriangleCallback *callback,
        const btVector3 *aabbMin,
        const btVector3 *aabbMax)
{
  __int64 i; // rbx
  btGImpactMeshShapePart *v8; // rdi

  for ( i = this->m_mesh_parts.m_size; i; --i )
  {
    v8 = this->m_mesh_parts.m_data[i - 1];
    (*(void (__fastcall **)(btGImpactMeshShapePart *, btTriangleCallback *, const btVector3 *, const btVector3 *))(*(_QWORD *)v8 + 136LL))(
      v8,
      callback,
      aabbMin,
      aabbMax);
  }
}


// Address: 0x1d9ce00 | Name: _ZNK18btGImpactMeshShape22processAllTrianglesRayEP18btTriangleCallbackRK9btVector3S4_
void __fastcall btGImpactMeshShape::processAllTrianglesRay(
        const btGImpactMeshShape *this,
        btTriangleCallback *callback,
        const btVector3 *rayFrom,
        const btVector3 *rayTo)
{
  __int64 i; // rbx
  btGImpactMeshShapePart *v8; // rdi

  for ( i = this->m_mesh_parts.m_size; i; --i )
  {
    v8 = this->m_mesh_parts.m_data[i - 1];
    (*(void (__fastcall **)(btGImpactMeshShapePart *, btTriangleCallback *, const btVector3 *, const btVector3 *))(*(_QWORD *)v8 + 296LL))(
      v8,
      callback,
      rayFrom,
      rayTo);
  }
}


// Address: 0x1d9ce60 | Name: _ZNK18btGImpactMeshShape9serializeEPvP12btSerializer
const char *__fastcall btGImpactMeshShape::serialize(
        const btGImpactMeshShape *this,
        void *dataBuffer,
        btSerializer *serializer)
{
  __int64 v4; // r12
  __int64 v5; // rax

  v4 = (*(__int64 (__fastcall **)(btSerializer *, const btGImpactMeshShape *))(*(_QWORD *)serializer + 80LL))(
         serializer,
         this);
  v5 = (*(__int64 (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 56LL))(serializer, v4);
  *(_QWORD *)dataBuffer = v5;
  if ( v5 )
    (*(void (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 96LL))(serializer, v4);
  *((_DWORD *)dataBuffer + 2) = this->m_shapeType;
  (*(void (__fastcall **)(btStridingMeshInterface *, char *, btSerializer *))(*(_QWORD *)this->m_meshInterface + 112LL))(
    this->m_meshInterface,
    (char *)dataBuffer + 16,
    serializer);
  *((_DWORD *)dataBuffer + 16) = LODWORD(this->m_collisionMargin);
  *((btVector3 *)dataBuffer + 3) = this->localScaling;
  *((_DWORD *)dataBuffer + 17) = (*((__int64 (__fastcall **)(const btGImpactMeshShape *))this->_vptr$btCollisionShape
                                  + 21))(this);
  return "btGImpactMeshShapeData";
}


