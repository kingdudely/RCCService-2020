// Address: 0x1f73bd0 | Name: _ZN3RBX10IAdornableD2Ev
void __fastcall RBX::IAdornable::~IAdornable(RBX::IAdornable *this)
{
  RBX::IAdornableCollector *bucket; // rdi

  this->_vptr$Selectable = (int (**)(void))&off_28931C8;
  if ( byte_2A34A04 )
    FLog::FastLog(byte_2A34A04, "Destroying adornable %p", this);
  bucket = this->bucket;
  if ( bucket && (stru_2AB7EE8.value || this->index2d >= 0 || this->index3d >= 0) )
    RBX::IAdornableCollector::onRenderableDescendantRemoving(bucket, this);
}


// Address: 0x1f73c30 | Name: _ZN3RBX19IAdornableCollector30onRenderableDescendantRemovingEPNS_10IAdornableE
void __fastcall RBX::IAdornableCollector::onRenderableDescendantRemoving(
        RBX::IAdornableCollector *this,
        RBX::IAdornable *iR)
{
  __int64 v3; // rax
  __int64 v4; // rsi
  RBX::IAdornable *v5; // rdx
  int index3d; // eax
  RBX::IAdornable **data; // rcx
  RBX::IAdornable *v8; // rdx
  __int64 indexAll; // rax
  RBX::IAdornable **v10; // rcx
  RBX::IAdornable *v11; // rdx

  LODWORD(v3) = iR->index2d;
  if ( (int)v3 >= 0 )
  {
    if ( byte_2A34A04 )
    {
      FLog::FastLog(byte_2A34A04, "Collector %p: Removing 2D adorn %p", this, iR, 0);
      LODWORD(v3) = iR->index2d;
    }
    LODWORD(v4) = this->renderable2ds.array.num - 1;
    if ( (int)v3 < (int)v4 )
    {
      v3 = (int)v3;
      do
      {
        v5 = this->renderable2ds.array.data[v3 + 1];
        this->renderable2ds.array.data[v3] = v5;
        v5->index2d = v3;
        v4 = this->renderable2ds.array.num - 1LL;
        ++v3;
      }
      while ( v3 < v4 );
    }
    G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderable2ds.array, v4, 0);
    iR->index2d = -1;
  }
  index3d = iR->index3d;
  if ( index3d >= 0 )
  {
    if ( byte_2A34A04 )
    {
      FLog::FastLog(byte_2A34A04, "Collector %p: Removing 3D adorn %p", this, iR, 0);
      index3d = iR->index3d;
    }
    data = this->renderable3ds.array.data;
    v8 = data[this->renderable3ds.array.num - 1];
    data[index3d] = v8;
    v8->index3d = index3d;
    G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderable3ds.array, this->renderable3ds.array.num - 1, 0);
    iR->index3d = -1;
  }
  if ( stru_2AB7EE8.value )
  {
    indexAll = iR->indexAll;
    if ( indexAll >= 0 )
    {
      v10 = this->renderableAll.array.data;
      v11 = v10[this->renderableAll.array.num - 1];
      v10[indexAll] = v11;
      v11->indexAll = indexAll;
      G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderableAll.array, this->renderableAll.array.num - 1, 0);
      iR->indexAll = -1;
    }
  }
  iR->bucket = 0;
}


// Address: 0x1f73d70 | Name: _ZN3RBX10IAdornable20shouldRenderSetDirtyEv
void __fastcall RBX::IAdornable::shouldRenderSetDirty(RBX::IAdornable *this)
{
  RBX::IAdornableCollector *bucket; // rdi

  bucket = this->bucket;
  if ( bucket )
    RBX::IAdornableCollector::recomputeShouldRender(bucket, this);
}


