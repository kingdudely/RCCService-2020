// Address: 0x1d7af40 | Name: _ZN23btConvexConvexAlgorithm10CreateFuncD2Ev
void __fastcall btConvexConvexAlgorithm::CreateFunc::~CreateFunc(btConvexConvexAlgorithm::CreateFunc *this)
{
  ;
}


// Address: 0x1d7af50 | Name: _ZN23btConvexConvexAlgorithm10CreateFuncD0Ev
// Alternative name is 'j__ZdlPv_1618'
// attributes: thunk
void __fastcall btConvexConvexAlgorithm::CreateFunc::~CreateFunc(btConvexConvexAlgorithm::CreateFunc *this)
{
  operator delete(this);
}


// Address: 0x1d7af60 | Name: _ZN23btConvexConvexAlgorithmC2EP20btPersistentManifoldRK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS7_P22btVoronoiSimplexSolverP30btConvexPenetrationDepthSolverii
void __fastcall btConvexConvexAlgorithm::btConvexConvexAlgorithm(
        btConvexConvexAlgorithm *this,
        btPersistentManifold *mf,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        btVoronoiSimplexSolver *simplexSolver,
        btConvexPenetrationDepthSolver *pdSolver,
        int numPerturbationIterations,
        int minimumPointsPerturbationThreshold)
{
  const btConvexShape *m_shape; // rdi
  const btConvexShape *v13; // r12
  btVector3 *p_m_objectScale; // r13
  _BOOL4 v15; // eax
  btVector3 *v16; // rcx
  __m128 v17; // rt1
  btVector3 *v18; // [rsp+0h] [rbp-38h]

  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AB30;
  this->m_simplexSolver = simplexSolver;
  this->m_pdSolver = pdSolver;
  this->m_ownManifold = 0;
  this->m_manifoldPtr = mf;
  this->m_lowLevelOfDetail = 0;
  this->m_numPerturbationIterations = numPerturbationIterations;
  this->m_minimumPointsPerturbationThreshold = minimumPointsPerturbationThreshold;
  m_shape = (const btConvexShape *)body0Wrap->m_shape;
  v13 = (const btConvexShape *)body1Wrap->m_shape;
  p_m_objectScale = &body0Wrap->m_objectScale;
  v18 = &body1Wrap->m_objectScale;
  this->gjkPairDetector._vptr$btDiscreteCollisionDetectorInterface = (int (**)(void))&off_299BA50;
  this->gjkPairDetector.m_cachedSeparatingAxis = *(btVector3 *)&up.x;
  this->gjkPairDetector.m_penetrationDepthSolver = pdSolver;
  this->gjkPairDetector.m_simplexSolver = simplexSolver;
  this->gjkPairDetector.m_minkowskiA = m_shape;
  this->gjkPairDetector.m_minkowskiB = v13;
  this->gjkPairDetector.m_shapeTypeA = m_shape->m_shapeType;
  this->gjkPairDetector.m_shapeTypeB = v13->m_shapeType;
  this->gjkPairDetector.m_marginA = (*((float (__fastcall **)(const btConvexShape *))m_shape->_vptr$btCollisionShape + 13))(m_shape);
  this->gjkPairDetector.m_marginB = (*((float (__fastcall **)(const btConvexShape *))v13->_vptr$btCollisionShape + 13))(v13);
  LOBYTE(v15) = 1;
  if ( body0Wrap->m_objectScale.m_floats[0] == 0.0
    && body0Wrap->m_objectScale.m_floats[1] == 0.0
    && body0Wrap->m_objectScale.m_floats[2] == 0.0 )
  {
    v16 = v18;
    if ( v18->m_floats[0] == 0.0 && body1Wrap->m_objectScale.m_floats[1] == 0.0 )
    {
      v17.m128_i32[0] = LODWORD(body1Wrap->m_objectScale.m_floats[2]);
      v15 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0LL, v17)) & 1;
    }
  }
  else
  {
    v16 = v18;
  }
  this->gjkPairDetector.hasScale = v15;
  this->gjkPairDetector.m_scaleA = *p_m_objectScale;
  this->gjkPairDetector.m_scaleB = *v16;
  this->gjkPairDetector.m_ignoreMargin = 0;
  *(_OWORD *)&this->gjkPairDetector.rbxCachedDelta = 0;
  this->gjkPairDetector.rbxCachedDeltaQuat.m_floats[3] = 0.0;
}


