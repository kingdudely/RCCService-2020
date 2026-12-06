// Address: 0x1d71310 | Name: _ZN16btBoxBoxDetector16getClosestPointsERKN36btDiscreteCollisionDetectorInterface17ClosestPointInputERNS0_6ResultEP12btIDebugDrawb
void __fastcall btBoxBoxDetector::getClosestPoints(
        btBoxBoxDetector *this,
        const btDiscreteCollisionDetectorInterface::ClosestPointInput *input,
        btDiscreteCollisionDetectorInterface::Result *output,
        btIDebugDraw *a4,
        bool a5)
{
  const btBoxShape *m_box1; // rbx
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  const btBoxShape *m_box2; // rbx
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  dContactGeom *v12; // [rsp+20h] [rbp-118h]
  int v13; // [rsp+28h] [rbp-110h]
  float v14; // [rsp+3Ch] [rbp-FCh]
  float v15; // [rsp+3Ch] [rbp-FCh]
  __m128 v16; // [rsp+40h] [rbp-F8h]
  __m128 v17; // [rsp+40h] [rbp-F8h]
  __m128 v18; // [rsp+50h] [rbp-E8h]
  __m128 v19; // [rsp+50h] [rbp-E8h]
  __m128 v20; // [rsp+60h] [rbp-D8h]
  __m128 v21; // [rsp+60h] [rbp-D8h]
  int return_code; // [rsp+78h] [rbp-C0h] BYREF
  btScalar depth; // [rsp+7Ch] [rbp-BCh] BYREF
  btScalar v24[12]; // [rsp+80h] [rbp-B8h] BYREF
  btScalar v25[12]; // [rsp+B0h] [rbp-88h] BYREF
  btVector3 side2; // [rsp+E0h] [rbp-58h] BYREF
  btVector3 side1; // [rsp+F0h] [rbp-48h] BYREF
  btVector3 normal; // [rsp+100h] [rbp-38h] BYREF

  v25[0] = input->m_transformA.m_basis.m_el[0].m_floats[0];
  v24[0] = input->m_transformB.m_basis.m_el[0].m_floats[0];
  v25[1] = input->m_transformA.m_basis.m_el[0].m_floats[1];
  v24[1] = input->m_transformB.m_basis.m_el[0].m_floats[1];
  v25[2] = input->m_transformA.m_basis.m_el[0].m_floats[2];
  v24[2] = input->m_transformB.m_basis.m_el[0].m_floats[2];
  v25[4] = input->m_transformA.m_basis.m_el[1].m_floats[0];
  v24[4] = input->m_transformB.m_basis.m_el[1].m_floats[0];
  v25[5] = input->m_transformA.m_basis.m_el[1].m_floats[1];
  v24[5] = input->m_transformB.m_basis.m_el[1].m_floats[1];
  v25[6] = input->m_transformA.m_basis.m_el[1].m_floats[2];
  v24[6] = input->m_transformB.m_basis.m_el[1].m_floats[2];
  v25[8] = input->m_transformA.m_basis.m_el[2].m_floats[0];
  v24[8] = input->m_transformB.m_basis.m_el[2].m_floats[0];
  v25[9] = input->m_transformA.m_basis.m_el[2].m_floats[1];
  v24[9] = input->m_transformB.m_basis.m_el[2].m_floats[1];
  v25[10] = input->m_transformA.m_basis.m_el[2].m_floats[2];
  v24[10] = input->m_transformB.m_basis.m_el[2].m_floats[2];
  m_box1 = this->m_box1;
  v20 = (__m128)*(unsigned __int64 *)m_box1->m_implicitShapeDimensions.m_floats;
  v7 = (__m128)LODWORD(m_box1->m_implicitShapeDimensions.m_floats[2]);
  v14 = m_box1->m_implicitShapeDimensions.m_floats[2];
  *(double *)v7.m128_u64 = (*((double (__fastcall **)(const btBoxShape *, const btDiscreteCollisionDetectorInterface::ClosestPointInput *, btDiscreteCollisionDetectorInterface::Result *, btIDebugDraw *, bool))m_box1->_vptr$btCollisionShape
                            + 13))(
                             m_box1,
                             input,
                             output,
                             a4,
                             a5);
  v18 = v7;
  *(double *)v7.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))m_box1->_vptr$btCollisionShape + 13))(m_box1);
  v16 = v7;
  *(double *)v7.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))m_box1->_vptr$btCollisionShape + 13))(m_box1);
  v8 = _mm_add_ps(_mm_unpacklo_ps(v18, v16), v20);
  v7.m128_f32[0] = (float)(v7.m128_f32[0] + v14) + (float)(v7.m128_f32[0] + v14);
  side1 = (btVector3)_mm_shuffle_ps(_mm_add_ps(v8, v8), _mm_shuffle_ps((__m128)0LL, v7, 1), 36);
  m_box2 = this->m_box2;
  v21 = (__m128)*(unsigned __int64 *)m_box2->m_implicitShapeDimensions.m_floats;
  v10 = (__m128)LODWORD(m_box2->m_implicitShapeDimensions.m_floats[2]);
  v15 = m_box2->m_implicitShapeDimensions.m_floats[2];
  *(double *)v10.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))m_box2->_vptr$btCollisionShape + 13))(m_box2);
  v19 = v10;
  *(double *)v10.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))m_box2->_vptr$btCollisionShape + 13))(m_box2);
  v17 = v10;
  *(double *)v10.m128_u64 = (*((double (__fastcall **)(const btBoxShape *))m_box2->_vptr$btCollisionShape + 13))(m_box2);
  v11 = _mm_add_ps(_mm_unpacklo_ps(v19, v17), v21);
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + v15) + (float)(v10.m128_f32[0] + v15);
  side2 = (btVector3)_mm_shuffle_ps(_mm_add_ps(v11, v11), _mm_shuffle_ps((__m128)0LL, v10, 1), 36);
  dBoxBox2(
    &input->m_transformA.m_origin,
    v25,
    &side1,
    &input->m_transformB.m_origin,
    v24,
    &side2,
    &normal,
    &depth,
    &return_code,
    4,
    v12,
    v13,
    output);
}


// Address: 0x1d71540 | Name: _ZN16btBoxBoxDetectorC2EPK10btBoxShapeS2_
void __fastcall btBoxBoxDetector::btBoxBoxDetector(
        btBoxBoxDetector *this,
        const btBoxShape *box1,
        const btBoxShape *box2)
{
  this->_vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299A8B0;
  this->m_box1 = box1;
  this->m_box2 = box2;
}


// Address: 0x1d71560 | Name: _Z20dLineClosestApproachRK9btVector3S1_S1_S1_PfS2_
void __fastcall dLineClosestApproach(
        const btVector3 *pa,
        const btVector3 *ua,
        const btVector3 *pb,
        const btVector3 *ub,
        btScalar *alpha,
        btScalar *beta)
{
  __m128 v6; // xmm9
  __m128 v7; // xmm0
  float v8; // xmm0_4
  float v9; // xmm4_4
  float v10; // xmm7_4
  float v11; // xmm6_4
  float v12; // xmm2_4
  float v13; // xmm5_4
  float v14; // xmm3_4

  v6 = (__m128)*(unsigned __int64 *)&ub->m_floats[1];
  v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&ua->m_floats[1], v6);
  v8 = _mm_shuffle_ps(v7, v7, 229).m128_f32[0] + (float)((float)(ua->m_floats[0] * ub->m_floats[0]) + v7.m128_f32[0]);
  v9 = 1.0 - (float)(v8 * v8);
  if ( v9 <= 0.000099999997 )
  {
    *alpha = 0.0;
    *beta = 0.0;
  }
  else
  {
    v10 = pb->m_floats[0] - pa->m_floats[0];
    v11 = pb->m_floats[1] - pa->m_floats[1];
    v12 = pb->m_floats[2] - pa->m_floats[2];
    v13 = (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&ua->m_floats[1], 229).m128i_i32 * v12)
        + (float)((float)(v11 * COERCE_FLOAT(*(_QWORD *)&ua->m_floats[1])) + (float)(ua->m_floats[0] * v10));
    v14 = (float)(*(float *)_mm_shuffle_epi32((__m128i)v6, 229).m128i_i32 * v12)
        + (float)((float)(v11 * v6.m128_f32[0]) + (float)(v10 * ub->m_floats[0]));
    *alpha = (float)(v13 - (float)(v14 * v8)) * (float)(1.0 / v9);
    *beta = (float)((float)(v13 * v8) - v14) * (float)(1.0 / v9);
  }
}


// Address: 0x1d71650 | Name: _Z11cullPoints2iPfiiPi
// local variable allocation has failed, the output may be wrong!
void __fastcall cullPoints2(int n, btScalar *p, int m, int i0, int *iret)
{
  __m128 v8; // xmm7
  __m128 v9; // xmm0
  float v10; // xmm1_4
  __int64 v11; // rcx
  __m128 v12; // xmm3
  __m128 v13; // xmm4
  __m128 v14; // xmm5
  __int64 v15; // rax
  __m128 v16; // xmm2
  __m128 v17; // xmm4
  __m128 v18; // xmm3
  float v19; // xmm1_4
  __m128 v20; // xmm7
  char v21; // al
  __int64 v22; // rbx
  __int64 v23; // r15
  float v24; // xmm0_4
  __int64 i; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rsi
  _OWORD *v29; // rdx
  __int64 v30; // rax
  float v31; // xmm10_4
  __int64 v32; // rdx
  int v33; // esi
  char *v34; // rdi
  __m128 v35; // xmm3
  __m128 v36; // xmm7
  float v37; // xmm7_4
  int v38; // ebp
  __int64 v39; // rdi
  float v40; // xmm3_4
  __m128 v41; // xmm2
  __m128 v42; // xmm2
  __m128 v43; // xmm4
  float v44; // xmm4_4
  _QWORD v45[5]; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+28h] [rbp-80h]
  __m128 v47; // [rsp+30h] [rbp-78h]
  _QWORD v48[13]; // [rsp+40h] [rbp-68h]
  __int128 avail; // [rsp+B0h] [rbp+8h]
  __int128 v50; // [rsp+C0h] [rbp+18h]
  __int128 v51; // [rsp+D0h] [rbp+28h]
  __int128 v52; // [rsp+E0h] [rbp+38h]
  __int128 v53; // [rsp+F0h] [rbp+48h]

  if ( n == 1 )
  {
    v8 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)p), 225);
    goto LABEL_15;
  }
  if ( n != 2 )
  {
    if ( n < 2 )
    {
      v9 = 0;
      v10 = 0.0;
    }
    else
    {
      v9 = 0;
      v10 = 0.0;
      v11 = 0;
      do
      {
        v12 = (__m128)LODWORD(p[2 * v11 + 3]);
        v13 = (__m128)LODWORD(p[2 * v11]);
        v14 = (__m128)_mm_loadl_epi64((const __m128i *)&p[2 * v11 + 1]);
        v13.m128_f32[0] = (float)(v13.m128_f32[0] * v12.m128_f32[0])
                        - (float)(*(float *)_mm_shuffle_epi32((__m128i)v14, 229).m128i_i32 * v14.m128_f32[0]);
        v10 = v10 + v13.m128_f32[0];
        v9 = _mm_add_ps(
               v9,
               _mm_mul_ps(
                 _mm_shuffle_ps(v13, v13, 224),
                 _mm_add_ps(_mm_unpacklo_ps(v12, (__m128)LODWORD(p[2 * v11++])), v14)));
      }
      while ( n - 1 != v11 );
    }
    v15 = 2 * n;
    v16 = (__m128)LODWORD(p[v15 - 1]);
    v17 = (__m128)*((unsigned int *)p + 1);
    v18 = (__m128)LODWORD(p[v15 - 2]);
    v18.m128_f32[0] = (float)(v18.m128_f32[0] * v17.m128_f32[0]) - (float)(*p * v16.m128_f32[0]);
    v19 = v10 + v18.m128_f32[0];
    if ( fabs(v19) <= 0.00000011920929 )
    {
      v20 = (__m128)0x5D5E0B6Bu;
      if ( n <= 0 )
        goto LABEL_12;
    }
    else
    {
      v20 = (__m128)0x3F800000u;
      v20.m128_f32[0] = 1.0 / (float)(v19 * 3.0);
      if ( n <= 0 )
      {
LABEL_12:
        v21 = 0;
        goto LABEL_30;
      }
    }
    v8 = _mm_mul_ps(
           _mm_shuffle_ps(v20, v20, 224),
           _mm_add_ps(
             v9,
             _mm_mul_ps(
               _mm_shuffle_ps(v18, v18, 224),
               _mm_add_ps(
                 _mm_unpacklo_ps(v16, (__m128)*(unsigned int *)p),
                 _mm_unpacklo_ps(v17, (__m128)LODWORD(p[v15 - 2]))))));
    goto LABEL_15;
  }
  v8 = _mm_mul_ps(
         _mm_add_ps(
           _mm_unpacklo_ps((__m128)*((unsigned int *)p + 3), (__m128)*(unsigned int *)p),
           (__m128)*(unsigned __int64 *)(p + 1)),
         *(__m128 *)&stru_3EB1B0.x);
