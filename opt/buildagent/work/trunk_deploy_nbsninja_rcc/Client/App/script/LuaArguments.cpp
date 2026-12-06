// Address: 0x116b560 | Name: _ZN3RBX3Lua12LuaArguments30getUserDataVariantFromLuaStackEP9lua_StatejRNS_10Reflection7VariantE
bool __fastcall RBX::Lua::LuaArguments::getUserDataVariantFromLuaStack(
        lua_State *L,
        unsigned int luaIndex,
        RBX::Reflection::Variant *value)
{
  bool v4; // r14
  char *v5; // r12
  const rbx::implementation::type_holder *holder; // rax
  __int128 *v7; // rbp
  char *data; // rbx
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __int128 v11; // xmm2
  _DWORD *v12; // r12
  const rbx::implementation::type_holder *v13; // rax
  __int128 *v14; // rbp
  char *v15; // rbx
  __m128i v16; // xmm0
  _WORD *v17; // r12
  const rbx::implementation::type_holder *v18; // rax
  __int128 *v19; // rbp
  char *v20; // rbx
  const rbx::implementation::type_holder *v21; // rax
  const __m128i *v22; // r12
  const rbx::implementation::type_holder *v23; // rax
  const rbx::implementation::type_holder *v24; // rax
  const rbx::implementation::type_holder *v25; // rax
  const RBX::CellID *v26; // r12
  const RBX::NumberSequence *v27; // r12
  const RBX::ColorSequence *v28; // r12
  boost::detail::sp_counted_base *pi; // rbx
  const rbx::implementation::type_holder *v31; // rax
  char *v32; // r12
  const rbx::implementation::type_holder *v33; // rax
  __m128i v34; // xmm0
  const RBX::PluginDrag *v35; // r12
  void *v36; // r12
  const rbx::implementation::type_holder *v37; // rax
  const RBX::Lua::EventInstance *v38; // r12
  const rbx::signals::connection *v39; // rbx
  const rbx::implementation::type_holder *v40; // rax
  char *v41; // rbp
  rbx::signals::connection v42; // rax
  const rbx::implementation::type_holder *v43; // rax
  const rbx::implementation::type_holder *v44; // rax
  boost::shared_ptr<RBX::Instance> v45; // [rsp+0h] [rbp-B8h] BYREF
  const RBX::Reflection::Type *v46; // [rsp+18h] [rbp-A0h] BYREF
  const rbx::implementation::type_holder *v47; // [rsp+20h] [rbp-98h]
  _BYTE v48[96]; // [rsp+28h] [rbp-90h] BYREF
  unsigned __int64 v49; // [rsp+88h] [rbp-30h]

  v49 = __readfsqword(0x28u);
  v4 = 1;
  if ( RBX::Lua::Enums::getValue(L, luaIndex, value) )
    return v4;
  v45 = 0;
  if ( !RBX::Lua::InstanceBridge::tryGetInstance(L, luaIndex, &v45) )
  {
    v4 = 1;
    if ( RBX::Lua::Bridge<G3D::CoordinateFrame>::getValue<RBX::Reflection::Variant>(L, luaIndex, value) )
      goto LABEL_123;
    v5 = (char *)lua_touserdatatagged(L, luaIndex, dword_2A0D410);
    if ( v5 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<RBX::Region3>();
      if ( !(_BYTE)byte_29FE468 && __cxa_guard_acquire(&byte_29FE468) )
      {
        xmmword_29FE450 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::moveConstruct_func);
        qword_29FE460 = (__int64)rbx::implementation::typed_holder<RBX::Region3>::destruct_func;
        __cxa_guard_release(&byte_29FE468);
      }
      holder = value->value.holder;
      v7 = &xmmword_29FE450;
      if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE450 )
      {
        *(_DWORD *)&value->value.data[32] = *((_DWORD *)v5 + 8);
        v16 = _mm_loadu_si128((const __m128i *)v5);
        *(__m128i *)&value->value.data[16] = _mm_loadu_si128((const __m128i *)v5 + 1);
        *(__m128i *)value->value.data = v16;
        *(_DWORD *)&value->value.data[44] = *((_DWORD *)v5 + 11);
        *(_QWORD *)&value->value.data[36] = *(_QWORD *)(v5 + 36);
        *(_DWORD *)&value->value.data[56] = *((_DWORD *)v5 + 14);
        *(_QWORD *)&value->value.data[48] = *((_QWORD *)v5 + 6);
        goto LABEL_123;
      }
      data = value->value.data;
      if ( holder )
      {
        holder->destruct(value->value.data);
        value->value.holder = 0;
      }
      v9 = _mm_loadu_si128((const __m128i *)v5);
      v10 = _mm_loadu_si128((const __m128i *)v5 + 1);
      v11 = *((_OWORD *)v5 + 2);
      *(_OWORD *)&value->value.data[44] = *(_OWORD *)(v5 + 44);
      *(_OWORD *)&value->value.data[32] = v11;
      goto LABEL_11;
    }
    v12 = lua_touserdatatagged(L, luaIndex, dword_2A0D420);
    if ( v12 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<RBX::Region3int16>();
      if ( !(_BYTE)byte_29FE488 && __cxa_guard_acquire(&byte_29FE488) )
      {
        xmmword_29FE470 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::moveConstruct_func);
        qword_29FE480 = (__int64)rbx::implementation::typed_holder<RBX::Region3int16>::destruct_func;
        __cxa_guard_release(&byte_29FE488);
      }
      v13 = value->value.holder;
      v14 = &xmmword_29FE470;
      if ( v13 != (const rbx::implementation::type_holder *)&xmmword_29FE470 )
      {
        v15 = value->value.data;
        if ( !v13 )
        {
LABEL_18:
          *((_DWORD *)v15 + 2) = v12[2];
LABEL_19:
          *(_QWORD *)v15 = *(_QWORD *)v12;
          value->value.holder = (const rbx::implementation::type_holder *)v14;
          goto LABEL_123;
        }
LABEL_17:
        v13->destruct(value->value.data);
        value->value.holder = 0;
        goto LABEL_18;
      }
      goto LABEL_121;
    }
    v17 = lua_touserdatatagged(L, luaIndex, dword_2A0D430);
    if ( v17 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3int16>();
      if ( !(_BYTE)byte_29FE2E8 && __cxa_guard_acquire(&byte_29FE2E8) )
      {
        xmmword_29FE2D0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::moveConstruct_func);
        qword_29FE2E0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3int16>::destruct_func;
        __cxa_guard_release(&byte_29FE2E8);
      }
      v18 = value->value.holder;
      v19 = &xmmword_29FE2D0;
      if ( v18 != (const rbx::implementation::type_holder *)&xmmword_29FE2D0 )
      {
        v20 = value->value.data;
        if ( v18 )
        {
          v18->destruct(value->value.data);
          value->value.holder = 0;
        }
        *(_WORD *)&value->value.data[4] = v17[2];
        goto LABEL_27;
      }
      *(_WORD *)&value->value.data[4] = v17[2];
LABEL_34:
      *(_DWORD *)value->value.data = *(_DWORD *)v17;
      goto LABEL_123;
    }
    v17 = lua_touserdatatagged(L, luaIndex, dword_2A0D460);
    if ( v17 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2int16>();
      if ( !(_BYTE)byte_29FE2C8 && __cxa_guard_acquire(&byte_29FE2C8) )
      {
        xmmword_29FE2B0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::moveConstruct_func);
        qword_29FE2C0 = (__int64)rbx::implementation::typed_holder<G3D::Vector2int16>::destruct_func;
        __cxa_guard_release(&byte_29FE2C8);
      }
      v21 = value->value.holder;
      v19 = &xmmword_29FE2B0;
      if ( v21 == (const rbx::implementation::type_holder *)&xmmword_29FE2B0 )
        goto LABEL_34;
      v20 = value->value.data;
      if ( v21 )
        goto LABEL_32;
LABEL_27:
      *(_DWORD *)v20 = *(_DWORD *)v17;
      value->value.holder = (const rbx::implementation::type_holder *)v19;
      goto LABEL_123;
    }
    v12 = lua_touserdatatagged(L, luaIndex, dword_2A07C2C);
    if ( v12 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
      if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
      {
        xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
        qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
        __cxa_guard_release(&byte_29FE2A8);
      }
      v13 = value->value.holder;
      v14 = &xmmword_29FE290;
      if ( v13 != (const rbx::implementation::type_holder *)&xmmword_29FE290 )
      {
        v15 = value->value.data;
        if ( !v13 )
          goto LABEL_18;
        goto LABEL_17;
      }
LABEL_121:
      *(_DWORD *)&value->value.data[8] = v12[2];
      goto LABEL_122;
    }
    v22 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D400);
    if ( v22 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
      if ( !(_BYTE)byte_29FE428 && __cxa_guard_acquire(&byte_29FE428) )
      {
        xmmword_29FE410 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::moveConstruct_func);
        qword_29FE420 = (__int64)rbx::implementation::typed_holder<G3D::Rect2D>::destruct_func;
        __cxa_guard_release(&byte_29FE428);
      }
      v23 = value->value.holder;
      v7 = &xmmword_29FE410;
      if ( v23 != (const rbx::implementation::type_holder *)&xmmword_29FE410 )
      {
        data = value->value.data;
        if ( !v23 )
        {
LABEL_45:
          v9 = _mm_loadu_si128(v22);
          goto LABEL_12;
        }
LABEL_44:
        v23->destruct(value->value.data);
        value->value.holder = 0;
        goto LABEL_45;
      }
      goto LABEL_79;
    }
    v12 = lua_touserdatatagged(L, luaIndex, dword_2A0D450);
    if ( v12 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
      if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
      {
        xmmword_29FE270 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
        qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
        __cxa_guard_release(&byte_29FE288);
      }
      v24 = value->value.holder;
      v14 = &xmmword_29FE270;
      if ( v24 != (const rbx::implementation::type_holder *)&xmmword_29FE270 )
      {
        v15 = value->value.data;
        if ( !v24 )
          goto LABEL_19;
        goto LABEL_50;
      }
LABEL_73:
      *(_DWORD *)value->value.data = *v12;
      *(_DWORD *)&value->value.data[4] = v12[1];
      goto LABEL_123;
    }
    v22 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D440);
    if ( v22 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<RBX::RbxRay>();
      if ( !(_BYTE)byte_29FE1E8 && __cxa_guard_acquire(&byte_29FE1E8) )
      {
        xmmword_29FE1D0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::moveConstruct_func);
        qword_29FE1E0 = (__int64)rbx::implementation::typed_holder<RBX::RbxRay>::destruct_func;
        __cxa_guard_release(&byte_29FE1E8);
      }
      v25 = value->value.holder;
      v7 = &xmmword_29FE1D0;
      if ( v25 != (const rbx::implementation::type_holder *)&xmmword_29FE1D0 )
      {
        data = value->value.data;
        if ( !v25 )
        {
LABEL_56:
          *((_QWORD *)data + 2) = v22[1].m128i_i64[0];
          goto LABEL_45;
        }
LABEL_55:
        v25->destruct(value->value.data);
        value->value.holder = 0;
        goto LABEL_56;
      }
      goto LABEL_152;
    }
    v12 = lua_touserdatatagged(L, luaIndex, dword_29F1EA4);
    if ( v12 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<G3D::Color3>();
      if ( !(_BYTE)byte_29F1F60 && __cxa_guard_acquire(&byte_29F1F60) )
      {
        xmmword_29F1F48 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::moveConstruct_func);
        qword_29F1F58 = (__int64)rbx::implementation::typed_holder<G3D::Color3>::destruct_func;
        __cxa_guard_release(&byte_29F1F60);
      }
      v13 = value->value.holder;
      v14 = &xmmword_29F1F48;
      if ( v13 == (const rbx::implementation::type_holder *)&xmmword_29F1F48 )
      {
        *(_DWORD *)value->value.data = *v12;
        *(_DWORD *)&value->value.data[4] = v12[1];
        *(_DWORD *)&value->value.data[8] = v12[2];
        goto LABEL_123;
      }
      v15 = value->value.data;
      if ( !v13 )
        goto LABEL_18;
      goto LABEL_17;
    }
    v17 = lua_touserdatatagged(L, luaIndex, dword_2A0D510);
    if ( v17 )
    {
      value->_type = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
      if ( !(_BYTE)byte_29FE248 && __cxa_guard_acquire(&byte_29FE248) )
      {
        xmmword_29FE230 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::moveConstruct_func);
        qword_29FE240 = (__int64)rbx::implementation::typed_holder<RBX::BrickColor>::destruct_func;
        __cxa_guard_release(&byte_29FE248);
      }
      v21 = value->value.holder;
      v19 = &xmmword_29FE230;
      if ( v21 == (const rbx::implementation::type_holder *)&xmmword_29FE230 )
        goto LABEL_34;
      v20 = value->value.data;
      if ( !v21 )
        goto LABEL_27;
    }
    else
    {
      v12 = lua_touserdatatagged(L, luaIndex, dword_2A0D470);
      if ( v12 )
      {
        value->_type = RBX::Reflection::Type::getSingleton<RBX::UDim>();
        if ( !(_BYTE)byte_29FE1A8 && __cxa_guard_acquire(&byte_29FE1A8) )
        {
          xmmword_29FE190 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::moveConstruct_func);
          qword_29FE1A0 = (__int64)rbx::implementation::typed_holder<RBX::UDim>::destruct_func;
          __cxa_guard_release(&byte_29FE1A8);
        }
        v24 = value->value.holder;
        v14 = &xmmword_29FE190;
        if ( v24 != (const rbx::implementation::type_holder *)&xmmword_29FE190 )
        {
          v15 = value->value.data;
          if ( !v24 )
            goto LABEL_19;
          goto LABEL_50;
        }
        goto LABEL_73;
      }
      v22 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D520);
      if ( v22 )
      {
        value->_type = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
        if ( !(_BYTE)byte_29FE1C8 && __cxa_guard_acquire(&byte_29FE1C8) )
        {
          xmmword_29FE1B0 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::moveConstruct_func);
          qword_29FE1C0 = (__int64)rbx::implementation::typed_holder<RBX::UDim2>::destruct_func;
          __cxa_guard_release(&byte_29FE1C8);
        }
        v23 = value->value.holder;
        v7 = &xmmword_29FE1B0;
        if ( v23 != (const rbx::implementation::type_holder *)&xmmword_29FE1B0 )
        {
          data = value->value.data;
          if ( !v23 )
            goto LABEL_45;
          goto LABEL_44;
        }
LABEL_79:
        *(_DWORD *)value->value.data = v22->m128i_i32[0];
        *(_DWORD *)&value->value.data[4] = v22->m128i_i32[1];
        *(_DWORD *)&value->value.data[8] = v22->m128i_i32[2];
        *(_DWORD *)&value->value.data[12] = v22->m128i_i32[3];
        goto LABEL_123;
      }
      v17 = lua_touserdatatagged(L, luaIndex, dword_2A0D530);
      if ( v17 )
      {
        value->_type = RBX::Reflection::Type::getSingleton<RBX::Faces>();
        if ( !(_BYTE)byte_29FE208 && __cxa_guard_acquire(&byte_29FE208) )
        {
          xmmword_29FE1F0 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::moveConstruct_func);
          qword_29FE200 = (__int64)rbx::implementation::typed_holder<RBX::Faces>::destruct_func;
          __cxa_guard_release(&byte_29FE208);
        }
        v21 = value->value.holder;
        v19 = &xmmword_29FE1F0;
        if ( v21 == (const rbx::implementation::type_holder *)&xmmword_29FE1F0 )
          goto LABEL_34;
        v20 = value->value.data;
        if ( !v21 )
          goto LABEL_27;
      }
      else
      {
        v17 = lua_touserdatatagged(L, luaIndex, dword_2A0D540);
        if ( !v17 )
        {
          v26 = (const RBX::CellID *)lua_touserdatatagged(L, luaIndex, dword_2A0D480);
          if ( v26 )
          {
            value->_type = RBX::Reflection::Type::getSingleton<RBX::CellID>();
            rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::CellID>(&value->value, v26);
            goto LABEL_123;
          }
          v22 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D3F0);
          if ( v22 )
          {
            value->_type = RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>();
            if ( !(_BYTE)byte_29FE448 && __cxa_guard_acquire(&byte_29FE448) )
            {
              xmmword_29FE430 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::moveConstruct_func);
              qword_29FE440 = (__int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::destruct_func;
              __cxa_guard_release(&byte_29FE448);
            }
            v25 = value->value.holder;
            v7 = &xmmword_29FE430;
            if ( v25 != (const rbx::implementation::type_holder *)&xmmword_29FE430 )
            {
              data = value->value.data;
              if ( !v25 )
                goto LABEL_56;
              goto LABEL_55;
            }
            goto LABEL_152;
          }
          v27 = (const RBX::NumberSequence *)lua_touserdatatagged(L, luaIndex, dword_2A0D490);
          if ( v27 )
          {
            value->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequence>();
            rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::NumberSequence>(&value->value, v27);
            goto LABEL_123;
          }
          v28 = (const RBX::ColorSequence *)lua_touserdatatagged(L, luaIndex, dword_2A0D4A0);
          if ( v28 )
          {
            value->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
            rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ColorSequence>(&value->value, v28);
            goto LABEL_123;
          }
          v12 = lua_touserdatatagged(L, luaIndex, dword_2A0D4D0);
          if ( v12 )
          {
            value->_type = RBX::Reflection::Type::getSingleton<RBX::NumberRange>();
            if ( !(_BYTE)byte_29FE3A8 && __cxa_guard_acquire(&byte_29FE3A8) )
            {
              xmmword_29FE390 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::moveConstruct_func);
              qword_29FE3A0 = (__int64)rbx::implementation::typed_holder<RBX::NumberRange>::destruct_func;
              __cxa_guard_release(&byte_29FE3A8);
            }
            v24 = value->value.holder;
            v14 = &xmmword_29FE390;
            if ( v24 == (const rbx::implementation::type_holder *)&xmmword_29FE390 )
              goto LABEL_122;
            v15 = value->value.data;
            if ( !v24 )
              goto LABEL_19;
          }
          else
          {
            v12 = lua_touserdatatagged(L, luaIndex, dword_2A0D4B0);
            if ( v12 )
            {
              value->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>();
              if ( !(_BYTE)byte_29FE3E8 && __cxa_guard_acquire(&byte_29FE3E8) )
              {
                xmmword_29FE3D0 = (__int128)_mm_unpacklo_epi64(
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::construct_func,
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::moveConstruct_func);
                qword_29FE3E0 = (__int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::destruct_func;
                __cxa_guard_release(&byte_29FE3E8);
              }
              v13 = value->value.holder;
              v14 = &xmmword_29FE3D0;
              if ( v13 != (const rbx::implementation::type_holder *)&xmmword_29FE3D0 )
              {
                v15 = value->value.data;
                if ( !v13 )
                  goto LABEL_18;
                goto LABEL_17;
              }
              goto LABEL_121;
            }
            v22 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D4C0);
            if ( v22 )
            {
              value->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>();
              if ( !(_BYTE)byte_29FE408 && __cxa_guard_acquire(&byte_29FE408) )
              {
                xmmword_29FE3F0 = (__int128)_mm_unpacklo_epi64(
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::construct_func,
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::moveConstruct_func);
                qword_29FE400 = (__int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::destruct_func;
                __cxa_guard_release(&byte_29FE408);
              }
              v31 = value->value.holder;
              v7 = &xmmword_29FE3F0;
              if ( v31 == (const rbx::implementation::type_holder *)&xmmword_29FE3F0 )
              {
                *(__m128i *)value->value.data = _mm_loadu_si128(v22);
                *(_DWORD *)&value->value.data[16] = v22[1].m128i_i32[0];
                goto LABEL_123;
              }
              data = value->value.data;
              if ( v31 )
              {
                v31->destruct(value->value.data);
                value->value.holder = 0;
              }
              *(_DWORD *)&value->value.data[16] = v22[1].m128i_i32[0];
              goto LABEL_45;
            }
            v32 = (char *)lua_touserdatatagged(L, luaIndex, dword_2A0D4E0);
            if ( v32 )
            {
              value->_type = RBX::Reflection::Type::getSingleton<RBX::TweenInfo>();
              if ( !(_BYTE)byte_2A0D5C8 && __cxa_guard_acquire(&byte_2A0D5C8) )
              {
                xmmword_2A0D5B0 = (__int128)_mm_unpacklo_epi64(
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo>::construct_func,
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo>::moveConstruct_func);
                qword_2A0D5C0 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo>::destruct_func;
                __cxa_guard_release(&byte_2A0D5C8);
              }
              v33 = value->value.holder;
              v7 = &xmmword_2A0D5B0;
              if ( v33 == (const rbx::implementation::type_holder *)&xmmword_2A0D5B0 )
              {
                v34 = _mm_loadu_si128((const __m128i *)v32);
                *(__m128i *)&value->value.data[12] = _mm_loadu_si128((const __m128i *)(v32 + 12));
                *(__m128i *)value->value.data = v34;
                goto LABEL_123;
              }
              data = value->value.data;
              if ( v33 )
              {
                v33->destruct(value->value.data);
                value->value.holder = 0;
              }
              v9 = _mm_loadu_si128((const __m128i *)v32);
              *(__m128i *)&value->value.data[12] = _mm_loadu_si128((const __m128i *)(v32 + 12));
              goto LABEL_12;
            }
            v22 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D4F0);
            if ( v22 )
            {
              value->_type = RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo>();
              if ( !(_BYTE)byte_2A0D5E8 && __cxa_guard_acquire(&byte_2A0D5E8) )
              {
                xmmword_2A0D5D0 = (__int128)_mm_unpacklo_epi64(
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::construct_func,
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::moveConstruct_func);
                qword_2A0D5E0 = (__int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::destruct_func;
                __cxa_guard_release(&byte_2A0D5E8);
              }
              v25 = value->value.holder;
              v7 = &xmmword_2A0D5D0;
              if ( v25 != (const rbx::implementation::type_holder *)&xmmword_2A0D5D0 )
              {
                data = value->value.data;
                if ( !v25 )
                  goto LABEL_56;
                goto LABEL_55;
              }
LABEL_152:
              *(_QWORD *)&value->value.data[16] = v22[1].m128i_i64[0];
              *(__m128i *)value->value.data = _mm_loadu_si128(v22);
              goto LABEL_123;
            }
            v35 = (const RBX::PluginDrag *)lua_touserdatatagged(L, luaIndex, dword_2A0D550);
            if ( v35 )
            {
              value->_type = RBX::Reflection::Type::getSingleton<RBX::PluginDrag>();
              rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::PluginDrag>(&value->value, v35);
              goto LABEL_123;
            }
            v12 = lua_touserdatatagged(L, luaIndex, dword_2A0D560);
            if ( !v12 )
            {
              v36 = lua_touserdatatagged(L, luaIndex, dword_2A0D500);
              if ( !v36 )
              {
                v38 = (const RBX::Lua::EventInstance *)lua_touserdatatagged(L, luaIndex, typeId);
                if ( v38 )
                {
                  value->_type = RBX::Reflection::Type::getSingleton<RBX::Lua::EventInstance>();
                  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::Lua::EventInstance>(
                    &value->value,
                    v38);
                }
                else
                {
                  v39 = (const rbx::signals::connection *)lua_touserdatatagged(L, luaIndex, dword_2A0D580);
                  if ( v39 )
                  {
                    value->_type = RBX::Reflection::Type::getSingleton<rbx::signals::connection>();
                    if ( !(_BYTE)byte_2A0D668 && __cxa_guard_acquire(&byte_2A0D668) )
                    {
                      xmmword_2A0D650 = (__int128)_mm_unpacklo_epi64(
                                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<rbx::signals::connection>::construct_func,
                                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<rbx::signals::connection>::moveConstruct_func);
                      qword_2A0D660 = (__int64)rbx::implementation::typed_holder<rbx::signals::connection>::destruct_func;
                      __cxa_guard_release(&byte_2A0D668);
                    }
                    v40 = value->value.holder;
                    if ( v40 == (const rbx::implementation::type_holder *)&xmmword_2A0D650 )
                    {
                      rbx::signals::connection::operator=((rbx::signals::connection *)value->value.data, v39);
                    }
                    else
                    {
                      v41 = value->value.data;
                      if ( v40 )
                      {
                        v40->destruct(value->value.data);
                        value->value.holder = 0;
                      }
                      *(_QWORD *)v41 = 0;
                      v42.weak_slot.p_ = v39->weak_slot.p_;
                      if ( v39->weak_slot.p_ && v42.weak_slot.p_->strong.v )
                      {
                        *(rbx::signals::connection *)v41 = v42;
                        _InterlockedAdd(&v42.weak_slot.p_->weak.v, 1u);
                      }
                      value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D650;
                    }
                  }
                  else
                  {
                    v46 = RBX::Reflection::Type::getSingleton<void>();
                    v47 = 0;
                    value->_type = v46;
                    if ( &v46 != (const RBX::Reflection::Type **)value )
                    {
                      v43 = value->value.holder;
                      if ( v43 )
                      {
                        v43->destruct(value->value.data);
                        value->value.holder = 0;
                        if ( v47 )
                        {
                          v47->moveConstruct(v48, value->value.data);
                          v44 = v47;
                          value->value.holder = v47;
                          if ( v44 )
                          {
                            v44->destruct(v48);
                            v47 = 0;
                          }
                        }
                      }
                    }
                    v46 = RBX::Reflection::Type::getSingleton<void>();
                    if ( v47 )
                    {
                      v47->destruct(v48);
                      v47 = 0;
                    }
                    v4 = 0;
                  }
                }
                goto LABEL_123;
              }
              value->_type = RBX::Reflection::Type::getSingleton<RBX::PathWaypoint>();
              if ( !(_BYTE)byte_29FE4A8 && __cxa_guard_acquire(&byte_29FE4A8) )
              {
                xmmword_29FE490 = (__int128)_mm_unpacklo_epi64(
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::construct_func,
                                              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::moveConstruct_func);
                qword_29FE4A0 = (__int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::destruct_func;
                __cxa_guard_release(&byte_29FE4A8);
              }
              v37 = value->value.holder;
              v7 = &xmmword_29FE490;
              if ( v37 == (const rbx::implementation::type_holder *)&xmmword_29FE490 )
              {
                RBX::PathWaypoint::operator=((RBX::PathWaypoint *)value->value.data, (const RBX::PathWaypoint *)v36);
                goto LABEL_123;
              }
              data = value->value.data;
              if ( v37 )
              {
                v37->destruct(value->value.data);
                value->value.holder = 0;
              }
              v9 = _mm_loadu_si128((const __m128i *)v36);
              v10 = _mm_loadu_si128((const __m128i *)v36 + 1);
LABEL_11:
              *((__m128i *)data + 1) = v10;
LABEL_12:
              *(__m128i *)data = v9;
              value->value.holder = (const rbx::implementation::type_holder *)v7;
              goto LABEL_123;
            }
            value->_type = RBX::Reflection::Type::getSingleton<RBX::Random>();
            if ( !(_BYTE)byte_2A0D628 && __cxa_guard_acquire(&byte_2A0D628) )
            {
              xmmword_2A0D610 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Random>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Random>::moveConstruct_func);
              qword_2A0D620 = (__int64)rbx::implementation::typed_holder<RBX::Random>::destruct_func;
              __cxa_guard_release(&byte_2A0D628);
            }
            v24 = value->value.holder;
            v14 = &xmmword_2A0D610;
            if ( v24 == (const rbx::implementation::type_holder *)&xmmword_2A0D610 )
            {
LABEL_122:
              *(_QWORD *)value->value.data = *(_QWORD *)v12;
              goto LABEL_123;
            }
            v15 = value->value.data;
            if ( !v24 )
              goto LABEL_19;
          }
LABEL_50:
          v24->destruct(value->value.data);
          value->value.holder = 0;
          goto LABEL_19;
        }
        value->_type = RBX::Reflection::Type::getSingleton<RBX::Axes>();
        if ( !(_BYTE)byte_29FE228 && __cxa_guard_acquire(&byte_29FE228) )
        {
          xmmword_29FE210 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::moveConstruct_func);
          qword_29FE220 = (__int64)rbx::implementation::typed_holder<RBX::Axes>::destruct_func;
          __cxa_guard_release(&byte_29FE228);
        }
        v21 = value->value.holder;
        v19 = &xmmword_29FE210;
        if ( v21 == (const rbx::implementation::type_holder *)&xmmword_29FE210 )
          goto LABEL_34;
        v20 = value->value.data;
        if ( !v21 )
          goto LABEL_27;
      }
    }