// Address: 0x1f73d90 | Name: _ZN3RBX19IAdornableCollector21recomputeShouldRenderEPNS_10IAdornableE
void __fastcall RBX::IAdornableCollector::recomputeShouldRender(RBX::IAdornableCollector *this, RBX::IAdornable *iR)
{
  char v3; // al
  int index2d; // ecx
  __int64 v5; // rsi
  __int64 v6; // rax
  RBX::IAdornable *v7; // rdx
  char v8; // al
  int index3d; // ecx
  RBX::IAdornable **data; // rax
  RBX::IAdornable *v11; // rdx
  RBX::IAdornable *value; // [rsp+8h] [rbp-20h] BYREF

  v3 = (*((__int64 (__fastcall **)(RBX::IAdornable *))iR->_vptr$Selectable + 1))(iR);
  index2d = iR->index2d;
  if ( v3 )
  {
    if ( index2d < 0 )
    {
      if ( byte_2A34A04 )
        FLog::FastLog(byte_2A34A04, "Collector %p: Adding 2D adorn %p", this, iR, 0);
      RBX::IAdornableCollector::insertRenderable2d(this, iR);
    }
  }
  else if ( index2d >= 0 )
  {
    if ( byte_2A34A04 )
    {
      FLog::FastLog(byte_2A34A04, "Collector %p: Removing 2D adorn %p", this, iR, 0);
      index2d = iR->index2d;
    }
    LODWORD(v5) = this->renderable2ds.array.num - 1;
    if ( index2d < (int)v5 )
    {
      v6 = index2d;
      do
      {
        v7 = this->renderable2ds.array.data[v6 + 1];
        this->renderable2ds.array.data[v6] = v7;
        v7->index2d = v6;
        v5 = this->renderable2ds.array.num - 1LL;
        ++v6;
      }
      while ( v6 < v5 );
    }
    G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderable2ds.array, v5, 0);
    iR->index2d = -1;
  }
  v8 = (*((__int64 (__fastcall **)(RBX::IAdornable *))iR->_vptr$Selectable + 2))(iR);
  index3d = iR->index3d;
  if ( v8 )
  {
    if ( index3d < 0 )
    {
      if ( byte_2A34A04 )
        FLog::FastLog(byte_2A34A04, "Collector %p: Adding 3D adorn %p", this, iR, 0);
      value = iR;
      iR->index3d = this->renderable3ds.array.num;
      G3D::Array<RBX::IAdornable *,10,32ul>::append(&this->renderable3ds.array, &value);
    }
  }
  else if ( index3d >= 0 )
  {
    if ( byte_2A34A04 )
    {
      FLog::FastLog(byte_2A34A04, "Collector %p: Removing 3D adorn %p", this, iR, 0);
      index3d = iR->index3d;
    }
    data = this->renderable3ds.array.data;
    v11 = data[this->renderable3ds.array.num - 1];
    data[index3d] = v11;
    v11->index3d = index3d;
    G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderable3ds.array, this->renderable3ds.array.num - 1, 0);
    iR->index3d = -1;
  }
}


