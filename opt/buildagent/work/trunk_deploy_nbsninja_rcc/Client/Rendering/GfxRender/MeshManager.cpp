// Address: 0x205a4c0 | Name: _ZN3RBX8Graphics8MeshDesc10initAsNoneEv
void __fastcall RBX::Graphics::MeshDesc::initAsNone(RBX::Graphics::MeshDesc *this)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9

  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, v1, v2, v3, v4);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v5, v6, v7, v8);
  *((_QWORD *)this + 8) = qword_2AD4920;
  *((_WORD *)this + 36) = word_2AD4928;
}


// Address: 0x205a510 | Name: _ZN3RBX8Graphics8MeshDesc11initAsBlockEPhNS_8NormalIdE
void __fastcall RBX::Graphics::MeshDesc::initAsBlock(RBX::Graphics::MeshDesc *this, uint8_t *st, RBX::NormalId dface)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9

  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, dface, v3, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v7, v8, v9, v10);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = 2;
  *((_DWORD *)this + 8) = dface;
  *((_WORD *)this + 36) = *((_WORD *)st + 2);
  *((_DWORD *)this + 17) = *(_DWORD *)st;
}


// Address: 0x205a590 | Name: _ZN3RBX8Graphics8MeshDesc12initAsSphereEPhNS_8NormalIdE
void __fastcall RBX::Graphics::MeshDesc::initAsSphere(RBX::Graphics::MeshDesc *this, uint8_t *st, RBX::NormalId dface)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9

  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, dface, v3, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v7, v8, v9, v10);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = 3;
  *((_DWORD *)this + 8) = dface;
  *((_WORD *)this + 36) = *((_WORD *)st + 2);
  *((_DWORD *)this + 17) = *(_DWORD *)st;
}


// Address: 0x205a610 | Name: _ZN3RBX8Graphics8MeshDesc14initAsCylinderEPhbNS_8NormalIdE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::MeshDesc::initAsCylinder(
        RBX::Graphics::MeshDesc *this,
        uint8_t *st,
        bool vertical,
        RBX::NormalId dface)
{
  size_t v4; // r8
  const void *v5; // r9
  _BOOL4 v7; // ebp
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9

  v7 = vertical;
  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, vertical, *(void **)&dface, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v8, v9, v10, v11);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = v7 | 4;
  *((_DWORD *)this + 8) = dface;
  *((_WORD *)this + 36) = *((_WORD *)st + 2);
  *((_DWORD *)this + 17) = *(_DWORD *)st;
}


// Address: 0x205a690 | Name: _ZN3RBX8Graphics8MeshDesc11initAsWedgeEPhbNS_8NormalIdE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::MeshDesc::initAsWedge(
        RBX::Graphics::MeshDesc *this,
        uint8_t *st,
        bool corner,
        RBX::NormalId dface)
{
  size_t v4; // r8
  const void *v5; // r9
  _BOOL4 v7; // ebp
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9

  v7 = corner;
  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, corner, *(void **)&dface, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v8, v9, v10, v11);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = v7 + 7;
  *((_DWORD *)this + 8) = dface;
  *((_WORD *)this + 36) = *((_WORD *)st + 2);
  *((_DWORD *)this + 17) = *(_DWORD *)st;
}


// Address: 0x205a710 | Name: _ZN3RBX8Graphics8MeshDesc11initAsTrussEbjj
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::MeshDesc::initAsTruss(
        RBX::Graphics::MeshDesc *this,
        bool reverseBridge,
        unsigned int segments,
        unsigned int style)
{
  size_t v4; // r8
  const void *v5; // r9
  char v6; // r14
  char v7; // bp
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9

  v6 = style;
  v7 = segments;
  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, segments, *(void **)&style, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v8, v9, v10, v11);
  *((_QWORD *)this + 8) = qword_2AD4920;
  *((_WORD *)this + 36) = word_2AD4928;
  *(_DWORD *)this = 6;
  *((_BYTE *)this + 64) = v7;
  *((_BYTE *)this + 65) = v6;
  *((_BYTE *)this + 66) = reverseBridge;
}


// Address: 0x205a790 | Name: _ZN3RBX8Graphics8MeshDesc15initAsStudioCSGERKNS_12BinaryStringE
void __fastcall RBX::Graphics::MeshDesc::initAsStudioCSG(RBX::Graphics::MeshDesc *this, const RBX::BinaryString *id)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9

  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, v2, v3, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v6, v7, v8, v9);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = 10;
  std::string::operator=((soap *)((char *)this + 40), (int)id, v10, v11, v12, v13);
}


// Address: 0x205a800 | Name: _ZN3RBX8Graphics8MeshDesc20initAsStudioCSGDecalERKNS_12BinaryStringENS_8NormalIdE
void __fastcall RBX::Graphics::MeshDesc::initAsStudioCSGDecal(
        RBX::Graphics::MeshDesc *this,
        const RBX::BinaryString *id,
        RBX::NormalId nid)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9

  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, nid, v3, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v7, v8, v9, v10);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = 12;
  std::string::operator=((soap *)((char *)this + 40), (int)id, v11, v12, v13, v14);
  *((_DWORD *)this + 8) = nid;
}


// Address: 0x205a880 | Name: _ZN3RBX8Graphics8MeshDesc13initAsCSGMeshERKNS_9ContentIdEb
void __fastcall RBX::Graphics::MeshDesc::initAsCSGMesh(
        RBX::Graphics::MeshDesc *this,
        const RBX::ContentId *cid,
        bool boxmapped)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  _BOOL4 v6; // ebp
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9

  v6 = boxmapped;
  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, boxmapped, v3, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v7, v8, v9, v10);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = v6 + 13;
  std::string::operator=((soap *)((char *)this + 8), (int)cid, v11, v12, v13, v14);
}


// Address: 0x205a900 | Name: _ZN3RBX8Graphics8MeshDesc10initAsMeshERKNS_6MeshIdEb
void __fastcall RBX::Graphics::MeshDesc::initAsMesh(
        RBX::Graphics::MeshDesc *this,
        const RBX::MeshId *id,
        bool boxmapped)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  _BOOL4 v6; // ebp
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9

  v6 = boxmapped;
  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, boxmapped, v3, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v7, v8, v9, v10);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = v6 + 15;
  std::string::operator=((soap *)((char *)this + 8), (int)id, v11, v12, v13, v14);
}


// Address: 0x205a980 | Name: _ZN3RBX8Graphics8MeshDesc15initAsMeshDecalERKNS_9ContentIdENS_8NormalIdE
void __fastcall RBX::Graphics::MeshDesc::initAsMeshDecal(
        RBX::Graphics::MeshDesc *this,
        const RBX::ContentId *id,
        RBX::NormalId nid)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9

  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, nid, v3, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v7, v8, v9, v10);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = 17;
  std::string::operator=((soap *)((char *)this + 8), (int)id, v11, v12, v13, v14);
  *((_DWORD *)this + 8) = nid;
}


// Address: 0x205aa00 | Name: _ZN3RBX8Graphics8MeshDesc14initAsCSGDecalERKNS_9ContentIdENS_8NormalIdE
void __fastcall RBX::Graphics::MeshDesc::initAsCSGDecal(
        RBX::Graphics::MeshDesc *this,
        const RBX::ContentId *id,
        RBX::NormalId nid)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9

  *(_DWORD *)this = dword_2AD48E0;
  std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, nid, v3, v4, v5);
  *((_DWORD *)this + 8) = dword_2AD4900;
  std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v7, v8, v9, v10);
  *((_WORD *)this + 36) = word_2AD4928;
  *((_QWORD *)this + 8) = qword_2AD4920;
  *(_DWORD *)this = 18;
  std::string::operator=((soap *)((char *)this + 8), (int)id, v11, v12, v13, v14);
  *((_DWORD *)this + 8) = nid;
}


// Address: 0x205aa80 | Name: _ZN3RBX8Graphics8MeshDesc12initFromPartEPKNS_12PartInstanceEPKNS_5DecalEb
void __fastcall RBX::Graphics::MeshDesc::initFromPart(
        RBX::Graphics::MeshDesc *this,
        const RBX::PartInstance *part,
        const RBX::Decal *decal,
        bool connectors)
{
  bool v5; // zf
  __int64 *px; // rbp
  __int64 v7; // rax
  __int64 v8; // rbx
  const RBX::Decal *v9; // r13
  int v10; // r14d
  int v11; // eax
  const RBX::Reflection::ClassDescriptor *v12; // r14
  RBX::Reflection::ClassDescriptor *v13; // rax
  size_t v14; // r8
  const void *v15; // r9
  int v16; // edx
  void *v17; // rcx
  int *v18; // rsi
  int v19; // r14d
  int v20; // edx
  void *v21; // rcx
  size_t v22; // r8
  const void *v23; // r9
  int v24; // edx
  void *v25; // rcx
  size_t v26; // r8
  const void *v27; // r9
  int v28; // edx
  void *v29; // rcx
  size_t v30; // r8
  const void *v31; // r9
  RBX::Graphics::MeshDesc *v32; // r15
  int v33; // r12d
  __int64 v34; // rbp
  RBX::Reflection::ClassDescriptor *v35; // rax
  size_t v36; // r8
  const void *v37; // r9
  int v38; // edx
  void *v39; // rcx
  __int64 v40; // rbp
  RBX::Reflection::ClassDescriptor *v41; // rax
  __int64 v42; // rbp
  RBX::Reflection::ClassDescriptor *v43; // rax
  __int64 v44; // rbx
  RBX::Reflection::ClassDescriptor *v45; // rax
  void *v46; // rcx
  unsigned int v47; // ebp
  int v48; // edx
  size_t v49; // r8
  const void *v50; // r9
  int v51; // edx
  void *v52; // rcx
  size_t v53; // r8
  const void *v54; // r9
  const RBX::Vector3 *v55; // rbx
  G3D::Vector3::Axis v56; // eax
  int v57; // edx
  void *v58; // rcx
  size_t v59; // r8
  const void *v60; // r9
  float z; // xmm0_4
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 v63; // xmm0
  float v64; // xmm1_4
  __m128 v65; // xmm2
  int v66; // edx
  G3D::Vector2 v67; // rcx
  G3D::Vector2 v68; // r8
  G3D::Vector2 v69; // r9
  __m128 v70; // xmm0
  int v71; // edx
  void *v72; // rcx
  size_t v73; // r8
  const void *v74; // r9
  const RBX::Reflection::ClassDescriptor *v75; // r14
  RBX::Reflection::ClassDescriptor *v76; // rax
  size_t v77; // r8
  const void *v78; // r9
  int v79; // edx
  void *v80; // rcx
  int v81; // r15d
  int v82; // edx
  void *v83; // rcx
  size_t v84; // r8
  const void *v85; // r9
  int v86; // edx
  void *v87; // rcx
  size_t v88; // r8
  const void *v89; // r9
  int v90; // ebx
  soap *v91; // rbp
  int v92; // edx
  void *v93; // rcx
  size_t v94; // r8
  const void *v95; // r9
  int v96; // edx
  void *v97; // rcx
  size_t v98; // r8
  const void *v99; // r9
  soap *v100; // rdi
  int v101; // esi
  __int64 v102; // r14
  unsigned __int64 v103; // r15
  __int64 v104; // r13
  __int64 v105; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v107; // ecx
  unsigned int v108; // edx
  __int64 v109; // rax
  int v110; // edx
  void *v111; // rcx
  size_t v112; // r8
  const void *v113; // r9
  int v114; // edx
  void *v115; // rcx
  size_t v116; // r8
  const void *v117; // r9
  int v118; // edx
  void *v119; // rcx
  size_t v120; // r8
  const void *v121; // r9
  int v122; // edx
  void *v123; // rcx
  size_t v124; // r8
  const void *v125; // r9
  int v126; // edx
  void *v127; // rcx
  size_t v128; // r8
  const void *v129; // r9
  int v130; // edx
  void *v131; // rcx
  size_t v132; // r8
  const void *v133; // r9
  int v134; // edx
  void *v135; // rcx
  size_t v136; // r8
  const void *v137; // r9
  int v138; // edx
  void *v139; // rcx
  size_t v140; // r8
  const void *v141; // r9
  int v142; // edx
  void *v143; // rcx
  size_t v144; // r8
  const void *v145; // r9
  int v146; // edx
  void *v147; // rcx
  size_t v148; // r8
  const void *v149; // r9
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v151; // rax
  size_t v152; // r8
  const void *v153; // r9
  int v154; // edx
  void *v155; // rcx
  int *p_indexAll; // rsi
  int v157; // edx
  void *v158; // rcx
  size_t v159; // r8
  const void *v160; // r9
  int v161; // edx
  void *v162; // rcx
  size_t v163; // r8
  const void *v164; // r9
  int v165; // edx
  void *v166; // rcx
  size_t v167; // r8
  const void *v168; // r9
  const RBX::Reflection::ClassDescriptor *v169; // rbx
  RBX::Reflection::ClassDescriptor *v170; // rax
  size_t v171; // r8
  const void *v172; // r9
  int v173; // edx
  void *v174; // rcx
  int v175; // edx
  void *v176; // rcx
  size_t v177; // r8
  const void *v178; // r9
  soap *v179; // rdi
  int v180; // esi
  int v181; // r14d
  int v182; // edx
  void *v183; // rcx
  size_t v184; // r8
  const void *v185; // r9
  int v186; // edx
  void *v187; // rcx
  size_t v188; // r8
  const void *v189; // r9
  unsigned __int64 v190; // rbp
  unsigned __int64 v191; // rbp
  int v192; // edx
  void *v193; // rcx
  size_t v194; // r8
  const void *v195; // r9
  int v196; // edx
  void *v197; // rcx
  size_t v198; // r8
  const void *v199; // r9
  int v200; // edx
  void *v201; // rcx
  size_t v202; // r8
  const void *v203; // r9
  int v204; // edx
  void *v205; // rcx
  size_t v206; // r8
  const void *v207; // r9
  int v208; // edx
  void *v209; // rcx
  size_t v210; // r8
  const void *v211; // r9
  int v212; // edx
  void *v213; // rcx
  size_t v214; // r8
  const void *v215; // r9
  int v216; // edx
  void *v217; // rcx
  size_t v218; // r8
  const void *v219; // r9
  int v220; // edx
  void *v221; // rcx
  size_t v222; // r8
  const void *v223; // r9
  int v224; // r12d
  int v225; // edx
  void *v226; // rcx
  size_t v227; // r8
  const void *v228; // r9
  unsigned __int64 px_low; // rbx
  unsigned __int64 v230; // rbx
  int v231; // edx
  void *v232; // rcx
  size_t v233; // r8
  const void *v234; // r9
  int v235; // edx
  void *v236; // rcx
  size_t v237; // r8
  const void *v238; // r9
  int v239; // edx
  void *v240; // rcx
  size_t v241; // r8
  const void *v242; // r9
  char v243; // bp
  int v244; // edx
  void *v245; // rcx
  size_t v246; // r8
  const void *v247; // r9
  int v248; // edx
  void *v249; // rcx
  size_t v250; // r8
  const void *v251; // r9
  uint8_t surfTypes[4]; // [rsp+4h] [rbp-74h] BYREF
  __int16 v253; // [rsp+8h] [rbp-70h]
  _BOOL4 v254; // [rsp+Ch] [rbp-6Ch]
  G3D::Vector3 v255; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  RBX::Graphics::MeshDesc *v257; // [rsp+28h] [rbp-50h]
  RBX::PartInstance *v258[2]; // [rsp+30h] [rbp-48h]
  const RBX::Decal *v259; // [rsp+40h] [rbp-38h]

  if ( stru_2AB8EA0.value )
  {
    v259 = decal;
    v253 = 0;
    *(_DWORD *)surfTypes = 0;
    v5 = (part->cookie & 4) == 0;
    v257 = this;
    v258[0] = (RBX::PartInstance *)part;
    v254 = connectors;
    if ( v5 || (px = (__int64 *)part->children.object.px) == 0 || (v7 = *px, px[1] == *px) )
    {
      v8 = 0;
    }
    else
    {
      v102 = 0;
      v103 = 0;
      v8 = 0;
      do
      {
        v104 = *(_QWORD *)(v7 + v102);
        v105 = *(_QWORD *)(v104 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        v107 = *(unsigned __int16 *)(v105 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
        v108 = *((unsigned __int16 *)DescriptorPtr + 364);
        v109 = 0;
        if ( v107 <= v108 )
          v109 = v104;
        if ( v109 )
          v8 = v109;
        ++v103;
        v7 = *px;
        v102 += 16;
      }
      while ( v103 < (px[1] - *px) >> 4 );
    }
    v9 = v259;
    if ( v259 )
      v10 = *((_DWORD *)v259 + 42);
    else
      v10 = 6;
    v32 = v257;
    v33 = (int)v258[0];
    if ( v8 )
    {
      v34 = *(_QWORD *)(v8 + 24);
      v35 = Class_getDescriptorPtr(0);
      v38 = *((unsigned __int16 *)v35 + 363);
      v39 = (void *)((unsigned int)*(unsigned __int16 *)(v34 + 726) - v38);
      if ( (unsigned int)v39 <= *((unsigned __int16 *)v35 + 364) )
      {
        switch ( *(_DWORD *)(v8 + 224) )
        {
          case 0:
            PartSizeXml = RBX::PartInstance::getPartSizeXml(v258[0]);
            v63 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
            v64 = PartSizeXml->z * *(float *)(v8 + 136);
            v65 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v8 + 128), v63);
            _mm_storel_ps((double *)&v255.x, v65);
            *(__m128 *)v258 = _mm_shuffle_ps(v65, v65, 229);
            v255.z = v64;
            *(G3D::Vector2 *)v63.m128_f32 = G3D::Vector3::xz(&v255);
            v70 = _mm_mul_ps(v63, v63);
            if ( (float)(*(float *)v258 / fsqrt(_mm_shuffle_ps(v70, v70, 229).m128_f32[0] + v70.m128_f32[0])) < 2.0 )
            {
              RBX::ContentId::ContentId((RBX::ContentId *)&v255, "rbxasset://avatar/heads/head.mesh");
              *(_DWORD *)v32 = dword_2AD48E0;
              std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v208, v209, v210, v211);
              *((_DWORD *)v32 + 8) = dword_2AD4900;
              std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v212, v213, v214, v215);
              *((_WORD *)v32 + 36) = word_2AD4928;
              *((_QWORD *)v32 + 8) = qword_2AD4920;
              *(_DWORD *)v32 = 15;
              std::string::operator=((soap *)((char *)v32 + 8), (int)&v255, v216, v217, v218, v219);
              goto LABEL_79;
            }
            *(_DWORD *)v32 = dword_2AD48E0;
            std::string::operator=(
              (soap *)((char *)v32 + 8),
              (int)&xmmword_2AD48E8,
              v66,
              *(void **)&v67,
              *(_QWORD *)&v68,
              *(const void **)&v69);
            *((_DWORD *)v32 + 8) = dword_2AD4900;
            std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v71, v72, v73, v74);
            *((_QWORD *)v32 + 8) = qword_2AD4920;
            *((_WORD *)v32 + 36) = word_2AD4928;
            if ( v9 )
              return;
            *(_DWORD *)v32 = 5;
            *((_DWORD *)v32 + 8) = 6;
            break;
          case 1:
            goto LABEL_47;
          case 2:
            goto LABEL_50;
          case 3:
            goto LABEL_51;
          case 4:
            goto LABEL_52;
          case 5:
            goto LABEL_35;
          case 6:
            goto LABEL_46;
          case 0xB:
            goto LABEL_49;
          default:
            goto LABEL_45;
        }
        goto LABEL_54;
      }
      v40 = *(_QWORD *)(v8 + 24);
      v41 = Class_getDescriptorPtr(0);
      v38 = *((unsigned __int16 *)v41 + 363);
      v39 = (void *)((unsigned int)*(unsigned __int16 *)(v40 + 726) - v38);
      if ( (unsigned int)v39 > *((unsigned __int16 *)v41 + 364) )
      {
        v42 = *(_QWORD *)(v8 + 24);
        v43 = Class_getDescriptorPtr(0);
        v38 = *((unsigned __int16 *)v43 + 363);
        v39 = (void *)((unsigned int)*(unsigned __int16 *)(v42 + 726) - v38);
        if ( (unsigned int)v39 <= *((unsigned __int16 *)v43 + 364) )
        {
LABEL_47:
          *(_DWORD *)v32 = dword_2AD48E0;
          std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v38, v39, v36, v37);
          *((_DWORD *)v32 + 8) = dword_2AD4900;
          std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v114, v115, v116, v117);
          *((_WORD *)v32 + 36) = word_2AD4928;
          *((_QWORD *)v32 + 8) = qword_2AD4920;
        }
        else
        {
          v44 = *(_QWORD *)(v8 + 24);
          v45 = Class_getDescriptorPtr(0);
          v46 = (void *)*((unsigned __int16 *)v45 + 363);
          LODWORD(v44) = *(unsigned __int16 *)(v44 + 726) - (_DWORD)v46;
          v47 = *((unsigned __int16 *)v45 + 364);
          *(_DWORD *)v257 = dword_2AD48E0;
          std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v48, v46, v49, v50);
          *((_DWORD *)v32 + 8) = dword_2AD4900;
          std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v51, v52, v53, v54);
          *((_QWORD *)v32 + 8) = qword_2AD4920;
          *((_WORD *)v32 + 36) = word_2AD4928;
          if ( (unsigned int)v44 <= v47 )
          {
            *(_DWORD *)v32 = 5;
LABEL_53:
            *((_DWORD *)v32 + 8) = v10;
LABEL_54:
            *((_WORD *)v32 + 36) = v253;
            *((_DWORD *)v32 + 17) = *(_DWORD *)surfTypes;
            return;
          }
        }
        *(_DWORD *)v32 = 2;
        goto LABEL_53;
      }
LABEL_35:
      v90 = v8 + 200;
      *(_DWORD *)v257 = dword_2AD48E0;
      v91 = (soap *)((char *)v32 + 8);
      std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v38, v39, v36, v37);
      *((_DWORD *)v32 + 8) = dword_2AD4900;
      std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v92, v93, v94, v95);
      *((_WORD *)v32 + 36) = word_2AD4928;
      *((_QWORD *)v32 + 8) = qword_2AD4920;
      *(_DWORD *)v32 = 15;
      goto LABEL_36;
    }
    switch ( (*((unsigned int (__fastcall **)(RBX::PartInstance *))v258[0]->_vptr$EventSource + 42))(v258[0]) )
    {
      case 0u:
LABEL_51:
        RBX::Graphics::surfTypeFromPart(surfTypes, v258[0], v254);
        *(_DWORD *)v32 = dword_2AD48E0;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v134, v135, v136, v137);
        *((_DWORD *)v32 + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v138, v139, v140, v141);
        *((_WORD *)v32 + 36) = word_2AD4928;
        *((_QWORD *)v32 + 8) = qword_2AD4920;
        *(_DWORD *)v32 = 3;
        goto LABEL_53;
      case 1u:
LABEL_46:
        RBX::Graphics::surfTypeFromPart(surfTypes, v258[0], v254);
        goto LABEL_47;
      case 2u:
LABEL_52:
        RBX::Graphics::surfTypeFromPart(surfTypes, v258[0], v254);
        *(_DWORD *)v32 = dword_2AD48E0;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v142, v143, v144, v145);
        *((_DWORD *)v32 + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v146, v147, v148, v149);
        *((_WORD *)v32 + 36) = word_2AD4928;
        *((_QWORD *)v32 + 8) = qword_2AD4920;
        *(_DWORD *)v32 = 4;
        goto LABEL_53;
      case 3u:
        if ( v259 )
          goto LABEL_45;
        v55 = RBX::PartInstance::getPartSizeXml(v258[0]);
        v56 = G3D::Vector3::primaryAxis(v55);
        if ( v56 == G3D::Vector3::Axis::Z_AXIS )
        {
          z = v55->z;
        }
        else if ( v56 == G3D::Vector3::Axis::Y_AXIS )
        {
          z = v55->y;
        }
        else
        {
          z = 0.0;
          if ( v56 == G3D::Vector3::Axis::X_AXIS )
            z = v55->x;
        }
        v243 = (char)v258[0][1]._vptr$EventSource;
        *(_DWORD *)v257 = dword_2AD48E0;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v57, v58, v59, v60);
        *((_DWORD *)v32 + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v244, v245, v246, v247);
        *((_QWORD *)v32 + 8) = qword_2AD4920;
        *((_WORD *)v32 + 36) = word_2AD4928;
        *(_DWORD *)v32 = 6;
        *((_BYTE *)v32 + 64) = (int)(float)((float)(z * 0.5) + 0.0049999999);
        *((_BYTE *)v32 + 65) = v243;
        *((_BYTE *)v32 + 66) = 0;
        return;
      case 4u:
LABEL_50:
        RBX::Graphics::surfTypeFromPart(surfTypes, v258[0], v254);
        *(_DWORD *)v32 = dword_2AD48E0;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v126, v127, v128, v129);
        *((_DWORD *)v32 + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v130, v131, v132, v133);
        *((_WORD *)v32 + 36) = word_2AD4928;
        *((_QWORD *)v32 + 8) = qword_2AD4920;
        *(_DWORD *)v32 = 7;
        goto LABEL_53;
      case 9u:
LABEL_49:
        RBX::Graphics::surfTypeFromPart(surfTypes, v258[0], v254);
        *(_DWORD *)v32 = dword_2AD48E0;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v118, v119, v120, v121);
        *((_DWORD *)v32 + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v122, v123, v124, v125);
        *((_WORD *)v32 + 36) = word_2AD4928;
        *((_QWORD *)v32 + 8) = qword_2AD4920;
        *(_DWORD *)v32 = 8;
        goto LABEL_53;
      case 0xBu:
        descriptor = v258[0]->descriptor;
        v151 = Class_getDescriptorPtr(0);
        v154 = *((unsigned __int16 *)v151 + 363);
        v155 = (void *)((unsigned int)*((unsigned __int16 *)descriptor + 363) - v154);
        if ( (unsigned int)v155 > *((unsigned __int16 *)v151 + 364) )
          return;
        if ( !LOBYTE(v258[0][1].index2d) )
        {
          v224 = LODWORD(v258[0]) + 448;
          *(_DWORD *)v257 = dword_2AD48E0;
          std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v154, v155, v152, v153);
          *((_DWORD *)v32 + 8) = dword_2AD4900;
          std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v225, v226, v227, v228);
          *((_QWORD *)v32 + 8) = qword_2AD4920;
          *((_WORD *)v32 + 36) = word_2AD4928;
          if ( v9 )
          {
            *(_DWORD *)v32 = 12;
            v179 = (soap *)((char *)v32 + 40);
            v180 = v224;
            goto LABEL_75;
          }
          *(_DWORD *)v32 = 10;
          v100 = (soap *)((char *)v32 + 40);
          v101 = v224;
          goto LABEL_37;
        }
        p_indexAll = &v258[0][1].indexAll;
        if ( !v259 )
        {
          std::string::basic_string(&v255, p_indexAll);
          *(_DWORD *)v32 = dword_2AD48E0;
          std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v231, v232, v233, v234);
          *((_DWORD *)v32 + 8) = dword_2AD4900;
          std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v235, v236, v237, v238);
          *((_WORD *)v32 + 36) = word_2AD4928;
          *((_QWORD *)v32 + 8) = qword_2AD4920;
          *(_DWORD *)v32 = 13;
          std::string::operator=((soap *)((char *)v32 + 8), (int)&v255, v239, v240, v241, v242);
          goto LABEL_79;
        }
        std::string::basic_string(&v255, p_indexAll);
        *(_DWORD *)v32 = dword_2AD48E0;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v157, v158, v159, v160);
        *((_DWORD *)v32 + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v161, v162, v163, v164);
        *((_WORD *)v32 + 36) = word_2AD4928;
        *((_QWORD *)v32 + 8) = qword_2AD4920;
        *(_DWORD *)v32 = 18;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&v255, v165, v166, v167, v168);
        *((_DWORD *)v32 + 8) = v10;
        if ( (LOBYTE(v255.x) & 1) == 0 )
          return;
        goto LABEL_80;
      case 0xCu:
        v169 = v258[0]->descriptor;
        v170 = Class_getDescriptorPtr(0);
        v173 = *((unsigned __int16 *)v170 + 363);
        v174 = (void *)((unsigned int)*((unsigned __int16 *)v169 + 363) - v173);
        if ( (unsigned int)v174 > *((unsigned __int16 *)v170 + 364) )
          return;
        if ( !v259 )
        {
          px_low = LOBYTE(v258[0][1].combinedSignal.head.px);
          if ( (px_low & 1) != 0 )
            v230 = *(_QWORD *)v258[0][1].gap80;
          else
            v230 = px_low >> 1;
          *(_DWORD *)v257 = dword_2AD48E0;
          std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v173, v174, v171, v172);
          *((_DWORD *)v32 + 8) = dword_2AD4900;
          std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v248, v249, v250, v251);
          *((_WORD *)v32 + 36) = word_2AD4928;
          *((_QWORD *)v32 + 8) = qword_2AD4920;
          *(_DWORD *)v32 = (v230 == 0) + 15;
          v100 = (soap *)((char *)v32 + 8);
          v101 = v33 + 424;
          goto LABEL_37;
        }
        *(_DWORD *)v257 = dword_2AD48E0;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v173, v174, v171, v172);
        *((_DWORD *)v32 + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v175, v176, v177, v178);
        *((_WORD *)v32 + 36) = word_2AD4928;
        *((_QWORD *)v32 + 8) = qword_2AD4920;
        *(_DWORD *)v32 = 17;
        v179 = (soap *)((char *)v32 + 8);
        v180 = v33 + 424;
