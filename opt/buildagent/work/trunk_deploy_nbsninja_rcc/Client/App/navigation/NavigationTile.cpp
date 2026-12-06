// Address: 0x1ed1250 | Name: _ZN3RBX29NavigationHeightConfiguration9addHeightEj
void __fastcall RBX::NavigationHeightConfiguration::addHeight(
        RBX::NavigationHeightConfiguration *this,
        unsigned int height)
{
  rcSizeType m_size; // rax
  int *m_data; // rbx
  int *v6; // rcx
  int *v7; // rdx
  __int64 v8; // rsi
  rcSizeType v9; // rax
  rcSizeType v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // esi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // edi
  rcSizeType v18; // r15
  rcSizeType v19; // r9
  int *v20; // rdi
  rcSizeType v21; // r10
  __int64 v22; // r10
  unsigned __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int64 v33; // rax
  __int64 v34; // rsi
  __int128 v35; // xmm1

  m_size = this->data.m_impl.m_size;
  m_data = this->data.m_impl.m_data;
  v6 = &m_data[this->data.m_impl.m_size];
  v7 = m_data;
  if ( this->data.m_impl.m_size )
  {
    v8 = 4 * m_size;
    v7 = this->data.m_impl.m_data;
    while ( *v7 != height )
    {
      ++v7;
      v8 -= 4;
      if ( !v8 )
        goto LABEL_7;
    }
  }
  if ( v7 == v6 )
  {
LABEL_7:
    if ( m_size < this->data.m_impl.m_cap )
    {
      v9 = m_size + 1;
      this->data.m_impl.m_size = v9;
      *v6 = height;
      if ( (int)v9 < 2 )
        return;
      goto LABEL_9;
    }
    v18 = 2 * m_size;
    if ( !m_size )
      v18 = 1;
    m_data = (int *)rcAlloc(4 * v18, rcAllocHint::RC_ALLOC_TEMP);
    v19 = this->data.m_impl.m_size;
    v20 = this->data.m_impl.m_data;
    v21 = 4 * this->data.m_impl.m_size;
    if ( v21 <= 0 )
    {
LABEL_35:
      m_data[v19] = height;
      this->data.m_impl.m_size = v19 + 1;
      this->data.m_impl.m_cap = v18;
      rcFree(v20);
      this->data.m_impl.m_data = m_data;
      v9 = this->data.m_impl.m_size;
      if ( (int)this->data.m_impl.m_size < 2 )
        return;
LABEL_9:
      v10 = v9 << 32;
      v11 = v10 - 0x200000000LL;
      v12 = v10 - 0x100000000LL;
      v13 = *(int *)((char *)m_data + ((v10 - 0x100000000LL) >> 30));
      v14 = *(int *)((char *)m_data + ((v10 - 0x200000000LL) >> 30));
      if ( v14 > v13 )
      {
        v15 = v11 >> 32;
        v16 = v12 >> 32;
        do
        {
          m_data[v15] = v13;
          v17 = v14;
          m_data[v16] = v14;
          v14 = m_data[v15];
          v13 = v17;
        }
        while ( v14 > v17 );
      }
      return;
    }
    v22 = v21 >> 2;
    v23 = 1;
    if ( v22 > 0 )
      v23 = v22;
    if ( v23 < 8 )
    {
      v24 = 0;
      goto LABEL_34;
    }
    v25 = 1;
    if ( v22 > 0 )
      v25 = v22;
    if ( m_data < &v20[v25] && &m_data[v25] > v20 )
    {
      v24 = 0;
      do
      {
LABEL_34:
        m_data[v24] = v20[v24];
        ++v24;
      }
      while ( v24 < v22 );
      goto LABEL_35;
    }
    v24 = v23 & 0x7FFFFFFFFFFFFFF8LL;
    v26 = ((unsigned __int8)(((v23 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v23 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v28 = v26 - ((((v23 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v27 = 0;
      do
      {
        v29 = *(_OWORD *)&v20[v27 + 4];
        *(_OWORD *)&m_data[v27] = *(_OWORD *)&v20[v27];
        *(_OWORD *)&m_data[v27 + 4] = v29;
        v30 = *(_OWORD *)&v20[v27 + 12];
        *(_OWORD *)&m_data[v27 + 8] = *(_OWORD *)&v20[v27 + 8];
        *(_OWORD *)&m_data[v27 + 12] = v30;
        v31 = *(_OWORD *)&v20[v27 + 20];
        *(_OWORD *)&m_data[v27 + 16] = *(_OWORD *)&v20[v27 + 16];
        *(_OWORD *)&m_data[v27 + 20] = v31;
        v32 = *(_OWORD *)&v20[v27 + 28];
        *(_OWORD *)&m_data[v27 + 24] = *(_OWORD *)&v20[v27 + 24];
        *(_OWORD *)&m_data[v27 + 28] = v32;
        v27 += 32;
        v28 += 4;
      }
      while ( v28 );
      if ( (((unsigned __int8)(((v23 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_33:
        if ( v23 == v24 )
          goto LABEL_35;
        goto LABEL_34;
      }
    }
    else
    {
      v27 = 0;
      if ( (((unsigned __int8)(((v23 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_33;
    }
    v33 = 4 * v27 + 16;
    v34 = -v26;
    do
    {
      v35 = *(_OWORD *)((char *)v20 + v33);
      *(_OWORD *)((char *)m_data + v33 - 16) = *(_OWORD *)((char *)v20 + v33 - 16);
      *(_OWORD *)((char *)m_data + v33) = v35;
      v33 += 32;
      ++v34;
    }
    while ( v34 );
    goto LABEL_33;
  }
}


// Address: 0x1ed14e0 | Name: _ZN3RBX14NavigationTileC2Ev
void __fastcall RBX::NavigationTile::NavigationTile(RBX::NavigationTile *this)
{
  *(_QWORD *)&this->id.x = 0x400000000LL;
  this->dirty = 1;
  *(_QWORD *)&this->terrainExtents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  this->terrainExtents.low.z = 3.4028235e38;
  *(_QWORD *)&this->terrainExtents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  this->terrainExtents.high.z = -3.4028235e38;
  this->heightConfiguration = 0;
  *(_OWORD *)&this->tileExtents.low.x = xmmword_3E9390;
  *(_QWORD *)&this->tileExtents.high.y = 0x428000007F7FFFFFLL;
  *(_OWORD *)&this->tileExtentsWithBorders.low.x = *(_OWORD *)&this->tileExtents.low.x;
  *(_QWORD *)&this->tileExtentsWithBorders.high.y = 0x428000007F7FFFFFLL;
  this->tileExtentsWithBorders.low.x = this->tileExtentsWithBorders.low.x + -4.0;
  this->tileExtentsWithBorders.low.z = this->tileExtentsWithBorders.low.z + -4.0;
  this->tileExtentsWithBorders.high.x = this->tileExtentsWithBorders.high.x + 4.0;
  this->tileExtentsWithBorders.high.y = this->tileExtentsWithBorders.high.y + 0.0;
  this->tileExtentsWithBorders.high.z = this->tileExtentsWithBorders.high.z + 4.0;
}


// Address: 0x1ed1590 | Name: _ZN3RBX14NavigationTile12resetExtentsEv
void __fastcall RBX::NavigationTile::resetExtents(RBX::NavigationTile *this)
{
  float v1; // xmm0_4
  float v2; // xmm2_4
  float borderSizeInVoxels; // xmm0_4
  __m128 v4; // xmm2
  __m128 v5; // xmm2
  float v6; // xmm0_4
  __m128 v7; // xmm2

  v1 = (float)this->id.x * 64.0;
  v2 = (float)this->id.y * 64.0;
  this->tileExtents.low.x = v1;
  this->tileExtents.low.y = -3.4028235e38;
  this->tileExtents.low.z = v2;
  this->tileExtents.high.x = v1 + 64.0;
  this->tileExtents.high.y = 3.4028235e38;
  this->tileExtents.high.z = v2 + 64.0;
  this->tileExtentsWithBorders = this->tileExtents;
  borderSizeInVoxels = (float)this->borderSizeInVoxels;
  this->tileExtentsWithBorders.low.x = this->tileExtentsWithBorders.low.x - borderSizeInVoxels;
  v4 = 0;
  v4.m128_f32[0] = borderSizeInVoxels;
  v5 = _mm_shuffle_ps(v4, v4, 16);
  v6 = this->tileExtentsWithBorders.low.z - v5.m128_f32[0];
  v7 = _mm_add_ps(v5, *(__m128 *)&this->tileExtentsWithBorders.low.z);
  v7.m128_f32[0] = v6;
  *(__m128 *)&this->tileExtentsWithBorders.low.z = v7;
}


// Address: 0x1ed1630 | Name: _ZN3RBX14NavigationTile21setBorderSizeInVoxelsEi
void __fastcall RBX::NavigationTile::setBorderSizeInVoxels(RBX::NavigationTile *this, int size)
{
  float v2; // xmm0_4
  float v3; // xmm2_4
  __m128 v4; // xmm2
  __m128 v5; // xmm2
  float v6; // xmm0_4
  __m128 v7; // xmm2

  this->borderSizeInVoxels = size;
  v2 = (float)this->id.x * 64.0;
  v3 = (float)this->id.y * 64.0;
  this->tileExtents.low.x = v2;
  this->tileExtents.low.y = -3.4028235e38;
  this->tileExtents.low.z = v3;
  this->tileExtents.high.x = v2 + 64.0;
  this->tileExtents.high.y = 3.4028235e38;
  this->tileExtents.high.z = v3 + 64.0;
  this->tileExtentsWithBorders = this->tileExtents;
  this->tileExtentsWithBorders.low.x = this->tileExtentsWithBorders.low.x - (float)size;
  v4 = 0;
  v4.m128_f32[0] = (float)size;
  v5 = _mm_shuffle_ps(v4, v4, 16);
  v6 = this->tileExtentsWithBorders.low.z - v5.m128_f32[0];
  v7 = _mm_add_ps(v5, *(__m128 *)&this->tileExtentsWithBorders.low.z);
  v7.m128_f32[0] = v6;
  *(__m128 *)&this->tileExtentsWithBorders.low.z = v7;
}


// Address: 0x1ed16d0 | Name: _ZN3RBX14NavigationTile13worldToTileIdERKN3G3D7Vector3E
RBX::NavigationTile::Id __fastcall RBX::NavigationTile::worldToTileId(const RBX::Vector3 *worldPos)
{
  __m128 v1; // xmm0
  __m128 x_low; // xmm1
  __m128 v3; // xmm5
  __m128 v4; // xmm1

  v1 = (__m128)0x3C800000u;
  x_low = (__m128)LODWORD(worldPos->x);
  x_low.m128_f32[0] = x_low.m128_f32[0] * 0.015625;
  v3 = _mm_cmplt_ss(x_low, (__m128)0LL);
  v3.m128_i32[0] = _mm_andnot_ps(v3, x_low).m128_u32[0]
                 | COERCE_UNSIGNED_INT(x_low.m128_f32[0] + -0.99900001) & v3.m128_i32[0];
  v1.m128_f32[0] = 0.015625 * worldPos->z;
  v4 = _mm_cmplt_ss(v1, (__m128)0LL);
  return (RBX::NavigationTile::Id)(((int)COERCE_FLOAT(
                                           _mm_andnot_ps(v4, v1).m128_u32[0]
                                         | COERCE_UNSIGNED_INT(v1.m128_f32[0] + -0.99900001) & v4.m128_i32[0]) << 16)
                                 | (unsigned __int16)(int)v3.m128_f32[0]);
}


// Address: 0x1ed17e0 | Name: _ZN3RBX14NavigationTile18setVerticalExtentsEff
void __fastcall RBX::NavigationTile::setVerticalExtents(
        RBX::NavigationTile *this,
        float a2,
        float min,
        const float max)
{
  this->tileExtents.low.y = a2;
  this->tileExtentsWithBorders.low.y = a2;
  this->tileExtents.high.y = min;
  this->tileExtentsWithBorders.high.y = min;
}


// Address: 0x1ed1800 | Name: _ZN3RBX14NavigationTile20appendTerrainExtentsERKNS_7ExtentsE
void __fastcall RBX::NavigationTile::appendTerrainExtents(RBX::NavigationTile *this, const RBX::Extents *chunk)
{
  float borderSizeInVoxels; // xmm3_4
  float v3; // xmm0_4
  float v4; // xmm8_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm5_4
  float v8; // xmm1_4
  __m128 x_low; // xmm3
  __m128 y_low; // xmm0
  __m128 v11; // xmm3
  __m128 v12; // xmm0
  __m128 v13; // xmm3
  float v14; // xmm2_4

  borderSizeInVoxels = (float)this->borderSizeInVoxels;
  v3 = fminf(
         this->tileExtentsWithBorders.high.x,
         fmaxf(this->tileExtentsWithBorders.low.x, chunk->low.x - borderSizeInVoxels));
  v4 = chunk->low.y - borderSizeInVoxels;
  v5 = fminf(
         this->tileExtentsWithBorders.high.z,
         fmaxf(this->tileExtentsWithBorders.low.z, chunk->low.z - borderSizeInVoxels));
  v6 = fminf(
         this->tileExtentsWithBorders.high.x,
         fmaxf(this->tileExtentsWithBorders.low.x, chunk->high.x + borderSizeInVoxels));
  v7 = chunk->high.y + borderSizeInVoxels;
  v8 = fminf(
         this->tileExtentsWithBorders.high.z,
         fmaxf(this->tileExtentsWithBorders.low.z, borderSizeInVoxels + chunk->high.z));
  x_low = (__m128)LODWORD(this->terrainExtents.low.x);
  x_low.m128_f32[0] = fminf(x_low.m128_f32[0], v3);
  y_low = (__m128)LODWORD(this->terrainExtents.low.y);
  y_low.m128_f32[0] = fminf(y_low.m128_f32[0], v4);
  v11 = _mm_unpacklo_ps(x_low, y_low);
  y_low.m128_f32[0] = fminf(this->terrainExtents.low.z, v5);
  _mm_storel_ps((double *)&this->terrainExtents.low.x, v11);
  LODWORD(this->terrainExtents.low.z) = y_low.m128_i32[0];
  v12 = (__m128)LODWORD(this->terrainExtents.high.x);
  v13 = (__m128)LODWORD(this->terrainExtents.high.y);
  v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v6);
  v13.m128_f32[0] = fmaxf(v13.m128_f32[0], v7);
  v14 = fmaxf(this->terrainExtents.high.z, v8);
  _mm_storel_ps((double *)&this->terrainExtents.high.x, _mm_unpacklo_ps(v12, v13));
  this->terrainExtents.high.z = v14;
}


// Address: 0x1ed18d0 | Name: _GLOBAL__sub_I_NavigationTile.cpp
void __cdecl GLOBAL__sub_I_NavigationTile_cpp()
{
  qword_2AB6F80 = (__int64)boost::system::generic_category();
  qword_2AB6F88 = (__int64)boost::system::generic_category();
  qword_2AB6F90 = (__int64)boost::system::system_category();
}


