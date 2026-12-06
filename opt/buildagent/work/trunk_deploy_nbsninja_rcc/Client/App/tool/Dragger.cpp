// Address: 0x14019b0 | Name: _ZN3RBX7Dragger22computeExtentsRelativeERKNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEERKN3G3D15CoordinateFrameE
RBX::Extents *__fastcall RBX::Dragger::computeExtentsRelative(
        RBX::Extents *__return_ptr retstr,
        const std::vector<RBX::Primitive *> *primitives,
        const RBX::CoordinateFrame *relativeFrame)
{
  __int64 v4; // rax
  __m128 v5; // xmm1
  float z; // xmm2_4
  float v7; // xmm0_4
  __m128 v8; // xmm3
  unsigned __int64 v9; // rbp
  __int64 v10; // rcx
  __m128 v11; // xmm0
  float v12; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v14; // xmm3
  float v16; // [rsp+8h] [rbp-90h]
  RBX::Extents v17; // [rsp+10h] [rbp-88h] BYREF
  RBX::Extents v18; // [rsp+28h] [rbp-70h] BYREF
  __m128 v19; // [rsp+40h] [rbp-58h]
  __m128 v20; // [rsp+50h] [rbp-48h]

  if ( !(_BYTE)byte_2A1EF38 && __cxa_guard_acquire(&byte_2A1EF38) )
  {
    *(_QWORD *)byte_2A1EF20 = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[8] = 2139095039;
    *(_QWORD *)&byte_2A1EF20[12] = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[20] = -8388609;
    __cxa_guard_release(&byte_2A1EF38);
  }
  *retstr = *(RBX::Extents *)byte_2A1EF20;
  v4 = *(_QWORD *)primitives;
  if ( *((_QWORD *)primitives + 1) != *(_QWORD *)primitives )
  {
    v5 = (__m128)*(unsigned __int64 *)&retstr->low.x;
    z = retstr->low.z;
    v7 = retstr->high.z;
    v8 = (__m128)*(unsigned __int64 *)&retstr->high.x;
    v9 = 0;
    do
    {
      v19 = v8;
      v16 = v7;
      v20 = v5;
      v10 = *(_QWORD *)(*(_QWORD *)(v4 + 8 * v9) + 144LL);
      v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v10 + 8), *(__m128 *)&stru_3EB1B0.x);
      v12 = *(float *)(v10 + 16) * 0.5;
      _mm_storel_ps((double *)&v17.low.x, _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x));
      v17.low.z = -v12;
      _mm_storel_ps((double *)&v17.high.x, v11);
      v17.high.z = v12;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(*(const RBX::Primitive **)(v4 + 8 * v9));
      RBX::Extents::express(&v18, &v17, CoordinateFrame, relativeFrame);
      v14 = v19;
      v5 = _mm_min_ps(v20, (__m128)*(unsigned __int64 *)&v18.low.x);
      z = fminf(z, v18.low.z);
      _mm_storel_ps((double *)&retstr->low.x, v5);
      retstr->low.z = z;
      v8 = _mm_max_ps(v14, (__m128)*(unsigned __int64 *)&v18.high.x);
      v7 = fmaxf(v16, v18.high.z);
      _mm_storel_ps((double *)&retstr->high.x, v8);
      retstr->high.z = v7;
      ++v9;
      v4 = *(_QWORD *)primitives;
    }
    while ( v9 < (__int64)(*((_QWORD *)primitives + 1) - *(_QWORD *)primitives) >> 3 );
  }
  return retstr;
}


// Address: 0x1401b70 | Name: _ZN3RBX7Dragger22computeExtentsRelativeERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_15CoordinateFrameE
RBX::Extents *__fastcall RBX::Dragger::computeExtentsRelative(
        RBX::Extents *__return_ptr retstr,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const RBX::CoordinateFrame *relativeFrame)
{
  __m128 v4; // xmm1
  float z; // xmm2_4
  float v6; // xmm0_4
  __m128 v7; // xmm3
  __int64 v8; // rbp
  RBX::Primitive **data; // rax
  __int64 v10; // rcx
  __m128 v11; // xmm0
  float v12; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v14; // xmm3
  float v16; // [rsp+8h] [rbp-90h]
  RBX::Extents v17; // [rsp+10h] [rbp-88h] BYREF
  RBX::Extents v18; // [rsp+28h] [rbp-70h] BYREF
  __m128 v19; // [rsp+40h] [rbp-58h]
  __m128 v20; // [rsp+50h] [rbp-48h]

  if ( !(_BYTE)byte_2A1EF38 && __cxa_guard_acquire(&byte_2A1EF38) )
  {
    *(_QWORD *)byte_2A1EF20 = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[8] = 2139095039;
    *(_QWORD *)&byte_2A1EF20[12] = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[20] = -8388609;
    __cxa_guard_release(&byte_2A1EF38);
  }
  *retstr = *(RBX::Extents *)byte_2A1EF20;
  if ( primitives->num > 0 )
  {
    v4 = (__m128)*(unsigned __int64 *)&retstr->low.x;
    z = retstr->low.z;
    v6 = retstr->high.z;
    v7 = (__m128)*(unsigned __int64 *)&retstr->high.x;
    v8 = 0;
    do
    {
      v19 = v7;
      v16 = v6;
      v20 = v4;
      data = primitives->data;
      v10 = *((_QWORD *)primitives->data[v8] + 18);
      v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v10 + 8), *(__m128 *)&stru_3EB1B0.x);
      v12 = *(float *)(v10 + 16) * 0.5;
      _mm_storel_ps((double *)&v17.low.x, _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x));
      v17.low.z = -v12;
      _mm_storel_ps((double *)&v17.high.x, v11);
      v17.high.z = v12;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(data[v8]);
      RBX::Extents::express(&v18, &v17, CoordinateFrame, relativeFrame);
      v14 = v19;
      z = fminf(z, v18.low.z);
      v4 = _mm_min_ps(v20, (__m128)*(unsigned __int64 *)&v18.low.x);
      _mm_storel_ps((double *)&retstr->low.x, v4);
      retstr->low.z = z;
      v7 = _mm_max_ps(v14, (__m128)*(unsigned __int64 *)&v18.high.x);
      v6 = fmaxf(v16, v18.high.z);
      _mm_storel_ps((double *)&retstr->high.x, v7);
      retstr->high.z = v6;
      ++v8;
    }
    while ( v8 < primitives->num );
  }
  return retstr;
}


// Address: 0x1401d20 | Name: _ZN3RBX7Dragger18computePrimaryPartERKNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEE
RBX::PartInstance *__fastcall RBX::Dragger::computePrimaryPart(const std::vector<RBX::Primitive *> *primitives)
{
  __int64 v1; // rax
  __int64 v2; // r13
  unsigned __int64 v4; // rbx
  const RBX::Primitive *v5; // rdi
  __int64 v6; // rax
  __m128 v7; // xmm0
  float v8; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Extents v11; // [rsp+0h] [rbp-58h] BYREF
  RBX::Extents v12; // [rsp+18h] [rbp-40h] BYREF

  v1 = *(_QWORD *)primitives;
  v2 = 0;
  if ( *((_QWORD *)primitives + 1) != *(_QWORD *)primitives )
  {
    v4 = 0;
    do
    {
      v5 = *(const RBX::Primitive **)(v1 + 8 * v4);
      v6 = *((_QWORD *)v5 + 18);
      v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v6 + 8), *(__m128 *)&stru_3EB1B0.x);
      v8 = *(float *)(v6 + 16) * 0.5;
      _mm_storel_ps((double *)&v12.low.x, _mm_xor_ps(v7, *(__m128 *)&stru_3E4970.x));
      v12.low.z = -v8;
      _mm_storel_ps((double *)&v12.high.x, v7);
      v12.high.z = v8;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v5);
      RBX::Extents::toWorldSpace(&v11, &v12, CoordinateFrame);
      if ( (float)((float)(v11.high.z - v11.low.z) * (float)(v11.high.x - v11.low.x)) > 0.0 )
        LODWORD(v2) = v4;
      ++v4;
      v1 = *(_QWORD *)primitives;
    }
    while ( v4 < (__int64)(*((_QWORD *)primitives + 1) - *(_QWORD *)primitives) >> 3 );
    v2 = (int)v2;
  }
  return RBX::PartInstance::fromPrimitive(*(RBX::Primitive **)(v1 + 8 * v2));
}


// Address: 0x1401e10 | Name: _ZN3RBX7Dragger18computePrimaryPartERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEE
RBX::PartInstance *__fastcall RBX::Dragger::computePrimaryPart(const G3D::Array<RBX::Primitive *,10,32> *primitives)
{
  __int64 v2; // rbx
  int v3; // ebp
  RBX::Primitive *v4; // rdi
  __int64 v5; // rax
  __m128 v6; // xmm0
  float v7; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int64 v9; // rax
  RBX::Extents v11; // [rsp+0h] [rbp-58h] BYREF
  RBX::Extents v12; // [rsp+18h] [rbp-40h] BYREF

  if ( primitives->num <= 0 )
  {
    v9 = 0;
  }
  else
  {
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = primitives->data[v2];
      v5 = *((_QWORD *)v4 + 18);
      v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v5 + 8), *(__m128 *)&stru_3EB1B0.x);
      v7 = *(float *)(v5 + 16) * 0.5;
      _mm_storel_ps((double *)&v12.low.x, _mm_xor_ps(v6, *(__m128 *)&stru_3E4970.x));
      v12.low.z = -v7;
      _mm_storel_ps((double *)&v12.high.x, v6);
      v12.high.z = v7;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v4);
      RBX::Extents::toWorldSpace(&v11, &v12, CoordinateFrame);
      if ( (float)((float)(v11.high.z - v11.low.z) * (float)(v11.high.x - v11.low.x)) > 0.0 )
        v3 = v2;
      ++v2;
    }
    while ( v2 < primitives->num );
    v9 = v3;
  }
  return RBX::PartInstance::fromPrimitive(primitives->data[v9]);
}


// Address: 0x1401f00 | Name: _ZN3RBX7Dragger14computeExtentsERKNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEE
RBX::Extents *__fastcall RBX::Dragger::computeExtents(
        RBX::Extents *__return_ptr retstr,
        const std::vector<RBX::Primitive *> *primitives)
{
  __int64 v3; // rax
  __m128 v4; // xmm1
  float z; // xmm2_4
  float v6; // xmm0_4
  __m128 v7; // xmm3
  unsigned __int64 v8; // rbx
  const RBX::Primitive *v9; // rdi
  __int64 v10; // rax
  __m128 v11; // xmm0
  float v12; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v14; // xmm3
  float v16; // [rsp+8h] [rbp-80h]
  RBX::Extents v17; // [rsp+10h] [rbp-78h] BYREF
  RBX::Extents v18; // [rsp+28h] [rbp-60h] BYREF
  __m128 v19; // [rsp+40h] [rbp-48h]
  __m128 v20; // [rsp+50h] [rbp-38h]

  if ( !(_BYTE)byte_2A1EF38 && __cxa_guard_acquire(&byte_2A1EF38) )
  {
    *(_QWORD *)byte_2A1EF20 = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[8] = 2139095039;
    *(_QWORD *)&byte_2A1EF20[12] = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[20] = -8388609;
    __cxa_guard_release(&byte_2A1EF38);
  }
  *retstr = *(RBX::Extents *)byte_2A1EF20;
  v3 = *(_QWORD *)primitives;
  if ( *((_QWORD *)primitives + 1) != *(_QWORD *)primitives )
  {
    v4 = (__m128)*(unsigned __int64 *)&retstr->low.x;
    z = retstr->low.z;
    v6 = retstr->high.z;
    v7 = (__m128)*(unsigned __int64 *)&retstr->high.x;
    v8 = 0;
    do
    {
      v19 = v7;
      v16 = v6;
      v20 = v4;
      v9 = *(const RBX::Primitive **)(v3 + 8 * v8);
      v10 = *((_QWORD *)v9 + 18);
      v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v10 + 8), *(__m128 *)&stru_3EB1B0.x);
      v12 = *(float *)(v10 + 16) * 0.5;
      _mm_storel_ps((double *)&v18.low.x, _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x));
      v18.low.z = -v12;
      _mm_storel_ps((double *)&v18.high.x, v11);
      v18.high.z = v12;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v9);
      RBX::Extents::toWorldSpace(&v17, &v18, CoordinateFrame);
      v14 = v19;
      v4 = _mm_min_ps(v20, (__m128)*(unsigned __int64 *)&v17.low.x);
      z = fminf(z, v17.low.z);
      _mm_storel_ps((double *)&retstr->low.x, v4);
      retstr->low.z = z;
      v7 = _mm_max_ps(v14, (__m128)*(unsigned __int64 *)&v17.high.x);
      v6 = fmaxf(v16, v17.high.z);
      _mm_storel_ps((double *)&retstr->high.x, v7);
      retstr->high.z = v6;
      ++v8;
      v3 = *(_QWORD *)primitives;
    }
    while ( v8 < (__int64)(*((_QWORD *)primitives + 1) - *(_QWORD *)primitives) >> 3 );
  }
  return retstr;
}


// Address: 0x14020c0 | Name: _ZN3RBX7Dragger14computeExtentsERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEE
RBX::Extents *__fastcall RBX::Dragger::computeExtents(
        RBX::Extents *__return_ptr retstr,
        const G3D::Array<RBX::Primitive *,10,32> *primitives)
{
  __m128 v3; // xmm1
  float z; // xmm2_4
  float v5; // xmm0_4
  __m128 v6; // xmm3
  __int64 v7; // rbx
  RBX::Primitive *v8; // rdi
  __int64 v9; // rax
  __m128 v10; // xmm0
  float v11; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v13; // xmm3
  float v15; // [rsp+8h] [rbp-80h]
  RBX::Extents v16; // [rsp+10h] [rbp-78h] BYREF
  RBX::Extents v17; // [rsp+28h] [rbp-60h] BYREF
  __m128 v18; // [rsp+40h] [rbp-48h]
  __m128 v19; // [rsp+50h] [rbp-38h]

  if ( !(_BYTE)byte_2A1EF38 && __cxa_guard_acquire(&byte_2A1EF38) )
  {
    *(_QWORD *)byte_2A1EF20 = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[8] = 2139095039;
    *(_QWORD *)&byte_2A1EF20[12] = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)&byte_2A1EF20[20] = -8388609;
    __cxa_guard_release(&byte_2A1EF38);
  }
  *retstr = *(RBX::Extents *)byte_2A1EF20;
  if ( primitives->num > 0 )
  {
    v3 = (__m128)*(unsigned __int64 *)&retstr->low.x;
    z = retstr->low.z;
    v5 = retstr->high.z;
    v6 = (__m128)*(unsigned __int64 *)&retstr->high.x;
    v7 = 0;
    do
    {
      v18 = v6;
      v15 = v5;
      v19 = v3;
      v8 = primitives->data[v7];
      v9 = *((_QWORD *)v8 + 18);
      v10 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v9 + 8), *(__m128 *)&stru_3EB1B0.x);
      v11 = *(float *)(v9 + 16) * 0.5;
      _mm_storel_ps((double *)&v17.low.x, _mm_xor_ps(v10, *(__m128 *)&stru_3E4970.x));
      v17.low.z = -v11;
      _mm_storel_ps((double *)&v17.high.x, v10);
      v17.high.z = v11;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v8);
      RBX::Extents::toWorldSpace(&v16, &v17, CoordinateFrame);
      v13 = v18;
      z = fminf(z, v16.low.z);
      v3 = _mm_min_ps(v19, (__m128)*(unsigned __int64 *)&v16.low.x);
      _mm_storel_ps((double *)&retstr->low.x, v3);
      retstr->low.z = z;
      v6 = _mm_max_ps(v13, (__m128)*(unsigned __int64 *)&v16.high.x);
      v5 = fmaxf(v15, v16.high.z);
      _mm_storel_ps((double *)&retstr->high.x, v6);
      retstr->high.z = v5;
      ++v7;
    }
    while ( v7 < primitives->num );
  }
  return retstr;
}


// Address: 0x1402270 | Name: _ZN3RBX7Dragger25intersectingWorldOrOthersERNS_12PartInstanceERNS_14ContactManagerEff
__int64 __fastcall RBX::Dragger::intersectingWorldOrOthers(
        RBX::PartInstance *partInstance,
        RBX::ContactManager *contactManager,
        float a3,
        double tolerance,
        double bottomPlaneHeight)
{
  __int64 v5; // r12
  RBX::Primitive *v6; // rbx
  __int64 v7; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  int v9; // eax
  G3D::Array<RBX::Primitive *,10,32> check; // [rsp+10h] [rbp-48h] BYREF
  float v12; // [rsp+2Ch] [rbp-2Ch]
  RBX::Primitive *value; // [rsp+30h] [rbp-28h] BYREF

  v12 = a3;
  check = 0;
  value = partInstance->primitive.px;
  G3D::Array<RBX::Primitive *,10,32ul>::append(&check, &value);
  if ( check.num <= 0 )
  {
LABEL_6:
    LOBYTE(v9) = RBX::ContactManager::intersectingOthers(contactManager, &check, *(float *)&tolerance);
    LODWORD(v6) = v9;
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = check.data[v5];
      if ( *(float *)&tolerance > RBX::Primitive::getFastFuzzyExtents(v6)->low.y )
      {
        v7 = *((_QWORD *)v6 + 18);
        CoordinateFrame = RBX::Primitive::getCoordinateFrame(v6);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float, double, double))(*(_QWORD *)v7 + 224LL))(
               v7,
               CoordinateFrame,
               *(float *)&tolerance,
               tolerance,
               bottomPlaneHeight) )
        {
          break;
        }
      }
      if ( ++v5 >= check.num )
        goto LABEL_6;
    }
    LOBYTE(v6) = 1;
  }
  RBX::Memory::deallocate(check.data);
  return (unsigned int)v6;
}


// Address: 0x1402370 | Name: _ZN3RBX7Dragger25intersectingWorldOrOthersERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERNS_14ContactManagerEff
char __fastcall RBX::Dragger::intersectingWorldOrOthers(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        RBX::ContactManager *contactManager,
        double a3,
        double tolerance,
        double bottomPlaneHeight)
{
  __int64 v5; // rbx
  RBX::Primitive *v6; // r13
  __int64 v7; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  if ( primitives->num <= 0 )
    return RBX::ContactManager::intersectingOthers(contactManager, primitives, *(float *)&tolerance);
  v5 = 0;
  while ( 1 )
  {
    v6 = primitives->data[v5];
    if ( *(float *)&tolerance > RBX::Primitive::getFastFuzzyExtents(v6)->low.y )
    {
      v7 = *((_QWORD *)v6 + 18);
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v6);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float, double, double))(*(_QWORD *)v7 + 224LL))(
             v7,
             CoordinateFrame,
             *(float *)&tolerance,
             tolerance,
             bottomPlaneHeight) )
      {
        break;
      }
    }
    if ( ++v5 >= primitives->num )
      return RBX::ContactManager::intersectingOthers(contactManager, primitives, *(float *)&tolerance);
  }
  return 1;
}