LABEL_75:
        std::string::operator=(v179, v180, v96, v97, v98, v99);
        *((_DWORD *)v32 + 8) = v10;
        break;
      default:
LABEL_45:
        *(_DWORD *)v257 = dword_2AD48E0;
        std::string::operator=((soap *)((char *)v32 + 8), (int)&xmmword_2AD48E8, v38, v39, v36, v37);
        *((_DWORD *)v32 + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)v32 + 40), (int)&xmmword_2AD4908, v110, v111, v112, v113);
        *((_QWORD *)v32 + 8) = qword_2AD4920;
        *((_WORD *)v32 + 36) = word_2AD4928;
        return;
    }
  }
  else
  {
    v11 = (*((__int64 (__fastcall **)(const RBX::PartInstance *, const RBX::PartInstance *, const RBX::Decal *, bool))part->_vptr$EventSource
           + 42))(
            part,
            part,
            decal,
            connectors);
    if ( v11 == 12 )
    {
      v75 = part->descriptor;
      v76 = Class_getDescriptorPtr(0);
      v79 = *((unsigned __int16 *)v76 + 363);
      v80 = (void *)((unsigned int)*((unsigned __int16 *)v75 + 363) - v79);
      if ( (unsigned int)v80 > *((unsigned __int16 *)v76 + 364) )
        return;
      if ( decal )
      {
        v81 = *((_DWORD *)decal + 42);
        *(_DWORD *)this = dword_2AD48E0;
        std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, v79, v80, v77, v78);
        *((_DWORD *)this + 8) = dword_2AD4900;
        std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v82, v83, v84, v85);
        *((_WORD *)this + 36) = word_2AD4928;
        *((_QWORD *)this + 8) = qword_2AD4920;
        *(_DWORD *)this = 17;
        std::string::operator=((soap *)((char *)this + 8), (_DWORD)part + 424, v86, v87, v88, v89);
        *((_DWORD *)this + 8) = v81;
        return;
      }
      v190 = LOBYTE(part[1].combinedSignal.head.px);
      if ( (v190 & 1) != 0 )
        v191 = *(_QWORD *)part[1].gap80;
      else
        v191 = v190 >> 1;
      *(_DWORD *)this = dword_2AD48E0;
      std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, v79, v80, v77, v78);
      *((_DWORD *)this + 8) = dword_2AD4900;
      std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v204, v205, v206, v207);
      *((_WORD *)this + 36) = word_2AD4928;
      *((_QWORD *)this + 8) = qword_2AD4920;
      *(_DWORD *)this = (v191 == 0) + 15;
      v100 = (soap *)((char *)this + 8);
      v101 = (_DWORD)part + 424;
LABEL_37:
      std::string::operator=(v100, v101, v96, v97, v98, v99);
      return;
    }
    if ( v11 == 11 )
    {
      v12 = part->descriptor;
      v13 = Class_getDescriptorPtr(0);
      v16 = *((unsigned __int16 *)v13 + 363);
      v17 = (void *)((unsigned int)*((unsigned __int16 *)v12 + 363) - v16);
      if ( (unsigned int)v17 <= *((unsigned __int16 *)v13 + 364) )
      {
        if ( !LOBYTE(part[1].index2d) )
        {
          v90 = (_DWORD)part + 448;
          if ( decal )
          {
            v181 = *((_DWORD *)decal + 42);
            *(_DWORD *)this = dword_2AD48E0;
            std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, v16, v17, v14, v15);
            *((_DWORD *)this + 8) = dword_2AD4900;
            std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v182, v183, v184, v185);
            *((_WORD *)this + 36) = word_2AD4928;
            *((_QWORD *)this + 8) = qword_2AD4920;
            *(_DWORD *)this = 12;
            std::string::operator=((soap *)((char *)this + 40), v90, v186, v187, v188, v189);
            *((_DWORD *)this + 8) = v181;
            return;
          }
          *(_DWORD *)this = dword_2AD48E0;
          std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, v16, v17, v14, v15);
          *((_DWORD *)this + 8) = dword_2AD4900;
          v91 = (soap *)((char *)this + 40);
          std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v220, v221, v222, v223);
          *((_WORD *)this + 36) = word_2AD4928;
          *((_QWORD *)this + 8) = qword_2AD4920;
          *(_DWORD *)this = 10;
LABEL_36:
          v100 = v91;
          v101 = v90;
          goto LABEL_37;
        }
        v18 = &part[1].indexAll;
        if ( decal )
        {
          std::string::basic_string(&v255, v18);
          v19 = *((_DWORD *)decal + 42);
          *(_DWORD *)this = dword_2AD48E0;
          std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, v20, v21, v22, v23);
          *((_DWORD *)this + 8) = dword_2AD4900;
          std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v24, v25, v26, v27);
          *((_WORD *)this + 36) = word_2AD4928;
          *((_QWORD *)this + 8) = qword_2AD4920;
          *(_DWORD *)this = 18;
          std::string::operator=((soap *)((char *)this + 8), (int)&v255, v28, v29, v30, v31);
          *((_DWORD *)this + 8) = v19;
          if ( (LOBYTE(v255.x) & 1) == 0 )
            return;
        }
        else
        {
          std::string::basic_string(&v255, v18);
          *(_DWORD *)this = dword_2AD48E0;
          std::string::operator=((soap *)((char *)this + 8), (int)&xmmword_2AD48E8, v192, v193, v194, v195);
          *((_DWORD *)this + 8) = dword_2AD4900;
          std::string::operator=((soap *)((char *)this + 40), (int)&xmmword_2AD4908, v196, v197, v198, v199);
          *((_WORD *)this + 36) = word_2AD4928;
          *((_QWORD *)this + 8) = qword_2AD4920;
          *(_DWORD *)this = 13;
          std::string::operator=((soap *)((char *)this + 8), (int)&v255, v200, v201, v202, v203);
LABEL_79:
          if ( (LOBYTE(v255.x) & 1) == 0 )
            return;
        }
LABEL_80:
        operator delete(ptr);
      }
    }
  }
}


// Address: 0x205b870 | Name: _ZN3RBX8GraphicsL16surfTypeFromPartEPhPKNS_12PartInstanceEb
void __fastcall RBX::Graphics::surfTypeFromPart(uint8_t *surfTypes, const RBX::PartInstance *part, bool connectors)
{
  bool value; // bl
  RBX::PartMaterial RenderMaterial; // eax

  value = stru_2AD4818.value;
  RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
  if ( value )
  {
    if ( RenderMaterial != RBX::PartMaterial::PLASTIC_MATERIAL )
      return;
LABEL_6:
    *surfTypes = RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_X);
    surfTypes[1] = RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_Y);
    surfTypes[2] = RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_Z);
    surfTypes[3] = RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_X_NEG);
    surfTypes[4] = RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_Y_NEG);
    surfTypes[5] = RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_Z_NEG);
    return;
  }
  if ( RenderMaterial == RBX::PartMaterial::PLASTIC_MATERIAL || connectors )
    goto LABEL_6;
}


// Address: 0x205b920 | Name: _ZN3RBX8Graphics9isBigHeadERKN3G3D7Vector3ES4_
bool __fastcall RBX::Graphics::isBigHead(const RBX::Vector3 *partSize, const RBX::Vector3 *specialScale)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  __m128 v4; // xmm2
  __m128 v5; // xmm0
  G3D::Vector3 v7; // [rsp+0h] [rbp-28h] BYREF
  __m128 v8; // [rsp+10h] [rbp-18h]

  v2 = (__m128)*(unsigned __int64 *)&partSize->x;
  v3 = partSize->z * specialScale->z;
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&specialScale->x, v2);
  _mm_storel_ps((double *)&v7.x, v4);
  v8 = _mm_shuffle_ps(v4, v4, 229);
  v7.z = v3;
  *(G3D::Vector2 *)v2.m128_f32 = G3D::Vector3::xz(&v7);
  v5 = _mm_mul_ps(v2, v2);
  return (float)(v8.m128_f32[0] / fsqrt(_mm_shuffle_ps(v5, v5, 229).m128_f32[0] + v5.m128_f32[0])) >= 2.0;
}


// Address: 0x205b990 | Name: _ZN3RBX8Graphics12MeshResourceD2Ev
void __fastcall RBX::Graphics::MeshResource::~MeshResource(RBX::Graphics::MeshResource *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx

  *(_QWORD *)this = off_29A7B08;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 49);
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 37);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 13);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
    operator delete(*((void **)this + 9));
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
}


// Address: 0x205bb50 | Name: _ZN3RBX8Graphics12MeshResourceD0Ev
void __fastcall RBX::Graphics::MeshResource::~MeshResource(RBX::Graphics::MeshResource *this)
{
  RBX::Graphics::MeshResource::~MeshResource(this);
  operator delete(this);
}


