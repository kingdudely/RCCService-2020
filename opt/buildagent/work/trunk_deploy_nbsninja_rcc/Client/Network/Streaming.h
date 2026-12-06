// Address: 0xf6c490 | Name: _ZN3RBX7Network17schemaDeserializeINS_13ColorSequenceENS0_19InstanceValueSetterEEEvRNS0_13NetworkStreamERT0_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::schemaDeserialize<RBX::ColorSequence,RBX::Network::InstanceValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::InstanceValueSetter *out)
{
  int v2; // xmm2_4 OVERLAPPED
  const RBX::Reflection::PropertyDescriptor *desc; // rax
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)ptr, *(RBX::Color3 *)(&v2 - 2));
  RBX::operator>>(bitStream, (RBX::ColorSequence *)ptr);
  desc = out->desc;
  if ( desc )
    (*((void (__fastcall **)(int (**)(void), RBX::Instance *, void **, double, float))*desc[1]._vptr$Descriptor + 5))(
      desc[1]._vptr$Descriptor,
      out->instance,
      ptr,
      0.007812501848093234,
      1.0);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0xf6ebe0 | Name: _ZN3RBX7Network17schemaDeserializeIbNS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<bool,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  __int64 v2; // rax
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  bool value; // [rsp+1h] [rbp-11h] BYREF

  value = HIBYTE(v2);
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    xmmword_29F1F08 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1F08 )
  {
    variant->value.data[0] = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    variant->value.data[0] = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
  }
}


// Address: 0xf6eca0 | Name: _ZN3RBX7Network17schemaDeserializeIfNS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<float,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  float value[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  RBX::operator>>(bitStream, value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<float>();
  if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
  {
    xmmword_29FB6B8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
    qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
    __cxa_guard_release(&byte_29FB6D0);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB6B8 )
  {
    *(float *)variant->value.data = value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(float *)variant->value.data = value[0];
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
  }
}


// Address: 0xf6ed70 | Name: _ZN3RBX7Network17schemaDeserializeIdNS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<double,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  double value[4]; // [rsp+8h] [rbp-20h] BYREF

  RBX::operator>>(bitStream, value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<double>();
  if ( !(_BYTE)byte_29FB720 && __cxa_guard_acquire(&byte_29FB720) )
  {
    xmmword_29FB708 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<double>::moveConstruct_func);
    qword_29FB718 = (__int64)rbx::implementation::typed_holder<double>::destruct_func;
    __cxa_guard_release(&byte_29FB720);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FB708 )
  {
    *(double *)variant->value.data = value[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(double *)variant->value.data = value[0];
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB708;
  }
}


// Address: 0xf6ee40 | Name: _ZN3RBX7Network17schemaDeserializeINS_4UDimENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::UDim,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::UDim value; // [rsp+8h] [rbp-20h] BYREF

  value = 0;
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::UDim>();
  if ( !(_BYTE)byte_29FE1A8 && __cxa_guard_acquire(&byte_29FE1A8) )
  {
    xmmword_29FE190 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim>::moveConstruct_func);
    qword_29FE1A0 = (__int64)rbx::implementation::typed_holder<RBX::UDim>::destruct_func;
    __cxa_guard_release(&byte_29FE1A8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE190 )
  {
    *(RBX::UDim *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::UDim *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE190;
  }
}


// Address: 0xf6ef20 | Name: _ZN3RBX7Network17schemaDeserializeINS_5UDim2ENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::UDim2,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::UDim2 v4; // [rsp+0h] [rbp-28h] BYREF

  v4 = 0;
  RBX::operator>>(bitStream, &v4);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  if ( !(_BYTE)byte_29FE1C8 && __cxa_guard_acquire(&byte_29FE1C8) )
  {
    xmmword_29FE1B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::UDim2>::moveConstruct_func);
    qword_29FE1C0 = (__int64)rbx::implementation::typed_holder<RBX::UDim2>::destruct_func;
    __cxa_guard_release(&byte_29FE1C8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE1B0 )
  {
    *(RBX::UDim2 *)variant->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::UDim2 *)variant->value.data = v4;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE1B0;
  }
}


