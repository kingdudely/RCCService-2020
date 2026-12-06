// Address: 0x1f994f0 | Name: _ZNK3RBX8Graphics9AdornMesh6renderEPNS0_13DeviceContextEPKNS0_15RenderOperationEmRNS0_15RenderableStatsE
void __fastcall RBX::Graphics::AdornMesh::render(
        const RBX::Graphics::AdornMesh *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderOperation *rops,
        size_t count,
        RBX::Graphics::RenderableStats *stats)
{
  size_t v6; // r14
  const RBX::Graphics::Renderable *renderable; // r15
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rdx
  int v9; // [rsp+0h] [rbp-108h]
  __m128i v11; // [rsp+10h] [rbp-F8h] BYREF
  __m128i v12; // [rsp+20h] [rbp-E8h] BYREF
  G3D::Matrix4 v13; // [rsp+30h] [rbp-D8h] BYREF
  G3D::Matrix4 v14; // [rsp+70h] [rbp-98h] BYREF
  __int128 v15; // [rsp+B0h] [rbp-58h]
  __int128 v16; // [rsp+C0h] [rbp-48h]

  v9 = count;
  if ( count )
  {
    v11 = _mm_cvtsi32_si128(1u);
    v6 = count;
    do
    {
      renderable = rops->renderable;
      G3D::Matrix4::Matrix4(&v13, (const G3D::CoordinateFrame *)&rops->renderable[8]);
      v14 = v13;
      v15 = *(_OWORD *)&renderable[6]._vptr$Renderable;
      v16 = *(_OWORD *)((char *)&renderable[3]._vptr$Renderable + 4);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, G3D::Matrix4 *, __int64))context->_vptr$DeviceContext
       + 12))(
        context,
        1,
        &v14,
        96);
      px = this->texture.px;
      v12 = _mm_load_si128(&v11);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, __m128i *))context->_vptr$DeviceContext
       + 13))(
        context,
        0,
        px,
        &v12);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
       + 16))(
        context,
        this->batch->geometry.px,
        (unsigned int)this->batch->primitive,
        this->batch->offset,
        this->batch->count,
        0);
      ++rops;
      --v6;
    }
    while ( v6 );
  }
  stats->batches += v9;
  stats->indices += v9 * this->batch->count;
  stats->cbufferBytes += 96 * v9;
}


// Address: 0x1f99640 | Name: _ZN3RBX8Graphics11AdornRenderC2EPNS0_12VisualEngineEPKNS_9DataModelEPNS0_14VertexStreamerERKNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEE
void __fastcall RBX::Graphics::AdornRender::AdornRender(
        RBX::Graphics::AdornRender *this,
        RBX::Graphics::VisualEngine *visualEngine,
        const RBX::DataModel *dataModel,
        RBX::Graphics::VertexStreamer *vertexStreamer,
        const std::string *pid)
{
  RBX::Graphics::GeometryBatch_0 *v6; // rax
  _QWORD *v7; // rbx
  volatile signed __int32 *v8; // rbp
  RBX::Graphics::GeometryBatch_0 *v9; // rax
  _QWORD *v10; // rbx
  volatile signed __int32 *v11; // rbp
  float *v12; // rbx
  __int16 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // r12
  float v16; // r13d
  _OWORD *v17; // rax
  unsigned __int64 v18; // rcx
  __int128 v19; // xmm0
  _OWORD *v20; // rax
  __int128 v21; // xmm0
  _OWORD *v22; // rax
  __int128 v23; // xmm0
  _OWORD *v24; // rax
  __int128 v25; // xmm0
  char *v26; // rax
  _WORD *v27; // rcx
  _WORD *v28; // rax
  float *v29; // r12
  _WORD *v30; // rax
  __int16 v31; // bx
  _WORD *v32; // rax
  _WORD *v33; // rax
  _WORD *v34; // rax
  bool v35; // cl
  RBX::Graphics::GeometryBatch_0 *v36; // rbp
  RBX::Graphics::VisualEngine *v37; // r14
  _QWORD *v38; // rbx
  volatile signed __int32 *v39; // rbp
  RBX::Graphics::GeometryBatch_0 *v40; // rax
  _QWORD *v41; // rbx
  volatile signed __int32 *v42; // rbp
  RBX::Graphics::Device *v43; // r12
  __m128 v44; // xmm2
  unsigned int v45; // r14d
  __m128 v46; // xmm10
  __m128 v47; // xmm0
  __m128 v48; // xmm8
  unsigned int v49; // ebx
  __m128 v50; // xmm9
  __int128 v51; // xmm2
  __m128 v52; // xmm11
  __m128 v53; // xmm0
  _OWORD *v54; // rax
  __int128 v55; // xmm0
  __m128 v56; // xmm1
  __m128 v57; // xmm2
  __m128 v58; // xmm1
  __int32 v59; // ecx
  unsigned int v60; // eax
  int v61; // edx
  unsigned __int32 v62; // r14d
  __int16 v63; // r13
  unsigned int i; // r12d
  __int64 v65; // rax
  unsigned __int64 v66; // rcx
  _WORD *v67; // rax
  __int16 v68; // r15
  _WORD *v69; // rax
  _WORD *v70; // rax
  _WORD *v71; // rax
  _WORD *v72; // rax
  RBX::Graphics::GeometryBatch_0 *v73; // rbp
  RBX::Graphics::VisualEngine *v74; // r14
  _QWORD *v75; // rbx
  volatile signed __int32 *v76; // rbp
  int v77; // r14d
  int j; // r15d
  int v79; // ecx
  _OWORD *v80; // rax
  __int128 v81; // xmm0
  __int32 v83; // eax
  int v84; // ebp
  unsigned int v85; // ebx
  int v86; // r14d
  __int16 v87; // r15
  __int64 v88; // rax
  unsigned __int64 v89; // rcx
  _WORD *v90; // rax
  _WORD *v91; // rax
  unsigned int v92; // r13d
  _WORD *v93; // rax
  _WORD *v94; // rax
  _WORD *v95; // rax
  bool v96; // cf
  _OWORD *v97; // rax
  __int64 v98; // r12
  __int128 v99; // xmm0
  __int64 v100; // r12
  int v101; // ebx
  unsigned int k; // r14d
  _OWORD *v103; // rax
  __int128 v104; // xmm0
  __int16 v105; // r13
  __int16 v106; // bx
  unsigned int v107; // ebp
  unsigned int v108; // r14d
  __int64 v109; // rax
  unsigned __int64 v110; // rcx
  _WORD *v111; // rax
  _WORD *v112; // rax
  _OWORD *v113; // rax
  __int64 v114; // r14
  __int128 v115; // xmm0
  __int64 v116; // r14
  int m; // ebx
  _OWORD *v118; // rax
  __int128 v119; // xmm0
  __int16 v120; // r12
  __int16 v121; // bp
  unsigned int v122; // ebx
  unsigned int v123; // r13d
  __int64 v124; // rax
  unsigned __int64 v125; // rcx
  _WORD *v126; // rax
  _WORD *v127; // rax
  RBX::Graphics::GeometryBatch_0 *v128; // r14
  RBX::Graphics::VisualEngine *v129; // r15
  _QWORD *v130; // rbx
  volatile signed __int32 *v131; // r14
  RBX::Graphics::GeometryBatch_0 *v132; // rax
  _QWORD *v133; // rbx
  volatile signed __int32 *v134; // r14
  RBX::Graphics::GeometryBatch_0 *v135; // rax
  char v136; // cl
  _QWORD *v137; // rbx
  volatile signed __int32 *v138; // r14
  RBX::Graphics::GeometryBatch_0 *v139; // rax
  _QWORD *v140; // rbx
  volatile signed __int32 *v141; // r14
  __int128 v142; // xmm0
  RBX::Graphics::Device *v143; // r14
  _OWORD *v144; // rcx
  __int128 v145; // xmm0
  _OWORD *v146; // rcx
  int v147; // r15d
  __m128 v148; // xmm1
  unsigned int v149; // r14d
  __int128 v150; // xmm5
  __m128 v151; // xmm6
  __m128 v152; // xmm2
  float v153; // xmm3_4
  int v154; // ebp
  __m128 v155; // xmm0
  _OWORD *v156; // rax
  __int128 v157; // xmm0
  _OWORD *v158; // rax
  unsigned __int64 v159; // rcx
  __int128 v160; // xmm0
  _OWORD *v161; // rax
  __int128 v162; // xmm0
  __m128 v163; // xmm4
  double v164; // xmm0_8
  __m128 v165; // xmm1
  unsigned __int64 v166; // rcx
  RBX::Graphics::Device *v167; // rsi
  int v168; // r14d
  __int16 v169; // r12
  unsigned __int64 v170; // rbp
  __int64 v171; // rax
  unsigned __int64 v172; // rcx
  _WORD *v173; // rax
  _WORD *v174; // rax
  __int16 v175; // r13
  _WORD *v176; // rax
  _WORD *v177; // rax
  _WORD *v178; // rax
  __int64 v179; // rax
  unsigned __int64 v180; // rcx
  _WORD *v181; // rax
  __int16 v182; // bx
  __int16 v183; // r14
  __int16 v184; // bp
  __int16 v185; // r13
  _WORD *v186; // rax
  __int16 v187; // bp
  _WORD *v188; // rax
  _WORD *v189; // rax
  __int16 v190; // bp
  _WORD *v191; // rax
  __int16 v192; // r13
  RBX::Graphics::GeometryBatch_0 *v193; // r15
  _QWORD *v194; // r14
  volatile signed __int32 *v195; // r15
  RBX::Graphics::ShaderManager *v196; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> Program; // rax
  __int128 v198; // xmm0
  volatile signed __int32 *v199; // rbx
  volatile signed __int32 *v200; // rbx
  RBX::Graphics::ShaderManager *v201; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v202; // rax
  __int128 v203; // xmm0
  volatile signed __int32 *v204; // rbx
  volatile signed __int32 *v205; // rbx
  RBX::Graphics::ShaderManager *v206; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v207; // rax
  __int128 v208; // xmm0
  volatile signed __int32 *v209; // rbx
  volatile signed __int32 *v210; // rbx
  RBX::Graphics::ShaderManager *v211; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v212; // rax
  __int128 v213; // xmm0
  volatile signed __int32 *v214; // rbx
  volatile signed __int32 *v215; // rbx
  RBX::Graphics::ShaderManager *v216; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v217; // rax
  __int128 v218; // xmm0
  volatile signed __int32 *v219; // rbx
  volatile signed __int32 *v220; // rbx
  RBX::Graphics::ShaderManager *v221; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v222; // rax
  __int128 v223; // xmm0
  volatile signed __int32 *v224; // rbx
  volatile signed __int32 *v225; // rbx
  RBX::Graphics::ShaderManager *v226; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v227; // rax
  __int128 v228; // xmm0
  volatile signed __int32 *v229; // rbx
  volatile signed __int32 *v230; // rbx
  RBX::Graphics::ShaderManager *v231; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v232; // rax
  __int128 v233; // xmm0
  volatile signed __int32 *v234; // rbx
  volatile signed __int32 *v235; // rbx
  RBX::Graphics::ShaderManager *v236; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v237; // rax
  __int128 v238; // xmm0
  volatile signed __int32 *v239; // rbx
  volatile signed __int32 *v240; // rbx
  RBX::Graphics::ShaderManager *v241; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v242; // rax
  __int128 v243; // xmm0
  volatile signed __int32 *v244; // rbx
  volatile signed __int32 *v245; // rbx
  RBX::Graphics::ShaderManager *v246; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v247; // rax
  __int128 v248; // xmm0
  volatile signed __int32 *v249; // rbx
  volatile signed __int32 *v250; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  __int128 max; // [rsp+10h] [rbp-228h] BYREF
  unsigned __int64 v253; // [rsp+20h] [rbp-218h]
  RBX::Graphics::AdornVertex min; // [rsp+30h] [rbp-208h] BYREF
  RBX::IndexBox v255; // [rsp+50h] [rbp-1E8h] BYREF
  __m128i v256; // [rsp+C0h] [rbp-178h]
  RBX::Graphics::Device *device[2]; // [rsp+D0h] [rbp-168h] BYREF
  void *ptr[2]; // [rsp+E0h] [rbp-158h] BYREF
  _WORD *v259; // [rsp+F0h] [rbp-148h]
  RBX::Graphics::Device *v260[2]; // [rsp+100h] [rbp-138h]
  boost::shared_ptr<RBX::Graphics::VertexLayout>_0 layout; // [rsp+118h] [rbp-120h] BYREF
  int v262; // [rsp+12Ch] [rbp-10Ch]
  RBX::Graphics::Device *v263[2]; // [rsp+130h] [rbp-108h]
  RBX::Graphics::VisualEngine *v264; // [rsp+140h] [rbp-F8h]
  unsigned __int64 v265; // [rsp+148h] [rbp-F0h]
  float v266; // [rsp+150h] [rbp-E8h] BYREF
  float v267; // [rsp+154h] [rbp-E4h] BYREF
  float v268; // [rsp+158h] [rbp-E0h] BYREF
  float v269; // [rsp+15Ch] [rbp-DCh] BYREF
  float v270; // [rsp+160h] [rbp-D8h] BYREF
  float v271; // [rsp+164h] [rbp-D4h] BYREF
  float cosx; // [rsp+168h] [rbp-D0h] BYREF
  float sinx; // [rsp+16Ch] [rbp-CCh] BYREF
  __m128 v274; // [rsp+170h] [rbp-C8h]
  RBX::Vector3 v3; // [rsp+180h] [rbp-B8h] BYREF
  RBX::Vector3 v2; // [rsp+190h] [rbp-A8h] BYREF
  RBX::Vector3 v1; // [rsp+1A0h] [rbp-98h] BYREF
  RBX::Vector3 v0; // [rsp+1B0h] [rbp-88h] BYREF
  __m128 v279; // [rsp+1C0h] [rbp-78h]
  __m128 v280; // [rsp+1D0h] [rbp-68h]
  __int64 v281; // [rsp+1E0h] [rbp-58h]
  __int64 v282; // [rsp+1E8h] [rbp-50h]
  char *v283; // [rsp+1F0h] [rbp-48h]
  unsigned __int64 v284; // [rsp+1F8h] [rbp-40h]
  RBX::Graphics::Device *v285; // [rsp+200h] [rbp-38h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_WORD *)this + 12) = 0;
  *((_BYTE *)this + 26) = 1;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 44) = 0;
  *(_OWORD *)((char *)this + 28) = 0;
  *(_QWORD *)this = &off_29A5470;
  *((_QWORD *)this + 9) = visualEngine;
  *((_QWORD *)this + 10) = dataModel;
  v283 = (char *)this + 88;
  std::string::basic_string((char *)this + 88, pid);
  *((_QWORD *)this + 14) = vertexStreamer;
  *((_QWORD *)this + 15) = 0;
  *(_OWORD *)((char *)this + 132) = 0x3F800000u;
  *(_OWORD *)((char *)this + 148) = 0x3F800000u;
  *((_DWORD *)this + 41) = 1065353216;
  _mm_storel_ps((double *)this + 21, (__m128)0LL);
  *((_DWORD *)this + 44) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_QWORD *)((char *)this + 197) = 0;
  *((_BYTE *)this + 205) = 1;
  memset((char *)this + 208, 0, 0x5B8u);
  RBX::Graphics::Device::createVertexLayout(*((RBX::Graphics::Device **)visualEngine + 1), &stru_2AB83B0, 3u, 0x20u);
  v6 = RBX::Graphics::createQuad(*((RBX::Graphics::Device **)visualEngine + 1), &layout, 0);
  v7 = (_QWORD *)*((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = v6;
  if ( v7 )
  {
    v8 = (volatile signed __int32 *)v7[1];
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    operator delete(v7);
  }
  v9 = RBX::Graphics::createQuad(*((RBX::Graphics::Device **)visualEngine + 1), &layout, 1);
  v10 = (_QWORD *)*((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = v9;
  if ( v10 )
  {
    v11 = (volatile signed __int32 *)v10[1];
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    operator delete(v10);
  }
  device[0] = *((RBX::Graphics::Device **)visualEngine + 1);
  *(_QWORD *)&min.position.x = 0xBF800000BF800000LL;
  min.position.z = -1.0;
  *(_QWORD *)&max = 0x3F8000003F800000LL;
  DWORD2(max) = 1065353216;
  RBX::IndexBox::IndexBox(&v255, &min.position, (const RBX::Vector3 *)&max);
  v264 = visualEngine;
  max = 0;
  v253 = 0;
  *(_OWORD *)ptr = 0;
  v259 = 0;
  v12 = (float *)&unk_58D8E8;
  v13 = 0;
  v14 = 0;
  do
  {
    v15 = *((_QWORD *)v12 - 1);
    v16 = *v12;
    *(_QWORD *)&v0.x = 0;
    v0.z = 0.0;
    *(_QWORD *)&v1.x = 0;
    v1.z = 0.0;
    *(_QWORD *)&v2.x = 0;
    v2.z = 0.0;
    *(_QWORD *)&v3.x = 0;
    v3.z = 0.0;
    v256.m128i_i64[0] = v14;
    RBX::IndexBox::getFaceCorners(&v255, v14, &v0, &v1, &v2, &v3);
    min.position = v0;
    min.uv = 0;
    *(_QWORD *)&min.normal.x = v15;
    min.normal.z = v16;
    v17 = (_OWORD *)*((_QWORD *)&max + 1);
    v18 = v253;
    if ( *((_QWORD *)&max + 1) >= v253 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)&max,
        &min);
      v20 = (_OWORD *)*((_QWORD *)&max + 1);
      v18 = v253;
    }
    else
    {
      v19 = *(_OWORD *)&min.position.x;
      *(_OWORD *)(*((_QWORD *)&max + 1) + 16LL) = *(_OWORD *)&min.uv.y;
      *v17 = v19;
      v20 = v17 + 2;
      *((_QWORD *)&max + 1) = v20;
    }
    min.position = v1;
    min.uv = 0;
    *(_QWORD *)&min.normal.x = v15;
    min.normal.z = v16;
    if ( (unsigned __int64)v20 >= v18 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)&max,
        &min);
      v22 = (_OWORD *)*((_QWORD *)&max + 1);
      v18 = v253;
    }
    else
    {
      v21 = *(_OWORD *)&min.position.x;
      v20[1] = *(_OWORD *)&min.uv.y;
      *v20 = v21;
      v22 = v20 + 2;
      *((_QWORD *)&max + 1) = v22;
    }
    min.position = v2;
    min.uv = 0;
    *(_QWORD *)&min.normal.x = v15;
    min.normal.z = v16;
    if ( (unsigned __int64)v22 >= v18 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)&max,
        &min);
      v24 = (_OWORD *)*((_QWORD *)&max + 1);
      v18 = v253;
    }
    else
    {
      v23 = *(_OWORD *)&min.position.x;
      v22[1] = *(_OWORD *)&min.uv.y;
      *v22 = v23;
      v24 = v22 + 2;
      *((_QWORD *)&max + 1) = v24;
    }
    min.position = v3;
    min.uv = 0;
    *(_QWORD *)&min.normal.x = v15;
    min.normal.z = v16;
    if ( (unsigned __int64)v24 >= v18 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)&max,
        &min);
    }
    else
    {
      v25 = *(_OWORD *)&min.position.x;
      v24[1] = *(_OWORD *)&min.uv.y;
      *v24 = v25;
      *((_QWORD *)&max + 1) = v24 + 2;
    }
    LOWORD(min.position.x) = v13;
    v26 = (char *)ptr[1];
    v27 = v259;
    if ( ptr[1] >= v259 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&min);
      v28 = ptr[1];
      v27 = v259;
    }
    else
    {
      *(_WORD *)ptr[1] = v13;
      v28 = v26 + 2;
      ptr[1] = v28;
    }
    LOWORD(min.position.x) = v13 + 1;
    if ( v28 >= v27 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&min);
      v29 = v12;
      v30 = ptr[1];
      v27 = v259;
    }
    else
    {
      v29 = v12;
      *v28 = v13 + 1;
      v30 = v28 + 1;
      ptr[1] = v30;
    }
    v31 = v13 + 2;
    LOWORD(min.position.x) = v13 + 2;
    if ( v30 >= v27 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&min);
      v32 = ptr[1];
      v27 = v259;
    }
    else
    {
      *v30 = v31;
      v32 = v30 + 1;
      ptr[1] = v32;
    }
    LOWORD(min.position.x) = v13;
    if ( v32 >= v27 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&min);
      v33 = ptr[1];
      v27 = v259;
    }
    else
    {
      *v32 = v13;
      v33 = v32 + 1;
      ptr[1] = v33;
    }
    LOWORD(min.position.x) = v13 + 2;
    if ( v33 >= v27 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&min);
      v34 = ptr[1];
      v27 = v259;
    }
    else
    {
      *v33 = v31;
      v34 = v33 + 1;
      ptr[1] = v34;
    }
    LOWORD(min.position.x) = v13 + 3;
    if ( v34 >= v27 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&min);
    }
    else
    {
      *v34 = v13 + 3;
      ptr[1] = v34 + 1;
    }
    v14 = v256.m128i_i64[0] + 1;
    v12 = v29 + 3;
    v13 += 4;
  }
  while ( (unsigned __int64)(v256.m128i_i64[0] + 1) < 6 );
  v36 = RBX::Graphics::createBatch(
          device[0],
          &layout,
          (const std::vector<RBX::Graphics::AdornVertex> *)&max,
          (const std::vector<unsigned short> *)ptr);
  v37 = v264;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( (_QWORD)max )
  {
    *((_QWORD *)&max + 1) = max;
    operator delete((void *)max);
  }
  v38 = (_QWORD *)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = v36;
  if ( v38 )
  {
    v39 = (volatile signed __int32 *)v38[1];
    if ( v39 )
    {
      if ( !_InterlockedSub(v39 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
        if ( !_InterlockedSub(v39 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
      }
    }
    operator delete(v38);
  }
  v40 = RBX::Graphics::createCylinderX(*((RBX::Graphics::Device **)v37 + 1), &layout, 0, v35);
  v41 = (_QWORD *)*((_QWORD *)this + 45);
  *((_QWORD *)this + 45) = v40;
  if ( v41 )
  {
    v42 = (volatile signed __int32 *)v41[1];
    if ( v42 )
    {
      if ( !_InterlockedSub(v42 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
    operator delete(v41);
  }
  v43 = (RBX::Graphics::Device *)*((_QWORD *)v37 + 1);
  v44 = 0;
  memset(&min, 0, 24);
  max = 0;
  v253 = 0;
  v45 = 0;
  v46 = (__m128)xmmword_3EA5F0;
  v47 = (__m128)0x3F800000u;
  do
  {
    v279 = _mm_shuffle_ps(v44, v44, 229);
    v274 = v44;
    v48 = v44;
    v280 = v47;
    v48.m128_f32[0] = v47.m128_f32[0];
    v49 = 0;
    v50 = 0;
    v51 = 0x3F800000u;
    *(__m128 *)v263 = v48;
    do
    {
      v52 = _mm_shuffle_ps(v50, v50, 229);
      v53 = _mm_mul_ps(v48, v52);
      _mm_storel_ps((double *)&v255, _mm_mul_ps(v53, v46));
      v255.corner[0].x = *(float *)&v51 * 1.0158886;
      *(_QWORD *)&v255.corner[0].y = 0;
      LODWORD(v255.corner[1].x) = v53.m128_i32[0];
      LODWORD(v255.corner[1].y) = _mm_shuffle_ps(v53, v53, 229).m128_u32[0];
      LODWORD(v255.corner[1].z) = v51;
      v54 = *(_OWORD **)&min.position.z;
      if ( *(_QWORD *)&min.position.z >= *(_QWORD *)&min.uv.y )
      {
        v256 = (__m128i)v50;
        LODWORD(device[0]) = v51;
        *(__m128 *)v260 = v52;
        std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
          (std::vector<RBX::Graphics::AdornVertex> *)&min,
          (RBX::Graphics::AdornVertex *)&v255);
        v52.m128_i32[0] = (__int32)v260[0];
        v51 = LODWORD(device[0]);
        v50 = (__m128)v256;
        v48 = *(__m128 *)v263;
        v46 = (__m128)xmmword_3EA5F0;
      }
      else
      {
        v55 = *(_OWORD *)&v255._vptr$IndexBox;
        *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
        *v54 = v55;
        *(_QWORD *)&min.position.z = v54 + 2;
      }
      v50.m128_f32[0] = v50.m128_f32[0] + 20.0;
      v56 = (__m128)v51;
      v56.m128_f32[0] = (float)(*(float *)&v51 * 0.34202012) + (float)(v52.m128_f32[0] * 0.93969262);
      v50 = _mm_unpacklo_ps(v50, v56);
      *(float *)&v51 = (float)(*(float *)&v51 * 0.93969262) - (float)(v52.m128_f32[0] * 0.34202012);
      ++v49;
    }
    while ( v49 < 0xA );
    v57 = v274;
    v57.m128_f32[0] = v274.m128_f32[0] + 20.0;
    v58 = v280;
    v58.m128_f32[0] = (float)(v280.m128_f32[0] * 0.34202012) + (float)(v279.m128_f32[0] * 0.93969262);
    v47 = v280;
    v44 = _mm_unpacklo_ps(v57, v58);
    v47.m128_f32[0] = (float)(v280.m128_f32[0] * 0.93969262) - (float)(v279.m128_f32[0] * 0.34202012);
    ++v45;
  }
  while ( v45 < 0x12 );
  v263[0] = v43;
  v59 = 0;
  v60 = 1;
  v61 = 0;
  do
  {
    LODWORD(device[0]) = v60;
    v62 = v59 - 180 * (v60 / 0x12);
    LODWORD(v260[0]) = v61 + 1;
    v256.m128i_i32[0] = v59;
    v63 = v59;
    for ( i = 0; i < 9; ++i )
    {
      LOWORD(v255._vptr$IndexBox) = v63;
      v65 = *((_QWORD *)&max + 1);
      v66 = v253;
      if ( *((_QWORD *)&max + 1) >= v253 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v67 = (_WORD *)*((_QWORD *)&max + 1);
        v66 = v253;
      }
      else
      {
        **((_WORD **)&max + 1) = v63;
        v67 = (_WORD *)(v65 + 2);
        *((_QWORD *)&max + 1) = v67;
      }
      v68 = v62 + 11;
      LOWORD(v255._vptr$IndexBox) = v62 + 11;
      if ( (unsigned __int64)v67 >= v66 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v69 = (_WORD *)*((_QWORD *)&max + 1);
        v66 = v253;
      }
      else
      {
        *v67 = v68;
        v69 = v67 + 1;
        *((_QWORD *)&max + 1) = v69;
      }
      LOWORD(v255._vptr$IndexBox) = v62 + 10;
      if ( (unsigned __int64)v69 >= v66 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v70 = (_WORD *)*((_QWORD *)&max + 1);
        v66 = v253;
      }
      else
      {
        *v69 = v62 + 10;
        v70 = v69 + 1;
        *((_QWORD *)&max + 1) = v70;
      }
      LOWORD(v255._vptr$IndexBox) = v63;
      if ( (unsigned __int64)v70 >= v66 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v71 = (_WORD *)*((_QWORD *)&max + 1);
        v66 = v253;
      }
      else
      {
        *v70 = v63;
        v71 = v70 + 1;
        *((_QWORD *)&max + 1) = v71;
      }
      LOWORD(v255._vptr$IndexBox) = v63 + 1;
      if ( (unsigned __int64)v71 >= v66 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v72 = (_WORD *)*((_QWORD *)&max + 1);
        v66 = v253;
      }
      else
      {
        *v71 = v63 + 1;
        v72 = v71 + 1;
        *((_QWORD *)&max + 1) = v72;
      }
      LOWORD(v255._vptr$IndexBox) = v62 + 11;
      if ( (unsigned __int64)v72 >= v66 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
      }
      else
      {
        *v72 = v68;
        *((_QWORD *)&max + 1) = v72 + 1;
      }
      LOWORD(v62) = v62 + 1;
      ++v63;
    }
    v59 = v256.m128i_i32[0] + 10;
    v60 = LODWORD(device[0]) + 1;
    v61 = (int)v260[0];
  }
  while ( LODWORD(v260[0]) < 0x12 );
  v73 = RBX::Graphics::createBatch(
          v263[0],
          &layout,
          (const std::vector<RBX::Graphics::AdornVertex> *)&min,
          (const std::vector<unsigned short> *)&max);
  v74 = v264;
  if ( (_QWORD)max )
  {
    *((_QWORD *)&max + 1) = max;
    operator delete((void *)max);
  }
  if ( *(_QWORD *)&min.position.x )
  {
    *(_QWORD *)&min.position.z = *(_QWORD *)&min.position.x;
    operator delete(*(void **)&min.position.x);
  }
  v75 = (_QWORD *)*((_QWORD *)this + 46);
  *((_QWORD *)this + 46) = v73;
  if ( v75 )
  {
    v76 = (volatile signed __int32 *)v75[1];
    if ( v76 )
    {
      if ( !_InterlockedSub(v76 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double, double, double))(*(_QWORD *)v76 + 16LL))(
          v76,
          *(double *)v47.m128_u64,
          *(double *)v58.m128_u64,
          *(double *)v44.m128_u64);
        if ( !_InterlockedSub(v76 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v76 + 24LL))(v76);
      }
    }
    operator delete(v75);
  }
  v260[0] = *((RBX::Graphics::Device **)v74 + 1);
  memset(&min, 0, 24);
  max = 0;
  v253 = 0;
  v77 = 0;
  do
  {
    sincosf((float)((float)((float)v77 * 1.0471976) / 3.0) + 1.0471976, &sinx, &cosx);
    *(float *)v256.m128i_i32 = cosx;
    *(float *)device = sinx;
    for ( j = 0; (unsigned int)j < 0x12; ++j )
    {
      sincosf((float)((float)j * 6.2831855) / 18.0, &v271, &v270);
      *(float *)&v255._vptr$IndexBox = v270 * *(float *)device;
      *((float *)&v255._vptr$IndexBox + 1) = v271 * *(float *)device;
      LODWORD(v255.corner[0].x) = v256.m128i_i32[0];
      *(_QWORD *)&v255.corner[0].y = 0;
      v255.corner[1].x = v270 * *(float *)device;
      v255.corner[1].y = v271 * *(float *)device;
      LODWORD(v255.corner[1].z) = v256.m128i_i32[0];
      v80 = *(_OWORD **)&min.position.z;
      if ( *(_QWORD *)&min.position.z >= *(_QWORD *)&min.uv.y )
      {
        std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
          (std::vector<RBX::Graphics::AdornVertex> *)&min,
          (RBX::Graphics::AdornVertex *)&v255);
      }
      else
      {
        v81 = *(_OWORD *)&v255._vptr$IndexBox;
        *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
        *v80 = v81;
        *(_QWORD *)&min.position.z = v80 + 2;
      }
    }
  }
  while ( (unsigned int)v77++ <= 2 );
  v83 = 0;
  LOWORD(v79) = 18;
  do
  {
    v256.m128i_i32[0] = v83 + 1;
    v84 = 19;
    v85 = 1;
    LODWORD(device[0]) = v79;
    v86 = v79;
    do
    {
      v87 = v86 - 18;
      LOWORD(v255._vptr$IndexBox) = v86 - 18;
      v88 = *((_QWORD *)&max + 1);
      v89 = v253;
      if ( *((_QWORD *)&max + 1) >= v253 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v90 = (_WORD *)*((_QWORD *)&max + 1);
        v89 = v253;
      }
      else
      {
        **((_WORD **)&max + 1) = v87;
        v90 = (_WORD *)(v88 + 2);
        *((_QWORD *)&max + 1) = v90;
      }
      LOWORD(v255._vptr$IndexBox) = v86;
      if ( (unsigned __int64)v90 >= v89 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v91 = (_WORD *)*((_QWORD *)&max + 1);
        v89 = v253;
      }
      else
      {
        *v90 = v86;
        v91 = v90 + 1;
        *((_QWORD *)&max + 1) = v91;
      }
      v92 = v86 - 18 * (v85 / 0x12) + 1;
      LOWORD(v255._vptr$IndexBox) = v86 - 18 * (v85 / 0x12) + 1;
      if ( (unsigned __int64)v91 >= v89 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v93 = (_WORD *)*((_QWORD *)&max + 1);
        v89 = v253;
      }
      else
      {
        *v91 = v92;
        v93 = v91 + 1;
        *((_QWORD *)&max + 1) = v93;
      }
      LOWORD(v255._vptr$IndexBox) = v86 - 18;
      if ( (unsigned __int64)v93 >= v89 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v94 = (_WORD *)*((_QWORD *)&max + 1);
        v89 = v253;
      }
      else
      {
        *v93 = v87;
        v94 = v93 + 1;
        *((_QWORD *)&max + 1) = v94;
      }
      LOWORD(v255._vptr$IndexBox) = v86 - 18 * (v85 / 0x12) + 1;
      if ( (unsigned __int64)v94 >= v89 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v95 = (_WORD *)*((_QWORD *)&max + 1);
        v89 = v253;
      }
      else
      {
        *v94 = v92;
        v95 = v94 + 1;
        *((_QWORD *)&max + 1) = v95;
      }
      LOWORD(v255._vptr$IndexBox) = v86 - 18 * (v85 / 0x12) - 17;
      if ( (unsigned __int64)v95 >= v89 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
      }
      else
      {
        *v95 = v86 - 18 * (v85 / 0x12) - 17;
        *((_QWORD *)&max + 1) = v95 + 1;
      }
      ++v86;
      ++v85;
      v96 = (unsigned int)(v84 - 18) < 0x12;
      ++v84;
    }
    while ( v96 );
    v79 = LODWORD(device[0]) + 18;
    v83 = v256.m128i_i32[0];
  }
  while ( v256.m128i_i32[0] <= 2u );
  v97 = *(_OWORD **)&min.position.z;
  v255._vptr$IndexBox = 0;
  v255.corner[0].x = 0.49999997;
  *(_OWORD *)&v255.corner[0].y = 0;
  v255.corner[1].z = 1.0;
  v98 = *(_QWORD *)&min.position.z - *(_QWORD *)&min.position.x;
  if ( *(_QWORD *)&min.uv.y <= *(_QWORD *)&min.position.z )
  {
    std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
      (std::vector<RBX::Graphics::AdornVertex> *)&min,
      (RBX::Graphics::AdornVertex *)&v255);
  }
  else
  {
    v99 = *(_OWORD *)&v255._vptr$IndexBox;
    *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
    *v97 = v99;
    *(_QWORD *)&min.position.z = v97 + 2;
  }
  v100 = v98 >> 5;
  v101 = 0;
  for ( k = 0; k < 0x12; ++k )
  {
    sincosf((float)((float)v101 * 6.2831855) / 18.0, &v269, &v268);
    *(float *)&v255._vptr$IndexBox = v268 * 0.86602545;
    *((float *)&v255._vptr$IndexBox + 1) = v269 * 0.86602545;
    v255.corner[0].x = 0.49999997;
    *(_OWORD *)&v255.corner[0].y = 0;
    v255.corner[1].z = 1.0;
    v103 = *(_OWORD **)&min.position.z;
    if ( *(_QWORD *)&min.position.z >= *(_QWORD *)&min.uv.y )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)&min,
        (RBX::Graphics::AdornVertex *)&v255);
    }
    else
    {
      v104 = *(_OWORD *)&v255._vptr$IndexBox;
      *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
      *v103 = v104;
      *(_QWORD *)&min.position.z = v103 + 2;
    }
    --v101;
  }
  v105 = v100 + 1;
  v106 = v100 + 2;
  v107 = 0;
  v108 = 1;
  do
  {
    LOWORD(v255._vptr$IndexBox) = v100;
    v109 = *((_QWORD *)&max + 1);
    v110 = v253;
    if ( *((_QWORD *)&max + 1) >= v253 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)&max,
        (unsigned __int16 *)&v255);
      v111 = (_WORD *)*((_QWORD *)&max + 1);
      v110 = v253;
    }
    else
    {
      **((_WORD **)&max + 1) = v100;
      v111 = (_WORD *)(v109 + 2);
      *((_QWORD *)&max + 1) = v111;
    }
    LOWORD(v255._vptr$IndexBox) = v107 + v106 - 18 * (v108 / 0x12);
    if ( (unsigned __int64)v111 >= v110 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)&max,
        (unsigned __int16 *)&v255);
      v112 = (_WORD *)*((_QWORD *)&max + 1);
      v110 = v253;
    }
    else
    {
      *v111 = v107 + v106 - 18 * (v108 / 0x12);
      v112 = v111 + 1;
      *((_QWORD *)&max + 1) = v112;
    }
    LOWORD(v255._vptr$IndexBox) = v105 + v107;
    if ( (unsigned __int64)v112 >= v110 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)&max,
        (unsigned __int16 *)&v255);
    }
    else
    {
      *v112 = v105 + v107;
      *((_QWORD *)&max + 1) = v112 + 1;
    }
    ++v107;
    ++v108;
  }
  while ( v107 < 0x12 );
  v113 = *(_OWORD **)&min.position.z;
  v255._vptr$IndexBox = 0;
  v255.corner[0].x = -0.50000006;
  *(_OWORD *)&v255.corner[0].y = 0;
  v255.corner[1].z = -1.0;
  v114 = *(_QWORD *)&min.position.z - *(_QWORD *)&min.position.x;
  if ( *(_QWORD *)&min.uv.y <= *(_QWORD *)&min.position.z )
  {
    std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
      (std::vector<RBX::Graphics::AdornVertex> *)&min,
      (RBX::Graphics::AdornVertex *)&v255);
  }
  else
  {
    v115 = *(_OWORD *)&v255._vptr$IndexBox;
    *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
    *v113 = v115;
    *(_QWORD *)&min.position.z = v113 + 2;
  }
  v116 = v114 >> 5;
  for ( m = 0; (unsigned int)m < 0x12; ++m )
  {
    sincosf((float)((float)m * 6.2831855) / 18.0, &v267, &v266);
    *(float *)&v255._vptr$IndexBox = v266 * 0.86602539;
    *((float *)&v255._vptr$IndexBox + 1) = v267 * 0.86602539;
    v255.corner[0].x = -0.50000006;
    *(_OWORD *)&v255.corner[0].y = 0;
    v255.corner[1].z = -1.0;
    v118 = *(_OWORD **)&min.position.z;
    if ( *(_QWORD *)&min.position.z >= *(_QWORD *)&min.uv.y )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)&min,
        (RBX::Graphics::AdornVertex *)&v255);
    }
    else
    {
      v119 = *(_OWORD *)&v255._vptr$IndexBox;
      *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
      *v118 = v119;
      *(_QWORD *)&min.position.z = v118 + 2;
    }
  }
  v120 = v116 + 1;
  v121 = v116 + 2;
  v122 = 0;
  v123 = 1;
  do
  {
    LOWORD(v255._vptr$IndexBox) = v116;
    v124 = *((_QWORD *)&max + 1);
    v125 = v253;
    if ( *((_QWORD *)&max + 1) >= v253 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)&max,
        (unsigned __int16 *)&v255);
      v126 = (_WORD *)*((_QWORD *)&max + 1);
      v125 = v253;
    }
    else
    {
      **((_WORD **)&max + 1) = v116;
      v126 = (_WORD *)(v124 + 2);
      *((_QWORD *)&max + 1) = v126;
    }
    LOWORD(v255._vptr$IndexBox) = v122 + v121 - 18 * (v123 / 0x12);
    if ( (unsigned __int64)v126 >= v125 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)&max,
        (unsigned __int16 *)&v255);
      v127 = (_WORD *)*((_QWORD *)&max + 1);
      v125 = v253;
    }
    else
    {
      *v126 = v122 + v121 - 18 * (v123 / 0x12);
      v127 = v126 + 1;
      *((_QWORD *)&max + 1) = v127;
    }
    LOWORD(v255._vptr$IndexBox) = v120 + v122;
    if ( (unsigned __int64)v127 >= v125 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)&max,
        (unsigned __int16 *)&v255);
    }
    else
    {
      *v127 = v120 + v122;
      *((_QWORD *)&max + 1) = v127 + 1;
    }
    ++v122;
    ++v123;
  }
  while ( v122 < 0x12 );
  v128 = RBX::Graphics::createBatch(
           v260[0],
           &layout,
           (const std::vector<RBX::Graphics::AdornVertex> *)&min,
           (const std::vector<unsigned short> *)&max);
  v129 = v264;
  if ( (_QWORD)max )
  {
    *((_QWORD *)&max + 1) = max;
    operator delete((void *)max);
  }
  if ( *(_QWORD *)&min.position.x )
  {
    *(_QWORD *)&min.position.z = *(_QWORD *)&min.position.x;
    operator delete(*(void **)&min.position.x);
  }
  v130 = (_QWORD *)*((_QWORD *)this + 47);
  *((_QWORD *)this + 47) = v128;
  if ( v130 )
  {
    v131 = (volatile signed __int32 *)v130[1];
    if ( v131 )
    {
      if ( !_InterlockedSub(v131 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 16LL))(v131);
        if ( !_InterlockedSub(v131 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 24LL))(v131);
      }
    }
    operator delete(v130);
  }
  v132 = RBX::Graphics::createCone(*((RBX::Graphics::Device **)v129 + 1), &layout, 0);
  v133 = (_QWORD *)*((_QWORD *)this + 48);
  *((_QWORD *)this + 48) = v132;
  if ( v133 )
  {
    v134 = (volatile signed __int32 *)v133[1];
    if ( v134 )
    {
      if ( !_InterlockedSub(v134 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v134 + 16LL))(v134);
        if ( !_InterlockedSub(v134 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v134 + 24LL))(v134);
      }
    }
    operator delete(v133);
  }
  v135 = RBX::Graphics::createCone(*((RBX::Graphics::Device **)v129 + 1), &layout, 1);
  v136 = (char)this;
  v137 = (_QWORD *)*((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v135;
  if ( v137 )
  {
    v138 = (volatile signed __int32 *)v137[1];
    if ( v138 )
    {
      if ( !_InterlockedSub(v138 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v138 + 16LL))(v138);
        if ( !_InterlockedSub(v138 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v138 + 24LL))(v138);
      }
    }
    operator delete(v137);
  }
  v139 = RBX::Graphics::createCylinderX(*((RBX::Graphics::Device **)v129 + 1), &layout, 1, v136);
  v140 = (_QWORD *)*((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v139;
  if ( v140 )
  {
    v141 = (volatile signed __int32 *)v140[1];
    if ( v141 )
    {
      if ( !_InterlockedSub(v141 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v141 + 16LL))(v141);
        if ( !_InterlockedSub(v141 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v141 + 24LL))(v141);
      }
    }
    operator delete(v140);
  }
  LOWORD(v139) = 7;
  v279.m128_i32[0] = (int)v139;
  v265 = 0;
  v142 = 0;
  do
  {
    v143 = (RBX::Graphics::Device *)*((_QWORD *)v129 + 1);
    *(_OWORD *)&min.position.x = v142;
    *(_QWORD *)&min.uv.y = 0;
    max = v142;
    v253 = 0;
    LODWORD(v255._vptr$IndexBox) = -1082130432;
    *(_OWORD *)((char *)&v255._vptr$IndexBox + 4) = v142;
    *(_QWORD *)&v255.corner[1].x = 3212836864LL;
    v255.corner[1].z = 0.0;
    std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
      (std::vector<RBX::Graphics::AdornVertex> *)&min,
      (RBX::Graphics::AdornVertex *)&v255);
    v144 = *(_OWORD **)&min.position.z;
    LODWORD(v255._vptr$IndexBox) = 1065353216;
    *(_OWORD *)((char *)&v255._vptr$IndexBox + 4) = 0;
    *(_QWORD *)&v255.corner[1].x = 1065353216;
    v255.corner[1].z = 0.0;
    v285 = v143;
    if ( *(_QWORD *)&min.position.z >= *(_QWORD *)&min.uv.y )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)&min,
        (RBX::Graphics::AdornVertex *)&v255);
      v146 = *(_OWORD **)&min.position.z;
    }
    else
    {
      v145 = *(_OWORD *)&v255._vptr$IndexBox;
      *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
      *v144 = v145;
      v146 = v144 + 2;
      *(_QWORD *)&min.position.z = v146;
    }
    v284 = v265 + 1;
    v147 = 4 * (v265 + 1);
    *(float *)v256.m128i_i32 = (float)v147;
    v281 = ((__int64)v146 - *(_QWORD *)&min.position.x) >> 5;
    v262 = v147 | 3;
    v148 = 0;
    v149 = 0;
    v150 = 0x3F800000u;
    do
    {
      v280 = v148;
      v151 = _mm_shuffle_ps(v148, v148, 229);
      v152 = v151;
      v152.m128_f32[0] = v151.m128_f32[0] + 0.0;
      v153 = *(float *)&v150 + 0.0;
      v154 = -1;
      LODWORD(device[0]) = v150;
      *(__m128 *)v260 = v151;
      *(__m128 *)v263 = v152;
      v274.m128_f32[0] = *(float *)&v150 + 0.0;
      do
      {
        while ( 1 )
        {
          ++v154;
          v155 = 0;
          v155.m128_f32[0] = (float)((float)((float)((float)v154 / *(float *)v256.m128i_i32)
                                           + (float)((float)v154 / *(float *)v256.m128i_i32))
                                   + -1.0)
                           + 0.0;
          _mm_storel_ps((double *)&v255, _mm_unpacklo_ps(v155, v152));
          v255.corner[0].x = v153;
          *(_QWORD *)&v255.corner[0].y = 0;
          v255.corner[1].x = 0.0;
          LODWORD(v255.corner[1].y) = v151.m128_i32[0];
          LODWORD(v255.corner[1].z) = v150;
          v156 = *(_OWORD **)&min.position.z;
          if ( *(_QWORD *)&min.position.z >= *(_QWORD *)&min.uv.y )
            break;
          v157 = *(_OWORD *)&v255._vptr$IndexBox;
          *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
          *v156 = v157;
          *(_QWORD *)&min.position.z = v156 + 2;
          if ( v154 >= v147 )
            goto LABEL_205;
        }
        std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
          (std::vector<RBX::Graphics::AdornVertex> *)&min,
          (RBX::Graphics::AdornVertex *)&v255);
        v153 = v274.m128_f32[0];
        v152 = *(__m128 *)v263;
        v151.m128_u64[0] = (unsigned __int64)v260[0];
        v150 = LODWORD(device[0]);
      }
      while ( v154 < v147 );