// Address: 0x1402420 | Name: _ZN3RBX7Dragger25intersectingWorldOrOthersERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERNS_14ContactManagerEf
char __fastcall RBX::Dragger::intersectingWorldOrOthers(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        RBX::ContactManager *contactManager,
        float a3,
        double bottomPlaneHeight)
{
  __int64 v4; // rbx
  RBX::Primitive *v5; // r13
  __int64 v6; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  if ( primitives->num <= 0 )
    return RBX::ContactManager::intersectingOthers(contactManager, primitives, *(float *)&bottomPlaneHeight);
  v4 = 0;
  while ( 1 )
  {
    v5 = primitives->data[v4];
    if ( a3 > RBX::Primitive::getFastFuzzyExtents(v5)->low.y )
    {
      v6 = *((_QWORD *)v5 + 18);
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float, double))(*(_QWORD *)v6 + 224LL))(
             v6,
             CoordinateFrame,
             a3,
             bottomPlaneHeight) )
      {
        break;
      }
    }
    if ( ++v4 >= primitives->num )
      return RBX::ContactManager::intersectingOthers(contactManager, primitives, *(float *)&bottomPlaneHeight);
  }
  return 1;
}


// Address: 0x14024d0 | Name: _ZN3RBX7Dragger23intersectingGroundPlaneEPNS_9PrimitiveEf
bool __fastcall RBX::Dragger::intersectingGroundPlane(RBX::Primitive *p, float a2, float yHeight)
{
  __int64 v3; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  if ( a2 <= RBX::Primitive::getFastFuzzyExtents(p)->low.y )
    return 0;
  v3 = *((_QWORD *)p + 18);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(p);
  return (*(bool (__fastcall **)(__int64, const RBX::CoordinateFrame *, float, float))(*(_QWORD *)v3 + 224LL))(
           v3,
           CoordinateFrame,
           a2,
           yHeight);
}


// Address: 0x1402530 | Name: _ZN3RBX7Dragger23intersectingGroundPlaneERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEEf
char __fastcall RBX::Dragger::intersectingGroundPlane(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        float a2,
        double yHeight)
{
  __int64 v3; // rbx
  RBX::Primitive *v4; // r12
  __int64 v5; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  if ( primitives->num <= 0 )
    return 0;
  v3 = 0;
  while ( 1 )
  {
    v4 = primitives->data[v3];
    if ( a2 > RBX::Primitive::getFastFuzzyExtents(v4)->low.y )
    {
      v5 = *((_QWORD *)v4 + 18);
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v4);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float, double))(*(_QWORD *)v5 + 224LL))(
             v5,
             CoordinateFrame,
             a2,
             yHeight) )
      {
        break;
      }
    }
    if ( ++v3 >= primitives->num )
      return 0;
  }
  return 1;
}


// Address: 0x14025c0 | Name: _ZN3RBX7Dragger18movePrimitivesGoalERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Vector3ERS8_b
bool __fastcall RBX::Dragger::movePrimitivesGoal(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const RBX::Vector3 *goal,
        RBX::Vector3 *movedSoFar,
        bool snapToWorld)
{
  float v6; // xmm2_4
  __m128 v7; // xmm0
  __int64 v8; // rbx
  RBX::PartInstance *v9; // rax
  float v11; // xmm0_4
  float z; // xmm1_4
  RBX::Vector3 point; // [rsp+8h] [rbp-50h] BYREF
  RBX::Vector3 grid; // [rsp+18h] [rbp-40h] BYREF
  RBX::Vector3 v15; // 0:kr00_12.12
  RBX::Vector3 v16; // 0:kr14_12.12

  v6 = goal->z - movedSoFar->z;
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&goal->x, (__m128)*(unsigned __int64 *)&movedSoFar->x);
  _mm_storel_ps((double *)&point.x, v7);
  point.z = v6;
  if ( snapToWorld )
  {
    v7 = 0;
    _mm_storel_ps((double *)&grid.x, (__m128)0LL);
    grid.z = 0.0;
    v15 = RBX::DragUtilities::toGrid(&point, &grid);
    v7.m128_i32[0] = LODWORD(v15.x);
    v7.m128_i32[1] = LODWORD(v15.y);
    z = v15.z;
  }
  else
  {
    v16 = RBX::DragUtilities::toLocalGrid(&point);
    v7.m128_i32[0] = LODWORD(v16.x);
    v7.m128_i32[1] = LODWORD(v16.y);
    z = v16.z;
  }
  _mm_storel_ps((double *)&point.x, v7);
  point.z = z;
  if ( v7.m128_f32[0] != 0.0 )
    goto LABEL_5;
  v11 = _mm_shuffle_ps(v7, v7, 229).m128_f32[0];
  if ( v11 != 0.0 || z != 0.0 )
  {
    if ( v11 == 0.0 && z == 0.0 )
    {
LABEL_8:
      *movedSoFar = *goal;
      return 1;
    }
LABEL_5:
    if ( primitives->num > 0 )
    {
      v8 = 0;
      do
      {
        v9 = RBX::PartInstance::fromPrimitive(primitives->data[v8]);
        RBX::DragUtilities::moveByDelta(v9, &point, snapToWorld);
        ++v8;
      }
      while ( v8 < primitives->num );
    }
    goto LABEL_8;
  }
  return 0;
}


// Address: 0x14026d0 | Name: _ZN3RBX7Dragger14movePrimitivesERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Vector3Eb
void __fastcall RBX::Dragger::movePrimitives(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const RBX::Vector3 *delta,
        bool snapToWorld)
{
  __int64 v3; // rbp
  RBX::PartInstance *v5; // rax

  if ( (delta->x != 0.0 || delta->y != 0.0 || delta->z != 0.0) && primitives->num > 0 )
  {
    v3 = 0;
    do
    {
      v5 = RBX::PartInstance::fromPrimitive(primitives->data[v3]);
      RBX::DragUtilities::moveByDelta(v5, delta, snapToWorld);
      ++v3;
    }
    while ( v3 < primitives->num );
  }
}


// Address: 0x1402760 | Name: _ZN3RBX7Dragger19movePrimitivesDeltaERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Vector3ERS8_
void __fastcall RBX::Dragger::movePrimitivesDelta(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const RBX::Vector3 *delta,
        RBX::Vector3 *movedSoFar)
{
  __m128 x_low; // xmm0
  __int64 v5; // rbx
  RBX::PartInstance *v6; // rax
  __m128 y_low; // xmm1
  float v8; // xmm2_4
  __m128 v9; // xmm0
  RBX::Vector3 grid; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3 point; // [rsp+18h] [rbp-30h] BYREF
  RBX::Vector3 v12; // 0:kr00_12.12

  x_low = (__m128)LODWORD(delta->x);
  if ( (x_low.m128_f32[0] != 0.0 || delta->y != 0.0 || delta->z != 0.0) && primitives->num > 0 )
  {
    v5 = 0;
    do
    {
      v6 = RBX::PartInstance::fromPrimitive(primitives->data[v5]);
      RBX::DragUtilities::moveByDelta(v6, delta, 1);
      ++v5;
    }
    while ( v5 < primitives->num );
    x_low = (__m128)LODWORD(delta->x);
  }
  x_low.m128_f32[0] = x_low.m128_f32[0] + movedSoFar->x;
  y_low = (__m128)LODWORD(movedSoFar->y);
  y_low.m128_f32[0] = y_low.m128_f32[0] + delta->y;
  v8 = movedSoFar->z + delta->z;
  _mm_storel_ps((double *)&point.x, _mm_unpacklo_ps(x_low, y_low));
  point.z = v8;
  v9 = 0;
  _mm_storel_ps((double *)&grid.x, (__m128)0LL);
  grid.z = 0.0;
  v12 = RBX::DragUtilities::toGrid(&point, &grid);
  v9.m128_i32[0] = LODWORD(v12.x);
  v9.m128_i32[1] = LODWORD(v12.y);
  _mm_storel_ps((double *)&movedSoFar->x, v9);
  movedSoFar->z = v12.z;
}


// Address: 0x1402840 | Name: _ZN3RBX7Dragger10searchFineEN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERNS1_7Vector3ERNS_14ContactManagerEfS6_S6_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Dragger::searchFine(
        const G3D::Array<RBX::Primitive *,10,32> primitives,
        RBX::Vector3 *movedSoFar,
        RBX::ContactManager *contactManager,
        float bottomPlaneHeight,
        RBX::Vector3 insidePosition,
        RBX::Vector3 outsidePosition)
{
  int i; // r13d
  float v7; // xmm1_4
  __int64 v8; // r15
  RBX::Primitive *v9; // rbp
  const RBX::Extents *FastFuzzyExtents; // rax
  __int64 v11; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v13; // xmm4_4
  __m128 v14; // xmm3
  RBX::Vector3 v1; // [rsp+8h] [rbp-A0h] BYREF
  float z; // [rsp+14h] [rbp-94h]
  RBX::Vector3 v0; // [rsp+18h] [rbp-90h] BYREF
  float v18; // [rsp+28h] [rbp-80h]
  float v19; // [rsp+2Ch] [rbp-7Ch]
  __int128 v20; // [rsp+30h] [rbp-78h]
  RBX::ContactManager *v21; // [rsp+48h] [rbp-60h]
  RBX::Vector3 delta; // [rsp+50h] [rbp-58h] BYREF
  __int128 v23; // [rsp+60h] [rbp-48h]

  v18 = bottomPlaneHeight;
  v21 = (RBX::ContactManager *)movedSoFar;
  *(_QWORD *)&v1.x = 0;
  v1.z = 0.0;
  if ( dword_285C068 > 0 )
  {
    for ( i = 0; i < dword_285C068; ++i )
    {
      v20 = *(_OWORD *)&outsidePosition.x;
      v23 = *(_OWORD *)&insidePosition.x;
      z = outsidePosition.z;
      v19 = insidePosition.z;
      _mm_storel_ps(
        (double *)&v0.x,
        _mm_mul_ps(_mm_add_ps(*(__m128 *)&outsidePosition.x, *(__m128 *)&insidePosition.x), *(__m128 *)&stru_3EB1B0.x));
      v0.z = (float)(outsidePosition.z + insidePosition.z) * 0.5;
      if ( RBX::Math::fuzzyEq(&v0, &v1, 0.0000099999997, v0.z)
        || (v7 = v0.z - v1.z,
            _mm_storel_ps(
              (double *)&delta.x,
              _mm_sub_ps((__m128)*(unsigned __int64 *)&v0.x, (__m128)*(unsigned __int64 *)&v1.x)),
            delta.z = v7,
            RBX::Dragger::movePrimitivesDelta(
              (const G3D::Array<RBX::Primitive *,10,32> *)primitives.data,
              &delta,
              *(RBX::Vector3 **)&primitives.num),
            RBX::Math::isNanInfVector3(*(const RBX::Vector3 **)&primitives.num)) )
      {
        outsidePosition.z = z;
        *(_OWORD *)&outsidePosition.x = v20;
        break;
      }
      v1 = v0;
      if ( *((int *)primitives.data + 2) <= 0 )
      {
LABEL_10:
        if ( !RBX::ContactManager::intersectingOthers(
                v21,
                (const G3D::Array<RBX::Primitive *,10,32> *)primitives.data,
                v7) )
        {
          *(_OWORD *)&outsidePosition.x = *(unsigned __int64 *)&v1.x;
          outsidePosition.z = v1.z;
          insidePosition.z = v19;
          *(_OWORD *)&insidePosition.x = v23;
          continue;
        }
      }
      else
      {
        v8 = 0;
        while ( 1 )
        {
          v9 = (RBX::Primitive *)*((_QWORD *)*primitives.data + v8);
          FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(v9);
          if ( v18 > FastFuzzyExtents->low.y )
          {
            v11 = *((_QWORD *)v9 + 18);
            CoordinateFrame = RBX::Primitive::getCoordinateFrame(v9);
            if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v11 + 224LL))(
                   v11,
                   CoordinateFrame,
                   v18) )
            {
              break;
            }
          }
          if ( ++v8 >= *((int *)primitives.data + 2) )
            goto LABEL_10;
        }
      }
      *(_OWORD *)&insidePosition.x = *(unsigned __int64 *)&v1.x;
      insidePosition.z = v1.z;
      outsidePosition.z = z;
      *(_OWORD *)&outsidePosition.x = v20;
    }
  }
  v13 = outsidePosition.z - v1.z;
  v14 = _mm_sub_ps(*(__m128 *)&outsidePosition.x, (__m128)*(unsigned __int64 *)&v1.x);
  if ( v14.m128_f32[0] != 0.0 || _mm_shuffle_ps(v14, v14, 229).m128_f32[0] != 0.0 || v13 != 0.0 )
  {
    _mm_storel_ps((double *)&v0.x, v14);
    v0.z = v13;
    RBX::Dragger::movePrimitivesDelta(
      (const G3D::Array<RBX::Primitive *,10,32> *)primitives.data,
      &v0,
      *(RBX::Vector3 **)&primitives.num);
  }
}


// Address: 0x1402a50 | Name: _ZN3RBX7Dragger21searchFineIncrementalEPNS_9PrimitiveERKNSt3__13setIS2_NS3_4lessIS2_EENS3_9allocatorIS2_EEEERN3G3D7Vector3ERNS_14ContactManagerEfSD_SD_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Dragger::searchFineIncremental(
        RBX::Primitive *primitive,
        std::set<RBX::Primitive *> *others,
        RBX::Vector3 *movedSoFar,
        RBX::ContactManager *contactManager,
        float bottomPlaneHeight,
        RBX::Vector3 insidePosition,
        RBX::Vector3 outsidePosition)
{
  RBX::PartInstance *v8; // r14
  int v9; // r15d
  float v10; // xmm4_4
  float v11; // xmm2_4
  __m128 v12; // xmm3
  float v13; // xmm1_4
  const RBX::Extents *FastFuzzyExtents; // rax
  __int64 v15; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float x; // xmm1_4
  float v18; // xmm0_4
  __m128 v19; // xmm2
  __m128 v20; // xmm3
  bool v21; // zf
  float v22; // xmm4_4
  float z; // [rsp+4h] [rbp-A4h]
  RBX::Vector3 v1; // [rsp+8h] [rbp-A0h] BYREF
  RBX::Vector3 v0; // [rsp+18h] [rbp-90h] BYREF
  float v26; // [rsp+28h] [rbp-80h]
  float v27; // [rsp+2Ch] [rbp-7Ch]
  RBX::Vector3 delta; // [rsp+30h] [rbp-78h] BYREF
  __m128 v29; // [rsp+40h] [rbp-68h]
  __m128 v30; // [rsp+50h] [rbp-58h]
  std::set<RBX::Primitive *> *checkSet; // [rsp+68h] [rbp-40h]
  RBX::ContactManager *v32; // [rsp+70h] [rbp-38h]

  z = outsidePosition.z;
  v30 = *(__m128 *)&outsidePosition.x;
  v26 = insidePosition.z;
  v29 = *(__m128 *)&insidePosition.x;
  v27 = bottomPlaneHeight;
  v32 = contactManager;
  checkSet = others;
  *(_QWORD *)&v1.x = 0;
  v1.z = 0.0;
  v8 = RBX::PartInstance::fromPrimitive(primitive);
  if ( dword_285C068 <= 0 )
  {
    v18 = 0.0;
    x = 0.0;
  }
  else
  {
    v9 = 0;
    v10 = z;
    v11 = v26;
    v12 = v29;
    while ( 1 )
    {
      v29 = v12;
      z = v10;
      v26 = v11;
      _mm_storel_ps((double *)&v0.x, _mm_mul_ps(_mm_add_ps(v30, v12), *(__m128 *)&stru_3EB1B0.x));
      v0.z = (float)(v10 + v11) * 0.5;
      if ( RBX::Math::fuzzyEq(&v0, &v1, 0.0000099999997, v0.z) )
        break;
      v13 = v0.z - v1.z;
      _mm_storel_ps(
        (double *)&delta.x,
        _mm_sub_ps((__m128)*(unsigned __int64 *)&v0.x, (__m128)*(unsigned __int64 *)&v1.x));
      delta.z = v13;
      RBX::DragUtilities::moveByDelta(v8, &delta, 0);
      movedSoFar->x = delta.x + movedSoFar->x;
      movedSoFar->y = delta.y + movedSoFar->y;
      movedSoFar->z = delta.z + movedSoFar->z;
      v1 = v0;
      FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(primitive);
      if ( v27 > FastFuzzyExtents->low.y
        && (v15 = *((_QWORD *)primitive + 18),
            CoordinateFrame = RBX::Primitive::getCoordinateFrame(primitive),
            (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v15 + 224LL))(
              v15,
              CoordinateFrame,
              v27))
        || RBX::ContactManager::intersectingOthers(v32, primitive, checkSet, 0.0) )
      {
        x = v1.x;
        v18 = v1.z;
        v12 = (__m128)*(unsigned __int64 *)&v1.x;
        v11 = v1.z;
        v10 = z;
      }
      else
      {
        x = v1.x;
        v18 = v1.z;
        v30 = (__m128)*(unsigned __int64 *)&v1.x;
        v10 = v1.z;
        v11 = v26;
        v12 = v29;
      }
      if ( ++v9 >= dword_285C068 )
        goto LABEL_14;
    }
    x = v1.x;
    v18 = v1.z;
  }
  v10 = z;
LABEL_14:
  v19 = v30;
  v19.m128_f32[0] = v30.m128_f32[0] - x;
  v20 = _mm_shuffle_ps(v30, v30, 229);
  v20.m128_f32[0] = v20.m128_f32[0] - v1.y;
  v21 = (float)(v30.m128_f32[0] - x) == 0.0;
  v22 = v10 - v18;
  _mm_storel_ps((double *)&v0.x, _mm_unpacklo_ps(v19, v20));
  v0.z = v22;
  if ( !v21 || v22 != 0.0 || v20.m128_f32[0] != 0.0 )
  {
    RBX::DragUtilities::moveByDelta(v8, &v0, 0);
    movedSoFar->x = v0.x + movedSoFar->x;
    movedSoFar->y = v0.y + movedSoFar->y;
    movedSoFar->z = v0.z + movedSoFar->z;
  }
}