// Address: 0xf6eff0 | Name: _ZN3RBX7Network17schemaDeserializeINS_5FacesENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::Faces,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::Faces value; // [rsp+8h] [rbp-20h] BYREF

  RBX::Faces::Faces(&value, 0);
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::Faces>();
  if ( !(_BYTE)byte_29FE208 && __cxa_guard_acquire(&byte_29FE208) )
  {
    xmmword_29FE1F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Faces>::moveConstruct_func);
    qword_29FE200 = (__int64)rbx::implementation::typed_holder<RBX::Faces>::destruct_func;
    __cxa_guard_release(&byte_29FE208);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE1F0 )
  {
    *(RBX::Faces *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::Faces *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE1F0;
  }
}


// Address: 0xf6f0d0 | Name: _ZN3RBX7Network17schemaDeserializeINS_4AxesENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::Axes,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::Axes value; // [rsp+8h] [rbp-20h] BYREF

  RBX::Axes::Axes(&value, 0);
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::Axes>();
  if ( !(_BYTE)byte_29FE228 && __cxa_guard_acquire(&byte_29FE228) )
  {
    xmmword_29FE210 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Axes>::moveConstruct_func);
    qword_29FE220 = (__int64)rbx::implementation::typed_holder<RBX::Axes>::destruct_func;
    __cxa_guard_release(&byte_29FE228);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE210 )
  {
    *(RBX::Axes *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::Axes *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE210;
  }
}


// Address: 0xf6f1b0 | Name: _ZN3RBX7Network17schemaDeserializeINS_10BrickColorENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::BrickColor,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::BrickColor value; // [rsp+8h] [rbp-20h] BYREF

  value.number = RBX::BrickColor::Number::brick_194;
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  if ( !(_BYTE)byte_29FE248 && __cxa_guard_acquire(&byte_29FE248) )
  {
    xmmword_29FE230 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BrickColor>::moveConstruct_func);
    qword_29FE240 = (__int64)rbx::implementation::typed_holder<RBX::BrickColor>::destruct_func;
    __cxa_guard_release(&byte_29FE248);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE230 )
  {
    *(RBX::BrickColor *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::BrickColor *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE230;
  }
}


// Address: 0xf6f280 | Name: _ZN3RBX7Network17schemaDeserializeIN3G3D6Color3ENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<G3D::Color3,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  G3D::Color3 v4; // [rsp+0h] [rbp-28h] BYREF

  *(_QWORD *)&v4.r = 0;
  v4.b = 0.0;
  RBX::operator>>(bitStream, &v4);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  if ( !(_BYTE)byte_29F1F60 && __cxa_guard_acquire(&byte_29F1F60) )
  {
    xmmword_29F1F48 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3>::moveConstruct_func);
    qword_29F1F58 = (__int64)rbx::implementation::typed_holder<G3D::Color3>::destruct_func;
    __cxa_guard_release(&byte_29F1F60);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29F1F48 )
  {
    *(G3D::Color3 *)variant->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(G3D::Color3 *)variant->value.data = v4;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F48;
  }
}


