// Address: 0x16e4030 | Name: _ZN3RBX6Solver25PGSComputeEffectiveMassesEPNS0_17EffectiveMassPairES2_mPKhPKNS0_22ConstraintJacobianPairEPKNS0_15BodyPairIndicesEPKNS0_24SolverBodyMassAndInertiaERKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSComputeEffectiveMasses(
        RBX::Solver::EffectiveMassPair *_effectiveMassesVelStage,
        RBX::Solver::EffectiveMassPair *_effectiveMassesPosStage,
        size_t _constraintCount,
        const uint8_t *_dimensions,
        const RBX::Solver::ConstraintJacobianPair *_jacobians,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::Solver::SolverBodyMassAndInertia *_massAndIntertia,
        const RBX::SolverConfig *_config)
{
  RBX::simd::v4f_pod *p_angV4; // r8
  RBX::simd::v4f *p_ang; // rdi
  RBX::simd::v4f *v10; // rsi
  size_t v11; // r15
  unsigned int v12; // eax
  __int64 v13; // r11
  __int64 v14; // r14
  const RBX::Solver::SolverBodyMassAndInertia *v15; // rax
  const RBX::Solver::SolverBodyMassAndInertia *v16; // r12
  __m128 massInvVelStage_low; // xmm3
  __m128 v18; // xmm4
  __m128 posToVelMassRatio_low; // xmm7
  __m128 v20; // xmm7
  __m128 v21; // xmm7
  __m128 v22; // xmm7
  __m128 v23; // xmm0
  __m128 v24; // xmm6
  __m128 v25; // xmm1
  __m128 v26; // xmm1
  __m128 v27; // xmm1
  __m128 v28; // xmm1
  __m128 v29; // xmm2
  __m128 v30; // xmm5
  __m128 v31; // xmm7
  __m128 v32; // xmm8
  __m128 v33; // xmm1
  RBX::simd::v4f_pod *v34; // r12
  RBX::simd::v4f *v35; // rax
  RBX::simd::v4f *v36; // rbx
  unsigned __int64 v37; // rbp
  __m128 v38; // xmm9
  __m128 v39; // xmm14
  __m128 v40; // xmm10
  __m128 v41; // xmm3
  __m128 v42; // xmm13
  __m128 v43; // xmm12
  __m128 v44; // xmm11
  __m128 v45; // xmm15
  __m128 stabilizationInertiaScale_low; // [rsp+0h] [rbp-F8h]
  __m128 v47; // [rsp+10h] [rbp-E8h]
  __m128 v48; // [rsp+20h] [rbp-D8h]
  __m128 v49; // [rsp+30h] [rbp-C8h]
  __m128 v50; // [rsp+40h] [rbp-B8h]
  __m128 v51; // [rsp+50h] [rbp-A8h]
  __m128 v52; // [rsp+60h] [rbp-98h]
  __m128 v53; // [rsp+70h] [rbp-88h]
  __m128 v54; // [rsp+80h] [rbp-78h]
  __m128 v55; // [rsp+90h] [rbp-68h]
  __m128 v56; // [rsp+A0h] [rbp-58h]
  __m128 v57; // [rsp+B0h] [rbp-48h]

  if ( _constraintCount )
  {
    stabilizationInertiaScale_low = (__m128)LODWORD(_config->stabilizationInertiaScale);
    p_angV4 = &_jacobians->b.angV4;
    p_ang = &_effectiveMassesVelStage->b.ang;
    v10 = &_effectiveMassesPosStage->b.ang;
    v11 = 0;
    v12 = 0;
    do
    {
      v13 = _dimensions[v11];
      v14 = v12;
      if ( _dimensions[v11] )
      {
        v15 = &_massAndIntertia[_pairs[v11].first];
        v16 = &_massAndIntertia[_pairs[v11].second];
        massInvVelStage_low = (__m128)LODWORD(v15->massInvVelStage);
        v56 = _mm_shuffle_ps(massInvVelStage_low, massInvVelStage_low, 0);
        v18 = *(__m128 *)&v15->inertiaSIMD.gap0[16];
        posToVelMassRatio_low = (__m128)LODWORD(v15->posToVelMassRatio);
        massInvVelStage_low.m128_f32[0] = massInvVelStage_low.m128_f32[0] * posToVelMassRatio_low.m128_f32[0];
        v20 = _mm_mul_ps(posToVelMassRatio_low, stabilizationInertiaScale_low);
        v21 = _mm_shuffle_ps(v20, v20, 0);
        v55 = *(__m128 *)&v15->inertiaDiagonal.x;
        v53 = _mm_mul_ps(*(__m128 *)&v15->inertiaDiagonal.x, v21);
        v22 = _mm_mul_ps(v21, v18);
        v52 = _mm_shuffle_ps(v18, v18, 216);
        v54 = _mm_shuffle_ps(v18, v18, 225);
        v23 = (__m128)LODWORD(v16->massInvVelStage);
        v50 = _mm_shuffle_ps(v23, v23, 0);
        v24 = *(__m128 *)&v16->inertiaSIMD.gap0[16];
        v25 = (__m128)LODWORD(v16->posToVelMassRatio);
        v23.m128_f32[0] = v23.m128_f32[0] * v25.m128_f32[0];
        v26 = _mm_mul_ps(v25, stabilizationInertiaScale_low);
        v27 = _mm_shuffle_ps(v26, v26, 0);
        v49 = *(__m128 *)&v16->inertiaDiagonal.x;
        v47 = _mm_mul_ps(*(__m128 *)&v16->inertiaDiagonal.x, v27);
        v28 = _mm_mul_ps(v27, v24);
        v29 = _mm_shuffle_ps(v24, v24, 216);
        v48 = _mm_shuffle_ps(v24, v24, 225);
        v57 = _mm_shuffle_ps(massInvVelStage_low, massInvVelStage_low, 0);
        v30 = _mm_shuffle_ps(v22, v22, 216);
        v31 = _mm_shuffle_ps(v22, v22, 225);
        v51 = _mm_shuffle_ps(v23, v23, 0);
        v32 = _mm_shuffle_ps(v28, v28, 216);
        v33 = _mm_shuffle_ps(v28, v28, 225);
        v34 = &p_angV4[4 * v14];
        v35 = &p_ang[4 * v14];
        v36 = &v10[4 * v14];
        v37 = 0;
        do
        {
          v38 = v34[v37 / 0x10 - 3];
          v39 = v34[v37 / 0x10 - 2];
          v40 = v34[v37 / 0x10 - 1];
          v41 = v34[v37 / 0x10];
          v42 = _mm_shuffle_ps(v39, v39, 201);
          v43 = _mm_shuffle_ps(v39, v39, 210);
          v44 = _mm_shuffle_ps(v41, v41, 201);
          v45 = _mm_shuffle_ps(v41, v41, 210);
          v35[v37 / 0x10 - 3] = (RBX::simd::v4f)_mm_mul_ps(v38, v56);
          v35[v37 / 0x10 - 2] = (RBX::simd::v4f)_mm_add_ps(
                                                  _mm_mul_ps(v54, v43),
                                                  _mm_add_ps(_mm_mul_ps(v52, v42), _mm_mul_ps(v55, v39)));
          v35[v37 / 0x10 - 1] = (RBX::simd::v4f)_mm_mul_ps(v40, v50);
          v35[v37 / 0x10] = (RBX::simd::v4f)_mm_add_ps(
                                              _mm_mul_ps(v48, v45),
                                              _mm_add_ps(_mm_mul_ps(v29, v44), _mm_mul_ps(v49, v41)));
          v36[v37 / 0x10 - 3] = (RBX::simd::v4f)_mm_mul_ps(v38, v57);
          v36[v37 / 0x10 - 2] = (RBX::simd::v4f)_mm_add_ps(
                                                  _mm_mul_ps(v43, v31),
                                                  _mm_add_ps(_mm_mul_ps(v42, v30), _mm_mul_ps(v39, v53)));
          v36[v37 / 0x10 - 1] = (RBX::simd::v4f)_mm_mul_ps(v40, v51);
          v36[v37 / 0x10] = (RBX::simd::v4f)_mm_add_ps(
                                              _mm_mul_ps(v45, v33),
                                              _mm_add_ps(_mm_mul_ps(v44, v32), _mm_mul_ps(v41, v47)));
          v37 += 64LL;
        }
        while ( v13 << 6 != v37 );
      }
      v11 = (unsigned int)(v11 + 1);
      v12 = v14 + v13;
    }
    while ( v11 < _constraintCount );
  }
}