// Address: 0x1402d00 | Name: _ZN3RBX7Dragger13searchUpGrossERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERNS1_7Vector3ERNS_14ContactManagerEf
void __fastcall RBX::Dragger::searchUpGross(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        RBX::Vector3 *movedSoFar,
        RBX::Vector3 *contactManager,
        float bottomPlaneHeight)
{
  int i; // r14d
  float v6; // xmm1_4
  __int64 v7; // r12
  RBX::Primitive *v8; // rbx
  __int64 v9; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::ContactManager *v11; // rcx
  int num; // esi
  __int64 v13; // rax
  RBX::ContactManager *v14; // rdx
  __int64 v15; // rax
  G3D::Array<RBX::Primitive *,10,32> v16; // [rsp+10h] [rbp-68h] BYREF
  unsigned int v17; // [rsp+2Ch] [rbp-4Ch]
  RBX::Vector3 *v18; // [rsp+30h] [rbp-48h]
  RBX::Vector3 delta; // [rsp+38h] [rbp-40h] BYREF
  const G3D::Array<RBX::Primitive *,10,32> v20; // 0:rdi.16
  RBX::Vector3 v21; // 0:xmm1_8.8,8:xmm2_4.4
  RBX::Vector3 v22; // 0:xmm3_8.8,8:xmm4_4.4

  v18 = contactManager;
  if ( dword_285C068 > 0 )
  {
    for ( i = 0; i < dword_285C068; ++i )
    {
      v6 = (float)dword_285C058;
      if ( fabs(movedSoFar->y) > (float)((float)(16000.0 / (float)dword_285C058) * 100.0) )
        return;
      *(_QWORD *)&delta.x = 0x3F99999A00000000LL;
      delta.z = 0.0;
      RBX::Dragger::movePrimitivesDelta(primitives, &delta, movedSoFar);
      if ( RBX::Math::isNanInfVector3(movedSoFar) )
        return;
      v17 = dword_2859438;
      if ( primitives->num <= 0 )
      {
LABEL_10:
        if ( !RBX::ContactManager::intersectingOthers((RBX::ContactManager *)v18, primitives, v6) )
        {
          num = primitives->num;
          v16 = 0;
          if ( num <= 0 )
          {
            v16.data = 0;
          }
          else
          {
            G3D::Array<RBX::Primitive *,10,32ul>::resize(&v16, num, 1);
            if ( v16.num > 0 )
            {
              v13 = v16.num & 3;
              if ( (unsigned __int64)(v16.num - 1LL) >= 3 )
              {
                v14 = (RBX::ContactManager *)(v16.num - v13);
                v11 = 0;
                do
                {
                  v16.data[(_QWORD)v11] = primitives->data[(_QWORD)v11];
                  v16.data[(_QWORD)v11 + 1] = primitives->data[(_QWORD)v11 + 1];
                  v16.data[(_QWORD)v11 + 2] = primitives->data[(_QWORD)v11 + 2];
                  v16.data[(_QWORD)v11 + 3] = primitives->data[(_QWORD)v11 + 3];
                  v11 = (RBX::ContactManager *)((char *)v11 + 4);
                }
                while ( v14 != v11 );
                if ( !v13 )
                  goto LABEL_24;
              }
              else
              {
                v11 = 0;
                if ( (v16.num & 3) == 0 )
                  goto LABEL_24;
              }
              v15 = -v13;
              do
              {
                v16.data[(_QWORD)v11] = primitives->data[(_QWORD)v11];
                v11 = (RBX::ContactManager *)((char *)v11 + 1);
                ++v15;
              }
              while ( v15 );
            }
          }
LABEL_24:
          *(_QWORD *)&v21.x = 0xBF99999A00000000LL;
          v20.data = (RBX::Primitive **)&v16;
          v21.z = 0.0;
          *(_QWORD *)&v22.x = 0;
          v22.z = 0.0;
          *(_QWORD *)&v20.num = movedSoFar;
          RBX::Dragger::searchFine(v20, v18, v11, bottomPlaneHeight, v21, v22);
          RBX::Memory::deallocate(v16.data);
          return;
        }
      }
      else
      {
        v7 = 0;
        while ( 1 )
        {
          v8 = primitives->data[v7];
          if ( bottomPlaneHeight > RBX::Primitive::getFastFuzzyExtents(v8)->low.y )
          {
            v9 = *((_QWORD *)v8 + 18);
            CoordinateFrame = RBX::Primitive::getCoordinateFrame(v8);
            if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v9 + 224LL))(
                   v9,
                   CoordinateFrame,
                   bottomPlaneHeight) )
            {
              break;
            }
          }
          if ( ++v7 >= primitives->num )
            goto LABEL_10;
        }
      }
    }
  }
}


// Address: 0x1402f90 | Name: _ZN3RBX7Dragger24searchUpGrossIncrementalEPNS_9PrimitiveERKNSt3__13setIS2_NS3_4lessIS2_EENS3_9allocatorIS2_EEEERN3G3D7Vector3ERNS_14ContactManagerEf
void __fastcall RBX::Dragger::searchUpGrossIncremental(
        RBX::Primitive *primitive,
        std::set<RBX::Primitive *> *others,
        RBX::Vector3 *movedSoFar,
        RBX::ContactManager *contactManager,
        float bottomPlaneHeight)
{
  RBX::PartInstance *v6; // r13
  int v7; // r14d
  __int64 v8; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Vector3 delta; // [rsp+10h] [rbp-48h] BYREF
  RBX::ContactManager *v11; // [rsp+20h] [rbp-38h]
  RBX::Vector3 v12; // 0:xmm1_8.8,8:xmm2_4.4
  RBX::Vector3 v13; // 0:xmm3_8.8,8:xmm4_4.4

  v11 = contactManager;
  v6 = RBX::PartInstance::fromPrimitive(primitive);
  *(_QWORD *)&delta.x = 0x3F99999A00000000LL;
  delta.z = 0.0;
  if ( dword_285C068 > 0 )
  {
    v7 = 0;
    while ( fabs(movedSoFar->y) <= (float)((float)(16000.0 / (float)dword_285C058) * 100.0) )
    {
      RBX::DragUtilities::moveByDelta(v6, &delta, 0);
      movedSoFar->x = delta.x + movedSoFar->x;
      movedSoFar->y = delta.y + movedSoFar->y;
      movedSoFar->z = delta.z + movedSoFar->z;
      if ( bottomPlaneHeight <= RBX::Primitive::getFastFuzzyExtents(primitive)->low.y
        || (v8 = *((_QWORD *)primitive + 18),
            CoordinateFrame = RBX::Primitive::getCoordinateFrame(primitive),
            !(*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v8 + 224LL))(
               v8,
               CoordinateFrame,
               bottomPlaneHeight)) )
      {
        if ( !RBX::ContactManager::intersectingOthers(v11, primitive, others, 0.0) )
        {
          *(_QWORD *)&v12.x = *(_QWORD *)&delta.x ^ 0x8000000080000000LL;
          v12.z = -delta.z;
          *(_QWORD *)&v13.x = 0;
          v13.z = 0.0;
          RBX::Dragger::searchFineIncremental(primitive, others, movedSoFar, v11, bottomPlaneHeight, v12, v13);
          return;
        }
      }
      if ( ++v7 >= dword_285C068 )
        return;
    }
  }
}


// Address: 0x1403110 | Name: _ZN3RBX7Dragger15searchDownGrossERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERNS1_7Vector3ERNS_14ContactManagerEf
void __fastcall RBX::Dragger::searchDownGross(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        RBX::Vector3 *movedSoFar,
        RBX::Vector3 *contactManager,
        float bottomPlaneHeight,
        float a5)
{
  int v6; // r12d
  __int64 v7; // r14
  RBX::Primitive *v8; // rbx
  __int64 v9; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::ContactManager *v11; // rcx
  int num; // esi
  __int64 v13; // rax
  RBX::ContactManager *v14; // rdx
  __int64 v15; // rax
  G3D::Array<RBX::Primitive *,10,32> v16; // [rsp+10h] [rbp-58h] BYREF
  RBX::Vector3 *v17; // [rsp+20h] [rbp-48h]
  RBX::Vector3 delta; // [rsp+28h] [rbp-40h] BYREF
  const G3D::Array<RBX::Primitive *,10,32> v19; // 0:rdi.16
  RBX::Vector3 v20; // 0:xmm1_8.8,8:xmm2_4.4
  RBX::Vector3 v21; // 0:xmm3_8.8,8:xmm4_4.4

  v17 = contactManager;
  if ( dword_285C068 > 0 )
  {
    v6 = 0;
    while ( 1 )
    {
      *(_QWORD *)&delta.x = 0xBF99999A00000000LL;
      delta.z = 0.0;
      RBX::Dragger::movePrimitivesDelta(primitives, &delta, movedSoFar);
      if ( RBX::Math::isNanInfVector3(movedSoFar) )
        return;
      if ( primitives->num > 0 )
        break;
LABEL_9:
      if ( RBX::ContactManager::intersectingOthers((RBX::ContactManager *)v17, primitives, a5) )
        goto LABEL_12;
      if ( ++v6 >= dword_285C068 )
        return;
    }
    v7 = 0;
    while ( 1 )
    {
      v8 = primitives->data[v7];
      if ( bottomPlaneHeight > RBX::Primitive::getFastFuzzyExtents(v8)->low.y )
      {
        v9 = *((_QWORD *)v8 + 18);
        CoordinateFrame = RBX::Primitive::getCoordinateFrame(v8);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v9 + 224LL))(
               v9,
               CoordinateFrame,
               bottomPlaneHeight) )
        {
          break;
        }
      }
      if ( ++v7 >= primitives->num )
        goto LABEL_9;
    }
LABEL_12:
    num = primitives->num;
    v16 = 0;
    if ( num <= 0 )
    {
      v16.data = 0;
    }
    else
    {
      G3D::Array<RBX::Primitive *,10,32ul>::resize(&v16, num, 1);
      if ( v16.num > 0 )
      {
        v13 = v16.num & 3;
        if ( (unsigned __int64)(v16.num - 1LL) >= 3 )
        {
          v14 = (RBX::ContactManager *)(v16.num - v13);
          v11 = 0;
          do
          {
            v16.data[(_QWORD)v11] = primitives->data[(_QWORD)v11];
            v16.data[(_QWORD)v11 + 1] = primitives->data[(_QWORD)v11 + 1];
            v16.data[(_QWORD)v11 + 2] = primitives->data[(_QWORD)v11 + 2];
            v16.data[(_QWORD)v11 + 3] = primitives->data[(_QWORD)v11 + 3];
            v11 = (RBX::ContactManager *)((char *)v11 + 4);
          }
          while ( v14 != v11 );
          if ( !v13 )
            goto LABEL_23;
        }
        else
        {
          v11 = 0;
          if ( (v16.num & 3) == 0 )
            goto LABEL_23;
        }
        v15 = -v13;
        do
        {
          v16.data[(_QWORD)v11] = primitives->data[(_QWORD)v11];
          v11 = (RBX::ContactManager *)((char *)v11 + 1);
          ++v15;
        }
        while ( v15 );
      }
    }
LABEL_23:
    *(_QWORD *)&v21.x = 0x3F99999A00000000LL;
    v19.data = (RBX::Primitive **)&v16;
    *(_QWORD *)&v20.x = 0;
    v20.z = 0.0;
    v21.z = 0.0;
    *(_QWORD *)&v19.num = movedSoFar;
    RBX::Dragger::searchFine(v19, v17, v11, bottomPlaneHeight, v20, v21);
    RBX::Memory::deallocate(v16.data);
  }
}


// Address: 0x1403350 | Name: _ZN3RBX7Dragger18safePlaceAlongLineERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Vector3ESA_RS8_RNS_14ContactManagerEb
void __fastcall RBX::Dragger::safePlaceAlongLine(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const RBX::Vector3 *startMove,
        const RBX::Vector3 *endMove,
        RBX::Vector3 *movedSoFar,
        RBX::ContactManager *contactManager,
        bool snapToWorld)
{
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  float z; // xmm2_4
  float v10; // xmm2_4
  __m128 v11; // xmm0
  __int64 v12; // rbx
  bool v13; // r12
  RBX::PartInstance *v14; // rax
  int *p_num; // r15
  __int64 v16; // rbx
  RBX::Primitive *v17; // rbp
  __int64 v18; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v20; // xmm0
  float v21; // xmm2_4
  float v22; // xmm1_4
  __m128 v23; // xmm0
  __int64 v24; // rbx
  bool v25; // bp
  RBX::PartInstance *v26; // rax
  __int64 v27; // rbx
  RBX::Primitive *v28; // rbp
  __int64 v29; // r12
  const RBX::CoordinateFrame *v30; // rax
  bool v31; // al
  __m128 v32; // xmm1
  __m128 v33; // xmm4
  __m128 v34; // xmm4
  __m128 v35; // xmm1
  __m128 v36; // xmm1
  float v37; // xmm2_4
  __m128 v38; // xmm0
  const RBX::Vector3 *p_point; // rdx
  RBX::Vector3 *v40; // rsi
  __int64 v41; // rbx
  bool v42; // bp
  RBX::PartInstance *v43; // rax
  float v44; // xmm1_4
  float v45; // xmm1_4
  float v46; // xmm1_4
  float v47; // xmm1_4
  RBX::Vector3 v48; // [rsp+0h] [rbp-78h] BYREF
  _BOOL4 v49; // [rsp+Ch] [rbp-6Ch]
  RBX::Vector3 point; // [rsp+10h] [rbp-68h] BYREF
  RBX::Vector3 *v51; // [rsp+20h] [rbp-58h]
  const RBX::Vector3 *v52; // [rsp+28h] [rbp-50h]
  RBX::Vector3 grid; // [rsp+30h] [rbp-48h] BYREF
  RBX::ContactManager *v54; // [rsp+40h] [rbp-38h]
  RBX::Vector3 v55; // 0:kr00_12.12
  RBX::Vector3 v56; // 0:kr14_12.12
  RBX::Vector3 v57; // 0:kr20_12.12
  RBX::Vector3 v58; // 0:kr34_12.12
  RBX::Vector3 v59; // 0:kr40_12.12
  RBX::Vector3 v60; // 0:kr54_12.12
  RBX::Vector3 v61; // 0:kr60_12.12
  RBX::Vector3 v62; // 0:kr74_12.12

  v54 = contactManager;
  v52 = startMove;
  v7 = (__m128)*(unsigned __int64 *)&endMove->x;
  v8 = (__m128)*(unsigned __int64 *)&movedSoFar->x;
  z = endMove->z;
  v51 = movedSoFar;
  v10 = z - movedSoFar->z;
  v11 = _mm_sub_ps(v7, v8);
  _mm_storel_ps((double *)&v48.x, v11);
  v48.z = v10;
  v49 = snapToWorld;
  if ( snapToWorld )
  {
    v11 = 0;
    _mm_storel_ps((double *)&grid.x, (__m128)0LL);
    grid.z = 0.0;
    v55 = RBX::DragUtilities::toGrid(&v48, &grid);
    v11.m128_i32[0] = LODWORD(v55.x);
    v11.m128_i32[1] = LODWORD(v55.y);
    v44 = v55.z;
  }
  else
  {
    v56 = RBX::DragUtilities::toLocalGrid(&v48);
    v11.m128_i32[0] = LODWORD(v56.x);
    v11.m128_i32[1] = LODWORD(v56.y);
    v44 = v56.z;
  }
  _mm_storel_ps((double *)&v48.x, v11);
  v48.z = v44;
  if ( v11.m128_f32[0] == 0.0 && _mm_shuffle_ps(v11, v11, 229).m128_f32[0] == 0.0 && v44 == 0.0 )
  {
    p_num = &primitives->num;
    if ( primitives->num <= 0 )
      goto LABEL_13;
  }
  else
  {
    if ( primitives->num > 0 )
    {
      v12 = 0;
      v13 = v49;
      do
      {
        v14 = RBX::PartInstance::fromPrimitive(primitives->data[v12]);
        RBX::DragUtilities::moveByDelta(v14, &v48, v13);
        ++v12;
      }
      while ( v12 < primitives->num );
    }
    p_num = &primitives->num;
    *v51 = *endMove;
    if ( primitives->num <= 0 )
    {
LABEL_13:
      if ( !RBX::ContactManager::intersectingOthers(v54, primitives, v44) )
        return;
      goto LABEL_14;
    }
  }
  v16 = 0;
  while ( 1 )
  {
    v17 = primitives->data[v16];
    if ( RBX::Primitive::getFastFuzzyExtents(v17)->low.y < -400.0 )
    {
      v18 = *((_QWORD *)v17 + 18);
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v17);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v18 + 224LL))(
             v18,
             CoordinateFrame,
             -400.0) )
      {
        break;
      }
    }
    if ( ++v16 >= *p_num )
      goto LABEL_13;
  }