// Address: 0x205bb70 | Name: _ZN3RBX8Graphics11MeshManagerC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::MeshManager::MeshManager(
        RBX::Graphics::MeshManager *this,
        RBX::Graphics::VisualEngine *ve)
{
  RBX::ThreadPool *v2; // rbx
  _OWORD *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  RBX::Graphics::Device *v6; // r14
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  boost::shared_ptr<RBX::Graphics::VertexLayout> v11; // rax
  __m128i v12; // xmm0
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  boost::shared_ptr<RBX::Graphics::VertexLayout> v15; // rax
  __m128i v16; // xmm0
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  signed __int64 v19; // rcx
  __int64 v20; // rcx
  _WORD *v21; // r8
  unsigned __int64 v22; // rdx
  char *v23; // rdx
  char *v24; // rbx
  __int64 v25; // rsi
  char v26; // r9
  __int64 v27; // r12
  __int64 v28; // r14
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  boost::shared_ptr<RBX::Graphics::Geometry>::element_type *px; // rax
  RBX::Graphics::Device *v33; // rbp
  __m128i v34; // xmm0
  volatile signed __int32 *v35; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  __m128i v37; // xmm0
  volatile signed __int32 *v38; // rbx
  boost::detail::sp_counted_base *v39; // rbx
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::sp_counted_base *v41; // rbx
  boost::detail::sp_counted_base *v42; // rbx
  boost::detail::sp_counted_base *v43; // rbx
  boost::detail::sp_counted_base *v44; // rbx
  __int16 v45; // [rsp+8h] [rbp-150h]
  char v46; // [rsp+Ah] [rbp-14Eh]
  __int16 v47; // [rsp+10h] [rbp-148h]
  char v48; // [rsp+12h] [rbp-146h]
  __int16 v49; // [rsp+18h] [rbp-140h]
  char v50; // [rsp+1Ah] [rbp-13Eh]
  void *v51[2]; // [rsp+20h] [rbp-138h] BYREF
  void *v52[2]; // [rsp+30h] [rbp-128h] BYREF
  __int128 v53; // [rsp+40h] [rbp-118h]
  void *ptr[2]; // [rsp+50h] [rbp-108h] BYREF
  __int128 v55; // [rsp+60h] [rbp-F8h]
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+70h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> v57; // [rsp+80h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> vertexBuffer; // [rsp+90h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+A0h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::Graphics::Geometry> v60; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-98h]
  int v62; // [rsp+C8h] [rbp-90h]
  __int64 v63; // [rsp+D8h] [rbp-80h]
  int v64; // [rsp+E0h] [rbp-78h]
  boost::shared_ptr<RBX::Graphics::VertexLayout> *v65; // [rsp+E8h] [rbp-70h]
  boost::shared_ptr<RBX::Graphics::VertexLayout> *layout; // [rsp+F0h] [rbp-68h]
  RBX::Graphics::Device *v67; // [rsp+F8h] [rbp-60h]
  RBX::Graphics::GeometryBatch v68; // [rsp+100h] [rbp-58h] BYREF
  unsigned __int64 v69; // [rsp+120h] [rbp-38h]

  v69 = __readfsqword(0x28u);
  *(_QWORD *)this = ve;
  *((_BYTE *)this + 8) = 0;
  *((_OWORD *)this + 1) = 0x10u;
  *((_DWORD *)this + 8) = 1065353216;
  *(_OWORD *)((char *)this + 40) = 0;
  v2 = (RBX::ThreadPool *)operator new(0x48u);
  RBX::ThreadPool::ThreadPool(v2, "MeshManager", 1, RBX::BaseThreadPool::ShutdownPolicy::NoAction, 0);
  *((_QWORD *)this + 7) = v2;
  *((_QWORD *)this + 8) = 0;
  boost::detail::sp_pointer_construct<RBX::ThreadPool,RBX::ThreadPool>(
    (boost::shared_ptr<RBX::ThreadPool> *)((char *)this + 56),
    v2,
    (boost::detail::shared_count *)this + 8);
  v3 = operator new(0x38u);
  v3[2] = 0;
  v3[1] = 0;
  *v3 = 0;
  *((_DWORD *)v3 + 12) = 0;
  boost::shared_ptr<rbx::safe_queue<RBX::Graphics::MeshManager::MeshJob>>::shared_ptr<rbx::safe_queue<RBX::Graphics::MeshManager::MeshJob>>(
    (boost::shared_ptr<rbx::safe_queue<RBX::Graphics::MeshManager::MeshJob> > *)((char *)this + 72),
    (rbx::safe_queue<RBX::Graphics::MeshManager::MeshJob> *)v3);
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)((char *)this + 240));
  RBX::Graphics::GeometryBatch::GeometryBatch((RBX::Graphics::GeometryBatch *)((char *)this + 272));
  *((_QWORD *)this + 13) = RBX::Thread::currentThreadId();
  *((_QWORD *)this + 12) = 0;
  v4 = *(_QWORD *)this;
  v5 = 32000000;
  if ( **(_QWORD **)(*(_QWORD *)this + 1736LL) >> 2 > 0x1E84800u )
    v5 = **(_QWORD **)(*(_QWORD *)this + 1736LL) >> 2;
  *((_QWORD *)this + 11) = v5;
  v6 = *(RBX::Graphics::Device **)(v4 + 8);
  VertexLayout = RBX::Graphics::Device::createVertexLayout(v6, &stru_2AD4830, 5u, 0x20u);
  si128 = _mm_load_si128((const __m128i *)v51);
  *(_OWORD *)v51 = 0;
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  *((__m128i *)this + 12) = si128;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        v6,
        VertexLayout.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)v51[1];
  if ( v51[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v51[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        v6,
        VertexLayout.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = RBX::Graphics::Device::createVertexLayout(v6, &stru_2AD4790, 5u, 0x28u);
  v12 = _mm_load_si128((const __m128i *)v51);
  *(_OWORD *)v51 = 0;
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  *((__m128i *)this + 13) = v12;
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
        v13,
        v6,
        v11.pn.pi_);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)v51[1];
  if ( v51[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v51[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        v6,
        v11.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = RBX::Graphics::Device::createVertexLayout(v6, &stru_2AD48A0, 3u, 0x18u);
  v16 = _mm_load_si128((const __m128i *)v51);
  *(_OWORD *)v51 = 0;
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  *((__m128i *)this + 14) = v16;
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        v6,
        v15.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (volatile signed __int32 *)v51[1];
  if ( v51[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v51[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
        v18,
        v6,
        v15.pn.pi_);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(**((_QWORD **)ve + 1) + 128LL))(
                    *((_QWORD *)ve + 1),
                    v6,
                    v15.pn.pi_)
                + 5) )
  {
    v55 = 0;
    *(_OWORD *)ptr = 0;
    v53 = 0;
    *(_OWORD *)v52 = 0;
    *(_OWORD *)v51 = 0;
    if ( !(_BYTE)byte_2AD49A0 && __cxa_guard_acquire(&byte_2AD49A0) )
    {
      qword_2AD4940 = 0xBF000000BF000000LL;
      dword_2AD4948 = -1090519040;
      qword_2AD494C = 0xBF0000003F000000LL;
      dword_2AD4954 = -1090519040;
      qword_2AD4958 = 0x3F000000BF000000LL;
      dword_2AD4960 = -1090519040;
      qword_2AD4964 = 0x3F0000003F000000LL;
      dword_2AD496C = -1090519040;
      qword_2AD4970 = 0xBF000000BF000000LL;
      dword_2AD4978 = 1056964608;
      qword_2AD497C = 0xBF0000003F000000LL;
      dword_2AD4984 = 1056964608;
      qword_2AD4988 = 0x3F000000BF000000LL;
      dword_2AD4990 = 1056964608;
      qword_2AD4994 = 0x3F0000003F000000LL;
      dword_2AD499C = 1056964608;
      __cxa_guard_release(&byte_2AD49A0);
    }
    v19 = (char *)v51[1] - (char *)v51[0];
    if ( (void *)((char *)v51[1] - (char *)v51[0]) > (char *)&inputbuff.encodingTable[45].encoding + 7 )
    {
      if ( v19 != 768 )
        v51[1] = (char *)v51[0] + 768;
    }
    else
    {
      std::vector<char>::__append((std::vector<char> *)v51, 768 - v19);
    }
    v20 = v53 - (unsigned __int64)v52[1];
    if ( (unsigned __int64)v53 - (unsigned __int64)v52[1] > 0x23F )
    {
      if ( v20 != 576 )
        *(_QWORD *)&v53 = (char *)v52[1] + 576;
    }
    else
    {
      std::vector<char>::__append((std::vector<char> *)&v52[1], 576 - v20);
    }
    v21 = ptr[0];
    v22 = ((char *)ptr[1] - (char *)ptr[0]) >> 1;
    v67 = v6;
    if ( v22 > 0x23 )
    {
      if ( (void *)((char *)ptr[1] - (char *)ptr[0]) != &inputbuff.encodingTable[2] )
        ptr[1] = (char *)ptr[0] + 72;
    }
    else
    {
      std::vector<unsigned short>::__append((std::vector<unsigned short> *)ptr, 36 - v22);
      v21 = ptr[0];
    }
    layout = (boost::shared_ptr<RBX::Graphics::VertexLayout> *)((char *)this + 192);
    v65 = (boost::shared_ptr<RBX::Graphics::VertexLayout> *)((char *)this + 224);
    v23 = (char *)v51[0];
    v24 = (char *)v52[1];
    v25 = -24;
    v26 = 0;
    v27 = 0;
    do
    {
      v28 = *((int *)&unk_58BED0 + v25 + 24);
      LODWORD(v68.geometry.pn.pi_) = *((_DWORD *)&qword_2AD4940 + 3 * v28 + 2);
      v68.geometry.px = *(boost::shared_ptr<RBX::Graphics::Geometry>::element_type **)((char *)&qword_2AD4940 + 12 * v28);
      LODWORD(v57.pn.pi_) = *((_DWORD *)&qword_2AD4940 + 3 * v28 + 2);
      v57.px = *(boost::shared_ptr<RBX::Graphics::Buffer>::element_type **)((char *)&qword_2AD4940 + 12 * v28);
      v29 = 3LL * *((int *)&unk_58BED0 + v25 + 25);
      vertexBuffer.px = *(boost::shared_ptr<RBX::Graphics::Buffer>::element_type **)((char *)&qword_2AD4940
                                                                                   + 12
                                                                                   * *((int *)&unk_58BED0 + v25 + 25));
      LODWORD(vertexBuffer.pn.pi_) = *((_DWORD *)&qword_2AD4940 + v29 + 2);
      LODWORD(v60.pn.pi_) = *((_DWORD *)&qword_2AD4940 + v29 + 2);
      v60.px = *(boost::shared_ptr<RBX::Graphics::Geometry>::element_type **)((char *)&qword_2AD4940 + 4 * v29);
      v30 = 3LL * *((int *)&unk_58BED0 + v25 + 26);
      LODWORD(indexBuffer.pn.pi_) = *((_DWORD *)&qword_2AD4940 + 3 * *((int *)&unk_58BED0 + v25 + 26) + 2);
      indexBuffer.px = *(boost::shared_ptr<RBX::Graphics::Buffer>::element_type **)((char *)&qword_2AD4940 + 4 * v30);
      v62 = *((_DWORD *)&qword_2AD4940 + v30 + 2);
      v61 = *(__int64 *)((char *)&qword_2AD4940 + 4 * v30);
      v31 = 3LL * *((int *)&unk_58BED0 + v25 + 27);
      LODWORD(geometry.pn.pi_) = *((_DWORD *)&qword_2AD4940 + 3 * *((int *)&unk_58BED0 + v25 + 27) + 2);
      geometry.px = *(boost::shared_ptr<RBX::Graphics::Geometry>::element_type **)((char *)&qword_2AD4940 + 4 * v31);
      BYTE6(v68.geometry.pn.pi_) = byte_58BEB0[v27 + 2];
      v50 = BYTE6(v68.geometry.pn.pi_);
      v48 = BYTE6(v68.geometry.pn.pi_);
      v46 = BYTE6(v68.geometry.pn.pi_);
      WORD2(v68.geometry.pn.pi_) = *(_WORD *)&byte_58BEB0[v27];
      v49 = WORD2(v68.geometry.pn.pi_);
      v47 = WORD2(v68.geometry.pn.pi_);
      v45 = WORD2(v68.geometry.pn.pi_);
      v64 = *((_DWORD *)&qword_2AD4940 + v31 + 2);
      v63 = *(__int64 *)((char *)&qword_2AD4940 + 4 * v31);
      v21[2 * v27] = v25 + 24;
      v21[2 * v27 + 1] = v25 + 25;
      v21[2 * v27 + 2] = v25 + 26;
      v21[2 * v27 + 3] = v25 + 26;
      v21[2 * v27 + 4] = v25 + 25;
      v21[2 * v27 + 5] = v25 + 27;
      px = v68.geometry.px;
      *(_QWORD *)(v23 + 7) = *(boost::shared_ptr<RBX::Graphics::Geometry>::element_type **)((char *)&v68.geometry.px + 7);
      *(_QWORD *)v23 = px;
      v23[15] = v26;
      *((_QWORD *)v23 + 2) = 0;
      *((_QWORD *)v23 + 3) = -2147582081LL;
      *((_DWORD *)v23 + 10) = vertexBuffer.pn.pi_;
      *((_QWORD *)v23 + 4) = vertexBuffer.px;
      v23[46] = v50;
      *((_WORD *)v23 + 22) = v49;
      v23[47] = v26;
      *((_QWORD *)v23 + 6) = 0x3F80000000000000LL;
      *((_QWORD *)v23 + 7) = -2147582081LL;
      *((_DWORD *)v23 + 18) = indexBuffer.pn.pi_;
      *((_QWORD *)v23 + 8) = indexBuffer.px;
      v23[78] = v48;
      *((_WORD *)v23 + 38) = v47;
      v23[79] = v26;
      *((_QWORD *)v23 + 10) = 1065353216;
      *((_QWORD *)v23 + 11) = -2147582081LL;
      *((_DWORD *)v23 + 26) = geometry.pn.pi_;
      *((_QWORD *)v23 + 12) = geometry.px;
      v23[110] = v46;
      *((_WORD *)v23 + 54) = v45;
      v23[111] = v26;
      *((_QWORD *)v23 + 14) = 0x3F8000003F800000LL;
      *((_QWORD *)v23 + 15) = -2147582081LL;
      if ( v24 )
      {
        *((_DWORD *)v24 + 2) = v57.pn.pi_;
        *(_QWORD *)v24 = v57.px;
        v24[12] = v26;
        *(_WORD *)(v24 + 13) = 0;
        v24[15] = -1;
        *((_QWORD *)v24 + 2) = 0;
        *((_DWORD *)v24 + 8) = v60.pn.pi_;
        *((_QWORD *)v24 + 3) = v60.px;
        v24[36] = v26;
        *(_WORD *)(v24 + 37) = 0;
        v24[39] = -1;
        *((_QWORD *)v24 + 5) = 0x3F80000000000000LL;
        *((_DWORD *)v24 + 14) = v62;
        *((_QWORD *)v24 + 6) = v61;
        v24[60] = v26;
        *(_WORD *)(v24 + 61) = 0;
        v24[63] = -1;
        *((_QWORD *)v24 + 8) = 1065353216;
        *((_DWORD *)v24 + 20) = v64;
        *((_QWORD *)v24 + 9) = v63;
        v24[84] = v26;
        v24[85] = 0;
        v24[86] = 0;
        v24[87] = -1;
        *((_QWORD *)v24 + 11) = 0x3F8000003F800000LL;
        v24 += 96;
      }
      else
      {
        v24 = 0;
      }
      v27 += 3;
      ++v26;
      v23 += 128;
      v25 += 4;
    }
    while ( v25 );
    v33 = v67;
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v67 + 120LL))(
      &vertexBuffer,
      v67,
      0,
      (unsigned int)(LODWORD(v51[1]) - LODWORD(v51[0])),
      32,
      0);
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v33 + 120LL))(
      &indexBuffer,
      v33,
      1,
      (LODWORD(ptr[1]) - LODWORD(ptr[0])) & 0xFFFFFFFE,
      2,
      0);
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, void *, _QWORD))(*(_QWORD *)vertexBuffer.px + 56LL))(
      vertexBuffer.px,
      0,
      v51[0],
      (unsigned int)(LODWORD(v51[1]) - LODWORD(v51[0])));
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, void *, _QWORD))(*(_QWORD *)indexBuffer.px + 56LL))(
      indexBuffer.px,
      0,
      ptr[0],
      (LODWORD(ptr[1]) - LODWORD(ptr[0])) & 0xFFFFFFFE);
    RBX::Graphics::Device::createGeometry(v33, layout, &vertexBuffer, &indexBuffer, 0);
    RBX::Graphics::GeometryBatch::GeometryBatch(
      &v68,
      &geometry,
      RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
      0,
      (unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 1);
    v34 = _mm_load_si128((const __m128i *)&v68);
    v68.geometry = 0;
    v35 = (volatile signed __int32 *)*((_QWORD *)this + 31);
    *((__m128i *)this + 15) = v34;
    if ( v35 )
    {
      if ( !_InterlockedSub(v35 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
    *((_DWORD *)this + 66) = v68.count;
    *((_QWORD *)this + 32) = *(_QWORD *)&v68.primitive;
    pi = v68.geometry.pn.pi_;
    if ( v68.geometry.pn.pi_ )
    {
      if ( !_InterlockedSub(&v68.geometry.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v33 + 120LL))(
      &v57,
      v33,
      0,
      (unsigned int)(24 * (v53 - LODWORD(v52[1]))),
      24,
      0);
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, void *, _QWORD))(*(_QWORD *)v57.px + 56LL))(
      v57.px,
      0,
      v52[1],
      (unsigned int)(v53 - LODWORD(v52[1])));
    RBX::Graphics::Device::createGeometry(v33, v65, &v57, &indexBuffer, 0);
    RBX::Graphics::GeometryBatch::GeometryBatch(
      &v68,
      &v60,
      RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
      0,
      (unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 1);
    v37 = _mm_load_si128((const __m128i *)&v68);
    v68.geometry = 0;
    v38 = (volatile signed __int32 *)*((_QWORD *)this + 35);
    *((__m128i *)this + 17) = v37;
    if ( v38 )
    {
      if ( !_InterlockedSub(v38 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
        if ( !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
    *((_DWORD *)this + 74) = v68.count;
    *((_QWORD *)this + 36) = *(_QWORD *)&v68.primitive;
    v39 = v68.geometry.pn.pi_;
    if ( v68.geometry.pn.pi_ )
    {
      if ( !_InterlockedSub(&v68.geometry.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
        if ( !_InterlockedSub(&v39->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
      }
    }
    v40 = v60.pn.pi_;
    if ( v60.pn.pi_ )
    {
      if ( !_InterlockedSub(&v60.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
        if ( !_InterlockedSub(&v40->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
      }
    }
    v41 = v57.pn.pi_;
    if ( v57.pn.pi_ )
    {
      if ( !_InterlockedSub(&v57.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
        if ( !_InterlockedSub(&v41->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
      }
    }
    v42 = geometry.pn.pi_;
    if ( geometry.pn.pi_ )
    {
      if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 2))(v42);
        if ( !_InterlockedSub(&v42->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
      }
    }
    v43 = indexBuffer.pn.pi_;
    if ( indexBuffer.pn.pi_ )
    {
      if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
        if ( !_InterlockedSub(&v43->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
      }
    }
    v44 = vertexBuffer.pn.pi_;
    if ( vertexBuffer.pn.pi_ )
    {
      if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
        if ( !_InterlockedSub(&v44->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
      }
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( v52[1] )
    {
      *(void **)&v53 = v52[1];
      operator delete(v52[1]);
    }
    if ( v51[0] )
    {
      v51[1] = v51[0];
      operator delete(v51[0]);
    }
  }
}


// Address: 0x205cbf0 | Name: _ZN3RBX8Graphics11MeshManagerD2Ev
void __fastcall RBX::Graphics::MeshManager::~MeshManager(RBX::Graphics::MeshManager *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  char *v9; // rdi
  bucket *v10; // rbx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 31);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 29);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    operator delete(*((void **)this + 21));
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
    operator delete(*((void **)this + 17));
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (char *)*((_QWORD *)this + 6);
  if ( v9 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      v10 = (bucket *)&v9[8 * *((_QWORD *)this + 2)];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::MeshDesc const,boost::shared_ptr<RBX::Graphics::MeshResource>>>,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > > *)((char *)this + 8),
          v10);
      while ( v10->next_ );
      v9 = (char *)*((_QWORD *)this + 6);
    }
    operator delete(v9);
    *(_OWORD *)((char *)this + 40) = 0;
  }
}


// Address: 0x205cdd0 | Name: _ZN3RBX8Graphics11MeshManager11getResourceERKNS0_8MeshDescEPNS_8InstanceE
_QWORD *__fastcall RBX::Graphics::MeshManager::getResource(
        _QWORD *a1,
        RBX::Graphics::MeshManager *this,
        const RBX::Graphics::MeshDesc *desc,
        RBX::Instance *context)
{
  _QWORD *v6; // rbp
  __int64 v7; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > >::iterator v8; // rax
  __int64 v9; // rax
  RBX::ThreadPool *v10; // rbp
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > >::value_type *v13; // rax
  size_t v14; // r8
  const void *v15; // r9
  int v16; // edx
  volatile signed __int32 *v17; // rbx
  unsigned __int64 v18; // rcx
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  int v23; // eax
  RBX::ThreadPool *v24; // r14
  _QWORD *v25; // rax
  unsigned __int64 v26; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  _QWORD *v28; // rbx
  volatile signed __int32 *obj_ptr; // rax
  volatile signed __int32 *v30; // rax
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  void (__fastcall *v41)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v42; // rbx
  volatile signed __int32 *v43; // rbx
  void (__fastcall *v44)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::Instance *v45; // rbx
  _QWORD *v46; // rbp
  volatile signed __int32 *v47; // rax
  volatile signed __int32 *v48; // rax
  RBX::ContentId *v49; // r12
  __int64 v50; // rax
  volatile signed __int32 *v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  volatile signed __int32 *v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rax
  volatile signed __int32 *v57; // rbx
  volatile signed __int32 *v58; // rbx
  volatile signed __int32 *v59; // rbx
  volatile signed __int32 *v60; // rbx
  volatile signed __int32 *v61; // rbx
  volatile signed __int32 *v62; // rbx
  volatile signed __int32 *v63; // rbx
  volatile signed __int32 *v64; // rbx
  volatile signed __int32 *v65; // rbx
  volatile signed __int32 *v66; // rbx
  volatile signed __int32 *v67; // rbx
  volatile signed __int32 *v68; // rbx
  volatile signed __int32 *v69; // rbx
  volatile signed __int32 *v70; // rbx
  volatile signed __int32 *v71; // rbx
  unsigned int v72; // eax
  int v73; // ecx
  int v74; // ecx
  const std::string *AssetTypeMesh; // rax
  void (__fastcall *v76)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v77; // rbx
  volatile signed __int32 *v78; // rbx
  volatile signed __int32 *v79; // rbx
  const char *v80; // rdx
  volatile signed __int32 *v82; // [rsp+8h] [rbp-4A0h]
  __int128 v83; // [rsp+10h] [rbp-498h]
  RBX::ThreadPool *v84; // [rsp+20h] [rbp-488h]
  RBX::Instance *v85; // [rsp+20h] [rbp-488h]
  volatile signed __int32 *v86; // [rsp+28h] [rbp-480h]
  RBX::ThreadPoolCallback v87; // [rsp+30h] [rbp-478h] BYREF
  _BYTE v88[16]; // [rsp+50h] [rbp-458h] BYREF
  void *ptr; // [rsp+60h] [rbp-448h]
  _BYTE v90[16]; // [rsp+68h] [rbp-440h] BYREF
  void *v91; // [rsp+78h] [rbp-430h]
  _BYTE v92[16]; // [rsp+80h] [rbp-428h] BYREF
  void *v93; // [rsp+90h] [rbp-418h]
  int v94; // [rsp+98h] [rbp-410h] BYREF
  __int128 v95; // [rsp+A0h] [rbp-408h]
  int v96; // [rsp+B0h] [rbp-3F8h]
  RBX::ThreadPool *v97; // [rsp+B8h] [rbp-3F0h]
  volatile signed __int32 *v98; // [rsp+C0h] [rbp-3E8h]
  __int128 v99; // [rsp+C8h] [rbp-3E0h]
  _BYTE v100[16]; // [rsp+D8h] [rbp-3D0h] BYREF
  void *v101; // [rsp+E8h] [rbp-3C0h]
  _BYTE v102[16]; // [rsp+F0h] [rbp-3B8h] BYREF
  void *v103; // [rsp+100h] [rbp-3A8h]
  _BYTE v104[16]; // [rsp+108h] [rbp-3A0h] BYREF
  void *v105; // [rsp+118h] [rbp-390h]
  int v106; // [rsp+120h] [rbp-388h] BYREF
  __int128 v107; // [rsp+128h] [rbp-380h]
  int v108; // [rsp+138h] [rbp-370h]
  boost::detail::function::vtable_base *v109; // [rsp+140h] [rbp-368h]
  volatile signed __int32 *v110; // [rsp+148h] [rbp-360h]
  __int128 v111; // [rsp+150h] [rbp-358h]
  _BYTE v112[16]; // [rsp+160h] [rbp-348h] BYREF
  void *v113; // [rsp+170h] [rbp-338h]
  _BYTE v114[16]; // [rsp+178h] [rbp-330h] BYREF
  void *v115; // [rsp+188h] [rbp-320h]
  _BYTE v116[16]; // [rsp+190h] [rbp-318h] BYREF
  void *v117; // [rsp+1A0h] [rbp-308h]
  int v118; // [rsp+1A8h] [rbp-300h] BYREF
  __int128 v119; // [rsp+1B0h] [rbp-2F8h]
  int v120; // [rsp+1C0h] [rbp-2E8h]
  boost::detail::function::vtable_base *v121; // [rsp+1C8h] [rbp-2E0h]
  volatile signed __int32 *v122; // [rsp+1D0h] [rbp-2D8h]
  __int128 v123; // [rsp+1D8h] [rbp-2D0h]
  _BYTE v124[16]; // [rsp+1E8h] [rbp-2C0h] BYREF
  void *v125; // [rsp+1F8h] [rbp-2B0h]
  _BYTE v126[16]; // [rsp+200h] [rbp-2A8h] BYREF
  void *v127; // [rsp+210h] [rbp-298h]
  _BYTE v128[16]; // [rsp+218h] [rbp-290h] BYREF
  void *v129; // [rsp+228h] [rbp-280h]
  int v130; // [rsp+230h] [rbp-278h] BYREF
  __int128 v131; // [rsp+238h] [rbp-270h]
  int v132; // [rsp+248h] [rbp-260h]
  boost::detail::function::vtable_base *v133; // [rsp+250h] [rbp-258h]
  volatile signed __int32 *v134; // [rsp+258h] [rbp-250h]
  __int128 v135; // [rsp+260h] [rbp-248h]
  _BYTE v136[16]; // [rsp+270h] [rbp-238h] BYREF
  void *v137; // [rsp+280h] [rbp-228h]
  _BYTE v138[16]; // [rsp+288h] [rbp-220h] BYREF
  void *v139; // [rsp+298h] [rbp-210h]
  _BYTE v140[16]; // [rsp+2A0h] [rbp-208h] BYREF
  void *v141; // [rsp+2B0h] [rbp-1F8h]
  int v142; // [rsp+2B8h] [rbp-1F0h] BYREF
  __int128 v143; // [rsp+2C0h] [rbp-1E8h]
  int v144; // [rsp+2D0h] [rbp-1D8h]
  RBX::ThreadPoolCallback task; // [rsp+2D8h] [rbp-1D0h] BYREF
  RBX::ThreadPool *v146; // [rsp+2F8h] [rbp-1B0h]
  volatile signed __int32 *v147; // [rsp+300h] [rbp-1A8h]
  __int128 v148; // [rsp+308h] [rbp-1A0h]
  _BYTE v149[16]; // [rsp+318h] [rbp-190h] BYREF
  void *v150; // [rsp+328h] [rbp-180h]
  _BYTE v151[16]; // [rsp+330h] [rbp-178h] BYREF
  void *v152; // [rsp+340h] [rbp-168h]
  _BYTE v153[16]; // [rsp+348h] [rbp-160h] BYREF
  void *v154; // [rsp+358h] [rbp-150h]
  int v155; // [rsp+360h] [rbp-148h]
  __int128 v156; // [rsp+368h] [rbp-140h]
  RBX::ThreadPool *v157; // [rsp+378h] [rbp-130h]
  volatile signed __int32 *v158; // [rsp+380h] [rbp-128h]
  __int128 v159; // [rsp+388h] [rbp-120h]
  _BYTE v160[16]; // [rsp+398h] [rbp-110h] BYREF
  void *v161; // [rsp+3A8h] [rbp-100h]
  _BYTE v162[16]; // [rsp+3B0h] [rbp-F8h] BYREF
  void *v163; // [rsp+3C0h] [rbp-E8h]
  _BYTE v164[16]; // [rsp+3C8h] [rbp-E0h] BYREF
  void *v165; // [rsp+3D8h] [rbp-D0h]
  _BYTE v166[16]; // [rsp+3E0h] [rbp-C8h] BYREF
  void *v167; // [rsp+3F0h] [rbp-B8h]
  int v168; // [rsp+3F8h] [rbp-B0h]
  _BYTE v169[16]; // [rsp+400h] [rbp-A8h] BYREF
  void *v170; // [rsp+410h] [rbp-98h]
  _BYTE v171[16]; // [rsp+418h] [rbp-90h] BYREF
  void *v172; // [rsp+428h] [rbp-80h]
  _BYTE v173[16]; // [rsp+430h] [rbp-78h] BYREF
  void *v174; // [rsp+440h] [rbp-68h]
  int v175; // [rsp+448h] [rbp-60h]
  RBX::ContentId *contentId; // [rsp+450h] [rbp-58h]
  _OWORD *v177; // [rsp+458h] [rbp-50h]
  _BYTE v178[16]; // [rsp+460h] [rbp-48h] BYREF
  void *v179; // [rsp+470h] [rbp-38h]

  v6 = a1;
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 1616LL) + 80LL);
  v8.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::MeshDesc const,boost::shared_ptr<RBX::Graphics::MeshResource>>>,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc>>>::find_node(
               (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > > *)((char *)this + 8),
               desc).node_;
  if ( v8.node_ )
  {
    *a1 = *((_QWORD *)&v8.node_->value_base_.data_.data_.align_ + 10);
    v9 = *((_QWORD *)&v8.node_->value_base_.data_.data_.align_ + 11);
    a1[1] = v9;
    if ( v9 )
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    return v6;
  }
  v177 = a1;
  v10 = (RBX::ThreadPool *)*((_QWORD *)this + 7);
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  v86 = v11;
  v84 = (RBX::ThreadPool *)*((_QWORD *)this + 9);
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  v82 = v12;
  HIDWORD(v87.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
  *((_QWORD *)&v87.functor.data + 1) = 0;
  LOBYTE(v87.vtable) = 20;
  strcpy((char *)&v87.vtable + 1, "Archivable");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v169, context, (const std::string *)&v87);
  if ( ((__int64)v87.vtable & 1) != 0 )
    operator delete(*((void **)&v87.functor.data + 1));
  boost::make_shared<RBX::Graphics::MeshResource>();
  v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::MeshDesc const,boost::shared_ptr<RBX::Graphics::MeshResource>>>,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > > *)((char *)this + 8),
          desc);
  v16 = v83;
  if ( *((_QWORD *)&v83 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
  *((_QWORD *)v13 + 10) = v83;
  v17 = (volatile signed __int32 *)*((_QWORD *)v13 + 11);
  *((_QWORD *)v13 + 11) = *((_QWORD *)&v83 + 1);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = (unsigned int)_InterlockedExchange((volatile __int32 *)(v83 + 8), 0);
  *(_DWORD *)(v83 + 16) = *(_DWORD *)desc;
  std::string::operator=((soap *)(v83 + 24), (_DWORD)desc + 8, v16, (void *)v18, v14, v15);
  *(_DWORD *)(v83 + 48) = *((_DWORD *)desc + 8);
  std::string::operator=((soap *)(v83 + 56), (_DWORD)desc + 40, v19, v20, v21, v22);
  *(_WORD *)(v83 + 88) = *((_WORD *)desc + 36);
  *(_QWORD *)(v83 + 80) = *((_QWORD *)desc + 8);
  v23 = *(_DWORD *)desc;
  if ( (unsigned int)(*(_DWORD *)desc - 2) <= 6 )
  {
    _InterlockedExchange((volatile __int32 *)(v83 + 8), 2);
    v24 = (RBX::ThreadPool *)*((_QWORD *)this + 7);
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    if ( *((_QWORD *)&v83 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    if ( *((_QWORD *)&v83 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
    v87.vtable = 0;
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    if ( *((_QWORD *)&v83 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    if ( *((_QWORD *)&v83 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    if ( *((_QWORD *)&v83 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    if ( *((_QWORD *)&v83 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
    v25 = operator new(0x20u);
    *v25 = v84;
    v25[1] = v82;
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    *((_OWORD *)v25 + 1) = v83;
    if ( *((_QWORD *)&v83 + 1) )
    {
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
      v87.functor.obj_ptr = v25;
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 16LL))();
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 24LL))();
      }
    }
    else
    {
      v87.functor.obj_ptr = v25;
    }
    if ( v82 )
    {
      if ( !_InterlockedSub(v82 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
        if ( !_InterlockedSub(v82 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
      }
    }
    if ( *((_QWORD *)&v83 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 16LL))();
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 24LL))();
      }
    }
    if ( v82 )
    {
      if ( !_InterlockedSub(v82 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
        if ( !_InterlockedSub(v82 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
      }
    }
    if ( *((_QWORD *)&v83 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 16LL))();
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 24LL))();
      }
    }
    if ( v82 )
    {
      if ( !_InterlockedSub(v82 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
        if ( !_InterlockedSub(v82 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
      }
    }
    v87.vtable = (boost::detail::function::vtable_base *)off_29A7B28;
    if ( *((_QWORD *)&v83 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 16LL))();
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 24LL))();
      }
    }
    if ( v82 )
    {
      if ( !_InterlockedSub(v82 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
        if ( !_InterlockedSub(v82 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
      }
    }
    if ( *((_QWORD *)&v83 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 16LL))();
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 24LL))();
      }
    }
    if ( v82 )
    {
      if ( !_InterlockedSub(v82 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
        if ( !_InterlockedSub(v82 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
      }
    }
    RBX::ThreadPool::schedule(v24, &v87);
    if ( v87.vtable )
    {
      if ( ((__int64)v87.vtable & 1) == 0 )
      {
        v44 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v87.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v44 )
          v44(&v87.functor, &v87.functor, 2);
      }
      v87.vtable = 0;
    }
    if ( *((_QWORD *)&v83 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 16LL))();
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 12LL), 1u) )
          (*(void (__fastcall **)())(**((_QWORD **)&v83 + 1) + 24LL))();
      }
    }
    if ( v82 )
    {
      if ( !_InterlockedSub(v82 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
        if ( !_InterlockedSub(v82 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
      }
    }
    goto LABEL_405;
  }
  if ( (unsigned int)(v23 - 15) > 1 )
  {
    if ( (unsigned int)(v23 - 10) > 2 )
      goto LABEL_219;
    if ( !v7 )
      goto LABEL_405;
    px = RBX::ServiceProvider::refByClass<RBX::CSGDictionaryService>((const RBX::ServiceProvider *)(v7 + 136))->px;
    if ( !px )
      goto LABEL_405;
    RBX::FlyweightService::peekAtData(
      (RBX::FlyweightService *)v178,
      (const RBX::BinaryString *)px,
      (const std::string *)(v83 + 56));
    _InterlockedExchange((volatile __int32 *)(v83 + 8), 2);
    v157 = v84;
    v158 = v82;
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    v159 = v83;
    if ( *((_QWORD *)&v83 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
    std::string::basic_string(v160, v178);
    std::string::basic_string(v162, v169);
    std::string::basic_string(v164, v171);
    std::string::basic_string(v166, v173);
    v168 = v175;
    v97 = v157;
    v98 = v158;
    if ( v158 )
      _InterlockedAdd(v158 + 2, 1u);
    v99 = v159;
    if ( *((_QWORD *)&v159 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v159 + 1) + 8LL), 1u);
    std::string::basic_string(v100, v160);
    std::string::basic_string(v102, v162);
    std::string::basic_string(v104, v164);
    std::string::basic_string(&v106, v166);
    v108 = v168;
    task.vtable = 0;
    v109 = (boost::detail::function::vtable_base *)v97;
    v110 = v98;
    if ( v98 )
      _InterlockedAdd(v98 + 2, 1u);
    v111 = v99;
    if ( *((_QWORD *)&v99 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 8LL), 1u);
    std::string::basic_string(v112, v100);
    std::string::basic_string(v114, v102);
    std::string::basic_string(v116, v104);
    std::string::basic_string(&v118, &v106);
    v120 = v108;
    v121 = v109;
    v122 = v110;
    if ( v110 )
      _InterlockedAdd(v110 + 2, 1u);
    v123 = v111;
    if ( *((_QWORD *)&v111 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v111 + 1) + 8LL), 1u);
    std::string::basic_string(v124, v112);
    std::string::basic_string(v126, v114);
    std::string::basic_string(v128, v116);
    std::string::basic_string(&v130, &v118);
    v132 = v120;
    v133 = v121;
    v134 = v122;
    if ( v122 )
      _InterlockedAdd(v122 + 2, 1u);
    v135 = v123;
    if ( *((_QWORD *)&v123 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v123 + 1) + 8LL), 1u);
    std::string::basic_string(v136, v124);
    std::string::basic_string(v138, v126);
    std::string::basic_string(v140, v128);
    std::string::basic_string(&v142, &v130);
    v144 = v132;
    v87.vtable = v133;
    v87.functor.obj_ptr = (void *)v134;
    if ( v134 )
      _InterlockedAdd(v134 + 2, 1u);
    *(_OWORD *)(&v87.functor.data + 8) = v135;
    if ( *((_QWORD *)&v135 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v135 + 1) + 8LL), 1u);
    std::string::basic_string(v88, v136);
    std::string::basic_string(v90, v138);
    std::string::basic_string(v92, v140);
    std::string::basic_string(&v94, &v142);
    v96 = v144;
    v28 = operator new(0x88u);
    *v28 = v87.vtable;
    obj_ptr = (volatile signed __int32 *)v87.functor.obj_ptr;
    v28[1] = v87.functor.obj_ptr;
    if ( obj_ptr )
      _InterlockedAdd(obj_ptr + 2, 1u);
    v28[2] = *((_QWORD *)&v87.functor.data + 1);
    v30 = (volatile signed __int32 *)v87.functor.bound_memfunc_ptr.obj_ptr;
    v28[3] = v87.functor.bound_memfunc_ptr.obj_ptr;
    if ( v30 )
      _InterlockedAdd(v30 + 2, 1u);
    std::string::basic_string(v28 + 4, v88);
    std::string::basic_string(v28 + 7, v90);
    std::string::basic_string(v28 + 10, v92);
    std::string::basic_string(v28 + 13, &v94);
    *((_DWORD *)v28 + 32) = v96;
    task.functor.obj_ptr = v28;
    if ( (v94 & 1) != 0 )
      operator delete(*((void **)&v95 + 1));
    if ( (v92[0] & 1) != 0 )
    {
      operator delete(v93);
      if ( (v90[0] & 1) == 0 )
      {
LABEL_86:
        if ( (v88[0] & 1) == 0 )
        {
LABEL_88:
          v31 = (volatile signed __int32 *)v87.functor.bound_memfunc_ptr.obj_ptr;
          if ( v87.functor.bound_memfunc_ptr.obj_ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)v87.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
              if ( !_InterlockedSub(v31 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
            }
          }
          v32 = (volatile signed __int32 *)v87.functor.obj_ptr;
          if ( v87.functor.obj_ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)v87.functor.obj_ptr + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
              if ( !_InterlockedSub(v32 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
            }
          }
          if ( (v142 & 1) != 0 )
          {
            operator delete(*((void **)&v143 + 1));
            if ( (v140[0] & 1) == 0 )
            {
LABEL_98:
              if ( (v138[0] & 1) == 0 )
                goto LABEL_99;
              goto LABEL_425;
            }
          }
          else if ( (v140[0] & 1) == 0 )
          {
            goto LABEL_98;
          }
          operator delete(v141);
          if ( (v138[0] & 1) == 0 )
          {
LABEL_99:
            if ( (v136[0] & 1) == 0 )
            {
LABEL_101:
              v33 = (volatile signed __int32 *)*((_QWORD *)&v135 + 1);
              if ( *((_QWORD *)&v135 + 1) )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v135 + 1) + 8LL), 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
                  if ( !_InterlockedSub(v33 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
                }
              }
              v34 = v134;
              if ( v134 )
              {
                if ( !_InterlockedSub(v134 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
                  if ( !_InterlockedSub(v34 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
                }
              }
              if ( (v130 & 1) != 0 )
              {
                operator delete(*((void **)&v131 + 1));
                if ( (v128[0] & 1) == 0 )
                {
LABEL_111:
                  if ( (v126[0] & 1) == 0 )
                    goto LABEL_112;
                  goto LABEL_429;
                }
              }
              else if ( (v128[0] & 1) == 0 )
              {
                goto LABEL_111;
              }
              operator delete(v129);
              if ( (v126[0] & 1) == 0 )
              {
LABEL_112:
                if ( (v124[0] & 1) == 0 )
                {
LABEL_114:
                  v35 = (volatile signed __int32 *)*((_QWORD *)&v123 + 1);
                  if ( *((_QWORD *)&v123 + 1) )
                  {
                    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v123 + 1) + 8LL), 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
                      if ( !_InterlockedSub(v35 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
                    }
                  }
                  v36 = v122;
                  if ( v122 )
                  {
                    if ( !_InterlockedSub(v122 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
                      if ( !_InterlockedSub(v36 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
                    }
                  }
                  task.vtable = (boost::detail::function::vtable_base *)off_29A7B48;
                  if ( (v118 & 1) != 0 )
                  {
                    operator delete(*((void **)&v119 + 1));
                    if ( (v116[0] & 1) == 0 )
                    {
LABEL_124:
                      if ( (v114[0] & 1) == 0 )
                        goto LABEL_125;
                      goto LABEL_433;
                    }
                  }
                  else if ( (v116[0] & 1) == 0 )
                  {
                    goto LABEL_124;
                  }
                  operator delete(v117);
                  if ( (v114[0] & 1) == 0 )
                  {
LABEL_125:
                    if ( (v112[0] & 1) == 0 )
                    {
LABEL_127:
                      v37 = (volatile signed __int32 *)*((_QWORD *)&v111 + 1);
                      if ( *((_QWORD *)&v111 + 1) )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v111 + 1) + 8LL), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
                          if ( !_InterlockedSub(v37 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
                        }
                      }
                      v38 = v110;
                      if ( v110 )
                      {
                        if ( !_InterlockedSub(v110 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
                          if ( !_InterlockedSub(v38 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
                        }
                      }
                      if ( (v106 & 1) != 0 )
                      {
                        operator delete(*((void **)&v107 + 1));
                        if ( (v104[0] & 1) == 0 )
                        {
LABEL_137:
                          if ( (v102[0] & 1) == 0 )
                            goto LABEL_138;
                          goto LABEL_437;
                        }
                      }
                      else if ( (v104[0] & 1) == 0 )
                      {
                        goto LABEL_137;
                      }
                      operator delete(v105);
                      if ( (v102[0] & 1) == 0 )
                      {
LABEL_138:
                        if ( (v100[0] & 1) == 0 )
                        {
LABEL_140:
                          v39 = (volatile signed __int32 *)*((_QWORD *)&v99 + 1);
                          if ( *((_QWORD *)&v99 + 1) )
                          {
                            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 8LL), 1u) )
                            {
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
                              if ( !_InterlockedSub(v39 + 3, 1u) )
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
                            }
                          }
                          v40 = v98;
                          if ( v98 )
                          {
                            if ( !_InterlockedSub(v98 + 2, 1u) )
                            {
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
                              if ( !_InterlockedSub(v40 + 3, 1u) )
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
                            }
                          }
                          RBX::ThreadPool::schedule(v10, &task);
                          if ( task.vtable )
                          {
                            if ( ((__int64)task.vtable & 1) == 0 )
                            {
                              v41 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
                              if ( v41 )
                                v41(&task.functor, &task.functor, 2);
                            }
                            task.vtable = 0;
                          }
                          if ( (v166[0] & 1) != 0 )
                          {
                            operator delete(v167);
                            if ( (v164[0] & 1) == 0 )
                            {
LABEL_155:
                              if ( (v162[0] & 1) == 0 )
                                goto LABEL_156;
                              goto LABEL_441;
                            }
                          }
                          else if ( (v164[0] & 1) == 0 )
                          {
                            goto LABEL_155;
                          }
                          operator delete(v165);
                          if ( (v162[0] & 1) == 0 )
                          {
LABEL_156:
                            if ( (v160[0] & 1) == 0 )
                              goto LABEL_158;
                            goto LABEL_157;
                          }
LABEL_441:
                          operator delete(v163);
                          if ( (v160[0] & 1) == 0 )
                          {
LABEL_158:
                            v42 = (volatile signed __int32 *)*((_QWORD *)&v159 + 1);
                            if ( *((_QWORD *)&v159 + 1) )
                            {
                              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v159 + 1) + 8LL), 1u) )
                              {
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
                                if ( !_InterlockedSub(v42 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
                              }
                            }
                            v43 = v158;
                            if ( v158 )
                            {
                              if ( !_InterlockedSub(v158 + 2, 1u) )
                              {
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
                                if ( !_InterlockedSub(v43 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
                              }
                            }
                            if ( (v178[0] & 1) != 0 )
                              operator delete(v179);
                            goto LABEL_405;
                          }
LABEL_157:
                          operator delete(v161);
                          goto LABEL_158;
                        }
LABEL_139:
                        operator delete(v101);
                        goto LABEL_140;
                      }
LABEL_437:
                      operator delete(v103);
                      if ( (v100[0] & 1) == 0 )
                        goto LABEL_140;
                      goto LABEL_139;
                    }
LABEL_126:
                    operator delete(v113);
                    goto LABEL_127;
                  }
LABEL_433:
                  operator delete(v115);
                  if ( (v112[0] & 1) == 0 )
                    goto LABEL_127;
                  goto LABEL_126;
                }
LABEL_113:
                operator delete(v125);
                goto LABEL_114;
              }
LABEL_429:
              operator delete(v127);
              if ( (v124[0] & 1) == 0 )
                goto LABEL_114;
              goto LABEL_113;
            }
LABEL_100:
            operator delete(v137);
            goto LABEL_101;
          }
LABEL_425:
          operator delete(v139);
          if ( (v136[0] & 1) == 0 )
            goto LABEL_101;
          goto LABEL_100;
        }
LABEL_87:
        operator delete(ptr);
        goto LABEL_88;
      }
    }
    else if ( (v90[0] & 1) == 0 )
    {
      goto LABEL_86;
    }
    operator delete(v91);
    if ( (v88[0] & 1) == 0 )
      goto LABEL_88;
    goto LABEL_87;
  }
  v26 = *((unsigned __int8 *)desc + 8);
  if ( (v26 & 1) != 0 )
  {
    if ( !*((_QWORD *)desc + 2) )
    {
LABEL_265:
      v52 = *((_QWORD *)this + 30);
      v53 = *((_QWORD *)this + 31);
      if ( v53 )
        _InterlockedAdd((volatile signed __int32 *)(v53 + 8), 1u);
      *(_QWORD *)(v83 + 96) = v52;
      v54 = *(volatile signed __int32 **)(v83 + 104);
      *(_QWORD *)(v83 + 104) = v53;
      if ( v54 )
      {
        if ( !_InterlockedSub(v54 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
          if ( !_InterlockedSub(v54 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
        }
      }
      *(_DWORD *)(v83 + 120) = *((_DWORD *)this + 66);
      *(_QWORD *)(v83 + 112) = *((_QWORD *)this + 32);
      v55 = *((_QWORD *)this + 34);
      v56 = *((_QWORD *)this + 35);
      if ( v56 )
        _InterlockedAdd((volatile signed __int32 *)(v56 + 8), 1u);
      *(_QWORD *)(v83 + 224) = v55;
      v57 = *(volatile signed __int32 **)(v83 + 232);
      *(_QWORD *)(v83 + 232) = v56;
      if ( v57 )
      {
        if ( !_InterlockedSub(v57 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
          if ( !_InterlockedSub(v57 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
        }
      }
      *(_DWORD *)(v83 + 248) = *((_DWORD *)this + 74);
      *(_QWORD *)(v83 + 240) = *((_QWORD *)this + 36);
      *(_OWORD *)(v83 + 360) = xmmword_3E8A60;
      *(_QWORD *)(v83 + 376) = 0x3F8000003F800000LL;
      *(_QWORD *)(v83 + 384) = 1;
      _InterlockedExchange((volatile __int32 *)(v83 + 8), 4);
      goto LABEL_405;
    }
  }
  else if ( !(v26 >> 1) )
  {
    goto LABEL_265;
  }
LABEL_219:
  v45 = *(RBX::Instance **)(*(_QWORD *)this + 1720LL);
  if ( v45 )
  {
    _InterlockedExchange((volatile __int32 *)(v83 + 8), 1);
    v146 = v84;
    v147 = v82;
    if ( v82 )
      _InterlockedAdd(v82 + 2, 1u);
    *(_QWORD *)&v148 = v10;
    *((_QWORD *)&v148 + 1) = v86;
    if ( v86 )
      _InterlockedAdd(v86 + 2, 1u);
    std::string::basic_string(v149, v169);
    v85 = v45;
    std::string::basic_string(v151, v171);
    std::string::basic_string(v153, v173);
    v155 = v175;
    v156 = v83;
    if ( *((_QWORD *)&v83 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v83 + 1) + 8LL), 1u);
    v97 = v146;
    v98 = v147;
    if ( v147 )
      _InterlockedAdd(v147 + 2, 1u);
    v99 = v148;
    if ( *((_QWORD *)&v148 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v148 + 1) + 8LL), 1u);
    std::string::basic_string(v100, v149);
    std::string::basic_string(v102, v151);
    std::string::basic_string(v104, v153);
    v106 = v155;
    v107 = v156;
    if ( *((_QWORD *)&v156 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v156 + 1) + 8LL), 1u);
    task.vtable = 0;
    v109 = (boost::detail::function::vtable_base *)v97;
    v110 = v98;
    if ( v98 )
      _InterlockedAdd(v98 + 2, 1u);
    v111 = v99;
    if ( *((_QWORD *)&v99 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 8LL), 1u);
    std::string::basic_string(v112, v100);
    std::string::basic_string(v114, v102);
    std::string::basic_string(v116, v104);
    v118 = v106;
    v119 = v107;
    if ( *((_QWORD *)&v107 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v107 + 1) + 8LL), 1u);
    v121 = v109;
    v122 = v110;
    if ( v110 )
      _InterlockedAdd(v110 + 2, 1u);
    v123 = v111;
    if ( *((_QWORD *)&v111 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v111 + 1) + 8LL), 1u);
    std::string::basic_string(v124, v112);
    std::string::basic_string(v126, v114);
    std::string::basic_string(v128, v116);
    v130 = v118;
    v131 = v119;
    if ( *((_QWORD *)&v119 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v119 + 1) + 8LL), 1u);
    v133 = v121;
    v134 = v122;
    if ( v122 )
      _InterlockedAdd(v122 + 2, 1u);
    v135 = v123;
    if ( *((_QWORD *)&v123 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v123 + 1) + 8LL), 1u);
    std::string::basic_string(v136, v124);
    std::string::basic_string(v138, v126);
    std::string::basic_string(v140, v128);
    v142 = v130;
    v143 = v131;
    if ( *((_QWORD *)&v131 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v131 + 1) + 8LL), 1u);
    v87.vtable = v133;
    v87.functor.obj_ptr = (void *)v134;
    if ( v134 )
      _InterlockedAdd(v134 + 2, 1u);
    *(_OWORD *)(&v87.functor.data + 8) = v135;
    if ( *((_QWORD *)&v135 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v135 + 1) + 8LL), 1u);
    contentId = (const RBX::Graphics::MeshDesc *)((char *)desc + 8);
    std::string::basic_string(v88, v136);
    std::string::basic_string(v90, v138);
    std::string::basic_string(v92, v140);
    v94 = v142;
    v95 = v143;
    if ( *((_QWORD *)&v143 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v143 + 1) + 8LL), 1u);
    v46 = operator new(0x80u);
    *v46 = v87.vtable;
    v47 = (volatile signed __int32 *)v87.functor.obj_ptr;
    v46[1] = v87.functor.obj_ptr;
    if ( v47 )
      _InterlockedAdd(v47 + 2, 1u);
    v46[2] = *((_QWORD *)&v87.functor.data + 1);
    v48 = (volatile signed __int32 *)v87.functor.bound_memfunc_ptr.obj_ptr;
    v46[3] = v87.functor.bound_memfunc_ptr.obj_ptr;
    if ( v48 )
      _InterlockedAdd(v48 + 2, 1u);
    std::string::basic_string(v46 + 4, v88);
    std::string::basic_string(v46 + 7, v90);
    std::string::basic_string(v46 + 10, v92);
    v49 = contentId;
    *((_DWORD *)v46 + 26) = v94;
    v46[14] = v95;
    v50 = *((_QWORD *)&v95 + 1);
    v46[15] = *((_QWORD *)&v95 + 1);
    if ( v50 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v50 + 8), 1u);
      v51 = (volatile signed __int32 *)*((_QWORD *)&v95 + 1);
      task.functor.obj_ptr = v46;
      if ( *((_QWORD *)&v95 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v95 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
          if ( !_InterlockedSub(v51 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
        }
      }
    }
    else
    {
      task.functor.obj_ptr = v46;
    }
    if ( (v92[0] & 1) != 0 )
    {
      operator delete(v93);
      if ( (v90[0] & 1) == 0 )
      {
LABEL_281:
        if ( (v88[0] & 1) == 0 )
        {
LABEL_283:
          v58 = (volatile signed __int32 *)v87.functor.bound_memfunc_ptr.obj_ptr;
          if ( v87.functor.bound_memfunc_ptr.obj_ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)v87.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
              if ( !_InterlockedSub(v58 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
            }
          }
          v59 = (volatile signed __int32 *)v87.functor.obj_ptr;
          if ( v87.functor.obj_ptr )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)v87.functor.obj_ptr + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
              if ( !_InterlockedSub(v59 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
            }
          }
          v60 = (volatile signed __int32 *)*((_QWORD *)&v143 + 1);
          if ( *((_QWORD *)&v143 + 1) )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v143 + 1) + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
              if ( !_InterlockedSub(v60 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
            }
          }
          if ( (v140[0] & 1) != 0 )
          {
            operator delete(v141);
            if ( (v138[0] & 1) == 0 )
            {
LABEL_297:
              if ( (v136[0] & 1) == 0 )
              {
LABEL_299:
                v61 = (volatile signed __int32 *)*((_QWORD *)&v135 + 1);
                if ( *((_QWORD *)&v135 + 1) )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v135 + 1) + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
                    if ( !_InterlockedSub(v61 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 24LL))(v61);
                  }
                }
                v62 = v134;
                if ( v134 )
                {
                  if ( !_InterlockedSub(v134 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 16LL))(v62);
                    if ( !_InterlockedSub(v62 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
                  }
                }
                v63 = (volatile signed __int32 *)*((_QWORD *)&v131 + 1);
                if ( *((_QWORD *)&v131 + 1) )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v131 + 1) + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
                    if ( !_InterlockedSub(v63 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
                  }
                }
                if ( (v128[0] & 1) != 0 )
                {
                  operator delete(v129);
                  if ( (v126[0] & 1) == 0 )
                  {
LABEL_313:
                    if ( (v124[0] & 1) == 0 )
                    {
LABEL_315:
                      v64 = (volatile signed __int32 *)*((_QWORD *)&v123 + 1);
                      if ( *((_QWORD *)&v123 + 1) )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v123 + 1) + 8LL), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 16LL))(v64);
                          if ( !_InterlockedSub(v64 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
                        }
                      }
                      v65 = v122;
                      if ( v122 )
                      {
                        if ( !_InterlockedSub(v122 + 2, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
                          if ( !_InterlockedSub(v65 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
                        }
                      }
                      task.vtable = (boost::detail::function::vtable_base *)&off_29A7B68;
                      v66 = (volatile signed __int32 *)*((_QWORD *)&v119 + 1);
                      if ( *((_QWORD *)&v119 + 1) )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v119 + 1) + 8LL), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
                          if ( !_InterlockedSub(v66 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
                        }
                      }
                      if ( (v116[0] & 1) != 0 )
                      {
                        operator delete(v117);
                        if ( (v114[0] & 1) == 0 )
                        {
LABEL_329:
                          if ( (v112[0] & 1) == 0 )
                          {
LABEL_331:
                            v67 = (volatile signed __int32 *)*((_QWORD *)&v111 + 1);
                            if ( *((_QWORD *)&v111 + 1) )
                            {
                              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v111 + 1) + 8LL), 1u) )
                              {
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
                                if ( !_InterlockedSub(v67 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
                              }
                            }
                            v68 = v110;
                            if ( v110 )
                            {
                              if ( !_InterlockedSub(v110 + 2, 1u) )
                              {
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
                                if ( !_InterlockedSub(v68 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
                              }
                            }
                            v69 = (volatile signed __int32 *)*((_QWORD *)&v107 + 1);
                            if ( *((_QWORD *)&v107 + 1) )
                            {
                              if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v107 + 1) + 8LL), 1u) )
                              {
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
                                if ( !_InterlockedSub(v69 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
                              }
                            }
                            if ( (v104[0] & 1) != 0 )
                            {
                              operator delete(v105);
                              if ( (v102[0] & 1) == 0 )
                              {
LABEL_345:
                                if ( (v100[0] & 1) == 0 )
                                {
LABEL_347:
                                  v70 = (volatile signed __int32 *)*((_QWORD *)&v99 + 1);
                                  if ( *((_QWORD *)&v99 + 1) )
                                  {
                                    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 8LL), 1u) )
                                    {
                                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
                                      if ( !_InterlockedSub(v70 + 3, 1u) )
                                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
                                    }
                                  }
                                  v71 = v98;
                                  if ( v98 )
                                  {
                                    if ( !_InterlockedSub(v98 + 2, 1u) )
                                    {
                                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
                                      if ( !_InterlockedSub(v71 + 3, 1u) )
                                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
                                    }
                                  }
                                  v72 = *(_DWORD *)desc;
                                  if ( *(_DWORD *)desc <= 0x12u )
                                  {
                                    v73 = 229376;
                                    if ( _bittest(&v73, v72) )
                                    {
                                      AssetTypeMesh = RBX::ContentProvider::getAssetTypeMesh();
                                      goto LABEL_376;
                                    }
                                    v74 = 286720;
                                    if ( _bittest(&v74, v72) )
                                    {
                                      AssetTypeMesh = RBX::ContentProvider::getAssetTypeSolidModel();
                                      goto LABEL_376;
                                    }
                                  }
                                  AssetTypeMesh = RBX::ContentProvider::getAssetTypeNone();
LABEL_376:
                                  RBX::ContentProvider::getContent(
                                    v85,
                                    v49,
                                    20.0,
                                    (const RBX::HttpRequestCallback *)&task,
                                    AssetTypeMesh,
                                    (const std::string *)&xmmword_2A11CA0,
                                    RBX::HttpResultJob::Http_AsyncInline,
                                    1,
                                    !stru_2A11470.value);
                                  if ( task.vtable )
                                  {
                                    if ( ((__int64)task.vtable & 1) == 0 )
                                    {
                                      v76 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
                                      if ( v76 )
                                        v76(&task.functor, &task.functor, 2);
                                    }
                                    task.vtable = 0;
                                  }
                                  v77 = (volatile signed __int32 *)*((_QWORD *)&v156 + 1);
                                  if ( *((_QWORD *)&v156 + 1) )
                                  {
                                    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v156 + 1) + 8LL), 1u) )
                                    {
                                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL))(v77);
                                      if ( !_InterlockedSub(v77 + 3, 1u) )
                                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
                                    }
                                  }
                                  if ( (v153[0] & 1) != 0 )
                                  {
                                    operator delete(v154);
                                    if ( (v151[0] & 1) == 0 )
                                    {
LABEL_387:
                                      if ( (v149[0] & 1) == 0 )
                                        goto LABEL_389;
                                      goto LABEL_388;
                                    }
                                  }
                                  else if ( (v151[0] & 1) == 0 )
                                  {
                                    goto LABEL_387;
                                  }
                                  operator delete(v152);
                                  if ( (v149[0] & 1) == 0 )
                                  {
LABEL_389:
                                    v78 = (volatile signed __int32 *)*((_QWORD *)&v148 + 1);
                                    if ( *((_QWORD *)&v148 + 1) )
                                    {
                                      if ( !_InterlockedSub(
                                              (volatile signed __int32 *)(*((_QWORD *)&v148 + 1) + 8LL),
                                              1u) )
                                      {
                                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
                                        if ( !_InterlockedSub(v78 + 3, 1u) )
                                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
                                      }
                                    }
                                    v79 = v147;
                                    if ( v147 )
                                    {
                                      if ( !_InterlockedSub(v147 + 2, 1u) )
                                      {
                                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 16LL))(v79);
                                        if ( !_InterlockedSub(v79 + 3, 1u) )
                                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v79 + 24LL))(v79);
                                      }
                                    }
                                    if ( byte_2AD47F4 )
                                    {
                                      if ( (*(_BYTE *)(v83 + 24) & 1) != 0 )
                                        v80 = *(const char **)(v83 + 40);
                                      else
                                        v80 = (const char *)(v83 + 25);
                                      FLog::FastLogFormatted(
                                        byte_2AD47F4,
                                        "Mesh manager: requested '%s' (t %d  f %d)",
                                        v80,
                                        *(_DWORD *)(v83 + 16),
                                        *(_DWORD *)(v83 + 48));
                                    }
                                    goto LABEL_405;
                                  }
LABEL_388:
                                  operator delete(v150);
                                  goto LABEL_389;
                                }
LABEL_346:
                                operator delete(v101);
                                goto LABEL_347;
                              }
                            }
                            else if ( (v102[0] & 1) == 0 )
                            {
                              goto LABEL_345;
                            }
                            operator delete(v103);
                            if ( (v100[0] & 1) == 0 )
                              goto LABEL_347;
                            goto LABEL_346;
                          }