// Address: 0x16e42c0 | Name: _ZN3RBX6Solver34PGSPreconditionConstraintEquationsEPNS0_22ConstraintJacobianPairES2_PNS0_19ConstraintVariablesES4_mmPKhS6_PKfS8_PKS1_PKNS0_17EffectiveMassPairESD_
void __fastcall RBX::Solver::PGSPreconditionConstraintEquations(
        RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansVelStage,
        RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansPosStage,
        RBX::Solver::ConstraintVariables_0 *_velocityStageVariables,
        RBX::Solver::ConstraintVariables_0 *_positionStageVariables,
        size_t _constraintCount,
        size_t _collisionCount,
        const uint8_t *_dimensions,
        const uint8_t *_useBlock,
        const float *_sorVel,
        const float *_sorPos,
        const RBX::Solver::ConstraintJacobianPair *_jacobians,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVelStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPosStage)
{
  const float *v13; // r10
  size_t v14; // r8
  const uint8_t *v15; // r12
  unsigned int v16; // r14d
  __int64 v17; // r13
  const RBX::Solver::EffectiveMassPair *v18; // r9
  int v19; // eax
  unsigned __int64 v20; // rax
  __m128 v21; // xmm3
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __m128 v25; // xmm4
  __m128 v26; // xmm6
  __m128 v27; // xmm7
  __int64 v28; // rbx
  __m128 v29; // xmm6
  __m128 v30; // xmm6
  __m128 v31; // xmm7
  unsigned __int64 *v32; // rbp
  float v33; // xmm0_4
  unsigned __int64 v34; // r12
  __m128 v35; // xmm14
  __m128 v36; // xmm9
  __m128 v37; // xmm2
  __m128 v38; // xmm8
  __m128 v39; // xmm1
  __m128 v40; // xmm11
  __m128 v41; // xmm13
  __m128 v42; // xmm10
  __m128 v43; // xmm5
  bool v44; // bl
  bool v45; // bp
  bool v46; // r10
  __m128 v47; // xmm4
  __m128 v48; // xmm4
  bool v49; // al
  bool v50; // bp
  __m128 v51; // xmm3
  __m128 v52; // xmm3
  __int64 v53; // rbx
  __m128 v54; // xmm0
  __m128 v55; // xmm0
  __m128 v56; // xmm0
  __m128 v57; // xmm4
  __m128 v58; // xmm1
  __m128 v59; // xmm12
  __m128 v60; // xmm5
  __m128 v61; // xmm4
  __m128 v62; // xmm3
  __m128 v63; // xmm1
  __m128 v64; // xmm2
  __m128 v65; // xmm1
  __m128 v66; // xmm7
  __m128 v67; // xmm5
  __m128 v68; // xmm15
  __m128 v69; // xmm10
  __m128 v70; // xmm3
  __m128 v71; // xmm1
  __m128 v72; // xmm13
  __m128 v73; // xmm2
  __m128 v74; // xmm14
  __m128 v75; // xmm11
  __m128 v76; // xmm11
  __m128 v77; // xmm9
  __m128 v78; // xmm0
  __m128 v79; // xmm0
  __m128 v80; // xmm13
  __m128 v81; // xmm14
  __m128 v82; // xmm11
  __m128 v83; // xmm1
  __m128 v84; // xmm6
  __m128 v85; // xmm6
  __m128 v86; // xmm9
  __m128 v87; // xmm3
  __m128 v88; // xmm10
  __m128 v89; // xmm5
  __m128 v90; // xmm7
  __m128 v91; // xmm0
  __m128 v92; // xmm7
  __m128 v93; // xmm0
  __m128 v94; // xmm6
  __m128 v95; // xmm7
  __m128 v96; // xmm1
  __m128 v97; // xmm5
  __m128 v98; // xmm7
  __m128 v99; // xmm2
  __m128 v100; // xmm0
  __m128 v101; // xmm1
  __m128 v102; // xmm0
  __m128 v103; // xmm9
  __m128 v104; // xmm3
  __m128 v105; // xmm10
  __m128 v106; // xmm7
  __m128 v107; // xmm0
  __m128 v108; // xmm11
  __m128 v109; // xmm14
  __m128 v110; // xmm5
  __m128 v111; // xmm1
  __m128 v112; // xmm13
  __m128 v113; // xmm4
  __m128 v114; // xmm11
  __m128 v115; // xmm11
  __m128 v116; // xmm4
  __m128 v117; // xmm13
  __m128 v118; // xmm0
  __m128 v119; // xmm0
  unsigned __int64 v120; // rbp
  __int64 v121; // r12
  __m128 v122; // xmm11
  __m128 v123; // xmm5
  __m128 v124; // xmm2
  __m128 v125; // xmm13
  __m128 v126; // xmm1
  bool v127; // al
  __m128 v128; // xmm10
  __m128 v129; // xmm4
  __m128 v130; // xmm4
  __m128 v131; // xmm6
  __m128 v132; // xmm6
  __m128 v133; // xmm8
  __m128 v134; // xmm15
  __m128 v135; // xmm14
  __m128 v136; // xmm9
  __m128 v137; // xmm1
  __m128 v138; // xmm1
  __m128 v139; // xmm3
  __m128 v140; // xmm1
  __m128 v141; // xmm0
  __m128 v142; // xmm3
  __m128 v143; // xmm3
  __m128 v144; // xmm1
  __m128 v145; // xmm13
  __m128 v146; // xmm2
  __m128 v147; // xmm5
  __m128 v148; // xmm6
  __m128 v149; // xmm3
  __m128 v150; // xmm2
  __m128 v151; // xmm4
  __m128 v152; // xmm5
  __m128 v153; // xmm1
  __m128 v154; // xmm0
  __m128 v155; // xmm5
  __m128 v156; // xmm1
  __m128 v157; // xmm3
  __m128 v158; // xmm2
  __m128 v159; // xmm10
  __m128 v160; // xmm4
  __m128 v161; // xmm4
  __m128 v162; // xmm2
  __m128 v163; // xmm2
  __m128 v164; // xmm1
  __m128 v165; // xmm2
  __m128 v166; // xmm0
  __m128 v167; // xmm1
  __m128 v168; // xmm3
  __m128 v169; // xmm4
  __m128 v170; // xmm1
  __m128 v171; // xmm2
  __m128 v172; // xmm5
  __m128 v173; // xmm10
  __m128 v174; // xmm6
  __m128 v175; // xmm5
  __m128 v176; // xmm3
  __m128 v177; // xmm6
  __m128 v178; // xmm0
  size_t i; // r8
  unsigned __int64 v180; // rax
  __m128 v181; // xmm3
  __m128 v182; // xmm6
  __m128 v183; // xmm4
  __m128 v184; // xmm9
  __m128 v185; // xmm15
  __m128 v186; // xmm14
  __m128 v187; // xmm13
  __m128 v188; // xmm10
  __m128 v189; // xmm4
  __m128 v190; // xmm9
  __m128 v191; // xmm0
  __m128 v192; // xmm1
  __m128 v193; // xmm1
  __m128 v194; // xmm9
  __int64 v195; // rbp
  __m128 v196; // xmm4
  __m128 v197; // xmm10
  __m128 v198; // xmm1
  __m128 v199; // xmm12
  __m128 v200; // xmm9
  __m128 v201; // xmm10
  __m128 v202; // xmm11
  __m128 v203; // xmm0
  __m128 v204; // xmm9
  __m128 v205; // xmm10
  __m128 v206; // xmm11
  __m128 v207; // xmm3
  __m128 v208; // xmm2
  __m128 v209; // xmm0
  __m128 v210; // xmm0
  __m128 v211; // xmm2
  __m128 v212; // xmm9
  __m128 v213; // xmm0
  __m128 v214; // xmm0
  __m128 v215; // xmm0
  __m128 v216; // [rsp+0h] [rbp-158h]
  __m128 v217; // [rsp+0h] [rbp-158h]
  __m128 v218; // [rsp+0h] [rbp-158h]
  __m128 v219; // [rsp+10h] [rbp-148h]
  __m128 v220; // [rsp+10h] [rbp-148h]
  __m128 v221; // [rsp+10h] [rbp-148h]
  __m128 v222; // [rsp+20h] [rbp-138h]
  __m128 v223; // [rsp+20h] [rbp-138h]
  __m128 v224; // [rsp+20h] [rbp-138h]
  __m128 v225; // [rsp+30h] [rbp-128h]
  __m128 v226; // [rsp+30h] [rbp-128h]
  __m128 v227; // [rsp+40h] [rbp-118h]
  __m128 v228; // [rsp+40h] [rbp-118h]
  __m128 v229; // [rsp+50h] [rbp-108h]
  __m128 v230; // [rsp+50h] [rbp-108h]
  int v231; // [rsp+60h] [rbp-F8h]
  int v232; // [rsp+60h] [rbp-F8h]
  __m128 v233; // [rsp+60h] [rbp-F8h]
  __m128 v234; // [rsp+70h] [rbp-E8h]
  size_t v235; // [rsp+88h] [rbp-D0h]
  __m128 v236; // [rsp+90h] [rbp-C8h]
  __m128 v237; // [rsp+90h] [rbp-C8h]
  __m128 v238; // [rsp+A0h] [rbp-B8h]
  __m128 v239; // [rsp+B0h] [rbp-A8h]
  __m128 v241; // [rsp+D0h] [rbp-88h]
  __m128 v242; // [rsp+E0h] [rbp-78h]
  __m128 v243; // [rsp+F0h] [rbp-68h]
  __m128 v244; // [rsp+100h] [rbp-58h]

  v13 = _sorPos;
  v14 = _constraintCount - _collisionCount;
  if ( v14 )
  {
    v15 = _dimensions;
    v16 = 0;
    v17 = 0;
    v235 = v14;
    v18 = _effectiveMassesPosStage;
    while ( 1 )
    {
      v19 = v15[v17];
      if ( v19 == 3 )
        break;
      if ( (_BYTE)v19 == 2 )
      {
        v232 = v15[v17];
        v120 = (unsigned __int64)v16 << 6;
        v121 = v16;
        v223 = *(__m128 *)((char *)&_jacobians->a.linV4 + v120);
        v122 = *(__m128 *)((char *)&_jacobians->a.angV4 + v120);
        v220 = *(__m128 *)((char *)&_jacobians->b.linV4 + v120);
        v217 = *(__m128 *)((char *)&_jacobians->b.angV4 + v120);
        v123 = *(__m128 *)((char *)&_effectiveMassesVelStage[1].a.lin + v120);
        v124 = *(__m128 *)((char *)&_effectiveMassesVelStage[1].a.ang + v120);
        v125 = *(__m128 *)((char *)&_effectiveMassesVelStage[1].b.lin + v120);
        v126 = *(__m128 *)((char *)&_effectiveMassesVelStage[1].b.ang + v120);
        v127 = _useBlock[v16] == 0 || _useBlock[v16 + 1] == 0;
        v128 = 0;
        v129 = 0;
        if ( !v127 )
        {
          v130 = _mm_add_ps(
                   _mm_add_ps(_mm_mul_ps(v217, v126), _mm_mul_ps(v220, v125)),
                   _mm_add_ps(_mm_mul_ps(v122, v124), _mm_mul_ps(v223, v123)));
          v129 = _mm_add_ps(
                   _mm_shuffle_ps(v130, v130, 170),
                   _mm_add_ps(_mm_shuffle_ps(v130, v130, 85), _mm_shuffle_ps(v130, v130, 0)));
        }
        v131 = _mm_add_ps(
                 _mm_add_ps(
                   _mm_mul_ps((__m128)_effectiveMassesVelStage[(unsigned __int64)v16].b.ang, v217),
                   _mm_mul_ps((__m128)_effectiveMassesVelStage[(unsigned __int64)v16].b.lin, v220)),
                 _mm_add_ps(
                   _mm_mul_ps((__m128)_effectiveMassesVelStage[(unsigned __int64)v16].a.ang, v122),
                   _mm_mul_ps((__m128)_effectiveMassesVelStage[(unsigned __int64)v16].a.lin, v223)));
        v132 = _mm_add_ps(
                 _mm_shuffle_ps(v131, v131, 170),
                 _mm_add_ps(_mm_shuffle_ps(v131, v131, 85), _mm_shuffle_ps(v131, v131, 0)));
        v133 = *(__m128 *)((char *)&_jacobians[1].a.linV4 + v120);
        v134 = *(__m128 *)((char *)&_jacobians[1].a.angV4 + v120);
        v135 = *(__m128 *)((char *)&_jacobians[1].b.linV4 + v120);
        v136 = *(__m128 *)((char *)&_jacobians[1].b.angV4 + v120);
        v137 = _mm_add_ps(
                 _mm_add_ps(_mm_mul_ps(v126, v136), _mm_mul_ps(v125, v135)),
                 _mm_add_ps(_mm_mul_ps(v124, v134), _mm_mul_ps(v123, v133)));
        v138 = _mm_add_ps(
                 _mm_shuffle_ps(v137, v137, 170),
                 _mm_add_ps(_mm_shuffle_ps(v137, v137, 85), _mm_shuffle_ps(v137, v137, 0)));
        v139 = _mm_unpacklo_ps(_mm_unpacklo_ps(v132, v129), _mm_unpacklo_ps(v129, v138));
        v140 = _mm_mul_ps(v138, v132);
        v141 = _mm_mul_ps(v139, v139);
        v142 = _mm_mul_ps(v139, (__m128)xmmword_3E7CD0);
        v143 = _mm_div_ps(
                 _mm_shuffle_ps(v142, v142, 27),
                 _mm_sub_ps(_mm_shuffle_ps(v140, v140, 0), _mm_shuffle_ps(v141, v141, 85)));
        v144 = (__m128)LODWORD(_sorVel[v16 + 1]);
        v145 = _mm_unpacklo_ps((__m128)LODWORD(_sorVel[v16]), v144);
        v146 = v143;
        v147 = v143;
        v148 = _mm_mul_ps(
                 _mm_shuffle_ps(
                   (__m128)_velocityStageVariables[v121].v.m128_u32[2],
                   (__m128)_velocityStageVariables[v121 + 1].v.m128_u32[2],
                   0),
                 v143);
        v149 = _mm_shuffle_ps(v143, v143, 0);
        v150 = _mm_shuffle_ps(v146, v146, 85);
        v151 = _mm_shuffle_ps((__m128)LODWORD(_sorVel[v16]), (__m128)LODWORD(_sorVel[v16]), 0);
        _preconditionedJacobiansVelStage[(unsigned __int64)v16].a.linV4 = _mm_mul_ps(
                                                                            _mm_add_ps(
                                                                              _mm_mul_ps(
                                                                                _jacobians[(unsigned __int64)v16 + 1].a.linV4,
                                                                                v150),
                                                                              _mm_mul_ps(v223, v149)),
                                                                            v151);
        v152 = _mm_shuffle_ps(v147, v147, 255);
        v153 = _mm_shuffle_ps(v144, v144, 0);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].a.linV4 + v120) = _mm_mul_ps(
                                                                                     _mm_add_ps(
                                                                                       _mm_mul_ps(v133, v152),
                                                                                       _mm_mul_ps(v223, v150)),
                                                                                     v153);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->a.angV4 + v120) = _mm_mul_ps(
                                                                                   _mm_add_ps(
                                                                                     _mm_mul_ps(v134, v150),
                                                                                     _mm_mul_ps(v122, v149)),
                                                                                   v151);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].a.angV4 + v120) = _mm_mul_ps(
                                                                                     _mm_add_ps(
                                                                                       _mm_mul_ps(v134, v152),
                                                                                       _mm_mul_ps(v122, v150)),
                                                                                     v153);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.linV4 + v120) = _mm_mul_ps(
                                                                                   _mm_add_ps(
                                                                                     _mm_mul_ps(v135, v150),
                                                                                     _mm_mul_ps(v220, v149)),
                                                                                   v151);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].b.linV4 + v120) = _mm_mul_ps(
                                                                                     _mm_add_ps(
                                                                                       _mm_mul_ps(v135, v152),
                                                                                       _mm_mul_ps(v220, v150)),
                                                                                     v153);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.angV4 + v120) = _mm_mul_ps(
                                                                                   _mm_add_ps(
                                                                                     _mm_mul_ps(v136, v150),
                                                                                     _mm_mul_ps(v149, v217)),
                                                                                   v151);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].b.angV4 + v120) = _mm_mul_ps(
                                                                                     _mm_add_ps(
                                                                                       _mm_mul_ps(v152, v136),
                                                                                       _mm_mul_ps(v150, v217)),
                                                                                     v153);
        v154 = _mm_mul_ps(_mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v148, (__m128d)v148, 1), v148), v145);
        _velocityStageVariables[v121].v.m128_i32[2] = v154.m128_i32[0];
        _velocityStageVariables[v121 + 1].v.m128_i32[2] = _mm_shuffle_ps(v154, v154, 229).m128_u32[0];
        v155 = *(__m128 *)((char *)&_effectiveMassesPosStage[1].a.lin + v120);
        v156 = *(__m128 *)((char *)&_effectiveMassesPosStage[1].a.ang + v120);
        v157 = *(__m128 *)((char *)&_effectiveMassesPosStage[1].b.lin + v120);
        v158 = *(__m128 *)((char *)&_effectiveMassesPosStage[1].b.ang + v120);
        if ( !v127 )
        {
          v159 = _mm_add_ps(
                   _mm_add_ps(_mm_mul_ps(v217, v158), _mm_mul_ps(v220, v157)),
                   _mm_add_ps(_mm_mul_ps(v122, v156), _mm_mul_ps(v223, v155)));
          v128 = _mm_add_ps(
                   _mm_shuffle_ps(v159, v159, 170),
                   _mm_add_ps(_mm_shuffle_ps(v159, v159, 85), _mm_shuffle_ps(v159, v159, 0)));
        }
        v160 = _mm_add_ps(
                 _mm_add_ps(
                   _mm_mul_ps((__m128)_effectiveMassesPosStage[(unsigned __int64)v16].b.ang, v217),
                   _mm_mul_ps((__m128)_effectiveMassesPosStage[(unsigned __int64)v16].b.lin, v220)),
                 _mm_add_ps(
                   _mm_mul_ps((__m128)_effectiveMassesPosStage[(unsigned __int64)v16].a.ang, v122),
                   _mm_mul_ps((__m128)_effectiveMassesPosStage[(unsigned __int64)v16].a.lin, v223)));
        v161 = _mm_add_ps(
                 _mm_shuffle_ps(v160, v160, 170),
                 _mm_add_ps(_mm_shuffle_ps(v160, v160, 85), _mm_shuffle_ps(v160, v160, 0)));
        v162 = _mm_add_ps(
                 _mm_add_ps(_mm_mul_ps(v158, v136), _mm_mul_ps(v157, v135)),
                 _mm_add_ps(_mm_mul_ps(v156, v134), _mm_mul_ps(v155, v133)));
        v163 = _mm_add_ps(
                 _mm_shuffle_ps(v162, v162, 170),
                 _mm_add_ps(_mm_shuffle_ps(v162, v162, 85), _mm_shuffle_ps(v162, v162, 0)));
        v164 = _mm_unpacklo_ps(_mm_unpacklo_ps(v161, v128), _mm_unpacklo_ps(v128, v163));
        v165 = _mm_mul_ps(v163, v161);
        v166 = _mm_mul_ps(v164, v164);
        v167 = _mm_mul_ps(v164, (__m128)xmmword_3E7CD0);
        v13 = _sorPos;
        v168 = _mm_div_ps(
                 _mm_shuffle_ps(v167, v167, 27),
                 _mm_sub_ps(_mm_shuffle_ps(v165, v165, 0), _mm_shuffle_ps(v166, v166, 85)));
        v169 = _mm_mul_ps(
                 _mm_shuffle_ps(
                   (__m128)_positionStageVariables[v121].v.m128_u32[2],
                   (__m128)_positionStageVariables[v121 + 1].v.m128_u32[2],
                   0),
                 v168);
        v170 = _mm_shuffle_ps(v168, v168, 0);
        v171 = _mm_shuffle_ps(v168, v168, 85);
        v172 = (__m128)LODWORD(_sorPos[v16]);
        v173 = _mm_shuffle_ps(v172, v172, 0);
        _preconditionedJacobiansPosStage[(unsigned __int64)v16].a.linV4 = _mm_mul_ps(
                                                                            _mm_add_ps(
                                                                              _mm_mul_ps(v133, v171),
                                                                              _mm_mul_ps(v223, v170)),
                                                                            v173);
        v174 = (__m128)LODWORD(_sorPos[v16 + 1]);
        v175 = _mm_unpacklo_ps(v172, v174);
        v176 = _mm_shuffle_ps(v168, v168, 255);
        v177 = _mm_shuffle_ps(v174, v174, 0);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].a.linV4 + v120) = _mm_mul_ps(
                                                                                     _mm_add_ps(
                                                                                       _mm_mul_ps(v133, v176),
                                                                                       _mm_mul_ps(v223, v171)),
                                                                                     v177);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->a.angV4 + v120) = _mm_mul_ps(
                                                                                   _mm_add_ps(
                                                                                     _mm_mul_ps(v134, v171),
                                                                                     _mm_mul_ps(v122, v170)),
                                                                                   v173);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].a.angV4 + v120) = _mm_mul_ps(
                                                                                     _mm_add_ps(
                                                                                       _mm_mul_ps(v134, v176),
                                                                                       _mm_mul_ps(v122, v171)),
                                                                                     v177);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.linV4 + v120) = _mm_mul_ps(
                                                                                   _mm_add_ps(
                                                                                     _mm_mul_ps(v135, v171),
                                                                                     _mm_mul_ps(v220, v170)),
                                                                                   v173);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].b.linV4 + v120) = _mm_mul_ps(
                                                                                     _mm_add_ps(
                                                                                       _mm_mul_ps(v135, v176),
                                                                                       _mm_mul_ps(v220, v171)),
                                                                                     v177);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.angV4 + v120) = _mm_mul_ps(
                                                                                   _mm_add_ps(
                                                                                     _mm_mul_ps(v136, v171),
                                                                                     _mm_mul_ps(v170, v217)),
                                                                                   v173);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].b.angV4 + v120) = _mm_mul_ps(
                                                                                     _mm_add_ps(
                                                                                       _mm_mul_ps(v176, v136),
                                                                                       _mm_mul_ps(v171, v217)),
                                                                                     v177);
        v178 = _mm_mul_ps(_mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v169, (__m128d)v169, 1), v169), v175);
        v32 = &_positionStageVariables[v121 + 1].v.m128_u64[1];
        _positionStageVariables[v121].v.m128_i32[2] = v178.m128_i32[0];
        LODWORD(v33) = _mm_shuffle_ps(v178, v178, 229).m128_u32[0];
LABEL_25:
        v14 = v235;
        v15 = _dimensions;
        v19 = v232;
        goto LABEL_26;
      }
      if ( (_BYTE)v19 == 1 )
      {
        v231 = v15[v17];
        v20 = (unsigned __int64)v16 << 6;
        v21 = *(__m128 *)((char *)&_jacobians->a.linV4 + v20);
        v22 = *(__m128 *)((char *)&_jacobians->a.angV4 + v20);
        v23 = *(__m128 *)((char *)&_jacobians->b.linV4 + v20);
        v24 = *(__m128 *)((char *)&_jacobians->b.angV4 + v20);
        v25 = _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->b.ang + v20), v24),
                  _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->b.lin + v20), v23)),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->a.ang + v20), v22),
                  _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->a.lin + v20), v21)));
        v26 = (__m128)LODWORD(_sorVel[v16]);
        v27 = (__m128)LODWORD(v13[v16]);
        v28 = v16;
        v29 = _mm_mul_ps(
                _mm_shuffle_ps(v26, v26, 0),
                _mm_div_ps(
                  (__m128)stru_3E5460,
                  _mm_add_ps(
                    _mm_shuffle_ps(v25, v25, 170),
                    _mm_add_ps(_mm_shuffle_ps(v25, v25, 85), _mm_shuffle_ps(v25, v25, 0)))));
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->a.linV4 + v20) = _mm_mul_ps(v21, v29);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->a.angV4 + v20) = _mm_mul_ps(v22, v29);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.linV4 + v20) = _mm_mul_ps(v23, v29);
        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.angV4 + v20) = _mm_mul_ps(v24, v29);
        _velocityStageVariables[v28].reaction = _mm_shuffle_ps(
                                                  (__m128)_velocityStageVariables[v28].v.m128_u32[2],
                                                  (__m128)_velocityStageVariables[v28].v.m128_u32[2],
                                                  0).m128_f32[0]
                                              * v29.m128_f32[0];
        v30 = _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesPosStage->b.ang + v20), v24),
                  _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesPosStage->b.lin + v20), v23)),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesPosStage->a.ang + v20), v22),
                  _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesPosStage->a.lin + v20), v21)));
        v31 = _mm_mul_ps(
                _mm_shuffle_ps(v27, v27, 0),
                _mm_div_ps(
                  (__m128)stru_3E5460,
                  _mm_add_ps(
                    _mm_shuffle_ps(v30, v30, 170),
                    _mm_add_ps(_mm_shuffle_ps(v30, v30, 85), _mm_shuffle_ps(v30, v30, 0)))));
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->a.linV4 + v20) = _mm_mul_ps(v21, v31);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->a.angV4 + v20) = _mm_mul_ps(v22, v31);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.linV4 + v20) = _mm_mul_ps(v23, v31);
        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.angV4 + v20) = _mm_mul_ps(v24, v31);
        v19 = v231;
        v32 = &_positionStageVariables[v28].v.m128_u64[1];
        v33 = _mm_shuffle_ps((__m128)*(unsigned int *)v32, (__m128)*(unsigned int *)v32, 0).m128_f32[0]
            * v31.m128_f32[0];