// Address: 0x1f73f30 | Name: _ZN3RBX19IAdornableCollectorD2Ev
void __fastcall RBX::IAdornableCollector::~IAdornableCollector(RBX::IAdornableCollector *this)
{
  __int64 num; // r8
  RBX::IAdornable **data; // rdx
  __int64 v4; // rcx
  __int64 v5; // rsi
  RBX::IAdornable **v6; // rdx
  __int64 v7; // rsi
  RBX::IndexArray<RBX::IAdornable,&RBX::IAdornable::indexFunc3d> *p_renderable3ds; // r14
  __int64 v9; // rsi
  RBX::IAdornable **v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rsi
  RBX::IAdornable **v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rsi
  RBX::IAdornable **v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rsi
  RBX::IAdornable **v21; // rdx
  __int64 v22; // rsi
  RBX::IAdornable **v23; // rax
  __int64 v24; // rcx
  RBX::IAdornable **v25; // rax
  __int64 v26; // rcx
  RBX::IndexArray<RBX::IAdornable,&RBX::IAdornable::indexFuncAll> *p_renderableAll; // r15
  RBX::IAdornable **v28; // rax
  __int64 v29; // rcx

  if ( byte_2A34A04 )
  {
    FLog::FastLog(byte_2A34A04, "Adornable Collector %p deleted", this);
    if ( byte_2A34A04 )
      FLog::FastLog(
        byte_2A34A04,
        "Renderables 2D: %u 3D: %u",
        (const void *)this->renderable2ds.array.num,
        (const void *)this->renderable3ds.array.num,
        0);
  }
  num = this->renderable2ds.array.num;
  if ( num > 0 )
  {
    data = this->renderable2ds.array.data;
    v4 = num & 7;
    if ( (unsigned __int64)(num - 1) < 7 )
    {
      v5 = 0;
      if ( (num & 7) == 0 )
        goto LABEL_13;
      goto LABEL_11;
    }
    v5 = 0;
    do
    {
      data[v5]->bucket = 0;
      data[v5 + 1]->bucket = 0;
      data[v5 + 2]->bucket = 0;
      data[v5 + 3]->bucket = 0;
      data[v5 + 4]->bucket = 0;
      data[v5 + 5]->bucket = 0;
      data[v5 + 6]->bucket = 0;
      data[v5 + 7]->bucket = 0;
      v5 += 8;
    }
    while ( num - v4 != v5 );
    if ( (num & 7) != 0 )
    {
LABEL_11:
      v6 = &data[v5];
      v7 = 0;
      do
        v6[v7++]->bucket = 0;
      while ( v4 != v7 );
    }
  }
LABEL_13:
  p_renderable3ds = &this->renderable3ds;
  v9 = this->renderable3ds.array.num;
  if ( v9 <= 0 )
    goto LABEL_22;
  v10 = p_renderable3ds->array.data;
  v11 = v9 & 7;
  if ( (unsigned __int64)(v9 - 1) < 7 )
  {
    v12 = 0;
    if ( (v9 & 7) == 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v13 = v9 - v11;
  v12 = 0;
  do
  {
    v10[v12]->bucket = 0;
    v10[v12 + 1]->bucket = 0;
    v10[v12 + 2]->bucket = 0;
    v10[v12 + 3]->bucket = 0;
    v10[v12 + 4]->bucket = 0;
    v10[v12 + 5]->bucket = 0;
    v10[v12 + 6]->bucket = 0;
    v10[v12 + 7]->bucket = 0;
    v12 += 8;
  }
  while ( v13 != v12 );
  if ( v11 )
  {
LABEL_20:
    v14 = &v10[v12];
    v15 = 0;
    do
      v14[v15++]->bucket = 0;
    while ( v11 != v15 );
  }
LABEL_22:
  if ( stru_2AB7EE8.value )
  {
    v16 = this->renderableAll.array.num;
    if ( v16 > 0 )
    {
      v17 = this->renderableAll.array.data;
      v18 = v16 & 7;
      if ( (unsigned __int64)(v16 - 1) < 7 )
      {
        v19 = 0;
        if ( (v16 & 7) == 0 )
          goto LABEL_32;
        goto LABEL_30;
      }
      v20 = v16 - v18;
      v19 = 0;
      do
      {
        v17[v19]->bucket = 0;
        v17[v19 + 1]->bucket = 0;
        v17[v19 + 2]->bucket = 0;
        v17[v19 + 3]->bucket = 0;
        v17[v19 + 4]->bucket = 0;
        v17[v19 + 5]->bucket = 0;
        v17[v19 + 6]->bucket = 0;
        v17[v19 + 7]->bucket = 0;
        v19 += 8;
      }
      while ( v20 != v19 );
      if ( v18 )
      {
LABEL_30:
        v21 = &v17[v19];
        v22 = 0;
        do
          v21[v22++]->bucket = 0;
        while ( v18 != v22 );
      }
    }
  }
LABEL_32:
  if ( (int)num > 0 )
  {
    v23 = this->renderable2ds.array.data;
    v24 = 0;
    do
      v23[v24++]->index2d = -1;
    while ( v24 < this->renderable2ds.array.num );
  }
  G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderable2ds.array, 0, 0);
  if ( this->renderable3ds.array.num > 0 )
  {
    v25 = p_renderable3ds->array.data;
    v26 = 0;
    do
      v25[v26++]->index3d = -1;
    while ( v26 < this->renderable3ds.array.num );
  }
  G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderable3ds.array, 0, 0);
  p_renderableAll = &this->renderableAll;
  if ( stru_2AB7EE8.value )
  {
    if ( this->renderableAll.array.num > 0 )
    {
      v28 = p_renderableAll->array.data;
      v29 = 0;
      do
        v28[v29++]->indexAll = -1;
      while ( v29 < this->renderableAll.array.num );
    }
    G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderableAll.array, 0, 0);
  }
  RBX::Memory::deallocate(p_renderableAll->array.data);
  *p_renderableAll = 0;
  RBX::Memory::deallocate(p_renderable3ds->array.data);
  *p_renderable3ds = 0;
  RBX::Memory::deallocate(this->renderable2ds.array.data);
  this->renderable2ds = 0;
}


