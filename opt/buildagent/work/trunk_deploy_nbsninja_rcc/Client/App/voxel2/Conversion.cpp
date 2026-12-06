// Address: 0x1e94e80 | Name: _ZN3RBX6Voxel210Conversion19deserializeLegacyV1ERNS0_4GridERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Voxel2::Conversion::deserializeLegacyV1(RBX::Voxel2::Grid *grid, const std::string *data)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // ebp
  __int16 v6; // r14
  __int16 v7; // r15
  __int16 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r12
  char *v12; // rdx
  unsigned __int8 v13; // cl
  unsigned int v14; // ebp
  unsigned int v15; // r12d
  __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type v18; // bx
  unsigned int i; // ebp
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  __int16 v21; // cx
  int v22; // eax
  boost::detail::sp_counted_base *pi; // rbx
  RBX *v24; // rbp
  RBX *exception; // rbp
  RBX *v26; // r14
  RBX *v27; // r14
  unsigned int v28; // [rsp+0h] [rbp-B8h]
  int v29; // [rsp+4h] [rbp-B4h]
  RBX::Voxel2::Box box; // [rsp+8h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+28h] [rbp-90h]
  __int64 v32; // [rsp+30h] [rbp-88h]
  __int64 v33; // [rsp+38h] [rbp-80h]
  __int64 v34; // [rsp+40h] [rbp-78h]
  RBX::Voxel2::Grid *v35; // [rsp+48h] [rbp-70h]
  __int64 v36; // [rsp+50h] [rbp-68h]
  __int64 v37; // [rsp+58h] [rbp-60h]
  char *v38; // [rsp+60h] [rbp-58h]
  const std::string *v39; // [rsp+68h] [rbp-50h]
  RBX::Voxel2::Region region; // [rsp+70h] [rbp-48h] BYREF

  v35 = grid;
  v39 = data;
  v38 = (char *)data + 1;
  v2 = 0;
  v28 = 0;
  do
  {
    v31 = v2;
    v3 = ((v2 << 48) - 0x8000000000000LL) >> 43;
    v33 = (unsigned int)(v3 + 32);
    v32 = (unsigned int)v3;
    v4 = 0;
    do
    {
      v34 = v4;
      v36 = v33 + (v4 << 36) + 0x1000000000LL;
      v37 = v32 + (v4 << 36);
      v5 = 0;
      do
      {
        v29 = v5;
        RBX::Voxel2::Box::Box(&box, 32, 16, 32);
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do
        {
          v9 = *(unsigned __int8 *)v39;
          if ( (v9 & 1) != 0 )
          {
            v10 = *((_QWORD *)v39 + 1);
            if ( v10 <= v28 )
              goto LABEL_36;
          }
          else
          {
            v10 = v9 >> 1;
            if ( v9 >> 1 <= v28 )
            {
LABEL_36:
              exception = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(exception, "Error while decoding data: unexpected end at offset %u", v28);
              __cxa_throw(
                exception,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
          }
          v11 = v28 + 1;
          v12 = v38;
          if ( (v9 & 1) != 0 )
            v12 = (char *)*((_QWORD *)v39 + 2);
          if ( v10 <= v11 )
          {
            v24 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v24, "Error while decoding data: unexpected end at offset %u", v11);
            __cxa_throw(
              v24,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v13 = v12[v28];
          v14 = v28 + 2;
          v15 = (unsigned __int8)v12[v11];
          if ( v15 == 255 )
          {
            v16 = v14;
            if ( v10 <= v14 )
            {
              v27 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v27, "Error while decoding data: unexpected end at offset %u", v14);
              __cxa_throw(
                v27,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v17 = v28 + 3;
            if ( v10 <= v17 )
            {
              v26 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v26, "Error while decoding data: unexpected end at offset %u", v17);
              __cxa_throw(
                v26,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v15 = (unsigned __int8)v12[v17] | ((unsigned __int8)v12[v16] << 8);
            v14 = v28 + 4;
          }
          v28 = v14;
          if ( v15 )
          {
            v18 = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)((0x506020004041003uLL >> ((8 * v13)
                                                                                                  & 0x38
                                                                                                  ^ 0x20u))
                                                                        & 0x17
                                                                        | ((word_3E4E40[(v13 >> 3) & 7 ^ 4]
                                                                          & (unsigned __int16)((signed int)-((0x506020004041003uLL >> ((8 * v13) & 0x38 ^ 0x20u)) & 0x17) >> 31)) << 8));
            for ( i = 0; i < v15; ++i )
            {
              px = box.data.px;
              if ( !box.data.px )
              {
                RBX::Voxel2::Box::allocate(&box);
                px = box.data.px;
              }
              v21 = v6;
              px[v8++ + v6 * box.sizeX + box.sliceXZ * v7] = v18;
              v22 = v8;
              HIBYTE(v6) = 0;
              if ( v8 > 31 )
                v8 = 0;
              LOBYTE(v6) = v22 > 31;
              v6 += v21;
              if ( v6 > 31 )
              {
                if ( ++v7 > 15 )
                  goto LABEL_27;
                v6 = 0;
              }
            }
          }
        }
        while ( v7 < 16 );
LABEL_27:
        *(_QWORD *)&region.begin_.x = v37;
        region.begin_.z = ((v29 << 16) - 0x80000) >> 11;
        *(_QWORD *)&region.end_.x = v36;
        region.end_.z = region.begin_.z + 32;
        RBX::Voxel2::Grid::write(v35, &region, &box, 0);
        pi = box.data.pn.pi_;
        if ( box.data.pn.pi_ && !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        v5 = v29 + 1;
      }
      while ( (unsigned int)(v29 + 1) < 0x10 );
      v4 = v34 + 1;
    }
    while ( (unsigned __int64)(v34 + 1) < 4 );
    v2 = v31 + 1;
  }
  while ( (unsigned __int64)(v31 + 1) < 0x10 );
}


// Address: 0x1e952c0 | Name: _ZN3RBX6Voxel210Conversion19deserializeLegacyV2ERNS0_4GridERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Voxel2::Conversion::deserializeLegacyV2(RBX::Voxel2::Grid *grid, const std::string *data)
{
  __int64 v2; // rax
  const RBX::Vector3int16 *v3; // r13
  unsigned int *p_readOffset; // r12
  int v5; // ebp
  __int64 v6; // rbx
  unsigned int *v7; // rbx
  const RBX::Vector3int16 *v8; // r12
  __int64 v9; // r13
  unsigned int *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rbx
  int v13; // [rsp+0h] [rbp-48h] BYREF
  __int16 v14; // [rsp+4h] [rbp-44h]
  unsigned int readOffset; // [rsp+Ch] [rbp-3Ch] BYREF
  __int64 v16; // [rsp+10h] [rbp-38h]

  readOffset = 0;
  v2 = 0;
  v3 = (const RBX::Vector3int16 *)&v13;
  p_readOffset = &readOffset;
  do
  {
    v16 = v2;
    v5 = (unsigned __int16)(v2 - 8);
    v6 = 4294967280LL;
    do
    {
      v13 = v5;
      v14 = (unsigned __int16)&stru_10008 + v6;
      RBX::Voxel2::Conversion::deserializeLegacyChunkV2(grid, v3, data, p_readOffset);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (_DWORD)v6 );
    v7 = p_readOffset;
    v8 = v3;
    v9 = 4294967280LL;
    do
    {
      v14 = (unsigned __int16)&stru_10008 + v9;
      v13 = v5 + 0x10000;
      RBX::Voxel2::Conversion::deserializeLegacyChunkV2(grid, v8, data, v7);
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (_DWORD)v9 );
    v10 = v7;
    v11 = 4294967280LL;
    v3 = v8;
    p_readOffset = v10;
    do
    {
      v14 = (unsigned __int16)&stru_10008 + v11;
      v13 = v5 + 0x20000;
      RBX::Voxel2::Conversion::deserializeLegacyChunkV2(grid, v3, data, p_readOffset);
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (_DWORD)v11 );
    v12 = 4294967280LL;
    do
    {
      v14 = (unsigned __int16)&stru_10008 + v12;
      v13 = v5 + 196608;
      RBX::Voxel2::Conversion::deserializeLegacyChunkV2(grid, v3, data, p_readOffset);
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (_DWORD)v12 );
    v2 = (unsigned int)(v16 + 1);
  }
  while ( (_DWORD)v16 != 15 );
}


// Address: 0x1e95420 | Name: _ZN3RBX6Voxel210ConversionL24deserializeLegacyChunkV2ERNS0_4GridERKN3G3D12Vector3int16ERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEERj
void __fastcall RBX::Voxel2::Conversion::deserializeLegacyChunkV2(
        RBX::Voxel2::Grid *grid,
        const RBX::Vector3int16 *chunkId,
        const std::string *data,
        unsigned int *readOffset)
{
  int v6; // r14d
  __int64 v7; // r12
  unsigned __int8 UInt8; // r15
  unsigned int v9; // eax
  unsigned __int8 v10; // r13
  size_t v11; // rbp
  __int64 v12; // r15
  int v13; // r14d
  unsigned __int8 v14; // r12
  unsigned int v15; // eax
  unsigned __int8 v16; // r13
  size_t v17; // rbp
  unsigned int v18; // ebp
  int v19; // ecx
  char *v20; // rsi
  char *v21; // rdi
  unsigned int i; // r14d
  int v23; // r12d
  unsigned int j; // r15d
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int8 v27; // bl
  __int16 v28; // r13
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rcx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  unsigned int v32; // eax
  int v33; // edx
  unsigned __int64 v34; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  char *ptr; // [rsp+0h] [rbp-98h]
  std::string *v37; // [rsp+8h] [rbp-90h]
  char *v38; // [rsp+10h] [rbp-88h]
  unsigned int *v39; // [rsp+18h] [rbp-80h]
  RBX::Voxel2::Box box; // [rsp+20h] [rbp-78h] BYREF
  RBX::Voxel2::Grid *v41; // [rsp+40h] [rbp-58h]
  const RBX::Vector3int16 *v42; // [rsp+48h] [rbp-50h]
  RBX::Voxel2::Region region; // [rsp+50h] [rbp-48h] BYREF

  v42 = chunkId;
  v6 = 0;
  v38 = (char *)operator new(0x4000u);
  memset(v38, 0, 0x4000u);
  v41 = grid;
  ptr = (char *)operator new(0x4000u);
  memset(ptr, 0, 0x4000u);
  v7 = 0;
  v39 = readOffset;
  v37 = data;
  do
  {
    UInt8 = RBX::Voxel2::Conversion::readUInt8(data, readOffset);
    LOBYTE(v9) = RBX::Voxel2::Conversion::readUInt8(data, readOffset);
    if ( (_BYTE)v9 == 0xFF )
    {
      v10 = RBX::Voxel2::Conversion::readUInt8(v37, readOffset);
      v9 = (v10 << 8) | RBX::Voxel2::Conversion::readUInt8(v37, readOffset);
    }
    else
    {
      v9 = (unsigned __int8)v9;
    }
    data = v37;
    v11 = (unsigned int)(0x4000 - v6);
    if ( (unsigned int)v11 >= v9 )
      v11 = v9;
    memset(&v38[v7], UInt8, v11);
    v7 = (unsigned int)(v6 + v11);
    v6 = v7;
    readOffset = v39;
  }
  while ( (unsigned int)v7 < 0x4000 );
  v12 = 0;
  v13 = 0;
  do
  {
    v14 = RBX::Voxel2::Conversion::readUInt8(data, readOffset);
    LOBYTE(v15) = RBX::Voxel2::Conversion::readUInt8(data, readOffset);
    if ( (_BYTE)v15 == 0xFF )
    {
      v16 = RBX::Voxel2::Conversion::readUInt8(v37, readOffset);
      v15 = (v16 << 8) | RBX::Voxel2::Conversion::readUInt8(v37, readOffset);
    }
    else
    {
      v15 = (unsigned __int8)v15;
    }
    data = v37;
    v17 = (unsigned int)(0x4000 - v13);
    if ( (unsigned int)v17 >= v15 )
      v17 = v15;
    memset(&ptr[v12], v14, v17);
    v12 = (unsigned int)(v13 + v17);
    v13 = v12;
    readOffset = v39;
  }
  while ( (unsigned int)v12 < 0x4000 );
  RBX::Voxel2::Box::Box(&box, 32, 16, 32);
  v18 = 0;
  v19 = 0;
  v20 = v38;
  v21 = ptr;
  do
  {
    for ( i = 0; i < 0x20; ++i )
    {
      v23 = v19;
      for ( j = 0; j < 0x20; ++j )
      {
        v25 = v23 + j;
        v26 = (unsigned __int8)v20[v25];
        if ( (v20[v25] & 0x38) == 0x28 )
        {
          v27 = (v26 & 0xC7) != 0;
          v28 = (((v26 & 0xC7) == 0) << 8) - 256;
        }
        else
        {
          v29 = v26 >> 3;
          v30 = v21[v25];
          v27 = 2;
          if ( v30 <= 0x11 )
            v27 = byte_572710[v30];
          v28 = (word_3E4E40[v29 & 7 ^ 4] & (unsigned __int16)(-v27 >> 31)) << 8;
        }
        px = box.data.px;
        if ( !box.data.px )
        {
          RBX::Voxel2::Box::allocate(&box);
          px = box.data.px;
          v20 = v38;
          v21 = ptr;
        }
        px[j + v18 * box.sliceXZ + i * box.sizeX] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)(v27 | v28);
      }
      v19 = v23 + j;
    }
    ++v18;
    v19 = j + v23;
  }
  while ( v18 < 0x10 );
  v32 = 32 * v42->x;
  v33 = 32 * v42->z;
  v34 = ((unsigned __int64)(unsigned int)(16 * v42->y + 16) << 32) | (v32 + 32);
  *(_QWORD *)&region.begin_.x = ((__int64)v42->y << 36) | v32;
  region.begin_.z = v33;
  *(_QWORD *)&region.end_.x = v34;
  region.end_.z = v33 + 32;
  RBX::Voxel2::Grid::write(v41, &region, &box, 0);
  pi = box.data.pn.pi_;
  if ( box.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(ptr);
  operator delete(v38);
}


// Address: 0x1e95820 | Name: _ZN3RBX6Voxel210Conversion19deserializeLegacyV3ERNS0_4GridERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Voxel2::Conversion::deserializeLegacyV3(RBX::Voxel2::Grid *grid, const std::string *data)
{
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rcx
  bool v5; // dl
  unsigned __int64 v6; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r12
  char *v11; // rax
  __int16 v12; // r8
  unsigned __int64 v13; // rbp
  __int16 v14; // dx
  unsigned __int64 v15; // r12
  __int16 v16; // si
  __int16 v17; // di
  __int16 v18; // cx
  G3D::int16 v19; // ax
  unsigned __int64 v20; // rcx
  RBX *exception; // rbp
  RBX *v22; // rbx
  unsigned int v23; // [rsp+Ch] [rbp-3Ch] BYREF
  RBX::Vector3int16 chunkId; // [rsp+10h] [rbp-38h] BYREF

  v23 = 0;
  v3 = *(_BYTE *)data;
  v4 = (unsigned __int64)*(unsigned __int8 *)data >> 1;
  v5 = (*(_BYTE *)data & 1) == 0;
  v6 = *((_QWORD *)data + 1);
  if ( (v3 & 1) != 0 )
    v4 = v6;
  if ( v4 )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = v3 >> 1;
      if ( !v5 )
        v9 = v6;
      if ( v9 <= v8 )
        break;
      v10 = (unsigned int)(v8 + 1);
      v23 = v8 + 1;
      v11 = (char *)data + 1;
      if ( !v5 )
        v11 = (char *)*((_QWORD *)data + 2);
      if ( v9 <= v10 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Error while decoding data: unexpected end at offset %u", v10);
LABEL_21:
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v12 = (unsigned __int8)v11[v8];
      v13 = (unsigned int)(v8 + 2);
      v23 = v8 + 2;
      if ( v9 <= v13 )
        goto LABEL_22;
      v14 = (unsigned __int8)v11[v10];
      v15 = (unsigned int)(v8 + 3);
      v23 = v8 + 3;
      if ( v9 <= v15 )
      {
LABEL_25:
        v22 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v22, "Error while decoding data: unexpected end at offset %u", v15);
LABEL_26:
        __cxa_throw(
          v22,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v16 = (unsigned __int8)v11[v13];
      v13 = (unsigned int)(v8 + 4);
      v23 = v8 + 4;
      if ( v9 <= v13 )
      {
LABEL_22:
        v22 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v22, "Error while decoding data: unexpected end at offset %u", v13);
        goto LABEL_26;
      }
      v17 = (unsigned __int8)v11[v15];
      v15 = (unsigned int)(v8 + 5);
      v23 = v8 + 5;
      if ( v9 <= v15 )
        goto LABEL_25;
      v18 = (unsigned __int8)v11[v13];
      v23 = v8 + 6;
      v19 = v18 | ((unsigned __int8)v11[v15] << 8);
      chunkId.x = v12 | (v14 << 8);
      chunkId.y = v16 | (v17 << 8);
      chunkId.z = v19;
      RBX::Voxel2::Conversion::deserializeLegacyChunkV2(grid, &chunkId, data, &v23);
      v8 = v23;
      v3 = *(_BYTE *)data;
      v20 = (unsigned __int64)*(unsigned __int8 *)data >> 1;
      v5 = (*(_BYTE *)data & 1) == 0;
      v6 = *((_QWORD *)data + 1);
      if ( (*(_BYTE *)data & 1) != 0 )
        v20 = *((_QWORD *)data + 1);
      if ( v20 <= v23 )
        return;
    }
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Error while decoding data: unexpected end at offset %u", v8);
    goto LABEL_21;
  }
}


// Address: 0x1e95a90 | Name: _ZN3RBX6Voxel210ConversionL9readUInt8ERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERj
unsigned __int8 __fastcall RBX::Voxel2::Conversion::readUInt8(const std::string *data, unsigned int *readOffset)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx
  char *v4; // rdi
  RBX *exception; // r14

  v2 = *readOffset;
  v3 = *(unsigned __int8 *)data;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)data + 1) <= v2 )
    {
LABEL_9:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Error while decoding data: unexpected end at offset %u", *readOffset);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( v3 >> 1 <= v2 )
  {
    goto LABEL_9;
  }
  *readOffset = v2 + 1;
  if ( (*(_BYTE *)data & 1) != 0 )
    v4 = (char *)*((_QWORD *)data + 2);
  else
    v4 = (char *)data + 1;
  return v4[v2];
}


// Address: 0x1e95b20 | Name: _GLOBAL__sub_I_Conversion.cpp
void __cdecl GLOBAL__sub_I_Conversion_cpp()
{
  qword_2AB0940 = (__int64)boost::system::generic_category();
  qword_2AB0948 = (__int64)boost::system::generic_category();
  qword_2AB0950 = (__int64)boost::system::system_category();
}


