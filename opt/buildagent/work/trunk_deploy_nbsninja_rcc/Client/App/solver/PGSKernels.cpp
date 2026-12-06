// Address: 0x16cc880 | Name: _ZN3RBX6Solver7Kernels15GSIterationStepERNS_9ArrayBaseINS0_6VecVPDEEERNS2_INS0_25VirtualDisplacementPackedEEERKS4_SA_RKNS2_INS0_28ConstraintJacobianPairPackedEEERKNS2_INS0_23EffectiveMassPairPackedEEERKNS2_INS0_15BodyPairIndicesEEE
void __fastcall RBX::Solver::Kernels::GSIterationStep(
        RBX::ArrayBase<RBX::Solver::VecVPD> *_impulses,
        RBX::ArrayBase<RBX::Solver::VirtualDisplacementPacked> *_virD,
        const RBX::ArrayBase<RBX::Solver::VecVPD> *_precondReactions,
        const RBX::ArrayBase<RBX::Solver::VecVPD> *_precondRegularization,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_precondJacobians,
        const RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairsUnrolled)
{
  size_t mSize; // r15
  RBX::Solver::VecVPD_0 *mData; // r14
  RBX::Solver::VirtualDisplacementPacked *v9; // rsi
  RBX::Solver::VecVPD_0 *v10; // r10
  RBX::Solver::VecVPD_0 *v11; // r11
  RBX::Solver::ConstraintJacobianPairPacked *v12; // r12
  RBX::Solver::EffectiveMassPairPacked *v13; // rcx
  RBX::Solver::BodyPairIndices *v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 first; // rax
  __m128 v18; // xmm2
  __m128 v19; // xmm9
  __m128 v20; // xmm8
  __int64 second; // rdx
  __m128 v22; // xmm5
  __m128 v23; // xmm4
  __m128 v24; // xmm3
  __m128 v25; // xmm7
  __m128d v26; // xmm6
  __m128d v27; // xmm1
  __m128d v28; // xmm6
  __m128 v29; // xmm6
  __m128 v30; // xmm1
  __m128 v31; // xmm7
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __m128 v34; // xmm6

  mSize = _impulses->mSize;
  if ( mSize )
  {
    mData = _impulses->mData;
    v9 = _virD->mData;
    v10 = _precondReactions->mData;
    v11 = _precondRegularization->mData;
    v12 = _precondJacobians->mData;
    v13 = _effectiveMasses->mData;
    v14 = _pairsUnrolled->mData;
    v15 = 0;
    v16 = 40;
    do
    {
      first = v14[v15].first;
      v18 = *(__m128 *)v9[first].v.gap0;
      v19 = *(__m128 *)&v9[first].vLinY;
      v20 = *(__m128 *)&v9[first].vLinZ;
      second = v14[v15].second;
      v22 = *(__m128 *)v9[second].v.gap0;
      v23 = *(__m128 *)&v9[second].vLinY;
      v24 = *(__m128 *)&v9[second].vLinZ;
      v25 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v12->a.gap0[2 * v16], v24),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v12->a.gap0[2 * v16 - 16], v23),
                  _mm_mul_ps(*(__m128 *)&v12->a.gap0[2 * v16 - 32], v22))),
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v12->a.gap0[2 * v16 - 48], v20),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v12->a.gap0[2 * v16 - 64], v19),
                  _mm_mul_ps(*(__m128 *)&v12->a.gap0[2 * v16 - 80], v18))));
      v26 = (__m128d)mData[v15];
      v27 = _mm_sub_pd(
              _mm_sub_pd(v10[v15].v, _mm_mul_pd(v11[v15].v, v26)),
              _mm_cvtps_pd(_mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v25, (__m128d)v25, 1), v25)));
      mData[v15].v = _mm_add_pd(v26, v27);
      v28 = (__m128d)_mm_cvtpd_ps(v27);
      v29 = (__m128)_mm_unpacklo_pd(v28, v28);
      v30 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v13->a.gap0[2 * v16 - 64], v29), v19);
      v31 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v13->a.gap0[2 * v16 - 48], v29), v20);
      *(__m128 *)v9[first].v.gap0 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v13->a.gap0[2 * v16 - 80], v29), v18);
      *(__m128 *)&v9[first].vLinY = v30;
      *(__m128 *)&v9[first].vLinZ = v31;
      v32 = _mm_mul_ps(*(__m128 *)&v13->a.gap0[2 * v16 - 32], v29);
      v33 = _mm_mul_ps(*(__m128 *)&v13->a.gap0[2 * v16 - 16], v29);
      v34 = _mm_add_ps(_mm_mul_ps(v29, *(__m128 *)&v13->a.gap0[2 * v16]), v24);
      *(__m128 *)v9[second].v.gap0 = _mm_add_ps(v32, v22);
      *(__m128 *)&v9[second].vLinY = _mm_add_ps(v33, v23);
      *(__m128 *)&v9[second].vLinZ = v34;
      ++v15;
      v16 += 48;
      --mSize;
    }
    while ( mSize );
  }
}