LABEL_32:
    v21->destruct(value->value.data);
    value->value.holder = 0;
    goto LABEL_27;
  }
  value->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  v4 = 1;
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>>(
    &value->value,
    &v45);
LABEL_123:
  pi = v45.pn.pi_;
  if ( v45.pn.pi_ )
  {
    if ( !_InterlockedSub(&v45.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v4;
}


// Address: 0x116ca70 | Name: _ZN3RBX3Lua12LuaArguments24getKeyStringFromLuaStackEP9lua_StateNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
__int64 __fastcall RBX::Lua::LuaArguments::getKeyStringFromLuaStack(__int64 a1, lua_State_0 *a2, __int64 a3)
{
  int v4; // ebp
  const char *v5; // rax
  __int64 v6; // rax
  char v7; // bl
  void *v8; // rbp
  __int64 v9; // rax
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int128 v14; // [rsp+0h] [rbp-88h] BYREF
  void *v15; // [rsp+10h] [rbp-78h]
  __int128 v16; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  size_t v18; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+48h] [rbp-40h] BYREF

  v19[3] = __readfsqword(0x28u);
  v14 = 0;
  v15 = 0;
  v4 = lua_gettop(a2);
  if ( v4 >= 3 )
  {
    lua_getfield(a2, -10002, "tostring");
    lua_pushvalue(a2, v4 - 1);
    lua_call(a2, 1, 1);
    v5 = lua_tolstring(a2, -1, &v18);
    if ( !v5 )
      RBX::throw_runtime_error("Invalid table key type used");
    std::string::append(&v14, v5, v18);
    lua_settop(a2, -2);
    std::operator+<char>(&v16, "(", &v14);
    v6 = std::string::append(&v16, ")");
    v7 = *(_BYTE *)v6;
    *(_QWORD *)((char *)v19 + 7) = *(_QWORD *)(v6 + 8);
    v19[0] = *(_QWORD *)(v6 + 1);
    v8 = *(void **)(v6 + 16);
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    if ( (v14 & 1) != 0 )
    {
      *(_BYTE *)v15 = 0;
      *((_QWORD *)&v14 + 1) = 0;
    }
    else
    {
      LOWORD(v14) = 0;
    }
    std::string::reserve(&v14, 0);
    LOBYTE(v14) = v7;
    *(_QWORD *)((char *)&v14 + 1) = v19[0];
    *((_QWORD *)&v14 + 1) = *(_QWORD *)((char *)v19 + 7);
    v15 = v8;
    memset(v19, 0, 15);
    if ( (v16 & 1) != 0 )
      operator delete(ptr);
  }
  std::operator+<char>(v19, "<", a3);
  v9 = std::string::append(v19, "> ");
  ptr = *(void **)(v9 + 16);
  v16 = *(_OWORD *)v9;
  *(_OWORD *)v9 = 0;
  *(_QWORD *)(v9 + 16) = 0;
  if ( (v14 & 1) != 0 )
  {
    v10 = (char *)v15;
    v11 = *((_QWORD *)&v14 + 1);
  }
  else
  {
    v10 = (char *)&v14 + 1;
    v11 = (unsigned __int64)(unsigned __int8)v14 >> 1;
  }
  v12 = std::string::append(&v16, v10, v11);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v12 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  if ( (v16 & 1) == 0 )
  {
    if ( (v19[0] & 1) == 0 )
      goto LABEL_13;
LABEL_17:
    operator delete((void *)v19[2]);
    if ( (v14 & 1) == 0 )
      return a1;
    goto LABEL_14;
  }
  operator delete(ptr);
  if ( (v19[0] & 1) != 0 )
    goto LABEL_17;
LABEL_13:
  if ( (v14 & 1) != 0 )
LABEL_14:
    operator delete(v15);
  return a1;
}


// Address: 0x116cd50 | Name: _ZN3RBX3Lua12LuaArguments9getValuesEP9lua_State
__int64 **__fastcall RBX::Lua::LuaArguments::getValues(__int64 **a1, lua_State *L)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx
  struct _Unwind_Exception *v6; // r15
  volatile signed __int32 *v7; // rbx
  int args; // [rsp+Ch] [rbp-6Ch] BYREF
  _OWORD visitedTables[2]; // [rsp+10h] [rbp-68h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h]

  args = lua_gettop(L);
  boost::make_shared<RBX::Reflection::Tuple,int &>(&args);
  if ( args > 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = **a1;
      if ( 0x6DB6DB6DB6DB6DB7LL * (((*a1)[1] - v4) >> 4) <= v3 )
      {
        v6 = (struct _Unwind_Exception *)std::__vector_base_common<true>::__throw_out_of_range(*a1);
        v7 = (volatile signed __int32 *)a1[1];
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( !_InterlockedSub(v7 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
        _Unwind_Resume(v6);
      }
      ++v3;
      memset(visitedTables, 0, sizeof(visitedTables));
      v10 = 0;
      RBX::Lua::LuaArguments::getRec(L, v3, (RBX::Reflection::Variant *)(v2 + v4), 0, visitedTables, 0);
      if ( *(_QWORD *)&visitedTables[0] )
      {
        *((_QWORD *)&visitedTables[0] + 1) = *(_QWORD *)&visitedTables[0];
        operator delete(*(void **)&visitedTables[0]);
      }
      v2 += 112;
    }
    while ( (__int64)v3 < args );
  }
  return a1;
}


// Address: 0x116ce80 | Name: _ZN3RBX3Lua12LuaArguments3getEP9lua_StateiRNS_10Reflection7VariantEbb
bool __fastcall RBX::Lua::LuaArguments::get(
        lua_State *L,
        int luaIndex,
        RBX::Reflection::Variant *value,
        bool treatNilAsMissing,
        bool debuggerDisplay)
{
  bool Rec; // bl
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v8; // [rsp+10h] [rbp-28h]
  __int64 v9; // [rsp+20h] [rbp-18h]

  v8 = 0;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  Rec = RBX::Lua::LuaArguments::getRec(L, luaIndex, value, treatNilAsMissing, ptr, debuggerDisplay);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return Rec;
}


// Address: 0x116cef0 | Name: _ZN3RBX3Lua12LuaArguments9pushTupleERKNS_10Reflection5TupleEP9lua_State
int __fastcall RBX::Lua::LuaArguments::pushTuple(const RBX::Reflection::Tuple *arguments, lua_State *L)
{
  const RBX::Reflection::Variant *v2; // rbx
  const RBX::Reflection::Variant *v3; // r15
  int v4; // ebp

  v2 = *(const RBX::Reflection::Variant **)arguments;
  v3 = (const RBX::Reflection::Variant *)*((_QWORD *)arguments + 1);
  if ( *(const RBX::Reflection::Variant **)arguments == v3 )
    return 0;
  v4 = 0;
  do
  {
    if ( !lua_checkstack(L, 4) )
      RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
    v4 += RBX::withVariantValue<RBX::Lua::ArgumentPusher>(v2++, (RBX::Lua::ArgumentPusher)L);
  }
  while ( v3 != v2 );
  return v4;
}


// Address: 0x116cf60 | Name: _ZN3RBX3Lua12LuaArguments10pushValuesERKNSt3__16vectorINS_10Reflection7VariantENS2_9allocatorIS5_EEEEP9lua_State
int __fastcall RBX::Lua::LuaArguments::pushValues(const RBX::Reflection::ValueArray *arguments, lua_State *L)
{
  const RBX::Reflection::Variant *v2; // rbx
  const RBX::Reflection::Variant *v3; // r15
  int v4; // ebp

  v2 = *(const RBX::Reflection::Variant **)arguments;
  v3 = (const RBX::Reflection::Variant *)*((_QWORD *)arguments + 1);
  if ( *(const RBX::Reflection::Variant **)arguments == v3 )
    return 0;
  v4 = 0;
  do
  {
    if ( !lua_checkstack(L, 4) )
      RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
    v4 += RBX::withVariantValue<RBX::Lua::ArgumentPusher>(v2++, (RBX::Lua::ArgumentPusher)L);
  }
  while ( v3 != v2 );
  return v4;
}


// Address: 0x116cfd0 | Name: _ZN3RBX3Lua12LuaArguments4pushERKNS_10Reflection7VariantEP9lua_State
int __fastcall RBX::Lua::LuaArguments::push(const RBX::Reflection::Variant *value, lua_State *const L)
{
  if ( !lua_checkstack(L, 4) )
    RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
  return RBX::withVariantValue<RBX::Lua::ArgumentPusher>(value, (RBX::Lua::ArgumentPusher)L);
}


// Address: 0x116d010 | Name: _ZNK3RBX3Lua12LuaArguments9getStringEiRNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall RBX::Lua::LuaArguments::getString(const RBX::Lua::LuaArguments *this, int index, std::string *value)
{
  int v4; // ebp
  const char *v5; // rax
  size_t v7[4]; // [rsp+8h] [rbp-20h] BYREF

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) || lua_type(this->L, v4) != 4 )
    return 0;
  v5 = lua_tolstring(this->L, v4, v7);
  std::string::assign(value, v5, v7[0]);
  return 1;
}


// Address: 0x116d080 | Name: _ZNK3RBX3Lua12LuaArguments15getVector3int16EiRN3G3D12Vector3int16E
bool __fastcall RBX::Lua::LuaArguments::getVector3int16(
        const RBX::Lua::LuaArguments *this,
        int index,
        RBX::Vector3int16 *value)
{
  int v4; // ebp
  _WORD *v5; // rax

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) )
    return 0;
  v5 = lua_touserdatatagged(this->L, v4, dword_2A0D430);
  if ( !v5 )
    return 0;
  value->z = v5[2];
  *(_DWORD *)&value->x = *(_DWORD *)v5;
  return 1;
}


// Address: 0x116d0e0 | Name: _ZNK3RBX3Lua12LuaArguments15getRegion3int16EiRNS_12Region3int16E
bool __fastcall RBX::Lua::LuaArguments::getRegion3int16(
        const RBX::Lua::LuaArguments *this,
        int index,
        RBX::Region3int16 *value)
{
  int v4; // ebp
  _DWORD *v5; // rax

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) )
    return 0;
  v5 = lua_touserdatatagged(this->L, v4, dword_2A0D420);
  if ( !v5 )
    return 0;
  *(_DWORD *)&value->maxPos.y = v5[2];
  *(_QWORD *)&value->minPos.x = *(_QWORD *)v5;
  return 1;
}


// Address: 0x116d130 | Name: _ZNK3RBX3Lua12LuaArguments10getVector2EiRN3G3D7Vector2E
bool __fastcall RBX::Lua::LuaArguments::getVector2(const RBX::Lua::LuaArguments *this, int index, RBX::Vector2 *value)
{
  int v4; // ebp
  float *v5; // rax

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) )
    return 0;
  v5 = (float *)lua_touserdatatagged(this->L, v4, dword_2A0D450);
  if ( !v5 )
    return 0;
  value->x = *v5;
  value->y = v5[1];
  return 1;
}


// Address: 0x116d180 | Name: _ZNK3RBX3Lua12LuaArguments10getVector3EiRN3G3D7Vector3E
bool __fastcall RBX::Lua::LuaArguments::getVector3(const RBX::Lua::LuaArguments *this, int index, RBX::Vector3 *value)
{
  int v4; // ebp
  float *v5; // rax

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) )
    return 0;
  v5 = (float *)lua_touserdatatagged(this->L, v4, dword_2A07C2C);
  if ( !v5 )
    return 0;
  value->z = v5[2];
  *(_QWORD *)&value->x = *(_QWORD *)v5;
  return 1;
}


// Address: 0x116d1d0 | Name: _ZNK3RBX3Lua12LuaArguments10getRegion3EiRNS_7Region3E
bool __fastcall RBX::Lua::LuaArguments::getRegion3(const RBX::Lua::LuaArguments *this, int index, RBX::Region3 *value)
{
  int v4; // ebp
  char *v5; // rax
  __int128 v6; // xmm0

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) )
    return 0;
  v5 = (char *)lua_touserdatatagged(this->L, v4, dword_2A0D410);
  if ( !v5 )
    return 0;
  value->cframe.rotation.elt[2][2] = *((float *)v5 + 8);
  v6 = *(_OWORD *)v5;
  *(_OWORD *)&value->cframe.rotation.elt[1][1] = *((_OWORD *)v5 + 1);
  *(_OWORD *)&value->cframe.rotation.elt[0][0] = v6;
  value->cframe.translation.z = *((float *)v5 + 11);
  *(_QWORD *)&value->cframe.translation.x = *(_QWORD *)(v5 + 36);
  value->size.z = *((float *)v5 + 14);
  *(_QWORD *)&value->size.x = *((_QWORD *)v5 + 6);
  return 1;
}


// Address: 0x116d250 | Name: _ZNK3RBX3Lua12LuaArguments7getRectEiRN3G3D6Rect2DE
bool __fastcall RBX::Lua::LuaArguments::getRect(const RBX::Lua::LuaArguments *this, int index, RBX::Rect2D *value)
{
  int v4; // ebp
  float *v5; // rax

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) )
    return 0;
  v5 = (float *)lua_touserdatatagged(this->L, v4, dword_2A0D400);
  if ( !v5 )
    return 0;
  value->min.x = *v5;
  value->min.y = v5[1];
  value->max.x = v5[2];
  value->max.y = v5[3];
  return 1;
}


// Address: 0x116d2b0 | Name: _ZNK3RBX3Lua12LuaArguments21getPhysicalPropertiesEiRNS_18PhysicalPropertiesE
bool __fastcall RBX::Lua::LuaArguments::getPhysicalProperties(
        const RBX::Lua::LuaArguments *this,
        int index,
        RBX::PhysicalProperties *value)
{
  int v4; // ebp
  _QWORD *v5; // rax

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) )
    return 0;
  v5 = lua_touserdatatagged(this->L, v4, dword_2A0D3F0);
  if ( !v5 )
    return 0;
  *(_QWORD *)&value->frictionWeight = v5[2];
  *(_OWORD *)&value->customEnabled = *(_OWORD *)v5;
  return 1;
}


// Address: 0x116d310 | Name: _ZNK3RBX3Lua12LuaArguments9getObjectEiRN5boost10shared_ptrINS_8InstanceEEE
bool __fastcall RBX::Lua::LuaArguments::getObject(
        const RBX::Lua::LuaArguments *this,
        int index,
        boost::shared_ptr<RBX::Instance> *value)
{
  int v4; // ebp
  int v5; // eax
  boost::detail::sp_counted_base *pi; // rbp
  bool v7; // bl

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) )
    return 0;
  v5 = lua_type(this->L, v4);
  if ( v5 != 5 )
  {
    if ( !v5 )
    {
      pi = value->pn.pi_;
      *value = 0;
      v7 = 1;
      if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return v7;
    }
    return 0;
  }
  return RBX::Lua::InstanceBridge::tryGetInstance(this->L, v4, value);
}


// Address: 0x116d3b0 | Name: _ZNK3RBX3Lua12LuaArguments10getVariantEiRNS_10Reflection7VariantE
bool __fastcall RBX::Lua::LuaArguments::getVariant(
        const RBX::Lua::LuaArguments *this,
        int index,
        RBX::Reflection::Variant *value)
{
  int v3; // esi
  lua_State *L; // rdi
  bool Rec; // bl
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int128 v8; // [rsp+10h] [rbp-28h]
  __int64 v9; // [rsp+20h] [rbp-18h]

  v3 = this->offset + index;
  L = this->L;
  v8 = 0;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  Rec = RBX::Lua::LuaArguments::getRec(L, v3, value, 1, ptr, 0);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return Rec;
}


// Address: 0x116d420 | Name: _ZNK3RBX3Lua12LuaArguments7getLongEiRl
bool __fastcall RBX::Lua::LuaArguments::getLong(const RBX::Lua::LuaArguments *this, int index, __int64 *value)
{
  double v5[2]; // [rsp+8h] [rbp-10h] BYREF

  if ( !(*((unsigned __int8 (__fastcall **)(const RBX::Lua::LuaArguments *, int, double *))this->_vptr$Arguments + 5))(
          this,
          index,
          v5) )
    return 0;
  *value = (int)(v5[0] + dbl_3E7240[v5[0] >= 0.0]);
  return 1;
}


// Address: 0x116d470 | Name: _ZNK3RBX3Lua12LuaArguments8getInt64EiRl
bool __fastcall RBX::Lua::LuaArguments::getInt64(const RBX::Lua::LuaArguments *this, int index, int64_t *value)
{
  double x[2]; // [rsp+8h] [rbp-10h] BYREF

  if ( !(*((unsigned __int8 (__fastcall **)(const RBX::Lua::LuaArguments *, int, double *))this->_vptr$Arguments + 5))(
          this,
          index,
          x) )
    return 0;
  *value = llround(x[0]);
  return 1;
}