LABEL_26:
        *(float *)v32 = v33;
      }
      v16 += v19;
      if ( v14 == ++v17 )
        goto LABEL_30;
    }
    v232 = 3;
    v34 = (unsigned __int64)v16 << 6;
    v222 = *(__m128 *)((char *)&_jacobians->a.linV4 + v34);
    v219 = *(__m128 *)((char *)&_jacobians->a.angV4 + v34);
    v216 = *(__m128 *)((char *)&_jacobians->b.linV4 + v34);
    v35 = *(__m128 *)((char *)&_jacobians->b.angV4 + v34);
    v36 = *(__m128 *)((char *)&_effectiveMassesVelStage[1].a.lin + v34);
    v37 = *(__m128 *)((char *)&_effectiveMassesVelStage[1].a.ang + v34);
    v38 = *(__m128 *)((char *)&_effectiveMassesVelStage[1].b.lin + v34);
    v39 = *(__m128 *)((char *)&_effectiveMassesVelStage[1].b.ang + v34);
    v40 = *(__m128 *)((char *)&_effectiveMassesVelStage[2].a.lin + v34);
    v41 = *(__m128 *)((char *)&_effectiveMassesVelStage[2].a.ang + v34);
    v42 = *(__m128 *)((char *)&_effectiveMassesVelStage[2].b.lin + v34);
    v43 = *(__m128 *)((char *)&_effectiveMassesVelStage[2].b.ang + v34);
    v234 = *(__m128 *)((char *)&_jacobians[1].a.linV4 + v34);
    v227 = *(__m128 *)((char *)&_jacobians[1].a.angV4 + v34);
    v229 = *(__m128 *)((char *)&_jacobians[1].b.linV4 + v34);
    v44 = _useBlock[v16] == 0;
    v225 = *(__m128 *)((char *)&_jacobians[1].b.angV4 + v34);
    v45 = _useBlock[v16 + 2] == 0;
    v46 = v45 || _useBlock[v16 + 1] == 0;
    v47 = 0;
    if ( !v46 )
    {
      v48 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(v43, v225), _mm_mul_ps(v42, v229)),
              _mm_add_ps(_mm_mul_ps(v41, v227), _mm_mul_ps(v40, v234)));
      v47 = _mm_add_ps(
              _mm_shuffle_ps(v48, v48, 170),
              _mm_add_ps(_mm_shuffle_ps(v48, v48, 85), _mm_shuffle_ps(v48, v48, 0)));
    }
    v49 = v44 || _useBlock[v16 + 1] == 0;
    v50 = v44 || v45;
    v51 = 0;
    if ( !v50 )
    {
      v52 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(v35, v43), _mm_mul_ps(v216, v42)),
              _mm_add_ps(_mm_mul_ps(v219, v41), _mm_mul_ps(v222, v40)));
      v51 = _mm_add_ps(
              _mm_shuffle_ps(v52, v52, 170),
              _mm_add_ps(_mm_shuffle_ps(v52, v52, 85), _mm_shuffle_ps(v52, v52, 0)));
    }
    v53 = v16;
    v54 = 0;
    if ( !v49 )
    {
      v55 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(v35, v39), _mm_mul_ps(v216, v38)),
              _mm_add_ps(_mm_mul_ps(v219, v37), _mm_mul_ps(v222, v36)));
      v54 = _mm_add_ps(
              _mm_shuffle_ps(v55, v55, 170),
              _mm_add_ps(_mm_shuffle_ps(v55, v55, 85), _mm_shuffle_ps(v55, v55, 0)));
    }
    v56 = _mm_unpacklo_ps(_mm_unpacklo_ps(v54, v47), v51);
    v57 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps((__m128)_effectiveMassesVelStage[(unsigned __int64)v16].b.ang, v35),
              _mm_mul_ps((__m128)_effectiveMassesVelStage[(unsigned __int64)v16].b.lin, v216)),
            _mm_add_ps(
              _mm_mul_ps((__m128)_effectiveMassesVelStage[(unsigned __int64)v16].a.ang, v219),
              _mm_mul_ps((__m128)_effectiveMassesVelStage[(unsigned __int64)v16].a.lin, v222)));
    v58 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(v39, v225), _mm_mul_ps(v38, v229)),
            _mm_add_ps(_mm_mul_ps(v37, v227), _mm_mul_ps(v36, v234)));
    v59 = *(__m128 *)((char *)&_jacobians[2].a.linV4 + v34);
    v242 = *(__m128 *)((char *)&_jacobians[2].a.angV4 + v34);
    v238 = *(__m128 *)((char *)&_jacobians[2].b.linV4 + v34);
    v239 = *(__m128 *)((char *)&_jacobians[2].b.angV4 + v34);
    v60 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(v43, v239), _mm_mul_ps(v42, v238)),
            _mm_add_ps(_mm_mul_ps(v41, v242), _mm_mul_ps(v40, v59)));
    v61 = _mm_unpacklo_ps(
            _mm_unpacklo_ps(
              _mm_add_ps(
                _mm_shuffle_ps(v57, v57, 170),
                _mm_add_ps(_mm_shuffle_ps(v57, v57, 85), _mm_shuffle_ps(v57, v57, 0))),
              _mm_add_ps(
                _mm_shuffle_ps(v60, v60, 170),
                _mm_add_ps(_mm_shuffle_ps(v60, v60, 85), _mm_shuffle_ps(v60, v60, 0)))),
            _mm_add_ps(
              _mm_shuffle_ps(v58, v58, 170),
              _mm_add_ps(_mm_shuffle_ps(v58, v58, 85), _mm_shuffle_ps(v58, v58, 0))));
    v62 = _mm_shuffle_ps(v56, v56, 26);
    v63 = _mm_sub_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v61, v56, 98),
              _mm_mul_ps(_mm_shuffle_ps(v61, v56, 129), _mm_shuffle_ps(v61, v56, 16))),
            _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v61, v61, 144), v62), v62));
    v64 = _mm_div_ps(
            (__m128)stru_3E5460,
            _mm_add_ps(
              _mm_shuffle_ps(v63, v63, 255),
              _mm_add_ps(_mm_shuffle_ps(v63, v63, 170), _mm_shuffle_ps(v63, v63, 0))));
    v65 = _mm_mul_ps(v56, v56);
    v66 = _mm_mul_ps(
            _mm_sub_ps(
              _mm_mul_ps(_mm_shuffle_ps(v61, v61, 210), _mm_shuffle_ps(v61, v61, 201)),
              _mm_shuffle_ps(v65, v65, 198)),
            v64);
    v67 = _mm_mul_ps(
            _mm_sub_ps(
              _mm_mul_ps(_mm_shuffle_ps(v56, v56, 201), _mm_shuffle_ps(v56, v56, 210)),
              _mm_mul_ps(_mm_shuffle_ps(v61, v61, 198), v56)),
            v64);
    v68 = (__m128)LODWORD(_sorVel[v16 + 2]);
    v69 = (__m128)LODWORD(_sorVel[v16]);
    v70 = _mm_shuffle_ps(v66, v66, 0);
    v71 = _mm_shuffle_ps(v67, v67, 0);
    v72 = _mm_shuffle_ps(v67, v67, 85);
    v244 = _mm_shuffle_ps(v69, v69, 0);
    _preconditionedJacobiansVelStage[(unsigned __int64)v16].a.linV4 = _mm_mul_ps(
                                                                        _mm_add_ps(
                                                                          _mm_mul_ps(v59, v72),
                                                                          _mm_add_ps(
                                                                            _mm_mul_ps(v234, v71),
                                                                            _mm_mul_ps(v222, v70))),
                                                                        v244);
    v73 = _mm_shuffle_ps(v66, v66, 85);
    v241 = v35;
    v74 = _mm_shuffle_ps(v67, v67, 170);
    v75 = (__m128)LODWORD(_sorVel[v16 + 1]);
    v236 = _mm_unpacklo_ps(_mm_unpacklo_ps(v69, v68), v75);
    v76 = _mm_shuffle_ps(v75, v75, 0);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].a.linV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v59, v74),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v234, v73),
                                                                                    _mm_mul_ps(v222, v71))),
                                                                                v76);
    v77 = _mm_shuffle_ps(v66, v66, 170);
    v243 = _mm_shuffle_ps(v68, v68, 0);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[2].a.linV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v59, v77),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v234, v74),
                                                                                    _mm_mul_ps(v222, v72))),
                                                                                v243);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage->a.angV4 + v34) = _mm_mul_ps(
                                                                              _mm_add_ps(
                                                                                _mm_mul_ps(v242, v72),
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v227, v71),
                                                                                  _mm_mul_ps(v219, v70))),
                                                                              v244);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].a.angV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v242, v74),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v227, v73),
                                                                                    _mm_mul_ps(v219, v71))),
                                                                                v76);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[2].a.angV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v242, v77),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v227, v74),
                                                                                    _mm_mul_ps(v219, v72))),
                                                                                v243);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.linV4 + v34) = _mm_mul_ps(
                                                                              _mm_add_ps(
                                                                                _mm_mul_ps(v238, v72),
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v229, v71),
                                                                                  _mm_mul_ps(v216, v70))),
                                                                              v244);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].b.linV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v238, v74),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v229, v73),
                                                                                    _mm_mul_ps(v216, v71))),
                                                                                v76);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[2].b.linV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v238, v77),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v229, v74),
                                                                                    _mm_mul_ps(v216, v72))),
                                                                                v243);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.angV4 + v34) = _mm_mul_ps(
                                                                              _mm_add_ps(
                                                                                _mm_mul_ps(v239, v72),
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v225, v71),
                                                                                  _mm_mul_ps(v70, v241))),
                                                                              v244);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].b.angV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v239, v74),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v73, v225),
                                                                                    _mm_mul_ps(v71, v241))),
                                                                                v76);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[2].b.angV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v77, v239),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v74, v225),
                                                                                    _mm_mul_ps(v72, v241))),
                                                                                v243);
    v78 = _mm_unpacklo_ps(
            _mm_unpacklo_ps(
              (__m128)_velocityStageVariables[v53].v.m128_u32[2],
              (__m128)_velocityStageVariables[v53 + 2].v.m128_u32[2]),
            (__m128)_velocityStageVariables[v53 + 1].v.m128_u32[2]);
    v79 = _mm_mul_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v78, v78, 210), _mm_shuffle_ps(v67, v67, 225)),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v78, v78, 201), _mm_shuffle_ps(v67, v67, 216)), _mm_mul_ps(v66, v78))),
            v236);
    _velocityStageVariables[v53].v.m128_i32[2] = v79.m128_i32[0];
    _velocityStageVariables[v53 + 1].v.m128_i32[2] = _mm_shuffle_ps(v79, v79, 229).m128_u32[0];
    _velocityStageVariables[v53 + 2].v.m128_i32[2] = _mm_movehl_ps(v79, v79).m128_u32[0];
    v80 = *(__m128 *)((char *)&_effectiveMassesPosStage[1].a.lin + v34);
    v81 = *(__m128 *)((char *)&_effectiveMassesPosStage[1].a.ang + v34);
    v82 = *(__m128 *)((char *)&_effectiveMassesPosStage[1].b.lin + v34);
    v83 = *(__m128 *)((char *)&_effectiveMassesPosStage[1].b.ang + v34);
    v84 = 0;
    if ( !v49 )
    {
      v85 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(v241, v83), _mm_mul_ps(v216, v82)),
              _mm_add_ps(_mm_mul_ps(v219, v81), _mm_mul_ps(v222, v80)));
      v84 = _mm_add_ps(
              _mm_shuffle_ps(v85, v85, 170),
              _mm_add_ps(_mm_shuffle_ps(v85, v85, 85), _mm_shuffle_ps(v85, v85, 0)));
    }
    v86 = *(__m128 *)((char *)&_effectiveMassesPosStage[2].a.lin + v34);
    v87 = *(__m128 *)((char *)&_effectiveMassesPosStage[2].a.ang + v34);
    v88 = *(__m128 *)((char *)&_effectiveMassesPosStage[2].b.lin + v34);
    v89 = *(__m128 *)((char *)&_effectiveMassesPosStage[2].b.ang + v34);
    v90 = 0;
    v91 = 0;
    if ( !v46 )
    {
      v92 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(v225, v89), _mm_mul_ps(v229, v88)),
              _mm_add_ps(_mm_mul_ps(v227, v87), _mm_mul_ps(v234, v86)));
      v90 = _mm_add_ps(
              _mm_shuffle_ps(v92, v92, 170),
              _mm_add_ps(_mm_shuffle_ps(v92, v92, 85), _mm_shuffle_ps(v92, v92, 0)));
    }
    if ( !v50 )
    {
      v93 = _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(v241, v89), _mm_mul_ps(v216, v88)),
              _mm_add_ps(_mm_mul_ps(v219, v87), _mm_mul_ps(v222, v86)));
      v91 = _mm_add_ps(
              _mm_shuffle_ps(v93, v93, 170),
              _mm_add_ps(_mm_shuffle_ps(v93, v93, 85), _mm_shuffle_ps(v93, v93, 0)));
    }
    v94 = _mm_unpacklo_ps(_mm_unpacklo_ps(v84, v90), v91);
    v95 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps((__m128)_effectiveMassesPosStage[(unsigned __int64)v16].b.ang, v241),
              _mm_mul_ps((__m128)_effectiveMassesPosStage[(unsigned __int64)v16].b.lin, v216)),
            _mm_add_ps(
              _mm_mul_ps((__m128)_effectiveMassesPosStage[(unsigned __int64)v16].a.ang, v219),
              _mm_mul_ps((__m128)_effectiveMassesPosStage[(unsigned __int64)v16].a.lin, v222)));
    v96 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(v83, v225), _mm_mul_ps(v82, v229)),
            _mm_add_ps(_mm_mul_ps(v81, v227), _mm_mul_ps(v80, v234)));
    v97 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(v89, v239), _mm_mul_ps(v88, v238)),
            _mm_add_ps(_mm_mul_ps(v87, v242), _mm_mul_ps(v86, v59)));
    v98 = _mm_unpacklo_ps(
            _mm_unpacklo_ps(
              _mm_add_ps(
                _mm_shuffle_ps(v95, v95, 170),
                _mm_add_ps(_mm_shuffle_ps(v95, v95, 85), _mm_shuffle_ps(v95, v95, 0))),
              _mm_add_ps(
                _mm_shuffle_ps(v97, v97, 170),
                _mm_add_ps(_mm_shuffle_ps(v97, v97, 85), _mm_shuffle_ps(v97, v97, 0)))),
            _mm_add_ps(
              _mm_shuffle_ps(v96, v96, 170),
              _mm_add_ps(_mm_shuffle_ps(v96, v96, 85), _mm_shuffle_ps(v96, v96, 0))));
    v99 = _mm_shuffle_ps(v94, v94, 26);
    v100 = _mm_sub_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v98, v94, 98),
               _mm_mul_ps(_mm_shuffle_ps(v98, v94, 129), _mm_shuffle_ps(v98, v94, 16))),
             _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v98, v98, 144), v99), v99));
    v101 = _mm_div_ps(
             (__m128)stru_3E5460,
             _mm_add_ps(
               _mm_shuffle_ps(v100, v100, 255),
               _mm_add_ps(_mm_shuffle_ps(v100, v100, 170), _mm_shuffle_ps(v100, v100, 0))));
    v102 = _mm_mul_ps(v94, v94);
    v103 = _mm_mul_ps(
             _mm_sub_ps(
               _mm_mul_ps(_mm_shuffle_ps(v98, v98, 210), _mm_shuffle_ps(v98, v98, 201)),
               _mm_shuffle_ps(v102, v102, 198)),
             v101);
    v104 = _mm_mul_ps(
             _mm_sub_ps(
               _mm_mul_ps(_mm_shuffle_ps(v94, v94, 201), _mm_shuffle_ps(v94, v94, 210)),
               _mm_mul_ps(_mm_shuffle_ps(v98, v98, 198), v94)),
             v101);
    v105 = _mm_shuffle_ps(v103, v103, 0);
    v106 = _mm_shuffle_ps(v104, v104, 0);
    v107 = _mm_shuffle_ps(v104, v104, 85);
    v13 = _sorPos;
    v108 = (__m128)LODWORD(_sorPos[v16]);
    v109 = _mm_shuffle_ps(v108, v108, 0);
    _preconditionedJacobiansPosStage[(unsigned __int64)v16].a.linV4 = _mm_mul_ps(
                                                                        _mm_add_ps(
                                                                          _mm_mul_ps(v59, v107),
                                                                          _mm_add_ps(
                                                                            _mm_mul_ps(v234, v106),
                                                                            _mm_mul_ps(v222, v105))),
                                                                        v109);
    v110 = _mm_shuffle_ps(v103, v103, 85);
    v111 = _mm_shuffle_ps(v104, v104, 170);
    v112 = (__m128)LODWORD(_sorPos[v16 + 2]);
    v113 = _mm_unpacklo_ps(v108, v112);
    v114 = (__m128)LODWORD(_sorPos[v16 + 1]);
    v237 = _mm_unpacklo_ps(v113, v114);
    v115 = _mm_shuffle_ps(v114, v114, 0);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].a.linV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v59, v111),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v234, v110),
                                                                                    _mm_mul_ps(v222, v106))),
                                                                                v115);
    v116 = _mm_shuffle_ps(v103, v103, 170);
    v117 = _mm_shuffle_ps(v112, v112, 0);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[2].a.linV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v59, v116),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v234, v111),
                                                                                    _mm_mul_ps(v222, v107))),
                                                                                v117);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage->a.angV4 + v34) = _mm_mul_ps(
                                                                              _mm_add_ps(
                                                                                _mm_mul_ps(v242, v107),
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v227, v106),
                                                                                  _mm_mul_ps(v219, v105))),
                                                                              v109);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].a.angV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v242, v111),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v227, v110),
                                                                                    _mm_mul_ps(v219, v106))),
                                                                                v115);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[2].a.angV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v242, v116),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v227, v111),
                                                                                    _mm_mul_ps(v219, v107))),
                                                                                v117);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.linV4 + v34) = _mm_mul_ps(
                                                                              _mm_add_ps(
                                                                                _mm_mul_ps(v238, v107),
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v229, v106),
                                                                                  _mm_mul_ps(v216, v105))),
                                                                              v109);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].b.linV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v238, v111),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v229, v110),
                                                                                    _mm_mul_ps(v216, v106))),
                                                                                v115);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[2].b.linV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v238, v116),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v229, v111),
                                                                                    _mm_mul_ps(v216, v107))),
                                                                                v117);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.angV4 + v34) = _mm_mul_ps(
                                                                              _mm_add_ps(
                                                                                _mm_mul_ps(v239, v107),
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v225, v106),
                                                                                  _mm_mul_ps(v105, v241))),
                                                                              v109);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].b.angV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v239, v111),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v110, v225),
                                                                                    _mm_mul_ps(v106, v241))),
                                                                                v115);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[2].b.angV4 + v34) = _mm_mul_ps(
                                                                                _mm_add_ps(
                                                                                  _mm_mul_ps(v116, v239),
                                                                                  _mm_add_ps(
                                                                                    _mm_mul_ps(v111, v225),
                                                                                    _mm_mul_ps(v107, v241))),
                                                                                v117);
    v118 = _mm_unpacklo_ps(
             _mm_unpacklo_ps(
               (__m128)_positionStageVariables[v53].v.m128_u32[2],
               (__m128)_positionStageVariables[v53 + 2].v.m128_u32[2]),
             (__m128)_positionStageVariables[v53 + 1].v.m128_u32[2]);
    v119 = _mm_mul_ps(
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v118, v118, 210), _mm_shuffle_ps(v104, v104, 225)),
               _mm_add_ps(
                 _mm_mul_ps(_mm_shuffle_ps(v118, v118, 201), _mm_shuffle_ps(v104, v104, 216)),
                 _mm_mul_ps(v103, v118))),
             v237);
    _positionStageVariables[v53].v.m128_i32[2] = v119.m128_i32[0];
    _positionStageVariables[v53 + 1].v.m128_i32[2] = _mm_shuffle_ps(v119, v119, 229).m128_u32[0];
    v32 = &_positionStageVariables[v53 + 2].v.m128_u64[1];
    LODWORD(v33) = _mm_movehl_ps(v119, v119).m128_u32[0];
    goto LABEL_25;
  }
  v16 = 0;
  v18 = _effectiveMassesPosStage;