// Address: 0xf6f370 | Name: _ZN3RBX7Network17schemaDeserializeIN3G3D11Color3uint8ENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<G3D::Color3uint8,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  G3D::Color3uint8 value; // [rsp+8h] [rbp-20h] BYREF

  *(_WORD *)&value.r = 0;
  value.b = 0;
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<G3D::Color3uint8>();
  if ( !(_BYTE)byte_29FE268 && __cxa_guard_acquire(&byte_29FE268) )
  {
    xmmword_29FE250 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3uint8>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Color3uint8>::moveConstruct_func);
    qword_29FE260 = (__int64)rbx::implementation::typed_holder<G3D::Color3uint8>::destruct_func;
    __cxa_guard_release(&byte_29FE268);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE250 )
  {
    *(G3D::Color3uint8 *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(G3D::Color3uint8 *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE250;
  }
}


// Address: 0xf6f460 | Name: _ZN3RBX7Network17schemaDeserializeIN3G3D7Vector2ENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<G3D::Vector2,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  G3D::Vector2 value; // [rsp+8h] [rbp-20h] BYREF

  value = 0;
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
  {
    xmmword_29FE270 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
    qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
    __cxa_guard_release(&byte_29FE288);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE270 )
  {
    *(G3D::Vector2 *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(G3D::Vector2 *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE270;
  }
}


// Address: 0xf6f540 | Name: _ZN3RBX7Network17schemaDeserializeIN3G3D7Vector3ENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<G3D::Vector3,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  G3D::Vector3 v4; // [rsp+0h] [rbp-28h] BYREF

  *(_QWORD *)&v4.x = 0;
  v4.z = 0.0;
  RBX::operator>>(bitStream, &v4);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
  {
    xmmword_29FE290 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
    qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
    __cxa_guard_release(&byte_29FE2A8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE290 )
  {
    *(G3D::Vector3 *)variant->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(G3D::Vector3 *)variant->value.data = v4;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE290;
  }
}


// Address: 0xf6f630 | Name: _ZN3RBX7Network17schemaDeserializeIN3G3D12Vector2int16ENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<G3D::Vector2int16,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  G3D::Vector2int16 value; // [rsp+Ch] [rbp-1Ch] BYREF

  value = 0;
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<G3D::Vector2int16>();
  if ( !(_BYTE)byte_29FE2C8 && __cxa_guard_acquire(&byte_29FE2C8) )
  {
    xmmword_29FE2B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2int16>::moveConstruct_func);
    qword_29FE2C0 = (__int64)rbx::implementation::typed_holder<G3D::Vector2int16>::destruct_func;
    __cxa_guard_release(&byte_29FE2C8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE2B0 )
  {
    *(G3D::Vector2int16 *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(G3D::Vector2int16 *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2B0;
  }
}


// Address: 0xf6f700 | Name: _ZN3RBX7Network17schemaDeserializeIN3G3D12Vector3int16ENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<G3D::Vector3int16,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  G3D::Vector3int16 value; // [rsp+8h] [rbp-20h] BYREF

  *(_DWORD *)&value.x = 0;
  value.z = 0;
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<G3D::Vector3int16>();
  if ( !(_BYTE)byte_29FE2E8 && __cxa_guard_acquire(&byte_29FE2E8) )
  {
    xmmword_29FE2D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3int16>::moveConstruct_func);
    qword_29FE2E0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3int16>::destruct_func;
    __cxa_guard_release(&byte_29FE2E8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE2D0 )
  {
    *(G3D::Vector3int16 *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(G3D::Vector3int16 *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2D0;
  }
}


// Address: 0xf6f7f0 | Name: _ZN3RBX7Network17schemaDeserializeIN3G3D15CoordinateFrameENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<G3D::CoordinateFrame,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // r14
  const rbx::implementation::type_holder *holder; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  G3D::CoordinateFrame v7; // [rsp+0h] [rbp-48h] BYREF

  *(__m128i *)&v7.rotation.elt[0][0] = _mm_cvtsi32_si128(0x3F800000u);
  *(_OWORD *)&v7.rotation.elt[1][1] = *(_OWORD *)&v7.rotation.elt[0][0];
  v7.rotation.elt[2][2] = 1.0;
  *(_QWORD *)&v7.translation.x = 0;
  v7.translation.z = 0.0;
  RBX::operator>>(bitStream, &v7);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  if ( !(_BYTE)byte_29FE308 && __cxa_guard_acquire(&byte_29FE308) )
  {
    xmmword_29FE2F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func);
    qword_29FE300 = (__int64)rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func;
    __cxa_guard_release(&byte_29FE308);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE2F0 )
  {
    *(float *)&variant->value.data[32] = v7.rotation.elt[2][2];
    v6 = *(_OWORD *)&v7.rotation.elt[0][0];
    *(_OWORD *)&variant->value.data[16] = *(_OWORD *)&v7.rotation.elt[1][1];
    *(_OWORD *)variant->value.data = v6;
    *(G3D::Vector3 *)&variant->value.data[36] = v7.translation;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    v4 = *(_OWORD *)&v7.rotation.elt[0][0];
    v5 = *(_OWORD *)&v7.rotation.elt[1][1];
    *(_OWORD *)&variant->value.data[32] = *(_OWORD *)&v7.rotation.elt[2][2];
    *(_OWORD *)&variant->value.data[16] = v5;
    *(_OWORD *)variant->value.data = v4;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE2F0;
  }
}


// Address: 0xf6fa40 | Name: _ZN3RBX7Network17schemaDeserializeINS_13SystemAddressENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::SystemAddress,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::SystemAddress value; // [rsp+8h] [rbp-20h] BYREF

  value.binaryAddress = -1;
  value.port = -1;
  RBX::operator>>(bitStream, &value);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::SystemAddress>();
  if ( !(_BYTE)byte_29FE368 && __cxa_guard_acquire(&byte_29FE368) )
  {
    xmmword_29FE350 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SystemAddress>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SystemAddress>::moveConstruct_func);
    qword_29FE360 = (__int64)rbx::implementation::typed_holder<RBX::SystemAddress>::destruct_func;
    __cxa_guard_release(&byte_29FE368);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE350 )
  {
    *(RBX::SystemAddress *)variant->value.data = value;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::SystemAddress *)variant->value.data = value;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE350;
  }
}