// Address: 0x1d7b0c0 | Name: _ZN23btConvexConvexAlgorithmD2Ev
void __fastcall btConvexConvexAlgorithm::~btConvexConvexAlgorithm(btConvexConvexAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AB30;
  if ( this->m_ownManifold )
  {
    if ( this->m_manifoldPtr )
      (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  }
}


// Address: 0x1d7b0f0 | Name: _ZN23btConvexConvexAlgorithmD0Ev
void __fastcall btConvexConvexAlgorithm::~btConvexConvexAlgorithm(btConvexConvexAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AB30;
  if ( this->m_ownManifold && this->m_manifoldPtr )
    (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  operator delete(this);
}


// Address: 0x1d7b130 | Name: _ZN23btConvexConvexAlgorithm19setLowLevelOfDetailEb
void __fastcall btConvexConvexAlgorithm::setLowLevelOfDetail(btConvexConvexAlgorithm *this, bool useLowLevel)
{
  this->m_lowLevelOfDetail = useLowLevel;
}


// Address: 0x1d7b150 | Name: _ZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btConvexConvexAlgorithm::processCollision(
        btConvexConvexAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  const btDispatcherInfo *v5; // rbp
  const btCollisionObjectWrapper *v6; // rbx
  const btCollisionObjectWrapper *v7; // r14
  btPersistentManifold *m_manifoldPtr; // rax
  btManifoldResult *v10; // r15
  btDispatcher *m_dispatcher; // rdi
  const btCollisionObject *m_collisionObject; // rdx
  btManifoldResult *v13; // r9
  btCollisionShape *m_shape; // r15
  btCollisionShape *v15; // r12
  int m_shapeType; // ebp
  __int64 m_userPointer_low; // r8
  __int64 v18; // rdx
  const btTransform *m_worldTransform; // rbp
  const btTransform *v20; // rbx
  float v21; // xmm0_4
  __m128 v22; // xmm15
  __m128 v23; // xmm14
  __m128 v24; // xmm11
  float v25; // xmm4_4
  float v26; // xmm9_4
  __m128 v27; // xmm2
  float v28; // xmm1_4
  float v29; // xmm7_4
  __m128 v30; // xmm5
  __m128 v31; // xmm8
  float v32; // xmm6_4
  float v33; // xmm13_4
  float v34; // xmm1_4
  __m128 v35; // xmm3
  __m128 v36; // xmm9
  __m128 v37; // xmm10
  float v38; // xmm4_4
  btManifoldResult *v39; // rbx
  __m128 v40; // xmm1
  btManifoldResult *v41; // rbx
  __m128i v42; // xmm0
  _BOOL4 v43; // eax
  _OWORD *m_floats; // rdi
  __m128 v45; // rt1
  __int128 v46; // xmm0
  btGjkPairDetector *p_gjkPairDetector; // rbp
  float v48; // xmm0_4
  int v49; // ecx
  int v50; // eax
  int v51; // xmm1_4
  double v52; // xmm0_8
  const btConvexPolyhedron *m_userPointer; // rdi
  const btConvexPolyhedron *v54; // rsi
  float v55; // xmm0_4
  __m128 v56; // xmm12
  __m128 v57; // xmm1
  __m128 v58; // xmm1
  float m_contactBreakingThreshold; // xmm13_4
  __m128 v60; // xmm1
  __m128 v61; // xmm0
  __m128 v62; // xmm1
  float *v63; // rax
  __m128 v64; // xmm8
  __m128 v65; // xmm0
  int v66; // ebx
  float *v67; // rcx
  __m128 v68; // xmm5
  __m128 m_userPointer_high; // xmm7
  __m128 v70; // xmm6
  __m128 v71; // xmm3
  __m128 v72; // xmm10
  __m128 v73; // xmm2
  __m128 v74; // xmm12
  __m128 v75; // xmm11
  __m128 v76; // xmm9
  __m128 v77; // xmm1
  float v78; // xmm4_4
  int v79; // r14d
  char *v80; // rax
  char *v81; // rdi
  __int64 v82; // rcx
  __int64 v83; // rdx
  float v84; // xmm2_4
  __m128 v85; // xmm3
  __m128 v86; // xmm0
  float v87; // xmm0_4
  float v88; // xmm2_4
  float v89; // xmm5_4
  float v90; // xmm3_4
  float v91; // xmm4_4
  float v92; // xmm4_4
  btVector3 m_origin; // xmm0
  const btDispatcherInfo *v94; // r15
  int m_numPerturbationIterations; // ebx
  int i; // r12d
  float v97; // xmm10_4
  float v98; // xmm9_4
  float v99; // xmm0_4
  float v100; // xmm11_4
  float v101; // xmm2_4
  float v102; // xmm1_4
  float v103; // xmm6_4
  float v104; // xmm4_4
  float v105; // xmm5_4
  float v106; // xmm3_4
  float v107; // xmm6_4
  float v108; // xmm2_4
  float v109; // xmm8_4
  float v110; // xmm7_4
  float v111; // xmm2_4
  float v112; // xmm10_4
  float v113; // xmm11_4
  float v114; // xmm6_4
  float v115; // xmm8_4
  float v116; // xmm9_4
  float v117; // xmm4_4
  float v118; // xmm7_4
  float v119; // xmm5_4
  float v120; // xmm2_4
  float v121; // xmm0_4
  float v122; // xmm1_4
  float v123; // xmm13_4
  float v124; // xmm9_4
  float v125; // xmm6_4
  float v126; // xmm12_4
  float v127; // xmm4_4
  float v128; // xmm5_4
  float v129; // xmm8_4
  float *v130; // rax
  float v131; // xmm15_4
  float v132; // xmm2_4
  float v133; // xmm10_4
  float v134; // xmm7_4
  float v135; // xmm14_4
  btScalar v136; // xmm3_4
  float v137; // xmm11_4
  float v138; // xmm2_4
  float v139; // xmm1_4
  float v140; // xmm6_4
  float v141; // xmm4_4
  float v142; // xmm5_4
  float v143; // xmm3_4
  float v144; // xmm6_4
  float v145; // xmm2_4
  float v146; // xmm8_4
  float v147; // xmm7_4
  float v148; // xmm2_4
  float v149; // xmm10_4
  float v150; // xmm11_4
  float v151; // xmm6_4
  float v152; // xmm8_4
  float v153; // xmm9_4
  float v154; // xmm4_4
  float v155; // xmm7_4
  float v156; // xmm5_4
  float v157; // xmm2_4
  float v158; // xmm0_4
  float v159; // xmm1_4
  float v160; // xmm13_4
  float v161; // xmm9_4
  float v162; // xmm6_4
  float v163; // xmm12_4
  float v164; // xmm4_4
  float v165; // xmm5_4
  float v166; // xmm8_4
  float *v167; // rax
  float v168; // xmm15_4
  float v169; // xmm2_4
  float v170; // xmm10_4
  float v171; // xmm7_4
  float v172; // xmm14_4
  btScalar v173; // xmm3_4
  btIDebugDraw *m_debugDraw; // rcx
  btPersistentManifold *v175; // rdi
  const btCollisionObject *v176; // rsi
  const btCollisionObject *v177; // rdx
  const btTransform *p_m_worldTransform; // rsi
  const btTransform *v179; // rdx
  float v180; // xmm9_4
  float v181; // xmm6_4
  __m128 v182; // xmm12
  __m128 v183; // xmm2
  float v184; // xmm0_4
  float v185; // xmm7_4
  float v186; // xmm5_4
  float v187; // xmm3_4
  float v188; // xmm0_4
  __m128 v189; // xmm1
  float v190; // xmm7_4
  __m128 v191; // xmm2
  __m128 v192; // xmm14
  __m128 v193; // xmm1
  __m128 v194; // xmm15
  float v195; // xmm1_4
  float v196; // xmm1_4
  __m128 v197; // xmm1
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *v199; // rdx
  btPersistentManifold *v200; // rdi
  const btCollisionObject *v201; // rsi
  const btCollisionObject *v202; // rdx
  btDiscreteCollisionDetectorInterface::Result *v203; // rdx
  __int64 v204; // rbp
  __int64 v205; // rdx
  __int64 v206; // rcx
  char *v207; // rbx
  __m128 v208; // xmm0
  int v209; // eax
  const btTransform *v210; // rcx
  float v211; // xmm1_4
  float v212; // xmm6_4
  __m128 v213; // xmm5
  __m128 v214; // xmm2
  float v215; // xmm6_4
  int v216; // edx
  btScalar v217; // r14d
  char *v218; // rbx
  btGjkPairDetector *v219; // r8
  char *v220; // rdi
  __int64 v221; // rcx
  __int64 v222; // rdx
  btDiscreteCollisionDetectorInterface::Result *v223; // rbx
  __int64 v224; // rbp
  __int64 v225; // rdx
  __int64 v226; // rcx
  __m128 v227; // xmm0
  __m128 v228; // xmm1
  float v229; // xmm3_4
  float v230; // xmm1_4
  float v231; // xmm2_4
  __m128 v232; // xmm3
  float v233; // xmm1_4
  __m128 v234; // xmm2
  float v235; // xmm0_4
  btPersistentManifold *v236; // rdi
  const btCollisionObject *v237; // rsi
  const btCollisionObject *v238; // rdx
  float v239; // [rsp+0h] [rbp-368h]
  unsigned int v240; // [rsp+0h] [rbp-368h]
  float v241; // [rsp+0h] [rbp-368h]
  __m128 v242; // [rsp+0h] [rbp-368h]
  float v243; // [rsp+0h] [rbp-368h]
  float v244; // [rsp+0h] [rbp-368h]
  float v245; // [rsp+0h] [rbp-368h]
  btScalar maxDist[2]; // [rsp+18h] [rbp-350h]
  float maxDista; // [rsp+18h] [rbp-350h]
  float maxDistb; // [rsp+18h] [rbp-350h]
  const btCollisionObjectWrapper *v249; // [rsp+20h] [rbp-348h]
  btScalar v250[4]; // [rsp+20h] [rbp-348h]
  float v251; // [rsp+20h] [rbp-348h]
  __m128 v252; // [rsp+30h] [rbp-338h]
  __m128i v253; // [rsp+30h] [rbp-338h]
  __m128 v254; // [rsp+30h] [rbp-338h]
  float v255; // [rsp+30h] [rbp-338h]
  float v256; // [rsp+30h] [rbp-338h]
  float v257; // [rsp+30h] [rbp-338h]
  btManifoldResult *v258; // [rsp+40h] [rbp-328h]
  btDiscreteCollisionDetectorInterface::Result *v259; // [rsp+40h] [rbp-328h]
  btDiscreteCollisionDetectorInterface::Result *v260; // [rsp+40h] [rbp-328h]
  float v261; // [rsp+48h] [rbp-320h]
  float v262; // [rsp+48h] [rbp-320h]
  float v263; // [rsp+4Ch] [rbp-31Ch]
  float v264; // [rsp+4Ch] [rbp-31Ch]
  __m128 v265; // [rsp+50h] [rbp-318h]
  float v266; // [rsp+50h] [rbp-318h]
  float v267; // [rsp+50h] [rbp-318h]
  __m128 v268; // [rsp+60h] [rbp-308h]
  float v269; // [rsp+60h] [rbp-308h]
  float v270; // [rsp+60h] [rbp-308h]
  float v271; // [rsp+74h] [rbp-2F4h]
  float v272; // [rsp+74h] [rbp-2F4h]
  float v273; // [rsp+7Ch] [rbp-2ECh]
  float v274; // [rsp+7Ch] [rbp-2ECh]
  const btDispatcherInfo *v275; // [rsp+80h] [rbp-2E8h]
  __m128 v276; // [rsp+80h] [rbp-2E8h]
  float v277; // [rsp+80h] [rbp-2E8h]
  float m_cachedSeparatingDistance; // [rsp+80h] [rbp-2E8h]
  btScalar v279; // [rsp+90h] [rbp-2D8h]
  __m128 v280; // [rsp+90h] [rbp-2D8h]
  float v281; // [rsp+90h] [rbp-2D8h]
  float v282; // [rsp+90h] [rbp-2D8h]
  __m128 v283; // [rsp+A0h] [rbp-2C8h]
  float v284; // [rsp+A0h] [rbp-2C8h]
  __m128 v285; // [rsp+B0h] [rbp-2B8h]
  float v286; // [rsp+B0h] [rbp-2B8h]
  __m128 v287; // [rsp+C0h] [rbp-2A8h]
  float v288; // [rsp+C0h] [rbp-2A8h]
  __m128 v289; // [rsp+D0h] [rbp-298h]
  __m128 v290; // [rsp+D0h] [rbp-298h]
  float v291; // [rsp+D0h] [rbp-298h]
  __m128 v292; // [rsp+E0h] [rbp-288h]
  float v293; // [rsp+E0h] [rbp-288h]
  float v294; // [rsp+E0h] [rbp-288h]
  __m128 v295; // [rsp+F0h] [rbp-278h] BYREF
  float v296; // [rsp+100h] [rbp-268h] BYREF
  float v297; // [rsp+104h] [rbp-264h] BYREF
  float cosx; // [rsp+108h] [rbp-260h] BYREF
  float sinx; // [rsp+10Ch] [rbp-25Ch] BYREF
  __m128 v300; // [rsp+110h] [rbp-258h]
  btDiscreteCollisionDetectorInterface::ClosestPointInput input; // [rsp+120h] [rbp-248h] BYREF
  _BYTE separatingNormal[19]; // [rsp+1A8h] [rbp-1C0h] BYREF
  btDiscreteCollisionDetectorInterface::Result v303[2]; // [rsp+1C0h] [rbp-1A8h] BYREF
  btGjkPairDetector *v304; // [rsp+1D0h] [rbp-198h]
  __m128 v305; // [rsp+1D8h] [rbp-190h] BYREF
  __m256i output; // [rsp+1E8h] [rbp-180h] BYREF
  int v307; // [rsp+208h] [rbp-160h]
  int v308; // [rsp+20Ch] [rbp-15Ch]
  float v309; // [rsp+210h] [rbp-158h]
  char v310; // [rsp+214h] [rbp-154h]
  btDiscreteCollisionDetectorInterface::Result *v311; // [rsp+218h] [rbp-150h]
  btVector3 v312; // [rsp+220h] [rbp-148h]
  btVector3 v313; // [rsp+230h] [rbp-138h]
  btVector3 v314; // [rsp+240h] [rbp-128h]
  btVector3 v315; // [rsp+250h] [rbp-118h]
  btTransform m_transformB; // [rsp+260h] [rbp-108h]
  btMatrix3x3 v317; // [rsp+2A0h] [rbp-C8h]
  btVector3 v318; // [rsp+2D0h] [rbp-98h]
  __int8 v319; // [rsp+2E0h] [rbp-88h]
  btIDebugDraw *v320; // [rsp+2E8h] [rbp-80h]
  btMatrix3x3 sep; // [rsp+2F0h] [rbp-78h] BYREF
  btVector3 v322; // [rsp+320h] [rbp-48h]
  unsigned __int64 v323; // [rsp+330h] [rbp-38h]

  v5 = dispatchInfo;
  v6 = body1Wrap;
  v7 = body0Wrap;
  v323 = __readfsqword(0x28u);
  m_manifoldPtr = this->m_manifoldPtr;
  if ( !m_manifoldPtr )
  {
    v10 = resultOut;
    m_dispatcher = this->m_dispatcher;
    body0Wrap = (const btCollisionObjectWrapper *)body0Wrap->m_collisionObject;
    m_collisionObject = body1Wrap->m_collisionObject;
    if ( rbxScaleIndependentBtCollisionShape )
      m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObjectWrapper *, const btCollisionObject *, btVector3 *, btVector3 *))m_dispatcher->_vptr$btDispatcher
                                               + 4))(
                                                m_dispatcher,
                                                body0Wrap,
                                                m_collisionObject,
                                                &v7->m_objectScale,
                                                &v6->m_objectScale);
    else
      m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObjectWrapper *, const btCollisionObject *))m_dispatcher->_vptr$btDispatcher
                                               + 3))(
                                                m_dispatcher,
                                                body0Wrap,
                                                m_collisionObject);
    this->m_manifoldPtr = m_manifoldPtr;
    this->m_ownManifold = 1;
    resultOut = v10;
  }
  v275 = v5;
  v13 = resultOut;
  resultOut->m_manifoldPtr = m_manifoldPtr;
  m_shape = (btCollisionShape *)v7->m_shape;
  v249 = v6;
  v15 = (btCollisionShape *)v6->m_shape;
  m_shapeType = m_shape->m_shapeType;
  if ( m_shapeType == 10 && v15->m_shapeType == 10 )
  {
    m_userPointer_low = SLODWORD(m_shape[2].m_userPointer);
    v18 = SLODWORD(v15[2].m_userPointer);
    m_worldTransform = v7->m_worldTransform;
    v20 = v6->m_worldTransform;
    v21 = m_worldTransform->m_basis.m_el[0].m_floats[m_userPointer_low];
    v22 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[m_userPointer_low]);
    v23 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[m_userPointer_low]);
    v24 = (__m128)LODWORD(v20->m_basis.m_el[0].m_floats[v18]);
    v25 = v20->m_basis.m_el[1].m_floats[v18];
    v26 = v20->m_basis.m_el[2].m_floats[v18];
    v252 = (__m128)*(unsigned __int64 *)v20->m_origin.m_floats;
    v27 = _mm_sub_ps(v252, (__m128)*(unsigned __int64 *)m_worldTransform->m_origin.m_floats);
    v28 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
    v239 = v20->m_origin.m_floats[2];
    v29 = v239 - m_worldTransform->m_origin.m_floats[2];
    v30 = v23;
    v30.m128_f32[0] = (float)(v23.m128_f32[0] * v26)
                    + (float)((float)(v22.m128_f32[0] * v25) + (float)(v21 * v24.m128_f32[0]));
    v31 = v23;
    v31.m128_f32[0] = (float)(v23.m128_f32[0] * v29)
                    + (float)((float)(v22.m128_f32[0] * v28) + (float)(v21 * v27.m128_f32[0]));
    v32 = v26;
    v276 = (__m128)LODWORD(v25);
    v33 = (float)(v26 * v29) + (float)((float)(v28 * v25) + (float)(v24.m128_f32[0] * v27.m128_f32[0]));
    v34 = 1.0 - (float)(v30.m128_f32[0] * v30.m128_f32[0]);
    v35 = 0;
    v36 = (__m128)*((unsigned int *)&m_shape[1].m_userPointer + m_userPointer_low);
    v37 = (__m128)*((unsigned int *)&v15[1].m_userPointer + v18);
    v38 = *((float *)&v15[1].m_userPointer + ((int)v18 + 2) % 3);
    v39 = v13;
    if ( v34 != 0.0 )
    {
      v35 = v31;
      v35.m128_f32[0] = (float)(v31.m128_f32[0] - (float)(v30.m128_f32[0] * v33)) / v34;
      v40 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v36);
      if ( v40.m128_f32[0] <= v35.m128_f32[0] )
      {
        if ( v35.m128_f32[0] > v36.m128_f32[0] )
          v35 = (__m128)*((unsigned int *)&m_shape[1].m_userPointer + m_userPointer_low);
      }
      else
      {
        v35 = v40;
      }
    }
    v56 = v30;
    v56.m128_f32[0] = (float)(v30.m128_f32[0] * v35.m128_f32[0]) - v33;
    v57 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v37);
    if ( v57.m128_f32[0] <= v56.m128_f32[0] )
    {
      m_contactBreakingThreshold = m_manifoldPtr->m_contactBreakingThreshold;
      v60 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[m_userPointer_low]);
      v61 = v276;
      if ( v56.m128_f32[0] > v37.m128_f32[0] )
      {
        v30.m128_f32[0] = v30.m128_f32[0] * v37.m128_f32[0];
        v35 = v30;
        v35.m128_f32[0] = v30.m128_f32[0] + v31.m128_f32[0];
        v62 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v36);
        v56 = (__m128)*((unsigned int *)&v15[1].m_userPointer + v18);
        if ( v62.m128_f32[0] <= (float)(v30.m128_f32[0] + v31.m128_f32[0]) )
        {
          if ( v35.m128_f32[0] > v36.m128_f32[0] )
            v35 = (__m128)*((unsigned int *)&m_shape[1].m_userPointer + m_userPointer_low);
        }
        else
        {
          v35 = v62;
        }
        v60 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[m_userPointer_low]);
      }
    }
    else
    {
      v56 = v57;
      v30.m128_f32[0] = v30.m128_f32[0] * v57.m128_f32[0];
      v35 = v30;
      v35.m128_f32[0] = v30.m128_f32[0] + v31.m128_f32[0];
      v58 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v36);
      m_contactBreakingThreshold = m_manifoldPtr->m_contactBreakingThreshold;
      if ( v58.m128_f32[0] <= (float)(v30.m128_f32[0] + v31.m128_f32[0]) )
      {
        v60 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[m_userPointer_low]);
        if ( v35.m128_f32[0] > v36.m128_f32[0] )
          v35 = (__m128)*((unsigned int *)&m_shape[1].m_userPointer + m_userPointer_low);
      }
      else
      {
        v35 = v58;
        v60 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[m_userPointer_low]);
      }
      v61 = v276;
    }
    v180 = v60.m128_f32[0];
    v181 = v32 * v56.m128_f32[0];
    v182 = _mm_mul_ps(_mm_shuffle_ps(v56, v56, 224), _mm_unpacklo_ps(v24, v61));
    v183 = _mm_add_ps(_mm_sub_ps(v27, _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), _mm_unpacklo_ps(v60, v22))), v182);
    v184 = _mm_shuffle_ps(v183, v183, 229).m128_f32[0];
    v185 = (float)(v29 - (float)(v23.m128_f32[0] * v35.m128_f32[0])) + v181;
    v186 = (float)(v185 * v185) + (float)((float)(v184 * v184) + (float)(v183.m128_f32[0] * v183.m128_f32[0]));
    v187 = fsqrt(v186);
    v188 = (float)(v187 - *((float *)&m_shape[1].m_userPointer + ((int)m_userPointer_low + 2) % 3)) - v38;
    if ( v188 <= m_contactBreakingThreshold )
    {
      if ( v186 <= 1.4210855e-14 )
      {
        if ( fabs(v23.m128_f32[0]) <= 0.70710677 )
        {
          v196 = fsqrt((float)(v22.m128_f32[0] * v22.m128_f32[0]) + (float)(v60.m128_f32[0] * v60.m128_f32[0]));
          v192 = (__m128)0x3F800000u;
          v22.m128_f32[0] = v22.m128_f32[0] * (float)(1.0 / v196);
          v194 = _mm_xor_ps(v22, *(__m128 *)&stru_3E4970.x);
          v295.m128_i32[0] = v194.m128_i32[0];
          v192.m128_f32[0] = (float)(1.0 / v196) * v180;
          v295.m128_f32[1] = v192.m128_f32[0];
          v295.m128_i32[2] = 0;
          v190 = 0.0;
        }
        else
        {
          v195 = fsqrt((float)(v23.m128_f32[0] * v23.m128_f32[0]) + (float)(v22.m128_f32[0] * v22.m128_f32[0]));
          v295.m128_i32[0] = 0;
          v23.m128_f32[0] = v23.m128_f32[0] * (float)(1.0 / v195);
          v192 = _mm_xor_ps(v23, *(__m128 *)&stru_3E4970.x);
          v295.m128_i32[1] = v192.m128_i32[0];
          v190 = (float)(1.0 / v195) * v22.m128_f32[0];
          v295.m128_f32[2] = v190;
          v194 = 0;
        }
      }
      else
      {
        v189 = (__m128)0xBF800000;
        v189.m128_f32[0] = -1.0 / v187;
        v190 = v185 * (float)(-1.0 / v187);
        v191 = _mm_mul_ps(v183, _mm_shuffle_ps(v189, v189, 224));
        v192 = _mm_shuffle_ps(v191, v191, 229);
        v193 = 0;
        v193.m128_f32[0] = v190;
        v295 = _mm_movelh_ps(v191, v193);
        v194 = v191;
      }
      v194.m128_f32[0] = (float)(v194.m128_f32[0] * v38) + (float)(v252.m128_f32[0] + v182.m128_f32[0]);
      v192.m128_f32[0] = (float)(v192.m128_f32[0] * v38)
                       + (float)(_mm_shuffle_ps(v252, v252, 229).m128_f32[0]
                               + _mm_shuffle_ps(v182, v182, 229).m128_f32[0]);
      v197 = 0;
      v197.m128_f32[0] = (float)(v190 * v38) + (float)(v239 + v181);
      v305 = _mm_movelh_ps(_mm_unpacklo_ps(v194, v192), v197);
      if ( m_contactBreakingThreshold > v188 )
      {
LABEL_85:
        (*((void (__fastcall **)(btManifoldResult *, __m128 *, __m128 *))v13->_vptr$Result + 4))(v13, &v295, &v305);
        m_manifoldPtr = v39->m_manifoldPtr;
        if ( !m_manifoldPtr->m_cachedPoints )
          return;
LABEL_94:
        m_body0 = m_manifoldPtr->m_body0;
        v199 = v39->m_body0Wrap->m_collisionObject;
        if ( m_body0 == v199 )
        {
          p_m_worldTransform = &m_body0->m_worldTransform;
          v199 = v39->m_body1Wrap->m_collisionObject;
        }
        else
        {
          p_m_worldTransform = &v39->m_body1Wrap->m_collisionObject->m_worldTransform;
        }
        v179 = &v199->m_worldTransform;
        v175 = m_manifoldPtr;
LABEL_98:
        btPersistentManifold::refreshContactPoints(v175, p_m_worldTransform, v179);
        return;
      }
    }
    else if ( m_contactBreakingThreshold > v188 )
    {
      goto LABEL_85;
    }
    if ( !m_manifoldPtr->m_cachedPoints )
      return;
    goto LABEL_94;
  }
  input.m_maximumDistanceSquared = 9.9999998e17;
  *(_QWORD *)maxDist = v7;
  v41 = resultOut;
  if ( rbxBtParallelCollisionDetection )
    goto LABEL_22;
  v258 = resultOut;
  v42 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&this->m_simplexSolver), 78);
  v253 = v42;
  v240 = v15->m_shapeType;
  *(double *)v42.m128i_i64 = (*((double (__fastcall **)(btCollisionShape *, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, btCollisionShape *, btManifoldResult *, btManifoldResult *))m_shape->_vptr$btCollisionShape
                              + 13))(
                               m_shape,
                               body0Wrap,
                               body1Wrap,
                               v15,
                               resultOut,
                               resultOut);
  v279 = COERCE_FLOAT(_mm_cvtsi128_si32(v42));
  (*((void (__fastcall **)(btCollisionShape *))v15->_vptr$btCollisionShape + 13))(v15);
  LOBYTE(v43) = 1;
  if ( v7->m_objectScale.m_floats[0] == 0.0 )
  {
    if ( v7->m_objectScale.m_floats[1] == 0.0 )
    {
      if ( v7->m_objectScale.m_floats[2] == 0.0 )
      {
        body0Wrap = (const btCollisionObjectWrapper *)&v249->m_objectScale;
        body1Wrap = (const btCollisionObjectWrapper *)v240;
        m_floats = (_OWORD *)v7->m_objectScale.m_floats;
        if ( v249->m_objectScale.m_floats[0] == 0.0 )
        {
          dispatchInfo = (const btDispatcherInfo *)v249;
          if ( v249->m_objectScale.m_floats[1] == 0.0 )
          {
            v45.m128_i32[0] = LODWORD(v249->m_objectScale.m_floats[2]);
            v43 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0LL, v45)) & 1;
          }
        }
        goto LABEL_21;
      }
      body1Wrap = (const btCollisionObjectWrapper *)v240;
    }
    else
    {
      body1Wrap = (const btCollisionObjectWrapper *)v240;
    }
  }
  else
  {
    body1Wrap = (const btCollisionObjectWrapper *)v240;
  }
  body0Wrap = (const btCollisionObjectWrapper *)&v249->m_objectScale;
  m_floats = (_OWORD *)v7->m_objectScale.m_floats;