LABEL_14:
  v20 = _mm_add_ps(
          _mm_mul_ps(
            _mm_sub_ps((__m128)*(unsigned __int64 *)&endMove->x, (__m128)*(unsigned __int64 *)&v52->x),
            (__m128)xmmword_3EAE10),
          (__m128)*(unsigned __int64 *)&v52->x);
  v21 = (float)((float)(endMove->z - v52->z) * 0.50999999) + v52->z;
  _mm_storel_ps((double *)&point.x, v20);
  point.z = v21;
  if ( v49 )
  {
    v20 = 0;
    _mm_storel_ps((double *)&v48.x, (__m128)0LL);
    v48.z = 0.0;
    v57 = RBX::DragUtilities::toGrid(&point, &v48);
    v20.m128_i32[0] = LODWORD(v57.x);
    v20.m128_i32[1] = LODWORD(v57.y);
    v45 = v57.z;
  }
  else
  {
    v58 = RBX::DragUtilities::toLocalGrid(&point);
    v20.m128_i32[0] = LODWORD(v58.x);
    v20.m128_i32[1] = LODWORD(v58.y);
    v45 = v58.z;
  }
  _mm_storel_ps((double *)&point.x, v20);
  point.z = v45;
  v22 = v45 - v51->z;
  v23 = _mm_sub_ps(v20, (__m128)*(unsigned __int64 *)&v51->x);
  _mm_storel_ps((double *)&v48.x, v23);
  v48.z = v22;
  if ( v49 )
  {
    v23 = 0;
    _mm_storel_ps((double *)&grid.x, (__m128)0LL);
    grid.z = 0.0;
    v59 = RBX::DragUtilities::toGrid(&v48, &grid);
    v23.m128_i32[0] = LODWORD(v59.x);
    v23.m128_i32[1] = LODWORD(v59.y);
    v46 = v59.z;
  }
  else
  {
    v60 = RBX::DragUtilities::toLocalGrid(&v48);
    v23.m128_i32[0] = LODWORD(v60.x);
    v23.m128_i32[1] = LODWORD(v60.y);
    v46 = v60.z;
  }
  _mm_storel_ps((double *)&v48.x, v23);
  v48.z = v46;
  if ( v23.m128_f32[0] != 0.0 || _mm_shuffle_ps(v23, v23, 229).m128_f32[0] != 0.0 || v46 != 0.0 )
  {
    if ( *p_num > 0 )
    {
      v24 = 0;
      v25 = v49;
      do
      {
        v26 = RBX::PartInstance::fromPrimitive(primitives->data[v24]);
        RBX::DragUtilities::moveByDelta(v26, &v48, v25);
        ++v24;
      }
      while ( v24 < primitives->num );
    }
    *v51 = point;
  }
  if ( *p_num <= 0 )
  {
LABEL_34:
    v31 = RBX::ContactManager::intersectingOthers(v54, primitives, v46);
  }
  else
  {
    v27 = 0;
    while ( 1 )
    {
      v28 = primitives->data[v27];
      if ( RBX::Primitive::getFastFuzzyExtents(v28)->low.y < -400.0 )
      {
        v29 = *((_QWORD *)v28 + 18);
        v30 = RBX::Primitive::getCoordinateFrame(v28);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v29 + 224LL))(
               v29,
               v30,
               -400.0) )
        {
          break;
        }
      }
      if ( ++v27 >= *p_num )
        goto LABEL_34;
    }
    v31 = 1;
  }
  v32 = _mm_unpacklo_ps((__m128)LODWORD(point.x), (__m128)LODWORD(point.z));
  v33 = _mm_sub_ps(v32, _mm_unpacklo_ps((__m128)LODWORD(endMove->x), (__m128)LODWORD(endMove->z)));
  v34 = _mm_mul_ps(v33, v33);
  if ( fsqrt(
         _mm_shuffle_ps(v34, v34, 229).m128_f32[0]
       + (float)((float)((float)(point.y - endMove->y) * (float)(point.y - endMove->y)) + v34.m128_f32[0])) >= 0.001
    && (v35 = _mm_sub_ps(v32, _mm_unpacklo_ps((__m128)LODWORD(v52->x), (__m128)LODWORD(v52->z))),
        v36 = _mm_mul_ps(v35, v35),
        fsqrt(
          _mm_shuffle_ps(v36, v36, 229).m128_f32[0]
        + (float)((float)((float)(point.y - v52->y) * (float)(point.y - v52->y)) + v36.m128_f32[0])) >= 0.001) )
  {
    if ( v31 )
    {
      p_point = &point;
      v40 = (RBX::Vector3 *)v52;
    }
    else
    {
      v40 = &point;
      p_point = endMove;
    }
    RBX::Dragger::safePlaceAlongLine(primitives, v40, p_point, v51, v54, v49);
  }
  else if ( v31 )
  {
    v37 = v52->z - v51->z;
    v38 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v52->x, (__m128)*(unsigned __int64 *)&v51->x);
    _mm_storel_ps((double *)&v48.x, v38);
    v48.z = v37;
    if ( v49 )
    {
      v38 = 0;
      _mm_storel_ps((double *)&grid.x, (__m128)0LL);
      grid.z = 0.0;
      v61 = RBX::DragUtilities::toGrid(&v48, &grid);
      v38.m128_i32[0] = LODWORD(v61.x);
      v38.m128_i32[1] = LODWORD(v61.y);
      v47 = v61.z;
    }
    else
    {
      v62 = RBX::DragUtilities::toLocalGrid(&v48);
      v38.m128_i32[0] = LODWORD(v62.x);
      v38.m128_i32[1] = LODWORD(v62.y);
      v47 = v62.z;
    }
    _mm_storel_ps((double *)&v48.x, v38);
    v48.z = v47;
    if ( v38.m128_f32[0] != 0.0 || _mm_shuffle_ps(v38, v38, 229).m128_f32[0] != 0.0 || v47 != 0.0 )
    {
      if ( *p_num > 0 )
      {
        v41 = 0;
        v42 = v49;
        do
        {
          v43 = RBX::PartInstance::fromPrimitive(primitives->data[v41]);
          RBX::DragUtilities::moveByDelta(v43, &v48, v42);
          ++v41;
        }
        while ( v41 < primitives->num );
      }
      *v51 = *v52;
    }
  }
}


// Address: 0x1403890 | Name: _ZN3RBX7Dragger17safeMoveAlongLineERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Vector3ERNS_14ContactManagerEfb
double __fastcall RBX::Dragger::safeMoveAlongLine(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const G3D::Vector3 *tryMove,
        RBX::ContactManager *contactManager,
        const float customPlaneHeight,
        bool snapToWorld)
{
  RBX::Vector3 movedSoFar; // [rsp+8h] [rbp-20h] BYREF
  RBX::Vector3 startMove; // [rsp+18h] [rbp-10h] BYREF

  if ( !primitives->num )
    return 0.0;
  _mm_storel_ps((double *)&movedSoFar.x, (__m128)0LL);
  movedSoFar.z = 0.0;
  if ( tryMove->x == 0.0 && tryMove->y == 0.0 && tryMove->z == 0.0 )
    return 0.0;
  _mm_storel_ps((double *)&startMove.x, (__m128)0LL);
  startMove.z = 0.0;
  RBX::Dragger::safePlaceAlongLine(primitives, &startMove, tryMove, &movedSoFar, contactManager, snapToWorld);
  return *(double *)&movedSoFar.x;
}


// Address: 0x1403920 | Name: _ZN3RBX7Dragger13safeMoveYDropERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Vector3ERNS_14ContactManagerEf
double __fastcall RBX::Dragger::safeMoveYDrop(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const G3D::Vector3 *tryMove,
        RBX::ContactManager *contactManager,
        float customPlaneHeight,
        float a5)
{
  int num; // ebx
  __m128 v7; // xmm0
  __int64 v8; // rbx
  RBX::PartInstance *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  RBX::Primitive *v12; // r13
  __int64 v13; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  double result; // xmm0_8
  RBX::Vector3 delta; // [rsp+10h] [rbp-38h] BYREF

  num = primitives->num;
  if ( !num )
    return 0.0;
  if ( num > *((_DWORD *)RBX::ClientAppSettings::singleton() + 38) )
  {
    *(_QWORD *)&result = (unsigned __int64)RBX::Dragger::safeMoveYDrop_EXT(
                                             primitives,
                                             tryMove,
                                             contactManager,
                                             customPlaneHeight);
    return result;
  }
  v7 = RBX::Math::toGrid(tryMove, 0.0099999998, a5);
  _mm_storel_ps((double *)&delta.x, v7);
  delta.z = a5;
  if ( v7.m128_f32[0] == 0.0 && a5 == 0.0 && (a5 = 0.0, _mm_shuffle_ps(v7, v7, 229).m128_f32[0] == 0.0) )
  {
    if ( primitives->num > 0 )
      goto LABEL_14;
  }
  else if ( primitives->num > 0 )
  {
    v8 = 0;
    do
    {
      v9 = RBX::PartInstance::fromPrimitive(primitives->data[v8]);
      RBX::DragUtilities::moveByDelta(v9, &delta, 1);
      ++v8;
      v10 = primitives->num;
    }
    while ( v8 < v10 );
    if ( (int)v10 > 0 )
    {
LABEL_14:
      v11 = 0;
      do
      {
        v12 = primitives->data[v11];
        if ( customPlaneHeight > RBX::Primitive::getFastFuzzyExtents(v12)->low.y )
        {
          v13 = *((_QWORD *)v12 + 18);
          CoordinateFrame = RBX::Primitive::getCoordinateFrame(v12);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v13 + 224LL))(
                 v13,
                 CoordinateFrame,
                 customPlaneHeight) )
          {
            goto LABEL_19;
          }
        }
      }
      while ( ++v11 < primitives->num );
    }
  }
  if ( !RBX::ContactManager::intersectingOthers(contactManager, primitives, a5) )
  {
    RBX::Dragger::searchDownGross(primitives, &delta, (RBX::Vector3 *)contactManager, customPlaneHeight, a5);
    return *(double *)&delta.x;
  }
LABEL_19:
  RBX::Dragger::searchUpGross(primitives, &delta, (RBX::Vector3 *)contactManager, customPlaneHeight);
  return *(double *)&delta.x;
}


// Address: 0x1403ac0 | Name: _ZN3RBX7Dragger17safeMoveYDrop_EXTERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Vector3ERNS_14ContactManagerEf
__int128 __usercall RBX::Dragger::safeMoveYDrop_EXT@<xmm0>(
        const G3D::Array<RBX::Primitive *,10,32> *primitives@<rdi>,
        const RBX::Vector3 *tryMove@<rsi>,
        RBX::ContactManager *contactManager@<rdx>,
        float customPlaneHeight@<xmm0>)
{
  __int128 v4; // xmm3
  const G3D::Array<RBX::Primitive *,10,32> *v6; // r15
  float x; // xmm1_4
  RBX::Primitive **data; // r12
  __int64 v9; // rbx
  char *v10; // rax
  const RBX::Extents *FastFuzzyExtents; // rax
  const RBX::Extents *v12; // rax
  __m128 v13; // xmm5
  __m128 v14; // xmm0
  __m128 v15; // xmm3
  float v16; // xmm2_4
  __m128 v17; // xmm5
  char *v18; // r14
  void *v19; // r13
  signed __int64 v20; // r14
  unsigned __int64 v21; // rbp
  unsigned __int64 v22; // rax
  double *v23; // rsi
  char *v24; // rbp
  __int64 num; // rsi
  float v26; // xmm0_4
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  _QWORD *v31; // rcx
  _BYTE *v32; // rdx
  __int64 v33; // r9
  __int64 v34; // rdi
  __int64 v35; // rbp
  __int64 v36; // rdx
  __int64 v37; // rbx
  int v38; // esi
  __int64 v39; // r11
  int v40; // r10d
  char *v41; // rax
  __int64 v42; // rcx
  RBX::ContactManager *v43; // rbx
  __int64 v44; // rbp
  RBX::PartInstance *v45; // rax
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > >::bucket_pointer v46; // rbx
  size_t v47; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v48; // rdi
  struct _Unwind_Exception *v50; // rax
  struct _Unwind_Exception *v51; // r14
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > >::bucket_pointer buckets; // rbp
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-108h] BYREF
  float bottomPlaneHeight; // [rsp+1Ch] [rbp-ECh]
  RBX::Vector3 movedSoFar; // [rsp+20h] [rbp-E8h] BYREF
  void *src[2]; // [rsp+30h] [rbp-D8h] BYREF
  char *v59; // [rsp+40h] [rbp-C8h]
  __m128 v60; // [rsp+50h] [rbp-B8h]
  __int128 v61; // [rsp+60h] [rbp-A8h]
  float v62; // [rsp+7Ch] [rbp-8Ch]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > > v63; // [rsp+80h] [rbp-88h] BYREF
  RBX::ContactManager *v64; // [rsp+B0h] [rbp-58h]
  const G3D::Array<RBX::Primitive *,10,32> *v65; // [rsp+B8h] [rbp-50h]
  __m128 v66; // [rsp+C0h] [rbp-48h]

  v4 = 0;
  if ( !primitives->num )
    return v4;
  v6 = primitives;
  x = tryMove->x;
  if ( tryMove->x == 0.0 )
  {
    x = tryMove->y;
    if ( x == 0.0 )
    {
      x = 0.0;
      if ( tryMove->z == 0.0 )
        return v4;
    }
  }
  bottomPlaneHeight = customPlaneHeight;
  *(_QWORD *)&movedSoFar.x = RBX::Math::toGrid(tryMove, 0.0099999998, x).m128_u64[0];
  movedSoFar.z = x;
  *(_OWORD *)src = 0;
  v59 = 0;
  std::vector<RBX::Extents>::reserve((std::vector<RBX::Extents> *)src, primitives->num);
  v64 = contactManager;
  v63.current_ = 0;
  *(_OWORD *)&v63.bucket_count_ = 0x10u;
  v63.mlf_ = 1.0;
  *(_OWORD *)&v63.max_load_ = 0;
  if ( !primitives->num )
  {
    *(_OWORD *)ptr = 0;
LABEL_28:
    ptr[0] = 0;
    v26 = bottomPlaneHeight;
    goto LABEL_34;
  }
  data = primitives->data;
  v65 = primitives;
  do
  {
    FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(*data);
    v60 = RBX::Math::toGrid(&FastFuzzyExtents->low, 0.0099999998, x);
    *(float *)&v61 = x;
    v12 = RBX::Primitive::getFastFuzzyExtents(*data);
    v13 = RBX::Math::toGrid(&v12->high, 0.0099999998, x);
    v14 = _mm_shuffle_ps((__m128)dword_2859438, (__m128)dword_2859438, 224);
    v15 = _mm_add_ps(_mm_add_ps(v60, v14), (__m128)*(unsigned __int64 *)&movedSoFar.x);
    v16 = (float)(*(float *)&v61 + *(float *)&dword_2859438) + movedSoFar.z;
    v17 = _mm_add_ps(_mm_sub_ps(v13, v14), (__m128)*(unsigned __int64 *)&movedSoFar.x);
    x = (float)(x - *(float *)&dword_2859438) + movedSoFar.z;
    v18 = (char *)src[1];
    if ( src[1] == v59 )
    {
      v19 = src[0];
      v20 = (char *)src[1] - (char *)src[0];
      v21 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 3);
      if ( v21 + 1 > 0xAAAAAAAAAAAAAAALL )
      {
        std::__vector_base_common<true>::__throw_length_error(src);
        v51 = v50;
        buckets = v63.buckets_;
        if ( v63.buckets_ )
        {
          if ( v63.size_ )
          {
            bucket_count = v63.bucket_count_;
            next = v63.buckets_[v63.bucket_count_].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
              operator delete(next);
              --v63.size_;
              next = buckets[bucket_count].next_;
            }
            while ( next );
            buckets = v63.buckets_;
          }
          operator delete(buckets);
          *(_OWORD *)&v63.max_load_ = 0;
        }
        if ( src[0] )
        {
          src[1] = src[0];
          operator delete(src[0]);
        }
        _Unwind_Resume(v51);
      }
      v9 = 0xAAAAAAAAAAAAAAALL;
      if ( 0xAAAAAAAAAAAAAAABLL * ((v59 - (char *)src[0]) >> 3) > 0x555555555555554LL )
        goto LABEL_15;
      v22 = 0x5555555555555556LL * ((v59 - (char *)src[0]) >> 3);
      if ( v22 < v21 + 1 )
        v22 = v21 + 1;
      v9 = v22;
      if ( v22 )
      {
LABEL_15:
        v66 = v17;
        v62 = x;
        v60 = v15;
        *(float *)&v61 = (float)(*(float *)&v61 + *(float *)&dword_2859438) + movedSoFar.z;
        v10 = (char *)operator new(24 * v9);
        v16 = *(float *)&v61;
        v15 = v60;
        x = v62;
        v17 = v66;
      }
      else
      {
        v9 = 0;
        v10 = 0;
      }
      v23 = (double *)&v10[8 * (v20 >> 3)];
      v24 = &v10[24 * v9];
      _mm_storel_ps(v23, v15);
      *((float *)v23 + 2) = v16;
      _mm_storel_ps((double *)((char *)v23 + 12), v17);
      *((float *)v23 + 5) = x;
      if ( v20 > 0 )
        memcpy(&v23[3 * (v20 / -24)], v19, v20);
      src[0] = &v23[3 * (v20 / -24)];
      src[1] = v23 + 3;
      v59 = v24;
      v6 = v65;
      if ( v19 )
        operator delete(v19);
    }
    else
    {
      _mm_storel_ps((double *)src[1], v15);
      *((float *)v18 + 2) = v16;
      _mm_storel_ps((double *)(v18 + 12), v17);
      *((float *)v18 + 5) = x;
      src[1] = (char *)src[1] + 24;
    }
    ptr[0] = *data;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Primitive const*>,RBX::Primitive const*,boost::hash<RBX::Primitive const*>,std::equal_to<RBX::Primitive const*>>>::emplace_impl<RBX::Primitive const*>(
      &v63,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > >::key_type *)ptr,
      (const RBX::Primitive **)ptr);
    ++data;
    num = v6->num;
  }
  while ( data != &v6->data[num] );
  *(_OWORD *)ptr = 0;
  if ( (int)num <= 0 )
    goto LABEL_28;
  G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)ptr, num, 1);
  v26 = bottomPlaneHeight;
  if ( SLODWORD(ptr[1]) <= 0 )
    goto LABEL_34;
  v27 = (__int64)ptr[1] & 3;
  if ( (unsigned __int64)(SLODWORD(ptr[1]) - 1LL) < 3 )
  {
    v28 = 0;
    if ( ((__int64)ptr[1] & 3) == 0 )
      goto LABEL_34;
    goto LABEL_32;
  }
  v29 = SLODWORD(ptr[1]) - v27;
  v28 = 0;
  do
  {
    *((_QWORD *)ptr[0] + v28) = v6->data[v28];
    *((_QWORD *)ptr[0] + v28 + 1) = v6->data[v28 + 1];
    *((_QWORD *)ptr[0] + v28 + 2) = v6->data[v28 + 2];
    *((_QWORD *)ptr[0] + v28 + 3) = v6->data[v28 + 3];
    v28 += 4;
  }
  while ( v29 != v28 );
  if ( v27 )
  {
LABEL_32:
    v30 = -v27;
    do
    {
      *((_QWORD *)ptr[0] + v28) = v6->data[v28];
      ++v28;
      ++v30;
    }
    while ( v30 );
  }
