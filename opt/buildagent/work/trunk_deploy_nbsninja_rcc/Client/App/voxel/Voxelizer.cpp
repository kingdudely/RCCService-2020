// Address: 0x1fc9aa0 | Name: _ZNK3RBX5Voxel14OccupancyChunk15getChunkExtentsEv
RBX::Extents *__fastcall RBX::Voxel::OccupancyChunk::getChunkExtents(
        RBX::Extents *__return_ptr retstr,
        const RBX::Voxel::OccupancyChunk *this)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm2
  __m128 v4; // xmm6
  int x; // eax
  int y; // ecx
  int z; // edx
  __m128 v8; // xmm0
  __m128 v9; // xmm2

  x = this->index.x;
  y = this->index.y;
  z = this->index.z;
  v2.m128_f32[0] = (float)((float)x * 32.0) * 4.0;
  v3.m128_f32[0] = (float)((float)y * 16.0) * 4.0;
  v8 = _mm_unpacklo_ps(v2, v3);
  v9 = 0;
  v9.m128_f32[0] = (float)((float)(x + 1) * 32.0) * 4.0;
  v4.m128_f32[0] = (float)((float)(y + 1) * 16.0) * 4.0;
  _mm_storel_ps((double *)&retstr->low.x, v8);
  retstr->low.z = (float)((float)z * 32.0) * 4.0;
  _mm_storel_ps((double *)&retstr->high.x, _mm_unpacklo_ps(v9, v4));
  retstr->high.z = (float)((float)(z + 1) * 32.0) * 4.0;
  return retstr;
}


// Address: 0x1fc9b30 | Name: _ZN3RBX5Voxel23VoxelizerPartDescriptorC2EPNS_12PartInstanceEPvb
void __fastcall RBX::Voxel::VoxelizerPartDescriptor::VoxelizerPartDescriptor(
        RBX::Voxel::VoxelizerPartDescriptor_0 *this,
        RBX::PartInstance *part,
        void *userData,
        bool collisionTransparency)
{
  RBX::PartInstance *v6; // rbp
  RBX::Voxel::VoxelizerPartDescriptor_0 *v7; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  float TransparencyUi; // xmm0_4
  __m128 v12; // xmm0
  RBX::Primitive *px; // rdi
  bool IsGrounded; // al
  __int64 *v15; // r13
  __int64 v16; // rax
  __int64 v17; // rbp
  unsigned __int64 v18; // rbx
  __int64 v19; // r14
  __int64 v20; // r15
  __int64 v21; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  __int64 v25; // rbp
  RBX::Reflection::ClassDescriptor *v26; // rax
  unsigned int v27; // ecx
  unsigned int v28; // edx
  int v29; // eax
  __int64 v30; // rbp
  RBX::Reflection::ClassDescriptor *v31; // rax
  unsigned int v32; // ecx
  unsigned int v33; // edx
  const RBX::TriangleMesh *v34; // rbp
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // r14
  RBX::DecompConvexExtents *v36; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v38; // r15
  unsigned __int64 v39; // rax
  int v40; // ecx
  float v41; // xmm2_4
  float v42; // xmm1_4
  float v43; // xmm0_4
  float v44; // xmm3_4
  float v45; // xmm4_4
  float v46; // xmm0_4
  RBX::Voxel::VoxelizerPartDescriptor_0 *v47; // [rsp+8h] [rbp-40h]
  RBX::Vector3 GeomScaleForOriginalAABBs; // 0:kr10_12.12

  v6 = part;
  v7 = this;
  this->type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Invalid;
  this->extents = *RBX::PartInstance::getPartSizeXml(part);
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v9 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v10 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&this->cframe.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = v10;
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = v9;
  *(_QWORD *)&this->meshScale.x = 0;
  this->meshScale.z = 0.0;
  if ( collisionTransparency )
  {
    TransparencyUi = 0.0;
    if ( !RBX::PartInstance::getCanCollide(part) )
      TransparencyUi = 1.0;
  }
  else
  {
    TransparencyUi = RBX::PartInstance::getTransparencyUi(part);
  }
  this->transparency = TransparencyUi;
  v12 = 0;
  this->meshExtents = 0;
  this->meshExtentsCount = 0;
  this->userData = userData;
  if ( (part->cookie & 2) == 0 && (!stru_2A5DAC0.value || RBX::PartInstance::getCastShadow(part)) )
  {
    if ( collisionTransparency )
    {
      if ( !RBX::PartInstance::getCanCollide(part) )
        return;
    }
    else if ( RBX::PartInstance::getTransparencyUi(part) >= 1.0 )
    {
      return;
    }
    px = part->primitive.px;
    IsGrounded = 1;
    if ( !*((_BYTE *)px + 595) )
      IsGrounded = RBX::Primitive::computeIsGrounded(px);
    v7->fixed = IsGrounded;
    if ( (part->cookie & 4) == 0 )
      goto LABEL_28;
    v15 = (__int64 *)part->children.object.px;
    if ( !v15 )
      goto LABEL_28;
    v16 = *v15;
    if ( v15[1] == *v15 )
      goto LABEL_28;
    v47 = v7;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do
    {
      v20 = *(_QWORD *)(v16 + v17);
      v21 = *(_QWORD *)(v20 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        v20 = 0;
      if ( v20 )
        v19 = v20;
      ++v18;
      v16 = *v15;
      v17 += 16;
    }
    while ( v18 < (v15[1] - *v15) >> 4 );
    v7 = v47;
    v6 = part;
    if ( v19 )
    {
      v23 = *(_QWORD *)(v19 + 24);
      v24 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v23 + 726) - (unsigned int)*((unsigned __int16 *)v24 + 363) > *((unsigned __int16 *)v24
                                                                                               + 364) )
      {
        v25 = *(_QWORD *)(v19 + 24);
        v26 = Class_getDescriptorPtr(0);
        v27 = *(unsigned __int16 *)(v25 + 726) - *((unsigned __int16 *)v26 + 363);
        v28 = *((unsigned __int16 *)v26 + 364);
        v29 = 4;
        if ( v27 > v28 )
        {
          v30 = *(_QWORD *)(v19 + 24);
          v31 = Class_getDescriptorPtr(0);
          v32 = *(unsigned __int16 *)(v30 + 726) - *((unsigned __int16 *)v31 + 363);
          v33 = *((unsigned __int16 *)v31 + 364);
          v29 = 1;
          if ( v32 > v33 )
            goto LABEL_50;
        }
        goto LABEL_49;
      }
      v39 = *(int *)(v19 + 224);
      if ( v39 < 7 )
      {
        v40 = 95;
        if ( _bittest(&v40, v39) )
        {
          v29 = dword_589F80[v39];
LABEL_49:
          v47->type = v29;
LABEL_50:
          v41 = *(float *)(v19 + 152);
          v42 = *(float *)(v19 + 156);
          v43 = *(float *)(v19 + 160);
          v44 = (float)(v47->cframe.rotation.elt[0][2] * v43)
              + (float)((float)(v47->cframe.rotation.elt[0][1] * v42) + (float)(v47->cframe.rotation.elt[0][0] * v41));
          v45 = (float)(v47->cframe.rotation.elt[1][2] * v43)
              + (float)((float)(v47->cframe.rotation.elt[1][1] * v42) + (float)(v47->cframe.rotation.elt[1][0] * v41));
          v46 = (float)(v43 * v47->cframe.rotation.elt[2][2])
              + (float)((float)(v42 * v47->cframe.rotation.elt[2][1]) + (float)(v41 * v47->cframe.rotation.elt[2][0]));
          v47->cframe.translation.x = v44 + v47->cframe.translation.x;
          v47->cframe.translation.y = v45 + v47->cframe.translation.y;
          v47->cframe.translation.z = v46 + v47->cframe.translation.z;
          v47->extents.x = *(float *)(v19 + 128) * v47->extents.x;
          v47->extents.y = *(float *)(v19 + 132) * v47->extents.y;
          v47->extents.z = *(float *)(v19 + 136) * v47->extents.z;
        }
      }
    }
    else
    {
LABEL_28:
      switch ( (*((unsigned int (__fastcall **)(RBX::PartInstance *))v6->_vptr$EventSource + 42))(v6) )
      {
        case 0u:
          v7->type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Sphere;
          break;
        case 1u:
          v7->type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Block;
          break;
        case 2u:
          v7->type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_CylinderX;
          break;
        case 3u:
          v7->type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Block;
          v7->transparency = (float)(RBX::PartInstance::getTransparencyUi(v6) * 0.25) + 0.75;
          break;
        case 4u:
          v7->type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Wedge;
          break;
        case 9u:
          v7->type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_CornerWedge;
          break;
        case 0xBu:
        case 0xCu:
          v34 = (const RBX::TriangleMesh *)*((_QWORD *)v6->primitive.px + 18);
          if ( (*((unsigned int (__fastcall **)(const RBX::TriangleMesh *))v34->_vptr$Geometry + 3))(v34) == 11 )
          {
            entry = v34->compound.entry;
            if ( entry )
            {
              v36 = entry->value.extentArray.px;
              pi = entry->value.extentArray.pn.pi_;
              if ( pi )
                _InterlockedAdd(&pi->use_count_, 1u);
              v7->meshExtents.px = v36;
              v38 = (volatile signed __int32 *)v7->meshExtents.pn.pi_;
              v7->meshExtents.pn.pi_ = pi;
              if ( v38 )
              {
                if ( !_InterlockedSub(v38 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
                  if ( !_InterlockedSub(v38 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
                }
              }
              v7->meshExtentsCount = entry->value.extentsCount;
              if ( stru_2AAF458.value )
              {
                GeomScaleForOriginalAABBs = RBX::TriangleMesh::getGeomScaleForOriginalAABBs(v34);
                v12.m128_i32[0] = LODWORD(GeomScaleForOriginalAABBs.x);
                v12.m128_i32[1] = LODWORD(GeomScaleForOriginalAABBs.y);
                _mm_storel_ps((double *)&v7->meshScale.x, v12);
                v7->meshScale.z = GeomScaleForOriginalAABBs.z;
              }
              v7->type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Mesh;
            }
          }
          break;
        default:
          return;
      }
    }
  }
}


// Address: 0x1fca020 | Name: _ZN3RBX5Voxel23VoxelizerPartDescriptorC2EPNS_12PartInstanceEb
void __fastcall RBX::Voxel::VoxelizerPartDescriptor::VoxelizerPartDescriptor(
        RBX::Voxel::VoxelizerPartDescriptor_0 *this,
        RBX::PartInstance *part,
        bool collisionTransparency)
{
  RBX::Voxel::VoxelizerPartDescriptor::VoxelizerPartDescriptor(this, part, 0, collisionTransparency);
}


// Address: 0x1fca030 | Name: _ZN3RBX5Voxel9VoxelizerC2Ev
void __fastcall RBX::Voxel::Voxelizer::Voxelizer(RBX::Voxel::Voxelizer *this)
{
  this->useLegacyVoxelization = 0;
  *(_WORD *)&this->useSIMD = 257;
}


// Address: 0x1fca040 | Name: _ZN3RBX5Voxel9Voxelizer13isAnisotropicERKN3G3D7Vector3E
bool __fastcall RBX::Voxel::Voxelizer::isAnisotropic(RBX::Voxel::Voxelizer *this, const RBX::Vector3 *extents)
{
  bool result; // al

  if ( this->useLegacyVoxelization )
    return 0;
  result = 1;
  if ( extents->x >= 4.0 && extents->y >= 4.0 )
    return extents->z < 4.0;
  return result;
}


// Address: 0x1fca070 | Name: _ZN3RBX5Voxel9Voxelizer18occupancyFillBlockERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillBlock(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  float v7; // xmm4_4
  bool v8; // al
  float v9; // xmm3_4
  float v10; // xmm2_4
  __m128 v11; // xmm9
  __m128 v12; // xmm10
  __m128 v13; // xmm12
  __m128 v14; // xmm5
  __m128 v15; // xmm4
  __m128 v16; // xmm3
  __m128 v17; // xmm7
  __m128 v18; // xmm4
  __m128 v19; // xmm3
  __m128 v20; // xmm3
  __m128i v21; // xmm4
  __m128i v22; // xmm13
  __m128i v23; // xmm3
  int v24; // ebx
  __m128i v25; // xmm6
  int v26; // ebp
  __m128 v27; // xmm1
  __m128 v28; // xmm1
  __m128 v29; // xmm8
  __m128 v30; // xmm14
  __m128 v31; // xmm8
  __m128 v32; // xmm11
  int v33; // r11d
  int v34; // r13d
  __m128 v35; // xmm11
  __int64 v36; // r15
  __int64 v37; // r14
  unsigned __int8 *v38; // r12
  __m128i *v39; // rbp
  __int64 v40; // rsi
  __m128 v41; // xmm13
  __m128i *v42; // rbx
  __int64 v43; // rax
  __m128 v44; // xmm5
  __m128 v45; // xmm6
  __m128i v46; // xmm3
  __m128i v47; // xmm2
  __m128i v48; // xmm4
  bool v49; // cc
  int v50; // [rsp+0h] [rbp-38h]
  int v51; // [rsp+4h] [rbp-34h]

  v7 = fabs(cframe->rotation.elt[0][0]);
  if ( this->useLegacyVoxelization )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    if ( extents->x >= 4.0 && extents->y >= 4.0 )
      v8 = extents->z < 4.0;
  }
  if ( (v7 <= 0.000099999997 || v7 >= 0.99989998)
    && ((v9 = fabs(cframe->rotation.elt[1][1]), v9 <= 0.000099999997) || v9 >= 0.99989998)
    && ((v10 = fabs(cframe->rotation.elt[2][2]), v10 <= 0.000099999997) || v10 >= 0.99989998) )
  {
    if ( v8 )
      RBX::Voxel::Voxelizer::occupancyFillBlockDFAA<true>(this, chunk, chunkExtents, extents, cframe, transparency);
    else
      RBX::Voxel::Voxelizer::occupancyFillBlockDFAA<false>(this, chunk, chunkExtents, extents, cframe, transparency);
  }
  else if ( this->useSIMD )
  {
    if ( v8 )
    {
      RBX::Voxel::Voxelizer::occupancyFillBlockDFSIMD<true>(this, chunk, chunkExtents, extents, cframe, transparency);
    }
    else
    {
      v11 = *(__m128 *)&cframe->rotation.elt[0][0];
      v12 = *(__m128 *)&cframe->rotation.elt[1][0];
      v13 = *(__m128 *)&cframe->rotation.elt[2][0];
      v14 = *(__m128 *)&cframe->translation.x;
      v15 = _mm_unpacklo_ps(*(__m128 *)&cframe->rotation.elt[0][0], v13);
      v16 = _mm_unpacklo_ps(v12, v13);
      v17 = _mm_unpacklo_ps(v15, v16);
      v18 = _mm_unpackhi_ps(v15, v16);
      v19 = _mm_mul_ps(*(__m128 *)&extents->x, (__m128)xmmword_3E72A0);
      v20 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v19, v19, 170),
                _mm_and_ps(
                  _mm_unpacklo_ps(
                    _mm_unpackhi_ps(*(__m128 *)&cframe->rotation.elt[0][0], v13),
                    _mm_unpackhi_ps(v12, v13)),
                  (__m128)xmmword_3E5B40)),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v19, v19, 85), _mm_and_ps(v18, (__m128)xmmword_3E5B40)),
                _mm_mul_ps(_mm_shuffle_ps(v19, v19, 0), _mm_and_ps(v17, (__m128)xmmword_3E5B40))));
      v21 = _mm_cvttps_epi32(_mm_mul_ps(_mm_sub_ps(_mm_sub_ps(v14, v20), *(__m128 *)&chunkExtents->low.x), (__m128)xmmword_3E8FC0));
      v22 = _mm_cvttps_epi32(
              _mm_min_ps(
                _mm_mul_ps(_mm_sub_ps(_mm_add_ps(v20, v14), *(__m128 *)&chunkExtents->low.x), (__m128)xmmword_3E8FC0),
                (__m128)xmmword_3E55F0));
      v23 = _mm_and_si128(_mm_cmpgt_epi32(v21, (__m128i)-1LL), v21);
      v24 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v23, 229));
      v25 = _mm_and_si128(_mm_cmpgt_epi32(v22, (__m128i)-1LL), v22);
      v26 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v25, 229));
      if ( v24 <= v26 )
      {
        v27 = (__m128)0x3F800000u;
        v27.m128_f32[0] = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
        v28 = _mm_shuffle_ps(v27, v27, 0);
        v29 = _mm_max_ps(*(__m128 *)&extents->x, (__m128)stru_3E5460);
        v30 = _mm_min_ps(_mm_mul_ps((__m128)xmmword_3E8FC0, v29), (__m128)stru_3E5460);
        v31 = _mm_add_ps(_mm_mul_ps(v29, (__m128)xmmword_3E9A00), (__m128)xmmword_3E72A0);
        v32 = _mm_sub_ps(
                _mm_add_ps(
                  *(__m128 *)&chunkExtents->low.x,
                  _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(v23), (__m128)xmmword_3E72A0), (__m128)xmmword_3E6F50)),
                v14);
        v33 = _mm_cvtsi128_si32(v23);
        v34 = _mm_cvtsi128_si32(v25);
        v35 = _mm_mul_ps(
                _mm_add_ps(
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v32, v32, 170), v13),
                    _mm_mul_ps(_mm_shuffle_ps(v32, v32, 85), v12)),
                  _mm_mul_ps(_mm_shuffle_ps(v32, v32, 0), v11)),
                (__m128)xmmword_3E8FC0);
        v51 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v23, 78));
        v50 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v25, 78));
        v36 = v24;
        v37 = v26;
        v38 = &chunk->occupancy[2][(__int64)v24][v51][v33];
        do
        {
          v39 = (__m128i *)v38;
          v40 = v51;
          v41 = v35;
          if ( v51 <= v50 )
          {
            do
            {
              v42 = v39;
              v43 = v33 - 1LL;
              v44 = v41;
              if ( v33 <= v34 )
              {
                do
                {
                  v45 = _mm_max_ps(
                          (__m128)0LL,
                          _mm_min_ps(_mm_sub_ps(v31, _mm_and_ps(v44, (__m128)xmmword_3E5B40)), v30));
                  v46 = _mm_cvttps_epi32(
                          _mm_mul_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v45, v45, 170), v28),
                            _mm_mul_ps(_mm_shuffle_ps(v45, v45, 85), _mm_shuffle_ps(v45, v45, 0))));
                  v47 = _mm_adds_epu8(_mm_loadu_si128(v42 - 1024), v46);
                  v48 = _mm_adds_epu8(_mm_loadu_si128(v42), v46);
                  v42[-2048].m128i_i8[0] = _mm_cvtsi128_si32(_mm_adds_epu8(_mm_loadu_si128(v42 - 2048), v46));
                  v42[-1024].m128i_i8[0] = _mm_cvtsi128_si32(v47);
                  v42->m128i_i8[0] = _mm_cvtsi128_si32(v48);
                  v44 = _mm_add_ps(v44, v11);
                  ++v43;
                  v42 = (__m128i *)((char *)v42 + 1);
                }
                while ( v43 < v34 );
              }
              v41 = _mm_add_ps(v41, v13);
              v39 += 2;
              v49 = v40++ < v50;
            }
            while ( v49 );
          }
          v35 = _mm_add_ps(v35, v12);
          v38 += 1024;
          v49 = v36++ < v37;
        }
        while ( v49 );
      }
    }
  }
  else if ( v8 )
  {
    RBX::Voxel::Voxelizer::occupancyFillBlockDF<true>(this, chunk, chunkExtents, extents, cframe, transparency);
  }
  else
  {
    RBX::Voxel::Voxelizer::occupancyFillBlockDF<false>(this, chunk, chunkExtents, extents, cframe, transparency);
  }
}


// Address: 0x1fca450 | Name: _ZN3RBX5Voxel9Voxelizer17occupancyFillMeshERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillMesh(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  __m128 x_low; // xmm2
  __m128i v8; // xmm3
  __m128 v9; // xmm9
  __m128 v10; // xmm9
  float v11; // xmm5_4
  __m128 v12; // xmm9
  __m128 v13; // xmm12
  __m128i v14; // xmm15
  __m128 v15; // xmm3
  __m128 v16; // xmm7
  __m128 v17; // xmm10
  __m128 v18; // xmm5
  float y; // xmm8_4
  int v20; // r11d
  __m128 v21; // xmm5
  __m128i v22; // xmm3
  __m128 v23; // xmm7
  int v24; // ebx
  __m128 v25; // xmm2
  __m128 z_low; // xmm13
  __m128 v27; // xmm5
  int v28; // eax
  __m128 v29; // xmm10
  __m128 v30; // rt1
  __m128 v31; // xmm5
  int v32; // ecx
  __m128 v33; // xmm4
  __m128 v34; // xmm2
  int v35; // edx
  __m128 v36; // xmm2
  int v37; // edi
  int v38; // ebp
  int v39; // r13d
  int v40; // ebp
  int v41; // eax
  __m128 v42; // xmm7
  float v43; // xmm3_4
  float v44; // xmm1_4
  __m128 v45; // xmm7
  float v46; // xmm15_4
  __m128 v47; // xmm4
  __m128 v48; // xmm4
  __int64 v49; // r12
  __m128 v50; // xmm12
  __m128 v51; // xmm4
  __m128 v52; // xmm14
  unsigned __int8 *v53; // rbp
  __int64 v54; // rbx
  unsigned __int8 *v55; // rsi
  __int64 v56; // rcx
  __m128 v57; // xmm10
  __m128 v58; // xmm10
  float v59; // xmm6_4
  int v60; // r10d
  bool v61; // cc
  __m128 v62; // xmm4
  int v63; // [rsp+4h] [rbp-C0h]
  float v64; // [rsp+8h] [rbp-BCh]
  __m128 v65; // [rsp+Ch] [rbp-B8h]
  __m128 v66; // [rsp+1Ch] [rbp-A8h]
  __m128 v67; // [rsp+1Ch] [rbp-A8h]
  unsigned __int8 *v68; // [rsp+34h] [rbp-90h]
  __m128 v69; // [rsp+3Ch] [rbp-88h]
  __m128 v70; // [rsp+3Ch] [rbp-88h]
  float x; // [rsp+4Ch] [rbp-78h]
  float v72; // [rsp+4Ch] [rbp-78h]
  __m128 v73; // [rsp+5Ch] [rbp-68h]
  __int64 v74; // [rsp+74h] [rbp-50h]
  __m128 v75; // [rsp+7Ch] [rbp-48h]

  x_low = (__m128)LODWORD(extents->x);
  v8 = (__m128i)*(unsigned __int64 *)&extents->y;
  v9 = (__m128)v8;
  v9.m128_f32[0] = x_low.m128_f32[0];
  v10 = _mm_mul_ps(
          v9,
          _mm_and_ps(
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[0][2])),
            (__m128)xmmword_3E5B40));
  v11 = (float)(fabs(cframe->rotation.elt[0][1]) * *(float *)v8.m128i_i32) + v10.m128_f32[0];
  v12 = _mm_shuffle_ps(v10, v10, 229);
  x = extents->x;
  v69 = (__m128)v8;
  v12.m128_f32[0] = (float)(v12.m128_f32[0] + v11) * 0.5;
  v13 = _mm_mul_ps(
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32(v8, 229),
              _mm_and_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cframe->rotation.elt[1][2]),
                  (__m128)LODWORD(cframe->rotation.elt[2][2])),
                (__m128)xmmword_3E5B40)),
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32(v8, 224),
                _mm_and_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(cframe->rotation.elt[1][1]),
                    (__m128)LODWORD(cframe->rotation.elt[2][1])),
                  (__m128)xmmword_3E5B40)),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_and_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(cframe->rotation.elt[1][0]),
                    (__m128)LODWORD(cframe->rotation.elt[2][0])),
                  (__m128)xmmword_3E5B40)))),
          *(__m128 *)&stru_3EB1B0.x);
  v14 = (__m128i)*(unsigned __int64 *)&cframe->translation.y;
  v15 = (__m128)LODWORD(cframe->translation.x);
  v16 = (__m128)v14;
  v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] - v12.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v17.m128_i32[0] = 0;
  v18 = _mm_cmplt_ss(v15, v17);
  y = chunkExtents->low.y;
  v16.m128_f32[0] = (float)((float)(*(float *)v14.m128i_i32 - v13.m128_f32[0]) - y) * 0.25;
  v20 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v18, v15).m128_u32[0]
             | COERCE_UNSIGNED_INT(v15.m128_f32[0] + -0.99900001) & v18.m128_i32[0]);
  v21 = _mm_cmplt_ss(v16, v17);
  v17.m128_i32[0] = 0;
  x_low.m128_i32[0] = COERCE_UNSIGNED_INT(v16.m128_f32[0] + -0.99900001) & v21.m128_i32[0];
  v21.m128_f32[0] = _mm_andnot_ps(v21, v16).m128_f32[0];
  v22 = _mm_shuffle_epi32(v14, 229);
  v23 = _mm_shuffle_ps(v13, v13, 229);
  v24 = (int)COERCE_FLOAT(v21.m128_i32[0] | x_low.m128_i32[0]);
  v25 = (__m128)v22;
  z_low = (__m128)LODWORD(chunkExtents->low.z);
  v25.m128_f32[0] = (float)((float)(*(float *)v22.m128i_i32 - v23.m128_f32[0]) - z_low.m128_f32[0]) * 0.25;
  v27 = _mm_cmplt_ss(v25, v17);
  v28 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v27, v25).m128_u32[0]
             | COERCE_UNSIGNED_INT(v25.m128_f32[0] + -0.99900001) & v27.m128_i32[0]);
  v29 = v12;
  v64 = cframe->translation.x;
  v66 = (__m128)LODWORD(chunkExtents->low.x);
  v29.m128_f32[0] = (float)((float)((float)(v12.m128_f32[0] + v64) - chunkExtents->low.x) * 0.25) + -0.0099999998;
  v30.m128_i32[0] = 0;
  v31 = _mm_cmplt_ss(v29, v30);
  v32 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v31, v29).m128_u32[0]
             | COERCE_UNSIGNED_INT(v29.m128_f32[0] + -0.99900001) & v31.m128_i32[0]);
  v33 = v13;
  v75 = (__m128)v14;
  v33.m128_f32[0] = (float)((float)((float)(v13.m128_f32[0] + *(float *)v14.m128i_i32) - y) * 0.25) + -0.0099999998;
  v34 = _mm_cmplt_ss(v33, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v33).m128_u32[0]
             | COERCE_UNSIGNED_INT(v33.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v23.m128_f32[0] = (float)((float)((float)(v23.m128_f32[0] + *(float *)v22.m128i_i32) - z_low.m128_f32[0]) * 0.25)
                  + -0.0099999998;
  v36 = _mm_cmplt_ss(v23, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v23).m128_u32[0]
             | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v38 = 0;
  if ( v20 < 0 )
    v20 = 0;
  if ( v24 < 0 )
    v24 = 0;
  if ( v28 >= 0 )
    v38 = v28;
  v63 = v38;
  v39 = qword_2AB8E38 - 1;
  v40 = HIDWORD(qword_2AB8E38) - 1;
  v41 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v32 )
    v39 = v32;
  if ( v40 > v35 )
    v40 = v35;
  if ( v41 > v37 )
    v41 = v37;
  if ( v24 <= v40 )
  {
    v42 = _mm_min_ps(_mm_mul_ps(v69, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
    v43 = fmaxf(fmaxf(_mm_shuffle_ps(v42, v42, 229).m128_f32[0], v42.m128_f32[0]), fminf(x * 0.25, 1.0));
    v44 = fmaxf((float)(meshRadius / (float)dword_2869D58) + -0.25, 0.0);
    v70 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, _mm_mul_ps(v13, v13));
    v45 = v66;
    v45.m128_f32[0] = v66.m128_f32[0] + (float)((float)((float)v20 + 0.5) * 4.0);
    v46 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    v47 = (__m128)LODWORD(y);
    v47.m128_f32[0] = y + (float)((float)((float)v24 + 0.5) * 4.0);
    v67 = _mm_unpacklo_ps(v45, v47);
    v48 = z_low;
    v48.m128_f32[0] = z_low.m128_f32[0] + (float)((float)((float)v63 + 0.5) * 4.0);
    v65 = v48;
    v49 = (unsigned int)v24;
    v74 = v40;
    v68 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v24][v63][v20];
    do
    {
      if ( v63 <= v41 )
      {
        v50 = v67;
        v51 = _mm_shuffle_ps(v50, v50, 229);
        v52 = _mm_shuffle_ps(_mm_shuffle_ps(v65, v51, 0), v51, 226);
        v53 = v68;
        v54 = (unsigned int)v63;
        do
        {
          v55 = v53;
          v56 = (unsigned int)v20 - 1LL;
          v72 = v50.m128_f32[0];
          v73 = v52;
          if ( v20 <= v39 )
          {
            do
            {
              v57 = _mm_sub_ps(v52, v75);
              v58 = _mm_mul_ps(_mm_mul_ps(v57, v57), v70);
              v59 = fmaxf(
                      fminf(
                        v43,
                        (float)((float)(fsqrt(
                                          _mm_shuffle_ps(v58, v58, 229).m128_f32[0]
                                        + (float)((float)((float)((float)(v50.m128_f32[0] - v64)
                                                                * (float)(v50.m128_f32[0] - v64))
                                                        * (float)(1.0 / (float)(v12.m128_f32[0] * v12.m128_f32[0])))
                                                + v58.m128_f32[0]))
                                      * (float)((float)((float)(1.7 * v44) * v44) + 1.0))
                              * -0.5)
                      + 1.0),
                      0.0);
              v60 = (int)(float)((float)((float)(v59 * v59) * v59) * v46);
              *(v55 - 0x8000) = (v60 + *(v55 - 0x8000)) | ((255 - (v60 + *(v55 - 0x8000))) >> 31);
              *(v55 - 0x4000) = (v60 + *(v55 - 0x4000)) | ((255 - (v60 + *(v55 - 0x4000))) >> 31);
              *v55 = (v60 + *v55) | ((255 - (v60 + *v55)) >> 31);
              v50.m128_f32[0] = v50.m128_f32[0] + 4.0;
              v52 = _mm_add_ps(v52, (__m128)0LL);
              ++v56;
              ++v55;
            }
            while ( v56 < v39 );
          }
          v50.m128_f32[0] = v72 + 0.0;
          v52 = _mm_add_ps(v73, (__m128)xmmword_3E6550);
          v53 += 32;
          v61 = v54++ < v41;
        }
        while ( v61 );
      }
      v67 = _mm_add_ps(v67, (__m128)xmmword_3E6550);
      v62 = v65;
      v62.m128_f32[0] = v65.m128_f32[0] + 0.0;
      v65 = v62;
      v68 += 1024;
      v61 = v49++ < v74;
    }
    while ( v61 );
  }
}


// Address: 0x1fcaa50 | Name: _ZN3RBX5Voxel19fastFloorInt4Clamp0EDv4_f
__m128i __fastcall RBX::Voxel::fastFloorInt4Clamp0(__m128 a1, __m128_0 v)
{
  __m128i v2; // xmm1

  v2 = _mm_cvttps_epi32(a1);
  return _mm_andnot_si128(_mm_srai_epi32(v2, 0x1Fu), v2);
}


// Address: 0x1fcaa70 | Name: _ZN3RBX5Voxel9Voxelizer19occupancyFillSphereERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillSphere(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  __int64 v7; // rax
  float x; // xmm1_4
  __int64 v9; // [rsp+0h] [rbp-8h] BYREF

  v9 = v7;
  x = extents->x;
  *(float *)&v9 = 0.5 * extents->x;
  if ( this->useLegacyVoxelization || x >= 4.0 && extents->y >= 4.0 && extents->z >= 4.0 )
    RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::SphereDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      (RBX::Voxel::SphereDistanceFunction *)&v9);
  else
    RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::SphereDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      (RBX::Voxel::SphereDistanceFunction *)&v9);
}


// Address: 0x1fcaac0 | Name: _ZN3RBX5Voxel9Voxelizer22occupancyFillEllipsoidERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillEllipsoid(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  float z; // xmm1_4
  float v10; // xmm5_4
  RBX::Voxel::EllipsoidDistanceFunction v11; // [rsp+0h] [rbp-18h] BYREF

  v7 = (__m128)*(unsigned __int64 *)&extents->x;
  v8 = _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v7);
  z = extents->z;
  v10 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
  _mm_storel_ps((double *)&v11.radius.x, v8);
  v11.radius.z = 0.5 * z;
  v11.invRadiusSq.x = 1.0 / (float)(v8.m128_f32[0] * v8.m128_f32[0]);
  v11.invRadiusSq.y = 1.0 / (float)(v10 * v10);
  v11.invRadiusSq.z = 1.0 / (float)(v11.radius.z * v11.radius.z);
  if ( this->useLegacyVoxelization
    || v7.m128_f32[0] >= 4.0 && _mm_shuffle_ps(v7, v7, 229).m128_f32[0] >= 4.0 && z >= 4.0 )
  {
    RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::EllipsoidDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      &v11);
  }
  else
  {
    RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::EllipsoidDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      &v11);
  }
}


// Address: 0x1fcab70 | Name: _ZN3RBX5Voxel9Voxelizer22occupancyFillCylinderXERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillCylinderX(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  RBX::Voxel::CylinderXDistanceFunction v7; // rax
  float y; // xmm1_4
  float z; // xmm3_4
  float x; // xmm2_4
  RBX::Voxel::CylinderXDistanceFunction v11; // [rsp+0h] [rbp-8h] BYREF

  v11 = v7;
  y = extents->y;
  z = extents->z;
  v11.radius = fminf(z, y) * 0.5;
  x = extents->x;
  v11.halfLength = 0.5 * extents->x;
  if ( this->useLegacyVoxelization || z >= 4.0 && y >= 4.0 && x >= 4.0 )
    RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CylinderXDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      &v11);
  else
    RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CylinderXDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      &v11);
}


// Address: 0x1fcabe0 | Name: _ZN3RBX5Voxel9Voxelizer22occupancyFillCylinderYERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillCylinderY(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  RBX::Voxel::CylinderYDistanceFunction v7; // rax
  float x; // xmm1_4
  float z; // xmm3_4
  float y; // xmm2_4
  RBX::Voxel::CylinderYDistanceFunction v11; // [rsp+0h] [rbp-8h] BYREF

  v11 = v7;
  x = extents->x;
  z = extents->z;
  v11.radius = fminf(z, extents->x) * 0.5;
  y = extents->y;
  v11.halfLength = 0.5 * y;
  if ( this->useLegacyVoxelization || z >= 4.0 && x >= 4.0 && y >= 4.0 )
    RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CylinderYDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      &v11);
  else
    RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CylinderYDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      &v11);
}


// Address: 0x1fcac50 | Name: _ZN3RBX5Voxel9Voxelizer18occupancyFillWedgeERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillWedge(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const __m128i *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  __m128 v7; // xmm3
  float v8; // xmm2_4
  float v9; // xmm1_4
  RBX::Voxel::WedgeDistanceFunction v10; // [rsp+0h] [rbp-18h] BYREF

  v7 = (__m128)_mm_loadl_epi64(extents);
  v8 = *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32;
  v9 = *(float *)&extents->m128i_i32[2];
  _mm_storel_ps((double *)&v10.halfExtents.x, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v7));
  v10.halfExtents.z = 0.5 * v9;
  v10.slopeYZ = v8 / v9;
  v10.slopeZY = v9 / v8;
  if ( this->useLegacyVoxelization || v7.m128_f32[0] >= 4.0 && v8 >= 4.0 && v9 >= 4.0 )
    RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::WedgeDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      (const RBX::Vector3 *)extents,
      cframe,
      transparency,
      &v10);
  else
    RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::WedgeDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      (const RBX::Vector3 *)extents,
      cframe,
      transparency,
      &v10);
}


// Address: 0x1fcace0 | Name: _ZN3RBX5Voxel9Voxelizer24occupancyFillCornerWedgeERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillCornerWedge(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const __m128i *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  __m128 v7; // xmm3
  float v8; // xmm2_4
  __m128 v9; // xmm1
  __m128 v10; // xmm4
  __m128 v11; // xmm4
  __m128 v12; // xmm4
  __m128 v13; // xmm6
  __m128 v14; // xmm6
  float v15; // xmm5_4
  __m128 v16; // xmm4
  RBX::Voxel::CornerWedgeDistanceFunction df_0; // [rsp+8h] [rbp-20h] BYREF

  v7 = (__m128)_mm_loadl_epi64(extents);
  v8 = *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32;
  v9 = (__m128)extents->m128i_u32[2];
  _mm_storel_ps((double *)&df_0.halfExtents.x, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v7));
  v10 = _mm_unpacklo_ps(v9, v7);
  v11 = _mm_shuffle_ps(v10, _mm_shuffle_ps(v9, v10, 48), 132);
  v12 = _mm_shuffle_ps(v11, _mm_shuffle_ps(v7, v11, 33), 36);
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v7, 212);
  v13.m128_f32[0] = 0.5;
  v14 = _mm_shuffle_ps(v13, _mm_shuffle_ps(v9, v13, 32), 36);
  v15 = v12.m128_f32[0] * v14.m128_f32[0];
  v16 = _mm_div_ps(v12, v14);
  v16.m128_f32[0] = v15;
  *(__m128 *)&df_0.halfExtents.z = v16;
  df_0.slopeYX = v8 / v7.m128_f32[0];
  if ( this->useLegacyVoxelization || v7.m128_f32[0] >= 4.0 && v8 >= 4.0 && v9.m128_f32[0] >= 4.0 )
    RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CornerWedgeDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      (const RBX::Vector3 *)extents,
      cframe,
      transparency,
      &df_0);
  else
    RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CornerWedgeDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      (const RBX::Vector3 *)extents,
      cframe,
      transparency,
      &df_0);
}


// Address: 0x1fcada0 | Name: _ZN3RBX5Voxel9Voxelizer18occupancyFillTorsoERNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS7_15CoordinateFrameEff
void __fastcall RBX::Voxel::Voxelizer::occupancyFillTorso(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const RBX::CoordinateFrame *cframe,
        float transparency,
        float meshRadius)
{
  __m128 v7; // xmm2
  float z; // xmm1_4
  RBX::Voxel::TorsoDistanceFunction df_0; // [rsp+8h] [rbp-10h] BYREF

  v7 = (__m128)*(unsigned __int64 *)&extents->x;
  z = extents->z;
  _mm_storel_ps((double *)&df_0.halfExtents.x, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v7));
  df_0.halfExtents.z = 0.5 * z;
  df_0.shoulderInset = 0.30000001 * z;
  if ( this->useLegacyVoxelization
    || v7.m128_f32[0] >= 4.0 && _mm_shuffle_ps(v7, v7, 229).m128_f32[0] >= 4.0 && z >= 4.0 )
  {
    RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::TorsoDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      &df_0);
  }
  else
  {
    RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::TorsoDistanceFunction>(
      this,
      chunk,
      chunkExtents,
      extents,
      cframe,
      transparency,
      &df_0);
  }
}


// Address: 0x1fcae20 | Name: _ZN3RBX5Voxel9Voxelizer27occupancyUpdateChunkPrepareERNS0_14OccupancyChunkEPNS_19MegaClusterInstanceEPNS_14ContactManagerERNSt3__16vectorINS0_14VoxelizerCacheENS8_9allocatorISA_EEEE
void __fastcall RBX::Voxel::Voxelizer::occupancyUpdateChunkPrepare(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        RBX::MegaClusterInstance *terrain,
        RBX::ContactManager *contactManager,
        std::vector<RBX::Voxel::VoxelizerCache> *voxelizerCache)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm2
  __m128 v7; // xmm6
  int x; // eax
  int y; // ecx
  int z; // edx
  __m128 v13; // xmm0
  __m128 v14; // xmm2
  unsigned __int64 v15; // rax
  boost::shared_ptr<RBX::Voxel2::Cell []> data; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Profiler::Token v18; // r15
  uint64_t v19; // r12
  __int64 v20; // rax
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rdx
  boost::detail::sp_counted_base *v22; // rcx
  volatile signed __int32 *v23; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  RBX::Voxel::VoxelizerCache v25; // [rsp+8h] [rbp-80h] BYREF
  RBX::Vector3 min; // [rsp+30h] [rbp-58h] BYREF
  RBX::Vector3 max; // [rsp+3Ch] [rbp-4Ch] BYREF
  RBX::Voxel2::Region region; // [rsp+48h] [rbp-40h] BYREF

  memset(chunk->occupancy, 0, sizeof(chunk->occupancy));
  x = chunk->index.x;
  y = chunk->index.y;
  z = chunk->index.z;
  v5.m128_f32[0] = (float)((float)x * 32.0) * 4.0;
  v6.m128_f32[0] = (float)((float)y * 16.0) * 4.0;
  v13 = _mm_unpacklo_ps(v5, v6);
  v14 = 0;
  v14.m128_f32[0] = (float)((float)(x + 1) * 32.0) * 4.0;
  v7.m128_f32[0] = (float)((float)(y + 1) * 16.0) * 4.0;
  _mm_storel_ps((double *)&min.x, v13);
  min.z = (float)((float)z * 32.0) * 4.0;
  _mm_storel_ps((double *)&max.x, _mm_unpacklo_ps(v14, v7));
  max.z = (float)((float)(z + 1) * 32.0) * 4.0;
  RBX::Voxel2::Box::Box(&v25.terrainData);
  v25.chunk = chunk;
  v15 = *((_QWORD *)voxelizerCache + 1);
  if ( v15 >= *((_QWORD *)voxelizerCache + 2) )
  {
    std::vector<RBX::Voxel::VoxelizerCache>::__push_back_slow_path<RBX::Voxel::VoxelizerCache>(voxelizerCache, &v25);
  }
  else
  {
    *(_OWORD *)v15 = *(_OWORD *)&v25.terrainData.sizeX;
    *(_QWORD *)(v15 + 24) = 0;
    data = v25.terrainData.data;
    v25.terrainData.data.pn.pi_ = 0;
    *(boost::shared_ptr<RBX::Voxel2::Cell []> *)(v15 + 16) = data;
    v25.terrainData.data.px = 0;
    *(_QWORD *)(v15 + 32) = v25.chunk;
    *((_QWORD *)voxelizerCache + 1) += 40LL;
  }
  pi = v25.terrainData.data.pn.pi_;
  if ( v25.terrainData.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v25.terrainData.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( terrain )
  {
    if ( !(_BYTE)byte_2AB8E58 && __cxa_guard_acquire(&byte_2AB8E58) )
    {
      qword_2AB8E50 = RBX::Profiler::getToken("Voxel", "occupancyFillTerrain", -1);
      __cxa_guard_release(&byte_2AB8E58);
    }
    v18 = qword_2AB8E50;
    v19 = RBX::Profiler::enterRegion(qword_2AB8E50);
    RBX::Voxel2::Region::fromExtents(&region, &min, &max);
    RBX::Voxel2::Grid::read(
      &v25.terrainData,
      *((const RBX::Voxel2::Grid **)terrain + 50),
      &region,
      0,
      RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
    v20 = *((_QWORD *)voxelizerCache + 1);
    *(_OWORD *)(v20 - 40) = *(_OWORD *)&v25.terrainData.sizeX;
    px = v25.terrainData.data.px;
    v22 = v25.terrainData.data.pn.pi_;
    if ( v25.terrainData.data.pn.pi_ )
      _InterlockedAdd(&v25.terrainData.data.pn.pi_->use_count_, 1u);
    *(_QWORD *)(v20 - 24) = px;
    v23 = *(volatile signed __int32 **)(v20 - 16);
    *(_QWORD *)(v20 - 16) = v22;
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v24 = v25.terrainData.data.pn.pi_;
    if ( v25.terrainData.data.pn.pi_ && !_InterlockedSub(&v25.terrainData.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
    RBX::Profiler::leaveRegion(v18, v19);
  }
}


// Address: 0x1fcb130 | Name: _ZN3RBX5Voxel9Voxelizer23occupancyFillDescriptorERNS0_14OccupancyChunkERKNS_7ExtentsERKNS0_23VoxelizerPartDescriptorE
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDescriptor(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Voxel::VoxelizerPartDescriptor_0 *descriptor)
{
  float v4; // xmm1_4
  RBX::Vector3 *p_extents; // rcx
  RBX::CoordinateFrame *p_cframe; // r8
  float transparency; // xmm0_4
  float x; // xmm1_4
  float z; // xmm3_4
  float y; // xmm2_4
  RBX::Vector3 *v13; // rcx
  RBX::CoordinateFrame *v14; // r8
  float v15; // xmm0_4
  float v16; // xmm1_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  RBX::Vector3 *v19; // rcx
  RBX::CoordinateFrame *v20; // r8
  float v21; // xmm0_4
  __m128 v22; // xmm2
  __m128 v23; // xmm3
  float v24; // xmm1_4
  float v25; // xmm5_4
  RBX::Vector3 *v26; // rcx
  RBX::CoordinateFrame *v27; // r8
  float v28; // xmm0_4
  float v29; // xmm1_4
  RBX::CoordinateFrame *v30; // r8
  float v31; // xmm0_4
  __m128 v32; // xmm3
  float v33; // xmm2_4
  __m128 z_low; // xmm1
  RBX::Vector3 *v35; // rcx
  __m128 v36; // xmm4
  __m128 v37; // xmm4
  __m128 v38; // xmm4
  __m128 v39; // xmm6
  __m128 v40; // xmm6
  float v41; // xmm5_4
  __m128 v42; // xmm4
  RBX::Vector3 *v43; // rcx
  RBX::CoordinateFrame *v44; // r8
  float v45; // xmm0_4
  __m128 v46; // xmm3
  float v47; // xmm2_4
  float v48; // xmm1_4
  RBX::Vector3 *v49; // rcx
  RBX::CoordinateFrame *v50; // r8
  float v51; // xmm0_4
  __m128 v52; // xmm2
  float v53; // xmm1_4
  size_t meshExtentsCount; // rbp
  __m128 v55; // xmm12
  __int64 v56; // r12
  RBX::DecompConvexExtents *px; // rax
  float v58; // xmm9_4
  __m128 v59; // xmm8
  __m128 x_low; // xmm11
  __m128 y_low; // xmm10
  __m128 v62; // xmm2
  __m128 v63; // xmm7
  __m128 v64; // xmm0
  float v65; // xmm5_4
  float v66; // xmm1_4
  __m128 v67; // xmm3
  __m128 v68; // xmm2
  __int64 v69; // r12
  RBX::DecompConvexExtents *v70; // rax
  __m128 v71; // xmm0
  float v72; // xmm8_4
  __m128 v73; // xmm5
  __m128 v74; // xmm9
  __m128 v75; // xmm1
  float v76; // xmm4_4
  __m128 v77; // xmm6
  __m128 v78; // xmm2
  __m128 v79; // xmm2
  RBX::CoordinateFrame v80; // [rsp+0h] [rbp-98h] BYREF
  RBX::Vector3 extents; // [rsp+30h] [rbp-68h] BYREF
  __m128 v82; // [rsp+40h] [rbp-58h]
  __m128 v83; // [rsp+50h] [rbp-48h]

  if ( descriptor->type && (this->nonFixedPartsEnabled || descriptor->fixed) )
  {
    switch ( descriptor->type )
    {
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_CylinderY:
        p_extents = &descriptor->extents;
        p_cframe = &descriptor->cframe;
        transparency = descriptor->transparency;
        x = descriptor->extents.x;
        z = descriptor->extents.z;
        v80.rotation.elt[0][0] = fminf(z, x) * 0.5;
        y = descriptor->extents.y;
        v80.rotation.elt[0][1] = 0.5 * y;
        if ( this->useLegacyVoxelization || z >= 4.0 && x >= 4.0 && y >= 4.0 )
          RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CylinderYDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            p_extents,
            p_cframe,
            transparency,
            (RBX::Voxel::CylinderYDistanceFunction *)&v80);
        else
          RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CylinderYDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            p_extents,
            p_cframe,
            transparency,
            (RBX::Voxel::CylinderYDistanceFunction *)&v80);
        break;
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_CylinderX:
        v13 = &descriptor->extents;
        v14 = &descriptor->cframe;
        v15 = descriptor->transparency;
        v16 = descriptor->extents.y;
        v17 = descriptor->extents.z;
        v80.rotation.elt[0][0] = fminf(v17, v16) * 0.5;
        v18 = descriptor->extents.x;
        v80.rotation.elt[0][1] = 0.5 * v18;
        if ( this->useLegacyVoxelization || v17 >= 4.0 && v16 >= 4.0 && v18 >= 4.0 )
          RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CylinderXDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v13,
            v14,
            v15,
            (RBX::Voxel::CylinderXDistanceFunction *)&v80);
        else
          RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CylinderXDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v13,
            v14,
            v15,
            (RBX::Voxel::CylinderXDistanceFunction *)&v80);
        break;
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Ellipsoid:
        v19 = &descriptor->extents;
        v20 = &descriptor->cframe;
        v21 = descriptor->transparency;
        v22 = (__m128)*(unsigned __int64 *)&descriptor->extents.x;
        v23 = _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v22);
        v24 = descriptor->extents.z;
        v25 = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
        _mm_storel_ps((double *)&v80, v23);
        v80.rotation.elt[0][2] = 0.5 * v24;
        v80.rotation.elt[1][0] = 1.0 / (float)(v23.m128_f32[0] * v23.m128_f32[0]);
        v80.rotation.elt[1][1] = 1.0 / (float)(v25 * v25);
        v80.rotation.elt[1][2] = 1.0 / (float)(v80.rotation.elt[0][2] * v80.rotation.elt[0][2]);
        if ( this->useLegacyVoxelization
          || v22.m128_f32[0] >= 4.0 && _mm_shuffle_ps(v22, v22, 229).m128_f32[0] >= 4.0 && v24 >= 4.0 )
        {
          RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::EllipsoidDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v19,
            v20,
            v21,
            (RBX::Voxel::EllipsoidDistanceFunction *)&v80);
        }
        else
        {
          RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::EllipsoidDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v19,
            v20,
            v21,
            (RBX::Voxel::EllipsoidDistanceFunction *)&v80);
        }
        break;
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Block:
        RBX::Voxel::Voxelizer::occupancyFillBlock(
          this,
          chunk,
          chunkExtents,
          &descriptor->extents,
          &descriptor->cframe,
          descriptor->transparency,
          v4);
        break;
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Sphere:
        v26 = &descriptor->extents;
        v27 = &descriptor->cframe;
        v28 = descriptor->transparency;
        v29 = descriptor->extents.x;
        v80.rotation.elt[0][0] = 0.5 * v29;
        if ( this->useLegacyVoxelization || v29 >= 4.0 && descriptor->extents.y >= 4.0 && descriptor->extents.z >= 4.0 )
          RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::SphereDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v26,
            v27,
            v28,
            (RBX::Voxel::SphereDistanceFunction *)&v80);
        else
          RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::SphereDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v26,
            v27,
            v28,
            (RBX::Voxel::SphereDistanceFunction *)&v80);
        break;
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_CornerWedge:
        v30 = &descriptor->cframe;
        v31 = descriptor->transparency;
        v32 = (__m128)_mm_loadl_epi64((const __m128i *)&descriptor->extents);
        v33 = *(float *)_mm_shuffle_epi32((__m128i)v32, 229).m128i_i32;
        z_low = (__m128)LODWORD(descriptor->extents.z);
        v35 = &descriptor->extents;
        _mm_storel_ps((double *)&v80, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v32));
        v36 = _mm_unpacklo_ps(z_low, v32);
        v37 = _mm_shuffle_ps(v36, _mm_shuffle_ps(z_low, v36, 48), 132);
        v38 = _mm_shuffle_ps(v37, _mm_shuffle_ps(v32, v37, 33), 36);
        v39 = (__m128)_mm_shuffle_epi32((__m128i)v32, 212);
        v39.m128_f32[0] = 0.5;
        v40 = _mm_shuffle_ps(v39, _mm_shuffle_ps(z_low, v39, 32), 36);
        v41 = v38.m128_f32[0] * v40.m128_f32[0];
        v42 = _mm_div_ps(v38, v40);
        v42.m128_f32[0] = v41;
        *(__m128 *)&v80.rotation.elt[0][2] = v42;
        v80.rotation.elt[2][0] = v33 / v32.m128_f32[0];
        if ( this->useLegacyVoxelization || v32.m128_f32[0] >= 4.0 && v33 >= 4.0 && z_low.m128_f32[0] >= 4.0 )
          RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CornerWedgeDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v35,
            v30,
            v31,
            (RBX::Voxel::CornerWedgeDistanceFunction *)&v80);
        else
          RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CornerWedgeDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v35,
            v30,
            v31,
            (RBX::Voxel::CornerWedgeDistanceFunction *)&v80);
        break;
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Wedge:
        v43 = &descriptor->extents;
        v44 = &descriptor->cframe;
        v45 = descriptor->transparency;
        v46 = (__m128)_mm_loadl_epi64((const __m128i *)&descriptor->extents);
        v47 = *(float *)_mm_shuffle_epi32((__m128i)v46, 229).m128i_i32;
        v48 = descriptor->extents.z;
        _mm_storel_ps((double *)&v80, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v46));
        v80.rotation.elt[0][2] = 0.5 * v48;
        v80.rotation.elt[1][0] = v47 / v48;
        v80.rotation.elt[1][1] = v48 / v47;
        if ( this->useLegacyVoxelization || v46.m128_f32[0] >= 4.0 && v47 >= 4.0 && v48 >= 4.0 )
          RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::WedgeDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v43,
            v44,
            v45,
            (RBX::Voxel::WedgeDistanceFunction *)&v80);
        else
          RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::WedgeDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v43,
            v44,
            v45,
            (RBX::Voxel::WedgeDistanceFunction *)&v80);
        break;
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Torso:
        v49 = &descriptor->extents;
        v50 = &descriptor->cframe;
        v51 = descriptor->transparency;
        v52 = (__m128)*(unsigned __int64 *)&descriptor->extents.x;
        v53 = descriptor->extents.z;
        _mm_storel_ps((double *)&v80, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v52));
        v80.rotation.elt[0][2] = 0.5 * v53;
        v80.rotation.elt[1][0] = 0.30000001 * v53;
        if ( this->useLegacyVoxelization
          || v52.m128_f32[0] >= 4.0 && _mm_shuffle_ps(v52, v52, 229).m128_f32[0] >= 4.0 && v53 >= 4.0 )
        {
          RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::TorsoDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v49,
            v50,
            v51,
            (RBX::Voxel::TorsoDistanceFunction *)&v80);
        }
        else
        {
          RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::TorsoDistanceFunction>(
            this,
            chunk,
            chunkExtents,
            v49,
            v50,
            v51,
            (RBX::Voxel::TorsoDistanceFunction *)&v80);
        }
        break;
      case RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Mesh:
        meshExtentsCount = descriptor->meshExtentsCount;
        v55 = (__m128)*((unsigned int *)&unk_4900A8 + (meshExtentsCount > 1));
        v83 = v55;
        if ( stru_2AAF458.value )
        {
          if ( meshExtentsCount )
          {
            v82 = _mm_shuffle_ps(v55, v55, 224);
            v56 = 0;
            do
            {
              px = descriptor->meshExtents.px;
              v58 = descriptor->cframe.rotation.elt[2][2];
              v59 = (__m128)*(unsigned __int64 *)&descriptor->cframe.translation.x;
              x_low = (__m128)LODWORD(px[v56].center.x);
              y_low = (__m128)LODWORD(px[v56].center.y);
              v62 = (__m128)LODWORD(px[v56].center.z);
              v63 = *(__m128 *)&descriptor->cframe.rotation.elt[1][1];
              v64 = (__m128)*(unsigned __int64 *)&descriptor->meshScale.x;
              v65 = descriptor->meshScale.z;
              v66 = (float)((float)((float)((float)(_mm_shuffle_ps(v63, v63, 231).m128_f32[0] * y_low.m128_f32[0])
                                          + (float)(_mm_movehl_ps(v63, v63).m128_f32[0] * x_low.m128_f32[0]))
                                  + (float)(v58 * v62.m128_f32[0]))
                          * v65)
                  + descriptor->cframe.translation.z;
              *(_OWORD *)&v80.rotation.elt[0][0] = *(_OWORD *)&descriptor->cframe.rotation.elt[0][0];
              *(__m128 *)&v80.rotation.elt[1][1] = v63;
              v67 = _mm_movehl_ps(*(__m128 *)&v80.rotation.elt[0][0], *(__m128 *)&v80.rotation.elt[0][0]);
              v80.rotation.elt[2][2] = v58;
              _mm_storel_ps(
                (double *)&v80.translation.x,
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), _mm_shuffle_ps(_mm_shuffle_ps(v63, v67, 1), v67, 226)),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(y_low, y_low, 224),
                          _mm_shuffle_ps(
                            _mm_shuffle_ps(v63, *(__m128 *)&v80.rotation.elt[0][0], 16),
                            *(__m128 *)&v80.rotation.elt[0][0],
                            226)),
                        _mm_mul_ps(
                          _mm_shuffle_ps(x_low, x_low, 224),
                          _mm_shuffle_ps(*(__m128 *)&v80.rotation.elt[0][0], *(__m128 *)&v80.rotation.elt[0][0], 236)))),
                    v64),
                  v59));
              v80.translation.z = v66;
              v62.m128_f32[0] = (float)(px[v56].size.z * v55.m128_f32[0]) * v65;
              _mm_storel_ps(
                (double *)&extents.x,
                _mm_mul_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&px[v56].size.x, v82), v64));
              LODWORD(extents.z) = v62.m128_i32[0];
              v68 = _mm_mul_ps(
                      (__m128)*(unsigned __int64 *)&descriptor->extents.y,
                      (__m128)*(unsigned __int64 *)&descriptor->extents.y);
              RBX::Voxel::Voxelizer::occupancyFillMesh(
                this,
                chunk,
                chunkExtents,
                &extents,
                &v80,
                descriptor->transparency,
                fsqrt(
                  _mm_shuffle_ps(v68, v68, 229).m128_f32[0]
                + (float)((float)(descriptor->extents.x * descriptor->extents.x) + v68.m128_f32[0])));
              v55.m128_i32[0] = v83.m128_i32[0];
              ++v56;
              --meshExtentsCount;
            }
            while ( meshExtentsCount );
          }
        }
        else if ( meshExtentsCount )
        {
          v82 = _mm_shuffle_ps(v55, v55, 224);
          v69 = 0;
          do
          {
            v70 = descriptor->meshExtents.px;
            v71 = *(__m128 *)&descriptor->cframe.rotation.elt[1][1];
            v72 = descriptor->cframe.rotation.elt[2][2];
            v73 = (__m128)LODWORD(v70[v69].center.x);
            v74 = (__m128)LODWORD(v70[v69].center.y);
            v75 = (__m128)LODWORD(v70[v69].center.z);
            v76 = (float)((float)((float)(_mm_shuffle_ps(v71, v71, 231).m128_f32[0] * v74.m128_f32[0])
                                + (float)(_mm_movehl_ps(v71, v71).m128_f32[0] * v73.m128_f32[0]))
                        + (float)(v72 * v75.m128_f32[0]))
                + descriptor->cframe.translation.z;
            v77 = (__m128)*(unsigned __int64 *)&descriptor->cframe.translation.x;
            *(_OWORD *)&v80.rotation.elt[0][0] = *(_OWORD *)&descriptor->cframe.rotation.elt[0][0];
            *(__m128 *)&v80.rotation.elt[1][1] = v71;
            v78 = _mm_movehl_ps(*(__m128 *)&v80.rotation.elt[0][0], *(__m128 *)&v80.rotation.elt[0][0]);
            v80.rotation.elt[2][2] = v72;
            _mm_storel_ps(
              (double *)&v80.translation.x,
              _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), _mm_shuffle_ps(_mm_shuffle_ps(v71, v78, 1), v78, 226)),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v74, v74, 224),
                      _mm_shuffle_ps(
                        _mm_shuffle_ps(v71, *(__m128 *)&v80.rotation.elt[0][0], 16),
                        *(__m128 *)&v80.rotation.elt[0][0],
                        226)),
                    _mm_mul_ps(
                      _mm_shuffle_ps(v73, v73, 224),
                      _mm_shuffle_ps(*(__m128 *)&v80.rotation.elt[0][0], *(__m128 *)&v80.rotation.elt[0][0], 236)))),
                v77));
            v80.translation.z = v76;
            v75.m128_f32[0] = v70[v69].size.z * v55.m128_f32[0];
            _mm_storel_ps((double *)&extents.x, _mm_mul_ps((__m128)*(unsigned __int64 *)&v70[v69].size.x, v82));
            LODWORD(extents.z) = v75.m128_i32[0];
            v79 = _mm_mul_ps(
                    (__m128)*(unsigned __int64 *)&descriptor->extents.y,
                    (__m128)*(unsigned __int64 *)&descriptor->extents.y);
            RBX::Voxel::Voxelizer::occupancyFillMesh(
              this,
              chunk,
              chunkExtents,
              &extents,
              &v80,
              descriptor->transparency,
              fsqrt(
                _mm_shuffle_ps(v79, v79, 229).m128_f32[0]
              + (float)((float)(descriptor->extents.x * descriptor->extents.x) + v79.m128_f32[0])));
            v55.m128_i32[0] = v83.m128_i32[0];
            ++v69;
            --meshExtentsCount;
          }
          while ( meshExtentsCount );
        }
        break;
      default:
        return;
    }
  }
}


// Address: 0x1fcb900 | Name: _ZN3RBX5Voxel9Voxelizer34occupancyUpdateChunkTerrainPerformERKNSt3__16vectorINS0_14VoxelizerCacheENS2_9allocatorIS4_EEEE
void __fastcall RBX::Voxel::Voxelizer::occupancyUpdateChunkTerrainPerform(
        RBX::Voxel::Voxelizer *this,
        const std::vector<RBX::Voxel::VoxelizerCache> *voxelizerCache)
{
  __int64 v2; // r14
  __int64 v3; // r8
  __m128i si128; // xmm10
  __m128i v5; // xmm9
  __m128i v6; // xmm11
  __m128i v7; // xmm8
  __int64 v8; // r10
  __m128i *v9; // r10
  __int64 i; // rax
  __m128i *v11; // rcx
  __int64 j; // rdx
  __int64 v13; // rsi
  __int64 v14; // rbx
  __m128i v15; // xmm1
  __m128i v16; // xmm2
  __m128i v17; // xmm5
  __m128i v18; // xmm1
  __m128i v19; // xmm2
  __m128i v20; // xmm3
  __m128i v21; // xmm5
  __m128i v22; // xmm2
  __m128i v23; // xmm3
  __m128i v24; // xmm6
  __m128i v25; // xmm1
  __m128i v26; // xmm4
  __m128i v27; // xmm6
  __int64 v28; // r9
  __int64 k; // r11
  __int64 v30; // rsi
  __int64 m; // r12
  __int64 v32; // rax
  __int64 v33; // rdx
  const __m128i *v34; // r15
  __int64 v35; // rcx
  __int64 v36; // r13
  __int64 v37; // rax
  __int64 n; // rcx
  int v39; // edx
  int v40; // ebx
  int v41; // ebx
  __m128i v42; // xmm1
  __m128i v43; // xmm3
  __m128i v44; // xmm2
  __m128i v45; // xmm1
  __m128i v46; // xmm3
  __m128i v47; // xmm1
  __m128i v48; // xmm6
  __m128i v49; // xmm1
  __m128i v50; // xmm12
  __m128i v51; // xmm3
  __m128i v52; // xmm5
  __m128i v53; // xmm1
  __m128i v54; // xmm7
  __m128i v55; // xmm4
  __m128i v56; // xmm13
  __m128i v57; // xmm4
  __m128i v58; // xmm6
  __m128i v59; // xmm14
  __m128i v60; // xmm6
  __m128i v61; // xmm1
  __m128i v62; // xmm7
  __m128i v63; // xmm3
  __m128i v64; // xmm5
  __m128i v65; // xmm1
  __m128i v66; // xmm3
  __m128i v67; // xmm5
  __m128i v68; // xmm1
  __m128i v69; // xmm7
  __m128i v70; // xmm1
  __m128i v71; // xmm7
  __m128i v72; // xmm3
  __m128i v73; // xmm5
  __m128i v74; // xmm1
  __m128i v75; // xmm3
  __m128i v76; // xmm5
  __m128i v77; // xmm1
  __m128i v78; // xmm7
  __m128i v79; // xmm1
  __m128i v80; // xmm7
  __m128i v81; // xmm3
  __m128i v82; // xmm5
  __m128i v83; // xmm1
  __m128i v84; // xmm3
  __m128i v85; // xmm2
  __m128i v86; // xmm1
  __m128i v87; // xmm0
  __m128i v88; // xmm1
  __m128i v89; // xmm6
  __m128i v90; // xmm1
  __m128i v91; // xmm3
  __m128i v92; // xmm12
  __m128i v93; // xmm5
  __m128i v94; // xmm7
  __m128i v95; // xmm13
  __m128i v96; // xmm7
  __m128i v97; // xmm6
  __m128i v98; // xmm14
  __m128i v99; // xmm6
  __m128i v100; // xmm12
  __m128i v101; // xmm5
  __m128i v102; // xmm1
  __m128i v103; // xmm3
  __m128i v104; // xmm1
  __m128i v105; // xmm3
  __m128i v106; // xmm5
  __m128i v107; // xmm1
  __m128i v108; // xmm2
  __m128i v109; // xmm1
  __m128i v110; // xmm2
  __m128i v111; // xmm3
  __m128i v112; // xmm5
  __m128i v113; // xmm3
  __m128i v114; // xmm4
  __m128i v115; // xmm1
  __m128i v116; // xmm4
  __m128i v117; // xmm0
  __m128i v118; // xmm3
  __m128i v119; // xmm0

  v2 = *(_QWORD *)voxelizerCache;
  v3 = *((_QWORD *)voxelizerCache + 1);
  if ( *(_QWORD *)voxelizerCache != v3 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
    v5 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v6 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v7 = _mm_load_si128((const __m128i *)&xmmword_3E5B60);
    do
    {
      if ( *(_QWORD *)(v2 + 16) )
      {
        v8 = *(_QWORD *)(v2 + 32);
        if ( this->useSIMD )
        {
          v9 = (__m128i *)(v8 + 32804);
          for ( i = 0; i != 16; ++i )
          {
            v11 = v9;
            for ( j = 0; j != 32; ++j )
            {
              v13 = (int)j * *(_DWORD *)v2 + (int)i * *(_DWORD *)(v2 + 12);
              v14 = *(_QWORD *)(v2 + 16);
              v15 = _mm_loadu_si128((const __m128i *)(v14 + 2 * v13));
              v16 = _mm_loadu_si128((const __m128i *)(v14 + 2 * v13 + 16));
              v17 = _mm_and_si128(
                      _mm_cmpgt_epi8(_mm_packus_epi16(_mm_and_si128(v15, si128), _mm_and_si128(v16, si128)), v7),
                      _mm_packus_epi16(_mm_srli_epi16(v15, 8u), _mm_srli_epi16(v16, 8u)));
              v18 = _mm_loadu_si128(v11 - 2048);
              v19 = _mm_adds_epu8(_mm_loadu_si128(v11 - 2049), v17);
              v20 = _mm_adds_epu8(_mm_loadu_si128(v11 - 1025), v17);
              v21 = _mm_adds_epu8(v17, _mm_loadu_si128(v11 - 1));
              v11[-2049] = v19;
              v11[-1025] = v20;
              v11[-1] = v21;
              v22 = _mm_loadu_si128((const __m128i *)(v14 + 2 * v13 + 32));
              v23 = _mm_loadu_si128((const __m128i *)(v14 + 2 * v13 + 48));
              v24 = _mm_and_si128(
                      _mm_cmpgt_epi8(_mm_packus_epi16(_mm_and_si128(v22, si128), _mm_and_si128(v23, si128)), v7),
                      _mm_packus_epi16(_mm_srli_epi16(v22, 8u), _mm_srli_epi16(v23, 8u)));
              v25 = _mm_adds_epu8(v18, v24);
              v26 = _mm_adds_epu8(_mm_loadu_si128(v11 - 1024), v24);
              v27 = _mm_adds_epu8(v24, _mm_loadu_si128(v11));
              v11[-2048] = v25;
              v11[-1024] = v26;
              *v11 = v27;
              v11 += 2;
            }
            v9 += 64;
          }
        }
        else
        {
          v28 = v8 + 32788;
          for ( k = 0; k != 16; ++k )
          {
            v30 = v28;
            for ( m = 0; m != 32; ++m )
            {
              v32 = (int)m * *(_DWORD *)v2 + (int)k * *(_DWORD *)(v2 + 12);
              v33 = *(_QWORD *)(v2 + 16);
              v34 = (const __m128i *)(v33 + 2 * v32);
              v35 = v8 + (k << 10);
              v36 = 32 * m;
              if ( v35 + 32 * m + 20 >= (unsigned __int64)&v34[4] || (unsigned __int64)v34 >= v35 + v36 + 32820 )
              {
                v42 = _mm_loadu_si128(v34);
                v43 = _mm_loadu_si128(v34 + 1);
                v44 = _mm_packus_epi16(
                        _mm_unpacklo_epi64(
                          _mm_shufflelo_epi16(
                            _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v42, (__m128i)0LL), 231), 231),
                              232),
                            177),
                          _mm_shufflelo_epi16(
                            _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v42, (__m128i)0LL), 231), 231),
                              232),
                            177)),
                        _mm_unpacklo_epi64(
                          _mm_shufflelo_epi16(
                            _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v43, (__m128i)0LL), 231), 231),
                              232),
                            177),
                          _mm_shufflelo_epi16(
                            _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v43, (__m128i)0LL), 231), 231),
                              232),
                            177)));
                v45 = _mm_packus_epi16(_mm_and_si128(v42, si128), _mm_and_si128(v43, si128));
                v46 = _mm_unpacklo_epi8(v45, (__m128i)0LL);
                v47 = _mm_unpackhi_epi8(v45, (__m128i)0LL);
                v48 = _mm_and_si128(
                        _mm_packs_epi16(
                          _mm_packs_epi32(
                            _mm_srai_epi32(_mm_sub_epi32(v5, _mm_unpacklo_epi16(v46, (__m128i)0LL)), 0x1Fu),
                            _mm_srai_epi32(_mm_sub_epi32(v5, _mm_unpackhi_epi16(v46, (__m128i)0LL)), 0x1Fu)),
                          _mm_packs_epi32(
                            _mm_srai_epi32(_mm_sub_epi32(v5, _mm_unpacklo_epi16(v47, (__m128i)0LL)), 0x1Fu),
                            _mm_srai_epi32(_mm_sub_epi32(v5, _mm_unpackhi_epi16(v47, (__m128i)0LL)), 0x1Fu))),
                        v44);
                v49 = _mm_loadu_si128((const __m128i *)(v36 + v35 + 20));
                v50 = _mm_loadu_si128((const __m128i *)(v36 + v35 + 36));
                v51 = _mm_unpacklo_epi8(v49, (__m128i)0LL);
                v52 = _mm_unpacklo_epi16(v51, (__m128i)0LL);
                v53 = _mm_unpackhi_epi8(v49, (__m128i)0LL);
                v54 = _mm_unpacklo_epi16(v53, (__m128i)0LL);
                v55 = _mm_unpacklo_epi8(v48, (__m128i)0LL);
                v56 = _mm_unpacklo_epi16(v55, (__m128i)0LL);
                v57 = _mm_unpackhi_epi16(v55, (__m128i)0LL);
                v58 = _mm_unpackhi_epi8(v48, (__m128i)0LL);
                v59 = _mm_unpacklo_epi16(v58, (__m128i)0LL);
                v60 = _mm_unpackhi_epi16(v58, (__m128i)0LL);
                v61 = _mm_add_epi32(_mm_unpackhi_epi16(v53, (__m128i)0LL), v60);
                v62 = _mm_add_epi32(v54, v59);
                v63 = _mm_add_epi32(_mm_unpackhi_epi16(v51, (__m128i)0LL), v57);
                v64 = _mm_add_epi32(v52, v56);
                *(__m128i *)(v36 + v35 + 20) = _mm_packus_epi16(
                                                 _mm_packus_epi16(
                                                   _mm_and_si128(
                                                     _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v64), 0x1Fu), v64),
                                                     v6),
                                                   _mm_and_si128(
                                                     _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v63), 0x1Fu), v63),
                                                     v6)),
                                                 _mm_packus_epi16(
                                                   _mm_and_si128(
                                                     _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v62), 0x1Fu), v62),
                                                     v6),
                                                   _mm_and_si128(
                                                     _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v61), 0x1Fu), v61),
                                                     v6)));
                v65 = _mm_loadu_si128((const __m128i *)(v36 + v35 + 16404));
                v66 = _mm_unpacklo_epi8(v65, (__m128i)0LL);
                v67 = _mm_unpacklo_epi16(v66, (__m128i)0LL);
                v68 = _mm_unpackhi_epi8(v65, (__m128i)0LL);
                v69 = _mm_unpacklo_epi16(v68, (__m128i)0LL);
                v70 = _mm_add_epi32(_mm_unpackhi_epi16(v68, (__m128i)0LL), v60);
                v71 = _mm_add_epi32(v69, v59);
                v72 = _mm_add_epi32(_mm_unpackhi_epi16(v66, (__m128i)0LL), v57);
                v73 = _mm_add_epi32(v67, v56);
                *(__m128i *)(v36 + v35 + 16404) = _mm_packus_epi16(
                                                    _mm_packus_epi16(
                                                      _mm_and_si128(
                                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v73), 0x1Fu), v73),
                                                        v6),
                                                      _mm_and_si128(
                                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v72), 0x1Fu), v72),
                                                        v6)),
                                                    _mm_packus_epi16(
                                                      _mm_and_si128(
                                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v71), 0x1Fu), v71),
                                                        v6),
                                                      _mm_and_si128(
                                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v70), 0x1Fu), v70),
                                                        v6)));
                v74 = _mm_loadu_si128((const __m128i *)(v36 + v35 + 32788));
                v75 = _mm_unpacklo_epi8(v74, (__m128i)0LL);
                v76 = _mm_unpacklo_epi16(v75, (__m128i)0LL);
                v77 = _mm_unpackhi_epi8(v74, (__m128i)0LL);
                v78 = _mm_unpacklo_epi16(v77, (__m128i)0LL);
                v79 = _mm_add_epi32(_mm_unpackhi_epi16(v77, (__m128i)0LL), v60);
                v80 = _mm_add_epi32(v78, v59);
                v81 = _mm_add_epi32(_mm_unpackhi_epi16(v75, (__m128i)0LL), v57);
                v82 = _mm_add_epi32(v76, v56);
                *(__m128i *)(v36 + v35 + 32788) = _mm_packus_epi16(
                                                    _mm_packus_epi16(
                                                      _mm_and_si128(
                                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v82), 0x1Fu), v82),
                                                        v6),
                                                      _mm_and_si128(
                                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v81), 0x1Fu), v81),
                                                        v6)),
                                                    _mm_packus_epi16(
                                                      _mm_and_si128(
                                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v80), 0x1Fu), v80),
                                                        v6),
                                                      _mm_and_si128(
                                                        _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v79), 0x1Fu), v79),
                                                        v6)));
                v83 = _mm_loadu_si128(v34 + 2);
                v84 = _mm_loadu_si128(v34 + 3);
                v85 = _mm_packus_epi16(
                        _mm_unpacklo_epi64(
                          _mm_shufflelo_epi16(
                            _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v83, (__m128i)0LL), 231), 231),
                              232),
                            177),
                          _mm_shufflelo_epi16(
                            _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v83, (__m128i)0LL), 231), 231),
                              232),
                            177)),
                        _mm_unpacklo_epi64(
                          _mm_shufflelo_epi16(
                            _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v84, (__m128i)0LL), 231), 231),
                              232),
                            177),
                          _mm_shufflelo_epi16(
                            _mm_shuffle_epi32(
                              _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v84, (__m128i)0LL), 231), 231),
                              232),
                            177)));
                v86 = _mm_packus_epi16(_mm_and_si128(v83, si128), _mm_and_si128(v84, si128));
                v87 = _mm_unpacklo_epi8(v86, (__m128i)0LL);
                v88 = _mm_unpackhi_epi8(v86, (__m128i)0LL);
                v89 = _mm_and_si128(
                        _mm_packs_epi16(
                          _mm_packs_epi32(
                            _mm_srai_epi32(_mm_sub_epi32(v5, _mm_unpacklo_epi16(v87, (__m128i)0LL)), 0x1Fu),
                            _mm_srai_epi32(_mm_sub_epi32(v5, _mm_unpackhi_epi16(v87, (__m128i)0LL)), 0x1Fu)),
                          _mm_packs_epi32(
                            _mm_srai_epi32(_mm_sub_epi32(v5, _mm_unpacklo_epi16(v88, (__m128i)0LL)), 0x1Fu),
                            _mm_srai_epi32(_mm_sub_epi32(v5, _mm_unpackhi_epi16(v88, (__m128i)0LL)), 0x1Fu))),
                        v85);
                v90 = _mm_unpacklo_epi8(v50, (__m128i)0LL);
                v91 = _mm_unpacklo_epi16(v90, (__m128i)0LL);
                v92 = _mm_unpackhi_epi8(v50, (__m128i)0LL);
                v93 = _mm_unpacklo_epi16(v92, (__m128i)0LL);
                v94 = _mm_unpacklo_epi8(v89, (__m128i)0LL);
                v95 = _mm_unpacklo_epi16(v94, (__m128i)0LL);
                v96 = _mm_unpackhi_epi16(v94, (__m128i)0LL);
                v97 = _mm_unpackhi_epi8(v89, (__m128i)0LL);
                v98 = _mm_unpacklo_epi16(v97, (__m128i)0LL);
                v99 = _mm_unpackhi_epi16(v97, (__m128i)0LL);
                v100 = _mm_add_epi32(_mm_unpackhi_epi16(v92, (__m128i)0LL), v99);
                v101 = _mm_add_epi32(v93, v98);
                v102 = _mm_add_epi32(_mm_unpackhi_epi16(v90, (__m128i)0LL), v96);
                v103 = _mm_add_epi32(v91, v95);
                *(__m128i *)(v36 + v35 + 36) = _mm_packus_epi16(
                                                 _mm_packus_epi16(
                                                   _mm_and_si128(
                                                     _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v103), 0x1Fu), v103),
                                                     v6),
                                                   _mm_and_si128(
                                                     _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v102), 0x1Fu), v102),
                                                     v6)),
                                                 _mm_packus_epi16(
                                                   _mm_and_si128(
                                                     _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v101), 0x1Fu), v101),
                                                     v6),
                                                   _mm_and_si128(
                                                     _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v6, v100), 0x1Fu), v100),
                                                     v6)));
                v104 = _mm_loadu_si128((const __m128i *)(v36 + v35 + 16420));
                v105 = _mm_unpacklo_epi8(v104, (__m128i)0LL);
                v106 = _mm_unpacklo_epi16(v105, (__m128i)0LL);
                v107 = _mm_unpackhi_epi8(v104, (__m128i)0LL);
                v108 = _mm_unpacklo_epi16(v107, (__m128i)0LL);
                v109 = _mm_add_epi32(_mm_unpackhi_epi16(v107, (__m128i)0LL), v99);
                v110 = _mm_add_epi32(v108, v98);
                v111 = _mm_add_epi32(_mm_unpackhi_epi16(v105, (__m128i)0LL), v96);
                v112 = _mm_add_epi32(v106, v95);
                *(__m128i *)(v36 + v35 + 16420) = _mm_packus_epi16(
                                                    _mm_packus_epi16(
                                                      _mm_and_si128(
                                                        _mm_or_si128(
                                                          _mm_srai_epi32(_mm_sub_epi32(v6, v112), 0x1Fu),
                                                          v112),
                                                        v6),
                                                      _mm_and_si128(
                                                        _mm_or_si128(
                                                          _mm_srai_epi32(_mm_sub_epi32(v6, v111), 0x1Fu),
                                                          v111),
                                                        v6)),
                                                    _mm_packus_epi16(
                                                      _mm_and_si128(
                                                        _mm_or_si128(
                                                          _mm_srai_epi32(_mm_sub_epi32(v6, v110), 0x1Fu),
                                                          v110),
                                                        v6),
                                                      _mm_and_si128(
                                                        _mm_or_si128(
                                                          _mm_srai_epi32(_mm_sub_epi32(v6, v109), 0x1Fu),
                                                          v109),
                                                        v6)));
                v113 = _mm_loadu_si128((const __m128i *)(v36 + v35 + 32804));
                v114 = _mm_unpackhi_epi8(v113, (__m128i)0LL);
                v115 = _mm_add_epi32(_mm_unpackhi_epi16(v114, (__m128i)0LL), v99);
                v116 = _mm_add_epi32(_mm_unpacklo_epi16(v114, (__m128i)0LL), v98);
                v117 = _mm_unpacklo_epi8(v113, (__m128i)0LL);
                v118 = _mm_add_epi32(_mm_unpackhi_epi16(v117, (__m128i)0LL), v96);
                v119 = _mm_add_epi32(_mm_unpacklo_epi16(v117, (__m128i)0LL), v95);
                *(__m128i *)(v36 + v35 + 32804) = _mm_packus_epi16(
                                                    _mm_packus_epi16(
                                                      _mm_and_si128(
                                                        _mm_or_si128(
                                                          _mm_srai_epi32(_mm_sub_epi32(v6, v119), 0x1Fu),
                                                          v119),
                                                        v6),
                                                      _mm_and_si128(
                                                        _mm_or_si128(
                                                          _mm_srai_epi32(_mm_sub_epi32(v6, v118), 0x1Fu),
                                                          v118),
                                                        v6)),
                                                    _mm_packus_epi16(
                                                      _mm_and_si128(
                                                        _mm_or_si128(
                                                          _mm_srai_epi32(_mm_sub_epi32(v6, v116), 0x1Fu),
                                                          v116),
                                                        v6),
                                                      _mm_and_si128(
                                                        _mm_or_si128(
                                                          _mm_srai_epi32(_mm_sub_epi32(v6, v115), 0x1Fu),
                                                          v115),
                                                        v6)));
              }
              else
              {
                v37 = v33 + 2 * v32 + 1;
                for ( n = 0; n != 32; ++n )
                {
                  v39 = (unsigned __int8)(*(_BYTE *)(v37 + 2 * n) & ((1 - *(unsigned __int8 *)(v37 + 2 * n - 1)) >> 31));
                  v40 = v39 + *(unsigned __int8 *)(v30 + n - 0x8000);
                  *(_BYTE *)(v30 + n - 0x8000) = v40 | ((255 - v40) >> 31);
                  v41 = v39 + *(unsigned __int8 *)(v30 + n - 0x4000);
                  *(_BYTE *)(v30 + n - 0x4000) = v41 | ((255 - v41) >> 31);
                  *(_BYTE *)(v30 + n) = (v39 + *(_BYTE *)(v30 + n))
                                      | ((255 - (v39 + *(unsigned __int8 *)(v30 + n))) >> 31);
                }
              }
              v30 += 32;
            }
            v28 += 1024;
          }
        }
      }
      v2 += 40;
    }
    while ( v2 != v3 );
  }
}


// Address: 0x1fcc420 | Name: _ZN3RBX5Voxel9Voxelizer26occupancyFillTerrainSmoothERNS0_14OccupancyChunkERKNS_6Voxel23BoxE
void __fastcall RBX::Voxel::Voxelizer::occupancyFillTerrainSmooth(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Voxel2::Box *box)
{
  unsigned __int8 *v3; // r8
  __int64 v4; // r9
  __m128i si128; // xmm8
  __m128i v6; // xmm9
  __m128i v7; // xmm11
  unsigned __int8 *v8; // r13
  __int64 i; // r10
  __int64 v10; // rbx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  const __m128i *v12; // r11
  char *v13; // r15
  __int64 v14; // r14
  __int64 p_occupancy; // r11
  __int64 j; // rcx
  int v17; // edi
  int v18; // ebx
  int v19; // eax
  __m128i v20; // xmm1
  __m128i v21; // xmm3
  __m128i v22; // xmm2
  __m128i v23; // xmm1
  __m128i v24; // xmm3
  __m128i v25; // xmm1
  __m128i v26; // xmm5
  __m128i v27; // xmm2
  __m128i v28; // xmm10
  __m128i v29; // xmm4
  __m128i v30; // xmm3
  __m128i v31; // xmm2
  __m128i v32; // xmm6
  __m128i v33; // xmm7
  __m128i v34; // xmm12
  __m128i v35; // xmm7
  __m128i v36; // xmm5
  __m128i v37; // xmm13
  __m128i v38; // xmm5
  __m128i v39; // xmm2
  __m128i v40; // xmm6
  __m128i v41; // xmm4
  __m128i v42; // xmm3
  __m128i v43; // xmm2
  __m128i v44; // xmm3
  __m128i v45; // xmm4
  __m128i v46; // xmm2
  __m128i v47; // xmm6
  __m128i v48; // xmm2
  __m128i v49; // xmm6
  __m128i v50; // xmm3
  __m128i v51; // xmm4
  __m128i v52; // xmm2
  __m128i v53; // xmm3
  __m128i v54; // xmm4
  __m128i v55; // xmm2
  __m128i v56; // xmm6
  __m128i v57; // xmm2
  __m128i v58; // xmm6
  __m128i v59; // xmm3
  __m128i v60; // xmm4
  __m128i v61; // xmm1
  __m128i v62; // xmm3
  __m128i v63; // xmm2
  __m128i v64; // xmm1
  __m128i v65; // xmm0
  __m128i v66; // xmm1
  __m128i v67; // xmm5
  __m128i v68; // xmm2
  __m128i v69; // xmm3
  __m128i v70; // xmm10
  __m128i v71; // xmm4
  __m128i v72; // xmm7
  __m128i v73; // xmm12
  __m128i v74; // xmm7
  __m128i v75; // xmm5
  __m128i v76; // xmm13
  __m128i v77; // xmm5
  __m128i v78; // xmm10
  __m128i v79; // xmm4
  __m128i v80; // xmm2
  __m128i v81; // xmm3
  __m128i v82; // xmm2
  __m128i v83; // xmm3
  __m128i v84; // xmm6
  __m128i v85; // xmm2
  __m128i v86; // xmm1
  __m128i v87; // xmm2
  __m128i v88; // xmm1
  __m128i v89; // xmm3
  __m128i v90; // xmm6
  __m128i v91; // xmm3
  __m128i v92; // xmm4
  __m128i v93; // xmm2
  __m128i v94; // xmm4
  __m128i v95; // xmm0
  __m128i v96; // xmm3
  __m128i v97; // xmm0

  if ( box->data.px )
  {
    v3 = chunk->occupancy[2][0][0];
    v4 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
    v6 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v7 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    do
    {
      v8 = v3;
      for ( i = 0; i != 32; ++i )
      {
        v10 = (int)i * box->sizeX + (int)v4 * box->sliceXZ;
        px = box->data.px;
        v12 = (const __m128i *)&px[v10];
        v13 = (char *)chunk + 1024 * v4;
        v14 = 32 * i;
        if ( &v13[32 * i + 20] >= v12[4].m128i_i8 || v12 >= (const __m128i *)&v13[v14 + 32820] )
        {
          v20 = _mm_loadu_si128(v12);
          v21 = _mm_loadu_si128(v12 + 1);
          v22 = _mm_packus_epi16(
                  _mm_unpacklo_epi64(
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v20, (__m128i)0LL), 231), 231),
                        232),
                      177),
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v20, (__m128i)0LL), 231), 231),
                        232),
                      177)),
                  _mm_unpacklo_epi64(
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v21, (__m128i)0LL), 231), 231),
                        232),
                      177),
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v21, (__m128i)0LL), 231), 231),
                        232),
                      177)));
          v23 = _mm_packus_epi16(_mm_and_si128(v20, si128), _mm_and_si128(v21, si128));
          v24 = _mm_unpacklo_epi8(v23, (__m128i)0LL);
          v25 = _mm_unpackhi_epi8(v23, (__m128i)0LL);
          v26 = _mm_and_si128(
                  _mm_packs_epi16(
                    _mm_packs_epi32(
                      _mm_srai_epi32(_mm_sub_epi32(v6, _mm_unpacklo_epi16(v24, (__m128i)0LL)), 0x1Fu),
                      _mm_srai_epi32(_mm_sub_epi32(v6, _mm_unpackhi_epi16(v24, (__m128i)0LL)), 0x1Fu)),
                    _mm_packs_epi32(
                      _mm_srai_epi32(_mm_sub_epi32(v6, _mm_unpacklo_epi16(v25, (__m128i)0LL)), 0x1Fu),
                      _mm_srai_epi32(_mm_sub_epi32(v6, _mm_unpackhi_epi16(v25, (__m128i)0LL)), 0x1Fu))),
                  v22);
          v27 = _mm_loadu_si128((const __m128i *)&v13[v14 + 20]);
          v28 = _mm_loadu_si128((const __m128i *)&v13[v14 + 36]);
          v29 = _mm_unpacklo_epi8(v27, (__m128i)0LL);
          v30 = _mm_unpacklo_epi16(v29, (__m128i)0LL);
          v31 = _mm_unpackhi_epi8(v27, (__m128i)0LL);
          v32 = _mm_unpacklo_epi16(v31, (__m128i)0LL);
          v33 = _mm_unpacklo_epi8(v26, (__m128i)0LL);
          v34 = _mm_unpacklo_epi16(v33, (__m128i)0LL);
          v35 = _mm_unpackhi_epi16(v33, (__m128i)0LL);
          v36 = _mm_unpackhi_epi8(v26, (__m128i)0LL);
          v37 = _mm_unpacklo_epi16(v36, (__m128i)0LL);
          v38 = _mm_unpackhi_epi16(v36, (__m128i)0LL);
          v39 = _mm_add_epi32(_mm_unpackhi_epi16(v31, (__m128i)0LL), v38);
          v40 = _mm_add_epi32(v32, v37);
          v41 = _mm_add_epi32(_mm_unpackhi_epi16(v29, (__m128i)0LL), v35);
          v42 = _mm_add_epi32(v30, v34);
          *(__m128i *)&v13[v14 + 20] = _mm_packus_epi16(
                                         _mm_packus_epi16(
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v42), 0x1Fu), v42),
                                             v7),
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v41), 0x1Fu), v41),
                                             v7)),
                                         _mm_packus_epi16(
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v40), 0x1Fu), v40),
                                             v7),
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v39), 0x1Fu), v39),
                                             v7)));
          v43 = _mm_loadu_si128((const __m128i *)&v13[v14 + 16404]);
          v44 = _mm_unpacklo_epi8(v43, (__m128i)0LL);
          v45 = _mm_unpacklo_epi16(v44, (__m128i)0LL);
          v46 = _mm_unpackhi_epi8(v43, (__m128i)0LL);
          v47 = _mm_unpacklo_epi16(v46, (__m128i)0LL);
          v48 = _mm_add_epi32(_mm_unpackhi_epi16(v46, (__m128i)0LL), v38);
          v49 = _mm_add_epi32(v47, v37);
          v50 = _mm_add_epi32(_mm_unpackhi_epi16(v44, (__m128i)0LL), v35);
          v51 = _mm_add_epi32(v45, v34);
          *(__m128i *)&v13[v14 + 16404] = _mm_packus_epi16(
                                            _mm_packus_epi16(
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v51), 0x1Fu), v51),
                                                v7),
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v50), 0x1Fu), v50),
                                                v7)),
                                            _mm_packus_epi16(
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v49), 0x1Fu), v49),
                                                v7),
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v48), 0x1Fu), v48),
                                                v7)));
          v52 = _mm_loadu_si128((const __m128i *)&v13[v14 + 32788]);
          v53 = _mm_unpacklo_epi8(v52, (__m128i)0LL);
          v54 = _mm_unpacklo_epi16(v53, (__m128i)0LL);
          v55 = _mm_unpackhi_epi8(v52, (__m128i)0LL);
          v56 = _mm_unpacklo_epi16(v55, (__m128i)0LL);
          v57 = _mm_add_epi32(_mm_unpackhi_epi16(v55, (__m128i)0LL), v38);
          v58 = _mm_add_epi32(v56, v37);
          v59 = _mm_add_epi32(_mm_unpackhi_epi16(v53, (__m128i)0LL), v35);
          v60 = _mm_add_epi32(v54, v34);
          *(__m128i *)&v13[v14 + 32788] = _mm_packus_epi16(
                                            _mm_packus_epi16(
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v60), 0x1Fu), v60),
                                                v7),
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v59), 0x1Fu), v59),
                                                v7)),
                                            _mm_packus_epi16(
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v58), 0x1Fu), v58),
                                                v7),
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v57), 0x1Fu), v57),
                                                v7)));
          v61 = _mm_loadu_si128(v12 + 2);
          v62 = _mm_loadu_si128(v12 + 3);
          v63 = _mm_packus_epi16(
                  _mm_unpacklo_epi64(
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v61, (__m128i)0LL), 231), 231),
                        232),
                      177),
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v61, (__m128i)0LL), 231), 231),
                        232),
                      177)),
                  _mm_unpacklo_epi64(
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v62, (__m128i)0LL), 231), 231),
                        232),
                      177),
                    _mm_shufflelo_epi16(
                      _mm_shuffle_epi32(
                        _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_unpackhi_epi8(v62, (__m128i)0LL), 231), 231),
                        232),
                      177)));
          v64 = _mm_packus_epi16(_mm_and_si128(v61, si128), _mm_and_si128(v62, si128));
          v65 = _mm_unpacklo_epi8(v64, (__m128i)0LL);
          v66 = _mm_unpackhi_epi8(v64, (__m128i)0LL);
          v67 = _mm_and_si128(
                  _mm_packs_epi16(
                    _mm_packs_epi32(
                      _mm_srai_epi32(_mm_sub_epi32(v6, _mm_unpacklo_epi16(v65, (__m128i)0LL)), 0x1Fu),
                      _mm_srai_epi32(_mm_sub_epi32(v6, _mm_unpackhi_epi16(v65, (__m128i)0LL)), 0x1Fu)),
                    _mm_packs_epi32(
                      _mm_srai_epi32(_mm_sub_epi32(v6, _mm_unpacklo_epi16(v66, (__m128i)0LL)), 0x1Fu),
                      _mm_srai_epi32(_mm_sub_epi32(v6, _mm_unpackhi_epi16(v66, (__m128i)0LL)), 0x1Fu))),
                  v63);
          v68 = _mm_unpacklo_epi8(v28, (__m128i)0LL);
          v69 = _mm_unpacklo_epi16(v68, (__m128i)0LL);
          v70 = _mm_unpackhi_epi8(v28, (__m128i)0LL);
          v71 = _mm_unpacklo_epi16(v70, (__m128i)0LL);
          v72 = _mm_unpacklo_epi8(v67, (__m128i)0LL);
          v73 = _mm_unpacklo_epi16(v72, (__m128i)0LL);
          v74 = _mm_unpackhi_epi16(v72, (__m128i)0LL);
          v75 = _mm_unpackhi_epi8(v67, (__m128i)0LL);
          v76 = _mm_unpacklo_epi16(v75, (__m128i)0LL);
          v77 = _mm_unpackhi_epi16(v75, (__m128i)0LL);
          v78 = _mm_add_epi32(_mm_unpackhi_epi16(v70, (__m128i)0LL), v77);
          v79 = _mm_add_epi32(v71, v76);
          v80 = _mm_add_epi32(_mm_unpackhi_epi16(v68, (__m128i)0LL), v74);
          v81 = _mm_add_epi32(v69, v73);
          *(__m128i *)&v13[v14 + 36] = _mm_packus_epi16(
                                         _mm_packus_epi16(
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v81), 0x1Fu), v81),
                                             v7),
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v80), 0x1Fu), v80),
                                             v7)),
                                         _mm_packus_epi16(
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v79), 0x1Fu), v79),
                                             v7),
                                           _mm_and_si128(
                                             _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v78), 0x1Fu), v78),
                                             v7)));
          v82 = _mm_loadu_si128((const __m128i *)&v13[v14 + 16420]);
          v83 = _mm_unpacklo_epi8(v82, (__m128i)0LL);
          v84 = _mm_unpacklo_epi16(v83, (__m128i)0LL);
          v85 = _mm_unpackhi_epi8(v82, (__m128i)0LL);
          v86 = _mm_unpacklo_epi16(v85, (__m128i)0LL);
          v87 = _mm_add_epi32(_mm_unpackhi_epi16(v85, (__m128i)0LL), v77);
          v88 = _mm_add_epi32(v86, v76);
          v89 = _mm_add_epi32(_mm_unpackhi_epi16(v83, (__m128i)0LL), v74);
          v90 = _mm_add_epi32(v84, v73);
          *(__m128i *)&v13[v14 + 16420] = _mm_packus_epi16(
                                            _mm_packus_epi16(
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v90), 0x1Fu), v90),
                                                v7),
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v89), 0x1Fu), v89),
                                                v7)),
                                            _mm_packus_epi16(
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v88), 0x1Fu), v88),
                                                v7),
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v87), 0x1Fu), v87),
                                                v7)));
          v91 = _mm_loadu_si128((const __m128i *)&v13[v14 + 32804]);
          v92 = _mm_unpackhi_epi8(v91, (__m128i)0LL);
          v93 = _mm_add_epi32(_mm_unpackhi_epi16(v92, (__m128i)0LL), v77);
          v94 = _mm_add_epi32(_mm_unpacklo_epi16(v92, (__m128i)0LL), v76);
          v95 = _mm_unpacklo_epi8(v91, (__m128i)0LL);
          v96 = _mm_add_epi32(_mm_unpackhi_epi16(v95, (__m128i)0LL), v74);
          v97 = _mm_add_epi32(_mm_unpacklo_epi16(v95, (__m128i)0LL), v73);
          *(__m128i *)&v13[v14 + 32804] = _mm_packus_epi16(
                                            _mm_packus_epi16(
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v97), 0x1Fu), v97),
                                                v7),
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v96), 0x1Fu), v96),
                                                v7)),
                                            _mm_packus_epi16(
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v94), 0x1Fu), v94),
                                                v7),
                                              _mm_and_si128(
                                                _mm_or_si128(_mm_srai_epi32(_mm_sub_epi32(v7, v93), 0x1Fu), v93),
                                                v7)));
        }
        else
        {
          p_occupancy = (__int64)&px[v10].occupancy;
          for ( j = 0; j != 32; ++j )
          {
            v17 = (unsigned __int8)(*(_BYTE *)(p_occupancy + 2 * j)
                                  & ((1 - *(unsigned __int8 *)(p_occupancy + 2 * j - 1)) >> 31));
            v18 = v17 + v8[j - 0x8000];
            v8[j - 0x8000] = v18 | ((255 - v18) >> 31);
            v19 = v17 + v8[j - 0x4000];
            v8[j - 0x4000] = v19 | ((255 - v19) >> 31);
            v8[j] = (v17 + v8[j]) | ((255 - (v17 + v8[j])) >> 31);
          }
        }
        v8 += 32;
      }
      ++v4;
      v3 += 1024;
    }
    while ( v4 != 16 );
  }
}


// Address: 0x1fccc50 | Name: _ZN3RBX5Voxel9Voxelizer32occupancyUpdateChunkPartsPerformERNS0_14OccupancyChunkERKNSt3__16vectorINS0_23VoxelizerPartDescriptorENS4_9allocatorIS6_EEEE
void __fastcall RBX::Voxel::Voxelizer::occupancyUpdateChunkPartsPerform(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const std::vector<RBX::Voxel::VoxelizerPartDescriptor> *data)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm2
  __m128 v5; // xmm6
  int x; // eax
  int y; // ecx
  int z; // esi
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  const RBX::Voxel::VoxelizerPartDescriptor_0 *v12; // rbx
  const RBX::Voxel::VoxelizerPartDescriptor_0 *v13; // r13
  RBX::Extents chunkExtents; // [rsp+8h] [rbp-40h] BYREF

  x = chunk->index.x;
  y = chunk->index.y;
  z = chunk->index.z;
  v3.m128_f32[0] = (float)((float)x * 32.0) * 4.0;
  v4.m128_f32[0] = (float)((float)y * 16.0) * 4.0;
  v10 = _mm_unpacklo_ps(v3, v4);
  v11 = 0;
  v11.m128_f32[0] = (float)((float)(x + 1) * 32.0) * 4.0;
  v5.m128_f32[0] = (float)((float)(y + 1) * 16.0) * 4.0;
  _mm_storel_ps((double *)&chunkExtents.low.x, v10);
  chunkExtents.low.z = (float)((float)z * 32.0) * 4.0;
  _mm_storel_ps((double *)&chunkExtents.high.x, _mm_unpacklo_ps(v11, v5));
  chunkExtents.high.z = (float)((float)(z + 1) * 32.0) * 4.0;
  v12 = *(const RBX::Voxel::VoxelizerPartDescriptor_0 **)data;
  v13 = (const RBX::Voxel::VoxelizerPartDescriptor_0 *)*((_QWORD *)data + 1);
  if ( *(const RBX::Voxel::VoxelizerPartDescriptor_0 **)data != v13 )
  {
    do
      RBX::Voxel::Voxelizer::occupancyFillDescriptor(this, chunk, &chunkExtents, v12++);
    while ( v13 != v12 );
  }
}


// Address: 0x1fccd40 | Name: _ZN3RBX5VoxelL23computeAnisotropyValuesERKN3G3D15CoordinateFrameENS1_7Vector3ERNS0_11AnisoValuesE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Voxel::computeAnisotropyValues(
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector3 sizeCellsClamped,
        RBX::Voxel::AnisoValues *valuesOut)
{
  __int128 v3; // xmm0
  float v4; // xmm1_4
  float v5; // xmm1_4
  float v6; // xmm1_4
  __m128 v7; // xmm0
  __m128 v8; // xmm3
  __m128 v9; // xmm1
  float v10; // xmm2_4
  __m128 v11; // xmm8
  float v12; // xmm5_4
  __m128 v13; // xmm4
  float v14; // xmm2_4
  __m128 v15; // xmm0
  __m128 v16; // xmm3
  __m128 v17; // xmm7
  float v18; // xmm7_4
  __m128 v19; // xmm7
  __m128 v20; // xmm4
  float v21; // xmm7_4
  float v22; // xmm1_4
  float v23; // xmm7_4
  G3D::Vector3 vector; // [rsp+8h] [rbp-70h] BYREF
  float z; // [rsp+18h] [rbp-60h]
  float v26; // [rsp+1Ch] [rbp-5Ch]
  __m128 v27; // [rsp+20h] [rbp-58h]
  __m128 v28; // [rsp+30h] [rbp-48h]
  __m128 v29; // [rsp+40h] [rbp-38h]
  __m128 v30; // [rsp+50h] [rbp-28h]
  __m128 v31; // [rsp+60h] [rbp-18h]
  G3D::Vector3 v32; // 0:kr00_12.12
  G3D::Vector3 v33; // 0:kr14_12.12
  G3D::Vector3 v34; // 0:kr20_12.12

  z = sizeCellsClamped.z;
  v27 = *(__m128 *)&sizeCellsClamped.x;
  valuesOut->rotation.elt[2][2] = cframe->rotation.elt[2][2];
  v3 = *(_OWORD *)&cframe->rotation.elt[0][0];
  *(_OWORD *)&valuesOut->rotation.elt[1][1] = *(_OWORD *)&cframe->rotation.elt[1][1];
  *(_OWORD *)&valuesOut->rotation.elt[0][0] = v3;
  v4 = fabs(valuesOut->rotation.elt[0][2]);
  _mm_storel_ps(
    (double *)&vector.x,
    _mm_and_ps((__m128)*(unsigned __int64 *)&valuesOut->rotation.elt[0][0], (__m128)xmmword_3E5B40));
  vector.z = v4;
  G3D::Matrix3::setRow(&valuesOut->rotation, 0, &vector);
  v5 = fabs(valuesOut->rotation.elt[1][2]);
  _mm_storel_ps(
    (double *)&vector.x,
    _mm_and_ps((__m128)*(unsigned __int64 *)&valuesOut->rotation.elt[1][0], (__m128)xmmword_3E5B40));
  vector.z = v5;
  G3D::Matrix3::setRow(&valuesOut->rotation, 1, &vector);
  v6 = fabs(valuesOut->rotation.elt[2][2]);
  _mm_storel_ps(
    (double *)&vector.x,
    _mm_and_ps((__m128)*(unsigned __int64 *)&valuesOut->rotation.elt[2][0], (__m128)xmmword_3E5B40));
  vector.z = v6;
  G3D::Matrix3::setRow(&valuesOut->rotation, 2, &vector);
  v7 = (__m128)0x3F800000u;
  v8 = _mm_shuffle_ps(v27, v27, 229);
  v9 = (__m128)0x3F800000u;
  v31 = v8;
  v10 = 1.0 / z;
  valuesOut->occupancyScale.x = 1.0 / v27.m128_f32[0];
  valuesOut->occupancyScale.y = 1.0 / v8.m128_f32[0];
  valuesOut->occupancyScale.z = v10;
  valuesOut->occupancyScale.w = 0.0;
  v32 = G3D::Matrix3::column(&valuesOut->rotation, 0);
  v7.m128_i32[0] = LODWORD(v32.x);
  v7.m128_i32[1] = LODWORD(v32.y);
  v30 = v7;
  v26 = v32.z;
  v33 = G3D::Matrix3::column(&valuesOut->rotation, 1);
  v7.m128_i32[0] = LODWORD(v33.x);
  v7.m128_i32[1] = LODWORD(v33.y);
  v9.m128_i32[0] = LODWORD(v33.z);
  v29 = v7;
  v28 = v9;
  v34 = G3D::Matrix3::column(&valuesOut->rotation, 2);
  v7.m128_i32[0] = LODWORD(v34.x);
  v7.m128_i32[1] = LODWORD(v34.y);
  v11.m128_i32[0] = v29.m128_i32[0];
  v12 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
  v13 = _mm_shuffle_ps(v29, v29, 229);
  v16 = (__m128)LODWORD(v26);
  v14 = (float)(v30.m128_f32[0] + v29.m128_f32[0]) + v34.x;
  v15 = _mm_shuffle_ps(v7, v7, 229);
  v15.m128_f32[0] = v15.m128_f32[0] + (float)(v13.m128_f32[0] + v12);
  v16.m128_f32[0] = (float)(v26 + v28.m128_f32[0]) + v34.z;
  if ( v30.m128_f32[0] <= v12 || v30.m128_f32[0] <= v26 )
  {
    if ( v12 <= v26 )
    {
      v20 = _mm_cmplt_ss(v13, v11);
      LODWORD(v18) = _mm_andnot_ps(v20, v15).m128_u32[0] | LODWORD(v14) & v20.m128_i32[0];
      v14 = (float)(v26 + v28.m128_f32[0]) + v34.z;
    }
    else
    {
      v19 = _mm_cmplt_ss(v28, v11);
      LODWORD(v18) = _mm_andnot_ps(v19, v16).m128_u32[0] | LODWORD(v14) & v19.m128_i32[0];
      v14 = v15.m128_f32[0];
    }
  }
  else
  {
    v17 = _mm_cmplt_ss(v28, v13);
    LODWORD(v18) = _mm_andnot_ps(v17, v16).m128_u32[0] | v15.m128_i32[0] & v17.m128_i32[0];
  }
  v21 = v18 + -1.0;
  v22 = (float)((float)(1.0 - v31.m128_f32[0]) * v21) * 0.5;
  v23 = (float)(v21 * (float)(1.0 - z)) * 0.5;
  valuesOut->occupancyOffset.x = (float)((float)(v14 + -1.0) * (float)(1.0 - v27.m128_f32[0])) * 0.5;
  valuesOut->occupancyOffset.y = v22;
  valuesOut->occupancyOffset.z = v23;
  valuesOut->occupancyOffset.w = 0.0;
}


// Address: 0x1fccf90 | Name: _ZN3RBX5Voxel9Voxelizer22occupancyFillBlockDFAAILb1EEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS8_15CoordinateFrameEf
void __fastcall RBX::Voxel::Voxelizer::occupancyFillBlockDFAA<true>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents_,
        const RBX::CoordinateFrame *cframe,
        float transparency)
{
  float y; // xmm4_4
  __m128 v7; // xmm3
  __m128 v8; // xmm1
  float v9; // xmm5_4
  __m128 v10; // xmm1
  __m128 v11; // xmm15
  float v12; // xmm5_4
  __m128 v13; // xmm9
  __m128 x_low; // xmm7
  float x; // xmm2_4
  __m128 v16; // xmm6
  __m128 v17; // xmm4
  __m128 y_low; // xmm5
  __int64 v19; // r14
  __int128 v20; // xmm12
  __m128 v21; // rt1
  __m128 v22; // xmm7
  int v23; // r9d
  float z; // xmm8_4
  __m128 v25; // xmm5
  float v26; // xmm11_4
  __m128 v27; // xmm4
  int v28; // edx
  __m128 v29; // xmm14
  __m128 v30; // xmm5
  __m128 v31; // xmm3
  __m128 v32; // xmm4
  int v33; // ecx
  __m128 v34; // xmm15
  __m128 v35; // xmm3
  __m128 v36; // xmm7
  int v37; // edi
  float v38; // xmm9_4
  __m128 v39; // xmm3
  int v40; // ebx
  int v41; // eax
  int v42; // edx
  int v43; // ebp
  int v44; // eax
  __int128 v45; // xmm2
  float v46; // xmm4_4
  float v47; // xmm7_4
  __m128 v48; // xmm12
  float v49; // xmm6_4
  float v50; // xmm5_4
  float v51; // xmm4_4
  float v52; // xmm7_4
  __int128 v53; // xmm6
  float v54; // xmm3_4
  float v55; // xmm9_4
  __int128 v56; // xmm1
  int v57; // r8d
  __m128 v58; // xmm8
  __int64 v59; // r10
  __int64 v60; // rsi
  __int128 v61; // xmm1
  float v62; // xmm2_4
  float v63; // xmm9_4
  float v64; // xmm10_4
  _BYTE *v65; // r11
  unsigned __int8 *v66; // r13
  __int64 v67; // r15
  __int128 v68; // xmm2
  float v69; // xmm7_4
  float v70; // xmm11_4
  float v71; // xmm13_4
  float v72; // xmm0_4
  float v73; // xmm12_4
  __int128 v74; // xmm14
  __m128 v75; // xmm6
  __int128 v76; // xmm2
  _BYTE *v77; // rbp
  __int64 v78; // rcx
  float v79; // xmm15_4
  float v80; // xmm1_4
  float v81; // xmm7_4
  int v82; // ebx
  int v83; // esi
  int v84; // ebx
  char *v85; // r9
  int v86; // esi
  int v87; // ebp
  int v88; // ebx
  float v89; // xmm7_4
  int v90; // r10d
  unsigned __int8 *v91; // r8
  float v92; // xmm1_4
  float v93; // xmm6_4
  int v94; // esi
  int v95; // ecx
  int v96; // esi
  bool v97; // cc
  __int128 v98; // xmm0
  float v99; // [rsp+0h] [rbp-144h]
  float v100; // [rsp+4h] [rbp-140h]
  int v101; // [rsp+Ch] [rbp-138h]
  __int64 v102; // [rsp+14h] [rbp-130h]
  float v103; // [rsp+1Ch] [rbp-128h]
  float v104; // [rsp+20h] [rbp-124h]
  float v105; // [rsp+28h] [rbp-11Ch]
  __int128 v106; // [rsp+2Ch] [rbp-118h]
  __int128 v107; // [rsp+2Ch] [rbp-118h]
  char *v108; // [rsp+44h] [rbp-100h]
  unsigned __int8 *v109; // [rsp+4Ch] [rbp-F8h]
  float v111; // [rsp+5Ch] [rbp-E8h]
  float v112; // [rsp+6Ch] [rbp-D8h]
  float v113; // [rsp+6Ch] [rbp-D8h]
  float v114; // [rsp+7Ch] [rbp-C8h]
  float v115; // [rsp+7Ch] [rbp-C8h]
  float v116; // [rsp+8Ch] [rbp-B8h]
  float v117; // [rsp+8Ch] [rbp-B8h]
  float v118; // [rsp+9Ch] [rbp-A8h]
  __int128 v119; // [rsp+9Ch] [rbp-A8h]
  __int64 v120; // [rsp+B4h] [rbp-90h]
  float v121; // [rsp+CCh] [rbp-78h]
  float v122; // [rsp+DCh] [rbp-68h]

  y = extents_->y;
  v7 = _mm_unpacklo_ps((__m128)LODWORD(extents_->x), (__m128)LODWORD(extents_->z));
  v8 = _mm_mul_ps(
         _mm_and_ps(
           _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[0][2])),
           (__m128)xmmword_3E5B40),
         v7);
  v9 = (float)(fabs(cframe->rotation.elt[0][1]) * y) + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + v9;
  v11 = _mm_mul_ps(
          _mm_and_ps(
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[1][0]), (__m128)LODWORD(cframe->rotation.elt[1][2])),
            (__m128)xmmword_3E5B40),
          v7);
  v12 = (float)(fabs(cframe->rotation.elt[1][1]) * y) + v11.m128_f32[0];
  v34 = _mm_shuffle_ps(v11, v11, 229);
  v13 = _mm_mul_ps(
          _mm_and_ps(
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[2][0]), (__m128)LODWORD(cframe->rotation.elt[2][2])),
            (__m128)xmmword_3E5B40),
          v7);
  v13.m128_f32[0] = _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                  + (float)((float)(fabs(cframe->rotation.elt[2][1]) * y) + v13.m128_f32[0]);
  v29 = v10;
  v112 = v34.m128_f32[0] + v12;
  v34.m128_f32[0] = (float)(v34.m128_f32[0] + v12) * 0.5;
  x_low = (__m128)LODWORD(cframe->translation.x);
  x = chunkExtents->low.x;
  x_low.m128_f32[0] = (float)((float)(x_low.m128_f32[0] - (float)(v10.m128_f32[0] * 0.5)) - chunkExtents->low.x) * 0.25;
  v16.m128_i32[0] = 0;
  v17 = _mm_cmplt_ss(x_low, v16);
  y_low = (__m128)LODWORD(cframe->translation.y);
  v19 = (unsigned int)(int)COERCE_FLOAT(
                             _mm_andnot_ps(v17, x_low).m128_u32[0]
                           | COERCE_UNSIGNED_INT(x_low.m128_f32[0] + -0.99900001) & v17.m128_i32[0]);
  v20 = LODWORD(chunkExtents->low.y);
  y_low.m128_f32[0] = (float)((float)(y_low.m128_f32[0] - v34.m128_f32[0]) - *(float *)&v20) * 0.25;
  v21.m128_i32[0] = 0;
  v22 = _mm_cmplt_ss(y_low, v21);
  v23 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v22, y_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(y_low.m128_f32[0] + -0.99900001) & v22.m128_i32[0]);
  v116 = v13.m128_f32[0];
  v13.m128_f32[0] = v13.m128_f32[0] * 0.5;
  z = cframe->translation.z;
  v25 = (__m128)LODWORD(z);
  v26 = chunkExtents->low.z;
  v25.m128_f32[0] = (float)((float)(z - v13.m128_f32[0]) - v26) * 0.25;
  v21.m128_i32[0] = 0;
  v27 = _mm_cmplt_ss(v25, v21);
  v28 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v27, v25).m128_u32[0]
             | COERCE_UNSIGNED_INT(v25.m128_f32[0] + -0.99900001) & v27.m128_i32[0]);
  v118 = cframe->translation.x;
  v114 = x;
  v29.m128_f32[0] = (float)((float)((float)(v10.m128_f32[0] * 0.5) + v118) - x) * 0.25;
  v30 = (__m128)0xBC23D70A;
  v31 = v29;
  v31.m128_f32[0] = v29.m128_f32[0] + -0.0099999998;
  v16.m128_i32[0] = 0;
  v32 = _mm_cmplt_ss(v31, v16);
  v33 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v32, v31).m128_u32[0]
             | COERCE_UNSIGNED_INT((float)(v29.m128_f32[0] + -0.0099999998) + -0.99900001) & v32.m128_i32[0]);
  v100 = cframe->translation.y;
  v106 = v20;
  v34.m128_f32[0] = (float)((float)(v34.m128_f32[0] + v100) - *(float *)&v20) * 0.25;
  v35 = v34;
  v35.m128_f32[0] = v34.m128_f32[0] + -0.0099999998;
  v36 = _mm_cmplt_ss(v35, v16);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v35).m128_u32[0]
             | COERCE_UNSIGNED_INT((float)(v34.m128_f32[0] + -0.0099999998) + -0.99900001) & v36.m128_i32[0]);
  v38 = (float)((float)(v13.m128_f32[0] + z) - v26) * 0.25;
  v30.m128_f32[0] = v38 + -0.0099999998;
  v39 = _mm_cmplt_ss(v30, (__m128)0LL);
  v40 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v39, v30).m128_u32[0]
             | COERCE_UNSIGNED_INT((float)(v38 + -0.0099999998) + -0.99900001) & v39.m128_i32[0]);
  v41 = 0;
  if ( (int)v19 < 0 )
    v19 = 0;
  if ( v23 < 0 )
    v23 = 0;
  if ( v28 >= 0 )
    v41 = v28;
  v101 = v41;
  v42 = qword_2AB8E38 - 1;
  v43 = HIDWORD(qword_2AB8E38) - 1;
  v44 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v33 )
    v42 = v33;
  if ( v43 > v37 )
    v43 = v37;
  if ( v44 > v40 )
    v44 = v40;
  if ( v23 <= v43 )
  {
    v45 = 0x3F800000u;
    v10.m128_f32[0] = fmaxf(v10.m128_f32[0], 0.050000001);
    v46 = fmaxf(v112, 0.050000001);
    v47 = fmaxf(v116, 0.050000001);
    v48 = v10;
    v48.m128_f32[0] = fminf(v10.m128_f32[0] * 0.25, 1.0);
    v49 = fminf(v46 * 0.25, 1.0);
    v50 = fminf(v47 * 0.25, 1.0);
    v113 = (float)(v46 * 0.125) + 0.5;
    v117 = (float)(v47 * 0.125) + 0.5;
    v51 = (float)(v10.m128_f32[0] * 0.125) + 0.5;
    v122 = v49;
    v52 = v49 - fmaxf((float)(v34.m128_f32[0] - (float)v37) + -1.0, 0.0);
    v53 = 0x3F800000u;
    *(float *)&v53 = 1.0 / (float)(v48.m128_f32[0] - fmaxf((float)(v29.m128_f32[0] - (float)v33) + -1.0, 0.0));
    v103 = 1.0 / v52;
    v105 = 1.0 / (float)(v50 - fmaxf((float)(v38 - (float)v40) + -1.0, 0.0));
    v54 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    v55 = (float)((float)(v114 + (float)((float)((float)(int)v19 + 0.5) * 4.0)) - v118) * 0.25;
    v99 = (float)((float)(v26 + (float)((float)((float)v101 + 0.5) * 4.0)) - z) * 0.25;
    v56 = v106;
    *(float *)&v56 = (float)((float)(*(float *)&v106 + (float)((float)((float)v23 + 0.5) * 4.0)) - v100) * 0.25;
    v107 = v56;
    v57 = v42 - v19;
    *(float *)&v56 = fmaxf(v51 - fabs(v55), 0.0);
    v58 = v48;
    v121 = fminf(v48.m128_f32[0], *(float *)&v56);
    v104 = fminf(1.0, *(float *)&v56 * *(float *)&v53);
    v115 = v55;
    v111 = v55 + 1.0;
    v59 = v44;
    v120 = v43;
    v102 = (unsigned int)v23;
    v60 = v19 + ((unsigned __int64)(unsigned int)v23 << 10) + 32LL * (unsigned int)v101;
    v109 = &chunk->occupancy[2][0][0][v60 + 1];
    v108 = (char *)chunk->occupancy[2] + v60;
    do
    {
      v61 = v45;
      if ( v101 <= v44 )
      {
        v62 = fmaxf(v113 - COERCE_FLOAT(v107 & 0x7FFFFFFF), 0.0);
        v63 = fminf(v122, v62);
        v64 = fminf(*(float *)&v61, v62 * v103);
        v65 = v108;
        v66 = v109;
        v67 = (unsigned int)v101;
        v68 = LODWORD(v99);
        do
        {
          v69 = fmaxf(v117 - COERCE_FLOAT(v68 & 0x7FFFFFFF), 0.0);
          v70 = fminf(v50, v69);
          v71 = *(float *)&v61;
          v72 = fminf(*(float *)&v61, v69 * v105);
          v73 = (float)(v54 * v63) * v70;
          v119 = v68;
          if ( v57 > 2 )
          {
            v74 = v53;
            v85 = (char *)chunk + 1024 * v102 + 32 * v67;
            v86 = (unsigned __int8)v85[v19 + 20] + (int)(float)(v104 * v73);
            v87 = (unsigned __int8)v85[v19 + 16404] + (int)(float)((float)((float)(v121 * v70) * v64) * v54);
            v88 = (unsigned __int8)v85[v19 + 32788] + (int)(float)((float)((float)(v121 * v63) * v72) * v54);
            v85[v19 + 20] = v86 | ((255 - v86) >> 31);
            v85[v19 + 16404] = v87 | ((255 - v87) >> 31);
            v85[v19 + 32788] = v88 | ((255 - v88) >> 31);
            v89 = v111;
            v76 = v61;
            if ( (int)v19 + 1 < v42 )
            {
              v90 = v19 + 1;
              v91 = v66;
              v89 = v111;
              do
              {
                *(v91 - 0x8000) = ((int)v73 + *(v91 - 0x8000)) | ((255 - ((int)v73 + *(v91 - 0x8000))) >> 31);
                *(v91 - 0x4000) = ((int)(float)((float)(v64 * v70) * v54) + *(v91 - 0x4000))
                                | ((255 - ((int)(float)((float)(v64 * v70) * v54) + *(v91 - 0x4000))) >> 31);
                *v91 = ((int)(float)((float)(v63 * v72) * v54) + *v91)
                     | ((255 - ((int)(float)((float)(v63 * v72) * v54) + *v91)) >> 31);
                v89 = v89 + *(float *)&v61;
                ++v91;
                ++v90;
              }
              while ( v42 > v90 );
            }
            v92 = fmaxf(v51 - fabs(v89), 0.0);
            v93 = fminf(v58.m128_f32[0], v92);
            v94 = (unsigned __int8)v85[v42 + 20] + (int)(float)(v73 * fminf(v71, v92 * *(float *)&v74));
            v85[v42 + 20] = v94 | ((255 - v94) >> 31);
            v95 = (unsigned __int8)v85[v42 + 16404] + (int)(float)((float)((float)(v70 * v93) * v64) * v54);
            v85[v42 + 16404] = v95 | ((255 - v95) >> 31);
            v96 = (unsigned __int8)v85[v42 + 32788] + (int)(float)((float)(v72 * (float)(v93 * v63)) * v54);
            v85[v42 + 32788] = v96 | ((255 - v96) >> 31);
            v75 = v58;
            v57 = v42 - v19;
            v59 = v44;
          }
          else
          {
            v74 = v53;
            v75 = v58;
            v76 = v61;
            if ( v42 >= (int)v19 )
            {
              v77 = v65;
              v78 = v19 - 1;
              v79 = v115;
              do
              {
                v80 = fmaxf(v51 - COERCE_FLOAT(LODWORD(v79) & 0x7FFFFFFF), 0.0);
                v81 = fminf(v58.m128_f32[0], v80);
                v82 = (unsigned __int8)*(v77 - 0x8000) + (int)(float)(fminf(*(float *)&v76, v80 * *(float *)&v74) * v73);
                *(v77 - 0x8000) = v82 | ((255 - v82) >> 31);
                v83 = (unsigned __int8)*(v77 - 0x4000) + (int)(float)((float)((float)(v70 * v81) * v64) * v54);
                *(v77 - 0x4000) = v83 | ((255 - v83) >> 31);
                v84 = (unsigned __int8)*v77 + (int)(float)((float)((float)(v81 * v63) * v72) * v54);
                *v77 = v84 | ((255 - v84) >> 31);
                v79 = v79 + *(float *)&v76;
                ++v78;
                ++v77;
              }
              while ( v78 < v42 );
            }
          }
          v61 = v76;
          v68 = v119;
          *(float *)&v68 = *(float *)&v119 + *(float *)&v61;
          v66 += 32;
          v65 += 32;
          v97 = v67++ < v59;
          v58 = v75;
          v53 = v74;
        }
        while ( v97 );
      }
      v98 = v107;
      *(float *)&v98 = *(float *)&v107 + *(float *)&v61;
      v107 = v98;
      v109 += 1024;
      v108 += 1024;
      v97 = v102++ < v120;
      v45 = v61;
    }
    while ( v97 );
  }
}


// Address: 0x1fcd970 | Name: _ZN3RBX5Voxel9Voxelizer22occupancyFillBlockDFAAILb0EEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS8_15CoordinateFrameEf
void __fastcall RBX::Voxel::Voxelizer::occupancyFillBlockDFAA<false>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents_,
        const RBX::CoordinateFrame *cframe,
        float transparency)
{
  float y; // xmm4_4
  __m128 v7; // xmm3
  __m128 v8; // xmm12
  float v9; // xmm5_4
  __m128 v10; // xmm12
  __m128 v11; // xmm10
  float v12; // xmm5_4
  __m128 v13; // xmm10
  __m128 v14; // xmm15
  float v15; // xmm5_4
  __m128 v16; // xmm15
  __m128 v17; // xmm11
  __m128 x_low; // xmm3
  float x; // xmm1_4
  __m128 v20; // xmm4
  unsigned __int32 v21; // xmm5_4
  __m128 y_low; // xmm3
  __int64 v23; // r10
  float v24; // xmm13_4
  __m128 v25; // xmm5
  int v26; // r9d
  __m128 v27; // xmm5
  __m128 z_low; // xmm3
  float z; // xmm14_4
  __m128 v30; // xmm7
  int v31; // edx
  __m128 v32; // xmm7
  int v33; // edi
  __m128 v34; // xmm7
  int v35; // ebx
  __m128 v36; // xmm3
  int v37; // ecx
  int v38; // eax
  int v39; // r12d
  int v40; // ebp
  int v41; // eax
  float v42; // xmm3_4
  float v43; // xmm9_4
  float v44; // xmm11_4
  float v45; // xmm12_4
  float v46; // xmm15_4
  float v47; // xmm1_4
  float v48; // xmm3_4
  float v49; // xmm11_4
  float v50; // xmm13_4
  float v51; // xmm14_4
  __int64 v52; // rsi
  float v53; // xmm4_4
  _BYTE *v54; // r11
  unsigned __int8 *v55; // rsi
  __int64 v56; // r9
  float v57; // xmm9_4
  float v58; // xmm5_4
  _BYTE *v59; // rbp
  __int64 v60; // rcx
  float v61; // xmm8_4
  int v62; // ebx
  int v63; // eax
  char *v64; // r15
  int v65; // ecx
  int v66; // edx
  int v67; // ecx
  int v68; // ebp
  int v69; // ecx
  float v70; // xmm7_4
  int v71; // ecx
  int v72; // ebp
  unsigned __int8 *v73; // r8
  float v74; // xmm5_4
  int v75; // ecx
  int v76; // ecx
  int v77; // ecx
  bool v78; // cc
  float v79; // [rsp+0h] [rbp-B4h]
  float v80; // [rsp+4h] [rbp-B0h]
  __int64 v81; // [rsp+4h] [rbp-B0h]
  int v82; // [rsp+Ch] [rbp-A8h]
  int v83; // [rsp+10h] [rbp-A4h]
  float v84; // [rsp+14h] [rbp-A0h]
  float v85; // [rsp+1Ch] [rbp-98h]
  float v86; // [rsp+20h] [rbp-94h]
  char *v87; // [rsp+24h] [rbp-90h]
  unsigned __int8 *v88; // [rsp+2Ch] [rbp-88h]
  float v90; // [rsp+3Ch] [rbp-78h]
  float v91; // [rsp+3Ch] [rbp-78h]
  float v92; // [rsp+4Ch] [rbp-68h]
  __int64 v93; // [rsp+64h] [rbp-50h]
  float v94; // [rsp+6Ch] [rbp-48h]

  y = extents_->y;
  v7 = _mm_unpacklo_ps((__m128)LODWORD(extents_->x), (__m128)LODWORD(extents_->z));
  v8 = _mm_mul_ps(
         _mm_and_ps(
           _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[0][0]), (__m128)LODWORD(cframe->rotation.elt[0][2])),
           (__m128)xmmword_3E5B40),
         v7);
  v9 = (float)(fabs(cframe->rotation.elt[0][1]) * y) + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + v9;
  v11 = _mm_mul_ps(
          _mm_and_ps(
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[1][0]), (__m128)LODWORD(cframe->rotation.elt[1][2])),
            (__m128)xmmword_3E5B40),
          v7);
  v12 = (float)(fabs(cframe->rotation.elt[1][1]) * y) + v11.m128_f32[0];
  v13 = _mm_shuffle_ps(v11, v11, 229);
  v13.m128_f32[0] = v13.m128_f32[0] + v12;
  v14 = _mm_mul_ps(
          _mm_and_ps(
            _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[2][0]), (__m128)LODWORD(cframe->rotation.elt[2][2])),
            (__m128)xmmword_3E5B40),
          v7);
  v15 = (float)(fabs(cframe->rotation.elt[2][1]) * y) + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v16.m128_f32[0] = v16.m128_f32[0] + v15;
  v17 = v10;
  v90 = v13.m128_f32[0];
  v13.m128_f32[0] = v13.m128_f32[0] * 0.5;
  x_low = (__m128)LODWORD(cframe->translation.x);
  v79 = x_low.m128_f32[0];
  x = chunkExtents->low.x;
  x_low.m128_f32[0] = (float)((float)(x_low.m128_f32[0] - (float)(v10.m128_f32[0] * 0.5)) - chunkExtents->low.x) * 0.25;
  v20 = _mm_cmplt_ss(x_low, (__m128)0LL);
  v21 = COERCE_UNSIGNED_INT(x_low.m128_f32[0] + -0.99900001) & v20.m128_i32[0];
  v20.m128_f32[0] = _mm_andnot_ps(v20, x_low).m128_f32[0];
  y_low = (__m128)LODWORD(cframe->translation.y);
  v80 = y_low.m128_f32[0];
  v23 = (unsigned int)(int)COERCE_FLOAT(v20.m128_i32[0] | v21);
  v24 = chunkExtents->low.y;
  y_low.m128_f32[0] = (float)((float)(y_low.m128_f32[0] - v13.m128_f32[0]) - v24) * 0.25;
  v25 = _mm_cmplt_ss(y_low, (__m128)0LL);
  v26 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v25, y_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(y_low.m128_f32[0] + -0.99900001) & v25.m128_i32[0]);
  v27 = v16;
  z_low = (__m128)LODWORD(cframe->translation.z);
  z = chunkExtents->low.z;
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] - (float)(v16.m128_f32[0] * 0.5)) - z) * 0.25;
  v30 = _mm_cmplt_ss(z_low, (__m128)0LL);
  v31 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v30, z_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(z_low.m128_f32[0] + -0.99900001) & v30.m128_i32[0]);
  v92 = x;
  v17.m128_f32[0] = (float)((float)((float)((float)(v10.m128_f32[0] * 0.5) + v79) - x) * 0.25) + -0.0099999998;
  v32 = _mm_cmplt_ss(v17, (__m128)0LL);
  v33 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v32, v17).m128_u32[0]
             | COERCE_UNSIGNED_INT(v17.m128_f32[0] + -0.99900001) & v32.m128_i32[0]);
  v13.m128_f32[0] = (float)((float)((float)(v13.m128_f32[0] + v80) - v24) * 0.25) + -0.0099999998;
  v34 = _mm_cmplt_ss(v13, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v13).m128_u32[0]
             | COERCE_UNSIGNED_INT(v13.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v84 = cframe->translation.z;
  v27.m128_f32[0] = (float)((float)((float)((float)(v16.m128_f32[0] * 0.5) + v84) - z) * 0.25) + -0.0099999998;
  v36 = _mm_cmplt_ss(v27, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v27).m128_u32[0]
             | COERCE_UNSIGNED_INT(v27.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v38 = 0;
  if ( (int)v23 < 0 )
    v23 = 0;
  if ( v26 < 0 )
    v26 = 0;
  if ( v31 >= 0 )
    v38 = v31;
  v83 = v38;
  v39 = qword_2AB8E38 - 1;
  v40 = HIDWORD(qword_2AB8E38) - 1;
  v41 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v33 )
    v39 = v33;
  if ( v40 > v35 )
    v40 = v35;
  if ( v41 > v37 )
    v41 = v37;
  v82 = v41;
  if ( v26 <= v40 )
  {
    v42 = fmaxf(v10.m128_f32[0], 1.0);
    v43 = fmaxf(v90, 1.0);
    v44 = fmaxf(v16.m128_f32[0], 1.0);
    v45 = (float)(v42 * 0.125) + 0.5;
    v91 = (float)(v43 * 0.125) + 0.5;
    v46 = (float)(v44 * 0.125) + 0.5;
    v85 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    v47 = (float)((float)(x + (float)((float)((float)(int)v23 + 0.5) * 4.0)) - v79) * 0.25;
    v86 = (float)((float)(z + (float)((float)((float)v83 + 0.5) * 4.0)) - v84) * 0.25;
    v48 = fminf(v42 * 0.25, 1.0);
    v94 = fminf(v43 * 0.25, 1.0);
    v49 = fminf(v44 * 0.25, 1.0);
    v50 = (float)((float)(v24 + (float)((float)((float)v26 + 0.5) * 4.0)) - v80) * 0.25;
    v51 = fminf(
            v48,
            fmaxf(v45 - fabs((float)((float)(v92 + (float)((float)((float)(int)v23 + 0.5) * 4.0)) - v79) * 0.25), 0.0));
    v93 = v40;
    v81 = (unsigned int)v26;
    v52 = v23 + ((unsigned __int64)(unsigned int)v26 << 10) + 32LL * (unsigned int)v83;
    v88 = &chunk->occupancy[2][0][0][v52 + 1];
    v87 = (char *)chunk->occupancy[2] + v52;
    do
    {
      if ( v83 <= v82 )
      {
        v53 = fminf(v94, fmaxf(v91 - COERCE_FLOAT(LODWORD(v50) & 0x7FFFFFFF), 0.0)) * v85;
        v54 = v87;
        v55 = v88;
        v56 = (unsigned int)v83;
        v57 = v86;
        do
        {
          v58 = fminf(v49, fmaxf(v46 - COERCE_FLOAT(LODWORD(v57) & 0x7FFFFFFF), 0.0)) * v53;
          if ( v39 - (int)v23 > 2 )
          {
            v63 = (int)(float)(v51 * v58);
            v64 = (char *)chunk + 1024 * v81 + 32 * v56;
            v65 = v63 + (unsigned __int8)v64[v23 + 20];
            v66 = v65 | ((255 - v65) >> 31);
            v67 = v63 + (unsigned __int8)v64[v23 + 16404];
            v68 = v67 | ((255 - v67) >> 31);
            v69 = v63 + (unsigned __int8)v64[v23 + 32788];
            v64[v23 + 20] = v66;
            v64[v23 + 16404] = v68;
            v64[v23 + 32788] = v69 | ((255 - v69) >> 31);
            v70 = v47 + 1.0;
            if ( (int)v23 + 1 < v39 )
            {
              v71 = (int)v58;
              v72 = v23 + 1;
              v73 = v55;
              v70 = v47 + 1.0;
              do
              {
                *(v73 - 0x8000) = (v71 + *(v73 - 0x8000)) | ((255 - (v71 + *(v73 - 0x8000))) >> 31);
                *(v73 - 0x4000) = (v71 + *(v73 - 0x4000)) | ((255 - (v71 + *(v73 - 0x4000))) >> 31);
                *v73 = (v71 + *v73) | ((255 - (v71 + *v73)) >> 31);
                v70 = v70 + 1.0;
                ++v73;
                ++v72;
              }
              while ( v39 > v72 );
            }
            v74 = v58 * fminf(v48, fmaxf(v45 - fabs(v70), 0.0));
            v75 = (int)v74 + (unsigned __int8)v64[v39 + 20];
            v64[v39 + 20] = v75 | ((255 - v75) >> 31);
            v76 = (int)v74 + (unsigned __int8)v64[v39 + 16404];
            v64[v39 + 16404] = v76 | ((255 - v76) >> 31);
            v77 = (int)v74 + (unsigned __int8)v64[v39 + 32788];
            v64[v39 + 32788] = v77 | ((255 - v77) >> 31);
          }
          else if ( v39 >= (int)v23 )
          {
            v59 = v54;
            v60 = v23 - 1;
            v61 = (float)((float)(v92 + (float)((float)((float)(int)v23 + 0.5) * 4.0)) - v79) * 0.25;
            do
            {
              v62 = (int)(float)(fminf(v48, fmaxf(v45 - COERCE_FLOAT(LODWORD(v61) & 0x7FFFFFFF), 0.0)) * v58);
              *(v59 - 0x8000) = (v62 + *(v59 - 0x8000)) | ((255 - (v62 + (unsigned __int8)*(v59 - 0x8000))) >> 31);
              *(v59 - 0x4000) = (v62 + *(v59 - 0x4000)) | ((255 - (v62 + (unsigned __int8)*(v59 - 0x4000))) >> 31);
              *v59 = (v62 + *v59) | ((255 - (v62 + (unsigned __int8)*v59)) >> 31);
              v61 = v61 + 1.0;
              ++v60;
              ++v59;
            }
            while ( v60 < v39 );
          }
          v57 = v57 + 1.0;
          v55 += 32;
          v54 += 32;
          v78 = v56++ < v82;
        }
        while ( v78 );
      }
      v50 = v50 + 1.0;
      v88 += 1024;
      v87 += 1024;
      v78 = v81++ < v93;
    }
    while ( v78 );
  }
}


// Address: 0x1fce0f0 | Name: _ZN3RBX5Voxel9Voxelizer24occupancyFillBlockDFSIMDILb1EEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS8_15CoordinateFrameEf
void __fastcall RBX::Voxel::Voxelizer::occupancyFillBlockDFSIMD<true>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents_,
        const RBX::CoordinateFrame *cframe,
        float transparency)
{
  __m128 v7; // xmm4
  __m128 v8; // xmm8
  __m128 v9; // xmm6
  __m128 v10; // xmm3
  __m128 v11; // xmm0
  __m128 v12; // xmm2
  __m128 v13; // xmm3
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm7
  __m128i v19; // xmm6
  __m128 v20; // xmm15
  __m128 v21; // xmm14
  __m128 v22; // xmm9
  int v23; // eax
  int v24; // edx
  __m128 v25; // xmm0
  __m128 v26; // xmm0
  __m128 v27; // xmm12
  __m128 v28; // xmm5
  RBX::Vector4 occupancyOffset; // xmm4
  RBX::Vector4 occupancyScale; // xmm2
  int v31; // r12d
  int v32; // r13d
  __int64 v33; // r10
  __int64 v34; // r15
  unsigned __int8 *v35; // r14
  __m128 v36; // xmm10
  __m128 v37; // xmm11
  unsigned __int8 *v38; // rbp
  __int64 v39; // rdx
  __m128 v40; // xmm3
  unsigned __int8 *v41; // rax
  __int64 v42; // rdi
  __m128 v43; // xmm5
  __m128 v44; // xmm7
  __m128 v45; // xmm6
  __m128 v46; // xmm6
  __m128i v47; // xmm1
  int v48; // r9d
  int v49; // ecx
  int v50; // esi
  bool v51; // cc
  __m128 v53; // [rsp+10h] [rbp-148h]
  __m128 v54; // [rsp+10h] [rbp-148h]
  __m128 v55; // [rsp+20h] [rbp-138h]
  __int64 v56; // [rsp+20h] [rbp-138h]
  __m128 v57; // [rsp+30h] [rbp-128h]
  __int64 v58; // [rsp+30h] [rbp-128h]
  __m128i v59; // [rsp+40h] [rbp-118h] BYREF
  __m128i v60; // [rsp+50h] [rbp-108h] BYREF
  __m128 v61; // [rsp+60h] [rbp-F8h]
  __m128 v62; // [rsp+70h] [rbp-E8h]
  __m128 v63; // [rsp+80h] [rbp-D8h]
  __m128 v64; // [rsp+90h] [rbp-C8h]
  __m128 v65; // [rsp+A0h] [rbp-B8h]
  G3D::Vector4 v66; // [rsp+B0h] [rbp-A8h]
  __m128 v67; // [rsp+C0h] [rbp-98h]
  G3D::Vector4 v68; // [rsp+D0h] [rbp-88h] BYREF
  RBX::Voxel::AnisoValues valuesOut; // [rsp+E0h] [rbp-78h] BYREF
  G3D::Vector3 v70; // 0:kr14_12.12

  v65 = *(__m128 *)&cframe->rotation.elt[0][0];
  v61 = *(__m128 *)&cframe->rotation.elt[1][0];
  v62 = *(__m128 *)&cframe->rotation.elt[2][0];
  v7 = *(__m128 *)&cframe->translation.x;
  v8 = *(__m128 *)&extents_->x;
  v9 = *(__m128 *)&chunkExtents->low.x;
  v10 = _mm_unpacklo_ps(v65, v62);
  v11 = _mm_unpacklo_ps(v61, v62);
  v12 = _mm_unpacklo_ps(v10, v11);
  v13 = _mm_unpackhi_ps(v10, v11);
  v14 = _mm_mul_ps(*(__m128 *)&extents_->x, (__m128)xmmword_3E72A0);
  v67 = _mm_and_ps(v12, (__m128)xmmword_3E5B40);
  v64 = _mm_and_ps(v13, (__m128)xmmword_3E5B40);
  v63 = _mm_and_ps(_mm_unpacklo_ps(_mm_unpackhi_ps(v65, v62), _mm_unpackhi_ps(v61, v62)), (__m128)xmmword_3E5B40);
  v15 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v14, v14, 170), v63),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v14, v14, 85), v64), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 0), v67)));
  v55 = v7;
  v53 = v9;
  v16 = _mm_cvttps_epi32(_mm_mul_ps(_mm_sub_ps(_mm_sub_ps(v7, v15), v9), (__m128)xmmword_3E8FC0));
  v60 = _mm_andnot_si128(_mm_srai_epi32(v16, 0x1Fu), v16);
  v17 = _mm_cvttps_epi32(_mm_min_ps(_mm_mul_ps(_mm_sub_ps(_mm_add_ps(v15, v7), v9), (__m128)xmmword_3E8FC0), (__m128)xmmword_3E55F0));
  v57 = _mm_max_ps(v8, (__m128)xmmword_3E7B40);
  v59 = _mm_andnot_si128(_mm_srai_epi32(v17, 0x1Fu), v17);
  memset(&valuesOut.occupancyOffset, 0, 32);
  v66 = (G3D::Vector4)_mm_min_ps(_mm_mul_ps((__m128)xmmword_3E8FC0, v57), (__m128)stru_3E5460);
  v68 = v66;
  v70 = G3D::Vector4::xyz(&v68);
  RBX::Voxel::computeAnisotropyValues(cframe, v70, &valuesOut);
  v18 = _mm_load_si128(&v59);
  v19 = _mm_load_si128(&v60);
  v20 = v63;
  v21 = v64;
  v22 = v65;
  v23 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v19, 229));
  v24 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v18, 229));
  if ( v23 <= v24 )
  {
    v25 = (__m128)0x3F800000u;
    v25.m128_f32[0] = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    v26 = _mm_shuffle_ps(v25, v25, 0);
    v27 = _mm_add_ps(_mm_mul_ps(v57, (__m128)xmmword_3E9A00), (__m128)xmmword_3E72A0);
    v28 = _mm_sub_ps(
            _mm_add_ps(
              v53,
              _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(v19), (__m128)xmmword_3E72A0), (__m128)xmmword_3E6F50)),
            v55);
    occupancyOffset = valuesOut.occupancyOffset;
    occupancyScale = valuesOut.occupancyScale;
    v31 = _mm_cvtsi128_si32(v19);
    v32 = _mm_cvtsi128_si32(v18);
    v54 = _mm_mul_ps(
            _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v28, v28, 170), v62), _mm_mul_ps(_mm_shuffle_ps(v28, v28, 85), v61)),
              _mm_mul_ps(_mm_shuffle_ps(v28, v28, 0), v65)),
            (__m128)xmmword_3E8FC0);
    v60.m128i_i32[0] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v19, 78));
    v59.m128i_i32[0] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v18, 78));
    v33 = v59.m128i_i32[0];
    v34 = v23;
    v56 = v24;
    v58 = v60.m128i_i32[0];
    v35 = &chunk->occupancy[2][(__int64)v23][v60.m128i_i32[0]][v31];
    v36 = v67;
    v37 = (__m128)v66;
    do
    {
      v38 = v35;
      v39 = v58;
      v40 = v54;
      if ( v60.m128i_i32[0] <= v59.m128i_i32[0] )
      {
        do
        {
          v41 = v38;
          v42 = v31 - 1LL;
          v43 = v40;
          if ( v31 <= v32 )
          {
            do
            {
              v44 = _mm_sub_ps(v27, _mm_and_ps(v43, (__m128)xmmword_3E5B40));
              v45 = _mm_max_ps((__m128)0LL, _mm_min_ps(v44, v37));
              v46 = _mm_mul_ps(
                      _mm_shuffle_ps(v45, v45, 26),
                      _mm_mul_ps(
                        _mm_shuffle_ps(v45, v45, 1),
                        _mm_max_ps(
                          (__m128)0LL,
                          _mm_min_ps(
                            _mm_mul_ps(_mm_add_ps((__m128)occupancyOffset, v44), (__m128)occupancyScale),
                            (__m128)stru_3E5460))));
              v47 = _mm_cvttps_epi32(
                      _mm_mul_ps(
                        _mm_add_ps(
                          _mm_mul_ps(_mm_shuffle_ps(v46, v46, 170), v20),
                          _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v46, v46, 85), v21),
                            _mm_mul_ps(_mm_shuffle_ps(v46, v46, 0), v36))),
                        v26));
              v48 = *(v41 - 0x8000) + _mm_cvtsi128_si32(v47);
              *(v41 - 0x8000) = v48 | ((255 - v48) >> 31);
              v49 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v47, 229));
              *(v41 - 0x4000) = (*(v41 - 0x4000) + v49) | ((255 - (*(v41 - 0x4000) + v49)) >> 31);
              v50 = *v41 + _mm_cvtsi128_si32(_mm_shuffle_epi32(v47, 78));
              *v41 = v50 | ((255 - v50) >> 31);
              v43 = _mm_add_ps(v43, v22);
              ++v42;
              ++v41;
            }
            while ( v42 < v32 );
          }
          v40 = _mm_add_ps(v40, v62);
          v38 += 32;
          v51 = v39++ < v33;
        }
        while ( v51 );
      }
      v54 = _mm_add_ps(v54, v61);
      v35 += 1024;
      v51 = v34++ < v56;
    }
    while ( v51 );
  }
}


// Address: 0x1fce540 | Name: _ZN3RBX5Voxel9Voxelizer20occupancyFillBlockDFILb1EEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS8_15CoordinateFrameEf
void __fastcall RBX::Voxel::Voxelizer::occupancyFillBlockDF<true>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency)
{
  __m128 v6; // xmm5
  __m128 si128; // xmm12
  float y; // xmm6_4
  __m128 v9; // xmm8
  __m128 v10; // xmm4
  float v11; // xmm2_4
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  __m128 v14; // xmm2
  __m128 v15; // xmm5
  float v16; // xmm9_4
  float v17; // xmm10_4
  __m128 v18; // xmm3
  __m128 x_low; // xmm11
  __m128 v20; // xmm6
  int v21; // ebp
  __m128 v22; // xmm6
  float v23; // xmm12_4
  __m128 v24; // xmm3
  __m128 y_low; // xmm8
  __m128 v26; // xmm5
  int v27; // r15d
  float v28; // xmm9_4
  __m128 v29; // xmm6
  float v30; // xmm15_4
  __m128 v31; // xmm3
  __m128 v32; // xmm9
  __m128 v33; // xmm7
  int v34; // eax
  __m128 v35; // xmm5
  int v36; // ecx
  __m128 v37; // xmm3
  int v38; // edx
  __m128 v39; // xmm2
  int v40; // edi
  int v41; // ebx
  int v43; // r14d
  int v44; // ebp
  int v45; // eax
  float v46; // xmm5_4
  __m128 v47; // xmm3
  __m128 v48; // xmm4
  __m128 v49; // xmm6
  __m128 v50; // xmm7
  float v51; // xmm1_4
  __m128 v52; // xmm2
  __m128 v53; // xmm4
  float v54; // xmm3_4
  float v55; // xmm10_4
  float v56; // xmm9_4
  __int64 v57; // kr10_8
  __int64 v58; // rsi
  float v59; // xmm13_4
  __m128 v60; // xmm12
  unsigned __int8 *v61; // rbp
  __int64 v62; // rdi
  float v63; // xmm8_4
  unsigned __int8 *v64; // rdx
  __int64 v65; // rax
  float v66; // xmm4_4
  float v67; // xmm1_4
  float v68; // xmm2_4
  float v69; // xmm14_4
  float v70; // xmm15_4
  float v71; // xmm7_4
  float v72; // xmm6_4
  float v73; // xmm15_4
  float v74; // xmm14_4
  float v75; // xmm1_4
  int v76; // r12d
  int v77; // r9d
  __m128 v79; // xmm1
  float z; // [rsp+Ch] [rbp-1ECh]
  float x; // [rsp+10h] [rbp-1E8h]
  int v82; // [rsp+14h] [rbp-1E4h]
  int v83; // [rsp+1Ch] [rbp-1DCh]
  float v84; // [rsp+20h] [rbp-1D8h]
  float v85; // [rsp+24h] [rbp-1D4h]
  float v86; // [rsp+28h] [rbp-1D0h]
  float v87; // [rsp+2Ch] [rbp-1CCh]
  float v88; // [rsp+30h] [rbp-1C8h]
  float v89; // [rsp+34h] [rbp-1C4h]
  float v90; // [rsp+38h] [rbp-1C0h]
  float v91; // [rsp+3Ch] [rbp-1BCh]
  float v92; // [rsp+44h] [rbp-1B4h]
  float v93; // [rsp+48h] [rbp-1B0h]
  float v94; // [rsp+4Ch] [rbp-1ACh]
  __m128 v95; // [rsp+50h] [rbp-1A8h]
  __m128 v96; // [rsp+50h] [rbp-1A8h]
  __m128 z_low; // [rsp+60h] [rbp-198h]
  float v98; // [rsp+60h] [rbp-198h]
  float v99; // [rsp+60h] [rbp-198h]
  __m128 v100; // [rsp+70h] [rbp-188h]
  __m128 v101; // [rsp+70h] [rbp-188h]
  float v102; // [rsp+70h] [rbp-188h]
  unsigned __int8 *v103; // [rsp+80h] [rbp-178h]
  RBX::Voxel::AnisoValues valuesOut; // [rsp+88h] [rbp-170h] BYREF
  __m128 v105; // [rsp+D0h] [rbp-128h]
  __m128 v106; // [rsp+E0h] [rbp-118h]
  __m128 v107; // [rsp+F0h] [rbp-108h]
  __m128 v108; // [rsp+100h] [rbp-F8h]
  __m128i v109; // [rsp+110h] [rbp-E8h]
  __m128 v110; // [rsp+120h] [rbp-D8h]
  __int64 v111; // [rsp+138h] [rbp-C0h]
  __int64 v112; // [rsp+140h] [rbp-B8h]
  __int64 v113; // [rsp+148h] [rbp-B0h]
  __m128 v114; // [rsp+150h] [rbp-A8h]
  __m128i v115; // [rsp+160h] [rbp-98h]
  __m128 v116; // [rsp+170h] [rbp-88h]
  __m128 v117; // [rsp+180h] [rbp-78h]
  __m128 v118; // [rsp+190h] [rbp-68h]
  __m128 v119; // [rsp+1A0h] [rbp-58h]
  __m128 v120; // [rsp+1B0h] [rbp-48h]
  const RBX::Vector3 v121; // 0:kr00_12.12

  v6 = (__m128)*(unsigned __int64 *)&extents->x;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  z_low = (__m128)LODWORD(extents->z);
  v118 = (__m128)cframe->m128i_u32[2];
  v109 = _mm_loadl_epi64(cframe);
  v100 = v6;
  v9 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v6, 0), v6, 226);
  v10 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v118, (__m128)v109, 0), (__m128)v109, 226), si128), v9);
  v11 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v109, 229), (__m128i)si128).m128i_i32 * y) + v10.m128_f32[0];
  v12 = _mm_shuffle_ps(v10, v10, 229);
  v12.m128_f32[0] = v12.m128_f32[0] + v11;
  v114 = (__m128)cframe[1].m128i_u32[1];
  v115 = _mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v114, (__m128)v115, 0), (__m128)v115, 226), si128), v9);
  v6.m128_f32[0] = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v115, 229), (__m128i)si128).m128i_i32 * y)
                 + v13.m128_f32[0];
  v14 = _mm_shuffle_ps(v13, v13, 229);
  v14.m128_f32[0] = v14.m128_f32[0] + v6.m128_f32[0];
  v15 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v16 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v15, 229), (__m128i)si128).m128i_i32 * y;
  v12.m128_f32[0] = v12.m128_f32[0] * 0.5;
  v17 = *(float *)&cframe[2].m128i_i32[1];
  v18 = (__m128)LODWORD(v17);
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v18.m128_f32[0] = (float)((float)(v17 - v12.m128_f32[0]) - x_low.m128_f32[0]) * 0.25;
  v20 = _mm_cmplt_ss(v18, (__m128)0LL);
  v21 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v20, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v20.m128_i32[0]);
  v116 = (__m128)cframe[2].m128i_u32[0];
  v95 = v15;
  v22 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v116, v15, 0), v15, 226), si128), v9);
  v14.m128_f32[0] = v14.m128_f32[0] * 0.5;
  v23 = *(float *)&cframe[2].m128i_i32[2];
  v24 = (__m128)LODWORD(v23);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v24.m128_f32[0] = (float)((float)(v23 - v14.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v26 = _mm_cmplt_ss(v24, (__m128)0LL);
  v27 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v26, v24).m128_u32[0]
             | COERCE_UNSIGNED_INT(v24.m128_f32[0] + -0.99900001) & v26.m128_i32[0]);
  v28 = v16 + v22.m128_f32[0];
  v29 = _mm_shuffle_ps(v22, v22, 229);
  v29.m128_f32[0] = (float)(v29.m128_f32[0] + v28) * 0.5;
  v30 = *(float *)&cframe[2].m128i_i32[3];
  v31 = (__m128)LODWORD(v30);
  v32 = (__m128)LODWORD(chunkExtents->low.z);
  v31.m128_f32[0] = (float)((float)(v30 - v29.m128_f32[0]) - v32.m128_f32[0]) * 0.25;
  v33 = _mm_cmplt_ss(v31, (__m128)0LL);
  v34 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v33, v31).m128_u32[0]
             | COERCE_UNSIGNED_INT(v31.m128_f32[0] + -0.99900001) & v33.m128_i32[0]);
  v108 = x_low;
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] + v17) - x_low.m128_f32[0]) * 0.25;
  v35 = _mm_cmplt_ss(v12, (__m128)0LL);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v12).m128_u32[0]
             | COERCE_UNSIGNED_INT(v12.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v107 = y_low;
  v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] + v23) - y_low.m128_f32[0]) * 0.25;
  v37 = _mm_cmplt_ss(v14, (__m128)0LL);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v14).m128_u32[0]
             | COERCE_UNSIGNED_INT(v14.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v106 = v32;
  v29.m128_f32[0] = (float)((float)(v29.m128_f32[0] + v30) - v32.m128_f32[0]) * 0.25;
  v39 = _mm_cmplt_ss(v29, (__m128)0LL);
  v40 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v39, v29).m128_u32[0]
             | COERCE_UNSIGNED_INT(v29.m128_f32[0] + -0.99900001) & v39.m128_i32[0]);
  v41 = 0;
  if ( v21 < 0 )
    v21 = 0;
  v83 = v21;
  v110.m128_f32[0] = transparency;
  if ( v27 < 0 )
    v27 = 0;
  if ( v34 >= 0 )
    v41 = v34;
  v43 = qword_2AB8E38 - 1;
  v44 = HIDWORD(qword_2AB8E38) - 1;
  v45 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v36 )
    v43 = v36;
  if ( v44 > v38 )
    v44 = v38;
  if ( v45 > v40 )
    v45 = v40;
  v82 = v45;
  v93 = *(float *)cframe->m128i_i32;
  v92 = *(float *)&cframe->m128i_i32[1];
  v85 = *(float *)&cframe[1].m128i_i32[2];
  v84 = *(float *)&cframe[1].m128i_i32[3];
  memset(&valuesOut.occupancyOffset, 0, 32);
  v101 = _mm_max_ps(v100, (__m128)xmmword_3E6600);
  v98 = fmaxf(z_low.m128_f32[0], 0.050000001);
  v117 = _mm_min_ps(_mm_mul_ps((__m128)xmmword_3E8550, v101), *(__m128 *)&stru_3E5440.x);
  v94 = fminf(0.25 * v98, 1.0);
  *(_QWORD *)&v121.x = v117.m128_u64[0];
  v121.z = v94;
  RBX::Voxel::computeAnisotropyValues((const RBX::CoordinateFrame *)cframe, v121, &valuesOut);
  if ( v27 <= v44 )
  {
    v46 = (float)(1.0 - fminf(1.0, fmaxf(0.0, v110.m128_f32[0]))) * 255.5;
    v110 = _mm_shuffle_ps(v117, v117, 229);
    v47 = v101;
    v47.m128_f32[0] = (float)(v101.m128_f32[0] * 0.125) + 0.5;
    v120 = v47;
    v102 = (float)(_mm_shuffle_ps(v101, v101, 229).m128_f32[0] * 0.125) + 0.5;
    v48 = v108;
    v49 = v107;
    v50 = v106;
    v48.m128_f32[0] = (float)(v108.m128_f32[0] + (float)((float)((float)v83 + 0.5) * 4.0)) - v17;
    v49.m128_f32[0] = (float)(v107.m128_f32[0] + (float)((float)((float)v27 + 0.5) * 4.0)) - v23;
    v50.m128_f32[0] = (float)(v106.m128_f32[0] + (float)((float)((float)v41 + 0.5) * 4.0)) - v30;
    v51 = v118.m128_f32[0] * v48.m128_f32[0];
    v52 = _mm_mul_ps((__m128)v109, _mm_shuffle_ps(v48, v48, 224));
    v53 = v114;
    v96 = _mm_mul_ps(
            _mm_add_ps(
              _mm_mul_ps(v95, _mm_shuffle_ps(v50, v50, 224)),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), (__m128)v115), v52)),
            (__m128)xmmword_3E8550);
    v53.m128_f32[0] = (float)((float)((float)(v114.m128_f32[0] * v49.m128_f32[0]) + v51)
                            + (float)(v116.m128_f32[0] * v50.m128_f32[0]))
                    * 0.25;
    v105 = v53;
    v99 = (float)(v98 * 0.125) + 0.5;
    v109.m128i_i32[0] = LODWORD(valuesOut.occupancyOffset.x);
    x = valuesOut.occupancyScale.x;
    v108.m128_i32[0] = LODWORD(valuesOut.occupancyOffset.y);
    v107.m128_i32[0] = LODWORD(valuesOut.occupancyScale.y);
    v106.m128_i32[0] = LODWORD(valuesOut.occupancyOffset.z);
    z = valuesOut.occupancyScale.z;
    v54 = valuesOut.rotation.elt[0][0];
    v55 = valuesOut.rotation.elt[0][1];
    v56 = valuesOut.rotation.elt[0][2];
    v57 = *(_QWORD *)&valuesOut.rotation.elt[1][0];
    v91 = valuesOut.rotation.elt[1][2];
    v58 = (unsigned int)v27;
    v112 = v44;
    v111 = (unsigned int)v41;
    v103 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v27][v41][v83];
    v89 = valuesOut.rotation.elt[2][1];
    v90 = valuesOut.rotation.elt[2][0];
    v88 = valuesOut.rotation.elt[2][2];
    do
    {
      v113 = v58;
      if ( v41 <= v82 )
      {
        v59 = v96.m128_f32[0];
        v60 = _mm_shuffle_ps(v96, v96, 229);
        v61 = v103;
        v62 = v111;
        v63 = v105.m128_f32[0];
        do
        {
          v64 = v61;
          v65 = (unsigned int)v83 - 1LL;
          v87 = v63;
          v119 = v60;
          v86 = v59;
          if ( v83 <= v43 )
          {
            do
            {
              v66 = v120.m128_f32[0] - fabs(v59);
              v67 = v102 - COERCE_FLOAT(v60.m128_i32[0] & 0x7FFFFFFF);
              v68 = v99 - COERCE_FLOAT(LODWORD(v63) & 0x7FFFFFFF);
              v69 = fmaxf(fminf(v110.m128_f32[0], v67), 0.0);
              v70 = fmaxf(fminf(v94, v68), 0.0);
              v71 = (float)(v69 * v70) * fmaxf(fminf((float)(v66 + *(float *)v109.m128i_i32) * x, 1.0), 0.0);
              v72 = fmaxf(fminf(v117.m128_f32[0], v66), 0.0);
              v73 = (float)(v70 * v72) * fmaxf(fminf((float)(v67 + v108.m128_f32[0]) * v107.m128_f32[0], 1.0), 0.0);
              v74 = (float)(v69 * v72) * fmaxf(fminf((float)(v68 + v106.m128_f32[0]) * z, 1.0), 0.0);
              v75 = (float)(v74 * v91) + (float)((float)(v73 * *((float *)&v57 + 1)) + (float)(v71 * *(float *)&v57));
              v76 = (int)(float)((float)((float)(v74 * v88) + (float)((float)(v73 * v89) + (float)(v71 * v90))) * v46);
              v77 = (int)(float)((float)((float)(v56 * v74) + (float)((float)(v73 * v55) + (float)(v71 * v54))) * v46)
                  + *(v64 - 0x8000);
              *(v64 - 0x8000) = v77 | ((255 - v77) >> 31);
              *(v64 - 0x4000) = ((int)(float)(v75 * v46) + *(v64 - 0x4000))
                              | ((255 - ((int)(float)(v75 * v46) + *(v64 - 0x4000))) >> 31);
              v59 = v59 + v93;
              v60.m128_f32[0] = v60.m128_f32[0] + v92;
              *v64 = (v76 + *v64) | ((255 - (v76 + *v64)) >> 31);
              v63 = v63 + v118.m128_f32[0];
              ++v65;
              ++v64;
            }
            while ( v65 < v43 );
          }
          v59 = v86 + v85;
          v60 = v119;
          v60.m128_f32[0] = v119.m128_f32[0] + v84;
          v63 = v87 + v116.m128_f32[0];
          v61 += 32;
        }
        while ( v62++ < v82 );
      }
      v96 = _mm_add_ps(v96, (__m128)v115);
      v79 = v105;
      v79.m128_f32[0] = v105.m128_f32[0] + v114.m128_f32[0];
      v105 = v79;
      v103 += 1024;
      v58 = v113 + 1;
    }
    while ( v113 < v112 );
  }
}


// Address: 0x1fceea0 | Name: _ZN3RBX5Voxel9Voxelizer20occupancyFillBlockDFILb0EEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS8_15CoordinateFrameEf
void __fastcall RBX::Voxel::Voxelizer::occupancyFillBlockDF<false>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency)
{
  __m128 si128; // xmm3
  float y; // xmm11_4
  __m128 v8; // xmm5
  __m128 v9; // xmm14
  float v10; // xmm1_4
  __m128 v11; // xmm14
  __m128 v12; // xmm10
  float v13; // xmm4_4
  __m128 v14; // xmm10
  __m128 v15; // xmm6
  __m128 v16; // xmm4
  __m128 v17; // xmm1
  __m128 v18; // xmm8
  __m128 v19; // xmm7
  __m128 v20; // xmm2
  int v21; // r12d
  __m128 v22; // xmm2
  __m128 y_low; // xmm12
  __m128 v24; // rt1
  __m128 v25; // xmm5
  __int64 v26; // r9
  __m128 v27; // xmm4
  float v28; // xmm7_4
  __m128 v29; // xmm2
  __m128 v30; // xmm11
  __m128 v31; // xmm5
  int v32; // eax
  __m128 v33; // xmm1
  int v34; // ecx
  __m128 v35; // xmm1
  int v36; // edx
  __m128 v37; // xmm2
  int v38; // edi
  int v39; // ebp
  int v40; // r13d
  int v41; // ebp
  int v42; // eax
  __m128 v43; // xmm9
  float v44; // xmm4_4
  float v45; // xmm0_4
  float v46; // xmm15_4
  float v47; // xmm6_4
  float v48; // xmm6_4
  float v49; // xmm1_4
  __int128 v50; // xmm2
  float v51; // xmm5_4
  float v52; // xmm4_4
  __m128 v53; // xmm12
  __m128 v54; // xmm13
  unsigned __int8 *v55; // rax
  __int64 v56; // rsi
  float v57; // xmm14_4
  unsigned __int8 *v58; // rbp
  __int64 v59; // rcx
  int v60; // r8d
  bool v61; // cc
  __int128 v62; // xmm0
  float v63; // [rsp+0h] [rbp-11Ch]
  float v64; // [rsp+4h] [rbp-118h]
  float v65; // [rsp+4h] [rbp-118h]
  float v66; // [rsp+8h] [rbp-114h]
  int v67; // [rsp+Ch] [rbp-110h]
  int v68; // [rsp+10h] [rbp-10Ch]
  float v69; // [rsp+14h] [rbp-108h]
  float v70; // [rsp+18h] [rbp-104h]
  float v71; // [rsp+1Ch] [rbp-100h]
  float v72; // [rsp+20h] [rbp-FCh]
  __m128 v73; // [rsp+24h] [rbp-F8h]
  unsigned __int8 *v74; // [rsp+3Ch] [rbp-E0h]
  __int128 v75; // [rsp+44h] [rbp-D8h]
  __m128 z_low; // [rsp+54h] [rbp-C8h]
  __m128 v77; // [rsp+64h] [rbp-B8h]
  __m128 v78; // [rsp+64h] [rbp-B8h]
  __m128 x_low; // [rsp+74h] [rbp-A8h]
  float v80; // [rsp+74h] [rbp-A8h]
  __int64 v81; // [rsp+8Ch] [rbp-90h]
  __m128 v82; // [rsp+94h] [rbp-88h]
  __m128 v83; // [rsp+A4h] [rbp-78h]
  __m128 v84; // [rsp+B4h] [rbp-68h]
  __m128 v85; // [rsp+C4h] [rbp-58h]
  float v86; // [rsp+D4h] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  v85 = (__m128)cframe->m128i_u32[2];
  v77 = (__m128)_mm_loadl_epi64(cframe);
  x_low = (__m128)LODWORD(extents->x);
  z_low = (__m128)LODWORD(extents->z);
  v8 = _mm_unpacklo_ps(x_low, z_low);
  v9 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v85, v77, 0), v77, 226), si128), v8);
  v10 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v77, 229), (__m128i)si128).m128i_i32 * y)
      + v9.m128_f32[0];
  v11 = _mm_shuffle_ps(v9, v9, 229);
  v82 = (__m128)cframe[1].m128i_u32[1];
  v83 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v12 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v82, v83, 0), v83, 226), si128), v8);
  v13 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v83, 229), (__m128i)si128).m128i_i32 * y)
      + v12.m128_f32[0];
  v14 = _mm_shuffle_ps(v12, v12, 229);
  v14.m128_f32[0] = v14.m128_f32[0] + v13;
  v15 = (__m128)cframe[1].m128i_u64[1];
  v84 = (__m128)cframe[2].m128i_u32[0];
  v16 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v84, v15, 0), v15, 226), si128), v8);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v10) * 0.5;
  v17 = (__m128)cframe[2].m128i_u32[1];
  v18 = (__m128)LODWORD(chunkExtents->low.x);
  v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] - v11.m128_f32[0]) - v18.m128_f32[0]) * 0.25;
  v19.m128_i32[0] = 0;
  v20 = _mm_cmplt_ss(v17, v19);
  v21 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v20, v17).m128_u32[0]
             | COERCE_UNSIGNED_INT(v17.m128_f32[0] + -0.99900001) & v20.m128_i32[0]);
  v14.m128_f32[0] = v14.m128_f32[0] * 0.5;
  v22 = (__m128)cframe[2].m128i_u32[2];
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] - v14.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v24.m128_i32[0] = 0;
  v25 = _mm_cmplt_ss(v22, v24);
  LODWORD(v26) = (int)COERCE_FLOAT(
                        _mm_andnot_ps(v25, v22).m128_u32[0]
                      | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v25.m128_i32[0]);
  v66 = y;
  v22.m128_f32[0] = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v15, 229), (__m128i)si128).m128i_i32 * y)
                  + v16.m128_f32[0];
  v27 = _mm_shuffle_ps(v16, v16, 229);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] + v22.m128_f32[0]) * 0.5;
  v28 = *(float *)&cframe[2].m128i_i32[3];
  v29 = (__m128)LODWORD(v28);
  v30 = (__m128)LODWORD(chunkExtents->low.z);
  v29.m128_f32[0] = (float)((float)(v28 - v27.m128_f32[0]) - v30.m128_f32[0]) * 0.25;
  v24.m128_i32[0] = 0;
  v31 = _mm_cmplt_ss(v29, v24);
  v32 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v31, v29).m128_u32[0]
             | COERCE_UNSIGNED_INT(v29.m128_f32[0] + -0.99900001) & v31.m128_i32[0]);
  v64 = *(float *)&cframe[2].m128i_i32[1];
  v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] + v64) - v18.m128_f32[0]) * 0.25;
  v31.m128_i32[0] = 0;
  v33 = _mm_cmplt_ss(v11, v31);
  v34 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v33, v11).m128_u32[0]
             | COERCE_UNSIGNED_INT(v11.m128_f32[0] + -0.99900001) & v33.m128_i32[0]);
  v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] + *(float *)&cframe[2].m128i_i32[2]) - y_low.m128_f32[0]) * 0.25;
  v35 = _mm_cmplt_ss(v14, v31);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v14).m128_u32[0]
             | COERCE_UNSIGNED_INT(v14.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v27.m128_f32[0] = (float)((float)(v27.m128_f32[0] + v28) - v30.m128_f32[0]) * 0.25;
  v37 = _mm_cmplt_ss(v27, (__m128)0LL);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v27).m128_u32[0]
             | COERCE_UNSIGNED_INT(v27.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v39 = 0;
  if ( v21 < 0 )
    v21 = 0;
  if ( (int)v26 < 0 )
    LODWORD(v26) = 0;
  if ( v32 >= 0 )
    v39 = v32;
  v68 = v39;
  v40 = qword_2AB8E38 - 1;
  v41 = HIDWORD(qword_2AB8E38) - 1;
  v42 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v34 )
    v40 = v34;
  if ( v41 > v36 )
    v41 = v36;
  if ( v42 > v38 )
    v42 = v38;
  v67 = v42;
  if ( (int)v26 <= v41 )
  {
    v43 = v18;
    v44 = fmaxf(0.0, transparency);
    v45 = fmaxf(x_low.m128_f32[0], 1.0);
    v46 = fmaxf(v66, 1.0);
    v47 = fmaxf(z_low.m128_f32[0], 1.0);
    v86 = fminf(v45 * 0.25, 1.0);
    v71 = fminf(v46 * 0.25, 1.0);
    v72 = fminf(0.25 * v47, 1.0);
    v80 = (float)(v45 * 0.125) + 0.5;
    v48 = (float)(v47 * 0.125) + 0.5;
    v43.m128_f32[0] = (float)(v18.m128_f32[0] + (float)((float)((float)v21 + 0.5) * 4.0)) - v64;
    y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + (float)((float)((float)(int)v26 + 0.5) * 4.0))
                      - *(float *)&cframe[2].m128i_i32[2];
    v49 = (float)(1.0 - fminf(1.0, v44)) * 255.5;
    v30.m128_f32[0] = (float)(v30.m128_f32[0] + (float)((float)((float)v68 + 0.5) * 4.0)) - v28;
    v50 = cframe[1].m128i_u32[1];
    v51 = *(float *)cframe->m128i_i32;
    v52 = *(float *)&cframe->m128i_i32[1];
    v70 = *(float *)&cframe[1].m128i_i32[2];
    v69 = *(float *)&cframe[1].m128i_i32[3];
    v73 = _mm_mul_ps(
            _mm_add_ps(
              _mm_mul_ps((__m128)cframe[1].m128i_u64[1], _mm_shuffle_ps(v30, v30, 224)),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v83),
                _mm_mul_ps(v77, _mm_shuffle_ps(v43, v43, 224)))),
            (__m128)xmmword_3E8550);
    *(float *)&v50 = (float)((float)((float)(v82.m128_f32[0] * y_low.m128_f32[0])
                                   + (float)(v85.m128_f32[0] * v43.m128_f32[0]))
                           + (float)(v84.m128_f32[0] * v30.m128_f32[0]))
                   * 0.25;
    v75 = v50;
    v26 = (unsigned int)v26;
    v81 = v41;
    v74 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v26][v68][v21];
    do
    {
      if ( v68 <= v67 )
      {
        v53 = v73;
        v54 = _mm_shuffle_ps(v53, v53, 229);
        v55 = v74;
        v56 = (unsigned int)v68;
        v57 = *(float *)&v75;
        do
        {
          v58 = v55;
          v59 = (unsigned int)v21 - 1LL;
          v63 = v53.m128_f32[0];
          v78 = v54;
          v65 = v57;
          if ( v21 <= v40 )
          {
            do
            {
              v60 = (int)(float)((float)(fmaxf(fminf(v72, v48 - COERCE_FLOAT(LODWORD(v57) & si128.m128_i32[0])), 0.0)
                                       * (float)(fmaxf(
                                                   fminf(
                                                     v71,
                                                     (float)((float)(v46 * 0.125) + 0.5)
                                                   - COERCE_FLOAT(v54.m128_i32[0] & si128.m128_i32[0])),
                                                   0.0)
                                               * fmaxf(
                                                   fminf(v86, v80 - COERCE_FLOAT(v53.m128_i32[0] & si128.m128_i32[0])),
                                                   0.0)))
                               * v49);
              *(v58 - 0x8000) = (v60 + *(v58 - 0x8000)) | ((255 - (v60 + *(v58 - 0x8000))) >> 31);
              *(v58 - 0x4000) = (v60 + *(v58 - 0x4000)) | ((255 - (v60 + *(v58 - 0x4000))) >> 31);
              *v58 = (v60 + *v58) | ((255 - (v60 + *v58)) >> 31);
              v53.m128_f32[0] = v53.m128_f32[0] + v51;
              v54.m128_f32[0] = v54.m128_f32[0] + v52;
              v57 = v57 + v85.m128_f32[0];
              ++v59;
              ++v58;
            }
            while ( v59 < v40 );
          }
          v53.m128_f32[0] = v63 + v70;
          v54 = v78;
          v54.m128_f32[0] = v78.m128_f32[0] + v69;
          v57 = v65 + v84.m128_f32[0];
          v55 += 32;
          v61 = v56++ < v67;
        }
        while ( v61 );
      }
      v73 = _mm_add_ps(v73, v83);
      v62 = v75;
      *(float *)&v62 = *(float *)&v75 + v82.m128_f32[0];
      v75 = v62;
      v74 += 1024;
      v61 = v26++ < v81;
    }
    while ( v61 );
  }
}


// Address: 0x1fcf570 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb1ENS0_22SphereDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::SphereDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::SphereDistanceFunction *df_0)
{
  __m128 v7; // xmm11
  __m128 si128; // xmm4
  float y; // xmm3_4
  __m128 v10; // xmm9
  __m128 v11; // xmm12
  float v12; // xmm2_4
  __m128 v13; // xmm12
  __m128 v14; // xmm2
  float v15; // xmm6_4
  __m128 v16; // xmm2
  __m128 v17; // xmm5
  float v18; // xmm10_4
  __m128 v19; // xmm3
  __m128 v20; // xmm7
  float x; // xmm15_4
  __m128 v22; // xmm1
  __m128 v23; // xmm5
  int v24; // ebp
  __m128 v25; // xmm3
  float v26; // xmm13_4
  __m128 v27; // xmm4
  __m128 y_low; // xmm9
  __m128 v29; // rt1
  __m128 v30; // xmm7
  int v31; // r15d
  float v32; // xmm10_4
  __m128 v33; // xmm3
  float v34; // xmm14_4
  __m128 v35; // xmm4
  __m128 v36; // xmm10
  __m128 v37; // xmm7
  int v38; // eax
  __m128 v39; // xmm5
  int v40; // ecx
  __m128 v41; // xmm4
  int v42; // edx
  __m128 v43; // xmm2
  int v44; // edi
  int v45; // ebx
  int v46; // r14d
  int v47; // ebp
  int v48; // eax
  __m128 v51; // xmm1
  float v52; // xmm2_4
  float v53; // xmm3_4
  __int128 v54; // xmm14
  __m128 v55; // xmm0
  __m128 v56; // xmm6
  __m128 v57; // xmm7
  __m128 v58; // xmm2
  float v59; // xmm8_4
  float v60; // xmm0_4
  __int128 v61; // xmm15
  __int64 v62; // rsi
  float v63; // xmm9_4
  __m128 v64; // xmm11
  __m128 v65; // xmm10
  unsigned __int8 *v66; // r12
  __int64 v67; // rdi
  unsigned __int8 *v68; // rdx
  __int64 v69; // rax
  __m128 v70; // xmm4
  __int128 v71; // xmm2
  float v72; // xmm14_4
  __int128 v73; // xmm5
  float v74; // xmm15_4
  float v75; // xmm12_4
  float v76; // xmm13_4
  float v77; // xmm1_4
  float v78; // xmm13_4
  float v79; // xmm12_4
  float v80; // xmm12_4
  int v81; // r13d
  int v82; // r9d
  int v83; // r10d
  __m128 v85; // xmm1
  float v86; // [rsp+8h] [rbp-1E0h]
  float v87; // [rsp+8h] [rbp-1E0h]
  float v88; // [rsp+Ch] [rbp-1DCh]
  float v89; // [rsp+10h] [rbp-1D8h]
  float v90; // [rsp+10h] [rbp-1D8h]
  int v91; // [rsp+14h] [rbp-1D4h]
  int v92; // [rsp+18h] [rbp-1D0h]
  int v93; // [rsp+1Ch] [rbp-1CCh]
  float v94; // [rsp+20h] [rbp-1C8h]
  float v95; // [rsp+28h] [rbp-1C0h]
  float v96; // [rsp+2Ch] [rbp-1BCh]
  __m128 v97; // [rsp+30h] [rbp-1B8h]
  __m128 v98; // [rsp+30h] [rbp-1B8h]
  __m128 v99; // [rsp+40h] [rbp-1A8h]
  __m128 v100; // [rsp+40h] [rbp-1A8h]
  unsigned __int8 *v101; // [rsp+50h] [rbp-198h]
  RBX::Voxel::AnisoValues valuesOut; // [rsp+58h] [rbp-190h] BYREF
  __m128 v103; // [rsp+A0h] [rbp-148h]
  __m128 v104; // [rsp+B0h] [rbp-138h]
  __m128 v105; // [rsp+C0h] [rbp-128h]
  __m128 v106; // [rsp+D0h] [rbp-118h]
  __m128 x_low; // [rsp+E0h] [rbp-108h]
  __m128 v108; // [rsp+F0h] [rbp-F8h]
  __m128i v109; // [rsp+100h] [rbp-E8h]
  __m128 v110; // [rsp+110h] [rbp-D8h]
  __m128i v111; // [rsp+120h] [rbp-C8h]
  __m128 v112; // [rsp+130h] [rbp-B8h]
  __m128 z_low; // [rsp+140h] [rbp-A8h]
  __int64 v114; // [rsp+158h] [rbp-90h]
  __int64 v115; // [rsp+160h] [rbp-88h]
  __int64 v116; // [rsp+168h] [rbp-80h]
  __m128 v117; // [rsp+170h] [rbp-78h]
  __m128 v118; // [rsp+180h] [rbp-68h]
  __m128 v119; // [rsp+190h] [rbp-58h]
  __m128 v120; // [rsp+1A0h] [rbp-48h]
  const RBX::Vector3 v121; // 0:kr00_12.12

  v7 = (__m128)*(unsigned __int64 *)&extents->x;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  z_low = (__m128)LODWORD(extents->z);
  v110 = (__m128)cframe->m128i_u32[2];
  v111 = _mm_loadl_epi64(cframe);
  v10 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v7, 0), v7, 226);
  v11 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v110, (__m128)v111, 0), (__m128)v111, 226), si128), v10);
  v12 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v111, 229), (__m128i)si128).m128i_i32 * y) + v11.m128_f32[0];
  v13 = _mm_shuffle_ps(v11, v11, 229);
  v13.m128_f32[0] = v13.m128_f32[0] + v12;
  v99 = (__m128)cframe[1].m128i_u32[1];
  v109 = _mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v14 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v99, (__m128)v109, 0), (__m128)v109, 226), si128), v10);
  v15 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v109, 229), (__m128i)si128).m128i_i32 * y) + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v17 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v18 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v17, 229), (__m128i)si128).m128i_i32 * y;
  v108 = (__m128)cframe[2].m128i_u32[0];
  v97 = v17;
  v19 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v108, v17, 0), v17, 226), si128);
  v13.m128_f32[0] = v13.m128_f32[0] * 0.5;
  v20 = (__m128)cframe[2].m128i_u32[1];
  x = chunkExtents->low.x;
  v20.m128_f32[0] = (float)((float)(v20.m128_f32[0] - v13.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v22.m128_i32[0] = 0;
  v23 = _mm_cmplt_ss(v20, v22);
  v24 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v23, v20).m128_u32[0]
             | COERCE_UNSIGNED_INT(v20.m128_f32[0] + -0.99900001) & v23.m128_i32[0]);
  v25 = _mm_mul_ps(v19, v10);
  v16.m128_f32[0] = (float)(v16.m128_f32[0] + v15) * 0.5;
  v26 = *(float *)&cframe[2].m128i_i32[2];
  v27 = (__m128)LODWORD(v26);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v27.m128_f32[0] = (float)((float)(v26 - v16.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v29.m128_i32[0] = 0;
  v30 = _mm_cmplt_ss(v27, v29);
  v31 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v30, v27).m128_u32[0]
             | COERCE_UNSIGNED_INT(v27.m128_f32[0] + -0.99900001) & v30.m128_i32[0]);
  v32 = v18 + v25.m128_f32[0];
  v33 = _mm_shuffle_ps(v25, v25, 229);
  v33.m128_f32[0] = (float)(v33.m128_f32[0] + v32) * 0.5;
  v34 = *(float *)&cframe[2].m128i_i32[3];
  v35 = (__m128)LODWORD(v34);
  v36 = (__m128)LODWORD(chunkExtents->low.z);
  v35.m128_f32[0] = (float)((float)(v34 - v33.m128_f32[0]) - v36.m128_f32[0]) * 0.25;
  v29.m128_i32[0] = 0;
  v37 = _mm_cmplt_ss(v35, v29);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v35).m128_u32[0]
             | COERCE_UNSIGNED_INT(v35.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v89 = *(float *)&cframe[2].m128i_i32[1];
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v13.m128_f32[0] = (float)((float)(v13.m128_f32[0] + v89) - x) * 0.25;
  v29.m128_i32[0] = 0;
  v39 = _mm_cmplt_ss(v13, v29);
  v40 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v39, v13).m128_u32[0]
             | COERCE_UNSIGNED_INT(v13.m128_f32[0] + -0.99900001) & v39.m128_i32[0]);
  v106 = y_low;
  v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] + v26) - y_low.m128_f32[0]) * 0.25;
  v41 = _mm_cmplt_ss(v16, (__m128)0LL);
  v42 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v41, v16).m128_u32[0]
             | COERCE_UNSIGNED_INT(v16.m128_f32[0] + -0.99900001) & v41.m128_i32[0]);
  v86 = v34;
  v105 = v36;
  v33.m128_f32[0] = (float)((float)(v33.m128_f32[0] + v34) - v36.m128_f32[0]) * 0.25;
  v43 = _mm_cmplt_ss(v33, (__m128)0LL);
  v44 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v43, v33).m128_u32[0]
             | COERCE_UNSIGNED_INT(v33.m128_f32[0] + -0.99900001) & v43.m128_i32[0]);
  v45 = 0;
  if ( v24 < 0 )
    v24 = 0;
  v93 = v24;
  if ( v31 < 0 )
    v31 = 0;
  if ( v38 >= 0 )
    v45 = v38;
  v92 = v45;
  v46 = qword_2AB8E38 - 1;
  v47 = HIDWORD(qword_2AB8E38) - 1;
  v48 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v40 )
    v46 = v40;
  v104.m128_f32[0] = transparency;
  if ( v47 > v42 )
    v47 = v42;
  v51 = z_low;
  v51.m128_f32[0] = z_low.m128_f32[0] * 0.25;
  if ( v48 > v44 )
    v48 = v44;
  v91 = v48;
  v112 = (__m128)cframe->m128i_u32[0];
  v52 = *(float *)&cframe->m128i_i32[1];
  v103 = (__m128)cframe[1].m128i_u32[2];
  v53 = *(float *)&cframe[1].m128i_i32[3];
  memset(&valuesOut.occupancyOffset, 0, 32);
  v51.m128_f32[0] = fminf(v51.m128_f32[0], 1.0);
  v96 = v52 * 4.0;
  v117 = _mm_min_ps(_mm_mul_ps(v7, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
  z_low = v51;
  *(_QWORD *)&v121.x = v117.m128_u64[0];
  LODWORD(v121.z) = v51.m128_i32[0];
  RBX::Voxel::computeAnisotropyValues((const RBX::CoordinateFrame *)cframe, v121, &valuesOut);
  if ( v31 <= v47 )
  {
    v54 = 0x3F800000u;
    *(float *)&v54 = (float)(1.0 - fminf(1.0, fmaxf(0.0, v104.m128_f32[0]))) * 255.5;
    v104 = _mm_shuffle_ps(v117, v117, 229);
    v55 = x_low;
    v56 = v106;
    v57 = v105;
    v55.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)((float)v93 + 0.5) * 4.0)) - v89;
    v56.m128_f32[0] = (float)(v106.m128_f32[0] + (float)((float)((float)v31 + 0.5) * 4.0)) - v26;
    v57.m128_f32[0] = (float)(v105.m128_f32[0] + (float)((float)((float)v92 + 0.5) * 4.0)) - v86;
    v112 = _mm_mul_ps(_mm_unpacklo_ps(v112, v110), (__m128)xmmword_3E5980);
    v118 = _mm_mul_ps((__m128)v109, (__m128)xmmword_3E5980);
    v58 = v99;
    v94 = 4.0 * v99.m128_f32[0];
    v103 = _mm_mul_ps(_mm_unpacklo_ps(v103, v108), (__m128)xmmword_3E5980);
    v98 = _mm_add_ps(
            _mm_mul_ps(v97, _mm_shuffle_ps(v57, v57, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v56, v56, 224), (__m128)v109),
              _mm_mul_ps((__m128)v111, _mm_shuffle_ps(v55, v55, 224))));
    v58.m128_f32[0] = (float)((float)(v99.m128_f32[0] * v56.m128_f32[0]) + (float)(v110.m128_f32[0] * v55.m128_f32[0]))
                    + (float)(v108.m128_f32[0] * v57.m128_f32[0]);
    v100 = v58;
    v59 = valuesOut.occupancyOffset.x;
    v60 = valuesOut.occupancyScale.x;
    v95 = valuesOut.occupancyOffset.y;
    v111.m128i_i32[0] = LODWORD(valuesOut.occupancyScale.y);
    v110.m128_i32[0] = LODWORD(valuesOut.occupancyOffset.z);
    v109.m128i_i32[0] = LODWORD(valuesOut.occupancyScale.z);
    v61 = LODWORD(valuesOut.rotation.elt[0][0]);
    x_low.m128_i32[0] = LODWORD(valuesOut.rotation.elt[0][2]);
    v108.m128_i32[0] = LODWORD(valuesOut.rotation.elt[0][1]);
    v106.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][1]);
    v90 = valuesOut.rotation.elt[1][0];
    v105.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][2]);
    v88 = valuesOut.rotation.elt[2][0];
    v62 = (unsigned int)v31;
    v115 = v47;
    v114 = (unsigned int)v92;
    v101 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v31][v92][v93];
    v63 = valuesOut.rotation.elt[2][1];
    v87 = valuesOut.rotation.elt[2][2];
    do
    {
      v116 = v62;
      if ( v92 <= v91 )
      {
        v64 = _mm_shuffle_ps(_mm_shuffle_ps(v100, v98, 0), v98, 226);
        v65 = _mm_shuffle_ps(v98, v98, 229);
        v66 = v101;
        v67 = v114;
        do
        {
          v68 = v66;
          v69 = (unsigned int)v93 - 1LL;
          v119 = v65;
          v120 = v64;
          if ( v93 <= v46 )
          {
            do
            {
              v70 = _mm_mul_ps(v64, v64);
              v71 = v54;
              v72 = (float)((float)(fsqrt(
                                      _mm_shuffle_ps(v70, v70, 229).m128_f32[0]
                                    + (float)((float)(v65.m128_f32[0] * v65.m128_f32[0]) + v70.m128_f32[0]))
                                  - df_0->radius)
                          * -0.25)
                  + 0.5;
              v73 = v61;
              v74 = fmaxf(fminf(v117.m128_f32[0], v72), 0.0);
              v75 = fmaxf(fminf(v104.m128_f32[0], v72), 0.0);
              v76 = fmaxf(fminf(z_low.m128_f32[0], v72), 0.0);
              v77 = (float)(v76 * v75) * fmaxf(fminf((float)(v59 + v72) * v60, 1.0), 0.0);
              v78 = (float)(v76 * v74) * fmaxf(fminf((float)(v72 + v95) * *(float *)v111.m128i_i32, 1.0), 0.0);
              v79 = v75 * v74;
              v61 = v73;
              v80 = v79 * fmaxf(fminf((float)(v72 + v110.m128_f32[0]) * *(float *)v109.m128i_i32, 1.0), 0.0);
              v54 = v71;
              v81 = (int)(float)((float)((float)(v80 * v105.m128_f32[0])
                                       + (float)((float)(v78 * v106.m128_f32[0]) + (float)(v77 * v90)))
                               * *(float *)&v71);
              v82 = (int)(float)((float)((float)(v80 * v87) + (float)((float)(v78 * v63) + (float)(v77 * v88)))
                               * *(float *)&v71);
              v83 = (int)(float)((float)((float)(x_low.m128_f32[0] * v80)
                                       + (float)((float)(v78 * v108.m128_f32[0]) + (float)(v77 * *(float *)&v73)))
                               * *(float *)&v71)
                  + *(v68 - 0x8000);
              *(v68 - 0x8000) = v83 | ((255 - v83) >> 31);
              *(v68 - 0x4000) = (v81 + *(v68 - 0x4000)) | ((255 - (v81 + *(v68 - 0x4000))) >> 31);
              v65.m128_f32[0] = v65.m128_f32[0] + v96;
              *v68 = (v82 + *v68) | ((255 - (v82 + *v68)) >> 31);
              v64 = _mm_add_ps(v64, v112);
              ++v69;
              ++v68;
            }
            while ( v69 < v46 );
          }
          v65 = v119;
          v65.m128_f32[0] = v119.m128_f32[0] + (float)(v53 * 4.0);
          v64 = _mm_add_ps(v120, v103);
          v66 += 32;
        }
        while ( v67++ < v91 );
      }
      v98 = _mm_add_ps(v98, v118);
      v85 = v100;
      v85.m128_f32[0] = v100.m128_f32[0] + v94;
      v100 = v85;
      v101 += 1024;
      v62 = v116 + 1;
    }
    while ( v116 < v115 );
  }
}


// Address: 0x1fcfea0 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb0ENS0_22SphereDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::SphereDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::SphereDistanceFunction *df_0)
{
  __m128 v7; // xmm2
  __m128 si128; // xmm1
  float v9; // xmm3_4
  __m128 x_low; // xmm4
  float y; // xmm7_4
  __m128 v12; // xmm8
  __m128 v13; // xmm2
  __m128 v14; // xmm8
  float v15; // xmm3_4
  __m128 v16; // xmm8
  __m128 v17; // xmm14
  float v18; // xmm3_4
  __m128 v19; // xmm14
  __m128 v20; // xmm5
  float v21; // xmm12_4
  __m128 v22; // xmm3
  __m128 v23; // xmm6
  __m128 v24; // xmm5
  int v25; // r13d
  __m128 v26; // xmm5
  __m128 y_low; // xmm11
  __m128 v28; // xmm1
  int v29; // r10d
  __m128 v30; // xmm3
  float v31; // xmm12_4
  __m128 v32; // xmm3
  __m128 v33; // xmm12
  __m128 v34; // xmm1
  __m128 v35; // xmm13
  __m128 v36; // xmm6
  int v37; // eax
  __m128 v38; // xmm5
  int v39; // ecx
  __m128 v40; // xmm5
  int v41; // edi
  __m128 v42; // xmm1
  int v43; // ebx
  int v44; // edx
  int v45; // r15d
  int v46; // ebp
  int v47; // eax
  float v48; // xmm1_4
  __m128 v49; // xmm0
  float v50; // xmm4_4
  __m128 v51; // xmm2
  __m128 v52; // xmm5
  __m128 v53; // xmm11
  float v54; // xmm14_4
  float v55; // xmm3_4
  __int64 v56; // rdx
  float v57; // xmm11_4
  __m128 v58; // xmm13
  __m128 v59; // xmm8
  __m128 v60; // xmm15
  unsigned __int8 *v61; // rax
  __int64 v62; // rbp
  unsigned __int8 *v63; // rsi
  __int64 v64; // rcx
  __m128 v65; // xmm12
  float v66; // xmm2_4
  int v67; // r11d
  __m128 v69; // xmm1
  float v70; // [rsp+0h] [rbp-104h]
  int v71; // [rsp+4h] [rbp-100h]
  int v72; // [rsp+8h] [rbp-FCh]
  __m128 v73; // [rsp+Ch] [rbp-F8h]
  __m128 v74; // [rsp+Ch] [rbp-F8h]
  __m128 v75; // [rsp+1Ch] [rbp-E8h]
  __m128 v76; // [rsp+1Ch] [rbp-E8h]
  __m128 v77; // [rsp+2Ch] [rbp-D8h]
  unsigned __int8 *v78; // [rsp+2Ch] [rbp-D8h]
  float v79; // [rsp+3Ch] [rbp-C8h]
  __m128 v80; // [rsp+3Ch] [rbp-C8h]
  __m128 v81; // [rsp+4Ch] [rbp-B8h]
  __int64 v82; // [rsp+4Ch] [rbp-B8h]
  float v83; // [rsp+5Ch] [rbp-A8h]
  __m128 v84; // [rsp+5Ch] [rbp-A8h]
  __m128 v85; // [rsp+6Ch] [rbp-98h]
  float v86; // [rsp+6Ch] [rbp-98h]
  __m128 z_low; // [rsp+7Ch] [rbp-88h]
  __m128 v88; // [rsp+8Ch] [rbp-78h]
  float v89; // [rsp+8Ch] [rbp-78h]
  __int64 v90; // [rsp+A4h] [rbp-60h]
  float v91; // [rsp+ACh] [rbp-58h]
  __m128 v92; // [rsp+BCh] [rbp-48h]

  v7 = (__m128)_mm_loadl_epi64(cframe);
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v9 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v7, 229), (__m128i)si128).m128i_i32;
  x_low = (__m128)LODWORD(extents->x);
  y = extents->y;
  v88 = (__m128)cframe->m128i_u32[2];
  v85 = v7;
  v12 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v88, v7, 0), v7, 226), si128);
  z_low = (__m128)LODWORD(extents->z);
  v13 = _mm_unpacklo_ps(x_low, z_low);
  v14 = _mm_mul_ps(v12, v13);
  v15 = (float)(v9 * y) + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v16.m128_f32[0] = v16.m128_f32[0] + v15;
  v75 = (__m128)cframe[1].m128i_u32[1];
  v81 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v17 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v75, v81, 0), v81, 226), si128), v13);
  v18 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v81, 229), (__m128i)si128).m128i_i32 * y)
      + v17.m128_f32[0];
  v19 = _mm_shuffle_ps(v17, v17, 229);
  v19.m128_f32[0] = v19.m128_f32[0] + v18;
  v20 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v21 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v20, 229), (__m128i)si128).m128i_i32;
  v77 = (__m128)cframe[2].m128i_u32[0];
  v73 = v20;
  v22 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v77, v20, 0), v20, 226), si128);
  v16.m128_f32[0] = v16.m128_f32[0] * 0.5;
  v23 = (__m128)cframe[2].m128i_u32[1];
  v79 = v23.m128_f32[0];
  v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] - v16.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v24 = _mm_cmplt_ss(v23, (__m128)0LL);
  v25 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v24, v23).m128_u32[0]
             | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v24.m128_i32[0]);
  v19.m128_f32[0] = v19.m128_f32[0] * 0.5;
  v26 = (__m128)cframe[2].m128i_u32[2];
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v26.m128_f32[0] = (float)((float)(v26.m128_f32[0] - v19.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v28 = _mm_cmplt_ss(v26, (__m128)0LL);
  v29 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v28, v26).m128_u32[0]
             | COERCE_UNSIGNED_INT(v26.m128_f32[0] + -0.99900001) & v28.m128_i32[0]);
  v30 = _mm_mul_ps(v22, v13);
  v31 = (float)(v21 * y) + v30.m128_f32[0];
  v32 = _mm_shuffle_ps(v30, v30, 229);
  v32.m128_f32[0] = v32.m128_f32[0] + v31;
  v33 = (__m128)LODWORD(chunkExtents->low.x);
  v32.m128_f32[0] = v32.m128_f32[0] * 0.5;
  v34 = (__m128)cframe[2].m128i_u32[3];
  v35 = (__m128)LODWORD(chunkExtents->low.z);
  v34.m128_f32[0] = (float)((float)(v34.m128_f32[0] - v32.m128_f32[0]) - v35.m128_f32[0]) * 0.25;
  v36 = _mm_cmplt_ss(v34, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v34).m128_u32[0]
             | COERCE_UNSIGNED_INT(v34.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] + v79) - v33.m128_f32[0]) * 0.25;
  v38 = _mm_cmplt_ss(v16, (__m128)0LL);
  v39 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v38, v16).m128_u32[0]
             | COERCE_UNSIGNED_INT(v16.m128_f32[0] + -0.99900001) & v38.m128_i32[0]);
  v83 = *(float *)&cframe[2].m128i_i32[2];
  v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] + v83) - y_low.m128_f32[0]) * 0.25;
  v40 = _mm_cmplt_ss(v19, (__m128)0LL);
  v41 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v40, v19).m128_u32[0]
             | COERCE_UNSIGNED_INT(v19.m128_f32[0] + -0.99900001) & v40.m128_i32[0]);
  v32.m128_f32[0] = (float)((float)(v32.m128_f32[0] + *(float *)&cframe[2].m128i_i32[3]) - v35.m128_f32[0]) * 0.25;
  v42 = _mm_cmplt_ss(v32, (__m128)0LL);
  v43 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v42, v32).m128_u32[0]
             | COERCE_UNSIGNED_INT(v32.m128_f32[0] + -0.99900001) & v42.m128_i32[0]);
  v44 = 0;
  if ( v25 < 0 )
    v25 = 0;
  if ( v29 < 0 )
    v29 = 0;
  if ( v37 >= 0 )
    v44 = v37;
  v72 = v44;
  v45 = qword_2AB8E38 - 1;
  v46 = HIDWORD(qword_2AB8E38) - 1;
  v47 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v39 )
    v45 = v39;
  if ( v46 > v41 )
    v46 = v41;
  if ( v47 > v43 )
    v47 = v43;
  v71 = v47;
  if ( v29 <= v46 )
  {
    v48 = fmaxf(0.0, transparency);
    v49 = v35;
    v50 = fminf(x_low.m128_f32[0] * 0.25, 1.0);
    v70 = fminf(y * 0.25, 1.0);
    v51 = y_low;
    v33.m128_f32[0] = (float)(v33.m128_f32[0] + (float)((float)((float)v25 + 0.5) * 4.0)) - v79;
    v51.m128_f32[0] = (float)(y_low.m128_f32[0] + (float)((float)((float)v29 + 0.5) * 4.0)) - v83;
    v49.m128_f32[0] = (float)(v35.m128_f32[0] + (float)((float)((float)v44 + 0.5) * 4.0))
                    - *(float *)&cframe[2].m128i_i32[3];
    v52 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)cframe->m128i_u64 + 4), (__m128)xmmword_3E5980);
    v92 = _mm_mul_ps(v81, (__m128)xmmword_3E5980);
    v84 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)&cframe[1].m128i_u64[1] + 4), (__m128)xmmword_3E5980);
    v53 = (__m128)cframe[1].m128i_u32[1];
    v74 = _mm_add_ps(
            _mm_mul_ps(v73, _mm_shuffle_ps(v49, v49, 224)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), v81), _mm_mul_ps(v85, _mm_shuffle_ps(v33, v33, 224))));
    v54 = (float)(1.0 - fminf(1.0, v48)) * 255.5;
    v55 = *(float *)cframe->m128i_i32 * 4.0;
    v91 = v75.m128_f32[0] * 4.0;
    v86 = 4.0 * *(float *)&cframe[1].m128i_i32[2];
    v53.m128_f32[0] = (float)((float)(v75.m128_f32[0] * v51.m128_f32[0]) + (float)(v88.m128_f32[0] * v33.m128_f32[0]))
                    + (float)(v77.m128_f32[0] * v49.m128_f32[0]);
    v76 = v53;
    v56 = (unsigned int)v29;
    v90 = v46;
    v78 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v29][v72][v25];
    v57 = fminf(z_low.m128_f32[0] * 0.25, 1.0);
    do
    {
      v82 = v56;
      if ( v72 <= v71 )
      {
        v58 = v74;
        v59 = _mm_shuffle_ps(v58, v58, 229);
        v60 = _mm_shuffle_ps(_mm_shuffle_ps(v76, v59, 0), v59, 226);
        v61 = v78;
        v62 = (unsigned int)v72;
        do
        {
          v63 = v61;
          v64 = (unsigned int)v25 - 1LL;
          v89 = v58.m128_f32[0];
          v80 = v60;
          if ( v25 <= v45 )
          {
            do
            {
              v65 = _mm_mul_ps(v60, v60);
              v66 = (float)((float)(fsqrt(
                                      _mm_shuffle_ps(v65, v65, 229).m128_f32[0]
                                    + (float)((float)(v58.m128_f32[0] * v58.m128_f32[0]) + v65.m128_f32[0]))
                                  - df_0->radius)
                          * -0.25)
                  + 0.5;
              v67 = (int)(float)((float)(fmaxf(fminf(v57, v66), 0.0)
                                       * (float)(fmaxf(fminf(v70, v66), 0.0) * fmaxf(fminf(v50, v66), 0.0)))
                               * v54);
              *(v63 - 0x8000) = (v67 + *(v63 - 0x8000)) | ((255 - (v67 + *(v63 - 0x8000))) >> 31);
              *(v63 - 0x4000) = (v67 + *(v63 - 0x4000)) | ((255 - (v67 + *(v63 - 0x4000))) >> 31);
              *v63 = (v67 + *v63) | ((255 - (v67 + *v63)) >> 31);
              v58.m128_f32[0] = v58.m128_f32[0] + v55;
              v60 = _mm_add_ps(v60, v52);
              ++v64;
              ++v63;
            }
            while ( v64 < v45 );
          }
          v58.m128_f32[0] = v89 + v86;
          v60 = _mm_add_ps(v80, v84);
          v61 += 32;
        }
        while ( v62++ < v71 );
      }
      v74 = _mm_add_ps(v74, v92);
      v69 = v76;
      v69.m128_f32[0] = v76.m128_f32[0] + v91;
      v76 = v69;
      v78 += 1024;
      ++v56;
    }
    while ( v82 < v90 );
  }
}


// Address: 0x1fd0510 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb1ENS0_25EllipsoidDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::EllipsoidDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::EllipsoidDistanceFunction *df_0)
{
  __m128 v9; // xmm4
  __m128 v10; // xmm10
  __m128 si128; // xmm8
  float v12; // xmm3_4
  float y; // xmm2_4
  __m128 v14; // xmm7
  __m128 v15; // xmm4
  __m128 v16; // xmm7
  float v17; // xmm3_4
  __m128 v18; // xmm7
  __m128 v19; // xmm3
  float v20; // xmm5_4
  __m128 v21; // xmm3
  __m128 v22; // xmm6
  float v23; // xmm5_4
  __m128 v24; // xmm2
  float v25; // xmm5_4
  __m128 v26; // xmm2
  __m128 v27; // xmm4
  float x; // xmm12_4
  __m128 v29; // xmm6
  int v30; // edi
  float v31; // xmm15_4
  __m128 v32; // xmm4
  __m128 y_low; // xmm14
  __m128 v34; // xmm6
  int v35; // r12d
  float v36; // xmm0_4
  __m128 v37; // xmm4
  __m128 v38; // xmm9
  __m128 v39; // xmm6
  int v40; // eax
  __m128 v41; // xmm5
  int v42; // ecx
  __m128 v43; // xmm4
  int v44; // edx
  __m128 v45; // xmm4
  int v46; // esi
  int v47; // ebp
  float v48; // xmm3_4
  float v49; // xmm4_4
  int v50; // r14d
  int v51; // ebp
  int v52; // eax
  __m128 v53; // xmm1
  __int128 v54; // xmm15
  float v55; // xmm7_4
  __m128 v56; // xmm6
  __m128 v57; // xmm5
  __m128 v58; // xmm0
  __m128 v59; // xmm2
  float v60; // xmm0_4
  __int128 v61; // xmm14
  __int64 v62; // rsi
  __int64 v63; // kr18_8
  __int128 v64; // xmm12
  __m128 v65; // xmm11
  __m128 v66; // xmm4
  unsigned __int8 *v67; // r12
  __int64 v68; // rdi
  unsigned __int8 *v69; // rdx
  __int64 v70; // rax
  __m128 v71; // xmm5
  __int128 v72; // xmm2
  float v73; // xmm3_4
  float v74; // xmm14_4
  __int128 v75; // xmm6
  __int128 v76; // xmm8
  float v77; // xmm15_4
  float v78; // xmm12_4
  float v79; // xmm13_4
  float v80; // xmm1_4
  float v81; // xmm13_4
  float v82; // xmm12_4
  float v83; // xmm1_4
  float v84; // xmm3_4
  int v85; // r9d
  int v86; // r10d
  __m128 v88; // xmm1
  float v89; // [rsp+0h] [rbp-1D8h]
  float v90; // [rsp+4h] [rbp-1D4h]
  float v91; // [rsp+4h] [rbp-1D4h]
  float v92; // [rsp+8h] [rbp-1D0h]
  float v93; // [rsp+8h] [rbp-1D0h]
  float z; // [rsp+Ch] [rbp-1CCh]
  int v96; // [rsp+10h] [rbp-1C8h]
  int v97; // [rsp+14h] [rbp-1C4h]
  int v98; // [rsp+18h] [rbp-1C0h]
  float v99; // [rsp+1Ch] [rbp-1BCh]
  float v100; // [rsp+20h] [rbp-1B8h]
  float v101; // [rsp+24h] [rbp-1B4h]
  float v102; // [rsp+2Ch] [rbp-1ACh]
  __m128 v103; // [rsp+30h] [rbp-1A8h]
  __m128 v104; // [rsp+30h] [rbp-1A8h]
  __m128 v105; // [rsp+40h] [rbp-198h]
  __m128 v106; // [rsp+40h] [rbp-198h]
  unsigned __int8 *v107; // [rsp+50h] [rbp-188h]
  RBX::Voxel::AnisoValues valuesOut; // [rsp+58h] [rbp-180h] BYREF
  __m128 v109; // [rsp+A0h] [rbp-138h]
  __m128 v110; // [rsp+B0h] [rbp-128h]
  __m128 v111; // [rsp+C0h] [rbp-118h]
  __m128 x_low; // [rsp+D0h] [rbp-108h]
  __m128 v113; // [rsp+E0h] [rbp-F8h]
  __m128i v114; // [rsp+F0h] [rbp-E8h]
  __m128 v115; // [rsp+100h] [rbp-D8h]
  __m128 v116; // [rsp+110h] [rbp-C8h]
  __m128 v117; // [rsp+120h] [rbp-B8h]
  __m128 z_low; // [rsp+130h] [rbp-A8h]
  __int64 v119; // [rsp+148h] [rbp-90h]
  __int64 v120; // [rsp+150h] [rbp-88h]
  __int64 v121; // [rsp+158h] [rbp-80h]
  __m128 v122; // [rsp+160h] [rbp-78h]
  __m128 v123; // [rsp+170h] [rbp-68h]
  __m128 v124; // [rsp+180h] [rbp-58h]
  __m128 v125; // [rsp+190h] [rbp-48h]
  const RBX::Vector3 v126; // 0:kr00_12.12

  v9 = (__m128)_mm_loadl_epi64(cframe);
  v10 = (__m128)*(unsigned __int64 *)&extents->x;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v12 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v9, 229), (__m128i)si128).m128i_i32;
  y = extents->y;
  z_low = (__m128)LODWORD(extents->z);
  v115 = (__m128)cframe->m128i_u32[2];
  v116 = v9;
  v14 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v115, v9, 0), v9, 226), si128);
  v15 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v10, 0), v10, 226);
  v16 = _mm_mul_ps(v14, v15);
  v17 = (float)(v12 * y) + v16.m128_f32[0];
  v18 = _mm_shuffle_ps(v16, v16, 229);
  v18.m128_f32[0] = v18.m128_f32[0] + v17;
  v105 = (__m128)cframe[1].m128i_u32[1];
  v114 = _mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v19 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v105, (__m128)v114, 0), (__m128)v114, 226), si128), v15);
  v20 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v114, 229), (__m128i)si128).m128i_i32 * y) + v19.m128_f32[0];
  v21 = _mm_shuffle_ps(v19, v19, 229);
  v21.m128_f32[0] = v21.m128_f32[0] + v20;
  v22 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v23 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v22, 229), (__m128i)si128).m128i_i32 * y;
  v113 = (__m128)cframe[2].m128i_u32[0];
  v103 = v22;
  v24 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v113, v22, 0), v22, 226), si128), v15);
  v25 = v23 + v24.m128_f32[0];
  v26 = _mm_shuffle_ps(v24, v24, 229);
  v18.m128_f32[0] = v18.m128_f32[0] * 0.5;
  v27 = (__m128)cframe[2].m128i_u32[1];
  x = chunkExtents->low.x;
  v27.m128_f32[0] = (float)((float)(v27.m128_f32[0] - v18.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v29 = _mm_cmplt_ss(v27, (__m128)0LL);
  v30 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v29, v27).m128_u32[0]
             | COERCE_UNSIGNED_INT(v27.m128_f32[0] + -0.99900001) & v29.m128_i32[0]);
  v21.m128_f32[0] = v21.m128_f32[0] * 0.5;
  v31 = *(float *)&cframe[2].m128i_i32[2];
  v32 = (__m128)LODWORD(v31);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v32.m128_f32[0] = (float)((float)(v31 - v21.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v34 = _mm_cmplt_ss(v32, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v32).m128_u32[0]
             | COERCE_UNSIGNED_INT(v32.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v26.m128_f32[0] = (float)(v26.m128_f32[0] + v25) * 0.5;
  v36 = *(float *)&cframe[2].m128i_i32[3];
  v37 = (__m128)LODWORD(v36);
  v38 = (__m128)LODWORD(chunkExtents->low.z);
  v37.m128_f32[0] = (float)((float)(v36 - v26.m128_f32[0]) - v38.m128_f32[0]) * 0.25;
  v39 = _mm_cmplt_ss(v37, (__m128)0LL);
  v40 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v39, v37).m128_u32[0]
             | COERCE_UNSIGNED_INT(v37.m128_f32[0] + -0.99900001) & v39.m128_i32[0]);
  v92 = *(float *)&cframe[2].m128i_i32[1];
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] + v92) - x) * 0.25;
  v41 = _mm_cmplt_ss(v18, (__m128)0LL);
  v42 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v41, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v41.m128_i32[0]);
  v90 = v31;
  v111 = y_low;
  v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] + v31) - y_low.m128_f32[0]) * 0.25;
  v43 = _mm_cmplt_ss(v21, (__m128)0LL);
  v44 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v43, v21).m128_u32[0]
             | COERCE_UNSIGNED_INT(v21.m128_f32[0] + -0.99900001) & v43.m128_i32[0]);
  v89 = v36;
  v110 = v38;
  v26.m128_f32[0] = (float)((float)(v26.m128_f32[0] + v36) - v38.m128_f32[0]) * 0.25;
  v45 = _mm_cmplt_ss(v26, (__m128)0LL);
  v46 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v45, v26).m128_u32[0]
             | COERCE_UNSIGNED_INT(v26.m128_f32[0] + -0.99900001) & v45.m128_i32[0]);
  v47 = 0;
  if ( v30 < 0 )
    v30 = 0;
  v98 = v30;
  v117 = (__m128)cframe->m128i_u32[0];
  v48 = *(float *)&cframe->m128i_i32[1];
  v109 = (__m128)cframe[1].m128i_u32[2];
  v49 = *(float *)&cframe[1].m128i_i32[3];
  memset(&valuesOut.occupancyOffset, 0, 32);
  if ( v35 < 0 )
    v35 = 0;
  if ( v40 >= 0 )
    v47 = v40;
  v97 = v47;
  v50 = qword_2AB8E38 - 1;
  v51 = HIDWORD(qword_2AB8E38) - 1;
  v52 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v42 )
    v50 = v42;
  if ( v51 > v44 )
    v51 = v44;
  if ( v52 > v46 )
    v52 = v46;
  v96 = v52;
  v53 = z_low;
  v53.m128_f32[0] = fminf(z_low.m128_f32[0] * 0.25, 1.0);
  v102 = v48 * 4.0;
  v100 = v49 * 4.0;
  v122 = _mm_min_ps(_mm_mul_ps(v10, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
  z_low = v53;
  *(_QWORD *)&v126.x = v122.m128_u64[0];
  LODWORD(v126.z) = v53.m128_i32[0];
  RBX::Voxel::computeAnisotropyValues((const RBX::CoordinateFrame *)cframe, v126, &valuesOut);
  if ( v35 <= v51 )
  {
    v54 = 0x3F800000u;
    *(float *)&v54 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    LODWORD(v55) = _mm_shuffle_ps(v122, v122, 229).m128_u32[0];
    v56 = x_low;
    v57 = v111;
    v58 = v110;
    v56.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)((float)v30 + 0.5) * 4.0)) - v92;
    v57.m128_f32[0] = (float)(v111.m128_f32[0] + (float)((float)((float)v35 + 0.5) * 4.0)) - v90;
    v58.m128_f32[0] = (float)(v110.m128_f32[0] + (float)((float)((float)v97 + 0.5) * 4.0)) - v89;
    v117 = _mm_mul_ps(_mm_unpacklo_ps(v117, v115), (__m128)xmmword_3E5980);
    v123 = _mm_mul_ps((__m128)v114, (__m128)xmmword_3E5980);
    v59 = v105;
    v99 = 4.0 * v105.m128_f32[0];
    v109 = _mm_mul_ps(_mm_unpacklo_ps(v109, v113), (__m128)xmmword_3E5980);
    v104 = _mm_add_ps(
             _mm_mul_ps(v103, _mm_shuffle_ps(v58, v58, 224)),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), (__m128)v114),
               _mm_mul_ps(v116, _mm_shuffle_ps(v56, v56, 224))));
    v59.m128_f32[0] = (float)((float)(v105.m128_f32[0] * v57.m128_f32[0]) + (float)(v115.m128_f32[0] * v56.m128_f32[0]))
                    + (float)(v113.m128_f32[0] * v58.m128_f32[0]);
    v106 = v59;
    v116.m128_i32[0] = LODWORD(valuesOut.occupancyOffset.x);
    v115.m128_i32[0] = LODWORD(valuesOut.occupancyScale.x);
    v114.m128i_i32[0] = LODWORD(valuesOut.occupancyOffset.y);
    v113.m128_i32[0] = LODWORD(valuesOut.occupancyScale.y);
    z = valuesOut.occupancyOffset.z;
    x_low.m128_i32[0] = LODWORD(valuesOut.occupancyScale.z);
    v60 = valuesOut.rotation.elt[0][0];
    v61 = LODWORD(valuesOut.rotation.elt[0][1]);
    v93 = valuesOut.rotation.elt[0][2];
    v110.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][1]);
    v111.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][0]);
    v91 = valuesOut.rotation.elt[1][2];
    v62 = (unsigned int)v35;
    v120 = v51;
    v119 = (unsigned int)v97;
    v107 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v35][v97][v30];
    v63 = *(_QWORD *)&valuesOut.rotation.elt[2][1];
    v64 = 0xBF800000;
    v101 = valuesOut.rotation.elt[2][0];
    do
    {
      v121 = v62;
      if ( v97 <= v96 )
      {
        v65 = _mm_shuffle_ps(_mm_shuffle_ps(v106, v104, 0), v104, 226);
        v66 = _mm_shuffle_ps(v104, v104, 229);
        v67 = v107;
        v68 = v119;
        do
        {
          v69 = v67;
          v70 = (unsigned int)v98 - 1LL;
          v124 = v66;
          v125 = v65;
          if ( v98 <= v50 )
          {
            do
            {
              v71 = _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(df_0->invRadiusSq.x), (__m128)LODWORD(df_0->invRadiusSq.z)),
                      _mm_mul_ps(v65, v65));
              v71.m128_f32[0] = fsqrt(
                                  _mm_shuffle_ps(v71, v71, 229).m128_f32[0]
                                + (float)((float)((float)(v66.m128_f32[0] * v66.m128_f32[0]) * df_0->invRadiusSq.y)
                                        + v71.m128_f32[0]))
                              + *(float *)&v64;
              v72 = v61;
              v73 = 0.5 - (float)((float)(df_0->radius.x * v71.m128_f32[0]) * 0.25);
              v74 = 0.5 - (float)((float)(df_0->radius.y * v71.m128_f32[0]) * 0.25);
              v75 = v54;
              v76 = v64;
              v77 = 0.5 - (float)((float)(v71.m128_f32[0] * df_0->radius.z) * 0.25);
              v78 = fmaxf(fminf(v55, v74), 0.0);
              v79 = fmaxf(fminf(z_low.m128_f32[0], v77), 0.0);
              v71.m128_f32[0] = (float)(v79 * v78)
                              * fmaxf(fminf((float)(v73 + v116.m128_f32[0]) * v115.m128_f32[0], 1.0), 0.0);
              v80 = fmaxf(fminf(v122.m128_f32[0], v73), 0.0);
              v81 = (float)(v79 * v80)
                  * fmaxf(fminf((float)(v74 + *(float *)v114.m128i_i32) * v113.m128_f32[0], 1.0), 0.0);
              v61 = v72;
              v82 = (float)(v78 * v80) * fmaxf(fminf((float)(v77 + z) * x_low.m128_f32[0], 1.0), 0.0);
              v54 = v75;
              v83 = (float)(v93 * v82) + (float)((float)(v81 * *(float *)&v72) + (float)(v71.m128_f32[0] * v60));
              v84 = (float)(v82 * v91)
                  + (float)((float)(v81 * v110.m128_f32[0]) + (float)(v71.m128_f32[0] * v111.m128_f32[0]));
              v85 = (int)(float)((float)((float)(v82 * *((float *)&v63 + 1))
                                       + (float)((float)(v81 * *(float *)&v63) + (float)(v71.m128_f32[0] * v101)))
                               * *(float *)&v75);
              v64 = v76;
              v86 = (int)(float)(v83 * *(float *)&v75) + *(v69 - 0x8000);
              *(v69 - 0x8000) = v86 | ((255 - v86) >> 31);
              *(v69 - 0x4000) = ((int)(float)(v84 * *(float *)&v75) + *(v69 - 0x4000))
                              | ((255 - ((int)(float)(v84 * *(float *)&v75) + *(v69 - 0x4000))) >> 31);
              v66.m128_f32[0] = v66.m128_f32[0] + v102;
              *v69 = (v85 + *v69) | ((255 - (v85 + *v69)) >> 31);
              v65 = _mm_add_ps(v65, v117);
              ++v70;
              ++v69;
            }
            while ( v70 < v50 );
          }
          v66 = v124;
          v66.m128_f32[0] = v124.m128_f32[0] + v100;
          v65 = _mm_add_ps(v125, v109);
          v67 += 32;
        }
        while ( v68++ < v96 );
      }
      v104 = _mm_add_ps(v104, v123);
      v88 = v106;
      v88.m128_f32[0] = v106.m128_f32[0] + v99;
      v106 = v88;
      v107 += 1024;
      v62 = v121 + 1;
    }
    while ( v121 < v120 );
  }
}


// Address: 0x1fd0e70 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb0ENS0_25EllipsoidDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::EllipsoidDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::EllipsoidDistanceFunction *df_0)
{
  __m128 si128; // xmm3
  __m128 x_low; // xmm7
  float y; // xmm4_4
  __m128 z_low; // xmm5
  __m128 v11; // xmm15
  __m128 v12; // xmm14
  float v13; // xmm1_4
  __m128 v14; // xmm14
  __m128 v15; // xmm6
  float v16; // xmm2_4
  __m128 v17; // xmm6
  __m128 v18; // xmm1
  float v19; // xmm9_4
  __m128 v20; // xmm8
  __m128 v21; // xmm2
  __m128 v22; // xmm10
  __m128 v23; // xmm1
  int v24; // r13d
  __m128 v25; // xmm1
  float v26; // xmm10_4
  __m128 v27; // rt1
  __m128 v28; // xmm2
  int v29; // r10d
  __m128 v30; // xmm8
  float v31; // xmm9_4
  __m128 v32; // xmm8
  float v33; // xmm9_4
  __m128 v34; // xmm3
  __m128 v35; // xmm15
  __m128 v36; // xmm2
  int v37; // eax
  __m128 v38; // xmm2
  __m128 v39; // xmm14
  int v40; // ecx
  __m128 v41; // xmm2
  int v42; // edi
  __m128 v43; // xmm1
  int v44; // ebx
  int v45; // edx
  int v46; // r12d
  int v47; // ebp
  int v48; // eax
  float v49; // xmm7_4
  float v50; // xmm4_4
  float v51; // xmm5_4
  float v52; // xmm8_4
  __m128 v53; // xmm6
  float v54; // xmm2_4
  __m128 v55; // xmm11
  float v56; // xmm1_4
  float v57; // xmm15_4
  float v58; // xmm6_4
  __int64 v59; // rdx
  __m128 v60; // xmm9
  __m128 v61; // xmm14
  unsigned __int8 *v62; // rax
  __int64 v63; // rsi
  unsigned __int8 *v64; // rbp
  __int64 v65; // rcx
  __m128 v66; // xmm10
  float v67; // xmm3_4
  int v68; // r10d
  __m128 v70; // xmm0
  int v71; // [rsp+0h] [rbp-108h]
  int v72; // [rsp+4h] [rbp-104h]
  float v73; // [rsp+8h] [rbp-100h]
  __int64 v74; // [rsp+8h] [rbp-100h]
  __m128 v75; // [rsp+10h] [rbp-F8h]
  __m128 v76; // [rsp+10h] [rbp-F8h]
  __m128 v77; // [rsp+20h] [rbp-E8h]
  __m128 v78; // [rsp+20h] [rbp-E8h]
  unsigned __int8 *v79; // [rsp+38h] [rbp-D0h]
  __m128 v80; // [rsp+40h] [rbp-C8h]
  __m128 v81; // [rsp+40h] [rbp-C8h]
  __m128 v82; // [rsp+50h] [rbp-B8h]
  float v83; // [rsp+50h] [rbp-B8h]
  __m128 v84; // [rsp+60h] [rbp-A8h]
  __m128 v85; // [rsp+60h] [rbp-A8h]
  __m128 v86; // [rsp+70h] [rbp-98h]
  __m128 v87; // [rsp+70h] [rbp-98h]
  __m128 v88; // [rsp+80h] [rbp-88h]
  float v89; // [rsp+90h] [rbp-78h]
  __m128 v90; // [rsp+90h] [rbp-78h]
  __int64 v91; // [rsp+A8h] [rbp-60h]
  __m128 v92; // [rsp+C0h] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  x_low = (__m128)LODWORD(extents->x);
  y = extents->y;
  v88 = (__m128)cframe->m128i_u32[2];
  v86 = (__m128)_mm_loadl_epi64(cframe);
  z_low = (__m128)LODWORD(extents->z);
  v11 = _mm_unpacklo_ps(x_low, z_low);
  v12 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v88, v86, 0), v86, 226), si128), v11);
  v13 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v86, 229), (__m128i)si128).m128i_i32 * y)
      + v12.m128_f32[0];
  v14 = _mm_shuffle_ps(v12, v12, 229);
  v14.m128_f32[0] = v14.m128_f32[0] + v13;
  v77 = (__m128)cframe[1].m128i_u32[1];
  v84 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v15 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v77, v84, 0), v84, 226), si128), v11);
  v16 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v84, 229), (__m128i)si128).m128i_i32 * y)
      + v15.m128_f32[0];
  v17 = _mm_shuffle_ps(v15, v15, 229);
  v17.m128_f32[0] = v17.m128_f32[0] + v16;
  v18 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v19 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v18, 229), (__m128i)si128).m128i_i32;
  v82 = (__m128)cframe[2].m128i_u32[0];
  v75 = v18;
  v20 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v82, v18, 0), v18, 226), si128);
  v14.m128_f32[0] = v14.m128_f32[0] * 0.5;
  v21 = (__m128)cframe[2].m128i_u32[1];
  v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] - v14.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v22.m128_i32[0] = 0;
  v23 = _mm_cmplt_ss(v21, v22);
  v24 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v23, v21).m128_u32[0]
             | COERCE_UNSIGNED_INT(v21.m128_f32[0] + -0.99900001) & v23.m128_i32[0]);
  v17.m128_f32[0] = v17.m128_f32[0] * 0.5;
  v25 = (__m128)cframe[2].m128i_u32[2];
  v89 = v25.m128_f32[0];
  v26 = chunkExtents->low.y;
  v25.m128_f32[0] = (float)((float)(v25.m128_f32[0] - v17.m128_f32[0]) - v26) * 0.25;
  v27.m128_i32[0] = 0;
  v28 = _mm_cmplt_ss(v25, v27);
  v29 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v28, v25).m128_u32[0]
             | COERCE_UNSIGNED_INT(v25.m128_f32[0] + -0.99900001) & v28.m128_i32[0]);
  v30 = _mm_mul_ps(v20, v11);
  v31 = (float)(v19 * y) + v30.m128_f32[0];
  v32 = _mm_shuffle_ps(v30, v30, 229);
  v32.m128_f32[0] = (float)(v32.m128_f32[0] + v31) * 0.5;
  v33 = *(float *)&cframe[2].m128i_i32[3];
  v34 = (__m128)LODWORD(v33);
  v35 = (__m128)LODWORD(chunkExtents->low.z);
  v34.m128_f32[0] = (float)((float)(v33 - v32.m128_f32[0]) - v35.m128_f32[0]) * 0.25;
  v27.m128_i32[0] = 0;
  v36 = _mm_cmplt_ss(v34, v27);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v34).m128_u32[0]
             | COERCE_UNSIGNED_INT(v34.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v73 = *(float *)&cframe[2].m128i_i32[1];
  v80 = (__m128)LODWORD(chunkExtents->low.x);
  v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] + v73) - chunkExtents->low.x) * 0.25;
  v38 = _mm_cmplt_ss(v14, (__m128)0LL);
  v25.m128_i32[0] = COERCE_UNSIGNED_INT(v14.m128_f32[0] + -0.99900001) & v38.m128_i32[0];
  v38.m128_f32[0] = _mm_andnot_ps(v38, v14).m128_f32[0];
  v39 = (__m128)LODWORD(v26);
  v40 = (int)COERCE_FLOAT(v38.m128_i32[0] | v25.m128_i32[0]);
  v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] + v89) - v26) * 0.25;
  v41 = _mm_cmplt_ss(v17, (__m128)0LL);
  v42 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v41, v17).m128_u32[0]
             | COERCE_UNSIGNED_INT(v17.m128_f32[0] + -0.99900001) & v41.m128_i32[0]);
  v32.m128_f32[0] = (float)((float)(v32.m128_f32[0] + v33) - v35.m128_f32[0]) * 0.25;
  v43 = _mm_cmplt_ss(v32, (__m128)0LL);
  v44 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v43, v32).m128_u32[0]
             | COERCE_UNSIGNED_INT(v32.m128_f32[0] + -0.99900001) & v43.m128_i32[0]);
  v45 = 0;
  if ( v24 < 0 )
    v24 = 0;
  if ( v29 < 0 )
    v29 = 0;
  if ( v37 >= 0 )
    v45 = v37;
  v72 = v45;
  v46 = qword_2AB8E38 - 1;
  v47 = HIDWORD(qword_2AB8E38) - 1;
  v48 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v40 )
    v46 = v40;
  if ( v47 > v42 )
    v47 = v42;
  if ( v48 > v44 )
    v48 = v44;
  v71 = v48;
  if ( v29 <= v47 )
  {
    v49 = fminf(x_low.m128_f32[0] * 0.25, 1.0);
    v50 = fminf(y * 0.25, 1.0);
    v51 = fminf(z_low.m128_f32[0] * 0.25, 1.0);
    v52 = 1.0 - fminf(1.0, fmaxf(0.0, transparency));
    v53 = v80;
    v53.m128_f32[0] = (float)(v80.m128_f32[0] + (float)((float)((float)v24 + 0.5) * 4.0)) - v73;
    v39.m128_f32[0] = (float)(v26 + (float)((float)((float)v29 + 0.5) * 4.0)) - v89;
    v35.m128_f32[0] = (float)(v35.m128_f32[0] + (float)((float)((float)v45 + 0.5) * 4.0)) - v33;
    v90 = _mm_mul_ps(_mm_unpacklo_ps((__m128)cframe->m128i_u32[0], v88), (__m128)xmmword_3E5980);
    v92 = _mm_mul_ps(v84, (__m128)xmmword_3E5980);
    v81 = _mm_mul_ps(_mm_unpacklo_ps((__m128)cframe[1].m128i_u32[2], v82), (__m128)xmmword_3E5980);
    v54 = v88.m128_f32[0] * v53.m128_f32[0];
    v55 = (__m128)cframe[1].m128i_u32[1];
    v56 = v82.m128_f32[0] * v35.m128_f32[0];
    v76 = _mm_add_ps(
            _mm_mul_ps(v75, _mm_shuffle_ps(v35, v35, 224)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v84), _mm_mul_ps(v86, _mm_shuffle_ps(v53, v53, 224))));
    v57 = *(float *)&cframe->m128i_i32[1] * 4.0;
    v58 = v77.m128_f32[0] * 4.0;
    v83 = 4.0 * *(float *)&cframe[1].m128i_i32[3];
    v55.m128_f32[0] = (float)((float)(v77.m128_f32[0] * v39.m128_f32[0]) + v54) + v56;
    v78 = v55;
    v59 = (unsigned int)v29;
    v91 = v47;
    v79 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v29][v72][v24];
    do
    {
      v74 = v59;
      if ( v72 <= v71 )
      {
        v60 = _mm_shuffle_ps(_mm_shuffle_ps(v78, v76, 0), v76, 226);
        v61 = _mm_shuffle_ps(v76, v76, 229);
        v62 = v79;
        v63 = (unsigned int)v72;
        do
        {
          v64 = v62;
          v65 = (unsigned int)v24 - 1LL;
          v85 = v61;
          v87 = v60;
          if ( v24 <= v46 )
          {
            do
            {
              v66 = _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(df_0->invRadiusSq.x), (__m128)LODWORD(df_0->invRadiusSq.z)),
                      _mm_mul_ps(v60, v60));
              v67 = fsqrt(
                      _mm_shuffle_ps(v66, v66, 229).m128_f32[0]
                    + (float)((float)((float)(v61.m128_f32[0] * v61.m128_f32[0]) * df_0->invRadiusSq.y) + v66.m128_f32[0]))
                  + -1.0;
              v68 = (int)(float)((float)(fmaxf(fminf(v51, 0.5 - (float)((float)(v67 * df_0->radius.z) * 0.25)), 0.0)
                                       * (float)(fmaxf(
                                                   fminf(v50, 0.5 - (float)((float)(df_0->radius.y * v67) * 0.25)),
                                                   0.0)
                                               * fmaxf(
                                                   fminf(v49, 0.5 - (float)((float)(df_0->radius.x * v67) * 0.25)),
                                                   0.0)))
                               * (float)(v52 * 255.5));
              *(v64 - 0x8000) = (v68 + *(v64 - 0x8000)) | ((255 - (v68 + *(v64 - 0x8000))) >> 31);
              *(v64 - 0x4000) = (v68 + *(v64 - 0x4000)) | ((255 - (v68 + *(v64 - 0x4000))) >> 31);
              v61.m128_f32[0] = v61.m128_f32[0] + v57;
              *v64 = (v68 + *v64) | ((255 - (v68 + *v64)) >> 31);
              v60 = _mm_add_ps(v60, v90);
              ++v65;
              ++v64;
            }
            while ( v65 < v46 );
          }
          v61 = v85;
          v61.m128_f32[0] = v85.m128_f32[0] + v83;
          v60 = _mm_add_ps(v87, v81);
          v62 += 32;
        }
        while ( v63++ < v71 );
      }
      v76 = _mm_add_ps(v76, v92);
      v70 = v78;
      v70.m128_f32[0] = v78.m128_f32[0] + v58;
      v78 = v70;
      v79 += 1024;
      ++v59;
    }
    while ( v74 < v91 );
  }
}


// Address: 0x1fd1550 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb1ENS0_25CylinderXDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CylinderXDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::CylinderXDistanceFunction *df_0)
{
  __m128 v9; // xmm10
  __m128 si128; // xmm8
  float y; // xmm9_4
  __m128 v12; // xmm5
  __m128 v13; // xmm6
  __m128 v14; // xmm7
  float v15; // xmm3_4
  __m128 v16; // xmm7
  __m128 v17; // xmm3
  float v18; // xmm4_4
  __m128 v19; // xmm3
  __m128 v20; // xmm2
  float v21; // xmm4_4
  __m128 v22; // xmm2
  __m128 v23; // xmm4
  float x; // xmm12_4
  __m128 v25; // xmm6
  int v26; // edi
  float v27; // xmm15_4
  __m128 v28; // xmm4
  __m128 y_low; // xmm14
  __m128 v30; // xmm6
  int v31; // r12d
  float v32; // xmm0_4
  __m128 v33; // xmm4
  __m128 v34; // xmm9
  __m128 v35; // xmm6
  int v36; // eax
  __m128 v37; // xmm5
  int v38; // ecx
  __m128 v39; // xmm4
  int v40; // edx
  __m128 v41; // xmm4
  int v42; // esi
  int v43; // ebp
  float v44; // xmm3_4
  float v45; // xmm4_4
  int v46; // r14d
  int v47; // ebp
  int v48; // eax
  __m128 v49; // xmm1
  __int128 v50; // xmm14
  float v51; // xmm6_4
  __m128 v52; // xmm0
  __m128 v53; // xmm7
  __m128 v54; // xmm5
  __m128 v55; // xmm2
  float v56; // xmm7_4
  float v57; // xmm0_4
  __int128 v58; // xmm15
  __int64 v59; // rsi
  __int64 v60; // kr18_8
  float v61; // xmm10_4
  __m128 v62; // xmm1
  __m128 v63; // xmm11
  unsigned __int8 *v64; // r12
  __int64 v65; // rdi
  unsigned __int8 *v66; // rdx
  __int64 v67; // rax
  __m128 v68; // xmm1
  float v69; // xmm3_4
  __int128 v70; // xmm2
  __int128 v71; // xmm5
  float v72; // xmm15_4
  float v73; // xmm14_4
  float v74; // xmm12_4
  float v75; // xmm13_4
  float v76; // xmm3_4
  float v77; // xmm13_4
  float v78; // xmm12_4
  float v79; // xmm12_4
  int v80; // r9d
  int v81; // r10d
  __m128 v83; // xmm1
  float v84; // [rsp+0h] [rbp-1C8h]
  float v85; // [rsp+4h] [rbp-1C4h]
  float v86; // [rsp+8h] [rbp-1C0h]
  float v87; // [rsp+8h] [rbp-1C0h]
  float z; // [rsp+Ch] [rbp-1BCh]
  int v90; // [rsp+10h] [rbp-1B8h]
  int v91; // [rsp+14h] [rbp-1B4h]
  int v92; // [rsp+18h] [rbp-1B0h]
  float v93; // [rsp+1Ch] [rbp-1ACh]
  float v94; // [rsp+20h] [rbp-1A8h]
  float v95; // [rsp+24h] [rbp-1A4h]
  float v96; // [rsp+2Ch] [rbp-19Ch]
  __m128 v97; // [rsp+30h] [rbp-198h]
  __m128 v98; // [rsp+30h] [rbp-198h]
  __m128 v99; // [rsp+40h] [rbp-188h]
  __m128 v100; // [rsp+40h] [rbp-188h]
  unsigned __int8 *v101; // [rsp+50h] [rbp-178h]
  RBX::Voxel::AnisoValues valuesOut; // [rsp+58h] [rbp-170h] BYREF
  __m128 v103; // [rsp+A0h] [rbp-128h]
  __m128 v104; // [rsp+B0h] [rbp-118h]
  __m128 v105; // [rsp+C0h] [rbp-108h]
  __m128 x_low; // [rsp+D0h] [rbp-F8h]
  __m128 v107; // [rsp+E0h] [rbp-E8h]
  __m128i v108; // [rsp+F0h] [rbp-D8h]
  __m128 v109; // [rsp+100h] [rbp-C8h]
  __m128i v110; // [rsp+110h] [rbp-B8h]
  __m128 v111; // [rsp+120h] [rbp-A8h]
  __m128 z_low; // [rsp+130h] [rbp-98h]
  __int64 v113; // [rsp+148h] [rbp-80h]
  __int64 v114; // [rsp+150h] [rbp-78h]
  __int64 v115; // [rsp+158h] [rbp-70h]
  __m128 v116; // [rsp+160h] [rbp-68h]
  __m128 v117; // [rsp+170h] [rbp-58h]
  __m128 v118; // [rsp+180h] [rbp-48h]
  const RBX::Vector3 v119; // 0:kr00_12.12

  v9 = (__m128)*(unsigned __int64 *)&extents->x;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  z_low = (__m128)LODWORD(extents->z);
  v12 = (__m128)cframe[1].m128i_u32[1];
  v109 = (__m128)cframe->m128i_u32[2];
  v110 = _mm_loadl_epi64(cframe);
  v13 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v9, 0), v9, 226);
  v14 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v109, (__m128)v110, 0), (__m128)v110, 226), si128), v13);
  v15 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v110, 229), (__m128i)si128).m128i_i32 * y) + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v16.m128_f32[0] = v16.m128_f32[0] + v15;
  v99 = v12;
  v108 = _mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v17 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v12, (__m128)v108, 0), (__m128)v108, 226), si128), v13);
  v18 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v108, 229), (__m128i)si128).m128i_i32 * y) + v17.m128_f32[0];
  v19 = _mm_shuffle_ps(v17, v17, 229);
  v19.m128_f32[0] = v19.m128_f32[0] + v18;
  v107 = (__m128)cframe[2].m128i_u32[0];
  v97 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v20 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v107, v97, 0), v97, 226), si128), v13);
  v21 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v97, 229), (__m128i)si128).m128i_i32 * y)
      + v20.m128_f32[0];
  v22 = _mm_shuffle_ps(v20, v20, 229);
  v22.m128_f32[0] = v22.m128_f32[0] + v21;
  v16.m128_f32[0] = v16.m128_f32[0] * 0.5;
  v23 = (__m128)cframe[2].m128i_u32[1];
  x = chunkExtents->low.x;
  v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] - v16.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v25 = _mm_cmplt_ss(v23, (__m128)0LL);
  v26 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v25, v23).m128_u32[0]
             | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v25.m128_i32[0]);
  v19.m128_f32[0] = v19.m128_f32[0] * 0.5;
  v27 = *(float *)&cframe[2].m128i_i32[2];
  v28 = (__m128)LODWORD(v27);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v28.m128_f32[0] = (float)((float)(v27 - v19.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v30 = _mm_cmplt_ss(v28, (__m128)0LL);
  v31 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v30, v28).m128_u32[0]
             | COERCE_UNSIGNED_INT(v28.m128_f32[0] + -0.99900001) & v30.m128_i32[0]);
  v22.m128_f32[0] = v22.m128_f32[0] * 0.5;
  v32 = *(float *)&cframe[2].m128i_i32[3];
  v33 = (__m128)LODWORD(v32);
  v34 = (__m128)LODWORD(chunkExtents->low.z);
  v33.m128_f32[0] = (float)((float)(v32 - v22.m128_f32[0]) - v34.m128_f32[0]) * 0.25;
  v35 = _mm_cmplt_ss(v33, (__m128)0LL);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v33).m128_u32[0]
             | COERCE_UNSIGNED_INT(v33.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v86 = *(float *)&cframe[2].m128i_i32[1];
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] + v86) - x) * 0.25;
  v37 = _mm_cmplt_ss(v16, (__m128)0LL);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v16).m128_u32[0]
             | COERCE_UNSIGNED_INT(v16.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v105 = y_low;
  v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] + v27) - y_low.m128_f32[0]) * 0.25;
  v39 = _mm_cmplt_ss(v19, (__m128)0LL);
  v40 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v39, v19).m128_u32[0]
             | COERCE_UNSIGNED_INT(v19.m128_f32[0] + -0.99900001) & v39.m128_i32[0]);
  v84 = v32;
  v104 = v34;
  v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] + v32) - v34.m128_f32[0]) * 0.25;
  v41 = _mm_cmplt_ss(v22, (__m128)0LL);
  v42 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v41, v22).m128_u32[0]
             | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v41.m128_i32[0]);
  v43 = 0;
  if ( v26 < 0 )
    v26 = 0;
  v92 = v26;
  v111 = (__m128)*(unsigned __int64 *)((char *)cframe->m128i_u64 + 4);
  v44 = *(float *)cframe->m128i_i32;
  v103 = (__m128)*(unsigned __int64 *)((char *)&cframe[1].m128i_u64[1] + 4);
  v45 = *(float *)&cframe[1].m128i_i32[2];
  memset(&valuesOut.occupancyOffset, 0, 32);
  if ( v31 < 0 )
    v31 = 0;
  if ( v36 >= 0 )
    v43 = v36;
  v91 = v43;
  v46 = qword_2AB8E38 - 1;
  v47 = HIDWORD(qword_2AB8E38) - 1;
  v48 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v38 )
    v46 = v38;
  if ( v47 > v40 )
    v47 = v40;
  if ( v48 > v42 )
    v48 = v42;
  v90 = v48;
  v49 = z_low;
  v49.m128_f32[0] = fminf(z_low.m128_f32[0] * 0.25, 1.0);
  v96 = v44 * 4.0;
  v94 = v45 * 4.0;
  v116 = _mm_min_ps(_mm_mul_ps(v9, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
  z_low = v49;
  *(_QWORD *)&v119.x = v116.m128_u64[0];
  LODWORD(v119.z) = v49.m128_i32[0];
  RBX::Voxel::computeAnisotropyValues((const RBX::CoordinateFrame *)cframe, v119, &valuesOut);
  if ( v31 <= v47 )
  {
    v50 = 0x3F800000u;
    *(float *)&v50 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    LODWORD(v51) = _mm_shuffle_ps(v116, v116, 229).m128_u32[0];
    v52 = x_low;
    v53 = v105;
    v54 = v104;
    v52.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)((float)v26 + 0.5) * 4.0)) - v86;
    v53.m128_f32[0] = (float)(v105.m128_f32[0] + (float)((float)((float)v31 + 0.5) * 4.0)) - v27;
    v54.m128_f32[0] = (float)(v104.m128_f32[0] + (float)((float)((float)v91 + 0.5) * 4.0)) - v84;
    v111 = _mm_mul_ps(v111, (__m128)xmmword_3E5980);
    v117 = _mm_mul_ps((__m128)v108, (__m128)xmmword_3E5980);
    v55 = v99;
    v93 = 4.0 * v99.m128_f32[0];
    v103 = _mm_mul_ps(v103, (__m128)xmmword_3E5980);
    v98 = _mm_add_ps(
            _mm_mul_ps(v97, _mm_shuffle_ps(v54, v54, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v53, v53, 224), (__m128)v108),
              _mm_mul_ps((__m128)v110, _mm_shuffle_ps(v52, v52, 224))));
    v55.m128_f32[0] = (float)((float)(v99.m128_f32[0] * v53.m128_f32[0]) + (float)(v109.m128_f32[0] * v52.m128_f32[0]))
                    + (float)(v107.m128_f32[0] * v54.m128_f32[0]);
    v100 = v55;
    v110.m128i_i32[0] = LODWORD(valuesOut.occupancyOffset.x);
    v109.m128_i32[0] = LODWORD(valuesOut.occupancyScale.x);
    v108.m128i_i32[0] = LODWORD(valuesOut.occupancyOffset.y);
    v107.m128_i32[0] = LODWORD(valuesOut.occupancyScale.y);
    z = valuesOut.occupancyOffset.z;
    x_low.m128_i32[0] = LODWORD(valuesOut.occupancyScale.z);
    v56 = valuesOut.rotation.elt[0][0];
    v57 = valuesOut.rotation.elt[0][1];
    v58 = LODWORD(valuesOut.rotation.elt[0][2]);
    v105.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][1]);
    v87 = valuesOut.rotation.elt[1][0];
    v104.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][2]);
    v85 = valuesOut.rotation.elt[2][0];
    v59 = (unsigned int)v31;
    v114 = v47;
    v113 = (unsigned int)v91;
    v101 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v31][v91][v26];
    v60 = *(_QWORD *)&valuesOut.rotation.elt[2][1];
    do
    {
      v115 = v59;
      if ( v91 <= v90 )
      {
        v61 = v98.m128_f32[0];
        v62 = _mm_shuffle_ps(v98, v98, 229);
        v63 = _mm_shuffle_ps(_mm_shuffle_ps(v100, v62, 0), v62, 226);
        v64 = v101;
        v65 = v113;
        do
        {
          v66 = v64;
          v67 = (unsigned int)v92 - 1LL;
          v95 = v61;
          v118 = v63;
          if ( v92 <= v46 )
          {
            do
            {
              v68 = _mm_mul_ps(v63, v63);
              v69 = fsqrt(_mm_shuffle_ps(v68, v68, 229).m128_f32[0] + v68.m128_f32[0]);
              v68.m128_f32[0] = 0.5 - (float)((float)(fabs(v61) - df_0->halfLength) * 0.25);
              v70 = v50;
              v71 = v58;
              v72 = fmaxf(fminf(v116.m128_f32[0], v68.m128_f32[0]), 0.0);
              v73 = 0.5 - (float)((float)(v69 - df_0->radius) * 0.25);
              v74 = fmaxf(fminf(v51, v73), 0.0);
              v75 = fmaxf(fminf(z_low.m128_f32[0], v73), 0.0);
              v76 = (float)(v75 * v74)
                  * fmaxf(fminf((float)(v68.m128_f32[0] + *(float *)v110.m128i_i32) * v109.m128_f32[0], 1.0), 0.0);
              v77 = (float)(v75 * v72)
                  * fmaxf(fminf((float)(v73 + *(float *)v108.m128i_i32) * v107.m128_f32[0], 1.0), 0.0);
              v78 = v74 * v72;
              v58 = v71;
              v79 = v78 * fmaxf(fminf((float)(v73 + z) * x_low.m128_f32[0], 1.0), 0.0);
              v50 = v70;
              v68.m128_f32[0] = (float)(*(float *)&v71 * v79) + (float)((float)(v77 * v57) + (float)(v76 * v56));
              *(float *)&v71 = (float)(v79 * v104.m128_f32[0])
                             + (float)((float)(v77 * v105.m128_f32[0]) + (float)(v76 * v87));
              v80 = (int)(float)((float)((float)(v79 * *((float *)&v60 + 1))
                                       + (float)((float)(v77 * *(float *)&v60) + (float)(v76 * v85)))
                               * *(float *)&v70);
              v81 = (int)(float)(v68.m128_f32[0] * *(float *)&v70) + *(v66 - 0x8000);
              *(v66 - 0x8000) = v81 | ((255 - v81) >> 31);
              *(v66 - 0x4000) = ((int)(float)(*(float *)&v71 * *(float *)&v70) + *(v66 - 0x4000))
                              | ((255 - ((int)(float)(*(float *)&v71 * *(float *)&v70) + *(v66 - 0x4000))) >> 31);
              v61 = v61 + v96;
              *v66 = (v80 + *v66) | ((255 - (v80 + *v66)) >> 31);
              v63 = _mm_add_ps(v63, v111);
              ++v67;
              ++v66;
            }
            while ( v67 < v46 );
          }
          v61 = v95 + v94;
          v63 = _mm_add_ps(v118, v103);
          v64 += 32;
        }
        while ( v65++ < v90 );
      }
      v98 = _mm_add_ps(v98, v117);
      v83 = v100;
      v83.m128_f32[0] = v100.m128_f32[0] + v93;
      v100 = v83;
      v101 += 1024;
      v59 = v115 + 1;
    }
    while ( v115 < v114 );
  }
}


// Address: 0x1fd1e80 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb0ENS0_25CylinderXDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CylinderXDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::CylinderXDistanceFunction *df_0)
{
  __m128 si128; // xmm7
  float y; // xmm5_4
  __m128 v9; // xmm4
  __m128 v10; // xmm14
  float v11; // xmm1_4
  __m128 v12; // xmm14
  __m128 v13; // xmm9
  float v14; // xmm1_4
  __m128 v15; // xmm9
  __m128 v16; // xmm10
  __m128 v17; // xmm13
  __m128 v18; // xmm12
  __m128 v19; // xmm1
  int v20; // r13d
  float v21; // xmm11_4
  __m128 v22; // xmm2
  float v23; // xmm15_4
  __m128 v24; // xmm1
  int v25; // r10d
  __m128 v26; // xmm13
  __m128 v27; // xmm1
  __m128 v28; // xmm10
  __m128 v29; // xmm12
  int v30; // eax
  __m128 v31; // xmm12
  __m128 v32; // xmm2
  int v33; // ecx
  __m128 v34; // xmm2
  int v35; // edi
  __m128 v36; // xmm1
  int v37; // ebx
  int v38; // edx
  int v39; // r15d
  int v40; // ebp
  int v41; // eax
  __m128 v42; // xmm14
  __m128 v43; // xmm5
  __m128 v44; // xmm1
  __m128 v45; // xmm10
  float v46; // xmm9_4
  float v47; // xmm2_4
  __int64 v48; // rdx
  float v49; // xmm15_4
  float v50; // xmm10_4
  __m128 v51; // xmm8
  __m128 v52; // xmm13
  unsigned __int8 *v53; // rax
  __int64 v54; // rbp
  float v55; // xmm8_4
  unsigned __int8 *v56; // rsi
  __int64 v57; // rcx
  __m128 v58; // xmm14
  __m128 v59; // xmm4
  float v60; // xmm5_4
  float v61; // xmm7_4
  float v62; // xmm3_4
  float v63; // xmm5_4
  int v64; // r11d
  __m128 v66; // xmm3
  float v67; // [rsp+0h] [rbp-114h]
  int v68; // [rsp+4h] [rbp-110h]
  int v69; // [rsp+8h] [rbp-10Ch]
  __m128 v70; // [rsp+Ch] [rbp-108h]
  __m128 v71; // [rsp+1Ch] [rbp-F8h]
  __m128 v72; // [rsp+1Ch] [rbp-F8h]
  __m128 v73; // [rsp+2Ch] [rbp-E8h]
  unsigned __int8 *v74; // [rsp+2Ch] [rbp-E8h]
  float v75; // [rsp+3Ch] [rbp-D8h]
  __m128 v76; // [rsp+3Ch] [rbp-D8h]
  __m128 v77; // [rsp+4Ch] [rbp-C8h]
  __int64 v78; // [rsp+4Ch] [rbp-C8h]
  __m128 v79; // [rsp+5Ch] [rbp-B8h]
  __m128 v80; // [rsp+5Ch] [rbp-B8h]
  __m128 v81; // [rsp+6Ch] [rbp-A8h]
  float v82; // [rsp+6Ch] [rbp-A8h]
  __m128 z_low; // [rsp+7Ch] [rbp-98h]
  float v84; // [rsp+7Ch] [rbp-98h]
  __m128 x_low; // [rsp+8Ch] [rbp-88h]
  __m128 v86; // [rsp+9Ch] [rbp-78h]
  float v87; // [rsp+9Ch] [rbp-78h]
  __int64 v88; // [rsp+B4h] [rbp-60h]
  float v89; // [rsp+BCh] [rbp-58h]
  __m128 v90; // [rsp+CCh] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  v86 = (__m128)cframe->m128i_u32[2];
  v81 = (__m128)_mm_loadl_epi64(cframe);
  x_low = (__m128)LODWORD(extents->x);
  z_low = (__m128)LODWORD(extents->z);
  v9 = _mm_unpacklo_ps(x_low, z_low);
  v10 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v86, v81, 0), v81, 226), si128), v9);
  v11 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v81, 229), (__m128i)si128).m128i_i32 * y)
      + v10.m128_f32[0];
  v12 = _mm_shuffle_ps(v10, v10, 229);
  v12.m128_f32[0] = v12.m128_f32[0] + v11;
  v71 = (__m128)cframe[1].m128i_u32[1];
  v77 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v71, v77, 0), v77, 226), si128), v9);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v77, 229), (__m128i)si128).m128i_i32 * y)
      + v13.m128_f32[0];
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v15.m128_f32[0] = v15.m128_f32[0] + v14;
  v16 = (__m128)cframe[1].m128i_u64[1];
  v73 = (__m128)cframe[2].m128i_u32[0];
  v17 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v73, v16, 0), v16, 226), si128), v9);
  v12.m128_f32[0] = v12.m128_f32[0] * 0.5;
  v18 = (__m128)cframe[2].m128i_u32[1];
  v75 = v18.m128_f32[0];
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] - v12.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v9.m128_i32[0] = 0;
  v19 = _mm_cmplt_ss(v18, v9);
  v9.m128_i32[0] = 0;
  v20 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v19, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v19.m128_i32[0]);
  v15.m128_f32[0] = v15.m128_f32[0] * 0.5;
  v21 = *(float *)&cframe[2].m128i_i32[2];
  v22 = (__m128)LODWORD(v21);
  v23 = chunkExtents->low.y;
  v22.m128_f32[0] = (float)((float)(v21 - v15.m128_f32[0]) - v23) * 0.25;
  v24 = _mm_cmplt_ss(v22, v9);
  v25 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v24, v22).m128_u32[0]
             | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v24.m128_i32[0]);
  v67 = y;
  v24.m128_f32[0] = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v16, 229), (__m128i)si128).m128i_i32 * y)
                  + v17.m128_f32[0];
  v26 = _mm_shuffle_ps(v17, v17, 229);
  v26.m128_f32[0] = (float)(v26.m128_f32[0] + v24.m128_f32[0]) * 0.5;
  v27 = (__m128)cframe[2].m128i_u32[3];
  v28 = (__m128)LODWORD(chunkExtents->low.z);
  v27.m128_f32[0] = (float)((float)(v27.m128_f32[0] - v26.m128_f32[0]) - v28.m128_f32[0]) * 0.25;
  v29 = _mm_cmplt_ss(v27, v9);
  v30 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v29, v27).m128_u32[0]
             | COERCE_UNSIGNED_INT(v27.m128_f32[0] + -0.99900001) & v29.m128_i32[0]);
  v31 = (__m128)LODWORD(v23);
  v79 = (__m128)LODWORD(chunkExtents->low.x);
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] + v75) - chunkExtents->low.x) * 0.25;
  v32 = _mm_cmplt_ss(v12, (__m128)0LL);
  v33 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v32, v12).m128_u32[0]
             | COERCE_UNSIGNED_INT(v12.m128_f32[0] + -0.99900001) & v32.m128_i32[0]);
  v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] + v21) - v23) * 0.25;
  v34 = _mm_cmplt_ss(v15, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v15).m128_u32[0]
             | COERCE_UNSIGNED_INT(v15.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v26.m128_f32[0] = (float)((float)(v26.m128_f32[0] + *(float *)&cframe[2].m128i_i32[3]) - v28.m128_f32[0]) * 0.25;
  v36 = _mm_cmplt_ss(v26, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v26).m128_u32[0]
             | COERCE_UNSIGNED_INT(v26.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v38 = 0;
  if ( v20 < 0 )
    v20 = 0;
  if ( v25 < 0 )
    v25 = 0;
  if ( v30 >= 0 )
    v38 = v30;
  v69 = v38;
  v39 = qword_2AB8E38 - 1;
  v40 = HIDWORD(qword_2AB8E38) - 1;
  v41 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v33 )
    v39 = v33;
  if ( v40 > v35 )
    v40 = v35;
  if ( v41 > v37 )
    v41 = v37;
  v68 = v41;
  if ( v25 <= v40 )
  {
    v42 = v28;
    v84 = fminf(z_low.m128_f32[0] * 0.25, 1.0);
    v43 = v79;
    v43.m128_f32[0] = (float)(v79.m128_f32[0] + (float)((float)((float)v20 + 0.5) * 4.0)) - v75;
    v31.m128_f32[0] = (float)(v23 + (float)((float)((float)v25 + 0.5) * 4.0)) - v21;
    v42.m128_f32[0] = (float)(v28.m128_f32[0] + (float)((float)((float)v38 + 0.5) * 4.0))
                    - *(float *)&cframe[2].m128i_i32[3];
    v44 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)cframe->m128i_u64 + 4), (__m128)xmmword_3E5980);
    v90 = _mm_mul_ps(v77, (__m128)xmmword_3E5980);
    v80 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)&cframe[1].m128i_u64[1] + 4), (__m128)xmmword_3E5980);
    v45 = (__m128)cframe[1].m128i_u32[1];
    v70 = _mm_add_ps(
            _mm_mul_ps((__m128)cframe[1].m128i_u64[1], _mm_shuffle_ps(v42, v42, 224)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v77), _mm_mul_ps(v81, _mm_shuffle_ps(v43, v43, 224))));
    v46 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    v45.m128_f32[0] = (float)((float)(v71.m128_f32[0] * v31.m128_f32[0]) + (float)(v86.m128_f32[0] * v43.m128_f32[0]))
                    + (float)(v73.m128_f32[0] * v42.m128_f32[0]);
    v72 = v45;
    v47 = *(float *)cframe->m128i_i32 * 4.0;
    v89 = *(float *)&cframe[1].m128i_i32[1] * 4.0;
    v82 = 4.0 * *(float *)&cframe[1].m128i_i32[2];
    v48 = (unsigned int)v25;
    v88 = v40;
    v74 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v25][v69][v20];
    v49 = fminf(x_low.m128_f32[0] * 0.25, 1.0);
    v50 = fminf(v67 * 0.25, 1.0);
    do
    {
      v78 = v48;
      if ( v69 <= v68 )
      {
        v51 = _mm_shuffle_ps(v70, v70, 229);
        v52 = _mm_shuffle_ps(_mm_shuffle_ps(v72, v51, 0), v51, 226);
        v53 = v74;
        v54 = (unsigned int)v69;
        v55 = v70.m128_f32[0];
        do
        {
          v56 = v53;
          v57 = (unsigned int)v20 - 1LL;
          v87 = v55;
          v76 = v52;
          if ( v20 <= v39 )
          {
            do
            {
              v58 = _mm_mul_ps(v52, v52);
              v59 = si128;
              v60 = fminf(
                      v49,
                      0.5 - (float)((float)(COERCE_FLOAT(LODWORD(v55) & si128.m128_i32[0]) - df_0->halfLength) * 0.25));
              v61 = 0.5
                  - (float)((float)(fsqrt(_mm_shuffle_ps(v58, v58, 229).m128_f32[0] + v58.m128_f32[0]) - df_0->radius)
                          * 0.25);
              v62 = fmaxf(fminf(v50, v61), 0.0) * fmaxf(v60, 0.0);
              v63 = fminf(v84, v61);
              si128 = v59;
              v64 = (int)(float)((float)(fmaxf(v63, 0.0) * v62) * v46);
              *(v56 - 0x8000) = (v64 + *(v56 - 0x8000)) | ((255 - (v64 + *(v56 - 0x8000))) >> 31);
              *(v56 - 0x4000) = (v64 + *(v56 - 0x4000)) | ((255 - (v64 + *(v56 - 0x4000))) >> 31);
              *v56 = (v64 + *v56) | ((255 - (v64 + *v56)) >> 31);
              v55 = v55 + v47;
              v52 = _mm_add_ps(v52, v44);
              ++v57;
              ++v56;
            }
            while ( v57 < v39 );
          }
          v55 = v87 + v82;
          v52 = _mm_add_ps(v76, v80);
          v53 += 32;
        }
        while ( v54++ < v68 );
      }
      v70 = _mm_add_ps(v70, v90);
      v66 = v72;
      v66.m128_f32[0] = v72.m128_f32[0] + v89;
      v72 = v66;
      v74 += 1024;
      ++v48;
    }
    while ( v78 < v88 );
  }
}


// Address: 0x1fd2530 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb1ENS0_25CylinderYDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CylinderYDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::CylinderYDistanceFunction *df_0)
{
  __m128 v9; // xmm10
  __m128 si128; // xmm8
  float y; // xmm2_4
  __m128 v12; // xmm6
  __m128 v13; // xmm7
  float v14; // xmm3_4
  __m128 v15; // xmm7
  __m128 v16; // xmm3
  float v17; // xmm4_4
  __m128 v18; // xmm3
  __m128 v19; // xmm5
  float v20; // xmm4_4
  __m128 v21; // xmm2
  float v22; // xmm4_4
  __m128 v23; // xmm2
  __m128 v24; // xmm4
  float x; // xmm12_4
  __m128 v26; // xmm6
  int v27; // edi
  float v28; // xmm15_4
  __m128 v29; // xmm4
  __m128 y_low; // xmm14
  __m128 v31; // xmm6
  int v32; // r12d
  float v33; // xmm0_4
  __m128 v34; // xmm4
  __m128 v35; // xmm9
  __m128 v36; // xmm6
  int v37; // eax
  __m128 v38; // xmm5
  int v39; // ecx
  __m128 v40; // xmm4
  int v41; // edx
  __m128 v42; // xmm4
  int v43; // esi
  int v44; // ebp
  float v45; // xmm3_4
  float v46; // xmm4_4
  int v47; // r14d
  int v48; // ebp
  int v49; // eax
  __m128 v50; // xmm1
  __int128 v51; // xmm14
  float v52; // xmm6_4
  __m128 v53; // xmm0
  __m128 v54; // xmm7
  __m128 v55; // xmm5
  __m128 v56; // xmm2
  float v57; // xmm8_4
  float v58; // xmm7_4
  float v59; // xmm0_4
  __int128 v60; // xmm15
  __int64 v61; // rsi
  __int64 v62; // kr18_8
  __m128 v63; // xmm11
  __m128 v64; // xmm10
  unsigned __int8 *v65; // r12
  __int64 v66; // rdi
  unsigned __int8 *v67; // rdx
  __int64 v68; // rax
  __m128 v69; // xmm1
  __int128 v70; // xmm2
  float v71; // xmm14_4
  __int128 v72; // xmm5
  float v73; // xmm12_4
  float v74; // xmm15_4
  float v75; // xmm4_4
  float v76; // xmm13_4
  float v77; // xmm4_4
  float v78; // xmm12_4
  float v79; // xmm12_4
  float v80; // xmm3_4
  int v81; // r9d
  int v82; // r10d
  __m128 v84; // xmm1
  float v85; // [rsp+8h] [rbp-1D0h]
  float v86; // [rsp+10h] [rbp-1C8h]
  float v87; // [rsp+10h] [rbp-1C8h]
  float v89; // [rsp+14h] [rbp-1C4h]
  int v90; // [rsp+18h] [rbp-1C0h]
  int v91; // [rsp+1Ch] [rbp-1BCh]
  int v92; // [rsp+20h] [rbp-1B8h]
  float v93; // [rsp+24h] [rbp-1B4h]
  float v94; // [rsp+28h] [rbp-1B0h]
  float v95; // [rsp+2Ch] [rbp-1ACh]
  __m128 v96; // [rsp+30h] [rbp-1A8h]
  __m128 v97; // [rsp+30h] [rbp-1A8h]
  __m128 v98; // [rsp+40h] [rbp-198h]
  __m128 v99; // [rsp+40h] [rbp-198h]
  unsigned __int8 *v100; // [rsp+50h] [rbp-188h]
  RBX::Voxel::AnisoValues valuesOut; // [rsp+58h] [rbp-180h] BYREF
  __m128 v102; // [rsp+A0h] [rbp-138h]
  __m128 v103; // [rsp+B0h] [rbp-128h]
  __m128 v104; // [rsp+C0h] [rbp-118h]
  __m128 x_low; // [rsp+D0h] [rbp-108h]
  __m128 v106; // [rsp+E0h] [rbp-F8h]
  __m128i v107; // [rsp+F0h] [rbp-E8h]
  __m128 v108; // [rsp+100h] [rbp-D8h]
  __m128i v109; // [rsp+110h] [rbp-C8h]
  __m128 v110; // [rsp+120h] [rbp-B8h]
  __m128 z_low; // [rsp+130h] [rbp-A8h]
  __int64 v112; // [rsp+148h] [rbp-90h]
  __int64 v113; // [rsp+150h] [rbp-88h]
  __int64 v114; // [rsp+158h] [rbp-80h]
  __m128 v115; // [rsp+160h] [rbp-78h]
  __m128 v116; // [rsp+170h] [rbp-68h]
  __m128 v117; // [rsp+180h] [rbp-58h]
  __m128 v118; // [rsp+190h] [rbp-48h]
  const RBX::Vector3 v119; // 0:kr00_12.12

  v9 = (__m128)*(unsigned __int64 *)&extents->x;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  z_low = (__m128)LODWORD(extents->z);
  v108 = (__m128)cframe->m128i_u32[2];
  v109 = _mm_loadl_epi64(cframe);
  v12 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v9, 0), v9, 226);
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v108, (__m128)v109, 0), (__m128)v109, 226), si128), v12);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v109, 229), (__m128i)si128).m128i_i32 * y) + v13.m128_f32[0];
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v15.m128_f32[0] = v15.m128_f32[0] + v14;
  v98 = (__m128)cframe[1].m128i_u32[1];
  v107 = _mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v16 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v98, (__m128)v107, 0), (__m128)v107, 226), si128), v12);
  v17 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v107, 229), (__m128i)si128).m128i_i32 * y) + v16.m128_f32[0];
  v18 = _mm_shuffle_ps(v16, v16, 229);
  v18.m128_f32[0] = v18.m128_f32[0] + v17;
  v19 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v20 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v19, 229), (__m128i)si128).m128i_i32 * y;
  v106 = (__m128)cframe[2].m128i_u32[0];
  v96 = v19;
  v21 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v106, v19, 0), v19, 226), si128), v12);
  v22 = v20 + v21.m128_f32[0];
  v23 = _mm_shuffle_ps(v21, v21, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v22;
  v15.m128_f32[0] = v15.m128_f32[0] * 0.5;
  v24 = (__m128)cframe[2].m128i_u32[1];
  x = chunkExtents->low.x;
  v24.m128_f32[0] = (float)((float)(v24.m128_f32[0] - v15.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v26 = _mm_cmplt_ss(v24, (__m128)0LL);
  v27 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v26, v24).m128_u32[0]
             | COERCE_UNSIGNED_INT(v24.m128_f32[0] + -0.99900001) & v26.m128_i32[0]);
  v18.m128_f32[0] = v18.m128_f32[0] * 0.5;
  v28 = *(float *)&cframe[2].m128i_i32[2];
  v29 = (__m128)LODWORD(v28);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v29.m128_f32[0] = (float)((float)(v28 - v18.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v31 = _mm_cmplt_ss(v29, (__m128)0LL);
  v32 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v31, v29).m128_u32[0]
             | COERCE_UNSIGNED_INT(v29.m128_f32[0] + -0.99900001) & v31.m128_i32[0]);
  v23.m128_f32[0] = v23.m128_f32[0] * 0.5;
  v33 = *(float *)&cframe[2].m128i_i32[3];
  v34 = (__m128)LODWORD(v33);
  v35 = (__m128)LODWORD(chunkExtents->low.z);
  v34.m128_f32[0] = (float)((float)(v33 - v23.m128_f32[0]) - v35.m128_f32[0]) * 0.25;
  v36 = _mm_cmplt_ss(v34, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v34).m128_u32[0]
             | COERCE_UNSIGNED_INT(v34.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v86 = *(float *)&cframe[2].m128i_i32[1];
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] + v86) - x) * 0.25;
  v38 = _mm_cmplt_ss(v15, (__m128)0LL);
  v39 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v38, v15).m128_u32[0]
             | COERCE_UNSIGNED_INT(v15.m128_f32[0] + -0.99900001) & v38.m128_i32[0]);
  v104 = y_low;
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] + v28) - y_low.m128_f32[0]) * 0.25;
  v40 = _mm_cmplt_ss(v18, (__m128)0LL);
  v41 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v40, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v40.m128_i32[0]);
  v85 = v33;
  v103 = v35;
  v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] + v33) - v35.m128_f32[0]) * 0.25;
  v42 = _mm_cmplt_ss(v23, (__m128)0LL);
  v43 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v42, v23).m128_u32[0]
             | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v42.m128_i32[0]);
  v44 = 0;
  if ( v27 < 0 )
    v27 = 0;
  v92 = v27;
  v110 = (__m128)cframe->m128i_u32[0];
  v45 = *(float *)&cframe->m128i_i32[1];
  v102 = (__m128)cframe[1].m128i_u32[2];
  v46 = *(float *)&cframe[1].m128i_i32[3];
  memset(&valuesOut.occupancyOffset, 0, 32);
  if ( v32 < 0 )
    v32 = 0;
  if ( v37 >= 0 )
    v44 = v37;
  v91 = v44;
  v47 = qword_2AB8E38 - 1;
  v48 = HIDWORD(qword_2AB8E38) - 1;
  v49 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v39 )
    v47 = v39;
  if ( v48 > v41 )
    v48 = v41;
  if ( v49 > v43 )
    v49 = v43;
  v90 = v49;
  v50 = z_low;
  v50.m128_f32[0] = fminf(z_low.m128_f32[0] * 0.25, 1.0);
  v95 = v45 * 4.0;
  v94 = v46 * 4.0;
  v115 = _mm_min_ps(_mm_mul_ps(v9, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
  z_low = v50;
  *(_QWORD *)&v119.x = v115.m128_u64[0];
  LODWORD(v119.z) = v50.m128_i32[0];
  RBX::Voxel::computeAnisotropyValues((const RBX::CoordinateFrame *)cframe, v119, &valuesOut);
  if ( v32 <= v48 )
  {
    v51 = 0x3F800000u;
    *(float *)&v51 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    LODWORD(v52) = _mm_shuffle_ps(v115, v115, 229).m128_u32[0];
    v53 = x_low;
    v54 = v104;
    v55 = v103;
    v53.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)((float)v27 + 0.5) * 4.0)) - v86;
    v54.m128_f32[0] = (float)(v104.m128_f32[0] + (float)((float)((float)v32 + 0.5) * 4.0)) - v28;
    v55.m128_f32[0] = (float)(v103.m128_f32[0] + (float)((float)((float)v91 + 0.5) * 4.0)) - v85;
    v110 = _mm_mul_ps(_mm_unpacklo_ps(v110, v108), (__m128)xmmword_3E5980);
    v116 = _mm_mul_ps((__m128)v107, (__m128)xmmword_3E5980);
    v56 = v98;
    v93 = 4.0 * v98.m128_f32[0];
    v102 = _mm_mul_ps(_mm_unpacklo_ps(v102, v106), (__m128)xmmword_3E5980);
    v97 = _mm_add_ps(
            _mm_mul_ps(v96, _mm_shuffle_ps(v55, v55, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), (__m128)v107),
              _mm_mul_ps((__m128)v109, _mm_shuffle_ps(v53, v53, 224))));
    v56.m128_f32[0] = (float)((float)(v98.m128_f32[0] * v54.m128_f32[0]) + (float)(v108.m128_f32[0] * v53.m128_f32[0]))
                    + (float)(v106.m128_f32[0] * v55.m128_f32[0]);
    v99 = v56;
    v57 = valuesOut.occupancyOffset.x;
    v58 = valuesOut.occupancyScale.x;
    v109.m128i_i32[0] = LODWORD(valuesOut.occupancyOffset.y);
    v108.m128_i32[0] = LODWORD(valuesOut.occupancyScale.y);
    v107.m128i_i32[0] = LODWORD(valuesOut.occupancyOffset.z);
    v106.m128_i32[0] = LODWORD(valuesOut.occupancyScale.z);
    v59 = valuesOut.rotation.elt[0][0];
    v60 = LODWORD(valuesOut.rotation.elt[0][1]);
    v89 = valuesOut.rotation.elt[0][2];
    v87 = valuesOut.rotation.elt[1][1];
    x_low.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][0]);
    v104.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][2]);
    v103.m128_i32[0] = LODWORD(valuesOut.rotation.elt[2][0]);
    v61 = (unsigned int)v32;
    v113 = v48;
    v112 = (unsigned int)v91;
    v100 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v32][v91][v27];
    v62 = *(_QWORD *)&valuesOut.rotation.elt[2][1];
    do
    {
      v114 = v61;
      if ( v91 <= v90 )
      {
        v63 = _mm_shuffle_ps(_mm_shuffle_ps(v99, v97, 0), v97, 226);
        v64 = _mm_shuffle_ps(v97, v97, 229);
        v65 = v100;
        v66 = v112;
        do
        {
          v67 = v65;
          v68 = (unsigned int)v92 - 1LL;
          v117 = v64;
          v118 = v63;
          if ( v92 <= v47 )
          {
            do
            {
              v69 = _mm_mul_ps(v63, v63);
              v70 = v51;
              v71 = 0.5
                  - (float)((float)(fsqrt(_mm_shuffle_ps(v69, v69, 229).m128_f32[0] + v69.m128_f32[0]) - df_0->radius)
                          * 0.25);
              v69.m128_f32[0] = 0.5 - (float)((float)(fabs(v64.m128_f32[0]) - df_0->halfLength) * 0.25);
              v72 = v60;
              v73 = fmaxf(fminf(v52, v69.m128_f32[0]), 0.0);
              v74 = fmaxf(fminf(v115.m128_f32[0], v71), 0.0);
              v75 = fmaxf(fminf(z_low.m128_f32[0], v71), 0.0);
              v76 = (float)(v75 * v74)
                  * fmaxf(fminf((float)(v69.m128_f32[0] + *(float *)v109.m128i_i32) * v108.m128_f32[0], 1.0), 0.0);
              v77 = (float)(v75 * v73) * fmaxf(fminf((float)(v57 + v71) * v58, 1.0), 0.0);
              v78 = v73 * v74;
              v60 = v72;
              v79 = v78 * fmaxf(fminf((float)(v71 + *(float *)v107.m128i_i32) * v106.m128_f32[0], 1.0), 0.0);
              v51 = v70;
              v80 = (float)(v79 * v104.m128_f32[0]) + (float)((float)(v76 * v87) + (float)(v77 * x_low.m128_f32[0]));
              v81 = (int)(float)((float)((float)(v79 * *((float *)&v62 + 1))
                                       + (float)((float)(v76 * *(float *)&v62) + (float)(v77 * v103.m128_f32[0])))
                               * *(float *)&v70);
              v82 = (int)(float)((float)((float)(v89 * v79) + (float)((float)(v76 * *(float *)&v72) + (float)(v77 * v59)))
                               * *(float *)&v70)
                  + *(v67 - 0x8000);
              *(v67 - 0x8000) = v82 | ((255 - v82) >> 31);
              *(v67 - 0x4000) = ((int)(float)(v80 * *(float *)&v70) + *(v67 - 0x4000))
                              | ((255 - ((int)(float)(v80 * *(float *)&v70) + *(v67 - 0x4000))) >> 31);
              v64.m128_f32[0] = v64.m128_f32[0] + v95;
              *v67 = (v81 + *v67) | ((255 - (v81 + *v67)) >> 31);
              v63 = _mm_add_ps(v63, v110);
              ++v68;
              ++v67;
            }
            while ( v68 < v47 );
          }
          v64 = v117;
          v64.m128_f32[0] = v117.m128_f32[0] + v94;
          v63 = _mm_add_ps(v118, v102);
          v65 += 32;
        }
        while ( v66++ < v90 );
      }
      v97 = _mm_add_ps(v97, v116);
      v84 = v99;
      v84.m128_f32[0] = v99.m128_f32[0] + v93;
      v99 = v84;
      v100 += 1024;
      v61 = v114 + 1;
    }
    while ( v114 < v113 );
  }
}


// Address: 0x1fd2e60 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb0ENS0_25CylinderYDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CylinderYDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::CylinderYDistanceFunction *df_0)
{
  __m128 si128; // xmm7
  float y; // xmm4_4
  __m128 v9; // xmm5
  __m128 v10; // xmm14
  float v11; // xmm1_4
  __m128 v12; // xmm14
  __m128 v13; // xmm9
  float v14; // xmm1_4
  __m128 v15; // xmm9
  __m128 v16; // xmm15
  __m128 v17; // xmm13
  __m128 v18; // xmm12
  __m128 v19; // xmm1
  int v20; // r13d
  __m128 v21; // xmm2
  __m128 y_low; // xmm10
  __m128 v23; // xmm1
  int v24; // r10d
  __m128 v25; // xmm13
  float v26; // xmm15_4
  __m128 v27; // xmm1
  __m128 v28; // xmm4
  __m128 v29; // xmm12
  int v30; // eax
  __m128 v31; // xmm2
  int v32; // ecx
  __m128 v33; // xmm2
  int v34; // edi
  __m128 v35; // xmm1
  int v36; // ebx
  int v37; // edx
  int v38; // r15d
  int v39; // ebp
  int v40; // eax
  __m128 v41; // xmm14
  __m128 v42; // xmm13
  __m128 v43; // xmm3
  __m128 v44; // xmm9
  __m128 v45; // xmm15
  __int128 v46; // xmm4
  float v47; // xmm2_4
  __int64 v48; // rdx
  float v49; // xmm10_4
  __m128 v50; // xmm13
  __m128 v51; // xmm8
  unsigned __int8 *v52; // rax
  __int64 v53; // rbp
  unsigned __int8 *v54; // rsi
  __int64 v55; // rcx
  __m128 v56; // xmm14
  __int128 v57; // xmm1
  float v58; // xmm4_4
  __m128 v59; // xmm5
  float v60; // xmm7_4
  float v61; // xmm4_4
  float v62; // xmm3_4
  float v63; // xmm3_4
  int v64; // r11d
  __m128 v66; // xmm3
  float v67; // [rsp+0h] [rbp-114h]
  int v68; // [rsp+4h] [rbp-110h]
  int v69; // [rsp+8h] [rbp-10Ch]
  __m128 v70; // [rsp+Ch] [rbp-108h]
  __m128 v71; // [rsp+1Ch] [rbp-F8h]
  __m128 v72; // [rsp+1Ch] [rbp-F8h]
  __m128 v73; // [rsp+2Ch] [rbp-E8h]
  unsigned __int8 *v74; // [rsp+2Ch] [rbp-E8h]
  float v75; // [rsp+3Ch] [rbp-D8h]
  __m128 v76; // [rsp+3Ch] [rbp-D8h]
  __m128 v77; // [rsp+4Ch] [rbp-C8h]
  __int64 v78; // [rsp+4Ch] [rbp-C8h]
  __m128 v79; // [rsp+5Ch] [rbp-B8h]
  __m128 v80; // [rsp+5Ch] [rbp-B8h]
  __m128 v81; // [rsp+6Ch] [rbp-A8h]
  float v82; // [rsp+6Ch] [rbp-A8h]
  __m128 z_low; // [rsp+7Ch] [rbp-98h]
  float v84; // [rsp+7Ch] [rbp-98h]
  __m128 x_low; // [rsp+8Ch] [rbp-88h]
  float v86; // [rsp+8Ch] [rbp-88h]
  __m128 v87; // [rsp+9Ch] [rbp-78h]
  __m128 v88; // [rsp+9Ch] [rbp-78h]
  float v89; // [rsp+ACh] [rbp-68h]
  __m128 v90; // [rsp+ACh] [rbp-68h]
  __int64 v91; // [rsp+C4h] [rbp-50h]
  float v92; // [rsp+CCh] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  v87 = (__m128)cframe->m128i_u32[2];
  v81 = (__m128)_mm_loadl_epi64(cframe);
  x_low = (__m128)LODWORD(extents->x);
  z_low = (__m128)LODWORD(extents->z);
  v9 = _mm_unpacklo_ps(x_low, z_low);
  v10 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v87, v81, 0), v81, 226), si128), v9);
  v11 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v81, 229), (__m128i)si128).m128i_i32 * y)
      + v10.m128_f32[0];
  v12 = _mm_shuffle_ps(v10, v10, 229);
  v12.m128_f32[0] = v12.m128_f32[0] + v11;
  v71 = (__m128)cframe[1].m128i_u32[1];
  v77 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v71, v77, 0), v77, 226), si128), v9);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v77, 229), (__m128i)si128).m128i_i32 * y)
      + v13.m128_f32[0];
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v15.m128_f32[0] = v15.m128_f32[0] + v14;
  v16 = (__m128)cframe[1].m128i_u64[1];
  v73 = (__m128)cframe[2].m128i_u32[0];
  v17 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v73, v16, 0), v16, 226), si128), v9);
  v12.m128_f32[0] = v12.m128_f32[0] * 0.5;
  v18 = (__m128)cframe[2].m128i_u32[1];
  v89 = v18.m128_f32[0];
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] - v12.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v9.m128_i32[0] = 0;
  v19 = _mm_cmplt_ss(v18, v9);
  v9.m128_i32[0] = 0;
  v20 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v19, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v19.m128_i32[0]);
  v15.m128_f32[0] = v15.m128_f32[0] * 0.5;
  v21 = (__m128)cframe[2].m128i_u32[2];
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] - v15.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v23 = _mm_cmplt_ss(v21, v9);
  v9.m128_i32[0] = 0;
  v24 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v23, v21).m128_u32[0]
             | COERCE_UNSIGNED_INT(v21.m128_f32[0] + -0.99900001) & v23.m128_i32[0]);
  v67 = y;
  v23.m128_f32[0] = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v16, 229), (__m128i)si128).m128i_i32 * y)
                  + v17.m128_f32[0];
  v25 = _mm_shuffle_ps(v17, v17, 229);
  v25.m128_f32[0] = (float)(v25.m128_f32[0] + v23.m128_f32[0]) * 0.5;
  v26 = *(float *)&cframe[2].m128i_i32[3];
  v27 = (__m128)LODWORD(v26);
  v28 = (__m128)LODWORD(chunkExtents->low.z);
  v27.m128_f32[0] = (float)((float)(v26 - v25.m128_f32[0]) - v28.m128_f32[0]) * 0.25;
  v29 = _mm_cmplt_ss(v27, v9);
  v30 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v29, v27).m128_u32[0]
             | COERCE_UNSIGNED_INT(v27.m128_f32[0] + -0.99900001) & v29.m128_i32[0]);
  v79 = (__m128)LODWORD(chunkExtents->low.x);
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] + v89) - chunkExtents->low.x) * 0.25;
  v31 = _mm_cmplt_ss(v12, (__m128)0LL);
  v32 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v31, v12).m128_u32[0]
             | COERCE_UNSIGNED_INT(v12.m128_f32[0] + -0.99900001) & v31.m128_i32[0]);
  v75 = *(float *)&cframe[2].m128i_i32[2];
  v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] + v75) - y_low.m128_f32[0]) * 0.25;
  v33 = _mm_cmplt_ss(v15, (__m128)0LL);
  v34 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v33, v15).m128_u32[0]
             | COERCE_UNSIGNED_INT(v15.m128_f32[0] + -0.99900001) & v33.m128_i32[0]);
  v25.m128_f32[0] = (float)((float)(v25.m128_f32[0] + v26) - v28.m128_f32[0]) * 0.25;
  v35 = _mm_cmplt_ss(v25, (__m128)0LL);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v25).m128_u32[0]
             | COERCE_UNSIGNED_INT(v25.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v37 = 0;
  if ( v20 < 0 )
    v20 = 0;
  if ( v24 < 0 )
    v24 = 0;
  if ( v30 >= 0 )
    v37 = v30;
  v69 = v37;
  v38 = qword_2AB8E38 - 1;
  v39 = HIDWORD(qword_2AB8E38) - 1;
  v40 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v32 )
    v38 = v32;
  if ( v39 > v34 )
    v39 = v34;
  if ( v40 > v36 )
    v40 = v36;
  v68 = v40;
  if ( v24 <= v39 )
  {
    v41 = y_low;
    v42 = v28;
    v46 = 0x3F800000u;
    v86 = fminf(x_low.m128_f32[0] * 0.25, 1.0);
    v84 = fminf(z_low.m128_f32[0] * 0.25, 1.0);
    v43 = v79;
    v43.m128_f32[0] = (float)(v79.m128_f32[0] + (float)((float)((float)v20 + 0.5) * 4.0)) - v89;
    v41.m128_f32[0] = (float)(y_low.m128_f32[0] + (float)((float)((float)v24 + 0.5) * 4.0)) - v75;
    v42.m128_f32[0] = (float)(v42.m128_f32[0] + (float)((float)((float)v37 + 0.5) * 4.0)) - v26;
    v44 = _mm_mul_ps(_mm_unpacklo_ps(v87, (__m128)cframe->m128i_u32[0]), (__m128)xmmword_3E5980);
    v76 = _mm_mul_ps(v77, (__m128)xmmword_3E5980);
    v80 = _mm_mul_ps(_mm_unpacklo_ps(v73, (__m128)cframe[1].m128i_u32[2]), (__m128)xmmword_3E5980);
    v45 = (__m128)cframe[1].m128i_u32[1];
    v70 = _mm_add_ps(
            _mm_mul_ps((__m128)cframe[1].m128i_u64[1], _mm_shuffle_ps(v42, v42, 224)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), v77), _mm_mul_ps(v81, _mm_shuffle_ps(v43, v43, 224))));
    *(float *)&v46 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    v45.m128_f32[0] = (float)((float)(v71.m128_f32[0] * v41.m128_f32[0]) + (float)(v87.m128_f32[0] * v43.m128_f32[0]))
                    + (float)(v73.m128_f32[0] * v42.m128_f32[0]);
    v72 = v45;
    v47 = *(float *)&cframe->m128i_i32[1] * 4.0;
    v92 = *(float *)&cframe[1].m128i_i32[1] * 4.0;
    v82 = 4.0 * *(float *)&cframe[1].m128i_i32[3];
    v48 = (unsigned int)v24;
    v91 = v39;
    v74 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v24][v69][v20];
    v49 = fminf(v67 * 0.25, 1.0);
    do
    {
      v78 = v48;
      if ( v69 <= v68 )
      {
        v50 = _mm_unpacklo_ps(v72, v70);
        v51 = _mm_shuffle_ps(v70, v70, 229);
        v52 = v74;
        v53 = (unsigned int)v69;
        do
        {
          v54 = v52;
          v55 = (unsigned int)v20 - 1LL;
          v88 = v51;
          v90 = v50;
          if ( v20 <= v38 )
          {
            do
            {
              v56 = _mm_mul_ps(v50, v50);
              v57 = v46;
              v58 = (float)(COERCE_FLOAT(v51.m128_i32[0] & si128.m128_i32[0]) - df_0->halfLength) * 0.25;
              v59 = si128;
              v60 = 0.5
                  - (float)((float)(fsqrt(_mm_shuffle_ps(v56, v56, 229).m128_f32[0] + v56.m128_f32[0]) - df_0->radius)
                          * 0.25);
              v61 = fmaxf(fminf(v49, 0.5 - v58), 0.0) * fmaxf(fminf(v86, v60), 0.0);
              v62 = fminf(v84, v60);
              si128 = v59;
              v63 = fmaxf(v62, 0.0) * v61;
              v46 = v57;
              v64 = (int)(float)(v63 * *(float *)&v57);
              *(v54 - 0x8000) = (v64 + *(v54 - 0x8000)) | ((255 - (v64 + *(v54 - 0x8000))) >> 31);
              *(v54 - 0x4000) = (v64 + *(v54 - 0x4000)) | ((255 - (v64 + *(v54 - 0x4000))) >> 31);
              *v54 = (v64 + *v54) | ((255 - (v64 + *v54)) >> 31);
              v51.m128_f32[0] = v51.m128_f32[0] + v47;
              v50 = _mm_add_ps(v50, v44);
              ++v55;
              ++v54;
            }
            while ( v55 < v38 );
          }
          v51 = v88;
          v51.m128_f32[0] = v88.m128_f32[0] + v82;
          v50 = _mm_add_ps(v90, v80);
          v52 += 32;
        }
        while ( v53++ < v68 );
      }
      v70 = _mm_add_ps(v70, v76);
      v66 = v72;
      v66.m128_f32[0] = v72.m128_f32[0] + v92;
      v72 = v66;
      v74 += 1024;
      ++v48;
    }
    while ( v78 < v91 );
  }
}


// Address: 0x1fd3540 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb1ENS0_21WedgeDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::WedgeDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::WedgeDistanceFunction *df_0)
{
  __m128 v9; // xmm2
  __m128 v10; // xmm9
  __m128 si128; // xmm13
  float v12; // xmm3_4
  float y; // xmm5_4
  __m128 v14; // xmm6
  __m128 v15; // xmm10
  __m128 v16; // xmm2
  __m128 v17; // xmm10
  float v18; // xmm3_4
  __m128 v19; // xmm10
  __m128 v20; // xmm3
  float v21; // xmm4_4
  __m128 v22; // xmm3
  __m128 v23; // xmm11
  float v24; // xmm4_4
  float v25; // xmm0_4
  __m128 v26; // xmm5
  __m128 x_low; // xmm15
  __m128 v28; // xmm7
  int v29; // edi
  __m128 v30; // xmm5
  float v31; // xmm13_4
  __m128 v32; // xmm2
  __m128 y_low; // xmm11
  __m128 v34; // xmm7
  int v35; // r12d
  float v36; // xmm4_4
  __m128 v37; // xmm5
  float v38; // xmm12_4
  __m128 v39; // xmm2
  __m128 v40; // xmm7
  __m128 v41; // xmm6
  int v42; // eax
  __m128 v43; // xmm4
  int v44; // edx
  __m128 v45; // xmm2
  int v46; // esi
  __m128 v47; // xmm2
  int v48; // ecx
  int v49; // ebp
  int v50; // r14d
  int v51; // ebp
  int v52; // eax
  float v53; // xmm3_4
  float v54; // xmm4_4
  float v55; // xmm5_4
  float v56; // xmm6_4
  __m128 v57; // xmm1
  float v58; // xmm8_4
  __m128 v59; // xmm5
  __m128 v60; // xmm7
  __m128 v61; // xmm4
  __m128 v62; // xmm1
  __m128 v63; // xmm1
  __m128 v64; // xmm2
  __int64 v65; // kr18_8
  __int64 v66; // rsi
  float v67; // xmm9_4
  float v68; // xmm10_4
  float v69; // xmm11_4
  float v70; // xmm15_4
  __m128 v71; // xmm13
  unsigned __int8 *v72; // r12
  __int64 v73; // rdi
  float v74; // xmm12_4
  unsigned __int8 *v75; // rdx
  __int64 v76; // rax
  float v77; // xmm14_4
  float v78; // xmm1_4
  float v79; // xmm2_4
  float v80; // xmm1_4
  float v81; // xmm4_4
  float z; // xmm2_4
  float v83; // xmm4_4
  float v84; // xmm3_4
  float v85; // xmm2_4
  float v86; // xmm5_4
  float v87; // xmm4_4
  float v88; // xmm1_4
  float v89; // xmm6_4
  float v90; // xmm7_4
  float v91; // xmm1_4
  float v92; // xmm4_4
  int v93; // r13d
  int v94; // r9d
  int v95; // r10d
  __m128 v97; // xmm1
  float v98; // [rsp+0h] [rbp-1D8h]
  float v99; // [rsp+4h] [rbp-1D4h]
  float v100; // [rsp+8h] [rbp-1D0h]
  int v101; // [rsp+Ch] [rbp-1CCh]
  int v102; // [rsp+10h] [rbp-1C8h]
  int v103; // [rsp+14h] [rbp-1C4h]
  float v104; // [rsp+18h] [rbp-1C0h]
  float v105; // [rsp+1Ch] [rbp-1BCh]
  float v106; // [rsp+20h] [rbp-1B8h]
  float v107; // [rsp+24h] [rbp-1B4h]
  float v108; // [rsp+28h] [rbp-1B0h]
  float v109; // [rsp+2Ch] [rbp-1ACh]
  float v110; // [rsp+38h] [rbp-1A0h]
  float v111; // [rsp+3Ch] [rbp-19Ch]
  __m128 v112; // [rsp+40h] [rbp-198h]
  __m128 v113; // [rsp+40h] [rbp-198h]
  __m128 v114; // [rsp+50h] [rbp-188h]
  __m128 v115; // [rsp+50h] [rbp-188h]
  unsigned __int8 *v116; // [rsp+60h] [rbp-178h]
  RBX::Voxel::AnisoValues valuesOut; // [rsp+68h] [rbp-170h] BYREF
  __m128 v118; // [rsp+B0h] [rbp-128h]
  __m128 v119; // [rsp+C0h] [rbp-118h]
  __m128 v120; // [rsp+D0h] [rbp-108h]
  __m128i v121; // [rsp+E0h] [rbp-F8h]
  __m128 v122; // [rsp+F0h] [rbp-E8h]
  __m128 v123; // [rsp+100h] [rbp-D8h]
  __m128 v124; // [rsp+110h] [rbp-C8h]
  __m128 v125; // [rsp+120h] [rbp-B8h]
  __m128 z_low; // [rsp+130h] [rbp-A8h]
  __int64 v127; // [rsp+148h] [rbp-90h]
  __int64 v128; // [rsp+150h] [rbp-88h]
  __int64 v129; // [rsp+158h] [rbp-80h]
  __m128 v130; // [rsp+160h] [rbp-78h]
  __m128 v131; // [rsp+170h] [rbp-68h]
  __m128 v132; // [rsp+180h] [rbp-58h]
  __m128 v133; // [rsp+190h] [rbp-48h]
  const RBX::Vector3 v134; // 0:kr00_12.12

  v125.m128_f32[0] = transparency;
  v9 = (__m128)_mm_loadl_epi64(cframe);
  v10 = (__m128)*(unsigned __int64 *)&extents->x;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v12 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v9, 229), (__m128i)si128).m128i_i32;
  y = extents->y;
  z_low = (__m128)LODWORD(extents->z);
  v14 = (__m128)cframe[1].m128i_u32[1];
  v122 = (__m128)cframe->m128i_u32[2];
  v123 = v9;
  v15 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v122, v9, 0), v9, 226), si128);
  v16 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v10, 0), v10, 226);
  v17 = _mm_mul_ps(v15, v16);
  v18 = (float)(v12 * y) + v17.m128_f32[0];
  v19 = _mm_shuffle_ps(v17, v17, 229);
  v19.m128_f32[0] = v19.m128_f32[0] + v18;
  v114 = v14;
  v121 = _mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v20 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v14, (__m128)v121, 0), (__m128)v121, 226), si128), v16);
  v21 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v121, 229), (__m128i)si128).m128i_i32 * y) + v20.m128_f32[0];
  v22 = _mm_shuffle_ps(v20, v20, 229);
  v22.m128_f32[0] = v22.m128_f32[0] + v21;
  v23 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v24 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v23, 229), (__m128i)si128).m128i_i32 * y;
  v19.m128_f32[0] = v19.m128_f32[0] * 0.5;
  v25 = *(float *)&cframe[2].m128i_i32[1];
  v26 = (__m128)LODWORD(v25);
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v26.m128_f32[0] = (float)((float)(v25 - v19.m128_f32[0]) - x_low.m128_f32[0]) * 0.25;
  v28 = _mm_cmplt_ss(v26, (__m128)0LL);
  v29 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v28, v26).m128_u32[0]
             | COERCE_UNSIGNED_INT(v26.m128_f32[0] + -0.99900001) & v28.m128_i32[0]);
  v120 = (__m128)cframe[2].m128i_u32[0];
  v112 = v23;
  v30 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v120, v23, 0), v23, 226), si128), v16);
  v22.m128_f32[0] = v22.m128_f32[0] * 0.5;
  v31 = *(float *)&cframe[2].m128i_i32[2];
  v32 = (__m128)LODWORD(v31);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v32.m128_f32[0] = (float)((float)(v31 - v22.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v34 = _mm_cmplt_ss(v32, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v32).m128_u32[0]
             | COERCE_UNSIGNED_INT(v32.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v36 = v24 + v30.m128_f32[0];
  v37 = _mm_shuffle_ps(v30, v30, 229);
  v37.m128_f32[0] = (float)(v37.m128_f32[0] + v36) * 0.5;
  v38 = *(float *)&cframe[2].m128i_i32[3];
  v39 = (__m128)LODWORD(v38);
  v40 = (__m128)LODWORD(chunkExtents->low.z);
  v39.m128_f32[0] = (float)((float)(v38 - v37.m128_f32[0]) - v40.m128_f32[0]) * 0.25;
  v41 = _mm_cmplt_ss(v39, (__m128)0LL);
  v42 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v41, v39).m128_u32[0]
             | COERCE_UNSIGNED_INT(v39.m128_f32[0] + -0.99900001) & v41.m128_i32[0]);
  v124 = x_low;
  v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] + v25) - x_low.m128_f32[0]) * 0.25;
  v43 = _mm_cmplt_ss(v19, (__m128)0LL);
  v44 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v43, v19).m128_u32[0]
             | COERCE_UNSIGNED_INT(v19.m128_f32[0] + -0.99900001) & v43.m128_i32[0]);
  v119 = y_low;
  v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] + v31) - y_low.m128_f32[0]) * 0.25;
  v45 = _mm_cmplt_ss(v22, (__m128)0LL);
  v46 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v45, v22).m128_u32[0]
             | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v45.m128_i32[0]);
  v118 = v40;
  v37.m128_f32[0] = (float)((float)(v37.m128_f32[0] + v38) - v40.m128_f32[0]) * 0.25;
  v47 = _mm_cmplt_ss(v37, (__m128)0LL);
  v48 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v47, v37).m128_u32[0]
             | COERCE_UNSIGNED_INT(v37.m128_f32[0] + -0.99900001) & v47.m128_i32[0]);
  v49 = 0;
  if ( v29 < 0 )
    v29 = 0;
  v103 = v29;
  if ( v35 < 0 )
    v35 = 0;
  if ( v42 >= 0 )
    v49 = v42;
  v102 = v49;
  v50 = qword_2AB8E38 - 1;
  v51 = HIDWORD(qword_2AB8E38) - 1;
  v52 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v44 )
    v50 = v44;
  if ( v51 > v46 )
    v51 = v46;
  v53 = *(float *)cframe->m128i_i32;
  v54 = *(float *)&cframe->m128i_i32[1];
  v55 = *(float *)&cframe[1].m128i_i32[2];
  v56 = *(float *)&cframe[1].m128i_i32[3];
  memset(&valuesOut.occupancyOffset, 0, 32);
  if ( v52 > v48 )
    v52 = v48;
  v101 = v52;
  v57 = z_low;
  v57.m128_f32[0] = fminf(z_low.m128_f32[0] * 0.25, 1.0);
  v111 = v53 * 4.0;
  v110 = v54 * 4.0;
  v106 = v55 * 4.0;
  v105 = v56 * 4.0;
  v130 = _mm_min_ps(_mm_mul_ps(v10, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
  z_low = v57;
  *(_QWORD *)&v134.x = v130.m128_u64[0];
  LODWORD(v134.z) = v57.m128_i32[0];
  RBX::Voxel::computeAnisotropyValues((const RBX::CoordinateFrame *)cframe, v134, &valuesOut);
  if ( v35 <= v51 )
  {
    v58 = (float)(1.0 - fminf(1.0, fmaxf(0.0, v125.m128_f32[0]))) * 255.5;
    v125 = _mm_shuffle_ps(v130, v130, 229);
    v59 = v124;
    v60 = v119;
    v61 = v118;
    v59.m128_f32[0] = (float)(v124.m128_f32[0] + (float)((float)((float)v29 + 0.5) * 4.0)) - v25;
    v60.m128_f32[0] = (float)(v119.m128_f32[0] + (float)((float)((float)v35 + 0.5) * 4.0)) - v31;
    v61.m128_f32[0] = (float)(v118.m128_f32[0] + (float)((float)((float)v102 + 0.5) * 4.0)) - v38;
    v62 = v122;
    v62.m128_f32[0] = v122.m128_f32[0] * 4.0;
    v124 = v62;
    v132 = _mm_mul_ps((__m128)xmmword_3E5980, (__m128)v121);
    v63 = v114;
    v64 = v114;
    v64.m128_f32[0] = v114.m128_f32[0] * 4.0;
    v131 = v64;
    v104 = 4.0 * v120.m128_f32[0];
    v113 = _mm_add_ps(
             _mm_mul_ps(v112, _mm_shuffle_ps(v61, v61, 224)),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), (__m128)v121),
               _mm_mul_ps(v123, _mm_shuffle_ps(v59, v59, 224))));
    v63.m128_f32[0] = (float)((float)(v114.m128_f32[0] * v60.m128_f32[0]) + (float)(v122.m128_f32[0] * v59.m128_f32[0]))
                    + (float)(v120.m128_f32[0] * v61.m128_f32[0]);
    v115 = v63;
    v123.m128_i32[0] = LODWORD(valuesOut.occupancyOffset.x);
    v122.m128_i32[0] = LODWORD(valuesOut.occupancyScale.x);
    v121.m128i_i32[0] = LODWORD(valuesOut.occupancyOffset.y);
    v100 = valuesOut.occupancyScale.y;
    v120.m128_i32[0] = LODWORD(valuesOut.occupancyOffset.z);
    v119.m128_i32[0] = LODWORD(valuesOut.occupancyScale.z);
    v99 = valuesOut.rotation.elt[0][1];
    v118.m128_i32[0] = LODWORD(valuesOut.rotation.elt[0][0]);
    v98 = valuesOut.rotation.elt[0][2];
    v65 = *(_QWORD *)&valuesOut.rotation.elt[1][0];
    v66 = (unsigned int)v35;
    v128 = v51;
    v127 = (unsigned int)v102;
    v116 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v35][v102][v29];
    v109 = valuesOut.rotation.elt[1][2];
    v67 = valuesOut.rotation.elt[2][0];
    v68 = valuesOut.rotation.elt[2][1];
    v69 = valuesOut.rotation.elt[2][2];
    do
    {
      v129 = v66;
      if ( v102 <= v101 )
      {
        v70 = v113.m128_f32[0];
        v71 = _mm_shuffle_ps(v113, v113, 229);
        v72 = v116;
        v73 = v127;
        v74 = v115.m128_f32[0];
        do
        {
          v75 = v72;
          v76 = (unsigned int)v103 - 1LL;
          v108 = v74;
          v133 = v71;
          v107 = v70;
          if ( v103 <= v50 )
          {
            do
            {
              v77 = fabs(v70) - df_0->halfExtents.x;
              v78 = -df_0->halfExtents.y;
              if ( v78 >= v71.m128_f32[0] )
              {
                v80 = v78 - v71.m128_f32[0];
              }
              else
              {
                v79 = df_0->slopeYZ * v74;
                if ( v71.m128_f32[0] >= v79 )
                  v80 = v71.m128_f32[0] - v79;
                else
                  v80 = -fminf(v79 - v71.m128_f32[0], df_0->halfExtents.y + v71.m128_f32[0]);
              }
              v81 = df_0->slopeZY * v71.m128_f32[0];
              if ( v81 >= v74 )
              {
                v83 = v81 - v74;
              }
              else
              {
                z = df_0->halfExtents.z;
                if ( v74 >= z )
                  v83 = v74 - z;
                else
                  v83 = -fminf(z - v74, v74 - v81);
              }
              v84 = 0.5 - (float)(v77 * 0.25);
              v85 = 0.5 - (float)(v80 * 0.25);
              v86 = 0.5 - (float)(v83 * 0.25);
              v87 = fmaxf(fminf(v125.m128_f32[0], v85), 0.0);
              v88 = fmaxf(fminf(z_low.m128_f32[0], v86), 0.0);
              v89 = (float)(v88 * v87) * fmaxf(fminf((float)(v84 + v123.m128_f32[0]) * v122.m128_f32[0], 1.0), 0.0);
              v90 = fmaxf(fminf(v130.m128_f32[0], v84), 0.0);
              v91 = (float)(v88 * v90) * fmaxf(fminf((float)(v85 + *(float *)v121.m128i_i32) * v100, 1.0), 0.0);
              v92 = (float)(v87 * v90) * fmaxf(fminf((float)(v86 + v120.m128_f32[0]) * v119.m128_f32[0], 1.0), 0.0);
              v93 = (int)(float)((float)((float)(v92 * v109)
                                       + (float)((float)(v91 * *((float *)&v65 + 1)) + (float)(v89 * *(float *)&v65)))
                               * v58);
              v94 = (int)(float)((float)((float)(v92 * v69) + (float)((float)(v91 * v68) + (float)(v89 * v67))) * v58);
              v95 = (int)(float)((float)((float)(v98 * v92)
                                       + (float)((float)(v91 * v99) + (float)(v89 * v118.m128_f32[0])))
                               * v58)
                  + *(v75 - 0x8000);
              *(v75 - 0x8000) = v95 | ((255 - v95) >> 31);
              *(v75 - 0x4000) = (v93 + *(v75 - 0x4000)) | ((255 - (v93 + *(v75 - 0x4000))) >> 31);
              *v75 = (v94 + *v75) | ((255 - (v94 + *v75)) >> 31);
              v70 = v70 + v111;
              v71.m128_f32[0] = v71.m128_f32[0] + v110;
              v74 = v74 + v124.m128_f32[0];
              ++v76;
              ++v75;
            }
            while ( v76 < v50 );
          }
          v70 = v107 + v106;
          v71 = v133;
          v71.m128_f32[0] = v133.m128_f32[0] + v105;
          v74 = v108 + v104;
          v72 += 32;
        }
        while ( v73++ < v101 );
      }
      v113 = _mm_add_ps(v113, v132);
      v97 = v115;
      v97.m128_f32[0] = v115.m128_f32[0] + v131.m128_f32[0];
      v115 = v97;
      v116 += 1024;
      v66 = v129 + 1;
    }
    while ( v129 < v128 );
  }
}


// Address: 0x1fd3f00 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb0ENS0_21WedgeDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::WedgeDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::WedgeDistanceFunction *df_0)
{
  __m128 si128; // xmm5
  float y; // xmm13_4
  __m128 v9; // xmm3
  __m128 v10; // xmm15
  float v11; // xmm1_4
  __m128 v12; // xmm15
  __m128 v13; // xmm2
  float v14; // xmm1_4
  __m128 v15; // xmm2
  __m128 v16; // xmm14
  __m128 v17; // xmm1
  __m128 v18; // xmm7
  __m128 v19; // xmm5
  int v20; // r13d
  float v21; // xmm11_4
  __m128 v22; // xmm3
  __m128 y_low; // xmm9
  __m128 v24; // xmm7
  int v25; // eax
  __m128 v26; // xmm1
  float v27; // xmm14_4
  __m128 v28; // xmm3
  __m128 v29; // xmm13
  __m128 v30; // xmm7
  int v31; // ecx
  __m128 v32; // xmm7
  __m128 v33; // xmm5
  int v34; // edi
  __m128 v35; // xmm5
  int v36; // ebx
  __m128 v37; // xmm2
  int v38; // ebp
  int v39; // edx
  int v40; // r12d
  int v41; // ecx
  int v42; // edx
  float v43; // xmm4_4
  float v44; // xmm8_4
  float v45; // xmm15_4
  __int128 v46; // xmm0
  __m128 v47; // xmm9
  float v48; // xmm7_4
  float v49; // xmm2_4
  float v50; // xmm14_4
  float v51; // xmm1_4
  __int64 v52; // rbp
  __m128 v53; // xmm3
  __m128 v54; // xmm13
  unsigned __int8 *v55; // rbp
  __int64 v56; // rax
  float v57; // xmm9_4
  unsigned __int8 *v58; // rsi
  __int64 v59; // rcx
  float v60; // xmm15_4
  float v61; // xmm5_4
  float v62; // xmm0_4
  float v63; // xmm5_4
  float v64; // xmm11_4
  float z; // xmm0_4
  float v66; // xmm11_4
  int v67; // r10d
  __int128 v69; // xmm0
  float v70; // [rsp+0h] [rbp-128h]
  float v71; // [rsp+0h] [rbp-128h]
  int v72; // [rsp+8h] [rbp-120h]
  float v73; // [rsp+Ch] [rbp-11Ch]
  __m128 v74; // [rsp+10h] [rbp-118h]
  __m128 v75; // [rsp+20h] [rbp-108h]
  __int128 v76; // [rsp+20h] [rbp-108h]
  unsigned __int8 *v77; // [rsp+38h] [rbp-F0h]
  __m128 v78; // [rsp+40h] [rbp-E8h]
  float v79; // [rsp+40h] [rbp-E8h]
  __m128 v80; // [rsp+50h] [rbp-D8h]
  float v81; // [rsp+50h] [rbp-D8h]
  __m128 v82; // [rsp+60h] [rbp-C8h]
  float v83; // [rsp+60h] [rbp-C8h]
  __m128 v84; // [rsp+70h] [rbp-B8h]
  float v85; // [rsp+70h] [rbp-B8h]
  float v86; // [rsp+80h] [rbp-A8h]
  __m128 v87; // [rsp+80h] [rbp-A8h]
  __m128 z_low; // [rsp+90h] [rbp-98h]
  __m128 x_low; // [rsp+A0h] [rbp-88h]
  float v90; // [rsp+A0h] [rbp-88h]
  __int64 v91; // [rsp+C0h] [rbp-68h]
  __int64 v92; // [rsp+C8h] [rbp-60h]
  float v93; // [rsp+D0h] [rbp-58h]
  __m128 v94; // [rsp+E0h] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  v84 = (__m128)cframe->m128i_u32[2];
  v82 = (__m128)_mm_loadl_epi64(cframe);
  x_low = (__m128)LODWORD(extents->x);
  z_low = (__m128)LODWORD(extents->z);
  v9 = _mm_unpacklo_ps(x_low, z_low);
  v10 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v84, v82, 0), v82, 226), si128), v9);
  v11 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v82, 229), (__m128i)si128).m128i_i32 * y)
      + v10.m128_f32[0];
  v12 = _mm_shuffle_ps(v10, v10, 229);
  v12.m128_f32[0] = v12.m128_f32[0] + v11;
  v75 = (__m128)cframe[1].m128i_u32[1];
  v80 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v75, v80, 0), v80, 226), si128), v9);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v80, 229), (__m128i)si128).m128i_i32 * y)
      + v13.m128_f32[0];
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v15.m128_f32[0] = v15.m128_f32[0] + v14;
  v16 = (__m128)cframe[1].m128i_u64[1];
  v78 = (__m128)cframe[2].m128i_u32[0];
  v17 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v78, v16, 0), v16, 226), si128), v9);
  v12.m128_f32[0] = v12.m128_f32[0] * 0.5;
  v18 = (__m128)cframe[2].m128i_u32[1];
  v86 = v18.m128_f32[0];
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] - v12.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v19 = _mm_cmplt_ss(v18, (__m128)0LL);
  v20 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v19, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v19.m128_i32[0]);
  v15.m128_f32[0] = v15.m128_f32[0] * 0.5;
  v21 = *(float *)&cframe[2].m128i_i32[2];
  v22 = (__m128)LODWORD(v21);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v22.m128_f32[0] = (float)((float)(v21 - v15.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v24 = _mm_cmplt_ss(v22, (__m128)0LL);
  v25 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v24, v22).m128_u32[0]
             | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v24.m128_i32[0]);
  v70 = y;
  v22.m128_f32[0] = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v16, 229), (__m128i)xmmword_3E5B40).m128i_i32
                          * y)
                  + v17.m128_f32[0];
  v26 = _mm_shuffle_ps(v17, v17, 229);
  v26.m128_f32[0] = (float)(v26.m128_f32[0] + v22.m128_f32[0]) * 0.5;
  v27 = *(float *)&cframe[2].m128i_i32[3];
  v28 = (__m128)LODWORD(v27);
  v29 = (__m128)LODWORD(chunkExtents->low.z);
  v28.m128_f32[0] = (float)((float)(v27 - v26.m128_f32[0]) - v29.m128_f32[0]) * 0.25;
  v30 = _mm_cmplt_ss(v28, (__m128)0LL);
  v31 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v30, v28).m128_u32[0]
             | COERCE_UNSIGNED_INT(v28.m128_f32[0] + -0.99900001) & v30.m128_i32[0]);
  v32 = (__m128)LODWORD(chunkExtents->low.x);
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] + v86) - v32.m128_f32[0]) * 0.25;
  v33 = _mm_cmplt_ss(v12, (__m128)0LL);
  v34 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v33, v12).m128_u32[0]
             | COERCE_UNSIGNED_INT(v12.m128_f32[0] + -0.99900001) & v33.m128_i32[0]);
  v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] + v21) - y_low.m128_f32[0]) * 0.25;
  v35 = _mm_cmplt_ss(v15, (__m128)0LL);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v15).m128_u32[0]
             | COERCE_UNSIGNED_INT(v15.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v26.m128_f32[0] = (float)((float)(v26.m128_f32[0] + v27) - v29.m128_f32[0]) * 0.25;
  v37 = _mm_cmplt_ss(v26, (__m128)0LL);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v26).m128_u32[0]
             | COERCE_UNSIGNED_INT(v26.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v39 = 0;
  if ( v20 < 0 )
    v20 = 0;
  if ( v25 < 0 )
    v25 = 0;
  if ( v31 >= 0 )
    v39 = v31;
  v72 = v39;
  v40 = qword_2AB8E38 - 1;
  v41 = HIDWORD(qword_2AB8E38) - 1;
  v42 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v34 )
    v40 = v34;
  if ( v41 > v36 )
    v41 = v36;
  if ( v42 > v38 )
    v42 = v38;
  if ( v25 <= v41 )
  {
    v90 = fminf(x_low.m128_f32[0] * 0.25, 1.0);
    v71 = fminf(v70 * 0.25, 1.0);
    v43 = fminf(z_low.m128_f32[0] * 0.25, 1.0);
    v32.m128_f32[0] = (float)(v32.m128_f32[0] + (float)((float)((float)v20 + 0.5) * 4.0)) - v86;
    v44 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + (float)((float)((float)v25 + 0.5) * 4.0)) - v21;
    v29.m128_f32[0] = (float)(v29.m128_f32[0] + (float)((float)((float)v72 + 0.5) * 4.0)) - v27;
    v94 = _mm_mul_ps((__m128)xmmword_3E5980, v80);
    v45 = v84.m128_f32[0] * v32.m128_f32[0];
    v46 = cframe[1].m128i_u32[1];
    *(float *)&v46 = v75.m128_f32[0] * y_low.m128_f32[0];
    v47 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v80), _mm_mul_ps(v82, _mm_shuffle_ps(v32, v32, 224)));
    v48 = v78.m128_f32[0] * v29.m128_f32[0];
    v49 = *(float *)cframe->m128i_i32 * 4.0;
    v74 = _mm_add_ps(_mm_mul_ps((__m128)cframe[1].m128i_u64[1], _mm_shuffle_ps(v29, v29, 224)), v47);
    v50 = *(float *)&cframe->m128i_i32[1] * 4.0;
    v51 = v84.m128_f32[0] * 4.0;
    v93 = v75.m128_f32[0] * 4.0;
    v73 = *(float *)&cframe[1].m128i_i32[2] * 4.0;
    v79 = v78.m128_f32[0] * 4.0;
    v81 = 4.0 * *(float *)&cframe[1].m128i_i32[3];
    *(float *)&v46 = (float)(*(float *)&v46 + v45) + v48;
    v76 = v46;
    v52 = (unsigned int)v25;
    v91 = v41;
    v77 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v25][v72][v20];
    do
    {
      v92 = v52;
      if ( v72 <= v42 )
      {
        v53 = v74;
        v54 = _mm_shuffle_ps(v53, v53, 229);
        v55 = v77;
        v56 = (unsigned int)v72;
        v57 = *(float *)&v76;
        do
        {
          v58 = v55;
          v59 = (unsigned int)v20 - 1LL;
          v83 = v53.m128_f32[0];
          v87 = v54;
          v85 = v57;
          if ( v20 <= v40 )
          {
            do
            {
              v60 = fabs(v53.m128_f32[0]) - df_0->halfExtents.x;
              v61 = -df_0->halfExtents.y;
              if ( v61 >= v54.m128_f32[0] )
              {
                v63 = v61 - v54.m128_f32[0];
              }
              else
              {
                v62 = df_0->slopeYZ * v57;
                if ( v54.m128_f32[0] >= v62 )
                  v63 = v54.m128_f32[0] - v62;
                else
                  v63 = -fminf(v62 - v54.m128_f32[0], df_0->halfExtents.y + v54.m128_f32[0]);
              }
              v64 = df_0->slopeZY * v54.m128_f32[0];
              if ( v64 >= v57 )
              {
                v66 = v64 - v57;
              }
              else
              {
                z = df_0->halfExtents.z;
                if ( v57 >= z )
                  v66 = v57 - z;
                else
                  v66 = -fminf(z - v57, v57 - v64);
              }
              v67 = (int)(float)((float)(fmaxf(fminf(v43, 0.5 - (float)(v66 * 0.25)), 0.0)
                                       * (float)(fmaxf(fminf(v71, 0.5 - (float)(v63 * 0.25)), 0.0)
                                               * fmaxf(fminf(v90, 0.5 - (float)(v60 * 0.25)), 0.0)))
                               * v44);
              *(v58 - 0x8000) = (v67 + *(v58 - 0x8000)) | ((255 - (v67 + *(v58 - 0x8000))) >> 31);
              *(v58 - 0x4000) = (v67 + *(v58 - 0x4000)) | ((255 - (v67 + *(v58 - 0x4000))) >> 31);
              *v58 = (v67 + *v58) | ((255 - (v67 + *v58)) >> 31);
              v53.m128_f32[0] = v53.m128_f32[0] + v49;
              v54.m128_f32[0] = v54.m128_f32[0] + v50;
              v57 = v57 + v51;
              ++v59;
              ++v58;
            }
            while ( v59 < v40 );
          }
          v53.m128_f32[0] = v83 + v73;
          v54 = v87;
          v54.m128_f32[0] = v87.m128_f32[0] + v81;
          v57 = v85 + v79;
          v55 += 32;
        }
        while ( v56++ < v42 );
      }
      v74 = _mm_add_ps(v74, v94);
      v69 = v76;
      *(float *)&v69 = *(float *)&v76 + v93;
      v76 = v69;
      v77 += 1024;
      v52 = v92 + 1;
    }
    while ( v92 < v91 );
  }
}


// Address: 0x1fd4620 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb1ENS0_27CornerWedgeDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::CornerWedgeDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::CornerWedgeDistanceFunction *df_0)
{
  __m128 v8; // xmm11
  __m128 si128; // xmm3
  float y; // xmm2_4
  __m128 v11; // xmm6
  __m128 v12; // xmm8
  __m128 v13; // xmm10
  float v14; // xmm4_4
  __m128 v15; // xmm10
  __m128 v16; // xmm4
  float v17; // xmm5_4
  __m128 v18; // xmm4
  __m128 v19; // xmm6
  float v20; // xmm5_4
  __m128 v21; // xmm2
  __m128 v22; // xmm3
  float x; // xmm14_4
  __m128 v24; // xmm6
  int v25; // edi
  __m128 v26; // xmm2
  float v27; // xmm0_4
  __m128 v28; // xmm3
  __m128 y_low; // xmm8
  __m128 v30; // xmm7
  int v31; // ebp
  float v32; // xmm5_4
  __m128 v33; // xmm2
  float v34; // xmm12_4
  __m128 v35; // xmm3
  __m128 v36; // xmm7
  __m128 v37; // xmm6
  int v38; // eax
  __m128 v39; // xmm5
  int v40; // edx
  __m128 v41; // xmm3
  int v42; // esi
  __m128 v43; // xmm3
  int v44; // ecx
  int v45; // ebx
  int v46; // eax
  int v47; // ebx
  int v48; // edi
  float v49; // xmm3_4
  float v50; // xmm4_4
  float v51; // xmm5_4
  float v52; // xmm6_4
  __m128 v53; // xmm1
  __m128 v54; // xmm6
  __m128 v55; // xmm7
  __m128 v56; // xmm2
  __m128 v57; // xmm4
  float v58; // xmm9_4
  __m128 v59; // xmm1
  __m128 v60; // xmm0
  __m128 v61; // xmm6
  signed __int64 v62; // r14
  __int64 v63; // rdi
  float v64; // xmm1_4
  __m128 v65; // xmm2
  unsigned __int8 *v66; // rbp
  __int64 v67; // r12
  __m128 v68; // xmm0
  signed __int64 v69; // r15
  RBX::Voxel::CornerWedgeDistanceFunction *v70; // rbx
  float v71; // xmm5_4
  float v72; // xmm2_4
  float v73; // xmm3_4
  float v74; // xmm0_4
  float v75; // xmm1_4
  float v76; // xmm6_4
  float v77; // xmm4_4
  float v78; // xmm1_4
  float v79; // xmm0_4
  int v80; // eax
  float v81; // xmm4_4
  float v82; // xmm2_4
  float v83; // xmm0_4
  int v84; // eax
  __m128 v86; // xmm0
  float v87; // [rsp+4h] [rbp-1C4h]
  float v88; // [rsp+4h] [rbp-1C4h]
  RBX::Vector3 point; // [rsp+8h] [rbp-1C0h] BYREF
  int v90; // [rsp+18h] [rbp-1B0h]
  int v91; // [rsp+1Ch] [rbp-1ACh]
  int v92; // [rsp+20h] [rbp-1A8h]
  int v93; // [rsp+24h] [rbp-1A4h]
  __int64 v94; // [rsp+28h] [rbp-1A0h]
  __int64 v95; // [rsp+30h] [rbp-198h]
  unsigned __int8 *v96; // [rsp+38h] [rbp-190h]
  float v97; // [rsp+40h] [rbp-188h]
  float v98; // [rsp+44h] [rbp-184h]
  float v99; // [rsp+48h] [rbp-180h]
  float v100; // [rsp+4Ch] [rbp-17Ch]
  __m128 v101; // [rsp+50h] [rbp-178h]
  __m128 v102; // [rsp+60h] [rbp-168h]
  unsigned __int8 *v103; // [rsp+70h] [rbp-158h]
  RBX::Voxel::AnisoValues valuesOut; // [rsp+78h] [rbp-150h] BYREF
  __m128 v105; // [rsp+C0h] [rbp-108h]
  __m128 v106; // [rsp+D0h] [rbp-F8h]
  __m128 x_low; // [rsp+E0h] [rbp-E8h]
  __m128 v108; // [rsp+F0h] [rbp-D8h]
  __m128 v109; // [rsp+100h] [rbp-C8h]
  __m128 v110; // [rsp+110h] [rbp-B8h]
  __m128i v111; // [rsp+120h] [rbp-A8h]
  __m128 z_low; // [rsp+130h] [rbp-98h]
  __int64 v113; // [rsp+148h] [rbp-80h]
  __int64 v114; // [rsp+150h] [rbp-78h]
  RBX::Voxel::CornerWedgeDistanceFunction *v115; // [rsp+158h] [rbp-70h]
  __m128 v116; // [rsp+160h] [rbp-68h]
  __m128 v117; // [rsp+170h] [rbp-58h]
  __m128 v118; // [rsp+180h] [rbp-48h]
  RBX::Vector3 v119; // 0:kr00_12.12
  const RBX::Vector3 v120; // 0:kr14_12.12

  v115 = df_0;
  *(float *)&v96 = transparency;
  v8 = (__m128)*(unsigned __int64 *)&extents->x;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = extents->y;
  z_low = (__m128)LODWORD(extents->z);
  v11 = (__m128)cframe[1].m128i_u32[1];
  v110 = (__m128)cframe->m128i_u32[2];
  v111 = _mm_loadl_epi64(cframe);
  v12 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v8, 0), v8, 226);
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v110, (__m128)v111, 0), (__m128)v111, 226), si128), v12);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v111, 229), (__m128i)si128).m128i_i32 * y) + v13.m128_f32[0];
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v15.m128_f32[0] = v15.m128_f32[0] + v14;
  v102 = v11;
  v109 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v16 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v11, v109, 0), v109, 226), si128), v12);
  v17 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v109, 229), (__m128i)si128).m128i_i32 * y)
      + v16.m128_f32[0];
  v18 = _mm_shuffle_ps(v16, v16, 229);
  v18.m128_f32[0] = v18.m128_f32[0] + v17;
  v19 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v20 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v19, 229), (__m128i)si128).m128i_i32 * y;
  v108 = (__m128)cframe[2].m128i_u32[0];
  v101 = v19;
  v21 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v108, v19, 0), v19, 226), si128);
  v15.m128_f32[0] = v15.m128_f32[0] * 0.5;
  v22 = (__m128)cframe[2].m128i_u32[1];
  x = chunkExtents->low.x;
  v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] - v15.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v24 = _mm_cmplt_ss(v22, (__m128)0LL);
  v25 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v24, v22).m128_u32[0]
             | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v24.m128_i32[0]);
  v26 = _mm_mul_ps(v21, v12);
  v18.m128_f32[0] = v18.m128_f32[0] * 0.5;
  v27 = *(float *)&cframe[2].m128i_i32[2];
  v28 = (__m128)LODWORD(v27);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v28.m128_f32[0] = (float)((float)(v27 - v18.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v30 = _mm_cmplt_ss(v28, (__m128)0LL);
  v31 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v30, v28).m128_u32[0]
             | COERCE_UNSIGNED_INT(v28.m128_f32[0] + -0.99900001) & v30.m128_i32[0]);
  v32 = v20 + v26.m128_f32[0];
  v33 = _mm_shuffle_ps(v26, v26, 229);
  v33.m128_f32[0] = (float)(v33.m128_f32[0] + v32) * 0.5;
  v34 = *(float *)&cframe[2].m128i_i32[3];
  v35 = (__m128)LODWORD(v34);
  v36 = (__m128)LODWORD(chunkExtents->low.z);
  v35.m128_f32[0] = (float)((float)(v34 - v33.m128_f32[0]) - v36.m128_f32[0]) * 0.25;
  v37 = _mm_cmplt_ss(v35, (__m128)0LL);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v35).m128_u32[0]
             | COERCE_UNSIGNED_INT(v35.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v87 = *(float *)&cframe[2].m128i_i32[1];
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] + v87) - x) * 0.25;
  v39 = _mm_cmplt_ss(v15, (__m128)0LL);
  v40 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v39, v15).m128_u32[0]
             | COERCE_UNSIGNED_INT(v15.m128_f32[0] + -0.99900001) & v39.m128_i32[0]);
  *(float *)&v95 = v27;
  v106 = y_low;
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] + v27) - y_low.m128_f32[0]) * 0.25;
  v41 = _mm_cmplt_ss(v18, (__m128)0LL);
  v42 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v41, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v41.m128_i32[0]);
  *(float *)&v94 = v34;
  v105 = v36;
  v33.m128_f32[0] = (float)((float)(v33.m128_f32[0] + v34) - v36.m128_f32[0]) * 0.25;
  v43 = _mm_cmplt_ss(v33, (__m128)0LL);
  v44 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v43, v33).m128_u32[0]
             | COERCE_UNSIGNED_INT(v33.m128_f32[0] + -0.99900001) & v43.m128_i32[0]);
  v45 = 0;
  if ( v25 < 0 )
    v25 = 0;
  v93 = v25;
  if ( v31 < 0 )
    v31 = 0;
  if ( v38 >= 0 )
    v45 = v38;
  v91 = v45;
  v46 = qword_2AB8E38 - 1;
  v47 = HIDWORD(qword_2AB8E38) - 1;
  v48 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v40 )
    v46 = v40;
  v92 = v46;
  if ( v47 > v42 )
    v47 = v42;
  v49 = *(float *)cframe->m128i_i32;
  v50 = *(float *)&cframe->m128i_i32[1];
  v51 = *(float *)&cframe[1].m128i_i32[2];
  v52 = *(float *)&cframe[1].m128i_i32[3];
  memset(&valuesOut.occupancyOffset, 0, 32);
  if ( v48 > v44 )
    v48 = v44;
  v90 = v48;
  v53 = z_low;
  v53.m128_f32[0] = fminf(z_low.m128_f32[0] * 0.25, 1.0);
  v100 = v49 * 4.0;
  v99 = v50 * 4.0;
  v98 = v51 * 4.0;
  v97 = v52 * 4.0;
  v116 = _mm_min_ps(_mm_mul_ps(v8, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
  z_low = v53;
  *(_QWORD *)&v120.x = v116.m128_u64[0];
  LODWORD(v120.z) = v53.m128_i32[0];
  RBX::Voxel::computeAnisotropyValues((const RBX::CoordinateFrame *)cframe, v120, &valuesOut);
  if ( v31 <= v47 )
  {
    v54 = x_low;
    v55 = v106;
    v56 = v105;
    v54.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)((float)v93 + 0.5) * 4.0)) - v87;
    v55.m128_f32[0] = (float)(v106.m128_f32[0] + (float)((float)((float)v31 + 0.5) * 4.0)) - *(float *)&v95;
    v56.m128_f32[0] = (float)(v105.m128_f32[0] + (float)((float)((float)v91 + 0.5) * 4.0)) - *(float *)&v94;
    v57 = v110;
    v118 = _mm_mul_ps((__m128)xmmword_3E5980, v109);
    v58 = v110.m128_f32[0] * v54.m128_f32[0];
    v59 = _mm_mul_ps((__m128)v111, _mm_shuffle_ps(v54, v54, 224));
    v60 = v102;
    v61 = v102;
    v57.m128_f32[0] = v110.m128_f32[0] * 4.0;
    v61.m128_f32[0] = v102.m128_f32[0] * 4.0;
    v117 = v61;
    v106.m128_f32[0] = 4.0 * v108.m128_f32[0];
    v101 = _mm_add_ps(
             _mm_mul_ps(v101, _mm_shuffle_ps(v56, v56, 224)),
             _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), v109), v59));
    v60.m128_f32[0] = (float)((float)(v102.m128_f32[0] * v55.m128_f32[0]) + v58)
                    + (float)(v108.m128_f32[0] * v56.m128_f32[0]);
    v102 = v60;
    v62 = v92;
    v95 = v90;
    v63 = (unsigned int)v31;
    v114 = v47;
    v113 = (unsigned int)v91;
    v105.m128_u64[0] = (unsigned int)v93 - 1LL;
    v103 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v31][v91][v93];
    *(float *)v111.m128i_i32 = (float)(1.0 - fminf(1.0, fmaxf(0.0, *(float *)&v96))) * 255.5;
    v110 = v57;
    v109 = _mm_shuffle_ps(v116, v116, 229);
    do
    {
      v94 = v63;
      if ( v91 <= v90 )
      {
        v64 = v101.m128_f32[0];
        v65 = _mm_shuffle_ps(v101, v101, 229);
        v66 = v103;
        v67 = v113;
        v68 = v102;
        do
        {
          v88 = v64;
          point.x = v64;
          v108 = v65;
          LODWORD(point.y) = v65.m128_i32[0];
          x_low.m128_i32[0] = v68.m128_i32[0];
          LODWORD(point.z) = v68.m128_i32[0];
          v96 = v66;
          v69 = v105.m128_u64[0];
          v70 = v115;
          if ( v93 <= v92 )
          {
            do
            {
              v119 = RBX::Voxel::CornerWedgeDistanceFunction::operator()(v70, &point);
              v68.m128_i32[0] = LODWORD(v119.x);
              v68.m128_i32[1] = LODWORD(v119.y);
              v71 = 0.5 - (float)(v119.x * 0.25);
              v72 = 0.5 - (float)(_mm_shuffle_ps(v68, v68, 229).m128_f32[0] * 0.25);
              v73 = 0.5 - (float)(v119.z * 0.25);
              v74 = fmaxf(fminf(v109.m128_f32[0], v72), 0.0);
              v75 = fmaxf(fminf(z_low.m128_f32[0], v73), 0.0);
              v76 = (float)(v75 * v74)
                  * fmaxf(fminf((float)(v71 + valuesOut.occupancyOffset.x) * valuesOut.occupancyScale.x, 1.0), 0.0);
              v77 = fmaxf(fminf(v116.m128_f32[0], v71), 0.0);
              v78 = (float)(v75 * v77)
                  * fmaxf(fminf((float)(v72 + valuesOut.occupancyOffset.y) * valuesOut.occupancyScale.y, 1.0), 0.0);
              v79 = (float)(v74 * v77)
                  * fmaxf(fminf((float)(v73 + valuesOut.occupancyOffset.z) * valuesOut.occupancyScale.z, 1.0), 0.0);
              v80 = (int)(float)((float)((float)(valuesOut.rotation.elt[0][2] * v79)
                                       + (float)((float)(valuesOut.rotation.elt[0][1] * v78)
                                               + (float)(valuesOut.rotation.elt[0][0] * v76)))
                               * *(float *)v111.m128i_i32);
              v81 = v110.m128_f32[0];
              v82 = (float)((float)(valuesOut.rotation.elt[1][2] * v79)
                          + (float)((float)(valuesOut.rotation.elt[1][1] * v78)
                                  + (float)(valuesOut.rotation.elt[1][0] * v76)))
                  * *(float *)v111.m128i_i32;
              v83 = (float)((float)(v79 * valuesOut.rotation.elt[2][2])
                          + (float)((float)(v78 * valuesOut.rotation.elt[2][1])
                                  + (float)(v76 * valuesOut.rotation.elt[2][0])))
                  * *(float *)v111.m128i_i32;
              *(v66 - 0x8000) = (v80 + *(v66 - 0x8000)) | ((255 - (v80 + *(v66 - 0x8000))) >> 31);
              v84 = (int)v82 + *(v66 - 0x4000);
              *(v66 - 0x4000) = v84 | ((255 - v84) >> 31);
              *v66 = ((int)v83 + *v66) | ((255 - ((int)v83 + *v66)) >> 31);
              point.x = point.x + v100;
              point.y = point.y + v99;
              v68 = (__m128)LODWORD(point.z);
              point.z = point.z + v81;
              ++v69;
              ++v66;
            }
            while ( v69 < v62 );
          }
          v64 = v88 + v98;
          v65 = v108;
          v65.m128_f32[0] = v108.m128_f32[0] + v97;
          v68 = (__m128)x_low.m128_u32[0];
          v68.m128_f32[0] = x_low.m128_f32[0] + v106.m128_f32[0];
          v66 = v96 + 32;
        }
        while ( v67++ < v95 );
      }
      v101 = _mm_add_ps(v101, v118);
      v86 = v102;
      v86.m128_f32[0] = v102.m128_f32[0] + v117.m128_f32[0];
      v102 = v86;
      v103 += 1024;
      v63 = v94 + 1;
    }
    while ( v94 < v114 );
  }
}


// Address: 0x1fd4ee0 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb0ENS0_27CornerWedgeDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::CornerWedgeDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::CornerWedgeDistanceFunction *df_0)
{
  __m128 v7; // xmm1
  __m128 si128; // xmm2
  float v9; // xmm3_4
  __m128 x_low; // xmm14
  __m128 v11; // xmm11
  __m128 v12; // xmm12
  __m128 z_low; // xmm1
  __m128 v14; // xmm14
  __m128 v15; // xmm12
  float v16; // xmm3_4
  __m128 v17; // xmm12
  __m128 v18; // xmm11
  float v19; // xmm3_4
  __m128 v20; // xmm11
  __m128 v21; // xmm1
  float v22; // xmm8_4
  __m128 v23; // xmm3
  __m128 v24; // xmm5
  __m128 v25; // xmm15
  __m128 v26; // xmm7
  __m128 v27; // xmm1
  __m128 v28; // xmm13
  int v29; // ecx
  __m128 v30; // xmm1
  __m128 y_low; // xmm10
  __m128 v32; // xmm9
  int v33; // r10d
  __m128 v34; // xmm3
  float v35; // xmm8_4
  __m128 v36; // xmm3
  float v37; // xmm14_4
  __m128 v38; // xmm5
  __m128 v39; // xmm8
  __m128 v40; // rt1
  __m128 v41; // xmm6
  int v42; // edx
  __m128 v43; // xmm5
  int v44; // ebx
  __m128 v45; // xmm5
  int v46; // edi
  __m128 v47; // xmm1
  int v48; // ebp
  int v49; // eax
  int v50; // eax
  int v51; // ecx
  int v52; // edx
  __m128 v54; // xmm2
  __m128 v55; // xmm3
  float v56; // xmm13_4
  float v57; // xmm12_4
  __m128 v58; // xmm4
  __m128 v59; // xmm0
  __m128 v60; // xmm11
  __m128 v61; // xmm2
  float v62; // xmm7_4
  float v63; // xmm6_4
  __int64 v64; // r13
  __int64 v65; // rbp
  float v66; // xmm1_4
  __m128 v67; // xmm2
  unsigned __int8 *v68; // rbp
  __int64 v69; // r12
  __m128 v70; // xmm0
  __int64 v71; // r14
  float v72; // xmm6_4
  float v73; // xmm7_4
  float v74; // xmm4_4
  float v75; // xmm1_4
  int v76; // ecx
  int v77; // ecx
  __m128 v79; // xmm0
  float v80; // [rsp+0h] [rbp-168h]
  float y; // [rsp+4h] [rbp-164h]
  RBX::Vector3 point; // [rsp+8h] [rbp-160h] BYREF
  int v83; // [rsp+18h] [rbp-150h]
  int v84; // [rsp+1Ch] [rbp-14Ch]
  int v85; // [rsp+20h] [rbp-148h]
  int v86; // [rsp+24h] [rbp-144h]
  unsigned __int8 *v87; // [rsp+28h] [rbp-140h]
  float v88; // [rsp+30h] [rbp-138h]
  float v89; // [rsp+34h] [rbp-134h]
  float v90; // [rsp+38h] [rbp-130h]
  float v91; // [rsp+3Ch] [rbp-12Ch]
  __m128 v92; // [rsp+40h] [rbp-128h]
  __m128 v93; // [rsp+50h] [rbp-118h]
  unsigned __int8 *v94; // [rsp+68h] [rbp-100h]
  __m128 v95; // [rsp+70h] [rbp-F8h]
  __m128i v96; // [rsp+80h] [rbp-E8h]
  __m128 v97; // [rsp+90h] [rbp-D8h]
  __m128 v98; // [rsp+A0h] [rbp-C8h]
  __m128 v99; // [rsp+B0h] [rbp-B8h]
  __m128 v100; // [rsp+C0h] [rbp-A8h]
  __int64 v101; // [rsp+D8h] [rbp-90h]
  __int64 v102; // [rsp+E0h] [rbp-88h]
  __int64 v103; // [rsp+E8h] [rbp-80h]
  __int64 v104; // [rsp+F0h] [rbp-78h]
  __int64 v105; // [rsp+F8h] [rbp-70h]
  __m128 v106; // [rsp+100h] [rbp-68h]
  __m128 v107; // [rsp+110h] [rbp-58h]
  __m128 v108; // [rsp+120h] [rbp-48h]
  RBX::Vector3 v109; // 0:kr00_12.12

  v7 = (__m128)_mm_loadl_epi64(cframe);
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v9 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v7, 229), (__m128i)si128).m128i_i32;
  x_low = (__m128)LODWORD(extents->x);
  y = extents->y;
  v11 = (__m128)cframe[1].m128i_u32[1];
  v98 = (__m128)cframe->m128i_u32[2];
  v97 = v7;
  v12 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v98, v7, 0), v7, 226), si128);
  z_low = (__m128)LODWORD(extents->z);
  v100 = x_low;
  v99 = z_low;
  v14 = _mm_unpacklo_ps(x_low, z_low);
  v15 = _mm_mul_ps(v12, v14);
  v16 = (float)(v9 * y) + v15.m128_f32[0];
  v17 = _mm_shuffle_ps(v15, v15, 229);
  v17.m128_f32[0] = v17.m128_f32[0] + v16;
  v93 = v11;
  v96 = _mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v18 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v11, (__m128)v96, 0), (__m128)v96, 226), si128), v14);
  v19 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v96, 229), (__m128i)si128).m128i_i32 * y) + v18.m128_f32[0];
  v20 = _mm_shuffle_ps(v18, v18, 229);
  v20.m128_f32[0] = v20.m128_f32[0] + v19;
  v21 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v22 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v21, 229), (__m128i)si128).m128i_i32;
  v95 = (__m128)cframe[2].m128i_u32[0];
  v92 = v21;
  v23 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v95, v21, 0), v21, 226), si128);
  v17.m128_f32[0] = v17.m128_f32[0] * 0.5;
  v24 = (__m128)cframe[2].m128i_u32[1];
  v80 = v24.m128_f32[0];
  v25 = (__m128)LODWORD(chunkExtents->low.x);
  v24.m128_f32[0] = (float)((float)(v24.m128_f32[0] - v17.m128_f32[0]) - v25.m128_f32[0]) * 0.25;
  v26.m128_i32[0] = 0;
  v27 = _mm_cmplt_ss(v24, v26);
  v28.m128_i32[0] = 0;
  v29 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v27, v24).m128_u32[0]
             | COERCE_UNSIGNED_INT(v24.m128_f32[0] + -0.99900001) & v27.m128_i32[0]);
  v20.m128_f32[0] = v20.m128_f32[0] * 0.5;
  v30 = (__m128)cframe[2].m128i_u32[2];
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v30.m128_f32[0] = (float)((float)(v30.m128_f32[0] - v20.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v32 = _mm_cmplt_ss(v30, v28);
  v33 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v32, v30).m128_u32[0]
             | COERCE_UNSIGNED_INT(v30.m128_f32[0] + -0.99900001) & v32.m128_i32[0]);
  v34 = _mm_mul_ps(v23, v14);
  v35 = (float)(v22 * y) + v34.m128_f32[0];
  v36 = _mm_shuffle_ps(v34, v34, 229);
  v36.m128_f32[0] = (float)(v36.m128_f32[0] + v35) * 0.5;
  v37 = *(float *)&cframe[2].m128i_i32[3];
  v38 = (__m128)LODWORD(v37);
  v39 = (__m128)LODWORD(chunkExtents->low.z);
  v38.m128_f32[0] = (float)((float)(v37 - v36.m128_f32[0]) - v39.m128_f32[0]) * 0.25;
  v40.m128_i32[0] = 0;
  v41 = _mm_cmplt_ss(v38, v40);
  v42 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v41, v38).m128_u32[0]
             | COERCE_UNSIGNED_INT(v38.m128_f32[0] + -0.99900001) & v41.m128_i32[0]);
  v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] + v80) - v25.m128_f32[0]) * 0.25;
  v43 = _mm_cmplt_ss(v17, (__m128)0LL);
  v44 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v43, v17).m128_u32[0]
             | COERCE_UNSIGNED_INT(v17.m128_f32[0] + -0.99900001) & v43.m128_i32[0]);
  LODWORD(v87) = cframe[2].m128i_i32[2];
  v20.m128_f32[0] = (float)((float)(v20.m128_f32[0] + *(float *)&v87) - y_low.m128_f32[0]) * 0.25;
  v45 = _mm_cmplt_ss(v20, (__m128)0LL);
  v46 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v45, v20).m128_u32[0]
             | COERCE_UNSIGNED_INT(v20.m128_f32[0] + -0.99900001) & v45.m128_i32[0]);
  v36.m128_f32[0] = (float)((float)(v36.m128_f32[0] + v37) - v39.m128_f32[0]) * 0.25;
  v47 = _mm_cmplt_ss(v36, (__m128)0LL);
  v48 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v47, v36).m128_u32[0]
             | COERCE_UNSIGNED_INT(v36.m128_f32[0] + -0.99900001) & v47.m128_i32[0]);
  v49 = 0;
  if ( v29 < 0 )
    v29 = 0;
  v86 = v29;
  if ( v33 < 0 )
    v33 = 0;
  if ( v42 >= 0 )
    v49 = v42;
  v84 = v49;
  v50 = qword_2AB8E38 - 1;
  v51 = HIDWORD(qword_2AB8E38) - 1;
  v52 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v44 )
    v50 = v44;
  v85 = v50;
  if ( v51 > v46 )
    v51 = v46;
  if ( v52 > v48 )
    v52 = v48;
  v83 = v52;
  if ( v33 <= v51 )
  {
    v54 = v100;
    v55 = v99;
    v54.m128_f32[0] = fminf(v100.m128_f32[0] * 0.25, 1.0);
    v100 = v54;
    v56 = fminf(y * 0.25, 1.0);
    v55.m128_f32[0] = fminf(v99.m128_f32[0] * 0.25, 1.0);
    v99 = v55;
    v25.m128_f32[0] = (float)(v25.m128_f32[0] + (float)((float)((float)v86 + 0.5) * 4.0)) - v80;
    v57 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + (float)((float)((float)v33 + 0.5) * 4.0)) - *(float *)&v87;
    v39.m128_f32[0] = (float)(v39.m128_f32[0] + (float)((float)((float)v84 + 0.5) * 4.0)) - v37;
    v58 = v98;
    v107 = _mm_mul_ps((__m128)xmmword_3E5980, (__m128)v96);
    v59 = v93;
    v60 = v93;
    v61 = v95;
    v92 = _mm_add_ps(
            _mm_mul_ps(v92, _mm_shuffle_ps(v39, v39, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), (__m128)v96),
              _mm_mul_ps(v97, _mm_shuffle_ps(v25, v25, 224))));
    v62 = *(float *)cframe->m128i_i32 * 4.0;
    v63 = *(float *)&cframe->m128i_i32[1] * 4.0;
    v58.m128_f32[0] = v98.m128_f32[0] * 4.0;
    v60.m128_f32[0] = v93.m128_f32[0] * 4.0;
    v106 = v60;
    v59.m128_f32[0] = (float)((float)(v93.m128_f32[0] * y_low.m128_f32[0]) + (float)(v98.m128_f32[0] * v25.m128_f32[0]))
                    + (float)(v95.m128_f32[0] * v39.m128_f32[0]);
    v93 = v59;
    v88 = *(float *)&cframe[1].m128i_i32[2] * 4.0;
    v61.m128_f32[0] = v95.m128_f32[0] * 4.0;
    v108 = v61;
    v89 = 4.0 * *(float *)&cframe[1].m128i_i32[3];
    v64 = v85;
    v104 = v83;
    v65 = (unsigned int)v33;
    v102 = v51;
    v101 = (unsigned int)v84;
    v105 = (unsigned int)v86 - 1LL;
    v94 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v33][v84][v86];
    v98 = v58;
    v97.m128_f32[0] = v62;
    *(float *)v96.m128i_i32 = v63;
    do
    {
      v103 = v65;
      if ( v84 <= v83 )
      {
        v66 = v92.m128_f32[0];
        v67 = _mm_shuffle_ps(v92, v92, 229);
        v68 = v94;
        v69 = v101;
        v70 = v93;
        do
        {
          v90 = v66;
          point.x = v66;
          v95 = v67;
          LODWORD(point.y) = v67.m128_i32[0];
          v91 = v70.m128_f32[0];
          LODWORD(point.z) = v70.m128_i32[0];
          v87 = v68;
          v71 = v105;
          if ( v86 <= v85 )
          {
            do
            {
              v109 = RBX::Voxel::CornerWedgeDistanceFunction::operator()(df_0, &point);
              v70.m128_i32[0] = LODWORD(v109.x);
              v70.m128_i32[1] = LODWORD(v109.y);
              v72 = *(float *)v96.m128i_i32;
              v73 = v97.m128_f32[0];
              v74 = v98.m128_f32[0];
              v75 = (float)(fmaxf(fminf(v99.m128_f32[0], 0.5 - (float)(v109.z * 0.25)), 0.0)
                          * (float)(fmaxf(
                                      fminf(v56, 0.5 - (float)(_mm_shuffle_ps(v70, v70, 229).m128_f32[0] * 0.25)),
                                      0.0)
                                  * fmaxf(fminf(v100.m128_f32[0], 0.5 - (float)(v109.x * 0.25)), 0.0)))
                  * v57;
              v76 = (int)v75 + *(v68 - 0x8000);
              *(v68 - 0x8000) = v76 | ((255 - v76) >> 31);
              v77 = (int)v75 + *(v68 - 0x4000);
              *(v68 - 0x4000) = v77 | ((255 - v77) >> 31);
              *v68 = ((int)v75 + *v68) | ((255 - ((int)v75 + *v68)) >> 31);
              point.x = point.x + v73;
              point.y = point.y + v72;
              v70 = (__m128)LODWORD(point.z);
              point.z = point.z + v74;
              ++v71;
              ++v68;
            }
            while ( v71 < v64 );
          }
          v66 = v90 + v88;
          v67 = v95;
          v67.m128_f32[0] = v95.m128_f32[0] + v89;
          v70 = (__m128)LODWORD(v91);
          v70.m128_f32[0] = v91 + v108.m128_f32[0];
          v68 = v87 + 32;
        }
        while ( v69++ < v104 );
      }
      v92 = _mm_add_ps(v92, v107);
      v79 = v93;
      v79.m128_f32[0] = v93.m128_f32[0] + v106.m128_f32[0];
      v93 = v79;
      v94 += 1024;
      v65 = v103 + 1;
    }
    while ( v103 < v102 );
  }
}


// Address: 0x1fd5660 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb1ENS0_21TorsoDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<true,RBX::Voxel::TorsoDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::TorsoDistanceFunction *df_0)
{
  __m128 v9; // xmm2
  __m128 v10; // xmm9
  __m128 si128; // xmm13
  float v12; // xmm3_4
  float y; // xmm5_4
  __m128 v14; // xmm6
  __m128 v15; // xmm10
  __m128 v16; // xmm2
  __m128 v17; // xmm10
  float v18; // xmm3_4
  __m128 v19; // xmm10
  __m128 v20; // xmm3
  float v21; // xmm4_4
  __m128 v22; // xmm3
  __m128 v23; // xmm11
  float v24; // xmm4_4
  float v25; // xmm0_4
  __m128 v26; // xmm5
  __m128 x_low; // xmm15
  __m128 v28; // xmm7
  int v29; // edi
  __m128 v30; // xmm5
  float v31; // xmm13_4
  __m128 v32; // xmm2
  __m128 y_low; // xmm11
  __m128 v34; // xmm7
  int v35; // r15d
  float v36; // xmm4_4
  __m128 v37; // xmm5
  float v38; // xmm12_4
  __m128 v39; // xmm2
  __m128 v40; // xmm7
  __m128 v41; // xmm6
  int v42; // eax
  __m128 v43; // xmm4
  int v44; // edx
  __m128 v45; // xmm2
  int v46; // esi
  __m128 v47; // xmm2
  int v48; // ecx
  int v49; // ebp
  int v50; // eax
  int v51; // ebp
  int v52; // edi
  float v53; // xmm3_4
  float v54; // xmm4_4
  float v55; // xmm5_4
  float v56; // xmm6_4
  __m128 v57; // xmm1
  float v58; // xmm11_4
  float v59; // xmm0_4
  __m128 v60; // xmm7
  __m128 v61; // xmm5
  __m128 v62; // xmm6
  __m128 v63; // xmm3
  __m128 v64; // xmm1
  __m128 v65; // xmm2
  __int64 v66; // rsi
  float v67; // xmm9_4
  float v68; // xmm8_4
  float v69; // xmm14_4
  __m128 v70; // xmm13
  unsigned __int8 *v71; // r14
  __int64 v72; // rdi
  float v73; // xmm12_4
  unsigned __int8 *v74; // rdx
  __int64 v75; // rax
  float v76; // xmm2_4
  float v77; // xmm3_4
  float v78; // xmm1_4
  float v79; // xmm2_4
  float v80; // xmm15_4
  float v81; // xmm5_4
  float v82; // xmm4_4
  float v83; // xmm3_4
  float v84; // xmm5_4
  float v85; // xmm4_4
  float v86; // xmm15_4
  float v87; // xmm5_4
  float v88; // xmm1_4
  float v89; // xmm4_4
  float v90; // xmm3_4
  int v91; // r10d
  __m128 v93; // xmm1
  float v94; // [rsp+8h] [rbp-1E0h]
  float v95; // [rsp+Ch] [rbp-1DCh]
  float v96; // [rsp+10h] [rbp-1D8h]
  float v97; // [rsp+10h] [rbp-1D8h]
  float z; // [rsp+14h] [rbp-1D4h]
  int v100; // [rsp+18h] [rbp-1D0h]
  int v101; // [rsp+1Ch] [rbp-1CCh]
  int v102; // [rsp+20h] [rbp-1C8h]
  int v103; // [rsp+24h] [rbp-1C4h]
  float v104; // [rsp+28h] [rbp-1C0h]
  float v105; // [rsp+2Ch] [rbp-1BCh]
  float v106; // [rsp+30h] [rbp-1B8h]
  float v107; // [rsp+34h] [rbp-1B4h]
  float v108; // [rsp+38h] [rbp-1B0h]
  float v109; // [rsp+40h] [rbp-1A8h]
  float v110; // [rsp+44h] [rbp-1A4h]
  float v111; // [rsp+48h] [rbp-1A0h]
  float v112; // [rsp+4Ch] [rbp-19Ch]
  __m128 v113; // [rsp+50h] [rbp-198h]
  __m128 v114; // [rsp+50h] [rbp-198h]
  __m128 v115; // [rsp+60h] [rbp-188h]
  __m128 v116; // [rsp+60h] [rbp-188h]
  unsigned __int8 *v117; // [rsp+70h] [rbp-178h]
  RBX::Voxel::AnisoValues valuesOut; // [rsp+78h] [rbp-170h] BYREF
  __m128 v119; // [rsp+C0h] [rbp-128h]
  __m128 v120; // [rsp+D0h] [rbp-118h]
  __m128 v121; // [rsp+E0h] [rbp-108h]
  __m128 v122; // [rsp+F0h] [rbp-F8h]
  __m128i v123; // [rsp+100h] [rbp-E8h]
  __m128 v124; // [rsp+110h] [rbp-D8h]
  __m128 v125; // [rsp+120h] [rbp-C8h]
  __m128 z_low; // [rsp+130h] [rbp-B8h]
  __int64 v127; // [rsp+148h] [rbp-A0h]
  __int64 v128; // [rsp+150h] [rbp-98h]
  __int64 v129; // [rsp+158h] [rbp-90h]
  __m128 v130; // [rsp+160h] [rbp-88h]
  __m128 v131; // [rsp+170h] [rbp-78h]
  __m128 v132; // [rsp+180h] [rbp-68h]
  __m128 v133; // [rsp+190h] [rbp-58h]
  __m128 v134; // [rsp+1A0h] [rbp-48h]
  const RBX::Vector3 v135; // 0:kr00_12.12

  v9 = (__m128)_mm_loadl_epi64(cframe);
  v10 = (__m128)*(unsigned __int64 *)&extents->x;
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v12 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v9, 229), (__m128i)si128).m128i_i32;
  y = extents->y;
  z_low = (__m128)LODWORD(extents->z);
  v14 = (__m128)cframe[1].m128i_u32[1];
  v124 = (__m128)cframe->m128i_u32[2];
  v125 = v9;
  v15 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v124, v9, 0), v9, 226), si128);
  v16 = _mm_shuffle_ps(_mm_shuffle_ps(z_low, v10, 0), v10, 226);
  v17 = _mm_mul_ps(v15, v16);
  v18 = (float)(v12 * y) + v17.m128_f32[0];
  v19 = _mm_shuffle_ps(v17, v17, 229);
  v19.m128_f32[0] = v19.m128_f32[0] + v18;
  v115 = v14;
  v123 = _mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v20 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v14, (__m128)v123, 0), (__m128)v123, 226), si128), v16);
  v21 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v123, 229), (__m128i)si128).m128i_i32 * y) + v20.m128_f32[0];
  v22 = _mm_shuffle_ps(v20, v20, 229);
  v22.m128_f32[0] = v22.m128_f32[0] + v21;
  v23 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)cframe + 24));
  v24 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v23, 229), (__m128i)si128).m128i_i32 * y;
  v19.m128_f32[0] = v19.m128_f32[0] * 0.5;
  v25 = *(float *)&cframe[2].m128i_i32[1];
  v26 = (__m128)LODWORD(v25);
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v26.m128_f32[0] = (float)((float)(v25 - v19.m128_f32[0]) - x_low.m128_f32[0]) * 0.25;
  v28 = _mm_cmplt_ss(v26, (__m128)0LL);
  v29 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v28, v26).m128_u32[0]
             | COERCE_UNSIGNED_INT(v26.m128_f32[0] + -0.99900001) & v28.m128_i32[0]);
  v121 = (__m128)cframe[2].m128i_u32[0];
  v113 = v23;
  v30 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v121, v23, 0), v23, 226), si128), v16);
  v22.m128_f32[0] = v22.m128_f32[0] * 0.5;
  v31 = *(float *)&cframe[2].m128i_i32[2];
  v32 = (__m128)LODWORD(v31);
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v32.m128_f32[0] = (float)((float)(v31 - v22.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v34 = _mm_cmplt_ss(v32, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v32).m128_u32[0]
             | COERCE_UNSIGNED_INT(v32.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v36 = v24 + v30.m128_f32[0];
  v37 = _mm_shuffle_ps(v30, v30, 229);
  v37.m128_f32[0] = (float)(v37.m128_f32[0] + v36) * 0.5;
  v38 = *(float *)&cframe[2].m128i_i32[3];
  v39 = (__m128)LODWORD(v38);
  v40 = (__m128)LODWORD(chunkExtents->low.z);
  v39.m128_f32[0] = (float)((float)(v38 - v37.m128_f32[0]) - v40.m128_f32[0]) * 0.25;
  v41 = _mm_cmplt_ss(v39, (__m128)0LL);
  v42 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v41, v39).m128_u32[0]
             | COERCE_UNSIGNED_INT(v39.m128_f32[0] + -0.99900001) & v41.m128_i32[0]);
  v96 = v25;
  v122 = x_low;
  v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] + v25) - x_low.m128_f32[0]) * 0.25;
  v43 = _mm_cmplt_ss(v19, (__m128)0LL);
  v44 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v43, v19).m128_u32[0]
             | COERCE_UNSIGNED_INT(v19.m128_f32[0] + -0.99900001) & v43.m128_i32[0]);
  v120 = y_low;
  v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] + v31) - y_low.m128_f32[0]) * 0.25;
  v45 = _mm_cmplt_ss(v22, (__m128)0LL);
  v46 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v45, v22).m128_u32[0]
             | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v45.m128_i32[0]);
  v119 = v40;
  v37.m128_f32[0] = (float)((float)(v37.m128_f32[0] + v38) - v40.m128_f32[0]) * 0.25;
  v47 = _mm_cmplt_ss(v37, (__m128)0LL);
  v48 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v47, v37).m128_u32[0]
             | COERCE_UNSIGNED_INT(v37.m128_f32[0] + -0.99900001) & v47.m128_i32[0]);
  v49 = 0;
  if ( v29 < 0 )
    v29 = 0;
  v103 = v29;
  if ( v35 < 0 )
    v35 = 0;
  if ( v42 >= 0 )
    v49 = v42;
  v101 = v49;
  v50 = qword_2AB8E38 - 1;
  v51 = HIDWORD(qword_2AB8E38) - 1;
  v52 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v44 )
    v50 = v44;
  v102 = v50;
  if ( v51 > v46 )
    v51 = v46;
  v53 = *(float *)cframe->m128i_i32;
  v54 = *(float *)&cframe->m128i_i32[1];
  v55 = *(float *)&cframe[1].m128i_i32[2];
  v56 = *(float *)&cframe[1].m128i_i32[3];
  memset(&valuesOut.occupancyOffset, 0, 32);
  if ( v52 > v48 )
    v52 = v48;
  v100 = v52;
  v57 = z_low;
  v57.m128_f32[0] = fminf(z_low.m128_f32[0] * 0.25, 1.0);
  v112 = v53 * 4.0;
  v111 = v54 * 4.0;
  v106 = v55 * 4.0;
  v105 = v56 * 4.0;
  v130 = _mm_min_ps(_mm_mul_ps(v10, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
  z_low = v57;
  *(_QWORD *)&v135.x = v130.m128_u64[0];
  LODWORD(v135.z) = v57.m128_i32[0];
  RBX::Voxel::computeAnisotropyValues((const RBX::CoordinateFrame *)cframe, v135, &valuesOut);
  if ( v35 <= v51 )
  {
    v58 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    LODWORD(v59) = _mm_shuffle_ps(v130, v130, 229).m128_u32[0];
    v60 = v122;
    v61 = v120;
    v62 = v119;
    v60.m128_f32[0] = (float)(v122.m128_f32[0] + (float)((float)((float)v103 + 0.5) * 4.0)) - v96;
    v61.m128_f32[0] = (float)(v120.m128_f32[0] + (float)((float)((float)v35 + 0.5) * 4.0)) - v31;
    v62.m128_f32[0] = (float)(v119.m128_f32[0] + (float)((float)((float)v101 + 0.5) * 4.0)) - v38;
    v63 = v124;
    v63.m128_f32[0] = v124.m128_f32[0] * 4.0;
    v132 = _mm_mul_ps((__m128)xmmword_3E5980, (__m128)v123);
    v64 = v115;
    v65 = v115;
    v65.m128_f32[0] = v115.m128_f32[0] * 4.0;
    v131 = v65;
    v104 = 4.0 * v121.m128_f32[0];
    v114 = _mm_add_ps(
             _mm_mul_ps(v113, _mm_shuffle_ps(v62, v62, 224)),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), (__m128)v123),
               _mm_mul_ps(v125, _mm_shuffle_ps(v60, v60, 224))));
    v64.m128_f32[0] = (float)((float)(v115.m128_f32[0] * v61.m128_f32[0]) + (float)(v124.m128_f32[0] * v60.m128_f32[0]))
                    + (float)(v121.m128_f32[0] * v62.m128_f32[0]);
    v116 = v64;
    v125.m128_i32[0] = LODWORD(valuesOut.occupancyOffset.x);
    v124.m128_i32[0] = LODWORD(valuesOut.occupancyScale.x);
    v123.m128i_i32[0] = LODWORD(valuesOut.occupancyScale.y);
    z = valuesOut.occupancyOffset.z;
    v122.m128_i32[0] = LODWORD(valuesOut.occupancyScale.z);
    v121.m128_i32[0] = LODWORD(valuesOut.rotation.elt[0][1]);
    v97 = valuesOut.rotation.elt[0][0];
    v120.m128_i32[0] = LODWORD(valuesOut.rotation.elt[0][2]);
    v95 = valuesOut.rotation.elt[1][1];
    v119.m128_i32[0] = LODWORD(valuesOut.rotation.elt[1][0]);
    v66 = (unsigned int)v35;
    v128 = v51;
    v127 = (unsigned int)v101;
    v117 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v35][v101][v103];
    v94 = valuesOut.rotation.elt[1][2];
    v109 = valuesOut.rotation.elt[2][1];
    v67 = valuesOut.rotation.elt[2][2];
    v110 = valuesOut.rotation.elt[2][0];
    v134 = v63;
    v68 = valuesOut.occupancyOffset.y;
    do
    {
      v129 = v66;
      if ( v101 <= v100 )
      {
        v69 = v114.m128_f32[0];
        v70 = _mm_shuffle_ps(v114, v114, 229);
        v71 = v117;
        v72 = v127;
        v73 = v116.m128_f32[0];
        do
        {
          v74 = v71;
          v75 = (unsigned int)v103 - 1LL;
          v108 = v73;
          v133 = v70;
          v107 = v69;
          if ( v103 <= v102 )
          {
            do
            {
              v76 = df_0->halfExtents.y;
              v77 = (float)(fabs(v69)
                          - (float)((float)((float)(fmaxf(0.0, df_0->halfExtents.x - df_0->shoulderInset)
                                                  - df_0->halfExtents.x)
                                          * (float)((float)((float)(v70.m128_f32[0] / v76) * 0.5) + 0.5))
                                  + df_0->halfExtents.x))
                  * 0.25;
              v78 = 0.5 - (float)((float)(COERCE_FLOAT(v70.m128_i32[0] & 0x7FFFFFFF) - v76) * 0.25);
              v79 = 0.5 - (float)((float)(COERCE_FLOAT(LODWORD(v73) & 0x7FFFFFFF) - df_0->halfExtents.z) * 0.25);
              v80 = fmaxf(fminf(v59, v78), 0.0);
              v81 = fminf(v130.m128_f32[0], 0.5 - v77);
              v82 = fmaxf(fminf(z_low.m128_f32[0], v79), 0.0);
              v83 = (float)(v82 * v80)
                  * fmaxf(fminf((float)((float)(0.5 - v77) + v125.m128_f32[0]) * v124.m128_f32[0], 1.0), 0.0);
              v84 = fmaxf(v81, 0.0);
              v85 = (float)(v82 * v84) * fmaxf(fminf((float)(v78 + v68) * *(float *)v123.m128i_i32, 1.0), 0.0);
              v86 = (float)(v80 * v84) * fmaxf(fminf((float)(v79 + z) * v122.m128_f32[0], 1.0), 0.0);
              v87 = (float)(v120.m128_f32[0] * v86) + (float)((float)(v85 * v121.m128_f32[0]) + (float)(v83 * v97));
              v88 = (float)(v86 * v94) + (float)((float)(v85 * v95) + (float)(v83 * v119.m128_f32[0]));
              v89 = (float)(v85 * v109) + (float)(v83 * v110);
              v90 = v134.m128_f32[0];
              v91 = (int)(float)(v87 * v58) + *(v74 - 0x8000);
              *(v74 - 0x8000) = v91 | ((255 - v91) >> 31);
              *(v74 - 0x4000) = ((int)(float)(v88 * v58) + *(v74 - 0x4000))
                              | ((255 - ((int)(float)(v88 * v58) + *(v74 - 0x4000))) >> 31);
              v69 = v69 + v112;
              v70.m128_f32[0] = v70.m128_f32[0] + v111;
              *v74 = ((int)(float)((float)((float)(v86 * v67) + v89) * v58) + *v74)
                   | ((255 - ((int)(float)((float)((float)(v86 * v67) + v89) * v58) + *v74)) >> 31);
              v73 = v73 + v90;
              ++v75;
              ++v74;
            }
            while ( v75 < v102 );
          }
          v69 = v107 + v106;
          v70 = v133;
          v70.m128_f32[0] = v133.m128_f32[0] + v105;
          v73 = v108 + v104;
          v71 += 32;
        }
        while ( v72++ < v100 );
      }
      v114 = _mm_add_ps(v114, v132);
      v93 = v116;
      v93.m128_f32[0] = v116.m128_f32[0] + v131.m128_f32[0];
      v116 = v93;
      v117 += 1024;
      v66 = v129 + 1;
    }
    while ( v129 < v128 );
  }
}


// Address: 0x1fd5ff0 | Name: _ZN3RBX5Voxel9Voxelizer15occupancyFillDFILb0ENS0_21TorsoDistanceFunctionEEEvRNS0_14OccupancyChunkERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameEfRT0_
void __fastcall RBX::Voxel::Voxelizer::occupancyFillDF<false,RBX::Voxel::TorsoDistanceFunction>(
        RBX::Voxel::Voxelizer *this,
        RBX::Voxel::OccupancyChunk *chunk,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *extents,
        const __m128i *cframe,
        float transparency,
        RBX::Voxel::TorsoDistanceFunction *df_0)
{
  __m128 si128; // xmm7
  __m128 x_low; // xmm6
  __m128 v9; // xmm4
  __m128 v10; // xmm1
  float v11; // xmm2_4
  __m128 v12; // xmm1
  __m128 v13; // xmm11
  float v14; // xmm2_4
  __m128 v15; // xmm11
  __m128 v16; // xmm5
  __m128 v17; // xmm8
  __m128 v18; // xmm9
  __m128 v19; // xmm13
  __m128 v20; // xmm3
  int v21; // r13d
  __m128 v22; // xmm3
  __m128 y_low; // xmm9
  __m128 v24; // rt1
  __m128 v25; // xmm2
  int v26; // ebp
  __m128 v27; // xmm8
  float v28; // xmm10_4
  __m128 v29; // xmm2
  __m128 v30; // xmm12
  __m128 v31; // xmm14
  int v32; // eax
  float v33; // xmm14_4
  __m128 v34; // xmm3
  int v35; // ecx
  __m128 v36; // xmm3
  int v37; // edi
  __m128 v38; // xmm2
  int v39; // ebx
  int v40; // edx
  int v41; // r12d
  int v42; // eax
  int v43; // edx
  float v44; // xmm6_4
  __m128 v45; // xmm5
  float v46; // xmm1_4
  __int128 v47; // xmm13
  float v48; // xmm9_4
  float v49; // xmm8_4
  __int64 v50; // rdx
  __m128 v51; // xmm11
  __m128 v52; // xmm14
  unsigned __int8 *v53; // rax
  __int64 v54; // rsi
  float v55; // xmm15_4
  unsigned __int8 *v56; // rbp
  __int64 v57; // rcx
  float v58; // xmm5_4
  float v59; // xmm0_4
  float v60; // xmm1_4
  float v61; // xmm5_4
  __m128 v62; // xmm4
  float v63; // xmm7_4
  float v64; // xmm0_4
  float v65; // xmm1_4
  int v66; // r10d
  __int128 v68; // xmm0
  float y; // [rsp+0h] [rbp-12Ch]
  float v70; // [rsp+0h] [rbp-12Ch]
  float v71; // [rsp+4h] [rbp-128h]
  float v72; // [rsp+4h] [rbp-128h]
  int v73; // [rsp+8h] [rbp-124h]
  int v74; // [rsp+Ch] [rbp-120h]
  float v75; // [rsp+10h] [rbp-11Ch]
  __m128 v76; // [rsp+14h] [rbp-118h]
  __m128 v77; // [rsp+24h] [rbp-108h]
  __int128 v78; // [rsp+24h] [rbp-108h]
  unsigned __int8 *v79; // [rsp+3Ch] [rbp-F0h]
  __m128 v80; // [rsp+44h] [rbp-E8h]
  float v81; // [rsp+44h] [rbp-E8h]
  __m128 z_low; // [rsp+54h] [rbp-D8h]
  float v83; // [rsp+54h] [rbp-D8h]
  __m128 v84; // [rsp+64h] [rbp-C8h]
  float v85; // [rsp+64h] [rbp-C8h]
  __m128 v86; // [rsp+74h] [rbp-B8h]
  __m128 v87; // [rsp+74h] [rbp-B8h]
  __m128 v88; // [rsp+84h] [rbp-A8h]
  float v89; // [rsp+84h] [rbp-A8h]
  __m128 v90; // [rsp+94h] [rbp-98h]
  float v91; // [rsp+94h] [rbp-98h]
  __int64 v92; // [rsp+B4h] [rbp-78h]
  __int64 v93; // [rsp+BCh] [rbp-70h]
  float v94; // [rsp+C4h] [rbp-68h]
  __m128 v95; // [rsp+D4h] [rbp-58h]
  float v96; // [rsp+E4h] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  x_low = (__m128)LODWORD(extents->x);
  y = extents->y;
  v90 = (__m128)cframe->m128i_u32[2];
  v88 = (__m128)_mm_loadl_epi64(cframe);
  z_low = (__m128)LODWORD(extents->z);
  v9 = _mm_unpacklo_ps(x_low, z_low);
  v10 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v90, v88, 0), v88, 226), si128), v9);
  v11 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v88, 229), (__m128i)si128).m128i_i32 * y)
      + v10.m128_f32[0];
  v12 = _mm_shuffle_ps(v10, v10, 229);
  v12.m128_f32[0] = v12.m128_f32[0] + v11;
  v77 = (__m128)cframe[1].m128i_u32[1];
  v86 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)&cframe->m128i_u64[1] + 4));
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v77, v86, 0), v86, 226), si128), v9);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v86, 229), (__m128i)si128).m128i_i32 * y)
      + v13.m128_f32[0];
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v16 = (__m128)cframe[1].m128i_u64[1];
  v84 = (__m128)cframe[2].m128i_u32[0];
  v17 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v84, v16, 0), v16, 226), si128), v9);
  v12.m128_f32[0] = v12.m128_f32[0] * 0.5;
  v18 = (__m128)cframe[2].m128i_u32[1];
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] - v12.m128_f32[0]) - chunkExtents->low.x) * 0.25;
  v19.m128_i32[0] = 0;
  v20 = _mm_cmplt_ss(v18, v19);
  v21 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v20, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v20.m128_i32[0]);
  v15.m128_f32[0] = (float)(v15.m128_f32[0] + v14) * 0.5;
  v22 = (__m128)cframe[2].m128i_u32[2];
  y_low = (__m128)LODWORD(chunkExtents->low.y);
  v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] - v15.m128_f32[0]) - y_low.m128_f32[0]) * 0.25;
  v24.m128_i32[0] = 0;
  v25 = _mm_cmplt_ss(v22, v24);
  v26 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v25, v22).m128_u32[0]
             | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v25.m128_i32[0]);
  v25.m128_f32[0] = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v16, 229), (__m128i)si128).m128i_i32 * y)
                  + v17.m128_f32[0];
  v27 = _mm_shuffle_ps(v17, v17, 229);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] + v25.m128_f32[0]) * 0.5;
  v28 = *(float *)&cframe[2].m128i_i32[3];
  v29 = (__m128)LODWORD(v28);
  v30 = (__m128)LODWORD(chunkExtents->low.z);
  v29.m128_f32[0] = (float)((float)(v28 - v27.m128_f32[0]) - v30.m128_f32[0]) * 0.25;
  v24.m128_i32[0] = 0;
  v31 = _mm_cmplt_ss(v29, v24);
  v32 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v31, v29).m128_u32[0]
             | COERCE_UNSIGNED_INT(v29.m128_f32[0] + -0.99900001) & v31.m128_i32[0]);
  v33 = *(float *)&cframe[2].m128i_i32[2];
  v71 = *(float *)&cframe[2].m128i_i32[1];
  v80 = (__m128)LODWORD(chunkExtents->low.x);
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] + v71) - v80.m128_f32[0]) * 0.25;
  v34 = _mm_cmplt_ss(v12, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v12).m128_u32[0]
             | COERCE_UNSIGNED_INT(v12.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] + v33) - y_low.m128_f32[0]) * 0.25;
  v36 = _mm_cmplt_ss(v15, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v15).m128_u32[0]
             | COERCE_UNSIGNED_INT(v15.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v27.m128_f32[0] = (float)((float)(v27.m128_f32[0] + v28) - v30.m128_f32[0]) * 0.25;
  v38 = _mm_cmplt_ss(v27, (__m128)0LL);
  v39 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v38, v27).m128_u32[0]
             | COERCE_UNSIGNED_INT(v27.m128_f32[0] + -0.99900001) & v38.m128_i32[0]);
  v40 = 0;
  if ( v21 < 0 )
    v21 = 0;
  if ( v26 < 0 )
    v26 = 0;
  if ( v32 >= 0 )
    v40 = v32;
  v74 = v40;
  v41 = qword_2AB8E38 - 1;
  v42 = HIDWORD(qword_2AB8E38) - 1;
  v43 = dword_2AB8E40 - 1;
  if ( (int)qword_2AB8E38 - 1 > v35 )
    v41 = v35;
  if ( v42 > v37 )
    v42 = v37;
  if ( v43 > v39 )
    v43 = v39;
  v73 = v43;
  if ( v26 <= v42 )
  {
    v44 = fminf(x_low.m128_f32[0] * 0.25, 1.0);
    v70 = fminf(y * 0.25, 1.0);
    v83 = fminf(z_low.m128_f32[0] * 0.25, 1.0);
    v45 = v80;
    v45.m128_f32[0] = (float)(v80.m128_f32[0] + (float)((float)((float)v21 + 0.5) * 4.0)) - v71;
    y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + (float)((float)((float)v26 + 0.5) * 4.0)) - v33;
    v30.m128_f32[0] = (float)(v30.m128_f32[0] + (float)((float)((float)v74 + 0.5) * 4.0)) - v28;
    v95 = _mm_mul_ps((__m128)xmmword_3E5980, v86);
    v46 = v90.m128_f32[0] * v45.m128_f32[0];
    v47 = cframe[1].m128i_u32[1];
    *(float *)&v47 = v77.m128_f32[0] * y_low.m128_f32[0];
    v91 = (float)(1.0 - fminf(1.0, fmaxf(0.0, transparency))) * 255.5;
    v76 = _mm_add_ps(
            _mm_mul_ps((__m128)cframe[1].m128i_u64[1], _mm_shuffle_ps(v30, v30, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), v86),
              _mm_mul_ps(v88, _mm_shuffle_ps(v45, v45, 224))));
    v48 = *(float *)cframe->m128i_i32 * 4.0;
    v49 = *(float *)&cframe->m128i_i32[2] * 4.0;
    v94 = v77.m128_f32[0] * 4.0;
    *(float *)&v47 = (float)(*(float *)&v47 + v46) + (float)(v84.m128_f32[0] * v30.m128_f32[0]);
    v78 = v47;
    v75 = *(float *)&cframe[1].m128i_i32[2] * 4.0;
    v96 = v84.m128_f32[0] * 4.0;
    v81 = 4.0 * *(float *)&cframe[1].m128i_i32[3];
    v50 = (unsigned int)v26;
    v92 = v42;
    v79 = &chunk->occupancy[2][(unsigned __int64)(unsigned int)v26][v74][v21];
    v89 = *(float *)&cframe->m128i_i32[1] * 4.0;
    do
    {
      v93 = v50;
      if ( v74 <= v73 )
      {
        v51 = v76;
        v52 = _mm_shuffle_ps(v51, v51, 229);
        v53 = v79;
        v54 = (unsigned int)v74;
        v55 = *(float *)&v78;
        do
        {
          v56 = v53;
          v57 = (unsigned int)v21 - 1LL;
          v72 = v51.m128_f32[0];
          v87 = v52;
          v85 = v55;
          if ( v21 <= v41 )
          {
            do
            {
              v58 = df_0->halfExtents.y;
              v59 = COERCE_FLOAT(v52.m128_i32[0] & si128.m128_i32[0]) - v58;
              v60 = COERCE_FLOAT(v51.m128_i32[0] & si128.m128_i32[0])
                  - (float)((float)((float)(fmaxf(0.0, df_0->halfExtents.x - df_0->shoulderInset) - df_0->halfExtents.x)
                                  * (float)((float)((float)(v52.m128_f32[0] / v58) * 0.5) + 0.5))
                          + df_0->halfExtents.x);
              v61 = (float)(COERCE_FLOAT(LODWORD(v55) & si128.m128_i32[0]) - df_0->halfExtents.z) * 0.25;
              v62 = si128;
              v63 = 0.5 - (float)(v59 * 0.25);
              v64 = 0.5 - (float)(v60 * 0.25);
              v65 = fminf(v70, v63);
              si128 = v62;
              v66 = (int)(float)((float)(fmaxf(fminf(v83, 0.5 - v61), 0.0)
                                       * (float)(fmaxf(v65, 0.0) * fmaxf(fminf(v44, v64), 0.0)))
                               * v91);
              *(v56 - 0x8000) = (v66 + *(v56 - 0x8000)) | ((255 - (v66 + *(v56 - 0x8000))) >> 31);
              *(v56 - 0x4000) = (v66 + *(v56 - 0x4000)) | ((255 - (v66 + *(v56 - 0x4000))) >> 31);
              v51.m128_f32[0] = v51.m128_f32[0] + v48;
              v52.m128_f32[0] = v52.m128_f32[0] + v89;
              *v56 = (v66 + *v56) | ((255 - (v66 + *v56)) >> 31);
              v55 = v55 + v49;
              ++v57;
              ++v56;
            }
            while ( v57 < v41 );
          }
          v51.m128_f32[0] = v72 + v75;
          v52 = v87;
          v52.m128_f32[0] = v87.m128_f32[0] + v81;
          v55 = v85 + v96;
          v53 += 32;
        }
        while ( v54++ < v73 );
      }
      v76 = _mm_add_ps(v76, v95);
      v68 = v78;
      *(float *)&v68 = *(float *)&v78 + v94;
      v78 = v68;
      v79 += 1024;
      ++v50;
    }
    while ( v93 < v92 );
  }
}


// Address: 0x1fd6730 | Name: _ZNK3RBX5Voxel27CornerWedgeDistanceFunctionclERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::Voxel::CornerWedgeDistanceFunction::operator()(
        const RBX::Voxel::CornerWedgeDistanceFunction *this,
        const RBX::Vector3 *point)
{
  __m128 x_low; // xmm1
  float y; // xmm2_4
  __m128 slopeXY_low; // xmm0
  __m128 v5; // xmm3
  __m128 y_low; // xmm5
  float z; // xmm4_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(point->x);
  y = point->y;
  slopeXY_low = (__m128)LODWORD(this->slopeXY);
  slopeXY_low.m128_f32[0] = slopeXY_low.m128_f32[0] * y;
  if ( slopeXY_low.m128_f32[0] >= x_low.m128_f32[0] )
  {
    slopeXY_low.m128_f32[0] = slopeXY_low.m128_f32[0] - x_low.m128_f32[0];
  }
  else
  {
    v5 = (__m128)LODWORD(this->halfExtents.x);
    if ( x_low.m128_f32[0] >= v5.m128_f32[0] )
    {
      slopeXY_low = (__m128)LODWORD(point->x);
      slopeXY_low.m128_f32[0] = x_low.m128_f32[0] - v5.m128_f32[0];
    }
    else
    {
      v5.m128_f32[0] = fminf(v5.m128_f32[0] - x_low.m128_f32[0], x_low.m128_f32[0] - slopeXY_low.m128_f32[0]);
      slopeXY_low = _mm_xor_ps(v5, *(__m128 *)&stru_3E4970.x);
    }
  }
  y_low = _mm_xor_ps((__m128)LODWORD(this->halfExtents.y), *(__m128 *)&stru_3E4970.x);
  z = point->z;
  if ( y_low.m128_f32[0] >= y )
  {
    y_low.m128_f32[0] = y_low.m128_f32[0] - y;
  }
  else
  {
    x_low.m128_f32[0] = fminf(x_low.m128_f32[0] * this->slopeYX, -(float)(this->slopeYZ * z));
    if ( y >= x_low.m128_f32[0] )
    {
      y_low = (__m128)LODWORD(point->y);
      y_low.m128_f32[0] = y - x_low.m128_f32[0];
    }
    else
    {
      x_low.m128_f32[0] = fminf(x_low.m128_f32[0] - y, this->halfExtents.y + y);
      y_low = _mm_xor_ps(x_low, *(__m128 *)&stru_3E4970.x);
    }
  }
  v8 = -this->halfExtents.z;
  if ( v8 >= z )
  {
    result.z = v8 - z;
    *(_QWORD *)&result.x = _mm_unpacklo_ps(slopeXY_low, y_low).m128_u64[0];
  }
  else
  {
    v9 = y * this->slopeZY;
    if ( z >= (float)-v9 )
      result.z = z + v9;
    else
      result.z = -fminf((float)-v9 - z, this->halfExtents.z + z);
    *(_QWORD *)&result.x = _mm_unpacklo_ps(slopeXY_low, y_low).m128_u64[0];
  }
  return result;
}


// Address: 0x1fd69e0 | Name: _GLOBAL__sub_I_Voxelizer.cpp
void __cdecl GLOBAL__sub_I_Voxelizer_cpp()
{
  qword_2AB8E20 = (__int64)boost::system::generic_category();
  qword_2AB8E28 = (__int64)boost::system::generic_category();
  qword_2AB8E30 = (__int64)boost::system::system_category();
  qword_2AB8E38 = 0x1000000020LL;
  dword_2AB8E40 = 32;
  dword_2AB8E48 = FLog::RegisterLogGroup("Voxelizer", &byte_2AB8E44, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB8E4C = FLog::RegisterInt("CSGVoxelizerFadeRadius", &dword_2869D58, FastVarType::FASTVARTYPE_STATIC);
}


