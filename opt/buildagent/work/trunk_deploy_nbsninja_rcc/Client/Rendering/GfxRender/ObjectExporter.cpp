// Address: 0x20e52a0 | Name: _ZN3RBX8Graphics14ObjectExporter5clearEv
void __fastcall RBX::Graphics::ObjectExporter::clear(RBX::Graphics::ObjectExporter *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // r12
  void **v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r15
  __int64 v20; // rbx
  void *v21; // rdi
  __int64 v22; // r12
  void *v23; // rdi

  if ( *((_QWORD *)this + 21) )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 20);
    if ( v2 )
    {
      do
      {
        v3 = (_QWORD *)*v2;
        operator delete(v2);
        v2 = v3;
      }
      while ( v3 );
    }
    *((_QWORD *)this + 20) = 0;
    v4 = *((_QWORD *)this + 19);
    if ( !v4 )
      goto LABEL_13;
    v5 = *((_QWORD *)this + 19) & 3LL;
    if ( (unsigned __int64)(v4 - 1) >= 3 )
    {
      v7 = v4 - v5;
      v6 = 0;
      do
      {
        *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v6) = 0;
        *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v6 + 8) = 0;
        *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v6 + 16) = 0;
        *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v6 + 24) = 0;
        v6 += 4;
      }
      while ( v7 != v6 );
      if ( !v5 )
        goto LABEL_13;
    }
    else
    {
      v6 = 0;
      if ( (v4 & 3) == 0 )
      {
LABEL_13:
        *((_QWORD *)this + 21) = 0;
        goto LABEL_14;
      }
    }
    v8 = -v5;
    do
    {
      *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v6++) = 0;
      ++v8;
    }
    while ( v8 );
    goto LABEL_13;
  }
LABEL_14:
  if ( !*((_QWORD *)this + 16) )
    goto LABEL_25;
  v9 = (_QWORD *)((char *)this + 104);
  std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial>>::__deallocate_node(
    (std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial> > *)((char *)this + 104),
    *((std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial> >::__next_pointer *)this
    + 15));
  *((_QWORD *)this + 15) = 0;
  v10 = *((_QWORD *)this + 14);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 14) & 3LL;
    if ( (unsigned __int64)(v10 - 1) >= 3 )
    {
      v13 = v10 - v11;
      v12 = 0;
      do
      {
        *(_QWORD *)(*v9 + 8 * v12) = 0;
        *(_QWORD *)(*v9 + 8 * v12 + 8) = 0;
        *(_QWORD *)(*v9 + 8 * v12 + 16) = 0;
        *(_QWORD *)(*v9 + 8 * v12 + 24) = 0;
        v12 += 4;
      }
      while ( v13 != v12 );
      if ( !v11 )
        goto LABEL_24;
    }
    else
    {
      v12 = 0;
      if ( (v10 & 3) == 0 )
        goto LABEL_24;
    }
    v14 = -v11;
    do
    {
      *(_QWORD *)(*v9 + 8 * v12++) = 0;
      ++v14;
    }
    while ( v14 );
  }
LABEL_24:
  *((_QWORD *)this + 16) = 0;
LABEL_25:
  if ( *((_QWORD *)this + 9) )
  {
    v15 = *((_QWORD *)this + 8);
    v16 = *((_QWORD *)this + 12);
    v17 = *(void ***)(v16 + 8 * v15);
    do
    {
      *(_QWORD *)(v16 + 8 * v15) = *v17;
      if ( ((_BYTE)v17[2] & 1) != 0 )
        operator delete(v17[4]);
      operator delete(v17);
      --*((_QWORD *)this + 9);
      v17 = *(void ***)(v16 + 8 * v15);
    }
    while ( v17 );
    v18 = *((_QWORD *)this + 8);
    if ( v18 )
      memset(*((void **)this + 12), 0, 8 * v18);
  }
  v19 = *((_QWORD *)this + 23);
  v20 = *((_QWORD *)this + 24);
  if ( v20 != v19 )
  {
    do
    {
      if ( (*(_BYTE *)(v20 - 32) & 1) != 0 )
        operator delete(*(void **)(v20 - 16));
      v21 = *(void **)(v20 - 56);
      if ( v21 )
      {
        *(_QWORD *)(v20 - 48) = v21;
        operator delete(v21);
      }
      v22 = v20 - 80;
      v23 = *(void **)(v20 - 80);
      if ( v23 )
      {
        *(_QWORD *)(v20 - 72) = v23;
        operator delete(v23);
      }
      v20 -= 80;
    }
    while ( v19 != v22 );
  }
  *((_QWORD *)this + 24) = v19;
}


// Address: 0x20e5520 | Name: _ZN3RBX8Graphics14ObjectExporter12exportToFileERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS_16ExporterSaveTypeENS_14ExporterFormatEPNS_9DataModelEPNS0_12VisualEngineE
bool __fastcall RBX::Graphics::ObjectExporter::exportToFile(
        const std::string *fileName,
        RBX::ExporterSaveType saveType,
        RBX::ExporterFormat fileFormat,
        RBX::DataModel *dataModel,
        RBX::Graphics::VisualEngine *visualEngine)
{
  char v5; // bp
  char *v8; // rbx

  if ( fileFormat )
    return 0;
  v8 = (char *)operator new(0xE0u);
  *(_QWORD *)v8 = &off_29A8578;
  v8[8] = 0;
  *((_OWORD *)v8 + 1) = 0x10u;
  *((_DWORD *)v8 + 8) = 1065353216;
  *(_OWORD *)(v8 + 40) = 0;
  v8[56] = 0;
  *((_OWORD *)v8 + 4) = 0x10u;
  *((_DWORD *)v8 + 20) = 1065353216;
  *(_OWORD *)(v8 + 120) = 0;
  *(_OWORD *)(v8 + 104) = 0;
  *(_OWORD *)(v8 + 88) = 0;
  *((_DWORD *)v8 + 34) = 1065353216;
  *((_OWORD *)v8 + 10) = 0;
  *((_OWORD *)v8 + 9) = 0;
  *((_DWORD *)v8 + 44) = 1065353216;
  *(_OWORD *)(v8 + 184) = 0;
  *((_QWORD *)v8 + 25) = 0;
  *((_QWORD *)v8 + 26) = visualEngine;
  *((_QWORD *)v8 + 27) = dataModel;
  RBX::Graphics::ObjectExporter::clear((RBX::Graphics::ObjectExporter *)v8);
  *(_QWORD *)v8 = off_29A8520;
  RBX::Graphics::ObjectExporter::clear((RBX::Graphics::ObjectExporter *)v8);
  RBX::Graphics::ObjectExporter::prepareScene((RBX::Graphics::ObjectExporter *)v8, saveType);
  v5 = (*(__int64 (__fastcall **)(char *, const std::string *))(*(_QWORD *)v8 + 16LL))(v8, fileName);
  (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
  return v5;
}


// Address: 0x20e5630 | Name: _ZN3RBX8Graphics14ObjectExporter12exportToFileERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS_16ExporterSaveTypeE
bool __fastcall RBX::Graphics::ObjectExporter::exportToFile(
        RBX::Graphics::ObjectExporter *this,
        const std::string *fileName,
        RBX::ExporterSaveType saveType)
{
  RBX::Graphics::ObjectExporter::clear(this);
  RBX::Graphics::ObjectExporter::prepareScene(this, saveType);
  return (*(bool (__fastcall **)(RBX::Graphics::ObjectExporter *, const std::string *))(*(_QWORD *)this + 16LL))(
           this,
           fileName);
}


// Address: 0x20e5660 | Name: _ZN3RBX8Graphics14ObjectExporter12prepareSceneENS_16ExporterSaveTypeE
bool __fastcall RBX::Graphics::ObjectExporter::prepareScene(
        RBX::Graphics::ObjectExporter *this,
        RBX::ExporterSaveType saveType)
{
  const RBX::Graphics::ObjectExporter::Model *v2; // rax
  __int64 v4; // rdi
  RBX::Selection *v5; // r14
  __int64 v6; // rax
  RBX::Instance **v7; // rbp
  bool v8; // r14
  const RBX::Graphics::ObjectExporter::Model *i; // rbp
  _QWORD *v10; // rdi
  const RBX::Graphics::ObjectExporter::Model **v11; // rax
  const RBX::Graphics::ObjectExporter::Model *v13; // [rsp+0h] [rbp-28h] BYREF

  v13 = v2;
  v4 = *((_QWORD *)this + 27);
  if ( saveType == RBX::ExporterSaveType::ExporterSaveType_Selection )
  {
    v5 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)(v4 + 136));
    v6 = *((_QWORD *)v5 + 17);
    v7 = *(RBX::Instance ***)v6;
    if ( *(_QWORD *)v6 != *(_QWORD *)(v6 + 8) )
    {
      do
      {
        RBX::Graphics::ObjectExporter::prepareModelsTree(this, *v7);
        v7 += 2;
      }
      while ( v7 != *(RBX::Instance ***)(*((_QWORD *)v5 + 17) + 8LL) );
    }
  }
  else
  {
    if ( saveType )
      return 0;
    RBX::Graphics::ObjectExporter::prepareModelsTree(this, *(RBX::Instance **)(v4 + 792));
  }
  v8 = 1;
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 26) + 1704LL) + 35LL) )
  {
    for ( i = (const RBX::Graphics::ObjectExporter::Model *)*((_QWORD *)this + 23);
          i != *((const RBX::Graphics::ObjectExporter::Model **)this + 24);
          i = (const RBX::Graphics::ObjectExporter::Model *)((char *)i + 80) )
    {
      v10 = (_QWORD *)*((_QWORD *)i + 9);
      v13 = i;
      v11 = (const RBX::Graphics::ObjectExporter::Model **)v10[8];
      if ( (unsigned __int64)v11 >= v10[9] )
      {
        std::vector<RBX::Graphics::ObjectExporter::Model const*>::__push_back_slow_path<RBX::Graphics::ObjectExporter::Model const*>(
          (std::vector<const RBX::Graphics::ObjectExporter::Model *> *)(v10 + 7),
          &v13);
      }
      else
      {
        *v11 = i;
        v10[8] += 8LL;
      }
    }
  }
  return v8;
}


// Address: 0x20e5750 | Name: _ZN3RBX8Graphics14ObjectExporter12exportToJSONENS_16ExporterSaveTypeENS_14ExporterFormatERKNS_7ExtentsEPNS_9DataModelEPNS0_12VisualEngineEbPNSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEE
__int64 __fastcall RBX::Graphics::ObjectExporter::exportToJSON(
        RBX::ExporterSaveType saveType,
        RBX::ExporterFormat fileFormat,
        const RBX::Extents *focusExtents,
        RBX::DataModel *dataModel,
        RBX::Graphics::VisualEngine *visualEngine,
        bool encodeBase64,
        std::string *strOut)
{
  unsigned int v7; // ebp
  char *v12; // rbx

  if ( fileFormat )
  {
    return 0;
  }
  else
  {
    v12 = (char *)operator new(0xE0u);
    *(_QWORD *)v12 = &off_29A8578;
    v12[8] = 0;
    *((_OWORD *)v12 + 1) = 0x10u;
    *((_DWORD *)v12 + 8) = 1065353216;
    *(_OWORD *)(v12 + 40) = 0;
    v12[56] = 0;
    *((_OWORD *)v12 + 4) = 0x10u;
    *((_DWORD *)v12 + 20) = 1065353216;
    *(_OWORD *)(v12 + 120) = 0;
    *(_OWORD *)(v12 + 104) = 0;
    *(_OWORD *)(v12 + 88) = 0;
    *((_DWORD *)v12 + 34) = 1065353216;
    *((_OWORD *)v12 + 10) = 0;
    *((_OWORD *)v12 + 9) = 0;
    *((_DWORD *)v12 + 44) = 1065353216;
    *(_OWORD *)(v12 + 184) = 0;
    *((_QWORD *)v12 + 25) = 0;
    *((_QWORD *)v12 + 26) = visualEngine;
    *((_QWORD *)v12 + 27) = dataModel;
    RBX::Graphics::ObjectExporter::clear((RBX::Graphics::ObjectExporter *)v12);
    *(_QWORD *)v12 = off_29A8520;
    RBX::Graphics::ObjectExporter::clear((RBX::Graphics::ObjectExporter *)v12);
    RBX::Graphics::ObjectExporter::prepareScene((RBX::Graphics::ObjectExporter *)v12, saveType);
    v7 = (*(__int64 (__fastcall **)(char *, std::string *, const RBX::Extents *, bool))(*(_QWORD *)v12 + 24LL))(
           v12,
           strOut,
           focusExtents,
           encodeBase64);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  return v7;
}


// Address: 0x20e5880 | Name: _ZN3RBX8Graphics14ObjectExporter12exportToJSONENS_16ExporterSaveTypeENS_14ExporterFormatERKNS_7ExtentsEbPNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Graphics::ObjectExporter::exportToJSON(
        RBX::Graphics::ObjectExporter *this,
        RBX::ExporterSaveType saveType,
        RBX::ExporterFormat fileFormat,
        const RBX::Extents *focusExtents,
        bool encodeBase64,
        std::string *strOut)
{
  _BOOL4 v7; // r14d

  v7 = encodeBase64;
  RBX::Graphics::ObjectExporter::clear(this);
  RBX::Graphics::ObjectExporter::prepareScene(this, saveType);
  return (*(bool (__fastcall **)(RBX::Graphics::ObjectExporter *, std::string *, const RBX::Extents *, _BOOL4))(*(_QWORD *)this + 24LL))(
           this,
           strOut,
           focusExtents,
           v7);
}


// Address: 0x20e58d0 | Name: _ZN3RBX8Graphics14ObjectExporter17prepareModelsTreeEPNS_8InstanceE
void __fastcall RBX::Graphics::ObjectExporter::prepareModelsTree(
        RBX::Graphics::ObjectExporter *this,
        RBX::Instance *rootInstance)
{
  unsigned __int64 px; // r14
  unsigned __int64 value; // rax
  std::__deque_base<RBX::Instance *>::size_type start; // rcx
  bool v5; // zf
  unsigned __int64 v6; // rax
  RBX::Instance *v7; // r13
  signed __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  RBX::Graphics::ObjectExporter *v12; // rbp
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v16; // rax
  _QWORD *p_next; // rbp
  unsigned __int64 v18; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v19; // rcx
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v21; // r12
  __int64 v22; // rax
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  _BOOL8 v26; // rbp
  unsigned __int64 v27; // rbp
  float v28; // xmm0_4
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> >::size_type v29; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> **v30; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v31; // rax
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v32; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // rdi
  unsigned __int64 v35; // rcx
  std::__deque_base<RBX::Instance *>::size_type v36; // rsi
  __int64 v37; // rbp
  unsigned __int64 v38; // rbx
  RBX::Instance *v39; // r15
  std::__split_buffer<RBX::Instance **>::pointer begin; // rax
  signed __int64 v41; // rdi
  std::__deque_base<RBX::Instance *>::size_type v42; // rdx
  std::__split_buffer<RBX::Instance **>::pointer v43; // rbx
  std::__split_buffer<RBX::Instance **>::pointer end; // rbp
  unsigned __int64 v45; // rax
  std::__deque_base<RBX::Instance *>::size_type v46; // rax
  std::deque<RBX::Instance *> ptr; // [rsp+0h] [rbp-78h] BYREF
  std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *v48; // [rsp+30h] [rbp-48h]
  RBX::Graphics::ObjectExporter *v49; // [rsp+38h] [rbp-40h]
  std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *v50; // [rsp+40h] [rbp-38h]

  v49 = this;
  memset(&ptr, 0, sizeof(ptr));
  std::deque<RBX::Instance *>::__add_back_capacity(&ptr);
  value = ptr.__size_.__value_;
  start = ptr.__start_;
  ptr.__map_.__begin_[(ptr.__start_ + ptr.__size_.__value_) >> 9][(LODWORD(ptr.__start_) + LODWORD(ptr.__size_.__value_))
                                                                & 0x1FF] = rootInstance;
  v5 = value == -1;
  v6 = value + 1;
  ptr.__size_.__value_ = v6;
  if ( !v5 )
  {
    v48 = (std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *> > *)((char *)v49 + 144);
    v50 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)((char *)v49 + 160);
    while ( 1 )
    {
      v7 = ptr.__map_.__begin_[(start + v6 - 1) >> 9][((_DWORD)start + (_DWORD)v6 - 1) & 0x1FF];
      ptr.__size_.__value_ = v6 - 1;
      v8 = (((char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_) << 6) - 1;
      if ( ptr.__map_.__end_ == ptr.__map_.__begin_ )
        v8 = (char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_;
      if ( v8 + 1 - v6 - start >= 0x400 )
        operator delete(*((void **)ptr.__map_.__end_-- - 1));
      v9 = (0x9DDFEA08EB382D69LL * (((unsigned __int64)v7 >> 32) ^ (8LL * ((unsigned int)v7 & 0x1FFFFFFF) + 8))) >> 47;
      v10 = 0x9DDFEA08EB382D69LL
          * (v9
           ^ ((unsigned __int64)v7 >> 32)
           ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v7 >> 32) ^ (8LL * ((unsigned int)v7 & 0x1FFFFFFF) + 8))));
      v11 = 0x9DDFEA08EB382D69LL * (v10 ^ (v10 >> 47));
      v12 = v49;
      v13 = *((_QWORD *)v49 + 19);
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( (v13 & (v13 - 1)) != 0 )
        {
          v15 = 0x9DDFEA08EB382D69LL
              * (v10
               ^ ((0x9DDFEA08EB382D69LL
                 * (v9
                  ^ ((unsigned __int64)v7 >> 32)
                  ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v7 >> 32) ^ (8LL * ((unsigned int)v7 & 0x1FFFFFFF) + 8))))) >> 47));
          if ( v11 >= v13 )
            v15 = v11 % v13;
        }
        else
        {
          v15 = v11 & v14;
        }
        v16 = v48->__bucket_list_.__ptr_.__value_[v15];
        if ( v16 )
        {
          p_next = &v16->__next_->__next_;
          if ( v16->__next_ )
          {
            do
            {
              v18 = p_next[1];
              if ( v18 == v11 )
              {
                if ( (RBX::Instance *)p_next[2] == v7 )
                  goto LABEL_79;
              }
              else if ( (v13 & v14) != 0 )
              {
                if ( v18 >= v13 )
                  v18 %= v13;
                if ( v18 != v15 )
                  break;
              }
              else if ( (v14 & v18) != v15 )
              {
                break;
              }
              p_next = (_QWORD *)*p_next;
            }
            while ( p_next );
          }
        }
        if ( (v13 & v14) != 0 )
        {
          px = v11;
          if ( v11 >= v13 )
            px = v11 % v13;
        }
        else
        {
          px = v11 & v14;
        }
        v19 = v48->__bucket_list_.__ptr_.__value_[px];
        v12 = v49;
        if ( v19 )
        {
          while ( 1 )
          {
            v19 = v19->__next_;
            if ( !v19 )
              break;
            next = (unsigned __int64)v19[1].__next_;
            if ( next != v11 )
            {
              if ( (v13 & v14) == 0 )
              {
                next &= v14;
LABEL_38:
                if ( next != px )
                  break;
                goto LABEL_39;
              }
              if ( next < v13 )
                goto LABEL_38;
              if ( next % v13 != px )
                break;
            }
LABEL_39:
            if ( (RBX::Instance *)v19[2].__next_ == v7 )
              goto LABEL_71;
          }
        }
      }
      v21 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)operator new(0x18u);
      v21[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v7;
      v21[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *>::__next_pointer)v11;
      v21->__next_ = 0;
      v22 = *((_QWORD *)v12 + 21) + 1LL;
      if ( v22 < 0 )
        v23 = (float)(int)(((unsigned __int64)v22 >> 1) | v22 & 1)
            + (float)(int)(((unsigned __int64)v22 >> 1) | v22 & 1);
      else
        v23 = (float)(int)v22;
      if ( (v13 & 0x8000000000000000LL) != 0LL )
      {
        v24 = (float)(int)((v13 >> 1) | v13 & 1) + (float)(int)((v13 >> 1) | v13 & 1);
        v25 = *((float *)v12 + 44);
      }
      else
      {
        v24 = (float)(int)v13;
        v25 = *((float *)v12 + 44);
        if ( !v13 )
          goto LABEL_50;
      }
      if ( v23 <= (float)(v24 * v25) )
      {
        v11 = px;
        goto LABEL_61;
      }
LABEL_50:
      v26 = v13 < 3 || (v13 & (v13 - 1)) != 0;
      v27 = (2 * v13) | v26;
      v28 = ceilf(v23 / v25);
      v29 = (unsigned int)(int)v28;
      if ( v28 >= 9.223372e18 )
        v29 = (unsigned int)(int)(float)(v28 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v27 >= v29 )
        v29 = v27;
      std::__hash_table<RBX::Instance *,std::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>,std::allocator<RBX::Instance *>>::rehash(
        v48,
        v29);
      v12 = v49;
      v13 = *((_QWORD *)v49 + 19);
      if ( (v13 & (v13 - 1)) != 0 )
      {
        if ( v11 >= v13 )
          v11 %= v13;
      }
      else
      {
        v11 &= v13 - 1;
      }
LABEL_61:
      v30 = v48->__bucket_list_.__ptr_.__value_;
      v31 = v48->__bucket_list_.__ptr_.__value_[v11];
      if ( v31 )
      {
        v21->__next_ = v31->__next_;
      }
      else
      {
        v32 = v50;
        v21->__next_ = v50->__next_;
        v32->__next_ = v21;
        v30[v11] = v32;
        if ( !v21->__next_ )
          goto LABEL_70;
        v33 = (unsigned __int64)v21->__next_[1].__next_;
        if ( (v13 & (v13 - 1)) != 0 )
        {
          if ( v33 >= v13 )
            v33 %= v13;
        }
        else
        {
          v33 &= v13 - 1;
        }
        v31 = (std::__hash_node_base<std::__hash_node<RBX::Instance *,void *> *> *)&v48->__bucket_list_.__ptr_.__value_[v33];
      }
      v31->__next_ = v21;
LABEL_70:
      ++*((_QWORD *)v12 + 21);
LABEL_71:
      RBX::Graphics::ObjectExporter::processInstance(v12, v7);
      px = (unsigned __int64)v7->children.object.px;
      if ( px )
      {
        v34 = *(_QWORD *)px;
        if ( *(_QWORD *)(px + 8) != *(_QWORD *)px )
        {
          v35 = ptr.__size_.__value_;
          v36 = ptr.__start_;
          v37 = 0;
          v38 = 0;
          do
          {
            v39 = *(RBX::Instance **)(v34 + v37);
            begin = ptr.__map_.__begin_;
            v41 = (((char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_) << 6) - 1;
            if ( ptr.__map_.__end_ == ptr.__map_.__begin_ )
              v41 = (char *)ptr.__map_.__end_ - (char *)ptr.__map_.__begin_;
            v42 = v35 + v36;
            if ( v41 == v35 + v36 )
            {
              std::deque<RBX::Instance *>::__add_back_capacity(&ptr);
              v35 = ptr.__size_.__value_;
              begin = ptr.__map_.__begin_;
              v36 = ptr.__start_;
              v42 = ptr.__start_ + ptr.__size_.__value_;
            }
            begin[v42 >> 9][v42 & 0x1FF] = v39;
            ptr.__size_.__value_ = ++v35;
            ++v38;
            v34 = *(_QWORD *)px;
            v37 += 16;
          }
          while ( v38 < (__int64)(*(_QWORD *)(px + 8) - *(_QWORD *)px) >> 4 );
        }
      }
LABEL_79:
      v6 = ptr.__size_.__value_;
      if ( !ptr.__size_.__value_ )
        break;
      start = ptr.__start_;
    }
  }
  v43 = ptr.__map_.__begin_;
  end = ptr.__map_.__end_;
  ptr.__size_.__value_ = 0;
  v45 = ptr.__map_.__end_ - ptr.__map_.__begin_;
  if ( v45 >= 3 )
  {
    do
    {
      operator delete(*v43);
      end = ptr.__map_.__end_;
      v43 = ptr.__map_.__begin_ + 1;
      ptr.__map_.__begin_ = v43;
      v45 = ptr.__map_.__end_ - v43;
    }
    while ( v45 > 2 );
  }
  if ( v45 == 1 )
  {
    v46 = 256;
    goto LABEL_86;
  }
  if ( v45 == 2 )
  {
    v46 = 512;
LABEL_86:
    ptr.__start_ = v46;
  }
  if ( v43 != end )
  {
    do
      operator delete(*v43++);
    while ( end != v43 );
    if ( ptr.__map_.__end_ != ptr.__map_.__begin_ )
      ptr.__map_.__end_ = (std::__split_buffer<RBX::Instance **>::pointer)((char *)ptr.__map_.__end_
                                                                         + (~((char *)(ptr.__map_.__end_ - 1)
                                                                            - (char *)ptr.__map_.__begin_)
                                                                          & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( ptr.__map_.__first_ )
    operator delete(ptr.__map_.__first_);
}


// Address: 0x20e5ff0 | Name: _ZN3RBX8Graphics14ObjectExporter26prepareModelsFromSelectionEv
void __fastcall RBX::Graphics::ObjectExporter::prepareModelsFromSelection(RBX::Graphics::ObjectExporter *this)
{
  RBX::Selection *v1; // r15
  __int64 v2; // rax
  RBX::Instance **v3; // rbx

  v1 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)(*((_QWORD *)this + 27) + 136LL));
  v2 = *((_QWORD *)v1 + 17);
  v3 = *(RBX::Instance ***)v2;
  if ( *(_QWORD *)v2 != *(_QWORD *)(v2 + 8) )
  {
    do
    {
      RBX::Graphics::ObjectExporter::prepareModelsTree(this, *v3);
      v3 += 2;
    }
    while ( v3 != *(RBX::Instance ***)(*((_QWORD *)v1 + 17) + 8LL) );
  }
}