LABEL_21:
  *(_OWORD *)&separatingNormal[3] = *m_floats;
  *(_OWORD *)&v303[0]._vptr$Result = *(_OWORD *)&body0Wrap->m_parent;
  memset((char *)&output.m256i_u32[1] + 3, 0, 20);
  this->gjkPairDetector.m_cachedSeparatingAxis = *(btVector3 *)&up.x;
  *(__m128i *)&this->gjkPairDetector.m_penetrationDepthSolver = v253;
  this->gjkPairDetector.m_minkowskiA = (const btConvexShape *)m_shape;
  this->gjkPairDetector.m_minkowskiB = (const btConvexShape *)v15;
  this->gjkPairDetector.m_shapeTypeA = m_shapeType;
  this->gjkPairDetector.m_shapeTypeB = (int)body1Wrap;
  this->gjkPairDetector.m_marginA = v279;
  LODWORD(this->gjkPairDetector.m_marginB) = _mm_cvtsi128_si32(v42);
  this->gjkPairDetector.hasScale = v43;
  HIBYTE(this->gjkPairDetector.m_scaleA.m_floats[3]) = separatingNormal[18];
  *(_WORD *)((char *)&this->gjkPairDetector.m_scaleA.m_floats[3] + 1) = *(_WORD *)&separatingNormal[16];
  *(_OWORD *)(&this->gjkPairDetector.hasScale + 1) = *(_OWORD *)separatingNormal;
  this->gjkPairDetector.m_scaleB = *(btVector3 *)&v303[0]._vptr$Result;
  this->gjkPairDetector.m_ignoreMargin = 0;
  v46 = *(_OWORD *)output.m256i_i8;
  this->gjkPairDetector.rbxCachedDeltaQuat = *(btQuaternion *)((char *)&output.m256i_u64[1] + 3);
  *(_OWORD *)(&this->gjkPairDetector.m_ignoreMargin + 1) = v46;
  this->gjkPairDetector.m_curIter = LODWORD(sep.m_el[1].m_floats[0]);
  this->gjkPairDetector.rbxCachedDeltaPos = sep.m_el[0];
  v41 = v258;
