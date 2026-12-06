// Address: 0x18d89d0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CellMaterial");
  *(_QWORD *)this = &off_2900128;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2900160, 18);
}


// Address: 0x18d8a20 | Name: _ZN3RBX10Reflection7Variant7convertINS_5Voxel12CellMaterialEEERT_v
RBX::Voxel::CellMaterial *__fastcall RBX::Reflection::Variant::convert<RBX::Voxel::CellMaterial>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellMaterial>(this);
}


// Address: 0x18d8a30 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CellBlock");
  *(_QWORD *)this = &off_2901398;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2900280, 5);
}


// Address: 0x18d8a80 | Name: _ZN3RBX10Reflection7Variant7convertINS_5Voxel9CellBlockEEERT_v
RBX::Voxel::CellBlock *__fastcall RBX::Reflection::Variant::convert<RBX::Voxel::CellBlock>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellBlock>(this);
}


// Address: 0x18d8a90 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CellOrientation");
  *(_QWORD *)this = &off_29013D8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29002D0, 4);
}


// Address: 0x18d8ae0 | Name: _ZN3RBX10Reflection7Variant7convertINS_5Voxel15CellOrientationEEERT_v
RBX::Voxel::CellOrientation *__fastcall RBX::Reflection::Variant::convert<RBX::Voxel::CellOrientation>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Voxel::CellOrientation>(this);
}


// Address: 0x18d8af0 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "WaterForce");
  *(_QWORD *)this = &off_2901418;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2900310, 5);
}


// Address: 0x18d8b40 | Name: _ZN3RBX10Reflection7Variant7convertINS_5Voxel14WaterCellForceEEERT_v
RBX::Voxel::WaterCellForce *__fastcall RBX::Reflection::Variant::convert<RBX::Voxel::WaterCellForce>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Voxel::WaterCellForce>(this);
}


// Address: 0x18d8b50 | Name: _ZN3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "WaterDirection");
  *(_QWORD *)this = &off_2901458;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2900360, 6);
}


// Address: 0x18d8ba0 | Name: _ZN3RBX10Reflection7Variant7convertINS_5Voxel18WaterCellDirectionEEERT_v
RBX::Voxel::WaterCellDirection *__fastcall RBX::Reflection::Variant::convert<RBX::Voxel::WaterCellDirection>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::Voxel::WaterCellDirection>(this);
}


// Address: 0x18d8bb0 | Name: _ZN3RBX15StringConverterINS_5Voxel12CellMaterialEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Voxel::CellMaterial>::convertToValue(
        const std::string *text,
        RBX::Voxel::CellMaterial *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x18d8bf0 | Name: _ZN3RBX15StringConverterINS_5Voxel9CellBlockEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Voxel::CellBlock>::convertToValue(
        const std::string *text,
        RBX::Voxel::CellBlock *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x18d8c30 | Name: _ZN3RBX15StringConverterINS_5Voxel15CellOrientationEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Voxel::CellOrientation>::convertToValue(
        const std::string *text,
        RBX::Voxel::CellOrientation *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x18d8c70 | Name: _ZN3RBX15StringConverterINS_5Voxel14WaterCellForceEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Voxel::WaterCellForce>::convertToValue(
        const std::string *text,
        RBX::Voxel::WaterCellForce *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x18d8cb0 | Name: _ZN3RBX15StringConverterINS_5Voxel18WaterCellDirectionEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Voxel::WaterCellDirection>::convertToValue(
        const std::string *text,
        RBX::Voxel::WaterCellDirection *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x18d8d80 | Name: _ZNK3RBX19MegaClusterInstance21getPackagedSmoothGridEv
RBX::MegaClusterInstance *__fastcall RBX::MegaClusterInstance::getPackagedSmoothGrid(
        RBX::MegaClusterInstance *this,
        __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  RBX::Voxel2::Grid::serialize(*(const RBX::Voxel2::Grid **)(a2 + 400), (std::string *)&v3);
  std::string::basic_string(&v5, &v3);
  *((_QWORD *)this + 2) = v6;
  *(_OWORD *)this = v5;
  v5 = 0;
  v6 = 0;
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x18d8e40 | Name: _ZNK3RBX19MegaClusterInstance22getPackagedPhysicsGridEv
RBX::MegaClusterInstance *__fastcall RBX::MegaClusterInstance::getPackagedPhysicsGrid(
        RBX::MegaClusterInstance *this,
        __int64 a2)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::SmoothClusterGeometry::serialize(*(const RBX::SmoothClusterGeometry **)(*(_QWORD *)(a2 + 232) + 144LL), this);
  return this;
}


// Address: 0x18d8ec0 | Name: _ZNK3RBX19MegaClusterInstance13getMaxExtentsEv
RBX::Region3int16 __fastcall RBX::MegaClusterInstance::getMaxExtents(const RBX::MegaClusterInstance *this)
{
  RBX::Region3int16 result; // 0:rax.12

  *(_QWORD *)&result.minPos.x = 0x7D00830083008300LL;
  *(_DWORD *)&result.maxPos.y = 2097184000;
  return result;
}


// Address: 0x18d8ed0 | Name: _ZN3RBX19MegaClusterInstance13getCellScriptEiii
_OWORD *__fastcall RBX::MegaClusterInstance::getCellScript(
        _OWORD *a1,
        const RBX::Voxel2::Grid **this,
        int x,
        int y,
        int z)
{
  RBX::Voxel2::Cell Cell; // bp
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  _DWORD *v14; // rbp
  int v15; // r14d
  int v16; // eax
  int v17; // r15d
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  __int128 v25; // [rsp+0h] [rbp-48h] BYREF
  int args[13]; // [rsp+14h] [rbp-34h] BYREF

  Cell = RBX::Voxel2::Grid::getCell(*(this + 50), x, y, z, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  args[0] = 3;
  boost::make_shared<RBX::Reflection::Tuple,int>(&v25, args);
  if ( !Cell.material )
    goto LABEL_9;
  if ( Cell.material != 1 )
  {
    if ( Cell.occupancy < 0x2Bu )
    {
LABEL_9:
      v8 = *(_QWORD *)v25;
      *(_QWORD *)v8 = RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
      if ( !(_BYTE)byte_2A5A1D8 && __cxa_guard_acquire(&byte_2A5A1D8) )
      {
        xmmword_2A5A1C0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::moveConstruct_func);
        qword_2A5A1D0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::destruct_func;
        __cxa_guard_release(&byte_2A5A1D8);
      }
      v9 = *(_QWORD *)(v8 + 8);
      if ( (__int128 *)v9 == &xmmword_2A5A1C0 )
      {
        *(_DWORD *)(v8 + 16) = 0;
      }
      else
      {
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(v9 + 16))(v8 + 16);
          *(_QWORD *)(v8 + 8) = 0;
        }
        *(_DWORD *)(v8 + 16) = 0;
        *(_QWORD *)(v8 + 8) = &xmmword_2A5A1C0;
      }
      v10 = *(_QWORD *)v25;
      *(_QWORD *)(v10 + 112) = RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
      if ( !(_BYTE)byte_2A5A1F8 && __cxa_guard_acquire(&byte_2A5A1F8) )
      {
        xmmword_2A5A1E0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::moveConstruct_func);
        qword_2A5A1F0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::destruct_func;
        __cxa_guard_release(&byte_2A5A1F8);
      }
      v11 = *(_QWORD *)(v10 + 120);
      if ( (__int128 *)v11 == &xmmword_2A5A1E0 )
      {
        *(_DWORD *)(v10 + 128) = 0;
      }
      else
      {
        if ( v11 )
        {
          (*(void (__fastcall **)(__int64))(v11 + 16))(v10 + 128);
          *(_QWORD *)(v10 + 120) = 0;
        }
        *(_DWORD *)(v10 + 128) = 0;
        *(_QWORD *)(v10 + 120) = &xmmword_2A5A1E0;
      }
      v12 = *(_QWORD *)v25;
      *(_QWORD *)(v12 + 224) = RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
      if ( !(_BYTE)byte_2A5A218 && __cxa_guard_acquire(&byte_2A5A218) )
      {
        xmmword_2A5A200 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::moveConstruct_func);
        qword_2A5A210 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::destruct_func;
        __cxa_guard_release(&byte_2A5A218);
      }
      v13 = *(_QWORD *)(v12 + 232);
      if ( (__int128 *)v13 == &xmmword_2A5A200 )
        goto LABEL_69;
      v14 = (_DWORD *)(v12 + 240);
      if ( !v13 )
        goto LABEL_68;
LABEL_67:
      (*(void (__fastcall **)(__int64))(v13 + 16))(v12 + 240);
      *(_QWORD *)(v12 + 232) = 0;
      goto LABEL_68;
    }
    v15 = 2;
    if ( Cell.occupancy >= 0x55u && (v15 = 1, (Cell.occupancy & 0x80u) != 0) )
    {
      v15 = 3 * (Cell.occupancy < 0xD5u);
      if ( Cell.material > 0x16u )
        goto LABEL_51;
    }
    else if ( Cell.material > 0x16u )
    {
      goto LABEL_51;
    }
    v16 = dword_522F50[Cell.material];
    if ( v16 > 1279 )
    {
      if ( v16 > 1535 )
      {
        if ( v16 == 1536 )
        {
          v17 = 16;
          goto LABEL_52;
        }
        v17 = 0;
        if ( v16 == 1792 )
          goto LABEL_52;
        if ( v16 == 2048 )
        {
          v17 = 17;
          goto LABEL_52;
        }
      }
      else if ( v16 != 1280 )
      {
        if ( v16 != 1296 )
        {
          if ( v16 == 1376 )
          {
            v17 = 5;
            goto LABEL_52;
          }
          goto LABEL_51;
        }
        v17 = 2;
        goto LABEL_52;
      }
    }
    else
    {
      if ( v16 <= 835 )
      {
        switch ( v16 )
        {
          case 528:
            v17 = 9;
            break;
          case 800:
            v17 = 4;
            break;
          case 816:
            v17 = 14;
            break;
          default:
            goto LABEL_51;
        }
LABEL_52:
        v20 = *(_QWORD *)v25;
        *(_QWORD *)v20 = RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
        if ( !(_BYTE)byte_2A5A1D8 && __cxa_guard_acquire(&byte_2A5A1D8) )
        {
          xmmword_2A5A1C0 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::moveConstruct_func);
          qword_2A5A1D0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::destruct_func;
          __cxa_guard_release(&byte_2A5A1D8);
        }
        v21 = *(_QWORD *)(v20 + 8);
        if ( (__int128 *)v21 == &xmmword_2A5A1C0 )
        {
          *(_DWORD *)(v20 + 16) = v17;
        }
        else
        {
          if ( v21 )
          {
            (*(void (__fastcall **)(__int64))(v21 + 16))(v20 + 16);
            *(_QWORD *)(v20 + 8) = 0;
          }
          *(_DWORD *)(v20 + 16) = v17;
          *(_QWORD *)(v20 + 8) = &xmmword_2A5A1C0;
        }
        v22 = *(_QWORD *)v25;
        *(_QWORD *)(v22 + 112) = RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
        if ( !(_BYTE)byte_2A5A1F8 && __cxa_guard_acquire(&byte_2A5A1F8) )
        {
          xmmword_2A5A1E0 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::moveConstruct_func);
          qword_2A5A1F0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::destruct_func;
          __cxa_guard_release(&byte_2A5A1F8);
        }
        v23 = *(_QWORD *)(v22 + 120);
        if ( (__int128 *)v23 == &xmmword_2A5A1E0 )
        {
          *(_DWORD *)(v22 + 128) = v15;
        }
        else
        {
          if ( v23 )
          {
            (*(void (__fastcall **)(__int64))(v23 + 16))(v22 + 128);
            *(_QWORD *)(v22 + 120) = 0;
          }
          *(_DWORD *)(v22 + 128) = v15;
          *(_QWORD *)(v22 + 120) = &xmmword_2A5A1E0;
        }
        v12 = *(_QWORD *)v25;
        *(_QWORD *)(v12 + 224) = RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
        if ( !(_BYTE)byte_2A5A218 && __cxa_guard_acquire(&byte_2A5A218) )
        {
          xmmword_2A5A200 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::moveConstruct_func);
          qword_2A5A210 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::destruct_func;
          __cxa_guard_release(&byte_2A5A218);
        }
        v13 = *(_QWORD *)(v12 + 232);
        if ( (__int128 *)v13 == &xmmword_2A5A200 )
          goto LABEL_69;
        v14 = (_DWORD *)(v12 + 240);
        if ( !v13 )
          goto LABEL_68;
        goto LABEL_67;
      }
      switch ( v16 )
      {
        case 836:
          v17 = 13;
          goto LABEL_52;
        case 848:
          v17 = 3;
          goto LABEL_52;
        case 912:
          v17 = 15;
          goto LABEL_52;
      }
    }
LABEL_51:
    v17 = 1;
    goto LABEL_52;
  }
  v6 = *(_QWORD *)v25;
  *(_QWORD *)v6 = RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
  if ( !(_BYTE)byte_2A5A1D8 && __cxa_guard_acquire(&byte_2A5A1D8) )
  {
    xmmword_2A5A1C0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::moveConstruct_func);
    qword_2A5A1D0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::destruct_func;
    __cxa_guard_release(&byte_2A5A1D8);
  }
  v7 = *(_QWORD *)(v6 + 8);
  if ( (__int128 *)v7 == &xmmword_2A5A1C0 )
  {
    *(_DWORD *)(v6 + 16) = 17;
  }
  else
  {
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(v7 + 16))(v6 + 16);
      *(_QWORD *)(v6 + 8) = 0;
    }
    *(_DWORD *)(v6 + 16) = 17;
    *(_QWORD *)(v6 + 8) = &xmmword_2A5A1C0;
  }
  v18 = *(_QWORD *)v25;
  *(_QWORD *)(v18 + 112) = RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
  if ( !(_BYTE)byte_2A5A1F8 && __cxa_guard_acquire(&byte_2A5A1F8) )
  {
    xmmword_2A5A1E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::moveConstruct_func);
    qword_2A5A1F0 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::destruct_func;
    __cxa_guard_release(&byte_2A5A1F8);
  }
  v19 = *(_QWORD *)(v18 + 120);
  if ( (__int128 *)v19 == &xmmword_2A5A1E0 )
  {
    *(_DWORD *)(v18 + 128) = 0;
  }
  else
  {
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(v19 + 16))(v18 + 128);
      *(_QWORD *)(v18 + 120) = 0;
    }
    *(_DWORD *)(v18 + 128) = 0;
    *(_QWORD *)(v18 + 120) = &xmmword_2A5A1E0;
  }
  v12 = *(_QWORD *)v25;
  *(_QWORD *)(v12 + 224) = RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
  if ( !(_BYTE)byte_2A5A218 && __cxa_guard_acquire(&byte_2A5A218) )
  {
    xmmword_2A5A200 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::moveConstruct_func);
    qword_2A5A210 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::destruct_func;
    __cxa_guard_release(&byte_2A5A218);
  }
  v13 = *(_QWORD *)(v12 + 232);
  if ( (__int128 *)v13 == &xmmword_2A5A200 )
  {
LABEL_69:
    *(_DWORD *)(v12 + 240) = 0;
    goto LABEL_70;
  }
  v14 = (_DWORD *)(v12 + 240);
  if ( v13 )
    goto LABEL_67;
LABEL_68:
  *v14 = 0;
  *(_QWORD *)(v12 + 232) = &xmmword_2A5A200;
LABEL_70:
  *a1 = v25;
  return a1;
}


// Address: 0x18d9720 | Name: _ZN3RBX19MegaClusterInstance13setCellScriptEiiiNS_5Voxel12CellMaterialENS1_9CellBlockENS1_15CellOrientationE
void __fastcall RBX::MegaClusterInstance::setCellScript(
        RBX::MegaClusterInstance *this,
        int x,
        int y,
        int z,
        RBX::Voxel::CellMaterial material,
        RBX::Voxel::CellBlock block,
        RBX::Voxel::CellOrientation orientation)
{
  unsigned __int64 v7; // rsi
  RBX::Region3int16 v8; // 0:kr00_12.12

  v7 = ((unsigned __int64)(unsigned __int16)z << 32)
     | (unsigned int)(y << 16)
     | (unsigned __int16)x
     | ((unsigned __int64)(unsigned __int16)x << 48);
  HIWORD(y) = z;
  *(_QWORD *)&v8.minPos.x = v7;
  *(_DWORD *)&v8.maxPos.y = y;
  RBX::MegaClusterInstance::setCellsScript(this, v8, material, block, (RBX::Voxel::CellOrientation)block);
}


// Address: 0x18d9760 | Name: _ZN3RBX19MegaClusterInstance14setCellsScriptENS_12Region3int16ENS_5Voxel12CellMaterialENS2_9CellBlockENS2_15CellOrientationE
void __fastcall RBX::MegaClusterInstance::setCellsScript(
        RBX::MegaClusterInstance *this,
        RBX::Region3int16 region,
        __int32 material,
        RBX::Voxel::CellBlock block,
        RBX::Voxel::CellOrientation orientation)
{
  int x; // ebx
  int y; // r14d
  int z; // r15d
  int v8; // r13d
  unsigned __int8 v9; // al
  int v10; // r9d
  unsigned int v11; // ebx
  unsigned __int64 v12; // rax
  __m128i v13; // xmm0
  __int64 v14; // r12
  int v15; // r15d
  int v16; // r14d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  int sizeX; // ecx
  int sliceXZ; // r8d
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rsi
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v26; // rax
  int v27; // ebx
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbp
  int v30; // [rsp+8h] [rbp-B0h]
  int v31; // [rsp+Ch] [rbp-ACh]
  RBX::Voxel2::Region regiona; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+28h] [rbp-90h]
  RBX::Voxel2::Box box; // [rsp+30h] [rbp-88h] BYREF
  __m128i v35; // [rsp+50h] [rbp-68h] BYREF
  RBX::MegaClusterInstance *v36; // [rsp+68h] [rbp-50h]
  __int64 v37; // [rsp+70h] [rbp-48h]
  __int64 v38; // [rsp+78h] [rbp-40h]
  unsigned __int64 v39; // [rsp+80h] [rbp-38h]

  if ( region.minPos.x > region.maxPos.x || region.minPos.y > region.maxPos.y || region.minPos.z > region.maxPos.z )
    return;
  v35.m128i_i32[0] = material;
  LODWORD(v33) = block;
  v36 = this;
  x = region.minPos.x;
  y = region.maxPos.y;
  z = region.maxPos.z;
  if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
  {
    qword_29FEDF0 = 0x100000001LL;
    dword_29FEDF8 = 1;
    __cxa_guard_release(&byte_29FEE00);
  }
  regiona.begin_.x = region.minPos.x;
  regiona.begin_.y = region.minPos.y;
  regiona.begin_.z = region.minPos.z;
  regiona.end_.y = HIDWORD(qword_29FEDF0) + y;
  regiona.end_.x = qword_29FEDF0 + region.maxPos.x;
  regiona.end_.z = dword_29FEDF8 + z;
  if ( RBX::Voxel2::Region::getCellCount(&regiona) > dword_2862188 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Extents are too large");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v8 = regiona.end_.x - regiona.begin_.x;
  v31 = regiona.end_.y - regiona.begin_.y;
  v30 = regiona.end_.z - regiona.begin_.z;
  RBX::Voxel2::Box::Box(
    &box,
    regiona.end_.x - regiona.begin_.x,
    regiona.end_.y - regiona.begin_.y,
    regiona.end_.z - regiona.begin_.z);
  if ( v35.m128i_i32[0] == 17 )
  {
    v9 = 1;
    LOWORD(x) = -256;
    v10 = v30;
    goto LABEL_8;
  }
  v10 = v30;
  if ( v35.m128i_i32[0] && (_DWORD)v33 != 5 )
  {
    v9 = 2;
    if ( v35.m128i_i32[0] <= 0x10u )
      v9 = byte_522FB0[v35.m128i_i32[0]];
    v27 = (unsigned int)v33 > 4 ? 0 : word_522FC2[(int)v33];
    x = ((-v9 >> 31) & v27) << 8;
    if ( v9 )
    {
LABEL_8:
      if ( v31 > 0 )
      {
        v11 = v9 | x;
        v33 = v8 & 0xFFFFFFF0;
        v39 = v33 - 16;
        v12 = (unsigned __int64)(v33 - 16) >> 4;
        v13 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v11), 224), 0);
        v37 = (((_BYTE)v12 + 1) & 7) - v12 - 1;
        v38 = ((_BYTE)v12 + 1) & 7;
        v14 = 32 * v38;
        v15 = 0;
        v35 = v13;
        while ( v10 <= 0 )
        {
LABEL_30:
          if ( ++v15 >= v31 )
            goto LABEL_40;
        }
        v16 = 0;
        while ( 1 )
        {
          px = box.data.px;
          if ( box.data.px )
          {
            if ( v8 <= 0 )
              goto LABEL_29;
          }
          else
          {
            RBX::Voxel2::Box::allocate(&box);
            px = box.data.px;
            v10 = v30;
            v13 = _mm_load_si128(&v35);
            if ( v8 <= 0 )
              goto LABEL_29;
          }
          sizeX = box.sizeX;
          sliceXZ = box.sliceXZ;
          if ( (unsigned int)v8 <= 0xF )
          {
            v20 = 0;
LABEL_27:
            v26 = &px[v15 * sliceXZ + v16 * sizeX];
            do
              v26[v20++] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)v11;
            while ( v8 != v20 );
            goto LABEL_29;
          }
          if ( v39 < 0x70 )
            break;
          v22 = (__int64)&px[box.sliceXZ * v15 + 120 + v16 * box.sizeX];
          v23 = v37;
          v21 = 0;
          do
          {
            *(__m128i *)&px[sliceXZ * v15 + v16 * sizeX + v21].material = v13;
            *(__m128i *)(v22 + 2 * v21 - 224) = v13;
            *(__m128i *)(v22 + 2 * v21 - 208) = v13;
            *(__m128i *)(v22 + 2 * v21 - 192) = v13;
            *(__m128i *)(v22 + 2 * v21 - 176) = v13;
            *(__m128i *)(v22 + 2 * v21 - 160) = v13;
            *(__m128i *)(v22 + 2 * v21 - 144) = v13;
            *(__m128i *)(v22 + 2 * v21 - 128) = v13;
            *(__m128i *)(v22 + 2 * v21 - 112) = v13;
            *(__m128i *)(v22 + 2 * v21 - 96) = v13;
            *(__m128i *)(v22 + 2 * v21 - 80) = v13;
            *(__m128i *)(v22 + 2 * v21 - 64) = v13;
            *(__m128i *)(v22 + 2 * v21 - 48) = v13;
            *(__m128i *)(v22 + 2 * v21 - 32) = v13;
            *(__m128i *)(v22 + 2 * v21 - 16) = v13;
            *(__m128i *)(v22 + 2 * v21) = v13;
            v21 += 128;
            v23 += 8;
          }
          while ( v23 );
          if ( v38 )
            goto LABEL_24;
LABEL_26:
          v20 = v33;
          if ( v33 != v8 )
            goto LABEL_27;
LABEL_29:
          if ( ++v16 >= v10 )
            goto LABEL_30;
        }
        v21 = 0;
        if ( !v38 )
          goto LABEL_26;
LABEL_24:
        v24 = (__int64)&px[sliceXZ * v15 + 8 + v16 * sizeX + v21];
        v25 = 0;
        do
        {
          *(__m128i *)(v24 + v25 - 16) = v13;
          *(__m128i *)(v24 + v25) = v13;
          v25 += 32;
        }
        while ( v14 != v25 );
        goto LABEL_26;
      }
    }
  }
LABEL_40:
  RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)v36 + 50), &regiona, &box, 0);
  pi = box.data.pn.pi_;
  if ( box.data.pn.pi_ && !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18d9c40 | Name: _ZN3RBX19MegaClusterInstance18getWaterCellScriptEiii
_OWORD *__fastcall RBX::MegaClusterInstance::getWaterCellScript(
        _OWORD *a1,
        const RBX::Voxel2::Grid **this,
        int x,
        int y,
        int z)
{
  unsigned __int8 material; // bl
  bool v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  int args; // [rsp+Ch] [rbp-3Ch] BYREF
  _OWORD v15[3]; // [rsp+10h] [rbp-38h] BYREF

  material = RBX::Voxel2::Grid::getCell(
               *(this + 50),
               x,
               y,
               z,
               RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail).material;
  args = 3;
  boost::make_shared<RBX::Reflection::Tuple,int>(v15, &args);
  v6 = material == 1;
  v7 = **(_QWORD **)&v15[0];
  *(_QWORD *)v7 = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v8 = *(_QWORD *)(v7 + 8);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v8 == &xmmword_29F1F08 )
  {
    *(_BYTE *)(v7 + 16) = v6;
  }
  else
  {
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(v8 + 16))(v7 + 16);
      *(_QWORD *)(v7 + 8) = 0;
    }
    *(_BYTE *)(v7 + 16) = v6;
    *(_QWORD *)(v7 + 8) = &xmmword_29F1F08;
  }
  v9 = **(_QWORD **)&v15[0];
  *(_QWORD *)(v9 + 112) = RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
  if ( !(_BYTE)byte_2A5A238 && __cxa_guard_acquire(&byte_2A5A238) )
  {
    xmmword_2A5A220 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::moveConstruct_func);
    qword_2A5A230 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::destruct_func;
    __cxa_guard_release(&byte_2A5A238);
  }
  v10 = *(_QWORD *)(v9 + 120);
  if ( (__int128 *)v10 == &xmmword_2A5A220 )
  {
    *(_DWORD *)(v9 + 128) = 0;
  }
  else
  {
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(v10 + 16))(v9 + 128);
      *(_QWORD *)(v9 + 120) = 0;
    }
    *(_DWORD *)(v9 + 128) = 0;
    *(_QWORD *)(v9 + 120) = &xmmword_2A5A220;
  }
  v11 = **(_QWORD **)&v15[0];
  *(_QWORD *)(v11 + 224) = RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
  if ( !(_BYTE)byte_2A5A258 && __cxa_guard_acquire(&byte_2A5A258) )
  {
    xmmword_2A5A240 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::moveConstruct_func);
    qword_2A5A250 = (__int64)rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::destruct_func;
    __cxa_guard_release(&byte_2A5A258);
  }
  v12 = *(_QWORD *)(v11 + 232);
  if ( (__int128 *)v12 == &xmmword_2A5A240 )
  {
    *(_DWORD *)(v11 + 240) = 0;
  }
  else
  {
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(v12 + 16))(v11 + 240);
      *(_QWORD *)(v11 + 232) = 0;
    }
    *(_DWORD *)(v11 + 240) = 0;
    *(_QWORD *)(v11 + 232) = &xmmword_2A5A240;
  }
  *a1 = v15[0];
  return a1;
}


// Address: 0x18d9f10 | Name: _ZN3RBX19MegaClusterInstance18setWaterCellScriptEiiiNS_5Voxel14WaterCellForceENS1_18WaterCellDirectionE
void __fastcall RBX::MegaClusterInstance::setWaterCellScript(
        RBX::MegaClusterInstance *this,
        int x,
        int y,
        int z,
        RBX::Voxel::WaterCellForce force,
        RBX::Voxel::WaterCellDirection direction)
{
  unsigned __int64 v6; // rsi
  RBX::Region3int16 v7; // 0:kr00_12.12

  v6 = ((unsigned __int64)(unsigned __int16)z << 32)
     | (unsigned int)(y << 16)
     | (unsigned __int16)x
     | ((unsigned __int64)(unsigned __int16)x << 48);
  HIWORD(y) = z;
  *(_QWORD *)&v7.minPos.x = v6;
  *(_DWORD *)&v7.maxPos.y = y;
  RBX::MegaClusterInstance::setCellsScript(
    this,
    v7,
    17,
    RBX::Voxel::CellBlock::CELL_BLOCK_Solid,
    RBX::Voxel::CellOrientation::CELL_ORIENTATION_NegZ);
}


// Address: 0x18d9f50 | Name: _ZN3RBX19MegaClusterInstance19autoWedgeCellScriptEiii
bool __fastcall RBX::MegaClusterInstance::autoWedgeCellScript(
        RBX::MegaClusterInstance *this,
        int scriptX,
        int scriptY,
        int scriptZ)
{
  return 0;
}


// Address: 0x18d9f60 | Name: _ZN3RBX19MegaClusterInstance20autoWedgeCellsScriptENS_12Region3int16E
void __fastcall RBX::MegaClusterInstance::autoWedgeCellsScript(
        RBX::MegaClusterInstance *this,
        RBX::Region3int16 region)
{
  ;
}


// Address: 0x18d9fb0 | Name: _ZN3RBX19MegaClusterInstance28worldToCellPreferSolidScriptEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RBX::MegaClusterInstance::worldToCellPreferSolidScript(
        RBX::MegaClusterInstance *this,
        RBX::Vector3 worldPos)
{
  RBX::Vector3 worldPosa; // [rsp+8h] [rbp-10h] BYREF

  _mm_storel_ps((double *)&worldPosa.x, *(__m128 *)&worldPos.x);
  worldPosa.z = worldPos.z;
  return (unsigned int)RBX::MegaClusterInstance::worldToCellWithPreference(this, &worldPosa, 1).z;
}


// Address: 0x18da000 | Name: _ZN3RBX19MegaClusterInstance28worldToCellPreferEmptyScriptEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RBX::MegaClusterInstance::worldToCellPreferEmptyScript(
        RBX::MegaClusterInstance *this,
        RBX::Vector3 worldPos)
{
  RBX::Vector3 worldPosa; // [rsp+8h] [rbp-10h] BYREF

  _mm_storel_ps((double *)&worldPosa.x, *(__m128 *)&worldPos.x);
  worldPosa.z = worldPos.z;
  return (unsigned int)RBX::MegaClusterInstance::worldToCellWithPreference(this, &worldPosa, 0).z;
}


// Address: 0x18da050 | Name: _ZN3RBX19MegaClusterInstance17worldToCellScriptEN3G3D7Vector3E
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::MegaClusterInstance::worldToCellScript(RBX::MegaClusterInstance *this, RBX::Vector3 worldPos)
{
  __m128 v3; // [rsp+10h] [rbp-28h]

  v3 = *(__m128 *)&worldPos.x;
  floorf(worldPos.x * 0.25);
  floorf(_mm_shuffle_ps(v3, v3, 229).m128_f32[0] * 0.25);
  return (__int16)(int)floorf(0.25 * worldPos.z);
}