// Address: 0x20e6050 | Name: _ZN3RBX8Graphics14ObjectExporter20prepareMaterialMergeEv
void __fastcall RBX::Graphics::ObjectExporter::prepareMaterialMerge(RBX::Graphics::ObjectExporter *this)
{
  RBX::Graphics::ObjectExporter::Model *i; // rbx
  _QWORD *v3; // rdi
  RBX::Graphics::ObjectExporter::Model **v4; // rax
  RBX::Graphics::ObjectExporter::Model *__x; // [rsp+8h] [rbp-20h] BYREF

  for ( i = (RBX::Graphics::ObjectExporter::Model *)*((_QWORD *)this + 23);
        i != *((RBX::Graphics::ObjectExporter::Model **)this + 24);
        i = (RBX::Graphics::ObjectExporter::Model *)((char *)i + 80) )
  {
    v3 = (_QWORD *)*((_QWORD *)i + 9);
    __x = i;
    v4 = (RBX::Graphics::ObjectExporter::Model **)v3[8];
    if ( (unsigned __int64)v4 >= v3[9] )
    {
      std::vector<RBX::Graphics::ObjectExporter::Model const*>::__push_back_slow_path<RBX::Graphics::ObjectExporter::Model const*>(
        (std::vector<const RBX::Graphics::ObjectExporter::Model *> *)(v3 + 7),
        &__x);
    }
    else
    {
      *v4 = i;
      v3[8] += 8LL;
    }
  }
}