LABEL_15:
  v46 = *(_QWORD *)&n;
  v22 = (unsigned int)n;
  v47 = _mm_shuffle_ps(v8, v8, 229);
  v23 = 0;
  *(__m128 *)v48 = v8;
  do
  {
    v24 = atan2f(p[2 * v23 + 1] - v8.m128_f32[0], p[2 * v23] - v47.m128_f32[0]);
    v8.m128_i32[0] = v48[0];
    *((float *)&v48[2] + v23++) = v24;
  }
  while ( n != v23 );
  n = v46;
  if ( (unsigned int)v46 >= 8 )
  {
    i = (unsigned int)v22 & 0xFFFFFFF8;
    v26 = ((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 7;
    if ( (unsigned __int64)(i - 8) >= 0x38 )
    {
      v28 = v26 - (((unsigned __int64)(i - 8) >> 3) + 1);
      v27 = 0;
      do
      {
        *(_OWORD *)&v45[v27] = xmmword_3EA800;
        *(_OWORD *)&v45[v27 + 2] = xmmword_3EA800;
        *(_OWORD *)&v45[v27 + 4] = xmmword_3EA800;
        *(__m128 *)((char *)&v47 + 2 * v27) = (__m128)xmmword_3EA800;
        *(_OWORD *)&v48[v27] = xmmword_3EA800;
        *(_OWORD *)&v48[v27 + 2] = xmmword_3EA800;
        *(_OWORD *)&v48[v27 + 4] = xmmword_3EA800;
        *(_OWORD *)&v48[v27 + 6] = xmmword_3EA800;
        *(_OWORD *)&v48[v27 + 8] = xmmword_3EA800;
        *(_OWORD *)&v48[v27 + 10] = xmmword_3EA800;
        *(_OWORD *)&v48[v27 + 12] = xmmword_3EA800;
        *(__int128 *)((char *)&avail + 2 * v27) = xmmword_3EA800;
        *(__int128 *)((char *)&v50 + 2 * v27) = xmmword_3EA800;
        *(__int128 *)((char *)&v51 + 2 * v27) = xmmword_3EA800;
        *(__int128 *)((char *)&v52 + 2 * v27) = xmmword_3EA800;
        *(__int128 *)((char *)&v53 + 2 * v27) = xmmword_3EA800;
        v27 += 32;
        v28 += 8;
      }
      while ( v28 );
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 7) == 0 )
      {
LABEL_27:
        v21 = 1;
        if ( i == v22 )
          goto LABEL_30;
        goto LABEL_28;
      }
    }
    else
    {
      v27 = 0;
      if ( (((unsigned __int8)((unsigned __int64)(i - 8) >> 3) + 1) & 7) == 0 )
        goto LABEL_27;
    }
    v29 = &v45[v27 + 2];
    v30 = -v26;
    do
    {
      *(v29 - 1) = xmmword_3EA800;
      *v29 = xmmword_3EA800;
      v29 += 2;
      ++v30;
    }
    while ( v30 );
    goto LABEL_27;
  }
  for ( i = 0; i != v22; ++i )
LABEL_28:
    *((_DWORD *)v45 + i) = 1;
  v21 = 1;
LABEL_30:
  *((_DWORD *)v45 + i0) = 0;
  *iret = i0;
  if ( m >= 2 )
  {
    v31 = *((float *)&v48[2] + i0);
    v32 = (unsigned int)n;
    v33 = 1;
    do
    {
      iret[1] = i0;
      ++iret;
      v34 = (char *)v45 + 4 * i0;
      if ( v21 )
      {
        v35 = 0;
        v35.m128_f32[0] = (float)((float)v33 * (float)(6.2831855 / (float)m)) + v31;
        v36 = _mm_cmplt_ss((__m128)0x40490FDBu, v35);
        LODWORD(v37) = _mm_andnot_ps(v36, v35).m128_u32[0]
                     | COERCE_UNSIGNED_INT(v35.m128_f32[0] + -6.2831855) & v36.m128_i32[0];
        v38 = i0;
        v39 = 0;
        v40 = 1000000000.0;
        do
        {
          if ( *((_DWORD *)v45 + v39) )
          {
            v41 = (__m128)*((unsigned int *)&v48[2] + v39);
            v41.m128_f32[0] = v41.m128_f32[0] - v37;
            v42 = _mm_and_ps(v41, (__m128)xmmword_3E5B40);
            v43 = _mm_cmplt_ss((__m128)0x40490FDBu, v42);
            LODWORD(v44) = _mm_andnot_ps(v43, v42).m128_u32[0]
                         | COERCE_UNSIGNED_INT(6.2831855 - v42.m128_f32[0]) & v43.m128_i32[0];
            if ( v40 > v44 )
            {
              *iret = v39;
              v38 = v39;
              v40 = v44;
            }
          }
          ++v39;
        }
        while ( v32 != v39 );
        v34 = (char *)v45 + 4 * v38;
      }
      *(_DWORD *)v34 = 0;
      ++v33;
    }
    while ( v33 != m );
  }
}


