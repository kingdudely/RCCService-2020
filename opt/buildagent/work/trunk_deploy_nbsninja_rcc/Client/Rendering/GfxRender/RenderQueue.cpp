// Address: 0x1fa5130 | Name: _ZN3RBX8Graphics10RenderableD2Ev
void __fastcall RBX::Graphics::Renderable::~Renderable(RBX::Graphics::Renderable *this)
{
  ;
}


// Address: 0x1fa5140 | Name: _ZN3RBX8Graphics10RenderableD0Ev
// Alternative name is 'j__ZdlPv_1717'
// attributes: thunk
void __fastcall RBX::Graphics::Renderable::~Renderable(RBX::Graphics::Renderable *this)
{
  operator delete(this);
}


// Address: 0x1fa5150 | Name: _ZNK3RBX8Graphics10Renderable6renderEPNS0_13DeviceContextEPKNS0_15RenderOperationEmRNS0_15RenderableStatsE
void __fastcall RBX::Graphics::Renderable::render(
        const RBX::Graphics::Renderable *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderOperation *rops,
        size_t count,
        RBX::Graphics::RenderableStats *stats)
{
  __int64 v5; // rax
  int v7; // r12d
  const RBX::Graphics::GeometryBatch **p_geometry; // rbx
  size_t v10; // rbp
  __int64 v11; // [rsp-8h] [rbp-38h]

  v11 = v5;
  v7 = count;
  if ( count )
  {
    p_geometry = &rops->geometry;
    v10 = count;
    do
    {
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD, __int64))context->_vptr$DeviceContext
       + 16))(
        context,
        (*p_geometry)->geometry.px,
        (unsigned int)(*p_geometry)->primitive,
        (*p_geometry)->offset,
        (*p_geometry)->count,
        0,
        v11);
      p_geometry += 4;
      --v10;
    }
    while ( v10 );
  }
  stats->batches += v7;
  stats->indices += rops->geometry->count * v7;
}


// Address: 0x1fa51e0 | Name: _ZN3RBX8Graphics16RenderQueueGroup4sortENS1_8SortModeE
void __fastcall RBX::Graphics::RenderQueueGroup::sort(
        RBX::Graphics::RenderQueueGroup *this,
        RBX::Graphics::RenderQueueGroup::SortMode mode)
{
  RBX::Graphics::RenderOperationCompareByMaterialAndReverseDistance v2; // [rsp+0h] [rbp-28h] BYREF
  RBX::Graphics::RenderOperationCompareByReverseDistance v3; // [rsp+8h] [rbp-20h] BYREF
  RBX::Graphics::RenderOperationCompareByMaterial __comp; // [rsp+10h] [rbp-18h] BYREF
  RBX::Graphics::RenderOperationCompareByZIndexDistance v5; // [rsp+18h] [rbp-10h] BYREF
  RBX::Graphics::RenderOperationCompareByDistance v6; // [rsp+20h] [rbp-8h] BYREF

  switch ( mode )
  {
    case RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material:
      std::__sort<RBX::Graphics::RenderOperationCompareByMaterial &,RBX::Graphics::RenderOperation *>(
        *(RBX::Graphics::RenderOperation **)this,
        *((RBX::Graphics::RenderOperation **)this + 1),
        &__comp);
      break;
    case RBX::Graphics::RenderQueueGroup::SortMode::Sort_Distance:
      std::__sort<RBX::Graphics::RenderOperationCompareByDistance &,RBX::Graphics::RenderOperation *>(
        *(RBX::Graphics::RenderOperation **)this,
        *((RBX::Graphics::RenderOperation **)this + 1),
        &v6);
      break;
    case RBX::Graphics::RenderQueueGroup::SortMode::Sort_ZIndexDistance:
      std::__sort<RBX::Graphics::RenderOperationCompareByZIndexDistance &,RBX::Graphics::RenderOperation *>(
        *(RBX::Graphics::RenderOperation **)this,
        *((RBX::Graphics::RenderOperation **)this + 1),
        &v5);
      break;
    case RBX::Graphics::RenderQueueGroup::SortMode::Sort_ReverseDistance:
      std::__sort<RBX::Graphics::RenderOperationCompareByReverseDistance &,RBX::Graphics::RenderOperation *>(
        *(RBX::Graphics::RenderOperation **)this,
        *((RBX::Graphics::RenderOperation **)this + 1),
        &v3);
      break;
    case RBX::Graphics::RenderQueueGroup::SortMode::Sort_MaterialAndReverseDistance:
      std::__sort<RBX::Graphics::RenderOperationCompareByMaterialAndReverseDistance &,RBX::Graphics::RenderOperation *>(
        *(RBX::Graphics::RenderOperation **)this,
        *((RBX::Graphics::RenderOperation **)this + 1),
        &v2);
      break;
    default:
      return;
  }
}


