// Address: 0x1e95b50 | Name: _ZN3RBX6Voxel27IdRange14const_iteratorppEv
RBX::Voxel2::IdRange::const_iterator *__fastcall RBX::Voxel2::IdRange::const_iterator::operator++(
        RBX::Voxel2::IdRange::const_iterator *this)
{
  int v1; // ecx
  const RBX::Voxel2::IdRange *parent; // rax
  int v3; // ecx
  int v4; // ecx

  v1 = this->position.x + 1;
  this->position.x = v1;
  parent = this->parent;
  if ( v1 == this->parent->end_.x )
  {
    this->position.x = parent->begin_.x;
    v3 = this->position.y + 1;
    this->position.y = v3;
    if ( v3 == parent->end_.y )
    {
      this->position.y = parent->begin_.y;
      v4 = this->position.z + 1;
      this->position.z = v4;
      if ( v4 == parent->end_.z )
        this->position = parent->end_;
    }
  }
  return this;
}


// Address: 0x1e95ba0 | Name: _ZNK3RBX6Voxel26Region9toExtentsERN3G3D7Vector3ES4_
void __fastcall RBX::Voxel2::Region::toExtents(const RBX::Voxel2::Region *this, RBX::Vector3 *min, RBX::Vector3 *max)
{
  float v3; // xmm0_4
  float v4; // xmm0_4

  v3 = (float)(4 * SLOWORD(this->begin_.z));
  _mm_storel_ps(
    (double *)&min->x,
    _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * SLOWORD(this->begin_.x)), _mm_cvtsi32_si128(4 * SLOWORD(this->begin_.y)))));
  min->z = v3;
  v4 = (float)(((this->end_.z << 16) + 0x10000) >> 14);
  _mm_storel_ps(
    (double *)&max->x,
    _mm_cvtepi32_ps(
      _mm_unpacklo_epi32(
        _mm_cvtsi32_si128(((this->end_.x << 16) + 0x10000) >> 14),
        _mm_cvtsi32_si128(((this->end_.y << 16) + 0x10000) >> 14))));
  max->z = v4;
}


// Address: 0x1e95c20 | Name: _ZN3RBX6Voxel26Region11fromExtentsERKN3G3D7Vector3ES5_
RBX::Voxel2::Region *__fastcall RBX::Voxel2::Region::fromExtents(
        RBX::Voxel2::Region *__return_ptr retstr,
        const RBX::Vector3 *min,
        const RBX::Vector3 *max)
{
  int v3; // r14d
  int v4; // r15d
  int v5; // r12d
  __int64 v6; // rbp
  __int64 v7; // rbx
  int v8; // eax
  float x; // [rsp+4h] [rbp-44h]
  float v11; // [rsp+8h] [rbp-40h]
  float v12; // [rsp+Ch] [rbp-3Ch]
  float v13; // [rsp+10h] [rbp-38h]
  float v14; // [rsp+14h] [rbp-34h]

  x = min->y * 0.25;
  v11 = min->z * 0.25;
  v12 = max->x * 0.25;
  v13 = max->y * 0.25;
  v14 = 0.25 * max->z;
  v3 = (int)floorf(min->x * 0.25);
  v4 = (int)floorf(x);
  v5 = (int)floorf(v11);
  v6 = (unsigned int)(int)ceilf(v12);
  v7 = (unsigned int)(int)ceilf(v13);
  v8 = (int)ceilf(v14);
  if ( (int)v6 < v3 )
    v6 = (unsigned int)v3;
  if ( (int)v7 < v4 )
    v7 = (unsigned int)v4;
  if ( v8 < v5 )
    v8 = v5;
  retstr->begin_.x = v3;
  retstr->begin_.y = v4;
  retstr->begin_.z = v5;
  *(_QWORD *)&retstr->end_.x = (v7 << 32) | v6;
  retstr->end_.z = v8;
  return retstr;
}


// Address: 0x1e95d20 | Name: _ZNK3RBX6Voxel26Region7alignedEj
bool __fastcall RBX::Voxel2::Region::aligned(const RBX::Voxel2::Region *this, unsigned int size)
{
  return ((size - 1) & (this->end_.z | this->end_.y | this->end_.x | this->begin_.z | this->begin_.x | this->begin_.y)) == 0;
}


// Address: 0x1e95db0 | Name: _ZNK3RBX6Voxel26Region9intersectERKS1_
RBX::Voxel2::Region *__fastcall RBX::Voxel2::Region::intersect(
        RBX::Voxel2::Region *__return_ptr retstr,
        const RBX::Voxel2::Region *this,
        const RBX::Voxel2::Region *other)
{
  __int64 x; // rax
  __int64 y; // r9
  int v5; // r8d
  int z; // r8d
  int v7; // r11d
  __int64 v8; // rcx
  int v9; // r11d
  __int64 v10; // rbx
  int v11; // esi
  int v12; // edx

  x = (unsigned int)other->begin_.x;
  y = (unsigned int)other->begin_.y;
  v5 = this->begin_.y;
  if ( (int)x < this->begin_.x )
    x = (unsigned int)this->begin_.x;
  if ( (int)y < v5 )
    y = (unsigned int)v5;
  z = other->begin_.z;
  if ( z < this->begin_.z )
    z = this->begin_.z;
  v7 = this->end_.x;
  v8 = (unsigned int)other->end_.x;
  if ( v7 <= (int)v8 )
    v8 = (unsigned int)v7;
  v9 = this->end_.y;
  v10 = (unsigned int)other->end_.y;
  if ( v9 <= (int)v10 )
    v10 = (unsigned int)v9;
  v11 = this->end_.z;
  v12 = other->end_.z;
  if ( v11 <= v12 )
    v12 = v11;
  if ( (int)v8 < (int)x )
    v8 = (unsigned int)x;
  if ( (int)v10 < (int)y )
    v10 = (unsigned int)y;
  if ( v12 < z )
    v12 = z;
  *(_QWORD *)&retstr->begin_.x = (y << 32) | x;
  retstr->begin_.z = z;
  *(_QWORD *)&retstr->end_.x = (v10 << 32) | v8;
  retstr->end_.z = v12;
  return retstr;
}


// Address: 0x1e95ed0 | Name: _ZNK3RBX6Voxel26Region12expandToGridEj
RBX::Voxel2::Region *__fastcall RBX::Voxel2::Region::expandToGrid(
        RBX::Voxel2::Region *__return_ptr retstr,
        const RBX::Voxel2::Region *this,
        unsigned int size)
{
  unsigned int v3; // eax
  unsigned int v4; // edx
  __m128 v5; // xmm0
  __m128i v6; // xmm1
  int v7; // ecx
  int v8; // eax

  v3 = size - 1;
  v4 = -size;
  v5 = _mm_shuffle_ps(
         (__m128)*(unsigned __int64 *)&this->begin_.x,
         _mm_shuffle_ps((__m128)(unsigned int)this->begin_.z, (__m128)*(unsigned __int64 *)&this->begin_.x, 48),
         132);
  v6 = _mm_and_si128(
         _mm_shuffle_epi32(_mm_cvtsi32_si128(v4), 0),
         (__m128i)_mm_shuffle_ps(v5, _mm_shuffle_ps((__m128)_mm_cvtsi32_si128(v3 + this->end_.x), v5, 32), 36));
  v7 = v4 & (v3 + this->end_.y);
  v8 = v4 & (this->end_.z + v3);
  *(__m128i *)&retstr->begin_.x = v6;
  retstr->end_.y = v7;
  retstr->end_.z = v8;
  return retstr;
}


// Address: 0x1e95f70 | Name: _ZNK3RBX6Voxel26Region10downsampleEj
RBX::Voxel2::Region *__fastcall RBX::Voxel2::Region::downsample(
        RBX::Voxel2::Region *__return_ptr retstr,
        const RBX::Voxel2::Region *this,
        unsigned int lod)
{
  char v3; // cl
  int v4; // edx
  int v5; // r9d
  int v6; // edx
  int v7; // r11d
  int v8; // eax
  int v9; // r9d
  int v10; // r10d
  __int64 v11; // r8
  int v12; // esi

  v3 = lod;
  v4 = 1 << lod;
  v5 = v4 - 1;
  v6 = -v4;
  v7 = v5 + this->end_.x;
  v8 = v5 + this->end_.y;
  v9 = this->end_.z + v5;
  v10 = v6 & this->begin_.y;
  v11 = (unsigned int)((v6 & this->begin_.x) >> v3);
  v12 = (v6 & this->begin_.z) >> v3;
  *(_QWORD *)&retstr->begin_.x = ((unsigned __int64)(unsigned int)(v10 >> v3) << 32) | v11;
  retstr->begin_.z = v12;
  *(_QWORD *)&retstr->end_.x = ((unsigned __int64)(unsigned int)((v6 & v8) >> v3) << 32)
                             | (unsigned int)((v6 & v7) >> v3);
  retstr->end_.z = (v6 & v9) >> v3;
  return retstr;
}


// Address: 0x1e96120 | Name: _ZN3RBX6Voxel23BoxC2Ev
void __fastcall RBX::Voxel2::Box::Box(RBX::Voxel2::Box *this)
{
  this->data = 0;
  *(_OWORD *)&this->sizeX = 0;
}


// Address: 0x1e96130 | Name: _ZN3RBX6Voxel23BoxC2Ei
void __fastcall RBX::Voxel2::Box::Box(RBX::Voxel2::Box *this, int size)
{
  this->sizeX = size;
  this->sizeY = size;
  this->sizeZ = size;
  this->sliceXZ = size * size;
  this->data = 0;
}


// Address: 0x1e96150 | Name: _ZN3RBX6Voxel23BoxC2Eiii
void __fastcall RBX::Voxel2::Box::Box(RBX::Voxel2::Box *this, int sizeX, int sizeY, int sizeZ)
{
  this->sizeX = sizeX;
  this->sizeY = sizeY;
  this->sizeZ = sizeZ;
  this->sliceXZ = sizeX * sizeZ;
  this->data = 0;
}


// Address: 0x1e96170 | Name: _ZN3RBX6Voxel23BoxC2EiiiNS0_4CellE
void __fastcall RBX::Voxel2::Box::Box(RBX::Voxel2::Box *this, int sizeX, int sizeY, int sizeZ, RBX::Voxel2::Cell c)
{
  int v7; // r14d
  int v8; // r14d
  boost::shared_ptr<RBX::Voxel2::Cell []> *p_data; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  this->sizeX = sizeX;
  this->sizeY = sizeY;
  this->sizeZ = sizeZ;
  v7 = sizeX * sizeZ;
  this->sliceXZ = sizeX * sizeZ;
  this->data = 0;
  RBX::Voxel2::Box::allocate(this);
  v8 = sizeY * v7;
  if ( v8 > 0 )
  {
    p_data = &this->data;
    v10 = v8 & 7;
    if ( (unsigned __int64)(unsigned int)v8 - 1 < 7 )
    {
      v11 = 0;
      if ( (v8 & 7) == 0 )
        return;
      goto LABEL_8;
    }
    v11 = 0;
    do
    {
      p_data->px[v11] = c;
      p_data->px[v11 + 1] = c;
      p_data->px[v11 + 2] = c;
      p_data->px[v11 + 3] = c;
      p_data->px[v11 + 4] = c;
      p_data->px[v11 + 5] = c;
      p_data->px[v11 + 6] = c;
      p_data->px[v11 + 7] = c;
      v11 += 8;
    }
    while ( (unsigned int)v8 - v10 != v11 );
    if ( (v8 & 7) != 0 )
    {
LABEL_8:
      v12 = -v10;
      do
      {
        p_data->px[v11++] = c;
        ++v12;
      }
      while ( v12 );
    }
  }
}


// Address: 0x1e96280 | Name: _ZN3RBX6Voxel23Box8allocateEv
void __fastcall RBX::Voxel2::Box::allocate(RBX::Voxel2::Box *this)
{
  size_t v1; // rbx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v2; // r14
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // r14

  v1 = 2 * this->sizeX * (__int64)this->sizeY * this->sizeZ;
  v2 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)operator new(v1);
  memset(v2, 0, v1);
  v3 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v3->use_count_ = 0x100000001LL;
  v3->_vptr$sp_counted_base = (int (**)(void))&off_29A15B8;
  v3[1]._vptr$sp_counted_base = (int (**)(void))v2;
  *(_QWORD *)&v3[1].use_count_ = RBX::Voxel2::deallocateCells;
  this->data.px = v2;
  pi = this->data.pn.pi_;
  this->data.pn.pi_ = v3;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1e96360 | Name: _ZN3RBX6Voxel2L15deallocateCellsEPNS0_4CellE
// Alternative name is 'j__ZdlPv_1680'
// attributes: thunk
void __fastcall RBX::Voxel2::deallocateCells(RBX::Voxel2::Cell *cells)
{
  operator delete(cells);
}


// Address: 0x1e96370 | Name: _ZNK3RBX6Voxel23Box5cloneEv
RBX::Voxel2::Box *__fastcall RBX::Voxel2::Box::clone(
        RBX::Voxel2::Box *__return_ptr retstr,
        const RBX::Voxel2::Box *this)
{
  int sizeX; // edx
  int sizeY; // eax
  int sizeZ; // ecx
  int v5; // ecx
  size_t v6; // r12
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v7; // r14
  boost::detail::sp_counted_base *v8; // rax

  sizeX = this->sizeX;
  sizeY = this->sizeY;
  sizeZ = this->sizeZ;
  retstr->sizeX = this->sizeX;
  retstr->sizeY = sizeY;
  retstr->sizeZ = sizeZ;
  v5 = sizeX * sizeZ;
  retstr->sliceXZ = v5;
  retstr->data = 0;
  if ( this->data.px )
  {
    v6 = 2LL * sizeY * v5;
    v7 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)operator new(v6);
    memcpy(v7, this->data.px, v6);
    v8 = (boost::detail::sp_counted_base *)operator new(0x20u);
    *(_QWORD *)&v8->use_count_ = 0x100000001LL;
    v8->_vptr$sp_counted_base = (int (**)(void))&off_29A15B8;
    v8[1]._vptr$sp_counted_base = (int (**)(void))v7;
    *(_QWORD *)&v8[1].use_count_ = RBX::Voxel2::deallocateCells;
    retstr->data.px = v7;
    retstr->data.pn.pi_ = v8;
  }
  return retstr;
}


// Address: 0x1e96440 | Name: _ZNK3RBX6Voxel23Box9serializeERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Voxel2::Box::serialize(const RBX::Voxel2::Box *this, std::string *result)
{
  std::string *v2; // rbx
  __int64 sizeX; // r14
  int v5; // eax
  char *v6; // rdx
  unsigned int v7; // edi
  int v8; // r8d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type v9; // bp
  int v10; // ecx
  int v11; // r9d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v12; // r10
  __int64 v13; // rsi
  unsigned int v14; // r12d
  char v15; // bl
  char v16; // r11
  char v17; // al
  unsigned int v18; // ebp
  int v19; // r13d
  _BYTE *v20; // rdx
  _BYTE *v21; // rdx
  _BYTE *v22; // rdx
  _BYTE *v23; // rdx
  _BYTE *v24; // rdx
  char v25; // bl
  char v26; // r8
  char v27; // al
  unsigned int v28; // r9d
  int v29; // esi
  unsigned int v30; // ebp
  _BYTE *v31; // rdx
  _BYTE *v32; // rdx
  _BYTE *v33; // rdx
  _BYTE *v34; // rdx
  _BYTE *v35; // rdx
  bool v36; // zf
  int sizeY; // [rsp+8h] [rbp-60h]
  int sizeZ; // [rsp+Ch] [rbp-5Ch]
  char *__first[2]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v40; // [rsp+20h] [rbp-48h]
  std::string *v41; // [rsp+30h] [rbp-38h]

  v2 = result;
  if ( (*(_BYTE *)result & 1) != 0 )
  {
    **((_BYTE **)result + 2) = 0;
    *((_QWORD *)result + 1) = 0;
    if ( !this->data.px )
      return;
  }
  else
  {
    *(_WORD *)result = 0;
    if ( !this->data.px )
      return;
  }
  *(_OWORD *)__first = 0;
  v40 = 0;
  sizeX = (unsigned int)this->sizeX;
  sizeY = this->sizeY;
  sizeZ = this->sizeZ;
  v5 = 2 * sizeZ * sizeY * this->sizeX;
  if ( v5 )
  {
    std::vector<char>::__append((std::vector<char> *)__first, v5);
    v6 = __first[0];
    if ( sizeY <= 0 )
      goto LABEL_80;
  }
  else
  {
    v6 = 0;
    if ( sizeY <= 0 )
      goto LABEL_80;
  }
  v41 = result;
  v7 = 0;
  v8 = 0;
  v9.material = 0;
  LOBYTE(v10) = 0;
  do
  {
    if ( sizeZ > 0 )
    {
      v11 = 0;
      while ( (int)sizeX <= 0 )
      {
LABEL_49:
        if ( ++v11 == sizeZ )
          goto LABEL_50;
      }
      v12 = &this->data.px[v11 * this->sizeX + v8 * this->sliceXZ];
      v13 = 0;
      while ( v12[v13].material == v9.material && v12[v13].occupancy == (_BYTE)v10 )
      {
        ++v7;
LABEL_48:
        if ( ++v13 == sizeX )
          goto LABEL_49;
      }
      if ( !v7 )
        goto LABEL_47;
      v15 = v9.material != 0 && (_BYTE)v10 != 0xFF;
      v16 = v9.material | (v15 << 6);
      if ( v7 < 0x101 )
      {
LABEL_42:
        *v6 = v16 | ((v7 > 1) << 7);
        if ( v15 )
        {
          v6[1] = v10;
          v6 += 2;
          if ( v7 < 2 )
            goto LABEL_47;
          goto LABEL_46;
        }
        ++v6;
        if ( v7 >= 2 )
LABEL_46:
          *v6++ = v7 - 1;
LABEL_47:
        v9 = v12[v13];
        v10 = HIBYTE(*(unsigned __int16 *)&v9);
        v7 = 1;
        goto LABEL_48;
      }
      v17 = v16 | 0x80;
      v18 = v7 - 257;
      if ( ((((unsigned __int16)(v7 - 257) >> 8) + 1) & 3) != 0 )
      {
        v19 = -((((unsigned __int16)(v7 - 257) >> 8) + 1) & 3);
        v14 = v7;
        do
        {
          *v6 = v17;
          if ( v15 )
          {
            v6[1] = v10;
            v20 = v6 + 2;
          }
          else
          {
            v20 = v6 + 1;
          }
          *v20 = -1;
          v6 = v20 + 1;
          v14 -= 256;
          ++v19;
        }
        while ( v19 );
        if ( v18 < 0x300 )
          goto LABEL_41;
      }
      else
      {
        v14 = v7;
        if ( v18 < 0x300 )
        {
LABEL_41:
          v7 = v7 - (v18 & 0xFFFFFF00) - 256;
          goto LABEL_42;
        }
      }
      do
      {
        *v6 = v17;
        if ( v15 )
        {
          v6[1] = v10;
          v21 = v6 + 2;
        }
        else
        {
          v21 = v6 + 1;
        }
        *v21 = -1;
        v21[1] = v17;
        if ( v15 )
        {
          v21[2] = v10;
          v22 = v21 + 3;
        }
        else
        {
          v22 = v21 + 2;
        }
        *v22 = -1;
        v22[1] = v17;
        if ( v15 )
        {
          v22[2] = v10;
          v23 = v22 + 3;
        }
        else
        {
          v23 = v22 + 2;
        }
        *v23 = -1;
        v23[1] = v17;
        if ( v15 )
        {
          v23[2] = v10;
          v24 = v23 + 3;
        }
        else
        {
          v24 = v23 + 2;
        }
        *v24 = -1;
        v6 = v24 + 1;
        v14 -= 1024;
      }
      while ( v14 > 0x100 );
      goto LABEL_41;
    }
LABEL_50:
    ++v8;
  }
  while ( v8 != sizeY );
  if ( v7 )
  {
    v25 = v9.material != 0 && (_BYTE)v10 != 0xFF;
    v26 = v9.material | (v25 << 6);
    if ( v7 >= 0x101 )
    {
      v27 = v26 | 0x80;
      v28 = v7 - 257;
      if ( ((((unsigned __int16)(v7 - 257) >> 8) + 1) & 3) != 0 )
      {
        v29 = -((((unsigned __int16)(v7 - 257) >> 8) + 1) & 3);
        v30 = v7;
        do
        {
          *v6 = v27;
          if ( v25 )
          {
            v6[1] = v10;
            v31 = v6 + 2;
          }
          else
          {
            v31 = v6 + 1;
          }
          *v31 = -1;
          v6 = v31 + 1;
          v30 -= 256;
          ++v29;
        }
        while ( v29 );
        if ( v28 >= 0x300 )
        {
          do
          {
LABEL_60:
            *v6 = v27;
            if ( v25 )
            {
              v6[1] = v10;
              v32 = v6 + 2;
            }
            else
            {
              v32 = v6 + 1;
            }
            *v32 = -1;
            v32[1] = v27;
            if ( v25 )
            {
              v32[2] = v10;
              v33 = v32 + 3;
            }
            else
            {
              v33 = v32 + 2;
            }
            *v33 = -1;
            v33[1] = v27;
            if ( v25 )
            {
              v33[2] = v10;
              v34 = v33 + 3;
            }
            else
            {
              v34 = v33 + 2;
            }
            *v34 = -1;
            v34[1] = v27;
            if ( v25 )
            {
              v34[2] = v10;
              v35 = v34 + 3;
            }
            else
            {
              v35 = v34 + 2;
            }
            *v35 = -1;
            v6 = v35 + 1;
            v30 -= 1024;
          }
          while ( v30 > 0x100 );
        }
      }
      else
      {
        v30 = v7;
        if ( v28 >= 0x300 )
          goto LABEL_60;
      }
      v7 = v7 - (v28 & 0xFFFFFF00) - 256;
    }
    *v6 = v26 | ((v7 > 1) << 7);
    v36 = v25 == 0;
    v2 = v41;
    if ( v36 )
    {
      ++v6;
      if ( v7 >= 2 )
        goto LABEL_79;
    }
    else
    {
      v6[1] = v10;
      v6 += 2;
      if ( v7 < 2 )
        goto LABEL_80;
LABEL_79:
      *v6++ = v7 - 1;
    }
  }
  else
  {
    v2 = v41;
  }
LABEL_80:
  std::string::__append_forward_unsafe<char *>(v2, __first[0], v6);
  if ( __first[0] )
  {
    __first[1] = __first[0];
    operator delete(__first[0]);
  }
}


// Address: 0x1e968e0 | Name: _ZN3RBX6Voxel23Box11deserializeEPKcm
size_t __fastcall RBX::Voxel2::Box::deserialize(RBX::Voxel2::Box *this, const char *result, size_t size)
{
  boost::detail::sp_counted_base *pi; // rbx
  size_t v5; // rbx
  size_t v7; // [rsp+8h] [rbp-40h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-38h] BYREF
  __int64 v9; // [rsp+20h] [rbp-28h]

  pi = this->data.pn.pi_;
  this->data = 0;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( !size )
    return 0;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  v7 = 0;
  RBX::Voxel2::decodeChunk(result, size, &v7, this, (std::vector<RBX::Voxel2::Cell> *)ptr);
  v5 = v7;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v5;
}