LABEL_330:
                          operator delete(v113);
                          goto LABEL_331;
                        }
                      }
                      else if ( (v114[0] & 1) == 0 )
                      {
                        goto LABEL_329;
                      }
                      operator delete(v115);
                      if ( (v112[0] & 1) == 0 )
                        goto LABEL_331;
                      goto LABEL_330;
                    }
LABEL_314:
                    operator delete(v125);
                    goto LABEL_315;
                  }
                }
                else if ( (v126[0] & 1) == 0 )
                {
                  goto LABEL_313;
                }
                operator delete(v127);
                if ( (v124[0] & 1) == 0 )
                  goto LABEL_315;
                goto LABEL_314;
              }
LABEL_298:
              operator delete(v137);
              goto LABEL_299;
            }
          }
          else if ( (v138[0] & 1) == 0 )
          {
            goto LABEL_297;
          }
          operator delete(v139);
          if ( (v136[0] & 1) == 0 )
            goto LABEL_299;
          goto LABEL_298;
        }
LABEL_282:
        operator delete(ptr);
        goto LABEL_283;
      }
    }
    else if ( (v90[0] & 1) == 0 )
    {
      goto LABEL_281;
    }
    operator delete(v91);
    if ( (v88[0] & 1) == 0 )
      goto LABEL_283;
    goto LABEL_282;
  }