LABEL_205:
      _mm_storel_ps((double *)&v255, _mm_unpacklo_ps((__m128)xmmword_3E4E60, v152));
      v255.corner[0].x = v153;
      *(_OWORD *)&v255.corner[0].y = xmmword_3E4A60;
      v255.corner[1].z = 0.0;
      v158 = *(_OWORD **)&min.position.z;
      v159 = *(_QWORD *)&min.uv.y;
      if ( *(_QWORD *)&min.position.z >= *(_QWORD *)&min.uv.y )
      {
        std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
          (std::vector<RBX::Graphics::AdornVertex> *)&min,
          (RBX::Graphics::AdornVertex *)&v255);
        v161 = *(_OWORD **)&min.position.z;
        v159 = *(_QWORD *)&min.uv.y;
        v150 = LODWORD(device[0]);
        v151.m128_u64[0] = (unsigned __int64)v260[0];
        v152 = *(__m128 *)v263;
        v153 = v274.m128_f32[0];
      }
      else
      {
        v160 = *(_OWORD *)&v255._vptr$IndexBox;
        *(_OWORD *)(*(_QWORD *)&min.position.z + 16LL) = *(_OWORD *)&v255.corner[0].z;
        *v158 = v160;
        v161 = v158 + 2;
        *(_QWORD *)&min.position.z = v161;
      }
      _mm_storel_ps((double *)&v255, _mm_unpacklo_ps((__m128)xmmword_3E8900, v152));
      v255.corner[0].x = v153;
      *(_OWORD *)&v255.corner[0].y = xmmword_3E4990;
      v255.corner[1].z = 0.0;
      if ( (unsigned __int64)v161 >= v159 )
      {
        std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
          (std::vector<RBX::Graphics::AdornVertex> *)&min,
          (RBX::Graphics::AdornVertex *)&v255);
        v151.m128_u64[0] = (unsigned __int64)v260[0];
        v150 = LODWORD(device[0]);
      }
      else
      {
        v162 = *(_OWORD *)&v255._vptr$IndexBox;
        v161[1] = *(_OWORD *)&v255.corner[0].z;
        *v161 = v162;
        *(_QWORD *)&min.position.z = v161 + 2;
      }
      v163 = v280;
      v163.m128_f32[0] = v280.m128_f32[0] + 30.0;
      HIDWORD(v164) = v151.m128_i32[1];
      v165 = (__m128)v150;
      v165.m128_f32[0] = (float)(*(float *)&v150 * 0.5) + (float)(v151.m128_f32[0] * 0.86602539);
      v148 = _mm_unpacklo_ps(v163, v165);
      *(float *)&v150 = (float)(*(float *)&v150 * 0.86602539) - (float)(v151.m128_f32[0] * 0.5);
      ++v149;
    }
    while ( v149 < 0xC );
    v256.m128i_i64[0] = v147;
    LODWORD(v260[0]) = v281;
    v166 = 1;
    v167 = 0;
    v282 = v281 + v147;
    do
    {
      v263[0] = (RBX::Graphics::Device *)v166;
      v274.m128_u64[0] = (unsigned __int64)v167;
      device[0] = (RBX::Graphics::Device *)((char *)v167 + 1);
      v280.m128_i8[0] = 12 * ((unsigned __int8)((_BYTE)v167 + 1) / 0xCu);
      if ( v147 > 0 )
      {
        v168 = v281 + v279.m128_i32[0] * (LODWORD(v263[0]) - 12 * (v166 / 0xC));
        v169 = (__int16)v260[0];
        v170 = 0;
        do
        {
          LOWORD(v255._vptr$IndexBox) = v169;
          v171 = *((_QWORD *)&max + 1);
          v172 = v253;
          if ( *((_QWORD *)&max + 1) >= v253 )
          {
            std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
              (std::vector<unsigned short> *)&max,
              (unsigned __int16 *)&v255);
            v173 = (_WORD *)*((_QWORD *)&max + 1);
            v172 = v253;
          }
          else
          {
            **((_WORD **)&max + 1) = v169;
            v173 = (_WORD *)(v171 + 2);
            *((_QWORD *)&max + 1) = v173;
          }
          LOWORD(v255._vptr$IndexBox) = v169 + 1;
          if ( (unsigned __int64)v173 >= v172 )
          {
            std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
              (std::vector<unsigned short> *)&max,
              (unsigned __int16 *)&v255);
            v174 = (_WORD *)*((_QWORD *)&max + 1);
            v172 = v253;
          }
          else
          {
            *v173 = v169 + 1;
            v174 = v173 + 1;
            *((_QWORD *)&max + 1) = v174;
          }
          v175 = v168 + 1;
          LOWORD(v255._vptr$IndexBox) = v168 + 1;
          if ( (unsigned __int64)v174 >= v172 )
          {
            std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
              (std::vector<unsigned short> *)&max,
              (unsigned __int16 *)&v255);
            v176 = (_WORD *)*((_QWORD *)&max + 1);
            v172 = v253;
          }
          else
          {
            *v174 = v175;
            v176 = v174 + 1;
            *((_QWORD *)&max + 1) = v176;
          }
          LOWORD(v255._vptr$IndexBox) = v169;
          if ( (unsigned __int64)v176 >= v172 )
          {
            std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
              (std::vector<unsigned short> *)&max,
              (unsigned __int16 *)&v255);
            v177 = (_WORD *)*((_QWORD *)&max + 1);
            v172 = v253;
          }
          else
          {
            *v176 = v169;
            v177 = v176 + 1;
            *((_QWORD *)&max + 1) = v177;
          }
          LOWORD(v255._vptr$IndexBox) = v168 + 1;
          if ( (unsigned __int64)v177 >= v172 )
          {
            std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
              (std::vector<unsigned short> *)&max,
              (unsigned __int16 *)&v255);
            v178 = (_WORD *)*((_QWORD *)&max + 1);
            v172 = v253;
          }
          else
          {
            *v177 = v175;
            v178 = v177 + 1;
            *((_QWORD *)&max + 1) = v178;
          }
          LOWORD(v255._vptr$IndexBox) = v168;
          if ( (unsigned __int64)v178 >= v172 )
          {
            std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
              (std::vector<unsigned short> *)&max,
              (unsigned __int16 *)&v255);
          }
          else
          {
            *v178 = v168;
            *((_QWORD *)&max + 1) = v178 + 1;
          }
          ++v170;
          LOWORD(v168) = v168 + 1;
          ++v169;
        }
        while ( v170 < v256.m128i_i64[0] );
      }
      LOWORD(v255._vptr$IndexBox) = 0;
      v179 = *((_QWORD *)&max + 1);
      v180 = v253;
      if ( *((_QWORD *)&max + 1) >= v253 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v182 = v262;
        v183 = v282;
        v181 = (_WORD *)*((_QWORD *)&max + 1);
        v180 = v253;
      }
      else
      {
        **((_WORD **)&max + 1) = 0;
        v181 = (_WORD *)(v179 + 2);
        *((_QWORD *)&max + 1) = v181;
        v182 = v262;
        v183 = v282;
      }
      v184 = v182 * v274.m128_i16[0];
      LOWORD(v255._vptr$IndexBox) = v183 + v182 * v274.m128_i16[0] + 1;
      if ( (unsigned __int64)v181 >= v180 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v185 = v184;
        v186 = (_WORD *)*((_QWORD *)&max + 1);
        v180 = v253;
      }
      else
      {
        v185 = v182 * v274.m128_i16[0];
        *v181 = v183 + v182 * v274.m128_i16[0] + 1;
        v186 = v181 + 1;
        *((_QWORD *)&max + 1) = v186;
      }
      v187 = v182 * (unsigned __int8)(LOBYTE(device[0]) - v280.m128_i8[0]);
      LOWORD(v255._vptr$IndexBox) = v183 + v187 + 1;
      if ( (unsigned __int64)v186 >= v180 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v188 = (_WORD *)*((_QWORD *)&max + 1);
        v180 = v253;
      }
      else
      {
        *v186 = v183 + v187 + 1;
        v188 = v186 + 1;
        *((_QWORD *)&max + 1) = v188;
      }
      LOWORD(v255._vptr$IndexBox) = 1;
      if ( (unsigned __int64)v188 >= v180 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v189 = (_WORD *)*((_QWORD *)&max + 1);
        v180 = v253;
      }
      else
      {
        *v188 = 1;
        v189 = v188 + 1;
        *((_QWORD *)&max + 1) = v189;
      }
      v190 = v183 + v187 + 2;
      LOWORD(v255._vptr$IndexBox) = v190;
      if ( (unsigned __int64)v189 >= v180 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
        v191 = (_WORD *)*((_QWORD *)&max + 1);
        v180 = v253;
      }
      else
      {
        *v189 = v190;
        v191 = v189 + 1;
        *((_QWORD *)&max + 1) = v191;
      }
      v192 = v183 + v185 + 2;
      LOWORD(v255._vptr$IndexBox) = v192;
      if ( (unsigned __int64)v191 >= v180 )
      {
        std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
          (std::vector<unsigned short> *)&max,
          (unsigned __int16 *)&v255);
      }
      else
      {
        *v191 = v192;
        *((_QWORD *)&max + 1) = v191 + 1;
      }
      v166 = (unsigned __int64)v263[0] + 1;
      LODWORD(v260[0]) += v279.m128_i32[0];
      v167 = device[0];
    }
    while ( device[0] < (RBX::Graphics::Device *)&byte_9[3] );
    v193 = RBX::Graphics::createBatch(
             v285,
             &layout,
             (const std::vector<RBX::Graphics::AdornVertex> *)&min,
             (const std::vector<unsigned short> *)&max);
    if ( (_QWORD)max )
    {
      *((_QWORD *)&max + 1) = max;
      operator delete((void *)max);
    }
    if ( *(_QWORD *)&min.position.x )
    {
      *(_QWORD *)&min.position.z = *(_QWORD *)&min.position.x;
      operator delete(*(void **)&min.position.x);
    }
    v194 = (_QWORD *)*((_QWORD *)this + v265 + 52);
    *((_QWORD *)this + v265 + 52) = v193;
    if ( v194 )
    {
      v195 = (volatile signed __int32 *)v194[1];
      if ( v195 )
      {
        if ( !_InterlockedSub(v195 + 2, 1u) )
        {
          *(float *)&v164 = v151.m128_f32[0] * 0.86602539;
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v195 + 16LL))(
            v195,
            v164,
            *(double *)v148.m128_u64);
          if ( !_InterlockedSub(v195 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v195 + 24LL))(v195);
        }
      }
      operator delete(v194);
    }
    v279.m128_i32[0] += 4;
    v265 = v284;
    v129 = v264;
    v142 = 0;
  }
  while ( v284 < 0x10 );
  v196 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v264 + 206);
  v256 = (__m128i)(unsigned __int64)"AdornFS";
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)"AdornLightingVS",
                                       (__m128i)(unsigned __int64)"AdornFS");
  Program = RBX::Graphics::ShaderManager::getOrCreateProgram(
              v196,
              (const RBX::Graphics::ShaderManager::StringRef *)&v255,
              2u);
  v198 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v199 = (volatile signed __int32 *)*((_QWORD *)this + 179);
  *((_OWORD *)this + 89) = v198;
  if ( v199 )
  {
    if ( !_InterlockedSub(v199 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v199 + 16LL))(
        v199,
        v196,
        Program.pn.pi_);
      if ( !_InterlockedSub(v199 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v199 + 24LL))(v199);
    }
  }
  v200 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v200 + 16LL))(
        v200,
        v196,
        Program.pn.pi_);
      if ( !_InterlockedSub(v200 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v200 + 24LL))(v200);
    }
  }
  v201 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(_OWORD *)device = (unsigned __int64)"AdornVS";
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"AdornVS", v256);
  v202 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v201,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v203 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v204 = (volatile signed __int32 *)*((_QWORD *)this + 181);
  *((_OWORD *)this + 90) = v203;
  if ( v204 )
  {
    if ( !_InterlockedSub(v204 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v204 + 16LL))(
        v204,
        v201,
        v202.pn.pi_);
      if ( !_InterlockedSub(v204 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v204 + 24LL))(v204);
    }
  }
  v205 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v205 + 16LL))(
        v205,
        v201,
        v202.pn.pi_);
      if ( !_InterlockedSub(v205 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v205 + 24LL))(v205);
    }
  }
  v206 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"AdornSelfLitVS", v256);
  v207 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v206,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v208 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v209 = (volatile signed __int32 *)*((_QWORD *)this + 183);
  *((_OWORD *)this + 91) = v208;
  if ( v209 )
  {
    if ( !_InterlockedSub(v209 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v209 + 16LL))(
        v209,
        v206,
        v207.pn.pi_);
      if ( !_InterlockedSub(v209 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v209 + 24LL))(v209);
    }
  }
  v210 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v210 + 16LL))(
        v210,
        v206,
        v207.pn.pi_);
      if ( !_InterlockedSub(v210 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v210 + 24LL))(v210);
    }
  }
  v211 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"AdornSelfLitHighlightVS", v256);
  v212 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v211,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v213 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v214 = (volatile signed __int32 *)*((_QWORD *)this + 185);
  *((_OWORD *)this + 92) = v213;
  if ( v214 )
  {
    if ( !_InterlockedSub(v214 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v214 + 16LL))(
        v214,
        v211,
        v212.pn.pi_);
      if ( !_InterlockedSub(v214 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v214 + 24LL))(v214);
    }
  }
  v215 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v215 + 16LL))(
        v215,
        v211,
        v212.pn.pi_);
      if ( !_InterlockedSub(v215 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v215 + 24LL))(v215);
    }
  }
  v216 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)"AdornAALineVS",
                                       (__m128i)(unsigned __int64)"AdornAALineFS");
  v217 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v216,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v218 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v219 = (volatile signed __int32 *)*((_QWORD *)this + 187);
  *((_OWORD *)this + 93) = v218;
  if ( v219 )
  {
    if ( !_InterlockedSub(v219 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v219 + 16LL))(
        v219,
        v216,
        v217.pn.pi_);
      if ( !_InterlockedSub(v219 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v219 + 24LL))(v219);
    }
  }
  v220 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v220 + 16LL))(
        v220,
        v216,
        v217.pn.pi_);
      if ( !_InterlockedSub(v220 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v220 + 24LL))(v220);
    }
  }
  v221 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)"AdornOutlineVS",
                                       (__m128i)(unsigned __int64)"AdornOutlineFS");
  v222 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v221,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v223 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v224 = (volatile signed __int32 *)*((_QWORD *)this + 189);
  *((_OWORD *)this + 94) = v223;
  if ( v224 )
  {
    if ( !_InterlockedSub(v224 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v224 + 16LL))(
        v224,
        v221,
        v222.pn.pi_);
      if ( !_InterlockedSub(v224 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v224 + 24LL))(v224);
    }
  }
  v225 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v225 + 16LL))(
        v225,
        v221,
        v222.pn.pi_);
      if ( !_InterlockedSub(v225 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v225 + 24LL))(v225);
    }
  }
  v226 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64(
                                       _mm_load_si128((const __m128i *)device),
                                       (__m128i)(unsigned __int64)"AdornOnTopFS");
  v227 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v226,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v228 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v229 = (volatile signed __int32 *)*((_QWORD *)this + 191);
  *((_OWORD *)this + 95) = v228;
  if ( v229 )
  {
    if ( !_InterlockedSub(v229 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v229 + 16LL))(
        v229,
        v226,
        v227.pn.pi_);
      if ( !_InterlockedSub(v229 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v229 + 24LL))(v229);
    }
  }
  v230 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v230 + 16LL))(
        v230,
        v226,
        v227.pn.pi_);
      if ( !_InterlockedSub(v230 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v230 + 24LL))(v230);
    }
  }
  v231 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  v256 = (__m128i)(unsigned __int64)"AdornObjectFS";
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)"AdornObjectVS",
                                       (__m128i)(unsigned __int64)"AdornObjectFS");
  v232 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v231,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v233 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v234 = (volatile signed __int32 *)*((_QWORD *)this + 193);
  *((_OWORD *)this + 96) = v233;
  if ( v234 )
  {
    if ( !_InterlockedSub(v234 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v234 + 16LL))(
        v234,
        v231,
        v232.pn.pi_);
      if ( !_InterlockedSub(v234 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v234 + 24LL))(v234);
    }
  }
  v235 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v235 + 16LL))(
        v235,
        v231,
        v232.pn.pi_);
      if ( !_InterlockedSub(v235 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v235 + 24LL))(v235);
    }
  }
  v236 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"AdornObjectRopeVS", v256);
  v237 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v236,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v238 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v239 = (volatile signed __int32 *)*((_QWORD *)this + 197);
  *((_OWORD *)this + 98) = v238;
  if ( v239 )
  {
    if ( !_InterlockedSub(v239 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v239 + 16LL))(
        v239,
        v236,
        v237.pn.pi_);
      if ( !_InterlockedSub(v239 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v239 + 24LL))(v239);
    }
  }
  v240 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v240 + 16LL))(
        v240,
        v236,
        v237.pn.pi_);
      if ( !_InterlockedSub(v240 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v240 + 24LL))(v240);
    }
  }
  v241 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"AdornObjectSpringVS", v256);
  v242 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v241,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v243 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v244 = (volatile signed __int32 *)*((_QWORD *)this + 195);
  *((_OWORD *)this + 97) = v243;
  if ( v244 )
  {
    if ( !_InterlockedSub(v244 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v244 + 16LL))(
        v244,
        v241,
        v242.pn.pi_);
      if ( !_InterlockedSub(v244 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v244 + 24LL))(v244);
    }
  }
  v245 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v245 + 16LL))(
        v245,
        v241,
        v242.pn.pi_);
      if ( !_InterlockedSub(v245 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v245 + 24LL))(v245);
    }
  }
  v246 = (RBX::Graphics::ShaderManager *)*((_QWORD *)v129 + 206);
  *(__m128i *)&v255._vptr$IndexBox = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)"AdornObjectParabolaVS",
                                       (__m128i)(unsigned __int64)"AdornUnlitFS");
  v247 = RBX::Graphics::ShaderManager::getOrCreateProgram(
           v246,
           (const RBX::Graphics::ShaderManager::StringRef *)&v255,
           2u);
  v248 = *(_OWORD *)&min.position.x;
  *(_OWORD *)&min.position.x = 0;
  v249 = (volatile signed __int32 *)*((_QWORD *)this + 199);
  *((_OWORD *)this + 99) = v248;
  if ( v249 )
  {
    if ( !_InterlockedSub(v249 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v249 + 16LL))(
        v249,
        v246,
        v247.pn.pi_);
      if ( !_InterlockedSub(v249 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v249 + 24LL))(v249);
    }
  }
  v250 = *(volatile signed __int32 **)&min.position.z;
  if ( *(_QWORD *)&min.position.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&min.position.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v250 + 16LL))(
        v250,
        v246,
        v247.pn.pi_);
      if ( !_InterlockedSub(v250 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v250 + 24LL))(v250);
    }
  }
  pi = layout.pn.pi_;
  if ( layout.pn.pi_ && !_InterlockedSub(&layout.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      v246,
      v247.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1f9c590 | Name: _ZN3RBX8GraphicsL10createQuadEPNS0_6DeviceERKN5boost10shared_ptrINS0_12VertexLayoutEEEb
RBX::Graphics::GeometryBatch_0 *__fastcall RBX::Graphics::createQuad(
        RBX::Graphics::Device *device,
        const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *layout,
        bool invertY)
{
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  char *v7; // rax
  char *v8; // rax
  _WORD *v9; // rcx
  _WORD *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rax
  RBX::Graphics::GeometryBatch_0 *Batch; // rbx
  G3D::Vector3 v17; // [rsp+8h] [rbp-80h] BYREF
  G3D::Vector2 v18; // [rsp+18h] [rbp-70h] BYREF
  G3D::Vector3 __args; // [rsp+20h] [rbp-68h] BYREF
  void *v20[2]; // [rsp+30h] [rbp-58h] BYREF
  char *v21; // [rsp+40h] [rbp-48h]
  void *ptr[2]; // [rsp+50h] [rbp-38h] BYREF
  _WORD *v23; // [rsp+60h] [rbp-28h]

  *(_OWORD *)v20 = 0;
  v21 = 0;
  *(_OWORD *)ptr = 0;
  v23 = 0;
  *(_QWORD *)&__args.x = 0;
  __args.z = 1.0;
  if ( !invertY )
  {
    *(_QWORD *)&v17.x = 0x3F800000BF800000LL;
    v17.z = 0.0;
    v18 = (G3D::Vector2)1065353216LL;
    std::vector<RBX::Graphics::AdornVertex>::__emplace_back_slow_path<G3D::Vector3,G3D::Vector2,G3D::Vector3&>(
      (std::vector<RBX::Graphics::AdornVertex> *)v20,
      &v17,
      &v18,
      &__args);
    v5 = (char *)v20[1];
    *(_QWORD *)&v17.x = 0xBF8000003F800000LL;
    v17.z = 0.0;
    v18 = (G3D::Vector2)0x3F80000000000000LL;
    if ( v20[1] >= v21 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__emplace_back_slow_path<G3D::Vector3,G3D::Vector2,G3D::Vector3&>(
        (std::vector<RBX::Graphics::AdornVertex> *)v20,
        &v17,
        &v18,
        &__args);
      v6 = (char *)v20[1];
    }
    else
    {
      *((_DWORD *)v20[1] + 2) = LODWORD(v17.z);
      *(_QWORD *)v5 = *(_QWORD *)&v17.x;
      *(G3D::Vector2 *)(v5 + 12) = v18;
      *(G3D::Vector3 *)(v5 + 20) = __args;
      v6 = (char *)v20[1] + 32;
      v20[1] = (char *)v20[1] + 32;
    }
    *(_QWORD *)&v17.x = 0xBF800000BF800000LL;
    v17.z = 0.0;
    v18 = (G3D::Vector2)0x3F8000003F800000LL;
    if ( v6 >= v21 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__emplace_back_slow_path<G3D::Vector3,G3D::Vector2,G3D::Vector3&>(
        (std::vector<RBX::Graphics::AdornVertex> *)v20,
        &v17,
        &v18,
        &__args);
      v7 = (char *)v20[1];
    }
    else
    {
      *(G3D::Vector3 *)v6 = v17;
      *(G3D::Vector2 *)(v6 + 12) = v18;
      *(G3D::Vector3 *)(v6 + 20) = __args;
      v7 = (char *)v20[1] + 32;
      v20[1] = (char *)v20[1] + 32;
    }
    *(_QWORD *)&v17.x = 0x3F8000003F800000LL;
    v17.z = 0.0;
    v18 = 0;
    if ( v7 >= v21 )
      goto LABEL_18;
LABEL_17:
    *(G3D::Vector3 *)v7 = v17;
    *(G3D::Vector2 *)(v7 + 12) = v18;
    *(G3D::Vector3 *)(v7 + 20) = __args;
    v20[1] = (char *)v20[1] + 32;
    goto LABEL_19;
  }
  *(_QWORD *)&v17.x = 0x3F800000BF800000LL;
  v17.z = 0.0;
  v18 = (G3D::Vector2)0x3F8000003F800000LL;
  std::vector<RBX::Graphics::AdornVertex>::__emplace_back_slow_path<G3D::Vector3,G3D::Vector2,G3D::Vector3&>(
    (std::vector<RBX::Graphics::AdornVertex> *)v20,
    &v17,
    &v18,
    &__args);
  v3 = (char *)v20[1];
  *(_QWORD *)&v17.x = 0xBF8000003F800000LL;
  v17.z = 0.0;
  v18 = 0;
  if ( v20[1] >= v21 )
  {
    std::vector<RBX::Graphics::AdornVertex>::__emplace_back_slow_path<G3D::Vector3,G3D::Vector2,G3D::Vector3&>(
      (std::vector<RBX::Graphics::AdornVertex> *)v20,
      &v17,
      &v18,
      &__args);
    v4 = (char *)v20[1];
  }
  else
  {
    *((_DWORD *)v20[1] + 2) = LODWORD(v17.z);
    *(_QWORD *)v3 = *(_QWORD *)&v17.x;
    *(G3D::Vector2 *)(v3 + 12) = v18;
    *(G3D::Vector3 *)(v3 + 20) = __args;
    v4 = (char *)v20[1] + 32;
    v20[1] = (char *)v20[1] + 32;
  }
  *(_QWORD *)&v17.x = 0xBF800000BF800000LL;
  v17.z = 0.0;
  v18 = (G3D::Vector2)1065353216LL;
  if ( v4 >= v21 )
  {
    std::vector<RBX::Graphics::AdornVertex>::__emplace_back_slow_path<G3D::Vector3,G3D::Vector2,G3D::Vector3&>(
      (std::vector<RBX::Graphics::AdornVertex> *)v20,
      &v17,
      &v18,
      &__args);
    v7 = (char *)v20[1];
  }
  else
  {
    *(G3D::Vector3 *)v4 = v17;
    *(G3D::Vector2 *)(v4 + 12) = v18;
    *(G3D::Vector3 *)(v4 + 20) = __args;
    v7 = (char *)v20[1] + 32;
    v20[1] = (char *)v20[1] + 32;
  }
  *(_QWORD *)&v17.x = 0x3F8000003F800000LL;
  v17.z = 0.0;
  v18 = (G3D::Vector2)0x3F80000000000000LL;
  if ( v7 < v21 )
    goto LABEL_17;
LABEL_18:
  std::vector<RBX::Graphics::AdornVertex>::__emplace_back_slow_path<G3D::Vector3,G3D::Vector2,G3D::Vector3&>(
    (std::vector<RBX::Graphics::AdornVertex> *)v20,
    &v17,
    &v18,
    &__args);
LABEL_19:
  LOWORD(v17.x) = 0;
  v8 = (char *)ptr[1];
  v9 = v23;
  if ( ptr[1] >= v23 )
  {
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (std::vector<unsigned short> *)ptr,
      (unsigned __int16 *)&v17);
    v10 = ptr[1];
    v9 = v23;
  }
  else
  {
    *(_WORD *)ptr[1] = 0;
    v10 = v8 + 2;
    ptr[1] = v10;
  }
  LOWORD(v17.x) = 1;
  if ( v10 >= v9 )
  {
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (std::vector<unsigned short> *)ptr,
      (unsigned __int16 *)&v17);
    v11 = ptr[1];
    v9 = v23;
  }
  else
  {
    *v10 = 1;
    v11 = v10 + 1;
    ptr[1] = v11;
  }
  LOWORD(v17.x) = 2;
  if ( v11 >= v9 )
  {
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (std::vector<unsigned short> *)ptr,
      (unsigned __int16 *)&v17);
    v12 = ptr[1];
    v9 = v23;
  }
  else
  {
    *v11 = 2;
    v12 = v11 + 1;
    ptr[1] = v12;
  }
  LOWORD(v17.x) = 0;
  if ( v12 >= v9 )
  {
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (std::vector<unsigned short> *)ptr,
      (unsigned __int16 *)&v17);
    v13 = ptr[1];
    v9 = v23;
  }
  else
  {
    *v12 = 0;
    v13 = v12 + 1;
    ptr[1] = v13;
  }
  LOWORD(v17.x) = 3;
  if ( v13 >= v9 )
  {
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (std::vector<unsigned short> *)ptr,
      (unsigned __int16 *)&v17);
    v14 = ptr[1];
    v9 = v23;
  }
  else
  {
    *v13 = 3;
    v14 = v13 + 1;
    ptr[1] = v14;
  }
  LOWORD(v17.x) = 1;
  if ( v14 >= v9 )
  {
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (std::vector<unsigned short> *)ptr,
      (unsigned __int16 *)&v17);
  }
  else
  {
    *v14 = 1;
    ptr[1] = v14 + 1;
  }
  Batch = RBX::Graphics::createBatch(
            device,
            layout,
            (const std::vector<RBX::Graphics::AdornVertex> *)v20,
            (const std::vector<unsigned short> *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v20[0] )
  {
    v20[1] = v20[0];
    operator delete(v20[0]);
  }
  return Batch;
}