// Address: 0x1e969b0 | Name: _ZN3RBX6Voxel2L11decodeChunkEPKcmRmRNS0_3BoxERNSt3__16vectorINS0_4CellENS6_9allocatorIS8_EEEE
void __fastcall RBX::Voxel2::decodeChunk(
        const char *data,
        size_t dataSize,
        size_t *readOffset,
        RBX::Voxel2::Box *result,
        std::vector<RBX::Voxel2::Cell> *cells)
{
  unsigned __int64 v8; // rsi
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r12
  size_t v15; // rcx
  unsigned int v16; // edx
  size_t v17; // rsi
  char v18; // di
  char v19; // r10
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // r11
  __int16 v22; // r13
  __int64 v23; // rax
  int v24; // ebp
  __int64 v25; // r11
  __int64 v26; // rbp
  unsigned int v27; // edx
  __int64 v28; // rax
  int v29; // r15d
  unsigned int v30; // eax
  int v31; // r12d
  unsigned int v32; // r13d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  RBX *exception; // rbx
  int sizeZ; // [rsp+4h] [rbp-54h]
  unsigned int v38; // [rsp+10h] [rbp-48h]
  int sizeY; // [rsp+1Ch] [rbp-3Ch]
  int sizeX; // [rsp+20h] [rbp-38h]

  sizeX = result->sizeX;
  sizeY = result->sizeY;
  sizeZ = result->sizeZ;
  v8 = sizeZ * sizeY * result->sizeX;
  v9 = *(_QWORD *)cells;
  v10 = *((_QWORD *)cells + 1);
  v11 = (v10 - *(_QWORD *)cells) >> 1;
  if ( v11 < v8 )
  {
    std::vector<RBX::Voxel2::Cell>::__append(cells, v8 - v11);
    v9 = *(_QWORD *)cells;
    v12 = *((_QWORD *)cells + 1) - *(_QWORD *)cells;
    if ( !v12 )
      goto LABEL_26;
    goto LABEL_7;
  }
  if ( v11 > v8 )
  {
    v10 = v9 + 2 * v8;
    *((_QWORD *)cells + 1) = v10;
  }
  v12 = v10 - v9;
  if ( v12 )
  {
LABEL_7:
    v13 = v12 >> 1;
    LODWORD(v14) = 0;
    while ( 1 )
    {
      v15 = *readOffset;
      if ( *readOffset >= dataSize )
        RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v15);
      v16 = v14;
      v17 = v15 + 1;
      *readOffset = v15 + 1;
      v18 = data[v15];
      v19 = -1;
      if ( (v18 & 0x40) != 0 )
      {
        if ( v17 >= dataSize )
          goto LABEL_38;
        v17 = v15 + 2;
        *readOffset = v15 + 2;
        v19 = data[v15 + 1];
      }
      v20 = 0x100000000LL;
      if ( v18 < 0 )
      {
        if ( v17 >= dataSize )
LABEL_38:
          RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v17);
        *readOffset = v17 + 1;
        v20 = ((unsigned __int64)(unsigned __int8)data[v17] << 32) + 0x100000000LL;
      }
      v21 = HIDWORD(v20);
      v14 = (unsigned int)(v14 + HIDWORD(v20));
      if ( v13 < v14 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Error while decoding data: chunk overflow at %u cells", v14);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v22 = v18 & 0x3F | ((unsigned __int8)((-(v18 & 0x3F) >> 31) & v19) << 8) | v20;
      *(_WORD *)(v9 + 2LL * v16) = v22;
      if ( v21 == 1 )
        goto LABEL_25;
      v23 = ((_BYTE)v21 - 1) & 3;
      if ( v21 - 2 >= 3 )
        break;
      v24 = 1;
      if ( (((_BYTE)v21 - 1) & 3) != 0 )
        goto LABEL_23;
LABEL_25:
      v9 = *(_QWORD *)cells;
      v13 = (__int64)(*((_QWORD *)cells + 1) - *(_QWORD *)cells) >> 1;
      if ( v13 <= v14 )
        goto LABEL_26;
    }
    v25 = v21 - 1 - v23;
    v26 = 0;
    do
    {
      *(_WORD *)(*(_QWORD *)cells + 2LL * (v16 + (unsigned int)v26 + 1)) = v22;
      *(_WORD *)(*(_QWORD *)cells + 2LL * (v16 + (unsigned int)v26 + 2)) = v22;
      *(_WORD *)(*(_QWORD *)cells + 2LL * (v16 + (unsigned int)v26 + 3)) = v22;
      *(_WORD *)(*(_QWORD *)cells + 2LL * (v16 + (unsigned int)v26 + 4)) = v22;
      v26 += 4;
    }
    while ( v25 != v26 );
    v24 = v26 + 1;
    if ( !v23 )
      goto LABEL_25;
LABEL_23:
    v27 = v24 + v16;
    v28 = -v23;
    do
    {
      *(_WORD *)(*(_QWORD *)cells + 2LL * v27++) = v22;
      ++v28;
    }
    while ( v28 );
    goto LABEL_25;
  }
LABEL_26:
  if ( sizeY > 0 )
  {
    v29 = 0;
    v30 = 0;
    do
    {
      if ( sizeZ > 0 )
      {
        v31 = 0;
        v38 = v30;
        v32 = v30;
        do
        {
          px = result->data.px;
          if ( !px )
          {
            RBX::Voxel2::Box::allocate(result);
            px = result->data.px;
          }
          memcpy(
            &px[v31 * result->sizeX + v29 * result->sliceXZ],
            (const void *)(*(_QWORD *)cells + 2LL * v32),
            2LL * sizeX);
          v32 += sizeX;
          ++v31;
        }
        while ( sizeZ != v31 );
        v30 = sizeZ * sizeX + v38;
      }
      ++v29;
    }
    while ( v29 != sizeY );
  }
}


// Address: 0x1e96ce0 | Name: _ZN3RBX6Voxel24GridC2Ev
void __fastcall RBX::Voxel2::Grid::Grid(RBX::Voxel2::Grid *this)
{
  __m128i *v1; // rax
  int v2; // ecx
  __int64 i; // rdx
  __m128i v4; // xmm0

  *(_BYTE *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0x10u;
  *((_DWORD *)this + 6) = 1065353216;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_DWORD *)this + 12) = 0;
  if ( boost::thread_detail::enter_once_region(&stru_2AB0994) )
  {
    v1 = (__m128i *)&unk_2AB09D0;
    v2 = 0;
    for ( i = 0; i != 64; ++i )
    {
      v4 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned int)i | (v2 >> 31 << 8)), 224), 0);
      v1[-3] = v4;
      v1[-2] = v4;
      v1[-1] = v4;
      *v1 = v4;
      v1 += 4;
      --v2;
    }
    if ( stru_2AB0980.value )
      memset(&unk_2AB19A0, 0, 0x800u);
    boost::thread_detail::commit_once_region(&stru_2AB0994);
  }
}


// Address: 0x1e96db0 | Name: _ZN3RBX6Voxel24GridD2Ev
void __fastcall RBX::Voxel2::Grid::~Grid(RBX::Voxel2::Grid *this)
{
  void *v2; // rdi
  _QWORD *v3; // r15
  __int64 v4; // r12
  char *v5; // rbx

  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    *((_QWORD *)this + 8) = v2;
    operator delete(v2);
  }
  v3 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v4 = *((_QWORD *)this + 1);
      v5 = (char *)v3[v4];
      do
      {
        v3[v4] = *(_QWORD *)v5;
        RBX::Voxel2::Grid::Chunk::~Chunk((RBX::Voxel2::Grid::Chunk *)(v5 + 32));
        operator delete(v5);
        --*((_QWORD *)this + 2);
        v5 = (char *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 5);
    }
    operator delete(v3);
    *((_OWORD *)this + 2) = 0;
  }
}


// Address: 0x1e96e40 | Name: _ZN3RBX6Voxel24Grid15connectListenerEPNS0_12GridListenerE
void __fastcall RBX::Voxel2::Grid::connectListener(RBX::Voxel2::Grid *this, RBX::Voxel2::GridListener *listener)
{
  RBX::Voxel2::GridListener **v2; // rax
  RBX::Voxel2::GridListener *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = listener;
  v2 = (RBX::Voxel2::GridListener **)*((_QWORD *)this + 8);
  if ( v2 == *((RBX::Voxel2::GridListener ***)this + 9) )
  {
    std::vector<RBX::Voxel2::GridListener *>::__push_back_slow_path<RBX::Voxel2::GridListener * const&>(
      (RBX::Voxel2::Grid *)((char *)this + 56),
      &v3);
  }
  else
  {
    *v2 = listener;
    *((_QWORD *)this + 8) += 8LL;
  }
}


// Address: 0x1e96e70 | Name: _ZN3RBX6Voxel24Grid18disconnectListenerEPNS0_12GridListenerE
void __fastcall RBX::Voxel2::Grid::disconnectListener(RBX::Voxel2::Grid *this, RBX::Voxel2::GridListener *listener)
{
  RBX::Voxel2::GridListener **v2; // rbx
  RBX::Voxel2::GridListener **v3; // rdx
  signed __int64 v4; // rdx
  __int64 v5; // r15

  v2 = (RBX::Voxel2::GridListener **)*((_QWORD *)this + 7);
  v3 = (RBX::Voxel2::GridListener **)*((_QWORD *)this + 8);
  if ( v2 != v3 )
  {
    while ( *v2 != listener )
    {
      if ( v3 == ++v2 )
      {
        v2 = (RBX::Voxel2::GridListener **)*((_QWORD *)this + 8);
        break;
      }
    }
  }
  v4 = (char *)v3 - (char *)(v2 + 1);
  v5 = v4 >> 3;
  if ( v4 )
    memmove(v2, v2 + 1, v4);
  *((_QWORD *)this + 8) = &v2[v5];
}


// Address: 0x1e96ed0 | Name: _ZNK3RBX6Voxel24Grid19readRegionEmptyLod0ERKNS0_6RegionE
bool __fastcall RBX::Voxel2::Grid::readRegionEmptyLod0(
        const RBX::Voxel2::Grid *this,
        const RBX::Voxel2::Region *region)
{
  int x; // ebp
  int v4; // eax
  int y; // edx
  int v6; // r14d
  int z; // r15d
  int v8; // r8d
  int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // r14
  int v12; // r15d
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v13; // rax
  __int64 v14; // rcx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+10h] [rbp-A8h] BYREF
  _OWORD v19[2]; // [rsp+20h] [rbp-98h] BYREF
  uint64_t enterTimestamp; // [rsp+40h] [rbp-78h]
  RBX::Profiler::Token token; // [rsp+48h] [rbp-70h]
  RBX::Voxel2::Box targetBox; // [rsp+50h] [rbp-68h] BYREF
  RBX::Voxel2::Region sourceRegion; // [rsp+70h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2AB21B0 && __cxa_guard_acquire(&byte_2AB21B0) )
  {
    qword_2AB21A8 = RBX::Profiler::getToken("Voxel", "readRegionEmptyLod0", -1);
    __cxa_guard_release(&byte_2AB21B0);
  }
  token = qword_2AB21A8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB21A8);
  x = region->end_.x;
  v4 = region->begin_.x;
  y = region->begin_.y;
  v6 = region->end_.y;
  z = region->end_.z;
  v8 = region->begin_.z;
  v9 = (z - v8) * (x - region->begin_.x);
  targetBox.sizeX = region->end_.x - region->begin_.x;
  targetBox.sizeY = v6 - y;
  targetBox.sizeZ = z - v8;
  targetBox.sliceXZ = v9;
  targetBox.data = 0;
  if ( !targetBox.sizeX || v6 == y || z == v8 )
  {
    memset(v19, 0, 24);
    v12 = 0;
    LODWORD(v11) = 0;
    LODWORD(v10) = 0;
  }
  else
  {
    v10 = (unsigned int)(((x - 1) >> 5) + 1);
    v11 = (unsigned int)(((v6 - 1) >> 5) + 1);
    v12 = ((z - 1) >> 5) + 1;
    DWORD1(v19[0]) = y >> 5;
    LODWORD(v19[0]) = v4 >> 5;
    DWORD2(v19[0]) = v8 >> 5;
    *(_QWORD *)((char *)v19 + 12) = v10 + (v11 << 32);
    DWORD1(v19[1]) = v12;
  }
  k = *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)v19;
  if ( LODWORD(v19[0]) != (_DWORD)v10 || k.y != (_DWORD)v11 || DWORD2(v19[0]) != v12 )
  {
    do
    {
      v13.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)this,
                    &k).node_;
      if ( v13.node_ && *((_DWORD *)&v13.node_->value_base_.data_.data_.align_ + 28) )
      {
        v14 = (unsigned int)(32 * k.x);
        *(_QWORD *)&sourceRegion.begin_.x = v14 + ((unsigned __int64)(unsigned int)k.y << 37);
        sourceRegion.begin_.z = 32 * k.z;
        sourceRegion.end_.y = 32 * k.y + 32;
        sourceRegion.end_.x = v14 + 32;
        sourceRegion.end_.z = 32 * k.z + 32;
        RBX::Voxel2::Grid::copyCellsReadLOD(
          (const RBX::Voxel2::Grid *)(unsigned int)sourceRegion.end_.z,
          &targetBox,
          region,
          (const RBX::Voxel2::Grid::Chunk *)(&v13.node_->value_base_.data_.data_.align_ + 2),
          0,
          &sourceRegion,
          RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
      }
      if ( ++k.x == HIDWORD(v19[0]) )
      {
        k.x = v19[0];
        if ( ++k.y == LODWORD(v19[1]) )
        {
          k.y = DWORD1(v19[0]);
          if ( ++k.z == DWORD1(v19[1]) )
            k = *((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)v19
                + 1);
        }
      }
    }
    while ( k.x != (_DWORD)v10 || k.y != (_DWORD)v11 || k.z != v12 );
  }
  px = targetBox.data.px;
  pi = targetBox.data.pn.pi_;
  if ( targetBox.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&targetBox.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return px == 0;
}


// Address: 0x1e97220 | Name: _ZNK3RBX6Voxel24Grid16copyCellsReadLODERNS0_3BoxERKNS0_6RegionERKNS1_5ChunkEiS6_NS1_13BoxReturnTypeE
void __fastcall RBX::Voxel2::Grid::copyCellsReadLOD(
        const RBX::Voxel2::Grid *this,
        RBX::Voxel2::Box *targetBox,
        const RBX::Voxel2::Region *targetRegion,
        const RBX::Voxel2::Grid::Chunk *chunk,
        unsigned int lod,
        const RBX::Voxel2::Region *sourceRegion,
        RBX::Voxel2::Grid::BoxReturnType returnType)
{
  int x; // ebx
  int v8; // eax
  int y; // r15d
  int v10; // r12d
  int z; // r14d
  int v12; // r11d
  int v13; // r13d
  int v14; // r10d
  int v15; // edi
  int v16; // edx
  const RBX::Voxel2::Grid::Chunk *v17; // r9
  RBX::Voxel2::Box *v18; // rdi
  int v19; // r10d
  int *p_size; // rbx
  __int64 v21; // r15
  int v22; // r12d
  __int64 v23; // rax
  __int16 v24; // ax
  char *v25; // rbp
  int v26; // ecx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  int *v28; // rsi
  char v29; // r13
  char v30; // r14
  int v31; // ebx
  __int64 v32; // rax
  int v33; // r8d
  __int16 v34; // ax
  char *v35; // rcx
  __int64 v36; // rdx
  char *v37; // r15
  __int16 v38; // dx
  RBX::Voxel2::Cell *v39; // r12
  int v40; // ecx
  int v41; // eax
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v42; // rdx
  __int64 v43; // rdx
  const RBX::Voxel2::Grid::Chunk *v44; // rbx
  int v45; // ebp
  int v46; // r8d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v47; // rdx
  __int64 i; // rsi
  int v49; // ebx
  char *v50; // rcx
  int v51; // [rsp+8h] [rbp-E0h]
  int v52; // [rsp+Ch] [rbp-DCh]
  int v53; // [rsp+10h] [rbp-D8h]
  int v54; // [rsp+10h] [rbp-D8h]
  int v55; // [rsp+18h] [rbp-D0h]
  int v56; // [rsp+20h] [rbp-C8h]
  int v57; // [rsp+28h] [rbp-C0h]
  int v59; // [rsp+34h] [rbp-B4h]
  int v60; // [rsp+38h] [rbp-B0h]
  int v61; // [rsp+40h] [rbp-A8h]
  int n; // [rsp+48h] [rbp-A0h]
  int v63; // [rsp+54h] [rbp-94h]
  int v64; // [rsp+58h] [rbp-90h]
  int v65; // [rsp+60h] [rbp-88h]
  __int64 v66; // [rsp+68h] [rbp-80h]
  int v67; // [rsp+70h] [rbp-78h]
  int v68; // [rsp+78h] [rbp-70h]
  RBX::Voxel2::CompressedBox *v69; // [rsp+80h] [rbp-68h]
  __int64 v70; // [rsp+88h] [rbp-60h]
  int v71; // [rsp+90h] [rbp-58h]
  int v72; // [rsp+98h] [rbp-50h]
  int *v73; // [rsp+B0h] [rbp-38h]

  x = targetRegion->begin_.x;
  v8 = sourceRegion->begin_.x;
  y = sourceRegion->begin_.y;
  v57 = targetRegion->begin_.x;
  if ( targetRegion->begin_.x < sourceRegion->begin_.x )
    x = sourceRegion->begin_.x;
  v55 = targetRegion->begin_.y;
  v10 = v55;
  if ( v55 < y )
    v10 = sourceRegion->begin_.y;
  z = targetRegion->begin_.z;
  v12 = sourceRegion->begin_.z;
  v13 = z;
  if ( z < v12 )
    v13 = sourceRegion->begin_.z;
  v14 = targetRegion->end_.x;
  if ( sourceRegion->end_.x <= v14 )
    v14 = sourceRegion->end_.x;
  v15 = targetRegion->end_.y;
  if ( sourceRegion->end_.y <= v15 )
    v15 = sourceRegion->end_.y;
  v16 = targetRegion->end_.z;
  if ( sourceRegion->end_.z <= v16 )
    v16 = sourceRegion->end_.z;
  v56 = v14 - x;
  if ( v14 <= x )
    return;
  v51 = v15 - v10;
  if ( v15 <= v10 )
    return;
  v52 = v16 - v13;
  if ( v16 <= v13 )
    return;
  v17 = chunk;
  v18 = targetBox;
  v69 = &chunk->cdata[lod];
  v19 = x - v8;
  v65 = v10 - y;
  v68 = v13 - v12;
  v59 = x - v57;
  v60 = v10 - v55;
  v67 = v13 - z;
  if ( lod > 2
    || returnType == RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail
    || (LOBYTE(v12) = chunk->subChunkMask, (_BYTE)v12 == 0xFF) )
  {
    if ( v51 <= 0 )
      return;
    p_size = &chunk->cdata[lod].size;
    v21 = v19;
    v53 = 0;
    while ( v52 <= 0 )
    {
LABEL_37:
      if ( ++v53 >= v51 )
        return;
    }
    v22 = 0;
    while ( 1 )
    {
      v24 = v69->rows[v22 + v68 + (v53 + v65) * *p_size];
      if ( v24 < 0 )
        v25 = (char *)(*((_QWORD *)p_size - 1) + 2 * v21 + 2LL * *p_size * (v24 & 0xFFFu));
      else
        v25 = (char *)&unk_2AB09A0 + 64 * (unsigned __int64)(v24 & 0xFFF) + 2 * v21;
      v26 = v24 & 0xFFF;
      if ( v24 < 0 )
        v26 = -1;
      px = v18->data.px;
      if ( px )
        goto LABEL_35;
      if ( v26 )
      {
        if ( v26 > 0 )
          goto LABEL_34;
        if ( v56 > 0 )
          break;
      }
LABEL_36:
      if ( ++v22 >= v52 )
        goto LABEL_37;
    }
    v23 = 0;
    while ( !v25[2 * v23] )
    {
      if ( ++v23 >= v56 )
        goto LABEL_36;
    }
LABEL_34:
    RBX::Voxel2::Box::allocate(v18);
    v18 = targetBox;
    px = targetBox->data.px;
LABEL_35:
    memcpy(&px[v59 + v18->sizeX * (v22 + v67) + (v53 + v60) * v18->sliceXZ], v25, 2LL * v56);
    v18 = targetBox;
    goto LABEL_36;
  }
  if ( v51 > 0 )
  {
    v66 = v19;
    v28 = &chunk->cdata[lod].size;
    v29 = 3 - lod;
    v70 = v19 >> (3 - lod);
    v30 = 4 - lod;
    v63 = v56 >> (3 - lod);
    v61 = 0;
    v73 = v28;
    v71 = x - v8;
    while ( v52 <= 0 )
    {
LABEL_78:
      ++v60;
      if ( ++v61 >= v51 )
        return;
    }
    v64 = (v61 + v65) >> v29;
    v31 = 0;
    v54 = v67;
    while ( 1 )
    {
      v33 = v31 + v68;
      v34 = v69->rows[v31 + v68 + (v61 + v65) * *v28];
      if ( v34 < 0 )
      {
        v36 = *v28 * (v34 & 0xFFFu);
        v35 = (char *)(*((_QWORD *)v28 - 1) + 2 * v66);
      }
      else
      {
        v35 = (char *)&unk_2AB09A0 + 64 * (unsigned __int64)(v34 & 0xFFF);
        v36 = v66;
      }
      v37 = &v35[2 * v36];
      v38 = v17->cdata[3].rows[(v33 >> v29) + v64 * v17->cdata[3].size];
      n = v31;
      if ( v38 < 0 )
        v39 = &v17->cdata[3].rowdata[v17->cdata[3].size
                                   * (v17->cdata[3].rows[(v33 >> v29) + v64 * v17->cdata[3].size] & 0xFFF)];
      else
        v39 = (RBX::Voxel2::Cell *)((char *)&unk_2AB09A0
                                  + 64
                                  * (unsigned __int64)(v17->cdata[3].rows[(v33 >> v29) + v64 * v17->cdata[3].size]
                                                     & 0xFFF));
      v40 = v34 & 0xFFF;
      if ( v34 < 0 )
        v40 = -1;
      v41 = v38 & 0xFFF;
      if ( v38 < 0 )
        v41 = -1;
      v42 = v18->data.px;
      if ( v42 )
      {
        if ( v56 > 0 )
          goto LABEL_72;
        goto LABEL_77;
      }
      if ( !v41 )
        break;
      if ( v41 <= 0 )
      {
        if ( v63 <= 0 )
          break;
        v43 = 0;
        while ( !v39[v70 + v43].material )
        {
          if ( ++v43 >= v63 )
            goto LABEL_69;
        }
      }
LABEL_71:
      v44 = v17;
      v45 = v12;
      v72 = v33;
      RBX::Voxel2::Box::allocate(v18);
      v33 = v72;
      v12 = v45;
      v19 = v71;
      v17 = v44;
      v18 = targetBox;
      v42 = targetBox->data.px;
      if ( v56 > 0 )
      {
LABEL_72:
        v46 = ((2 * (unsigned __int8)((unsigned int)(v61 + v65) >> v30)) & 2) + 4 * (((unsigned int)v33 >> v30) & 1);
        v47 = &v42[v59 + v60 * v18->sliceXZ + v54 * v18->sizeX];
        for ( i = 0; i < v56; ++i )
        {
          v49 = (unsigned __int8)v12;
          if ( _bittest(&v49, v46 | ((unsigned int)(v19 + i) >> v30) & 1) )
            v50 = v37;
          else
            v50 = (char *)&v39[(v19 + (int)i) >> v29];
          *v47++ = *(boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)v50;
          v37 += 2;
        }
      }
LABEL_77:
      v31 = n + 1;
      ++v54;
      v28 = v73;
      if ( n + 1 >= v52 )
        goto LABEL_78;
    }
LABEL_69:
    if ( !v40 )
      goto LABEL_77;
    if ( v40 <= 0 )
    {
      if ( v56 <= 0 )
        goto LABEL_77;
      v32 = 0;
      while ( !v37[2 * v32] )
      {
        if ( ++v32 >= v56 )
          goto LABEL_77;
      }
    }
    goto LABEL_71;
  }
}