LABEL_405:
  v6 = v177;
  *v177 = v83;
  if ( (v173[0] & 1) != 0 )
    operator delete(v174);
  if ( (v171[0] & 1) != 0 )
    operator delete(v172);
  if ( (v169[0] & 1) != 0 )
    operator delete(v170);
  if ( v82 )
  {
    if ( !_InterlockedSub(v82 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
      if ( !_InterlockedSub(v82 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
    }
  }
  if ( v86 )
  {
    if ( !_InterlockedSub(v86 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 16LL))(v86);
      if ( !_InterlockedSub(v86 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
    }
  }
  return v6;
}


// Address: 0x2060a60 | Name: _ZN3RBX8Graphics11MeshManager22processPendingRequestsEv
void __fastcall RBX::Graphics::MeshManager::processPendingRequests(RBX::Graphics::MeshManager *this)
{
  boost::shared_ptr<RBX::Graphics::VertexLayout> *v1; // r12
  int v2; // ecx
  int v3; // esi
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r15
  volatile signed __int32 *v8; // r14
  __int64 *v9; // r13
  volatile signed __int32 *v10; // rbx
  unsigned int v11; // ebp
  unsigned int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // rax
  boost::shared_ptr<RBX::Graphics::Geometry> v15; // xmm0
  boost::detail::sp_counted_base *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  unsigned __int64 v18; // r12
  unsigned int v19; // ebx
  boost::shared_ptr<RBX::Graphics::Geometry> v20; // rax
  bool v21; // cf
  unsigned int v22; // r13d
  volatile signed __int32 **v23; // rbp
  unsigned __int64 v24; // rbx
  volatile signed __int32 *px; // rcx
  boost::detail::sp_counted_base *v26; // rax
  volatile signed __int32 *v27; // r12
  const char *v28; // rdx
  const char *v29; // rbp
  boost::shared_ptr<RBX::Graphics::Geometry> v30; // xmm0
  volatile signed __int32 *v31; // rbx
  boost::detail::sp_counted_base *v32; // rbx
  boost::shared_ptr<RBX::Graphics::Geometry> v33; // xmm0
  volatile signed __int32 *v34; // rbx
  boost::detail::sp_counted_base *v35; // rbx
  unsigned int v36; // eax
  __int64 v37; // rbp
  boost::shared_ptr<RBX::Graphics::Geometry> v38; // xmm0
  volatile signed __int32 *v39; // rbx
  boost::detail::sp_counted_base *v40; // rbx
  boost::detail::sp_counted_base *v41; // rbx
  __int64 v42; // r14
  unsigned __int64 v43; // r14
  const char *v44; // rdx
  boost::detail::sp_counted_base *v45; // rbx
  boost::detail::sp_counted_base *v46; // rbx
  int v47; // ebp
  boost::detail::sp_counted_base *v48; // rbx
  boost::detail::sp_counted_base *v49; // rbx
  volatile signed __int32 *v50; // [rsp+8h] [rbp-100h]
  volatile signed __int32 *v51; // [rsp+10h] [rbp-F8h]
  unsigned int category; // [rsp+24h] [rbp-E4h]
  RBX::Graphics::Device *v53; // [rsp+28h] [rbp-E0h]
  RBX::Graphics::GeometryBatch v54; // [rsp+30h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> v55; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v56; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v57; // [rsp+70h] [rbp-98h]
  int v58; // [rsp+74h] [rbp-94h]
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+78h] [rbp-90h] BYREF
  uint64_t enterTimestamp; // [rsp+88h] [rbp-80h]
  RBX::Profiler::Token token; // [rsp+90h] [rbp-78h]
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+98h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> vertexBuffer; // [rsp+A8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Graphics::VertexLayout> *layout; // [rsp+B8h] [rbp-50h]
  _BYTE *v65; // [rsp+C0h] [rbp-48h]
  boost::shared_ptr<RBX::Graphics::Geometry> v66; // [rsp+C8h] [rbp-40h] BYREF

  v1 = (boost::shared_ptr<RBX::Graphics::VertexLayout> *)this;
  if ( !(_BYTE)byte_2AD4938 && __cxa_guard_acquire(&byte_2AD4938) )
  {
    qword_2AD4930 = RBX::Profiler::getToken("Render", "MeshManager::processPendingRequests", -1);
    __cxa_guard_release(&byte_2AD4938);
    v1 = (boost::shared_ptr<RBX::Graphics::VertexLayout> *)this;
  }
  token = qword_2AD4930;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4930);
  category = RBX::Memory::setCurrentCategory(dword_2AB8EB4);
  v2 = 100500;
  if ( !*(_BYTE *)(*((_QWORD *)v1->px + 213) + 45LL) )
    v2 = 2;
  v57 = v2;
  layout = v1 + 14;
  v3 = 0;
  while ( 1 )
  {
    pi = v1[4].pn.pi_;
    while ( _InterlockedCompareExchange((volatile signed __int32 *)&pi[3], 1, 0) )
      ;
    if ( !*(_QWORD *)&pi[2].use_count_ )
      break;
    v58 = v3;
    v5 = *(_QWORD *)(*(_QWORD *)&pi->use_count_ + 8 * ((unsigned __int64)pi[2]._vptr$sp_counted_base >> 7));
    v6 = 32 * ((__int64)pi[2]._vptr$sp_counted_base & 0x7F);
    v7 = *(_QWORD *)(v5 + v6);
    v8 = *(volatile signed __int32 **)(v5 + v6 + 8);
    if ( v8 )
      _InterlockedAdd(v8 + 2, 1u);
    v9 = *(__int64 **)(v5 + v6 + 16);
    v10 = *(volatile signed __int32 **)(v5 + v6 + 24);
    if ( v10 )
      _InterlockedAdd(v10 + 2, 1u);
    v51 = v10;
    std::deque<RBX::Graphics::MeshManager::MeshJob>::pop_front((std::deque<RBX::Graphics::MeshManager::MeshJob> *)pi);
    _InterlockedCompareExchange((volatile signed __int32 *)&pi[3], 0, 1);
    v11 = *((_DWORD *)v9 + 2) - *(_DWORD *)v9;
    if ( !v11 )
    {
      if ( byte_2AD47F4 )
      {
        if ( (*(_BYTE *)(v7 + 24) & 1) != 0 )
          v28 = *(const char **)(v7 + 40);
        else
          v28 = (const char *)(v7 + 25);
        FLog::FastLogFormatted(byte_2AD47F4, "Mesh manager: '%s' - bad vertex data", v28);
      }
      _InterlockedExchange((volatile __int32 *)(v7 + 8), 5);
      v47 = 4;
      if ( !v10 )
        goto LABEL_106;
LABEL_102:
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
      goto LABEL_106;
    }
    v50 = v8;
    v12 = *((_DWORD *)v9 + 8) - *((_DWORD *)v9 + 6);
    v53 = (RBX::Graphics::Device *)*((_QWORD *)v1->px + 1);
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v53 + 120LL))(
      &vertexBuffer,
      v53,
      0,
      v11,
      *((unsigned int *)v9 + 19),
      0);
    v13 = *v9;
    v14 = *(_QWORD *)vertexBuffer.px;
    v56 = v11;
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, __int64, _QWORD))(v14 + 56))(
      vertexBuffer.px,
      0,
      v13,
      v11);
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, __int64))(*(_QWORD *)vertexBuffer.px
                                                                                              + 32LL))(
      vertexBuffer.px,
      v7 + 24);
    v55 = 0;
    if ( v12 )
    {
      (*(void (__fastcall **)(RBX::Graphics::GeometryBatch *, RBX::Graphics::Device *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v53 + 120LL))(
        &v54,
        v53,
        0,
        v12,
        24,
        0);
      v15 = v54.geometry;
      v54.geometry = 0;
      v16 = v55.pn.pi_;
      v55 = (boost::shared_ptr<RBX::Graphics::Buffer>)v15;
      if ( v16 )
      {
        if ( !_InterlockedSub(&v16->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      v17 = v54.geometry.pn.pi_;
      if ( v54.geometry.pn.pi_ )
      {
        if ( !_InterlockedSub(&v54.geometry.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, __int64, _QWORD))(*(_QWORD *)v55.px + 56LL))(
        v55.px,
        0,
        v9[3],
        v12);
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, __int64))(*(_QWORD *)v55.px
                                                                                                + 32LL))(
        v55.px,
        v7 + 24);
    }
    v18 = v9[7] - v9[6];
    v19 = (*((_DWORD *)v9 + 14) - *((_DWORD *)v9 + 12)) & 0xFFFFFFFE;
    if ( v19 )
    {
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v53 + 120LL))(
        &indexBuffer,
        v53,
        1,
        v19,
        2,
        0);
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, __int64, _QWORD))(*(_QWORD *)indexBuffer.px + 56LL))(
        indexBuffer.px,
        0,
        v9[6],
        v19);
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, __int64))(*(_QWORD *)indexBuffer.px
                                                                                                + 32LL))(
        indexBuffer.px,
        v7 + 24);
      v20 = RBX::Graphics::Device::createGeometry(
              v53,
              (const boost::shared_ptr<RBX::Graphics::VertexLayout> *)this + *((unsigned int *)v9 + 18) + 12,
              &vertexBuffer,
              &indexBuffer,
              0);
      v21 = *(_DWORD *)(v7 + 352) < 2u;
      v65 = (_BYTE *)(v7 + 24);
      v22 = v19;
      if ( v21 )
      {
        RBX::Graphics::GeometryBatch::GeometryBatch(
          &v54,
          &geometry,
          RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
          0,
          v18 >> 1);
        v30 = v54.geometry;
        v54.geometry = 0;
        v31 = *(volatile signed __int32 **)(v7 + 104);
        *(boost::shared_ptr<RBX::Graphics::Geometry> *)(v7 + 96) = v30;
        if ( v31 )
        {
          if ( !_InterlockedSub(v31 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
        }
        *(_DWORD *)(v7 + 120) = v54.count;
        *(_QWORD *)(v7 + 112) = *(_QWORD *)&v54.primitive;
        v32 = v54.geometry.pn.pi_;
        if ( v54.geometry.pn.pi_ )
        {
          if ( !_InterlockedSub(&v54.geometry.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
            if ( !_InterlockedSub(&v32->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
          }
        }
      }
      else
      {
        v23 = (volatile signed __int32 **)(v7 + 104);
        v24 = 0;
        do
        {
          px = (volatile signed __int32 *)geometry.px;
          v26 = geometry.pn.pi_;
          if ( geometry.pn.pi_ )
            _InterlockedAdd(&geometry.pn.pi_->use_count_, 1u);
          *(v23 - 1) = px;
          v27 = *v23;
          *v23 = (volatile signed __int32 *)v26;
          if ( v27 )
          {
            if ( !_InterlockedSub(v27 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
                v27,
                v53,
                v20.pn.pi_);
              if ( !_InterlockedSub(v27 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
            }
          }
          ++v24;
          v23 += 4;
        }
        while ( v24 < *(unsigned int *)(v7 + 352) );
      }
      v1 = (boost::shared_ptr<RBX::Graphics::VertexLayout> *)this;
      if ( v12 )
      {
        RBX::Graphics::Device::createGeometry(v53, layout, &v55, &indexBuffer, 0);
        RBX::Graphics::GeometryBatch::GeometryBatch(
          &v54,
          &v66,
          RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
          0,
          *(_DWORD *)(v7 + 120));
        v33 = v54.geometry;
        v54.geometry = 0;
        v34 = *(volatile signed __int32 **)(v7 + 232);
        *(boost::shared_ptr<RBX::Graphics::Geometry> *)(v7 + 224) = v33;
        if ( v34 )
        {
          if ( !_InterlockedSub(v34 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
            if ( !_InterlockedSub(v34 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
          }
        }
        *(_DWORD *)(v7 + 248) = v54.count;
        *(_QWORD *)(v7 + 240) = *(_QWORD *)&v54.primitive;
        v35 = v54.geometry.pn.pi_;
        if ( v54.geometry.pn.pi_ )
        {
          if ( !_InterlockedSub(&v54.geometry.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
            if ( !_InterlockedSub(&v35->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
          }
        }
        v36 = *(_DWORD *)(v7 + 352);
        if ( v36 >= 2 && stru_2AD4800.value )
        {
          RBX::Graphics::GeometryBatch::GeometryBatch(
            &v54,
            &v66,
            RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
            *(_DWORD *)(v7 + 32LL * (v36 - 1) + 116),
            *(_DWORD *)(v7 + 32LL * (v36 - 1) + 120));
          v37 = 32LL * (unsigned int)(*(_DWORD *)(v7 + 352) - 1);
          v38 = v54.geometry;
          v54.geometry = 0;
          v39 = *(volatile signed __int32 **)(v7 + v37 + 232);
          *(boost::shared_ptr<RBX::Graphics::Geometry> *)(v7 + v37 + 224) = v38;
          if ( v39 )
          {
            if ( !_InterlockedSub(v39 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
              if ( !_InterlockedSub(v39 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
            }
          }
          *(_DWORD *)(v7 + v37 + 248) = v54.count;
          *(_QWORD *)(v7 + v37 + 240) = *(_QWORD *)&v54.primitive;
          v40 = v54.geometry.pn.pi_;
          if ( v54.geometry.pn.pi_ )
          {
            if ( !_InterlockedSub(&v54.geometry.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
              if ( !_InterlockedSub(&v40->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
            }
          }
        }
        v41 = v66.pn.pi_;
        if ( v66.pn.pi_ )
        {
          if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
            if ( !_InterlockedSub(&v41->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
          }
        }
      }
      v42 = v22 + v56 + v12;
      *(_QWORD *)(v7 + 384) = v42;
      v43 = *((_QWORD *)this + 12) + v42;
      *((_QWORD *)this + 12) = v43;
      if ( byte_2AD47F4 )
      {
        if ( (*v65 & 1) != 0 )
          v44 = *(const char **)(v7 + 40);
        else
          v44 = v65 + 1;
        FLog::FastLogFormatted(
          byte_2AD47F4,
          "Mesh manager: uploaded '%s' (mem %u / %u kb)",
          v44,
          v43 >> 10,
          *((_QWORD *)this + 11) >> 10);
      }
      _InterlockedExchange((volatile __int32 *)(v7 + 8), 4);
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)(v7 + 392));
      rbx::signals::signal_base::disconnectAll((rbx::signals::signal_base *)(v7 + 392));
      v45 = geometry.pn.pi_;
      if ( geometry.pn.pi_ )
      {
        if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
          if ( !_InterlockedSub(&v45->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
        }
      }
      v46 = indexBuffer.pn.pi_;
      v8 = v50;
      if ( indexBuffer.pn.pi_ )
      {
        if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
          if ( !_InterlockedSub(&v46->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
        }
      }
      v47 = 0;
    }
    else
    {
      v1 = (boost::shared_ptr<RBX::Graphics::VertexLayout> *)this;
      v8 = v50;
      if ( byte_2AD47F4 )
      {
        if ( (*(_BYTE *)(v7 + 24) & 1) != 0 )
          v29 = *(const char **)(v7 + 40);
        else
          v29 = (const char *)(v7 + 25);
        FLog::FastLogFormatted(byte_2AD47F4, "Mesh manager: '%s' - bad index data", v29);
      }
      _InterlockedExchange((volatile __int32 *)(v7 + 8), 5);
      v47 = 4;
    }
    v48 = v55.pn.pi_;
    if ( v55.pn.pi_ )
    {
      if ( !_InterlockedSub(&v55.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 2))(v48);
        if ( !_InterlockedSub(&v48->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 3))(v48);
      }
    }
    v49 = vertexBuffer.pn.pi_;
    if ( vertexBuffer.pn.pi_ )
    {
      if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
        if ( !_InterlockedSub(&v49->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
      }
    }
    v10 = v51;
    if ( v47 )
    {
      if ( v51 )
        goto LABEL_102;
    }
    else
    {
      v47 = 0;
      if ( v51 )
        goto LABEL_102;
    }
LABEL_106:
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    if ( (v47 | 4) == 4 )
    {
      v3 = v58 + 1;
      if ( v58 + 1 < v57 )
        continue;
    }
    goto LABEL_114;
  }
  _InterlockedCompareExchange((volatile signed __int32 *)&pi[3], 0, 1);
LABEL_114:
  RBX::Memory::setCurrentCategory(category);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2061700 | Name: _ZN3RBX8Graphics11MeshManager25garbageCollectIncrementalEi
void __fastcall RBX::Graphics::MeshManager::garbageCollectIncremental(RBX::Graphics::MeshManager *this, int maxCycles)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > >::iterator v2; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > >::iterator v3; // rcx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > >::iterator v4; // r8
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > >::iterator v5; // r9
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > >::iterator v6; // r14
  boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > *node; // r15
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rax
  boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > *next; // r12
  size_t v13; // r15
  boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > *v14; // rax
  bucket *v15; // rbp
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r15
  int v21; // edx
  const char *v22; // rcx
  int v23; // eax
  int v24; // ebp
  int v25; // edx
  void *v26; // rcx
  size_t v27; // r8
  const void *v28; // r9
  volatile signed __int32 *v30; // [rsp+10h] [rbp-98h]
  int v31; // [rsp+18h] [rbp-90h]
  __int128 v32; // [rsp+20h] [rbp-88h] BYREF
  void *v33[2]; // [rsp+30h] [rbp-78h]
  __int128 v34; // [rsp+40h] [rbp-68h] BYREF
  void *ptr[2]; // [rsp+50h] [rbp-58h]
  __int128 v36; // [rsp+60h] [rbp-48h]
  __int64 v37; // [rsp+70h] [rbp-38h]

  if ( *((_QWORD *)this + 12) <= *((_QWORD *)this + 11) )
    return;
  v6.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::MeshDesc const,boost::shared_ptr<RBX::Graphics::MeshResource>>>,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc>>>::find_node(
               (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > > *)((char *)this + 8),
               (char *)this + 112).node_;
  if ( !v6.node_ )
  {
    if ( !*((_QWORD *)this + 3) )
    {
      v24 = 0;
      node = 0;
      goto LABEL_45;
    }
    v3.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)*((_QWORD *)this + 6);
    v6.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)*((_QWORD *)&v3.node_->next_ + *((_QWORD *)this + 2));
  }
  node = 0;
  if ( !v6.node_ )
  {
    v31 = 0;
    goto LABEL_41;
  }
  v31 = 0;
  v3.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)(unsigned int)maxCycles;
  if ( !maxCycles )
    goto LABEL_41;
  v31 = 0;
  v8 = 0;
  v2.node_ = 0;
  while ( 2 )
  {
    v9 = *((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 11);
    if ( !v9 || *(_DWORD *)(v9 + 8) != 1 )
    {
      v6.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)v6.node_->next_;
      node = v2.node_;
      if ( !v6.node_ )
        break;
      goto LABEL_36;
    }
    v10 = *((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 10);
    v11 = (volatile signed __int32 *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 11);
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    v37 = v10;
    v30 = v11;
    next = (boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > *)v6.node_->next_;
    v13 = v6.node_->hash_ & (*((_QWORD *)this + 2) - 1LL);
    v14 = *(boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > **)(*((_QWORD *)this + 6) + 8 * v13);
    do
    {
      v15 = v14;
      v14 = (boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > *)v14->next_;
    }
    while ( v14 != v6.node_ );
    v16 = v2.node_;
    do
    {
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::MeshDesc const,boost::shared_ptr<RBX::Graphics::MeshResource>>>,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc>>>::delete_node(
        (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > > *)((char *)this + 8),
        v15);
      if ( v15->next_ )
      {
        v18 = (__int64)v15->next_[1].next_ & (*((_QWORD *)this + 2) - 1LL);
        if ( v18 == v13 )
        {
          v18 = v13;
          goto LABEL_22;
        }
        v17 = *((_QWORD *)this + 6);
        *(_QWORD *)(v17 + 8 * v18) = v15;
        if ( *(bucket **)(v17 + 8 * v13) != v15 )
          goto LABEL_22;
      }
      else
      {
        v17 = *((_QWORD *)this + 6);
        v18 = v13;
        if ( *(bucket **)(v17 + 8 * v13) != v15 )
          goto LABEL_22;
      }
      *(_QWORD *)(v17 + 8 * v13) = 0;
LABEL_22:
      v13 = v18;
    }
    while ( v15->next_ != next );
    v19 = v37;
    v20 = *(_QWORD *)(v37 + 384);
    v4.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)(*((_QWORD *)this + 12) - v20);
    *((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > >::iterator *)this
    + 12) = v4;
    if ( byte_2AD47F4 )
    {
      v21 = *(_DWORD *)(v19 + 16);
      if ( (*(_BYTE *)(v19 + 24) & 1) != 0 )
        v22 = *(const char **)(v19 + 40);
      else
        v22 = (const char *)(v19 + 25);
      FLog::FastLogFormatted(
        byte_2AD47F4,
        "Mesh manager: gc unloaded (%d) '%s' (mem %u / %u kb)",
        v21,
        v22,
        (unsigned __int64)v4.node_ >> 10,
        *((_QWORD *)this + 11) >> 10);
    }
    node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)((char *)v16 + v20);
    ++v31;
    if ( !v30 || _InterlockedSub(v30 + 2, 1u) )
    {
      v6.node_ = next;
      v3.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)(unsigned int)maxCycles;
LABEL_35:
      if ( !v6.node_ )
        break;
      goto LABEL_36;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
    v3.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)(unsigned int)maxCycles;
    if ( !_InterlockedSub(v30 + 3, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer, _QWORD))(*(_QWORD *)v30 + 24LL))(
        v30,
        v8,
        v2.node_,
        (unsigned int)maxCycles);
      v3.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > > >::node_pointer)(unsigned int)maxCycles;
      v6.node_ = next;
      goto LABEL_35;
    }
    v6.node_ = next;
    if ( next )
    {
LABEL_36:
      ++v8;
      v2.node_ = node;
      if ( v8 == LODWORD(v3.node_) )
        break;
      continue;
    }
    break;
  }
LABEL_41:
  if ( v6.node_ )
  {
    LODWORD(v32) = *(_DWORD *)v6.node_->value_base_.data_.data_.buf;
    std::string::basic_string((char *)&v32 + 8, &v6.node_->value_base_.data_.data_.align_ + 1);
    LODWORD(v34) = *((_DWORD *)&v6.node_->value_base_.data_.data_.align_ + 8);
    std::string::basic_string((char *)&v34 + 8, &v6.node_->value_base_.data_.data_.align_ + 5);
    WORD4(v36) = *((_WORD *)&v6.node_->value_base_.data_.data_.align_ + 36);
    *(_QWORD *)&v36 = *((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 8);
    v23 = v32;
    v24 = v31;
    goto LABEL_46;
  }
  v24 = v31;
LABEL_45:
  v36 = 0;
  *(_OWORD *)ptr = 0;
  v34 = 0;
  *(_OWORD *)v33 = 0;
  v32 = 0;
  v23 = 0;
LABEL_46:
  *((_DWORD *)this + 28) = v23;
  std::string::operator=(
    (soap *)((char *)this + 120),
    (int)&v32 + 8,
    (int)v2.node_,
    v3.node_,
    (size_t)v4.node_,
    v5.node_);
  *((_DWORD *)this + 36) = v34;
  std::string::operator=((soap *)((char *)this + 152), (int)&v34 + 8, v25, v26, v27, v28);
  *((_WORD *)this + 92) = WORD4(v36);
  *((_QWORD *)this + 22) = v36;
  if ( (BYTE8(v34) & 1) != 0 )
    operator delete(ptr[1]);
  if ( (BYTE8(v32) & 1) != 0 )
    operator delete(v33[1]);
  if ( byte_2AD47F4 )
    FLog::FastLogFormatted(
      byte_2AD47F4,
      "Mesh manager: gc killed %u : %u kb (mem %u / %u kb)",
      v24,
      (unsigned __int64)node >> 10,
      *((_QWORD *)this + 12) >> 10,
      *((_QWORD *)this + 11) >> 10);
}


// Address: 0x2061b00 | Name: _ZN3RBX8Graphics11MeshManager25cancelPendingHttpRequestsEv
void __fastcall RBX::Graphics::MeshManager::cancelPendingHttpRequests(RBX::Graphics::MeshManager *this)
{
  bucket *v1; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  unsigned __int64 next_low; // rcx
  const char *v4; // rdx
  boost::unordered::detail::ptr_bucket *v5; // rbp
  __int64 v6; // r15
  bucket *v7; // rax
  bucket *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( !*((_QWORD *)this + 3) )
    return;
  v1 = *(bucket **)(*((_QWORD *)this + 6) + 8LL * *((_QWORD *)this + 2));
  if ( !v1 )
    return;
LABEL_3:
  while ( 2 )
  {
    if ( LODWORD(v1[12].next_[1].next_) == 1 )
    {
      next = v1[12].next_;
      next_low = LOBYTE(next[3].next_);
      if ( (next_low & 1) != 0 )
      {
        if ( !next[4].next_ )
          goto LABEL_10;
      }
      else if ( !(next_low >> 1) )
      {
        goto LABEL_10;
      }
      if ( byte_2AD47F4 )
      {
        if ( (next_low & 1) != 0 )
          v4 = (const char *)next[5].next_;
        else
          v4 = (char *)&next[3].next_ + 1;
        FLog::FastLogFormatted(
          byte_2AD47F4,
          "Mesh manager: '%s' (%d) is still pending, canceled",
          v4,
          LODWORD(next[2].next_));
      }
      v5 = v1->next_;
      v6 = (__int64)v1[1].next_ & (*((_QWORD *)this + 2) - 1LL);
      v7 = *(bucket **)(*((_QWORD *)this + 6) + 8 * v6);
      do
      {
        v8 = v7;
        v7 = v7->next_;
      }
      while ( v7 != v1 );
      while ( 1 )
      {
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::MeshDesc const,boost::shared_ptr<RBX::Graphics::MeshResource>>>,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc>>>::delete_node(
          (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource> > >,RBX::Graphics::MeshDesc,boost::shared_ptr<RBX::Graphics::MeshResource>,RBX::Graphics::MeshDesc::Hasher,std::equal_to<RBX::Graphics::MeshDesc> > > *)((char *)this + 8),
          v8);
        if ( v8->next_ )
        {
          v10 = (__int64)v8->next_[1].next_ & (*((_QWORD *)this + 2) - 1LL);
          if ( v10 == v6 )
          {
            v10 = v6;
          }
          else
          {
            v9 = *((_QWORD *)this + 6);
            *(_QWORD *)(v9 + 8 * v10) = v8;
            if ( *(bucket **)(v9 + 8 * v6) == v8 )
              goto LABEL_23;
          }
        }
        else
        {
          v9 = *((_QWORD *)this + 6);
          v10 = v6;
          if ( *(bucket **)(v9 + 8 * v6) == v8 )
LABEL_23:
            *(_QWORD *)(v9 + 8 * v6) = 0;
        }
        v6 = v10;
        if ( v8->next_ == v5 )
        {
          v1 = v5;
          if ( !v5 )
            return;
          goto LABEL_3;
        }
      }
    }
LABEL_10:
    v1 = v1->next_;
    if ( v1 )
      continue;
    break;
  }
}


// Address: 0x2061c70 | Name: _ZN3RBX8Graphics11MeshManager11processMeshEPNS1_7MeshJobEPKNS_12FileMeshDataE
void __fastcall RBX::Graphics::MeshManager::processMesh(
        RBX::Graphics::MeshManager::MeshJob *job,
        const RBX::FileMeshData *md)
{
  const RBX::FileMeshData *v2; // rbp
  RBX::Graphics::MeshManager::MeshJob *v3; // r12
  boost::detail::sp_if_not_array<RBX::Graphics::MeshManager::GeomData>::type v4; // rax
  boost::shared_ptr<RBX::Graphics::MeshManager::GeomData> v5; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  __int64 *px; // r15
  _DWORD *v8; // rdx
  int v9; // ecx
  unsigned int *v10; // rsi
  unsigned __int64 v11; // rax
  float v12; // xmm9_4
  float v13; // xmm8_4
  unsigned __int64 v14; // rdi
  float v15; // xmm10_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm3_4
  __m128 v19; // xmm11
  __m128 v20; // xmm5
  __m128 v21; // xmm4
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __m128 v25; // xmm7
  __m128 v26; // xmm6
  __m128 v27; // xmm7
  __m128 v28; // xmm7
  __m128 v29; // xmm6
  __m128 v30; // xmm2
  __m128 v31; // xmm6
  __m128 v32; // xmm6
  __m128 v33; // xmm2
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  __m128 v36; // xmm2
  __int64 v37; // rbx
  unsigned __int64 v38; // r14
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  const RBX::FileMeshData *v41; // rdi
  __int64 v42; // rbp
  unsigned __int64 LOD; // rbx
  __int64 v44; // rax
  unsigned __int64 v45; // rdx
  __int64 v46; // r13
  __int64 v47; // r9
  unsigned __int64 v48; // r14
  unsigned __int64 v49; // r9
  bool hasLODs; // al
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r12
  __int64 *v54; // r13
  __int64 v55; // r12
  unsigned __int64 v56; // rax
  int v57; // ecx
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned __int64 v60; // rdx
  __int64 *v61; // r12
  __int64 v62; // r8
  unsigned __int64 v63; // rcx
  int v64; // ebp
  __int64 v65; // rbx
  __int64 v66; // rcx
  unsigned __int64 v67; // rcx
  std::vector<char> *v68; // r15
  int v69; // edx
  __int64 v70; // rbx
  __int64 v71; // rbp
  float *v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rcx
  int v75; // edx
  __int64 v76; // rsi
  __int64 v77; // rdi
  __int64 v78; // rdx
  __int64 k; // rsi
  __int64 v80; // r15
  unsigned int v81; // edx
  __int64 v82; // rbx
  __int64 v83; // r14
  unsigned __int64 v84; // rdx
  unsigned __int64 v85; // rax
  int v86; // esi
  size_t v87; // rdx
  unsigned __int64 i; // r9
  __int64 v89; // r14
  unsigned int v90; // edi
  __int64 v91; // rsi
  __int64 v92; // rax
  __int64 v93; // rsi
  __int64 v94; // rax
  __int64 v95; // r10
  __int64 v96; // rcx
  __int64 v97; // rsi
  __int64 v98; // r13
  __int64 v99; // rbx
  __int64 v100; // rax
  __m128i v101; // xmm0
  __int64 v102; // rbp
  unsigned __int64 v103; // rcx
  RBX::Graphics::MeshManager::MeshJob *v104; // rdi
  __int64 v105; // r14
  unsigned int v106; // eax
  __int64 v107; // rbx
  __int64 v108; // rbx
  __int64 v109; // r15
  int v110; // esi
  unsigned __int64 v111; // rax
  int v112; // edx
  _QWORD *v113; // rax
  __int64 v114; // rdx
  unsigned __int64 v115; // rcx
  unsigned int v116; // edi
  __int64 v117; // rsi
  __int64 j; // rdi
  __m128i v119; // xmm0
  unsigned __int64 v120; // rbp
  unsigned __int64 v121; // rbp
  unsigned __int64 v122; // r9
  __int64 v123; // rdi
  __int64 v124; // rax
  unsigned __int64 v125; // rdx
  std::vector<char> *v126; // r15
  __m128 v127; // xmm6
  __m128 v128; // xmm5
  __m128 v129; // xmm0
  __m128 v130; // xmm3
  __m128 v131; // xmm7
  __m128 v132; // xmm1
  __int64 v133; // rcx
  int v134; // esi
  RBX::FileMeshData *v135; // rbp
  __m128 v136; // xmm2
  __m128 v137; // xmm4
  __int64 v138; // r13
  __m128 v139; // xmm0
  __m128 v140; // xmm1
  __m128 v141; // xmm13
  __m128 v142; // xmm12
  __m128 v143; // xmm11
  __m128 v144; // xmm9
  __m128 v145; // xmm10
  __m128 v146; // xmm8
  unsigned __int64 v147; // rcx
  float v148; // xmm15_4
  float v149; // xmm14_4
  unsigned __int64 v150; // rcx
  __int64 v151; // rsi
  __int64 v152; // rdx
  float *v153; // rsi
  __m128 v154; // xmm13
  __m128 v155; // xmm11
  __m128 v156; // xmm5
  __m128 v157; // xmm13
  __m128 v158; // xmm12
  __m128 v159; // xmm6
  __m128 v160; // xmm7
  unsigned __int32 *v161; // rax
  unsigned __int32 *v162; // rbx
  unsigned __int64 v163; // rdi
  __m128 v164; // xmm14
  __m128 v165; // xmm0
  __m128 v166; // xmm1
  __m128 v167; // xmm3
  __m128 v168; // xmm15
  __m128 v169; // xmm8
  __m128 v170; // xmm14
  __m128 v171; // xmm9
  unsigned __int32 v172; // xmm10_4
  __m128 v173; // xmm14
  unsigned __int32 v174; // xmm2_4
  unsigned __int32 v175; // xmm4_4
  float *v176; // rax
  float v177; // xmm13_4
  float v178; // xmm8_4
  float v179; // xmm10_4
  float v180; // xmm11_4
  float v181; // xmm12_4
  float v182; // xmm9_4
  float v183; // xmm1_4
  float v184; // xmm0_4
  float v185; // xmm2_4
  float v186; // xmm3_4
  float v187; // xmm2_4
  float v188; // xmm3_4
  float v189; // xmm2_4
  _DWORD *v190; // rax
  __int64 v191; // rcx
  __int64 v192; // rax
  unsigned __int64 v193; // rcx
  std::vector<unsigned short> *v194; // r15
  __int64 v195; // rcx
  __int64 m; // rdx
  unsigned __int64 v197; // rbp
  __int64 v198; // rsi
  unsigned __int64 v199; // rcx
  boost::shared_ptr<RBX::Graphics::MeshManager::GeomData> v200; // [rsp+0h] [rbp-1D8h] BYREF
  int v201; // [rsp+10h] [rbp-1C8h]
  RBX::FileMeshData *mesh; // [rsp+18h] [rbp-1C0h]
  __int128 v203; // [rsp+20h] [rbp-1B8h]
  __m128 v204; // [rsp+30h] [rbp-1A8h]
  RBX::Graphics::MeshManager::MeshJob *v205; // [rsp+48h] [rbp-190h]
  __m128 v206; // [rsp+50h] [rbp-188h]
  __m128 v207; // [rsp+60h] [rbp-178h]
  __m128 v208; // [rsp+70h] [rbp-168h]
  __m128 v209; // [rsp+80h] [rbp-158h]
  __m128 v210; // [rsp+90h] [rbp-148h]
  __m128 v211; // [rsp+A0h] [rbp-138h]
  __m128 v212; // [rsp+B0h] [rbp-128h]
  __int64 v213; // [rsp+C8h] [rbp-110h]
  __m128 v214; // [rsp+D0h] [rbp-108h]
  __m128 v215; // [rsp+E0h] [rbp-F8h]
  __m128 v216; // [rsp+F0h] [rbp-E8h]
  __m128 v217; // [rsp+100h] [rbp-D8h]
  __m128 v218; // [rsp+110h] [rbp-C8h]
  __m128 v219; // [rsp+120h] [rbp-B8h]
  __m128 v220; // [rsp+130h] [rbp-A8h]
  __m128 v221; // [rsp+140h] [rbp-98h]
  __m128 v222; // [rsp+150h] [rbp-88h]
  __m128 v223; // [rsp+160h] [rbp-78h]
  __m128 v224; // [rsp+170h] [rbp-68h]
  __m128 v225; // [rsp+180h] [rbp-58h]
  __m128 v226; // [rsp+190h] [rbp-48h]

  v2 = md;
  v3 = job;
  v4 = boost::make_shared<RBX::Graphics::MeshManager::GeomData>();
  v5 = v200;
  v200 = 0;
  pi = job->geom.pn.pi_;
  job->geom = v5;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::FileMeshData *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        md,
        v4.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v200.pn.pi_ )
  {
    if ( !_InterlockedSub(&v200.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::FileMeshData *, boost::detail::sp_counted_base *))v200.pn.pi_->_vptr$sp_counted_base
       + 2))(
        v200.pn.pi_,
        md,
        v4.pn.pi_);
      if ( !_InterlockedSub(&v200.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v200.pn.pi_->_vptr$sp_counted_base + 3))(v200.pn.pi_);
    }
  }
  px = (__int64 *)job->geom.px;
  px[9] = 0x2000000000LL;
  v8 = job->mesh.px;
  v9 = *((_DWORD *)job->mesh.px + 4);
  v10 = *(unsigned int **)md;
  v11 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)v2 + 1) - *(_QWORD *)v2) >> 3);
  if ( *((_QWORD *)v2 + 1) == *(_QWORD *)v2 )
  {
    v22 = (__m128)0xE4078678;
    v19 = (__m128)0x64078678u;
    v20 = (__m128)0x64078678u;
    v21 = (__m128)0x64078678u;
    v23 = (__m128)0xE4078678;
    v24 = (__m128)0xE4078678;
  }
  else
  {
    v12 = 9.9999998e21;
    v13 = -9.9999998e21;
    v14 = 0;
    v15 = -9.9999998e21;
    v16 = -9.9999998e21;
    v17 = 9.9999998e21;
    v18 = 9.9999998e21;
    do
    {
      v22 = (__m128)*v10;
      v23 = (__m128)v10[1];
      v19 = v22;
      v19.m128_f32[0] = fminf(v22.m128_f32[0], v18);
      v20 = v23;
      v20.m128_f32[0] = fminf(v23.m128_f32[0], v17);
      v24 = (__m128)v10[2];
      v21 = v24;
      v21.m128_f32[0] = fminf(v24.m128_f32[0], v12);
      v22.m128_f32[0] = fmaxf(v22.m128_f32[0], v16);
      v23.m128_f32[0] = fmaxf(v23.m128_f32[0], v15);
      v24.m128_f32[0] = fmaxf(v24.m128_f32[0], v13);
      ++v14;
      v10 += 10;
      v13 = v24.m128_f32[0];
      v15 = v23.m128_f32[0];
      v16 = v22.m128_f32[0];
      v12 = v21.m128_f32[0];
      v17 = v20.m128_f32[0];
      v18 = v19.m128_f32[0];
    }
    while ( v14 < v11 );
  }
  v25 = v22;
  v25.m128_f32[0] = v22.m128_f32[0] - v19.m128_f32[0];
  v26 = v22;
  v26.m128_f32[0] = v22.m128_f32[0] + 0.001;
  v27 = _mm_cmplt_ss(v25, (__m128)0x3A83126Fu);
  v28 = _mm_or_ps(_mm_andnot_ps(v27, v22), _mm_and_ps(v26, v27));
  v29 = v23;
  v29.m128_f32[0] = v23.m128_f32[0] - v20.m128_f32[0];
  v30 = v23;
  v30.m128_f32[0] = v23.m128_f32[0] + 0.001;
  v31 = _mm_cmplt_ss(v29, (__m128)0x3A83126Fu);
  v32 = _mm_or_ps(_mm_andnot_ps(v31, v23), _mm_and_ps(v30, v31));
  v33 = v24;
  v33.m128_f32[0] = v24.m128_f32[0] - v21.m128_f32[0];
  v34 = v24;
  v34.m128_f32[0] = v24.m128_f32[0] + 0.001;
  v35 = _mm_cmplt_ss(v33, (__m128)0x3A83126Fu);
  v36 = _mm_or_ps(_mm_andnot_ps(v35, v24), _mm_and_ps(v34, v35));
  v8[90] = v19.m128_i32[0];
  v8[91] = v20.m128_i32[0];
  v8[92] = v21.m128_i32[0];
  v8[93] = v28.m128_i32[0];
  v8[94] = v32.m128_i32[0];
  v8[95] = v36.m128_i32[0];
  mesh = v2;
  if ( v9 != 15 )
  {
    if ( v9 != 17 )
    {
      if ( v9 != 16 )
        return;
      v37 = v11
          - 0x3333333333333333LL * ((__int64)(*((_QWORD *)v2 + 16) - *((_QWORD *)v2 + 15)) >> 3)
          - 0x3333333333333333LL * ((__int64)(*((_QWORD *)v2 + 19) - *((_QWORD *)v2 + 18)) >> 3)
          - 0x3333333333333333LL * ((__int64)(*((_QWORD *)v2 + 22) - *((_QWORD *)v2 + 21)) >> 3)
          - 0x3333333333333333LL * ((__int64)(*((_QWORD *)v2 + 25) - *((_QWORD *)v2 + 24)) >> 3)
          - 0x3333333333333333LL * ((__int64)(*((_QWORD *)v2 + 28) - *((_QWORD *)v2 + 27)) >> 3)
          - 0x3333333333333333LL * ((__int64)(*((_QWORD *)v2 + 31) - *((_QWORD *)v2 + 30)) >> 3);
      v38 = 3
          * (0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v2 + 34) - *((_QWORD *)v2 + 33)) >> 2)
           - 0x5555555555555555LL * ((__int64)(*((_QWORD *)v2 + 37) - *((_QWORD *)v2 + 36)) >> 2)
           - 0x5555555555555555LL * ((__int64)(*((_QWORD *)v2 + 40) - *((_QWORD *)v2 + 39)) >> 2)
           - 0x5555555555555555LL * ((__int64)(*((_QWORD *)v2 + 43) - *((_QWORD *)v2 + 42)) >> 2)
           - 0x5555555555555555LL * ((__int64)(*((_QWORD *)v2 + 46) - *((_QWORD *)v2 + 45)) >> 2)
           - 0x5555555555555555LL * ((__int64)(*((_QWORD *)v2 + 49) - *((_QWORD *)v2 + 48)) >> 2));
      v39 = px[1];
      *(_QWORD *)&v203 = *px;
      v40 = v39 - v203;
      v205 = v3;
      if ( 32 * v37 <= v40 )
      {
        if ( 32 * v37 < v40 )
          px[1] = v203 + 32 * v37;
      }
      else
      {
        std::vector<char>::__append((std::vector<char> *)px, 32 * v37 - v40);
        *(_QWORD *)&v203 = *px;
      }
      v54 = px + 6;
      v55 = px[6];
      v56 = (px[7] - v55) >> 1;
      if ( v38 <= v56 )
      {
        if ( v38 < v56 )
          px[7] = v55 + 2 * v38;
      }
      else
      {
        std::vector<unsigned short>::__append((std::vector<unsigned short> *)(px + 6), v38 - v56);
        v55 = *v54;
      }
      v65 = 8 * v37;
      v66 = px[4];
      v204.m128_u64[0] = px[3];
      v67 = v66 - v204.m128_u64[0];
      if ( 3 * v65 <= v67 )
      {
        if ( 3 * v65 < v67 )
          px[4] = v204.m128_u64[0] + 3 * v65;
      }
      else
      {
        v68 = (std::vector<char> *)(px + 3);
        std::vector<char>::__append(v68, 3 * v65 - v67);
        v204.m128_u64[0] = *(_QWORD *)v68;
      }
      if ( stru_2AB7F38.value && RBX::hasLODs(v2) )
      {
        v212.m128_u64[0] = (unsigned __int64)v54;
        v80 = 0;
        v81 = 0;
        do
        {
          v82 = *((_QWORD *)v2 + 3 * v80 + 15);
          v83 = v81;
          RBX::Graphics::convert(
            (RBX::Graphics::MVertex *)(v203 + 32LL * v81),
            (const RBX::FileMeshVertex *)v82,
            -858993459 * ((unsigned __int64)(*((_QWORD *)v2 + 3 * v80 + 16) - v82) >> 3),
            v80,
            &flt_58BD70[3 * v80]);
          v84 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)v2 + 3 * v80 + 16) - *((_QWORD *)v2 + 3 * v80 + 15)) >> 3);
          if ( (_DWORD)v84 )
          {
            v85 = v204.m128_u64[0] + 24 * v83;
            if ( (_DWORD)v84 != 1 )
            {
              v86 = (v84 & 1) - v84;
              do
              {
                *(_DWORD *)(v85 + 8) = *(_DWORD *)(v82 + 8);
                *(_QWORD *)v85 = *(_QWORD *)v82;
                *(_BYTE *)(v85 + 12) = v80;
                *(_WORD *)(v85 + 13) = 0;
                *(_BYTE *)(v85 + 15) = *(_BYTE *)(v82 + 39);
                *(_QWORD *)(v85 + 16) = *(_QWORD *)(v82 + 24);
                *(_DWORD *)(v85 + 32) = *(_DWORD *)(v82 + 48);
                *(_QWORD *)(v85 + 24) = *(_QWORD *)(v82 + 40);
                *(_BYTE *)(v85 + 36) = v80;
                *(_WORD *)(v85 + 37) = 0;
                *(_BYTE *)(v85 + 39) = *(_BYTE *)(v82 + 79);
                *(_QWORD *)(v85 + 40) = *(_QWORD *)(v82 + 64);
                v85 += 48LL;
                v82 += 80;
                v86 += 2;
              }
              while ( v86 );
            }
            if ( (v84 & 1) != 0 )
            {
              *(_DWORD *)(v85 + 8) = *(_DWORD *)(v82 + 8);
              *(_QWORD *)v85 = *(_QWORD *)v82;
              *(_BYTE *)(v85 + 12) = v80;
              *(_WORD *)(v85 + 13) = 0;
              *(_BYTE *)(v85 + 15) = *(_BYTE *)(v82 + 39);
              *(_QWORD *)(v85 + 16) = *(_QWORD *)(v82 + 24);
            }
            v84 = 0xCCCCCCCCCCCCCCCDLL
                * ((__int64)(*((_QWORD *)v2 + 3 * v80 + 16) - *((_QWORD *)v2 + 3 * v80 + 15)) >> 3);
          }
          v81 = v83 + v84;
          ++v80;
        }
        while ( v80 != 6 );
        v87 = 5;
        if ( (unsigned __int64)((__int64)(*((_QWORD *)v2 + 10) - *((_QWORD *)v2 + 9)) >> 2) < 5 )
          v87 = (__int64)(*((_QWORD *)v2 + 10) - *((_QWORD *)v2 + 9)) >> 2;
        LODWORD(v200.px) = 0;
        if ( v87 >= 2 )
        {
          *(_QWORD *)&v203 = *(_QWORD *)v212.m128_u64[0];
          for ( i = 1; i < v87; ++i )
          {
            v89 = 0;
            v90 = 0;
            do
            {
              v92 = *((_QWORD *)v2 + 3 * v89 + 51);
              v93 = *(unsigned int *)(v92 + 4 * i - 4);
              v94 = (unsigned int)(*(_DWORD *)(v92 + 4 * i) - v93);
              v95 = 3 * v94;
              if ( !(3 * (_DWORD)v94) )
                goto LABEL_97;
              v96 = *((_QWORD *)v2 + 3 * v89 + 33);
              v97 = 3 * v93;
              v98 = v96 + 4 * v97;
              v99 = (unsigned int)(3 * v94);
              if ( (unsigned int)v99 >= 8 )
              {
                v100 = (unsigned int)v99 & 0xFFFFFFF8;
                v101 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v90), 0);
                if ( v100 != 8 )
                {
                  v102 = v96 + 4 * v97 + 48;
                  v103 = (((unsigned __int8)((unsigned __int64)(v100 - 8) >> 3) + 1) & 1)
                       - (((unsigned __int64)(v100 - 8) >> 3)
                        + 1);
                  v91 = 0;
                  do
                  {
                    *(__m128i *)(v55 + 2 * v91) = _mm_unpacklo_epi64(
                                                    _mm_shuffle_epi32(
                                                      _mm_shufflehi_epi16(
                                                        _mm_shufflelo_epi16(
                                                          _mm_add_epi16(
                                                            _mm_loadu_si128((const __m128i *)(v102 + 4 * v91 - 48)),
                                                            v101),
                                                          232),
                                                        232),
                                                      232),
                                                    _mm_shuffle_epi32(
                                                      _mm_shufflehi_epi16(
                                                        _mm_shufflelo_epi16(
                                                          _mm_add_epi16(
                                                            _mm_loadu_si128((const __m128i *)(v102 + 4 * v91 - 32)),
                                                            v101),
                                                          232),
                                                        232),
                                                      232));
                    *(__m128i *)(v55 + 2 * v91 + 16) = _mm_unpacklo_epi64(
                                                         _mm_shuffle_epi32(
                                                           _mm_shufflehi_epi16(
                                                             _mm_shufflelo_epi16(
                                                               _mm_add_epi16(
                                                                 _mm_loadu_si128((const __m128i *)(v102 + 4 * v91 - 16)),
                                                                 v101),
                                                               232),
                                                             232),
                                                           232),
                                                         _mm_shuffle_epi32(
                                                           _mm_shufflehi_epi16(
                                                             _mm_shufflelo_epi16(
                                                               _mm_add_epi16(
                                                                 _mm_loadu_si128((const __m128i *)(v102 + 4 * v91)),
                                                                 v101),
                                                               232),
                                                             232),
                                                           232));
                    v91 += 16;
                    v103 += 2LL;
                  }
                  while ( v103 );
                  if ( (((unsigned __int8)((unsigned __int64)(v100 - 8) >> 3) + 1) & 1) != 0 )
LABEL_94:
                    *(__m128i *)(v55 + 2 * v91) = _mm_unpacklo_epi64(
                                                    _mm_shuffle_epi32(
                                                      _mm_shufflehi_epi16(
                                                        _mm_shufflelo_epi16(
                                                          _mm_add_epi16(
                                                            _mm_loadu_si128((const __m128i *)(v98 + 4 * v91)),
                                                            v101),
                                                          232),
                                                        232),
                                                      232),
                                                    _mm_shuffle_epi32(
                                                      _mm_shufflehi_epi16(
                                                        _mm_shufflelo_epi16(
                                                          _mm_add_epi16(
                                                            _mm_loadu_si128((const __m128i *)(v98 + 4 * v91 + 16)),
                                                            v101),
                                                          232),
                                                        232),
                                                      232));
                  v2 = mesh;
                  if ( v100 == v99 )
                    goto LABEL_97;
                  goto LABEL_96;
                }
                v91 = 0;
                goto LABEL_94;
              }
              v100 = 0;
              do
              {
LABEL_96:
                *(_WORD *)(v55 + 2 * v100) = v90 + *(_WORD *)(v98 + 4 * v100);
                ++v100;
              }
              while ( v99 != v100 );
LABEL_97:
              v55 += 2 * v95;
              v90 += -858993459 * ((*((_QWORD *)v2 + 3 * v89 + 16) - *((_QWORD *)v2 + 3 * v89 + 15)) >> 3);
              ++v89;
            }
            while ( v89 != 6 );
            *((_DWORD *)&v200.px + i) = (unsigned __int64)(v55 - v203) >> 1;
          }
        }
        v104 = v205;
        goto LABEL_179;
      }
      v105 = 0;
      v106 = 0;
      while ( 1 )
      {
        v108 = *((_QWORD *)v2 + 3 * v105 + 15);
        v109 = v106;
        RBX::Graphics::convert(
          (RBX::Graphics::MVertex *)(v203 + 32LL * v106),
          (const RBX::FileMeshVertex *)v108,
          -858993459 * ((unsigned __int64)(*((_QWORD *)v2 + 3 * v105 + 16) - v108) >> 3),
          v105,
          &flt_58BD70[3 * v105]);
        v110 = -858993459 * ((*((_QWORD *)v2 + 3 * v105 + 16) - *((_QWORD *)v2 + 3 * v105 + 15)) >> 3);
        if ( v110 )
        {
          v111 = v204.m128_u64[0] + 24 * v109;
          if ( v110 != 1 )
          {
            v112 = (v110 & 1) - v110;
            do
            {
              *(_DWORD *)(v111 + 8) = *(_DWORD *)(v108 + 8);
              *(_QWORD *)v111 = *(_QWORD *)v108;
              *(_BYTE *)(v111 + 12) = v105;
              *(_WORD *)(v111 + 13) = 0;
              *(_BYTE *)(v111 + 15) = *(_BYTE *)(v108 + 39);
              *(_QWORD *)(v111 + 16) = *(_QWORD *)(v108 + 24);
              *(_DWORD *)(v111 + 32) = *(_DWORD *)(v108 + 48);
              *(_QWORD *)(v111 + 24) = *(_QWORD *)(v108 + 40);
              *(_BYTE *)(v111 + 36) = v105;
              *(_WORD *)(v111 + 37) = 0;
              *(_BYTE *)(v111 + 39) = *(_BYTE *)(v108 + 79);
              *(_QWORD *)(v111 + 40) = *(_QWORD *)(v108 + 64);
              v111 += 48LL;
              v108 += 80;
              v112 += 2;
            }
            while ( v112 );
          }
          if ( (v110 & 1) != 0 )
          {
            *(_DWORD *)(v111 + 8) = *(_DWORD *)(v108 + 8);
            *(_QWORD *)v111 = *(_QWORD *)v108;
            *(_BYTE *)(v111 + 12) = v105;
            *(_WORD *)(v111 + 13) = 0;
            *(_BYTE *)(v111 + 15) = *(_BYTE *)(v108 + 39);
            *(_QWORD *)(v111 + 16) = *(_QWORD *)(v108 + 24);
          }
        }
        v113 = (_QWORD *)((char *)v2 + 24 * v105 + 120);
        v114 = *((_QWORD *)v2 + 3 * v105 + 33);
        v115 = 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)v2 + 3 * v105 + 34) - v114) >> 2);
        v116 = (*((_QWORD *)v2 + 3 * v105 + 34) - v114) >> 2;
        if ( !v116 )
          goto LABEL_118;
        v117 = v116;
        if ( v116 < 8 )
        {
          for ( j = 0; j != v117; ++j )
LABEL_117:
            *(_WORD *)(v55 + 2 * j) = v109 + *(_WORD *)(v114 + 4 * j);
          goto LABEL_118;
        }
        j = ((*((_QWORD *)v2 + 3 * v105 + 34) - v114) >> 2) & 0xFFFFFFF8LL;
        v119 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v109), 0);
        if ( j == 8 )
          break;
        v120 = (((unsigned __int8)((unsigned __int64)(j - 8) >> 3) + 1) & 1) - (((unsigned __int64)(j - 8) >> 3) + 1);
        v107 = 0;
        do
        {
          *(__m128i *)(v55 + 2 * v107) = _mm_unpacklo_epi64(
                                           _mm_shuffle_epi32(
                                             _mm_shufflehi_epi16(
                                               _mm_shufflelo_epi16(
                                                 _mm_add_epi16(
                                                   _mm_loadu_si128((const __m128i *)(v114 + 4 * v107)),
                                                   v119),
                                                 232),
                                               232),
                                             232),
                                           _mm_shuffle_epi32(
                                             _mm_shufflehi_epi16(
                                               _mm_shufflelo_epi16(
                                                 _mm_add_epi16(
                                                   _mm_loadu_si128((const __m128i *)(v114 + 4 * v107 + 16)),
                                                   v119),
                                                 232),
                                               232),
                                             232));
          *(__m128i *)(v55 + 2 * v107 + 16) = _mm_unpacklo_epi64(
                                                _mm_shuffle_epi32(
                                                  _mm_shufflehi_epi16(
                                                    _mm_shufflelo_epi16(
                                                      _mm_add_epi16(
                                                        _mm_loadu_si128((const __m128i *)(v114 + 4 * v107 + 32)),
                                                        v119),
                                                      232),
                                                    232),
                                                  232),
                                                _mm_shuffle_epi32(
                                                  _mm_shufflehi_epi16(
                                                    _mm_shufflelo_epi16(
                                                      _mm_add_epi16(
                                                        _mm_loadu_si128((const __m128i *)(v114 + 4 * v107 + 48)),
                                                        v119),
                                                      232),
                                                    232),
                                                  232));
          v107 += 16;
          v120 += 2LL;
        }
        while ( v120 );
        if ( (((unsigned __int8)((unsigned __int64)(j - 8) >> 3) + 1) & 1) != 0 )
          goto LABEL_115;