// Address: 0x1fa5280 | Name: _ZN3RBX8Graphics11RenderQueueC2Ev
void __fastcall RBX::Graphics::RenderQueue::RenderQueue(RBX::Graphics::RenderQueue *this)
{
  memset(this, 0, 0x154u);
}


// Address: 0x1fa59f0 | Name: _ZNSt3__17__sort3IRN3RBX8Graphics32RenderOperationCompareByMaterialEPNS2_15RenderOperationEEEjT0_S7_S7_T_
unsigned int __fastcall std::__sort3<RBX::Graphics::RenderOperationCompareByMaterial &,RBX::Graphics::RenderOperation *>(
        RBX::Graphics::RenderOperation *__x,
        RBX::Graphics::RenderOperation *__y,
        RBX::Graphics::RenderOperation *__z,
        RBX::Graphics::RenderOperationCompareByMaterial *__c)
{
  const RBX::Graphics::Technique *technique; // r9
  const RBX::Graphics::Technique *v5; // rcx
  unsigned __int64 v6; // rax
  bool v7; // cf
  bool v8; // r8
  const RBX::Graphics::Technique *v9; // rcx
  unsigned __int64 v10; // rax
  bool v11; // cf
  __int128 v12; // xmm0
  unsigned int result; // eax
  __int128 v14; // xmm0
  const RBX::Graphics::Technique *v15; // rcx
  const RBX::Graphics::Technique *v16; // rdx
  unsigned __int64 v17; // rax
  bool v18; // cf
  __int128 v19; // xmm0
  const RBX::Graphics::Technique *v20; // rcx
  const RBX::Graphics::Technique *v21; // rdi
  unsigned __int64 v22; // rax
  bool v23; // cf
  __int128 v24; // xmm0
  __int128 v25; // xmm0
  RBX::Graphics::RenderOperation v26; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v27; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v28; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v29; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v30; // [rsp+0h] [rbp-28h]

  technique = __y->technique;
  v5 = __x->technique;
  if ( technique == v5 )
  {
    v7 = __y->geometry < __x->geometry;
  }
  else
  {
    v6 = *((_QWORD *)v5 + 7);
    v7 = *((_QWORD *)technique + 7) < v6;
    if ( *((_QWORD *)technique + 7) == v6 )
      v7 = technique < v5;
  }
  v8 = v7;
  v9 = __z->technique;
  if ( v9 == technique )
  {
    v11 = __z->geometry < __y->geometry;
  }
  else
  {
    v10 = *((_QWORD *)technique + 7);
    v11 = *((_QWORD *)v9 + 7) < v10;
    if ( *((_QWORD *)v9 + 7) == v10 )
      v11 = v9 < technique;
  }
  if ( !v8 )
  {
    result = 0;
    if ( !v11 )
      return result;
    v27 = *__y;
    v14 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__y->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__y->renderable = v14;
    *__z = v27;
    v15 = __y->technique;
    v16 = __x->technique;
    if ( v15 == v16 )
    {
      result = 1;
      if ( __y->geometry >= __x->geometry )
        return result;
    }
    else
    {
      v17 = *((_QWORD *)v16 + 7);
      v18 = *((_QWORD *)v15 + 7) < v17;
      if ( *((_QWORD *)v15 + 7) == v17 )
      {
        result = 1;
        if ( v15 >= v16 )
          return result;
      }
      else
      {
        result = 1;
        if ( !v18 )
          return result;
      }
    }
    v29 = *__x;
    v24 = *(_OWORD *)&__y->renderable;
    *(_OWORD *)&__x->geometry = *(_OWORD *)&__y->geometry;
    *(_OWORD *)&__x->renderable = v24;
    *__y = v29;
    return 2;
  }
  if ( v11 )
  {
    v26 = *__x;
    v12 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__x->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__x->renderable = v12;
    *__z = v26;
    return 1;
  }
  v28 = *__x;
  v19 = *(_OWORD *)&__y->renderable;
  *(_OWORD *)&__x->geometry = *(_OWORD *)&__y->geometry;
  *(_OWORD *)&__x->renderable = v19;
  *__y = v28;
  v20 = __z->technique;
  v21 = __y->technique;
  if ( v20 != v21 )
  {
    v22 = *((_QWORD *)v21 + 7);
    v23 = *((_QWORD *)v20 + 7) < v22;
    if ( *((_QWORD *)v20 + 7) == v22 )
    {
      result = 1;
      if ( v20 >= v21 )
        return result;
    }
    else
    {
      result = 1;
      if ( !v23 )
        return result;
    }
    goto LABEL_28;
  }
  result = 1;
  if ( __z->geometry < __y->geometry )
  {
LABEL_28:
    v30 = *__y;
    v25 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__y->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__y->renderable = v25;
    *__z = v30;
    return 2;
  }
  return result;
}