// Address: 0x1e97830 | Name: _ZNK3RBX6Voxel24Grid4readERKNS0_6RegionEiNS1_13BoxReturnTypeE
RBX::Voxel2::Box *__fastcall RBX::Voxel2::Grid::read(
        RBX::Voxel2::Box *__return_ptr retstr,
        const RBX::Voxel2::Grid *this,
        const RBX::Voxel2::Region *region,
        int lod,
        RBX::Voxel2::Grid::BoxReturnType returnType)
{
  unsigned int v6; // ebx
  int v8; // r11d
  int x; // r9d
  int y; // r10d
  int v11; // r12d
  int v12; // r13d
  char v13; // cl
  int v14; // eax
  int z; // r8d
  __int64 v16; // r14
  __int64 v17; // rbp
  int v18; // ebx
  __int64 v19; // rdi
  int v20; // r15d
  int v21; // esi
  __int64 v22; // rax
  int v23; // esi
  __int64 v24; // r12
  __int64 v25; // r13
  RBX::Voxel2::Box *v26; // rsi
  int v27; // ecx
  __int64 sizeX; // rbp
  int sizeY; // ecx
  int v30; // r9d
  int v31; // r8d
  __int64 sliceXZ; // rcx
  __int64 v33; // rax
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v34; // rsi
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v35; // rdi
  int v36; // edx
  int v37; // r12d
  int v38; // ebx
  RBX::Voxel2::Grid::BoxReturnType v39; // r15d
  __int64 v40; // r10
  __int64 v41; // r14
  int v42; // r14d
  int v43; // r15d
  __int64 v44; // rbx
  __int64 v45; // r14
  int v46; // r13d
  const RBX::Voxel2::Cell *v47; // rbp
  const RBX::Voxel2::Cell *v48; // rbx
  const RBX::Voxel2::Cell *v49; // r12
  const RBX::Voxel2::Cell *v50; // r14
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v51; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v52; // r13
  boost::detail::sp_counted_base *pi; // rax
  RBX::Voxel2::Box *v54; // rcx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v55; // rdx
  volatile signed __int32 *v56; // rbx
  boost::detail::sp_counted_base *v57; // rbx
  char v58; // r15
  int v59; // r14d
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v60; // rax
  __int64 v61; // rdx
  RBX::Voxel2::Grid::BoxReturnType v65; // [rsp+20h] [rbp-148h]
  RBX::Voxel2::Grid::BoxReturnType v66; // [rsp+20h] [rbp-148h]
  RBX::Voxel2::Grid::BoxReturnType v67; // [rsp+20h] [rbp-148h]
  int v68; // [rsp+24h] [rbp-144h]
  int v69; // [rsp+28h] [rbp-140h]
  int v70; // [rsp+28h] [rbp-140h]
  int v71; // [rsp+28h] [rbp-140h]
  int v72; // [rsp+34h] [rbp-134h]
  int v73; // [rsp+34h] [rbp-134h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+40h] [rbp-128h] BYREF
  RBX::Voxel2::Box v75; // [rsp+50h] [rbp-118h] BYREF
  int v76; // [rsp+70h] [rbp-F8h]
  RBX::Voxel2::Grid::BoxReturnType v77; // [rsp+74h] [rbp-F4h]
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v78; // [rsp+78h] [rbp-F0h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v79; // [rsp+80h] [rbp-E8h]
  __int64 v80; // [rsp+88h] [rbp-E0h]
  int v81; // [rsp+94h] [rbp-D4h]
  int v82; // [rsp+98h] [rbp-D0h]
  int v83; // [rsp+9Ch] [rbp-CCh]
  int v84; // [rsp+A0h] [rbp-C8h]
  int v85; // [rsp+A4h] [rbp-C4h]
  int v86; // [rsp+A8h] [rbp-C0h]
  int v87; // [rsp+ACh] [rbp-BCh]
  _BYTE v88[24]; // [rsp+B0h] [rbp-B8h] BYREF
  uint64_t enterTimestamp; // [rsp+C8h] [rbp-A0h]
  RBX::Profiler::Token token; // [rsp+D0h] [rbp-98h]
  __int64 sizeZ; // [rsp+D8h] [rbp-90h]
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // [rsp+E0h] [rbp-88h]
  __int64 v93; // [rsp+E8h] [rbp-80h]
  __int64 v94; // [rsp+F0h] [rbp-78h]
  size_t n; // [rsp+F8h] [rbp-70h]
  __int64 v96; // [rsp+100h] [rbp-68h]
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v97; // [rsp+108h] [rbp-60h]
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v98; // [rsp+110h] [rbp-58h]
  __int64 v99; // [rsp+118h] [rbp-50h]
  RBX::Voxel2::Region sourceRegion; // [rsp+120h] [rbp-48h] BYREF

  v6 = lod;
  v79 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)this;
  if ( !(_BYTE)byte_2AB21C0 && __cxa_guard_acquire(&byte_2AB21C0) )
  {
    qword_2AB21B8 = RBX::Profiler::getToken("Voxel", "read", -1);
    __cxa_guard_release(&byte_2AB21C0);
    v6 = lod;
  }
  token = qword_2AB21B8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB21B8);
  if ( v6 <= 3 )
  {
    v65 = returnType;
    v8 = 1 << v6;
    x = region->begin_.x;
    y = region->begin_.y;
    v11 = region->end_.x;
    v12 = region->end_.y;
    v13 = v6;
    v14 = -(1 << v6);
    z = region->begin_.z;
    v16 = (unsigned int)((v14 & region->begin_.x) >> v6);
    v17 = (unsigned int)((v14 & y) >> v6);
    v18 = (v14 & z) >> v6;
    v19 = (unsigned int)((v14 & (v11 + v8 - 1)) >> v13);
    v20 = region->end_.z;
    v21 = v14 & (v20 + v8 - 1);
    v22 = (unsigned int)((v14 & (v8 + v12 - 1)) >> v13);
    *(_QWORD *)&v75.sizeX = v16 + (v17 << 32);
    v75.sizeZ = v18;
    *(_QWORD *)&v75.sliceXZ = v19 + (v22 << 32);
    LODWORD(v19) = v19 - v16;
    HIDWORD(v75.data.px) = v21 >> v13;
    v23 = (v21 >> v13) - v18;
    retstr->sizeX = v19;
    retstr->sizeY = v22 - v17;
    retstr->sizeZ = v23;
    retstr->sliceXZ = v19 * v23;
    retstr->data = 0;
    if ( x == v11 || y == v12 || z == v20 )
    {
      memset(v88, 0, sizeof(v88));
      v69 = 0;
      LODWORD(v25) = 0;
      LODWORD(v24) = 0;
    }
    else
    {
      v24 = (unsigned int)(((v11 - 1) >> 5) + 1);
      v25 = (unsigned int)(((v12 - 1) >> 5) + 1);
      *(_DWORD *)&v88[4] = y >> 5;
      *(_DWORD *)v88 = x >> 5;
      *(_DWORD *)&v88[8] = z >> 5;
      *(_QWORD *)&v88[12] = v24 + (v25 << 32);
      v69 = ((v20 - 1) >> 5) + 1;
      *(_DWORD *)&v88[20] = v69;
    }
    k = *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)v88;
    v58 = 5 - lod;
    v59 = 1 << (5 - lod);
    if ( *(_DWORD *)v88 != (_DWORD)v24 || k.y != (_DWORD)v25 || *(_DWORD *)&v88[8] != v69 )
    {
      do
      {
        v60.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                      v79,
                      &k).node_;
        if ( v60.node_ )
        {
          v61 = (unsigned int)(k.x << v58);
          *(_QWORD *)&sourceRegion.begin_.x = v61 + ((unsigned __int64)(unsigned int)(k.y << v58) << 32);
          sourceRegion.begin_.z = k.z << v58;
          sourceRegion.end_.y = v59 + (k.y << v58);
          sourceRegion.end_.x = v59 + v61;
          sourceRegion.end_.z = v59 + (k.z << v58);
          RBX::Voxel2::Grid::copyCellsReadLOD(
            (const RBX::Voxel2::Grid *)(unsigned int)sourceRegion.end_.z,
            retstr,
            (const RBX::Voxel2::Region *)&v75,
            (const RBX::Voxel2::Grid::Chunk *)(&v60.node_->value_base_.data_.data_.align_ + 2),
            lod,
            &sourceRegion,
            v65);
        }
        if ( ++k.x == *(_DWORD *)&v88[12] )
        {
          k.x = *(_DWORD *)v88;
          if ( ++k.y == *(_DWORD *)&v88[16] )
          {
            k.y = *(_DWORD *)&v88[4];
            if ( ++k.z == *(_DWORD *)&v88[20] )
              k = *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&v88[12];
          }
        }
      }
      while ( k.x != (_DWORD)v24 || k.y != (_DWORD)v25 || k.z != v69 );
    }
    goto LABEL_57;
  }
  RBX::Voxel2::Grid::read(retstr, (const RBX::Voxel2::Grid *)v79, region, 3, returnType);
  v26 = retstr;
  if ( lod < 4 )
    goto LABEL_57;
  v27 = 3;
  do
  {
    v81 = v27;
    sizeX = (unsigned int)v26->sizeX;
    sizeY = v26->sizeY;
    v30 = v26->sizeX / 2;
    sizeZ = (unsigned int)v26->sizeZ;
    v75.sizeX = v30;
    v83 = sizeY / 2;
    v75.sizeY = sizeY / 2;
    v75.sizeZ = (int)sizeZ / 2;
    v31 = v30 * ((int)sizeZ / 2);
    v75.sliceXZ = v31;
    v75.data = 0;
    if ( (unsigned int)(sizeX + 1) < 3
      || (unsigned int)(sizeY + 1) < 3
      || (unsigned int)(sizeZ + 1) < 3
      || sizeY < 2
      || (px = retstr->data.px) == 0 )
    {
      v54 = retstr;
      retstr->sizeX = v75.sizeX;
      retstr->sizeY = v75.sizeY;
      retstr->sizeZ = v75.sizeZ;
      retstr->sliceXZ = v75.sliceXZ;
      pi = 0;
      v55 = 0;
      goto LABEL_34;
    }
    v79 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)(unsigned int)v30;
    n = 2LL * v30;
    sliceXZ = (unsigned int)retstr->sliceXZ;
    v99 = (unsigned int)((int)sizeZ / 2);
    v77 = sliceXZ + sizeX;
    v80 = sliceXZ;
    v82 = 2 * sliceXZ;
    v87 = 2 * sizeX;
    v33 = 0;
    v76 = sizeX;
    v78 = 0;
    v34 = 0;
    v35 = 0;
    v68 = 0;
    v94 = sizeX;
    do
    {
      v93 = v33;
      if ( (int)sizeZ >= 2 )
      {
        v36 = v33;
        v37 = v76;
        v38 = v80;
        v39 = v77;
        v40 = 0;
        do
        {
          if ( !px )
          {
            v66 = v39;
            v70 = v36;
            if ( !v34 )
            {
              v41 = v40;
              RBX::Voxel2::Box::allocate(&v75);
              v30 = v75.sizeX;
              v31 = v75.sliceXZ;
              v78 = v75.data.px;
              v34 = v75.data.px;
              v40 = v41;
            }
            v72 = v38;
            v42 = v30;
            v43 = v31;
            v44 = v40;
            memset(&v34[v30 * (int)v40 + v68 * v31], 0, n);
            v40 = v44;
            v31 = v43;
            v30 = v42;
            v38 = v72;
            v35 = v34;
            v36 = v70;
            v39 = v66;
            goto LABEL_28;
          }
          if ( v35 )
          {
            if ( (int)sizeX >= 2 )
              goto LABEL_25;
          }
          else
          {
            v45 = v40;
            v46 = v36;
            RBX::Voxel2::Box::allocate(&v75);
            v30 = v75.sizeX;
            v31 = v75.sliceXZ;
            v34 = v75.data.px;
            v78 = v75.data.px;
            v35 = v75.data.px;
            v36 = v46;
            v40 = v45;
            if ( (int)sizeX >= 2 )
            {
LABEL_25:
              v98 = v34;
              v67 = v39;
              v47 = &px[v39];
              v73 = v38;
              v48 = &px[v38];
              v84 = v37;
              v49 = &px[v37];
              v71 = v36;
              v50 = &px[v36];
              v85 = v31;
              v86 = v30;
              v96 = v40;
              v97 = v35;
              v51 = &v35[v31 * v68 + (int)v40 * v30];
              v52 = 0;
              do
              {
                v51[(_QWORD)v52] = RBX::Voxel2::downsampleCell(v50, v49, v48, v47);
                v52 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)v52 + 1);
                v47 += 2;
                v48 += 2;
                v49 += 2;
                v50 += 2;
              }
              while ( v79 != v52 );
              LODWORD(sizeX) = v94;
              v30 = v86;
              v31 = v85;
              v34 = v98;
              v36 = v71;
              v37 = v84;
              v38 = v73;
              v39 = v67;
              v35 = v97;
              v40 = v96;
            }
          }
LABEL_28:
          ++v40;
          v39 += v87;
          v38 += v87;
          v37 += v87;
          v36 += v87;
        }
        while ( v40 != v99 );
      }
      v77 += v82;
      v80 = (unsigned int)(v82 + v80);
      v76 += v82;
      v33 = (unsigned int)(v82 + v93);
      ++v68;
    }
    while ( v68 != v83 );
    pi = v75.data.pn.pi_;
    *(_OWORD *)&retstr->sizeX = *(_OWORD *)&v75.sizeX;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v54 = retstr;
    v55 = v78;
LABEL_34:
    v54->data.px = v55;
    v56 = (volatile signed __int32 *)v54->data.pn.pi_;
    v54->data.pn.pi_ = pi;
    v26 = v54;
    if ( v56 )
    {
      if ( !_InterlockedSub(v56 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Voxel2::Box *))(*(_QWORD *)v56 + 16LL))(v56, v54);
        v26 = retstr;
        if ( !_InterlockedSub(v56 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Voxel2::Box *))(*(_QWORD *)v56 + 24LL))(v56, retstr);
          v26 = retstr;
        }
      }
    }
    v57 = v75.data.pn.pi_;
    if ( v75.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&v75.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Voxel2::Box *))v57->_vptr$sp_counted_base + 2))(
          v57,
          v26);
        v26 = retstr;
        if ( !_InterlockedSub(&v57->weak_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Voxel2::Box *))v57->_vptr$sp_counted_base + 3))(
            v57,
            retstr);
          v26 = retstr;
        }
      }
    }
    v27 = v81 + 1;
  }
  while ( v81 + 1 < lod );
LABEL_57:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return retstr;
}


// Address: 0x1e981e0 | Name: _ZN3RBX6Voxel24Grid5writeERKNS0_6RegionERKNS0_3BoxEj
void __fastcall RBX::Voxel2::Grid::write(
        RBX::Voxel2::Grid *this,
        const RBX::Voxel2::Region *region,
        const RBX::Voxel2::Box *box,
        unsigned int lod)
{
  unsigned int v4; // r13d
  RBX::Profiler::Token v5; // rbp
  uint64_t v6; // r14
  unsigned int v7; // eax
  int x; // r8d
  int y; // edx
  int v10; // r15d
  int v11; // r12d
  int v12; // ecx
  int z; // r11d
  int v14; // r10d
  RBX::Voxel2::Grid::Chunk *v15; // rbx
  int v16; // esi
  char v17; // bp
  char *v18; // rax
  __int64 v19; // r15
  char *v20; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v21; // r9
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  __int64 v23; // rbx
  int v24; // r14d
  int v25; // r15d
  __int64 v26; // r12
  unsigned int v27; // r13d
  int v28; // esi
  RBX::Voxel2::Grid::Chunk *p_second; // r9
  _OWORD *v30; // r14
  uint8_t *p_subChunkMask; // r13
  bool v32; // al
  int v33; // esi
  int v34; // r15d
  unsigned int v35; // ebx
  __int64 v36; // rdx
  int v37; // r9d
  __int64 v38; // rdi
  int v39; // eax
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // r12
  int v43; // eax
  unsigned __int64 v44; // rbp
  __int64 v45; // r12
  char *v46; // r14
  RBX::Voxel2::Grid::Chunk *v47; // r10
  int volume; // eax
  void *v49; // r11
  signed __int64 v50; // r14
  unsigned __int64 v51; // rbx
  __int64 v52; // rsi
  unsigned __int64 v53; // rax
  char *v54; // rsi
  unsigned int v55; // ebx
  int v56; // r9d
  __int64 v57; // r8
  unsigned int v58; // ebp
  RBX::Voxel2::CompressedBox *v59; // r14
  int v60; // r15d
  int v61; // edi
  int v62; // eax
  int v63; // esi
  int v64; // r8d
  int v65; // edi
  bool v66; // cf
  __int64 size; // r9
  uint16_t *rows; // r10
  __int64 v69; // r8
  int v70; // esi
  __int64 v71; // rcx
  __int16 v72; // bx
  RBX::Voxel2::Cell *v73; // rbx
  __int64 v74; // r15
  int v75; // edx
  void *v76; // r8
  signed __int64 v77; // r14
  unsigned __int64 v78; // rbx
  unsigned __int64 v79; // rax
  RBX::Voxel2::Region *v80; // rsi
  char *v81; // r15
  void *v82; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r14
  size_t v84; // r13
  boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > *v85; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer *v86; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rcx
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer v88; // r15
  __int64 v89; // rax
  _QWORD *v90; // r12
  _QWORD *v91; // r15
  _BOOL4 v92; // r14d
  char *v93; // rbp
  struct _Unwind_Exception *v94; // rax
  struct _Unwind_Exception *v95; // rbx
  RBX::Profiler::Token v96; // rbp
  uint64_t v97; // r14
  RBX::Voxel2::Grid::Chunk *v98; // [rsp+8h] [rbp-190h]
  boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > *node; // [rsp+8h] [rbp-190h]
  int v100; // [rsp+10h] [rbp-188h]
  int v101; // [rsp+10h] [rbp-188h]
  unsigned int v102; // [rsp+14h] [rbp-184h]
  unsigned int v103; // [rsp+14h] [rbp-184h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v104; // [rsp+18h] [rbp-180h]
  void *src[2]; // [rsp+20h] [rbp-178h] BYREF
  void *v106; // [rsp+30h] [rbp-168h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *v107; // [rsp+38h] [rbp-160h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+40h] [rbp-158h] BYREF
  int v109; // [rsp+54h] [rbp-144h]
  RBX::Voxel2::Region *sourceRegion; // [rsp+58h] [rbp-140h]
  unsigned __int64 v111; // [rsp+60h] [rbp-138h]
  __int64 v112; // [rsp+68h] [rbp-130h]
  unsigned int category; // [rsp+70h] [rbp-128h]
  int v114; // [rsp+74h] [rbp-124h]
  __int64 v115; // [rsp+78h] [rbp-120h]
  __int64 v116; // [rsp+80h] [rbp-118h]
  RBX::Voxel2::Region targetRegion; // [rsp+88h] [rbp-110h] BYREF
  __int64 v118; // [rsp+A0h] [rbp-F8h]
  RBX::Voxel2::Grid::Chunk *v119; // [rsp+A8h] [rbp-F0h]
  __int64 v120; // [rsp+B0h] [rbp-E8h]
  RBX::Voxel2::Box *sourceBox; // [rsp+B8h] [rbp-E0h]
  __int64 v122; // [rsp+C0h] [rbp-D8h]
  __int64 v123; // [rsp+C8h] [rbp-D0h]
  int v124; // [rsp+D0h] [rbp-C8h]
  unsigned int v125; // [rsp+D4h] [rbp-C4h]
  int v126; // [rsp+D8h] [rbp-C0h]
  int v127; // [rsp+DCh] [rbp-BCh]
  _BYTE v128[24]; // [rsp+E0h] [rbp-B8h] BYREF
  uint64_t enterTimestamp; // [rsp+F8h] [rbp-A0h]
  RBX::Profiler::Token token; // [rsp+100h] [rbp-98h]
  void *v131; // [rsp+108h] [rbp-90h]
  __int64 v132; // [rsp+110h] [rbp-88h]
  __int64 v133; // [rsp+118h] [rbp-80h]
  RBX::Voxel2::Region v134; // [rsp+120h] [rbp-78h] BYREF
  RBX::Voxel2::Region v135; // [rsp+138h] [rbp-60h] BYREF
  RBX::Voxel2::Region v136; // [rsp+150h] [rbp-48h] BYREF

  v4 = lod;
  sourceBox = (RBX::Voxel2::Box *)box;
  sourceRegion = (RBX::Voxel2::Region *)region;
  v104 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)this;
  v116 = lod;
  if ( !(_BYTE)byte_2AB21D0 && __cxa_guard_acquire(&byte_2AB21D0) )
  {
    qword_2AB21C8 = RBX::Profiler::getToken("Voxel", "write", -1);
    __cxa_guard_release(&byte_2AB21D0);
    v4 = v116;
  }
  v5 = qword_2AB21C8;
  v6 = RBX::Profiler::enterRegion(qword_2AB21C8);
  v7 = RBX::Memory::setCurrentCategory(dword_2AB0978);
  x = sourceRegion->begin_.x;
  y = sourceRegion->begin_.y;
  v10 = sourceRegion->end_.x;
  v11 = sourceRegion->end_.y;
  token = v5;
  enterTimestamp = v6;
  category = v7;
  if ( x != v10 )
  {
    v12 = y;
    if ( y == v11 )
      goto LABEL_5;
    z = sourceRegion->begin_.z;
    v14 = sourceRegion->end_.z;
    if ( z != v14 )
    {
      v15 = (RBX::Voxel2::Grid::Chunk *)(unsigned int)(((v10 - 1) >> 5) + 1);
      v120 = (unsigned int)(((v11 - 1) >> 5) + 1);
      *(_DWORD *)&v128[4] = y >> 5;
      *(_DWORD *)v128 = x >> 5;
      *(_DWORD *)&v128[8] = z >> 5;
      *(_QWORD *)&v128[12] = (char *)v15 + (v120 << 32);
      v109 = ((v14 - 1) >> 5) + 1;
      *(_DWORD *)&v128[20] = v109;
      goto LABEL_6;
    }
  }
  v12 = v11;
LABEL_5:
  memset(v128, 0, sizeof(v128));
  z = sourceRegion->begin_.z;
  v14 = sourceRegion->end_.z;
  v109 = 0;
  v120 = 0;
  v15 = 0;
  v11 = v12;
LABEL_6:
  *(_OWORD *)src = 0;
  v106 = 0;
  v16 = -(1 << v4);
  v118 = (unsigned int)(1 << v4);
  v127 = v16;
  v136.begin_.y = (v16 & y) >> v4;
  v136.begin_.x = (v16 & x) >> v4;
  v136.begin_.z = (v16 & z) >> v4;
  v136.end_.y = (v16 & (v11 + (1 << v4) - 1)) >> v4;
  v136.end_.x = (v16 & (v10 + (1 << v4) - 1)) >> v4;
  v136.end_.z = (v16 & (v14 + (1 << v4) - 1)) >> v4;
  v107 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)v128;
  k = *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)v128;
  if ( *(_DWORD *)v128 != (_DWORD)v15 || k.y != (_DWORD)v120 || *(_DWORD *)&v128[8] != v109 )
  {
    v118 = (unsigned int)(v118 - 1);
    v133 = v4;
    v125 = v4 + 1;
    v132 = (int)(v4 + 1);
    v17 = 0;
    v119 = v15;
    while ( 1 )
    {
      v21.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                    (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)this,
                    &k).node_;
      px = sourceBox->data.px;
      this = (RBX::Voxel2::Grid *)v104;
      if ( !v21.node_ && !px )
        goto LABEL_106;
      v23 = (unsigned int)(32 * k.x);
      v24 = 32 * k.y;
      v25 = 32 * k.z;
      v26 = (unsigned int)(v23 + 32);
      v27 = 32 * k.y + 32;
      v28 = 32 * k.z + 32;
      *(_QWORD *)&targetRegion.begin_.x = v23 + ((unsigned __int64)(unsigned int)k.y << 37);
      targetRegion.begin_.z = 32 * k.z;
      *(_QWORD *)&targetRegion.end_.x = v26 + ((unsigned __int64)v27 << 32);
      targetRegion.end_.z = v28;
      if ( !px
        && (int)((v23 - sourceRegion->begin_.x)
               | (v24 - sourceRegion->begin_.y)
               | (v25 - sourceRegion->begin_.z)
               | (sourceRegion->end_.x - v26)
               | (sourceRegion->end_.y - v27)
               | (sourceRegion->end_.z - v28)) >= 0 )
      {
        v30 = src[1];
        if ( src[1] != v106 )
        {
          *((_QWORD *)src[1] + 2) = *(_QWORD *)&targetRegion.end_.y;
          *v30 = *(_OWORD *)&targetRegion.begin_.x;
          src[1] = (char *)src[1] + 24;
          goto LABEL_93;
        }
        v76 = src[0];
        v77 = (char *)src[1] - (char *)src[0];
        v78 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 3);
        if ( v78 + 1 <= 0xAAAAAAAAAAAAAAALL )
        {
          v19 = 0xAAAAAAAAAAAAAAALL;
          node = v21.node_;
          if ( 0xAAAAAAAAAAAAAAABLL * ((signed __int64)((__int64)v106 - (unsigned __int64)src[0]) >> 3) >= 0x555555555555555LL )
            goto LABEL_88;
          v79 = 0x5555555555555556LL * ((signed __int64)((__int64)v106 - (unsigned __int64)src[0]) >> 3);
          if ( v79 < v78 + 1 )
            v79 = v78 + 1;
          v19 = v79;
          if ( v79 )
          {
LABEL_88:
            v20 = (char *)operator new(24 * v19);
            v21.node_ = node;
            v76 = src[0];
          }
          else
          {
            v19 = 0;
            v20 = 0;
          }
          v80 = (RBX::Voxel2::Region *)&v20[8 * (v77 >> 3)];
          v81 = &v20[24 * v19];
          *v80 = targetRegion;
          if ( v77 > 0 )
          {
            v82 = v76;
            memcpy(&v80[v77 / -24], v76, v77);
            v76 = v82;
            v21.node_ = node;
          }
          src[0] = &v80[v77 / -24];
          src[1] = &v80[1];
          v106 = v81;
          this = (RBX::Voxel2::Grid *)v104;
          if ( v76 )
          {
            operator delete(v76);
            v21.node_ = node;
            this = (RBX::Voxel2::Grid *)v104;
          }
LABEL_93:
          *((_DWORD *)this + 12) -= *((_DWORD *)&v21.node_->value_base_.data_.data_.align_ + 28);
          next = v21.node_->next_;
          v84 = v21.node_->hash_ & (*((_QWORD *)this + 1) - 1LL);
          v85 = *(boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > **)(*((_QWORD *)this + 5) + 8 * v84);
          do
          {
            v86 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer *)v85;
            v85 = (boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > *)v85->next_;
          }
          while ( v85 != v21.node_ );
          while ( 2 )
          {
            *v86 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer)v21.node_->next_;
            v88 = v21.node_;
            RBX::Voxel2::Grid::Chunk::~Chunk((RBX::Voxel2::Grid::Chunk *)(&v21.node_->value_base_.data_.data_.align_ + 2));
            operator delete(v88);
            this = (RBX::Voxel2::Grid *)v104;
            --v104->size_;
            if ( *v86 )
            {
              v89 = (*v86)->hash_ & (v104->bucket_count_ - 1);
              if ( v89 == v84 )
              {
                v89 = v84;
                goto LABEL_103;
              }
              buckets = v104->buckets_;
              buckets[v89].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v86;
              if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer *)buckets[v84].next_ != v86 )
                goto LABEL_103;