// Address: 0x116d4b0 | Name: _ZNK3RBX3Lua12LuaArguments9getDoubleEiRd
bool __fastcall RBX::Lua::LuaArguments::getDouble(const RBX::Lua::LuaArguments *this, int index, double *value)
{
  int v4; // ebp

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) || lua_type(this->L, v4) != 3 )
    return 0;
  *value = lua_tonumberx(this->L, v4, 0);
  return 1;
}


// Address: 0x116d510 | Name: _ZNK3RBX3Lua12LuaArguments7getBoolEiRb
bool __fastcall RBX::Lua::LuaArguments::getBool(const RBX::Lua::LuaArguments *this, int index, bool *value)
{
  int v4; // ebp

  v4 = this->offset + index;
  if ( v4 > lua_gettop(this->L) || lua_type(this->L, v4) != 1 )
    return 0;
  *value = lua_toboolean(this->L, v4) != 0;
  return 1;
}


// Address: 0x116d570 | Name: _ZNK3RBX3Lua12LuaArguments7getEnumEiRKNS_10Reflection14EnumDescriptorERi
bool __fastcall RBX::Lua::LuaArguments::getEnum(
        const RBX::Lua::LuaArguments *this,
        int index,
        const RBX::Reflection::EnumDescriptor *desc,
        int *value)
{
  int v6; // ebp
  int v7; // eax
  __int64 *v8; // rax
  __int64 v9; // rax
  lua_Number v11; // xmm0_8

  v6 = this->offset + index;
  if ( v6 > lua_gettop(this->L) )
    return 0;
  v7 = lua_type(this->L, v6);
  if ( v7 == 3 )
  {
    v11 = lua_tonumberx(this->L, v6, 0);
    *value = (int)v11;
    return RBX::Reflection::EnumDescriptor::mapIntValue(desc, (int)v11, value);
  }
  if ( v7 != 5 )
    return 0;
  v8 = (__int64 *)lua_touserdatatagged(this->L, v6, dword_29D54E0);
  if ( !v8 )
    return 0;
  v9 = *v8;
  if ( *(const RBX::Reflection::EnumDescriptor **)(v9 + 40) != desc )
    return 0;
  *value = *(_DWORD *)(v9 + 48);
  return 1;
}


// Address: 0x116d620 | Name: _ZN3RBX3Lua12LuaArguments6getRecEP9lua_StateiRNS_10Reflection7VariantEbPNS_12DenseHashMapIPKvbN5boost4hashIS9_EENSt3__18equal_toIS9_EEEEb
bool __fastcall RBX::Lua::LuaArguments::getRec(
        lua_State *L,
        int luaIndex,
        RBX::Reflection::Variant *value,
        bool treatNilAsMissing,
        RBX::Lua::LuaArguments::TablesCollection *visitedTables,
        bool debuggerDisplay)
{
  __int8 *v6; // r15
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v11; // rax
  const rbx::implementation::type_holder *v12; // rax
  const rbx::implementation::type_holder *v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rbp
  bool v23; // bl
  const rbx::implementation::type_holder *v24; // rax
  const rbx::implementation::type_holder *v25; // rax
  const rbx::implementation::type_holder *v26; // rax
  const char *v27; // rax
  const rbx::implementation::type_holder *v28; // rbx
  const char *v29; // r14
  char *v30; // r15
  size_t v31; // rbp
  int v32; // r14d
  _BOOL8 v33; // rax
  int v34; // ebx
  char v35; // al
  __int64 v36; // r15
  bool v37; // r14
  __int64 i; // rbp
  RBX::Reflection::Variant *v39; // rbx
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  unsigned __int64 v42; // r8
  volatile signed __int32 *v43; // r14
  unsigned int v44; // eax
  const char *v45; // rsi
  const RBX::Name *tag; // r14
  const char *v47; // r14
  size_t v48; // rax
  size_t v49; // rbx
  RBX::Reflection::Variant *v50; // rbp
  size_t v51; // r13
  boost::detail::sp_if_not_array<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::type v52; // rax
  __int64 v53; // rbp
  volatile signed __int32 *v54; // rbx
  char *v55; // rbx
  __int64 v56; // rax
  const rbx::implementation::type_holder *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  volatile signed __int32 *v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 *v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rsi
  __int64 v68; // rcx
  __int64 v69; // rdi
  __int64 v70; // rbx
  __int64 v71; // rbp
  char *v73; // r14
  RBX::Reflection::Variant *v74; // rbp
  const rbx::implementation::type_holder *v75; // rax
  __int128 *v76; // r12
  _DWORD *v77; // r14
  const rbx::implementation::type_holder *v78; // rax
  __m128i v79; // xmm0
  __m128i v80; // xmm0
  __m128i v81; // xmm1
  __int128 v82; // xmm2
  _WORD *v83; // r14
  const rbx::implementation::type_holder *v84; // rax
  _DWORD *v85; // r14
  const rbx::implementation::type_holder *v86; // rax
  __int128 *v87; // rbp
  char *data; // rbx
  volatile signed __int32 *v89; // rbx
  _DWORD *v90; // r14
  const rbx::implementation::type_holder *v91; // rax
  __int128 *v92; // rbp
  char *v93; // rbx
  const __m128i *v94; // r14
  const rbx::implementation::type_holder *v95; // rax
  __int128 *v96; // rbp
  char *v97; // rbx
  __m128i v98; // xmm0
  const rbx::implementation::type_holder *v99; // rax
  const rbx::implementation::type_holder *v100; // rax
  const RBX::CellID *v101; // rbx
  const RBX::NumberSequence *v102; // rbx
  const RBX::ColorSequence *v103; // rbx
  const rbx::implementation::type_holder *v104; // rax
  char *v105; // r14
  const rbx::implementation::type_holder *v106; // rax
  __m128i v107; // xmm0
  const RBX::PluginDrag *v108; // rbx
  void *v109; // r14
  const rbx::implementation::type_holder *v110; // rax
  const RBX::Lua::EventInstance *v111; // rbx
  const rbx::signals::connection *v112; // rbx
  const rbx::implementation::type_holder *v113; // rax
  char *v114; // rbp
  rbx::signals::connection v115; // rax
  __int64 v116; // rdx
  const rbx::implementation::type_holder *v117; // rax
  const rbx::implementation::type_holder *v118; // rax
  int idx; // [rsp+0h] [rbp-228h]
  volatile signed __int32 *v120; // [rsp+8h] [rbp-220h]
  size_t k[2]; // [rsp+10h] [rbp-218h] BYREF
  void *ptr; // [rsp+20h] [rbp-208h]
  RBX::Lua::LuaArguments::TablesCollection *v123; // [rsp+28h] [rbp-200h]
  unsigned __int64 v124; // [rsp+30h] [rbp-1F8h]
  int args; // [rsp+3Ch] [rbp-1ECh] BYREF
  __m128i dest; // [rsp+40h] [rbp-1E8h] BYREF
  void *v127; // [rsp+50h] [rbp-1D8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v128; // [rsp+60h] [rbp-1C8h]
  int v129; // [rsp+68h] [rbp-1C0h]
  _BOOL4 v130; // [rsp+6Ch] [rbp-1BCh]
  char v131; // [rsp+70h] [rbp-1B8h] BYREF
  char v132[9]; // [rsp+71h] [rbp-1B7h] BYREF
  __int16 v133; // [rsp+7Ah] [rbp-1AEh]
  int v134; // [rsp+7Ch] [rbp-1ACh]
  void *v135; // [rsp+80h] [rbp-1A8h]
  __int128 v136; // [rsp+90h] [rbp-198h] BYREF
  void *v137; // [rsp+A0h] [rbp-188h]
  __m128i v138; // [rsp+B0h] [rbp-178h] BYREF
  void *v139; // [rsp+C0h] [rbp-168h]
  _BYTE v140[16]; // [rsp+C8h] [rbp-160h] BYREF
  void *v141; // [rsp+D8h] [rbp-150h]
  RBX::Reflection::Variant other; // [rsp+E0h] [rbp-148h] BYREF
  _QWORD v143[18]; // [rsp+150h] [rbp-D8h] BYREF
  int v144; // [rsp+1E0h] [rbp-48h]
  unsigned __int64 v145; // [rsp+1F0h] [rbp-38h]

  LODWORD(v6) = debuggerDisplay;
  v123 = visitedTables;
  v145 = __readfsqword(0x28u);
  if ( lua_gettop(L) < luaIndex )
  {
LABEL_2:
    LOBYTE(v6) = 0;
    return (char)v6;
  }
  idx = luaIndex;
  switch ( lua_type(L, luaIndex) )
  {
    case 0:
      if ( treatNilAsMissing )
        goto LABEL_2;
      other._type = RBX::Reflection::Type::getSingleton<void>();
      other.value.holder = 0;
      value->_type = other._type;
      if ( &other != value )
      {
        holder = value->value.holder;
        if ( holder )
        {
          holder->destruct(value->value.data);
          value->value.holder = 0;
          if ( other.value.holder )
          {
            other.value.holder->moveConstruct(other.value.data, value->value.data);
            v11 = other.value.holder;
            value->value.holder = other.value.holder;
            if ( v11 )
            {
              v11->destruct(other.value.data);
              other.value.holder = 0;
            }
          }
        }
      }
      other._type = RBX::Reflection::Type::getSingleton<void>();
      if ( !other.value.holder )
        goto LABEL_181;
      goto LABEL_18;
    case 1:
      v23 = lua_toboolean(L, luaIndex) != 0;
      value->_type = RBX::Reflection::Type::getSingleton<bool>();
      if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
      {
        *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
        qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
        __cxa_guard_release(&byte_29F1F20);
      }
      v24 = value->value.holder;
      if ( v24 == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
      {
        value->value.data[0] = v23;
      }
      else
      {
        if ( v24 )
        {
          v24->destruct(value->value.data);
          value->value.holder = 0;
        }
        value->value.data[0] = v23;
        value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
      }
      goto LABEL_181;
    case 3:
      v123 = COERCE_RBX_LUA_LUAARGUMENTS_TABLESCOLLECTION_(lua_tonumberx(L, luaIndex, 0));
      value->_type = RBX::Reflection::Type::getSingleton<double>();
      if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
      {
        xmmword_29FB708 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
        qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
        __cxa_guard_release(&byte_29FB720);
      }
      v26 = value->value.holder;
      if ( v26 == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
      {
        *(_QWORD *)value->value.data = v123;
      }
      else
      {
        if ( v26 )
        {
          v26->destruct(value->value.data);
          value->value.holder = 0;
        }
        *(_QWORD *)value->value.data = v123;
        value->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
      }
      goto LABEL_181;
    case 4:
      v27 = lua_tolstring(L, luaIndex, k);
      v28 = (const rbx::implementation::type_holder *)k[0];
      memset(&other, 0, 24);
      if ( k[0] < 0xFFFFFFFFFFFFFFF0LL )
      {
        v29 = v27;
        if ( k[0] >= 0x17 )
        {
          v31 = (k[0] + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v30 = (char *)operator new(v31);
          *(_QWORD *)other.value.data = v30;
          other._type = (const RBX::Reflection::Type *)(v31 | 1);
          other.value.holder = v28;
        }
        else
        {
          LOBYTE(other._type) = 2 * LOBYTE(k[0]);
          v30 = (char *)&other._type + 1;
          if ( !k[0] )
            goto LABEL_52;
        }
        memcpy(v30, v29, (size_t)v28);
LABEL_52:
        *((_BYTE *)&v28->construct + (_QWORD)v30) = 0;
        value->_type = RBX::Reflection::Type::getSingleton<std::string>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
          &value->value,
          (std::string *)&other);
        goto LABEL_53;
      }
      std::__basic_string_common<true>::__throw_length_error(&other);
      goto LABEL_322;
    case 5:
      if ( stru_2A0D3A8.value )
      {
        RBX::Lua::LuaArguments::getUserDataVariantFromLuaStack(L, luaIndex, value);
        goto LABEL_181;
      }
      LOBYTE(v6) = 1;
      if ( RBX::Lua::Enums::getValue(L, luaIndex, value) )
        return (char)v6;
      *(_OWORD *)k = 0;
      if ( RBX::Lua::InstanceBridge::tryGetInstance(L, luaIndex, (boost::shared_ptr<RBX::Instance> *)k) )
      {
        value->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>>(
          &value->value,
          (const boost::shared_ptr<RBX::Instance> *)k);
        goto LABEL_216;
      }
      if ( RBX::Lua::Bridge<G3D::CoordinateFrame>::getValue<RBX::Reflection::Variant>(L, luaIndex, value) )
        goto LABEL_216;
      v73 = (char *)lua_touserdatatagged(L, luaIndex, dword_2A0D410);
      if ( v73 )
      {
        v74 = value;
        value->_type = RBX::Reflection::Type::getSingleton<RBX::Region3>();
        if ( !(_BYTE)byte_29FE468 && __cxa_guard_acquire(&byte_29FE468) )
        {
          xmmword_29FE450 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::moveConstruct_func);
          qword_29FE460 = (__int64)rbx::implementation::typed_holder<RBX::Region3>::destruct_func;
          __cxa_guard_release(&byte_29FE468);
        }
        v75 = value->value.holder;
        v76 = &xmmword_29FE450;
        if ( v75 == (const rbx::implementation::type_holder *)&xmmword_29FE450 )
        {
          *(_DWORD *)&value->value.data[32] = *((_DWORD *)v73 + 8);
          v79 = _mm_loadu_si128((const __m128i *)v73);
          *(__m128i *)&value->value.data[16] = _mm_loadu_si128((const __m128i *)v73 + 1);
          *(__m128i *)value->value.data = v79;
          *(_DWORD *)&value->value.data[44] = *((_DWORD *)v73 + 11);
          *(_QWORD *)&value->value.data[36] = *(_QWORD *)(v73 + 36);
          *(_DWORD *)&value->value.data[56] = *((_DWORD *)v73 + 14);
          *(_QWORD *)&value->value.data[48] = *((_QWORD *)v73 + 6);
          goto LABEL_216;
        }
        if ( v75 )
        {
          v75->destruct(value->value.data);
          v74 = value;
          value->value.holder = 0;
        }
        v80 = _mm_loadu_si128((const __m128i *)v73);
        v81 = _mm_loadu_si128((const __m128i *)v73 + 1);
        v82 = *((_OWORD *)v73 + 2);
        *(_OWORD *)&value->value.data[44] = *(_OWORD *)(v73 + 44);
        *(_OWORD *)&value->value.data[32] = v82;
        *(__m128i *)&value->value.data[16] = v81;
        *(__m128i *)value->value.data = v80;
        goto LABEL_215;
      }
      v77 = lua_touserdatatagged(L, luaIndex, dword_2A0D420);
      if ( v77 )
      {
        v74 = value;
        value->_type = RBX::Reflection::Type::getSingleton<RBX::Region3int16>();
        if ( !(_BYTE)byte_29FE488 && __cxa_guard_acquire(&byte_29FE488) )
        {
          xmmword_29FE470 = (__int128)_mm_unpacklo_epi64(
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::construct_func,
                                        (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3int16>::moveConstruct_func);
          qword_29FE480 = (__int64)rbx::implementation::typed_holder<RBX::Region3int16>::destruct_func;
          __cxa_guard_release(&byte_29FE488);
        }
        v78 = value->value.holder;
        v76 = &xmmword_29FE470;
        if ( v78 == (const rbx::implementation::type_holder *)&xmmword_29FE470 )
        {
          *(_DWORD *)&value->value.data[8] = v77[2];
          *(_QWORD *)value->value.data = *(_QWORD *)v77;
          goto LABEL_216;
        }
        if ( v78 )
        {
          v78->destruct(value->value.data);
          v74 = value;
          value->value.holder = 0;
        }
        *(_DWORD *)&value->value.data[8] = v77[2];
        *(_QWORD *)value->value.data = *(_QWORD *)v77;
        goto LABEL_215;
      }
      v83 = lua_touserdatatagged(L, luaIndex, dword_2A0D430);
      if ( !v83 )
      {
        v85 = lua_touserdatatagged(L, luaIndex, dword_2A0D460);
        if ( v85 )
        {
          value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2int16>();
          if ( !(_BYTE)byte_29FE2C8 && __cxa_guard_acquire(&byte_29FE2C8) )
          {
            xmmword_29FE2B0 = (__int128)_mm_unpacklo_epi64(
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::construct_func,
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::moveConstruct_func);
            qword_29FE2C0 = (__int64)rbx::implementation::typed_holder<G3D::Vector2int16>::destruct_func;
            __cxa_guard_release(&byte_29FE2C8);
          }
          v86 = value->value.holder;
          v87 = &xmmword_29FE2B0;
          if ( v86 == (const rbx::implementation::type_holder *)&xmmword_29FE2B0 )
          {
            *(_DWORD *)value->value.data = *v85;
            goto LABEL_216;
          }
          data = value->value.data;
          if ( !v86 )
          {
LABEL_212:
            *(_DWORD *)data = *v85;
            value->value.holder = (const rbx::implementation::type_holder *)v87;
            goto LABEL_216;
          }
LABEL_211:
          v86->destruct(value->value.data);
          value->value.holder = 0;
          goto LABEL_212;
        }
        v90 = lua_touserdatatagged(L, luaIndex, dword_2A07C2C);
        if ( v90 )
        {
          value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
          if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
          {
            xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
            qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
            __cxa_guard_release(&byte_29FE2A8);
          }
          v91 = value->value.holder;
          v92 = &xmmword_29FE290;
          if ( v91 != (const rbx::implementation::type_holder *)&xmmword_29FE290 )
          {
            v93 = value->value.data;
            if ( !v91 )
            {
LABEL_225:
              *((_DWORD *)v93 + 2) = v90[2];
LABEL_226:
              *(_QWORD *)v93 = *(_QWORD *)v90;
              value->value.holder = (const rbx::implementation::type_holder *)v92;
              goto LABEL_216;
            }
LABEL_224:
            v91->destruct(value->value.data);
            value->value.holder = 0;
            goto LABEL_225;
          }
          goto LABEL_327;
        }
        v94 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D400);
        if ( v94 )
        {
          value->_type = RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
          if ( !(_BYTE)byte_29FE428 && __cxa_guard_acquire(&byte_29FE428) )
          {
            xmmword_29FE410 = (__int128)_mm_unpacklo_epi64(
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::construct_func,
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::moveConstruct_func);
            qword_29FE420 = (__int64)rbx::implementation::typed_holder<G3D::Rect2D>::destruct_func;
            __cxa_guard_release(&byte_29FE428);
          }
          v95 = value->value.holder;
          v96 = &xmmword_29FE410;
          if ( v95 != (const rbx::implementation::type_holder *)&xmmword_29FE410 )
          {
            v97 = value->value.data;
            if ( !v95 )
            {
LABEL_233:
              v98 = _mm_loadu_si128(v94);
              goto LABEL_234;
            }
LABEL_232:
            v95->destruct(value->value.data);
            value->value.holder = 0;
            goto LABEL_233;
          }
          goto LABEL_268;
        }
        v90 = lua_touserdatatagged(L, luaIndex, dword_2A0D450);
        if ( v90 )
        {
          value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
          if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
          {
            xmmword_29FE270 = (__int128)_mm_unpacklo_epi64(
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
            qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
            __cxa_guard_release(&byte_29FE288);
          }
          v99 = value->value.holder;
          v92 = &xmmword_29FE270;
          if ( v99 != (const rbx::implementation::type_holder *)&xmmword_29FE270 )
          {
            v93 = value->value.data;
            if ( !v99 )
              goto LABEL_226;
            goto LABEL_239;
          }
LABEL_262:
          *(_DWORD *)value->value.data = *v90;
          *(_DWORD *)&value->value.data[4] = v90[1];
          goto LABEL_216;
        }
        v94 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D440);
        if ( v94 )
        {
          value->_type = RBX::Reflection::Type::getSingleton<RBX::RbxRay>();
          if ( !(_BYTE)byte_29FE1E8 && __cxa_guard_acquire(&byte_29FE1E8) )
          {
            xmmword_29FE1D0 = (__int128)_mm_unpacklo_epi64(
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::construct_func,
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::RbxRay>::moveConstruct_func);
            qword_29FE1E0 = (__int64)rbx::implementation::typed_holder<RBX::RbxRay>::destruct_func;
            __cxa_guard_release(&byte_29FE1E8);
          }
          v100 = value->value.holder;
          v96 = &xmmword_29FE1D0;
          if ( v100 != (const rbx::implementation::type_holder *)&xmmword_29FE1D0 )
          {
            v97 = value->value.data;
            if ( !v100 )
            {
LABEL_245:
              *((_QWORD *)v97 + 2) = v94[1].m128i_i64[0];
              goto LABEL_233;
            }
LABEL_244:
            v100->destruct(value->value.data);
            value->value.holder = 0;
            goto LABEL_245;
          }
          goto LABEL_355;
        }
        v90 = lua_touserdatatagged(L, luaIndex, dword_29F1EA4);
        if ( v90 )
        {
          value->_type = RBX::Reflection::Type::getSingleton<G3D::Color3>();
          if ( !(_BYTE)byte_29F1F60 && __cxa_guard_acquire(&byte_29F1F60) )
          {
            xmmword_29F1F48 = (__int128)_mm_unpacklo_epi64(
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::construct_func,
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::moveConstruct_func);
            qword_29F1F58 = (__int64)rbx::implementation::typed_holder<G3D::Color3>::destruct_func;
            __cxa_guard_release(&byte_29F1F60);
          }
          v91 = value->value.holder;
          v92 = &xmmword_29F1F48;
          if ( v91 == (const rbx::implementation::type_holder *)&xmmword_29F1F48 )
          {
            *(_DWORD *)value->value.data = *v90;
            *(_DWORD *)&value->value.data[4] = v90[1];
            *(_DWORD *)&value->value.data[8] = v90[2];
            goto LABEL_216;
          }
          v93 = value->value.data;
          if ( !v91 )
            goto LABEL_225;
          goto LABEL_224;
        }
        v85 = lua_touserdatatagged(L, luaIndex, dword_2A0D510);
        if ( v85 )
        {
          value->_type = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
          if ( !(_BYTE)byte_29FE248 && __cxa_guard_acquire(&byte_29FE248) )
          {
            xmmword_29FE230 = (__int128)_mm_unpacklo_epi64(
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::construct_func,
                                          (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::moveConstruct_func);
            qword_29FE240 = (__int64)rbx::implementation::typed_holder<RBX::BrickColor>::destruct_func;
            __cxa_guard_release(&byte_29FE248);
          }
          v86 = value->value.holder;
          v87 = &xmmword_29FE230;
          if ( v86 != (const rbx::implementation::type_holder *)&xmmword_29FE230 )
          {
            data = value->value.data;
            if ( !v86 )
              goto LABEL_212;
            goto LABEL_211;
          }
        }
        else
        {
          v90 = lua_touserdatatagged(L, luaIndex, dword_2A0D470);
          if ( v90 )
          {
            value->_type = RBX::Reflection::Type::getSingleton<RBX::UDim>();
            if ( !(_BYTE)byte_29FE1A8 && __cxa_guard_acquire(&byte_29FE1A8) )
            {
              xmmword_29FE190 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::moveConstruct_func);
              qword_29FE1A0 = (__int64)rbx::implementation::typed_holder<RBX::UDim>::destruct_func;
              __cxa_guard_release(&byte_29FE1A8);
            }
            v99 = value->value.holder;
            v92 = &xmmword_29FE190;
            if ( v99 != (const rbx::implementation::type_holder *)&xmmword_29FE190 )
            {
              v93 = value->value.data;
              if ( !v99 )
                goto LABEL_226;
              goto LABEL_239;
            }
            goto LABEL_262;
          }
          v94 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D520);
          if ( v94 )
          {
            value->_type = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
            if ( !(_BYTE)byte_29FE1C8 && __cxa_guard_acquire(&byte_29FE1C8) )
            {
              xmmword_29FE1B0 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::moveConstruct_func);
              qword_29FE1C0 = (__int64)rbx::implementation::typed_holder<RBX::UDim2>::destruct_func;
              __cxa_guard_release(&byte_29FE1C8);
            }
            v95 = value->value.holder;
            v96 = &xmmword_29FE1B0;
            if ( v95 != (const rbx::implementation::type_holder *)&xmmword_29FE1B0 )
            {
              v97 = value->value.data;
              if ( !v95 )
                goto LABEL_233;
              goto LABEL_232;
            }
LABEL_268:
            *(_DWORD *)value->value.data = v94->m128i_i32[0];
            *(_DWORD *)&value->value.data[4] = v94->m128i_i32[1];
            *(_DWORD *)&value->value.data[8] = v94->m128i_i32[2];
            *(_DWORD *)&value->value.data[12] = v94->m128i_i32[3];
            goto LABEL_216;
          }
          v85 = lua_touserdatatagged(L, luaIndex, dword_2A0D530);
          if ( v85 )
          {
            value->_type = RBX::Reflection::Type::getSingleton<RBX::Faces>();
            if ( !(_BYTE)byte_29FE208 && __cxa_guard_acquire(&byte_29FE208) )
            {
              xmmword_29FE1F0 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::moveConstruct_func);
              qword_29FE200 = (__int64)rbx::implementation::typed_holder<RBX::Faces>::destruct_func;
              __cxa_guard_release(&byte_29FE208);
            }
            v86 = value->value.holder;
            v87 = &xmmword_29FE1F0;
            if ( v86 != (const rbx::implementation::type_holder *)&xmmword_29FE1F0 )
            {
              data = value->value.data;
              if ( !v86 )
                goto LABEL_212;
              goto LABEL_211;
            }
          }
          else
          {
            v85 = lua_touserdatatagged(L, luaIndex, dword_2A0D540);
            if ( !v85 )
            {
              v101 = (const RBX::CellID *)lua_touserdatatagged(L, luaIndex, dword_2A0D480);
              if ( v101 )
              {
                value->_type = RBX::Reflection::Type::getSingleton<RBX::CellID>();
                rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::CellID>(&value->value, v101);
                goto LABEL_216;
              }
              v94 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D3F0);
              if ( v94 )
              {
                value->_type = RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>();
                if ( !(_BYTE)byte_29FE448 && __cxa_guard_acquire(&byte_29FE448) )
                {
                  xmmword_29FE430 = (__int128)_mm_unpacklo_epi64(
                                                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::construct_func,
                                                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::moveConstruct_func);
                  qword_29FE440 = (__int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::destruct_func;
                  __cxa_guard_release(&byte_29FE448);
                }
                v100 = value->value.holder;
                v96 = &xmmword_29FE430;
                if ( v100 != (const rbx::implementation::type_holder *)&xmmword_29FE430 )
                {
                  v97 = value->value.data;
                  if ( !v100 )
                    goto LABEL_245;
                  goto LABEL_244;
                }
                goto LABEL_355;
              }
              v102 = (const RBX::NumberSequence *)lua_touserdatatagged(L, luaIndex, dword_2A0D490);
              if ( v102 )
              {
                value->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequence>();
                rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::NumberSequence>(
                  &value->value,
                  v102);
                goto LABEL_216;
              }
              v103 = (const RBX::ColorSequence *)lua_touserdatatagged(L, luaIndex, dword_2A0D4A0);
              if ( v103 )
              {
                value->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
                rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ColorSequence>(
                  &value->value,
                  v103);
                goto LABEL_216;
              }
              v90 = lua_touserdatatagged(L, luaIndex, dword_2A0D4D0);
              if ( v90 )
              {
                value->_type = RBX::Reflection::Type::getSingleton<RBX::NumberRange>();
                if ( !(_BYTE)byte_29FE3A8 && __cxa_guard_acquire(&byte_29FE3A8) )
                {
                  xmmword_29FE390 = (__int128)_mm_unpacklo_epi64(
                                                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::construct_func,
                                                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::moveConstruct_func);
                  qword_29FE3A0 = (__int64)rbx::implementation::typed_holder<RBX::NumberRange>::destruct_func;
                  __cxa_guard_release(&byte_29FE3A8);
                }
                v99 = value->value.holder;
                v92 = &xmmword_29FE390;
                if ( v99 == (const rbx::implementation::type_holder *)&xmmword_29FE390 )
                  goto LABEL_328;
                v93 = value->value.data;
                if ( !v99 )
                  goto LABEL_226;
              }
              else
              {
LABEL_322:
                v90 = lua_touserdatatagged(L, luaIndex, dword_2A0D4B0);
                if ( v90 )
                {
                  value->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>();
                  if ( !(_BYTE)byte_29FE3E8 && __cxa_guard_acquire(&byte_29FE3E8) )
                  {
                    xmmword_29FE3D0 = (__int128)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::construct_func,
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::moveConstruct_func);
                    qword_29FE3E0 = (__int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::destruct_func;
                    __cxa_guard_release(&byte_29FE3E8);
                  }
                  v91 = value->value.holder;
                  v92 = &xmmword_29FE3D0;
                  if ( v91 != (const rbx::implementation::type_holder *)&xmmword_29FE3D0 )
                  {
                    v93 = value->value.data;
                    if ( !v91 )
                      goto LABEL_225;
                    goto LABEL_224;
                  }
LABEL_327:
                  *(_DWORD *)&value->value.data[8] = v90[2];
LABEL_328:
                  *(_QWORD *)value->value.data = *(_QWORD *)v90;
                  goto LABEL_216;
                }
                v94 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D4C0);
                if ( v94 )
                {
                  value->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>();
                  if ( !(_BYTE)byte_29FE408 && __cxa_guard_acquire(&byte_29FE408) )
                  {
                    xmmword_29FE3F0 = (__int128)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::construct_func,
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::moveConstruct_func);
                    qword_29FE400 = (__int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::destruct_func;
                    __cxa_guard_release(&byte_29FE408);
                  }
                  v104 = value->value.holder;
                  v96 = &xmmword_29FE3F0;
                  if ( v104 == (const rbx::implementation::type_holder *)&xmmword_29FE3F0 )
                  {
                    *(__m128i *)value->value.data = _mm_loadu_si128(v94);
                    *(_DWORD *)&value->value.data[16] = v94[1].m128i_i32[0];
                    goto LABEL_216;
                  }
                  v97 = value->value.data;
                  if ( v104 )
                  {
                    v104->destruct(value->value.data);
                    value->value.holder = 0;
                  }
                  *(_DWORD *)&value->value.data[16] = v94[1].m128i_i32[0];
                  goto LABEL_233;
                }
                v105 = (char *)lua_touserdatatagged(L, luaIndex, dword_2A0D4E0);
                if ( v105 )
                {
                  value->_type = RBX::Reflection::Type::getSingleton<RBX::TweenInfo>();
                  if ( !(_BYTE)byte_2A0D5C8 && __cxa_guard_acquire(&byte_2A0D5C8) )
                  {
                    xmmword_2A0D5B0 = (__int128)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo>::construct_func,
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TweenInfo>::moveConstruct_func);
                    qword_2A0D5C0 = (__int64)rbx::implementation::typed_holder<RBX::TweenInfo>::destruct_func;
                    __cxa_guard_release(&byte_2A0D5C8);
                  }
                  v106 = value->value.holder;
                  v96 = &xmmword_2A0D5B0;
                  if ( v106 == (const rbx::implementation::type_holder *)&xmmword_2A0D5B0 )
                  {
                    v107 = _mm_loadu_si128((const __m128i *)v105);
                    *(__m128i *)&value->value.data[12] = _mm_loadu_si128((const __m128i *)(v105 + 12));
                    *(__m128i *)value->value.data = v107;
                    goto LABEL_216;
                  }
                  v97 = value->value.data;
                  if ( v106 )
                  {
                    v106->destruct(value->value.data);
                    value->value.holder = 0;
                  }
                  v98 = _mm_loadu_si128((const __m128i *)v105);
                  *(__m128i *)&value->value.data[12] = _mm_loadu_si128((const __m128i *)(v105 + 12));
                  goto LABEL_234;
                }
                v94 = (const __m128i *)lua_touserdatatagged(L, luaIndex, dword_2A0D4F0);
                if ( v94 )
                {
                  value->_type = RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo>();
                  if ( !(_BYTE)byte_2A0D5E8 && __cxa_guard_acquire(&byte_2A0D5E8) )
                  {
                    xmmword_2A0D5D0 = (__int128)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::construct_func,
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::moveConstruct_func);
                    qword_2A0D5E0 = (__int64)rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::destruct_func;
                    __cxa_guard_release(&byte_2A0D5E8);
                  }
                  v100 = value->value.holder;
                  v96 = &xmmword_2A0D5D0;
                  if ( v100 != (const rbx::implementation::type_holder *)&xmmword_2A0D5D0 )
                  {
                    v97 = value->value.data;
                    if ( !v100 )
                      goto LABEL_245;
                    goto LABEL_244;
                  }
LABEL_355:
                  *(_QWORD *)&value->value.data[16] = v94[1].m128i_i64[0];
                  *(__m128i *)value->value.data = _mm_loadu_si128(v94);
                  goto LABEL_216;
                }
                v108 = (const RBX::PluginDrag *)lua_touserdatatagged(L, luaIndex, dword_2A0D550);
                if ( v108 )
                {
                  value->_type = RBX::Reflection::Type::getSingleton<RBX::PluginDrag>();
                  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::PluginDrag>(&value->value, v108);
                  goto LABEL_216;
                }
                v90 = lua_touserdatatagged(L, luaIndex, dword_2A0D560);
                if ( !v90 )
                {
                  v109 = lua_touserdatatagged(L, luaIndex, dword_2A0D500);
                  if ( !v109 )
                  {
                    v111 = (const RBX::Lua::EventInstance *)lua_touserdatatagged(L, luaIndex, typeId);
                    if ( v111 )
                    {
                      value->_type = RBX::Reflection::Type::getSingleton<RBX::Lua::EventInstance>();
                      rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::Lua::EventInstance>(
                        &value->value,
                        v111);
                    }
                    else
                    {
                      v112 = (const rbx::signals::connection *)lua_touserdatatagged(L, luaIndex, dword_2A0D580);
                      if ( !v112 )
                      {
                        other._type = RBX::Reflection::Type::getSingleton<void>();
                        other.value.holder = 0;
                        value->_type = other._type;
                        if ( &other != value )
                        {
                          v117 = value->value.holder;
                          if ( v117 )
                          {
                            ((void (__fastcall *)(char *, _QWORD, __int64, RBX::Reflection::Variant *))v117->destruct)(
                              value->value.data,
                              (unsigned int)luaIndex,
                              v116,
                              value);
                            value->value.holder = 0;
                            if ( other.value.holder )
                            {
                              other.value.holder->moveConstruct(other.value.data, value->value.data);
                              v118 = other.value.holder;
                              value->value.holder = other.value.holder;
                              if ( v118 )
                              {
                                v118->destruct(other.value.data);
                                other.value.holder = 0;
                              }
                            }
                          }
                        }
                        other._type = RBX::Reflection::Type::getSingleton<void>();
                        if ( other.value.holder )
                        {
                          other.value.holder->destruct(other.value.data);
                          other.value.holder = 0;
                        }
                        v89 = (volatile signed __int32 *)k[1];
                        if ( k[1] )
                        {
                          if ( !_InterlockedSub((volatile signed __int32 *)(k[1] + 8), 1u) )
                          {
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 16LL))(v89);
                            if ( !_InterlockedSub(v89 + 3, 1u) )
                              goto LABEL_219;
                          }
                        }
                        return (char)v6;
                      }
                      value->_type = RBX::Reflection::Type::getSingleton<rbx::signals::connection>();
                      if ( !(_BYTE)byte_2A0D668 && __cxa_guard_acquire(&byte_2A0D668) )
                      {
                        xmmword_2A0D650 = (__int128)_mm_unpacklo_epi64(
                                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<rbx::signals::connection>::construct_func,
                                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<rbx::signals::connection>::moveConstruct_func);
                        qword_2A0D660 = (__int64)rbx::implementation::typed_holder<rbx::signals::connection>::destruct_func;
                        __cxa_guard_release(&byte_2A0D668);
                      }
                      v113 = value->value.holder;
                      if ( v113 == (const rbx::implementation::type_holder *)&xmmword_2A0D650 )
                      {
                        rbx::signals::connection::operator=((rbx::signals::connection *)value->value.data, v112);
                      }
                      else
                      {
                        v114 = value->value.data;
                        if ( v113 )
                        {
                          v113->destruct(value->value.data);
                          value->value.holder = 0;
                        }
                        *(_QWORD *)v114 = 0;
                        v115.weak_slot.p_ = v112->weak_slot.p_;
                        if ( v112->weak_slot.p_ && v115.weak_slot.p_->strong.v )
                        {
                          *(rbx::signals::connection *)v114 = v115;
                          _InterlockedAdd(&v115.weak_slot.p_->weak.v, 1u);
                        }
                        value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D650;
                      }
                    }
                    goto LABEL_216;
                  }
                  value->_type = RBX::Reflection::Type::getSingleton<RBX::PathWaypoint>();
                  if ( !(_BYTE)byte_29FE4A8 && __cxa_guard_acquire(&byte_29FE4A8) )
                  {
                    xmmword_29FE490 = (__int128)_mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::construct_func,
                                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::moveConstruct_func);
                    qword_29FE4A0 = (__int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::destruct_func;
                    __cxa_guard_release(&byte_29FE4A8);
                  }
                  v110 = value->value.holder;
                  v96 = &xmmword_29FE490;
                  if ( v110 == (const rbx::implementation::type_holder *)&xmmword_29FE490 )
                  {
                    RBX::PathWaypoint::operator=(
                      (RBX::PathWaypoint *)value->value.data,
                      (const RBX::PathWaypoint *)v109);
                    goto LABEL_216;
                  }
                  v97 = value->value.data;
                  if ( v110 )
                  {
                    v110->destruct(value->value.data);
                    value->value.holder = 0;
                  }
                  v98 = _mm_loadu_si128((const __m128i *)v109);
                  *(__m128i *)&value->value.data[16] = _mm_loadu_si128((const __m128i *)v109 + 1);
LABEL_234:
                  *(__m128i *)v97 = v98;
                  value->value.holder = (const rbx::implementation::type_holder *)v96;
                  goto LABEL_216;
                }
                value->_type = RBX::Reflection::Type::getSingleton<RBX::Random>();
                if ( !(_BYTE)byte_2A0D628 && __cxa_guard_acquire(&byte_2A0D628) )
                {
                  xmmword_2A0D610 = (__int128)_mm_unpacklo_epi64(
                                                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Random>::construct_func,
                                                (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Random>::moveConstruct_func);
                  qword_2A0D620 = (__int64)rbx::implementation::typed_holder<RBX::Random>::destruct_func;
                  __cxa_guard_release(&byte_2A0D628);
                }
                v99 = value->value.holder;
                v92 = &xmmword_2A0D610;
                if ( v99 == (const rbx::implementation::type_holder *)&xmmword_2A0D610 )
                  goto LABEL_328;
                v93 = value->value.data;
                if ( !v99 )
                  goto LABEL_226;
              }