// Address: 0x20e60d0 | Name: _ZN3RBX8Graphics14ObjectExporter24createSmoothTerrainModelERKNSt3__16vectorINS_6Voxel26Mesher14GraphicsVertexENS2_9allocatorIS6_EEEERKNS3_IjNS7_IjEEEERKNS2_12basic_stringIcNS2_11char_traitsIcEENS7_IcEEEEPKNS1_16ExporterMaterialE
void __fastcall RBX::Graphics::ObjectExporter::createSmoothTerrainModel(
        RBX::Graphics::ObjectExporter *this,
        const std::vector<RBX::Voxel2::Mesher::GraphicsVertex> *vertices,
        const std::vector<unsigned int> *indices,
        const std::string *name,
        const RBX::Graphics::ObjectExporter::ExporterMaterial *material)
{
  RBX::Graphics::ObjectExporter::Model *v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned __int64 v13; // rdi
  __m128 v14; // xmm2
  float v15; // xmm3_4
  __int64 v16; // rsi
  __int64 *v17; // r15
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rsi
  bool v23; // cf
  bool v24; // cc
  std::vector<unsigned short>::size_type v25; // rsi
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rdi
  __int64 v31; // rbx
  void *v32[3]; // [rsp+8h] [rbp-70h] BYREF
  void *v33; // [rsp+20h] [rbp-58h]
  void *v34; // [rsp+28h] [rbp-50h]
  char v35; // [rsp+38h] [rbp-40h]
  void *ptr; // [rsp+48h] [rbp-30h]

  RBX::Graphics::ObjectExporter::Model::Model(
    (RBX::Graphics::ObjectExporter::Model *)v32,
    name,
    0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)vertices + 1) - *(_QWORD *)vertices) >> 2),
    (__int64)(*((_QWORD *)indices + 1) - *(_QWORD *)indices) >> 2,
    material);
  v8 = (RBX::Graphics::ObjectExporter::Model *)*((_QWORD *)this + 24);
  if ( v8 == *((RBX::Graphics::ObjectExporter::Model **)this + 25) )
  {
    std::vector<RBX::Graphics::ObjectExporter::Model>::__push_back_slow_path<RBX::Graphics::ObjectExporter::Model const&>(
      (RBX::Graphics::ObjectExporter *)((char *)this + 184),
      (const RBX::Graphics::ObjectExporter::Model *)v32);
    v9 = *((_QWORD *)this + 24);
  }
  else
  {
    RBX::Graphics::ObjectExporter::Model::Model(v8, (const RBX::Graphics::ObjectExporter::Model *)v32);
    v9 = *((_QWORD *)this + 24) + 80LL;
    *((_QWORD *)this + 24) = v9;
  }
  v10 = *(_QWORD *)vertices;
  if ( *((_QWORD *)vertices + 1) != *(_QWORD *)vertices )
  {
    v11 = *(_QWORD *)(v9 - 80);
    v12 = 1;
    v13 = 0;
    do
    {
      v14 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v10 + 28 * v13), (__m128)xmmword_3E5980);
      v15 = *(float *)(v10 + 28 * v13 + 8) * 4.0;
      v16 = 48 * v13;
      _mm_storel_ps((double *)(v11 + 48 * v13), v14);
      *(float *)(v11 + v16 + 8) = v15;
      *(_DWORD *)(*(_QWORD *)(v9 - 80) + v16 + 12) = *(_DWORD *)(*(_QWORD *)vertices + 28 * v13 + 12);
      v11 = *(_QWORD *)(v9 - 80);
      *(_QWORD *)(v11 + v16 + 24) = 0;
      v13 = v12;
      v10 = *(_QWORD *)vertices;
      ++v12;
    }
    while ( 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)vertices + 1) - *(_QWORD *)vertices) >> 2) > v13 );
  }
  v17 = (__int64 *)(v9 - 56);
  v18 = *(_QWORD *)indices;
  v19 = *((_QWORD *)indices + 1);
  v20 = *(_QWORD *)(v9 - 56);
  v21 = (*(_QWORD *)(v9 - 48) - v20) >> 1;
  v22 = (v19 - *(_QWORD *)indices) >> 2;
  v23 = v22 < v21;
  v24 = v22 <= v21;
  v25 = v22 - v21;
  if ( !v24 )
  {
    std::vector<unsigned short>::__append((std::vector<unsigned short> *)(v9 - 56), v25);
    v18 = *(_QWORD *)indices;
    v19 = *((_QWORD *)indices + 1);
    if ( v19 == *(_QWORD *)indices )
      goto LABEL_24;
LABEL_13:
    v26 = *v17;
    v27 = (v19 - v18) >> 2;
    v28 = 1;
    if ( v27 > 1 )
      v28 = v27;
    if ( v28 <= 7 )
    {
      v29 = 0;
      do
      {
LABEL_23:
        *(_WORD *)(v26 + 2 * v29) = *(_WORD *)(v18 + 4 * v29);
        ++v29;
      }
      while ( v29 < v27 );
      goto LABEL_24;
    }
    v29 = v28 & 0xFFFFFFFFFFFFFFF8LL;
    if ( (v28 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
    {
      v31 = 0;
      if ( (((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
LABEL_21:
        *(__m128i *)(v26 + 2 * v31) = _mm_unpacklo_epi64(
                                        _mm_shuffle_epi32(
                                          _mm_shufflehi_epi16(
                                            _mm_shufflelo_epi16(_mm_loadu_si128((const __m128i *)(v18 + 4 * v31)), 232),
                                            232),
                                          232),
                                        _mm_shuffle_epi32(
                                          _mm_shufflehi_epi16(
                                            _mm_shufflelo_epi16(
                                              _mm_loadu_si128((const __m128i *)(v18 + 4 * v31 + 16)),
                                              232),
                                            232),
                                          232));
    }
    else
    {
      v30 = (((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - ((((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v31 = 0;
      do
      {
        *(__m128i *)(v26 + 2 * v31) = _mm_unpacklo_epi64(
                                        _mm_shuffle_epi32(
                                          _mm_shufflehi_epi16(
                                            _mm_shufflelo_epi16(_mm_loadu_si128((const __m128i *)(v18 + 4 * v31)), 232),
                                            232),
                                          232),
                                        _mm_shuffle_epi32(
                                          _mm_shufflehi_epi16(
                                            _mm_shufflelo_epi16(
                                              _mm_loadu_si128((const __m128i *)(v18 + 4 * v31 + 16)),
                                              232),
                                            232),
                                          232));
        *(__m128i *)(v26 + 2 * v31 + 16) = _mm_unpacklo_epi64(
                                             _mm_shuffle_epi32(
                                               _mm_shufflehi_epi16(
                                                 _mm_shufflelo_epi16(
                                                   _mm_loadu_si128((const __m128i *)(v18 + 4 * v31 + 32)),
                                                   232),
                                                 232),
                                               232),
                                             _mm_shuffle_epi32(
                                               _mm_shufflehi_epi16(
                                                 _mm_shufflelo_epi16(
                                                   _mm_loadu_si128((const __m128i *)(v18 + 4 * v31 + 48)),
                                                   232),
                                                 232),
                                               232));
        v31 += 16;
        v30 += 2LL;
      }
      while ( v30 );
      if ( (((unsigned __int8)(((v28 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_21;
    }
    if ( v28 == v29 )
      goto LABEL_24;
    goto LABEL_23;
  }
  if ( v23 )
    *(_QWORD *)(v9 - 48) = v20 + 2 * ((__int64)(*((_QWORD *)indices + 1) - *(_QWORD *)indices) >> 2);
  if ( v19 != v18 )
    goto LABEL_13;
LABEL_24:
  if ( (v35 & 1) != 0 )
    operator delete(ptr);
  if ( v33 )
  {
    v34 = v33;
    operator delete(v33);
  }
  if ( v32[0] )
  {
    v32[1] = v32[0];
    operator delete(v32[0]);
  }
}


// Address: 0x20e6410 | Name: _ZN3RBX8Graphics14ObjectExporter20prepareSmoothTerrainEPNS_19MegaClusterInstanceE
void __fastcall RBX::Graphics::ObjectExporter::prepareSmoothTerrain(
        RBX::Graphics::ObjectExporter *this,
        RBX::MegaClusterInstance *megaCluster)
{
  RBX::Voxel2::Region *v2; // rbp
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  RBX::Graphics::ObjectExporter *v6; // rbp
  const RBX::Graphics::ObjectExporter::ExporterMaterial *MutualMaterial; // rax
  void *v8; // rdi
  const RBX::Graphics::ObjectExporter::ExporterMaterial *v9; // rax
  boost::detail::sp_counted_base *pi; // r12
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  int v13; // [rsp+0h] [rbp-208h]
  void *v14; // [rsp+8h] [rbp-200h] BYREF
  int v15; // [rsp+10h] [rbp-1F8h]
  void *v16; // [rsp+18h] [rbp-1F0h]
  void *v17[2]; // [rsp+20h] [rbp-1E8h] BYREF
  void *v18[2]; // [rsp+30h] [rbp-1D8h]
  __int128 v19; // [rsp+40h] [rbp-1C8h]
  void *v20[2]; // [rsp+50h] [rbp-1B8h]
  __int64 v21; // [rsp+60h] [rbp-1A8h]
  char v22; // [rsp+70h] [rbp-198h] BYREF
  char v23[13]; // [rsp+71h] [rbp-197h] BYREF
  __int16 v24; // [rsp+7Eh] [rbp-18Ah]
  void *ptr; // [rsp+80h] [rbp-188h]
  int v26; // [rsp+88h] [rbp-180h]
  __int128 v27; // [rsp+90h] [rbp-178h]
  void *v28[2]; // [rsp+A0h] [rbp-168h]
  __int128 v29; // [rsp+B0h] [rbp-158h]
  void *v30[2]; // [rsp+C0h] [rbp-148h] BYREF
  void *v31[2]; // [rsp+D0h] [rbp-138h] BYREF
  __int128 v32; // [rsp+E0h] [rbp-128h]
  void *v33[2]; // [rsp+F0h] [rbp-118h] BYREF
  __int64 v34; // [rsp+100h] [rbp-108h]
  RBX::Voxel2::Region *v35; // [rsp+108h] [rbp-100h] BYREF
  RBX::Voxel2::Region *v36; // [rsp+110h] [rbp-F8h]
  RBX::Graphics::ObjectExporter *v37; // [rsp+120h] [rbp-E8h]
  RBX::Voxel2::Region *v38; // [rsp+128h] [rbp-E0h]
  RBX::Voxel2::Grid *v39; // [rsp+130h] [rbp-D8h]
  RBX::Voxel2::Region *v40; // [rsp+138h] [rbp-D0h]
  _BYTE v41[16]; // [rsp+140h] [rbp-C8h] BYREF
  void *v42; // [rsp+150h] [rbp-B8h]
  int v43; // [rsp+158h] [rbp-B0h]
  __int128 v44; // [rsp+160h] [rbp-A8h]
  void *v45[2]; // [rsp+170h] [rbp-98h]
  __int128 v46; // [rsp+180h] [rbp-88h]
  RBX::Voxel2::Mesher::Options options; // [rsp+190h] [rbp-78h] BYREF
  RBX::Voxel2::Box box; // [rsp+1A0h] [rbp-68h] BYREF
  RBX::Voxel2::Region region; // [rsp+1C0h] [rbp-48h] BYREF

  v24 = 0;
  ptr = 0;
  v22 = 24;
  strcpy(v23, "TerrainSolid");
  std::string::basic_string(v41, &v22);
  v43 = -14397363;
  v46 = 0;
  *(_OWORD *)v45 = 0;
  v44 = 0;
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  HIWORD(v17[1]) = 0;
  v18[0] = 0;
  LOBYTE(v17[0]) = 24;
  strcpy((char *)v17 + 1, "TerrainWater");
  std::string::basic_string(&v22, v17);
  v26 = -6388173;
  v29 = 0;
  *(_OWORD *)v28 = 0;
  v27 = 0;
  if ( ((__int64)v17[0] & 1) != 0 )
    operator delete(v18[0]);
  v39 = (RBX::Voxel2::Grid *)*((_QWORD *)megaCluster + 50);
  RBX::Voxel2::Grid::getNonEmptyRegions((RBX::Voxel2::Grid *)&v35, v39);
  v2 = v35;
  v38 = v36;
  if ( v35 != v36 )
  {
    v37 = this;
    do
    {
      RBX::Voxel2::Region::expand(&region, v2, 2u);
      v40 = v2;
      RBX::Voxel2::Grid::read(&box, v39, &region, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
      options.materials = (const RBX::Voxel2::MaterialTable *)*((_QWORD *)megaCluster + 52);
      *(_WORD *)&options.generateWater = 1;
      *(_OWORD *)v20 = 0;
      v19 = 0;
      *(_OWORD *)v18 = 0;
      *(_OWORD *)v17 = 0;
      v21 = 0;
      RBX::Voxel2::Mesher::generateGeometry((RBX::Voxel2::Mesher::BasicMesh *)v17, &box, &region.begin_, 0, &options);
      *(_OWORD *)v33 = 0;
      v32 = 0;
      *(_OWORD *)v31 = 0;
      *(_OWORD *)v30 = 0;
      v34 = 0;
      RBX::Voxel2::Mesher::generateGraphicsGeometry(
        (RBX::Voxel2::Mesher::GraphicsMesh *)v30,
        (const RBX::Voxel2::Mesher::BasicMesh *)v17,
        &options);
      v6 = v37;
      if ( v31[1] != (void *)v32 )
      {
        RBX::Graphics::ObjectExporter::getUniqueModelName(
          (int)&v14,
          (int)v37,
          *((_QWORD *)megaCluster + 8),
          v3,
          v4,
          v5,
          v13,
          v14,
          v15,
          (int)v16,
          (int)v17[0],
          (char)v17[1],
          (int)v18[0],
          v18[1]);
        MutualMaterial = RBX::Graphics::ObjectExporter::getMutualMaterial(
                           v6,
                           (const RBX::Graphics::ObjectExporter::ExporterMaterial *)v41);
        RBX::Graphics::ObjectExporter::createSmoothTerrainModel(
          v6,
          (const std::vector<RBX::Voxel2::Mesher::GraphicsVertex> *)v30,
          (const std::vector<unsigned int> *)&v31[1],
          (const std::string *)&v14,
          MutualMaterial);
        if ( ((unsigned __int8)v14 & 1) != 0 )
          operator delete(v16);
      }
      v8 = v33[0];
      if ( v33[0] != v33[1] )
      {
        RBX::Graphics::ObjectExporter::getUniqueModelName(
          (int)&v14,
          (int)v6,
          *((_QWORD *)megaCluster + 8),
          v3,
          v4,
          v5,
          v13,
          v14,
          v15,
          (int)v16,
          (int)v17[0],
          (char)v17[1],
          (int)v18[0],
          v18[1]);
        v9 = RBX::Graphics::ObjectExporter::getMutualMaterial(
               v6,
               (const RBX::Graphics::ObjectExporter::ExporterMaterial *)&v22);
        RBX::Graphics::ObjectExporter::createSmoothTerrainModel(
          v6,
          (const std::vector<RBX::Voxel2::Mesher::GraphicsVertex> *)v30,
          (const std::vector<unsigned int> *)v33,
          (const std::string *)&v14,
          v9);
        if ( ((unsigned __int8)v14 & 1) != 0 )
          operator delete(v16);
        v8 = v33[0];
      }
      if ( v8 )
      {
        v33[1] = v8;
        operator delete(v8);
      }
      if ( v31[1] )
      {
        *(void **)&v32 = v31[1];
        operator delete(v31[1]);
      }
      if ( v30[0] )
      {
        v30[1] = v30[0];
        operator delete(v30[0]);
      }
      if ( v20[0] )
      {
        v20[1] = v20[0];
        operator delete(v20[0]);
      }
      if ( v18[1] )
      {
        *(void **)&v19 = v18[1];
        operator delete(v18[1]);
      }
      if ( v17[0] )
      {
        v17[1] = v17[0];
        operator delete(v17[0]);
      }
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
      v2 = v40 + 1;
    }
    while ( v38 != &v40[1] );
    v2 = v35;
  }
  if ( v2 )
  {
    v36 = v2;
    operator delete(v2);
  }
  if ( v28[1] )
  {
    *(void **)&v29 = v28[1];
    operator delete(v28[1]);
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&v27 + 1);
  if ( *((_QWORD *)&v27 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v27 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  if ( v45[1] )
  {
    *(void **)&v46 = v45[1];
    operator delete(v45[1]);
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)&v44 + 1);
  if ( *((_QWORD *)&v44 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v44 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( (v41[0] & 1) != 0 )
    operator delete(v42);
}


// Address: 0x20e6b20 | Name: _ZN3RBX8Graphics14ObjectExporter18getUniqueModelNameERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
__int64 __fastcall RBX::Graphics::ObjectExporter::getUniqueModelName(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  int v3; // r15d
  unsigned __int8 v4; // r14
  unsigned __int64 v5; // rax
  bool v6; // cl
  unsigned __int64 v7; // r12
  unsigned __int8 *v8; // rbx
  unsigned int v9; // ebp
  unsigned __int64 v10; // rax
  unsigned __int8 *v11; // rdx
  __int64 v12; // r13
  const __int32_t **v13; // rax
  unsigned __int64 v14; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned int> >,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string > > > *v15; // rbx
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int128 v23; // [rsp+0h] [rbp-78h] BYREF
  void *v24; // [rsp+10h] [rbp-68h]
  unsigned __int8 *v25; // [rsp+18h] [rbp-60h]
  __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+28h] [rbp-50h]
  _BYTE v28[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  v27 = a2;
  v26 = a1;
  v23 = 0;
  v24 = 0;
  v4 = *a3;
  v5 = (unsigned __int64)*a3 >> 1;
  v6 = (*a3 & 1) == 0;
  v25 = a3;
  v7 = *((_QWORD *)a3 + 1);
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)a3 + 1);
  if ( v5 )
  {
    v8 = v25 + 1;
    LOBYTE(v3) = 1;
    v9 = 1;
    v10 = 0;
    do
    {
      v11 = v8;
      if ( !v6 )
        v11 = (unsigned __int8 *)*((_QWORD *)v25 + 2);
      v12 = (char)v11[v10];
      LOBYTE(a2) = 1;
      if ( v12 != 32 )
      {
        if ( ((*__ctype_b_loc())[v12] & 8) != 0 )
        {
          if ( (v3 & 1) != 0 )
            v13 = __ctype_toupper_loc();
          else
            v13 = __ctype_tolower_loc();
          std::string::push_back(&v23, (unsigned int)SLOBYTE((*v13)[v12]));
          v4 = *v25;
          v7 = *((_QWORD *)v25 + 1);
          LODWORD(a2) = 0;
        }
        else
        {
          LODWORD(a2) = v3;
        }
      }
      v10 = v9;
      v6 = (v4 & 1) == 0;
      v14 = v4 >> 1;
      if ( (v4 & 1) != 0 )
        v14 = v7;
      ++v9;
      v3 = a2;
    }
    while ( v14 > v10 );
  }
  v15 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned int> >,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string > > > *)(v27 + 56);
  v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned int>>,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned int> >,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string > > > *)(v27 + 56),
          &v23);
  ++v16[6];
  v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,unsigned int>>,std::string,unsigned int,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          v15,
          &v23);
  RBX::format((RBX *)v28, "%i", v17[6]);
  if ( (v23 & 1) != 0 )
  {
    v18 = (char *)v24;
    v19 = *((_QWORD *)&v23 + 1);
  }
  else
  {
    v19 = (unsigned __int64)(unsigned __int8)v23 >> 1;
    v18 = (char *)&v23 + 1;
  }
  v20 = v26;
  v21 = std::string::insert(v28, 0, v18, v19);
  *(_QWORD *)(v20 + 16) = *(_QWORD *)(v21 + 16);
  *(_OWORD *)v20 = *(_OWORD *)v21;
  *(_OWORD *)v21 = 0;
  *(_QWORD *)(v21 + 16) = 0;
  if ( (v28[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v23 & 1) != 0 )
    operator delete(v24);
  return v20;
}


// Address: 0x20e6d30 | Name: _ZN3RBX8Graphics14ObjectExporter17getMutualMaterialERKNS1_16ExporterMaterialE
const RBX::Graphics::ObjectExporter::ExporterMaterial *__fastcall RBX::Graphics::ObjectExporter::getMutualMaterial(
        RBX::Graphics::ObjectExporter *this,
        const RBX::Graphics::ObjectExporter::ExporterMaterial *mat)
{
  unsigned __int64 v2; // r13
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *v8; // rcx
  unsigned __int64 v9; // rdx
  __m128i v10; // xmm0
  __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  __m128i v14; // xmm1
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *v20; // rax
  std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *>::__next_pointer i; // rdi
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *v23; // rbp
  __int64 v24; // rax
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm1_4
  std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *v28; // r13
  _BOOL8 v29; // rbp
  unsigned __int64 v30; // rbp
  float v31; // xmm0_4
  std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial> >::size_type v32; // rsi
  std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> **value; // rcx
  std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *v34; // rax
  unsigned __int64 v35; // rax
  std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial> > *v37; // [rsp+8h] [rbp-40h]

  v37 = (std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial> > *)((char *)this + 104);
  if ( !std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial>>::find<RBX::Graphics::ObjectExporter::ExporterMaterial>(
          (std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial> > *)((char *)this + 104),
          mat).__node_ )
  {
    v5 = 2654435769LL;
    v6 = (*((unsigned __int8 *)mat + 24) + 2654435769LL)
       ^ (*((unsigned __int8 *)mat + 25)
        + ((*((unsigned __int8 *)mat + 24) + 2654435769LL) << 6)
        + (((unsigned __int64)*((unsigned __int8 *)mat + 24) + 2654435769u) >> 2)
        + 2654435769u)
       ^ (*((unsigned __int8 *)mat + 26)
        + (((*((unsigned __int8 *)mat + 24) + 2654435769LL)
          ^ (*((unsigned __int8 *)mat + 25)
           + ((*((unsigned __int8 *)mat + 24) + 2654435769LL) << 6)
           + (((unsigned __int64)*((unsigned __int8 *)mat + 24) + 2654435769u) >> 2)
           + 2654435769u)) << 6)
        + (((*((unsigned __int8 *)mat + 24) + 2654435769LL)
          ^ (*((unsigned __int8 *)mat + 25)
           + ((*((unsigned __int8 *)mat + 24) + 2654435769LL) << 6)
           + (((unsigned __int64)*((unsigned __int8 *)mat + 24) + 2654435769u) >> 2)
           + 2654435769u)) >> 2)
        + 2654435769u);
    v7 = v6 ^ (*((unsigned __int8 *)mat + 27) + (v6 << 6) + (v6 >> 2) + 2654435769u);
    v8 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *)*((_QWORD *)mat + 4);
    v9 = v7 ^ ((unsigned __int64)&v8[8 * v7 + 331804471].__next_ + ((unsigned __int64)v8 >> 3) + (v7 >> 2) + 1);
    v10 = _mm_cvtsi32_si128(*((_DWORD *)mat + 12));
    v11 = (unsigned int)_mm_cvtsi128_si32(v10) + 2654435769LL;
    v12 = 2654435769LL;
    if ( *(float *)v10.m128i_i32 != 0.0 )
      v12 = v11;
    v13 = v9 ^ (v12 + (v9 << 6) + (v9 >> 2));
    v14 = _mm_cvtsi32_si128(*((_DWORD *)mat + 13));
    v15 = (unsigned int)_mm_cvtsi128_si32(v14) + 2654435769LL;
    if ( *(float *)v14.m128i_i32 != 0.0 )
      v5 = v15;
    v16 = v5 + (v13 << 6);
    v17 = v13 ^ (v16 + (v13 >> 2));
    v18 = *((_QWORD *)this + 14);
    if ( v18 )
    {
      v19 = v18 - 1;
      v2 = v13 ^ (v16 + (v13 >> 2));
      if ( (v18 & (v18 - 1)) != 0 )
      {
        if ( v17 >= v18 )
          v2 = v17 % v18;
      }
      else
      {
        v2 = v19 & v17;
      }
      v20 = v37->__bucket_list_.__ptr_.__value_[v2];
      if ( v20 )
      {
        for ( i = v20->__next_; i; i = i->__next_ )
        {
          next = (unsigned __int64)i[1].__next_;
          if ( next == v17 )
            goto LABEL_21;
          if ( (v18 & v19) != 0 )
          {
            if ( next >= v18 )
            {
              if ( next % v18 != v2 )
                break;
              goto LABEL_21;
            }
          }
          else
          {
            next &= v19;
          }
          if ( next != v2 )
            break;
LABEL_21:
          if ( LODWORD(i[5].__next_) == *((_DWORD *)mat + 6)
            && i[6].__next_ == v8
            && *(float *)&i[8].__next_ == *(float *)v10.m128i_i32
            && *((float *)&i[8].__next_ + 1) == *(float *)v14.m128i_i32 )
          {
            return (const RBX::Graphics::ObjectExporter::ExporterMaterial *)&std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial>>::find<RBX::Graphics::ObjectExporter::ExporterMaterial>(
                                                                               v37,
                                                                               mat).__node_[2];
          }
        }
      }
    }
    v23 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *)operator new(0x60u);
    RBX::Graphics::ObjectExporter::ExporterMaterial::ExporterMaterial(
      (RBX::Graphics::ObjectExporter::ExporterMaterial *)&v23[2],
      mat);
    v23[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *>::__next_pointer)v17;
    v23->__next_ = 0;
    v24 = *((_QWORD *)this + 16) + 1LL;
    if ( v24 < 0 )
      v25 = (float)(int)(((unsigned __int64)v24 >> 1) | v24 & 1) + (float)(int)(((unsigned __int64)v24 >> 1) | v24 & 1);
    else
      v25 = (float)(int)v24;
    if ( (v18 & 0x8000000000000000LL) != 0LL )
    {
      v26 = (float)(int)((v18 >> 1) | v18 & 1) + (float)(int)((v18 >> 1) | v18 & 1);
      v27 = *((float *)this + 34);
    }
    else
    {
      v26 = (float)(int)v18;
      v27 = *((float *)this + 34);
      if ( !v18 )
        goto LABEL_35;
    }
    if ( v25 <= (float)(v26 * v27) )
    {
      v17 = v2;
      goto LABEL_46;
    }
LABEL_35:
    v28 = v23;
    v29 = v18 < 3 || (v18 & (v18 - 1)) != 0;
    v30 = (2 * v18) | v29;
    v31 = ceilf(v25 / v27);
    v32 = (unsigned int)(int)v31;
    if ( v31 >= 9.223372e18 )
      v32 = (unsigned int)(int)(float)(v31 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v30 >= v32 )
      v32 = v30;
    std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial>>::rehash(
      v37,
      v32);
    v18 = *((_QWORD *)this + 14);
    v23 = v28;
    if ( (v18 & (v18 - 1)) != 0 )
    {
      if ( v17 >= v18 )
        v17 %= v18;
    }
    else
    {
      v17 &= v18 - 1;
    }
LABEL_46:
    value = v37->__bucket_list_.__ptr_.__value_;
    v34 = v37->__bucket_list_.__ptr_.__value_[v17];
    if ( v34 )
    {
      v23->__next_ = v34->__next_;
    }
    else
    {
      v23->__next_ = *(std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *>::__next_pointer *)((char *)this + 120);
      *((_QWORD *)this + 15) = v23;
      value[v17] = (std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *)((char *)this + 120);
      if ( !v23->__next_ )
      {
LABEL_55:
        ++*((_QWORD *)this + 16);
        return (const RBX::Graphics::ObjectExporter::ExporterMaterial *)&std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial>>::find<RBX::Graphics::ObjectExporter::ExporterMaterial>(
                                                                           v37,
                                                                           mat).__node_[2];
      }
      v35 = (unsigned __int64)v23->__next_[1].__next_;
      if ( (v18 & (v18 - 1)) != 0 )
      {
        if ( v35 >= v18 )
          v35 %= v18;
      }
      else
      {
        v35 &= v18 - 1;
      }
      v34 = (std::__hash_node_base<std::__hash_node<RBX::Graphics::ObjectExporter::ExporterMaterial,void *> *> *)&v37->__bucket_list_.__ptr_.__value_[v35];
    }
    v34->__next_ = v23;
    goto LABEL_55;
  }
  return (const RBX::Graphics::ObjectExporter::ExporterMaterial *)&std::__hash_table<RBX::Graphics::ObjectExporter::ExporterMaterial,RBX::Graphics::ObjectExporter::MaterialHasher,std::equal_to<RBX::Graphics::ObjectExporter::ExporterMaterial>,std::allocator<RBX::Graphics::ObjectExporter::ExporterMaterial>>::find<RBX::Graphics::ObjectExporter::ExporterMaterial>(
                                                                     v37,
                                                                     mat).__node_[2];
}


// Address: 0x20e7160 | Name: _ZN3RBX8Graphics14ObjectExporter11processPartEPNS_12PartInstanceEPNS_5DecalE
void __fastcall RBX::Graphics::ObjectExporter::processPart(
        RBX::Graphics::ObjectExporter *this,
        RBX::PartInstance *part,
        RBX::Decal *decal)
{
  float v3; // xmm1_4
  RBX::Humanoid *Humanoid; // rax
  RBX::HumanoidIdentifier **v6; // rbx
  RBX::HumanoidIdentifier *v7; // r12
  unsigned int v8; // eax
  unsigned int v9; // ebp
  int v10; // eax
  const RBX::HumanoidIdentifier *v11; // rdx
  unsigned int v12; // ebx
  int v13; // r13d
  const RBX::AsyncResult::Dependency *v14; // r12
  RBX::AsyncResult::Dependency *v15; // rbp
  int v16; // r15d
  boost::shared_ptr<RBX::FileMeshData> v17; // xmm0
  G3D::Color4 v18; // xmm1
  boost::detail::sp_counted_base *pi; // r14
  boost::shared_ptr<RBX::CSGMesh> si128; // xmm0
  boost::detail::sp_counted_base *v21; // r14
  volatile signed __int32 *v22; // r14
  volatile signed __int32 *v23; // r14
  RBX::Graphics::ObjectExporter *v24; // r15
  RBX::PartInstance *v25; // rbx
  RBX::Decal *v26; // r12
  RBX::HumanoidIdentifier *v27; // rbp
  __int64 v28; // rcx
  RBX::Graphics::VisualEngine *v29; // r14
  RBX::Vector4 v30; // xmm0
  unsigned __int64 v31; // rax
  __int64 v32; // r14
  const RBX::Graphics::Technique *v33; // rbx
  unsigned int DiffuseMapStage; // eax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rbx
  boost::detail::sp_counted_base *v36; // rcx
  __int64 v37; // r12
  unsigned int v38; // ebx
  RBX::Graphics::ObjectExporter *v39; // r14
  __int64 v40; // rax
  unsigned int v41; // ebp
  unsigned int v42; // r15d
  int Specular; // r13d
  int v44; // r13d
  __int64 v45; // rax
  __m128i v46; // xmm0
  float v47; // xmm1_4
  volatile signed __int32 *v48; // r13
  int *p_rel_time; // rsi
  const RBX::Graphics::ObjectExporter::ExporterMaterial *MutualMaterial; // rax
  unsigned __int8 *v51; // rdx
  __int64 v52; // rcx
  RBX::Decal *v53; // r15
  volatile signed __int32 *v54; // rbx
  RBX::HumanoidIdentifier *v55; // rbx
  unsigned __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdi
  char *v59; // rax
  int v60; // edx
  void *v61; // rcx
  size_t v62; // r8
  const void *v63; // r9
  __int64 v64; // rbp
  __int64 v65; // rax
  __int64 v66; // rax
  unsigned __int64 v67; // r11
  unsigned __int64 v68; // r10
  unsigned __int64 v69; // rax
  __int64 v70; // rax
  float v71; // xmm3_4
  boost::detail::sp_counted_base *v72; // rbx
  boost::detail::sp_counted_base *v73; // rbx
  boost::detail::sp_counted_base *v74; // rbx
  RBX::AsyncResult::Dependency *v75; // rbx
  RBX::AsyncResult::Dependency *v76; // rax
  RBX::AsyncResult::Dependency *v77; // rbp
  RBX::AsyncResult::Dependency *v78; // rdi
  unsigned __int64 v79; // rcx
  unsigned __int64 v80; // rcx
  __m128i v81; // xmm8
  unsigned __int64 v82; // r8
  __m128 v83; // xmm5
  __m128 v84; // xmm4
  __m128 v85; // xmm7
  __m128 v86; // xmm1
  __m128 v87; // xmm1
  bool ignoreDecalsOut; // [rsp+7h] [rbp-381h] BYREF
  RBX::PartInstance *v89; // [rsp+8h] [rbp-380h]
  int v90[4]; // [rsp+10h] [rbp-378h] BYREF
  void *v91; // [rsp+20h] [rbp-368h]
  RBX::HumanoidIdentifier *v92; // [rsp+30h] [rbp-358h]
  unsigned int flags; // [rsp+3Ch] [rbp-34Ch]
  RBX::Part rel_time; // [rsp+40h] [rbp-348h] BYREF
  int v95; // [rsp+A8h] [rbp-2E0h] BYREF
  RBX::AsyncResult::Dependency *d[2]; // [rsp+B0h] [rbp-2D8h]
  __int64 v97; // [rsp+C0h] [rbp-2C8h]
  RBX::Decal *v98; // [rsp+C8h] [rbp-2C0h]
  RBX::Graphics::GeometryGenerator::Resources resources; // [rsp+D0h] [rbp-2B8h] BYREF
  _BYTE v100[16]; // [rsp+F8h] [rbp-290h] BYREF
  void *v101; // [rsp+108h] [rbp-280h]
  RBX::HumanoidIdentifier *v102; // [rsp+110h] [rbp-278h]
  RBX::Graphics::ObjectExporter *v103; // [rsp+118h] [rbp-270h]
  RBX::Graphics::MaterialGenerator::Result v104; // [rsp+120h] [rbp-268h] BYREF
  RBX::Graphics::GeometryGenerator::Options v105; // [rsp+148h] [rbp-240h] BYREF
  RBX::Graphics::GeometryGenerator::Options options; // [rsp+190h] [rbp-1F8h] BYREF
  RBX::Graphics::GeometryGenerator v107; // [rsp+1D8h] [rbp-1B0h] BYREF
  RBX::HumanoidIdentifier *v108[16]; // [rsp+220h] [rbp-168h] BYREF
  void *v109; // [rsp+2A0h] [rbp-E8h]
  void *v110; // [rsp+2A8h] [rbp-E0h]
  char v111; // [rsp+2B8h] [rbp-D0h]
  void *v112; // [rsp+2C8h] [rbp-C0h]
  char v113; // [rsp+2E0h] [rbp-A8h]
  void *v114; // [rsp+2F0h] [rbp-98h]
  char v115; // [rsp+308h] [rbp-80h]
  void *v116; // [rsp+318h] [rbp-70h]

  if ( RBX::PartInstance::getTransparencyUi(part) < 1.0 )
  {
    RBX::Graphics::GeometryGenerator::GeometryGenerator(&v107);
    Humanoid = RBX::Graphics::SceneUpdater::getHumanoid(part);
    v6 = v108;
    RBX::HumanoidIdentifier::HumanoidIdentifier((RBX::HumanoidIdentifier *)v108, Humanoid);
    v7 = v108[0];
    if ( !v108[0] )
      v6 = 0;
    ignoreDecalsOut = 0;
    v8 = RBX::Graphics::MaterialGenerator::createFlags(0, part, (const RBX::HumanoidIdentifier *)v6, &ignoreDecalsOut);
    if ( decal && ignoreDecalsOut )
    {
LABEL_133:
      if ( (v115 & 1) != 0 )
      {
        operator delete(v116);
        if ( (v113 & 1) == 0 )
        {
LABEL_135:
          if ( (v111 & 1) == 0 )
            goto LABEL_137;
          goto LABEL_136;
        }
      }
      else if ( (v113 & 1) == 0 )
      {
        goto LABEL_135;
      }
      operator delete(v114);
      if ( (v111 & 1) == 0 )
      {
LABEL_137:
        if ( v109 )
        {
          v110 = v109;
          operator delete(v109);
        }
        return;
      }
LABEL_136:
      operator delete(v112);
      goto LABEL_137;
    }
    v9 = v8 & 3;
    if ( !decal )
      v9 = v8;
    v10 = (unsigned __int8)(v9 & 0x20) >> 5;
    v103 = this;
    if ( !v10 && v7 )
      LOBYTE(v10) = RBX::HumanoidIdentifier::isPartHead((const RBX::HumanoidIdentifier *)v6, part);
    flags = v9;
    v98 = decal;
    v95 = 1;
    *(_OWORD *)d = 0;
    v97 = 0;
    v89 = part;
    v92 = (RBX::HumanoidIdentifier *)v6;
    v11 = (const RBX::HumanoidIdentifier *)v6;
    v12 = (unsigned __int8)v10;
    RBX::Graphics::GeometryGenerator::fetchResources(
      &resources,
      part,
      v11,
      (unsigned __int8)v10,
      (RBX::AsyncResult *)&v95,
      20.0,
      v3);
    v102 = v7;
    if ( !v95 && dword_2869FB0 > 0 )
    {
      v13 = 0;
      while ( 1 )
      {
        v14 = d[0];
        v15 = d[1];
        v16 = 0;
        if ( d[0] != d[1] )
        {
          do
          {
            v16 += RBX::AsyncResult::isNewContentAvailable(v14);
            v14 = (const RBX::AsyncResult::Dependency *)((char *)v14 + 32);
          }
          while ( v15 != v14 );
          v14 = d[0];
          v15 = d[1];
        }
        if ( (v15 - v14) >> 5 == v16 )
          break;
        *(_QWORD *)&rel_time.type = &stru_493E0;
        boost::this_thread::sleep<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>((const boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> *)&rel_time);
        if ( ++v13 >= dword_2869FB0 )
          goto LABEL_36;
      }
      RBX::Graphics::GeometryGenerator::fetchResources(
        (RBX::Graphics::GeometryGenerator::Resources *)&rel_time,
        v89,
        v92,
        v12,
        (RBX::AsyncResult *)&v95,
        20.0,
        v3);
      v17 = *(boost::shared_ptr<RBX::FileMeshData> *)&rel_time.type;
      v18 = 0;
      *(_OWORD *)&rel_time.type = 0;
      pi = resources.fileMeshData.pn.pi_;
      resources.fileMeshData = v17;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          v18 = 0;
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 3))(
              pi,
              *(double *)&v17.px,
              0.0);
            v18 = 0;
          }
        }
      }
      si128 = (boost::shared_ptr<RBX::CSGMesh>)_mm_load_si128((const __m128i *)&rel_time.color);
      rel_time.color = v18;
      v21 = resources.csgMeshData.pn.pi_;
      resources.csgMeshData = si128;
      if ( v21 )
      {
        if ( !_InterlockedSub(&v21->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
          if ( !_InterlockedSub(&v21->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
        }
      }
      v22 = *(volatile signed __int32 **)&rel_time.color.b;
      if ( *(_QWORD *)&rel_time.color.b )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&rel_time.color.b + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
      v23 = *(volatile signed __int32 **)&rel_time.gridSize.y;
      if ( *(_QWORD *)&rel_time.gridSize.y )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&rel_time.gridSize.y + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
      }
    }
LABEL_36:
    v24 = v103;
    v25 = v89;
    v26 = v98;
    v27 = v92;
    RBX::Graphics::MaterialGenerator::createMaterial(
      &v104,
      *(RBX::Graphics::MaterialGenerator **)(*((_QWORD *)v103 + 26) + 1816LL),
      v89,
      v98,
      v92,
      flags);
    if ( !v104.material.px
      || (RBX::Graphics::GeometryGenerator::Options::Options(
            &options,
            *((RBX::Graphics::VisualEngine **)v24 + 26),
            v25,
            v26,
            v104.flags),
          RBX::Graphics::GeometryGenerator::addInstance(&v107, v25, v26, &options, &resources, 0),
          !v107.mVertexCount)
      || v107.mIndexCount < 3 )
    {
LABEL_113:
      v72 = v104.material.pn.pi_;
      if ( v104.material.pn.pi_ )
      {
        if ( !_InterlockedSub(&v104.material.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 2))(v72);
          if ( !_InterlockedSub(&v72->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 3))(v72);
        }
      }
      v73 = resources.csgMeshData.pn.pi_;
      if ( resources.csgMeshData.pn.pi_ )
      {
        if ( !_InterlockedSub(&resources.csgMeshData.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 2))(v73);
          if ( !_InterlockedSub(&v73->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 3))(v73);
        }
      }
      v74 = resources.fileMeshData.pn.pi_;
      if ( resources.fileMeshData.pn.pi_ )
      {
        if ( !_InterlockedSub(&resources.fileMeshData.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 2))(v74);
          if ( !_InterlockedSub(&v74->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 3))(v74);
        }
      }
      v75 = d[0];
      if ( d[0] )
      {
        v76 = d[1];
        if ( d[1] == d[0] )
        {
          v78 = d[0];
        }
        else
        {
          do
          {
            v77 = (RBX::AsyncResult::Dependency *)((char *)v76 - 32);
            if ( (*((_BYTE *)v76 - 24) & 1) != 0 )
              operator delete(*((void **)v76 - 1));
            v76 = v77;
          }
          while ( v75 != v77 );
          v78 = d[0];
        }
        d[1] = v75;
        operator delete(v78);
      }
      goto LABEL_133;
    }
    *(_OWORD *)v90 = 0;
    v91 = 0;
    if ( v102 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)v27 + 88LL);
      if ( v28 )
      {
        RBX::Graphics::ObjectExporter::getUniqueModelName(
          (__int64)&rel_time,
          (__int64)v24,
          *(unsigned __int8 **)(v28 + 64));
        if ( (v90[0] & 1) != 0 )
        {
          *(_BYTE *)v91 = 0;
          *(_QWORD *)&v90[2] = 0;
        }
        else
        {
          LOWORD(v90[0]) = 0;
        }
      }
      else
      {
        RBX::Graphics::ObjectExporter::getUniqueModelName(
          (__int64)&rel_time,
          (__int64)v24,
          *(unsigned __int8 **)(*(_QWORD *)v27 + 64LL));
        if ( (v90[0] & 1) != 0 )
        {
          *(_BYTE *)v91 = 0;
          *(_QWORD *)&v90[2] = 0;
        }
        else
        {
          LOWORD(v90[0]) = 0;
        }
      }
    }
    else
    {
      RBX::Graphics::ObjectExporter::getUniqueModelName(
        (__int64)&rel_time,
        (__int64)v24,
        (unsigned __int8 *)v25->name.h.h);
      if ( (v90[0] & 1) != 0 )
      {
        *(_BYTE *)v91 = 0;
        *(_QWORD *)&v90[2] = 0;
      }
      else
      {
        LOWORD(v90[0]) = 0;
      }
    }
    std::string::reserve(v90, 0);
    v91 = *(void **)&rel_time.color.r;
    *(__m128i *)v90 = _mm_loadu_si128((const __m128i *)&rel_time);
    v29 = (RBX::Graphics::VisualEngine *)*((_QWORD *)v24 + 26);
    RBX::PartInstance::getPart(&rel_time, v25);
    RBX::Graphics::GeometryGenerator::Options::Options(
      &v105,
      v29,
      v25,
      v26,
      &rel_time.coordinateFrame,
      v104.flags,
      &v104.uvOffsetScale,
      0);
    options.cframe = v105.cframe;
    v30 = (RBX::Vector4)_mm_loadu_si128((const __m128i *)&v105.uvframe);
    options.uvframe = v30;
    options.extra = v105.extra;
    options.flags = v105.flags & 0xFFFFFFEF;
    RBX::Graphics::ObjectExporter::Model::Model(
      (RBX::Graphics::ObjectExporter::Model *)&rel_time,
      (const std::string *)v90,
      v107.mVertexCount,
      v107.mIndexCount,
      0);
    v31 = *((_QWORD *)v24 + 24);
    if ( v31 >= *((_QWORD *)v24 + 25) )
    {
      std::vector<RBX::Graphics::ObjectExporter::Model>::__push_back_slow_path<RBX::Graphics::ObjectExporter::Model>(
        (RBX::Graphics::ObjectExporter *)((char *)v24 + 184),
        (RBX::Graphics::ObjectExporter::Model *)&rel_time);
      if ( (rel_time.surfaceType.data[4] & 1) != 0 )
        operator delete(*(void **)&rel_time.coordinateFrame.rotation.elt[0][2]);
    }
    else
    {
      v30 = 0;
      *(_OWORD *)v31 = 0;
      *(_QWORD *)(v31 + 16) = 0;
      *(_OWORD *)v31 = *(_OWORD *)&rel_time.type;
      *(_QWORD *)(v31 + 16) = *(_QWORD *)&rel_time.color.r;
      memset(&rel_time, 0, 24);
      *(_OWORD *)(v31 + 24) = 0;
      *(_QWORD *)(v31 + 40) = 0;
      *(_OWORD *)(v31 + 24) = *(_OWORD *)&rel_time.color.b;
      *(_QWORD *)(v31 + 40) = *(_QWORD *)&rel_time.surfaceType.data[2];
      memset(&rel_time.color.b, 0, 24);
      *(_QWORD *)(v31 + 64) = *(_QWORD *)&rel_time.coordinateFrame.rotation.elt[0][2];
      *(_OWORD *)(v31 + 48) = *(_OWORD *)&rel_time.surfaceType.data[4];
      memset(&rel_time.surfaceType.data[4], 0, 24);
      *(_QWORD *)(v31 + 72) = *(_QWORD *)&rel_time.coordinateFrame.rotation.elt[1][1];
      *((_QWORD *)v24 + 24) += 80LL;
    }
    if ( *(_QWORD *)&rel_time.color.b )
    {
      *(_QWORD *)rel_time.surfaceType.data = *(_QWORD *)&rel_time.color.b;
      operator delete(*(void **)&rel_time.color.b);
    }
    if ( *(_QWORD *)&rel_time.type )
    {
      *(_QWORD *)&rel_time.gridSize.y = *(_QWORD *)&rel_time.type;
      operator delete(*(void **)&rel_time.type);
    }
    v32 = *((_QWORD *)v24 + 24);
    RBX::Graphics::GeometryGenerator::GeometryGenerator(
      (RBX::Graphics::GeometryGenerator *)&v105,
      *(RBX::Graphics::GeometryGenerator::Vertex **)(v32 - 80),
      0,
      *(unsigned __int16 **)(v32 - 56),
      0,
      0,
      0);
    RBX::Graphics::GeometryGenerator::addInstance(
      (RBX::Graphics::GeometryGenerator *)&v105,
      v25,
      v26,
      &options,
      &resources,
      0);
    std::string::basic_string(v100, v90);
    std::string::append(v100, "Mtl");
    v33 = *(const RBX::Graphics::Technique **)v104.material.px;
    if ( *(_QWORD *)v104.material.px == *((_QWORD *)v104.material.px + 1) )
      goto LABEL_64;
    DiffuseMapStage = RBX::Graphics::MaterialGenerator::getDiffuseMapStage();
    px = RBX::Graphics::Technique::getTexture(v33, DiffuseMapStage)->data.px;
    if ( !px )
      px = (boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *)&xmmword_2AB8328;
    if ( px->texture.px
      && *((_DWORD *)px->texture.px + 15) == 3
      && !RBX::Graphics::TextureManager::isFallbackTexture(
            *(RBX::Graphics::TextureManager **)(*((_QWORD *)v24 + 26) + 1632LL),
            &px->texture) )
    {
      v92 = (RBX::HumanoidIdentifier *)px->texture.px;
      v36 = px->texture.pn.pi_;
      if ( v36 )
        _InterlockedAdd(&v36->use_count_, 1u);
    }
    else
    {
LABEL_64:
      v92 = 0;
      v36 = 0;
    }
    v89 = (RBX::PartInstance *)v36;
    v37 = v32;
    v38 = *(_DWORD *)(*(_QWORD *)(v32 - 80) + 16LL);
    v39 = v24;
    v40 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v24 + 26) + 8LL) + 128LL))(*(_QWORD *)(*((_QWORD *)v24 + 26) + 8LL));
    v41 = HIWORD(v38);
    v42 = HIWORD(v38);
    if ( *(_BYTE *)(v40 + 56) )
      v41 = v38;
    else
      LOBYTE(v42) = v38;
    Specular = (int)RBX::Graphics::MaterialGenerator::getSpecular(RBX::PartMaterial::PLASTIC_MATERIAL);
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v39 + 26) + 1704LL) + 35LL) )
    {
      v30.x = (float)(__int16)Specular;
      v44 = Specular >> 16;
    }
    else
    {
      v45 = *(_QWORD *)(v37 - 80);
      v30.x = (float)*(unsigned __int8 *)(v45 + 21);
      v44 = *(unsigned __int8 *)(v45 + 22);
    }
    *(float *)&flags = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v30));
    if ( v89 )
      _InterlockedAdd(
        (volatile signed __int32 *)&v89->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    std::string::basic_string(&rel_time, v100);
    v46 = 0;
    *(float *)v46.m128i_i32 = (float)v44;
    v47 = *(float *)&flags * 0.0039215689;
    LODWORD(rel_time.color.b) = (v41 << 16) & 0xFF0000 | (unsigned __int8)v42 | v38 & 0xFF00FF00;
    *(_QWORD *)rel_time.surfaceType.data = v92;
    v48 = (volatile signed __int32 *)v89;
    *(_QWORD *)&rel_time.surfaceType.data[2] = v89;
    if ( v89 )
      _InterlockedAdd(
        (volatile signed __int32 *)&v89->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    *(float *)&rel_time.surfaceType.data[4] = v47;
    rel_time.surfaceType.data[5] = _mm_cvtsi128_si32(v46);
    memset(&rel_time.coordinateFrame, 0, 24);
    p_rel_time = (int *)&rel_time;
    MutualMaterial = RBX::Graphics::ObjectExporter::getMutualMaterial(
                       v39,
                       (const RBX::Graphics::ObjectExporter::ExporterMaterial *)&rel_time);
    v53 = v98;
    *(_QWORD *)(v37 - 8) = MutualMaterial;
    if ( *(_QWORD *)&rel_time.coordinateFrame.rotation.elt[0][0] )
    {
      *(_QWORD *)&rel_time.coordinateFrame.rotation.elt[0][2] = *(_QWORD *)&rel_time.coordinateFrame.rotation.elt[0][0];
      operator delete(*(void **)&rel_time.coordinateFrame.rotation.elt[0][0]);
    }
    v54 = *(volatile signed __int32 **)&rel_time.surfaceType.data[2];
    if ( *(_QWORD *)&rel_time.surfaceType.data[2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&rel_time.surfaceType.data[2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL))(v54);
        if ( !_InterlockedSub(v54 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
      }
    }
    if ( (rel_time.type & 1) != 0 )
      operator delete(*(void **)&rel_time.color.r);
    v55 = v92;
    if ( v48 )
    {
      if ( !_InterlockedSub(v48 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
        if ( !_InterlockedSub(v48 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
      }
    }
    if ( v55 )
    {
      if ( *((_QWORD *)v39 + 3) )
      {
        v56 = (21
             * ((265
               * ((~((unsigned __int64)v55 + ((unsigned __int64)v55 >> 3))
                 + (((_QWORD)v55 + ((unsigned __int64)v55 >> 3)) << 21))
                ^ ((~((unsigned __int64)v55 + ((unsigned __int64)v55 >> 3))
                  + (((_QWORD)v55 + ((unsigned __int64)v55 >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~((unsigned __int64)v55 + ((unsigned __int64)v55 >> 3))
                  + (((_QWORD)v55 + ((unsigned __int64)v55 >> 3)) << 21))
                 ^ ((~((unsigned __int64)v55 + ((unsigned __int64)v55 >> 3))
                   + (((_QWORD)v55 + ((unsigned __int64)v55 >> 3)) << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~((unsigned __int64)v55 + ((unsigned __int64)v55 >> 3))
                  + (((_QWORD)v55 + ((unsigned __int64)v55 >> 3)) << 21))
                 ^ ((~((unsigned __int64)v55 + ((unsigned __int64)v55 >> 3))
                   + (((_QWORD)v55 + ((unsigned __int64)v55 >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~((unsigned __int64)v55 + ((unsigned __int64)v55 >> 3))
                   + (((_QWORD)v55 + ((unsigned __int64)v55 >> 3)) << 21))
                  ^ ((~((unsigned __int64)v55 + ((unsigned __int64)v55 >> 3))
                    + (((_QWORD)v55 + ((unsigned __int64)v55 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v57 = 2147483649u * v56;
        v52 = *((_QWORD *)v39 + 2) - 1LL;
        v51 = (unsigned __int8 *)(v57 & v52);
        p_rel_time = *(int **)(*((_QWORD *)v39 + 6) + 8 * (v57 & v52));
        if ( p_rel_time )
        {
          while ( 1 )
          {
            p_rel_time = *(int **)p_rel_time;
            if ( !p_rel_time )
              break;
            v58 = *((_QWORD *)p_rel_time + 1);
            if ( v58 == v57 )
            {
              if ( *((RBX::HumanoidIdentifier **)p_rel_time + 2) == v55 )
                goto LABEL_96;
            }
            else if ( (unsigned __int8 *)(v52 & v58) != v51 )
            {
              break;
            }
          }
        }
      }
      *(_QWORD *)&rel_time.type = v55;
      v59 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture * const,std::string>>,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture *const,std::string > >,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *> > > *)((char *)v39 + 8),
                      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture *const,std::string > >,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *> > >::key_type *)&rel_time);
      p_rel_time = v90;
      std::string::operator=((soap *)(v59 + 8), (int)v90, v60, v61, v62, v63);
    }
LABEL_96:
    if ( !v53 || (v64 = *(_QWORD *)(v37 - 80), (v65 = *(_QWORD *)(v37 - 72) - v64) == 0) )
    {
LABEL_105:
      if ( v48 )
      {
        if ( !_InterlockedSub(v48 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, int *, unsigned __int8 *, __int64))(*(_QWORD *)v48 + 16LL))(
            v48,
            p_rel_time,
            v51,
            v52);
          if ( !_InterlockedSub(v48 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
        }
      }
      if ( (v100[0] & 1) != 0 )
        operator delete(v101);
      if ( (v90[0] & 1) != 0 )
        operator delete(v91);
      goto LABEL_113;
    }
    v66 = v65 >> 4;
    v67 = 0xAAAAAAAAAAAAAAABLL * v66;
    v68 = 1;
    if ( 0xAAAAAAAAAAAAAAABLL * v66 > 1 )
      v68 = 0xAAAAAAAAAAAAAAABLL * v66;
    if ( v68 >= 4 )
    {
      v79 = 1;
      if ( v67 > 1 )
        v79 = 0xAAAAAAAAAAAAAAABLL * v66;
      v80 = v79 - 1;
      p_rel_time = (int *)(48 * v80 + v64 + 8);
      v69 = 0;
      if ( (_DWORD)v80 != -1
        && !HIDWORD(v80)
        && !__CFADD__(48 * v80, v64)
        && is_mul_ok(0x30u, v80)
        && !__CFADD__(48 * v80, v64 + 4)
        && !__CFADD__(48 * v80, v64 + 8) )
      {
        v69 = v68 & 0xFFFFFFFFFFFFFFFCLL;
        v52 = (unsigned int)v68 & 0xFFFFFFFC;
        v51 = (unsigned __int8 *)(v64 + 158);
        v81 = _mm_load_si128((const __m128i *)&xmmword_3E9E80);
        v82 = v68 & 0xFFFFFFFFFFFFFFFCLL;
        do
        {
          p_rel_time = (int *)*(v51 - 144);
          v83 = _mm_mul_ps(
                  _mm_div_ps(
                    _mm_cvtepi32_ps(
                      _mm_add_epi32(
                        _mm_unpacklo_epi16(
                          _mm_unpacklo_epi8(
                            _mm_insert_epi16(
                              _mm_cvtsi32_si128(*(v51 - 145) | (*(v51 - 97) << 8)),
                              *(v51 - 49) | (*(v51 - 1) << 8),
                              1),
                            (__m128i)0LL),
                          (__m128i)0LL),
                        v81)),
                    (__m128)xmmword_3EA2E0),
                  (__m128)xmmword_3EA6F0);
          v84 = _mm_mul_ps(
                  _mm_div_ps(
                    _mm_cvtepi32_ps(
                      _mm_add_epi32(
                        _mm_unpacklo_epi16(
                          _mm_unpacklo_epi8(
                            _mm_insert_epi16(
                              _mm_cvtsi32_si128((unsigned int)p_rel_time | (*(v51 - 96) << 8)),
                              *(v51 - 48) | (*v51 << 8),
                              1),
                            (__m128i)0LL),
                          (__m128i)0LL),
                        v81)),
                    (__m128)xmmword_3EA2E0),
                  (__m128)xmmword_3EA6F0);
          v85 = _mm_add_ps(
                  _mm_movelh_ps(
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v51 - 158), (__m128)*(unsigned int *)(v51 - 110)),
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v51 - 62), (__m128)*(unsigned int *)(v51 - 14))),
                  _mm_mul_ps(
                    _mm_div_ps(
                      _mm_cvtepi32_ps(
                        _mm_add_epi32(
                          _mm_unpacklo_epi16(
                            _mm_unpacklo_epi8(
                              _mm_insert_epi16(
                                _mm_cvtsi32_si128(*(v51 - 146) | (*(v51 - 98) << 8)),
                                *(v51 - 50) | (*(v51 - 2) << 8),
                                1),
                              (__m128i)0LL),
                            (__m128i)0LL),
                          v81)),
                      (__m128)xmmword_3EA2E0),
                    (__m128)xmmword_3EA6F0));
          *(_DWORD *)(v51 - 158) = v85.m128_i32[0];
          *(_DWORD *)(v51 - 110) = _mm_shuffle_ps(v85, v85, 229).m128_u32[0];
          *(_DWORD *)(v51 - 62) = _mm_movehl_ps(v85, v85).m128_u32[0];
          *(_DWORD *)(v51 - 14) = _mm_shuffle_ps(v85, v85, 231).m128_u32[0];
          v86 = _mm_add_ps(
                  _mm_movelh_ps(
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v51 - 154), (__m128)*(unsigned int *)(v51 - 106)),
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v51 - 58), (__m128)*(unsigned int *)(v51 - 10))),
                  v83);
          *(_DWORD *)(v51 - 154) = v86.m128_i32[0];
          *(_DWORD *)(v51 - 106) = _mm_shuffle_ps(v86, v86, 229).m128_u32[0];
          *(_DWORD *)(v51 - 58) = _mm_movehl_ps(v86, v86).m128_u32[0];
          *(_DWORD *)(v51 - 10) = _mm_shuffle_ps(v86, v86, 231).m128_u32[0];
          v87 = _mm_add_ps(
                  _mm_movelh_ps(
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v51 - 150), (__m128)*(unsigned int *)(v51 - 102)),
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v51 - 54), (__m128)*(unsigned int *)(v51 - 6))),
                  v84);
          *(_DWORD *)(v51 - 150) = v87.m128_i32[0];
          *(_DWORD *)(v51 - 102) = _mm_shuffle_ps(v87, v87, 229).m128_u32[0];
          *(_DWORD *)(v51 - 54) = _mm_movehl_ps(v87, v87).m128_u32[0];
          *(_DWORD *)(v51 - 6) = _mm_shuffle_ps(v87, v87, 231).m128_u32[0];
          v51 += 192;
          v82 -= 4LL;
        }
        while ( v82 );
        if ( v68 == v69 )
          goto LABEL_105;
        goto LABEL_103;
      }
    }
    else
    {
      v69 = 0;
    }
    LODWORD(v52) = 0;
LABEL_103:
    LODWORD(v52) = v52 + 1;
    do
    {
      v70 = 48 * v69;
      v51 = (unsigned __int8 *)((unsigned int)*(unsigned __int8 *)(v64 + v70 + 14) - 127);
      v71 = (float)((float)(*(unsigned __int8 *)(v64 + v70 + 13) - 127) / 127.0) * 0.02;
      *(float *)(v64 + v70) = (float)((float)((float)(*(unsigned __int8 *)(v64 + v70 + 12) - 127) / 127.0) * 0.02)
                            + *(float *)(v64 + v70);
      *(float *)(v64 + v70 + 4) = v71 + *(float *)(v64 + v70 + 4);
      *(float *)(v64 + v70 + 8) = (float)((float)((float)(int)v51 / 127.0) * 0.02) + *(float *)(v64 + v70 + 8);
      v69 = (unsigned int)v52;
      v52 = (unsigned int)(v52 + 1);
    }
    while ( v67 > v69 );
    goto LABEL_105;
  }
}


// Address: 0x20e8400 | Name: _ZN3RBX8Graphics14ObjectExporter15processInstanceEPNS_8InstanceE
void __fastcall RBX::Graphics::ObjectExporter::processInstance(
        RBX::Graphics::ObjectExporter *this,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 *px; // r12
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rbp
  RBX::Decal *v8; // r13
  __int64 v9; // r14
  RBX::Reflection::ClassDescriptor *v10; // rax
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::Graphics::ObjectExporter::processPart(this, (RBX::PartInstance *)instance, 0);
      if ( ((__int64)instance[1].combinedSignal.head.px & 1) != 0 )
      {
        px = (__int64 *)instance->children.object.px;
        if ( px )
        {
          v5 = *px;
          if ( px[1] != *px )
          {
            v6 = 0;
            v7 = 0;
            do
            {
              v8 = *(RBX::Decal **)(v5 + v6);
              v9 = *((_QWORD *)v8 + 3);
              v10 = Class_getDescriptorPtr(0);
              if ( v8
                && *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364) )
              {
                RBX::Graphics::ObjectExporter::processPart(this, (RBX::PartInstance *)instance, v8);
              }
              ++v7;
              v5 = *px;
              v6 += 16;
            }
            while ( v7 < (px[1] - *px) >> 4 );
          }
        }
      }
    }
    v11 = instance->descriptor;
    v12 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
      RBX::Graphics::ObjectExporter::prepareSmoothTerrain(this, (RBX::MegaClusterInstance *)instance);
  }
}


// Address: 0x20e8530 | Name: _ZN3RBX8Graphics14ObjectExporter11computeAABBEv
RBX::AABox *__fastcall RBX::Graphics::ObjectExporter::computeAABB(
        RBX::AABox *__return_ptr retstr,
        RBX::Graphics::ObjectExporter *this)
{
  unsigned __int64 **v3; // rax
  unsigned __int64 **v4; // rcx
  __m128 v5; // xmm0
  float v6; // xmm1_4
  __m128 v7; // xmm3
  float v8; // xmm2_4
  unsigned __int64 *v9; // rsi
  __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  __m128 v15; // xmm4
  float v16; // xmm5_4

  v3 = (unsigned __int64 **)*((_QWORD *)this + 23);
  v4 = (unsigned __int64 **)*((_QWORD *)this + 24);
  if ( v3 == v4 )
  {
    *retstr = *G3D::AABox::zero();
  }
  else
  {
    v5 = (__m128)**v3;
    v6 = *((float *)*v3 + 2);
    v7 = v5;
    v8 = v6;
    do
    {
      v9 = *v3;
      v10 = (char *)v3[1] - (char *)*v3;
      if ( v10 )
      {
        v11 = 0xAAAAAAAAAAAAAAABLL * (v10 >> 4);
        v12 = 1;
        v13 = 0;
        do
        {
          v14 = 6 * v13;
          v15 = (__m128)v9[v14];
          v7 = _mm_min_ps(v7, v15);
          v16 = *(float *)&v9[v14 + 1];
          v8 = fminf(v8, v16);
          v5 = _mm_max_ps(v5, v15);
          v6 = fmaxf(v6, v16);
          v13 = v12++;
        }
        while ( v11 > v13 );
      }
      v3 += 10;
    }
    while ( v3 != v4 );
    _mm_storel_ps((double *)&retstr->lo.x, v7);
    retstr->lo.z = v8;
    _mm_storel_ps((double *)&retstr->hi.x, v5);
    retstr->hi.z = v6;
  }
  return retstr;
}


// Address: 0x20e8600 | Name: _ZN3RBX8Graphics14ObjectExporter8getImageEPNS0_7TextureERN3G3D6GImageE
bool __fastcall RBX::Graphics::ObjectExporter::getImage(
        RBX::Graphics::ObjectExporter *this,
        RBX::Graphics::Texture *tex,
        G3D::GImage *imgOut)
{
  RBX::Graphics::Texture::Format v4; // r13d
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  unsigned __int8 *v7; // r14
  bool v8; // bl
  unsigned int size; // [rsp+Ch] [rbp-5Ch]
  G3D::GImage *size_4; // [rsp+10h] [rbp-58h]
  G3D::GImage other; // [rsp+18h] [rbp-50h] BYREF

  v4 = *((_DWORD *)tex + 15);
  v5 = *((_DWORD *)tex + 16);
  v6 = *((_DWORD *)tex + 17);
  size = RBX::Graphics::Texture::getImageSize(v4, v5, v6);
  G3D::GImage::GImage(&other, v5, v6, 4);
  G3D::GImage::operator=(imgOut, &other);
  G3D::GImage::~GImage(&other);
  if ( (unsigned int)(v4 - 14) < 3 )
  {
    size_4 = imgOut;
    v7 = (unsigned __int8 *)operator new[](size);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::Graphics::Texture *, _QWORD, _QWORD, unsigned __int8 *, _QWORD))(*(_QWORD *)tex + 48LL))(
           tex,
           0,
           0,
           v7,
           size) )
    {
      RBX::Graphics::Image::decodeDXT(size_4->m_byte, v7, v5, v6, 1u, v4);
      operator delete[](v7);
      return 1;
    }
    operator delete[](v7);
    return 0;
  }
  if ( v4 != RBX::Graphics::Texture::Format::Format_RGBA8 )
    return 0;
  v8 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Graphics::Texture *, _QWORD, _QWORD, G3D::uint8 *, _QWORD))(*(_QWORD *)tex + 48LL))(
         tex,
         0,
         0,
         imgOut->m_byte,
         size) )
  {
    v8 = 1;
    if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 26) + 8LL) + 128LL))(*(_QWORD *)(*((_QWORD *)this + 26) + 8LL))
                  + 56) )
      G3D::GImage::swapRGB(imgOut);
  }
  return v8;
}