LABEL_22:
  p_gjkPairDetector = &this->gjkPairDetector;
  this->gjkPairDetector.m_minkowskiA = (const btConvexShape *)m_shape;
  this->gjkPairDetector.m_minkowskiB = (const btConvexShape *)v15;
  v241 = (*((float (__fastcall **)(btCollisionShape *, const btCollisionObjectWrapper *, const btCollisionObjectWrapper *, const btDispatcherInfo *, btManifoldResult *, btManifoldResult *))m_shape->_vptr$btCollisionShape
          + 13))(
           m_shape,
           body0Wrap,
           body1Wrap,
           dispatchInfo,
           resultOut,
           v13);
  v48 = (float)((*((float (__fastcall **)(btCollisionShape *))v15->_vptr$btCollisionShape + 13))(v15) + v241)
      + this->m_manifoldPtr->m_contactBreakingThreshold;
  input.m_maximumDistanceSquared = v48 * v48;
  input.m_transformA = *v7->m_worldTransform;
  input.m_transformB = *v249->m_worldTransform;
  v49 = m_shape->m_shapeType;
  if ( v49 <= 6 )
  {
    v50 = v15->m_shapeType;
    if ( v50 <= 6 )
    {
      v303[0]._vptr$Result = (int (**)(void))&off_299CAC8;
      v51 = 0;
      if ( v49 )
      {
        v52 = (*((double (__fastcall **)(btCollisionShape *, double, double))m_shape->_vptr$btCollisionShape + 13))(
                m_shape,
                0.0,
                0.0);
        v51 = LODWORD(v52);
        v50 = v15->m_shapeType;
      }
      if ( v50 )
        (*((void (__fastcall **)(btCollisionShape *, double))v15->_vptr$btCollisionShape + 13))(v15, 0.0);
      output.m256i_i64[0] = (__int64)&off_299CB18;
      output.m256i_i64[1] = (__int64)v41;
      v307 = v51;
      v308 = 0;
      v310 = 0;
      m_userPointer = (const btConvexPolyhedron *)m_shape[2].m_userPointer;
      if ( m_userPointer )
      {
        v54 = (const btConvexPolyhedron *)v15[2].m_userPointer;
        if ( v54 )
        {
          maxDista = this->m_manifoldPtr->m_contactBreakingThreshold;
          if ( v275->m_enableSatConvex )
          {
            if ( btPolyhedralContactClipping::findSeparatingAxis(
                   m_userPointer,
                   v54,
                   v7->m_worldTransform,
                   v249->m_worldTransform,
                   sep.m_el,
                   v41) )
            {
              v55 = -1.0e30;
LABEL_102:
              btPolyhedralContactClipping::clipHullAgainstHull(
                sep.m_el,
                (const btConvexPolyhedron *)m_shape[2].m_userPointer,
                (const btConvexPolyhedron *)v15[2].m_userPointer,
                v7->m_worldTransform,
                v249->m_worldTransform,
                v55 - maxDista,
                maxDista,
                v41);
            }
          }
          else
          {
            btGjkPairDetector::getClosestPointsNonVirtual(
              &this->gjkPairDetector,
              &input,
              (btDiscreteCollisionDetectorInterface::Result *)&output,
              v275->m_debugDraw);
            sep.m_el[0] = *(btVector3 *)&output.m256i_u64[2];
            v55 = v309;
            if ( v309 < 0.0 && v310 )
              goto LABEL_102;
          }
          if ( this->m_ownManifold )
          {
            v200 = v41->m_manifoldPtr;
            if ( v200->m_cachedPoints )
            {
              v201 = v200->m_body0;
              v202 = v41->m_body0Wrap->m_collisionObject;
              if ( v201 == v202 )
                btPersistentManifold::refreshContactPoints(
                  v200,
                  &v201->m_worldTransform,
                  &v41->m_body1Wrap->m_collisionObject->m_worldTransform);
              else
                btPersistentManifold::refreshContactPoints(
                  v200,
                  &v41->m_body1Wrap->m_collisionObject->m_worldTransform,
                  &v202->m_worldTransform);
            }
          }
          return;
        }
        if ( v15->m_shapeType == 1 )
        {
          v259 = v41;
          LOBYTE(sep.m_el[1].m_floats[2]) = 1;
          *(_QWORD *)sep.m_el[1].m_floats = 0;
          *(_QWORD *)&sep.m_el[0].m_floats[1] = 0;
          v63 = (float *)v249->m_worldTransform;
          v289 = (__m128)LODWORD(v15[3]._vptr$btCollisionShape);
          v283 = (__m128)HIDWORD(v15[3]._vptr$btCollisionShape);
          v265 = (__m128)*(unsigned int *)v63;
          v254 = (__m128)*((unsigned int *)v63 + 1);
          v280 = (__m128)(unsigned int)v15[3].m_shapeType;
          v242 = (__m128)*((unsigned int *)v63 + 2);
          v285 = (__m128)*((unsigned int *)v63 + 4);
          v287 = (__m128)*((unsigned int *)v63 + 5);
          v292 = (__m128)*((unsigned int *)v63 + 6);
          v273 = v63[8];
          v263 = v63[9];
          v300 = (__m128)*((unsigned int *)v63 + 10);
          v268 = (__m128)*((unsigned __int64 *)v63 + 6);
          v261 = v63[14];
          ++gNumAlignedAllocs;
          v64 = 0;
          v65 = 0;
          v65.m128_f32[0] = (float)((float)(v300.m128_f32[0] * v280.m128_f32[0])
                                  + (float)((float)(v263 * v283.m128_f32[0]) + (float)(v273 * v289.m128_f32[0])))
                          + v261;
          LOBYTE(sep.m_el[1].m_floats[2]) = 1;
          *(_QWORD *)sep.m_el[1].m_floats = sAlignedAllocFunc(0x10u, 16);
          LODWORD(sep.m_el[0].m_floats[2]) = 1;
          **(_OWORD **)sep.m_el[1].m_floats = _mm_movelh_ps(
                                                _mm_add_ps(
                                                  _mm_add_ps(
                                                    _mm_mul_ps(
                                                      _mm_unpacklo_ps(v242, v292),
                                                      _mm_shuffle_ps(v280, v280, 224)),
                                                    _mm_add_ps(
                                                      _mm_mul_ps(
                                                        _mm_unpacklo_ps(v254, v287),
                                                        _mm_shuffle_ps(v283, v283, 224)),
                                                      _mm_mul_ps(
                                                        _mm_unpacklo_ps(v265, v285),
                                                        _mm_shuffle_ps(v289, v289, 224)))),
                                                  v268),
                                                v65);
          v66 = LODWORD(sep.m_el[0].m_floats[1]) + 1;
          LODWORD(sep.m_el[0].m_floats[1]) = v66;
          v67 = (float *)v249->m_worldTransform;
          v68 = (__m128)LODWORD(v15[3].m_userPointer);
          m_userPointer_high = (__m128)HIDWORD(v15[3].m_userPointer);
          v70 = (__m128)*(unsigned int *)v67;
          v71 = (__m128)*((unsigned int *)v67 + 1);
          v72 = (__m128)LODWORD(v15[4]._vptr$btCollisionShape);
          v73 = (__m128)*((unsigned int *)v67 + 2);
          v74 = (__m128)*((unsigned int *)v67 + 4);
          v75 = (__m128)*((unsigned int *)v67 + 5);
          v76 = (__m128)*((unsigned int *)v67 + 6);
          v77 = (__m128)*((unsigned __int64 *)v67 + 6);
          v78 = (float)((float)(v67[10] * v72.m128_f32[0])
                      + (float)((float)(v67[9] * m_userPointer_high.m128_f32[0]) + (float)(v67[8] * v68.m128_f32[0])))
              + v67[14];
          if ( v66 != LODWORD(sep.m_el[0].m_floats[2]) )
          {
            v203 = v259;
            goto LABEL_123;
          }
          v79 = 1;
          if ( v66 )
            v79 = 2 * v66;
          if ( v66 >= v79 )
          {
LABEL_122:
            v203 = v259;
            v7 = *(const btCollisionObjectWrapper **)maxDist;
LABEL_123:
            v208 = 0;
            v208.m128_f32[0] = v78;
            *(__m128 *)(*(_QWORD *)sep.m_el[1].m_floats + 16LL * v66) = _mm_movelh_ps(
                                                                          _mm_add_ps(
                                                                            _mm_add_ps(
                                                                              _mm_mul_ps(
                                                                                _mm_unpacklo_ps(v73, v76),
                                                                                _mm_shuffle_ps(v72, v72, 224)),
                                                                              _mm_add_ps(
                                                                                _mm_mul_ps(
                                                                                  _mm_unpacklo_ps(v71, v75),
                                                                                  _mm_shuffle_ps(
                                                                                    m_userPointer_high,
                                                                                    m_userPointer_high,
                                                                                    224)),
                                                                                _mm_mul_ps(
                                                                                  _mm_unpacklo_ps(v70, v74),
                                                                                  _mm_shuffle_ps(v68, v68, 224)))),
                                                                            v77),
                                                                          v208);
            v209 = LODWORD(sep.m_el[0].m_floats[1]) + 1;
            LODWORD(sep.m_el[0].m_floats[1]) = v209;
            v210 = v249->m_worldTransform;
            v211 = *(float *)&v15[4].m_shapeType;
            v208.m128_i32[0] = *(&v15[4].m_shapeType + 1);
            v212 = *(float *)&v15[4].m_userPointer;
            v213 = (__m128)LODWORD(v210->m_basis.m_el[0].m_floats[2]);
            v214 = (__m128)LODWORD(v210->m_basis.m_el[1].m_floats[2]);
            v213.m128_f32[0] = (float)((float)(v213.m128_f32[0] * v212)
                                     + (float)((float)(v210->m_basis.m_el[0].m_floats[1] * v208.m128_f32[0])
                                             + (float)(v210->m_basis.m_el[0].m_floats[0] * v211)))
                             + v210->m_origin.m_floats[0];
            v214.m128_f32[0] = (float)((float)(v214.m128_f32[0] * v212)
                                     + (float)((float)(v210->m_basis.m_el[1].m_floats[1] * v208.m128_f32[0])
                                             + (float)(v210->m_basis.m_el[1].m_floats[0] * v211)))
                             + v210->m_origin.m_floats[1];
            v215 = (float)((float)(v212 * v210->m_basis.m_el[2].m_floats[2])
                         + (float)((float)(v208.m128_f32[0] * v210->m_basis.m_el[2].m_floats[1])
                                 + (float)(v211 * v210->m_basis.m_el[2].m_floats[0])))
                 + v210->m_origin.m_floats[2];
            if ( v209 == LODWORD(sep.m_el[0].m_floats[2]) )
            {
              v216 = 1;
              if ( v209 )
                v216 = 2 * v209;
              if ( v209 < v216 )
              {
                *(__m128 *)v250 = v213;
                if ( v216 )
                {
                  v217 = *(float *)&v216;
                  ++gNumAlignedAllocs;
                  v218 = (char *)sAlignedAllocFunc(16LL * v216, 16);
                  v209 = LODWORD(sep.m_el[0].m_floats[1]);
                  v64 = 0;
                  v213 = *(__m128 *)v250;
                  if ( SLODWORD(sep.m_el[0].m_floats[1]) > 0 )
                  {
LABEL_129:
                    v219 = p_gjkPairDetector;
                    v220 = *(char **)sep.m_el[1].m_floats;
                    v221 = v209 & 3;
                    if ( (unsigned __int64)(v209 - 1LL) >= 3 )
                    {
                      v222 = 0;
                      v224 = 48;
                      do
                      {
                        *(_OWORD *)&v218[v224 - 48] = *(_OWORD *)&v220[v224 - 48];
                        *(_OWORD *)&v218[v224 - 32] = *(_OWORD *)&v220[v224 - 32];
                        *(_OWORD *)&v218[v224 - 16] = *(_OWORD *)&v220[v224 - 16];
                        *(_OWORD *)&v218[v224] = *(_OWORD *)&v220[v224];
                        v222 += 4;
                        v224 += 64;
                      }
                      while ( v209 - v221 != v222 );
                      if ( (v209 & 3) == 0 )
                      {
LABEL_131:
                        p_gjkPairDetector = v219;
                        if ( !LOBYTE(sep.m_el[1].m_floats[2]) )
                          goto LABEL_145;
                        goto LABEL_144;
                      }
                    }
                    else
                    {
                      v222 = 0;
                      if ( (v209 & 3) == 0 )
                        goto LABEL_131;
                    }
                    v225 = 16 * v222;
                    v226 = -v221;
                    p_gjkPairDetector = v219;
                    do
                    {
                      *(_OWORD *)&v218[v225] = *(_OWORD *)&v220[v225];
                      v225 += 16;
                      ++v226;
                    }
                    while ( v226 );
LABEL_143:
                    if ( !LOBYTE(sep.m_el[1].m_floats[2]) )
                    {
LABEL_145:
                      *(_QWORD *)sep.m_el[1].m_floats = 0;
LABEL_146:
                      LOBYTE(sep.m_el[1].m_floats[2]) = 1;
                      *(_QWORD *)sep.m_el[1].m_floats = v218;
                      sep.m_el[0].m_floats[2] = v217;
                      v223 = v259;
                      v7 = *(const btCollisionObjectWrapper **)maxDist;
                      goto LABEL_147;
                    }
LABEL_144:
                    ++gNumAlignedFree;
                    sAlignedFreeFunc(v220);
                    v209 = LODWORD(sep.m_el[0].m_floats[1]);
                    v64 = 0;
                    v213 = *(__m128 *)v250;
                    goto LABEL_145;
                  }
                }
                else
                {
                  v217 = 0.0;
                  v218 = 0;
                  if ( v209 > 0 )
                    goto LABEL_129;
                }
                v220 = *(char **)sep.m_el[1].m_floats;
                if ( !*(_QWORD *)sep.m_el[1].m_floats )
                  goto LABEL_146;
                goto LABEL_143;
              }
              v223 = v259;
            }
            else
            {
              v223 = v203;
            }
LABEL_147:
            v64.m128_f32[0] = v215;
            *(__m128 *)(*(_QWORD *)sep.m_el[1].m_floats + 16LL * v209) = _mm_movelh_ps(_mm_unpacklo_ps(v213, v214), v64);
            ++LODWORD(sep.m_el[0].m_floats[1]);
            v251 = this->m_manifoldPtr->m_contactBreakingThreshold;
            btGjkPairDetector::getClosestPointsNonVirtual(p_gjkPairDetector, &input, v303, v275->m_debugDraw);
            v227 = (__m128)*(unsigned __int64 *)this->gjkPairDetector.m_cachedSeparatingAxis.m_floats;
            v228 = _mm_mul_ps(v227, v227);
            v229 = _mm_shuffle_ps(v228, v228, 229).m128_f32[0] + v228.m128_f32[0];
            v230 = this->gjkPairDetector.m_cachedSeparatingAxis.m_floats[2];
            v231 = (float)(v230 * v230) + v229;
            if ( v231 > 0.00000011920929 )
            {
              v232 = (__m128)0x3F800000u;
              v232.m128_f32[0] = 1.0 / v231;
              v233 = v230 * (float)(1.0 / v231);
              v234 = 0;
              v234.m128_f32[0] = v233;
              *(__m128 *)separatingNormal = _mm_movelh_ps(_mm_mul_ps(v227, _mm_shuffle_ps(v232, v232, 224)), v234);
              m_cachedSeparatingDistance = this->gjkPairDetector.m_cachedSeparatingDistance;
              maxDistb = (*((float (__fastcall **)(btCollisionShape *))m_shape->_vptr$btCollisionShape + 13))(m_shape);
              v235 = (*((float (__fastcall **)(btCollisionShape *))v15->_vptr$btCollisionShape + 13))(v15);
              btPolyhedralContactClipping::clipFaceAgainstHull(
                (const btVector3 *)separatingNormal,
                (const btConvexPolyhedron *)m_shape[2].m_userPointer,
                v7->m_worldTransform,
                (btVertexArray *)&sep,
                (float)((float)(m_cachedSeparatingDistance - maxDistb) - v235) - v251,
                v251,
                v223);
            }
            if ( this->m_ownManifold )
            {
              v236 = (btPersistentManifold *)v223[1]._vptr$Result;
              if ( v236->m_cachedPoints )
              {
                v237 = v236->m_body0;
                v238 = (const btCollisionObject *)*((_QWORD *)v223[2]._vptr$Result + 2);
                if ( v237 == v238 )
                  btPersistentManifold::refreshContactPoints(
                    v236,
                    &v237->m_worldTransform,
                    (const btTransform *)(*((_QWORD *)v223[3]._vptr$Result + 2) + 8LL));
                else
                  btPersistentManifold::refreshContactPoints(
                    v236,
                    (const btTransform *)(*((_QWORD *)v223[3]._vptr$Result + 2) + 8LL),
                    &v238->m_worldTransform);
              }
            }
            if ( *(_QWORD *)sep.m_el[1].m_floats && LOBYTE(sep.m_el[1].m_floats[2]) )
            {
              ++gNumAlignedFree;
              sAlignedFreeFunc(*(void **)sep.m_el[1].m_floats);
            }
            return;
          }
          v293 = (float)((float)(v67[10] * v72.m128_f32[0])
                       + (float)((float)(v67[9] * m_userPointer_high.m128_f32[0]) + (float)(v67[8] * v68.m128_f32[0])))
               + v67[14];
          v290 = (__m128)LODWORD(v15[3].m_userPointer);
          v300 = (__m128)*((unsigned int *)v67 + 4);
          if ( v79 )
          {
            ++gNumAlignedAllocs;
            v80 = (char *)sAlignedAllocFunc(16LL * v79, 16);
            v66 = LODWORD(sep.m_el[0].m_floats[1]);
            v78 = v293;
            v68 = v290;
            v74 = v300;
            if ( SLODWORD(sep.m_el[0].m_floats[1]) > 0 )
            {
LABEL_51:
              v81 = *(char **)sep.m_el[1].m_floats;
              v82 = v66 & 3;
              if ( (unsigned __int64)(v66 - 1LL) >= 3 )
              {
                v83 = 0;
                v204 = 48;
                v64 = 0;
                do
                {
                  *(_OWORD *)&v80[v204 - 48] = *(_OWORD *)&v81[v204 - 48];
                  *(_OWORD *)&v80[v204 - 32] = *(_OWORD *)&v81[v204 - 32];
                  *(_OWORD *)&v80[v204 - 16] = *(_OWORD *)&v81[v204 - 16];
                  *(_OWORD *)&v80[v204] = *(_OWORD *)&v81[v204];
                  v83 += 4;
                  v204 += 64;
                }
                while ( v66 - v82 != v83 );
                if ( (v66 & 3) == 0 )
                {
LABEL_53:
                  p_gjkPairDetector = &this->gjkPairDetector;
                  if ( !LOBYTE(sep.m_el[1].m_floats[2]) )
                    goto LABEL_120;
                  goto LABEL_119;
                }
              }
              else
              {
                v83 = 0;
                v64 = 0;
                if ( (v66 & 3) == 0 )
                  goto LABEL_53;
              }
              v205 = 16 * v83;
              v206 = -v82;
              p_gjkPairDetector = &this->gjkPairDetector;
              do
              {
                *(_OWORD *)&v80[v205] = *(_OWORD *)&v81[v205];
                v205 += 16;
                ++v206;
              }
              while ( v206 );
LABEL_118:
              if ( !LOBYTE(sep.m_el[1].m_floats[2]) )
              {
LABEL_120:
                *(_QWORD *)sep.m_el[1].m_floats = 0;
LABEL_121:
                LOBYTE(sep.m_el[1].m_floats[2]) = 1;
                *(_QWORD *)sep.m_el[1].m_floats = v80;
                LODWORD(sep.m_el[0].m_floats[2]) = v79;
                goto LABEL_122;
              }
LABEL_119:
              ++gNumAlignedFree;
              v207 = v80;
              sAlignedFreeFunc(v81);
              v80 = v207;
              v66 = LODWORD(sep.m_el[0].m_floats[1]);
              v64 = 0;
              v78 = v293;
              v68 = v290;
              v74 = v300;
              goto LABEL_120;
            }
          }
          else
          {
            v80 = 0;
            if ( v66 > 0 )
              goto LABEL_51;
          }
          v81 = *(char **)sep.m_el[1].m_floats;
          v64 = 0;
          if ( !*(_QWORD *)sep.m_el[1].m_floats )
            goto LABEL_121;
          goto LABEL_118;
        }
      }
    }
  }
  btGjkPairDetector::getClosestPointsNonVirtual(&this->gjkPairDetector, &input, v41, v275->m_debugDraw);
  if ( this->m_numPerturbationIterations )
  {
    if ( v41->m_manifoldPtr->m_cachedPoints < this->m_minimumPointsPerturbationThreshold )
    {
      v84 = this->gjkPairDetector.m_cachedSeparatingAxis.m_floats[0];
      v85 = (__m128)*(unsigned __int64 *)&this->gjkPairDetector.m_cachedSeparatingAxis.m_floats[1];
      v86 = _mm_mul_ps(v85, v85);
      v87 = _mm_shuffle_ps(v86, v86, 229).m128_f32[0] + (float)((float)(v84 * v84) + v86.m128_f32[0]);
      if ( v87 > 0.00000011920929 )
      {
        v88 = v84 * (float)(1.0 / v87);
        v89 = v85.m128_f32[0] * (float)(1.0 / v87);
        v90 = _mm_shuffle_ps(v85, v85, 229).m128_f32[0] * (float)(1.0 / v87);
        v260 = v41;
        v294 = v88;
        v291 = v90;
        v288 = v89;
        if ( fabs(v90) <= 0.70710677 )
        {
          v92 = 1.0 / fsqrt((float)(v89 * v89) + (float)(v88 * v88));
          v266 = -(float)(v89 * v92);
          v269 = v92 * v88;
          v243 = 0.0;
        }
        else
        {
          v91 = 1.0 / fsqrt((float)(v90 * v90) + (float)(v89 * v89));
          v269 = -(float)(v90 * v91);
          v243 = v91 * v89;
          v266 = 0.0;
        }
        v284 = (*((float (__fastcall **)(btCollisionShape *))m_shape->_vptr$btCollisionShape + 5))(m_shape);
        v286 = (*((float (__fastcall **)(btCollisionShape *))v15->_vptr$btCollisionShape + 5))(v15);
        v304 = &this->gjkPairDetector;
        if ( v286 <= v284 )
        {
          sep = input.m_transformB.m_basis;
          m_origin = input.m_transformB.m_origin;
        }
        else
        {
          sep = input.m_transformA.m_basis;
          m_origin = input.m_transformA.m_origin;
        }
        v322 = m_origin;
        v94 = v275;
        m_numPerturbationIterations = this->m_numPerturbationIterations;
        if ( m_numPerturbationIterations > 0 )
        {
          v300.m128_i8[0] = v286 > v284;
          v277 = (float)(v243 * v243) + (float)((float)(v269 * v269) + (float)(v266 * v266));
          v255 = fsqrt(v277);
          sincosf(fminf(0.39269909, gContactBreakingThreshold / fminf(v284, v286)) * 0.5, &sinx, &cosx);
          v264 = cosx;
          v267 = v266 * (float)(sinx / v255);
          v270 = v269 * (float)(sinx / v255);
          v262 = (float)(sinx / v255) * v243;
          v274 = fsqrt((float)(v90 * v90) + (float)((float)(v288 * v288) + (float)(v88 * v88)));
          for ( i = 0; i < m_numPerturbationIterations; ++i )
          {
            if ( v277 > 0.00000011920929 )
            {
              sincosf((float)((float)(6.2831855 / (float)m_numPerturbationIterations) * (float)i) * 0.5, &v297, &v296);
              v97 = v294 * (float)(v297 / v274);
              v98 = v288 * (float)(v297 / v274);
              v99 = (float)(v297 / v274) * v291;
              if ( v286 <= v284 )
              {
                input.m_transformA = *v7->m_worldTransform;
                v137 = (float)(v270 * v99)
                     + (float)((float)((float)(v267 * v296) - (float)(v264 * v97)) - (float)(v262 * v98));
                v138 = (float)(v262 * v97)
                     + (float)((float)((float)(v270 * v296) - (float)(v264 * v98)) - (float)(v267 * v99));
                v139 = (float)(v267 * v98)
                     + (float)((float)((float)(v262 * v296) - (float)(v264 * v99)) - (float)(v270 * v97));
                v140 = (float)(v262 * v99)
                     + (float)((float)(v270 * v98) + (float)((float)(v267 * v97) + (float)(v264 * v296)));
                v141 = (float)((float)(v99 * v138) + (float)((float)(v296 * v137) + (float)(v97 * v140)))
                     - (float)(v98 * v139);
                v142 = (float)((float)(v97 * v139) + (float)((float)(v296 * v138) + (float)(v98 * v140)))
                     - (float)(v99 * v137);
                v143 = (float)((float)(v98 * v137) + (float)((float)(v296 * v139) + (float)(v99 * v140)))
                     - (float)(v97 * v138);
                v144 = (float)((float)((float)(v140 * v296) - (float)(v137 * v97)) - (float)(v138 * v98))
                     - (float)(v139 * v99);
                v145 = 2.0
                     / (float)((float)(v144 * v144)
                             + (float)((float)(v143 * v143) + (float)((float)(v142 * v142) + (float)(v141 * v141))));
                v146 = v141 * v145;
                v147 = v142 * v145;
                v148 = v145 * v143;
                v149 = v144 * v146;
                v150 = v144 * v147;
                v151 = v144 * v148;
                v152 = v146 * v141;
                v153 = v141 * v147;
                v154 = v141 * v148;
                v155 = v147 * v142;
                v156 = v142 * v148;
                v157 = v148 * v143;
                v158 = 1.0 - (float)(v155 + v157);
                v159 = v153 - v151;
                v160 = v154 + v150;
                v161 = v153 + v151;
                v162 = 1.0 - (float)(v157 + v152);
                v163 = v156 - v149;
                v164 = v154 - v150;
                v165 = v156 + v149;
                v166 = 1.0 - (float)(v155 + v152);
                v167 = (float *)v249->m_worldTransform;
                v168 = *v167;
                v245 = v167[1];
                v169 = v167[4];
                v170 = v167[8];
                v171 = v167[5];
                v172 = v167[9];
                v257 = v167[2];
                v282 = v167[6];
                v272 = v167[10];
                v173 = (float)(v163 * v170) + (float)((float)(v162 * v169) + (float)(v161 * *v167));
                input.m_transformB.m_basis.m_el[0].m_floats[0] = (float)(v160 * v170)
                                                               + (float)((float)(v159 * v169) + (float)(v158 * *v167));
                input.m_transformB.m_basis.m_el[0].m_floats[1] = (float)(v160 * v172)
                                                               + (float)((float)(v159 * v171) + (float)(v158 * v245));
                input.m_transformB.m_basis.m_el[0].m_floats[2] = (float)(v160 * v272)
                                                               + (float)((float)(v159 * v282) + (float)(v158 * v257));
                input.m_transformB.m_basis.m_el[0].m_floats[3] = 0.0;
                input.m_transformB.m_basis.m_el[1].m_floats[0] = v173;
                input.m_transformB.m_basis.m_el[1].m_floats[1] = (float)(v163 * v172)
                                                               + (float)((float)(v162 * v171) + (float)(v161 * v245));
                input.m_transformB.m_basis.m_el[1].m_floats[2] = (float)(v163 * v272)
                                                               + (float)((float)(v162 * v282) + (float)(v161 * v257));
                input.m_transformB.m_basis.m_el[1].m_floats[3] = 0.0;
                input.m_transformB.m_basis.m_el[2].m_floats[0] = (float)(v170 * v166)
                                                               + (float)((float)(v169 * v165) + (float)(v168 * v164));
                input.m_transformB.m_basis.m_el[2].m_floats[1] = (float)(v172 * v166)
                                                               + (float)((float)(v171 * v165) + (float)(v245 * v164));
                input.m_transformB.m_basis.m_el[2].m_floats[2] = (float)(v166 * v272)
                                                               + (float)((float)(v165 * v282) + (float)(v164 * v257));
                input.m_transformB.m_basis.m_el[2].m_floats[3] = 0.0;
              }
              else
              {
                v100 = (float)(v270 * v99)
                     + (float)((float)((float)(v267 * v296) - (float)(v264 * v97)) - (float)(v262 * v98));
                v101 = (float)(v262 * v97)
                     + (float)((float)((float)(v270 * v296) - (float)(v264 * v98)) - (float)(v267 * v99));
                v102 = (float)(v267 * v98)
                     + (float)((float)((float)(v262 * v296) - (float)(v264 * v99)) - (float)(v270 * v97));
                v103 = (float)(v262 * v99)
                     + (float)((float)(v270 * v98) + (float)((float)(v267 * v97) + (float)(v264 * v296)));
                v104 = (float)((float)(v99 * v101) + (float)((float)(v296 * v100) + (float)(v97 * v103)))
                     - (float)(v98 * v102);
                v105 = (float)((float)(v97 * v102) + (float)((float)(v296 * v101) + (float)(v98 * v103)))
                     - (float)(v99 * v100);
                v106 = (float)((float)(v98 * v100) + (float)((float)(v296 * v102) + (float)(v99 * v103)))
                     - (float)(v97 * v101);
                v107 = (float)((float)((float)(v103 * v296) - (float)(v100 * v97)) - (float)(v101 * v98))
                     - (float)(v102 * v99);
                v108 = 2.0
                     / (float)((float)(v107 * v107)
                             + (float)((float)(v106 * v106) + (float)((float)(v105 * v105) + (float)(v104 * v104))));
                v109 = v104 * v108;
                v110 = v105 * v108;
                v111 = v108 * v106;
                v112 = v107 * v109;
                v113 = v107 * v110;
                v114 = v107 * v111;
                v115 = v109 * v104;
                v116 = v104 * v110;
                v117 = v104 * v111;
                v118 = v110 * v105;
                v119 = v105 * v111;
                v120 = v111 * v106;
                v121 = 1.0 - (float)(v118 + v120);
                v122 = v116 - v114;
                v123 = v117 + v113;
                v124 = v116 + v114;
                v125 = 1.0 - (float)(v120 + v115);
                v126 = v119 - v112;
                v127 = v117 - v113;
                v128 = v119 + v112;
                v129 = 1.0 - (float)(v118 + v115);
                v130 = (float *)v7->m_worldTransform;
                v131 = *v130;
                v244 = v130[1];
                v132 = v130[4];
                v133 = v130[8];
                v134 = v130[5];
                v135 = v130[9];
                v256 = v130[2];
                v281 = v130[6];
                v271 = v130[10];
                v136 = (float)(v126 * v133) + (float)((float)(v125 * v132) + (float)(v124 * *v130));
                input.m_transformA.m_basis.m_el[0].m_floats[0] = (float)(v123 * v133)
                                                               + (float)((float)(v122 * v132) + (float)(v121 * *v130));
                input.m_transformA.m_basis.m_el[0].m_floats[1] = (float)(v123 * v135)
                                                               + (float)((float)(v122 * v134) + (float)(v121 * v244));
                input.m_transformA.m_basis.m_el[0].m_floats[2] = (float)(v123 * v271)
                                                               + (float)((float)(v122 * v281) + (float)(v121 * v256));
                input.m_transformA.m_basis.m_el[0].m_floats[3] = 0.0;
                input.m_transformA.m_basis.m_el[1].m_floats[0] = v136;
                input.m_transformA.m_basis.m_el[1].m_floats[1] = (float)(v126 * v135)
                                                               + (float)((float)(v125 * v134) + (float)(v124 * v244));
                input.m_transformA.m_basis.m_el[1].m_floats[2] = (float)(v126 * v271)
                                                               + (float)((float)(v125 * v281) + (float)(v124 * v256));
                input.m_transformA.m_basis.m_el[1].m_floats[3] = 0.0;
                input.m_transformA.m_basis.m_el[2].m_floats[0] = (float)(v133 * v129)
                                                               + (float)((float)(v132 * v128) + (float)(v131 * v127));
                input.m_transformA.m_basis.m_el[2].m_floats[1] = (float)(v135 * v129)
                                                               + (float)((float)(v134 * v128) + (float)(v244 * v127));
                input.m_transformA.m_basis.m_el[2].m_floats[2] = (float)(v129 * v271)
                                                               + (float)((float)(v128 * v281) + (float)(v127 * v256));
                input.m_transformA.m_basis.m_el[2].m_floats[3] = 0.0;
                input.m_transformB = *v249->m_worldTransform;
              }
              m_debugDraw = v94->m_debugDraw;
              output.m256i_i64[0] = (__int64)&off_299CF98;
              v311 = v260;
              v312 = input.m_transformA.m_basis.m_el[0];
              v313 = input.m_transformA.m_basis.m_el[1];
              v314 = input.m_transformA.m_basis.m_el[2];
              v315 = input.m_transformA.m_origin;
              m_transformB = input.m_transformB;
              v317 = sep;
              v318 = v322;
              v319 = v300.m128_i8[0];
              v320 = m_debugDraw;
              btGjkPairDetector::getClosestPointsNonVirtual(
                v304,
                &input,
                (btDiscreteCollisionDetectorInterface::Result *)&output,
                m_debugDraw);
              m_numPerturbationIterations = this->m_numPerturbationIterations;
            }
          }
        }
        v41 = (btManifoldResult *)v260;
      }
    }
  }
  if ( this->m_ownManifold )
  {
    v175 = v41->m_manifoldPtr;
    if ( v175->m_cachedPoints )
    {
      v176 = v175->m_body0;
      v177 = v41->m_body0Wrap->m_collisionObject;
      if ( v176 == v177 )
      {
        p_m_worldTransform = &v176->m_worldTransform;
        v177 = v41->m_body1Wrap->m_collisionObject;
      }
      else
      {
        p_m_worldTransform = &v41->m_body1Wrap->m_collisionObject->m_worldTransform;
      }
      v179 = &v177->m_worldTransform;
      goto LABEL_98;
    }
  }
}