LABEL_239:
              v99->destruct(value->value.data);
              value->value.holder = 0;
              goto LABEL_226;
            }
            value->_type = RBX::Reflection::Type::getSingleton<RBX::Axes>();
            if ( !(_BYTE)byte_29FE228 && __cxa_guard_acquire(&byte_29FE228) )
            {
              xmmword_29FE210 = (__int128)_mm_unpacklo_epi64(
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::construct_func,
                                            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::moveConstruct_func);
              qword_29FE220 = (__int64)rbx::implementation::typed_holder<RBX::Axes>::destruct_func;
              __cxa_guard_release(&byte_29FE228);
            }
            v86 = value->value.holder;
            v87 = &xmmword_29FE210;
            if ( v86 != (const rbx::implementation::type_holder *)&xmmword_29FE210 )
            {
              data = value->value.data;
              if ( !v86 )
                goto LABEL_212;
              goto LABEL_211;
            }
          }
        }
        *(_DWORD *)value->value.data = *v85;
        goto LABEL_216;
      }
      v74 = value;
      value->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3int16>();
      if ( !(_BYTE)byte_29FE2E8 && __cxa_guard_acquire(&byte_29FE2E8) )
      {
        xmmword_29FE2D0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::moveConstruct_func);
        qword_29FE2E0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3int16>::destruct_func;
        __cxa_guard_release(&byte_29FE2E8);
      }
      v84 = value->value.holder;
      v76 = &xmmword_29FE2D0;
      if ( v84 != (const rbx::implementation::type_holder *)&xmmword_29FE2D0 )
      {
        if ( v84 )
        {
          v84->destruct(value->value.data);
          v74 = value;
          value->value.holder = 0;
        }
        *(_WORD *)&value->value.data[4] = v83[2];
        *(_DWORD *)value->value.data = *(_DWORD *)v83;
LABEL_215:
        v74->value.holder = (const rbx::implementation::type_holder *)v76;
        goto LABEL_216;
      }
      *(_WORD *)&value->value.data[4] = v83[2];
      *(_DWORD *)value->value.data = *(_DWORD *)v83;