// Address: 0x20e8760 | Name: _ZN3RBX8Graphics14ObjectExporter12getBase64TexEPNS0_7TextureERNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
bool __fastcall RBX::Graphics::ObjectExporter::getBase64Tex(
        RBX::Graphics::ObjectExporter *this,
        RBX::Graphics::Texture *tex,
        std::string *strOut)
{
  base64<char,std::char_traits<char> >::noline v4; // cl
  bool v5; // bl
  G3D::GImage v7; // [rsp+0h] [rbp-98h] BYREF
  _BYTE v8[48]; // [rsp+20h] [rbp-78h] BYREF
  char *input; // [rsp+50h] [rbp-48h]
  int v10; // [rsp+58h] [rbp-40h]
  int v11; // [rsp+68h] [rbp-30h]

  G3D::GImage::GImage(&v7, 0, 0, 3);
  if ( RBX::Graphics::ObjectExporter::getImage(this, tex, &v7) )
  {
    G3D::BinaryOutput::BinaryOutput((G3D::BinaryOutput *)v8);
    G3D::BinaryOutput::setEndian((G3D::BinaryOutput *)v8, G3D::G3DEndian::G3D_LITTLE_ENDIAN);
    G3D::GImage::encode(&v7, G3D::GImage::Format::PNG, (G3D::BinaryOutput *)v8);
    base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::noline>(
      input,
      v10 + (__int64)v11,
      strOut,
      v4);
    G3D::BinaryOutput::~BinaryOutput((G3D::BinaryOutput *)v8);
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  G3D::GImage::~GImage(&v7);
  return v5;
}


// Address: 0x20e8830 | Name: _ZN3RBX8Graphics14ObjectExporter11saveTextureERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEPNS0_7TextureE
bool __fastcall RBX::Graphics::ObjectExporter::saveTexture(
        RBX::Graphics::ObjectExporter *this,
        const std::string *filename,
        RBX::Graphics::Texture *tex)
{
  bool v4; // bp
  const char *v5; // rdi
  char v7; // [rsp+8h] [rbp-210h] BYREF
  char v8; // [rsp+9h] [rbp-20Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-200h]
  G3D::GImage imgOut; // [rsp+20h] [rbp-1F8h] BYREF
  _BYTE v11[48]; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v12; // [rsp+70h] [rbp-1A8h]
  int v13; // [rsp+78h] [rbp-1A0h]
  int v14; // [rsp+88h] [rbp-190h]
  __int64 (__fastcall **v15)(); // [rsp+98h] [rbp-180h] BYREF
  _BYTE v16[120]; // [rsp+A0h] [rbp-178h] BYREF
  FILE *v17; // [rsp+118h] [rbp-100h]
  int v18; // [rsp+138h] [rbp-E0h]
  _QWORD v19[18]; // [rsp+148h] [rbp-D0h] BYREF
  int v20; // [rsp+1D8h] [rbp-40h]
  unsigned __int64 v21; // [rsp+1E0h] [rbp-38h]

  v21 = __readfsqword(0x28u);
  G3D::GImage::GImage(&imgOut, 0, 0, 3);
  if ( !RBX::Graphics::ObjectExporter::getImage(this, tex, &imgOut) )
  {
    v4 = 0;
    goto LABEL_12;
  }
  G3D::BinaryOutput::BinaryOutput((G3D::BinaryOutput *)v11);
  G3D::BinaryOutput::setEndian((G3D::BinaryOutput *)v11, G3D::G3DEndian::G3D_LITTLE_ENDIAN);
  G3D::GImage::encode(&imgOut, G3D::GImage::Format::PNG, (G3D::BinaryOutput *)v11);
  RBX::utf8_decode(&v7, filename);
  v15 = (__int64 (__fastcall **)())&off_2879458;
  v19[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)v19, v16);
  v19[17] = 0;
  v20 = -1;
  v15 = &off_28793E0;
  v19[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)v16);
  if ( !v17 )
  {
    v5 = (v7 & 1) != 0 ? (const char *)ptr : &v8;
    v17 = fopen(v5, "wb");
    if ( v17 )
    {
      v18 = 20;
      if ( (v7 & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  std::ios_base::clear((std::ios_base *)&v16[(_QWORD)*(v15 - 3) - 8], *(_DWORD *)&v16[(_QWORD)*(v15 - 3) + 24] | 4);
  if ( (v7 & 1) != 0 )
LABEL_4:
    operator delete(ptr);
LABEL_5:
  if ( (v16[(_QWORD)*(v15 - 3) + 24] & 5) != 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    std::ostream::write(&v15, v12, v13 + (__int64)v14);
  }
  v15 = &off_28793E0;
  v19[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)v16);
  std::ostream::~ostream(&v15, off_2879428);
  std::ios::~ios();
  G3D::BinaryOutput::~BinaryOutput((G3D::BinaryOutput *)v11);
LABEL_12:
  G3D::GImage::~GImage(&imgOut);
  return v4;
}


// Address: 0x20e8b30 | Name: _ZN3RBX8Graphics17ObjectExporterObj9exportObjERNSt3__113basic_ostreamIcNS2_11char_traitsIcEEEEb
void __fastcall RBX::Graphics::ObjectExporterObj::exportObj(
        RBX::Graphics::ObjectExporterObj *this,
        std::ostream *exportStream,
        bool encodeBase64)
{
  _BOOL4 v3; // r15d
  RBX::Graphics::ObjectExporterObj *v4; // r12
  unsigned __int8 *v5; // r15
  unsigned int v6; // r12d
  std::ostream *v7; // rbp
  const char *v8; // rsi
  size_t v9; // rdx
  std::ostream *p_exportFile; // rdi
  __int64 v11; // rcx
  bool v12; // zf
  unsigned __int64 v13; // r14
  __int64 *v14; // rbp
  __int64 v15; // rdx
  unsigned int v16; // ebx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r14
  __int64 *v19; // rbx
  __int64 v20; // rcx
  unsigned int v21; // ebp
  unsigned __int64 v22; // rdx
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  float v25; // xmm2_4
  __int64 v26; // rdx
  __int64 *v27; // r15
  __int64 v28; // rax
  unsigned int v29; // r14d
  unsigned __int64 v30; // rcx
  __int64 v31; // rcx
  std::ostream *v32; // rax
  std::ostream *v33; // rax
  std::ostream *v34; // rax
  std::ostream *v35; // rax
  unsigned __int64 v36; // rdx
  const char *v37; // rsi
  size_t v38; // rdx
  std::ostream *v39; // rdi
  __int64 v40; // rax
  unsigned __int64 v41; // rbx
  _QWORD *v42; // rbp
  const unsigned __int16 *v43; // rcx
  unsigned __int64 v44; // r15
  __int64 *v45; // r15
  std::ostream *v46; // rax
  unsigned __int64 v47; // rdx
  const char *v48; // rsi
  size_t v49; // rdx
  std::ostream *v50; // rdi
  __int64 v51; // rdx
  unsigned int v52; // ebp
  unsigned __int64 v53; // rcx
  __int64 v54; // rcx
  unsigned int v55; // ebp
  unsigned __int64 v56; // rdx
  __m128 v57; // xmm0
  __m128 v58; // xmm1
  float v59; // xmm2_4
  __int64 v60; // rax
  unsigned int v61; // ebp
  unsigned __int64 v62; // rcx
  __int64 v63; // rcx
  std::ostream *v64; // rax
  std::ostream *v65; // rax
  std::ostream *v66; // rax
  std::ostream *v67; // rax
  unsigned __int8 *v68; // rsi
  unsigned __int64 v69; // rdx
  size_t v70; // rdx
  const char *v71; // rsi
  std::ostream *v72; // rdi
  RBX::Graphics::ObjectExporterObj *v73; // rbp
  const unsigned __int16 *v74; // rcx
  unsigned __int64 v75; // r12
  char v76; // bp
  const char *p_input; // rbx
  base64<char,std::char_traits<char> >::noline v78; // cl
  size_t v79; // rsi
  const char *v80; // rsi
  size_t v81; // rdx
  char __str[16]; // [rsp+0h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1B8h]
  float v84; // [rsp+20h] [rbp-1A8h]
  float v85; // [rsp+24h] [rbp-1A4h]
  unsigned int offset[3]; // [rsp+28h] [rbp-1A0h]
  _BOOL4 v87; // [rsp+34h] [rbp-194h]
  std::ostream *__os; // [rsp+38h] [rbp-190h]
  char v89; // [rsp+40h] [rbp-188h] BYREF
  char input; // [rsp+41h] [rbp-187h] BYREF
  void *v91; // [rsp+50h] [rbp-178h]
  _BYTE v92[8]; // [rsp+58h] [rbp-170h] BYREF
  size_t v93; // [rsp+60h] [rbp-168h]
  void *v94; // [rsp+68h] [rbp-160h]
  __int64 *v95; // [rsp+70h] [rbp-158h]
  __int64 v96; // [rsp+78h] [rbp-150h]
  __int128 v97; // [rsp+80h] [rbp-148h] BYREF
  int *exportFile; // [rsp+90h] [rbp-138h] BYREF
  _QWORD v99[8]; // [rsp+98h] [rbp-130h] BYREF
  __int128 v100; // [rsp+D8h] [rbp-F0h]
  void *v101[2]; // [rsp+E8h] [rbp-E0h]
  int v102; // [rsp+F8h] [rbp-D0h]
  _QWORD v103[18]; // [rsp+100h] [rbp-C8h] BYREF
  int v104; // [rsp+190h] [rbp-38h]

  v3 = encodeBase64;
  v4 = this;
  v103[0] = &off_2875320;
  v97 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v103, v99);
  v103[17] = 0;
  v104 = -1;
  *(_QWORD *)&v97 = &off_28751B0;
  v103[0] = off_2875200;
  exportFile = &off_28751D8;
  std::streambuf::basic_streambuf(v99);
  v87 = v3;
  __os = (std::ostream *)exportStream;
  v99[0] = &off_28753A8;
  *(_OWORD *)v101 = 0;
  v100 = 0;
  v102 = 24;
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 26) + 1704LL) + 35LL) )
  {
    v5 = (unsigned __int8 *)*((_QWORD *)this + 15);
    if ( v5 )
    {
      v6 = 1;
      do
      {
        v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "g ", 2u);
        std::operator+<char>((__int64)__str, v5 + 16, "_Obj");
        if ( (__str[0] & 1) != 0 )
        {
          v8 = (const char *)ptr;
          v9 = *(_QWORD *)&__str[8];
        }
        else
        {
          v9 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
          v8 = &__str[1];
        }
        p_exportFile = std::__put_character_sequence<char,std::char_traits<char>>(v7, v8, v9);
        std::__put_character_sequence<char,std::char_traits<char>>(p_exportFile, "\n\n", 2u);
        v95 = (__int64 *)(v5 + 16);
        if ( (__str[0] & 1) != 0 )
        {
          p_exportFile = (std::ostream *)ptr;
          operator delete(ptr);
        }
        v11 = *((_QWORD *)v5 + 9);
        v12 = *((_QWORD *)v5 + 10) == v11;
        *(_QWORD *)offset = v5;
        if ( !v12 )
        {
          v13 = 0;
          do
          {
            v14 = *(__int64 **)(v11 + 8 * v13);
            v15 = *v14;
            if ( v14[1] != *v14 )
            {
              v16 = 1;
              v17 = 0;
              do
              {
                RBX::Graphics::ObjectExporterObj::exportVector(
                  p_exportFile,
                  &exportFile,
                  "v",
                  (const RBX::Vector3 *)(v15 + 48 * v17));
                v17 = v16;
                v15 = *v14;
                ++v16;
              }
              while ( 0xAAAAAAAAAAAAAAABLL * ((v14[1] - *v14) >> 4) > v17 );
            }
            p_exportFile = (std::ostream *)&exportFile;
            std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
            ++v13;
            v11 = *((_QWORD *)v5 + 9);
          }
          while ( v13 < (*((_QWORD *)v5 + 10) - v11) >> 3 );
          if ( *((_QWORD *)v5 + 10) != v11 )
          {
            v18 = 0;
            do
            {
              v19 = *(__int64 **)(v11 + 8 * v18);
              v20 = *v19;
              if ( v19[1] != *v19 )
              {
                v21 = 1;
                v22 = 0;
                do
                {
                  v23 = 0;
                  v24 = 0;
                  v23.m128_f32[0] = (float)(*(unsigned __int8 *)(v20 + 48 * v22 + 12) - 127) / 127.0;
                  v24.m128_f32[0] = (float)(*(unsigned __int8 *)(v20 + 48 * v22 + 13) - 127) / 127.0;
                  v25 = (float)(*(unsigned __int8 *)(v20 + 48 * v22 + 14) - 127) / 127.0;
                  _mm_storel_ps((double *)__str, _mm_unpacklo_ps(v23, v24));
                  *(float *)&__str[8] = v25;
                  RBX::Graphics::ObjectExporterObj::exportVector(
                    (RBX::Graphics::ObjectExporterObj *)&exportFile,
                    &exportFile,
                    "vn",
                    (const RBX::Vector3 *)__str);
                  v22 = v21;
                  v20 = *v19;
                  ++v21;
                }
                while ( 0xAAAAAAAAAAAAAAABLL * ((v19[1] - *v19) >> 4) > v22 );
              }
              std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
              ++v18;
              v11 = *((_QWORD *)v5 + 9);
            }
            while ( v18 < (*((_QWORD *)v5 + 10) - v11) >> 3 );
            if ( *((_QWORD *)v5 + 10) != v11 )
            {
              v26 = 0;
              do
              {
                v96 = v26;
                v27 = *(__int64 **)(v11 + 8 * v26);
                v28 = *v27;
                if ( v27[1] != *v27 )
                {
                  v29 = 1;
                  v30 = 0;
                  do
                  {
                    v31 = 48 * v30;
                    v85 = *(float *)(v28 + v31 + 24);
                    v84 = 1.0 - *(float *)(v28 + v31 + 28);
                    v32 = std::__put_character_sequence<char,std::char_traits<char>>(
                            (std::ostream *)&exportFile,
                            "vt",
                            2u);
                    std::__put_character_sequence<char,std::char_traits<char>>(v32, " ", 1u);
                    v33 = (std::ostream *)std::ostream::operator<<(&exportFile, v85);
                    std::__put_character_sequence<char,std::char_traits<char>>(v33, " ", 1u);
                    v34 = (std::ostream *)std::ostream::operator<<(&exportFile, v84);
                    std::__put_character_sequence<char,std::char_traits<char>>(v34, " ", 1u);
                    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
                    v30 = v29;
                    v28 = *v27;
                    ++v29;
                  }
                  while ( 0xAAAAAAAAAAAAAAABLL * ((v27[1] - *v27) >> 4) > v30 );
                }
                std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
                v26 = v96 + 1;
                v5 = *(unsigned __int8 **)offset;
                v11 = *(_QWORD *)(*(_QWORD *)offset + 72LL);
              }
              while ( v96 + 1 < (unsigned __int64)((*(_QWORD *)(*(_QWORD *)offset + 80LL) - v11) >> 3) );
            }
          }
        }
        v35 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "usemtl ", 7u);
        v36 = v5[16];
        if ( (v36 & 1) != 0 )
        {
          v37 = (const char *)*((_QWORD *)v5 + 4);
          v38 = *((_QWORD *)v5 + 3);
        }
        else
        {
          v37 = (char *)v95 + 1;
          v38 = v36 >> 1;
        }
        v39 = std::__put_character_sequence<char,std::char_traits<char>>(v35, v37, v38);
        std::__put_character_sequence<char,std::char_traits<char>>(v39, "\n\n", 2u);
        v40 = *((_QWORD *)v5 + 9);
        if ( *((_QWORD *)v5 + 10) != v40 )
        {
          v41 = 0;
          do
          {
            v42 = *(_QWORD **)(v40 + 8 * v41);
            v43 = (const unsigned __int16 *)v42[3];
            if ( (const unsigned __int16 *)v42[4] != v43 )
            {
              LODWORD(v44) = 0;
              do
              {
                RBX::Graphics::ObjectExporterObj::exportIndices(v39, &exportFile, "f", v43, v44, v6);
                v44 = (unsigned int)(v44 + 3);
                v43 = (const unsigned __int16 *)v42[3];
              }
              while ( (__int64)(v42[4] - (_QWORD)v43) >> 1 > v44 );
            }
            v39 = (std::ostream *)&exportFile;
            std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
            v6 += -1431655765 * ((v42[1] - *v42) >> 4);
            ++v41;
            v5 = *(unsigned __int8 **)offset;
            v40 = *(_QWORD *)(*(_QWORD *)offset + 72LL);
          }
          while ( v41 < (*(_QWORD *)(*(_QWORD *)offset + 80LL) - v40) >> 3 );
        }
        v5 = *(unsigned __int8 **)v5;
      }
      while ( v5 );
    }
  }
  else
  {
    v45 = (__int64 *)*((_QWORD *)this + 23);
    if ( v45 != *((__int64 **)this + 24) )
    {
      offset[0] = 1;
      do
      {
        v46 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "g ", 2u);
        v47 = *((unsigned __int8 *)v45 + 48);
        if ( (v47 & 1) != 0 )
        {
          v48 = (const char *)v45[8];
          v49 = v45[7];
        }
        else
        {
          v48 = (char *)v45 + 49;
          v49 = v47 >> 1;
        }
        v50 = std::__put_character_sequence<char,std::char_traits<char>>(v46, v48, v49);
        std::__put_character_sequence<char,std::char_traits<char>>(v50, "\n\n", 2u);
        v51 = *v45;
        if ( v45[1] != *v45 )
        {
          v52 = 1;
          v53 = 0;
          do
          {
            RBX::Graphics::ObjectExporterObj::exportVector(
              v50,
              &exportFile,
              "v",
              (const RBX::Vector3 *)(v51 + 48 * v53));
            v53 = v52;
            v51 = *v45;
            ++v52;
          }
          while ( 0xAAAAAAAAAAAAAAABLL * ((v45[1] - *v45) >> 4) > v53 );
        }
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
        v54 = *v45;
        if ( v45[1] != *v45 )
        {
          v55 = 1;
          v56 = 0;
          do
          {
            v57 = 0;
            v58 = 0;
            v57.m128_f32[0] = (float)(*(unsigned __int8 *)(v54 + 48 * v56 + 12) - 127) / 127.0;
            v58.m128_f32[0] = (float)(*(unsigned __int8 *)(v54 + 48 * v56 + 13) - 127) / 127.0;
            v59 = (float)(*(unsigned __int8 *)(v54 + 48 * v56 + 14) - 127) / 127.0;
            _mm_storel_ps((double *)__str, _mm_unpacklo_ps(v57, v58));
            *(float *)&__str[8] = v59;
            RBX::Graphics::ObjectExporterObj::exportVector(
              (RBX::Graphics::ObjectExporterObj *)&exportFile,
              &exportFile,
              "vn",
              (const RBX::Vector3 *)__str);
            v56 = v55;
            v54 = *v45;
            ++v55;
          }
          while ( 0xAAAAAAAAAAAAAAABLL * ((v45[1] - *v45) >> 4) > v56 );
        }
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
        v60 = *v45;
        if ( v45[1] != *v45 )
        {
          v61 = 1;
          v62 = 0;
          do
          {
            v63 = 48 * v62;
            v85 = *(float *)(v60 + v63 + 24);
            v84 = 1.0 - *(float *)(v60 + v63 + 28);
            v64 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "vt", 2u);
            std::__put_character_sequence<char,std::char_traits<char>>(v64, " ", 1u);
            v65 = (std::ostream *)std::ostream::operator<<(&exportFile, v85);
            std::__put_character_sequence<char,std::char_traits<char>>(v65, " ", 1u);
            v66 = (std::ostream *)std::ostream::operator<<(&exportFile, v84);
            std::__put_character_sequence<char,std::char_traits<char>>(v66, " ", 1u);
            std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
            v62 = v61;
            v60 = *v45;
            ++v61;
          }
          while ( 0xAAAAAAAAAAAAAAABLL * ((v45[1] - *v45) >> 4) > v62 );
        }
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
        v67 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "usemtl ", 7u);
        v68 = (unsigned __int8 *)v45[9];
        v69 = *v68;
        if ( (v69 & 1) != 0 )
        {
          v70 = *((_QWORD *)v68 + 1);
          v71 = (const char *)*((_QWORD *)v68 + 2);
        }
        else
        {
          v71 = (const char *)(v68 + 1);
          v70 = v69 >> 1;
        }
        v72 = std::__put_character_sequence<char,std::char_traits<char>>(v67, v71, v70);
        std::__put_character_sequence<char,std::char_traits<char>>(v72, "\n\n", 2u);
        v73 = v4;
        v74 = (const unsigned __int16 *)v45[3];
        if ( (const unsigned __int16 *)v45[4] != v74 )
        {
          LODWORD(v75) = 0;
          do
          {
            RBX::Graphics::ObjectExporterObj::exportIndices(v72, &exportFile, "f", v74, v75, offset[0]);
            v75 = (unsigned int)(v75 + 3);
            v74 = (const unsigned __int16 *)v45[3];
          }
          while ( (v45[4] - (__int64)v74) >> 1 > v75 );
        }
        std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n", 1u);
        v4 = v73;
        offset[0] += -1431655765 * ((unsigned __int64)(v45[1] - *v45) >> 4);
        v45 += 10;
      }
      while ( v45 != *((__int64 **)v73 + 24) );
    }
  }
  if ( v87 )
  {
    *(_OWORD *)__str = 0;
    ptr = 0;
    std::stringbuf::str((__int64)&v89, (__int64)v99);
    v76 = v89;
    p_input = (const char *)v91;
    std::stringbuf::str((__int64)v92, (__int64)v99);
    if ( (v76 & 1) == 0 )
      p_input = &input;
    if ( (v92[0] & 1) != 0 )
      v79 = v93;
    else
      v79 = (unsigned __int64)v92[0] >> 1;
    base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::noline>(
      p_input,
      v79,
      (std::string *)__str,
      v78);
    if ( (v92[0] & 1) != 0 )
      operator delete(v94);
    if ( (v89 & 1) != 0 )
      operator delete(v91);
    if ( (__str[0] & 1) != 0 )
    {
      v80 = (const char *)ptr;
      v81 = *(_QWORD *)&__str[8];
    }
    else
    {
      v81 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
      v80 = &__str[1];
    }
    std::__put_character_sequence<char,std::char_traits<char>>(__os, v80, v81);
    if ( (__str[0] & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    std::ostream::operator<<(__os, v99);
  }
  *(_QWORD *)&v97 = &off_28751B0;
  v103[0] = off_2875200;
  exportFile = &off_28751D8;
  v99[0] = &off_28753A8;
  if ( (v100 & 1) != 0 )
    operator delete(v101[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v97, off_2875218);
  std::ios::~ios();
}


// Address: 0x20e96f0 | Name: _ZN3RBX8Graphics17ObjectExporterObj12exportVectorERNSt3__113basic_ostreamIcNS2_11char_traitsIcEEEEPKcRKN3G3D7Vector3E
void __fastcall RBX::Graphics::ObjectExporterObj::exportVector(
        RBX::Graphics::ObjectExporterObj *this,
        std::ostream *exportFile,
        const char *keyWord,
        const RBX::Vector3 *v)
{
  size_t v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax

  v6 = strlen(keyWord);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, keyWord, v6);
  std::__put_character_sequence<char,std::char_traits<char>>(v7, " ", 1u);
  v8 = (std::ostream *)std::ostream::operator<<(exportFile, v->x);
  std::__put_character_sequence<char,std::char_traits<char>>(v8, " ", 1u);
  v9 = (std::ostream *)std::ostream::operator<<(exportFile, v->y);
  std::__put_character_sequence<char,std::char_traits<char>>(v9, " ", 1u);
  v10 = (std::ostream *)std::ostream::operator<<(exportFile, v->z);
  std::__put_character_sequence<char,std::char_traits<char>>(v10, " ", 1u);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, "\n", 1u);
}