// Address: 0x16cca00 | Name: _ZN3RBX6Solver7Kernels30PGSIterationStepForConstraintsERNS_9ArrayBaseINS0_22PGSConstraintVariablesEEERNS2_INS0_25VirtualDisplacementPackedEEERKNS2_INS0_6VecVPDEEERKNS2_INS0_28ConstraintJacobianPairPackedEEERKNS2_INS0_23EffectiveMassPairPackedEEERKNS2_INS0_15BodyPairIndicesEEEm
void __fastcall RBX::Solver::Kernels::PGSIterationStepForConstraints(
        RBX::ArrayBase<RBX::Solver::PGSConstraintVariables> *_vars,
        RBX::ArrayBase<RBX::Solver::VirtualDisplacementPacked> *_virD,
        const RBX::ArrayBase<RBX::Solver::VecVPD> *_stiffness,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_precondJacobians,
        const RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairsUnrolled,
        size_t _dimensionsToSolve)
{
  size_t v7; // r14
  RBX::Solver::PGSConstraintVariables *mData; // r11
  RBX::Solver::VirtualDisplacementPacked *v9; // rsi
  RBX::Solver::VecVPD_0 *v10; // r10
  RBX::Solver::ConstraintJacobianPairPacked *v11; // r15
  RBX::Solver::EffectiveMassPairPacked *v12; // r12
  RBX::Solver::BodyPairIndices *v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 first; // rbx
  __m128 v17; // xmm2
  __m128 v18; // xmm9
  __m128 v19; // xmm8
  __int64 second; // rcx
  __m128 v21; // xmm5
  __m128 v22; // xmm4
  __m128 v23; // xmm3
  __m128 v24; // xmm7
  __m128d impulse; // xmm0
  __m128d v26; // xmm6
  __m128d v27; // xmm6
  __m128 v28; // xmm6
  __m128 v29; // xmm7
  __m128 v30; // xmm1
  __m128 v31; // xmm0
  __m128 v32; // xmm1
  __m128 v33; // xmm6

  v7 = _dimensionsToSolve;
  if ( _dimensionsToSolve )
  {
    mData = _vars->mData;
    v9 = _virD->mData;
    v10 = _stiffness->mData;
    v11 = _precondJacobians->mData;
    v12 = _effectiveMasses->mData;
    v13 = _pairsUnrolled->mData;
    v14 = 0;
    v15 = 20;
    do
    {
      first = v13[v14].first;
      v17 = *(__m128 *)v9[first].v.gap0;
      v18 = *(__m128 *)&v9[first].vLinY;
      v19 = *(__m128 *)&v9[first].vLinZ;
      second = v13[v14].second;
      v21 = *(__m128 *)v9[second].v.gap0;
      v22 = *(__m128 *)&v9[second].vLinY;
      v23 = *(__m128 *)&v9[second].vLinZ;
      v24 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v11->a.gap0[4 * v15], v23),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v11->a.gap0[4 * v15 - 16], v22),
                  _mm_mul_ps(*(__m128 *)&v11->a.gap0[4 * v15 - 32], v21))),
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v11->a.gap0[4 * v15 - 48], v19),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v11->a.gap0[4 * v15 - 64], v18),
                  _mm_mul_ps(*(__m128 *)&v11->a.gap0[4 * v15 - 80], v17))));
      impulse = (__m128d)mData[v14].impulse;
      v26 = _mm_min_pd(
              _mm_max_pd(
                _mm_mul_pd(
                  _mm_add_pd(
                    _mm_sub_pd(
                      mData[v14].reaction.v,
                      _mm_cvtps_pd(_mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v24, (__m128d)v24, 1), v24))),
                    impulse),
                  v10[v14].v),
                mData[v14].minImpulse.v),
              mData[v14].maxImpulse.v);
      mData[v14].impulse.v = v26;
      v27 = (__m128d)_mm_cvtpd_ps(_mm_sub_pd(v26, impulse));
      v28 = (__m128)_mm_unpacklo_pd(v27, v27);
      v29 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v12->a.gap0[4 * v15 - 64], v28), v18);
      v30 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v12->a.gap0[4 * v15 - 48], v28), v19);
      *(__m128 *)v9[first].v.gap0 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v12->a.gap0[4 * v15 - 80], v28), v17);
      *(__m128 *)&v9[first].vLinY = v29;
      *(__m128 *)&v9[first].vLinZ = v30;
      v31 = _mm_mul_ps(*(__m128 *)&v12->a.gap0[4 * v15 - 32], v28);
      v32 = _mm_mul_ps(*(__m128 *)&v12->a.gap0[4 * v15 - 16], v28);
      v33 = _mm_add_ps(_mm_mul_ps(v28, *(__m128 *)&v12->a.gap0[4 * v15]), v23);
      *(__m128 *)v9[second].v.gap0 = _mm_add_ps(v31, v21);
      *(__m128 *)&v9[second].vLinY = _mm_add_ps(v32, v22);
      *(__m128 *)&v9[second].vLinZ = v33;
      ++v14;
      v15 += 24;
      --v7;
    }
    while ( v7 );
  }
}