LABEL_30:
  for ( i = _collisionCount; i; --i )
  {
    v180 = (unsigned __int64)v16 << 6;
    v233 = *(__m128 *)((char *)&_jacobians->a.angV4 + v180);
    v181 = *(__m128 *)((char *)&_jacobians->b.linV4 + v180);
    v182 = *(__m128 *)((char *)&_jacobians->b.angV4 + v180);
    v226 = *(__m128 *)((char *)&_jacobians[1].a.linV4 + v180);
    v218 = *(__m128 *)((char *)&_jacobians[1].a.angV4 + v180);
    v183 = _mm_add_ps(
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->b.ang + v180), v182),
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->b.lin + v180), v181)),
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->a.ang + v180), v233),
               _mm_mul_ps(
                 *(__m128 *)((char *)&_effectiveMassesVelStage->a.lin + v180),
                 *(__m128 *)((char *)&_jacobians->a.linV4 + v180))));
    v224 = *(__m128 *)((char *)&_jacobians[1].b.linV4 + v180);
    v221 = *(__m128 *)((char *)&_jacobians[1].b.angV4 + v180);
    v184 = _mm_add_ps(
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage[1].b.ang + v180), v221),
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage[1].b.lin + v180), v224)),
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage[1].a.ang + v180), v218),
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage[1].a.lin + v180), v226)));
    v185 = *(__m128 *)((char *)&_jacobians[2].a.linV4 + v180);
    v186 = *(__m128 *)((char *)&_jacobians[2].a.angV4 + v180);
    v187 = *(__m128 *)((char *)&_jacobians[2].b.linV4 + v180);
    v230 = *(__m128 *)((char *)&_jacobians[2].b.angV4 + v180);
    v188 = _mm_add_ps(
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage[2].b.ang + v180), v230),
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage[2].b.lin + v180), v187)),
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage[2].a.ang + v180), v186),
               _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage[2].a.lin + v180), v185)));
    v189 = _mm_unpacklo_ps(
             _mm_unpacklo_ps(
               _mm_add_ps(
                 _mm_shuffle_ps(v183, v183, 170),
                 _mm_add_ps(_mm_shuffle_ps(v183, v183, 85), _mm_shuffle_ps(v183, v183, 0))),
               _mm_add_ps(
                 _mm_shuffle_ps(v188, v188, 170),
                 _mm_add_ps(_mm_shuffle_ps(v188, v188, 85), _mm_shuffle_ps(v188, v188, 0)))),
             _mm_add_ps(
               _mm_shuffle_ps(v184, v184, 170),
               _mm_add_ps(_mm_shuffle_ps(v184, v184, 85), _mm_shuffle_ps(v184, v184, 0))));
    v190 = _mm_rcp_ps(v189);
    v191 = _mm_mul_ps(_mm_sub_ps((__m128)xmmword_3E9290, _mm_mul_ps(v190, v189)), v190);
    v192 = _mm_and_ps(v191, (__m128)xmmword_3E5B40);
    v193 = _mm_or_ps(
             _mm_and_ps(_mm_cmpnlt_ps(v192, (__m128)xmmword_3EB1D0), v190),
             _mm_and_ps(_mm_cmplt_ps(v192, (__m128)xmmword_3EB1D0), v191));
    v194 = _mm_and_ps(v189, (__m128)xmmword_3E5B40);
    v195 = v16;
    v196 = _mm_mul_ps(
             _mm_or_ps(
               _mm_and_ps(_mm_and_ps(v189, *(__m128 *)&stru_3E4970.x), _mm_cmpeq_ps(v194, (__m128)xmmword_3EB1D0)),
               _mm_and_ps(_mm_cmpneq_ps(v194, (__m128)xmmword_3EB1D0), v193)),
             _mm_unpacklo_ps(
               _mm_unpacklo_ps((__m128)LODWORD(_sorVel[v16]), (__m128)LODWORD(_sorVel[v16 + 2])),
               (__m128)LODWORD(_sorVel[v16 + 1])));
    v197 = _mm_shuffle_ps(v196, v196, 0);
    v228 = *(__m128 *)((char *)&_jacobians->a.linV4 + v180);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage->a.linV4 + v180) = _mm_mul_ps(v228, v197);
    v191.m128_f32[0] = _velocityStageVariables[v195].reaction * v196.m128_f32[0];
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage->a.angV4 + v180) = _mm_mul_ps(v233, v197);
    _velocityStageVariables[v195].v.m128_i32[2] = v191.m128_i32[0];
    v198 = _mm_add_ps(
             _mm_mul_ps(*(__m128 *)((char *)&v18->a.ang + v180), v233),
             _mm_mul_ps(*(__m128 *)((char *)&v18->a.lin + v180), v228));
    v199 = v181;
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.linV4 + v180) = _mm_mul_ps(v181, v197);
    v200 = _mm_add_ps(
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&v18->b.ang + v180), v182),
               _mm_mul_ps(*(__m128 *)((char *)&v18->b.lin + v180), v181)),
             v198);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.angV4 + v180) = _mm_mul_ps(v197, v182);
    v201 = _mm_shuffle_ps(v196, v196, 85);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].a.linV4 + v180) = _mm_mul_ps(v226, v201);
    v202 = _mm_add_ps(
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&v18[1].b.ang + v180), v221),
               _mm_mul_ps(*(__m128 *)((char *)&v18[1].b.lin + v180), v224)),
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&v18[1].a.ang + v180), v218),
               _mm_mul_ps(*(__m128 *)((char *)&v18[1].a.lin + v180), v226)));
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].a.angV4 + v180) = _mm_mul_ps(v218, v201);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].b.linV4 + v180) = _mm_mul_ps(v224, v201);
    v203 = _mm_add_ps(
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&v18[2].b.ang + v180), v230),
               _mm_mul_ps(*(__m128 *)((char *)&v18[2].b.lin + v180), v187)),
             _mm_add_ps(
               _mm_mul_ps(*(__m128 *)((char *)&v18[2].a.ang + v180), v186),
               _mm_mul_ps(*(__m128 *)((char *)&v18[2].a.lin + v180), v185)));
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[1].b.angV4 + v180) = _mm_mul_ps(v201, v221);
    v204 = _mm_unpacklo_ps(
             _mm_unpacklo_ps(
               _mm_add_ps(
                 _mm_shuffle_ps(v200, v200, 170),
                 _mm_add_ps(_mm_shuffle_ps(v200, v200, 85), _mm_shuffle_ps(v200, v200, 0))),
               _mm_add_ps(
                 _mm_shuffle_ps(v203, v203, 170),
                 _mm_add_ps(_mm_shuffle_ps(v203, v203, 85), _mm_shuffle_ps(v203, v203, 0)))),
             _mm_add_ps(
               _mm_shuffle_ps(v202, v202, 170),
               _mm_add_ps(_mm_shuffle_ps(v202, v202, 85), _mm_shuffle_ps(v202, v202, 0))));
    v205 = _mm_unpacklo_ps(
             _mm_unpacklo_ps((__m128)LODWORD(v13[v16]), (__m128)LODWORD(v13[v16 + 2])),
             (__m128)LODWORD(v13[v16 + 1]));
    v206 = _mm_shuffle_ps(v196, v196, 170);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[2].a.linV4 + v180) = _mm_mul_ps(v185, v206);
    v207 = _mm_rcp_ps(v204);
    v208 = _mm_mul_ps(_mm_sub_ps((__m128)xmmword_3E9290, _mm_mul_ps(v207, v204)), v207);
    v209 = _mm_and_ps(v208, (__m128)xmmword_3E5B40);
    v210 = _mm_or_ps(
             _mm_and_ps(_mm_cmpnlt_ps(v209, (__m128)xmmword_3EB1D0), v207),
             _mm_and_ps(_mm_cmplt_ps(v209, (__m128)xmmword_3EB1D0), v208));
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[2].a.angV4 + v180) = _mm_mul_ps(v186, v206);
    v211 = _mm_and_ps(v204, (__m128)xmmword_3E5B40);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[2].b.linV4 + v180) = _mm_mul_ps(v187, v206);
    v212 = _mm_mul_ps(
             _mm_or_ps(
               _mm_and_ps(_mm_and_ps(v204, *(__m128 *)&stru_3E4970.x), _mm_cmpeq_ps(v211, (__m128)xmmword_3EB1D0)),
               _mm_and_ps(_mm_cmpneq_ps(v211, (__m128)xmmword_3EB1D0), v210)),
             v205);
    *(__m128 *)((char *)&_preconditionedJacobiansVelStage[2].b.angV4 + v180) = _mm_mul_ps(v206, v230);
    v213 = _mm_shuffle_ps(v212, v212, 0);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage->a.linV4 + v180) = _mm_mul_ps(v228, v213);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage->a.angV4 + v180) = _mm_mul_ps(v233, v213);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.linV4 + v180) = _mm_mul_ps(v199, v213);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.angV4 + v180) = _mm_mul_ps(v213, v182);
    v214 = _mm_shuffle_ps(v212, v212, 85);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].a.linV4 + v180) = _mm_mul_ps(v226, v214);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].a.angV4 + v180) = _mm_mul_ps(v218, v214);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].b.linV4 + v180) = _mm_mul_ps(v224, v214);
    _velocityStageVariables[v195 + 1].reaction = _mm_shuffle_ps(v196, v196, 229).m128_f32[0]
                                               * _velocityStageVariables[v195 + 1].reaction;
    _velocityStageVariables[v195 + 2].reaction = _mm_movehl_ps(v196, v196).m128_f32[0]
                                               * _velocityStageVariables[v195 + 2].reaction;
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[1].b.angV4 + v180) = _mm_mul_ps(v214, v221);
    v215 = _mm_shuffle_ps(v212, v212, 170);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[2].a.linV4 + v180) = _mm_mul_ps(v185, v215);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[2].a.angV4 + v180) = _mm_mul_ps(v186, v215);
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[2].b.linV4 + v180) = _mm_mul_ps(v187, v215);
    _positionStageVariables[v195].reaction = _positionStageVariables[v195].reaction * v212.m128_f32[0];
    _positionStageVariables[v195 + 1].reaction = _mm_shuffle_ps(v212, v212, 229).m128_f32[0]
                                               * _positionStageVariables[v195 + 1].reaction;
    v212.m128_f32[0] = _mm_movehl_ps(v212, v212).m128_f32[0] * _positionStageVariables[v195 + 2].reaction;
    *(__m128 *)((char *)&_preconditionedJacobiansPosStage[2].b.angV4 + v180) = _mm_mul_ps(v215, v230);
    _positionStageVariables[v195 + 2].v.m128_i32[2] = v212.m128_i32[0];
    v16 += 3;
  }
}


// Address: 0x16e5b10 | Name: _ZN3RBX6Solver32PGSApplyEffectiveMassMultipliersEPNS0_17EffectiveMassPairES2_mPKhPKfPKNS0_15BodyPairIndicesERKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSApplyEffectiveMassMultipliers(
        RBX::Solver::EffectiveMassPair *_effectiveMassesVelStage,
        RBX::Solver::EffectiveMassPair *_effectiveMassesPosStage,
        size_t _constraintCount,
        const uint8_t *_dimensions,
        const float *_multipliers,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::SolverConfig *_config)
{
  RBX::simd::v4f *p_ang; // rdi
  RBX::simd::v4f *v8; // rsi
  size_t v9; // r14
  unsigned int v10; // eax
  __int64 v11; // r10
  unsigned int v12; // r11d
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  __m128 v16; // xmm1
  RBX::simd::v4f *v17; // r12
  RBX::simd::v4f *v18; // rbx
  unsigned __int64 v19; // rax

  if ( _constraintCount )
  {
    p_ang = &_effectiveMassesVelStage->b.ang;
    v8 = &_effectiveMassesPosStage->b.ang;
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = _dimensions[v9];
      v12 = v10;
      if ( _dimensions[v9] )
      {
        v13 = (__m128)LODWORD(_multipliers[_pairs[v9].first]);
        v14 = _mm_shuffle_ps(v13, v13, 0);
        v15 = (__m128)LODWORD(_multipliers[_pairs[v9].second]);
        v16 = _mm_shuffle_ps(v15, v15, 0);
        v17 = &p_ang[4 * (unsigned __int64)v10];
        v18 = &v8[4 * (unsigned __int64)v10];
        v19 = 0;
        do
        {
          v17[v19 / 0x10 - 3] = (RBX::simd::v4f)_mm_mul_ps((__m128)v17[v19 / 0x10 - 3], v14);
          v17[v19 / 0x10 - 2] = (RBX::simd::v4f)_mm_mul_ps((__m128)v17[v19 / 0x10 - 2], v14);
          v17[v19 / 0x10 - 1] = (RBX::simd::v4f)_mm_mul_ps((__m128)v17[v19 / 0x10 - 1], v16);
          v17[v19 / 0x10] = (RBX::simd::v4f)_mm_mul_ps((__m128)v17[v19 / 0x10], v16);
          v18[v19 / 0x10 - 3] = (RBX::simd::v4f)_mm_mul_ps((__m128)v18[v19 / 0x10 - 3], v14);
          v18[v19 / 0x10 - 2] = (RBX::simd::v4f)_mm_mul_ps((__m128)v18[v19 / 0x10 - 2], v14);
          v18[v19 / 0x10 - 1] = (RBX::simd::v4f)_mm_mul_ps((__m128)v18[v19 / 0x10 - 1], v16);
          v18[v19 / 0x10] = (RBX::simd::v4f)_mm_mul_ps((__m128)v18[v19 / 0x10], v16);
          v19 += 64LL;
        }
        while ( v11 << 6 != v19 );
      }
      v9 = (unsigned int)(v9 + 1);
      v10 = v12 + v11;
    }
    while ( v9 < _constraintCount );
  }
}


// Address: 0x16e5c10 | Name: _ZN3RBX6Solver27PGSInitVirtualDisplacementsEPNS0_22VirtualDisplacementPODES2_PKNS0_17EffectiveMassPairES5_mPKhPKNS0_19ConstraintVariablesESA_PKNS0_15BodyPairIndicesERKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSInitVirtualDisplacements(
        RBX::Solver::VirtualDisplacementPOD_0 *_virDVel,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDPos,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVelStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPosStage,
        size_t _constraintCount,
        const uint8_t *_dimensions,
        const RBX::Solver::ConstraintVariables_0 *_velStage,
        const RBX::Solver::ConstraintVariables_0 *_posStage,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::SolverConfig *_config)
{
  size_t v10; // r12
  unsigned int v11; // r13d
  __int64 v12; // r15
  __int64 first; // rax
  __int64 second; // r8
  __m128 linV4; // xmm0
  __m128 angV4; // xmm1
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  RBX::simd::v4f *v19; // rdx
  __int64 v20; // rbx
  __m128 v21; // xmm4
  RBX::Solver::VirtualDisplacementPOD_0 *v22; // rbp
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v23; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v24; // xmm1
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 *p_angV4; // r11
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v26; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v27; // xmm3
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 *v28; // r8
  RBX::Solver::VirtualDisplacementPOD_0 *v29; // r9
  RBX::simd::v4f *v30; // rdx
  unsigned __int64 v31; // rax
  __m128 v32; // xmm4
  RBX::simd::v4f *p_ang; // [rsp+0h] [rbp-60h]

  if ( _constraintCount )
  {
    p_ang = &_effectiveMassesVelStage->b.ang;
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = _dimensions[v10];
      first = _pairs[v10].first;
      second = _pairs[v10].second;
      linV4 = _virDVel[first].linV4;
      angV4 = _virDVel[first].angV4;
      v17 = _virDVel[second].linV4;
      v18 = _virDVel[second].angV4;
      if ( _dimensions[v10] )
      {
        v19 = &p_ang[4 * (unsigned __int64)v11];
        v20 = 0;
        do
        {
          v21 = _mm_shuffle_ps(
                  (__m128)_velStage->v.m128_u32[4 * v11 + 3 + v20],
                  (__m128)_velStage->v.m128_u32[4 * v11 + 3 + v20],
                  0);
          linV4 = _mm_add_ps(linV4, _mm_mul_ps((__m128)v19[v20 - 3], v21));
          angV4 = _mm_add_ps(angV4, _mm_mul_ps((__m128)v19[v20 - 2], v21));
          v17 = _mm_add_ps(v17, _mm_mul_ps((__m128)v19[v20 - 1], v21));
          v18 = _mm_add_ps(v18, _mm_mul_ps(v21, (__m128)v19[v20]));
          v20 += 4;
        }
        while ( 4 * v12 != v20 );
      }
      v22 = &_virDPos[second];
      _virDVel[_pairs[v10].first].linV4 = linV4;
      _virDVel[first].angV4 = angV4;
      _virDVel[second].linV4 = v17;
      _virDVel[second].angV4 = v18;
      v23.linV4 = (RBX::simd::v4f_pod)_virDPos[first].0;
      v24.angV4 = (RBX::simd::v4f_pod)_virDPos[first].16;
      p_angV4 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 *)&_virDPos[first].angV4;
      v26.linV4 = (RBX::simd::v4f_pod)_virDPos[second].0;
      v27.angV4 = (RBX::simd::v4f_pod)_virDPos[second].16;
      v28 = (RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 *)&_virDPos[second].angV4;
      v29 = &_virDPos[first];
      if ( (_BYTE)v12 )
      {
        v30 = &_effectiveMassesPosStage[(unsigned __int64)v11].b.ang;
        v31 = 0;
        do
        {
          v32 = _mm_shuffle_ps(
                  (__m128)_posStage->v.m128_u32[4 * v11 + 3 + v31 / 4],
                  (__m128)_posStage->v.m128_u32[4 * v11 + 3 + v31 / 4],
                  0);
          v23.linV4 = _mm_add_ps(v23.linV4, _mm_mul_ps((__m128)_effectiveMassesPosStage[v11 + v31 / 0x10].a.lin, v32));
          v24.angV4 = _mm_add_ps(v24.angV4, _mm_mul_ps((__m128)v30[v31 / 4 - 2], v32));
          v26.linV4 = _mm_add_ps(v26.linV4, _mm_mul_ps((__m128)v30[v31 / 4 - 1], v32));
          v27.angV4 = _mm_add_ps(v27.angV4, _mm_mul_ps(v32, (__m128)v30[v31 / 4]));
          v31 += 16LL;
        }
        while ( 16LL * (unsigned int)v12 != v31 );
      }
      v29->0 = v23;
      *p_angV4 = v24;
      v22->0 = v26;
      *v28 = v27;
      v11 += v12;
      v10 = (unsigned int)(v10 + 1);
    }
    while ( v10 < _constraintCount );
  }
}


// Address: 0x16e5e00 | Name: _ZN3RBX6Solver14PGSSolveKernelEPNS0_19ConstraintVariablesES2_PNS0_22VirtualDisplacementPODES4_mmPKhPKNS0_15BodyPairIndicesEPKNS0_22ConstraintJacobianPairESC_PKNS0_17EffectiveMassPairESF_RKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolveKernel(
        RBX::Solver::ConstraintVariables_0 *_velStage,
        RBX::Solver::ConstraintVariables_0 *_posStage,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDVel,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDPos,
        size_t _constraintCount,
        size_t _collisionCount,
        const uint8_t *_dimensions,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansVelStage,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansPosStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVelStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPosStage,
        const RBX::SolverConfig *_config)
{
  RBX::Solver::PGSSolveKernelInternal<RBX::Solver::CacheNone>(
    _velStage,
    _posStage,
    0,
    0,
    _virDVel,
    _virDPos,
    _constraintCount,
    _collisionCount,
    _dimensions,
    _pairs,
    _preconditionedJacobiansVelStage,
    _preconditionedJacobiansPosStage,
    _effectiveMassesVelStage,
    _effectiveMassesPosStage,
    _config);
}


// Address: 0x16e5e60 | Name: _ZN3RBX6Solver38PGSSolveKernelSingleStageWithStiffnessEPNS0_19ConstraintVariablesEPNS0_22VirtualDisplacementPODEmmPKhPKNS0_15BodyPairIndicesEPKNS0_22ConstraintJacobianPairEPKNS0_17EffectiveMassPairEPKfRKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolveKernelSingleStageWithStiffness(
        RBX::Solver::ConstraintVariables_0 *_vars,
        RBX::Solver::VirtualDisplacementPOD_0 *_virD,
        size_t _constraintCount,
        size_t _collisionCount,
        const uint8_t *_dimensions,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobians,
        const RBX::Solver::EffectiveMassPair *_effectiveMasses,
        const float *_stiffness,
        const RBX::SolverConfig *_config)
{
  RBX::Solver::PGSSolveKernelInternalSingleStageWithStiffness<RBX::Solver::CacheNone>(
    _vars,
    0,
    _virD,
    _constraintCount,
    _collisionCount,
    _dimensions,
    _pairs,
    _preconditionedJacobians,
    _effectiveMasses,
    _stiffness,
    _config);
}


// Address: 0x16e5ea0 | Name: _ZN3RBX6Solver27PGSSolveKernelCacheImpulsesEPNS0_19ConstraintVariablesES2_PNS_12ArrayDynamicIfEES5_PNS0_22VirtualDisplacementPODES7_mmPKhPKNS0_15BodyPairIndicesEPKNS0_22ConstraintJacobianPairESF_PKNS0_17EffectiveMassPairESI_RKNS_12SolverConfigE
// attributes: thunk
void __fastcall RBX::Solver::PGSSolveKernelCacheImpulses(
        RBX::Solver::ConstraintVariables_0 *_velStage,
        RBX::Solver::ConstraintVariables_0 *_posStage,
        RBX::ArrayDynamic<float> *_velStageCache,
        RBX::ArrayDynamic<float> *_posStageCache,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDVel,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDPos,
        size_t _constraintCount,
        size_t _collisionCount,
        const uint8_t *_dimensions,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansVelStage,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansPosStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVelStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPosStage,
        const RBX::SolverConfig *_config)
{
  RBX::Solver::PGSSolveKernelInternal<RBX::Solver::CacheImpulses>(
    _velStage,
    _posStage,
    _velStageCache,
    _posStageCache,
    _virDVel,
    _virDPos,
    _constraintCount,
    _collisionCount,
    _dimensions,
    _pairs,
    _preconditionedJacobiansVelStage,
    _preconditionedJacobiansPosStage,
    _effectiveMassesVelStage,
    _effectiveMassesPosStage,
    _config);
}