// Address: 0xf6fb20 | Name: _ZN3RBX7Network17schemaDeserializeINS_14NumberSequenceENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::NumberSequence,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  float v2; // xmm1_4
  RBX::Reflection::Variant *variant; // rbx
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)ptr, v2);
  RBX::operator>>(bitStream, (RBX::NumberSequence *)ptr);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequence>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::NumberSequence>(
    &variant->value,
    (const RBX::NumberSequence *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0xf6fbb0 | Name: _ZN3RBX7Network17schemaDeserializeINS_11NumberRangeENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::NumberRange,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::NumberRange r; // [rsp+8h] [rbp-20h] BYREF

  r = 0;
  RBX::operator>>(bitStream, &r);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::NumberRange>();
  if ( !(_BYTE)byte_29FE3A8 && __cxa_guard_acquire(&byte_29FE3A8) )
  {
    xmmword_29FE390 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberRange>::moveConstruct_func);
    qword_29FE3A0 = (__int64)rbx::implementation::typed_holder<RBX::NumberRange>::destruct_func;
    __cxa_guard_release(&byte_29FE3A8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE390 )
  {
    *(RBX::NumberRange *)variant->value.data = r;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::NumberRange *)variant->value.data = r;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE390;
  }
}


// Address: 0xf6fc80 | Name: _ZN3RBX7Network17schemaDeserializeINS_13ColorSequenceENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Network::schemaDeserialize<RBX::ColorSequence,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  int v2; // xmm2_4 OVERLAPPED
  RBX::Reflection::Variant *variant; // rbx
  void *ptr[6]; // [rsp+8h] [rbp-30h] BYREF

  RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)ptr, *(RBX::Color3 *)(&v2 - 2));
  RBX::operator>>(bitStream, (RBX::ColorSequence *)ptr);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequence>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ColorSequence>(
    &variant->value,
    (const RBX::ColorSequence *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0xf6fd10 | Name: _ZN3RBX7Network17schemaDeserializeINS_22NumberSequenceKeypointENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::NumberSequenceKeypoint,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::NumberSequenceKeypoint v4; // [rsp+0h] [rbp-28h] BYREF

  *(_QWORD *)&v4.time = 0;
  v4.envelope = 0.0;
  RBX::operator>>(bitStream, &v4);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::NumberSequenceKeypoint>();
  if ( !(_BYTE)byte_29FE3E8 && __cxa_guard_acquire(&byte_29FE3E8) )
  {
    xmmword_29FE3D0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::moveConstruct_func);
    qword_29FE3E0 = (__int64)rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::destruct_func;
    __cxa_guard_release(&byte_29FE3E8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE3D0 )
  {
    *(RBX::NumberSequenceKeypoint *)variant->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::NumberSequenceKeypoint *)variant->value.data = v4;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE3D0;
  }
}