// Address: 0x20e97b0 | Name: _ZN3RBX8Graphics17ObjectExporterObj12exportVectorERNSt3__113basic_ostreamIcNS2_11char_traitsIcEEEEPKcRKN3G3D7Vector2E
void __fastcall RBX::Graphics::ObjectExporterObj::exportVector(
        RBX::Graphics::ObjectExporterObj *this,
        std::ostream *exportFile,
        const char *keyWord,
        const RBX::Vector2 *v)
{
  size_t v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax

  v6 = strlen(keyWord);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, keyWord, v6);
  std::__put_character_sequence<char,std::char_traits<char>>(v7, " ", 1u);
  v8 = (std::ostream *)std::ostream::operator<<(exportFile, v->x);
  std::__put_character_sequence<char,std::char_traits<char>>(v8, " ", 1u);
  v9 = (std::ostream *)std::ostream::operator<<(exportFile, v->y);
  std::__put_character_sequence<char,std::char_traits<char>>(v9, " ", 1u);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, "\n", 1u);
}


// Address: 0x20e9840 | Name: _ZN3RBX8Graphics17ObjectExporterObj13exportIndicesERNSt3__113basic_ostreamIcNS2_11char_traitsIcEEEEPKcPKtjj
void __fastcall RBX::Graphics::ObjectExporterObj::exportIndices(
        RBX::Graphics::ObjectExporterObj *this,
        std::ostream *exportFile,
        const char *keyWord,
        const unsigned __int16 *indices,
        unsigned int startIndex,
        unsigned int offset)
{
  size_t v10; // rax
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  __int64 v17; // rbp
  std::ostream *v18; // rax
  std::ostream *v19; // rax
  std::ostream *v20; // rax
  std::ostream *v21; // rax
  std::ostream *v22; // rax
  __int64 v23; // r15
  std::ostream *v24; // rax
  std::ostream *v25; // rax
  std::ostream *v26; // rax
  std::ostream *v27; // rax
  std::ostream *v28; // rax

  v10 = strlen(keyWord);
  v11 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, keyWord, v10);
  std::__put_character_sequence<char,std::char_traits<char>>(v11, " ", 1u);
  v12 = (std::ostream *)std::ostream::operator<<(exportFile, offset + indices[startIndex]);
  v13 = std::__put_character_sequence<char,std::char_traits<char>>(v12, "/", 1u);
  v14 = (std::ostream *)std::ostream::operator<<(v13, offset + indices[startIndex]);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, "/", 1u);
  v16 = (std::ostream *)std::ostream::operator<<(v15, offset + indices[startIndex]);
  std::__put_character_sequence<char,std::char_traits<char>>(v16, " ", 1u);
  v17 = startIndex + 1;
  v18 = (std::ostream *)std::ostream::operator<<(exportFile, offset + indices[v17]);
  v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, "/", 1u);
  v20 = (std::ostream *)std::ostream::operator<<(v19, offset + indices[v17]);
  v21 = std::__put_character_sequence<char,std::char_traits<char>>(v20, "/", 1u);
  v22 = (std::ostream *)std::ostream::operator<<(v21, offset + indices[v17]);
  std::__put_character_sequence<char,std::char_traits<char>>(v22, " ", 1u);
  v23 = startIndex + 2;
  v24 = (std::ostream *)std::ostream::operator<<(exportFile, offset + indices[v23]);
  v25 = std::__put_character_sequence<char,std::char_traits<char>>(v24, "/", 1u);
  v26 = (std::ostream *)std::ostream::operator<<(v25, offset + indices[v23]);
  v27 = std::__put_character_sequence<char,std::char_traits<char>>(v26, "/", 1u);
  v28 = (std::ostream *)std::ostream::operator<<(v27, offset + indices[v23]);
  std::__put_character_sequence<char,std::char_traits<char>>(v28, " ", 1u);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, "\n", 1u);
}