// Address: 0x1fa6d50 | Name: _ZNSt3__17__sort4IRN3RBX8Graphics32RenderOperationCompareByDistanceEPNS2_15RenderOperationEEEjT0_S7_S7_S7_T_
unsigned int __fastcall std::__sort4<RBX::Graphics::RenderOperationCompareByDistance &,RBX::Graphics::RenderOperation *>(
        RBX::Graphics::RenderOperation *__x1,
        RBX::Graphics::RenderOperation *__x2,
        RBX::Graphics::RenderOperation *__x3,
        RBX::Graphics::RenderOperation *__x4,
        RBX::Graphics::RenderOperationCompareByDistance *__c)
{
  float distanceKey; // xmm0_4
  float v6; // xmm1_4
  __int128 v7; // xmm0
  unsigned int result; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  RBX::Graphics::RenderOperation v16; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v17; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v18; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v19; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v20; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v21; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v22; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v23; // [rsp+0h] [rbp-28h]

  distanceKey = __x2->distanceKey;
  v6 = __x3->distanceKey;
  if ( distanceKey <= __x1->distanceKey )
  {
    result = 0;
    if ( v6 > distanceKey )
    {
      v17 = *__x2;
      v9 = *(_OWORD *)&__x3->renderable;
      *(_OWORD *)&__x2->geometry = *(_OWORD *)&__x3->geometry;
      *(_OWORD *)&__x2->renderable = v9;
      *__x3 = v17;
      result = 1;
      if ( __x2->distanceKey > __x1->distanceKey )
      {
        v18 = *__x1;
        v10 = *(_OWORD *)&__x2->renderable;
        *(_OWORD *)&__x1->geometry = *(_OWORD *)&__x2->geometry;
        *(_OWORD *)&__x1->renderable = v10;
        *__x2 = v18;
LABEL_9:
        result = 2;
      }
    }
  }
  else
  {
    if ( v6 > distanceKey )
    {
      v16 = *__x1;
      v7 = *(_OWORD *)&__x3->renderable;
      *(_OWORD *)&__x1->geometry = *(_OWORD *)&__x3->geometry;
      *(_OWORD *)&__x1->renderable = v7;
      *__x3 = v16;
      result = 1;
      goto LABEL_10;
    }
    v19 = *__x1;
    v11 = *(_OWORD *)&__x2->renderable;
    *(_OWORD *)&__x1->geometry = *(_OWORD *)&__x2->geometry;
    *(_OWORD *)&__x1->renderable = v11;
    *__x2 = v19;
    result = 1;
    if ( __x3->distanceKey > __x2->distanceKey )
    {
      v20 = *__x2;
      v12 = *(_OWORD *)&__x3->renderable;
      *(_OWORD *)&__x2->geometry = *(_OWORD *)&__x3->geometry;
      *(_OWORD *)&__x2->renderable = v12;
      *__x3 = v20;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( __x4->distanceKey > __x3->distanceKey )
  {
    v21 = *__x3;
    v13 = *(_OWORD *)&__x4->renderable;
    *(_OWORD *)&__x3->geometry = *(_OWORD *)&__x4->geometry;
    *(_OWORD *)&__x3->renderable = v13;
    *__x4 = v21;
    if ( __x3->distanceKey <= __x2->distanceKey )
    {
      ++result;
    }
    else
    {
      v22 = *__x2;
      v14 = *(_OWORD *)&__x3->renderable;
      *(_OWORD *)&__x2->geometry = *(_OWORD *)&__x3->geometry;
      *(_OWORD *)&__x2->renderable = v14;
      *__x3 = v22;
      if ( __x2->distanceKey <= __x1->distanceKey )
      {
        result += 2;
      }
      else
      {
        v23 = *__x1;
        v15 = *(_OWORD *)&__x2->renderable;
        *(_OWORD *)&__x1->geometry = *(_OWORD *)&__x2->geometry;
        *(_OWORD *)&__x1->renderable = v15;
        *__x2 = v23;
        result += 3;
      }
    }
  }
  return result;
}


// Address: 0x1fa7e70 | Name: _ZNSt3__17__sort3IRN3RBX8Graphics38RenderOperationCompareByZIndexDistanceEPNS2_15RenderOperationEEEjT0_S7_S7_T_
unsigned int __fastcall std::__sort3<RBX::Graphics::RenderOperationCompareByZIndexDistance &,RBX::Graphics::RenderOperation *>(
        RBX::Graphics::RenderOperation *__x,
        RBX::Graphics::RenderOperation *__y,
        RBX::Graphics::RenderOperation *__z,
        RBX::Graphics::RenderOperationCompareByZIndexDistance *__c)
{
  int zIndex; // ecx
  bool v5; // al
  bool v6; // sf
  bool v7; // of
  char v8; // cl
  unsigned int result; // eax
  __int128 v10; // xmm0
  int v11; // eax
  bool v12; // cc
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  int v15; // eax
  bool v16; // cc
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  RBX::Graphics::RenderOperation v19; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v20; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v21; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v22; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v23; // [rsp+0h] [rbp-28h]

  zIndex = __y->zIndex;
  if ( zIndex == __x->zIndex )
  {
    v5 = __y->distanceKey > __x->distanceKey;
    v7 = __OFSUB__(__z->zIndex, zIndex);
    v6 = __z->zIndex - zIndex < 0;
    if ( __z->zIndex != zIndex )
      goto LABEL_3;
LABEL_9:
    v8 = __z->distanceKey > __y->distanceKey;
    if ( !v5 )
      goto LABEL_4;
    goto LABEL_10;
  }
  v5 = zIndex < __x->zIndex;
  v7 = __OFSUB__(__z->zIndex, zIndex);
  v6 = __z->zIndex - zIndex < 0;
  if ( __z->zIndex == zIndex )
    goto LABEL_9;
LABEL_3:
  v8 = v6 ^ v7;
  if ( !v5 )
  {
LABEL_4:
    result = 0;
    if ( !v8 )
      return result;
    v19 = *__y;
    v10 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__y->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__y->renderable = v10;
    *__z = v19;
    v11 = __x->zIndex;
    v12 = __y->zIndex < v11;
    if ( __y->zIndex == v11 )
    {
      result = 1;
      if ( __y->distanceKey <= __x->distanceKey )
        return result;
    }
    else
    {
      result = 1;
      if ( !v12 )
        return result;
    }
    v22 = *__x;
    v17 = *(_OWORD *)&__y->renderable;
    *(_OWORD *)&__x->geometry = *(_OWORD *)&__y->geometry;
    *(_OWORD *)&__x->renderable = v17;
    *__y = v22;
    return 2;
  }
LABEL_10:
  if ( v8 )
  {
    v20 = *__x;
    v13 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__x->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__x->renderable = v13;
    *__z = v20;
    return 1;
  }
  v21 = *__x;
  v14 = *(_OWORD *)&__y->renderable;
  *(_OWORD *)&__x->geometry = *(_OWORD *)&__y->geometry;
  *(_OWORD *)&__x->renderable = v14;
  *__y = v21;
  v15 = __y->zIndex;
  v16 = __z->zIndex < v15;
  if ( __z->zIndex != v15 )
  {
    result = 1;
    if ( !v16 )
      return result;
    goto LABEL_18;
  }
  result = 1;
  if ( __z->distanceKey > __y->distanceKey )
  {
LABEL_18:
    v23 = *__y;
    v18 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__y->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__y->renderable = v18;
    *__z = v23;
    return 2;
  }
  return result;
}


// Address: 0x1fa9050 | Name: _ZNSt3__17__sort4IRN3RBX8Graphics39RenderOperationCompareByReverseDistanceEPNS2_15RenderOperationEEEjT0_S7_S7_S7_T_
unsigned int __fastcall std::__sort4<RBX::Graphics::RenderOperationCompareByReverseDistance &,RBX::Graphics::RenderOperation *>(
        RBX::Graphics::RenderOperation *__x1,
        RBX::Graphics::RenderOperation *__x2,
        RBX::Graphics::RenderOperation *__x3,
        RBX::Graphics::RenderOperation *__x4,
        RBX::Graphics::RenderOperationCompareByReverseDistance *__c)
{
  float distanceKey; // xmm0_4
  float v6; // xmm1_4
  __int128 v7; // xmm0
  unsigned int result; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  RBX::Graphics::RenderOperation v16; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v17; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v18; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v19; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v20; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v21; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v22; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v23; // [rsp+0h] [rbp-28h]

  distanceKey = __x2->distanceKey;
  v6 = __x3->distanceKey;
  if ( __x1->distanceKey <= distanceKey )
  {
    result = 0;
    if ( distanceKey > v6 )
    {
      v17 = *__x2;
      v9 = *(_OWORD *)&__x3->renderable;
      *(_OWORD *)&__x2->geometry = *(_OWORD *)&__x3->geometry;
      *(_OWORD *)&__x2->renderable = v9;
      *__x3 = v17;
      result = 1;
      if ( __x1->distanceKey > __x2->distanceKey )
      {
        v18 = *__x1;
        v10 = *(_OWORD *)&__x2->renderable;
        *(_OWORD *)&__x1->geometry = *(_OWORD *)&__x2->geometry;
        *(_OWORD *)&__x1->renderable = v10;
        *__x2 = v18;
LABEL_9:
        result = 2;
      }
    }
  }
  else
  {
    if ( distanceKey > v6 )
    {
      v16 = *__x1;
      v7 = *(_OWORD *)&__x3->renderable;
      *(_OWORD *)&__x1->geometry = *(_OWORD *)&__x3->geometry;
      *(_OWORD *)&__x1->renderable = v7;
      *__x3 = v16;
      result = 1;
      goto LABEL_10;
    }
    v19 = *__x1;
    v11 = *(_OWORD *)&__x2->renderable;
    *(_OWORD *)&__x1->geometry = *(_OWORD *)&__x2->geometry;
    *(_OWORD *)&__x1->renderable = v11;
    *__x2 = v19;
    result = 1;
    if ( __x2->distanceKey > __x3->distanceKey )
    {
      v20 = *__x2;
      v12 = *(_OWORD *)&__x3->renderable;
      *(_OWORD *)&__x2->geometry = *(_OWORD *)&__x3->geometry;
      *(_OWORD *)&__x2->renderable = v12;
      *__x3 = v20;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( __x3->distanceKey > __x4->distanceKey )
  {
    v21 = *__x3;
    v13 = *(_OWORD *)&__x4->renderable;
    *(_OWORD *)&__x3->geometry = *(_OWORD *)&__x4->geometry;
    *(_OWORD *)&__x3->renderable = v13;
    *__x4 = v21;
    if ( __x2->distanceKey <= __x3->distanceKey )
    {
      ++result;
    }
    else
    {
      v22 = *__x2;
      v14 = *(_OWORD *)&__x3->renderable;
      *(_OWORD *)&__x2->geometry = *(_OWORD *)&__x3->geometry;
      *(_OWORD *)&__x2->renderable = v14;
      *__x3 = v22;
      if ( __x1->distanceKey <= __x2->distanceKey )
      {
        result += 2;
      }
      else
      {
        v23 = *__x1;
        v15 = *(_OWORD *)&__x2->renderable;
        *(_OWORD *)&__x1->geometry = *(_OWORD *)&__x2->geometry;
        *(_OWORD *)&__x1->renderable = v15;
        *__x2 = v23;
        result += 3;
      }
    }
  }
  return result;
}


// Address: 0x1faa080 | Name: _ZNSt3__17__sort3IRN3RBX8Graphics50RenderOperationCompareByMaterialAndReverseDistanceEPNS2_15RenderOperationEEEjT0_S7_S7_T_
unsigned int __fastcall std::__sort3<RBX::Graphics::RenderOperationCompareByMaterialAndReverseDistance &,RBX::Graphics::RenderOperation *>(
        RBX::Graphics::RenderOperation *__x,
        RBX::Graphics::RenderOperation *__y,
        RBX::Graphics::RenderOperation *__z,
        RBX::Graphics::RenderOperationCompareByMaterialAndReverseDistance *__c)
{
  const RBX::Graphics::Technique *technique; // r9
  const RBX::Graphics::Technique *v5; // rcx
  unsigned __int64 v6; // rax
  bool v7; // cf
  bool v8; // r8
  const RBX::Graphics::Technique *v9; // rcx
  unsigned __int64 v10; // rax
  bool v11; // cf
  bool v12; // cl
  __int128 v13; // xmm0
  unsigned int result; // eax
  __int128 v15; // xmm0
  const RBX::Graphics::Technique *v16; // rcx
  const RBX::Graphics::Technique *v17; // rdx
  unsigned __int64 v18; // rax
  bool v19; // cf
  __int128 v20; // xmm0
  const RBX::Graphics::Technique *v21; // rcx
  const RBX::Graphics::Technique *v22; // rdi
  unsigned __int64 v23; // rax
  bool v24; // cf
  __int128 v25; // xmm0
  __int128 v26; // xmm0
  RBX::Graphics::RenderOperation v27; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v28; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v29; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v30; // [rsp+0h] [rbp-28h]
  RBX::Graphics::RenderOperation v31; // [rsp+0h] [rbp-28h]

  technique = __y->technique;
  v5 = __x->technique;
  if ( technique == v5 )
  {
    v8 = __x->distanceKey > __y->distanceKey;
  }
  else
  {
    v6 = *((_QWORD *)v5 + 7);
    v7 = *((_QWORD *)technique + 7) < v6;
    if ( *((_QWORD *)technique + 7) == v6 )
      v7 = technique < v5;
    v8 = v7;
  }
  v9 = __z->technique;
  if ( v9 != technique )
  {
    v10 = *((_QWORD *)technique + 7);
    v11 = *((_QWORD *)v9 + 7) < v10;
    if ( *((_QWORD *)v9 + 7) == v10 )
      v11 = v9 < technique;
    v12 = v11;
    if ( v8 )
      goto LABEL_10;
LABEL_13:
    result = 0;
    if ( !v12 )
      return result;
    v28 = *__y;
    v15 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__y->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__y->renderable = v15;
    *__z = v28;
    v16 = __y->technique;
    v17 = __x->technique;
    if ( v16 == v17 )
    {
      result = 1;
      if ( __x->distanceKey <= __y->distanceKey )
        return result;
    }
    else
    {
      v18 = *((_QWORD *)v17 + 7);
      v19 = *((_QWORD *)v16 + 7) < v18;
      if ( *((_QWORD *)v16 + 7) == v18 )
      {
        result = 1;
        if ( v16 >= v17 )
          return result;
      }
      else
      {
        result = 1;
        if ( !v19 )
          return result;
      }
    }
    v30 = *__x;
    v25 = *(_OWORD *)&__y->renderable;
    *(_OWORD *)&__x->geometry = *(_OWORD *)&__y->geometry;
    *(_OWORD *)&__x->renderable = v25;
    *__y = v30;
    return 2;
  }
  v12 = __y->distanceKey > __z->distanceKey;
  if ( !v8 )
    goto LABEL_13;
LABEL_10:
  if ( v12 )
  {
    v27 = *__x;
    v13 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__x->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__x->renderable = v13;
    *__z = v27;
    return 1;
  }
  v29 = *__x;
  v20 = *(_OWORD *)&__y->renderable;
  *(_OWORD *)&__x->geometry = *(_OWORD *)&__y->geometry;
  *(_OWORD *)&__x->renderable = v20;
  *__y = v29;
  v21 = __z->technique;
  v22 = __y->technique;
  if ( v21 != v22 )
  {
    v23 = *((_QWORD *)v22 + 7);
    v24 = *((_QWORD *)v21 + 7) < v23;
    if ( *((_QWORD *)v21 + 7) == v23 )
    {
      result = 1;
      if ( v21 >= v22 )
        return result;
    }
    else
    {
      result = 1;
      if ( !v24 )
        return result;
    }
    goto LABEL_29;
  }
  result = 1;
  if ( __y->distanceKey > __z->distanceKey )
  {
LABEL_29:
    v31 = *__y;
    v26 = *(_OWORD *)&__z->renderable;
    *(_OWORD *)&__y->geometry = *(_OWORD *)&__z->geometry;
    *(_OWORD *)&__y->renderable = v26;
    *__z = v31;
    return 2;
  }
  return result;
}


// Address: 0x1faa9e0 | Name: _GLOBAL__sub_I_RenderQueue.cpp
void __cdecl GLOBAL__sub_I_RenderQueue_cpp()
{
  qword_2AB8458 = (__int64)boost::system::generic_category();
  qword_2AB8460 = (__int64)boost::system::generic_category();
  qword_2AB8468 = (__int64)boost::system::system_category();
}