LABEL_216:
      v89 = (volatile signed __int32 *)k[1];
      if ( k[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(k[1] + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 16LL))(v89);
          if ( !_InterlockedSub(v89 + 3, 1u) )
LABEL_219:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 24LL))(v89);
        }
      }
      return (char)v6;
    case 6:
      if ( v123 )
      {
        v14 = (unsigned __int64)lua_topointer(L, luaIndex);
        if ( v14 )
        {
          v15 = *(_QWORD *)v123;
          v16 = (__int64)(*((_QWORD *)v123 + 1) - *(_QWORD *)v123) >> 4;
          if ( *((_QWORD *)v123 + 3) >= (unsigned __int64)(3 * v16) >> 2 )
          {
            v17 = v14;
            RBX::detail::DenseHashTable<void const*,std::pair<void const*,bool>,RBX::detail::ItemInterfaceMap<void const*,bool>,boost::hash<void const*>,std::equal_to<void const*>>::rehash((RBX::detail::DenseHashTable<const void *,std::pair<const void *,bool>,RBX::detail::ItemInterfaceMap<const void *,bool>,boost::hash<const void *>,std::equal_to<const void *> > *)v123);
            v14 = v17;
            v15 = *(_QWORD *)v123;
            v16 = (__int64)(*((_QWORD *)v123 + 1) - *(_QWORD *)v123) >> 4;
          }
          v18 = v16 - 1;
          v19 = v14 + (v14 >> 3);
          v20 = 0;
          while ( 1 )
          {
            v21 = v18 & v19;
            v22 = v15 + 16 * v21;
            if ( *(_QWORD *)v22 == *((_QWORD *)v123 + 4) )
              break;
            if ( *(_QWORD *)v22 == v14 )
              goto LABEL_184;
            v19 = v20 + v21 + 1;
            if ( ++v20 > v18 )
            {
              v22 = 0;
              goto LABEL_28;
            }
          }
          *(_QWORD *)v22 = v14;
          ++*((_QWORD *)v123 + 3);
LABEL_184:
          if ( *(_BYTE *)(v22 + 8) )
          {
            if ( !(_BYTE)v6 )
              RBX::throw_runtime_error("tables cannot be cyclic");
            *(_QWORD *)other.value.data = operator new(0x40u);
            *(_OWORD *)&other._type = xmmword_3E67B0;
            strcpy((char *)(*(_QWORD *)other.value.data + 16LL), "ies belong to the same table ***");
            **(_OWORD **)other.value.data = _mm_loadu_si128((const __m128i *)&xmmword_44F95F);
            value->_type = RBX::Reflection::Type::getSingleton<std::string>();
            rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
              &value->value,
              (std::string *)&other);
LABEL_53:
            if ( ((__int64)other._type & 1) != 0 )
              operator delete(*(void **)other.value.data);
            goto LABEL_181;
          }
LABEL_28:
          v124 = v14;
          *(_BYTE *)(v22 + 8) = 1;
        }
        else
        {
          v124 = 0;
        }
      }
      else
      {
        v124 = 0;
      }
      v32 = lua_objlen(L, luaIndex);
      args = v32;
      if ( !lua_checkstack(L, 3) )
        RBX::throw_runtime_error("Unable to make room on stack to bridge value");
      LODWORD(v33) = 0;
      if ( (_BYTE)v6 )
      {
        lua_pushvalue(L, -1);
        lua_pushnil(L);
        v34 = 0;
        while ( lua_next(L, -2) )
        {
          ++v34;
          lua_settop(L, -2);
        }
        lua_settop(L, -2);
        v33 = v34 != v32;
      }
      if ( !v33 && v32 > 0 )
      {
        boost::make_shared<std::vector<RBX::Reflection::Variant>,int const&>(&args);
        if ( args > 0 )
        {
          v35 = (char)v6;
          v36 = 0;
          v37 = v35;
          for ( i = 0; i < args; ++i )
          {
            v39 = (RBX::Reflection::Variant *)&other._type->_vptr$Descriptor[v36];
            lua_rawgeti(L, luaIndex, i + 1);
            if ( stru_2A0D3C0.value && lua_gettop(L) >= 301 )
              RBX::throw_runtime_error("Max lua stack size reached");
            RBX::Lua::LuaArguments::getRec(L, -1, v39, 0, v123, v37);
            lua_settop(L, -2);
            v36 += 14;
          }
        }
        k[0] = (size_t)other._type;
        k[1] = (size_t)other.value.holder;
        if ( other.value.holder )
          _InterlockedAdd((volatile signed __int32 *)&other.value.holder->moveConstruct, 1u);
        value->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
          &value->value,
          (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)k);
        v40 = (volatile signed __int32 *)k[1];
        if ( k[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(k[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
            if ( !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
          }
        }
        v41 = (volatile signed __int32 *)other.value.holder;
        if ( other.value.holder )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&other.value.holder->moveConstruct, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
            if ( !_InterlockedSub(v41 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
          }
        }
        v42 = v124;
        if ( !v123 )
        {
LABEL_181:
          LOBYTE(v6) = 1;
          return (char)v6;
        }
LABEL_172:
        if ( !v42 )
          goto LABEL_181;
        v63 = (__int64 *)v123;
        v64 = *(_QWORD *)v123;
        v65 = (__int64)(*((_QWORD *)v123 + 1) - *(_QWORD *)v123) >> 4;
        if ( *((_QWORD *)v123 + 3) >= (unsigned __int64)(3 * v65) >> 2 )
        {
          RBX::detail::DenseHashTable<void const*,std::pair<void const*,bool>,RBX::detail::ItemInterfaceMap<void const*,bool>,boost::hash<void const*>,std::equal_to<void const*>>::rehash((RBX::detail::DenseHashTable<const void *,std::pair<const void *,bool>,RBX::detail::ItemInterfaceMap<const void *,bool>,boost::hash<const void *>,std::equal_to<const void *> > *)v123);
          v42 = v124;
          v64 = *v63;
          v65 = (v63[1] - *v63) >> 4;
        }
        v66 = v65 - 1;
        v67 = v63[4];
        v68 = v66 & (v42 + (v42 >> 3));
        v69 = 16 * v68;
        v70 = *(_QWORD *)(v64 + 16 * v68);
        if ( v70 == v67 )
        {
LABEL_179:
          *(_QWORD *)(v64 + v69) = v42;
          ++*((_QWORD *)v123 + 3);
        }
        else
        {
          v71 = 1;
          while ( v70 != v42 )
          {
            v68 = v66 & (v71 + v68);
            v69 = 16 * v68;
            v70 = *(_QWORD *)(v64 + 16 * v68);
            ++v71;
            if ( v70 == v67 )
              goto LABEL_179;
          }
        }
        *(_BYTE *)(v64 + 16 * v68 + 8) = 0;
        goto LABEL_181;
      }
      v130 = v33;
      if ( luaIndex <= 0 )
        idx = luaIndex + lua_gettop(L) + 1;
      lua_pushnil(L);
      v43 = 0;
      v128 = 0;
      v129 = (int)v6;
      while ( lua_next(L, idx) )
      {
        *(_OWORD *)k = 0;
        ptr = 0;
        switch ( lua_type(L, -2) )
        {
          case 3:
            if ( !v130 )
              goto LABEL_311;
            other._type = (const RBX::Reflection::Type *)&off_2876B38;
            v143[0] = &off_2876B60;
            std::ios_base::init((std::ios_base *)v143, &other.value);
            v143[17] = 0;
            v144 = -1;
            other._type = (const RBX::Reflection::Type *)&off_2876AC8;
            v143[0] = off_2876AF0;
            std::streambuf::basic_streambuf(&other.value);
            other.value.holder = (const rbx::implementation::type_holder *)&off_28753A8;
            memset(&other.value.data[56], 0, 32);
            *(_DWORD *)&other.value.data[88] = 16;
            v44 = lua_tointegerx(L, -2, 0);
            std::ostream::operator<<(&other, v44);
            std::stringbuf::str((__int64)&dest, (__int64)&other.value);
            if ( (k[0] & 1) != 0 )
            {
              *(_BYTE *)ptr = 0;
              k[1] = 0;
            }
            else
            {
              LOWORD(k[0]) = 0;
            }
            std::string::reserve(k, 0);
            ptr = v127;
            *(__m128i *)k = _mm_loadu_si128(&dest);
            other._type = (const RBX::Reflection::Type *)&off_2876AC8;
            v143[0] = off_2876AF0;
            other.value.holder = (const rbx::implementation::type_holder *)&off_28753A8;
            if ( (other.value.data[56] & 1) != 0 )
              operator delete(*(void **)&other.value.data[72]);
            std::streambuf::~streambuf(&other.value);
            std::ostream::~ostream(&other, ::data);
            std::ios::~ios(v143);
            goto LABEL_132;
          case 4:
            v45 = lua_tolstring(L, -2, (size_t *)&other);
            std::string::assign(k, v45, other._type);
            goto LABEL_132;
          case 5:
            if ( !stru_2A0D3A8.value )
              goto LABEL_296;
            v120 = v43;
            other._type = RBX::Reflection::Type::getSingleton<void>();
            other.value.holder = 0;
            RBX::Lua::LuaArguments::getUserDataVariantFromLuaStack(L, 0xFFFFFFFE, &other);
            tag = other._type->tag;
            if ( (*(_BYTE *)tag & 1) != 0 )
              v47 = (const char *)*((_QWORD *)tag + 2);
            else
              v47 = (char *)tag + 1;
            dest = 0;
            v127 = 0;
            v48 = strlen(v47);
            if ( v48 >= 0xFFFFFFFFFFFFFFF0LL )
            {
              std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_311:
              if ( !stru_2A0D3A8.value )
                RBX::throw_runtime_error("Cannot convert mixed or non-array tables: keys must be strings");
              RBX::throw_runtime_error("Invalid table key type used");
            }
            v49 = v48;
            if ( v48 >= 0x17 )
            {
              v50 = value;
              v51 = (v48 + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v6 = (__int8 *)operator new(v51);
              v127 = v6;
              dest.m128i_i64[0] = v51 | 1;
              dest.m128i_i64[1] = v49;
              value = v50;
            }
            else
            {
              dest.m128i_i8[0] = 2 * v48;
              v6 = &dest.m128i_i8[1];
              if ( !v48 )
                goto LABEL_119;
            }
            memcpy(v6, v47, v49);
LABEL_119:
            v6[v49] = 0;
            std::string::basic_string(v140, &dest);
            v43 = v120;
            RBX::Lua::LuaArguments::getKeyStringFromLuaStack((__int64)&v138, L, (__int64)v140);
            LOBYTE(v6) = v129;
            if ( (k[0] & 1) != 0 )
            {
              *(_BYTE *)ptr = 0;
              k[1] = 0;
            }
            else
            {
              LOWORD(k[0]) = 0;
            }
            std::string::reserve(k, 0);
            ptr = v139;
            *(__m128i *)k = _mm_load_si128(&v138);
            v138 = 0;
            v139 = 0;
            if ( (v140[0] & 1) != 0 )
              operator delete(v141);
            if ( (dest.m128i_i8[0] & 1) != 0 )
              operator delete(v127);
            if ( other.value.holder )
              other.value.holder->destruct(other.value.data);
LABEL_132:
            other._type = RBX::Reflection::Type::getSingleton<void>();
            other.value.holder = 0;
            if ( stru_2A0D3C0.value && lua_gettop(L) >= 301 )
              RBX::throw_runtime_error("Max lua stack size reached");
            RBX::Lua::LuaArguments::getRec(L, -1, &other, 0, v123, (bool)v6);
            if ( !v128 )
            {
              v52 = boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
              v53 = dest.m128i_i64[1];
              v128 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)dest.m128i_i64[0];
              dest = 0;
              if ( v43 )
              {
                if ( !_InterlockedSub(v43 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v43 + 16LL))(
                    v43,
                    0xFFFFFFFFLL,
                    v52.pn.pi_);
                  if ( !_InterlockedSub(v43 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
                }
              }
              v54 = (volatile signed __int32 *)dest.m128i_i64[1];
              if ( dest.m128i_i64[1] )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)(dest.m128i_i64[1] + 8), 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v54 + 16LL))(
                    v54,
                    0xFFFFFFFFLL,
                    v52.pn.pi_);
                  if ( !_InterlockedSub(v54 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
                }
              }
              v43 = (volatile signed __int32 *)v53;
            }
            v55 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            v128,
                            k);
            *((_QWORD *)v55 + 3) = other._type;
            if ( &other != (RBX::Reflection::Variant *)(v55 + 24) )
            {
              v56 = *((_QWORD *)v55 + 4);
              if ( v56 )
              {
                (*(void (__fastcall **)(char *))(v56 + 16))(v55 + 40);
                *((_QWORD *)v55 + 4) = 0;
              }
              if ( other.value.holder )
              {
                other.value.holder->moveConstruct(other.value.data, v55 + 40);
                v57 = other.value.holder;
                *((_QWORD *)v55 + 4) = other.value.holder;
                if ( v57 )
                {
                  v57->destruct(other.value.data);
                  other.value.holder = 0;
                }
              }
            }
            other._type = RBX::Reflection::Type::getSingleton<void>();
            if ( other.value.holder )
            {
              other.value.holder->destruct(other.value.data);
              other.value.holder = 0;
            }
            lua_settop(L, -2);
            if ( other.value.holder )
              other.value.holder->destruct(other.value.data);
            if ( (k[0] & 1) != 0 )
              operator delete(ptr);
            break;
          case 6:
            if ( !stru_2A0D3A8.value )
              goto LABEL_296;
            v136 = 0;
            v137 = 0;
            strcpy((char *)&v136, "\nTable");
            RBX::Lua::LuaArguments::getKeyStringFromLuaStack((__int64)&other, L, (__int64)&v136);
            if ( (k[0] & 1) != 0 )
            {
              *(_BYTE *)ptr = 0;
              k[1] = 0;
            }
            else
            {
              LOWORD(k[0]) = 0;
            }
            std::string::reserve(k, 0);
            ptr = *(void **)other.value.data;
            *(__m128i *)k = _mm_load_si128((const __m128i *)&other);
            memset(&other, 0, 24);
            if ( (v136 & 1) != 0 )
              operator delete(v137);
            goto LABEL_132;
          case 8:
            if ( !stru_2A0D3A8.value )
              goto LABEL_296;
            v132[8] = 0;
            v133 = 0;
            v134 = 0;
            v135 = 0;
            v131 = 16;
            strcpy(v132, "Functio");
            RBX::Lua::LuaArguments::getKeyStringFromLuaStack((__int64)&other, L, (__int64)&v131);
            if ( (k[0] & 1) != 0 )
            {
              *(_BYTE *)ptr = 0;
              k[1] = 0;
            }
            else
            {
              LOWORD(k[0]) = 0;
            }
            std::string::reserve(k, 0);
            ptr = *(void **)other.value.data;
            *(__m128i *)k = _mm_load_si128((const __m128i *)&other);
            memset(&other, 0, 24);
            if ( (v131 & 1) != 0 )
              operator delete(v135);
            goto LABEL_132;
          default:
            if ( stru_2A0D3A8.value )
              RBX::throw_runtime_error("Invalid table key type used");
LABEL_296:
            RBX::throw_runtime_error("Cannot convert mixed or non-array tables: keys must be strings");
        }
      }
      if ( v128 )
      {
        other._type = (const RBX::Reflection::Type *)v128;
        other.value.holder = (const rbx::implementation::type_holder *)v43;
        if ( v43 )
          _InterlockedAdd(v43 + 2, 1u);
        value->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
          &value->value,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&other);
        v60 = (volatile signed __int32 *)other.value.holder;
        if ( other.value.holder )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&other.value.holder->moveConstruct, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
            if ( !_InterlockedSub(v60 + 3, 1u) )
              goto LABEL_166;
          }
        }
      }
      else
      {
        boost::make_shared<std::vector<RBX::Reflection::Variant> const>();
        value->_type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
        rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
          &value->value,
          (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)&other);
        v60 = (volatile signed __int32 *)other.value.holder;
        if ( other.value.holder )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&other.value.holder->moveConstruct, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
            if ( !_InterlockedSub(v60 + 3, 1u) )
LABEL_166:
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
          }
        }
      }
      v42 = v124;
      if ( v43 )
      {
        if ( !_InterlockedSub(v43 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Reflection::Variant *, __int64, __int64, unsigned __int64))(*(_QWORD *)v43 + 16LL))(
            v43,
            &other,
            v58,
            v59,
            v42);
          v42 = v124;
          if ( !_InterlockedSub(v43 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Reflection::Variant *, __int64, __int64, unsigned __int64))(*(_QWORD *)v43 + 24LL))(
              v43,
              &other,
              v61,
              v62,
              v42);
            v42 = v124;
          }
        }
      }
      if ( !v123 )
        goto LABEL_181;
      goto LABEL_172;
    case 8:
      RBX::Lua::lua_tofunction((RBX::Lua::WeakFunctionRef *)&other, L, luaIndex);
      value->_type = RBX::Reflection::Type::getSingleton<RBX::Lua::WeakFunctionRef>();
      if ( !(_BYTE)byte_2A0D688 && __cxa_guard_acquire(&byte_2A0D688) )
      {
        xmmword_2A0D670 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::moveConstruct_func);
        qword_2A0D680 = (__int64)rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::destruct_func;
        __cxa_guard_release(&byte_2A0D688);
      }
      v25 = value->value.holder;
      if ( v25 == (const rbx::implementation::type_holder *)&xmmword_2A0D670 )
      {
        RBX::Lua::WeakFunctionRef::operator=(
          (RBX::Lua::WeakFunctionRef *)value->value.data,
          (const RBX::Lua::WeakFunctionRef *)&other);
      }
      else
      {
        if ( v25 )
        {
          v25->destruct(value->value.data);
          value->value.holder = 0;
        }
        RBX::Lua::WeakFunctionRef::WeakFunctionRef(
          (RBX::Lua::WeakFunctionRef *)value->value.data,
          (const RBX::Lua::WeakFunctionRef *)&other);
        value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A0D670;
      }
      RBX::Lua::WeakFunctionRef::~WeakFunctionRef((RBX::Lua::WeakFunctionRef *)&other);
      goto LABEL_181;
    default:
      other._type = RBX::Reflection::Type::getSingleton<void>();
      other.value.holder = 0;
      value->_type = other._type;
      if ( &other != value )
      {
        v12 = value->value.holder;
        if ( v12 )
        {
          v12->destruct(value->value.data);
          value->value.holder = 0;
          if ( other.value.holder )
          {
            other.value.holder->moveConstruct(other.value.data, value->value.data);
            v13 = other.value.holder;
            value->value.holder = other.value.holder;
            if ( v13 )
            {
              v13->destruct(other.value.data);
              other.value.holder = 0;
            }
          }
        }
      }
      other._type = RBX::Reflection::Type::getSingleton<void>();
      if ( other.value.holder )
      {
LABEL_18:
        other.value.holder->destruct(other.value.data);
        other.value.holder = 0;
      }
      goto LABEL_181;
  }
}


// Address: 0x11703d0 | Name: _ZN3RBX3Lua12LuaArguments15pushReturnValueERKNS_10Reflection7VariantEP9lua_State
int __fastcall RBX::Lua::LuaArguments::pushReturnValue(const RBX::Reflection::Variant *value, lua_State *const L)
{
  const RBX::Reflection::Type *type; // rbx

  type = value->_type;
  if ( type == RBX::Reflection::Type::getSingleton<void>() )
    return 0;
  if ( !lua_checkstack(L, 4) )
    RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
  return RBX::withVariantValue<RBX::Lua::ArgumentPusher>(value, (RBX::Lua::ArgumentPusher)L);
}


// Address: 0x1170420 | Name: _ZN3RBX3Lua12LuaArguments21convertToReturnValuesERKNS_10Reflection7VariantE
boost::shared_ptr<RBX::Reflection::Tuple> *__fastcall RBX::Lua::LuaArguments::convertToReturnValues(
        boost::shared_ptr<RBX::Reflection::Tuple> *a1,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // rbx
  std::vector<RBX::Reflection::Variant> *v3; // rbx
  RBX::Reflection::Variant **px; // rax
  RBX::Reflection::Variant *v5; // rbx
  const rbx::implementation::type_holder *holder; // rax
  const rbx::implementation::type_holder *v7; // rax
  RBX::Reflection::Tuple *v8; // rax
  boost::shared_ptr<RBX::Reflection::Tuple> v9; // xmm0
  boost::shared_ptr<RBX::Reflection::Tuple> v11; // [rsp+0h] [rbp-38h] BYREF

  *a1 = 0;
  type = value->_type;
  if ( type == RBX::Reflection::Type::getSingleton<void>() )
  {
    v8 = (RBX::Reflection::Tuple *)operator new(0x18u);
    *(_OWORD *)v8 = 0;
    *((_QWORD *)v8 + 2) = 0;
    boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v11, v8);
    v9 = v11;
    v11.px = 0;
    *a1 = v9;
  }
  else
  {
    v3 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
    std::vector<RBX::Reflection::Variant>::vector(v3, 1u);
    boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v11, v3);
    px = (RBX::Reflection::Variant **)v11.px;
    v11.px = 0;
    *a1 = (boost::shared_ptr<RBX::Reflection::Tuple>)__PAIR128__((unsigned __int64)v11.pn.pi_, (unsigned __int64)px);
    v5 = *px;
    v5->_type = value->_type;
    if ( v5 != value )
    {
      holder = v5->value.holder;
      if ( holder )
      {
        holder->destruct(v5->value.data);
        v5->value.holder = 0;
      }
      v7 = value->value.holder;
      if ( v7 )
      {
        v7->construct(value->value.data, v5->value.data);
        v5->value.holder = value->value.holder;
      }
    }
  }
  return a1;
}


// Address: 0x1170560 | Name: _ZN3RBX10Reflection12getEnumValueERKNS0_14EnumDescriptorEP9lua_StateiPi
bool __fastcall RBX::Reflection::getEnumValue(
        const RBX::Reflection::EnumDescriptor *desc,
        lua_State *L,
        int index,
        int *result)
{
  int v6; // eax
  __int64 *v7; // rax
  __int64 v8; // rax
  int v9; // eax
  bool v10; // r12
  const char *v11; // rax
  int v13[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  v6 = lua_type(L, index);
  if ( v6 == 3 )
  {
    v13[0] = (int)lua_tonumberx(L, index, 0);
    if ( RBX::Reflection::EnumDescriptor::mapIntValue(desc, v13[0], v13) )
    {
      v9 = v13[0];
LABEL_12:
      *result = v9;
      return 1;
    }
    return 0;
  }
  if ( v6 != 4 )
  {
    if ( v6 == 5 )
    {
      v7 = (__int64 *)lua_touserdatatagged(L, index, dword_29D54E0);
      if ( v7 )
      {
        v8 = *v7;
        if ( *(const RBX::Reflection::EnumDescriptor **)(v8 + 40) == desc )
          goto LABEL_11;
      }
    }
    return 0;
  }
  v10 = 0;
  v11 = lua_tolstring(L, index, 0);
  if ( v11 )
  {
    v8 = (*(__int64 (__fastcall **)(const RBX::Reflection::EnumDescriptor *, const char *))(*(_QWORD *)desc + 16LL))(
           desc,
           v11);
    if ( v8 )
    {
LABEL_11:
      v9 = *(_DWORD *)(v8 + 48);
      goto LABEL_12;
    }
    return 0;
  }
  return v10;
}


// Address: 0x1170620 | Name: _ZN3RBX10Reflection12LuaArgHelperIbvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIbEE
bool __fastcall RBX::Reflection::LuaArgHelper<bool,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<bool> *defaultArg)
{
  int v8; // r13d

  if ( index <= numArgs && (v8 = index + offset, lua_type(L, index + offset) == 1) )
    return lua_toboolean(L, v8) != 0;
  else
    return RBX::Reflection::useVariantOrDefault<bool>(L, offset, index, numArgs, defaultArg);
}


// Address: 0x1170690 | Name: _ZN3RBX10Reflection12LuaArgHelperIbvE4pushEP9lua_Stateb
int __fastcall RBX::Reflection::LuaArgHelper<bool,void>::push(lua_State *L, bool value)
{
  lua_pushboolean(L, value);
  return 1;
}


// Address: 0x11706a0 | Name: _ZN3RBX10Reflection12LuaArgHelperIivE3getEP9lua_StateiiiRKN5boost10scoped_ptrIiEE
int __fastcall RBX::Reflection::LuaArgHelper<int,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<int> *defaultArg)
{
  int v8; // r13d
  lua_Number v9; // xmm0_8

  if ( index > numArgs )
    return RBX::Reflection::useVariantOrDefault<int>(L, offset, index, numArgs, defaultArg);
  v8 = index + offset;
  if ( lua_type(L, index + offset) != 3 )
    return RBX::Reflection::useVariantOrDefault<int>(L, offset, index, numArgs, defaultArg);
  v9 = lua_tonumberx(L, v8, 0);
  return (int)(v9 + dbl_3E7240[v9 >= 0.0]);
}


// Address: 0x1170730 | Name: _ZN3RBX10Reflection12LuaArgHelperIivE4pushEP9lua_Statei
int __fastcall RBX::Reflection::LuaArgHelper<int,void>::push(lua_State *L, int value)
{
  lua_Number v2; // xmm1_8

  lua_pushnumber(L, (double)value, v2);
  return 1;
}


// Address: 0x1170750 | Name: _ZN3RBX10Reflection12LuaArgHelperIlvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIlEE
int64_t __fastcall RBX::Reflection::LuaArgHelper<long,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<long> *defaultArg)
{
  int v8; // r13d
  double v9; // xmm0_8

  if ( index > numArgs )
    return RBX::Reflection::useVariantOrDefault<long>(L, offset, index, numArgs, defaultArg);
  v8 = index + offset;
  if ( lua_type(L, index + offset) != 3 )
    return RBX::Reflection::useVariantOrDefault<long>(L, offset, index, numArgs, defaultArg);
  v9 = lua_tonumberx(L, v8, 0);
  return llround(v9);
}


// Address: 0x11707c0 | Name: _ZN3RBX10Reflection12LuaArgHelperIlvE4pushEP9lua_Statel
int __fastcall RBX::Reflection::LuaArgHelper<long,void>::push(lua_State *L, int64_t value)
{
  lua_Number v2; // xmm1_8

  lua_pushnumber(L, (double)(int)value, v2);
  return 1;
}