// Address: 0x18da0d0 | Name: _ZN3RBX19MegaClusterInstance5clearEv
void __fastcall RBX::MegaClusterInstance::clear(RBX::MegaClusterInstance *this)
{
  char *v2; // rdi
  __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  boost::detail::sp_counted_base *pi; // r12
  void *ptr; // [rsp+0h] [rbp-68h] BYREF
  _BYTE *v7; // [rsp+8h] [rbp-60h]
  RBX::Voxel2::Box box; // [rsp+18h] [rbp-50h] BYREF

  RBX::Voxel2::Grid::getNonEmptyRegions((RBX::Voxel2::Grid *)&ptr);
  v2 = (char *)ptr;
  if ( v7 != ptr )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      RBX::Voxel2::Box::Box(
        &box,
        *(_DWORD *)&v2[v3 + 12] - *(_DWORD *)&v2[v3],
        *(_DWORD *)&v2[v3 + 16] - *(_DWORD *)&v2[v3 + 4],
        *(_DWORD *)&v2[v3 + 20] - *(_DWORD *)&v2[v3 + 8]);
      RBX::Voxel2::Grid::write(
        *((RBX::Voxel2::Grid **)this + 50),
        (const RBX::Voxel2::Region *)((char *)ptr + v3),
        &box,
        0);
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
      ++v4;
      v2 = (char *)ptr;
      v3 += 24;
    }
    while ( v4 < 0xAAAAAAAAAAAAAAABLL * ((v7 - (_BYTE *)ptr) >> 3) );
  }
  if ( v2 )
  {
    v7 = v2;
    operator delete(v2);
  }
}


// Address: 0x18da240 | Name: _ZN3RBX19MegaClusterInstance10copyRegionENS_12Region3int16E
// local variable allocation has failed, the output may be wrong!
RBX::MegaClusterInstance *__fastcall RBX::MegaClusterInstance::copyRegion(
        RBX::MegaClusterInstance *this,
        RBX::Region3int16 region,
        int a3)
{
  RBX::Voxel2::Grid *v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::Region3int16 args; // [rsp+10h] [rbp-28h] BYREF
  __int128 v6; // [rsp+20h] [rbp-18h]

  *(_QWORD *)&args.minPos.x = *(_QWORD *)&region.maxPos.y;
  *(_DWORD *)&args.maxPos.y = a3;
  v4 = *(RBX::Voxel2::Grid **)(*(_QWORD *)&region.minPos.x + 400LL);
  RBX::Creatable<RBX::Instance>::create<RBX::TerrainRegion,RBX::Voxel2::Grid *,RBX::Region3int16 &>(&v4, &args);
  *(_OWORD *)this = v6;
  return this;
}


// Address: 0x18da290 | Name: _ZN3RBX19MegaClusterInstance11pasteRegionEN5boost10shared_ptrINS_8InstanceEEEN3G3D12Vector3int16Eb
void __fastcall RBX::MegaClusterInstance::pasteRegion(
        RBX::Voxel2::Grid **this,
        boost::shared_ptr<RBX::Instance> region,
        RBX::Vector3int16 corner,
        bool pasteEmptyCells)
{
  __int64 v4; // rax
  RBX::TerrainRegion *v5; // rbp
  char x; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::runtime_error *exception; // rbx
  RBX::Vector3int16 v10; // [rsp+0h] [rbp-28h] BYREF
  __int16 v11; // [rsp+6h] [rbp-22h]

  v11 = HIWORD(v4);
  *(_DWORD *)&v10.x = region.pn.pi_;
  v10.z = WORD2(region.pn.pi_);
  v5 = (RBX::TerrainRegion *)region.px->_vptr$EventSource;
  if ( !region.px->_vptr$EventSource
    || (x = corner.x,
        descriptor = v5->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "region has to be a TerrainRegion");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::TerrainRegion::copyTo(v5, *(this + 50), &v10, x);
}


// Address: 0x18da340 | Name: _ZN3RBX19MegaClusterInstance15convertToSmoothEv
void __fastcall __noreturn RBX::MegaClusterInstance::convertToSmooth(RBX::MegaClusterInstance *this)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "Terrain is already smooth!");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x18da390 | Name: _ZN3RBX19MegaClusterInstance10readVoxelsEP9lua_State
int __fastcall RBX::MegaClusterInstance::readVoxels(RBX::MegaClusterInstance *this, lua_State *L)
{
  lua_Number v2; // xmm1_8
  float v4; // xmm0_4
  __int64 v5; // rax
  __int64 v6; // rbp
  int i; // r13d
  int v8; // r12d
  __int16 *v9; // r15
  unsigned __int8 v10; // al
  __int64 v11; // r14
  int v12; // esi
  const RBX::Reflection::EnumDescriptor::Item *v13; // rax
  unsigned int sizeX; // r12d
  unsigned int sizeY; // ebp
  int sizeZ; // r15d
  double *v17; // rax
  unsigned int v18; // r12d
  unsigned int v19; // ebp
  int v20; // r15d
  double *v21; // rax
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbp
  std::runtime_error *v25; // rbp
  std::runtime_error *v26; // rbp
  int n; // [rsp+8h] [rbp-180h]
  RBX::Voxel2::Box v28; // [rsp+10h] [rbp-178h] BYREF
  __int64 v29; // [rsp+30h] [rbp-158h]
  double v30; // [rsp+38h] [rbp-150h] BYREF
  RBX::Voxel2::Region region; // [rsp+40h] [rbp-148h] BYREF
  RBX::Region3 value; // [rsp+58h] [rbp-130h] BYREF
  _QWORD v33[5]; // [rsp+98h] [rbp-F0h]
  __int64 v34; // [rsp+C0h] [rbp-C8h]
  RBX::Lua::LuaArguments v35; // [rsp+C8h] [rbp-C0h] BYREF
  unsigned __int64 v36; // [rsp+150h] [rbp-38h]

  v36 = __readfsqword(0x28u);
  v35.returnValue._type = RBX::Reflection::Type::getSingleton<void>();
  v35.returnValue.value.holder = 0;
  v35._vptr$Arguments = (int (**)(void))&off_289CB80;
  v35.offset = 1;
  v35.L = L;
  RBX::Region3::Region3(&value);
  if ( !RBX::Lua::LuaArguments::getRegion3(&v35, 1, &value) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Argument 1 missing or nil");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !RBX::Lua::LuaArguments::getDouble(&v35, 2, &v30) )
  {
    v25 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v25, "Argument 2 missing or nil");
    __cxa_throw(
      v25,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v4 = v30;
  RBX::getRegionAtResolution((RBX *)&region, &value, v4);
  if ( RBX::Voxel2::Region::getCellCount(&region) > dword_2862178 )
  {
    v26 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v26, "Region is too large");
    __cxa_throw(
      v26,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Voxel2::Grid::read(
    &v28,
    *((const RBX::Voxel2::Grid **)this + 50),
    &region,
    0,
    RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  if ( !(_BYTE)byte_2A080E8 && __cxa_guard_acquire(&byte_2A080E8) )
  {
    RBX::Reflection::EnumDesc<RBX::PartMaterial>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartMaterial> *)qword_2A08030);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc, qword_2A08030, &dso_handle);
    __cxa_guard_release(&byte_2A080E8);
  }
  v34 = 0;
  v33[0] = 0x4040404040404040LL;
  lua_checkstack(L, 28);
  LODWORD(v5) = lua_gettop(L);
  v29 = v5;
  lua_pushnil(L);
  lua_pushnil(L);
  lua_pushnil(L);
  lua_pushnil(L);
  lua_pushnil(L);
  lua_pushnil(L);
  lua_pushnil(L);
  lua_pushnil(L);
  lua_createtable(L, v28.sizeX, 0);
  n = 0;
  lua_createtable(L, v28.sizeX, 0);
  v6 = 0;
  while ( n < v28.sizeX )
  {
    lua_createtable(L, v28.sizeY, 0);
    lua_createtable(L, v28.sizeY, 0);
    for ( i = 0; i < v28.sizeY; lua_rawseti(L, -3, i) )
    {
      lua_createtable(L, v28.sizeZ, 0);
      lua_createtable(L, v28.sizeZ, 0);
      v8 = 0;
      while ( v8 < v28.sizeZ )
      {
        v9 = &word_2AB21A0;
        if ( v28.data.px )
          v9 = (__int16 *)&v28.data.px[n + v8 * v28.sizeX + i * v28.sliceXZ];
        v10 = *(_BYTE *)v9;
        if ( LOBYTE(v33[0]) == *(_BYTE *)v9 )
        {
          v11 = v6;
          LODWORD(v6) = 0;
        }
        else if ( BYTE1(v33[0]) == v10 )
        {
          v11 = v6;
          LODWORD(v6) = 1;
        }
        else if ( BYTE2(v33[0]) == v10 )
        {
          v11 = v6;
          LODWORD(v6) = 2;
        }
        else if ( BYTE3(v33[0]) == v10 )
        {
          v11 = v6;
          LODWORD(v6) = 3;
        }
        else if ( BYTE4(v33[0]) == v10 )
        {
          v11 = v6;
          LODWORD(v6) = 4;
        }
        else if ( BYTE5(v33[0]) == v10 )
        {
          v11 = v6;
          LODWORD(v6) = 5;
        }
        else if ( BYTE6(v33[0]) == v10 )
        {
          v11 = v6;
          LODWORD(v6) = 6;
        }
        else if ( HIBYTE(v33[0]) == v10 )
        {
          v11 = v6;
          LODWORD(v6) = 7;
        }
        else
        {
          *((_BYTE *)v33 + v6) = v10;
          v11 = ((_BYTE)v34 + 1) & 7;
          v34 = v11;
          v12 = 1280;
          if ( v10 <= 0x16u )
            v12 = dword_522F50[v10];
          v13 = RBX::Reflection::EnumDescriptor::_convertToItem(
                  (const RBX::Reflection::EnumDescriptor *)qword_2A08030,
                  v12);
          RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(L, v13);
          lua_replace(L, v29 + v6);
        }
        lua_pushvalue(L, v29 + v6);
        if ( *(_BYTE *)v9 )
          lua_pushnumber(L, (float)((float)(*((unsigned __int8 *)v9 + 1) + 1) * 0.00390625), v2);
        else
          lua_pushnumber(L, 0.0, v2);
        lua_rawseti(L, -3, ++v8);
        lua_rawseti(L, -3, v8);
        v6 = v11;
      }
      lua_rawseti(L, -3, ++i);
    }
    lua_rawseti(L, -3, ++n);
    lua_rawseti(L, -3, n);
  }
  lua_pushstring(L, "Size");
  sizeX = v28.sizeX;
  sizeY = v28.sizeY;
  sizeZ = v28.sizeZ;
  v17 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v17, _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(sizeX), _mm_cvtsi32_si128(sizeY))));
  *((float *)v17 + 2) = (float)sizeZ;
  lua_rawset(L, -4);
  lua_pushstring(L, "Size");
  v18 = v28.sizeX;
  v19 = v28.sizeY;
  v20 = v28.sizeZ;
  v21 = (double *)RBX::Lua::allocUserData(L, off_285A5B8, 0xCu, dword_2A07C2C);
  _mm_storel_ps(v21, _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v18), _mm_cvtsi32_si128(v19))));
  *((float *)v21 + 2) = (float)v20;
  lua_rawset(L, -3);
  pi = v28.data.pn.pi_;
  if ( v28.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v35._vptr$Arguments = (int (**)(void))&off_289D5D0;
  if ( v35.returnValue.value.holder )
    v35.returnValue.value.holder->destruct(v35.returnValue.value.data);
  return 2;
}