// Address: 0x1f9caf0 | Name: _ZN3RBX8GraphicsL15createCylinderXEPNS0_6DeviceERKN5boost10shared_ptrINS0_12VertexLayoutEEEib
RBX::Graphics::GeometryBatch_0 *__fastcall RBX::Graphics::createCylinderX(
        RBX::Graphics::Device *device,
        boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *layout,
        int sides,
        bool zeroNormalBottom)
{
  char v4; // r12
  __m128 v5; // xmm1
  _OWORD *v6; // rcx
  __m128 v7; // xmm2
  __m128 v8; // xmm1
  __int128 v9; // xmm0
  _OWORD *v10; // rcx
  void *v11; // r13
  __int64 v12; // r13
  __m128 v13; // xmm1
  unsigned int i; // ebx
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  unsigned __int64 v18; // rax
  __int128 v19; // xmm0
  _OWORD *v20; // rcx
  float v21; // xmm4_4
  __m128 v22; // xmm0
  __m128 v23; // xmm3
  float v24; // xmm5_4
  __int128 v25; // xmm0
  _OWORD *v26; // rcx
  float v27; // xmm4_4
  __m128 v28; // xmm0
  float v29; // xmm6_4
  __int128 v30; // xmm0
  _OWORD *v31; // rcx
  __int128 v32; // xmm0
  __m128 v33; // xmm2
  __int16 v34; // r14
  char v35; // cl
  unsigned __int64 v36; // rsi
  char v37; // bl
  __int16 v38; // bp
  char *v39; // rax
  _WORD *v40; // rcx
  _WORD *v41; // rax
  _WORD *v42; // rax
  __int16 v43; // bx
  __int64 v44; // r12
  __int16 v45; // r13
  _WORD *v46; // rax
  _WORD *v47; // rax
  _WORD *v48; // rax
  __int16 v49; // bx
  _WORD *v50; // rax
  _WORD *v51; // rax
  _WORD *v52; // rax
  _WORD *v53; // rax
  _WORD *v54; // rax
  __int16 v55; // bx
  _WORD *v56; // rax
  RBX::Graphics::GeometryBatch_0 *Batch; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-F8h] BYREF
  _WORD *v60; // [rsp+10h] [rbp-E8h]
  RBX::Graphics::AdornVertex __x; // [rsp+20h] [rbp-D8h] BYREF
  void *v62[2]; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v63; // [rsp+50h] [rbp-A8h]
  float v64; // [rsp+58h] [rbp-A0h]
  float v65; // [rsp+5Ch] [rbp-9Ch]
  boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *v66; // [rsp+60h] [rbp-98h]
  float v67; // [rsp+68h] [rbp-90h]
  float v68; // [rsp+6Ch] [rbp-8Ch]
  __m128 v69; // [rsp+70h] [rbp-88h]
  __m128 v70; // [rsp+80h] [rbp-78h]
  __m128 v71; // [rsp+90h] [rbp-68h]
  RBX::Graphics::Device *v72; // [rsp+A8h] [rbp-50h]
  __m128 v73; // [rsp+B0h] [rbp-48h]

  v4 = sides;
  *(_OWORD *)v62 = 0;
  v63 = 0;
  *(_OWORD *)ptr = 0;
  v60 = 0;
  v5 = 0;
  if ( !sides )
    v5 = (__m128)0xBF800000;
  __x.position.x = -1.0;
  *(_OWORD *)&__x.position.y = 0;
  _mm_storel_ps((double *)&__x.normal.x, v5);
  __x.normal.z = 0.0;
  std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
    (std::vector<RBX::Graphics::AdornVertex> *)v62,
    &__x);
  v6 = v62[1];
  v7 = (__m128)0x3F800000u;
  v8 = 0;
  if ( !v4 )
    v8 = (__m128)0x3F800000u;
  __x.position.x = 1.0;
  *(_OWORD *)&__x.position.y = 0;
  _mm_storel_ps((double *)&__x.normal.x, v8);
  __x.normal.z = 0.0;
  if ( (unsigned __int64)v6 >= v63 )
  {
    std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
      (std::vector<RBX::Graphics::AdornVertex> *)v62,
      &__x);
    v10 = v62[1];
    v11 = v62[1];
    v7 = (__m128)0x3F800000u;
  }
  else
  {
    v9 = *(_OWORD *)&__x.position.x;
    v6[1] = *(_OWORD *)&__x.uv.y;
    *v6 = v9;
    v10 = v6 + 2;
    v62[1] = v10;
    v11 = v10;
  }
  v12 = (signed __int64)((__int64)v11 - (unsigned __int64)v62[0]) >> 5;
  v64 = 0.0;
  v65 = 0.0;
  if ( !v4 )
    v65 = -1.0;
  v72 = device;
  if ( !v4 )
    v64 = v7.m128_f32[0];
  v13 = 0;
  for ( i = 1; ; ++i )
  {
    v73 = v13;
    v17 = v13;
    v17.m128_f32[0] = -1.0;
    _mm_storel_ps((double *)&__x.position.x, v17);
    LODWORD(__x.position.z) = v7.m128_i32[0];
    __x.uv = 0;
    __x.normal.x = 0.0;
    v70 = _mm_shuffle_ps(v13, v13, 229);
    LODWORD(__x.normal.y) = v70.m128_i32[0];
    LODWORD(__x.normal.z) = v7.m128_i32[0];
    v18 = v63;
    v69 = v7;
    if ( (unsigned __int64)v10 >= v63 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)v62,
        &__x);
      v20 = v62[1];
      v18 = v63;
      v7.m128_i32[0] = v69.m128_i32[0];
    }
    else
    {
      v19 = *(_OWORD *)&__x.position.x;
      v10[1] = *(_OWORD *)&__x.uv.y;
      *v10 = v19;
      v20 = v10 + 2;
      v62[1] = v20;
    }
    v21 = v70.m128_f32[0];
    v22 = v70;
    v22.m128_f32[0] = v70.m128_f32[0] + 0.0;
    v23 = _mm_unpacklo_ps((__m128)xmmword_3E8900, v22);
    v24 = v7.m128_f32[0] + 0.0;
    _mm_storel_ps((double *)&__x.position.x, v23);
    __x.position.z = v7.m128_f32[0] + 0.0;
    __x.uv = 0;
    __x.normal.x = 0.0;
    __x.normal.y = v21;
    LODWORD(__x.normal.z) = v7.m128_i32[0];
    v71 = v23;
    *(float *)&v66 = v7.m128_f32[0] + 0.0;
    if ( (unsigned __int64)v20 >= v18 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)v62,
        &__x);
      v26 = v62[1];
      v18 = v63;
      v7.m128_i32[0] = v69.m128_i32[0];
      v23 = v71;
      v24 = *(float *)&v66;
    }
    else
    {
      v25 = *(_OWORD *)&__x.position.x;
      v20[1] = *(_OWORD *)&__x.uv.y;
      *v20 = v25;
      v26 = v20 + 2;
      v62[1] = v26;
    }
    v27 = v7.m128_f32[0];
    if ( !v4 )
      v27 = 0.0;
    v28 = _mm_unpacklo_ps((__m128)xmmword_3E4E60, v70);
    v29 = v70.m128_f32[0];
    if ( !v4 )
      v29 = 0.0;
    _mm_storel_ps((double *)&__x.position.x, v28);
    LODWORD(__x.position.z) = v7.m128_i32[0];
    __x.uv = 0;
    __x.normal.x = v65;
    __x.normal.y = v29;
    __x.normal.z = v27;
    if ( (unsigned __int64)v26 >= v18 )
    {
      v67 = v29;
      v68 = v27;
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)v62,
        &__x);
      v31 = v62[1];
      v18 = v63;
      v23 = v71;
      v24 = *(float *)&v66;
      v27 = v68;
      v29 = v67;
    }
    else
    {
      v30 = *(_OWORD *)&__x.position.x;
      v26[1] = *(_OWORD *)&__x.uv.y;
      *v26 = v30;
      v31 = v26 + 2;
      v62[1] = v31;
    }
    _mm_storel_ps((double *)&__x.position.x, v23);
    __x.position.z = v24;
    __x.uv = 0;
    __x.normal.x = v64;
    __x.normal.y = v29;
    __x.normal.z = v27;
    if ( (unsigned __int64)v31 >= v18 )
      break;
    v32 = *(_OWORD *)&__x.position.x;
    v31[1] = *(_OWORD *)&__x.uv.y;
    *v31 = v32;
    v62[1] = v31 + 2;
    v33 = v69;
    if ( i > 0xB )
      goto LABEL_31;
LABEL_13:
    v15 = v33;
    v15.m128_f32[0] = (float)(v33.m128_f32[0] * 0.86602539) - (float)(v70.m128_f32[0] * 0.5);
    v16 = v73;
    v16.m128_f32[0] = v73.m128_f32[0] + 30.0;
    v33.m128_f32[0] = (float)(v33.m128_f32[0] * 0.5) + (float)(v70.m128_f32[0] * 0.86602539);
    v13 = _mm_unpacklo_ps(v16, v33);
    v10 = v62[1];
    v7 = v15;
  }
  std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
    (std::vector<RBX::Graphics::AdornVertex> *)v62,
    &__x);
  v33 = v69;
  if ( i <= 0xB )
    goto LABEL_13;
LABEL_31:
  v66 = layout;
  v34 = v12 + 3;
  v70.m128_i8[0] = 4;
  v35 = 1;
  v36 = 0;
  do
  {
    v71.m128_u64[0] = v36;
    v69.m128_i8[0] = v35;
    v37 = 48 * ((unsigned __int8)v35 / 0xCu);
    v38 = v34 - 3;
    LOWORD(__x.position.x) = v34 - 3;
    v39 = (char *)ptr[1];
    v40 = v60;
    if ( ptr[1] >= v60 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v41 = ptr[1];
      v40 = v60;
    }
    else
    {
      *(_WORD *)ptr[1] = v38;
      v41 = v39 + 2;
      ptr[1] = v41;
    }
    LOWORD(__x.position.x) = v34 - 2;
    if ( v41 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v42 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v41 = v34 - 2;
      v42 = v41 + 1;
      ptr[1] = v42;
    }
    v43 = (unsigned __int8)(v70.m128_i8[0] - v37);
    v44 = v12;
    v45 = v43 + v12 + 1;
    LOWORD(__x.position.x) = v45;
    if ( v42 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v46 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v42 = v45;
      v46 = v42 + 1;
      ptr[1] = v46;
    }
    LOWORD(__x.position.x) = v34 - 3;
    if ( v46 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v47 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v46 = v38;
      v47 = v46 + 1;
      ptr[1] = v47;
    }
    LOWORD(__x.position.x) = v45;
    if ( v47 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v48 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v47 = v45;
      v48 = v47 + 1;
      ptr[1] = v48;
    }
    v12 = v44;
    v49 = v44 + v43;
    LOWORD(__x.position.x) = v49;
    if ( v48 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v50 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v48 = v49;
      v50 = v48 + 1;
      ptr[1] = v50;
    }
    LOWORD(__x.position.x) = 0;
    if ( v50 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v51 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v50 = 0;
      v51 = v50 + 1;
      ptr[1] = v51;
    }
    LOWORD(__x.position.x) = v34 - 1;
    if ( v51 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v52 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v51 = v34 - 1;
      v52 = v51 + 1;
      ptr[1] = v52;
    }
    LOWORD(__x.position.x) = v49 + 2;
    if ( v52 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v53 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v52 = v49 + 2;
      v53 = v52 + 1;
      ptr[1] = v53;
    }
    LOWORD(__x.position.x) = 1;
    if ( v53 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v54 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v53 = 1;
      v54 = v53 + 1;
      ptr[1] = v54;
    }
    v55 = v49 + 3;
    LOWORD(__x.position.x) = v55;
    if ( v54 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
      v56 = ptr[1];
      v40 = v60;
    }
    else
    {
      *v54 = v55;
      v56 = v54 + 1;
      ptr[1] = v56;
    }
    LOWORD(__x.position.x) = v34;
    if ( v56 >= v40 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&__x);
    }
    else
    {
      *v56 = v34;
      ptr[1] = v56 + 1;
    }
    v36 = v71.m128_u64[0] + 1;
    v34 += 4;
    v70.m128_i8[0] += 4;
    v35 = v69.m128_i8[0] + 1;
  }
  while ( v71.m128_u64[0] + 1 < 0xC );
  Batch = RBX::Graphics::createBatch(
            v72,
            v66,
            (const std::vector<RBX::Graphics::AdornVertex> *)v62,
            (const std::vector<unsigned short> *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v62[0] )
  {
    v62[1] = v62[0];
    operator delete(v62[0]);
  }
  return Batch;
}