// Address: 0x11707e0 | Name: _ZN3RBX10Reflection12LuaArgHelperIfvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIfEE
float __fastcall RBX::Reflection::LuaArgHelper<float,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<float> *defaultArg)
{
  int v8; // r13d

  if ( index <= numArgs && (v8 = index + offset, lua_type(L, index + offset) == 3) )
    return lua_tonumberx(L, v8, 0);
  else
    return RBX::Reflection::useVariantOrDefault<float>(L, offset, index, numArgs, defaultArg);
}


// Address: 0x1170850 | Name: _ZN3RBX10Reflection12LuaArgHelperIfvE4pushEP9lua_Statef
__int64 __fastcall RBX::Reflection::LuaArgHelper<float,void>::push(lua_State *L, float a2, lua_Number value)
{
  lua_pushnumber(L, a2, value);
  return 1;
}


// Address: 0x1170870 | Name: _ZN3RBX10Reflection12LuaArgHelperIdvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIdEE
double __fastcall RBX::Reflection::LuaArgHelper<double,void>::get(
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<double> *defaultArg)
{
  int v8; // r13d

  if ( index <= numArgs && (v8 = index + offset, lua_type(L, index + offset) == 3) )
    return lua_tonumberx(L, v8, 0);
  else
    return RBX::Reflection::useVariantOrDefault<double>(L, offset, index, numArgs, defaultArg);
}


// Address: 0x11708e0 | Name: _ZN3RBX10Reflection12LuaArgHelperIdvE4pushEP9lua_Stated
__int64 __fastcall RBX::Reflection::LuaArgHelper<double,void>::push(lua_State *L, lua_Number a2, lua_Number value)
{
  lua_pushnumber(L, a2, value);
  return 1;
}


// Address: 0x11708f0 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_3Lua13EventInstanceEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::Lua::EventInstance *__fastcall RBX::Reflection::LuaArgHelper<RBX::Lua::EventInstance,void>::get(
        RBX::Lua::EventInstance *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Lua::EventInstance> *defaultArg)
{
  const boost::scoped_ptr<RBX::Lua::EventInstance> *v6; // rbx
  int v9; // ecx
  unsigned int v12; // ebx
  __int64 v14; // rsi
  const RBX::Reflection::EventDescriptor **v15; // rax
  __int64 v16; // rdx
  const RBX::Reflection::EventDescriptor **v17; // r14
  boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *v18; // rcx
  boost::detail::sp_counted_base *v19; // rax
  boost::detail::sp_counted_base *v20; // rbp
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_counted_base *v22; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v25; // r14
  __int64 v26; // rdx
  __int64 v27; // [rsp+8h] [rbp-40h]

  v6 = defaultArg;
  v9 = offset;
  if ( index > numArgs )
  {
LABEL_2:
    RBX::Reflection::useVariantOrDefault<RBX::Lua::EventInstance>(retstr, L, v9, index, numArgs, v6);
    return retstr;
  }
  v27 = (unsigned int)offset;
  v12 = offset + index;
  RBX::Lua::EventInstance::EventInstance(retstr);
  v14 = v12;
  v15 = (const RBX::Reflection::EventDescriptor **)lua_touserdatatagged(L, v12, typeId);
  v17 = v15;
  if ( !v15 )
  {
    pi = retstr->source.pn.pi_;
    if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v25 = retstr->signalWrapper.pn.pi_;
    v6 = defaultArg;
    v9 = v27;
    if ( v25 )
    {
      if ( !_InterlockedSub(&v25->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, __int64, __int64))v25->_vptr$sp_counted_base
         + 2))(
          v25,
          v14,
          v16,
          v27);
        v9 = v27;
        if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, __int64, __int64))v25->_vptr$sp_counted_base
           + 3))(
            v25,
            v14,
            v26,
            v27);
          v9 = v27;
        }
      }
    }
    goto LABEL_2;
  }
  retstr->descriptor = *v15;
  v18 = (boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *)v15[1];
  v19 = (boost::detail::sp_counted_base *)v15[2];
  if ( v19 )
    _InterlockedAdd(&v19->use_count_, 1u);
  retstr->signalWrapper.px = v18;
  v20 = retstr->signalWrapper.pn.pi_;
  retstr->signalWrapper.pn.pi_ = v19;
  if ( v20 )
  {
    if ( !_InterlockedSub(&v20->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  retstr->source.px = (boost::weak_ptr<RBX::Instance>::element_type *)v17[3];
  v21 = (boost::detail::sp_counted_base *)v17[4];
  v22 = retstr->source.pn.pi_;
  if ( v21 != v22 )
  {
    if ( v21 )
    {
      _InterlockedAdd(&v21->weak_count_, 1u);
      v22 = retstr->source.pn.pi_;
    }
    if ( v22 && !_InterlockedSub(&v22->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    retstr->source.pn.pi_ = v21;
  }
  *(_QWORD *)&retstr->eventInfo.isScriptable = v17[7];
  *(_OWORD *)&retstr->eventInfo.eventName = *(_OWORD *)(v17 + 5);
  return retstr;
}


// Address: 0x1170af0 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_3Lua13EventInstanceEvE4pushEP9lua_StateRKS3_
int __fastcall RBX::Reflection::LuaArgHelper<RBX::Lua::EventInstance,void>::push(
        lua_State *L,
        const RBX::Lua::EventInstance *value)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::weak_ptr<RBX::Instance>::element_type *px; // r15
  boost::detail::sp_counted_base *v4; // rbx
  char *v5; // rax
  RBX::Lua::EventInfo eventInfo; // [rsp+0h] [rbp-48h]
  __int128 v8; // [rsp+20h] [rbp-28h]

  v8 = *(_OWORD *)&value->descriptor;
  pi = value->signalWrapper.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  px = value->source.px;
  v4 = value->source.pn.pi_;
  if ( v4 )
    _InterlockedAdd(&v4->weak_count_, 1u);
  eventInfo = value->eventInfo;
  v5 = (char *)RBX::Lua::allocUserData(L, off_285A6A8, 0x40u, typeId);
  *(_OWORD *)v5 = v8;
  *((_QWORD *)v5 + 2) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)v5 + 3) = px;
  *((_QWORD *)v5 + 4) = v4;
  if ( !v4 )
  {
    *(RBX::Lua::EventInfo *)(v5 + 40) = eventInfo;
    if ( !pi )
      return 1;
    goto LABEL_11;
  }
  _InterlockedAdd(&v4->weak_count_, 1u);
  *(RBX::Lua::EventInfo *)(v5 + 40) = eventInfo;
  if ( !_InterlockedSub(&v4->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  if ( pi )
  {
LABEL_11:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return 1;
}


// Address: 0x1170c50 | Name: _ZN3RBX10Reflection12LuaArgHelperINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS8_EE
__int64 __fastcall RBX::Reflection::LuaArgHelper<std::string,void>::get(
        __int64 a1,
        lua_State_0 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  const char *v8; // rax
  size_t v9; // r14
  const char *v10; // r15
  void *v11; // rbp
  int idx; // [rsp+Ch] [rbp-3Ch]
  size_t n[7]; // [rsp+10h] [rbp-38h] BYREF

  if ( (int)a4 <= (int)a5 )
  {
    idx = a4 + a3;
    if ( lua_type(a2, a4 + a3) == 4 )
    {
      v8 = lua_tolstring(a2, idx, n);
      v9 = n[0];
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(a1);
        JUMPOUT(0x1170D46);
      }
      v10 = v8;
      if ( v9 >= 0x17 )
      {
        v11 = operator new((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
        *(_QWORD *)(a1 + 16) = v11;
        *(_QWORD *)a1 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *(_QWORD *)(a1 + 8) = v9;
      }
      else
      {
        *(_BYTE *)a1 = 2 * v9;
        v11 = (void *)(a1 + 1);
        if ( !v9 )
          goto LABEL_10;
      }
      memcpy(v11, v10, v9);
LABEL_10:
      *((_BYTE *)v11 + v9) = 0;
      return a1;
    }
  }
  RBX::Reflection::useVariantOrDefault<std::string>(a1, a2, a3, a4, a5);
  return a1;
}


// Address: 0x1170d50 | Name: _ZN3RBX10Reflection12LuaArgHelperINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEvE4pushEP9lua_StateRKS8_
int __fastcall RBX::Reflection::LuaArgHelper<std::string,void>::push(lua_State *L, const std::string *value)
{
  RBX::Lua::lua_pushstring(L, value);
  return 1;
}


// Address: 0x1170d60 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_15ProtectedStringEvE4pushEP9lua_StateRKS2_
int __fastcall RBX::Reflection::LuaArgHelper<RBX::ProtectedString,void>::push(
        lua_State *L,
        const RBX::ProtectedString *value)
{
  if ( unk_4C24D4 )
    value = RBX::SharedString::getContents((const RBX::SharedString *)value + 6);
  RBX::Lua::lua_pushstring(L, value);
  return 1;
}


// Address: 0x1170d90 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrINS_8InstanceEEEvE3getEP9lua_StateiiiRKNS2_10scoped_ptrIS5_EE
boost::shared_ptr<RBX::Instance> *__fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<RBX::Instance>,void>::get(
        boost::shared_ptr<RBX::Instance> *a1,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        boost::scoped_ptr<boost::shared_ptr<RBX::Instance> > *defaultArg)
{
  unsigned int v10; // r14d
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  volatile signed __int32 *pi; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  boost::scoped_ptr<boost::shared_ptr<RBX::Instance> > *v21; // [rsp+0h] [rbp-38h]

  if ( index > numArgs )
    goto LABEL_10;
  v21 = defaultArg;
  v10 = offset + index;
  v11 = lua_type(L, offset + index);
  if ( v11 == 5 )
  {
    *a1 = 0;
    v12 = v10;
    if ( RBX::Lua::InstanceBridge::tryGetInstance(L, v10, a1) )
      return a1;
    pi = (volatile signed __int32 *)a1->pn.pi_;
    defaultArg = v21;
    if ( pi )
    {
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64, __int64, boost::scoped_ptr<boost::shared_ptr<RBX::Instance> > *))(*(_QWORD *)pi + 16LL))(
          pi,
          v12,
          v13,
          v14,
          v15,
          v21);
        defaultArg = v21;
        if ( !_InterlockedSub(pi + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64, __int64, boost::scoped_ptr<boost::shared_ptr<RBX::Instance> > *))(*(_QWORD *)pi + 24LL))(
            pi,
            v12,
            v17,
            v18,
            v19,
            v21);
          defaultArg = v21;
        }
      }
    }
LABEL_10:
    RBX::Reflection::useVariantOrDefault<boost::shared_ptr<RBX::Instance>>(L, offset, index, numArgs, defaultArg);
    return a1;
  }
  defaultArg = v21;
  if ( v11 )
    goto LABEL_10;
  *a1 = 0;
  return a1;
}


// Address: 0x1170e90 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrINS_8InstanceEEEvE4pushEP9lua_StateRKS5_
int __fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<RBX::Instance>,void>::push(
        lua_State *L,
        const boost::shared_ptr<RBX::Instance> *value)
{
  RBX::Lua::InstanceBridge::push(L, value);
  return 1;
}


// Address: 0x1170ea0 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEEvE3getEP9lua_StateiiiRKNS2_10scoped_ptrISC_EE
_OWORD *__fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,void>::get(
        _OWORD *a1,
        lua_State *L,
        __int64 offset,
        unsigned int index,
        int numArgs,
        boost::scoped_ptr<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > > *defaultArg)
{
  __int64 v8; // rbx
  int v9; // r14d
  int v10; // eax
  __int64 v11; // r13
  __int64 v12; // r15
  bool Instance; // r12
  _OWORD *v14; // r14
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > v15; // rax
  volatile signed __int32 *v16; // rbx
  __int128 v18; // xmm0
  int args; // [rsp+8h] [rbp-60h] BYREF
  int v20; // [rsp+Ch] [rbp-5Ch]
  __int128 v21; // [rsp+10h] [rbp-58h]
  int v22[2]; // [rsp+20h] [rbp-48h]
  int v23[2]; // [rsp+28h] [rbp-40h]
  boost::scoped_ptr<boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > > *v24; // [rsp+30h] [rbp-38h]

  v8 = index;
  if ( (int)index <= numArgs
    && (v9 = index + offset,
        *(_QWORD *)v22 = offset,
        v10 = lua_type(L, index + offset),
        LODWORD(offset) = v22[0],
        v10 == 6) )
  {
    *(_QWORD *)v23 = v8;
    v20 = numArgs;
    v24 = defaultArg;
    args = lua_objlen(L, v9);
    boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>,int &>(&args);
    v11 = 0;
    v12 = 0;
    do
    {
      if ( v12 >= args )
      {
        v18 = v21;
        *((_QWORD *)&v21 + 1) = 0;
        v14 = a1;
        *a1 = v18;
        *(_QWORD *)&v21 = 0;
        return v14;
      }
      lua_rawgeti(L, v9, ++v12);
      Instance = RBX::Lua::InstanceBridge::tryGetInstance(
                   L,
                   0xFFFFFFFF,
                   (boost::shared_ptr<RBX::Instance> *)(v11 + *(_QWORD *)v21));
      lua_settop(L, -2);
      v11 += 16;
    }
    while ( Instance );
    v14 = a1;
    v15 = RBX::Reflection::useVariantOrDefault<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>(
            L,
            v22[0],
            v23[0],
            v20,
            v24);
    v16 = (volatile signed __int32 *)*((_QWORD *)&v21 + 1);
    if ( *((_QWORD *)&v21 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, lua_State *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        L,
        v15.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
    return v14;
  }
  else
  {
    RBX::Reflection::useVariantOrDefault<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>(
      L,
      offset,
      v8,
      numArgs,
      defaultArg);
    return a1;
  }
}


// Address: 0x1171060 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEEvE4pushEP9lua_StateRKSC_
int __fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,void>::push(
        lua_State *L,
        const boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *values)
{
  const boost::shared_ptr<RBX::Instance> **px; // rbp
  const boost::shared_ptr<RBX::Instance> *v3; // rbx
  const boost::shared_ptr<RBX::Instance> *v4; // r15
  int v5; // ebp

  px = (const boost::shared_ptr<RBX::Instance> **)values->px;
  if ( values->px )
  {
    lua_createtable(L, (unsigned __int64)((char *)px[1] - (char *)*px) >> 4, 0);
    v3 = *px;
    v4 = px[1];
    if ( *px != v4 )
    {
      v5 = 1;
      do
      {
        RBX::Lua::InstanceBridge::push(L, v3);
        lua_rawseti(L, -2, v5);
        ++v3;
        ++v5;
      }
      while ( v4 != v3 );
    }
  }
  else
  {
    lua_createtable(L, 0, 0);
  }
  return 1;
}


// Address: 0x11710f0 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_3Lua15WeakFunctionRefEvE4pushEP9lua_StateRKS3_
int __fastcall RBX::Reflection::LuaArgHelper<RBX::Lua::WeakFunctionRef,void>::push(
        lua_State *L,
        const RBX::Lua::WeakFunctionRef *value)
{
  RBX::Lua::lua_pushweakfunctionref(L, value);
  return 1;
}


// Address: 0x1171100 | Name: _ZN3RBX10Reflection12LuaArgHelperINS_3Lua15WeakFunctionRefEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS3_EE
RBX::Lua::WeakFunctionRef *__fastcall RBX::Reflection::LuaArgHelper<RBX::Lua::WeakFunctionRef,void>::get(
        RBX::Lua::WeakFunctionRef *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Lua::WeakFunctionRef> *defaultArg)
{
  RBX::Reflection::useVariantOrDefault<RBX::Lua::WeakFunctionRef>(retstr, L, offset, index, numArgs, defaultArg);
  return retstr;
}


// Address: 0x1171110 | Name: _ZN3RBX10Reflection12LuaArgHelperINS0_7VariantEvE4pushEP9lua_StateRKS2_
int __fastcall RBX::Reflection::LuaArgHelper<RBX::Reflection::Variant,void>::push(
        lua_State *L,
        const RBX::Reflection::Variant *value)
{
  const RBX::Reflection::Type *type; // rbx

  type = value->_type;
  if ( type == RBX::Reflection::Type::getSingleton<void>() )
    return 0;
  if ( !lua_checkstack(L, 4) )
    RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
  return RBX::withVariantValue<RBX::Lua::ArgumentPusher>(value, (RBX::Lua::ArgumentPusher)L);
}


// Address: 0x1171160 | Name: _ZN3RBX10Reflection12LuaArgHelperINS0_7VariantEvE3getEP9lua_StateiiiRKN5boost10scoped_ptrIS2_EE
RBX::Reflection::Variant *__fastcall RBX::Reflection::LuaArgHelper<RBX::Reflection::Variant,void>::get(
        RBX::Reflection::Variant *__return_ptr retstr,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<RBX::Reflection::Variant> *defaultArg)
{
  RBX::Reflection::useVariantOrDefault<RBX::Reflection::Variant>(retstr, L, offset, index, numArgs, defaultArg);
  return retstr;
}


// Address: 0x1171170 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNS0_5TupleEEEvE3getEP9lua_StateiiiRKNS2_10scoped_ptrIS6_EE
boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **__fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<RBX::Reflection::Tuple const>,void>::get(
        boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **a1,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<boost::shared_ptr<const RBX::Reflection::Tuple> > *defaultArg)
{
  boost::shared_ptr<const RBX::Reflection::Tuple> *px; // rax
  boost::detail::sp_counted_base *pi; // rax
  _QWORD *v10; // rax
  int v11; // r15d
  __int64 v12; // r13
  __int64 v13; // rbp
  unsigned __int64 v14; // r12
  bool Rec; // bl
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  const RBX::Reflection::Type *v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v24; // [rsp+0h] [rbp-138h]
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *v25; // [rsp+8h] [rbp-130h]
  int v26; // [rsp+18h] [rbp-120h]
  __int128 visitedTables; // [rsp+20h] [rbp-118h] BYREF
  __int128 v28; // [rsp+30h] [rbp-108h] BYREF
  __int64 v29; // [rsp+40h] [rbp-F8h]
  RBX::Reflection::Variant args; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v31; // [rsp+100h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  if ( numArgs >= index )
  {
    LODWORD(args._type) = numArgs + 1 - index;
    boost::make_shared<RBX::Reflection::Tuple,int>((int *)&args);
    v10 = v24;
    if ( v24[1] != *v24 )
    {
      v11 = offset + index;
      v12 = 0;
      v13 = 16;
      v14 = 0;
      v26 = v11;
      do
      {
        args._type = RBX::Reflection::Type::getSingleton<void>();
        args.value.holder = 0;
        v28 = 0;
        visitedTables = 0;
        v29 = 0;
        Rec = RBX::Lua::LuaArguments::getRec(L, v11 + v14, &args, 1, &visitedTables, 0);
        if ( (_QWORD)visitedTables )
        {
          *((_QWORD *)&visitedTables + 1) = visitedTables;
          operator delete((void *)visitedTables);
        }
        if ( Rec )
        {
          v16 = *v24;
          v17 = v12 - *v24;
          *(_QWORD *)(*v24 + v13 - 16) = args._type;
          if ( (RBX::Reflection::Variant *)((char *)&args + v17) )
          {
            v18 = *(_QWORD *)(v16 + v13 - 8);
            if ( v18 )
            {
              (*(void (__fastcall **)(__int64))(v18 + 16))(v16 + v13);
              *(_QWORD *)(v16 + v13 - 8) = 0;
            }
            if ( args.value.holder )
            {
              args.value.holder->moveConstruct(args.value.data, (char *)(v16 + v13));
              *(_QWORD *)(v16 + v13 - 8) = args.value.holder;
              if ( args.value.holder )
              {
                args.value.holder->destruct(args.value.data);
                args.value.holder = 0;
              }
            }
          }
          args._type = RBX::Reflection::Type::getSingleton<void>();
          if ( args.value.holder )
          {
            args.value.holder->destruct(args.value.data);
            args.value.holder = 0;
          }
        }
        else
        {
          v19 = RBX::Reflection::Type::getSingleton<void>();
          visitedTables = (unsigned __int64)v19;
          v20 = *v24;
          v21 = v12 - *v24;
          *(_QWORD *)(*v24 + v13 - 16) = v19;
          if ( (__int128 *)((char *)&visitedTables + v21) )
          {
            v22 = *(_QWORD *)(v20 + v13 - 8);
            if ( v22 )
            {
              (*(void (__fastcall **)(__int64))(v22 + 16))(v20 + v13);
              *(_QWORD *)(v20 + v13 - 8) = 0;
              if ( *((_QWORD *)&visitedTables + 1) )
              {
                (*(void (__fastcall **)(__int128 *, __int64))(*((_QWORD *)&visitedTables + 1) + 8LL))(&v28, v20 + v13);
                *(_QWORD *)(v20 + v13 - 8) = *((_QWORD *)&visitedTables + 1);
                if ( *((_QWORD *)&visitedTables + 1) )
                {
                  (*(void (__fastcall **)(__int128 *))(*((_QWORD *)&visitedTables + 1) + 16LL))(&v28);
                  *((_QWORD *)&visitedTables + 1) = 0;
                }
              }
            }
          }
          *(_QWORD *)&visitedTables = RBX::Reflection::Type::getSingleton<void>();
          if ( *((_QWORD *)&visitedTables + 1) )
          {
            (*(void (__fastcall **)(__int128 *))(*((_QWORD *)&visitedTables + 1) + 16LL))(&v28);
            *((_QWORD *)&visitedTables + 1) = 0;
          }
          v11 = v26;
          if ( args.value.holder )
            args.value.holder->destruct(args.value.data);
        }
        ++v14;
        v10 = v24;
        v12 -= 112;
        v13 += 112;
      }
      while ( v14 < 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v24[1] - *v24) >> 4) );
    }
    *a1 = v10;
    a1[1] = v25;
  }
  else
  {
    px = defaultArg->px;
    if ( defaultArg->px )
    {
      *a1 = px->px;
      pi = px->pn.pi_;
      a1[1] = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
    }
    else
    {
      *(_OWORD *)a1 = 0;
    }
  }
  return a1;
}


// Address: 0x1171560 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNS0_5TupleEEEvE4pushEP9lua_StateRKS6_
int __fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<RBX::Reflection::Tuple const>,void>::push(
        lua_State *L,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *tuple)
{
  const RBX::Reflection::Variant **px; // rax
  int v3; // ebp
  const RBX::Reflection::Variant *v4; // rbx

  px = (const RBX::Reflection::Variant **)tuple->px;
  v3 = 0;
  if ( tuple->px )
  {
    v4 = *px;
    if ( *px != px[1] )
    {
      v3 = 0;
      do
      {
        if ( !lua_checkstack(L, 4) )
          RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
        v3 += RBX::withVariantValue<RBX::Lua::ArgumentPusher>(v4++, (RBX::Lua::ArgumentPusher)L);
      }
      while ( v4 != *((const RBX::Reflection::Variant **)tuple->px + 1) );
    }
  }
  return v3;
}