// Address: 0x18daac0 | Name: _ZN3RBX19MegaClusterInstance11writeVoxelsEP9lua_State
int __fastcall RBX::MegaClusterInstance::writeVoxels(RBX::MegaClusterInstance *this, lua_State *L)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  __int64 sizeX; // rbx
  __int64 v5; // rbx
  int v6; // ebp
  __int64 sizeY; // rbx
  __int64 v8; // rbx
  int v9; // ebp
  __int64 sizeZ; // rbx
  __int64 v11; // rbx
  int v12; // r12d
  unsigned int v13; // r15d
  void *v14; // rax
  __int64 v15; // r13
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rax
  int v19; // eax
  char v20; // al
  int v21; // ebx
  double v22; // xmm0_8
  float v23; // xmm0_4
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v24; // rax
  int v25; // ebp
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rbx
  int v29; // eax
  const char *v30; // rax
  int v31; // eax
  const char *v32; // rax
  __int64 v33; // r9
  __int64 v34; // r9
  int v35; // eax
  const char *v36; // rax
  RBX *v37; // r14
  RBX *v38; // r14
  RBX *v39; // rax
  int v40; // edx
  RBX *v41; // rbp
  RBX *v42; // rax
  int v43; // edx
  RBX *v44; // rbp
  RBX *v45; // rbp
  RBX *v46; // rbp
  std::runtime_error *exception; // rbp
  std::runtime_error *v48; // rbp
  std::runtime_error *v49; // rbp
  std::runtime_error *v50; // rbp
  std::runtime_error *v51; // rbp
  unsigned int v52; // [rsp+Ch] [rbp-1BCh]
  RBX::Voxel2::Box box; // [rsp+10h] [rbp-1B8h] BYREF
  unsigned int v54; // [rsp+30h] [rbp-198h]
  float v55; // [rsp+34h] [rbp-194h]
  __int64 i; // [rsp+38h] [rbp-190h]
  __int64 v57; // [rsp+40h] [rbp-188h]
  RBX::Voxel2::Region region; // [rsp+48h] [rbp-180h] BYREF
  RBX::MegaClusterInstance *v59; // [rsp+60h] [rbp-168h]
  double v60; // [rsp+68h] [rbp-160h] BYREF
  RBX::Region3 value; // [rsp+70h] [rbp-158h] BYREF
  __int128 v62; // [rsp+B0h] [rbp-118h]
  __int128 v63; // [rsp+C0h] [rbp-108h]
  __int128 v64; // [rsp+D0h] [rbp-F8h]
  __int128 v65; // [rsp+E0h] [rbp-E8h]
  _BYTE v66[8]; // [rsp+F0h] [rbp-D8h]
  __int64 v67; // [rsp+F8h] [rbp-D0h]
  RBX::Lua::LuaArguments v68; // [rsp+108h] [rbp-C0h] BYREF
  unsigned __int64 v69; // [rsp+190h] [rbp-38h]

  v59 = this;
  v69 = __readfsqword(0x28u);
  v68.returnValue._type = RBX::Reflection::Type::getSingleton<void>();
  v68.returnValue.value.holder = 0;
  v68._vptr$Arguments = (int (**)(void))&off_289CB80;
  v68.offset = 1;
  v68.L = L;
  RBX::Region3::Region3(&value);
  if ( !RBX::Lua::LuaArguments::getRegion3(&v68, 1, &value) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Argument 1 missing or nil");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !RBX::Lua::LuaArguments::getDouble(&v68, 2, &v60) )
  {
    v48 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v48, "Argument 2 missing or nil");
    __cxa_throw(
      v48,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( lua_gettop(L) <= 3 )
  {
    v49 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v49, "Argument 3 missing or nil");
    __cxa_throw(
      v49,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( lua_gettop(L) <= 4 )
  {
    v50 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v50, "Argument 4 missing or nil");
    __cxa_throw(
      v50,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = v60;
  RBX::getRegionAtResolution((RBX *)&region, &value, v3);
  if ( RBX::Voxel2::Region::getCellCount(&region) > dword_2862178 )
  {
    v51 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v51, "Region is too large");
    __cxa_throw(
      v51,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::Voxel2::Box::Box(
    &box,
    region.end_.x - region.begin_.x,
    region.end_.y - region.begin_.y,
    region.end_.z - region.begin_.z);
  if ( !(_BYTE)byte_2A080E8 && __cxa_guard_acquire(&byte_2A080E8) )
  {
    RBX::Reflection::EnumDesc<RBX::PartMaterial>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartMaterial> *)qword_2A08030);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartMaterial>::~EnumDesc, qword_2A08030, &dso_handle);
    __cxa_guard_release(&byte_2A080E8);
  }
  v67 = 0;
  v65 = 0;
  v64 = 0;
  v63 = 0;
  v62 = 0;
  sizeX = box.sizeX;
  if ( lua_type(L, 4) != 6 || lua_objlen(L, 4) != sizeX )
  {
    v45 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      v45,
      "Bad argument materials to 'WriteVoxels' (%dx%dx%d array expected)",
      box.sizeX,
      box.sizeY,
      box.sizeZ);
    __cxa_throw(
      v45,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = box.sizeX;
  if ( lua_type(L, 5) != 6 || lua_objlen(L, 5) != v5 )
  {
    v46 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      v46,
      "Bad argument occupancy to 'WriteVoxels' (%dx%dx%d array expected)",
      box.sizeX,
      box.sizeY,
      box.sizeZ);
    __cxa_throw(
      v46,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  for ( i = 0; (int)i < box.sizeX; i = v54 )
  {
    v6 = i + 1;
    lua_rawgeti(L, 4, i + 1);
    lua_rawgeti(L, 5, v6);
    sizeY = box.sizeY;
    if ( lua_type(L, -2) != 6 || lua_objlen(L, -2) != sizeY )
    {
      v39 = (RBX *)__cxa_allocate_exception(0x10u);
      v40 = v6;
      v41 = v39;
      RBX::runtime_error(
        v39,
        "Bad argument materials[%d] to 'WriteVoxels' (%dx%d array expected)",
        v40,
        box.sizeY,
        box.sizeZ);
      __cxa_throw(
        v41,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v8 = box.sizeY;
    if ( lua_type(L, -1) != 6 || lua_objlen(L, -1) != v8 )
    {
      v42 = (RBX *)__cxa_allocate_exception(0x10u);
      v43 = v6;
      v44 = v42;
      RBX::runtime_error(
        v42,
        "Bad argument occupancy[%d] to 'WriteVoxels' (%dx%d array expected)",
        v43,
        box.sizeY,
        box.sizeZ);
      __cxa_throw(
        v44,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v54 = v6;
    v57 = 0;
    while ( 2 )
    {
      if ( (int)v57 < box.sizeY )
      {
        v9 = v57 + 1;
        lua_rawgeti(L, -2, v57 + 1);
        lua_rawgeti(L, -2, v9);
        sizeZ = box.sizeZ;
        if ( lua_type(L, -2) != 6 || lua_objlen(L, -2) != sizeZ )
        {
          v37 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(
            v37,
            "Bad argument materials[%d][%d] to 'WriteVoxels' (%d-element array expected)",
            v54,
            v9,
            box.sizeZ);
          __cxa_throw(
            v37,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v11 = box.sizeZ;
        if ( lua_type(L, -1) != 6 || lua_objlen(L, -1) != v11 )
        {
          v38 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(
            v38,
            "Bad argument occupancy[%d][%d] to 'WriteVoxels' (%d-element array expected)",
            v54,
            v9,
            box.sizeZ);
          __cxa_throw(
            v38,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v52 = v9;
        v12 = 0;
LABEL_24:
        if ( v12 >= box.sizeZ )
        {
          lua_settop(L, -3);
          v57 = v52;
          continue;
        }
        v13 = v12 + 1;
        lua_rawgeti(L, -2, v12 + 1);
        lua_rawgeti(L, -2, v12 + 1);
        v14 = lua_touserdata(L, -2);
        if ( !v14 )
        {
          v29 = lua_type(L, -2);
          v30 = lua_typename(L, v29);
          luaL_errorL(
            L,
            (const char *)&loc_218E9D4 - 30599798,
            (char *)&loc_218E9D4 + 3,
            v52,
            v13,
            v30,
            (char *)&loc_218E9D4 + 2);
        }
        if ( (void *)v62 == v14 )
        {
          v15 = 0;
        }
        else if ( *((void **)&v62 + 1) == v14 )
        {
          v15 = 1;
        }
        else if ( (void *)v63 == v14 )
        {
          v15 = 2;
        }
        else if ( *((void **)&v63 + 1) == v14 )
        {
          v15 = 3;
        }
        else if ( (void *)v64 == v14 )
        {
          v15 = 4;
        }
        else if ( *((void **)&v64 + 1) == v14 )
        {
          v15 = 5;
        }
        else if ( (void *)v65 == v14 )
        {
          v15 = 6;
        }
        else if ( *((void **)&v65 + 1) == v14 )
        {
          v15 = 7;
        }
        else
        {
          v15 = v67;
          *((_QWORD *)&v62 + v67) = v14;
          v67 = ((_BYTE)v15 + 1) & 7;
          v16 = (__int64 *)lua_touserdatatagged(L, -2, dword_29D54E0);
          if ( !v16 )
          {
            v35 = lua_type(L, -2);
            v36 = lua_typename(L, v35);
            luaL_errorL(
              L,
              (const char *)&loc_21CBBCA - 30850156,
              (char *)&loc_21CBBCA + 7,
              v52,
              v13,
              v36,
              (char *)&loc_21CBBCA + 6);
          }
          v17 = *v16;
          v18 = *(__int64 **)(*v16 + 40);
          if ( v18 != qword_2A08030 )
          {
            v33 = v18[1];
            if ( (*(_BYTE *)v33 & 1) != 0 )
              v34 = *(_QWORD *)(v33 + 16);
            else
              v34 = v33 + 1;
            luaL_errorL(L, (const char *)&loc_21E01CC - 30933614, &loc_21E01CF, v52, v13, v34, (char *)&loc_21E01CC + 2);
          }
          v19 = *(_DWORD *)(v17 + 48);
          if ( v19 <= 1279 )
          {
            if ( v19 > 879 )
            {
              switch ( v19 )
              {
                case 880:
                  v20 = 17;
                  break;
                case 896:
                  v20 = 8;
                  break;
                case 912:
                  v20 = 11;
                  break;
                default:
                  goto LABEL_73;
              }
            }
            else
            {
              switch ( v19 )
              {
                case 788:
                  v20 = 13;
                  break;
                case 789:
                case 790:
                case 791:
                case 792:
                case 793:
                case 794:
                case 795:
                case 796:
                case 797:
                case 798:
                case 799:
                case 801:
                case 802:
                case 803:
                case 805:
                case 806:
                case 807:
                case 808:
                case 809:
                case 810:
                case 811:
                case 812:
                case 813:
                case 814:
                case 815:
                case 817:
                case 818:
                case 819:
                case 821:
                case 822:
                case 823:
                case 824:
                case 825:
                case 826:
                case 827:
                case 828:
                case 829:
                case 830:
                case 831:
                case 832:
                case 833:
                case 834:
                case 835:
                case 837:
                case 838:
                case 839:
                case 840:
                case 841:
                case 842:
                case 843:
                case 844:
                case 845:
                case 846:
                case 847:
                  goto LABEL_73;
                case 800:
                  v20 = 3;
                  break;
                case 804:
                  v20 = 15;
                  break;
                case 816:
                  v20 = 4;
                  break;
                case 820:
                  v20 = 21;
                  break;
                case 836:
                  v20 = 22;
                  break;
                case 848:
                  v20 = 5;
                  break;
                default:
                  if ( v19 != 528 )
                    goto LABEL_73;
                  v20 = 7;
                  break;
              }
            }
          }
          else if ( v19 > 1375 )
          {
            if ( v19 > 1551 )
            {
              switch ( v19 )
              {
                case 1552:
                  v20 = 9;
                  break;
                case 1792:
                  v20 = 0;
                  break;
                case 2048:
                  v20 = 1;
                  break;
                default:
                  goto LABEL_73;
              }
            }
            else
            {
              switch ( v19 )
              {
                case 1376:
                  v20 = 16;
                  break;
                case 1392:
                  v20 = 20;
                  break;
                case 1536:
                  v20 = 18;
                  break;
                default:
                  goto LABEL_73;
              }
            }
          }
          else if ( v19 > 1327 )
          {
            switch ( v19 )
            {
              case 1328:
                v20 = 10;
                break;
              case 1344:
                v20 = 12;
                break;
              case 1360:
                v20 = 14;
                break;
              default:
                goto LABEL_73;
            }
          }
          else
          {
            switch ( v19 )
            {
              case 1280:
                goto LABEL_73;
              case 1284:
                v20 = 19;
                break;
              case 1296:
                v20 = 6;
                break;
              default:
LABEL_73:
                v20 = 2;
                break;
            }
          }
          v66[v15] = v20;
        }
        v21 = (unsigned __int8)v66[v15];
        if ( !lua_isnumber(L, -1) )
        {
          v31 = lua_type(L, -1);
          v32 = lua_typename(L, v31);
          luaL_errorL(
            L,
            (const char *)&loc_2210520 - 31211793,
            (char *)&loc_2210520 + 4,
            v52,
            v13,
            v32,
            (char *)&loc_2210520 + 3);
        }
        v22 = lua_tonumberx(L, -1, 0);
        if ( (_BYTE)v21 && (v23 = v22, v55 = v23, !RBX::Math::isNanInf(v23, v2) && v23 > 0.0) )
        {
          v25 = (int)(float)((float)(v55 * 256.0) + -0.5);
          if ( v25 < 0 )
            v25 = 0;
          if ( v25 >= 256 )
            LOWORD(v25) = 255;
          px = box.data.px;
          if ( !box.data.px )
          {
            RBX::Voxel2::Box::allocate(&box);
            px = box.data.px;
          }
          px[(int)i + box.sizeX * v12 + (int)v57 * box.sliceXZ] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)(v21 | (((unsigned __int16)(-v21 >> 31) & (unsigned __int16)v25) << 8));
        }
        else
        {
          v24 = box.data.px;
          if ( !box.data.px )
          {
            RBX::Voxel2::Box::allocate(&box);
            v24 = box.data.px;
          }
          v24[(int)i + box.sizeX * v12 + (int)v57 * box.sliceXZ] = 0;
        }
        lua_settop(L, -3);
        ++v12;
        goto LABEL_24;
      }
      break;
    }
    lua_settop(L, -3);
  }
  RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)v59 + 50), &region, &box, 0);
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
  v68._vptr$Arguments = (int (**)(void))&off_289D5D0;
  if ( v68.returnValue.value.holder )
    v68.returnValue.value.holder->destruct(v68.returnValue.value.data);
  return 0;
}


// Address: 0x18db7b0 | Name: _ZN3RBX19MegaClusterInstance15importHeightMapEP9lua_State
// local variable allocation has failed, the output may be wrong!
int __fastcall RBX::MegaClusterInstance::importHeightMap(RBX::MegaClusterInstance *this, lua_State *L)
{
  boost::weak_ptr<RBX::MegaClusterInstance> v2; // rax
  boost::weak_ptr<RBX::MegaClusterInstance> v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+0h] [rbp-28h] BYREF
  __int64 v8; // [rsp+8h] [rbp-20h]
  __int64 v9; // [rsp+10h] [rbp-18h]
  __int64 v10; // [rsp+18h] [rbp-10h]

  v2 = RBX::weak_from<RBX::MegaClusterInstance>(this);
  v7 = v9;
  v8 = v10;
  if ( v10 )
    _InterlockedAdd((volatile signed __int32 *)(v10 + 12), 1u);
  v3.px = &v7;
  RBX::MegaClusterHelper::importHeightMap(v3, (lua_State *)v2.pn.pi_);
  v4 = v8;
  if ( v8 && !_InterlockedSub((volatile signed __int32 *)(v8 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  v5 = v10;
  if ( v10 && !_InterlockedSub((volatile signed __int32 *)(v10 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  return 0;
}


// Address: 0x18db880 | Name: _ZN3RBX19MegaClusterInstance10fillRegionENS_7Region3EfNS_12PartMaterialE
void __fastcall RBX::MegaClusterInstance::fillRegion(
        RBX::MegaClusterInstance *this,
        int material,
        __m128i si128,
        double resolution,
        RBX::Region3 region)
{
  int v5; // r9d
  int v6; // ebp
  unsigned __int8 v7; // al
  unsigned int v8; // ebx
  __int64 v9; // r14
  unsigned __int64 v10; // rax
  __int64 v11; // r12
  int v12; // r13d
  int v13; // r15d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  int sizeX; // edx
  int sliceXZ; // r8d
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rbp
  __int64 v21; // rsi
  __int64 v22; // rdi
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v23; // rax
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbp
  int v26; // [rsp+4h] [rbp-B4h]
  int v27; // [rsp+8h] [rbp-B0h]
  int v28; // [rsp+Ch] [rbp-ACh]
  RBX::Voxel2::Region v29; // [rsp+10h] [rbp-A8h] BYREF
  RBX::Voxel2::Box box; // [rsp+28h] [rbp-90h] BYREF
  RBX::MegaClusterInstance *v31; // [rsp+48h] [rbp-70h]
  __int64 v32; // [rsp+50h] [rbp-68h]
  __int64 v33; // [rsp+58h] [rbp-60h]
  unsigned __int64 v34; // [rsp+60h] [rbp-58h]
  __int64 v35; // [rsp+68h] [rbp-50h]
  __m128i v36[4]; // [rsp+70h] [rbp-48h] BYREF

  RBX::getRegionAtResolution((RBX *)&v29, &region, *(float *)si128.m128i_i32);
  if ( RBX::Voxel2::Region::getCellCount(&v29) > dword_2862188 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Region is too large");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v26 = v29.end_.x - v29.begin_.x;
  v28 = v29.end_.y - v29.begin_.y;
  v27 = v29.end_.z - v29.begin_.z;
  RBX::Voxel2::Box::Box(&box, v29.end_.x - v29.begin_.x, v29.end_.y - v29.begin_.y, v29.end_.z - v29.begin_.z);
  v31 = this;
  if ( material <= 1279 )
  {
    if ( material <= 879 )
    {
      v5 = v27;
      v6 = v26;
      switch ( material )
      {
        case 788:
          v7 = 13;
          if ( v28 > 0 )
            goto LABEL_62;
          goto LABEL_83;
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
          goto LABEL_38;
        case 800:
          v7 = 3;
          if ( v28 > 0 )
            goto LABEL_62;
          goto LABEL_83;
        case 804:
          v7 = 15;
          if ( v28 > 0 )
            goto LABEL_62;
          goto LABEL_83;
        case 816:
          v7 = 4;
          if ( v28 > 0 )
            goto LABEL_62;
          goto LABEL_83;
        case 820:
          v7 = 21;
          if ( v28 > 0 )
            goto LABEL_62;
          goto LABEL_83;
        case 836:
          v7 = 22;
          if ( v28 > 0 )
            goto LABEL_62;
          goto LABEL_83;
        case 848:
          v7 = 5;
          if ( v28 > 0 )
            goto LABEL_62;
          goto LABEL_83;
        default:
          v6 = v26;
          if ( material != 528 )
            goto LABEL_38;
          v7 = 7;
          if ( v28 <= 0 )
            goto LABEL_83;
          goto LABEL_62;
      }
    }
    v5 = v27;
    if ( material == 880 )
    {
      v7 = 17;
    }
    else
    {
      if ( material != 896 )
      {
        v6 = v26;
        if ( material == 912 )
        {
          v7 = 11;
          if ( v28 <= 0 )
            goto LABEL_83;
          goto LABEL_62;
        }
        goto LABEL_38;
      }
      v7 = 8;
    }
    goto LABEL_61;
  }
  if ( material <= 1375 )
  {
    v5 = v27;
    if ( material > 1327 )
    {
      if ( material == 1328 )
      {
        v7 = 10;
      }
      else
      {
        if ( material != 1344 )
        {
          v6 = v26;
          if ( material == 1360 )
          {
            v7 = 14;
            if ( v28 <= 0 )
              goto LABEL_83;
            goto LABEL_62;
          }
          goto LABEL_38;
        }
        v7 = 12;
      }
    }
    else if ( material == 1280 )
    {
      v7 = 2;
    }
    else
    {
      if ( material != 1284 )
      {
        v6 = v26;
        if ( material == 1296 )
        {
          v7 = 6;
          if ( v28 <= 0 )
            goto LABEL_83;
          goto LABEL_62;
        }
LABEL_38:
        v7 = 2;
        if ( v28 <= 0 )
          goto LABEL_83;
        goto LABEL_62;
      }
      v7 = 19;
    }
    goto LABEL_61;
  }
  v5 = v27;
  if ( material <= 1551 )
  {
    if ( material == 1376 )
    {
      v7 = 16;
    }
    else
    {
      if ( material != 1392 )
      {
        v6 = v26;
        if ( material == 1536 )
        {
          v7 = 18;
          if ( v28 <= 0 )
            goto LABEL_83;
          goto LABEL_62;
        }
        goto LABEL_38;
      }
      v7 = 20;
    }
    goto LABEL_61;
  }
  if ( material == 1552 )
  {
    v7 = 9;
LABEL_61:
    v6 = v26;
    if ( v28 > 0 )
    {
LABEL_62:
      v8 = v7 | (-v7 >> 31 << 8);
      v9 = (unsigned int)v6;
      v35 = v6 & 0xFFFFFFF0;
      v34 = v35 - 16;
      v10 = (unsigned __int64)(v35 - 16) >> 4;
      si128 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v8), 224), 0);
      v32 = (((_BYTE)v10 + 1) & 7) - v10 - 1;
      v33 = ((_BYTE)v10 + 1) & 7;
      v11 = 32 * v33;
      v12 = 0;
      v36[0] = si128;
      while ( v5 <= 0 )
      {
LABEL_82:
        if ( ++v12 >= v28 )
          goto LABEL_83;
      }
      v13 = 0;
      while ( 1 )
      {
        px = box.data.px;
        if ( box.data.px )
        {
          if ( v6 <= 0 )
            goto LABEL_81;
        }
        else
        {
          RBX::Voxel2::Box::allocate(&box);
          px = box.data.px;
          v5 = v27;
          si128 = _mm_load_si128(v36);
          if ( v6 <= 0 )
            goto LABEL_81;
        }
        sizeX = box.sizeX;
        sliceXZ = box.sliceXZ;
        if ( (unsigned int)v6 > 0xF )
        {
          if ( v34 >= 0x70 )
          {
            v19 = (__int64)&px[box.sliceXZ * v12 + 120 + v13 * box.sizeX];
            v20 = v32;
            v18 = 0;
            do
            {
              *(__m128i *)&px[sliceXZ * v12 + v13 * sizeX + v18].material = si128;
              *(__m128i *)(v19 + 2 * v18 - 224) = si128;
              *(__m128i *)(v19 + 2 * v18 - 208) = si128;
              *(__m128i *)(v19 + 2 * v18 - 192) = si128;
              *(__m128i *)(v19 + 2 * v18 - 176) = si128;
              *(__m128i *)(v19 + 2 * v18 - 160) = si128;
              *(__m128i *)(v19 + 2 * v18 - 144) = si128;
              *(__m128i *)(v19 + 2 * v18 - 128) = si128;
              *(__m128i *)(v19 + 2 * v18 - 112) = si128;
              *(__m128i *)(v19 + 2 * v18 - 96) = si128;
              *(__m128i *)(v19 + 2 * v18 - 80) = si128;
              *(__m128i *)(v19 + 2 * v18 - 64) = si128;
              *(__m128i *)(v19 + 2 * v18 - 48) = si128;
              *(__m128i *)(v19 + 2 * v18 - 32) = si128;
              *(__m128i *)(v19 + 2 * v18 - 16) = si128;
              *(__m128i *)(v19 + 2 * v18) = si128;
              v18 += 128;
              v20 += 8;
            }
            while ( v20 );
          }
          else
          {
            v18 = 0;
          }
          v6 = v26;
          if ( v33 )
          {
            v21 = (__int64)&px[sliceXZ * v12 + 8 + v13 * sizeX + v18];
            v22 = 0;
            do
            {
              *(__m128i *)(v21 + v22 - 16) = si128;
              *(__m128i *)(v21 + v22) = si128;
              v22 += 32;
            }
            while ( v11 != v22 );
          }
          v17 = v35;
          if ( v35 == v9 )
            goto LABEL_81;
        }
        else
        {
          v17 = 0;
        }
        v23 = &px[v12 * sliceXZ + v13 * sizeX];
        do
          v23[v17++] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)v8;
        while ( v9 != v17 );
LABEL_81:
        if ( ++v13 >= v5 )
          goto LABEL_82;
      }
    }
    goto LABEL_83;
  }
  v6 = v26;
  if ( material != 1792 )
  {
    v7 = 1;
    if ( material == 2048 )
    {
      if ( v28 <= 0 )
        goto LABEL_83;
      goto LABEL_62;
    }
    goto LABEL_38;
  }
LABEL_83:
  RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)v31 + 50), &v29, &box, 0);
  pi = box.data.pn.pi_;
  if ( box.data.pn.pi_ && !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 2))(
      pi,
      *(double *)si128.m128i_i64,
      resolution);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18dbe70 | Name: _ZN3RBX19MegaClusterInstance9fillBlockEN3G3D15CoordinateFrameENS1_7Vector3ENS_12PartMaterialE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MegaClusterInstance::fillBlock(
        RBX::MegaClusterInstance *this,
        RBX::Vector3 size,
        int material,
        RBX::CoordinateFrame cframe)
{
  RBX::Voxel2::Region *p_region; // rsi
  float *v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __m128 v9; // xmm4
  float z; // xmm8_4
  __m128 v11; // xmm9
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int8 v14; // al
  __m128 v15; // xmm10
  __m128 v16; // xmm12
  __m128 v17; // xmm13
  float v18; // xmm11_4
  __m128 v19; // xmm0
  __m128 v20; // xmm15
  float v21; // xmm8_4
  float *v22; // rbx
  int v23; // r10d
  int v24; // r11d
  __int64 v25; // rbp
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  int v27; // ebx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v28; // rax
  __int64 v29; // rcx
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  __m128 v33; // xmm5
  float v34; // xmm4_4
  float *v35; // rdx
  __m128 v36; // xmm3
  int v37; // xmm5_4
  unsigned __int32 v38; // xmm3_4
  float v39; // edx
  float *v40; // rsi
  int v41; // xmm3_4
  float v42; // xmm3_4
  float v43; // xmm5_4
  float *v44; // rdx
  int v45; // edx
  int occupancy; // esi
  __m128 v47; // xmm0
  __m128 v48; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbx
  unsigned int v51; // [rsp+4h] [rbp-1C4h]
  int v52; // [rsp+8h] [rbp-1C0h]
  float v53; // [rsp+Ch] [rbp-1BCh]
  float v54; // [rsp+10h] [rbp-1B8h]
  float v55; // [rsp+14h] [rbp-1B4h]
  int v56; // [rsp+18h] [rbp-1B0h]
  int v57; // [rsp+1Ch] [rbp-1ACh]
  float v58; // [rsp+20h] [rbp-1A8h] BYREF
  float v59; // [rsp+24h] [rbp-1A4h] BYREF
  __int64 v60; // [rsp+28h] [rbp-1A0h]
  float v61; // [rsp+30h] [rbp-198h] BYREF
  RBX::Voxel2::Region region; // [rsp+38h] [rbp-190h] BYREF
  float v63; // [rsp+54h] [rbp-174h]
  int v64; // [rsp+58h] [rbp-170h]
  int v65; // [rsp+5Ch] [rbp-16Ch]
  float v66; // [rsp+60h] [rbp-168h]
  float v67; // [rsp+64h] [rbp-164h]
  float v68; // [rsp+68h] [rbp-160h]
  float v69; // [rsp+6Ch] [rbp-15Ch] BYREF
  float v70; // [rsp+70h] [rbp-158h] BYREF
  float v71; // [rsp+74h] [rbp-154h]
  RBX::Voxel2::Box b; // [rsp+78h] [rbp-150h] BYREF
  double v73; // [rsp+98h] [rbp-130h] BYREF
  __m128 v74; // [rsp+A0h] [rbp-128h]
  __m128 v75; // [rsp+B0h] [rbp-118h]
  __m128 v76; // [rsp+C0h] [rbp-108h]
  __m128 v77; // [rsp+D0h] [rbp-F8h]
  RBX::MegaClusterInstance *v78; // [rsp+E8h] [rbp-E0h]
  __m128 v79; // [rsp+F0h] [rbp-D8h]
  __m128 v80; // [rsp+100h] [rbp-C8h]
  __int128 v81; // [rsp+110h] [rbp-B8h]
  __m128 v82; // [rsp+120h] [rbp-A8h]
  __m128 v83; // [rsp+130h] [rbp-98h]
  __m128 v84; // [rsp+140h] [rbp-88h]
  __m128 v85; // [rsp+150h] [rbp-78h]
  __m128 v86; // [rsp+160h] [rbp-68h]
  __int128 v87; // [rsp+170h] [rbp-58h]
  G3D::AABox v88; // [rsp+180h] [rbp-48h] BYREF

  v74 = *(__m128 *)&size.x;
  _mm_storel_ps((double *)&b.sizeX, _mm_mul_ps((__m128)xmmword_3E7670, *(__m128 *)&size.x));
  *(float *)&b.sizeZ = -0.5 * size.z;
  _mm_storel_ps((double *)&b.sliceXZ, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, *(__m128 *)&size.x));
  *((float *)&b.data.px + 1) = 0.5 * size.z;
  G3D::CoordinateFrame::AABBtoWorldSpace(&v88, &cframe, (const G3D::AABox *)&b);
  RBX::getRegionFromExtents(&region, &v88.lo, &v88.hi);
  if ( RBX::Voxel2::Region::getCellCount(&region) > dword_2862188 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Extents are too large");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v52 = region.end_.x - region.begin_.x;
  v57 = region.end_.y - region.begin_.y;
  v51 = region.end_.z - region.begin_.z;
  p_region = (RBX::Voxel2::Region *)*((_QWORD *)this + 50);
  LODWORD(v6) = 0;
  RBX::Voxel2::Grid::read(
    &b,
    (const RBX::Voxel2::Grid *)p_region,
    &region,
    0,
    RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  v78 = this;
  if ( material <= 1279 )
  {
    z = size.z;
    v11 = v74;
    if ( material <= 879 )
    {
      LODWORD(v12) = v52;
      LODWORD(v13) = v51;
      switch ( material )
      {
        case 788:
          v14 = 13;
          break;
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
          goto LABEL_31;
        case 800:
          v14 = 3;
          break;
        case 804:
          v14 = 15;
          break;
        case 816:
          v14 = 4;
          break;
        case 820:
          v14 = 21;
          break;
        case 836:
          v14 = 22;
          break;
        case 848:
          v14 = 5;
          break;
        default:
          if ( material != 528 )
            goto LABEL_31;
          v14 = 7;
          break;
      }
      goto LABEL_48;
    }
    LODWORD(v12) = v52;
    LODWORD(v13) = v51;
    switch ( material )
    {
      case 880:
        v14 = 17;
        goto LABEL_48;
      case 896:
        v14 = 8;
        goto LABEL_48;
      case 912:
        v14 = 11;
        goto LABEL_48;
    }
    goto LABEL_31;
  }
  z = size.z;
  v11 = v74;
  if ( material <= 1375 )
  {
    LODWORD(v12) = v52;
    LODWORD(v13) = v51;
    if ( material > 1327 )
    {
      switch ( material )
      {
        case 1328:
          v14 = 10;
          goto LABEL_48;
        case 1344:
          v14 = 12;
          goto LABEL_48;
        case 1360:
          v14 = 14;
          goto LABEL_48;
      }
    }
    else if ( material != 1280 )
    {
      if ( material == 1284 )
      {
        v14 = 19;
        goto LABEL_48;
      }
      if ( material == 1296 )
      {
        v14 = 6;
LABEL_48:
        LODWORD(v6) = 0;
        goto LABEL_49;
      }
    }
    goto LABEL_31;
  }
  v12 = (unsigned int)v52;
  v13 = v51;
  if ( material <= 1551 )
  {
    switch ( material )
    {
      case 1376:
        v14 = 16;
        goto LABEL_48;
      case 1392:
        v14 = 20;
        goto LABEL_48;
      case 1536:
        v14 = 18;
        goto LABEL_48;
    }
LABEL_31:
    v14 = 2;
    goto LABEL_48;
  }
  switch ( material )
  {
    case 1552:
      v14 = 9;
      goto LABEL_48;
    case 1792:
      if ( !b.data.px )
        goto LABEL_80;
      LOBYTE(v6) = 1;
      v14 = 0;
      break;
    case 2048:
      v14 = 1;
      break;
    default:
      goto LABEL_31;
  }
LABEL_49:
  v15 = _mm_shuffle_ps(v11, v11, 229);
  v16 = v11;
  v17 = v15;
  v16.m128_f32[0] = fminf(v11.m128_f32[0] * 0.25, 1.0);
  v17.m128_f32[0] = fminf(v15.m128_f32[0] * 0.25, 1.0);
  v18 = fminf(0.25 * z, 1.0);
  _mm_storel_ps(&v73, _mm_unpacklo_ps(v16, v17));
  v61 = v18;
  if ( v57 > 0 )
  {
    v11.m128_f32[0] = (float)(v11.m128_f32[0] * 0.125) + 0.5;
    v19 = 0;
    size.z = (float)((float)((float)region.begin_.x + 0.5) * 4.0) - cframe.translation.x;
    v19.m128_f32[0] = (float)((float)((float)region.begin_.y + 0.5) * 4.0) - cframe.translation.y;
    v9.m128_f32[0] = (float)((float)((float)region.begin_.z + 0.5) * 4.0) - cframe.translation.z;
    v15.m128_f32[0] = (float)(v15.m128_f32[0] * 0.125) + 0.5;
    v20 = (__m128)*(unsigned __int64 *)&cframe.rotation.elt[0][0];
    v79 = (__m128)*(unsigned __int64 *)&cframe.rotation.elt[2][0];
    v80 = (__m128)*(unsigned __int64 *)&cframe.rotation.elt[1][0];
    v75 = _mm_mul_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)&cframe.rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)&cframe.rotation.elt[1][0]),
                _mm_mul_ps(
                  _mm_shuffle_ps(*(__m128 *)&size.z, *(__m128 *)&size.z, 224),
                  (__m128)*(unsigned __int64 *)&cframe.rotation.elt[0][0]))),
            (__m128)xmmword_3E8550);
    v68 = cframe.rotation.elt[0][2];
    v63 = cframe.rotation.elt[1][2];
    v67 = cframe.rotation.elt[2][2];
    v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] * cframe.rotation.elt[2][2])
                           + (float)((float)(v19.m128_f32[0] * cframe.rotation.elt[1][2])
                                   + (float)(size.z * cframe.rotation.elt[0][2])))
                   * 0.25;
    v76 = v9;
    v21 = (float)(z * 0.125) + 0.5;
    v22 = (float *)&v73 + 1;
    v23 = v14;
    v24 = -v14 >> 31;
    v87 = LODWORD(v73);
    v25 = (unsigned int)v12;
    v85 = _mm_shuffle_ps(v79, v79, 229);
    v86 = _mm_shuffle_ps(v20, v20, 229);
    v60 = 0;
    v53 = v21;
    v74 = v11;
    v84 = v15;
    v66 = v18;
    v83 = v16;
    v82 = v17;
    v81 = *(unsigned __int64 *)&cframe.rotation.elt[0][0];
    v65 = (int)v6;
    v64 = v24;
    while ( (int)v13 <= 0 )
    {
LABEL_78:
      v75 = _mm_add_ps(v75, v80);
      v48 = v76;
      v48.m128_f32[0] = v76.m128_f32[0] + v63;
      v76 = v48;
      v60 = (unsigned int)(v60 + 1);
      if ( (int)v60 >= v57 )
        goto LABEL_79;
    }
    v77 = _mm_shuffle_ps(v75, v75, 229);
    v56 = 0;
    v55 = v75.m128_f32[0];
    v54 = v76.m128_f32[0];
    while ( 1 )
    {
      px = b.data.px;
      if ( b.data.px )
      {
        if ( (int)v12 > 0 )
          goto LABEL_57;
      }
      else
      {
        v6 = v22;
        v27 = v23;
        RBX::Voxel2::Box::allocate(&b);
        px = b.data.px;
        v21 = v53;
        v11.m128_i32[0] = v74.m128_i32[0];
        LODWORD(v12) = v52;
        LODWORD(v13) = v51;
        v15.m128_i32[0] = v84.m128_i32[0];
        v18 = v66;
        v16 = v83;
        v17.m128_i32[0] = v82.m128_i32[0];
        v20.m128_i32[0] = v81;
        v23 = v27;
        v22 = v6;
        LOBYTE(v6) = v65;
        LOWORD(v24) = v64;
        if ( v52 > 0 )
        {
LABEL_57:
          v28 = &px[(int)v60 * b.sliceXZ + v56 * b.sizeX];
          v29 = 0;
          v30 = v55;
          v31 = v77.m128_f32[0];
          v32 = v54;
          do
          {
            v33.m128_f32[0] = v11.m128_f32[0] - fabs(v30);
            v71 = v33.m128_f32[0];
            v70 = v15.m128_f32[0] - COERCE_FLOAT(LODWORD(v31) & 0x7FFFFFFF);
            v34 = v21 - fabs(v32);
            v69 = v34;
            v59 = 0.0;
            v35 = v22;
            if ( v70 <= v17.m128_f32[0] )
              v35 = &v70;
            v36 = _mm_cmplt_ss(v16, v33);
            if ( *v35 <= 0.0 )
              v35 = &v59;
            v37 = v36.m128_i32[0] & v87;
            v38 = _mm_andnot_ps(v36, (__m128)LODWORD(v71)).m128_u32[0];
            v39 = *v35;
            v59 = v39;
            v58 = 0.0;
            v40 = &v61;
            if ( v34 <= v18 )
              v40 = &v69;
            v41 = v38 | v37;
            if ( *v40 <= 0.0 )
              v40 = &v58;
            v42 = fmaxf(*(float *)&v41, 0.0);
            v58 = *v40;
            v43 = v39;
            v44 = &v58;
            if ( v43 <= v58 )
              v44 = &v59;
            v45 = (int)(float)((float)(fminf(*v44, v42) * 255.0) + 0.5);
            occupancy = v28[v29].occupancy;
            if ( (_BYTE)v6 )
            {
              if ( occupancy > v45 )
              {
                if ( 255 - v45 < occupancy )
                  v28[v29] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)(v28[v29].material
                                                                                   | (unsigned __int16)(((unsigned __int16)(255 - v45) & (unsigned __int16)(-v28[v29].material >> 31)) << 8));
              }
              else
              {
                v28[v29] = 0;
              }
            }
            else if ( v45 && occupancy <= v45 )
            {
              v28[v29] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)(v23
                                                                               | (((unsigned __int16)v24
                                                                                 & (unsigned __int16)v45) << 8));
            }
            v30 = v30 + v20.m128_f32[0];
            v31 = v31 + v86.m128_f32[0];
            v32 = v32 + v68;
            ++v29;
          }
          while ( v25 != v29 );
        }
      }
      v55 = v55 + v79.m128_f32[0];
      v47 = v77;
      v47.m128_f32[0] = v77.m128_f32[0] + v85.m128_f32[0];
      v77 = v47;
      v54 = v54 + v67;
      if ( ++v56 >= (int)v13 )
        goto LABEL_78;
    }
  }
LABEL_79:
  p_region = &region;
  RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)v78 + 50), &region, &b, 0);
LABEL_80:
  pi = b.data.pn.pi_;
  if ( b.data.pn.pi_ && !_InterlockedSub(&b.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Voxel2::Region *, __int64, __int64, __int64, __int64))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      p_region,
      v7,
      v8,
      v12,
      v13);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18dc7b0 | Name: _ZN3RBX19MegaClusterInstance12fillCylinderEN3G3D15CoordinateFrameEffNS_12PartMaterialE
void __fastcall RBX::MegaClusterInstance::fillCylinder(
        RBX::MegaClusterInstance *this,
        int material,
        __m128 a3,
        __m128 height,
        RBX::CoordinateFrame cframe)
{
  __m128 v7; // xmm2
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm2
  RBX::Voxel2::Region *p_region; // rsi
  char v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  float v15; // xmm8_4
  __m128 v16; // xmm9
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int8 v19; // al
  float v20; // xmm12_4
  float v21; // xmm10_4
  __m128 v22; // xmm11
  float v23; // xmm8_4
  __m128 v24; // xmm13
  __int16 v25; // bx
  int v26; // r13d
  __int64 v27; // r12
  __m128 v28; // xmm14
  int v29; // ebp
  int v30; // r14d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  __m128 v32; // xmm0
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v33; // rax
  __m128 v34; // xmm2
  __int64 v35; // rcx
  __m128 v36; // xmm3
  __m128 v37; // xmm4
  __m128 v38; // xmm3
  __m128 v39; // xmm3
  int v40; // edx
  int occupancy; // esi
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbx
  unsigned int v44; // [rsp+0h] [rbp-F8h]
  int v45; // [rsp+4h] [rbp-F4h]
  __int32 v46; // [rsp+8h] [rbp-F0h]
  float v47; // [rsp+8h] [rbp-F0h]
  int v48; // [rsp+Ch] [rbp-ECh]
  RBX::Voxel2::Region region; // [rsp+10h] [rbp-E8h] BYREF
  float v50; // [rsp+28h] [rbp-D0h]
  float v51; // [rsp+2Ch] [rbp-CCh]
  float v52; // [rsp+30h] [rbp-C8h]
  float v53; // [rsp+34h] [rbp-C4h]
  float v54; // [rsp+38h] [rbp-C0h]
  float v55; // [rsp+3Ch] [rbp-BCh]
  RBX::Voxel2::Box b; // [rsp+40h] [rbp-B8h] BYREF
  __m128 v57; // [rsp+60h] [rbp-98h]
  RBX::MegaClusterInstance *v58; // [rsp+78h] [rbp-80h]
  __m128 v59; // [rsp+80h] [rbp-78h]
  __m128 v60; // [rsp+90h] [rbp-68h]
  __m128 v61; // [rsp+A0h] [rbp-58h]
  G3D::AABox v62; // [rsp+B0h] [rbp-48h] BYREF

  if ( !stru_2A58968.value )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, xmmword_3F2662);
    goto LABEL_81;
  }
  v46 = height.m128_i32[0];
  v7 = height;
  v7.m128_f32[0] = height.m128_f32[0] + height.m128_f32[0];
  v57 = a3;
  v8 = _mm_unpacklo_ps(v7, a3);
  v9 = _mm_mul_ps((__m128)xmmword_3E7670, v8);
  v10 = _mm_mul_ps(v8, *(__m128 *)&stru_3EB1B0.x);
  _mm_storel_ps((double *)&b.sizeX, v9);
  b.sizeZ = v9.m128_i32[0];
  _mm_storel_ps((double *)&b.sliceXZ, v10);
  HIDWORD(b.data.px) = v10.m128_i32[0];
  G3D::CoordinateFrame::AABBtoWorldSpace(&v62, &cframe, (const G3D::AABox *)&b);
  RBX::getRegionFromExtents(&region, &v62.lo, &v62.hi);
  if ( RBX::Voxel2::Region::getCellCount(&region) > dword_2862188 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Extents are too large");
LABEL_81:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v45 = region.end_.x - region.begin_.x;
  v48 = region.end_.y - region.begin_.y;
  v44 = region.end_.z - region.begin_.z;
  p_region = (RBX::Voxel2::Region *)*((_QWORD *)this + 50);
  v12 = 0;
  RBX::Voxel2::Grid::read(
    &b,
    (const RBX::Voxel2::Grid *)p_region,
    &region,
    0,
    RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  v58 = this;
  if ( material <= 1279 )
  {
    v15 = *(float *)&v46;
    v16 = v57;
    if ( material > 879 )
    {
      LODWORD(v17) = v45;
      LODWORD(v18) = v44;
      switch ( material )
      {
        case 880:
          v19 = 17;
          break;
        case 896:
          v19 = 8;
          break;
        case 912:
          v19 = 11;
          goto LABEL_51;
        default:
          goto LABEL_33;
      }
    }
    else
    {
      LODWORD(v17) = v45;
      LODWORD(v18) = v44;
      switch ( material )
      {
        case 788:
          v19 = 13;
          break;
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
          goto LABEL_33;
        case 800:
          v19 = 3;
          break;
        case 804:
          v19 = 15;
          break;
        case 816:
          v19 = 4;
          break;
        case 820:
          v19 = 21;
          break;
        case 836:
          v19 = 22;
          break;
        case 848:
          v19 = 5;
          break;
        default:
          if ( material != 528 )
            goto LABEL_33;
          v19 = 7;
          break;
      }
    }
    goto LABEL_51;
  }
  v15 = *(float *)&v46;
  v16 = v57;
  if ( material <= 1375 )
  {
    LODWORD(v17) = v45;
    LODWORD(v18) = v44;
    if ( material > 1327 )
    {
      switch ( material )
      {
        case 1328:
          v19 = 10;
          break;
        case 1344:
          v19 = 12;
          break;
        case 1360:
          v19 = 14;
          goto LABEL_51;
        default:
          goto LABEL_33;
      }
      goto LABEL_51;
    }
    if ( material != 1280 )
    {
      if ( material != 1284 )
      {
        if ( material == 1296 )
        {
          v19 = 6;
          goto LABEL_51;
        }
        goto LABEL_33;
      }
      v19 = 19;
LABEL_51:
      v12 = 0;
      if ( v48 > 0 )
      {
LABEL_52:
        v20 = (float)((float)(region.end_.x - region.begin_.x) * 0.5) + -0.5;
        v50 = (float)((float)(region.end_.y - region.begin_.y) * 0.5) + -0.5;
        v53 = (float)((float)(region.end_.z - region.begin_.z) * 0.5) + -0.5;
        v21 = (float)(cframe.rotation.elt[1][2] * 0.0)
            + (float)((float)(cframe.rotation.elt[1][0] * 0.0) + cframe.rotation.elt[1][1]);
        v22 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(cframe.rotation.elt[2][2]),
                    (__m128)LODWORD(cframe.rotation.elt[0][2])),
                  (__m128)0LL),
                _mm_add_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(cframe.rotation.elt[2][1]),
                    (__m128)LODWORD(cframe.rotation.elt[0][1])),
                  _mm_mul_ps(
                    _mm_unpacklo_ps(
                      (__m128)LODWORD(cframe.rotation.elt[2][0]),
                      (__m128)LODWORD(cframe.rotation.elt[0][0])),
                    (__m128)0LL)));
        v16.m128_f32[0] = (float)(v16.m128_f32[0] * 0.25) * 0.5;
        v23 = v15 * 0.25;
        v24 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v16);
        v25 = v19;
        v26 = -v19 >> 31;
        v27 = (unsigned int)v17;
        v28 = _mm_shuffle_ps(v22, v22, 229);
        v29 = 0;
        v47 = v23;
        v57 = v16;
        v52 = v20;
        v51 = v21;
        v61 = v22;
        v60 = v24;
        v59 = v28;
        while ( (int)v18 <= 0 )
        {
LABEL_72:
          if ( ++v29 >= v48 )
            goto LABEL_73;
        }
        v54 = (float)v29 - v50;
        v55 = v21 * v54;
        v30 = 0;
        while ( 1 )
        {
          px = b.data.px;
          if ( b.data.px )
          {
            if ( (int)v17 > 0 )
              goto LABEL_59;
          }
          else
          {
            RBX::Voxel2::Box::allocate(&b);
            px = b.data.px;
            v23 = v47;
            v16.m128_i32[0] = v57.m128_i32[0];
            LODWORD(v17) = v45;
            LODWORD(v18) = v44;
            v20 = v52;
            v21 = v51;
            v22 = v61;
            v24.m128_i32[0] = v60.m128_i32[0];
            v28 = v59;
            if ( v45 > 0 )
            {
LABEL_59:
              v32 = 0;
              v32.m128_f32[0] = (float)v30 - v53;
              v33 = &px[v29 * b.sliceXZ + v30 * b.sizeX];
              v34 = 0;
              v35 = 0;
              do
              {
                v36 = v34;
                v37 = v28;
                v37.m128_f32[0] = (float)((float)(v28.m128_f32[0] * (float)(v34.m128_f32[0] - v20)) + v55)
                                + (float)(v22.m128_f32[0] * v32.m128_f32[0]);
                if ( v37.m128_f32[0] >= v24.m128_f32[0] && v16.m128_f32[0] >= v37.m128_f32[0] )
                {
                  v36.m128_f32[0] = v34.m128_f32[0] - v20;
                  v38 = _mm_sub_ps(
                          _mm_shuffle_ps(_mm_shuffle_ps(v36, v32, 0), v32, 226),
                          _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v22));
                  v39 = _mm_mul_ps(v38, v38);
                  v40 = (int)(float)(fminf(
                                       1.0,
                                       fmaxf(
                                         0.0,
                                         v23
                                       - fsqrt(
                                           (float)(_mm_shuffle_ps(v39, v39, 229).m128_f32[0]
                                                 + (float)((float)(v54 - (float)(v21 * v37.m128_f32[0]))
                                                         * (float)(v54 - (float)(v21 * v37.m128_f32[0]))))
                                         + v39.m128_f32[0])))
                                   * 255.0);
                  occupancy = v33[v35].occupancy;
                  if ( v12 )
                  {
                    if ( occupancy > v40 )
                    {
                      if ( 255 - v40 < occupancy )
                        v33[v35] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)(v33[v35].material
                                                                                         | (unsigned __int16)(((unsigned __int16)(255 - v40) & (unsigned __int16)(-v33[v35].material >> 31)) << 8));
                    }
                    else
                    {
                      v33[v35] = 0;
                    }
                  }
                  else if ( v40 && occupancy <= v40 )
                  {
                    v33[v35] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)(v25
                                                                                     | (((unsigned __int16)v26
                                                                                       & (unsigned __int16)v40) << 8));
                  }
                }
                ++v35;
                v34.m128_f32[0] = v34.m128_f32[0] + 1.0;
              }
              while ( v27 != v35 );
            }
          }
          if ( ++v30 >= (int)v18 )
            goto LABEL_72;
        }
      }
      goto LABEL_73;
    }