LABEL_102:
              buckets[v84].next_ = 0;
            }
            else
            {
              buckets = v104->buckets_;
              v89 = v84;
              if ( (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer *)buckets[v84].next_ == v86 )
                goto LABEL_102;
            }
LABEL_103:
            v21.node_ = *v86;
            v84 = v89;
            if ( *v86 == next )
            {
              LODWORD(v15) = (_DWORD)v119;
              goto LABEL_105;
            }
            continue;
          }
        }
LABEL_124:
        std::__vector_base_common<true>::__throw_length_error(src);
        v95 = v94;
        v96 = token;
        v97 = enterTimestamp;
        if ( src[0] )
        {
          src[1] = src[0];
          operator delete(src[0]);
        }
        RBX::Memory::setCurrentCategory(category);
        RBX::Profiler::leaveRegion(v96, v97);
        _Unwind_Resume(v95);
      }
      if ( v21.node_ )
        p_second = (RBX::Voxel2::Grid::Chunk *)(&v21.node_->value_base_.data_.data_.align_ + 2);
      else
        p_second = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)v104,
                      &k)->second;
      v135.begin_.y = (v127 & v24) >> v116;
      v135.begin_.x = (int)(v127 & v23) >> v116;
      v135.begin_.z = (v127 & v25) >> v116;
      v135.end_.y = (int)(v127 & (v118 + v27)) >> v116;
      v135.end_.x = (v127 & ((int)v118 + (int)v26)) >> v116;
      v135.end_.z = (v127 & ((int)v118 + v28)) >> v116;
      p_subChunkMask = &p_second->subChunkMask;
      v15 = p_second;
      RBX::Voxel2::markSubChunkWrite((_DWORD)v116 == 0, &p_second->subChunkMask, &targetRegion, sourceRegion);
      v98 = v15;
      v32 = RBX::Voxel2::copyCellsWrite(&v15->cdata[v133], &v135, sourceBox, &v136);
      this = (RBX::Voxel2::Grid *)v104;
      LODWORD(v15) = (_DWORD)v119;
      if ( !v32 )
      {
        volume = v98->volume;
        if ( !v17 )
          goto LABEL_105;
LABEL_46:
        if ( !volume )
        {
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::erase_key(
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)this,
            &k);
          this = (RBX::Voxel2::Grid *)v104;
        }
        goto LABEL_105;
      }
      v33 = targetRegion.begin_.x;
      v34 = targetRegion.begin_.y;
      v35 = sourceRegion->begin_.x;
      v36 = (unsigned int)sourceRegion->begin_.y;
      if ( targetRegion.begin_.x >= sourceRegion->begin_.x )
        v35 = targetRegion.begin_.x;
      if ( targetRegion.begin_.y >= (int)v36 )
        v36 = (unsigned int)targetRegion.begin_.y;
      v37 = sourceRegion->begin_.z;
      v126 = targetRegion.begin_.z;
      if ( targetRegion.begin_.z >= v37 )
        v37 = targetRegion.begin_.z;
      v38 = v36 << 32;
      v39 = sourceRegion->end_.x;
      v40 = (unsigned int)targetRegion.end_.x;
      if ( v39 <= targetRegion.end_.x )
        v40 = (unsigned int)v39;
      v41 = sourceRegion->end_.y;
      v42 = (unsigned int)targetRegion.end_.y;
      if ( v41 <= targetRegion.end_.y )
        v42 = (unsigned int)v41;
      v43 = sourceRegion->end_.z;
      v44 = (unsigned int)targetRegion.end_.z;
      if ( v43 <= targetRegion.end_.z )
        v44 = (unsigned int)v43;
      if ( (int)v40 < (int)v35 )
        v40 = v35;
      v123 = v36;
      if ( (int)v42 < (int)v36 )
        v42 = (unsigned int)v36;
      if ( (int)v44 < v37 )
        v44 = (unsigned int)v37;
      v122 = v42;
      v45 = v42 << 32;
      v46 = (char *)src[1];
      v47 = v98;
      if ( src[1] != v106 )
        break;
      v114 = targetRegion.begin_.x;
      v124 = targetRegion.begin_.y;
      v102 = v35;
      v49 = src[0];
      v50 = (char *)src[1] - (char *)src[0];
      v51 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 3);
      if ( v51 + 1 > 0xAAAAAAAAAAAAAAALL )
      {
        std::__vector_base_common<true>::__throw_length_error(src);
        goto LABEL_124;
      }
      v52 = 0xAAAAAAAAAAAAAAALL;
      v100 = v37;
      v112 = v40;
      v111 = v44;
      if ( 0xAAAAAAAAAAAAAAABLL * ((signed __int64)((__int64)v106 - (unsigned __int64)src[0]) >> 3) >= 0x555555555555555LL )
        goto LABEL_53;
      v53 = 0x5555555555555556LL * ((signed __int64)((__int64)v106 - (unsigned __int64)src[0]) >> 3);
      if ( v53 < v51 + 1 )
        v53 = v51 + 1;
      v52 = v53;
      if ( v53 )
      {
LABEL_53:
        v131 = src[0];
        v115 = v52;
        v18 = (char *)operator new(24 * v52);
        v47 = v98;
        v37 = v100;
        LODWORD(v40) = v112;
        LODWORD(v44) = v111;
        v49 = v131;
      }
      else
      {
        v115 = 0;
        v18 = 0;
      }
      v54 = &v18[8 * (v50 >> 3)];
      v115 = (__int64)&v18[24 * v115];
      *(_QWORD *)v54 = v102 | (unsigned __int64)v38;
      *((_DWORD *)v54 + 2) = v37;
      *(_QWORD *)(v54 + 12) = (unsigned int)v40 | (unsigned __int64)v45;
      *((_DWORD *)v54 + 5) = v44;
      if ( v50 > 0 )
      {
        v44 = (unsigned __int64)v49;
        memcpy(&v54[24 * (v50 / -24)], v49, v50);
        v49 = (void *)v44;
        LODWORD(v44) = v111;
        LODWORD(v40) = v112;
        v37 = v100;
        v47 = v98;
      }
      src[0] = &v54[24 * (v50 / -24)];
      src[1] = v54 + 24;
      v106 = (void *)v115;
      v35 = v102;
      v34 = v124;
      v33 = v114;
      if ( v49 )
      {
        operator delete(v49);
        v33 = v114;
        LODWORD(v44) = v111;
        LODWORD(v40) = v112;
        v37 = v100;
        v47 = v98;
      }
      if ( v125 <= 3 )
        goto LABEL_59;
LABEL_61:
      size = v47->cdata[3].size;
      if ( size <= 0 )
      {
        v17 = 1;
LABEL_80:
        volume = 0;
        goto LABEL_81;
      }
      rows = v47->cdata[3].rows;
      v69 = 0;
      v17 = 1;
      v70 = 0;
      do
      {
        v71 = 0;
        do
        {
          v72 = rows[v71 + size * v69];
          if ( v72 < 0 )
            v73 = &v98->cdata[3].rowdata[(unsigned int)size * (v72 & 0xFFF)];
          else
            v73 = (RBX::Voxel2::Cell *)((char *)&unk_2AB09A0 + 64 * (unsigned __int64)(rows[v71 + size * v69] & 0xFFF));
          v74 = 0;
          do
          {
            if ( v73[v74].material )
            {
              v75 = *(_DWORD *)p_subChunkMask;
              if ( _bittest(&v75, ((v69 & 2) + 2 * (v71 & 2)) | ((unsigned int)v74 >> 1) & 1) )
                v70 += v73[v74].occupancy + 1;
              v17 = 0;
            }
            ++v74;
          }
          while ( (unsigned int)size != v74 );
          ++v71;
        }
        while ( v71 != (unsigned int)size );
        ++v69;
      }
      while ( v69 != (unsigned int)size );
      volume = (2 * v70) & 0xFFFFFE;
      if ( !volume )
        volume = 1;
      v47 = v98;
      if ( !v70 )
        goto LABEL_80;
LABEL_81:
      this = (RBX::Voxel2::Grid *)v104;
      *(_DWORD *)&v104[1].current_ += volume - v47->volume;
      v47->volume = volume;
      LODWORD(v15) = (_DWORD)v119;
      if ( v17 )
        goto LABEL_46;
LABEL_105:
      v4 = v116;
LABEL_106:
      if ( ++k.x == v107[1].x )
      {
        k.x = v107->x;
        if ( ++k.y == v107[1].y )
        {
          k.y = v107->y;
          if ( ++k.z == v107[1].z )
            k = v107[1];
        }
      }
      if ( k.x == (_DWORD)v15 && k.y == (_DWORD)v120 && k.z == v109 )
        goto LABEL_113;
    }
    *(_QWORD *)src[1] = v35 | (unsigned __int64)v38;
    *((_DWORD *)v46 + 2) = v37;
    *(_QWORD *)(v46 + 12) = (unsigned int)v40 | (unsigned __int64)v45;
    *((_DWORD *)v46 + 5) = v44;
    src[1] = (char *)src[1] + 24;
    if ( v125 > 3 )
      goto LABEL_61;
LABEL_59:
    v55 = v35 - v33;
    v123 = (unsigned int)(v123 - v34);
    v56 = v37 - v126;
    v57 = (unsigned int)(v40 - v33);
    v122 = (unsigned int)(v122 - v34);
    v58 = v44 - v126;
    v59 = &v47->cdata[v132];
    v60 = v116;
    v103 = v55;
    v101 = v56;
    v112 = v57;
    v111 = v58;
    do
    {
      v61 = 1 << (v60 + 1);
      v62 = v57 + v61 - 1;
      v63 = v122 + v61 - 1;
      v64 = v61 + v58 - 1;
      v65 = -v61;
      v134.begin_.y = (int)(v65 & v123) >> (v60 + 1);
      v134.begin_.x = (int)(v65 & v55) >> (v60 + 1);
      v134.begin_.z = (v65 & v56) >> (v60 + 1);
      v134.end_.y = (v65 & v63) >> (v60 + 1);
      v134.end_.x = (v65 & v62) >> (v60 + 1);
      v134.end_.z = (v65 & v64) >> (v60 + 1);
      RBX::Voxel2::downsampleCells(v59++, &v134, &v47->cdata[v60]);
      v66 = (unsigned int)(v60 + 2) < 4;
      ++v60;
      v47 = v98;
      v55 = v103;
      v56 = v101;
      LODWORD(v57) = v112;
      v58 = v111;
    }
    while ( v66 );
    goto LABEL_61;
  }
LABEL_113:
  v90 = (_QWORD *)*((_QWORD *)this + 7);
  v91 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v90 != v91 )
  {
    v92 = sourceBox->data.px == 0 && stru_2AAF280.value;
    do
    {
      v93 = (char *)src[0];
      if ( src[0] != src[1] )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD, char *, _QWORD, _BOOL4))(*(_QWORD *)*v90 + 16LL))(*v90, v93, v4, v92);
          v93 += 24;
        }
        while ( src[1] != v93 );
      }
      ++v90;
    }
    while ( v90 != v91 );
  }
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
  }
  RBX::Memory::setCurrentCategory(category);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1e98fa0 | Name: _ZN3RBX6Voxel2L17markSubChunkWriteEbRhRKNS0_6RegionES4_
void __fastcall RBX::Voxel2::markSubChunkWrite(
        bool setBits,
        uint8_t *mask,
        const RBX::Voxel2::Region *targetRegion,
        const RBX::Voxel2::Region *sourceRegion)
{
  int x; // r14d
  int y; // r15d
  int z; // r12d
  int v7; // ebp
  int v8; // ebx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  int v13; // r11d
  int v14; // r13d
  int v15; // r10d
  int v16; // ecx
  int v17; // r14d
  int v18; // ebx
  int v19; // ebp
  char v20; // dl
  uint8_t v21; // al
  uint8_t v22; // al

  x = sourceRegion->begin_.x;
  y = sourceRegion->begin_.y;
  if ( sourceRegion->begin_.x < targetRegion->begin_.x )
    x = targetRegion->begin_.x;
  if ( y < targetRegion->begin_.y )
    y = targetRegion->begin_.y;
  z = sourceRegion->begin_.z;
  if ( z < targetRegion->begin_.z )
    z = targetRegion->begin_.z;
  v7 = sourceRegion->end_.x;
  if ( targetRegion->end_.x <= v7 )
    v7 = targetRegion->end_.x;
  v8 = sourceRegion->end_.y;
  if ( targetRegion->end_.y <= v8 )
    v8 = targetRegion->end_.y;
  v9 = targetRegion->end_.z;
  v10 = sourceRegion->end_.z;
  if ( v9 <= v10 )
    v10 = v9;
  v11 = 0;
  if ( x >= v7 || y >= v8 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    if ( z < v10 )
    {
      v11 = y >> 4;
      v12 = x >> 4;
      v13 = ((v8 - 1) >> 4) + 1;
      v14 = ((v7 - 1) >> 4) + 1;
      v15 = ((v10 - 1) >> 4) + 1;
      v16 = z >> 4;
    }
  }
  v17 = 0;
  if ( v12 != v14 || v11 != v13 || v16 != v15 )
  {
    v18 = v11;
    v19 = v12;
    do
    {
      v20 = (v19++ & 1) + 2 * (v18 & 1) + 4 * (v16 & 1);
      if ( v19 == v14 )
      {
        if ( ++v18 == v13 )
        {
          ++v16;
          v19 = v12;
          if ( v16 == v15 )
            v19 = v14;
          v18 = v11;
          if ( v16 == v15 )
            v18 = v13;
        }
        else
        {
          v19 = v12;
        }
      }
      v17 |= 1 << v20;
    }
    while ( v19 != v14 || v18 != v13 || v16 != v15 );
  }
  v21 = *mask;
  if ( setBits )
    v22 = v17 | v21;
  else
    v22 = ~(_BYTE)v17 & v21;
  *mask = v22;
}


// Address: 0x1e99110 | Name: _ZN3RBX6Voxel2L14copyCellsWriteERNS0_13CompressedBoxERKNS0_6RegionERKNS0_3BoxES5_
bool __fastcall RBX::Voxel2::copyCellsWrite(
        RBX::Voxel2::CompressedBox *targetBox,
        const RBX::Voxel2::Region *targetRegion,
        const RBX::Voxel2::Box *sourceBox,
        const RBX::Voxel2::Region *sourceRegion)
{
  int x; // r10d
  int v5; // r13d
  int y; // r11d
  int v7; // r9d
  int z; // r8d
  int v9; // ebp
  int v10; // r15d
  int v11; // r14d
  int v12; // eax
  int v13; // r12d
  int v14; // ecx
  int v15; // edx
  bool v16; // cc
  int v17; // r12d
  int v18; // ebp
  __int64 v19; // r8
  const RBX::Voxel2::Box *v20; // r14
  int v21; // ecx
  int v22; // r12d
  RBX::Voxel2::CompressedBox *v23; // rbp
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v24; // rax
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v25; // r15
  uint16_t *rows; // r13
  int v27; // ebx
  __int16 v28; // ax
  RBX::Voxel2::Cell *v29; // rbp
  uint16_t material; // r14
  int v31; // eax
  __int64 v32; // rcx
  char *p_occupancy; // rdx
  int v34; // ebx
  __int16 v35; // cx
  char v36; // al
  __int64 v37; // rcx
  int v38; // ebx
  unsigned int v39; // ecx
  __int64 v40; // rax
  size_t v41; // r15
  int i; // r12d
  int j; // ebx
  int size; // edi
  __int16 v45; // ax
  RBX::Voxel2::Cell *v46; // rdi
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  char v49; // [rsp+0h] [rbp-C8h]
  char v50; // [rsp+0h] [rbp-C8h]
  int v51; // [rsp+4h] [rbp-C4h]
  __int64 v52; // [rsp+8h] [rbp-C0h]
  int v53; // [rsp+14h] [rbp-B4h]
  int v55; // [rsp+24h] [rbp-A4h]
  __int64 v57; // [rsp+30h] [rbp-98h]
  __int64 v58; // [rsp+30h] [rbp-98h]
  __int64 v59; // [rsp+38h] [rbp-90h]
  int v60; // [rsp+40h] [rbp-88h]
  int v61; // [rsp+44h] [rbp-84h]
  int v62; // [rsp+48h] [rbp-80h]
  int v63; // [rsp+4Ch] [rbp-7Ch]
  int v64; // [rsp+50h] [rbp-78h]
  int v65; // [rsp+58h] [rbp-70h]
  int v66; // [rsp+60h] [rbp-68h]
  int v67; // [rsp+68h] [rbp-60h]
  int v68; // [rsp+70h] [rbp-58h]
  int v69; // [rsp+78h] [rbp-50h]
  int v70; // [rsp+80h] [rbp-48h]

  x = sourceRegion->begin_.x;
  v57 = targetRegion->begin_.x;
  v5 = targetRegion->begin_.x;
  if ( targetRegion->begin_.x < sourceRegion->begin_.x )
    v5 = sourceRegion->begin_.x;
  y = sourceRegion->begin_.y;
  v7 = targetRegion->begin_.y;
  z = targetRegion->begin_.z;
  v9 = v7;
  if ( v7 < y )
    v9 = sourceRegion->begin_.y;
  v10 = sourceRegion->begin_.z;
  v11 = targetRegion->begin_.z;
  if ( z < v10 )
    v11 = sourceRegion->begin_.z;
  v12 = targetRegion->end_.x;
  if ( sourceRegion->end_.x <= v12 )
    v12 = sourceRegion->end_.x;
  v13 = targetRegion->end_.y;
  if ( sourceRegion->end_.y <= v13 )
    v13 = sourceRegion->end_.y;
  v14 = sourceRegion->end_.z;
  v15 = targetRegion->end_.z;
  if ( v14 <= v15 )
    v15 = v14;
  v49 = 0;
  v64 = v12 - v5;
  if ( v12 > v5 && v13 > v9 )
  {
    v53 = v15 - v11;
    if ( v15 > v11 )
    {
      v16 = v13 <= v9;
      v17 = v13 - v9;
      if ( v16 )
      {
        v49 = 0;
        return v49 & 1;
      }
      v61 = v5 - x;
      v65 = v9 - y;
      v66 = v11 - v10;
      v18 = v9 - v7;
      v67 = v11 - z;
      v19 = v5 - (int)v57;
      v70 = v5 - v57;
      v62 = v12 - v57;
      v58 = v57 - v5;
      v50 = 0;
      v59 = 0;
      v68 = v18;
      v60 = v17;
      v20 = sourceBox;
      v52 = v19;
      v21 = 0;
      while ( 1 )
      {
        v69 = v21;
        if ( v53 > 0 )
          break;
LABEL_63:
        v21 = v69 + 1;
        v18 = v68;
        if ( v69 + 1 >= v60 )
        {
          if ( (v59 & 1) != 0 )
          {
            RBX::Voxel2::CompressedBox::reallocate(targetBox);
            v19 = v52;
          }
          v49 = v50 & 1;
          if ( v49 && v60 > 0 )
          {
            v41 = 2LL * v64;
            for ( i = 0; i < v60; ++i )
            {
              if ( v53 > 0 )
              {
                for ( j = 0; j < v53; ++j )
                {
                  size = targetBox->size;
                  v45 = targetBox->rows[size * v18 + v67 + j];
                  if ( v45 < 0 )
                  {
                    v46 = &targetBox->rowdata[v19 + (v45 & 0xFFFu) * size];
                    if ( v46 )
                    {
                      px = sourceBox->data.px;
                      if ( px )
                        memcpy(v46, &px[v61 + sourceBox->sizeX * (v66 + j) + (i + v65) * sourceBox->sliceXZ], v41);
                      else
                        memset(v46, 0, v41);
                      v19 = v52;
                    }
                  }
                }
              }
              ++v18;
            }
            v49 = 1;
          }
          return v49 & 1;
        }
      }
      v55 = v21 + v18;
      v63 = v21 + v65;
      v22 = 0;
      v23 = targetBox;
      while ( 1 )
      {
        v24 = v20->data.px;
        v25 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)&unk_2AB09A0;
        if ( v24 )
          v25 = &v24[v61 + v20->sizeX * (v22 + v66) + v63 * v20->sliceXZ];
        rows = v23->rows;
        v27 = v23->size;
        v28 = v23->rows[v22 + v67 + v55 * v27];
        v51 = v22 + v67;
        if ( v28 < 0 )
          v29 = &v23->rowdata[v19 + v27 * (v28 & 0xFFFu)];
        else
          v29 = (RBX::Voxel2::Cell *)((char *)&unk_2AB09A0
                                    + 64 * (unsigned __int64)(v23->rows[v22 + v67 + v55 * v23->size] & 0xFFF)
                                    + 2 * v19);
        if ( !memcmp(v29, v25, 2LL * v64) )
        {
          v23 = targetBox;
          v19 = v52;
        }
        else
        {
          material = v25->material;
          v31 = -v25->material >> 31;
          if ( v70 > 0 )
          {
            v32 = 0;
            v19 = v52;
            while ( v29[v58 + v32].material == (_BYTE)material && v29[v58 + v32].occupancy == (_BYTE)v31 )
            {
              if ( ++v32 >= v52 )
              {
                if ( (int)v32 >= v62 )
                  goto LABEL_40;
                goto LABEL_32;
              }
            }
            goto LABEL_50;
          }
          LODWORD(v32) = 0;
          if ( v62 > 0 )
          {
LABEL_32:
            v32 = (unsigned int)v32;
            v19 = v52;
            while ( v25[v58 + v32].material == (_BYTE)material && v25[v58 + v32].occupancy == (_BYTE)v31 )
            {
              if ( ++v32 >= v62 )
              {
                if ( (int)v32 < v27 )
                  goto LABEL_41;
                goto LABEL_45;
              }
            }
            goto LABEL_50;
          }
LABEL_40:
          v19 = v52;
          if ( (int)v32 < v27 )
          {
LABEL_41:
            p_occupancy = (char *)&v29[v58 + (unsigned int)v32].occupancy;
            while ( *(p_occupancy - 1) == (_BYTE)material && *p_occupancy == (_BYTE)v31 )
            {
              LODWORD(v32) = v32 + 1;
              p_occupancy += 2;
              if ( v27 <= (int)v32 )
                goto LABEL_45;
            }
LABEL_50:
            if ( rows == (uint16_t *)&unk_2AB19A0 && stru_2AB0980.value )
            {
              rows = (uint16_t *)operator new((unsigned int)(2 * v27 * v27));
              v23 = targetBox;
              targetBox->rows = rows;
              v27 = targetBox->size;
              v20 = sourceBox;
              if ( v27 * v27 )
                memset(rows, 0, 2LL * (unsigned int)(v27 * v27));
              v19 = v52;
            }
            else
            {
              v20 = sourceBox;
              v23 = targetBox;
            }
            v34 = v51 + v55 * v27;
            v35 = rows[v34];
            if ( v35 < 0 )
            {
              v36 = 0;
            }
            else
            {
              rows[v34] = v35 | 0x4000;
              v36 = 1;
            }
            v37 = v59;
            LOBYTE(v37) = v36 | v59 & 1;
            v59 = v37;
            v50 = 1;
            goto LABEL_62;
          }
LABEL_45:
          if ( rows == (uint16_t *)&unk_2AB19A0 )
          {
            v23 = targetBox;
            if ( stru_2AB0980.value )
            {
              rows = (uint16_t *)operator new((unsigned int)(2 * v27 * v27));
              targetBox->rows = rows;
              v27 = targetBox->size;
              if ( v27 * v27 )
                memset(rows, 0, 2LL * (unsigned int)(v27 * v27));
              v19 = v52;
            }
          }
          else
          {
            v23 = targetBox;
          }
          v38 = v51 + v55 * v27;
          v39 = rows[v38];
          rows[v38] = material;
          v40 = v59;
          LOBYTE(v40) = (v39 >> 15) | v59 & 1;
          v59 = v40;
          v50 = 1;
          v20 = sourceBox;
        }
LABEL_62:
        if ( ++v22 >= v53 )
          goto LABEL_63;
      }
    }
  }
  return v49 & 1;
}


