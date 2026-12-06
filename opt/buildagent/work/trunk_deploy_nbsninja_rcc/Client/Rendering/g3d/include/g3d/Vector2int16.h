// Address: 0x14a6640 | Name: _ZN3RBX6Camera11setViewportEN3G3D12Vector2int16E
void __fastcall RBX::Camera::setViewport(RBX::Vector2int16 *this, RBX::Vector2int16 newViewport)
{
  if ( *((_DWORD *)this + 130) != newViewport )
  {
    *(this + 130) = newViewport;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A23168);
  }
}


// Address: 0x1ed1730 | Name: _ZN3RBX14NavigationTile5setIdERKN3G3D12Vector2int16E
void __fastcall RBX::NavigationTile::setId(RBX::NavigationTile *this, const RBX::NavigationTile::Id *newId)
{
  RBX::NavigationTile::Id v2; // eax
  float v3; // xmm0_4
  float v4; // xmm2_4
  float borderSizeInVoxels; // xmm0_4
  __m128 v6; // xmm2
  __m128 v7; // xmm2
  float v8; // xmm0_4
  __m128 v9; // xmm2

  v2 = *newId;
  if ( *(_DWORD *)&this->id != *newId )
  {
    this->id = v2;
    v3 = (float)v2.x * 64.0;
    v4 = (float)(*(int *)&v2 >> 16) * 64.0;
    this->tileExtents.low.x = v3;
    this->tileExtents.low.y = -3.4028235e38;
    this->tileExtents.low.z = v4;
    this->tileExtents.high.x = v3 + 64.0;
    this->tileExtents.high.y = 3.4028235e38;
    this->tileExtents.high.z = v4 + 64.0;
    this->tileExtentsWithBorders = this->tileExtents;
    borderSizeInVoxels = (float)this->borderSizeInVoxels;
    this->tileExtentsWithBorders.low.x = this->tileExtentsWithBorders.low.x - borderSizeInVoxels;
    v6 = 0;
    v6.m128_f32[0] = borderSizeInVoxels;
    v7 = _mm_shuffle_ps(v6, v6, 16);
    v8 = this->tileExtentsWithBorders.low.z - v7.m128_f32[0];
    v9 = _mm_add_ps(v7, *(__m128 *)&this->tileExtentsWithBorders.low.z);
    v9.m128_f32[0] = v8;
    *(__m128 *)&this->tileExtentsWithBorders.low.z = v9;
  }
}