// Address: 0xf6fe00 | Name: _ZN3RBX7Network17schemaDeserializeINS_21ColorSequenceKeypointENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::ColorSequenceKeypoint,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::ColorSequenceKeypoint v4[2]; // [rsp+0h] [rbp-38h] BYREF

  memset(v4, 0, 20);
  RBX::operator>>(bitStream, v4);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::ColorSequenceKeypoint>();
  if ( !(_BYTE)byte_29FE408 && __cxa_guard_acquire(&byte_29FE408) )
  {
    xmmword_29FE3F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::moveConstruct_func);
    qword_29FE400 = (__int64)rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::destruct_func;
    __cxa_guard_release(&byte_29FE408);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE3F0 )
  {
    *(RBX::ColorSequenceKeypoint *)variant->value.data = v4[0];
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::ColorSequenceKeypoint *)variant->value.data = v4[0];
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE3F0;
  }
}


// Address: 0xf6fef0 | Name: _ZN3RBX7Network17schemaDeserializeIN3G3D6Rect2DENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<G3D::Rect2D,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::Rect2D v4; // [rsp+0h] [rbp-28h] BYREF

  v4 = 0;
  RBX::operator>>(bitStream, &v4);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
  if ( !(_BYTE)byte_29FE428 && __cxa_guard_acquire(&byte_29FE428) )
  {
    xmmword_29FE410 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Rect2D>::moveConstruct_func);
    qword_29FE420 = (__int64)rbx::implementation::typed_holder<G3D::Rect2D>::destruct_func;
    __cxa_guard_release(&byte_29FE428);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE410 )
  {
    *(RBX::Rect2D *)variant->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::Rect2D *)variant->value.data = v4;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE410;
  }
}


// Address: 0xf6ffc0 | Name: _ZN3RBX7Network17schemaDeserializeINS_18PhysicalPropertiesENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::PhysicalProperties,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  RBX::PhysicalProperties p; // [rsp+8h] [rbp-30h] BYREF

  p.customEnabled = 0;
  memset(&p.density, 0, 20);
  RBX::operator>>(bitStream, &p);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>();
  if ( !(_BYTE)byte_29FE448 && __cxa_guard_acquire(&byte_29FE448) )
  {
    xmmword_29FE430 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::moveConstruct_func);
    qword_29FE440 = (__int64)rbx::implementation::typed_holder<RBX::PhysicalProperties>::destruct_func;
    __cxa_guard_release(&byte_29FE448);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE430 )
  {
    *(RBX::PhysicalProperties *)variant->value.data = p;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    *(RBX::PhysicalProperties *)variant->value.data = p;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE430;
  }
}