// Address: 0x16e5eb0 | Name: _ZN3RBX6SolverL20updateConstraintDim2EPNS0_19ConstraintVariablesES2_PNS0_22VirtualDisplacementPODES4_PKNS0_22ConstraintJacobianPairES7_PKNS0_17EffectiveMassPairESA_RKNS0_15BodyPairIndicesE
void __fastcall RBX::Solver::updateConstraintDim2(
        RBX::Solver::ConstraintVariables_0 *_velStage,
        RBX::Solver::ConstraintVariables_0 *_posStage,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDVel,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDPos,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansVel,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansPos,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVel,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPos,
        const RBX::Solver::BodyPairIndices *_pair)
{
  __int64 first; // r11
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v10; // xmm9
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v11; // xmm8
  __int64 second; // rax
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v13; // xmm3
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v14; // xmm2
  __m128 v15; // xmm6
  __m128 v16; // xmm2
  __m128 v17; // xmm3
  __m128 v18; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v19; // xmm3
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v20; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v21; // xmm6
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v22; // xmm5
  __m128 v23; // xmm1
  __m128 v24; // xmm5
  __m128 v25; // xmm0
  __m128 v26; // xmm4
  __m128 v; // xmm1
  __m128 v28; // xmm6
  __m128 v29; // xmm7
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm5
  __m128 v33; // xmm6
  __m128 v34; // xmm7
  __m128 v35; // xmm1
  __m128 v36; // xmm0
  __m128 v37; // xmm1
  __m128 v38; // xmm4
  __m128 v39; // xmm5
  __m128 v40; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v41; // xmm1
  __m128 v42; // xmm6
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v43; // xmm0
  __m128 v44; // xmm0
  __m128 v45; // xmm1
  __m128 v46; // xmm3
  __m128 v47; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v48; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v49; // xmm1
  __m128 v50; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v51; // xmm4

  first = _pair->first;
  v10.linV4 = (RBX::simd::v4f_pod)_virDVel[first].0;
  v11.angV4 = (RBX::simd::v4f_pod)_virDVel[first].16;
  second = _pair->second;
  v13.linV4 = (RBX::simd::v4f_pod)_virDVel[second].0;
  v14.angV4 = (RBX::simd::v4f_pod)_virDVel[second].16;
  v15 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel->b.angV4, v14.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel->b.linV4, v13.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel->a.angV4, v11.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel->a.linV4, v10.linV4)));
  v16 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(v14.angV4, _preconditionedJacobiansVel[1].b.angV4),
            _mm_mul_ps(v13.linV4, _preconditionedJacobiansVel[1].b.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel[1].a.angV4, v11.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel[1].a.linV4, v10.linV4)));
  v17 = _mm_unpacklo_ps(v15, v16);
  v18 = _mm_add_ps(_mm_add_ps(_mm_movehl_ps(v17, v17), v17), _mm_unpackhi_ps(v15, v16));
  v19.linV4 = (RBX::simd::v4f_pod)_virDPos[first].0;
  v20.angV4 = (RBX::simd::v4f_pod)_virDPos[first].16;
  v21.linV4 = (RBX::simd::v4f_pod)_virDPos[second].0;
  v22.angV4 = (RBX::simd::v4f_pod)_virDPos[second].16;
  v23 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos->b.angV4, v22.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos->b.linV4, v21.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos->a.angV4, v20.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos->a.linV4, v19.linV4)));
  v24 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(v22.angV4, _preconditionedJacobiansPos[1].b.angV4),
            _mm_mul_ps(v21.linV4, _preconditionedJacobiansPos[1].b.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos[1].a.angV4, v20.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos[1].a.linV4, v19.linV4)));
  v25 = _mm_unpacklo_ps(v23, v24);
  v26 = _mm_unpacklo_ps(v18, _mm_add_ps(_mm_add_ps(_mm_movehl_ps(v25, v25), v25), _mm_unpackhi_ps(v23, v24)));
  v = _velStage[1].v;
  v28 = _posStage[1].v;
  v29 = _mm_unpacklo_ps(_velStage->v, v);
  v30 = _mm_unpackhi_ps(_velStage->v, v);
  v31 = _mm_unpacklo_ps(_posStage->v, v28);
  v32 = _mm_unpackhi_ps(_posStage->v, v28);
  v33 = _mm_unpacklo_ps(v29, v31);
  v34 = _mm_unpackhi_ps(v29, v31);
  v35 = _mm_sub_ps(_mm_unpacklo_ps(v30, v32), v26);
  v36 = _mm_unpackhi_ps(v30, v32);
  v37 = _mm_min_ps(_mm_max_ps(_mm_add_ps(v35, v36), v33), v34);
  v38 = _mm_sub_ps(v37, v36);
  _velStage->v.m128_i32[3] = v37.m128_i32[0];
  _posStage->v.m128_i32[3] = _mm_shuffle_ps(v37, v37, 229).m128_u32[0];
  _velStage[1].v.m128_i32[3] = _mm_movehl_ps(v37, v37).m128_u32[0];
  _posStage[1].v.m128_i32[3] = _mm_shuffle_ps(v37, v37, 231).m128_u32[0];
  v39 = _mm_shuffle_ps(v38, v38, 0);
  v40 = _mm_shuffle_ps(v38, v38, 170);
  v41.angV4 = _mm_add_ps(
                _mm_mul_ps((__m128)_effectiveMassesVel[1].a.ang, v40),
                _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->a.ang, v39), v11.angV4));
  _virDVel[first].linV4 = _mm_add_ps(
                            _mm_mul_ps((__m128)_effectiveMassesVel[1].a.lin, v40),
                            _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->a.lin, v39), v10.linV4));
  _virDVel[first].16 = v41;
  v42 = _mm_mul_ps((__m128)_effectiveMassesVel[1].b.lin, v40);
  v43.angV4 = _mm_add_ps(
                _mm_mul_ps(v40, (__m128)_effectiveMassesVel[1].b.ang),
                _mm_add_ps(_mm_mul_ps(v39, (__m128)_effectiveMassesVel->b.ang), _virDVel[second].angV4));
  _virDVel[second].linV4 = _mm_add_ps(
                             v42,
                             _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->b.lin, v39), _virDVel[second].linV4));
  _virDVel[second].16 = v43;
  v44 = _mm_shuffle_ps(v38, v38, 85);
  v45 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->a.lin, v44), v19.linV4);
  v46 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->a.ang, v44), v20.angV4);
  v47 = _mm_shuffle_ps(v38, v38, 255);
  v48.linV4 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos[1].a.lin, v47), v45);
  v49.angV4 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos[1].a.ang, v47), v46);
  _virDPos[first].0 = v48;
  _virDPos[first].16 = v49;
  v50 = _mm_mul_ps((__m128)_effectiveMassesPos[1].b.lin, v47);
  v51.angV4 = _mm_add_ps(
                _mm_mul_ps(v47, (__m128)_effectiveMassesPos[1].b.ang),
                _mm_add_ps(_mm_mul_ps(v44, (__m128)_effectiveMassesPos->b.ang), _virDPos[second].angV4));
  _virDPos[second].linV4 = _mm_add_ps(
                             v50,
                             _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->b.lin, v44), _virDPos[second].linV4));
  _virDPos[second].16 = v51;
}


// Address: 0x16e6110 | Name: _ZN3RBX6SolverL31updateConstraintDim3OrCollisionINS0_14ConstraintTypeEEEvPNS0_19ConstraintVariablesES4_PNS0_22VirtualDisplacementPODES6_PKNS0_22ConstraintJacobianPairES9_PKNS0_17EffectiveMassPairESC_RKNS0_15BodyPairIndicesE
void __fastcall RBX::Solver::updateConstraintDim3OrCollision<RBX::Solver::ConstraintType>(
        RBX::Solver::ConstraintVariables_0 *_velStage,
        RBX::Solver::ConstraintVariables_0 *_posStage,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDVel,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDPos,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansVel,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansPos,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVel,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPos,
        const RBX::Solver::BodyPairIndices *_pair)
{
  __int64 first; // r11
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v10; // xmm1
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v11; // xmm0
  __int64 second; // rax
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v13; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm7
  __m128 v17; // xmm2
  __m128 v18; // xmm4
  __m128 v19; // xmm5
  __m128 v20; // xmm4
  __m128 v; // xmm5
  __m128 v22; // xmm6
  __m128 v23; // xmm3
  __m128 v24; // xmm7
  __m128 v25; // xmm2
  __m128 v26; // xmm5
  __m128 v27; // xmm6
  __m128 v28; // xmm7
  __m128 v29; // xmm3
  __m128 v30; // xmm7
  __m128 v31; // xmm2
  __m128 v32; // xmm3
  __m128 v33; // xmm4
  __m128 v34; // xmm1
  __m128 v35; // xmm0
  __m128 v36; // xmm5
  __m128 v37; // xmm4
  __m128 v38; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v39; // xmm1
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v40; // xmm5
  __m128 v41; // xmm1
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v42; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v43; // xmm1
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v44; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v45; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v46; // xmm2
  __m128 v47; // xmm3
  __m128 v48; // xmm7
  __m128 v49; // xmm2
  __m128 v50; // xmm4
  __m128 v51; // xmm5
  __m128 v52; // xmm4
  __m128 v53; // xmm5
  __m128 v54; // xmm6
  __m128 v55; // xmm3
  __m128 v56; // xmm7
  __m128 v57; // xmm2
  __m128 v58; // xmm5
  __m128 v59; // xmm6
  __m128 v60; // xmm7
  __m128 v61; // xmm3
  __m128 v62; // xmm7
  __m128 v63; // xmm2
  __m128 v64; // xmm3
  __m128 v65; // xmm4
  __m128 v66; // xmm1
  __m128 v67; // xmm0
  __m128 v68; // xmm5
  __m128 v69; // xmm4
  __m128 v70; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v71; // xmm1
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v72; // xmm5
  __m128 v73; // xmm1
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v74; // xmm2

  first = _pair->first;
  v10.linV4 = (RBX::simd::v4f_pod)_virDVel[first].0;
  v11.angV4 = (RBX::simd::v4f_pod)_virDVel[first].16;
  second = _pair->second;
  v13.linV4 = (RBX::simd::v4f_pod)_virDVel[second].0;
  v14.angV4 = (RBX::simd::v4f_pod)_virDVel[second].16;
  v15 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel->b.angV4, v14.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel->b.linV4, v13.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel->a.angV4, v11.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel->a.linV4, v10.linV4)));
  v16 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel[1].b.angV4, v14.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel[1].b.linV4, v13.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel[1].a.angV4, v11.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel[1].a.linV4, v10.linV4)));
  v17 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(v14.angV4, _preconditionedJacobiansVel[2].b.angV4),
            _mm_mul_ps(v13.linV4, _preconditionedJacobiansVel[2].b.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel[2].a.angV4, v11.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel[2].a.linV4, v10.linV4)));
  v18 = _mm_unpacklo_ps(v15, v17);
  v19 = _mm_unpacklo_ps(v16, v17);
  v20 = _mm_add_ps(
          _mm_add_ps(_mm_unpackhi_ps(v18, v19), _mm_unpacklo_ps(v18, v19)),
          _mm_unpacklo_ps(_mm_unpackhi_ps(v15, v17), _mm_unpackhi_ps(v16, v17)));
  v = _velStage[2].v;
  v22 = _mm_unpacklo_ps(_velStage->v, v);
  v23 = _mm_unpackhi_ps(_velStage->v, v);
  v24 = _mm_unpacklo_ps(_velStage[1].v, v);
  v25 = _mm_unpackhi_ps(_velStage[1].v, v);
  v26 = _mm_unpacklo_ps(v22, v24);
  v27 = _mm_unpackhi_ps(v22, v24);
  v28 = _mm_sub_ps(_mm_unpacklo_ps(v23, v25), v20);
  v29 = _mm_unpackhi_ps(v23, v25);
  v30 = _mm_min_ps(_mm_max_ps(_mm_add_ps(v28, v29), v26), v27);
  v31 = _mm_sub_ps(v30, v29);
  _velStage->v.m128_i32[3] = v30.m128_i32[0];
  _velStage[1].v.m128_i32[3] = _mm_shuffle_ps(v30, v30, 229).m128_u32[0];
  _velStage[2].v.m128_i32[3] = _mm_movehl_ps(v30, v30).m128_u32[0];
  v32 = _mm_shuffle_ps(v31, v31, 0);
  v33 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->a.lin, v32), v10.linV4);
  v34 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->a.ang, v32), v11.angV4);
  v35 = _mm_shuffle_ps(v31, v31, 85);
  v36 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel[1].a.lin, v35), v33);
  v37 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel[1].a.ang, v35), v34);
  v38 = _mm_shuffle_ps(v31, v31, 170);
  v39.linV4 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel[2].a.lin, v38), v36);
  v40.angV4 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel[2].a.ang, v38), v37);
  _virDVel[first].0 = v39;
  _virDVel[first].16 = v40;
  v41 = _mm_mul_ps((__m128)_effectiveMassesVel[2].b.lin, v38);
  v42.angV4 = _mm_add_ps(
                _mm_mul_ps(v38, (__m128)_effectiveMassesVel[2].b.ang),
                _mm_add_ps(
                  _mm_mul_ps(v35, (__m128)_effectiveMassesVel[1].b.ang),
                  _mm_add_ps(_mm_mul_ps(v32, (__m128)_effectiveMassesVel->b.ang), _virDVel[second].angV4)));
  _virDVel[second].linV4 = _mm_add_ps(
                             v41,
                             _mm_add_ps(
                               _mm_mul_ps((__m128)_effectiveMassesVel[1].b.lin, v35),
                               _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->b.lin, v32), _virDVel[second].linV4)));
  _virDVel[second].16 = v42;
  v43.linV4 = (RBX::simd::v4f_pod)_virDPos[first].0;
  v44.angV4 = (RBX::simd::v4f_pod)_virDPos[first].16;
  v45.linV4 = (RBX::simd::v4f_pod)_virDPos[second].0;
  v46.angV4 = (RBX::simd::v4f_pod)_virDPos[second].16;
  v47 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos->b.angV4, v46.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos->b.linV4, v45.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos->a.angV4, v44.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos->a.linV4, v43.linV4)));
  v48 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos[1].b.angV4, v46.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos[1].b.linV4, v45.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos[1].a.angV4, v44.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos[1].a.linV4, v43.linV4)));
  v49 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(v46.angV4, _preconditionedJacobiansPos[2].b.angV4),
            _mm_mul_ps(v45.linV4, _preconditionedJacobiansPos[2].b.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos[2].a.angV4, v44.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos[2].a.linV4, v43.linV4)));
  v50 = _mm_unpacklo_ps(v47, v49);
  v51 = _mm_unpacklo_ps(v48, v49);
  v52 = _mm_add_ps(
          _mm_add_ps(_mm_unpackhi_ps(v50, v51), _mm_unpacklo_ps(v50, v51)),
          _mm_unpacklo_ps(_mm_unpackhi_ps(v47, v49), _mm_unpackhi_ps(v48, v49)));
  v53 = _posStage[2].v;
  v54 = _mm_unpacklo_ps(_posStage->v, v53);
  v55 = _mm_unpackhi_ps(_posStage->v, v53);
  v56 = _mm_unpacklo_ps(_posStage[1].v, v53);
  v57 = _mm_unpackhi_ps(_posStage[1].v, v53);
  v58 = _mm_unpacklo_ps(v54, v56);
  v59 = _mm_unpackhi_ps(v54, v56);
  v60 = _mm_sub_ps(_mm_unpacklo_ps(v55, v57), v52);
  v61 = _mm_unpackhi_ps(v55, v57);
  v62 = _mm_min_ps(_mm_max_ps(_mm_add_ps(v60, v61), v58), v59);
  v63 = _mm_sub_ps(v62, v61);
  _posStage->v.m128_i32[3] = v62.m128_i32[0];
  _posStage[1].v.m128_i32[3] = _mm_shuffle_ps(v62, v62, 229).m128_u32[0];
  _posStage[2].v.m128_i32[3] = _mm_movehl_ps(v62, v62).m128_u32[0];
  v64 = _mm_shuffle_ps(v63, v63, 0);
  v65 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->a.lin, v64), v43.linV4);
  v66 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->a.ang, v64), v44.angV4);
  v67 = _mm_shuffle_ps(v63, v63, 85);
  v68 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos[1].a.lin, v67), v65);
  v69 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos[1].a.ang, v67), v66);
  v70 = _mm_shuffle_ps(v63, v63, 170);
  v71.linV4 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos[2].a.lin, v70), v68);
  v72.angV4 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos[2].a.ang, v70), v69);
  _virDPos[first].0 = v71;
  _virDPos[first].16 = v72;
  v73 = _mm_mul_ps((__m128)_effectiveMassesPos[2].b.lin, v70);
  v74.angV4 = _mm_add_ps(
                _mm_mul_ps(v70, (__m128)_effectiveMassesPos[2].b.ang),
                _mm_add_ps(
                  _mm_mul_ps(v67, (__m128)_effectiveMassesPos[1].b.ang),
                  _mm_add_ps(_mm_mul_ps(v64, (__m128)_effectiveMassesPos->b.ang), _virDPos[second].angV4)));
  _virDPos[second].linV4 = _mm_add_ps(
                             v73,
                             _mm_add_ps(
                               _mm_mul_ps((__m128)_effectiveMassesPos[1].b.lin, v67),
                               _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->b.lin, v64), _virDPos[second].linV4)));
  _virDPos[second].16 = v74;
}


