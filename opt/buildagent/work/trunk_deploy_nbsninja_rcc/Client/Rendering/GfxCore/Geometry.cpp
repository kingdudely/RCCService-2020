// Address: 0x2759f20 | Name: _ZN3RBX8Graphics12VertexLayout7ElementC2EjjNS1_6FormatENS1_8SemanticEj
void __fastcall RBX::Graphics::VertexLayout::Element::Element(
        RBX::Graphics::VertexLayout::Element *this,
        unsigned int stream,
        unsigned int offset,
        RBX::Graphics::VertexLayout::Format format,
        RBX::Graphics::VertexLayout::Semantic semantic,
        unsigned int semanticIndex)
{
  this->stream = stream;
  this->offset = offset;
  this->format = format;
  this->semantic = semantic;
  this->semanticIndex = semanticIndex;
}


// Address: 0x2759f40 | Name: _ZNK3RBX8Graphics12VertexLayout7ElementeqERKS2_
bool __fastcall RBX::Graphics::VertexLayout::Element::operator==(
        const RBX::Graphics::VertexLayout::Element *this,
        const RBX::Graphics::VertexLayout::Element *other)
{
  if ( this->stream != other->stream )
    return 0;
  if ( this->offset != other->offset )
    return 0;
  if ( this->format != other->format )
    return 0;
  if ( this->semantic == other->semantic )
    return this->semanticIndex == other->semanticIndex;
  return 0;
}


// Address: 0x2759f80 | Name: _ZNK3RBX8Graphics12VertexLayout7ElementneERKS2_
bool __fastcall RBX::Graphics::VertexLayout::Element::operator!=(
        const RBX::Graphics::VertexLayout::Element *this,
        const RBX::Graphics::VertexLayout::Element *other)
{
  bool result; // al

  result = 1;
  if ( this->stream == other->stream
    && this->offset == other->offset
    && this->format == other->format
    && this->semantic == other->semantic )
  {
    return this->semanticIndex != other->semanticIndex;
  }
  return result;
}


// Address: 0x2759fb0 | Name: _ZN3RBX8Graphics12VertexLayoutC2EPNS0_6DeviceERKNSt3__16vectorINS1_7ElementENS4_9allocatorIS6_EEEERKNS5_ImNS7_ImEEEE
void __fastcall RBX::Graphics::VertexLayout::VertexLayout(
        RBX::Graphics::VertexLayout *this,
        RBX::Graphics::Device *device,
        const std::vector<RBX::Graphics::VertexLayout::Element> *elements,
        const std::vector<unsigned long> *strides)
{
  signed __int64 v7; // rdi
  char *v8; // r13
  unsigned __int64 v9; // rbx
  signed __int64 v10; // rdi
  char *v11; // rbx
  __int64 v12; // rbp
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // r15
  void *v15; // rdi
  void *v16; // rdi
  void **v17; // [rsp+0h] [rbp-38h]

  RBX::Graphics::Resource::Resource(this, device);
  *(_QWORD *)this = off_29C9D20;
  v17 = (void **)((char *)this + 56);
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  v7 = *((_QWORD *)elements + 1) - *(_QWORD *)elements;
  if ( v7 )
  {
    if ( 0xCCCCCCCCCCCCCCCDLL * (v7 >> 2) >= 0xCCCCCCCCCCCCCCDLL )
    {
      std::__vector_base_common<true>::__throw_length_error(v17);
      goto LABEL_11;
    }
    v8 = (char *)operator new(v7);
    *((_QWORD *)this + 8) = v8;
    *((_QWORD *)this + 7) = v8;
    *((_QWORD *)this + 9) = &v8[4 * (v7 >> 2)];
    if ( (__int64)(*((_QWORD *)elements + 1) - *(_QWORD *)elements) > 0 )
    {
      v9 = (*((_QWORD *)elements + 1) - *(_QWORD *)elements) / 0x14uLL;
      memcpy(v8, *(const void **)elements, *((_QWORD *)elements + 1) - *(_QWORD *)elements);
      *((_QWORD *)this + 8) = &v8[20 * v9];
    }
  }
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 12) = 0;
  v10 = *((_QWORD *)strides + 1) - *(_QWORD *)strides;
  if ( !v10 )
    return;
  elements = (RBX::Graphics::VertexLayout *)((char *)this + 80);
  if ( (unsigned __int64)(v10 >> 3) >> 61 )
  {
LABEL_11:
    std::__vector_base_common<true>::__throw_length_error(elements);
    v14 = v13;
    v15 = *(void **)elements;
    if ( *(_QWORD *)elements )
    {
      *((_QWORD *)this + 11) = v15;
      operator delete(v15);
    }
    v16 = *v17;
    if ( *v17 )
    {
      *((_QWORD *)this + 8) = v16;
      operator delete(v16);
    }
    RBX::Graphics::Resource::~Resource(this);
    _Unwind_Resume(v14);
  }
  v11 = (char *)operator new(v10);
  *((_QWORD *)this + 11) = v11;
  *((_QWORD *)this + 10) = v11;
  *((_QWORD *)this + 12) = &v11[8 * (v10 >> 3)];
  v12 = *((_QWORD *)strides + 1) - *(_QWORD *)strides;
  if ( v12 > 0 )
  {
    memcpy(v11, *(const void **)strides, *((_QWORD *)strides + 1) - *(_QWORD *)strides);
    *((_QWORD *)this + 11) = &v11[v12];
  }
}