// Address: 0x1d7f0c0 | Name: _ZN23btConvexConvexAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btConvexConvexAlgorithm::calculateTimeOfImpact(
        btConvexConvexAlgorithm *this,
        btCollisionObject *col0,
        btCollisionObject *col1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  float v6; // xmm0_4
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  float v9; // xmm1_4
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  bool v12; // cc
  btScalar v13; // xmm0_4
  const btConvexShape *m_collisionShape; // rax
  btScalar m_ccdSweptSphereRadius; // ecx
  float m_fraction; // xmm0_4
  __int128 v17; // xmm2
  float v18; // xmm1_4
  const btConvexShape *v19; // rax
  btScalar v20; // ecx
  float v21; // xmm2_4
  btGjkConvexCast v22; // [rsp+10h] [rbp-2B8h] BYREF
  void (__fastcall **v23)(btConvexShape *__hidden); // [rsp+30h] [rbp-298h] BYREF
  int v24; // [rsp+38h] [rbp-290h]
  __int64 v25; // [rsp+40h] [rbp-288h]
  __int128 v26; // [rsp+48h] [rbp-280h]
  btScalar v27; // [rsp+58h] [rbp-270h]
  btScalar v28; // [rsp+68h] [rbp-260h]
  btConvexCast::CastResult result; // [rsp+70h] [rbp-258h] BYREF
  _BYTE v30[308]; // [rsp+130h] [rbp-198h] BYREF
  int v31; // [rsp+264h] [rbp-64h]
  char v32; // [rsp+27Ch] [rbp-4Ch]

  v6 = col0->m_interpolationWorldTransform.m_origin.m_floats[1] - col0->m_worldTransform.m_origin.m_floats[1];
  v7 = _mm_sub_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(col0->m_interpolationWorldTransform.m_origin.m_floats[0]),
           (__m128)LODWORD(col0->m_interpolationWorldTransform.m_origin.m_floats[2])),
         _mm_unpacklo_ps(
           (__m128)LODWORD(col0->m_worldTransform.m_origin.m_floats[0]),
           (__m128)LODWORD(col0->m_worldTransform.m_origin.m_floats[2])));
  v8 = _mm_mul_ps(v7, v7);
  if ( (float)(col0->m_ccdMotionThreshold * col0->m_ccdMotionThreshold) <= (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                                                                                 + (float)((float)(v6 * v6)
                                                                                         + v8.m128_f32[0])) )
  {
    if ( disableCcd )
      return 1.0;
  }
  else
  {
    v9 = col1->m_interpolationWorldTransform.m_origin.m_floats[1] - col1->m_worldTransform.m_origin.m_floats[1];
    v10 = _mm_sub_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(col1->m_interpolationWorldTransform.m_origin.m_floats[0]),
              (__m128)LODWORD(col1->m_interpolationWorldTransform.m_origin.m_floats[2])),
            _mm_unpacklo_ps(
              (__m128)LODWORD(col1->m_worldTransform.m_origin.m_floats[0]),
              (__m128)LODWORD(col1->m_worldTransform.m_origin.m_floats[2])));
    v11 = _mm_mul_ps(v10, v10);
    v12 = (float)(col1->m_ccdMotionThreshold * col1->m_ccdMotionThreshold) <= (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0]
                                                                                    + (float)((float)(v9 * v9)
                                                                                            + v11.m128_f32[0]));
    v13 = 1.0;
    if ( !v12 || disableCcd )
      return v13;
  }
  m_collisionShape = (const btConvexShape *)col0->m_collisionShape;
  m_ccdSweptSphereRadius = col1->m_ccdSweptSphereRadius;
  v25 = 0;
  v26 = xmmword_3E58F0;
  v23 = &off_299BEE8;
  v24 = 8;
  v27 = m_ccdSweptSphereRadius;
  v28 = m_ccdSweptSphereRadius;
  result._vptr$CastResult = (int (**)(void))&off_299CE18;
  result.m_fraction = 9.9999998e17;
  result.m_debugDrawer = 0;
  result.m_allowedPenetration = 0.0;
  v31 = 953267991;
  v32 = 0;
  v22._vptr$btConvexCast = (int (**)(void))&off_299BA28;
  v22.m_simplexSolver = (btVoronoiSimplexSolver *)v30;
  v22.m_convexA = m_collisionShape;
  v22.m_convexB = (const btConvexShape *)&v23;
  if ( btGjkConvexCast::calcTimeOfImpact(
         &v22,
         &col0->m_worldTransform,
         &col0->m_interpolationWorldTransform,
         &col1->m_worldTransform,
         &col1->m_interpolationWorldTransform,
         &result) )
  {
    m_fraction = result.m_fraction;
    if ( col0->m_hitFraction > result.m_fraction )
      col0->m_hitFraction = result.m_fraction;
    v17 = xmmword_3E58F0;
    if ( col1->m_hitFraction > m_fraction )
      col1->m_hitFraction = m_fraction;
    v18 = 1.0;
    if ( m_fraction < 1.0 )
      v18 = m_fraction;
  }
  else
  {
    v18 = 1.0;
    v17 = xmmword_3E58F0;
  }
  v19 = (const btConvexShape *)col1->m_collisionShape;
  v20 = col0->m_ccdSweptSphereRadius;
  v25 = 0;
  v26 = v17;
  v23 = &off_299BEE8;
  v24 = 8;
  v27 = v20;
  v28 = v20;
  result._vptr$CastResult = (int (**)(void))&off_299CE18;
  result.m_fraction = 9.9999998e17;
  result.m_debugDrawer = 0;
  result.m_allowedPenetration = 0.0;
  v31 = 953267991;
  v32 = 0;
  v22._vptr$btConvexCast = (int (**)(void))&off_299BA28;
  v22.m_simplexSolver = (btVoronoiSimplexSolver *)v30;
  v22.m_convexA = (const btConvexShape *)&v23;
  v22.m_convexB = v19;
  if ( !btGjkConvexCast::calcTimeOfImpact(
          &v22,
          &col0->m_worldTransform,
          &col0->m_interpolationWorldTransform,
          &col1->m_worldTransform,
          &col1->m_interpolationWorldTransform,
          &result) )
    return v18;
  v21 = result.m_fraction;
  if ( col0->m_hitFraction > result.m_fraction )
    col0->m_hitFraction = result.m_fraction;
  if ( col1->m_hitFraction > v21 )
    col1->m_hitFraction = v21;
  v13 = v18;
  if ( v18 > v21 )
    return v21;
  return v13;
}