// Address: 0xf700c0 | Name: _ZN3RBX7Network17schemaDeserializeINS_7Region3ENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::Region3,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // r14
  const rbx::implementation::type_holder *holder; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  __int128 v7; // xmm0
  RBX::Region3 v8; // [rsp+0h] [rbp-58h] BYREF

  RBX::Region3::Region3(&v8);
  RBX::operator>>(bitStream, &v8);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::Region3>();
  if ( !(_BYTE)byte_29FE468 && __cxa_guard_acquire(&byte_29FE468) )
  {
    xmmword_29FE450 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Region3>::moveConstruct_func);
    qword_29FE460 = (__int64)rbx::implementation::typed_holder<RBX::Region3>::destruct_func;
    __cxa_guard_release(&byte_29FE468);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE450 )
  {
    *(float *)&variant->value.data[32] = v8.cframe.rotation.elt[2][2];
    v7 = *(_OWORD *)&v8.cframe.rotation.elt[0][0];
    *(_OWORD *)&variant->value.data[16] = *(_OWORD *)&v8.cframe.rotation.elt[1][1];
    *(_OWORD *)variant->value.data = v7;
    *(G3D::Vector3 *)&variant->value.data[36] = v8.cframe.translation;
    *(RBX::Vector3 *)&variant->value.data[48] = v8.size;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    v4 = *(_OWORD *)&v8.cframe.rotation.elt[0][0];
    v5 = *(_OWORD *)&v8.cframe.rotation.elt[1][1];
    v6 = *(_OWORD *)&v8.cframe.rotation.elt[2][2];
    *(_OWORD *)&variant->value.data[44] = *(_OWORD *)&v8.cframe.translation.z;
    *(_OWORD *)&variant->value.data[32] = v6;
    *(_OWORD *)&variant->value.data[16] = v5;
    *(_OWORD *)variant->value.data = v4;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE450;
  }
}


// Address: 0xf701f0 | Name: _ZN3RBX7Network17schemaDeserializeINS_12PathWaypointENS0_18VariantValueSetterEEEvRNS0_13NetworkStreamERT0_
void __fastcall RBX::Network::schemaDeserialize<RBX::PathWaypoint,RBX::Network::VariantValueSetter>(
        RBX::Network::NetworkStream *bitStream,
        RBX::Network::VariantValueSetter_1 *out)
{
  RBX::Reflection::Variant *variant; // rbx
  const rbx::implementation::type_holder *holder; // rax
  __m128i v4; // xmm0
  RBX::PathWaypoint v5; // [rsp+0h] [rbp-38h] BYREF

  RBX::PathWaypoint::PathWaypoint(&v5);
  RBX::operator>>(bitStream, &v5);
  variant = out->variant;
  variant->_type = RBX::Reflection::Type::getSingleton<RBX::PathWaypoint>();
  if ( !(_BYTE)byte_29FE4A8 && __cxa_guard_acquire(&byte_29FE4A8) )
  {
    xmmword_29FE490 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::moveConstruct_func);
    qword_29FE4A0 = (__int64)rbx::implementation::typed_holder<RBX::PathWaypoint>::destruct_func;
    __cxa_guard_release(&byte_29FE4A8);
  }
  holder = variant->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_29FE490 )
  {
    RBX::PathWaypoint::operator=((RBX::PathWaypoint *)variant->value.data, &v5);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(variant->value.data);
      variant->value.holder = 0;
    }
    v4 = _mm_loadu_si128((const __m128i *)&v5);
    *(__m128i *)&variant->value.data[16] = _mm_loadu_si128((const __m128i *)&v5.polyRef);
    *(__m128i *)variant->value.data = v4;
    variant->value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE490;
  }
}


// Address: 0xf7a980 | Name: _ZN3RBX7Network12IdSerializerD2Ev
void __fastcall RBX::Network::IdSerializer::~IdSerializer(RBX::Network::IdSerializer *this)
{
  RBX::GuidItem<RBX::Instance>::Registry *px; // rbx

  this->_vptr$EventSource = (int (**)(void))off_288C7D0;
  px = this->guidRegistry.px;
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
    operator delete(px);
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1029140 | Name: _ZN3RBX7Network12IdSerializerD0Ev
void __fastcall RBX::Network::IdSerializer::~IdSerializer(RBX::Network::IdSerializer *this)
{
  RBX::GuidItem<RBX::Instance>::Registry *px; // r14

  this->_vptr$EventSource = (int (**)(void))off_288C7D0;
  px = this->guidRegistry.px;
  if ( px && !_InterlockedSub(&px->refs.v, 1u) )
  {
    RBX::GuidItem<RBX::Instance>::Registry::~Registry(px);
    operator delete(px);
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