LABEL_34:
  v31 = src[0];
  v32 = src[1];
  if ( (int)(-1431655765 * ((unsigned __int64)((char *)src[1] - (char *)src[0]) >> 3)) > 0 )
  {
    v33 = 0;
    do
    {
      if ( (int)(~(_DWORD)v33 - 1431655765 * ((unsigned __int64)(v32 - (_BYTE *)v31) >> 3)) > 0 )
      {
        v34 = 0;
        v35 = 0;
        do
        {
          if ( *((float *)&v31[v34] + 1) > *((float *)&v31[3 * v33] + 1) )
          {
            v36 = 24 * v33;
            v37 = v31[v34];
            v38 = v31[v34 + 1];
            v39 = *(_QWORD *)((char *)&v31[v34 + 1] + 4);
            v40 = HIDWORD(v31[v34 + 2]);
            v31[v34 + 2] = v31[3 * v33 + 2];
            *(_OWORD *)&v31[v34] = *(_OWORD *)&v31[3 * v33];
            v41 = (char *)src[0];
            *(_QWORD *)((char *)src[0] + v36) = v37;
            *(_DWORD *)&v41[v36 + 8] = v38;
            *(_QWORD *)&v41[v36 + 12] = v39;
            *(_DWORD *)&v41[v36 + 20] = v40;
            v42 = *((_QWORD *)ptr[0] + v35);
            *((_QWORD *)ptr[0] + v35) = *((_QWORD *)ptr[0] + v33);
            *((_QWORD *)ptr[0] + v33) = v42;
            v31 = src[0];
            v32 = src[1];
          }
          ++v35;
          v34 += 3;
        }
        while ( v35 < (int)(~(_DWORD)v33 - 1431655765 * ((unsigned __int64)(v32 - (_BYTE *)v31) >> 3)) );
      }
      ++v33;
    }
    while ( v33 < (int)(-1431655765 * ((unsigned __int64)(v32 - (_BYTE *)v31) >> 3)) );
  }
  v43 = v64;
  if ( RBX::Dragger::intersectingWorldOrOthers_EXT(
         (std::vector<RBX::Extents> *)src,
         (const G3D::Array<RBX::Primitive *,10,32> *)ptr,
         (const boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *)&v63,
         v64,
         v26,
         &movedSoFar) )
  {
    RBX::Dragger::searchUpGross_EXT(
      (std::vector<RBX::Extents> *)src,
      (const G3D::Array<RBX::Primitive *,10,32> *)ptr,
      (const boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *)&v63,
      v43,
      bottomPlaneHeight,
      &movedSoFar);
  }
  else
  {
    RBX::Dragger::searchDownGross_EXT(
      (std::vector<RBX::Extents> *)src,
      (const G3D::Array<RBX::Primitive *,10,32> *)ptr,
      (const boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *)&v63,
      v43,
      bottomPlaneHeight,
      &movedSoFar);
  }
  if ( movedSoFar.x == 0.0 )
  {
    if ( movedSoFar.y == 0.0 && movedSoFar.z == 0.0 || v6->num <= 0 )
      goto LABEL_52;
    goto LABEL_50;
  }
  if ( v6->num > 0 )
  {
LABEL_50:
    v44 = 0;
    do
    {
      v45 = RBX::PartInstance::fromPrimitive(v6->data[v44]);
      RBX::DragUtilities::moveByDelta(v45, &movedSoFar, 1);
      ++v44;
    }
    while ( v44 < v6->num );
  }
LABEL_52:
  v61 = *(unsigned __int64 *)&movedSoFar.x;
  v60.m128_i32[0] = LODWORD(movedSoFar.z);
  RBX::Memory::deallocate(ptr[0]);
  v46 = v63.buckets_;
  v4 = v61;
  if ( v63.buckets_ )
  {
    if ( v63.size_ )
    {
      v47 = v63.bucket_count_;
      v48 = v63.buckets_[v63.bucket_count_].next_;
      do
      {
        v46[v47] = (boost::unordered::detail::ptr_bucket)v48->next_;
        operator delete(v48);
        --v63.size_;
        v48 = v46[v47].next_;
      }
      while ( v48 );
      v46 = v63.buckets_;
    }
    operator delete(v46);
    *(_OWORD *)&v63.max_load_ = 0;
    v4 = v61;
  }
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
    return v61;
  }
  return v4;
}


// Address: 0x14042d0 | Name: _ZN3RBX7Dragger14safeMoveNoDropERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Vector3ERNS_14ContactManagerE
RBX::Vector3 __fastcall RBX::Dragger::safeMoveNoDrop(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const RBX::Vector3 *tryMove,
        RBX::ContactManager *contactManager)
{
  __int64 num; // rax
  float x; // xmm0_4
  __int64 v6; // rbx
  RBX::PartInstance *v7; // rax
  float z; // xmm1_4
  __int64 v9; // rbx
  RBX::Primitive *v10; // r13
  __int64 v11; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v15; // [rsp+Ch] [rbp-3Ch]
  RBX::Vector3 movedSoFar; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&movedSoFar.x = 0;
  movedSoFar.z = 0.0;
  LODWORD(num) = primitives->num;
  if ( (_DWORD)num )
  {
    x = tryMove->x;
    if ( tryMove->x == 0.0 && tryMove->y == 0.0 )
    {
      z = tryMove->z;
      if ( z == 0.0 )
      {
        v15 = 0.0;
        if ( (int)num > 0 )
        {
LABEL_9:
          v9 = 0;
          do
          {
            v10 = primitives->data[v9];
            if ( RBX::Primitive::getFastFuzzyExtents(v10)->low.y < -400.0 )
            {
              v11 = *((_QWORD *)v10 + 18);
              CoordinateFrame = RBX::Primitive::getCoordinateFrame(v10);
              if ( (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v11 + 224LL))(
                     v11,
                     CoordinateFrame,
                     -400.0) )
              {
                goto LABEL_14;
              }
            }
          }
          while ( ++v9 < primitives->num );
        }
LABEL_13:
        if ( !RBX::ContactManager::intersectingOthers(contactManager, primitives, z) )
        {
LABEL_15:
          *(_QWORD *)&result.x = *(_QWORD *)&movedSoFar.x;
          result.z = v15;
          return result;
        }
LABEL_14:
        RBX::Dragger::searchUpGross(primitives, &movedSoFar, (RBX::Vector3 *)contactManager, -400.0);
        v15 = movedSoFar.z;
        goto LABEL_15;
      }
      if ( (int)num <= 0 || tryMove->z == 0.0 )
      {
LABEL_8:
        movedSoFar.x = x + 0.0;
        movedSoFar.y = tryMove->y + 0.0;
        z = tryMove->z + 0.0;
        v15 = z;
        movedSoFar.z = z;
        if ( (int)num > 0 )
          goto LABEL_9;
        goto LABEL_13;
      }
    }
    else if ( (int)num <= 0 )
    {
      goto LABEL_8;
    }
    v6 = 0;
    do
    {
      v7 = RBX::PartInstance::fromPrimitive(primitives->data[v6]);
      RBX::DragUtilities::moveByDelta(v7, tryMove, 1);
      ++v6;
      num = primitives->num;
    }
    while ( v6 < num );
    x = tryMove->x;
    goto LABEL_8;
  }
  result.z = 0.0;
  *(_QWORD *)&result.x = 0;
  return result;
}


// Address: 0x14044a0 | Name: _ZN3RBX7Dragger25safeMoveNoDropIncrementalERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERNS_14ContactManagerE
RBX::Vector3 __fastcall RBX::Dragger::safeMoveNoDropIncremental(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        RBX::ContactManager *contactManager)
{
  RBX::Primitive **data; // rbp
  std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> >::__node_base_pointer *v3; // rbx
  std::__tree_node_base<void *> *v4; // rax
  std::__tree<RBX::Primitive *>::__iter_pointer begin_node; // rcx
  std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> >::__iter_pointer v6; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rax
  std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> >::__iter_pointer v8; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v9; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  std::__tree_node_base<void *> *v11; // rcx
  std::__tree_node_base<void *> *v12; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v13; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v14; // rax
  std::__tree_node_base<void *> *v15; // rax
  _QWORD *v16; // rax
  std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> > *v17; // rcx
  __int64 v18; // rbp
  bool v19; // zf
  RBX::PartInstance *v20; // r13
  bool v21; // bl
  boost::detail::sp_counted_base *pi; // r12
  RBX::WorldRoot *ConstWorkspaceIfInWorkspaceNotWorldRoot; // rax
  _QWORD *p_left; // rbx
  __int64 v25; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  _QWORD *v27; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *left; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *p_parent; // rcx
  std::__tree_node_base<void *> *v30; // rcx
  float z; // xmm0_4
  std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> > v34; // [rsp+8h] [rbp-A0h] BYREF
  RBX::ContactManager *v35; // [rsp+20h] [rbp-88h]
  std::set<RBX::Primitive *> __parent; // [rsp+28h] [rbp-80h] BYREF
  RBX::Vector3 movedSoFar; // [rsp+40h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::PartInstance> v38; // [rsp+50h] [rbp-58h] BYREF
  __int128 v39; // [rsp+60h] [rbp-48h]
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v35 = contactManager;
  *(_QWORD *)&movedSoFar.x = 0;
  movedSoFar.z = 0.0;
  if ( primitives->num )
  {
    *(_OWORD *)&v34.__pair1_.__value_.__left_ = 0;
    v34.__begin_node_ = &v34.__pair1_.__value_;
    data = primitives->data;
    do
    {
      v3 = std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *>>::__find_equal<RBX::Primitive *>(
             &v34,
             &__parent.__tree_.__begin_node_,
             data);
      if ( !*v3 )
      {
        v4 = (std::__tree_node_base<void *> *)operator new(0x28u);
        v4[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*data;
        begin_node = __parent.__tree_.__begin_node_;
        *(_OWORD *)&v4->__left_ = 0;
        v4->__parent_ = begin_node;
        *v3 = v4;
        if ( v34.__begin_node_->__left_ )
        {
          v34.__begin_node_ = v34.__begin_node_->__left_;
          v4 = *v3;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v34.__pair1_.__value_.__left_, v4);
        ++v34.__pair3_.__value_;
      }
      ++data;
    }
    while ( data != &primitives->data[primitives->num] );
    if ( v34.__pair3_.__value_ )
    {
      while ( 1 )
      {
        v6 = v34.__begin_node_;
        *(_OWORD *)&__parent.__tree_.__pair1_.__value_.__left_ = 0;
        __parent.__tree_.__begin_node_ = &__parent.__tree_.__pair1_.__value_;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v34.__begin_node_ != &v34.__pair1_ )
          break;
LABEL_41:
        v20 = RBX::PartInstance::fromPrimitive((RBX::Primitive *)v6[4].__left_);
        RBX::shared_from<RBX::PartInstance>(&v38.px, v20);
        v21 = RBX::PartInstance::nonNullInWorkspace(&v38);
        pi = v38.pn.pi_;
        if ( v38.pn.pi_ )
        {
          if ( !_InterlockedSub(&v38.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        if ( v21 )
        {
          ConstWorkspaceIfInWorkspaceNotWorldRoot = RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(v20);
          if ( ConstWorkspaceIfInWorkspaceNotWorldRoot )
            RBX::WorldRoot::setGatherWeldReEnableInfo(ConstWorkspaceIfInWorkspaceNotWorldRoot, 1);
        }
        (*((void (__fastcall **)(RBX::PartInstance *))v20->_vptr$EventSource + 73))(v20);
        p_left = &v6[4].__left_->__left_;
        if ( RBX::Primitive::getFastFuzzyExtents((RBX::Primitive *)p_left)->low.y < -400.0
          && (v25 = p_left[18],
              CoordinateFrame = RBX::Primitive::getCoordinateFrame((const RBX::Primitive *)p_left),
              (*(unsigned __int8 (__fastcall **)(__int64, const RBX::CoordinateFrame *, float))(*(_QWORD *)v25 + 224LL))(
                v25,
                CoordinateFrame,
                -400.0))
          || RBX::ContactManager::intersectingOthers(v35, (RBX::Primitive *)v6[4].__left_, &__parent, 0.0) )
        {
          RBX::Dragger::searchUpGrossIncremental((RBX::Primitive *)v6[4].__left_, &__parent, &movedSoFar, v35, -400.0);
        }
        (*((void (__fastcall **)(RBX::PartInstance *, __int64))v20->_vptr$EventSource + 71))(v20, 3);
        v27 = &v6[1].__left_->__left_;
        if ( v27 )
        {
          do
          {
            left = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v27;
            v27 = (_QWORD *)*v27;
          }
          while ( v27 );
        }
        else
        {
          left = v6[2].__left_;
          if ( left->__left_ != v6 )
          {
            p_parent = v6 + 2;
            do
            {
              v30 = p_parent->__left_;
              left = v30->__parent_;
              v19 = left->__left_ == v30;
              p_parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v30->__parent_;
            }
            while ( !v19 );
          }
        }
        if ( v34.__begin_node_ == v6 )
          v34.__begin_node_ = left;
        --v34.__pair3_.__value_;
        std::__tree_remove<std::__tree_node_base<void *> *>(
          v34.__pair1_.__value_.__left_,
          (std::__tree_node_base<void *> *)v6);
        operator delete(v6);
        std::__tree<RBX::Primitive *>::destroy(
          &__parent.__tree_,
          (std::__tree<RBX::Primitive *>::__node_pointer)__parent.__tree_.__pair1_.__value_.__left_);
        if ( !v34.__pair3_.__value_ )
        {
          z = movedSoFar.z;
          goto LABEL_64;
        }
      }
      v7 = 0;
      v8 = v34.__begin_node_;
LABEL_24:
      p_pair1 = &__parent.__tree_.__pair1_;
      do
      {
        if ( v7 )
        {
          v13 = p_pair1 + 1;
        }
        else
        {
          p_pair1 = &__parent.__tree_.__pair1_;
          v13 = &__parent.__tree_.__pair1_;
        }
LABEL_28:
        if ( !v13->__value_.__left_ )
          goto LABEL_31;
LABEL_34:
        v16 = &v8[1].__left_->__left_;
        if ( v16 )
        {
          do
          {
            v17 = (std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> > *)v16;
            v16 = (_QWORD *)*v16;
          }
          while ( v16 );
        }
        else
        {
          v17 = (std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> > *)v8[2].__left_;
          if ( v17->__begin_node_ != v8 )
          {
            v18 = (__int64)&v8[2];
            do
            {
              v17 = *(std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> > **)(*(_QWORD *)v18 + 16LL);
              v19 = v17->__begin_node_ == *(std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> >::__iter_pointer *)v18;
              v18 = *(_QWORD *)v18 + 16LL;
            }
            while ( !v19 );
          }
        }
        if ( v17 == (std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> > *)&v34.__pair1_ )
          goto LABEL_41;
        v7 = __parent.__tree_.__pair1_.__value_.__left_;
        v8 = (std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> >::__iter_pointer)v17;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)__parent.__tree_.__begin_node_ == &__parent.__tree_.__pair1_ )
          goto LABEL_24;
        v9 = __parent.__tree_.__pair1_.__value_.__left_;
        p_pair1 = &__parent.__tree_.__pair1_;
        if ( __parent.__tree_.__pair1_.__value_.__left_ )
        {
          do
          {
            p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v9;
            v9 = v9->__right_;
          }
          while ( v9 );
        }
        else
        {
          do
          {
            v11 = (std::__tree_node_base<void *> *)p_pair1;
            p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1[2].__value_.__left_;
          }
          while ( p_pair1->__value_.__left_ == v11 );
        }
        v12 = v8[4].__left_;
      }
      while ( p_pair1[4].__value_.__left_ < v12 );
      v13 = &__parent.__tree_.__pair1_;
      if ( __parent.__tree_.__pair1_.__value_.__left_ )
      {
        do
        {
          while ( 1 )
          {
            p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v7;
            v14 = v7[1].__left_;
            if ( v12 < v14 )
              break;
            if ( v14 >= v12 )
              goto LABEL_28;
            v13 = p_pair1 + 1;
            v7 = p_pair1[1].__value_.__left_;
            if ( !v7 )
              goto LABEL_31;
          }
          v7 = p_pair1->__value_.__left_;
          v13 = p_pair1;
        }
        while ( p_pair1->__value_.__left_ );
        v13 = p_pair1;
      }
      else
      {
        p_pair1 = &__parent.__tree_.__pair1_;
      }
LABEL_31:
      v15 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v15[1].__left_ = v8[4].__left_;
      *(_OWORD *)&v15->__left_ = 0;
      v15->__parent_ = &p_pair1->__value_;
      v13->__value_.__left_ = v15;
      if ( __parent.__tree_.__begin_node_->__left_ )
      {
        __parent.__tree_.__begin_node_ = __parent.__tree_.__begin_node_->__left_;
        v15 = v13->__value_.__left_;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(__parent.__tree_.__pair1_.__value_.__left_, v15);
      ++__parent.__tree_.__pair3_.__value_;
      goto LABEL_34;
    }
    z = 0.0;
LABEL_64:
    *(float *)&v35 = z;
    v39 = *(unsigned __int64 *)&movedSoFar.x;
    std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *>>::destroy(
      &v34,
      (std::__tree<RBX::Primitive *,RBX::yPosComparator,std::allocator<RBX::Primitive *> >::__node_pointer)v34.__pair1_.__value_.__left_);
    *(_QWORD *)&result.x = v39;
    LODWORD(result.z) = (_DWORD)v35;
  }
  else
  {
    result.z = 0.0;
    *(_QWORD *)&result.x = 0;
  }
  return result;
}


// Address: 0x1404990 | Name: _ZN3RBX7Dragger10safeRotateERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS1_7Matrix3ERNS_14ContactManagerE
void __fastcall RBX::Dragger::safeRotate(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const RBX::Matrix3 *rotate,
        RBX::ContactManager *contactManager)
{
  RBX::PartInstance *v3; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v10; // xmm4
  __int128 v11; // xmm0
  __int64 v12; // r13
  const RBX::Primitive *v13; // rbp
  const RBX::CoordinateFrame *v14; // rax
  float v15; // xmm0_4
  float v16; // xmm0_4
  RBX::PartInstance *v17; // rax
  G3D::Matrix3 v18; // [rsp+0h] [rbp-198h] BYREF
  unsigned __int64 v19; // [rsp+24h] [rbp-174h] BYREF
  float v20; // [rsp+2Ch] [rbp-16Ch]
  G3D::CoordinateFrame v21; // [rsp+30h] [rbp-168h] BYREF
  RBX::CoordinateFrame relativeFrame; // [rsp+60h] [rbp-138h] BYREF
  RBX::Extents v23; // [rsp+98h] [rbp-100h] BYREF
  RBX::CoordinateFrame v24; // [rsp+B0h] [rbp-E8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+E0h] [rbp-B8h] BYREF
  double v26; // [rsp+104h] [rbp-94h] BYREF
  float v27; // [rsp+10Ch] [rbp-8Ch]
  G3D::Matrix3 v28; // [rsp+110h] [rbp-88h] BYREF
  G3D::CoordinateFrame v29; // [rsp+138h] [rbp-60h] BYREF

  v3 = RBX::Dragger::computePrimaryPart(primitives);
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v3);
  v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&relativeFrame.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&relativeFrame.rotation.elt[1][1] = v5;
  *(_OWORD *)&relativeFrame.rotation.elt[2][2] = v6;
  RBX::Dragger::computeExtentsRelative(&v23, primitives, &relativeFrame);
  x_low = (__m128)LODWORD(v23.low.x);
  y_low = (__m128)LODWORD(v23.low.y);
  z_low = (__m128)LODWORD(v23.low.z);
  x_low.m128_f32[0] = (float)(v23.low.x + v23.high.x) * 0.5;
  y_low.m128_f32[0] = (float)(v23.low.y + v23.high.y) * 0.5;
  z_low.m128_f32[0] = (float)(v23.low.z + v23.high.z) * 0.5;
  v10 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            _mm_unpacklo_ps(
              (__m128)LODWORD(relativeFrame.rotation.elt[0][2]),
              (__m128)LODWORD(relativeFrame.rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(relativeFrame.rotation.elt[0][1]),
                (__m128)LODWORD(relativeFrame.rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(relativeFrame.rotation.elt[0][0]),
                (__m128)LODWORD(relativeFrame.rotation.elt[1][0])))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * relativeFrame.rotation.elt[2][2])
                            + (float)((float)(y_low.m128_f32[0] * relativeFrame.rotation.elt[2][1])
                                    + (float)(x_low.m128_f32[0] * relativeFrame.rotation.elt[2][0])))
                    + relativeFrame.translation.z;
  *(_OWORD *)&v21.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v21.rotation.elt[1][1] = 0x3F800000u;
  v21.rotation.elt[2][2] = 1.0;
  _mm_storel_ps(
    (double *)&v21.translation.x,
    _mm_add_ps((__m128)*(unsigned __int64 *)&relativeFrame.translation.x, v10));
  LODWORD(v21.translation.z) = z_low.m128_i32[0];
  v18.elt[2][2] = rotate->elt[2][2];
  v11 = *(_OWORD *)&rotate->elt[0][0];
  *(_OWORD *)&v18.elt[1][1] = *(_OWORD *)&rotate->elt[1][1];
  *(_OWORD *)&v18.elt[0][0] = v11;
  _mm_storel_ps((double *)&v19, (__m128)0LL);
  v20 = 0.0;
  if ( primitives->num > 0 )
  {
    v12 = 0;
    do
    {
      v13 = primitives->data[v12];
      v14 = RBX::Primitive::getCoordinateFrame(v13);
      G3D::CoordinateFrame::toObjectSpace(&v29, &v21, v14);
      G3D::Matrix3::operator*(&v24.rotation, &v18, &v29.rotation);
      v15 = (float)((float)(v29.translation.z * v18.elt[2][2])
                  + (float)((float)(v29.translation.y * v18.elt[2][1]) + (float)(v29.translation.x * v18.elt[2][0])))
          + v20;
      rkMatrix = v24.rotation;
      _mm_storel_ps(
        &v26,
        _mm_add_ps(
          (__m128)v19,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v29.translation.z), (__m128)LODWORD(v29.translation.z), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v18.elt[0][2]), (__m128)LODWORD(v18.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v29.translation.y), (__m128)LODWORD(v29.translation.y), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v18.elt[0][1]), (__m128)LODWORD(v18.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v29.translation.x), (__m128)LODWORD(v29.translation.x), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v18.elt[0][0]), (__m128)LODWORD(v18.elt[1][0])))))));
      v27 = v15;
      G3D::Matrix3::operator*(&v28, &v21.rotation, &rkMatrix);
      v16 = (float)((float)(v27 * v21.rotation.elt[2][2])
                  + (float)((float)(*((float *)&v26 + 1) * v21.rotation.elt[2][1])
                          + (float)(*(float *)&v26 * v21.rotation.elt[2][0])))
          + v21.translation.z;
      v24.rotation = v28;
      _mm_storel_ps(
        (double *)&v24.translation.x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v21.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v27), (__m128)LODWORD(v27), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v21.rotation.elt[0][2]), (__m128)LODWORD(v21.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)HIDWORD(v26), (__m128)HIDWORD(v26), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v21.rotation.elt[0][1]), (__m128)LODWORD(v21.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v26), (__m128)LODWORD(v26), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v21.rotation.elt[0][0]), (__m128)LODWORD(v21.rotation.elt[1][0])))))));
      v24.translation.z = v16;
      RBX::DragUtilities::sanitizeCFrame(&v24);
      G3D::Matrix3::orthonormalize(&v24.rotation);
      v17 = RBX::PartInstance::fromPrimitive(v13);
      (*((void (__fastcall **)(RBX::PartInstance *, RBX::CoordinateFrame *))v17->_vptr$EventSource + 62))(v17, &v24);
      ++v12;
    }
    while ( v12 < primitives->num );
  }
}