// Address: 0x1f74320 | Name: _ZN3RBX19IAdornableCollector18insertRenderable2dEPNS_10IAdornableE
void __fastcall RBX::IAdornableCollector::insertRenderable2d(RBX::IAdornableCollector *this, RBX::IAdornable *iR)
{
  int num; // r14d
  __int64 v4; // rbp
  int v5; // ecx
  __int64 v6; // rdi
  RBX::IAdornable **data; // rax
  RBX::IAdornable *v8; // rdx
  int v9; // r14d
  int v10; // esi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbp
  __int64 v14; // rdi
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  RBX::IAdornable *v19; // rsi
  RBX::IAdornable *v20; // rax
  RBX::IAdornable *v21; // rcx
  __int64 v22; // rsi
  RBX::IAdornable *v23; // rax
  RBX::IAdornable *v24; // rdi
  RBX::IAdornable *v25; // rax
  RBX::IAdornable *v26; // [rsp+8h] [rbp-30h] BYREF
  RBX::IAdornable *value[5]; // [rsp+10h] [rbp-28h] BYREF

  num = this->renderable2ds.array.num;
  v4 = ((__int64)num << 32) + 0x100000000LL;
  v5 = -1;
  v6 = num;
  do
  {
    if ( v6 <= 0 )
    {
      v26 = iR;
      if ( num )
      {
        value[0] = this->renderable2ds.array.data[num - 1];
        value[0]->index2d = num;
        G3D::Array<RBX::IAdornable *,10,32ul>::append(&this->renderable2ds.array, value);
        v16 = this->renderable2ds.array.num;
        if ( v16 - 1 > 0 )
        {
          v17 = v16 - 1 + 1LL;
          v18 = v16 - 2;
          do
          {
            v19 = this->renderable2ds.array.data[v18];
            this->renderable2ds.array.data[v17 - 1] = v19;
            v19->index2d = v18 + 1;
            --v17;
            --v18;
          }
          while ( v17 > 1 );
        }
        v20 = v26;
        v26->index2d = 0;
        *this->renderable2ds.array.data = v20;
        return;
      }
      iR->index2d = 0;
LABEL_16:
      G3D::Array<RBX::IAdornable *,10,32ul>::append(&this->renderable2ds.array, &v26);
      return;
    }
    data = this->renderable2ds.array.data;
    v8 = this->renderable2ds.array.data[--v6];
    v4 -= 0x100000000LL;
    ++v5;
  }
  while ( iR->displayOrder < v8->displayOrder );
  v26 = iR;
  if ( !v5 )
  {
    iR->index2d = num;
    goto LABEL_16;
  }
  value[0] = data[num - 1];
  value[0]->index2d = num;
  v9 = num - v5;
  G3D::Array<RBX::IAdornable *,10,32ul>::append(&this->renderable2ds.array, value);
  v10 = this->renderable2ds.array.num;
  v11 = v10 - 1;
  if ( v10 - 1 <= v9 )
  {
    v13 = v4 >> 32;
    goto LABEL_21;
  }
  v12 = v11;
  v13 = v4 >> 32;
  v14 = ~v13;
  if ( (((_BYTE)v11 - (_BYTE)v13) & 1) != 0 )
  {
    v21 = this->renderable2ds.array.data[v10 - 2];
    this->renderable2ds.array.data[v11] = v21;
    v21->index2d = v11;
    v15 = v11 - 1LL;
    if ( !(v11 + v14) )
      goto LABEL_21;
  }
  else
  {
    v15 = v11;
    v11 = this->renderable2ds.array.num;
    if ( !(v12 + v14) )
      goto LABEL_21;
  }
  v22 = (v15 << 32) - 0x200000000LL;
  do
  {
    v23 = this->renderable2ds.array.data[v11 - 2];
    this->renderable2ds.array.data[v15] = v23;
    v23->index2d = v15;
    v24 = *(RBX::IAdornable **)((char *)this->renderable2ds.array.data + (v22 >> 29));
    this->renderable2ds.array.data[v15 - 1] = v24;
    v11 = v15 - 1;
    v24->index2d = v15 - 1;
    v15 -= 2;
    v22 -= 0x200000000LL;
  }
  while ( v15 > v13 );
LABEL_21:
  v25 = v26;
  v26->index2d = v9;
  this->renderable2ds.array.data[v13] = v25;
}