LABEL_33:
    v19 = 2;
    goto LABEL_51;
  }
  v17 = (unsigned int)v45;
  v18 = v44;
  if ( material <= 1551 )
  {
    switch ( material )
    {
      case 1376:
        v19 = 16;
        break;
      case 1392:
        v19 = 20;
        break;
      case 1536:
        v19 = 18;
        goto LABEL_51;
      default:
        goto LABEL_33;
    }
    goto LABEL_51;
  }
  if ( material == 1552 )
  {
    v19 = 9;
    goto LABEL_51;
  }
  if ( material != 1792 )
  {
    if ( material != 2048 )
      goto LABEL_33;
    v19 = 1;
    if ( v48 > 0 )
      goto LABEL_52;
LABEL_73:
    p_region = &region;
    RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)v58 + 50), &region, &b, 0);
    goto LABEL_74;
  }
  if ( b.data.px )
  {
    v12 = 1;
    v19 = 0;
    if ( v48 > 0 )
      goto LABEL_52;
    goto LABEL_73;
  }
LABEL_74:
  pi = b.data.pn.pi_;
  if ( b.data.pn.pi_ && !_InterlockedSub(&b.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Voxel2::Region *, __int64, __int64, __int64, __int64))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      p_region,
      v13,
      v14,
      v17,
      v18);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18dcef0 | Name: _ZN3RBX19MegaClusterInstance8fillBallEN3G3D7Vector3EfNS_12PartMaterialE
void __fastcall RBX::MegaClusterInstance::fillBall(
        RBX::MegaClusterInstance *this,
        RBX::PartMaterial material,
        double a3,
        float a4,
        RBX::Vector3 center,
        float radius)
{
  RBX::Vector3 v6; // 0:kr00_12.12

  *(double *)&v6.x = a3;
  v6.z = a4;
  RBX::MegaClusterInstance::fillBallInternal(this, v6, center.z, material, 0);
}


// Address: 0x18dcf00 | Name: _ZN3RBX19MegaClusterInstance9fillWedgeEN3G3D15CoordinateFrameENS1_7Vector3ENS_12PartMaterialE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MegaClusterInstance::fillWedge(
        RBX::MegaClusterInstance *this,
        RBX::Vector3 size,
        int material,
        RBX::CoordinateFrame cframe)
{
  RBX::Voxel2::Region *p_region; // rsi
  char v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __m128 v9; // xmm8
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 v12; // al
  float v13; // xmm10_4
  __m128 v14; // xmm11
  __m128 v15; // xmm2
  float v16; // xmm13_4
  __m128 v17; // xmm14
  float v18; // xmm15_4
  __m128 v19; // xmm4
  __m128 v20; // xmm6
  __m128 v21; // xmm1
  float v22; // xmm10_4
  __m128 v23; // xmm11
  __m128 v24; // xmm9
  __int16 v25; // bx
  int v26; // r13d
  __int64 v27; // r12
  int v28; // ebp
  __m128 v29; // xmm0
  int v30; // r14d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v32; // rax
  __int64 v33; // rcx
  float v34; // xmm0_4
  __m128 v35; // xmm1
  float v36; // xmm3_4
  float v37; // xmm5_4
  __m128 v38; // xmm7
  float v39; // xmm6_4
  float v40; // xmm3_4
  int v41; // edx
  int occupancy; // esi
  float v43; // xmm4_4
  __m128 v44; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbx
  unsigned int v47; // [rsp+0h] [rbp-188h]
  int v48; // [rsp+4h] [rbp-184h]
  float v49; // [rsp+8h] [rbp-180h]
  int v50; // [rsp+Ch] [rbp-17Ch]
  RBX::Voxel2::Region region; // [rsp+10h] [rbp-178h] BYREF
  float v52; // [rsp+28h] [rbp-160h]
  float v53; // [rsp+2Ch] [rbp-15Ch]
  RBX::Voxel2::Box b; // [rsp+30h] [rbp-158h] BYREF
  __m128 v55; // [rsp+50h] [rbp-138h]
  __m128 v56; // [rsp+60h] [rbp-128h]
  __m128 v57; // [rsp+70h] [rbp-118h]
  __m128 v58; // [rsp+80h] [rbp-108h]
  __m128 v59; // [rsp+90h] [rbp-F8h]
  RBX::MegaClusterInstance *v60; // [rsp+A8h] [rbp-E0h]
  __m128 v61; // [rsp+B0h] [rbp-D8h]
  __m128 v62; // [rsp+C0h] [rbp-C8h]
  __int128 v63; // [rsp+D0h] [rbp-B8h]
  __m128 v64; // [rsp+E0h] [rbp-A8h]
  __int128 v65; // [rsp+F0h] [rbp-98h]
  __m128 v66; // [rsp+100h] [rbp-88h]
  __m128 v67; // [rsp+110h] [rbp-78h]
  __m128 v68; // [rsp+120h] [rbp-68h]
  __m128 v69; // [rsp+130h] [rbp-58h]
  G3D::AABox v70; // [rsp+140h] [rbp-48h] BYREF

  if ( !stru_2A58980.value )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, xmmword_3F2662);
    goto LABEL_84;
  }
  v55 = *(__m128 *)&size.x;
  v56 = *(__m128 *)&size.z;
  _mm_storel_ps((double *)&b.sizeX, _mm_mul_ps((__m128)xmmword_3E7670, *(__m128 *)&size.x));
  *(float *)&b.sizeZ = -0.5 * size.z;
  _mm_storel_ps((double *)&b.sliceXZ, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, *(__m128 *)&size.x));
  *((float *)&b.data.px + 1) = 0.5 * size.z;
  G3D::CoordinateFrame::AABBtoWorldSpace(&v70, &cframe, (const G3D::AABox *)&b);
  RBX::getRegionFromExtents(&region, &v70.lo, &v70.hi);
  if ( RBX::Voxel2::Region::getCellCount(&region) > dword_2862188 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Extents are too large");
LABEL_84:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v48 = region.end_.x - region.begin_.x;
  v50 = region.end_.y - region.begin_.y;
  v47 = region.end_.z - region.begin_.z;
  p_region = (RBX::Voxel2::Region *)*((_QWORD *)this + 50);
  v6 = 0;
  RBX::Voxel2::Grid::read(
    &b,
    (const RBX::Voxel2::Grid *)p_region,
    &region,
    0,
    RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  v60 = this;
  if ( material <= 1279 )
  {
    v9 = v55;
    if ( material > 879 )
    {
      LODWORD(v10) = v48;
      LODWORD(v11) = v47;
      switch ( material )
      {
        case 880:
          v12 = 17;
          break;
        case 896:
          v12 = 8;
          break;
        case 912:
          v12 = 11;
          goto LABEL_51;
        default:
          goto LABEL_33;
      }
    }
    else
    {
      LODWORD(v10) = v48;
      LODWORD(v11) = v47;
      switch ( material )
      {
        case 788:
          v12 = 13;
          break;
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
          goto LABEL_33;
        case 800:
          v12 = 3;
          break;
        case 804:
          v12 = 15;
          break;
        case 816:
          v12 = 4;
          break;
        case 820:
          v12 = 21;
          break;
        case 836:
          v12 = 22;
          break;
        case 848:
          v12 = 5;
          break;
        default:
          if ( material != 528 )
            goto LABEL_33;
          v12 = 7;
          break;
      }
    }
    goto LABEL_51;
  }
  v9 = v55;
  if ( material <= 1375 )
  {
    LODWORD(v10) = v48;
    LODWORD(v11) = v47;
    if ( material > 1327 )
    {
      switch ( material )
      {
        case 1328:
          v12 = 10;
          break;
        case 1344:
          v12 = 12;
          break;
        case 1360:
          v12 = 14;
          goto LABEL_51;
        default:
          goto LABEL_33;
      }
      goto LABEL_51;
    }
    if ( material != 1280 )
    {
      if ( material != 1284 )
      {
        if ( material == 1296 )
        {
          v12 = 6;
          goto LABEL_51;
        }
        goto LABEL_33;
      }
      v12 = 19;
LABEL_51:
      v6 = 0;
      if ( v50 > 0 )
      {
LABEL_52:
        v24 = _mm_shuffle_ps(v9, v9, 229);
        v13 = 0.125 * v9.m128_f32[0];
        v14 = _mm_unpacklo_ps(v24, v56);
        v15 = 0;
        v15.m128_f32[0] = (float)((float)((float)region.begin_.x + 0.5) * 4.0) - cframe.translation.x;
        size.x = (float)((float)((float)region.begin_.y + 0.5) * 4.0) - cframe.translation.y;
        size.z = (float)((float)((float)region.begin_.z + 0.5) * 4.0) - cframe.translation.z;
        v16 = cframe.rotation.elt[0][0];
        v17 = (__m128)*(unsigned __int64 *)&cframe.rotation.elt[0][1];
        v18 = cframe.rotation.elt[2][0];
        v62 = (__m128)*(unsigned __int64 *)&cframe.rotation.elt[1][0];
        v19 = _mm_shuffle_ps(
                (__m128)*(unsigned __int64 *)&cframe.rotation.elt[2][1],
                (__m128)*(unsigned __int64 *)&cframe.rotation.elt[2][1],
                229);
        v19.m128_f32[0] = v19.m128_f32[0] * size.z;
        v68 = (__m128)*(unsigned __int64 *)&cframe.rotation.elt[2][1];
        v20 = _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(cframe.rotation.elt[2][0]),
                  (__m128)*(unsigned __int64 *)&cframe.rotation.elt[2][1]),
                _mm_shuffle_ps(*(__m128 *)&size.z, *(__m128 *)&size.z, 224));
        v21 = _mm_add_ps(_mm_mul_ps((__m128)xmmword_3E7FF0, v14), *(__m128 *)&stru_3EB1B0.x);
        v9.m128_f32[0] = fminf(v9.m128_f32[0] * 0.25, 1.0);
        v22 = v13 + 0.5;
        v23 = _mm_min_ps(_mm_mul_ps(v14, (__m128)xmmword_3E8550), *(__m128 *)&stru_3E5440.x);
        v57 = _mm_mul_ps(
                _mm_add_ps(
                  v20,
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(*(__m128 *)&size.x, *(__m128 *)&size.x, 224),
                      (__m128)*(unsigned __int64 *)&cframe.rotation.elt[1][0]),
                    _mm_mul_ps(
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(cframe.rotation.elt[0][0]),
                        (__m128)*(unsigned __int64 *)&cframe.rotation.elt[0][1]),
                      _mm_shuffle_ps(v15, v15, 224)))),
                (__m128)xmmword_3E8550);
        v52 = cframe.rotation.elt[1][2];
        v19.m128_f32[0] = (float)(v19.m128_f32[0]
                                + (float)((float)(size.x * cframe.rotation.elt[1][2])
                                        + (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v15.m128_f32[0])))
                        * 0.25;
        v58 = v19;
        v24.m128_f32[0] = v24.m128_f32[0] / v56.m128_f32[0];
        v25 = v12;
        v26 = -v12 >> 31;
        v27 = (unsigned int)v10;
        v56 = v21;
        v69 = _mm_shuffle_ps(v21, v21, 229);
        v28 = 0;
        v55 = v9;
        v67 = v24;
        v53 = v22;
        v66 = v23;
        v65 = LODWORD(cframe.rotation.elt[0][0]);
        v64 = (__m128)*(unsigned __int64 *)&cframe.rotation.elt[0][1];
        v63 = LODWORD(cframe.rotation.elt[2][0]);
        while ( (int)v11 <= 0 )
        {
LABEL_75:
          v57 = _mm_add_ps(v57, v62);
          v44 = v58;
          v44.m128_f32[0] = v58.m128_f32[0] + v52;
          v58 = v44;
          if ( ++v28 >= v50 )
            goto LABEL_76;
        }
        v29 = _mm_shuffle_ps(v57, v57, 229);
        v59 = _mm_shuffle_ps(_mm_shuffle_ps(v58, v29, 0), v29, 226);
        v30 = 0;
        v49 = v57.m128_f32[0];
        while ( 1 )
        {
          px = b.data.px;
          if ( b.data.px )
          {
            if ( (int)v10 > 0 )
              goto LABEL_59;
          }
          else
          {
            RBX::Voxel2::Box::allocate(&b);
            px = b.data.px;
            v9.m128_i32[0] = v55.m128_i32[0];
            LODWORD(v10) = v48;
            LODWORD(v11) = v47;
            v24.m128_i32[0] = v67.m128_i32[0];
            v22 = v53;
            v23 = v66;
            v16 = *(float *)&v65;
            v17 = v64;
            v18 = *(float *)&v63;
            if ( v48 > 0 )
            {
LABEL_59:
              v32 = &px[v28 * b.sliceXZ + v30 * b.sizeX];
              v33 = 0;
              v34 = v49;
              v35 = v59;
              do
              {
                v43 = (float)(v69.m128_f32[0] - _mm_shuffle_ps(v35, v35, 229).m128_f32[0]) * v24.m128_f32[0];
                if ( (float)(v56.m128_f32[0] - v35.m128_f32[0]) >= v43 )
                {
                  v36 = fminf(v9.m128_f32[0], v22 - fabs(v34));
                  v37 = 0.0;
                  v38 = _mm_cmpeq_ps(
                          _mm_max_ps(
                            _mm_min_ps(v23, _mm_sub_ps(v56, _mm_and_ps(v35, (__m128)xmmword_3E5B40))),
                            (__m128)0LL),
                          (__m128)0LL);
                  v61 = _mm_shuffle_ps(v38, v38, 212);
                  v39 = 0.0;
                  if ( (v61.m128_i8[8] & 1) == 0 )
                    v39 = (float)(v56.m128_f32[0] - v35.m128_f32[0]) - v43;
                  v40 = fmaxf(v36, 0.0);
                  if ( (v61.m128_i8[0] & 1) == 0 )
                    v37 = v39;
                  v41 = (int)(float)((float)(fminf(v37, v40) * 255.0) + 0.5);
                  occupancy = v32[v33].occupancy;
                  if ( v6 )
                  {
                    if ( occupancy > v41 )
                    {
                      if ( 255 - v41 < occupancy )
                        v32[v33] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)(v32[v33].material
                                                                                         | (unsigned __int16)(((unsigned __int16)(255 - v41) & (unsigned __int16)(-v32[v33].material >> 31)) << 8));
                    }
                    else
                    {
                      v32[v33] = 0;
                    }
                  }
                  else if ( v41 && occupancy <= v41 )
                  {
                    v32[v33] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)(v25
                                                                                     | (((unsigned __int16)v26
                                                                                       & (unsigned __int16)v41) << 8));
                  }
                }
                v34 = v34 + v16;
                v35 = _mm_add_ps(v35, v17);
                ++v33;
              }
              while ( v27 != v33 );
            }
          }
          v49 = v49 + v18;
          v59 = _mm_add_ps(v59, v68);
          if ( ++v30 >= (int)v11 )
            goto LABEL_75;
        }
      }
      goto LABEL_76;
    }
LABEL_33:
    v12 = 2;
    goto LABEL_51;
  }
  v10 = (unsigned int)v48;
  v11 = v47;
  if ( material <= 1551 )
  {
    switch ( material )
    {
      case 1376:
        v12 = 16;
        break;
      case 1392:
        v12 = 20;
        break;
      case 1536:
        v12 = 18;
        goto LABEL_51;
      default:
        goto LABEL_33;
    }
    goto LABEL_51;
  }
  if ( material == 1552 )
  {
    v12 = 9;
    goto LABEL_51;
  }
  if ( material != 1792 )
  {
    if ( material != 2048 )
      goto LABEL_33;
    v12 = 1;
    if ( v50 > 0 )
      goto LABEL_52;
LABEL_76:
    p_region = &region;
    RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)v60 + 50), &region, &b, 0);
    goto LABEL_77;
  }
  if ( b.data.px )
  {
    v6 = 1;
    v12 = 0;
    if ( v50 > 0 )
      goto LABEL_52;
    goto LABEL_76;
  }
LABEL_77:
  pi = b.data.pn.pi_;
  if ( b.data.pn.pi_ && !_InterlockedSub(&b.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Voxel2::Region *, __int64, __int64, __int64, __int64))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      p_region,
      v7,
      v8,
      v10,
      v11);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18dd730 | Name: _ZN3RBX19MegaClusterInstance15replaceMaterialENS_7Region3EfNS_12PartMaterialES2_
void __fastcall RBX::MegaClusterInstance::replaceMaterial(
        const RBX::Voxel2::Grid **this,
        float resolution,
        int sourceMaterial,
        int targetMaterial,
        RBX::Region3 region)
{
  char v6; // bp
  char v7; // al
  int y; // r12d
  int v9; // r13d
  int v10; // ebx
  int v11; // r15d
  unsigned __int8 v12; // si
  int v13; // edi
  int v14; // r8d
  int v15; // r14d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  int v17; // ebx
  __int64 p_occupancy; // rax
  __int64 v19; // rcx
  char v20; // dl
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbx
  unsigned __int8 v23; // [rsp+4h] [rbp-84h]
  int v24; // [rsp+8h] [rbp-80h]
  int v25; // [rsp+14h] [rbp-74h]
  RBX::Voxel2::Region v26; // [rsp+18h] [rbp-70h] BYREF
  RBX::Voxel2::Box box; // [rsp+30h] [rbp-58h] BYREF
  const RBX::Voxel2::Grid **v28; // [rsp+50h] [rbp-38h]

  RBX::getRegionAtResolution((RBX *)&v26, &region, resolution);
  if ( RBX::Voxel2::Region::getCellCount(&v26) > dword_2862188 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Region is too large");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( sourceMaterial <= 1279 )
  {
    if ( sourceMaterial <= 879 )
    {
      switch ( sourceMaterial )
      {
        case 788:
          v6 = 13;
          if ( targetMaterial <= 1279 )
            goto LABEL_63;
          goto LABEL_39;
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
          goto LABEL_38;
        case 800:
          v6 = 3;
          if ( targetMaterial <= 1279 )
            goto LABEL_63;
          goto LABEL_39;
        case 804:
          v6 = 15;
          if ( targetMaterial <= 1279 )
            goto LABEL_63;
          goto LABEL_39;
        case 816:
          v6 = 4;
          if ( targetMaterial <= 1279 )
            goto LABEL_63;
          goto LABEL_39;
        case 820:
          v6 = 21;
          if ( targetMaterial <= 1279 )
            goto LABEL_63;
          goto LABEL_39;
        case 836:
          v6 = 22;
          if ( targetMaterial <= 1279 )
            goto LABEL_63;
          goto LABEL_39;
        case 848:
          v6 = 5;
          if ( targetMaterial <= 1279 )
            goto LABEL_63;
          goto LABEL_39;
        default:
          if ( sourceMaterial != 528 )
            goto LABEL_38;
          v6 = 7;
          if ( targetMaterial <= 1279 )
            goto LABEL_63;
          goto LABEL_39;
      }
    }
    switch ( sourceMaterial )
    {
      case 880:
        v6 = 17;
        if ( targetMaterial > 1279 )
          goto LABEL_39;
        break;
      case 896:
        v6 = 8;
        if ( targetMaterial > 1279 )
          goto LABEL_39;
        break;
      case 912:
        v6 = 11;
        if ( targetMaterial > 1279 )
          goto LABEL_39;
        goto LABEL_63;
      default:
        goto LABEL_38;
    }
    goto LABEL_63;
  }
  if ( sourceMaterial > 1375 )
  {
    if ( sourceMaterial > 1551 )
    {
      switch ( sourceMaterial )
      {
        case 1552:
          v6 = 9;
          if ( targetMaterial > 1279 )
            goto LABEL_39;
          break;
        case 1792:
          v6 = 0;
          if ( targetMaterial > 1279 )
            goto LABEL_39;
          break;
        case 2048:
          v6 = 1;
          if ( targetMaterial > 1279 )
            goto LABEL_39;
          break;
        default:
LABEL_38:
          v6 = 2;
          if ( targetMaterial <= 1279 )
            break;
          goto LABEL_39;
      }
    }
    else
    {
      switch ( sourceMaterial )
      {
        case 1376:
          v6 = 16;
          if ( targetMaterial > 1279 )
            goto LABEL_39;
          break;
        case 1392:
          v6 = 20;
          if ( targetMaterial > 1279 )
            goto LABEL_39;
          break;
        case 1536:
          v6 = 18;
          if ( targetMaterial > 1279 )
            goto LABEL_39;
          break;
        default:
          goto LABEL_38;
      }
    }
LABEL_63:
    if ( targetMaterial <= 879 )
    {
      switch ( targetMaterial )
      {
        case 788:
          v7 = 13;
          if ( v6 != 13 )
            goto LABEL_134;
          return;
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
          goto LABEL_75;
        case 800:
          v7 = 3;
          if ( v6 != 3 )
            goto LABEL_134;
          return;
        case 804:
          v7 = 15;
          if ( v6 != 15 )
            goto LABEL_134;
          return;
        case 816:
          v7 = 4;
          if ( v6 != 4 )
            goto LABEL_134;
          return;
        case 820:
          v7 = 21;
          if ( v6 != 21 )
            goto LABEL_134;
          return;
        case 836:
          v7 = 22;
          if ( v6 != 22 )
            goto LABEL_134;
          return;
        case 848:
          v7 = 5;
          if ( v6 != 5 )
            goto LABEL_134;
          return;
        default:
          if ( targetMaterial != 528 )
            goto LABEL_75;
          v7 = 7;
          if ( v6 == 7 )
            return;
          goto LABEL_134;
      }
    }
    switch ( targetMaterial )
    {
      case 880:
        v7 = 17;
        if ( v6 == 17 )
          return;
        goto LABEL_134;
      case 896:
        v7 = 8;
        if ( v6 == 8 )
          return;
        goto LABEL_134;
      case 912:
        v7 = 11;
        if ( v6 == 11 )
          return;
        goto LABEL_134;
    }
LABEL_75:
    v7 = 2;
    if ( v6 == 2 )
      return;
    goto LABEL_134;
  }
  if ( sourceMaterial > 1327 )
  {
    switch ( sourceMaterial )
    {
      case 1328:
        v6 = 10;
        if ( targetMaterial > 1279 )
          goto LABEL_39;
        break;
      case 1344:
        v6 = 12;
        if ( targetMaterial > 1279 )
          goto LABEL_39;
        break;
      case 1360:
        v6 = 14;
        if ( targetMaterial > 1279 )
          goto LABEL_39;
        goto LABEL_63;
      default:
        goto LABEL_38;
    }
    goto LABEL_63;
  }
  if ( sourceMaterial == 1280 )
    goto LABEL_38;
  if ( sourceMaterial == 1284 )
  {
    v6 = 19;
    if ( targetMaterial > 1279 )
      goto LABEL_39;
    goto LABEL_63;
  }
  if ( sourceMaterial != 1296 )
    goto LABEL_38;
  v6 = 6;
  if ( targetMaterial <= 1279 )
    goto LABEL_63;
LABEL_39:
  if ( targetMaterial > 1375 )
  {
    if ( targetMaterial > 1551 )
    {
      if ( targetMaterial == 1552 )
      {
        v7 = 9;
        if ( v6 == 9 )
          return;
        goto LABEL_134;
      }
      if ( targetMaterial == 1792 )
      {
        v7 = 0;
        if ( !v6 )
          return;
        goto LABEL_134;
      }
      if ( targetMaterial != 2048 )
        goto LABEL_75;
      v7 = 1;
      if ( v6 == 1 )
        return;
    }
    else
    {
      if ( targetMaterial == 1376 )
      {
        v7 = 16;
        if ( v6 == 16 )
          return;
        goto LABEL_134;
      }
      if ( targetMaterial == 1392 )
      {
        v7 = 20;
        if ( v6 == 20 )
          return;
        goto LABEL_134;
      }
      if ( targetMaterial != 1536 )
        goto LABEL_75;
      v7 = 18;
      if ( v6 == 18 )
        return;
    }
  }
  else if ( targetMaterial > 1327 )
  {
    if ( targetMaterial == 1328 )
    {
      v7 = 10;
      if ( v6 == 10 )
        return;
      goto LABEL_134;
    }
    if ( targetMaterial == 1344 )
    {
      v7 = 12;
      if ( v6 == 12 )
        return;
      goto LABEL_134;
    }
    if ( targetMaterial != 1360 )
      goto LABEL_75;
    v7 = 14;
    if ( v6 == 14 )
      return;
  }
  else
  {
    if ( targetMaterial == 1280 )
      goto LABEL_75;
    if ( targetMaterial == 1284 )
    {
      v7 = 19;
      if ( v6 == 19 )
        return;
      goto LABEL_134;
    }
    if ( targetMaterial != 1296 )
      goto LABEL_75;
    v7 = 6;
    if ( v6 == 6 )
      return;
  }
LABEL_134:
  y = v26.end_.y;
  v9 = v26.end_.x - v26.begin_.x;
  v10 = v26.end_.z - v26.begin_.z;
  v11 = v26.begin_.y;
  v28 = this;
  v23 = v7;
  v24 = 0;
  RBX::Voxel2::Grid::read(&box, *(this + 50), &v26, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  v12 = v23;
  if ( y > v11 )
  {
    v13 = v10;
    v14 = v9;
    v25 = v10;
    while ( v13 <= 0 )
    {
LABEL_152:
      if ( ++v24 >= y - v11 )
        goto LABEL_153;
    }
    v15 = 0;
    while ( 1 )
    {
      px = box.data.px;
      if ( box.data.px )
      {
        if ( v14 > 0 )
          goto LABEL_142;
      }
      else
      {
        v17 = v14;
        RBX::Voxel2::Box::allocate(&box);
        px = box.data.px;
        v12 = v23;
        v14 = v17;
        v13 = v25;
        if ( v17 > 0 )
        {
LABEL_142:
          p_occupancy = (__int64)&px[v24 * box.sliceXZ + v15 * box.sizeX].occupancy;
          v19 = 0;
          do
          {
            if ( *(_BYTE *)(p_occupancy + 2 * v19 - 1) == v6 )
            {
              if ( v12 )
                v20 = *(_BYTE *)(p_occupancy + 2 * v19);
              else
                v20 = 0;
              if ( !v6 )
                v20 |= -stru_2A58998.value;
              *(_WORD *)(p_occupancy + 2 * v19 - 1) = v23 | ((unsigned __int8)((-v23 >> 31) & v20) << 8);
            }
            ++v19;
          }
          while ( v9 != v19 );
        }
      }
      if ( ++v15 >= v13 )
        goto LABEL_152;
    }
  }
LABEL_153:
  RBX::Voxel2::Grid::write(v28[50], &v26, &box, 0);
  pi = box.data.pn.pi_;
  if ( box.data.pn.pi_ && !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18ddf80 | Name: _ZN3RBX19MegaClusterInstance20setWaterTransparencyEf
void __fastcall RBX::MegaClusterInstance::setWaterTransparency(RBX::MegaClusterInstance *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( *((float *)this + 109) != v3 )
  {
    *((float *)this + 109) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A59B00);
  }
}


// Address: 0x18ddfc0 | Name: _ZN3RBX19MegaClusterInstance16setWaterWaveSizeEf
void __fastcall RBX::MegaClusterInstance::setWaterWaveSize(RBX::MegaClusterInstance *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( *((float *)this + 111) != v3 )
  {
    *((float *)this + 111) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A59B58);
  }
}


// Address: 0x18de000 | Name: _ZN3RBX19MegaClusterInstance17setWaterWaveSpeedEf
void __fastcall RBX::MegaClusterInstance::setWaterWaveSpeed(RBX::MegaClusterInstance *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(100.0, fmaxf(0.0, a2));
  if ( *((float *)this + 110) != v3 )
  {
    *((float *)this + 110) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A59BB0);
  }
}


// Address: 0x18de040 | Name: _ZN3RBX19MegaClusterInstance19setWaterReflectanceEf
void __fastcall RBX::MegaClusterInstance::setWaterReflectance(RBX::MegaClusterInstance *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( *((float *)this + 112) != v3 )
  {
    *((float *)this + 112) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A59C08);
  }
}


// Address: 0x18de080 | Name: _ZN3RBX19MegaClusterInstance13setDecorationEb
void __fastcall RBX::MegaClusterInstance::setDecoration(RBX::MegaClusterInstance *this, bool value)
{
  if ( *((_BYTE *)this + 452) != value )
  {
    *((_BYTE *)this + 452) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A59C60);
  }
}


// Address: 0x18de0a0 | Name: _ZN3RBX19MegaClusterInstance16getMaterialColorENS_12PartMaterialE
RBX::Color3 __fastcall RBX::MegaClusterInstance::getMaterialColor(
        RBX::MegaClusterInstance *this,
        RBX::PartMaterial material)
{
  __int64 v2; // rax
  std::runtime_error *exception; // rbx
  G3D::Color3 v6; // [rsp+8h] [rbp-20h] BYREF
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( material > 1279 )
  {
    if ( material <= 1359 )
    {
      if ( material <= 1295 )
      {
        if ( material == RBX::PartMaterial::GRASS_MATERIAL )
        {
          v2 = 2;
          goto LABEL_42;
        }
        if ( material == RBX::PartMaterial::LEAFYGRASS_MATERIAL )
        {
          v2 = 19;
          goto LABEL_42;
        }
      }
      else
      {
        switch ( material )
        {
          case RBX::PartMaterial::SAND_MATERIAL:
            v2 = 6;
            goto LABEL_42;
          case RBX::PartMaterial::SNOW_MATERIAL:
            v2 = 10;
            goto LABEL_42;
          case RBX::PartMaterial::MUD_MATERIAL:
            v2 = 12;
            goto LABEL_42;
        }
      }
    }
    else if ( material > 1535 )
    {
      if ( material <= 1551 )
      {
        if ( material == RBX::PartMaterial::ICE_MATERIAL )
        {
          v2 = 18;
          goto LABEL_42;
        }
      }
      else
      {
        if ( material == RBX::PartMaterial::GLACIER_MATERIAL )
        {
          v2 = 9;
          goto LABEL_42;
        }
        if ( material == RBX::PartMaterial::WATER_MATERIAL || material == RBX::PartMaterial::AIR_MATERIAL )
        {
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "Unsupported terrain material");
          goto LABEL_47;
        }
      }
    }
    else
    {
      switch ( material )
      {
        case RBX::PartMaterial::GROUND_MATERIAL:
          v2 = 14;
          goto LABEL_42;
        case RBX::PartMaterial::ASPHALT_MATERIAL:
          v2 = 16;
          goto LABEL_42;
        case RBX::PartMaterial::SALT_MATERIAL:
          v2 = 20;
          goto LABEL_42;
      }
    }
LABEL_46:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Invalid terrain material");
LABEL_47:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( material > 879 )
  {
    switch ( material )
    {
      case RBX::PartMaterial::COBBLESTONE_MATERIAL:
        v2 = 17;
        goto LABEL_42;
      case RBX::PartMaterial::ROCK_MATERIAL:
        v2 = 8;
        goto LABEL_42;
      case RBX::PartMaterial::SANDSTONE_MATERIAL:
        v2 = 11;
        goto LABEL_42;
    }
    goto LABEL_46;
  }
  v2 = 3;
  switch ( material )
  {
    case 788:
      v2 = 13;
      break;
    case 789:
    case 790:
    case 791:
    case 792:
    case 793:
    case 794:
    case 795:
    case 796:
    case 797:
    case 798:
    case 799:
    case 801:
    case 802:
    case 803:
    case 805:
    case 806:
    case 807:
    case 808:
    case 809:
    case 810:
    case 811:
    case 812:
    case 813:
    case 814:
    case 815:
    case 817:
    case 818:
    case 819:
    case 821:
    case 822:
    case 823:
    case 824:
    case 825:
    case 826:
    case 827:
    case 828:
    case 829:
    case 830:
    case 831:
    case 832:
    case 833:
    case 834:
    case 835:
    case 837:
    case 838:
    case 839:
    case 840:
    case 841:
    case 842:
    case 843:
    case 844:
    case 845:
    case 846:
    case 847:
      goto LABEL_46;
    case 800:
      break;
    case 804:
      v2 = 15;
      break;
    case 816:
      v2 = 4;
      break;
    case 820:
      v2 = 21;
      break;
    case 836:
      v2 = 22;
      break;
    case 848:
      v2 = 5;
      break;
    default:
      if ( material != RBX::PartMaterial::WOODPLANKS_MATERIAL )
        goto LABEL_46;
      v2 = 7;
      break;
  }
LABEL_42:
  G3D::Color3::Color3(&v6, (const G3D::Color3uint8 *)(*((_QWORD *)this + 57) + 3 * v2));
  *(_QWORD *)&result.r = *(_QWORD *)&v6.r;
  result.b = v6.b;
  return result;
}