// Address: 0x1e996d0 | Name: _ZN3RBX6Voxel2L15downsampleCellsERNS0_13CompressedBoxERKNS0_6RegionERKS1_
void __fastcall RBX::Voxel2::downsampleCells(
        RBX::Voxel2::CompressedBox *targetBox,
        const RBX::Voxel2::Region *targetRegion,
        const RBX::Voxel2::CompressedBox *sourceBox)
{
  int x; // ecx
  int y; // edx
  unsigned int v5; // eax
  int z; // r10d
  unsigned int v7; // eax
  RBX::Voxel2::CompressedBox *v8; // r8
  int v9; // r11d
  unsigned int v10; // ebp
  int v11; // eax
  const RBX::Voxel2::CompressedBox *v12; // r9
  int v13; // r14d
  int v14; // r13d
  uint16_t *rows; // rcx
  int size; // edx
  __int64 v17; // r15
  __int16 v18; // ax
  int v19; // esi
  int v20; // edx
  unsigned __int64 v21; // rax
  __int16 v22; // dx
  int v23; // ecx
  unsigned int v24; // edi
  unsigned int v25; // r8d
  __int64 v26; // r8
  uint16_t *v27; // r12
  int v28; // ebx
  RBX::Voxel2::CompressedBox *v29; // r15
  __int64 v30; // rcx
  unsigned int v31; // eax
  uint16_t *v32; // r12
  int v33; // ebx
  RBX::Voxel2::CompressedBox *v34; // r15
  int v35; // ebx
  __int16 v36; // cx
  char v37; // cl
  bool v38; // cc
  _BYTE *v39; // rdx
  unsigned int v40; // edi
  unsigned int v41; // esi
  unsigned __int64 v42; // rsi
  unsigned int v43; // esi
  bool v44; // cc
  bool v45; // cc
  _BYTE *v46; // rax
  uint16_t *v47; // r12
  int v48; // ebx
  uint16_t *v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // eax
  char v52; // bp
  RBX::Voxel2::CompressedBox *v53; // rbx
  int v54; // ecx
  unsigned __int8 *v55; // r15
  int v56; // edx
  uint16_t *v57; // rcx
  int v58; // r9d
  int v59; // edi
  __int16 v60; // si
  const RBX::Voxel2::Cell *v61; // r12
  int v62; // esi
  __int16 v63; // di
  const RBX::Voxel2::Cell *v64; // r13
  __int16 v65; // dx
  const RBX::Voxel2::Cell *v66; // rbx
  __int16 v67; // cx
  const RBX::Voxel2::Cell *v68; // rbp
  __int64 v69; // r14
  __int16 v70; // ax
  int v71; // [rsp+8h] [rbp-B0h]
  int v72; // [rsp+8h] [rbp-B0h]
  int v73; // [rsp+Ch] [rbp-ACh]
  int v74; // [rsp+Ch] [rbp-ACh]
  int v75; // [rsp+10h] [rbp-A8h]
  int v76; // [rsp+14h] [rbp-A4h]
  int v78; // [rsp+20h] [rbp-98h]
  int v79; // [rsp+20h] [rbp-98h]
  _BYTE v81[4]; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v82; // [rsp+34h] [rbp-84h]
  _BYTE v83[4]; // [rsp+38h] [rbp-80h] BYREF
  unsigned int v84; // [rsp+3Ch] [rbp-7Ch]
  int v85; // [rsp+40h] [rbp-78h]
  int v86; // [rsp+44h] [rbp-74h]
  __int64 v87; // [rsp+48h] [rbp-70h]
  __int64 v88; // [rsp+50h] [rbp-68h]
  __int64 v89; // [rsp+58h] [rbp-60h]
  __int64 v90; // [rsp+60h] [rbp-58h]
  __int64 v91; // [rsp+68h] [rbp-50h]
  __int64 v92; // [rsp+70h] [rbp-48h]
  __int64 v93; // [rsp+78h] [rbp-40h]
  __int64 v94; // [rsp+80h] [rbp-38h]

  x = targetRegion->end_.x;
  v89 = targetRegion->begin_.x;
  v85 = x;
  if ( x != (_DWORD)v89 )
  {
    y = targetRegion->end_.y;
    v5 = targetRegion->begin_.y;
    v92 = v5;
    v76 = y - v5;
    if ( y != v5 )
    {
      z = targetRegion->end_.z;
      v7 = targetRegion->begin_.z;
      v91 = v7;
      v86 = z - v7;
      if ( z != v7 && v76 > 0 )
      {
        v8 = targetBox;
        v85 -= v89;
        LODWORD(v87) = 2 * v89;
        v93 = (unsigned int)(2 * v91);
        v9 = 2 * v92 + 1;
        v10 = 0;
        v78 = v92;
        v94 = (unsigned int)(2 * v92);
        LODWORD(v90) = 2 * v92;
        v11 = 0;
        v12 = sourceBox;
        v71 = z;
        do
        {
          LODWORD(v88) = v11;
          v13 = v93;
          v14 = v91;
          v73 = v9;
          if ( v86 > 0 )
          {
            do
            {
              rows = v12->rows;
              size = v12->size;
              LODWORD(v17) = v12->rows[v13 + size * (int)v90] & 0xFFF;
              if ( (v12->rows[v13 + size * (int)v90] & 0x8000u) != 0 )
                LODWORD(v17) = -1;
              v18 = rows[v13 + 1 + size * (int)v90];
              v19 = v18 & 0xFFF;
              if ( v18 < 0 )
                v19 = -1;
              v20 = v9 * size;
              LODWORD(v21) = rows[v13 + v20] & 0xFFF;
              if ( (rows[v13 + v20] & 0x8000u) != 0 )
                LODWORD(v21) = -1;
              v22 = rows[v13 + 1 + v20];
              v23 = v22 & 0xFFF;
              if ( v22 < 0 )
                v23 = -1;
              if ( !(v23 | (unsigned int)v21 | (unsigned int)v17 | v19) )
              {
                v27 = v8->rows;
                v28 = v8->size;
                if ( stru_2AB0980.value && v27 == (uint16_t *)&unk_2AB19A0 )
                {
                  v29 = v8;
                  v27 = (uint16_t *)operator new((unsigned int)(2 * v28 * v28));
                  v29->rows = v27;
                  v28 = v29->size;
                  if ( v28 * v28 )
                    memset(v27, 0, 2LL * (unsigned int)(v28 * v28));
                  v8 = v29;
                  v12 = sourceBox;
                  z = v71;
                  v9 = v73;
                }
                v30 = v14 + v78 * v28;
                v31 = v27[v30];
                v27[v30] = 0;
                goto LABEL_58;
              }
              if ( (int)v17 <= 0 || v19 <= 0 || (int)v21 <= 0 || v23 <= 0 )
              {
                v32 = v8->rows;
                v33 = v8->size;
                if ( stru_2AB0980.value && v32 == (uint16_t *)&unk_2AB19A0 )
                {
                  v34 = v8;
                  v32 = (uint16_t *)operator new((unsigned int)(2 * v33 * v33));
                  v34->rows = v32;
                  v33 = v34->size;
                  if ( v33 * v33 )
                    memset(v32, 0, 2LL * (unsigned int)(v33 * v33));
                  v8 = v34;
                  v12 = sourceBox;
                  z = v71;
                  v9 = v73;
                }
                v35 = v14 + v78 * v33;
                v36 = v32[v35];
                if ( v36 < 0 )
                {
                  v37 = 0;
                }
                else
                {
                  v32[v35] = v36 | 0x4000;
                  v37 = 1;
                }
                LOBYTE(v10) = v10 & 1;
                v51 = v10;
                v52 = v37;
                goto LABEL_61;
              }
              v83[0] = v17;
              v24 = (unsigned __int8)(-(unsigned __int8)v17 >> 31);
              v84 = v24;
              v81[0] = v19;
              v25 = (unsigned __int8)(-(unsigned __int8)v19 >> 31);
              v82 = v25;
              if ( (_BYTE)v17 == (_BYTE)v19 )
              {
                LODWORD(v26) = v24 + v25;
              }
              else
              {
                v38 = v24 <= v25;
                if ( v24 == v25 )
                  v38 = (unsigned __int8)v17 <= (unsigned __int8)v19;
                v39 = v81;
                if ( !v38 )
                  v39 = v83;
                v17 = *(_QWORD *)v39;
                v26 = HIDWORD(*(_QWORD *)v39);
              }
              v83[0] = v21;
              v40 = (unsigned __int8)(-(unsigned __int8)v21 >> 31);
              v84 = v40;
              v81[0] = v23;
              v41 = (unsigned __int8)(-(unsigned __int8)v23 >> 31);
              v82 = v41;
              if ( (_BYTE)v21 == (_BYTE)v23 )
              {
                LODWORD(v42) = v40 + v41;
                if ( (_BYTE)v17 != (_BYTE)v21 )
                  goto LABEL_42;
              }
              else
              {
                v45 = v40 <= v41;
                if ( v40 == v41 )
                  v45 = (unsigned __int8)v21 <= (unsigned __int8)v23;
                v46 = v81;
                if ( !v45 )
                  v46 = v83;
                v21 = *(_QWORD *)v46;
                v42 = HIDWORD(v21);
                if ( (_BYTE)v17 != (_BYTE)v21 )
                {
LABEL_42:
                  v43 = 2 * v42;
                  v44 = (unsigned int)v26 <= v43;
                  if ( (_DWORD)v26 == v43 )
                    v44 = (unsigned __int8)v17 <= (unsigned __int8)v21;
                  v8 = targetBox;
                  if ( v44 )
                    LOBYTE(v17) = v21;
                  goto LABEL_52;
                }
              }
              v8 = targetBox;
LABEL_52:
              v47 = v8->rows;
              v48 = v8->size;
              if ( stru_2AB0980.value && v47 == (uint16_t *)&unk_2AB19A0 )
              {
                v49 = (uint16_t *)operator new((unsigned int)(2 * v48 * v48));
                v8 = targetBox;
                v47 = v49;
                targetBox->rows = v49;
                v48 = targetBox->size;
                if ( v48 * v48 )
                {
                  memset(v49, 0, 2LL * (unsigned int)(v48 * v48));
                  v8 = targetBox;
                }
                v12 = sourceBox;
                z = v71;
                v9 = v73;
              }
              v50 = v14 + v78 * v48;
              v31 = v47[v50];
              v47[v50] = (unsigned __int8)v17;
LABEL_58:
              v51 = v31 >> 15;
              v52 = v10 & 1;
LABEL_61:
              LOBYTE(v51) = v52 | v51;
              ++v14;
              v13 += 2;
              v10 = v51;
            }
            while ( z != v14 );
          }
          v11 = v88 + 1;
          v9 += 2;
          LODWORD(v90) = v90 + 2;
          ++v78;
        }
        while ( (_DWORD)v88 + 1 != v76 );
        if ( (v10 & 1) != 0 )
        {
          v53 = v8;
          RBX::Voxel2::CompressedBox::reallocate(v8);
          v8 = v53;
        }
        v88 = (int)v87;
        v90 = (unsigned int)v85;
        v87 = 0;
        v89 *= 2;
        while ( v86 <= 0 )
        {
LABEL_87:
          v87 = (unsigned int)(v87 + 1);
          if ( (_DWORD)v87 == v76 )
            return;
        }
        v75 = v87 + v92;
        v74 = v94 + 2 * v87;
        v72 = v74 | 1;
        v54 = 0;
        while ( 1 )
        {
          v79 = v54;
          v70 = v8->rows[v54 + (int)v91 + v75 * v8->size];
          if ( v70 >= 0 )
            goto LABEL_86;
          v55 = &targetBox->rowdata[(v70 & 0xFFF) * v8->size].material + v89;
          if ( !v55 )
            goto LABEL_86;
          v56 = v93 + 2 * v54;
          v57 = sourceBox->rows;
          v58 = sourceBox->size;
          v59 = v74 * v58;
          v60 = sourceBox->rows[v74 * v58 + v56];
          if ( v60 < 0 )
            v61 = &sourceBox->rowdata[v88 + v58 * (v60 & 0xFFFu)];
          else
            v61 = (const RBX::Voxel2::Cell *)((char *)&unk_2AB09A0
                                            + 64 * (unsigned __int64)(sourceBox->rows[v59 + v56] & 0xFFF)
                                            + 2 * v88);
          v62 = v56 | 1;
          v63 = v57[(v56 | 1) + v59];
          if ( v63 < 0 )
            v64 = &sourceBox->rowdata[v88 + v58 * (v63 & 0xFFFu)];
          else
            v64 = (const RBX::Voxel2::Cell *)((char *)&unk_2AB09A0 + 64 * (unsigned __int64)(v63 & 0xFFF) + 2 * v88);
          v65 = v57[v72 * v58 + v56];
          if ( v65 < 0 )
            v66 = &sourceBox->rowdata[v88 + v58 * (v65 & 0xFFFu)];
          else
            v66 = (const RBX::Voxel2::Cell *)((char *)&unk_2AB09A0 + 64 * (unsigned __int64)(v65 & 0xFFF) + 2 * v88);
          v67 = v57[v62 + v72 * v58];
          if ( v67 < 0 )
          {
            v68 = &sourceBox->rowdata[v88 + v58 * (v67 & 0xFFFu)];
            if ( v85 > 0 )
            {
LABEL_82:
              v69 = 0;
              do
              {
                *(RBX::Voxel2::Cell *)&v55[2 * v69++] = RBX::Voxel2::downsampleCell(v61, v64, v66, v68);
                v68 += 2;
                v66 += 2;
                v64 += 2;
                v61 += 2;
              }
              while ( v90 != v69 );
            }
          }
          else
          {
            v68 = (const RBX::Voxel2::Cell *)((char *)&unk_2AB09A0 + 64 * (unsigned __int64)(v67 & 0xFFF) + 2 * v88);
            if ( v85 > 0 )
              goto LABEL_82;
          }
LABEL_86:
          v54 = v79 + 1;
          v8 = targetBox;
          if ( v79 + 1 == v86 )
            goto LABEL_87;
        }
      }
    }
  }
}


// Address: 0x1e99de0 | Name: _ZNK3RBX6Voxel24Grid10countCellsERKNS1_5ChunkERb
unsigned int __fastcall RBX::Voxel2::Grid::countCells(
        const RBX::Voxel2::Grid *this,
        const RBX::Voxel2::Grid::Chunk *chunk,
        bool *lowResEmpty)
{
  __int64 size; // rax
  __int64 v4; // rdi
  uint16_t *rows; // r14
  __int64 v6; // rcx
  int v7; // r10d
  __int64 v8; // r15
  __int64 i; // r13
  __int16 v10; // ax
  RBX::Voxel2::Cell *v11; // rax
  __int64 j; // rbx
  int v13; // r8d
  unsigned int result; // eax
  __int64 v15; // [rsp+0h] [rbp-48h]
  __int64 v16; // [rsp+8h] [rbp-40h]
  __int64 v17; // [rsp+10h] [rbp-38h]

  *lowResEmpty = 1;
  size = chunk->cdata[3].size;
  if ( size <= 0 )
    return 0;
  v4 = (unsigned int)size;
  rows = chunk->cdata[3].rows;
  v15 = (unsigned int)size;
  v6 = 0;
  v7 = 0;
  v16 = chunk->cdata[3].size;
  do
  {
    v8 = size * v6;
    v17 = v6;
    for ( i = 0; i != v4; ++i )
    {
      v10 = rows[v8 + i];
      if ( v10 < 0 )
        v11 = &chunk->cdata[3].rowdata[(unsigned int)v4 * (v10 & 0xFFF)];
      else
        v11 = (RBX::Voxel2::Cell *)((char *)&unk_2AB09A0 + 64 * (unsigned __int64)(rows[v8 + i] & 0xFFF));
      for ( j = 0; j != v4; ++j )
      {
        if ( v11[j].material )
        {
          *lowResEmpty = 0;
          v13 = *(_DWORD *)&chunk->subChunkMask;
          if ( _bittest(&v13, ((v6 & 2) + 2 * (i & 2)) | ((unsigned int)j >> 1) & 1) )
            v7 += v11[j].occupancy + 1;
        }
      }
    }
    ++v6;
    size = v16;
  }
  while ( v17 + 1 != v15 );
  result = 1;
  if ( ((2 * v7) & 0xFFFFFE) != 0 )
    result = (2 * v7) & 0xFFFFFE;
  if ( !v7 )
    return 0;
  return result;
}


// Address: 0x1e99f00 | Name: _ZN3RBX6Voxel24Grid21eraseHigherResolutionERKNS0_6RegionEj
void __fastcall RBX::Voxel2::Grid::eraseHigherResolution(
        RBX::Voxel2::Grid *this,
        const RBX::Voxel2::Region *region,
        unsigned int maxLod)
{
  const RBX::Voxel2::Region *v3; // rbx
  int x; // ecx
  int y; // eax
  int z; // ebp
  __int64 v8; // r15
  signed int v9; // r12d
  signed int v10; // r13d
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v11; // rax
  int *v12; // r14
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer node; // rbp
  int v14; // ecx
  int v15; // edx
  __int64 v16; // r8
  void *v17; // r9
  int v18; // edi
  int v19; // ebp
  int v20; // ebx
  int v21; // edx
  int v22; // eax
  signed int v23; // esi
  int v24; // ecx
  RBX::Voxel2::CompressedBox *v25; // r12
  unsigned __int64 i; // rbp
  int v27; // edi
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer v28; // rsi
  __int64 v29; // r10
  __int64 v30; // r11
  int v31; // esi
  __int64 v32; // r13
  __int16 v33; // bx
  char *v34; // rbx
  __int64 v35; // rbp
  int v36; // edx
  int v37; // eax
  bool v38; // zf
  RBX::Voxel2::Grid *v39; // rdx
  boost::unordered::detail::value_base<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > *p_value_base; // rbx
  __int64 v41; // r15
  void *v42; // rax
  __int64 v43; // rbx
  void **v44; // rcx
  __int64 v45; // rsi
  __int64 v46; // r14
  void **v47; // rax
  __int64 v48; // r13
  __int64 v49; // rbp
  __int64 v50; // rbx
  void **v51; // r12
  __int64 v52; // r14
  __int64 v53; // r13
  void **v54; // rbp
  unsigned int v55; // r12d
  void **v56; // r14
  void *v57; // rdi
  __int64 v58; // rax
  _QWORD *v59; // rbx
  _QWORD *j; // rbp
  int v61; // [rsp+0h] [rbp-118h]
  int v62; // [rsp+0h] [rbp-118h]
  __int64 v63; // [rsp+0h] [rbp-118h]
  __int64 v64; // [rsp+0h] [rbp-118h]
  int v65; // [rsp+8h] [rbp-110h]
  __int64 v66; // [rsp+8h] [rbp-110h]
  signed int v67; // [rsp+10h] [rbp-108h]
  int v68; // [rsp+10h] [rbp-108h]
  int n; // [rsp+18h] [rbp-100h]
  __int64 na; // [rsp+18h] [rbp-100h]
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > >::node_pointer v71; // [rsp+20h] [rbp-F8h]
  unsigned int category; // [rsp+2Ch] [rbp-ECh]
  unsigned int v74; // [rsp+38h] [rbp-E0h]
  __int64 v75; // [rsp+40h] [rbp-D8h]
  int v76; // [rsp+48h] [rbp-D0h]
  uint64_t enterTimestamp; // [rsp+58h] [rbp-C0h]
  RBX::Profiler::Token token; // [rsp+60h] [rbp-B8h]
  __int64 v80; // [rsp+70h] [rbp-A8h]
  boost::unordered::detail::value_base<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> > *v81; // [rsp+80h] [rbp-98h]
  RBX::Voxel2::Region targetRegion; // [rsp+88h] [rbp-90h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+A0h] [rbp-78h] BYREF
  RBX::Voxel2::Region v84; // [rsp+B0h] [rbp-68h] BYREF
  RBX::Voxel2::Box sourceBox; // [rsp+C8h] [rbp-50h] BYREF

  if ( maxLod )
  {
    v3 = region;
    if ( ((LOBYTE(region->end_.z)
         | (unsigned __int8)(LOBYTE(region->end_.y)
                           | LOBYTE(region->end_.x)
                           | LOBYTE(region->begin_.z)
                           | LOBYTE(region->begin_.x)
                           | LOBYTE(region->begin_.y)))
        & 0xF) == 0 )
    {
      if ( !(_BYTE)byte_2AB21E0 && __cxa_guard_acquire(&byte_2AB21E0) )
      {
        qword_2AB21D8 = RBX::Profiler::getToken("Voxel", "erase", -1);
        __cxa_guard_release(&byte_2AB21E0);
        v3 = region;
      }
      token = qword_2AB21D8;
      enterTimestamp = RBX::Profiler::enterRegion(qword_2AB21D8);
      category = RBX::Memory::setCurrentCategory(dword_2AB0978);
      x = v3->begin_.x;
      y = v3->begin_.y;
      z = v3->begin_.z;
      k.y = y >> 5;
      k.x = v3->begin_.x >> 5;
      k.z = z >> 5;
      v8 = x & 0xFFFFFFE0;
      v9 = y & 0xFFFFFFE0;
      v10 = z & 0xFFFFFFE0;
      *(_QWORD *)&targetRegion.begin_.x = v8 | ((unsigned __int64)(y & 0xFFFFFFE0) << 32);
      targetRegion.begin_.z = v10;
      *(_QWORD *)&targetRegion.end_.x = (unsigned int)(v8 + 32) + ((unsigned __int64)((y & 0xFFFFFFE0) + 32) << 32);
      targetRegion.end_.z = (z & 0xFFFFFFE0) + 32;
      v67 = (y & 0xFFFFFFE0) + 32;
      v61 = targetRegion.end_.z;
      if ( (int)((x - v8)
               | (y - v9)
               | (z - v10)
               | (v8 + 32 - v3->end_.x)
               | (v9 + 32 - v3->end_.y)
               | (v10 + 32 - v3->end_.z)) < 0
        || (v11.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                          (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)this,
                          &k).node_) == 0
        || !v11.node_->value_base_.data_.data_.buf[116] )
      {
LABEL_70:
        RBX::Memory::setCurrentCategory(category);
        RBX::Profiler::leaveRegion(token, enterTimestamp);
        return;
      }
      v74 = maxLod;
      v12 = (int *)&v11.node_->value_base_.data_.data_.align_ + 29;
      node = v11.node_;
      RBX::Voxel2::markSubChunkWrite(0, (uint8_t *)&v11.node_->value_base_.data_.data_.buf[116], &targetRegion, v3);
      v71 = node;
      if ( *(_BYTE *)v12 )
      {
        v14 = v3->end_.y - v3->begin_.y;
        v15 = v3->end_.z - v3->begin_.z;
        sourceBox.sizeX = v3->end_.x - v3->begin_.x;
        sourceBox.sizeY = v14;
        sourceBox.sizeZ = v15;
        sourceBox.sliceXZ = sourceBox.sizeX * v15;
        sourceBox.data = 0;
        if ( RBX::Voxel2::copyCellsWrite(
               (RBX::Voxel2::CompressedBox *)(&node->value_base_.data_.data_.align_ + 2),
               &targetRegion,
               &sourceBox,
               v3) )
        {
          v18 = region->begin_.x;
          if ( (int)v8 >= region->begin_.x )
            v18 = v8;
          v19 = region->begin_.y;
          if ( v9 >= v19 )
            v19 = v9;
          v20 = region->begin_.z;
          if ( v10 >= v20 )
            v20 = v10;
          v21 = v8 + 32;
          if ( region->end_.x <= (int)v8 + 32 )
            v21 = region->end_.x;
          v22 = region->end_.y;
          v23 = v67;
          if ( v22 <= v67 )
            v23 = v22;
          v24 = v61;
          if ( region->end_.z <= v61 )
            v24 = region->end_.z;
          if ( v21 < v18 )
            v21 = v18;
          if ( v23 < v19 )
            v23 = v19;
          if ( v24 < v20 )
            v24 = v20;
          if ( v74 >= 2 )
          {
            n = v18 - v8;
            v76 = v19 - v9;
            v65 = v21 - v8;
            v68 = v23 - v9;
            v62 = v24 - v10;
            v25 = (RBX::Voxel2::CompressedBox *)(&v71->value_base_.data_.data_.align_ + 5);
            for ( i = 1; i < v74; ++i )
            {
              v27 = -(1 << i);
              v84.begin_.y = (v27 & v76) >> i;
              v84.begin_.x = (v27 & n) >> i;
              v84.begin_.z = (v27 & (v20 - v10)) >> i;
              v84.end_.y = (v27 & (v68 + (1 << i) - 1)) >> i;
              v84.end_.x = (v27 & (v65 + (1 << i) - 1)) >> i;
              v84.end_.z = (v27 & (v62 + (1 << i) - 1)) >> i;
              RBX::Voxel2::downsampleCells(v25, &v84, v25 - 1);
              ++v25;
            }
          }
          v28 = v71;
          v29 = *((int *)&v71->value_base_.data_.data_.align_ + 26);
          if ( v29 <= 0 )
            goto LABEL_46;
          v16 = 0;
          v17 = &unk_2AB09A0;
          v31 = 0;
          do
          {
            v32 = 0;
            do
            {
              v30 = *((_QWORD *)&v71->value_base_.data_.data_.align_ + 11);
              v33 = *(_WORD *)(v30 + 2 * (v29 * v16 + v32));
              if ( v33 < 0 )
                v34 = (char *)(*((_QWORD *)&v71->value_base_.data_.data_.align_ + 12)
                             + 2LL * (unsigned int)v29 * (v33 & 0xFFF));
              else
                v34 = (char *)&unk_2AB09A0 + 64 * (unsigned __int64)(*(_WORD *)(v30 + 2 * (v29 * v16 + v32)) & 0xFFF);
              v35 = 0;
              do
              {
                if ( v34[2 * v35] )
                {
                  v36 = *v12;
                  if ( _bittest(&v36, ((v16 & 2) + 2 * (v32 & 2)) | ((unsigned int)v35 >> 1) & 1) )
                    v31 += (unsigned __int8)v34[2 * v35 + 1] + 1;
                }
                ++v35;
              }
              while ( (unsigned int)v29 != v35 );
              ++v32;
            }
            while ( v32 != (unsigned int)v29 );
            ++v16;
          }
          while ( v16 != (unsigned int)v29 );
          v37 = 1;
          if ( ((2 * v31) & 0xFFFFFE) != 0 )
            v37 = (2 * v31) & 0xFFFFFE;
          v38 = v31 == 0;
          v28 = v71;
          if ( v38 )
LABEL_46:
            v37 = 0;
          v39 = this;
          *((_DWORD *)this + 12) += v37 - *((_DWORD *)&v28->value_base_.data_.data_.align_ + 28);
          *((_DWORD *)&v28->value_base_.data_.data_.align_ + 28) = v37;
LABEL_68:
          v59 = (_QWORD *)*((_QWORD *)v39 + 7);
          for ( j = (_QWORD *)*((_QWORD *)v39 + 8); j != v59; ++v59 )
            (*(void (__fastcall **)(_QWORD, const RBX::Voxel2::Region *, _QWORD, __int64, __int64, void *))(*(_QWORD *)*v59 + 16LL))(
              *v59,
              region,
              0,
              1,
              v16,
              v17);
        }
        goto LABEL_70;
      }
      p_value_base = &node->value_base_;
      v41 = 0;
      v81 = &node->value_base_;
      while ( 1 )
      {
        v55 = 0x20u >> v41;
        v56 = (void **)(&p_value_base->data_.data_.align_ + 3 * v41 + 2);
        if ( stru_2AB0980.value )
        {
          v57 = *v56;
          if ( *v56 == &unk_2AB19A0 )
            goto LABEL_64;
        }
        else
        {
          v57 = *v56;
        }
        operator delete(v57);
LABEL_64:
        operator delete(*((void **)&p_value_base->data_.data_.align_ + 3 * v41 + 3));
        *v56 = 0;
        *((_QWORD *)&p_value_base->data_.data_.align_ + 3 * v41 + 3) = 0;
        *((_DWORD *)&p_value_base->data_.data_.align_ + 6 * v41 + 9) = 0;
        *((_DWORD *)&p_value_base->data_.data_.align_ + 6 * v41 + 8) = v55;
        if ( stru_2AB0980.value )
        {
          *v56 = &unk_2AB19A0;
        }
        else
        {
          v42 = operator new(2 * v55 * v55);
          *v56 = v42;
          v43 = *((int *)&p_value_base->data_.data_.align_ + 6 * v41 + 8);
          if ( v43 > 0 )
          {
            v63 = (unsigned int)v43;
            memset(v42, 0, 2LL * (unsigned int)v43);
            if ( (_DWORD)v43 != 1 )
            {
              v44 = v56;
              v45 = ((_BYTE)v43 - 1) & 3;
              v80 = v43;
              na = 2LL * (unsigned int)v43;
              if ( (unsigned __int64)(unsigned int)v43 - 2 >= 3 )
              {
                v48 = 8 * v43;
                v49 = 2 * v43;
                v66 = 6 * v43;
                v50 = 4 * v43;
                v64 = v63 - v45;
                v75 = v48;
                v46 = 1;
                v47 = v44;
                do
                {
                  v51 = v47;
                  memset((char *)*v47 + v49, 0, na);
                  memset((char *)*v51 + v50, 0, na);
                  memset((char *)*v51 + v66, 0, na);
                  memset((char *)*v51 + v48, 0, na);
                  v47 = v51;
                  v46 += 4;
                  v48 += v75;
                  v66 += v75;
                  v50 += v75;
                  v49 += v75;
                }
                while ( v64 != v46 );
              }
              else
              {
                v46 = 1;
                v47 = v44;
              }
              if ( (_DWORD)v45 )
              {
                v52 = 2 * v80 * v46;
                v53 = -v45;
                do
                {
                  v54 = v47;
                  memset((char *)*v47 + v52, 0, na);
                  v47 = v54;
                  v52 += 2 * v80;
                  ++v53;
                }
                while ( v53 );
              }
            }
          }
        }
        p_value_base = v81;
        v58 = (__int64)(&v81->data_.data_.align_ + 3 * v41 + 3);
        *(_QWORD *)v58 = 0;
        *(_DWORD *)(v58 + 12) = 0;
        if ( ++v41 >= (unsigned __int64)v74 )
        {
          v39 = this;
          *((_DWORD *)this + 12) -= *((_DWORD *)&v71->value_base_.data_.data_.align_ + 28);
          *((_DWORD *)&v71->value_base_.data_.data_.align_ + 28) = 0;
          goto LABEL_68;
        }
      }
    }
  }
}