// Address: 0x1f74520 | Name: _ZN3RBX19IAdornableCollector27loadRenderable2dDescendantsERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::IAdornableCollector::loadRenderable2dDescendants(
        RBX::IAdornableCollector *this,
        const boost::shared_ptr<RBX::Instance>_0 *instance)
{
  RBX::IAdornable *v2; // rax
  const boost::shared_ptr<RBX::Instance>_0 **px; // rax
  const boost::shared_ptr<RBX::Instance>_0 *v4; // r12
  const boost::shared_ptr<RBX::Instance>_0 *v5; // r13
  boost::shared_ptr<RBX::Instance>::element_type *v6; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rax
  RBX::IAdornable *v12; // rbx
  RBX::IAdornable *v13; // [rsp+0h] [rbp-38h] BYREF

  v13 = v2;
  px = (const boost::shared_ptr<RBX::Instance>_0 **)instance->px->children.object.px;
  if ( px )
  {
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        v6 = v4->px;
        descriptor = v4->px->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        v9 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
        v10 = *((unsigned __int16 *)DescriptorPtr + 364);
        v11 = 0;
        if ( v9 <= v10 )
          v11 = v6;
        v12 = (RBX::IAdornable *)&v11[1];
        if ( v11 )
        {
          if ( (*((unsigned __int8 (__fastcall **)(RBX::IAdornable *))v12->_vptr$Selectable + 1))(v12) )
          {
            v13 = v12;
            v12->index2d = this->renderable2ds.array.num;
            G3D::Array<RBX::IAdornable *,10,32ul>::append(&this->renderable2ds.array, &v13);
          }
        }
        RBX::IAdornableCollector::loadRenderable2dDescendants(this, v4++);
      }
      while ( v5 != v4 );
    }
  }
}


// Address: 0x1f74600 | Name: _ZN3RBX19IAdornableCollector20rebuildRenderable2dsERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::IAdornableCollector::rebuildRenderable2ds(
        RBX::IAdornableCollector *this,
        const boost::shared_ptr<RBX::Instance>_0 *root)
{
  RBX::IAdornable **data; // rax
  __int64 v3; // rcx
  std::iterator_traits<RBX::IAdornable **>::value_type *v4; // r14
  RBX::IAdornable **v5; // r12
  std::iterator_traits<RBX::IAdornable **>::difference_type num; // r15
  RBX::IAdornable **v7; // rsi
  unsigned __int64 v8; // rbp
  std::iterator_traits<RBX::IAdornable **>::value_type *v9; // rax
  RBX::IAdornable **v10; // rax
  __int64 v11; // rcx
  bool (*__comp)(RBX::IAdornable *, RBX::IAdornable *); // [rsp+10h] [rbp-38h] BYREF

  if ( this->renderable2ds.array.num > 0 )
  {
    data = this->renderable2ds.array.data;
    v3 = 0;
    do
      data[v3++]->index2d = -1;
    while ( v3 < this->renderable2ds.array.num );
  }
  v4 = 0;
  G3D::Array<RBX::IAdornable *,10,32ul>::resize(&this->renderable2ds.array, 0, 0);
  RBX::IAdornableCollector::loadRenderable2dDescendants(this, root);
  v5 = this->renderable2ds.array.data;
  num = this->renderable2ds.array.num;
  v7 = &this->renderable2ds.array.data[num];
  __comp = RBX::displayOrderComp;
  if ( num < 129 )
  {
    v8 = 0;
  }
  else
  {
    v4 = 0;
    v8 = num;
    while ( 1 )
    {
      v9 = (std::iterator_traits<RBX::IAdornable **>::value_type *)operator new(
                                                                     8 * v8,
                                                                     (const std::nothrow_t *)&std::nothrow);
      if ( v9 )
        break;
      v8 >>= 1;
      if ( !v8 )
      {
        v8 = 0;
        goto LABEL_11;
      }
    }
    v4 = v9;
  }
LABEL_11:
  std::__stable_sort<bool (*&)(RBX::IAdornable *,RBX::IAdornable *),RBX::IAdornable **>(v5, v7, &__comp, num, v4, v8);
  if ( v4 )
    operator delete(v4);
  if ( this->renderable2ds.array.num > 0 )
  {
    v10 = this->renderable2ds.array.data;
    v11 = 0;
    do
    {
      v10[v11]->index2d = v11;
      ++v11;
    }
    while ( v11 < this->renderable2ds.array.num );
  }
}