// Address: 0x18de2e0 | Name: _ZN3RBX19MegaClusterInstance16setMaterialColorENS_12PartMaterialEN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MegaClusterInstance::setMaterialColor(RBX::Instance *this, int material, RBX::Color3 value)
{
  __int64 v3; // r15
  int v4; // ebp
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _BYTE *v9; // rsi
  std::runtime_error *exception; // rbx
  __m128 v11; // [rsp+10h] [rbp-38h]

  if ( material > 1279 )
  {
    if ( material <= 1359 )
    {
      if ( material <= 1295 )
      {
        if ( material == 1280 )
        {
          v3 = 2;
          goto LABEL_42;
        }
        if ( material == 1284 )
        {
          v3 = 19;
          goto LABEL_42;
        }
      }
      else
      {
        switch ( material )
        {
          case 1296:
            v3 = 6;
            goto LABEL_42;
          case 1328:
            v3 = 10;
            goto LABEL_42;
          case 1344:
            v3 = 12;
            goto LABEL_42;
        }
      }
    }
    else if ( material > 1535 )
    {
      if ( material <= 1551 )
      {
        if ( material == 1536 )
        {
          v3 = 18;
          goto LABEL_42;
        }
      }
      else
      {
        if ( material == 1552 )
        {
          v3 = 9;
          goto LABEL_42;
        }
        if ( material == 2048 || material == 1792 )
        {
          exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
          std::runtime_error::runtime_error(exception, "Unsupported terrain material");
          goto LABEL_56;
        }
      }
    }
    else
    {
      switch ( material )
      {
        case 1360:
          v3 = 14;
          goto LABEL_42;
        case 1376:
          v3 = 16;
          goto LABEL_42;
        case 1392:
          v3 = 20;
          goto LABEL_42;
      }
    }
LABEL_55:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Invalid terrain material");
LABEL_56:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( material > 879 )
  {
    switch ( material )
    {
      case 880:
        v3 = 17;
        goto LABEL_42;
      case 896:
        v3 = 8;
        goto LABEL_42;
      case 912:
        v3 = 11;
        goto LABEL_42;
    }
    goto LABEL_55;
  }
  v3 = 3;
  switch ( material )
  {
    case 788:
      v3 = 13;
      break;
    case 789:
    case 790:
    case 791:
    case 792:
    case 793:
    case 794:
    case 795:
    case 796:
    case 797:
    case 798:
    case 799:
    case 801:
    case 802:
    case 803:
    case 805:
    case 806:
    case 807:
    case 808:
    case 809:
    case 810:
    case 811:
    case 812:
    case 813:
    case 814:
    case 815:
    case 817:
    case 818:
    case 819:
    case 821:
    case 822:
    case 823:
    case 824:
    case 825:
    case 826:
    case 827:
    case 828:
    case 829:
    case 830:
    case 831:
    case 832:
    case 833:
    case 834:
    case 835:
    case 837:
    case 838:
    case 839:
    case 840:
    case 841:
    case 842:
    case 843:
    case 844:
    case 845:
    case 846:
    case 847:
      goto LABEL_55;
    case 800:
      break;
    case 804:
      v3 = 15;
      break;
    case 816:
      v3 = 4;
      break;
    case 820:
      v3 = 21;
      break;
    case 836:
      v3 = 22;
      break;
    case 848:
      v3 = 5;
      break;
    default:
      if ( material != 528 )
        goto LABEL_55;
      v3 = 7;
      break;
  }
LABEL_42:
  v11 = *(__m128 *)&value.r;
  v4 = (int)floorf(value.r * 256.0);
  if ( v4 >= 255 )
    LOBYTE(v4) = -1;
  v5 = (int)floorf(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] * 256.0);
  if ( v5 >= 255 )
    LOBYTE(v5) = -1;
  v6 = (int)floorf(value.b * 256.0);
  if ( v6 >= 255 )
    LOBYTE(v6) = -1;
  v7 = *((_QWORD *)this + 57);
  v8 = 3 * v3;
  v9 = (_BYTE *)(v7 + 3 * v3 + 1);
  if ( *(_BYTE *)(v7 + 3 * v3) != (_BYTE)v4 || *v9 != (_BYTE)v5 || *(_BYTE *)(v7 + v8 + 2) != (_BYTE)v6 )
  {
    *(_BYTE *)(v7 + 3 * v3) = v4;
    *v9 = v5;
    *(_BYTE *)(v7 + v8 + 2) = v6;
    RBX::Instance::raisePropertyChanged(this, &stru_2A59DC0);
  }
}


// Address: 0x18de5e0 | Name: _ZNK3RBX19MegaClusterInstance20getMaterialColorDataEv
RBX::MegaClusterInstance *__fastcall RBX::MegaClusterInstance::getMaterialColorData(
        RBX::MegaClusterInstance *this,
        __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 i; // r13
  __int128 v5; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]

  v5 = 0;
  ptr = 0;
  std::string::reserve(&v5, 69);
  v2 = 0;
  for ( i = 0; i < 0x17; ++i )
  {
    std::string::push_back(&v5, (unsigned int)*(char *)(*(_QWORD *)(a2 + 456) + v2));
    std::string::push_back(&v5, (unsigned int)*(char *)(*(_QWORD *)(a2 + 456) + v2 + 1));
    std::string::push_back(&v5, (unsigned int)*(char *)(*(_QWORD *)(a2 + 456) + v2 + 2));
    v2 += 3;
  }
  std::string::basic_string(&v7, &v5);
  *((_QWORD *)this + 2) = v8;
  *(_OWORD *)this = v7;
  v7 = 0;
  v8 = 0;
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x18de6e0 | Name: _ZN3RBX19MegaClusterInstance20setMaterialColorDataERKNS_12BinaryStringE
void __fastcall RBX::MegaClusterInstance::setMaterialColorData(
        RBX::MegaClusterInstance *this,
        const RBX::BinaryString *materialData)
{
  unsigned __int64 v2; // rdx
  bool v3; // r9
  unsigned __int64 v4; // rdx
  __int64 v5; // r8
  G3D::Color3uint8 *v6; // r14
  G3D::Color3uint8 *v7; // r12
  unsigned __int64 v8; // r15
  G3D::Color3uint8 *v9; // rcx
  G3D::uint8 *p_r; // rdx
  G3D::uint8 *p_g; // rbp
  G3D::uint8 v12; // dl
  G3D::uint8 v13; // r10
  G3D::uint8 b; // r9
  signed __int64 v15; // r14
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbp
  G3D::uint8 v18; // r13
  G3D::uint8 v19; // r12
  char *v20; // rcx
  G3D::uint8 *v21; // rdi
  char *v22; // r13
  unsigned __int64 v23; // rdx
  G3D::Color3uint8 *v24; // rbp
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r13
  G3D::Color3uint8 *v28; // r14
  __int64 v29; // rbx
  unsigned __int64 v30; // r12
  char *v31; // rcx
  __int64 v32; // r15
  signed __int64 v33; // r14
  unsigned __int64 v34; // rax
  char *v35; // rdi
  unsigned __int64 v36; // rdx
  G3D::Color3uint8 *v37; // rbp
  __int64 v38; // rcx
  __int64 v39; // r8
  G3D::Color3uint8 *v40; // rax
  __int64 v41; // rsi
  unsigned int v42; // ebx
  __int64 v43; // rdi
  RBX::Instance *v44; // rdx
  struct _Unwind_Exception *v45; // rax
  struct _Unwind_Exception *v46; // rbx
  G3D::uint8 v47; // [rsp+Fh] [rbp-79h]
  G3D::Color3uint8 *__first[2]; // [rsp+10h] [rbp-78h] BYREF
  G3D::Color3uint8 *v49; // [rsp+20h] [rbp-68h]
  RBX::Instance *v50; // [rsp+28h] [rbp-60h]
  void *ptr; // [rsp+30h] [rbp-58h]
  G3D::Color3uint8 *v52; // [rsp+38h] [rbp-50h]
  const RBX::BinaryString *v53; // [rsp+40h] [rbp-48h]
  void *src; // [rsp+48h] [rbp-40h]
  char *v55; // [rsp+50h] [rbp-38h]

  v2 = *(unsigned __int8 *)materialData;
  v3 = (v2 & 1) == 0;
  if ( (v2 & 1) != 0 )
  {
    v4 = *((_QWORD *)materialData + 1);
    if ( !v4 )
      return;
  }
  else
  {
    v4 = v2 >> 1;
    if ( !v4 )
      return;
  }
  *(_OWORD *)__first = 0;
  v49 = 0;
  v50 = (RBX::Instance *)this;
  if ( v4 < 3 )
  {
    LODWORD(v5) = 0;
    v7 = 0;
    goto LABEL_33;
  }
  v52 = (G3D::Color3uint8 *)((char *)materialData + 1);
  v55 = (char *)materialData + 2;
  v5 = 1;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v53 = materialData;
  while ( 1 )
  {
    v9 = (G3D::Color3uint8 *)*((_QWORD *)materialData + 2);
    p_r = &v9[v8].r;
    p_g = (G3D::uint8 *)&v55[v8 * 3];
    if ( v3 )
    {
      p_r = &v52[v8].r;
      v9 = v52;
    }
    else
    {
      p_g = &v9[v8].g;
    }
    v12 = *p_r;
    v13 = *p_g;
    b = v9[v8].b;
    if ( v7 == v6 )
    {
      src = __first[0];
      v15 = (char *)v6 - (char *)__first[0];
      v16 = 0xAAAAAAAAAAAAAAABLL * v15 + 1;
      if ( v16 > 0x5555555555555555LL )
        goto LABEL_63;
      v17 = 0x5555555555555555LL;
      ptr = (void *)v5;
      if ( 0xAAAAAAAAAAAAAAABLL * v15 >= 0x2AAAAAAAAAAAAAAALL )
        goto LABEL_18;
      v17 = 0x5555555555555556LL * v15;
      if ( 0x5555555555555556LL * v15 < v16 )
        v17 = 0xAAAAAAAAAAAAAAABLL * v15 + 1;
      if ( v17 )
      {
LABEL_18:
        v47 = v12;
        v18 = v13;
        v19 = b;
        v20 = (char *)operator new(3 * v17);
        LODWORD(v5) = (_DWORD)ptr;
        b = v19;
        v13 = v18;
        v12 = v47;
      }
      else
      {
        v17 = 0;
        v20 = 0;
      }
      v21 = (G3D::uint8 *)&v20[v15];
      v22 = &v20[3 * v17];
      *v21 = v12;
      v21[1] = v13;
      v21[2] = b;
      v7 = (G3D::Color3uint8 *)&v20[v15 + 3];
      v23 = ((unsigned __int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v15) >> 64) - v15) >> 63)
          + ((__int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v15) >> 64) - v15) >> 1);
      v24 = (G3D::Color3uint8 *)&v20[3 * v23 + v15];
      if ( v15 > 0 )
      {
        memcpy(&v20[3 * v23 + v15], src, v15);
        LODWORD(v5) = (_DWORD)ptr;
      }
      __first[0] = v24;
      __first[1] = v7;
      v49 = (G3D::Color3uint8 *)v22;
      if ( src )
      {
        operator delete(src);
        LODWORD(v5) = (_DWORD)ptr;
      }
      materialData = v53;
    }
    else
    {
      v7->r = v12;
      v7->g = v13;
      v7->b = b;
      v7 = ++__first[1];
    }
    v25 = *(unsigned __int8 *)materialData;
    v3 = (v25 & 1) == 0;
    if ( (v25 & 1) != 0 )
    {
      v26 = *((_QWORD *)materialData + 1);
      if ( (unsigned int)v5 > 0x16 )
        break;
    }
    else
    {
      v26 = v25 >> 1;
      if ( (unsigned int)v5 > 0x16 )
        break;
    }
    if ( v26 <= v8 * 3 + 5 )
      break;
    ++v8;
    v6 = v49;
    v5 = (unsigned int)(v5 + 1);
  }
  this = (RBX::MegaClusterInstance *)v50;
  if ( (unsigned int)v5 < 0x17 )
  {
LABEL_33:
    v27 = (unsigned int)v5;
    v28 = v49;
    v29 = 3LL * (unsigned int)v5;
    do
    {
      v32 = *((_QWORD *)this + 60);
      if ( v7 == v28 )
      {
        ptr = __first[0];
        v33 = (char *)v28 - (char *)__first[0];
        v34 = 0xAAAAAAAAAAAAAAABLL * v33 + 1;
        if ( v34 > 0x5555555555555555LL )
        {
          std::__vector_base_common<true>::__throw_length_error(__first);
LABEL_63:
          std::__vector_base_common<true>::__throw_length_error(__first);
          v46 = v45;
          if ( __first[0] )
          {
            __first[1] = __first[0];
            operator delete(__first[0]);
          }
          _Unwind_Resume(v46);
        }
        v30 = 0x5555555555555555LL;
        if ( 0xAAAAAAAAAAAAAAABLL * v33 >= 0x2AAAAAAAAAAAAAAALL )
          goto LABEL_42;
        v30 = 0x5555555555555556LL * v33;
        if ( 0x5555555555555556LL * v33 < v34 )
          v30 = 0xAAAAAAAAAAAAAAABLL * v33 + 1;
        if ( v30 )
        {
LABEL_42:
          v31 = (char *)operator new(3 * v30);
        }
        else
        {
          v30 = 0;
          v31 = 0;
        }
        v35 = &v31[v33];
        v52 = (G3D::Color3uint8 *)&v31[3 * v30];
        v35[2] = *(_BYTE *)(v32 + v29 + 2);
        *(_WORD *)v35 = *(_WORD *)(v32 + v29);
        v7 = (G3D::Color3uint8 *)&v31[v33 + 3];
        v36 = ((unsigned __int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v33) >> 64) - v33) >> 63)
            + ((__int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v33) >> 64) - v33) >> 1);
        v37 = (G3D::Color3uint8 *)&v31[3 * v36 + v33];
        if ( v33 > 0 )
          memcpy(&v31[3 * v36 + v33], ptr, v33);
        __first[0] = v37;
        __first[1] = v7;
        v28 = v52;
        v49 = v52;
        if ( ptr )
          operator delete(ptr);
        this = (RBX::MegaClusterInstance *)v50;
      }
      else
      {
        v7->b = *(_BYTE *)(v32 + v29 + 2);
        *(_WORD *)&v7->r = *(_WORD *)(v32 + v29);
        __first[1] = ++v7;
      }
      ++v27;
      v29 += 3;
    }
    while ( v27 < 0x17 );
  }
  v38 = *((_QWORD *)this + 57);
  v39 = *((_QWORD *)this + 58);
  v40 = __first[0];
  if ( v39 - v38 != (char *)v7 - (char *)__first[0] )
    goto LABEL_56;
  if ( v38 != v39 )
  {
    v41 = 0;
    while ( (unsigned __int8)*(_WORD *)&__first[0][v41].r == *(unsigned __int8 *)(v38 + v41 * 3) )
    {
      v43 = v38 + v41 * 3;
      v42 = *(unsigned __int16 *)&__first[0][v41].r | (__first[0][v41].b << 16);
      if ( __PAIR64__(HIWORD(v42), BYTE1(v42)) != __PAIR64__(
                                                    *(unsigned __int8 *)(v38 + v41 * 3 + 2),
                                                    *(unsigned __int8 *)(v38 + v41 * 3 + 1)) )
        break;
      ++v41;
      if ( v43 + 3 == v39 )
        goto LABEL_59;
    }
LABEL_56:
    v44 = v50;
    if ( &v50[3].children != (RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)__first )
    {
      std::vector<G3D::Color3uint8>::assign<G3D::Color3uint8*>(
        (std::vector<G3D::Color3uint8> *)&v50[3].children,
        __first[0],
        v7);
      v44 = v50;
    }
    RBX::Instance::raisePropertyChanged(v44, &stru_2A59DC0);
    v40 = __first[0];
  }
LABEL_59:
  if ( v40 )
  {
    __first[1] = v40;
    operator delete(v40);
  }
}


// Address: 0x18dec00 | Name: _ZN3RBX19MegaClusterInstance8luaCloneEv
void __fastcall __noreturn RBX::MegaClusterInstance::luaClone(__int64 a1, RBX::MegaClusterInstance *this)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "Cannot Clone() Terrain");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x18dec50 | Name: _ZN3RBX19MegaClusterInstance7destroyEv
void __fastcall __noreturn RBX::MegaClusterInstance::destroy(RBX::MegaClusterInstance *this)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "Cannot Destroy() Terrain");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x18deca0 | Name: _ZN3RBX19MegaClusterInstance6resizeENS_8NormalIdEi
bool __fastcall __noreturn RBX::MegaClusterInstance::resize(
        RBX::MegaClusterInstance *this,
        RBX::NormalId normalId,
        int deltaAmount)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "Cannot Resize() Terrain");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x18decf0 | Name: _ZN3RBX19MegaClusterInstance16getTouchingPartsEv
void __fastcall __noreturn RBX::MegaClusterInstance::getTouchingParts(__int64 a1, RBX::MegaClusterInstance *this)
{
  RBX *exception; // rbx

  exception = (RBX *)__cxa_allocate_exception(0x10u);
  RBX::runtime_error(exception, "GetTouchingParts is not a valid member of Terrain");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x18ded40 | Name: _ZN3RBX19MegaClusterInstanceC2Ev
void __fastcall RBX::MegaClusterInstance::MegaClusterInstance(RBX::MegaClusterInstance *this, void **vtt)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int128 v4; // xmm1
  RBX::Voxel2::MaterialTable *v5; // rbp
  RBX::Voxel2::MaterialTable *v6; // rbx
  RBX::MegaClusterInstance *v7; // rbp
  unsigned __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // r13
  char *v11; // rcx
  __int64 v12; // r12
  char *v13; // rcx
  unsigned __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // rax
  void *v17; // rsi
  signed __int64 v18; // r14
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rdi
  unsigned __int64 v22; // rax
  char *v23; // r8
  char *v24; // rbp
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  char *v27; // rbx
  __int64 v28; // rbx
  __int64 v29; // rax
  void *v30; // rsi
  signed __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rdi
  unsigned __int64 v35; // rax
  char *v36; // r8
  char *v37; // r14
  __int64 v38; // r13
  unsigned __int64 v39; // rdx
  __int64 v40; // rbp
  RBX::Voxel2::Grid *v41; // rbp
  __m128i v42; // xmm0
  volatile signed __int32 *v43; // xmm0_8
  double v44; // xmm0_8
  struct _Unwind_Exception *v45; // rax
  struct _Unwind_Exception *v46; // rbx
  void *v47; // rdi
  void *v48; // rdi
  void *v49; // rbp
  volatile signed __int32 *v50; // rbp
  __m128i initialSize; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  void **v54; // [rsp+28h] [rbp-70h]
  void **v55; // [rsp+30h] [rbp-68h]
  unsigned __int64 v56; // [rsp+38h] [rbp-60h]
  void **v57; // [rsp+40h] [rbp-58h]
  RBX::Voxel2::GridListener *listener; // [rsp+48h] [rbp-50h]
  __int64 v59; // [rsp+50h] [rbp-48h]
  RBX::Vector3 rbxSize; // [rsp+58h] [rbp-40h] BYREF

  initialSize.m128i_i64[0] = 0x3F99999A40800000LL;
  initialSize.m128i_i32[2] = 0x40000000;
  v57 = vtt + 2;
  RBX::PartInstance::PartInstance((RBX::PartInstance *)this, vtt + 2, (const RBX::Vector3 *)&initialSize);
  v2 = vtt[1];
  *(_QWORD *)this = v2;
  *(_QWORD *)((char *)this + *(v2 - 3)) = vtt[11];
  *((_QWORD *)this + 16) = &off_2902118;
  *((_QWORD *)this + 20) = &off_2902158;
  *((_QWORD *)this + 25) = vtt[12];
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_QWORD *)this + 41) = &off_2901D38;
  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[13];
  *((_QWORD *)this + 16) = &off_2900700;
  *((_QWORD *)this + 20) = &off_2900740;
  *((_QWORD *)this + 25) = vtt[14];
  *((_QWORD *)this + 41) = off_2900800;
  *((_DWORD *)this + 84) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_OWORD *)this + 22) = 0x3F800000u;
  *((__m128i *)this + 23) = _mm_cvtsi32_si128(0x3F800000u);
  v4 = 0;
  *((_DWORD *)this + 96) = 1065353216;
  *(_OWORD *)((char *)this + 404) = 0;
  *(_OWORD *)((char *)this + 388) = 0;
  *((_DWORD *)this + 105) = 0;
  *(__m128i *)((char *)this + 424) = _mm_load_si128((const __m128i *)&xmmword_3E8930);
  *((_QWORD *)this + 55) = 0x3E19999A41200000LL;
  *((_DWORD *)this + 112) = 1065353216;
  *((_BYTE *)this + 452) = 0;
  v54 = (void **)((char *)this + 456);
  v55 = (void **)((char *)this + 480);
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  if ( byte_285E118 )
  {
    FLog::FastLog(byte_285E118, "MegaCluster created - %p", this);
    v4 = 0;
  }
  *(_QWORD *)&rbxSize.x = 0x437C000044FF8000LL;
  rbxSize.z = 2044.0;
  initialSize.m128i_i64[1] = *((_QWORD *)&v4 + 1);
  ptr = 0;
  initialSize.m128i_i8[0] = 14;
  *(__int64 *)((char *)initialSize.m128i_i64 + 1) = 0x6E696172726554LL;
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, __m128i *))(*(_QWORD *)this + 112LL))(this, &initialSize);
  if ( (initialSize.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  RBX::PartInstance::setPartSizeXml((RBX::PartInstance *)this, &rbxSize);
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, __int64))(*(_QWORD *)this + 560LL))(this, 1);
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, __int64))(*(_QWORD *)this + 640LL))(this, 1);
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, double))(*(_QWORD *)this + 528LL))(
    this,
    *(double *)_mm_cvtsi32_si128(0x3E99999Au).m128i_i64);
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, double))(*(_QWORD *)this + 520LL))(
    this,
    *(double *)_mm_cvtsi32_si128(0x3F000000u).m128i_i64);
  v5 = (RBX::Voxel2::MaterialTable *)operator new(0x48u);
  RBX::ContentProvider::findAsset((RBX::ContentProvider *)&initialSize, (const RBX::ContentId *)&unk_2A589B0);
  RBX::Voxel2::MaterialTable::MaterialTable(v5, (const std::string *)&initialSize, 0x40u);
  v6 = (RBX::Voxel2::MaterialTable *)*((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v5;
  v7 = this;
  if ( v6 )
  {
    RBX::Voxel2::MaterialTable::~MaterialTable(v6);
    operator delete(v6);
  }
  if ( (initialSize.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  listener = (RBX::Voxel2::GridListener *)((char *)this + 328);
  v8 = 0;
  v9 = 28;
  do
  {
    v14 = *(_QWORD *)(*((_QWORD *)v7 + 52) + 24LL);
    *(_QWORD *)(v14 + v9 - 8) = qword_522E70[v8];
    v15 = *((_QWORD *)v7 + 61);
    v16 = *((_QWORD *)v7 + 62);
    if ( v15 == v16 )
    {
      v17 = *v55;
      v18 = v15 - (_QWORD)*v55;
      v19 = 0xAAAAAAAAAAAAAAABLL * v18 + 1;
      if ( v19 > 0x5555555555555555LL )
      {
        std::__vector_base_common<true>::__throw_length_error(v55);
LABEL_43:
        v44 = std::__vector_base_common<true>::__throw_length_error(v54);
        v46 = v45;
        v47 = *v55;
        if ( *v55 )
        {
          *((_QWORD *)this + 61) = v47;
          operator delete(v47);
        }
        v48 = *v54;
        if ( *v54 )
        {
          *((_QWORD *)this + 58) = v48;
          operator delete(v48);
        }
        v49 = (void *)*((_QWORD *)this + 52);
        if ( v49 )
        {
          RBX::Voxel2::MaterialTable::~MaterialTable(*((RBX::Voxel2::MaterialTable **)this + 52));
          operator delete(v49);
        }
        v50 = (volatile signed __int32 *)*((_QWORD *)this + 51);
        if ( v50 )
        {
          if ( !_InterlockedSub(v50 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v50 + 16LL))(v50, v44);
            if ( !_InterlockedSub(v50 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
          }
        }
        rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 43);
        RBX::PartInstance::~PartInstance((RBX::PartInstance *)this, v57);
        _Unwind_Resume(v46);
      }
      v56 = v14;
      v20 = 0xAAAAAAAAAAAAAAABLL * (v16 - (_QWORD)v17);
      v21 = 0x5555555555555555LL;
      if ( v20 >= 0x2AAAAAAAAAAAAAAALL )
        goto LABEL_19;
      v22 = 2 * v20;
      if ( v22 < v19 )
        v22 = 0xAAAAAAAAAAAAAAABLL * v18 + 1;
      v21 = v22;
      if ( v22 )
      {
LABEL_19:
        v10 = v21;
        v11 = (char *)operator new(3 * v21);
      }
      else
      {
        v10 = 0;
        v11 = 0;
      }
      v23 = &v11[v18];
      v24 = &v11[3 * v10];
      v14 = v56;
      v23[2] = *(_BYTE *)(v56 + v9 + 2);
      *(_WORD *)v23 = *(_WORD *)(v14 + v9);
      v25 = (__int64)&v11[v18 + 3];
      v26 = ((unsigned __int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v18) >> 64) - v18) >> 63)
          + ((__int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v18) >> 64) - v18) >> 1);
      v27 = &v23[3 * v26];
      if ( v18 > 0 )
      {
        v59 = v25;
        memcpy(&v23[3 * v26], v17, v18);
        v25 = v59;
      }
      *((_QWORD *)this + 60) = v27;
      *((_QWORD *)this + 61) = v25;
      *((_QWORD *)this + 62) = v24;
      v7 = this;
      if ( v17 )
        operator delete(v17);
    }
    else
    {
      *(_BYTE *)(v15 + 2) = *(_BYTE *)(v14 + v9 + 2);
      *(_WORD *)v15 = *(_WORD *)(v14 + v9);
      *((_QWORD *)v7 + 61) += 3LL;
    }
    v28 = *((_QWORD *)v7 + 58);
    v29 = *((_QWORD *)v7 + 59);
    if ( v28 == v29 )
    {
      v30 = *v54;
      v31 = v28 - (_QWORD)*v54;
      v32 = 0xAAAAAAAAAAAAAAABLL * v31 + 1;
      if ( v32 > 0x5555555555555555LL )
        goto LABEL_43;
      v56 = v8;
      v33 = 0xAAAAAAAAAAAAAAABLL * (v29 - (_QWORD)v30);
      v34 = 0x5555555555555555LL;
      if ( v33 >= 0x2AAAAAAAAAAAAAAALL )
        goto LABEL_31;
      v35 = 2 * v33;
      if ( v35 < v32 )
        v35 = 0xAAAAAAAAAAAAAAABLL * v31 + 1;
      v34 = v35;
      if ( v35 )
      {
LABEL_31:
        v12 = v34;
        v13 = (char *)operator new(3 * v34);
      }
      else
      {
        v12 = 0;
        v13 = 0;
      }
      v36 = &v13[v31];
      v37 = &v13[3 * v12];
      v36[2] = *(_BYTE *)(v14 + v9 + 2);
      *(_WORD *)v36 = *(_WORD *)(v14 + v9);
      v38 = (__int64)&v13[v31 + 3];
      v39 = ((unsigned __int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v31) >> 64) - v31) >> 63)
          + ((__int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v31) >> 64) - v31) >> 1);
      v40 = (__int64)&v13[3 * v39 + v31];
      if ( v31 > 0 )
        memcpy(&v36[3 * v39], v30, v31);
      *((_QWORD *)this + 57) = v40;
      v7 = this;
      *((_QWORD *)this + 58) = v38;
      *((_QWORD *)this + 59) = v37;
      v8 = v56;
      if ( v30 )
        operator delete(v30);
    }
    else
    {
      *(_BYTE *)(v28 + 2) = *(_BYTE *)(v14 + v9 + 2);
      *(_WORD *)v28 = *(_WORD *)(v14 + v9);
      *((_QWORD *)v7 + 58) += 3LL;
    }
    ++v8;
    v9 += 32;
  }
  while ( v8 < 0x17 );
  RBX::Voxel2::Mesher::prepareTables();
  v41 = (RBX::Voxel2::Grid *)operator new(0x50u);
  RBX::Voxel2::Grid::Grid(v41);
  boost::shared_ptr<RBX::Voxel2::Grid>::shared_ptr<RBX::Voxel2::Grid>(
    (boost::shared_ptr<RBX::Voxel2::Grid> *)&initialSize,
    v41);
  v42 = _mm_loadu_si128((const __m128i *)this + 25);
  *((__m128i *)this + 25) = initialSize;
  initialSize = v42;
  v43 = (volatile signed __int32 *)_mm_shuffle_epi32(v42, 78).m128i_u64[0];
  if ( v43 )
  {
    if ( !_InterlockedSub(v43 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v43 + 16LL))(v43, *(double *)&v43);
      if ( !_InterlockedSub(v43 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
    }
  }
  RBX::Primitive::setGeometryType(*((RBX::Primitive **)this + 29), GEOMETRY_SMOOTHCLUSTER);
  RBX::Voxel2::Grid::connectListener(*((RBX::Voxel2::Grid **)this + 50), listener);
}