// Address: 0x1e9a730 | Name: _ZNK3RBX6Voxel24Grid7getCellEiiiNS1_13BoxReturnTypeE
RBX::Voxel2::Cell __fastcall RBX::Voxel2::Grid::getCell(
        const RBX::Voxel2::Grid *this,
        int x,
        int y,
        int z,
        RBX::Voxel2::Grid::BoxReturnType returnType)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // edx
  unsigned int v12; // r8d
  int v13; // ecx
  int v14; // r14d
  unsigned int v15; // ebp
  int v16; // edx
  __int16 v17; // cx
  __int16 *v18; // rax
  __int16 v19; // ax
  __int16 v20; // cx
  __int64 v21; // rcx
  __int16 v22; // cx
  int v23; // ebp
  int v24; // edx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  k.y = y >> 5;
  k.x = x >> 5;
  k.z = z >> 5;
  v9.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
               (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)this,
               &k).node_;
  if ( v9.node_ )
  {
    v10 = x & 0xFFFFFFE0;
    v11 = y & 0xFFFFFFE0;
    v12 = z & 0xFFFFFFE0;
    if ( returnType == RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail
      || (v13 = *((_DWORD *)&v9.node_->value_base_.data_.data_.align_ + 29),
          _bittest(&v13, ((unsigned int)y >> 3) & 2 | ((unsigned int)x >> 4) & 1 | ((unsigned int)z >> 2) & 4)) )
    {
      v14 = x - v10;
      v15 = y - v11;
      v16 = *((_DWORD *)&v9.node_->value_base_.data_.data_.align_ + 8);
      v17 = *(_WORD *)(*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 2) + 2LL * (int)(z - v12 + v16 * v15));
      if ( v17 >= 0 )
      {
LABEL_5:
        v18 = (__int16 *)((char *)&unk_2AB09A0 + 64 * (unsigned __int64)(v17 & 0xFFF) + 2 * v14);
LABEL_9:
        v22 = *v18;
        v19 = (unsigned __int8)*v18;
        v20 = v22 & 0xFF00;
        return (RBX::Voxel2::Cell)(v20 | v19);
      }
      v21 = *((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 3) + 2LL * v16 * (v17 & 0xFFFu);
    }
    else
    {
      v14 = (int)(x - v10) >> 3;
      v23 = (int)(y - v11) >> 3;
      v24 = *((_DWORD *)&v9.node_->value_base_.data_.data_.align_ + 26);
      v17 = *(_WORD *)(*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 11)
                     + 2LL * (((int)(z - v12) >> 3) + v24 * v23));
      if ( v17 >= 0 )
        goto LABEL_5;
      v21 = *((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 12) + 2LL * v24 * (v17 & 0xFFFu);
    }
    v18 = (__int16 *)(v21 + 2LL * v14);
    goto LABEL_9;
  }
  v19 = 0;
  v20 = 0;
  return (RBX::Voxel2::Cell)(v20 | v19);
}


// Address: 0x1e9a870 | Name: _ZNK3RBX6Voxel24Grid18getNonEmptyRegionsEv
RBX::Voxel2::Grid *__fastcall RBX::Voxel2::Grid::getNonEmptyRegions(RBX::Voxel2::Grid *this, _QWORD *a2)
{
  RBX::Voxel2::Grid *v2; // rbx
  __int64 *i; // r13
  __int64 v4; // r15
  char *v5; // rax
  __int64 v6; // rbp
  int v7; // r12d
  __int64 v8; // r10
  int v9; // esi
  unsigned __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rax
  void *v13; // r8
  signed __int64 v14; // r14
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rax
  __int64 v17; // rdi
  unsigned __int64 v18; // rax
  char *v19; // rbx
  char *v20; // r15
  char *v21; // rbp
  char *v22; // r12
  char *v23; // rdi
  void *v24; // rbx
  struct _Unwind_Exception *v26; // rax
  struct _Unwind_Exception *v27; // rbx
  void *v28; // rdi
  void *v30; // [rsp+18h] [rbp-40h]
  __int64 v31; // [rsp+20h] [rbp-38h]

  v2 = this;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::vector<RBX::Voxel2::Region>::reserve(this, a2[2]);
  if ( a2[2] )
  {
    for ( i = *(__int64 **)(a2[5] + 8LL * a2[1]); i; i = (__int64 *)*i )
    {
      v6 = (unsigned int)(32 * *((_DWORD *)i + 4));
      v7 = 32 * *((_DWORD *)i + 6);
      v8 = ((unsigned __int64)*((unsigned int *)i + 5) << 37) + v6;
      v9 = v7 + 32;
      v10 = ((unsigned __int64)(unsigned int)(32 * *((_DWORD *)i + 5) + 32) << 32) | (unsigned int)(v6 + 32);
      v11 = *((_QWORD *)v2 + 1);
      v12 = *((_QWORD *)v2 + 2);
      if ( v11 == v12 )
      {
        v13 = *(void **)v2;
        v14 = v11 - *(_QWORD *)v2;
        v15 = 0xAAAAAAAAAAAAAAABLL * (v14 >> 3);
        if ( v15 + 1 > 0xAAAAAAAAAAAAAAALL )
        {
          std::__vector_base_common<true>::__throw_length_error(this);
          v27 = v26;
          v28 = *(void **)this;
          if ( *(_QWORD *)this )
          {
            *((_QWORD *)this + 1) = v28;
            operator delete(v28);
          }
          _Unwind_Resume(v27);
        }
        v16 = 0xAAAAAAAAAAAAAAABLL * ((v12 - (__int64)v13) >> 3);
        v17 = 0xAAAAAAAAAAAAAAALL;
        if ( v16 > 0x555555555555554LL )
          goto LABEL_12;
        v18 = 2 * v16;
        if ( v18 < v15 + 1 )
          v18 = v15 + 1;
        v17 = v18;
        if ( v18 )
        {
LABEL_12:
          v31 = v8;
          v30 = v13;
          v4 = v17;
          v5 = (char *)operator new(24 * v17);
          v13 = v30;
          v8 = v31;
          v9 = v7 + 32;
        }
        else
        {
          v4 = 0;
          v5 = 0;
        }
        v19 = &v5[8 * (v14 >> 3)];
        v20 = &v5[24 * v4];
        *(_QWORD *)v19 = v8;
        *((_DWORD *)v19 + 2) = v7;
        *(_QWORD *)(v19 + 12) = v10;
        *((_DWORD *)v19 + 5) = v9;
        v21 = v19 + 24;
        v22 = &v19[24 * (v14 / -24)];
        if ( v14 > 0 )
        {
          v23 = &v19[24 * (v14 / -24)];
          v24 = v13;
          memcpy(v23, v13, v14);
          v13 = v24;
        }
        v2 = this;
        *(_QWORD *)this = v22;
        *((_QWORD *)this + 1) = v21;
        *((_QWORD *)this + 2) = v20;
        if ( v13 )
          operator delete(v13);
      }
      else
      {
        *(_QWORD *)v11 = v8;
        *(_DWORD *)(v11 + 8) = v7;
        *(_QWORD *)(v11 + 12) = v10;
        *(_DWORD *)(v11 + 20) = v9;
        *((_QWORD *)v2 + 1) += 24LL;
      }
    }
  }
  return v2;
}


// Address: 0x1e9aad0 | Name: _ZNK3RBX6Voxel24Grid24getNonEmptyRegionsInsideERKNS0_6RegionE
RBX::Voxel2::Grid *__fastcall RBX::Voxel2::Grid::getNonEmptyRegionsInside(
        RBX::Voxel2::Grid *this,
        const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *a2,
        int *a3)
{
  int *v3; // r8
  int v5; // eax
  int v6; // r14d
  int v7; // esi
  int v8; // edx
  int v9; // r10d
  int v10; // ecx
  unsigned __int64 v11; // rcx
  size_t size; // rdx
  int v13; // edx
  int v14; // ecx
  int v15; // ebp
  int v16; // ebp
  size_t v17; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // r15
  int v19; // ebp
  __int64 v20; // rbx
  int v21; // r12d
  int v22; // esi
  int v23; // edx
  int v24; // ecx
  int v25; // eax
  unsigned int v26; // edi
  __int64 v27; // r13
  int v28; // r10d
  __int64 v29; // rbx
  __int64 v30; // r13
  __int64 v31; // r9
  __int64 v32; // rax
  void *v33; // r11
  __int64 v34; // r9
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // rax
  __int64 v37; // rsi
  unsigned __int64 v38; // rax
  char *v39; // rax
  __int64 v40; // rdx
  char *v41; // rsi
  char *v42; // r14
  char *v43; // r12
  void *v44; // rbp
  __int64 v45; // rdx
  char *v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rax
  int v49; // r12d
  __int64 v50; // r14
  __int64 v51; // rcx
  int v52; // r13d
  int v53; // esi
  int v54; // esi
  int v55; // esi
  __int64 v56; // rbx
  __int64 v57; // r15
  __int64 v58; // rax
  void *v59; // r8
  signed __int64 v60; // r15
  unsigned __int64 v61; // rbp
  unsigned __int64 v62; // rax
  __int64 v63; // rsi
  unsigned __int64 v64; // rax
  char *v65; // rsi
  char *v66; // rdi
  void *v67; // rbp
  struct _Unwind_Exception *v69; // rax
  struct _Unwind_Exception *v70; // rbx
  void *v71; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+10h] [rbp-98h] BYREF
  __int64 v74; // [rsp+20h] [rbp-88h]
  void *src; // [rsp+28h] [rbp-80h]
  const RBX::Voxel2::Region *v76; // [rsp+30h] [rbp-78h]
  size_t n; // [rsp+38h] [rbp-70h]
  void *v78; // [rsp+40h] [rbp-68h]
  int *v79; // [rsp+48h] [rbp-60h]
  _OWORD v80[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v81; // [rsp+70h] [rbp-38h]

  v3 = a3;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = *a3;
  v6 = a3[3];
  if ( *a3 == v6 || (v7 = a3[1], v8 = a3[4], v7 == v8) || (v9 = v3[2], v10 = v3[5], v9 == v10) )
    v11 = 0;
  else
    v11 = ((__int64)((unsigned int)(((v6 - 1) >> 5) + 1)
                   + ((unsigned __int64)(unsigned int)(((v8 - 1) >> 5) + 1) << 32)
                   - ((unsigned __int64)(unsigned int)(v7 >> 5) << 32)) >> 32)
        * (((v6 - 1) >> 5) + 1 - (v5 >> 5))
        * (__int64)(((v10 - 1) >> 5) + 1 - (v9 >> 5));
  size = a2->size_;
  v79 = v3;
  if ( v11 >= 2 * size )
  {
    if ( size )
    {
      next = a2->buckets_[a2->bucket_count_].next_;
      if ( next )
      {
        while ( 1 )
        {
          v19 = 32 * LODWORD(next[2].next_);
          v20 = (unsigned int)(32 * HIDWORD(next[2].next_));
          v21 = 32 * LODWORD(next[3].next_);
          v22 = v19 + 32;
          v23 = v20 + 32;
          v24 = v21 + 32;
          if ( v19 < v5 )
            v19 = v5;
          v25 = v3[1];
          if ( (int)v20 < v25 )
            v20 = (unsigned int)v25;
          if ( v21 < v3[2] )
            v21 = v3[2];
          if ( v6 <= v22 )
            v22 = v6;
          if ( v3[4] <= v23 )
            v23 = v3[4];
          if ( v3[5] <= v24 )
            v24 = v3[5];
          v26 = v22;
          if ( v22 < v19 )
            v26 = v19;
          v27 = (unsigned int)v23;
          if ( v23 < (int)v20 )
            v27 = (unsigned int)v20;
          v28 = v24;
          if ( v24 < v21 )
            v28 = v21;
          if ( v19 < v22 && (int)v20 < v23 && v21 < v24 )
          {
            v29 = v20 << 32;
            v30 = v27 << 32;
            v31 = *((_QWORD *)this + 1);
            v32 = *((_QWORD *)this + 2);
            if ( v31 == v32 )
            {
              v33 = *(void **)this;
              v34 = v31 - *(_QWORD *)this;
              v35 = 0xAAAAAAAAAAAAAAABLL * (v34 >> 3);
              if ( v35 + 1 > 0xAAAAAAAAAAAAAAALL )
                goto LABEL_97;
              v36 = 0xAAAAAAAAAAAAAAABLL * ((v32 - (__int64)v33) >> 3);
              v37 = 0xAAAAAAAAAAAAAAALL;
              if ( v36 >= 0x555555555555555LL )
                goto LABEL_46;
              v38 = 2 * v36;
              if ( v38 < v35 + 1 )
                v38 = v35 + 1;
              v37 = v38;
              if ( v38 )
              {
LABEL_46:
                src = *(void **)this;
                LODWORD(v76) = v26;
                n = v34;
                LODWORD(v74) = v28;
                v78 = (void *)v37;
                v39 = (char *)operator new(24 * v37);
                v28 = v74;
                v34 = n;
                v33 = src;
                v40 = v37;
              }
              else
              {
                v40 = 0;
                v39 = 0;
              }
              v41 = &v39[24 * v35];
              v42 = &v39[24 * v40];
              *(_QWORD *)v41 = (unsigned int)v19 | (unsigned __int64)v29;
              *((_DWORD *)v41 + 2) = v21;
              *(_QWORD *)(v41 + 12) = v26 | (unsigned __int64)v30;
              *((_DWORD *)v41 + 5) = v28;
              v43 = &v41[24 * (v34 / -24)];
              if ( v34 > 0 )
              {
                v44 = v33;
                memcpy(&v41[24 * (v34 / -24)], v33, v34);
                v33 = v44;
              }
              *(_QWORD *)this = v43;
              *((_QWORD *)this + 1) = v41 + 24;
              *((_QWORD *)this + 2) = v42;
              v3 = v79;
              if ( v33 )
              {
                operator delete(v33);
                v3 = v79;
              }
            }
            else
            {
              *(_QWORD *)v31 = (unsigned int)v19 | (unsigned __int64)v29;
              *(_DWORD *)(v31 + 8) = v21;
              *(_QWORD *)(v31 + 12) = v26 | (unsigned __int64)v30;
              *(_DWORD *)(v31 + 20) = v28;
              *((_QWORD *)this + 1) += 24LL;
            }
          }
          next = next->next_;
          if ( !next )
            break;
          v5 = *v3;
          v6 = v3[3];
        }
      }
    }
  }
  else
  {
    if ( v5 == v6 || (v13 = v3[1], v13 == v3[4]) || (v14 = v3[2], v15 = v3[5], v14 == v15) )
    {
      memset(v80, 0, 24);
      v16 = 0;
      v74 = 0;
      v17 = 0;
    }
    else
    {
      v17 = (unsigned int)(((v6 - 1) >> 5) + 1);
      v16 = ((v15 - 1) >> 5) + 1;
      v74 = (unsigned int)(((v3[4] - 1) >> 5) + 1);
      DWORD1(v80[0]) = v13 >> 5;
      LODWORD(v80[0]) = v5 >> 5;
      DWORD2(v80[0]) = v14 >> 5;
      *(_QWORD *)((char *)v80 + 12) = v17 + (v74 << 32);
      DWORD1(v80[1]) = v16;
    }
    k = *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)v80;
    if ( LODWORD(v80[0]) != (_DWORD)v17 || k.y != (_DWORD)v74 || DWORD2(v80[0]) != v16 )
    {
      n = v17;
      v76 = (const RBX::Voxel2::Region *)a2;
      LODWORD(src) = v16;
      do
      {
        if ( boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
               a2,
               &k).node_ )
        {
          v47 = (unsigned int)(32 * k.x);
          v48 = (unsigned int)(32 * k.y);
          v49 = 32 * k.z;
          v50 = (unsigned int)(v47 + 32);
          v51 = (unsigned int)(v48 + 32);
          v52 = 32 * k.z + 32;
          v53 = v79[1];
          if ( (int)v47 < *v79 )
            v47 = (unsigned int)*v79;
          if ( (int)v48 < v53 )
            v48 = (unsigned int)v53;
          if ( v49 < v79[2] )
            v49 = v79[2];
          v54 = v79[3];
          if ( v54 <= (int)v50 )
            v50 = (unsigned int)v54;
          v55 = v79[4];
          if ( v55 <= (int)v51 )
            v51 = (unsigned int)v55;
          if ( v79[5] <= v52 )
            v52 = v79[5];
          if ( (int)v50 < (int)v47 )
            v50 = (unsigned int)v47;
          if ( (int)v51 < (int)v48 )
            v51 = (unsigned int)v48;
          if ( v52 < v49 )
            v52 = v49;
          v17 = (v51 << 32) | v50;
          v56 = (v48 << 32) | v47;
          v57 = *((_QWORD *)this + 1);
          v58 = *((_QWORD *)this + 2);
          if ( v57 == v58 )
          {
            v59 = *(void **)this;
            v60 = v57 - *(_QWORD *)this;
            v61 = 0xAAAAAAAAAAAAAAABLL * (v60 >> 3);
            if ( v61 + 1 > 0xAAAAAAAAAAAAAAALL )
            {
              std::__vector_base_common<true>::__throw_length_error(this);
LABEL_97:
              std::__vector_base_common<true>::__throw_length_error(this);
              v70 = v69;
              v71 = *(void **)this;
              if ( *(_QWORD *)this )
              {
                *((_QWORD *)this + 1) = v71;
                operator delete(v71);
              }
              _Unwind_Resume(v70);
            }
            v62 = 0xAAAAAAAAAAAAAAABLL * ((v58 - (__int64)v59) >> 3);
            v63 = 0xAAAAAAAAAAAAAAALL;
            if ( v62 >= 0x555555555555555LL )
              goto LABEL_81;
            v64 = 2 * v62;
            if ( v64 < v61 + 1 )
              v64 = v61 + 1;
            v63 = v64;
            if ( v64 )
            {
LABEL_81:
              v78 = *(void **)this;
              v81 = v63;
              v46 = (char *)operator new(24 * v63);
              v59 = v78;
              v45 = v81;
            }
            else
            {
              v45 = 0;
              v46 = 0;
            }
            v65 = &v46[8 * (v60 >> 3)];
            v66 = &v46[24 * v45];
            *(_QWORD *)v65 = v56;
            *((_DWORD *)v65 + 2) = v49;
            *(_QWORD *)(v65 + 12) = v17;
            *((_DWORD *)v65 + 5) = v52;
            if ( v60 > 0 )
            {
              v67 = v59;
              memcpy(&v65[24 * (v60 / -24)], v59, v60);
              v59 = v67;
            }
            *(_QWORD *)this = &v65[24 * (v60 / -24)];
            *((_QWORD *)this + 1) = v65 + 24;
            *((_QWORD *)this + 2) = v66;
            LODWORD(v17) = n;
            a2 = (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)v76;
            v16 = (int)src;
            if ( v59 )
              operator delete(v59);
          }
          else
          {
            *(_QWORD *)v57 = v56;
            *(_DWORD *)(v57 + 8) = v49;
            *(_QWORD *)(v57 + 12) = v17;
            *(_DWORD *)(v57 + 20) = v52;
            *((_QWORD *)this + 1) += 24LL;
            LODWORD(v17) = n;
            a2 = (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)v76;
            v16 = (int)src;
          }
        }
        if ( ++k.x == HIDWORD(v80[0]) )
        {
          k.x = v80[0];
          if ( ++k.y == LODWORD(v80[1]) )
          {
            k.y = DWORD1(v80[0]);
            if ( ++k.z == DWORD1(v80[1]) )
              k = *((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)v80
                  + 1);
          }
        }
      }
      while ( k.x != (_DWORD)v17 || k.y != (_DWORD)v74 || k.z != v16 );
    }
  }
  return this;
}


// Address: 0x1e9b1b0 | Name: _ZNK3RBX6Voxel24Grid26getNonEmptyCellCountApproxEv
unsigned int __fastcall RBX::Voxel2::Grid::getNonEmptyCellCountApprox(const RBX::Voxel2::Grid *this)
{
  return *((_DWORD *)this + 12);
}