// Address: 0x16e64b0 | Name: _ZN3RBX6SolverL15updateCollisionEPNS0_19ConstraintVariablesES2_PNS0_22VirtualDisplacementPODES4_PKNS0_22ConstraintJacobianPairES7_PKNS0_17EffectiveMassPairESA_RKNS0_15BodyPairIndicesE
void __fastcall RBX::Solver::updateCollision(
        RBX::Solver::ConstraintVariables_0 *_velStage,
        RBX::Solver::ConstraintVariables_0 *_posStage,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDVel,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDPos,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansVel,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansPos,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVel,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPos,
        const RBX::Solver::BodyPairIndices *_pair)
{
  __int64 first; // r11
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v10; // xmm3
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v11; // xmm8
  __int64 second; // rax
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v13; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v14; // xmm0
  __m128 v15; // xmm1
  __m128 v16; // xmm7
  __m128 v17; // xmm0
  __m128 v18; // xmm5
  __m128 v19; // xmm4
  __m128 v20; // xmm5
  __m128 v; // xmm4
  __m128 v22; // xmm7
  __m128 v23; // xmm1
  __m128 v24; // xmm6
  __m128 v25; // xmm0
  __m128 v26; // xmm2
  __m128 v27; // xmm7
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  __m128 v30; // xmm6
  __m128 v31; // xmm5
  __m128 v32; // xmm4
  __m128 v33; // xmm7
  __m128 v34; // xmm4
  __m128 v35; // xmm5
  __m128 v36; // xmm4
  __m128 v37; // xmm6
  __m128 v38; // xmm2
  __m128 v39; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v40; // xmm0
  __m128 v41; // xmm0
  __m128 v42; // xmm6
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v43; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v44; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v45; // xmm3
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v46; // xmm8
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v47; // xmm6
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v48; // xmm4
  __m128 v49; // xmm5
  __m128 v50; // xmm1
  __m128 v51; // xmm4
  __m128 v52; // xmm6
  __m128 v53; // xmm0
  __m128 v54; // xmm6
  __m128 v55; // xmm4
  __m128 v56; // xmm1
  __m128 v57; // xmm7
  __m128 v58; // xmm5
  __m128 v59; // xmm0
  __m128 v60; // xmm2
  __m128 v61; // xmm1
  __m128 v62; // xmm7
  __m128 v63; // xmm0
  __m128 v64; // xmm5
  __m128 v65; // xmm2
  __m128 v66; // xmm4
  __m128 v67; // xmm1
  __m128 v68; // xmm4
  __m128 v69; // xmm2
  __m128 v70; // xmm0
  __m128 v71; // xmm1
  __m128 v72; // xmm2
  __m128 v73; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v74; // xmm5
  __m128 v75; // xmm4
  __m128 v76; // xmm2
  __m128 v77; // xmm1
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v78; // xmm0

  first = _pair->first;
  v10.linV4 = (RBX::simd::v4f_pod)_virDVel[first].0;
  v11.angV4 = (RBX::simd::v4f_pod)_virDVel[first].16;
  second = _pair->second;
  v13.linV4 = (RBX::simd::v4f_pod)_virDVel[second].0;
  v14.angV4 = (RBX::simd::v4f_pod)_virDVel[second].16;
  v15 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel->b.angV4, v14.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel->b.linV4, v13.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel->a.angV4, v11.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel->a.linV4, v10.linV4)));
  v16 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel[1].b.angV4, v14.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel[1].b.linV4, v13.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel[1].a.angV4, v11.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel[1].a.linV4, v10.linV4)));
  v17 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(v14.angV4, _preconditionedJacobiansVel[2].b.angV4),
            _mm_mul_ps(v13.linV4, _preconditionedJacobiansVel[2].b.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansVel[2].a.angV4, v11.angV4),
            _mm_mul_ps(_preconditionedJacobiansVel[2].a.linV4, v10.linV4)));
  v18 = _mm_unpacklo_ps(v15, v17);
  v19 = _mm_unpacklo_ps(v16, v17);
  v20 = _mm_add_ps(
          _mm_add_ps(_mm_unpackhi_ps(v18, v19), _mm_unpacklo_ps(v18, v19)),
          _mm_unpacklo_ps(_mm_unpackhi_ps(v15, v17), _mm_unpackhi_ps(v16, v17)));
  v = _velStage->v;
  v22 = _velStage[2].v;
  v23 = _mm_unpacklo_ps(_velStage->v, v22);
  v24 = _mm_unpackhi_ps(_velStage->v, v22);
  v25 = _mm_unpacklo_ps(_velStage[1].v, v22);
  v26 = _mm_unpackhi_ps(_velStage[1].v, v22);
  v27 = _mm_unpacklo_ps(v23, v25);
  v28 = _mm_unpackhi_ps(v23, v25);
  v29 = _mm_sub_ps(_mm_unpacklo_ps(v24, v26), v20);
  v30 = _mm_unpackhi_ps(v24, v26);
  v31 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0), _mm_add_ps(v29, v30));
  v32 = _mm_shuffle_ps(v, v, 255);
  v33 = _mm_mul_ps(v27, v32);
  v33.m128_f32[0] = 0.0;
  v34 = _mm_mul_ps(v32, v28);
  v34.m128_f32[0] = INFINITY;
  v35 = _mm_min_ps(_mm_max_ps(v31, v33), v34);
  v36 = _mm_sub_ps(v35, v30);
  _velStage->v.m128_i32[3] = v35.m128_i32[0];
  _velStage[1].v.m128_i32[3] = _mm_shuffle_ps(v35, v35, 229).m128_u32[0];
  v37 = _mm_shuffle_ps(v36, v36, 0);
  v38 = _mm_shuffle_ps(v36, v36, 85);
  v39 = _mm_shuffle_ps(v36, v36, 170);
  v40.angV4 = _mm_add_ps(
                _mm_mul_ps((__m128)_effectiveMassesVel[2].a.ang, v39),
                _mm_add_ps(
                  _mm_mul_ps((__m128)_effectiveMassesVel[1].a.ang, v38),
                  _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->a.ang, v37), v11.angV4)));
  _virDVel[first].linV4 = _mm_add_ps(
                            _mm_mul_ps((__m128)_effectiveMassesVel[2].a.lin, v39),
                            _mm_add_ps(
                              _mm_mul_ps((__m128)_effectiveMassesVel[1].a.lin, v38),
                              _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->a.lin, v37), v10.linV4)));
  _virDVel[first].16 = v40;
  v41 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel->b.lin, v37), _virDVel[second].linV4);
  v42 = _mm_mul_ps(v37, (__m128)_effectiveMassesVel->b.ang);
  _velStage[2].v.m128_i32[3] = _mm_movehl_ps(v35, v35).m128_u32[0];
  v43.linV4 = _mm_add_ps(
                _mm_mul_ps((__m128)_effectiveMassesVel[2].b.lin, v39),
                _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesVel[1].b.lin, v38), v41));
  v44.angV4 = _mm_add_ps(
                _mm_mul_ps(v39, (__m128)_effectiveMassesVel[2].b.ang),
                _mm_add_ps(
                  _mm_mul_ps(v38, (__m128)_effectiveMassesVel[1].b.ang),
                  _mm_add_ps(v42, _virDVel[second].angV4)));
  _virDVel[second].0 = v43;
  _virDVel[second].16 = v44;
  v45.linV4 = (RBX::simd::v4f_pod)_virDPos[first].0;
  v46.angV4 = (RBX::simd::v4f_pod)_virDPos[first].16;
  v47.linV4 = (RBX::simd::v4f_pod)_virDPos[second].0;
  v48.angV4 = (RBX::simd::v4f_pod)_virDPos[second].16;
  v49 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos->b.angV4, v48.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos->b.linV4, v47.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos->a.angV4, v46.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos->a.linV4, v45.linV4)));
  v50 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos[1].b.angV4, v48.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos[1].b.linV4, v47.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos[1].a.angV4, v46.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos[1].a.linV4, v45.linV4)));
  v51 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(v48.angV4, _preconditionedJacobiansPos[2].b.angV4),
            _mm_mul_ps(v47.linV4, _preconditionedJacobiansPos[2].b.linV4)),
          _mm_add_ps(
            _mm_mul_ps(_preconditionedJacobiansPos[2].a.angV4, v46.angV4),
            _mm_mul_ps(_preconditionedJacobiansPos[2].a.linV4, v45.linV4)));
  v52 = _mm_unpacklo_ps(v49, v51);
  v53 = _mm_unpacklo_ps(v50, v51);
  v54 = _mm_add_ps(
          _mm_add_ps(_mm_unpackhi_ps(v52, v53), _mm_unpacklo_ps(v52, v53)),
          _mm_unpacklo_ps(_mm_unpackhi_ps(v49, v51), _mm_unpackhi_ps(v50, v51)));
  v55 = _posStage->v;
  v56 = _posStage[2].v;
  v57 = _mm_unpacklo_ps(_posStage->v, v56);
  v58 = _mm_unpackhi_ps(_posStage->v, v56);
  v59 = _mm_unpacklo_ps(_posStage[1].v, v56);
  v60 = _mm_unpackhi_ps(_posStage[1].v, v56);
  v61 = _mm_unpacklo_ps(v57, v59);
  v62 = _mm_unpackhi_ps(v57, v59);
  v63 = _mm_sub_ps(_mm_unpacklo_ps(v58, v60), v54);
  v64 = _mm_unpackhi_ps(v58, v60);
  v65 = _mm_mul_ps(_mm_shuffle_ps(v55, v55, 0), _mm_add_ps(v63, v64));
  v66 = _mm_shuffle_ps(v55, v55, 255);
  v67 = _mm_mul_ps(v61, v66);
  v67.m128_f32[0] = 0.0;
  v68 = _mm_mul_ps(v66, v62);
  v68.m128_f32[0] = INFINITY;
  v69 = _mm_min_ps(_mm_max_ps(v65, v67), v68);
  v70 = _mm_sub_ps(v69, v64);
  _posStage->v.m128_i32[3] = v69.m128_i32[0];
  _posStage[1].v.m128_i32[3] = _mm_shuffle_ps(v69, v69, 229).m128_u32[0];
  _posStage[2].v.m128_i32[3] = _mm_movehl_ps(v69, v69).m128_u32[0];
  v71 = _mm_shuffle_ps(v70, v70, 0);
  v72 = _mm_shuffle_ps(v70, v70, 85);
  v73 = _mm_shuffle_ps(v70, v70, 170);
  v74.angV4 = _mm_add_ps(
                _mm_mul_ps((__m128)_effectiveMassesPos[2].a.ang, v73),
                _mm_add_ps(
                  _mm_mul_ps((__m128)_effectiveMassesPos[1].a.ang, v72),
                  _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->a.ang, v71), v46.angV4)));
  _virDPos[first].linV4 = _mm_add_ps(
                            _mm_mul_ps((__m128)_effectiveMassesPos[2].a.lin, v73),
                            _mm_add_ps(
                              _mm_mul_ps((__m128)_effectiveMassesPos[1].a.lin, v72),
                              _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->a.lin, v71), v45.linV4)));
  _virDPos[first].16 = v74;
  v75 = _mm_add_ps(
          _mm_mul_ps((__m128)_effectiveMassesPos[1].b.lin, v72),
          _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->b.lin, v71), _virDPos[second].linV4));
  v76 = _mm_add_ps(
          _mm_mul_ps(v72, (__m128)_effectiveMassesPos[1].b.ang),
          _mm_add_ps(_mm_mul_ps(v71, (__m128)_effectiveMassesPos->b.ang), _virDPos[second].angV4));
  v77 = _mm_mul_ps((__m128)_effectiveMassesPos[2].b.lin, v73);
  v78.angV4 = _mm_add_ps(_mm_mul_ps(v73, (__m128)_effectiveMassesPos[2].b.ang), v76);
  _virDPos[second].linV4 = _mm_add_ps(v77, v75);
  _virDPos[second].16 = v78;
}


// Address: 0x16e68a0 | Name: _ZN3RBX6Solver22PGSSolveKernelInternalINS0_9CacheNoneEEEvPNS0_19ConstraintVariablesES4_PNT_4TypeES7_PNS0_22VirtualDisplacementPODES9_mmPKhPKNS0_15BodyPairIndicesEPKNS0_22ConstraintJacobianPairESH_PKNS0_17EffectiveMassPairESK_RKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolveKernelInternal<RBX::Solver::CacheNone>(
        RBX::Solver::ConstraintVariables_0 *_velStage,
        RBX::Solver::ConstraintVariables_0 *_posStage,
        RBX::Solver::CacheNone::Type *_velStageCache,
        RBX::Solver::CacheNone::Type *_posStageCache,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDVel,
        RBX::Solver::VirtualDisplacementPOD_0 *_virDPos,
        size_t _constraintCount,
        size_t _collisionCount,
        const uint8_t *_dimensions,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansVelStage,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansPosStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVelStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPosStage,
        const RBX::SolverConfig *_config)
{
  RBX::Solver::ConstraintVariables_0 *v15; // rbx
  const RBX::Solver::EffectiveMassPair *v16; // rbp
  const RBX::Solver::ConstraintJacobianPair *v17; // rdx
  const RBX::Solver::ConstraintJacobianPair *v18; // r10
  int v19; // ecx
  unsigned int v20; // r14d
  const RBX::Solver::BodyPairIndices *v21; // r13
  __int64 v22; // r15
  unsigned __int64 v23; // rax
  const RBX::Solver::ConstraintJacobianPair *v24; // r8
  const RBX::Solver::ConstraintJacobianPair *v25; // r9
  __int64 v26; // rsi
  RBX::Solver::ConstraintVariables_0 *v27; // rdi
  RBX::Solver::ConstraintVariables_0 *v28; // rsi
  int v29; // r12d
  __int64 first; // r10
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v31; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v32; // xmm8
  __int64 second; // rdx
  __m128 v34; // xmm5
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v35; // xmm3
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v36; // xmm1
  __m128 v37; // xmm7
  __m128 v38; // xmm0
  __m128 v39; // xmm4
  __m128 v40; // xmm6
  __m128 v41; // xmm0
  __m128 v42; // xmm5
  __m128 v43; // xmm0
  __m128 v44; // xmm4
  __m128 v45; // xmm5
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v46; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v47; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v48; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v49; // xmm5
  __m128 v50; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v51; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v52; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v53; // xmm4
  size_t v54; // rbx
  const RBX::Solver::BodyPairIndices *v55; // rbp
  RBX::Solver::VirtualDisplacementPOD_0 *v56; // r11
  RBX::Solver::VirtualDisplacementPOD_0 *v57; // r13
  unsigned __int64 v58; // rax
  const RBX::Solver::ConstraintJacobianPair *v59; // r9
  RBX::Solver::VirtualDisplacementPOD_0 *v60; // rdx
  RBX::Solver::VirtualDisplacementPOD_0 *v61; // r15
  RBX::Solver::VirtualDisplacementPOD_0 *v62; // r13
  size_t v65; // [rsp+18h] [rbp-60h]
  RBX::Solver::EffectiveMassPair *_effectiveMassesPos; // [rsp+28h] [rbp-50h]
  int v68; // [rsp+34h] [rbp-44h]

  if ( _config->pgsIterations )
  {
    v15 = _velStage;
    v16 = _effectiveMassesVelStage;
    v17 = _preconditionedJacobiansPosStage;
    v18 = _preconditionedJacobiansVelStage;
    v65 = _constraintCount - _collisionCount;
    v19 = 0;
    while ( 1 )
    {
      v68 = v19;
      v20 = 0;
      if ( v65 )
        break;
LABEL_13:
      v54 = _collisionCount;
      v55 = &_pairs[_constraintCount - _collisionCount];
      v56 = _virDPos;
      v57 = _virDVel;
      if ( v65 < _constraintCount )
      {
        do
        {
          v58 = (unsigned __int64)v20 << 6;
          v59 = (const RBX::Solver::ConstraintJacobianPair *)((char *)v17 + v58);
          v60 = v57;
          v61 = v57;
          v62 = v56;
          RBX::Solver::updateCollision(
            &_velStage[v20],
            &_posStage[v20],
            v60,
            v56,
            (const RBX::Solver::ConstraintJacobianPair *)((char *)v18 + v58),
            v59,
            (const RBX::Solver::EffectiveMassPair *)((char *)_effectiveMassesVelStage + v58),
            (const RBX::Solver::EffectiveMassPair *)((char *)_effectiveMassesPosStage + v58),
            v55);
          v56 = v62;
          v57 = v61;
          v18 = _preconditionedJacobiansVelStage;
          v17 = _preconditionedJacobiansPosStage;
          v20 += 3;
          ++v55;
          --v54;
        }
        while ( v54 );
      }
      v19 = v68 + 1;
      v15 = _velStage;
      v16 = _effectiveMassesVelStage;
      if ( v68 + 1 >= _config->pgsIterations )
        return;
    }
    v20 = 0;
    v21 = _pairs;
    v22 = 0;
    while ( 1 )
    {
      v23 = (unsigned __int64)v20 << 6;
      v24 = (const RBX::Solver::ConstraintJacobianPair *)((char *)v18 + v23);
      v25 = (const RBX::Solver::ConstraintJacobianPair *)((char *)v17 + v23);
      _effectiveMassesPos = (RBX::Solver::EffectiveMassPair *)((char *)_effectiveMassesPosStage + v23);
      v26 = v20;
      v27 = &v15[v26];
      v28 = &_posStage[v26];
      v29 = _dimensions[v22];
      if ( v29 == 3 )
      {
        RBX::Solver::updateConstraintDim3OrCollision<RBX::Solver::ConstraintType>(
          v27,
          v28,
          _virDVel,
          _virDPos,
          v24,
          v25,
          (const RBX::Solver::EffectiveMassPair *)((char *)v16 + v23),
          _effectiveMassesPos,
          v21);
      }
      else
      {
        if ( (_BYTE)v29 != 2 )
        {
          if ( (_BYTE)v29 == 1 )
          {
            first = v21->first;
            v31.linV4 = (RBX::simd::v4f_pod)_virDVel[first].0;
            v32.angV4 = (RBX::simd::v4f_pod)_virDVel[first].16;
            second = v21->second;
            v34 = _mm_add_ps(
                    _mm_add_ps(
                      _mm_mul_ps(
                        _virDVel[second].angV4,
                        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.angV4 + v23)),
                      _mm_mul_ps(
                        _virDVel[second].linV4,
                        *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.linV4 + v23))),
                    _mm_add_ps(
                      _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobiansVelStage->a.angV4 + v23), v32.angV4),
                      _mm_mul_ps(v24->a.linV4, v31.linV4)));
            v35.linV4 = (RBX::simd::v4f_pod)_virDPos[first].0;
            v36.angV4 = (RBX::simd::v4f_pod)_virDPos[first].16;
            v37 = _mm_add_ps(
                    _mm_add_ps(
                      _mm_mul_ps(
                        _virDPos[second].angV4,
                        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.angV4 + v23)),
                      _mm_mul_ps(
                        _virDPos[second].linV4,
                        *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.linV4 + v23))),
                    _mm_add_ps(
                      _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobiansPosStage->a.angV4 + v23), v36.angV4),
                      _mm_mul_ps(v25->a.linV4, v35.linV4)));
            v38 = _mm_unpacklo_ps(v34, v37);
            v39 = _mm_add_ps(_mm_add_ps(_mm_movehl_ps(v38, v38), v38), _mm_unpackhi_ps(v34, v37));
            v40 = _mm_unpacklo_ps(v27->v, v28->v);
            v41 = _mm_unpackhi_ps(v27->v, v28->v);
            v42 = _mm_movehl_ps(v41, v41);
            v43 = _mm_min_ps(_mm_max_ps(_mm_add_ps(_mm_sub_ps(v41, v39), v42), v40), _mm_movehl_ps(v40, v40));
            v27->v.m128_i32[3] = v43.m128_i32[0];
            v28->v.m128_i32[3] = _mm_shuffle_ps(v43, v43, 229).m128_u32[0];
            v44 = _mm_sub_ps(v43, v42);
            v45 = _mm_shuffle_ps(v44, v44, 0);
            v46.linV4 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v16->a.lin + v23), v45), v31.linV4);
            v47.angV4 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v16->a.ang + v23), v45), v32.angV4);
            _virDVel[first].0 = v46;
            _virDVel[first].16 = v47;
            v48.linV4 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&v16->b.lin + v23), v45), _virDVel[second].linV4);
            v49.angV4 = _mm_add_ps(_mm_mul_ps(v45, *(__m128 *)((char *)&v16->b.ang + v23)), _virDVel[second].angV4);
            _virDVel[second].0 = v48;
            _virDVel[second].16 = v49;
            v15 = _velStage;
            v50 = _mm_shuffle_ps(v44, v44, 85);
            v51.angV4 = _mm_add_ps(
                          _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesPosStage->a.ang + v23), v50),
                          v36.angV4);
            _virDPos[first].linV4 = _mm_add_ps(_mm_mul_ps((__m128)_effectiveMassesPos->a.lin, v50), v35.linV4);
            _virDPos[first].16 = v51;
            v18 = _preconditionedJacobiansVelStage;
            v52.linV4 = _mm_add_ps(
                          _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesPosStage->b.lin + v23), v50),
                          _virDPos[second].linV4);
            v53.angV4 = _mm_add_ps(
                          _mm_mul_ps(v50, *(__m128 *)((char *)&_effectiveMassesPosStage->b.ang + v23)),
                          _virDPos[second].angV4);
            _virDPos[second].0 = v52;
            _virDPos[second].16 = v53;
            v17 = _preconditionedJacobiansPosStage;
          }
          goto LABEL_12;
        }
        RBX::Solver::updateConstraintDim2(
          v27,
          v28,
          _virDVel,
          _virDPos,
          v24,
          v25,
          (const RBX::Solver::EffectiveMassPair *)((char *)v16 + v23),
          _effectiveMassesPos,
          v21);
      }
      v18 = _preconditionedJacobiansVelStage;
      v17 = _preconditionedJacobiansPosStage;
