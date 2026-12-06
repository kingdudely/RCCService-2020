// Address: 0x20eb400 | Name: _ZN3RBX8Graphics14ObjectExporter5ModelC2ERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEmmPKNS1_16ExporterMaterialE
void __fastcall RBX::Graphics::ObjectExporter::Model::Model(
        RBX::Graphics::ObjectExporter::Model *this,
        const std::string *nameIn,
        size_t vertCnt,
        size_t indexCnt,
        const RBX::Graphics::ObjectExporter::ExporterMaterial *materialIn)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  size_t v10; // rcx

  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  std::string::basic_string((char *)this + 48, nameIn);
  *((_QWORD *)this + 9) = materialIn;
  v8 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( 0xAAAAAAAAAAAAAAABLL * v8 >= vertCnt )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * v8 > vertCnt )
      *((_QWORD *)this + 1) = 48 * vertCnt + *(_QWORD *)this;
  }
  else
  {
    std::vector<RBX::Graphics::GeometryGenerator::Vertex>::__append(this, vertCnt - 0xAAAAAAAAAAAAAAABLL * v8);
  }
  v9 = *((_QWORD *)this + 3);
  v10 = (*((_QWORD *)this + 4) - v9) >> 1;
  if ( v10 >= indexCnt )
  {
    if ( v10 > indexCnt )
      *((_QWORD *)this + 4) = v9 + 2 * indexCnt;
  }
  else
  {
    std::vector<unsigned short>::__append((RBX::Graphics::ObjectExporter::Model *)((char *)this + 24), indexCnt - v10);
  }
}


// Address: 0x20eb500 | Name: _ZN3RBX8Graphics14ObjectExporterD2Ev
void __fastcall RBX::Graphics::ObjectExporter::~ObjectExporter(RBX::Graphics::ObjectExporter *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  void *v4; // rdi
  __int64 v5; // r12
  void *v6; // rdi
  void *v7; // rdi
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  void *v10; // rdi
  void *v11; // rdi
  _QWORD *v12; // r15
  __int64 v13; // r12
  void **v14; // rbx
  _QWORD *v15; // r15
  __int64 v16; // r12
  void **v17; // rbx

  *(_QWORD *)this = &off_29A8578;
  v2 = *((_QWORD *)this + 23);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 24);
    if ( v3 == v2 )
    {
      v7 = (void *)*((_QWORD *)this + 23);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v3 - 32) & 1) != 0 )
          operator delete(*(void **)(v3 - 16));
        v4 = *(void **)(v3 - 56);
        if ( v4 )
        {
          *(_QWORD *)(v3 - 48) = v4;
          operator delete(v4);
        }
        v5 = v3 - 80;
        v6 = *(void **)(v3 - 80);
        if ( v6 )
        {
          *(_QWORD *)(v3 - 72) = v6;
          operator delete(v6);
        }
        v3 -= 80;
      }
      while ( v2 != v5 );
      v7 = (void *)*((_QWORD *)this + 23);
    }
    *((_QWORD *)this + 24) = v2;
    operator delete(v7);
  }
  v8 = (_QWORD *)*((_QWORD *)this + 20);
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  v10 = (void *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0;
  if ( v10 )
    operator delete(v10);
  std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial>>::__deallocate_node(
    (std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial> > *)((char *)this + 104),
    *((std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial> >::__next_pointer *)this
    + 15));
  v11 = (void *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0;
  if ( v11 )
    operator delete(v11);
  v12 = (_QWORD *)*((_QWORD *)this + 12);
  if ( v12 )
  {
    if ( *((_QWORD *)this + 9) )
    {
      v13 = *((_QWORD *)this + 8);
      v14 = (void **)v12[v13];
      do
      {
        v12[v13] = *v14;
        if ( ((_BYTE)v14[2] & 1) != 0 )
          operator delete(v14[4]);
        operator delete(v14);
        --*((_QWORD *)this + 9);
        v14 = (void **)v12[v13];
      }
      while ( v14 );
      v12 = (_QWORD *)*((_QWORD *)this + 12);
    }
    operator delete(v12);
    *(_OWORD *)((char *)this + 88) = 0;
  }
  v15 = (_QWORD *)*((_QWORD *)this + 6);
  if ( v15 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      v16 = *((_QWORD *)this + 2);
      v17 = (void **)v15[v16];
      do
      {
        v15[v16] = *v17;
        if ( ((_BYTE)v17[3] & 1) != 0 )
          operator delete(v17[5]);
        operator delete(v17);
        --*((_QWORD *)this + 3);
        v17 = (void **)v15[v16];
      }
      while ( v17 );
      v15 = (_QWORD *)*((_QWORD *)this + 6);
    }
    operator delete(v15);
    *(_OWORD *)((char *)this + 40) = 0;
  }
}


// Address: 0x20eb6c0 | Name: _ZN3RBX8Graphics17ObjectExporterObjD0Ev
void __fastcall RBX::Graphics::ObjectExporterObj::~ObjectExporterObj(RBX::Graphics::ObjectExporterObj *this)
{
  RBX::Graphics::ObjectExporter::~ObjectExporter(this);
  operator delete(this);
}


// Address: 0x20eb6e0 | Name: _ZN3RBX8Graphics14ObjectExporterD0Ev
void __fastcall __noreturn RBX::Graphics::ObjectExporter::~ObjectExporter(RBX::Graphics::ObjectExporter *this)
{
  BUG();
}