// Address: 0x1e9b1c0 | Name: _ZNK3RBX6Voxel24Grid9serializeERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Voxel2::Grid::serialize(const RBX::Voxel2::Grid *this, std::string *result)
{
  bool v2; // zf
  __int64 *v3; // rbp
  RBX::Vector3int32 *v4; // r14
  char *v5; // rsi
  RBX::Vector3int32 *v6; // rbx
  RBX::Vector3int32 *v7; // r12
  unsigned __int64 v8; // r14
  char *v9; // rax
  _QWORD *v10; // r13
  signed __int64 v11; // r12
  unsigned __int64 v12; // rbx
  RBX::Vector3int32 *v13; // rdi
  RBX::Vector3int32 *v14; // r15
  _BYTE *v15; // rdi
  __int64 v16; // rsi
  int x; // eax
  int v18; // r13d
  int v19; // r15d
  unsigned int v20; // ebp
  int z; // r14d
  int v22; // ebx
  int y; // r12d
  std::string *v24; // rbp
  int v25; // r12d
  int v26; // r14d
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v27; // r14
  __int64 v28; // r15
  unsigned __int64 v29; // rsi
  char *v30; // rdx
  unsigned int v31; // r8d
  int v32; // edi
  unsigned __int16 v33; // bp
  int v34; // ecx
  int v35; // r9d
  __int16 v36; // r10
  char *v37; // r10
  __int64 i; // rsi
  unsigned int v39; // r13d
  char v40; // bl
  char v41; // r11
  char v42; // al
  unsigned int v43; // ebp
  int v44; // r12d
  _BYTE *v45; // rdx
  _BYTE *v46; // rdx
  _BYTE *v47; // rdx
  _BYTE *v48; // rdx
  _BYTE *v49; // rdx
  std::string *v50; // rdi
  char v51; // bl
  char v52; // r10
  char v53; // al
  unsigned int v54; // r9d
  int v55; // esi
  _BYTE *v56; // rdx
  _BYTE *v57; // rdx
  _BYTE *v58; // rdx
  _BYTE *v59; // rdx
  _BYTE *v60; // rdx
  struct _Unwind_Exception *v61; // rax
  struct _Unwind_Exception *v62; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-A0h] BYREF
  void **v64; // [rsp+18h] [rbp-90h]
  void *ptr[2]; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector3int32 *v66; // [rsp+30h] [rbp-78h]
  std::__less<RBX::Vector3int32,RBX::Vector3int32> __comp[16]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v68; // [rsp+50h] [rbp-58h]
  std::string *v69; // [rsp+60h] [rbp-48h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v70; // [rsp+68h] [rbp-40h]
  __int64 v71; // [rsp+70h] [rbp-38h]

  std::string::push_back(result, 1);
  v69 = result;
  std::string::push_back(result, 5);
  *(_OWORD *)ptr = 0;
  v66 = 0;
  v2 = *((_QWORD *)this + 2) == 0;
  v70 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)this;
  if ( v2 || (v3 = *(__int64 **)(*((_QWORD *)this + 5) + 8LL * *((_QWORD *)this + 1))) == 0 )
  {
    v64 = &ptr[1];
    v6 = 0;
    v4 = 0;
  }
  else
  {
    v64 = &ptr[1];
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do
    {
      v10 = v3 + 2;
      if ( v6 == v7 )
      {
        v11 = (char *)v7 - v5;
        v12 = 0xAAAAAAAAAAAAAAABLL * (v11 >> 2);
        if ( v12 + 1 > 0x1555555555555555LL )
        {
          std::__vector_base_common<true>::__throw_length_error(ptr);
          v62 = v61;
          if ( ptr[0] )
          {
            ptr[1] = ptr[0];
            operator delete(ptr[0]);
          }
          _Unwind_Resume(v62);
        }
        v8 = 0x1555555555555555LL;
        if ( v12 > 0xAAAAAAAAAAAAAA9LL )
          goto LABEL_12;
        v8 = 0x5555555555555556LL * (v11 >> 2);
        if ( v8 < v12 + 1 )
          v8 = v12 + 1;
        if ( v8 )
        {
LABEL_12:
          v9 = (char *)operator new(12 * v8);
        }
        else
        {
          v8 = 0;
          v9 = 0;
        }
        v13 = (RBX::Vector3int32 *)&v9[4 * (v11 >> 2)];
        v14 = (RBX::Vector3int32 *)&v9[12 * v8];
        v13->z = *((_DWORD *)v3 + 6);
        *(_QWORD *)&v13->x = *v10;
        v6 = v13 + 1;
        v4 = &v13[v11 / -12];
        if ( v11 > 0 )
          memcpy(&v13[v11 / -12], v5, v11);
        ptr[0] = &v13[v11 / -12];
        ptr[1] = &v13[1];
        v66 = v14;
        if ( v5 )
          operator delete(v5);
        v5 = (char *)&v13[v11 / -12];
        v7 = v14;
      }
      else
      {
        v6->z = *((_DWORD *)v3 + 6);
        *(_QWORD *)&v6->x = *v10;
        ptr[1] = ++v6;
      }
      v3 = (__int64 *)*v3;
    }
    while ( v3 );
  }
  std::__sort<std::__less<RBX::Vector3int32,RBX::Vector3int32> &,RBX::Vector3int32*>(v4, v6, __comp);
  *(_OWORD *)&__comp[0].gap0 = 0;
  v68 = 0;
  v15 = ptr[0];
  if ( *v64 != ptr[0] )
  {
    v16 = 0;
    x = 0;
    v18 = 0;
    v19 = 0;
    while ( 1 )
    {
      v71 = v16;
      k = *(boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::Voxel2::Grid::Chunk> >,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&v15[12 * v16];
      z = k.z;
      v22 = k.x - x;
      y = k.y;
      v24 = v69;
      std::string::push_back(v69, (unsigned int)((k.x - x) >> 24));
      v25 = y - v18;
      std::string::push_back(v24, (unsigned int)(v25 >> 24));
      v26 = z - v19;
      std::string::push_back(v24, (unsigned int)(v26 >> 24));
      std::string::push_back(v24, (unsigned int)SBYTE2(v22));
      std::string::push_back(v24, (unsigned int)SBYTE2(v25));
      std::string::push_back(v24, (unsigned int)SBYTE2(v26));
      std::string::push_back(v24, (unsigned int)SBYTE1(v22));
      std::string::push_back(v24, (unsigned int)SBYTE1(v25));
      std::string::push_back(v24, (unsigned int)SBYTE1(v26));
      std::string::push_back(v24, (unsigned int)(char)v22);
      std::string::push_back(v24, (unsigned int)(char)v25);
      std::string::push_back(v24, (unsigned int)(char)v26);
      v27.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::Voxel2::Grid::Chunk>>,RBX::Vector3int32,RBX::Voxel2::Grid::Chunk,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                    v70,
                    &k).node_;
      v28 = *((unsigned int *)&v27.node_->value_base_.data_.data_.align_ + 8);
      v29 = 2 * (int)v28 * (int)v28 * (int)v28;
      v30 = *(char **)&__comp[0].gap0;
      if ( *(_QWORD *)&__comp[8].gap0 - *(_QWORD *)&__comp[0].gap0 >= v29 )
      {
        if ( *(_QWORD *)&__comp[8].gap0 - *(_QWORD *)&__comp[0].gap0 > v29 )
          *(_QWORD *)&__comp[8].gap0 = *(_QWORD *)&__comp[0].gap0 + v29;
        if ( (int)v28 <= 0 )
        {
LABEL_100:
          v50 = v69;
          goto LABEL_103;
        }
      }
      else
      {
        std::vector<char>::__append(
          (std::vector<char> *)__comp,
          v29 - (*(_QWORD *)&__comp[8].gap0 - *(_QWORD *)&__comp[0].gap0));
        v30 = *(char **)&__comp[0].gap0;
        if ( (int)v28 <= 0 )
          goto LABEL_100;
      }
      v31 = 0;
      v32 = 0;
      LOBYTE(v33) = 0;
      LOBYTE(v34) = 0;
      do
      {
        v35 = 0;
        do
        {
          v36 = *(_WORD *)(*((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 2)
                         + 2LL * (v35 + v32 * *((_DWORD *)&v27.node_->value_base_.data_.data_.align_ + 8)));
          if ( v36 < 0 )
            v37 = (char *)(*((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3)
                         + 2LL * *((_DWORD *)&v27.node_->value_base_.data_.data_.align_ + 8) * (v36 & 0xFFFu));
          else
            v37 = (char *)&unk_2AB09A0
                + 64
                * (unsigned __int64)(*(_WORD *)(*((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 2)
                                              + 2LL
                                              * (v35 + v32 * *((_DWORD *)&v27.node_->value_base_.data_.data_.align_ + 8)))
                                   & 0xFFF);
          for ( i = 0; i != v28; ++i )
          {
            if ( v37[2 * i] == (_BYTE)v33 && v37[2 * i + 1] == (_BYTE)v34 )
            {
              ++v31;
              continue;
            }
            if ( !v31 )
              goto LABEL_70;
            v40 = (_BYTE)v33 != 0 && (_BYTE)v34 != 0xFF;
            v41 = v33 | (v40 << 6);
            if ( v31 >= 0x101 )
            {
              v42 = v41 | 0x80;
              v43 = v31 - 257;
              if ( ((((unsigned __int16)(v31 - 257) >> 8) + 1) & 3) != 0 )
              {
                v44 = -((((unsigned __int16)(v31 - 257) >> 8) + 1) & 3);
                v39 = v31;
                do
                {
                  *v30 = v42;
                  if ( v40 )
                  {
                    v30[1] = v34;
                    v45 = v30 + 2;
                  }
                  else
                  {
                    v45 = v30 + 1;
                  }
                  *v45 = -1;
                  v30 = v45 + 1;
                  v39 -= 256;
                  ++v44;
                }
                while ( v44 );
                if ( v43 >= 0x300 )
                {
                  do
                  {
LABEL_51:
                    *v30 = v42;
                    if ( v40 )
                    {
                      v30[1] = v34;
                      v46 = v30 + 2;
                    }
                    else
                    {
                      v46 = v30 + 1;
                    }
                    *v46 = -1;
                    v46[1] = v42;
                    if ( v40 )
                    {
                      v46[2] = v34;
                      v47 = v46 + 3;
                    }
                    else
                    {
                      v47 = v46 + 2;
                    }
                    *v47 = -1;
                    v47[1] = v42;
                    if ( v40 )
                    {
                      v47[2] = v34;
                      v48 = v47 + 3;
                    }
                    else
                    {
                      v48 = v47 + 2;
                    }
                    *v48 = -1;
                    v48[1] = v42;
                    if ( v40 )
                    {
                      v48[2] = v34;
                      v49 = v48 + 3;
                    }
                    else
                    {
                      v49 = v48 + 2;
                    }
                    *v49 = -1;
                    v30 = v49 + 1;
                    v39 -= 1024;
                  }
                  while ( v39 > 0x100 );
                }
              }
              else
              {
                v39 = v31;
                if ( v43 >= 0x300 )
                  goto LABEL_51;
              }
              v31 = v31 - (v43 & 0xFFFFFF00) - 256;
            }
            *v30 = v41 | ((v31 > 1) << 7);
            if ( v40 )
            {
              v30[1] = v34;
              v30 += 2;
              if ( v31 < 2 )
                goto LABEL_70;
LABEL_69:
              *v30++ = v31 - 1;
              goto LABEL_70;
            }
            ++v30;
            if ( v31 >= 2 )
              goto LABEL_69;
LABEL_70:
            v33 = *(_WORD *)&v37[2 * i];
            v34 = HIBYTE(v33);
            v31 = 1;
          }
          ++v35;
        }
        while ( v35 != (_DWORD)v28 );
        ++v32;
      }
      while ( v32 != (_DWORD)v28 );
      v50 = v69;
      if ( !v31 )
        goto LABEL_103;
      v51 = (_BYTE)v33 != 0 && (_BYTE)v34 != 0xFF;
      v52 = v33 | (v51 << 6);
      if ( v31 >= 0x101 )
      {
        v53 = v52 | 0x80;
        v54 = v31 - 257;
        if ( ((((unsigned __int16)(v31 - 257) >> 8) + 1) & 3) != 0 )
        {
          v55 = -((((unsigned __int16)(v31 - 257) >> 8) + 1) & 3);
          v20 = v31;
          do
          {
            *v30 = v53;
            if ( v51 )
            {
              v30[1] = v34;
              v56 = v30 + 2;
            }
            else
            {
              v56 = v30 + 1;
            }
            *v56 = -1;
            v30 = v56 + 1;
            v20 -= 256;
            ++v55;
          }
          while ( v55 );
          if ( v54 >= 0x300 )
          {
            do
            {
LABEL_83:
              *v30 = v53;
              if ( v51 )
              {
                v30[1] = v34;
                v57 = v30 + 2;
              }
              else
              {
                v57 = v30 + 1;
              }
              *v57 = -1;
              v57[1] = v53;
              if ( v51 )
              {
                v57[2] = v34;
                v58 = v57 + 3;
              }
              else
              {
                v58 = v57 + 2;
              }
              *v58 = -1;
              v58[1] = v53;
              if ( v51 )
              {
                v58[2] = v34;
                v59 = v58 + 3;
              }
              else
              {
                v59 = v58 + 2;
              }
              *v59 = -1;
              v59[1] = v53;
              if ( v51 )
              {
                v59[2] = v34;
                v60 = v59 + 3;
              }
              else
              {
                v60 = v59 + 2;
              }
              *v60 = -1;
              v30 = v60 + 1;
              v20 -= 1024;
            }
            while ( v20 > 0x100 );
          }
        }
        else
        {
          v20 = v31;
          if ( v54 >= 0x300 )
            goto LABEL_83;
        }
        v31 = v31 - (v54 & 0xFFFFFF00) - 256;
      }
      *v30 = v52 | ((v31 > 1) << 7);
      if ( !v51 )
      {
        ++v30;
        if ( v31 < 2 )
          goto LABEL_103;
LABEL_102:
        *v30++ = v31 - 1;
        goto LABEL_103;
      }
      v30[1] = v34;
      v30 += 2;
      if ( v31 >= 2 )
        goto LABEL_102;
LABEL_103:
      std::string::__append_forward_unsafe<char *>(v50, *(char **)&__comp[0].gap0, v30);
      x = k.x;
      v18 = k.y;
      v19 = k.z;
      v16 = v71 + 1;
      v15 = ptr[0];
      if ( v71 + 1 >= 0xAAAAAAAAAAAAAAABLL * ((signed __int64)((__int64)*v64 - (unsigned __int64)ptr[0]) >> 2) )
      {
        if ( *(_QWORD *)&__comp[0].gap0 )
        {
          *(_QWORD *)&__comp[8].gap0 = *(_QWORD *)&__comp[0].gap0;
          operator delete(*(void **)&__comp[0].gap0);
          v15 = ptr[0];
        }
        break;
      }
    }
  }
  if ( v15 )
  {
    *v64 = v15;
    operator delete(v15);
  }
}


// Address: 0x1e9ba30 | Name: _ZN3RBX6Voxel24Grid11deserializeERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Voxel2::Grid::deserialize(RBX::Voxel2::Grid *this, const std::string *data)
{
  char v3; // r8
  unsigned __int64 v4; // r9
  size_t v5; // rsi
  unsigned __int64 v6; // rax
  char *v7; // rdi
  char *v8; // rcx
  unsigned int v9; // r14d
  int v10; // r15d
  int v11; // r12d
  size_t v12; // rax
  int v13; // r13d
  size_t v14; // rdx
  size_t v15; // rdx
  size_t v16; // rbx
  int v17; // r15d
  int v18; // r12d
  int v19; // ebx
  int v20; // r14d
  int v21; // ebp
  int v22; // r13d
  int v23; // eax
  __int64 v24; // rax
  unsigned __int64 v25; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  RBX *exception; // rbp
  size_t v28; // [rsp+0h] [rbp-D8h] BYREF
  int v29; // [rsp+Ch] [rbp-CCh]
  int v30; // [rsp+10h] [rbp-C8h]
  unsigned int v31; // [rsp+14h] [rbp-C4h]
  int v32; // [rsp+18h] [rbp-C0h]
  int v33; // [rsp+1Ch] [rbp-BCh]
  int v34; // [rsp+20h] [rbp-B8h]
  int v35; // [rsp+24h] [rbp-B4h]
  int v36; // [rsp+28h] [rbp-B0h]
  int v37; // [rsp+2Ch] [rbp-ACh]
  int v38; // [rsp+30h] [rbp-A8h]
  int v39; // [rsp+34h] [rbp-A4h]
  char *v40; // [rsp+38h] [rbp-A0h]
  void *ptr[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v42; // [rsp+50h] [rbp-88h]
  RBX::Voxel2::Box result; // [rsp+60h] [rbp-78h] BYREF
  const std::string *v44; // [rsp+80h] [rbp-58h]
  RBX::Voxel2::Grid *v45; // [rsp+88h] [rbp-50h]
  RBX::Voxel2::Region region; // [rsp+90h] [rbp-48h] BYREF

  v45 = this;
  v3 = *(_BYTE *)data;
  v4 = (unsigned __int64)*(unsigned __int8 *)data >> 1;
  v5 = *((_QWORD *)data + 1);
  v6 = v5;
  if ( (v3 & 1) == 0 )
    v6 = v4;
  if ( !v6 )
    return;
  v7 = (char *)*((_QWORD *)data + 2);
  v8 = v7;
  v40 = (char *)data + 1;
  if ( (v3 & 1) == 0 )
    v8 = (char *)data + 1;
  v28 = 1;
  if ( *v8 != 1 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Error while decoding data: unsupported version");
    goto LABEL_46;
  }
  if ( v6 <= 1 )
    RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", 1);
  v28 = 2;
  v9 = (unsigned __int8)v8[1];
  v10 = 1 << v8[1];
  if ( v9 >= 9 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Error while decoding data: malformed chunk size");
LABEL_46:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  *(_OWORD *)ptr = 0;
  v42 = 0;
  result.sizeX = v10;
  result.sizeY = v10;
  result.sizeZ = v10;
  result.sliceXZ = v10 << v9;
  result.data = 0;
  if ( v6 >= 3 )
  {
    if ( (v3 & 1) == 0 )
      v5 = v4;
    if ( v5 < 3 )
    {
      v16 = 2;
LABEL_33:
      v28 = v16;
      RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v16);
    }
    if ( (v3 & 1) == 0 )
      v7 = v40;
    v11 = 0;
    v12 = 2;
    v13 = 0;
    v29 = 0;
    v44 = data;
    v31 = v9;
    v30 = v10;
    while ( 1 )
    {
      v14 = v12 + 1;
      if ( v12 + 1 >= v5 )
      {
LABEL_41:
        v28 = v14;
        RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v14);
      }
      v15 = v12 + 2;
      if ( v12 + 2 >= v5 )
        goto LABEL_42;
      v16 = v12 + 3;
      if ( v12 + 3 >= v5 )
        goto LABEL_33;
      v14 = v12 + 4;
      if ( v12 + 4 >= v5 )
        goto LABEL_41;
      v15 = v12 + 5;
      if ( v12 + 5 >= v5 )
      {
LABEL_42:
        v28 = v15;
        RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v15);
      }
      v16 = v12 + 6;
      if ( v12 + 6 >= v5 )
        goto LABEL_33;
      v14 = v12 + 7;
      if ( v12 + 7 >= v5 )
        goto LABEL_41;
      v15 = v12 + 8;
      if ( v12 + 8 >= v5 )
        goto LABEL_42;
      v16 = v12 + 9;
      if ( v12 + 9 >= v5 )
        goto LABEL_33;
      v14 = v12 + 10;
      if ( v12 + 10 >= v5 )
        goto LABEL_41;
      v15 = v12 + 11;
      if ( v12 + 11 >= v5 )
        goto LABEL_42;
      v38 = v13;
      v39 = v11;
      v17 = (unsigned __int8)v7[v12];
      v18 = (unsigned __int8)v7[v12 + 1];
      v19 = (unsigned __int8)v7[v12 + 2];
      v20 = (unsigned __int8)v7[v12 + 3];
      v34 = (unsigned __int8)v7[v12 + 4];
      v37 = (unsigned __int8)v7[v12 + 5];
      v21 = (unsigned __int8)v7[v12 + 6];
      v22 = (unsigned __int8)v7[v12 + 7];
      v36 = (unsigned __int8)v7[v12 + 8];
      v32 = (unsigned __int8)v7[v12 + 9];
      v33 = (unsigned __int8)v7[v12 + 10];
      v35 = (unsigned __int8)v7[v12 + 11];
      v28 = v12 + 12;
      RBX::Voxel2::decodeChunk(v7, v5, &v28, &result, (std::vector<RBX::Voxel2::Cell> *)ptr);
      v23 = v38 + (v18 << 24) + (v34 << 16);
      v11 = v32 + v39 + (v17 << 24) + (v20 << 16) + (v21 << 8);
      v13 = v33 + v23 + (v22 << 8);
      v24 = (unsigned int)(v11 << v31);
      *(_QWORD *)&region.begin_.x = v24 + ((unsigned __int64)(unsigned int)(v13 << v31) << 32);
      v29 += v35 + (v19 << 24) + (v37 << 16) + (v36 << 8);
      region.begin_.z = v29 << v31;
      region.end_.y = v30 + (v13 << v31);
      region.end_.x = v30 + v24;
      region.end_.z = v30 + (v29 << v31);
      RBX::Voxel2::Grid::write(v45, &region, &result, 0);
      v16 = v28;
      v5 = (unsigned __int64)*(unsigned __int8 *)v44 >> 1;
      v25 = *((_QWORD *)v44 + 1);
      if ( (*(_BYTE *)v44 & 1) == 0 )
        v25 = (unsigned __int64)*(unsigned __int8 *)v44 >> 1;
      if ( v28 >= v25 )
        break;
      v7 = v40;
      if ( (*(_BYTE *)v44 & 1) != 0 )
      {
        v7 = (char *)*((_QWORD *)v44 + 2);
        v5 = *((_QWORD *)v44 + 1);
      }
      v12 = v28;
      if ( v28 >= v5 )
        goto LABEL_33;
    }
    pi = result.data.pn.pi_;
    if ( result.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&result.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1e9bef0 | Name: _ZN3RBX6Voxel2L14downsampleCellEPKNS0_4CellES3_S3_S3_
RBX::Voxel2::Cell __fastcall RBX::Voxel2::downsampleCell(
        const RBX::Voxel2::Cell *r00,
        const RBX::Voxel2::Cell *r01,
        const RBX::Voxel2::Cell *r10_0,
        const RBX::Voxel2::Cell *r11_0)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r14
  __int64 v7; // r10
  unsigned __int8 material; // r15
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // r9
  unsigned __int8 v11; // bl
  int v12; // ebp
  unsigned int v13; // eax
  int occupancy; // r12d
  int v15; // r13d
  int v16; // esi
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  int v20; // ecx
  int v21; // ebp
  int v22; // eax
  __int64 v23; // rsi
  unsigned __int64 v24; // r12
  bool v25; // cc
  _BYTE *v26; // rsi
  int v27; // eax
  unsigned __int8 v28; // r13
  unsigned __int64 v29; // r13
  unsigned __int64 v30; // r14
  __int64 v31; // rbp
  bool v32; // cc
  _BYTE *v33; // rsi
  int v34; // eax
  __int64 v35; // r8
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rdi
  __int64 v38; // rbp
  bool v39; // cc
  _BYTE *v40; // rsi
  int v41; // eax
  __int64 v42; // r11
  unsigned __int64 v43; // rbp
  bool v44; // cc
  _BYTE *v45; // rdx
  __int64 v46; // r12
  unsigned int v47; // r15d
  unsigned __int64 v48; // rsi
  bool v49; // cc
  unsigned int v50; // eax
  unsigned __int8 v51; // dl
  __int64 v52; // rdi
  unsigned __int64 v53; // rcx
  bool v54; // cc
  unsigned int v55; // r11d
  _BYTE v56[4]; // [rsp+0h] [rbp-80h] BYREF
  int v57; // [rsp+4h] [rbp-7Ch]
  _BYTE v58[4]; // [rsp+8h] [rbp-78h] BYREF
  int v59; // [rsp+Ch] [rbp-74h]
  unsigned __int8 v60; // [rsp+17h] [rbp-69h]
  unsigned __int64 v61; // [rsp+18h] [rbp-68h]
  unsigned __int64 v62; // [rsp+20h] [rbp-60h]
  int v63; // [rsp+2Ch] [rbp-54h]
  __int64 v64; // [rsp+30h] [rbp-50h]
  __int64 v65; // [rsp+38h] [rbp-48h]
  __int64 v66; // [rsp+40h] [rbp-40h]
  __int64 v67; // [rsp+48h] [rbp-38h]

  LOBYTE(v7) = r00->material;
  material = r00[1].material;
  LOBYTE(v5) = r01->material;
  v9 = r01[1].material;
  LOBYTE(v6) = r10_0->material;
  v10 = r10_0[1].material;
  LOBYTE(v4) = r11_0->material;
  v11 = r11_0[1].material;
  if ( r00->material != material
    || (_BYTE)v7 != (_BYTE)v5
    || (_BYTE)v7 != v9
    || (_BYTE)v7 != (_BYTE)v6
    || (_BYTE)v7 != v10
    || (_BYTE)v7 != (_BYTE)v4
    || (_BYTE)v7 != v11 )
  {
    occupancy = r00->occupancy;
    v64 = r00[1].occupancy;
    v15 = r01->occupancy;
    v16 = r01[1].occupancy;
    v61 = v5;
    v63 = r10_0->occupancy;
    v65 = r10_0[1].occupancy;
    v62 = v6;
    v17 = (material != 0) - ((_BYTE)v7 == 0) - (((_BYTE)v5 == 0) - 1) - ((v9 == 0) - 1) - (((_BYTE)v6 == 0) - 1);
    v18 = r11_0->occupancy;
    v67 = r11_0[1].occupancy;
    v66 = v4;
    v60 = v11;
    v19 = occupancy + v17 - ((v10 == 0) - 1) - (((_BYTE)v4 == 0) - 1) - ((v11 == 0) - 1);
    v20 = v15;
    v21 = v16;
    v22 = v16 + v15 + v64 + v19;
    v58[0] = v7;
    v59 = occupancy;
    v56[0] = material;
    v57 = v64;
    if ( (_BYTE)v7 == material )
    {
      v23 = (unsigned int)(occupancy + v64);
      LODWORD(v24) = 0;
    }
    else
    {
      if ( (_BYTE)occupancy == (_BYTE)v64 )
        v25 = (unsigned __int8)v7 <= material;
      else
        v25 = (unsigned __int8)occupancy <= (unsigned __int8)v64;
      v26 = v56;
      if ( !v25 )
        v26 = v58;
      v7 = *(_QWORD *)v26;
      v24 = *(_QWORD *)v26 & 0xFFFFFFFFFFFFFF00LL;
      v23 = HIDWORD(*(_QWORD *)v26);
    }
    v27 = v63 + v22;
    v58[0] = v61;
    v59 = v15;
    v56[0] = v9;
    v28 = v21;
    v57 = v21;
    if ( (_BYTE)v61 == v9 )
    {
      v29 = (unsigned int)(v20 + v21);
      LODWORD(v30) = 0;
    }
    else
    {
      v31 = v23;
      if ( (_BYTE)v20 == v28 )
        v32 = (unsigned __int8)v61 <= v9;
      else
        v32 = (unsigned __int8)v20 <= v28;
      v33 = v56;
      if ( !v32 )
        v33 = v58;
      v30 = *(_QWORD *)v33 & 0xFFFFFFFFFFFFFF00LL;
      v61 = *(_QWORD *)v33;
      v29 = HIDWORD(v61);
      v23 = v31;
    }
    v34 = v65 + v27;
    v58[0] = v62;
    v59 = v63;
    v56[0] = v10;
    v57 = v65;
    LOBYTE(v35) = v66;
    if ( (_BYTE)v62 == v10 )
    {
      v36 = (unsigned int)(v63 + v65);
      LODWORD(v37) = 0;
    }
    else
    {
      v38 = v23;
      if ( (_BYTE)v63 == (_BYTE)v65 )
        v39 = (unsigned __int8)v62 <= v10;
      else
        v39 = (unsigned __int8)v63 <= (unsigned __int8)v65;
      v40 = v56;
      if ( !v39 )
        v40 = v58;
      v37 = *(_QWORD *)v40 & 0xFFFFFFFFFFFFFF00LL;
      v62 = *(_QWORD *)v40;
      v36 = HIDWORD(v62);
      v23 = v38;
    }
    v41 = v18 + v34;
    v58[0] = v66;
    v59 = v18;
    v56[0] = v60;
    v57 = v67;
    if ( (_BYTE)v66 == v60 )
    {
      v42 = (unsigned int)(v67 + v18);
      LODWORD(v43) = 0;
    }
    else
    {
      if ( (_BYTE)v18 == (_BYTE)v67 )
        v44 = (unsigned __int8)v66 <= v60;
      else
        v44 = (unsigned __int8)v18 <= (unsigned __int8)v67;
      v45 = v56;
      if ( !v44 )
        v45 = v58;
      v35 = *(_QWORD *)v45;
      v43 = *(_QWORD *)v45 & 0xFFFFFFFFFFFFFF00LL;
      v42 = HIDWORD(*(_QWORD *)v45);
    }
    if ( (_BYTE)v7 == (_BYTE)v61 )
    {
      LODWORD(v29) = v23 + v29;
    }
    else
    {
      v46 = (v23 << 32) | (unsigned int)v24 & 0xFFFFFF00;
      v47 = v23;
      v48 = (v29 << 32) | (unsigned int)v30 & 0xFFFFFF00 | (unsigned __int8)v61;
      v49 = v47 <= (unsigned int)v29;
      if ( v47 == (_DWORD)v29 )
        v49 = (unsigned __int8)v7 <= (unsigned __int8)v61;
      if ( !v49 )
        v48 = v46 | (unsigned __int8)v7;
      v29 = HIDWORD(v48);
      LOBYTE(v7) = v48;
    }
    v50 = v67 + v41 + 8;
    v51 = v62;
    if ( (_BYTE)v62 == (_BYTE)v35 )
    {
      LODWORD(v42) = v36 + v42;
    }
    else
    {
      v52 = (v36 << 32) | (unsigned int)v37 & 0xFFFFFF00;
      v53 = (v42 << 32) | (unsigned int)v43 & 0xFFFFFF00 | (unsigned __int8)v35;
      v54 = (unsigned int)v36 <= (unsigned int)v42;
      if ( (_DWORD)v36 == (_DWORD)v42 )
        v54 = (unsigned __int8)v62 <= (unsigned __int8)v35;
      if ( !v54 )
        v53 = v52 | (unsigned __int8)v62;
      v42 = HIDWORD(v53);
      v51 = v53;
    }
    v13 = v50 >> 3;
    if ( (_BYTE)v7 == v51 )
      goto LABEL_59;
    v55 = 2 * v42;
    if ( (_DWORD)v29 == v55 )
    {
      if ( (unsigned __int8)v7 > v51 )
      {
LABEL_59:
        LOWORD(v13) = v13 + 255;
        v12 = (unsigned __int8)v7;
        return (RBX::Voxel2::Cell)((((unsigned __int16)v13 & (unsigned __int16)(-v12 >> 31)) << 8) | (unsigned __int8)v7);
      }
    }
    else if ( (unsigned int)v29 > v55 )
    {
      goto LABEL_59;
    }
    LOBYTE(v7) = v51;
    goto LABEL_59;
  }
  v12 = (unsigned __int8)v7;
  v13 = (r11_0[1].occupancy
       + r11_0->occupancy
       + r00->occupancy
       + r00[1].occupancy
       + r01->occupancy
       + r10_0->occupancy
       + 2 * (unsigned int)r10_0[1].occupancy
       + 7) >> 3;
  return (RBX::Voxel2::Cell)((((unsigned __int16)v13 & (unsigned __int16)(-v12 >> 31)) << 8) | (unsigned __int8)v7);
}


// Address: 0x1e9c530 | Name: _ZN3RBX6Voxel213CompressedBox10reallocateEv
void __fastcall RBX::Voxel2::CompressedBox::reallocate(RBX::Voxel2::CompressedBox *this)
{
  RBX::Voxel2::CompressedBox *v1; // r14
  int size; // r13d
  unsigned int v3; // eax
  uint16_t *rows; // rcx
  unsigned __int64 v5; // rsi
  int v6; // ebx
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  __m128i si128; // xmm3
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  __m128i v12; // xmm4
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  uint16_t *v15; // r14
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r15
  int v18; // r12d
  __int16 v19; // si
  char *v20; // rsi
  void **p_rowdata; // rax
  RBX::Voxel2::Cell *v22; // [rsp+8h] [rbp-50h]
  void **v23; // [rsp+10h] [rbp-48h]
  RBX::Voxel2::CompressedBox *v24; // [rsp+18h] [rbp-40h]

  v1 = this;
  size = this->size;
  v3 = size * size;
  if ( !(size * size) )
  {
    v22 = 0;
    v6 = 0;
    goto LABEL_23;
  }
  rows = this->rows;
  if ( v3 > 7 )
  {
    v5 = v3 & 0x7FFFFFF8;
    if ( v5 == 8 )
    {
      v10 = 0;
      v8 = 0;
      v11 = 0;
    }
    else
    {
      v7 = (((unsigned __int8)((v5 - 8) >> 3) + 1) & 1) - (((v5 - 8) >> 3) + 1);
      v8 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EA900);
      v10 = 0;
      v11 = 0;
      do
      {
        v10 = _mm_sub_epi32(
                _mm_sub_epi32(
                  v10,
                  _mm_cmpgt_epi32(_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&rows[v8]), (__m128i)0LL), si128)),
                _mm_cmpgt_epi32(
                  _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&rows[v8 + 8]), (__m128i)0LL),
                  si128));
        v11 = _mm_sub_epi32(
                _mm_sub_epi32(
                  v11,
                  _mm_cmpgt_epi32(
                    _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&rows[v8 + 4]), (__m128i)0LL),
                    si128)),
                _mm_cmpgt_epi32(
                  _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&rows[v8 + 12]), (__m128i)0LL),
                  si128));
        v8 += 16;
        v7 += 2LL;
      }
      while ( v7 );
      if ( (((unsigned __int8)((v5 - 8) >> 3) + 1) & 1) == 0 )
      {
LABEL_10:
        v13 = _mm_add_epi32(v10, v11);
        v14 = _mm_add_epi32(_mm_shuffle_epi32(v13, 78), v13);
        v6 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v14, 229), v14));
        if ( v5 == v3 )
          goto LABEL_12;
        goto LABEL_11;
      }
    }
    v12 = _mm_load_si128((const __m128i *)&xmmword_3EA900);
    v11 = _mm_sub_epi32(
            v11,
            _mm_cmpgt_epi32(_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&rows[v8 + 4]), (__m128i)0LL), v12));
    v10 = _mm_sub_epi32(
            v10,
            _mm_cmpgt_epi32(_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&rows[v8]), (__m128i)0LL), v12));
    goto LABEL_10;
  }
  v5 = 0;
  v6 = 0;
  do