// Address: 0x1d71a30 | Name: _Z8dBoxBox2RK9btVector3PKfS1_S1_S3_S1_RS_PfPiiP12dContactGeomiRN36btDiscreteCollisionDetectorInterface6ResultE
__int64 __fastcall dBoxBox2(
        const btVector3 *p1,
        const btScalar *R1,
        const btVector3 *side1,
        const btVector3 *p2,
        const btScalar *R2,
        const btVector3 *side2,
        btVector3 *normal,
        btScalar *depth,
        int *return_code,
        int maxc,
        dContactGeom *a11,
        int a12,
        btDiscreteCollisionDetectorInterface::Result *output)
{
  __m128 v13; // xmm9
  __m128 v14; // xmm14
  __m128 v15; // xmm8
  __m128 v16; // xmm4
  __m128 v17; // xmm2
  __m128 v18; // xmm15
  float v19; // xmm0_4
  __m128 v20; // xmm15
  __m128 v21; // xmm12
  __m128 v22; // xmm6
  __m128 v23; // xmm13
  __m128 v24; // xmm11
  __m128 v25; // xmm0
  __m128 v26; // xmm5
  __m128 v27; // xmm2
  __m128 v28; // xmm8
  __m128 v29; // xmm7
  unsigned int v30; // ebx
  const btVector3 *v31; // r15
  __m128 v32; // xmm8
  __m128i si128; // xmm1
  __m128 v34; // xmm14
  __m128 v35; // xmm4
  __m128 v36; // xmm13
  __m128 v37; // xmm10
  __m128 v38; // xmm2
  __m128i v39; // xmm4
  __m128 v40; // xmm2
  __m128 v41; // xmm11
  __m128 v42; // xmm3
  __m128 v43; // xmm12
  _BOOL4 v44; // eax
  int v45; // r14d
  const btScalar *v46; // rdx
  __m128 v47; // xmm1
  __m128 v48; // xmm6
  __m128 v49; // xmm5
  __m128 v50; // xmm2
  __m128 v51; // xmm1
  __m128 v52; // xmm0
  float v53; // xmm14_4
  __m128 v54; // xmm0
  __m128 v55; // xmm2
  __m128 v56; // xmm1
  __m128 v57; // xmm2
  __m128 v58; // xmm1
  __m128 v59; // xmm12
  float v60; // xmm3_4
  __m128 v61; // xmm12
  __m128 v62; // xmm2
  __m128 v63; // xmm1
  __m128 v64; // xmm0
  __m128 v65; // xmm3
  __m128 v66; // xmm0
  __m128 v67; // xmm6
  __m128 v68; // xmm2
  __m128 v69; // xmm15
  __m128 v70; // xmm0
  __m128 v71; // xmm11
  float v72; // xmm6_4
  float v73; // xmm14_4
  __m128 v74; // xmm8
  __m128 v75; // xmm1
  float v76; // xmm5_4
  __m128 v77; // xmm15
  __m128 v78; // xmm13
  __m128 v79; // xmm1
  __m128 v80; // xmm2
  __m128 v81; // xmm7
  __m128 v82; // xmm3
  __m128 v83; // xmm15
  float v84; // xmm8_4
  float v85; // xmm8_4
  float v86; // xmm12_4
  __m128 v87; // xmm15
  float v88; // xmm1_4
  __m128 v89; // xmm5
  float v90; // xmm11_4
  __m128 v91; // xmm4
  __m128 v92; // xmm10
  __m128 v93; // xmm2
  __m128 v94; // xmm1
  float v95; // xmm4_4
  __m128 v96; // xmm6
  float v97; // xmm3_4
  __m128 v98; // xmm0
  __m128 v99; // xmm6
  __m128 v100; // xmm7
  __m128 v101; // xmm2
  __m128 v102; // xmm1
  float v103; // xmm3_4
  __m128 v104; // xmm6
  __m128 v105; // xmm7
  __m128 v106; // xmm2
  float v107; // xmm3_4
  __m128 v108; // xmm7
  __m128 v109; // xmm15
  float v110; // xmm9_4
  float v111; // xmm1_4
  __m128 v112; // xmm6
  __m128 v113; // xmm0
  __m128 v114; // xmm6
  __m128 v115; // xmm7
  __m128 v116; // xmm2
  float v117; // xmm13_4
  __m128 v118; // xmm12
  float v119; // xmm8_4
  float v120; // xmm1_4
  __m128 v121; // xmm4
  __m128 v122; // xmm6
  __m128 v123; // xmm4
  __m128 v124; // xmm2
  float v125; // xmm3_4
  __m128 v126; // xmm0
  __m128 v127; // xmm1
  __m128 v128; // xmm2
  __m128 v129; // xmm0
  float v130; // xmm1_4
  __m128 v131; // xmm4
  __m128 v132; // xmm1
  float v133; // xmm3_4
  __m128 v134; // xmm0
  float v135; // xmm1_4
  __m128 v136; // xmm2
  btScalar v137; // edi
  unsigned int v138; // ebp
  unsigned int v139; // edx
  __m128i v140; // xmm0
  __m128i v141; // xmm1
  __m128i v142; // xmm3
  __m128i v143; // xmm5
  float v144; // xmm6_4
  float v145; // xmm3_4
  __m128 v146; // xmm4
  __m128i v147; // xmm2
  float v148; // xmm10_4
  float v149; // xmm13_4
  float v150; // xmm12_4
  float v151; // xmm2_4
  float v152; // xmm7_4
  __m128 v153; // xmm0
  __m128 v154; // xmm6
  float v155; // xmm1_4
  float v156; // xmm2_4
  float v157; // xmm5_4
  float v158; // xmm8_4
  __m128 v159; // xmm3
  __m128 v160; // xmm7
  float v161; // xmm9_4
  float v162; // xmm5_4
  float v163; // xmm1_4
  float v164; // xmm2_4
  __m128 v165; // xmm4
  float v166; // xmm8_4
  __m128 v167; // xmm5
  __m128 v168; // xmm2
  float v169; // xmm1_4
  __m128 v170; // xmm6
  float v171; // xmm8_4
  __m128 v172; // xmm12
  __m128 v173; // xmm4
  float v174; // xmm7_4
  float v175; // xmm3_4
  float v176; // xmm4_4
  __int64 v177; // rdx
  float v178; // xmm12_4
  float v179; // xmm11_4
  __int64 v180; // rax
  float v181; // xmm15_4
  float v182; // xmm10_4
  float v183; // xmm13_4
  float v184; // xmm6_4
  float v185; // xmm5_4
  __m128 v186; // xmm1
  float *v187; // r9
  const btVector3 *v188; // rax
  __m128i v189; // xmm0
  __m128 v190; // xmm0
  __m128 v191; // xmm2
  float v192; // xmm0_4
  __m128i v193; // xmm2
  float v194; // xmm1_4
  __int64 v195; // rdi
  _BOOL4 v196; // ebp
  bool v197; // dl
  bool v198; // cc
  __m128 v199; // xmm2
  __m128 v200; // xmm0
  float v201; // xmm1_4
  __m128 v202; // xmm6
  __m128 v203; // xmm5
  int v204; // eax
  __int64 v205; // rcx
  __int64 v206; // rdx
  __m128 v207; // xmm10
  __m128 v208; // xmm9
  __m128 v209; // xmm8
  __m128 v210; // xmm12
  __m128 v211; // xmm1
  __m128 v212; // xmm7
  __m128 v213; // xmm4
  __m128 v214; // xmm3
  __m128 v215; // xmm2
  __m128 v216; // xmm5
  __m128 v217; // xmm6
  __m128 v218; // xmm0
  __m128 v219; // xmm13
  __m128 v220; // xmm2
  __m128 v221; // xmm3
  __m128 v222; // xmm0
  __m128 v223; // xmm0
  __m128 v224; // xmm1
  __m128 v225; // xmm1
  __m128 v226; // xmm1
  __int64 *p_src; // r8
  __m128 v228; // xmm2
  __m128 v229; // xmm2
  __m128 v230; // xmm2
  __m128 v231; // xmm0
  __m128 v232; // xmm0
  __m128 v233; // xmm0
  int v234; // r12d
  __int64 v235; // r11
  unsigned __int64 v236; // rdx
  unsigned __int64 v237; // r10
  float v238; // xmm0_4
  _QWORD *v239; // rdi
  int v240; // ebp
  __int64 *v241; // rbx
  unsigned __int64 v242; // rax
  float v243; // xmm1_4
  float v244; // xmm2_4
  float *v245; // rsi
  _QWORD *v246; // rdi
  __int64 *v247; // rbx
  float v248; // xmm1_4
  float *v249; // rsi
  float v250; // xmm2_4
  float v251; // esi
  __int64 *v252; // rcx
  __m128 v253; // xmm0
  __m128 v254; // xmm0
  __m128 v255; // xmm9
  float v256; // xmm8_4
  float v257; // xmm11_4
  float v258; // xmm10_4
  __m128 v259; // xmm14
  float v260; // xmm12_4
  float v261; // xmm13_4
  float v262; // xmm15_4
  float v263; // xmm7_4
  float v264; // xmm0_4
  __int64 v265; // rax
  __int64 v266; // rcx
  int v267; // r12d
  __m128 v268; // xmm2
  __m128 v269; // xmm1
  __m128 v270; // xmm3
  __m128 v271; // xmm1
  float v272; // xmm6_4
  __int64 v273; // rdx
  __m128 v274; // xmm3
  int v275; // eax
  int v276; // ecx
  float v277; // xmm0_4
  __int64 v278; // rax
  __int64 v279; // rdx
  __int64 v280; // r13
  __int64 v281; // rbp
  float v282; // xmm1_4
  __m128 v283; // xmm2
  __int64 v284; // xmm0_8
  float v285; // xmm2_4
  __m128 v286; // xmm3
  float v287; // xmm2_4
  __m128 v288; // xmm1
  float v289; // xmm1_4
  float v290; // xmm2_4
  float v291; // xmm1_4
  int v292; // edi
  float v293; // xmm2_4
  float v294; // xmm1_4
  int v295; // ebp
  float v296; // xmm1_4
  float v297; // xmm0_4
  __int64 v298; // rax
  float v299; // xmm1_4
  unsigned __int64 i; // r13
  __int64 v301; // rax
  __m128 v302; // xmm1
  __m128 v303; // xmm2
  __m128 v304; // xmm2
  double v305; // xmm0_8
  btDiscreteCollisionDetectorInterface::Result *v306; // rdi
  int (**v307)(void); // rax
  __m128 *v308; // rdx
  __m128 v309; // xmm3
  float v310; // xmm4_4
  __m128 v311; // xmm5
  __m128 v312; // xmm0
  float v314; // [rsp+8h] [rbp-3A0h]
  __int64 *p_dest; // [rsp+8h] [rbp-3A0h]
  __m128 v316; // [rsp+10h] [rbp-398h] BYREF
  float v317; // [rsp+2Ch] [rbp-37Ch]
  __m128 v318; // [rsp+30h] [rbp-378h] BYREF
  __m128 v319; // [rsp+40h] [rbp-368h]
  __m128 v320; // [rsp+50h] [rbp-358h]
  __m128 v321; // [rsp+60h] [rbp-348h]
  _DWORD v322[2]; // [rsp+78h] [rbp-330h]
  __m128 v323; // [rsp+80h] [rbp-328h]
  __m128 v324; // [rsp+90h] [rbp-318h] BYREF
  __m128 v325; // [rsp+A0h] [rbp-308h]
  __m128 v326; // [rsp+B0h] [rbp-2F8h]
  __m128 v327; // [rsp+C0h] [rbp-2E8h]
  __m128 v328; // [rsp+D0h] [rbp-2D8h] BYREF
  __m128 v329; // [rsp+E0h] [rbp-2C8h]
  __m128 v330; // [rsp+F0h] [rbp-2B8h]
  __m128 v331; // [rsp+100h] [rbp-2A8h]
  __m128 v332; // [rsp+110h] [rbp-298h]
  float v333; // [rsp+128h] [rbp-280h] BYREF
  float v334; // [rsp+12Ch] [rbp-27Ch]
  float v335; // [rsp+130h] [rbp-278h]
  float v336; // [rsp+134h] [rbp-274h] BYREF
  float v337; // [rsp+138h] [rbp-270h]
  __int32 v338; // [rsp+13Ch] [rbp-26Ch]
  __m128 v339; // [rsp+140h] [rbp-268h]
  __m128 v340; // [rsp+150h] [rbp-258h]
  __m128 v341; // [rsp+160h] [rbp-248h] BYREF
  float v342; // [rsp+170h] [rbp-238h]
  float v343; // [rsp+174h] [rbp-234h]
  float v344; // [rsp+178h] [rbp-230h]
  __m128 v345; // [rsp+180h] [rbp-228h]
  __m128i v346; // [rsp+190h] [rbp-218h]
  __m128 v347; // [rsp+1A0h] [rbp-208h]
  _DWORD v348[8]; // [rsp+1B0h] [rbp-1F8h]
  __int64 dest; // [rsp+1D0h] [rbp-1D8h] BYREF
  float v350; // [rsp+1D8h] [rbp-1D0h]
  __m128 v351; // [rsp+210h] [rbp-198h]
  __m128 v352; // [rsp+220h] [rbp-188h]
  __m128 v353; // [rsp+230h] [rbp-178h]
  __m128 v354; // [rsp+240h] [rbp-168h]
  int v355; // [rsp+250h] [rbp-158h] BYREF
  float v356; // [rsp+254h] [rbp-154h]
  float v357; // [rsp+258h] [rbp-150h]
  __int64 src; // [rsp+270h] [rbp-138h] BYREF
  float v359[22]; // [rsp+278h] [rbp-130h]
  __m128 v360; // [rsp+2D0h] [rbp-D8h]
  float v361[4]; // [rsp+2E0h] [rbp-C8h]
  __m128 v362; // [rsp+2F0h] [rbp-B8h]
  __m128 v363; // [rsp+300h] [rbp-A8h] BYREF
  _OWORD v364[2]; // [rsp+310h] [rbp-98h] BYREF
  __m128 v365; // [rsp+330h] [rbp-78h]
  __m128 v366; // [rsp+340h] [rbp-68h]
  __m128 v367; // [rsp+350h] [rbp-58h]
  __m128 v368; // [rsp+368h] [rbp-40h] BYREF

  v13 = (__m128)LODWORD(p2->m_floats[0]);
  v13.m128_f32[0] = v13.m128_f32[0] - p1->m_floats[0];
  v14 = _mm_sub_ps((__m128)*(unsigned __int64 *)&p2->m_floats[1], (__m128)*(unsigned __int64 *)&p1->m_floats[1]);
  v15 = (__m128)*(unsigned int *)R1;
  v16 = (__m128)*((unsigned int *)R1 + 4);
  v17 = (__m128)*((unsigned int *)R1 + 8);
  v18 = _mm_mul_ps(_mm_unpacklo_ps(v16, v17), v14);
  v19 = (float)(v13.m128_f32[0] * v15.m128_f32[0]) + v18.m128_f32[0];
  v20 = _mm_shuffle_ps(v18, v18, 229);
  v20.m128_f32[0] = v20.m128_f32[0] + v19;
  v328 = (__m128)*(unsigned __int64 *)(R1 + 1);
  v21 = (__m128)*(unsigned __int64 *)(R1 + 5);
  v319 = (__m128)*(unsigned __int64 *)(R1 + 9);
  v336 = side1->m_floats[0] * 0.5;
  v329 = _mm_mul_ps((__m128)*(unsigned __int64 *)&side1->m_floats[1], *(__m128 *)&stru_3EB1B0.x);
  v337 = v329.m128_f32[0];
  v327 = _mm_shuffle_ps(v329, v329, 229);
  v338 = v327.m128_i32[0];
  v333 = 0.5 * side2->m_floats[0];
  v22 = _mm_mul_ps((__m128)*(unsigned __int64 *)&side2->m_floats[1], *(__m128 *)&stru_3EB1B0.x);
  v314 = v22.m128_f32[0];
  v334 = v22.m128_f32[0];
  v332 = _mm_shuffle_ps(v22, v22, 229);
  v335 = v332.m128_f32[0];
  v23 = (__m128)*(unsigned int *)R2;
  v24 = (__m128)*((unsigned int *)R2 + 4);
  v25 = v17;
  v321 = (__m128)*((unsigned int *)R2 + 8);
  v25.m128_f32[0] = (float)(v17.m128_f32[0] * v321.m128_f32[0])
                  + (float)((float)(v16.m128_f32[0] * v24.m128_f32[0]) + (float)(v15.m128_f32[0] * v23.m128_f32[0]));
  v367 = v15;
  v324 = (__m128)*(unsigned __int64 *)(R2 + 1);
  v316 = (__m128)*(unsigned __int64 *)(R2 + 5);
  v26 = (__m128)*(unsigned __int64 *)(R2 + 9);
  v347 = _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v26),
           _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v316), _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v324)));
  v27 = _mm_and_ps(v347, (__m128)xmmword_3E5B40);
  v318.m128_f32[0] = v333;
  v330 = _mm_and_ps(v25, (__m128)xmmword_3E5B40);
  v340.m128_f32[0] = v336;
  v326 = v22;
  v28 = _mm_mul_ps(v22, v27);
  v331 = v20;
  v29 = _mm_and_ps(v20, (__m128)xmmword_3E5B40);
  v29.m128_f32[0] = v29.m128_f32[0]
                  - (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0]
                          + (float)((float)((float)(v333 * v330.m128_f32[0]) + v336) + v28.m128_f32[0]));
  v30 = 0;
  if ( v29.m128_f32[0] > 0.0 )
    return v30;
  v31 = p1;
  v352 = v25;
  v339 = v27;
  v32 = _mm_shuffle_ps(v14, v14, 229);
  v345 = v13;
  v323 = v14;
  v320 = _mm_add_ps(
           _mm_mul_ps(v32, v319),
           _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v21), _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v328)));
  si128 = _mm_load_si128((const __m128i *)&v324);
  v34 = (__m128)_mm_shuffle_epi32(si128, 229);
  v360 = v23;
  v35 = _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), (__m128)_mm_shuffle_epi32((__m128i)v328, 225));
  v36 = v24;
  v37 = v321;
  v38 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v321, v321, 224), (__m128)_mm_shuffle_epi32((__m128i)v319, 225)),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), (__m128)_mm_shuffle_epi32((__m128i)v21, 225)), v35));
  v39 = _mm_load_si128((const __m128i *)&v316);
  v346 = _mm_shuffle_epi32(v39, 229);
  v325 = v38;
  v40 = _mm_and_ps(v38, (__m128)xmmword_3E5B40);
  v354 = _mm_add_ps(
           _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v26, 224), v319),
           _mm_add_ps(
             _mm_mul_ps((__m128)_mm_shuffle_epi32(v39, 224), v21),
             _mm_mul_ps((__m128)_mm_shuffle_epi32(si128, 224), v328)));
  v41 = _mm_and_ps(v354, (__m128)xmmword_3E5B40);
  v353 = _mm_add_ps(
           _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v26, 229), v319),
           _mm_add_ps(_mm_mul_ps(v21, (__m128)v346), _mm_mul_ps(v328, v34)));
  v319 = _mm_and_ps(v353, (__m128)xmmword_3E5B40);
  v42 = (__m128)0xFF7FFFFF;
  v30 = 0;
  v43 = v26;
  if ( v29.m128_f32[0] <= -3.4028235e38 )
  {
    v44 = 0;
    v45 = 0;
    v46 = 0;
  }
  else
  {
    v44 = v331.m128_f32[0] < 0.0;
    v45 = 1;
    v42 = v29;
    v46 = R1;
  }
  v47 = _mm_and_ps((__m128)xmmword_3E5B40, v320);
  v321 = v40;
  v47.m128_f32[0] = v47.m128_f32[0]
                  - (float)((float)(v332.m128_f32[0] * v319.m128_f32[0])
                          + (float)((float)(v22.m128_f32[0] * v41.m128_f32[0])
                                  + (float)((float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] * v318.m128_f32[0])
                                          + v329.m128_f32[0])));
  if ( v47.m128_f32[0] > 0.0 )
    return v30;
  v351 = v34;
  v48 = _mm_shuffle_ps(v326, v326, 225);
  if ( v47.m128_f32[0] > v42.m128_f32[0] )
  {
    v46 = R1 + 1;
    v44 = v320.m128_f32[0] < 0.0;
    v45 = 2;
    v42 = v47;
  }
  v49 = v42;
  v326 = _mm_shuffle_ps(v320, v320, 229);
  v51 = _mm_and_ps((__m128)xmmword_3E5B40, v326);
  v50 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v41, v319, 17), v319, 226), v48);
  v51.m128_f32[0] = v51.m128_f32[0]
                  - (float)((float)(_mm_shuffle_ps(v50, v50, 229).m128_f32[0]
                                  + (float)((float)(v318.m128_f32[0] * v321.m128_f32[0]) + v327.m128_f32[0]))
                          + v50.m128_f32[0]);
  if ( v51.m128_f32[0] > 0.0 )
    return v30;
  if ( v51.m128_f32[0] > v42.m128_f32[0] )
  {
    v46 = R1 + 2;
    v44 = v326.m128_f32[0] < 0.0;
    v45 = 3;
    v49 = v51;
  }
  v52 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v37, v36, 0), v36, 226), v323);
  v53 = (float)(v360.m128_f32[0] * v345.m128_f32[0]) + v52.m128_f32[0];
  v54 = _mm_shuffle_ps(v52, v52, 229);
  v54.m128_f32[0] = v54.m128_f32[0] + v53;
  v56 = _mm_and_ps((__m128)xmmword_3E5B40, v54);
  v55 = _mm_mul_ps(_mm_shuffle_ps(v329, v329, 225), v321);
  v56.m128_f32[0] = v56.m128_f32[0]
                  - (float)((float)((float)(_mm_shuffle_ps(v55, v55, 229).m128_f32[0]
                                          + (float)(v340.m128_f32[0] * v330.m128_f32[0]))
                                  + v55.m128_f32[0])
                          + v318.m128_f32[0]);
  if ( v56.m128_f32[0] > 0.0 )
    return v30;
  if ( v56.m128_f32[0] > v49.m128_f32[0] )
  {
    v44 = v54.m128_f32[0] < 0.0;
    v45 = 4;
    v49 = v56;
    v46 = R2;
  }
  v32.m128_f32[0] = (float)(v32.m128_f32[0] * v43.m128_f32[0])
                  + (float)((float)(v316.m128_f32[0] * v323.m128_f32[0]) + (float)(v324.m128_f32[0] * v345.m128_f32[0]));
  v58 = _mm_and_ps((__m128)xmmword_3E5B40, v32);
  v57 = _mm_mul_ps(v329, v41);
  v58.m128_f32[0] = v58.m128_f32[0]
                  - (float)((float)(_mm_shuffle_ps(v57, v57, 229).m128_f32[0]
                                  + (float)((float)(v340.m128_f32[0] * v339.m128_f32[0]) + v57.m128_f32[0]))
                          + v314);
  if ( v58.m128_f32[0] > 0.0 )
    return v30;
  if ( v58.m128_f32[0] > v49.m128_f32[0] )
  {
    v46 = R2 + 1;
    v44 = v32.m128_f32[0] < 0.0;
    v45 = 5;
    v49 = v58;
  }
  v59 = _mm_mul_ps(v323, _mm_shuffle_ps(_mm_shuffle_ps(v43, (__m128)v346, 1), (__m128)v346, 226));
  v60 = (float)(v345.m128_f32[0] * v351.m128_f32[0]) + v59.m128_f32[0];
  v61 = _mm_shuffle_ps(v59, v59, 229);
  v61.m128_f32[0] = v61.m128_f32[0] + v60;
  v63 = _mm_and_ps((__m128)xmmword_3E5B40, v61);
  v62 = _mm_mul_ps(v329, v319);
  v63.m128_f32[0] = v63.m128_f32[0]
                  - (float)((float)(_mm_shuffle_ps(v62, v62, 229).m128_f32[0]
                                  + (float)((float)(_mm_shuffle_ps(v339, v339, 229).m128_f32[0] * v340.m128_f32[0])
                                          + v62.m128_f32[0]))
                          + v332.m128_f32[0]);
  if ( v63.m128_f32[0] > 0.0 )
    return v30;
  if ( v63.m128_f32[0] > v49.m128_f32[0] )
  {
    v46 = R2 + 2;
    v44 = v61.m128_f32[0] < 0.0;
    v45 = 6;
    v49 = v63;
  }
  v316 = v49;
  v64 = _mm_mul_ps(v320, v325);
  v65 = _mm_shuffle_ps(v64, v64, 229);
  v65.m128_f32[0] = v65.m128_f32[0] - v64.m128_f32[0];
  v68 = _mm_and_ps((__m128)xmmword_3E5B40, v65);
  v321 = _mm_add_ps(v321, (__m128)xmmword_3E8CF0);
  v66 = _mm_mul_ps(v329, v321);
  v339 = _mm_add_ps(v339, (__m128)xmmword_3E8CF0);
  v67 = _mm_mul_ps(v48, v339);
  v68.m128_f32[0] = v68.m128_f32[0]
                  - (float)((float)(_mm_shuffle_ps(v67, v67, 229).m128_f32[0]
                                  + (float)(_mm_shuffle_ps(v66, v66, 229).m128_f32[0] + v66.m128_f32[0]))
                          + v67.m128_f32[0]);
  if ( v68.m128_f32[0] > 0.00000011920929 )
    return v30;
  v69 = v41;
  v71 = _mm_shuffle_ps(v41, v41, 229);
  v70 = v330;
  v70.m128_f32[0] = v330.m128_f32[0] + 0.0000099999997;
  v330 = v70;
  v69.m128_f32[0] = v69.m128_f32[0] + 0.0000099999997;
  v324 = v69;
  v71.m128_f32[0] = v71.m128_f32[0] + 0.0000099999997;
  v72 = 0.0;
  v73 = (float)(v325.m128_f32[0] * v325.m128_f32[0]) + 0.0;
  v74 = _mm_shuffle_ps(v325, v325, 229);
  v75 = v74;
  v75.m128_f32[0] = v74.m128_f32[0] * v74.m128_f32[0];
  v76 = fsqrt((float)(v74.m128_f32[0] * v74.m128_f32[0]) + v73);
  v360 = v75;
  if ( v76 <= 0.00000011920929 )
  {
    v77 = 0;
    v78 = 0;
  }
  else
  {
    v68.m128_f32[0] = v68.m128_f32[0] / v76;
    v77 = 0;
    v78 = 0;
    if ( (float)(1.05 * v68.m128_f32[0]) > v316.m128_f32[0] )
    {
      v77 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v325);
      v72 = 0.0 / v76;
      v77.m128_f32[0] = v77.m128_f32[0] / v76;
      v78 = v74;
      v78.m128_f32[0] = v74.m128_f32[0] / v76;
      v44 = v65.m128_f32[0] < 0.0;
      v45 = 7;
      v46 = 0;
      v316 = v68;
    }
  }
  v80 = v326;
  v79 = _mm_shuffle_ps(v354, v354, 229);
  v80.m128_f32[0] = (float)(v326.m128_f32[0] * v354.m128_f32[0]) - (float)(v320.m128_f32[0] * v79.m128_f32[0]);
  v81 = _mm_shuffle_ps(v339, v339, 229);
  v82 = _mm_and_ps((__m128)xmmword_3E5B40, v80);
  v82.m128_f32[0] = v82.m128_f32[0]
                  - (float)((float)(v332.m128_f32[0] * v330.m128_f32[0])
                          + (float)((float)(v318.m128_f32[0] * v81.m128_f32[0])
                                  + (float)((float)(v327.m128_f32[0] * v324.m128_f32[0])
                                          + (float)(v329.m128_f32[0] * v71.m128_f32[0]))));
  if ( v82.m128_f32[0] > 0.00000011920929 )
    return v30;
  v351 = v74;
  v323 = v77;
  v346 = (__m128i)v71;
  v83 = v319;
  v84 = _mm_shuffle_ps(v319, v319, 229).m128_f32[0];
  v83.m128_f32[0] = v319.m128_f32[0] + 0.0000099999997;
  v319 = v83;
  v85 = v84 + 0.0000099999997;
  v345 = v79;
  v86 = (float)(v79.m128_f32[0] * v79.m128_f32[0]) + 0.0;
  v87 = v354;
  v88 = fsqrt((float)(v354.m128_f32[0] * v354.m128_f32[0]) + v86);
  if ( v88 <= 0.00000011920929 )
  {
    v89 = v353;
    v90 = v72;
  }
  else
  {
    v82.m128_f32[0] = v82.m128_f32[0] / v88;
    v89 = v353;
    v90 = v72;
    if ( (float)(1.05 * v82.m128_f32[0]) > v316.m128_f32[0] )
    {
      v91 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v345);
      v90 = 0.0 / v88;
      v91.m128_f32[0] = v91.m128_f32[0] / v88;
      v323 = v91;
      v78 = v354;
      v78.m128_f32[0] = v354.m128_f32[0] / v88;
      v44 = v80.m128_f32[0] < 0.0;
      v45 = 8;
      v46 = 0;
      v316 = v82;
    }
  }
  v93 = v326;
  v92 = _mm_shuffle_ps(v89, v89, 229);
  v93.m128_f32[0] = (float)(v326.m128_f32[0] * v89.m128_f32[0]) - (float)(v320.m128_f32[0] * v92.m128_f32[0]);
  v94 = _mm_and_ps((__m128)xmmword_3E5B40, v93);
  v94.m128_f32[0] = v94.m128_f32[0]
                  - (float)((float)(v314 * v330.m128_f32[0])
                          + (float)((float)(v318.m128_f32[0] * v339.m128_f32[0])
                                  + (float)((float)(v327.m128_f32[0] * v319.m128_f32[0])
                                          + (float)(v329.m128_f32[0] * v85))));
  if ( v94.m128_f32[0] > 0.00000011920929 )
    return v30;
  v95 = (float)(v92.m128_f32[0] * v92.m128_f32[0]) + 0.0;
  v96 = v89;
  v96.m128_f32[0] = v89.m128_f32[0] * v89.m128_f32[0];
  v97 = fsqrt((float)(v89.m128_f32[0] * v89.m128_f32[0]) + v95);
  if ( v97 > 0.00000011920929 )
  {
    v94.m128_f32[0] = v94.m128_f32[0] / v97;
    if ( (float)(1.05 * v94.m128_f32[0]) > v316.m128_f32[0] )
    {
      v98 = v96;
      v99 = v81;
      v100 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v92);
      v90 = 0.0 / v97;
      v100.m128_f32[0] = v100.m128_f32[0] / v97;
      v323 = v100;
      v81 = v99;
      v96 = v98;
      v78 = v89;
      v78.m128_f32[0] = v89.m128_f32[0] / v97;
      v44 = v93.m128_f32[0] < 0.0;
      v45 = 9;
      v46 = 0;
      v316 = v94;
    }
  }
  v101 = v331;
  v101.m128_f32[0] = (float)(v331.m128_f32[0] * v325.m128_f32[0]) - (float)(v326.m128_f32[0] * v352.m128_f32[0]);
  v102 = _mm_and_ps((__m128)xmmword_3E5B40, v101);
  v102.m128_f32[0] = v102.m128_f32[0]
                   - (float)((float)(v332.m128_f32[0] * v324.m128_f32[0])
                           + (float)((float)(v314 * v319.m128_f32[0])
                                   + (float)((float)(v327.m128_f32[0] * v330.m128_f32[0])
                                           + (float)(v340.m128_f32[0] * v321.m128_f32[0]))));
  if ( v102.m128_f32[0] > 0.00000011920929 )
    return v30;
  v366 = v96;
  v362 = v81;
  v103 = fsqrt(v73 + (float)(v352.m128_f32[0] * v352.m128_f32[0]));
  if ( v103 <= 0.00000011920929 )
  {
    v104 = v347;
  }
  else
  {
    v102.m128_f32[0] = v102.m128_f32[0] / v103;
    v104 = v347;
    if ( (float)(1.05 * v102.m128_f32[0]) > v316.m128_f32[0] )
    {
      v78 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v352);
      v105 = 0;
      v105.m128_f32[0] = 0.0 / v103;
      v323 = v105;
      v78.m128_f32[0] = v78.m128_f32[0] / v103;
      v44 = v101.m128_f32[0] < 0.0;
      v45 = 10;
      v46 = 0;
      v90 = v325.m128_f32[0] / v103;
      v316 = v102;
    }
  }
  v325 = v78;
  v106 = v331;
  v106.m128_f32[0] = (float)(v331.m128_f32[0] * v345.m128_f32[0]) - (float)(v326.m128_f32[0] * v104.m128_f32[0]);
  v107 = _mm_shuffle_ps(v321, v321, 229).m128_f32[0];
  v108 = _mm_and_ps((__m128)xmmword_3E5B40, v106);
  v108.m128_f32[0] = v108.m128_f32[0]
                   - (float)((float)(v332.m128_f32[0] * v107)
                           + (float)((float)(v318.m128_f32[0] * v319.m128_f32[0])
                                   + (float)((float)(v327.m128_f32[0] * v339.m128_f32[0])
                                           + (float)(v340.m128_f32[0] * *(float *)v346.m128i_i32))));
  if ( v108.m128_f32[0] > 0.00000011920929 )
    return v30;
  v87.m128_f32[0] = v354.m128_f32[0] * v354.m128_f32[0];
  v365 = v87;
  v317 = v90;
  v109 = v104;
  v110 = v104.m128_f32[0] * v104.m128_f32[0];
  v111 = fsqrt(v86 + (float)(v104.m128_f32[0] * v104.m128_f32[0]));
  if ( v111 > 0.00000011920929 )
  {
    v108.m128_f32[0] = v108.m128_f32[0] / v111;
    if ( (float)(1.05 * v108.m128_f32[0]) > v316.m128_f32[0] )
    {
      v112 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v104);
      v113 = 0;
      v113.m128_f32[0] = 0.0 / v111;
      v323 = v113;
      v112.m128_f32[0] = v112.m128_f32[0] / v111;
      v325 = v112;
      v44 = v106.m128_f32[0] < 0.0;
      v45 = 11;
      v46 = 0;
      v317 = v345.m128_f32[0] / v111;
      v316 = v108;
    }
  }
  v115 = v331;
  v114 = _mm_shuffle_ps(v347, v347, 229);
  v115.m128_f32[0] = (float)(v331.m128_f32[0] * v92.m128_f32[0]) - (float)(v326.m128_f32[0] * v114.m128_f32[0]);
  v116 = _mm_and_ps((__m128)xmmword_3E5B40, v115);
  v116.m128_f32[0] = v116.m128_f32[0]
                   - (float)((float)(v314 * v107)
                           + (float)((float)(v318.m128_f32[0] * v324.m128_f32[0])
                                   + (float)((float)(v327.m128_f32[0] * v362.m128_f32[0])
                                           + (float)(v340.m128_f32[0] * v85))));
  if ( v116.m128_f32[0] > 0.00000011920929 )
    return v30;
  v117 = v85;
  v118 = v114;
  v119 = v114.m128_f32[0] * v114.m128_f32[0];
  v120 = fsqrt(v95 + (float)(v114.m128_f32[0] * v114.m128_f32[0]));
  if ( v120 > 0.00000011920929 )
  {
    v116.m128_f32[0] = v116.m128_f32[0] / v120;
    if ( (float)(1.05 * v116.m128_f32[0]) > v316.m128_f32[0] )
    {
      v121 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v114);
      v122 = 0;
      v122.m128_f32[0] = 0.0 / v120;
      v323 = v122;
      v121.m128_f32[0] = v121.m128_f32[0] / v120;
      v325 = v121;
      v44 = v115.m128_f32[0] < 0.0;
      v45 = 12;
      v46 = 0;
      v317 = v92.m128_f32[0] / v120;
      v316 = v116;
    }
  }
  v123 = v320;
  v123.m128_f32[0] = (float)(v320.m128_f32[0] * v352.m128_f32[0]) - (float)(v331.m128_f32[0] * v351.m128_f32[0]);
  v124 = _mm_and_ps((__m128)xmmword_3E5B40, v123);
  v124.m128_f32[0] = v124.m128_f32[0]
                   - (float)((float)(v332.m128_f32[0] * *(float *)v346.m128i_i32)
                           + (float)((float)(v314 * v117)
                                   + (float)((float)(v330.m128_f32[0] * v329.m128_f32[0])
                                           + (float)(v107 * v340.m128_f32[0]))));
  if ( v124.m128_f32[0] > 0.00000011920929 )
    return v30;
  v125 = fsqrt((float)(v360.m128_f32[0] + (float)(v352.m128_f32[0] * v352.m128_f32[0])) + 0.0);
  if ( v125 > 0.00000011920929 )
  {
    v124.m128_f32[0] = v124.m128_f32[0] / v125;
    if ( (float)(1.05 * v124.m128_f32[0]) > v316.m128_f32[0] )
    {
      v126 = v352;
      v126.m128_f32[0] = v352.m128_f32[0] / v125;
      v127 = 0;
      v127.m128_f32[0] = 0.0 / v125;
      v325 = v127;
      v44 = v123.m128_f32[0] < 0.0;
      v45 = 13;
      v46 = 0;
      v317 = (float)-v351.m128_f32[0] / v125;
      v323 = v126;
      v316 = v124;
    }
  }
  v128 = v320;
  v128.m128_f32[0] = (float)(v320.m128_f32[0] * v109.m128_f32[0]) - (float)(v331.m128_f32[0] * v354.m128_f32[0]);
  v129 = _mm_and_ps((__m128)xmmword_3E5B40, v128);
  v129.m128_f32[0] = v129.m128_f32[0]
                   - (float)((float)(v332.m128_f32[0] * v321.m128_f32[0])
                           + (float)((float)(v117 * v318.m128_f32[0])
                                   + (float)((float)(v339.m128_f32[0] * v329.m128_f32[0])
                                           + (float)(v324.m128_f32[0] * v340.m128_f32[0]))));
  if ( v129.m128_f32[0] > 0.00000011920929 )
    return v30;
  v130 = fsqrt((float)(v365.m128_f32[0] + v110) + 0.0);
  if ( v130 > 0.00000011920929 )
  {
    v129.m128_f32[0] = v129.m128_f32[0] / v130;
    if ( (float)(1.05 * v129.m128_f32[0]) > v316.m128_f32[0] )
    {
      v109.m128_f32[0] = v109.m128_f32[0] / v130;
      v131 = 0;
      v131.m128_f32[0] = 0.0 / v130;
      v325 = v131;
      v44 = v128.m128_f32[0] < 0.0;
      v45 = 14;
      v46 = 0;
      v317 = (float)-v354.m128_f32[0] / v130;
      v323 = v109;
      v316 = v129;
    }
  }
  v132 = v320;
  v132.m128_f32[0] = (float)(v320.m128_f32[0] * v118.m128_f32[0]) - (float)(v331.m128_f32[0] * v353.m128_f32[0]);
  v133 = v132.m128_f32[0];
  v134 = _mm_and_ps((__m128)xmmword_3E5B40, v132);
  v134.m128_f32[0] = v134.m128_f32[0]
                   - (float)((float)(v321.m128_f32[0] * v314)
                           + (float)((float)(*(float *)v346.m128i_i32 * v318.m128_f32[0])
                                   + (float)((float)(v362.m128_f32[0] * v329.m128_f32[0])
                                           + (float)(v340.m128_f32[0] * v319.m128_f32[0]))));
  if ( v134.m128_f32[0] > 0.00000011920929 )
    return v30;
  v135 = fsqrt((float)(v366.m128_f32[0] + v119) + 0.0);
  if ( v135 > 0.00000011920929 )
  {
    v134.m128_f32[0] = v134.m128_f32[0] / v135;
    if ( (float)(1.05 * v134.m128_f32[0]) > v316.m128_f32[0] )
    {
      v118.m128_f32[0] = v118.m128_f32[0] / v135;
      v136 = 0;
      v136.m128_f32[0] = 0.0 / v135;
      v325 = v136;
      v44 = v133 < 0.0;
      v45 = 15;
      v317 = (float)-v353.m128_f32[0] / v135;
      v323 = v118;
      v316 = v134;
LABEL_62:
      v143 = _mm_load_si128((const __m128i *)&v328);
      v140 = _mm_shuffle_epi32(v143, 229);
      v144 = v317;
      v145 = v323.m128_f32[0];
      v146 = v325;
      *(float *)v140.m128i_i32 = (float)(*(float *)v140.m128i_i32 * v325.m128_f32[0])
                               + (float)((float)(*(float *)v143.m128i_i32 * v323.m128_f32[0])
                                       + (float)(v367.m128_f32[0] * v317));
      LODWORD(normal->m_floats[0]) = v140.m128i_i32[0];
      v141 = (__m128i)*((unsigned int *)R1 + 6);
      *(float *)v141.m128i_i32 = (float)(*(float *)v141.m128i_i32 * v146.m128_f32[0])
                               + (float)((float)(R1[5] * v145) + (float)(R1[4] * v144));
      LODWORD(normal->m_floats[1]) = v141.m128i_i32[0];
      v146.m128_f32[0] = (float)(v146.m128_f32[0] * R1[10]) + (float)((float)(v145 * R1[9]) + (float)(v144 * R1[8]));
      v142 = (__m128i)v146;
      LODWORD(normal->m_floats[2]) = v146.m128_i32[0];
      goto LABEL_63;
    }
  }
  if ( !v45 )
    return v30;
  if ( !v46 )
    goto LABEL_62;
  v137 = *v46;
  normal->m_floats[0] = *v46;
  v138 = *((_DWORD *)v46 + 4);
  LODWORD(normal->m_floats[1]) = v138;
  v139 = *((_DWORD *)v46 + 8);
  LODWORD(normal->m_floats[2]) = v139;
  v140 = _mm_cvtsi32_si128(LODWORD(v137));
  v141 = _mm_cvtsi32_si128(v138);
  v142 = _mm_cvtsi32_si128(v139);