// Address: 0x16ccb80 | Name: _ZN3RBX6Solver7Kernels29PGSIterationStepForCollisionsERNS_9ArrayBaseINS0_22PGSConstraintVariablesEEERNS2_INS0_25VirtualDisplacementPackedEEEmRKNS2_INS0_15BodyPairIndicesEEERKNS2_INS0_28ConstraintJacobianPairPackedEEERKNS2_INS0_23EffectiveMassPairPackedEEE
void __fastcall RBX::Solver::Kernels::PGSIterationStepForCollisions(
        RBX::ArrayBase<RBX::Solver::PGSConstraintVariables> *_vars,
        RBX::ArrayBase<RBX::Solver::VirtualDisplacementPacked> *_virD,
        size_t _collisionCount,
        const RBX::ArrayBase<RBX::Solver::BodyPairIndices>_0 *_pairs,
        const RBX::ArrayBase<RBX::Solver::ConstraintJacobianPairPacked> *_jacobians,
        const RBX::ArrayBase<RBX::Solver::EffectiveMassPairPacked> *_effectiveMasses)
{
  size_t mSize; // rbx
  RBX::Solver::PGSConstraintVariables *mData; // rax
  RBX::Solver::ConstraintJacobianPairPacked *v8; // r8
  RBX::Solver::EffectiveMassPairPacked *v9; // r10
  size_t v10; // rdi
  __m128d *p_v; // r11
  size_t v12; // rax
  __int64 v13; // rdx
  int *p_second; // r9
  RBX::Solver::VirtualDisplacementPacked *v15; // rcx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  __m128 v18; // xmm1
  __m128d v19; // xmm4
  __m128d v20; // xmm0
  __m128d v21; // xmm3
  __m128d v22; // xmm9
  __m128 v23; // xmm1
  __m128d v24; // xmm0
  __m128d v25; // xmm1
  __m128d v26; // xmm10
  __m128 v27; // xmm1
  __m128d v28; // xmm0
  __m128d v29; // xmm1
  __m128d v30; // xmm3
  __m128 v31; // xmm9
  __m128 v32; // xmm4
  __m128 v33; // xmm6
  __m128 v34; // xmm0
  __m128 v35; // xmm2
  __m128 v36; // xmm11
  __m128 v37; // xmm9
  __m128 v38; // xmm10
  __m128 v39; // xmm5
  __m128 v40; // xmm7
  __m128 v41; // xmm1
  __m128 v42; // xmm4
  __m128 v43; // xmm12
  __m128 v44; // xmm10
  __m128 v45; // xmm3
  __m128 v46; // xmm6
  __m128 v47; // xmm0
  __m128 v48; // xmm0
  __m128 v49; // xmm1
  __m128 v50; // xmm3

  mSize = _pairs->mSize;
  if ( mSize - _collisionCount < mSize )
  {
    mData = _vars->mData;
    v8 = _jacobians->mData;
    v9 = _effectiveMasses->mData;
    v10 = _vars->mSize;
    p_v = &mData[v10 - 3 * _collisionCount + 2].impulse.v;
    v12 = 96 * v10 + 272 - 288 * _collisionCount;
    v13 = -(__int64)_collisionCount;
    p_second = &_pairs->mData[mSize].second;
    do
    {
      v15 = _virD->mData;
      v16 = p_second[2 * v13 - 1];
      v17 = p_second[2 * v13];
      v18 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v8[-2].a.gap0[v12], *(__m128 *)&_virD->mData[v17].vLinZ),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&v8[-2] + v12 - 16), *(__m128 *)&_virD->mData[v17].vLinY),
                  _mm_mul_ps(*(__m128 *)((char *)&v8[-2] + v12 - 32), *(__m128 *)_virD->mData[v17].v.gap0))),
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)((char *)&v8[-2] + v12 - 48), *(__m128 *)&_virD->mData[v16].vLinZ),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&v8[-2] + v12 - 64), *(__m128 *)&_virD->mData[v16].vLinY),
                  _mm_mul_ps(*(__m128 *)((char *)&v8[-2] + v12 - 80), *(__m128 *)_virD->mData[v16].v.gap0))));
      v19 = p_v[-11];
      v20 = p_v[-8];
      v21 = _mm_max_pd(
              _mm_mul_pd(
                _mm_add_pd(
                  _mm_sub_pd(
                    p_v[-9],
                    _mm_cvtps_pd(_mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v18, (__m128d)v18, 1), v18))),
                  v20),
                v19),
              (__m128d)0LL);
      v22 = (__m128d)_mm_cvtpd_ps(_mm_sub_pd(v21, v20));
      p_v[-8] = v21;
      v23 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v8[-1].a.gap0[v12], *(__m128 *)&v15[v17].vLinZ),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&v8[-1] + v12 - 16), *(__m128 *)&v15[v17].vLinY),
                  _mm_mul_ps(*(__m128 *)((char *)&v8[-1] + v12 - 32), *(__m128 *)v15[v17].v.gap0))),
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)((char *)&v8[-1] + v12 - 48), *(__m128 *)&v15[v16].vLinZ),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&v8[-1] + v12 - 64), *(__m128 *)&v15[v16].vLinY),
                  _mm_mul_ps(*(__m128 *)((char *)&v8[-1] + v12 - 80), *(__m128 *)v15[v16].v.gap0))));
      v24 = p_v[-4];
      v25 = _mm_min_pd(
              _mm_max_pd(
                _mm_mul_pd(
                  _mm_add_pd(
                    _mm_sub_pd(
                      p_v[-5],
                      _mm_cvtps_pd(_mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v23, (__m128d)v23, 1), v23))),
                    v24),
                  v19),
                _mm_mul_pd(p_v[-7], v21)),
              _mm_mul_pd(p_v[-6], v21));
      p_v[-4] = v25;
      v26 = (__m128d)_mm_cvtpd_ps(_mm_sub_pd(v25, v24));
      v27 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v8->a.gap0[v12], *(__m128 *)&v15[v17].vLinZ),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v8->a.gap0[v12 - 16], *(__m128 *)&v15[v17].vLinY),
                  _mm_mul_ps(*(__m128 *)&v8->a.gap0[v12 - 32], *(__m128 *)v15[v17].v.gap0))),
              _mm_add_ps(
                _mm_mul_ps(*(__m128 *)&v8->a.gap0[v12 - 48], *(__m128 *)&v15[v16].vLinZ),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v8->a.gap0[v12 - 64], *(__m128 *)&v15[v16].vLinY),
                  _mm_mul_ps(*(__m128 *)&v8->a.gap0[v12 - 80], *(__m128 *)v15[v16].v.gap0))));
      v28 = *p_v;
      v29 = _mm_min_pd(
              _mm_max_pd(
                _mm_mul_pd(
                  _mm_add_pd(
                    _mm_sub_pd(
                      p_v[-1],
                      _mm_cvtps_pd(_mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v27, (__m128d)v27, 1), v27))),
                    *p_v),
                  v19),
                _mm_mul_pd(p_v[-3], v21)),
              _mm_mul_pd(v21, p_v[-2]));
      *p_v = v29;
      v30 = (__m128d)_mm_cvtpd_ps(_mm_sub_pd(v29, v28));
      v31 = (__m128)_mm_unpacklo_pd(v22, v22);
      v32 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-2] + v12 - 80), v31), *(__m128 *)v15[v16].v.gap0);
      v33 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-2] + v12 - 64), v31), *(__m128 *)&v15[v16].vLinY);
      v34 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-2] + v12 - 48), v31), *(__m128 *)&v15[v16].vLinZ);
      *(__m128 *)v15[v16].v.gap0 = v32;
      *(__m128 *)&v15[v16].vLinY = v33;
      *(__m128 *)&v15[v16].vLinZ = v34;
      v35 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-2] + v12 - 32), v31), *(__m128 *)v15[v17].v.gap0);
      v36 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-2] + v12 - 16), v31), *(__m128 *)&v15[v17].vLinY);
      v37 = _mm_add_ps(_mm_mul_ps(v31, *(__m128 *)&v9[-2].a.gap0[v12]), *(__m128 *)&v15[v17].vLinZ);
      v38 = (__m128)_mm_unpacklo_pd(v26, v26);
      v39 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-1] + v12 - 80), v38), v32);
      v40 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-1] + v12 - 64), v38), v33);
      v41 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-1] + v12 - 48), v38), v34);
      *(__m128 *)v15[v16].v.gap0 = v39;
      *(__m128 *)&v15[v16].vLinY = v40;
      *(__m128 *)&v15[v16].vLinZ = v41;
      v42 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-1] + v12 - 32), v38), v35);
      v43 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v9[-1] + v12 - 16), v38), v36);
      v44 = _mm_add_ps(_mm_mul_ps(v38, *(__m128 *)&v9[-1].a.gap0[v12]), v37);
      v45 = (__m128)_mm_unpacklo_pd(v30, v30);
      v46 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v9->a.gap0[v12 - 64], v45), v40);
      v47 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v9->a.gap0[v12 - 48], v45), v41);
      *(__m128 *)v15[v16].v.gap0 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v9->a.gap0[v12 - 80], v45), v39);
      *(__m128 *)&v15[v16].vLinY = v46;
      *(__m128 *)&v15[v16].vLinZ = v47;
      v48 = _mm_add_ps(_mm_mul_ps(*(__m128 *)&v9->a.gap0[v12 - 32], v45), v42);
      v49 = _mm_mul_ps(*(__m128 *)&v9->a.gap0[v12 - 16], v45);
      v50 = _mm_add_ps(_mm_mul_ps(v45, *(__m128 *)&v9->a.gap0[v12]), v44);
      *(__m128 *)v15[v17].v.gap0 = v48;
      *(__m128 *)&v15[v17].vLinY = _mm_add_ps(v49, v43);
      *(__m128 *)&v15[v17].vLinZ = v50;
      p_v += 12;
      v12 += 288LL;
      ++v13;
    }
    while ( v13 );
  }
}


// Address: 0x16ccf60 | Name: _GLOBAL__sub_I_PGSKernels.cpp
void __cdecl GLOBAL__sub_I_PGSKernels_cpp()
{
  qword_2A37088 = (__int64)boost::system::generic_category();
  qword_2A37090 = (__int64)boost::system::generic_category();
  qword_2A37098 = (__int64)boost::system::system_category();
}