LABEL_11:
    v6 += rows[v5++] > 0x3FFFu;
  while ( v5 < v3 );
LABEL_12:
  if ( v6 )
  {
    v22 = (RBX::Voxel2::Cell *)operator new(2LL * (unsigned int)(v6 * size));
    size = v1->size;
    v3 = size * size;
    if ( size * size )
      goto LABEL_14;
LABEL_23:
    p_rowdata = (void **)&v1->rowdata;
    goto LABEL_24;
  }
  v6 = 0;
  v22 = 0;
  if ( !v3 )
    goto LABEL_23;
LABEL_14:
  v23 = (void **)&v1->rowdata;
  v24 = v1;
  v15 = v1->rows;
  v16 = v3;
  v17 = 0;
  v18 = 0;
  do
  {
    v19 = v15[v17];
    if ( (v19 & 0xC000) != 0 )
    {
      if ( v19 < 0 )
        v20 = (char *)*v23 + 2 * size * (v19 & 0xFFFu);
      else
        v20 = (char *)&unk_2AB09A0 + 64 * (unsigned __int64)(v15[v17] & 0xFFF);
      memcpy(&v22[v18 * size], v20, 2LL * size);
      v15[v17] = v18++ | 0x8000;
    }
    ++v17;
  }
  while ( v17 < v16 );
  v1 = v24;
  p_rowdata = v23;
LABEL_24:
  operator delete(*p_rowdata);
  v1->rowdata = v22;
  v1->rowcount = v6;
}


// Address: 0x1e9c810 | Name: _ZN3RBX6Voxel24Grid5ChunkD2Ev
void __fastcall RBX::Voxel2::Grid::Chunk::~Chunk(RBX::Voxel2::Grid::Chunk *this)
{
  uint16_t *rows; // rdi
  uint16_t *v3; // rdi
  uint16_t *v4; // rdi
  uint16_t *v5; // rdi

  if ( !stru_2AB0980.value )
  {
    rows = this->cdata[3].rows;
    goto LABEL_5;
  }
  rows = this->cdata[3].rows;
  if ( rows != (uint16_t *)&unk_2AB19A0 )
LABEL_5:
    operator delete(rows);
  operator delete(this->cdata[3].rowdata);
  if ( !stru_2AB0980.value )
  {
    v3 = this->cdata[2].rows;
    goto LABEL_10;
  }
  v3 = this->cdata[2].rows;
  if ( v3 != (uint16_t *)&unk_2AB19A0 )
LABEL_10:
    operator delete(v3);
  operator delete(this->cdata[2].rowdata);
  if ( !stru_2AB0980.value )
  {
    v4 = this->cdata[1].rows;
    goto LABEL_15;
  }
  v4 = this->cdata[1].rows;
  if ( v4 != (uint16_t *)&unk_2AB19A0 )
LABEL_15:
    operator delete(v4);
  operator delete(this->cdata[1].rowdata);
  if ( stru_2AB0980.value )
  {
    v5 = this->cdata[0].rows;
    if ( this->cdata[0].rows == (uint16_t *)&unk_2AB19A0 )
      goto LABEL_21;
  }
  else
  {
    v5 = this->cdata[0].rows;
  }
  operator delete(v5);
LABEL_21:
  operator delete(this->cdata[0].rowdata);
}


// Address: 0x1e9cf10 | Name: _ZN3RBX6Voxel24Grid5ChunkC2Ev
void __fastcall RBX::Voxel2::Grid::Chunk::Chunk(RBX::Voxel2::Grid::Chunk *this)
{
  RBX::Voxel2::Grid::Chunk *v1; // r12
  uint16_t *v2; // rax
  __int64 size; // rbx
  __int64 v4; // rbx
  uint16_t *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbx
  uint16_t *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  uint16_t *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rbp
  __int64 v18; // rbx
  __int64 v19; // rbp
  __int64 v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // r12
  __int64 v24; // rbx
  __int64 v25; // rbp
  __int64 v26; // rbp
  __int64 v27; // rcx
  __int64 v28; // r14
  __int64 v29; // r12
  __int64 v30; // rbx
  __int64 v31; // rbp
  __int64 v32; // rbp
  __int64 v33; // rcx
  __int64 v34; // r14
  __int64 v35; // r12
  __int64 v36; // rbx
  __int64 v37; // rbp
  unsigned __int64 v38; // [rsp+0h] [rbp-68h]
  unsigned __int64 v39; // [rsp+0h] [rbp-68h]
  unsigned __int64 v40; // [rsp+0h] [rbp-68h]
  unsigned __int64 v41; // [rsp+0h] [rbp-68h]
  __int64 n; // [rsp+8h] [rbp-60h]
  __int64 na; // [rsp+8h] [rbp-60h]
  __int64 nb; // [rsp+8h] [rbp-60h]
  __int64 nc; // [rsp+8h] [rbp-60h]
  RBX::Voxel2::Grid::Chunk *v46; // [rsp+10h] [rbp-58h]
  RBX::Voxel2::Grid::Chunk *v47; // [rsp+10h] [rbp-58h]
  RBX::Voxel2::Grid::Chunk *v48; // [rsp+10h] [rbp-58h]
  __int64 v49; // [rsp+18h] [rbp-50h]
  __int64 v50; // [rsp+18h] [rbp-50h]
  __int64 v51; // [rsp+18h] [rbp-50h]
  __int64 v52; // [rsp+18h] [rbp-50h]
  __int64 v53; // [rsp+20h] [rbp-48h]
  __int64 v54; // [rsp+20h] [rbp-48h]
  __int64 v55; // [rsp+20h] [rbp-48h]
  __int64 v56; // [rsp+20h] [rbp-48h]
  __int64 v57; // [rsp+28h] [rbp-40h]
  __int64 v58; // [rsp+28h] [rbp-40h]
  __int64 v59; // [rsp+28h] [rbp-40h]
  __int64 v60; // [rsp+28h] [rbp-40h]
  __int64 v61; // [rsp+30h] [rbp-38h]
  __int64 v62; // [rsp+30h] [rbp-38h]
  __int64 v63; // [rsp+30h] [rbp-38h]
  __int64 v64; // [rsp+30h] [rbp-38h]

  v1 = this;
  *(_OWORD *)&this->cdata[0].size = 0;
  *(_OWORD *)&this->cdata[3].rowdata = 0;
  *(_OWORD *)&this->cdata[2].size = 0;
  *(_OWORD *)&this->cdata[2].rows = 0;
  *(_OWORD *)&this->cdata[1].rowdata = 0;
  *(_OWORD *)&this->cdata[0].rows = 0;
  this->volume = 0;
  this->subChunkMask = -1;
  this->cdata[0].size = 32;
  if ( stru_2AB0980.value )
  {
    this->cdata[0].rows = (uint16_t *)&unk_2AB19A0;
  }
  else
  {
    v2 = (uint16_t *)operator new(0x800u);
    this->cdata[0].rows = v2;
    size = this->cdata[0].size;
    if ( size > 0 )
    {
      memset(v2, 0, 2LL * (unsigned int)size);
      if ( (_DWORD)size != 1 )
      {
        v57 = size;
        n = 2LL * (unsigned int)size;
        v53 = ((_BYTE)size - 1) & 3;
        if ( (unsigned __int64)(unsigned int)size - 2 >= 3 )
        {
          v14 = 8 * size;
          v15 = 2 * size;
          v16 = 6 * size;
          v17 = 4 * size;
          v38 = (unsigned int)size - (unsigned __int64)(((_BYTE)size - 1) & 3);
          v4 = 1;
          v61 = v14;
          do
          {
            v49 = v15;
            memset((char *)this->cdata[0].rows + v15, 0, n);
            memset((char *)this->cdata[0].rows + v17, 0, n);
            memset((char *)this->cdata[0].rows + v16, 0, n);
            memset((char *)this->cdata[0].rows + v14, 0, n);
            v4 += 4;
            v14 += v61;
            v16 += v61;
            v17 += v61;
            v15 = v61 + v49;
          }
          while ( v38 != v4 );
        }
        else
        {
          v4 = 1;
        }
        v1 = this;
        if ( (_DWORD)v53 )
        {
          v18 = v57 * v4;
          v19 = -v53;
          do
          {
            memset(&this->cdata[0].rows[v18], 0, n);
            v18 += v57;
            ++v19;
          }
          while ( v19 );
        }
      }
    }
  }
  v1->cdata[0].rowdata = 0;
  v1->cdata[0].rowcount = 0;
  v1->cdata[1].size = 16;
  if ( stru_2AB0980.value )
  {
    v1->cdata[1].rows = (uint16_t *)&unk_2AB19A0;
  }
  else
  {
    v5 = (uint16_t *)operator new(0x200u);
    v1->cdata[1].rows = v5;
    v6 = v1->cdata[1].size;
    if ( v6 > 0 )
    {
      memset(v5, 0, 2LL * (unsigned int)v6);
      if ( (_DWORD)v6 != 1 )
      {
        v58 = v6;
        na = 2LL * (unsigned int)v6;
        v54 = ((_BYTE)v6 - 1) & 3;
        v46 = v1;
        if ( (unsigned __int64)(unsigned int)v6 - 2 >= 3 )
        {
          v20 = 8 * v6;
          v21 = 2 * v6;
          v22 = 6 * v6;
          v23 = 4 * v6;
          v39 = (unsigned int)v6 - (unsigned __int64)(((_BYTE)v6 - 1) & 3);
          v7 = 1;
          v62 = v20;
          do
          {
            v50 = v21;
            memset((char *)v46->cdata[1].rows + v21, 0, na);
            memset((char *)v46->cdata[1].rows + v23, 0, na);
            memset((char *)v46->cdata[1].rows + v22, 0, na);
            memset((char *)v46->cdata[1].rows + v20, 0, na);
            v7 += 4;
            v20 += v62;
            v22 += v62;
            v21 = v62 + v50;
            v23 += v62;
          }
          while ( v39 != v7 );
        }
        else
        {
          v7 = 1;
        }
        v1 = v46;
        if ( (_DWORD)v54 )
        {
          v24 = v58 * v7;
          v25 = -v54;
          do
          {
            memset(&v46->cdata[1].rows[v24], 0, na);
            v24 += v58;
            ++v25;
          }
          while ( v25 );
        }
      }
    }
  }
  v1->cdata[1].rowdata = 0;
  v1->cdata[1].rowcount = 0;
  v1->cdata[2].size = 8;
  if ( stru_2AB0980.value )
  {
    v1->cdata[2].rows = (uint16_t *)&unk_2AB19A0;
  }
  else
  {
    v8 = (uint16_t *)operator new(0x80u);
    v1->cdata[2].rows = v8;
    v9 = v1->cdata[2].size;
    if ( v9 > 0 )
    {
      memset(v8, 0, 2LL * (unsigned int)v9);
      if ( (_DWORD)v9 != 1 )
      {
        v59 = v9;
        nb = 2LL * (unsigned int)v9;
        v55 = ((_BYTE)v9 - 1) & 3;
        v47 = v1;
        if ( (unsigned __int64)(unsigned int)v9 - 2 >= 3 )
        {
          v26 = 8 * v9;
          v27 = 2 * v9;
          v28 = 6 * v9;
          v29 = 4 * v9;
          v40 = (unsigned int)v9 - (unsigned __int64)(((_BYTE)v9 - 1) & 3);
          v10 = 1;
          v63 = v26;
          do
          {
            v51 = v27;
            memset((char *)v47->cdata[2].rows + v27, 0, nb);
            memset((char *)v47->cdata[2].rows + v29, 0, nb);
            memset((char *)v47->cdata[2].rows + v28, 0, nb);
            memset((char *)v47->cdata[2].rows + v26, 0, nb);
            v10 += 4;
            v26 += v63;
            v28 += v63;
            v27 = v63 + v51;
            v29 += v63;
          }
          while ( v40 != v10 );
        }
        else
        {
          v10 = 1;
        }
        v1 = v47;
        if ( (_DWORD)v55 )
        {
          v30 = v59 * v10;
          v31 = -v55;
          do
          {
            memset(&v47->cdata[2].rows[v30], 0, nb);
            v30 += v59;
            ++v31;
          }
          while ( v31 );
        }
      }
    }
  }
  v1->cdata[2].rowdata = 0;
  v1->cdata[2].rowcount = 0;
  v1->cdata[3].size = 4;
  if ( stru_2AB0980.value )
  {
    v1->cdata[3].rows = (uint16_t *)&unk_2AB19A0;
  }
  else
  {
    v11 = (uint16_t *)operator new(0x20u);
    v1->cdata[3].rows = v11;
    v12 = v1->cdata[3].size;
    if ( v12 > 0 )
    {
      memset(v11, 0, 2LL * (unsigned int)v12);
      if ( (_DWORD)v12 != 1 )
      {
        v60 = v12;
        nc = 2LL * (unsigned int)v12;
        v56 = ((_BYTE)v12 - 1) & 3;
        v48 = v1;
        if ( (unsigned __int64)(unsigned int)v12 - 2 >= 3 )
        {
          v32 = 8 * v12;
          v33 = 2 * v12;
          v34 = 6 * v12;
          v35 = 4 * v12;
          v41 = (unsigned int)v12 - (unsigned __int64)(((_BYTE)v12 - 1) & 3);
          v13 = 1;
          v64 = v32;
          do
          {
            v52 = v33;
            memset((char *)v48->cdata[3].rows + v33, 0, nc);
            memset((char *)v48->cdata[3].rows + v35, 0, nc);
            memset((char *)v48->cdata[3].rows + v34, 0, nc);
            memset((char *)v48->cdata[3].rows + v32, 0, nc);
            v13 += 4;
            v32 += v64;
            v34 += v64;
            v33 = v64 + v52;
            v35 += v64;
          }
          while ( v41 != v13 );
        }
        else
        {
          v13 = 1;
        }
        v1 = v48;
        if ( (_DWORD)v56 )
        {
          v36 = v60 * v13;
          v37 = -v56;
          do
          {
            memset(&v48->cdata[3].rows[v36], 0, nc);
            v36 += v60;
            ++v37;
          }
          while ( v37 );
        }
      }
    }
  }
  v1->cdata[3].rowdata = 0;
  v1->cdata[3].rowcount = 0;
}


// Address: 0x1e9d940 | Name: _GLOBAL__sub_I_Grid.cpp
void __cdecl GLOBAL__sub_I_Grid_cpp()
{
  qword_2AB0960 = (__int64)boost::system::generic_category();
  qword_2AB0968 = (__int64)boost::system::generic_category();
  qword_2AB0970 = (__int64)boost::system::system_category();
  dword_2AB0978 = RBX::Memory::registerCategory("terrain/grid", RBX::Memory::DeveloperTag::DeveloperTag_TerrainVoxels);
  stru_2AB0980.value = 0;
  stru_2AB0980.name = "GridUseConstRows";
  dword_2AB0990 = FLog::RegisterFlag("GridUseConstRows", &stru_2AB0980, FastVarType::FASTVARTYPE_STATIC);
  memset(&unk_2AB09A0, 0, 0x1000u);
  word_2AB21A0 = 0;
}