// Address: 0x1404d70 | Name: _ZN3RBX7Dragger29intersectingWorldOrOthers_EXTERNSt3__16vectorINS_7ExtentsENS1_9allocatorIS3_EEEERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKN5boost9unordered13unordered_setIPKSA_NSF_4hashISJ_EENS1_8equal_toISJ_EENS4_ISJ_EEEERNS_14ContactManagerEfRKNS8_7Vector3E
__int64 __fastcall RBX::Dragger::intersectingWorldOrOthers_EXT(
        std::vector<RBX::Extents> *primExtents,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives,
        RBX::ContactManager *contactManager,
        float bottomPlaneHeight,
        const RBX::Vector3 *movedSoFar,
        __m128 a7)
{
  int num; // eax
  __int64 v10; // rbp
  const G3D::Array<RBX::Primitive *,10,32> *v11; // rbx
  __int64 v12; // rcx
  __m128 v13; // xmm4
  __int64 v14; // rdi
  __m128 v15; // xmm2
  float v16; // xmm3_4
  __int64 v17; // r13
  __int64 v18; // r15
  const RBX::Extents *FastFuzzyExtents; // rax
  const RBX::Extents *v20; // rax
  __m128 v21; // xmm0
  float v22; // xmm2_4
  __int64 v23; // rax
  __int64 v24; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const RBX::CoordinateFrame *v26; // rax
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  const G3D::Array<RBX::Primitive *,10,32> *v29; // rbp
  const RBX::CoordinateFrame *v30; // rax
  __int128 v31; // xmm2
  bool v32; // al
  G3D::Array<RBX::Primitive *,10,32> found; // [rsp+40h] [rbp-F8h] BYREF
  float v35; // [rsp+54h] [rbp-E4h]
  const G3D::Array<RBX::Primitive *,10,32> *v36; // [rsp+58h] [rbp-E0h]
  __m128 v37; // [rsp+60h] [rbp-D8h]
  RBX::Region3 cFrame1; // [rsp+70h] [rbp-C8h] BYREF
  const G3D::Array<RBX::Primitive *,10,32> *v39; // [rsp+B8h] [rbp-80h]
  RBX::ContactManager *v40; // [rsp+C0h] [rbp-78h]
  boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *v41; // [rsp+C8h] [rbp-70h]
  RBX::CoordinateFrame cFrame2; // [rsp+D0h] [rbp-68h] BYREF

  v41 = ignorePrimitives;
  num = primitives->num;
  if ( num > 0 )
  {
    v10 = 0;
    v11 = 0;
    v37.m128_f32[0] = bottomPlaneHeight;
    do
    {
      v12 = *(_QWORD *)primExtents;
      v13 = (__m128)*(unsigned int *)(*(_QWORD *)primExtents + v10 + 4);
      if ( bottomPlaneHeight > v13.m128_f32[0] )
      {
        v14 = *((_QWORD *)primitives->data[(_QWORD)v11] + 18);
        v15 = _mm_mul_ps(
                _mm_add_ps(
                  _mm_unpacklo_ps((__m128)*(unsigned int *)(v12 + v10), v13),
                  (__m128)*(unsigned __int64 *)(v12 + v10 + 12)),
                *(__m128 *)&stru_3EB1B0.x);
        v16 = (float)(*(float *)(v12 + v10 + 8) + *(float *)(v12 + v10 + 20)) * 0.5;
        a7.m128_i32[0] = 1065353216;
        *(_OWORD *)&cFrame1.cframe.rotation.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&cFrame1.cframe.rotation.elt[1][1] = 0x3F800000u;
        cFrame1.cframe.rotation.elt[2][2] = 1.0;
        _mm_storel_ps((double *)&cFrame1.cframe.translation.x, v15);
        cFrame1.cframe.translation.z = v16;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, RBX::Region3 *, boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *, __int64, const RBX::Vector3 *))(*(_QWORD *)v14 + 224LL))(
               v14,
               &cFrame1,
               ignorePrimitives,
               v12,
               movedSoFar) )
        {
          LOBYTE(v11) = 1;
          return (unsigned int)v11;
        }
        num = primitives->num;
        bottomPlaneHeight = v37.m128_f32[0];
      }
      v11 = (const G3D::Array<RBX::Primitive *,10,32> *)((char *)v11 + 1);
      v10 += 24;
    }
    while ( (__int64)v11 < num );
  }
  found = 0;
  if ( (int)(-1431655765 * ((*((_QWORD *)primExtents + 1) - *(_QWORD *)primExtents) >> 3)) <= 0 )
  {
LABEL_23:
    LODWORD(v11) = 0;
  }
  else
  {
    v11 = 0;
    v39 = primitives;
    v40 = contactManager;
    while ( 1 )
    {
      G3D::Array<RBX::Primitive *,10,32ul>::resize(&found, 0, 0);
      v17 = 3LL * (_QWORD)v11;
      RBX::ContactManager::getPrimitivesTouchingExtents(
        contactManager,
        (const RBX::Extents *)(*(_QWORD *)primExtents + 24LL * (_QWORD)v11),
        v41,
        1,
        &found,
        0);
      v36 = v11;
      if ( found.num > 0 )
        break;
LABEL_21:
      RBX::Region3::Region3(
        &cFrame1,
        (const RBX::Vector3 *)(*(_QWORD *)primExtents + 8 * v17),
        (const RBX::Vector3 *)(*(_QWORD *)primExtents + 8 * v17 + 12));
      contactManager = v40;
      a7.m128_i32[0] = LODWORD(cFrame1.cframe.rotation.elt[1][1]);
      v32 = RBX::ContactManager::terrainCellsInRegion3(v40, cFrame1);
      LODWORD(v11) = (_DWORD)v36;
      if ( v32 )
        goto LABEL_24;
      v11 = (const G3D::Array<RBX::Primitive *,10,32> *)((char *)&v36->data + 1);
      if ( (__int64)&v36->data + 1 >= (int)(-1431655765 * ((*((_QWORD *)primExtents + 1) - *(_QWORD *)primExtents) >> 3)) )
        goto LABEL_23;
    }
    v18 = 0;
    while ( 1 )
    {
      FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(found.data[v18]);
      v37 = RBX::Math::toGrid(&FastFuzzyExtents->low, 0.0099999998, a7.m128_f32[0]);
      v35 = a7.m128_f32[0];
      v20 = RBX::Primitive::getFastFuzzyExtents(found.data[v18]);
      v21 = RBX::Math::toGrid(&v20->high, 0.0099999998, a7.m128_f32[0]);
      v22 = 0.001 - *(float *)&dword_2859438;
      v23 = *(_QWORD *)primExtents;
      if ( (float)(v37.m128_f32[0] - (float)(0.001 - *(float *)&dword_2859438)) <= *(float *)(*(_QWORD *)primExtents
                                                                                            + 8 * v17
                                                                                            + 12)
        && (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] - v22) <= *(float *)(v23 + 8 * v17 + 16)
        && (float)(v35 - v22) <= *(float *)(v23 + 8 * v17 + 20)
        && *(float *)(v23 + 8 * v17 + 4) <= (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0] + v22)
        && *(float *)(v23 + 8 * v17) <= (float)(v21.m128_f32[0] + v22) )
      {
        a7.m128_f32[0] = a7.m128_f32[0] + v22;
        if ( *(float *)(v23 + 8 * v17 + 8) <= a7.m128_f32[0] )
        {
          v24 = *((_QWORD *)found.data[v18] + 18);
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24) == 3 )
          {
            CoordinateFrame = RBX::Primitive::getCoordinateFrame(found.data[v18]);
            if ( RBX::Math::isAxisAligned(&CoordinateFrame->rotation) )
              break;
          }
          v26 = RBX::Primitive::getCoordinateFrame(found.data[v18]);
          v27 = *(_OWORD *)&v26->rotation.elt[0][0];
          v28 = *(_OWORD *)&v26->rotation.elt[1][1];
          *(_OWORD *)&cFrame1.cframe.rotation.elt[2][2] = *(_OWORD *)&v26->rotation.elt[2][2];
          *(_OWORD *)&cFrame1.cframe.rotation.elt[1][1] = v28;
          *(_OWORD *)&cFrame1.cframe.rotation.elt[0][0] = v27;
          v11 = v39;
          v29 = v36;
          v30 = RBX::Primitive::getCoordinateFrame(v39->data[(_QWORD)v36]);
          a7 = _mm_mul_ps(
                 _mm_add_ps(
                   (__m128)*(unsigned __int64 *)(*(_QWORD *)primExtents + 8 * v17 + 12),
                   (__m128)*(unsigned __int64 *)(*(_QWORD *)primExtents + 8 * v17)),
                 *(__m128 *)&stru_3EB1B0.x);
          *(float *)&v27 = (float)(*(float *)(*(_QWORD *)primExtents + 8 * v17 + 8)
                                 + *(float *)(*(_QWORD *)primExtents + 8 * v17 + 20))
                         * 0.5;
          cFrame2.rotation.elt[2][2] = v30->rotation.elt[2][2];
          v31 = *(_OWORD *)&v30->rotation.elt[0][0];
          *(_OWORD *)&cFrame2.rotation.elt[1][1] = *(_OWORD *)&v30->rotation.elt[1][1];
          *(_OWORD *)&cFrame2.rotation.elt[0][0] = v31;
          _mm_storel_ps((double *)&cFrame2.translation.x, a7);
          LODWORD(cFrame2.translation.z) = v27;
          if ( RBX::Dragger::isIntersecting(found.data[v18], &cFrame1.cframe, v11->data[(_QWORD)v29], &cFrame2) )
            break;
        }
      }
      if ( ++v18 >= found.num )
        goto LABEL_21;
    }
LABEL_24:
    LOBYTE(v11) = 1;
  }
  RBX::Memory::deallocate(found.data);
  return (unsigned int)v11;
}


// Address: 0x14051f0 | Name: _ZN3RBX7Dragger17searchUpGross_EXTERNSt3__16vectorINS_7ExtentsENS1_9allocatorIS3_EEEERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKN5boost9unordered13unordered_setIPKSA_NSF_4hashISJ_EENS1_8equal_toISJ_EENS4_ISJ_EEEERNS_14ContactManagerEfRNS8_7Vector3E
void __fastcall RBX::Dragger::searchUpGross_EXT(
        __m128 **primExtents,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives,
        RBX::ContactManager *contactManager,
        float bottomPlaneHeight,
        RBX::Vector3 *movedSoFar)
{
  __m128 y_low; // xmm0
  __m128 *v10; // rax
  __m128 *v11; // rcx
  __m128 x_low; // xmm1
  __m128 v13; // xmm1
  float v14; // xmm0_4

  while ( 1 )
  {
    y_low = (__m128)LODWORD(movedSoFar->y);
    if ( fabs(movedSoFar->y) > (float)((float)(16000.0 / (float)dword_285C058) * 100.0) )
      break;
    v10 = *primExtents;
    v11 = primExtents[1];
    if ( *primExtents != v11 )
    {
      do
      {
        *v10 = _mm_add_ps(*v10, *(__m128 *)&outsidePosition.x);
        v10[1].m128_f32[0] = v10[1].m128_f32[0] + 1.2;
        v10[1].m128_f32[1] = v10[1].m128_f32[1] + 0.0;
        v10 = (__m128 *)((char *)v10 + 24);
      }
      while ( v10 != v11 );
      y_low = (__m128)LODWORD(movedSoFar->y);
    }
    x_low = (__m128)LODWORD(movedSoFar->x);
    x_low.m128_f32[0] = x_low.m128_f32[0] + 0.0;
    y_low.m128_f32[0] = y_low.m128_f32[0] + 1.2;
    v13 = _mm_unpacklo_ps(x_low, y_low);
    v14 = movedSoFar->z + 0.0;
    _mm_storel_ps((double *)&movedSoFar->x, v13);
    movedSoFar->z = v14;
    if ( RBX::Math::isNanInfVector3(movedSoFar) )
      break;
    if ( !(unsigned __int8)RBX::Dragger::intersectingWorldOrOthers_EXT(
                             (std::vector<RBX::Extents> *)primExtents,
                             primitives,
                             ignorePrimitives,
                             contactManager,
                             bottomPlaneHeight,
                             movedSoFar,
                             v13) )
    {
      RBX::Dragger::searchDownFine_EXT(
        (std::vector<RBX::Extents> *)primExtents,
        primitives,
        ignorePrimitives,
        contactManager,
        bottomPlaneHeight,
        movedSoFar);
      return;
    }
  }
}


// Address: 0x1405340 | Name: _ZN3RBX7Dragger19searchDownGross_EXTERNSt3__16vectorINS_7ExtentsENS1_9allocatorIS3_EEEERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKN5boost9unordered13unordered_setIPKSA_NSF_4hashISJ_EENS1_8equal_toISJ_EENS4_ISJ_EEEERNS_14ContactManagerEfRNS8_7Vector3E
void __fastcall RBX::Dragger::searchDownGross_EXT(
        __m128 **primExtents,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives,
        RBX::ContactManager *contactManager,
        float bottomPlaneHeight,
        RBX::Vector3 *movedSoFar)
{
  __m128 y_low; // xmm0
  __m128 *v10; // rax
  __m128 *v11; // rcx
  __m128 x_low; // xmm1
  __m128 v13; // xmm1
  float v14; // xmm0_4

  while ( 1 )
  {
    y_low = (__m128)LODWORD(movedSoFar->y);
    if ( fabs(movedSoFar->y) > (float)((float)(16000.0 / (float)dword_285C058) * 100.0) )
      break;
    v10 = *primExtents;
    v11 = primExtents[1];
    if ( *primExtents != v11 )
    {
      do
      {
        *v10 = _mm_add_ps(*v10, *(__m128 *)&insidePosition.x);
        v10[1].m128_f32[0] = v10[1].m128_f32[0] + -1.2;
        v10[1].m128_f32[1] = v10[1].m128_f32[1] + 0.0;
        v10 = (__m128 *)((char *)v10 + 24);
      }
      while ( v10 != v11 );
      y_low = (__m128)LODWORD(movedSoFar->y);
    }
    x_low = (__m128)LODWORD(movedSoFar->x);
    x_low.m128_f32[0] = x_low.m128_f32[0] + 0.0;
    y_low.m128_f32[0] = y_low.m128_f32[0] + -1.2;
    v13 = _mm_unpacklo_ps(x_low, y_low);
    v14 = movedSoFar->z + 0.0;
    _mm_storel_ps((double *)&movedSoFar->x, v13);
    movedSoFar->z = v14;
    if ( RBX::Math::isNanInfVector3(movedSoFar) )
      break;
    if ( (unsigned __int8)RBX::Dragger::intersectingWorldOrOthers_EXT(
                            (std::vector<RBX::Extents> *)primExtents,
                            primitives,
                            ignorePrimitives,
                            contactManager,
                            bottomPlaneHeight,
                            movedSoFar,
                            v13) )
    {
      RBX::Dragger::searchUpFine_EXT(
        (std::vector<RBX::Extents> *)primExtents,
        primitives,
        ignorePrimitives,
        contactManager,
        bottomPlaneHeight,
        movedSoFar);
      return;
    }
  }
}