LABEL_63:
  if ( v44 )
  {
    v147 = _mm_load_si128((const __m128i *)&stru_3E4970);
    LODWORD(normal->m_floats[0]) = _mm_cvtsi128_si32(_mm_xor_si128(v140, v147));
    LODWORD(normal->m_floats[1]) = _mm_cvtsi128_si32(_mm_xor_si128(v141, v147));
    LODWORD(normal->m_floats[2]) = _mm_cvtsi128_si32(_mm_xor_si128(v142, v147));
  }
  *depth = -v316.m128_f32[0];
  if ( v45 >= 7 )
  {
    v359[0] = v31->m_floats[2];
    src = *(_QWORD *)v31->m_floats;
    v148 = normal->m_floats[0];
    v149 = normal->m_floats[1];
    v150 = normal->m_floats[2];
    v151 = R1[4];
    v152 = R1[8];
    v153.m128_f32[0] = (float)(v150 * v152) + (float)((float)(v149 * v151) + (float)(normal->m_floats[0] * *R1));
    v154 = _mm_cmplt_ss((__m128)0LL, v153);
    v154.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v154, (__m128)0xBF800000).m128_u32[0] | v154.m128_i32[0] & 0x3F800000)
                     * v336;
    v153.m128_f32[0] = R1[1];
    v155 = (float)(*R1 * v154.m128_f32[0]) + *(float *)&src;
    v156 = (float)(v151 * v154.m128_f32[0]) + *((float *)&src + 1);
    v154.m128_f32[0] = (float)(v154.m128_f32[0] * v152) + v359[0];
    v157 = R1[5];
    v158 = R1[9];
    v159.m128_f32[0] = (float)(v150 * v158)
                     + (float)((float)(v149 * v157) + (float)(normal->m_floats[0] * v153.m128_f32[0]));
    v160 = _mm_cmplt_ss((__m128)0LL, v159);
    v160.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v160, (__m128)0xBF800000).m128_u32[0] | v160.m128_i32[0] & 0x3F800000)
                     * v337;
    v161 = 0.0;
    v153.m128_f32[0] = (float)(v153.m128_f32[0] * v160.m128_f32[0]) + v155;
    v162 = (float)(v157 * v160.m128_f32[0]) + v156;
    v160.m128_f32[0] = (float)(v160.m128_f32[0] * v158) + v154.m128_f32[0];
    v163 = R1[2];
    v159.m128_f32[0] = R1[6];
    v164 = R1[10];
    v154.m128_f32[0] = (float)(v150 * v164)
                     + (float)((float)(v149 * v159.m128_f32[0]) + (float)(normal->m_floats[0] * v163));
    v165 = _mm_cmplt_ss((__m128)0LL, v154);
    v165.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v165, (__m128)0xBF800000).m128_u32[0] | v165.m128_i32[0] & 0x3F800000)
                     * v327.m128_f32[0];
    *(float *)&src = (float)(v163 * v165.m128_f32[0]) + v153.m128_f32[0];
    *((float *)&src + 1) = (float)(v159.m128_f32[0] * v165.m128_f32[0]) + v162;
    v359[0] = (float)(v165.m128_f32[0] * v164) + v160.m128_f32[0];
    v350 = p2->m_floats[2];
    dest = *(_QWORD *)p2->m_floats;
    v166 = R2[1];
    v160.m128_f32[0] = R2[4];
    v165.m128_f32[0] = R2[8];
    v167.m128_f32[0] = (float)(v150 * v165.m128_f32[0])
                     + (float)((float)(v149 * v160.m128_f32[0]) + (float)(v148 * *R2));
    v168 = _mm_cmplt_ss((__m128)0LL, v167);
    v168.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v168, (__m128)0x3F800000u).m128_u32[0] | v168.m128_i32[0] & 0xBF800000)
                     * v318.m128_f32[0];
    v169 = (float)(*R2 * v168.m128_f32[0]) + *(float *)&dest;
    v160.m128_f32[0] = (float)(v160.m128_f32[0] * v168.m128_f32[0]) + *((float *)&dest + 1);
    v168.m128_f32[0] = (float)(v168.m128_f32[0] * v165.m128_f32[0]) + v350;
    v167.m128_f32[0] = R2[5];
    v159.m128_f32[0] = R2[9];
    v153.m128_f32[0] = (float)(v150 * v159.m128_f32[0])
                     + (float)((float)(v149 * v167.m128_f32[0]) + (float)(v148 * v166));
    v170 = _mm_cmplt_ss((__m128)0LL, v153);
    v170.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v170, (__m128)0x3F800000u).m128_u32[0] | v170.m128_i32[0] & 0xBF800000)
                     * v334;
    v171 = (float)(v166 * v170.m128_f32[0]) + v169;
    v167.m128_f32[0] = (float)(v167.m128_f32[0] * v170.m128_f32[0]) + v160.m128_f32[0];
    v170.m128_f32[0] = v170.m128_f32[0] * v159.m128_f32[0];
    v160.m128_f32[0] = R2[2];
    v159.m128_f32[0] = R2[6];
    v153.m128_f32[0] = R2[10];
    v172.m128_f32[0] = (float)(v150 * v153.m128_f32[0])
                     + (float)((float)(v149 * v159.m128_f32[0]) + (float)(v148 * v160.m128_f32[0]));
    v173 = _mm_cmplt_ss((__m128)0LL, v172);
    v173.m128_f32[0] = COERCE_FLOAT(_mm_andnot_ps(v173, (__m128)0x3F800000u).m128_u32[0] | v173.m128_i32[0] & 0xBF800000)
                     * v335;
    v174 = (float)(v160.m128_f32[0] * v173.m128_f32[0]) + v171;
    *(float *)&dest = v174;
    v175 = (float)(v159.m128_f32[0] * v173.m128_f32[0]) + v167.m128_f32[0];
    *((float *)&dest + 1) = v175;
    v176 = (float)(v173.m128_f32[0] * v153.m128_f32[0]) + (float)(v170.m128_f32[0] + v168.m128_f32[0]);
    v350 = v176;
    v177 = (v45 - 7) / 3;
    v178 = R1[v177];
    v179 = R1[v177 + 4];
    v180 = (v45 - 7) % 3;
    v181 = R2[v180];
    v182 = R2[v180 + 4];
    v183 = R2[v180 + 8];
    v318.m128_f32[0] = R1[v177 + 8];
    v184 = (float)(v318.m128_f32[0] * v183) + (float)((float)(v179 * v182) + (float)(v178 * v181));
    v185 = 1.0 - (float)(v184 * v184);
    if ( v185 > 0.000099999997 )
      v161 = (float)((float)((float)((float)((float)(v176 - v359[0]) * v318.m128_f32[0])
                                   + (float)((float)((float)(v175 - *((float *)&src + 1)) * v179)
                                           + (float)((float)(v174 - *(float *)&src) * v178)))
                           * v184)
                   - (float)((float)((float)(v176 - v359[0]) * v183)
                           + (float)((float)((float)(v175 - *((float *)&src + 1)) * v182)
                                   + (float)((float)(v174 - *(float *)&src) * v181))))
           * (float)(1.0 / v185);
    *(float *)&dest = v174 + (float)(v181 * v161);
    *((float *)&dest + 1) = v175 + (float)(v182 * v161);
    v350 = v176 + (float)(v183 * v161);
    v186 = 0;
    v186.m128_f32[0] = -normal->m_floats[2];
    v364[0] = _mm_movelh_ps(_mm_xor_ps((__m128)*(unsigned __int64 *)normal->m_floats, *(__m128 *)&stru_3E4970.x), v186);
    (*((void (__fastcall **)(btDiscreteCollisionDetectorInterface::Result *, _OWORD *, __int64 *, double))output->_vptr$Result
     + 4))(
      output,
      v364,
      &dest,
      *(double *)v316.m128_u64);
    *return_code = v45;
    return 1;
  }
  v318 = (__m128)LODWORD(normal->m_floats[0]);
  if ( v45 > 3 )
  {
    v320.m128_u64[0] = (unsigned __int64)&v333;
    v187 = &v336;
    v188 = p2;
    v189 = _mm_load_si128((const __m128i *)&stru_3E4970);
    v318 = (__m128)_mm_xor_si128(_mm_load_si128((const __m128i *)&v318), v189);
    v324 = (__m128)_mm_xor_si128(_mm_loadl_epi64((const __m128i *)&normal->m_floats[1]), v189);
    p2 = v31;
    v31 = v188;
    v328.m128_u64[0] = (unsigned __int64)R1;
    R1 = R2;
  }
  else
  {
    v187 = &v333;
    v320.m128_u64[0] = (unsigned __int64)&v336;
    v324 = (__m128)_mm_loadl_epi64((const __m128i *)&normal->m_floats[1]);
    v328.m128_u64[0] = (unsigned __int64)R2;
  }
  v190 = _mm_mul_ps(
           _mm_unpacklo_ps(
             (__m128)*(unsigned int *)(v328.m128_u64[0] + 16),
             (__m128)*(unsigned int *)(v328.m128_u64[0] + 32)),
           v324);
  v361[0] = _mm_shuffle_ps(v190, v190, 229).m128_f32[0]
          + (float)((float)(*(float *)v328.m128_u64[0] * v318.m128_f32[0]) + v190.m128_f32[0]);
  v191 = _mm_add_ps(
           _mm_mul_ps((__m128)*(unsigned __int64 *)(v328.m128_u64[0] + 36), _mm_shuffle_ps(v324, v324, 229)),
           _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v324, v324, 224), (__m128)*(unsigned __int64 *)(v328.m128_u64[0] + 20)),
             _mm_mul_ps((__m128)*(unsigned __int64 *)(v328.m128_u64[0] + 4), _mm_shuffle_ps(v318, v318, 224))));
  v361[1] = v191.m128_f32[0];
  LODWORD(v361[2]) = _mm_shuffle_ps(v191, v191, 229).m128_u32[0];
  v192 = fabs(v361[0]);
  v193 = (__m128i)_mm_and_ps(v191, (__m128)xmmword_3E5B40);
  v194 = *(float *)_mm_shuffle_epi32(v193, 229).m128i_i32;
  v195 = 2 * (unsigned int)(v192 <= v194);
  v196 = *(float *)v193.m128i_i32 > v194;
  if ( *(float *)v193.m128i_i32 > v192 )
    v195 = (unsigned int)(2 - v196);
  else
    LOBYTE(v196) = v192 > v194;
  v197 = *(float *)v193.m128i_i32 <= v192 && v192 > v194;
  v198 = v361[v195] >= 0.0;
  v319.m128_u64[0] = v196;
  v199 = (__m128)LODWORD(v187[v195]);
  v200 = (__m128)LODWORD(p2->m_floats[0]);
  v200.m128_f32[0] = v200.m128_f32[0] - v31->m_floats[0];
  v201 = *(float *)(v328.m128_u64[0] + 4 * v195) * v199.m128_f32[0];
  if ( v198 )
  {
    v200.m128_f32[0] = v200.m128_f32[0] - v201;
    v342 = v200.m128_f32[0];
    v202 = (__m128)LODWORD(p2->m_floats[1]);
    v202.m128_f32[0] = (float)(v202.m128_f32[0] - v31->m_floats[1])
                     - (float)(*(float *)(v328.m128_u64[0] + 4LL * (unsigned int)(v195 + 4)) * v199.m128_f32[0]);
    v343 = v202.m128_f32[0];
    v203 = (__m128)LODWORD(p2->m_floats[2]);
    v203.m128_f32[0] = (float)(v203.m128_f32[0] - v31->m_floats[2])
                     - (float)(v199.m128_f32[0] * *(float *)(v328.m128_u64[0] + 4LL * ((unsigned int)v195 | 8)));
  }
  else
  {
    v200.m128_f32[0] = v200.m128_f32[0] + v201;
    v342 = v200.m128_f32[0];
    v202 = (__m128)*(unsigned int *)(v328.m128_u64[0] + 4LL * (unsigned int)(v195 + 4));
    v202.m128_f32[0] = (float)(v202.m128_f32[0] * v199.m128_f32[0]) + (float)(p2->m_floats[1] - v31->m_floats[1]);
    v343 = v202.m128_f32[0];
    v199.m128_f32[0] = (float)(v199.m128_f32[0] * *(float *)(v328.m128_u64[0] + 4LL * ((unsigned int)v195 | 8)))
                     + (float)(p2->m_floats[2] - v31->m_floats[2]);
    v203 = v199;
  }
  v321.m128_u64[0] = v197;
  v319.m128_u64[0] = (unsigned int)(v319.m128_i32[0] + 1);
  v344 = v203.m128_f32[0];
  v204 = v45 + 3 * (v45 < 4);
  v327.m128_i32[0] = v204 - 4;
  if ( v204 == 4 )
  {
    v205 = 2;
    v206 = 1;
  }
  else
  {
    if ( v327.m128_i32[0] == 1 )
      v205 = 2;
    else
      v205 = 1;
    v206 = 0;
  }
  v207 = (__m128)LODWORD(R1[v206]);
  v208 = (__m128)LODWORD(R1[v206 + 4]);
  v209 = (__m128)LODWORD(R1[v206 + 8]);
  v210 = (__m128)LODWORD(R1[v205]);
  v211 = (__m128)LODWORD(R1[v205 + 4]);
  v212 = _mm_unpacklo_ps(v207, v210);
  v213 = _mm_unpacklo_ps(v208, v211);
  v214 = (__m128)LODWORD(R1[v205 + 8]);
  v215 = _mm_unpacklo_ps(v209, v214);
  v216 = _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(v203, v203, 224), v215),
           _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v202, v202, 224), v213),
             _mm_mul_ps(_mm_shuffle_ps(v200, v200, 224), v212)));
  v217 = _mm_unpacklo_ps(
           (__m128)*(unsigned int *)(v328.m128_u64[0] + 4LL * v319.m128_u32[0]),
           (__m128)*(unsigned int *)(v328.m128_u64[0] + 4LL * v321.m128_u32[0]));
  v218 = _mm_unpacklo_ps(
           (__m128)*(unsigned int *)(v328.m128_u64[0] + 4LL * v319.m128_u32[0] + 16),
           (__m128)*(unsigned int *)(v328.m128_u64[0] + 4LL * v321.m128_u32[0] + 16));
  v219 = _mm_unpacklo_ps(
           (__m128)*(unsigned int *)(v328.m128_u64[0] + 4LL * v319.m128_u32[0] + 32),
           (__m128)*(unsigned int *)(v328.m128_u64[0] + 4LL * v321.m128_u32[0] + 32));
  v220 = _mm_add_ps(_mm_mul_ps(v215, v219), _mm_add_ps(_mm_mul_ps(v213, v218), _mm_mul_ps(v212, v217)));
  v340 = _mm_shuffle_ps(v220, v220, 229);
  v221 = _mm_add_ps(
           _mm_mul_ps(_mm_unpacklo_ps(v214, v209), v219),
           _mm_add_ps(_mm_mul_ps(_mm_unpacklo_ps(v211, v208), v218), _mm_mul_ps(_mm_unpacklo_ps(v210, v207), v217)));
  v347 = _mm_shuffle_ps(v221, v221, 229);
  v326.m128_u64[0] = v321.m128_u32[0];
  v222 = (__m128)LODWORD(v187[v321.m128_u32[0]]);
  v223 = _mm_mul_ps(_mm_shuffle_ps(v222, v222, 224), _mm_shuffle_ps(_mm_shuffle_ps(v220, v221, 17), v221, 226));
  v330.m128_u64[0] = v319.m128_u32[0];
  v224 = (__m128)LODWORD(v187[v319.m128_u32[0]]);
  v316 = v220;
  v331 = v221;
  v225 = _mm_mul_ps(_mm_shuffle_ps(v224, v224, 224), _mm_unpacklo_ps(v220, v221));
  v226 = _mm_movelh_ps(v225, v225);
  p_src = (__int64 *)v364;
  v228 = _mm_sub_ps(v216, v223);
  v229 = _mm_movelh_ps(v228, v228);
  v221.m128_u64[0] = _mm_sub_ps(v229, v226).m128_u64[0];
  v230 = _mm_add_ps(v229, v226);
  v230.m128_u64[0] = v221.m128_u64[0];
  v364[0] = v230;
  v332 = v216;
  v231 = _mm_add_ps(v223, v216);
  v232 = _mm_movelh_ps(v231, v231);
  v230.m128_u64[0] = _mm_add_ps(v232, v226).m128_u64[0];
  v233 = _mm_sub_ps(v232, v226);
  v233.m128_u64[0] = v230.m128_u64[0];
  v364[1] = v233;
  v322[0] = *(_DWORD *)(v320.m128_u64[0] + 4 * v206);
  v322[1] = *(_DWORD *)(v320.m128_u64[0] + 4 * v205);
  v234 = 4;
  v235 = 0;
  v329.m128_u64[0] = 0;
  v236 = 0;
  p_dest = &dest;
  do
  {
    if ( v234 <= 0 )
    {
      p_src = &dest;
      if ( p_dest == &dest )
        p_src = &src;
LABEL_112:
      v234 = 0;
      goto LABEL_113;
    }
    v237 = 1 - v236;
    v238 = *(float *)&v322[v236];
    v239 = p_src + 1;
    v240 = 0;
    v241 = p_dest;
    v242 = v329.m128_u64[0];
    do
    {
      v243 = *(float *)((char *)v239 + v235 - 8);
      v244 = -v243;
      if ( v238 > (float)-v243 )
      {
        *(_DWORD *)v241 = *((_DWORD *)v239 - 2);
        *((_DWORD *)v241 + 1) = *((_DWORD *)v239 - 1);
        if ( (++v240 & 8) != 0 )
          goto LABEL_117;
        ++v241;
        v243 = *(float *)((char *)v239 + v235 - 8);
        v238 = *(float *)&v322[v236];
        v244 = -v243;
      }
      v245 = (float *)p_src;
      if ( v234 > 1 )
        v245 = (float *)v239;
      if ( v238 > v244 != v238 > (float)-v245[v236] )
      {
        *((float *)v241 + v237) = (float)((float)((float)-v238 - v243)
                                        * (float)((float)(v245[v237] - *(float *)((char *)v239 + v242 - 4))
                                                / (float)(v245[v236] - v243)))
                                + *(float *)((char *)v239 + v242 - 4);
        v238 = *(float *)&v322[v236];
        *((float *)v241 + v236) = -v238;
        if ( (++v240 & 8) != 0 )
        {
LABEL_117:
          p_src = p_dest;
          v234 = v240;
          goto LABEL_118;
        }
        ++v241;
      }
      ++v239;
      v198 = v234-- <= 1;
    }
    while ( !v198 );
    p_src = &dest;
    if ( p_dest == &dest )
      p_src = &src;
    if ( v240 <= 0 )
      goto LABEL_112;
    v246 = p_dest + 1;
    v234 = 0;
    v247 = p_src;
    do
    {
      v248 = *(float *)((char *)v246 + v235 - 8);
      if ( v238 > v248 )
      {
        *(_DWORD *)v247 = *((_DWORD *)v246 - 2);
        *((_DWORD *)v247 + 1) = *((_DWORD *)v246 - 1);
        if ( (++v234 & 8) != 0 )
          goto LABEL_118;
        ++v247;
        v248 = *(float *)((char *)v246 + v235 - 8);
        v238 = *(float *)&v322[v236];
      }
      v249 = (float *)p_dest;
      if ( v240 > 1 )
        v249 = (float *)v246;
      v250 = v249[v236];
      if ( v238 > v248 != v238 > v250 )
      {
        *((float *)v247 + v237) = (float)((float)(v238 - v248)
                                        * (float)((float)(v249[v237] - *(float *)((char *)v246 + v329.m128_u64[0] - 4))
                                                / (float)(v250 - v248)))
                                + *(float *)((char *)v246 + v329.m128_u64[0] - 4);
        v251 = *(float *)&v322[v236];
        *((float *)v247 + v236) = v251;
        if ( (++v234 & 8) != 0 )
          goto LABEL_118;
        ++v247;
        v238 = v251;
      }
      ++v246;
      v198 = v240-- <= 1;
    }
    while ( !v198 );
LABEL_113:
    v252 = &dest;
    if ( p_src == &dest )
      v252 = &src;
    p_dest = v252;
    ++v236;
    v329.m128_u64[0] -= 4LL;
    v235 += 4;
  }
  while ( v236 < 2 );