// Address: 0x20eb6f0 | Name: _ZN3RBX8Graphics14ObjectExporter7getJSONEPNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS_7ExtentsEb
bool __fastcall RBX::Graphics::ObjectExporter::getJSON(
        RBX::Graphics::ObjectExporter *this,
        std::string *JSONdataOut,
        const RBX::Extents *focusExtents,
        bool encodeBase64)
{
  return 0;
}


// Address: 0x20ebbc0 | Name: _ZN3RBX8Graphics14ObjectExporter5ModelC2ERKS2_
void __fastcall RBX::Graphics::ObjectExporter::Model::Model(
        RBX::Graphics::ObjectExporter::Model *this,
        const RBX::Graphics::ObjectExporter::Model *a2)
{
  signed __int64 v4; // rdi
  void **v5; // r15
  char *v6; // r13
  const void *v7; // rsi
  unsigned __int64 v8; // r15
  signed __int64 v9; // rdi
  char *v10; // r13
  const void *v11; // rsi
  __int64 v12; // rbx
  struct _Unwind_Exception *v13; // rax
  struct _Unwind_Exception *v14; // rbx
  void *v15; // rdi
  void *v16; // rdi

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  if ( v4 )
  {
    v5 = (void **)0xAAAAAAAAAAAAAAABLL;
    if ( 0xAAAAAAAAAAAAAAABLL * (v4 >> 4) >= 0x555555555555556LL )
    {
      std::__vector_base_common<true>::__throw_length_error(this);
      goto LABEL_11;
    }
    v6 = (char *)operator new(v4);
    *((_QWORD *)this + 1) = v6;
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 2) = &v6[16 * (v4 >> 4)];
    v7 = *(const void **)a2;
    if ( (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) > 0 )
    {
      v8 = (*((_QWORD *)a2 + 1) - *(_QWORD *)a2) / 0x30uLL;
      memcpy(v6, v7, *((_QWORD *)a2 + 1) - *(_QWORD *)a2);
      *((_QWORD *)this + 1) = &v6[48 * v8];
    }
  }
  v5 = (void **)((char *)this + 24);
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  v9 = *((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 3);
  if ( *((_QWORD *)a2 + 4) == *((_QWORD *)a2 + 3) )
    goto LABEL_9;
  if ( v9 < 0 )
  {
LABEL_11:
    std::__vector_base_common<true>::__throw_length_error(v5);
    v14 = v13;
    v15 = *v5;
    if ( *v5 )
    {
      *((_QWORD *)this + 4) = v15;
      operator delete(v15);
    }
    v16 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      *((_QWORD *)this + 1) = v16;
      operator delete(v16);
    }
    _Unwind_Resume(v14);
  }
  v10 = (char *)operator new(v9);
  *((_QWORD *)this + 4) = v10;
  *((_QWORD *)this + 3) = v10;
  *((_QWORD *)this + 5) = &v10[2 * (v9 >> 1)];
  v11 = (const void *)*((_QWORD *)a2 + 3);
  v12 = *((_QWORD *)a2 + 4) - (_QWORD)v11;
  if ( v12 > 0 )
  {
    memcpy(v10, v11, *((_QWORD *)a2 + 4) - (_QWORD)v11);
    *((_QWORD *)this + 4) = &v10[v12];
  }
LABEL_9:
  std::string::basic_string((char *)this + 48, (char *)a2 + 48);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
}


// Address: 0x20ebff0 | Name: _ZN3RBX8Graphics14ObjectExporter16ExporterMaterialC2ERKS2_
void __fastcall RBX::Graphics::ObjectExporter::ExporterMaterial::ExporterMaterial(
        RBX::Graphics::ObjectExporter::ExporterMaterial *this,
        const RBX::Graphics::ObjectExporter::ExporterMaterial *a2)
{
  __int64 v4; // rax
  signed __int64 v5; // rdi
  void **v6; // r12
  char *v7; // r14
  const void *v8; // rsi
  signed __int64 v9; // rbx
  double v10; // xmm0_8
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // r14
  void *v13; // rdi
  volatile signed __int32 *v14; // rbx

  std::string::basic_string(this, a2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  v4 = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 5) = v4;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  v5 = *((_QWORD *)a2 + 8) - *((_QWORD *)a2 + 7);
  if ( v5 )
  {
    v6 = (void **)((char *)this + 56);
    if ( (unsigned __int64)(v5 >> 3) >> 61 )
    {
      v10 = std::__vector_base_common<true>::__throw_length_error((char *)this + 56);
      v12 = v11;
      v13 = *v6;
      if ( *v6 )
      {
        *((_QWORD *)this + 8) = v13;
        operator delete(v13);
      }
      v14 = (volatile signed __int32 *)*((_QWORD *)this + 5);
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v14 + 16LL))(v14, v10);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      if ( (*(_BYTE *)this & 1) != 0 )
        operator delete(*((void **)this + 2));
      _Unwind_Resume(v12);
    }
    v7 = (char *)operator new(v5);
    *((_QWORD *)this + 8) = v7;
    *((_QWORD *)this + 7) = v7;
    *((_QWORD *)this + 9) = &v7[8 * (v5 >> 3)];
    v8 = (const void *)*((_QWORD *)a2 + 7);
    v9 = *((_QWORD *)a2 + 8) - (_QWORD)v8;
    if ( v9 > 0 )
    {
      memcpy(v7, v8, v9);
      *((_QWORD *)this + 8) = &v7[v9];
    }
  }
}