// Address: 0x1f9d2e0 | Name: _ZN3RBX8GraphicsL10createConeEPNS0_6DeviceERKN5boost10shared_ptrINS0_12VertexLayoutEEEb
RBX::Graphics::GeometryBatch_0 *__fastcall RBX::Graphics::createCone(
        RBX::Graphics::Device *device,
        const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *layout,
        bool open)
{
  unsigned int v4; // r15d
  __m128 v5; // xmm6
  __m128 v6; // xmm2
  __m128 v7; // xmm0
  __m128 v8; // xmm7
  __m128 v9; // xmm3
  __m128 v10; // xmm2
  __m128 v11; // xmm2
  _OWORD *v12; // rax
  unsigned __int64 v13; // r14
  _OWORD *v14; // rcx
  __int128 v15; // xmm0
  _OWORD *v16; // rax
  __m128 v17; // xmm3
  __int128 v18; // xmm0
  _OWORD *v19; // rax
  __m128 v20; // xmm0
  __m128 v21; // xmm4
  __m128 v22; // xmm2
  __m128 v23; // xmm2
  __int128 v24; // xmm0
  __m128 v25; // xmm4
  _OWORD *v26; // rax
  _OWORD *v27; // rcx
  __int128 v28; // xmm0
  _OWORD *v29; // rax
  _OWORD *v30; // rax
  _OWORD *v31; // rcx
  __int128 v32; // xmm0
  _OWORD *v33; // rax
  __m128 v34; // xmm0
  float v35; // xmm4_4
  __int128 v36; // xmm0
  float v37; // xmm1_4
  __int128 v38; // xmm0
  unsigned __int64 v39; // r14
  char *v40; // rax
  _WORD *v41; // rcx
  _WORD *v42; // rax
  _WORD *v43; // rax
  char *v44; // rax
  _WORD *v45; // rcx
  _WORD *v46; // rax
  char *v47; // rax
  _WORD *v48; // rcx
  _WORD *v49; // rax
  _WORD *v50; // rax
  __int16 v51; // r14
  RBX::Graphics::GeometryBatch_0 *Batch; // rbx
  RBX::Graphics::AdornVertex v55; // [rsp+0h] [rbp-118h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-F8h] BYREF
  _WORD *v57; // [rsp+30h] [rbp-E8h]
  void *v58[2]; // [rsp+40h] [rbp-D8h] BYREF
  _OWORD *v59; // [rsp+50h] [rbp-C8h]
  __m128 v60; // [rsp+60h] [rbp-B8h]
  __m128 v61; // [rsp+70h] [rbp-A8h]
  __m128 v62; // [rsp+80h] [rbp-98h]
  __m128 v63; // [rsp+90h] [rbp-88h]
  __m128 v64; // [rsp+A0h] [rbp-78h]
  RBX::Graphics::Device *v65; // [rsp+B0h] [rbp-68h]
  boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *v66; // [rsp+B8h] [rbp-60h]
  __m128 v67; // [rsp+C0h] [rbp-58h]
  __m128 v68; // [rsp+D0h] [rbp-48h]

  v66 = (boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *)layout;
  v65 = device;
  *(_OWORD *)v58 = 0;
  v59 = 0;
  *(_OWORD *)ptr = 0;
  v57 = 0;
  memset(&v55, 0, 20);
  *(_QWORD *)&v55.normal.x = 3212836864LL;
  v55.normal.z = 0.0;
  std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
    (std::vector<RBX::Graphics::AdornVertex> *)v58,
    &v55);
  v4 = 1;
  v5 = (__m128)0x3F800000u;
  v6 = 0;
  do
  {
    if ( v4 >= 0xC )
    {
      v8 = _mm_shuffle_ps(v6, v6, 229);
      v11 = 0;
      v60 = (__m128)0x3F800000u;
    }
    else
    {
      v7 = v6;
      v8 = _mm_shuffle_ps(v6, v6, 229);
      v9 = v5;
      v9.m128_f32[0] = (float)(v5.m128_f32[0] * 0.5) + (float)(v8.m128_f32[0] * 0.86602539);
      v7.m128_f32[0] = v6.m128_f32[0] + 30.0;
      v10 = v5;
      v10.m128_f32[0] = (float)(v5.m128_f32[0] * 0.86602539) - (float)(v8.m128_f32[0] * 0.5);
      v60 = v10;
      v11 = _mm_unpacklo_ps(v7, v9);
    }
    v12 = v58[1];
    v13 = (char *)v58[1] - (char *)v58[0];
    v55.position.x = 0.0;
    LODWORD(v55.position.y) = v8.m128_i32[0];
    LODWORD(v55.position.z) = v5.m128_i32[0];
    v55.uv = 0;
    v55.normal.x = 0.0;
    LODWORD(v55.normal.y) = v8.m128_i32[0];
    LODWORD(v55.normal.z) = v5.m128_i32[0];
    v14 = v59;
    v61 = v11;
    v62 = v5;
    v64 = v8;
    if ( v59 <= v58[1] )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)v58,
        &v55);
      v16 = v58[1];
      v14 = v59;
      v11 = v61;
      v5 = v62;
      v8 = v64;
    }
    else
    {
      v15 = *(_OWORD *)&v55.position.x;
      *((_OWORD *)v58[1] + 1) = *(_OWORD *)&v55.uv.y;
      *v12 = v15;
      v16 = v12 + 2;
      v58[1] = v16;
    }
    v17 = _mm_shuffle_ps(v11, v11, 229);
    v55.position.x = 0.0;
    LODWORD(v55.position.y) = v17.m128_i32[0];
    LODWORD(v55.position.z) = v60.m128_i32[0];
    v55.uv = 0;
    v55.normal.x = 0.0;
    LODWORD(v55.normal.y) = v17.m128_i32[0];
    LODWORD(v55.normal.z) = v60.m128_i32[0];
    v63 = v17;
    if ( v16 >= v14 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)v58,
        &v55);
      v19 = v58[1];
      v14 = v59;
      v5 = v62;
      v17 = v63;
      v8 = v64;
    }
    else
    {
      v18 = *(_OWORD *)&v55.position.x;
      v16[1] = *(_OWORD *)&v55.uv.y;
      *v16 = v18;
      v19 = v16 + 2;
      v58[1] = v19;
    }
    v20 = v17;
    v20.m128_f32[0] = v17.m128_f32[0] + v8.m128_f32[0];
    v21 = v5;
    v22 = (__m128)0x3F800000u;
    v22.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)((float)(v5.m128_f32[0] + v60.m128_f32[0]) * (float)(v5.m128_f32[0] + v60.m128_f32[0]))
                      + (float)((float)(v20.m128_f32[0] * v20.m128_f32[0]) + 0.0));
    v21.m128_f32[0] = (float)(v5.m128_f32[0] + v60.m128_f32[0]) * v22.m128_f32[0];
    v23 = _mm_mul_ps(
            _mm_shuffle_ps(v22, v22, 224),
            _mm_shuffle_ps(_mm_shuffle_ps(v20, (__m128)0LL, 0), (__m128)0LL, 226));
    v55.position.x = 1.0;
    *(_OWORD *)&v55.position.y = 0;
    _mm_storel_ps((double *)&v55.normal.x, v23);
    v68 = v21;
    LODWORD(v55.normal.z) = v21.m128_i32[0];
    v67 = v23;
    if ( v19 >= v14 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)v58,
        &v55);
      v8 = v64;
      v17 = v63;
      v5.m128_i32[0] = v62.m128_i32[0];
      if ( !open )
      {
LABEL_17:
        v55.position.x = 0.0;
        LODWORD(v55.position.y) = v8.m128_i32[0];
        LODWORD(v55.position.z) = v5.m128_i32[0];
        *(_OWORD *)&v55.uv.x = xmmword_3E4A60;
        v55.normal.z = 0.0;
        v30 = v58[1];
        v31 = v59;
        if ( v58[1] >= v59 )
        {
          std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
            (std::vector<RBX::Graphics::AdornVertex> *)v58,
            &v55);
          v33 = v58[1];
          v31 = v59;
          v17.m128_i32[0] = v63.m128_i32[0];
        }
        else
        {
          v32 = *(_OWORD *)&v55.position.x;
          *((_OWORD *)v58[1] + 1) = *(_OWORD *)&v55.uv.y;
          *v30 = v32;
          v33 = v30 + 2;
          v58[1] = v33;
        }
        v55.position.x = 0.0;
        LODWORD(v55.position.y) = v17.m128_i32[0];
        LODWORD(v55.position.z) = v60.m128_i32[0];
        *(_OWORD *)&v55.uv.x = xmmword_3E4A60;
        v55.normal.z = 0.0;
        if ( v33 < v31 )
          goto LABEL_27;
        goto LABEL_28;
      }
    }
    else
    {
      v24 = *(_OWORD *)&v55.position.x;
      v19[1] = *(_OWORD *)&v55.uv.y;
      *v19 = v24;
      v58[1] = v19 + 2;
      if ( !open )
        goto LABEL_17;
    }
    v25 = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0);
    v55.position.x = 0.0;
    LODWORD(v55.position.y) = v8.m128_i32[0];
    LODWORD(v55.position.z) = v5.m128_i32[0];
    v55.uv = 0;
    _mm_storel_ps((double *)&v55.normal.x, _mm_unpacklo_ps((__m128)xmmword_3E7630, _mm_xor_ps(v8, v25)));
    LODWORD(v55.normal.z) = v5.m128_i32[0] ^ v25.m128_i32[0];
    v26 = v58[1];
    v27 = v59;
    if ( v58[1] >= v59 )
    {
      v62 = v25;
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)v58,
        &v55);
      v29 = v58[1];
      v27 = v59;
      v17 = v63;
      v25 = v62;
    }
    else
    {
      v28 = *(_OWORD *)&v55.position.x;
      *((_OWORD *)v58[1] + 1) = *(_OWORD *)&v55.uv.y;
      *v26 = v28;
      v29 = v26 + 2;
      v58[1] = v29;
    }
    v34 = _mm_xor_ps(v17, v25);
    LODWORD(v35) = v25.m128_i32[0] ^ v60.m128_i32[0];
    v55.position.x = 0.0;
    LODWORD(v55.position.y) = v17.m128_i32[0];
    LODWORD(v55.position.z) = v60.m128_i32[0];
    v55.uv = 0;
    _mm_storel_ps((double *)&v55.normal.x, _mm_unpacklo_ps((__m128)xmmword_3E7630, v34));
    v55.normal.z = v35;
    if ( v29 >= v27 )
    {
      std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
        (std::vector<RBX::Graphics::AdornVertex> *)v58,
        &v55);
      v33 = v58[1];
      v27 = v59;
    }
    else
    {
      v36 = *(_OWORD *)&v55.position.x;
      v29[1] = *(_OWORD *)&v55.uv.y;
      *v29 = v36;
      v33 = v29 + 2;
      v58[1] = v33;
    }
    v37 = -v68.m128_f32[0];
    v55.position.x = 1.0;
    *(_OWORD *)&v55.position.y = 0;
    _mm_storel_ps((double *)&v55.normal.x, _mm_xor_ps(v67, *(__m128 *)&stru_3E4970.x));
    v55.normal.z = v37;
    if ( v33 < v27 )
    {
LABEL_27:
      v38 = *(_OWORD *)&v55.position.x;
      v33[1] = *(_OWORD *)&v55.uv.y;
      *v33 = v38;
      v58[1] = v33 + 2;
      goto LABEL_29;
    }
LABEL_28:
    std::vector<RBX::Graphics::AdornVertex>::__push_back_slow_path<RBX::Graphics::AdornVertex>(
      (std::vector<RBX::Graphics::AdornVertex> *)v58,
      &v55);
LABEL_29:
    v39 = v13 >> 5;
    LOWORD(v55.position.x) = v39;
    v40 = (char *)ptr[1];
    v41 = v57;
    if ( ptr[1] >= v57 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&v55);
      v42 = ptr[1];
      v41 = v57;
    }
    else
    {
      *(_WORD *)ptr[1] = v39;
      v42 = v40 + 2;
      ptr[1] = v42;
    }
    LOWORD(v55.position.x) = v39 + 2;
    if ( v42 >= v41 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&v55);
      v43 = ptr[1];
      v41 = v57;
    }
    else
    {
      *v42 = v39 + 2;
      v43 = v42 + 1;
      ptr[1] = v43;
    }
    LOWORD(v55.position.x) = v39 + 1;
    if ( v43 >= v41 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&v55);
      if ( !open )
      {
LABEL_41:
        LOWORD(v55.position.x) = 0;
        v47 = (char *)ptr[1];
        v48 = v57;
        if ( ptr[1] >= v57 )
        {
          std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
            (std::vector<unsigned short> *)ptr,
            (unsigned __int16 *)&v55);
          v49 = ptr[1];
          v48 = v57;
        }
        else
        {
          *(_WORD *)ptr[1] = 0;
          v49 = v47 + 2;
          ptr[1] = v49;
        }
        LOWORD(v55.position.x) = v39 + 3;
        if ( v49 >= v48 )
        {
          std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
            (std::vector<unsigned short> *)ptr,
            (unsigned __int16 *)&v55);
          v50 = ptr[1];
          v48 = v57;
        }
        else
        {
          *v49 = v39 + 3;
          v50 = v49 + 1;
          ptr[1] = v50;
        }
        v51 = v39 + 4;
        LOWORD(v55.position.x) = v51;
        if ( v50 < v48 )
          goto LABEL_54;
        goto LABEL_55;
      }
    }
    else
    {
      *v43 = v39 + 1;
      ptr[1] = v43 + 1;
      if ( !open )
        goto LABEL_41;
    }
    LOWORD(v55.position.x) = v39 + 3;
    v44 = (char *)ptr[1];
    v45 = v57;
    if ( ptr[1] >= v57 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&v55);
      v46 = ptr[1];
      v45 = v57;
    }
    else
    {
      *(_WORD *)ptr[1] = v39 + 3;
      v46 = v44 + 2;
      ptr[1] = v46;
    }
    LOWORD(v55.position.x) = v39 + 4;
    if ( v46 >= v45 )
    {
      std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
        (std::vector<unsigned short> *)ptr,
        (unsigned __int16 *)&v55);
      v50 = ptr[1];
      v45 = v57;
    }
    else
    {
      *v46 = v39 + 4;
      v50 = v46 + 1;
      ptr[1] = v50;
    }
    v51 = v39 + 5;
    LOWORD(v55.position.x) = v51;
    if ( v50 < v45 )
    {
LABEL_54:
      *v50 = v51;
      ptr[1] = v50 + 1;
      v6 = v61;
      goto LABEL_56;
    }
LABEL_55:
    std::vector<unsigned short>::__push_back_slow_path<unsigned short>(
      (std::vector<unsigned short> *)ptr,
      (unsigned __int16 *)&v55);
    v6 = v61;
LABEL_56:
    v5 = v60;
  }
  while ( v4++ < 0xC );
  Batch = RBX::Graphics::createBatch(
            v65,
            v66,
            (const std::vector<RBX::Graphics::AdornVertex> *)v58,
            (const std::vector<unsigned short> *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v58[0] )
  {
    v58[1] = v58[0];
    operator delete(v58[0]);
  }
  return Batch;
}


// Address: 0x1f9db20 | Name: _ZNK3RBX8Graphics11AdornRender8getWidthEv
int __fastcall RBX::Graphics::AdornRender::getWidth(const RBX::Graphics::AdornRender *this)
{
  return *((_DWORD *)this + 52);
}


// Address: 0x1f9db30 | Name: _ZNK3RBX8Graphics11AdornRender9getHeightEv
int __fastcall RBX::Graphics::AdornRender::getHeight(const RBX::Graphics::AdornRender *this)
{
  return *((_DWORD *)this + 53);
}


// Address: 0x1f9db40 | Name: _ZNK3RBX8Graphics11AdornRender11getViewportEv
RBX::Rect2D __fastcall RBX::Graphics::AdornRender::getViewport(const RBX::Graphics::AdornRender *this)
{
  __m128 v1; // xmm1
  __m128 v2; // xmm2
  __m128 v3; // xmm0
  __m128 v4; // xmm4
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v1.m128_f32[0] = (float)*((int *)this + 52);
  v2.m128_f32[0] = (float)*((int *)this + 53);
  v3 = v1;
  v3.m128_f32[0] = fminf(v1.m128_f32[0], 0.0);
  v4 = v2;
  v4.m128_f32[0] = fminf(v2.m128_f32[0], 0.0);
  result.min = (G3D::Vector2)_mm_unpacklo_ps(v3, v4).m128_u64[0];
  v1.m128_f32[0] = fmaxf(v1.m128_f32[0], 0.0);
  v2.m128_f32[0] = fmaxf(v2.m128_f32[0], 0.0);
  v1.m128_u64[0] = _mm_unpacklo_ps(v1, v2).m128_u64[0];
  result.max = *(G3D::Vector2 *)v1.m128_f32;
  return result;
}


// Address: 0x1f9db70 | Name: _ZNK3RBX8Graphics11AdornRender9getCameraEv
const RBX::Camera *__fastcall RBX::Graphics::AdornRender::getCamera(const RBX::Graphics::AdornRender *this)
{
  return (*(const RBX::Camera *(__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 10) + 792LL) + 400LL))(*(_QWORD *)(*((_QWORD *)this + 10) + 792LL));
}


// Address: 0x1f9db90 | Name: _ZN3RBX8Graphics11AdornRender17getVertexStreamerEv
RBX::Graphics::VertexStreamer *__fastcall RBX::Graphics::AdornRender::getVertexStreamer(
        RBX::Graphics::AdornRender *this)
{
  return (RBX::Graphics::VertexStreamer *)*((_QWORD *)this + 14);
}


// Address: 0x1f9dba0 | Name: _ZN3RBX8Graphics11AdornRender24beginScreenSpaceBatchingEb
void __fastcall RBX::Graphics::AdornRender::beginScreenSpaceBatching(
        RBX::Graphics::AdornRender *this,
        bool onTopOfCoreBlur)
{
  RBX::Graphics::VertexStreamer::beginScreenSpaceBatching(
    *((RBX::Graphics::VertexStreamer **)this + 14),
    onTopOfCoreBlur);
}


// Address: 0x1f9dbb0 | Name: _ZN3RBX8Graphics11AdornRender22endScreenSpaceBatchingEv
void __fastcall RBX::Graphics::AdornRender::endScreenSpaceBatching(RBX::Graphics::AdornRender *this)
{
  RBX::Graphics::VertexStreamer::endScreenSpaceBatching(*((RBX::Graphics::VertexStreamer **)this + 14));
}


// Address: 0x1f9dbc0 | Name: _ZN3RBX8Graphics11AdornRender14setTextureImplEiRKN5boost10shared_ptrINS_16TextureProxyBaseEEEb
void __fastcall RBX::Graphics::AdornRender::setTextureImpl(
        RBX::Graphics::AdornRender *this,
        int id,
        const RBX::TextureProxyBaseRef_1 *t,
        bool wrapTexture)
{
  int (**v5)(void); // rax
  int (*v6)(void); // rcx
  int (*v7)(void); // rax
  volatile signed __int32 *v8; // rbp

  if ( t->px )
  {
    v5 = t->px[1]._vptr$TextureProxyBase;
    if ( !v5 )
      v5 = (int (**)(void))&xmmword_2AB8328;
    v6 = *v5;
    v7 = v5[1];
    if ( v7 )
      _InterlockedAdd((volatile signed __int32 *)v7 + 2, 1u);
    *((_QWORD *)this + 23) = v6;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 24);
    *((_QWORD *)this + 24) = v7;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, int))(*(_QWORD *)v8 + 16LL))(v8, id);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          goto LABEL_13;
      }
    }
  }
  else
  {
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 24);
    *(_OWORD *)((char *)this + 184) = 0;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, int))(*(_QWORD *)v8 + 16LL))(v8, id);
        if ( !_InterlockedSub(v8 + 3, 1u) )
LABEL_13:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  *((_BYTE *)this + 204) = wrapTexture;
  *((_DWORD *)this + 50) = 0;
}


// Address: 0x1f9dc90 | Name: _ZNK3RBX8Graphics11AdornRender14getTextureSizeERKN5boost10shared_ptrINS_16TextureProxyBaseEEE
RBX::Rect2D __fastcall RBX::Graphics::AdornRender::getTextureSize(
        const RBX::Graphics::AdornRender *this,
        const RBX::TextureProxyBaseRef_1 *texture)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.max = COERCE_G3D_VECTOR2((*((double (__fastcall **)(boost::shared_ptr<RBX::TextureProxyBase>::element_type *))texture->px->_vptr$TextureProxyBase
                                   + 2))(texture->px));
  result.min = 0;
  return result;
}


// Address: 0x1f9dcb0 | Name: _ZN3RBX8Graphics11AdornRender10rect2dImplERKN3G3D6Rect2DES5_RKNS2_7Vector2ES8_RKNS2_6Color4ERKNS_10Rotation2DE
void __fastcall RBX::Graphics::AdornRender::rect2dImpl(
        RBX::Graphics::AdornRender *this,
        const RBX::Rect2D *rect,
        const RBX::Rect2D *clipRect,
        const RBX::Vector2 *texul,
        const RBX::Vector2 *texbr,
        const RBX::Color4 *color,
        const RBX::Rotation2D *rotation)
{
  RBX::Graphics::AdornRender::submitRectVerts(
    this,
    rect,
    clipRect,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)((char *)this + 184),
    *((_BYTE *)this + 204),
    texul,
    texbr,
    color,
    rotation,
    0);
}


// Address: 0x1f9dcf0 | Name: _ZN3RBX8Graphics11AdornRender15submitRectVertsERKN3G3D6Rect2DES5_RKN5boost10shared_ptrINS0_7TextureEEEbRKNS2_7Vector2ESE_RKNS2_6Color4ERKNS_10Rotation2DEPNS_8GradientE
void __fastcall RBX::Graphics::AdornRender::submitRectVerts(
        RBX::Graphics::AdornRender *this,
        const RBX::Rect2D *rect,
        const RBX::Rect2D *clippingRect,
        boost::shared_ptr<RBX::Graphics::Texture>_0 *texture,
        bool textureWraps,
        const RBX::Vector2 *texul,
        const RBX::Vector2 *texbr,
        const RBX::Color4 *color,
        const RBX::Rotation2D *rotation,
        RBX::Gradient *gradient)
{
  RBX::Vector2 v13; // rax
  RBX::Vector2 v14; // rcx
  __m128 value_low; // xmm0
  __m128 v16; // xmm1
  __m128 x_low; // xmm3
  float x; // xmm11_4
  float v19; // xmm2_4
  __m128 v20; // xmm10
  __m128 y_low; // xmm5
  float v22; // xmm7_4
  float v23; // xmm6_4
  float y; // xmm8_4
  float v25; // xmm9_4
  __m128 v26; // xmm4
  float v27; // xmm6_4
  float v28; // xmm8_4
  __m128 v29; // xmm10
  __m128 v30; // xmm4
  __m128 v31; // xmm10
  __m128 v32; // xmm3
  float v33; // xmm5_4
  float v34; // xmm5_4
  float v35; // xmm2_4
  RBX::Rect2D v36; // kr00_16
  __m128 v37; // xmm1
  __m128 v38; // xmm0
  float v39; // eax
  float v40; // ecx
  __m128i v41; // xmm1
  float v42; // edi
  __m128i v43; // xmm1
  RBX::Rect2D v44; // kr10_16
  __m128 v45; // xmm3
  RBX::Rect2D v46; // xmm2
  __m128i v47; // xmm5
  float value; // xmm4_4
  __m128 v49; // xmm0
  __m128 v50; // xmm3
  __m128 center; // xmm8
  __m128 v52; // xmm7
  __m128 v53; // xmm6
  __m128 v54; // xmm3
  __m128 v55; // xmm7
  unsigned int v56; // eax
  __m128 v57; // xmm0
  __m128i v58; // xmm3
  __m128 v59; // xmm5
  __m128 v60; // xmm0
  __m128 v61; // xmm7
  __m128 v62; // xmm6
  __m128 v63; // xmm0
  __m128 v64; // xmm5
  __m128i v65; // xmm0
  __m128 v66; // xmm2
  __m128 v67; // xmm1
  __m128 v68; // xmm2
  __m128 v69; // xmm6
  __m128 v70; // xmm5
  __m128 v71; // xmm2
  __m128i v72; // xmm2
  __m128 max; // xmm1
  __m128 v74; // xmm4
  __m128 v75; // xmm1
  __m128 v76; // xmm6
  __m128 v77; // xmm5
  __m128 v78; // xmm1
  __m128i v79; // xmm0
  __int64 v80; // rsi
  RBX::BatchTextureType v81; // ebx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type **v82; // rsi
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v83; // rsi
  RBX::Profiler::Token v84; // rbp
  uint64_t v85; // r14
  RBX::Graphics::AdornRender *v86; // rax
  RBX::Rect2dModifier *v87; // r15
  RBX::Graphics::AdornRender *v88; // r13
  int v89; // eax
  float v90; // xmm0_4
  float v91; // xmm3_4
  RBX::Vector2 x0y1; // [rsp+0h] [rbp-C8h] BYREF
  RBX::Vector2 x1y0; // [rsp+8h] [rbp-C0h] BYREF
  RBX::Vector2 x0y0; // [rsp+10h] [rbp-B8h] BYREF
  RBX::Vector2 x1y1; // [rsp+18h] [rbp-B0h] BYREF
  RBX::Vector2 tex0; // [rsp+20h] [rbp-A8h] BYREF
  RBX::Vector2 tex1; // [rsp+28h] [rbp-A0h] BYREF
  RBX::Rect2D v98; // [rsp+30h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 *texptr; // [rsp+40h] [rbp-88h]

  v98 = *rect;
  v13 = *texbr;
  tex1 = *texbr;
  v14 = *texul;
  tex0 = *texul;
  x0y0 = 0;
  x1y0 = 0;
  x0y1 = 0;
  x1y1 = 0;
  value_low = (__m128)LODWORD(rotation->angle.value);
  v16 = 0;
  if ( value_low.m128_f32[0] == 0.0 )
  {
    x_low = (__m128)LODWORD(clippingRect->min.x);
    x = rect->min.x;
    if ( x_low.m128_f32[0] != rect->min.x
      || (v16 = (__m128)LODWORD(clippingRect->min.y), v16.m128_f32[0] != rect->min.y)
      || (v16 = (__m128)LODWORD(clippingRect->max.x), v16.m128_f32[0] != rect->max.x)
      || (v16 = (__m128)LODWORD(clippingRect->max.y), v16.m128_f32[0] != rect->max.y) )
    {
      v19 = rect->max.x;
      v20 = 0;
      if ( v19 <= x_low.m128_f32[0]
        || (y_low = (__m128)LODWORD(clippingRect->min.y), v22 = rect->max.y, v22 <= y_low.m128_f32[0])
        || (v23 = clippingRect->max.x, v23 <= x) )
      {
        v26 = 0;
      }
      else
      {
        y = clippingRect->max.y;
        v25 = rect->min.y;
        v26 = 0;
        if ( y > v25 )
        {
          x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], x);
          y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], v25);
          v27 = fminf(v23, v19);
          v28 = fminf(y, v22);
          v29 = x_low;
          v29.m128_f32[0] = fminf(x_low.m128_f32[0], v27);
          v30 = y_low;
          v30.m128_f32[0] = fminf(y_low.m128_f32[0], v28);
          v31 = _mm_unpacklo_ps(v29, v30);
          v20 = _mm_shuffle_ps(v31, v31, 212);
          x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], v27);
          y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], v28);
          v32 = _mm_unpacklo_ps(x_low, y_low);
          v26 = _mm_shuffle_ps(v32, v32, 212);
        }
      }
      v98 = (RBX::Rect2D)_mm_shuffle_ps(v20, v26, 136);
      v33 = v19 - x;
      if ( (float)(v19 - x) != 0.0 )
      {
        v16 = (__m128)_mm_cvtsi32_si128(_mm_cvtsi128_si32((__m128i)v20));
        tex0.x = (float)((float)((float)(v16.m128_f32[0] - x) * (float)(v13.x - v14.x)) / v33) + v14.x;
        tex1.x = (float)((float)((float)(COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v26)) - v19) * (float)(v13.x - v14.x))
                       / v33)
               + v13.x;
      }
      v34 = rect->min.y;
      v35 = rect->max.y;
      value_low = (__m128)LODWORD(v35);
      value_low.m128_f32[0] = v35 - v34;
      if ( (float)(v35 - v34) != 0.0 )
      {
        v16 = (__m128)_mm_cvtsi32_si128(LODWORD(v13.y));
        tex0.y = (float)((float)((float)(COERCE_FLOAT(_mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v20, 78))) - v34)
                               * (float)(v16.m128_f32[0] - v14.y))
                       / value_low.m128_f32[0])
               + v14.y;
        tex1.y = (float)((float)((float)(COERCE_FLOAT(_mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v26, 78))) - v35)
                               * (float)(v16.m128_f32[0] - v14.y))
                       / value_low.m128_f32[0])
               + v16.m128_f32[0];
      }
    }
    v36 = RBX::Adorn::roundRect(&v98);
    *(G3D::Vector2 *)v16.m128_f32 = v36.max;
    *(G3D::Vector2 *)value_low.m128_f32 = v36.min;
    x1y0.x = v36.max.x;
    v37 = _mm_shuffle_ps(v16, v16, 212);
    v38 = _mm_shuffle_ps(value_low, value_low, 212);
    v98 = (RBX::Rect2D)_mm_shuffle_ps(v38, v37, 136);
    v39 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v38, 78)));
    v40 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v37, 78)));
    v41 = _mm_loadl_epi64((const __m128i *)&v98);
    LODWORD(x0y0.x) = _mm_cvtsi128_si32(v41);
    v42 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_shuffle_epi32(v41, 77)));
    x0y0.y = v42;
    x1y0.y = v39;
    x0y1.x = x0y0.x;
    x0y1.y = v40;
    v43 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v98.max), 212);
  }
  else
  {
    v44 = RBX::Adorn::roundRect(rect);
    *(G3D::Vector2 *)v16.m128_f32 = v44.max;
    *(G3D::Vector2 *)value_low.m128_f32 = v44.min;
    v45 = _mm_shuffle_ps(v16, v16, 212);
    v46 = (RBX::Rect2D)_mm_shuffle_ps(value_low, v45, 132);
    v98 = v46;
    v47 = _mm_shuffle_epi32((__m128i)v45, 78);
    value = rotation->angle.value;
    v49 = _mm_shuffle_ps(value_low, v16, 1);
    v50 = (__m128)v46;
    if ( rotation->angle.value != 0.0 )
    {
      center = (__m128)(unsigned __int64)rotation->center;
      v52 = _mm_sub_ps((__m128)v46, center);
      v53 = _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rotation->angle.cos), (__m128)LODWORD(rotation->angle.cos), 224),
              v52);
      v54 = _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rotation->angle.sin), (__m128)LODWORD(rotation->angle.sin), 224),
              _mm_shuffle_ps(v52, v52, 225));
      v55 = _mm_sub_ps(v53, v54);
      v50 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v54, v53), v55, 1), v55, 226), center);
    }
    v56 = _mm_cvtsi128_si32(v47);
    v57 = _mm_shuffle_ps(v49, v16, 226);
    LODWORD(x0y0.x) = v50.m128_i32[0];
    v58 = (__m128i)_mm_shuffle_ps(v50, v50, 77);
    LODWORD(x0y0.y) = v58.m128i_i32[0];
    if ( value != 0.0 )
    {
      v59 = (__m128)(unsigned __int64)rotation->center;
      v60 = _mm_sub_ps(v57, v59);
      v61 = _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rotation->angle.cos), (__m128)LODWORD(rotation->angle.cos), 224),
              v60);
      v62 = _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rotation->angle.sin), (__m128)LODWORD(rotation->angle.sin), 224),
              _mm_shuffle_ps(v60, v60, 225));
      v63 = _mm_sub_ps(v61, v62);
      v57 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v62, v61), v63, 1), v63, 226), v59);
    }
    v64 = (__m128)_mm_cvtsi32_si128(v56);
    LODWORD(x1y0.x) = v57.m128_i32[0];
    v65 = (__m128i)_mm_shuffle_ps(v57, v57, 77);
    LODWORD(x1y0.y) = v65.m128i_i32[0];
    if ( value == 0.0 )
    {
      v66 = _mm_unpacklo_ps((__m128)v46, v64);
    }
    else
    {
      v67 = (__m128)(unsigned __int64)rotation->center;
      v68 = _mm_sub_ps(_mm_unpacklo_ps((__m128)v46, v64), v67);
      v69 = _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rotation->angle.cos), (__m128)LODWORD(rotation->angle.cos), 224),
              v68);
      v70 = _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rotation->angle.sin), (__m128)LODWORD(rotation->angle.sin), 224),
              _mm_shuffle_ps(v68, v68, 225));
      v71 = _mm_sub_ps(v69, v70);
      v66 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v70, v69), v71, 1), v71, 226), v67);
    }
    LODWORD(x0y1.x) = v66.m128_i32[0];
    v72 = (__m128i)_mm_shuffle_ps(v66, v66, 77);
    LODWORD(x0y1.y) = v72.m128i_i32[0];
    max = (__m128)(unsigned __int64)v98.max;
    if ( value != 0.0 )
    {
      v74 = (__m128)(unsigned __int64)rotation->center;
      v75 = _mm_sub_ps((__m128)(unsigned __int64)v98.max, v74);
      v76 = _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rotation->angle.cos), (__m128)LODWORD(rotation->angle.cos), 224),
              v75);
      v77 = _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(rotation->angle.sin), (__m128)LODWORD(rotation->angle.sin), 224),
              _mm_shuffle_ps(v75, v75, 225));
      v78 = _mm_sub_ps(v76, v77);
      max = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v77, v76), v78, 1), v78, 226), v74);
    }
    v42 = COERCE_FLOAT(_mm_cvtsi128_si32(v58));
    v39 = COERCE_FLOAT(_mm_cvtsi128_si32(v65));
    v40 = COERCE_FLOAT(_mm_cvtsi128_si32(v72));
    v43 = (__m128i)_mm_shuffle_ps(max, max, 212);
  }
  LODWORD(x1y1.x) = v43.m128i_i32[0];
  v79 = _mm_shuffle_epi32(v43, 78);
  LODWORD(x1y1.y) = _mm_cvtsi128_si32(v79);
  v80 = *(_QWORD *)(*((_QWORD *)this + 9) + 1784LL);
  v81 = RBX::BatchTextureType::BatchTextureType_Color;
  if ( v80 )
  {
    v82 = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type ***)(v80 + 88);
    if ( !v82 )
      v82 = (boost::shared_ptr<RBX::Graphics::Texture>::element_type **)&xmmword_2AB8328;
    v83 = *v82;
    if ( v83 )
      v81 = texture->px == v83;
  }
  if ( gradient )
  {
    texptr = texture;
    if ( !(_BYTE)byte_2AB83F8 && __cxa_guard_acquire(&byte_2AB83F8) )
    {
      qword_2AB83F0 = RBX::Profiler::getToken("UI", "solve gradient tessellation", -1);
      __cxa_guard_release(&byte_2AB83F8);
    }
    v84 = qword_2AB83F0;
    v85 = RBX::Profiler::enterRegion(qword_2AB83F0);
    v86 = this;
    v87 = (RBX::Graphics::AdornRender *)((char *)this + 1600);
    v88 = v86;
    if ( *((_BYTE *)v86 + 205) )
      v89 = (int)*((float *)v86 + 32);
    else
      v89 = -1;
    RBX::Rect2dModifier::solve(v87, &x0y0, &x1y0, &x0y1, &x1y1, &tex0, &tex1, gradient, v89);
    RBX::Graphics::VertexStreamer::uiPolygons(
      *((RBX::Graphics::VertexStreamer **)v88 + 14),
      texptr,
      color,
      v87,
      v81,
      0,
      textureWraps);
    RBX::Profiler::leaveRegion(v84, v85);
  }
  else
  {
    v90 = COERCE_FLOAT(_mm_cvtsi128_si32(v79));
    if ( *((_BYTE *)this + 205) )
      v91 = *((float *)this + 32);
    else
      v91 = -0.0;
    x0y0.y = v91 - v42;
    x1y0.y = v91 - v39;
    x0y1.y = v91 - v40;
    x1y1.y = v91 - v90;
    RBX::Graphics::VertexStreamer::rectBlt(
      *((RBX::Graphics::VertexStreamer **)this + 14),
      texture,
      color,
      &x0y0,
      &x1y0,
      &x0y1,
      &x1y1,
      &tex0,
      &tex1,
      v81,
      0,
      textureWraps);
  }
}