LABEL_116:
        if ( j != v117 )
          goto LABEL_117;
LABEL_118:
        v55 += 6 * v115;
        v106 = v109 - 858993459 * ((v113[1] - *v113) >> 3);
        ++v105;
        v2 = mesh;
        if ( v105 == 6 )
          return;
      }
      v107 = 0;
LABEL_115:
      *(__m128i *)(v55 + 2 * v107) = _mm_unpacklo_epi64(
                                       _mm_shuffle_epi32(
                                         _mm_shufflehi_epi16(
                                           _mm_shufflelo_epi16(
                                             _mm_add_epi16(_mm_loadu_si128((const __m128i *)(v114 + 4 * v107)), v119),
                                             232),
                                           232),
                                         232),
                                       _mm_shuffle_epi32(
                                         _mm_shufflehi_epi16(
                                           _mm_shufflelo_epi16(
                                             _mm_add_epi16(
                                               _mm_loadu_si128((const __m128i *)(v114 + 4 * v107 + 16)),
                                               v119),
                                             232),
                                           232),
                                         232));
      goto LABEL_116;
    }
    v46 = *((unsigned int *)v3->mesh.px + 12);
    v47 = *((_QWORD *)v2 + 3 * v46 + 34);
    *(_QWORD *)&v203 = *((_QWORD *)v2 + 3 * v46 + 16) - *((_QWORD *)v2 + 3 * v46 + 15);
    v48 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)v203 >> 3);
    v49 = (v47 - *((_QWORD *)v2 + 3 * v46 + 33)) >> 2;
    v211 = v19;
    v210 = v20;
    v209 = v21;
    v208 = v28;
    v207 = v32;
    v206 = v36;
    if ( !stru_2AB7F38.value )
    {
      v204.m128_u64[0] = v49;
      hasLODs = RBX::hasLODs(v2);
      v49 = v204.m128_u64[0];
      if ( hasLODs )
        v49 = (unsigned int)(3 * *(_DWORD *)(*((_QWORD *)v2 + 3 * v46 + 51) + 4LL));
    }
    v51 = *px;
    v52 = px[1] - *px;
    v205 = v3;
    if ( 0x99999999999999A0LL * ((__int64)v203 >> 3) <= v52 )
    {
      if ( 0x99999999999999A0LL * ((__int64)v203 >> 3) < v52 )
        px[1] = 0x99999999999999A0LL * ((__int64)v203 >> 3) + v51;
    }
    else
    {
      v53 = v49;
      std::vector<char>::__append((std::vector<char> *)px, 0x99999999999999A0LL * ((__int64)v203 >> 3) - v52);
      v49 = v53;
    }
    v61 = (__int64 *)((char *)v2 + 24 * v46 + 120);
    v62 = px[6];
    v63 = (px[7] - v62) >> 1;
    v213 = 3 * v46;
    if ( v49 <= v63 )
    {
      if ( v49 < v63 )
        px[7] = v62 + 2 * v49;
    }
    else
    {
      v64 = v49;
      std::vector<unsigned short>::__append((std::vector<unsigned short> *)(px + 6), v49 - v63);
      LODWORD(v49) = v64;
      v62 = px[6];
    }
    v72 = (float *)*px;
    v73 = *v61;
    v74 = v61[18];
    if ( (_DWORD)v48 )
    {
      v75 = v48;
      v76 = *px;
      v77 = *v61;
      do
      {
        *(_DWORD *)(v76 + 8) = *(_DWORD *)(v77 + 8);
        *(_QWORD *)v76 = *(_QWORD *)v77;
        *(_BYTE *)(v76 + 12) = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(*(float *)(v77 + 12) * 0.5) + 0.5))
                                                  * 254.0)
                                          + 0.5);
        *(_BYTE *)(v76 + 13) = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(*(float *)(v77 + 16) * 0.5) + 0.5))
                                                  * 254.0)
                                          + 0.5);
        *(_BYTE *)(v76 + 14) = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(*(float *)(v77 + 20) * 0.5) + 0.5))
                                                  * 254.0)
                                          + 0.5);
        *(_BYTE *)(v76 + 15) = v46;
        *(_QWORD *)(v76 + 16) = *(_QWORD *)(v77 + 24);
        *(_DWORD *)(v76 + 28) = *(_DWORD *)(v77 + 36);
        *(_DWORD *)(v76 + 24) = *(_DWORD *)(v77 + 32);
        v76 += 32;
        v77 += 40;
        --v75;
      }
      while ( v75 );
    }
    v3 = v205;
    if ( (_DWORD)v49 )
    {
      v78 = (unsigned int)v49;
      if ( (unsigned int)v49 < 8uLL )
      {
        for ( k = 0; k != v78; ++k )
LABEL_125:
          *(_WORD *)(v62 + 2 * k) = *(_WORD *)(v74 + 4 * k);
        goto LABEL_126;
      }
      v122 = v49 & 7;
      k = v78 - v122;
      v123 = 0;
      do
      {
        *(__m128i *)(v62 + 2 * v123) = _mm_unpacklo_epi64(
                                         _mm_shuffle_epi32(
                                           _mm_shufflehi_epi16(
                                             _mm_shufflelo_epi16(
                                               _mm_loadu_si128((const __m128i *)(v74 + 4 * v123)),
                                               232),
                                             232),
                                           232),
                                         _mm_shuffle_epi32(
                                           _mm_shufflehi_epi16(
                                             _mm_shufflelo_epi16(
                                               _mm_loadu_si128((const __m128i *)(v74 + 4 * v123 + 16)),
                                               232),
                                             232),
                                           232));
        v123 += 8;
      }
      while ( k != v123 );
      if ( v122 )
        goto LABEL_125;
    }
LABEL_126:
    v124 = px[3];
    v125 = px[4] - v124;
    if ( 24 * v48 <= v125 )
    {
      v127 = v211;
      v128 = v210;
      v129 = v209;
      v130 = v208;
      v131 = v207;
      v132 = v206;
      if ( 24 * v48 < v125 )
        px[4] = v124 + 24 * v48;
      if ( !(_DWORD)v48 )
        goto LABEL_138;
    }
    else
    {
      v126 = (std::vector<char> *)(px + 3);
      std::vector<char>::__append(v126, 24 * v48 - v125);
      v124 = *(_QWORD *)v126;
      v127 = v211;
      v128 = v210;
      v129 = v209;
      v130 = v208;
      v131 = v207;
      v132 = v206;
      if ( !(_DWORD)v48 )
        goto LABEL_138;
    }
    if ( (_DWORD)v48 == 1 )
    {
      v133 = v124;
LABEL_137:
      *(_DWORD *)(v133 + 8) = *(_DWORD *)(v73 + 8);
      *(_QWORD *)v133 = *(_QWORD *)v73;
      *(_BYTE *)(v133 + 12) = v46;
      *(_WORD *)(v133 + 13) = 0;
      *(_BYTE *)(v133 + 15) = *(_BYTE *)(v73 + 39);
      *(_QWORD *)(v133 + 16) = *(_QWORD *)(v73 + 24);
      goto LABEL_138;
    }
    v134 = (v48 & 1) - v48;
    v133 = v124;
    do
    {
      *(_DWORD *)(v133 + 8) = *(_DWORD *)(v73 + 8);
      *(_QWORD *)v133 = *(_QWORD *)v73;
      *(_BYTE *)(v133 + 12) = v46;
      *(_WORD *)(v133 + 13) = 0;
      *(_BYTE *)(v133 + 15) = *(_BYTE *)(v73 + 39);
      *(_QWORD *)(v133 + 16) = *(_QWORD *)(v73 + 24);
      *(_DWORD *)(v133 + 32) = *(_DWORD *)(v73 + 48);
      *(_QWORD *)(v133 + 24) = *(_QWORD *)(v73 + 40);
      *(_BYTE *)(v133 + 36) = v46;
      *(_WORD *)(v133 + 37) = 0;
      *(_BYTE *)(v133 + 39) = *(_BYTE *)(v73 + 79);
      *(_QWORD *)(v133 + 40) = *(_QWORD *)(v73 + 64);
      v133 += 48;
      v73 += 80;
      v134 += 2;
    }
    while ( v134 );
    if ( (v48 & 1) != 0 )
      goto LABEL_137;
LABEL_138:
    v135 = mesh;
    if ( (_QWORD)v203 )
    {
      v136 = v129;
      v137 = v132;
      v130.m128_f32[0] = v130.m128_f32[0] - v127.m128_f32[0];
      v131.m128_f32[0] = v131.m128_f32[0] - v128.m128_f32[0];
      v137.m128_f32[0] = v132.m128_f32[0] - v129.m128_f32[0];
      v138 = 32 * v46;
      v139 = (__m128)*(unsigned int *)((char *)&unk_58BDD0 + v138);
      v140 = (__m128)*(unsigned int *)((char *)&unk_58BDD0 + v138 + 4);
      v141 = (__m128)*(unsigned int *)((char *)&unk_58BDD0 + v138 + 8);
      v142 = (__m128)*(unsigned int *)((char *)&unk_58BDD0 + v138 + 12);
      v143 = (__m128)*(unsigned int *)((char *)&unk_58BDD0 + v138 + 16);
      v144 = (__m128)*(unsigned int *)((char *)&unk_58BDD0 + v138 + 20);
      v145 = (__m128)*(unsigned int *)((char *)&unk_58BDD0 + v138 + 24);
      v146 = (__m128)*(unsigned int *)((char *)&unk_58BDD0 + v138 + 28);
      v147 = 1;
      if ( v48 > 1 )
        v147 = v48;
      v203 = *(unsigned int *)((char *)&unk_58BDD0 + v138 + 8);
      v204 = v142;
      v218 = v144;
      v217 = v143;
      v212 = v145;
      v216 = v146;
      if ( v147 > 4 )
      {
        v151 = 4;
        if ( (v147 & 3) != 0 )
          v151 = v147 & 3;
        v150 = v147 - v151;
        v152 = v124 + 24 * v150;
        v153 = &v72[8 * v150];
        v225 = _mm_shuffle_ps(v127, v127, 0);
        v208 = v130;
        v224 = _mm_shuffle_ps(v130, v130, 0);
        v207 = v131;
        v226 = _mm_shuffle_ps(v136, v136, 0);
        v206 = v137;
        v223 = _mm_shuffle_ps(v137, v137, 0);
        v215 = v139;
        v222 = _mm_shuffle_ps(v139, v139, 0);
        v214 = v140;
        v221 = _mm_shuffle_ps(v140, v140, 0);
        v220 = _mm_shuffle_ps(v141, v141, 0);
        v219 = _mm_shuffle_ps(v142, v142, 0);
        v154 = v143;
        v155 = _mm_shuffle_ps(v128, v128, 0);
        v156 = _mm_shuffle_ps(v131, v131, 0);
        v157 = _mm_shuffle_ps(v154, v154, 0);
        v158 = _mm_shuffle_ps(v144, v144, 0);
        v159 = _mm_shuffle_ps(v145, v145, 0);
        v160 = _mm_shuffle_ps(v146, v146, 0);
        v161 = (unsigned __int32 *)(v124 + 92);
        v162 = (unsigned __int32 *)(v72 + 29);
        v163 = v150;
        do
        {
          v164 = *(__m128 *)(v162 - 29);
          v165 = *(__m128 *)(v162 - 21);
          v166 = *(__m128 *)(v162 - 13);
          v167 = *(__m128 *)(v162 - 5);
          v168 = _mm_div_ps(
                   _mm_sub_ps(_mm_shuffle_ps(_mm_unpacklo_ps(v164, v165), _mm_shuffle_ps(v167, v166, 0), 36), v225),
                   v224);
          v169 = _mm_div_ps(
                   _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v165, v164, 17), _mm_unpacklo_ps(v166, v167), 226), v155),
                   v156);
          v170 = _mm_div_ps(
                   _mm_sub_ps(_mm_shuffle_ps(_mm_unpackhi_ps(v164, v165), _mm_shuffle_ps(v167, v166, 34), 36), v226),
                   v223);
          v171 = _mm_add_ps(
                   _mm_add_ps(_mm_mul_ps(v170, v220), _mm_add_ps(_mm_mul_ps(v169, v221), _mm_mul_ps(v168, v222))),
                   v219);
          *(v162 - 25) = v171.m128_i32[0];
          v172 = _mm_shuffle_ps(v171, v171, 229).m128_u32[0];
          *(v162 - 17) = v172;
          v165.m128_i32[0] = _mm_movehl_ps(v171, v171).m128_u32[0];
          *(v162 - 9) = v165.m128_i32[0];
          v166.m128_i32[0] = _mm_shuffle_ps(v171, v171, 231).m128_u32[0];
          *(v162 - 1) = v166.m128_i32[0];
          v173 = _mm_add_ps(
                   _mm_add_ps(_mm_mul_ps(v170, v159), _mm_add_ps(_mm_mul_ps(v169, v158), _mm_mul_ps(v168, v157))),
                   v160);
          *(v162 - 24) = v173.m128_i32[0];
          v174 = _mm_shuffle_ps(v173, v173, 229).m128_u32[0];
          *(v162 - 16) = v174;
          v167.m128_i32[0] = _mm_movehl_ps(v173, v173).m128_u32[0];
          *(v162 - 8) = v167.m128_i32[0];
          v175 = _mm_shuffle_ps(v173, v173, 231).m128_u32[0];
          *v162 = v175;
          *(v161 - 19) = v171.m128_i32[0];
          *(v161 - 13) = v172;
          *(v161 - 7) = v165.m128_i32[0];
          *(v161 - 1) = v166.m128_i32[0];
          *(v161 - 18) = v173.m128_i32[0];
          *(v161 - 12) = v174;
          *(v161 - 6) = v167.m128_i32[0];
          *v161 = v175;
          v161 += 24;
          v162 += 32;
          v163 -= 4LL;
        }
        while ( v163 );
        v124 = v152;
        v72 = v153;
        v127.m128_i32[0] = v211.m128_i32[0];
        v128.m128_i32[0] = v210.m128_i32[0];
        v149 = v209.m128_f32[0];
        v130.m128_i32[0] = v208.m128_i32[0];
        v131.m128_i32[0] = v207.m128_i32[0];
        v148 = v206.m128_f32[0];
        v139.m128_i32[0] = v215.m128_i32[0];
        v140.m128_i32[0] = v214.m128_i32[0];
      }
      else
      {
        v148 = v137.m128_f32[0];
        v149 = v136.m128_f32[0];
        v150 = 0;
      }
      v176 = (float *)(v124 + 20);
      v177 = v218.m128_f32[0];
      v178 = v217.m128_f32[0];
      v179 = v216.m128_f32[0];
      v180 = v130.m128_f32[0];
      v181 = v140.m128_f32[0];
      v182 = v139.m128_f32[0];
      do
      {
        v183 = (float)(*v72 - v127.m128_f32[0]) / v180;
        v184 = (float)(v72[1] - v128.m128_f32[0]) / v131.m128_f32[0];
        v185 = (float)(v72[2] - v149) / v148;
        v186 = (float)(v185 * *(float *)&v203) + (float)((float)(v184 * v181) + (float)(v183 * v182));
        v187 = (float)(v185 * v212.m128_f32[0]) + (float)((float)(v184 * v177) + (float)(v183 * v178));
        v188 = v186 + v204.m128_f32[0];
        v72[4] = v188;
        v189 = v187 + v179;
        v72[5] = v189;
        *(v176 - 1) = v188;
        *v176 = v189;
        ++v150;
        v176 += 6;
        v72 += 8;
      }
      while ( v150 < v48 );
    }
    if ( stru_2AB7F38.value && RBX::hasLODs(v135) )
    {
      v190 = (_DWORD *)*((_QWORD *)v135 + v213 + 51);
      v191 = *((_QWORD *)v135 + v213 + 52);
LABEL_170:
      v199 = (v191 - (__int64)v190) >> 2;
      v87 = 5;
      if ( v199 < 5 )
        v87 = v199;
      if ( v87 )
      {
        LODWORD(v200.px) = 3 * *v190;
        if ( v87 > 1 )
        {
          HIDWORD(v200.px) = 3 * v190[1];
          if ( v87 != 2 )
          {
            LODWORD(v200.pn.pi_) = 3 * v190[2];
            if ( v87 >= 4 )
            {
              HIDWORD(v200.pn.pi_) = 3 * v190[3];
              if ( v87 != 4 )
                v201 = 3 * v190[4];
            }
          }
        }
      }
      v104 = v3;
LABEL_179:
      RBX::Graphics::MeshManager::createLODbatches(v104, (const uint32_t *)&v200, v87);
      return;
    }
    return;
  }
  v41 = v2;
  v42 = *(_QWORD *)v2;
  LOD = 0xCCCCCCCCCCCCCCCDLL * ((*((_QWORD *)v41 + 1) - v42) >> 3);
  if ( !stru_2AB7F38.value && RBX::hasLODs(v41) )
    LOD = RBX::nVertsInFirstLOD(mesh);
  v44 = *px;
  v45 = px[1] - *px;
  if ( 32 * LOD > v45 )
  {
    std::vector<char>::__append((std::vector<char> *)px, 32 * LOD - v45);
    v44 = *px;
    if ( !(_DWORD)LOD )
      goto LABEL_39;
    goto LABEL_37;
  }
  if ( 32 * LOD < v45 )
    px[1] = v44 + 32 * LOD;
  if ( (_DWORD)LOD )
  {
LABEL_37:
    v57 = LOD;
    v58 = v42;
    do
    {
      *(_DWORD *)(v44 + 8) = *(_DWORD *)(v58 + 8);
      *(_QWORD *)v44 = *(_QWORD *)v58;
      *(_BYTE *)(v44 + 12) = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(*(float *)(v58 + 12) * 0.5) + 0.5))
                                                * 254.0)
                                        + 0.5);
      *(_BYTE *)(v44 + 13) = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(*(float *)(v58 + 16) * 0.5) + 0.5))
                                                * 254.0)
                                        + 0.5);
      *(_BYTE *)(v44 + 14) = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(*(float *)(v58 + 20) * 0.5) + 0.5))
                                                * 254.0)
                                        + 0.5);
      *(_BYTE *)(v44 + 15) = 2;
      *(_QWORD *)(v44 + 16) = *(_QWORD *)(v58 + 24);
      *(_DWORD *)(v44 + 28) = *(_DWORD *)(v58 + 36);
      *(_DWORD *)(v44 + 24) = *(_DWORD *)(v58 + 32);
      v44 += 32;
      v58 += 40;
      --v57;
    }
    while ( v57 );
  }