// Address: 0x11715e0 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS0_7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SD_EEEEEEEEvE4pushEP9lua_StateRKSO_
int __fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,void>::push(
        lua_State *L,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *valueMap)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx

  if ( valueMap->px )
  {
    lua_createtable(L, 0, valueMap->px->table_.size_);
    if ( valueMap->px->table_.size_ )
    {
      for ( i = valueMap->px->table_.buckets_[valueMap->px->table_.bucket_count_].next_; i; i = i->next_ )
      {
        RBX::Lua::lua_pushstring(L, (const std::string *)&i[2]);
        if ( !lua_checkstack(L, 4) )
          RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
        RBX::withVariantValue<RBX::Lua::ArgumentPusher>(
          (const RBX::Reflection::Variant *)&i[5],
          (RBX::Lua::ArgumentPusher)L);
        lua_settable(L, -3);
      }
    }
  }
  else
  {
    lua_createtable(L, 0, 0);
  }
  return 1;
}


// Address: 0x1171690 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS0_7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SD_EEEEEEEEvE3getEP9lua_StateiiiRKNS2_10scoped_ptrISO_EE
__int64 __fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,void>::get(
        __int64 a1,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *defaultArg)
{
  RBX::Reflection::useVariantOrDefault<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
    L,
    offset,
    index,
    numArgs,
    defaultArg);
  return a1;
}


// Address: 0x11716a0 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNSt3__16vectorINS0_7VariantENS4_9allocatorIS6_EEEEEEvE4pushEP9lua_StateRKSB_
int __fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,void>::push(
        lua_State *L,
        const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *values)
{
  const RBX::Reflection::Variant **px; // rbp
  const RBX::Reflection::Variant *v3; // rbx
  const RBX::Reflection::Variant *v4; // r15
  int v5; // ebp

  px = (const RBX::Reflection::Variant **)values->px;
  if ( values->px )
  {
    lua_createtable(L, -1227133513 * ((unsigned __int64)((char *)px[1] - (char *)*px) >> 4), 0);
    v3 = *px;
    v4 = px[1];
    if ( *px != v4 )
    {
      v5 = 1;
      do
      {
        if ( !lua_checkstack(L, 4) )
          RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
        RBX::withVariantValue<RBX::Lua::ArgumentPusher>(v3, (RBX::Lua::ArgumentPusher)L);
        lua_rawseti(L, -2, v5);
        ++v3;
        ++v5;
      }
      while ( v4 != v3 );
    }
  }
  else
  {
    lua_createtable(L, 0, 0);
  }
  return 1;
}


// Address: 0x1171750 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNSt3__16vectorINS0_7VariantENS4_9allocatorIS6_EEEEEEvE3getEP9lua_StateiiiRKNS2_10scoped_ptrISB_EE
__int64 __fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,void>::get(
        __int64 a1,
        lua_State *L,
        int offset,
        int index,
        int numArgs,
        const boost::scoped_ptr<boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > *defaultArg)
{
  RBX::Reflection::useVariantOrDefault<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
    L,
    offset,
    index,
    numArgs,
    defaultArg);
  return a1;
}


// Address: 0x1171760 | Name: _ZN3RBX10Reflection12LuaArgHelperIN5boost10shared_ptrIKNSt3__13mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS0_7VariantENS4_4lessISB_EENS9_INS4_4pairIKSB_SC_EEEEEEEEvE4pushEP9lua_StateRKSL_
int __fastcall RBX::Reflection::LuaArgHelper<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>,void>::push(
        lua_State *L,
        const boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > *valueMap)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer begin_node; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  _QWORD *p_left; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  bool v7; // zf

  if ( valueMap->px )
  {
    lua_createtable(L, 0, valueMap->px->__tree_.__pair3_.__value_);
    begin_node = valueMap->px->__tree_.__begin_node_;
    p_pair1 = &valueMap->px->__tree_.__pair1_;
    if ( begin_node != (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer)p_pair1 )
    {
      do
      {
        RBX::Lua::lua_pushstring(L, (const std::string *)&begin_node[4]);
        if ( !lua_checkstack(L, 4) )
          RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
        RBX::withVariantValue<RBX::Lua::ArgumentPusher>(
          (const RBX::Reflection::Variant *)&begin_node[7],
          (RBX::Lua::ArgumentPusher)L);
        lua_settable(L, -3);
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            v5 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v5 = &begin_node[2].__left_->__left_;
          if ( (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer)*v5 != begin_node )
          {
            v6 = (__int64)&begin_node[2];
            do
            {
              v5 = *(_QWORD **)(*(_QWORD *)v6 + 16LL);
              v7 = *v5 == *(_QWORD *)v6;
              v6 = *(_QWORD *)v6 + 16LL;
            }
            while ( !v7 );
          }
        }
        begin_node = (std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer)v5;
      }
      while ( v5 != (_QWORD *)p_pair1 );
    }
  }
  else
  {
    lua_createtable(L, 0, 0);
  }
  return 1;
}


// Address: 0x1171c10 | Name: _ZN3RBX16withVariantValueINS_3Lua14ArgumentPusherEEEiRKNS_10Reflection7VariantET_
__int64 __fastcall RBX::withVariantValue<RBX::Lua::ArgumentPusher>(
        const RBX::Reflection::Variant *value,
        RBX::Lua::ArgumentPusher f,
        double a3,
        lua_Number a4)
{
  lua_State *L; // r14
  const RBX::Reflection::Type *type; // rbx
  char *v6; // r15
  __int128 v7; // xmm0
  _OWORD *v8; // rax
  unsigned __int64 v9; // rdx
  char *v10; // r15
  boost::detail::sp_counted_base *v11; // rax
  unsigned int v12; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  char *v14; // r15
  __int64 v15; // rbx
  int v16; // ebp
  const char *v17; // rsi
  int v18; // ecx
  char *v19; // r15
  char *v20; // r15
  _DWORD *v21; // rax
  char *v22; // r15
  int v23; // ebx
  const char *v24; // rsi
  int v25; // ecx
  char *v26; // r15
  const char *v27; // rsi
  int v28; // ecx
  __int64 v29; // rbx
  const char *v30; // rsi
  int v31; // ecx
  unsigned __int64 v32; // rdx
  char *v33; // r15
  boost::detail::sp_counted_base *v34; // rax
  char *v35; // r15
  char *v36; // r15
  char *v37; // r15
  char *v38; // r15
  char *v39; // r15
  volatile signed __int32 *v40; // r15
  char *v41; // r15
  _QWORD *v42; // rax
  double v43; // xmm0_8
  char *v44; // r15
  __int64 v45; // rax
  volatile signed __int32 *v46; // r15
  const RBX::Reflection::Variant *v47; // rbx
  __int64 v48; // r12
  const RBX::Reflection::Variant *v49; // r12
  unsigned __int64 v50; // rdx
  char *v51; // r15
  boost::detail::sp_counted_base *v52; // rax
  char *v53; // r15
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm2
  _OWORD *v57; // rax
  char *v58; // r15
  const char *v59; // rsi
  int v60; // ecx
  char *v61; // r15
  __int64 v62; // rbx
  volatile signed __int64 *v63; // r15
  _QWORD *v64; // rax
  const RBX::CellID *v65; // r15
  char *v66; // r15
  __int128 v67; // xmm0
  _OWORD *v68; // rax
  __int128 v69; // xmm1
  char *v70; // r15
  const RBX::Reflection::Variant **v71; // rbp
  const RBX::Reflection::Variant *v72; // rbx
  const RBX::Reflection::Variant *v73; // r12
  int v74; // ebp
  int v75; // ebx
  __int16 v76; // bp
  _WORD *v77; // rax
  const RBX::SharedString *data; // r15
  char *v79; // r15
  const boost::shared_ptr<RBX::Instance> **v80; // rbp
  const boost::shared_ptr<RBX::Instance> *v81; // rbx
  const boost::shared_ptr<RBX::Instance> *v82; // r12
  int v83; // ebp
  char *v84; // r15
  char *v85; // r15
  _DWORD *v86; // rax
  char *v87; // r15
  __int128 v88; // xmm0
  __int128 v89; // xmm1
  _OWORD *v90; // rax
  __int128 v91; // xmm2
  char *v92; // r15
  char *v93; // r15
  const RBX::Reflection::EnumDescriptor::Item *v95; // rax
  char *v96; // r15
  RBX::ColorSequence *v97; // rax
  char *v98; // r15
  __int64 v99; // rbx
  int v100; // ebp
  _DWORD *v101; // rax
  __int128 v102; // xmm0
  __int128 v103; // xmm1
  _QWORD *v104; // rax
  const RBX::Name *name; // rsi
  const char *v106; // rsi
  RBX::Lua::ArgumentPusher v107; // [rsp+8h] [rbp-B0h] BYREF
  __m256i ptr; // [rsp+10h] [rbp-A8h] BYREF
  _BYTE v109[28]; // [rsp+30h] [rbp-88h]
  boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > v110; // [rsp+50h] [rbp-68h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v111; // [rsp+60h] [rbp-58h] BYREF
  boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > valueMap; // [rsp+70h] [rbp-48h] BYREF
  __int128 v113; // [rsp+80h] [rbp-38h]

  L = f.L;
  v107.L = f.L;
  type = value->_type;
  switch ( value->_type->reflectionType )
  {
    case RBX::Reflection::ReflectionType::ReflectionType_Bool:
      if ( RBX::Reflection::Type::getSingleton<bool>() != type )
        goto LABEL_236;
      lua_pushboolean(f.L, (unsigned __int8)value->value.data[0]);
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Int:
      if ( RBX::Reflection::Type::getSingleton<int>() != type )
        goto LABEL_236;
      v43 = (double)*(int *)value->value.data;
      goto LABEL_134;
    case RBX::Reflection::ReflectionType::ReflectionType_Int64:
      if ( RBX::Reflection::Type::getSingleton<long>() != type )
        goto LABEL_236;
      v43 = (double)(int)*(_QWORD *)value->value.data;
      goto LABEL_134;
    case RBX::Reflection::ReflectionType::ReflectionType_Float:
      if ( RBX::Reflection::Type::getSingleton<float>() != type )
        goto LABEL_236;
      v43 = *(float *)value->value.data;
      goto LABEL_134;
    case RBX::Reflection::ReflectionType::ReflectionType_Double:
      if ( RBX::Reflection::Type::getSingleton<double>() != type )
        goto LABEL_236;
      v43 = *(double *)value->value.data;
LABEL_134:
      lua_pushnumber(f.L, v43, a4);
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_String:
      if ( RBX::Reflection::Type::getSingleton<std::string>() == type )
        goto LABEL_163;
      goto LABEL_236;
    case RBX::Reflection::ReflectionType::ReflectionType_ProtectedString:
      if ( RBX::Reflection::Type::getSingleton<RBX::ProtectedString>() != type )
        goto LABEL_236;
      data = (const RBX::SharedString *)value->value.data;
      if ( !value->value.holder )
        data = 0;
      if ( unk_4C24D4 )
        data = (const RBX::SharedString *)RBX::SharedString::getContents(data + 6);
      goto LABEL_171;
    case RBX::Reflection::ReflectionType::ReflectionType_Instance:
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != type )
        goto LABEL_236;
      v37 = value->value.data;
      if ( !value->value.holder )
        v37 = 0;
      RBX::Lua::InstanceBridge::push(f.L, (const boost::shared_ptr<RBX::Instance> *)v37);
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Instances:
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>() != type )
        goto LABEL_236;
      v79 = value->value.data;
      if ( !value->value.holder )
        v79 = 0;
      v80 = *(const boost::shared_ptr<RBX::Instance> ***)v79;
      v46 = (volatile signed __int32 *)*((_QWORD *)v79 + 1);
      if ( v46 )
        _InterlockedAdd(v46 + 2, 1u);
      if ( v80 )
      {
        lua_createtable(f.L, (unsigned __int64)((char *)v80[1] - (char *)*v80) >> 4, 0);
        v81 = *v80;
        v82 = v80[1];
        if ( *v80 != v82 )
        {
          v83 = 1;
          do
          {
            RBX::Lua::InstanceBridge::push(f.L, v81);
            lua_rawseti(f.L, -2, v83);
            ++v81;
            ++v83;
          }
          while ( v82 != v81 );
        }
      }
      else
      {
        lua_createtable(f.L, 0, 0);
      }
      v12 = 1;
      if ( v46 )
      {
        if ( !_InterlockedSub(v46 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
          if ( !_InterlockedSub(v46 + 3, 1u) )
            goto LABEL_233;
        }
      }
      return v12;
    case RBX::Reflection::ReflectionType::ReflectionType_Ray:
      if ( RBX::Reflection::Type::getSingleton<RBX::RbxRay>() != type )
        goto LABEL_236;
      v41 = value->value.data;
      if ( !value->value.holder )
        v41 = 0;
      ptr.m256i_i64[2] = *((_QWORD *)v41 + 2);
      *(_OWORD *)ptr.m256i_i8 = *(_OWORD *)v41;
      v27 = off_285A590;
      v28 = dword_2A0D440;
      goto LABEL_75;
    case RBX::Reflection::ReflectionType::ReflectionType_Vector2:
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != type )
        goto LABEL_236;
      v29 = *(_QWORD *)value->value.data;
      v30 = off_285A5D0;
      v31 = dword_2A0D450;
      goto LABEL_145;
    case RBX::Reflection::ReflectionType::ReflectionType_Vector3:
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() != type )
        goto LABEL_236;
      v58 = value->value.data;
      if ( !value->value.holder )
        v58 = 0;
      v15 = *(_QWORD *)v58;
      v16 = *((_DWORD *)v58 + 2);
      v17 = off_285A5B8;
      v18 = dword_2A07C2C;
      goto LABEL_190;
    case RBX::Reflection::ReflectionType::ReflectionType_Vector2Int16:
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() != type )
        goto LABEL_236;
      v23 = *(_DWORD *)value->value.data;
      v24 = off_285A5C8;
      v25 = dword_2A0D460;
      goto LABEL_203;
    case RBX::Reflection::ReflectionType::ReflectionType_Vector3Int16:
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector3int16>() != type )
        goto LABEL_236;
      v75 = *(_DWORD *)value->value.data;
      v76 = *(_WORD *)&value->value.data[4];
      v77 = RBX::Lua::allocUserData(f.L, off_285A5C0, 6u, dword_2A0D430);
      v77[2] = v76;
      *(_DWORD *)v77 = v75;
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Rect2d:
      if ( RBX::Reflection::Type::getSingleton<G3D::Rect2D>() != type )
        goto LABEL_236;
      v113 = *(_OWORD *)value->value.data;
      v59 = off_285A5B0;
      v60 = dword_2A0D400;
      goto LABEL_161;
    case RBX::Reflection::ReflectionType::ReflectionType_CoordinateFrame:
      if ( RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() != type )
        goto LABEL_236;
      v87 = value->value.data;
      if ( !value->value.holder )
        v87 = 0;
      v88 = *(_OWORD *)v87;
      v89 = *((_OWORD *)v87 + 1);
      *(_OWORD *)v109 = *((_OWORD *)v87 + 2);
      *(_OWORD *)&ptr.m256i_u64[2] = v89;
      *(_OWORD *)ptr.m256i_i8 = v88;
      v90 = RBX::Lua::allocUserData(f.L, off_285A5E0, 0x30u, dword_2A0D3D4);
      v91 = *(_OWORD *)v109;
      *v90 = v88;
      v90[1] = v89;
      v90[2] = v91;
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Color3:
      if ( RBX::Reflection::Type::getSingleton<G3D::Color3>() != type )
        goto LABEL_236;
      v85 = value->value.data;
      if ( !value->value.holder )
        v85 = 0;
      v15 = *(_QWORD *)v85;
      v16 = *((_DWORD *)v85 + 2);
      v17 = off_285A588;
      v18 = dword_29F1EA4;
      goto LABEL_190;
    case RBX::Reflection::ReflectionType::ReflectionType_UDim:
      if ( RBX::Reflection::Type::getSingleton<RBX::UDim>() != type )
        goto LABEL_236;
      v29 = *(_QWORD *)value->value.data;
      v30 = off_285A5F0;
      v31 = dword_2A0D470;
      goto LABEL_145;
    case RBX::Reflection::ReflectionType::ReflectionType_UDim2:
      if ( RBX::Reflection::Type::getSingleton<RBX::UDim2>() != type )
        goto LABEL_236;
      v113 = *(_OWORD *)value->value.data;
      v59 = off_285A5F8;
      v60 = dword_2A0D520;
LABEL_161:
      *(_OWORD *)RBX::Lua::allocUserData(L, v59, 0x10u, v60) = v113;
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Faces:
      if ( RBX::Reflection::Type::getSingleton<RBX::Faces>() != type )
        goto LABEL_236;
      v93 = value->value.data;
      if ( !value->value.holder )
        v93 = 0;
      v23 = *(_DWORD *)v93;
      v24 = off_285A600;
      v25 = dword_2A0D530;
      goto LABEL_203;
    case RBX::Reflection::ReflectionType::ReflectionType_Axes:
      if ( RBX::Reflection::Type::getSingleton<RBX::Axes>() != type )
        goto LABEL_236;
      v35 = value->value.data;
      if ( !value->value.holder )
        v35 = 0;
      v23 = *(_DWORD *)v35;
      v24 = off_285A608;
      v25 = dword_2A0D540;
      goto LABEL_203;
    case RBX::Reflection::ReflectionType::ReflectionType_Region3:
      if ( RBX::Reflection::Type::getSingleton<RBX::Region3>() != type )
        goto LABEL_236;
      v53 = value->value.data;
      if ( !value->value.holder )
        v53 = 0;
      v54 = *(_OWORD *)v53;
      v55 = *((_OWORD *)v53 + 1);
      v56 = *((_OWORD *)v53 + 2);
      *(_OWORD *)&v109[12] = *(_OWORD *)(v53 + 44);
      *(_OWORD *)v109 = v56;
      *(_OWORD *)&ptr.m256i_u64[2] = v55;
      v57 = RBX::Lua::allocUserData(f.L, off_285A598, 0x3Cu, dword_2A0D410);
      *v57 = v54;
      v57[1] = v55;
      v57[2] = v56;
      *(_OWORD *)((char *)v57 + 44) = *(_OWORD *)&v109[12];
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Region3Int16:
      if ( RBX::Reflection::Type::getSingleton<RBX::Region3int16>() != type )
        goto LABEL_236;
      v38 = value->value.data;
      if ( !value->value.holder )
        v38 = 0;
      v15 = *(_QWORD *)v38;
      v16 = *((_DWORD *)v38 + 2);
      v17 = off_285A5A0;
      v18 = dword_2A0D420;
      goto LABEL_190;
    case RBX::Reflection::ReflectionType::ReflectionType_CellId:
      if ( RBX::Reflection::Type::getSingleton<RBX::CellID>() != type )
        goto LABEL_236;
      v65 = (const RBX::CellID *)value->value.data;
      if ( !value->value.holder )
        v65 = 0;
      return (unsigned int)RBX::Lua::ArgumentPusher::operator()<RBX::CellID>(&v107, v65, 0);
    case RBX::Reflection::ReflectionType::ReflectionType_PhysicalProperties:
      if ( RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>() != type )
        goto LABEL_236;
      v36 = value->value.data;
      if ( !value->value.holder )
        v36 = 0;
      ptr.m256i_i64[2] = *((_QWORD *)v36 + 2);
      *(_OWORD *)ptr.m256i_i8 = *(_OWORD *)v36;
      v27 = off_285A5A8;
      v28 = dword_2A0D3F0;
      goto LABEL_75;
    case RBX::Reflection::ReflectionType::ReflectionType_BrickColor:
      if ( RBX::Reflection::Type::getSingleton<RBX::BrickColor>() != type )
        goto LABEL_236;
      v22 = value->value.data;
      if ( !value->value.holder )
        v22 = 0;
      v23 = *(_DWORD *)v22;
      v24 = off_285A5D8;
      v25 = dword_2A0D510;