// Address: 0x1f9e370 | Name: _ZN3RBX8Graphics11AdornRender6line2dERKN3G3D7Vector2ES5_RKNS2_6Color4E
void __fastcall RBX::Graphics::AdornRender::line2d(
        RBX::Graphics::AdornRender *this,
        const RBX::Vector2 *p0,
        const RBX::Vector2 *p1,
        const RBX::Color4 *color)
{
  RBX::Color4 v4; // [rsp+0h] [rbp-18h] BYREF

  RBX::Graphics::VertexStreamer::line(
    *((RBX::Graphics::VertexStreamer **)this + 14),
    *((float *)this + 32) - p0->y,
    p1->x,
    *((float *)this + 32) - p1->y,
    COERCE_FLOAT(*color),
    &v4);
}


// Address: 0x1f9e3b0 | Name: _ZN3RBX8Graphics11AdornRender14drawFont2DImplEPNS_5AdornEPNS_10TextLayoutE
RBX::Vector2 __fastcall RBX::Graphics::AdornRender::drawFont2DImpl(
        RBX::Graphics::AdornRender *this,
        RBX::Adorn *target,
        RBX::TextLayout *layout)
{
  __int64 v4; // rdi
  RBX::TextService *v7; // rax
  RBX::Typesetter *Typesetter; // rax
  __int64 v9; // r13
  __int64 v10; // r14
  volatile signed __int32 *v11; // r15
  RBX::Vector2 result; // 0:xmm0_8.8

  v4 = *((_QWORD *)this + 10);
  result = 0;
  if ( v4 )
  {
    v7 = RBX::ServiceProvider::create<RBX::TextService>((const RBX::ServiceProvider *)(v4 + 136));
    if ( v7 )
    {
      Typesetter = RBX::TextService::getTypesetter(v7, (RBX::Text::Font)*((_DWORD *)layout + 13));
      result = 0;
      if ( Typesetter )
      {
        v9 = *((_QWORD *)this + 23);
        v10 = *((_QWORD *)this + 24);
        if ( v10 )
          _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
        result = RBX::Typesetter::draw(Typesetter, target, layout);
        *((_DWORD *)this + 50) = 0;
        *((_BYTE *)this + 204) = 0;
        *((_QWORD *)this + 23) = v9;
        v11 = (volatile signed __int32 *)*((_QWORD *)this + 24);
        *((_QWORD *)this + 24) = v10;
        if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v11 + 24LL))(v11, *(double *)&result);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x1f9e4e0 | Name: _ZN3RBX8Graphics11AdornRender11glyph2dImplEPNS_5AdornERKN3G3D6Rect2DERKNS4_6Color4ERKNS_10Rotation2DES7_jjjssPNS_8GradientE
void __fastcall RBX::Graphics::AdornRender::glyph2dImpl(
        RBX::Graphics::AdornRender *this,
        RBX::Adorn *target,
        const RBX::Rect2D *rect,
        const RBX::Color4 *color,
        RBX::Rotation2D *rotation,
        const RBX::Rect2D *clipRect,
        __m128 a7,
        __m128 a8,
        __m128 a9,
        __m128 a10,
        unsigned int typesetterIndex,
        unsigned int character,
        unsigned int size,
        short glyphWidth,
        short glyphHeight,
        RBX::Gradient *gradient)
{
  const RBX::Emoji *Emoji; // rbp
  boost::shared_ptr<RBX::Graphics::Texture>_0 *v23; // rcx
  int v24; // eax
  float y; // xmm0_4
  float v26; // xmm0_4
  __m128 v27; // xmm1
  __m128 v28; // xmm1
  __m128 v29; // xmm2
  __int64 v30; // rcx
  RBX::Graphics::GlyphRenderer *v31; // rdi
  __int64 v32; // rcx
  boost::shared_ptr<RBX::Graphics::Texture>_0 *v33; // r15
  RBX::Rect2D GlyphUVs; // kr00_16
  __m128 v35; // xmm3
  __m128 v36; // xmm4
  __m128 v37; // xmm5
  volatile signed __int32 *v38; // rbx
  RBX::Vector2 v39; // [rsp+0h] [rbp-58h] BYREF
  RBX::Vector2 texul; // [rsp+8h] [rbp-50h] BYREF
  volatile signed __int32 *v41; // [rsp+10h] [rbp-48h]
  RBX::Rotation2D *v42; // [rsp+18h] [rbp-40h]
  RBX::Vector2 texbr; // [rsp+20h] [rbp-38h] BYREF

  if ( character < 0x7FFFFFFF )
  {
    v42 = rotation;
    v30 = *((_QWORD *)this + 9);
    v31 = *(RBX::Graphics::GlyphRenderer **)(*(_QWORD *)(v30 + 1760) + 16LL * typesetterIndex);
    if ( v31 )
    {
      v32 = *(_QWORD *)(v30 + 1784);
      if ( v32 )
      {
        if ( v31->valid )
        {
          v33 = *(boost::shared_ptr<RBX::Graphics::Texture>_0 **)(v32 + 88);
          if ( !v33 )
            v33 = (boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
          if ( v33->px )
          {
            GlyphUVs = RBX::Graphics::GlyphRenderer::getGlyphUVs(v31, character, size, glyphWidth, glyphHeight);
            *(G3D::Vector2 *)a8.m128_f32 = GlyphUVs.max;
            *(G3D::Vector2 *)a7.m128_f32 = GlyphUVs.min;
            _mm_storel_ps((double *)&texul, a7);
            _mm_storel_ps((double *)&v39, a8);
            RBX::Graphics::AdornRender::submitRectVerts(
              this,
              rect,
              clipRect,
              v33,
              1,
              &texul,
              &v39,
              color,
              v42,
              gradient);
          }
        }
      }
    }
  }
  else
  {
    Emoji = RBX::getEmoji(character - 0x7FFFFFFF);
    RBX::Graphics::VisualEngine::getOrCreateEmojiPage(&texul, *((RBX::Graphics::VisualEngine **)this + 9), Emoji->page);
    v23 = (boost::shared_ptr<RBX::Graphics::Texture>_0 *)texul;
    if ( *(_QWORD *)&texul && *(_DWORD *)(*(_QWORD *)&texul + 16LL) == 3 )
    {
      a8.m128_f32[0] = (float)Emoji->x;
      v24 = *(_DWORD *)(*(_QWORD *)&texul + 24LL);
      a10.m128_f32[0] = (float)*(int *)(*(_QWORD *)&texul + 20LL);
      y = (float)Emoji->y;
      a9.m128_f32[0] = (float)Emoji->width;
      if ( stru_2AB8398.value )
      {
        v26 = (float)(y + -1.0) / (float)v24;
        v27 = _mm_add_ps(_mm_unpacklo_ps(a8, a9), (__m128)xmmword_3EAF00);
        v29 = 0;
        v28 = _mm_div_ps(v27, _mm_shuffle_ps(a10, a10, 224));
        v29.m128_f32[0] = (float)Emoji->height + 2.0;
      }
      else
      {
        v26 = y / (float)v24;
        v28 = _mm_div_ps(_mm_unpacklo_ps(a8, a9), _mm_shuffle_ps(a10, a10, 224));
        v29 = 0;
        v29.m128_f32[0] = (float)Emoji->height;
      }
      v35 = _mm_shuffle_ps(v28, v28, 229);
      v35.m128_f32[0] = v35.m128_f32[0] + v28.m128_f32[0];
      v29.m128_f32[0] = (float)(v29.m128_f32[0] / (float)v24) + v26;
      v36 = v35;
      v36.m128_f32[0] = fminf(v35.m128_f32[0], v28.m128_f32[0]);
      v37 = v29;
      v37.m128_f32[0] = fminf(v29.m128_f32[0], v26);
      v35.m128_f32[0] = fmaxf(v35.m128_f32[0], v28.m128_f32[0]);
      v29.m128_f32[0] = fmaxf(v29.m128_f32[0], v26);
      _mm_storel_ps((double *)&v39, _mm_unpacklo_ps(v36, v37));
      _mm_storel_ps((double *)&texbr, _mm_unpacklo_ps(v35, v29));
      RBX::Graphics::AdornRender::submitRectVerts(this, rect, clipRect, v23, 0, &v39, &texbr, color, rotation, gradient);
    }
    v38 = v41;
    if ( v41 && !_InterlockedSub(v41 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
}


// Address: 0x1f9e780 | Name: _ZN3RBX8Graphics11AdornRender18createTextureProxyERKNS_9ContentIdERbRKNS_18InstanceIdentifierEb
boost::shared_ptr<RBX::TextureProxyBase>_1 *__fastcall RBX::Graphics::AdornRender::createTextureProxy(
        boost::shared_ptr<RBX::TextureProxyBase>_1 *a1,
        RBX::Graphics::AdornRender *this,
        const RBX::ContentId *id,
        bool *waiting,
        const RBX::InstanceIdentifier *instanceIdentifier,
        bool bBlocking)
{
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v7; // rbx
  bool v8; // al
  RBX::Graphics::TextureProxy *v9; // rax
  boost::detail::sp_counted_base *v10; // rcx
  volatile signed __int32 *v11; // rbx
  __int64 v13; // [rsp+0h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v14; // [rsp+8h] [rbp-20h]

  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v13,
    *(const RBX::ContentId **)(*((_QWORD *)this + 9) + 1632LL),
    (RBX::Graphics::TextureManager::Fallback)id,
    (const RBX::InstanceIdentifier *)&::instanceIdentifier,
    55.0);
  v7 = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)v13;
  if ( v13 )
    v8 = *(_DWORD *)(v13 + 16) == 1;
  else
    v8 = 0;
  *waiting = v8;
  v9 = (RBX::Graphics::TextureProxy *)operator new(0x18u);
  v9->_vptr$TextureProxyBase = (int (**)(void))off_29A5788;
  v9->texture.data.px = v7;
  v10 = v14;
  v9->texture.data.pn.pi_ = v14;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  a1->px = v9;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::TextureProxyBase,RBX::Graphics::TextureProxy>(a1, v9, &a1->pn);
  v11 = (volatile signed __int32 *)v14;
  if ( v14 )
  {
    if ( !_InterlockedSub(&v14->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  return a1;
}


// Address: 0x1f9e8c0 | Name: _ZN3RBX8Graphics11AdornRender18createTextureProxyEPNS_13ViewportFrameE
boost::shared_ptr<RBX::TextureProxyBase>_1 *__fastcall RBX::Graphics::AdornRender::createTextureProxy(
        boost::shared_ptr<RBX::TextureProxyBase>_1 *a1,
        RBX::Graphics::SceneUpdater ***this,
        RBX::ViewportFrame *viewportFrame)
{
  RBX::Graphics::TextureProxy *v3; // rax
  boost::detail::sp_counted_base *v4; // rcx
  volatile signed __int32 *v5; // rbx
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v7; // [rsp+8h] [rbp-20h] BYREF
  boost::detail::sp_counted_base *v8; // [rsp+10h] [rbp-18h]

  RBX::Graphics::VisualEngine::getViewportTexture(&v7, *(this + 9), viewportFrame);
  v3 = (RBX::Graphics::TextureProxy *)operator new(0x18u);
  v3->_vptr$TextureProxyBase = (int (**)(void))off_29A5788;
  v3->texture.data.px = v7;
  v4 = v8;
  v3->texture.data.pn.pi_ = v8;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  a1->px = v3;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::TextureProxyBase,RBX::Graphics::TextureProxy>(a1, v3, &a1->pn);
  v5 = (volatile signed __int32 *)v8;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  return a1;
}


// Address: 0x1f9e9e0 | Name: _ZN3RBX8Graphics11AdornRender18createTextureProxyEN5boost10shared_ptrINS_11VideoStreamEEE
boost::shared_ptr<RBX::TextureProxyBase>_1 *__fastcall RBX::Graphics::AdornRender::createTextureProxy(
        boost::shared_ptr<RBX::TextureProxyBase>_1 *this,
        boost::shared_ptr<RBX::VideoStream> videoStream)
{
  __int64 v2; // rcx
  boost::shared_ptr<RBX::VideoStream> v3; // rax
  boost::shared_ptr<RBX::VideoStream>::element_type *px; // rsi
  RBX::Graphics::TextureRef VideoTexture; // rax
  volatile signed __int32 *v6; // rbx
  RBX::Graphics::TextureProxy *v7; // rax
  boost::detail::sp_counted_base *v8; // rcx
  volatile signed __int32 *v9; // rbx
  int (**videoStreama)(void); // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *pi; // [rsp+10h] [rbp-28h]
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v13; // [rsp+18h] [rbp-20h] BYREF
  boost::detail::sp_counted_base *v14; // [rsp+20h] [rbp-18h]

  if ( stru_2A1B9A0.value && videoStream.pn.pi_->_vptr$sp_counted_base )
  {
    v2 = *((_QWORD *)videoStream.px + 9);
    v3.px = *(boost::shared_ptr<RBX::VideoStream>::element_type **)(v2 + 1640);
    videoStreama = videoStream.pn.pi_->_vptr$sp_counted_base;
    v3.pn.pi_ = *(boost::detail::sp_counted_base **)&videoStream.pn.pi_->use_count_;
    pi = (volatile signed __int32 *)v3.pn.pi_;
    if ( v3.pn.pi_ )
    {
      _InterlockedAdd(&v3.pn.pi_->use_count_, 1u);
      v2 = *((_QWORD *)videoStream.px + 9);
    }
    v3.pn.pi_ = (boost::detail::sp_counted_base *)&videoStreama;
    px = v3.px;
    VideoTexture = RBX::Graphics::VideoManager::makeVideoTexture(
                     (RBX::Graphics::VideoManager *)&v13,
                     v3,
                     (RBX::Graphics::Device *)*(_QWORD *)(v2 + 8));
    v6 = pi;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::VideoStream>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
          v6,
          px,
          VideoTexture.data.pn.pi_);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    v7 = (RBX::Graphics::TextureProxy *)operator new(0x18u);
    v7->_vptr$TextureProxyBase = (int (**)(void))off_29A5788;
    v7->texture.data.px = v13;
    v8 = v14;
    v7->texture.data.pn.pi_ = v14;
    if ( v8 )
      _InterlockedAdd(&v8->use_count_, 1u);
    this->px = v7;
    this->pn.pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::TextureProxyBase,RBX::Graphics::TextureProxy>(this, v7, &this->pn);
    v9 = (volatile signed __int32 *)v14;
    if ( v14 )
    {
      if ( !_InterlockedSub(&v14->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
  }
  else
  {
    *this = 0;
  }
  return this;
}


// Address: 0x1f9ebc0 | Name: _ZN3RBX8Graphics11AdornRender24getUnbindResourcesSignalEv
rbx::signal<void ()> *__fastcall RBX::Graphics::AdornRender::getUnbindResourcesSignal(RBX::Graphics::AdornRender *this)
{
  return (rbx::signal<void ()> *)((char *)this + 120);
}


// Address: 0x1f9ec10 | Name: _ZN3RBX8Graphics11AdornRender3boxERKN3G3D5AABoxERKNS2_6Color4E
void __fastcall RBX::Graphics::AdornRender::box(
        RBX::Graphics::AdornRender *this,
        const RBX::AABox *box,
        const RBX::Color4 *solidColor)
{
  __m128 v4; // xmm10
  __m128 v5; // xmm11
  __m128 v6; // xmm5
  __m128 v7; // xmm6
  float z; // xmm9_4
  float v9; // xmm0_4
  __m128 v10; // xmm7
  __m128 v11; // xmm2
  __m128 v12; // xmm11
  float v13; // xmm0_4
  const RBX::Graphics::GeometryBatch_0 *v14; // rsi
  RBX::Adorn::Material v15; // edx
  RBX::Vector3 translation; // [rsp+0h] [rbp-48h] BYREF
  RBX::Sphere worldBounds; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector3 scale; // [rsp+20h] [rbp-28h] BYREF
  RBX::Vector4 params; // [rsp+30h] [rbp-18h] BYREF

  v4 = (__m128)*(unsigned __int64 *)&box->lo.x;
  v5 = (__m128)*(unsigned __int64 *)&box->hi.x;
  v6 = v4;
  v7 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  z = box->lo.z;
  v9 = box->hi.z;
  v10 = (__m128)LODWORD(z);
  v6.m128_f32[0] = (float)(v4.m128_f32[0] + v5.m128_f32[0]) * 0.5;
  v7.m128_f32[0] = (float)(v7.m128_f32[0] + *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32) * 0.5;
  v10.m128_f32[0] = (float)(z + v9) * 0.5;
  v11 = _mm_add_ps(
          (__m128)*((unsigned __int64 *)this + 21),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v10, v10, 224),
              _mm_unpacklo_ps((__m128)*((unsigned int *)this + 35), (__m128)*((unsigned int *)this + 38))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v7, v7, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 34), (__m128)*((unsigned int *)this + 37))),
              _mm_mul_ps(
                _mm_shuffle_ps(v6, v6, 224),
                _mm_unpacklo_ps((__m128)*((unsigned int *)this + 33), (__m128)*((unsigned int *)this + 36))))));
  v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] * *((float *)this + 41))
                          + (float)((float)(v7.m128_f32[0] * *((float *)this + 40))
                                  + (float)(v6.m128_f32[0] * *((float *)this + 39))))
                  + *((float *)this + 44);
  _mm_storel_ps((double *)&translation.x, v11);
  LODWORD(translation.z) = v10.m128_i32[0];
  v12 = _mm_sub_ps(v5, v4);
  v13 = v9 - z;
  v14 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 44);
  v15 = *((_DWORD *)this + 7);
  _mm_storel_ps((double *)&scale.x, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v12));
  scale.z = v13 * 0.5;
  worldBounds.center = translation;
  worldBounds.radius = (float)(fmaxf(v13, fmaxf(_mm_shuffle_ps(v12, v12, 229).m128_f32[0], v12.m128_f32[0])) * 0.5)
                     * 1.7320508;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v14,
    v15,
    &translation,
    (const RBX::Matrix3 *)((char *)this + 132),
    &scale,
    solidColor,
    &worldBounds,
    &params,
    -1,
    RBX::Adorn::Pass::Pass_World);
}