// Address: 0x18df530 | Name: _ZN3RBX19MegaClusterInstanceC1Ev
void __fastcall RBX::MegaClusterInstance::MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance *v1; // r12
  void (__fastcall **v2)(RBX::MegaClusterInstance *__hidden); // rcx
  __int128 v3; // xmm1
  RBX::Voxel2::MaterialTable *v4; // rbx
  RBX::Voxel2::MaterialTable *v5; // rbp
  unsigned __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // r13
  char *v9; // rcx
  __int64 v10; // r15
  char *v11; // rcx
  unsigned __int64 v12; // r13
  __int64 v13; // rbp
  __int64 v14; // rax
  void *v15; // r8
  __int64 v16; // rbp
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rsi
  unsigned __int64 v20; // rax
  void *v21; // r12
  char *v22; // rdi
  char *v23; // rbx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  char *v26; // r12
  char *v27; // rdi
  size_t v28; // rdx
  __int64 v29; // rbp
  __int64 v30; // rbp
  __int64 v31; // rax
  void *v32; // r8
  __int64 v33; // rbp
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rsi
  unsigned __int64 v37; // rax
  void *v38; // r12
  char *v39; // rdi
  char *v40; // r12
  __int64 v41; // r13
  unsigned __int64 v42; // rdx
  __int64 v43; // rbx
  char *v44; // rdi
  size_t v45; // rdx
  void *v46; // rbp
  RBX::Voxel2::Grid *v47; // rbx
  __m128i v48; // xmm0
  volatile signed __int32 *v49; // xmm0_8
  double v50; // xmm0_8
  struct _Unwind_Exception *v51; // rax
  struct _Unwind_Exception *v52; // r12
  void *v53; // rdi
  void *v54; // rdi
  void *v55; // rbx
  volatile signed __int32 *v56; // rbx
  __m128i initialSize; // [rsp+10h] [rbp-88h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  void **v60; // [rsp+30h] [rbp-68h]
  void **v61; // [rsp+38h] [rbp-60h]
  unsigned __int64 v62; // [rsp+40h] [rbp-58h]
  RBX::Voxel2::GridListener *listener; // [rsp+48h] [rbp-50h]
  void *v64; // [rsp+50h] [rbp-48h]
  RBX::Vector3 rbxSize; // [rsp+58h] [rbp-40h] BYREF

  v1 = this;
  *((_QWORD *)this + 25) = &off_2893238;
  initialSize.m128i_i64[0] = 0x3F99999A40800000LL;
  initialSize.m128i_i32[2] = 0x40000000;
  RBX::PartInstance::PartInstance((RBX::PartInstance *)this, &off_2900830, (const RBX::Vector3 *)&initialSize);
  *(_QWORD *)this = &off_29008B8;
  *((_QWORD *)this + 16) = &off_2902118;
  *((_QWORD *)this + 20) = &off_2902158;
  *((_QWORD *)this + 25) = &off_2900BE8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  v2 = off_29003D8;
  *(_QWORD *)this = off_29003D8;
  *((_QWORD *)this + 16) = &off_2900700;
  *((_QWORD *)this + 20) = &off_2900740;
  *((_QWORD *)this + 25) = &off_29007A8;
  *((_QWORD *)this + 41) = off_2900800;
  *((_DWORD *)this + 84) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_OWORD *)this + 22) = 0x3F800000u;
  *((_OWORD *)this + 23) = 0x3F800000u;
  *((_DWORD *)this + 96) = 1065353216;
  v3 = 0;
  *(_OWORD *)((char *)this + 404) = 0;
  *(_OWORD *)((char *)this + 388) = 0;
  *((_DWORD *)this + 105) = 0;
  *(__m128i *)((char *)this + 424) = _mm_load_si128((const __m128i *)&xmmword_3E8930);
  *((_QWORD *)this + 55) = 0x3E19999A41200000LL;
  *((_DWORD *)this + 112) = 1065353216;
  *((_BYTE *)this + 452) = 0;
  v60 = (void **)((char *)this + 456);
  v61 = (void **)((char *)this + 480);
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  if ( byte_285E118 )
  {
    FLog::FastLog(byte_285E118, "MegaCluster created - %p", this);
    v2 = *(void (__fastcall ***)(RBX::MegaClusterInstance *__hidden))this;
    v3 = 0;
  }
  *(_QWORD *)&rbxSize.x = 0x437C000044FF8000LL;
  rbxSize.z = 2044.0;
  initialSize.m128i_i64[1] = *((_QWORD *)&v3 + 1);
  ptr = 0;
  initialSize.m128i_i8[0] = 14;
  *(__int64 *)((char *)initialSize.m128i_i64 + 1) = 0x6E696172726554LL;
  ((void (__fastcall *)(RBX::MegaClusterInstance *, __m128i *))v2[14])(this, &initialSize);
  if ( (initialSize.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  RBX::PartInstance::setPartSizeXml((RBX::PartInstance *)this, &rbxSize);
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, __int64))(*(_QWORD *)this + 560LL))(this, 1);
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, __int64))(*(_QWORD *)this + 640LL))(this, 1);
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, double))(*(_QWORD *)this + 528LL))(
    this,
    *(double *)_mm_cvtsi32_si128(0x3E99999Au).m128i_i64);
  (*(void (__fastcall **)(RBX::MegaClusterInstance *, double))(*(_QWORD *)this + 520LL))(
    this,
    *(double *)_mm_cvtsi32_si128(0x3F000000u).m128i_i64);
  v4 = (RBX::Voxel2::MaterialTable *)operator new(0x48u);
  RBX::ContentProvider::findAsset((RBX::ContentProvider *)&initialSize, (const RBX::ContentId *)&unk_2A589B0);
  RBX::Voxel2::MaterialTable::MaterialTable(v4, (const std::string *)&initialSize, 0x40u);
  v5 = (RBX::Voxel2::MaterialTable *)*((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v4;
  if ( v5 )
  {
    RBX::Voxel2::MaterialTable::~MaterialTable(v5);
    operator delete(v5);
  }
  if ( (initialSize.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  listener = (RBX::Voxel2::GridListener *)((char *)this + 328);
  v6 = 0;
  v7 = 28;
  do
  {
    v12 = *(_QWORD *)(*((_QWORD *)v1 + 52) + 24LL);
    *(_QWORD *)(v12 + v7 - 8) = qword_522E70[v6];
    v13 = *((_QWORD *)v1 + 61);
    v14 = *((_QWORD *)v1 + 62);
    if ( v13 == v14 )
    {
      v15 = *v61;
      v16 = v13 - (_QWORD)*v61;
      v17 = 0xAAAAAAAAAAAAAAABLL * v16 + 1;
      if ( v17 > 0x5555555555555555LL )
      {
        std::__vector_base_common<true>::__throw_length_error(v61);
LABEL_43:
        v50 = std::__vector_base_common<true>::__throw_length_error(v60);
        v52 = v51;
        v53 = *v61;
        if ( *v61 )
        {
          *((_QWORD *)this + 61) = v53;
          operator delete(v53);
        }
        v54 = *v60;
        if ( *v60 )
        {
          *((_QWORD *)this + 58) = v54;
          operator delete(v54);
        }
        v55 = (void *)*((_QWORD *)this + 52);
        if ( v55 )
        {
          RBX::Voxel2::MaterialTable::~MaterialTable(*((RBX::Voxel2::MaterialTable **)this + 52));
          operator delete(v55);
        }
        v56 = (volatile signed __int32 *)*((_QWORD *)this + 51);
        if ( v56 )
        {
          if ( !_InterlockedSub(v56 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v56 + 16LL))(v56, v50);
            if ( !_InterlockedSub(v56 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
          }
        }
        rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 43);
        RBX::PartInstance::~PartInstance((RBX::PartInstance *)this, &off_2900830);
        _Unwind_Resume(v52);
      }
      v62 = v12;
      v18 = 0xAAAAAAAAAAAAAAABLL * (v14 - (_QWORD)v15);
      v19 = 0x5555555555555555LL;
      if ( v18 >= 0x2AAAAAAAAAAAAAAALL )
        goto LABEL_19;
      v20 = 2 * v18;
      if ( v20 < v17 )
        v20 = 0xAAAAAAAAAAAAAAABLL * v16 + 1;
      v19 = v20;
      if ( v20 )
      {
LABEL_19:
        v21 = v15;
        v8 = v19;
        v9 = (char *)operator new(3 * v19);
        v15 = v21;
      }
      else
      {
        v8 = 0;
        v9 = 0;
      }
      v22 = &v9[v16];
      v23 = &v9[3 * v8];
      v12 = v62;
      v22[2] = *(_BYTE *)(v62 + v7 + 2);
      *(_WORD *)v22 = *(_WORD *)(v12 + v7);
      v24 = (__int64)&v9[v16 + 3];
      v25 = ((unsigned __int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v16) >> 64) - v16) >> 63)
          + ((__int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v16) >> 64) - v16) >> 1);
      v26 = &v22[3 * v25];
      if ( v16 > 0 )
      {
        v27 = &v22[3 * v25];
        v28 = v16;
        v64 = v15;
        v29 = v24;
        memcpy(v27, v15, v28);
        v24 = v29;
        v15 = v64;
      }
      *((_QWORD *)this + 60) = v26;
      v1 = this;
      *((_QWORD *)this + 61) = v24;
      *((_QWORD *)this + 62) = v23;
      if ( v15 )
        operator delete(v15);
    }
    else
    {
      *(_BYTE *)(v13 + 2) = *(_BYTE *)(v12 + v7 + 2);
      *(_WORD *)v13 = *(_WORD *)(v12 + v7);
      *((_QWORD *)v1 + 61) += 3LL;
    }
    v30 = *((_QWORD *)v1 + 58);
    v31 = *((_QWORD *)v1 + 59);
    if ( v30 == v31 )
    {
      v32 = *v60;
      v33 = v30 - (_QWORD)*v60;
      v34 = 0xAAAAAAAAAAAAAAABLL * v33 + 1;
      if ( v34 > 0x5555555555555555LL )
        goto LABEL_43;
      v62 = v6;
      v35 = 0xAAAAAAAAAAAAAAABLL * (v31 - (_QWORD)v32);
      v36 = 0x5555555555555555LL;
      if ( v35 >= 0x2AAAAAAAAAAAAAAALL )
        goto LABEL_31;
      v37 = 2 * v35;
      if ( v37 < v34 )
        v37 = 0xAAAAAAAAAAAAAAABLL * v33 + 1;
      v36 = v37;
      if ( v37 )
      {
LABEL_31:
        v38 = v32;
        v10 = v36;
        v11 = (char *)operator new(3 * v36);
        v32 = v38;
      }
      else
      {
        v10 = 0;
        v11 = 0;
      }
      v39 = &v11[v33];
      v40 = &v11[3 * v10];
      v39[2] = *(_BYTE *)(v12 + v7 + 2);
      *(_WORD *)v39 = *(_WORD *)(v12 + v7);
      v41 = (__int64)&v11[v33 + 3];
      v42 = ((unsigned __int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v33) >> 64) - v33) >> 63)
          + ((__int64)(((unsigned __int128)(0x5555555555555555LL * (__int128)v33) >> 64) - v33) >> 1);
      v43 = (__int64)&v11[3 * v42 + v33];
      if ( v33 > 0 )
      {
        v44 = &v11[3 * v42 + v33];
        v45 = v33;
        v46 = v32;
        memcpy(v44, v32, v45);
        v32 = v46;
      }
      *((_QWORD *)this + 57) = v43;
      *((_QWORD *)this + 58) = v41;
      *((_QWORD *)this + 59) = v40;
      v1 = this;
      v6 = v62;
      if ( v32 )
        operator delete(v32);
    }
    else
    {
      *(_BYTE *)(v30 + 2) = *(_BYTE *)(v12 + v7 + 2);
      *(_WORD *)v30 = *(_WORD *)(v12 + v7);
      *((_QWORD *)v1 + 58) += 3LL;
    }
    ++v6;
    v7 += 32;
  }
  while ( v6 < 0x17 );
  RBX::Voxel2::Mesher::prepareTables();
  v47 = (RBX::Voxel2::Grid *)operator new(0x50u);
  RBX::Voxel2::Grid::Grid(v47);
  boost::shared_ptr<RBX::Voxel2::Grid>::shared_ptr<RBX::Voxel2::Grid>(
    (boost::shared_ptr<RBX::Voxel2::Grid> *)&initialSize,
    v47);
  v48 = _mm_loadu_si128((const __m128i *)v1 + 25);
  *((__m128i *)v1 + 25) = initialSize;
  initialSize = v48;
  v49 = (volatile signed __int32 *)_mm_shuffle_epi32(v48, 78).m128i_u64[0];
  if ( v49 )
  {
    if ( !_InterlockedSub(v49 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v49 + 16LL))(v49, *(double *)&v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    }
  }
  RBX::Primitive::setGeometryType(*((RBX::Primitive **)v1 + 29), GEOMETRY_SMOOTHCLUSTER);
  RBX::Voxel2::Grid::connectListener(*((RBX::Voxel2::Grid **)v1 + 50), listener);
}


// Address: 0x18dfd10 | Name: _ZN3RBX19MegaClusterInstanceD2Ev
void __fastcall RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this, void **vtt)
{
  _QWORD *v3; // rax
  const void *v4; // rdi
  RBX::Workspace *v5; // rax
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rbx
  volatile signed __int32 *v9; // r15

  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[13];
  *((_QWORD *)this + 16) = &off_2900700;
  *((_QWORD *)this + 20) = &off_2900740;
  *((_QWORD *)this + 25) = vtt[14];
  *((_QWORD *)this + 41) = off_2900800;
  if ( byte_285E118 )
    FLog::FastLog(byte_285E118, "MegaCluster destroyed - %p", this);
  RBX::Voxel2::Grid::disconnectListener(*((RBX::Voxel2::Grid **)this + 50), (RBX::Voxel2::GridListener *)this + 41);
  v4 = (const void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    v5 = (RBX::Workspace *)__dynamic_cast(
                             v4,
                             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                             (const struct __class_type_info *)&`typeinfo for'RBX::Workspace,
                             0);
    if ( v5 )
      RBX::Workspace::setTerrain(v5, 0);
  }
  RBX::Primitive::setGeometryType(*((RBX::Primitive **)this + 29), GEOMETRY_BLOCK);
  v6 = (void *)*((_QWORD *)this + 60);
  if ( v6 )
  {
    *((_QWORD *)this + 61) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 57);
  if ( v7 )
  {
    *((_QWORD *)this + 58) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 52);
  if ( v8 )
  {
    RBX::Voxel2::MaterialTable::~MaterialTable(*((RBX::Voxel2::MaterialTable **)this + 52));
    operator delete(v8);
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 51);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 43);
  RBX::PartInstance::~PartInstance((RBX::PartInstance *)this, vtt + 2);
}


// Address: 0x18dfef0 | Name: _ZN3RBX19MegaClusterInstanceD1Ev
void __fastcall RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance::~MegaClusterInstance(this, &off_2900820);
}


// Address: 0x18dff00 | Name: _ZTv0_n32_N3RBX19MegaClusterInstanceD1Ev
void __fastcall `virtual thunk to'RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance::~MegaClusterInstance(
    (RBX::MegaClusterInstance *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 32LL)),
    &off_2900820);
}


// Address: 0x18dff20 | Name: _ZThn200_N3RBX19MegaClusterInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance::~MegaClusterInstance((RBX::MegaClusterInstance *)((char *)this - 200), &off_2900820);
}


// Address: 0x18dff40 | Name: _ZThn328_N3RBX19MegaClusterInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance::~MegaClusterInstance((RBX::MegaClusterInstance *)((char *)this - 328), &off_2900820);
}


// Address: 0x18dff60 | Name: _ZN3RBX19MegaClusterInstanceD0Ev
void __fastcall RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance::~MegaClusterInstance(this, &off_2900820);
  operator delete(this);
}


// Address: 0x18dff80 | Name: _ZTv0_n32_N3RBX19MegaClusterInstanceD0Ev
void __fastcall `virtual thunk to'RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance *v1; // rbx

  v1 = (RBX::MegaClusterInstance *)((char *)this + *(_QWORD *)(*(_QWORD *)this - 32LL));
  RBX::MegaClusterInstance::~MegaClusterInstance(v1, &off_2900820);
  operator delete(v1);
}


// Address: 0x18dffb0 | Name: _ZThn200_N3RBX19MegaClusterInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance::~MegaClusterInstance((RBX::MegaClusterInstance *)((char *)this - 200), &off_2900820);
  operator delete((char *)this - 200);
}


// Address: 0x18dffe0 | Name: _ZThn328_N3RBX19MegaClusterInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::MegaClusterInstance::~MegaClusterInstance(RBX::MegaClusterInstance *this)
{
  RBX::MegaClusterInstance::~MegaClusterInstance((RBX::MegaClusterInstance *)((char *)this - 328), &off_2900820);
  operator delete((char *)this - 328);
}


// Address: 0x18e0010 | Name: _ZN3RBX19MegaClusterInstance11setAnchoredEb
void __fastcall RBX::MegaClusterInstance::setAnchored(RBX::MegaClusterInstance *this, bool value)
{
  RBX::PartInstance::setAnchored((RBX::PartInstance *)this, 1);
}


// Address: 0x18e0020 | Name: _ZN3RBX19MegaClusterInstance14setPartSizeXmlERKN3G3D7Vector3E
void __fastcall RBX::MegaClusterInstance::setPartSizeXml(RBX::MegaClusterInstance *this, const RBX::Vector3 *rbxSize)
{
  ;
}


// Address: 0x18e0030 | Name: _ZN3RBX19MegaClusterInstance13setPartSizeUiERKN3G3D7Vector3E
void __fastcall RBX::MegaClusterInstance::setPartSizeUi(RBX::MegaClusterInstance *this, const RBX::Vector3 *rbxSize)
{
  ;
}


// Address: 0x18e0040 | Name: _ZN3RBX19MegaClusterInstance16setTranslationUiERKN3G3D7Vector3E
void __fastcall RBX::MegaClusterInstance::setTranslationUi(RBX::MegaClusterInstance *this, const RBX::Vector3 *set)
{
  ;
}


// Address: 0x18e0050 | Name: _ZN3RBX19MegaClusterInstance18setCoordinateFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::MegaClusterInstance::setCoordinateFrame(
        RBX::MegaClusterInstance *this,
        const RBX::CoordinateFrame *value)
{
  RBX::PartInstance::setCoordinateFrame((RBX::PartInstance *)this, (const RBX::CoordinateFrame *)((char *)this + 352));
}


// Address: 0x18e0060 | Name: _ZNK3RBX19MegaClusterInstance15verifySetParentEPKNS_8InstanceE
void __fastcall RBX::MegaClusterInstance::verifySetParent(
        const RBX::MegaClusterInstance *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // rbx

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || RBX::WorldRoot::getTerrain((const RBX::WorldRoot *)instance) )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Unable to change Terrain's parent. Workspace already has Terrain");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
}


// Address: 0x18e00f0 | Name: _ZNK3RBX19MegaClusterInstance11getPartTypeEv
RBX::PartType __fastcall RBX::MegaClusterInstance::getPartType(const RBX::MegaClusterInstance *this)
{
  return RBX::PartType::MEGACLUSTER_PART;
}


// Address: 0x18e0110 | Name: _ZN3RBX19MegaClusterInstance17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::MegaClusterInstance::onServiceProvider(
        RBX::MegaClusterInstance *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::ServiceProvider *v4; // rbx
  RBX::ServiceProvider *i; // rax
  __int64 v6; // r13
  RBX::Workspace *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v4 = oldProvider;
  RBX::PartInstance::onServiceProvider((RBX::PartInstance *)this, oldProvider, newProvider);
  if ( byte_285E118 )
    FLog::FastLog(byte_285E118, "onServiceProvider, oldProvider: %p, new parent: %p", oldProvider, newProvider, 0);
  if ( oldProvider && !newProvider )
  {
    for ( i = (RBX::ServiceProvider *)*((_QWORD *)oldProvider + 11); i; i = (RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v4 = i;
    v6 = *((_QWORD *)v4 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v4)->px;
    if ( RBX::WorldRoot::getTerrain(px) == (RBX::Instance *)this )
    {
      if ( byte_285E118 )
        FLog::FastLog(byte_285E118, "onServiceProvider: Clearing terrain instance", 0);
      RBX::Workspace::setTerrain(px, 0);
    }
  }
}


// Address: 0x18e0200 | Name: _ZN3RBX19MegaClusterInstance17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::MegaClusterInstance::onAncestorChanged(
        RBX::MegaClusterInstance *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Workspace *px; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  FLog::Channel v8; // di
  const char *v9; // rsi

  RBX::PartInstance::onAncestorChanged((RBX::PartInstance *)this, event);
  if ( byte_285E118 )
    FLog::FastLog(byte_285E118, "Ancestor change, new parent: %p", event->newParent);
  newParent = event->newParent;
  if ( newParent )
  {
    for ( i = newParent->parent; i; i = i->parent )
      newParent = i;
    descriptor = newParent->descriptor;
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)newParent)->px;
    if ( !RBX::WorldRoot::getTerrain(px) )
    {
      if ( byte_285E118 )
      {
        v8 = byte_285E118;
        v9 = "No terrain yet - it's going go be me!";
        goto LABEL_16;
      }
LABEL_17:
      RBX::Workspace::setTerrain(px, (RBX::Instance *)this);
      return;
    }
    if ( RBX::WorldRoot::getTerrain(px) != (RBX::Instance *)this )
    {
      if ( byte_285E118 )
      {
        v8 = byte_285E118;
        v9 = "Terrain already exists - replace the existing one with this one";
LABEL_16:
        FLog::FastLog(v8, v9, 0);
        goto LABEL_17;
      }
      goto LABEL_17;
    }
  }
}


// Address: 0x18e0300 | Name: _ZN3RBX19MegaClusterInstance22autoWedgeCellsInternalENS_12Region3int16E
void __fastcall RBX::MegaClusterInstance::autoWedgeCellsInternal(
        RBX::MegaClusterInstance *this,
        RBX::Region3int16 region)
{
  ;
}


// Address: 0x18e0310 | Name: _ZN3RBX19MegaClusterInstance10getSurfaceERKNS_6RbxRayERi
RBX::Surface *__fastcall RBX::MegaClusterInstance::getSurface(
        RBX::Surface *a1,
        RBX::PartInstance *this,
        const RBX::RbxRay *gridRay,
        RBX::NormalId *surfaceId)
{
  __int64 v6; // rdi
  __int64 v8; // [rsp+0h] [rbp-58h] BYREF
  int v9; // [rsp+8h] [rbp-50h]
  _OWORD v10[2]; // [rsp+10h] [rbp-48h] BYREF
  int v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+34h] [rbp-24h] BYREF
  int v13; // [rsp+3Ch] [rbp-1Ch]

  v6 = *((_QWORD *)this->primitive.px + 18);
  v8 = 0;
  v9 = 0;
  v10[0] = 0x3F800000u;
  v10[1] = 0x3F800000u;
  v11 = 1065353216;
  _mm_storel_ps((double *)&v12, (__m128)0LL);
  v13 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::RbxRay *, __int64 *, RBX::NormalId *, _OWORD *, __int64))(*(_QWORD *)v6 + 240LL))(
         v6,
         gridRay,
         &v8,
         surfaceId,
         v10,
         1) )
  {
    RBX::Surface::Surface(a1, this, *surfaceId);
  }
  else
  {
    RBX::Surface::Surface(a1);
  }
  return a1;
}


// Address: 0x18e03c0 | Name: _ZN3RBX19MegaClusterInstance25worldToCellWithPreferenceERKN3G3D7Vector3Eb
RBX::Vector3int16 __fastcall RBX::MegaClusterInstance::worldToCellWithPreference(
        RBX::MegaClusterInstance *this,
        const RBX::Vector3 *worldPos,
        bool preferSolid)
{
  _BOOL4 v3; // r12d
  int v4; // r14d
  RBX::WorldToCellCandidate *v5; // r15
  float v6; // xmm0_4
  int v7; // ebx
  unsigned __int8 material; // al
  __int64 v9; // rbp
  int v10; // r14d
  int v11; // r12d
  float v12; // xmm0_4
  unsigned __int16 v13; // di
  unsigned __int16 v14; // cx
  unsigned __int64 v15; // r12
  int v16; // r13d
  float v17; // xmm2_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  __int64 v20; // r15
  unsigned __int64 v21; // rbx
  __int64 v22; // r14
  unsigned __int64 v23; // rax
  char *v24; // rax
  RBX::WorldToCellCandidate *v25; // rsi
  RBX::WorldToCellCandidate *v26; // r8
  RBX::WorldToCellCandidate *v27; // rbp
  char *v28; // rdi
  size_t v29; // rdx
  char *v30; // r15
  bool v31; // cc
  __int16 *v32; // rbx
  __int16 *v33; // rbp
  unsigned __int8 v34; // al
  struct _Unwind_Exception *v36; // rax
  struct _Unwind_Exception *v37; // rbx
  std::__less<RBX::WorldToCellCandidate,RBX::WorldToCellCandidate> __comp; // [rsp+8h] [rbp-A0h] BYREF
  float z; // [rsp+Ch] [rbp-9Ch]
  void *ptr[2]; // [rsp+10h] [rbp-98h] BYREF
  RBX::WorldToCellCandidate *v41; // [rsp+20h] [rbp-88h]
  int v42; // [rsp+2Ch] [rbp-7Ch]
  void *src; // [rsp+30h] [rbp-78h]
  __int64 v44; // [rsp+38h] [rbp-70h]
  __int64 v45; // [rsp+40h] [rbp-68h]
  int v46; // [rsp+48h] [rbp-60h]
  int v47; // [rsp+4Ch] [rbp-5Ch]
  _BOOL4 v48; // [rsp+50h] [rbp-58h]
  float x; // [rsp+54h] [rbp-54h]
  RBX::WorldToCellCandidate *__first; // [rsp+58h] [rbp-50h]
  __int64 v51; // [rsp+60h] [rbp-48h]
  RBX::MegaClusterInstance *v52; // [rsp+68h] [rbp-40h]
  const RBX::Vector3 *v53; // [rsp+70h] [rbp-38h]

  v3 = preferSolid;
  v4 = (int)floorf(worldPos->x * 0.25);
  LODWORD(v5) = (int)floorf(worldPos->y * 0.25);
  v53 = worldPos;
  v6 = floorf(worldPos->z * 0.25);
  v7 = (int)v6;
  v52 = this;
  material = RBX::Voxel2::Grid::getCell(
               *((const RBX::Voxel2::Grid **)this + 50),
               (__int16)v4,
               (__int16)v5,
               (__int16)(int)v6,
               RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail).material;
  v48 = v3;
  if ( (v3 ^ (material != 0)) == 1 )
  {
    v42 = (int)v6;
    v46 = (int)v5;
    v47 = v4;
    v5 = (RBX::WorldToCellCandidate *)operator new(0x144u);
    ptr[0] = v5;
    ptr[1] = v5;
    v41 = v5 + 27;
    v44 = 0xFFFFFFFFLL;
    __first = v5;
    do
    {
      v45 = 0xFFFFFFFFLL;
      do
      {
        v9 = 4294967294LL;
        do
        {
          while ( 1 )
          {
            x = v53->x;
            *(float *)&src = v53->y;
            v10 = (int)floorf(x * 0.25);
            v11 = (int)floorf(*(float *)&src * 0.25);
            z = v53->z;
            v12 = floorf(z * 0.25);
            v13 = v44 + v10;
            v14 = v45 + v11;
            v51 = v9;
            v15 = (unsigned __int64)(unsigned int)((int)v12 + v9 + 65537) << 32;
            v16 = v14;
            v17 = (float)(4 * (__int16)((int)v12 + v9 + 1)) + 2.0;
            v18 = (float)((float)(*(float *)&src - (float)((float)(4 * (__int16)v14) + 2.0))
                        * (float)(*(float *)&src - (float)((float)(4 * (__int16)v14) + 2.0)))
                + (float)((float)(x - (float)((float)(4 * (__int16)(v44 + v10)) + 2.0))
                        * (float)(x - (float)((float)(4 * (__int16)(v44 + v10)) + 2.0)));
            v19 = (float)((float)(z - v17) * (float)(z - v17)) + v18;
            if ( v5 >= v41 )
              break;
            v5->pos.z = WORD2(v15);
            *(_DWORD *)&v5->pos.x = v15 | (v14 << 16) | v13;
            v5->distance = v19;
            v5 = (RBX::WorldToCellCandidate *)((char *)ptr[1] + 12);
            ptr[1] = (char *)ptr[1] + 12;
            v9 = (unsigned int)(v51 + 1);
            if ( !(((int)v51 + 1 < 0) ^ __OFADD__(1, (_DWORD)v51) | ((_DWORD)v51 == -1)) )
              goto LABEL_21;
          }
          v20 = (char *)v5 - (char *)ptr[0];
          v21 = 0xAAAAAAAAAAAAAAABLL * (v20 >> 2);
          if ( v21 + 1 > 0x1555555555555555LL )
          {
            std::__vector_base_common<true>::__throw_length_error(ptr);
            v37 = v36;
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            _Unwind_Resume(v37);
          }
          src = ptr[0];
          v22 = 0x1555555555555555LL;
          if ( 0xAAAAAAAAAAAAAAABLL * (((char *)v41 - (char *)ptr[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
            goto LABEL_13;
          v23 = 0x5555555555555556LL * (((char *)v41 - (char *)ptr[0]) >> 2);
          if ( v23 < v21 + 1 )
            v23 = v21 + 1;
          v22 = v23;
          if ( v23 )
          {
LABEL_13:
            z = (float)((float)(z - v17) * (float)(z - v17)) + v18;
            v24 = (char *)operator new(12 * v22);
            v19 = z;
          }
          else
          {
            v22 = 0;
            v24 = 0;
          }
          v25 = (RBX::WorldToCellCandidate *)&v24[4 * (v20 >> 2)];
          v26 = (RBX::WorldToCellCandidate *)&v24[12 * v22];
          v25->pos.z = WORD2(v15);
          *(_DWORD *)&v25->pos.x = v15 | (v16 << 16) | v13;
          v25->distance = v19;
          v27 = &v25[v20 / -12];
          if ( v20 > 0 )
          {
            v28 = (char *)&v25[v20 / -12];
            v29 = v20;
            v30 = &v24[12 * v22];
            memcpy(v28, src, v29);
            v26 = (RBX::WorldToCellCandidate *)v30;
          }
          __first = v27;
          ptr[0] = v27;
          ptr[1] = &v25[1];
          v41 = v26;
          if ( src )
            operator delete(src);
          v5 = v25 + 1;
          v9 = (unsigned int)(v51 + 1);
        }
        while ( ((int)v51 + 1 < 0) ^ __OFADD__(1, (_DWORD)v51) | ((_DWORD)v51 == -1) );
LABEL_21:
        v31 = (int)v45 <= 0;
        v45 = (unsigned int)(v45 + 1);
      }
      while ( v31 );
      v31 = (int)v44 <= 0;
      v44 = (unsigned int)(v44 + 1);
    }
    while ( v31 );
    std::__sort<std::__less<RBX::WorldToCellCandidate,RBX::WorldToCellCandidate> &,RBX::WorldToCellCandidate*>(
      __first,
      v5,
      &__comp);
    v32 = (__int16 *)ptr[0];
    v33 = (__int16 *)ptr[1];
    LOWORD(v4) = v47;
    LOWORD(v5) = v46;
    if ( ptr[0] != ptr[1] )
    {
      while ( 1 )
      {
        v34 = RBX::Voxel2::Grid::getCell(
                *((const RBX::Voxel2::Grid **)v52 + 50),
                *v32,
                v32[1],
                v32[2],
                RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail).material;
        if ( v48 == (v34 != 0) )
          break;
        v32 += 6;
        if ( v32 == v33 )
          goto LABEL_28;
      }
      LOWORD(v4) = *v32;
      LOWORD(v5) = v32[1];
      v42 = (unsigned __int16)v32[2];
LABEL_28:
      v32 = (__int16 *)ptr[0];
    }
    if ( v32 )
    {
      ptr[1] = v32;
      operator delete(v32);
    }
    LOWORD(v7) = v42;
  }
  return (RBX::Vector3int16)(((unsigned __int64)(unsigned __int16)v7 << 32)
                           | ((unsigned __int64)(unsigned __int16)v5 << 16)
                           | (unsigned __int16)v4);
}


// Address: 0x18e08d0 | Name: _ZN3RBX19MegaClusterInstance14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall RBX::MegaClusterInstance::render3dSelect(
        RBX::MegaClusterInstance *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  ;
}


// Address: 0x18e08e0 | Name: _ZThn160_N3RBX19MegaClusterInstance14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall `non-virtual thunk to'RBX::MegaClusterInstance::render3dSelect(
        RBX::MegaClusterInstance *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  ;
}