LABEL_203:
      *(_DWORD *)RBX::Lua::allocUserData(L, v24, 4u, v25) = v23;
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Enum:
      if ( !type || !type->isEnum )
        goto LABEL_2;
      v95 = (const RBX::Reflection::EnumDescriptor::Item *)(*((__int64 (__fastcall **)(const RBX::Reflection::Type *, const RBX::Reflection::Variant *))type->_vptr$Descriptor
                                                            + 3))(
                                                             value->_type,
                                                             value);
      if ( !v95 )
      {
        name = type->name;
        if ( (*(_BYTE *)name & 1) != 0 )
          v106 = (const char *)*((_QWORD *)name + 2);
        else
          v106 = (char *)name + 1;
        RBX::throw_runtime_error("Invalid value for enum %s", v106);
      }
      RBX::Lua::SingletonBridge<RBX::Reflection::EnumDescriptor::Item const*>::push(f.L, v95);
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Property:
      if ( RBX::Reflection::Type::getSingleton<RBX::Reflection::PropertyDescriptor const*>() != type )
        goto LABEL_236;
      RBX::Lua::lua_pushstring(f.L, *(const std::string **)(*(_QWORD *)value->value.data + 8LL));
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Tuple:
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>() != type )
        goto LABEL_236;
      v44 = value->value.data;
      if ( !value->value.holder )
        v44 = 0;
      v45 = *(_QWORD *)v44;
      v46 = (volatile signed __int32 *)*((_QWORD *)v44 + 1);
      if ( v46 )
        _InterlockedAdd(v46 + 2, 1u);
      v12 = 0;
      if ( v45 )
      {
        v47 = *(const RBX::Reflection::Variant **)v45;
        v48 = *(_QWORD *)(v45 + 8);
        if ( *(_QWORD *)v45 != v48 )
        {
          v49 = (const RBX::Reflection::Variant *)(v48 - 112);
          v12 = 0;
          while ( 1 )
          {
            if ( !lua_checkstack(L, 4) )
              RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
            v12 += RBX::withVariantValue<RBX::Lua::ArgumentPusher>(v47, (RBX::Lua::ArgumentPusher)L);
            if ( v49 == v47 )
              break;
            ++v47;
            L = v107.L;
          }
        }
      }
      if ( v46 )
      {
        if ( !_InterlockedSub(v46 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
          if ( !_InterlockedSub(v46 + 3, 1u) )
            goto LABEL_233;
        }
      }
      return v12;
    case RBX::Reflection::ReflectionType::ReflectionType_ValueArray:
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != type )
        goto LABEL_236;
      v70 = value->value.data;
      if ( !value->value.holder )
        v70 = 0;
      v71 = *(const RBX::Reflection::Variant ***)v70;
      v46 = (volatile signed __int32 *)*((_QWORD *)v70 + 1);
      if ( v46 )
        _InterlockedAdd(v46 + 2, 1u);
      if ( v71 )
      {
        lua_createtable(f.L, -1227133513 * ((unsigned __int64)((char *)v71[1] - (char *)*v71) >> 4), 0);
        v72 = *v71;
        v73 = v71[1];
        if ( *v71 != v73 )
        {
          v74 = 1;
          do
          {
            if ( !lua_checkstack(f.L, 4) )
              RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
            RBX::withVariantValue<RBX::Lua::ArgumentPusher>(v72, f);
            lua_rawseti(f.L, -2, v74);
            ++v72;
            ++v74;
          }
          while ( v73 != v72 );
        }
      }
      else
      {
        lua_createtable(f.L, 0, 0);
      }
      v12 = 1;
      if ( v46 )
      {
        if ( !_InterlockedSub(v46 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
          if ( !_InterlockedSub(v46 + 3, 1u) )
LABEL_233:
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
        }
      }
      return v12;
    case RBX::Reflection::ReflectionType::ReflectionType_ValueTable:
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
        goto LABEL_236;
      v51 = value->value.data;
      if ( !value->value.holder )
        v51 = 0;
      v111.px = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)v51;
      v52 = (boost::detail::sp_counted_base *)*((_QWORD *)v51 + 1);
      v111.pn.pi_ = v52;
      if ( v52 )
        _InterlockedAdd(&v52->use_count_, 1u);
      v12 = RBX::Lua::ArgumentPusher::operator()(
              &v107,
              (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v50, &v111));
      pi = v111.pn.pi_;
      if ( v111.pn.pi_ )
      {
        if ( !_InterlockedSub(&v111.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            goto LABEL_105;
        }
      }
      return v12;
    case RBX::Reflection::ReflectionType::ReflectionType_ValueMap:
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>() != type )
        goto LABEL_236;
      v10 = value->value.data;
      if ( !value->value.holder )
        v10 = 0;
      valueMap.px = *(boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type **)v10;
      v11 = (boost::detail::sp_counted_base *)*((_QWORD *)v10 + 1);
      valueMap.pn.pi_ = v11;
      if ( v11 )
        _InterlockedAdd(&v11->use_count_, 1u);
      v12 = RBX::Lua::ArgumentPusher::operator()(
              &v107,
              (boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >)__PAIR128__(v9, &valueMap));
      pi = valueMap.pn.pi_;
      if ( valueMap.pn.pi_ )
      {
        if ( !_InterlockedSub(&valueMap.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            goto LABEL_105;
        }
      }
      return v12;
    case RBX::Reflection::ReflectionType::ReflectionType_GenericFunction:
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::function<boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>>>() != type )
        goto LABEL_236;
      v33 = value->value.data;
      if ( !value->value.holder )
        v33 = 0;
      v110.px = *(boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> >::element_type **)v33;
      v34 = (boost::detail::sp_counted_base *)*((_QWORD *)v33 + 1);
      v110.pn.pi_ = v34;
      if ( v34 )
        _InterlockedAdd(&v34->use_count_, 1u);
      v12 = RBX::Lua::ArgumentPusher::operator()(
              &v107,
              (boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> >)__PAIR128__(v32, &v110));
      pi = v110.pn.pi_;
      if ( v110.pn.pi_ )
      {
        if ( !_InterlockedSub(&v110.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_105:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      return v12;
    case RBX::Reflection::ReflectionType::ReflectionType_WeakFunctionRef:
      if ( RBX::Reflection::Type::getSingleton<RBX::Lua::WeakFunctionRef>() != type )
        goto LABEL_236;
      v84 = value->value.data;
      if ( !value->value.holder )
        v84 = 0;
      RBX::Lua::lua_pushweakfunctionref(f.L, (const RBX::Lua::WeakFunctionRef *)v84);
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_ColorSequence:
      if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequence>() != type )
        goto LABEL_236;
      v96 = value->value.data;
      if ( !value->value.holder )
        v96 = 0;
      RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)&ptr, (const RBX::ColorSequence *)v96);
      v97 = (RBX::ColorSequence *)RBX::Lua::allocUserData(f.L, off_285A620, 0x18u, dword_2A0D4A0);
      RBX::ColorSequence::ColorSequence(v97, (const RBX::ColorSequence *)&ptr);
      if ( ptr.m256i_i64[0] )
      {
        ptr.m256i_i64[1] = ptr.m256i_i64[0];
        operator delete((void *)ptr.m256i_i64[0]);
      }
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_ColorSequenceKeypoint:
      if ( RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>() != type )
        goto LABEL_236;
      v20 = value->value.data;
      if ( !value->value.holder )
        v20 = 0;
      ptr.m256i_i32[4] = *((_DWORD *)v20 + 4);
      *(_OWORD *)ptr.m256i_i8 = *(_OWORD *)v20;
      v21 = RBX::Lua::allocUserData(f.L, off_285A630, 0x14u, dword_2A0D4C0);
      *(_OWORD *)v21 = *(_OWORD *)ptr.m256i_i8;
      v21[4] = ptr.m256i_i32[4];
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_NumberRange:
      if ( RBX::Reflection::Type::getSingleton<RBX::NumberRange>() != type )
        goto LABEL_236;
      v29 = *(_QWORD *)value->value.data;
      v30 = off_285A638;
      v31 = dword_2A0D4D0;
LABEL_145:
      *(_QWORD *)RBX::Lua::allocUserData(L, v30, 8u, v31) = v29;
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_NumberSequence:
      if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequence>() != type )
        goto LABEL_236;
      v19 = value->value.data;
      if ( !value->value.holder )
        v19 = 0;
      return (unsigned int)RBX::Lua::ArgumentPusher::operator()<RBX::NumberSequence>(
                             &v107,
                             (const RBX::NumberSequence *)v19,
                             0);
    case RBX::Reflection::ReflectionType::ReflectionType_NumberSequenceKeypoint:
      if ( RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>() != type )
        goto LABEL_236;
      v14 = value->value.data;
      if ( !value->value.holder )
        v14 = 0;
      v15 = *(_QWORD *)v14;
      v16 = *((_DWORD *)v14 + 2);
      v17 = off_285A628;
      v18 = dword_2A0D4B0;
LABEL_190:
      v86 = RBX::Lua::allocUserData(L, v17, 0xCu, v18);
      *(_QWORD *)v86 = v15;
      v86[2] = v16;
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_Connection:
      if ( RBX::Reflection::Type::getSingleton<rbx::signals::connection>() != type )
        goto LABEL_236;
      v39 = value->value.data;
      if ( !value->value.holder )
        v39 = 0;
      v40 = *(volatile signed __int32 **)v39;
      if ( v40 && *v40 )
        _InterlockedAdd(v40 + 1, 1u);
      else
        v40 = 0;
      v104 = RBX::Lua::allocUserData(f.L, off_285A6B0, 8u, dword_2A0D580);
      *v104 = 0;
      v12 = 1;
      if ( !v40 )
        return v12;
      if ( *v40 )
      {
        *v104 = v40;
        _InterlockedAdd(v40 + 1, 1u);
        if ( _InterlockedSub(v40 + 1, 1u) )
          return v12;
      }
      else if ( _InterlockedSub(v40 + 1, 1u) )
      {
        return v12;
      }
      operator delete((void *)v40);
      return v12;
    case RBX::Reflection::ReflectionType::ReflectionType_ContentId:
      if ( RBX::Reflection::Type::getSingleton<RBX::ContentId>() != type )
        goto LABEL_236;
LABEL_163:
      data = (const RBX::SharedString *)value->value.data;
      if ( !value->value.holder )
        data = 0;
LABEL_171:
      RBX::Lua::lua_pushstring(f.L, (const std::string *)data);
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_EventInstance:
      if ( RBX::Reflection::Type::getSingleton<RBX::Lua::EventInstance>() != type )
        goto LABEL_236;
      v92 = value->value.data;
      if ( !value->value.holder )
        v92 = 0;
      return (unsigned int)RBX::Lua::ArgumentPusher::operator()<RBX::Lua::EventInstance>(
                             &v107,
                             (const RBX::Lua::EventInstance *)v92,
                             0);
    case RBX::Reflection::ReflectionType::ReflectionType_TweenInfo:
      if ( RBX::Reflection::Type::getSingleton<RBX::TweenInfo>() != type )
        goto LABEL_236;
      v6 = value->value.data;
      if ( !value->value.holder )
        v6 = 0;
      v7 = *(_OWORD *)v6;
      *(_OWORD *)((char *)&ptr.m256i_u64[1] + 4) = *(_OWORD *)(v6 + 12);
      *(_OWORD *)ptr.m256i_i8 = v7;
      v8 = RBX::Lua::allocUserData(f.L, off_285A640, 0x1Cu, dword_2A0D4E0);
      *v8 = v7;
      *(_OWORD *)((char *)v8 + 12) = *(_OWORD *)((char *)&ptr.m256i_u64[1] + 4);
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_DockWidgetPluginGuiInfo:
      if ( RBX::Reflection::Type::getSingleton<RBX::DockWidgetPluginGuiInfo>() != type )
        goto LABEL_236;
      v26 = value->value.data;
      if ( !value->value.holder )
        v26 = 0;
      ptr.m256i_i64[2] = *((_QWORD *)v26 + 2);
      *(_OWORD *)ptr.m256i_i8 = *(_OWORD *)v26;
      v27 = off_285A648;
      v28 = dword_2A0D4F0;
LABEL_75:
      v42 = RBX::Lua::allocUserData(L, v27, 0x18u, v28);
      *(_OWORD *)v42 = *(_OWORD *)ptr.m256i_i8;
      v42[2] = ptr.m256i_i64[2];
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_PluginDrag:
      if ( RBX::Reflection::Type::getSingleton<RBX::PluginDrag>() != type )
        goto LABEL_236;
      v61 = value->value.data;
      if ( !value->value.holder )
        v61 = 0;
      v62 = *(_QWORD *)v61;
      v63 = (volatile signed __int64 *)*((_QWORD *)v61 + 1);
      if ( v63 )
        _InterlockedAdd64(v63 + 1, 1u);
      v64 = RBX::Lua::allocUserData(f.L, off_285A650, 0x10u, dword_2A0D550);
      *v64 = v62;
      v64[1] = v63;
      v12 = 1;
      if ( v63 )
      {
        _InterlockedAdd64(v63 + 1, 1u);
        if ( !_InterlockedExchangeAdd64(v63 + 1, 0xFFFFFFFFFFFFFFFFLL) )
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v63 + 16))(v63);
          std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v63);
        }
      }
      return v12;
    case RBX::Reflection::ReflectionType::ReflectionType_PathWaypoint:
      if ( RBX::Reflection::Type::getSingleton<RBX::PathWaypoint>() != type )
        goto LABEL_236;
      v66 = value->value.data;
      if ( !value->value.holder )
        v66 = 0;
      v67 = *(_OWORD *)v66;
      *(_OWORD *)&ptr.m256i_u64[2] = *((_OWORD *)v66 + 1);
      *(_OWORD *)ptr.m256i_i8 = v67;
      v68 = RBX::Lua::allocUserData(f.L, off_285A660, 0x20u, dword_2A0D500);
      v69 = *(_OWORD *)&ptr.m256i_u64[2];
      *v68 = v67;
      v68[1] = v69;
      return 1;
    case RBX::Reflection::ReflectionType::ReflectionType_DateTime:
      if ( RBX::Reflection::Type::getSingleton<RBX::DateTime>() != type )
LABEL_236:
        RBX::throw_runtime_error("Variant cast failed");
      v98 = value->value.data;
      if ( !value->value.holder )
        v98 = 0;
      v99 = *(_QWORD *)v98;
      v100 = *((_DWORD *)v98 + 2);
      *(_QWORD *)&v109[16] = *((_QWORD *)v98 + 8);
      *(_OWORD *)v109 = *((_OWORD *)v98 + 3);
      ptr = *(__m256i *)(v98 + 16);
      v101 = RBX::Lua::allocUserData(f.L, off_285A5E8, 0x48u, dword_2A0D3E0);
      *(_QWORD *)v101 = v99;
      v101[2] = v100;
      *((_QWORD *)v101 + 8) = *(_QWORD *)&v109[16];
      v102 = *(_OWORD *)ptr.m256i_i8;
      v103 = *(_OWORD *)&ptr.m256i_u64[2];
      *((_OWORD *)v101 + 3) = *(_OWORD *)v109;
      *((_OWORD *)v101 + 2) = v103;
      *((_OWORD *)v101 + 1) = v102;
      return 1;
    default:
LABEL_2:
      lua_pushnil(f.L);
      return 1;
  }
}


// Address: 0x1175630 | Name: _ZN3RBX3Lua14ArgumentPusherclEN5boost10shared_ptrIKNSt3__13mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEENS_10Reflection7VariantENS4_4lessISB_EENS9_INS4_4pairIKSB_SD_EEEEEEEE
__int64 __fastcall RBX::Lua::ArgumentPusher::operator()(
        RBX::Lua::ArgumentPusher *this,
        boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > valueMap,
        double a3,
        lua_Number a4)
{
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer begin_node; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  int v6; // edx
  std::__tree<std::__value_type<std::string,RBX::Reflection::Variant>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Reflection::Variant>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Reflection::Variant> > >::__iter_pointer v7; // r15
  lua_State *L; // r12
  std::__tree_node_base<void *> *right; // rcx
  std::__tree_node_base<void *> *parent; // rax
  __int64 p_parent; // rbx
  bool v12; // zf

  begin_node = valueMap.px->__tree_.__begin_node_;
  if ( valueMap.px->__tree_.__begin_node_ )
  {
    left = begin_node->__left_;
    v6 = (int)begin_node[2].__left_;
    v7 = begin_node + 1;
    lua_createtable(this->L, 0, v6);
    if ( left != v7 )
    {
      do
      {
        RBX::Lua::lua_pushstring(this->L, (const std::string *)&left[1]);
        L = this->L;
        if ( !lua_checkstack(this->L, 4) )
          RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
        RBX::withVariantValue<RBX::Lua::ArgumentPusher>(
          (const RBX::Reflection::Variant *)&left[1].__is_black_,
          (RBX::Lua::ArgumentPusher)L,
          a3,
          a4);
        lua_settable(this->L, -3);
        right = left->__right_;
        if ( right )
        {
          do
          {
            parent = right;
            right = right->__left_;
          }
          while ( right );
        }
        else
        {
          parent = (std::__tree_node_base<void *> *)left->__parent_;
          if ( parent->__left_ != left )
          {
            p_parent = (__int64)&left->__parent_;
            do
            {
              parent = *(std::__tree_node_base<void *> **)(*(_QWORD *)p_parent + 16LL);
              v12 = parent->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)p_parent;
              p_parent = *(_QWORD *)p_parent + 16LL;
            }
            while ( !v12 );
          }
        }
        left = parent;
      }
      while ( parent != v7 );
    }
  }
  else
  {
    lua_createtable(this->L, 0, 0);
  }
  return 1;
}


// Address: 0x1175730 | Name: _ZN3RBX3Lua14ArgumentPusherclEN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEE
__int64 __fastcall RBX::Lua::ArgumentPusher::operator()(
        RBX::Lua::ArgumentPusher *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueMap,
        double a3,
        lua_Number a4)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 *v6; // r15
  lua_State *L; // rbx

  v4 = *(_QWORD **)&valueMap.px->table_.current_;
  if ( *(_QWORD *)&valueMap.px->table_.current_ )
  {
    v5 = v4[2];
    if ( v5 )
      v6 = *(__int64 **)(v4[5] + 8LL * v4[1]);
    else
      v6 = 0;
    lua_createtable(this->L, 0, v5);
    for ( ; v6; v6 = (__int64 *)*v6 )
    {
      RBX::Lua::lua_pushstring(this->L, (const std::string *)(v6 + 2));
      L = this->L;
      if ( !lua_checkstack(this->L, 4) )
        RBX::throw_runtime_error("Cannot create enough space in lua stack for bridging value");
      RBX::withVariantValue<RBX::Lua::ArgumentPusher>(
        (const RBX::Reflection::Variant *)(v6 + 5),
        (RBX::Lua::ArgumentPusher)L,
        a3,
        a4);
      lua_settable(this->L, -3);
    }
  }
  else
  {
    lua_createtable(this->L, 0, 0);
  }
  return 1;
}


// Address: 0x11757e0 | Name: _ZN3RBX3Lua14ArgumentPusherclEN5boost10shared_ptrINS2_8functionIFNS3_IKNS_10Reflection5TupleEEES8_EEEEE
__int64 __fastcall RBX::Lua::ArgumentPusher::operator()(
        RBX::Lua::ArgumentPusher *this,
        boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > value)
{
  lua_State *L; // rdi
  boost::detail::sp_counted_base *obj_ptr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> > function; // [rsp+8h] [rbp-20h] BYREF

  L = this->L;
  function.px = (boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> >::element_type *)value.px->vtable;
  obj_ptr = (boost::detail::sp_counted_base *)value.px->functor.obj_ptr;
  function.pn.pi_ = obj_ptr;
  if ( obj_ptr )
    _InterlockedAdd(&obj_ptr->use_count_, 1u);
  RBX::Lua::lua_pushgenericfunction(
    L,
    (boost::shared_ptr<boost::function<boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>)> >)__PAIR128__((unsigned __int64)value.pn.pi_, &function));
  pi = function.pn.pi_;
  if ( function.pn.pi_ )
  {
    if ( !_InterlockedSub(&function.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return 1;
}


// Address: 0x1175890 | Name: _ZN3RBX3Lua14ArgumentPusherclINS_6CellIDEEEiRKT_PN5boost10disable_ifINS7_13is_arithmeticIS4_EEvE4typeE
int __fastcall RBX::Lua::ArgumentPusher::operator()<RBX::CellID>(
        RBX::Lua::ArgumentPusher *this,
        const RBX::CellID *value,
        boost::disable_if_c<false,void>::type *dummy)
{
  lua_State *L; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *v6; // rax
  __int128 v8; // [rsp+0h] [rbp-28h]

  L = this->L;
  v8 = *(_OWORD *)&value->isNil;
  px = value->terrainPart.px;
  pi = value->terrainPart.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v6 = RBX::Lua::allocUserData(L, off_285A610, 0x20u, dword_2A0D480);
  *(_OWORD *)v6 = v8;
  v6[2] = px;
  v6[3] = pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return 1;
}


// Address: 0x1175960 | Name: _ZN3RBX3Lua14ArgumentPusherclINS_14NumberSequenceEEEiRKT_PN5boost10disable_ifINS7_13is_arithmeticIS4_EEvE4typeE
int __fastcall RBX::Lua::ArgumentPusher::operator()<RBX::NumberSequence>(
        RBX::Lua::ArgumentPusher *this,
        const RBX::NumberSequence *value,
        boost::disable_if_c<false,void>::type *dummy)
{
  float v3; // xmm2_4
  lua_State *L; // rbx
  RBX::NumberSequence *v5; // rax
  void *ptr[4]; // [rsp+8h] [rbp-20h] BYREF

  L = this->L;
  RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)ptr, value, 9.9999998e21, v3);
  v5 = (RBX::NumberSequence *)RBX::Lua::allocUserData(L, off_285A618, 0x18u, dword_2A0D490);
  RBX::NumberSequence::NumberSequence(v5, (const RBX::NumberSequence *)ptr, 9.9999998e21, v3);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return 1;
}


// Address: 0x1175a00 | Name: _ZN3RBX3Lua14ArgumentPusherclINS0_13EventInstanceEEEiRKT_PN5boost10disable_ifINS7_13is_arithmeticIS4_EEvE4typeE
int __fastcall RBX::Lua::ArgumentPusher::operator()<RBX::Lua::EventInstance>(
        RBX::Lua::ArgumentPusher *this,
        const RBX::Lua::EventInstance *value,
        boost::disable_if_c<false,void>::type *dummy)
{
  lua_State *L; // rdi
  boost::detail::sp_counted_base *pi; // r14
  boost::weak_ptr<RBX::Instance>::element_type *px; // r15
  boost::detail::sp_counted_base *v6; // rbx
  char *v7; // rax
  RBX::Lua::EventInfo eventInfo; // [rsp+0h] [rbp-48h]
  __int128 v10; // [rsp+20h] [rbp-28h]

  L = this->L;
  v10 = *(_OWORD *)&value->descriptor;
  pi = value->signalWrapper.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  px = value->source.px;
  v6 = value->source.pn.pi_;
  if ( v6 )
    _InterlockedAdd(&v6->weak_count_, 1u);
  eventInfo = value->eventInfo;
  v7 = (char *)RBX::Lua::allocUserData(L, off_285A6A8, 0x40u, typeId);
  *(_OWORD *)v7 = v10;
  *((_QWORD *)v7 + 2) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)v7 + 3) = px;
  *((_QWORD *)v7 + 4) = v6;
  if ( !v6 )
  {
    *(RBX::Lua::EventInfo *)(v7 + 40) = eventInfo;
    if ( !pi )
      return 1;
    goto LABEL_11;
  }
  _InterlockedAdd(&v6->weak_count_, 1u);
  *(RBX::Lua::EventInfo *)(v7 + 40) = eventInfo;
  if ( !_InterlockedSub(&v6->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  if ( pi )
  {
LABEL_11:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return 1;
}


// Address: 0x1175e80 | Name: _GLOBAL__sub_I_LuaArguments.cpp
void __cdecl GLOBAL__sub_I_LuaArguments_cpp()
{
  qword_2A0D390 = (__int64)boost::system::generic_category();
  qword_2A0D398 = (__int64)boost::system::generic_category();
  qword_2A0D3A0 = (__int64)boost::system::system_category();
  stru_2A0D3A8.value = 0;
  stru_2A0D3A8.name = "StudioShowMixedTablesInWatchedVariables";
  dword_2A0D3B8 = FLog::RegisterFlag(
                    "StudioShowMixedTablesInWatchedVariables",
                    &stru_2A0D3A8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A0D3C0.value = 0;
  stru_2A0D3C0.name = "StudioStopDeepLuaTableStackOverflow";
  dword_2A0D3D0 = FLog::RegisterFlag(
                    "StudioStopDeepLuaTableStackOverflow",
                    &stru_2A0D3C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