// Address: 0x1f9edb0 | Name: _ZN3RBX8Graphics11AdornRender10submitMeshERKNS0_13GeometryBatchENS_5Adorn8MaterialERKN3G3D7Vector3ERKNS7_7Matrix3ESA_RKNS7_6Color4ERKNS7_6SphereERKNS7_7Vector4EiNS5_4PassE
void __fastcall RBX::Graphics::AdornRender::submitMesh(
        RBX::Graphics::AdornRender *this,
        const RBX::Graphics::GeometryBatch_0 *batch,
        unsigned int material,
        const RBX::Vector3 *translation,
        const RBX::Matrix3 *rotation,
        const RBX::Vector3 *scale,
        const RBX::Color4 *color,
        const RBX::Sphere *worldBounds,
        const RBX::Vector4 *params,
        unsigned int zIndex,
        RBX::Adorn::Pass renderPass)
{
  float v11; // xmm8_4
  __int64 v12; // r13
  const RBX::Graphics::RenderCamera *v15; // rbx
  __int64 v16; // rax
  float v17; // xmm0_4
  __m128 v18; // xmm3
  __m128 v19; // xmm3
  float v20; // xmm0_4
  __m128 v21; // xmm3
  RBX::FrameRateManager_0 *v22; // rbp
  float v23; // xmm0_4
  char *v24; // rdx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v25; // rax
  boost::detail::sp_counted_base *v26; // r14
  float v27; // xmm1_4
  __int64 v28; // rax
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm2
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v33; // rax
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm2
  boost::detail::sp_counted_base *v37; // rcx
  int v38; // eax
  __int64 v39; // rax
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm2
  boost::detail::sp_counted_base *v43; // rcx
  __int64 v44; // rax
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm2
  boost::detail::sp_counted_base *v48; // rcx
  __int64 v49; // rax
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm2
  boost::detail::sp_counted_base *v53; // rcx
  boost::detail::sp_counted_base *v54; // rbx
  RBX::Graphics::AdornMesh v56; // [rsp+18h] [rbp-120h] BYREF
  const RBX::Graphics::GeometryBatch *v57; // [rsp+98h] [rbp-A0h]
  RBX::CoordinateFrame v58; // [rsp+A0h] [rbp-98h]
  __m128 v59; // [rsp+D0h] [rbp-68h]
  G3D::Matrix3 rkMatrix; // [rsp+E0h] [rbp-58h] BYREF

  v12 = 6;
  if ( renderPass ^ 4 | material ^ 1 )
    v12 = material;
  v57 = batch;
  if ( *((_QWORD *)this + 2 * v12 + 178) )
  {
    v15 = (const RBX::Graphics::RenderCamera *)(*((_QWORD *)this + 9) + 16LL);
    if ( RBX::Graphics::RenderCamera::isVisible(v15, worldBounds) )
    {
      v16 = *((_QWORD *)this + 9);
      v17 = *(float *)(v16 + 20) - worldBounds->center.y;
      v18 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)*(unsigned int *)(v16 + 16), (__m128)*(unsigned int *)(v16 + 24)),
              _mm_unpacklo_ps((__m128)LODWORD(worldBounds->center.x), (__m128)LODWORD(worldBounds->center.z)));
      v19 = _mm_mul_ps(v18, v18);
      v20 = (float)(v17 * v17) + v19.m128_f32[0];
      v21 = _mm_shuffle_ps(v19, v19, 229);
      v21.m128_f32[0] = v21.m128_f32[0] + v20;
      v59 = v21;
      v22 = *(RBX::FrameRateManager_0 **)(v16 + 1664);
      RBX::FrameRateManager::AddBlockQuota(v22, 1, v21.m128_f32[0], 0);
      if ( v21.m128_f32[0] <= RBX::FrameRateManager::GetRenderCullSqDistance(v22) )
      {
        G3D::Matrix3::Matrix3(&rkMatrix, 0.0, 0.0, 0.0, scale->y, 0.0, 0.0, 0.0, v11, scale->z);
        G3D::Matrix3::operator*((G3D::Matrix3 *)&v56, rotation, &rkMatrix);
        v58.rotation = *(G3D::Matrix3 *)&v56._vptr$Renderable;
        v58.translation = *translation;
        v23 = RBX::Graphics::RenderEntity::computeViewDepth(v15, translation, *(float *)&v56.batch);
        if ( *((_QWORD *)this + 23) )
          v24 = (char *)this + 184;
        else
          v24 = (char *)(*(_QWORD *)(*((_QWORD *)this + 9) + 1632LL) + 72LL);
        v25 = *(boost::shared_ptr<RBX::Graphics::Texture>::element_type **)v24;
        v26 = (boost::detail::sp_counted_base *)*((_QWORD *)v24 + 1);
        if ( v26 )
        {
          _InterlockedAdd(&v26->use_count_, 1u);
          _InterlockedAdd(&v26->use_count_, 1u);
        }
        v56._vptr$Renderable = (int (**)(void))off_29A55C0;
        v56.material = v12;
        v56.batch = v57;
        v56.distanceKey = v23;
        v56.params = *params;
        v56.zIndex = zIndex;
        v56.color = *color;
        v27 = v58.rotation.elt[1][1];
        v56.cframe = v58;
        v56.texture.px = v25;
        v56.texture.pn.pi_ = v26;
        if ( v26 )
        {
          _InterlockedAdd(&v26->use_count_, 1u);
          if ( !_InterlockedSub(&v26->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
            if ( !_InterlockedSub(&v26->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
          }
        }
        switch ( renderPass )
        {
          case RBX::Adorn::Pass::Pass_WorldResolveDepth:
            v28 = *((_QWORD *)this + 28);
            if ( v28 == *((_QWORD *)this + 29) )
            {
              std::vector<RBX::Graphics::AdornMesh>::__push_back_slow_path<RBX::Graphics::AdornMesh const&>(
                (RBX::Graphics::AdornRender *)((char *)this + 216),
                &v56);
            }
            else
            {
              *(_QWORD *)v28 = off_29A55C0;
              *(_QWORD *)(v28 + 104) = *(_QWORD *)&v56.cframe.translation.y;
              *(_OWORD *)(v28 + 88) = *(_OWORD *)&v56.cframe.rotation.elt[2][0];
              *(_OWORD *)(v28 + 72) = *(_OWORD *)&v56.cframe.rotation.elt[0][2];
              v29 = *(_OWORD *)&v56.material;
              v30 = *(_OWORD *)&v56.distanceKey;
              v31 = *(_OWORD *)&v56.params.w;
              *(_OWORD *)(v28 + 56) = *(_OWORD *)&v56.color.b;
              *(_OWORD *)(v28 + 40) = v31;
              *(_OWORD *)(v28 + 24) = v30;
              *(_OWORD *)(v28 + 8) = v29;
              *(_QWORD *)(v28 + 112) = v56.texture.px;
              pi = v56.texture.pn.pi_;
              *(_QWORD *)(v28 + 120) = v56.texture.pn.pi_;
              if ( pi )
                _InterlockedAdd(&pi->use_count_, 1u);
              *((_QWORD *)this + 28) += 128LL;
            }
            goto LABEL_45;
          case RBX::Adorn::Pass::Pass_World:
            goto LABEL_25;
          case RBX::Adorn::Pass::Pass_WorldTransparent:
            goto LABEL_28;
          case RBX::Adorn::Pass::Pass_OnTopWithDepth:
            v44 = *((_QWORD *)this + 37);
            if ( v44 == *((_QWORD *)this + 38) )
            {
              std::vector<RBX::Graphics::AdornMesh>::__push_back_slow_path<RBX::Graphics::AdornMesh const&>(
                (RBX::Graphics::AdornRender *)((char *)this + 288),
                &v56);
            }
            else
            {
              *(_QWORD *)v44 = off_29A55C0;
              *(_QWORD *)(v44 + 104) = *(_QWORD *)&v56.cframe.translation.y;
              *(_OWORD *)(v44 + 88) = *(_OWORD *)&v56.cframe.rotation.elt[2][0];
              *(_OWORD *)(v44 + 72) = *(_OWORD *)&v56.cframe.rotation.elt[0][2];
              v45 = *(_OWORD *)&v56.material;
              v46 = *(_OWORD *)&v56.distanceKey;
              v47 = *(_OWORD *)&v56.params.w;
              *(_OWORD *)(v44 + 56) = *(_OWORD *)&v56.color.b;
              *(_OWORD *)(v44 + 40) = v47;
              *(_OWORD *)(v44 + 24) = v46;
              *(_OWORD *)(v44 + 8) = v45;
              *(_QWORD *)(v44 + 112) = v56.texture.px;
              v48 = v56.texture.pn.pi_;
              *(_QWORD *)(v44 + 120) = v56.texture.pn.pi_;
              if ( v48 )
                _InterlockedAdd(&v48->use_count_, 1u);
              *((_QWORD *)this + 37) += 128LL;
            }
            goto LABEL_45;
          case RBX::Adorn::Pass::Pass_OnTopNoDepth:
            if ( zIndex > 0xA )
            {
LABEL_25:
              if ( color->a < 1.0 || (unsigned int)v12 <= 0xA && (v38 = 1072, _bittest(&v38, v12)) )
              {
LABEL_28:
                v56.distanceKey = RBX::Graphics::RenderEntity::computeViewDepth(
                                    (const RBX::Graphics::RenderCamera *)(*((_QWORD *)this + 9) + 16LL),
                                    translation,
                                    v27);
                v39 = *((_QWORD *)this + 34);
                if ( v39 == *((_QWORD *)this + 35) )
                {
                  std::vector<RBX::Graphics::AdornMesh>::__push_back_slow_path<RBX::Graphics::AdornMesh const&>(
                    (RBX::Graphics::AdornRender *)((char *)this + 264),
                    &v56);
                }
                else
                {
                  *(_QWORD *)v39 = off_29A55C0;
                  *(_QWORD *)(v39 + 104) = *(_QWORD *)&v56.cframe.translation.y;
                  *(_OWORD *)(v39 + 88) = *(_OWORD *)&v56.cframe.rotation.elt[2][0];
                  *(_OWORD *)(v39 + 72) = *(_OWORD *)&v56.cframe.rotation.elt[0][2];
                  v40 = *(_OWORD *)&v56.material;
                  v41 = *(_OWORD *)&v56.distanceKey;
                  v42 = *(_OWORD *)&v56.params.w;
                  *(_OWORD *)(v39 + 56) = *(_OWORD *)&v56.color.b;
                  *(_OWORD *)(v39 + 40) = v42;
                  *(_OWORD *)(v39 + 24) = v41;
                  *(_OWORD *)(v39 + 8) = v40;
                  *(_QWORD *)(v39 + 112) = v56.texture.px;
                  v43 = v56.texture.pn.pi_;
                  *(_QWORD *)(v39 + 120) = v56.texture.pn.pi_;
                  if ( v43 )
                    _InterlockedAdd(&v43->use_count_, 1u);
                  *((_QWORD *)this + 34) += 128LL;
                }
              }
              else
              {
                v49 = *((_QWORD *)this + 31);
                if ( v49 == *((_QWORD *)this + 32) )
                {
                  std::vector<RBX::Graphics::AdornMesh>::__push_back_slow_path<RBX::Graphics::AdornMesh const&>(
                    (RBX::Graphics::AdornRender *)((char *)this + 240),
                    &v56);
                }
                else
                {
                  *(_QWORD *)v49 = off_29A55C0;
                  *(_QWORD *)(v49 + 104) = *(_QWORD *)&v56.cframe.translation.y;
                  *(_OWORD *)(v49 + 88) = *(_OWORD *)&v56.cframe.rotation.elt[2][0];
                  *(_OWORD *)(v49 + 72) = *(_OWORD *)&v56.cframe.rotation.elt[0][2];
                  v50 = *(_OWORD *)&v56.material;
                  v51 = *(_OWORD *)&v56.distanceKey;
                  v52 = *(_OWORD *)&v56.params.w;
                  *(_OWORD *)(v49 + 56) = *(_OWORD *)&v56.color.b;
                  *(_OWORD *)(v49 + 40) = v52;
                  *(_OWORD *)(v49 + 24) = v51;
                  *(_OWORD *)(v49 + 8) = v50;
                  *(_QWORD *)(v49 + 112) = v56.texture.px;
                  v53 = v56.texture.pn.pi_;
                  *(_QWORD *)(v49 + 120) = v56.texture.pn.pi_;
                  if ( v53 )
                    _InterlockedAdd(&v53->use_count_, 1u);
                  *((_QWORD *)this + 31) += 128LL;
                }
              }
            }
            else
            {
              v56.distanceKey = RBX::Graphics::RenderEntity::computeViewDepth(
                                  (const RBX::Graphics::RenderCamera *)(*((_QWORD *)this + 9) + 16LL),
                                  translation,
                                  v27);
              v33 = *((_QWORD *)this + 40);
              if ( v33 == *((_QWORD *)this + 41) )
              {
                std::vector<RBX::Graphics::AdornMesh>::__push_back_slow_path<RBX::Graphics::AdornMesh const&>(
                  (RBX::Graphics::AdornRender *)((char *)this + 312),
                  &v56);
              }
              else
              {
                *(_QWORD *)v33 = off_29A55C0;
                *(_QWORD *)(v33 + 104) = *(_QWORD *)&v56.cframe.translation.y;
                *(_OWORD *)(v33 + 88) = *(_OWORD *)&v56.cframe.rotation.elt[2][0];
                *(_OWORD *)(v33 + 72) = *(_OWORD *)&v56.cframe.rotation.elt[0][2];
                v34 = *(_OWORD *)&v56.material;
                v35 = *(_OWORD *)&v56.distanceKey;
                v36 = *(_OWORD *)&v56.params.w;
                *(_OWORD *)(v33 + 56) = *(_OWORD *)&v56.color.b;
                *(_OWORD *)(v33 + 40) = v36;
                *(_OWORD *)(v33 + 24) = v35;
                *(_OWORD *)(v33 + 8) = v34;
                *(_QWORD *)(v33 + 112) = v56.texture.px;
                v37 = v56.texture.pn.pi_;
                *(_QWORD *)(v33 + 120) = v56.texture.pn.pi_;
                if ( v37 )
                  _InterlockedAdd(&v37->use_count_, 1u);
                *((_QWORD *)this + 40) += 128LL;
              }
            }
LABEL_45:
            v56._vptr$Renderable = (int (**)(void))off_29A55C0;
            v54 = v56.texture.pn.pi_;
            if ( v56.texture.pn.pi_ )
            {
              if ( !_InterlockedSub(&v56.texture.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 2))(v54);
                if ( !_InterlockedSub(&v54->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
              }
            }
            RBX::Graphics::Renderable::~Renderable(&v56);
            if ( v26 && !_InterlockedSub(&v26->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
              if ( !_InterlockedSub(&v26->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
            }
            break;
          default:
            goto LABEL_45;
        }
      }
    }
  }
}


// Address: 0x1f9f4e0 | Name: _ZN3RBX8Graphics11AdornRender3boxERKN3G3D15CoordinateFrameERKNS2_7Vector3ERKNS2_6Color4EiNS_5Adorn4PassE
void __fastcall RBX::Graphics::AdornRender::box(
        RBX::Graphics::AdornRender *this,
        const RBX::CoordinateFrame *cFrame,
        const RBX::Vector3 *size,
        const RBX::Color4 *color,
        int zIndex,
        RBX::Adorn::Pass renderPass)
{
  const RBX::Graphics::GeometryBatch_0 *v9; // rsi
  unsigned int v10; // edx
  float v11; // xmm1_4
  RBX::Sphere worldBounds; // [rsp+0h] [rbp-38h] BYREF
  RBX::Vector4 params; // [rsp+10h] [rbp-28h] BYREF

  v9 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 44);
  v10 = *((_DWORD *)this + 7);
  v11 = (float)(fmaxf(size->z, fmaxf(size->y, size->x)) * 0.5) * 1.7320508;
  worldBounds.center = cFrame->translation;
  worldBounds.radius = v11;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v9,
    v10,
    &cFrame->translation,
    &cFrame->rotation,
    size,
    color,
    &worldBounds,
    &params,
    zIndex,
    renderPass);
}


// Address: 0x1f9f580 | Name: _ZN3RBX8Graphics11AdornRender8cylinderERKN3G3D15CoordinateFrameEffRKNS2_6Color4EiNS_5Adorn4PassE
void __fastcall RBX::Graphics::AdornRender::cylinder(
        RBX::Graphics::AdornRender *this,
        const RBX::CoordinateFrame *cFrame,
        float radius,
        const float height,
        const RBX::Color4 *color,
        unsigned int zIndex,
        RBX::Adorn::Pass renderPass)
{
  const RBX::Graphics::GeometryBatch_0 *v9; // rsi
  unsigned int v10; // edx
  RBX::Vector3 scale; // [rsp+0h] [rbp-48h] BYREF
  RBX::Sphere worldBounds; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector4 params; // [rsp+20h] [rbp-28h] BYREF

  v9 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 45);
  v10 = *((_DWORD *)this + 7);
  scale.x = height * 0.5;
  scale.y = radius;
  scale.z = radius;
  worldBounds.center = cFrame->translation;
  worldBounds.radius = fmaxf(height * 0.5, radius) * 1.7320508;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v9,
    v10,
    &cFrame->translation,
    &cFrame->rotation,
    &scale,
    color,
    &worldBounds,
    &params,
    zIndex,
    renderPass);
}


// Address: 0x1f9f620 | Name: _ZN3RBX8Graphics11AdornRender14cylinderAlongXEffRKN3G3D6Color4Eb
void __fastcall RBX::Graphics::AdornRender::cylinderAlongX(
        RBX::Graphics::AdornRender *this,
        float radius,
        float length,
        const RBX::Color4 *solidColor,
        bool cap)
{
  const RBX::Graphics::GeometryBatch_0 *v6; // rsi
  unsigned int v7; // edx
  RBX::Vector3 scale; // [rsp+0h] [rbp-48h] BYREF
  RBX::Sphere worldBounds; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector3 translation; // [rsp+20h] [rbp-28h] BYREF
  RBX::Vector4 params; // [rsp+30h] [rbp-18h] BYREF

  translation = *(RBX::Vector3 *)((_BYTE *)this + 14);
  v6 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 45);
  v7 = *((_DWORD *)this + 7);
  scale.x = length * 0.5;
  scale.y = radius;
  scale.z = radius;
  worldBounds.center = *(G3D::Vector3 *)((_BYTE *)this + 14);
  worldBounds.radius = fmaxf(length * 0.5, radius) * 1.7320508;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v6,
    v7,
    &translation,
    (const RBX::Matrix3 *)((char *)this + 132),
    &scale,
    solidColor,
    &worldBounds,
    &params,
    0xFFFFFFFF,
    RBX::Adorn::Pass::Pass_World);
}


// Address: 0x1f9f6d0 | Name: _ZN3RBX8Graphics11AdornRender6sphereERKN3G3D6SphereERKNS2_6Color4E
void __fastcall RBX::Graphics::AdornRender::sphere(
        RBX::Graphics::AdornRender *this,
        const RBX::Sphere *sphere,
        const RBX::Color4 *solidColor)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v7; // xmm4
  float radius; // ecx
  const RBX::Graphics::GeometryBatch_0 *v9; // rsi
  unsigned int v10; // edx
  RBX::Vector3 translation; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3 scale; // [rsp+10h] [rbp-38h] BYREF
  RBX::Sphere worldBounds; // [rsp+20h] [rbp-28h] BYREF
  RBX::Vector4 params; // [rsp+30h] [rbp-18h] BYREF

  x_low = (__m128)LODWORD(sphere->center.x);
  y_low = (__m128)LODWORD(sphere->center.y);
  z_low = (__m128)LODWORD(sphere->center.z);
  v7 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(z_low, z_low, 224),
           _mm_unpacklo_ps((__m128)*((unsigned int *)this + 35), (__m128)*((unsigned int *)this + 38))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(y_low, y_low, 224),
             _mm_unpacklo_ps((__m128)*((unsigned int *)this + 34), (__m128)*((unsigned int *)this + 37))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)*((unsigned int *)this + 33), (__m128)*((unsigned int *)this + 36)))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * *((float *)this + 41))
                            + (float)((float)(y_low.m128_f32[0] * *((float *)this + 40))
                                    + (float)(x_low.m128_f32[0] * *((float *)this + 39))))
                    + *((float *)this + 44);
  _mm_storel_ps((double *)&translation.x, _mm_add_ps((__m128)*((unsigned __int64 *)this + 21), v7));
  LODWORD(translation.z) = z_low.m128_i32[0];
  radius = sphere->radius;
  v9 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 46);
  v10 = *((_DWORD *)this + 7);
  scale.x = radius;
  scale.y = radius;
  scale.z = radius;
  LODWORD(worldBounds.center.z) = z_low.m128_i32[0];
  *(_QWORD *)&worldBounds.center.x = *(_QWORD *)&translation.x;
  worldBounds.radius = radius;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v9,
    v10,
    &translation,
    (const RBX::Matrix3 *)((char *)this + 132),
    &scale,
    solidColor,
    &worldBounds,
    &params,
    0xFFFFFFFF,
    RBX::Adorn::Pass::Pass_World);
}


// Address: 0x1f9f7f0 | Name: _ZN3RBX8Graphics11AdornRender6sphereERKN3G3D15CoordinateFrameEfRKNS2_6Color4EiNS_5Adorn4PassE
void __fastcall RBX::Graphics::AdornRender::sphere(
        RBX::Graphics::AdornRender *this,
        const RBX::CoordinateFrame *cFrame,
        float radius,
        const RBX::Color4 *color,
        unsigned int zIndex,
        RBX::Adorn::Pass renderPass)
{
  const RBX::Graphics::GeometryBatch_0 *v8; // rsi
  unsigned int v9; // edx
  RBX::Vector3 scale; // [rsp+0h] [rbp-48h] BYREF
  RBX::Sphere worldBounds; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector4 params; // [rsp+20h] [rbp-28h] BYREF

  v8 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 46);
  v9 = *((_DWORD *)this + 7);
  scale.x = radius;
  scale.y = radius;
  scale.z = radius;
  worldBounds.center = cFrame->translation;
  worldBounds.radius = radius;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v8,
    v9,
    &cFrame->translation,
    &cFrame->rotation,
    &scale,
    color,
    &worldBounds,
    &params,
    zIndex,
    renderPass);
}


// Address: 0x1f9f870 | Name: _ZN3RBX8Graphics11AdornRender16sphericalAnnulusERKN3G3D15CoordinateFrameEfRKNS2_6Color4EiNS_5Adorn4PassE
void __fastcall RBX::Graphics::AdornRender::sphericalAnnulus(
        RBX::Graphics::AdornRender *this,
        const RBX::CoordinateFrame *cFrame,
        float radius,
        const RBX::Color4 *color,
        unsigned int zIndex,
        RBX::Adorn::Pass renderPass)
{
  const RBX::Graphics::GeometryBatch_0 *v8; // rsi
  unsigned int v9; // edx
  RBX::Vector3 scale; // [rsp+0h] [rbp-48h] BYREF
  RBX::Sphere worldBounds; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector4 params; // [rsp+20h] [rbp-28h] BYREF

  v8 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 47);
  v9 = *((_DWORD *)this + 7);
  scale.x = radius;
  scale.y = radius;
  scale.z = radius;
  worldBounds.center = cFrame->translation;
  worldBounds.radius = radius;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v8,
    v9,
    &cFrame->translation,
    &cFrame->rotation,
    &scale,
    color,
    &worldBounds,
    &params,
    zIndex,
    renderPass);
}


// Address: 0x1f9f8f0 | Name: _ZN3RBX8Graphics11AdornRender9extrusionEPNS_13I3DLinearFuncEiS3_iRKN3G3D6Color4EbbNS_5Adorn4PassE
void __fastcall RBX::Graphics::AdornRender::extrusion(
        RBX::Graphics::AdornRender *this,
        RBX::I3DLinearFunc *trajectory,
        int trajectorysegments,
        RBX::I3DLinearFunc *profile,
        int profilesegments,
        RBX::Color4 *color,
        double a7,
        __m128 a8,
        bool closeTrajectory,
        bool closeProfile,
        RBX::Adorn::Pass renderPass)
{
  float v13; // xmm0_4
  int v14; // r15d
  int v15; // r14d
  __m128 v16; // xmm0
  __m128 v17; // xmm3
  float v18; // xmm4_4
  __m128 v19; // xmm0
  __m128 v20; // xmm0
  __m128 v21; // xmm4
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  float v24; // xmm5_4
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  float v27; // xmm0_4
  __m128 v28; // xmm1
  float v29; // xmm3_4
  __m128 v30; // xmm1
  float v31; // xmm4_4
  float v32; // xmm0_4
  __m128 v33; // xmm1
  __m128 v34; // xmm2
  __m128 v35; // xmm3
  bool v36; // cc
  float v37; // xmm3_4
  float v38; // xmm7_4
  float v39; // xmm1_4
  __int64 v40; // kr00_8
  float v41; // xmm1_4
  float v42; // xmm1_4
  const RBX::Graphics::GeometryBatch_0 *v43; // rsi
  unsigned int v44; // edx
  int v45; // eax
  float v46; // [rsp+4h] [rbp-124h]
  G3D::Vector3 vector; // [rsp+8h] [rbp-120h] BYREF
  float v48; // [rsp+18h] [rbp-110h]
  float v49; // [rsp+1Ch] [rbp-10Ch]
  RBX::Vector3 translation; // [rsp+20h] [rbp-108h] BYREF
  RBX::Vector3 scale; // [rsp+30h] [rbp-F8h] BYREF
  RBX::Matrix3 v52; // [rsp+40h] [rbp-E8h] BYREF
  RBX::Color4 *v53; // [rsp+68h] [rbp-C0h]
  RBX::Sphere worldBounds; // [rsp+70h] [rbp-B8h] BYREF
  G3D::Vector3 v55; // [rsp+80h] [rbp-A8h] BYREF
  G3D::Vector3 v56; // [rsp+90h] [rbp-98h] BYREF
  __m128 v57; // [rsp+A0h] [rbp-88h]
  __m128 v58; // [rsp+B0h] [rbp-78h]
  __m128 v59; // [rsp+C0h] [rbp-68h]
  __m128 v60; // [rsp+D0h] [rbp-58h]
  RBX::Vector4 params; // [rsp+E0h] [rbp-48h] BYREF

  v53 = color;
  ((void (__fastcall *)(RBX::I3DLinearFunc *, double))*profile->_vptr$I3DLinearFunc)(profile, 0.0);
  if ( trajectorysegments > 0 )
  {
    v13 = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 229).m128_f32[0];
    a8.m128_f32[0] = (float)(a8.m128_f32[0] * a8.m128_f32[0]) + (float)((float)(v13 * v13) + (float)(0.0 * 0.0));
    v46 = (float)trajectorysegments;
    v48 = fsqrt(a8.m128_f32[0]);
    v14 = -trajectorysegments;
    v15 = 1;
    do
    {
      v16 = 0;
      *(double *)v16.m128_u64 = ((double (__fastcall *)(RBX::I3DLinearFunc *, float))*trajectory->_vptr$I3DLinearFunc)(
                                  trajectory,
                                  (float)(v15 - 1) / v46);
      v17 = v16;
      v18 = *((float *)this + 39) * v16.m128_f32[0];
      v19 = _mm_shuffle_ps(v16, v16, 229);
      v57 = _mm_add_ps(
              (__m128)*((unsigned __int64 *)this + 21),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(a8, a8, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 35), (__m128)*((unsigned int *)this + 38))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 34), (__m128)*((unsigned int *)this + 37)),
                    v19),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v17, v17, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 33), (__m128)*((unsigned int *)this + 36))))));
      a8.m128_f32[0] = (float)((float)(a8.m128_f32[0] * *((float *)this + 41))
                             + (float)((float)(*((float *)this + 40) * v19.m128_f32[0]) + v18))
                     + *((float *)this + 44);
      v58 = a8;
      v20 = 0;
      if ( !closeTrajectory || v15 + v14 != 0 )
      {
        v20 = 0;
        v20.m128_f32[0] = (float)v15 / v46;
      }
      *(double *)v20.m128_u64 = ((double (__fastcall *)(RBX::I3DLinearFunc *, double))*trajectory->_vptr$I3DLinearFunc)(
                                  trajectory,
                                  *(double *)v20.m128_u64);
      v21 = _mm_shuffle_ps(v20, v20, 229);
      v22 = _mm_add_ps(
              (__m128)*((unsigned __int64 *)this + 21),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(a8, a8, 224),
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 35), (__m128)*((unsigned int *)this + 38))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 34), (__m128)*((unsigned int *)this + 37)),
                    v21),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v20, v20, 224),
                    _mm_unpacklo_ps((__m128)*((unsigned int *)this + 33), (__m128)*((unsigned int *)this + 36))))));
      v23 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(a8, v21, 0), v21, 226), (__m128)*((unsigned __int64 *)this + 20));
      v24 = (float)(*((float *)this + 39) * v20.m128_f32[0]) + v23.m128_f32[0];
      v25 = _mm_shuffle_ps(v23, v23, 229);
      v25.m128_f32[0] = (float)(v25.m128_f32[0] + v24) + *((float *)this + 44);
      v59 = v22;
      v26 = _mm_sub_ps(v22, v57);
      v60 = v25;
      v27 = v25.m128_f32[0] - v58.m128_f32[0];
      v28 = _mm_mul_ps(v26, v26);
      v29 = fsqrt((float)(v27 * v27) + (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] + v28.m128_f32[0]));
      v30 = (__m128)0x3F800000u;
      v31 = 1.0;
      v49 = v29;
      v30.m128_f32[0] = 1.0 / v29;
      v32 = v27 * (float)(1.0 / v29);
      v33 = _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v26);
      v34 = _mm_shuffle_ps(v33, v33, 229);
      _mm_storel_ps((double *)&vector.x, v33);
      vector.z = v32;
      v35 = _mm_and_ps(v34, (__m128)xmmword_3E5B40);
      v36 = v35.m128_f32[0] >= 0.69999999;
      LODWORD(v37) = _mm_andnot_ps(_mm_cmplt_ss(v35, (__m128)0x3F333333u), (__m128)0x3F800000u).m128_u32[0];
      if ( v36 )
        v31 = 0.0;
      v38 = (float)(0.0 * v33.m128_f32[0]) - (float)(v32 * v37);
      v39 = v33.m128_f32[0] * v31;
      v52.elt[0][0] = (float)(v31 * v32) - (float)(v34.m128_f32[0] * 0.0);
      v52.elt[0][1] = v38;
      v52.elt[0][2] = (float)(v34.m128_f32[0] * v37) - v39;
      G3D::Vector3::unitize((G3D::Vector3 *)&v52, v39);
      v56 = *(G3D::Vector3 *)&v52.elt[0][0];
      v40 = *(_QWORD *)&v52.elt[0][0];
      v41 = vector.y * v52.elt[0][0];
      v52.elt[0][0] = (float)(v52.elt[0][2] * vector.y) - (float)(vector.z * v52.elt[0][1]);
      v52.elt[0][1] = (float)(vector.z * *(float *)&v40) - (float)(v52.elt[0][2] * vector.x);
      v52.elt[0][2] = (float)(vector.x * *((float *)&v40 + 1)) - (float)(vector.y * *(float *)&v40);
      G3D::Vector3::unitize((G3D::Vector3 *)&v52, v41);
      v55 = *(G3D::Vector3 *)&v52.elt[0][0];
      G3D::Matrix3::setColumn(&v52, 0, &vector);
      G3D::Matrix3::setColumn(&v52, 1, &v56);
      G3D::Matrix3::setColumn(&v52, 2, &v55);
      v42 = (float)(v58.m128_f32[0] + v60.m128_f32[0]) * 0.5;
      _mm_storel_ps((double *)&translation.x, _mm_mul_ps(_mm_add_ps(v57, v59), *(__m128 *)&stru_3EB1B0.x));
      translation.z = v42;
      v43 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 45);
      v44 = *((_DWORD *)this + 7);
      a8 = (__m128)LODWORD(v49);
      a8.m128_f32[0] = v49 * 0.5;
      scale.x = v49 * 0.5;
      scale.y = v48;
      scale.z = v48;
      worldBounds.center = translation;
      worldBounds.radius = v49 * 0.5;
      params = 0;
      RBX::Graphics::AdornRender::submitMesh(
        this,
        v43,
        v44,
        &translation,
        &v52,
        &scale,
        v53,
        &worldBounds,
        &params,
        0,
        renderPass);
      v45 = v14 + v15++ + 1;
    }
    while ( v45 != 1 );
  }
}


// Address: 0x1f9fdc0 | Name: _ZN3RBX8Graphics11AdornRender6objectERKN3G3D15CoordinateFrameERKNS2_7Vector3ERKNS2_6SphereERKNS2_6Color4ERKNS2_7Vector4ENS_5Adorn4MeshEiNSI_8MaterialENSI_4PassE
void __fastcall RBX::Graphics::AdornRender::object(
        RBX::Graphics::AdornRender *this,
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector3 *scale,
        const RBX::Sphere *bounds,
        const RBX::Color4 *color,
        const RBX::Vector4 *params,
        RBX::Adorn::Mesh mesh,
        int segments,
        RBX::Adorn::Material material,
        RBX::Adorn::Pass renderPass)
{
  const RBX::Graphics::GeometryBatch_0 *v11; // rsi
  unsigned __int64 v12; // rsi

  switch ( mesh )
  {
    case RBX::Adorn::Mesh::Mesh_Box:
      v11 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 44);
      goto LABEL_8;
    case RBX::Adorn::Mesh::Mesh_Sphere:
      v11 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 46);
      goto LABEL_8;
    case RBX::Adorn::Mesh::Mesh_Cylinder:
      v11 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 45);
      goto LABEL_8;
    case RBX::Adorn::Mesh::Mesh_SegmentedCylinder:
      v12 = 15;
      if ( (unsigned __int64)(segments + 3) >> 2 < 0xF )
        v12 = (unsigned __int64)(segments + 3) >> 2;
      v11 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + v12 + 52);
LABEL_8:
      RBX::Graphics::AdornRender::submitMesh(
        this,
        v11,
        material,
        &cframe->translation,
        &cframe->rotation,
        scale,
        color,
        bounds,
        params,
        0xFFFFFFFF,
        renderPass);
      break;
    default:
      return;
  }
}


// Address: 0x1f9fe60 | Name: _ZN3RBX8Graphics11AdornRender4axesERKN3G3D6Color4ES5_S5_f
void __fastcall RBX::Graphics::AdornRender::axes(
        RBX::Graphics::AdornRender *this,
        const RBX::Color4 *xColor,
        const RBX::Color4 *yColor,
        const RBX::Color4 *zColor,
        float scale)
{
  ;
}


// Address: 0x1f9fe70 | Name: _ZN3RBX8Graphics11AdornRender4coneERKN3G3D15CoordinateFrameEffbRKNS2_6Color4EiNS_5Adorn4PassE
void __fastcall RBX::Graphics::AdornRender::cone(
        RBX::Graphics::AdornRender *this,
        const RBX::CoordinateFrame *cFrame,
        float radius,
        float height,
        bool open,
        const RBX::Color4 *color,
        unsigned int zIndex,
        RBX::Adorn::Pass renderPass)
{
  const RBX::Graphics::GeometryBatch_0 *v9; // rsi
  unsigned int v10; // edx
  RBX::Vector3 scale; // [rsp+0h] [rbp-48h] BYREF
  RBX::Sphere worldBounds; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector4 params; // [rsp+20h] [rbp-28h] BYREF

  if ( open )
    v9 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 49);
  else
    v9 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 48);
  v10 = *((_DWORD *)this + 7);
  scale.x = height;
  scale.y = radius;
  scale.z = radius;
  worldBounds.center = cFrame->translation;
  worldBounds.radius = fmaxf(height, radius) * 1.7320508;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v9,
    v10,
    &cFrame->translation,
    &cFrame->rotation,
    &scale,
    color,
    &worldBounds,
    &params,
    zIndex,
    renderPass);
}