// Address: 0x275a150 | Name: _ZN3RBX8Graphics12VertexLayoutD2Ev
void __fastcall RBX::Graphics::VertexLayout::~VertexLayout(RBX::Graphics::VertexLayout *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = off_29C9D20;
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    *((_QWORD *)this + 11) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = v3;
    operator delete(v3);
  }
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x275a190 | Name: _ZN3RBX8Graphics12VertexLayoutD0Ev
void __fastcall RBX::Graphics::VertexLayout::~VertexLayout(RBX::Graphics::VertexLayout *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = off_29C9D20;
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    *((_QWORD *)this + 11) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = v3;
    operator delete(v3);
  }
  RBX::Graphics::Resource::~Resource(this);
  operator delete(this);
}


// Address: 0x275a1e0 | Name: _ZN3RBX8Graphics8GeometryC2EPNS0_6DeviceERKN5boost10shared_ptrINS0_12VertexLayoutEEEPKNS5_INS0_6BufferEEEmRSC_j
void __fastcall RBX::Graphics::Geometry::Geometry(
        RBX::Graphics::Geometry *this,
        RBX::Graphics::Device *device,
        const boost::shared_ptr<RBX::Graphics::VertexLayout> *layout,
        const boost::shared_ptr<RBX::Graphics::Buffer> *vertexBuffers,
        size_t vertexBufferCount,
        const boost::shared_ptr<RBX::Graphics::Buffer> *indexBuffer,
        unsigned int baseVertexIndex)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v12; // rcx
  __int64 v13; // rbx
  size_t v14; // rbp
  boost::shared_ptr<RBX::Graphics::Buffer>::element_type *px; // rcx
  boost::detail::sp_counted_base *v16; // rax
  volatile signed __int32 *v17; // r12

  RBX::Graphics::Resource::Resource(this, device);
  *(_QWORD *)this = off_29C9D58;
  *((_QWORD *)this + 7) = layout->px;
  pi = layout->pn.pi_;
  *((_QWORD *)this + 8) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 13) = indexBuffer->px;
  v12 = indexBuffer->pn.pi_;
  *((_QWORD *)this + 14) = v12;
  if ( v12 )
    _InterlockedAdd(&v12->use_count_, 1u);
  *((_DWORD *)this + 30) = vertexBufferCount;
  *((_DWORD *)this + 31) = baseVertexIndex;
  if ( vertexBufferCount )
  {
    v13 = 0;
    v14 = 0;
    do
    {
      px = vertexBuffers[v13].px;
      v16 = vertexBuffers[v13].pn.pi_;
      if ( v16 )
        _InterlockedAdd(&v16->use_count_, 1u);
      *(_QWORD *)((char *)this + v13 * 16 + 72) = px;
      v17 = *(volatile signed __int32 **)((char *)this + v13 * 16 + 80);
      *(_QWORD *)((char *)this + v13 * 16 + 80) = v16;
      if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
      ++v14;
      ++v13;
    }
    while ( v14 < vertexBufferCount );
  }
}


// Address: 0x275a2e0 | Name: _ZN3RBX8Graphics8GeometryD2Ev
void __fastcall RBX::Graphics::Geometry::~Geometry(RBX::Graphics::Geometry *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  *(_QWORD *)this = off_29C9D58;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 14);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x275a3c0 | Name: _ZN3RBX8Graphics8GeometryD0Ev
void __fastcall RBX::Graphics::Geometry::~Geometry(RBX::Graphics::Geometry *this)
{
  RBX::Graphics::Geometry::~Geometry(this);
  operator delete(this);
}


// Address: 0x275a3e0 | Name: _ZN3RBX8Graphics13GeometryBatchC2Ev
void __fastcall RBX::Graphics::GeometryBatch::GeometryBatch(RBX::Graphics::GeometryBatch *this)
{
  *(_OWORD *)((char *)&this->geometry.pn.pi_ + 4) = 0;
  this->geometry = 0;
}


