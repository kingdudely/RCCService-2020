// Address: 0x206f6f0 | Name: _ZN3RBX8Graphics17GeometryGenerator16getSurfaceOffsetERKN3G3D7Vector3EjNS_12PartMaterialE
RBX::Vector2 __fastcall RBX::Graphics::GeometryGenerator::getSurfaceOffset(
        const RBX::Vector3 *size,
        unsigned int randomSeed,
        RBX::PartMaterial material)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  unsigned int v5; // eax
  unsigned int v6; // esi
  float v7; // xmm2_4
  __m128 v8; // xmm1

  v5 = (randomSeed >> 3) & 0x3F;
  v6 = (randomSeed >> 9) & 0x3F;
  if ( material == RBX::PartMaterial::BRICK_MATERIAL || material == RBX::PartMaterial::WOODPLANKS_MATERIAL )
  {
    v3.m128_f32[0] = (float)(int)v5;
    v4.m128_f32[0] = (float)(int)v6;
    v3.m128_u64[0] = _mm_unpacklo_ps(v3, v4).m128_u64[0];
  }
  else
  {
    v7 = (float)((float)(size->x + size->y) + size->z) * 0.5;
    v3 = (__m128)dword_58CA00[v5];
    v8 = (__m128)dword_58CA00[v6];
    v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] + v3.m128_f32[0]) + -1.0) * v7;
    v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] + v8.m128_f32[0]) + -1.0) * v7;
    v3.m128_u64[0] = _mm_unpacklo_ps(v3, v8).m128_u64[0];
  }
  return *(RBX::Vector2 *)v3.m128_f32;
}


// Address: 0x206f770 | Name: _ZN3RBX8Graphics28getMeshPartUVScaleByNormalIdEiPNS_8MeshPartEPNS_5DecalE
RBX::Vector2 __fastcall RBX::Graphics::getMeshPartUVScaleByNormalId(
        int normalId,
        RBX::MeshPart *meshPart,
        RBX::Decal *decal)
{
  __m128 v3; // xmm0
  const RBX::Vector3 *PartSizeXml; // rbx
  __m128 v6; // xmm2
  __m128 z_low; // xmm0
  __m128i v8; // xmm4
  __m128i v9; // xmm1
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128i v14; // xmm1
  const RBX::Vector3 *v15; // rax
  RBX::PartMaterial RenderMaterial; // eax
  __m128 v17; // [rsp+0h] [rbp-48h] BYREF
  __m128 v18; // [rsp+10h] [rbp-38h]
  RBX::Vector3 InitialSize; // 0:kr00_12.12

  PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)meshPart);
  InitialSize = RBX::MeshPart::getInitialSize(meshPart);
  v3.m128_i32[0] = LODWORD(InitialSize.x);
  v3.m128_i32[1] = LODWORD(InitialSize.y);
  v6 = _mm_div_ps((__m128)*(unsigned __int64 *)&PartSizeXml->x, v3);
  z_low = (__m128)LODWORD(PartSizeXml->z);
  z_low.m128_f32[0] = z_low.m128_f32[0] / InitialSize.z;
  v8 = _mm_and_si128(_mm_shuffle_epi32(_mm_cvtsi32_si128(normalId % 3), 68), (__m128i)xmmword_3E85C0);
  v9 = _mm_cmpeq_epi32(_mm_slli_si128((__m128i)1uLL, 8), v8);
  v10 = (__m128)_mm_shuffle_epi32(_mm_and_si128(_mm_shuffle_epi32(v9, 177), v9), 232);
  v11 = _mm_and_ps(_mm_shuffle_ps(z_low, z_low, 224), v10);
  v18 = _mm_or_ps(_mm_andnot_ps(v10, v6), v11);
  if ( decal )
  {
    v17 = (__m128)v8;
    v12 = *((_QWORD *)decal + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v11.m128_u64[0] = _mm_div_ps(v18, (__m128)*(unsigned __int64 *)((char *)decal + 228)).m128_u64[0];
    }
    else
    {
      v14 = _mm_cmpeq_epi32(_mm_load_si128((const __m128i *)&v17), _mm_slli_si128((__m128i)1uLL, 8));
      v17 = (__m128)_mm_shuffle_epi32(_mm_and_si128(_mm_shuffle_epi32(v14, 177), v14), 232);
      v15 = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)meshPart);
      v11.m128_u64[0] = _mm_div_ps(
                          v18,
                          _mm_or_ps(
                            _mm_andnot_ps(v17, (__m128)*(unsigned __int64 *)&v15->x),
                            _mm_and_ps(_mm_shuffle_ps((__m128)LODWORD(v15->z), (__m128)LODWORD(v15->z), 224), v17))).m128_u64[0];
    }
  }
  else
  {
    RenderMaterial = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)meshPart);
    v11.m128_f32[0] = RBX::Graphics::MaterialGenerator::getTiling(RenderMaterial);
    v11.m128_u64[0] = _mm_mul_ps(v18, _mm_shuffle_ps(v11, v11, 224)).m128_u64[0];
  }
  return *(RBX::Vector2 *)v11.m128_f32;
}


// Address: 0x206f9a0 | Name: _ZN3RBX8Graphics17GeometryGenerator11addFileMeshEPNS_12FileMeshDataEPNS_13DataModelMeshEPNS_12PartInstanceEPNS_5DecalEPKNS_18HumanoidIdentifierERKNS1_7OptionsE
void __fastcall RBX::Graphics::GeometryGenerator::addFileMesh(
        RBX::Graphics::GeometryGenerator *this,
        RBX::FileMeshData *data,
        RBX::DataModelMesh *specialShape,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::HumanoidIdentifier *humanoidIdentifier,
        const RBX::Graphics::GeometryGenerator::Options *options)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::DataModelMesh *v11; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // ebp
  __int128 v15; // xmm0
  __int32 v16; // eax
  unsigned __int8 extra; // r15
  float v18; // xmm2_4
  RBX::Graphics::GeometryGenerator *v19; // rbp
  RBX::FileMeshData *v20; // r14
  const RBX::Vector3 *PartSizeXml; // rax
  unsigned __int64 v22; // r13
  bool v23; // cl
  __int64 mVertexCount; // rdx
  __int64 mIndexCount; // rsi
  __int64 mIndexCountShadow; // r8
  int v27; // edi
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r12
  char v29; // r15
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // rax
  unsigned int v31; // eax
  unsigned __int8 v32; // r15
  int v33; // edi
  __m128 v34; // xmm1
  RBX::Graphics::GeometryGenerator::Vertex *v35; // r12
  __int64 v36; // rbp
  __int64 v37; // r14
  __int64 v38; // r15
  __m128 v39; // xmm0
  float v40; // xmm8_4
  __m128 v41; // xmm1
  __m128 v42; // xmm1
  __m128 v43; // xmm6
  __m128 v44; // xmm9
  __m128 v45; // xmm3
  __m128 v46; // xmm11
  float v47; // xmm7_4
  float v48; // xmm4_4
  __m128 v49; // xmm13
  __m128 v50; // xmm5
  __m128 v51; // xmm10
  float v52; // xmm6_4
  __m128 v53; // xmm2
  __m128 v54; // xmm0
  __m128 v55; // xmm1
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  __m128 v58; // xmm0
  __m128 v59; // xmm0
  __m128 v60; // xmm0
  __m128 v61; // xmm2
  __m128 v62; // xmm0
  __m128 v63; // xmm1
  __m128 v64; // xmm0
  __m128 v65; // xmm0
  __m128 v66; // xmm0
  __m128 v67; // xmm0
  RBX::Graphics::GeometryGenerator::ShadowVertex *v68; // rcx
  RBX::Graphics::GeometryGenerator::Vertex *v69; // r12
  __int64 v70; // r15
  __int64 v71; // r14
  __int64 v72; // rbp
  __m128 v73; // xmm5
  __m128 v74; // xmm3
  __m128 v75; // xmm4
  __m128 v76; // xmm11
  __m128 v77; // xmm8
  __m128 v78; // xmm1
  __m128 v79; // xmm12
  __m128 v80; // xmm10
  float v81; // xmm13_4
  float v82; // xmm6_4
  float v83; // xmm7_4
  float v84; // xmm2_4
  __m128 v85; // xmm0
  bool v86; // zf
  __m128 v87; // xmm2
  __m128 v88; // xmm0
  __m128 v89; // xmm1
  __m128 v90; // xmm0
  __m128 v91; // xmm0
  __m128 v92; // xmm0
  __m128 v93; // xmm0
  __m128 v94; // xmm0
  float v95; // xmm5_4
  float v96; // xmm6_4
  float v97; // xmm7_4
  __m128 v98; // xmm3
  __int32 v99; // xmm2_4
  __m128 v100; // xmm0
  __m128 v101; // xmm4
  __m128 v102; // xmm0
  __m128 v103; // xmm1
  __m128 v104; // xmm0
  __m128 v105; // xmm0
  __m128 v106; // xmm0
  __m128 v107; // xmm0
  unsigned __int64 v108; // rcx
  __m128 v109; // xmm0
  float v110; // xmm1_4
  __m128 v111; // xmm4
  float v112; // xmm5_4
  __m128 x_low; // xmm1
  __m128 y_low; // xmm2
  float z; // xmm5_4
  __m128 v116; // xmm6
  __m128 v117; // xmm4
  float v118; // xmm3_4
  unsigned __int16 *mIndicesShadow; // r8
  __int64 v120; // rcx
  unsigned __int16 *v121; // r9
  __int64 v122; // rsi
  __int64 v123; // rdi
  int v124; // ebp
  __int16 v125; // dx
  int v126; // ebx
  int v127; // eax
  __int16 v128; // dx
  int v129; // [rsp+Ch] [rbp-1ECh]
  int v130; // [rsp+Ch] [rbp-1ECh]
  int v131; // [rsp+Ch] [rbp-1ECh]
  bool x; // [rsp+10h] [rbp-1E8h]
  __m128 xb; // [rsp+10h] [rbp-1E8h]
  __m128 xc; // [rsp+10h] [rbp-1E8h]
  __m128 xa; // [rsp+10h] [rbp-1E8h]
  __m128 xd; // [rsp+10h] [rbp-1E8h]
  int v137; // [rsp+20h] [rbp-1D8h]
  int v138; // [rsp+20h] [rbp-1D8h]
  int v139; // [rsp+20h] [rbp-1D8h]
  int v140; // [rsp+20h] [rbp-1D8h]
  RBX::Vector3 center; // [rsp+30h] [rbp-1C8h] BYREF
  RBX::Color4uint8 Color; // [rsp+3Ch] [rbp-1BCh]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v143; // [rsp+40h] [rbp-1B8h]
  RBX::FileMeshData *mesh; // [rsp+48h] [rbp-1B0h]
  __m128 v145; // [rsp+50h] [rbp-1A8h]
  __m128 v146; // [rsp+60h] [rbp-198h]
  __m128 v147; // [rsp+70h] [rbp-188h]
  __int64 LOD; // [rsp+80h] [rbp-178h]
  __int64 mVertexCountShadow; // [rsp+88h] [rbp-170h]
  RBX::HumanoidIdentifier *v150[2]; // [rsp+90h] [rbp-168h]
  RBX::Graphics::GeometryGenerator *v151; // [rsp+A0h] [rbp-158h]
  __int64 v152; // [rsp+A8h] [rbp-150h]
  __m128 v153; // [rsp+B0h] [rbp-148h]
  G3D::AABox size; // [rsp+C0h] [rbp-138h] BYREF
  __m128 v155; // [rsp+E0h] [rbp-118h]
  __m128 v156; // [rsp+F0h] [rbp-108h]
  __m128i v157; // [rsp+100h] [rbp-F8h]
  __m128 v158; // [rsp+110h] [rbp-E8h]
  __m128 v159; // [rsp+120h] [rbp-D8h]
  __m128 v160; // [rsp+130h] [rbp-C8h]
  __m128 v161; // [rsp+140h] [rbp-B8h]
  __m128 v162; // [rsp+150h] [rbp-A8h]
  __m128 v163; // [rsp+160h] [rbp-98h]
  __int64 v164; // [rsp+178h] [rbp-80h]
  __int64 v165; // [rsp+180h] [rbp-78h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v166; // [rsp+188h] [rbp-70h]
  G3D::AABox b; // [rsp+190h] [rbp-68h] BYREF
  RBX::Vector3 MeshScale; // 0:kr00_12.12

  v150[0] = humanoidIdentifier;
  mesh = data;
  v151 = this;
  v137 = 0;
  if ( specialShape )
  {
    descriptor = specialShape->descriptor;
    v11 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    x = 0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      x = specialShape[1].guid.scope.peerId.peerId == 0;
      v11 = specialShape;
    }
  }
  else
  {
    v11 = 0;
    x = 0;
  }
  Color = RBX::Graphics::getColor(part, decal, specialShape, options, 0, 0);
  RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
  Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
  v15 = 0;
  v145.m128_i32[0] = fmaxf(0.0, part->reflectance);
  *(float *)&v15 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
  v129 = 0;
  v16 = 0;
  extra = 0;
  if ( (options->flags & 0x40) == 0 )
  {
    v18 = fmaxf(1.0, *(float *)&v15 + 0.5);
    v15 = 0x437F0000u;
    extra = options->extra;
    v137 = (int)(float)(fminf(1.0, v145.m128_f32[0]) * 255.0) << 24;
    v16 = (unsigned __int16)((unsigned __int16)(int)fminf(255.0, v18) << 8);
    v129 = *(_DWORD *)&Specular & 0xFF0000;
  }
  v145.m128_i32[0] = v16;
  MeshScale = RBX::Graphics::getMeshScale(part, specialShape, v150[0]);
  *(float *)&v15 = MeshScale.x;
  DWORD1(v15) = LODWORD(MeshScale.y);
  *(_OWORD *)v150 = v15;
  if ( specialShape )
  {
    center = specialShape->offset;
  }
  else
  {
    _mm_storel_ps((double *)&center.x, (__m128)0LL);
    center.z = 0.0;
  }
  v19 = v151;
  v20 = mesh;
  if ( x )
  {
    PartSizeXml = RBX::PartInstance::getPartSizeXml(part);
    if ( RBX::Graphics::isBigHead(PartSizeXml, &v11->scale) )
    {
      _mm_storel_ps((double *)&size.lo.x, _mm_mul_ps(*(__m128 *)v150, (__m128)xmmword_3E5A40));
      size.lo.z = MeshScale.z * 1.25;
      RBX::Graphics::GeometryGenerator::addCylinder<true>(v19, &size.lo, &center, part, 0, options, 0, 1);
      return;
    }
  }
  LOD = RBX::nVertsInFirstLOD(v20);
  if ( RBX::hasLODs(v20) )
    v22 = *(unsigned int *)(*((_QWORD *)v20 + 9) + 4LL);
  else
    v22 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v20 + 4) - *((_QWORD *)v20 + 3)) >> 2);
  v23 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCount = v19->mVertexCount;
  mVertexCountShadow = v19->mVertexCountShadow;
  mIndexCount = v19->mIndexCount;
  mIndexCountShadow = v19->mIndexCountShadow;
  v152 = mVertexCount;
  v27 = LOD;
  v19->mVertexCount = mVertexCount + LOD;
  v165 = mIndexCount;
  v19->mIndexCount = mIndexCount + 3 * v22;
  if ( v23 )
  {
    v19->mVertexCountShadow = mVertexCountShadow + v27;
    v19->mIndexCountShadow = mIndexCountShadow + 3 * v22;
  }
  v164 = mIndexCountShadow;
  mVertices = v19->mVertices;
  if ( !mVertices )
    return;
  v138 = v129 | v137;
  v29 = v145.m128_i8[0] | extra;
  if ( v23 )
    mVerticesShadow = v19->mVerticesShadow;
  else
    mVerticesShadow = 0;
  v143 = mVerticesShadow;
  v31 = *(_DWORD *)&Color & 0xFF000000;
  v32 = v138 | v29;
  v33 = v145.m128_i16[0] & 0xFF00;
  if ( x )
  {
    if ( (_DWORD)LOD )
    {
      v34 = _mm_shuffle_ps(*(__m128 *)v150, *(__m128 *)v150, 229);
      v34.m128_f32[0] = (float)(v34.m128_f32[0] - *(float *)v150) * 0.625;
      v162 = v34;
      v161 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v34);
      v139 = v32 | v33 | v138;
      v130 = v32 | v31 | v33 | v129;
      v160.m128_u64[0] = 40 * LOD;
      v35 = &mVertices[v152];
      v166 = &v143[mVertexCountShadow];
      v36 = 0;
      v37 = 16;
      do
      {
        v38 = *(_QWORD *)mesh;
        v39.m128_i32[0] = *(_DWORD *)(*(_QWORD *)mesh + v36 + 4);
        v40 = *(float *)(*(_QWORD *)mesh + v36 + 12);
        v41 = _mm_cmplt_ss((__m128)0LL, v39);
        v42 = _mm_or_ps(_mm_andnot_ps(v41, v161), _mm_and_ps(v41, v162));
        v43 = (__m128)*(unsigned int *)(*(_QWORD *)mesh + v36);
        v51 = (__m128)*(unsigned int *)(*(_QWORD *)mesh + v36 + 8);
        v43.m128_f32[0] = (float)(v43.m128_f32[0] * *(float *)v150) + center.x;
        v42.m128_f32[0] = (float)(v42.m128_f32[0] + (float)(*(float *)v150 * v39.m128_f32[0])) + center.y;
        v51.m128_f32[0] = (float)(v51.m128_f32[0] * MeshScale.z) + center.z;
        v49 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
        v44 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
        v45 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
        v50 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
        v46 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)&options->cframe.translation.x,
                _mm_add_ps(
                  _mm_mul_ps(_mm_unpacklo_ps(v49, v50), _mm_shuffle_ps(v51, v51, 224)),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(options->cframe.rotation.elt[0][1]), v45),
                      _mm_shuffle_ps(v42, v42, 224)),
                    _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(options->cframe.rotation.elt[0][0]), v44),
                      _mm_shuffle_ps(v43, v43, 224)))));
        v39.m128_i32[0] = LODWORD(options->cframe.rotation.elt[2][0]);
        v47 = options->cframe.rotation.elt[2][1];
        v42.m128_f32[0] = (float)(v42.m128_f32[0] * v47) + (float)(v43.m128_f32[0] * v39.m128_f32[0]);
        v43.m128_i32[0] = LODWORD(options->cframe.rotation.elt[2][2]);
        v51.m128_f32[0] = (float)(v51.m128_f32[0] * v43.m128_f32[0]) + v42.m128_f32[0];
        v42.m128_i32[0] = *(_DWORD *)(*(_QWORD *)mesh + v36 + 16);
        v48 = *(float *)(*(_QWORD *)mesh + v36 + 20);
        v49.m128_f32[0] = (float)(v49.m128_f32[0] * v48)
                        + (float)((float)(options->cframe.rotation.elt[0][1] * v42.m128_f32[0])
                                + (float)(options->cframe.rotation.elt[0][0] * v40));
        v50.m128_f32[0] = (float)(v50.m128_f32[0] * v48)
                        + (float)((float)(v45.m128_f32[0] * v42.m128_f32[0]) + (float)(v44.m128_f32[0] * v40));
        v51.m128_f32[0] = v51.m128_f32[0] + options->cframe.translation.z;
        v52 = (float)(v43.m128_f32[0] * v48) + (float)((float)(v47 * v42.m128_f32[0]) + (float)(v39.m128_f32[0] * v40));
        v53 = (__m128)*(unsigned __int64 *)(*(_QWORD *)mesh + v36 + 24);
        if ( (options->flags & 4) != 0 )
        {
          v157 = (__m128i)*(unsigned __int64 *)&options->uvframe.z;
          v146 = (__m128)*(unsigned __int64 *)&options->uvframe.x;
          v54 = _mm_cmplt_ps(v53, (__m128)xmmword_3E7820);
          v55 = _mm_cmplt_ps((__m128)xmmword_3E60A0, v53);
          v156 = (__m128)_mm_shuffle_epi32(
                           (__m128i)_mm_or_ps(_mm_shuffle_ps(v55, v55, 212), _mm_shuffle_ps(v54, v54, 212)),
                           232);
          v56 = _mm_shuffle_ps(v53, v53, 231);
          v145 = v51;
          v153 = v46;
          v159 = v49;
          v158 = v50;
          v147.m128_f32[0] = v52;
          xb = v53;
          v56.m128_f32[0] = floorf(v56.m128_f32[0]);
          v155 = v56;
          v57 = _mm_movehl_ps(xb, xb);
          v57.m128_f32[0] = floorf(v57.m128_f32[0]);
          v155 = _mm_unpacklo_ps(v57, v155);
          v58 = v53;
          v58.m128_f32[0] = floorf(v53.m128_f32[0]);
          v163 = v58;
          v59 = _mm_shuffle_ps(xb, xb, 229);
          v59.m128_f32[0] = floorf(v59.m128_f32[0]);
          v52 = v147.m128_f32[0];
          v50.m128_i32[0] = v158.m128_i32[0];
          v49.m128_i32[0] = v159.m128_i32[0];
          v46 = v153;
          v51 = v145;
          v53 = _mm_add_ps(
                  _mm_mul_ps(
                    _mm_or_ps(
                      _mm_andnot_ps(v156, xb),
                      _mm_and_ps(
                        _mm_sub_ps(xb, (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v163, v59), (__m128d)v155)),
                        v156)),
                    (__m128)v157),
                  v146);
        }
        _mm_storel_ps((double *)((char *)v35 + 2 * v37 - 32), v46);
        *(_DWORD *)((char *)v35 + 2 * v37 - 24) = v51.m128_i32[0];
        *(_DWORD *)((char *)v35 + 2 * v37 - 20) = ((unsigned __int8)(int)(float)((float)(v52 * 127.0) + 127.5) << 16)
                                                | ((unsigned __int8)(int)(float)((float)(v50.m128_f32[0] * 127.0) + 127.5) << 8)
                                                | (unsigned __int8)(int)(float)((float)(v49.m128_f32[0] * 127.0) + 127.5);
        *(_DWORD *)((char *)v35 + 2 * v37 - 8) = v53.m128_i32[0];
        *(_DWORD *)((char *)v35 + 2 * v37 - 4) = _mm_shuffle_ps(v53, v53, 77).m128_u32[0];
        *(RBX::Color4uint8 *)((char *)v35 + 2 * v37 - 16) = Color;
        *(_DWORD *)((char *)v35 + 2 * v37 - 12) = v139;
        *(_OWORD *)((char *)&v35->pos.x + 2 * v37) = xmmword_3E7410;
        if ( v143 )
        {
          v60 = (__m128)*(unsigned __int64 *)(v38 + v36 + 24);
          if ( (options->flags & 4) != 0 )
          {
            v158 = (__m128)*(unsigned __int64 *)&options->uvframe.z;
            v159 = (__m128)*(unsigned __int64 *)&options->uvframe.x;
            v61 = v60;
            xc = v60;
            v62 = _mm_cmplt_ps(v60, (__m128)xmmword_3E7820);
            v63 = _mm_cmplt_ps((__m128)xmmword_3E60A0, v61);
            v147 = (__m128)_mm_shuffle_epi32(
                             (__m128i)_mm_or_ps(_mm_shuffle_ps(v63, v63, 212), _mm_shuffle_ps(v62, v62, 212)),
                             232);
            v64 = _mm_shuffle_ps(v61, v61, 231);
            v145 = v51;
            v153 = v46;
            v64.m128_f32[0] = floorf(v64.m128_f32[0]);
            v146 = v64;
            v65 = _mm_movehl_ps(xc, xc);
            v65.m128_f32[0] = floorf(v65.m128_f32[0]);
            v146 = _mm_unpacklo_ps(v65, v146);
            v66 = xc;
            v66.m128_f32[0] = floorf(xc.m128_f32[0]);
            v157 = (__m128i)v66;
            v67 = _mm_shuffle_ps(xc, xc, 229);
            v67.m128_f32[0] = floorf(v67.m128_f32[0]);
            v46 = v153;
            v51.m128_i32[0] = v145.m128_i32[0];
            v60 = _mm_add_ps(
                    _mm_mul_ps(
                      _mm_or_ps(
                        _mm_andnot_ps(v147, xc),
                        _mm_and_ps(
                          _mm_sub_ps(
                            xc,
                            (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps((__m128)v157, v67), (__m128d)v146)),
                          v147)),
                      v158),
                    v159);
          }
          v68 = v166;
          _mm_storel_ps((double *)((char *)v166 + v37 - 16), v46);
          *(_DWORD *)((char *)v68 + v37 - 8) = v51.m128_i32[0];
          *(_DWORD *)((char *)&v68->pos.x + v37) = v60.m128_i32[0];
          *(_DWORD *)((char *)&v68->pos.y + v37) = _mm_shuffle_ps(v60, v60, 77).m128_u32[0];
          *(_DWORD *)((char *)v68 + v37 - 4) = v130;
        }
        v36 += 40;
        v37 += 24;
      }
      while ( v160.m128_u64[0] != v36 );
LABEL_42:
      v19 = v151;
      v20 = mesh;
      if ( (_DWORD)LOD )
      {
        v109 = _mm_add_ps(
                 _mm_mul_ps((__m128)*((unsigned __int64 *)mesh + 6), *(__m128 *)v150),
                 (__m128)*(unsigned __int64 *)&center.x);
        v110 = (float)(*((float *)mesh + 14) * MeshScale.z) + center.z;
        v111 = _mm_add_ps(
                 _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)mesh + 60), *(__m128 *)v150),
                 (__m128)*(unsigned __int64 *)&center.x);
        v112 = (float)(MeshScale.z * *((float *)mesh + 17)) + center.z;
        _mm_storel_ps((double *)&b.lo.x, _mm_min_ps(v109, v111));
        b.lo.z = fminf(v110, v112);
        _mm_storel_ps((double *)&b.hi.x, _mm_max_ps(v109, v111));
        b.hi.z = fmaxf(v110, v112);
        G3D::CoordinateFrame::AABBtoWorldSpace(&size, &options->cframe, &b);
        x_low = (__m128)LODWORD(v19->mBboxMin.x);
        y_low = (__m128)LODWORD(v19->mBboxMin.y);
        z = size.hi.z;
        v116 = _mm_max_ps((__m128)*(unsigned __int64 *)&v19->mBboxMax.x, (__m128)*(unsigned __int64 *)&size.lo.x);
        v109.m128_f32[0] = fmaxf(v19->mBboxMax.z, size.lo.z);
        v117 = (__m128)*(unsigned __int64 *)&size.hi.x;
        x_low.m128_f32[0] = fminf(fminf(x_low.m128_f32[0], size.lo.x), size.hi.x);
        y_low.m128_f32[0] = fminf(
                              fminf(
                                y_low.m128_f32[0],
                                *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&size.lo.x, 229).m128i_i32),
                              *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&size.hi.x, 229).m128i_i32);
        v118 = fminf(fminf(v19->mBboxMin.z, size.lo.z), size.hi.z);
        _mm_storel_ps((double *)&v19->mBboxMin.x, _mm_unpacklo_ps(x_low, y_low));
        v19->mBboxMin.z = v118;
        _mm_storel_ps((double *)&v19->mBboxMax.x, _mm_max_ps(v116, v117));
        v19->mBboxMax.z = fmaxf(v109.m128_f32[0], z);
      }
    }
  }
  else if ( (_DWORD)LOD )
  {
    v159 = _mm_shuffle_ps(*(__m128 *)v150, *(__m128 *)v150, 229);
    v140 = v32 | v33 | v138;
    v131 = v32 | v31 | v33 | v129;
    v158.m128_u64[0] = 40 * LOD;
    v69 = &mVertices[v152];
    v163.m128_u64[0] = (unsigned __int64)&v143[mVertexCountShadow];
    v70 = 0;
    v71 = 20;
    do
    {
      v72 = *(_QWORD *)mesh;
      v73 = (__m128)*(unsigned int *)(*(_QWORD *)mesh + v70);
      v74 = (__m128)*(unsigned int *)(*(_QWORD *)mesh + v70 + 4);
      v75 = (__m128)*(unsigned int *)(*(_QWORD *)mesh + v70 + 8);
      v73.m128_f32[0] = (float)(v73.m128_f32[0] * *(float *)v150) + center.x;
      v74.m128_f32[0] = (float)(v74.m128_f32[0] * v159.m128_f32[0]) + center.y;
      v75.m128_f32[0] = (float)(v75.m128_f32[0] * MeshScale.z) + center.z;
      v76 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
      v77 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
      v78 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
      v79 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
      v80 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&options->cframe.translation.x,
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps(v76, v79), _mm_shuffle_ps(v75, v75, 224)),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(options->cframe.rotation.elt[0][1]), v78),
                    _mm_shuffle_ps(v74, v74, 224)),
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(options->cframe.rotation.elt[0][0]), v77),
                    _mm_shuffle_ps(v73, v73, 224)))));
      v81 = options->cframe.rotation.elt[2][0];
      v82 = options->cframe.rotation.elt[2][1];
      v83 = options->cframe.rotation.elt[2][2];
      v75.m128_f32[0] = (float)(v75.m128_f32[0] * v83)
                      + (float)((float)(v74.m128_f32[0] * v82) + (float)(v73.m128_f32[0] * v81));
      v84 = *(float *)(*(_QWORD *)mesh + v70 + 12);
      v74.m128_i32[0] = *(_DWORD *)(*(_QWORD *)mesh + v70 + 16);
      v73.m128_i32[0] = *(_DWORD *)(*(_QWORD *)mesh + v70 + 20);
      v76.m128_f32[0] = (float)(v76.m128_f32[0] * v73.m128_f32[0])
                      + (float)((float)(options->cframe.rotation.elt[0][1] * v74.m128_f32[0])
                              + (float)(options->cframe.rotation.elt[0][0] * v84));
      v79.m128_f32[0] = (float)(v79.m128_f32[0] * v73.m128_f32[0])
                      + (float)((float)(v78.m128_f32[0] * v74.m128_f32[0]) + (float)(v77.m128_f32[0] * v84));
      v75.m128_f32[0] = v75.m128_f32[0] + options->cframe.translation.z;
      v85 = (__m128)*(unsigned __int64 *)(*(_QWORD *)mesh + v70 + 24);
      v86 = (options->flags & 4) == 0;
      v145 = v75;
      v153 = v80;
      v162 = v76;
      v161 = v79;
      v160.m128_f32[0] = (float)(v83 * v73.m128_f32[0]) + (float)((float)(v82 * v74.m128_f32[0]) + (float)(v81 * v84));
      xa = v85;
      if ( !v86 )
      {
        v146 = (__m128)*(unsigned __int64 *)&options->uvframe.z;
        v147 = (__m128)*(unsigned __int64 *)&options->uvframe.x;
        v87 = v85;
        v88 = _mm_cmplt_ps(v85, (__m128)xmmword_3E7820);
        v89 = _mm_cmplt_ps((__m128)xmmword_3E60A0, v87);
        v157 = _mm_shuffle_epi32((__m128i)_mm_or_ps(_mm_shuffle_ps(v89, v89, 212), _mm_shuffle_ps(v88, v88, 212)), 232);
        v90 = _mm_shuffle_ps(v87, v87, 231);
        v90.m128_f32[0] = floorf(v90.m128_f32[0]);
        v156 = v90;
        v91 = _mm_movehl_ps(xa, xa);
        v91.m128_f32[0] = floorf(v91.m128_f32[0]);
        v156 = _mm_unpacklo_ps(v91, v156);
        v92 = xa;
        v92.m128_f32[0] = floorf(xa.m128_f32[0]);
        v155 = v92;
        v93 = _mm_shuffle_ps(xa, xa, 229);
        v93.m128_f32[0] = floorf(v93.m128_f32[0]);
        xa = _mm_add_ps(
               _mm_mul_ps(
                 _mm_or_ps(
                   _mm_andnot_ps((__m128)v157, xa),
                   _mm_and_ps(
                     _mm_sub_ps(xa, (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v155, v93), (__m128d)v156)),
                     (__m128)v157)),
                 v146),
               v147);
      }
      *(__m128 *)&size.lo.x = _mm_cvtepi32_ps(
                                _mm_unpacklo_epi16(
                                  _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(v72 + v70 + 32)), (__m128i)0LL),
                                  (__m128i)0LL));
      v94 = (__m128)0x42FE0000u;
      v94.m128_u64[0] = *(_OWORD *)&G3D::Vector4::operator/((const G3D::Vector4 *)&size, 0.0);
      v95 = (float)(v162.m128_f32[0] * 127.0) + 127.5;
      v96 = (float)(v161.m128_f32[0] * 127.0) + 127.5;
      v97 = (float)(v160.m128_f32[0] * 127.0) + 127.5;
      v98 = v153;
      _mm_storel_ps((double *)((char *)v69 + 2 * v71 - 40), v153);
      v99 = v145.m128_i32[0];
      *(_DWORD *)((char *)v69 + 2 * v71 - 32) = v145.m128_i32[0];
      *(_DWORD *)((char *)v69 + 2 * v71 - 28) = ((unsigned __int8)(int)v97 << 16)
                                              | ((unsigned __int8)(int)v96 << 8)
                                              | (unsigned __int8)(int)v95;
      *(_DWORD *)((char *)v69 + 2 * v71 - 16) = xa.m128_i32[0];
      *(_DWORD *)((char *)v69 + 2 * v71 - 12) = _mm_shuffle_ps(xa, xa, 77).m128_u32[0];
      *(_QWORD *)((char *)v69 + 2 * v71 - 8) = 0;
      *(RBX::Color4uint8 *)((char *)v69 + 2 * v71 - 24) = Color;
      *(_DWORD *)((char *)v69 + 2 * v71 - 20) = v140;
      *(_DWORD *)((char *)&v69->pos.x + 2 * v71) = ((int)(float)((float)((float)(_mm_shuffle_ps(
                                                                                   (__m128)0LL,
                                                                                   (__m128)0LL,
                                                                                   229).m128_f32[0]
                                                                               + -1.0)
                                                                       * 127.0)
                                                               + 127.5) << 24)
                                                 | ((unsigned __int8)(int)(float)((float)((float)(0.0 + -1.0) * 127.0)
                                                                                + 127.5) << 16)
                                                 | ((unsigned __int8)(int)(float)((float)((float)(_mm_shuffle_ps(
                                                                                                    v94,
                                                                                                    v94,
                                                                                                    229).m128_f32[0]
                                                                                                + -1.0)
                                                                                        * 127.0)
                                                                                + 127.5) << 8)
                                                 | (unsigned __int8)(int)(float)((float)((float)(v94.m128_f32[0] + -1.0)
                                                                                       * 127.0)
                                                                               + 127.5);
      *(float *)((char *)&v69->pos.y + 2 * v71) = 6.6463464e-33;
      if ( v143 )
      {
        v100 = (__m128)*(unsigned __int64 *)(v72 + v70 + 24);
        if ( (options->flags & 4) != 0 )
        {
          v161 = (__m128)*(unsigned __int64 *)&options->uvframe.z;
          v162 = (__m128)*(unsigned __int64 *)&options->uvframe.x;
          v101 = v100;
          xd = v100;
          v102 = _mm_cmplt_ps(v100, (__m128)xmmword_3E7820);
          v103 = _mm_cmplt_ps((__m128)xmmword_3E60A0, v101);
          v160 = (__m128)_mm_shuffle_epi32(
                           (__m128i)_mm_or_ps(_mm_shuffle_ps(v103, v103, 212), _mm_shuffle_ps(v102, v102, 212)),
                           232);
          v104 = _mm_shuffle_ps(v101, v101, 231);
          v104.m128_f32[0] = floorf(v104.m128_f32[0]);
          v147 = v104;
          v105 = _mm_movehl_ps(xd, xd);
          v105.m128_f32[0] = floorf(v105.m128_f32[0]);
          v147 = _mm_unpacklo_ps(v105, v147);
          v106 = xd;
          v106.m128_f32[0] = floorf(xd.m128_f32[0]);
          v146 = v106;
          v107 = _mm_shuffle_ps(xd, xd, 229);
          v107.m128_f32[0] = floorf(v107.m128_f32[0]);
          v98 = v153;
          v99 = v145.m128_i32[0];
          v100 = _mm_add_ps(
                   _mm_mul_ps(
                     _mm_or_ps(
                       _mm_andnot_ps(v160, xd),
                       _mm_and_ps(
                         _mm_sub_ps(xd, (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v146, v107), (__m128d)v147)),
                         v160)),
                     v161),
                   v162);
        }
        v108 = v163.m128_u64[0];
        _mm_storel_ps((double *)(v163.m128_u64[0] + v71 - 20), v98);
        *(_DWORD *)(v108 + v71 - 12) = v99;
        *(_DWORD *)(v108 + v71 - 4) = v100.m128_i32[0];
        *(_DWORD *)(v108 + v71) = _mm_shuffle_ps(v100, v100, 77).m128_u32[0];
        *(_DWORD *)(v108 + v71 - 8) = v131;
      }
      v70 += 40;
      v71 += 24;
    }
    while ( v158.m128_u64[0] != v70 );
    goto LABEL_42;
  }
  if ( v143 )
  {
    mIndicesShadow = v19->mIndicesShadow;
    if ( !v22 )
      return;
  }
  else
  {
    mIndicesShadow = 0;
    if ( !v22 )
      return;
  }
  v120 = *((_QWORD *)v20 + 3);
  v121 = &mIndicesShadow[v164];
  v122 = (__int64)&v19->mIndices[v165];
  v123 = 2;
  do
  {
    v124 = *(_DWORD *)(v120 + 1 * v123 - 8);
    v125 = v152;
    *(_WORD *)(v122 + v123 * 2 - 4) = v152 + v124;
    v126 = *(_DWORD *)(v120 + 1 * v123 - 4);
    *(_WORD *)(v122 + v123 * 2 - 2) = v126 + v125;
    v127 = *(_DWORD *)(v120 + 1 * v123);
    *(_WORD *)(v122 + v123 * 2) = v127 + v125;
    if ( mIndicesShadow )
    {
      v128 = mVertexCountShadow;
      v121[v123 - 2] = mVertexCountShadow + v124;
      v121[v123 - 1] = v128 + v126;
      v121[v123] = v128 + v127;
    }
    v123 += 3;
    --v22;
  }
  while ( v22 );
}


// Address: 0x2070970 | Name: _ZN3RBX8GraphicsL8getColorEPNS_12PartInstanceEPNS_5DecalEPNS_13DataModelMeshERKNS0_17GeometryGenerator7OptionsEjb
RBX::Color4uint8 __fastcall RBX::Graphics::getColor(
        RBX::PartInstance *part,
        RBX::Decal *decal,
        RBX::DataModelMesh *specialShape,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed,
        bool isBlock)
{
  int v7; // r15d
  int v8; // r12d
  unsigned int v9; // ebx
  signed int v10; // ebp
  float v11; // xmm0_4
  int v12; // eax
  RBX::PartMaterial RenderMaterial; // ebp
  float TransparencyUi; // xmm0_4
  int v16; // eax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v19; // rax
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // ecx
  int v23; // edi
  int v24; // esi
  char v25; // [rsp+8h] [rbp-60h]
  G3D::Color3 v27; // [rsp+10h] [rbp-58h] BYREF
  __m128i v28; // [rsp+20h] [rbp-48h]

  v25 = randomSeed;
  if ( !decal )
  {
    RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
    TransparencyUi = RBX::PartInstance::getTransparencyUi(part);
    if ( RenderMaterial == RBX::PartMaterial::PLASTIC_MATERIAL )
      TransparencyUi = TransparencyUi * (float)(1.0 - fminf(1.0, fmaxf(0.0, part->reflectance)));
    v7 = (int)(float)(fminf(1.0, fmaxf(0.0, TransparencyUi)) * 255.0);
    if ( (options->flags & 2) == 0 )
    {
      v8 = 255;
      if ( (options->flags & 1) != 0 )
      {
        *(RBX::Color3uint8 *)&v16 = RBX::PartInstance::getColor3uint8Internal(part);
        v8 = v16 & 0xFFFFFF;
        v10 = (v16 & 0xFFFFFFu) >> 8;
        v9 = (v16 & 0xFFFFFFu) >> 16;
        goto LABEL_27;
      }
LABEL_26:
      LOWORD(v10) = 255;
      v9 = 255;
      goto LABEL_27;
    }
    v8 = 255;
    if ( !specialShape )
      goto LABEL_26;
    descriptor = specialShape->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_26;
    v19 = LOBYTE(specialShape[1]._vptr$EventSource);
    if ( (v19 & 1) != 0 )
    {
      if ( !specialShape[1].weak_this_.px )
        goto LABEL_26;
    }
    else if ( !(v19 >> 1) )
    {
      goto LABEL_26;
    }
    G3D::Color3::Color3(&v27, &specialShape->vertColor);
    v8 = (int)floorf(v27.r * 256.0);
    v9 = 255;
    if ( v8 >= 256 )
      v8 = 255;
    v10 = (int)floorf(v27.g * 256.0);
    if ( v10 >= 256 )
      LOWORD(v10) = 255;
    v11 = 256.0 * v27.b;
    goto LABEL_7;
  }
  v7 = (int)(float)(fminf(1.0, fmaxf(0.0, RBX::Decal::getTransparencyUi(decal))) * 255.0);
  v28 = (__m128i)*((unsigned __int64 *)decal + 27);
  v8 = (int)floorf(*(float *)v28.m128i_i32 * 256.0);
  v9 = 255;
  if ( v8 >= 256 )
    v8 = 255;
  v10 = (int)floorf(*(float *)_mm_shuffle_epi32(v28, 229).m128i_i32 * 256.0);
  if ( v10 >= 256 )
    LOWORD(v10) = 255;
  v11 = 256.0 * *((float *)decal + 56);
LABEL_7:
  v12 = (int)floorf(v11);
  if ( v12 < 256 )
    v9 = v12;
LABEL_27:
  v20 = ((v9 << 16) & 0xFF0000 | (unsigned __int16)((_WORD)v10 << 8) | (v7 << 24) | (unsigned __int8)v8) ^ 0xFF000000;
  v21 = v20 >> 8;
  v22 = HIWORD(v20);
  if ( (options->flags & 0x10) != 0 && isBlock )
  {
    v23 = v25 & 7;
    v8 = v23 | v8 & 0xF8;
    LOWORD(v21) = v23 | BYTE1(v20) & 0xF8;
    v22 = v23 | BYTE2(v20) & 0xF8;
  }
  v24 = v8;
  if ( (options->flags & 8) == 0 )
  {
    v24 = v22;
    LOBYTE(v22) = v8;
  }
  return (RBX::Color4uint8)((v24 << 16) & 0xFF0000
                          | v20 & 0xFF000000
                          | (unsigned __int16)((_WORD)v21 << 8)
                          | (unsigned __int8)v22);
}


// Address: 0x2070c40 | Name: _ZN3RBX8GraphicsL12getMeshScaleEPNS_12PartInstanceEPNS_13DataModelMeshEPKNS_18HumanoidIdentifierE
RBX::Vector3 __fastcall RBX::Graphics::getMeshScale(
        RBX::PartInstance *part,
        RBX::DataModelMesh *specialShape,
        const RBX::HumanoidIdentifier *humanoidIdentifier)
{
  __m128 v3; // xmm0
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PeerId::Type peerId; // eax
  const RBX::Vector3 *v8; // rax
  __m128 y_low; // xmm2
  __m128 z_low; // xmm1
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  const RBX::Vector3 *v13; // rbx
  const RBX::Vector3 *v14; // rax
  const RBX::Vector3 *v15; // rax
  const RBX::Vector3 *PartSizeXml; // rax
  RBX::Vector3 InitialSize; // 0:kr00_12.12
  RBX::Vector3 BodyPartScale; // 0:kr14_12.12
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !specialShape )
    goto LABEL_8;
  if ( (part->cookie & 8) != 0 )
  {
    v3.m128_u64[0] = *(_QWORD *)&specialShape->scale.x;
    z_low.m128_i32[0] = LODWORD(specialShape->scale.z);
    goto LABEL_17;
  }
  descriptor = specialShape->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_8;
  peerId = specialShape[1].guid.scope.peerId.peerId;
  if ( peerId == 3 )
  {
    PartSizeXml = RBX::PartInstance::getPartSizeXml(part);
    v3.m128_u64[0] = _mm_div_ps(
                       _mm_mul_ps(
                         (__m128)*(unsigned __int64 *)&specialShape->scale.x,
                         (__m128)*(unsigned __int64 *)&PartSizeXml->x),
                       (__m128)xmmword_3E8AA0).m128_u64[0];
    z_low.m128_f32[0] = (float)(PartSizeXml->z * specialShape->scale.z) / 1.45;
    goto LABEL_17;
  }
  if ( peerId )
  {
LABEL_8:
    if ( humanoidIdentifier
      && RBX::HumanoidIdentifier::getBodyPartType(humanoidIdentifier, part) != RBX::HumanoidIdentifier::BodyPartType::PartType_Unknown )
    {
      if ( RBX::HumanoidIdentifier::isPartHead(humanoidIdentifier, part) )
      {
        v14 = RBX::PartInstance::getPartSizeXml(part);
        z_low = (__m128)LODWORD(v14->z);
        z_low.m128_f32[0] = fminf(z_low.m128_f32[0], v14->x);
        v3.m128_u64[0] = _mm_unpacklo_ps(z_low, (__m128)LODWORD(v14->y)).m128_u64[0];
      }
      else
      {
        BodyPartScale = RBX::HumanoidIdentifier::getBodyPartScale(humanoidIdentifier, part);
        v3.m128_i32[0] = LODWORD(BodyPartScale.x);
        v3.m128_i32[1] = LODWORD(BodyPartScale.y);
        v15 = RBX::PartInstance::getPartSizeXml(part);
        v3.m128_u64[0] = _mm_div_ps((__m128)*(unsigned __int64 *)&v15->x, v3).m128_u64[0];
        z_low.m128_f32[0] = v15->z / BodyPartScale.z;
      }
    }
    else
    {
      v11 = part->descriptor;
      v12 = Class_getDescriptorPtr(0);
      z_low.m128_i32[0] = 1065353216;
      v3 = *(__m128 *)&stru_3E5440.x;
      if ( part
        && *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                                + 364) )
      {
        v13 = RBX::PartInstance::getPartSizeXml(part);
        InitialSize = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)part);
        v3.m128_i32[0] = LODWORD(InitialSize.x);
        v3.m128_i32[1] = LODWORD(InitialSize.y);
        v3.m128_u64[0] = _mm_div_ps((__m128)*(unsigned __int64 *)&v13->x, v3).m128_u64[0];
        z_low.m128_f32[0] = v13->z / InitialSize.z;
      }
    }
  }
  else
  {
    v8 = RBX::PartInstance::getPartSizeXml(part);
    y_low = (__m128)LODWORD(v8->y);
    y_low.m128_f32[0] = y_low.m128_f32[0] * specialShape->scale.y;
    v3 = (__m128)LODWORD(v8->z);
    v3.m128_f32[0] = fminf(v3.m128_f32[0] * specialShape->scale.z, v8->x * specialShape->scale.x);
    v3.m128_u64[0] = _mm_mul_ps(_mm_unpacklo_ps(v3, y_low), (__m128)xmmword_3E4E00).m128_u64[0];
    z_low.m128_i32[0] = v3.m128_i32[0];
  }
LABEL_17:
  result.x = v3.m128_f32[0];
  result.y = v3.m128_f32[1];
  result.z = z_low.m128_f32[0];
  return result;
}


// Address: 0x2070e30 | Name: _ZN3RBX8Graphics23computeCylinderPositionERKN3G3D7Vector3ES4_fRNS1_7Vector2E
__m128 __fastcall RBX::Graphics::computeCylinderPosition(
        const RBX::Vector3 *localUnitPos,
        const RBX::Vector3 *size,
        float radius,
        RBX::Vector2 *normal2d)
{
  float y; // eax
  float z; // ecx
  __m128 v6; // xmm1
  RBX::Vector2 v7; // rax
  float v8; // xmm3_4
  __m128 v9; // xmm4
  __m128 x_low; // xmm2
  __m128 v11; // xmm1

  y = localUnitPos->y;
  z = localUnitPos->z;
  normal2d->x = y;
  normal2d->y = z;
  v6 = (__m128)_mm_cvtsi32_si128(LODWORD(y));
  if ( v6.m128_f32[0] == 0.0 && z == 0.0 )
  {
    v7 = *normal2d;
  }
  else
  {
    v8 = fsqrt((float)(z * z) + (float)(v6.m128_f32[0] * v6.m128_f32[0]));
    v9 = (__m128)0x3F800000u;
    v6.m128_f32[0] = v6.m128_f32[0] * (float)(1.0 / v8);
    v9.m128_f32[0] = (float)(1.0 / v8) * z;
    v7 = (RBX::Vector2)_mm_unpacklo_ps(v6, v9).m128_u64[0];
  }
  *normal2d = v7;
  x_low = (__m128)LODWORD(localUnitPos->x);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * size->x) * 0.5;
  v11 = (__m128)_mm_cvtsi32_si128(LODWORD(v7.x));
  v11.m128_f32[0] = v11.m128_f32[0] * radius;
  return _mm_unpacklo_ps(x_low, v11);
}


// Address: 0x2070ed0 | Name: _ZN3RBX8Graphics17GeometryGenerator9addSphereERKN3G3D7Vector3ES5_PNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsEjb
void __fastcall RBX::Graphics::GeometryGenerator::addSphere(
        RBX::Graphics::GeometryGenerator *this,
        const RBX::Vector3 *size,
        const RBX::Vector3 *center,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        double a7,
        double a8,
        double a9,
        __m128 a10,
        unsigned int randomSeed,
        bool ignoreMaterialsStuds)
{
  bool v16; // r14
  __int64 mVertexCount; // rsi
  __int64 mIndexCount; // rdi
  float z; // xmm0_4
  float v20; // xmm1_4
  int v21; // eax
  int v22; // ecx
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // eax
  RBX::Vector2int16 v25; // ebx
  float v26; // xmm0_4
  int v27; // eax
  __int16 v28; // r12
  __int64 v29; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float Tiling; // xmm0_4
  RBX::PartMaterial v32; // eax
  signed int v33; // ecx
  signed int v34; // ebp
  __m128 v35; // xmm0
  float v36; // xmm1_4
  RBX::PartMaterial v37; // eax
  unsigned __int8 v38; // si
  int v39; // edx
  __m128 v40; // xmm5
  __m128 v41; // xmm6
  float v42; // xmm8_4
  __int32 v43; // xmm4_4
  __int32 v44; // xmm7_4
  __int32 v45; // xmm3_4
  unsigned __int32 v46; // xmm2_4
  RBX::Graphics::GeometryGenerator *v47; // rbp
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r15
  unsigned __int16 *mIndicesShadow; // r12
  const RBX::Vector3 *v50; // r11
  float v51; // xmm9_4
  unsigned __int16 *mIndices; // r14
  __m128 v53; // xmm1
  int v54; // ecx
  __int64 v55; // rsi
  RBX::Decal *v56; // rcx
  char v57; // bp
  __m128 si128; // xmm0
  __int64 v59; // rbx
  float v60; // xmm6_4
  __m128 x_low; // xmm5
  __m128 y_low; // xmm3
  __m128 z_low; // xmm8
  __m128 v64; // xmm4
  __m128 v65; // xmm2
  __m128 v66; // xmm1
  __int64 v67; // rbx
  __int128 v68; // xmm7
  __m128 v69; // xmm7
  __m128 v70; // xmm7
  __m128 v71; // xmm7
  __m128 v72; // xmm7
  __m128 v73; // xmm7
  RBX::Reflection::ClassDescriptor *v74; // rax
  unsigned int v75; // eax
  int v76; // ecx
  int v77; // ecx
  __m128 v78; // xmm1
  __m128 v79; // xmm2
  __m128 v80; // xmm3
  float v81; // xmm4_4
  __m128 v82; // xmm1
  __int128 v83; // xmm0
  __m128 v84; // xmm0
  __m128 v85; // xmm0
  __m128 v86; // xmm0
  __m128 v87; // xmm0
  __m128 v88; // xmm0
  __m128 v89; // xmm6
  __m128 v90; // xmm6
  __m128 v91; // xmm5
  __m128 v92; // xmm1
  unsigned int v93; // r9d
  int v94; // r8d
  int v95; // r10d
  int v96; // esi
  __m128 v97; // xmm5
  float v98; // xmm0_4
  __m128 v99; // xmm7
  float v100; // xmm0_4
  __m128 v101; // xmm8
  __m128 v102; // xmm14
  __m128 v103; // xmm12
  __m128 v104; // xmm9
  float v105; // xmm15_4
  float v106; // xmm4_4
  float v107; // xmm0_4
  float v108; // xmm2_4
  float v109; // xmm15_4
  float v110; // xmm4_4
  float v111; // xmm7_4
  float v112; // xmm2_4
  float v113; // xmm0_4
  float v114; // xmm10_4
  float v115; // xmm2_4
  float v116; // xmm1_4
  int v117; // edx
  __m128 v118; // xmm9
  __int64 v119; // rax
  int v120; // ebp
  __int64 v121; // rcx
  float v122; // xmm8_4
  float v123; // xmm1_4
  float v124; // xmm0_4
  float v125; // xmm2_4
  __int64 v126; // rax
  float v127; // xmm8_4
  __m128 v128; // xmm0
  __int64 v129; // r10
  __int16 v130; // ax
  __int16 v131; // cx
  int v132; // r8d
  __int64 v133; // r9
  __int64 v134; // rdi
  unsigned int v135; // ebp
  __int64 v136; // rbx
  unsigned __int16 v137; // dx
  __int64 v138; // rdx
  unsigned __int16 v139; // si
  __m128 v140; // xmm0
  float v141; // xmm1_4
  __m128 v142; // xmm2
  __m128 v143; // xmm4
  __m128 v144; // xmm6
  __m128 v145; // xmm4
  double *v146; // rax
  float v147; // xmm3_4
  double *v148; // roff
  int v149; // [rsp+Ch] [rbp-2ECh]
  float v150; // [rsp+10h] [rbp-2E8h]
  float v151; // [rsp+10h] [rbp-2E8h]
  float v152; // [rsp+10h] [rbp-2E8h]
  float v153; // [rsp+14h] [rbp-2E4h]
  float v154; // [rsp+14h] [rbp-2E4h]
  float v155; // [rsp+18h] [rbp-2E0h]
  float v156; // [rsp+18h] [rbp-2E0h]
  float v157; // [rsp+1Ch] [rbp-2DCh]
  int extra; // [rsp+20h] [rbp-2D8h]
  __int64 start0; // [rsp+20h] [rbp-2D8h]
  __int64 v160; // [rsp+20h] [rbp-2D8h]
  float v161; // [rsp+20h] [rbp-2D8h]
  const RBX::Vector3 *v162; // [rsp+28h] [rbp-2D0h]
  float v163; // [rsp+30h] [rbp-2C8h]
  float v164; // [rsp+34h] [rbp-2C4h]
  float v165; // [rsp+38h] [rbp-2C0h]
  int v166; // [rsp+3Ch] [rbp-2BCh]
  float v167; // [rsp+3Ch] [rbp-2BCh]
  RBX::Decal *v168; // [rsp+40h] [rbp-2B8h]
  float v170; // [rsp+50h] [rbp-2A8h]
  float v171; // [rsp+54h] [rbp-2A4h]
  float v172; // [rsp+58h] [rbp-2A0h]
  RBX::Color4uint8 Color; // [rsp+5Ch] [rbp-29Ch]
  int v174; // [rsp+60h] [rbp-298h]
  int v175; // [rsp+68h] [rbp-290h]
  int v176; // [rsp+68h] [rbp-290h]
  int v178; // [rsp+78h] [rbp-280h]
  __int64 mVertexCountShadow; // [rsp+80h] [rbp-278h]
  float v180; // [rsp+8Ch] [rbp-26Ch]
  unsigned int v181; // [rsp+94h] [rbp-264h]
  float v182; // [rsp+98h] [rbp-260h]
  float v183; // [rsp+9Ch] [rbp-25Ch]
  float v184; // [rsp+A0h] [rbp-258h]
  float v185; // [rsp+A4h] [rbp-254h]
  float v186; // [rsp+A8h] [rbp-250h]
  float v187; // [rsp+ACh] [rbp-24Ch]
  float v188; // [rsp+B0h] [rbp-248h]
  float v189; // [rsp+B4h] [rbp-244h]
  __int64 v190; // [rsp+B8h] [rbp-240h]
  __int64 v191; // [rsp+C0h] [rbp-238h]
  __int64 mIndexCountShadow; // [rsp+C8h] [rbp-230h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // [rsp+D0h] [rbp-228h]
  __int64 v194; // [rsp+D8h] [rbp-220h]
  __m128 v195; // [rsp+E0h] [rbp-218h]
  __int32 v196; // [rsp+F0h] [rbp-208h]
  __int32 v197; // [rsp+F4h] [rbp-204h]
  _DWORD v198[4]; // [rsp+F8h] [rbp-200h]
  __int64 v199; // [rsp+108h] [rbp-1F0h] BYREF
  unsigned __int32 v200; // [rsp+110h] [rbp-1E8h]
  __int64 v201; // [rsp+114h] [rbp-1E4h] BYREF
  float v202; // [rsp+11Ch] [rbp-1DCh]
  __int32 v203; // [rsp+120h] [rbp-1D8h]
  __int32 v204; // [rsp+124h] [rbp-1D4h]
  __int32 v205; // [rsp+128h] [rbp-1D0h]
  __int32 v206; // [rsp+12Ch] [rbp-1CCh]
  __int32 v207; // [rsp+130h] [rbp-1C8h]
  __int32 v208; // [rsp+134h] [rbp-1C4h]
  __m128 v209; // [rsp+140h] [rbp-1B8h]
  __m128 v210; // [rsp+150h] [rbp-1A8h]
  __int128 v211; // [rsp+160h] [rbp-198h]
  __m128 v212; // [rsp+170h] [rbp-188h]
  __m128 v213; // [rsp+180h] [rbp-178h]
  __m128 v214; // [rsp+190h] [rbp-168h]
  double *p_x; // [rsp+1A8h] [rbp-150h]
  __m128 v216; // [rsp+1B0h] [rbp-148h]
  __m128 v217; // [rsp+1C0h] [rbp-138h]
  __m128 v218; // [rsp+1D0h] [rbp-128h]
  __m128 v219; // [rsp+1E0h] [rbp-118h]
  __m128 v220; // [rsp+1F0h] [rbp-108h]
  __m128 v221; // [rsp+200h] [rbp-F8h]
  __m128 v222; // [rsp+210h] [rbp-E8h]
  __m128 v223; // [rsp+220h] [rbp-D8h]
  __m128 v224; // [rsp+230h] [rbp-C8h]
  __int128 v225; // [rsp+240h] [rbp-B8h]
  __m128 v226; // [rsp+250h] [rbp-A8h]
  __m128 v227; // [rsp+260h] [rbp-98h]
  __m128 v228; // [rsp+270h] [rbp-88h]
  __m128 v229; // [rsp+280h] [rbp-78h]
  __m128 v230; // [rsp+290h] [rbp-68h]
  __m128 v231; // [rsp+2A0h] [rbp-58h]
  __m128 v232; // [rsp+2B0h] [rbp-48h]

  v16 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  z = size->z;
  v162 = size;
  v20 = fminf(size->y, size->x);
  v168 = decal;
  v21 = 1296;
  if ( decal )
    v21 = 216;
  v22 = 294;
  if ( decal )
    v22 = 49;
  v194 = mVertexCount;
  this->mVertexCount = mVertexCount + v22;
  this->mIndexCount = mIndexCount + v21;
  if ( v16 )
  {
    this->mVertexCountShadow = mVertexCountShadow + v22;
    this->mIndexCountShadow = mIndexCountShadow + v21;
  }
  if ( this->mVertices )
  {
    v150 = z;
    v191 = mIndexCount;
    v175 = 0;
    Color = RBX::Graphics::getColor(part, decal, 0, options, randomSeed, 1);
    RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
    Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
    v155 = fmaxf(0.0, part->reflectance);
    v25 = Specular;
    v26 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
    v27 = 0;
    v28 = 0;
    extra = 0;
    if ( (options->flags & 0x40) == 0 )
    {
      extra = options->extra;
      v175 = (int)(float)(fminf(1.0, v155) * 255.0) << 24;
      v28 = (unsigned __int16)(int)fminf(255.0, fmaxf(1.0, v26 + 0.5)) << 8;
      v27 = *(_DWORD *)&v25 & 0xFF0000;
    }
    v166 = v27;
    v151 = fminf(v150, v20);
    v220 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
    v224 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
    v216 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
    v221 = (__m128)LODWORD(options->cframe.rotation.elt[2][0]);
    v223 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
    v225 = LODWORD(options->cframe.rotation.elt[2][1]);
    v219 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
    v218 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
    v217 = (__m128)LODWORD(options->cframe.rotation.elt[2][2]);
    if ( decal )
    {
      v29 = *((_QWORD *)decal + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v195 = 0;
      v163 = 1.0;
      if ( *(unsigned __int16 *)(v29 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      {
LABEL_19:
        v153 = fminf(350.0, v151);
        v38 = v28;
        v39 = v28 & 0xFF00;
        v40 = v219;
        v196 = v219.m128_i32[0];
        v41 = v218;
        v197 = v218.m128_i32[0];
        v42 = v217.m128_f32[0];
        v198[0] = v217.m128_i32[0];
        v43 = v220.m128_i32[0];
        v198[1] = v220.m128_i32[0];
        v44 = v216.m128_i32[0];
        v198[2] = v216.m128_i32[0];
        v45 = v221.m128_i32[0];
        v198[3] = v221.m128_i32[0];
        v46 = v221.m128_i32[0] ^ 0x80000000;
        _mm_storel_ps(
          (double *)&v199,
          _mm_unpacklo_ps(_mm_xor_ps(v220, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(v216, *(__m128 *)&stru_3E4970.x)));
        v200 = v46;
        _mm_storel_ps(
          (double *)&v201,
          _mm_unpacklo_ps(_mm_xor_ps(v40, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(v41, *(__m128 *)&stru_3E4970.x)));
        v202 = -v42;
        v203 = v43;
        v204 = v44;
        v205 = v45;
        v206 = v43;
        v207 = v44;
        v208 = v45;
        v47 = this;
        mVertices = this->mVertices;
        v178 = 0;
        mVerticesShadow = 0;
        mIndicesShadow = 0;
        v50 = center;
        if ( v16 )
        {
          mVerticesShadow = v47->mVerticesShadow;
          mIndicesShadow = v47->mIndicesShadow;
        }
        v51 = (float)(0.5 * v151) / v151;
        v157 = v162->x * v51;
        v156 = v162->y * v51;
        v152 = v51 * v162->z;
        p_x = (double *)&v47->mBboxMin.x;
        mIndices = v47->mIndices;
        v180 = 0.5 * (float)(v153 * 0.16666667);
        v154 = (float)(v153 * 0.16666667) * 0.125;
        v53 = 0;
        v53.m128_f32[0] = _mm_shuffle_ps(v195, v195, 229).m128_f32[0] + 0.0;
        v226 = v53;
        v54 = extra | v38;
        v176 = v54 | v166 | v39 | v175;
        v181 = v54 | *(_DWORD *)&Color & 0xFF000000 | v166 | v39;
        v55 = 0;
        v174 = 0;
        v56 = v168;
        do
        {
          if ( !v56 || v55 == *((_DWORD *)v56 + 42) )
          {
            v190 = v55;
            if ( ignoreMaterialsStuds || (options->flags & 0x20) != 0 )
            {
LABEL_31:
              v57 = 1;
              v149 = 0;
            }
            else
            {
              v149 = 0;
              v57 = 0;
              switch ( *((_BYTE *)part->primitive.px + v55 + 604) )
              {
                case 1:
                case 2:
                  v149 = 0x1000000;
                  v57 = 0;
                  break;
                case 3:
                  break;
                case 4:
                  v149 = (int)&loc_2000000;
                  v57 = 0;
                  break;
                case 5:
                  v149 = 50331648;
                  v57 = 0;
                  break;
                default:
                  goto LABEL_31;
              }
            }
            start0 = stru_58CC00[v55].start0;
            v59 = v55;
            v164 = 0.0;
            v60 = 0.0;
            if ( RBX::PartInstance::getRenderMaterial(part) != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
              v60 = v180;
            x_low = (__m128)LODWORD(stru_58CB60[v55].x);
            y_low = (__m128)LODWORD(stru_58CB60[v59].y);
            z_low = (__m128)LODWORD(stru_58CB60[v59].z);
            v64 = (__m128)LODWORD(stru_58CBB0[v55].x);
            v65 = (__m128)LODWORD(stru_58CBB0[v59].y);
            v66 = (__m128)LODWORD(stru_58CBB0[v59].z);
            if ( !v57 )
              v164 = v60;
            v67 = start0;
            v68 = LODWORD(stru_58CB60[v55].x);
            *(float *)&v68 = x_low.m128_f32[0] * 0.16666667;
            v211 = v68;
            v69 = y_low;
            v69.m128_f32[0] = y_low.m128_f32[0] * 0.16666667;
            v210 = v69;
            v70 = z_low;
            v70.m128_f32[0] = z_low.m128_f32[0] * 0.16666667;
            v209 = v70;
            v71 = v64;
            v71.m128_f32[0] = v64.m128_f32[0] * 0.16666667;
            v214 = v71;
            v72 = v65;
            v72.m128_f32[0] = v65.m128_f32[0] * 0.16666667;
            v213 = v72;
            v73 = v66;
            v73.m128_f32[0] = v66.m128_f32[0] * 0.16666667;
            v212 = v73;
            v50 = center;
            if ( v168 )
            {
              si128 = *(__m128 *)&stru_3E5440.x;
              if ( !ignoreMaterialsStuds )
              {
                v160 = *((_QWORD *)v168 + 3);
                v74 = Class_getDescriptorPtr(0);
                v50 = center;
                si128 = (__m128)_mm_load_si128((const __m128i *)&stru_3E5440);
                if ( *(unsigned __int16 *)(v160 + 726) - (unsigned int)*((unsigned __int16 *)v74 + 363) <= *((unsigned __int16 *)v74 + 364) )
                {
                  v75 = *((_DWORD *)v168 + 42);
                  if ( v75 > 5 )
                  {
                    si128 = 0;
                  }
                  else
                  {
                    v76 = 9;
                    if ( _bittest(&v76, v75) )
                    {
                      v78 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v162->y), 225);
                    }
                    else
                    {
                      v77 = 18;
                      if ( _bittest(&v77, v75) )
                        v78 = (__m128)_mm_unpacklo_epi32(
                                        _mm_cvtsi32_si128(LODWORD(v162->x)),
                                        _mm_cvtsi32_si128(LODWORD(v162->z)));
                      else
                        v78 = (__m128)_mm_loadl_epi64((const __m128i *)v162);
                    }
                    si128 = _mm_div_ps(v78, (__m128)*(unsigned __int64 *)((char *)v168 + 228));
                  }
                }
              }
            }
            else
            {
              si128 = _mm_and_ps(
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps((__m128)LODWORD(v162->z), (__m128)LODWORD(v162->z), 224),
                            _mm_unpacklo_ps(v66, z_low)),
                          _mm_add_ps(
                            _mm_mul_ps(
                              _mm_shuffle_ps((__m128)LODWORD(v162->y), (__m128)LODWORD(v162->y), 224),
                              _mm_unpacklo_ps(v65, y_low)),
                            _mm_mul_ps(
                              _mm_shuffle_ps((__m128)LODWORD(v162->x), (__m128)LODWORD(v162->x), 224),
                              _mm_unpacklo_ps(v64, x_low)))),
                        (__m128)xmmword_3E5B40);
            }
            v79 = (__m128)LODWORD(stru_58CB00[v67].x);
            v80 = (__m128)LODWORD(stru_58CB00[v67].y);
            v81 = stru_58CB00[v67].z;
            v82 = si128;
            v83 = v211;
            *(float *)&v83 = *(float *)&v83 + *(float *)&v83;
            v211 = v83;
            v84 = v210;
            v84.m128_f32[0] = v84.m128_f32[0] + v84.m128_f32[0];
            v210 = v84;
            v85 = v209;
            v85.m128_f32[0] = v85.m128_f32[0] + v85.m128_f32[0];
            v209 = v85;
            v86 = v214;
            v86.m128_f32[0] = v86.m128_f32[0] + v86.m128_f32[0];
            v214 = v86;
            v87 = v213;
            v87.m128_f32[0] = v87.m128_f32[0] + v87.m128_f32[0];
            v213 = v87;
            v88 = v212;
            v88.m128_f32[0] = v88.m128_f32[0] + v88.m128_f32[0];
            v212 = v88;
            v89 = v195;
            v89.m128_f32[0] = v195.m128_f32[0] + v82.m128_f32[0];
            v90 = _mm_unpacklo_ps(v89, v226);
            v91 = v82;
            v91.m128_f32[0] = v82.m128_f32[0] * 0.16666667;
            v228 = v91;
            v92 = _mm_shuffle_ps(v82, v82, 229);
            v92.m128_f32[0] = v92.m128_f32[0] * 0.16666667;
            v227 = v92;
            v184 = *((float *)&v196 + 3 * v55);
            v183 = *(float *)&v198[3 * v55 - 1];
            v182 = *(float *)&v198[3 * v55];
            v165 = 0.0;
            v93 = 0;
            v94 = v174;
            do
            {
              v95 = v94;
              v94 += 7;
              v96 = 0;
              v170 = v81;
              v171 = v80.m128_f32[0];
              v172 = v79.m128_f32[0];
              v97 = v79;
              v98 = v164 * 6.0;
              v222 = v90;
              v99 = v90;
              do
              {
                v232 = v99;
                v188 = v98;
                v100 = fsqrt(
                         (float)(v81 * v81)
                       + (float)((float)(v80.m128_f32[0] * v80.m128_f32[0]) + (float)(v97.m128_f32[0] * v97.m128_f32[0])));
                v101 = (__m128)0x3F800000u;
                v189 = v97.m128_f32[0];
                v97.m128_f32[0] = v97.m128_f32[0] * (float)(1.0 / v100);
                v167 = v80.m128_f32[0];
                v80.m128_f32[0] = v80.m128_f32[0] * (float)(1.0 / v100);
                v161 = v81;
                v101.m128_f32[0] = (float)(1.0 / v100) * v81;
                v102 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
                v103 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
                v104 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
                v229 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
                v230 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
                v231 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
                v186 = options->cframe.rotation.elt[2][0];
                v105 = (float)((float)(v101.m128_f32[0] / v152) * v104.m128_f32[0])
                     + (float)((float)((float)(v80.m128_f32[0] / v156) * v103.m128_f32[0])
                             + (float)((float)(v97.m128_f32[0] / v157) * v102.m128_f32[0]));
                v106 = (float)((float)(v101.m128_f32[0] / v152) * v231.m128_f32[0])
                     + (float)((float)((float)(v80.m128_f32[0] / v156) * v230.m128_f32[0])
                             + (float)((float)(v97.m128_f32[0] / v157) * v229.m128_f32[0]));
                v185 = options->cframe.rotation.elt[2][1];
                v187 = options->cframe.rotation.elt[2][2];
                v107 = (float)((float)(v101.m128_f32[0] / v152) * v187)
                     + (float)((float)((float)(v80.m128_f32[0] / v156) * v185)
                             + (float)((float)(v97.m128_f32[0] / v157) * v186));
                v108 = fsqrt((float)(v107 * v107) + (float)((float)(v106 * v106) + (float)(v105 * v105)));
                v109 = v105 * (float)(1.0 / v108);
                v110 = v106 * (float)(1.0 / v108);
                v111 = (float)(1.0 / v108) * v107;
                v112 = (float)(v182 * v111) + (float)((float)(v183 * v110) + (float)(v184 * v109));
                v113 = (float)(v109 * v112) - v184;
                v114 = (float)(v110 * v112) - v183;
                v115 = (float)(v112 * v111) - v182;
                v116 = fsqrt((float)(v115 * v115) + (float)((float)(v114 * v114) + (float)(v113 * v113)));
                v117 = (int)(float)((float)((float)((float)(1.0 / v116) * v115) * 127.0) + 127.5);
                v97.m128_f32[0] = (float)(v97.m128_f32[0] * v157) + v50->x;
                v80.m128_f32[0] = (float)(v80.m128_f32[0] * v156) + v50->y;
                v101.m128_f32[0] = (float)(v101.m128_f32[0] * v152) + v50->z;
                v118 = _mm_add_ps(
                         _mm_mul_ps(_mm_unpacklo_ps(v104, v231), _mm_shuffle_ps(v101, v101, 224)),
                         _mm_add_ps(
                           _mm_mul_ps(_mm_unpacklo_ps(v103, v230), _mm_shuffle_ps(v80, v80, 224)),
                           _mm_mul_ps(_mm_unpacklo_ps(v102, v229), _mm_shuffle_ps(v97, v97, 224))));
                v119 = (unsigned int)(v95 + v96);
                v120 = ((unsigned __int8)(int)(float)((float)((float)(v114 * (float)(1.0 / v116)) * 127.0) + 127.5) << 8)
                     | (unsigned __int8)(int)(float)((float)((float)(v113 * (float)(1.0 / v116)) * 127.0) + 127.5);
                v121 = v119 + v194;
                v122 = (float)(v101.m128_f32[0] * v187)
                     + (float)((float)(v80.m128_f32[0] * v185) + (float)(v97.m128_f32[0] * v186));
                v123 = options->cframe.translation.z + v122;
                _mm_storel_ps(
                  (double *)&mVertices[v121].pos.x,
                  _mm_add_ps((__m128)*(unsigned __int64 *)&options->cframe.translation.x, v118));
                mVertices[v121].pos.z = v123;
                mVertices[v121].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(v111 * 127.0) + 127.5) << 16)
                                                          | ((unsigned __int8)(int)(float)((float)(v110 * 127.0) + 127.5) << 8)
                                                          | v149
                                                          | (unsigned __int8)(int)(float)((float)(v109 * 127.0) + 127.5));
                v124 = v163 * v232.m128_f32[0];
                v99 = v232;
                v125 = _mm_shuffle_ps(v99, v99, 229).m128_f32[0] * v163;
                mVertices[v121].uv.x = v163 * v232.m128_f32[0];
                mVertices[v121].uv.y = v125;
                mVertices[v121].uvStuds.x = v188;
                mVertices[v121].uvStuds.y = v165;
                mVertices[v121].color = Color;
                mVertices[v121].extra = (RBX::Color4uint8)v176;
                mVertices[v121].tangent = (RBX::Color4uint8)(((unsigned __int8)v117 << 16) + v120 - 0x2000000);
                *(_DWORD *)mVertices[v121].edgeDistances = 168430090;
                if ( mVerticesShadow )
                {
                  v126 = mVertexCountShadow + v119;
                  v127 = v122 + options->cframe.translation.z;
                  _mm_storel_ps(
                    (double *)&mVerticesShadow[v126].pos.x,
                    _mm_add_ps(v118, (__m128)*(unsigned __int64 *)&options->cframe.translation.x));
                  mVerticesShadow[v126].pos.z = v127;
                  mVerticesShadow[v126].uv.x = v124;
                  mVerticesShadow[v126].uv.y = v125;
                  mVerticesShadow[v126].colorExtra = (RBX::Color4uint8)v181;
                }
                v97 = (__m128)LODWORD(v189);
                v97.m128_f32[0] = v189 + v214.m128_f32[0];
                v80 = (__m128)LODWORD(v167);
                v80.m128_f32[0] = v167 + v213.m128_f32[0];
                v81 = v161 + v212.m128_f32[0];
                v99.m128_f32[0] = v99.m128_f32[0] - v228.m128_f32[0];
                ++v96;
                v98 = v188 - v164;
              }
              while ( v96 != 7 );
              if ( v93 >= 6 )
              {
                v129 = v191;
                v79 = (__m128)LODWORD(v172);
                v80 = (__m128)LODWORD(v171);
                v81 = v170;
                v90 = v222;
              }
              else
              {
                v79 = (__m128)LODWORD(v172);
                v79.m128_f32[0] = v172 + *(float *)&v211;
                v80 = (__m128)LODWORD(v171);
                v80.m128_f32[0] = v171 + v210.m128_f32[0];
                v81 = v170 + v209.m128_f32[0];
                v128 = _mm_shuffle_ps(v222, v222, 229);
                v128.m128_f32[0] = v128.m128_f32[0] + v227.m128_f32[0];
                v90 = _mm_shuffle_ps(_mm_shuffle_ps(v128, v222, 0), v222, 226);
                v129 = v191;
              }
              v165 = v165 + v154;
              ++v93;
            }
            while ( v93 != 7 );
            v130 = v194 + v174;
            v131 = mVertexCountShadow + v174;
            v132 = 6 * v178;
            v133 = 0;
            do
            {
              v134 = -6;
              v135 = v132;
              do
              {
                v136 = v129 + v135;
                mIndices[v136] = v130 + v134 + 6;
                v137 = v130 + v134 + 7;
                mIndices[v136 + 1] = v137;
                mIndices[v136 + 2] = v130 + v134 + 13;
                mIndices[v136 + 3] = v130 + v134 + 13;
                mIndices[v136 + 4] = v137;
                mIndices[v136 + 5] = v130 + v134 + 14;
                if ( mIndicesShadow )
                {
                  v138 = v135 + mIndexCountShadow;
                  mIndicesShadow[v138] = v131 + v134 + 6;
                  v139 = v131 + v134 + 7;
                  mIndicesShadow[v138 + 1] = v139;
                  mIndicesShadow[v138 + 2] = v131 + v134 + 13;
                  mIndicesShadow[v138 + 3] = v131 + v134 + 13;
                  mIndicesShadow[v138 + 4] = v139;
                  mIndicesShadow[v138 + 5] = v131 + v134 + 14;
                }
                v135 += 6;
                ++v134;
              }
              while ( v134 );
              ++v133;
              v130 += 7;
              v131 += 7;
              v132 += 36;
            }
            while ( v133 != 6 );
            v174 += 49;
            v178 += 36;
            v56 = v168;
            v55 = v190;
          }
          ++v55;
        }
        while ( v55 != 6 );
        v140 = _mm_add_ps(
                 (__m128)*(unsigned __int64 *)&v50->x,
                 (__m128)*(unsigned __int64 *)&options->cframe.translation.x);
        v141 = options->cframe.translation.z + v50->z;
        v142 = (__m128)LODWORD(v162->y);
        v142.m128_f32[0] = v142.m128_f32[0] * 0.5;
        v143 = _mm_mul_ps(
                 _mm_unpacklo_ps((__m128)LODWORD(v162->x), (__m128)LODWORD(v162->z)),
                 *(__m128 *)&stru_3EB1B0.x);
        v144 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(v221, v217), (__m128)xmmword_3E5B40), v143);
        v145 = _mm_add_ps(
                 _mm_mul_ps(
                   _mm_shuffle_ps(v143, v143, 229),
                   _mm_and_ps(_mm_unpacklo_ps(v219, v218), (__m128)xmmword_3E5B40)),
                 _mm_add_ps(
                   _mm_mul_ps(
                     _mm_shuffle_ps(v142, v142, 224),
                     _mm_and_ps(_mm_unpacklo_ps(v224, v223), (__m128)xmmword_3E5B40)),
                   _mm_mul_ps(
                     _mm_shuffle_ps(v143, v143, 224),
                     _mm_and_ps(_mm_unpacklo_ps(v220, v216), (__m128)xmmword_3E5B40))));
        v144.m128_f32[0] = _mm_shuffle_ps(v144, v144, 229).m128_f32[0]
                         + (float)((float)(COERCE_FLOAT(v225 & 0x7FFFFFFF) * v142.m128_f32[0]) + v144.m128_f32[0]);
        v146 = p_x;
        v142.m128_f32[0] = fminf(*((float *)p_x + 2), v141 - v144.m128_f32[0]);
        v147 = *((float *)p_x + 5);
        v148 = p_x;
        _mm_storel_ps(p_x, _mm_min_ps((__m128)*(unsigned __int64 *)p_x, _mm_sub_ps(v140, v145)));
        *((_DWORD *)v148 + 2) = v142.m128_i32[0];
        _mm_storel_ps(
          (double *)((char *)v148 + 12),
          _mm_max_ps((__m128)*(unsigned __int64 *)((char *)v148 + 12), _mm_add_ps(v145, v140)));
        *((float *)v146 + 5) = fmaxf(v147, v144.m128_f32[0] + v141);
        return;
      }
      v195 = _mm_div_ps(
               (__m128)*(unsigned __int64 *)((char *)decal + 236),
               (__m128)*(unsigned __int64 *)((char *)decal + 228));
      Tiling = 1.0;
    }
    else
    {
      v32 = RBX::PartInstance::getRenderMaterial(part);
      v33 = (randomSeed >> 3) & 0x3F;
      v34 = (randomSeed >> 9) & 0x3F;
      if ( v32 == RBX::PartMaterial::BRICK_MATERIAL || v32 == RBX::PartMaterial::WOODPLANKS_MATERIAL )
      {
        a10.m128_f32[0] = (float)v33;
        v35 = 0;
        v35.m128_f32[0] = (float)v34;
      }
      else
      {
        v36 = (float)((float)(v162->x + v162->y) + v162->z) * 0.5;
        a10 = (__m128)dword_58CA00[v33];
        v35 = (__m128)dword_58CA00[v34];
        a10.m128_f32[0] = (float)((float)(a10.m128_f32[0] + a10.m128_f32[0]) + -1.0) * v36;
        v35.m128_f32[0] = (float)((float)(v35.m128_f32[0] + v35.m128_f32[0]) + -1.0) * v36;
      }
      v195 = _mm_unpacklo_ps(a10, v35);
      v37 = RBX::PartInstance::getRenderMaterial(part);
      Tiling = RBX::Graphics::MaterialGenerator::getTiling(v37);
    }
    v163 = Tiling;
    goto LABEL_19;
  }
}


// Address: 0x2072040 | Name: _ZN3RBX8Graphics17GeometryGenerator8addBlockERKN3G3D7Vector3ES5_PNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsEjb
void __fastcall RBX::Graphics::GeometryGenerator::addBlock(
        RBX::Graphics::GeometryGenerator *this,
        const RBX::Vector3 *size,
        const RBX::Vector3 *center,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed,
        bool ignoreMaterialsStuds)
{
  bool v12; // bl
  __int64 mVertexCount; // rdx
  __int64 mIndexCount; // rdi
  __int64 mIndexCountShadow; // rsi
  float z; // xmm0_4
  int v17; // eax
  const RBX::Graphics::GeometryGenerator::Options *v18; // rbx
  int v19; // r15d
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // r12d
  float v22; // xmm0_4
  __int16 v23; // ax
  __int8 extra; // cl
  __m128 v25; // xmm9
  __m128 v26; // xmm12
  __m128 v27; // xmm13
  const RBX::Vector3 *v28; // r12
  __m128 x_low; // xmm0
  __m128 y_low; // xmm8
  __m128 z_low; // xmm2
  __m128 v32; // xmm5
  __m128 v33; // xmm4
  __m128 v34; // xmm3
  __m128 v35; // xmm11
  __m128 v36; // xmm1
  __m128 v37; // xmm6
  __m128 v38; // xmm10
  __int128 v39; // xmm12
  float v40; // xmm7_4
  __m128 v41; // xmm5
  __m128 v42; // xmm2
  __m128 v43; // xmm8
  __m128 v44; // xmm7
  __m128 v45; // xmm0
  __m128 v46; // xmm0
  RBX::PartMaterial v47; // eax
  signed int v48; // ecx
  signed int v49; // ebp
  float v50; // xmm0_4
  float v51; // xmm7_4
  __int64 v52; // r8
  __m128 v53; // xmm1
  float v54; // xmm0_4
  RBX::PartMaterial v55; // eax
  float Tiling; // xmm0_4
  __m128 v57; // xmm9
  __m128 v58; // xmm2
  float v59; // xmm8_4
  float v60; // xmm5_4
  float v61; // xmm4_4
  __m128 v62; // xmm5
  float v63; // xmm3_4
  __m128 v64; // xmm10
  __m128 v65; // xmm2
  float v66; // xmm11_4
  float v67; // xmm4_4
  __m128 v68; // xmm5
  float v69; // xmm3_4
  __m128 v70; // xmm12
  __m128 v71; // xmm2
  float v72; // xmm6_4
  float v73; // xmm4_4
  __m128 v74; // xmm5
  float v75; // xmm3_4
  __m128 v76; // xmm2
  float v77; // xmm4_4
  __m128 v78; // xmm5
  __m128 v79; // xmm2
  float v80; // xmm4_4
  __m128 v81; // xmm5
  __m128 v82; // xmm1
  float v83; // xmm0_4
  float v84; // xmm3_4
  __m128 v85; // xmm3
  __m128 v86; // xmm1
  int v87; // r15d
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r13
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // rsi
  unsigned __int16 *mIndicesShadow; // rdx
  bool v91; // bl
  unsigned __int8 v92; // cl
  int v93; // r9d
  unsigned __int16 *mIndices; // rbp
  __int64 v95; // r14
  __int64 v96; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v98; // eax
  int v99; // ecx
  int v100; // ecx
  __m128 v101; // xmm1
  uint8_t *v102; // r13
  unsigned int *p_end1; // r15
  __int64 v104; // rbp
  __int64 v105; // r12
  __int64 v106; // rdx
  RBX::PartInstance *v107; // r14
  void *v108; // rbp
  __m128 v109; // xmm2
  float v110; // xmm3_4
  __int64 v111; // rax
  __int32 v112; // xmm1_4
  const __m128i *v113; // rax
  float v114; // xmm0_4
  float v115; // xmm14_4
  char v116; // bl
  RBX::PartMaterial v117; // eax
  __m128i v118; // xmm0
  int v119; // edx
  RBX::SurfaceType SurfaceType; // eax
  __m128 v121; // xmm8
  __m128 v122; // xmm1
  __int64 v123; // rcx
  RBX::NormalId v124; // ebx
  __m128 v125; // xmm0
  __m128 v126; // xmm0
  __m128 v127; // xmm0
  __m128 v128; // xmm0
  __m128i v129; // xmm2
  float v130; // xmm9_4
  __m128i v131; // xmm15
  __m128i v132; // xmm2
  int v133; // esi
  __m128 v134; // xmm11
  float v135; // xmm12_4
  float v136; // xmm3_4
  float v137; // xmm4_4
  float v138; // xmm6_4
  int v139; // edx
  int v140; // r14d
  __m128i v141; // xmm2
  __m128i v142; // xmm5
  int v143; // r11d
  __m128i v144; // xmm3
  int v145; // ecx
  __m128i v146; // xmm4
  int v147; // r8d
  __m128i v148; // xmm4
  int v149; // r10d
  int v150; // edi
  __m128i v151; // xmm6
  int v152; // eax
  int v153; // r15d
  __m128i v154; // xmm6
  __m128i v155; // xmm4
  unsigned int v156; // ebp
  int v157; // edx
  unsigned int v158; // r8d
  int v159; // esi
  int v160; // ebp
  float v161; // xmm2_4
  int v162; // r14d
  unsigned int v163; // edi
  unsigned int v164; // eax
  __m128 v165; // xmm0
  float v166; // xmm6_4
  __int64 v167; // rax
  float v168; // xmm15_4
  unsigned int v169; // r9d
  unsigned int v170; // ebx
  __int64 v171; // rcx
  char *v172; // rax
  char *v173; // rcx
  __int64 v174; // rdi
  __int16 v175; // cx
  __int16 v176; // dx
  __int64 v177; // rdi
  __int64 v178; // rsi
  __m128 v179; // xmm2
  __m128 v180; // xmm4
  __m128 v181; // xmm0
  __m128 v182; // xmm1
  __m128 v183; // xmm2
  __m128 v184; // xmm4
  __m128 v185; // xmm7
  __m128 v186; // xmm4
  double *v187; // rax
  double *v188; // roff
  __int64 v189; // rbp
  __int64 v190; // r12
  RBX::Reflection::ClassDescriptor *v191; // rax
  __m128 v192; // xmm0
  __int64 v193; // rdx
  __int64 v194; // r12
  __int64 v195; // rdi
  __int64 v196; // r9
  float v197; // xmm1_4
  float v198; // xmm3_4
  float v199; // xmm2_4
  float v200; // xmm3_4
  int v201; // ecx
  RBX::Color4uint8 v202; // r15d
  __int64 v203; // rbp
  float v204; // xmm0_4
  __int64 v205; // r10
  __int64 v206; // rdi
  __int16 v207; // bx
  __int16 v208; // cx
  RBX::Graphics::GeometryGenerator::ShadowVertex *v209; // rax
  float *v210; // rsi
  float *v211; // rbp
  float *v212; // r9
  __int64 v213; // rdi
  RBX::Color4uint8 v214; // r14d
  const unsigned int *v215; // rsi
  const unsigned int *v216; // rax
  unsigned __int16 *v217; // rbp
  double *v218; // rdx
  __m128 v219; // xmm5
  __m128 v220; // xmm2
  __m128 v221; // xmm3
  float v222; // xmm6_4
  float v223; // xmm0_4
  __m128 v224; // xmm4
  float v225; // xmm1_4
  __m128 v226; // xmm5
  float v227; // xmm6_4
  float v228; // xmm0_4
  __m128 v229; // xmm4
  float v230; // xmm1_4
  __m128 v231; // xmm5
  float v232; // xmm6_4
  __m128 v233; // xmm4
  __m128 v234; // xmm5
  __m128 v235; // xmm2
  double *v236; // roff
  int v237; // [rsp+4h] [rbp-324h]
  __int64 v238; // [rsp+8h] [rbp-320h]
  float v239; // [rsp+14h] [rbp-314h]
  __int64 v240; // [rsp+18h] [rbp-310h]
  RBX::NormalId surfId[2]; // [rsp+20h] [rbp-308h]
  float v242; // [rsp+28h] [rbp-300h]
  RBX::Color4uint8 Color; // [rsp+2Ch] [rbp-2FCh]
  __int64 v244; // [rsp+30h] [rbp-2F8h]
  __int64 mVertexCountShadow; // [rsp+38h] [rbp-2F0h]
  __int64 v247; // [rsp+48h] [rbp-2E0h]
  __m128 si128; // [rsp+50h] [rbp-2D8h]
  __m128 v249; // [rsp+60h] [rbp-2C8h]
  const RBX::Graphics::GeometryGenerator::Options *v250; // [rsp+70h] [rbp-2B8h]
  __int64 v251; // [rsp+78h] [rbp-2B0h]
  __int128 v252; // [rsp+80h] [rbp-2A8h]
  __m128 v253; // [rsp+90h] [rbp-298h]
  float v254; // [rsp+ACh] [rbp-27Ch]
  float y; // [rsp+B0h] [rbp-278h]
  float x; // [rsp+B4h] [rbp-274h]
  float v257; // [rsp+B8h] [rbp-270h]
  float v258; // [rsp+BCh] [rbp-26Ch]
  double v259; // [rsp+C0h] [rbp-268h] BYREF
  __int32 v260; // [rsp+C8h] [rbp-260h]
  __int64 v261; // [rsp+CCh] [rbp-25Ch] BYREF
  float v262; // [rsp+D4h] [rbp-254h]
  __int64 v263; // [rsp+D8h] [rbp-250h] BYREF
  float v264; // [rsp+E0h] [rbp-248h]
  __int64 v265; // [rsp+E4h] [rbp-244h] BYREF
  float v266; // [rsp+ECh] [rbp-23Ch]
  __int64 v267; // [rsp+F0h] [rbp-238h] BYREF
  __int32 v268; // [rsp+F8h] [rbp-230h]
  __int64 v269; // [rsp+FCh] [rbp-22Ch] BYREF
  float v270; // [rsp+104h] [rbp-224h]
  __int64 v271; // [rsp+108h] [rbp-220h] BYREF
  float v272; // [rsp+110h] [rbp-218h]
  __int64 v273; // [rsp+114h] [rbp-214h] BYREF
  float v274; // [rsp+11Ch] [rbp-20Ch]
  __m128 v275; // [rsp+120h] [rbp-208h]
  double *p_x; // [rsp+138h] [rbp-1F0h]
  const RBX::Vector3 *v277; // [rsp+140h] [rbp-1E8h]
  const RBX::Vector3 *v278; // [rsp+148h] [rbp-1E0h]
  const __m128i *p_y; // [rsp+150h] [rbp-1D8h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v280; // [rsp+158h] [rbp-1D0h]
  unsigned __int16 *v281; // [rsp+160h] [rbp-1C8h]
  const __m128i *p_z; // [rsp+168h] [rbp-1C0h]
  __int128 v283; // [rsp+170h] [rbp-1B8h]
  __int128 v284; // [rsp+180h] [rbp-1A8h]
  __m128 v285; // [rsp+190h] [rbp-198h]
  __m128 v286; // [rsp+1A0h] [rbp-188h]
  double v287; // [rsp+1B0h] [rbp-178h] BYREF
  float v288; // [rsp+1B8h] [rbp-170h]
  __int64 v289; // [rsp+1BCh] [rbp-16Ch] BYREF
  float v290; // [rsp+1C4h] [rbp-164h]
  __int64 v291; // [rsp+1C8h] [rbp-160h] BYREF
  float v292; // [rsp+1D0h] [rbp-158h]
  __int64 v293; // [rsp+1D4h] [rbp-154h] BYREF
  float v294; // [rsp+1DCh] [rbp-14Ch]
  __int64 v295; // [rsp+1E0h] [rbp-148h] BYREF
  float v296; // [rsp+1E8h] [rbp-140h]
  __int64 v297; // [rsp+1ECh] [rbp-13Ch] BYREF
  float v298; // [rsp+1F4h] [rbp-134h]
  __int64 v299; // [rsp+200h] [rbp-128h]
  __int64 v300; // [rsp+208h] [rbp-120h]
  __int64 v301; // [rsp+210h] [rbp-118h]
  __int64 v302; // [rsp+218h] [rbp-110h]
  double v303; // [rsp+220h] [rbp-108h] BYREF
  unsigned int v304; // [rsp+228h] [rbp-100h]
  __int64 v305; // [rsp+22Ch] [rbp-FCh] BYREF
  float v306; // [rsp+234h] [rbp-F4h]
  __int32 v307; // [rsp+238h] [rbp-F0h]
  __int32 v308; // [rsp+23Ch] [rbp-ECh]
  float v309; // [rsp+240h] [rbp-E8h]
  __int32 v310; // [rsp+244h] [rbp-E4h]
  __int32 v311; // [rsp+248h] [rbp-E0h]
  float v312; // [rsp+24Ch] [rbp-DCh]
  __int64 v313; // [rsp+250h] [rbp-D8h] BYREF
  float v314; // [rsp+258h] [rbp-D0h]
  __int64 v315; // [rsp+25Ch] [rbp-CCh] BYREF
  float v316; // [rsp+264h] [rbp-C4h]
  __m128 v317; // [rsp+270h] [rbp-B8h]
  __int128 v318; // [rsp+280h] [rbp-A8h]
  __m128 v319; // [rsp+290h] [rbp-98h]
  __m128 v320; // [rsp+2A0h] [rbp-88h]
  __m128 v321; // [rsp+2B0h] [rbp-78h]
  __m128 v322; // [rsp+2C0h] [rbp-68h]
  __m128 v323; // [rsp+2D0h] [rbp-58h]
  __m128 v324; // [rsp+2E0h] [rbp-48h]

  v278 = center;
  v12 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  x = size->x;
  y = size->y;
  z = size->z;
  v251 = mVertexCount;
  this->mVertexCount = mVertexCount + 20 * (decal == 0) + 4;
  v17 = 3 * (10 * (decal == 0) + 2);
  this->mIndexCount = mIndexCount + v17;
  if ( v12 )
  {
    this->mVertexCountShadow = mVertexCountShadow + 20 * (decal == 0) + 4;
    this->mIndexCountShadow = mIndexCountShadow + v17;
  }
  if ( this->mVertices )
  {
    si128.m128_i8[0] = v12;
    v247 = mIndexCount;
    v244 = mIndexCountShadow;
    v239 = z;
    v277 = size;
    v18 = options;
    v19 = 0;
    *(_QWORD *)surfId = decal;
    Color = RBX::Graphics::getColor(part, decal, 0, v18, randomSeed, 1);
    RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
    Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
    LODWORD(v238) = fmaxf(0.0, part->reflectance);
    v22 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
    v242 = 1.0;
    v237 = 0;
    v23 = 0;
    extra = 0;
    if ( (v18->flags & 0x40) == 0 )
    {
      extra = v18->extra;
      v19 = (int)(float)(fminf(1.0, *(float *)&v238) * 255.0) << 24;
      v23 = (unsigned __int16)(int)fminf(255.0, fmaxf(1.0, v22 + 0.5)) << 8;
      v237 = *(_DWORD *)&Specular & 0xFF0000;
    }
    v249.m128_i8[0] = extra;
    LOWORD(v238) = v23;
    v25 = _mm_unpacklo_ps(
            (__m128)LODWORD(v18->cframe.rotation.elt[0][1]),
            (__m128)LODWORD(v18->cframe.rotation.elt[1][1]));
    v26 = (__m128)LODWORD(v18->cframe.rotation.elt[0][2]);
    v27 = (__m128)LODWORD(v18->cframe.rotation.elt[1][2]);
    v28 = v277;
    x_low = (__m128)LODWORD(v277->x);
    y_low = (__m128)LODWORD(v277->y);
    z_low = (__m128)LODWORD(v277->z);
    v32 = (__m128)LODWORD(v278->x);
    v33 = (__m128)LODWORD(v278->y);
    v32.m128_f32[0] = v32.m128_f32[0] - (float)(v277->x * 0.5);
    v33.m128_f32[0] = v33.m128_f32[0] - (float)(v277->y * 0.5);
    v34 = (__m128)LODWORD(v278->z);
    v34.m128_f32[0] = v34.m128_f32[0] - (float)(v277->z * 0.5);
    v253 = (__m128)LODWORD(v18->cframe.rotation.elt[0][0]);
    v275 = (__m128)LODWORD(v18->cframe.rotation.elt[1][0]);
    v35 = _mm_unpacklo_ps(v253, v275);
    v286 = v26;
    v36 = _mm_unpacklo_ps(v26, v27);
    v37 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v36),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v25), _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v35)));
    v38 = (__m128)LODWORD(v18->cframe.rotation.elt[2][0]);
    v39 = LODWORD(v18->cframe.rotation.elt[2][1]);
    v40 = v18->cframe.rotation.elt[2][2];
    v34.m128_f32[0] = (float)((float)(v34.m128_f32[0] * v40)
                            + (float)((float)(v33.m128_f32[0] * *(float *)&v39)
                                    + (float)(v32.m128_f32[0] * v38.m128_f32[0])))
                    + v18->cframe.translation.z;
    v250 = v18;
    v41 = _mm_add_ps((__m128)*(unsigned __int64 *)&v18->cframe.translation.x, v37);
    v317 = (__m128)LODWORD(v40);
    v33.m128_f32[0] = v40 * z_low.m128_f32[0];
    v319 = v36;
    v42 = _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v36);
    _mm_storel_ps(&v259, v41);
    v260 = v34.m128_i32[0];
    _mm_storel_ps((double *)&v261, _mm_add_ps(v42, v41));
    v262 = v33.m128_f32[0] + v34.m128_f32[0];
    v318 = v39;
    v36.m128_f32[0] = *(float *)&v39 * y_low.m128_f32[0];
    v322 = v25;
    v43 = _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v25);
    v44 = _mm_add_ps(v43, v41);
    _mm_storel_ps((double *)&v263, v44);
    v264 = v36.m128_f32[0] + v34.m128_f32[0];
    _mm_storel_ps((double *)&v265, _mm_add_ps(v44, v42));
    v266 = (float)(v36.m128_f32[0] + v34.m128_f32[0]) + v33.m128_f32[0];
    v321 = v38;
    v37.m128_f32[0] = v38.m128_f32[0] * x_low.m128_f32[0];
    v320 = v35;
    v45 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v35), v41);
    v37.m128_f32[0] = v37.m128_f32[0] + v34.m128_f32[0];
    _mm_storel_ps((double *)&v267, v45);
    v268 = v37.m128_i32[0];
    _mm_storel_ps((double *)&v269, _mm_add_ps(v42, v45));
    v270 = v33.m128_f32[0] + v37.m128_f32[0];
    v46 = _mm_add_ps(v45, v43);
    _mm_storel_ps((double *)&v271, v46);
    v272 = v37.m128_f32[0] + v36.m128_f32[0];
    _mm_storel_ps((double *)&v273, _mm_add_ps(v46, v42));
    v274 = (float)(v37.m128_f32[0] + v36.m128_f32[0]) + v33.m128_f32[0];
    v47 = RBX::PartInstance::getRenderMaterial(part);
    v48 = (randomSeed >> 3) & 0x3F;
    v49 = (randomSeed >> 9) & 0x3F;
    if ( v47 == RBX::PartMaterial::BRICK_MATERIAL || v47 == RBX::PartMaterial::WOODPLANKS_MATERIAL )
    {
      *((float *)&v240 + 1) = (float)v48;
      *(float *)&v240 = (float)v49;
    }
    else
    {
      v50 = (float)((float)(v28->x + v28->y) + v28->z) * 0.5;
      *((float *)&v240 + 1) = (float)((float)(*(float *)&dword_58CA00[v48] + *(float *)&dword_58CA00[v48]) + -1.0) * v50;
      *(float *)&v240 = (float)((float)(*(float *)&dword_58CA00[v49] + *(float *)&dword_58CA00[v49]) + -1.0) * v50;
    }
    v51 = v239;
    v52 = *(_QWORD *)surfId;
    if ( *(_QWORD *)surfId )
    {
      if ( (v18->flags & 0x10) == 0 )
      {
LABEL_12:
        v53 = 0;
        v54 = 0.0;
LABEL_15:
        v57 = v320;
        v58 = _mm_add_ps(v320, v53);
        v59 = v321.m128_f32[0];
        v60 = _mm_shuffle_ps(v58, v58, 229).m128_f32[0];
        v61 = fsqrt(
                (float)((float)(v321.m128_f32[0] + v54) * (float)(v321.m128_f32[0] + v54))
              + (float)((float)(v60 * v60) + (float)(v58.m128_f32[0] * v58.m128_f32[0])));
        v62 = (__m128)0x3F800000u;
        v62.m128_f32[0] = 1.0 / v61;
        v63 = (float)(v321.m128_f32[0] + v54) * (float)(1.0 / v61);
        _mm_storel_ps(&v287, _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v58));
        v288 = v63;
        v64 = v322;
        v65 = _mm_add_ps(v322, v53);
        v66 = *(float *)&v318;
        v62.m128_f32[0] = _mm_shuffle_ps(v65, v65, 229).m128_f32[0];
        v67 = fsqrt(
                (float)((float)(*(float *)&v318 + v54) * (float)(*(float *)&v318 + v54))
              + (float)((float)(v62.m128_f32[0] * v62.m128_f32[0]) + (float)(v65.m128_f32[0] * v65.m128_f32[0])));
        v68 = (__m128)0x3F800000u;
        v68.m128_f32[0] = 1.0 / v67;
        v69 = (float)(*(float *)&v318 + v54) * (float)(1.0 / v67);
        _mm_storel_ps((double *)&v289, _mm_mul_ps(_mm_shuffle_ps(v68, v68, 224), v65));
        v290 = v69;
        v70 = v319;
        v71 = _mm_add_ps(v319, v53);
        v72 = v317.m128_f32[0];
        v68.m128_f32[0] = _mm_shuffle_ps(v71, v71, 229).m128_f32[0];
        v73 = fsqrt(
                (float)((float)(v317.m128_f32[0] + v54) * (float)(v317.m128_f32[0] + v54))
              + (float)((float)(v68.m128_f32[0] * v68.m128_f32[0]) + (float)(v71.m128_f32[0] * v71.m128_f32[0])));
        v74 = (__m128)0x3F800000u;
        v74.m128_f32[0] = 1.0 / v73;
        v75 = (float)(v317.m128_f32[0] + v54) * (float)(1.0 / v73);
        _mm_storel_ps((double *)&v291, _mm_mul_ps(_mm_shuffle_ps(v74, v74, 224), v71));
        v292 = v75;
        v76 = _mm_sub_ps(v53, v57);
        v74.m128_f32[0] = _mm_shuffle_ps(v76, v76, 229).m128_f32[0];
        v77 = fsqrt(
                (float)((float)(v54 - v59) * (float)(v54 - v59))
              + (float)((float)(v74.m128_f32[0] * v74.m128_f32[0]) + (float)(v76.m128_f32[0] * v76.m128_f32[0])));
        v78 = (__m128)0x3F800000u;
        v78.m128_f32[0] = 1.0 / v77;
        _mm_storel_ps((double *)&v293, _mm_mul_ps(_mm_shuffle_ps(v78, v78, 224), v76));
        v294 = (float)(v54 - v59) * (float)(1.0 / v77);
        v79 = _mm_sub_ps(v53, v64);
        v78.m128_f32[0] = _mm_shuffle_ps(v79, v79, 229).m128_f32[0];
        v80 = fsqrt(
                (float)((float)(v54 - v66) * (float)(v54 - v66))
              + (float)((float)(v78.m128_f32[0] * v78.m128_f32[0]) + (float)(v79.m128_f32[0] * v79.m128_f32[0])));
        v81 = (__m128)0x3F800000u;
        v81.m128_f32[0] = 1.0 / v80;
        _mm_storel_ps((double *)&v295, _mm_mul_ps(_mm_shuffle_ps(v81, v81, 224), v79));
        v296 = (float)(v54 - v66) * (float)(1.0 / v80);
        v82 = _mm_sub_ps(v53, v70);
        v83 = v54 - v72;
        v84 = _mm_shuffle_ps(v82, v82, 229).m128_f32[0];
        v79.m128_f32[0] = fsqrt(
                            (float)(v83 * v83)
                          + (float)((float)(v84 * v84) + (float)(v82.m128_f32[0] * v82.m128_f32[0])));
        v85 = (__m128)0x3F800000u;
        v85.m128_f32[0] = 1.0 / v79.m128_f32[0];
        _mm_storel_ps((double *)&v297, _mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), v82));
        v298 = v83 * (float)(1.0 / v79.m128_f32[0]);
        _mm_storel_ps(&v303, _mm_xor_ps(v70, *(__m128 *)&stru_3E4970.x));
        v304 = LODWORD(v72) ^ 0x80000000;
        v86 = _mm_xor_ps(v57, *(__m128 *)&stru_3E4970.x);
        _mm_storel_ps((double *)&v305, v86);
        v306 = -v59;
        v307 = v253.m128_i32[0];
        v308 = v275.m128_i32[0];
        v309 = v59;
        v310 = v286.m128_i32[0];
        v311 = v27.m128_i32[0];
        v312 = v72;
        _mm_storel_ps((double *)&v313, v86);
        v314 = -v59;
        _mm_storel_ps((double *)&v315, v86);
        v316 = -v59;
        v87 = v237 | v19;
        mVertices = this->mVertices;
        mVerticesShadow = 0;
        mIndicesShadow = 0;
        if ( si128.m128_i8[0] )
        {
          mVerticesShadow = this->mVerticesShadow;
          mIndicesShadow = this->mIndicesShadow;
        }
        v91 = ignoreMaterialsStuds;
        p_y = (const __m128i *)&v28->y;
        v92 = v87 | v238 | v249.m128_i8[0];
        v93 = v238 & 0xFF00;
        p_x = (double *)&this->mBboxMin.x;
        mIndices = this->mIndices;
        v281 = mIndicesShadow;
        v280 = mVerticesShadow;
        if ( v52 )
        {
          v95 = *(int *)(v52 + 168);
          si128 = (__m128)_mm_load_si128((const __m128i *)&stru_3E5440);
          v249.m128_i8[0] |= v87 | (unsigned __int8)v238;
          v253.m128_u64[0] = (unsigned __int64)mIndices;
          v275.m128_i32[0] = *(_DWORD *)&Color & 0xFF000000;
          LODWORD(v238) = v238 & 0xFF00;
          if ( !ignoreMaterialsStuds )
          {
            v96 = *(_QWORD *)(v52 + 24);
            DescriptorPtr = Class_getDescriptorPtr(0);
            v52 = *(_QWORD *)surfId;
            if ( *(unsigned __int16 *)(v96 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              v98 = *(_DWORD *)(*(_QWORD *)surfId + 168LL);
              if ( v98 > 5 )
              {
                si128 = 0;
              }
              else
              {
                v99 = 9;
                if ( _bittest(&v99, v98) )
                {
                  v101 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64(p_y), 225);
                }
                else
                {
                  v100 = 18;
                  if ( _bittest(&v100, v98) )
                    v101 = (__m128)_mm_unpacklo_epi32(
                                     _mm_cvtsi32_si128(LODWORD(v28->x)),
                                     _mm_cvtsi32_si128(LODWORD(v28->z)));
                  else
                    v101 = (__m128)_mm_loadl_epi64((const __m128i *)v28);
                }
                si128 = _mm_div_ps(v101, (__m128)*(unsigned __int64 *)(*(_QWORD *)surfId + 228LL));
              }
            }
          }
          v189 = *(_QWORD *)(v52 + 24);
          v190 = v52;
          v191 = Class_getDescriptorPtr(0);
          v192 = 0;
          if ( *(unsigned __int16 *)(v189 + 726) - (unsigned int)*((unsigned __int16 *)v191 + 363) <= *((unsigned __int16 *)v191 + 364) )
            v192 = _mm_div_ps((__m128)*(unsigned __int64 *)(v190 + 236), (__m128)*(unsigned __int64 *)(v190 + 228));
          v193 = v251;
          v194 = v95;
          v195 = dword_58CE00[v95][1];
          v196 = 3LL * (unsigned int)dword_58CE00[v95][0];
          v197 = si128.m128_f32[0] + v192.m128_f32[0];
          v198 = _mm_shuffle_ps(v192, v192, 229).m128_f32[0];
          v199 = _mm_shuffle_ps(si128, si128, 229).m128_f32[0] + v198;
          v200 = v198 + 0.0;
          LODWORD(mVertices[v193].pos.z) = *(&v260 + 3 * dword_58CE00[v95][0]);
          *(double *)&mVertices[v193].pos.x = *(double *)((char *)&v259 + 4 * v196);
          v201 = ((unsigned __int8)(int)(float)((float)(127.0 * *(&v288 + 3 * v95)) + 127.5) << 16)
               | ((unsigned __int8)(int)(float)((float)(*((float *)&v287 + 3 * v95 + 1) * 127.0) + 127.5) << 8)
               | (unsigned __int8)(int)(float)((float)(*((float *)&v287 + 3 * v95) * 127.0) + 127.5);
          mVertices[v193].normal = (RBX::Color4uint8)v201;
          mVertices[v193].uv.x = si128.m128_f32[0] + v192.m128_f32[0];
          mVertices[v193].uv.y = v200;
          mVertices[v193].color = Color;
          v202 = (RBX::Color4uint8)(v249.m128_u8[0] | v238 | v87);
          mVertices[v193].extra = v202;
          *(_OWORD *)&mVertices[v193].uvStuds.x = xmmword_3E7410;
          v203 = 3 * v195;
          v204 = v192.m128_f32[0] + 0.0;
          LODWORD(mVertices[v193 + 1].pos.z) = *(&v260 + 3 * v195);
          *(double *)&mVertices[v193 + 1].pos.x = *(double *)((char *)&v259 + 12 * v195);
          mVertices[v193 + 1].normal = (RBX::Color4uint8)v201;
          mVertices[v193 + 1].uv.x = v204;
          mVertices[v193 + 1].uv.y = v200;
          *(_OWORD *)&mVertices[v193 + 1].uvStuds.x = xmmword_3E7410;
          mVertices[v193 + 1].color = Color;
          mVertices[v193 + 1].extra = v202;
          v205 = 3LL * (unsigned int)dword_58CE00[v95][2];
          LODWORD(mVertices[v193 + 2].pos.z) = *(&v260 + 3 * dword_58CE00[v95][2]);
          *(double *)&mVertices[v193 + 2].pos.x = *(double *)((char *)&v259 + 4 * v205);
          mVertices[v193 + 2].normal = (RBX::Color4uint8)v201;
          mVertices[v193 + 2].uv.x = v197;
          mVertices[v193 + 2].uv.y = v199;
          mVertices[v193 + 2].color = Color;
          mVertices[v193 + 2].extra = v202;
          *(_OWORD *)&mVertices[v193 + 2].uvStuds.x = xmmword_3E7410;
          v206 = 3LL * (unsigned int)dword_58CE00[v95][3];
          LODWORD(mVertices[v193 + 3].pos.z) = *(&v260 + 3 * dword_58CE00[v95][3]);
          *(double *)&mVertices[v193 + 3].pos.x = *(double *)((char *)&v259 + 4 * v206);
          mVertices[v193 + 3].normal = (RBX::Color4uint8)v201;
          mVertices[v193 + 3].uv.x = v204;
          mVertices[v193 + 3].uv.y = v199;
          *(_OWORD *)&mVertices[v193 + 3].uvStuds.x = xmmword_3E7410;
          mVertices[v193 + 3].color = Color;
          mVertices[v193 + 3].extra = v202;
          v207 = v251 + 1;
          v208 = v251 + 2;
          v209 = v280;
          if ( v280 )
          {
            v210 = (float *)&v259 + v196;
            v211 = (float *)&v259 + v203;
            v212 = (float *)&v259 + v206;
            v213 = mVertexCountShadow;
            v280[v213].pos.z = v210[2];
            *(_QWORD *)&v209[v213].pos.x = *(_QWORD *)v210;
            v209[v213].uv.x = v197;
            v209[v213].uv.y = v200;
            v214 = (RBX::Color4uint8)(v249.m128_u8[0] | v275.m128_i32[0] | v237 | v238);
            v209[v213].colorExtra = v214;
            v209[v213 + 1].pos.z = v211[2];
            *(_QWORD *)&v209[v213 + 1].pos.x = *(_QWORD *)v211;
            v209[v213 + 1].uv.x = v204;
            v209[v213 + 1].uv.y = v200;
            v209[v213 + 1].colorExtra = v214;
            v209[v213 + 2].pos.z = *((float *)&v259 + v205 + 2);
            *(double *)&v209[v213 + 2].pos.x = *(double *)((char *)&v259 + 4 * v205);
            v209[v213 + 2].uv.x = v197;
            v209[v213 + 2].uv.y = v199;
            v209[v213 + 2].colorExtra = v214;
            v209[v213 + 3].pos.z = v212[2];
            *(_QWORD *)&v209[v213 + 3].pos.x = *(_QWORD *)v212;
            v209[v213 + 3].uv.x = v204;
            v209[v213 + 3].uv.y = v199;
            v209[v213 + 3].colorExtra = v214;
          }
          v215 = dword_58CE00[v194];
          v216 = &dword_58CE00[v194][1];
          *(_WORD *)(v253.m128_u64[0] + 2 * v247) = v251;
          *(_WORD *)(v253.m128_u64[0] + 2 * v247 + 2) = v207;
          *(_WORD *)(v253.m128_u64[0] + 2 * v247 + 4) = v208;
          *(_WORD *)(v253.m128_u64[0] + 2 * v247 + 6) = v208;
          *(_WORD *)(v253.m128_u64[0] + 2 * v247 + 8) = v207;
          *(_WORD *)(v253.m128_u64[0] + 2 * v247 + 10) = v251 + 3;
          v217 = v281;
          if ( v281 )
          {
            v281[v244] = mVertexCountShadow;
            v217[v244 + 1] = mVertexCountShadow + 1;
            v217[v244 + 2] = mVertexCountShadow + 2;
            v217[v244 + 3] = mVertexCountShadow + 2;
            v217[v244 + 4] = mVertexCountShadow + 1;
            v217[v244 + 5] = mVertexCountShadow + 3;
          }
          v218 = p_x;
          v219 = (__m128)*(unsigned __int64 *)((char *)&v259 + 12 * *v215);
          v220 = (__m128)*(unsigned int *)p_x;
          v221 = (__m128)*((unsigned int *)p_x + 1);
          v220.m128_f32[0] = fminf(v220.m128_f32[0], v219.m128_f32[0]);
          v221.m128_f32[0] = fminf(v221.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v219, 229).m128i_i32);
          v222 = *((float *)&v260 + 3 * *v215);
          v223 = fminf(*((float *)p_x + 2), v222);
          v224 = _mm_max_ps((__m128)*(unsigned __int64 *)((char *)p_x + 12), v219);
          v225 = fmaxf(*((float *)p_x + 5), v222);
          v226 = (__m128)*(unsigned __int64 *)((char *)&v259 + 12 * *v216);
          v220.m128_f32[0] = fminf(v220.m128_f32[0], v226.m128_f32[0]);
          v221.m128_f32[0] = fminf(v221.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v226, 229).m128i_i32);
          v227 = *((float *)&v260 + 3 * *v216);
          v228 = fminf(v223, v227);
          v229 = _mm_max_ps(v224, v226);
          v230 = fmaxf(v225, v227);
          v231 = (__m128)*(unsigned __int64 *)((char *)&v259 + 4 * v205);
          v220.m128_f32[0] = fminf(v220.m128_f32[0], v231.m128_f32[0]);
          v221.m128_f32[0] = fminf(v221.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v231, 229).m128i_i32);
          v232 = *((float *)&v260 + v205);
          v233 = _mm_max_ps(v229, v231);
          v234 = (__m128)*(unsigned __int64 *)((char *)&v259 + 12 * dword_58CE00[v194][3]);
          v220.m128_f32[0] = fminf(v220.m128_f32[0], v234.m128_f32[0]);
          v221.m128_f32[0] = fminf(v221.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v234, 229).m128i_i32);
          v235 = _mm_unpacklo_ps(v220, v221);
          v221.m128_i32[0] = *(&v260 + 3 * dword_58CE00[v194][3]);
          v236 = p_x;
          _mm_storel_ps(p_x, v235);
          _mm_storel_ps((double *)((char *)v236 + 12), _mm_max_ps(v233, v234));
          *((float *)v218 + 2) = fminf(fminf(v228, v232), v221.m128_f32[0]);
          *((float *)v218 + 5) = fmaxf(fmaxf(v230, v232), v221.m128_f32[0]);
        }
        else
        {
          p_z = (const __m128i *)&v28->z;
          v284 = 0;
          v283 = 0;
          v254 = *(float *)&v240 + 8.0;
          v302 = v92 | v93 | (unsigned int)v87;
          v237 |= v92 | *(_DWORD *)&Color & 0xFF000000 | v93;
          v258 = v242 * *(float *)&v240;
          v257 = v242 * *((float *)&v240 + 1);
          v301 = (__int64)&mIndices[mIndexCount + 5];
          v300 = (__int64)&mIndicesShadow[v244 + 5];
          v102 = &mVertices[v251 + 3].edgeDistances[3];
          v299 = (__int64)&mVerticesShadow[mVertexCountShadow + 3].uv.y;
          p_end1 = &stru_58CC00[0].end1;
          v104 = 0;
          v105 = 0;
          v106 = 0;
          v107 = part;
          do
          {
            v109 = (__m128)*(unsigned __int64 *)((char *)&v259 + 12 * *(p_end1 - 3));
            v110 = *((float *)&v260 + 3 * *(p_end1 - 3));
            v111 = 3LL * *(p_end1 - 2);
            v275 = (__m128)*(unsigned __int64 *)((char *)&v259 + 12 * *(p_end1 - 2));
            v112 = *(&v260 + v111);
            v113 = p_z;
            if ( (v106 & 0x7FFFFFFF) != 1 )
            {
              v113 = p_z;
              if ( (v106 & 0x7FFFFFFF) != 4 )
                v113 = p_y;
            }
            LODWORD(v244) = v113->m128i_i32[0];
            v114 = v51;
            if ( v104 != 12 )
              v114 = x;
            v115 = v51;
            if ( v104 )
              v115 = v114;
            v238 = v104;
            *(_QWORD *)surfId = v106;
            v286.m128_i32[0] = v112;
            v249 = v109;
            *(float *)&v252 = v110;
            if ( v91 || (v250->flags & 0x20) != 0 )
            {
LABEL_38:
              LODWORD(v108) = 0;
              v116 = 0;
            }
            else
            {
              v116 = 1;
              LODWORD(v108) = 0;
              switch ( *((_BYTE *)v107->primitive.px + v106 + 604) )
              {
                case 1:
                case 2:
                  LODWORD(v108) = 0x1000000;
                  break;
                case 3:
                  break;
                case 4:
                  v108 = &loc_2000000;
                  break;
                case 5:
                  LODWORD(v108) = 50331648;
                  break;
                default:
                  goto LABEL_38;
              }
            }
            v117 = RBX::PartInstance::getRenderMaterial(v107);
            v118 = (__m128i)LODWORD(v115);
            *(float *)v118.m128i_i32 = v115 * 0.5;
            v119 = _mm_cvtsi128_si32(v118);
            if ( !v116 )
              v119 = 0;
            if ( v117 == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
              v119 = 0;
            si128.m128_i32[0] = v119;
            SurfaceType = RBX::PartInstance::getSurfaceType(v107, surfId[0]);
            v121 = (__m128)xmmword_3E86F0;
            v122 = (__m128)xmmword_3E86F0;
            v123 = v238;
            if ( SurfaceType != NO_SURFACE_NO_OUTLINES )
            {
              v253.m128_i8[0] = v116;
              v124 = dword_58CE60[v238 + 1];
              v125 = (__m128)0x41200000u;
              if ( RBX::PartInstance::getSurfaceType(v107, dword_58CE60[v238]) != NO_SURFACE_NO_OUTLINES )
                v125 = 0;
              v285 = v125;
              v126 = (__m128)0x41200000u;
              if ( RBX::PartInstance::getSurfaceType(v107, v124) != NO_SURFACE_NO_OUTLINES )
                v126 = 0;
              v323 = v126;
              v127 = (__m128)0x41200000u;
              v116 = v253.m128_i8[0];
              if ( RBX::PartInstance::getSurfaceType(v107, dword_58CE60[v238 + 2]) != NO_SURFACE_NO_OUTLINES )
                v127 = 0;
              v324 = v127;
              v128 = (__m128)0x41200000u;
              if ( RBX::PartInstance::getSurfaceType(v107, dword_58CE60[v238 + 3]) != NO_SURFACE_NO_OUTLINES )
                v128 = 0;
              v121 = _mm_unpacklo_ps(v324, v128);
              v122 = _mm_unpacklo_ps(v285, v323);
              v123 = v238;
            }
            v129 = (__m128i)LODWORD(v239);
            if ( v123 != 16 )
              v129 = (__m128i)LODWORD(y);
            v253.m128_u64[0] = (unsigned __int64)p_end1;
            v130 = v115 + *((float *)&v240 + 1);
            v131 = (__m128i)LODWORD(v239);
            if ( v123 != 4 )
              v131 = v129;
            v132 = v131;
            *(float *)v132.m128i_i32 = *(float *)v131.m128i_i32 * 0.125;
            v133 = _mm_cvtsi128_si32(v132);
            v134 = _mm_add_ps(v249, (__m128)0LL);
            v135 = v110 + 0.0;
            v136 = *(float *)((char *)&v303 + v105);
            v137 = *(float *)((char *)&v303 + v105 + 4);
            v138 = *(float *)((char *)&v304 + v105);
            _mm_storel_ps((double *)(v102 - 191), v134);
            *(float *)(v102 - 183) = *(float *)&v252 + 0.0;
            v139 = (int)(float)((float)(*(float *)((char *)&v287 + v105) * 127.0) + 127.5);
            v140 = (int)(float)((float)(*(float *)((char *)&v287 + v105 + 4) * 127.0) + 127.5);
            LODWORD(v252) = (int)(float)((float)(*(float *)((char *)&v288 + v105) * 127.0) + 127.5);
            v141 = (__m128i)v122;
            v285.m128_i32[0] = (int)(float)((float)(v136 * 127.0) + 127.5);
            *(float *)v141.m128i_i32 = v122.m128_f32[0] + 0.0;
            v142 = (__m128i)_mm_shuffle_ps(v122, v122, 229);
            v143 = (int)(float)((float)(v137 * 127.0) + 127.5);
            v144 = (__m128i)(unsigned int)v244;
            *(float *)v144.m128i_i32 = *(float *)&v244 + v121.m128_f32[0];
            v145 = (int)(float)((float)(v138 * 127.0) + 127.5);
            v146 = v141;
            *(float *)v146.m128i_i32 = (float)(v122.m128_f32[0] + 0.0) + 1.0;
            v147 = _mm_cvtsi128_si32(v146);
            v148 = (__m128i)LODWORD(v115);
            *(float *)v148.m128i_i32 = (float)(v115 + *(float *)v142.m128i_i32) + 1.0;
            v149 = _mm_cvtsi128_si32(v148);
            v155 = (__m128i)_mm_shuffle_ps(v121, v121, 229);
            v121.m128_f32[0] = (float)(v121.m128_f32[0] + 0.0) + 1.0;
            v150 = _mm_cvtsi128_si32((__m128i)v121);
            v151 = (__m128i)(unsigned int)v244;
            *(float *)v151.m128i_i32 = (float)(*(float *)&v244 + *(float *)v155.m128i_i32) + 1.0;
            v152 = _mm_cvtsi128_si32(v151);
            *(float *)v142.m128i_i32 = *(float *)v142.m128i_i32 + 0.0;
            v122.m128_f32[0] = (float)(v122.m128_f32[0] + v115) + 1.0;
            v153 = _mm_cvtsi128_si32((__m128i)v122);
            v154 = (__m128i)LODWORD(v115);
            *(float *)v154.m128i_i32 = v115 + *(float *)v142.m128i_i32;
            *(float *)v142.m128i_i32 = *(float *)v142.m128i_i32 + 1.0;
            v249.m128_i32[0] = _mm_cvtsi128_si32(v142);
            *(float *)v155.m128i_i32 = (float)(*(float *)v155.m128i_i32 - *(float *)&v244) + *(float *)&v244;
            if ( !v116 )
              v133 = 0;
            LODWORD(v244) = v133;
            v156 = (unsigned __int8)v139 | (unsigned int)v108;
            *(float *)v154.m128i_i32 = *(float *)v154.m128i_i32 + 1.0;
            v157 = _mm_cvtsi128_si32(v154);
            *(float *)v144.m128i_i32 = (float)(*(float *)v144.m128i_i32 + 0.0) + 1.0;
            *(float *)v155.m128i_i32 = *(float *)v155.m128i_i32 + 1.0;
            LODWORD(v252) = ((unsigned __int8)v252 << 16) | ((unsigned __int8)v140 << 8) | v156;
            v158 = (unsigned int)(v147 + 8650752) >> 19;
            *(float *)v141.m128i_i32 = (float)(*(float *)v141.m128i_i32 + v115) + 1.0;
            v159 = (((unsigned __int8)v143 << 8) | v285.m128_u8[0]) + ((unsigned __int8)v145 << 16) - 0x2000000;
            v160 = _mm_cvtsi128_si32(v141);
            v161 = v242 * v130;
            *(_DWORD *)(v102 - 179) = v252;
            *(float *)(v102 - 167) = v242 * v130;
            *(float *)(v102 - 163) = v258;
            *(_DWORD *)(v102 - 159) = si128.m128_i32[0];
            *(_DWORD *)(v102 - 155) = 0;
            *(RBX::Color4uint8 *)(v102 - 175) = Color;
            v162 = v302;
            *(_DWORD *)(v102 - 171) = v302;
            *(_DWORD *)(v102 - 151) = v159;
            *(v102 - 147) = v158;
            *(v102 - 146) = (unsigned int)(v149 + 8650752) >> 19;
            v163 = (unsigned int)(v150 + 8650752) >> 19;
            v164 = (unsigned int)(v152 + 8650752) >> 19;
            *(v102 - 145) = v163;
            *(v102 - 144) = v164;
            v165 = _mm_add_ps(v275, (__m128)xmmword_3E5050);
            v166 = v286.m128_f32[0] + 0.0;
            _mm_storel_ps((double *)(v102 - 143), v165);
            *(float *)(v102 - 135) = v166;
            *(_DWORD *)(v102 - 131) = v252;
            *(float *)(v102 - 119) = v257;
            *(float *)(v102 - 115) = v258;
            *(_DWORD *)(v102 - 111) = 0;
            *(_DWORD *)(v102 - 107) = 0;
            *(RBX::Color4uint8 *)(v102 - 127) = Color;
            *(_DWORD *)(v102 - 123) = v162;
            *(_DWORD *)(v102 - 103) = v159;
            *(v102 - 99) = (unsigned int)(v153 + 8650752) >> 19;
            v249.m128_i32[0] = (unsigned int)(v249.m128_i32[0] + 8650752) >> 19;
            *(v102 - 98) = v249.m128_i8[0];
            *(v102 - 97) = v163;
            *(v102 - 96) = v164;
            v167 = 3LL * *(unsigned int *)(v253.m128_u64[0] - 4);
            *(_DWORD *)(v102 - 87) = *(&v260 + 3 * *(unsigned int *)(v253.m128_u64[0] - 4));
            *(double *)(v102 - 95) = *(double *)((char *)&v259 + 4 * v167);
            v168 = (float)(*(float *)v131.m128i_i32 + *(float *)&v240) * v242;
            *(_DWORD *)(v102 - 83) = v252;
            *(float *)(v102 - 71) = v242 * v130;
            *(float *)(v102 - 67) = v168;
            *(_DWORD *)(v102 - 63) = si128.m128_i32[0];
            v169 = (unsigned int)(_mm_cvtsi128_si32(v144) + 8650752) >> 19;
            v170 = (unsigned int)(_mm_cvtsi128_si32(v155) + 8650752) >> 19;
            *(_DWORD *)(v102 - 59) = v244;
            *(RBX::Color4uint8 *)(v102 - 79) = Color;
            *(_DWORD *)(v102 - 75) = v162;
            *(_DWORD *)(v102 - 55) = v159;
            *(v102 - 51) = v158;
            *(v102 - 50) = (unsigned int)(v157 + 8650752) >> 19;
            *(v102 - 49) = v169;
            *(v102 - 48) = v170;
            v171 = 3LL * *(unsigned int *)v253.m128_u64[0];
            *(_DWORD *)(v102 - 39) = *(&v260 + 3 * *(unsigned int *)v253.m128_u64[0]);
            *(double *)(v102 - 47) = *(double *)((char *)&v259 + 4 * v171);
            *(_DWORD *)(v102 - 35) = v252;
            *(float *)(v102 - 23) = v257;
            *(float *)(v102 - 19) = v168;
            *(_DWORD *)(v102 - 15) = 0;
            *(_DWORD *)(v102 - 11) = v244;
            *(RBX::Color4uint8 *)(v102 - 31) = Color;
            *(_DWORD *)(v102 - 27) = v162;
            *(_DWORD *)(v102 - 7) = v159;
            *(v102 - 3) = (unsigned int)(v160 + 8650752) >> 19;
            *(v102 - 2) = v249.m128_i8[0];
            *(v102 - 1) = v169;
            *v102 = v170;
            if ( v280 )
            {
              v172 = (char *)&v259 + 4 * v167;
              v173 = (char *)&v259 + 4 * v171;
              v174 = v299;
              _mm_storel_ps((double *)(v299 + 8 * v105 - 92), v134);
              *(float *)(v174 + 8 * v105 - 84) = v135;
              *(float *)(v174 + 8 * v105 - 76) = v161;
              *(float *)(v174 + 8 * v105 - 72) = v258;
              *(_DWORD *)(v174 + 8 * v105 - 80) = v237;
              _mm_storel_ps((double *)(v174 + 8 * v105 - 68), v165);
              *(float *)(v174 + 8 * v105 - 60) = v166;
              *(float *)(v174 + 8 * v105 - 52) = v257;
              *(float *)(v174 + 8 * v105 - 48) = v258;
              *(_DWORD *)(v174 + 8 * v105 - 56) = v237;
              *(_DWORD *)(v174 + 8 * v105 - 36) = *((_DWORD *)v172 + 2);
              *(_QWORD *)(v174 + 8 * v105 - 44) = *(_QWORD *)v172;
              *(float *)(v174 + 8 * v105 - 28) = v161;
              *(float *)(v174 + 8 * v105 - 24) = v168;
              *(_DWORD *)(v174 + 8 * v105 - 32) = v237;
              *(_DWORD *)(v174 + 8 * v105 - 12) = *((_DWORD *)v173 + 2);
              *(_QWORD *)(v174 + 8 * v105 - 20) = *(_QWORD *)v173;
              *(float *)(v174 + 8 * v105 - 4) = v257;
              *(float *)(v174 + 8 * v105) = v168;
              *(_DWORD *)(v174 + 8 * v105 - 8) = v237;
            }
            v175 = v251 + v238 + 1;
            v176 = v251 + v238 + 2;
            v177 = v301;
            *(_WORD *)(v301 + v105 - 10) = v251 + v238;
            *(_WORD *)(v177 + v105 - 8) = v175;
            *(_WORD *)(v177 + v105 - 6) = v176;
            *(_WORD *)(v177 + v105 - 4) = v176;
            *(_WORD *)(v177 + v105 - 2) = v175;
            *(_WORD *)(v177 + v105) = v251 + v238 + 3;
            v91 = ignoreMaterialsStuds;
            if ( v281 )
            {
              v178 = v300;
              *(_WORD *)(v300 + v105 - 10) = mVertexCountShadow + v238;
              *(_WORD *)(v178 + v105 - 8) = mVertexCountShadow + v238 + 1;
              *(_WORD *)(v178 + v105 - 6) = mVertexCountShadow + v238 + 2;
              *(_WORD *)(v178 + v105 - 4) = mVertexCountShadow + v238 + 2;
              *(_WORD *)(v178 + v105 - 2) = mVertexCountShadow + v238 + 1;
              *(_WORD *)(v178 + v105) = mVertexCountShadow + v238 + 3;
            }
            v106 = *(_QWORD *)surfId + 1LL;
            v105 += 12;
            v104 = v238 + 4;
            p_end1 = (unsigned int *)(v253.m128_u64[0] + 20);
            v102 += 192;
            v107 = part;
            v51 = v239;
          }
          while ( v238 != 20 );
          *(_QWORD *)((char *)&v283 + 4) = v240;
          HIDWORD(v283) = v240;
          *(float *)&v283 = v115 + *((float *)&v240 + 1);
          *(_QWORD *)&v284 = __PAIR64__(LODWORD(v254), LODWORD(v130));
          *((_QWORD *)&v284 + 1) = __PAIR64__(LODWORD(v254), HIDWORD(v240));
          v179 = (__m128)LODWORD(v278->x);
          v180 = (__m128)_mm_loadl_epi64((const __m128i *)&v278->y);
          v181 = _mm_add_ps(
                   (__m128)*(unsigned __int64 *)&v250->cframe.translation.x,
                   _mm_add_ps(
                     _mm_mul_ps(
                       (__m128)_mm_shuffle_epi32((__m128i)v180, 229),
                       _mm_unpacklo_ps(
                         (__m128)LODWORD(v250->cframe.rotation.elt[0][2]),
                         (__m128)LODWORD(v250->cframe.rotation.elt[1][2]))),
                     _mm_add_ps(
                       _mm_mul_ps(
                         (__m128)_mm_shuffle_epi32((__m128i)v180, 224),
                         _mm_unpacklo_ps(
                           (__m128)LODWORD(v250->cframe.rotation.elt[0][1]),
                           (__m128)LODWORD(v250->cframe.rotation.elt[1][1]))),
                       _mm_mul_ps(
                         _mm_shuffle_ps(v179, v179, 224),
                         _mm_unpacklo_ps(
                           (__m128)LODWORD(v250->cframe.rotation.elt[0][0]),
                           (__m128)LODWORD(v250->cframe.rotation.elt[1][0]))))));
          v182 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v250->cframe.rotation.elt[2][1], v180);
          v182.m128_f32[0] = (float)(_mm_shuffle_ps(v182, v182, 229).m128_f32[0]
                                   + (float)((float)(v179.m128_f32[0] * v250->cframe.rotation.elt[2][0])
                                           + v182.m128_f32[0]))
                           + v250->cframe.translation.z;
          v183 = (__m128)LODWORD(v277->y);
          v183.m128_f32[0] = v183.m128_f32[0] * 0.5;
          v184 = _mm_mul_ps(
                   _mm_unpacklo_ps((__m128)LODWORD(v277->x), (__m128)LODWORD(v277->z)),
                   *(__m128 *)&stru_3EB1B0.x);
          v185 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(v321, v317), (__m128)xmmword_3E5B40), v184);
          v186 = _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(v184, v184, 229), _mm_and_ps(v319, (__m128)xmmword_3E5B40)),
                   _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v183, v183, 224), _mm_and_ps(v322, (__m128)xmmword_3E5B40)),
                     _mm_mul_ps(_mm_shuffle_ps(v184, v184, 224), _mm_and_ps(v320, (__m128)xmmword_3E5B40))));
          v185.m128_f32[0] = _mm_shuffle_ps(v185, v185, 229).m128_f32[0]
                           + (float)((float)(COERCE_FLOAT(v318 & 0x7FFFFFFF) * v183.m128_f32[0]) + v185.m128_f32[0]);
          v187 = p_x;
          v183.m128_f32[0] = fminf(*((float *)p_x + 2), v182.m128_f32[0] - v185.m128_f32[0]);
          v188 = p_x;
          _mm_storel_ps(p_x, _mm_min_ps((__m128)*(unsigned __int64 *)p_x, _mm_sub_ps(v181, v186)));
          *((_DWORD *)v188 + 2) = v183.m128_i32[0];
          v182.m128_f32[0] = fmaxf(*((float *)v188 + 5), v185.m128_f32[0] + v182.m128_f32[0]);
          _mm_storel_ps(
            (double *)((char *)v188 + 12),
            _mm_max_ps((__m128)*(unsigned __int64 *)((char *)v188 + 12), _mm_add_ps(v186, v181)));
          *((_DWORD *)v187 + 5) = v182.m128_i32[0];
        }
        return;
      }
    }
    else
    {
      v55 = RBX::PartInstance::getRenderMaterial(part);
      Tiling = RBX::Graphics::MaterialGenerator::getTiling(v55);
      v52 = 0;
      v51 = v239;
      v242 = Tiling;
      if ( (v18->flags & 0x10) == 0 )
        goto LABEL_12;
    }
    v53 = (__m128)*(unsigned __int64 *)((char *)&unk_58CC80 + 12 * ((unsigned __int8)randomSeed >> 3));
    v54 = *((float *)&unk_58CC80 + 3 * ((unsigned __int8)randomSeed >> 3) + 2);
    goto LABEL_15;
  }
}


// Address: 0x2073940 | Name: _ZN3RBX8Graphics17GeometryGenerator8addTrussEiRKN3G3D7Vector3EPNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsEj
void __fastcall RBX::Graphics::GeometryGenerator::addTruss(
        RBX::Graphics::GeometryGenerator *this,
        int style,
        const RBX::Vector3 *size,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed)
{
  G3D::Vector3::Axis v10; // eax
  float z; // xmm0_4
  RBX::Vector3 origin; // [rsp+8h] [rbp-70h] BYREF
  RBX::Vector3 axisZ; // [rsp+18h] [rbp-60h] BYREF
  RBX::Vector3 axisY; // [rsp+28h] [rbp-50h] BYREF
  RBX::Vector3 axisX; // [rsp+38h] [rbp-40h] BYREF

  if ( !decal )
  {
    v10 = G3D::Vector3::primaryAxis(size);
    if ( v10 == G3D::Vector3::Axis::Z_AXIS )
    {
      z = size->z;
      *(_QWORD *)&origin.x = 0;
      origin.z = -0.5 * z;
      *(_QWORD *)&axisX.x = 1065353216;
      axisX.z = 0.0;
      *(_QWORD *)&axisY.x = 0;
      axisY.z = 1.0;
    }
    else
    {
      if ( v10 == G3D::Vector3::Axis::Y_AXIS )
      {
        z = size->y;
        origin.x = 0.0;
        origin.y = -0.5 * z;
        origin.z = 0.0;
        *(_QWORD *)&axisX.x = 1065353216;
        axisX.z = 0.0;
        *(_QWORD *)&axisY.x = 0x3F80000000000000LL;
        axisY.z = 0.0;
        *(_QWORD *)&axisZ.x = 0;
        axisZ.z = 1.0;
        goto LABEL_9;
      }
      if ( v10 )
        return;
      z = size->x;
      origin.x = -0.5 * size->x;
      *(_QWORD *)&origin.y = 0;
      *(_QWORD *)&axisX.x = 0;
      axisX.z = -1.0;
      *(_QWORD *)&axisY.x = 1065353216;
      axisY.z = 0.0;
    }
    *(_QWORD *)&axisZ.x = 0xBF80000000000000LL;
    axisZ.z = 0.0;
LABEL_9:
    RBX::Graphics::GeometryGenerator::addTrussY(
      this,
      &origin,
      &axisX,
      &axisY,
      &axisZ,
      (int)(float)((float)(z * 0.5) + 0.0049999999),
      style,
      size,
      part,
      options,
      randomSeed);
  }
}


// Address: 0x2073ae0 | Name: _ZN3RBX8Graphics17GeometryGenerator9addTrussYERKN3G3D7Vector3ES5_S5_S5_iiS5_PNS_12PartInstanceERKNS1_7OptionsEj
void __fastcall RBX::Graphics::GeometryGenerator::addTrussY(
        RBX::Graphics::GeometryGenerator *this,
        const RBX::Vector3 *origin,
        const RBX::Vector3 *axisX,
        const RBX::Vector3 *axisY,
        const RBX::Vector3 *axisZ,
        int segments,
        unsigned int style,
        const RBX::Vector3 *size,
        RBX::PartInstance *part,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed)
{
  __int64 v14; // rdx
  float v15; // xmm1_4
  __m128 v17; // xmm1
  float z; // xmm3_4
  float v19; // xmm2_4
  __m128 v20; // xmm1
  float v21; // xmm2_4
  __m128 v22; // xmm4
  float v23; // xmm5_4
  float v24; // xmm3_4
  __m128 v25; // xmm1
  float v26; // xmm2_4
  float v27; // xmm3_4
  RBX::Vector3 v28; // [rsp+0h] [rbp-68h] BYREF
  RBX::Vector3 v29; // [rsp+10h] [rbp-58h] BYREF
  int v30[2]; // [rsp+20h] [rbp-48h]
  RBX::Vector3 v31; // [rsp+28h] [rbp-40h] BYREF

  if ( segments )
  {
    v14 = 2;
    if ( style != 1 )
      v14 = style;
    *(_QWORD *)v30 = v14;
    v15 = (float)(origin->z - axisX->z) - axisZ->z;
    _mm_storel_ps(
      (double *)&v28.x,
      _mm_sub_ps(
        _mm_sub_ps((__m128)*(unsigned __int64 *)&origin->x, (__m128)*(unsigned __int64 *)&axisX->x),
        (__m128)*(unsigned __int64 *)&axisZ->x));
    v28.z = v15;
    RBX::Graphics::GeometryGenerator::addTrussSideX(
      this,
      &v28,
      axisX,
      axisY,
      axisZ,
      0,
      segments,
      v14,
      size,
      part,
      options,
      randomSeed);
    v17 = (__m128)*(unsigned __int64 *)&axisZ->x;
    z = axisZ->z;
    v19 = (float)(origin->z - axisX->z) + z;
    _mm_storel_ps(
      (double *)&v28.x,
      _mm_add_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)&origin->x, (__m128)*(unsigned __int64 *)&axisX->x), v17));
    v28.z = v19;
    _mm_storel_ps((double *)&v29.x, _mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x));
    v29.z = -z;
    RBX::Graphics::GeometryGenerator::addTrussSideX(
      this,
      &v28,
      &v29,
      axisY,
      axisX,
      1,
      segments,
      style,
      size,
      part,
      options,
      randomSeed);
    v20 = (__m128)*(unsigned __int64 *)&axisX->x;
    v21 = axisX->z;
    v22 = (__m128)*(unsigned __int64 *)&axisZ->x;
    v23 = axisZ->z;
    v24 = (float)(origin->z + v21) + v23;
    _mm_storel_ps((double *)&v28.x, _mm_add_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&origin->x, v20), v22));
    v28.z = v24;
    _mm_storel_ps((double *)&v29.x, _mm_xor_ps(v20, *(__m128 *)&stru_3E4970.x));
    v29.z = -v21;
    _mm_storel_ps((double *)&v31.x, _mm_xor_ps(v22, *(__m128 *)&stru_3E4970.x));
    v31.z = -v23;
    RBX::Graphics::GeometryGenerator::addTrussSideX(
      this,
      &v28,
      &v29,
      axisY,
      &v31,
      0,
      segments,
      v30[0],
      size,
      part,
      options,
      randomSeed);
    v25 = (__m128)*(unsigned __int64 *)&axisX->x;
    v26 = axisX->z;
    v27 = (float)(origin->z + v26) - axisZ->z;
    _mm_storel_ps(
      (double *)&v28.x,
      _mm_sub_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&origin->x, v25), (__m128)*(unsigned __int64 *)&axisZ->x));
    v28.z = v27;
    _mm_storel_ps((double *)&v29.x, _mm_xor_ps(v25, *(__m128 *)&stru_3E4970.x));
    v29.z = -v26;
    RBX::Graphics::GeometryGenerator::addTrussSideX(
      this,
      &v28,
      axisZ,
      axisY,
      &v29,
      0,
      segments,
      style,
      size,
      part,
      options,
      randomSeed);
  }
}


// Address: 0x2073d70 | Name: _ZN3RBX8Graphics17GeometryGenerator13addTrussSideXERKN3G3D7Vector3ES5_S5_S5_biiS5_PNS_12PartInstanceERKNS1_7OptionsEj
void __fastcall RBX::Graphics::GeometryGenerator::addTrussSideX(
        RBX::Graphics::GeometryGenerator *this,
        RBX::Vector3 *origin,
        RBX::Vector3 *axisX,
        RBX::Vector3 *axisY,
        RBX::Vector3 *axisZ,
        int reverseBridge,
        int segments,
        int style,
        const RBX::Vector3 *size,
        RBX::PartInstance *part,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed)
{
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // rdx
  bool v14; // di
  unsigned __int16 *mIndicesShadow; // r8
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // rsi
  unsigned __int16 *mIndices; // rcx
  unsigned int mVertexCount; // r9d
  unsigned int mVertexCountShadow; // r10d
  unsigned int mIndexCount; // r11d
  unsigned int mIndexCountShadow; // eax
  RBX::Vector3 *v22; // r12
  float v23; // xmm1_4
  RBX::Vector3 *v24; // r14
  RBX::Vector3 *v25; // rbx
  RBX::Vector3 *v26; // rbp
  float v27; // xmm1_4
  float v28; // xmm1_4
  float v29; // xmm1_4
  int v30; // eax
  int v31; // r14d
  __m128 v32; // xmm2
  __m128 v33; // xmm5
  __int64 v34; // rax
  __m128 v35; // xmm0
  __m128 v36; // xmm7
  __m128 v37; // xmm6
  __m128 v38; // xmm7
  RBX::Vector3 *v39; // rbx
  __m128 v40; // xmm0
  float z; // xmm2_4
  RBX::Vector3 *v42; // r15
  RBX::Vector3 *v43; // rbp
  float v44; // xmm2_4
  __m128 v45; // xmm0
  float v46; // xmm6_4
  float v47; // xmm2_4
  float v48; // xmm7_4
  unsigned int v49; // r14d
  __m128 v50; // xmm10
  bool v51; // al
  __m128 v52; // xmm4
  __m128 v53; // xmm6
  float v54; // xmm0_4
  float v55; // xmm2_4
  char v56; // al
  __m128 v57; // xmm4
  float v58; // xmm0_4
  __m128 v59; // xmm3
  float v60; // xmm5_4
  __m128 v61; // xmm3
  float v62; // xmm0_4
  __m128 v63; // xmm3
  __m128 v64; // xmm8
  float v65; // xmm9_4
  __m128 v66; // xmm1
  __m128 v67; // xmm7
  __m128 v68; // xmm5
  float v69; // xmm4_4
  __m128 v70; // xmm6
  float v71; // xmm2_4
  RBX::Vector3 *v72; // rbp
  float v73; // xmm2_4
  float v74; // xmm1_4
  float v75; // xmm1_4
  float v76; // xmm1_4
  float v77; // xmm2_4
  RBX::Vector3 v78; // [rsp+0h] [rbp-1A8h] BYREF
  RBX::Vector3 v79; // [rsp+10h] [rbp-198h] BYREF
  RBX::Vector3 v80; // [rsp+20h] [rbp-188h] BYREF
  __m128 vsize; // [rsp+30h] [rbp-178h]
  RBX::Vector3 v82; // [rsp+40h] [rbp-168h] BYREF
  RBX::Vector3 *v83; // [rsp+50h] [rbp-158h]
  RBX::Vector3 *udir; // [rsp+58h] [rbp-150h]
  RBX::Vector3 *vdir; // [rsp+60h] [rbp-148h]
  RBX::Vector3 *pos; // [rsp+68h] [rbp-140h]
  int v87; // [rsp+74h] [rbp-134h]
  int v88; // [rsp+78h] [rbp-130h]
  int v89; // [rsp+7Ch] [rbp-12Ch]
  __m128 v90; // [rsp+80h] [rbp-128h]
  RBX::Graphics::GeometryGenerator *v91; // [rsp+98h] [rbp-110h]
  RBX::Vector3 v92; // [rsp+A0h] [rbp-108h] BYREF
  __m128 v93; // [rsp+B0h] [rbp-F8h]
  __m128 v94; // [rsp+C0h] [rbp-E8h]
  __m128 v95; // [rsp+D0h] [rbp-D8h]
  RBX::Graphics::TrussQuadBuilder v96; // [rsp+E8h] [rbp-C0h] BYREF

  v87 = reverseBridge;
  udir = axisZ;
  vdir = axisY;
  v83 = axisX;
  pos = origin;
  if ( RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value )
  {
    mVerticesShadow = this->mVerticesShadow;
    mIndicesShadow = this->mIndicesShadow;
    v14 = 1;
  }
  else
  {
    mVerticesShadow = 0;
    v14 = 0;
    mIndicesShadow = 0;
  }
  mVertices = this->mVertices;
  mIndices = this->mIndices;
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  v91 = this;
  RBX::Graphics::TrussQuadBuilder::TrussQuadBuilder(
    &v96,
    mVertices,
    mVerticesShadow,
    mIndices,
    mIndicesShadow,
    mVertexCount,
    mVertexCountShadow,
    mIndexCount,
    mIndexCountShadow,
    &this->mBboxMin,
    &this->mBboxMax,
    size,
    part,
    options,
    randomSeed,
    v14);
  v22 = v83;
  v23 = -v83->z;
  _mm_storel_ps((double *)&v78.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v83->x, *(__m128 *)&stru_3E4970.x));
  v78.z = v23;
  vsize.m128_f32[0] = (float)(2 * segments);
  v24 = pos;
  v25 = vdir;
  RBX::Graphics::TrussQuadBuilder::emit(&v96, pos, &v78, -0.25, vdir, vsize.m128_f32[0]);
  v26 = udir;
  RBX::Graphics::TrussQuadBuilder::emit(&v96, v24, udir, 0.25, v25, vsize.m128_f32[0]);
  v27 = (float)(v22->z * 0.25) + v24->z;
  _mm_storel_ps(
    (double *)&v78.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&v24->x,
      _mm_mul_ps((__m128)*(unsigned __int64 *)&v22->x, (__m128)xmmword_3E8550)));
  v78.z = v27;
  v28 = -v26->z;
  _mm_storel_ps((double *)&v79.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v26->x, *(__m128 *)&stru_3E4970.x));
  v79.z = v28;
  RBX::Graphics::TrussQuadBuilder::emit(&v96, &v78, &v79, -0.25, v25, vsize.m128_f32[0]);
  v29 = (float)(v26->z * 0.25) + v24->z;
  _mm_storel_ps(
    (double *)&v78.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&v24->x,
      _mm_mul_ps((__m128)*(unsigned __int64 *)&v26->x, (__m128)xmmword_3E8550)));
  v78.z = v29;
  RBX::Graphics::TrussQuadBuilder::emit(&v96, &v78, v22, 0.25, v25, vsize.m128_f32[0]);
  if ( segments >= 0 )
  {
    v88 = segments + 1;
    v30 = 0;
    v31 = 0;
    do
    {
      v32 = 0;
      v33 = 0;
      if ( v31 )
      {
        v33 = 0;
        v33.m128_f32[0] = (float)v30 + -0.25;
      }
      v89 = v30;
      v34 = 0;
      v35 = 0;
      if ( segments != v31 )
        v35 = (__m128)0x3E800000u;
      v95 = v35;
      v36 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), (__m128)*(unsigned __int64 *)&v25->x);
      v33.m128_f32[0] = (float)(v33.m128_f32[0] * v25->z) + pos->z;
      v37 = (__m128)0x3E800000u;
      if ( v31 )
      {
        LOBYTE(v34) = segments == v31;
        v37 = (__m128)*((unsigned int *)&unk_4902A8 + v34);
      }
      v38 = _mm_add_ps(v36, (__m128)*(unsigned __int64 *)&pos->x);
      if ( v31 )
        v32 = (__m128)0x3E800000u;
      v94 = v32;
      v39 = v83;
      v40 = (__m128)*(unsigned __int64 *)&v83->x;
      z = v83->z;
      _mm_storel_ps((double *)&v78.x, _mm_add_ps(_mm_mul_ps(v40, (__m128)xmmword_3E8550), v38));
      v78.z = (float)(z * 0.25) + v33.m128_f32[0];
      _mm_storel_ps((double *)&v79.x, _mm_xor_ps(v40, *(__m128 *)&stru_3E4970.x));
      v79.z = -z;
      v42 = vdir;
      vsize = v33;
      v93 = v37;
      v90 = v38;
      RBX::Graphics::TrussQuadBuilder::emit(&v96, &v78, &v79, -1.5, vdir, v37.m128_f32[0]);
      v43 = udir;
      v40.m128_f32[0] = (float)(udir->z * 0.25) + (float)((float)(v39->z * 0.25) + vsize.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v78.x,
        _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&udir->x, (__m128)xmmword_3E8550),
          _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&v39->x, (__m128)xmmword_3E8550), v90)));
      LODWORD(v78.z) = v40.m128_i32[0];
      RBX::Graphics::TrussQuadBuilder::emit(&v96, &v78, v39, 1.5, v42, v93.m128_f32[0]);
      v40.m128_f32[0] = 1.75 - v94.m128_f32[0];
      v44 = (float)(v94.m128_f32[0] * v39->z) + vsize.m128_f32[0];
      _mm_storel_ps(
        (double *)&v78.x,
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v94, v94, 224), (__m128)*(unsigned __int64 *)&v39->x), v90));
      v78.z = v44;
      RBX::Graphics::TrussQuadBuilder::emit(&v96, &v78, v39, v40.m128_f32[0], v43, 0.25);
      v45 = (__m128)*(unsigned __int64 *)&v39->x;
      v46 = v95.m128_f32[0];
      v47 = v39->z;
      v25 = v42;
      v48 = (float)(v93.m128_f32[0] * v42->z) + (float)((float)(v95.m128_f32[0] * v47) + vsize.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v78.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v93, v93, 224), (__m128)*(unsigned __int64 *)&v42->x),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v95, v95, 224), v45), v90)));
      v78.z = v48;
      _mm_storel_ps((double *)&v79.x, _mm_xor_ps(v45, *(__m128 *)&stru_3E4970.x));
      v79.z = -v47;
      RBX::Graphics::TrussQuadBuilder::emit(&v96, &v78, &v79, -(float)(1.75 - v46), v43, 0.25);
      ++v31;
      v30 = v89 + 2;
    }
    while ( v88 != v31 );
    if ( segments >= 2 && style != 2 )
    {
      vsize.m128_i32[0] = (unsigned int)segments >> 1;
      v49 = 0;
      v50 = (__m128)xmmword_3EA260;
      do
      {
        if ( style )
        {
          v51 = v49 >= vsize.m128_i32[0];
          if ( !(_BYTE)v87 )
            v51 = v49 < vsize.m128_i32[0];
          if ( !v51 )
          {
LABEL_25:
            v53 = (__m128)*(unsigned __int64 *)&v25->x;
            v54 = v25->z;
            v52 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v25->y), v53, 0), v53, 226);
            v56 = 0;
            v55 = v54;
            goto LABEL_26;
          }
        }
        else if ( (v49 & 1) == 0 )
        {
          goto LABEL_25;
        }
        v52 = (__m128)*(unsigned __int64 *)&v25->x;
        v53 = _mm_xor_ps(v52, *(__m128 *)&stru_3E4970.x);
        v54 = v25->z;
        v55 = -v54;
        v56 = 1;
LABEL_26:
        v57 = _mm_add_ps(v52, v52);
        v58 = v54 + v54;
        v59 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v49), 80)), v57);
        v60 = (float)((float)(int)v49 * v58) + pos->z;
        if ( !v56 )
          v57 = 0;
        v61 = _mm_add_ps(v59, (__m128)*(unsigned __int64 *)&pos->x);
        if ( !v56 )
          v58 = 0.0;
        v62 = v58 + v60;
        v63 = _mm_add_ps(v61, v57);
        v64 = (__m128)*(unsigned __int64 *)&v83->x;
        v65 = v83->z;
        v66 = _mm_mul_ps(_mm_sub_ps(v53, v64), v50);
        v67 = (__m128)0xBF800000;
        if ( !v56 )
          v67 = (__m128)0x3F800000u;
        v68 = _mm_mul_ps(_mm_shuffle_ps(v67, v67, 224), v66);
        v69 = (float)((float)(v55 - v65) * 0.70710599) * v67.m128_f32[0];
        _mm_storel_ps((double *)&v78.x, v68);
        v78.z = v69;
        v70 = _mm_add_ps(v53, v64);
        v71 = v55 + v65;
        _mm_storel_ps((double *)&v79.x, _mm_mul_ps(v70, v50));
        v79.z = v71 * 0.70710599;
        v72 = udir;
        v73 = (float)((float)(udir->z * 0.0625) + (float)(v62 + (float)(v71 * 0.125))) - (float)(v69 * 0.125);
        _mm_storel_ps(
          (double *)&v80.x,
          _mm_sub_ps(
            _mm_add_ps(
              _mm_mul_ps((__m128)*(unsigned __int64 *)&udir->x, (__m128)xmmword_3E97D0),
              _mm_add_ps(v63, _mm_mul_ps(v70, (__m128)xmmword_3E7FF0))),
            _mm_mul_ps(v68, (__m128)xmmword_3E7FF0)));
        v80.z = v73;
        RBX::Graphics::TrussQuadBuilder::emit(&v96, &v80, &v78, 0.25, &v79, 2.4748731);
        v74 = (float)(v72->z * 0.125) + v80.z;
        _mm_storel_ps(
          (double *)&v82.x,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v80.x,
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v72->x, (__m128)xmmword_3E7FF0)));
        v82.z = v74;
        LODWORD(v75) = LODWORD(v78.z) ^ 0x80000000;
        _mm_storel_ps((double *)&v92.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v78.x, *(__m128 *)&stru_3E4970.x));
        v92.z = v75;
        RBX::Graphics::TrussQuadBuilder::emit(&v96, &v82, &v92, -0.25, &v79, 2.4748731);
        v76 = -v72->z;
        _mm_storel_ps((double *)&v82.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v72->x, *(__m128 *)&stru_3E4970.x));
        v82.z = v76;
        RBX::Graphics::TrussQuadBuilder::emit(&v96, &v80, &v82, -0.125, &v79, 2.4748731);
        v77 = (float)(v78.z * 0.25) + (float)((float)(v72->z * 0.125) + v80.z);
        _mm_storel_ps(
          (double *)&v82.x,
          _mm_add_ps(
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v78.x, (__m128)xmmword_3E8550),
            _mm_add_ps(
              (__m128)*(unsigned __int64 *)&v80.x,
              _mm_mul_ps((__m128)*(unsigned __int64 *)&v72->x, (__m128)xmmword_3E7FF0))));
        v82.z = v77;
        RBX::Graphics::TrussQuadBuilder::emit(&v96, &v82, v72, -0.125, &v79, 2.4748731);
        v50 = (__m128)xmmword_3EA260;
        ++v49;
        v25 = vdir;
      }
      while ( segments != v49 );
    }
  }
  *(__m128i *)&v91->mVertexCount = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v96.vertexOffset), 216);
}


// Address: 0x2074610 | Name: _ZN3RBX8Graphics17GeometryGenerator11addPartImplEPNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsERKNS1_9ResourcesEPKNS_18HumanoidIdentifierEb
void __fastcall RBX::Graphics::GeometryGenerator::addPartImpl(
        RBX::Graphics::GeometryGenerator *this,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        RBX::Graphics::GeometryGenerator::Options *options,
        RBX::Graphics::GeometryGenerator::Resources *resources,
        const RBX::HumanoidIdentifier *hi,
        double a7,
        double a8,
        double a9,
        __m128 a10,
        bool a11)
{
  bool v11; // zf
  __int64 *px; // r15
  __int64 v13; // rax
  __int64 v14; // rbp
  RBX::PartInstance *v15; // r14
  unsigned int v16; // r12d
  __int64 v17; // rbx
  RBX::Reflection::ClassDescriptor *v18; // rax
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  __int64 v21; // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  const RBX::Vector3 *v23; // rax
  float v24; // xmm2_4
  const RBX::Vector3 *v25; // rax
  const RBX::Vector3 *PartSizeXml; // rax
  float v27; // xmm2_4
  __int64 v28; // r13
  unsigned __int64 v29; // r12
  __int64 v30; // rbx
  __int64 v31; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v33; // ecx
  unsigned int v34; // edx
  __int64 v35; // rax
  const RBX::Vector3 *v36; // rax
  float v37; // xmm2_4
  const RBX::Vector3 *v38; // rax
  float v39; // xmm2_4
  const RBX::Vector3 *v40; // rax
  __m128 v41; // xmm0
  double v42; // xmm2_8
  __m128 v43; // xmm1
  const RBX::Vector3 *v44; // rax
  float v45; // xmm2_4
  const RBX::Vector3 *v46; // rax
  const RBX::Vector3 *v47; // rax
  int v48; // ebp
  const RBX::Vector3 *v49; // rax
  const RBX::Vector3 *v50; // rax
  const RBX::Vector3 *v51; // rax
  RBX::Vector3 size; // [rsp+8h] [rbp-80h] BYREF
  RBX::Graphics::GeometryGenerator *v53; // [rsp+18h] [rbp-70h]
  RBX::Decal *v54; // [rsp+20h] [rbp-68h]
  RBX::Graphics::GeometryGenerator::Options *v55; // [rsp+28h] [rbp-60h]
  RBX::Vector3 v56; // [rsp+30h] [rbp-58h] BYREF
  RBX::HumanoidIdentifier *humanoidIdentifier; // [rsp+40h] [rbp-48h]
  RBX::Graphics::GeometryGenerator::Resources *v58; // [rsp+48h] [rbp-40h]
  RBX::PartInstance *v59; // [rsp+50h] [rbp-38h]

  v11 = (part->cookie & 4) == 0;
  v55 = options;
  v54 = decal;
  v59 = part;
  v53 = this;
  v58 = resources;
  humanoidIdentifier = hi;
  if ( v11 || (px = (__int64 *)part->children.object.px) == 0 || (v13 = *px, px[1] == *px) )
  {
    v14 = 0;
  }
  else
  {
    v28 = 0;
    v29 = 0;
    v14 = 0;
    do
    {
      v30 = *(_QWORD *)(v13 + v28);
      v31 = *(_QWORD *)(v30 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v33 = *(unsigned __int16 *)(v31 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      v34 = *((unsigned __int16 *)DescriptorPtr + 364);
      v35 = 0;
      if ( v33 <= v34 )
        v35 = v30;
      if ( v35 )
        v14 = v35;
      ++v29;
      v13 = *px;
      v28 += 16;
    }
    while ( v29 < (px[1] - *px) >> 4 );
  }
  v15 = v59;
  if ( v58->fileMeshData.px
    && (*((unsigned int (__fastcall **)(RBX::PartInstance *))v59->_vptr$EventSource + 42))(v59) != 12 )
  {
    RBX::Graphics::GeometryGenerator::addFileMesh(
      v53,
      (RBX::FileMeshData *)v58->fileMeshData.px,
      (RBX::DataModelMesh *)v14,
      v59,
      v54,
      humanoidIdentifier,
      v55);
  }
  else
  {
    v16 = (_DWORD)v59 + ((unsigned __int64)v59 >> 3);
    if ( v14 )
    {
      v17 = *(_QWORD *)(v14 + 24);
      v18 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                                + 364) )
      {
        size = *(RBX::Vector3 *)(v14 + 152);
        switch ( *(_DWORD *)(v14 + 224) )
        {
          case 1:
          case 6:
            PartSizeXml = RBX::PartInstance::getPartSizeXml(v59);
            v27 = fabs(*(float *)(v14 + 136)) * PartSizeXml->z;
            _mm_storel_ps(
              (double *)&v56.x,
              _mm_mul_ps(
                (__m128)*(unsigned __int64 *)&PartSizeXml->x,
                _mm_and_ps((__m128)*(unsigned __int64 *)(v14 + 128), (__m128)xmmword_3E5B40)));
            v56.z = v27;
            RBX::Graphics::GeometryGenerator::addBlock(
              v53,
              &v56,
              &size,
              v15,
              v54,
              v55,
              (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
              a11);
            break;
          case 2:
            v38 = RBX::PartInstance::getPartSizeXml(v59);
            v39 = fabs(*(float *)(v14 + 136)) * v38->z;
            _mm_storel_ps(
              (double *)&v56.x,
              _mm_mul_ps(
                (__m128)*(unsigned __int64 *)&v38->x,
                _mm_and_ps((__m128)*(unsigned __int64 *)(v14 + 128), (__m128)xmmword_3E5B40)));
            v56.z = v39;
            RBX::Graphics::GeometryGenerator::addWedge<false>(
              v53,
              &v56,
              &size,
              v15,
              v54,
              v55,
              (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
              a11);
            break;
          case 3:
            v40 = RBX::PartInstance::getPartSizeXml(v59);
            v41 = _mm_and_ps((__m128)*(unsigned __int64 *)(v14 + 128), (__m128)xmmword_3E5B40);
            *(_QWORD *)&v42 = *(_DWORD *)(v14 + 136) & 0x7FFFFFFF;
            v43 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v40->x, v41);
            *(float *)&v42 = *(float *)&v42 * v40->z;
            _mm_storel_ps((double *)&v56.x, v43);
            v56.z = *(float *)&v42;
            RBX::Graphics::GeometryGenerator::addSphere(
              v53,
              &v56,
              &size,
              v15,
              v54,
              v55,
              *(double *)v41.m128_u64,
              *(double *)v43.m128_u64,
              v42,
              a10,
              (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
              a11);
            break;
          case 4:
            v44 = RBX::PartInstance::getPartSizeXml(v59);
            v45 = fabs(*(float *)(v14 + 136)) * v44->z;
            _mm_storel_ps(
              (double *)&v56.x,
              _mm_mul_ps(
                (__m128)*(unsigned __int64 *)&v44->x,
                _mm_and_ps((__m128)*(unsigned __int64 *)(v14 + 128), (__m128)xmmword_3E5B40)));
            v56.z = v45;
            RBX::Graphics::GeometryGenerator::addCylinder<false>(
              v53,
              &v56,
              &size,
              v15,
              v54,
              v55,
              (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
              a11);
            break;
          default:
            return;
        }
      }
      else
      {
        v19 = *(_QWORD *)(v14 + 24);
        v20 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                  + 364) )
        {
          v36 = RBX::PartInstance::getPartSizeXml(v59);
          v37 = fabs(*(float *)(v14 + 136)) * v36->z;
          _mm_storel_ps(
            (double *)&size.x,
            _mm_mul_ps(
              (__m128)*(unsigned __int64 *)&v36->x,
              _mm_and_ps((__m128)*(unsigned __int64 *)(v14 + 128), (__m128)xmmword_3E5B40)));
          size.z = v37;
          RBX::Graphics::GeometryGenerator::addBlock(
            v53,
            &size,
            (const RBX::Vector3 *)(v14 + 152),
            v15,
            v54,
            v55,
            (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
            1);
        }
        else
        {
          v21 = *(_QWORD *)(v14 + 24);
          v22 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22 + 364) )
          {
            v23 = RBX::PartInstance::getPartSizeXml(v59);
            v24 = fabs(*(float *)(v14 + 136)) * v23->z;
            _mm_storel_ps(
              (double *)&size.x,
              _mm_mul_ps(
                (__m128)*(unsigned __int64 *)&v23->x,
                _mm_and_ps((__m128)*(unsigned __int64 *)(v14 + 128), (__m128)xmmword_3E5B40)));
            size.z = v24;
            RBX::Graphics::GeometryGenerator::addCylinder<true>(
              v53,
              &size,
              (const RBX::Vector3 *)(v14 + 152),
              v15,
              v54,
              v55,
              (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
              1);
          }
        }
      }
    }
    else
    {
      switch ( (*((unsigned int (__fastcall **)(RBX::PartInstance *))v59->_vptr$EventSource + 42))(v59) )
      {
        case 0u:
          v25 = RBX::PartInstance::getPartSizeXml(v59);
          _mm_storel_ps((double *)&size.x, (__m128)0LL);
          size.z = 0.0;
          RBX::Graphics::GeometryGenerator::addSphere(
            v53,
            v25,
            &size,
            v15,
            v54,
            v55,
            0.0,
            a8,
            a9,
            a10,
            (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
            a11);
          break;
        case 1u:
          v46 = RBX::PartInstance::getPartSizeXml(v59);
          _mm_storel_ps((double *)&size.x, (__m128)0LL);
          size.z = 0.0;
          RBX::Graphics::GeometryGenerator::addBlock(
            v53,
            v46,
            &size,
            v15,
            v54,
            v55,
            (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
            a11);
          break;
        case 2u:
          v47 = RBX::PartInstance::getPartSizeXml(v59);
          _mm_storel_ps((double *)&size.x, (__m128)0LL);
          size.z = 0.0;
          RBX::Graphics::GeometryGenerator::addCylinder<false>(
            v53,
            v47,
            &size,
            v15,
            v54,
            v55,
            (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
            a11);
          break;
        case 3u:
          v48 = (int)v59[1]._vptr$EventSource;
          v49 = RBX::PartInstance::getPartSizeXml(v59);
          RBX::Graphics::GeometryGenerator::addTruss(
            v53,
            v48,
            v49,
            v59,
            v54,
            v55,
            (_DWORD)v59 + ((unsigned __int64)v59 >> 3));
          break;
        case 4u:
          v50 = RBX::PartInstance::getPartSizeXml(v59);
          _mm_storel_ps((double *)&size.x, (__m128)0LL);
          size.z = 0.0;
          RBX::Graphics::GeometryGenerator::addWedge<false>(
            v53,
            v50,
            &size,
            v15,
            v54,
            v55,
            (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
            a11);
          break;
        case 9u:
          v51 = RBX::PartInstance::getPartSizeXml(v59);
          _mm_storel_ps((double *)&size.x, (__m128)0LL);
          size.z = 0.0;
          RBX::Graphics::GeometryGenerator::addWedge<true>(
            v53,
            v51,
            &size,
            v15,
            v54,
            v55,
            (_DWORD)v15 + ((unsigned __int64)v15 >> 3),
            a11);
          break;
        case 0xBu:
          RBX::Graphics::GeometryGenerator::addOperation(v53, v59, v54, v55, v58, v16);
          break;
        case 0xCu:
          RBX::Graphics::GeometryGenerator::addMeshPart(v53, v59, v54, v55, v58, v16);
          break;
        default:
          return;
      }
    }
  }
}


// Address: 0x2074c50 | Name: _ZN3RBX8Graphics17GeometryGenerator12addOperationEPNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsERKNS1_9ResourcesEj
void __fastcall RBX::Graphics::GeometryGenerator::addOperation(
        RBX::Graphics::GeometryGenerator *this,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        const RBX::Graphics::GeometryGenerator::Resources *resources,
        unsigned int randomSeed)
{
  RBX::PartInstance *v8; // r14
  char v10; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v14; // rbx
  char v15; // cl
  unsigned __int64 mVertexCount; // r13
  __int64 mVertexCountShadow; // r15
  __int64 mIndexCount; // rdi
  __int64 mIndexCountShadow; // r8
  __int64 v20; // rsi
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  RBX::PartInstance *v23; // r13
  volatile signed __int32 *v24; // rbp
  bool v25; // r14
  unsigned __int64 v26; // rdx
  const RBX::Vector3 *PartSizeXml; // rax
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // r15d
  __m128 v30; // xmm0
  int v31; // r13d
  __int16 v32; // r12
  __int32 extra; // ecx
  float v34; // xmm1_4
  const RBX::Reflection::ClassDescriptor *v35; // rbx
  RBX::Reflection::ClassDescriptor *v36; // rax
  unsigned int v37; // ebp
  unsigned int v38; // ebx
  char v39; // r15
  bool v40; // zf
  int v41; // ecx
  void *v42; // rcx
  RBX::PartMaterial v43; // eax
  signed int v44; // ecx
  signed int v45; // esi
  __m128 v46; // xmm0
  __m128 v47; // xmm0
  volatile signed __int32 *v48; // rbp
  volatile signed __int32 *v49; // rbp
  volatile signed __int32 *v50; // rbp
  const RBX::SharedString *PhysicalConfigData; // rax
  const std::string *Contents; // rax
  float v53; // xmm0_4
  __m128 v54; // xmm2
  __m128 v55; // xmm3
  __m128 v56; // xmm0
  RBX::PartMaterial v57; // eax
  const RBX::Vector3 *v58; // rax
  __int32 v59; // ecx
  RBX::Decal *v60; // r9
  __m128 v61; // rt1
  __int64 v62; // rax
  __m128 v63; // xmm2
  __m128 v64; // xmm0
  __int32 v65; // eax
  int v66; // edx
  __m128 v67; // xmm1
  __int64 v68; // r12
  __int64 v69; // r14
  unsigned __int64 v70; // r13
  __int64 v71; // rax
  unsigned __int64 *v72; // rdi
  float v73; // xmm1_4
  __m128 v74; // xmm0
  RBX::Color4uint8 v75; // ebp
  unsigned int v76; // r15d
  unsigned int v77; // ebx
  __m128i v78; // xmm1
  __int64 v79; // rbp
  RBX::Reflection::ClassDescriptor *v80; // rax
  __m128i si128; // xmm1
  unsigned int v82; // eax
  int v83; // ecx
  int v84; // ecx
  __m128 v85; // xmm1
  __m128 v86; // xmm1
  __m128 v87; // xmm0
  __m128 v88; // xmm1
  float v89; // xmm12_4
  __m128 v90; // xmm0
  float v91; // xmm11_4
  float v92; // xmm13_4
  __m128 v93; // xmm14
  float v94; // xmm15_4
  float v95; // xmm9_4
  float v96; // xmm4_4
  float v97; // xmm3_4
  float v98; // xmm8_4
  float v99; // xmm6_4
  float v100; // xmm2_4
  float v101; // xmm1_4
  int v102; // r8d
  float v103; // xmm7_4
  float v104; // xmm15_4
  __m128 v105; // xmm0
  float v106; // xmm5_4
  int v107; // ecx
  int v108; // esi
  RBX::Graphics::GeometryGenerator::Vertex *v109; // rbp
  __m128i v110; // xmm1
  __m128i v111; // xmm0
  RBX::Graphics::GeometryGenerator::ShadowVertex *v112; // rsi
  unsigned __int64 v113; // r10
  __int64 v114; // r11
  RBX::PartInstance *v115; // r9
  __int16 v116; // r14
  __int16 v117; // cx
  unsigned __int16 *v118; // rax
  unsigned __int64 v119; // r11
  unsigned __int64 v120; // rdx
  unsigned __int64 v121; // rdx
  unsigned __int16 *v122; // rsi
  unsigned __int16 *v123; // rdi
  int v124; // ebp
  unsigned __int64 v125; // rax
  __int64 v126; // r8
  __int16 v127; // r14
  __int16 v128; // r15
  unsigned __int16 *v129; // rcx
  unsigned __int64 v130; // r8
  unsigned __int64 v131; // rdx
  unsigned __int64 v132; // rsi
  unsigned __int16 *v133; // rdx
  unsigned __int16 *v134; // rdi
  int v135; // ebp
  const RBX::Vector3 *v136; // rax
  __m128 v137; // xmm3
  __m128 v138; // xmm7
  __m128 v139; // xmm6
  __m128 v140; // xmm5
  __m128 y_low; // xmm0
  __m128 v142; // xmm1
  __m128 v143; // xmm4
  __m128 v144; // xmm1
  double *v145; // rax
  float v146; // xmm2_4
  double *v147; // roff
  unsigned __int16 *v148; // r13
  __int64 v149; // rdx
  unsigned __int16 *v150; // rbp
  unsigned __int16 *v151; // rsi
  unsigned __int16 *v152; // rbx
  unsigned __int64 v153; // rdx
  bool v154; // r14
  bool v155; // r8
  __int64 v156; // r8
  __m128i v157; // xmm5
  __m128i v158; // xmm1
  char v159; // bp
  __m128i v160; // xmm4
  __m128i v161; // xmm3
  __int64 v162; // rbx
  __m128i v163; // xmm9
  __m128i v164; // xmm7
  __m128i v165; // xmm6
  __m128i v166; // xmm2
  __m128i v167; // xmm2
  unsigned __int16 *v168; // r13
  __int64 v169; // rdx
  unsigned __int16 *v170; // rsi
  unsigned __int16 *v171; // rbp
  unsigned __int16 *v172; // rbx
  unsigned __int64 v173; // rdx
  bool v174; // r12
  bool v175; // r9
  __int64 v176; // r10
  __m128i v177; // xmm5
  __m128i v178; // xmm1
  char v179; // bp
  __m128i v180; // xmm4
  __m128i v181; // xmm3
  __int64 v182; // rbx
  __m128i v183; // xmm9
  __m128i v184; // xmm7
  __m128i v185; // xmm6
  __m128i v186; // xmm2
  __m128i v187; // xmm2
  bool v188; // [rsp+7h] [rbp-231h]
  float v190; // [rsp+8h] [rbp-230h]
  boost::detail::sp_counted_base *v191; // [rsp+10h] [rbp-228h]
  _QWORD *px; // [rsp+18h] [rbp-220h]
  __int128 posIn; // [rsp+20h] [rbp-218h] BYREF
  unsigned __int16 *mIndicesShadow; // [rsp+30h] [rbp-208h]
  int v195; // [rsp+3Ch] [rbp-1FCh]
  unsigned int v196[4]; // [rsp+40h] [rbp-1F8h] BYREF
  __int64 v197; // [rsp+50h] [rbp-1E8h]
  unsigned __int64 v198; // [rsp+58h] [rbp-1E0h]
  unsigned int v199; // [rsp+64h] [rbp-1D4h]
  unsigned int v200; // [rsp+68h] [rbp-1D0h]
  RBX::Color4uint8 Color; // [rsp+6Ch] [rbp-1CCh]
  __m128i v202; // [rsp+70h] [rbp-1C8h] BYREF
  RBX::Decal *v203[2]; // [rsp+80h] [rbp-1B8h]
  unsigned __int16 *mIndices; // [rsp+90h] [rbp-1A8h]
  __int64 v205; // [rsp+98h] [rbp-1A0h]
  __m128 v206; // [rsp+A0h] [rbp-198h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // [rsp+B0h] [rbp-188h]
  int v208; // [rsp+B8h] [rbp-180h]
  float z; // [rsp+BCh] [rbp-17Ch]
  __m128 v210; // [rsp+C0h] [rbp-178h]
  __m128 v211; // [rsp+D0h] [rbp-168h]
  __m128 v212; // [rsp+E0h] [rbp-158h]
  __int128 v213; // [rsp+F0h] [rbp-148h]
  RBX::PartInstance *v214; // [rsp+100h] [rbp-138h]
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // [rsp+108h] [rbp-130h]
  __m128 v216; // [rsp+110h] [rbp-128h]
  __m128 v217; // [rsp+120h] [rbp-118h]
  __m128 v218; // [rsp+130h] [rbp-108h]
  __m128 v219; // [rsp+140h] [rbp-F8h]
  __m128 v220; // [rsp+150h] [rbp-E8h]
  boost::detail::sp_counted_base *v221; // [rsp+160h] [rbp-D8h]
  double *p_x; // [rsp+168h] [rbp-D0h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v223; // [rsp+170h] [rbp-C8h]
  unsigned __int64 v224; // [rsp+178h] [rbp-C0h]
  __int64 v225; // [rsp+180h] [rbp-B8h] BYREF
  volatile signed __int32 *v226; // [rsp+188h] [rbp-B0h]
  __m128 v227; // [rsp+190h] [rbp-A8h]
  __m128 v228; // [rsp+1A0h] [rbp-98h]
  __m128 v229; // [rsp+1B0h] [rbp-88h]
  __m128 v230; // [rsp+1C0h] [rbp-78h]
  RBX::Vector3 SizeDifference; // 0:kr00_12.12

  v203[0] = decal;
  v8 = part;
  v10 = unk_2A5FE6C;
  descriptor = part->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !part
    || *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    return;
  }
  px = resources->csgMeshData.px;
  pi = resources->csgMeshData.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v196[0] = randomSeed;
  if ( px )
  {
    v14 = pi;
  }
  else
  {
    RBX::PartOperation::getRenderMesh((__int64)&posIn, (RBX::PartOperation *)part);
    if ( (_QWORD)posIn )
    {
      v14 = pi;
      v23 = part;
      RBX::PartOperation::getRenderMesh((__int64)&v225, (RBX::PartOperation *)part);
      v24 = v226;
      v25 = *(_BYTE *)(v225 + 16) == 0;
      if ( v226 )
      {
        if ( !_InterlockedSub(v226 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
          if ( !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        }
      }
    }
    else
    {
      v14 = pi;
      v23 = part;
      v25 = 0;
    }
    v48 = (volatile signed __int32 *)*((_QWORD *)&posIn + 1);
    if ( *((_QWORD *)&posIn + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&posIn + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
        if ( !_InterlockedSub(v48 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
      }
    }
    if ( !v25 )
    {
      pi = v14;
      if ( !v14 )
        return;
      goto LABEL_116;
    }
    v8 = v23;
    v49 = (volatile signed __int32 *)v14;
    RBX::PartOperation::getRenderMesh((__int64)&posIn, (RBX::PartOperation *)v23);
    v14 = (boost::detail::sp_counted_base *)*((_QWORD *)&posIn + 1);
    px = (_QWORD *)posIn;
    posIn = 0;
    if ( v49 )
    {
      if ( !_InterlockedSub(v49 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      }
    }
    v50 = (volatile signed __int32 *)*((_QWORD *)&posIn + 1);
    if ( *((_QWORD *)&posIn + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&posIn + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL))(v50);
        if ( !_InterlockedSub(v50 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
      }
    }
    pi = v14;
    if ( !px )
    {
LABEL_115:
      if ( !v14 )
        return;
      goto LABEL_116;
    }
  }
  if ( v10 && (options->flags & 0x100) == 0 )
  {
    if ( LODWORD(v8[1].xmlId.px) == 2 )
    {
      RBX::Graphics::GeometryGenerator::fillBlockShapeDebug(this, v8, options);
    }
    else
    {
      PhysicalConfigData = RBX::TriangleMeshPart::getPhysicalConfigData((const RBX::TriangleMeshPart *)v8);
      Contents = RBX::SharedString::getContents(PhysicalConfigData);
      RBX::Graphics::GeometryGenerator::fillDecompShapeDebug(this, v8, Contents, options);
    }
    goto LABEL_115;
  }
  v191 = pi;
  v15 = !stru_2A5DAC0.value | RBX::PartInstance::getCastShadow(v8);
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  if ( v203[0] )
  {
    v20 = 3LL * *((unsigned int *)v203[0] + 42);
    v21 = (px[3 * *((unsigned int *)v203[0] + 42) + 19] - px[3 * *((unsigned int *)v203[0] + 42) + 18]) >> 2;
    this->mVertexCount = v21 + mVertexCount;
    v22 = px[v20 + 37] - px[v20 + 36];
  }
  else
  {
    LODWORD(v21) = 1022611261 * ((px[4] - px[3]) >> 2);
    this->mVertexCount = v21 + mVertexCount;
    v22 = px[7] - px[6];
  }
  v26 = v22 >> 2;
  this->mIndexCount = mIndexCount + v26;
  if ( v15 )
  {
    this->mVertexCountShadow = mVertexCountShadow + v21;
    this->mIndexCountShadow = mIndexCountShadow + v26;
  }
  mVertices = this->mVertices;
  if ( mVertices )
  {
    v202.m128i_i64[0] = mIndexCountShadow;
    v205 = mIndexCount;
    mVerticesShadow = 0;
    mIndicesShadow = 0;
    if ( v15 )
    {
      mVerticesShadow = this->mVerticesShadow;
      mIndicesShadow = this->mIndicesShadow;
    }
    mIndices = this->mIndices;
    PartSizeXml = RBX::PartInstance::getPartSizeXml(v8);
    v197 = mVertexCountShadow;
    v198 = mVertexCount;
    v211 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
    v212.m128_i32[0] = LODWORD(PartSizeXml->z);
    Color = RBX::Graphics::getColor(v8, v203[0], 0, options, v196[0], 1);
    v221 = v14;
    p_x = (double *)&this->mBboxMin.x;
    RenderMaterial = RBX::PartInstance::getRenderMaterial(v8);
    Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
    v30 = 0;
    v206.m128_i32[0] = fmaxf(0.0, v8->reflectance);
    v30.m128_f32[0] = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
    v195 = 0;
    v31 = 0;
    v32 = 0;
    extra = 0;
    if ( (options->flags & 0x40) == 0 )
    {
      v34 = fmaxf(1.0, v30.m128_f32[0] + 0.5);
      v30 = (__m128)0x437F0000u;
      extra = options->extra;
      v195 = (int)(float)(fminf(1.0, v206.m128_f32[0]) * 255.0) << 24;
      v32 = (unsigned __int16)(int)fminf(255.0, v34) << 8;
      v31 = *(_DWORD *)&Specular & 0xFF0000;
    }
    v206.m128_i32[0] = extra;
    v35 = v8->descriptor;
    v36 = Class_getDescriptorPtr(0);
    v37 = *((unsigned __int16 *)v35 + 363) - *((unsigned __int16 *)v36 + 363);
    v38 = *((unsigned __int16 *)v36 + 364);
    v39 = (char)v8[1]._vptr$Selectable;
    if ( v37 > v38 )
    {
      v202.m128i_i32[2] = *(_DWORD *)&Color & 0xFFFFFF00;
      v200 = *(_DWORD *)&Color & 0xFFFF0000;
      v199 = *(_DWORD *)&Color & 0xFF000000;
    }
    else
    {
      v40 = (options->flags & 8) == 0;
      v41 = 161;
      if ( (options->flags & 8) == 0 )
        v41 = 255;
      Color = (RBX::Color4uint8)v41;
      v42 = &locret_FF0000;
      if ( v40 )
        LODWORD(v42) = (unsigned int)&unk_A10000;
      v200 = (unsigned int)v42;
      v199 = -1778384896;
      v202.m128i_i32[2] = 39424;
    }
    SizeDifference = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v8);
    v30.m128_i32[0] = LODWORD(SizeDifference.x);
    v30.m128_i32[1] = LODWORD(SizeDifference.y);
    v230 = v30;
    z = SizeDifference.z;
    v43 = RBX::PartInstance::getRenderMaterial(v8);
    v44 = (v196[0] >> 3) & 0x3F;
    v45 = (v196[0] >> 9) & 0x3F;
    if ( v43 == RBX::PartMaterial::BRICK_MATERIAL || v43 == RBX::PartMaterial::WOODPLANKS_MATERIAL )
    {
      v46 = 0;
      v46.m128_f32[0] = (float)v44;
      v216 = v46;
      v47 = 0;
      v47.m128_f32[0] = (float)v45;
      v210 = v47;
    }
    else
    {
      v53 = (float)((float)(_mm_shuffle_ps(v211, v211, 229).m128_f32[0] + v211.m128_f32[0]) + v212.m128_f32[0]) * 0.5;
      v54 = (__m128)dword_58CA00[v44];
      v55 = (__m128)dword_58CA00[v45];
      v54.m128_f32[0] = (float)((float)(v54.m128_f32[0] + v54.m128_f32[0]) + -1.0) * v53;
      v216 = v54;
      v55.m128_f32[0] = (float)((float)(v55.m128_f32[0] + v55.m128_f32[0]) + -1.0) * v53;
      v210 = v55;
    }
    v56 = (__m128)0x3F800000u;
    v217 = (__m128)0x3F800000u;
    if ( !v203[0] )
    {
      v57 = RBX::PartInstance::getRenderMaterial(v8);
      v56.m128_f32[0] = RBX::Graphics::MaterialGenerator::getTiling(v57);
      v217 = v56;
    }
    *(_OWORD *)v196 = *(unsigned __int64 *)((char *)&v8[1].xmlId.px + 4);
    LODWORD(v213) = HIDWORD(v8[1].registry.px);
    v58 = RBX::PartInstance::getPartSizeXml(v8);
    LOBYTE(v59) = 1;
    v202.m128i_i32[3] = v59;
    if ( *(float *)v196 == v58->x )
    {
      v60 = v203[0];
      if ( _mm_shuffle_ps(*(__m128 *)v196, *(__m128 *)v196, 229).m128_f32[0] == v58->y )
      {
        v61.m128_i32[0] = LODWORD(v58->z);
        v202.m128i_i32[3] = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)(unsigned int)v213, v61)) & 1;
      }
    }
    else
    {
      v60 = v203[0];
    }
    v214 = v8;
    if ( v60 )
      v62 = (__int64)(px[3 * *((unsigned int *)v60 + 42) + 19] - px[3 * *((unsigned int *)v60 + 42) + 18]) >> 2;
    else
      LODWORD(v62) = 1022611261 * ((__int64)(px[4] - px[3]) >> 2);
    v224 = (unsigned int)v62;
    if ( (_DWORD)v62 )
    {
      v216 = _mm_unpacklo_ps(v216, v210);
      v63 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, v211);
      v64 = (__m128)0x3F800000u;
      v64.m128_f32[0] = 1.0 / v212.m128_f32[0];
      v200 >>= 16;
      v188 = v37 <= v38 || v39 != 0 || v60 != 0;
      v65 = v206.m128_i32[0] | (unsigned __int8)v32;
      v66 = v31 | v32 & 0xFF00;
      v195 |= v65 | v66;
      v208 = v199 | v65 | v66;
      v217 = _mm_shuffle_ps(v217, v217, 224);
      v67 = v63;
      v67.m128_f32[0] = 1.0 / v212.m128_f32[0];
      v227 = v67;
      v228 = v63;
      v229 = _mm_shuffle_ps(_mm_shuffle_ps(v64, v63, 0), v63, 226);
      mVertices += v198;
      v223 = &mVerticesShadow[v197];
      v68 = 10;
      v69 = 0;
      v70 = 0;
      do
      {
        v71 = px[3];
        if ( v60 )
          v72 = (unsigned __int64 *)(v71 + 84LL * *(unsigned int *)(px[3 * *((unsigned int *)v60 + 42) + 18] + 4 * v70));
        else
          v72 = (unsigned __int64 *)(v71 + v69);
        v73 = *((float *)v72 + 2) * z;
        _mm_storel_ps((double *)&posIn, _mm_mul_ps((__m128)*v72, v230));
        *((float *)&posIn + 2) = v73;
        v210 = (__m128)*(unsigned __int64 *)((char *)v72 + 12);
        v211.m128_i32[0] = *((_DWORD *)v72 + 5);
        v212.m128_i32[0] = *((_DWORD *)v72 + 16);
        v74 = (__m128)v72[7];
        v206 = v74;
        v75 = Color;
        LOWORD(v76) = v202.m128i_i16[4];
        v77 = v200;
        if ( !v188 )
        {
          v76 = *(_DWORD *)(v71 + v69 + 24);
          v77 = HIWORD(v76);
          v75 = (RBX::Color4uint8)HIWORD(v76);
          if ( (options->flags & 8) != 0 )
            v77 = *(_DWORD *)(v71 + v69 + 24);
          else
            v75 = *(RBX::Color4uint8 *)(v71 + v69 + 24);
        }
        if ( v202.m128i_i8[12] )
        {
          *(G3D::Vector2 *)v74.m128_f32 = RBX::CSGVertex::generateUv(
                                            (const RBX::CSGVertex *)v72,
                                            (const RBX::Vector3 *)&posIn);
          v78 = (__m128i)_mm_shuffle_ps(v74, v74, 212);
          v60 = v203[0];
        }
        else
        {
          v78 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)v72 + 2), 212);
          v74 = (__m128)_mm_shuffle_epi32(v78, 232);
        }
        LODWORD(v213) = v75;
        if ( v60 )
        {
          *(__m128i *)v196 = v78;
          v79 = *((_QWORD *)v60 + 3);
          v80 = Class_getDescriptorPtr(0);
          si128 = _mm_load_si128((const __m128i *)v196);
          if ( *(unsigned __int16 *)(v79 + 726) - (unsigned int)*((unsigned __int16 *)v80 + 363) <= *((unsigned __int16 *)v80 + 364) )
          {
            v60 = v203[0];
            v88 = _mm_div_ps(
                    _mm_add_ps(
                      (__m128)_mm_shuffle_epi32(si128, 232),
                      (__m128)*(unsigned __int64 *)((char *)v203[0] + 236)),
                    (__m128)*(unsigned __int64 *)((char *)v203[0] + 228));
LABEL_90:
            *(__m128 *)v196 = _mm_shuffle_ps(v88, v88, 212);
            goto LABEL_91;
          }
          v60 = v203[0];
          v82 = *((_DWORD *)v203[0] + 42);
          if ( v82 <= 5 )
          {
            v83 = 9;
            if ( _bittest(&v83, v82) )
            {
              v86 = _mm_mul_ps((__m128)_mm_shuffle_epi32(si128, 232), v227);
            }
            else
            {
              v84 = 18;
              v85 = (__m128)_mm_shuffle_epi32(si128, 232);
              if ( _bittest(&v84, v82) )
                v86 = _mm_mul_ps(v85, v229);
              else
                v86 = _mm_mul_ps(v85, v228);
            }
            v88 = _mm_add_ps(v86, *(__m128 *)&stru_3EB1B0.x);
            goto LABEL_90;
          }
        }
        else
        {
          v87 = _mm_add_ps(_mm_mul_ps(v74, v217), v216);
          *(__m128 *)v196 = _mm_shuffle_ps(v87, v87, 212);
        }
LABEL_91:
        v89 = options->cframe.rotation.elt[0][0];
        v218.m128_i32[0] = LODWORD(options->cframe.rotation.elt[0][1]);
        v90 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
        v91 = options->cframe.rotation.elt[1][0];
        v92 = options->cframe.rotation.elt[1][1];
        v93 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
        v94 = options->cframe.rotation.elt[2][0];
        v95 = options->cframe.rotation.elt[2][1];
        v96 = _mm_shuffle_ps(v210, v210, 229).m128_f32[0];
        v220.m128_f32[0] = v89;
        v219.m128_i32[0] = LODWORD(options->cframe.rotation.elt[2][2]);
        v97 = v94;
        v98 = (float)(v211.m128_f32[0] * v219.m128_f32[0])
            + (float)((float)(v96 * v95) + (float)(v210.m128_f32[0] * v94));
        v99 = _mm_shuffle_ps(v206, v206, 229).m128_f32[0];
        v100 = (float)(v212.m128_f32[0] * v90.m128_f32[0])
             + (float)((float)(v99 * v218.m128_f32[0]) + (float)(v206.m128_f32[0] * v89));
        v101 = (float)(v212.m128_f32[0] * v93.m128_f32[0])
             + (float)((float)(v99 * v92) + (float)(v206.m128_f32[0] * v91));
        v102 = (int)(float)((float)((float)((float)(v211.m128_f32[0] * v90.m128_f32[0])
                                          + (float)((float)(v96 * v218.m128_f32[0]) + (float)(v210.m128_f32[0] * v89)))
                                  * 127.0)
                          + 127.5);
        v103 = (float)((float)((float)(v211.m128_f32[0] * v93.m128_f32[0])
                             + (float)((float)(v96 * v92) + (float)(v210.m128_f32[0] * v91)))
                     * 127.0)
             + 127.5;
        v104 = (float)((float)((float)(v212.m128_f32[0] * v219.m128_f32[0])
                             + (float)((float)(v99 * v95) + (float)(v206.m128_f32[0] * v94)))
                     * 127.0)
             + 127.5;
        v90.m128_f32[0] = (float)((float)(v90.m128_f32[0] * *((float *)&posIn + 2))
                                + (float)((float)(v218.m128_f32[0] * *((float *)&posIn + 1))
                                        + (float)(v89 * *(float *)&posIn)))
                        + options->cframe.translation.x;
        v93.m128_f32[0] = (float)((float)(v93.m128_f32[0] * *((float *)&posIn + 2))
                                + (float)((float)(v92 * *((float *)&posIn + 1)) + (float)(v91 * *(float *)&posIn)))
                        + options->cframe.translation.y;
        v105 = _mm_unpacklo_ps(v90, v93);
        v106 = (float)((float)(*((float *)&posIn + 2) * v219.m128_f32[0])
                     + (float)((float)(*((float *)&posIn + 1) * v95) + (float)(*(float *)&posIn * v97)))
             + options->cframe.translation.z;
        _mm_storel_ps((double *)&posIn, v105);
        *((float *)&posIn + 2) = v106;
        v107 = (v77 << 16) & 0xFF0000 | v76 & 0xFF00 | v199 | (unsigned __int8)v213;
        v108 = ((unsigned __int8)(int)(float)((float)(v101 * 127.0) + 127.5) << 8)
             | (unsigned __int8)(int)(float)((float)(v100 * 127.0) + 127.5);
        v109 = mVertices;
        _mm_storel_ps((double *)((char *)mVertices + 4 * v68 - 40), v105);
        *((_DWORD *)v109 + v68 - 8) = DWORD2(posIn);
        *((_DWORD *)v109 + v68 - 7) = ((unsigned __int8)(int)(float)((float)(v98 * 127.0) + 127.5) << 16)
                                    | ((unsigned __int8)(int)v103 << 8)
                                    | (unsigned __int8)v102;
        v110 = _mm_load_si128((const __m128i *)v196);
        *((_DWORD *)v109 + v68 - 4) = _mm_cvtsi128_si32(v110);
        v111 = _mm_shuffle_epi32(v110, 78);
        *((_DWORD *)v109 + v68 - 3) = _mm_cvtsi128_si32(v111);
        *(_QWORD *)((char *)v109 + 4 * v68 - 8) = 0;
        *((_DWORD *)v109 + v68 - 6) = v107;
        *((_DWORD *)v109 + v68 - 5) = v195;
        *((_DWORD *)&v109->pos.x + v68) = ((unsigned __int8)(int)v104 << 16) + v108 - 0x2000000;
        *((_DWORD *)&v109->pos.y + v68) = 168430090;
        if ( mVerticesShadow )
        {
          v112 = v223;
          *(_DWORD *)((char *)v223 + 2 * v68 - 12) = DWORD2(posIn);
          *(_QWORD *)((char *)v112 + 2 * v68 - 20) = posIn;
          *(_DWORD *)((char *)v112 + 2 * v68 - 4) = _mm_cvtsi128_si32(v110);
          *(_DWORD *)((char *)&v112->pos.x + 2 * v68) = _mm_cvtsi128_si32(v111);
          *(_DWORD *)((char *)v112 + 2 * v68 - 8) = v208;
        }
        ++v70;
        v68 += 12;
        v69 += 84;
      }
      while ( v70 < v224 );
    }
    if ( v60 )
    {
      v113 = px[3 * *((unsigned int *)v60 + 42) + 36];
      v114 = px[3 * *((unsigned int *)v60 + 42) + 37] - v113;
      v115 = v214;
      v116 = v198;
      v117 = v197;
      v118 = mIndicesShadow;
      if ( v114 )
      {
        v119 = v114 >> 2;
        v120 = 1;
        if ( v119 > 1 )
          v120 = v119;
        if ( v120 >= 4 )
        {
          *(_QWORD *)v196 = v120;
          v148 = &mIndices[v205];
          v149 = 1;
          if ( v119 > 1 )
            v149 = v119;
          v150 = &mIndices[v149 + v205];
          v151 = &mIndicesShadow[v202.m128i_i64[0]];
          v152 = &mIndicesShadow[v149 + v202.m128i_i64[0]];
          v153 = v113 + 4 * v149;
          v154 = (unsigned __int64)v148 < v153;
          v155 = (unsigned __int64)v151 < v153;
          v121 = 0;
          if ( v151 < v150 && v148 < v152 )
          {
            v116 = v198;
            v117 = v197;
            v118 = mIndicesShadow;
          }
          else
          {
            v40 = v113 >= (unsigned __int64)v150 || !v154;
            v116 = v198;
            v117 = v197;
            if ( v40 )
            {
              v118 = mIndicesShadow;
              if ( v113 >= (unsigned __int64)v152 || !v155 )
              {
                v156 = *(_QWORD *)v196;
                v121 = *(_QWORD *)v196 & 0xFFFFFFFFFFFFFFFCLL;
                v157 = _mm_shuffle_epi32((__m128i)v198, 68);
                v158 = _mm_shuffle_epi32(_mm_loadl_epi64(&v202), 68);
                v159 = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(1u), _mm_cvtsi32_si128(mIndicesShadow == 0)));
                v160 = _mm_slli_si128((__m128i)1uLL, 8);
                v161 = _mm_load_si128((const __m128i *)&xmmword_3E8E00);
                v162 = 0;
                v163 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
                do
                {
                  v164 = (__m128i)_mm_unpacklo_ps(*(__m128 *)(v113 + 4 * v162), (__m128)0LL);
                  v165 = (__m128i)_mm_unpackhi_ps(*(__m128 *)(v113 + 4 * v162), (__m128)0LL);
                  *(_QWORD *)&v148[v162] = _mm_shuffle_epi32(
                                             _mm_shufflehi_epi16(
                                               _mm_shufflelo_epi16(
                                                 (__m128i)_mm_shuffle_ps(
                                                            (__m128)_mm_add_epi64(v157, v164),
                                                            (__m128)_mm_add_epi64(v157, v165),
                                                            136),
                                                 232),
                                               232),
                                             232).m128i_u64[0];
                  v166 = _mm_add_epi64(v160, v158);
                  if ( (v159 & 1) != 0 )
                  {
                    v118[v166.m128i_i64[0]] = v117 + v164.m128i_i16[0];
                    v118[_mm_shuffle_epi32(v166, 78).m128i_u64[0]] = v117 + _mm_shuffle_epi32(v164, 78).m128i_u16[0];
                  }
                  v167 = _mm_add_epi64(v161, v158);
                  if ( (v159 & 1) != 0 )
                  {
                    v118[v167.m128i_i64[0]] = v117 + v165.m128i_i16[0];
                    v118[_mm_shuffle_epi32(v167, 78).m128i_u64[0]] = v117 + _mm_shuffle_epi32(v165, 78).m128i_u16[0];
                  }
                  v162 += 4;
                  v160 = _mm_add_epi64(v160, v163);
                  v161 = _mm_add_epi64(v161, v163);
                }
                while ( v121 != v162 );
                if ( v156 == v121 )
                  goto LABEL_114;
              }
            }
            else
            {
              v118 = mIndicesShadow;
            }
          }
        }
        else
        {
          v121 = 0;
        }
        v122 = &mIndices[v205];
        v123 = &v118[v202.m128i_i64[0]];
        do
        {
          v124 = *(_DWORD *)(v113 + 4 * v121);
          v122[v121] = v116 + v124;
          if ( v118 )
            v123[v121] = v117 + v124;
          ++v121;
        }
        while ( v121 < v119 );
      }
    }
    else
    {
      v125 = px[6];
      v126 = px[7] - v125;
      v115 = v214;
      v127 = v198;
      v128 = v197;
      v129 = mIndicesShadow;
      if ( v126 )
      {
        v130 = v126 >> 2;
        v131 = 1;
        if ( v130 > 1 )
          v131 = v130;
        if ( v131 > 3 )
        {
          *(_QWORD *)v196 = v131;
          v168 = &mIndices[v205];
          v169 = 1;
          if ( v130 > 1 )
            v169 = v130;
          v170 = &mIndices[v169 + v205];
          v171 = &mIndicesShadow[v202.m128i_i64[0]];
          v172 = &mIndicesShadow[v169 + v202.m128i_i64[0]];
          v173 = v125 + 4 * v169;
          v174 = v171 < v170;
          v175 = v125 < (unsigned __int64)v170;
          v132 = 0;
          if ( v174 && v168 < v172 )
          {
            v115 = v214;
            v127 = v198;
            v128 = v197;
            v129 = mIndicesShadow;
          }
          else
          {
            v127 = v198;
            v128 = v197;
            if ( v175 && (unsigned __int64)v168 < v173 )
            {
              v115 = v214;
              v129 = mIndicesShadow;
            }
            else
            {
              v115 = v214;
              v129 = mIndicesShadow;
              if ( v125 >= (unsigned __int64)v172 || (unsigned __int64)v171 >= v173 )
              {
                v176 = *(_QWORD *)v196;
                v132 = *(_QWORD *)v196 & 0xFFFFFFFFFFFFFFFCLL;
                v177 = _mm_shuffle_epi32((__m128i)v198, 68);
                v178 = _mm_shuffle_epi32(_mm_loadl_epi64(&v202), 68);
                v179 = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(1u), _mm_cvtsi32_si128(mIndicesShadow == 0)));
                v180 = _mm_slli_si128((__m128i)1uLL, 8);
                v181 = _mm_load_si128((const __m128i *)&xmmword_3E8E00);
                v182 = 0;
                v183 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
                do
                {
                  v184 = (__m128i)_mm_unpacklo_ps(*(__m128 *)(v125 + 4 * v182), (__m128)0LL);
                  v185 = (__m128i)_mm_unpackhi_ps(*(__m128 *)(v125 + 4 * v182), (__m128)0LL);
                  *(_QWORD *)&v168[v182] = _mm_shuffle_epi32(
                                             _mm_shufflehi_epi16(
                                               _mm_shufflelo_epi16(
                                                 (__m128i)_mm_shuffle_ps(
                                                            (__m128)_mm_add_epi64(v177, v184),
                                                            (__m128)_mm_add_epi64(v177, v185),
                                                            136),
                                                 232),
                                               232),
                                             232).m128i_u64[0];
                  v186 = _mm_add_epi64(v180, v178);
                  if ( (v179 & 1) != 0 )
                  {
                    v129[v186.m128i_i64[0]] = v128 + v184.m128i_i16[0];
                    v129[_mm_shuffle_epi32(v186, 78).m128i_u64[0]] = v128 + _mm_shuffle_epi32(v184, 78).m128i_u16[0];
                  }
                  v187 = _mm_add_epi64(v181, v178);
                  if ( (v179 & 1) != 0 )
                  {
                    v129[v187.m128i_i64[0]] = v128 + v185.m128i_i16[0];
                    v129[_mm_shuffle_epi32(v187, 78).m128i_u64[0]] = v128 + _mm_shuffle_epi32(v185, 78).m128i_u16[0];
                  }
                  v182 += 4;
                  v180 = _mm_add_epi64(v180, v183);
                  v181 = _mm_add_epi64(v181, v183);
                }
                while ( v132 != v182 );
                if ( v176 == v132 )
                  goto LABEL_114;
              }
            }
          }
        }
        else
        {
          v132 = 0;
        }
        v133 = &mIndices[v205];
        v134 = &v129[v202.m128i_i64[0]];
        do
        {
          v135 = *(_DWORD *)(v125 + 4 * v132);
          v133[v132] = v127 + v135;
          if ( v129 )
            v134[v132] = v128 + v135;
          ++v132;
        }
        while ( v132 < v130 );
      }
    }
LABEL_114:
    v210 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
    v206 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
    v211 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
    *(_OWORD *)v203 = LODWORD(options->cframe.rotation.elt[1][0]);
    v218 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
    v219 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
    v212 = (__m128)*(unsigned __int64 *)&options->cframe.translation.x;
    *(_OWORD *)v196 = LODWORD(options->cframe.rotation.elt[2][0]);
    v213 = LODWORD(options->cframe.rotation.elt[2][1]);
    v220 = (__m128)LODWORD(options->cframe.rotation.elt[2][2]);
    v190 = (float)((float)(0.0 * v220.m128_f32[0])
                 + (float)((float)(*(float *)&v213 * 0.0) + (float)(*(float *)v196 * 0.0)))
         + options->cframe.translation.z;
    v136 = RBX::PartInstance::getPartSizeXml(v115);
    v137 = _mm_unpacklo_ps(v210, *(__m128 *)v203);
    v138 = _mm_unpacklo_ps(v206, v218);
    v139 = _mm_unpacklo_ps(v211, v219);
    v140 = _mm_add_ps(
             v212,
             _mm_add_ps(
               _mm_mul_ps((__m128)0LL, v139),
               _mm_add_ps(_mm_mul_ps(v138, (__m128)0LL), _mm_mul_ps(v137, (__m128)0LL))));
    y_low = (__m128)LODWORD(v136->y);
    y_low.m128_f32[0] = y_low.m128_f32[0] * 0.5;
    v142 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v136->x), (__m128)LODWORD(v136->z)), *(__m128 *)&stru_3EB1B0.x);
    v143 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(*(__m128 *)v196, v220), (__m128)xmmword_3E5B40), v142);
    v144 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v142, v142, 229), _mm_and_ps(v139, (__m128)xmmword_3E5B40)),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_and_ps(v138, (__m128)xmmword_3E5B40)),
               _mm_mul_ps(_mm_shuffle_ps(v142, v142, 224), _mm_and_ps(v137, (__m128)xmmword_3E5B40))));
    v143.m128_f32[0] = _mm_shuffle_ps(v143, v143, 229).m128_f32[0]
                     + (float)((float)(COERCE_FLOAT(v213 & 0x7FFFFFFF) * y_low.m128_f32[0]) + v143.m128_f32[0]);
    v145 = p_x;
    y_low.m128_f32[0] = fminf(*((float *)p_x + 2), v190 - v143.m128_f32[0]);
    v146 = *((float *)p_x + 5);
    v147 = p_x;
    _mm_storel_ps(p_x, _mm_min_ps((__m128)*(unsigned __int64 *)p_x, _mm_sub_ps(v140, v144)));
    *((_DWORD *)v147 + 2) = y_low.m128_i32[0];
    _mm_storel_ps(
      (double *)((char *)v147 + 12),
      _mm_max_ps((__m128)*(unsigned __int64 *)((char *)v147 + 12), _mm_add_ps(v144, v140)));
    *((float *)v145 + 5) = fmaxf(v146, v143.m128_f32[0] + v190);
    pi = v191;
    v14 = v221;
    goto LABEL_115;
  }
  if ( !v14 )
    return;
LABEL_116:
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x2076200 | Name: _ZN3RBX8Graphics17GeometryGenerator11addMeshPartEPNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsERKNS1_9ResourcesEj
void __fastcall RBX::Graphics::GeometryGenerator::addMeshPart(
        RBX::Graphics::GeometryGenerator *this,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        const RBX::Graphics::GeometryGenerator::Resources *resources,
        unsigned int randomSeed)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _QWORD *px; // r14
  unsigned __int64 px_low; // rax
  const RBX::Vector3 *PartSizeXml; // rax
  bool hasLODs; // bl
  uint32_t LOD; // eax
  unsigned __int64 v15; // r15
  const RBX::SharedString *PhysicalConfigData; // rax
  const std::string *Contents; // rax
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  unsigned int v26; // r9d
  unsigned __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // r12
  unsigned __int64 v30; // r8
  __int64 v31; // rcx
  unsigned __int64 v32; // rdi
  __int64 v33; // r11
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // r15
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r15
  __int64 v38; // rsi
  unsigned int v39; // ebx
  unsigned __int64 v40; // rbx
  unsigned int *v41; // rax
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rcx
  bool v44; // zf
  __int64 v45; // rax
  unsigned int v46; // esi
  unsigned int v47; // eax
  unsigned int *v48; // rsi
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rbp
  __int64 v51; // rax
  unsigned int v52; // edx
  unsigned int v53; // eax
  RBX::PartInstance *v54; // r12
  int v55; // edi
  bool v56; // bl
  __int64 mIndexCount; // rdx
  __int64 mIndexCountShadow; // rsi
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // ebx
  __m128 v61; // xmm0
  __int16 v62; // r15
  unsigned __int8 extra; // bp
  float v64; // xmm1_4
  const RBX::Reflection::ClassDescriptor *v65; // rbx
  RBX::Reflection::ClassDescriptor *v66; // rax
  const RBX::Vector3 *v67; // rbx
  unsigned __int16 *mIndicesShadow; // rsi
  char v69; // bp
  float v70; // xmm1_4
  __m128 v71; // xmm2
  float v72; // xmm3_4
  __m128 x_low; // xmm1
  __m128 y_low; // xmm2
  float z; // xmm5_4
  __m128 v76; // xmm6
  float v77; // xmm0_4
  __m128 v78; // xmm4
  float v79; // xmm3_4
  unsigned __int8 v80; // bp
  int v81; // r15d
  unsigned __int64 v82; // rdx
  __int64 v83; // rcx
  __m128 v84; // xmm0
  unsigned __int64 v85; // r13
  const RBX::Vector3 *v86; // r15
  __m128 v87; // xmm2
  __m128 z_low; // xmm3
  int v89; // ebx
  __m128 v90; // xmm1
  __int64 v91; // rbp
  RBX::Reflection::ClassDescriptor *v92; // rax
  const RBX::Vector3 *v93; // rax
  float v94; // xmm1_4
  RBX::PartMaterial v95; // eax
  float Tiling; // xmm0_4
  __m128 v97; // xmm1
  __m128 v98; // xmm2
  const RBX::Vector3 *v99; // rbp
  RBX::PartMaterial v100; // eax
  const RBX::Graphics::GeometryGenerator::Options *v101; // rdi
  __m128 v102; // xmm8
  __m128 v103; // xmm2
  __int64 v104; // rbx
  RBX::Reflection::ClassDescriptor *v105; // rax
  __int64 v106; // rbx
  RBX::Reflection::ClassDescriptor *v107; // rax
  float v108; // xmm3_4
  __m128 v109; // xmm4
  __m128 v110; // xmm8
  __m128 v111; // xmm0
  __m128 v112; // xmm1
  __m128 v113; // xmm3
  __int64 v114; // rdx
  __int64 v115; // r8
  unsigned __int64 v116; // r15
  __int64 v117; // r13
  unsigned __int64 v118; // rsi
  __int64 v119; // r10
  __int64 v120; // rax
  unsigned __int64 v121; // r11
  unsigned __int64 v122; // r9
  unsigned __int64 v123; // rax
  unsigned __int64 v124; // r9
  __int64 v125; // rcx
  unsigned int v126; // esi
  RBX::Graphics::GeometryGenerator::Vertex *v127; // r14
  __int64 v128; // rbp
  __int64 v129; // rdx
  int v130; // ecx
  int v131; // r8d
  int v132; // r9d
  int v133; // r12d
  float v134; // xmm0_4
  __m128 v135; // xmm0
  __m128 v136; // xmm4
  __m128 v137; // xmm9
  __m128 v138; // xmm12
  __m128 v139; // xmm7
  __m128 v140; // xmm11
  __m128 v141; // xmm3
  float v142; // xmm13_4
  float v143; // xmm14_4
  float v144; // xmm15_4
  float v145; // xmm8_4
  float v146; // xmm10_4
  float v147; // xmm9_4
  float v148; // xmm10_4
  float v149; // xmm11_4
  float v150; // xmm2_4
  float v151; // xmm8_4
  float v152; // xmm7_4
  float v153; // xmm1_4
  int v154; // eax
  __m128 v155; // xmm1
  __m128 v156; // xmm2
  __m128 v157; // xmm3
  unsigned __int64 v158; // rcx
  __int64 v159; // r11
  __int64 v160; // r13
  __int64 v161; // r8
  __int64 v162; // r9
  unsigned __int16 *v163; // r10
  __int64 v164; // rdi
  int v165; // eax
  int v166; // ebp
  int v167; // ebx
  unsigned int *v168; // rbp
  unsigned __int64 v169; // r15
  unsigned __int64 v170; // rax
  unsigned int v171; // edx
  _QWORD *v172; // rcx
  unsigned __int64 v173; // rax
  __int64 v174; // r13
  const RBX::Graphics::GeometryGenerator::Options *v175; // rcx
  unsigned __int64 v176; // rbx
  __int64 v177; // rbp
  __int64 v178; // r15
  __int64 v179; // r14
  __m128 v180; // xmm5
  __m128 v181; // xmm3
  __m128 v182; // xmm6
  float v183; // xmm1_4
  float v184; // xmm9_4
  __m128 v185; // xmm12
  __m128 v186; // xmm11
  __m128 v187; // xmm10
  __m128 v188; // xmm14
  __m128 v189; // xmm13
  __m128 v190; // xmm4
  __m128 v191; // xmm8
  float v192; // xmm0_4
  float v193; // xmm2_4
  float v194; // xmm15_4
  float v195; // xmm7_4
  __m128 v196; // xmm14
  float v197; // xmm3_4
  float v198; // xmm4_4
  float v199; // xmm5_4
  float v200; // xmm9_4
  float v201; // xmm10_4
  float v202; // xmm2_4
  float v203; // xmm15_4
  __m128 v204; // xmm0
  __m128 v205; // xmm3
  __m128 v206; // xmm0
  __m128 v207; // xmm1
  __m128 v208; // xmm0
  __m128 v209; // xmm0
  __m128 v210; // xmm0
  __m128 v211; // xmm0
  float v212; // xmm9_4
  float v213; // xmm10_4
  float v214; // xmm0_4
  __m128 v215; // xmm0
  int v216; // r12d
  int v217; // ecx
  __m128 v218; // xmm1
  __m128 v219; // xmm2
  __m128 v220; // xmm0
  __m128 v221; // xmm1
  __m128 v222; // xmm0
  __m128 v223; // xmm0
  __m128 v224; // xmm0
  __m128 v225; // xmm0
  unsigned __int64 v226; // rax
  __int64 v227; // r9
  unsigned __int16 *v228; // r8
  unsigned __int16 *v229; // rdx
  __int64 v230; // rsi
  int v231; // edi
  int v232; // ebp
  int v233; // ebx
  bool v234; // [rsp+3h] [rbp-275h]
  int v235; // [rsp+4h] [rbp-274h]
  int v236; // [rsp+4h] [rbp-274h]
  int v237; // [rsp+4h] [rbp-274h]
  float v239; // [rsp+14h] [rbp-264h]
  int v240; // [rsp+18h] [rbp-260h]
  int v241; // [rsp+18h] [rbp-260h]
  int v242; // [rsp+18h] [rbp-260h]
  int v243; // [rsp+18h] [rbp-260h]
  unsigned __int64 x; // [rsp+20h] [rbp-258h]
  float xa; // [rsp+20h] [rbp-258h]
  __m128 xc; // [rsp+20h] [rbp-258h]
  __m128 xb; // [rsp+20h] [rbp-258h]
  __m128 xd; // [rsp+20h] [rbp-258h]
  __int64 mVertexCountShadow; // [rsp+30h] [rbp-248h]
  float v250; // [rsp+3Ch] [rbp-23Ch]
  float v251; // [rsp+3Ch] [rbp-23Ch]
  float v252; // [rsp+40h] [rbp-238h]
  float v253; // [rsp+40h] [rbp-238h]
  float v254; // [rsp+44h] [rbp-234h]
  float v255; // [rsp+44h] [rbp-234h]
  signed int v256; // [rsp+48h] [rbp-230h]
  RBX::PartMaterial v257; // [rsp+4Ch] [rbp-22Ch]
  __int64 mVertexCount; // [rsp+50h] [rbp-228h]
  __m128 v259; // [rsp+60h] [rbp-218h]
  __m128 v260; // [rsp+60h] [rbp-218h]
  __m128 v261; // [rsp+60h] [rbp-218h]
  int v263; // [rsp+70h] [rbp-208h]
  RBX::Decal *v264[2]; // [rsp+70h] [rbp-208h]
  __m128d v265; // [rsp+70h] [rbp-208h]
  __int64 v266; // [rsp+80h] [rbp-1F8h]
  __m128 v267; // [rsp+80h] [rbp-1F8h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // [rsp+90h] [rbp-1E8h]
  float v269; // [rsp+9Ch] [rbp-1DCh]
  float v270; // [rsp+A0h] [rbp-1D8h]
  __m128 v271; // [rsp+A0h] [rbp-1D8h]
  unsigned int v273[2]; // [rsp+B8h] [rbp-1C0h]
  unsigned __int64 v274; // [rsp+C0h] [rbp-1B8h]
  float v275; // [rsp+C0h] [rbp-1B8h]
  float v276; // [rsp+D0h] [rbp-1A8h]
  __m128 v277; // [rsp+D0h] [rbp-1A8h]
  float v278; // [rsp+E0h] [rbp-198h]
  __m128 v279; // [rsp+E0h] [rbp-198h]
  RBX::PartInstance *v281[2]; // [rsp+F0h] [rbp-188h]
  __m128d v282; // [rsp+F0h] [rbp-188h]
  __int64 *v283; // [rsp+100h] [rbp-178h]
  int v284; // [rsp+100h] [rbp-178h]
  __m128 v285; // [rsp+100h] [rbp-178h]
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // [rsp+118h] [rbp-160h]
  RBX::Graphics::GeometryGenerator::Vertex *v287; // [rsp+118h] [rbp-160h]
  __int64 v288; // [rsp+120h] [rbp-158h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v289; // [rsp+120h] [rbp-158h]
  __int64 v290; // [rsp+128h] [rbp-150h]
  unsigned __int16 *v291; // [rsp+130h] [rbp-148h]
  __int64 v292; // [rsp+138h] [rbp-140h]
  G3D::AABox center; // [rsp+140h] [rbp-138h] BYREF
  __m128 v294; // [rsp+160h] [rbp-118h]
  __m128 v295; // [rsp+170h] [rbp-108h]
  __m128 v296; // [rsp+180h] [rbp-F8h]
  unsigned __int16 *mIndices; // [rsp+190h] [rbp-E8h]
  _QWORD *v298; // [rsp+198h] [rbp-E0h]
  __m128 v299; // [rsp+1A0h] [rbp-D8h]
  __m128 v300; // [rsp+1B0h] [rbp-C8h]
  __m128 v301; // [rsp+1C0h] [rbp-B8h]
  __m128 v302; // [rsp+1D0h] [rbp-A8h]
  __m128 v303; // [rsp+1E0h] [rbp-98h]
  __m128 v304; // [rsp+1F0h] [rbp-88h]
  __m128 v305; // [rsp+200h] [rbp-78h]
  __int64 v306; // [rsp+218h] [rbp-60h]
  G3D::AABox b; // [rsp+220h] [rbp-58h] BYREF
  RBX::Vector3 InitialSize; // 0:kr00_12.12
  RBX::Vector3 v309; // 0:kr14_12.12

  descriptor = part->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !part
    || *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    return;
  }
  if ( unk_2A5FE6C && (options->flags & 0x100) == 0 )
  {
    if ( LODWORD(part[1].xmlId.px) == 2 )
    {
      RBX::Graphics::GeometryGenerator::fillBlockShapeDebug(this, part, options);
    }
    else
    {
      PhysicalConfigData = RBX::TriangleMeshPart::getPhysicalConfigData((const RBX::TriangleMeshPart *)part);
      Contents = RBX::SharedString::getContents(PhysicalConfigData);
      RBX::Graphics::GeometryGenerator::fillDecompShapeDebug(this, part, Contents, options);
    }
    return;
  }
  px = resources->fileMeshData.px;
  if ( !px || px[1] == *px )
  {
    px_low = LOBYTE(part[1].onDemandPtr.px);
    if ( (px_low & 1) != 0 )
    {
      if ( part[1].ancestryChangedSignal.head.px )
        return;
    }
    else if ( px_low >> 1 )
    {
      return;
    }
    PartSizeXml = RBX::PartInstance::getPartSizeXml(part);
    _mm_storel_ps((double *)&center.lo.x, (__m128)0LL);
    center.lo.z = 0.0;
    RBX::Graphics::GeometryGenerator::addBlock(this, PartSizeXml, &center.lo, part, 0, options, randomSeed, 1);
    return;
  }
  hasLODs = RBX::hasLODs((const RBX::FileMeshData *)px);
  LOD = RBX::nVertsInFirstLOD((const RBX::FileMeshData *)px);
  v234 = hasLODs;
  if ( hasLODs )
    v15 = *(unsigned int *)(px[9] + 4LL);
  else
    v15 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(px[4] - px[3]) >> 2);
  if ( decal )
  {
    v18 = *((unsigned int *)decal + 42);
    if ( !hasLODs )
    {
      v28 = 3 * v18;
      v27 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(px[v28 + 16] - px[v28 + 15]) >> 3);
      v15 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(px[v28 + 34] - px[v28 + 33]) >> 2);
      goto LABEL_97;
    }
    v15 = *(unsigned int *)(px[3 * v18 + 51] + 4LL);
    v19 = px[3 * v18 + 33];
    v20 = (px[3 * v18 + 34] - v19) >> 2;
    v21 = 0xAAAAAAAAAAAAAAABLL * v20;
    v22 = v15;
    if ( 0xAAAAAAAAAAAAAAABLL * v20 < v15 )
      v22 = 0xAAAAAAAAAAAAAAABLL * v20;
    if ( !v22 )
    {
      v27 = 1;
      goto LABEL_97;
    }
    v23 = v15;
    if ( v21 < v15 )
      v23 = 0xAAAAAAAAAAAAAAABLL * v20;
    v24 = v22 & 1;
    if ( v23 == 1 )
    {
      v25 = 0;
      v26 = 0;
      if ( !v24 )
      {
LABEL_96:
        v27 = v26 + 1;
        goto LABEL_97;
      }
    }
    else
    {
      v48 = (unsigned int *)(v19 + 20);
      v49 = ~v21;
      v50 = ~v15;
      if ( v49 > ~v15 )
        v50 = v49;
      v25 = 0;
      v26 = 0;
      do
      {
        if ( *(v48 - 5) >= v26 )
          v26 = *(v48 - 5);
        if ( *(v48 - 4) >= v26 )
          v26 = *(v48 - 4);
        if ( *(v48 - 3) >= v26 )
          v26 = *(v48 - 3);
        if ( *(v48 - 2) >= v26 )
          v26 = *(v48 - 2);
        if ( *(v48 - 1) >= v26 )
          v26 = *(v48 - 1);
        if ( *v48 >= v26 )
          v26 = *v48;
        v25 += 2;
        v48 += 6;
      }
      while ( ~v24 - v50 != v25 );
      if ( !v24 )
        goto LABEL_96;
    }
    v51 = 3 * v25;
    v52 = *(_DWORD *)(v19 + 12 * v25);
    if ( v52 < v26 )
      v52 = v26;
    if ( *(_DWORD *)(v19 + 4 * v51 + 4) >= v52 )
      v52 = *(_DWORD *)(v19 + 4 * v51 + 4);
    v53 = *(_DWORD *)(v19 + 4 * v51 + 8);
    if ( v53 >= v52 )
      v52 = v53;
    v26 = v52;
    goto LABEL_96;
  }
  if ( SLOBYTE(options->flags) < 0 )
  {
    v29 = 0;
    v27 = 0;
    v15 = 0;
    do
    {
      if ( stru_2AB7F68.value )
      {
        if ( v234 )
        {
          v30 = v15;
          v31 = px[3 * v29 + 51];
          v32 = *(unsigned int *)(v31 + 4);
          v33 = px[3 * v29 + 33];
          v34 = 0xAAAAAAAAAAAAAAABLL * ((px[3 * v29 + 34] - v33) >> 2);
          v35 = v32;
          if ( v34 < v32 )
            v35 = 0xAAAAAAAAAAAAAAABLL * ((px[3 * v29 + 34] - v33) >> 2);
          if ( v35 )
          {
            v36 = *(unsigned int *)(v31 + 4);
            if ( v34 < v32 )
              v36 = 0xAAAAAAAAAAAAAAABLL * ((px[3 * v29 + 34] - v33) >> 2);
            v37 = v35 & 1;
            if ( v36 == 1 )
            {
              v38 = 0;
              v39 = 0;
            }
            else
            {
              v41 = (unsigned int *)(v33 + 20);
              v42 = ~v34;
              v43 = ~v32;
              if ( v42 > ~v32 )
                v43 = v42;
              v38 = 0;
              v39 = 0;
              do
              {
                if ( *(v41 - 5) >= v39 )
                  v39 = *(v41 - 5);
                if ( *(v41 - 4) >= v39 )
                  v39 = *(v41 - 4);
                if ( *(v41 - 3) >= v39 )
                  v39 = *(v41 - 3);
                if ( *(v41 - 2) >= v39 )
                  v39 = *(v41 - 2);
                if ( *(v41 - 1) >= v39 )
                  v39 = *(v41 - 1);
                if ( *v41 >= v39 )
                  v39 = *v41;
                v38 += 2;
                v41 += 6;
              }
              while ( ~v37 - v43 != v38 );
            }
            v44 = v37 == 0;
            v15 = v30;
            if ( !v44 )
            {
              v45 = 3 * v38;
              v46 = *(_DWORD *)(v33 + 12 * v38);
              if ( v46 < v39 )
                v46 = v39;
              if ( *(_DWORD *)(v33 + 4 * v45 + 4) >= v46 )
                v46 = *(_DWORD *)(v33 + 4 * v45 + 4);
              v47 = *(_DWORD *)(v33 + 4 * v45 + 8);
              if ( v47 >= v46 )
                v46 = v47;
              v39 = v46;
            }
          }
          else
          {
            v39 = 0;
            v15 = v30;
          }
          v40 = v39 + 1;
        }
        else
        {
          v32 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(px[3 * v29 + 34] - px[3 * v29 + 33]) >> 2);
          v40 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(px[3 * v29 + 16] - px[3 * v29 + 15]) >> 3);
        }
      }
      else
      {
        v40 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(px[3 * v29 + 16] - px[3 * v29 + 15]) >> 3);
        v32 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(px[3 * v29 + 34] - px[3 * v29 + 33]) >> 2);
      }
      v15 += v32;
      v27 += v40;
      ++v29;
    }
    while ( v29 != 6 );
  }
  else
  {
    v27 = LOD;
  }
LABEL_97:
  x = v27;
  v54 = part;
  v55 = v27;
  v56 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  mVertexCount = this->mVertexCount;
  this->mVertexCount = mVertexCount + v55;
  v290 = mIndexCount;
  this->mIndexCount = mIndexCount + 3 * v15;
  v301.m128_i8[0] = v56;
  if ( v56 )
  {
    this->mVertexCountShadow = mVertexCountShadow + v55;
    this->mIndexCountShadow = mIndexCountShadow + 3 * v15;
  }
  v292 = mIndexCountShadow;
  if ( this->mVertices )
  {
    v299.m128_u64[0] = v15;
    v240 = 0;
    LODWORD(v295.m128_f32[0]) = RBX::Graphics::getColor(part, decal, 0, options, 0, 0);
    RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
    Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
    v61 = 0;
    v270 = fmaxf(0.0, part->reflectance);
    v61.m128_f32[0] = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
    v239 = 1.0;
    v235 = 0;
    v62 = 0;
    extra = 0;
    if ( (options->flags & 0x40) == 0 )
    {
      v64 = fmaxf(1.0, v61.m128_f32[0] + 0.5);
      v61 = (__m128)0x437F0000u;
      extra = options->extra;
      v240 = (int)(float)(fminf(1.0, v270) * 255.0) << 24;
      v62 = (unsigned __int16)(int)fminf(255.0, v64) << 8;
      v235 = *(_DWORD *)&Specular & 0xFF0000;
    }
    v303.m128_i32[0] = (unsigned __int32)v295.m128_i32[0] >> 8;
    v302.m128_i32[0] = HIWORD(v295.m128_i32[0]);
    v65 = part->descriptor;
    v66 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v65 + 363) - (unsigned int)*((unsigned __int16 *)v66 + 363) <= *((unsigned __int16 *)v66
                                                                                              + 364) )
    {
      v67 = RBX::PartInstance::getPartSizeXml(part);
      InitialSize = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)part);
      v61.m128_i32[0] = LODWORD(InitialSize.x);
      v61.m128_i32[1] = LODWORD(InitialSize.y);
      v271 = _mm_div_ps((__m128)*(unsigned __int64 *)&v67->x, v61);
      v239 = v67->z / InitialSize.z;
    }
    else
    {
      v271 = *(__m128 *)&stru_3E5440.x;
    }
    v256 = HIBYTE(v295.m128_i32[0]);
    mVertices = this->mVertices;
    mVerticesShadow = 0;
    mIndicesShadow = 0;
    if ( v301.m128_i8[0] )
    {
      mVerticesShadow = this->mVerticesShadow;
      mIndicesShadow = this->mIndicesShadow;
    }
    v291 = mIndicesShadow;
    v254 = (float)v295.m128_u8[0];
    v252 = (float)v303.m128_u8[0];
    v250 = (float)v302.m128_u8[0];
    v241 = v235 | v240;
    v69 = v62 | extra;
    mIndices = this->mIndices;
    if ( x )
    {
      v70 = *((float *)px + 14) * v239;
      v71 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)px + 60), v271);
      v72 = *((float *)px + 17) * v239;
      _mm_storel_ps((double *)&b.lo.x, _mm_mul_ps((__m128)(unsigned __int64)px[6], v271));
      b.lo.z = v70;
      _mm_storel_ps((double *)&b.hi.x, v71);
      b.hi.z = v72;
      G3D::CoordinateFrame::AABBtoWorldSpace(&center, &options->cframe, &b);
      x_low = (__m128)LODWORD(this->mBboxMin.x);
      y_low = (__m128)LODWORD(this->mBboxMin.y);
      z = center.hi.z;
      v76 = _mm_max_ps((__m128)*(unsigned __int64 *)&this->mBboxMax.x, (__m128)*(unsigned __int64 *)&center.lo.x);
      v77 = fmaxf(this->mBboxMax.z, center.lo.z);
      v78 = (__m128)*(unsigned __int64 *)&center.hi.x;
      x_low.m128_f32[0] = fminf(fminf(x_low.m128_f32[0], center.lo.x), center.hi.x);
      y_low.m128_f32[0] = fminf(
                            fminf(
                              y_low.m128_f32[0],
                              *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&center.lo.x, 229).m128i_i32),
                            *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&center.hi.x, 229).m128i_i32);
      v79 = fminf(fminf(this->mBboxMin.z, center.lo.z), center.hi.z);
      _mm_storel_ps((double *)&this->mBboxMin.x, _mm_unpacklo_ps(x_low, y_low));
      this->mBboxMin.z = v79;
      _mm_storel_ps((double *)&this->mBboxMax.x, _mm_max_ps(v76, v78));
      this->mBboxMax.z = fmaxf(v77, z);
    }
    v80 = v241 | v69;
    v81 = v62 & 0xFF00;
    v255 = v254 / 255.0;
    v253 = v252 / 255.0;
    v251 = v250 / 255.0;
    v269 = (float)v256 / 255.0;
    v257 = RBX::PartInstance::getRenderMaterial(part);
    v298 = px;
    if ( decal )
    {
      v82 = *((int *)decal + 42);
      v300.m128_i32[0] = v82 + 1;
LABEL_111:
      v83 = (randomSeed >> 3) & 0x3F;
      *(_QWORD *)v273 = (randomSeed >> 9) & 0x3F;
      v306 = v83;
      v299 = _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v83), _mm_cvtsi32_si128(v273[0])));
      v84 = _mm_shuffle_ps(v271, v271, 229);
      xa = v84.m128_f32[0];
      v242 = v80 | v81 | v241;
      v236 = v80 | v81 | v235;
      v85 = v82;
      while ( 1 )
      {
        v86 = RBX::PartInstance::getPartSizeXml(v54);
        v309 = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)v54);
        v84.m128_i32[0] = LODWORD(v309.x);
        v84.m128_i32[1] = LODWORD(v309.y);
        v87 = (__m128)LODWORD(v86->y);
        z_low = (__m128)LODWORD(v86->z);
        z_low.m128_f32[0] = z_low.m128_f32[0] / v309.z;
        v259 = z_low;
        v89 = (int)v85 % 3;
        if ( (int)v85 % 3 )
        {
          v90 = (__m128)LODWORD(v86->x);
          v90.m128_f32[0] = v90.m128_f32[0] / v309.x;
          v259 = v90;
        }
        if ( v89 != 1 )
        {
          v84 = _mm_shuffle_ps(v84, v84, 229);
          v87.m128_f32[0] = v87.m128_f32[0] / v84.m128_f32[0];
          z_low = v87;
        }
        if ( decal )
        {
          v91 = *((_QWORD *)decal + 3);
          v92 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v91 + 726) - (unsigned int)*((unsigned __int16 *)v92 + 363) <= *((unsigned __int16 *)v92 + 364) )
          {
            v94 = *((float *)decal + 57);
            v84 = (__m128)*((unsigned int *)decal + 58);
          }
          else
          {
            v93 = RBX::PartInstance::getPartSizeXml(v54);
            v84 = (__m128)LODWORD(v93->z);
            v94 = v93->z;
            if ( v89 )
              v94 = v93->x;
            if ( v89 != 1 )
              v84 = (__m128)LODWORD(v93->y);
          }
          v103 = v259;
          v103.m128_f32[0] = v259.m128_f32[0] / v94;
          z_low.m128_f32[0] = z_low.m128_f32[0] / v84.m128_f32[0];
          v260 = _mm_unpacklo_ps(v103, z_low);
          v104 = *((_QWORD *)decal + 3);
          v105 = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v104 + 726) - (unsigned int)*((unsigned __int16 *)v105 + 363) <= *((unsigned __int16 *)v105 + 364) )
          {
            v106 = *((_QWORD *)decal + 3);
            v107 = Class_getDescriptorPtr(0);
            v102 = 0;
            if ( *(unsigned __int16 *)(v106 + 726) - (unsigned int)*((unsigned __int16 *)v107 + 363) <= *((unsigned __int16 *)v107 + 364) )
            {
              v84 = (__m128)*(unsigned __int64 *)((char *)decal + 228);
              v102 = _mm_div_ps((__m128)*(unsigned __int64 *)((char *)decal + 236), v84);
            }
          }
          else
          {
            v84.m128_u64[1] = 0;
            v102 = *(__m128 *)&stru_3EB1B0.x;
          }
        }
        else
        {
          v95 = RBX::PartInstance::getRenderMaterial(v54);
          Tiling = RBX::Graphics::MaterialGenerator::getTiling(v95);
          v97 = v259;
          v97.m128_f32[0] = v259.m128_f32[0] * Tiling;
          v98 = z_low;
          v98.m128_f32[0] = z_low.m128_f32[0] * Tiling;
          v260 = _mm_unpacklo_ps(v97, v98);
          v99 = RBX::PartInstance::getPartSizeXml(v54);
          v100 = RBX::PartInstance::getRenderMaterial(v54);
          if ( v100 != RBX::PartMaterial::WOODPLANKS_MATERIAL )
          {
            v101 = options;
            if ( v100 == RBX::PartMaterial::BRICK_MATERIAL )
            {
              v102 = v299;
            }
            else
            {
              v110 = (__m128)LODWORD(v99->x);
              v110.m128_f32[0] = (float)((float)(v110.m128_f32[0] + v99->y) + v99->z) * 0.5;
              v111 = _mm_unpacklo_ps((__m128)dword_58CA00[v306], (__m128)dword_58CA00[*(_QWORD *)v273]);
              v102 = _mm_mul_ps(
                       _mm_shuffle_ps(v110, v110, 224),
                       _mm_add_ps(_mm_add_ps(v111, v111), (__m128)xmmword_3E9350));
            }
            goto LABEL_134;
          }
          v102 = v299;
        }
        v101 = options;
        if ( decal )
        {
          v108 = 0.0;
          v109 = 0;
          goto LABEL_135;
        }
LABEL_134:
        v112 = (__m128)dword_58CEC0[3 * v85];
        v84 = (__m128)dword_58CEC0[3 * v85 + 1];
        v113 = (__m128)dword_58CEC0[3 * v85 + 2];
        v109 = _mm_add_ps(
                 _mm_mul_ps(
                   _mm_shuffle_ps(v113, v113, 224),
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(v101->cframe.rotation.elt[0][2]),
                     (__m128)LODWORD(v101->cframe.rotation.elt[1][2]))),
                 _mm_add_ps(
                   _mm_mul_ps(
                     _mm_shuffle_ps(v84, v84, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v101->cframe.rotation.elt[0][1]),
                       (__m128)LODWORD(v101->cframe.rotation.elt[1][1]))),
                   _mm_mul_ps(
                     _mm_shuffle_ps(v112, v112, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v101->cframe.rotation.elt[0][0]),
                       (__m128)LODWORD(v101->cframe.rotation.elt[1][0])))));
        v108 = (float)(v113.m128_f32[0] * v101->cframe.rotation.elt[2][2])
             + (float)((float)(v84.m128_f32[0] * v101->cframe.rotation.elt[2][1])
                     + (float)(v112.m128_f32[0] * v101->cframe.rotation.elt[2][0]));
LABEL_135:
        v294.m128_u64[0] = v85;
        v114 = 3 * v85;
        v115 = px[3 * v85 + 33];
        v116 = 0xAAAAAAAAAAAAAAABLL * ((px[3 * v85 + 34] - v115) >> 2);
        v283 = &px[3 * v85 + 15];
        v117 = *v283;
        v118 = 0xCCCCCCCCCCCCCCCDLL * ((px[v114 + 16] - *v283) >> 3);
        if ( !stru_2AB7F68.value )
          goto LABEL_146;
        if ( !v234 )
        {
          if ( !v116 )
            goto LABEL_192;
          goto LABEL_146;
        }
        v119 = v114;
        v120 = px[v114 + 51];
        v121 = *(unsigned int *)(v120 + 4);
        v122 = v121;
        if ( v116 < v121 )
          v122 = v116;
        if ( !v122 )
        {
          v126 = 0;
          goto LABEL_191;
        }
        v123 = *(unsigned int *)(v120 + 4);
        if ( v116 < v121 )
          v123 = v116;
        v124 = v122 & 1;
        if ( v123 == 1 )
        {
          v125 = 0;
          v126 = 0;
          if ( !v124 )
            goto LABEL_191;
LABEL_184:
          v171 = *(_DWORD *)(v115 + 12 * v125);
          if ( v171 < v126 )
            v171 = v126;
          if ( *(_DWORD *)(v115 + 12 * v125 + 4) >= v171 )
            v171 = *(_DWORD *)(v115 + 12 * v125 + 4);
          if ( *(_DWORD *)(v115 + 12 * v125 + 8) >= v171 )
            v171 = *(_DWORD *)(v115 + 12 * v125 + 8);
          v126 = v171;
          goto LABEL_191;
        }
        v168 = (unsigned int *)(v115 + 20);
        v169 = ~v116;
        v170 = ~v121;
        if ( v169 > ~v121 )
          v170 = v169;
        v125 = 0;
        v126 = 0;
        do
        {
          if ( *(v168 - 5) >= v126 )
            v126 = *(v168 - 5);
          if ( *(v168 - 4) >= v126 )
            v126 = *(v168 - 4);
          if ( *(v168 - 3) >= v126 )
            v126 = *(v168 - 3);
          if ( *(v168 - 2) >= v126 )
            v126 = *(v168 - 2);
          if ( *(v168 - 1) >= v126 )
            v126 = *(v168 - 1);
          if ( *v168 >= v126 )
            v126 = *v168;
          v125 += 2;
          v168 += 6;
        }
        while ( ~v124 - v170 != v125 );
        if ( v124 )
          goto LABEL_184;
LABEL_191:
        v118 = v126 + 1;
        v116 = v121;
        v114 = v119;
        if ( !v121 )
        {
LABEL_192:
          v274 = 0;
          v159 = mVertexCount;
          v160 = mVertexCountShadow;
          goto LABEL_193;
        }
LABEL_146:
        if ( !v118 )
        {
          v274 = 0;
          v159 = mVertexCount;
          v160 = mVertexCountShadow;
          if ( !v116 )
            goto LABEL_193;
LABEL_161:
          v161 = 3 * v116;
          v162 = px[v114 + 33];
          v163 = &mIndices[v290];
          v164 = 2;
          do
          {
            v165 = *(_DWORD *)(v162 + 1 * v164 - 8);
            v166 = *(_DWORD *)(v162 + 1 * v164 - 4);
            v167 = *(_DWORD *)(v162 + 1 * v164);
            v163[v164 - 2] = v159 + v165;
            v163[v164 - 1] = v159 + v166;
            v163[v164] = v167 + v159;
            if ( v291 )
            {
              v291[v292] = v160 + v165;
              v291[v292 + 1] = v160 + v166;
              v291[v292 + 2] = v160 + v167;
              v292 += 3;
            }
            v164 += 3;
            --v116;
          }
          while ( v116 );
          v290 += v161;
          v54 = part;
          goto LABEL_193;
        }
        v288 = v114;
        LODWORD(v278) = _mm_shuffle_ps(v260, v260, 229).m128_u32[0];
        LODWORD(v276) = _mm_shuffle_ps(v102, v102, 229).m128_u32[0];
        v296.m128_i32[0] = ((unsigned __int8)(int)(float)((float)(v108 * 127.0) + 127.5) << 16)
                         + (((unsigned __int8)(int)(float)((float)(_mm_shuffle_ps(v109, v109, 229).m128_f32[0] * 127.0)
                                                         + 127.5) << 8)
                          | (unsigned __int8)(int)(float)((float)(v109.m128_f32[0] * 127.0) + 127.5))
                         - 0x2000000;
        v127 = &mVertices[mVertexCount];
        v304.m128_u64[0] = (unsigned __int64)&mVerticesShadow[mVertexCountShadow];
        v128 = 20;
        v129 = 39;
        v266 = 1;
        v305 = v102;
        v274 = v118;
        while ( 1 )
        {
          LOBYTE(v130) = v295.m128_i8[0];
          LOBYTE(v131) = v303.m128_i8[0];
          LOBYTE(v132) = v302.m128_i8[0];
          LOBYTE(v133) = v256;
          if ( !decal )
          {
            v130 = (int)(float)((float)*(unsigned __int8 *)(v117 + v129 - 3) * v255);
            v131 = (int)(float)((float)*(unsigned __int8 *)(v117 + v129 - 2) * v253);
            v132 = (int)(float)((float)*(unsigned __int8 *)(v117 + v129 - 1) * v251);
            v134 = (float)v256;
            if ( v257 != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
              v134 = (float)*(unsigned __int8 *)(v117 + v129) * v269;
            v133 = (int)v134;
          }
          v135 = (__m128)*(unsigned int *)(v117 + v129 - 39);
          v135.m128_f32[0] = v135.m128_f32[0] * v271.m128_f32[0];
          v136 = (__m128)*(unsigned int *)(v117 + v129 - 35);
          v136.m128_f32[0] = v136.m128_f32[0] * xa;
          v137 = (__m128)*(unsigned int *)(v117 + v129 - 31);
          v137.m128_f32[0] = v137.m128_f32[0] * v239;
          v138 = (__m128)LODWORD(v101->cframe.rotation.elt[1][0]);
          v139 = (__m128)LODWORD(v101->cframe.rotation.elt[1][1]);
          v140 = (__m128)LODWORD(v101->cframe.rotation.elt[1][2]);
          v141 = _mm_add_ps(
                   (__m128)*(unsigned __int64 *)&v101->cframe.translation.x,
                   _mm_add_ps(
                     _mm_mul_ps(
                       _mm_unpacklo_ps((__m128)LODWORD(v101->cframe.rotation.elt[0][2]), v140),
                       _mm_shuffle_ps(v137, v137, 224)),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_unpacklo_ps((__m128)LODWORD(v101->cframe.rotation.elt[0][1]), v139),
                         _mm_shuffle_ps(v136, v136, 224)),
                       _mm_mul_ps(
                         _mm_unpacklo_ps((__m128)LODWORD(v101->cframe.rotation.elt[0][0]), v138),
                         _mm_shuffle_ps(v135, v135, 224)))));
          v142 = v101->cframe.rotation.elt[2][0];
          v143 = v101->cframe.rotation.elt[2][1];
          v144 = v101->cframe.rotation.elt[2][2];
          v137.m128_f32[0] = (float)(v137.m128_f32[0] * v144)
                           + (float)((float)(v136.m128_f32[0] * v143) + (float)(v135.m128_f32[0] * v142));
          v145 = *(float *)(v117 + v129 - 27) / v271.m128_f32[0];
          v135.m128_f32[0] = *(float *)(v117 + v129 - 23) / xa;
          v136.m128_f32[0] = *(float *)(v117 + v129 - 19) / v239;
          v146 = (float)(v101->cframe.rotation.elt[0][2] * v136.m128_f32[0])
               + (float)((float)(v101->cframe.rotation.elt[0][1] * v135.m128_f32[0])
                       + (float)(v101->cframe.rotation.elt[0][0] * v145));
          v140.m128_f32[0] = (float)(v140.m128_f32[0] * v136.m128_f32[0])
                           + (float)((float)(v139.m128_f32[0] * v135.m128_f32[0]) + (float)(v138.m128_f32[0] * v145));
          v147 = v137.m128_f32[0] + v101->cframe.translation.z;
          v136.m128_f32[0] = (float)(v136.m128_f32[0] * v144)
                           + (float)((float)(v135.m128_f32[0] * v143) + (float)(v145 * v142));
          v135.m128_f32[0] = fsqrt(
                               (float)(v136.m128_f32[0] * v136.m128_f32[0])
                             + (float)((float)(v140.m128_f32[0] * v140.m128_f32[0]) + (float)(v146 * v146)));
          v148 = v146 * (float)(1.0 / v135.m128_f32[0]);
          v149 = v140.m128_f32[0] * (float)(1.0 / v135.m128_f32[0]);
          v150 = (float)(1.0 / v135.m128_f32[0]) * v136.m128_f32[0];
          v84 = (__m128)*(unsigned int *)(v117 + v129 - 11);
          v151 = v305.m128_f32[0];
          v152 = (float)(*(float *)(v117 + v129 - 15) * v260.m128_f32[0]) + v305.m128_f32[0];
          v84.m128_f32[0] = (float)(v84.m128_f32[0] * v278) + v276;
          v153 = 0.0;
          if ( v257 == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
            v153 = (float)((float)*(unsigned __int8 *)(v117 + v129) / -255.0) + 1.0;
          v154 = (unsigned __int8)v133 << 24;
          _mm_storel_ps((double *)((char *)v127 + 2 * v128 - 40), v141);
          *(float *)((char *)v127 + 2 * v128 - 32) = v147;
          *(_DWORD *)((char *)v127 + 2 * v128 - 28) = ((unsigned __int8)(int)(float)((float)(v150 * 127.0) + 127.5) << 16)
                                                    | ((unsigned __int8)(int)(float)((float)(v149 * 127.0) + 127.5) << 8)
                                                    | (unsigned __int8)(int)(float)((float)(v148 * 127.0) + 127.5);
          *(float *)((char *)v127 + 2 * v128 - 16) = v152;
          *(_DWORD *)((char *)v127 + 2 * v128 - 12) = v84.m128_i32[0];
          *(float *)((char *)v127 + 2 * v128 - 8) = v153;
          *(_DWORD *)((char *)v127 + 2 * v128 - 4) = 0;
          *(_DWORD *)((char *)v127 + 2 * v128 - 24) = v154
                                                    | ((unsigned __int8)v132 << 16)
                                                    | ((unsigned __int8)v131 << 8)
                                                    | (unsigned __int8)v130;
          *(_DWORD *)((char *)v127 + 2 * v128 - 20) = v242;
          *(_DWORD *)((char *)&v127->pos.x + 2 * v128) = v296.m128_i32[0];
          *(float *)((char *)&v127->pos.y + 2 * v128) = 6.6463464e-33;
          v101 = options;
          if ( mVerticesShadow )
          {
            v155 = (__m128)*(unsigned int *)(v117 + v129 - 39);
            v155.m128_f32[0] = v155.m128_f32[0] * v271.m128_f32[0];
            v156 = (__m128)*(unsigned int *)(v117 + v129 - 35);
            v156.m128_f32[0] = v156.m128_f32[0] * xa;
            v84 = (__m128)*(unsigned int *)(v117 + v129 - 31);
            v84.m128_f32[0] = v84.m128_f32[0] * v239;
            v157 = _mm_add_ps(
                     (__m128)*(unsigned __int64 *)&options->cframe.translation.x,
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_shuffle_ps(v84, v84, 224),
                         _mm_unpacklo_ps(
                           (__m128)LODWORD(options->cframe.rotation.elt[0][2]),
                           (__m128)LODWORD(options->cframe.rotation.elt[1][2]))),
                       _mm_add_ps(
                         _mm_mul_ps(
                           _mm_shuffle_ps(v156, v156, 224),
                           _mm_unpacklo_ps(
                             (__m128)LODWORD(options->cframe.rotation.elt[0][1]),
                             (__m128)LODWORD(options->cframe.rotation.elt[1][1]))),
                         _mm_mul_ps(
                           _mm_shuffle_ps(v155, v155, 224),
                           _mm_unpacklo_ps(
                             (__m128)LODWORD(options->cframe.rotation.elt[0][0]),
                             (__m128)LODWORD(options->cframe.rotation.elt[1][0]))))));
            v84.m128_f32[0] = (float)((float)(v84.m128_f32[0] * options->cframe.rotation.elt[2][2])
                                    + (float)((float)(v156.m128_f32[0] * options->cframe.rotation.elt[2][1])
                                            + (float)(v155.m128_f32[0] * options->cframe.rotation.elt[2][0])))
                            + options->cframe.translation.z;
            v155.m128_f32[0] = (float)(*(float *)(v117 + v129 - 15) * v260.m128_f32[0]) + v151;
            v156.m128_f32[0] = (float)(*(float *)(v117 + v129 - 11) * v278) + v276;
            v158 = v304.m128_u64[0];
            _mm_storel_ps((double *)(v304.m128_u64[0] + v128 - 20), v157);
            *(_DWORD *)(v158 + v128 - 12) = v84.m128_i32[0];
            *(_DWORD *)(v158 + v128 - 4) = v155.m128_i32[0];
            *(_DWORD *)(v158 + v128) = v156.m128_i32[0];
            *(_DWORD *)(v158 + v128 - 8) = v236 | v154;
          }
          if ( v118 == v266 )
            break;
          v117 = *v283;
          ++v266;
          v129 += 40;
          v128 += 24;
        }
        px = v298;
        v54 = part;
        v159 = mVertexCount;
        v160 = mVertexCountShadow;
        v114 = v288;
        if ( v116 )
          goto LABEL_161;
LABEL_193:
        v172 = &px[v114 + 16];
        v173 = v274;
        if ( stru_2AB7F68.value )
        {
          if ( v301.m128_i8[0] )
            goto LABEL_195;
        }
        else
        {
          v173 = 0xCCCCCCCCCCCCCCCDLL * ((*v172 - *v283) >> 3);
          if ( v301.m128_i8[0] )
          {
LABEL_195:
            if ( stru_2AB7F68.value )
              v174 = v274 + v160;
            else
              v174 = 0xCCCCCCCCCCCCCCCDLL * ((*v172 - *v283) >> 3) + v160;
            mVertexCountShadow = v174;
          }
        }
        mVertexCount = v173 + v159;
        v85 = v294.m128_u64[0] + 1;
        if ( v300.m128_i32[0] == v294.m128_i32[0] + 1 )
          return;
      }
    }
    v175 = options;
    if ( SLOBYTE(options->flags) < 0 )
    {
      v300.m128_i32[0] = 6;
      v82 = 0;
      goto LABEL_111;
    }
    v176 = x;
    if ( x )
    {
      v295 = _mm_shuffle_ps(v271, v271, 229);
      v243 = v80 | v81 | v241;
      v237 = v80 | v81 | v235;
      v287 = &mVertices[mVertexCount];
      v289 = &mVerticesShadow[mVertexCountShadow];
      v177 = 39;
      v178 = 20;
      do
      {
        v179 = *px;
        v180 = (__m128)*(unsigned int *)(v179 + v177 - 39);
        v180.m128_f32[0] = v180.m128_f32[0] * v271.m128_f32[0];
        v181 = (__m128)*(unsigned int *)(v179 + v177 - 35);
        v181.m128_f32[0] = v181.m128_f32[0] * v295.m128_f32[0];
        v182 = (__m128)*(unsigned int *)(v179 + v177 - 31);
        v182.m128_f32[0] = v182.m128_f32[0] * v239;
        v183 = v175->cframe.rotation.elt[0][0];
        v184 = v175->cframe.rotation.elt[0][1];
        v185 = (__m128)LODWORD(v175->cframe.rotation.elt[0][2]);
        v186 = (__m128)LODWORD(v175->cframe.rotation.elt[1][0]);
        v187 = (__m128)LODWORD(v175->cframe.rotation.elt[1][1]);
        v188 = _mm_add_ps(
                 _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v184), v187), _mm_shuffle_ps(v181, v181, 224)),
                 _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v183), v186), _mm_shuffle_ps(v180, v180, 224)));
        v189 = (__m128)LODWORD(v175->cframe.rotation.elt[1][2]);
        v190 = _mm_mul_ps(_mm_unpacklo_ps(v185, v189), _mm_shuffle_ps(v182, v182, 224));
        v191 = (__m128)*(unsigned __int64 *)&v175->cframe.translation.x;
        v192 = v175->cframe.rotation.elt[2][0];
        v193 = v175->cframe.rotation.elt[2][1];
        v194 = v175->cframe.rotation.elt[2][2];
        v275 = (float)((float)(v182.m128_f32[0] * v194)
                     + (float)((float)(v181.m128_f32[0] * v193) + (float)(v180.m128_f32[0] * v192)))
             + v175->cframe.translation.z;
        v195 = (float)v256;
        if ( v257 != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
          v195 = (float)*(unsigned __int8 *)(v179 + v177) * v269;
        v196 = _mm_add_ps(v188, v190);
        v263 = (int)(float)((float)*(unsigned __int8 *)(v179 + v177 - 3) * v255);
        v284 = (int)(float)((float)*(unsigned __int8 *)(v179 + v177 - 2) * v253);
        v305.m128_i32[0] = (int)(float)((float)*(unsigned __int8 *)(v179 + v177 - 1) * v251);
        v197 = *(float *)(v179 + v177 - 27);
        v198 = *(float *)(v179 + v177 - 23);
        v199 = *(float *)(v179 + v177 - 19);
        v200 = (float)(v184 * v198) + (float)(v183 * v197);
        v185.m128_f32[0] = v185.m128_f32[0] * v199;
        v201 = (float)(v187.m128_f32[0] * v198) + (float)(v186.m128_f32[0] * v197);
        v189.m128_f32[0] = v189.m128_f32[0] * v199;
        v202 = (float)(v193 * v198) + (float)(v192 * v197);
        v203 = v194 * v199;
        v204 = (__m128)*(unsigned __int64 *)(v179 + v177 - 15);
        if ( (v175->flags & 4) != 0 )
        {
          v294 = (__m128)*(unsigned __int64 *)&v175->uvframe.z;
          v304 = (__m128)*(unsigned __int64 *)&v175->uvframe.x;
          v205 = v204;
          xc = v204;
          v206 = _mm_cmplt_ps(v204, (__m128)xmmword_3E7820);
          v207 = _mm_cmplt_ps((__m128)xmmword_3E60A0, v205);
          v301 = (__m128)_mm_shuffle_epi32(
                           (__m128i)_mm_or_ps(_mm_shuffle_ps(v207, v207, 212), _mm_shuffle_ps(v206, v206, 212)),
                           232);
          v208 = _mm_shuffle_ps(v205, v205, 231);
          v296 = v185;
          v303 = v189;
          v302 = v196;
          v208.m128_f32[0] = floorf(v208.m128_f32[0]);
          *(__m128 *)v281 = v208;
          v209 = _mm_movehl_ps(xc, xc);
          v209.m128_f32[0] = floorf(v209.m128_f32[0]);
          v282 = (__m128d)_mm_unpacklo_ps(v209, *(__m128 *)v281);
          v210 = xc;
          v210.m128_f32[0] = floorf(xc.m128_f32[0]);
          v300 = v210;
          v211 = _mm_shuffle_ps(xc, xc, 229);
          v211.m128_f32[0] = floorf(v211.m128_f32[0]);
          v196 = v302;
          v189.m128_i32[0] = v303.m128_i32[0];
          v185.m128_i32[0] = v296.m128_i32[0];
          v204 = _mm_add_ps(
                   _mm_mul_ps(
                     _mm_or_ps(
                       _mm_andnot_ps(v301, xc),
                       _mm_and_ps(
                         _mm_sub_ps(xc, (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v300, v211), v282)),
                         v301)),
                     v294),
                   v304);
        }
        xb = v204;
        v267 = _mm_add_ps(v191, v196);
        v212 = v200 + v185.m128_f32[0];
        v213 = v201 + v189.m128_f32[0];
        v214 = 0.0;
        if ( v257 == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
          v214 = (float)((float)*(unsigned __int8 *)(v179 + v177) / -255.0) + 1.0;
        v296.m128_f32[0] = v214;
        *(__m128 *)&center.lo.x = _mm_cvtepi32_ps(
                                    _mm_unpacklo_epi16(
                                      _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(v179 + v177 - 7)), (__m128i)0LL),
                                      (__m128i)0LL));
        v215 = (__m128)0x42FE0000u;
        v215.m128_u64[0] = *(_OWORD *)&G3D::Vector4::operator/((const G3D::Vector4 *)&center, 0.0);
        v216 = (unsigned __int8)(int)v195 << 24;
        v217 = v216 | (v305.m128_u8[0] << 16) | ((unsigned __int8)v284 << 8) | (unsigned __int8)v263;
        v218 = v267;
        _mm_storel_ps((double *)((char *)v287 + 2 * v178 - 40), v267);
        *(float *)((char *)v287 + 2 * v178 - 32) = v275;
        *(_DWORD *)((char *)v287 + 2 * v178 - 28) = ((unsigned __int8)(int)(float)((float)((float)(v202 + v203) * 127.0)
                                                                                 + 127.5) << 16)
                                                  | ((unsigned __int8)(int)(float)((float)(v213 * 127.0) + 127.5) << 8)
                                                  | (unsigned __int8)(int)(float)((float)(v212 * 127.0) + 127.5);
        *(_DWORD *)((char *)v287 + 2 * v178 - 16) = xb.m128_i32[0];
        *(_DWORD *)((char *)v287 + 2 * v178 - 12) = _mm_shuffle_ps(xb, xb, 77).m128_u32[0];
        *(_QWORD *)((char *)v287 + 2 * v178 - 8) = v296.m128_u32[0];
        *(_DWORD *)((char *)v287 + 2 * v178 - 24) = v217;
        *(_DWORD *)((char *)v287 + 2 * v178 - 20) = v243;
        *(_DWORD *)((char *)&v287->pos.x + 2 * v178) = ((int)(float)((float)((float)(_mm_shuffle_ps(
                                                                                       (__m128)0LL,
                                                                                       (__m128)0LL,
                                                                                       229).m128_f32[0]
                                                                                   + -1.0)
                                                                           * 127.0)
                                                                   + 127.5) << 24)
                                                     | ((unsigned __int8)(int)(float)((float)((float)(0.0 + -1.0) * 127.0)
                                                                                    + 127.5) << 16)
                                                     | ((unsigned __int8)(int)(float)((float)((float)(_mm_shuffle_ps(v215, v215, 229).m128_f32[0] + -1.0)
                                                                                            * 127.0)
                                                                                    + 127.5) << 8)
                                                     | (unsigned __int8)(int)(float)((float)((float)(v215.m128_f32[0] + -1.0)
                                                                                           * 127.0)
                                                                                   + 127.5);
        *(float *)((char *)&v287->pos.y + 2 * v178) = 6.6463464e-33;
        v175 = options;
        if ( mVerticesShadow )
        {
          v219 = (__m128)*(unsigned __int64 *)(v179 + v177 - 15);
          if ( (options->flags & 4) != 0 )
          {
            v279 = (__m128)*(unsigned __int64 *)&options->uvframe.z;
            v261 = (__m128)*(unsigned __int64 *)&options->uvframe.x;
            v220 = _mm_cmplt_ps(v219, (__m128)xmmword_3E7820);
            v221 = _mm_cmplt_ps((__m128)xmmword_3E60A0, v219);
            v277 = (__m128)_mm_shuffle_epi32(
                             (__m128i)_mm_or_ps(_mm_shuffle_ps(v221, v221, 212), _mm_shuffle_ps(v220, v220, 212)),
                             232);
            v222 = _mm_shuffle_ps(v219, v219, 231);
            xd = (__m128)*(unsigned __int64 *)(v179 + v177 - 15);
            v222.m128_f32[0] = floorf(v222.m128_f32[0]);
            *(__m128 *)v264 = v222;
            v223 = _mm_movehl_ps(xd, xd);
            v223.m128_f32[0] = floorf(v223.m128_f32[0]);
            v265 = (__m128d)_mm_unpacklo_ps(v223, *(__m128 *)v264);
            v224 = v219;
            v224.m128_f32[0] = floorf(v219.m128_f32[0]);
            v285 = v224;
            v225 = _mm_shuffle_ps(xd, xd, 229);
            v225.m128_f32[0] = floorf(v225.m128_f32[0]);
            v218 = v267;
            v175 = options;
            v219 = _mm_add_ps(
                     _mm_mul_ps(
                       _mm_or_ps(
                         _mm_andnot_ps(v277, xd),
                         _mm_and_ps(
                           _mm_sub_ps(xd, (__m128)_mm_unpacklo_pd((__m128d)_mm_unpacklo_ps(v285, v225), v265)),
                           v277)),
                       v279),
                     v261);
          }
          _mm_storel_ps((double *)((char *)v289 + v178 - 20), v218);
          *(float *)((char *)v289 + v178 - 12) = v275;
          *(_DWORD *)((char *)v289 + v178 - 4) = v219.m128_i32[0];
          *(_DWORD *)((char *)&v289->pos.x + v178) = _mm_shuffle_ps(v219, v219, 77).m128_u32[0];
          *(_DWORD *)((char *)v289 + v178 - 8) = v237 | v216;
        }
        v177 += 40;
        v178 += 24;
        v44 = v176-- == 1;
        px = v298;
      }
      while ( !v44 );
    }
    v226 = v299.m128_u64[0];
    if ( v299.m128_u64[0] )
    {
      v227 = px[3];
      v228 = &mIndicesShadow[v292];
      v229 = &mIndices[v290];
      v230 = 2;
      do
      {
        v231 = *(_DWORD *)(v227 + 1 * v230 - 8);
        v229[v230 - 2] = v231 + mVertexCount;
        v232 = *(_DWORD *)(v227 + 1 * v230 - 4);
        v229[v230 - 1] = v232 + mVertexCount;
        v233 = *(_DWORD *)(v227 + 1 * v230);
        v229[v230] = v233 + mVertexCount;
        if ( v291 )
        {
          v228[v230 - 2] = mVertexCountShadow + v231;
          v228[v230 - 1] = mVertexCountShadow + v232;
          v228[v230] = mVertexCountShadow + v233;
        }
        v230 += 3;
        --v226;
      }
      while ( v226 );
    }
  }
}


// Address: 0x2077fc0 | Name: _ZN3RBX8Graphics17GeometryGenerator14fetchResourcesEPNS_12PartInstanceEPKNS_18HumanoidIdentifierEjPNS_11AsyncResultEf
RBX::Graphics::GeometryGenerator::Resources *__fastcall RBX::Graphics::GeometryGenerator::fetchResources(
        RBX::Graphics::GeometryGenerator::Resources *__return_ptr retstr,
        RBX::PartInstance *part,
        const RBX::HumanoidIdentifier *hi,
        unsigned int flags,
        RBX::AsyncResult *asyncResult,
        float priority,
        float a7)
{
  bool v7; // zf
  __int64 *px; // r15
  __int64 v9; // rax
  __int64 v10; // r13
  RBX::Graphics::GeometryGenerator::Resources *v11; // r12
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r15
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Instance *AssetTypeMesh; // rax
  __int64 v18; // rsi
  boost::shared_ptr<RBX::FileMeshData> v19; // rax
  const boost::shared_ptr<RBX::FileMeshData> *v20; // rcx
  boost::shared_ptr<RBX::FileMeshData>::element_type *v21; // rax
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v23; // rbp
  RBX::PartInstance *v24; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v26; // rax
  RBX::Instance *v27; // rax
  char *p_onDemandPtr; // rsi
  boost::shared_ptr<RBX::FileMeshData> v29; // rax
  const boost::shared_ptr<RBX::FileMeshData> *v30; // rcx
  boost::shared_ptr<RBX::FileMeshData>::element_type *v31; // rax
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbp
  RBX::CharacterMesh *RelevantMesh; // rax
  __int64 v35; // rbx
  unsigned __int64 v36; // rbp
  __int64 v37; // r14
  __int64 v38; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v40; // ecx
  unsigned int v41; // edx
  __int64 v42; // rax
  volatile signed __int32 *v43; // rbx
  int BodyPartIdentifier; // eax
  RBX::DataModelMesh *v45; // rdx
  int v46; // ecx
  const char *v47; // rsi
  RBX::Instance *v48; // rax
  RBX::HttpRequestResult *v49; // rbx
  boost::shared_ptr<RBX::FileMeshData> v50; // rax
  boost::shared_ptr<RBX::FileMeshData>::element_type *v51; // rax
  volatile signed __int32 *v52; // rbx
  volatile signed __int32 *v53; // rbp
  int v54; // ebx
  volatile signed __int32 *v55; // rbx
  const RBX::Reflection::ClassDescriptor *v56; // rbx
  RBX::Reflection::ClassDescriptor *v57; // rax
  const std::string *AssetTypeSolidModel; // r14
  unsigned __int64 indexAll_low; // rax
  RBX::Instance *v60; // rax
  RBX::HttpRequestResult *v61; // rbx
  boost::shared_ptr<RBX::FileMeshData> v62; // rax
  boost::shared_ptr<RBX::FileMeshData>::element_type *v63; // rax
  volatile signed __int32 *v64; // rbx
  volatile signed __int32 *v65; // rbp
  RBX::Instance *parent; // rax
  RBX::PartInstance *v67; // rbp
  const RBX::Reflection::ClassDescriptor *v68; // rbx
  RBX::Reflection::ClassDescriptor *v69; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v70; // rbp
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v72; // rbx
  RBX::Reflection::ClassDescriptor *v73; // rax
  RBX::CacheableContentProvider **v74; // rax
  RBX::CacheableContentProvider *v75; // rbp
  __int128 v76; // kr10_16
  volatile signed __int32 *v77; // rbx
  const RBX::Reflection::ClassDescriptor *v78; // rbx
  RBX::Reflection::ClassDescriptor *v79; // rax
  boost::shared_ptr<RBX::CSGMesh>::element_type *v80; // rax
  volatile signed __int32 *v81; // rbp
  volatile signed __int32 *v82; // rbx
  int v83; // ebx
  char *v85; // rbx
  _QWORD *v86; // rbp
  _QWORD *v87; // rax
  __int128 v88; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  float v90; // [rsp+1Ch] [rbp-6Ch]
  RBX::AsyncResult *v91; // [rsp+20h] [rbp-68h]
  RBX::PartInstance *bodyPart; // [rsp+28h] [rbp-60h]
  RBX::HttpRequestResult reqResult[2]; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v94; // [rsp+38h] [rbp-50h]
  unsigned int v95; // [rsp+44h] [rbp-44h]
  RBX::HumanoidIdentifier *v96; // [rsp+48h] [rbp-40h]
  RBX::Graphics::GeometryGenerator::Resources *v97; // [rsp+50h] [rbp-38h]

  v90 = priority;
  v91 = asyncResult;
  v7 = (part->cookie & 4) == 0;
  v97 = retstr;
  bodyPart = part;
  v96 = hi;
  v95 = flags;
  if ( v7 || (px = (__int64 *)part->children.object.px) == 0 || (v9 = *px, px[1] == *px) )
  {
    v10 = 0;
  }
  else
  {
    v35 = 0;
    v36 = 0;
    v10 = 0;
    do
    {
      v37 = *(_QWORD *)(v9 + v35);
      v38 = *(_QWORD *)(v37 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v40 = *(unsigned __int16 *)(v38 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      v41 = *((unsigned __int16 *)DescriptorPtr + 364);
      v42 = 0;
      if ( v40 <= v41 )
        v42 = v37;
      if ( v42 )
        v10 = v42;
      ++v36;
      v9 = *px;
      v35 += 16;
    }
    while ( v36 < (px[1] - *px) >> 4 );
  }
  if ( !(_BYTE)byte_2AD4C08 && __cxa_guard_acquire(&byte_2AD4C08) )
  {
    v85 = (char *)operator new(0x228u);
    memset(v85, 0, 0x228u);
    v86 = operator new(8u);
    *((_QWORD *)v85 + 9) = v86;
    *((_QWORD *)v85 + 11) = v86 + 1;
    *v86 = 0;
    *((_QWORD *)v85 + 10) = v86 + 1;
    *((_OWORD *)v85 + 6) = 0;
    *((_QWORD *)v85 + 14) = 0;
    v87 = operator new(8u);
    *((_QWORD *)v85 + 12) = v87;
    *((_QWORD *)v85 + 14) = v87 + 1;
    *v87 = 0;
    *((_QWORD *)v85 + 13) = v87 + 1;
    memset(v85 + 120, 0, 0x1B0u);
    boost::shared_ptr<RBX::FileMeshData>::shared_ptr<RBX::FileMeshData>(
      (boost::shared_ptr<RBX::FileMeshData> *)&stru_2AD4BF8,
      (RBX::FileMeshData *)v85);
    __cxa_atexit(
      (void (*)(void *))boost::shared_ptr<RBX::FileMeshData>::~shared_ptr,
      (void *)&stru_2AD4BF8,
      &dso_handle);
    __cxa_guard_release(&byte_2AD4C08);
  }
  v11 = v97;
  if ( v10 )
  {
    v12 = *(_QWORD *)(v10 + 24);
    v13 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13
                                                                                              + 364) )
    {
      if ( *(_DWORD *)(v10 + 224) != 5 )
        goto LABEL_24;
      v15 = v10;
    }
    else
    {
      v14 = *(_QWORD *)(v10 + 24);
      v15 = 0;
      v16 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16
                                                                                                + 364) )
        v15 = v10;
      if ( !v15 )
        goto LABEL_24;
    }
    AssetTypeMesh = (RBX::Instance *)RBX::ContentProvider::getAssetTypeMesh();
    v18 = v15 + 200;
    v19 = RBX::Graphics::fetchMesh<RBX::MeshContentProvider,RBX::FileMeshData,RBX::MeshId>(
            (const RBX::MeshId *)&v88,
            (const std::string *)(v15 + 200),
            AssetTypeMesh,
            (RBX::AsyncResult *)bodyPart,
            v90);
    v20 = &stru_2AD4BF8;
    if ( (_QWORD)v88 )
      v20 = (const boost::shared_ptr<RBX::FileMeshData> *)&v88;
    v21 = v20->px;
    pi = (volatile signed __int32 *)v20->pn.pi_;
    if ( pi )
    {
      _InterlockedAdd(pi + 2, 1u);
      v11->csgMeshData = 0;
      v11->fileMeshData = 0;
      _InterlockedAdd(pi + 2, 1u);
      v23 = (volatile signed __int32 *)v11->fileMeshData.pn.pi_;
      v11->fileMeshData.px = v21;
      v11->fileMeshData.pn.pi_ = (boost::detail::sp_counted_base *)pi;
      if ( v23 )
      {
        if ( !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
            v23,
            v18,
            v19.pn.pi_);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
      }
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
          pi,
          v18,
          v19.pn.pi_);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
    }
    else
    {
      v11->csgMeshData = 0;
      v11->fileMeshData.px = v21;
      v11->fileMeshData.pn.pi_ = 0;
    }
    v43 = (volatile signed __int32 *)*((_QWORD *)&v88 + 1);
    if ( *((_QWORD *)&v88 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v88 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v43 + 16LL))(
          v43,
          v18,
          v19.pn.pi_);
        if ( !_InterlockedSub(v43 + 3, 1u) )
          goto LABEL_112;
      }
    }
    return v11;
  }
LABEL_24:
  v24 = bodyPart;
  descriptor = bodyPart->descriptor;
  v26 = Class_getDescriptorPtr(0);
  if ( !bodyPart
    || *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v26 + 363) > *((unsigned __int16 *)v26
                                                                                                  + 364) )
  {
    if ( (bodyPart->cookie & 2) == 0 || !RBX::Humanoid::modelIsCharacter(bodyPart->parent) )
      goto LABEL_89;
    RelevantMesh = RBX::HumanoidIdentifier::getRelevantMesh(v96, bodyPart);
    if ( RelevantMesh )
    {
      RBX::CharacterMesh::getMeshId((RBX::CharacterMesh *)&v88, (__int64)RelevantMesh);
      goto LABEL_66;
    }
    if ( (v95 & 1) != 0 )
    {
      BodyPartIdentifier = RBX::HumanoidIdentifier::getBodyPartIdentifier(v96, bodyPart);
      if ( BodyPartIdentifier >= 0 )
      {
        v46 = *(_DWORD *)(*(_QWORD *)v96 + 708LL);
        if ( !v46 )
        {
          switch ( BodyPartIdentifier )
          {
            case 0:
              goto LABEL_62;
            case 1:
              v47 = "rbxasset://avatar/meshes/torso.mesh";
              break;
            case 2:
              v47 = "rbxasset://avatar/meshes/leftarm.mesh";
              break;
            case 3:
              v47 = "rbxasset://avatar/meshes/rightarm.mesh";
              break;
            case 4:
              v47 = "rbxasset://avatar/meshes/leftleg.mesh";
              break;
            case 5:
              v47 = "rbxasset://avatar/meshes/rightleg.mesh";
              break;
            default:
              goto LABEL_65;
          }
          RBX::ContentId::ContentId((RBX::ContentId *)&v88, v47);
LABEL_66:
          if ( (v88 & 1) != 0 )
          {
            if ( *((_QWORD *)&v88 + 1) )
              goto LABEL_68;
          }
          else if ( (unsigned __int64)(unsigned __int8)v88 >> 1 )
          {
LABEL_68:
            v48 = (RBX::Instance *)RBX::ContentProvider::getAssetTypeMesh();
            v49 = reqResult;
            v50 = RBX::Graphics::fetchMesh<RBX::MeshContentProvider,RBX::FileMeshData,RBX::MeshId>(
                    (const RBX::MeshId *)reqResult,
                    (const std::string *)&v88,
                    v48,
                    (RBX::AsyncResult *)v24,
                    v90);
            if ( !*(_QWORD *)reqResult )
              v49 = (RBX::HttpRequestResult *)&stru_2AD4BF8;
            v51 = *(boost::shared_ptr<RBX::FileMeshData>::element_type **)v49;
            v52 = (volatile signed __int32 *)*((_QWORD *)v49 + 1);
            if ( v52 )
            {
              _InterlockedAdd(v52 + 2, 1u);
              v11->csgMeshData = 0;
              v11->fileMeshData = 0;
              _InterlockedAdd(v52 + 2, 1u);
              v53 = (volatile signed __int32 *)v11->fileMeshData.pn.pi_;
              v11->fileMeshData.px = v51;
              v11->fileMeshData.pn.pi_ = (boost::detail::sp_counted_base *)v52;
              if ( v53 )
              {
                if ( !_InterlockedSub(v53 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v53 + 16LL))(
                    v53,
                    &v88,
                    v50.pn.pi_);
                  if ( !_InterlockedSub(v53 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
                }
              }
              if ( !_InterlockedSub(v52 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v52 + 16LL))(
                  v52,
                  &v88,
                  v50.pn.pi_);
                if ( !_InterlockedSub(v52 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
              }
            }
            else
            {
              v11->csgMeshData = 0;
              v11->fileMeshData.px = v51;
              v11->fileMeshData.pn.pi_ = 0;
            }
            v55 = v94;
            if ( v94 )
            {
              if ( !_InterlockedSub(v94 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v55 + 16LL))(
                  v55,
                  &v88,
                  v50.pn.pi_);
                if ( !_InterlockedSub(v55 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
              }
            }
            v54 = 1;
            if ( (v88 & 1) != 0 )
              goto LABEL_87;
            goto LABEL_88;
          }
          v54 = 0;
          if ( (v88 & 1) != 0 )
LABEL_87:
            operator delete(ptr);
LABEL_88:
          if ( v54 )
            return v11;
LABEL_89:
          if ( (v24->cookie & 0x10) != 0 )
          {
            RBX::ContentId::ContentId((RBX::ContentId *)&v88, "rbxasset://avatar/heads/head.mesh");
            v60 = (RBX::Instance *)RBX::ContentProvider::getAssetTypeMesh();
            v61 = reqResult;
            v62 = RBX::Graphics::fetchMesh<RBX::MeshContentProvider,RBX::FileMeshData,RBX::MeshId>(
                    (const RBX::MeshId *)reqResult,
                    (const std::string *)&v88,
                    v60,
                    (RBX::AsyncResult *)v24,
                    v90);
            if ( (v88 & 1) != 0 )
              operator delete(ptr);
            if ( !*(_QWORD *)reqResult )
              v61 = (RBX::HttpRequestResult *)&stru_2AD4BF8;
            v63 = *(boost::shared_ptr<RBX::FileMeshData>::element_type **)v61;
            v64 = (volatile signed __int32 *)*((_QWORD *)v61 + 1);
            if ( v64 )
            {
              _InterlockedAdd(v64 + 2, 1u);
              v11->csgMeshData = 0;
              v11->fileMeshData = 0;
              _InterlockedAdd(v64 + 2, 1u);
              v65 = (volatile signed __int32 *)v11->fileMeshData.pn.pi_;
              v11->fileMeshData.px = v63;
              v11->fileMeshData.pn.pi_ = (boost::detail::sp_counted_base *)v64;
              if ( v65 )
              {
                if ( !_InterlockedSub(v65 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v65 + 16LL))(
                    v65,
                    &v88,
                    v62.pn.pi_);
                  if ( !_InterlockedSub(v65 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
                }
              }
              if ( !_InterlockedSub(v64 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v64 + 16LL))(
                  v64,
                  &v88,
                  v62.pn.pi_);
                if ( !_InterlockedSub(v64 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 24LL))(v64);
              }
            }
            else
            {
              v11->csgMeshData = 0;
              v11->fileMeshData.px = v63;
              v11->fileMeshData.pn.pi_ = 0;
            }
            v43 = v94;
            if ( v94 )
            {
              if ( !_InterlockedSub(v94 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, boost::detail::sp_counted_base *))(*(_QWORD *)v43 + 16LL))(
                  v43,
                  &v88,
                  v62.pn.pi_);
                if ( !_InterlockedSub(v43 + 3, 1u) )
                  goto LABEL_112;
              }
            }
            return v11;
          }
          v56 = v24->descriptor;
          v57 = Class_getDescriptorPtr(0);
          if ( v24
            && *((unsigned __int16 *)v56 + 363) - (unsigned int)*((unsigned __int16 *)v57 + 363) <= *((unsigned __int16 *)v57 + 364)
            && LOBYTE(v24[1].index2d) )
          {
            AssetTypeSolidModel = RBX::ContentProvider::getAssetTypeSolidModel();
            indexAll_low = LOBYTE(v24[1].indexAll);
            if ( (indexAll_low & 1) != 0 )
            {
              if ( !v24[1].bucket )
                goto LABEL_143;
            }
            else if ( !(indexAll_low >> 1) )
            {
              goto LABEL_143;
            }
            parent = v24->parent;
            if ( parent )
            {
              do
              {
                v67 = (RBX::PartInstance *)parent;
                parent = parent->parent;
              }
              while ( parent );
            }
            else
            {
              v67 = v24;
            }
            v68 = v67->descriptor;
            v69 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v68 + 363) - (unsigned int)*((unsigned __int16 *)v69 + 363) <= *((unsigned __int16 *)v69 + 364) )
            {
              v70 = RBX::ServiceProvider::refByClass<RBX::ContentProvider>((const RBX::ServiceProvider *)v67)->px;
              if ( v70 )
              {
                for ( i = v70->parent; i; i = i->parent )
                  v70 = i;
                v72 = v70->descriptor;
                v73 = Class_getDescriptorPtr(0);
                if ( *((unsigned __int16 *)v72 + 363) - (unsigned int)*((unsigned __int16 *)v73 + 363) <= *((unsigned __int16 *)v73 + 364) )
                {
                  v74 = (RBX::CacheableContentProvider **)RBX::ServiceProvider::refByClass<RBX::SolidModelContentProvider>((const RBX::ServiceProvider *)v70);
                  v75 = *v74;
                  if ( *v74 )
                  {
                    RBX::CacheableContentProvider::requestContent(
                      (RBX::CacheableContentProvider *)&v88,
                      *v74,
                      v90,
                      (const std::string *)&v24[1].indexAll,
                      AssetTypeSolidModel,
                      0,
                      reqResult,
                      a7);
                    v76 = v88;
                    if ( *((_QWORD *)&v88 + 1) )
                    {
                      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v88 + 1) + 8LL), 1u);
                      v77 = (volatile signed __int32 *)*((_QWORD *)&v88 + 1);
                      if ( *((_QWORD *)&v88 + 1) )
                      {
                        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v88 + 1) + 8LL), 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL))(v77);
                          if ( !_InterlockedSub(v77 + 3, 1u) )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
                        }
                      }
                    }
                    if ( reqResult[0] )
                    {
                      if ( reqResult[0] == RBX::HttpRequestResult::Http_Succeeded )
                      {
                        v78 = bodyPart->descriptor;
                        v79 = Class_getDescriptorPtr(0);
                        if ( *((unsigned __int16 *)v78 + 363) - (unsigned int)*((unsigned __int16 *)v79 + 363) <= *((unsigned __int16 *)v79 + 364) )
                          RBX::PartOperation::queueRaiseTriangleCountPropertyChange((RBX::PartOperation *)bodyPart);
                        if ( (_QWORD)v76 )
                        {
                          v80 = *(boost::shared_ptr<RBX::CSGMesh>::element_type **)(v76 + 128);
                          v81 = *(volatile signed __int32 **)(v76 + 136);
                          if ( v81 )
                          {
                            _InterlockedAdd(v81 + 2, 1u);
                            v11->csgMeshData = 0;
                            v11->fileMeshData = 0;
                            _InterlockedAdd(v81 + 2, 1u);
                            v82 = (volatile signed __int32 *)v11->csgMeshData.pn.pi_;
                            v11->csgMeshData.px = v80;
                            v11->csgMeshData.pn.pi_ = (boost::detail::sp_counted_base *)v81;
                            if ( v82 )
                            {
                              if ( !_InterlockedSub(v82 + 2, 1u) )
                              {
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 16LL))(v82);
                                if ( !_InterlockedSub(v82 + 3, 1u) )
                                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
                              }
                            }
                            v83 = 1;
                            if ( !_InterlockedSub(v81 + 2, 1u) )
                            {
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 16LL))(v81);
                              if ( !_InterlockedSub(v81 + 3, 1u) )
                                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v81 + 24LL))(v81);
                            }
                          }
                          else
                          {
                            v11->fileMeshData = 0;
                            v11->csgMeshData.px = v80;
                            v11->csgMeshData.pn.pi_ = 0;
                            v83 = 1;
                          }
                          if ( !*((_QWORD *)&v76 + 1) )
                          {
LABEL_163:
                            if ( v83 )
                              return v11;
                            goto LABEL_143;
                          }
                        }
                        else
                        {
                          v83 = 0;
                          if ( !*((_QWORD *)&v76 + 1) )
                            goto LABEL_163;
                        }
                        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 8LL), 1u) )
                        {
                          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v76 + 1) + 16LL))(*((_QWORD *)&v76 + 1));
                          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 12LL), 1u) )
                            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v76 + 1) + 24LL))(*((_QWORD *)&v76 + 1));
                        }
                        goto LABEL_163;
                      }
                      RBX::AsyncResult::returnResult(v91, reqResult[0]);
                    }
                    else
                    {
                      RBX::AsyncResult::returnWaitingFor(v91, v75, (const RBX::ContentId *)&v24[1].indexAll);
                    }
                    if ( *((_QWORD *)&v76 + 1) )
                    {
                      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 8LL), 1u) )
                      {
                        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v76 + 1) + 16LL))(*((_QWORD *)&v76 + 1));
                        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v76 + 1) + 12LL), 1u) )
                          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v76 + 1) + 24LL))(*((_QWORD *)&v76 + 1));
                      }
                    }
                    goto LABEL_143;
                  }
                }
              }
            }
            RBX::AsyncResult::returnResult(v91, RBX::HttpRequestResult::Http_Failed);
          }
LABEL_143:
          v11->csgMeshData = 0;
          v11->fileMeshData = 0;
          return v11;
        }
        if ( !BodyPartIdentifier && v46 == 1 )
        {
LABEL_62:
          RBX::Graphics::getHeadMeshId((RBX::Graphics *)&v88, (RBX::PartInstance *)v10, v45);
          goto LABEL_66;
        }
      }
    }
LABEL_65:
    v88 = 0;
    ptr = 0;
    goto LABEL_66;
  }
  v27 = (RBX::Instance *)RBX::ContentProvider::getAssetTypeMesh();
  p_onDemandPtr = (char *)&bodyPart[1].onDemandPtr;
  v29 = RBX::Graphics::fetchMesh<RBX::MeshContentProvider,RBX::FileMeshData,RBX::MeshId>(
          (const RBX::MeshId *)&v88,
          (const std::string *)&bodyPart[1].onDemandPtr,
          v27,
          (RBX::AsyncResult *)bodyPart,
          v90);
  v30 = &stru_2AD4BF8;
  if ( (_QWORD)v88 )
    v30 = (const boost::shared_ptr<RBX::FileMeshData> *)&v88;
  v31 = v30->px;
  v32 = (volatile signed __int32 *)v30->pn.pi_;
  if ( v32 )
  {
    _InterlockedAdd(v32 + 2, 1u);
    v11->csgMeshData = 0;
    v11->fileMeshData = 0;
    _InterlockedAdd(v32 + 2, 1u);
    v33 = (volatile signed __int32 *)v11->fileMeshData.pn.pi_;
    v11->fileMeshData.px = v31;
    v11->fileMeshData.pn.pi_ = (boost::detail::sp_counted_base *)v32;
    if ( v33 )
    {
      if ( !_InterlockedSub(v33 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v33 + 16LL))(
          v33,
          p_onDemandPtr,
          v29.pn.pi_);
        if ( !_InterlockedSub(v33 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
      }
    }
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v32 + 16LL))(
        v32,
        p_onDemandPtr,
        v29.pn.pi_);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  else
  {
    v11->csgMeshData = 0;
    v11->fileMeshData.px = v31;
    v11->fileMeshData.pn.pi_ = 0;
  }
  v43 = (volatile signed __int32 *)*((_QWORD *)&v88 + 1);
  if ( *((_QWORD *)&v88 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v88 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v43 + 16LL))(
        v43,
        p_onDemandPtr,
        v29.pn.pi_);
      if ( !_InterlockedSub(v43 + 3, 1u) )
LABEL_112:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    }
  }
  return v11;
}


// Address: 0x2078c30 | Name: _ZN3RBX8GraphicsL9fetchMeshINS_19MeshContentProviderENS_12FileMeshDataENS_6MeshIdEEEN5boost10shared_ptrIT0_EERKT1_RKNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEPNS_8InstanceEPNS_11AsyncResultEf
const RBX::MeshId *__fastcall RBX::Graphics::fetchMesh<RBX::MeshContentProvider,RBX::FileMeshData,RBX::MeshId>(
        const RBX::MeshId *meshFile,
        const std::string *expectedType,
        RBX::Instance *instance,
        RBX::AsyncResult *asyncResult,
        float priority,
        RBX::AsyncResult *a6,
        float a7)
{
  unsigned __int64 v10; // rax
  RBX::AsyncResult *v11; // rax
  RBX::AsyncResult *i; // rbp
  __int64 v13; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  RBX::Instance *j; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::CacheableContentProvider **v19; // rax
  RBX::CacheableContentProvider *v20; // rbp
  RBX::CacheableContentProvider *v21; // rsi
  __int64 v22; // rcx
  volatile signed __int32 *v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rbp
  __int64 v26; // rbx
  RBX::Reflection::ClassDescriptor *v27; // rax
  volatile signed __int32 *v29; // [rsp+0h] [rbp-58h]
  bool markUseda[8]; // [rsp+8h] [rbp-50h]
  RBX::HttpRequestResult v32; // [rsp+14h] [rbp-44h] BYREF
  __int64 v33; // [rsp+18h] [rbp-40h] BYREF
  volatile signed __int32 *v34; // [rsp+20h] [rbp-38h]

  v10 = *(unsigned __int8 *)expectedType;
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)expectedType + 1) )
      goto LABEL_28;
  }
  else if ( !(v10 >> 1) )
  {
LABEL_28:
    *(_OWORD *)meshFile = 0;
    return meshFile;
  }
  if ( !asyncResult )
    goto LABEL_27;
  v11 = (RBX::AsyncResult *)*((_QWORD *)asyncResult + 11);
  for ( i = asyncResult; v11; v11 = (RBX::AsyncResult *)*((_QWORD *)v11 + 11) )
    i = v11;
  v13 = *((_QWORD *)i + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_27;
  px = RBX::ServiceProvider::refByClass<RBX::ContentProvider>(i)->px;
  if ( !px )
    goto LABEL_27;
  for ( j = px->parent; j; j = j->parent )
    px = j;
  descriptor = px->descriptor;
  v18 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) > *((unsigned __int16 *)v18
                                                                                                  + 364)
    || (v19 = (RBX::CacheableContentProvider **)RBX::ServiceProvider::refByClass<RBX::MeshContentProvider>((const RBX::ServiceProvider *)px),
        (v20 = *v19) == 0) )
  {
LABEL_27:
    RBX::AsyncResult::returnResult(a6, RBX::HttpRequestResult::Http_Failed);
    goto LABEL_28;
  }
  v21 = *v19;
  RBX::CacheableContentProvider::requestContent(
    (RBX::CacheableContentProvider *)&v33,
    *v19,
    priority,
    expectedType,
    (const std::string *)instance,
    0,
    &v32,
    a7);
  v22 = v33;
  v29 = v34;
  if ( v34 )
  {
    _InterlockedAdd(v34 + 2, 1u);
    v23 = v34;
    if ( v34 )
    {
      if ( !_InterlockedSub(v34 + 2, 1u) )
      {
        *(_QWORD *)markUseda = v22;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        v22 = *(_QWORD *)markUseda;
        if ( !_InterlockedSub(v23 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::CacheableContentProvider *, __int64, bool *))(*(_QWORD *)v23 + 24LL))(
            v23,
            v21,
            v24,
            *(bool **)markUseda);
          v22 = *(_QWORD *)markUseda;
        }
      }
    }
  }
  if ( v32 )
  {
    if ( v32 == RBX::HttpRequestResult::Http_Succeeded )
    {
      v25 = v22;
      v26 = *((_QWORD *)asyncResult + 3);
      v27 = Class_getDescriptorPtr(0);
      if ( asyncResult
        && *(unsigned __int16 *)(v26 + 726) - (unsigned int)*((unsigned __int16 *)v27 + 363) <= *((unsigned __int16 *)v27
                                                                                                + 364) )
      {
        RBX::PartOperation::queueRaiseTriangleCountPropertyChange(asyncResult);
      }
      *(_QWORD *)meshFile = v25;
      *((_QWORD *)meshFile + 1) = v29;
      return meshFile;
    }
    RBX::AsyncResult::returnResult(a6, v32);
  }
  else
  {
    RBX::AsyncResult::returnWaitingFor(a6, v20, expectedType);
  }
  *(_OWORD *)meshFile = 0;
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  return meshFile;
}


// Address: 0x2078ee0 | Name: _ZN3RBX8Graphics17GeometryGeneratorC2Ev
void __fastcall RBX::Graphics::GeometryGenerator::GeometryGenerator(RBX::Graphics::GeometryGenerator *this)
{
  *(_QWORD *)&this->mBboxMin.x = 0x7F7FFFFF7F7FFFFFLL;
  this->mBboxMin.z = 3.4028235e38;
  *(_QWORD *)&this->mBboxMax.x = 0xFF7FFFFFFF7FFFFFLL;
  this->mBboxMax.z = -3.4028235e38;
  *(_OWORD *)&this->mVertexCount = 0;
  *(_OWORD *)&this->mIndices = 0;
  *(_OWORD *)&this->mVertices = 0;
}


// Address: 0x2078f20 | Name: _ZN3RBX8Graphics17GeometryGeneratorC2EPNS1_6VertexEPNS1_12ShadowVertexEPtS6_jj
void __fastcall RBX::Graphics::GeometryGenerator::GeometryGenerator(
        RBX::Graphics::GeometryGenerator *this,
        RBX::Graphics::GeometryGenerator::Vertex *vertices,
        RBX::Graphics::GeometryGenerator::ShadowVertex *verticesShadow,
        unsigned __int16 *indices,
        unsigned __int16 *indicesShadow,
        unsigned int vertexOffset,
        unsigned int vertexOffsetShadow)
{
  *(_QWORD *)&this->mBboxMin.x = 0x7F7FFFFF7F7FFFFFLL;
  this->mBboxMin.z = 3.4028235e38;
  *(_QWORD *)&this->mBboxMax.x = 0xFF7FFFFFFF7FFFFFLL;
  this->mBboxMax.z = -3.4028235e38;
  this->mVertices = vertices;
  this->mVerticesShadow = verticesShadow;
  this->mIndices = indices;
  this->mIndicesShadow = indicesShadow;
  this->mVertexCount = vertexOffset;
  this->mVertexCountShadow = vertexOffsetShadow;
  *(_QWORD *)&this->mIndexCount = 0;
}


// Address: 0x2078f70 | Name: _ZN3RBX8Graphics17GeometryGenerator5resetEv
void __fastcall RBX::Graphics::GeometryGenerator::reset(RBX::Graphics::GeometryGenerator *this)
{
  *(_OWORD *)&this->mVertexCount = 0;
  *(_QWORD *)&this->mBboxMin.x = 0x7F7FFFFF7F7FFFFFLL;
  this->mBboxMin.z = 3.4028235e38;
  *(_QWORD *)&this->mBboxMax.x = 0xFF7FFFFFFF7FFFFFLL;
  this->mBboxMax.z = -3.4028235e38;
}


// Address: 0x2078fa0 | Name: _ZN3RBX8Graphics17GeometryGenerator11resetBoundsEv
void __fastcall RBX::Graphics::GeometryGenerator::resetBounds(RBX::Graphics::GeometryGenerator *this)
{
  *(_QWORD *)&this->mBboxMin.x = 0x7F7FFFFF7F7FFFFFLL;
  this->mBboxMin.z = 3.4028235e38;
  *(_QWORD *)&this->mBboxMax.x = 0xFF7FFFFFFF7FFFFFLL;
  this->mBboxMax.z = -3.4028235e38;
}


// Address: 0x2078fd0 | Name: _ZN3RBX8Graphics17GeometryGenerator11resetBoundsERKN3G3D7Vector3ES5_
void __fastcall RBX::Graphics::GeometryGenerator::resetBounds(
        RBX::Graphics::GeometryGenerator *this,
        const RBX::Vector3 *min,
        const RBX::Vector3 *max)
{
  this->mBboxMin = *min;
  this->mBboxMax = *max;
}


// Address: 0x2078ff0 | Name: _ZN3RBX8Graphics17GeometryGenerator11addInstanceEPNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsERKNS1_9ResourcesEPKNS_18HumanoidIdentifierE
void __fastcall RBX::Graphics::GeometryGenerator::addInstance(
        RBX::Graphics::GeometryGenerator *this,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        const RBX::Graphics::GeometryGenerator::Resources *resources,
        const RBX::HumanoidIdentifier *humanoidIdentifier)
{
  double v6; // xmm0_8
  double v7; // xmm1_8
  double v8; // xmm2_8
  __m128 v9; // xmm3

  RBX::Graphics::GeometryGenerator::addPartImpl(
    this,
    part,
    decal,
    (RBX::Graphics::GeometryGenerator::Options *)options,
    (RBX::Graphics::GeometryGenerator::Resources *)resources,
    humanoidIdentifier,
    v6,
    v7,
    v8,
    v9,
    0);
}


// Address: 0x2079000 | Name: _ZN3RBX8Graphics17GeometryGenerator7OptionsC2EPNS0_12VisualEngineERKNS_12PartInstanceEPNS_5DecalEj
void __fastcall RBX::Graphics::GeometryGenerator::Options::Options(
        RBX::Graphics::GeometryGenerator::Options *this,
        RBX::Graphics::VisualEngine *visualEngine,
        const RBX::PartInstance *part,
        RBX::Decal *decal,
        unsigned int materialFlags)
{
  char v5; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 px_low; // rax
  unsigned __int64 v10; // rax

  v5 = materialFlags;
  this->flags = 0;
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  *(RBX::Vector4 *)((char *)&this->uvframe + 1) = 0;
  *(_OWORD *)&this->cframe.translation.x = 0;
  descriptor = part->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_8;
  px_low = LOBYTE(part[1].combinedSignal.head.px);
  if ( (px_low & 1) != 0 )
  {
    v10 = *(_QWORD *)part[1].gap80;
    if ( (v5 & 2) == 0 )
      goto LABEL_4;
LABEL_8:
    if ( (v5 & 8) == 0 )
      return;
    goto LABEL_9;
  }
  v10 = px_low >> 1;
  if ( (v5 & 2) != 0 )
    goto LABEL_8;
LABEL_4:
  if ( v10 )
    goto LABEL_8;
  this->flags = 128;
  if ( (v5 & 8) != 0 )
LABEL_9:
    BYTE1(this->flags) |= 1u;
}


// Address: 0x20790b0 | Name: _ZN3RBX8Graphics17GeometryGenerator7OptionsC2EPNS0_12VisualEngineERKNS_12PartInstanceEPNS_5DecalERKN3G3D15CoordinateFrameEjRKNSA_7Vector4Ej
void __fastcall RBX::Graphics::GeometryGenerator::Options::Options(
        RBX::Graphics::GeometryGenerator::Options *this,
        RBX::Graphics::VisualEngine *visualEngine,
        const RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::CoordinateFrame *localTransform,
        char materialFlags,
        const RBX::Vector4 *uvOffsetScale,
        unsigned __int8 extra)
{
  const RBX::Lighting *v11; // rdi
  int v12; // r14d
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v16; // ebp
  const RBX::PartInstance *v17; // r13
  bool v18; // zf
  int v19; // eax
  int v20; // ebx
  int v21; // r12d
  int v22; // r15d
  const RBX::PartInstance *v23; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *v25; // rax
  const RBX::CoordinateFrame *v26; // rsi
  RBX::Graphics::GeometryGenerator::Options *v27; // rdi
  int v28; // ebp
  const RBX::Vector4 *v29; // rbx
  int v30; // r8d
  unsigned __int8 v31; // r9
  unsigned __int64 px_low; // rax
  unsigned __int64 v33; // rax
  int v34; // eax
  int v35; // r14d
  __int128 v36; // xmm0
  int v37; // [rsp+4h] [rbp-54h]
  int v38; // [rsp+8h] [rbp-50h]
  char v39; // [rsp+Ch] [rbp-4Ch]
  RBX::Graphics::GeometryGenerator::Options *v40; // [rsp+10h] [rbp-48h]

  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  this->uvframe = 0;
  *(_OWORD *)&this->cframe.translation.x = 0;
  v11 = (const RBX::Lighting *)*((_QWORD *)visualEngine + 216);
  v12 = 0;
  v40 = this;
  if ( v11 )
  {
    if ( RBX::Lighting::getOutlines(v11) )
    {
      if ( !decal
        || (v14 = *((_QWORD *)decal + 3),
            v12 = 0,
            DescriptorPtr = Class_getDescriptorPtr(0),
            *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
      {
        if ( RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_X) != NO_SURFACE_NO_OUTLINES
          || RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_Y) != NO_SURFACE_NO_OUTLINES
          || RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_Z) != NO_SURFACE_NO_OUTLINES
          || RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_X_NEG) != NO_SURFACE_NO_OUTLINES
          || RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_Y_NEG) != NO_SURFACE_NO_OUTLINES
          || (v12 = 0, RBX::PartInstance::getSurfaceType(part, RBX::NormalId::NORM_Z_NEG) != NO_SURFACE_NO_OUTLINES) )
        {
          v12 = 16;
        }
      }
    }
  }
  v16 = 2;
  if ( (materialFlags & 2) == 0 )
    v16 = (materialFlags & 1) + 1;
  v39 = materialFlags;
  v17 = part;
  v18 = RBX::PartInstance::getRenderMaterial(part) == RBX::PartMaterial::FORCE_FIELD_MATERIAL;
  v19 = 1;
  if ( !v18 )
    v19 = v16;
  v38 = v19;
  v20 = *(unsigned __int8 *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)visualEngine + 1) + 128LL))(*((_QWORD *)visualEngine + 1))
                           + 56);
  if ( stru_2AD4818.value || (v21 = 0, !*(_BYTE *)(*((_QWORD *)visualEngine + 213) + 44LL)) )
    v21 = 32 * (RBX::PartInstance::getRenderMaterial(v17) != RBX::PartMaterial::PLASTIC_MATERIAL);
  v37 = 8 * v20;
  v22 = (*(_DWORD *)(*((_QWORD *)visualEngine + 217) + 36LL) == 0) << 6;
  v23 = v17;
  descriptor = v17->descriptor;
  v25 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25 + 364) )
  {
    px_low = LOBYTE(v23[1].combinedSignal.head.px);
    if ( (px_low & 1) != 0 )
      v33 = *(_QWORD *)v23[1].gap80;
    else
      v33 = px_low >> 1;
    v26 = localTransform;
    v27 = v40;
    v28 = v38;
    v29 = uvOffsetScale;
    v30 = v37;
    v31 = extra;
    if ( !v33 )
    {
      v34 = v22 + 128;
      if ( (v39 & 2) != 0 )
        v34 = v22;
      v22 = v34;
    }
  }
  else
  {
    v26 = localTransform;
    v27 = v40;
    v28 = v38;
    v29 = uvOffsetScale;
    v30 = v37;
    v31 = extra;
  }
  v35 = v22 | v21 | v30 | v28 | (32 * (v39 & 8)) | v12;
  v27->flags = v35;
  v27->extra = v31;
  if ( v29->x != 0.0 || v29->y != 0.0 || v29->z != 1.0 || v29->w != 1.0 )
  {
    v27->flags = v35 | 4;
    v27->uvframe = *v29;
  }
  v27->cframe.rotation.elt[2][2] = v26->rotation.elt[2][2];
  v36 = *(_OWORD *)&v26->rotation.elt[0][0];
  *(_OWORD *)&v27->cframe.rotation.elt[1][1] = *(_OWORD *)&v26->rotation.elt[1][1];
  *(_OWORD *)&v27->cframe.rotation.elt[0][0] = v36;
  v27->cframe.translation.z = v26->translation.z;
  *(_QWORD *)&v27->cframe.translation.x = *(_QWORD *)&v26->translation.x;
}


// Address: 0x20793a0 | Name: _ZN3RBX8Graphics17GeometryGenerator15addCSGPrimitiveEPNS_12PartInstanceE
void __fastcall RBX::Graphics::GeometryGenerator::addCSGPrimitive(
        RBX::Graphics::GeometryGenerator *this,
        RBX::PartInstance *part)
{
  double v2; // xmm1_8
  double v3; // xmm2_8
  __m128 v4; // xmm3
  unsigned int cookie; // ebp
  RBX::Graphics::GeometryGenerator::Options options; // [rsp+8h] [rbp-80h] BYREF
  RBX::Graphics::GeometryGenerator::Resources resources; // [rsp+50h] [rbp-38h] BYREF

  *(_OWORD *)&options.cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&options.cframe.rotation.elt[1][1] = 0x3F800000u;
  options.cframe.rotation.elt[2][2] = 1.0;
  memset(&options.cframe.translation, 0, 29);
  options.flags = 1;
  cookie = part->cookie;
  part->cookie = cookie | 4;
  if ( (*((unsigned int (__fastcall **)(RBX::PartInstance *))part->_vptr$EventSource + 42))(part) != 3 )
  {
    memset(&resources, 0, sizeof(resources));
    RBX::Graphics::GeometryGenerator::addPartImpl(this, part, 0, &options, &resources, 0, 0.0, v2, v3, v4, 1);
    part->cookie = cookie;
  }
}


// Address: 0x2079450 | Name: _ZN3RBX8Graphics17GeometryGenerator30addOperationDecompositionDebugEPNS_13PartOperationEPNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsEj
void __fastcall RBX::Graphics::GeometryGenerator::addOperationDecompositionDebug(
        RBX::Graphics::GeometryGenerator *this,
        RBX::PartOperation *operation,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed)
{
  const RBX::SharedString *PhysicalConfigData; // rax
  const std::string *Contents; // rax

  if ( *((_DWORD *)operation + 90) == 2 )
  {
    RBX::Graphics::GeometryGenerator::fillBlockShapeDebug(this, part, options);
  }
  else
  {
    PhysicalConfigData = RBX::TriangleMeshPart::getPhysicalConfigData(operation);
    Contents = RBX::SharedString::getContents(PhysicalConfigData);
    RBX::Graphics::GeometryGenerator::fillDecompShapeDebug(this, part, Contents, options);
  }
}


// Address: 0x20794a0 | Name: _ZN3RBX8Graphics17GeometryGenerator19fillBlockShapeDebugEPNS_12PartInstanceERKNS1_7OptionsE
void __fastcall RBX::Graphics::GeometryGenerator::fillBlockShapeDebug(
        RBX::Graphics::GeometryGenerator *this,
        RBX::PartInstance *part,
        const RBX::Graphics::GeometryGenerator::Options *options)
{
  __m128 v3; // xmm1
  bool v6; // bl
  __int64 mIndexCount; // r14
  __int64 mIndexCountShadow; // rdx
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // ebp
  __m128 v11; // xmm0
  bool v12; // zf
  int v13; // eax
  __int16 v14; // r13
  int extra; // ecx
  float v16; // xmm2_4
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r11
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // rdx
  unsigned __int16 *mIndicesShadow; // rdi
  __m128 v20; // xmm9
  __m128 v21; // xmm11
  __m128 v22; // xmm12
  __int128 v23; // xmm10
  __m128 v24; // xmm13
  __m128 v25; // xmm14
  __m128 v26; // xmm8
  __m128 v27; // xmm3
  __m128 v28; // xmm7
  __m128 v29; // xmm2
  __m128 v30; // xmm5
  __m128 v31; // xmm4
  float v32; // xmm0_4
  __m128 v33; // xmm9
  __m128 v34; // xmm6
  unsigned __int16 *v35; // r14
  __m128 v36; // xmm2
  __m128 v37; // xmm4
  float v38; // xmm0_4
  __m128 v39; // xmm4
  unsigned int v40; // r15d
  int v41; // eax
  int v42; // ecx
  unsigned __int16 *v43; // r8
  __int64 edgeDistances; // rbp
  RBX::Graphics::GeometryGenerator::ShadowVertex *v45; // rbx
  unsigned __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdi
  __int64 v49; // r13
  __int64 v50; // r9
  __int64 v51; // r10
  char *v52; // rdi
  char *v53; // r12
  unsigned __int16 v54; // si
  unsigned __int16 v55; // di
  __m128 v56; // xmm1
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 y_low; // xmm0
  __m128 v59; // xmm1
  __m128 v60; // xmm4
  __m128 v61; // xmm1
  float z; // xmm2_4
  int v63; // [rsp+4h] [rbp-154h]
  unsigned int v64; // [rsp+4h] [rbp-154h]
  float v65; // [rsp+8h] [rbp-150h]
  int v66; // [rsp+8h] [rbp-150h]
  unsigned __int16 *v67; // [rsp+8h] [rbp-150h]
  RBX::Graphics::GeometryGenerator *v68; // [rsp+10h] [rbp-148h]
  const RBX::Graphics::GeometryGenerator::Options *v69; // [rsp+18h] [rbp-140h]
  __int64 mVertexCountShadow; // [rsp+20h] [rbp-138h]
  __int64 v71; // [rsp+28h] [rbp-130h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v72; // [rsp+28h] [rbp-130h]
  int v73; // [rsp+30h] [rbp-128h]
  int v74; // [rsp+30h] [rbp-128h]
  __m128 v75; // [rsp+30h] [rbp-128h]
  __int64 mVertexCount; // [rsp+40h] [rbp-118h]
  float v77; // [rsp+40h] [rbp-118h]
  double v78; // [rsp+50h] [rbp-108h] BYREF
  __int32 v79; // [rsp+58h] [rbp-100h]
  __int64 v80; // [rsp+5Ch] [rbp-FCh] BYREF
  float v81; // [rsp+64h] [rbp-F4h]
  __int64 v82; // [rsp+68h] [rbp-F0h] BYREF
  float v83; // [rsp+70h] [rbp-E8h]
  __int64 v84; // [rsp+74h] [rbp-E4h] BYREF
  float v85; // [rsp+7Ch] [rbp-DCh]
  __int64 v86; // [rsp+80h] [rbp-D8h] BYREF
  float v87; // [rsp+88h] [rbp-D0h]
  __int64 v88; // [rsp+8Ch] [rbp-CCh] BYREF
  float v89; // [rsp+94h] [rbp-C4h]
  __int64 v90; // [rsp+98h] [rbp-C0h] BYREF
  float v91; // [rsp+A0h] [rbp-B8h]
  __int64 v92; // [rsp+A4h] [rbp-B4h] BYREF
  float v93; // [rsp+ACh] [rbp-ACh]
  RBX::PartInstance *v94; // [rsp+B8h] [rbp-A0h]
  __m128 v95; // [rsp+C0h] [rbp-98h]
  __m128 v96; // [rsp+D0h] [rbp-88h]
  __m128 v97; // [rsp+E0h] [rbp-78h]
  __m128 v98; // [rsp+F0h] [rbp-68h]
  __int128 v99; // [rsp+100h] [rbp-58h]
  __m128 v100; // [rsp+110h] [rbp-48h]
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12

  v6 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  mVertexCount = this->mVertexCount;
  this->mVertexCount = mVertexCount + 24;
  this->mIndexCount = mIndexCount + 36;
  if ( v6 )
  {
    this->mVertexCountShadow = mVertexCountShadow + 24;
    this->mIndexCountShadow = mIndexCountShadow + 36;
  }
  v71 = mIndexCountShadow;
  RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
  Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
  v11 = 0;
  v65 = fmaxf(0.0, part->reflectance);
  v11.m128_f32[0] = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
  v73 = 0;
  v69 = options;
  v12 = (options->flags & 0x40) == 0;
  v13 = 0;
  v14 = 0;
  extra = 0;
  if ( v12 )
  {
    v3 = (__m128)0x3F800000u;
    v16 = fmaxf(1.0, v11.m128_f32[0] + 0.5);
    v11 = (__m128)0x437F0000u;
    extra = v69->extra;
    v73 = (int)(float)(fminf(1.0, v65) * 255.0) << 24;
    v14 = (unsigned __int16)(int)fminf(255.0, v16) << 8;
    v13 = *(_DWORD *)&Specular & 0xFF0000;
  }
  v63 = v13;
  v66 = extra;
  PartSizeUi = RBX::PartInstance::getPartSizeUi(part);
  v11.m128_i32[0] = LODWORD(PartSizeUi.x);
  v11.m128_i32[1] = LODWORD(PartSizeUi.y);
  v3.m128_i32[0] = LODWORD(PartSizeUi.z);
  mVertices = this->mVertices;
  if ( mVertices )
  {
    v94 = part;
    mVerticesShadow = 0;
    mIndicesShadow = 0;
    if ( v6 )
    {
      mVerticesShadow = this->mVerticesShadow;
      mIndicesShadow = this->mIndicesShadow;
    }
    v20 = (__m128)LODWORD(v69->cframe.rotation.elt[2][0]);
    v21 = _mm_unpacklo_ps(
            (__m128)LODWORD(v69->cframe.rotation.elt[0][0]),
            (__m128)LODWORD(v69->cframe.rotation.elt[1][0]));
    v22 = _mm_unpacklo_ps(
            (__m128)LODWORD(v69->cframe.rotation.elt[0][1]),
            (__m128)LODWORD(v69->cframe.rotation.elt[1][1]));
    v23 = LODWORD(v69->cframe.rotation.elt[2][1]);
    v24 = _mm_unpacklo_ps(
            (__m128)LODWORD(v69->cframe.rotation.elt[0][2]),
            (__m128)LODWORD(v69->cframe.rotation.elt[1][2]));
    v25 = (__m128)LODWORD(v69->cframe.rotation.elt[2][2]);
    v26 = _mm_shuffle_ps(v11, v11, 229);
    v27 = 0;
    v28 = 0;
    v28.m128_f32[0] = 0.0 - (float)(PartSizeUi.x * 0.5);
    v29 = 0;
    v29.m128_f32[0] = 0.0 - (float)(v26.m128_f32[0] * 0.5);
    v27.m128_f32[0] = 0.0 - (float)(0.5 * PartSizeUi.z);
    v30 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v69->cframe.translation.x,
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v24),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v22), _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v21))));
    v27.m128_f32[0] = (float)((float)(v27.m128_f32[0] * v25.m128_f32[0])
                            + (float)((float)(v29.m128_f32[0] * *(float *)&v23)
                                    + (float)(v28.m128_f32[0] * v20.m128_f32[0])))
                    + v69->cframe.translation.z;
    v98 = v21;
    v31 = _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v21);
    v100 = v20;
    v32 = PartSizeUi.x * v20.m128_f32[0];
    v97 = v22;
    v33 = _mm_mul_ps(v26, v22);
    v99 = v23;
    v26.m128_f32[0] = v26.m128_f32[0] * *(float *)&v23;
    v96 = v24;
    v34 = _mm_mul_ps(_mm_shuffle_ps(v3, v3, 224), v24);
    v95 = v25;
    v68 = this;
    v35 = &this->mIndices[mIndexCount];
    _mm_storel_ps(&v78, v30);
    v79 = v27.m128_i32[0];
    _mm_storel_ps((double *)&v80, _mm_add_ps(v34, v30));
    v81 = (float)(PartSizeUi.z * v25.m128_f32[0]) + v27.m128_f32[0];
    v36 = _mm_add_ps(v33, v30);
    _mm_storel_ps((double *)&v82, v36);
    v83 = v26.m128_f32[0] + v27.m128_f32[0];
    _mm_storel_ps((double *)&v84, _mm_add_ps(v36, v34));
    v85 = (float)(v26.m128_f32[0] + v27.m128_f32[0]) + (float)(PartSizeUi.z * v25.m128_f32[0]);
    v37 = _mm_add_ps(v31, v30);
    v38 = v32 + v27.m128_f32[0];
    _mm_storel_ps((double *)&v86, v37);
    v87 = v38;
    _mm_storel_ps((double *)&v88, _mm_add_ps(v34, v37));
    v89 = (float)(PartSizeUi.z * v25.m128_f32[0]) + v38;
    v39 = _mm_add_ps(v37, v33);
    _mm_storel_ps((double *)&v90, v39);
    v91 = v38 + v26.m128_f32[0];
    _mm_storel_ps((double *)&v92, _mm_add_ps(v39, v34));
    v93 = (float)(v38 + v26.m128_f32[0]) + (float)(PartSizeUi.z * v25.m128_f32[0]);
    v40 = (((((unsigned int)(214013 * (214013 * (214013 * (_DWORD)part + 2531011) + 2531011) + 2531011) >> 16) & 0x7FFF)
          % 0xFF) << 16)
        | (((((unsigned int)(214013 * (214013 * (_DWORD)part + 2531011) + 2531011) >> 16) & 0x7FFF) % 0xFF) << 8)
        | ((((unsigned int)(214013 * (_DWORD)part + 2531011) >> 16) & 0x7FFF) % 0xFF)
        | 0xFF000000;
    v41 = v66 | (unsigned __int8)v14;
    v42 = v63 | v14 & 0xFF00;
    v74 = v41 | v42 | v73;
    v64 = v41 | v42 | 0xFF000000;
    v67 = mIndicesShadow;
    v43 = &mIndicesShadow[v71];
    edgeDistances = (__int64)mVertices[mVertexCount + 3].edgeDistances;
    v72 = mVerticesShadow;
    v45 = &mVerticesShadow[mVertexCountShadow];
    v46 = 0;
    v47 = 5;
    do
    {
      v48 = dword_58CE00[v46 / 4][1];
      v49 = 3LL * (unsigned int)dword_58CE00[v46 / 4][0];
      *(_DWORD *)(edgeDistances - 180) = *(&v79 + 3 * dword_58CE00[v46 / 4][0]);
      *(double *)(edgeDistances - 188) = *(double *)((char *)&v78 + 4 * v49);
      *(_DWORD *)(edgeDistances - 176) = 16678783;
      *(_OWORD *)(edgeDistances - 164) = 0;
      *(_DWORD *)(edgeDistances - 172) = v40;
      *(_DWORD *)(edgeDistances - 168) = v74;
      *(_QWORD *)(edgeDistances - 148) = 0xA0A0A0AFE7F7F7FLL;
      *(_DWORD *)(edgeDistances - 132) = *(&v79 + 3 * v48);
      *(double *)(edgeDistances - 140) = *(double *)((char *)&v78 + 12 * v48);
      *(_DWORD *)(edgeDistances - 128) = 16678783;
      *(_OWORD *)(edgeDistances - 116) = 0;
      *(_DWORD *)(edgeDistances - 124) = v40;
      *(_DWORD *)(edgeDistances - 120) = v74;
      *(_QWORD *)(edgeDistances - 100) = 0xA0A0A0AFE7F7F7FLL;
      v50 = 3LL * (unsigned int)dword_58CE00[v46 / 4][2];
      *(_DWORD *)(edgeDistances - 84) = *(&v79 + 3 * dword_58CE00[v46 / 4][2]);
      *(double *)(edgeDistances - 92) = *(double *)((char *)&v78 + 4 * v50);
      *(_DWORD *)(edgeDistances - 80) = 16678783;
      *(_OWORD *)(edgeDistances - 68) = 0;
      *(_DWORD *)(edgeDistances - 76) = v40;
      *(_DWORD *)(edgeDistances - 72) = v74;
      *(_QWORD *)(edgeDistances - 52) = 0xA0A0A0AFE7F7F7FLL;
      v51 = 3LL * (unsigned int)dword_58CE00[v46 / 4][3];
      *(_DWORD *)(edgeDistances - 36) = *(&v79 + 3 * dword_58CE00[v46 / 4][3]);
      *(double *)(edgeDistances - 44) = *(double *)((char *)&v78 + 4 * v51);
      *(_DWORD *)(edgeDistances - 32) = 16678783;
      *(_OWORD *)(edgeDistances - 20) = 0;
      *(_DWORD *)(edgeDistances - 28) = v40;
      *(_DWORD *)(edgeDistances - 24) = v74;
      *(_QWORD *)(edgeDistances - 4) = 0xA0A0A0AFE7F7F7FLL;
      if ( v72 )
      {
        v52 = (char *)&v78 + 12 * v48;
        v53 = (char *)&v78 + 4 * v50;
        *((_DWORD *)&v45[-3].pos.x + 1 * v47) = *((_DWORD *)&v78 + v49 + 2);
        *((double *)&v45[-3] + v47 * 2 - 1) = *(double *)((char *)&v78 + 4 * v49);
        *((_QWORD *)&v45[-2] + v47 * 2 - 2) = 0;
        *((_DWORD *)&v45[-2] + 1 * v47 - 5) = v64;
        *((_DWORD *)&v45[-2].pos.x + 1 * v47) = *((_DWORD *)v52 + 2);
        *((_QWORD *)&v45[-2] + v47 * 2 - 1) = *(_QWORD *)v52;
        *((_QWORD *)&v45[-1] + v47 * 2 - 2) = 0;
        *((_DWORD *)&v45[-1] + 1 * v47 - 5) = v64;
        *((_DWORD *)&v45[-1].pos.x + 1 * v47) = *((_DWORD *)v53 + 2);
        *((_QWORD *)&v45[-1] + v47 * 2 - 1) = *(_QWORD *)v53;
        *((_QWORD *)v45 + v47 * 2 - 2) = 0;
        *((_DWORD *)v45 + 1 * v47 - 5) = v64;
        *((_DWORD *)&v45->pos.x + 1 * v47) = *((_DWORD *)&v78 + v51 + 2);
        *((double *)v45 + v47 * 2 - 1) = *(double *)((char *)&v78 + 4 * v51);
        *((_QWORD *)&v45->pos.z + v47 * 2) = 0;
        *((_DWORD *)&v45->pos.y + 1 * v47) = v64;
      }
      v54 = mVertexCount + v46 + 1;
      v55 = mVertexCount + v46 + 2;
      v35[v47 - 5] = mVertexCount + v46;
      v35[v47 - 4] = v54;
      v35[v47 - 3] = v55;
      v35[v47 - 2] = v55;
      v35[v47 - 1] = v54;
      v35[v47] = mVertexCount + v46 + 3;
      if ( v67 )
      {
        v43[v47 - 5] = mVertexCountShadow + v46;
        v43[v47 - 4] = mVertexCountShadow + v46 + 1;
        v43[v47 - 3] = mVertexCountShadow + v46 + 2;
        v43[v47 - 2] = mVertexCountShadow + v46 + 2;
        v43[v47 - 1] = mVertexCountShadow + v46 + 1;
        v43[v47] = mVertexCountShadow + v46 + 3;
      }
      v46 += 4LL;
      v47 += 6;
      edgeDistances += 192;
    }
    while ( v46 != 24 );
    v75 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v69->cframe.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(v69->cframe.rotation.elt[0][2]),
                  (__m128)LODWORD(v69->cframe.rotation.elt[1][2])),
                (__m128)0LL),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(v69->cframe.rotation.elt[0][1]),
                    (__m128)LODWORD(v69->cframe.rotation.elt[1][1])),
                  (__m128)0LL),
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(v69->cframe.rotation.elt[0][0]),
                    (__m128)LODWORD(v69->cframe.rotation.elt[1][0])),
                  (__m128)0LL))));
    v56 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v69->cframe.rotation.elt[2][1], (__m128)0LL);
    v77 = (float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0]
                + (float)((float)(0.0 * v69->cframe.rotation.elt[2][0]) + v56.m128_f32[0]))
        + v69->cframe.translation.z;
    PartSizeXml = RBX::PartInstance::getPartSizeXml(v94);
    y_low = (__m128)LODWORD(PartSizeXml->y);
    y_low.m128_f32[0] = y_low.m128_f32[0] * 0.5;
    v59 = _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(PartSizeXml->x), (__m128)LODWORD(PartSizeXml->z)),
            *(__m128 *)&stru_3EB1B0.x);
    v60 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(v100, v95), (__m128)xmmword_3E5B40), v59);
    v61 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v59, v59, 229), _mm_and_ps(v96, (__m128)xmmword_3E5B40)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_and_ps(v97, (__m128)xmmword_3E5B40)),
              _mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), _mm_and_ps(v98, (__m128)xmmword_3E5B40))));
    v60.m128_f32[0] = _mm_shuffle_ps(v60, v60, 229).m128_f32[0]
                    + (float)((float)(COERCE_FLOAT(v99 & 0x7FFFFFFF) * y_low.m128_f32[0]) + v60.m128_f32[0]);
    y_low.m128_f32[0] = fminf(v68->mBboxMin.z, v77 - v60.m128_f32[0]);
    z = v68->mBboxMax.z;
    _mm_storel_ps(
      (double *)&v68->mBboxMin.x,
      _mm_min_ps((__m128)*(unsigned __int64 *)&v68->mBboxMin.x, _mm_sub_ps(v75, v61)));
    LODWORD(v68->mBboxMin.z) = y_low.m128_i32[0];
    _mm_storel_ps(
      (double *)&v68->mBboxMax.x,
      _mm_max_ps((__m128)*(unsigned __int64 *)&v68->mBboxMax.x, _mm_add_ps(v61, v75)));
    v68->mBboxMax.z = fmaxf(z, v60.m128_f32[0] + v77);
  }
}


// Address: 0x2079ca0 | Name: _ZN3RBX8Graphics17GeometryGenerator20fillDecompShapeDebugEPNS_12PartInstanceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKNS1_7OptionsE
void __fastcall RBX::Graphics::GeometryGenerator::fillDecompShapeDebug(
        RBX::Graphics::GeometryGenerator *this,
        RBX::PartInstance *part,
        const std::string *physicsData,
        const RBX::Graphics::GeometryGenerator::Options *options)
{
  bool CastShadow; // r13
  bool v8; // r12
  unsigned __int64 v9; // rax
  bool v10; // r13
  size_t mSize; // r8
  RBX::CSGConvex *mData; // r9
  unsigned int v13; // ecx
  unsigned int mIndexCount; // edx
  unsigned int v15; // edi
  size_t v16; // rbp
  int v17; // eax
  __int64 v18; // rbp
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r12
  bool v20; // cl
  __int64 v21; // r13
  __int64 v22; // rax
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // ebp
  float v25; // xmm0_4
  int v26; // r14d
  bool v27; // zf
  int v28; // ecx
  __int16 v29; // ax
  __m128 v30; // xmm0
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v33; // rbp
  RBX::Reflection::ClassDescriptor *v34; // rax
  const RBX::Vector3 *PartSizeXml; // r15
  const RBX::Vector3 *v36; // rax
  unsigned __int64 v37; // r11
  __int32 v38; // eax
  __int32 v39; // r15d
  int v40; // r14d
  unsigned int v41; // r15d
  RBX::CSGConvex *v42; // rdi
  __m128i v43; // xmm0
  size_t v44; // rdx
  int v45; // r9d
  int v46; // eax
  __int64 v47; // rcx
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rbp
  int v50; // r8d
  __int64 v51; // rbp
  unsigned __int64 v52; // r11
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // rbp
  bool v56; // r14
  bool v57; // dl
  bool v58; // r11
  bool v59; // cl
  __m128i v60; // xmm8
  __m128i v61; // xmm10
  __m128i v62; // xmm3
  __int64 v63; // r11
  __m128i v64; // xmm1
  __int64 v65; // rax
  char v66; // r14
  __m128i v67; // xmm2
  __m128i v68; // xmm5
  __m128i v69; // xmm7
  __m128i v70; // xmm7
  __m128i v71; // xmm4
  __m128i v72; // xmm4
  int v73; // eax
  int v74; // ecx
  __int64 v75; // r8
  unsigned int v76; // r10d
  unsigned int v77; // edx
  unsigned __int64 v78; // rbp
  __m128 v79; // xmm11
  __m128 v80; // xmm12
  float v81; // xmm4_4
  float v82; // xmm5_4
  __m128 v83; // xmm15
  __m128 v84; // xmm9
  __int64 v85; // rax
  float v86; // xmm10_4
  float v87; // xmm8_4
  __m128 v88; // xmm14
  __m128 v89; // xmm7
  __m128 v90; // xmm11
  __m128 v91; // xmm6
  __m128 v92; // xmm0
  float v93; // xmm5_4
  __m128 v94; // xmm4
  __m128 v95; // xmm2
  int v96; // esi
  __m128 v97; // xmm1
  __int64 v98; // rbp
  __int64 v99; // rdi
  int v100; // esi
  float v101; // xmm14_4
  __int64 v102; // rbp
  __int64 v103; // rax
  unsigned __int64 v104; // rsi
  unsigned __int64 v105; // r10
  unsigned __int64 v106; // r9
  __m128i v107; // xmm11
  __m128i v108; // xmm0
  __m128i si128; // xmm12
  unsigned __int64 v110; // rax
  unsigned int v111; // r8d
  __int32 v112; // ecx
  unsigned __int64 v113; // rbp
  const RBX::Vector3 *v114; // rax
  __m128 v115; // xmm6
  __m128 v116; // xmm0
  __m128 y_low; // xmm3
  __m128 v118; // xmm4
  __m128 v119; // xmm0
  double *v120; // rax
  float v121; // xmm1_4
  float v122; // xmm2_4
  double *v123; // roff
  size_t v124; // r14
  RBX::CSGConvex *v125; // rbp
  size_t v126; // rbx
  void *v127; // rdi
  __int16 v128; // [rsp+14h] [rbp-224h]
  int v129; // [rsp+14h] [rbp-224h]
  __int64 mVertexCountShadow; // [rsp+20h] [rbp-218h]
  float v132; // [rsp+20h] [rbp-218h]
  unsigned __int64 mVertexCount; // [rsp+28h] [rbp-210h]
  __int64 v134; // [rsp+30h] [rbp-208h]
  __m128 v135; // [rsp+30h] [rbp-208h]
  char v136; // [rsp+44h] [rbp-1F4h]
  int v137; // [rsp+48h] [rbp-1F0h]
  int currentVersion; // [rsp+4Ch] [rbp-1ECh] BYREF
  RBX::ArrayDynamic<RBX::CSGConvex> v139; // [rsp+50h] [rbp-1E8h] BYREF
  __m128 v140; // [rsp+70h] [rbp-1C8h]
  __m128 v141; // [rsp+80h] [rbp-1B8h] BYREF
  double *p_x; // [rsp+90h] [rbp-1A8h]
  unsigned __int64 v143; // [rsp+98h] [rbp-1A0h]
  unsigned __int64 v144; // [rsp+A0h] [rbp-198h]
  __m128i v145; // [rsp+A8h] [rbp-190h] BYREF
  int v146; // [rsp+B8h] [rbp-180h]
  int v147; // [rsp+BCh] [rbp-17Ch]
  __m128 v148; // [rsp+C0h] [rbp-178h]
  __m128 v149; // [rsp+D0h] [rbp-168h]
  __m128 v150; // [rsp+E0h] [rbp-158h]
  __m128 v151; // [rsp+F0h] [rbp-148h]
  size_t v152; // [rsp+108h] [rbp-130h]
  __m128 v153; // [rsp+110h] [rbp-128h]
  __m128 v154; // [rsp+120h] [rbp-118h]
  __m128 v155; // [rsp+130h] [rbp-108h]
  __m128 v156; // [rsp+140h] [rbp-F8h]
  __m128 v157; // [rsp+150h] [rbp-E8h]
  __m128 v158; // [rsp+160h] [rbp-D8h]
  __m128 v159; // [rsp+170h] [rbp-C8h]
  __int128 v160; // [rsp+180h] [rbp-B8h]
  __m128 v161; // [rsp+190h] [rbp-A8h]
  __m128i v162; // [rsp+1A0h] [rbp-98h] BYREF
  __m128i v163; // [rsp+1B0h] [rbp-88h] BYREF
  btVector3 scale; // [rsp+1C0h] [rbp-78h] BYREF
  RBX::TriangleMesh::InertiaData inertiaOut; // [rsp+1D0h] [rbp-68h] BYREF
  RBX::Vector3 InitialSize; // 0:kr00_12.12
  RBX::Vector3 v167; // 0:kr14_12.12

  currentVersion = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)part->primitive.px + 18) + 24LL))(*((_QWORD *)part->primitive.px
                                                                                                + 18)) != 11 )
    return;
  CastShadow = RBX::PartInstance::getCastShadow(part);
  v8 = !stru_2A5DAC0.value;
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  v151.m128_u64[0] = this->mIndexCount;
  v145.m128i_i64[0] = this->mIndexCountShadow;
  v9 = *(unsigned __int8 *)physicsData;
  if ( (v9 & 1) != 0 )
  {
    if ( !*((_QWORD *)physicsData + 1) )
    {
LABEL_6:
      if ( !(unsigned int)std::string::compare(physicsData, 0, -1, &uri_string, 0) )
        return;
    }
  }
  else if ( !(v9 >> 1) )
  {
    goto LABEL_6;
  }
  *(_OWORD *)&inertiaOut.volume = 0;
  RBX::TriangleMesh::getDecompConvexes(&v139, physicsData, &currentVersion, (__m128i *)&scale, &inertiaOut, 0, 0, 0);
  if ( currentVersion )
  {
    v10 = v8 || CastShadow;
    mSize = v139.mSize;
    if ( v139.mSize )
    {
      mData = v139.mData;
      v13 = this->mVertexCount;
      mIndexCount = this->mIndexCount;
      v15 = 1;
      v16 = 0;
      do
      {
        v17 = *((_DWORD *)mData + 30 * v16 + 2);
        v18 = (*((_QWORD *)mData + 15 * v16 + 5) - *((_QWORD *)mData + 15 * v16 + 4)) >> 2;
        if ( v10 )
        {
          this->mVertexCountShadow += v17;
          this->mIndexCountShadow += v18;
        }
        v13 += v17;
        mIndexCount += v18;
        v16 = v15++;
      }
      while ( mSize > v16 );
      this->mVertexCount = v13;
      this->mIndexCount = mIndexCount;
    }
    mVertices = this->mVertices;
    if ( mVertices )
    {
      p_x = (double *)&this->mBboxMin.x;
      v20 = v10;
      v21 = 0;
      v22 = 0;
      if ( v20 )
      {
        v21 = *((_QWORD *)p_x + 4);
        v22 = *((_QWORD *)p_x + 6);
      }
      v134 = v22;
      v150.m128_u64[0] = (unsigned __int64)p_x[5];
      RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      v140.m128_i32[0] = fmaxf(0.0, part->reflectance);
      v25 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      v26 = 0;
      v27 = (options->flags & 0x40) == 0;
      v149.m128_i32[0] = 1065353216;
      v28 = 0;
      v29 = 0;
      v141.m128_i32[0] = 0;
      if ( v27 )
      {
        v141.m128_i32[0] = options->extra;
        v26 = (int)(float)(fminf(1.0, v140.m128_f32[0]) * 255.0) << 24;
        v29 = (unsigned __int16)(int)fminf(255.0, fmaxf(1.0, v25 + 0.5)) << 8;
        v28 = *(_DWORD *)&Specular & 0xFF0000;
      }
      v148.m128_i32[0] = v28;
      v128 = v29;
      v155 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
      v158 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
      v153 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
      v161 = (__m128)LODWORD(options->cframe.rotation.elt[2][0]);
      v154 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
      v160 = LODWORD(options->cframe.rotation.elt[2][1]);
      v159 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
      v157 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
      v30 = (__m128)LODWORD(options->cframe.rotation.elt[2][2]);
      v156 = v30;
      descriptor = part->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        PartSizeXml = RBX::PartInstance::getPartSizeXml(part);
        InitialSize = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)part);
        v30.m128_i32[0] = LODWORD(InitialSize.x);
        v30.m128_i32[1] = LODWORD(InitialSize.y);
        v140 = _mm_div_ps((__m128)*(unsigned __int64 *)&PartSizeXml->x, v30);
        v149.m128_f32[0] = PartSizeXml->z / InitialSize.z;
      }
      else
      {
        v33 = part->descriptor;
        v34 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v33 + 363) - (unsigned int)*((unsigned __int16 *)v34 + 363) <= *((unsigned __int16 *)v34
                                                                                                  + 364) )
        {
          v36 = RBX::PartInstance::getPartSizeXml(part);
          v167 = RBX::PartOperation::calculateSizeDifference((RBX::PartOperation *)part, v36);
          v30.m128_i32[0] = LODWORD(v167.x);
          v30.m128_i32[1] = LODWORD(v167.y);
          v140 = v30;
          v149.m128_i32[0] = LODWORD(v167.z);
        }
        else
        {
          v140 = *(__m128 *)&stru_3E5440.x;
        }
      }
      v37 = mVertexCount;
      if ( v139.mSize )
      {
        v38 = v148.m128_i32[0] | v128 & 0xFF00;
        v148 = _mm_shuffle_ps(v140, v140, 229);
        v39 = v141.m128_i32[0] | (unsigned __int8)v128;
        v40 = v39 | v38 | v26;
        v41 = v38 | v39 | 0xFF000000;
        v42 = v139.mData;
        v43 = _mm_shuffle_epi32(_mm_loadl_epi64(&v145), 68);
        v136 = _mm_cvtsi128_si32(_mm_xor_si128(_mm_cvtsi32_si128(1u), _mm_cvtsi32_si128(v134 == 0)));
        v44 = 0;
        v137 = 0;
        v45 = 0;
        v46 = (int)part;
        v146 = v40;
        v145.m128i_i32[3] = v41;
        v163 = _mm_shuffle_epi32((__m128i)mVertexCount, 68);
        v162 = v43;
        while ( 1 )
        {
          v73 = 214013 * v46 + 2531011;
          v74 = 214013 * v73 + 2531011;
          v152 = v44;
          v75 = 120 * v44;
          v27 = *((_QWORD *)v42 + 15 * v44 + 1) == 0;
          v129 = v45;
          v147 = 214013 * v74 + 2531011;
          if ( v27 )
          {
            LODWORD(v104) = 0;
          }
          else
          {
            v76 = ((((unsigned int)(214013 * v74 + 2531011) >> 16)
                  + (((unsigned int)(214013 * v74 + 2531011) >> 16) & 0x7FFF) / 0xFF) << 16)
                | ((HIWORD(v73) & 0x7FFFu) % 0xFF)
                | (unsigned __int16)((HIWORD(v74) + (HIWORD(v74) & 0x7FFFu) / 0xFF) << 8)
                | 0xFF000000;
            v77 = 1;
            v78 = 0;
            do
            {
              v79 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
              v80 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
              v81 = options->cframe.rotation.elt[2][0];
              v82 = options->cframe.rotation.elt[2][1];
              v83 = _mm_unpacklo_ps((__m128)LODWORD(options->cframe.rotation.elt[0][0]), v79);
              v84 = _mm_unpacklo_ps((__m128)LODWORD(options->cframe.rotation.elt[0][1]), v80);
              v85 = *(_QWORD *)((char *)v42 + v75);
              v86 = *(float *)(v85 + 16 * v78);
              v87 = *(float *)(v85 + 16 * v78 + 4);
              v88 = (__m128)*(unsigned int *)(v85 + 16 * v78 + 8);
              v89 = (__m128)*(unsigned int *)((char *)v42 + v75 + 64);
              v80.m128_f32[0] = (float)(v80.m128_f32[0] * 0.0) + (float)(v79.m128_f32[0] * 0.0);
              v89.m128_f32[0] = (float)((float)((float)(v89.m128_f32[0] * v88.m128_f32[0])
                                              + (float)((float)(*(float *)((char *)v42 + v75 + 60) * v87)
                                                      + (float)(*(float *)((char *)v42 + v75 + 56) * v86)))
                                      + *(float *)((char *)v42 + v75 + 104))
                              * v140.m128_f32[0];
              v90 = v89;
              v89.m128_f32[0] = v89.m128_f32[0] * v81;
              v91 = (__m128)*(unsigned int *)((char *)v42 + v75 + 80);
              v91.m128_f32[0] = (float)((float)((float)(v91.m128_f32[0] * v88.m128_f32[0])
                                              + (float)((float)(*(float *)((char *)v42 + v75 + 76) * v87)
                                                      + (float)(*(float *)((char *)v42 + v75 + 72) * v86)))
                                      + *(float *)((char *)v42 + v75 + 108))
                              * v148.m128_f32[0];
              v92 = v91;
              v91.m128_f32[0] = v91.m128_f32[0] * v82;
              v93 = (float)(v82 * 0.0) + (float)(v81 * 0.0);
              v94 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
              v95 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
              v96 = (int)(float)((float)((float)(v80.m128_f32[0] + v95.m128_f32[0]) * 127.0) + 127.5);
              v80.m128_i32[0] = LODWORD(options->cframe.rotation.elt[2][2]);
              v88.m128_f32[0] = (float)((float)((float)(v88.m128_f32[0] * *(float *)((char *)v42 + v75 + 96))
                                              + (float)((float)(v87 * *(float *)((char *)v42 + v75 + 92))
                                                      + (float)(v86 * *(float *)((char *)v42 + v75 + 88))))
                                      + *(float *)((char *)v42 + v75 + 112))
                              * v149.m128_f32[0];
              v97 = _mm_add_ps(
                      (__m128)*(unsigned __int64 *)&options->cframe.translation.x,
                      _mm_add_ps(
                        _mm_mul_ps(_mm_unpacklo_ps(v94, v95), _mm_shuffle_ps(v88, v88, 224)),
                        _mm_add_ps(
                          _mm_mul_ps(v84, _mm_shuffle_ps(v92, v92, 224)),
                          _mm_mul_ps(v83, _mm_shuffle_ps(v90, v90, 224)))));
              v98 = v45 + v78;
              v99 = v37 + v98;
              v100 = (((unsigned __int8)v96 << 8)
                    | (unsigned __int8)(int)(float)((float)((float)((float)((float)(options->cframe.rotation.elt[0][1]
                                                                                  * 0.0)
                                                                          + (float)(options->cframe.rotation.elt[0][0]
                                                                                  * 0.0))
                                                                  + v94.m128_f32[0])
                                                          * 127.0)
                                                  + 127.5))
                   + ((unsigned __int8)(int)(float)((float)((float)(v93 + v80.m128_f32[0]) * 127.0) + 127.5) << 16);
              v101 = (float)((float)(v88.m128_f32[0] * v80.m128_f32[0]) + (float)(v91.m128_f32[0] + v89.m128_f32[0]))
                   + options->cframe.translation.z;
              _mm_storel_ps((double *)&mVertices[v99].pos.x, v97);
              mVertices[v99].pos.z = v101;
              mVertices[v99].normal = (RBX::Color4uint8)v100;
              *(_OWORD *)&mVertices[v99].uv.x = 0;
              mVertices[v99].color = (RBX::Color4uint8)v76;
              mVertices[v99].extra = (RBX::Color4uint8)v40;
              mVertices[v99].tangent = (RBX::Color4uint8)(v100 - 0x2000000);
              *(_DWORD *)mVertices[v99].edgeDistances = 168430090;
              if ( v21 )
              {
                v102 = mVertexCountShadow + v98;
                v103 = 3 * v102;
                _mm_storel_ps((double *)(v21 + 24 * v102), v97);
                *(float *)(v21 + 8 * v103 + 8) = v101;
                *(_QWORD *)(v21 + 8 * v103 + 16) = 0;
                *(_DWORD *)(v21 + 8 * v103 + 12) = v41;
              }
              v78 = v77;
              v42 = v139.mData;
              v104 = *(_QWORD *)((char *)v139.mData + v75 + 8);
              ++v77;
            }
            while ( v104 > v78 );
          }
          v105 = *(_QWORD *)((char *)v42 + v75 + 32);
          v106 = (__int64)(*(_QWORD *)((char *)v42 + v75 + 40) - v105) >> 2;
          v107 = _mm_load_si128(&v163);
          v108 = _mm_load_si128(&v162);
          si128 = _mm_load_si128((const __m128i *)&xmmword_3E85D0);
          if ( *(_QWORD *)((char *)v42 + v75 + 40) == v105 )
            goto LABEL_63;
          v141.m128_u64[0] = v129;
          v110 = 1;
          if ( v106 > 1 )
            v110 = v106;
          if ( v110 <= 3 )
            break;
          v47 = 1;
          if ( v106 > 1 )
            v47 = v106;
          v48 = v47 - 1;
          v49 = 0;
          if ( (_DWORD)v48 == -1 )
            goto LABEL_58;
          v50 = 0;
          if ( !HIDWORD(v48) )
          {
            v51 = 1;
            if ( v106 > 1 )
              v51 = v106;
            v143 = v150.m128_u64[0] + 2 * (v151.m128_u64[0] + v137);
            v52 = v150.m128_u64[0] + 2 * (v137 + v151.m128_u64[0] + v51);
            v53 = v134 + 2 * (v145.m128i_i64[0] + v137);
            v54 = v134 + 2 * (v137 + v145.m128i_i64[0] + v51);
            v55 = v105 + 4 * v51;
            v56 = v143 < v54;
            LOBYTE(v144) = v53 < v52;
            v57 = v143 < v55;
            LOBYTE(v143) = v105 < v52;
            v58 = v53 < v55;
            v59 = v105 < v54;
            v49 = 0;
            if ( (v56 & (unsigned __int8)v144) != 0 || ((unsigned __int8)v143 & v57) != 0 )
            {
              v50 = 0;
              v37 = mVertexCount;
            }
            else
            {
              v50 = 0;
              v27 = !v59 || !v58;
              v37 = mVertexCount;
              if ( v27 )
              {
                v144 = v110;
                v49 = v110 & 0xFFFFFFFFFFFFFFFCLL;
                v50 = v110 & 0xFFFFFFFC;
                v60 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v141), 68);
                v61 = _mm_shuffle_epi32((__m128i)(unsigned __int64)v137, 68);
                v62 = _mm_slli_si128((__m128i)1uLL, 8);
                v63 = 0;
                v64 = _mm_load_si128((const __m128i *)&xmmword_3E8E00);
                v65 = v134;
                v66 = v136;
                do
                {
                  v67 = _mm_add_epi64((__m128i)_mm_unpacklo_ps(*(__m128 *)(v105 + 4 * v63), (__m128)0LL), v60);
                  v68 = _mm_add_epi64((__m128i)_mm_unpackhi_ps(*(__m128 *)(v105 + 4 * v63), (__m128)0LL), v60);
                  v69 = _mm_add_epi64(v62, v61);
                  *(_QWORD *)(v150.m128_u64[0] + 2 * (v151.m128_u64[0] + v69.m128i_i64[0])) = _mm_shuffle_epi32(
                                                                                                _mm_shufflehi_epi16(
                                                                                                  _mm_shufflelo_epi16(
                                                                                                    (__m128i)_mm_shuffle_ps((__m128)_mm_add_epi64(v67, v107), (__m128)_mm_add_epi64(v68, v107), 136),
                                                                                                    232),
                                                                                                  232),
                                                                                                232).m128i_u64[0];
                  v70 = _mm_add_epi64(v69, v108);
                  if ( (v66 & 1) != 0 )
                  {
                    *(_WORD *)(v65 + 2 * v70.m128i_i64[0]) = mVertexCountShadow + v67.m128i_i16[0];
                    v66 = v136;
                  }
                  v71 = _mm_add_epi64(v64, v61);
                  if ( (v66 & 1) != 0 )
                  {
                    *(_WORD *)(v134 + 2 * _mm_shuffle_epi32(v70, 78).m128i_u64[0]) = mVertexCountShadow
                                                                                   + _mm_shuffle_epi32(v67, 78).m128i_u16[0];
                    v65 = v134;
                  }
                  v72 = _mm_add_epi64(v71, v108);
                  if ( (v66 & 1) != 0 )
                  {
                    *(_WORD *)(v134 + 2 * v72.m128i_i64[0]) = mVertexCountShadow + v68.m128i_i16[0];
                    *(_WORD *)(v134 + 2 * _mm_shuffle_epi32(v72, 78).m128i_u64[0]) = mVertexCountShadow
                                                                                   + _mm_shuffle_epi32(v68, 78).m128i_u16[0];
                    v65 = v134;
                  }
                  v63 += 4;
                  v62 = _mm_add_epi64(v62, si128);
                  v64 = _mm_add_epi64(v64, si128);
                }
                while ( v49 != v63 );
                v37 = mVertexCount;
                if ( v144 == v49 )
                  goto LABEL_63;
              }
            }
          }
LABEL_59:
          v111 = v50 + 1;
          do
          {
            v112 = v141.m128_i32[0] + *(_DWORD *)(v105 + 4 * v49);
            v113 = v137 + v49;
            *(_WORD *)(v150.m128_u64[0] + 2 * (v113 + v151.m128_u64[0])) = v37 + v112;
            if ( v134 )
              *(_WORD *)(v134 + 2 * (v145.m128i_i64[0] + v113)) = mVertexCountShadow + v112;
            v49 = v111++;
          }
          while ( v106 > v49 );
LABEL_63:
          v137 += v106;
          v45 = v104 + v129;
          v44 = (unsigned int)(v152 + 1);
          v40 = v146;
          v41 = v145.m128i_u32[3];
          v46 = v147;
          if ( v139.mSize <= v44 )
            goto LABEL_64;
        }
        v49 = 0;
LABEL_58:
        v50 = 0;
        goto LABEL_59;
      }
LABEL_64:
      v149 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
      v150 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
      v151 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
      v141 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
      v148 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
      v140 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
      v135 = (__m128)*(unsigned __int64 *)&options->cframe.translation.x;
      v132 = (float)((float)(0.0 * options->cframe.rotation.elt[2][2])
                   + (float)((float)(options->cframe.rotation.elt[2][1] * 0.0)
                           + (float)(options->cframe.rotation.elt[2][0] * 0.0)))
           + options->cframe.translation.z;
      v114 = RBX::PartInstance::getPartSizeXml(part);
      v115 = _mm_add_ps(
               v135,
               _mm_add_ps(
                 _mm_mul_ps(_mm_unpacklo_ps(v151, v140), (__m128)0LL),
                 _mm_add_ps(
                   _mm_mul_ps(_mm_unpacklo_ps(v150, v148), (__m128)0LL),
                   _mm_mul_ps(_mm_unpacklo_ps(v149, v141), (__m128)0LL))));
      v116 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v114->x), (__m128)LODWORD(v114->z)), *(__m128 *)&stru_3EB1B0.x);
      y_low = (__m128)LODWORD(v114->y);
      y_low.m128_f32[0] = y_low.m128_f32[0] * 0.5;
      v118 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(v161, v156), (__m128)xmmword_3E5B40), v116);
      v119 = _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(v116, v116, 229),
                 _mm_and_ps(_mm_unpacklo_ps(v159, v157), (__m128)xmmword_3E5B40)),
               _mm_add_ps(
                 _mm_mul_ps(
                   _mm_shuffle_ps(y_low, y_low, 224),
                   _mm_and_ps(_mm_unpacklo_ps(v158, v154), (__m128)xmmword_3E5B40)),
                 _mm_mul_ps(
                   _mm_shuffle_ps(v116, v116, 224),
                   _mm_and_ps(_mm_unpacklo_ps(v155, v153), (__m128)xmmword_3E5B40))));
      v118.m128_f32[0] = _mm_shuffle_ps(v118, v118, 229).m128_f32[0]
                       + (float)((float)(COERCE_FLOAT(v160 & 0x7FFFFFFF) * y_low.m128_f32[0]) + v118.m128_f32[0]);
      v120 = p_x;
      v121 = fminf(*((float *)p_x + 2), v132 - v118.m128_f32[0]);
      v122 = *((float *)p_x + 5);
      v123 = p_x;
      _mm_storel_ps(p_x, _mm_min_ps((__m128)*(unsigned __int64 *)p_x, _mm_sub_ps(v115, v119)));
      *((float *)v123 + 2) = v121;
      _mm_storel_ps(
        (double *)((char *)v123 + 12),
        _mm_max_ps((__m128)*(unsigned __int64 *)((char *)v123 + 12), _mm_add_ps(v119, v115)));
      *((float *)v120 + 5) = fmaxf(v122, v118.m128_f32[0] + v132);
    }
  }
  if ( !v139.mNoInit )
  {
    v124 = v139.mSize;
    if ( v139.mSize )
    {
      v125 = v139.mData;
      v126 = 0;
      do
      {
        v127 = (void *)*((_QWORD *)v125 + 4);
        if ( v127 )
        {
          *((_QWORD *)v125 + 5) = v127;
          operator delete(v127);
        }
        *((_QWORD *)v125 + 1) = 0;
        if ( *((_QWORD *)v125 + 2) )
        {
          RBX::Memory::deallocateAligned(*(void **)v125);
          *((_QWORD *)v125 + 2) = 0;
          *(_QWORD *)v125 = 0;
        }
        ++v126;
        v125 = (RBX::CSGConvex *)((char *)v125 + 120);
      }
      while ( v126 < v124 );
    }
  }
  v139.mSize = 0;
  if ( v139.mCapacity )
    RBX::Memory::deallocateAligned(v139.mData);
}


// Address: 0x207ab50 | Name: _ZN3RBX8Graphics17GeometryGenerator29addMeshPartDecompositionDebugEPNS_8MeshPartERKNS1_7OptionsEj
void __fastcall RBX::Graphics::GeometryGenerator::addMeshPartDecompositionDebug(
        RBX::Graphics::GeometryGenerator *this,
        RBX::MeshPart *meshPart,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed)
{
  const RBX::SharedString *PhysicalConfigData; // rax
  const std::string *Contents; // rax

  if ( *((_DWORD *)meshPart + 90) == 2 )
  {
    RBX::Graphics::GeometryGenerator::fillBlockShapeDebug(this, (RBX::PartInstance *)meshPart, options);
  }
  else
  {
    PhysicalConfigData = RBX::TriangleMeshPart::getPhysicalConfigData(meshPart);
    Contents = RBX::SharedString::getContents(PhysicalConfigData);
    RBX::Graphics::GeometryGenerator::fillDecompShapeDebug(this, (RBX::PartInstance *)meshPart, Contents, options);
  }
}


// Address: 0x207aba0 | Name: _ZN3RBX8GraphicsL13getHeadMeshIdEPNS_12PartInstanceEPNS_13DataModelMeshE
RBX::Graphics *__fastcall RBX::Graphics::getHeadMeshId(
        RBX::Graphics *this,
        const RBX::BevelMesh *a2,
        RBX::DataModelMesh *a3,
        __m128d a4)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v6; // r15
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::ClassDescriptor *v8; // r15
  RBX::Reflection::ClassDescriptor *v9; // rax
  __m128d v10; // xmm0
  __m128d v11; // xmm0
  __m128d v12; // xmm0
  __m128d v13; // xmm0
  __m128d v14; // xmm2
  __m128d v15; // xmm0
  __m128d v16; // xmm0
  __m128d v17; // xmm0
  __m128d v18; // xmm2
  double v19; // xmm0_8
  double v20; // xmm1_8
  __m128d v21; // xmm0
  __m128d v22; // xmm0
  __m128d v23; // xmm0
  __m128d v24; // xmm1
  __m128d v25; // xmm0
  __m128d v26; // xmm0
  const char *v27; // rsi
  __m128d v29; // xmm0
  double v30; // xmm2_8
  __m128d v31; // xmm0
  __m128d v32; // xmm0
  __m128d v33; // xmm0
  __m128d v34; // xmm0
  __m128d v35; // xmm1
  double v36; // xmm2_8
  __m128d v37; // xmm0
  __m128d v38; // xmm0
  __m128d v39; // xmm0
  __m128d v40; // xmm0
  __m128d v41; // xmm1
  double v42; // xmm2_8
  __m128d v43; // xmm0
  __m128d v44; // xmm0
  __m128d v45; // xmm0
  __m128d v46; // xmm0
  __m128d v47; // xmm1
  __m128d v48; // xmm2
  __m128d v49; // xmm0
  __m128d v50; // xmm0
  __m128d v51; // xmm0
  __m128d v52; // xmm1
  __m128d v53; // xmm0
  __m128d v54; // xmm0
  __m128d v55; // xmm0
  __m128d v56; // xmm0
  __m128d v57; // rt1
  double v58; // xmm0_8
  __m128d v59; // xmm0
  __m128d v60; // xmm0
  __m128d v61; // xmm2
  __m128d v62; // xmm0
  double v63; // xmm0_8
  double v64; // xmm2_8
  __m128d v65; // xmm0
  __m128d v66; // xmm0
  __m128d v67; // xmm0
  __m128d v68; // xmm0
  __m128d v69; // xmm1
  double v70; // xmm2_8
  __m128d v71; // xmm0
  __m128d v72; // xmm0
  __m128d v73; // xmm0
  __m128d v74; // xmm0
  __m128d v75; // xmm1
  double v76; // xmm2_8
  __m128d v77; // xmm0
  __m128d v78; // xmm0
  double v79; // xmm1_8
  __m128d v80; // xmm0
  __m128d v81; // xmm2
  __m128d v82; // xmm0
  __m128d v83; // xmm0
  double v84; // [rsp+0h] [rbp-78h]
  double v85; // [rsp+0h] [rbp-78h]
  double v86; // [rsp+0h] [rbp-78h]
  unsigned __int64 v87; // [rsp+0h] [rbp-78h]
  unsigned __int64 v88; // [rsp+0h] [rbp-78h]
  unsigned __int64 v89; // [rsp+0h] [rbp-78h]
  unsigned __int64 v90; // [rsp+0h] [rbp-78h]
  double v91; // [rsp+0h] [rbp-78h]
  double v92; // [rsp+0h] [rbp-78h]
  double v93; // [rsp+0h] [rbp-78h]
  double v94; // [rsp+0h] [rbp-78h]
  double v95; // [rsp+0h] [rbp-78h]
  double v96; // [rsp+0h] [rbp-78h]
  double v97; // [rsp+0h] [rbp-78h]
  double v98; // [rsp+0h] [rbp-78h]
  double v99; // [rsp+0h] [rbp-78h]
  double v100; // [rsp+0h] [rbp-78h]
  double v101; // [rsp+0h] [rbp-78h]
  double v102; // [rsp+0h] [rbp-78h]
  unsigned __int64 v103; // [rsp+0h] [rbp-78h]
  __m128d v104; // [rsp+0h] [rbp-78h]
  unsigned __int64 v105; // [rsp+0h] [rbp-78h]
  __m128d v106; // [rsp+0h] [rbp-78h]
  __m128d v107; // [rsp+0h] [rbp-78h]
  unsigned __int64 v108; // [rsp+0h] [rbp-78h]
  unsigned __int64 v109; // [rsp+0h] [rbp-78h]
  __m128d v110; // [rsp+0h] [rbp-78h]
  float v111; // [rsp+10h] [rbp-68h]
  double v112; // [rsp+10h] [rbp-68h]
  double v113; // [rsp+10h] [rbp-68h]
  double v114; // [rsp+10h] [rbp-68h]
  double v115; // [rsp+10h] [rbp-68h]
  double v116; // [rsp+10h] [rbp-68h]
  unsigned __int64 v117; // [rsp+10h] [rbp-68h]
  __m128d v118; // [rsp+10h] [rbp-68h]
  unsigned __int64 v119; // [rsp+10h] [rbp-68h]
  __m128d v120; // [rsp+20h] [rbp-58h]
  float Bevel; // [rsp+20h] [rbp-58h]
  double v122; // [rsp+20h] [rbp-58h]
  double v123; // [rsp+20h] [rbp-58h]
  double v124; // [rsp+20h] [rbp-58h]
  double v125; // [rsp+20h] [rbp-58h]
  double v126; // [rsp+20h] [rbp-58h]
  double v127; // [rsp+20h] [rbp-58h]
  double v128; // [rsp+20h] [rbp-58h]
  unsigned __int64 v129; // [rsp+30h] [rbp-48h]
  unsigned __int64 v130; // [rsp+30h] [rbp-48h]
  unsigned __int64 v131; // [rsp+30h] [rbp-48h]
  unsigned __int64 v132; // [rsp+30h] [rbp-48h]
  __m128d v133; // [rsp+30h] [rbp-48h]
  unsigned __int64 v134; // [rsp+30h] [rbp-48h]
  __m128d v135; // [rsp+30h] [rbp-48h]
  unsigned __int64 v136; // [rsp+30h] [rbp-48h]
  unsigned __int64 v137; // [rsp+30h] [rbp-48h]
  unsigned __int64 v138; // [rsp+30h] [rbp-48h]
  __m128d v139; // [rsp+30h] [rbp-48h]
  double v140; // [rsp+30h] [rbp-48h]
  unsigned __int64 v141; // [rsp+30h] [rbp-48h]
  unsigned __int64 v142; // [rsp+30h] [rbp-48h]
  __m128 v143; // [rsp+40h] [rbp-38h]
  double v144; // [rsp+40h] [rbp-38h]
  double v145; // [rsp+40h] [rbp-38h]
  __m128 v146; // [rsp+40h] [rbp-38h]
  double v147; // [rsp+40h] [rbp-38h]
  double v148; // [rsp+40h] [rbp-38h]
  __m128 v149; // [rsp+50h] [rbp-28h]
  unsigned __int64 v150; // [rsp+50h] [rbp-28h]
  __m128 v151; // [rsp+50h] [rbp-28h]
  unsigned __int64 v152; // [rsp+50h] [rbp-28h]

  if ( !a2 )
  {
LABEL_31:
    v27 = "rbxasset://avatar/heads/head.mesh";
    goto LABEL_32;
  }
  descriptor = a2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    if ( LODWORD(a2[1].registry.px) == 3 )
    {
      v27 = "rbxasset://avatar/heads/headL.mesh";
      goto LABEL_32;
    }
    goto LABEL_31;
  }
  v6 = a2->descriptor;
  v7 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7 + 364) )
  {
    Bevel = RBX::BevelMesh::getBevel(a2);
    *(float *)a4.m128d_f64 = RBX::BevelMesh::getRoundness(a2);
    v146 = (__m128)a4;
    *(float *)a4.m128d_f64 = RBX::BevelMesh::getBulge(a2);
    v151 = (__m128)a4;
    a4.m128d_f64[0] = Bevel;
    v118 = a4;
    if ( Bevel == 0.0
      || (v91 = fabs(a4.m128d_f64[0]),
          v29 = (__m128d)0x3FF0000000000000uLL,
          v29.m128d_f64[0] = G3D::inf(),
          v29.m128d_f64[0] = _mm_cmpeq_sd(v29, (__m128d)COERCE_UNSIGNED_INT64(v91 + 1.0)).m128d_f64[0],
          v30 = v118.m128d_f64[0],
          COERCE_DOUBLE(
            *(_QWORD *)&v29.m128d_f64[0] & 0x3EE4F8B580000000LL
          | ~*(_QWORD *)&v29.m128d_f64[0] & COERCE_UNSIGNED_INT64((v91 + 1.0) * 0.000009999999747378752)) >= v91) )
    {
      if ( v146.m128_f32[0] == 0.0
        || (v31 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
            v92 = *(float *)v31.m128d_f64,
            *(double *)&v132 = *(float *)v31.m128d_f64 + 1.0,
            v31.m128d_f64[0] = G3D::inf(),
            v31.m128d_f64[0] = _mm_cmpeq_sd(v31, (__m128d)v132).m128d_f64[0],
            v30 = v118.m128d_f64[0],
            COERCE_DOUBLE(
              *(_QWORD *)&v31.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v31.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v132 * 0.000009999999747378752)) >= v92) )
      {
        if ( v151.m128_f32[0] == 0.5
          || (v32.m128d_f64[1] = NAN,
              v133.m128d_f64[0] = fabs(v151.m128_f32[0]) + 1.0,
              v32.m128d_f64[0] = G3D::inf(),
              v32.m128d_f64[0] = _mm_cmpeq_sd(v32, v133).m128d_f64[0],
              v30 = v118.m128d_f64[0],
              COERCE_DOUBLE(
                *(_QWORD *)&v32.m128d_f64[0] & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v32.m128d_f64[0] & COERCE_UNSIGNED_INT64(v133.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v151.m128_f32[0] + -0.5)) )
        {
          v27 = "rbxasset://avatar/heads/headA.mesh";
          goto LABEL_32;
        }
      }
    }
    if ( v30 == 0.1 )
      goto LABEL_111;
    v33 = (__m128d)0xBFB999999999999ALL;
    v33.m128d_f64[0] = v30 + -0.1;
    v34 = _mm_and_pd(v33, (__m128d)xmmword_3E49C0);
    v93 = v34.m128d_f64[0];
    v35.m128d_f64[0] = fabs(v30) + 1.0;
    v34.m128d_f64[0] = G3D::inf();
    v34.m128d_f64[0] = _mm_cmpeq_sd(v34, v35).m128d_f64[0];
    v36 = v118.m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v34.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v34.m128d_f64[0] & COERCE_UNSIGNED_INT64(v35.m128d_f64[0] * 0.000009999999747378752)) >= v93 )
    {
LABEL_111:
      if ( v146.m128_f32[0] == 0.0
        || (v37 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
            v94 = *(float *)v37.m128d_f64,
            *(double *)&v134 = *(float *)v37.m128d_f64 + 1.0,
            v37.m128d_f64[0] = G3D::inf(),
            v37.m128d_f64[0] = _mm_cmpeq_sd(v37, (__m128d)v134).m128d_f64[0],
            v36 = v118.m128d_f64[0],
            COERCE_DOUBLE(
              *(_QWORD *)&v37.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v37.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v134 * 0.000009999999747378752)) >= v94) )
      {
        if ( v151.m128_f32[0] == 0.5
          || (v38.m128d_f64[1] = NAN,
              v135.m128d_f64[0] = fabs(v151.m128_f32[0]) + 1.0,
              v38.m128d_f64[0] = G3D::inf(),
              v38.m128d_f64[0] = _mm_cmpeq_sd(v38, v135).m128d_f64[0],
              v36 = v118.m128d_f64[0],
              COERCE_DOUBLE(
                *(_QWORD *)&v38.m128d_f64[0] & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v38.m128d_f64[0] & COERCE_UNSIGNED_INT64(v135.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v151.m128_f32[0] + -0.5)) )
        {
          v27 = "rbxasset://avatar/heads/headC.mesh";
          goto LABEL_32;
        }
      }
    }
    if ( v36 == 0.4 )
      goto LABEL_112;
    v39 = (__m128d)0xBFD999999999999ALL;
    v39.m128d_f64[0] = v36 + -0.4;
    v40 = _mm_and_pd(v39, (__m128d)xmmword_3E49C0);
    v95 = v40.m128d_f64[0];
    v41.m128d_f64[0] = fabs(v36) + 1.0;
    v40.m128d_f64[0] = G3D::inf();
    v40.m128d_f64[0] = _mm_cmpeq_sd(v40, v41).m128d_f64[0];
    v42 = v118.m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v40.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v40.m128d_f64[0] & COERCE_UNSIGNED_INT64(v41.m128d_f64[0] * 0.000009999999747378752)) >= v95 )
    {
LABEL_112:
      if ( v146.m128_f32[0] == 0.0
        || (v43 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
            v96 = *(float *)v43.m128d_f64,
            *(double *)&v136 = *(float *)v43.m128d_f64 + 1.0,
            v43.m128d_f64[0] = G3D::inf(),
            v43.m128d_f64[0] = _mm_cmpeq_sd(v43, (__m128d)v136).m128d_f64[0],
            v42 = v118.m128d_f64[0],
            COERCE_DOUBLE(
              *(_QWORD *)&v43.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v43.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v136 * 0.000009999999747378752)) >= v96) )
      {
        if ( v151.m128_f32[0] == 0.0
          || (v44 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v151),
              v97 = *(float *)v44.m128d_f64,
              *(double *)&v137 = *(float *)v44.m128d_f64 + 1.0,
              v44.m128d_f64[0] = G3D::inf(),
              v44.m128d_f64[0] = _mm_cmpeq_sd(v44, (__m128d)v137).m128d_f64[0],
              v42 = v118.m128d_f64[0],
              COERCE_DOUBLE(
                *(_QWORD *)&v44.m128d_f64[0] & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v44.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v137 * 0.000009999999747378752)) >= v97) )
        {
          v27 = "rbxasset://avatar/heads/headD.mesh";
          goto LABEL_32;
        }
      }
    }
    if ( v42 == 0.66 )
      goto LABEL_113;
    v45 = (__m128d)0xBFE51EB851EB851FLL;
    v45.m128d_f64[0] = v42 + -0.66;
    v46 = _mm_and_pd(v45, (__m128d)xmmword_3E49C0);
    v98 = v46.m128d_f64[0];
    v47.m128d_f64[0] = fabs(v42) + 1.0;
    v46.m128d_f64[0] = G3D::inf();
    v46.m128d_f64[0] = _mm_cmpeq_sd(v46, v47).m128d_f64[0];
    v48 = v118;
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v46.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v46.m128d_f64[0] & COERCE_UNSIGNED_INT64(v47.m128d_f64[0] * 0.000009999999747378752)) >= v98 )
    {
LABEL_113:
      if ( v146.m128_f32[0] == 0.0
        || (v49 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
            v99 = *(float *)v49.m128d_f64,
            *(double *)&v138 = *(float *)v49.m128d_f64 + 1.0,
            v49.m128d_f64[0] = G3D::inf(),
            v49.m128d_f64[0] = _mm_cmpeq_sd(v49, (__m128d)v138).m128d_f64[0],
            v48 = v118,
            COERCE_DOUBLE(
              *(_QWORD *)&v49.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v49.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v138 * 0.000009999999747378752)) >= v99) )
      {
        if ( v151.m128_f32[0] == 0.5
          || (v50.m128d_f64[1] = NAN,
              v139.m128d_f64[0] = fabs(v151.m128_f32[0]) + 1.0,
              v50.m128d_f64[0] = G3D::inf(),
              v50.m128d_f64[0] = _mm_cmpeq_sd(v50, v139).m128d_f64[0],
              v48 = v118,
              COERCE_DOUBLE(
                *(_QWORD *)&v50.m128d_f64[0] & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v50.m128d_f64[0] & COERCE_UNSIGNED_INT64(v139.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v151.m128_f32[0] + -0.5)) )
        {
          v27 = "rbxasset://avatar/heads/headE.mesh";
          goto LABEL_32;
        }
      }
    }
    if ( Bevel == 0.0
      || (v51 = _mm_and_pd((__m128d)xmmword_3E49C0, v48),
          v100 = v51.m128d_f64[0],
          v52.m128d_f64[0] = v51.m128d_f64[0] + 1.0,
          v140 = v51.m128d_f64[0] + 1.0,
          v51.m128d_f64[0] = G3D::inf(),
          v53 = _mm_cmpeq_sd(v51, v52),
          v54 = _mm_or_pd(
                  _mm_and_pd(v53, (__m128d)0x3EE4F8B580000000uLL),
                  _mm_andn_pd(v53, (__m128d)COERCE_UNSIGNED_INT64(v52.m128d_f64[0] * 0.000009999999747378752))),
          v54.m128d_f64[0] >= v100) )
    {
      if ( v146.m128_f32[0] == 0.0
        || (v55 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
            v101 = *(float *)v55.m128d_f64,
            *(double *)&v141 = *(float *)v55.m128d_f64 + 1.0,
            v55.m128d_f64[0] = G3D::inf(),
            v55.m128d_f64[0] = _mm_cmpeq_sd(v55, (__m128d)v141).m128d_f64[0],
            COERCE_DOUBLE(
              *(_QWORD *)&v55.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v55.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v141 * 0.000009999999747378752)) >= v101) )
      {
        if ( v151.m128_f32[0] == 0.0
          || (v56 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v151),
              v102 = *(float *)v56.m128d_f64,
              *(double *)&v142 = *(float *)v56.m128d_f64 + 1.0,
              v56.m128d_f64[0] = G3D::inf(),
              v56.m128d_f64[0] = _mm_cmpeq_sd(v56, (__m128d)v142).m128d_f64[0],
              COERCE_DOUBLE(
                *(_QWORD *)&v56.m128d_f64[0] & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v56.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v142 * 0.000009999999747378752)) >= v102) )
        {
          v27 = "rbxasset://avatar/heads/headF.mesh";
          goto LABEL_32;
        }
      }
      if ( Bevel == 0.0 )
      {
LABEL_75:
        if ( v146.m128_f32[0] == 0.0
          || (v59 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
              v123 = *(float *)v59.m128d_f64,
              *(double *)&v103 = *(float *)v59.m128d_f64 + 1.0,
              v59.m128d_f64[0] = G3D::inf(),
              v59.m128d_f64[0] = _mm_cmpeq_sd(v59, (__m128d)v103).m128d_f64[0],
              COERCE_DOUBLE(
                *(_QWORD *)&v59.m128d_f64[0] & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v59.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v103 * 0.000009999999747378752)) >= v123) )
        {
          if ( v151.m128_f32[0] == 1.0
            || (v60.m128d_f64[1] = NAN,
                v61.m128d_f64[0] = fabs(v151.m128_f32[0]) + 1.0,
                v60.m128d_f64[0] = G3D::inf(),
                v60.m128d_f64[0] = _mm_cmpeq_sd(v60, v61).m128d_f64[0],
                COERCE_DOUBLE(
                  *(_QWORD *)&v60.m128d_f64[0] & 0x3EE4F8B580000000LL
                | ~*(_QWORD *)&v60.m128d_f64[0] & COERCE_UNSIGNED_INT64(v61.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v151.m128_f32[0] + -1.0)) )
          {
            v27 = "rbxasset://avatar/heads/headG.mesh";
            goto LABEL_32;
          }
        }
LABEL_79:
        v62.m128d_f64[1] = v118.m128d_f64[1];
        if ( v118.m128d_f64[0] == 0.2
          || (v104.m128d_f64[0] = fabs(v118.m128d_f64[0]) + 1.0,
              v62.m128d_f64[0] = G3D::inf(),
              v63 = _mm_cmpeq_sd(v62, v104).m128d_f64[0],
              v64 = v118.m128d_f64[0],
              COERCE_DOUBLE(
                *(_QWORD *)&v63 & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v63 & COERCE_UNSIGNED_INT64(v104.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v118.m128d_f64[0] + -0.2)) )
        {
          if ( v146.m128_f32[0] == 0.0
            || (v65 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
                v124 = *(float *)v65.m128d_f64,
                *(double *)&v105 = *(float *)v65.m128d_f64 + 1.0,
                v65.m128d_f64[0] = G3D::inf(),
                v65.m128d_f64[0] = _mm_cmpeq_sd(v65, (__m128d)v105).m128d_f64[0],
                v64 = v118.m128d_f64[0],
                COERCE_DOUBLE(
                  *(_QWORD *)&v65.m128d_f64[0] & 0x3EE4F8B580000000LL
                | ~*(_QWORD *)&v65.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v105 * 0.000009999999747378752)) >= v124) )
          {
            if ( v151.m128_f32[0] == 1.0
              || (v66.m128d_f64[1] = NAN,
                  v106.m128d_f64[0] = fabs(v151.m128_f32[0]) + 1.0,
                  v66.m128d_f64[0] = G3D::inf(),
                  v66.m128d_f64[0] = _mm_cmpeq_sd(v66, v106).m128d_f64[0],
                  v64 = v118.m128d_f64[0],
                  COERCE_DOUBLE(
                    *(_QWORD *)&v66.m128d_f64[0] & 0x3EE4F8B580000000LL
                  | ~*(_QWORD *)&v66.m128d_f64[0] & COERCE_UNSIGNED_INT64(v106.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v151.m128_f32[0] + -1.0)) )
            {
              v27 = "rbxasset://avatar/heads/headH.mesh";
              goto LABEL_32;
            }
          }
        }
        if ( v64 == 0.4 )
          goto LABEL_114;
        v67 = (__m128d)0xBFD999999999999ALL;
        v67.m128d_f64[0] = v64 + -0.4;
        v68 = _mm_and_pd(v67, (__m128d)xmmword_3E49C0);
        v125 = v68.m128d_f64[0];
        v69.m128d_f64[0] = fabs(v64) + 1.0;
        v68.m128d_f64[0] = G3D::inf();
        v68.m128d_f64[0] = _mm_cmpeq_sd(v68, v69).m128d_f64[0];
        v70 = v118.m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v68.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v68.m128d_f64[0] & COERCE_UNSIGNED_INT64(v69.m128d_f64[0] * 0.000009999999747378752)) >= v125 )
        {
LABEL_114:
          if ( v146.m128_f32[0] == 1.0
            || (v71.m128d_f64[1] = NAN,
                v107.m128d_f64[0] = fabs(v146.m128_f32[0]) + 1.0,
                v71.m128d_f64[0] = G3D::inf(),
                v71.m128d_f64[0] = _mm_cmpeq_sd(v71, v107).m128d_f64[0],
                v70 = v118.m128d_f64[0],
                COERCE_DOUBLE(
                  *(_QWORD *)&v71.m128d_f64[0] & 0x3EE4F8B580000000LL
                | ~*(_QWORD *)&v71.m128d_f64[0] & COERCE_UNSIGNED_INT64(v107.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v146.m128_f32[0] + -1.0)) )
          {
            if ( v151.m128_f32[0] == 0.0
              || (v72 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v151),
                  v126 = *(float *)v72.m128d_f64,
                  *(double *)&v108 = *(float *)v72.m128d_f64 + 1.0,
                  v72.m128d_f64[0] = G3D::inf(),
                  v72.m128d_f64[0] = _mm_cmpeq_sd(v72, (__m128d)v108).m128d_f64[0],
                  v70 = v118.m128d_f64[0],
                  COERCE_DOUBLE(
                    *(_QWORD *)&v72.m128d_f64[0] & 0x3EE4F8B580000000LL
                  | ~*(_QWORD *)&v72.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v108 * 0.000009999999747378752)) >= v126) )
            {
              v27 = "rbxasset://avatar/heads/headN.mesh";
              goto LABEL_32;
            }
          }
        }
        if ( v70 == 0.2 )
          goto LABEL_115;
        v73 = (__m128d)0xBFC999999999999ALL;
        v73.m128d_f64[0] = v70 + -0.2;
        v74 = _mm_and_pd(v73, (__m128d)xmmword_3E49C0);
        v127 = v74.m128d_f64[0];
        v75.m128d_f64[0] = fabs(v70) + 1.0;
        v74.m128d_f64[0] = G3D::inf();
        v74.m128d_f64[0] = _mm_cmpeq_sd(v74, v75).m128d_f64[0];
        v76 = v118.m128d_f64[0];
        if ( COERCE_DOUBLE(
               *(_QWORD *)&v74.m128d_f64[0] & 0x3EE4F8B580000000LL
             | ~*(_QWORD *)&v74.m128d_f64[0] & COERCE_UNSIGNED_INT64(v75.m128d_f64[0] * 0.000009999999747378752)) >= v127 )
        {
LABEL_115:
          if ( v146.m128_f32[0] == 0.0
            || (v77 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
                v128 = *(float *)v77.m128d_f64,
                *(double *)&v109 = *(float *)v77.m128d_f64 + 1.0,
                v77.m128d_f64[0] = G3D::inf(),
                v77.m128d_f64[0] = _mm_cmpeq_sd(v77, (__m128d)v109).m128d_f64[0],
                v76 = v118.m128d_f64[0],
                COERCE_DOUBLE(
                  *(_QWORD *)&v77.m128d_f64[0] & 0x3EE4F8B580000000LL
                | ~*(_QWORD *)&v77.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v109 * 0.000009999999747378752)) >= v128) )
          {
            if ( v151.m128_f32[0] == 0.5
              || (v78.m128d_f64[1] = NAN,
                  v110.m128d_f64[0] = fabs(v151.m128_f32[0]) + 1.0,
                  v78.m128d_f64[0] = G3D::inf(),
                  v78.m128d_f64[0] = _mm_cmpeq_sd(v78, v110).m128d_f64[0],
                  v76 = v118.m128d_f64[0],
                  COERCE_DOUBLE(
                    *(_QWORD *)&v78.m128d_f64[0] & 0x3EE4F8B580000000LL
                  | ~*(_QWORD *)&v78.m128d_f64[0] & COERCE_UNSIGNED_INT64(v110.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v151.m128_f32[0] + -0.5)) )
            {
              v27 = "rbxasset://avatar/heads/headO.mesh";
              goto LABEL_32;
            }
          }
        }
        if ( v76 == 0.1
          || (v79 = v76 + -0.1,
              v80.m128d_f64[1] = NAN,
              v81.m128d_f64[0] = fabs(v76) + 1.0,
              v80.m128d_f64[0] = G3D::inf(),
              v80.m128d_f64[0] = _mm_cmpeq_sd(v80, v81).m128d_f64[0],
              COERCE_DOUBLE(
                *(_QWORD *)&v80.m128d_f64[0] & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v80.m128d_f64[0] & COERCE_UNSIGNED_INT64(v81.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v79)) )
        {
          if ( v146.m128_f32[0] == 0.0
            || (v82 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v146),
                v147 = *(float *)v82.m128d_f64,
                *(double *)&v119 = *(float *)v82.m128d_f64 + 1.0,
                v82.m128d_f64[0] = G3D::inf(),
                v82.m128d_f64[0] = _mm_cmpeq_sd(v82, (__m128d)v119).m128d_f64[0],
                COERCE_DOUBLE(
                  *(_QWORD *)&v82.m128d_f64[0] & 0x3EE4F8B580000000LL
                | ~*(_QWORD *)&v82.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v119 * 0.000009999999747378752)) >= v147) )
          {
            if ( v151.m128_f32[0] == 0.0
              || (v83 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v151),
                  v148 = *(float *)v83.m128d_f64,
                  *(double *)&v152 = *(float *)v83.m128d_f64 + 1.0,
                  v83.m128d_f64[0] = G3D::inf(),
                  v83.m128d_f64[0] = _mm_cmpeq_sd(v83, (__m128d)v152).m128d_f64[0],
                  COERCE_DOUBLE(
                    *(_QWORD *)&v83.m128d_f64[0] & 0x3EE4F8B580000000LL
                  | ~*(_QWORD *)&v83.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v152 * 0.000009999999747378752)) >= v148) )
            {
              v27 = "rbxasset://avatar/heads/headP.mesh";
              goto LABEL_32;
            }
          }
        }
        goto LABEL_31;
      }
      v100 = fabs(v118.m128d_f64[0]);
      v54 = (__m128d)0x3EE4F8B580000000uLL;
      v140 = v100 + 1.0;
      v122 = 0.000009999999747378752 * (v100 + 1.0);
    }
    else
    {
      v122 = v52.m128d_f64[0] * 0.000009999999747378752;
    }
    v54.m128d_f64[0] = G3D::inf();
    v57.m128d_f64[0] = v140;
    v58 = _mm_cmpeq_sd(v54, v57).m128d_f64[0];
    if ( COERCE_DOUBLE(~*(_QWORD *)&v58 & *(_QWORD *)&v122 | *(_QWORD *)&v58 & 0x3EE4F8B580000000LL) < v100 )
      goto LABEL_79;
    goto LABEL_75;
  }
  v8 = a2->descriptor;
  v9 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9 + 364) )
    goto LABEL_31;
  v111 = RBX::BevelMesh::getBevel(a2);
  *(float *)a4.m128d_f64 = RBX::BevelMesh::getRoundness(a2);
  v143 = (__m128)a4;
  *(float *)a4.m128d_f64 = RBX::BevelMesh::getBulge(a2);
  v149 = (__m128)a4;
  a4.m128d_f64[0] = v111;
  v120 = a4;
  if ( v111 == 0.0
    || (v10 = _mm_and_pd((__m128d)xmmword_3E49C0, a4),
        v84 = v10.m128d_f64[0],
        *(double *)&v129 = v10.m128d_f64[0] + 1.0,
        v10.m128d_f64[0] = G3D::inf(),
        v10.m128d_f64[0] = _mm_cmpeq_sd(v10, (__m128d)v129).m128d_f64[0],
        COERCE_DOUBLE(
          *(_QWORD *)&v10.m128d_f64[0] & 0x3EE4F8B580000000LL
        | ~*(_QWORD *)&v10.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v129 * 0.000009999999747378752)) >= v84) )
  {
    if ( v143.m128_f32[0] == 0.0
      || (v11 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v143),
          v85 = *(float *)v11.m128d_f64,
          *(double *)&v130 = *(float *)v11.m128d_f64 + 1.0,
          v11.m128d_f64[0] = G3D::inf(),
          v11.m128d_f64[0] = _mm_cmpeq_sd(v11, (__m128d)v130).m128d_f64[0],
          COERCE_DOUBLE(
            *(_QWORD *)&v11.m128d_f64[0] & 0x3EE4F8B580000000LL
          | ~*(_QWORD *)&v11.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v130 * 0.000009999999747378752)) >= v85) )
    {
      if ( v149.m128_f32[0] == 0.0
        || (v12 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v149),
            v86 = *(float *)v12.m128d_f64,
            *(double *)&v131 = *(float *)v12.m128d_f64 + 1.0,
            v12.m128d_f64[0] = G3D::inf(),
            v12.m128d_f64[0] = _mm_cmpeq_sd(v12, (__m128d)v131).m128d_f64[0],
            COERCE_DOUBLE(
              *(_QWORD *)&v12.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v12.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v131 * 0.000009999999747378752)) >= v86) )
      {
        v27 = "rbxasset://avatar/heads/headB.mesh";
        goto LABEL_32;
      }
    }
  }
  if ( v111 == 0.5
    || (v13.m128d_f64[1] = v120.m128d_f64[1],
        v14.m128d_f64[0] = fabs(v120.m128d_f64[0]) + 1.0,
        v13.m128d_f64[0] = G3D::inf(),
        v13.m128d_f64[0] = _mm_cmpeq_sd(v13, v14).m128d_f64[0],
        COERCE_DOUBLE(
          *(_QWORD *)&v13.m128d_f64[0] & 0x3EE4F8B580000000LL
        | ~*(_QWORD *)&v13.m128d_f64[0] & COERCE_UNSIGNED_INT64(v14.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v120.m128d_f64[0] + -0.5)) )
  {
    if ( v143.m128_f32[0] == 0.0
      || (v15 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v143),
          v112 = *(float *)v15.m128d_f64,
          *(double *)&v87 = *(float *)v15.m128d_f64 + 1.0,
          v15.m128d_f64[0] = G3D::inf(),
          v15.m128d_f64[0] = _mm_cmpeq_sd(v15, (__m128d)v87).m128d_f64[0],
          COERCE_DOUBLE(
            *(_QWORD *)&v15.m128d_f64[0] & 0x3EE4F8B580000000LL
          | ~*(_QWORD *)&v15.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v87 * 0.000009999999747378752)) >= v112) )
    {
      if ( v149.m128_f32[0] == 0.0
        || (v16 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v149),
            v113 = *(float *)v16.m128d_f64,
            *(double *)&v88 = *(float *)v16.m128d_f64 + 1.0,
            v16.m128d_f64[0] = G3D::inf(),
            v16.m128d_f64[0] = _mm_cmpeq_sd(v16, (__m128d)v88).m128d_f64[0],
            COERCE_DOUBLE(
              *(_QWORD *)&v16.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v16.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v88 * 0.000009999999747378752)) >= v113) )
      {
        v27 = "rbxasset://avatar/heads/headI.mesh";
        goto LABEL_32;
      }
    }
  }
  v17.m128d_f64[1] = v120.m128d_f64[1];
  if ( v120.m128d_f64[0] == 0.3
    || (v18.m128d_f64[0] = fabs(v120.m128d_f64[0]) + 1.0,
        v17.m128d_f64[0] = G3D::inf(),
        v19 = _mm_cmpeq_sd(v17, v18).m128d_f64[0],
        v20 = v120.m128d_f64[0],
        COERCE_DOUBLE(
          *(_QWORD *)&v19 & 0x3EE4F8B580000000LL
        | ~*(_QWORD *)&v19 & COERCE_UNSIGNED_INT64(v18.m128d_f64[0] * 0.000009999999747378752)) >= fabs(v120.m128d_f64[0] + -0.3)) )
  {
    if ( v143.m128_f32[0] == 0.0
      || (v21 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v143),
          v114 = *(float *)v21.m128d_f64,
          *(double *)&v89 = *(float *)v21.m128d_f64 + 1.0,
          v21.m128d_f64[0] = G3D::inf(),
          v21.m128d_f64[0] = _mm_cmpeq_sd(v21, (__m128d)v89).m128d_f64[0],
          v20 = v120.m128d_f64[0],
          COERCE_DOUBLE(
            *(_QWORD *)&v21.m128d_f64[0] & 0x3EE4F8B580000000LL
          | ~*(_QWORD *)&v21.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v89 * 0.000009999999747378752)) >= v114) )
    {
      if ( v149.m128_f32[0] == 0.0
        || (v22 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v149),
            v115 = *(float *)v22.m128d_f64,
            *(double *)&v90 = *(float *)v22.m128d_f64 + 1.0,
            v22.m128d_f64[0] = G3D::inf(),
            v22.m128d_f64[0] = _mm_cmpeq_sd(v22, (__m128d)v90).m128d_f64[0],
            v20 = v120.m128d_f64[0],
            COERCE_DOUBLE(
              *(_QWORD *)&v22.m128d_f64[0] & 0x3EE4F8B580000000LL
            | ~*(_QWORD *)&v22.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v90 * 0.000009999999747378752)) >= v115) )
      {
        v27 = "rbxasset://avatar/heads/headJ.mesh";
        goto LABEL_32;
      }
    }
  }
  if ( v20 != 0.05 )
  {
    v23.m128d_f64[1] = NAN;
    v116 = fabs(v20 + -0.05);
    v24.m128d_f64[0] = fabs(v20) + 1.0;
    v23.m128d_f64[0] = G3D::inf();
    v23.m128d_f64[0] = _mm_cmpeq_sd(v23, v24).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v23.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v23.m128d_f64[0] & COERCE_UNSIGNED_INT64(v24.m128d_f64[0] * 0.000009999999747378752)) < v116 )
      goto LABEL_31;
  }
  if ( v143.m128_f32[0] != 0.0 )
  {
    v25 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v143);
    v144 = *(float *)v25.m128d_f64;
    *(double *)&v117 = *(float *)v25.m128d_f64 + 1.0;
    v25.m128d_f64[0] = G3D::inf();
    v25.m128d_f64[0] = _mm_cmpeq_sd(v25, (__m128d)v117).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v25.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v25.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v117 * 0.000009999999747378752)) < v144 )
      goto LABEL_31;
  }
  if ( v149.m128_f32[0] != 0.0 )
  {
    v26 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v149);
    v145 = *(float *)v26.m128d_f64;
    *(double *)&v150 = *(float *)v26.m128d_f64 + 1.0;
    v26.m128d_f64[0] = G3D::inf();
    v26.m128d_f64[0] = _mm_cmpeq_sd(v26, (__m128d)v150).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v26.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v26.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v150 * 0.000009999999747378752)) < v145 )
      goto LABEL_31;
  }
  v27 = "rbxasset://avatar/heads/headM.mesh";
LABEL_32:
  RBX::ContentId::ContentId(this, v27);
  return this;
}


// Address: 0x207c1e0 | Name: _ZN3RBX8Graphics17GeometryGenerator11addCylinderILb1EEEvRKN3G3D7Vector3ES6_PNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsEjb
void __fastcall RBX::Graphics::GeometryGenerator::addCylinder<true>(
        RBX::Graphics::GeometryGenerator *this,
        const RBX::Vector3 *size,
        const RBX::Vector3 *center,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        __m128 a7,
        __m128 a8,
        double a9,
        __m128 a10,
        unsigned int randomSeed,
        bool ignoreMaterialsStuds)
{
  bool v14; // r12
  unsigned __int64 v15; // rcx
  int v16; // eax
  bool v17; // zf
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // r14d
  float v24; // xmm0_4
  __int32 v25; // eax
  int extra; // ebp
  int v27; // r12d
  __int64 v28; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v30; // xmm5
  RBX::PartMaterial v31; // eax
  signed int v32; // ecx
  signed int v33; // edx
  __m128 v34; // xmm0
  float v35; // xmm1_4
  RBX::PartMaterial v36; // eax
  float Tiling; // xmm0_4
  __m128 v38; // xmm0
  __m128 v39; // xmm11
  __int32 v40; // xmm10_4
  __int32 v41; // xmm7_4
  __int32 v42; // xmm1_4
  int v43; // xmm6_4
  __m128 v44; // xmm2
  int v45; // xmm4_4
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r13
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // r11
  __m128 v48; // xmm0
  __m128 v49; // xmm14
  RBX::Primitive *px; // rcx
  char v51; // al
  RBX::Decal *v52; // r12
  int v53; // edx
  int v54; // eax
  __m128 v55; // xmm0
  __m128 v56; // xmm1
  __m128 v57; // xmm2
  __int64 v58; // rax
  char v59; // bl
  __m128 v60; // xmm3
  unsigned __int64 v61; // rax
  int v62; // ecx
  __m128i v63; // xmm1
  char v64; // al
  float v65; // xmm0_4
  __m128 v66; // xmm1
  __int64 v67; // rax
  __m128i v68; // xmm2
  __int64 v69; // rbx
  RBX::Reflection::ClassDescriptor *v70; // rax
  bool v71; // cc
  unsigned int v72; // eax
  int v73; // ecx
  int v74; // ecx
  __m128 v75; // xmm0
  __m128 v76; // xmm3
  __int64 v77; // r14
  __int64 v78; // rbp
  __int64 v79; // rbx
  RBX::Reflection::ClassDescriptor *v80; // rax
  unsigned int v81; // eax
  int v82; // ecx
  int v83; // ecx
  __m128 v84; // xmm0
  __m128 v85; // xmm1
  float v86; // xmm3_4
  float v87; // xmm15_4
  unsigned __int64 v88; // rbp
  __m128 v89; // xmm1
  __m128 v90; // xmm0
  __int64 v91; // rbx
  __int64 v92; // r14
  __m128 v93; // xmm12
  __m128 v94; // xmm11
  __m128 v95; // xmm13
  __m128 v96; // xmm6
  __m128 v97; // xmm4
  float v98; // xmm10_4
  float v99; // xmm9_4
  float v100; // xmm8_4
  float v101; // xmm1_4
  float v102; // xmm6_4
  float v103; // xmm7_4
  __m128i v104; // xmm0
  int v105; // r8d
  int v106; // edi
  __m128 v107; // xmm10
  __m128 y_low; // xmm1
  __m128 v109; // xmm6
  __m128 v110; // xmm2
  __m128 v111; // xmm13
  int v112; // edx
  __int64 v113; // rcx
  __m128i v114; // xmm3
  float v115; // xmm4_4
  float v116; // xmm2_4
  __m128 v117; // xmm1
  int v118; // edx
  int v119; // esi
  float v120; // xmm3_4
  float v121; // xmm4_4
  __int64 v122; // rbx
  __int64 v123; // rcx
  float *v124; // r14
  unsigned __int64 v125; // rax
  __int64 v126; // rax
  float v127; // xmm2_4
  float v128; // xmm0_4
  __m128 v129; // xmm3
  __m128 v130; // xmm1
  int i; // r12d
  float v132; // xmm0_4
  G3D::Vector2 v133; // rax
  __m128 v134; // xmm1
  float v135; // xmm0_4
  __m128i v136; // xmm3
  __m128i v137; // xmm2
  float v138; // xmm5_4
  __m128 v139; // xmm1
  __m128 v140; // xmm4
  __m128 v141; // xmm1
  __m128 v142; // xmm0
  int v143; // ebp
  __int64 v144; // rcx
  int v145; // edx
  int v146; // esi
  float v147; // xmm1_4
  float v148; // xmm0_4
  __m128 v149; // xmm2
  __int32 v150; // xmm4_4
  __int64 v151; // rax
  __int16 v152; // r8
  unsigned int v153; // ecx
  int v154; // edx
  __int16 v155; // r10
  __int16 v156; // r14
  __int64 v157; // rsi
  __int64 v158; // rsi
  __int64 v159; // rsi
  __int64 v160; // rdi
  __int64 v161; // rsi
  __int64 v162; // rsi
  __int64 v163; // rdi
  __int64 v164; // rsi
  __int64 v165; // rsi
  __int64 v166; // rdi
  __int64 v167; // rsi
  __int64 v168; // rsi
  __int64 v169; // rdi
  __int64 v170; // rsi
  __int64 v171; // rsi
  __int64 v172; // rdi
  __int64 v173; // rsi
  int v174; // eax
  __m128 v175; // xmm0
  __m128 v176; // xmm0
  __m128 v177; // xmm1
  float *v178; // r10
  int v179; // ecx
  int v180; // esi
  float v181; // xmm1_4
  float v182; // xmm6_4
  float v183; // xmm4_4
  __m128i v184; // xmm0
  float v185; // xmm2_4
  __m128 v186; // xmm5
  float v187; // xmm3_4
  unsigned __int64 v188; // rax
  __m128 v189; // xmm1
  unsigned int v190; // edx
  __m128i v191; // xmm9
  __int32 v192; // xmm8_4
  __int64 v193; // r9
  __int64 v194; // rbp
  __m128 v195; // xmm8
  __m128 v196; // xmm3
  __m128 v197; // xmm10
  __m128 v198; // xmm12
  __m128 v199; // xmm15
  __m128 v200; // xmm5
  __m128 v201; // xmm11
  float v202; // xmm13_4
  float v203; // xmm0_4
  float v204; // xmm4_4
  float v205; // xmm15_4
  float v206; // xmm13_4
  float v207; // xmm4_4
  float v208; // xmm0_4
  float v209; // xmm15_4
  float v210; // xmm13_4
  float v211; // xmm11_4
  int v212; // r11d
  int v213; // r14d
  __m128 v214; // xmm4
  float v215; // xmm6_4
  __m128 v216; // xmm7
  __int32 v217; // edi
  int v218; // ecx
  unsigned int v219; // edx
  float v220; // xmm1_4
  float v221; // xmm11_4
  __int64 v222; // r9
  __int64 v223; // rax
  __m128 v224; // xmm0
  __m128 v225; // xmm1
  __int16 v226; // r9
  unsigned __int16 v227; // ax
  __int64 v228; // rsi
  __int64 v229; // rbp
  unsigned __int16 v230; // r8
  __int64 v231; // rsi
  __int64 v232; // rbx
  __int64 v233; // rdx
  unsigned __int16 v234; // r10
  __int64 v235; // rbx
  __int64 v236; // rbx
  __int64 v237; // rdx
  unsigned __int16 v238; // r8
  __int64 v239; // rbx
  __int64 v240; // rbx
  __int64 v241; // rdx
  unsigned __int16 v242; // r10
  __int64 v243; // rbx
  __int64 v244; // rbx
  __int64 v245; // rdx
  unsigned __int16 v246; // r8
  __int64 v247; // rbx
  __int64 v248; // rsi
  __int64 v249; // rdx
  __int64 v250; // rsi
  __m128 x_low; // xmm2
  __m128 v252; // xmm4
  __m128 v253; // xmm5
  __m128 v254; // xmm0
  __m128 v255; // xmm2
  __m128 v256; // xmm1
  __m128 v257; // xmm5
  __m128 v258; // xmm6
  __m128 v259; // xmm5
  double *v260; // rax
  double *v261; // roff
  __m128 v262; // xmm0
  bool v263; // [rsp+3h] [rbp-625h]
  int v264; // [rsp+4h] [rbp-624h]
  unsigned int v265; // [rsp+4h] [rbp-624h]
  int v266; // [rsp+4h] [rbp-624h]
  bool v267; // [rsp+8h] [rbp-620h]
  float v268; // [rsp+8h] [rbp-620h]
  unsigned int v269; // [rsp+8h] [rbp-620h]
  float v270; // [rsp+8h] [rbp-620h]
  float v271; // [rsp+Ch] [rbp-61Ch]
  float v272; // [rsp+Ch] [rbp-61Ch]
  float v273; // [rsp+Ch] [rbp-61Ch]
  float v274; // [rsp+10h] [rbp-618h]
  __int16 v275; // [rsp+10h] [rbp-618h]
  __int16 v276; // [rsp+10h] [rbp-618h]
  __int64 mIndexCountShadow; // [rsp+18h] [rbp-610h]
  unsigned __int16 *mIndices; // [rsp+20h] [rbp-608h]
  __int64 mIndexCount; // [rsp+28h] [rbp-600h]
  __int64 v280; // [rsp+30h] [rbp-5F8h]
  int v281; // [rsp+38h] [rbp-5F0h]
  float v282; // [rsp+40h] [rbp-5E8h]
  float v283; // [rsp+40h] [rbp-5E8h]
  float v284; // [rsp+40h] [rbp-5E8h]
  float v285; // [rsp+44h] [rbp-5E4h]
  float v286; // [rsp+44h] [rbp-5E4h]
  float v287; // [rsp+44h] [rbp-5E4h]
  int v288; // [rsp+48h] [rbp-5E0h]
  int v289; // [rsp+48h] [rbp-5E0h]
  int v290; // [rsp+48h] [rbp-5E0h]
  int v291; // [rsp+48h] [rbp-5E0h]
  unsigned __int16 *mIndicesShadow; // [rsp+50h] [rbp-5D8h]
  float v293; // [rsp+58h] [rbp-5D0h]
  RBX::Color4uint8 Color; // [rsp+5Ch] [rbp-5CCh]
  unsigned __int64 v295; // [rsp+60h] [rbp-5C8h]
  float v297; // [rsp+70h] [rbp-5B8h]
  float v298; // [rsp+70h] [rbp-5B8h]
  __m128i v299; // [rsp+70h] [rbp-5B8h]
  float v300; // [rsp+70h] [rbp-5B8h]
  __m128 v301; // [rsp+80h] [rbp-5A8h]
  float v302; // [rsp+80h] [rbp-5A8h]
  RBX::Decal *v303; // [rsp+98h] [rbp-590h]
  __int64 mVertexCountShadow; // [rsp+A0h] [rbp-588h]
  __int64 mVertexCount; // [rsp+A8h] [rbp-580h]
  int v306; // [rsp+B0h] [rbp-578h]
  float v307; // [rsp+B0h] [rbp-578h]
  G3D::Vector2 v308; // [rsp+B8h] [rbp-570h] BYREF
  __m128 v309; // [rsp+C0h] [rbp-568h]
  __int64 v310; // [rsp+D0h] [rbp-558h]
  const RBX::Vector3 *v311; // [rsp+D8h] [rbp-550h]
  __m128 v312; // [rsp+E0h] [rbp-548h]
  __m128 v313; // [rsp+F0h] [rbp-538h]
  __m128i v314; // [rsp+100h] [rbp-528h] BYREF
  __m128i v315; // [rsp+110h] [rbp-518h]
  __m128 v316; // [rsp+120h] [rbp-508h]
  __m128 v317; // [rsp+130h] [rbp-4F8h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v318; // [rsp+140h] [rbp-4E8h]
  float v319; // [rsp+14Ch] [rbp-4DCh]
  __m128 v320; // [rsp+150h] [rbp-4D8h]
  __m128 v321; // [rsp+160h] [rbp-4C8h]
  __m128 v322; // [rsp+170h] [rbp-4B8h]
  __m128 v323; // [rsp+180h] [rbp-4A8h]
  __m128 v324; // [rsp+190h] [rbp-498h]
  __m128 v325; // [rsp+1A0h] [rbp-488h]
  __m128 v326; // [rsp+1B0h] [rbp-478h]
  __m128 v327; // [rsp+1C0h] [rbp-468h]
  __m128 v328; // [rsp+1D0h] [rbp-458h]
  __m128 v329; // [rsp+1E0h] [rbp-448h]
  __m128 v330; // [rsp+1F0h] [rbp-438h]
  __int32 v331; // [rsp+200h] [rbp-428h] BYREF
  __int32 v332; // [rsp+204h] [rbp-424h]
  _DWORD v333[4]; // [rsp+208h] [rbp-420h]
  __int64 v334; // [rsp+218h] [rbp-410h] BYREF
  int v335; // [rsp+220h] [rbp-408h]
  __int64 v336; // [rsp+224h] [rbp-404h] BYREF
  __int32 v337; // [rsp+22Ch] [rbp-3FCh]
  __int32 v338; // [rsp+230h] [rbp-3F8h]
  __int32 v339; // [rsp+234h] [rbp-3F4h]
  int v340; // [rsp+238h] [rbp-3F0h]
  __int32 v341; // [rsp+23Ch] [rbp-3ECh]
  __int32 v342; // [rsp+240h] [rbp-3E8h]
  int v343; // [rsp+244h] [rbp-3E4h]
  __m128 v344; // [rsp+250h] [rbp-3D8h]
  __m128 v345; // [rsp+260h] [rbp-3C8h]
  __m128 v346; // [rsp+270h] [rbp-3B8h]
  __m128i v347; // [rsp+280h] [rbp-3A8h]
  __m128i v348; // [rsp+290h] [rbp-398h]
  __m128 v349; // [rsp+2A0h] [rbp-388h]
  __m128 v350; // [rsp+2B0h] [rbp-378h]
  __m128 v351; // [rsp+2C0h] [rbp-368h]
  __m128 v352; // [rsp+2D0h] [rbp-358h]
  __m128 v353; // [rsp+2E0h] [rbp-348h]
  __m128 v354; // [rsp+2F0h] [rbp-338h]
  const RBX::Vector3 *v355; // [rsp+300h] [rbp-328h]
  double *p_x; // [rsp+308h] [rbp-320h]
  unsigned __int64 v357; // [rsp+310h] [rbp-318h]
  int v358; // [rsp+318h] [rbp-310h]
  unsigned __int64 v359; // [rsp+31Ch] [rbp-30Ch]
  int v360; // [rsp+324h] [rbp-304h]
  __int64 v361; // [rsp+328h] [rbp-300h]
  int v362; // [rsp+330h] [rbp-2F8h]
  __int64 v363; // [rsp+334h] [rbp-2F4h]
  int v364; // [rsp+33Ch] [rbp-2ECh]
  unsigned __int64 v365; // [rsp+340h] [rbp-2E8h]
  int v366; // [rsp+348h] [rbp-2E0h]
  unsigned __int64 v367; // [rsp+34Ch] [rbp-2DCh]
  int v368; // [rsp+354h] [rbp-2D4h]
  __int64 v369; // [rsp+358h] [rbp-2D0h]
  int v370; // [rsp+360h] [rbp-2C8h]
  __int64 v371; // [rsp+364h] [rbp-2C4h]
  int v372; // [rsp+36Ch] [rbp-2BCh]
  __m128 v373; // [rsp+370h] [rbp-2B8h]
  __m128 v374; // [rsp+380h] [rbp-2A8h]
  __m128 v375; // [rsp+390h] [rbp-298h]
  __m128 v376; // [rsp+3A0h] [rbp-288h]
  __m128 v377; // [rsp+3B0h] [rbp-278h]
  __int128 v378; // [rsp+3C0h] [rbp-268h]
  __m128 v379; // [rsp+3D0h] [rbp-258h]
  __m128 v380; // [rsp+3E0h] [rbp-248h]
  __m128 v381; // [rsp+3F0h] [rbp-238h]
  unsigned __int64 v382; // [rsp+400h] [rbp-228h]
  unsigned int v383; // [rsp+408h] [rbp-220h]
  unsigned __int64 v384; // [rsp+40Ch] [rbp-21Ch]
  int v385; // [rsp+414h] [rbp-214h]
  unsigned __int64 v386; // [rsp+418h] [rbp-210h]
  unsigned int v387; // [rsp+420h] [rbp-208h]
  unsigned __int64 v388; // [rsp+424h] [rbp-204h]
  __int128 v389; // [rsp+42Ch] [rbp-1FCh]
  unsigned __int64 v390; // [rsp+43Ch] [rbp-1ECh]
  unsigned int v391; // [rsp+444h] [rbp-1E4h]
  __int64 v392; // [rsp+450h] [rbp-1D8h] BYREF
  int v393; // [rsp+458h] [rbp-1D0h]
  unsigned __int64 v394; // [rsp+45Ch] [rbp-1CCh]
  int v395; // [rsp+464h] [rbp-1C4h]
  unsigned __int64 v396; // [rsp+468h] [rbp-1C0h]
  int v397; // [rsp+470h] [rbp-1B8h]
  __int64 v398; // [rsp+474h] [rbp-1B4h]
  int v399; // [rsp+47Ch] [rbp-1ACh]
  unsigned __int64 v400; // [rsp+480h] [rbp-1A8h]
  __int128 v401; // [rsp+488h] [rbp-1A0h]
  __int64 v402; // [rsp+498h] [rbp-190h]
  int v403; // [rsp+4A0h] [rbp-188h]
  unsigned __int64 v404; // [rsp+4A4h] [rbp-184h]
  __int128 v405; // [rsp+4ACh] [rbp-17Ch]
  _QWORD v406[2]; // [rsp+4BCh] [rbp-16Ch] BYREF
  int v407; // [rsp+4CCh] [rbp-15Ch]
  unsigned __int64 v408; // [rsp+4D0h] [rbp-158h]
  int v409; // [rsp+4D8h] [rbp-150h]
  unsigned __int64 v410; // [rsp+4DCh] [rbp-14Ch]
  int v411; // [rsp+4E4h] [rbp-144h]
  __int64 v412; // [rsp+4E8h] [rbp-140h]
  int v413; // [rsp+4F0h] [rbp-138h]
  unsigned __int64 v414; // [rsp+4F4h] [rbp-134h]
  unsigned int v415; // [rsp+4FCh] [rbp-12Ch]
  unsigned __int64 v416; // [rsp+500h] [rbp-128h]
  int v417; // [rsp+508h] [rbp-120h]
  int v418; // [rsp+50Ch] [rbp-11Ch]
  __int128 v419; // [rsp+510h] [rbp-118h]
  __int128 v420; // [rsp+520h] [rbp-108h]
  int v421; // [rsp+530h] [rbp-F8h]
  int v422; // [rsp+534h] [rbp-F4h]
  __int128 v423; // [rsp+540h] [rbp-E8h]
  __int64 v424; // [rsp+550h] [rbp-D8h]
  unsigned __int64 v425; // [rsp+558h] [rbp-D0h]
  unsigned int v426; // [rsp+560h] [rbp-C8h]
  unsigned __int64 v427; // [rsp+564h] [rbp-C4h]
  __int128 v428; // [rsp+56Ch] [rbp-BCh]
  __int64 v429; // [rsp+57Ch] [rbp-ACh]
  int v430; // [rsp+584h] [rbp-A4h]
  __m128 v431; // [rsp+590h] [rbp-98h]
  __m128 v432; // [rsp+5A0h] [rbp-88h]
  __m128 v433; // [rsp+5B0h] [rbp-78h]
  __m128 v434; // [rsp+5C0h] [rbp-68h]
  __m128 v435; // [rsp+5D0h] [rbp-58h]
  G3D::Vector3 v436; // 0:kr20_12.12

  v311 = center;
  v14 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  v436 = G3D::Vector3::yxz(size);
  a7.m128_i32[0] = LODWORD(v436.x);
  a7.m128_i32[1] = LODWORD(v436.y);
  a8.m128_i32[0] = LODWORD(v436.z);
  v309 = a7;
  v320 = a8;
  v303 = decal;
  if ( decal )
  {
    v15 = *((int *)decal + 42);
    if ( v15 < 5 && (v16 = 27, _bittest(&v16, v15)) )
    {
      v18 = dword_58CFE0[v15];
      v19 = dword_58D000[v15];
      v20 = dword_58D020[v15];
    }
    else
    {
      v17 = (_DWORD)v15 == 3 * ((int)v15 / 3);
      v18 = 72;
      if ( (_DWORD)v15 != 3 * ((int)v15 / 3) )
        v18 = 0;
      v19 = 36;
      if ( (_DWORD)v15 == 3 * ((int)v15 / 3) )
        v19 = 0;
      v20 = 14;
      if ( v17 )
        v20 = 29;
    }
  }
  else
  {
    v20 = 114;
    v18 = 144;
    v19 = 144;
  }
  v21 = v19 + v18;
  this->mVertexCount += v20;
  this->mIndexCount += v21;
  if ( v14 )
  {
    this->mVertexCountShadow += v20;
    this->mIndexCountShadow += v21;
  }
  if ( this->mVertices )
  {
    v288 = 0;
    Color = RBX::Graphics::getColor(part, decal, 0, options, randomSeed, 1);
    RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
    Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
    v297 = fmaxf(0.0, part->reflectance);
    v24 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
    v293 = 1.0;
    v264 = 0;
    v25 = 0;
    extra = 0;
    if ( (options->flags & 0x40) == 0 )
    {
      extra = options->extra;
      v288 = (int)(float)(fminf(1.0, v297) * 255.0) << 24;
      v25 = (unsigned __int16)((unsigned __int16)(int)fminf(255.0, fmaxf(1.0, v24 + 0.5)) << 8);
      v264 = *(_DWORD *)&Specular & 0xFF0000;
    }
    v317.m128_i32[0] = v25;
    LODWORD(v298) = _mm_shuffle_ps(v309, v309, 229).m128_u32[0];
    v376 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
    v377 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
    v374 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
    v379 = (__m128)LODWORD(options->cframe.rotation.elt[2][0]);
    v375 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
    v378 = LODWORD(options->cframe.rotation.elt[2][1]);
    v434 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
    v433 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
    v432 = (__m128)LODWORD(options->cframe.rotation.elt[2][2]);
    v355 = size;
    if ( v303 )
    {
      v267 = v14;
      v27 = extra;
      v28 = *((_QWORD *)v303 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v30 = 0;
      if ( *(unsigned __int16 *)(v28 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v30 = _mm_div_ps(
                (__m128)*(unsigned __int64 *)((char *)v303 + 236),
                (__m128)*(unsigned __int64 *)((char *)v303 + 228));
      extra = v27;
      v14 = v267;
    }
    else
    {
      v31 = RBX::PartInstance::getRenderMaterial(part);
      v32 = (randomSeed >> 3) & 0x3F;
      v33 = (randomSeed >> 9) & 0x3F;
      if ( v31 == RBX::PartMaterial::BRICK_MATERIAL || v31 == RBX::PartMaterial::WOODPLANKS_MATERIAL )
      {
        a10.m128_f32[0] = (float)v32;
        v34 = 0;
        v34.m128_f32[0] = (float)v33;
      }
      else
      {
        v35 = (float)((float)(v298 + v309.m128_f32[0]) + v320.m128_f32[0]) * 0.5;
        a10 = (__m128)dword_58CA00[v32];
        v34 = (__m128)dword_58CA00[v33];
        a10.m128_f32[0] = (float)((float)(a10.m128_f32[0] + a10.m128_f32[0]) + -1.0) * v35;
        v34.m128_f32[0] = (float)((float)(v34.m128_f32[0] + v34.m128_f32[0]) + -1.0) * v35;
      }
      v316 = _mm_unpacklo_ps(a10, v34);
      v36 = RBX::PartInstance::getRenderMaterial(part);
      Tiling = RBX::Graphics::MaterialGenerator::getTiling(v36);
      v30 = v316;
      v293 = Tiling;
    }
    v357 = 0xBF800000BF800000LL;
    v358 = -1082130432;
    v359 = 0xBF800000BF800000LL;
    v360 = 1065353216;
    v361 = 0x3F800000BF800000LL;
    v362 = -1082130432;
    v363 = 0x3F800000BF800000LL;
    v364 = 1065353216;
    v365 = 0xBF8000003F800000LL;
    v366 = -1082130432;
    v367 = 0xBF8000003F800000LL;
    v368 = 1065353216;
    v369 = 0x3F8000003F800000LL;
    v370 = -1082130432;
    v371 = 0x3F8000003F800000LL;
    v372 = 1065353216;
    v382 = 0xBF80000080000000LL;
    v383 = 0x80000000;
    v384 = 0x8000000080000000LL;
    v385 = -1082130432;
    v386 = 0xBF80000080000000LL;
    v387 = 0x80000000;
    v388 = 0xBF80000080000000LL;
    v389 = xmmword_3E8350;
    v390 = 0xBF80000080000000LL;
    v391 = 0x80000000;
    v423 = xmmword_3E5C00;
    v424 = 0;
    v425 = 0x80000000BF800000LL;
    v426 = 0x80000000;
    v427 = 0x8000000080000000LL;
    v428 = xmmword_3E6300;
    v429 = 1065353216;
    v430 = 0;
    v38 = v376;
    v331 = v376.m128_i32[0];
    v39 = v374;
    v332 = v374.m128_i32[0];
    v40 = v379.m128_i32[0];
    v333[0] = v379.m128_i32[0];
    v41 = v377.m128_i32[0];
    v333[1] = v377.m128_i32[0];
    v42 = v375.m128_i32[0];
    v333[2] = v375.m128_i32[0];
    v43 = v378;
    v333[3] = v378;
    v44 = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0);
    v45 = v378 ^ v44.m128_i32[0];
    _mm_storel_ps((double *)&v334, _mm_unpacklo_ps(_mm_xor_ps(v377, v44), _mm_xor_ps(v375, v44)));
    v335 = v45;
    _mm_storel_ps((double *)&v336, _mm_unpacklo_ps(_mm_xor_ps(v38, v44), _mm_xor_ps(v39, v44)));
    v337 = v44.m128_i32[0] ^ v40;
    v338 = v41;
    v339 = v42;
    v340 = v43;
    v341 = v41;
    v342 = v42;
    v343 = v43;
    mVertices = this->mVertices;
    mVerticesShadow = 0;
    mIndicesShadow = 0;
    if ( v14 )
    {
      mVerticesShadow = this->mVerticesShadow;
      mIndicesShadow = this->mIndicesShadow;
    }
    v48 = v320;
    v48.m128_f32[0] = fminf(v320.m128_f32[0], v298);
    v315 = (__m128i)v48;
    p_x = (double *)&this->mBboxMin.x;
    mIndices = this->mIndices;
    v393 = v370;
    v392 = v369;
    v395 = v366;
    v394 = v365;
    v397 = v368;
    v396 = v367;
    v399 = v372;
    v398 = v371;
    v400 = 0xBF80000080000000LL;
    v401 = xmmword_3E8350;
    v402 = 0x3F80000000000000LL;
    v403 = 0;
    v404 = 0x8000000080000000LL;
    v405 = xmmword_3E6300;
    v406[0] = 0xBF800000BF800000LL;
    v407 = v364;
    v406[1] = v363;
    v409 = v360;
    v408 = v359;
    v411 = v358;
    v410 = v357;
    v413 = v362;
    v412 = v361;
    v414 = 0xBF80000080000000LL;
    v415 = 0x80000000;
    v416 = 0x8000000080000000LL;
    v417 = -1082130432;
    v418 = 0;
    v49 = (__m128)0x3F800000u;
    v419 = 0x3F800000u;
    v420 = xmmword_3E97E0;
    v421 = 1065353216;
    v422 = -1082130432;
    px = part->primitive.px;
    v51 = *((_BYTE *)px + 607);
    v17 = *((_BYTE *)px + 604) == 10;
    v345 = 0;
    v347 = (__m128i)0x41200000u;
    v348 = (__m128i)0x41200000u;
    v52 = v303;
    if ( !v17 )
      v348 = 0;
    v271 = fminf(350.0, *(float *)v315.m128i_i32);
    v289 = v264 | v288;
    v53 = v317.m128_i16[0] & 0xFF00;
    if ( v51 != 10 )
      v347 = 0;
    v290 = v53 | v289;
    v54 = extra | v317.m128_u8[0];
    v272 = v271 * 0.16666667;
    v265 = *(_DWORD *)&Color & 0xFF000000 | v53 | v264;
    v330 = _mm_shuffle_ps(v30, v30, 229);
    v344 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)v315, v309, 0), v309, 226);
    v373 = _mm_shuffle_ps((__m128)v315, (__m128)v315, 224);
    v380 = *(__m128 *)&stru_3E5440.x;
    v381 = *(__m128 *)&stru_3E5440.x;
    if ( !v303 )
    {
      v380 = v373;
      v381 = v344;
    }
    v55 = (__m128)v315;
    v55.m128_f32[0] = *(float *)v315.m128i_i32 * 0.5;
    v315 = (__m128i)v55;
    v291 = v54 | v290;
    v266 = v54 | v265;
    v319 = 0.5 * v309.m128_f32[0];
    v273 = v272 * 0.125;
    v56 = v345;
    v56.m128_f32[0] = v345.m128_f32[0] + v330.m128_f32[0];
    v345 = v56;
    v263 = ignoreMaterialsStuds || v303 == 0;
    v57 = v309;
    v57.m128_f32[0] = v320.m128_f32[0];
    v431 = v57;
    v320 = _mm_shuffle_ps(_mm_shuffle_ps(v320, v309, 0), v309, 226);
    v58 = 0;
    v295 = 0;
    v281 = 0;
    v316 = v30;
    v318 = mVerticesShadow;
    do
    {
      v280 = v58;
      if ( !v52 )
        goto LABEL_45;
      v61 = *((int *)v52 + 42);
      if ( v61 <= 4 )
      {
        v62 = 27;
        if ( _bittest(&v62, v61) )
          LODWORD(v61) = dword_58B060[v61];
      }
      v17 = v280 == (unsigned int)v61;
      v58 = v280;
      if ( v17 )
      {
LABEL_45:
        if ( (_BYTE)v58 == 3 * ((unsigned __int8)v58 / 3u) )
        {
          v313 = (__m128)*((unsigned int *)&v405 + 29 * (v58 != 0) + 1);
          v77 = *((unsigned int *)&v406[-1] + 29 * (v58 != 0));
          v310 = 116LL * (v58 != 0);
          v78 = *(unsigned int *)((char *)&v405 + v310 + 12);
          v314.m128i_i64[0] = (unsigned int)v295;
          v301 = v380;
          if ( !v263 )
          {
            v79 = *((_QWORD *)v52 + 3);
            v80 = Class_getDescriptorPtr(0);
            v49 = (__m128)0x3F800000u;
            mVerticesShadow = v318;
            v30.m128_i32[0] = v316.m128_i32[0];
            v301 = *(__m128 *)&stru_3E5440.x;
            if ( *(unsigned __int16 *)(v79 + 726) - (unsigned int)*((unsigned __int16 *)v80 + 363) <= *((unsigned __int16 *)v80 + 364) )
            {
              v81 = *((_DWORD *)v52 + 42);
              if ( v81 > 5 )
              {
                v301 = 0;
              }
              else
              {
                v82 = 9;
                if ( _bittest(&v82, v81) || (v83 = 18, !_bittest(&v83, v81)) )
                {
                  v84 = (__m128)*(unsigned __int64 *)((char *)v52 + 228);
                  v85 = v344;
                }
                else
                {
                  v84 = (__m128)*(unsigned __int64 *)((char *)v52 + 228);
                  v85 = v373;
                }
                v301 = _mm_div_ps(v85, v84);
              }
            }
          }
          v86 = *(float *)&v77;
          v87 = *(float *)&v78;
          if ( *(float *)&v77 == 0.0 && *(float *)&v78 == 0.0 )
          {
            v88 = v77 | (v78 << 32);
          }
          else
          {
            v89 = v49;
            v89.m128_f32[0] = v49.m128_f32[0]
                            / fsqrt((float)(*(float *)&v78 * *(float *)&v78) + (float)(*(float *)&v77 * *(float *)&v77));
            v90 = v89;
            v90.m128_f32[0] = v89.m128_f32[0] * *(float *)&v77;
            v89.m128_f32[0] = v89.m128_f32[0] * *(float *)&v78;
            v88 = _mm_unpacklo_ps(v90, v89).m128_u64[0];
          }
          v91 = v314.m128i_i64[0];
          v92 = v314.m128i_i64[0] + mVertexCount;
          v93 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
          v94 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
          v95 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
          v96 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
          v97 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
          v98 = options->cframe.rotation.elt[2][0];
          v99 = options->cframe.rotation.elt[2][1];
          v100 = options->cframe.rotation.elt[2][2];
          v101 = (float)(options->cframe.rotation.elt[0][2] * v87)
               + (float)((float)(options->cframe.rotation.elt[0][0] * v86)
                       - (float)(options->cframe.rotation.elt[0][1] * v313.m128_f32[0]));
          v325 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
          v326 = v96;
          v327 = v97;
          v102 = (float)(v97.m128_f32[0] * v87)
               + (float)((float)(v325.m128_f32[0] * v86) - (float)(v96.m128_f32[0] * v313.m128_f32[0]));
          v268 = v98;
          v286 = v86;
          v317.m128_f32[0] = v99;
          v322.m128_f32[0] = v87;
          v103 = (float)(v100 * v87) + (float)((float)(v98 * v86) - (float)(v99 * v313.m128_f32[0]));
          v104 = v348;
          if ( v280 )
            v104 = v347;
          v105 = (int)(float)((float)(v101 * 127.0) + 127.5);
          v106 = (int)(float)((float)(v102 * 127.0) + 127.5);
          v107 = v313;
          y_low = (__m128)LODWORD(v311->y);
          y_low.m128_f32[0] = y_low.m128_f32[0] - (float)((float)(v309.m128_f32[0] * v313.m128_f32[0]) * 0.5);
          v109 = (__m128)_mm_cvtsi32_si128(v88);
          v109.m128_f32[0] = (float)(v109.m128_f32[0] * *(float *)v315.m128i_i32) + v311->x;
          v110 = (__m128)_mm_cvtsi32_si128(HIDWORD(v88));
          v110.m128_f32[0] = (float)(v110.m128_f32[0] * *(float *)v315.m128i_i32) + v311->z;
          v111 = _mm_add_ps(
                   _mm_mul_ps(_mm_unpacklo_ps(v95, v327), _mm_shuffle_ps(v110, v110, 224)),
                   _mm_add_ps(
                     _mm_mul_ps(_mm_unpacklo_ps(v94, v326), _mm_shuffle_ps(y_low, y_low, 224)),
                     _mm_mul_ps(_mm_shuffle_ps(v109, v109, 224), _mm_unpacklo_ps(v93, v325))));
          v112 = ((unsigned __int8)(int)(float)((float)(*(float *)&v333[3 * v280 - 1] * 127.0) + 127.5) << 8)
               | (unsigned __int8)(int)(float)((float)(*((float *)&v331 + 3 * v280) * 127.0) + 127.5);
          v328.m128_u64[0] = v314.m128i_i64[0] + mVertexCount;
          v113 = v92;
          v114 = v315;
          *(float *)v114.m128i_i32 = *(float *)v315.m128i_i32 + *(float *)v104.m128i_i32;
          v115 = (float)(*(float *)&v333[3 * v280] * 127.0) + 127.5;
          v116 = (float)((float)(v110.m128_f32[0] * v100)
                       + (float)((float)(y_low.m128_f32[0] * v317.m128_f32[0]) + (float)(v109.m128_f32[0] * v268)))
               + options->cframe.translation.z;
          v117 = _mm_add_ps((__m128)*(unsigned __int64 *)&options->cframe.translation.x, v111);
          _mm_storel_ps((double *)&mVertices[v92].pos.x, v117);
          mVertices[v113].pos.z = v116;
          mVertices[v113].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(v103 * 127.0) + 127.5) << 16)
                                                    | ((unsigned __int8)v106 << 8)
                                                    | (unsigned __int8)v105);
          *(float *)v114.m128i_i32 = *(float *)v114.m128i_i32 + v49.m128_f32[0];
          v118 = ((unsigned __int8)(int)v115 << 16) + v112 - 0x2000000;
          v119 = _mm_cvtsi128_si32(v114);
          v312 = _mm_shuffle_ps(v301, v301, 229);
          v120 = (float)((float)(v301.m128_f32[0] * 0.5) + v30.m128_f32[0]) * v293;
          v121 = (float)((float)(v312.m128_f32[0] * 0.5) + v330.m128_f32[0]) * v293;
          mVertices[v113].uv.x = v120;
          mVertices[v113].uv.y = v121;
          mVertices[v113].uvStuds = 0;
          mVertices[v113].color = Color;
          mVertices[v113].extra = (RBX::Color4uint8)v291;
          mVertices[v113].tangent = (RBX::Color4uint8)v118;
          *(_WORD *)mVertices[v113].edgeDistances = 13878;
          mVertices[v113].edgeDistances[2] = 54;
          mVertices[v113].edgeDistances[3] = (unsigned int)(v119 + 8650752) >> 19;
          v122 = mVertexCountShadow + v91;
          v313 = _mm_xor_ps(v107, *(__m128 *)&stru_3E4970.x);
          if ( mVerticesShadow )
          {
            v123 = v122;
            _mm_storel_ps((double *)&mVerticesShadow[v122].pos.x, v117);
            mVerticesShadow[v123].pos.z = v116;
            mVerticesShadow[v123].uv.x = v120;
            mVerticesShadow[v123].uv.y = v121;
            mVerticesShadow[v123].colorExtra = (RBX::Color4uint8)v266;
          }
          v314.m128i_i64[0] = v122;
          v124 = (float *)(&v331 + 3 * v280);
          v349.m128_u64[0] = (unsigned __int64)v406 + v310;
          *(float *)v104.m128i_i32 = *(float *)v104.m128i_i32 + v49.m128_f32[0];
          v346.m128_i32[0] = (unsigned int)(_mm_cvtsi128_si32(v104) + 8650752) >> 19;
          v125 = 0;
          v275 = v295 + 1;
          v306 = v295 + 1;
          do
          {
            v329.m128_u64[0] = v125;
            v126 = 3 * v125;
            v127 = *(float *)((char *)&v392 + 4 * v126 + v310);
            v128 = *(float *)((char *)&v392 + 4 * v126 + v310 + 48);
            v129 = (__m128)*(unsigned __int64 *)((char *)&v392 + 4 * v126 + v310 + 4);
            v130 = (__m128)*(unsigned __int64 *)((char *)&v392 + 4 * v126 + v310 + 52);
            v324.m128_f32[0] = (float)(v128 + v128) * 0.16666667;
            v323 = _mm_mul_ps(_mm_add_ps(v130, v130), (__m128)xmmword_3E97C0);
            for ( i = 0; i != 7; ++i )
            {
              v269 = v306 + i;
              LODWORD(v308.x) = v129.m128_i32[0];
              LODWORD(v132) = _mm_shuffle_ps(v129, v129, 229).m128_u32[0];
              v308.y = v132;
              v317 = v129;
              if ( v129.m128_f32[0] == 0.0 && v132 == 0.0 )
              {
                v133 = v308;
              }
              else
              {
                v134 = v49;
                v134.m128_f32[0] = v49.m128_f32[0]
                                 / fsqrt((float)(v132 * v132) + (float)(v129.m128_f32[0] * v129.m128_f32[0]));
                v133 = (G3D::Vector2)_mm_mul_ps(_mm_shuffle_ps(v134, v134, 224), v129).m128_u64[0];
              }
              v308 = v133;
              v300 = v127;
              v135 = (float)(v309.m128_f32[0] * v127) * 0.5;
              v136 = _mm_cvtsi32_si128(LODWORD(v133.x));
              v137 = _mm_cvtsi32_si128(LODWORD(v133.y));
              *(float *)v136.m128i_i32 = (float)(*(float *)v136.m128i_i32 * *(float *)v315.m128i_i32) + v311->x;
              v138 = *(float *)v136.m128i_i32;
              v350 = (__m128)v136;
              v139 = (__m128)LODWORD(v311->y);
              v139.m128_f32[0] = v139.m128_f32[0] - v135;
              v136.m128i_i32[0] = v139.m128_i32[0];
              v351 = v139;
              *(float *)v137.m128i_i32 = (float)(*(float *)v137.m128i_i32 * *(float *)v315.m128i_i32) + v311->z;
              v352 = (__m128)v137;
              v140 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
              v141 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
              v353 = _mm_unpacklo_ps(
                       (__m128)LODWORD(options->cframe.rotation.elt[0][0]),
                       (__m128)LODWORD(options->cframe.rotation.elt[1][0]));
              v354 = _mm_unpacklo_ps(v140, (__m128)LODWORD(options->cframe.rotation.elt[1][1]));
              v325 = _mm_unpacklo_ps(v141, (__m128)LODWORD(options->cframe.rotation.elt[1][2]));
              v326 = (__m128)*(unsigned __int64 *)&options->cframe.translation.x;
              v142 = (__m128)LODWORD(options->cframe.rotation.elt[2][2]);
              v327.m128_f32[0] = (float)((float)(v142.m128_f32[0] * *(float *)v137.m128i_i32)
                                       + (float)((float)(options->cframe.rotation.elt[2][1] * *(float *)v136.m128i_i32)
                                               + (float)(options->cframe.rotation.elt[2][0] * v138)))
                               + options->cframe.translation.z;
              *(G3D::Vector2 *)v142.m128_f32 = G3D::Vector2::yx(&v308);
              v143 = ((unsigned __int8)(int)(float)((float)((float)((float)(options->cframe.rotation.elt[2][2]
                                                                          * v322.m128_f32[0])
                                                                  + (float)((float)(options->cframe.rotation.elt[2][1]
                                                                                  * v313.m128_f32[0])
                                                                          + (float)(options->cframe.rotation.elt[2][0]
                                                                                  * v286)))
                                                          * 127.0)
                                                  + 127.5) << 16)
                   | ((unsigned __int8)(int)(float)((float)((float)((float)(options->cframe.rotation.elt[1][2]
                                                                          * v322.m128_f32[0])
                                                                  + (float)((float)(options->cframe.rotation.elt[1][1]
                                                                                  * v313.m128_f32[0])
                                                                          + (float)(options->cframe.rotation.elt[1][0]
                                                                                  * v286)))
                                                          * 127.0)
                                                  + 127.5) << 8)
                   | (unsigned __int8)(int)(float)((float)((float)((float)(options->cframe.rotation.elt[0][2]
                                                                         * v322.m128_f32[0])
                                                                 + (float)((float)(options->cframe.rotation.elt[0][1]
                                                                                 * v313.m128_f32[0])
                                                                         + (float)(options->cframe.rotation.elt[0][0]
                                                                                 * v286)))
                                                         * 127.0)
                                                 + 127.5);
              v144 = v269 + mVertexCount;
              v145 = (unsigned __int8)(int)(float)((float)(v124[2] * 127.0) + 127.5) << 16;
              v146 = ((unsigned __int8)(int)(float)((float)(v124[1] * 127.0) + 127.5) << 8)
                   | (unsigned __int8)(int)(float)((float)(*v124 * 127.0) + 127.5);
              v30.m128_i32[0] = v316.m128_i32[0];
              v147 = (float)((float)((float)((float)(1.0
                                                   - (float)(_mm_shuffle_ps(v142, v142, 229).m128_f32[0]
                                                           * *(float *)v349.m128_u64[0]))
                                           * 0.5)
                                   * v301.m128_f32[0])
                           + v316.m128_f32[0])
                   * v293;
              v148 = (float)((float)((float)((float)((float)(v142.m128_f32[0] * *(float *)(v349.m128_u64[0] + 4)) + 1.0)
                                           * 0.5)
                                   * v312.m128_f32[0])
                           + v330.m128_f32[0])
                   * v293;
              v149 = _mm_add_ps(
                       _mm_add_ps(
                         _mm_mul_ps(_mm_shuffle_ps(v352, v352, 224), v325),
                         _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(v351, v351, 224), v354),
                           _mm_mul_ps(_mm_shuffle_ps(v350, v350, 224), v353))),
                       v326);
              v150 = v327.m128_i32[0];
              _mm_storel_ps((double *)&mVertices[v144].pos.x, v149);
              LODWORD(mVertices[v144].pos.z) = v150;
              mVertices[v144].normal = (RBX::Color4uint8)v143;
              mVertices[v144].uv.x = v147;
              mVertices[v144].uv.y = v148;
              mVertices[v144].uvStuds = 0;
              mVertices[v144].color = Color;
              mVertices[v144].extra = (RBX::Color4uint8)v291;
              mVertices[v144].tangent = (RBX::Color4uint8)(v145 + v146 - 0x2000000);
              *(_WORD *)mVertices[v144].edgeDistances = 13878;
              mVertices[v144].edgeDistances[2] = 54;
              mVertices[v144].edgeDistances[3] = v346.m128_i8[0];
              mVerticesShadow = v318;
              v49 = (__m128)0x3F800000u;
              if ( v318 )
              {
                v151 = mVertexCountShadow + v269;
                _mm_storel_ps((double *)&v318[mVertexCountShadow + v269].pos.x, v149);
                LODWORD(mVerticesShadow[v151].pos.z) = v150;
                mVerticesShadow[v151].uv.x = v147;
                mVerticesShadow[v151].uv.y = v148;
                mVerticesShadow[v151].colorExtra = (RBX::Color4uint8)v266;
              }
              v127 = v300 + v324.m128_f32[0];
              v129 = _mm_add_ps(v317, v323);
            }
            v306 += 7;
            v125 = v329.m128_u64[0] + 1;
          }
          while ( v329.m128_u64[0] != 3 );
          v152 = v275 + mVertexCount;
          v276 = mVertexCountShadow + v275;
          v153 = 3 * v281;
          v154 = -28;
          v52 = v303;
          v155 = v314.m128i_i16[0];
          v156 = v328.m128_i16[0];
          do
          {
            v157 = v153 + mIndexCount;
            mIndices[v157] = v156;
            mIndices[v157 + 1] = v152 + v154 + 29;
            mIndices[v157 + 2] = v152 + v154 + 28;
            if ( mIndicesShadow )
            {
              v158 = v153 + mIndexCountShadow;
              mIndicesShadow[v158] = v155;
              mIndicesShadow[v158 + 1] = v154 + v276 + 29;
              mIndicesShadow[v158 + 2] = v154 + v276 + 28;
            }
            v159 = v153 + 3;
            v160 = v159 + mIndexCount;
            mIndices[v160] = v156;
            mIndices[v160 + 1] = v152 + v154 + 30;
            mIndices[v160 + 2] = v152 + v154 + 29;
            if ( mIndicesShadow )
            {
              v161 = mIndexCountShadow + v159;
              mIndicesShadow[v161] = v155;
              mIndicesShadow[v161 + 1] = v154 + v276 + 30;
              mIndicesShadow[v161 + 2] = v154 + v276 + 29;
            }
            v162 = v153 + 6;
            v163 = v162 + mIndexCount;
            mIndices[v163] = v156;
            mIndices[v163 + 1] = v152 + v154 + 31;
            mIndices[v163 + 2] = v152 + v154 + 30;
            if ( mIndicesShadow )
            {
              v164 = mIndexCountShadow + v162;
              mIndicesShadow[v164] = v155;
              mIndicesShadow[v164 + 1] = v154 + v276 + 31;
              mIndicesShadow[v164 + 2] = v154 + v276 + 30;
            }
            v165 = v153 + 9;
            v166 = v165 + mIndexCount;
            mIndices[v166] = v156;
            mIndices[v166 + 1] = v152 + v154 + 32;
            mIndices[v166 + 2] = v152 + v154 + 31;
            if ( mIndicesShadow )
            {
              v167 = mIndexCountShadow + v165;
              mIndicesShadow[v167] = v155;
              mIndicesShadow[v167 + 1] = v154 + v276 + 32;
              mIndicesShadow[v167 + 2] = v154 + v276 + 31;
            }
            v168 = v153 + 12;
            v169 = v168 + mIndexCount;
            mIndices[v169] = v156;
            mIndices[v169 + 1] = v152 + v154 + 33;
            mIndices[v169 + 2] = v152 + v154 + 32;
            if ( mIndicesShadow )
            {
              v170 = mIndexCountShadow + v168;
              mIndicesShadow[v170] = v155;
              mIndicesShadow[v170 + 1] = v154 + v276 + 33;
              mIndicesShadow[v170 + 2] = v154 + v276 + 32;
            }
            v171 = v153 + 15;
            v172 = v171 + mIndexCount;
            mIndices[v172] = v156;
            mIndices[v172 + 1] = v152 + v154 + 34;
            mIndices[v172 + 2] = v152 + v154 + 33;
            if ( mIndicesShadow )
            {
              v173 = mIndexCountShadow + v171;
              mIndicesShadow[v173] = v155;
              mIndicesShadow[v173 + 1] = v154 + v276 + 34;
              mIndicesShadow[v173 + 2] = v154 + v276 + 33;
            }
            v153 += 18;
            v154 += 7;
          }
          while ( v154 );
          v295 = (unsigned int)(v295 + 29);
          v174 = v281 + 24;
        }
        else
        {
          v274 = *((float *)&v357 + 3 * stru_58D070[v58].start0);
          v63 = (__m128i)*(unsigned __int64 *)((char *)&v357 + 12 * stru_58D070[v58].start0 + 4);
          v282 = *((float *)&v382 + 3 * v58);
          v321 = (__m128)*(unsigned __int64 *)((char *)&v382 + 12 * v58 + 4);
          v285 = *((float *)&v423 + 3 * v58);
          v322 = (__m128)*(unsigned __int64 *)((char *)&v423 + 12 * v58 + 4);
          v299 = v63;
          if ( ignoreMaterialsStuds || (options->flags & 0x20) != 0 )
          {
LABEL_50:
            v59 = 1;
            v312.m128_i32[0] = 0;
          }
          else
          {
            v64 = *((_BYTE *)part->primitive.px + v280 + 604) - 1;
            v312.m128_i32[0] = 0;
            v59 = 0;
            switch ( v64 )
            {
              case 0:
              case 1:
                v312.m128_i32[0] = 0x1000000;
                v59 = 0;
                break;
              case 2:
                break;
              case 3:
                v312.m128_i32[0] = (int)&loc_2000000;
                v59 = 0;
                break;
              case 4:
                v312.m128_i32[0] = 50331648;
                v59 = 0;
                break;
              default:
                goto LABEL_50;
            }
          }
          v302 = 0.0;
          v65 = 0.0;
          if ( RBX::PartInstance::getRenderMaterial(part) != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
            v65 = v319;
          v66 = v316;
          v49 = (__m128)0x3F800000u;
          v67 = v280;
          if ( !v59 )
            v302 = v65;
          v68 = _mm_shuffle_epi32(v299, 212);
          v283 = v282 * 0.16666667;
          v321 = _mm_mul_ps(v321, (__m128)xmmword_3E97C0);
          v60 = v381;
          if ( !v263 )
          {
            v69 = *((_QWORD *)v52 + 3);
            v314 = v68;
            v70 = Class_getDescriptorPtr(0);
            v68 = _mm_load_si128(&v314);
            v49 = (__m128)0x3F800000u;
            v66 = v316;
            v60 = *(__m128 *)&stru_3E5440.x;
            v71 = *(unsigned __int16 *)(v69 + 726) - (unsigned int)*((unsigned __int16 *)v70 + 363) <= *((unsigned __int16 *)v70 + 364);
            v67 = v280;
            if ( v71 )
            {
              v72 = *((_DWORD *)v52 + 42);
              if ( v72 > 5 )
              {
                v60 = 0;
              }
              else
              {
                v73 = 9;
                if ( _bittest(&v73, v72) )
                {
                  v75 = (__m128)*(unsigned __int64 *)((char *)v52 + 228);
                  v76 = v320;
                }
                else
                {
                  v74 = 18;
                  v75 = (__m128)*(unsigned __int64 *)((char *)v52 + 228);
                  if ( _bittest(&v74, v72) )
                    v76 = v431;
                  else
                    v76 = v309;
                }
                v60 = _mm_div_ps(v76, v75);
              }
              v67 = v280;
            }
          }
          v328 = (__m128)_mm_shuffle_epi32(v68, 232);
          v284 = v283 + v283;
          v321 = _mm_add_ps(v321, v321);
          v287 = v285 + v285;
          v322 = _mm_add_ps(v322, v322);
          v175 = v66;
          v175.m128_f32[0] = v66.m128_f32[0] + v60.m128_f32[0];
          v176 = _mm_unpacklo_ps(v175, v345);
          v177 = _mm_shuffle_ps(v60, v60, 229);
          v346 = v177;
          v177.m128_f32[0] = v177.m128_f32[0] * 0.16666667;
          v435 = v177;
          v178 = (float *)(&v331 + 3 * v67);
          v323.m128_i32[0] = 0;
          v179 = 0;
          v313.m128_u64[0] = v295;
          v349 = v60;
          do
          {
            LODWORD(v310) = v179;
            v324 = _mm_shuffle_ps(v176, v176, 229);
            v180 = 0;
            v329 = v176;
            v181 = v176.m128_f32[0];
            v182 = v274;
            v183 = v302;
            v314 = v68;
            v184 = v68;
            v185 = v181;
            do
            {
              v186 = (__m128)_mm_shuffle_epi32(v184, 232);
              LODWORD(v187) = _mm_shuffle_epi32((__m128i)v186, 229).m128i_u32[0];
              if ( v186.m128_f32[0] == 0.0 && v187 == 0.0 )
              {
                v188 = (_mm_shuffle_epi32(v184, 78).m128i_u64[0] << 32) | (unsigned int)_mm_cvtsi128_si32(v184);
              }
              else
              {
                v189 = v49;
                v189.m128_f32[0] = v49.m128_f32[0]
                                 / fsqrt((float)(v187 * v187) + (float)(v186.m128_f32[0] * v186.m128_f32[0]));
                v188 = _mm_mul_ps(_mm_shuffle_ps(v189, v189, 224), v186).m128_u64[0];
              }
              v317.m128_f32[0] = v182;
              v190 = v313.m128_i32[0] + v180;
              v191 = 0;
              if ( v180 )
                v191 = (__m128i)v309;
              v327 = v186;
              v270 = v183;
              v192 = v309.m128_i32[0];
              if ( v180 )
                *(float *)&v192 = 0.0;
              v307 = *(float *)&v192;
              v193 = v190;
              v194 = v190 + mVertexCount;
              v195 = (__m128)_mm_cvtsi32_si128(v188);
              v196 = (__m128)_mm_cvtsi32_si128(HIDWORD(v188));
              v197 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
              v198 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
              v199 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
              v200 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
              v201 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
              v202 = options->cframe.rotation.elt[2][0];
              v203 = options->cframe.rotation.elt[2][1];
              v204 = options->cframe.rotation.elt[2][2];
              v351 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
              v350 = v199;
              v352 = v200;
              v205 = (float)(v199.m128_f32[0] * v195.m128_f32[0]) - (float)(v200.m128_f32[0] * 0.0);
              v354.m128_f32[0] = v202;
              v325.m128_f32[0] = v203;
              v206 = (float)(v202 * v195.m128_f32[0]) - (float)(0.0 * v203);
              v353 = v201;
              v326.m128_f32[0] = v204;
              v207 = v204 * v196.m128_f32[0];
              v208 = v324.m128_f32[0];
              if ( !v52 )
                v208 = v185;
              v209 = v205 + (float)(v201.m128_f32[0] * v196.m128_f32[0]);
              v210 = v206 + v207;
              *(float *)v191.m128i_i32 = *(float *)v191.m128i_i32 + *(float *)v347.m128i_i32;
              v30 = (__m128)LODWORD(v307);
              v30.m128_f32[0] = v307 + *(float *)v348.m128i_i32;
              if ( v52 )
                v211 = v346.m128_f32[0] - v185;
              else
                v211 = v324.m128_f32[0];
              v212 = (int)(float)((float)((float)((float)((float)(v351.m128_f32[0] * v195.m128_f32[0])
                                                        - (float)(v197.m128_f32[0] * 0.0))
                                                + (float)(v198.m128_f32[0] * v196.m128_f32[0]))
                                        * 127.0)
                                + 127.5);
              v213 = (int)(float)((float)(v178[2] * 127.0) + 127.5);
              v49 = (__m128)0x3F800000u;
              *(float *)v191.m128i_i32 = *(float *)v191.m128i_i32 + 1.0;
              v30.m128_f32[0] = v30.m128_f32[0] + 1.0;
              v195.m128_f32[0] = (float)(v195.m128_f32[0] * *(float *)v315.m128i_i32) + v311->x;
              v214 = v309;
              v215 = v317.m128_f32[0];
              v214.m128_f32[0] = (float)((float)(v309.m128_f32[0] * v317.m128_f32[0]) * -0.5) + v311->y;
              v196.m128_f32[0] = (float)(v196.m128_f32[0] * *(float *)v315.m128i_i32) + v311->z;
              v216 = _mm_add_ps(
                       (__m128)*(unsigned __int64 *)&options->cframe.translation.x,
                       _mm_add_ps(
                         _mm_mul_ps(_mm_unpacklo_ps(v198, v353), _mm_shuffle_ps(v196, v196, 224)),
                         _mm_add_ps(
                           _mm_mul_ps(_mm_unpacklo_ps(v197, v352), _mm_shuffle_ps(v214, v214, 224)),
                           _mm_mul_ps(_mm_shuffle_ps(v195, v195, 224), _mm_unpacklo_ps(v351, v350)))));
              v217 = ((unsigned __int8)(int)(float)((float)(v210 * 127.0) + 127.5) << 16)
                   | ((unsigned __int8)(int)(float)((float)(v209 * 127.0) + 127.5) << 8)
                   | v312.m128_i32[0]
                   | (unsigned __int8)v212;
              v218 = ((unsigned __int8)(int)(float)((float)(v178[1] * 127.0) + 127.5) << 8)
                   | (unsigned __int8)(int)(float)((float)(*v178 * 127.0) + 127.5);
              v196.m128_f32[0] = (float)((float)(v196.m128_f32[0] * v326.m128_f32[0])
                                       + (float)((float)(v214.m128_f32[0] * v325.m128_f32[0])
                                               + (float)(v195.m128_f32[0] * v354.m128_f32[0])))
                               + options->cframe.translation.z;
              v219 = (unsigned int)(_mm_cvtsi128_si32((__m128i)v30) + 8650752) >> 19;
              v30.m128_i32[0] = v316.m128_i32[0];
              v220 = (float)(v208 + v316.m128_f32[0]) * v293;
              v221 = (float)(v211 + v330.m128_f32[0]) * v293;
              _mm_storel_ps((double *)&mVertices[v194].pos.x, v216);
              LODWORD(mVertices[v194].pos.z) = v196.m128_i32[0];
              mVertices[v194].normal = (RBX::Color4uint8)v217;
              mVertices[v194].uv.x = v220;
              mVertices[v194].uv.y = v221;
              mVertices[v194].uvStuds.x = v270;
              LODWORD(mVertices[v194].uvStuds.y) = v323.m128_i32[0];
              mVertices[v194].color = Color;
              mVertices[v194].extra = (RBX::Color4uint8)v291;
              mVertices[v194].tangent = (RBX::Color4uint8)(((unsigned __int8)v213 << 16) + v218 - 0x2000000);
              *(_WORD *)mVertices[v194].edgeDistances = 13878;
              mVertices[v194].edgeDistances[2] = (unsigned int)(_mm_cvtsi128_si32(v191) + 8650752) >> 19;
              mVertices[v194].edgeDistances[3] = v219;
              mVerticesShadow = v318;
              if ( v318 )
              {
                v222 = mVertexCountShadow + v193;
                v223 = v222;
                _mm_storel_ps((double *)&v318[v222].pos.x, v216);
                LODWORD(mVerticesShadow[v223].pos.z) = v196.m128_i32[0];
                mVerticesShadow[v223].uv.x = v220;
                mVerticesShadow[v223].uv.y = v221;
                mVerticesShadow[v223].colorExtra = (RBX::Color4uint8)v266;
              }
              v182 = v215 + v287;
              v224 = _mm_add_ps(v327, v322);
              v184 = (__m128i)_mm_shuffle_ps(v224, v224, 212);
              v183 = v270 - v302;
              v185 = v185 - v349.m128_f32[0];
              ++v180;
              v52 = v303;
            }
            while ( v180 != 2 );
            if ( (unsigned int)v310 >= 6 )
            {
              v68 = v314;
              v176 = v329;
            }
            else
            {
              v274 = v274 + v284;
              v328 = _mm_add_ps(v328, v321);
              v68 = (__m128i)_mm_shuffle_ps(v328, v328, 212);
              v225 = v324;
              v225.m128_f32[0] = v324.m128_f32[0] + v435.m128_f32[0];
              v176 = _mm_shuffle_ps(_mm_shuffle_ps(v225, v329, 0), v329, 226);
            }
            v313.m128_u64[0] = (unsigned int)(v313.m128_i32[0] + 2);
            v323.m128_f32[0] = v323.m128_f32[0] + v273;
            v179 = v310 + 1;
          }
          while ( (_DWORD)v310 != 6 );
          v226 = v295 + mVertexCount;
          v227 = mVertexCountShadow + v295;
          v228 = (unsigned int)(3 * v281);
          v229 = v228 + mIndexCount;
          v230 = v295 + mVertexCount + 3;
          mIndices[v229] = v295 + mVertexCount;
          mIndices[v229 + 1] = v295 + mVertexCount + 1;
          mIndices[v229 + 2] = v295 + mVertexCount + 2;
          mIndices[v229 + 3] = v295 + mVertexCount + 2;
          mIndices[v229 + 4] = v295 + mVertexCount + 1;
          mIndices[v229 + 5] = v230;
          if ( mIndicesShadow )
          {
            v231 = mIndexCountShadow + v228;
            mIndicesShadow[v231] = v227;
            mIndicesShadow[v231 + 1] = v227 + 1;
            mIndicesShadow[v231 + 2] = v227 + 2;
            mIndicesShadow[v231 + 3] = v227 + 2;
            mIndicesShadow[v231 + 4] = v227 + 1;
            mIndicesShadow[v231 + 5] = v227 + 3;
          }
          v232 = (unsigned int)(3 * v281 + 6);
          v233 = v232 + mIndexCount;
          v234 = v226 + 5;
          mIndices[v233] = v295 + mVertexCount + 2;
          mIndices[v233 + 1] = v230;
          mIndices[v233 + 2] = v226 + 4;
          mIndices[v233 + 3] = v226 + 4;
          mIndices[v233 + 4] = v230;
          mIndices[v233 + 5] = v226 + 5;
          if ( mIndicesShadow )
          {
            v235 = mIndexCountShadow + v232;
            mIndicesShadow[v235] = v227 + 2;
            mIndicesShadow[v235 + 1] = v227 + 3;
            mIndicesShadow[v235 + 2] = v227 + 4;
            mIndicesShadow[v235 + 3] = v227 + 4;
            mIndicesShadow[v235 + 4] = v227 + 3;
            mIndicesShadow[v235 + 5] = v227 + 5;
          }
          v236 = (unsigned int)(3 * v281 + 12);
          v237 = v236 + mIndexCount;
          v238 = v226 + 7;
          mIndices[v237] = v226 + 4;
          mIndices[v237 + 1] = v234;
          mIndices[v237 + 2] = v226 + 6;
          mIndices[v237 + 3] = v226 + 6;
          mIndices[v237 + 4] = v234;
          mIndices[v237 + 5] = v226 + 7;
          if ( mIndicesShadow )
          {
            v239 = mIndexCountShadow + v236;
            mIndicesShadow[v239] = v227 + 4;
            mIndicesShadow[v239 + 1] = v227 + 5;
            mIndicesShadow[v239 + 2] = v227 + 6;
            mIndicesShadow[v239 + 3] = v227 + 6;
            mIndicesShadow[v239 + 4] = v227 + 5;
            mIndicesShadow[v239 + 5] = v227 + 7;
          }
          v240 = (unsigned int)(3 * v281 + 18);
          v241 = v240 + mIndexCount;
          v242 = v226 + 9;
          mIndices[v241] = v226 + 6;
          mIndices[v241 + 1] = v238;
          mIndices[v241 + 2] = v226 + 8;
          mIndices[v241 + 3] = v226 + 8;
          mIndices[v241 + 4] = v238;
          mIndices[v241 + 5] = v226 + 9;
          if ( mIndicesShadow )
          {
            v243 = mIndexCountShadow + v240;
            mIndicesShadow[v243] = v227 + 6;
            mIndicesShadow[v243 + 1] = v227 + 7;
            mIndicesShadow[v243 + 2] = v227 + 8;
            mIndicesShadow[v243 + 3] = v227 + 8;
            mIndicesShadow[v243 + 4] = v227 + 7;
            mIndicesShadow[v243 + 5] = v227 + 9;
          }
          v244 = (unsigned int)(3 * v281 + 24);
          v245 = v244 + mIndexCount;
          v246 = v226 + 11;
          mIndices[v245] = v226 + 8;
          mIndices[v245 + 1] = v242;
          mIndices[v245 + 2] = v226 + 10;
          mIndices[v245 + 3] = v226 + 10;
          mIndices[v245 + 4] = v242;
          mIndices[v245 + 5] = v226 + 11;
          if ( mIndicesShadow )
          {
            v247 = mIndexCountShadow + v244;
            mIndicesShadow[v247] = v227 + 8;
            mIndicesShadow[v247 + 1] = v227 + 9;
            mIndicesShadow[v247 + 2] = v227 + 10;
            mIndicesShadow[v247 + 3] = v227 + 10;
            mIndicesShadow[v247 + 4] = v227 + 9;
            mIndicesShadow[v247 + 5] = v227 + 11;
          }
          v248 = (unsigned int)(3 * v281 + 30);
          v249 = v248 + mIndexCount;
          mIndices[v249] = v226 + 10;
          mIndices[v249 + 1] = v246;
          mIndices[v249 + 2] = v226 + 12;
          mIndices[v249 + 3] = v226 + 12;
          mIndices[v249 + 4] = v246;
          mIndices[v249 + 5] = v226 + 13;
          if ( mIndicesShadow )
          {
            v250 = mIndexCountShadow + v248;
            mIndicesShadow[v250] = v227 + 10;
            mIndicesShadow[v250 + 1] = v227 + 11;
            mIndicesShadow[v250 + 2] = v227 + 12;
            mIndicesShadow[v250 + 3] = v227 + 12;
            mIndicesShadow[v250 + 4] = v227 + 11;
            mIndicesShadow[v250 + 5] = v227 + 13;
          }
          v295 = (unsigned int)(v295 + 14);
          v174 = v281 + 12;
        }
        v281 = v174;
        v58 = v280;
      }
      ++v58;
    }
    while ( v58 != 6 );
    x_low = (__m128)LODWORD(v311->x);
    v252 = (__m128)_mm_loadl_epi64((const __m128i *)&v311->y);
    v253 = _mm_add_ps(
             _mm_mul_ps(
               (__m128)_mm_shuffle_epi32((__m128i)v252, 229),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(options->cframe.rotation.elt[0][2]),
                 (__m128)LODWORD(options->cframe.rotation.elt[1][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 (__m128)_mm_shuffle_epi32((__m128i)v252, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(options->cframe.rotation.elt[0][1]),
                   (__m128)LODWORD(options->cframe.rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps(x_low, x_low, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(options->cframe.rotation.elt[0][0]),
                   (__m128)LODWORD(options->cframe.rotation.elt[1][0])))));
    v254 = _mm_mul_ps((__m128)*(unsigned __int64 *)&options->cframe.rotation.elt[2][1], v252);
    v254.m128_f32[0] = (float)(_mm_shuffle_ps(v254, v254, 229).m128_f32[0]
                             + (float)((float)(x_low.m128_f32[0] * options->cframe.rotation.elt[2][0]) + v254.m128_f32[0]))
                     + options->cframe.translation.z;
    v255 = (__m128)LODWORD(v355->y);
    v255.m128_f32[0] = v255.m128_f32[0] * 0.5;
    v256 = _mm_add_ps((__m128)*(unsigned __int64 *)&options->cframe.translation.x, v253);
    v257 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v355->x), (__m128)LODWORD(v355->z)), *(__m128 *)&stru_3EB1B0.x);
    v258 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(v379, v432), (__m128)xmmword_3E5B40), v257);
    v259 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v257, v257, 229),
               _mm_and_ps(_mm_unpacklo_ps(v434, v433), (__m128)xmmword_3E5B40)),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(v255, v255, 224),
                 _mm_and_ps(_mm_unpacklo_ps(v377, v375), (__m128)xmmword_3E5B40)),
               _mm_mul_ps(
                 _mm_shuffle_ps(v257, v257, 224),
                 _mm_and_ps(_mm_unpacklo_ps(v376, v374), (__m128)xmmword_3E5B40))));
    v258.m128_f32[0] = _mm_shuffle_ps(v258, v258, 229).m128_f32[0]
                     + (float)((float)(fabs(*(float *)&v378) * v255.m128_f32[0]) + v258.m128_f32[0]);
    v260 = p_x;
    v255.m128_f32[0] = fminf(*((float *)p_x + 2), v254.m128_f32[0] - v258.m128_f32[0]);
    v261 = p_x;
    _mm_storel_ps(p_x, _mm_min_ps((__m128)*(unsigned __int64 *)p_x, _mm_sub_ps(v256, v259)));
    *((_DWORD *)v261 + 2) = v255.m128_i32[0];
    v258.m128_f32[0] = v258.m128_f32[0] + v254.m128_f32[0];
    v262 = _mm_max_ps((__m128)*(unsigned __int64 *)((char *)v261 + 12), _mm_add_ps(v259, v256));
    v256.m128_f32[0] = fmaxf(*((float *)v261 + 5), v258.m128_f32[0]);
    _mm_storel_ps((double *)((char *)v261 + 12), v262);
    *((_DWORD *)v260 + 5) = v256.m128_i32[0];
  }
}


// Address: 0x207e6f0 | Name: _ZN3RBX8Graphics16TrussQuadBuilderC2EPNS0_17GeometryGenerator6VertexEPNS2_12ShadowVertexEPtS7_jjjjPN3G3D7Vector3ESA_RKS9_PNS_12PartInstanceERKNS2_7OptionsEjb
void __fastcall RBX::Graphics::TrussQuadBuilder::TrussQuadBuilder(
        RBX::Graphics::TrussQuadBuilder *this,
        RBX::Graphics::GeometryGenerator::Vertex *vertices,
        RBX::Graphics::GeometryGenerator::ShadowVertex *verticesShadow,
        unsigned __int16 *indices,
        unsigned __int16 *indicesShadow,
        unsigned int vertexOffset,
        unsigned int vertexOffsetShadow,
        unsigned int indexOffset,
        unsigned int indexOffsetShadow,
        __int128 bboxMin,
        const RBX::Vector3 *size,
        RBX::PartInstance *part,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed,
        bool hasShadow)
{
  int v15; // r14d
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // ebp
  float v18; // xmm0_4
  int v19; // ecx
  int v20; // edx
  int extra; // eax
  __int128 v22; // xmm0
  RBX::PartMaterial v23; // eax
  signed int v24; // ecx
  signed int v25; // r12d
  float v26; // xmm0_4
  float v27; // xmm1_4
  float v28; // xmm2_4
  RBX::PartMaterial v29; // eax
  float v30; // [rsp+Ch] [rbp-3Ch]

  *(_QWORD *)&this->color.r = 0;
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->cframe.translation.x = 0;
  this->surfaceOffset.y = 0.0;
  this->vertices = vertices;
  this->verticesShadow = verticesShadow;
  this->indices = indices;
  this->indicesShadow = indicesShadow;
  this->vertexOffset = vertexOffset;
  this->indexOffset = indexOffset;
  this->vertexOffsetShadow = vertexOffsetShadow;
  this->indexOffsetShadow = indexOffsetShadow;
  *(_OWORD *)&this->bboxMin = bboxMin;
  this->hasShadow = hasShadow;
  v15 = 0;
  this->color = RBX::Graphics::getColor(part, 0, 0, options, randomSeed, 0);
  RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
  Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
  v30 = fmaxf(0.0, part->reflectance);
  v18 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
  v19 = 0;
  v20 = 0;
  extra = 0;
  if ( (options->flags & 0x40) == 0 )
  {
    extra = options->extra;
    v15 = (int)(float)(fminf(1.0, v30) * 255.0) << 24;
    v20 = (unsigned __int16)((unsigned __int16)(int)fminf(255.0, fmaxf(1.0, v18 + 0.5)) << 8);
    v19 = *(_DWORD *)&Specular & 0xFF0000;
  }
  this->extra = (RBX::Color4uint8)(extra | v19 | v20 | v15);
  this->cframe.rotation.elt[2][2] = options->cframe.rotation.elt[2][2];
  v22 = *(_OWORD *)&options->cframe.rotation.elt[0][0];
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = *(_OWORD *)&options->cframe.rotation.elt[1][1];
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = v22;
  this->cframe.translation = options->cframe.translation;
  v23 = RBX::PartInstance::getRenderMaterial(part);
  v24 = (randomSeed >> 3) & 0x3F;
  v25 = (randomSeed >> 9) & 0x3F;
  if ( v23 == RBX::PartMaterial::BRICK_MATERIAL || v23 == RBX::PartMaterial::WOODPLANKS_MATERIAL )
  {
    v26 = (float)v24;
    v27 = (float)v25;
  }
  else
  {
    v28 = (float)((float)(size->x + size->y) + size->z) * 0.5;
    v26 = (float)((float)(*(float *)&dword_58CA00[v24] + *(float *)&dword_58CA00[v24]) + -1.0) * v28;
    v27 = (float)((float)(*(float *)&dword_58CA00[v25] + *(float *)&dword_58CA00[v25]) + -1.0) * v28;
  }
  this->surfaceOffset.x = v26;
  this->surfaceOffset.y = v27;
  v29 = RBX::PartInstance::getRenderMaterial(part);
  this->surfaceTiling = RBX::Graphics::MaterialGenerator::getTiling(v29);
}


// Address: 0x207e950 | Name: _ZN3RBX8Graphics16TrussQuadBuilder4emitERKN3G3D7Vector3ES5_fS5_f
void __fastcall RBX::Graphics::TrussQuadBuilder::emit(
        RBX::Graphics::TrussQuadBuilder *this,
        const RBX::Vector3 *pos,
        const RBX::Vector3 *udir,
        __m128 usize,
        const RBX::Vector3 *vdir,
        __m128 vsize)
{
  __m128 v6; // xmm7
  __m128 v7; // xmm2
  __m128 v8; // xmm15
  __m128 v9; // xmm4
  __m128 v10; // xmm5
  __m128 v11; // xmm7
  __m128 v12; // xmm3
  __m128 v13; // xmm6
  __m128 v14; // xmm11
  __m128 v15; // xmm3
  __m128 v16; // xmm0
  __m128 v17; // xmm3
  __m128 v18; // xmm1
  float v19; // xmm14_4
  __m128 v20; // xmm12
  __m128 v21; // xmm10
  __m128 v22; // xmm2
  float v23; // xmm13_4
  __m128 v24; // xmm10
  __m128 v25; // xmm2
  float v26; // xmm9_4
  __m128 v27; // xmm10
  __m128 v28; // xmm12
  float v29; // xmm14_4
  float v30; // xmm13_4
  RBX::Graphics::GeometryGenerator::Vertex *v31; // roff
  __m128 v32; // xmm10
  int v33; // r9d
  __m128 v34; // xmm3
  int v35; // r8d
  __m128 v36; // xmm11
  int v37; // r8d
  RBX::Graphics::GeometryGenerator::Vertex *v38; // roff
  __m128 v39; // xmm8
  __m128 v40; // xmm6
  RBX::Graphics::GeometryGenerator::Vertex *v41; // roff
  __m128 v42; // xmm14
  __m128 v43; // xmm1
  __m128 v44; // xmm10
  RBX::Graphics::GeometryGenerator::Vertex *vertices; // rax
  unsigned __int64 v46; // rsi
  RBX::Graphics::GeometryGenerator::ShadowVertex *verticesShadow; // r10
  float v48; // xmm5_4
  float surfaceTiling; // xmm7_4
  float v50; // xmm0_4
  float v51; // xmm4_4
  RBX::Graphics::GeometryGenerator::ShadowVertex *v52; // roff
  float v53; // xmm5_4
  float v54; // xmm7_4
  float v55; // xmm0_4
  float v56; // xmm4_4
  RBX::Graphics::GeometryGenerator::ShadowVertex *v57; // roff
  float v58; // xmm5_4
  float v59; // xmm7_4
  float v60; // xmm0_4
  float v61; // xmm4_4
  RBX::Graphics::GeometryGenerator::ShadowVertex *v62; // roff
  float v63; // xmm7_4
  float v64; // xmm0_4
  float v65; // xmm4_4
  RBX::Graphics::GeometryGenerator::ShadowVertex *v66; // rax
  float v67; // xmm5_4
  __int64 v68; // rcx
  unsigned __int16 *indices; // rax
  __int64 indexOffset; // rcx
  unsigned int vertexOffset; // edx
  unsigned __int16 *indicesShadow; // rax
  unsigned int vertexOffsetShadow; // ecx
  __int64 indexOffsetShadow; // rdx
  __m128 v75; // xmm0
  __m128 v76; // xmm7
  RBX::Vector3 *bboxMin; // rax
  RBX::Vector3 *bboxMax; // rcx
  float z; // xmm4_4
  __m128 v80; // xmm2
  RBX::Vector3 *v81; // rax
  RBX::Vector3 *v82; // rcx
  __m128 v83; // xmm0
  __m128 v84; // xmm15
  float v85; // xmm3_4
  __m128 v86; // xmm2
  RBX::Vector3 *v87; // rax
  RBX::Vector3 *v88; // rcx
  __m128 v89; // xmm12
  __m128 v90; // xmm0
  float v91; // xmm3_4
  __m128 v92; // xmm2
  RBX::Vector3 *v93; // rax
  RBX::Vector3 *v94; // rcx
  __m128 v95; // xmm0
  __m128 v96; // xmm11
  __m128 v97; // xmm1
  __m128 v98; // [rsp+0h] [rbp-128h]
  float v99; // [rsp+10h] [rbp-118h]
  __m128 v100; // [rsp+10h] [rbp-118h]
  float v101; // [rsp+20h] [rbp-108h]
  __m128 v102; // [rsp+20h] [rbp-108h]
  __m128 v103; // [rsp+30h] [rbp-F8h]
  __m128 v104; // [rsp+30h] [rbp-F8h]
  __m128 v105; // [rsp+40h] [rbp-E8h]
  __m128 v106; // [rsp+40h] [rbp-E8h]
  __m128 v107; // [rsp+50h] [rbp-D8h]
  __m128 v108; // [rsp+60h] [rbp-C8h]
  float v109; // [rsp+70h] [rbp-B8h]
  float v110; // [rsp+80h] [rbp-A8h]
  float v111; // [rsp+90h] [rbp-98h]
  __m128 v112; // [rsp+A0h] [rbp-88h]
  __m128 v113; // [rsp+B0h] [rbp-78h]
  __m128 v114; // [rsp+C0h] [rbp-68h]
  __m128 v115; // [rsp+D0h] [rbp-58h]
  __m128 v116; // [rsp+F0h] [rbp-38h]
  __m128 v117; // [rsp+100h] [rbp-28h]

  if ( this->vertices )
  {
    v6 = usize;
    v6.m128_f32[0] = fmaxf(usize.m128_f32[0], 0.0);
    v7 = v6;
    v8 = (__m128)*(unsigned __int64 *)&udir->y;
    v7.m128_f32[0] = (float)(v6.m128_f32[0] * udir->x) + pos->x;
    v9 = v7;
    v10 = (__m128)*(unsigned __int64 *)&pos->y;
    v11 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v8), v10);
    v12 = vsize;
    v12.m128_f32[0] = fmaxf(vsize.m128_f32[0], 0.0);
    v13 = v12;
    v13.m128_f32[0] = v12.m128_f32[0] * vdir->x;
    v14 = (__m128)*(unsigned __int64 *)&vdir->y;
    v15 = _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v14);
    v7.m128_f32[0] = v7.m128_f32[0] + v13.m128_f32[0];
    v112 = v7;
    v113 = _mm_add_ps(v11, v15);
    usize.m128_f32[0] = fminf(usize.m128_f32[0], 0.0);
    v7.m128_f32[0] = (float)(usize.m128_f32[0] * udir->x) + pos->x;
    v16 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(usize, usize, 224), v8), v10);
    v13.m128_f32[0] = v13.m128_f32[0] + v7.m128_f32[0];
    v114 = v13;
    v116 = _mm_add_ps(v15, v16);
    vsize.m128_f32[0] = fminf(vsize.m128_f32[0], 0.0);
    v17 = vsize;
    v17.m128_f32[0] = vsize.m128_f32[0] * vdir->x;
    v18 = _mm_mul_ps(_mm_shuffle_ps(vsize, vsize, 224), v14);
    v9.m128_f32[0] = v9.m128_f32[0] + v17.m128_f32[0];
    v111 = v9.m128_f32[0];
    v17.m128_f32[0] = v17.m128_f32[0] + v7.m128_f32[0];
    v115 = v17;
    v117 = _mm_add_ps(v18, v16);
    v101 = *(float *)_mm_shuffle_epi32((__m128i)v14, 229).m128i_i32;
    v19 = *(float *)_mm_shuffle_epi32((__m128i)v8, 229).m128i_i32;
    v14.m128_f32[0] = (float)(v8.m128_f32[0] * v101) - (float)(v19 * v14.m128_f32[0]);
    v10.m128_f32[0] = (float)(v19 * vdir->x) - (float)(udir->x * v101);
    v13.m128_f32[0] = (float)(udir->x * COERCE_FLOAT(*(_QWORD *)&vdir->y)) - (float)(v8.m128_f32[0] * vdir->x);
    v20 = (__m128)LODWORD(this->cframe.rotation.elt[0][0]);
    v21 = (__m128)LODWORD(this->cframe.rotation.elt[0][1]);
    v22 = (__m128)LODWORD(this->cframe.rotation.elt[0][2]);
    v99 = (float)(v13.m128_f32[0] * v22.m128_f32[0])
        + (float)((float)(v10.m128_f32[0] * v21.m128_f32[0]) + (float)(this->cframe.rotation.elt[0][0] * v14.m128_f32[0]));
    v108 = (__m128)LODWORD(this->cframe.rotation.elt[1][0]);
    v103 = (__m128)LODWORD(this->cframe.rotation.elt[1][1]);
    v105 = (__m128)LODWORD(this->cframe.rotation.elt[1][2]);
    v110 = (float)(v13.m128_f32[0] * v105.m128_f32[0])
         + (float)((float)(v10.m128_f32[0] * v103.m128_f32[0]) + (float)(v14.m128_f32[0] * v108.m128_f32[0]));
    v109 = this->cframe.rotation.elt[2][0];
    v17.m128_i32[0] = LODWORD(this->cframe.rotation.elt[2][1]);
    v23 = this->cframe.rotation.elt[2][2];
    v13.m128_f32[0] = (float)(v13.m128_f32[0] * v23)
                    + (float)((float)(v10.m128_f32[0] * v17.m128_f32[0]) + (float)(v14.m128_f32[0] * v109));
    v14.m128_f32[0] = (float)(v22.m128_f32[0] * v19)
                    + (float)((float)(v21.m128_f32[0] * v8.m128_f32[0]) + (float)(udir->x * v20.m128_f32[0]));
    v24 = _mm_unpacklo_ps(v21, v103);
    v25 = _mm_unpacklo_ps(v22, v105);
    v8.m128_f32[0] = (float)(v105.m128_f32[0] * v19)
                   + (float)((float)(v103.m128_f32[0] * v8.m128_f32[0]) + (float)(udir->x * v108.m128_f32[0]));
    v26 = (float)(v23 * v19)
        + (float)((float)(v17.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&udir->y)) + (float)(udir->x * v109));
    v106 = _mm_shuffle_ps(v112, v112, 224);
    v104 = _mm_shuffle_ps(v113, v113, 224);
    v27 = _mm_add_ps(_mm_mul_ps(v24, v104), _mm_mul_ps(_mm_unpacklo_ps(v20, v108), v106));
    v28 = _mm_add_ps(v11, v18);
    v107 = _mm_shuffle_ps(v113, v113, 229);
    v16.m128_i32[0] = LODWORD(this->surfaceTiling);
    v29 = (float)((float)((float)(v19 * v107.m128_f32[0])
                        + (float)((float)(COERCE_FLOAT(*(_QWORD *)&udir->y) * v113.m128_f32[0])
                                + (float)(udir->x * v112.m128_f32[0])))
                + this->surfaceOffset.x)
        * v16.m128_f32[0];
    v18.m128_f32[0] = (float)((float)((float)(v101 * v107.m128_f32[0])
                                    + (float)((float)(COERCE_FLOAT(*(_QWORD *)&vdir->y) * v113.m128_f32[0])
                                            + (float)(vdir->x * v112.m128_f32[0])))
                            + this->surfaceOffset.y)
                    * v16.m128_f32[0];
    v30 = (float)((float)(v23 * v107.m128_f32[0])
                + (float)((float)(v17.m128_f32[0] * v113.m128_f32[0]) + (float)(v109 * v112.m128_f32[0])))
        + this->cframe.translation.z;
    v31 = &this->vertices[this->vertexOffset];
    _mm_storel_ps(
      (double *)&v31->pos.x,
      _mm_add_ps((__m128)*(unsigned __int64 *)&this->cframe.translation.x, _mm_add_ps(_mm_mul_ps(v25, v107), v27)));
    v31->pos.z = v30;
    v32 = v9;
    v33 = ((unsigned __int8)(int)(float)((float)(v13.m128_f32[0] * 127.0) + 127.5) << 16)
        | ((unsigned __int8)(int)(float)((float)(v110 * 127.0) + 127.5) << 8)
        | (unsigned __int8)(int)(float)((float)(v99 * 127.0) + 127.5);
    v31->normal = (RBX::Color4uint8)v33;
    v31->uv.x = v29;
    LODWORD(v31->uv.y) = v18.m128_i32[0];
    v34 = _mm_shuffle_ps(v116, v116, 229);
    v31->uvStuds = 0;
    v31->color = this->color;
    v31->extra = this->extra;
    v35 = (int)(float)((float)(v14.m128_f32[0] * 127.0) + 127.5);
    v36 = v117;
    v37 = ((unsigned __int8)(int)(float)((float)(v26 * 127.0) + 127.5) << 16)
        + (((unsigned __int8)(int)(float)((float)(v8.m128_f32[0] * 127.0) + 127.5) << 8) | (unsigned __int8)v35)
        - 0x2000000;
    v31->tangent = (RBX::Color4uint8)v37;
    *(_DWORD *)v31->edgeDistances = 168430090;
    v100 = _mm_shuffle_ps(v114, v114, 224);
    v98 = _mm_shuffle_ps(v116, v116, 224);
    v13.m128_i32[0] = LODWORD(this->surfaceTiling);
    v25.m128_f32[0] = (float)((float)((float)(udir->z * v34.m128_f32[0])
                                    + (float)((float)(udir->y * v116.m128_f32[0]) + (float)(udir->x * v114.m128_f32[0])))
                            + this->surfaceOffset.x)
                    * v13.m128_f32[0];
    v10.m128_f32[0] = (float)((float)((float)(vdir->z * v34.m128_f32[0])
                                    + (float)((float)(vdir->y * v116.m128_f32[0]) + (float)(vdir->x * v114.m128_f32[0])))
                            + this->surfaceOffset.y)
                    * v13.m128_f32[0];
    v18.m128_f32[0] = (float)((float)(this->cframe.rotation.elt[2][2] * v34.m128_f32[0])
                            + (float)((float)(this->cframe.rotation.elt[2][1] * v116.m128_f32[0])
                                    + (float)(this->cframe.rotation.elt[2][0] * v114.m128_f32[0])))
                    + this->cframe.translation.z;
    v38 = &this->vertices[this->vertexOffset + 1];
    _mm_storel_ps(
      (double *)&v38->pos.x,
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
              (__m128)LODWORD(this->cframe.rotation.elt[1][2])),
            v34),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][1])),
              v98),
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][0])),
              v100)))));
    LODWORD(v38->pos.z) = v18.m128_i32[0];
    v38->normal = (RBX::Color4uint8)v33;
    LODWORD(v38->uv.x) = v25.m128_i32[0];
    LODWORD(v38->uv.y) = v10.m128_i32[0];
    v38->uvStuds = 0;
    v38->color = this->color;
    v38->extra = this->extra;
    v38->tangent = (RBX::Color4uint8)v37;
    *(_DWORD *)v38->edgeDistances = 168430090;
    v102 = _mm_shuffle_ps(v32, v32, 224);
    v39 = _mm_shuffle_ps(v28, v28, 224);
    v40 = _mm_shuffle_ps(v28, v28, 229);
    v9.m128_i32[0] = LODWORD(this->surfaceTiling);
    v10.m128_f32[0] = (float)((float)((float)(udir->z * v40.m128_f32[0])
                                    + (float)((float)(udir->y * v28.m128_f32[0]) + (float)(udir->x * v32.m128_f32[0])))
                            + this->surfaceOffset.x)
                    * v9.m128_f32[0];
    v11.m128_f32[0] = (float)((float)((float)(vdir->z * v40.m128_f32[0])
                                    + (float)((float)(vdir->y * v28.m128_f32[0]) + (float)(vdir->x * v32.m128_f32[0])))
                            + this->surfaceOffset.y)
                    * v9.m128_f32[0];
    v25.m128_f32[0] = (float)((float)(this->cframe.rotation.elt[2][2] * v40.m128_f32[0])
                            + (float)((float)(this->cframe.rotation.elt[2][1] * v28.m128_f32[0])
                                    + (float)(this->cframe.rotation.elt[2][0] * v32.m128_f32[0])))
                    + this->cframe.translation.z;
    v41 = &this->vertices[this->vertexOffset + 2];
    _mm_storel_ps(
      (double *)&v41->pos.x,
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
              (__m128)LODWORD(this->cframe.rotation.elt[1][2])),
            v40),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][1])),
              v39),
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][0])),
              v102)))));
    LODWORD(v41->pos.z) = v25.m128_i32[0];
    v41->normal = (RBX::Color4uint8)v33;
    LODWORD(v41->uv.x) = v10.m128_i32[0];
    LODWORD(v41->uv.y) = v11.m128_i32[0];
    v41->uvStuds = 0;
    v41->color = this->color;
    v41->extra = this->extra;
    v41->tangent = (RBX::Color4uint8)v37;
    *(_DWORD *)v41->edgeDistances = 168430090;
    v42 = _mm_shuffle_ps(v115, v115, 224);
    v43 = _mm_shuffle_ps(v36, v36, 224);
    v44 = _mm_shuffle_ps(v36, v36, 229);
    v16.m128_i32[0] = LODWORD(this->surfaceTiling);
    v9.m128_f32[0] = (float)((float)((float)(udir->z * v44.m128_f32[0])
                                   + (float)((float)(udir->y * v117.m128_f32[0]) + (float)(udir->x * v115.m128_f32[0])))
                           + this->surfaceOffset.x)
                   * v16.m128_f32[0];
    v11.m128_f32[0] = (float)((float)((float)(vdir->z * v44.m128_f32[0])
                                    + (float)((float)(vdir->y * v117.m128_f32[0]) + (float)(vdir->x * v115.m128_f32[0])))
                            + this->surfaceOffset.y)
                    * v16.m128_f32[0];
    vertices = this->vertices;
    v46 = this->vertexOffset + 3;
    v10.m128_f32[0] = (float)((float)(this->cframe.rotation.elt[2][2] * v44.m128_f32[0])
                            + (float)((float)(this->cframe.rotation.elt[2][1] * v117.m128_f32[0])
                                    + (float)(this->cframe.rotation.elt[2][0] * v115.m128_f32[0])))
                    + this->cframe.translation.z;
    _mm_storel_ps(
      (double *)&this->vertices[v46].pos.x,
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
              (__m128)LODWORD(this->cframe.rotation.elt[1][2])),
            v44),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][1])),
              v43),
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][0])),
              v42)))));
    LODWORD(vertices[v46].pos.z) = v10.m128_i32[0];
    vertices[v46].normal = (RBX::Color4uint8)v33;
    LODWORD(vertices[v46].uv.x) = v9.m128_i32[0];
    LODWORD(vertices[v46].uv.y) = v11.m128_i32[0];
    vertices[v46].uvStuds = 0;
    vertices[v46].color = this->color;
    vertices[v46].extra = this->extra;
    vertices[v46].tangent = (RBX::Color4uint8)v37;
    *(_DWORD *)vertices[v46].edgeDistances = 168430090;
    verticesShadow = this->verticesShadow;
    if ( verticesShadow )
    {
      v48 = (float)((float)(this->cframe.rotation.elt[2][2] * v107.m128_f32[0])
                  + (float)((float)(this->cframe.rotation.elt[2][1] * v113.m128_f32[0])
                          + (float)(this->cframe.rotation.elt[2][0] * v112.m128_f32[0])))
          + this->cframe.translation.z;
      surfaceTiling = this->surfaceTiling;
      v50 = (float)((float)((float)(udir->z * v107.m128_f32[0])
                          + (float)((float)(udir->y * v113.m128_f32[0]) + (float)(udir->x * v112.m128_f32[0])))
                  + this->surfaceOffset.x)
          * surfaceTiling;
      v51 = (float)((float)((float)(vdir->z * v107.m128_f32[0])
                          + (float)((float)(vdir->y * v113.m128_f32[0]) + (float)(vdir->x * v112.m128_f32[0])))
                  + this->surfaceOffset.y)
          * surfaceTiling;
      v52 = &verticesShadow[this->vertexOffsetShadow];
      _mm_storel_ps(
        (double *)&v52->pos.x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][2])),
              v107),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][1])),
                v104),
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][0])),
                v106)))));
      v52->pos.z = v48;
      v52->uv.x = v50;
      v52->uv.y = v51;
      v52->colorExtra = (RBX::Color4uint8)((this->color.a << 24)
                                         | (this->extra.b << 16)
                                         | *(unsigned __int16 *)&this->extra.r);
      v53 = (float)((float)(this->cframe.rotation.elt[2][2] * v34.m128_f32[0])
                  + (float)((float)(this->cframe.rotation.elt[2][1] * v116.m128_f32[0])
                          + (float)(this->cframe.rotation.elt[2][0] * v114.m128_f32[0])))
          + this->cframe.translation.z;
      v54 = this->surfaceTiling;
      v55 = (float)((float)((float)(udir->z * v34.m128_f32[0])
                          + (float)((float)(udir->y * v116.m128_f32[0]) + (float)(udir->x * v114.m128_f32[0])))
                  + this->surfaceOffset.x)
          * v54;
      v56 = (float)((float)((float)(vdir->z * v34.m128_f32[0])
                          + (float)((float)(vdir->y * v116.m128_f32[0]) + (float)(vdir->x * v114.m128_f32[0])))
                  + this->surfaceOffset.y)
          * v54;
      v57 = &this->verticesShadow[this->vertexOffsetShadow + 1];
      _mm_storel_ps(
        (double *)&v57->pos.x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][2])),
              v34),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][1])),
                v98),
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][0])),
                v100)))));
      v57->pos.z = v53;
      v57->uv.x = v55;
      v57->uv.y = v56;
      v57->colorExtra = (RBX::Color4uint8)((this->color.a << 24)
                                         | (this->extra.b << 16)
                                         | *(unsigned __int16 *)&this->extra.r);
      v58 = (float)((float)(this->cframe.rotation.elt[2][2] * v40.m128_f32[0])
                  + (float)((float)(this->cframe.rotation.elt[2][1] * v28.m128_f32[0])
                          + (float)(this->cframe.rotation.elt[2][0] * v111)))
          + this->cframe.translation.z;
      v59 = this->surfaceTiling;
      v60 = (float)((float)((float)(udir->z * v40.m128_f32[0])
                          + (float)((float)(udir->y * v28.m128_f32[0]) + (float)(udir->x * v111)))
                  + this->surfaceOffset.x)
          * v59;
      v61 = (float)((float)((float)(vdir->z * v40.m128_f32[0])
                          + (float)((float)(vdir->y * v28.m128_f32[0]) + (float)(vdir->x * v111)))
                  + this->surfaceOffset.y)
          * v59;
      v62 = &this->verticesShadow[this->vertexOffsetShadow + 2];
      _mm_storel_ps(
        (double *)&v62->pos.x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][2])),
              v40),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][1])),
                v39),
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][0])),
                v102)))));
      v62->pos.z = v58;
      v62->uv.x = v60;
      v62->uv.y = v61;
      v62->colorExtra = (RBX::Color4uint8)((this->color.a << 24)
                                         | (this->extra.b << 16)
                                         | *(unsigned __int16 *)&this->extra.r);
      v63 = this->surfaceTiling;
      v64 = (float)((float)((float)(udir->z * v44.m128_f32[0])
                          + (float)((float)(udir->y * v117.m128_f32[0]) + (float)(udir->x * v115.m128_f32[0])))
                  + this->surfaceOffset.x)
          * v63;
      v65 = (float)((float)((float)(vdir->z * v44.m128_f32[0])
                          + (float)((float)(vdir->y * v117.m128_f32[0]) + (float)(vdir->x * v115.m128_f32[0])))
                  + this->surfaceOffset.y)
          * v63;
      v66 = this->verticesShadow;
      v67 = (float)((float)(this->cframe.rotation.elt[2][2] * v44.m128_f32[0])
                  + (float)((float)(this->cframe.rotation.elt[2][1] * v117.m128_f32[0])
                          + (float)(this->cframe.rotation.elt[2][0] * v115.m128_f32[0])))
          + this->cframe.translation.z;
      v68 = this->vertexOffsetShadow + 3;
      _mm_storel_ps(
        (double *)&v66[this->vertexOffsetShadow + 3].pos.x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
                (__m128)LODWORD(this->cframe.rotation.elt[1][2])),
              v44),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][1])),
                v43),
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][0])),
                v42)))));
      v66[v68].pos.z = v67;
      v66[v68].uv.x = v64;
      v66[v68].uv.y = v65;
      v66[v68].colorExtra = (RBX::Color4uint8)((this->color.a << 24)
                                             | (this->extra.b << 16)
                                             | *(unsigned __int16 *)&this->extra.r);
    }
    indices = this->indices;
    indexOffset = this->indexOffset;
    vertexOffset = this->vertexOffset;
    indices[indexOffset] = vertexOffset;
    indices[indexOffset + 1] = vertexOffset + 1;
    indices[indexOffset + 2] = vertexOffset + 2;
    indices[indexOffset + 3] = vertexOffset + 2;
    indices[indexOffset + 4] = vertexOffset + 1;
    indices[indexOffset + 5] = vertexOffset + 3;
    indicesShadow = this->indicesShadow;
    if ( indicesShadow )
    {
      vertexOffsetShadow = this->vertexOffsetShadow;
      indexOffsetShadow = this->indexOffsetShadow;
      indicesShadow[indexOffsetShadow] = vertexOffsetShadow;
      indicesShadow[indexOffsetShadow + 1] = vertexOffsetShadow + 1;
      indicesShadow[indexOffsetShadow + 2] = vertexOffsetShadow + 2;
      indicesShadow[indexOffsetShadow + 3] = vertexOffsetShadow + 2;
      indicesShadow[indexOffsetShadow + 4] = vertexOffsetShadow + 1;
      indicesShadow[indexOffsetShadow + 5] = vertexOffsetShadow + 3;
    }
    v75 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                v107,
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  v104,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                    (__m128)LODWORD(this->cframe.rotation.elt[1][1]))),
                _mm_mul_ps(
                  v106,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                    (__m128)LODWORD(this->cframe.rotation.elt[1][0]))))));
    v76 = _mm_mul_ps(v113, (__m128)*(unsigned __int64 *)&this->cframe.rotation.elt[2][1]);
    bboxMin = this->bboxMin;
    bboxMax = this->bboxMax;
    v76.m128_f32[0] = (float)(_mm_shuffle_ps(v76, v76, 229).m128_f32[0]
                            + (float)((float)(v112.m128_f32[0] * this->cframe.rotation.elt[2][0]) + v76.m128_f32[0]))
                    + this->cframe.translation.z;
    z = bboxMin->z;
    _mm_storel_ps((double *)&bboxMin->x, _mm_min_ps((__m128)*(unsigned __int64 *)&bboxMin->x, v75));
    bboxMin->z = fminf(z, v76.m128_f32[0]);
    v80 = _mm_max_ps((__m128)*(unsigned __int64 *)&bboxMax->x, v75);
    v75.m128_f32[0] = fmaxf(bboxMax->z, v76.m128_f32[0]);
    _mm_storel_ps((double *)&bboxMax->x, v80);
    LODWORD(bboxMax->z) = v75.m128_i32[0];
    v81 = this->bboxMin;
    v82 = this->bboxMax;
    v83 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                v34,
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  v98,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                    (__m128)LODWORD(this->cframe.rotation.elt[1][1]))),
                _mm_mul_ps(
                  v100,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                    (__m128)LODWORD(this->cframe.rotation.elt[1][0]))))));
    v84 = _mm_mul_ps(v116, (__m128)*(unsigned __int64 *)&this->cframe.rotation.elt[2][1]);
    v84.m128_f32[0] = (float)(_mm_shuffle_ps(v84, v84, 229).m128_f32[0]
                            + (float)((float)(v114.m128_f32[0] * this->cframe.rotation.elt[2][0]) + v84.m128_f32[0]))
                    + this->cframe.translation.z;
    v85 = v81->z;
    _mm_storel_ps((double *)&v81->x, _mm_min_ps((__m128)*(unsigned __int64 *)&v81->x, v83));
    v81->z = fminf(v85, v84.m128_f32[0]);
    v86 = _mm_max_ps((__m128)*(unsigned __int64 *)&v82->x, v83);
    v83.m128_f32[0] = fmaxf(v82->z, v84.m128_f32[0]);
    _mm_storel_ps((double *)&v82->x, v86);
    LODWORD(v82->z) = v83.m128_i32[0];
    v87 = this->bboxMin;
    v88 = this->bboxMax;
    v89 = _mm_mul_ps(v28, (__m128)*(unsigned __int64 *)&this->cframe.rotation.elt[2][1]);
    v89.m128_f32[0] = (float)(_mm_shuffle_ps(v89, v89, 229).m128_f32[0]
                            + (float)((float)(v111 * this->cframe.rotation.elt[2][0]) + v89.m128_f32[0]))
                    + this->cframe.translation.z;
    v90 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                v40,
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  v39,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                    (__m128)LODWORD(this->cframe.rotation.elt[1][1]))),
                _mm_mul_ps(
                  v102,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                    (__m128)LODWORD(this->cframe.rotation.elt[1][0]))))));
    v91 = v87->z;
    _mm_storel_ps((double *)&v87->x, _mm_min_ps((__m128)*(unsigned __int64 *)&v87->x, v90));
    v87->z = fminf(v91, v89.m128_f32[0]);
    v92 = _mm_max_ps((__m128)*(unsigned __int64 *)&v88->x, v90);
    v90.m128_f32[0] = fmaxf(v88->z, v89.m128_f32[0]);
    _mm_storel_ps((double *)&v88->x, v92);
    LODWORD(v88->z) = v90.m128_i32[0];
    v93 = this->bboxMin;
    v94 = this->bboxMax;
    v95 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&this->cframe.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                v44,
                _mm_unpacklo_ps(
                  (__m128)LODWORD(this->cframe.rotation.elt[0][2]),
                  (__m128)LODWORD(this->cframe.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  v43,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->cframe.rotation.elt[0][1]),
                    (__m128)LODWORD(this->cframe.rotation.elt[1][1]))),
                _mm_mul_ps(
                  v42,
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->cframe.rotation.elt[0][0]),
                    (__m128)LODWORD(this->cframe.rotation.elt[1][0]))))));
    v96 = _mm_mul_ps(v117, (__m128)*(unsigned __int64 *)&this->cframe.rotation.elt[2][1]);
    v96.m128_f32[0] = (float)(_mm_shuffle_ps(v96, v96, 229).m128_f32[0]
                            + (float)((float)(v115.m128_f32[0] * this->cframe.rotation.elt[2][0]) + v96.m128_f32[0]))
                    + this->cframe.translation.z;
    v92.m128_i32[0] = LODWORD(v93->z);
    _mm_storel_ps((double *)&v93->x, _mm_min_ps((__m128)*(unsigned __int64 *)&v93->x, v95));
    v93->z = fminf(v92.m128_f32[0], v96.m128_f32[0]);
    v97 = _mm_max_ps((__m128)*(unsigned __int64 *)&v94->x, v95);
    v95.m128_f32[0] = fmaxf(v94->z, v96.m128_f32[0]);
    _mm_storel_ps((double *)&v94->x, v97);
    LODWORD(v94->z) = v95.m128_i32[0];
  }
  this->vertexOffset += 4;
  this->indexOffset += 6;
  if ( this->hasShadow )
  {
    this->vertexOffsetShadow += 4;
    this->indexOffsetShadow += 6;
  }
}


// Address: 0x207f990 | Name: _ZN3RBX8Graphics17GeometryGenerator11addCylinderILb0EEEvRKN3G3D7Vector3ES6_PNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsEjb
void __fastcall RBX::Graphics::GeometryGenerator::addCylinder<false>(
        RBX::Graphics::GeometryGenerator *this,
        const RBX::Vector3 *size,
        const RBX::Vector3 *center,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        double a7,
        double a8,
        double a9,
        __m128 a10,
        unsigned int randomSeed,
        bool ignoreMaterialsStuds)
{
  bool v15; // bl
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // ebp
  float v22; // xmm0_4
  bool v23; // zf
  __int32 v24; // eax
  __int64 v25; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v27; // xmm13
  RBX::PartMaterial v28; // eax
  signed int v29; // ecx
  signed int v30; // edx
  __m128 v31; // xmm0
  float v32; // xmm1_4
  RBX::PartMaterial v33; // eax
  __m128 v34; // xmm2
  __int32 v35; // xmm10_4
  __int32 v36; // xmm7_4
  __int32 v37; // xmm0_4
  __int32 v38; // xmm4_4
  __int32 v39; // xmm5_4
  __int32 v40; // xmm1_4
  __m128 v41; // xmm3
  __int32 v42; // xmm4_4
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r15
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // r11
  unsigned __int16 *mIndicesShadow; // rdi
  __m128 v46; // xmm9
  RBX::Primitive *px; // rax
  char v48; // dl
  __m128 v49; // xmm0
  int v50; // ecx
  __int32 v51; // edx
  RBX::Decal *v52; // r14
  __m128 v53; // xmm0
  __m128 v54; // xmm1
  __m128 v55; // xmm2
  __int64 v56; // rsi
  void *v57; // r14
  char v58; // bl
  __m128 v59; // xmm3
  __int64 v60; // rax
  __m128i v61; // xmm1
  float v62; // xmm0_4
  __m128 v63; // xmm1
  __m128i v64; // xmm4
  __int64 v65; // rbx
  RBX::Reflection::ClassDescriptor *v66; // rax
  unsigned int v67; // eax
  int v68; // ecx
  int v69; // ecx
  __m128 v70; // xmm0
  __m128 v71; // xmm3
  __int64 v72; // rbx
  __int64 v73; // rbp
  RBX::Reflection::ClassDescriptor *v74; // rax
  unsigned int v75; // ecx
  unsigned int v76; // eax
  int v77; // ecx
  __m128 v78; // xmm1
  __m128 v79; // xmm0
  __m128 v80; // xmm0
  __m128 v81; // xmm3
  float *v82; // r10
  __int32 v83; // eax
  unsigned int v84; // r9d
  __m128 v85; // xmm1
  int v86; // r8d
  float v87; // xmm7_4
  float v88; // xmm2_4
  float v89; // xmm6_4
  __m128i v90; // xmm0
  __m128 v91; // xmm3
  float v92; // xmm4_4
  unsigned __int64 v93; // rax
  __m128 v94; // xmm1
  unsigned int v95; // r11d
  __m128 v96; // xmm0
  __m128 v97; // xmm5
  __m128 v98; // xmm10
  __m128 v99; // xmm14
  __m128 v100; // xmm8
  __m128 v101; // xmm12
  __m128 v102; // xmm13
  __int32 v103; // xmm6_4
  float v104; // xmm11_4
  float v105; // xmm2_4
  float v106; // xmm9_4
  float v107; // xmm7_4
  float v108; // xmm12_4
  float v109; // xmm3_4
  __m128 v110; // xmm6
  float v111; // xmm11_4
  __m128i v112; // xmm15
  float v113; // xmm9_4
  float v114; // xmm12_4
  float v115; // xmm11_4
  int v116; // r12d
  int v117; // ebx
  __m128 v118; // xmm7
  float v119; // xmm2_4
  __m128 v120; // xmm4
  __int64 v121; // rax
  int v122; // edx
  __int64 v123; // rcx
  int v124; // esi
  float v125; // xmm7_4
  float v126; // xmm0_4
  float v127; // xmm3_4
  float v128; // xmm6_4
  __int64 v129; // rax
  __m128 v130; // xmm0
  __m128 v131; // xmm0
  __int16 v132; // cx
  unsigned __int16 v133; // ax
  __int64 v134; // rsi
  __int64 v135; // rbp
  unsigned __int16 v136; // r8
  unsigned __int16 *v137; // rdi
  __int64 v138; // rsi
  __int64 v139; // rbx
  __int64 v140; // rdx
  unsigned __int16 v141; // r10
  __int64 v142; // rbx
  __int64 v143; // rbx
  __int64 v144; // rdx
  unsigned __int16 v145; // r8
  __int64 v146; // rbx
  __int64 v147; // rbx
  __int64 v148; // rdx
  unsigned __int16 v149; // r10
  __int64 v150; // rbx
  __int64 v151; // rbx
  __int64 v152; // rdx
  unsigned __int16 v153; // r8
  __int64 v154; // rbx
  __int64 v155; // rsi
  __int64 v156; // rdx
  __int64 v157; // rsi
  __m128i v158; // xmm4
  unsigned __int64 v159; // rax
  __m128 v160; // xmm1
  __m128 v161; // xmm0
  __m128 v162; // xmm15
  __m128 v163; // xmm12
  __m128 v164; // xmm11
  __m128 v165; // xmm6
  __m128 v166; // xmm7
  float v167; // xmm10_4
  float v168; // xmm8_4
  float v169; // xmm9_4
  __m128i v170; // xmm2
  float v171; // xmm4_4
  float v172; // xmm7_4
  __m128i v173; // xmm14
  int v174; // r8d
  int v175; // edi
  int v176; // r9d
  int v177; // ebp
  int v178; // ebx
  __m128 v179; // xmm4
  __m128 v180; // xmm7
  __m128 v181; // xmm1
  __m128 v182; // xmm3
  __int64 v183; // rax
  __m128i v184; // xmm2
  float v185; // xmm1_4
  int v186; // ecx
  int v187; // esi
  float v188; // xmm2_4
  float v189; // xmm4_4
  __int64 v190; // r12
  __int64 v191; // rax
  __int64 v192; // rax
  __int64 v193; // rax
  float v194; // xmm2_4
  float v195; // xmm0_4
  __m128 v196; // xmm3
  __m128 v197; // xmm1
  int i; // r12d
  unsigned int v199; // r14d
  float v200; // xmm0_4
  G3D::Vector2 v201; // rax
  __m128 v202; // xmm1
  __m128 v203; // xmm1
  __m128 v204; // xmm3
  __m128i v205; // xmm2
  __m128i v206; // xmm1
  float v207; // xmm5_4
  __m128 v208; // xmm4
  __m128 v209; // xmm1
  __m128 v210; // xmm0
  int v211; // ebp
  int v212; // ebx
  __int64 v213; // rcx
  int v214; // esi
  float v215; // xmm1_4
  float v216; // xmm0_4
  __m128 v217; // xmm2
  __int32 v218; // xmm4_4
  __int64 v219; // rax
  __int16 v220; // r8
  __int16 v221; // r14
  unsigned int v222; // ecx
  int v223; // edx
  unsigned __int16 v224; // r10
  unsigned __int16 v225; // r12
  __int64 v226; // rsi
  unsigned __int16 *v227; // rax
  __int64 v228; // rsi
  __int64 v229; // rsi
  __int64 v230; // rdi
  __int64 v231; // rsi
  __int64 v232; // rsi
  __int64 v233; // rdi
  __int64 v234; // rsi
  __int64 v235; // rsi
  __int64 v236; // rdi
  __int64 v237; // rsi
  __int64 v238; // rsi
  __int64 v239; // rdi
  __int64 v240; // rsi
  __int64 v241; // rsi
  __int64 v242; // rdi
  __int64 v243; // rsi
  __m128 v244; // xmm2
  __m128 v245; // xmm4
  __m128 v246; // xmm5
  __m128 v247; // xmm0
  __m128 y_low; // xmm2
  __m128 v249; // xmm1
  __m128 v250; // xmm5
  __m128 v251; // xmm6
  __m128 v252; // xmm5
  double *v253; // rax
  double *v254; // roff
  __m128 v255; // xmm0
  bool v256; // [rsp+7h] [rbp-631h]
  float v257; // [rsp+8h] [rbp-630h]
  float v258; // [rsp+8h] [rbp-630h]
  float v259; // [rsp+8h] [rbp-630h]
  int v260; // [rsp+Ch] [rbp-62Ch]
  unsigned int v261; // [rsp+Ch] [rbp-62Ch]
  __int64 mIndexCountShadow; // [rsp+10h] [rbp-628h]
  __int64 mIndexCount; // [rsp+18h] [rbp-620h]
  unsigned __int16 *mIndices; // [rsp+20h] [rbp-618h]
  int v265; // [rsp+28h] [rbp-610h]
  float Tiling; // [rsp+34h] [rbp-604h]
  RBX::Decal *v267; // [rsp+38h] [rbp-600h]
  RBX::Color4uint8 Color; // [rsp+44h] [rbp-5F4h]
  unsigned int v269; // [rsp+48h] [rbp-5F0h]
  int v270; // [rsp+50h] [rbp-5E8h]
  int v271; // [rsp+50h] [rbp-5E8h]
  int v272; // [rsp+50h] [rbp-5E8h]
  float v273; // [rsp+58h] [rbp-5E0h]
  float v274; // [rsp+58h] [rbp-5E0h]
  float v275; // [rsp+58h] [rbp-5E0h]
  __int64 v276; // [rsp+58h] [rbp-5E0h]
  float v277; // [rsp+60h] [rbp-5D8h]
  unsigned int v278; // [rsp+60h] [rbp-5D8h]
  __int64 v280; // [rsp+70h] [rbp-5C8h]
  __int64 mVertexCountShadow; // [rsp+78h] [rbp-5C0h]
  __int64 mVertexCount; // [rsp+80h] [rbp-5B8h]
  G3D::Vector2 v283; // [rsp+88h] [rbp-5B0h] BYREF
  __m128i v284; // [rsp+90h] [rbp-5A8h]
  __m128i v285; // [rsp+A0h] [rbp-598h]
  __m128 v286; // [rsp+B0h] [rbp-588h]
  __m128 v287; // [rsp+C0h] [rbp-578h]
  const RBX::Vector3 *v288; // [rsp+D8h] [rbp-560h]
  __m128 v289; // [rsp+E0h] [rbp-558h]
  __m128 v290; // [rsp+F0h] [rbp-548h]
  __m128 x_low; // [rsp+100h] [rbp-538h]
  __m128 v292; // [rsp+110h] [rbp-528h]
  __m128 v293; // [rsp+120h] [rbp-518h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v294; // [rsp+130h] [rbp-508h]
  float v295; // [rsp+13Ch] [rbp-4FCh]
  __m128i v296; // [rsp+140h] [rbp-4F8h] BYREF
  __m128i v297; // [rsp+150h] [rbp-4E8h] BYREF
  __m128i v298; // [rsp+160h] [rbp-4D8h]
  __m128 v299; // [rsp+170h] [rbp-4C8h]
  __m128 v300; // [rsp+180h] [rbp-4B8h]
  __m128 v301; // [rsp+190h] [rbp-4A8h]
  __m128 v302; // [rsp+1A0h] [rbp-498h]
  unsigned __int16 *v303; // [rsp+1B8h] [rbp-480h]
  __m128 v304; // [rsp+1C0h] [rbp-478h]
  __m128 v305; // [rsp+1D0h] [rbp-468h]
  __m128 v306; // [rsp+1E0h] [rbp-458h]
  __m128 v307; // [rsp+1F0h] [rbp-448h]
  double v308; // [rsp+200h] [rbp-438h] BYREF
  __int32 v309; // [rsp+208h] [rbp-430h]
  __int64 v310; // [rsp+20Ch] [rbp-42Ch] BYREF
  __int32 v311; // [rsp+214h] [rbp-424h]
  __int32 v312; // [rsp+218h] [rbp-420h]
  __int32 v313; // [rsp+21Ch] [rbp-41Ch]
  __int32 v314; // [rsp+220h] [rbp-418h]
  __int32 v315; // [rsp+224h] [rbp-414h]
  __int32 v316; // [rsp+228h] [rbp-410h]
  __int32 v317; // [rsp+22Ch] [rbp-40Ch]
  __int64 v318; // [rsp+230h] [rbp-408h] BYREF
  __int32 v319; // [rsp+238h] [rbp-400h]
  __int64 v320; // [rsp+23Ch] [rbp-3FCh] BYREF
  __int32 v321; // [rsp+244h] [rbp-3F4h]
  __m128 v322; // [rsp+250h] [rbp-3E8h]
  __m128 v323; // [rsp+260h] [rbp-3D8h]
  __m128 v324; // [rsp+270h] [rbp-3C8h]
  __m128 v325; // [rsp+280h] [rbp-3B8h]
  __m128i v326; // [rsp+290h] [rbp-3A8h]
  __m128i v327; // [rsp+2A0h] [rbp-398h]
  __m128 v328; // [rsp+2B0h] [rbp-388h]
  __m128 v329; // [rsp+2C0h] [rbp-378h]
  __m128 v330; // [rsp+2D0h] [rbp-368h]
  __m128 v331; // [rsp+2E0h] [rbp-358h]
  __m128 v332; // [rsp+2F0h] [rbp-348h]
  const RBX::Vector3 *v333; // [rsp+300h] [rbp-338h]
  double *p_x; // [rsp+308h] [rbp-330h]
  __int64 v335; // [rsp+310h] [rbp-328h]
  __int64 v336; // [rsp+318h] [rbp-320h]
  unsigned __int64 v337; // [rsp+320h] [rbp-318h]
  int v338; // [rsp+328h] [rbp-310h]
  unsigned __int64 v339; // [rsp+32Ch] [rbp-30Ch]
  int v340; // [rsp+334h] [rbp-304h]
  __int64 v341; // [rsp+338h] [rbp-300h]
  int v342; // [rsp+340h] [rbp-2F8h]
  __int64 v343; // [rsp+344h] [rbp-2F4h]
  int v344; // [rsp+34Ch] [rbp-2ECh]
  unsigned __int64 v345; // [rsp+350h] [rbp-2E8h]
  int v346; // [rsp+358h] [rbp-2E0h]
  unsigned __int64 v347; // [rsp+35Ch] [rbp-2DCh]
  int v348; // [rsp+364h] [rbp-2D4h]
  __int64 v349; // [rsp+368h] [rbp-2D0h]
  int v350; // [rsp+370h] [rbp-2C8h]
  __int64 v351; // [rsp+374h] [rbp-2C4h]
  int v352; // [rsp+37Ch] [rbp-2BCh]
  __m128 v353; // [rsp+380h] [rbp-2B8h]
  __m128 v354; // [rsp+390h] [rbp-2A8h]
  __m128 v355; // [rsp+3A0h] [rbp-298h]
  __m128 v356; // [rsp+3B0h] [rbp-288h]
  __m128 v357; // [rsp+3C0h] [rbp-278h]
  __m128 v358; // [rsp+3D0h] [rbp-268h]
  __m128 v359; // [rsp+3E0h] [rbp-258h]
  __m128 v360; // [rsp+3F0h] [rbp-248h]
  __m128 v361; // [rsp+400h] [rbp-238h]
  unsigned __int64 v362; // [rsp+410h] [rbp-228h]
  unsigned int v363; // [rsp+418h] [rbp-220h]
  unsigned __int64 v364; // [rsp+41Ch] [rbp-21Ch]
  int v365; // [rsp+424h] [rbp-214h]
  unsigned __int64 v366; // [rsp+428h] [rbp-210h]
  unsigned int v367; // [rsp+430h] [rbp-208h]
  unsigned __int64 v368; // [rsp+434h] [rbp-204h]
  __int128 v369; // [rsp+43Ch] [rbp-1FCh]
  unsigned __int64 v370; // [rsp+44Ch] [rbp-1ECh]
  unsigned int v371; // [rsp+454h] [rbp-1E4h]
  __int64 v372; // [rsp+460h] [rbp-1D8h] BYREF
  int v373; // [rsp+468h] [rbp-1D0h]
  unsigned __int64 v374; // [rsp+46Ch] [rbp-1CCh]
  int v375; // [rsp+474h] [rbp-1C4h]
  unsigned __int64 v376; // [rsp+478h] [rbp-1C0h]
  int v377; // [rsp+480h] [rbp-1B8h]
  __int64 v378; // [rsp+484h] [rbp-1B4h]
  int v379; // [rsp+48Ch] [rbp-1ACh]
  unsigned __int64 v380; // [rsp+490h] [rbp-1A8h]
  __int128 v381; // [rsp+498h] [rbp-1A0h]
  __int64 v382; // [rsp+4A8h] [rbp-190h]
  int v383; // [rsp+4B0h] [rbp-188h]
  unsigned __int64 v384; // [rsp+4B4h] [rbp-184h]
  __int128 v385; // [rsp+4BCh] [rbp-17Ch]
  _QWORD v386[2]; // [rsp+4CCh] [rbp-16Ch] BYREF
  int v387; // [rsp+4DCh] [rbp-15Ch]
  unsigned __int64 v388; // [rsp+4E0h] [rbp-158h]
  int v389; // [rsp+4E8h] [rbp-150h]
  unsigned __int64 v390; // [rsp+4ECh] [rbp-14Ch]
  int v391; // [rsp+4F4h] [rbp-144h]
  __int64 v392; // [rsp+4F8h] [rbp-140h]
  int v393; // [rsp+500h] [rbp-138h]
  unsigned __int64 v394; // [rsp+504h] [rbp-134h]
  unsigned int v395; // [rsp+50Ch] [rbp-12Ch]
  unsigned __int64 v396; // [rsp+510h] [rbp-128h]
  int v397; // [rsp+518h] [rbp-120h]
  int v398; // [rsp+51Ch] [rbp-11Ch]
  __int128 v399; // [rsp+520h] [rbp-118h]
  __int128 v400; // [rsp+530h] [rbp-108h]
  int v401; // [rsp+540h] [rbp-F8h]
  int v402; // [rsp+544h] [rbp-F4h]
  __int128 v403; // [rsp+550h] [rbp-E8h]
  __int64 v404; // [rsp+560h] [rbp-D8h]
  unsigned __int64 v405; // [rsp+568h] [rbp-D0h]
  unsigned int v406; // [rsp+570h] [rbp-C8h]
  unsigned __int64 v407; // [rsp+574h] [rbp-C4h]
  __int128 v408; // [rsp+57Ch] [rbp-BCh]
  __int64 v409; // [rsp+58Ch] [rbp-ACh]
  int v410; // [rsp+594h] [rbp-A4h]
  __m128 v411; // [rsp+5A0h] [rbp-98h]
  __m128i v412; // [rsp+5B0h] [rbp-88h]
  __m128 v413; // [rsp+5C0h] [rbp-78h]
  __m128 v414; // [rsp+5D0h] [rbp-68h]
  __int128 v415; // [rsp+5E0h] [rbp-58h]

  v288 = center;
  v15 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  x_low = (__m128)LODWORD(size->x);
  v296 = (__m128i)*(unsigned __int64 *)&size->y;
  if ( decal )
  {
    v16 = 72;
    if ( *((_DWORD *)decal + 42) != 3 * (*((_DWORD *)decal + 42) / 3) )
      v16 = 0;
    v17 = 36;
    if ( *((_DWORD *)decal + 42) == 3 * (*((_DWORD *)decal + 42) / 3) )
      v17 = 0;
    v18 = 14;
    if ( *((_DWORD *)decal + 42) == 3 * (*((_DWORD *)decal + 42) / 3) )
      v18 = 29;
  }
  else
  {
    v18 = 114;
    v16 = 144;
    v17 = 144;
  }
  v19 = v17 + v16;
  this->mVertexCount = mVertexCount + v18;
  this->mIndexCount = mIndexCount + v19;
  if ( v15 )
  {
    this->mVertexCountShadow = mVertexCountShadow + v18;
    this->mIndexCountShadow = mIndexCountShadow + v19;
  }
  if ( this->mVertices )
  {
    v293.m128_i8[0] = v15;
    v270 = 0;
    v267 = decal;
    Color = RBX::Graphics::getColor(part, decal, 0, options, randomSeed, 1);
    RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
    Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
    v287.m128_i32[0] = fmaxf(0.0, part->reflectance);
    v22 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
    v23 = (options->flags & 0x40) == 0;
    Tiling = 1.0;
    v260 = 0;
    v24 = 0;
    v285.m128i_i32[0] = 0;
    if ( v23 )
    {
      v285.m128i_i32[0] = options->extra;
      v270 = (int)(float)(fminf(1.0, v287.m128_f32[0]) * 255.0) << 24;
      v24 = (unsigned __int16)((unsigned __int16)(int)fminf(255.0, fmaxf(1.0, v22 + 0.5)) << 8);
      v260 = *(_DWORD *)&Specular & 0xFF0000;
    }
    v287.m128_i32[0] = v24;
    v284 = _mm_shuffle_epi32(v296, 229);
    v358 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
    v414 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
    v354 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
    v359 = (__m128)LODWORD(options->cframe.rotation.elt[2][0]);
    v413 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
    v415 = LODWORD(options->cframe.rotation.elt[2][1]);
    v357 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
    v356 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
    v355 = (__m128)LODWORD(options->cframe.rotation.elt[2][2]);
    v333 = size;
    if ( v267 )
    {
      v25 = *((_QWORD *)v267 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v27 = 0;
      if ( *(unsigned __int16 *)(v25 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v27 = _mm_div_ps(
                (__m128)*(unsigned __int64 *)((char *)v267 + 236),
                (__m128)*(unsigned __int64 *)((char *)v267 + 228));
    }
    else
    {
      v28 = RBX::PartInstance::getRenderMaterial(part);
      v29 = (randomSeed >> 3) & 0x3F;
      v30 = (randomSeed >> 9) & 0x3F;
      if ( v28 == RBX::PartMaterial::BRICK_MATERIAL || v28 == RBX::PartMaterial::WOODPLANKS_MATERIAL )
      {
        a10.m128_f32[0] = (float)v29;
        v31 = 0;
        v31.m128_f32[0] = (float)v30;
      }
      else
      {
        v32 = (float)((float)(x_low.m128_f32[0] + *(float *)v296.m128i_i32) + *(float *)v284.m128i_i32) * 0.5;
        a10 = (__m128)dword_58CA00[v29];
        v31 = (__m128)dword_58CA00[v30];
        a10.m128_f32[0] = (float)((float)(a10.m128_f32[0] + a10.m128_f32[0]) + -1.0) * v32;
        v31.m128_f32[0] = (float)((float)(v31.m128_f32[0] + v31.m128_f32[0]) + -1.0) * v32;
      }
      v292 = _mm_unpacklo_ps(a10, v31);
      v33 = RBX::PartInstance::getRenderMaterial(part);
      v27 = v292;
      Tiling = RBX::Graphics::MaterialGenerator::getTiling(v33);
    }
    v337 = 0xBF800000BF800000LL;
    v338 = -1082130432;
    v339 = 0xBF800000BF800000LL;
    v340 = 1065353216;
    v341 = 0x3F800000BF800000LL;
    v342 = -1082130432;
    v343 = 0x3F800000BF800000LL;
    v344 = 1065353216;
    v345 = 0xBF8000003F800000LL;
    v346 = -1082130432;
    v347 = 0xBF8000003F800000LL;
    v348 = 1065353216;
    v349 = 0x3F8000003F800000LL;
    v350 = -1082130432;
    v351 = 0x3F8000003F800000LL;
    v352 = 1065353216;
    v362 = 0xBF80000080000000LL;
    v363 = 0x80000000;
    v364 = 0x8000000080000000LL;
    v365 = -1082130432;
    v366 = 0xBF80000080000000LL;
    v367 = 0x80000000;
    v368 = 0xBF80000080000000LL;
    v369 = xmmword_3E8350;
    v370 = 0xBF80000080000000LL;
    v371 = 0x80000000;
    v403 = xmmword_3E5C00;
    v404 = 0;
    v405 = 0x80000000BF800000LL;
    v406 = 0x80000000;
    v407 = 0x8000000080000000LL;
    v408 = xmmword_3E6300;
    v409 = 1065353216;
    v410 = 0;
    v34 = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0);
    v35 = v357.m128_i32[0];
    v36 = v356.m128_i32[0];
    v37 = v355.m128_i32[0];
    v38 = v355.m128_i32[0] ^ v34.m128_i32[0];
    _mm_storel_ps(&v308, _mm_unpacklo_ps(_mm_xor_ps(v357, v34), _mm_xor_ps(v356, v34)));
    v309 = v38;
    v39 = v358.m128_i32[0];
    v40 = v354.m128_i32[0];
    v41 = _mm_unpacklo_ps(_mm_xor_ps(v358, v34), _mm_xor_ps(v354, v34));
    v42 = v359.m128_i32[0];
    v34.m128_i32[0] ^= v359.m128_i32[0];
    _mm_storel_ps((double *)&v310, v41);
    v311 = v34.m128_i32[0];
    v312 = v39;
    v313 = v40;
    v314 = v42;
    v315 = v35;
    v316 = v36;
    v317 = v37;
    _mm_storel_ps((double *)&v318, v41);
    v319 = v34.m128_i32[0];
    _mm_storel_ps((double *)&v320, v41);
    v321 = v34.m128_i32[0];
    mVertices = this->mVertices;
    mVerticesShadow = 0;
    mIndicesShadow = 0;
    if ( v293.m128_i8[0] )
    {
      mVerticesShadow = this->mVerticesShadow;
      mIndicesShadow = this->mIndicesShadow;
    }
    p_x = (double *)&this->mBboxMin.x;
    mIndices = this->mIndices;
    v373 = v350;
    v372 = v349;
    v375 = v346;
    v374 = v345;
    v377 = v348;
    v376 = v347;
    v379 = v352;
    v378 = v351;
    v380 = 0xBF80000080000000LL;
    v381 = xmmword_3E8350;
    v382 = 0x3F80000000000000LL;
    v383 = 0;
    v384 = 0x8000000080000000LL;
    v385 = xmmword_3E6300;
    v386[0] = 0xBF800000BF800000LL;
    v387 = v344;
    v386[1] = v343;
    v389 = v340;
    v388 = v339;
    v391 = v338;
    v390 = v337;
    v393 = v342;
    v392 = v341;
    v394 = 0xBF80000080000000LL;
    v395 = 0x80000000;
    v396 = 0x8000000080000000LL;
    v397 = -1082130432;
    v398 = 0;
    v46 = (__m128)0x3F800000u;
    v399 = 0x3F800000u;
    v400 = xmmword_3E97E0;
    v401 = 1065353216;
    v402 = -1082130432;
    px = part->primitive.px;
    v48 = *((_BYTE *)px + 607);
    v23 = *((_BYTE *)px + 604) == 10;
    v323 = 0;
    v326 = (__m128i)0x41200000u;
    v327 = (__m128i)0x41200000u;
    if ( !v23 )
      v327 = 0;
    v303 = mIndicesShadow;
    v49 = (__m128)v284;
    v49.m128_f32[0] = fminf(*(float *)v284.m128i_i32, *(float *)v296.m128i_i32);
    v284 = (__m128i)v49;
    v271 = v260 | v270;
    v50 = v287.m128_i16[0] & 0xFF00;
    if ( v48 != 10 )
      v326 = 0;
    v257 = fminf(350.0, *(float *)v284.m128i_i32);
    v51 = v285.m128i_i32[0] | v287.m128_u8[0];
    v272 = v51 | v50 | v271;
    v261 = v51 | *(_DWORD *)&Color & 0xFF000000 | v50 | v260;
    v353 = _mm_shuffle_ps((__m128)v284, (__m128)v284, 224);
    v360 = *(__m128 *)&stru_3E5440.x;
    v52 = v267;
    if ( !v267 )
      v360 = v353;
    v258 = v257 * 0.16666667;
    v307 = _mm_shuffle_ps(v27, v27, 229);
    v322 = _mm_unpacklo_ps(x_low, (__m128)v284);
    v361 = *(__m128 *)&stru_3E5440.x;
    if ( !v267 )
      v361 = v322;
    v53 = (__m128)v284;
    v53.m128_f32[0] = *(float *)v284.m128i_i32 * 0.5;
    v284 = (__m128i)v53;
    v54 = (__m128)_mm_load_si128(&v296);
    v412 = _mm_shuffle_epi32((__m128i)v54, 225);
    v259 = v258 * 0.125;
    v295 = 0.5 * x_low.m128_f32[0];
    v55 = v323;
    v55.m128_f32[0] = v323.m128_f32[0] + v307.m128_f32[0];
    v323 = v55;
    v256 = ignoreMaterialsStuds || v267 == 0;
    v411 = _mm_unpacklo_ps(x_low, v54);
    v54.m128_f32[0] = x_low.m128_f32[0];
    v296 = (__m128i)v54;
    v56 = 0;
    v269 = 0;
    v265 = 0;
    v292 = v27;
    v294 = mVerticesShadow;
    do
    {
      if ( !v52 || v56 == *((_DWORD *)v52 + 42) )
      {
        v280 = v56;
        if ( (_BYTE)v56 == 3 * ((unsigned __int8)v56 / 3u) )
        {
          v290 = (__m128)*(unsigned __int64 *)((char *)&v385 + 116 * (v56 != 0) + 4);
          v289.m128_u64[0] = 116LL * (v56 != 0);
          v72 = *(unsigned int *)((char *)&v385 + v289.m128_u64[0] + 12);
          v286 = v360;
          if ( !v256 )
          {
            v73 = *((_QWORD *)v52 + 3);
            v74 = Class_getDescriptorPtr(0);
            v46 = (__m128)0x3F800000u;
            mVerticesShadow = v294;
            v27.m128_i32[0] = v292.m128_i32[0];
            v75 = *(unsigned __int16 *)(v73 + 726) - *((unsigned __int16 *)v74 + 363);
            LODWORD(v74) = *((unsigned __int16 *)v74 + 364);
            v286 = *(__m128 *)&stru_3E5440.x;
            if ( v75 <= (unsigned int)v74 )
            {
              v76 = *((_DWORD *)v52 + 42);
              if ( v76 > 5 )
              {
                v286 = 0;
              }
              else
              {
                v77 = 9;
                if ( _bittest(&v77, v76) )
                  v78 = v353;
                else
                  v78 = v322;
                v286 = _mm_div_ps(v78, (__m128)*(unsigned __int64 *)((char *)v52 + 228));
              }
            }
          }
          v158 = (__m128i)_mm_shuffle_ps(v290, v290, 229);
          if ( *(float *)v158.m128i_i32 == 0.0 && *(float *)&v72 == 0.0 )
          {
            v159 = (v72 << 32) | (unsigned int)_mm_cvtsi128_si32(v158);
          }
          else
          {
            v160 = v46;
            v160.m128_f32[0] = v46.m128_f32[0]
                             / fsqrt(
                                 (float)(*(float *)&v72 * *(float *)&v72)
                               + (float)(*(float *)v158.m128i_i32 * *(float *)v158.m128i_i32));
            v161 = (__m128)v158;
            v161.m128_f32[0] = *(float *)v158.m128i_i32 * v160.m128_f32[0];
            v160.m128_f32[0] = v160.m128_f32[0] * *(float *)&v72;
            v159 = _mm_unpacklo_ps(v161, v160).m128_u64[0];
          }
          v304.m128_u64[0] = v269 + mVertexCount;
          v162 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
          v163 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
          v164 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
          v165 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
          v166 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
          v167 = options->cframe.rotation.elt[2][0];
          v168 = options->cframe.rotation.elt[2][1];
          v169 = options->cframe.rotation.elt[2][2];
          v170 = v158;
          v171 = (float)(options->cframe.rotation.elt[0][2] * *(float *)&v72)
               + (float)((float)(*(float *)v158.m128i_i32 * v163.m128_f32[0])
                       + (float)(v290.m128_f32[0] * v162.m128_f32[0]));
          v301 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
          v302 = v165;
          v287 = v166;
          v172 = (float)(v166.m128_f32[0] * *(float *)&v72)
               + (float)((float)(*(float *)v170.m128i_i32 * v165.m128_f32[0])
                       + (float)(v290.m128_f32[0] * v301.m128_f32[0]));
          v293.m128_f32[0] = v167;
          v298 = v170;
          *(float *)v285.m128i_i32 = v169;
          v306.m128_i32[0] = v72;
          v173 = v327;
          if ( v56 )
            v173 = v326;
          v174 = (int)(float)((float)(v171 * 127.0) + 127.5);
          v175 = (int)(float)((float)(v172 * 127.0) + 127.5);
          v176 = (int)(float)((float)((float)((float)(v169 * *(float *)&v72)
                                            + (float)((float)(*(float *)v170.m128i_i32 * v168)
                                                    + (float)(v290.m128_f32[0] * v167)))
                                    * 127.0)
                            + 127.5);
          v177 = (int)(float)((float)(*((float *)&v308 + 3 * v56) * 127.0) + 127.5);
          v178 = (int)(float)((float)(*((float *)&v308 + 3 * v56 + 1) * 127.0) + 127.5);
          v179 = v290;
          v179.m128_f32[0] = (float)((float)(v290.m128_f32[0] * x_low.m128_f32[0]) * 0.5) + v288->x;
          v180 = (__m128)_mm_cvtsi32_si128(v159);
          v180.m128_f32[0] = (float)(v180.m128_f32[0] * *(float *)v284.m128i_i32) + v288->y;
          v181 = (__m128)_mm_cvtsi32_si128(HIDWORD(v159));
          v181.m128_f32[0] = (float)(v181.m128_f32[0] * *(float *)v284.m128i_i32) + v288->z;
          v182 = _mm_add_ps(
                   (__m128)*(unsigned __int64 *)&options->cframe.translation.x,
                   _mm_add_ps(
                     _mm_mul_ps(_mm_unpacklo_ps(v164, v287), _mm_shuffle_ps(v181, v181, 224)),
                     _mm_add_ps(
                       _mm_mul_ps(_mm_unpacklo_ps(v163, v302), _mm_shuffle_ps(v180, v180, 224)),
                       _mm_mul_ps(_mm_unpacklo_ps(v162, v301), _mm_shuffle_ps(v179, v179, 224)))));
          v183 = v304.m128_u64[0];
          v180.m128_f32[0] = (float)(v180.m128_f32[0] * v168) + (float)(v179.m128_f32[0] * v293.m128_f32[0]);
          v184 = v284;
          *(float *)v184.m128i_i32 = *(float *)v284.m128i_i32 + *(float *)v173.m128i_i32;
          v179.m128_f32[0] = (float)(*((float *)&v309 + 3 * v56) * 127.0) + 127.5;
          v185 = (float)((float)(v181.m128_f32[0] * *(float *)v285.m128i_i32) + v180.m128_f32[0])
               + options->cframe.translation.z;
          _mm_storel_ps((double *)&mVertices[v304.m128_u64[0]].pos.x, v182);
          mVertices[v183].pos.z = v185;
          mVertices[v183].normal = (RBX::Color4uint8)(((unsigned __int8)v176 << 16)
                                                    | ((unsigned __int8)v175 << 8)
                                                    | (unsigned __int8)v174);
          v46 = (__m128)0x3F800000u;
          *(float *)v184.m128i_i32 = *(float *)v184.m128i_i32 + 1.0;
          v186 = ((unsigned __int8)(int)v179.m128_f32[0] << 16)
               + (((unsigned __int8)v178 << 8) | (unsigned __int8)v177)
               - 0x2000000;
          v187 = _mm_cvtsi128_si32(v184);
          v325 = _mm_shuffle_ps(v286, v286, 229);
          v188 = (float)((float)(v286.m128_f32[0] * 0.5) + v27.m128_f32[0]) * Tiling;
          v189 = (float)((float)(v325.m128_f32[0] * 0.5) + v307.m128_f32[0]) * Tiling;
          mVertices[v183].uv.x = v188;
          mVertices[v183].uv.y = v189;
          mVertices[v183].uvStuds = 0;
          mVertices[v183].color = Color;
          mVertices[v183].extra = (RBX::Color4uint8)v272;
          mVertices[v183].tangent = (RBX::Color4uint8)v186;
          *(_WORD *)mVertices[v183].edgeDistances = 13878;
          mVertices[v183].edgeDistances[2] = 54;
          mVertices[v183].edgeDistances[3] = (unsigned int)(v187 + 8650752) >> 19;
          v190 = mVertexCountShadow + v269;
          if ( mVerticesShadow )
          {
            v191 = v190;
            _mm_storel_ps((double *)&mVerticesShadow[v190].pos.x, v182);
            mVerticesShadow[v191].pos.z = v185;
            mVerticesShadow[v191].uv.x = v188;
            mVerticesShadow[v191].uv.y = v189;
            mVerticesShadow[v191].colorExtra = (RBX::Color4uint8)v261;
          }
          v336 = mVertexCountShadow + v269;
          v297.m128i_i64[0] = (__int64)&v308 + 12 * v280;
          v324.m128_u64[0] = (unsigned __int64)v386 + v289.m128_u64[0];
          *(float *)v173.m128i_i32 = *(float *)v173.m128i_i32 + 1.0;
          v305.m128_i32[0] = (unsigned int)(_mm_cvtsi128_si32(v173) + 8650752) >> 19;
          v192 = 0;
          v335 = v269 + 1;
          v278 = v269 + 1;
          do
          {
            v276 = v192;
            v193 = 3 * v192;
            v194 = *(float *)((char *)&v372 + 4 * v193 + v289.m128_u64[0]);
            v195 = *(float *)((char *)&v372 + 4 * v193 + v289.m128_u64[0] + 48);
            v196 = (__m128)*(unsigned __int64 *)((char *)&v372 + 4 * v193 + v289.m128_u64[0] + 4);
            v197 = (__m128)*(unsigned __int64 *)((char *)&v372 + 4 * v193 + v289.m128_u64[0] + 52);
            v328.m128_f32[0] = (float)(v195 + v195) * 0.16666667;
            v299 = _mm_mul_ps(_mm_add_ps(v197, v197), (__m128)xmmword_3E97C0);
            for ( i = 0; i != 7; ++i )
            {
              v199 = v278 + i;
              LODWORD(v283.x) = v196.m128_i32[0];
              LODWORD(v200) = _mm_shuffle_ps(v196, v196, 229).m128_u32[0];
              v283.y = v200;
              v293 = v196;
              if ( v196.m128_f32[0] == 0.0 && v200 == 0.0 )
              {
                v201 = v283;
              }
              else
              {
                v202 = v46;
                v202.m128_f32[0] = v46.m128_f32[0]
                                 / fsqrt((float)(v200 * v200) + (float)(v196.m128_f32[0] * v196.m128_f32[0]));
                v201 = (G3D::Vector2)_mm_mul_ps(_mm_shuffle_ps(v202, v202, 224), v196).m128_u64[0];
              }
              v283 = v201;
              v203 = x_low;
              *(float *)v285.m128i_i32 = v194;
              v203.m128_f32[0] = (float)(x_low.m128_f32[0] * v194) * 0.5;
              v204 = v203;
              v205 = _mm_cvtsi32_si128(LODWORD(v201.x));
              v206 = _mm_cvtsi32_si128(LODWORD(v201.y));
              v204.m128_f32[0] = v204.m128_f32[0] + v288->x;
              v207 = v204.m128_f32[0];
              v300 = v204;
              *(float *)v205.m128i_i32 = (float)(*(float *)v205.m128i_i32 * *(float *)v284.m128i_i32) + v288->y;
              v204.m128_i32[0] = v205.m128i_i32[0];
              v329 = (__m128)v205;
              *(float *)v206.m128i_i32 = (float)(*(float *)v206.m128i_i32 * *(float *)v284.m128i_i32) + v288->z;
              v205.m128i_i32[0] = v206.m128i_i32[0];
              v330 = (__m128)v206;
              v208 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
              v209 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
              v331 = _mm_unpacklo_ps(
                       (__m128)LODWORD(options->cframe.rotation.elt[0][0]),
                       (__m128)LODWORD(options->cframe.rotation.elt[1][0]));
              v332 = _mm_unpacklo_ps(v208, (__m128)LODWORD(options->cframe.rotation.elt[1][1]));
              v301 = _mm_unpacklo_ps(v209, (__m128)LODWORD(options->cframe.rotation.elt[1][2]));
              v302 = (__m128)*(unsigned __int64 *)&options->cframe.translation.x;
              v210 = (__m128)LODWORD(options->cframe.rotation.elt[2][2]);
              v287.m128_f32[0] = (float)((float)(v210.m128_f32[0] * *(float *)v205.m128i_i32)
                                       + (float)((float)(options->cframe.rotation.elt[2][1] * v204.m128_f32[0])
                                               + (float)(options->cframe.rotation.elt[2][0] * v207)))
                               + options->cframe.translation.z;
              *(G3D::Vector2 *)v210.m128_f32 = G3D::Vector2::yx(&v283);
              v211 = (int)(float)((float)(*(float *)(v297.m128i_i64[0] + 8) * 127.0) + 127.5);
              v212 = ((unsigned __int8)(int)(float)((float)((float)((float)(options->cframe.rotation.elt[2][2]
                                                                          * v306.m128_f32[0])
                                                                  + (float)((float)(options->cframe.rotation.elt[2][1]
                                                                                  * *(float *)v298.m128i_i32)
                                                                          + (float)(options->cframe.rotation.elt[2][0]
                                                                                  * v290.m128_f32[0])))
                                                          * 127.0)
                                                  + 127.5) << 16)
                   | ((unsigned __int8)(int)(float)((float)((float)((float)(options->cframe.rotation.elt[1][2]
                                                                          * v306.m128_f32[0])
                                                                  + (float)((float)(options->cframe.rotation.elt[1][1]
                                                                                  * *(float *)v298.m128i_i32)
                                                                          + (float)(options->cframe.rotation.elt[1][0]
                                                                                  * v290.m128_f32[0])))
                                                          * 127.0)
                                                  + 127.5) << 8)
                   | (unsigned __int8)(int)(float)((float)((float)((float)(options->cframe.rotation.elt[0][2]
                                                                         * v306.m128_f32[0])
                                                                 + (float)((float)(options->cframe.rotation.elt[0][1]
                                                                                 * *(float *)v298.m128i_i32)
                                                                         + (float)(options->cframe.rotation.elt[0][0]
                                                                                 * v290.m128_f32[0])))
                                                         * 127.0)
                                                 + 127.5);
              v213 = v199 + mVertexCount;
              v214 = ((unsigned __int8)(int)(float)((float)(*(float *)(v297.m128i_i64[0] + 4) * 127.0) + 127.5) << 8)
                   | (unsigned __int8)(int)(float)((float)(*(float *)v297.m128i_i64[0] * 127.0) + 127.5);
              v27.m128_i32[0] = v292.m128_i32[0];
              v215 = (float)((float)((float)((float)((float)(*(float *)v324.m128_u64[0] * v210.m128_f32[0]) + 1.0) * 0.5)
                                   * v286.m128_f32[0])
                           + v292.m128_f32[0])
                   * Tiling;
              v216 = (float)((float)((float)((float)((float)(_mm_shuffle_ps(v210, v210, 229).m128_f32[0]
                                                           * *(float *)(v324.m128_u64[0] + 4))
                                                   + 1.0)
                                           * 0.5)
                                   * v325.m128_f32[0])
                           + v307.m128_f32[0])
                   * Tiling;
              v217 = _mm_add_ps(
                       _mm_add_ps(
                         _mm_mul_ps(_mm_shuffle_ps(v330, v330, 224), v301),
                         _mm_add_ps(
                           _mm_mul_ps(_mm_shuffle_ps(v329, v329, 224), v332),
                           _mm_mul_ps(_mm_shuffle_ps(v300, v300, 224), v331))),
                       v302);
              v218 = v287.m128_i32[0];
              _mm_storel_ps((double *)&mVertices[v213].pos.x, v217);
              LODWORD(mVertices[v213].pos.z) = v218;
              mVertices[v213].normal = (RBX::Color4uint8)v212;
              mVertices[v213].uv.x = v215;
              mVertices[v213].uv.y = v216;
              mVertices[v213].uvStuds = 0;
              mVertices[v213].color = Color;
              mVertices[v213].extra = (RBX::Color4uint8)v272;
              mVertices[v213].tangent = (RBX::Color4uint8)(((unsigned __int8)v211 << 16) + v214 - 0x2000000);
              *(_WORD *)mVertices[v213].edgeDistances = 13878;
              mVertices[v213].edgeDistances[2] = 54;
              mVertices[v213].edgeDistances[3] = v305.m128_i8[0];
              mVerticesShadow = v294;
              v46 = (__m128)0x3F800000u;
              if ( v294 )
              {
                v219 = mVertexCountShadow + v199;
                _mm_storel_ps((double *)&v294[mVertexCountShadow + v199].pos.x, v217);
                LODWORD(mVerticesShadow[v219].pos.z) = v218;
                mVerticesShadow[v219].uv.x = v215;
                mVerticesShadow[v219].uv.y = v216;
                mVerticesShadow[v219].colorExtra = (RBX::Color4uint8)v261;
              }
              v194 = *(float *)v285.m128i_i32 + v328.m128_f32[0];
              v196 = _mm_add_ps(v293, v299);
            }
            v278 += 7;
            v192 = v276 + 1;
          }
          while ( v276 != 3 );
          v220 = v335 + mVertexCount;
          v221 = mVertexCountShadow + v335;
          v222 = 3 * v265;
          v223 = -28;
          v224 = v336;
          v225 = v304.m128_i16[0];
          do
          {
            v226 = v222 + mIndexCount;
            mIndices[v226] = v225;
            mIndices[v226 + 1] = v220 + v223 + 29;
            mIndices[v226 + 2] = v220 + v223 + 28;
            v227 = v303;
            if ( v303 )
            {
              v228 = v222 + mIndexCountShadow;
              v303[v228] = v224;
              v227[v228 + 1] = v221 + v223 + 29;
              v227[v228 + 2] = v221 + v223 + 28;
            }
            v229 = v222 + 3;
            v230 = v229 + mIndexCount;
            mIndices[v230] = v225;
            mIndices[v230 + 1] = v220 + v223 + 30;
            mIndices[v230 + 2] = v220 + v223 + 29;
            if ( v227 )
            {
              v231 = mIndexCountShadow + v229;
              v227[v231] = v224;
              v227[v231 + 1] = v221 + v223 + 30;
              v227[v231 + 2] = v221 + v223 + 29;
            }
            v232 = v222 + 6;
            v233 = v232 + mIndexCount;
            mIndices[v233] = v225;
            mIndices[v233 + 1] = v220 + v223 + 31;
            mIndices[v233 + 2] = v220 + v223 + 30;
            if ( v227 )
            {
              v234 = mIndexCountShadow + v232;
              v227[v234] = v224;
              v227[v234 + 1] = v221 + v223 + 31;
              v227[v234 + 2] = v221 + v223 + 30;
            }
            v235 = v222 + 9;
            v236 = v235 + mIndexCount;
            mIndices[v236] = v225;
            mIndices[v236 + 1] = v220 + v223 + 32;
            mIndices[v236 + 2] = v220 + v223 + 31;
            if ( v227 )
            {
              v237 = mIndexCountShadow + v235;
              v227[v237] = v224;
              v227[v237 + 1] = v221 + v223 + 32;
              v227[v237 + 2] = v221 + v223 + 31;
            }
            v238 = v222 + 12;
            v239 = v238 + mIndexCount;
            mIndices[v239] = v225;
            mIndices[v239 + 1] = v220 + v223 + 33;
            mIndices[v239 + 2] = v220 + v223 + 32;
            if ( v227 )
            {
              v240 = mIndexCountShadow + v238;
              v227[v240] = v224;
              v227[v240 + 1] = v221 + v223 + 33;
              v227[v240 + 2] = v221 + v223 + 32;
            }
            v241 = v222 + 15;
            v242 = v241 + mIndexCount;
            mIndices[v242] = v225;
            mIndices[v242 + 1] = v220 + v223 + 34;
            mIndices[v242 + 2] = v220 + v223 + 33;
            if ( v227 )
            {
              v243 = mIndexCountShadow + v241;
              v227[v243] = v224;
              v227[v243 + 1] = v221 + v223 + 34;
              v227[v243 + 2] = v221 + v223 + 33;
            }
            v222 += 18;
            v223 += 7;
          }
          while ( v223 );
          v269 += 29;
          v265 += 24;
          v56 = v280;
          v52 = v267;
        }
        else
        {
          v60 = 3LL * stru_58D0F0[v56].start0;
          v298.m128i_i32[0] = *((_DWORD *)&v337 + 3 * stru_58D0F0[v56].start0);
          v61 = (__m128i)*(unsigned __int64 *)((char *)&v337 + 4 * v60 + 4);
          v273 = *((float *)&v362 + 3 * v56);
          v289 = (__m128)*(unsigned __int64 *)((char *)&v362 + 12 * v56 + 4);
          v299.m128_i32[0] = *((_DWORD *)&v403 + 3 * v56);
          v290 = (__m128)*(unsigned __int64 *)((char *)&v403 + 12 * v56 + 4);
          v285 = v61;
          if ( ignoreMaterialsStuds || (options->flags & 0x20) != 0 )
          {
LABEL_45:
            v58 = 1;
            LODWORD(v57) = 0;
          }
          else
          {
            LODWORD(v57) = 0;
            v58 = 0;
            switch ( *((_BYTE *)part->primitive.px + v56 + 604) )
            {
              case 1:
              case 2:
                LODWORD(v57) = 0x1000000;
                v58 = 0;
                break;
              case 3:
                break;
              case 4:
                v57 = &loc_2000000;
                v58 = 0;
                break;
              case 5:
                LODWORD(v57) = 50331648;
                v58 = 0;
                break;
              default:
                goto LABEL_45;
            }
          }
          v277 = 0.0;
          v62 = 0.0;
          if ( RBX::PartInstance::getRenderMaterial(part) != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
            v62 = v295;
          v63 = v292;
          v46 = (__m128)0x3F800000u;
          if ( !v58 )
            v277 = v62;
          v64 = _mm_shuffle_epi32(v285, 212);
          v274 = v273 * 0.16666667;
          v289 = _mm_mul_ps(v289, (__m128)xmmword_3E97C0);
          v59 = v361;
          if ( !v256 )
          {
            v65 = *((_QWORD *)v267 + 3);
            v297 = v64;
            v66 = Class_getDescriptorPtr(0);
            v64 = _mm_load_si128(&v297);
            v46 = (__m128)0x3F800000u;
            v63 = v292;
            v59 = *(__m128 *)&stru_3E5440.x;
            if ( *(unsigned __int16 *)(v65 + 726) - (unsigned int)*((unsigned __int16 *)v66 + 363) <= *((unsigned __int16 *)v66 + 364) )
            {
              v67 = *((_DWORD *)v267 + 42);
              if ( v67 > 5 )
              {
                v59 = 0;
              }
              else
              {
                v68 = 9;
                if ( _bittest(&v68, v67) )
                {
                  v70 = (__m128)*(unsigned __int64 *)((char *)v267 + 228);
                  v71 = (__m128)v412;
                }
                else
                {
                  v69 = 18;
                  v70 = (__m128)*(unsigned __int64 *)((char *)v267 + 228);
                  if ( _bittest(&v69, v67) )
                    v71 = (__m128)v296;
                  else
                    v71 = v411;
                }
                v59 = _mm_div_ps(v71, v70);
              }
            }
          }
          v286 = v59;
          v305 = (__m128)_mm_shuffle_epi32(v64, 232);
          v275 = v274 + v274;
          v289 = _mm_add_ps(v289, v289);
          v299.m128_f32[0] = v299.m128_f32[0] + v299.m128_f32[0];
          v290 = _mm_add_ps(v290, v290);
          v79 = v63;
          v79.m128_f32[0] = v63.m128_f32[0] + v59.m128_f32[0];
          v80 = _mm_unpacklo_ps(v79, v323);
          v81 = _mm_shuffle_ps(v59, v59, 229);
          v81.m128_f32[0] = v81.m128_f32[0] * 0.16666667;
          v304 = v81;
          v82 = (float *)&v308 + 3 * v56;
          v300.m128_i32[0] = 0;
          v83 = 0;
          v84 = v269;
          do
          {
            v325.m128_i32[0] = v83;
            v85 = _mm_shuffle_ps(v80, v80, 229);
            v324 = v85;
            v85.m128_f32[0] = (float)(v85.m128_f32[0] + v307.m128_f32[0]) * Tiling;
            v328 = v85;
            v86 = 0;
            v306 = v80;
            v87 = v80.m128_f32[0];
            v88 = *(float *)v298.m128i_i32;
            v89 = v277;
            v297 = v64;
            v90 = v64;
            do
            {
              v91 = (__m128)_mm_shuffle_epi32(v90, 232);
              LODWORD(v92) = _mm_shuffle_epi32((__m128i)v91, 229).m128i_u32[0];
              *(float *)v285.m128i_i32 = v87;
              v287.m128_f32[0] = v88;
              v332.m128_f32[0] = v89;
              v329 = v91;
              if ( v91.m128_f32[0] == 0.0 && v92 == 0.0 )
              {
                v93 = (_mm_shuffle_epi32(v90, 78).m128i_u64[0] << 32) | (unsigned int)_mm_cvtsi128_si32(v90);
              }
              else
              {
                v94 = v46;
                v94.m128_f32[0] = v46.m128_f32[0]
                                / fsqrt((float)(v92 * v92) + (float)(v91.m128_f32[0] * v91.m128_f32[0]));
                v93 = _mm_mul_ps(_mm_shuffle_ps(v94, v94, 224), v91).m128_u64[0];
              }
              v95 = v84 + v86;
              v96 = (__m128)_mm_cvtsi32_si128(v93);
              v97 = (__m128)_mm_cvtsi32_si128(HIDWORD(v93));
              v98 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
              v99 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
              v100 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
              v101 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
              v102 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
              v103 = SLODWORD(options->cframe.rotation.elt[2][0]);
              v104 = options->cframe.rotation.elt[2][1];
              v105 = options->cframe.rotation.elt[2][2];
              v106 = (float)(options->cframe.rotation.elt[0][1] * v96.m128_f32[0])
                   + (float)(options->cframe.rotation.elt[0][0] * 0.0);
              v107 = options->cframe.rotation.elt[0][2] * v97.m128_f32[0];
              v330 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
              v331 = v101;
              v108 = (float)(v101.m128_f32[0] * v96.m128_f32[0]) + (float)(v330.m128_f32[0] * 0.0);
              v301.m128_i32[0] = v103;
              v109 = *(float *)&v103;
              v110 = v102;
              v302.m128_f32[0] = v104;
              v111 = (float)(v104 * v96.m128_f32[0]) + (float)(v109 * 0.0);
              v293.m128_f32[0] = v105;
              v112 = 0;
              if ( v86 )
                v112 = (__m128i)x_low;
              v113 = v106 + v107;
              v114 = v108 + (float)(v102.m128_f32[0] * v97.m128_f32[0]);
              v115 = v111 + (float)(v105 * v97.m128_f32[0]);
              *(float *)v112.m128i_i32 = *(float *)v112.m128i_i32 + *(float *)v326.m128i_i32;
              v27 = x_low;
              if ( v86 )
                v27 = 0;
              v116 = (int)(float)((float)(v113 * 127.0) + 127.5);
              v117 = (int)(float)((float)(v82[2] * 127.0) + 127.5);
              v46 = (__m128)0x3F800000u;
              *(float *)v112.m128i_i32 = *(float *)v112.m128i_i32 + 1.0;
              v118 = x_low;
              v119 = v287.m128_f32[0];
              v118.m128_f32[0] = (float)((float)(x_low.m128_f32[0] * v287.m128_f32[0]) * 0.5) + v288->x;
              v96.m128_f32[0] = (float)(v96.m128_f32[0] * *(float *)v284.m128i_i32) + v288->y;
              v97.m128_f32[0] = (float)(v97.m128_f32[0] * *(float *)v284.m128i_i32) + v288->z;
              v120 = _mm_add_ps(
                       (__m128)*(unsigned __int64 *)&options->cframe.translation.x,
                       _mm_add_ps(
                         _mm_mul_ps(_mm_unpacklo_ps(v100, v110), _mm_shuffle_ps(v97, v97, 224)),
                         _mm_add_ps(
                           _mm_mul_ps(_mm_unpacklo_ps(v99, v331), _mm_shuffle_ps(v96, v96, 224)),
                           _mm_mul_ps(_mm_unpacklo_ps(v98, v330), _mm_shuffle_ps(v118, v118, 224)))));
              v121 = v95;
              v122 = ((unsigned __int8)(int)(float)((float)(v82[1] * 127.0) + 127.5) << 8)
                   | (unsigned __int8)(int)(float)((float)(*v82 * 127.0) + 127.5);
              v123 = v95 + mVertexCount;
              v97.m128_f32[0] = (float)((float)(v97.m128_f32[0] * v293.m128_f32[0])
                                      + (float)((float)(v96.m128_f32[0] * v302.m128_f32[0])
                                              + (float)(v118.m128_f32[0] * v301.m128_f32[0])))
                              + options->cframe.translation.z;
              _mm_storel_ps((double *)&mVertices[v123].pos.x, v120);
              LODWORD(mVertices[v123].pos.z) = v97.m128_i32[0];
              mVertices[v123].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(v115 * 127.0) + 127.5) << 16)
                                                        | ((unsigned __int8)(int)(float)((float)(v114 * 127.0) + 127.5) << 8)
                                                        | (unsigned int)v57
                                                        | (unsigned __int8)v116);
              v27.m128_f32[0] = (float)(v27.m128_f32[0] + *(float *)v327.m128i_i32) + 1.0;
              v124 = _mm_cvtsi128_si32((__m128i)v27);
              v27.m128_i32[0] = v292.m128_i32[0];
              v125 = *(float *)v285.m128i_i32;
              v126 = (float)(v292.m128_f32[0] + *(float *)v285.m128i_i32) * Tiling;
              mVertices[v123].uv.x = v126;
              v127 = v328.m128_f32[0];
              LODWORD(mVertices[v123].uv.y) = v328.m128_i32[0];
              v128 = v332.m128_f32[0];
              LODWORD(mVertices[v123].uvStuds.x) = v332.m128_i32[0];
              LODWORD(mVertices[v123].uvStuds.y) = v300.m128_i32[0];
              mVertices[v123].color = Color;
              mVertices[v123].extra = (RBX::Color4uint8)v272;
              mVertices[v123].tangent = (RBX::Color4uint8)(((unsigned __int8)v117 << 16) + v122 - 0x2000000);
              *(_WORD *)mVertices[v123].edgeDistances = 13878;
              mVertices[v123].edgeDistances[2] = (unsigned int)(_mm_cvtsi128_si32(v112) + 8650752) >> 19;
              mVertices[v123].edgeDistances[3] = (unsigned int)(v124 + 8650752) >> 19;
              mVerticesShadow = v294;
              if ( v294 )
              {
                v129 = mVertexCountShadow + v121;
                _mm_storel_ps((double *)&v294[v129].pos.x, v120);
                LODWORD(mVerticesShadow[v129].pos.z) = v97.m128_i32[0];
                mVerticesShadow[v129].uv.x = v126;
                mVerticesShadow[v129].uv.y = v127;
                mVerticesShadow[v129].colorExtra = (RBX::Color4uint8)v261;
              }
              v88 = v119 + v299.m128_f32[0];
              v130 = _mm_add_ps(v329, v290);
              v90 = (__m128i)_mm_shuffle_ps(v130, v130, 212);
              v89 = v128 - v277;
              v87 = v125 - v286.m128_f32[0];
              ++v86;
            }
            while ( v86 != 2 );
            if ( v325.m128_i32[0] >= 6u )
            {
              v64 = v297;
              v80 = v306;
            }
            else
            {
              *(float *)v298.m128i_i32 = *(float *)v298.m128i_i32 + v275;
              v305 = _mm_add_ps(v305, v289);
              v64 = (__m128i)_mm_shuffle_ps(v305, v305, 212);
              v131 = v304;
              v131.m128_f32[0] = v304.m128_f32[0] + v324.m128_f32[0];
              v80 = _mm_shuffle_ps(_mm_shuffle_ps(v131, v306, 0), v306, 226);
            }
            v84 += 2;
            v300.m128_f32[0] = v300.m128_f32[0] + v259;
            v83 = v325.m128_i32[0] + 1;
          }
          while ( v325.m128_i32[0] != 6 );
          v132 = v269 + mVertexCount;
          v133 = mVertexCountShadow + v269;
          v134 = (unsigned int)(3 * v265);
          v135 = v134 + mIndexCount;
          v136 = v269 + mVertexCount + 3;
          mIndices[v135] = v269 + mVertexCount;
          mIndices[v135 + 1] = v269 + mVertexCount + 1;
          mIndices[v135 + 2] = v269 + mVertexCount + 2;
          mIndices[v135 + 3] = v269 + mVertexCount + 2;
          mIndices[v135 + 4] = v269 + mVertexCount + 1;
          mIndices[v135 + 5] = v136;
          v137 = v303;
          if ( v303 )
          {
            v138 = mIndexCountShadow + v134;
            v303[v138] = v133;
            v137[v138 + 1] = v133 + 1;
            v137[v138 + 2] = v133 + 2;
            v137[v138 + 3] = v133 + 2;
            v137[v138 + 4] = v133 + 1;
            v137[v138 + 5] = v133 + 3;
          }
          v139 = (unsigned int)(3 * v265 + 6);
          v140 = v139 + mIndexCount;
          v141 = v132 + 5;
          mIndices[v140] = v269 + mVertexCount + 2;
          mIndices[v140 + 1] = v136;
          mIndices[v140 + 2] = v132 + 4;
          mIndices[v140 + 3] = v132 + 4;
          mIndices[v140 + 4] = v136;
          mIndices[v140 + 5] = v132 + 5;
          v52 = v267;
          if ( v137 )
          {
            v142 = mIndexCountShadow + v139;
            v137[v142] = v133 + 2;
            v137[v142 + 1] = v133 + 3;
            v137[v142 + 2] = v133 + 4;
            v137[v142 + 3] = v133 + 4;
            v137[v142 + 4] = v133 + 3;
            v137[v142 + 5] = v133 + 5;
          }
          v143 = (unsigned int)(3 * v265 + 12);
          v144 = v143 + mIndexCount;
          v145 = v132 + 7;
          mIndices[v144] = v132 + 4;
          mIndices[v144 + 1] = v141;
          mIndices[v144 + 2] = v132 + 6;
          mIndices[v144 + 3] = v132 + 6;
          mIndices[v144 + 4] = v141;
          mIndices[v144 + 5] = v132 + 7;
          if ( v137 )
          {
            v146 = mIndexCountShadow + v143;
            v137[v146] = v133 + 4;
            v137[v146 + 1] = v133 + 5;
            v137[v146 + 2] = v133 + 6;
            v137[v146 + 3] = v133 + 6;
            v137[v146 + 4] = v133 + 5;
            v137[v146 + 5] = v133 + 7;
          }
          v147 = (unsigned int)(3 * v265 + 18);
          v148 = v147 + mIndexCount;
          v149 = v132 + 9;
          mIndices[v148] = v132 + 6;
          mIndices[v148 + 1] = v145;
          mIndices[v148 + 2] = v132 + 8;
          mIndices[v148 + 3] = v132 + 8;
          mIndices[v148 + 4] = v145;
          mIndices[v148 + 5] = v132 + 9;
          if ( v137 )
          {
            v150 = mIndexCountShadow + v147;
            v137[v150] = v133 + 6;
            v137[v150 + 1] = v133 + 7;
            v137[v150 + 2] = v133 + 8;
            v137[v150 + 3] = v133 + 8;
            v137[v150 + 4] = v133 + 7;
            v137[v150 + 5] = v133 + 9;
          }
          v151 = (unsigned int)(3 * v265 + 24);
          v152 = v151 + mIndexCount;
          v153 = v132 + 11;
          mIndices[v152] = v132 + 8;
          mIndices[v152 + 1] = v149;
          mIndices[v152 + 2] = v132 + 10;
          mIndices[v152 + 3] = v132 + 10;
          mIndices[v152 + 4] = v149;
          mIndices[v152 + 5] = v132 + 11;
          if ( v137 )
          {
            v154 = mIndexCountShadow + v151;
            v137[v154] = v133 + 8;
            v137[v154 + 1] = v133 + 9;
            v137[v154 + 2] = v133 + 10;
            v137[v154 + 3] = v133 + 10;
            v137[v154 + 4] = v133 + 9;
            v137[v154 + 5] = v133 + 11;
          }
          v155 = (unsigned int)(3 * v265 + 30);
          v156 = v155 + mIndexCount;
          mIndices[v156] = v132 + 10;
          mIndices[v156 + 1] = v153;
          mIndices[v156 + 2] = v132 + 12;
          mIndices[v156 + 3] = v132 + 12;
          mIndices[v156 + 4] = v153;
          mIndices[v156 + 5] = v132 + 13;
          if ( v137 )
          {
            v157 = mIndexCountShadow + v155;
            v137[v157] = v133 + 10;
            v137[v157 + 1] = v133 + 11;
            v137[v157 + 2] = v133 + 12;
            v137[v157 + 3] = v133 + 12;
            v137[v157 + 4] = v133 + 11;
            v137[v157 + 5] = v133 + 13;
          }
          v269 += 14;
          v265 += 12;
          v56 = v280;
        }
      }
      ++v56;
    }
    while ( v56 != 6 );
    v244 = (__m128)LODWORD(v288->x);
    v245 = (__m128)_mm_loadl_epi64((const __m128i *)&v288->y);
    v246 = _mm_add_ps(
             _mm_mul_ps(
               (__m128)_mm_shuffle_epi32((__m128i)v245, 229),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(options->cframe.rotation.elt[0][2]),
                 (__m128)LODWORD(options->cframe.rotation.elt[1][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 (__m128)_mm_shuffle_epi32((__m128i)v245, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(options->cframe.rotation.elt[0][1]),
                   (__m128)LODWORD(options->cframe.rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps(v244, v244, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(options->cframe.rotation.elt[0][0]),
                   (__m128)LODWORD(options->cframe.rotation.elt[1][0])))));
    v247 = _mm_mul_ps((__m128)*(unsigned __int64 *)&options->cframe.rotation.elt[2][1], v245);
    v247.m128_f32[0] = (float)(_mm_shuffle_ps(v247, v247, 229).m128_f32[0]
                             + (float)((float)(v244.m128_f32[0] * options->cframe.rotation.elt[2][0]) + v247.m128_f32[0]))
                     + options->cframe.translation.z;
    y_low = (__m128)LODWORD(v333->y);
    y_low.m128_f32[0] = y_low.m128_f32[0] * 0.5;
    v249 = _mm_add_ps((__m128)*(unsigned __int64 *)&options->cframe.translation.x, v246);
    v250 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v333->x), (__m128)LODWORD(v333->z)), *(__m128 *)&stru_3EB1B0.x);
    v251 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(v359, v355), (__m128)xmmword_3E5B40), v250);
    v252 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v250, v250, 229),
               _mm_and_ps(_mm_unpacklo_ps(v357, v356), (__m128)xmmword_3E5B40)),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps(y_low, y_low, 224),
                 _mm_and_ps(_mm_unpacklo_ps(v414, v413), (__m128)xmmword_3E5B40)),
               _mm_mul_ps(
                 _mm_shuffle_ps(v250, v250, 224),
                 _mm_and_ps(_mm_unpacklo_ps(v358, v354), (__m128)xmmword_3E5B40))));
    v251.m128_f32[0] = _mm_shuffle_ps(v251, v251, 229).m128_f32[0]
                     + (float)((float)(fabs(*(float *)&v415) * y_low.m128_f32[0]) + v251.m128_f32[0]);
    v253 = p_x;
    y_low.m128_f32[0] = fminf(*((float *)p_x + 2), v247.m128_f32[0] - v251.m128_f32[0]);
    v254 = p_x;
    _mm_storel_ps(p_x, _mm_min_ps((__m128)*(unsigned __int64 *)p_x, _mm_sub_ps(v249, v252)));
    *((_DWORD *)v254 + 2) = y_low.m128_i32[0];
    v251.m128_f32[0] = v251.m128_f32[0] + v247.m128_f32[0];
    v255 = _mm_max_ps((__m128)*(unsigned __int64 *)((char *)v254 + 12), _mm_add_ps(v252, v249));
    v249.m128_f32[0] = fmaxf(*((float *)v254 + 5), v251.m128_f32[0]);
    _mm_storel_ps((double *)((char *)v254 + 12), v255);
    *((_DWORD *)v253 + 5) = v249.m128_i32[0];
  }
}


// Address: 0x2081de0 | Name: _ZN3RBX8Graphics17GeometryGenerator8addWedgeILb0EEEvRKN3G3D7Vector3ES6_PNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsEjb
void __fastcall RBX::Graphics::GeometryGenerator::addWedge<false>(
        RBX::Graphics::GeometryGenerator *this,
        const __m128i *size,
        const RBX::Vector3 *center,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed,
        bool ignoreMaterialsStuds)
{
  bool v10; // r12
  __int64 mVertexCount; // rcx
  __int64 mIndexCount; // rdx
  float v13; // xmm2_4
  int v14; // ecx
  const RBX::Graphics::GeometryGenerator::Options *v15; // rbx
  int v16; // r13d
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // r15d
  float v19; // xmm0_4
  __int16 v20; // ax
  unsigned __int8 extra; // cl
  __m128 v22; // xmm6
  __m128 v23; // xmm12
  __m128 v24; // xmm7
  __m128 v25; // xmm8
  __m128 v26; // xmm0
  __m128 v27; // xmm13
  __m128 v28; // xmm11
  __m128 x_low; // xmm3
  __m128 y_low; // xmm2
  __m128 z_low; // xmm1
  __m128 v32; // xmm10
  __m128 v33; // xmm7
  __m128 v34; // xmm4
  __m128 v35; // xmm9
  __int128 v36; // xmm8
  __m128 v37; // xmm5
  __m128 v38; // xmm3
  __m128 v39; // xmm2
  __m128 v40; // xmm5
  __m128 v41; // xmm7
  __m128 v42; // xmm0
  __m128 v43; // xmm0
  RBX::PartMaterial v44; // eax
  signed int v45; // ecx
  signed int v46; // r14d
  float v47; // xmm0_4
  RBX::Decal *v48; // r8
  __m128 v49; // xmm14
  RBX::PartMaterial v50; // eax
  float Tiling; // xmm0_4
  __m128 v52; // xmm8
  float v53; // xmm1_4
  __m128 v54; // xmm2
  __int64 v55; // rbp
  __m128 v56; // xmm9
  __m128 v57; // xmm3
  float v58; // xmm10_4
  float v59; // xmm6_4
  float v60; // xmm5_4
  __m128 v61; // xmm6
  float v62; // xmm4_4
  __m128 v63; // xmm7
  __m128 v64; // xmm3
  float v65; // xmm12_4
  float v66; // xmm5_4
  __m128 v67; // xmm6
  float v68; // xmm4_4
  __m128 v69; // xmm11
  __m128 v70; // xmm3
  float v71; // xmm0_4
  float v72; // xmm5_4
  __m128 v73; // xmm6
  float v74; // xmm4_4
  __m128 v75; // xmm3
  float v76; // xmm5_4
  __m128 v77; // xmm6
  __m128 v78; // xmm3
  float v79; // xmm5_4
  __m128 v80; // xmm6
  __m128 v81; // xmm3
  float v82; // xmm2_4
  float v83; // xmm4_4
  float v84; // xmm1_4
  __m128 v85; // xmm4
  __m128 v86; // xmm2
  __int32 v87; // xmm4_4
  __int32 v88; // xmm12_4
  int v89; // r14d
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r13
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // rcx
  unsigned __int16 *mIndicesShadow; // rax
  bool v93; // dl
  unsigned __int8 v94; // di
  int v95; // esi
  __int64 v96; // rbx
  int v97; // r15d
  __int64 v98; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v100; // eax
  int v101; // ecx
  int v102; // ecx
  __m128 v103; // xmm1
  __int32 v104; // xmm9_4
  __m128 v105; // xmm3
  __int32 v106; // xmm1_4
  __m128 v107; // xmm2
  __m128 v108; // xmm5
  __m128 v109; // xmm6
  float v110; // xmm7_4
  __m128 v111; // xmm5
  __m128 v112; // xmm5
  __m128 v113; // xmm6
  float v114; // xmm0_4
  __int32 v115; // xmm6_4
  float v116; // xmm1_4
  float v117; // xmm0_4
  __int32 v118; // xmm4_4
  float v119; // xmm3_4
  float v120; // xmm2_4
  __int64 v121; // rbx
  unsigned int *p_end1; // rcx
  float v123; // xmm5_4
  __int64 v124; // r14
  __int64 v125; // r12
  unsigned __int64 v126; // r8
  RBX::PartInstance *v127; // r15
  void *v128; // rdx
  __int64 v129; // rax
  __int64 v130; // rcx
  __int32 v131; // xmm5_4
  __m128 v132; // xmm3
  float v133; // xmm4_4
  float v134; // xmm2_4
  __m128 v135; // xmm1
  __m128 v136; // xmm0
  char v137; // bp
  RBX::PartMaterial v138; // eax
  float v139; // xmm2_4
  float v140; // xmm0_4
  __m128 v141; // xmm2
  __m128 v142; // xmm6
  RBX::NormalId v143; // ebp
  __m128 v144; // xmm0
  __m128 v145; // xmm0
  __m128 v146; // xmm0
  __m128 v147; // xmm0
  __m128 v148; // xmm7
  __m128 v149; // xmm8
  __m128i v150; // xmm10
  int v151; // r9d
  __m128 v152; // xmm4
  __m128 v153; // xmm3
  __m128 v154; // xmm0
  __m128 v155; // xmm7
  float v156; // xmm1_4
  float v157; // xmm12_4
  float v158; // xmm11_4
  __m128 v159; // xmm0
  __m128i v160; // xmm14
  float v161; // xmm4_4
  __m128 v162; // xmm13
  __m128 v163; // xmm9
  __m128 v164; // xmm2
  float v165; // xmm1_4
  float v166; // xmm5_4
  __m128i v167; // xmm15
  __m128i v168; // xmm7
  __m128 v169; // xmm1
  __m128 v170; // xmm1
  float v171; // xmm6_4
  __int64 v172; // rdx
  float v173; // xmm4_4
  float v174; // xmm0_4
  float v175; // xmm5_4
  float v176; // xmm1_4
  int v177; // esi
  __m128i v178; // xmm0
  int v179; // r8d
  __m128i v180; // xmm3
  int v181; // eax
  __m128i v182; // xmm0
  int v183; // ebp
  float v184; // xmm8_4
  RBX::Color4uint8 v185; // r15d
  int v186; // r10d
  unsigned int v187; // ebp
  unsigned int v188; // eax
  float v189; // xmm14_4
  float v190; // xmm6_4
  __m128i v191; // xmm0
  __m128i v192; // xmm1
  unsigned int *v193; // rbx
  __int64 v194; // r8
  float v195; // xmm0_4
  float v196; // xmm12_4
  __m128i v197; // xmm1
  __m128i v198; // xmm13
  unsigned int v199; // ebp
  unsigned int v200; // ecx
  __int64 v201; // r11
  __m128i v202; // xmm1
  __m128i v203; // xmm9
  __int64 v204; // r10
  unsigned __int16 v205; // di
  unsigned __int16 v206; // dx
  RBX::Graphics::GeometryGenerator::ShadowVertex *v207; // rsi
  float *v208; // rax
  __int64 v209; // rbp
  __int32 v210; // r8d
  __int64 v211; // rax
  __int64 v212; // rsi
  unsigned __int16 *v213; // rcx
  unsigned __int16 *v214; // rdi
  __int64 v215; // rax
  unsigned __int16 v216; // cx
  __m128 v217; // xmm2
  __m128 v218; // xmm4
  __m128 v219; // xmm0
  __m128 v220; // xmm1
  __m128 v221; // xmm2
  __m128 v222; // xmm4
  __m128 v223; // xmm7
  __m128 v224; // xmm4
  __int64 v225; // rbp
  RBX::Decal *v226; // r12
  RBX::Reflection::ClassDescriptor *v227; // rax
  __m128i v228; // xmm0
  __m128 v229; // xmm2
  unsigned __int32 v230; // xmm3_4
  unsigned __int32 v231; // xmm4_4
  __int64 v232; // rdx
  __int64 v233; // r9
  __int64 v234; // rsi
  __int64 v235; // rbx
  __int64 v236; // rbp
  int v237; // r14d
  __int64 v238; // r8
  __int32 v239; // r12d
  __int64 v240; // rcx
  __int32 v241; // r11d
  int v242; // edi
  float v243; // r14d
  unsigned __int16 v244; // bx
  unsigned __int16 v245; // bp
  RBX::Graphics::GeometryGenerator::ShadowVertex *v246; // rsi
  float *v247; // rdi
  __int64 v248; // rdx
  float *v249; // rax
  __int32 v250; // r15d
  float *v251; // rax
  const unsigned int *v252; // rax
  __int64 v253; // rdx
  unsigned __int16 *v254; // rdi
  unsigned __int16 *v255; // rbx
  __int64 v256; // rbp
  __m128 v257; // xmm4
  __m128 v258; // xmm0
  __m128 v259; // xmm1
  float v260; // xmm5_4
  float v261; // xmm3_4
  __m128 v262; // xmm2
  __m128 v263; // xmm5
  float v264; // xmm6_4
  float v265; // xmm3_4
  __m128 v266; // xmm2
  __m128 v267; // xmm5
  float v268; // xmm6_4
  __m128 v269; // xmm2
  __m128 v270; // xmm5
  __m128 v271; // xmm0
  int v272; // [rsp+Ch] [rbp-42Ch]
  unsigned int v273; // [rsp+Ch] [rbp-42Ch]
  RBX::Decal *v274; // [rsp+10h] [rbp-428h]
  unsigned int v275; // [rsp+10h] [rbp-428h]
  float v276; // [rsp+10h] [rbp-428h]
  __int64 v277; // [rsp+10h] [rbp-428h]
  float v278; // [rsp+1Ch] [rbp-41Ch]
  __m128d si128; // [rsp+20h] [rbp-418h]
  int v280; // [rsp+20h] [rbp-418h]
  __int64 v281; // [rsp+20h] [rbp-418h]
  float v283; // [rsp+44h] [rbp-3F4h]
  RBX::Color4uint8 Color; // [rsp+48h] [rbp-3F0h]
  char v285; // [rsp+4Ch] [rbp-3ECh]
  float v286; // [rsp+4Ch] [rbp-3ECh]
  __int16 v287; // [rsp+50h] [rbp-3E8h]
  float v288; // [rsp+50h] [rbp-3E8h]
  __m128 v289; // [rsp+50h] [rbp-3E8h]
  __int32 v290; // [rsp+50h] [rbp-3E8h]
  float v291; // [rsp+60h] [rbp-3D8h]
  unsigned __int8 v292; // [rsp+60h] [rbp-3D8h]
  float v293; // [rsp+60h] [rbp-3D8h]
  __m128 v294; // [rsp+60h] [rbp-3D8h]
  unsigned __int8 v295; // [rsp+60h] [rbp-3D8h]
  __int64 mVertexCountShadow; // [rsp+78h] [rbp-3C0h]
  float v298; // [rsp+80h] [rbp-3B8h]
  int v299; // [rsp+84h] [rbp-3B4h]
  const RBX::Graphics::GeometryGenerator::Options *v301; // [rsp+90h] [rbp-3A8h]
  __int64 v302; // [rsp+98h] [rbp-3A0h]
  __int128 v303; // [rsp+A0h] [rbp-398h] BYREF
  __int128 v304; // [rsp+B0h] [rbp-388h] BYREF
  __int128 v305; // [rsp+C0h] [rbp-378h] BYREF
  __int128 v306; // [rsp+D0h] [rbp-368h] BYREF
  __int64 v307; // [rsp+E0h] [rbp-358h]
  __int128 v308; // [rsp+F0h] [rbp-348h]
  __int128 v309; // [rsp+100h] [rbp-338h]
  __m128 v310; // [rsp+110h] [rbp-328h]
  __m128 v311; // [rsp+120h] [rbp-318h]
  __int64 mIndexCountShadow; // [rsp+138h] [rbp-300h]
  float v313; // [rsp+144h] [rbp-2F4h]
  float v314; // [rsp+148h] [rbp-2F0h]
  float v315; // [rsp+14Ch] [rbp-2ECh]
  float v316; // [rsp+150h] [rbp-2E8h]
  float v317; // [rsp+154h] [rbp-2E4h]
  float v318; // [rsp+158h] [rbp-2E0h]
  float v319; // [rsp+15Ch] [rbp-2DCh]
  double v320; // [rsp+160h] [rbp-2D8h] BYREF
  __int32 v321; // [rsp+168h] [rbp-2D0h]
  __int64 v322; // [rsp+16Ch] [rbp-2CCh] BYREF
  float v323; // [rsp+174h] [rbp-2C4h]
  __int64 v324; // [rsp+178h] [rbp-2C0h] BYREF
  float v325; // [rsp+180h] [rbp-2B8h]
  __int64 v326; // [rsp+184h] [rbp-2B4h] BYREF
  float v327; // [rsp+18Ch] [rbp-2ACh]
  __int64 v328; // [rsp+190h] [rbp-2A8h] BYREF
  __int32 v329; // [rsp+198h] [rbp-2A0h]
  __int64 v330; // [rsp+19Ch] [rbp-29Ch] BYREF
  float v331; // [rsp+1A4h] [rbp-294h]
  __int64 v332; // [rsp+1A8h] [rbp-290h] BYREF
  float v333; // [rsp+1B0h] [rbp-288h]
  __int64 v334; // [rsp+1B4h] [rbp-284h] BYREF
  float v335; // [rsp+1BCh] [rbp-27Ch]
  __m128 v336; // [rsp+1C0h] [rbp-278h]
  __m128i v337; // [rsp+1D0h] [rbp-268h]
  __m128 v338; // [rsp+1E0h] [rbp-258h]
  __m128 v339; // [rsp+1F0h] [rbp-248h]
  const RBX::Vector3 *v340; // [rsp+208h] [rbp-230h]
  unsigned __int16 *mIndices; // [rsp+210h] [rbp-228h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v342; // [rsp+218h] [rbp-220h]
  unsigned __int16 *v343; // [rsp+220h] [rbp-218h]
  __int64 v344; // [rsp+228h] [rbp-210h]
  __m128 v345; // [rsp+230h] [rbp-208h]
  float v346[8]; // [rsp+240h] [rbp-1F8h]
  RBX::Vector2 v347; // [rsp+260h] [rbp-1D8h] BYREF
  __m128 v348; // [rsp+268h] [rbp-1D0h] BYREF
  __int32 v349; // [rsp+278h] [rbp-1C0h]
  _OWORD v350[2]; // [rsp+27Ch] [rbp-1BCh] BYREF
  int v351; // [rsp+29Ch] [rbp-19Ch]
  __int64 v352; // [rsp+2A0h] [rbp-198h] BYREF
  __int32 v353; // [rsp+2A8h] [rbp-190h]
  __int64 v354; // [rsp+2ACh] [rbp-18Ch] BYREF
  __int32 v355; // [rsp+2B4h] [rbp-184h]
  __int64 v356; // [rsp+2B8h] [rbp-180h]
  __int64 v357; // [rsp+2C0h] [rbp-178h] BYREF
  __int32 v358; // [rsp+2C8h] [rbp-170h]
  __int64 v359; // [rsp+2CCh] [rbp-16Ch] BYREF
  float v360; // [rsp+2D4h] [rbp-164h]
  int v361; // [rsp+2D8h] [rbp-160h]
  __int32 v362; // [rsp+2DCh] [rbp-15Ch]
  __int32 v363; // [rsp+2E0h] [rbp-158h]
  __int32 v364; // [rsp+2E4h] [rbp-154h]
  __int32 v365; // [rsp+2E8h] [rbp-150h]
  __int32 v366; // [rsp+2ECh] [rbp-14Ch]
  __int32 v367; // [rsp+2F0h] [rbp-148h]
  __int32 v368; // [rsp+2F4h] [rbp-144h]
  __int64 v369; // [rsp+2F8h] [rbp-140h]
  __int128 v370; // [rsp+300h] [rbp-138h] BYREF
  __int64 v371; // [rsp+310h] [rbp-128h]
  __int64 v372; // [rsp+318h] [rbp-120h]
  __m128 v373; // [rsp+320h] [rbp-118h]
  __int128 v374; // [rsp+330h] [rbp-108h]
  __m128 v375; // [rsp+340h] [rbp-F8h]
  __m128 v376; // [rsp+350h] [rbp-E8h]
  __m128 v377; // [rsp+360h] [rbp-D8h]
  __int64 v378; // [rsp+370h] [rbp-C8h]
  __int64 v379; // [rsp+378h] [rbp-C0h]
  __int64 v380; // [rsp+380h] [rbp-B8h]
  __int64 v381; // [rsp+388h] [rbp-B0h]
  double v382; // [rsp+390h] [rbp-A8h] BYREF
  unsigned int v383; // [rsp+398h] [rbp-A0h]
  __int64 v384; // [rsp+39Ch] [rbp-9Ch] BYREF
  float v385; // [rsp+3A4h] [rbp-94h]
  __int32 v386; // [rsp+3A8h] [rbp-90h]
  __int32 v387; // [rsp+3ACh] [rbp-8Ch]
  float v388; // [rsp+3B0h] [rbp-88h]
  __int32 v389; // [rsp+3B4h] [rbp-84h]
  __int32 v390; // [rsp+3B8h] [rbp-80h]
  float v391; // [rsp+3BCh] [rbp-7Ch]
  __int64 v392; // [rsp+3C0h] [rbp-78h] BYREF
  float v393; // [rsp+3C8h] [rbp-70h]
  __int64 v394; // [rsp+3CCh] [rbp-6Ch] BYREF
  float v395; // [rsp+3D4h] [rbp-64h]
  __m128 v396; // [rsp+3E0h] [rbp-58h]
  __m128 v397; // [rsp+3F0h] [rbp-48h]

  v340 = center;
  v10 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  v313 = *(float *)size->m128i_i32;
  v13 = *(float *)&size->m128i_i32[2];
  v346[0] = *(float *)&size->m128i_i32[1];
  v346[1] = v13;
  v346[2] = v346[0];
  v346[3] = v346[0];
  v346[4] = v13;
  v346[5] = fsqrt((float)(v13 * v13) + (float)(v346[0] * v346[0]));
  v302 = mVertexCount;
  this->mVertexCount = mVertexCount + 16 * (decal == 0) + 4;
  v14 = 3 * (8 * (decal == 0) + 2);
  v344 = mIndexCount;
  this->mIndexCount = mIndexCount + v14;
  if ( v10 )
  {
    this->mVertexCountShadow = mVertexCountShadow + 16 * (decal == 0) + 4;
    this->mIndexCountShadow = mIndexCountShadow + v14;
  }
  if ( this->mVertices )
  {
    v316 = v13;
    v15 = options;
    v16 = 0;
    v274 = decal;
    Color = RBX::Graphics::getColor(part, decal, 0, options, randomSeed, 1);
    RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
    Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
    v291 = fmaxf(0.0, part->reflectance);
    v19 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
    v283 = 1.0;
    v272 = 0;
    v20 = 0;
    extra = 0;
    if ( (v15->flags & 0x40) == 0 )
    {
      extra = v15->extra;
      v16 = (int)(float)(fminf(1.0, v291) * 255.0) << 24;
      v20 = (unsigned __int16)(int)fminf(255.0, fmaxf(1.0, v19 + 0.5)) << 8;
      v272 = *(_DWORD *)&Specular & 0xFF0000;
    }
    v292 = extra;
    v287 = v20;
    v22 = (__m128)LODWORD(v15->cframe.rotation.elt[1][0]);
    v23 = _mm_unpacklo_ps(
            (__m128)LODWORD(v15->cframe.rotation.elt[0][1]),
            (__m128)LODWORD(v15->cframe.rotation.elt[1][1]));
    v24 = (__m128)LODWORD(v15->cframe.rotation.elt[0][2]);
    v25 = (__m128)LODWORD(v15->cframe.rotation.elt[1][2]);
    v26 = (__m128)size->m128i_u32[0];
    v27 = (__m128)size->m128i_u32[1];
    v28 = (__m128)size->m128i_u32[2];
    x_low = (__m128)LODWORD(v340->x);
    y_low = (__m128)LODWORD(v340->y);
    x_low.m128_f32[0] = x_low.m128_f32[0] - (float)(*(float *)size->m128i_i32 * 0.5);
    y_low.m128_f32[0] = y_low.m128_f32[0] - (float)(*(float *)&size->m128i_i32[1] * 0.5);
    z_low = (__m128)LODWORD(v340->z);
    z_low.m128_f32[0] = z_low.m128_f32[0] - (float)(*(float *)&size->m128i_i32[2] * 0.5);
    v311 = (__m128)LODWORD(v15->cframe.rotation.elt[0][0]);
    v345 = v22;
    v32 = _mm_unpacklo_ps(v311, v22);
    v339 = v24;
    v336 = v25;
    v33 = _mm_unpacklo_ps(v24, v25);
    v34 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v33),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v23),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v32)));
    v35 = (__m128)LODWORD(v15->cframe.rotation.elt[2][0]);
    v36 = LODWORD(v15->cframe.rotation.elt[2][1]);
    v37 = (__m128)LODWORD(v15->cframe.rotation.elt[2][2]);
    z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v37.m128_f32[0])
                              + (float)((float)(y_low.m128_f32[0] * *(float *)&v36)
                                      + (float)(x_low.m128_f32[0] * v35.m128_f32[0])))
                      + v15->cframe.translation.z;
    v301 = v15;
    v38 = _mm_add_ps((__m128)*(unsigned __int64 *)&v15->cframe.translation.x, v34);
    v375 = v33;
    v39 = _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v33);
    _mm_storel_ps(&v320, v38);
    v321 = z_low.m128_i32[0];
    _mm_storel_ps((double *)&v322, _mm_add_ps(v39, v38));
    v373 = v37;
    v34.m128_f32[0] = v37.m128_f32[0] * v28.m128_f32[0];
    v323 = (float)(v37.m128_f32[0] * v28.m128_f32[0]) + z_low.m128_f32[0];
    v376 = v23;
    v40 = _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v23);
    v374 = v36;
    v338 = v27;
    *(float *)&v36 = *(float *)&v36 * v27.m128_f32[0];
    v41 = _mm_add_ps(v40, v38);
    _mm_storel_ps((double *)&v324, v41);
    v325 = *(float *)&v36 + z_low.m128_f32[0];
    _mm_storel_ps((double *)&v326, _mm_add_ps(v41, v39));
    v327 = (float)(*(float *)&v36 + z_low.m128_f32[0]) + v34.m128_f32[0];
    v397 = v35;
    v22.m128_f32[0] = v35.m128_f32[0] * v26.m128_f32[0];
    v396 = v32;
    v42 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v32), v38);
    v22.m128_f32[0] = v22.m128_f32[0] + z_low.m128_f32[0];
    _mm_storel_ps((double *)&v328, v42);
    v329 = v22.m128_i32[0];
    _mm_storel_ps((double *)&v330, _mm_add_ps(v39, v42));
    v331 = v34.m128_f32[0] + v22.m128_f32[0];
    v43 = _mm_add_ps(v42, v40);
    _mm_storel_ps((double *)&v332, v43);
    v333 = v22.m128_f32[0] + *(float *)&v36;
    _mm_storel_ps((double *)&v334, _mm_add_ps(v43, v39));
    v335 = (float)(v22.m128_f32[0] + *(float *)&v36) + v34.m128_f32[0];
    v44 = RBX::PartInstance::getRenderMaterial(part);
    v45 = (randomSeed >> 3) & 0x3F;
    v46 = (randomSeed >> 9) & 0x3F;
    if ( v44 == RBX::PartMaterial::BRICK_MATERIAL || v44 == RBX::PartMaterial::WOODPLANKS_MATERIAL )
    {
      v298 = (float)v45;
      v278 = (float)v46;
    }
    else
    {
      v47 = (float)((float)(*(float *)size->m128i_i32 + *(float *)&size->m128i_i32[1]) + *(float *)&size->m128i_i32[2])
          * 0.5;
      v298 = (float)((float)(*(float *)&dword_58CA00[v45] + *(float *)&dword_58CA00[v45]) + -1.0) * v47;
      v278 = (float)((float)(*(float *)&dword_58CA00[v46] + *(float *)&dword_58CA00[v46]) + -1.0) * v47;
    }
    v48 = v274;
    v49 = v28;
    v49.m128_f32[0] = v28.m128_f32[0] / v338.m128_f32[0];
    if ( !v274 )
    {
      v50 = RBX::PartInstance::getRenderMaterial(part);
      Tiling = RBX::Graphics::MaterialGenerator::getTiling(v50);
      v48 = 0;
      v283 = Tiling;
    }
    v52 = _mm_shuffle_ps(v49, v49, 224);
    v53 = 0.0;
    v54 = 0;
    if ( (v15->flags & 0x10) != 0 )
    {
      v55 = (unsigned __int8)randomSeed >> 3;
      v54 = (__m128)*(unsigned __int64 *)((char *)&unk_58CC80 + 12 * v55);
      v53 = *((float *)&unk_58CC80 + 3 * v55 + 2);
    }
    v303 = 0;
    v304 = 0;
    v305 = 0;
    v306 = 0;
    v307 = 0;
    v56 = v396;
    v57 = _mm_add_ps(v396, v54);
    v58 = v397.m128_f32[0];
    v59 = _mm_shuffle_ps(v57, v57, 229).m128_f32[0];
    v60 = fsqrt(
            (float)((float)(v397.m128_f32[0] + v53) * (float)(v397.m128_f32[0] + v53))
          + (float)((float)(v59 * v59) + (float)(v57.m128_f32[0] * v57.m128_f32[0])));
    v61 = (__m128)0x3F800000u;
    v61.m128_f32[0] = 1.0 / v60;
    v62 = (float)(v397.m128_f32[0] + v53) * (float)(1.0 / v60);
    _mm_storel_ps((double *)&v303, _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), v57));
    *((float *)&v303 + 2) = v62;
    v63 = v376;
    v64 = _mm_add_ps(v376, v54);
    v65 = *(float *)&v374;
    v61.m128_f32[0] = _mm_shuffle_ps(v64, v64, 229).m128_f32[0];
    v66 = fsqrt(
            (float)((float)(*(float *)&v374 + v53) * (float)(*(float *)&v374 + v53))
          + (float)((float)(v61.m128_f32[0] * v61.m128_f32[0]) + (float)(v64.m128_f32[0] * v64.m128_f32[0])));
    v67 = (__m128)0x3F800000u;
    v67.m128_f32[0] = 1.0 / v66;
    v68 = (float)(*(float *)&v374 + v53) * (float)(1.0 / v66);
    _mm_storel_ps((double *)((char *)&v303 + 12), _mm_mul_ps(_mm_shuffle_ps(v67, v67, 224), v64));
    *((float *)&v304 + 1) = v68;
    v69 = v375;
    v70 = _mm_add_ps(v375, v54);
    v71 = v373.m128_f32[0];
    v67.m128_f32[0] = _mm_shuffle_ps(v70, v70, 229).m128_f32[0];
    v72 = fsqrt(
            (float)((float)(v373.m128_f32[0] + v53) * (float)(v373.m128_f32[0] + v53))
          + (float)((float)(v67.m128_f32[0] * v67.m128_f32[0]) + (float)(v70.m128_f32[0] * v70.m128_f32[0])));
    v73 = (__m128)0x3F800000u;
    v73.m128_f32[0] = 1.0 / v72;
    v74 = (float)(v373.m128_f32[0] + v53) * (float)(1.0 / v72);
    _mm_storel_ps((double *)&v304 + 1, _mm_mul_ps(_mm_shuffle_ps(v73, v73, 224), v70));
    *(float *)&v305 = v74;
    v75 = _mm_sub_ps(v54, v56);
    v73.m128_f32[0] = _mm_shuffle_ps(v75, v75, 229).m128_f32[0];
    v76 = fsqrt(
            (float)((float)(v53 - v58) * (float)(v53 - v58))
          + (float)((float)(v73.m128_f32[0] * v73.m128_f32[0]) + (float)(v75.m128_f32[0] * v75.m128_f32[0])));
    v77 = (__m128)0x3F800000u;
    v77.m128_f32[0] = 1.0 / v76;
    _mm_storel_ps((double *)((char *)&v305 + 4), _mm_mul_ps(_mm_shuffle_ps(v77, v77, 224), v75));
    *((float *)&v305 + 3) = (float)(v53 - v58) * (float)(1.0 / v76);
    v78 = _mm_sub_ps(v54, v63);
    v77.m128_f32[0] = _mm_shuffle_ps(v78, v78, 229).m128_f32[0];
    v79 = fsqrt(
            (float)((float)(v53 - v65) * (float)(v53 - v65))
          + (float)((float)(v77.m128_f32[0] * v77.m128_f32[0]) + (float)(v78.m128_f32[0] * v78.m128_f32[0])));
    v80 = (__m128)0x3F800000u;
    v80.m128_f32[0] = 1.0 / v79;
    _mm_storel_ps((double *)&v306, _mm_mul_ps(_mm_shuffle_ps(v80, v80, 224), v78));
    *((float *)&v306 + 2) = (float)(v53 - v65) * (float)(1.0 / v79);
    v81 = _mm_add_ps(_mm_mul_ps(v63, v52), _mm_sub_ps(v54, v69));
    v82 = (float)(v65 * v49.m128_f32[0]) + (float)(v53 - v71);
    v83 = _mm_shuffle_ps(v81, v81, 229).m128_f32[0];
    v84 = fsqrt((float)(v82 * v82) + (float)((float)(v83 * v83) + (float)(v81.m128_f32[0] * v81.m128_f32[0])));
    v85 = (__m128)0x3F800000u;
    v85.m128_f32[0] = 1.0 / v84;
    _mm_storel_ps((double *)((char *)&v306 + 12), _mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), v81));
    *((float *)&v307 + 1) = v82 * (float)(1.0 / v84);
    _mm_storel_ps(&v382, _mm_xor_ps(v69, *(__m128 *)&stru_3E4970.x));
    v383 = LODWORD(v71) ^ 0x80000000;
    v86 = _mm_xor_ps(v56, *(__m128 *)&stru_3E4970.x);
    _mm_storel_ps((double *)&v384, v86);
    v385 = -v58;
    v386 = v311.m128_i32[0];
    v387 = v345.m128_i32[0];
    v388 = v58;
    v87 = v339.m128_i32[0];
    v389 = v339.m128_i32[0];
    v88 = v336.m128_i32[0];
    v390 = v336.m128_i32[0];
    v391 = v71;
    _mm_storel_ps((double *)&v392, v86);
    v393 = -v58;
    _mm_storel_ps((double *)&v394, v86);
    v395 = -v58;
    v89 = v272 | v16;
    mVertices = this->mVertices;
    mVerticesShadow = 0;
    mIndicesShadow = 0;
    if ( v10 )
    {
      mVerticesShadow = this->mVerticesShadow;
      mIndicesShadow = this->mIndicesShadow;
    }
    v342 = mVerticesShadow;
    v343 = mIndicesShadow;
    v93 = ignoreMaterialsStuds;
    v94 = v89 | v287 | v292;
    v95 = v287 & 0xFF00;
    mIndices = this->mIndices;
    if ( v48 )
    {
      v96 = *((int *)v48 + 42);
      si128 = (__m128d)_mm_load_si128((const __m128i *)&stru_3E5440);
      v311.m128_i32[0] = *(_DWORD *)&Color & 0xFF000000;
      v97 = v287 & 0xFF00;
      if ( !ignoreMaterialsStuds )
      {
        v98 = *((_QWORD *)v48 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        v48 = v274;
        if ( *(unsigned __int16 *)(v98 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v100 = *((_DWORD *)v274 + 42);
          if ( v100 > 5 )
          {
            si128 = 0;
          }
          else
          {
            v101 = 9;
            if ( _bittest(&v101, v100) )
            {
              v103 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)((char *)size->m128i_i64 + 4)), 225);
            }
            else
            {
              v102 = 18;
              if ( _bittest(&v102, v100) )
                v103 = (__m128)_mm_unpacklo_epi32(
                                 _mm_cvtsi32_si128(size->m128i_i32[0]),
                                 _mm_cvtsi32_si128(size->m128i_u32[2]));
              else
                v103 = (__m128)_mm_loadl_epi64(size);
            }
            si128 = (__m128d)_mm_div_ps(v103, (__m128)*(unsigned __int64 *)((char *)v274 + 228));
          }
        }
      }
      v225 = *((_QWORD *)v48 + 3);
      v226 = v48;
      v227 = Class_getDescriptorPtr(0);
      v228 = 0;
      if ( *(unsigned __int16 *)(v225 + 726) - (unsigned int)*((unsigned __int16 *)v227 + 363) <= *((unsigned __int16 *)v227
                                                                                                  + 364) )
        v228 = (__m128i)_mm_div_ps(
                          (__m128)*(unsigned __int64 *)((char *)v226 + 236),
                          (__m128)*(unsigned __int64 *)((char *)v226 + 228));
      v229 = _mm_add_ps((__m128)_mm_unpacklo_pd((__m128d)0LL, si128), (__m128)_mm_unpacklo_epi64(v228, v228));
      v230 = _mm_movehl_ps(v229, v229).m128_u32[0];
      LODWORD(v347.x) = v230;
      v231 = _mm_shuffle_ps(v229, v229, 229).m128_u32[0];
      LODWORD(v347.y) = v231;
      v348 = v229;
      v349 = v229.m128_i32[0];
      LODWORD(v350[0]) = _mm_shuffle_ps(v229, v229, 231).m128_u32[0];
      if ( (_DWORD)v96 == 3 )
      {
        v348.m128_u64[0] = __PAIR64__(v231, v230);
        v229.m128_i32[0] = v230;
      }
      v232 = v302;
      v233 = v96;
      v234 = 3LL * (unsigned int)dword_58D170[v96][0];
      LODWORD(mVertices[v232].pos.z) = *(&v321 + 3 * dword_58D170[v96][0]);
      v281 = v234;
      *(double *)&mVertices[v232].pos.x = *(double *)((char *)&v320 + 4 * v234);
      v235 = 3 * v96;
      v236 = dword_58D170[v233][1];
      mVertices[v232].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235 + 2)
                                                                                       * 127.0)
                                                                               + 127.5) << 16)
                                                | ((unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235 + 1)
                                                                                       * 127.0)
                                                                               + 127.5) << 8)
                                                | (unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235) * 127.0)
                                                                              + 127.5));
      LODWORD(mVertices[v232].uv.x) = v230;
      LODWORD(mVertices[v232].uv.y) = v231;
      mVertices[v232].color = Color;
      v295 = v89 | v287 | v292;
      v237 = v94 | v97 | v89;
      mVertices[v232].extra = (RBX::Color4uint8)v237;
      *(_OWORD *)&mVertices[v232].uvStuds.x = xmmword_3E7410;
      LODWORD(mVertices[v232 + 1].pos.z) = *(&v321 + 3 * v236);
      v277 = 3 * v236;
      *(double *)&mVertices[v232 + 1].pos.x = *(double *)((char *)&v320 + 12 * v236);
      mVertices[v232 + 1].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235 + 2)
                                                                                           * 127.0)
                                                                                   + 127.5) << 16)
                                                    | ((unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235 + 1)
                                                                                           * 127.0)
                                                                                   + 127.5) << 8)
                                                    | (unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235)
                                                                                          * 127.0)
                                                                                  + 127.5));
      LODWORD(mVertices[v232 + 1].uv.x) = v229.m128_i32[0];
      LODWORD(mVertices[v232 + 1].uv.y) = v231;
      *(_OWORD *)&mVertices[v232 + 1].uvStuds.x = xmmword_3E7410;
      mVertices[v232 + 1].color = Color;
      mVertices[v232 + 1].extra = (RBX::Color4uint8)v237;
      v238 = 3LL * (unsigned int)dword_58D170[v233][2];
      LODWORD(mVertices[v232 + 2].pos.z) = *(&v321 + 3 * dword_58D170[v233][2]);
      *(double *)&mVertices[v232 + 2].pos.x = *(double *)((char *)&v320 + 4 * v238);
      mVertices[v232 + 2].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235 + 2)
                                                                                           * 127.0)
                                                                                   + 127.5) << 16)
                                                    | ((unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235 + 1)
                                                                                           * 127.0)
                                                                                   + 127.5) << 8)
                                                    | (unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235)
                                                                                          * 127.0)
                                                                                  + 127.5));
      v290 = v348.m128_i32[2];
      LODWORD(mVertices[v232 + 2].uv.x) = v348.m128_i32[2];
      v239 = v348.m128_i32[3];
      LODWORD(mVertices[v232 + 2].uv.y) = v348.m128_i32[3];
      mVertices[v232 + 2].color = Color;
      mVertices[v232 + 2].extra = (RBX::Color4uint8)v237;
      *(_OWORD *)&mVertices[v232 + 2].uvStuds.x = xmmword_3E7410;
      v240 = 3LL * (unsigned int)dword_58D170[v233][3];
      LODWORD(mVertices[v232 + 3].pos.z) = *(&v321 + 3 * dword_58D170[v233][3]);
      *(double *)&mVertices[v232 + 3].pos.x = *(double *)((char *)&v320 + 4 * v240);
      mVertices[v232 + 3].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(127.0
                                                                                           * *((float *)&v303 + v235 + 2))
                                                                                   + 127.5) << 16)
                                                    | ((unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235 + 1)
                                                                                           * 127.0)
                                                                                   + 127.5) << 8)
                                                    | (unsigned __int8)(int)(float)((float)(*((float *)&v303 + v235)
                                                                                          * 127.0)
                                                                                  + 127.5));
      v241 = v349;
      LODWORD(mVertices[v232 + 3].uv.x) = v349;
      v242 = v237;
      v243 = *(float *)v350;
      mVertices[v232 + 3].uv.y = *(float *)v350;
      *(_OWORD *)&mVertices[v232 + 3].uvStuds.x = xmmword_3E7410;
      mVertices[v232 + 3].color = Color;
      mVertices[v232 + 3].extra = (RBX::Color4uint8)v242;
      v244 = v302 + 1;
      v245 = v302 + 2;
      v246 = v342;
      if ( v342 )
      {
        v247 = (float *)&v320 + v281;
        v248 = mVertexCountShadow;
        v342[v248].pos.z = v247[2];
        *(_QWORD *)&v246[v248].pos.x = *(_QWORD *)v247;
        v246[v248].uv = v347;
        v249 = (float *)&v320 + v277;
        v250 = v295 | v311.m128_i32[0] | v272 | v97;
        v246[v248].colorExtra = (RBX::Color4uint8)v250;
        v246[v248 + 1].pos.z = v249[2];
        *(_QWORD *)&v246[v248 + 1].pos.x = *(_QWORD *)v249;
        v246[v248 + 1].uv = (RBX::Vector2)v348.m128_u64[0];
        v246[v248 + 1].colorExtra = (RBX::Color4uint8)v250;
        v246[v248 + 2].pos.z = *((float *)&v320 + v238 + 2);
        *(double *)&v246[v248 + 2].pos.x = *(double *)((char *)&v320 + 4 * v238);
        LODWORD(v246[v248 + 2].uv.x) = v290;
        v251 = (float *)&v320 + v240;
        LODWORD(v246[v248 + 2].uv.y) = v239;
        v246[v248 + 2].colorExtra = (RBX::Color4uint8)v250;
        v246[v248 + 3].pos.z = v251[2];
        *(_QWORD *)&v246[v248 + 3].pos.x = *(_QWORD *)v251;
        LODWORD(v246[v248 + 3].uv.x) = v241;
        v246[v248 + 3].uv.y = v243;
        v246[v248 + 3].colorExtra = (RBX::Color4uint8)v250;
      }
      v252 = &dword_58D170[v233][1];
      v253 = v344;
      v254 = mIndices;
      mIndices[v344] = v302;
      v254[v253 + 1] = v244;
      v254[v253 + 2] = v245;
      v254[v253 + 3] = v245;
      v254[v253 + 4] = v244;
      v254[v253 + 5] = v302 + 3;
      v255 = v343;
      if ( v343 )
      {
        v256 = mIndexCountShadow;
        v343[mIndexCountShadow] = mVertexCountShadow;
        v255[v256 + 1] = mVertexCountShadow + 1;
        v255[v256 + 2] = mVertexCountShadow + 2;
        v255[v256 + 3] = mVertexCountShadow + 2;
        v255[v256 + 4] = mVertexCountShadow + 1;
        v255[v256 + 5] = mVertexCountShadow + 3;
      }
      v257 = (__m128)*(unsigned __int64 *)((char *)&v320 + 12 * dword_58D170[v233][0]);
      v258 = (__m128)LODWORD(this->mBboxMin.x);
      v259 = (__m128)LODWORD(this->mBboxMin.y);
      v258.m128_f32[0] = fminf(v258.m128_f32[0], v257.m128_f32[0]);
      v259.m128_f32[0] = fminf(v259.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v257, 229).m128i_i32);
      v260 = *((float *)&v321 + 3 * dword_58D170[v233][0]);
      v261 = fminf(this->mBboxMin.z, v260);
      v262 = _mm_max_ps((__m128)*(unsigned __int64 *)&this->mBboxMax.x, v257);
      v257.m128_f32[0] = fmaxf(this->mBboxMax.z, v260);
      v263 = (__m128)*(unsigned __int64 *)((char *)&v320 + 12 * *v252);
      v258.m128_f32[0] = fminf(v258.m128_f32[0], v263.m128_f32[0]);
      v259.m128_f32[0] = fminf(v259.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v263, 229).m128i_i32);
      v264 = *((float *)&v321 + 3 * *v252);
      v265 = fminf(v261, v264);
      v266 = _mm_max_ps(v262, v263);
      v257.m128_f32[0] = fmaxf(v257.m128_f32[0], v264);
      v267 = (__m128)*(unsigned __int64 *)((char *)&v320 + 12 * dword_58D170[v233][2]);
      v258.m128_f32[0] = fminf(v258.m128_f32[0], v267.m128_f32[0]);
      v259.m128_f32[0] = fminf(v259.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v267, 229).m128i_i32);
      v268 = *((float *)&v321 + 3 * dword_58D170[v233][2]);
      v269 = _mm_max_ps(v266, v267);
      v270 = (__m128)*(unsigned __int64 *)((char *)&v320 + 12 * dword_58D170[v233][3]);
      v258.m128_f32[0] = fminf(v258.m128_f32[0], v270.m128_f32[0]);
      v259.m128_f32[0] = fminf(v259.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v270, 229).m128i_i32);
      v271 = _mm_unpacklo_ps(v258, v259);
      v259.m128_i32[0] = *(&v321 + 3 * dword_58D170[v233][3]);
      _mm_storel_ps((double *)&this->mBboxMin.x, v271);
      this->mBboxMin.z = fminf(fminf(v265, v268), v259.m128_f32[0]);
      _mm_storel_ps((double *)&this->mBboxMax.x, _mm_max_ps(v269, v270));
      this->mBboxMax.z = fmaxf(fmaxf(v257.m128_f32[0], v268), v259.m128_f32[0]);
    }
    else
    {
      v104 = v373.m128_i32[0];
      v370 = 0;
      v371 = 0;
      v105 = _mm_xor_ps(v376, *(__m128 *)&stru_3E4970.x);
      v106 = v374 ^ 0x80000000;
      v107 = (__m128)size->m128i_u32[1];
      v108 = (__m128)size->m128i_u32[2];
      v109 = _mm_sub_ps(
               _mm_mul_ps(_mm_shuffle_ps(v107, v107, 224), v105),
               _mm_mul_ps(_mm_shuffle_ps(v108, v108, 224), v375));
      v107.m128_f32[0] = (float)(v107.m128_f32[0] * COERCE_FLOAT(v374 ^ 0x80000000))
                       - (float)(v373.m128_f32[0] * v108.m128_f32[0]);
      v110 = _mm_shuffle_ps(v109, v109, 229).m128_f32[0];
      v111 = (__m128)0x3F800000u;
      v111.m128_f32[0] = 1.0
                       / fsqrt(
                           (float)(v107.m128_f32[0] * v107.m128_f32[0])
                         + (float)((float)(v110 * v110) + (float)(v109.m128_f32[0] * v109.m128_f32[0])));
      v107.m128_f32[0] = v107.m128_f32[0] * v111.m128_f32[0];
      v112 = _mm_mul_ps(_mm_shuffle_ps(v111, v111, 224), v109);
      v113 = _mm_sub_ps(v105, _mm_mul_ps(v52, v375));
      v114 = COERCE_FLOAT(v374 ^ 0x80000000) - (float)(v373.m128_f32[0] * v49.m128_f32[0]);
      _mm_storel_ps((double *)&v347, v113);
      v348.m128_f32[0] = v114;
      _mm_storel_ps((double *)((char *)v348.m128_u64 + 4), v105);
      v348.m128_i32[3] = v106;
      v349 = v49.m128_i32[0];
      memset(v350, 0, sizeof(v350));
      v351 = 0;
      _mm_storel_ps((double *)&v352, v105);
      v353 = v106;
      _mm_storel_ps((double *)&v354, v105);
      v355 = v106;
      v356 = 0;
      _mm_storel_ps((double *)&v357, v105);
      v358 = v106;
      _mm_storel_ps((double *)&v359, v113);
      v360 = v114;
      v361 = 0;
      v362 = v49.m128_i32[0];
      v363 = v87;
      v364 = v88;
      v365 = v104;
      v366 = v87;
      v367 = v88;
      v368 = v104;
      v369 = 0;
      _mm_storel_ps((double *)&v370, v112);
      DWORD2(v370) = v107.m128_i32[0];
      _mm_storel_ps((double *)((char *)&v370 + 12), v112);
      HIDWORD(v371) = v107.m128_i32[0];
      v372 = 0;
      v309 = 0;
      v308 = 0;
      v315 = v278 + 8.0;
      v378 = v94 | v95 | (unsigned int)v89;
      v273 = v94 | *(_DWORD *)&Color & 0xFF000000 | v95 | v272;
      v314 = v283 * v278;
      v115 = 0;
      v116 = 0.0;
      v117 = 0.0;
      v118 = 0;
      v119 = 0.0;
      v288 = 0.0;
      v120 = 0.0;
      v121 = 0;
      p_end1 = &stru_58D1D0[0].end1;
      v123 = 0.0;
      v124 = 0;
      v125 = 0;
      v126 = 0;
      v127 = part;
      do
      {
        if ( v125 != 1 )
        {
          v129 = *(p_end1 - 3);
          v345.m128_u64[0] = (unsigned __int64)p_end1;
          v130 = *(p_end1 - 2);
          v129 *= 3;
          v336 = (__m128)*(unsigned __int64 *)((char *)&v320 + 4 * v129);
          v131 = *(&v321 + v129);
          v132 = (__m128)*(unsigned __int64 *)((char *)&v320 + 12 * v130);
          v133 = *((float *)&v321 + 3 * v130);
          v134 = v346[v125];
          v135 = (__m128)LODWORD(v316);
          v136 = (__m128)LODWORD(v316);
          if ( v125 != 3 )
            v136 = (__m128)LODWORD(v313);
          if ( v125 )
            v135 = v136;
          v293 = v135.m128_f32[0];
          v338.m128_u64[0] = v126;
          v319 = v134;
          v339 = v132;
          v318 = v133;
          v311.m128_i32[0] = v131;
          if ( v93 || (v301->flags & 0x20) != 0 )
          {
LABEL_35:
            LODWORD(v128) = 0;
            v137 = 0;
          }
          else
          {
            v137 = 1;
            LODWORD(v128) = 0;
            switch ( *((_BYTE *)v127->primitive.px + v125 + 604) )
            {
              case 1:
              case 2:
                LODWORD(v128) = 0x1000000;
                break;
              case 3:
                break;
              case 4:
                v128 = &loc_2000000;
                break;
              case 5:
                LODWORD(v128) = 50331648;
                break;
              default:
                goto LABEL_35;
            }
          }
          v280 = (int)v128;
          v138 = RBX::PartInstance::getRenderMaterial(v127);
          v139 = 0.0;
          if ( v137 )
            v140 = v135.m128_f32[0] * 0.5;
          else
            v140 = 0.0;
          v310.m128_i32[0] = 1082130432;
          if ( !v137 )
            v310.m128_i32[0] = 0;
          v285 = v137;
          if ( v138 != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
            v139 = v140;
          v275 = LODWORD(v139);
          v141 = (__m128)xmmword_3E86F0;
          v142 = (__m128)xmmword_3E86F0;
          if ( RBX::PartInstance::getSurfaceType(v127, (RBX::NormalId)v125) != NO_SURFACE_NO_OUTLINES )
          {
            v143 = *(_DWORD *)((char *)&unk_58CF80 + v121 + 4);
            v144 = (__m128)0x41200000u;
            if ( RBX::PartInstance::getSurfaceType(v127, *(RBX::NormalId *)((char *)&unk_58CF80 + v121)) != NO_SURFACE_NO_OUTLINES )
              v144 = 0;
            v289 = v144;
            v145 = (__m128)0x41200000u;
            if ( RBX::PartInstance::getSurfaceType(v127, v143) != NO_SURFACE_NO_OUTLINES )
              v145 = 0;
            v377 = v145;
            v146 = (__m128)0x41200000u;
            if ( RBX::PartInstance::getSurfaceType(v127, *(RBX::NormalId *)((char *)&unk_58CF80 + v121 + 8)) != NO_SURFACE_NO_OUTLINES )
              v146 = 0;
            v337 = (__m128i)v146;
            v147 = (__m128)0x41200000u;
            if ( RBX::PartInstance::getSurfaceType(v127, *(RBX::NormalId *)((char *)&unk_58CF80 + v121 + 12)) != NO_SURFACE_NO_OUTLINES )
              v147 = 0;
            v142 = _mm_unpacklo_ps((__m128)v337, v147);
            v141 = _mm_unpacklo_ps(v289, v377);
          }
          v148 = v135;
          v149 = v135;
          v149.m128_f32[0] = v135.m128_f32[0] + v298;
          v150 = _mm_cvtsi32_si128(v275);
          v151 = _mm_cvtsi128_si32(v150);
          v152 = v141;
          v152.m128_f32[0] = v141.m128_f32[0] + 0.0;
          v154 = _mm_shuffle_ps(v141, v141, 229);
          v135.m128_f32[0] = v135.m128_f32[0] + v154.m128_f32[0];
          v153 = _mm_unpacklo_ps(v152, v135);
          v148.m128_f32[0] = v293 + v141.m128_f32[0];
          v154.m128_f32[0] = v154.m128_f32[0] + 0.0;
          v155 = _mm_unpacklo_ps(v148, v154);
          v156 = *(float *)((char *)v350 + 2 * v121);
          v157 = v319;
          if ( v156 == 0.0 )
          {
            v299 = 0;
            v288 = v298;
            v158 = 0.0;
          }
          else
          {
            v155.m128_f32[0] = v152.m128_f32[0];
            v288 = v293 + v298;
            v153 = _mm_shuffle_ps(_mm_shuffle_ps(v154, v153, 0), v153, 226);
            v299 = v151;
            v158 = *(float *)v150.m128i_i32;
          }
          v159 = (__m128)*(unsigned int *)((char *)&v349 + 2 * v121);
          if ( v159.m128_f32[0] != 0.0 )
          {
            v155 = _mm_shuffle_ps(_mm_shuffle_ps(v155, v153, 1), v153, 226);
            v150 = 0;
            v151 = 0;
            v149 = (__m128)LODWORD(v288);
            v153 = v155;
          }
          v160 = (__m128i)_mm_shuffle_ps(v142, v142, 229);
          if ( v285 )
            v161 = v319 * 0.125;
          else
            v161 = 0.0;
          v142.m128_f32[0] = v142.m128_f32[0] + 0.0;
          *(float *)v160.m128i_i32 = *(float *)v160.m128i_i32 + v319;
          v162 = _mm_add_ps(v153, (__m128)0LL);
          v294 = v155;
          v163 = _mm_add_ps(v155, (__m128)0LL);
          if ( v156 == 0.0 )
          {
            v166 = v288;
          }
          else
          {
            v164 = _mm_shuffle_ps(v162, v162, 229);
            v158 = v158 - (float)((float)(v161 * v156) * v310.m128_f32[0]);
            v165 = v156 * v319;
            v166 = v288 - v165;
            v164.m128_f32[0] = v164.m128_f32[0] + v165;
            v163.m128_f32[0] = v163.m128_f32[0] + v165;
            v162 = _mm_shuffle_ps(_mm_shuffle_ps(v164, v162, 0), v162, 226);
          }
          v167 = (__m128i)LODWORD(v319);
          v337 = (__m128i)v142;
          *(float *)v167.m128i_i32 = v319 + v142.m128_f32[0];
          v168 = v160;
          *(float *)v168.m128i_i32 = *(float *)v160.m128i_i32 - v319;
          v381 = v121;
          v286 = v166;
          v377.m128_f32[0] = v158;
          v317 = v161;
          if ( v159.m128_f32[0] == 0.0 )
          {
            v310 = v149;
            v171 = v149.m128_f32[0];
            v276 = COERCE_FLOAT(_mm_cvtsi128_si32(v150));
          }
          else
          {
            v276 = *(float *)v150.m128i_i32 + (float)(v310.m128_f32[0] * (float)(v161 * v159.m128_f32[0]));
            v159.m128_f32[0] = v159.m128_f32[0] * v319;
            v169 = v159;
            v169.m128_f32[0] = v159.m128_f32[0] + v149.m128_f32[0];
            v310 = v169;
            v162.m128_f32[0] = v162.m128_f32[0] + v159.m128_f32[0];
            v170 = _mm_shuffle_ps(v163, v163, 229);
            v170.m128_f32[0] = v170.m128_f32[0] + v159.m128_f32[0];
            v163 = _mm_shuffle_ps(_mm_shuffle_ps(v170, v163, 0), v163, 226);
            v171 = v149.m128_f32[0];
          }
          v379 = (unsigned int)(4 * v338.m128_i32[0]);
          v380 = v379 + v302;
          v172 = v379 + v302;
          v336 = _mm_add_ps(v336, (__m128)0LL);
          v173 = v311.m128_f32[0] + 0.0;
          v174 = *(float *)((char *)&v382 + v124);
          v175 = *(float *)((char *)&v382 + v124 + 4);
          v176 = *(float *)((char *)&v383 + v124);
          _mm_storel_ps((double *)&mVertices[v172].pos.x, v336);
          v311.m128_f32[0] = v173;
          mVertices[v172].pos.z = v173;
          v177 = (int)(float)((float)(v174 * 127.0) + 127.5);
          v178 = (__m128i)v153;
          *(float *)v178.m128i_i32 = v153.m128_f32[0] + 1.0;
          v179 = _mm_cvtsi128_si32(v178);
          v180 = (__m128i)_mm_shuffle_ps(v153, v153, 229);
          *(float *)v180.m128i_i32 = *(float *)v180.m128i_i32 + 1.0;
          v181 = ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124 + 8) * 127.0) + 127.5) << 16)
               | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124 + 4) * 127.0) + 127.5) << 8)
               | v280
               | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124) * 127.0) + 127.5);
          v182 = v337;
          *(float *)v182.m128i_i32 = *(float *)v337.m128i_i32 + 1.0;
          v183 = _mm_cvtsi128_si32(v182);
          *(float *)v337.m128i_i32 = v171;
          v184 = v283 * v171;
          mVertices[v172].normal = (RBX::Color4uint8)v181;
          mVertices[v172].uv.x = v283 * v171;
          *(float *)v182.m128i_i32 = v314;
          mVertices[v172].uv.y = v314;
          LODWORD(mVertices[v172].uvStuds.x) = v151;
          mVertices[v172].uvStuds.y = 0.0;
          mVertices[v172].color = Color;
          v185 = (RBX::Color4uint8)v378;
          mVertices[v172].extra = (RBX::Color4uint8)v378;
          v186 = ((unsigned __int8)(int)(float)((float)(v176 * 127.0) + 127.5) << 16)
               + (((unsigned __int8)(int)(float)((float)(v175 * 127.0) + 127.5) << 8) | (unsigned __int8)v177)
               - 0x2000000;
          mVertices[v172].tangent = (RBX::Color4uint8)v186;
          mVertices[v172].edgeDistances[0] = (unsigned int)(v179 + 8650752) >> 19;
          mVertices[v172].edgeDistances[1] = (unsigned int)(_mm_cvtsi128_si32(v180) + 8650752) >> 19;
          v187 = (unsigned int)(v183 + 8650752) >> 19;
          mVertices[v172].edgeDistances[2] = v187;
          *(float *)v160.m128i_i32 = *(float *)v160.m128i_i32 + 1.0;
          v188 = (unsigned int)(_mm_cvtsi128_si32(v160) + 8650752) >> 19;
          mVertices[v172].edgeDistances[3] = v188;
          v189 = *(float *)v182.m128i_i32;
          v190 = v318 + 0.0;
          v339 = _mm_add_ps(v339, (__m128)xmmword_3E5050);
          _mm_storel_ps((double *)&mVertices[v172 + 1].pos.x, v339);
          mVertices[v172 + 1].pos.z = v190;
          v191 = (__m128i)v294;
          *(float *)v191.m128i_i32 = v294.m128_f32[0] + 1.0;
          mVertices[v172 + 1].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124 + 8)
                                                                                               * 127.0)
                                                                                       + 127.5) << 16)
                                                        | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124 + 4)
                                                                                               * 127.0)
                                                                                       + 127.5) << 8)
                                                        | v280
                                                        | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124)
                                                                                              * 127.0)
                                                                                      + 127.5));
          mVertices[v172 + 1].uv.x = v283 * v288;
          mVertices[v172 + 1].uv.y = v189;
          LODWORD(mVertices[v172 + 1].uvStuds.x) = v299;
          mVertices[v172 + 1].uvStuds.y = 0.0;
          mVertices[v172 + 1].color = Color;
          mVertices[v172 + 1].extra = v185;
          mVertices[v172 + 1].tangent = (RBX::Color4uint8)v186;
          mVertices[v172 + 1].edgeDistances[0] = (unsigned int)(_mm_cvtsi128_si32(v191) + 8650752) >> 19;
          v192 = (__m128i)_mm_shuffle_ps(v294, v294, 229);
          *(float *)v192.m128i_i32 = *(float *)v192.m128i_i32 + 1.0;
          mVertices[v172 + 1].edgeDistances[1] = (unsigned int)(_mm_cvtsi128_si32(v192) + 8650752) >> 19;
          mVertices[v172 + 1].edgeDistances[2] = v187;
          mVertices[v172 + 1].edgeDistances[3] = v188;
          v193 = (unsigned int *)v345.m128_u64[0];
          v194 = 3LL * *(unsigned int *)(v345.m128_u64[0] - 4);
          LODWORD(mVertices[v172 + 2].pos.z) = *(&v321 + 3 * *(unsigned int *)(v345.m128_u64[0] - 4));
          *(double *)&mVertices[v172 + 2].pos.x = *(double *)((char *)&v320 + 4 * v194);
          v195 = v283 * v310.m128_f32[0];
          v196 = (float)(v157 + v278) * v283;
          mVertices[v172 + 2].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124 + 8)
                                                                                               * 127.0)
                                                                                       + 127.5) << 16)
                                                        | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124 + 4)
                                                                                               * 127.0)
                                                                                       + 127.5) << 8)
                                                        | v280
                                                        | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124)
                                                                                              * 127.0)
                                                                                      + 127.5));
          mVertices[v172 + 2].uv.x = v195;
          mVertices[v172 + 2].uv.y = v196;
          mVertices[v172 + 2].uvStuds.x = v276;
          v197 = (__m128i)v162;
          *(float *)v197.m128i_i32 = v162.m128_f32[0] + 1.0;
          v198 = (__m128i)_mm_shuffle_ps(v162, v162, 229);
          *(float *)v198.m128i_i32 = *(float *)v198.m128i_i32 + 1.0;
          *(float *)v167.m128i_i32 = *(float *)v167.m128i_i32 + 1.0;
          *(float *)v180.m128i_i32 = v317;
          mVertices[v172 + 2].uvStuds.y = v317;
          mVertices[v172 + 2].color = Color;
          mVertices[v172 + 2].extra = v185;
          mVertices[v172 + 2].tangent = (RBX::Color4uint8)v186;
          mVertices[v172 + 2].edgeDistances[0] = (unsigned int)(_mm_cvtsi128_si32(v197) + 8650752) >> 19;
          mVertices[v172 + 2].edgeDistances[1] = (unsigned int)(_mm_cvtsi128_si32(v198) + 8650752) >> 19;
          v199 = (unsigned int)(_mm_cvtsi128_si32(v167) + 8650752) >> 19;
          mVertices[v172 + 2].edgeDistances[2] = v199;
          *(float *)v168.m128i_i32 = *(float *)v168.m128i_i32 + 1.0;
          v200 = (unsigned int)(_mm_cvtsi128_si32(v168) + 8650752) >> 19;
          mVertices[v172 + 2].edgeDistances[3] = v200;
          v201 = 3LL * *v193;
          LODWORD(mVertices[v172 + 3].pos.z) = *(&v321 + 3 * *v193);
          *(double *)&mVertices[v172 + 3].pos.x = *(double *)((char *)&v320 + 4 * v201);
          v202 = (__m128i)v163;
          *(float *)v202.m128i_i32 = v163.m128_f32[0] + 1.0;
          v203 = (__m128i)_mm_shuffle_ps(v163, v163, 229);
          *(float *)v203.m128i_i32 = *(float *)v203.m128i_i32 + 1.0;
          mVertices[v172 + 3].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124 + 8)
                                                                                               * 127.0)
                                                                                       + 127.5) << 16)
                                                        | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124 + 4)
                                                                                               * 127.0)
                                                                                       + 127.5) << 8)
                                                        | v280
                                                        | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&v303 + v124)
                                                                                              * 127.0)
                                                                                      + 127.5));
          v123 = v286;
          mVertices[v172 + 3].uv.x = v283 * v286;
          mVertices[v172 + 3].uv.y = v196;
          LODWORD(mVertices[v172 + 3].uvStuds.x) = v377.m128_i32[0];
          LODWORD(mVertices[v172 + 3].uvStuds.y) = v180.m128i_i32[0];
          mVertices[v172 + 3].color = Color;
          mVertices[v172 + 3].extra = v185;
          mVertices[v172 + 3].tangent = (RBX::Color4uint8)v186;
          v204 = v379;
          mVertices[v172 + 3].edgeDistances[0] = (unsigned int)(_mm_cvtsi128_si32(v202) + 8650752) >> 19;
          mVertices[v172 + 3].edgeDistances[1] = (unsigned int)(_mm_cvtsi128_si32(v203) + 8650752) >> 19;
          mVertices[v172 + 3].edgeDistances[2] = v199;
          v205 = v204 + v302 + 1;
          mVertices[v172 + 3].edgeDistances[3] = v200;
          v206 = v204 + v302 + 2;
          v207 = v342;
          if ( v342 )
          {
            v208 = (float *)&v320 + v194;
            v209 = v204 + mVertexCountShadow;
            _mm_storel_ps((double *)&v342[v204 + mVertexCountShadow].pos.x, v336);
            LODWORD(v207[v209].pos.z) = v311.m128_i32[0];
            v207[v209].uv.x = v184;
            v207[v209].uv.y = v189;
            v207[v209].colorExtra = (RBX::Color4uint8)v273;
            _mm_storel_ps((double *)&v207[v204 + 1 + mVertexCountShadow].pos.x, v339);
            v207[v209 + 1].pos.z = v190;
            v207[v209 + 1].uv.x = v283 * v288;
            v207[v209 + 1].uv.y = v189;
            v207[v209 + 1].colorExtra = (RBX::Color4uint8)v273;
            v207[v209 + 2].pos.z = v208[2];
            *(_QWORD *)&v207[v209 + 2].pos.x = *(_QWORD *)v208;
            v207[v209 + 2].uv.x = v195;
            v207[v209 + 2].uv.y = v196;
            v207[v209 + 2].colorExtra = (RBX::Color4uint8)v273;
            v207[v209 + 3].pos.z = *((float *)&v320 + v201 + 2);
            *(double *)&v207[v209 + 3].pos.x = *(double *)((char *)&v320 + 4 * v201);
            v207[v209 + 3].uv.x = v283 * v286;
            v207[v209 + 3].uv.y = v196;
            v207[v209 + 3].colorExtra = (RBX::Color4uint8)v273;
          }
          v210 = v338.m128_i32[0];
          v211 = (unsigned int)(6 * v338.m128_i32[0]);
          v212 = v211 + v344;
          v213 = mIndices;
          mIndices[v212] = v380;
          v213[v212 + 1] = v205;
          v213[v212 + 2] = v206;
          v213[v212 + 3] = v206;
          v213[v212 + 4] = v205;
          v213[v212 + 5] = v204 + v302 + 3;
          v214 = v343;
          v127 = part;
          v121 = v381;
          if ( v343 )
          {
            v215 = mIndexCountShadow + v211;
            v343[v215] = v204 + mVertexCountShadow;
            v216 = v204 + mVertexCountShadow + 1;
            v214[v215 + 1] = v216;
            v214[v215 + 2] = v204 + mVertexCountShadow + 2;
            v214[v215 + 3] = v204 + mVertexCountShadow + 2;
            v214[v215 + 4] = v216;
            v214[v215 + 5] = v204 + mVertexCountShadow + 3;
          }
          v126 = (unsigned int)(v210 + 1);
          v120 = v278;
          v119 = v278;
          v116 = v315;
          v117 = v315;
          v93 = ignoreMaterialsStuds;
          p_end1 = (unsigned int *)v345.m128_u64[0];
          v118 = v337.m128i_i32[0];
          v115 = v310.m128_i32[0];
        }
        ++v125;
        v124 += 12;
        v121 += 16;
        p_end1 += 5;
      }
      while ( v125 != 6 );
      *(_QWORD *)&v308 = __PAIR64__(LODWORD(v119), v118);
      *((_QWORD *)&v308 + 1) = __PAIR64__(LODWORD(v120), LODWORD(v288));
      LODWORD(v309) = v115;
      *(_QWORD *)((char *)&v309 + 4) = __PAIR64__(LODWORD(v123), LODWORD(v116));
      *((float *)&v309 + 3) = v117;
      v217 = (__m128)LODWORD(v340->x);
      v218 = (__m128)_mm_loadl_epi64((const __m128i *)&v340->y);
      v219 = _mm_add_ps(
               (__m128)*(unsigned __int64 *)&v301->cframe.translation.x,
               _mm_add_ps(
                 _mm_mul_ps(
                   (__m128)_mm_shuffle_epi32((__m128i)v218, 229),
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(v301->cframe.rotation.elt[0][2]),
                     (__m128)LODWORD(v301->cframe.rotation.elt[1][2]))),
                 _mm_add_ps(
                   _mm_mul_ps(
                     (__m128)_mm_shuffle_epi32((__m128i)v218, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v301->cframe.rotation.elt[0][1]),
                       (__m128)LODWORD(v301->cframe.rotation.elt[1][1]))),
                   _mm_mul_ps(
                     _mm_shuffle_ps(v217, v217, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v301->cframe.rotation.elt[0][0]),
                       (__m128)LODWORD(v301->cframe.rotation.elt[1][0]))))));
      v220 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v301->cframe.rotation.elt[2][1], v218);
      v220.m128_f32[0] = (float)(_mm_shuffle_ps(v220, v220, 229).m128_f32[0]
                               + (float)((float)(v217.m128_f32[0] * v301->cframe.rotation.elt[2][0]) + v220.m128_f32[0]))
                       + v301->cframe.translation.z;
      v221 = (__m128)size->m128i_u32[1];
      v221.m128_f32[0] = v221.m128_f32[0] * 0.5;
      v222 = _mm_mul_ps(
               _mm_unpacklo_ps((__m128)size->m128i_u32[0], (__m128)size->m128i_u32[2]),
               *(__m128 *)&stru_3EB1B0.x);
      v223 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(v397, v373), (__m128)xmmword_3E5B40), v222);
      v224 = _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v222, v222, 229), _mm_and_ps(v375, (__m128)xmmword_3E5B40)),
               _mm_add_ps(
                 _mm_mul_ps(_mm_shuffle_ps(v221, v221, 224), _mm_and_ps(v376, (__m128)xmmword_3E5B40)),
                 _mm_mul_ps(_mm_shuffle_ps(v222, v222, 224), _mm_and_ps(v396, (__m128)xmmword_3E5B40))));
      v223.m128_f32[0] = _mm_shuffle_ps(v223, v223, 229).m128_f32[0]
                       + (float)((float)(COERCE_FLOAT(v374 & 0x7FFFFFFF) * v221.m128_f32[0]) + v223.m128_f32[0]);
      v221.m128_f32[0] = fminf(this->mBboxMin.z, v220.m128_f32[0] - v223.m128_f32[0]);
      _mm_storel_ps(
        (double *)&this->mBboxMin.x,
        _mm_min_ps((__m128)*(unsigned __int64 *)&this->mBboxMin.x, _mm_sub_ps(v219, v224)));
      LODWORD(this->mBboxMin.z) = v221.m128_i32[0];
      v220.m128_f32[0] = fmaxf(this->mBboxMax.z, v223.m128_f32[0] + v220.m128_f32[0]);
      _mm_storel_ps(
        (double *)&this->mBboxMax.x,
        _mm_max_ps((__m128)*(unsigned __int64 *)&this->mBboxMax.x, _mm_add_ps(v224, v219)));
      LODWORD(this->mBboxMax.z) = v220.m128_i32[0];
    }
  }
}


// Address: 0x2083ef0 | Name: _ZN3RBX8Graphics17GeometryGenerator8addWedgeILb1EEEvRKN3G3D7Vector3ES6_PNS_12PartInstanceEPNS_5DecalERKNS1_7OptionsEjb
void __fastcall RBX::Graphics::GeometryGenerator::addWedge<true>(
        RBX::Graphics::GeometryGenerator *this,
        const __m128i *size,
        const RBX::Vector3 *center,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        const RBX::Graphics::GeometryGenerator::Options *options,
        unsigned int randomSeed,
        bool ignoreMaterialsStuds)
{
  bool v12; // di
  __int64 mVertexCount; // rcx
  __int64 mIndexCount; // rdx
  float v15; // xmm4_4
  float v16; // xmm0_4
  int v17; // ecx
  const RBX::Graphics::GeometryGenerator::Options *v18; // rbx
  int v19; // r13d
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // eax
  RBX::PartInstance *v22; // rcx
  RBX::Vector2int16 v23; // r15d
  float v24; // xmm0_4
  __int16 v25; // ax
  unsigned __int8 extra; // cl
  __m128 v27; // xmm6
  __m128 v28; // xmm10
  __m128 v29; // xmm12
  __m128 v30; // xmm11
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v34; // xmm9
  __m128 v35; // xmm5
  __m128 v36; // xmm6
  __m128 v37; // xmm3
  __m128 v38; // xmm8
  __m128 v39; // xmm7
  __m128 v40; // xmm4
  __m128 v41; // xmm2
  __m128 v42; // xmm1
  __m128 v43; // xmm4
  __m128 v44; // xmm6
  __m128 v45; // xmm6
  __m128 v46; // xmm6
  RBX::PartMaterial v47; // eax
  signed int v48; // ecx
  signed int v49; // r14d
  float v50; // xmm0_4
  RBX::PartMaterial v51; // eax
  float v52; // xmm9_4
  __m128 v53; // xmm8
  __int64 v54; // rbp
  __m128 v55; // xmm0
  __m128i v56; // xmm1
  __m128 v57; // xmm4
  __m128 v58; // xmm6
  float v59; // xmm15_4
  __m128 v60; // xmm3
  __m128 v61; // xmm5
  __m128 v62; // xmm1
  __m128 v63; // xmm5
  __m128 v64; // xmm11
  __m128 v65; // xmm0
  __m128 v66; // xmm13
  __m128 v67; // xmm4
  __m128 v68; // xmm0
  __m128 v69; // xmm6
  __m128 v70; // xmm13
  __m128 v71; // xmm6
  __m128 v72; // xmm5
  __m128 v73; // xmm1
  __m128 v74; // xmm0
  float v75; // xmm7_4
  __m128 v76; // xmm10
  __m128 v77; // xmm7
  __m128 v78; // xmm14
  __m128 v79; // xmm0
  __m128 v80; // xmm7
  __m128 v81; // xmm5
  __m128 v82; // xmm2
  __m128 v83; // xmm1
  __m128 v84; // xmm6
  __m128 v85; // xmm2
  __m128 v86; // xmm0
  __m128 v87; // xmm3
  __m128 v88; // xmm2
  __m128 v89; // xmm8
  float v90; // xmm9_4
  __m128 v91; // xmm0
  int v92; // r14d
  RBX::Graphics::GeometryGenerator::Vertex *mVertices; // r13
  RBX::Graphics::GeometryGenerator::ShadowVertex *mVerticesShadow; // rcx
  unsigned __int16 *mIndicesShadow; // rax
  bool v96; // dl
  unsigned __int8 v97; // di
  int v98; // esi
  __int64 v99; // rbx
  __int64 v100; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v102; // eax
  int v103; // ecx
  int v104; // ecx
  __m128 v105; // xmm1
  __m128 v106; // xmm15
  __m128 v107; // xmm1
  __m128 v108; // xmm10
  __m128 v109; // xmm1
  __m128 v110; // xmm11
  __m128 v111; // xmm2
  float v112; // xmm5_4
  float v113; // xmm6_4
  __m128 v114; // xmm7
  float v115; // xmm5_4
  __m128 v116; // xmm7
  __m128i v117; // xmm6
  __m128 v118; // xmm8
  float v119; // xmm13_4
  __m128 v120; // xmm2
  __m128 v121; // xmm4
  float v122; // xmm0_4
  __m128 v123; // xmm4
  __m128 v124; // xmm2
  float v125; // xmm12_4
  __m128 v126; // xmm3
  __int32 v127; // xmm5_4
  float v128; // xmm6_4
  float v129; // xmm1_4
  float v130; // xmm0_4
  __int32 v131; // xmm4_4
  float v132; // xmm3_4
  float v133; // xmm2_4
  unsigned __int64 v134; // rbx
  unsigned int *p_end1; // rcx
  float v136; // xmm5_4
  __int64 v137; // r14
  __int64 v138; // r12
  unsigned __int64 v139; // r8
  const RBX::PartInstance *v140; // r15
  void *v141; // rdx
  __int64 v142; // rax
  __int64 v143; // rcx
  float v144; // xmm5_4
  __m128 v145; // xmm3
  float v146; // xmm4_4
  float v147; // xmm2_4
  __m128 v148; // xmm1
  __m128 v149; // xmm0
  char v150; // bp
  RBX::PartMaterial v151; // eax
  float v152; // xmm2_4
  float v153; // xmm0_4
  __m128 v154; // xmm2
  __m128 v155; // xmm6
  RBX::NormalId v156; // ebp
  __m128 v157; // xmm0
  __m128 v158; // xmm0
  __m128 v159; // xmm0
  __m128 v160; // xmm0
  __m128 v161; // xmm7
  float v162; // xmm8_4
  __m128i v163; // xmm10
  int v164; // r9d
  __m128 v165; // xmm4
  __m128 v166; // xmm3
  __m128 v167; // xmm0
  __m128 v168; // xmm7
  float v169; // xmm1_4
  float v170; // xmm12_4
  float v171; // xmm11_4
  float v172; // xmm0_4
  __m128i v173; // xmm14
  float v174; // xmm4_4
  __m128 v175; // xmm13
  __m128 v176; // xmm9
  __m128 v177; // xmm2
  float v178; // xmm1_4
  float v179; // xmm5_4
  __m128i v180; // xmm15
  __m128i v181; // xmm7
  float v182; // xmm0_4
  __m128 v183; // xmm1
  float v184; // xmm6_4
  __int64 v185; // rdx
  float v186; // xmm0_4
  float v187; // xmm5_4
  float v188; // xmm1_4
  int v189; // esi
  __m128i v190; // xmm0
  int v191; // r8d
  __m128i v192; // xmm3
  int v193; // eax
  __m128i v194; // xmm0
  int v195; // ebp
  float v196; // xmm8_4
  RBX::Color4uint8 v197; // r15d
  int v198; // r10d
  unsigned int v199; // ebp
  unsigned int v200; // eax
  __int32 v201; // xmm14_4
  float v202; // xmm6_4
  __m128i v203; // xmm0
  __m128i v204; // xmm1
  __int64 v205; // r8
  float v206; // xmm12_4
  __m128i v207; // xmm1
  __m128i v208; // xmm13
  unsigned int v209; // ebp
  unsigned int v210; // ecx
  __int64 v211; // r11
  __m128i v212; // xmm1
  __m128i v213; // xmm9
  __int64 v214; // r10
  unsigned __int16 v215; // di
  unsigned __int16 v216; // dx
  RBX::Graphics::GeometryGenerator::ShadowVertex *v217; // rsi
  float *v218; // rax
  __int64 v219; // rbp
  __int32 v220; // r8d
  __int64 v221; // rax
  __int64 v222; // rsi
  unsigned __int16 *v223; // rcx
  unsigned __int16 *v224; // rdi
  __int64 v225; // rax
  unsigned __int16 v226; // cx
  __m128 v227; // xmm2
  __m128 v228; // xmm4
  __m128 v229; // xmm0
  __m128 v230; // xmm1
  __m128 v231; // xmm2
  __m128 v232; // xmm4
  __m128 v233; // xmm6
  __m128 v234; // xmm4
  __int64 v235; // rbp
  RBX::Reflection::ClassDescriptor *v236; // rax
  __m128 v237; // xmm0
  __m128 v238; // xmm2
  __m128 v239; // xmm2
  __m128 v240; // xmm2
  unsigned __int32 v241; // xmm0_4
  unsigned __int32 v242; // xmm1_4
  __int64 v243; // rcx
  __int64 v244; // r15
  __int64 v245; // rdx
  __int64 v246; // rsi
  __int64 v247; // rax
  int v248; // r14d
  __int64 v249; // r9
  __int64 v250; // r10
  __int64 v251; // rbx
  unsigned __int16 v252; // si
  unsigned __int16 v253; // dx
  RBX::Graphics::GeometryGenerator::ShadowVertex *v254; // rdi
  float *v255; // rcx
  __int64 v256; // rax
  unsigned int v257; // r12d
  const unsigned int *v258; // rbp
  const unsigned int *v259; // rax
  __int64 v260; // rcx
  unsigned __int16 *v261; // rbx
  unsigned __int16 *v262; // rbx
  __int64 v263; // rdi
  __m128 v264; // xmm4
  __m128 v265; // xmm0
  __m128 v266; // xmm1
  float v267; // xmm5_4
  float v268; // xmm3_4
  __m128 v269; // xmm2
  __m128 v270; // xmm5
  float v271; // xmm6_4
  float v272; // xmm3_4
  __m128 v273; // xmm2
  __m128 v274; // xmm5
  float v275; // xmm6_4
  __m128 v276; // xmm2
  __m128 v277; // xmm5
  __m128 v278; // xmm0
  __int16 v279; // [rsp+8h] [rbp-410h]
  int v280; // [rsp+8h] [rbp-410h]
  unsigned int v281; // [rsp+8h] [rbp-410h]
  float v282; // [rsp+8h] [rbp-410h]
  int v283; // [rsp+Ch] [rbp-40Ch]
  unsigned int v284; // [rsp+Ch] [rbp-40Ch]
  float v285; // [rsp+10h] [rbp-408h]
  __m128 v286; // [rsp+10h] [rbp-408h]
  __m128 si128; // [rsp+10h] [rbp-408h]
  float v288; // [rsp+10h] [rbp-408h]
  __m128 v289; // [rsp+10h] [rbp-408h]
  float v290; // [rsp+24h] [rbp-3F4h]
  unsigned __int8 v292; // [rsp+30h] [rbp-3E8h]
  float v293; // [rsp+30h] [rbp-3E8h]
  __m128 v294; // [rsp+30h] [rbp-3E8h]
  unsigned __int8 v295; // [rsp+30h] [rbp-3E8h]
  float Tiling; // [rsp+4Ch] [rbp-3CCh]
  RBX::Color4uint8 Color; // [rsp+50h] [rbp-3C8h]
  char v298; // [rsp+54h] [rbp-3C4h]
  float v299; // [rsp+54h] [rbp-3C4h]
  unsigned int *v300; // [rsp+58h] [rbp-3C0h]
  __m128 v301; // [rsp+60h] [rbp-3B8h]
  __m128 v302; // [rsp+60h] [rbp-3B8h]
  __m128 v303; // [rsp+60h] [rbp-3B8h]
  __m128 v304; // [rsp+60h] [rbp-3B8h]
  __m128 v305; // [rsp+60h] [rbp-3B8h]
  __int64 v306; // [rsp+60h] [rbp-3B8h]
  __int64 mVertexCountShadow; // [rsp+70h] [rbp-3A8h]
  float v308; // [rsp+78h] [rbp-3A0h]
  int v309; // [rsp+7Ch] [rbp-39Ch]
  __m128 v310; // [rsp+80h] [rbp-398h]
  int v311; // [rsp+80h] [rbp-398h]
  __m128 v312; // [rsp+90h] [rbp-388h]
  float v313; // [rsp+90h] [rbp-388h]
  float v314; // [rsp+90h] [rbp-388h]
  __m128 v315; // [rsp+A0h] [rbp-378h]
  float v316; // [rsp+A0h] [rbp-378h]
  float v317; // [rsp+A0h] [rbp-378h]
  float v318; // [rsp+A0h] [rbp-378h]
  __m128 v319; // [rsp+B0h] [rbp-368h]
  __m128 v320; // [rsp+B0h] [rbp-368h]
  __m128 v321; // [rsp+B0h] [rbp-368h]
  RBX::Graphics::GeometryGenerator *v322; // [rsp+C0h] [rbp-358h]
  const RBX::Graphics::GeometryGenerator::Options *v323; // [rsp+C8h] [rbp-350h]
  RBX::PartInstance *v324; // [rsp+D0h] [rbp-348h]
  __int64 v325; // [rsp+D8h] [rbp-340h]
  __int128 v326; // [rsp+E0h] [rbp-338h] BYREF
  __int128 v327; // [rsp+F0h] [rbp-328h] BYREF
  __int128 v328; // [rsp+100h] [rbp-318h] BYREF
  __int128 v329; // [rsp+110h] [rbp-308h] BYREF
  __int64 v330; // [rsp+120h] [rbp-2F8h]
  __int128 v331; // [rsp+130h] [rbp-2E8h]
  __int128 v332; // [rsp+140h] [rbp-2D8h]
  __m128i v333; // [rsp+150h] [rbp-2C8h]
  __int64 mIndexCountShadow; // [rsp+168h] [rbp-2B0h]
  float v335; // [rsp+174h] [rbp-2A4h]
  float v336; // [rsp+178h] [rbp-2A0h]
  float v337; // [rsp+17Ch] [rbp-29Ch]
  float v338; // [rsp+180h] [rbp-298h]
  float v339; // [rsp+184h] [rbp-294h]
  float v340; // [rsp+188h] [rbp-290h]
  float v341; // [rsp+18Ch] [rbp-28Ch]
  double v342; // [rsp+190h] [rbp-288h] BYREF
  __int32 v343; // [rsp+198h] [rbp-280h]
  __int64 v344; // [rsp+19Ch] [rbp-27Ch] BYREF
  float v345; // [rsp+1A4h] [rbp-274h]
  __int64 v346; // [rsp+1A8h] [rbp-270h] BYREF
  float v347; // [rsp+1B0h] [rbp-268h]
  __int64 v348; // [rsp+1B4h] [rbp-264h] BYREF
  float v349; // [rsp+1BCh] [rbp-25Ch]
  __int64 v350; // [rsp+1C0h] [rbp-258h] BYREF
  float v351; // [rsp+1C8h] [rbp-250h]
  __int64 v352; // [rsp+1CCh] [rbp-24Ch] BYREF
  float v353; // [rsp+1D4h] [rbp-244h]
  __int64 v354; // [rsp+1D8h] [rbp-240h] BYREF
  float v355; // [rsp+1E0h] [rbp-238h]
  __int64 v356; // [rsp+1E4h] [rbp-234h] BYREF
  float v357; // [rsp+1ECh] [rbp-22Ch]
  _OWORD v358[4]; // [rsp+1F0h] [rbp-228h] BYREF
  __int128 v359; // [rsp+230h] [rbp-1E8h] BYREF
  __int64 v360; // [rsp+240h] [rbp-1D8h]
  int v361; // [rsp+248h] [rbp-1D0h]
  __int32 v362; // [rsp+24Ch] [rbp-1CCh]
  __int128 v363; // [rsp+250h] [rbp-1C8h] BYREF
  __int64 v364; // [rsp+260h] [rbp-1B8h]
  __int32 v365; // [rsp+268h] [rbp-1B0h]
  int v366; // [rsp+26Ch] [rbp-1ACh]
  __int128 v367; // [rsp+270h] [rbp-1A8h]
  unsigned __int64 v368; // [rsp+280h] [rbp-198h]
  __int64 v369; // [rsp+288h] [rbp-190h]
  __int128 v370; // [rsp+290h] [rbp-188h] BYREF
  __int64 v371; // [rsp+2A0h] [rbp-178h]
  float v372; // [rsp+2A8h] [rbp-170h]
  int v373; // [rsp+2ACh] [rbp-16Ch]
  __m128 v374; // [rsp+2B0h] [rbp-168h]
  _DWORD v375[2]; // [rsp+2C0h] [rbp-158h]
  float v376; // [rsp+2C8h] [rbp-150h]
  float v377; // [rsp+2CCh] [rbp-14Ch]
  float v378; // [rsp+2D0h] [rbp-148h]
  float v379; // [rsp+2D4h] [rbp-144h]
  const RBX::Vector3 *v380; // [rsp+2D8h] [rbp-140h]
  unsigned __int16 *mIndices; // [rsp+2E0h] [rbp-138h]
  RBX::Graphics::GeometryGenerator::ShadowVertex *v382; // [rsp+2E8h] [rbp-130h]
  unsigned __int16 *v383; // [rsp+2F0h] [rbp-128h]
  __int64 v384; // [rsp+2F8h] [rbp-120h]
  __m128 v385; // [rsp+300h] [rbp-118h]
  __m128 v386; // [rsp+310h] [rbp-108h]
  __m128 v387; // [rsp+320h] [rbp-F8h]
  __m128 v388; // [rsp+330h] [rbp-E8h]
  __m128 v389; // [rsp+340h] [rbp-D8h]
  __m128 v390; // [rsp+350h] [rbp-C8h]
  __m128 v391; // [rsp+360h] [rbp-B8h]
  __m128 v392; // [rsp+370h] [rbp-A8h]
  __int64 v393; // [rsp+388h] [rbp-90h]
  __int64 v394; // [rsp+390h] [rbp-88h]
  __int64 v395; // [rsp+398h] [rbp-80h]
  double v396; // [rsp+3A0h] [rbp-78h] BYREF
  unsigned __int32 v397; // [rsp+3A8h] [rbp-70h]
  __int64 v398; // [rsp+3ACh] [rbp-6Ch] BYREF
  __int32 v399; // [rsp+3B4h] [rbp-64h]
  __int32 v400; // [rsp+3B8h] [rbp-60h]
  __int32 v401; // [rsp+3BCh] [rbp-5Ch]
  __int32 v402; // [rsp+3C0h] [rbp-58h]
  __int32 v403; // [rsp+3C4h] [rbp-54h]
  __int32 v404; // [rsp+3C8h] [rbp-50h]
  __int32 v405; // [rsp+3CCh] [rbp-4Ch]
  __int64 v406; // [rsp+3D0h] [rbp-48h] BYREF
  __int32 v407; // [rsp+3D8h] [rbp-40h]
  __int64 v408; // [rsp+3DCh] [rbp-3Ch] BYREF
  __int32 v409; // [rsp+3E4h] [rbp-34h]

  v380 = center;
  v12 = RBX::PartInstance::getCastShadow(part) || !stru_2A5DAC0.value;
  mVertexCount = this->mVertexCount;
  mVertexCountShadow = this->mVertexCountShadow;
  mIndexCount = this->mIndexCount;
  mIndexCountShadow = this->mIndexCountShadow;
  v15 = *(float *)&size->m128i_i32[2];
  v16 = *(float *)&size->m128i_i32[1];
  v335 = *(float *)size->m128i_i32;
  *(float *)v375 = v16;
  *(float *)&v375[1] = v15;
  v376 = fsqrt((float)(v15 * v15) + (float)(v16 * v16));
  v377 = fsqrt((float)(v335 * v335) + (float)(v16 * v16));
  v378 = v15;
  v379 = v16;
  v325 = mVertexCount;
  this->mVertexCount = mVertexCount + 16 * (decal == 0) + 4;
  v17 = 3 * (8 * (decal == 0) + 2);
  v384 = mIndexCount;
  this->mIndexCount = mIndexCount + v17;
  if ( v12 )
  {
    this->mVertexCountShadow = mVertexCountShadow + 16 * (decal == 0) + 4;
    this->mIndexCountShadow = mIndexCountShadow + v17;
  }
  if ( this->mVertices )
  {
    v338 = v15;
    v322 = this;
    v18 = options;
    v19 = 0;
    Color = RBX::Graphics::getColor(part, decal, 0, options, randomSeed, 1);
    RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
    Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
    v22 = part;
    v23 = Specular;
    v324 = v22;
    v285 = fmaxf(0.0, v22->reflectance);
    v24 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
    Tiling = 1.0;
    v283 = 0;
    v25 = 0;
    extra = 0;
    if ( (options->flags & 0x40) == 0 )
    {
      extra = options->extra;
      v19 = (int)(float)(fminf(1.0, v285) * 255.0) << 24;
      v25 = (unsigned __int16)(int)fminf(255.0, fmaxf(1.0, v24 + 0.5)) << 8;
      v283 = *(_DWORD *)&v23 & 0xFF0000;
    }
    v292 = extra;
    v279 = v25;
    v27 = (__m128)LODWORD(options->cframe.rotation.elt[0][2]);
    v28 = (__m128)size->m128i_u32[0];
    v29 = (__m128)size->m128i_u32[1];
    v30 = (__m128)size->m128i_u32[2];
    x_low = (__m128)LODWORD(v380->x);
    y_low = (__m128)LODWORD(v380->y);
    x_low.m128_f32[0] = x_low.m128_f32[0] - (float)(*(float *)size->m128i_i32 * 0.5);
    y_low.m128_f32[0] = y_low.m128_f32[0] - (float)(*(float *)&size->m128i_i32[1] * 0.5);
    z_low = (__m128)LODWORD(v380->z);
    z_low.m128_f32[0] = z_low.m128_f32[0] - (float)(*(float *)&size->m128i_i32[2] * 0.5);
    v301 = (__m128)LODWORD(options->cframe.rotation.elt[0][0]);
    v319 = (__m128)LODWORD(options->cframe.rotation.elt[1][0]);
    v34 = _mm_unpacklo_ps(v301, v319);
    v312 = (__m128)LODWORD(options->cframe.rotation.elt[0][1]);
    v389 = (__m128)LODWORD(options->cframe.rotation.elt[1][1]);
    v35 = _mm_unpacklo_ps(v312, v389);
    v286 = v27;
    v310 = (__m128)LODWORD(options->cframe.rotation.elt[1][2]);
    v36 = _mm_unpacklo_ps(v27, v310);
    v37 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v36),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v35),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v34)));
    v38 = (__m128)LODWORD(options->cframe.rotation.elt[2][0]);
    v39 = (__m128)LODWORD(options->cframe.rotation.elt[2][1]);
    v40 = (__m128)LODWORD(options->cframe.rotation.elt[2][2]);
    z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v40.m128_f32[0])
                              + (float)((float)(y_low.m128_f32[0] * v39.m128_f32[0])
                                      + (float)(x_low.m128_f32[0] * v38.m128_f32[0])))
                      + options->cframe.translation.z;
    v323 = options;
    v41 = _mm_add_ps((__m128)*(unsigned __int64 *)&options->cframe.translation.x, v37);
    v386 = v36;
    v42 = _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v36);
    _mm_storel_ps(&v342, v41);
    v343 = z_low.m128_i32[0];
    _mm_storel_ps((double *)&v344, _mm_add_ps(v42, v41));
    v374 = v40;
    v333 = (__m128i)v30;
    v37.m128_f32[0] = v40.m128_f32[0] * v30.m128_f32[0];
    v345 = (float)(v40.m128_f32[0] * v30.m128_f32[0]) + z_low.m128_f32[0];
    v390 = v35;
    v43 = _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v35);
    v385 = v39;
    v392 = v29;
    v44 = _mm_add_ps(v43, v41);
    _mm_storel_ps((double *)&v346, v44);
    v347 = (float)(v39.m128_f32[0] * v29.m128_f32[0]) + z_low.m128_f32[0];
    _mm_storel_ps((double *)&v348, _mm_add_ps(v44, v42));
    v349 = (float)((float)(v39.m128_f32[0] * v29.m128_f32[0]) + z_low.m128_f32[0]) + v37.m128_f32[0];
    v387 = v34;
    v45 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v34), v41);
    v388 = v38;
    v315 = v28;
    v41.m128_f32[0] = (float)(v38.m128_f32[0] * v28.m128_f32[0]) + z_low.m128_f32[0];
    _mm_storel_ps((double *)&v350, v45);
    v351 = v41.m128_f32[0];
    _mm_storel_ps((double *)&v352, _mm_add_ps(v42, v45));
    v353 = v37.m128_f32[0] + v41.m128_f32[0];
    v46 = _mm_add_ps(v45, v43);
    _mm_storel_ps((double *)&v354, v46);
    v355 = v41.m128_f32[0] + (float)(v39.m128_f32[0] * v29.m128_f32[0]);
    _mm_storel_ps((double *)&v356, _mm_add_ps(v46, v42));
    v357 = (float)(v41.m128_f32[0] + (float)(v39.m128_f32[0] * v29.m128_f32[0])) + v37.m128_f32[0];
    v47 = RBX::PartInstance::getRenderMaterial(v324);
    v48 = (randomSeed >> 3) & 0x3F;
    v49 = (randomSeed >> 9) & 0x3F;
    if ( v47 == RBX::PartMaterial::BRICK_MATERIAL || v47 == RBX::PartMaterial::WOODPLANKS_MATERIAL )
    {
      v308 = (float)v48;
      v290 = (float)v49;
    }
    else
    {
      v50 = (float)((float)(*(float *)size->m128i_i32 + *(float *)&size->m128i_i32[1]) + *(float *)&size->m128i_i32[2])
          * 0.5;
      v308 = (float)((float)(*(float *)&dword_58CA00[v48] + *(float *)&dword_58CA00[v48]) + -1.0) * v50;
      v290 = (float)((float)(*(float *)&dword_58CA00[v49] + *(float *)&dword_58CA00[v49]) + -1.0) * v50;
    }
    if ( !decal )
    {
      v51 = RBX::PartInstance::getRenderMaterial(v324);
      Tiling = RBX::Graphics::MaterialGenerator::getTiling(v51);
    }
    v52 = 0.0;
    v53 = 0;
    if ( (v18->flags & 0x10) != 0 )
    {
      v54 = (unsigned __int8)randomSeed >> 3;
      v53 = (__m128)*(unsigned __int64 *)((char *)&unk_58CC80 + 12 * v54);
      v52 = *((float *)&unk_58CC80 + 3 * v54 + 2);
    }
    v329 = 0;
    v328 = 0;
    v327 = 0;
    v326 = 0;
    v330 = 0;
    v55 = (__m128)size->m128i_u32[1];
    v56 = (__m128i)_mm_xor_ps((__m128)size->m128i_u32[0], *(__m128 *)&stru_3E4970.x);
    v57 = v301;
    v57.m128_f32[0] = v301.m128_f32[0] * *(float *)v56.m128i_i32;
    v58 = v312;
    v58.m128_f32[0] = v312.m128_f32[0] * v55.m128_f32[0];
    v59 = v385.m128_f32[0];
    v60 = _mm_sub_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32(v56, 80), _mm_unpacklo_ps(v319, v388)),
            _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), _mm_unpacklo_ps(v389, v385)));
    v61 = (__m128)size->m128i_u32[2];
    v62 = v286;
    v62.m128_f32[0] = v286.m128_f32[0] * v61.m128_f32[0];
    v63 = _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), _mm_unpacklo_ps(v310, v374));
    v64 = _mm_add_ps(v60, v63);
    v65 = _mm_xor_ps(v55, *(__m128 *)&stru_3E4970.x);
    v66 = _mm_unpacklo_ps(v389, v57);
    v67 = (__m128)_mm_shuffle_epi32((__m128i)v65, 224);
    v68 = _mm_unpacklo_ps(v65, v58);
    v69 = _mm_mul_ps(v66, v68);
    v70 = _mm_sub_ps(v66, v68);
    v71 = _mm_add_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v62, v63, 0), v63, 226),
            _mm_shuffle_ps(_mm_shuffle_ps(v70, v69, 1), v69, 226));
    v72 = _mm_shuffle_ps(v63, v63, 229);
    v73 = _mm_add_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v62, v72, 0), v72, 226),
            _mm_mul_ps(_mm_unpacklo_ps(v385, v312), v67));
    v74 = _mm_add_ps(v387, v53);
    v75 = _mm_shuffle_ps(v74, v74, 229).m128_f32[0];
    v72.m128_f32[0] = fsqrt(
                        (float)((float)(v388.m128_f32[0] + v52) * (float)(v388.m128_f32[0] + v52))
                      + (float)((float)(v75 * v75) + (float)(v74.m128_f32[0] * v74.m128_f32[0])));
    v76 = (__m128)0x3F800000u;
    v77 = (__m128)0x3F800000u;
    v77.m128_f32[0] = 1.0 / v72.m128_f32[0];
    v67.m128_f32[0] = (float)(v388.m128_f32[0] + v52) * (float)(1.0 / v72.m128_f32[0]);
    _mm_storel_ps((double *)&v326, _mm_mul_ps(_mm_shuffle_ps(v77, v77, 224), v74));
    DWORD2(v326) = v67.m128_i32[0];
    v78 = v390;
    v79 = _mm_add_ps(v390, v53);
    v77.m128_f32[0] = _mm_shuffle_ps(v79, v79, 229).m128_f32[0];
    v72.m128_f32[0] = fsqrt(
                        (float)((float)(v59 + v52) * (float)(v59 + v52))
                      + (float)((float)(v77.m128_f32[0] * v77.m128_f32[0]) + (float)(v79.m128_f32[0] * v79.m128_f32[0])));
    v80 = (__m128)0x3F800000u;
    v80.m128_f32[0] = 1.0 / v72.m128_f32[0];
    _mm_storel_ps((double *)((char *)&v326 + 12), _mm_mul_ps(_mm_shuffle_ps(v80, v80, 224), v79));
    *((float *)&v327 + 1) = (float)(v59 + v52) * (float)(1.0 / v72.m128_f32[0]);
    v81 = _mm_shuffle_ps(v64, v64, 229);
    v80.m128_f32[0] = _mm_shuffle_ps(v71, v71, 229).m128_f32[0];
    v82 = _mm_add_ps(_mm_sub_ps(_mm_mul_ps(v64, v73), _mm_mul_ps(_mm_unpacklo_ps(v81, v73), v71)), v53);
    v67.m128_f32[0] = (float)((float)(v71.m128_f32[0] * v80.m128_f32[0])
                            - (float)(_mm_shuffle_ps(v73, v73, 229).m128_f32[0] * v64.m128_f32[0]))
                    + v52;
    v79.m128_f32[0] = _mm_shuffle_ps(v82, v82, 229).m128_f32[0];
    v83 = (__m128)0x3F800000u;
    v83.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v67.m128_f32[0] * v67.m128_f32[0])
                      + (float)((float)(v79.m128_f32[0] * v79.m128_f32[0]) + (float)(v82.m128_f32[0] * v82.m128_f32[0])));
    _mm_storel_ps((double *)&v327 + 1, _mm_mul_ps(_mm_shuffle_ps(v83, v83, 224), v82));
    *(float *)&v328 = v67.m128_f32[0] * v83.m128_f32[0];
    v84 = _mm_add_ps(
            _mm_sub_ps(
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v71, v81, 1), v81, 226), v60),
              _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v70, v60, 17), v60, 226), v64)),
            v53);
    v79.m128_f32[0] = (float)((float)(_mm_shuffle_ps(v70, v70, 229).m128_f32[0] * v64.m128_f32[0])
                            - (float)(v80.m128_f32[0] * v60.m128_f32[0]))
                    + v52;
    v82.m128_f32[0] = _mm_shuffle_ps(v84, v84, 229).m128_f32[0];
    v83.m128_f32[0] = fsqrt(
                        (float)(v79.m128_f32[0] * v79.m128_f32[0])
                      + (float)((float)(v82.m128_f32[0] * v82.m128_f32[0]) + (float)(v84.m128_f32[0] * v84.m128_f32[0])));
    v85 = (__m128)0x3F800000u;
    v85.m128_f32[0] = 1.0 / v83.m128_f32[0];
    _mm_storel_ps((double *)((char *)&v328 + 4), _mm_mul_ps(_mm_shuffle_ps(v85, v85, 224), v84));
    *((float *)&v328 + 3) = v79.m128_f32[0] * (float)(1.0 / v83.m128_f32[0]);
    v86 = _mm_sub_ps(v53, v78);
    v60.m128_f32[0] = _mm_shuffle_ps(v86, v86, 229).m128_f32[0];
    v85.m128_f32[0] = fsqrt(
                        (float)((float)(v52 - v59) * (float)(v52 - v59))
                      + (float)((float)(v60.m128_f32[0] * v60.m128_f32[0]) + (float)(v86.m128_f32[0] * v86.m128_f32[0])));
    v87 = (__m128)0x3F800000u;
    v87.m128_f32[0] = 1.0 / v85.m128_f32[0];
    _mm_storel_ps((double *)&v329, _mm_mul_ps(_mm_shuffle_ps(v87, v87, 224), v86));
    *((float *)&v329 + 2) = (float)(v52 - v59) * (float)(1.0 / v85.m128_f32[0]);
    v88 = v386;
    v89 = _mm_sub_ps(v53, v386);
    v87.m128_i32[0] = v374.m128_i32[0];
    v90 = v52 - v374.m128_f32[0];
    v83.m128_f32[0] = _mm_shuffle_ps(v89, v89, 229).m128_f32[0];
    v76.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v90 * v90)
                      + (float)((float)(v83.m128_f32[0] * v83.m128_f32[0]) + (float)(v89.m128_f32[0] * v89.m128_f32[0])));
    _mm_storel_ps((double *)((char *)&v329 + 12), _mm_mul_ps(_mm_shuffle_ps(v76, v76, 224), v89));
    *((float *)&v330 + 1) = v90 * v76.m128_f32[0];
    v67.m128_i32[0] = v87.m128_i32[0];
    _mm_storel_ps(&v396, _mm_xor_ps(v88, *(__m128 *)&stru_3E4970.x));
    v397 = v87.m128_i32[0] ^ 0x80000000;
    v91 = _mm_xor_ps(v387, *(__m128 *)&stru_3E4970.x);
    v87.m128_i32[0] = v388.m128_i32[0];
    v83.m128_f32[0] = -v388.m128_f32[0];
    _mm_storel_ps((double *)&v398, v91);
    v399 = v83.m128_i32[0];
    v400 = v301.m128_i32[0];
    v401 = v319.m128_i32[0];
    v402 = v87.m128_i32[0];
    v403 = v286.m128_i32[0];
    v404 = v310.m128_i32[0];
    v405 = v67.m128_i32[0];
    _mm_storel_ps((double *)&v406, v91);
    v407 = v83.m128_i32[0];
    _mm_storel_ps((double *)&v408, v91);
    v409 = v83.m128_i32[0];
    v92 = v283 | v19;
    mVertices = v322->mVertices;
    mVerticesShadow = 0;
    mIndicesShadow = 0;
    if ( v12 )
    {
      mVerticesShadow = v322->mVerticesShadow;
      mIndicesShadow = v322->mIndicesShadow;
    }
    v382 = mVerticesShadow;
    v383 = mIndicesShadow;
    v96 = ignoreMaterialsStuds;
    v97 = v92 | v279 | v292;
    v98 = v279 & 0xFF00;
    mIndices = v322->mIndices;
    if ( decal )
    {
      v99 = *((int *)decal + 42);
      si128 = (__m128)_mm_load_si128((const __m128i *)&stru_3E5440);
      v280 = v279 & 0xFF00;
      if ( !ignoreMaterialsStuds )
      {
        v100 = *((_QWORD *)decal + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v100 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v102 = *((_DWORD *)decal + 42);
          if ( v102 > 5 )
          {
            si128 = 0;
          }
          else
          {
            v103 = 9;
            if ( _bittest(&v103, v102) )
            {
              v105 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)((char *)size->m128i_i64 + 4)), 225);
            }
            else
            {
              v104 = 18;
              if ( _bittest(&v104, v102) )
                v105 = (__m128)_mm_unpacklo_epi32(
                                 _mm_cvtsi32_si128(size->m128i_i32[0]),
                                 _mm_cvtsi32_si128(size->m128i_u32[2]));
              else
                v105 = (__m128)_mm_loadl_epi64(size);
            }
            si128 = _mm_div_ps(v105, (__m128)*(unsigned __int64 *)((char *)decal + 228));
          }
        }
      }
      v235 = *((_QWORD *)decal + 3);
      v236 = Class_getDescriptorPtr(0);
      v237 = 0;
      if ( *(unsigned __int16 *)(v235 + 726) - (unsigned int)*((unsigned __int16 *)v236 + 363) <= *((unsigned __int16 *)v236
                                                                                                  + 364) )
        v237 = _mm_div_ps(
                 (__m128)*(unsigned __int64 *)((char *)decal + 236),
                 (__m128)*(unsigned __int64 *)((char *)decal + 228));
      memset(v358, 0, 32);
      if ( (_DWORD)v99 == 1 )
      {
        v238 = _mm_add_ps(
                 _mm_movelh_ps((__m128)0LL, _mm_unpacklo_ps(_mm_shuffle_ps(si128, si128, 229), si128)),
                 _mm_shuffle_ps(v237, v237, 17));
        DWORD2(v358[1]) = _mm_shuffle_ps(v238, v238, 231).m128_u32[0];
        HIDWORD(v358[1]) = _mm_movehl_ps(v238, v238).m128_u32[0];
        DWORD1(v358[1]) = v238.m128_i32[0];
        LODWORD(v358[0]) = _mm_shuffle_ps(v238, v238, 229).m128_u32[0];
        *(__m128 *)((char *)v358 + 4) = v238;
      }
      else
      {
        v239 = _mm_shuffle_ps((__m128)0LL, _mm_shuffle_ps(si128, (__m128)0LL, 48), 132);
        v240 = _mm_add_ps(
                 _mm_shuffle_ps(v239, _mm_shuffle_ps(si128, v239, 33), 36),
                 (__m128)_mm_unpacklo_epi64((__m128i)v237, (__m128i)v237));
        v241 = _mm_movehl_ps(v240, v240).m128_u32[0];
        LODWORD(v358[0]) = v241;
        v242 = _mm_shuffle_ps(v240, v240, 229).m128_u32[0];
        DWORD1(v358[0]) = v242;
        *(__m128 *)((char *)v358 + 8) = v240;
        DWORD2(v358[1]) = v240.m128_i32[0];
        HIDWORD(v358[1]) = _mm_shuffle_ps(v240, v240, 231).m128_u32[0];
        if ( ((unsigned int)v99 | 2) == 2 )
          *((_QWORD *)&v358[0] + 1) = __PAIR64__(v242, v241);
      }
      v243 = v325;
      v244 = v99;
      v245 = 3LL * (unsigned int)dword_58D250[v99][0];
      LODWORD(mVertices[v243].pos.z) = *(&v343 + 3 * dword_58D250[v99][0]);
      v306 = v245;
      *(double *)&mVertices[v243].pos.x = *(double *)((char *)&v342 + 4 * v245);
      v246 = 3 * v99;
      v247 = dword_58D250[v99][1];
      mVertices[v243].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*((float *)&v326 + 3 * v99 + 2)
                                                                                       * 127.0)
                                                                               + 127.5) << 16)
                                                | ((unsigned __int8)(int)(float)((float)(*((float *)&v326 + 3 * v99 + 1)
                                                                                       * 127.0)
                                                                               + 127.5) << 8)
                                                | (unsigned __int8)(int)(float)((float)(*((float *)&v326 + 3 * v99)
                                                                                      * 127.0)
                                                                              + 127.5));
      mVertices[v243].uv = *(RBX::Vector2 *)&v358[0];
      mVertices[v243].color = Color;
      v295 = v97;
      v248 = v97 | v280 | v92;
      mVertices[v243].extra = (RBX::Color4uint8)v248;
      *(_OWORD *)&mVertices[v243].uvStuds.x = xmmword_3E7410;
      v249 = 3 * v247;
      LODWORD(mVertices[v243 + 1].pos.z) = *(&v343 + 3 * v247);
      *(double *)&mVertices[v243 + 1].pos.x = *(double *)((char *)&v342 + 12 * v247);
      mVertices[v243 + 1].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*((float *)&v326
                                                                                             + 3 * v99
                                                                                             + 2)
                                                                                           * 127.0)
                                                                                   + 127.5) << 16)
                                                    | ((unsigned __int8)(int)(float)((float)(*((float *)&v326
                                                                                             + 3 * v99
                                                                                             + 1)
                                                                                           * 127.0)
                                                                                   + 127.5) << 8)
                                                    | (unsigned __int8)(int)(float)((float)(*((float *)&v326 + 3 * v99)
                                                                                          * 127.0)
                                                                                  + 127.5));
      mVertices[v243 + 1].uv = (RBX::Vector2)*((_QWORD *)&v358[0] + 1);
      *(_OWORD *)&mVertices[v243 + 1].uvStuds.x = xmmword_3E7410;
      mVertices[v243 + 1].color = Color;
      mVertices[v243 + 1].extra = (RBX::Color4uint8)v248;
      v250 = 3LL * (unsigned int)dword_58D250[v99][2];
      LODWORD(mVertices[v243 + 2].pos.z) = *(&v343 + 3 * dword_58D250[v99][2]);
      *(double *)&mVertices[v243 + 2].pos.x = *(double *)((char *)&v342 + 4 * v250);
      mVertices[v243 + 2].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*((float *)&v326
                                                                                             + 3 * v99
                                                                                             + 2)
                                                                                           * 127.0)
                                                                                   + 127.5) << 16)
                                                    | ((unsigned __int8)(int)(float)((float)(*((float *)&v326
                                                                                             + 3 * v99
                                                                                             + 1)
                                                                                           * 127.0)
                                                                                   + 127.5) << 8)
                                                    | (unsigned __int8)(int)(float)((float)(*((float *)&v326 + 3 * v99)
                                                                                          * 127.0)
                                                                                  + 127.5));
      mVertices[v243 + 2].uv = *(RBX::Vector2 *)&v358[1];
      mVertices[v243 + 2].color = Color;
      mVertices[v243 + 2].extra = (RBX::Color4uint8)v248;
      *(_OWORD *)&mVertices[v243 + 2].uvStuds.x = xmmword_3E7410;
      v251 = 3LL * (unsigned int)dword_58D250[v99][3];
      LODWORD(mVertices[v243 + 3].pos.z) = *(&v343 + v251);
      *(double *)&mVertices[v243 + 3].pos.x = *(double *)((char *)&v342 + 4 * v251);
      mVertices[v243 + 3].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(127.0
                                                                                           * *((float *)&v326 + v246 + 2))
                                                                                   + 127.5) << 16)
                                                    | ((unsigned __int8)(int)(float)((float)(*((float *)&v326 + v246 + 1)
                                                                                           * 127.0)
                                                                                   + 127.5) << 8)
                                                    | (unsigned __int8)(int)(float)((float)(*((float *)&v326 + v246)
                                                                                          * 127.0)
                                                                                  + 127.5));
      mVertices[v243 + 3].uv = (RBX::Vector2)*((_QWORD *)&v358[1] + 1);
      *(_OWORD *)&mVertices[v243 + 3].uvStuds.x = xmmword_3E7410;
      mVertices[v243 + 3].color = Color;
      mVertices[v243 + 3].extra = (RBX::Color4uint8)v248;
      v252 = v325 + 1;
      v253 = v325 + 2;
      v254 = v382;
      if ( v382 )
      {
        v255 = (float *)&v342 + v306;
        v256 = mVertexCountShadow;
        v382[v256].pos.z = v255[2];
        *(_QWORD *)&v254[v256].pos.x = *(_QWORD *)v255;
        v254[v256].uv = *(RBX::Vector2 *)&v358[0];
        v257 = v295 | *(_DWORD *)&Color & 0xFF000000 | v283 | v280;
        v254[v256].colorExtra = (RBX::Color4uint8)v257;
        v254[v256 + 1].pos.z = *((float *)&v342 + v249 + 2);
        *(double *)&v254[v256 + 1].pos.x = *(double *)((char *)&v342 + 4 * v249);
        v254[v256 + 1].uv = (RBX::Vector2)*((_QWORD *)&v358[0] + 1);
        v254[v256 + 1].colorExtra = (RBX::Color4uint8)v257;
        v254[v256 + 2].pos.z = *((float *)&v342 + v250 + 2);
        *(double *)&v254[v256 + 2].pos.x = *(double *)((char *)&v342 + 4 * v250);
        v254[v256 + 2].uv = *(RBX::Vector2 *)&v358[1];
        v254[v256 + 2].colorExtra = (RBX::Color4uint8)v257;
        v254[v256 + 3].pos.z = *((float *)&v342 + v251 + 2);
        *(double *)&v254[v256 + 3].pos.x = *(double *)((char *)&v342 + 4 * v251);
        v254[v256 + 3].uv = (RBX::Vector2)*((_QWORD *)&v358[1] + 1);
        v254[v256 + 3].colorExtra = (RBX::Color4uint8)v257;
      }
      v258 = dword_58D250[v244];
      v259 = &dword_58D250[v244][1];
      v260 = v384;
      v261 = mIndices;
      mIndices[v384] = v325;
      v261[v260 + 1] = v252;
      v261[v260 + 2] = v253;
      v261[v260 + 3] = v253;
      v261[v260 + 4] = v252;
      v261[v260 + 5] = v325 + 3;
      v262 = v383;
      if ( v383 )
      {
        v263 = mIndexCountShadow;
        v383[mIndexCountShadow] = mVertexCountShadow;
        v262[v263 + 1] = mVertexCountShadow + 1;
        v262[v263 + 2] = mVertexCountShadow + 2;
        v262[v263 + 3] = mVertexCountShadow + 2;
        v262[v263 + 4] = mVertexCountShadow + 1;
        v262[v263 + 5] = mVertexCountShadow + 3;
      }
      v264 = (__m128)*(unsigned __int64 *)((char *)&v342 + 12 * *v258);
      v265 = (__m128)LODWORD(v322->mBboxMin.x);
      v266 = (__m128)LODWORD(v322->mBboxMin.y);
      v265.m128_f32[0] = fminf(v265.m128_f32[0], v264.m128_f32[0]);
      v266.m128_f32[0] = fminf(v266.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v264, 229).m128i_i32);
      v267 = *((float *)&v343 + 3 * *v258);
      v268 = fminf(v322->mBboxMin.z, v267);
      v269 = _mm_max_ps((__m128)*(unsigned __int64 *)&v322->mBboxMax.x, v264);
      v264.m128_f32[0] = fmaxf(v322->mBboxMax.z, v267);
      v270 = (__m128)*(unsigned __int64 *)((char *)&v342 + 12 * *v259);
      v265.m128_f32[0] = fminf(v265.m128_f32[0], v270.m128_f32[0]);
      v266.m128_f32[0] = fminf(v266.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v270, 229).m128i_i32);
      v271 = *((float *)&v343 + 3 * *v259);
      v272 = fminf(v268, v271);
      v273 = _mm_max_ps(v269, v270);
      v264.m128_f32[0] = fmaxf(v264.m128_f32[0], v271);
      v274 = (__m128)*(unsigned __int64 *)((char *)&v342 + 12 * dword_58D250[v244][2]);
      v265.m128_f32[0] = fminf(v265.m128_f32[0], v274.m128_f32[0]);
      v266.m128_f32[0] = fminf(v266.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v274, 229).m128i_i32);
      v275 = *((float *)&v343 + 3 * dword_58D250[v244][2]);
      v276 = _mm_max_ps(v273, v274);
      v277 = (__m128)*(unsigned __int64 *)((char *)&v342 + 12 * dword_58D250[v244][3]);
      v265.m128_f32[0] = fminf(v265.m128_f32[0], v277.m128_f32[0]);
      v266.m128_f32[0] = fminf(v266.m128_f32[0], *(float *)_mm_shuffle_epi32((__m128i)v277, 229).m128i_i32);
      v278 = _mm_unpacklo_ps(v265, v266);
      v266.m128_i32[0] = *(&v343 + 3 * dword_58D250[v244][3]);
      _mm_storel_ps((double *)&v322->mBboxMin.x, v278);
      v322->mBboxMin.z = fminf(fminf(v272, v275), v266.m128_f32[0]);
      _mm_storel_ps((double *)&v322->mBboxMax.x, _mm_max_ps(v276, v277));
      v322->mBboxMax.z = fmaxf(fmaxf(v264.m128_f32[0], v275), v266.m128_f32[0]);
    }
    else
    {
      v106 = (__m128)v333;
      v106.m128_f32[0] = *(float *)v333.m128i_i32 / v392.m128_f32[0];
      v107 = v315;
      v316 = v315.m128_f32[0] / v392.m128_f32[0];
      v107.m128_f32[0] = v316;
      v302 = _mm_shuffle_ps(v107, v107, 224);
      v359 = 0;
      v360 = 0;
      v363 = 0;
      v364 = 0;
      v367 = 0;
      v368 = 0;
      v370 = 0;
      v371 = 0;
      v108 = (__m128)size->m128i_u32[0];
      v109 = (__m128)size->m128i_u32[1];
      v110 = (__m128)size->m128i_u32[2];
      v111 = _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v110, v110, 224), v386),
               _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v109, *(__m128 *)&stru_3E4970.x), 80), v390));
      v112 = (float)(v374.m128_f32[0] * v110.m128_f32[0]) - (float)(v385.m128_f32[0] * v109.m128_f32[0]);
      v113 = _mm_shuffle_ps(v111, v111, 229).m128_f32[0];
      v114 = (__m128)0x3F800000u;
      v114.m128_f32[0] = 1.0
                       / fsqrt(
                           (float)(v112 * v112)
                         + (float)((float)(v113 * v113) + (float)(v111.m128_f32[0] * v111.m128_f32[0])));
      v115 = v112 * v114.m128_f32[0];
      v116 = _mm_mul_ps(_mm_shuffle_ps(v114, v114, 224), v111);
      v117 = (__m128i)_mm_xor_ps(v108, *(__m128 *)&stru_3E4970.x);
      v118 = v387;
      v119 = v388.m128_f32[0];
      v120 = _mm_sub_ps(
               _mm_mul_ps((__m128)_mm_shuffle_epi32(v117, 80), v387),
               _mm_mul_ps(_mm_shuffle_ps(v109, v109, 224), v390));
      *(float *)v117.m128i_i32 = (float)(*(float *)v117.m128i_i32 * v388.m128_f32[0])
                               - (float)(v385.m128_f32[0] * v109.m128_f32[0]);
      v109.m128_f32[0] = _mm_shuffle_ps(v120, v120, 229).m128_f32[0];
      v121 = (__m128)0x3F800000u;
      v121.m128_f32[0] = 1.0
                       / fsqrt(
                           (float)(*(float *)v117.m128i_i32 * *(float *)v117.m128i_i32)
                         + (float)((float)(v109.m128_f32[0] * v109.m128_f32[0])
                                 + (float)(v120.m128_f32[0] * v120.m128_f32[0])));
      v122 = v374.m128_f32[0] * (float)(*(float *)v333.m128i_i32 / v392.m128_f32[0]);
      v303 = _mm_mul_ps(v302, v387);
      *(float *)v117.m128i_i32 = *(float *)v117.m128i_i32 * v121.m128_f32[0];
      v123 = _mm_mul_ps(_mm_shuffle_ps(v121, v121, 224), v120);
      v124 = _mm_xor_ps(v390, *(__m128 *)&stru_3E4970.x);
      v125 = v385.m128_f32[0];
      v109.m128_i32[0] = v385.m128_i32[0] ^ 0x80000000;
      v126 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v106, v106, 224), v386), v390);
      _mm_storel_ps((double *)v358, v124);
      DWORD2(v358[0]) = v109.m128_i32[0];
      _mm_storel_ps((double *)((char *)v358 + 12), v126);
      v108.m128_f32[0] = v108.m128_f32[0] / v376;
      v110.m128_f32[0] = v110.m128_f32[0] / v377;
      *((float *)&v358[1] + 1) = v122 - v125;
      DWORD2(v358[1]) = 0;
      HIDWORD(v358[1]) = v106.m128_i32[0];
      memset(&v358[2], 0, 32);
      _mm_storel_ps((double *)&v359, v116);
      *((float *)&v359 + 2) = v115;
      _mm_storel_ps((double *)((char *)&v359 + 12), _mm_sub_ps(v116, _mm_mul_ps(_mm_shuffle_ps(v108, v108, 224), v118)));
      *((float *)&v360 + 1) = v115 - (float)(v119 * v108.m128_f32[0]);
      v361 = 0;
      v362 = v108.m128_i32[0];
      v127 = v374.m128_i32[0];
      v126.m128_f32[0] = (float)(v374.m128_f32[0] * v110.m128_f32[0]) + *(float *)v117.m128i_i32;
      _mm_storel_ps((double *)&v363, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v110, v110, 224), v386), v123));
      DWORD2(v363) = v126.m128_i32[0];
      _mm_storel_ps((double *)((char *)&v363 + 12), v123);
      HIDWORD(v364) = v117.m128i_i32[0];
      v365 = v110.m128_i32[0];
      v366 = 0;
      *(_QWORD *)&v367 = __PAIR64__(v310.m128_u32[0], v286.m128_u32[0]);
      *((_QWORD *)&v367 + 1) = __PAIR64__(v286.m128_u32[0], v127);
      v368 = __PAIR64__(v127, v310.m128_u32[0]);
      v369 = 0;
      _mm_storel_ps((double *)&v370, _mm_sub_ps(v124, v303));
      *((float *)&v370 + 2) = v109.m128_f32[0] - (float)(v119 * v316);
      _mm_storel_ps((double *)((char *)&v370 + 12), v124);
      HIDWORD(v371) = v109.m128_i32[0];
      v372 = v316;
      v373 = 0;
      v332 = 0;
      v331 = 0;
      v337 = v290 + 8.0;
      v393 = v97 | v98 | (unsigned int)v92;
      v284 = v97 | *(_DWORD *)&Color & 0xFF000000 | v98 | v283;
      v336 = Tiling * v290;
      v128 = 0.0;
      v129 = 0.0;
      v130 = 0.0;
      v131 = 0;
      v132 = 0.0;
      v293 = 0.0;
      v133 = 0.0;
      v134 = 0;
      p_end1 = &stru_58D2B0[0].end1;
      v136 = 0.0;
      v137 = 0;
      v138 = 0;
      v139 = 0;
      v140 = v324;
      do
      {
        if ( v138 != 1 )
        {
          v142 = *(p_end1 - 3);
          v300 = p_end1;
          v143 = *(p_end1 - 2);
          v142 *= 3;
          v320 = (__m128)*(unsigned __int64 *)((char *)&v342 + 4 * v142);
          v144 = *((float *)&v343 + v142);
          v145 = (__m128)*(unsigned __int64 *)((char *)&v342 + 12 * v143);
          v146 = *((float *)&v343 + 3 * v143);
          v147 = *(float *)&v375[v138];
          v148 = (__m128)LODWORD(v338);
          v149 = (__m128)LODWORD(v338);
          if ( v138 != 3 )
            v149 = (__m128)LODWORD(v335);
          if ( v138 )
            v148 = v149;
          v288 = v148.m128_f32[0];
          v389.m128_u64[0] = v139;
          v341 = v147;
          v304 = v145;
          v340 = v146;
          v317 = v144;
          if ( v96 || (v323->flags & 0x20) != 0 )
          {
LABEL_35:
            LODWORD(v141) = 0;
            v150 = 0;
          }
          else
          {
            v150 = 1;
            LODWORD(v141) = 0;
            switch ( *((_BYTE *)v140->primitive.px + v138 + 604) )
            {
              case 1:
              case 2:
                LODWORD(v141) = 0x1000000;
                break;
              case 3:
                break;
              case 4:
                v141 = &loc_2000000;
                break;
              case 5:
                LODWORD(v141) = 50331648;
                break;
              default:
                goto LABEL_35;
            }
          }
          v311 = (int)v141;
          v151 = RBX::PartInstance::getRenderMaterial(v140);
          v152 = 0.0;
          if ( v150 )
            v153 = v148.m128_f32[0] * 0.5;
          else
            v153 = 0.0;
          v313 = 4.0;
          if ( !v150 )
            v313 = 0.0;
          v298 = v150;
          if ( v151 != RBX::PartMaterial::FORCE_FIELD_MATERIAL )
            v152 = v153;
          v281 = LODWORD(v152);
          v154 = (__m128)xmmword_3E86F0;
          v155 = (__m128)xmmword_3E86F0;
          if ( RBX::PartInstance::getSurfaceType(v140, (RBX::NormalId)v138) != NO_SURFACE_NO_OUTLINES )
          {
            v156 = *(_DWORD *)((char *)&unk_58CF20 + v134 + 4);
            v157 = (__m128)0x41200000u;
            if ( RBX::PartInstance::getSurfaceType(v140, *(RBX::NormalId *)((char *)&unk_58CF20 + v134)) != NO_SURFACE_NO_OUTLINES )
              v157 = 0;
            v294 = v157;
            v158 = (__m128)0x41200000u;
            if ( RBX::PartInstance::getSurfaceType(v140, v156) != NO_SURFACE_NO_OUTLINES )
              v158 = 0;
            v391 = v158;
            v159 = (__m128)0x41200000u;
            if ( RBX::PartInstance::getSurfaceType(v140, *(RBX::NormalId *)((char *)&unk_58CF20 + v134 + 8)) != NO_SURFACE_NO_OUTLINES )
              v159 = 0;
            v333 = (__m128i)v159;
            v160 = (__m128)0x41200000u;
            if ( RBX::PartInstance::getSurfaceType(v140, *(RBX::NormalId *)((char *)&unk_58CF20 + v134 + 12)) != NO_SURFACE_NO_OUTLINES )
              v160 = 0;
            v155 = _mm_unpacklo_ps((__m128)v333, v160);
            v154 = _mm_unpacklo_ps(v294, v391);
          }
          v161 = v148;
          v162 = v148.m128_f32[0] + v308;
          v163 = _mm_cvtsi32_si128(v281);
          v164 = _mm_cvtsi128_si32(v163);
          v165 = v154;
          v165.m128_f32[0] = v154.m128_f32[0] + 0.0;
          v167 = _mm_shuffle_ps(v154, v154, 229);
          v148.m128_f32[0] = v148.m128_f32[0] + v167.m128_f32[0];
          v166 = _mm_unpacklo_ps(v165, v148);
          v161.m128_f32[0] = v288 + v154.m128_f32[0];
          v167.m128_f32[0] = v167.m128_f32[0] + 0.0;
          v168 = _mm_unpacklo_ps(v161, v167);
          v169 = *(float *)((char *)&v358[1] + 2 * v134 + 12);
          v170 = v341;
          if ( v169 == 0.0 )
          {
            v309 = 0;
            v293 = v308;
            v171 = 0.0;
          }
          else
          {
            v168.m128_f32[0] = v165.m128_f32[0];
            v293 = v288 + v308;
            v166 = _mm_shuffle_ps(_mm_shuffle_ps(v167, v166, 0), v166, 226);
            v309 = v164;
            v171 = *(float *)v163.m128i_i32;
          }
          v172 = *(float *)((char *)&v358[1] + 2 * v134 + 8);
          if ( v172 != 0.0 )
          {
            v168 = _mm_shuffle_ps(_mm_shuffle_ps(v168, v166, 1), v166, 226);
            v163 = 0;
            v164 = 0;
            v162 = v293;
            v166 = v168;
          }
          v173 = (__m128i)_mm_shuffle_ps(v155, v155, 229);
          if ( v298 )
            v174 = v341 * 0.125;
          else
            v174 = 0.0;
          v155.m128_f32[0] = v155.m128_f32[0] + 0.0;
          *(float *)v173.m128i_i32 = *(float *)v173.m128i_i32 + v341;
          v175 = _mm_add_ps(v166, (__m128)0LL);
          v289 = v168;
          v176 = _mm_add_ps(v168, (__m128)0LL);
          if ( v169 == 0.0 )
          {
            v179 = v293;
          }
          else
          {
            v177 = _mm_shuffle_ps(v175, v175, 229);
            v171 = v171 - (float)((float)(v174 * v169) * v313);
            v178 = v169 * v341;
            v179 = v293 - v178;
            v177.m128_f32[0] = v177.m128_f32[0] + v178;
            v176.m128_f32[0] = v176.m128_f32[0] + v178;
            v175 = _mm_shuffle_ps(_mm_shuffle_ps(v177, v175, 0), v175, 226);
          }
          v180 = (__m128i)LODWORD(v341);
          v333 = (__m128i)v155;
          *(float *)v180.m128i_i32 = v341 + v155.m128_f32[0];
          v181 = v173;
          *(float *)v181.m128i_i32 = *(float *)v173.m128i_i32 - v341;
          v392.m128_u64[0] = v134;
          v299 = v179;
          v391.m128_f32[0] = v171;
          v339 = v174;
          if ( v172 == 0.0 )
          {
            v314 = v162;
            v184 = v162;
            v282 = COERCE_FLOAT(_mm_cvtsi128_si32(v163));
          }
          else
          {
            v282 = *(float *)v163.m128i_i32 + (float)(v313 * (float)(v174 * v172));
            v182 = v172 * v341;
            v314 = v182 + v162;
            v175.m128_f32[0] = v175.m128_f32[0] + v182;
            v183 = _mm_shuffle_ps(v176, v176, 229);
            v183.m128_f32[0] = v183.m128_f32[0] + v182;
            v176 = _mm_shuffle_ps(_mm_shuffle_ps(v183, v176, 0), v176, 226);
            v184 = v162;
          }
          v394 = (unsigned int)(4 * v389.m128_i32[0]);
          v395 = v394 + v325;
          v185 = v394 + v325;
          v321 = _mm_add_ps(v320, (__m128)0LL);
          v186 = *(float *)((char *)&v396 + v137);
          v187 = *(float *)((char *)&v396 + v137 + 4);
          v188 = *(float *)((char *)&v397 + v137);
          _mm_storel_ps((double *)&mVertices[v185].pos.x, v321);
          v318 = v317 + 0.0;
          mVertices[v185].pos.z = v318;
          v189 = (int)(float)((float)(v186 * 127.0) + 127.5);
          v190 = (__m128i)v166;
          *(float *)v190.m128i_i32 = v166.m128_f32[0] + 1.0;
          v191 = _mm_cvtsi128_si32(v190);
          v192 = (__m128i)_mm_shuffle_ps(v166, v166, 229);
          *(float *)v192.m128i_i32 = *(float *)v192.m128i_i32 + 1.0;
          v193 = ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137 + 8) * 127.0) + 127.5) << 16)
               | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137 + 4) * 127.0) + 127.5) << 8)
               | v311
               | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137) * 127.0) + 127.5);
          v194 = v333;
          *(float *)v194.m128i_i32 = *(float *)v333.m128i_i32 + 1.0;
          v195 = _mm_cvtsi128_si32(v194);
          *(float *)v333.m128i_i32 = v184;
          v196 = Tiling * v184;
          mVertices[v185].normal = (RBX::Color4uint8)v193;
          mVertices[v185].uv.x = Tiling * v184;
          *(float *)v194.m128i_i32 = v336;
          mVertices[v185].uv.y = v336;
          LODWORD(mVertices[v185].uvStuds.x) = v164;
          mVertices[v185].uvStuds.y = 0.0;
          mVertices[v185].color = Color;
          v197 = (RBX::Color4uint8)v393;
          mVertices[v185].extra = (RBX::Color4uint8)v393;
          v198 = ((unsigned __int8)(int)(float)((float)(v188 * 127.0) + 127.5) << 16)
               + (((unsigned __int8)(int)(float)((float)(v187 * 127.0) + 127.5) << 8) | (unsigned __int8)v189)
               - 0x2000000;
          mVertices[v185].tangent = (RBX::Color4uint8)v198;
          mVertices[v185].edgeDistances[0] = (unsigned int)(v191 + 8650752) >> 19;
          mVertices[v185].edgeDistances[1] = (unsigned int)(_mm_cvtsi128_si32(v192) + 8650752) >> 19;
          v199 = (unsigned int)(v195 + 8650752) >> 19;
          mVertices[v185].edgeDistances[2] = v199;
          *(float *)v173.m128i_i32 = *(float *)v173.m128i_i32 + 1.0;
          v200 = (unsigned int)(_mm_cvtsi128_si32(v173) + 8650752) >> 19;
          mVertices[v185].edgeDistances[3] = v200;
          v201 = v194.m128i_i32[0];
          v202 = v340 + 0.0;
          v305 = _mm_add_ps(v304, (__m128)xmmword_3E5050);
          _mm_storel_ps((double *)&mVertices[v185 + 1].pos.x, v305);
          mVertices[v185 + 1].pos.z = v202;
          v203 = (__m128i)v289;
          *(float *)v203.m128i_i32 = v289.m128_f32[0] + 1.0;
          mVertices[v185 + 1].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137 + 8)
                                                                                               * 127.0)
                                                                                       + 127.5) << 16)
                                                        | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137 + 4)
                                                                                               * 127.0)
                                                                                       + 127.5) << 8)
                                                        | v311
                                                        | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137)
                                                                                              * 127.0)
                                                                                      + 127.5));
          mVertices[v185 + 1].uv.x = Tiling * v293;
          LODWORD(mVertices[v185 + 1].uv.y) = v201;
          LODWORD(mVertices[v185 + 1].uvStuds.x) = v309;
          mVertices[v185 + 1].uvStuds.y = 0.0;
          mVertices[v185 + 1].color = Color;
          mVertices[v185 + 1].extra = v197;
          mVertices[v185 + 1].tangent = (RBX::Color4uint8)v198;
          mVertices[v185 + 1].edgeDistances[0] = (unsigned int)(_mm_cvtsi128_si32(v203) + 8650752) >> 19;
          v204 = (__m128i)_mm_shuffle_ps(v289, v289, 229);
          *(float *)v204.m128i_i32 = *(float *)v204.m128i_i32 + 1.0;
          mVertices[v185 + 1].edgeDistances[1] = (unsigned int)(_mm_cvtsi128_si32(v204) + 8650752) >> 19;
          mVertices[v185 + 1].edgeDistances[2] = v199;
          mVertices[v185 + 1].edgeDistances[3] = v200;
          v205 = 3LL * *(v300 - 1);
          LODWORD(mVertices[v185 + 2].pos.z) = *(&v343 + 3 * *(v300 - 1));
          *(double *)&mVertices[v185 + 2].pos.x = *(double *)((char *)&v342 + 4 * v205);
          v206 = (float)(v170 + v290) * Tiling;
          mVertices[v185 + 2].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137 + 8)
                                                                                               * 127.0)
                                                                                       + 127.5) << 16)
                                                        | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137 + 4)
                                                                                               * 127.0)
                                                                                       + 127.5) << 8)
                                                        | v311
                                                        | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137)
                                                                                              * 127.0)
                                                                                      + 127.5));
          mVertices[v185 + 2].uv.x = Tiling * v314;
          mVertices[v185 + 2].uv.y = v206;
          mVertices[v185 + 2].uvStuds.x = v282;
          v207 = (__m128i)v175;
          *(float *)v207.m128i_i32 = v175.m128_f32[0] + 1.0;
          v208 = (__m128i)_mm_shuffle_ps(v175, v175, 229);
          *(float *)v208.m128i_i32 = *(float *)v208.m128i_i32 + 1.0;
          *(float *)v180.m128i_i32 = *(float *)v180.m128i_i32 + 1.0;
          *(float *)v192.m128i_i32 = v339;
          mVertices[v185 + 2].uvStuds.y = v339;
          mVertices[v185 + 2].color = Color;
          mVertices[v185 + 2].extra = v197;
          mVertices[v185 + 2].tangent = (RBX::Color4uint8)v198;
          mVertices[v185 + 2].edgeDistances[0] = (unsigned int)(_mm_cvtsi128_si32(v207) + 8650752) >> 19;
          mVertices[v185 + 2].edgeDistances[1] = (unsigned int)(_mm_cvtsi128_si32(v208) + 8650752) >> 19;
          v209 = (unsigned int)(_mm_cvtsi128_si32(v180) + 8650752) >> 19;
          mVertices[v185 + 2].edgeDistances[2] = v209;
          *(float *)v181.m128i_i32 = *(float *)v181.m128i_i32 + 1.0;
          v210 = (unsigned int)(_mm_cvtsi128_si32(v181) + 8650752) >> 19;
          mVertices[v185 + 2].edgeDistances[3] = v210;
          v211 = 3LL * *v300;
          LODWORD(mVertices[v185 + 3].pos.z) = *(&v343 + 3 * *v300);
          *(double *)&mVertices[v185 + 3].pos.x = *(double *)((char *)&v342 + 4 * v211);
          v212 = (__m128i)v176;
          *(float *)v212.m128i_i32 = v176.m128_f32[0] + 1.0;
          v213 = (__m128i)_mm_shuffle_ps(v176, v176, 229);
          *(float *)v213.m128i_i32 = *(float *)v213.m128i_i32 + 1.0;
          mVertices[v185 + 3].normal = (RBX::Color4uint8)(((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137 + 8)
                                                                                               * 127.0)
                                                                                       + 127.5) << 16)
                                                        | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137 + 4)
                                                                                               * 127.0)
                                                                                       + 127.5) << 8)
                                                        | v311
                                                        | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&v326 + v137)
                                                                                              * 127.0)
                                                                                      + 127.5));
          v136 = v299;
          mVertices[v185 + 3].uv.x = Tiling * v299;
          mVertices[v185 + 3].uv.y = v206;
          LODWORD(mVertices[v185 + 3].uvStuds.x) = v391.m128_i32[0];
          LODWORD(mVertices[v185 + 3].uvStuds.y) = v192.m128i_i32[0];
          mVertices[v185 + 3].color = Color;
          mVertices[v185 + 3].extra = v197;
          mVertices[v185 + 3].tangent = (RBX::Color4uint8)v198;
          v214 = v394;
          mVertices[v185 + 3].edgeDistances[0] = (unsigned int)(_mm_cvtsi128_si32(v212) + 8650752) >> 19;
          mVertices[v185 + 3].edgeDistances[1] = (unsigned int)(_mm_cvtsi128_si32(v213) + 8650752) >> 19;
          mVertices[v185 + 3].edgeDistances[2] = v209;
          v215 = v214 + v325 + 1;
          mVertices[v185 + 3].edgeDistances[3] = v210;
          v216 = v214 + v325 + 2;
          v217 = v382;
          if ( v382 )
          {
            v218 = (float *)&v342 + v205;
            v219 = v214 + mVertexCountShadow;
            _mm_storel_ps((double *)&v382[v214 + mVertexCountShadow].pos.x, v321);
            v217[v219].pos.z = v318;
            v217[v219].uv.x = v196;
            LODWORD(v217[v219].uv.y) = v201;
            v217[v219].colorExtra = (RBX::Color4uint8)v284;
            _mm_storel_ps((double *)&v217[v214 + 1 + mVertexCountShadow].pos.x, v305);
            v217[v219 + 1].pos.z = v202;
            v217[v219 + 1].uv.x = Tiling * v293;
            LODWORD(v217[v219 + 1].uv.y) = v201;
            v217[v219 + 1].colorExtra = (RBX::Color4uint8)v284;
            v217[v219 + 2].pos.z = v218[2];
            *(_QWORD *)&v217[v219 + 2].pos.x = *(_QWORD *)v218;
            v217[v219 + 2].uv.x = Tiling * v314;
            v217[v219 + 2].uv.y = v206;
            v217[v219 + 2].colorExtra = (RBX::Color4uint8)v284;
            v217[v219 + 3].pos.z = *((float *)&v342 + v211 + 2);
            *(double *)&v217[v219 + 3].pos.x = *(double *)((char *)&v342 + 4 * v211);
            v217[v219 + 3].uv.x = Tiling * v299;
            v217[v219 + 3].uv.y = v206;
            v217[v219 + 3].colorExtra = (RBX::Color4uint8)v284;
          }
          v220 = v389.m128_i32[0];
          v221 = (unsigned int)(6 * v389.m128_i32[0]);
          v222 = v221 + v384;
          v223 = mIndices;
          mIndices[v222] = v395;
          v223[v222 + 1] = v215;
          v223[v222 + 2] = v216;
          v223[v222 + 3] = v216;
          v223[v222 + 4] = v215;
          v223[v222 + 5] = v214 + v325 + 3;
          v224 = v383;
          v140 = v324;
          v134 = v392.m128_u64[0];
          if ( v383 )
          {
            v225 = mIndexCountShadow + v221;
            v383[v225] = v214 + mVertexCountShadow;
            v226 = v214 + mVertexCountShadow + 1;
            v224[v225 + 1] = v226;
            v224[v225 + 2] = v214 + mVertexCountShadow + 2;
            v224[v225 + 3] = v214 + mVertexCountShadow + 2;
            v224[v225 + 4] = v226;
            v224[v225 + 5] = v214 + mVertexCountShadow + 3;
          }
          v139 = (unsigned int)(v220 + 1);
          v133 = v290;
          v132 = v290;
          v129 = v337;
          v130 = v337;
          v96 = ignoreMaterialsStuds;
          p_end1 = v300;
          v131 = v333.m128i_i32[0];
          v128 = v314;
        }
        ++v138;
        v137 += 12;
        v134 += 16LL;
        p_end1 += 5;
      }
      while ( v138 != 6 );
      *(_QWORD *)&v331 = __PAIR64__(LODWORD(v132), v131);
      *((_QWORD *)&v331 + 1) = __PAIR64__(LODWORD(v133), LODWORD(v293));
      *(float *)&v332 = v128;
      *(_QWORD *)((char *)&v332 + 4) = __PAIR64__(LODWORD(v136), LODWORD(v129));
      *((float *)&v332 + 3) = v130;
      v227 = (__m128)LODWORD(v380->x);
      v228 = (__m128)_mm_loadl_epi64((const __m128i *)&v380->y);
      v229 = _mm_add_ps(
               (__m128)*(unsigned __int64 *)&v323->cframe.translation.x,
               _mm_add_ps(
                 _mm_mul_ps(
                   (__m128)_mm_shuffle_epi32((__m128i)v228, 229),
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(v323->cframe.rotation.elt[0][2]),
                     (__m128)LODWORD(v323->cframe.rotation.elt[1][2]))),
                 _mm_add_ps(
                   _mm_mul_ps(
                     (__m128)_mm_shuffle_epi32((__m128i)v228, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v323->cframe.rotation.elt[0][1]),
                       (__m128)LODWORD(v323->cframe.rotation.elt[1][1]))),
                   _mm_mul_ps(
                     _mm_shuffle_ps(v227, v227, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v323->cframe.rotation.elt[0][0]),
                       (__m128)LODWORD(v323->cframe.rotation.elt[1][0]))))));
      v230 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v323->cframe.rotation.elt[2][1], v228);
      v230.m128_f32[0] = (float)(_mm_shuffle_ps(v230, v230, 229).m128_f32[0]
                               + (float)((float)(v227.m128_f32[0] * v323->cframe.rotation.elt[2][0]) + v230.m128_f32[0]))
                       + v323->cframe.translation.z;
      v231 = (__m128)size->m128i_u32[1];
      v231.m128_f32[0] = v231.m128_f32[0] * 0.5;
      v232 = _mm_mul_ps(
               _mm_unpacklo_ps((__m128)size->m128i_u32[0], (__m128)size->m128i_u32[2]),
               *(__m128 *)&stru_3EB1B0.x);
      v233 = _mm_mul_ps(_mm_and_ps(_mm_unpacklo_ps(v388, v374), (__m128)xmmword_3E5B40), v232);
      v234 = _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v232, v232, 229), _mm_and_ps(v386, (__m128)xmmword_3E5B40)),
               _mm_add_ps(
                 _mm_mul_ps(_mm_shuffle_ps(v231, v231, 224), _mm_and_ps(v390, (__m128)xmmword_3E5B40)),
                 _mm_mul_ps(_mm_shuffle_ps(v232, v232, 224), _mm_and_ps(v387, (__m128)xmmword_3E5B40))));
      v233.m128_f32[0] = _mm_shuffle_ps(v233, v233, 229).m128_f32[0]
                       + (float)((float)(COERCE_FLOAT(v385.m128_i32[0] & 0x7FFFFFFF) * v231.m128_f32[0])
                               + v233.m128_f32[0]);
      v231.m128_f32[0] = fminf(v322->mBboxMin.z, v230.m128_f32[0] - v233.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v322->mBboxMin.x,
        _mm_min_ps((__m128)*(unsigned __int64 *)&v322->mBboxMin.x, _mm_sub_ps(v229, v234)));
      LODWORD(v322->mBboxMin.z) = v231.m128_i32[0];
      v230.m128_f32[0] = fmaxf(v322->mBboxMax.z, v233.m128_f32[0] + v230.m128_f32[0]);
      _mm_storel_ps(
        (double *)&v322->mBboxMax.x,
        _mm_max_ps((__m128)*(unsigned __int64 *)&v322->mBboxMax.x, _mm_add_ps(v234, v229)));
      LODWORD(v322->mBboxMax.z) = v230.m128_i32[0];
    }
  }
}


// Address: 0x2086420 | Name: _GLOBAL__sub_I_GeometryGenerator.cpp
void __cdecl GLOBAL__sub_I_GeometryGenerator_cpp()
{
  qword_2AD4BC0 = (__int64)boost::system::generic_category();
  qword_2AD4BC8 = (__int64)boost::system::generic_category();
  qword_2AD4BD0 = (__int64)boost::system::system_category();
  xmmword_2AD4BE0 = 0;
  qword_2AD4BF0 = 0;
  qword_2AD4BF0 = (__int64)operator new(0x30u);
  xmmword_2AD4BE0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4BF0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4BE0, &dso_handle);
}