// Address: 0x1f9ff10 | Name: _ZN3RBX8Graphics11AdornRender3rayERKNS_6RbxRayERKN3G3D6Color4E
void __fastcall RBX::Graphics::AdornRender::ray(
        RBX::Graphics::AdornRender *this,
        const RBX::RbxRay *ray,
        const RBX::Color4 *color)
{
  __m128 x_low; // xmm11
  __m128 v5; // xmm5
  __m128 v6; // xmm10
  __m128 v7; // xmm7
  __m128 v8; // xmm6
  float y; // xmm13_4
  __m128 v10; // xmm14
  float x; // xmm15_4
  __m128 v12; // xmm9
  __m128 v13; // xmm2
  __m128 v14; // xmm3
  __m128 v15; // xmm4
  __m128 v16; // xmm2
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm7
  __m128 v22; // xmm0
  __m128 v23; // xmm2
  __m128 v24; // xmm13
  __m128 v25; // xmm7
  __m128 v26; // xmm4
  __m128 v27; // xmm6
  __m128 v28; // xmm1
  bool v29; // cc
  float v30; // xmm1_4
  float v31; // xmm3_4
  float v32; // xmm0_4
  float v33; // xmm1_4
  __int64 v34; // kr00_8
  const RBX::Graphics::GeometryBatch_0 *v35; // rsi
  unsigned int v36; // edx
  const RBX::Graphics::GeometryBatch_0 *v37; // rsi
  unsigned int v38; // edx
  float v39; // [rsp+8h] [rbp-150h]
  float v40; // [rsp+8h] [rbp-150h]
  float v41; // [rsp+Ch] [rbp-14Ch]
  RBX::Vector3 v42; // [rsp+10h] [rbp-148h] BYREF
  __int32 v43; // [rsp+1Ch] [rbp-13Ch]
  float v44; // [rsp+20h] [rbp-138h]
  float v45; // [rsp+24h] [rbp-134h]
  RBX::Matrix3 v46; // [rsp+28h] [rbp-130h] BYREF
  __m128 v47; // [rsp+50h] [rbp-108h]
  __m128 v48; // [rsp+60h] [rbp-F8h]
  __m128 v49; // [rsp+70h] [rbp-E8h]
  __m128 v50; // [rsp+80h] [rbp-D8h]
  __m128i v51; // [rsp+90h] [rbp-C8h]
  G3D::Vector3 v52; // [rsp+A0h] [rbp-B8h] BYREF
  G3D::Vector3 v53; // [rsp+B0h] [rbp-A8h] BYREF
  G3D::Vector3 vector; // [rsp+C0h] [rbp-98h] BYREF
  RBX::Vector3 v55; // [rsp+D0h] [rbp-88h] BYREF
  RBX::Vector3 translation; // [rsp+E0h] [rbp-78h] BYREF
  RBX::Sphere worldBounds; // [rsp+F0h] [rbp-68h] BYREF
  RBX::Vector4 params; // [rsp+100h] [rbp-58h] BYREF
  __m128 v59; // [rsp+110h] [rbp-48h]
  __m128 v60; // [rsp+120h] [rbp-38h]

  x_low = (__m128)LODWORD(ray->m_direction.x);
  v5 = (__m128)*(unsigned __int64 *)&ray->m_direction.y;
  v6 = _mm_mul_ps(v5, v5);
  v7 = x_low;
  v7.m128_f32[0] = x_low.m128_f32[0] * 0.5;
  v8 = v5;
  v8.m128_f32[0] = v5.m128_f32[0] * 0.5;
  v51 = _mm_shuffle_epi32((__m128i)v5, 229);
  y = ray->m_origin.y;
  v10 = v7;
  v10.m128_f32[0] = (float)(x_low.m128_f32[0] * 0.5) + ray->m_origin.x;
  x = ray->m_origin.x;
  v12 = v8;
  v12.m128_f32[0] = (float)(v5.m128_f32[0] * 0.5) + y;
  v13 = (__m128)*((unsigned int *)this + 34);
  v14 = (__m128)*((unsigned int *)this + 35);
  v15 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 33), (__m128)*((unsigned int *)this + 36));
  v59 = v15;
  v50 = _mm_unpacklo_ps(v13, (__m128)*((unsigned int *)this + 37));
  v49 = _mm_unpacklo_ps(v14, (__m128)*((unsigned int *)this + 38));
  v16 = (__m128)v51;
  v16.m128_f32[0] = *(float *)v51.m128i_i32 * 0.5;
  v48.m128_i32[0] = LODWORD(ray->m_origin.z);
  v17 = v16;
  v17.m128_f32[0] = (float)(*(float *)v51.m128i_i32 * 0.5) + v48.m128_f32[0];
  v18 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v49),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v50), _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v15)));
  v45 = *((float *)this + 39);
  v44 = *((float *)this + 40);
  v47.m128_i32[0] = *((_DWORD *)this + 41);
  v60 = (__m128)*((unsigned __int64 *)this + 21);
  v12.m128_i32[0] = *((_DWORD *)this + 44);
  _mm_storel_ps((double *)&worldBounds.center.x, _mm_add_ps(v18, v60));
  v43 = v12.m128_i32[0];
  worldBounds.center.z = (float)((float)(v17.m128_f32[0] * v47.m128_f32[0])
                               + (float)((float)((float)((float)(v5.m128_f32[0] * 0.5) + y) * v44)
                                       + (float)(v10.m128_f32[0] * v45)))
                       + v12.m128_f32[0];
  v39 = fsqrt(
          _mm_shuffle_ps(v6, v6, 229).m128_f32[0]
        + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v6.m128_f32[0]));
  worldBounds.radius = v39 * 0.5;
  v19 = (__m128)0x3F44EC4Fu;
  v7.m128_f32[0] = (float)((float)(x_low.m128_f32[0] * 0.5) * 0.76923078) + x;
  v8.m128_f32[0] = (float)((float)(v5.m128_f32[0] * 0.5) * 0.76923078) + y;
  v16.m128_f32[0] = (float)((float)(*(float *)v51.m128i_i32 * 0.5) * 0.76923078) + v48.m128_f32[0];
  v20 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v49),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v50), _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), v15)));
  v16.m128_f32[0] = (float)(v16.m128_f32[0] * v47.m128_f32[0])
                  + (float)((float)(v8.m128_f32[0] * v44) + (float)(v7.m128_f32[0] * v45));
  v21 = v60;
  _mm_storel_ps((double *)&translation.x, _mm_add_ps(v20, v60));
  translation.z = v16.m128_f32[0] + v12.m128_f32[0];
  v22 = x_low;
  v22.m128_f32[0] = (float)(x_low.m128_f32[0] * 0.76923078) + x;
  v23 = v5;
  v23.m128_f32[0] = (float)(v5.m128_f32[0] * 0.76923078) + y;
  v19.m128_f32[0] = (float)(0.76923078 * *(float *)v51.m128i_i32) + v48.m128_f32[0];
  v24 = v59;
  _mm_storel_ps(
    (double *)&v55.x,
    _mm_add_ps(
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v49),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v50), _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v59))),
      v21));
  v55.z = (float)((float)(v19.m128_f32[0] * v47.m128_f32[0])
                + (float)((float)(v23.m128_f32[0] * v44) + (float)(v22.m128_f32[0] * v45)))
        + v12.m128_f32[0];
  v27 = (__m128)0x3F800000u;
  x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(1.0 / v39);
  v5.m128_f32[0] = v5.m128_f32[0] * (float)(1.0 / v39);
  v27.m128_f32[0] = (float)(1.0 / v39) * *(float *)v51.m128i_i32;
  v41 = 0.5 * (float)(v39 / 1.3);
  v25 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v49),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v50), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v24)));
  v50.m128_f32[0] = 0.025 * (float)(v39 / 1.3);
  *(float *)v51.m128i_i32 = 0.30000001 * (float)(v39 / 1.3);
  v40 = (float)(v39 / 1.3) * 0.075000003;
  v26 = _mm_shuffle_ps(v25, v25, 229);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] * v47.m128_f32[0])
                  + (float)((float)(v5.m128_f32[0] * v44) + (float)(x_low.m128_f32[0] * v45));
  _mm_storel_ps((double *)&vector.x, v25);
  LODWORD(vector.z) = v27.m128_i32[0];
  v28 = _mm_and_ps((__m128)xmmword_3E5B40, v26);
  v23.m128_i32[0] = 1060320051;
  v29 = v28.m128_f32[0] >= 0.69999999;
  LODWORD(v30) = _mm_cmplt_ss(v28, v23).m128_u32[0] & 0x3F800000;
  v31 = 0.0;
  if ( v29 )
    v31 = 1.0;
  v48 = v26;
  v32 = (float)(v27.m128_f32[0] * v30) - (float)(v26.m128_f32[0] * 0.0);
  v33 = v30 * v25.m128_f32[0];
  v46.elt[0][0] = v32;
  v46.elt[0][1] = (float)(0.0 * v25.m128_f32[0]) - (float)(v27.m128_f32[0] * v31);
  v46.elt[0][2] = (float)(v31 * v26.m128_f32[0]) - v33;
  v49 = v27;
  v47 = v25;
  G3D::Vector3::unitize((G3D::Vector3 *)&v46, v33);
  v53 = *(G3D::Vector3 *)&v46.elt[0][0];
  v34 = *(_QWORD *)&v46.elt[0][0];
  v46.elt[0][0] = (float)(v46.elt[0][2] * v48.m128_f32[0]) - (float)(v49.m128_f32[0] * v46.elt[0][1]);
  v46.elt[0][1] = (float)(v49.m128_f32[0] * *(float *)&v34) - (float)(v46.elt[0][2] * v47.m128_f32[0]);
  v46.elt[0][2] = (float)(v47.m128_f32[0] * *((float *)&v34 + 1)) - (float)(v48.m128_f32[0] * *(float *)&v34);
  G3D::Vector3::unitize((G3D::Vector3 *)&v46, v46.elt[0][0]);
  v52 = *(G3D::Vector3 *)&v46.elt[0][0];
  G3D::Matrix3::setColumn(&v46, 0, &vector);
  G3D::Matrix3::setColumn(&v46, 1, &v53);
  G3D::Matrix3::setColumn(&v46, 2, &v52);
  v35 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 45);
  v36 = *((_DWORD *)this + 7);
  v42.x = v41;
  LODWORD(v42.y) = v50.m128_i32[0];
  LODWORD(v42.z) = v50.m128_i32[0];
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v35,
    v36,
    &translation,
    &v46,
    &v42,
    color,
    &worldBounds,
    &params,
    0xFFFFFFFF,
    RBX::Adorn::Pass::Pass_World);
  v37 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 48);
  v38 = *((_DWORD *)this + 7);
  LODWORD(v42.x) = v51.m128i_i32[0];
  v42.y = v40;
  v42.z = v40;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v37,
    v38,
    &v55,
    &v46,
    &v42,
    color,
    &worldBounds,
    &params,
    0xFFFFFFFF,
    RBX::Adorn::Pass::Pass_World);
}


// Address: 0x1fa0530 | Name: _ZN3RBX8Graphics11AdornRender6line3dERKN3G3D7Vector3ES5_RKNS2_6Color4E
void __fastcall RBX::Graphics::AdornRender::line3d(
        RBX::Graphics::AdornRender *this,
        const RBX::Vector3 *startPoint,
        const RBX::Vector3 *endPoint,
        const RBX::Color4 *color)
{
  __m128 v4; // xmm4
  __m128 v5; // xmm1
  __m128 v6; // xmm5
  __m128 v7; // xmm2
  __m128 v8; // xmm13
  __m128 v9; // xmm3
  __m128 v10; // xmm4
  __m128 v11; // xmm5
  RBX::Color4 v12; // [rsp+0h] [rbp-18h] BYREF

  v4 = (__m128)*(unsigned __int64 *)((char *)this + 148);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&startPoint->y, v4);
  v6 = (__m128)*((unsigned __int64 *)this + 20);
  v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&startPoint->y, v6);
  v8 = (__m128)*(unsigned __int64 *)&endPoint->y;
  v9 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 17), v8);
  v10 = _mm_mul_ps(v4, v8);
  v11 = _mm_mul_ps(v6, v8);
  RBX::Graphics::VertexStreamer::line3d(
    *((RBX::Graphics::VertexStreamer **)this + 14),
    (float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0]
          + (float)((float)(startPoint->x * *((float *)this + 36)) + v5.m128_f32[0]))
  + *((float *)this + 43),
    (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0]
          + (float)((float)(startPoint->x * *((float *)this + 39)) + v7.m128_f32[0]))
  + *((float *)this + 44),
    (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
          + (float)((float)(*((float *)this + 33) * endPoint->x) + v9.m128_f32[0]))
  + *((float *)this + 42),
    (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
          + (float)((float)(*((float *)this + 36) * endPoint->x) + v10.m128_f32[0]))
  + *((float *)this + 43),
    (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0]
          + (float)((float)(*((float *)this + 39) * endPoint->x) + v11.m128_f32[0]))
  + *((float *)this + 44),
    COERCE_FLOAT(*color),
    &v12);
}


// Address: 0x1fa0660 | Name: _ZN3RBX8Graphics11AdornRender8line3dAAERKN3G3D7Vector3ES5_RKNS2_6Color4Efib
void __fastcall RBX::Graphics::AdornRender::line3dAA(
        RBX::Graphics::AdornRender *this,
        const RBX::Vector3 *startPoint,
        const RBX::Vector3 *endPoint,
        const RBX::Color4 *color,
        float thickness,
        unsigned int zIndex,
        int alwaysOnTop)
{
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  float z; // xmm3_4
  __m128 v13; // xmm2
  float v14; // xmm2_4
  __m128 v15; // xmm6
  __m128 z_low; // xmm1
  __m128 v17; // xmm6
  __m128 v18; // xmm4
  __m128 v19; // xmm0
  __m128 v20; // xmm6
  float v21; // xmm3_4
  float v22; // xmm0_4
  float v23; // xmm1_4
  const RBX::Graphics::GeometryBatch_0 *v24; // rsi
  float v25; // [rsp+1Ch] [rbp-BCh]
  RBX::Vector3 translation; // [rsp+28h] [rbp-B0h] BYREF
  RBX::Sphere worldBounds; // [rsp+38h] [rbp-A0h] BYREF
  RBX::Vector3 scale; // [rsp+48h] [rbp-90h] BYREF
  G3D::Matrix3 v30; // [rsp+58h] [rbp-80h] BYREF
  RBX::Matrix3 rotation; // [rsp+80h] [rbp-58h] BYREF

  v25 = *(float *)(*((_QWORD *)this + 9) + 124LL);
  v10 = (__m128)*(unsigned __int64 *)&startPoint->x;
  v11 = _mm_sub_ps((__m128)*(unsigned __int64 *)&endPoint->x, v10);
  z_low = (__m128)LODWORD(endPoint->z);
  z = startPoint->z;
  z_low.m128_f32[0] = z_low.m128_f32[0] - z;
  _mm_storel_ps((double *)&translation.x, _mm_add_ps(_mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v11), v10));
  translation.z = (float)(z_low.m128_f32[0] * 0.5) + z;
  v13 = _mm_mul_ps(v11, v11);
  v14 = fsqrt(
          (float)(z_low.m128_f32[0] * z_low.m128_f32[0])
        + (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + v13.m128_f32[0]));
  scale.x = 0.5 * v14;
  *(_QWORD *)&scale.y = 0x3F8000003F800000LL;
  v15 = (__m128)0x3F800000u;
  v15.m128_f32[0] = 1.0 / v14;
  z_low.m128_f32[0] = z_low.m128_f32[0] * (float)(1.0 / v14);
  v17 = _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v11);
  v18.m128_i32[0] = 0;
  v19 = v17;
  if ( v17.m128_f32[0] < 0.0 )
    v19 = _mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x);
  v20 = _mm_cmplt_ss(v17, v18);
  v20.m128_i32[0] = _mm_andnot_ps(v20, z_low).m128_u32[0] | COERCE_UNSIGNED_INT(-z_low.m128_f32[0]) & v20.m128_i32[0];
  v21 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
  G3D::Matrix3::Matrix3(
    &v30,
    -v21,
    -v20.m128_f32[0],
    v21,
    (float)((float)(v20.m128_f32[0] * v20.m128_f32[0]) / (float)(v19.m128_f32[0] + 1.0)) + v19.m128_f32[0],
    (float)((float)-v20.m128_f32[0] * v21) / (float)(v19.m128_f32[0] + 1.0),
    v20.m128_f32[0],
    (float)((float)-v20.m128_f32[0] * v21) / (float)(v19.m128_f32[0] + 1.0),
    v19.m128_f32[0] + 1.0,
    (float)((float)(v21 * v21) / (float)(v19.m128_f32[0] + 1.0)) + v19.m128_f32[0]);
  rotation = v30;
  v22 = (float)*((int *)this + 52);
  v23 = (float)*((int *)this + 53);
  v30.elt[0][0] = 1.0 / (float)(v25 * v23);
  v30.elt[0][1] = v22;
  v30.elt[0][2] = v22 / v23;
  v30.elt[1][0] = thickness;
  v24 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + 51);
  worldBounds.center = translation;
  worldBounds.radius = 0.5 * v14;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v24,
    4u,
    &translation,
    &rotation,
    &scale,
    color,
    &worldBounds,
    (const RBX::Vector4 *)&v30,
    zIndex,
    (RBX::Adorn::Pass)(3 * alwaysOnTop + 1));
}


// Address: 0x1fa08a0 | Name: _ZN3RBX8Graphics11AdornRender10polyline3dEPKN3G3D7Vector3EPKNS2_6Color4Ei
void __fastcall RBX::Graphics::AdornRender::polyline3d(
        RBX::Graphics::AdornRender *this,
        const RBX::Vector3 *v,
        const RBX::Color4 *c,
        int countv)
{
  const RBX::Vector3 *v6; // rbx
  char *v7; // rax
  __m128 v8; // xmm8
  __m128 v9; // xmm9
  __m128 v10; // xmm10
  float v11; // xmm11_4
  float v12; // xmm12_4
  float v13; // xmm5_4
  __m128 v14; // xmm6
  float v15; // xmm7_4
  __int64 v16; // rcx
  __int64 v17; // rdx
  __m128 v18; // xmm3
  __m128 v19; // xmm4
  __m128 v20; // xmm2
  _QWORD v21[6]; // [rsp+0h] [rbp-30h] BYREF

  v21[1] = __readfsqword(0x28u);
  if ( countv >= 2 )
  {
    v6 = v;
    if ( !G3D::CoordinateFrame::isIdentity((const G3D::CoordinateFrame *)((char *)this + 132)) )
    {
      v7 = (char *)v21 - ((12LL * countv + 15) & 0xFFFFFFFFFFFFFFF0LL);
      v8 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 33), (__m128)*((unsigned int *)this + 36));
      v9 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 34), (__m128)*((unsigned int *)this + 37));
      v10 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 35), (__m128)*((unsigned int *)this + 38));
      v11 = *((float *)this + 39);
      v12 = *((float *)this + 40);
      v13 = *((float *)this + 41);
      v14 = (__m128)*((unsigned __int64 *)this + 21);
      v15 = *((float *)this + 44);
      v16 = (unsigned int)countv;
      v17 = 8;
      do
      {
        v18 = (__m128)*(unsigned int *)((char *)v + v17 - 8);
        v19 = (__m128)*(unsigned int *)((char *)v + v17 - 4);
        v20 = (__m128)*(unsigned int *)((char *)&v->x + v17);
        _mm_storel_ps(
          (double *)&v7[v17 - 8],
          _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v10),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v9), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v8))),
            v14));
        *(float *)&v7[v17] = (float)((float)(v20.m128_f32[0] * v13)
                                   + (float)((float)(v19.m128_f32[0] * v12) + (float)(v18.m128_f32[0] * v11)))
                           + v15;
        v17 += 12;
        --v16;
      }
      while ( v16 );
      v6 = (const RBX::Vector3 *)((char *)v21 - ((12LL * countv + 15) & 0xFFFFFFFFFFFFFFF0LL));
    }
    RBX::Graphics::VertexStreamer::polyline3d(*((RBX::Graphics::VertexStreamer **)this + 14), v6, c, countv);
  }
}


// Address: 0x1fa0a30 | Name: _ZN3RBX8Graphics11AdornRender4quadEbRKN3G3D15CoordinateFrameERKNS2_7Vector2ERKNS2_6Color4Eib
void __fastcall RBX::Graphics::AdornRender::quad(
        RBX::Graphics::AdornRender *this,
        unsigned int invertY,
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector2 *size,
        const RBX::Color4 *color,
        unsigned int zIndex,
        bool alwaysOnTop)
{
  float x; // xmm0_4
  float y; // xmm1_4
  const RBX::Graphics::GeometryBatch_0 *v9; // rsi
  RBX::Vector3 scale; // [rsp+0h] [rbp-48h] BYREF
  RBX::Sphere worldBounds; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector4 params; // [rsp+20h] [rbp-28h] BYREF

  x = size->x;
  y = size->y;
  worldBounds.center = cframe->translation;
  worldBounds.radius = fsqrt((float)(y * y) + (float)(x * x)) * 0.5;
  v9 = (const RBX::Graphics::GeometryBatch_0 *)*((_QWORD *)this + invertY + 42);
  scale.x = x * 0.5;
  scale.y = y * 0.5;
  scale.z = 0.0;
  params = 0;
  RBX::Graphics::AdornRender::submitMesh(
    this,
    v9,
    5 * alwaysOnTop + 1,
    &cframe->translation,
    &cframe->rotation,
    &scale,
    color,
    &worldBounds,
    &params,
    zIndex,
    (RBX::Adorn::Pass)(2 * alwaysOnTop + 2));
}