// Address: 0x1dbdd70 | Name: _ZZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultEN13btDummyResultD0Ev
// Alternative name is 'j__ZdlPv_1634'
// attributes: thunk
void __fastcall btConvexConvexAlgorithm::processCollision(btCollisionObjectWrapper const*,btCollisionObjectWrapper const*,btDispatcherInfo const&,btManifoldResult *)::btDummyResult::~btDummyResult(
        btConvexConvexAlgorithm::processCollision::btDummyResult *this)
{
  operator delete(this);
}


// Address: 0x1dbdd80 | Name: _ZZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultEN13btDummyResult20setShapeIdentifiersAEii
void __fastcall btConvexConvexAlgorithm::processCollision(btCollisionObjectWrapper const*,btCollisionObjectWrapper const*,btDispatcherInfo const&,btManifoldResult *)::btDummyResult::setShapeIdentifiersA(
        btConvexConvexAlgorithm::processCollision::btDummyResult *this,
        int partId0,
        int index0)
{
  ;
}


// Address: 0x1dbdd90 | Name: _ZZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultEN13btDummyResult20setShapeIdentifiersBEii
void __fastcall btConvexConvexAlgorithm::processCollision(btCollisionObjectWrapper const*,btCollisionObjectWrapper const*,btDispatcherInfo const&,btManifoldResult *)::btDummyResult::setShapeIdentifiersB(
        btConvexConvexAlgorithm::processCollision::btDummyResult *this,
        int partId1,
        int index1)
{
  ;
}