// Address: 0x1405520 | Name: _ZN3RBX7Dragger18searchDownFine_EXTERNSt3__16vectorINS_7ExtentsENS1_9allocatorIS3_EEEERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKN5boost9unordered13unordered_setIPKSA_NSF_4hashISJ_EENS1_8equal_toISJ_EENS4_ISJ_EEEERNS_14ContactManagerEfRNS8_7Vector3E
void __fastcall RBX::Dragger::searchDownFine_EXT(
        __m128 **primExtents,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives,
        RBX::ContactManager *contactManager,
        float bottomPlaneHeight,
        RBX::Vector3 *movedSoFar)
{
  unsigned int v9; // ebp
  __m128 v10; // xmm0
  __m128 *v11; // rax
  __m128 *v12; // rcx
  __m128 v13; // xmm1
  __m128 z_low; // xmm1

  if ( fabs(movedSoFar->y) <= (float)((float)(16000.0 / (float)dword_285C058) * 100.0) )
  {
    v9 = 12;
    while ( v9 )
    {
      v9 >>= 1;
      v10 = 0;
      v10.m128_f32[0] = (float)-v9 / 10.0;
      v11 = *primExtents;
      v12 = primExtents[1];
      if ( *primExtents != v12 )
      {
        v13 = _mm_shuffle_ps(_mm_shuffle_ps(v10, (__m128)0LL, 0), (__m128)0LL, 226);
        do
        {
          *v11 = _mm_add_ps(*v11, v13);
          v11[1].m128_f32[0] = v11[1].m128_f32[0] + v10.m128_f32[0];
          v11[1].m128_f32[1] = v11[1].m128_f32[1] + 0.0;
          v11 = (__m128 *)((char *)v11 + 24);
        }
        while ( v11 != v12 );
      }
      z_low = (__m128)LODWORD(movedSoFar->z);
      z_low.m128_f32[0] = z_low.m128_f32[0] + 0.0;
      _mm_storel_ps(
        (double *)&movedSoFar->x,
        _mm_add_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v10, (__m128)0LL, 0), (__m128)0LL, 226),
          (__m128)*(unsigned __int64 *)&movedSoFar->x));
      LODWORD(movedSoFar->z) = z_low.m128_i32[0];
      if ( RBX::Math::isNanInfVector3(movedSoFar) )
        break;
      if ( (unsigned __int8)RBX::Dragger::intersectingWorldOrOthers_EXT(
                              (std::vector<RBX::Extents> *)primExtents,
                              primitives,
                              ignorePrimitives,
                              contactManager,
                              bottomPlaneHeight,
                              movedSoFar,
                              z_low) )
      {
        RBX::Dragger::searchUpFine_EXT(
          (std::vector<RBX::Extents> *)primExtents,
          primitives,
          ignorePrimitives,
          contactManager,
          bottomPlaneHeight,
          movedSoFar);
        return;
      }
    }
  }
}


// Address: 0x1405680 | Name: _ZN3RBX7Dragger16searchUpFine_EXTERNSt3__16vectorINS_7ExtentsENS1_9allocatorIS3_EEEERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKN5boost9unordered13unordered_setIPKSA_NSF_4hashISJ_EENS1_8equal_toISJ_EENS4_ISJ_EEEERNS_14ContactManagerEfRNS8_7Vector3E
void __fastcall RBX::Dragger::searchUpFine_EXT(
        __m128 **primExtents,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives,
        RBX::ContactManager *contactManager,
        float bottomPlaneHeight,
        RBX::Vector3 *movedSoFar)
{
  __m128 y_low; // xmm0
  __m128 *v10; // rax
  __m128 *v11; // rcx
  __m128 x_low; // xmm1
  __m128 v13; // xmm1
  float v14; // xmm0_4

  do
  {
    y_low = (__m128)LODWORD(movedSoFar->y);
    if ( fabs(movedSoFar->y) > (float)((float)(16000.0 / (float)dword_285C058) * 100.0) )
      break;
    v10 = *primExtents;
    v11 = primExtents[1];
    if ( *primExtents != v11 )
    {
      do
      {
        *v10 = _mm_add_ps(*v10, (__m128)xmmword_3E8FB0);
        v10[1].m128_f32[0] = v10[1].m128_f32[0] + 0.1;
        v10[1].m128_f32[1] = v10[1].m128_f32[1] + 0.0;
        v10 = (__m128 *)((char *)v10 + 24);
      }
      while ( v10 != v11 );
      y_low = (__m128)LODWORD(movedSoFar->y);
    }
    x_low = (__m128)LODWORD(movedSoFar->x);
    x_low.m128_f32[0] = x_low.m128_f32[0] + 0.0;
    y_low.m128_f32[0] = y_low.m128_f32[0] + 0.1;
    v13 = _mm_unpacklo_ps(x_low, y_low);
    v14 = movedSoFar->z + 0.0;
    _mm_storel_ps((double *)&movedSoFar->x, v13);
    movedSoFar->z = v14;
    if ( RBX::Math::isNanInfVector3(movedSoFar) )
      break;
  }
  while ( (unsigned __int8)RBX::Dragger::intersectingWorldOrOthers_EXT(
                             (std::vector<RBX::Extents> *)primExtents,
                             primitives,
                             ignorePrimitives,
                             contactManager,
                             bottomPlaneHeight,
                             movedSoFar,
                             v13) );
}


// Address: 0x14057a0 | Name: _ZN3RBX7Dragger27intersectingGroundPlane_EXTERKNSt3__16vectorINS_7ExtentsENS1_9allocatorIS3_EEEERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEEfRKNS9_7Vector3E
char __fastcall RBX::Dragger::intersectingGroundPlane_EXT(
        const std::vector<RBX::Extents> *primExtents,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        float yHeight,
        const RBX::Vector3 *movedSoFar)
{
  int num; // eax
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // rcx
  __m128 v9; // xmm4
  __int64 v10; // rdi
  __m128 v11; // xmm2
  float v12; // xmm3_4
  float v14; // [rsp+Ch] [rbp-5Ch]
  _OWORD v15[2]; // [rsp+10h] [rbp-58h] BYREF
  int v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+34h] [rbp-34h] BYREF
  float v18; // [rsp+3Ch] [rbp-2Ch]

  num = primitives->num;
  if ( num <= 0 )
    return 0;
  v6 = 0;
  v7 = 0;
  v14 = yHeight;
  while ( 1 )
  {
    v8 = *(_QWORD *)primExtents;
    v9 = (__m128)*(unsigned int *)(*(_QWORD *)primExtents + v6 + 4);
    if ( yHeight > v9.m128_f32[0] )
      break;
LABEL_6:
    ++v7;
    v6 += 24;
    if ( v7 >= num )
      return 0;
  }
  v10 = *((_QWORD *)primitives->data[v7] + 18);
  v11 = _mm_mul_ps(
          _mm_add_ps(
            _mm_unpacklo_ps((__m128)*(unsigned int *)(v8 + v6), v9),
            (__m128)*(unsigned __int64 *)(v8 + v6 + 12)),
          *(__m128 *)&stru_3EB1B0.x);
  v12 = (float)(*(float *)(v8 + v6 + 8) + *(float *)(v8 + v6 + 20)) * 0.5;
  v15[0] = 0x3F800000u;
  v15[1] = 0x3F800000u;
  v16 = 1065353216;
  _mm_storel_ps((double *)&v17, v11);
  v18 = v12;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, _OWORD *, const RBX::Vector3 *))(*(_QWORD *)v10 + 224LL))(
          v10,
          v15,
          movedSoFar) )
  {
    num = primitives->num;
    yHeight = v14;
    goto LABEL_6;
  }
  return 1;
}


// Address: 0x1405890 | Name: _ZN3RBX7Dragger14isIntersectingEPKNS_9PrimitiveERKN3G3D15CoordinateFrameES3_S7_
bool __fastcall RBX::Dragger::isIntersecting(
        const RBX::Primitive *prim1,
        const RBX::CoordinateFrame *cFrame1,
        const RBX::Primitive *prim2,
        const RBX::CoordinateFrame *cFrame2)
{
  const RBX::CoordinateFrame *v6; // r15
  const RBX::Primitive *v7; // rbx
  int v8; // ebp
  int v9; // eax
  const RBX::Primitive *v10; // rdx
  const RBX::CoordinateFrame *v11; // rcx

  v6 = cFrame1;
  v7 = prim1;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)prim1 + 18) + 24LL))(*((_QWORD *)prim1 + 18));
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)prim2 + 18) + 24LL))(*((_QWORD *)prim2 + 18));
  if ( v8 == 1 )
  {
    v10 = prim2;
    v11 = cFrame2;
    if ( v9 == 1 )
      return RBX::Dragger::checkBallBallIntersection(prim1, cFrame1, prim2, cFrame2);
    return RBX::Dragger::checkBallPolyIntersection(prim1, cFrame1, v10, v11);
  }
  if ( v9 == 1 )
  {
    prim1 = prim2;
    cFrame1 = cFrame2;
    v10 = v7;
    v11 = v6;
    return RBX::Dragger::checkBallPolyIntersection(prim1, cFrame1, v10, v11);
  }
  return RBX::Dragger::checkPolyPolyIntersection(prim1, cFrame1, prim2, cFrame2);
}


// Address: 0x1405920 | Name: _ZN3RBX7Dragger25checkBallBallIntersectionEPKNS_9PrimitiveERKN3G3D15CoordinateFrameES3_S7_
bool __fastcall RBX::Dragger::checkBallBallIntersection(
        const RBX::Primitive *ballPrim1,
        const RBX::CoordinateFrame *ballCFrame1,
        const RBX::Primitive *ballPrim2,
        const RBX::CoordinateFrame *ballCFrame2)
{
  const void *v6; // rdi
  void *v7; // r12
  const void *v8; // rdi
  bool v9; // bp
  void *v10; // rax
  void *v11; // rbx
  __m128i x_low; // xmm0
  __m128 si128; // xmm5
  __m128i v14; // xmm4
  float v15; // xmm0_4
  __m128i v16; // xmm1
  float v17; // xmm2_4
  __m128i v18; // xmm1
  __m128 v19; // xmm5
  float v21; // [rsp+Ch] [rbp-4Ch]
  __m128 v22; // [rsp+10h] [rbp-48h] BYREF
  __m128i v23[3]; // [rsp+20h] [rbp-38h] BYREF

  v6 = (const void *)*((_QWORD *)ballPrim1 + 18);
  if ( v6 )
    v7 = __dynamic_cast(
           v6,
           (const struct __class_type_info *)&`typeinfo for'RBX::Geometry,
           (const struct __class_type_info *)&`typeinfo for'RBX::Ball,
           0);
  else
    v7 = 0;
  v8 = (const void *)*((_QWORD *)ballPrim2 + 18);
  v9 = 1;
  if ( v8 )
  {
    v10 = __dynamic_cast(
            v8,
            (const struct __class_type_info *)&`typeinfo for'RBX::Geometry,
            (const struct __class_type_info *)&`typeinfo for'RBX::Ball,
            0);
    if ( v7 )
    {
      v11 = v10;
      if ( v10 )
      {
        x_low = (__m128i)LODWORD(ballCFrame1->translation.x);
        *(float *)x_low.m128i_i32 = *(float *)x_low.m128i_i32 - ballCFrame2->translation.x;
        v23[0] = x_low;
        v22 = _mm_sub_ps(
                (__m128)*(unsigned __int64 *)&ballCFrame1->translation.y,
                (__m128)*(unsigned __int64 *)&ballCFrame2->translation.y);
        v21 = (*(float (__fastcall **)(void *))(*(_QWORD *)v7 + 56LL))(v7);
        *(float *)x_low.m128i_i32 = (*(float (__fastcall **)(void *))(*(_QWORD *)v11 + 56LL))(v11);
        si128 = (__m128)_mm_load_si128((const __m128i *)&v22);
        v14 = _mm_load_si128(v23);
        v15 = *(float *)x_low.m128i_i32 + v21;
        v16 = _mm_load_si128((const __m128i *)&xmmword_3E5B40);
        LODWORD(v17) = _mm_and_si128(v14, v16).m128i_u32[0];
        v18 = _mm_and_si128(v16, (__m128i)si128);
        if ( v15 <= fmaxf(fmaxf(*(float *)_mm_shuffle_epi32(v18, 229).m128i_i32, *(float *)v18.m128i_i32), v17) )
        {
          return 0;
        }
        else
        {
          v19 = _mm_mul_ps(si128, si128);
          return (float)(v15 - *(float *)&dword_2859438) > fsqrt(
                                                             _mm_shuffle_ps(v19, v19, 229).m128_f32[0]
                                                           + (float)((float)(*(float *)v14.m128i_i32
                                                                           * *(float *)v14.m128i_i32)
                                                                   + v19.m128_f32[0]));
        }
      }
    }
  }
  return v9;
}