// Address: 0x20e99e0 | Name: _ZN3RBX8Graphics17ObjectExporterObj9exportMtlERNSt3__113basic_ostreamIcNS2_11char_traitsIcEEEENS1_13OutColorSpaceEb
void __fastcall RBX::Graphics::ObjectExporterObj::exportMtl(
        RBX::Graphics::ObjectExporterObj *this,
        std::ostream *exportStream,
        RBX::Graphics::ObjectExporterObj::OutColorSpace colorSpace,
        bool encodeBase64)
{
  _BOOL4 v4; // ebp
  __int64 *v5; // rbx
  __int16 v6; // cx
  __m128i v7; // xmm0
  std::ostream *v8; // rax
  unsigned __int64 v9; // rdx
  const char *v10; // rsi
  size_t v11; // rdx
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  std::ostream *v19; // rax
  std::ostream *v20; // rax
  std::ostream *v21; // rax
  std::ostream *v22; // rax
  std::ostream *v23; // rax
  std::ostream *v24; // rax
  std::ostream *v25; // rax
  std::ostream *v26; // rax
  std::ostream *v27; // rax
  std::ostream *v28; // rax
  std::ostream *v29; // rax
  std::ostream *v30; // rax
  std::ostream *v31; // rax
  std::ostream *v32; // rax
  std::ostream *v33; // rax
  std::ostream *v34; // rax
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rdx
  __int64 v37; // rsi
  _QWORD *v38; // rdi
  __int64 v39; // rbp
  char *v40; // rax
  std::ostream *v41; // rax
  const char *v42; // rsi
  size_t v43; // rdx
  std::ostream *v44; // rax
  std::ostream *v45; // rax
  const char *v46; // rsi
  size_t v47; // rdx
  std::ostream *v48; // rax
  std::ostream *v49; // rax
  const char *v50; // rsi
  size_t v51; // rdx
  std::ostream *v52; // rax
  char r_low; // bp
  const char *v54; // rbx
  base64<char,std::char_traits<char> >::noline v55; // cl
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture *const,std::string > >,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *> > >::key_type v56; // rsi
  const char *v57; // rsi
  size_t v58; // rdx
  char __str[16]; // [rsp+0h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1B8h]
  G3D::Color3 v61; // [rsp+20h] [rbp-1A8h] BYREF
  void *v62; // [rsp+30h] [rbp-198h]
  float x; // [rsp+3Ch] [rbp-18Ch]
  RBX::Graphics::ObjectExporterObj *v64; // [rsp+40h] [rbp-188h]
  _BOOL4 v65; // [rsp+4Ch] [rbp-17Ch]
  float v66; // [rsp+50h] [rbp-178h]
  RBX::Graphics::ObjectExporterObj::OutColorSpace v67; // [rsp+54h] [rbp-174h]
  std::ostream *__os; // [rsp+58h] [rbp-170h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture *const,std::string > >,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *> > >::key_type k[3]; // [rsp+60h] [rbp-168h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture *const,std::string > >,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *> > > *v70; // [rsp+78h] [rbp-150h]
  __int128 v71; // [rsp+80h] [rbp-148h] BYREF
  int *v72; // [rsp+90h] [rbp-138h] BYREF
  _QWORD v73[8]; // [rsp+98h] [rbp-130h] BYREF
  __int128 v74; // [rsp+D8h] [rbp-F0h]
  void *v75[2]; // [rsp+E8h] [rbp-E0h]
  int v76; // [rsp+F8h] [rbp-D0h]
  _QWORD v77[18]; // [rsp+100h] [rbp-C8h] BYREF
  int v78; // [rsp+190h] [rbp-38h]

  v4 = encodeBase64;
  v67 = colorSpace;
  v64 = this;
  v77[0] = &off_2875320;
  v71 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v77, v73);
  v65 = v4;
  __os = (std::ostream *)exportStream;
  v77[17] = 0;
  v78 = -1;
  *(_QWORD *)&v71 = &off_28751B0;
  v77[0] = off_2875200;
  v72 = &off_28751D8;
  std::streambuf::basic_streambuf(v73);
  v73[0] = &off_28753A8;
  *(_OWORD *)v75 = 0;
  v74 = 0;
  v76 = 24;
  v5 = (__int64 *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    v70 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture *const,std::string > >,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *> > > *)((char *)v64 + 8);
    do
    {
      v6 = *((_WORD *)v5 + 20);
      __str[2] = *((_BYTE *)v5 + 42);
      *(_WORD *)__str = v6;
      G3D::Color3::Color3(&v61, (const G3D::Color3uint8 *)__str);
      if ( v67 == RBX::Graphics::ObjectExporterObj::OutColorSpace::OutColorSpace_Linear )
      {
        x = v61.g;
        v66 = powf(v61.r, 2.2);
        x = powf(x, 2.2);
        v7 = _mm_cvtsi32_si128(LODWORD(v61.b));
        *(float *)v7.m128i_i32 = powf(*(float *)v7.m128i_i32, 2.2);
        v61.r = v66;
        v61.g = x;
        LODWORD(v61.b) = _mm_cvtsi128_si32(v7);
      }
      v8 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "newmtl ", 7u);
      v9 = *((unsigned __int8 *)v5 + 16);
      if ( (v9 & 1) != 0 )
      {
        v10 = (const char *)v5[4];
        v11 = v5[3];
      }
      else
      {
        v10 = (char *)v5 + 17;
        v11 = v9 >> 1;
      }
      v12 = std::__put_character_sequence<char,std::char_traits<char>>(v8, v10, v11);
      std::__put_character_sequence<char,std::char_traits<char>>(v12, "\n", 1u);
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "Material Color\n", 0xFu);
      v13 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "Ka ", 3u);
      v14 = (std::ostream *)std::ostream::operator<<(v13, v61.r);
      v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, " ", 1u);
      v16 = (std::ostream *)std::ostream::operator<<(v15, v61.g);
      v17 = std::__put_character_sequence<char,std::char_traits<char>>(v16, " ", 1u);
      v18 = (std::ostream *)std::ostream::operator<<(v17, v61.b);
      std::__put_character_sequence<char,std::char_traits<char>>(v18, "\n", 1u);
      v19 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "Kd ", 3u);
      v20 = (std::ostream *)std::ostream::operator<<(v19, v61.r);
      v21 = std::__put_character_sequence<char,std::char_traits<char>>(v20, " ", 1u);
      v22 = (std::ostream *)std::ostream::operator<<(v21, v61.g);
      v23 = std::__put_character_sequence<char,std::char_traits<char>>(v22, " ", 1u);
      v24 = (std::ostream *)std::ostream::operator<<(v23, v61.b);
      std::__put_character_sequence<char,std::char_traits<char>>(v24, "\n", 1u);
      v25 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "Ks ", 3u);
      v26 = (std::ostream *)std::ostream::operator<<(v25, v61.r * *((float *)v5 + 16));
      v27 = std::__put_character_sequence<char,std::char_traits<char>>(v26, " ", 1u);
      v28 = (std::ostream *)std::ostream::operator<<(v27, v61.g * *((float *)v5 + 16));
      v29 = std::__put_character_sequence<char,std::char_traits<char>>(v28, " ", 1u);
      v30 = (std::ostream *)std::ostream::operator<<(v29, v61.b * *((float *)v5 + 16));
      std::__put_character_sequence<char,std::char_traits<char>>(v30, " \n\n", 3u);
      v31 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "d ", 2u);
      v32 = (std::ostream *)std::ostream::operator<<(v31, (float)*((unsigned __int8 *)v5 + 43) / 255.0);
      std::__put_character_sequence<char,std::char_traits<char>>(v32, "\n\n", 2u);
      v33 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "Ns ", 3u);
      v34 = (std::ostream *)std::ostream::operator<<(v33, *((float *)v5 + 17));
      std::__put_character_sequence<char,std::char_traits<char>>(v34, "\n\n", 2u);
      v35 = v5[6];
      if ( v35 )
      {
        if ( *((_QWORD *)v64 + 3) )
        {
          v36 = (21
               * ((265
                 * ((~(v35 + (v35 >> 3)) + ((v35 + (v35 >> 3)) << 21))
                  ^ ((~(v35 + (v35 >> 3)) + ((v35 + (v35 >> 3)) << 21)) >> 24)))
                ^ ((265
                  * ((~(v35 + (v35 >> 3)) + ((v35 + (v35 >> 3)) << 21))
                   ^ ((~(v35 + (v35 >> 3)) + ((v35 + (v35 >> 3)) << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265
                  * ((~(v35 + (v35 >> 3)) + ((v35 + (v35 >> 3)) << 21))
                   ^ ((~(v35 + (v35 >> 3)) + ((v35 + (v35 >> 3)) << 21)) >> 24)))
                 ^ ((265
                   * ((~(v35 + (v35 >> 3)) + ((v35 + (v35 >> 3)) << 21))
                    ^ ((~(v35 + (v35 >> 3)) + ((v35 + (v35 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
          v37 = (2147483649u * v36) & (*((_QWORD *)v64 + 2) - 1LL);
          v38 = *(_QWORD **)(*((_QWORD *)v64 + 6) + 8 * v37);
          if ( v38 )
          {
            while ( 1 )
            {
              v38 = (_QWORD *)*v38;
              if ( !v38 )
                break;
              v39 = v38[1];
              if ( v39 == 2147483649u * v36 )
              {
                if ( v38[2] == v35 )
                {
                  k[0] = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture *const,std::string > >,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *> > >::key_type)v5[6];
                  v40 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture * const,std::string>>,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *>>>::operator[](
                                  v70,
                                  k);
                  std::string::basic_string(__str, v40 + 8);
                  std::string::append(__str, "Tex.png");
                  v41 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "map_Ka ", 7u);
                  if ( (__str[0] & 1) != 0 )
                  {
                    v42 = (const char *)ptr;
                    v43 = *(_QWORD *)&__str[8];
                  }
                  else
                  {
                    v43 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
                    v42 = &__str[1];
                  }
                  v44 = std::__put_character_sequence<char,std::char_traits<char>>(v41, v42, v43);
                  std::__put_character_sequence<char,std::char_traits<char>>(v44, "\n", 1u);
                  v45 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "map_Kd ", 7u);
                  if ( (__str[0] & 1) != 0 )
                  {
                    v46 = (const char *)ptr;
                    v47 = *(_QWORD *)&__str[8];
                  }
                  else
                  {
                    v47 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
                    v46 = &__str[1];
                  }
                  v48 = std::__put_character_sequence<char,std::char_traits<char>>(v45, v46, v47);
                  std::__put_character_sequence<char,std::char_traits<char>>(v48, "\n", 1u);
                  v49 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v72, "map_d ", 6u);
                  if ( (__str[0] & 1) != 0 )
                  {
                    v50 = (const char *)ptr;
                    v51 = *(_QWORD *)&__str[8];
                  }
                  else
                  {
                    v51 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
                    v50 = &__str[1];
                  }
                  v52 = std::__put_character_sequence<char,std::char_traits<char>>(v49, v50, v51);
                  std::__put_character_sequence<char,std::char_traits<char>>(v52, "\n\n", 2u);
                  if ( (__str[0] & 1) != 0 )
                    operator delete(ptr);
                  break;
                }
              }
              else if ( ((*((_QWORD *)v64 + 2) - 1LL) & v39) != v37 )
              {
                break;
              }
            }
          }
        }
      }
      v5 = (__int64 *)*v5;
    }
    while ( v5 );
  }
  if ( v65 )
  {
    *(_OWORD *)__str = 0;
    ptr = 0;
    std::stringbuf::str((__int64)&v61, (__int64)v73);
    r_low = LOBYTE(v61.r);
    v54 = (const char *)v62;
    std::stringbuf::str((__int64)k, (__int64)v73);
    if ( (r_low & 1) == 0 )
      v54 = (char *)&v61.r + 1;
    if ( ((__int64)k[0] & 1) != 0 )
      v56 = k[1];
    else
      v56 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::Texture *const,std::string > >,RBX::Graphics::Texture *,std::string,boost::hash<RBX::Graphics::Texture *>,std::equal_to<RBX::Graphics::Texture *> > >::key_type)((unsigned __int64)LOBYTE(k[0]) >> 1);
    base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::noline>(
      v54,
      (size_t)v56,
      (std::string *)__str,
      v55);
    if ( ((__int64)k[0] & 1) != 0 )
      operator delete(k[2]);
    if ( (LOBYTE(v61.r) & 1) != 0 )
      operator delete(v62);
    if ( (__str[0] & 1) != 0 )
    {
      v57 = (const char *)ptr;
      v58 = *(_QWORD *)&__str[8];
    }
    else
    {
      v58 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
      v57 = &__str[1];
    }
  }
  else
  {
    std::stringbuf::str((__int64)__str, (__int64)v73);
    if ( (__str[0] & 1) != 0 )
    {
      v57 = (const char *)ptr;
      v58 = *(_QWORD *)&__str[8];
    }
    else
    {
      v58 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
      v57 = &__str[1];
    }
  }
  std::__put_character_sequence<char,std::char_traits<char>>(__os, v57, v58);
  if ( (__str[0] & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)&v71 = &off_28751B0;
  v77[0] = off_2875200;
  v72 = &off_28751D8;
  v73[0] = &off_28753A8;
  if ( (v74 & 1) != 0 )
    operator delete(v75[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v71, off_2875218);
  std::ios::~ios();
}


// Address: 0x20ea290 | Name: _ZN3RBX8Graphics17ObjectExporterObj7getJSONEPNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS_7ExtentsEb
bool __fastcall RBX::Graphics::ObjectExporterObj::getJSON(
        RBX::Graphics::ObjectExporterObj *this,
        std::string *JSONdataOut,
        const RBX::Extents *focusExtents,
        bool encodeBase64)
{
  __int64 v7; // rbx
  unsigned __int64 **v8; // rax
  unsigned __int64 **v9; // rcx
  __m128 v10; // xmm1
  float v11; // xmm0_4
  __m128 v12; // xmm2
  float z; // xmm3_4
  unsigned __int64 *v14; // rsi
  __int64 v15; // rdi
  unsigned __int64 v16; // rdi
  unsigned int v17; // ebp
  unsigned __int64 v18; // rbx
  __int64 v19; // rbx
  __m128 v20; // xmm4
  float v21; // xmm5_4
  bool v22; // bl
  const G3D::AABox *v23; // rax
  unsigned __int8 *v24; // r15
  RBX::Graphics::Texture *v25; // r14
  int v26; // ebp
  __int64 v27; // rax
  const char *v28; // rsi
  size_t v29; // rdx
  const char *v30; // rsi
  size_t v31; // rdx
  std::string *v32; // rbx
  _BYTE v34[24]; // [rsp+0h] [rbp-248h] BYREF
  float v35; // [rsp+1Ch] [rbp-22Ch]
  char v36[16]; // [rsp+20h] [rbp-228h] BYREF
  void *v37; // [rsp+30h] [rbp-218h]
  char __str[16]; // [rsp+40h] [rbp-208h] BYREF
  void *ptr; // [rsp+50h] [rbp-1F8h]
  G3D::Matrix3 v40; // [rsp+60h] [rbp-1E8h] BYREF
  std::string *v41; // [rsp+90h] [rbp-1B8h]
  RBX::Vector3 v42; // [rsp+98h] [rbp-1B0h] BYREF
  RBX::Vector3 v; // [rsp+A8h] [rbp-1A0h] BYREF
  _BYTE v44[16]; // [rsp+B8h] [rbp-190h] BYREF
  void *v45; // [rsp+C8h] [rbp-180h]
  __int128 v46; // [rsp+D0h] [rbp-178h] BYREF
  int *exportFile; // [rsp+E0h] [rbp-168h] BYREF
  _QWORD v48[8]; // [rsp+E8h] [rbp-160h] BYREF
  __int128 v49; // [rsp+128h] [rbp-120h]
  void *v50[2]; // [rsp+138h] [rbp-110h]
  int v51; // [rsp+148h] [rbp-100h]
  _QWORD v52[18]; // [rsp+150h] [rbp-F8h] BYREF
  int v53; // [rsp+1E0h] [rbp-68h]
  G3D::Matrix3 v54; // [rsp+1F0h] [rbp-58h] BYREF

  if ( *((_QWORD *)this + 23) == *((_QWORD *)this + 24) )
    return 0;
  v52[0] = &off_2875320;
  v46 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v52, v48);
  v52[17] = 0;
  v53 = -1;
  *(_QWORD *)&v46 = &off_28751B0;
  v52[0] = off_2875200;
  exportFile = &off_28751D8;
  std::streambuf::basic_streambuf(v48);
  v48[0] = &off_28753A8;
  *(_OWORD *)v50 = 0;
  v49 = 0;
  v51 = 24;
  v7 = *((_QWORD *)this + 26);
  G3D::Matrix4::upper3x3(&v40, (const G3D::Matrix4 *)(v7 + 40));
  G3D::Matrix3::inverse(&v54, 0.000001);
  v41 = JSONdataOut;
  v = *(RBX::Vector3 *)(v7 + 16);
  v42 = G3D::Matrix3::column(&v54, 2);
  v35 = atanf(1.0 / *(float *)(v7 + 124));
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "{\n", 2u);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\t\"camera\": \n\t{\n", 0xFu);
  RBX::Graphics::ObjectExporterObj::exportVectorJSON(
    (RBX::Graphics::ObjectExporterObj *)&exportFile,
    &exportFile,
    "position",
    &v);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, ",\n", 2u);
  RBX::Graphics::ObjectExporterObj::exportVectorJSON(
    (RBX::Graphics::ObjectExporterObj *)&exportFile,
    &exportFile,
    "direction",
    &v42);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, ",\n", 2u);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\t\t\"fov\": ", 9u);
  std::ostream::operator<<(&exportFile, (float)(v35 + v35) * 57.295776);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n\t},\n\n", 6u);
  memset(&v40, 0, 24);
  if ( stru_2AD58D8.value
    && focusExtents->high.x >= focusExtents->low.x
    && focusExtents->high.y >= focusExtents->low.y
    && focusExtents->high.z >= focusExtents->low.z )
  {
    *(float *)&v34[8] = focusExtents->low.z;
    *(_QWORD *)v34 = *(_QWORD *)&focusExtents->low.x;
    *(_QWORD *)&v34[12] = *(_QWORD *)&focusExtents->high.x;
    *(float *)&v34[20] = focusExtents->high.z;
    *(_QWORD *)&v40.elt[0][0] = *(_QWORD *)v34;
    *(_OWORD *)&v40.elt[0][2] = *(_OWORD *)&v34[8];
  }
  else
  {
    v8 = (unsigned __int64 **)*((_QWORD *)this + 23);
    v9 = (unsigned __int64 **)*((_QWORD *)this + 24);
    if ( v8 == v9 )
    {
      v23 = G3D::AABox::zero();
      v12 = (__m128)*(unsigned __int64 *)&v23->lo.x;
      z = v23->lo.z;
      v11 = v23->hi.z;
      v10 = (__m128)*(unsigned __int64 *)&v23->hi.x;
    }
    else
    {
      v10 = (__m128)**v8;
      v11 = *((float *)*v8 + 2);
      v12 = v10;
      z = v11;
      do
      {
        v14 = *v8;
        v15 = (char *)v8[1] - (char *)*v8;
        if ( v15 )
        {
          v16 = 0xAAAAAAAAAAAAAAABLL * (v15 >> 4);
          v17 = 1;
          v18 = 0;
          do
          {
            v19 = 6 * v18;
            v20 = (__m128)v14[v19];
            v12 = _mm_min_ps(v12, v20);
            v21 = *(float *)&v14[v19 + 1];
            z = fminf(z, v21);
            v10 = _mm_max_ps(v10, v20);
            v11 = fmaxf(v11, v21);
            v18 = v17++;
          }
          while ( v16 > v18 );
        }
        v8 += 10;
      }
      while ( v8 != v9 );
    }
    _mm_storel_ps((double *)&v40, v12);
    v40.elt[0][2] = z;
    _mm_storel_ps((double *)v40.elt[1], v10);
    v40.elt[1][2] = v11;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\t\"AABB\": \n\t{\n", 0xDu);
  RBX::Graphics::ObjectExporterObj::exportVectorJSON(
    (RBX::Graphics::ObjectExporterObj *)&exportFile,
    &exportFile,
    "min",
    (const RBX::Vector3 *)&v40);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, ",\n", 2u);
  RBX::Graphics::ObjectExporterObj::exportVectorJSON(
    (RBX::Graphics::ObjectExporterObj *)&exportFile,
    &exportFile,
    "max",
    (const RBX::Vector3 *)v40.elt[1]);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n\t},\n\n", 6u);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\t\"files\": \n\t{\n", 0xEu);
  std::__put_character_sequence<char,std::char_traits<char>>(
    (std::ostream *)&exportFile,
    "\t\t\"scene.obj\": {\"content\": \"",
    0x1Cu);
  RBX::Graphics::ObjectExporterObj::exportObj(this, &exportFile, encodeBase64);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\"},\n", 4u);
  std::__put_character_sequence<char,std::char_traits<char>>(
    (std::ostream *)&exportFile,
    "\t\t\"scene.mtl\": {\"content\": \"",
    0x1Cu);
  RBX::Graphics::ObjectExporterObj::exportMtl(
    this,
    &exportFile,
    RBX::Graphics::ObjectExporterObj::OutColorSpace::OutColorSpace_SRGB,
    encodeBase64);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\"}", 2u);
  if ( !*((_QWORD *)this + 3) || (v24 = *(unsigned __int8 **)(*((_QWORD *)this + 6) + 8LL * *((_QWORD *)this + 2))) == 0 )
  {
LABEL_37:
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n\t}", 3u);
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\n}", 2u);
    std::stringbuf::str((__int64)v34, (__int64)v48);
    v32 = v41;
    if ( (*(_BYTE *)v41 & 1) != 0 )
    {
      **((_BYTE **)v41 + 2) = 0;
      *((_QWORD *)v32 + 1) = 0;
    }
    else
    {
      *(_WORD *)v41 = 0;
    }
    std::string::reserve(v32, 0);
    *((_QWORD *)v32 + 2) = *(_QWORD *)&v34[16];
    *(_OWORD *)v32 = *(_OWORD *)v34;
    v22 = 1;
    goto LABEL_41;
  }
  while ( 1 )
  {
    v25 = (RBX::Graphics::Texture *)*((_QWORD *)v24 + 2);
    std::operator+<char>((__int64)v34, v24 + 24, "Tex.png");
    *(_OWORD *)v36 = 0;
    v37 = 0;
    v26 = 1;
    if ( RBX::Graphics::ObjectExporter::getBase64Tex(this, v25, (std::string *)v36) )
    {
      std::operator+<char>(v44, ",\n\t\t\"", v34);
      v27 = std::string::append(v44, "\": {\"content\": \"");
      ptr = *(void **)(v27 + 16);
      *(_OWORD *)__str = *(_OWORD *)v27;
      *(_OWORD *)v27 = 0;
      *(_QWORD *)(v27 + 16) = 0;
      if ( (__str[0] & 1) != 0 )
      {
        v28 = (const char *)ptr;
        v29 = *(_QWORD *)&__str[8];
      }
      else
      {
        v29 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
        v28 = &__str[1];
      }
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, v28, v29);
      if ( (__str[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v44[0] & 1) != 0 )
        operator delete(v45);
      if ( (v36[0] & 1) != 0 )
      {
        v30 = (const char *)v37;
        v31 = *(_QWORD *)&v36[8];
      }
      else
      {
        v31 = (unsigned __int64)(unsigned __int8)v36[0] >> 1;
        v30 = &v36[1];
      }
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, v30, v31);
      v26 = 0;
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportFile, "\"}", 2u);
    }
    if ( (v36[0] & 1) != 0 )
      break;
    if ( (v34[0] & 1) != 0 )
      goto LABEL_35;