// Address: 0x1dbdda0 | Name: _ZZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultEN13btDummyResult15addContactPointERK9btVector3SB_f
void __fastcall btConvexConvexAlgorithm::processCollision(btCollisionObjectWrapper const*,btCollisionObjectWrapper const*,btDispatcherInfo const&,btManifoldResult *)::btDummyResult::addContactPoint(
        btConvexConvexAlgorithm::processCollision::btDummyResult *this,
        const btVector3 *normalOnBInWorld,
        const btVector3 *pointInWorld,
        btScalar depth)
{
  ;
}


// Address: 0x1dbddb0 | Name: _ZZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultEN21btWithoutMarginResultD0Ev
// Alternative name is 'j__ZdlPv_1635'
// attributes: thunk
void __fastcall btConvexConvexAlgorithm::processCollision(btCollisionObjectWrapper const*,btCollisionObjectWrapper const*,btDispatcherInfo const&,btManifoldResult *)::btWithoutMarginResult::~btWithoutMarginResult(
        btConvexConvexAlgorithm::processCollision::btWithoutMarginResult *this)
{
  operator delete(this);
}


// Address: 0x1dbddc0 | Name: _ZZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultEN21btWithoutMarginResult20setShapeIdentifiersAEii
void __fastcall btConvexConvexAlgorithm::processCollision(btCollisionObjectWrapper const*,btCollisionObjectWrapper const*,btDispatcherInfo const&,btManifoldResult *)::btWithoutMarginResult::setShapeIdentifiersA(
        btConvexConvexAlgorithm::processCollision::btWithoutMarginResult *this,
        int partId0,
        int index0)
{
  ;
}


// Address: 0x1dbddd0 | Name: _ZZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultEN21btWithoutMarginResult20setShapeIdentifiersBEii
void __fastcall btConvexConvexAlgorithm::processCollision(btCollisionObjectWrapper const*,btCollisionObjectWrapper const*,btDispatcherInfo const&,btManifoldResult *)::btWithoutMarginResult::setShapeIdentifiersB(
        btConvexConvexAlgorithm::processCollision::btWithoutMarginResult *this,
        int partId1,
        int index1)
{
  ;
}


// Address: 0x1dbdde0 | Name: _ZZN23btConvexConvexAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResultEN21btWithoutMarginResult15addContactPointERK9btVector3SB_f
void __fastcall btConvexConvexAlgorithm::processCollision(btCollisionObjectWrapper const*,btCollisionObjectWrapper const*,btDispatcherInfo const&,btManifoldResult *)::btWithoutMarginResult::addContactPoint(
        btConvexConvexAlgorithm::processCollision::btWithoutMarginResult *this,
        const btVector3 *normalOnBInWorld,
        const btVector3 *pointInWorldOrg,
        btScalar depthOrg)
{
  __m128 m_marginOnB_low; // xmm0
  __m128 v6; // xmm2
  __m128 v7; // [rsp+8h] [rbp-10h] BYREF

  this->m_reportedDistance = depthOrg;
  this->m_reportedNormalOnWorld = *normalOnBInWorld;
  m_marginOnB_low = (__m128)LODWORD(this->m_marginOnB);
  v6 = 0;
  v6.m128_f32[0] = pointInWorldOrg->m_floats[2] - (float)(normalOnBInWorld->m_floats[2] * m_marginOnB_low.m128_f32[0]);
  v7 = _mm_movelh_ps(
         _mm_sub_ps(
           (__m128)*(unsigned __int64 *)pointInWorldOrg->m_floats,
           _mm_mul_ps(
             _mm_shuffle_ps(m_marginOnB_low, m_marginOnB_low, 224),
             (__m128)*(unsigned __int64 *)normalOnBInWorld->m_floats)),
         v6);
  m_marginOnB_low.m128_f32[0] = (float)(m_marginOnB_low.m128_f32[0] + this->m_marginOnA) + depthOrg;
  LODWORD(this->m_reportedDistance) = m_marginOnB_low.m128_i32[0];
  if ( m_marginOnB_low.m128_f32[0] < 0.0 )
    this->m_foundResult = 1;
  (*((void (__fastcall **)(btDiscreteCollisionDetectorInterface::Result *, const btVector3 *, __m128 *))this->m_originalResult->_vptr$Result
   + 4))(
    this->m_originalResult,
    normalOnBInWorld,
    &v7);
}


// Address: 0x1dcc990 | Name: _ZN24btPerturbedContactResultD0Ev
// Alternative name is 'j__ZdlPv_1636'
// attributes: thunk
void __fastcall btPerturbedContactResult::~btPerturbedContactResult(btPerturbedContactResult *this)
{
  operator delete(this);
}