LABEL_12:
      v20 += v29;
      ++v22;
      ++v21;
      if ( v65 == v22 )
        goto LABEL_13;
    }
  }
}


// Address: 0x16e6cc0 | Name: _ZN3RBX6Solver46PGSSolveKernelInternalSingleStageWithStiffnessINS0_9CacheNoneEEEvPNS0_19ConstraintVariablesEPNT_4TypeEPNS0_22VirtualDisplacementPODEmmPKhPKNS0_15BodyPairIndicesEPKNS0_22ConstraintJacobianPairEPKNS0_17EffectiveMassPairEPKfRKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolveKernelInternalSingleStageWithStiffness<RBX::Solver::CacheNone>(
        RBX::Solver::ConstraintVariables_0 *_stageVars,
        RBX::Solver::CacheNone::Type *_cache,
        RBX::Solver::VirtualDisplacementPOD_0 *_virD,
        size_t _constraintCount,
        __int64 _collisionCount,
        const uint8_t *_dimensions,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobians,
        const RBX::Solver::EffectiveMassPair *_effectiveMasses,
        const float *_stiffness,
        const RBX::SolverConfig *_config)
{
  const uint8_t *v14; // r11
  int v15; // ecx
  unsigned int v16; // r10d
  __int64 v17; // rbp
  unsigned __int64 v18; // rdi
  __m128 *v19; // rdx
  __m128 *v20; // r14
  RBX::Solver::ConstraintVariables_0 *v21; // r8
  int v22; // r15d
  __int64 v23; // rax
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v24; // xmm5
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v25; // xmm4
  __m128 *p_angV4; // rsi
  __m128 v27; // xmm6
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  __m128 v30; // xmm6
  __m128 v31; // xmm1
  __m128 v32; // xmm6
  __m128 v33; // xmm3
  __m128 v34; // xmm3
  __m128 v35; // xmm3
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v36; // xmm1
  __m128 linV4; // xmm5
  __m128 v38; // xmm4
  __m128 *v39; // rax
  __m128 *v40; // r14
  __int64 v41; // rax
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v42; // xmm6
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v43; // xmm5
  __m128 v44; // xmm2
  __m128 v45; // xmm7
  __m128 v46; // xmm2
  __m128 v47; // xmm0
  __m128 v48; // xmm1
  __m128 v49; // xmm2
  __m128 v50; // xmm3
  __m128 v51; // xmm0
  __m128 v52; // xmm2
  __m128 v53; // xmm4
  __m128 v54; // xmm3
  __m128 v55; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v56; // xmm0
  __int64 v57; // r11
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v58; // xmm5
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v59; // xmm11
  __m128 angV4; // xmm3
  __m128 v61; // xmm7
  __m128 v62; // xmm4
  __m128 v63; // xmm3
  __m128 v64; // xmm2
  __m128 v65; // xmm0
  __m128 v66; // xmm2
  __m128 v67; // xmm3
  __m128 v68; // xmm4
  __m128 v69; // xmm0
  __m128 v70; // xmm7
  __m128 v71; // xmm1
  __m128 v72; // xmm3
  __m128 v73; // xmm4
  __m128 v74; // xmm7
  __m128 v75; // xmm0
  __m128 v76; // xmm6
  __m128 v77; // xmm3
  __m128 v78; // xmm6
  __m128 v79; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v80; // xmm2
  __m128 v81; // xmm0
  __m128 v82; // xmm3
  __int64 v83; // rax
  unsigned __int64 v84; // rdi
  __int64 v85; // rdx
  __int64 first; // rcx
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v87; // xmm4
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v88; // xmm11
  __int64 v89; // rbp
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v90; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v91; // xmm5
  __m128 v92; // xmm6
  __m128 v93; // xmm3
  __m128 v94; // xmm5
  __m128 v95; // xmm7
  __m128 v96; // xmm0
  __m128 v97; // xmm7
  __m128 v; // xmm2
  __m128 v99; // xmm1
  __m128 v100; // xmm5
  __m128 v101; // xmm6
  __m128 v102; // xmm3
  __m128 v103; // xmm0
  __m128 v104; // xmm1
  __m128 v105; // xmm5
  __m128 v106; // xmm3
  __m128 v107; // xmm6
  __m128 v108; // xmm0
  __m128 v109; // xmm2
  __m128 v110; // xmm1
  __m128 v111; // xmm2
  __m128 v112; // xmm0
  __m128 v113; // xmm5
  __m128 v114; // xmm6
  __m128 v115; // xmm3
  __m128 v116; // xmm5
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v117; // xmm2
  RBX::Solver::VirtualDisplacementPOD::$086C33042E6541DF18D320FED9B309B6 v118; // xmm0
  RBX::Solver::VirtualDisplacementPOD::$A3A5795E81CDFED548DB59DD3890CE56 v119; // xmm5
  size_t v120; // [rsp+0h] [rbp-78h]
  RBX::Solver::VirtualDisplacementPOD_0 *v121; // [rsp+8h] [rbp-70h]
  int v122; // [rsp+14h] [rbp-64h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-48h]
  __int64 v127; // [rsp+40h] [rbp-38h]

  if ( !(_BYTE)byte_2A371C0 && __cxa_guard_acquire(&byte_2A371C0) )
  {
    qword_2A371B8 = RBX::Profiler::getToken("Physics", (const char *)&dataStoreService.readSuccessCachedCount + 2, -1);
    __cxa_guard_release(&byte_2A371C0);
  }
  token = qword_2A371B8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A371B8);
  v14 = _dimensions;
  if ( _config->pgsIterations )
  {
    v120 = _constraintCount - _collisionCount;
    v127 = -_collisionCount;
    v15 = 0;
    while ( 1 )
    {
      v122 = v15;
      v16 = 0;
      if ( v120 )
        break;
LABEL_14:
      v83 = v127;
      if ( v120 < _constraintCount )
      {
        do
        {
          v84 = (unsigned __int64)v16 << 6;
          v85 = v16;
          first = _pairs[_constraintCount + v83].first;
          v87.linV4 = (RBX::simd::v4f_pod)_virD[first].0;
          v88.angV4 = (RBX::simd::v4f_pod)_virD[first].16;
          v89 = *(&_pairs[_constraintCount].second + 2 * v83);
          v90.linV4 = (RBX::simd::v4f_pod)_virD[v89].0;
          v91.angV4 = (RBX::simd::v4f_pod)_virD[v89].16;
          v92 = _mm_add_ps(
                  _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->b.angV4 + v84), v91.angV4),
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->b.linV4 + v84), v90.linV4)),
                  _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->a.angV4 + v84), v88.angV4),
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->a.linV4 + v84), v87.linV4)));
          v93 = _mm_add_ps(
                  _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians[1].b.angV4 + v84), v91.angV4),
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians[1].b.linV4 + v84), v90.linV4)),
                  _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians[1].a.angV4 + v84), v88.angV4),
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians[1].a.linV4 + v84), v87.linV4)));
          v94 = _mm_add_ps(
                  _mm_add_ps(
                    _mm_mul_ps(v91.angV4, *(__m128 *)((char *)&_preconditionedJacobians[2].b.angV4 + v84)),
                    _mm_mul_ps(v90.linV4, *(__m128 *)((char *)&_preconditionedJacobians[2].b.linV4 + v84))),
                  _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians[2].a.angV4 + v84), v88.angV4),
                    _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians[2].a.linV4 + v84), v87.linV4)));
          v95 = _mm_unpacklo_ps(v92, v94);
          v96 = _mm_unpacklo_ps(v93, v94);
          v97 = _mm_add_ps(
                  _mm_add_ps(_mm_unpackhi_ps(v95, v96), _mm_unpacklo_ps(v95, v96)),
                  _mm_unpacklo_ps(_mm_unpackhi_ps(v92, v94), _mm_unpackhi_ps(v93, v94)));
          v = _stageVars[v85].v;
          v99 = _stageVars[v85 + 2].v;
          v100 = _mm_unpacklo_ps(v, v99);
          v101 = _mm_unpackhi_ps(v, v99);
          v102 = _mm_unpacklo_ps(_stageVars[v85 + 1].v, v99);
          v103 = _mm_unpackhi_ps(_stageVars[v85 + 1].v, v99);
          v104 = _mm_unpacklo_ps(v100, v102);
          v105 = _mm_unpackhi_ps(v100, v102);
          v106 = _mm_sub_ps(_mm_unpacklo_ps(v101, v103), v97);
          v107 = _mm_unpackhi_ps(v101, v103);
          v108 = _mm_mul_ps(_mm_shuffle_ps(v, v, 0), _mm_add_ps(v106, v107));
          v109 = _mm_shuffle_ps(v, v, 255);
          v110 = _mm_mul_ps(v104, v109);
          v110.m128_f32[0] = 0.0;
          v111 = _mm_mul_ps(v109, v105);
          v111.m128_f32[0] = INFINITY;
          v112 = _mm_min_ps(_mm_max_ps(v108, v110), v111);
          v113 = _mm_sub_ps(v112, v107);
          _stageVars[v85].v.m128_i32[3] = v112.m128_i32[0];
          _stageVars[v85 + 1].v.m128_i32[3] = _mm_shuffle_ps(v112, v112, 229).m128_u32[0];
          _stageVars[v85 + 2].v.m128_i32[3] = _mm_movehl_ps(v112, v112).m128_u32[0];
          v114 = _mm_shuffle_ps(v113, v113, 0);
          v115 = _mm_shuffle_ps(v113, v113, 85);
          v116 = _mm_shuffle_ps(v113, v113, 170);
          v117.angV4 = _mm_add_ps(
                         _mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses[2].a.ang + v84), v116),
                         _mm_add_ps(
                           _mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses[1].a.ang + v84), v115),
                           _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses->a.ang + v84), v114), v88.angV4)));
          _virD[first].linV4 = _mm_add_ps(
                                 _mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses[2].a.lin + v84), v116),
                                 _mm_add_ps(
                                   _mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses[1].a.lin + v84), v115),
                                   _mm_add_ps(
                                     _mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses->a.lin + v84), v114),
                                     v87.linV4)));
          _virD[first].16 = v117;
          v118.linV4 = _mm_add_ps(
                         _mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses[2].b.lin + v84), v116),
                         _mm_add_ps(
                           _mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses[1].b.lin + v84), v115),
                           _mm_add_ps(
                             _mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses->b.lin + v84), v114),
                             _virD[v89].linV4)));
          v119.angV4 = _mm_add_ps(
                         _mm_mul_ps(v116, *(__m128 *)((char *)&_effectiveMasses[2].b.ang + v84)),
                         _mm_add_ps(
                           _mm_mul_ps(v115, *(__m128 *)((char *)&_effectiveMasses[1].b.ang + v84)),
                           _mm_add_ps(
                             _mm_mul_ps(v114, *(__m128 *)((char *)&_effectiveMasses->b.ang + v84)),
                             _virD[v89].angV4)));
          _virD[v89].0 = v118;
          _virD[v89].16 = v119;
          v16 += 3;
          ++v83;
        }
        while ( v83 );
      }
      v15 = v122 + 1;
      if ( v122 + 1 >= _config->pgsIterations )
        goto LABEL_17;
    }
    v16 = 0;
    v17 = 0;
    while ( 1 )
    {
      v18 = (unsigned __int64)v16 << 6;
      v19 = (__m128 *)((char *)_preconditionedJacobians + v18);
      v20 = (__m128 *)&_effectiveMasses->a.lin.gap0[v18];
      v21 = &_stageVars[v16];
      v22 = v14[v17];
      if ( v22 == 3 )
      {
        v57 = _pairs[v17].first;
        v58.linV4 = (RBX::simd::v4f_pod)_virD[v57].0;
        v59.angV4 = (RBX::simd::v4f_pod)_virD[v57].16;
        v121 = &_virD[_pairs[v17].second];
        p_angV4 = &v121->angV4;
        angV4 = v121->angV4;
        v61 = _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->b.angV4 + v18), angV4),
                  _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->b.linV4 + v18), v121->linV4)),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->a.angV4 + v18), v59.angV4),
                  _mm_mul_ps(*v19, v58.linV4)));
        v62 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(v19[7], angV4), _mm_mul_ps(v19[6], v121->linV4)),
                _mm_add_ps(_mm_mul_ps(v19[5], v59.angV4), _mm_mul_ps(v19[4], v58.linV4)));
        v63 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(angV4, v19[11]), _mm_mul_ps(v121->linV4, v19[10])),
                _mm_add_ps(_mm_mul_ps(v19[9], v59.angV4), _mm_mul_ps(v19[8], v58.linV4)));
        v64 = _mm_unpacklo_ps(v61, v63);
        v65 = _mm_unpacklo_ps(v62, v63);
        v66 = _mm_add_ps(
                _mm_add_ps(_mm_unpackhi_ps(v64, v65), _mm_unpacklo_ps(v64, v65)),
                _mm_unpacklo_ps(_mm_unpackhi_ps(v61, v63), _mm_unpackhi_ps(v62, v63)));
        v67 = v21[2].v;
        v68 = _mm_unpacklo_ps(v21->v, v67);
        v69 = _mm_unpackhi_ps(v21->v, v67);
        v70 = _mm_unpacklo_ps(v21[1].v, v67);
        v71 = _mm_unpackhi_ps(v21[1].v, v67);
        v72 = _mm_unpacklo_ps(v68, v70);
        v73 = _mm_unpackhi_ps(v68, v70);
        v74 = _mm_sub_ps(_mm_unpacklo_ps(v69, v71), v66);
        v75 = _mm_unpackhi_ps(v69, v71);
        v76 = _mm_min_ps(
                _mm_max_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(_stiffness[v17]), (__m128)LODWORD(_stiffness[v17]), 0),
                    _mm_add_ps(v74, v75)),
                  v72),
                v73);
        v77 = _mm_sub_ps(v76, v75);
        v21->v.m128_i32[3] = v76.m128_i32[0];
        v21[1].v.m128_i32[3] = _mm_shuffle_ps(v76, v76, 229).m128_u32[0];
        v21[2].v.m128_i32[3] = _mm_movehl_ps(v76, v76).m128_u32[0];
        v78 = _mm_shuffle_ps(v77, v77, 0);
        v79 = _mm_shuffle_ps(v77, v77, 85);
        v35 = _mm_shuffle_ps(v77, v77, 170);
        v80.angV4 = _mm_add_ps(
                      _mm_mul_ps(v20[9], v35),
                      _mm_add_ps(
                        _mm_mul_ps(v20[5], v79),
                        _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses->a.ang + v18), v78), v59.angV4)));
        _virD[v57].linV4 = _mm_add_ps(
                             _mm_mul_ps(v20[8], v35),
                             _mm_add_ps(_mm_mul_ps(v20[4], v79), _mm_add_ps(_mm_mul_ps(*v20, v78), v58.linV4)));
        _virD[v57].16 = v80;
        v14 = _dimensions;
        linV4 = _mm_add_ps(
                  _mm_mul_ps(v20[6], v79),
                  _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses->b.lin + v18), v78), v121->linV4));
        v38 = _mm_add_ps(
                _mm_mul_ps(v79, v20[7]),
                _mm_add_ps(_mm_mul_ps(v78, *(__m128 *)((char *)&_effectiveMasses->b.ang + v18)), v121->angV4));
        v39 = v20 + 10;
        v40 = v20 + 11;
        goto LABEL_12;
      }
      if ( (_BYTE)v22 == 2 )
        break;
      if ( (_BYTE)v22 == 1 )
      {
        v23 = _pairs[v17].first;
        v24.linV4 = (RBX::simd::v4f_pod)_virD[v23].0;
        v25.angV4 = (RBX::simd::v4f_pod)_virD[v23].16;
        v121 = &_virD[_pairs[v17].second];
        p_angV4 = &v121->angV4;
        v27 = _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(v121->angV4, *(__m128 *)((char *)&_preconditionedJacobians->b.angV4 + v18)),
                  _mm_mul_ps(v121->linV4, *(__m128 *)((char *)&_preconditionedJacobians->b.linV4 + v18))),
                _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->a.angV4 + v18), v25.angV4),
                  _mm_mul_ps(*v19, v24.linV4)));
        v28 = _mm_unpacklo_ps(v27, (__m128)0LL);
        v29 = _mm_add_ps(_mm_add_ps(_mm_movehl_ps(v28, v28), v28), _mm_unpackhi_ps(v27, (__m128)0LL));
        v30 = v21->v;
        v31 = _mm_shuffle_ps(v30, v30, 0);
        v32 = _mm_shuffle_ps(v30, v30, 255);
        v33 = _mm_min_ps(
                _mm_max_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(_stiffness[v17]), (__m128)LODWORD(_stiffness[v17]), 0),
                    _mm_add_ps(_mm_sub_ps(_mm_shuffle_ps(v21->v, v21->v, 170), v29), v32)),
                  v31),
                _mm_shuffle_ps(v21->v, v21->v, 85));
        v21->v.m128_i32[3] = v33.m128_i32[0];
        v34 = _mm_sub_ps(v33, v32);
        v35 = _mm_shuffle_ps(v34, v34, 0);
        v36.angV4 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses->a.ang + v18), v35), v25.angV4);
        _virD[v23].linV4 = _mm_add_ps(_mm_mul_ps(*v20, v35), v24.linV4);
        _virD[v23].16 = v36;
        linV4 = v121->linV4;
        v38 = v121->angV4;
        v39 = (__m128 *)&_effectiveMasses->b.lin.gap0[v18];
        v40 = (__m128 *)&_effectiveMasses->b.ang.gap0[v18];