// Address: 0x1f74730 | Name: _ZN3RBX19IAdornableCollector27onRenderableDescendantAddedEPNS_10IAdornableE
void __fastcall RBX::IAdornableCollector::onRenderableDescendantAdded(
        RBX::IAdornableCollector *this,
        RBX::IAdornable *iR)
{
  RBX::IAdornable *v2; // rax
  RBX::IAdornable *v3; // [rsp+0h] [rbp-18h] BYREF

  v3 = v2;
  iR->bucket = this;
  if ( stru_2AB7EE8.value )
  {
    v3 = iR;
    iR->indexAll = this->renderableAll.array.num;
    G3D::Array<RBX::IAdornable *,10,32ul>::append(&this->renderableAll.array, &v3);
  }
  RBX::IAdornableCollector::recomputeShouldRender(this, iR);
}


// Address: 0x1f74780 | Name: _ZN3RBX19IAdornableCollector13render2dItemsEPNS_5AdornE
void __fastcall RBX::IAdornableCollector::render2dItems(RBX::IAdornableCollector *this, RBX::Adorn *adorn)
{
  __int64 v2; // rbx

  if ( byte_2A34A0C )
    FLog::FastLog(byte_2A34A0C, "Rendering 2D Adorn Items, %u items", (const void *)this->renderable2ds.array.num);
  if ( this->renderable2ds.array.num > 0 )
  {
    v2 = 0;
    do
    {
      (*((void (__fastcall **)(RBX::IAdornable *, RBX::Adorn *))this->renderable2ds.array.data[v2]->_vptr$Selectable + 4))(
        this->renderable2ds.array.data[v2],
        adorn);
      ++v2;
    }
    while ( v2 < this->renderable2ds.array.num );
  }
}


// Address: 0x1f747f0 | Name: _ZN3RBX19IAdornableCollector18render3dAdornItemsEPNS_5AdornE
void __fastcall RBX::IAdornableCollector::render3dAdornItems(RBX::IAdornableCollector *this, RBX::Adorn *adorn)
{
  __int64 v3; // rbx
  RBX::IAdornable *v4; // rdi

  if ( byte_2A34A0C )
    FLog::FastLog(byte_2A34A0C, "Rendering 3D Adorn Items, %u items", (const void *)this->renderable3ds.array.num);
  if ( this->renderable3ds.array.num > 0 )
  {
    v3 = 0;
    do
    {
      v4 = this->renderable3ds.array.data[v3];
      (*((void (__fastcall **)(RBX::IAdornable *, RBX::Adorn *))v4->_vptr$Selectable + 6))(v4, adorn);
      ++v3;
    }
    while ( v3 < this->renderable3ds.array.num );
  }
}


// Address: 0x1f76ab0 | Name: _GLOBAL__sub_I_IAdornableCollector.cpp
void __cdecl GLOBAL__sub_I_IAdornableCollector_cpp()
{
  qword_2AB7ED0 = (__int64)boost::system::generic_category();
  qword_2AB7ED8 = (__int64)boost::system::generic_category();
  qword_2AB7EE0 = (__int64)boost::system::system_category();
  stru_2AB7EE8.value = 0;
  stru_2AB7EE8.name = "FixIAdornableCollectorCrash3";
  dword_2AB7EF8 = FLog::RegisterFlag("FixIAdornableCollectorCrash3", &stru_2AB7EE8, FastVarType::FASTVARTYPE_STATIC);
}