// Address: 0x1dcc9a0 | Name: _ZN24btPerturbedContactResult15addContactPointERK9btVector3S2_f
void __fastcall btPerturbedContactResult::addContactPoint(
        btPerturbedContactResult *this,
        const __m128i *normalOnBInWorld,
        const btVector3 *pointInWorld,
        __m128 orgDepth)
{
  __m128 v4; // xmm3
  __m128 v5; // xmm2
  __m128 v6; // xmm14
  __m128 v7; // xmm6
  float v8; // xmm1_4
  __m128 v9; // xmm11
  float v10; // xmm2_4
  __m128 v11; // xmm8
  __m128 v12; // xmm5
  __m128 v13; // xmm12
  float v14; // xmm3_4
  __m128 v15; // xmm15
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm13
  __m128 v19; // xmm3
  __m128 v20; // xmm7
  float v21; // xmm10_4
  float v22; // xmm9_4
  float v23; // xmm2_4
  __m128 v24; // xmm12
  __m128 v25; // xmm2
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm6
  __m128 v29; // xmm14
  float v30; // xmm0_4
  __m128 v31; // xmm12
  float v32; // xmm2_4
  __m128 v33; // xmm4
  __m128 v34; // xmm5
  __m128 v35; // xmm10
  __m128 v36; // xmm8
  __m128 v37; // xmm11
  __m128 v38; // xmm7
  __m128 v39; // xmm1
  __m128 v40; // xmm3
  __m128 v41; // xmm13
  __m128 v42; // xmm15
  __m128 v43; // xmm9
  __m128 v44; // xmm8
  __m128 v45; // xmm1
  __m128 v46; // xmm3
  __m128 v47; // xmm0
  float v48; // xmm2_4
  __m128 v49; // xmm1
  float v50; // xmm2_4
  __m128 v51; // [rsp+0h] [rbp-118h]
  __m128 v52; // [rsp+0h] [rbp-118h]
  __m128 v53; // [rsp+10h] [rbp-108h]
  __m128 v54; // [rsp+10h] [rbp-108h]
  __m128 v55; // [rsp+20h] [rbp-F8h]
  __m128 v56; // [rsp+20h] [rbp-F8h]
  __m128 v57; // [rsp+40h] [rbp-D8h]
  __m128 v58; // [rsp+50h] [rbp-C8h]
  __m128 v59; // [rsp+50h] [rbp-C8h]
  __m128 v60; // [rsp+60h] [rbp-B8h]
  __m128 v61; // [rsp+70h] [rbp-A8h]
  __m128 v62; // [rsp+80h] [rbp-98h]
  __m128 v63; // [rsp+90h] [rbp-88h]
  __m128 v64; // [rsp+A0h] [rbp-78h]
  __m128 v65; // [rsp+B0h] [rbp-68h]
  __m128i v66; // [rsp+C0h] [rbp-58h]
  __int64 v67; // [rsp+D0h] [rbp-48h]
  __m128 v68; // [rsp+E0h] [rbp-38h]
  __m128 v69; // [rsp+F0h] [rbp-28h] BYREF
  __m128 v70; // [rsp+100h] [rbp-18h]

  v68 = (__m128)_mm_loadl_epi64(normalOnBInWorld);
  v4 = v68;
  v66 = _mm_shuffle_epi32((__m128i)v68, 229);
  v5 = (__m128)v66;
  v67 = normalOnBInWorld->m128i_u32[2];
  v60 = (__m128)LODWORD(pointInWorld->m_floats[0]);
  v4.m128_f32[0] = (float)(v68.m128_f32[0] * orgDepth.m128_f32[0]) + v60.m128_f32[0];
  v63 = v4;
  v61 = (__m128)LODWORD(pointInWorld->m_floats[1]);
  v5.m128_f32[0] = (float)(*(float *)v66.m128i_i32 * orgDepth.m128_f32[0]) + v61.m128_f32[0];
  v64 = v5;
  v62 = (__m128)LODWORD(pointInWorld->m_floats[2]);
  orgDepth.m128_f32[0] = (float)(orgDepth.m128_f32[0] * *(float *)&v67) + v62.m128_f32[0];
  v65 = orgDepth;
  if ( this->m_perturbA )
  {
    v51 = (__m128)LODWORD(this->m_transformA.m_basis.m_el[2].m_floats[0]);
    v6 = (__m128)LODWORD(this->m_transformA.m_basis.m_el[0].m_floats[0]);
    v7 = _mm_xor_ps((__m128)LODWORD(this->m_transformA.m_origin.m_floats[0]), *(__m128 *)&stru_3E4970.x);
    v8 = this->m_transformA.m_origin.m_floats[1];
    v9 = v6;
    v55 = (__m128)LODWORD(this->m_transformA.m_basis.m_el[1].m_floats[0]);
    v10 = this->m_transformA.m_origin.m_floats[2];
    v9.m128_f32[0] = (float)((float)(v6.m128_f32[0] * v7.m128_f32[0]) - (float)(v55.m128_f32[0] * v8))
                   - (float)(v51.m128_f32[0] * v10);
    v11 = (__m128)LODWORD(this->m_transformA.m_basis.m_el[0].m_floats[1]);
    v12 = v11;
    v13 = (__m128)LODWORD(this->m_transformA.m_basis.m_el[1].m_floats[1]);
    v12.m128_f32[0] = (float)(v11.m128_f32[0] * v7.m128_f32[0])
                    - (float)(this->m_transformA.m_basis.m_el[1].m_floats[1] * v8);
    v14 = this->m_transformA.m_basis.m_el[2].m_floats[1];
    v70 = (__m128)LODWORD(v14);
    v12.m128_f32[0] = v12.m128_f32[0] - (float)(v14 * v10);
    v15 = (__m128)LODWORD(this->m_transformA.m_basis.m_el[1].m_floats[2]);
    v7.m128_f32[0] = (float)(v7.m128_f32[0] * this->m_transformA.m_basis.m_el[0].m_floats[2])
                   - (float)(v8 * v15.m128_f32[0]);
    v16 = (__m128)LODWORD(this->m_transformA.m_basis.m_el[2].m_floats[2]);
    v7.m128_f32[0] = v7.m128_f32[0] - (float)(v10 * v16.m128_f32[0]);
    v17 = _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[0].m_floats[0]),
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[1].m_floats[0]));
    v58 = _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[0].m_floats[1]),
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[1].m_floats[1]));
    v18 = _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[0].m_floats[2]),
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[1].m_floats[2]));
    v53 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(this->m_transformA.m_basis.m_el[0].m_floats[2]),
                (__m128)LODWORD(this->m_transformA.m_basis.m_el[0].m_floats[2]),
                224),
              v18),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v58), _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v17)));
    v19 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v18),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v58), _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), v17)));
    v20 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v18),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v70, v70, 224), v58), _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), v17)));
    v21 = this->m_unPerturbedTransform.m_basis.m_el[2].m_floats[0];
    v22 = this->m_unPerturbedTransform.m_basis.m_el[2].m_floats[1];
    v23 = this->m_unPerturbedTransform.m_basis.m_el[2].m_floats[2];
    v6.m128_f32[0] = (float)(this->m_transformA.m_basis.m_el[0].m_floats[2] * v23)
                   + (float)((float)(v11.m128_f32[0] * v22) + (float)(v6.m128_f32[0] * v21));
    v15.m128_f32[0] = (float)(v15.m128_f32[0] * v23)
                    + (float)((float)(v13.m128_f32[0] * v22) + (float)(v55.m128_f32[0] * v21));
    v16.m128_f32[0] = (float)(v16.m128_f32[0] * v23)
                    + (float)((float)(v70.m128_f32[0] * v22) + (float)(v51.m128_f32[0] * v21));
    v24 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v18),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v58), _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v17)));
    v7.m128_f32[0] = (float)(v7.m128_f32[0] * v23)
                   + (float)((float)(v12.m128_f32[0] * v22) + (float)(v9.m128_f32[0] * v21));
    v25 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v65, v65, 224), v20),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v64, v64, 224), v19), _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), v53))),
            _mm_add_ps((__m128)*(unsigned __int64 *)this->m_unPerturbedTransform.m_origin.m_floats, v24));
    v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] * v65.m128_f32[0])
                            + (float)((float)(v15.m128_f32[0] * v64.m128_f32[0])
                                    + (float)(v6.m128_f32[0] * v63.m128_f32[0])))
                    + (float)(v7.m128_f32[0] + this->m_unPerturbedTransform.m_origin.m_floats[2]);
    v26 = v16;
    v26.m128_f32[0] = (float)((float)(v16.m128_f32[0] - v62.m128_f32[0]) * *(float *)&v67)
                    + (float)((float)((float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] - v61.m128_f32[0])
                                    * *(float *)v66.m128i_i32)
                            + (float)((float)(v25.m128_f32[0] - v60.m128_f32[0]) * v68.m128_f32[0]));
    v7.m128_f32[0] = (float)(*(float *)&v67 * v26.m128_f32[0]) + v16.m128_f32[0];
    v27 = 0;
    v27.m128_f32[0] = v7.m128_f32[0];
    v69 = _mm_movelh_ps(_mm_add_ps(_mm_mul_ps(v68, _mm_shuffle_ps(v26, v26, 224)), v25), v27);
  }
  else
  {
    v52 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[2].m_floats[0]);
    v28 = _mm_xor_ps((__m128)LODWORD(this->m_transformB.m_origin.m_floats[0]), *(__m128 *)&stru_3E4970.x);
    v29 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[0].m_floats[0]);
    v30 = this->m_transformB.m_origin.m_floats[1];
    v31 = v29;
    v56 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[1].m_floats[0]);
    v32 = this->m_transformB.m_origin.m_floats[2];
    v31.m128_f32[0] = (float)((float)(v29.m128_f32[0] * v28.m128_f32[0]) - (float)(v56.m128_f32[0] * v30))
                    - (float)(v52.m128_f32[0] * v32);
    v33 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[0].m_floats[1]);
    v34 = v33;
    v35 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[1].m_floats[1]);
    v54 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[2].m_floats[1]);
    v34.m128_f32[0] = (float)((float)(v33.m128_f32[0] * v28.m128_f32[0])
                            - (float)(this->m_transformB.m_basis.m_el[1].m_floats[1] * v30))
                    - (float)(v54.m128_f32[0] * v32);
    v36 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[0].m_floats[2]);
    v37 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[1].m_floats[2]);
    v38 = (__m128)LODWORD(this->m_transformB.m_basis.m_el[2].m_floats[2]);
    v28.m128_f32[0] = (float)((float)(v28.m128_f32[0] * v36.m128_f32[0]) - (float)(v30 * v37.m128_f32[0]))
                    - (float)(v32 * v38.m128_f32[0]);
    v39 = _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[0].m_floats[0]),
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[1].m_floats[0]));
    v40 = _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[0].m_floats[1]),
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[1].m_floats[1]));
    v41 = _mm_unpacklo_ps(
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[0].m_floats[2]),
            (__m128)LODWORD(this->m_unPerturbedTransform.m_basis.m_el[1].m_floats[2]));
    v42 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v41),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v40), _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v39)));
    v43 = _mm_mul_ps(_mm_shuffle_ps(v56, v56, 224), v39);
    v44 = v39;
    v57 = v39;
    v45 = v40;
    v59 = v40;
    v46 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v41),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v40), v43));
    v47 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v41),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v45), _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v44)));
    v43.m128_i32[0] = LODWORD(this->m_unPerturbedTransform.m_basis.m_el[2].m_floats[0]);
    v44.m128_i32[0] = LODWORD(this->m_unPerturbedTransform.m_basis.m_el[2].m_floats[1]);
    v48 = this->m_unPerturbedTransform.m_basis.m_el[2].m_floats[2];
    v26 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v47),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), v46), _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), v42))),
            _mm_add_ps(
              (__m128)*(unsigned __int64 *)this->m_unPerturbedTransform.m_origin.m_floats,
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v41),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v59),
                  _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v57)))));
    v49 = 0;
    v49.m128_f32[0] = (float)((float)((float)((float)(v38.m128_f32[0] * v48)
                                            + (float)((float)(v54.m128_f32[0] * v44.m128_f32[0])
                                                    + (float)(v52.m128_f32[0] * v43.m128_f32[0])))
                                    * v62.m128_f32[0])
                            + (float)((float)((float)((float)(v37.m128_f32[0] * v48)
                                                    + (float)((float)(v35.m128_f32[0] * v44.m128_f32[0])
                                                            + (float)(v56.m128_f32[0] * v43.m128_f32[0])))
                                            * v61.m128_f32[0])
                                    + (float)((float)((float)(this->m_transformB.m_basis.m_el[0].m_floats[2] * v48)
                                                    + (float)((float)(v33.m128_f32[0] * v44.m128_f32[0])
                                                            + (float)(v29.m128_f32[0] * v43.m128_f32[0])))
                                            * v60.m128_f32[0])))
                    + (float)((float)((float)(v28.m128_f32[0] * v48)
                                    + (float)((float)(v34.m128_f32[0] * v44.m128_f32[0])
                                            + (float)(v31.m128_f32[0] * v43.m128_f32[0])))
                            + this->m_unPerturbedTransform.m_origin.m_floats[2]);
    v69 = _mm_movelh_ps(v26, v49);
    v50 = (float)((float)(v64.m128_f32[0] - _mm_shuffle_ps(v26, v26, 229).m128_f32[0]) * *(float *)v66.m128i_i32)
        + (float)((float)(v63.m128_f32[0] - v26.m128_f32[0]) * v68.m128_f32[0]);
    v26.m128_i32[1] = HIDWORD(v67);
    v26.m128_f32[0] = (float)(*(float *)&v67 * (float)(v65.m128_f32[0] - v49.m128_f32[0])) + v50;
  }
  (*((void (__fastcall **)(btManifoldResult *, const __m128i *, __m128 *, double))this->m_originalManifoldResult->_vptr$Result
   + 4))(
    this->m_originalManifoldResult,
    normalOnBInWorld,
    &v69,
    *(double *)v26.m128_u64);
}