// Address: 0x18e0970 | Name: _ZNK3RBX19MegaClusterInstance19computeExtentsWorldEv
RBX::Extents *__fastcall RBX::MegaClusterInstance::computeExtentsWorld(
        RBX::Extents *__return_ptr retstr,
        const RBX::MegaClusterInstance *this)
{
  _BYTE *v3; // rdi
  unsigned __int64 v4; // rax
  int *v5; // rcx
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  unsigned __int64 v8; // rdx
  __m128 v9; // xmm3
  __m128 v10; // xmm4
  float v11; // xmm11_4
  float v12; // xmm6_4
  float v13; // xmm7_4
  float v14; // xmm10_4
  float v15; // xmm9_4
  float v16; // xmm6_4
  float v17; // xmm11_4
  float v18; // xmm5_4
  float v19; // xmm7_4
  float v20; // xmm9_4
  void *ptr; // [rsp+8h] [rbp-20h] BYREF
  _BYTE *v23; // [rsp+10h] [rbp-18h]

  *(_QWORD *)&retstr->low.x = 0x7F7FFFFF7F7FFFFFLL;
  retstr->low.z = 3.4028235e38;
  *(_QWORD *)&retstr->high.x = 0xFF7FFFFFFF7FFFFFLL;
  retstr->high.z = -3.4028235e38;
  RBX::Voxel2::Grid::getNonEmptyRegions((RBX::Voxel2::Grid *)&ptr);
  v3 = ptr;
  if ( v23 != ptr )
  {
    v4 = 0xAAAAAAAAAAAAAAABLL * ((v23 - (_BYTE *)ptr) >> 3);
    v5 = (int *)((char *)ptr + 20);
    v6 = (__m128)0x7F7FFFFFu;
    v7 = (__m128)0xFF7FFFFF;
    v8 = 0;
    v9 = (__m128)0xFF7FFFFF;
    v10 = (__m128)0x7F7FFFFFu;
    v11 = -3.4028235e38;
    v12 = 3.4028235e38;
    do
    {
      v13 = (float)*(v5 - 5) * 4.0;
      v14 = (float)*(v5 - 4) * 4.0;
      v15 = (float)*(v5 - 3) * 4.0;
      v10.m128_f32[0] = fminf(v10.m128_f32[0], v13);
      v6.m128_f32[0] = fminf(v6.m128_f32[0], v14);
      _mm_storel_ps((double *)&retstr->low.x, _mm_unpacklo_ps(v10, v6));
      v9.m128_f32[0] = fmaxf(v9.m128_f32[0], v13);
      v7.m128_f32[0] = fmaxf(v7.m128_f32[0], v14);
      _mm_storel_ps((double *)&retstr->high.x, _mm_unpacklo_ps(v9, v7));
      v16 = fminf(v12, v15);
      v17 = fmaxf(v11, v15);
      v18 = (float)*(v5 - 2) * 4.0;
      v19 = (float)*(v5 - 1) * 4.0;
      v20 = (float)*v5 * 4.0;
      v10.m128_f32[0] = fminf(v10.m128_f32[0], v18);
      v6.m128_f32[0] = fminf(v6.m128_f32[0], v19);
      v12 = fminf(v16, v20);
      _mm_storel_ps((double *)&retstr->low.x, _mm_unpacklo_ps(v10, v6));
      v9.m128_f32[0] = fmaxf(v9.m128_f32[0], v18);
      v7.m128_f32[0] = fmaxf(v7.m128_f32[0], v19);
      v11 = fmaxf(v17, v20);
      _mm_storel_ps((double *)&retstr->high.x, _mm_unpacklo_ps(v9, v7));
      ++v8;
      v5 += 6;
    }
    while ( v8 < v4 );
    retstr->low.z = v12;
    retstr->high.z = v11;
  }
  if ( v3 )
  {
    v23 = v3;
    operator delete(v3);
  }
  return retstr;
}


// Address: 0x18e0af0 | Name: _ZN3RBX19MegaClusterInstance19reloadMaterialTableEv
void __fastcall RBX::MegaClusterInstance::reloadMaterialTable(RBX::MegaClusterInstance *this)
{
  RBX::Voxel2::MaterialTable *v1; // r14
  RBX::Voxel2::MaterialTable *v2; // rbx
  _BYTE v3[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v1 = (RBX::Voxel2::MaterialTable *)operator new(0x48u);
  RBX::ContentProvider::findAsset((RBX::ContentProvider *)v3, (const RBX::ContentId *)&unk_2A589B0);
  RBX::Voxel2::MaterialTable::MaterialTable(v1, (const std::string *)v3, 0x40u);
  v2 = (RBX::Voxel2::MaterialTable *)*((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v1;
  if ( v2 )
  {
    RBX::Voxel2::MaterialTable::~MaterialTable(v2);
    operator delete(v2);
  }
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  RBX::SmoothClusterGeometry::updateAllChunks(*(RBX::SmoothClusterGeometry **)(*((_QWORD *)this + 29) + 144LL));
}


// Address: 0x18e0bb0 | Name: _ZN3RBXL21getRegionAtResolutionERKNS_7Region3Ef
RBX *__fastcall RBX::getRegionAtResolution(RBX *this, const RBX::Region3 *a2, __m128 a3, __m128 a4)
{
  __m128 v5; // xmm5
  __m128 v6; // xmm5
  __m128i v7; // xmm2
  int v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // esi
  int v12; // edi
  float v13; // xmm0_4
  int v14; // ebx
  std::runtime_error *exception; // rbx
  __m128 v17; // [rsp+0h] [rbp-38h]
  __m128 v18; // [rsp+10h] [rbp-28h]
  RBX::Vector3 v19; // 0:kr00_12.12
  RBX::Vector3 v20; // 0:kr14_12.12

  if ( a3.m128_f32[0] != 4.0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Resolution has to be 4");
LABEL_15:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v19 = RBX::Region3::minPos(a2);
  a3.m128_i32[0] = LODWORD(v19.x);
  a3.m128_i32[1] = LODWORD(v19.y);
  a4.m128_i32[0] = LODWORD(v19.z);
  v17 = a3;
  v18 = a4;
  v20 = RBX::Region3::maxPos(a2);
  a3.m128_i32[0] = LODWORD(v20.x);
  a3.m128_i32[1] = LODWORD(v20.y);
  v5 = _mm_shuffle_ps(v17, _mm_shuffle_ps(v18, v17, 48), 132);
  v6 = _mm_mul_ps(_mm_shuffle_ps(v5, _mm_shuffle_ps(a3, v5, 32), 36), (__m128)xmmword_3E8FC0);
  v7 = _mm_cvttps_epi32(v6);
  v8 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 78));
  if ( _mm_movehl_ps(v6, v6).m128_f32[0] != (float)v8
    || (v9 = _mm_cvtsi128_si32(v7), v6.m128_f32[0] != (float)v9)
    || (v10 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 229)), _mm_shuffle_ps(v6, v6, 229).m128_f32[0] != (float)v10)
    || (v11 = (int)(float)(v20.z * 0.25), (float)(v20.z * 0.25) != (float)v11)
    || (v12 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 231)), _mm_shuffle_ps(v6, v6, 231).m128_f32[0] != (float)v12)
    || (v13 = _mm_shuffle_ps(a3, a3, 229).m128_f32[0] * 0.25, v14 = (int)v13, v13 != (float)(int)v13) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Region has to be aligned to the grid (use Region3:ExpandToGrid)");
    goto LABEL_15;
  }
  if ( v8 >= v11 || v9 >= v12 || v10 >= v14 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Region cannot be empty");
    goto LABEL_15;
  }
  *(__m128i *)this = v7;
  *((_DWORD *)this + 4) = v14;
  *((_DWORD *)this + 5) = v11;
  return this;
}


// Address: 0x18e0d70 | Name: _ZN3RBX19MegaClusterInstance10fillRegionENS_7Region3EfRNS_6Voxel23BoxE
void __fastcall RBX::MegaClusterInstance::fillRegion(
        RBX::Voxel2::Grid **this,
        RBX::Voxel2::Box_0 *box,
        __m128 a3,
        __m128 resolution,
        RBX::Region3 region)
{
  std::runtime_error *exception; // rbx
  RBX::Voxel2::Region v6; // [rsp+8h] [rbp-30h] BYREF

  RBX::getRegionAtResolution((RBX *)&v6, &region, a3, resolution);
  if ( RBX::Voxel2::Region::getCellCount(&v6) > dword_2862188 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Region is too large");
LABEL_8:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( box->sizeX != v6.end_.x - v6.begin_.x
    || box->sizeY != v6.end_.y - v6.begin_.y
    || v6.end_.z - v6.begin_.z != box->sizeZ )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "box size does not match region size");
    goto LABEL_8;
  }
  RBX::Voxel2::Grid::write(*(this + 50), &v6, box, 0);
}


// Address: 0x18e0e50 | Name: _ZN3RBXL20getRegionFromExtentsERKN3G3D7Vector3ES3_
RBX::Voxel2::Region *__fastcall RBX::getRegionFromExtents(
        RBX::Voxel2::Region *__return_ptr retstr,
        const RBX::Vector3 *min,
        const RBX::Vector3 *max)
{
  std::runtime_error *exception; // rbx

  RBX::Voxel2::Region::fromExtents(retstr, min, max);
  if ( retstr->begin_.x == retstr->end_.x || retstr->begin_.y == retstr->end_.y || retstr->begin_.z == retstr->end_.z )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Extents cannot be empty");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return retstr;
}


// Address: 0x18e0ed0 | Name: _ZN3RBX19MegaClusterInstance16fillBallInternalEN3G3D7Vector3EfNS_12PartMaterialEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MegaClusterInstance::fillBallInternal(
        RBX::MegaClusterInstance *this,
        RBX::Vector3 center,
        double radius,
        int material,
        bool skipWater)
{
  __m128 v7; // xmm4
  __m128 v8; // xmm5
  __m128 v9; // xmm3
  __m128 v10; // xmm3
  __m128 v11; // xmm0
  RBX::Voxel2::Region *p_region; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r10d
  double v16; // xmm3_8
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int8 v19; // al
  __int128 v20; // xmm1
  int v21; // ebx
  __int16 v22; // r11
  __int64 v23; // r13
  int v24; // r15d
  __m128 v25; // xmm7
  int v26; // r12d
  int v27; // r14d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  int v29; // ebp
  __m128 v30; // xmm7
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v31; // rax
  __int64 v32; // rcx
  int v33; // edx
  float v34; // xmm2_4
  int v35; // xmm1_4^4
  int v36; // esi
  int occupancy; // edi
  boost::detail::sp_counted_base *pi; // rbx
  std::runtime_error *exception; // rbp
  unsigned int v40; // [rsp+4h] [rbp-E4h]
  int v41; // [rsp+8h] [rbp-E0h]
  unsigned int v42; // [rsp+Ch] [rbp-DCh]
  float z; // [rsp+10h] [rbp-D8h]
  float v44; // [rsp+10h] [rbp-D8h]
  int v45; // [rsp+14h] [rbp-D4h]
  int v46; // [rsp+18h] [rbp-D0h]
  RBX::Voxel2::Region region; // [rsp+20h] [rbp-C8h] BYREF
  int v48; // [rsp+38h] [rbp-B0h]
  int v49; // [rsp+3Ch] [rbp-ACh]
  RBX::Voxel2::Box min; // [rsp+40h] [rbp-A8h] BYREF
  __m128 v51; // [rsp+60h] [rbp-88h]
  float v52[6]; // [rsp+70h] [rbp-78h]
  RBX::MegaClusterInstance *v53; // [rsp+88h] [rbp-60h]
  RBX::Vector3 max; // [rsp+90h] [rbp-58h] BYREF
  __m128 v55; // [rsp+A0h] [rbp-48h]

  v7 = *(__m128 *)&center.x;
  v7.m128_f32[0] = center.x - *(float *)&radius;
  v8 = _mm_shuffle_ps(*(__m128 *)&center.x, *(__m128 *)&center.x, 229);
  v9 = v8;
  v9.m128_f32[0] = v8.m128_f32[0] - *(float *)&radius;
  _mm_storel_ps((double *)&min.sizeX, _mm_unpacklo_ps(v7, v9));
  *(float *)&min.sizeZ = center.z - *(float *)&radius;
  *(_OWORD *)v52 = *(_OWORD *)&center.x;
  center.x = center.x + *(float *)&radius;
  v51 = v8;
  v10 = v8;
  v10.m128_f32[0] = v8.m128_f32[0] + *(float *)&radius;
  v11 = _mm_unpacklo_ps(*(__m128 *)&center.x, v10);
  z = center.z;
  center.z = center.z + *(float *)&radius;
  _mm_storel_ps((double *)&max.x, v11);
  max.z = center.z;
  RBX::getRegionFromExtents(&region, (const RBX::Vector3 *)&min, &max);
  if ( RBX::Voxel2::Region::getCellCount(&region) > dword_2862188 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Extents are too large");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v41 = region.end_.x - region.begin_.x;
  v45 = region.end_.y - region.begin_.y;
  v40 = region.end_.z - region.begin_.z;
  p_region = (RBX::Voxel2::Region *)*((_QWORD *)this + 50);
  RBX::Voxel2::Grid::read(
    &min,
    (const RBX::Voxel2::Grid *)p_region,
    &region,
    0,
    RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  v53 = this;
  if ( material <= 1279 )
  {
    *(_QWORD *)&v16 = LODWORD(radius);
    if ( material > 879 )
    {
      LODWORD(v17) = v41;
      LODWORD(v18) = v40;
      switch ( material )
      {
        case 880:
          v19 = 17;
          break;
        case 896:
          v19 = 8;
          break;
        case 912:
          v19 = 11;
          goto LABEL_49;
        default:
          goto LABEL_31;
      }
    }
    else
    {
      LODWORD(v17) = v41;
      LODWORD(v18) = v40;
      switch ( material )
      {
        case 788:
          v19 = 13;
          break;
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 801:
        case 802:
        case 803:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 817:
        case 818:
        case 819:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
          goto LABEL_31;
        case 800:
          v19 = 3;
          break;
        case 804:
          v19 = 15;
          break;
        case 816:
          v19 = 4;
          break;
        case 820:
          v19 = 21;
          break;
        case 836:
          v19 = 22;
          break;
        case 848:
          v19 = 5;
          break;
        default:
          if ( material != 528 )
            goto LABEL_31;
          v19 = 7;
          break;
      }
    }
    goto LABEL_49;
  }
  *(_QWORD *)&v16 = LODWORD(radius);
  if ( material <= 1375 )
  {
    LODWORD(v17) = v41;
    LODWORD(v18) = v40;
    if ( material > 1327 )
    {
      switch ( material )
      {
        case 1328:
          v19 = 10;
          break;
        case 1344:
          v19 = 12;
          break;
        case 1360:
          v19 = 14;
          break;
        default:
          goto LABEL_31;
      }
    }
    else
    {
      if ( material == 1280 )
      {
LABEL_31:
        v19 = 2;
        goto LABEL_49;
      }
      if ( material != 1284 )
      {
        if ( material == 1296 )
        {
          v19 = 6;
          goto LABEL_49;
        }
        goto LABEL_31;
      }
      v19 = 19;
    }
LABEL_49:
    v15 = 0;
    if ( v45 > 0 )
      goto LABEL_50;
LABEL_73:
    p_region = &region;
    RBX::Voxel2::Grid::write(*((RBX::Voxel2::Grid **)v53 + 50), &region, &min, 0);
    goto LABEL_74;
  }
  v17 = (unsigned int)v41;
  v18 = v40;
  if ( material <= 1551 )
  {
    switch ( material )
    {
      case 1376:
        v19 = 16;
        break;
      case 1392:
        v19 = 20;
        break;
      case 1536:
        v19 = 18;
        goto LABEL_49;
      default:
        goto LABEL_31;
    }
    goto LABEL_49;
  }
  if ( material == 1552 )
  {
    v19 = 9;
    goto LABEL_49;
  }
  if ( material != 1792 )
  {
    if ( material == 2048 )
    {
      v19 = 1;
      goto LABEL_49;
    }
    goto LABEL_31;
  }
  if ( min.data.px )
  {
    LOBYTE(v15) = 1;
    v19 = 0;
    if ( v45 > 0 )
    {
LABEL_50:
      v11.m128_u64[0] = 1048576000;
      v20 = *(_OWORD *)v52;
      *(float *)&v20 = v52[0] * 0.25;
      *(_OWORD *)v52 = v20;
      *(__m128 *)&center.z = v51;
      center.z = v51.m128_f32[0] * 0.25;
      v51 = *(__m128 *)&center.z;
      *(_QWORD *)&center.z = LODWORD(z);
      center.z = z * 0.25;
      v44 = z * 0.25;
      *(float *)&v16 = *(float *)&v16 * 0.25;
      v21 = 64;
      if ( skipWater )
        v21 = 1;
      v22 = v19;
      v49 = -v19 >> 31;
      v23 = (unsigned int)v17;
      v46 = 0;
      v42 = LODWORD(v16);
      v48 = v19;
      while ( (int)v18 <= 0 )
      {
LABEL_72:
        if ( ++v46 >= v45 )
          goto LABEL_73;
      }
      v24 = 0;
      while ( 1 )
      {
        v25 = 0;
        v25.m128_f32[0] = (float)region.begin_.x;
        v26 = v46 + region.begin_.y;
        v27 = v24 + region.begin_.z;
        px = min.data.px;
        if ( min.data.px )
        {
          if ( (int)v17 > 0 )
            break;
          goto LABEL_71;
        }
        v55 = v25;
        v29 = v15;
        RBX::Voxel2::Box::allocate(&min);
        px = min.data.px;
        *(_QWORD *)&v16 = v42;
        LODWORD(v17) = v41;
        LODWORD(v18) = v40;
        v15 = v29;
        v22 = v48;
        v25 = v55;
        if ( v41 > 0 )
          break;
LABEL_71:
        if ( ++v24 >= (int)v18 )
          goto LABEL_72;
      }
      *(_OWORD *)&center.z = 0;
      v11.m128_i32[1] = 0;
      v25.m128_f32[0] = (float)(v25.m128_f32[0] + 0.5) - v52[0];
      center.z = (float)((float)v26 + 0.5) - v51.m128_f32[0];
      v30 = _mm_unpacklo_ps(v25, *(__m128 *)&center.z);
      v11.m128_f32[0] = (float)((float)((float)v27 + 0.5) - v44) * (float)((float)((float)v27 + 0.5) - v44);
      v31 = &px[v46 * min.sliceXZ + v24 * min.sizeX];
      v32 = 0;
      while ( 1 )
      {
        v33 = v31[v32].material;
        if ( v21 != v33 )
        {
          *(__m128 *)&center.z = _mm_mul_ps(v30, v30);
          v34 = (float)(*(float *)&v16
                      - fsqrt(
                          (float)(_mm_shuffle_ps(*(__m128 *)&center.z, *(__m128 *)&center.z, 229).m128_f32[0] + center.z)
                        + v11.m128_f32[0]))
              + 0.5;
          v35 = 0;
          center.z = fmaxf(0.0, v34);
          HIDWORD(radius) = 0;
          *(float *)&radius = (float)(fminf(1.0, center.z) * 255.0) + 0.5;
          v36 = (int)*(float *)&radius;
          occupancy = v31[v32].occupancy;
          if ( !(_BYTE)v15 )
          {
            if ( !v36 || occupancy > v36 )
              goto LABEL_70;
            LOWORD(v36) = v22 | (((unsigned __int16)v49 & (unsigned __int16)v36) << 8);
            goto LABEL_69;
          }
          if ( occupancy > v36 )
          {
            if ( 255 - v36 < occupancy )
            {
              v36 = v33 | (((255 - v36) & (-v33 >> 31)) << 8);
LABEL_69:
              v31[v32] = (boost::shared_ptr<RBX::Voxel2::Cell []>::element_type)v36;
            }
          }
          else
          {
            v31[v32] = 0;
          }
        }
LABEL_70:
        ++v32;
        v30.m128_f32[0] = v30.m128_f32[0] + 1.0;
        if ( v23 == v32 )
          goto LABEL_71;
      }
    }
    goto LABEL_73;
  }
LABEL_74:
  pi = min.data.pn.pi_;
  if ( min.data.pn.pi_ && !_InterlockedSub(&min.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Voxel2::Region *, __int64, __int64, __int64, __int64, double, double, double, double))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      p_region,
      v13,
      v14,
      v17,
      v18,
      *(double *)v11.m128_u64,
      *(double *)&center.z,
      radius,
      v16);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18e14e0 | Name: _ZNK3RBX19MegaClusterInstance21isAnyMaterialColorSetEv
bool __fastcall RBX::MegaClusterInstance::isAnyMaterialColorSet(const RBX::MegaClusterInstance *this)
{
  __int64 v1; // r10
  __int64 v2; // r8
  bool result; // al
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 v6; // rdi
  unsigned __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // esi

  v1 = *((_QWORD *)this + 57);
  v2 = *((_QWORD *)this + 58) - v1;
  if ( !v2 )
    return 0;
  v4 = *((_QWORD *)this + 60);
  v5 = 0xAAAAAAAAAAAAAAABLL * v2;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = *(unsigned __int16 *)(v4 + v6);
    v9 = v8 | (*(unsigned __int8 *)(v4 + v6 + 2) << 16);
    v10 = (unsigned __int8)v8;
    result = 1;
    if ( v10 != *(unsigned __int8 *)(v1 + v6)
      || __PAIR64__(HIWORD(v9), BYTE1(v9)) != __PAIR64__(
                                                *(unsigned __int8 *)(v1 + v6 + 2),
                                                *(unsigned __int8 *)(v1 + v6 + 1)) )
    {
      break;
    }
    ++v7;
    v6 += 3;
    if ( v7 >= v5 )
      return 0;
  }
  return result;
}


// Address: 0x18e1570 | Name: _ZN3RBX19MegaClusterInstance17isPointUnderwaterERKN3G3D7Vector3EPNS_6Voxel24GridERf
bool __fastcall RBX::MegaClusterInstance::isPointUnderwater(
        const RBX::Vector3 *cellPos,
        RBX::Voxel2::Grid *smoothGrid,
        float *waterLevel)
{
  int v3; // r14d
  int v4; // r12d
  int v5; // r15d
  unsigned __int16 Cell; // bx
  int v7; // ebp
  unsigned __int16 v8; // ax
  float v9; // xmm0_4
  bool result; // al
  float v11; // xmm0_4
  float v12; // xmm1_4
  float x; // [rsp+10h] [rbp-38h]

  x = cellPos->y;
  v3 = (int)floorf(cellPos->x);
  v4 = (int)floorf(x);
  v5 = (int)floorf(cellPos->z);
  Cell = (unsigned __int16)RBX::Voxel2::Grid::getCell(
                             smoothGrid,
                             v3,
                             v4,
                             v5,
                             RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  v7 = v4 + 1;
  v8 = (unsigned __int16)RBX::Voxel2::Grid::getCell(
                           smoothGrid,
                           v3,
                           v4 + 1,
                           v5,
                           RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  if ( (_BYTE)Cell == 1 )
  {
    if ( (_BYTE)v8 )
    {
      v9 = (float)(4 * v7);
LABEL_7:
      *waterLevel = v9;
      return 1;
    }
    v11 = fmaxf((float)((float)(HIBYTE(Cell) + 1) * 0.00390625) + -0.5, 0.0) + (float)((float)v4 + 0.5);
    *waterLevel = 4.0 * v11;
    result = 1;
    if ( v11 <= cellPos->y )
      return 0;
  }
  else
  {
    if ( (_BYTE)v8 != 1 )
      return 0;
    if ( (_BYTE)Cell )
    {
      v9 = (float)(4 * v4 + 8);
      goto LABEL_7;
    }
    v12 = (float)v7 - fminf(0.5, (float)(HIBYTE(v8) + 1) * 0.00390625);
    *waterLevel = 4.0 * v12;
    result = 1;
    if ( cellPos->y <= v12 )
      return 0;
  }
  return result;
}


// Address: 0x18e1710 | Name: _ZN3RBX19MegaClusterInstance22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::MegaClusterInstance::onTerrainRegionChanged(
        RBX::MegaClusterInstance *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  RBX::DataModel *v4; // rax

  if ( !lod )
  {
    v4 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v4 )
      (*(void (__fastcall **)(RBX::DataModel *, __int64))(*(_QWORD *)v4 + 56LL))(v4, 1);
  }
}


// Address: 0x18e1740 | Name: _ZThn328_N3RBX19MegaClusterInstance22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall `non-virtual thunk to'RBX::MegaClusterInstance::onTerrainRegionChanged(
        RBX::MegaClusterInstance *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  RBX::DataModel *v4; // rax

  if ( !lod )
  {
    v4 = RBX::DataModel::get((RBX::Instance *)((char *)this - 328));
    if ( v4 )
      (*(void (__fastcall **)(RBX::DataModel *, __int64))(*(_QWORD *)v4 + 56LL))(v4, 1);
  }
}


// Address: 0x18e1770 | Name: _ZNK3RBX19MegaClusterInstance24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::MegaClusterInstance::isPropertyHiddenInStudio(
        const RBX::MegaClusterInstance *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  const RBX::Reflection::ClassDescriptor *owner; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool result; // al

  owner = p->owner;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !RBX::Reflection::ClassDescriptor::operator==(owner, DescriptorPtr) )
    return 0;
  if ( p == &stru_2A5E7A0 )
    return 0;
  result = 1;
  if ( p == &stru_2A5F440 )
    return 0;
  return result;
}


// Address: 0x18e17b0 | Name: _Z22Class_getDescriptorPtrPN3RBX19MegaClusterInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MegaClusterInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A59E38;
  if ( !qword_2A59E38 )
  {
    if ( !(_BYTE)byte_2A5A180 )
    {
      if ( __cxa_guard_acquire(&byte_2A5A180) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A59E40,
          DescriptorPtr,
          "Terrain",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A5A178._vptr$ICreator = (int (**)(void))&off_2901D60;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A59E48, &stru_2A5A178);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::MegaClusterInstance,true>::~ClassRegistrar,
          &unk_2A59E40,
          &dso_handle);
        __cxa_guard_release(&byte_2A5A180);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A59E40;
    qword_2A59E38 = (RBX::Reflection::ClassDescriptor *)&unk_2A59E40;
  }
  return result;
}


// Address: 0x18e1910 | Name: _Z16Class_getNamePtrPN3RBX19MegaClusterInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MegaClusterInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5A188;
  if ( !qword_2A5A188 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5A188 = result;
  }
  return result;
}


// Address: 0x18e1940 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5Voxel12CellMaterialEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Voxel::CellMaterial>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
}


// Address: 0x18e1950 | Name: j__ZN3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_5Voxel12CellMaterialEE9singletonEv();
}


// Address: 0x18e1960 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5Voxel9CellBlockEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Voxel::CellBlock>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
}


// Address: 0x18e1970 | Name: j__ZN3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_5Voxel9CellBlockEE9singletonEv();
}


// Address: 0x18e1980 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5Voxel15CellOrientationEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Voxel::CellOrientation>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
}


// Address: 0x18e1990 | Name: j__ZN3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_5Voxel15CellOrientationEE9singletonEv();
}


// Address: 0x18e19a0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5Voxel14WaterCellForceEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Voxel::WaterCellForce>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
}


// Address: 0x18e19b0 | Name: j__ZN3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_5Voxel14WaterCellForceEE9singletonEv();
}


// Address: 0x18e19c0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_5Voxel18WaterCellDirectionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Voxel::WaterCellDirection>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
}


// Address: 0x18e19d0 | Name: j__ZN3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_5Voxel18WaterCellDirectionEE9singletonEv();
}