LABEL_39:
  v59 = px[3];
  v60 = px[4] - v59;
  if ( 24 * LOD > v60 )
  {
    std::vector<char>::__append((std::vector<char> *)(px + 3), 24 * LOD - v60);
    v59 = px[3];
    if ( !(_DWORD)LOD )
      goto LABEL_58;
    goto LABEL_53;
  }
  if ( 24 * LOD < v60 )
    px[4] = v59 + 24 * LOD;
  if ( (_DWORD)LOD )
  {
LABEL_53:
    if ( (_DWORD)LOD != 1 )
    {
      v69 = (LOD & 1) - LOD;
      do
      {
        *(_DWORD *)(v59 + 8) = *(_DWORD *)(v42 + 8);
        *(_QWORD *)v59 = *(_QWORD *)v42;
        *(_WORD *)(v59 + 12) = 2;
        *(_BYTE *)(v59 + 14) = 0;
        *(_BYTE *)(v59 + 15) = *(_BYTE *)(v42 + 39);
        *(_QWORD *)(v59 + 16) = *(_QWORD *)(v42 + 24);
        *(_DWORD *)(v59 + 32) = *(_DWORD *)(v42 + 48);
        *(_QWORD *)(v59 + 24) = *(_QWORD *)(v42 + 40);
        *(_WORD *)(v59 + 36) = 2;
        *(_BYTE *)(v59 + 38) = 0;
        *(_BYTE *)(v59 + 39) = *(_BYTE *)(v42 + 79);
        *(_QWORD *)(v59 + 40) = *(_QWORD *)(v42 + 64);
        v59 += 48;
        v42 += 80;
        v69 += 2;
      }
      while ( v69 );
    }
    if ( (LOD & 1) != 0 )
    {
      *(_DWORD *)(v59 + 8) = *(_DWORD *)(v42 + 8);
      *(_QWORD *)v59 = *(_QWORD *)v42;
      *(_WORD *)(v59 + 12) = 2;
      *(_BYTE *)(v59 + 14) = 0;
      *(_BYTE *)(v59 + 15) = *(_BYTE *)(v42 + 39);
      *(_QWORD *)(v59 + 16) = *(_QWORD *)(v42 + 24);
    }
  }
LABEL_58:
  v70 = *((_QWORD *)mesh + 3);
  if ( stru_2AB7F38.value )
  {
    v71 = *((_QWORD *)mesh + 4) - v70;
  }
  else
  {
    if ( RBX::hasLODs(mesh) )
    {
      v121 = (unsigned int)(3 * *(_DWORD *)(*((_QWORD *)mesh + 9) + 4LL));
      goto LABEL_155;
    }
    v71 = *((_QWORD *)mesh + 4) - *((_QWORD *)mesh + 3);
  }
  v121 = v71 >> 2;
LABEL_155:
  v192 = px[6];
  v193 = (px[7] - v192) >> 1;
  if ( v121 <= v193 )
  {
    if ( v121 < v193 )
      px[7] = v192 + 2 * v121;
    if ( !(_DWORD)v121 )
      goto LABEL_167;
  }
  else
  {
    v194 = (std::vector<unsigned short> *)(px + 6);
    std::vector<unsigned short>::__append(v194, v121 - v193);
    v192 = *(_QWORD *)v194;
    if ( !(_DWORD)v121 )
      goto LABEL_167;
  }
  v195 = (unsigned int)v121;
  if ( (unsigned int)v121 < 8uLL )
  {
    for ( m = 0; m != v195; ++m )
LABEL_166:
      *(_WORD *)(v192 + 2 * m) = *(_WORD *)(v70 + 4 * m);
    goto LABEL_167;
  }
  v197 = v121 & 7;
  m = v195 - v197;
  v198 = 0;
  do
  {
    *(__m128i *)(v192 + 2 * v198) = _mm_unpacklo_epi64(
                                      _mm_shuffle_epi32(
                                        _mm_shufflehi_epi16(
                                          _mm_shufflelo_epi16(_mm_loadu_si128((const __m128i *)(v70 + 4 * v198)), 232),
                                          232),
                                        232),
                                      _mm_shuffle_epi32(
                                        _mm_shufflehi_epi16(
                                          _mm_shufflelo_epi16(
                                            _mm_loadu_si128((const __m128i *)(v70 + 4 * v198 + 16)),
                                            232),
                                          232),
                                        232));
    v198 += 8;
  }
  while ( m != v198 );
  if ( v197 )
    goto LABEL_166;
LABEL_167:
  if ( stru_2AB7F38.value && RBX::hasLODs(mesh) )
  {
    v190 = (_DWORD *)*((_QWORD *)mesh + 9);
    v191 = *((_QWORD *)mesh + 10);
    goto LABEL_170;
  }
}


// Address: 0x2063340 | Name: _ZN3RBX8Graphics11MeshManager16createLODbatchesEPNS1_7MeshJobEPKjm
void __fastcall RBX::Graphics::MeshManager::createLODbatches(
        RBX::Graphics::MeshManager::MeshJob *job,
        const uint32_t *LODoffsets,
        size_t lodcnt)
{
  size_t v3; // rdx
  int v4; // ecx
  char *px; // rax
  uint32_t v6; // ebp
  unsigned int v7; // r13d
  _DWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r15
  boost::shared_ptr<RBX::Graphics::Geometry> v11; // xmm0
  __int64 v12; // r12
  _DWORD *v13; // rbx
  boost::shared_ptr<RBX::Graphics::Geometry> v14; // xmm0
  volatile signed __int32 *v15; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v17; // rbp
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+10h] [rbp-68h] BYREF
  RBX::Graphics::GeometryBatch v19; // [rsp+20h] [rbp-58h] BYREF

  v3 = lodcnt - 1;
  v4 = 4;
  if ( v3 < 4 )
    v4 = v3;
  px = (char *)job->mesh.px;
  *((_DWORD *)job->mesh.px + 88) = v4;
  if ( v4 )
  {
    v6 = *LODoffsets;
    v7 = LODoffsets[1] - *LODoffsets;
    if ( !stru_2AB7F68.value || v7 )
    {
      v10 = 28;
      v11 = 0;
      v12 = 0;
      while ( 1 )
      {
        if ( byte_2AD47F4 )
        {
          FLog::FastLogFormatted(byte_2AD47F4, "Mesh manager: creating batch '%d' '%d'", v6, v7);
          v11 = 0;
        }
        geometry = v11;
        RBX::Graphics::GeometryBatch::GeometryBatch(
          &v19,
          &geometry,
          RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
          v6,
          v7);
        v13 = job->mesh.px;
        v14 = v19.geometry;
        v19.geometry = 0;
        v15 = *(volatile signed __int32 **)&v13[v10 - 2];
        *(boost::shared_ptr<RBX::Graphics::Geometry> *)&v13[v10 - 4] = v14;
        v11 = 0;
        if ( v15 )
        {
          if ( !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 16LL))(v15, 0.0);
            v11 = 0;
            if ( !_InterlockedSub(v15 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v15 + 24LL))(v15, 0.0);
              v11 = 0;
            }
          }
        }
        v13[v10 + 2] = v19.count;
        *(_QWORD *)&v13[v10] = *(_QWORD *)&v19.primitive;
        pi = v19.geometry.pn.pi_;
        if ( v19.geometry.pn.pi_ )
        {
          if ( !_InterlockedSub(&v19.geometry.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(
              pi,
              *(double *)&v11.px);
            v11 = 0;
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(
                pi,
                0.0);
              v11 = 0;
            }
          }
        }
        v17 = geometry.pn.pi_;
        if ( geometry.pn.pi_ )
        {
          if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v17->_vptr$sp_counted_base + 2))(
              v17,
              *(double *)&v11.px);
            v11 = 0;
            if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v17->_vptr$sp_counted_base + 3))(
                v17,
                0.0);
              v11 = 0;
            }
          }
        }
        v9 = v12 + 1;
        if ( v12 + 1 >= (unsigned __int64)*((unsigned int *)job->mesh.px + 88) )
          break;
        v6 = LODoffsets[v12 + 1];
        v7 = LODoffsets[v12 + 2] - v6;
        v10 += 8;
        ++v12;
        if ( stru_2AB7F68.value )
        {
          v12 = v9;
          if ( !v7 )
          {
            v8 = (char *)job->mesh.px + 352;
            goto LABEL_26;
          }
        }
      }
    }
    else
    {
      v8 = px + 352;
      LODWORD(v9) = 0;
LABEL_26:
      *v8 = v9;
    }
  }
}


// Address: 0x2063590 | Name: _ZN3RBX8GraphicsL7convertEPNS0_7MVertexEPKNS_14FileMeshVertexEjjPKf
void __fastcall RBX::Graphics::convert(
        RBX::Graphics::MVertex *dest,
        const RBX::FileMeshVertex *src,
        unsigned int cnt,
        unsigned int nid,
        const float *tangent)
{
  int v5; // r9d
  int v6; // r10d
  int v7; // r8d

  if ( cnt )
  {
    v5 = (int)(float)((float)(*tangent * 127.0) + 127.0);
    v6 = (int)(float)((float)(tangent[1] * 127.0) + 127.0);
    v7 = (int)(float)((float)(tangent[2] * 127.0) + 127.0);
    do
    {
      dest->vz = src->vz;
      *(_QWORD *)&dest->vx = *(_QWORD *)&src->vx;
      dest->nx = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->nx * 0.5) + 0.5)) * 254.0) + 0.5);
      dest->ny = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->ny * 0.5) + 0.5)) * 254.0) + 0.5);
      dest->nz = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->nz * 0.5) + 0.5)) * 254.0) + 0.5);
      dest->nid = nid;
      dest->tx = v5;
      dest->ty = v6;
      dest->tz = v7;
      dest->tw = 127;
      *(_QWORD *)&dest->tu = *(_QWORD *)&src->tu;
      *(_DWORD *)&dest->r = *(_DWORD *)&src->r;
      ++dest;
      ++src;
      --cnt;
    }
    while ( cnt );
  }
}


// Address: 0x20636b0 | Name: _ZN3RBX8Graphics11MeshManager10processCSGEPNS1_7MeshJobEPKNS_7CSGMeshE
void __fastcall RBX::Graphics::MeshManager::processCSG(
        RBX::Graphics::MeshManager::MeshJob *job,
        const RBX::CSGMesh *csgmesh)
{
  int v4; // r12d
  boost::detail::sp_if_not_array<RBX::Graphics::MeshManager::GeomData>::type v5; // rax
  boost::shared_ptr<RBX::Graphics::MeshManager::GeomData> v6; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *px; // rdi
  unsigned int *v9; // rcx
  __int64 v10; // r10
  unsigned __int64 v11; // rbx
  float v12; // xmm8_4
  float v13; // xmm4_4
  unsigned __int64 v14; // rdx
  float v15; // xmm6_4
  float v16; // xmm5_4
  float v17; // xmm7_4
  float v18; // xmm3_4
  __m128 v19; // xmm10
  __m128 v20; // xmm11
  __m128 v21; // xmm9
  __m128 v22; // xmm2
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  __m128 v25; // xmm5
  __m128 v26; // xmm4
  __m128 v27; // xmm5
  __m128 v28; // xmm5
  __m128 v29; // xmm4
  __m128 v30; // xmm2
  __m128 v31; // xmm4
  __m128 v32; // xmm4
  __m128 v33; // xmm2
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  __m128 v36; // xmm2
  _DWORD *v37; // rcx
  const RBX::CSGVertex *v38; // rbp
  unsigned __int64 v39; // r13
  __int64 v40; // rbx
  unsigned __int64 v41; // r15
  unsigned __int64 v42; // rdx
  std::vector<char>::size_type v43; // rsi
  RBX::CSGVertex *v44; // r8
  unsigned __int64 v45; // r11
  __int64 v46; // rbp
  unsigned __int64 v47; // rcx
  __int64 v48; // r9
  unsigned __int64 v49; // rdx
  __int64 v50; // r12
  unsigned __int64 v51; // rax
  std::vector<unsigned short> *v52; // rdx
  _WORD *v53; // r14
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // r9
  RBX::Graphics::MVertex *v56; // r9
  __int64 v57; // rax
  unsigned __int64 v58; // rdx
  std::vector<char> *v59; // rdi
  int v60; // r14d
  const RBX::CSGVertex *v61; // rsi
  RBX::Graphics::MVertex *v62; // r13
  __int64 v63; // r12
  unsigned __int64 v64; // rcx
  bool v65; // cf
  unsigned int v66; // ecx
  const RBX::CSGVertex *v67; // rsi
  const RBX::CSGVertex *v68; // rdx
  __int64 v69; // rax
  const RBX::CSGVertex *v70; // rbp
  int v71; // ebx
  const RBX::CSGVertex *v72; // rbx
  unsigned int v73; // ebp
  __int64 v74; // r9
  unsigned __int64 v75; // rcx
  size_t v76; // r15
  unsigned __int64 v77; // rdx
  size_t v78; // rsi
  _QWORD *v79; // r8
  unsigned __int64 v80; // r11
  std::vector<unsigned short> *v81; // rdi
  __int64 v82; // rcx
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  unsigned __int64 v85; // rbp
  float v86; // xmm6_4
  float v87; // xmm5_4
  __m128 v88; // xmm1
  __m128 v89; // xmm7
  __m128 v90; // xmm4
  __m128 v91; // xmm12
  __m128 v92; // xmm10
  __m128 v93; // xmm8
  __m128 v94; // xmm13
  __m128 v95; // xmm15
  __m128 v96; // xmm14
  __m128 v97; // xmm9
  unsigned __int64 v98; // rax
  float v99; // xmm11_4
  float v100; // xmm10_4
  unsigned __int64 v101; // rax
  int v102; // ebp
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rdx
  __int64 v106; // rcx
  RBX::Graphics::MVertex *v107; // rdx
  __m128 v108; // xmm12
  __m128 v109; // xmm13
  __m128 v110; // xmm11
  __m128 v111; // xmm5
  __m128 v112; // xmm6
  __m128 v113; // xmm7
  unsigned __int32 *v114; // r12
  unsigned __int32 *p_tv; // r13
  unsigned __int64 v116; // rsi
  __m128 v117; // xmm14
  __m128 v118; // xmm0
  __m128 v119; // xmm1
  __m128 v120; // xmm3
  __m128 v121; // xmm15
  __m128 v122; // xmm8
  __m128 v123; // xmm14
  __m128 v124; // xmm9
  unsigned __int32 v125; // xmm10_4
  __m128 v126; // xmm14
  unsigned __int32 v127; // xmm2_4
  unsigned __int32 v128; // xmm4_4
  float *v129; // r12
  float v130; // xmm13_4
  float v131; // xmm8_4
  float v132; // xmm15_4
  float v133; // xmm14_4
  float v134; // xmm1_4
  float v135; // xmm0_4
  float v136; // xmm2_4
  float v137; // xmm3_4
  float v138; // xmm2_4
  unsigned __int64 v139; // r15
  __int64 v140; // rdx
  unsigned __int64 cnt; // [rsp+8h] [rbp-1C0h]
  float v142; // [rsp+10h] [rbp-1B8h]
  unsigned __int64 v143; // [rsp+20h] [rbp-1A8h]
  __m128 v144; // [rsp+20h] [rbp-1A8h]
  __int64 nida; // [rsp+30h] [rbp-198h]
  float nidb; // [rsp+30h] [rbp-198h]
  RBX::Graphics::MeshManager::MeshJob *v148[2]; // [rsp+40h] [rbp-188h]
  uint32_t LODoffsets[4]; // [rsp+50h] [rbp-178h] BYREF
  std::vector<unsigned short> *v150[2]; // [rsp+70h] [rbp-158h]
  RBX::CSGVertex *src[2]; // [rsp+80h] [rbp-148h]
  __m128 v152; // [rsp+90h] [rbp-138h]
  __m128 v153; // [rsp+A0h] [rbp-128h]
  __m128 v154; // [rsp+B0h] [rbp-118h]
  __m128 v155; // [rsp+C0h] [rbp-108h]
  __m128 v156; // [rsp+D0h] [rbp-F8h]
  __m128 v157; // [rsp+E0h] [rbp-E8h]
  __m128 v158; // [rsp+F0h] [rbp-D8h]
  __m128 v159; // [rsp+100h] [rbp-C8h]
  __m128 v160; // [rsp+110h] [rbp-B8h]
  __m128 v161; // [rsp+120h] [rbp-A8h]
  __m128 v162; // [rsp+130h] [rbp-98h]
  __m128 v163; // [rsp+140h] [rbp-88h]
  __m128 v164; // [rsp+150h] [rbp-78h]
  __m128 v165; // [rsp+160h] [rbp-68h]
  __m128 v166; // [rsp+170h] [rbp-58h]
  __m128 v167; // [rsp+180h] [rbp-48h]

  v4 = *((_DWORD *)job->mesh.px + 4);
  v5 = boost::make_shared<RBX::Graphics::MeshManager::GeomData>();
  v6 = *(boost::shared_ptr<RBX::Graphics::MeshManager::GeomData> *)LODoffsets;
  *(_OWORD *)LODoffsets = 0;
  pi = job->geom.pn.pi_;
  job->geom = v6;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::CSGMesh *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        csgmesh,
        v5.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( *(_QWORD *)&LODoffsets[2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&LODoffsets[2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, const RBX::CSGMesh *, boost::detail::sp_counted_base *))(**(_QWORD **)&LODoffsets[2]
                                                                                             + 16LL))(
        *(_QWORD *)&LODoffsets[2],
        csgmesh,
        v5.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&LODoffsets[2] + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&LODoffsets[2] + 24LL))(*(_QWORD *)&LODoffsets[2]);
    }
  }
  px = job->geom.px;
  px[9] = 0x2000000000LL;
  v9 = (unsigned int *)*((_QWORD *)csgmesh + 3);
  v10 = *((_QWORD *)csgmesh + 4) - (_QWORD)v9;
  v11 = 0xCF3CF3CF3CF3CF3DLL * (v10 >> 2);
  if ( *((unsigned int **)csgmesh + 4) == v9 )
  {
    v21 = (__m128)0x64078678u;
    v22 = (__m128)0xE4078678;
    v23 = (__m128)0xE4078678;
    v24 = (__m128)0xE4078678;
    v20 = (__m128)0x64078678u;
    v19 = (__m128)0x64078678u;
  }
  else
  {
    v12 = -9.9999998e21;
    v13 = 9.9999998e21;
    v14 = 0;
    v15 = 9.9999998e21;
    v16 = 9.9999998e21;
    v17 = -9.9999998e21;
    v18 = -9.9999998e21;
    do
    {
      v22 = (__m128)*v9;
      v23 = (__m128)v9[1];
      v19 = v22;
      v19.m128_f32[0] = fminf(v22.m128_f32[0], v13);
      v20 = v23;
      v20.m128_f32[0] = fminf(v23.m128_f32[0], v15);
      v24 = (__m128)v9[2];
      v21 = v24;
      v21.m128_f32[0] = fminf(v24.m128_f32[0], v16);
      v22.m128_f32[0] = fmaxf(v22.m128_f32[0], v18);
      v23.m128_f32[0] = fmaxf(v23.m128_f32[0], v17);
      v24.m128_f32[0] = fmaxf(v24.m128_f32[0], v12);
      ++v14;
      v9 += 21;
      v13 = v19.m128_f32[0];
      v15 = v20.m128_f32[0];
      v16 = v21.m128_f32[0];
      v12 = v24.m128_f32[0];
      v17 = v23.m128_f32[0];
      v18 = v22.m128_f32[0];
    }
    while ( v14 < v11 );
  }
  v25 = v22;
  v25.m128_f32[0] = v22.m128_f32[0] - v19.m128_f32[0];
  v26 = v22;
  v26.m128_f32[0] = v22.m128_f32[0] + 0.001;
  v27 = _mm_cmplt_ss(v25, (__m128)0x3A83126Fu);
  v28 = _mm_or_ps(_mm_andnot_ps(v27, v22), _mm_and_ps(v26, v27));
  v29 = v23;
  v29.m128_f32[0] = v23.m128_f32[0] - v20.m128_f32[0];
  v30 = v23;
  v30.m128_f32[0] = v23.m128_f32[0] + 0.001;
  v31 = _mm_cmplt_ss(v29, (__m128)0x3A83126Fu);
  v32 = _mm_or_ps(_mm_andnot_ps(v31, v23), _mm_and_ps(v30, v31));
  v33 = v24;
  v33.m128_f32[0] = v24.m128_f32[0] - v21.m128_f32[0];
  v34 = v24;
  v34.m128_f32[0] = v24.m128_f32[0] + 0.001;
  v35 = _mm_cmplt_ss(v33, (__m128)0x3A83126Fu);
  v36 = _mm_or_ps(_mm_andnot_ps(v35, v24), _mm_and_ps(v34, v35));
  v37 = job->mesh.px;
  v37[90] = v19.m128_i32[0];
  v37[91] = v20.m128_i32[0];
  v37[92] = v21.m128_i32[0];
  v37[93] = v28.m128_i32[0];
  v37[94] = v32.m128_i32[0];
  v37[95] = v36.m128_i32[0];
  switch ( v4 )
  {
    case 10:
    case 13:
      v38 = (const RBX::CSGVertex *)*((_QWORD *)csgmesh + 3);
      v39 = 0xCF3CF3CF3CF3CF3DLL * ((__int64)(*((_QWORD *)csgmesh + 4) - (_QWORD)v38) >> 2);
      v40 = *((_QWORD *)csgmesh + 9);
      v41 = (*((_QWORD *)csgmesh + 10) - v40) >> 2;
      v42 = px[1] - *px;
      v43 = 0xE79E79E79E79E7A0LL * ((__int64)(*((_QWORD *)csgmesh + 4) - (_QWORD)v38) >> 2) - v42;
      if ( 32 * v39 <= v42 )
      {
        if ( 32 * v39 < v42 )
          px[1] = 32 * v39 + *px;
      }
      else
      {
        std::vector<char>::__append((std::vector<char> *)px, v43);
      }
      v50 = px[6];
      v51 = (px[7] - v50) >> 1;
      v148[0] = job;
      if ( v41 <= v51 )
      {
        if ( v41 < v51 )
          px[7] = v50 + 2 * v41;
      }
      else
      {
        std::vector<unsigned short>::__append((std::vector<unsigned short> *)(px + 6), v41 - v51);
        v50 = px[6];
      }
      v56 = (RBX::Graphics::MVertex *)*px;
      v57 = px[3];
      v58 = px[4] - v57;
      if ( 24 * v39 <= v58 )
      {
        v61 = v38;
        if ( 24 * v39 < v58 )
          px[4] = v57 + 24 * v39;
        if ( !(_DWORD)v39 )
          goto LABEL_75;
      }
      else
      {
        v59 = (std::vector<char> *)(px + 3);
        v60 = v41;
        v41 = (unsigned __int64)v56;
        std::vector<char>::__append(v59, 24 * v39 - v58);
        v56 = (RBX::Graphics::MVertex *)v41;
        LODWORD(v41) = v60;
        v57 = *(_QWORD *)v59;
        v61 = v38;
        if ( !(_DWORD)v39 )
          goto LABEL_75;
      }
      if ( (_DWORD)v39 == 1 )
      {
        v68 = v61;
LABEL_74:
        *(float *)(v57 + 8) = v68->pos.z;
        *(_QWORD *)v57 = *(_QWORD *)&v68->pos.x;
        *(_WORD *)(v57 + 12) = 2;
        *(_BYTE *)(v57 + 14) = 0;
        *(_BYTE *)(v57 + 15) = v68->color.a;
        *(G3D::Vector2 *)(v57 + 16) = v68->uv;
        goto LABEL_75;
      }
      v102 = (v39 & 1) - v39;
      v68 = v61;
      do
      {
        *(float *)(v57 + 8) = v68->pos.z;
        *(_QWORD *)v57 = *(_QWORD *)&v68->pos.x;
        *(_WORD *)(v57 + 12) = 2;
        *(_BYTE *)(v57 + 14) = 0;
        *(_BYTE *)(v57 + 15) = v68->color.a;
        *(G3D::Vector2 *)(v57 + 16) = v68->uv;
        *(float *)(v57 + 32) = v68[1].pos.z;
        *(_QWORD *)(v57 + 24) = *(_QWORD *)&v68[1].pos.x;
        *(_WORD *)(v57 + 36) = 2;
        *(_BYTE *)(v57 + 38) = 0;
        *(_BYTE *)(v57 + 39) = v68[1].color.a;
        *(G3D::Vector2 *)(v57 + 40) = v68[1].uv;
        v57 += 48;
        v68 += 2;
        v102 += 2;
      }
      while ( v102 );
      if ( (v39 & 1) != 0 )
        goto LABEL_74;
LABEL_75:
      RBX::Graphics::convert(v56, v61, v39, 2u);
      if ( (_DWORD)v41 )
      {
        v103 = (unsigned int)v41;
        if ( (unsigned int)v41 >= 8uLL )
        {
          v139 = v41 & 7;
          v104 = v103 - v139;
          v140 = 0;
          do
          {
            *(__m128i *)(v50 + 2 * v140) = _mm_unpacklo_epi64(
                                             _mm_shuffle_epi32(
                                               _mm_shufflehi_epi16(
                                                 _mm_shufflelo_epi16(
                                                   _mm_loadu_si128((const __m128i *)(v40 + 4 * v140)),
                                                   232),
                                                 232),
                                               232),
                                             _mm_shuffle_epi32(
                                               _mm_shufflehi_epi16(
                                                 _mm_shufflelo_epi16(
                                                   _mm_loadu_si128((const __m128i *)(v40 + 4 * v140 + 16)),
                                                   232),
                                                 232),
                                               232));
            v140 += 8;
          }
          while ( v104 != v140 );
          if ( !v139 )
            goto LABEL_90;
        }
        else
        {
          v104 = 0;
        }
        do
        {
          *(_WORD *)(v50 + 2 * v104) = *(_WORD *)(v40 + 4 * v104);
          ++v104;
        }
        while ( v103 != v104 );
      }
LABEL_90:
      RBX::Graphics::MeshManager::createLODbatches(
        v148[0],
        *((const uint32_t **)csgmesh + 12),
        (__int64)(*((_QWORD *)csgmesh + 13) - *((_QWORD *)csgmesh + 12)) >> 2);
      return;
    case 12:
    case 18:
      nida = *((unsigned int *)job->mesh.px + 12);
      v44 = (RBX::CSGVertex *)*((_QWORD *)csgmesh + 3);
      v45 = *((_QWORD *)csgmesh + 9);
      v46 = *((_QWORD *)csgmesh + 10) - v45;
      v47 = v46 >> 2;
      v48 = *px;
      v49 = px[1] - *px;
      cnt = 0xCF3CF3CF3CF3CF3DLL * (v10 >> 2);
      v143 = v46 >> 2;
      v148[0] = job;
      v161 = v21;
      v160 = v19;
      v159 = v20;
      v154 = v28;
      v153 = v32;
      v152 = v36;
      v157.m128_u64[0] = v10;
      src[0] = v44;
      v155.m128_u64[0] = v45;
      v156.m128_u64[0] = v46;
      if ( 0xE79E79E79E79E7A0LL * (v10 >> 2) <= v49 )
      {
        if ( 0xE79E79E79E79E7A0LL * (v10 >> 2) < v49 )
          px[1] = 0xE79E79E79E79E7A0LL * (v10 >> 2) + v48;
      }
      else
      {
        std::vector<char>::__append((std::vector<char> *)px, 0xE79E79E79E79E7A0LL * (v10 >> 2) - v49);
        v47 = v46 >> 2;
      }
      v52 = (std::vector<unsigned short> *)(px + 6);
      v53 = (_WORD *)px[6];
      v54 = (__int64)(px[7] - (_QWORD)v53) >> 1;
      if ( v47 <= v54 )
      {
        v55 = v11;
        if ( v47 < v54 )
          px[7] = &v53[v47];
      }
      else
      {
        std::vector<unsigned short>::__append((std::vector<unsigned short> *)(px + 6), v47 - v54);
        v52 = (std::vector<unsigned short> *)(px + 6);
        v53 = (_WORD *)px[6];
        v55 = v11;
      }
      v62 = (RBX::Graphics::MVertex *)*px;
      v63 = px[3];
      v64 = px[4] - v63;
      v65 = 24 * v55 < v64;
      v150[0] = v52;
      if ( 24 * v55 > v64 )
      {
        std::vector<char>::__append((std::vector<char> *)(px + 3), 24 * v55 - v64);
        LODWORD(v55) = v11;
        v63 = px[3];
        v66 = nida;
        v67 = src[0];
        if ( !(_DWORD)v11 )
          goto LABEL_50;
        goto LABEL_45;
      }
      v66 = nida;
      v67 = src[0];
      if ( v65 )
        px[4] = v63 + 24 * v55;
      if ( (_DWORD)v55 )
      {
LABEL_45:
        v69 = v63;
        v70 = v67;
        if ( (_DWORD)v55 != 1 )
        {
          v71 = (v55 & 1) - v55;
          v69 = v63;
          v70 = v67;
          do
          {
            *(float *)(v69 + 8) = v70->pos.z;
            *(_QWORD *)v69 = *(_QWORD *)&v70->pos.x;
            *(_BYTE *)(v69 + 12) = v66;
            *(_WORD *)(v69 + 13) = 0;
            *(_BYTE *)(v69 + 15) = v70->color.a;
            *(G3D::Vector2 *)(v69 + 16) = v70->uv;
            *(float *)(v69 + 32) = v70[1].pos.z;
            *(_QWORD *)(v69 + 24) = *(_QWORD *)&v70[1].pos.x;
            *(_BYTE *)(v69 + 36) = v66;
            *(_WORD *)(v69 + 37) = 0;
            *(_BYTE *)(v69 + 39) = v70[1].color.a;
            *(G3D::Vector2 *)(v69 + 40) = v70[1].uv;
            v69 += 48;
            v70 += 2;
            v71 += 2;
          }
          while ( v71 );
        }
        if ( (v55 & 1) != 0 )
        {
          *(float *)(v69 + 8) = v70->pos.z;
          *(_QWORD *)v69 = *(_QWORD *)&v70->pos.x;
          *(_BYTE *)(v69 + 12) = v66;
          *(_WORD *)(v69 + 13) = 0;
          *(_BYTE *)(v69 + 15) = v70->color.a;
          *(G3D::Vector2 *)(v69 + 16) = v70->uv;
        }
      }
LABEL_50:
      v72 = v67;
      v73 = v66;
      RBX::Graphics::convert(v62, v67, v55, v66);
      v74 = *((_QWORD *)csgmesh + 12);
      v75 = (*((_QWORD *)csgmesh + 13) - v74) >> 2;
      v76 = 5;
      if ( v75 < 5 )
        v76 = v75;
      if ( v156.m128_u64[0] )
      {
        v77 = 0;
        v78 = 0;
        v79 = px;
        v80 = v155.m128_u64[0];
        v81 = v150[0];
        do
        {
          v82 = *(unsigned int *)(v80 + 4 * v77);
          if ( v78 < v76 && (_DWORD)v77 == *(_DWORD *)(v74 + 4 * v78) )
            LODoffsets[v78++] = ((unsigned __int64)v53 - *(_QWORD *)v81) >> 1;
          if ( v73 + 1 == v72[v82].extra.r )
            *v53++ = v82;
          v77 = (unsigned int)(v77 + 1);
        }
        while ( v143 > v77 );
      }
      else
      {
        v79 = px;
        v81 = v150[0];
      }
      v83 = v79[6];
      v84 = ((unsigned __int64)v53 - v83) >> 1;
      v85 = (v79[7] - v83) >> 1;
      if ( (unsigned int)v84 <= v85 )
      {
        if ( (unsigned int)v84 < v85 )
          v79[7] = v83 + 2LL * (unsigned int)(((unsigned __int64)v53 - v83) >> 1);
      }
      else
      {
        std::vector<unsigned short>::__append(v81, (unsigned int)v84 - v85);
        LODWORD(v84) = ((unsigned __int64)v53 - *(_QWORD *)v81) >> 1;
      }
      *((_DWORD *)&v148[1] + v76 + 1) = v84;
      RBX::Graphics::MeshManager::createLODbatches(v148[0], LODoffsets, v76);
      v86 = v160.m128_f32[0];
      v87 = v159.m128_f32[0];
      v88 = v154;
      v89 = v153;
      v90 = v152;
      if ( v157.m128_u64[0] )
      {
        v88.m128_f32[0] = v154.m128_f32[0] - v160.m128_f32[0];
        v89.m128_f32[0] = v153.m128_f32[0] - v159.m128_f32[0];
        v90.m128_f32[0] = v152.m128_f32[0] - v161.m128_f32[0];
        v91 = (__m128)dword_58BDD0[8 * nida];
        v92 = (__m128)dword_58BDD0[8 * nida + 1];
        v93 = (__m128)dword_58BDD0[8 * nida + 2];
        v94 = (__m128)dword_58BDD0[8 * nida + 3];
        v95 = (__m128)dword_58BDD0[8 * nida + 4];
        v96 = (__m128)dword_58BDD0[8 * nida + 5];
        v97 = (__m128)dword_58BDD0[8 * nida + 6];
        v158 = (__m128)dword_58BDD0[8 * nida + 7];
        v98 = 1;
        if ( cnt > 1 )
          v98 = cnt;
        v142 = v92.m128_f32[0];
        *(__m128 *)v148 = v93;
        nidb = v94.m128_f32[0];
        v165 = v96;
        v164 = v95;
        v163 = v97;
        if ( v98 > 4 )
        {
          v105 = 4;
          if ( (v98 & 3) != 0 )
            v105 = v98 & 3;
          v101 = v98 - v105;
          v106 = v63 + 24 * v101;
          v107 = &v62[v101];
          v157 = _mm_shuffle_ps(v160, v160, 0);
          v154 = v88;
          *(__m128 *)src = _mm_shuffle_ps(v88, v88, 0);
          v155 = _mm_shuffle_ps(v159, v159, 0);
          v153 = v89;
          v166 = _mm_shuffle_ps(v89, v89, 0);
          v144 = _mm_shuffle_ps(v161, v161, 0);
          v152 = v90;
          *(__m128 *)v150 = _mm_shuffle_ps(v90, v90, 0);
          v162 = v91;
          v156 = _mm_shuffle_ps(v91, v91, 0);
          v167 = _mm_shuffle_ps(v92, v92, 0);
          v108 = _mm_shuffle_ps(v93, v93, 0);
          v109 = _mm_shuffle_ps(v94, v94, 0);
          v110 = _mm_shuffle_ps(v95, v95, 0);
          v111 = _mm_shuffle_ps(v96, v96, 0);
          v112 = _mm_shuffle_ps(v97, v97, 0);
          v113 = _mm_shuffle_ps(v158, v158, 0);
          v114 = (unsigned __int32 *)(v63 + 92);
          p_tv = (unsigned __int32 *)&v62[3].tv;
          v116 = v101;
          do
          {
            v117 = *(__m128 *)(p_tv - 29);
            v118 = *(__m128 *)(p_tv - 21);
            v119 = *(__m128 *)(p_tv - 13);
            v120 = *(__m128 *)(p_tv - 5);
            v121 = _mm_div_ps(
                     _mm_sub_ps(_mm_shuffle_ps(_mm_unpacklo_ps(v117, v118), _mm_shuffle_ps(v120, v119, 0), 36), v157),
                     *(__m128 *)src);
            v122 = _mm_div_ps(
                     _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v118, v117, 17), _mm_unpacklo_ps(v119, v120), 226), v155),
                     v166);
            v123 = _mm_div_ps(
                     _mm_sub_ps(_mm_shuffle_ps(_mm_unpackhi_ps(v117, v118), _mm_shuffle_ps(v120, v119, 34), 36), v144),
                     *(__m128 *)v150);
            v124 = _mm_add_ps(
                     _mm_add_ps(_mm_mul_ps(v123, v108), _mm_add_ps(_mm_mul_ps(v122, v167), _mm_mul_ps(v121, v156))),
                     v109);
            *(p_tv - 25) = v124.m128_i32[0];
            v125 = _mm_shuffle_ps(v124, v124, 229).m128_u32[0];
            *(p_tv - 17) = v125;
            v118.m128_i32[0] = _mm_movehl_ps(v124, v124).m128_u32[0];
            *(p_tv - 9) = v118.m128_i32[0];
            v119.m128_i32[0] = _mm_shuffle_ps(v124, v124, 231).m128_u32[0];
            *(p_tv - 1) = v119.m128_i32[0];
            v126 = _mm_add_ps(
                     _mm_add_ps(_mm_mul_ps(v123, v112), _mm_add_ps(_mm_mul_ps(v122, v111), _mm_mul_ps(v121, v110))),
                     v113);
            *(p_tv - 24) = v126.m128_i32[0];
            v127 = _mm_shuffle_ps(v126, v126, 229).m128_u32[0];
            *(p_tv - 16) = v127;
            v120.m128_i32[0] = _mm_movehl_ps(v126, v126).m128_u32[0];
            *(p_tv - 8) = v120.m128_i32[0];
            v128 = _mm_shuffle_ps(v126, v126, 231).m128_u32[0];
            *p_tv = v128;
            *(v114 - 19) = v124.m128_i32[0];
            *(v114 - 13) = v125;
            *(v114 - 7) = v118.m128_i32[0];
            *(v114 - 1) = v119.m128_i32[0];
            *(v114 - 18) = v126.m128_i32[0];
            *(v114 - 12) = v127;
            *(v114 - 6) = v120.m128_i32[0];
            *v114 = v128;
            v114 += 24;
            p_tv += 32;
            v116 -= 4LL;
          }
          while ( v116 );
          v63 = v106;
          v62 = v107;
          v100 = v161.m128_f32[0];
          v86 = v160.m128_f32[0];
          v87 = v159.m128_f32[0];
          v99 = v154.m128_f32[0];
          v89.m128_i32[0] = v153.m128_i32[0];
          v90.m128_i32[0] = v152.m128_i32[0];
          v91.m128_i32[0] = v162.m128_i32[0];
        }
        else
        {
          v99 = v154.m128_f32[0] - v160.m128_f32[0];
          v100 = v161.m128_f32[0];
          v101 = 0;
        }
        v129 = (float *)(v63 + 20);
        v130 = v165.m128_f32[0];
        v131 = v164.m128_f32[0];
        v132 = v163.m128_f32[0];
        v133 = v158.m128_f32[0];
        do
        {
          v134 = (float)(v62->vx - v86) / v99;
          v135 = (float)(v62->vy - v87) / v89.m128_f32[0];
          v136 = (float)(v62->vz - v100) / v90.m128_f32[0];
          v137 = (float)((float)(v136 * *(float *)v148) + (float)((float)(v135 * v142) + (float)(v134 * v91.m128_f32[0])))
               + nidb;
          v62->tu = v137;
          v138 = (float)((float)(v136 * v132) + (float)((float)(v135 * v130) + (float)(v134 * v131))) + v133;
          v62->tv = v138;
          *(v129 - 1) = v137;
          *v129 = v138;
          ++v101;
          v129 += 6;
          ++v62;
        }
        while ( v101 < cnt );
      }
      return;
    default:
      return;
  }
}