LABEL_12:
        v81 = _mm_add_ps(_mm_mul_ps(*v39, v35), linV4);
        v82 = _mm_add_ps(_mm_mul_ps(v35, *v40), v38);
        v121->linV4 = v81;
        *p_angV4 = v82;
      }
      v16 += v22;
      if ( v120 == ++v17 )
        goto LABEL_14;
    }
    v41 = _pairs[v17].first;
    v42.linV4 = (RBX::simd::v4f_pod)_virD[v41].0;
    v43.angV4 = (RBX::simd::v4f_pod)_virD[v41].16;
    v121 = &_virD[_pairs[v17].second];
    p_angV4 = &v121->angV4;
    v44 = v121->angV4;
    v45 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->b.angV4 + v18), v44),
              _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->b.linV4 + v18), v121->linV4)),
            _mm_add_ps(
              _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobians->a.angV4 + v18), v43.angV4),
              _mm_mul_ps(*v19, v42.linV4)));
    v46 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(v44, v19[7]), _mm_mul_ps(v121->linV4, v19[6])),
            _mm_add_ps(_mm_mul_ps(v19[5], v43.angV4), _mm_mul_ps(v19[4], v42.linV4)));
    v47 = _mm_unpacklo_ps(v45, v46);
    v48 = _mm_add_ps(_mm_add_ps(_mm_movehl_ps(v47, v47), v47), _mm_unpackhi_ps(v45, v46));
    v49 = v21[1].v;
    v50 = _mm_unpacklo_ps(v21->v, v49);
    v51 = _mm_unpackhi_ps(v21->v, v49);
    v52 = _mm_movehl_ps(v51, v51);
    v53 = _mm_min_ps(
            _mm_max_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(_stiffness[v17]), (__m128)LODWORD(_stiffness[v17]), 0),
                _mm_add_ps(_mm_sub_ps(v51, v48), v52)),
              v50),
            _mm_movehl_ps(v50, v50));
    v54 = _mm_sub_ps(v53, v52);
    v21->v.m128_i32[3] = v53.m128_i32[0];
    v21[1].v.m128_i32[3] = _mm_shuffle_ps(v53, v53, 229).m128_u32[0];
    v55 = _mm_shuffle_ps(v54, v54, 0);
    v35 = _mm_shuffle_ps(v54, v54, 85);
    v56.angV4 = _mm_add_ps(
                  _mm_mul_ps(v20[5], v35),
                  _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses->a.ang + v18), v55), v43.angV4));
    _virD[v41].linV4 = _mm_add_ps(_mm_mul_ps(v20[4], v35), _mm_add_ps(_mm_mul_ps(*v20, v55), v42.linV4));
    _virD[v41].16 = v56;
    linV4 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&_effectiveMasses->b.lin + v18), v55), v121->linV4);
    v38 = _mm_add_ps(_mm_mul_ps(v55, *(__m128 *)((char *)&_effectiveMasses->b.ang + v18)), v121->angV4);
    v39 = v20 + 6;
    v40 = v20 + 7;
    goto LABEL_12;
  }
LABEL_17:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x16e7540 | Name: _ZN3RBX6Solver22PGSSolveKernelInternalINS0_13CacheImpulsesEEEvPNS0_19ConstraintVariablesES4_PNT_4TypeES7_PNS0_22VirtualDisplacementPODES9_mmPKhPKNS0_15BodyPairIndicesEPKNS0_22ConstraintJacobianPairESH_PKNS0_17EffectiveMassPairESK_RKNS_12SolverConfigE
void __fastcall RBX::Solver::PGSSolveKernelInternal<RBX::Solver::CacheImpulses>(
        RBX::Solver::ConstraintVariables_0 *_velStage,
        RBX::Solver::ConstraintVariables_0 *_posStage,
        RBX::Solver::CacheImpulses::Type *_velStageCache,
        RBX::Solver::CacheImpulses::Type *_posStageCache,
        const RBX::Solver::ConstraintJacobianPair *_virDVel,
        const RBX::Solver::ConstraintJacobianPair *_virDPos,
        size_t _constraintCount,
        size_t _collisionCount,
        const uint8_t *_dimensions,
        const RBX::Solver::BodyPairIndices *_pairs,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansVelStage,
        const RBX::Solver::ConstraintJacobianPair *_preconditionedJacobiansPosStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesVelStage,
        const RBX::Solver::EffectiveMassPair *_effectiveMassesPosStage,
        const RBX::SolverConfig *_config)
{
  __m128 *v15; // r10
  __m128 *v16; // r11
  unsigned int v17; // r14d
  __int64 i; // r12
  __int64 v19; // rbx
  RBX::ArrayDynamic<float> *v20; // rbp
  RBX::ArrayDynamic<float> *v21; // rbx
  size_t pgsIterations; // r15
  __int64 v23; // r13
  int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rsi
  unsigned int v28; // esi
  __m128 *v29; // kr00_8
  __m128 *v30; // kr10_8
  RBX::Solver::VirtualDisplacementPOD_0 *v31; // kr18_8
  RBX::Solver::VirtualDisplacementPOD_0 *v32; // kr20_8
  unsigned __int64 v33; // rax
  __int64 first; // rcx
  __m128 linV4; // xmm2
  __m128 angV4; // xmm8
  __int64 second; // rdx
  __m128 v38; // xmm5
  __m128 v39; // xmm3
  __m128 v40; // xmm1
  __m128 v41; // xmm7
  __m128 v42; // xmm0
  __m128 v43; // xmm4
  __m128 v44; // xmm6
  __m128 v45; // xmm0
  __m128 v46; // xmm5
  __m128 v47; // xmm4
  __m128 v48; // xmm4
  __m128 v49; // xmm5
  __m128 v50; // xmm0
  __m128 v51; // xmm2
  __m128 v52; // xmm0
  __m128 v53; // xmm5
  __m128 v54; // xmm4
  __m128 v55; // xmm2
  __m128 v56; // xmm0
  __m128 v57; // xmm4
  __int64 v58; // rcx
  __int64 v59; // rbp
  __int64 v60; // r12
  RBX::Solver::CacheImpulses::Type *v61; // rbx
  size_t mSize; // rax
  size_t mCapacity; // rcx
  size_t *p_mSize; // r14
  bool v65; // zf
  size_t v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  size_t v69; // rsi
  size_t v70; // rax
  size_t v71; // rcx
  size_t *v72; // r14
  size_t v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  size_t v76; // rsi
  __int64 v77; // rdx
  __int64 v78; // rbp
  __int64 v79; // rsi
  __int64 j; // r12
  __int64 v81; // r14
  char *v82; // rbx
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 *v85; // rbp
  size_t v86; // rax
  __int64 v87; // rcx
  size_t v88; // rsi
  unsigned __int64 v89; // rax
  unsigned __int64 v90; // rcx
  unsigned __int64 *v91; // rbp
  size_t v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  size_t v95; // rsi
  int v96; // [rsp+8h] [rbp-B0h]
  RBX::Solver::ConstraintVariables_0 *v97; // [rsp+8h] [rbp-B0h]
  RBX::Solver::ConstraintVariables_0 *v98; // [rsp+8h] [rbp-B0h]
  __int64 v99; // [rsp+10h] [rbp-A8h]
  int v100; // [rsp+10h] [rbp-A8h]
  RBX::Solver::ConstraintVariables_0 *v101; // [rsp+18h] [rbp-A0h]
  RBX::Solver::ConstraintVariables_0 *v102; // [rsp+18h] [rbp-A0h]
  RBX::Solver::VirtualDisplacementPOD_0 *v103; // [rsp+20h] [rbp-98h]
  RBX::Solver::VirtualDisplacementPOD_0 *v104; // [rsp+28h] [rbp-90h]
  unsigned int v105; // [rsp+30h] [rbp-88h]
  __int64 v106; // [rsp+38h] [rbp-80h]
  size_t v107; // [rsp+40h] [rbp-78h]
  __int64 v110; // [rsp+58h] [rbp-60h]
  __int64 v111; // [rsp+58h] [rbp-60h]
  RBX::Solver::CacheImpulses::Type *v112; // [rsp+60h] [rbp-58h]
  char *v113; // [rsp+60h] [rbp-58h]
  RBX::Solver::CacheImpulses::Type *v114; // [rsp+68h] [rbp-50h]
  RBX::Solver::ConstraintVariables_0 *v115; // [rsp+68h] [rbp-50h]
  int v117; // [rsp+80h] [rbp-38h]

  v104 = (RBX::Solver::VirtualDisplacementPOD_0 *)_virDPos;
  v103 = (RBX::Solver::VirtualDisplacementPOD_0 *)_virDVel;
  if ( _constraintCount )
  {
    v17 = 0;
    for ( i = 0; i != _constraintCount; ++i )
    {
      v96 = _dimensions[i];
      if ( _dimensions[i] )
      {
        v19 = v17;
        v20 = &_velStageCache[v19];
        v21 = &_posStageCache[v19];
        pgsIterations = _config->pgsIterations;
        v23 = _dimensions[i];
        do
        {
          RBX::ArrayDynamic<float>::reserve(v20, pgsIterations);
          RBX::ArrayDynamic<float>::reserve(v21++, pgsIterations);
          ++v20;
          --v23;
        }
        while ( v23 );
      }
      v17 += v96;
    }
  }
  if ( _config->pgsIterations )
  {
    v107 = _constraintCount - _collisionCount;
    v24 = 0;
    do
    {
      v117 = v24;
      LODWORD(v25) = 0;
      if ( v107 )
      {
        LODWORD(v25) = 0;
        v26 = 0;
        do
        {
          v27 = (unsigned int)v25;
          v101 = &_velStage[v27];
          v97 = &_posStage[v27];
          v106 = v26;
          v28 = _dimensions[v26];
          v99 = (unsigned int)v25;
          v105 = v28;
          v29 = v15;
          v30 = v16;
          v31 = (RBX::Solver::VirtualDisplacementPOD_0 *)_virDPos;
          v32 = (RBX::Solver::VirtualDisplacementPOD_0 *)_virDVel;
          v33 = (unsigned __int64)(unsigned int)v25 << 6;
          _virDVel = (const RBX::Solver::ConstraintJacobianPair *)((char *)_preconditionedJacobiansVelStage + v33);
          _virDPos = (const RBX::Solver::ConstraintJacobianPair *)((char *)_preconditionedJacobiansPosStage + v33);
          v16 = (__m128 *)&_effectiveMassesVelStage->a.lin.gap0[v33];
          v15 = (__m128 *)&_effectiveMassesPosStage->a.lin.gap0[v33];
          switch ( _dimensions[v26] )
          {
            case 0u:
              goto LABEL_28;
            case 1u:
              first = _pairs[v26].first;
              linV4 = v103[first].linV4;
              angV4 = v103[first].angV4;
              second = _pairs[v26].second;
              v38 = _mm_add_ps(
                      _mm_add_ps(
                        _mm_mul_ps(
                          v103[second].angV4,
                          *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.angV4 + v33)),
                        _mm_mul_ps(
                          v103[second].linV4,
                          *(__m128 *)((char *)&_preconditionedJacobiansVelStage->b.linV4 + v33))),
                      _mm_add_ps(
                        _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobiansVelStage->a.angV4 + v33), angV4),
                        _mm_mul_ps(_virDVel->a.linV4, linV4)));
              v39 = v104[first].linV4;
              v40 = v104[first].angV4;
              v41 = _mm_add_ps(
                      _mm_add_ps(
                        _mm_mul_ps(
                          v104[second].angV4,
                          *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.angV4 + v33)),
                        _mm_mul_ps(
                          v104[second].linV4,
                          *(__m128 *)((char *)&_preconditionedJacobiansPosStage->b.linV4 + v33))),
                      _mm_add_ps(
                        _mm_mul_ps(*(__m128 *)((char *)&_preconditionedJacobiansPosStage->a.angV4 + v33), v40),
                        _mm_mul_ps(_virDPos->a.linV4, v39)));
              v42 = _mm_unpacklo_ps(v38, v41);
              v43 = _mm_add_ps(_mm_add_ps(_mm_movehl_ps(v42, v42), v42), _mm_unpackhi_ps(v38, v41));
              v44 = _mm_unpacklo_ps(v101->v, v97->v);
              v45 = _mm_unpackhi_ps(v101->v, v97->v);
              v46 = _mm_movehl_ps(v45, v45);
              v47 = _mm_min_ps(_mm_max_ps(_mm_add_ps(_mm_sub_ps(v45, v43), v46), v44), _mm_movehl_ps(v44, v44));
              v101->v.m128_i32[3] = v47.m128_i32[0];
              v97->v.m128_i32[3] = _mm_shuffle_ps(v47, v47, 229).m128_u32[0];
              v48 = _mm_sub_ps(v47, v46);
              v49 = _mm_shuffle_ps(v48, v48, 0);
              v50 = _mm_add_ps(_mm_mul_ps(*v16, v49), linV4);
              v51 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->a.ang + v33), v49), angV4);
              v103[first].linV4 = v50;
              v103[first].angV4 = v51;
              v52 = _mm_add_ps(
                      _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesVelStage->b.lin + v33), v49),
                      v103[second].linV4);
              v53 = _mm_add_ps(
                      _mm_mul_ps(v49, *(__m128 *)((char *)&_effectiveMassesVelStage->b.ang + v33)),
                      v103[second].angV4);
              v103[second].linV4 = v52;
              v103[second].angV4 = v53;
              v54 = _mm_shuffle_ps(v48, v48, 85);
              v55 = _mm_add_ps(_mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesPosStage->a.ang + v33), v54), v40);
              v104[first].linV4 = _mm_add_ps(_mm_mul_ps(*v15, v54), v39);
              v104[first].angV4 = v55;
              v56 = _mm_add_ps(
                      _mm_mul_ps(*(__m128 *)((char *)&_effectiveMassesPosStage->b.lin + v33), v54),
                      v104[second].linV4);
              v57 = _mm_add_ps(
                      _mm_mul_ps(v54, *(__m128 *)((char *)&_effectiveMassesPosStage->b.ang + v33)),
                      v104[second].angV4);
              v104[second].linV4 = v56;
              v104[second].angV4 = v57;
              goto LABEL_15;
            case 2u:
              RBX::Solver::updateConstraintDim2(
                v101,
                v97,
                v103,
                v104,
                _virDVel,
                _virDPos,
                (const RBX::Solver::EffectiveMassPair *)v16,
                (const RBX::Solver::EffectiveMassPair *)v15,
                &_pairs[v26]);
              goto LABEL_15;
            case 3u:
              RBX::Solver::updateConstraintDim3OrCollision<RBX::Solver::ConstraintType>(
                v101,
                v97,
                v103,
                v104,
                _virDVel,
                _virDPos,
                (const RBX::Solver::EffectiveMassPair *)v16,
                (const RBX::Solver::EffectiveMassPair *)v15,
                &_pairs[v26]);
LABEL_15:
              v25 = v99;
              break;
            default:
              _virDVel = (const RBX::Solver::ConstraintJacobianPair *)v32;
              _virDPos = (const RBX::Solver::ConstraintJacobianPair *)v31;
              v16 = v30;
              v25 = (unsigned int)v25;
              v15 = v29;
              break;
          }
          v58 = v25;
          v112 = &_velStageCache[v58];
          v114 = &_posStageCache[v58];
          v110 = v28;
          v59 = 0;
          do
          {
            v60 = v59;
            v61 = &v112[v59];
            mSize = v61->mSize;
            mCapacity = v61->mCapacity;
            p_mSize = &v61->mSize;
            if ( mCapacity == mSize )
            {
              v65 = mCapacity == 0;
              v66 = mCapacity + 1;
              v67 = 2 * mCapacity;
              v68 = 2;
              if ( !v65 )
                v68 = v67;
              do
              {
                v69 = v68;
                v68 *= 2;
              }
              while ( v69 < v66 );
              RBX::ArrayDynamic<float>::reserve(&v112[v59], v69);
              mSize = *p_mSize;
            }
            LODWORD(v61->mData[mSize]) = v101[v59].v.m128_i32[3];
            *p_mSize = mSize + 1;
            v70 = v114[v60].mSize;
            v71 = v114[v60].mCapacity;
            v72 = &v114[v60].mSize;
            if ( v71 == v70 )
            {
              v65 = v71 == 0;
              v73 = v71 + 1;
              v74 = 2 * v71;
              v75 = 2;
              if ( !v65 )
                v75 = v74;
              do
              {
                v76 = v75;
                v75 *= 2;
              }
              while ( v76 < v73 );
              RBX::ArrayDynamic<float>::reserve(&v114[v60], v76);
              v70 = *v72;
            }
            LODWORD(v114[v59].mData[v70]) = v97[v59].v.m128_i32[3];
            *v72 = v70 + 1;
            ++v59;
          }
          while ( v59 != v110 );
LABEL_28:
          LODWORD(v25) = v105 + v99;
          v26 = v106 + 1;
        }
        while ( v106 + 1 != v107 );
      }
      v77 = _constraintCount - _collisionCount;
      if ( v107 < _constraintCount )
      {
        do
        {
          v100 = v25;
          v78 = (unsigned int)v25;
          v79 = (unsigned int)v25;
          v111 = v77;
          v115 = &_velStage[v79];
          v102 = &_posStage[v79];
          RBX::Solver::updateCollision(
            &_velStage[v79],
            &_posStage[v79],
            v103,
            v104,
            &_preconditionedJacobiansVelStage[(unsigned __int64)(unsigned int)v25],
            &_preconditionedJacobiansPosStage[(unsigned __int64)(unsigned int)v25],
            &_effectiveMassesVelStage[(unsigned __int64)(unsigned int)v25],
            &_effectiveMassesPosStage[(unsigned __int64)(unsigned int)v25],
            &_pairs[v77]);
          v78 *= 32;
          v113 = (char *)_velStageCache + v78;
          v98 = (RBX::Solver::ConstraintVariables_0 *)((char *)_posStageCache + v78);
          for ( j = 0; j != 3; ++j )
          {
            v81 = 2 * j;
            v82 = &v113[32 * j];
            v83 = *((_QWORD *)v82 + 1);
            v84 = *((_QWORD *)v82 + 2);
            v85 = (__int64 *)(v82 + 8);
            if ( v84 == v83 )
            {
              v65 = v84 == 0;
              v86 = v84 + 1;
              v87 = 2 * v84;
              if ( v65 )
                v87 = 2;
              do
              {
                v88 = v87;
                v87 *= 2;
              }
              while ( v88 < v86 );
              RBX::ArrayDynamic<float>::reserve((RBX::ArrayDynamic<float> *)&v113[32 * j], v88);
              v83 = *v85;
            }
            *(_DWORD *)(*(_QWORD *)v82 + 4 * v83) = v115[j].v.m128_i32[3];
            *v85 = v83 + 1;
            v89 = v98[v81].v.m128_u64[1];
            v90 = v98[v81 + 1].v.m128_u64[0];
            v91 = &v98[v81].v.m128_u64[1];
            if ( v90 == v89 )
            {
              v65 = v90 == 0;
              v92 = v90 + 1;
              v93 = 2 * v90;
              v94 = 2;
              if ( !v65 )
                v94 = v93;
              do
              {
                v95 = v94;
                v94 *= 2;
              }
              while ( v95 < v92 );
              RBX::ArrayDynamic<float>::reserve((RBX::ArrayDynamic<float> *)&v98[v81], v95);
              v89 = *v91;
            }
            *(_DWORD *)(v98[2 * j].v.m128_u64[0] + 4 * v89) = v102[j].v.m128_i32[3];
            *v91 = v89 + 1;
          }
          LODWORD(v25) = v100 + 3;
          v77 = v111 + 1;
        }
        while ( v111 + 1 != _constraintCount );
      }
      v24 = v117 + 1;
    }
    while ( v117 + 1 < _config->pgsIterations );
  }
}


// Address: 0x16e7c50 | Name: _GLOBAL__sub_I_SolverKernel.cpp
void __cdecl GLOBAL__sub_I_SolverKernel_cpp()
{
  qword_2A371A0 = (__int64)boost::system::generic_category();
  qword_2A371A8 = (__int64)boost::system::generic_category();
  qword_2A371B0 = (__int64)boost::system::system_category();
}