// Address: 0x1405a50 | Name: _ZN3RBX7Dragger25checkBallPolyIntersectionEPKNS_9PrimitiveERKN3G3D15CoordinateFrameES3_S7_
bool __fastcall RBX::Dragger::checkBallPolyIntersection(
        const RBX::Primitive *ballPrim,
        const RBX::CoordinateFrame *ballCFrame,
        const RBX::Primitive *polyPrim,
        const RBX::CoordinateFrame *polyCFrame)
{
  const void *v6; // rdi
  void *v7; // r15
  const void *v8; // rdi
  bool v9; // bp
  _QWORD *v10; // rax
  __int64 *v11; // r12
  float v12; // xmm0_4
  __int64 v13; // rax
  unsigned int v14; // ebp
  __int64 v15; // rcx
  float v16; // xmm4_4
  float v17; // xmm3_4
  __m128 v18; // xmm0
  __m128 v19; // xmm1
  __m128 v20; // xmm2
  __m128 v21; // xmm4
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int i; // ebp
  float v25; // xmm11_4
  __int64 v26; // rdx
  float v27; // xmm1_4
  float v28; // xmm9_4
  __m128 v29; // xmm6
  __m128 v30; // xmm0
  __m128 v31; // xmm4
  float v32; // xmm10_4
  __m128 v33; // xmm2
  __m128 v34; // xmm8
  float v35; // xmm14_4
  float v36; // xmm9_4
  __m128 v37; // xmm1
  __m128 v38; // xmm3
  __m128 v39; // xmm5
  __m128 v40; // xmm7
  __m128 v41; // xmm12
  float v42; // xmm15_4
  __m128 v43; // xmm9
  __m128 v44; // xmm8
  _DWORD *v45; // rax
  float v46; // xmm13_4
  __m128 v47; // xmm12
  __m128 v48; // xmm1
  __m128 v49; // xmm4
  float v50; // xmm1_4
  __m128 v51; // xmm0
  __m128 v52; // xmm0
  __m128 v53; // xmm0
  unsigned __int64 v54; // rcx
  float v56; // [rsp+Ch] [rbp-DCh]
  float v57; // [rsp+Ch] [rbp-DCh]
  __int128 point; // [rsp+10h] [rbp-D8h] BYREF
  __int64 v59; // [rsp+20h] [rbp-C8h]
  float z; // [rsp+28h] [rbp-C0h]
  float v61; // [rsp+2Ch] [rbp-BCh]
  float v62; // [rsp+30h] [rbp-B8h]
  float x; // [rsp+34h] [rbp-B4h]
  float v64; // [rsp+38h] [rbp-B0h]
  float y; // [rsp+3Ch] [rbp-ACh]
  __int128 v66; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+50h] [rbp-98h]
  __m128 v68; // [rsp+60h] [rbp-88h]
  __m128 v69; // [rsp+70h] [rbp-78h]
  G3D::Sphere v70; // [rsp+80h] [rbp-68h] BYREF
  __m128 v71; // [rsp+90h] [rbp-58h]
  __m128 v72; // [rsp+A0h] [rbp-48h]

  v6 = (const void *)*((_QWORD *)ballPrim + 18);
  if ( v6 )
    v7 = __dynamic_cast(
           v6,
           (const struct __class_type_info *)&`typeinfo for'RBX::Geometry,
           (const struct __class_type_info *)&`typeinfo for'RBX::Ball,
           0);
  else
    v7 = 0;
  v8 = (const void *)*((_QWORD *)polyPrim + 18);
  v9 = 1;
  if ( !v8 )
    return v9;
  v10 = __dynamic_cast(
          v8,
          (const struct __class_type_info *)&`typeinfo for'RBX::Geometry,
          (const struct __class_type_info *)&`typeinfo for'RBX::Poly,
          0);
  if ( !v7 )
    return v9;
  if ( !v10 )
    return v9;
  v11 = (__int64 *)v10[5];
  if ( !v11 )
    return v9;
  v12 = (*(float (__fastcall **)(void *))(*(_QWORD *)v7 + 56LL))(v7);
  v70.center.z = 0.0;
  *(_QWORD *)&v70.center.x = 0;
  v70.radius = v12;
  v13 = *v11;
  if ( v11[1] == *v11 )
  {
LABEL_12:
    v66 = 0;
    v67 = 0;
    v23 = v11[3];
    if ( v11[4] == v23 )
      return 0;
    for ( i = 1; ; ++i )
    {
      v69.m128_i32[0] = LODWORD(polyCFrame->rotation.elt[0][0]);
      v25 = polyCFrame->rotation.elt[0][1];
      v26 = *(_QWORD *)(v23 + 40LL * (int)(i - 1) + 8);
      v27 = *(float *)(v26 + 8);
      v28 = *(float *)(v26 + 12);
      v29 = (__m128)LODWORD(polyCFrame->rotation.elt[0][2]);
      v30 = (__m128)*(unsigned int *)(v26 + 16);
      v31 = v29;
      v31.m128_f32[0] = (float)(v29.m128_f32[0] * v30.m128_f32[0])
                      + (float)((float)(v25 * v28) + (float)(v69.m128_f32[0] * v27));
      v68.m128_i32[0] = LODWORD(polyCFrame->translation.x);
      v56 = polyCFrame->rotation.elt[1][0];
      v32 = polyCFrame->rotation.elt[1][1];
      v33 = (__m128)LODWORD(polyCFrame->rotation.elt[1][2]);
      v34 = v30;
      y = polyCFrame->translation.y;
      v34.m128_f32[0] = (float)((float)(v30.m128_f32[0] * v33.m128_f32[0])
                              + (float)((float)(v28 * v32) + (float)(v27 * v56)))
                      + y;
      v64 = polyCFrame->rotation.elt[2][0];
      v35 = polyCFrame->rotation.elt[2][1];
      v36 = (float)(v28 * v35) + (float)(v27 * v64);
      v37 = (__m128)LODWORD(polyCFrame->rotation.elt[2][2]);
      x = ballCFrame->translation.x;
      v31.m128_f32[0] = (float)(v31.m128_f32[0] + v68.m128_f32[0]) - x;
      v62 = ballCFrame->translation.y;
      v34.m128_f32[0] = v34.m128_f32[0] - v62;
      v38 = (__m128)_mm_loadl_epi64((const __m128i *)ballCFrame);
      v39 = (__m128)_mm_loadl_epi64((const __m128i *)ballCFrame->rotation.elt[1]);
      z = polyCFrame->translation.z;
      v61 = ballCFrame->translation.z;
      v30.m128_f32[0] = (float)((float)((float)(v30.m128_f32[0] * v37.m128_f32[0]) + v36) + z) - v61;
      v40 = (__m128)_mm_loadl_epi64((const __m128i *)ballCFrame->rotation.elt[2]);
      v41 = (__m128)_mm_shuffle_epi32((__m128i)v40, 229);
      v41.m128_f32[0] = (float)(v41.m128_f32[0] * v30.m128_f32[0])
                      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v39, 229).m128i_i32 * v34.m128_f32[0])
                              + (float)(*(float *)_mm_shuffle_epi32((__m128i)v38, 229).m128i_i32 * v31.m128_f32[0]));
      v42 = ballCFrame->rotation.elt[0][2];
      v72 = v38;
      v43 = _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v42), v38, 0), v38, 226),
              _mm_shuffle_ps(v31, v31, 224));
      v38.m128_i32[0] = LODWORD(ballCFrame->rotation.elt[1][2]);
      v71 = v39;
      v44 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(ballCFrame->rotation.elt[2][2]), v40, 0), v40, 226),
                _mm_shuffle_ps(v30, v30, 224)),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(_mm_shuffle_ps((__m128)v38.m128_u32[0], v39, 0), v39, 226),
                  _mm_shuffle_ps(v34, v34, 224)),
                v43));
      v45 = *(_DWORD **)(v23 + 40LL * (int)(i - 1) + 16);
      v43.m128_i32[0] = v45[2];
      v31.m128_i32[0] = v45[3];
      v30.m128_i32[0] = v45[4];
      v29.m128_f32[0] = (float)((float)((float)(v29.m128_f32[0] * v30.m128_f32[0])
                                      + (float)((float)(v25 * v31.m128_f32[0])
                                              + (float)(v69.m128_f32[0] * v43.m128_f32[0])))
                              + v68.m128_f32[0])
                      - x;
      v33.m128_f32[0] = (float)((float)((float)(v33.m128_f32[0] * v30.m128_f32[0])
                                      + (float)((float)(v32 * v31.m128_f32[0]) + (float)(v56 * v43.m128_f32[0])))
                              + y)
                      - v62;
      v37.m128_f32[0] = (float)((float)((float)(v37.m128_f32[0] * v30.m128_f32[0])
                                      + (float)((float)(v35 * v31.m128_f32[0]) + (float)(v64 * v43.m128_f32[0])))
                              + z)
                      - v61;
      v46 = ballCFrame->rotation.elt[2][2] * v37.m128_f32[0];
      v30.m128_f32[0] = _mm_shuffle_ps(v44, v44, 229).m128_f32[0];
      v69 = v41;
      v68 = v44;
      v47 = _mm_shuffle_ps(_mm_shuffle_ps(v41, v44, 0), v44, 226);
      v48 = _mm_sub_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v40),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v39),
                  _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v72))),
              v47);
      v38.m128_f32[0] = (float)((float)((float)(v38.m128_f32[0] * v33.m128_f32[0]) + (float)(v42 * v29.m128_f32[0]))
                              + v46)
                      - v30.m128_f32[0];
      v39.m128_f32[0] = _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
      v39.m128_f32[0] = fsqrt(
                          (float)(v38.m128_f32[0] * v38.m128_f32[0])
                        + (float)((float)(v39.m128_f32[0] * v39.m128_f32[0]) + (float)(v48.m128_f32[0] * v48.m128_f32[0])));
      v49 = (__m128)0x3F800000u;
      v49.m128_f32[0] = 1.0 / v39.m128_f32[0];
      _mm_storel_ps((double *)&v66, v47);
      DWORD2(v66) = v30.m128_i32[0];
      _mm_storel_ps((double *)((char *)&v66 + 12), _mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), v48));
      *((float *)&v67 + 1) = v38.m128_f32[0] * (float)(1.0 / v39.m128_f32[0]);
      v57 = v39.m128_f32[0];
      if ( stru_2AAF2D0.value )
      {
        point = 0;
        v59 = 0;
        if ( (*(unsigned __int8 (__fastcall **)(void *, __int128 *, __int128 *))(*(_QWORD *)v7 + 216LL))(
               v7,
               &v66,
               &point) )
        {
          v50 = *((float *)&point + 1) - v69.m128_f32[0];
          v51 = _mm_unpacklo_ps((__m128)(unsigned int)point, (__m128)DWORD2(point));
          goto LABEL_19;
        }
      }
      else
      {
        point = 0;
        v59 = 0;
        if ( (*(unsigned __int8 (__fastcall **)(void *, __int128 *, __int128 *))(*(_QWORD *)v7 + 216LL))(
               v7,
               &v66,
               &point) )
        {
          v51 = _mm_unpacklo_ps((__m128)(unsigned int)point, (__m128)DWORD2(point));
          v50 = *((float *)&point + 1) - v69.m128_f32[0];
LABEL_19:
          v52 = _mm_sub_ps(v51, v68);
          v53 = _mm_mul_ps(v52, v52);
          if ( v57 >= fsqrt(_mm_shuffle_ps(v53, v53, 229).m128_f32[0] + (float)((float)(v50 * v50) + v53.m128_f32[0])) )
            return 1;
        }
      }
      v54 = i;
      v23 = v11[3];
      if ( 0xCCCCCCCCCCCCCCCDLL * ((v11[4] - v23) >> 3) <= v54 )
        return 0;
    }
  }
  v14 = 1;
  while ( 1 )
  {
    v15 = 48LL * (int)(v14 - 1);
    v16 = *(float *)(v13 + v15 + 8);
    v17 = *(float *)(v13 + v15 + 12);
    v18 = (__m128)*(unsigned int *)(v13 + v15 + 16);
    v19 = (__m128)LODWORD(polyCFrame->rotation.elt[0][2]);
    v20 = (__m128)LODWORD(polyCFrame->rotation.elt[1][2]);
    v19.m128_f32[0] = (float)((float)((float)(v19.m128_f32[0] * v18.m128_f32[0])
                                    + (float)((float)(polyCFrame->rotation.elt[0][1] * v17)
                                            + (float)(polyCFrame->rotation.elt[0][0] * v16)))
                            + polyCFrame->translation.x)
                    - ballCFrame->translation.x;
    v20.m128_f32[0] = (float)((float)((float)(v20.m128_f32[0] * v18.m128_f32[0])
                                    + (float)((float)(polyCFrame->rotation.elt[1][1] * v17)
                                            + (float)(polyCFrame->rotation.elt[1][0] * v16)))
                            + polyCFrame->translation.y)
                    - ballCFrame->translation.y;
    v18.m128_f32[0] = (float)((float)((float)(v18.m128_f32[0] * polyCFrame->rotation.elt[2][2])
                                    + (float)((float)(v17 * polyCFrame->rotation.elt[2][1])
                                            + (float)(v16 * polyCFrame->rotation.elt[2][0])))
                            + polyCFrame->translation.z)
                    - ballCFrame->translation.z;
    v21 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), (__m128)*(unsigned __int64 *)&ballCFrame->rotation.elt[2][0]),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), (__m128)*(unsigned __int64 *)&ballCFrame->rotation.elt[1][0]),
              _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)&ballCFrame->rotation.elt[0][0])));
    v18.m128_f32[0] = (float)(v18.m128_f32[0] * ballCFrame->rotation.elt[2][2])
                    + (float)((float)(v20.m128_f32[0] * ballCFrame->rotation.elt[1][2])
                            + (float)(v19.m128_f32[0] * ballCFrame->rotation.elt[0][2]));
    _mm_storel_ps((double *)&point, v21);
    DWORD2(point) = v18.m128_i32[0];
    if ( G3D::Sphere::contains(&v70, (const G3D::Vector3 *)&point) )
      return 1;
    v22 = v14;
    v13 = *v11;
    ++v14;
    if ( 0xAAAAAAAAAAAAAAABLL * ((v11[1] - *v11) >> 4) <= v22 )
      goto LABEL_12;
  }
}


// Address: 0x14060b0 | Name: _ZN3RBX7Dragger25checkPolyPolyIntersectionEPKNS_9PrimitiveERKN3G3D15CoordinateFrameES3_S7_
bool __fastcall RBX::Dragger::checkPolyPolyIntersection(
        const RBX::Primitive *polyPrim1,
        const RBX::CoordinateFrame *polyCFrame1,
        const RBX::Primitive *polyPrim2,
        const RBX::CoordinateFrame *polyCFrame2)
{
  const void *v6; // rdi
  _QWORD *v7; // r15
  const void *v8; // rdi
  _QWORD *v9; // rax
  const RBX::POLY::Mesh *v10; // r15
  const RBX::POLY::Mesh *v11; // r12
  __int64 v12; // rax
  unsigned int v13; // ebp
  __int64 v14; // rcx
  float v15; // xmm4_4
  float v16; // xmm3_4
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  __m128 v20; // xmm4
  unsigned __int64 v21; // rcx
  __int64 v22; // rcx
  bool result; // al
  unsigned int i; // ebp
  __int64 v25; // rax
  float v26; // xmm4_4
  float v27; // xmm3_4
  __m128 v28; // xmm0
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  __m128 v31; // xmm4
  unsigned __int64 v32; // rdx
  RBX::Vector3 point; // [rsp+8h] [rbp-40h] BYREF

  v6 = (const void *)*((_QWORD *)polyPrim1 + 18);
  if ( v6 )
    v7 = __dynamic_cast(
           v6,
           (const struct __class_type_info *)&`typeinfo for'RBX::Geometry,
           (const struct __class_type_info *)&`typeinfo for'RBX::Poly,
           0);
  else
    v7 = 0;
  v8 = (const void *)*((_QWORD *)polyPrim2 + 18);
  if ( v8 )
  {
    v9 = __dynamic_cast(
           v8,
           (const struct __class_type_info *)&`typeinfo for'RBX::Geometry,
           (const struct __class_type_info *)&`typeinfo for'RBX::Poly,
           0);
    if ( v7 )
    {
      if ( v9 )
      {
        v10 = (const RBX::POLY::Mesh *)v7[5];
        if ( v10 )
        {
          v11 = (const RBX::POLY::Mesh *)v9[5];
          if ( v11 )
          {
            v12 = *(_QWORD *)v10;
            if ( *((_QWORD *)v10 + 1) == *(_QWORD *)v10 )
            {
LABEL_13:
              v22 = *(_QWORD *)v11;
              if ( *((_QWORD *)v11 + 1) == *(_QWORD *)v11 )
                return 0;
              for ( i = 1; ; ++i )
              {
                v25 = 48LL * (int)(i - 1);
                v26 = *(float *)(v22 + v25 + 8);
                v27 = *(float *)(v22 + v25 + 12);
                v28 = (__m128)*(unsigned int *)(v22 + v25 + 16);
                v29 = (__m128)LODWORD(polyCFrame2->rotation.elt[0][2]);
                v30 = (__m128)LODWORD(polyCFrame2->rotation.elt[1][2]);
                v29.m128_f32[0] = (float)((float)((float)(v29.m128_f32[0] * v28.m128_f32[0])
                                                + (float)((float)(polyCFrame2->rotation.elt[0][1] * v27)
                                                        + (float)(polyCFrame2->rotation.elt[0][0] * v26)))
                                        + polyCFrame2->translation.x)
                                - polyCFrame1->translation.x;
                v30.m128_f32[0] = (float)((float)((float)(v30.m128_f32[0] * v28.m128_f32[0])
                                                + (float)((float)(polyCFrame2->rotation.elt[1][1] * v27)
                                                        + (float)(polyCFrame2->rotation.elt[1][0] * v26)))
                                        + polyCFrame2->translation.y)
                                - polyCFrame1->translation.y;
                v28.m128_f32[0] = (float)((float)((float)(v28.m128_f32[0] * polyCFrame2->rotation.elt[2][2])
                                                + (float)((float)(v27 * polyCFrame2->rotation.elt[2][1])
                                                        + (float)(v26 * polyCFrame2->rotation.elt[2][0])))
                                        + polyCFrame2->translation.z)
                                - polyCFrame1->translation.z;
                v31 = _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v28, v28, 224),
                          (__m128)*(unsigned __int64 *)&polyCFrame1->rotation.elt[2][0]),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v30, v30, 224),
                            (__m128)*(unsigned __int64 *)&polyCFrame1->rotation.elt[1][0]),
                          _mm_mul_ps(
                            _mm_shuffle_ps(v29, v29, 224),
                            (__m128)*(unsigned __int64 *)&polyCFrame1->rotation.elt[0][0])));
                v28.m128_f32[0] = (float)(v28.m128_f32[0] * polyCFrame1->rotation.elt[2][2])
                                + (float)((float)(v30.m128_f32[0] * polyCFrame1->rotation.elt[1][2])
                                        + (float)(v29.m128_f32[0] * polyCFrame1->rotation.elt[0][2]));
                _mm_storel_ps((double *)&point.x, v31);
                LODWORD(point.z) = v28.m128_i32[0];
                if ( RBX::POLY::Mesh::pointInMesh(v10, &point) )
                  break;
                v32 = i;
                v22 = *(_QWORD *)v11;
                result = 0;
                if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v11 + 1) - *(_QWORD *)v11) >> 4) <= v32 )
                  return result;
              }
            }
            else
            {
              v13 = 1;
              while ( 1 )
              {
                v14 = 48LL * (int)(v13 - 1);
                v15 = *(float *)(v12 + v14 + 8);
                v16 = *(float *)(v12 + v14 + 12);
                v17 = (__m128)*(unsigned int *)(v12 + v14 + 16);
                v18 = (__m128)LODWORD(polyCFrame1->rotation.elt[0][2]);
                v19 = (__m128)LODWORD(polyCFrame1->rotation.elt[1][2]);
                v18.m128_f32[0] = (float)((float)((float)(v18.m128_f32[0] * v17.m128_f32[0])
                                                + (float)((float)(polyCFrame1->rotation.elt[0][1] * v16)
                                                        + (float)(polyCFrame1->rotation.elt[0][0] * v15)))
                                        + polyCFrame1->translation.x)
                                - polyCFrame2->translation.x;
                v19.m128_f32[0] = (float)((float)((float)(v19.m128_f32[0] * v17.m128_f32[0])
                                                + (float)((float)(polyCFrame1->rotation.elt[1][1] * v16)
                                                        + (float)(polyCFrame1->rotation.elt[1][0] * v15)))
                                        + polyCFrame1->translation.y)
                                - polyCFrame2->translation.y;
                v17.m128_f32[0] = (float)((float)((float)(v17.m128_f32[0] * polyCFrame1->rotation.elt[2][2])
                                                + (float)((float)(v16 * polyCFrame1->rotation.elt[2][1])
                                                        + (float)(v15 * polyCFrame1->rotation.elt[2][0])))
                                        + polyCFrame1->translation.z)
                                - polyCFrame2->translation.z;
                v20 = _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v17, v17, 224),
                          (__m128)*(unsigned __int64 *)&polyCFrame2->rotation.elt[2][0]),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v19, v19, 224),
                            (__m128)*(unsigned __int64 *)&polyCFrame2->rotation.elt[1][0]),
                          _mm_mul_ps(
                            _mm_shuffle_ps(v18, v18, 224),
                            (__m128)*(unsigned __int64 *)&polyCFrame2->rotation.elt[0][0])));
                v17.m128_f32[0] = (float)(v17.m128_f32[0] * polyCFrame2->rotation.elt[2][2])
                                + (float)((float)(v19.m128_f32[0] * polyCFrame2->rotation.elt[1][2])
                                        + (float)(v18.m128_f32[0] * polyCFrame2->rotation.elt[0][2]));
                _mm_storel_ps((double *)&point.x, v20);
                LODWORD(point.z) = v17.m128_i32[0];
                if ( RBX::POLY::Mesh::pointInMesh(v11, &point) )
                  break;
                v21 = v13;
                v12 = *(_QWORD *)v10;
                ++v13;
                if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v10 + 1) - *(_QWORD *)v10) >> 4) <= v21 )
                  goto LABEL_13;
              }
            }
          }
        }
      }
    }
  }
  return 1;
}


// Address: 0x1406880 | Name: _GLOBAL__sub_I_Dragger.cpp
void __cdecl GLOBAL__sub_I_Dragger_cpp()
{
  qword_2A1EF00 = (__int64)boost::system::generic_category();
  qword_2A1EF08 = (__int64)boost::system::generic_category();
  qword_2A1EF10 = (__int64)boost::system::system_category();
  dword_2A1EF18 = FLog::RegisterInt("DraggerMaxMovePercent", &dword_285C058, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1EF1C = FLog::RegisterInt("DraggerMaxMoveSteps", &dword_285C068, FastVarType::FASTVARTYPE_DYNAMIC);
}