// Address: 0x1fa0af0 | Name: _ZN3RBX8Graphics11AdornRender13convexPolygonEPKN3G3D7Vector3EiRKNS2_6Color4E
void __fastcall RBX::Graphics::AdornRender::convexPolygon(
        RBX::Graphics::AdornRender *this,
        const RBX::Vector3 *v,
        int countv,
        const RBX::Color4 *color)
{
  const short *v7; // r9
  int v8; // eax
  __int16 v9; // di
  __int64 v10; // rsi
  int v11; // edi
  unsigned __int64 v12; // [rsp+0h] [rbp-10h] BYREF

  v12 = __readfsqword(0x28u);
  v7 = (const short *)((char *)&v12 - ((6LL * (countv - 2) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v8 = 0;
  if ( countv >= 3 )
  {
    if ( countv == 3 )
    {
      v9 = 1;
      v10 = 0;
    }
    else
    {
      v11 = 2;
      v10 = 0;
      do
      {
        v7[v10] = 0;
        v7[v10 + 1] = v11 - 1;
        v7[v10 + 2] = v11;
        v7[v10 + 3] = 0;
        v7[v10 + 4] = v11;
        v7[v10 + 5] = v11 + 1;
        v10 += 6;
        v11 += 2;
      }
      while ( countv - (((_BYTE)countv - 2) & 1) != v11 );
      v9 = v11 - 1;
    }
    if ( (((_BYTE)countv - 2) & 1) != 0 )
    {
      v7[v10] = 0;
      v7[v10 + 1] = v9;
      v7[v10 + 2] = v9 + 1;
    }
    v8 = 3 * countv - 6;
  }
  RBX::Graphics::VertexStreamer::triangleList(
    *((RBX::Graphics::VertexStreamer **)this + 14),
    color,
    (const RBX::CoordinateFrame *)((char *)this + 132),
    v,
    countv,
    v7,
    v8);
}


// Address: 0x1fa0c00 | Name: _ZNK3RBX8Graphics11AdornRender9isVisibleERKNS_7ExtentsERKN3G3D15CoordinateFrameE
bool __fastcall RBX::Graphics::AdornRender::isVisible(
        const RBX::Graphics::AdornRender *this,
        const RBX::Extents *extents,
        const RBX::CoordinateFrame *cframe)
{
  return RBX::Graphics::RenderCamera::isVisible(
           (const RBX::Graphics::RenderCamera *)(*((_QWORD *)this + 9) + 1040LL),
           extents,
           cframe);
}


// Address: 0x1fa0c20 | Name: _ZN3RBX8Graphics11AdornRenderD2Ev
void __fastcall RBX::Graphics::AdornRender::~AdornRender(RBX::Graphics::AdornRender *this)
{
  rbx::signals::signal_base *v2; // r14
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  __int64 i; // rbp
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rbp
  volatile signed __int32 *v9; // rbx
  __int64 j; // rbx
  _QWORD *v11; // r13
  volatile signed __int32 *v12; // r15
  _QWORD *v13; // rbx
  volatile signed __int32 *v14; // r15
  _QWORD *v15; // rbx
  volatile signed __int32 *v16; // r15
  _QWORD *v17; // rbx
  volatile signed __int32 *v18; // r15
  _QWORD *v19; // rbx
  volatile signed __int32 *v20; // r15
  _QWORD *v21; // rbx
  volatile signed __int32 *v22; // r15
  _QWORD *v23; // rbx
  volatile signed __int32 *v24; // r15
  _QWORD *v25; // rbx
  volatile signed __int32 *v26; // r15
  _QWORD *v27; // rbx
  volatile signed __int32 *v28; // r15
  _QWORD *v29; // rbx
  volatile signed __int32 *v30; // r15
  _QWORD *v31; // rbx
  volatile signed __int32 *v32; // r15
  __int64 v33; // rbp
  __int64 v34; // rbx
  void (__fastcall **v35)(__int64); // rax
  void *v36; // rdi
  __int64 v37; // rbp
  __int64 v38; // rbx
  void (__fastcall **v39)(__int64); // rax
  void *v40; // rdi
  __int64 v41; // rbp
  __int64 v42; // rbx
  void (__fastcall **v43)(__int64); // rax
  void *v44; // rdi
  __int64 v45; // rbp
  __int64 v46; // rbx
  void (__fastcall **v47)(__int64); // rax
  void *v48; // rdi
  __int64 v49; // rbp
  __int64 v50; // rbx
  void (__fastcall **v51)(__int64); // rax
  void *v52; // rdi
  volatile signed __int32 *v53; // rbx

  *(_QWORD *)this = &off_29A5470;
  v2 = (rbx::signals::signal_base *)((char *)this + 120);
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 15);
  v3 = (void *)*((_QWORD *)this + 206);
  if ( v3 )
  {
    *((_QWORD *)this + 207) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 203);
  if ( v4 )
  {
    *((_QWORD *)this + 204) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 200);
  if ( v5 )
  {
    *((_QWORD *)this + 201) = v5;
    operator delete(v5);
  }
  for ( i = 0; i != -176; i -= 16 )
  {
    v7 = *(volatile signed __int32 **)((char *)this + i + 1592);
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  v8 = 880;
  do
  {
    v9 = *(volatile signed __int32 **)((char *)this + v8 + 536);
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v8 -= 16;
  }
  while ( v8 );
  for ( j = 0; j != -128; j -= 8 )
  {
    v11 = *(_QWORD **)((char *)this + j + 536);
    if ( v11 )
    {
      v12 = (volatile signed __int32 *)v11[1];
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      operator delete(v11);
    }
  }
  v13 = (_QWORD *)*((_QWORD *)this + 51);
  if ( v13 )
  {
    v14 = (volatile signed __int32 *)v13[1];
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    operator delete(v13);
  }
  v15 = (_QWORD *)*((_QWORD *)this + 50);
  if ( v15 )
  {
    v16 = (volatile signed __int32 *)v15[1];
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    operator delete(v15);
  }
  v17 = (_QWORD *)*((_QWORD *)this + 49);
  if ( v17 )
  {
    v18 = (volatile signed __int32 *)v17[1];
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    operator delete(v17);
  }
  v19 = (_QWORD *)*((_QWORD *)this + 48);
  if ( v19 )
  {
    v20 = (volatile signed __int32 *)v19[1];
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
    operator delete(v19);
  }
  v21 = (_QWORD *)*((_QWORD *)this + 47);
  if ( v21 )
  {
    v22 = (volatile signed __int32 *)v21[1];
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    operator delete(v21);
  }
  v23 = (_QWORD *)*((_QWORD *)this + 46);
  if ( v23 )
  {
    v24 = (volatile signed __int32 *)v23[1];
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    operator delete(v23);
  }
  v25 = (_QWORD *)*((_QWORD *)this + 45);
  if ( v25 )
  {
    v26 = (volatile signed __int32 *)v25[1];
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    operator delete(v25);
  }
  v27 = (_QWORD *)*((_QWORD *)this + 44);
  if ( v27 )
  {
    v28 = (volatile signed __int32 *)v27[1];
    if ( v28 )
    {
      if ( !_InterlockedSub(v28 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
        if ( !_InterlockedSub(v28 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
      }
    }
    operator delete(v27);
  }
  v29 = (_QWORD *)*((_QWORD *)this + 43);
  if ( v29 )
  {
    v30 = (volatile signed __int32 *)v29[1];
    if ( v30 )
    {
      if ( !_InterlockedSub(v30 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
    operator delete(v29);
  }
  v31 = (_QWORD *)*((_QWORD *)this + 42);
  if ( v31 )
  {
    v32 = (volatile signed __int32 *)v31[1];
    if ( v32 )
    {
      if ( !_InterlockedSub(v32 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
    operator delete(v31);
  }
  v33 = *((_QWORD *)this + 39);
  if ( v33 )
  {
    v34 = *((_QWORD *)this + 40);
    if ( v34 == v33 )
    {
      v36 = (void *)*((_QWORD *)this + 39);
    }
    else
    {
      do
      {
        v35 = *(void (__fastcall ***)(__int64))(v34 - 128);
        v34 -= 128;
        (*v35)(v34);
      }
      while ( v33 != v34 );
      v36 = (void *)*((_QWORD *)this + 39);
    }
    *((_QWORD *)this + 40) = v33;
    operator delete(v36);
  }
  v37 = *((_QWORD *)this + 36);
  if ( v37 )
  {
    v38 = *((_QWORD *)this + 37);
    if ( v38 == v37 )
    {
      v40 = (void *)*((_QWORD *)this + 36);
    }
    else
    {
      do
      {
        v39 = *(void (__fastcall ***)(__int64))(v38 - 128);
        v38 -= 128;
        (*v39)(v38);
      }
      while ( v37 != v38 );
      v40 = (void *)*((_QWORD *)this + 36);
    }
    *((_QWORD *)this + 37) = v37;
    operator delete(v40);
  }
  v41 = *((_QWORD *)this + 33);
  if ( v41 )
  {
    v42 = *((_QWORD *)this + 34);
    if ( v42 == v41 )
    {
      v44 = (void *)*((_QWORD *)this + 33);
    }
    else
    {
      do
      {
        v43 = *(void (__fastcall ***)(__int64))(v42 - 128);
        v42 -= 128;
        (*v43)(v42);
      }
      while ( v41 != v42 );
      v44 = (void *)*((_QWORD *)this + 33);
    }
    *((_QWORD *)this + 34) = v41;
    operator delete(v44);
  }
  v45 = *((_QWORD *)this + 30);
  if ( v45 )
  {
    v46 = *((_QWORD *)this + 31);
    if ( v46 == v45 )
    {
      v48 = (void *)*((_QWORD *)this + 30);
    }
    else
    {
      do
      {
        v47 = *(void (__fastcall ***)(__int64))(v46 - 128);
        v46 -= 128;
        (*v47)(v46);
      }
      while ( v45 != v46 );
      v48 = (void *)*((_QWORD *)this + 30);
    }
    *((_QWORD *)this + 31) = v45;
    operator delete(v48);
  }
  v49 = *((_QWORD *)this + 27);
  if ( v49 )
  {
    v50 = *((_QWORD *)this + 28);
    if ( v50 == v49 )
    {
      v52 = (void *)*((_QWORD *)this + 27);
    }
    else
    {
      do
      {
        v51 = *(void (__fastcall ***)(__int64))(v50 - 128);
        v50 -= 128;
        (*v51)(v50);
      }
      while ( v49 != v50 );
      v52 = (void *)*((_QWORD *)this + 27);
    }
    *((_QWORD *)this + 28) = v49;
    operator delete(v52);
  }
  v53 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v53 )
  {
    if ( !_InterlockedSub(v53 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
      if ( !_InterlockedSub(v53 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
    }
  }
  rbx::signals::signal_base::~signal_base(v2);
  if ( (*((_BYTE *)this + 88) & 1) != 0 )
    operator delete(*((void **)this + 13));
  RBX::Adorn::~Adorn(this);
}


// Address: 0x1fa1800 | Name: _ZN3RBX8Graphics11AdornRenderD0Ev
void __fastcall RBX::Graphics::AdornRender::~AdornRender(RBX::Graphics::AdornRender *this)
{
  RBX::Graphics::AdornRender::~AdornRender(this);
  operator delete(this);
}


// Address: 0x1fa1820 | Name: _ZN3RBX8Graphics11AdornRender9explosionERKN3G3D6SphereE
void __fastcall RBX::Graphics::AdornRender::explosion(RBX::Graphics::AdornRender *this, const RBX::Sphere *sphere)
{
  ;
}


// Address: 0x1fa1830 | Name: _ZN3RBX8Graphics11AdornRender13preSubmitPassEv
void __fastcall RBX::Graphics::AdornRender::preSubmitPass(RBX::Graphics::AdornRender *this)
{
  *((float *)this + 32) = (float)*((int *)this + 53);
  *((_BYTE *)this + 24) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 9) + 8LL) + 72LL))(*(_QWORD *)(*((_QWORD *)this + 9) + 8LL)) != 0;
}


// Address: 0x1fa1860 | Name: _ZN3RBX8Graphics11AdornRender14postSubmitPassEv
void __fastcall RBX::Graphics::AdornRender::postSubmitPass(RBX::Graphics::AdornRender *this)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  *(_OWORD *)((char *)this + 184) = 0;
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1fa18b0 | Name: _ZN3RBX8Graphics11AdornRender17prepareRenderPassEv
// attributes: thunk
void __fastcall RBX::Graphics::AdornRender::prepareRenderPass(RBX::Graphics::AdornRender *this)
{
  RBX::Graphics::AdornRender::submitGfxGuiList(this);
}


// Address: 0x1fa18c0 | Name: _ZN3RBX8Graphics11AdornRender16submitGfxGuiListEv
void __fastcall RBX::Graphics::AdornRender::submitGfxGuiList(RBX::Graphics::AdornRender *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  const boost::shared_ptr<RBX::GfxGui> *v5; // r12
  __int64 v6; // rbp
  __int64 j; // r15
  __int64 v8; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 *v9; // rcx
  boost::detail::sp_counted_base *pi; // r14
  uint64_t enterTimestamp; // [rsp+0h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 v13; // [rsp+10h] [rbp-48h] BYREF
  const boost::shared_ptr<RBX::GfxGui> *i; // [rsp+20h] [rbp-38h]

  if ( !(_BYTE)byte_2AB8408 && __cxa_guard_acquire(&byte_2AB8408) )
  {
    qword_2AB8400 = RBX::Profiler::getToken("UI", "fillGuiVertices", -1);
    __cxa_guard_release(&byte_2AB8408);
  }
  token = qword_2AB8400;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8400);
  if ( !(_BYTE)byte_2AB8418 && __cxa_guard_acquire(&byte_2AB8418) )
  {
    qword_2AB8410 = RBX::Profiler::getLabelToken("UI");
    __cxa_guard_release(&byte_2AB8418);
  }
  RBX::Profiler::addLabelFormat(qword_2AB8410, "gui count: %d", (*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 4);
  v5 = (const boost::shared_ptr<RBX::GfxGui> *)*((_QWORD *)this + 6);
  for ( i = (const boost::shared_ptr<RBX::GfxGui> *)*((_QWORD *)this + 7); v5 != i; ++v5 )
  {
    *((_BYTE *)this + 205) = *((_BYTE *)v5->px + 82);
    RBX::Graphics::VertexStreamer::beginBatch(*((RBX::Graphics::VertexStreamer **)this + 14), v5);
    v6 = *((_QWORD *)v5->px + 15);
    for ( j = *((_QWORD *)v5->px + 16); j != v6; v6 += 128 )
    {
      if ( *(_BYTE *)(v6 + 105) )
      {
        RBX::Graphics::AdornRender::glyph2dImpl(
          this,
          (RBX::Adorn *)(unsigned int)*(__int16 *)(v6 + 118),
          (const RBX::Rect2D *)v6,
          (const RBX::Color4 *)(v6 + 32),
          (RBX::Rotation2D *)(v6 + 48),
          (const RBX::Rect2D *)(v6 + 16),
          v1,
          v2,
          v3,
          v4,
          *(unsigned __int8 *)(v6 + 106),
          *(_DWORD *)(v6 + 108),
          *(_DWORD *)(v6 + 112),
          *(_WORD *)(v6 + 116),
          *(_WORD *)(v6 + 118),
          *(RBX::Gradient **)(v6 + 120));
      }
      else
      {
        v8 = *(_QWORD *)(v6 + 72);
        if ( v8 )
        {
          v9 = *(boost::shared_ptr<RBX::Graphics::Texture>_0 **)(v8 + 8);
          if ( !v9 )
            v9 = (boost::shared_ptr<RBX::Graphics::Texture>_0 *)&xmmword_2AB8328;
          RBX::Graphics::AdornRender::submitRectVerts(
            this,
            (const RBX::Rect2D *)v6,
            (const RBX::Rect2D *)(v6 + 16),
            v9,
            *(_BYTE *)(v6 + 104),
            (const RBX::Vector2 *)(v6 + 88),
            (const RBX::Vector2 *)(v6 + 96),
            (const RBX::Color4 *)(v6 + 32),
            (const RBX::Rotation2D *)(v6 + 48),
            *(RBX::Gradient **)(v6 + 120));
        }
        else
        {
          v1 = 0;
          v13 = 0;
          RBX::Graphics::AdornRender::submitRectVerts(
            this,
            (const RBX::Rect2D *)v6,
            (const RBX::Rect2D *)(v6 + 16),
            &v13,
            *(_BYTE *)(v6 + 104),
            (const RBX::Vector2 *)(v6 + 88),
            (const RBX::Vector2 *)(v6 + 96),
            (const RBX::Color4 *)(v6 + 32),
            (const RBX::Rotation2D *)(v6 + 48),
            *(RBX::Gradient **)(v6 + 120));
          pi = v13.pn.pi_;
          if ( v13.pn.pi_ )
          {
            if ( !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
      }
    }
    RBX::Graphics::VertexStreamer::endBatch(*((RBX::Graphics::VertexStreamer **)this + 14));
    *((_BYTE *)this + 205) = 1;
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fa1c00 | Name: _ZN3RBX8Graphics11AdornRender16finishRenderPassEv
void __fastcall RBX::Graphics::AdornRender::finishRenderPass(RBX::Graphics::AdornRender *this)
{
  __int64 v1; // r15
  __int64 i; // rbx
  volatile signed __int32 *v3; // r12
  __int64 v4; // r15
  __int64 j; // rbx
  void (__fastcall **v6)(__int64); // rax
  __int64 v7; // r15
  __int64 k; // rbx
  void (__fastcall **v9)(__int64); // rax
  __int64 v10; // r15
  __int64 m; // rbx
  void (__fastcall **v12)(__int64); // rax
  __int64 v13; // r15
  __int64 n; // rbx
  void (__fastcall **v15)(__int64); // rax
  __int64 v16; // r15
  __int64 ii; // rbx
  void (__fastcall **v18)(__int64); // rax

  v1 = *((_QWORD *)this + 6);
  for ( i = *((_QWORD *)this + 7); v1 != i; i -= 16 )
  {
    v3 = *(volatile signed __int32 **)(i - 8);
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
  *((_QWORD *)this + 7) = v1;
  v4 = *((_QWORD *)this + 27);
  for ( j = *((_QWORD *)this + 28); v4 != j; (*v6)(j) )
  {
    v6 = *(void (__fastcall ***)(__int64))(j - 128);
    j -= 128;
  }
  *((_QWORD *)this + 28) = v4;
  v7 = *((_QWORD *)this + 30);
  for ( k = *((_QWORD *)this + 31); v7 != k; (*v9)(k) )
  {
    v9 = *(void (__fastcall ***)(__int64))(k - 128);
    k -= 128;
  }
  *((_QWORD *)this + 31) = v7;
  v10 = *((_QWORD *)this + 33);
  for ( m = *((_QWORD *)this + 34); v10 != m; (*v12)(m) )
  {
    v12 = *(void (__fastcall ***)(__int64))(m - 128);
    m -= 128;
  }
  *((_QWORD *)this + 34) = v10;
  v13 = *((_QWORD *)this + 36);
  for ( n = *((_QWORD *)this + 37); v13 != n; (*v15)(n) )
  {
    v15 = *(void (__fastcall ***)(__int64))(n - 128);
    n -= 128;
  }
  *((_QWORD *)this + 37) = v13;
  v16 = *((_QWORD *)this + 39);
  for ( ii = *((_QWORD *)this + 40); v16 != ii; (*v18)(ii) )
  {
    v18 = *(void (__fastcall ***)(__int64))(ii - 128);
    ii -= 128;
  }
  *((_QWORD *)this + 40) = v16;
  RBX::Graphics::VertexStreamer::cleanUpFrameData(*((RBX::Graphics::VertexStreamer **)this + 14));
}


// Address: 0x1fa1d70 | Name: _ZN3RBX8Graphics11AdornRender11fillRQGroupEPNS0_11RenderQueueENS_5Adorn4PassENS2_2IdE
void __fastcall RBX::Graphics::AdornRender::fillRQGroup(
        RBX::Graphics::AdornRender *this,
        RBX::Graphics::RenderQueue *rq,
        RBX::Adorn::Pass renderPass,
        RBX::Graphics::RenderQueue::Id groupId)
{
  __int64 v4; // rbp
  __int64 v5; // rbx
  char *v7; // r15
  std::vector<RBX::Graphics::RenderOperation> *v8; // r14
  RBX::Graphics::Technique *Technique; // rax
  _OWORD *v10; // rax
  __int128 v11; // xmm0
  RBX::Graphics::RenderOperation __x; // [rsp+8h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 3 * (unsigned int)renderPass + 27);
  v5 = *((_QWORD *)this + 3 * (unsigned int)renderPass + 28);
  if ( v4 != v5 )
  {
    v7 = (char *)rq + 24 * (unsigned int)groupId + 8;
    v8 = (RBX::Graphics::RenderQueue *)((char *)rq + 24 * (unsigned int)groupId);
    do
    {
      Technique = RBX::Graphics::AdornRender::getTechnique(this, renderPass, (RBX::Adorn::Material)*(_DWORD *)(v4 + 8));
      if ( Technique )
      {
        __x.renderable = (const RBX::Graphics::Renderable *)v4;
        __x.technique = Technique;
        __x.geometry = *(const RBX::Graphics::GeometryBatch **)(v4 + 16);
        __x.distanceKey = *(float *)(v4 + 24);
        __x.zIndex = *(_DWORD *)(v4 + 44);
        v10 = *(_OWORD **)v7;
        if ( *(_QWORD *)v7 == *((_QWORD *)v7 + 1) )
        {
          std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
            v8,
            &__x);
        }
        else
        {
          v11 = *(_OWORD *)&__x.renderable;
          v10[1] = *(_OWORD *)&__x.geometry;
          *v10 = v11;
          *(_QWORD *)v7 += 32LL;
        }
      }
      v4 += 128;
    }
    while ( v5 != v4 );
  }
}


// Address: 0x1fa1e50 | Name: _ZN3RBX8Graphics11AdornRender12getTechniqueENS_5Adorn4PassENS2_8MaterialE
RBX::Graphics::Technique *__fastcall RBX::Graphics::AdornRender::getTechnique(
        RBX::Graphics::AdornRender *this,
        RBX::Adorn::Pass renderPass,
        RBX::Adorn::Material renderMaterial)
{
  char *v3; // rbx
  __int64 v4; // rbp
  RBX::Graphics::Technique *result; // rax
  RBX::Graphics::Technique *v8; // r15
  RBX::Graphics::Technique *v9; // rsi
  __m128i *v10; // r15
  __m128i v11; // xmm0
  volatile signed __int32 *v12; // xmm0_8
  RBX::Graphics::Technique *v13; // rdi
  RBX::Graphics::Technique *v14; // rdi
  __m128i si128; // xmm0
  RBX::Graphics::Technique *v16; // rdi
  RBX::Graphics::Technique *v17; // rbx
  volatile signed __int32 *v18; // rbx
  RBX::Graphics::BlendState v19; // [rsp+0h] [rbp-68h] BYREF
  RBX::Graphics::SamplerState state; // [rsp+20h] [rbp-48h] BYREF

  v3 = (char *)this + 176 * (unsigned int)renderPass;
  v4 = 16LL * (unsigned int)renderMaterial;
  result = *(RBX::Graphics::Technique **)&v3[v4 + 544];
  if ( !result )
  {
    v8 = (RBX::Graphics::Technique *)operator new(0x90u);
    RBX::Graphics::Technique::Technique(
      v8,
      (const boost::shared_ptr<RBX::Graphics::ShaderProgram> *)((char *)this + v4 + 1424),
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    v9 = v8;
    v10 = (__m128i *)&v3[v4 + 544];
    boost::shared_ptr<RBX::Graphics::Technique>::shared_ptr<RBX::Graphics::Technique>(
      (boost::shared_ptr<RBX::Graphics::Technique> *)&v19,
      v9);
    v11 = _mm_loadu_si128(v10);
    *v10 = *(__m128i *)&v19.colorMask;
    *(__m128i *)&v19.colorMask = v11;
    v12 = (volatile signed __int32 *)_mm_shuffle_epi32(v11, 78).m128i_u64[0];
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v12 + 16LL))(v12, *(double *)&v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    switch ( renderPass )
    {
      case RBX::Adorn::Pass::Pass_WorldResolveDepth:
      case RBX::Adorn::Pass::Pass_World:
      case RBX::Adorn::Pass::Pass_OnTopWithDepth:
        v13 = (RBX::Graphics::Technique *)v10->m128i_i64[0];
        v19.colorMask = 4;
        LOBYTE(v19.colorSrc) = 1;
        v19.colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
        RBX::Graphics::Technique::setDepthState(v13, (const RBX::Graphics::DepthState *)&v19);
        v14 = (RBX::Graphics::Technique *)v10->m128i_i64[0];
        v19.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3EAF10);
        goto LABEL_11;
      case RBX::Adorn::Pass::Pass_WorldTransparent:
        v16 = (RBX::Graphics::Technique *)v10->m128i_i64[0];
        v19.colorMask = 4;
        goto LABEL_10;
      case RBX::Adorn::Pass::Pass_OnTopNoDepth:
        v16 = (RBX::Graphics::Technique *)v10->m128i_i64[0];
        v19.colorMask = 0;
LABEL_10:
        LOBYTE(v19.colorSrc) = 0;
        v19.colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
        RBX::Graphics::Technique::setDepthState(v16, (const RBX::Graphics::DepthState *)&v19);
        v14 = (RBX::Graphics::Technique *)v10->m128i_i64[0];
        v19.alphaDst = RBX::Graphics::BlendState::Factor::Factor_One;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E55E0);
LABEL_11:
        *(__m128i *)&v19.colorMask = si128;
        RBX::Graphics::Technique::setBlendState(v14, &v19);
        break;
      default:
        break;
    }
    v17 = (RBX::Graphics::Technique *)v10->m128i_i64[0];
    RBX::Graphics::TextureRef::TextureRef(
      (RBX::Graphics::TextureRef *)&v19,
      (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)(*(_QWORD *)(*((_QWORD *)this + 9) + 1632LL) + 72LL),
      RBX::Graphics::TextureRef::Status::Status_Loaded);
    state = (RBX::Graphics::SamplerState)_mm_cvtsi32_si128(1u);
    RBX::Graphics::Technique::setTexture(v17, 0, (const RBX::Graphics::TextureRef *)&v19, &state);
    v18 = *(volatile signed __int32 **)&v19.colorDst;
    if ( *(_QWORD *)&v19.colorDst && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v19.colorDst + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
    return (RBX::Graphics::Technique *)v10->m128i_i64[0];
  }
  return result;
}


// Address: 0x1fa2080 | Name: _ZN3RBX8Graphics11AdornRender13renderPrepareEPNS0_11RenderQueueE
void __fastcall RBX::Graphics::AdornRender::renderPrepare(
        RBX::Graphics::AdornRender *this,
        RBX::Graphics::RenderQueue *rq)
{
  __int64 v2; // rbx
  __int64 i; // rbp
  RBX::Graphics::Technique *Technique; // rax
  _OWORD *v5; // rax
  __int128 v6; // xmm0
  __int64 v7; // rbx
  __int64 j; // rbp
  RBX::Graphics::Technique *v9; // rax
  _OWORD *v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // rbx
  __int64 k; // rbp
  RBX::Graphics::Technique *v14; // rax
  _OWORD *v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // rbx
  __int64 m; // rbp
  RBX::Graphics::Technique *v19; // rax
  _OWORD *v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // rbx
  __int64 n; // rbp
  RBX::Graphics::Technique *v24; // rax
  _OWORD *v25; // rax
  __int128 v26; // xmm0
  RBX::Graphics::RenderOperation __x; // [rsp+8h] [rbp-50h] BYREF

  v2 = *((_QWORD *)this + 27);
  for ( i = *((_QWORD *)this + 28); i != v2; v2 += 128 )
  {
    Technique = RBX::Graphics::AdornRender::getTechnique(
                  this,
                  RBX::Adorn::Pass::Pass_WorldResolveDepth,
                  (RBX::Adorn::Material)*(_DWORD *)(v2 + 8));
    if ( Technique )
    {
      __x.renderable = (const RBX::Graphics::Renderable *)v2;
      __x.technique = Technique;
      __x.geometry = *(const RBX::Graphics::GeometryBatch **)(v2 + 16);
      __x.distanceKey = *(float *)(v2 + 24);
      __x.zIndex = *(_DWORD *)(v2 + 44);
      v5 = (_OWORD *)*((_QWORD *)rq + 1);
      if ( v5 == *((_OWORD **)rq + 2) )
      {
        std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
          rq,
          &__x);
      }
      else
      {
        v6 = *(_OWORD *)&__x.renderable;
        v5[1] = *(_OWORD *)&__x.geometry;
        *v5 = v6;
        *((_QWORD *)rq + 1) += 32LL;
      }
    }
  }
  v7 = *((_QWORD *)this + 30);
  for ( j = *((_QWORD *)this + 31); j != v7; v7 += 128 )
  {
    v9 = RBX::Graphics::AdornRender::getTechnique(
           this,
           RBX::Adorn::Pass::Pass_World,
           (RBX::Adorn::Material)*(_DWORD *)(v7 + 8));
    if ( v9 )
    {
      __x.renderable = (const RBX::Graphics::Renderable *)v7;
      __x.technique = v9;
      __x.geometry = *(const RBX::Graphics::GeometryBatch **)(v7 + 16);
      __x.distanceKey = *(float *)(v7 + 24);
      __x.zIndex = *(_DWORD *)(v7 + 44);
      v10 = (_OWORD *)*((_QWORD *)rq + 13);
      if ( v10 == *((_OWORD **)rq + 14) )
      {
        std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
          (RBX::Graphics::RenderQueue *)((char *)rq + 96),
          &__x);
      }
      else
      {
        v11 = *(_OWORD *)&__x.renderable;
        v10[1] = *(_OWORD *)&__x.geometry;
        *v10 = v11;
        *((_QWORD *)rq + 13) += 32LL;
      }
    }
  }
  v12 = *((_QWORD *)this + 33);
  for ( k = *((_QWORD *)this + 34); k != v12; v12 += 128 )
  {
    v14 = RBX::Graphics::AdornRender::getTechnique(
            this,
            RBX::Adorn::Pass::Pass_WorldTransparent,
            (RBX::Adorn::Material)*(_DWORD *)(v12 + 8));
    if ( v14 )
    {
      __x.renderable = (const RBX::Graphics::Renderable *)v12;
      __x.technique = v14;
      __x.geometry = *(const RBX::Graphics::GeometryBatch **)(v12 + 16);
      __x.distanceKey = *(float *)(v12 + 24);
      __x.zIndex = *(_DWORD *)(v12 + 44);
      v15 = (_OWORD *)*((_QWORD *)rq + 25);
      if ( v15 == *((_OWORD **)rq + 26) )
      {
        std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
          (RBX::Graphics::RenderQueue *)((char *)rq + 192),
          &__x);
      }
      else
      {
        v16 = *(_OWORD *)&__x.renderable;
        v15[1] = *(_OWORD *)&__x.geometry;
        *v15 = v16;
        *((_QWORD *)rq + 25) += 32LL;
      }
    }
  }
  v17 = *((_QWORD *)this + 36);
  for ( m = *((_QWORD *)this + 37); m != v17; v17 += 128 )
  {
    v19 = RBX::Graphics::AdornRender::getTechnique(
            this,
            RBX::Adorn::Pass::Pass_OnTopWithDepth,
            (RBX::Adorn::Material)*(_DWORD *)(v17 + 8));
    if ( v19 )
    {
      __x.renderable = (const RBX::Graphics::Renderable *)v17;
      __x.technique = v19;
      __x.geometry = *(const RBX::Graphics::GeometryBatch **)(v17 + 16);
      __x.distanceKey = *(float *)(v17 + 24);
      __x.zIndex = *(_DWORD *)(v17 + 44);
      v20 = (_OWORD *)*((_QWORD *)rq + 31);
      if ( v20 == *((_OWORD **)rq + 32) )
      {
        std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
          (RBX::Graphics::RenderQueue *)((char *)rq + 240),
          &__x);
      }
      else
      {
        v21 = *(_OWORD *)&__x.renderable;
        v20[1] = *(_OWORD *)&__x.geometry;
        *v20 = v21;
        *((_QWORD *)rq + 31) += 32LL;
      }
    }
  }
  v22 = *((_QWORD *)this + 39);
  for ( n = *((_QWORD *)this + 40); n != v22; v22 += 128 )
  {
    v24 = RBX::Graphics::AdornRender::getTechnique(
            this,
            RBX::Adorn::Pass::Pass_OnTopNoDepth,
            (RBX::Adorn::Material)*(_DWORD *)(v22 + 8));
    if ( v24 )
    {
      __x.renderable = (const RBX::Graphics::Renderable *)v22;
      __x.technique = v24;
      __x.geometry = *(const RBX::Graphics::GeometryBatch **)(v22 + 16);
      __x.distanceKey = *(float *)(v22 + 24);
      __x.zIndex = *(_DWORD *)(v22 + 44);
      v25 = (_OWORD *)*((_QWORD *)rq + 34);
      if ( v25 == *((_OWORD **)rq + 35) )
      {
        std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
          (RBX::Graphics::RenderQueue *)((char *)rq + 264),
          &__x);
      }
      else
      {
        v26 = *(_OWORD *)&__x.renderable;
        v25[1] = *(_OWORD *)&__x.geometry;
        *v25 = v26;
        *((_QWORD *)rq + 34) += 32LL;
      }
    }
  }
}


// Address: 0x1fa23e0 | Name: _ZN3RBX8Graphics11AdornRender11setViewportEii
void __fastcall RBX::Graphics::AdornRender::setViewport(RBX::Graphics::AdornRender *this, int width, int height)
{
  *((_DWORD *)this + 52) = width;
  *((_DWORD *)this + 53) = height;
}


// Address: 0x1fa23f0 | Name: _ZN3RBX8Graphics11AdornRender10rect2d_texERKN3G3D6Rect2DERKNS2_6Color4ERKN5boost10shared_ptrINS0_7TextureEEE
void __fastcall RBX::Graphics::AdornRender::rect2d_tex(
        RBX::Graphics::AdornRender *this,
        const RBX::Rect2D *rect,
        const RBX::Color4 *color,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *texture)
{
  char v4; // r8
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  RBX::Vector2 texul; // [rsp+8h] [rbp-20h] BYREF
  RBX::Rotation2D rotation; // [rsp+10h] [rbp-18h] BYREF

  v4 = *((_BYTE *)this + 204);
  texul = 0;
  v5 = 0x3F8000003F800000LL;
  *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
  rotation.center.y = 0.0;
  RBX::Graphics::AdornRender::submitRectVerts(
    this,
    rect,
    rect,
    (boost::shared_ptr<RBX::Graphics::Texture>_0 *)texture,
    v4,
    &texul,
    (const RBX::Vector2 *)&v5,
    color,
    &rotation,
    0);
}


// Address: 0x1fa2450 | Name: _ZN3RBX8GraphicsL11createBatchEPNS0_6DeviceERKN5boost10shared_ptrINS0_12VertexLayoutEEERKNSt3__16vectorINS0_11AdornVertexENS9_9allocatorISB_EEEERKNSA_ItNSC_ItEEEE
RBX::Graphics::GeometryBatch_0 *__fastcall RBX::Graphics::createBatch(
        RBX::Graphics::Device *device,
        const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *layout,
        const std::vector<RBX::Graphics::AdornVertex> *vertices,
        const std::vector<unsigned short> *indices)
{
  RBX::Graphics::GeometryBatch_0 *v6; // r15
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Graphics::Buffer> v11; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> vertexBuffer; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+20h] [rbp-38h] BYREF

  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)device + 120LL))(
    &vertexBuffer,
    device,
    0,
    (*((_DWORD *)vertices + 2) - *(_DWORD *)vertices) & 0xFFFFFFE0,
    32,
    0);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)vertexBuffer.px + 56LL))(
    vertexBuffer.px,
    0,
    *(_QWORD *)vertices,
    (*((_DWORD *)vertices + 2) - (unsigned int)*(_QWORD *)vertices) & 0xFFFFFFE0);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)device + 120LL))(
    &v11,
    device,
    1,
    (*((_DWORD *)indices + 2) - *(_DWORD *)indices) & 0xFFFFFFFE,
    2,
    0);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11.px + 56LL))(
    v11.px,
    0,
    *(_QWORD *)indices,
    (*((_DWORD *)indices + 2) - (unsigned int)*(_QWORD *)indices) & 0xFFFFFFFE);
  v6 = (RBX::Graphics::GeometryBatch_0 *)operator new(0x20u);
  RBX::Graphics::Device::createGeometry(device, layout, &vertexBuffer, &v11, 0);
  RBX::Graphics::GeometryBatch::GeometryBatch(
    v6,
    &geometry,
    RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
    0,
    (*((_QWORD *)indices + 1) - *(_QWORD *)indices) >> 1);
  pi = geometry.pn.pi_;
  if ( geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = v11.pn.pi_;
  if ( v11.pn.pi_ )
  {
    if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = vertexBuffer.pn.pi_;
  if ( vertexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  return v6;
}


// Address: 0x1fa2c90 | Name: _ZN3RBX8Graphics12TextureProxyD2Ev
void __fastcall RBX::Graphics::TextureProxy::~TextureProxy(RBX::Graphics::TextureProxy *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$TextureProxyBase = (int (**)(void))off_29A5788;
  pi = this->texture.data.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1fa2cd0 | Name: _ZN3RBX8Graphics12TextureProxyD0Ev
void __fastcall RBX::Graphics::TextureProxy::~TextureProxy(RBX::Graphics::TextureProxy *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$TextureProxyBase = (int (**)(void))off_29A5788;
  pi = this->texture.data.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0x1fa3660 | Name: _GLOBAL__sub_I_AdornRender.cpp
void __cdecl GLOBAL__sub_I_AdornRender_cpp()
{
  qword_2AB8350 = (__int64)boost::system::generic_category();
  qword_2AB8358 = (__int64)boost::system::generic_category();
  qword_2AB8360 = (__int64)boost::system::system_category();
  xmmword_2AB8370 = 0;
  qword_2AB8380 = 0;
  qword_2AB8380 = (__int64)operator new(0x30u);
  xmmword_2AB8370 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AB8380, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB8370, &dso_handle);
  qword_2AB8388 = 0x1000000020LL;
  dword_2AB8390 = 32;
  stru_2AB8398.value = 0;
  stru_2AB8398.name = "RenderFixEmojiPadding";
  dword_2AB83A8 = FLog::RegisterFlag("RenderFixEmojiPadding", &stru_2AB8398, FastVarType::FASTVARTYPE_STATIC);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AB83B0,
    0,
    0,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AB83C4,
    0,
    0xCu,
    RBX::Graphics::VertexLayout::Format::Format_Float2,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AB83D8,
    0,
    0x14u,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Normal,
    0);
}