LABEL_32:
    if ( v26 )
      goto LABEL_45;
LABEL_36:
    v24 = *(unsigned __int8 **)v24;
    if ( !v24 )
      goto LABEL_37;
  }
  operator delete(v37);
  if ( (v34[0] & 1) == 0 )
    goto LABEL_32;
LABEL_35:
  operator delete(*(void **)&v34[16]);
  if ( !v26 )
    goto LABEL_36;
LABEL_45:
  v22 = 0;
LABEL_41:
  *(_QWORD *)&v46 = &off_28751B0;
  v52[0] = off_2875200;
  exportFile = &off_28751D8;
  v48[0] = &off_28753A8;
  if ( (v49 & 1) != 0 )
    operator delete(v50[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v46, off_2875218);
  std::ios::~ios();
  return v22;
}


// Address: 0x20eab10 | Name: _ZN3RBX8Graphics17ObjectExporterObj16exportVectorJSONERNSt3__113basic_ostreamIcNS2_11char_traitsIcEEEEPKcRKN3G3D7Vector3E
void __fastcall RBX::Graphics::ObjectExporterObj::exportVectorJSON(
        RBX::Graphics::ObjectExporterObj *this,
        std::ostream *exportFile,
        const char *keyWord,
        const RBX::Vector3 *v)
{
  std::ostream *v6; // r12
  size_t v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  std::ostream *v12; // rax
  std::ostream *v13; // rax
  std::ostream *v14; // rax
  std::ostream *v15; // rax

  v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, "\t\t\"", 3u);
  v7 = strlen(keyWord);
  v8 = std::__put_character_sequence<char,std::char_traits<char>>(v6, keyWord, v7);
  v9 = std::__put_character_sequence<char,std::char_traits<char>>(v8, "\"", 1u);
  std::__put_character_sequence<char,std::char_traits<char>>(v9, ": {", 3u);
  v10 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, "\"x\": ", 5u);
  v11 = (std::ostream *)std::ostream::operator<<(v10, v->x);
  std::__put_character_sequence<char,std::char_traits<char>>(v11, ", ", 2u);
  v12 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, "\"y\": ", 5u);
  v13 = (std::ostream *)std::ostream::operator<<(v12, v->y);
  std::__put_character_sequence<char,std::char_traits<char>>(v13, ", ", 2u);
  v14 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, "\"z\": ", 5u);
  v15 = (std::ostream *)std::ostream::operator<<(v14, v->z);
  std::__put_character_sequence<char,std::char_traits<char>>(v15, " ", 1u);
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)exportFile, "}", 1u);
}