LABEL_118:
  if ( p_src != &dest )
    memcpy(&dest, p_src, 8LL * v234);
  if ( v234 <= 0 )
    return 0;
  v253 = (__m128)0x3F800000u;
  v253.m128_f32[0] = 1.0
                   / (float)((float)(v347.m128_f32[0] * v331.m128_f32[0]) - (float)(v340.m128_f32[0] * v316.m128_f32[0]));
  v254 = _mm_shuffle_ps(v253, v253, 224);
  v316 = _mm_mul_ps(v316, v254);
  v255 = _mm_mul_ps(v331, v254);
  v256 = *(float *)(v320.m128_u64[0] + 4LL * v327.m128_i32[0]);
  v257 = v342;
  v258 = v343;
  v259 = _mm_unpacklo_ps(
           (__m128)*(unsigned int *)(v328.m128_u64[0] + 4 * v326.m128_u64[0]),
           (__m128)*(unsigned int *)(v328.m128_u64[0] + 4 * v330.m128_u64[0]));
  v260 = v344;
  v261 = *(float *)(v328.m128_u64[0] + 4LL * (unsigned int)(v321.m128_i32[0] + 4));
  v262 = *(float *)(v328.m128_u64[0] + 4LL * (unsigned int)(v319.m128_i32[0] + 4));
  v263 = *(float *)(v328.m128_u64[0] + 4LL * (v321.m128_i32[0] | 8u));
  v264 = *(float *)(v328.m128_u64[0] + 4LL * (v319.m128_i32[0] | 8u));
  v265 = (unsigned int)v234;
  v266 = 0;
  v267 = 0;
  do
  {
    v268 = (__m128)(unsigned __int64)*(&dest + v266);
    v269 = _mm_sub_ps(v268, v332);
    v270 = _mm_sub_ps(_mm_mul_ps(v255, v269), _mm_mul_ps(_mm_shuffle_ps(v269, v269, 225), v316));
    v271 = _mm_mul_ps(v270, v259);
    v271.m128_f32[0] = _mm_shuffle_ps(v271, v271, 229).m128_f32[0] + (float)(v257 + v271.m128_f32[0]);
    v272 = _mm_shuffle_ps(v270, v270, 229).m128_f32[0];
    v273 = 3 * v267;
    LODWORD(v359[v273 - 2]) = v271.m128_i32[0];
    v359[v273 - 1] = (float)(v272 * v262) + (float)((float)(v270.m128_f32[0] * v261) + v258);
    v359[v273] = (float)(v272 * v264) + (float)((float)(v270.m128_f32[0] * v263) + v260);
    v274 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v359[v273 - 1], v324);
    v274.m128_f32[0] = _mm_shuffle_ps(v274, v274, 229).m128_f32[0]
                     + (float)((float)(v271.m128_f32[0] * v318.m128_f32[0]) + v274.m128_f32[0]);
    *(float *)&v348[v267] = v256 - v274.m128_f32[0];
    if ( (float)(v256 - v274.m128_f32[0]) >= 0.0 )
    {
      *((_DWORD *)&dest + 2 * v267) = v268.m128_i32[0];
      *((_DWORD *)&dest + 2 * v267++ + 1) = _mm_shuffle_ps(v268, v268, 229).m128_u32[0];
    }
    ++v266;
  }
  while ( v265 != v266 );
  if ( v267 <= 0 )
  {
    return 0;
  }
  else
  {
    v275 = maxc;
    if ( v267 <= maxc )
      v275 = v267;
    v30 = 1;
    if ( v275 > 0 )
      v30 = v275;
    if ( v267 <= (int)v30 )
    {
      v280 = 0;
      v281 = 0;
      if ( v45 >= 4 )
      {
        do
        {
          v284 = (unsigned int)v348[v281];
          v285 = v359[(unsigned int)v280 - 1];
          v286 = (__m128)*(unsigned __int64 *)normal->m_floats;
          *(float *)&v355 = (float)(v359[(unsigned int)v280 - 2] + v31->m_floats[0])
                          - (float)(COERCE_FLOAT(*(_QWORD *)normal->m_floats) * *(float *)&v284);
          v356 = (float)(v285 + v31->m_floats[1])
               - (float)(*(float *)_mm_shuffle_epi32((__m128i)v286, 229).m128i_i32 * *(float *)&v284);
          v287 = normal->m_floats[2];
          v357 = (float)(v359[(unsigned int)v280] + v31->m_floats[2]) - (float)(v287 * *(float *)&v284);
          v288 = 0;
          v288.m128_f32[0] = -v287;
          v341 = _mm_movelh_ps(_mm_xor_ps(v286, *(__m128 *)&stru_3E4970.x), v288);
          (*((void (__fastcall **)(btDiscreteCollisionDetectorInterface::Result *, __m128 *, int *, double))output->_vptr$Result
           + 4))(
            output,
            &v341,
            &v355,
            COERCE_DOUBLE(v284 ^ 0x8000000080000000LL));
          ++v281;
          v280 += 3;
        }
        while ( v267 != v281 );
      }
      else
      {
        do
        {
          v282 = v359[(unsigned int)v280 - 1];
          *(float *)&v355 = v359[(unsigned int)v280 - 2] + v31->m_floats[0];
          v356 = v282 + v31->m_floats[1];
          v357 = v359[(unsigned int)v280] + v31->m_floats[2];
          v283 = 0;
          v283.m128_f32[0] = -normal->m_floats[2];
          v341 = _mm_movelh_ps(
                   _mm_xor_ps((__m128)*(unsigned __int64 *)normal->m_floats, *(__m128 *)&stru_3E4970.x),
                   v283);
          (*((void (__fastcall **)(btDiscreteCollisionDetectorInterface::Result *, __m128 *, int *, double))output->_vptr$Result
           + 4))(
            output,
            &v341,
            &v355,
            COERCE_DOUBLE((unsigned int)v348[v281++] ^ 0x8000000080000000LL));
          v280 += 3;
        }
        while ( v267 != v281 );
      }
      v30 = v267;
    }
    else
    {
      v276 = 0;
      if ( v267 >= 2 )
      {
        v277 = *(float *)v348;
        v278 = ((_BYTE)v267 - 1) & 3;
        if ( (unsigned __int64)(unsigned int)v267 - 2 >= 3 )
        {
          v276 = 0;
          v279 = 1;
          do
          {
            v289 = *(float *)&v348[v279];
            if ( v289 > v277 )
              v276 = v279;
            v290 = *(float *)&v348[v279 + 1];
            v291 = fmaxf(v289, v277);
            v292 = v279 + 1;
            if ( v290 <= v291 )
              v292 = v276;
            v293 = fmaxf(v290, v291);
            v294 = *(float *)&v348[v279 + 2];
            v295 = v279 + 2;
            if ( v294 <= v293 )
              v295 = v292;
            v296 = fmaxf(v294, v293);
            v297 = *(float *)&v348[v279 + 3];
            v276 = v279 + 3;
            if ( v297 <= v296 )
              v276 = v295;
            v277 = fmaxf(v297, v296);
            v279 += 4;
          }
          while ( (unsigned int)v267 - v278 != v279 );
          if ( (((_BYTE)v267 - 1) & 3) != 0 )
            goto LABEL_152;
        }
        else
        {
          v276 = 0;
          v279 = 1;
          if ( (((_BYTE)v267 - 1) & 3) == 0 )
            goto LABEL_156;
LABEL_152:
          v298 = -v278;
          do
          {
            v299 = *(float *)&v348[v279];
            if ( v299 > v277 )
              v276 = v279;
            ++v279;
            v277 = fmaxf(v299, v277);
            ++v298;
          }
          while ( v298 );
        }
      }
LABEL_156:
      cullPoints2(v267, (btScalar *)&dest, v30, v276, &v355);
      for ( i = 0; i < v30; ++i )
      {
        v301 = *(&v355 + i);
        v302 = _mm_add_ps((__m128)*(unsigned __int64 *)v31->m_floats, (__m128)*(unsigned __int64 *)&v359[3 * v301 - 2]);
        v341.m128_i32[0] = v302.m128_i32[0];
        v341.m128_i32[1] = _mm_shuffle_ps(v302, v302, 229).m128_u32[0];
        v303 = (__m128)LODWORD(v359[3 * v301]);
        v303.m128_f32[0] = v303.m128_f32[0] + v31->m_floats[2];
        v341.m128_i32[2] = v303.m128_i32[0];
        if ( v45 > 3 )
        {
          v309 = (__m128)*(unsigned __int64 *)normal->m_floats;
          v310 = normal->m_floats[2];
          v311 = 0;
          v311.m128_f32[0] = -v310;
          v312 = (__m128)(unsigned int)v348[v301];
          v363 = _mm_movelh_ps(_mm_xor_ps(v309, *(__m128 *)&stru_3E4970.x), v311);
          v303.m128_f32[0] = v303.m128_f32[0] - (float)(v310 * v312.m128_f32[0]);
          v368 = _mm_shuffle_ps(
                   _mm_sub_ps(v302, _mm_mul_ps(_mm_shuffle_ps(v312, v312, 224), v309)),
                   _mm_shuffle_ps((__m128)0LL, v303, 1),
                   36);
          *(_QWORD *)&v305 = v312.m128_u64[0] ^ 0x8000000080000000LL;
          v306 = output;
          v307 = output->_vptr$Result;
          v308 = &v368;
        }
        else
        {
          v304 = 0;
          v304.m128_f32[0] = -normal->m_floats[2];
          v363 = _mm_movelh_ps(
                   _mm_xor_ps((__m128)*(unsigned __int64 *)normal->m_floats, *(__m128 *)&stru_3E4970.x),
                   v304);
          *(_QWORD *)&v305 = (unsigned int)v348[v301] ^ 0x8000000080000000LL;
          v306 = output;
          v307 = output->_vptr$Result;
          v308 = &v341;
        }
        ((void (__fastcall *)(btDiscreteCollisionDetectorInterface::Result *, __m128 *, __m128 *, btVector3 *, double))v307[4])(
          v306,
          &v363,
          v308,
          normal,
          v305);
      }
    }
    *return_code = v45;
  }
  return v30;
}