// Address: 0x2064300 | Name: _ZN3RBX8GraphicsL7convertEPNS0_7MVertexEPKNS_9CSGVertexEjj
void __fastcall RBX::Graphics::convert(
        RBX::Graphics::MVertex *dest,
        const RBX::CSGVertex *src,
        unsigned int cnt,
        unsigned int nid)
{
  for ( ; cnt; --cnt )
  {
    dest->vz = src->pos.z;
    *(_QWORD *)&dest->vx = *(_QWORD *)&src->pos.x;
    dest->nx = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->normal.x * 0.5) + 0.5)) * 254.0) + 0.5);
    dest->ny = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->normal.y * 0.5) + 0.5)) * 254.0) + 0.5);
    dest->nz = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->normal.z * 0.5) + 0.5)) * 254.0) + 0.5);
    dest->nid = nid;
    *(G3D::Vector2 *)&dest->tu = src->uv;
    dest->tx = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->tangent.x * 0.5) + 0.5)) * 254.0) + 0.5);
    dest->ty = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->tangent.y * 0.5) + 0.5)) * 254.0) + 0.5);
    dest->tz = (int)(float)((float)(fminf(1.0, fmaxf(0.0, (float)(src->tangent.z * 0.5) + 0.5)) * 254.0) + 0.5);
    dest->tw = 127;
    *(G3D::Color4uint8 *)&dest->r = src->color;
    ++dest;
    ++src;
  }
}


// Address: 0x2064450 | Name: _ZN3RBX8Graphics11MeshManager13processBulletEPNS1_7MeshJobERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Graphics::MeshManager::processBullet(
        RBX::Graphics::MeshManager::MeshJob *job,
        const std::string *physData)
{
  boost::detail::sp_if_not_array<RBX::Graphics::MeshManager::GeomData>::type v2; // rax
  boost::shared_ptr<RBX::Graphics::MeshManager::GeomData> v3; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v5; // rbx
  unsigned int v6; // ecx
  size_t v7; // rsi
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  std::vector<char> *v11; // rcx
  __int64 v12; // r12
  unsigned __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rax
  std::vector<char> *v16; // r15
  unsigned __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r8
  size_t v20; // rsi
  unsigned int *v21; // r15
  __int64 v22; // r14
  __int64 v23; // r12
  __int64 v24; // rbx
  __int64 v25; // r13
  uint32_t v26; // eax
  unsigned int v27; // r10d
  __int64 v28; // r11
  float v29; // xmm9_4
  float v30; // xmm10_4
  float v31; // xmm12_4
  __m128 v32; // xmm11
  float v33; // xmm13_4
  __m128 v34; // xmm5
  __m128 v35; // xmm6
  __m128 v36; // xmm7
  unsigned int v37; // eax
  int v38; // ecx
  unsigned __int64 v39; // rdx
  __m128 v40; // xmm0
  __m128 v41; // xmm1
  __m128 v42; // xmm3
  __int64 v43; // r8
  int v44; // ebx
  __int64 v45; // r12
  unsigned __int64 v46; // rdx
  __m128i v47; // xmm0
  __int64 v48; // rdi
  int v49; // esi
  __m128 v50; // xmm8
  __m128 v51; // xmm9
  __m128 v52; // xmm10
  float v53; // xmm11_4
  float v54; // xmm12_4
  float v55; // xmm5_4
  __m128 v56; // xmm6
  float v57; // xmm7_4
  int v58; // ecx
  __int64 v59; // rdx
  __m128 v60; // xmm0
  __m128 v61; // xmm1
  __m128 v62; // xmm2
  size_t mSize; // r15
  __int64 v64; // rsi
  float *v65; // rax
  float v66; // xmm10_4
  float v67; // xmm8_4
  float v68; // xmm9_4
  float v69; // xmm11_4
  float v70; // xmm3_4
  float v71; // xmm7_4
  RBX::Graphics::MeshManager::MeshJob *v72; // rcx
  float v73; // xmm1_4
  float v74; // xmm4_4
  float v75; // xmm6_4
  float v76; // xmm0_4
  float v77; // xmm2_4
  float v78; // xmm5_4
  float *v79; // rax
  RBX::CSGConvex *mData; // rbx
  size_t i; // rbp
  void *v82; // rdi
  std::vector<char> *px; // [rsp+10h] [rbp-D8h]
  RBX::ArrayDynamic<RBX::CSGConvex> v84; // [rsp+18h] [rbp-D0h] BYREF
  int currentVersion; // [rsp+3Ch] [rbp-ACh] BYREF
  RBX::Graphics::MeshManager::MeshJob *v86; // [rsp+40h] [rbp-A8h]
  size_t v87; // [rsp+48h] [rbp-A0h]
  __int64 v88; // [rsp+50h] [rbp-98h]
  __int64 v89; // [rsp+58h] [rbp-90h]
  __int64 v90; // [rsp+60h] [rbp-88h]
  __int64 v91; // [rsp+68h] [rbp-80h]
  btVector3 scale; // [rsp+70h] [rbp-78h] BYREF
  RBX::TriangleMesh::InertiaData inertiaOut; // [rsp+80h] [rbp-68h] BYREF

  v2 = boost::make_shared<RBX::Graphics::MeshManager::GeomData>();
  v3 = *(boost::shared_ptr<RBX::Graphics::MeshManager::GeomData> *)&inertiaOut.volume;
  *(_OWORD *)&inertiaOut.volume = 0;
  pi = job->geom.pn.pi_;
  job->geom = v3;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        physData,
        v2.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( *(_QWORD *)&inertiaOut.cofm.y )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&inertiaOut.cofm.y + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, const std::string *, boost::detail::sp_counted_base *))(**(_QWORD **)&inertiaOut.cofm.y
                                                                                            + 16LL))(
        *(_QWORD *)&inertiaOut.cofm.y,
        physData,
        v2.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&inertiaOut.cofm.y + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&inertiaOut.cofm.y + 24LL))(*(_QWORD *)&inertiaOut.cofm.y);
    }
  }
  px = (std::vector<char> *)job->geom.px;
  *((_QWORD *)px + 9) = 0x2000000000LL;
  scale = (btVector3)xmmword_3E58F0;
  currentVersion = 0;
  *(_OWORD *)&inertiaOut.volume = 0;
  v5 = 0;
  RBX::TriangleMesh::getDecompConvexes(&v84, physData, &currentVersion, (__m128i *)&scale, &inertiaOut, 0, 0, 0);
  if ( v84.mSize )
  {
    v6 = 1;
    v7 = 0;
    v8 = 0;
    v5 = 0;
    do
    {
      v9 = 120 * v7;
      v5 += *(_QWORD *)((char *)v84.mData + v9 + 8);
      v8 += (__int64)(*(_QWORD *)((char *)v84.mData + v9 + 40) - *(_QWORD *)((char *)v84.mData + v9 + 32)) >> 2;
      v7 = v6++;
    }
    while ( v84.mSize > v7 );
  }
  else
  {
    v8 = 0;
  }
  v10 = *((_QWORD *)px + 1) - *(_QWORD *)px;
  if ( 32 * v5 <= v10 )
  {
    if ( 32 * v5 < v10 )
      *((_QWORD *)px + 1) = 32 * v5 + *(_QWORD *)px;
  }
  else
  {
    std::vector<char>::__append(px, 32 * v5 - v10);
  }
  v11 = px;
  v12 = *((_QWORD *)px + 6);
  v13 = (*((_QWORD *)px + 7) - v12) >> 1;
  if ( v8 <= v13 )
  {
    if ( v8 < v13 )
      *((_QWORD *)px + 7) = v12 + 2 * v8;
  }
  else
  {
    std::vector<unsigned short>::__append((std::vector<char> *)((char *)px + 48), v8 - v13);
    v12 = *((_QWORD *)px + 6);
    v11 = px;
  }
  v14 = *(_QWORD *)v11;
  v15 = *((_QWORD *)v11 + 3);
  v16 = (std::vector<char> *)((char *)v11 + 24);
  v17 = *((_QWORD *)v11 + 4) - v15;
  if ( 24 * v5 <= v17 )
  {
    if ( 24 * v5 < v17 )
      *((_QWORD *)px + 4) = 24 * v5 + v15;
  }
  else
  {
    std::vector<char>::__append(v16, 24 * v5 - v17);
  }
  v88 = v5;
  v86 = job;
  v18 = 0;
  if ( v84.mSize )
  {
    v19 = *(_QWORD *)v16;
    v20 = 0;
    while ( 1 )
    {
      v89 = v18;
      v90 = v12;
      v91 = v19;
      v87 = v20;
      v21 = (unsigned int *)*((_QWORD *)v84.mData + 15 * v20);
      v22 = *((_QWORD *)v84.mData + 15 * v20 + 1);
      v23 = *((_QWORD *)v84.mData + 15 * v20 + 5);
      v24 = 120 * v20;
      v25 = *((_QWORD *)v84.mData + 15 * v20 + 4);
      v26 = RBX::globalRand();
      v27 = (v23 - v25) >> 2;
      v28 = 120 * v20;
      if ( (_DWORD)v22 )
      {
        v29 = *(float *)((char *)v84.mData + v24 + 88);
        v30 = *(float *)((char *)v84.mData + v24 + 92);
        v31 = *(float *)((char *)v84.mData + v24 + 96);
        v32 = (__m128)*(unsigned __int64 *)((char *)v84.mData + v24 + 104);
        v33 = *(float *)((char *)v84.mData + v24 + 112);
        v34 = _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)v84.mData + v24 + 64),
                (__m128)*(unsigned int *)((char *)v84.mData + v24 + 80));
        v35 = _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)v84.mData + v24 + 56),
                (__m128)*(unsigned int *)((char *)v84.mData + v24 + 72));
        v36 = _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)v84.mData + v24 + 60),
                (__m128)*(unsigned int *)((char *)v84.mData + v24 + 76));
        v37 = BYTE2(v26) | v26 & 0xFF00 | (v26 << 16) | 0xFF000000;
        v38 = v22;
        v39 = 0;
        do
        {
          v40 = (__m128)v21[v39 / 4];
          v41 = (__m128)v21[v39 / 4 + 1];
          v42 = (__m128)v21[v39 / 4 + 2];
          _mm_storel_ps(
            (double *)(v14 + 2 * v39),
            _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), v34),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v36),
                  _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v35))),
              v32));
          *(float *)(v14 + 2 * v39 + 8) = (float)((float)((float)(v30 * v41.m128_f32[0]) + (float)(v29 * v40.m128_f32[0]))
                                                + (float)(v31 * v42.m128_f32[0]))
                                        + v33;
          *(_DWORD *)(v14 + 2 * v39 + 12) = 41910143;
          *(_QWORD *)(v14 + 2 * v39 + 16) = 0;
          *(_DWORD *)(v14 + 2 * v39 + 24) = 2147385215;
          *(_DWORD *)(v14 + 2 * v39 + 28) = v37;
          v39 += 16LL;
          --v38;
        }
        while ( v38 );
      }
      v43 = v91;
      v44 = v89;
      v45 = v90;
      if ( !v27 )
        goto LABEL_38;
      if ( v27 >= 8uLL )
      {
        v46 = v27 - (unsigned __int64)(v27 & 7);
        v47 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v89), 0);
        v48 = 0;
        do
        {
          *(__m128i *)(v45 + 2 * v48) = _mm_unpacklo_epi64(
                                          _mm_shuffle_epi32(
                                            _mm_shufflehi_epi16(
                                              _mm_shufflelo_epi16(
                                                _mm_add_epi16(_mm_loadu_si128((const __m128i *)(v25 + 4 * v48)), v47),
                                                232),
                                              232),
                                            232),
                                          _mm_shuffle_epi32(
                                            _mm_shufflehi_epi16(
                                              _mm_shufflelo_epi16(
                                                _mm_add_epi16(
                                                  _mm_loadu_si128((const __m128i *)(v25 + 4 * v48 + 16)),
                                                  v47),
                                                232),
                                              232),
                                            232));
          v48 += 8;
        }
        while ( v46 != v48 );
        if ( (v27 & 7) == 0 )
          goto LABEL_38;
      }
      else
      {
        v46 = 0;
      }
      do
      {
        *(_WORD *)(v45 + 2 * v46) = v44 + *(_WORD *)(v25 + 4 * v46);
        ++v46;
      }
      while ( v27 != v46 );
LABEL_38:
      if ( v43 )
      {
        v49 = v87;
        if ( (_DWORD)v22 )
        {
          v50 = _mm_unpacklo_ps(
                  (__m128)*(unsigned int *)((char *)v84.mData + v28 + 56),
                  (__m128)*(unsigned int *)((char *)v84.mData + v28 + 72));
          v51 = _mm_unpacklo_ps(
                  (__m128)*(unsigned int *)((char *)v84.mData + v28 + 60),
                  (__m128)*(unsigned int *)((char *)v84.mData + v28 + 76));
          v52 = _mm_unpacklo_ps(
                  (__m128)*(unsigned int *)((char *)v84.mData + v28 + 64),
                  (__m128)*(unsigned int *)((char *)v84.mData + v28 + 80));
          v53 = *(float *)((char *)v84.mData + v28 + 88);
          v54 = *(float *)((char *)v84.mData + v28 + 92);
          v55 = *(float *)((char *)v84.mData + v28 + 96);
          v56 = (__m128)*(unsigned __int64 *)((char *)v84.mData + v28 + 104);
          v57 = *(float *)((char *)v84.mData + v28 + 112);
          v58 = v22;
          v59 = v43;
          do
          {
            v60 = (__m128)*v21;
            v61 = (__m128)v21[1];
            v62 = (__m128)v21[2];
            _mm_storel_ps(
              (double *)v59,
              _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v52),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), v51),
                    _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), v50))),
                v56));
            *(float *)(v59 + 8) = (float)((float)((float)(v54 * v61.m128_f32[0]) + (float)(v53 * v60.m128_f32[0]))
                                        + (float)(v55 * v62.m128_f32[0]))
                                + v57;
            *(_DWORD *)(v59 + 12) = -16777214;
            *(_QWORD *)(v59 + 16) = 0;
            v21 += 4;
            v59 += 24;
            --v58;
          }
          while ( v58 );
        }
        v19 = v43 + 24LL * (unsigned int)v22;
      }
      else
      {
        v19 = 0;
        v49 = v87;
      }
      v14 += 32LL * (unsigned int)v22;
      v12 = v45 + 2LL * v27;
      v18 = (unsigned int)(v22 + v44);
      v20 = (unsigned int)(v49 + 1);
      mSize = v84.mSize;
      if ( v84.mSize <= v20 )
        goto LABEL_47;
    }
  }
  mSize = 0;
LABEL_47:
  v64 = v88;
  if ( v88 )
  {
    v65 = *(float **)px;
    v66 = 9.9999998e21;
    v67 = -9.9999998e21;
    v68 = -9.9999998e21;
    v69 = -9.9999998e21;
    v70 = 9.9999998e21;
    v71 = 9.9999998e21;
    v72 = v86;
    do
    {
      v73 = fminf(*v65, v71);
      v74 = fminf(v65[1], v70);
      v75 = fminf(v65[2], v66);
      v76 = fmaxf(*v65, v69);
      v77 = fmaxf(v65[1], v68);
      v78 = fmaxf(v65[2], v67);
      v65 += 8;
      v67 = v78;
      v68 = v77;
      v69 = v76;
      v66 = v75;
      v70 = v74;
      v71 = v73;
      --v64;
    }
    while ( v64 );
  }
  else
  {
    v76 = -9.9999998e21;
    v73 = 9.9999998e21;
    v74 = 9.9999998e21;
    v75 = 9.9999998e21;
    v77 = -9.9999998e21;
    v78 = -9.9999998e21;
    v72 = v86;
  }
  v79 = (float *)v72->mesh.px;
  v79[90] = v73;
  v79[91] = v74;
  v79[92] = v75;
  v79[93] = v76;
  v79[94] = v77;
  v79[95] = v78;
  if ( !v84.mNoInit && mSize )
  {
    mData = v84.mData;
    for ( i = 0; i < mSize; ++i )
    {
      v82 = (void *)*((_QWORD *)mData + 4);
      if ( v82 )
      {
        *((_QWORD *)mData + 5) = v82;
        operator delete(v82);
      }
      *((_QWORD *)mData + 1) = 0;
      if ( *((_QWORD *)mData + 2) )
      {
        RBX::Memory::deallocateAligned(*(void **)mData);
        *((_QWORD *)mData + 2) = 0;
        *(_QWORD *)mData = 0;
      }
      mData = (RBX::CSGConvex *)((char *)mData + 120);
    }
  }
  v84.mSize = 0;
  if ( v84.mCapacity )
    RBX::Memory::deallocateAligned(v84.mData);
}


// Address: 0x20656a0 | Name: _ZN3RBX8GraphicsL11reportErrorEPKcRKNS_9ContentIdES2_RKNS_18InstanceIdentifierE
void __fastcall RBX::Graphics::reportError(
        const char *msg,
        const RBX::ContentId *cid,
        const char *exc,
        const RBX::InstanceIdentifier *context)
{
  const char *v5; // rcx
  const char *v6; // r9
  const char *v7; // r8
  RBX::CustomUrl v8[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  _BYTE v10[16]; // [rsp+18h] [rbp-20h] BYREF
  void *v11; // [rsp+28h] [rbp-10h]

  if ( (*(_BYTE *)cid & 1) != 0 )
    v5 = (const char *)*((_QWORD *)cid + 2);
  else
    v5 = (char *)cid + 1;
  v6 = (const char *)&uri_string;
  v7 = (const char *)&uri_string;
  if ( exc )
  {
    v7 = ", exception: ";
    if ( !*exc )
      v7 = (const char *)&uri_string;
  }
  if ( exc )
    v6 = exc;
  RBX::format((RBX *)v10, "Mesh Manager: %s, contentid: '%s'%s%s", msg, v5, v7, v6);
  RBX::CustomUrl::serializePropertyLink(v8, context);
  RBX::StandardOut::printWithLink(
    MESSAGE_ERROR,
    (const std::string *)v10,
    (const std::string *)v8,
    *((RBX::StudioGameStateType *)context + 18));
  if ( (v8[0].gap0 & 1) != 0 )
    operator delete(ptr);
  if ( (v10[0] & 1) != 0 )
    operator delete(v11);
}


// Address: 0x206b270 | Name: _GLOBAL__sub_I_MeshManager.cpp
void __cdecl GLOBAL__sub_I_MeshManager_cpp()
{
  qword_2AD4770 = (__int64)boost::system::generic_category();
  qword_2AD4778 = (__int64)boost::system::generic_category();
  qword_2AD4780 = (__int64)boost::system::system_category();
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD4790,
    0,
    0,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD47A4,
    0,
    0xCu,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Normal,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD47B8,
    0,
    0x10u,
    RBX::Graphics::VertexLayout::Format::Format_Float4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD47CC,
    0,
    0x20u,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    2u);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD47E0,
    0,
    0x24u,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
    0);
  dword_2AD47F8 = FLog::RegisterLogGroup("RenderMeshManager", &byte_2AD47F4, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD4800.value = 0;
  stru_2AD4800.name = "RenderShadowUseLastLOD";
  dword_2AD4810 = FLog::RegisterFlag("RenderShadowUseLastLOD", &stru_2AD4800, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD4818.value = 0;
  stru_2AD4818.name = "DisableDrawingStudsInEdit";
  dword_2AD4828 = FLog::RegisterFlag("DisableDrawingStudsInEdit", &stru_2AD4818, FastVarType::FASTVARTYPE_STATIC);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD4830,
    0,
    0,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD4844,
    0,
    0xCu,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Normal,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD4858,
    0,
    0x10u,
    RBX::Graphics::VertexLayout::Format::Format_Float2,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD486C,
    0,
    0x18u,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    2u);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD4880,
    0,
    0x1Cu,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD48A0,
    0,
    0,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD48B4,
    0,
    0xCu,
    RBX::Graphics::VertexLayout::Format::Format_UByte4,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Normal,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD48C8,
    0,
    0x10u,
    RBX::Graphics::VertexLayout::Format::Format_Float2,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    0);
  dword_2AD48E0 = 0;
  xmmword_2AD48E8 = 0;
  qword_2AD48F8 = 0;
  dword_2AD4900 = 6;
  unk_2AD4918 = 0;
  xmmword_2AD4908 = 0;
  word_2AD4928 = 0;
  __cxa_atexit((void (*)(void *))RBX::Graphics::MeshDesc::~MeshDesc, &dword_2AD48E0, &dso_handle);
}