// Address: 0x20eac40 | Name: _ZN3RBX8Graphics17ObjectExporterObj9saveFilesERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
bool __fastcall RBX::Graphics::ObjectExporterObj::saveFiles(
        RBX::Graphics::ObjectExporterObj *this,
        const std::string *fileName)
{
  __int64 v3; // rbx
  bool v4; // bl
  std::ostream *v5; // rax
  const char *v6; // rsi
  size_t v7; // rdx
  std::ostream *v8; // rax
  FILE *v9; // rbx
  int v10; // ebp
  FILE *v11; // rbx
  int v12; // ebp
  RBX::Graphics::ObjectExporterObj *v13; // r14
  __int64 **v14; // r13
  RBX::Graphics::Texture *v15; // r12
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  __int64 *v18; // rsi
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  bool v21; // bl
  const char *v22; // rdi
  const char *v23; // rdi
  char v25; // [rsp+8h] [rbp-200h] BYREF
  char v26[15]; // [rsp+9h] [rbp-1FFh] BYREF
  void *ptr; // [rsp+18h] [rbp-1F0h]
  char __str[16]; // [rsp+20h] [rbp-1E8h] BYREF
  void *v29; // [rsp+30h] [rbp-1D8h]
  __int128 v30; // [rsp+40h] [rbp-1C8h] BYREF
  void *v31; // [rsp+50h] [rbp-1B8h]
  _BYTE v32[16]; // [rsp+58h] [rbp-1B0h] BYREF
  void *v33; // [rsp+68h] [rbp-1A0h]
  _BYTE v34[16]; // [rsp+70h] [rbp-198h] BYREF
  void *v35; // [rsp+80h] [rbp-188h]
  __int128 exportStream; // [rsp+88h] [rbp-180h] BYREF
  void *v37; // [rsp+98h] [rbp-170h]
  _DWORD v38[24]; // [rsp+A8h] [rbp-160h]
  FILE *stream; // [rsp+108h] [rbp-100h]
  int v40; // [rsp+128h] [rbp-E0h]
  _QWORD v41[18]; // [rsp+138h] [rbp-D0h] BYREF
  int v42; // [rsp+1C8h] [rbp-40h]
  unsigned __int64 v43; // [rsp+1D0h] [rbp-38h]

  v43 = __readfsqword(0x28u);
  if ( *((_QWORD *)this + 23) == *((_QWORD *)this + 24) )
    return 0;
  std::operator+<char>((__int64)v34, (unsigned __int8 *)fileName, ".obj");
  std::operator+<char>((__int64)v32, (unsigned __int8 *)fileName, ".mtl");
  *(_OWORD *)__str = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v3 = std::string::rfind(v32, 47, -1);
  std::string::basic_string(&exportStream, v32, v3 + 1, -1, v32);
  *(_WORD *)__str = 0;
  std::string::reserve(__str, 0);
  v29 = v37;
  *(_OWORD *)__str = exportStream;
  std::string::basic_string(&exportStream, v32, 0, v3, v32);
  if ( (v30 & 1) != 0 )
  {
    *(_BYTE *)v31 = 0;
    *((_QWORD *)&v30 + 1) = 0;
  }
  else
  {
    LOWORD(v30) = 0;
  }
  std::string::reserve(&v30, 0);
  v31 = v37;
  v30 = exportStream;
  *(_QWORD *)&exportStream = &off_2879458;
  v41[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)v41, (char *)&exportStream + 8);
  v41[17] = 0;
  v42 = -1;
  *(_QWORD *)&exportStream = &off_28793E0;
  v41[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)((char *)&exportStream + 8));
  RBX::utf8_decode(&v25, v34);
  if ( stream || ((v25 & 1) == 0 ? (v22 = v26) : (v22 = (const char *)ptr), (stream = fopen(v22, "w")) == 0) )
  {
    std::ios_base::clear(
      (std::ios_base *)((char *)&exportStream + *(_QWORD *)(exportStream - 24)),
      *(_DWORD *)((char *)v38 + *(_QWORD *)(exportStream - 24)) | 4);
  }
  else
  {
    v40 = 16;
    std::ios_base::clear((std::ios_base *)((char *)&exportStream + *(_QWORD *)(exportStream - 24)), 0);
  }
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  std::__put_character_sequence<char,std::char_traits<char>>(
    (std::ostream *)&exportStream,
    "# This file is brought to you by Roblox Corporation\n",
    0x34u);
  std::__put_character_sequence<char,std::char_traits<char>>(
    (std::ostream *)&exportStream,
    "# Generated by Roblox Studio\n\n",
    0x1Eu);
  v5 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&exportStream, "mtllib ", 7u);
  if ( (__str[0] & 1) != 0 )
  {
    v6 = (const char *)v29;
    v7 = *(_QWORD *)&__str[8];
  }
  else
  {
    v7 = (unsigned __int64)(unsigned __int8)__str[0] >> 1;
    v6 = &__str[1];
  }
  v8 = std::__put_character_sequence<char,std::char_traits<char>>(v5, v6, v7);
  std::__put_character_sequence<char,std::char_traits<char>>(v8, "\n\n", 2u);
  RBX::Graphics::ObjectExporterObj::exportObj(this, &exportStream, 0);
  v9 = stream;
  if ( !stream
    || (v10 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)&exportStream + 1) + 48LL))((char *)&exportStream + 8),
        fclose(v9))
    || (stream = 0, v10) )
  {
    std::ios_base::clear(
      (std::ios_base *)((char *)&exportStream + *(_QWORD *)(exportStream - 24)),
      *(_DWORD *)((char *)v38 + *(_QWORD *)(exportStream - 24)) | 4);
  }
  RBX::utf8_decode(&v25, v32);
  if ( stream || ((v25 & 1) == 0 ? (v23 = v26) : (v23 = (const char *)ptr), (stream = fopen(v23, "w")) == 0) )
  {
    std::ios_base::clear(
      (std::ios_base *)((char *)&exportStream + *(_QWORD *)(exportStream - 24)),
      *(_DWORD *)((char *)v38 + *(_QWORD *)(exportStream - 24)) | 4);
  }
  else
  {
    v40 = 16;
    std::ios_base::clear((std::ios_base *)((char *)&exportStream + *(_QWORD *)(exportStream - 24)), 0);
  }
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  RBX::Graphics::ObjectExporterObj::exportMtl(
    this,
    &exportStream,
    RBX::Graphics::ObjectExporterObj::OutColorSpace::OutColorSpace_Linear,
    0);
  v11 = stream;
  if ( !stream
    || (v12 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)&exportStream + 1) + 48LL))((char *)&exportStream + 8),
        fclose(v11))
    || (stream = 0, v12) )
  {
    std::ios_base::clear(
      (std::ios_base *)((char *)&exportStream + *(_QWORD *)(exportStream - 24)),
      *(_DWORD *)((char *)v38 + *(_QWORD *)(exportStream - 24)) | 4);
  }
  v4 = 1;
  if ( *((_QWORD *)this + 3) )
  {
    v13 = this;
    v14 = *(__int64 ***)(*((_QWORD *)this + 6) + 8LL * *((_QWORD *)this + 2));
    if ( v14 )
    {
      while ( 1 )
      {
        v15 = (RBX::Graphics::Texture *)v14[2];
        std::string::basic_string(&v25, &v30);
        v16 = std::string::append(&v25, "/");
        v17 = *((unsigned __int8 *)v14 + 24);
        if ( (v17 & 1) != 0 )
        {
          v18 = v14[5];
          v19 = (unsigned __int64)v14[4];
        }
        else
        {
          v18 = (__int64 *)((char *)v14 + 25);
          v19 = v17 >> 1;
        }
        v20 = std::string::append(v16, v18, v19);
        std::string::append(v20, "Tex.png");
        v21 = RBX::Graphics::ObjectExporter::saveTexture(v13, (const std::string *)&v25, v15);
        if ( (v25 & 1) != 0 )
          operator delete(ptr);
        if ( !v21 )
          break;
        v14 = (__int64 **)*v14;
        if ( !v14 )
        {
          v4 = 1;
          goto LABEL_41;
        }
      }
      v4 = 0;
    }
  }
LABEL_41:
  *(_QWORD *)&exportStream = &off_28793E0;
  v41[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)((char *)&exportStream + 8));
  std::ostream::~ostream(&exportStream, off_2879428);
  std::ios::~ios();
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (__str[0] & 1) == 0 )
    {
LABEL_43:
      if ( (v32[0] & 1) == 0 )
        goto LABEL_44;
LABEL_49:
      operator delete(v33);
      if ( (v34[0] & 1) == 0 )
        return v4;
      goto LABEL_45;
    }
  }
  else if ( (__str[0] & 1) == 0 )
  {
    goto LABEL_43;
  }
  operator delete(v29);
  if ( (v32[0] & 1) != 0 )
    goto LABEL_49;
LABEL_44:
  if ( (v34[0] & 1) != 0 )
LABEL_45:
    operator delete(v35);
  return v4;
}


// Address: 0x20ee340 | Name: _GLOBAL__sub_I_ObjectExporter.cpp
void __cdecl GLOBAL__sub_I_ObjectExporter_cpp()
{
  qword_2AD5890 = (__int64)boost::system::generic_category();
  qword_2AD5898 = (__int64)boost::system::generic_category();
  qword_2AD58A0 = (__int64)boost::system::system_category();
  qword_2AD58A8 = 0x1000000020LL;
  dword_2AD58B0 = 32;
  xmmword_2AD58C0 = 0;
  qword_2AD58D0 = 0;
  qword_2AD58D0 = (__int64)operator new(0x30u);
  xmmword_2AD58C0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD58D0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD58C0, &dso_handle);
  stru_2AD58D8.value = 0;
  stru_2AD58D8.name = "AllowFocusInThreeDThumbnails";
  dword_2AD58E8 = FLog::RegisterFlag("AllowFocusInThreeDThumbnails", &stru_2AD58D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AD58EC = FLog::RegisterInt("StudioExportRetryRequestLimit", &dword_2869FB0, FastVarType::FASTVARTYPE_STATIC);
}