// Address: 0x18ee700 | Name: _ZNSt3__17__sort4IRNS_6__lessIN3RBX20WorldToCellCandidateES3_EEPS3_EEjT0_S7_S7_S7_T_
unsigned int __fastcall std::__sort4<std::__less<RBX::WorldToCellCandidate,RBX::WorldToCellCandidate> &,RBX::WorldToCellCandidate*>(
        RBX::WorldToCellCandidate *__x1,
        RBX::WorldToCellCandidate *__x2,
        RBX::WorldToCellCandidate *__x3,
        RBX::WorldToCellCandidate *__x4,
        std::__less<RBX::WorldToCellCandidate,RBX::WorldToCellCandidate> *__c)
{
  float distance; // xmm0_4
  float v6; // xmm1_4
  unsigned int result; // eax
  RBX::WorldToCellCandidate v8; // [rsp+0h] [rbp-10h]
  RBX::WorldToCellCandidate v9; // [rsp+0h] [rbp-10h]
  RBX::WorldToCellCandidate v10; // [rsp+0h] [rbp-10h]
  RBX::WorldToCellCandidate v11; // [rsp+0h] [rbp-10h]
  RBX::WorldToCellCandidate v12; // [rsp+0h] [rbp-10h]
  RBX::WorldToCellCandidate v13; // [rsp+0h] [rbp-10h]
  RBX::WorldToCellCandidate v14; // [rsp+0h] [rbp-10h]
  RBX::WorldToCellCandidate v15; // [rsp+0h] [rbp-10h]

  distance = __x2->distance;
  v6 = __x3->distance;
  if ( __x1->distance <= distance )
  {
    result = 0;
    if ( distance > v6 )
    {
      v9 = *__x2;
      *__x2 = *__x3;
      *__x3 = v9;
      result = 1;
      if ( __x1->distance > __x2->distance )
      {
        v10 = *__x1;
        *__x1 = *__x2;
        *__x2 = v10;
LABEL_9:
        result = 2;
      }
    }
  }
  else
  {
    if ( distance > v6 )
    {
      v8 = *__x1;
      *__x1 = *__x3;
      *__x3 = v8;
      result = 1;
      goto LABEL_10;
    }
    v11 = *__x1;
    *__x1 = *__x2;
    *__x2 = v11;
    result = 1;
    if ( __x2->distance > __x3->distance )
    {
      v12 = *__x2;
      *__x2 = *__x3;
      *__x3 = v12;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( __x3->distance > __x4->distance )
  {
    v13 = *__x3;
    *__x3 = *__x4;
    *__x4 = v13;
    if ( __x2->distance <= __x3->distance )
    {
      ++result;
    }
    else
    {
      v14 = *__x2;
      *__x2 = *__x3;
      *__x3 = v14;
      if ( __x1->distance <= __x2->distance )
      {
        result += 2;
      }
      else
      {
        v15 = *__x1;
        *__x1 = *__x2;
        *__x2 = v15;
        result += 3;
      }
    }
  }
  return result;
}


// Address: 0x18ef0f0 | Name: _GLOBAL__sub_I_MegaCluster.cpp
// local variable allocation has failed, the output may be wrong!
void __cdecl GLOBAL__sub_I_MegaCluster_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  char *v1; // rbp
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rbx
  char *v4; // rbp
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rbx
  char *v14; // rbp
  const RBX::Reflection::Type *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rax
  __int64 v17; // r9
  RBX::Reflection::ClassDescriptor *v18; // rbx
  char *v19; // rbp
  const RBX::Reflection::Type *v20; // rax
  RBX::Reflection::ClassDescriptor *v21; // rbx
  char *v22; // rbp
  const RBX::Reflection::Type *v23; // rax
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::Reflection::ClassDescriptor *v25; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::Descriptor::Attributes flags; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-C8h]
  RBX::Reflection::Descriptor::Attributes flags_8; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_8a; // [rsp+8h] [rbp-C0h]
  int flags_8b; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_8c; // [rsp+8h] [rbp-C0h]
  int flags_8d; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_8e; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_8f; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_8g; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_8h; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_8i; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_8j; // [rsp+8h] [rbp-C0h]
  RBX::Reflection::Descriptor::Attributes flags_16; // [rsp+10h] [rbp-B8h]
  __m128i flags_16a; // [rsp+10h] [rbp-B8h] OVERLAPPED
  __m128i flags_16b; // [rsp+10h] [rbp-B8h] OVERLAPPED
  RBX::Reflection::Descriptor::Attributes flags_16c; // [rsp+10h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes flags_16d; // [rsp+10h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes flags_16e; // [rsp+10h] [rbp-B8h]
  RBX::Reflection::Descriptor::Attributes _18; // [rsp+18h] [rbp-B0h]
  RBX::Reflection::Descriptor::Attributes isEnum; // [rsp+20h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+40h] [rbp-88h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v61; // [rsp+60h] [rbp-68h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v62; // [rsp+80h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v63; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v64; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v65; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v66; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v67; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v68; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v69; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v70; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v71; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v72; // 0:r8.1,8:r9.8

  qword_2A58940 = (__int64)boost::system::generic_category();
  qword_2A58948 = (__int64)boost::system::generic_category();
  qword_2A58950 = (__int64)boost::system::system_category();
  dword_2A5895C = FLog::RegisterLogGroup("TerrainCellListener", &byte_2A58958, FastVarType::FASTVARTYPE_STATIC);
  dword_2A58960 = FLog::RegisterInt("SmoothTerrainMaxLuaRegion", &dword_2862178, FastVarType::FASTVARTYPE_STATIC);
  dword_2A58964 = FLog::RegisterInt("SmoothTerrainMaxCppRegion", &dword_2862188, FastVarType::FASTVARTYPE_STATIC);
  stru_2A58968.value = 0;
  stru_2A58968.name = "EnableFillCylinder";
  dword_2A58978 = FLog::RegisterFlag("EnableFillCylinder", &stru_2A58968, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A58980.value = 0;
  stru_2A58980.name = "EnableFillWedge";
  dword_2A58990 = FLog::RegisterFlag("EnableFillWedge", &stru_2A58980, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A58998.value = 0;
  stru_2A58998.name = "FixReplaceTerrainAir";
  dword_2A589A8 = FLog::RegisterFlag("FixReplaceTerrainAir", &stru_2A58998, FastVarType::FASTVARTYPE_STATIC);
  RBX::ContentId::ContentId((RBX::ContentId *)&unk_2A589B0, "rbxasset://terrain/materials.json");
  __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2A589B0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,std::string>::PropDescriptor<long,void (RBX::MegaClusterInstance::*)(std::string const&)>(
    &stru_2A589C8,
    "ClusterGrid",
    &stru_458781.gap0,
    0,
    (int (**)(void))RBX::MegaClusterInstance::setPackagedClusterGridV1,
    0,
    flagsa,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A589C8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,std::string>::PropDescriptor<long,void (RBX::MegaClusterInstance::*)(std::string const&)>(
    &stru_2A58A20,
    "ClusterGridV2",
    &stru_458781.gap0,
    0,
    (int (**)(void))RBX::MegaClusterInstance::setPackagedClusterGridV2,
    0,
    flagsb,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A58A20,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x18u);
  *(_QWORD *)v1 = &off_2902B78;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::MegaClusterInstance::setPackagedClusterGridV3;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  v2 = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A58A78,
    DescriptorPtr,
    v2,
    "ClusterGridV3",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsc,
    RBX::Security::Permissions::None,
    0);
  stru_2A58A78._vptr$Descriptor = (int (**)(void))&off_2901558;
  qword_2A58AC8 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A58A78.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A58A78._vptr$Descriptor + 3))(&stru_2A58A78) )
    *((_BYTE *)&stru_2A58A78.security + 4) &= 0xF3u;
  stru_2A58A78._vptr$Descriptor = (int (**)(void))&off_2902AB8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A58A78,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::CLUSTER;
  v61.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setPackagedSmoothGrid;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setPackagedSmoothGrid;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,RBX::BinaryString>::PropDescriptor<RBX::BinaryString (RBX::MegaClusterInstance::*)(void)const,void (RBX::MegaClusterInstance::*)(RBX::BinaryString const&)>(
    &stru_2A58AD0,
    "SmoothGrid",
    &stru_458781.gap0,
    (RBX::BinaryString (*)(const RBX::MegaClusterInstance *))RBX::MegaClusterInstance::getPackagedSmoothGrid,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A58AD0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::CLUSTER;
  v61.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setPackagedPhysicsGrid;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setPackagedPhysicsGrid;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,RBX::BinaryString>::PropDescriptor<RBX::BinaryString (RBX::MegaClusterInstance::*)(void)const,void (RBX::MegaClusterInstance::*)(RBX::BinaryString const&)>(
    &stru_2A58B28,
    "PhysicsGrid",
    &stru_458781.gap0,
    (RBX::BinaryString (*)(const RBX::MegaClusterInstance *))RBX::MegaClusterInstance::getPackagedPhysicsGrid,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A58B28,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_2902D08;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::MegaClusterInstance::getMaxExtents;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v5 = RBX::Reflection::Type::getSingleton<RBX::Region3int16>();
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A58B80,
    v3,
    v5,
    "MaxExtents",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsf,
    RBX::Security::Permissions::None,
    0);
  stru_2A58B80._vptr$Descriptor = (int (**)(void))&off_2901618;
  qword_2A58BD0 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A58B80.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A58B80._vptr$Descriptor + 3))(&stru_2A58B80) )
    *((_BYTE *)&stru_2A58B80.security + 4) &= 0xF3u;
  stru_2A58B80._vptr$Descriptor = (int (**)(void))&off_2902C48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::Region3int16>::~TypedPropertyDescriptor,
    &stru_2A58B80,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flags_8.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Reflection::Tuple const> ()(int,int,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<const RBX::Reflection::Tuple> (int,int,int),3> *)&unk_2A58BD8,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<const RBX::Reflection::Tuple> (int,int,int),3>::FunctionPtr)RBX::MegaClusterInstance::getCellScript,
    0,
    "GetCell",
    "x",
    "y",
    "z",
    flags_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Reflection::Tuple const> ()(int,int,int),3>::~BoundFuncDesc,
    &unk_2A58BD8,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  isEnum.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&isEnum.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(int,int,int,RBX::Voxel::CellMaterial,RBX::Voxel::CellBlock,RBX::Voxel::CellOrientation),6>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (int,int,int,RBX::Voxel::CellMaterial,RBX::Voxel::CellBlock,RBX::Voxel::CellOrientation),6> *)&unk_2A58C68,
    RBX::MegaClusterInstance::setCellScript,
    0,
    "SetCell",
    "x",
    "y",
    "z",
    "material",
    "block",
    "orientation",
    isEnum,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(int,int,int,RBX::Voxel::CellMaterial,RBX::Voxel::CellBlock,RBX::Voxel::CellOrientation),6>::~BoundFuncDesc,
    &unk_2A58C68,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flags_16.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3int16,RBX::Voxel::CellMaterial,RBX::Voxel::CellBlock,RBX::Voxel::CellOrientation),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::Region3int16,RBX::Voxel::CellMaterial,RBX::Voxel::CellBlock,RBX::Voxel::CellOrientation),4> *)&unk_2A58D10,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::Region3int16,RBX::Voxel::CellMaterial,RBX::Voxel::CellBlock,RBX::Voxel::CellOrientation),4>::FunctionPtr)RBX::MegaClusterInstance::setCellsScript,
    0,
    "SetCells",
    "region",
    "material",
    "block",
    "orientation",
    flags_16,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3int16,RBX::Voxel::CellMaterial,RBX::Voxel::CellBlock,RBX::Voxel::CellOrientation),4>::~BoundFuncDesc,
    &unk_2A58D10,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flags_8a.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8a.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Reflection::Tuple const> ()(int,int,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<const RBX::Reflection::Tuple> (int,int,int),3> *)&unk_2A58DA8,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<const RBX::Reflection::Tuple> (int,int,int),3>::FunctionPtr)RBX::MegaClusterInstance::getWaterCellScript,
    0,
    "GetWaterCell",
    "x",
    "y",
    "z",
    flags_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Reflection::Tuple const> ()(int,int,int),3>::~BoundFuncDesc,
    &unk_2A58DA8,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  _18.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&_18.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(int,int,int,RBX::Voxel::WaterCellForce,RBX::Voxel::WaterCellDirection),5>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (int,int,int,RBX::Voxel::WaterCellForce,RBX::Voxel::WaterCellDirection),5> *)&unk_2A58E38,
    RBX::MegaClusterInstance::setWaterCellScript,
    0,
    "SetWaterCell",
    "x",
    "y",
    "z",
    "force",
    "direction",
    _18,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(int,int,int,RBX::Voxel::WaterCellForce,RBX::Voxel::WaterCellDirection),5>::~BoundFuncDesc,
    &unk_2A58E38,
    &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = 0;
  flags_16a = _mm_loadu_si128((const __m128i *)&attributes);
  flags_8b = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,bool ()(int,int,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,bool (int,int,int),3> *)&unk_2A58ED8,
    RBX::MegaClusterInstance::autoWedgeCellScript,
    0,
    "AutowedgeCell",
    "x",
    "y",
    "z",
    *(RBX::Reflection::Descriptor::Attributes *)((char *)&flags_16a - 8),
    (const RBX::Reflection::Descriptor *)flags_16a.m128i_i64[1]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,bool ()(int,int,int),3>::~BoundFuncDesc,
    &unk_2A58ED8,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,bool ()(int,int,int),3>::~BoundFuncDesc);
  v63.isDeprecated = 1;
  v63.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A58F68,
    v6,
    "AutowedgeCells",
    RBX::Security::Permissions::None,
    v63);
  qword_2A58F68[0] = &off_2901888;
  qword_2A58FD0 = (__int64)RBX::MegaClusterInstance::autoWedgeCellsScript;
  xmmword_2A58FD8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3int16),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::Region3int16),1> *)qword_2A58F68,
    "region");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3int16),1>::~BoundFuncDesc,
    qword_2A58F68,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8c.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8c.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(int,int,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 (int,int,int),3> *)&unk_2A58FE8,
    RBX::MegaClusterInstance::cellCornerToWorldScript,
    0,
    "CellCornerToWorld",
    "x",
    "y",
    "z",
    flags_8c,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(int,int,int),3>::~BoundFuncDesc,
    &unk_2A58FE8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16b = _mm_loadu_si128((const __m128i *)&attributes);
  flags_8d = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(int,int,int),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 (int,int,int),3> *)&unk_2A59078,
    RBX::MegaClusterInstance::cellCenterToWorldScript,
    0,
    "CellCenterToWorld",
    "x",
    "y",
    "z",
    *(RBX::Reflection::Descriptor::Attributes *)((char *)&flags_16b - 8),
    (const RBX::Reflection::Descriptor *)flags_16b.m128i_i64[1]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(int,int,int),3>::~BoundFuncDesc,
    &unk_2A59078,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(int,int,int),3>::~BoundFuncDesc);
  v64.isDeprecated = 0;
  v64.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A59108,
    v7,
    "WorldToCellPreferSolid",
    RBX::Security::Permissions::None,
    v64);
  qword_2A59108[0] = &off_2901928;
  qword_2A59170 = (__int64)RBX::MegaClusterInstance::worldToCellPreferSolidScript;
  xmmword_2A59178 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 (G3D::Vector3),1> *)qword_2A59108,
    "position");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A59108,
    &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::~BoundFuncDesc);
  v65.isDeprecated = 0;
  v65.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A59188,
    v8,
    "WorldToCellPreferEmpty",
    RBX::Security::Permissions::None,
    v65);
  qword_2A59188[0] = &off_2901928;
  qword_2A591F0 = (__int64)RBX::MegaClusterInstance::worldToCellPreferEmptyScript;
  xmmword_2A591F8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 (G3D::Vector3),1> *)qword_2A59188,
    "position");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A59188,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::~BoundFuncDesc);
  v66.isDeprecated = 0;
  v66.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A59208,
    v9,
    "WorldToCell",
    RBX::Security::Permissions::None,
    v66);
  qword_2A59208[0] = &off_2901928;
  qword_2A59270 = (__int64)RBX::MegaClusterInstance::worldToCellScript;
  xmmword_2A59278 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 (G3D::Vector3),1> *)qword_2A59208,
    "position");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::~BoundFuncDesc,
    qword_2A59208,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Vector3 ()(G3D::Vector3),1>::~BoundFuncDesc);
  v67.isDeprecated = 0;
  v67.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A59288,
    v10,
    "Clear",
    RBX::Security::Permissions::None,
    v67);
  qword_2A59288[0] = &off_2902D78;
  xmmword_2A592F0 = (unsigned __int64)RBX::MegaClusterInstance::clear;
  qword_2A592C8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A59288, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v68.isDeprecated = 0;
  v68.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A59300,
    v11,
    "CountCells",
    RBX::Security::Permissions::None,
    v68);
  qword_2A59300 = &off_2902DC8;
  xmmword_2A59368 = (unsigned __int64)RBX::MegaClusterInstance::countCellsScript;
  qword_2A59340 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A59300, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v69.isDeprecated = 0;
  v69.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A59378,
    v12,
    "CopyRegion",
    RBX::Security::Permissions::None,
    v69);
  qword_2A59378[0] = &off_2901978;
  qword_2A593E0 = (__int64)RBX::MegaClusterInstance::copyRegion;
  xmmword_2A593E8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Instance> ()(RBX::Region3int16),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Instance> (RBX::Region3int16),1> *)qword_2A59378,
    "region");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Instance> ()(RBX::Region3int16),1>::~BoundFuncDesc,
    qword_2A59378,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8e.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8e.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(boost::shared_ptr<RBX::Instance>,G3D::Vector3int16,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (boost::shared_ptr<RBX::Instance>,G3D::Vector3int16,bool),3> *)&unk_2A593F8,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (boost::shared_ptr<RBX::Instance>,G3D::Vector3int16,bool),3>::FunctionPtr)RBX::MegaClusterInstance::pasteRegion,
    0,
    "PasteRegion",
    "region",
    "corner",
    "pasteEmptyCells",
    flags_8e,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(boost::shared_ptr<RBX::Instance>,G3D::Vector3int16,bool),3>::~BoundFuncDesc,
    &unk_2A593F8,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v62,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v61 = v62;
  v13 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)&v62);
  v14 = (char *)operator new(0x18u);
  *(_QWORD *)v14 = &off_2902ED8;
  *(_OWORD *)(v14 + 8) = (unsigned __int64)RBX::MegaClusterInstance::isSmooth;
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v61.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v61);
  v15 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.flags;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A59488,
    v13,
    v15,
    "IsSmooth",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsg,
    RBX::Security::Permissions::None,
    0);
  stru_2A59488._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A594D8 = (__int64)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&stru_2A59488.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A59488._vptr$Descriptor + 3))(&stru_2A59488) )
    *((_BYTE *)&stru_2A59488.security + 4) &= 0xF3u;
  stru_2A59488._vptr$Descriptor = (int (**)(void))&off_2902E18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A59488,
    &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v70.isDeprecated = 1;
  v70.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A594E0,
    v16,
    "ConvertToSmooth",
    RBX::Security::Permissions::Plugin,
    v70);
  qword_2A594E0[0] = &off_2902D78;
  xmmword_2A59548 = (unsigned __int64)RBX::MegaClusterInstance::convertToSmooth;
  qword_2A59520 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A594E0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags.isDeprecated = 0;
  RBX::Reflection::CustomBoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::Region3,float),2>::CustomBoundFuncDesc(
    (RBX::Reflection::CustomBoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<const RBX::Reflection::Tuple> (RBX::Region3,float),2> *)&unk_2A59558,
    RBX::MegaClusterInstance::readVoxels,
    0,
    "ReadVoxels",
    "region",
    "resolution",
    flags,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,boost::shared_ptr<RBX::Reflection::Tuple const> ()(RBX::Region3,float),2>::~BoundFuncDesc,
    &unk_2A59558,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16c.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16c.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3,float,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::Region3,float,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),4> *)qword_2A595F0,
    0,
    0,
    "WriteVoxels",
    "region",
    "resolution",
    "materials",
    "occupancy",
    flags_16c,
    0);
  qword_2A595F0[0] = &off_2902F88;
  xmmword_2A59688 = (unsigned __int64)RBX::MegaClusterInstance::writeVoxels;
  dword_2A59650 = 1;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3,float,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),4>::~BoundFuncDesc,
    qword_2A595F0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8f.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8f.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(std::string,std::string,RBX::Region3),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (std::string,std::string,RBX::Region3),3> *)qword_2A59698,
    0,
    0,
    "ImportHeightMap",
    "heightMapBinary",
    "colorMapBinary",
    "region",
    flags_8f,
    0);
  qword_2A59698[0] = &off_2902FD8;
  xmmword_2A59728 = (unsigned __int64)RBX::MegaClusterInstance::importHeightMap;
  dword_2A596F8 = 1;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(std::string,std::string,RBX::Region3),3>::~BoundFuncDesc,
    qword_2A59698,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::MegaClusterInstance,void ()(float),rbx::signal<void ()(float)>,rbx::signal<void ()(float)> RBX::MegaClusterInstance::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MegaClusterInstance,void (float),rbx::signal<void (float)>,rbx::signal<void (float)> RBX::MegaClusterInstance::*> *)&unk_28621B0,
    (rbx::signal<void (float)> *)&inputbuff.encodingTable[19],
    "TerrainProgressUpdate",
    "progressRatio",
    RBX::Security::Permissions::RobloxScript,
    v17,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28621B0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8g.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8g.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3,float,RBX::PartMaterial),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::Region3,float,RBX::PartMaterial),3> *)&unk_2A59738,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::Region3,float,RBX::PartMaterial),3>::FunctionPtr)RBX::MegaClusterInstance::fillRegion,
    0,
    "FillRegion",
    "region",
    "resolution",
    "material",
    flags_8g,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3,float,RBX::PartMaterial),3>::~BoundFuncDesc,
    &unk_2A59738,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8h.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8h.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(G3D::CoordinateFrame,G3D::Vector3,RBX::PartMaterial),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (G3D::CoordinateFrame,G3D::Vector3,RBX::PartMaterial),3> *)&unk_2A597C8,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (G3D::CoordinateFrame,G3D::Vector3,RBX::PartMaterial),3>::FunctionPtr)RBX::MegaClusterInstance::fillBlock,
    0,
    "FillBlock",
    "cframe",
    "size",
    "material",
    flags_8h,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(G3D::CoordinateFrame,G3D::Vector3,RBX::PartMaterial),3>::~BoundFuncDesc,
    &unk_2A597C8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16d.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16d.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(G3D::CoordinateFrame,float,float,RBX::PartMaterial),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (G3D::CoordinateFrame,float,float,RBX::PartMaterial),4> *)&unk_2A59858,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (G3D::CoordinateFrame,float,float,RBX::PartMaterial),4>::FunctionPtr)RBX::MegaClusterInstance::fillCylinder,
    0,
    "FillCylinder",
    "cframe",
    "height",
    "radius",
    "material",
    flags_16d,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(G3D::CoordinateFrame,float,float,RBX::PartMaterial),4>::~BoundFuncDesc,
    &unk_2A59858,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8i.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8i.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(G3D::Vector3,float,RBX::PartMaterial),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (G3D::Vector3,float,RBX::PartMaterial),3> *)&unk_2A598F0,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (G3D::Vector3,float,RBX::PartMaterial),3>::FunctionPtr)RBX::MegaClusterInstance::fillBall,
    0,
    "FillBall",
    "center",
    "radius",
    "material",
    flags_8i,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(G3D::Vector3,float,RBX::PartMaterial),3>::~BoundFuncDesc,
    &unk_2A598F0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_8j.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_8j.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(G3D::CoordinateFrame,G3D::Vector3,RBX::PartMaterial),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (G3D::CoordinateFrame,G3D::Vector3,RBX::PartMaterial),3> *)&unk_2A59980,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (G3D::CoordinateFrame,G3D::Vector3,RBX::PartMaterial),3>::FunctionPtr)RBX::MegaClusterInstance::fillWedge,
    0,
    "FillWedge",
    "cframe",
    "size",
    "material",
    flags_8j,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(G3D::CoordinateFrame,G3D::Vector3,RBX::PartMaterial),3>::~BoundFuncDesc,
    &unk_2A59980,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16e.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16e.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3,float,RBX::PartMaterial,RBX::PartMaterial),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::Region3,float,RBX::PartMaterial,RBX::PartMaterial),4> *)&unk_2A59A10,
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::Region3,float,RBX::PartMaterial,RBX::PartMaterial),4>::FunctionPtr)RBX::MegaClusterInstance::replaceMaterial,
    0,
    "ReplaceMaterial",
    "region",
    "resolution",
    "sourceMaterial",
    "targetMaterial",
    flags_16e,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3,float,RBX::PartMaterial,RBX::PartMaterial),4>::~BoundFuncDesc,
    &unk_2A59A10,
    &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::Region3,float,RBX::PartMaterial,RBX::PartMaterial),4>::~BoundFuncDesc);
  v19 = (char *)operator new(0x28u);
  *(_QWORD *)v19 = &off_2903178;
  *(_OWORD *)(v19 + 8) = (unsigned __int64)RBX::MegaClusterInstance::getWaterColor;
  *(_OWORD *)(v19 + 24) = (unsigned __int64)RBX::MegaClusterInstance::setWaterColor;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.flags;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A59AA8,
    v18,
    v20,
    "WaterColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsh,
    RBX::Security::Permissions::None,
    0);
  stru_2A59AA8._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A59AF8 = (__int64)v19;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v19 + 24LL))(v19) )
    *((_BYTE *)&stru_2A59AA8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A59AA8._vptr$Descriptor + 3))(&stru_2A59AA8) )
    *((_BYTE *)&stru_2A59AA8.security + 4) &= 0xF3u;
  stru_2A59AA8._vptr$Descriptor = (int (**)(void))&off_29030B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A59AA8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v61.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setWaterTransparency;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setWaterTransparency;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,float>::PropDescriptor<float (RBX::MegaClusterInstance::*)(void)const,void (RBX::MegaClusterInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,float> *)&stru_2A59B00,
    "WaterTransparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::MegaClusterInstance::getWaterTransparency,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A59B00,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v61.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setWaterWaveSize;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setWaterWaveSize;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,float>::PropDescriptor<float (RBX::MegaClusterInstance::*)(void)const,void (RBX::MegaClusterInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,float> *)&stru_2A59B58,
    "WaterWaveSize",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::MegaClusterInstance::getWaterWaveSize,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A59B58,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v61.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setWaterWaveSpeed;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setWaterWaveSpeed;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,float>::PropDescriptor<float (RBX::MegaClusterInstance::*)(void)const,void (RBX::MegaClusterInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,float> *)&stru_2A59BB0,
    "WaterWaveSpeed",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::MegaClusterInstance::getWaterWaveSpeed,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A59BB0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v61.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setWaterReflectance;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setWaterReflectance;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,float>::PropDescriptor<float (RBX::MegaClusterInstance::*)(void)const,void (RBX::MegaClusterInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,float> *)&stru_2A59C08,
    "WaterReflectance",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::MegaClusterInstance::getWaterReflectance,
    0,
    RBX::Security::Permissions::None,
    flagsl,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A59C08,
    &dso_handle);
  v21 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v22 = (char *)operator new(0x28u);
  *(_QWORD *)v22 = &off_29032F8;
  *(_OWORD *)(v22 + 8) = (unsigned __int64)RBX::MegaClusterInstance::getDecoration;
  *(_OWORD *)(v22 + 24) = (unsigned __int64)RBX::MegaClusterInstance::setDecoration;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING;
  v23 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.flags;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A59C60,
    v21,
    v23,
    "Decoration",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsm,
    RBX::Security::Permissions::None,
    0);
  stru_2A59C60._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A59CB0 = (__int64)v22;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v22 + 24LL))(v22) )
    *((_BYTE *)&stru_2A59C60.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A59C60._vptr$Descriptor + 3))(&stru_2A59C60) )
    *((_BYTE *)&stru_2A59C60.security + 4) &= 0xF3u;
  stru_2A59C60._vptr$Descriptor = (int (**)(void))&off_2902E18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A59C60,
    &dso_handle);
  v24 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v71.isDeprecated = 0;
  v71.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A59CB8,
    v24,
    "GetMaterialColor",
    RBX::Security::Permissions::None,
    v71);
  qword_2A59CB8[0] = &off_2901C98;
  qword_2A59D20 = (__int64)RBX::MegaClusterInstance::getMaterialColor;
  xmmword_2A59D28 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Color3 ()(RBX::PartMaterial),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Color3 (RBX::PartMaterial),1> *)qword_2A59CB8,
    "material");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Color3 ()(RBX::PartMaterial),1>::~BoundFuncDesc,
    qword_2A59CB8,
    &dso_handle);
  v25 = Class_getDescriptorPtr((RBX::MegaClusterInstance *)RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,G3D::Color3 ()(RBX::PartMaterial),1>::~BoundFuncDesc);
  v72.isDeprecated = 0;
  v72.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A59D38,
    v25,
    "SetMaterialColor",
    RBX::Security::Permissions::None,
    v72);
  qword_2A59D38[0] = &off_2901CE8;
  qword_2A59DA0 = (__int64)RBX::MegaClusterInstance::setMaterialColor;
  xmmword_2A59DA8 = 0;
  qword_2A59DB8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::PartMaterial,G3D::Color3),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void (RBX::PartMaterial,G3D::Color3),2> *)qword_2A59D38,
    "material",
    "value");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MegaClusterInstance,void ()(RBX::PartMaterial,G3D::Color3),2>::~BoundFuncDesc,
    qword_2A59D38,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_NO_SCRIPTING;
  v61.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setMaterialColorData;
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::MegaClusterInstance::setMaterialColorData;
  RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,RBX::BinaryString>::PropDescriptor<RBX::BinaryString (RBX::MegaClusterInstance::*)(void)const,void (RBX::MegaClusterInstance::*)(RBX::BinaryString const&)>(
    (RBX::Reflection::PropDescriptor<RBX::MegaClusterInstance,RBX::BinaryString> *)&stru_2A59DC0,
    "MaterialColors",
    (const char *)&stru_444E78.weak_this_.px + 1,
    (RBX::BinaryString (*)(const RBX::MegaClusterInstance *))RBX::MegaClusterInstance::getMaterialColorData,
    0,
    RBX::Security::Permissions::None,
    flagsn,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A59DC0,
    &dso_handle);
  stru_2A59E18.number = RBX::BrickColor::Number::brick_194;
  xmmword_2A59E20 = 0;
  qword_2A59E30 = 0;
  LOBYTE(xmmword_2A59E20) = 14;
  *(_QWORD *)((char *)&xmmword_2A59E20 + 1) = 0x6E696172726554LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A59E20, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A5A194 = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
  dword_2A5A198 = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::CellMaterial>::singleton();
  dword_2A5A19C = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
  dword_2A5A1A0 = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::CellBlock>::singleton();
  dword_2A5A1A4 = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
  dword_2A5A1A8 = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::CellOrientation>::singleton();
  dword_2A5A1AC = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
  dword_2A5A1B0 = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellForce>::singleton();
  dword_2A5A1B4 = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
  dword_2A5A1B8 = 0;
  RBX::Reflection::EnumDesc<RBX::Voxel::WaterCellDirection>::singleton();
}


