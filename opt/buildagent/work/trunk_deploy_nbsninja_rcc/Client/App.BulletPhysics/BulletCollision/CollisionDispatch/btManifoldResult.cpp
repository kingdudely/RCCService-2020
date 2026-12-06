// Address: 0x1d84950 | Name: _ZN16btManifoldResultC2EPK24btCollisionObjectWrapperS2_
void __fastcall btManifoldResult::btManifoldResult(
        btManifoldResult *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap)
{
  this->_vptr$Result = (int (**)(void))&off_299AC68;
  this->m_manifoldPtr = 0;
  this->m_body0Wrap = body0Wrap;
  this->m_body1Wrap = body1Wrap;
}


// Address: 0x1d84970 | Name: _ZN16btManifoldResult15addContactPointERK9btVector3S2_f
void __fastcall btManifoldResult::addContactPoint(
        btManifoldResult *this,
        const btVector3 *normalOnBInWorld,
        const btVector3 *pointInWorld,
        __m128 depth)
{
  btPersistentManifold *m_manifoldPtr; // r12
  float m_contactBreakingThreshold; // xmm1_4
  btManifoldResult *v6; // rbx
  const btCollisionObject *m_body0; // r14
  const btCollisionObjectWrapper *m_body0Wrap; // rax
  const btCollisionObject *m_collisionObject; // r15
  __m128 v10; // xmm9
  __m128 v11; // xmm12
  __m128 v12; // xmm14
  __m128 v13; // xmm7
  __m128 v14; // xmm5
  __m128 v15; // xmm3
  __m128 v16; // xmm8
  const btCollisionObjectWrapper *m_body1Wrap; // rcx
  const btCollisionObject *v18; // rdi
  __m128 v19; // xmm13
  __m128 v20; // xmm4
  __m128 v21; // xmm6
  const btCollisionObject *v22; // rdi
  __m128 v23; // xmm13
  __m128 v24; // xmm3
  __m128 v25; // xmm9
  __m128 v26; // xmm7
  __m128 v27; // xmm3
  __int64 m_cachedPoints; // r13
  float v29; // xmm1_4
  __m128 v30; // xmm0
  __m128 v31; // xmm14
  __m128 v32; // xmm6
  __m128 v33; // xmm4
  unsigned __int64 *v34; // rdx
  __int64 v35; // rbp
  __int64 i; // rsi
  __m128 v37; // xmm2
  __m128 v38; // xmm3
  __m128 v39; // xmm0
  __m128 v40; // xmm2
  __m128 v41; // xmm0
  __m128 v42; // xmm0
  float v43; // xmm0_4
  float *v44; // rax
  float *v45; // rcx
  float v46; // xmm3_4
  float v47; // xmm4_4
  float v48; // xmm0_4
  float v49; // xmm2_4
  float v50; // xmm1_4
  float v51; // xmm4_4
  float v52; // xmm6_4
  float v53; // xmm3_4
  float v54; // xmm2_4
  float v55; // xmm4_4
  float v56; // xmm5_4
  int *p_m_partId0; // rax
  int *p_m_partId1; // rcx
  int *p_m_index0; // rdx
  int *p_m_index1; // rsi
  int v61; // esi
  int v62; // edx
  int v63; // ecx
  __int64 v64; // rbx
  void *v65; // r15
  __int64 v66; // r14
  btScalar m_appliedImpulseLateral2; // r13d
  bool v68; // bp
  int v69; // eax
  __int64 v70; // rax
  void *m_userPersistentData; // rdi
  void **p_m_userPersistentData; // rbp
  int m_lifeTime; // [rsp+14h] [rbp-124h]
  const btCollisionObject *v74; // [rsp+18h] [rbp-120h]
  const btCollisionObject *v75; // [rsp+20h] [rbp-118h]
  btManifoldResult *v76; // [rsp+28h] [rbp-110h]
  btManifoldPoint src; // [rsp+30h] [rbp-108h] BYREF
  __m128i v78; // [rsp+F0h] [rbp-48h]

  m_manifoldPtr = this->m_manifoldPtr;
  m_contactBreakingThreshold = m_manifoldPtr->m_contactBreakingThreshold;
  if ( depth.m128_f32[0] <= m_contactBreakingThreshold )
  {
    v6 = this;
    m_body0 = m_manifoldPtr->m_body0;
    m_body0Wrap = this->m_body0Wrap;
    m_collisionObject = m_body0Wrap->m_collisionObject;
    v13 = (__m128)LODWORD(normalOnBInWorld->m_floats[2]);
    v10 = (__m128)*(unsigned __int64 *)pointInWorld->m_floats;
    v11 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(depth, depth, 224), (__m128)*(unsigned __int64 *)normalOnBInWorld->m_floats),
            v10);
    v12 = (__m128)LODWORD(pointInWorld->m_floats[2]);
    v13.m128_f32[0] = (float)(v13.m128_f32[0] * depth.m128_f32[0]) + v12.m128_f32[0];
    if ( !gFixBulletAddManifoldCrash
      || (v14 = _mm_and_ps(v11, (__m128)xmmword_3E5B40),
          v78 = _mm_shuffle_epi32(
                  (__m128i)_mm_and_ps(
                             _mm_cmpord_ps(v14, *(__m128 *)&xmmword_3E8CC0),
                             _mm_cmpneq_ps(v14, *(__m128 *)&xmmword_3E8CC0)),
                  212),
          (v78.m128i_i8[0] & 1) != 0)
      && (v78.m128i_i8[8] & 1) != 0
      && fabs(v13.m128_f32[0]) != INFINITY )
    {
      v15 = _mm_shuffle_ps(v11, v11, 229);
      v16 = 0;
      v16.m128_f32[0] = v13.m128_f32[0];
      if ( m_body0 == m_collisionObject )
      {
        v23 = v11;
        v15.m128_f32[0] = v15.m128_f32[0] - m_body0->m_worldTransform.m_origin.m_floats[1];
        v13.m128_f32[0] = v13.m128_f32[0] - m_body0->m_worldTransform.m_origin.m_floats[2];
        v23.m128_f32[0] = v11.m128_f32[0] - m_body0->m_worldTransform.m_origin.m_floats[0];
        v20 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v13, v13, 224),
                  (__m128)*(unsigned __int64 *)m_body0->m_worldTransform.m_basis.m_el[2].m_floats),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v15, v15, 224),
                    (__m128)*(unsigned __int64 *)m_body0->m_worldTransform.m_basis.m_el[1].m_floats),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v23, v23, 224),
                    (__m128)*(unsigned __int64 *)m_body0->m_worldTransform.m_basis.m_el[0].m_floats)));
        v21 = 0;
        v21.m128_f32[0] = (float)(v13.m128_f32[0] * m_body0->m_worldTransform.m_basis.m_el[2].m_floats[2])
                        + (float)((float)(v15.m128_f32[0] * m_body0->m_worldTransform.m_basis.m_el[1].m_floats[2])
                                + (float)(v23.m128_f32[0] * m_body0->m_worldTransform.m_basis.m_el[0].m_floats[2]));
        m_body1Wrap = this->m_body1Wrap;
        v22 = m_body1Wrap->m_collisionObject;
      }
      else
      {
        m_body1Wrap = this->m_body1Wrap;
        v18 = m_body1Wrap->m_collisionObject;
        v19 = v11;
        v15.m128_f32[0] = v15.m128_f32[0] - v18->m_worldTransform.m_origin.m_floats[1];
        v19.m128_f32[0] = v11.m128_f32[0] - v18->m_worldTransform.m_origin.m_floats[0];
        v13.m128_f32[0] = v13.m128_f32[0] - v18->m_worldTransform.m_origin.m_floats[2];
        v20 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v13, v13, 224),
                  (__m128)*(unsigned __int64 *)v18->m_worldTransform.m_basis.m_el[2].m_floats),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v15, v15, 224),
                    (__m128)*(unsigned __int64 *)v18->m_worldTransform.m_basis.m_el[1].m_floats),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v19, v19, 224),
                    (__m128)*(unsigned __int64 *)v18->m_worldTransform.m_basis.m_el[0].m_floats)));
        v21 = 0;
        v21.m128_f32[0] = (float)(v13.m128_f32[0] * v18->m_worldTransform.m_basis.m_el[2].m_floats[2])
                        + (float)((float)(v15.m128_f32[0] * v18->m_worldTransform.m_basis.m_el[1].m_floats[2])
                                + (float)(v19.m128_f32[0] * v18->m_worldTransform.m_basis.m_el[0].m_floats[2]));
        v22 = m_collisionObject;
      }
      v24 = v10;
      v25 = _mm_shuffle_ps(v10, v10, 229);
      v25.m128_f32[0] = v25.m128_f32[0] - v22->m_worldTransform.m_origin.m_floats[1];
      v24.m128_f32[0] = v24.m128_f32[0] - v22->m_worldTransform.m_origin.m_floats[0];
      v12.m128_f32[0] = v12.m128_f32[0] - v22->m_worldTransform.m_origin.m_floats[2];
      v26 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v12, v12, 224),
                (__m128)*(unsigned __int64 *)v22->m_worldTransform.m_basis.m_el[2].m_floats),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v25, v25, 224),
                  (__m128)*(unsigned __int64 *)v22->m_worldTransform.m_basis.m_el[1].m_floats),
                _mm_mul_ps(
                  _mm_shuffle_ps(v24, v24, 224),
                  (__m128)*(unsigned __int64 *)v22->m_worldTransform.m_basis.m_el[0].m_floats)));
      v12.m128_f32[0] = (float)(v12.m128_f32[0] * v22->m_worldTransform.m_basis.m_el[2].m_floats[2])
                      + (float)((float)(v25.m128_f32[0] * v22->m_worldTransform.m_basis.m_el[1].m_floats[2])
                              + (float)(v24.m128_f32[0] * v22->m_worldTransform.m_basis.m_el[0].m_floats[2]));
      v27 = 0;
      v27.m128_f32[0] = v12.m128_f32[0];
      src.m_localPointA = (btVector3)_mm_movelh_ps(v20, v21);
      src.m_localPointB = (btVector3)_mm_movelh_ps(v26, v27);
      src.m_normalWorldOnB = *normalOnBInWorld;
      LODWORD(src.m_distance1) = depth.m128_i32[0];
      *(_QWORD *)&src.m_combinedFriction = 0;
      src.m_combinedRestitution = 0.0;
      src.m_userPersistentData = 0;
      src.m_lateralFrictionInitialized = 0;
      memset(&src.m_appliedImpulse, 0, 32);
      src.m_positionWorldOnA = (btVector3)_mm_movelh_ps(v11, v16);
      src.m_positionWorldOnB = *pointInWorld;
      m_cachedPoints = (unsigned int)m_manifoldPtr->m_cachedPoints;
      if ( (int)m_cachedPoints <= 0 )
      {
        LODWORD(v35) = -1;
      }
      else
      {
        v29 = m_contactBreakingThreshold * m_contactBreakingThreshold;
        v30 = _mm_shuffle_ps(v26, v26, 229);
        v31 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v30, 0), v30, 226);
        v32 = _mm_shuffle_ps(_mm_shuffle_ps(v21, v20, 16), v20, 226);
        v33 = _mm_unpacklo_ps(v20, v26);
        v34 = (unsigned __int64 *)&m_manifoldPtr->m_pointCache[0].m_localPointB.m_floats[1];
        LODWORD(v35) = -1;
        for ( i = 0; i != m_cachedPoints; ++i )
        {
          v37 = _mm_sub_ps((__m128)*(v34 - 2), v32);
          v38 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v34 - 5), (__m128)*((unsigned int *)v34 - 1)), v33);
          v39 = _mm_sub_ps((__m128)*v34, v31);
          v40 = _mm_mul_ps(v37, v37);
          v41 = _mm_mul_ps(v39, v39);
          v42 = _mm_add_ps(
                  _mm_shuffle_ps(_mm_shuffle_ps(v41, v40, 17), v40, 226),
                  _mm_add_ps(_mm_unpacklo_ps(v40, v41), _mm_mul_ps(v38, v38)));
          v43 = fminf(v42.m128_f32[0], _mm_shuffle_ps(v42, v42, 229).m128_f32[0]);
          if ( v29 > v43 )
            LODWORD(v35) = i;
          v34 += 24;
          v29 = fminf(v43, v29);
        }
      }
      v44 = (float *)m_body0Wrap->m_collisionObject;
      v45 = (float *)m_body1Wrap->m_collisionObject;
      src.m_combinedFriction = fminf(10.0, fmaxf(-10.0, v44[61] * v45[61]));
      src.m_combinedRestitution = v44[62] * v45[62];
      src.m_combinedRollingFriction = fminf(10.0, fmaxf(-10.0, v44[63] * v45[63]));
      if ( fabs(src.m_normalWorldOnB.m_floats[2]) <= 0.70710677 )
      {
        v54 = (float)(src.m_normalWorldOnB.m_floats[1] * src.m_normalWorldOnB.m_floats[1])
            + (float)(src.m_normalWorldOnB.m_floats[0] * src.m_normalWorldOnB.m_floats[0]);
        v55 = 1.0 / fsqrt(v54);
        v53 = -(float)(src.m_normalWorldOnB.m_floats[1] * v55);
        v56 = src.m_normalWorldOnB.m_floats[0] * v55;
        v50 = -(float)(src.m_normalWorldOnB.m_floats[2] * (float)(src.m_normalWorldOnB.m_floats[0] * v55));
        v52 = v53 * src.m_normalWorldOnB.m_floats[2];
        v51 = v55 * v54;
        v49 = 0.0;
        v48 = v56;
      }
      else
      {
        v46 = (float)(src.m_normalWorldOnB.m_floats[2] * src.m_normalWorldOnB.m_floats[2])
            + (float)(src.m_normalWorldOnB.m_floats[1] * src.m_normalWorldOnB.m_floats[1]);
        v47 = fsqrt(v46);
        v48 = -(float)(src.m_normalWorldOnB.m_floats[2] * (float)(1.0 / v47));
        v49 = src.m_normalWorldOnB.m_floats[1] * (float)(1.0 / v47);
        v50 = (float)(1.0 / v47) * v46;
        v51 = v48 * src.m_normalWorldOnB.m_floats[0];
        v52 = -(float)(src.m_normalWorldOnB.m_floats[0] * v49);
        v53 = 0.0;
      }
      src.m_lateralFrictionDir1.m_floats[0] = v53;
      src.m_lateralFrictionDir1.m_floats[1] = v48;
      src.m_lateralFrictionDir1.m_floats[2] = v49;
      src.m_lateralFrictionDir2.m_floats[0] = v50;
      src.m_lateralFrictionDir2.m_floats[1] = v52;
      src.m_lateralFrictionDir2.m_floats[2] = v51;
      if ( m_body0 == m_collisionObject )
      {
        p_m_partId0 = &v6->m_partId0;
        p_m_partId1 = &v6->m_partId1;
        p_m_index0 = &v6->m_index0;
        p_m_index1 = &v6->m_index1;
      }
      else
      {
        p_m_partId0 = &v6->m_partId1;
        p_m_partId1 = &v6->m_partId0;
        p_m_index0 = &v6->m_index1;
        p_m_index1 = &v6->m_index0;
      }
      v61 = *p_m_index1;
      v62 = *p_m_index0;
      v63 = *p_m_partId1;
      src.m_partId0 = *p_m_partId0;
      src.m_partId1 = v63;
      src.m_index0 = v62;
      src.m_index1 = v61;
      if ( (int)v35 < 0 )
      {
        if ( (_DWORD)m_cachedPoints == 4 )
        {
          v68 = gFixBulletAddManifoldCrash;
          v69 = btPersistentManifold::sortCachedPoints(m_manifoldPtr, &src);
          LODWORD(m_cachedPoints) = 0;
          if ( v69 >= 0 )
            LODWORD(m_cachedPoints) = v69;
          if ( !v68 )
            LODWORD(m_cachedPoints) = v69;
          v70 = (int)m_cachedPoints;
          m_userPersistentData = m_manifoldPtr->m_pointCache[v70].m_userPersistentData;
          if ( m_userPersistentData )
          {
            p_m_userPersistentData = &m_manifoldPtr->m_pointCache[v70].m_userPersistentData;
            if ( gContactDestroyedCallback )
              gContactDestroyedCallback(m_userPersistentData);
            *p_m_userPersistentData = 0;
          }
        }
        else
        {
          m_manifoldPtr->m_cachedPoints = m_cachedPoints + 1;
        }
        v35 = 0;
        if ( (int)m_cachedPoints >= 0 )
          v35 = (unsigned int)m_cachedPoints;
        memcpy(&m_manifoldPtr->m_pointCache[v35], &src, 0xBCu);
      }
      else
      {
        v76 = v6;
        v64 = (int)v35;
        m_lifeTime = m_manifoldPtr->m_pointCache[v64].m_lifeTime;
        v75 = m_collisionObject;
        v65 = m_manifoldPtr->m_pointCache[v64].m_userPersistentData;
        v74 = m_body0;
        v66 = *(_QWORD *)&m_manifoldPtr->m_pointCache[v64].m_appliedImpulse;
        m_appliedImpulseLateral2 = m_manifoldPtr->m_pointCache[v64].m_appliedImpulseLateral2;
        memcpy(&m_manifoldPtr->m_pointCache[v64], &src, 0xBCu);
        m_manifoldPtr->m_pointCache[v64].m_userPersistentData = v65;
        m_collisionObject = v75;
        *(_QWORD *)&m_manifoldPtr->m_pointCache[v64].m_appliedImpulse = v66;
        m_body0 = v74;
        m_manifoldPtr->m_pointCache[v64].m_appliedImpulseLateral2 = m_appliedImpulseLateral2;
        m_manifoldPtr->m_pointCache[v64].m_lifeTime = m_lifeTime;
        v6 = v76;
      }
      if ( gContactAddedCallback
        && ((v6->m_body0Wrap->m_collisionObject->m_collisionFlags & 8) != 0
         || (v6->m_body1Wrap->m_collisionObject->m_collisionFlags & 8) != 0) )
      {
        gContactAddedCallback(
          &v6->m_manifoldPtr->m_pointCache[(int)v35],
          *(&v6->m_body0Wrap + (m_body0 != m_collisionObject)),
          src.m_partId0,
          src.m_index0,
          *(&v6->m_body0Wrap + (m_body0 == m_collisionObject)),
          src.m_partId1,
          src.m_index1);
      }
    }
  }
}


