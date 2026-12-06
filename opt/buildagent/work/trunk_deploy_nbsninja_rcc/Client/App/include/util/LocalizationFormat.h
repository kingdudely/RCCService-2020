// Address: 0x12720a0 | Name: _ZN3RBX12Localization20DateTimeLocaleConfigC2ERKS1_
void __fastcall RBX::Localization::DateTimeLocaleConfig::DateTimeLocaleConfig(
        RBX::Localization::DateTimeLocaleConfig *this,
        const RBX::Localization::DateTimeLocaleConfig *a2)
{
  const RBX::Localization::DateTimeLocaleConfig *v2; // r12
  const RBX::Localization::DateTimeLocaleConfig *v3; // rcx
  const RBX::Localization::DateTimeLocaleConfig *v4; // rax
  __int64 v5; // r12
  bool v6; // zf

  std::vector<std::string>::vector(this, a2);
  std::vector<std::string>::vector(
    (RBX::Localization::DateTimeLocaleConfig *)((char *)this + 24),
    (const RBX::Localization::DateTimeLocaleConfig *)((char *)a2 + 24));
  std::vector<std::string>::vector(
    (RBX::Localization::DateTimeLocaleConfig *)((char *)this + 48),
    (const RBX::Localization::DateTimeLocaleConfig *)((char *)a2 + 48));
  std::vector<std::string>::vector(
    (RBX::Localization::DateTimeLocaleConfig *)((char *)this + 72),
    (const RBX::Localization::DateTimeLocaleConfig *)((char *)a2 + 72));
  std::vector<std::string>::vector(
    (RBX::Localization::DateTimeLocaleConfig *)((char *)this + 96),
    (const RBX::Localization::DateTimeLocaleConfig *)((char *)a2 + 96));
  std::unordered_map<std::string,std::string>::unordered_map(
    (std::unordered_map<std::string,std::string> *)this + 3,
    (const std::unordered_map<std::string,std::string> *)a2 + 3);
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 20) = (char *)this + 168;
  v2 = (const RBX::Localization::DateTimeLocaleConfig *)*((_QWORD *)a2 + 20);
  if ( v2 != (const RBX::Localization::DateTimeLocaleConfig *)((char *)a2 + 168) )
  {
    do
    {
      std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__emplace_hint_unique_key_args<int,std::pair<int const,RBX::Localization::DateTimeMeridiem> const&>(
        (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > > *)((char *)this + 160),
        (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::const_iterator)((char *)this + 168),
        (const int *)v2 + 8,
        (const RBX::Localization::DateTimeLocaleConfig *)((char *)v2 + 32));
      v3 = (const RBX::Localization::DateTimeLocaleConfig *)*((_QWORD *)v2 + 1);
      if ( v3 )
      {
        do
        {
          v4 = v3;
          v3 = *(const RBX::Localization::DateTimeLocaleConfig **)v3;
        }
        while ( v3 );
      }
      else
      {
        v4 = (const RBX::Localization::DateTimeLocaleConfig *)*((_QWORD *)v2 + 2);
        if ( *(const RBX::Localization::DateTimeLocaleConfig **)v4 != v2 )
        {
          v5 = (__int64)v2 + 16;
          do
          {
            v4 = *(const RBX::Localization::DateTimeLocaleConfig **)(*(_QWORD *)v5 + 16LL);
            v6 = *(_QWORD *)v4 == *(_QWORD *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      v2 = v4;
    }
    while ( v4 != (const RBX::Localization::DateTimeLocaleConfig *)((char *)a2 + 168) );
  }
  std::unordered_map<std::string,int>::unordered_map(
    (std::unordered_map<std::string,int> *)((char *)this + 184),
    (const std::unordered_map<std::string,int> *)((char *)a2 + 184));
}


// Address: 0x1272400 | Name: _ZN3RBX12Localization20DateTimeLocaleConfigD2Ev
void __fastcall RBX::Localization::DateTimeLocaleConfig::~DateTimeLocaleConfig(
        RBX::Localization::DateTimeLocaleConfig *this)
{
  void **v2; // rbx
  void **v3; // r15
  void *v4; // rdi
  void **v5; // rbx
  void **v6; // r15
  void *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rbx
  void *v15; // rdi
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbx
  void *v19; // rdi
  __int64 v20; // r15
  __int64 v21; // rax
  __int64 v22; // rbx
  void *v23; // rdi
  void **v24; // r15
  void **v25; // rax
  void **v26; // rbx
  void **v27; // rdi

  v2 = (void **)*((_QWORD *)this + 25);
  if ( v2 )
  {
    do
    {
      v3 = (void **)*v2;
      if ( ((_BYTE)v2[2] & 1) != 0 )
        operator delete(v2[4]);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v4 = (void *)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0;
  if ( v4 )
    operator delete(v4);
  std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::destroy(
    (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > > *)((char *)this + 160),
    *((std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > >::__node_pointer *)this
    + 21));
  v5 = (void **)*((_QWORD *)this + 17);
  if ( v5 )
  {
    do
    {
      v6 = (void **)*v5;
      if ( ((_BYTE)v5[5] & 1) != 0 )
        operator delete(v5[7]);
      if ( ((_BYTE)v5[2] & 1) != 0 )
        operator delete(v5[4]);
      operator delete(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  v7 = (void *)*((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0;
  if ( v7 )
    operator delete(v7);
  v8 = *((_QWORD *)this + 12);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 13);
    if ( v9 == v8 )
    {
      v11 = (void *)*((_QWORD *)this + 12);
    }
    else
    {
      do
      {
        v10 = v9 - 24;
        if ( (*(_BYTE *)(v9 - 24) & 1) != 0 )
          operator delete(*(void **)(v9 - 8));
        v9 = v10;
      }
      while ( v8 != v10 );
      v11 = (void *)*((_QWORD *)this + 12);
    }
    *((_QWORD *)this + 13) = v8;
    operator delete(v11);
  }
  v12 = *((_QWORD *)this + 9);
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 10);
    if ( v13 == v12 )
    {
      v15 = (void *)*((_QWORD *)this + 9);
    }
    else
    {
      do
      {
        v14 = v13 - 24;
        if ( (*(_BYTE *)(v13 - 24) & 1) != 0 )
          operator delete(*(void **)(v13 - 8));
        v13 = v14;
      }
      while ( v12 != v14 );
      v15 = (void *)*((_QWORD *)this + 9);
    }
    *((_QWORD *)this + 10) = v12;
    operator delete(v15);
  }
  v16 = *((_QWORD *)this + 6);
  if ( v16 )
  {
    v17 = *((_QWORD *)this + 7);
    if ( v17 == v16 )
    {
      v19 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v18 = v17 - 24;
        if ( (*(_BYTE *)(v17 - 24) & 1) != 0 )
          operator delete(*(void **)(v17 - 8));
        v17 = v18;
      }
      while ( v16 != v18 );
      v19 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v16;
    operator delete(v19);
  }
  v20 = *((_QWORD *)this + 3);
  if ( v20 )
  {
    v21 = *((_QWORD *)this + 4);
    if ( v21 == v20 )
    {
      v23 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v22 = v21 - 24;
        if ( (*(_BYTE *)(v21 - 24) & 1) != 0 )
          operator delete(*(void **)(v21 - 8));
        v21 = v22;
      }
      while ( v20 != v22 );
      v23 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v20;
    operator delete(v23);
  }
  v24 = *(void ***)this;
  if ( *(_QWORD *)this )
  {
    v25 = (void **)*((_QWORD *)this + 1);
    if ( v25 == v24 )
    {
      v27 = *(void ***)this;
    }
    else
    {
      do
      {
        v26 = v25 - 3;
        if ( (*(_BYTE *)(v25 - 3) & 1) != 0 )
          operator delete(*(v25 - 1));
        v25 = v26;
      }
      while ( v24 != v26 );
      v27 = *(void ***)this;
    }
    *((_QWORD *)this + 1) = v24;
    operator delete(v27);
  }
}


// Address: 0x12be3c0 | Name: _ZN3RBX12Localization10ExpressionC2Ev
void __fastcall RBX::Localization::Expression::Expression(RBX::Localization::Expression *this)
{
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 6) = 0;
}


// Address: 0x12d51b0 | Name: _ZN3RBX12Localization20DateTimeLocaleConfigaSERKS1_
RBX::Localization::DateTimeLocaleConfig *__fastcall RBX::Localization::DateTimeLocaleConfig::operator=(
        RBX::Localization::DateTimeLocaleConfig *this,
        const RBX::Localization::DateTimeLocaleConfig *a2)
{
  if ( this != a2 )
  {
    std::vector<std::string>::assign<std::string*>(this, *(std::string **)a2, *((std::string **)a2 + 1));
    std::vector<std::string>::assign<std::string*>(
      (RBX::Localization::DateTimeLocaleConfig *)((char *)this + 24),
      *((std::string **)a2 + 3),
      *((std::string **)a2 + 4));
    std::vector<std::string>::assign<std::string*>(
      (RBX::Localization::DateTimeLocaleConfig *)((char *)this + 48),
      *((std::string **)a2 + 6),
      *((std::string **)a2 + 7));
    std::vector<std::string>::assign<std::string*>(
      (RBX::Localization::DateTimeLocaleConfig *)((char *)this + 72),
      *((std::string **)a2 + 9),
      *((std::string **)a2 + 10));
    std::vector<std::string>::assign<std::string*>(
      (RBX::Localization::DateTimeLocaleConfig *)((char *)this + 96),
      *((std::string **)a2 + 12),
      *((std::string **)a2 + 13));
    *((_DWORD *)this + 38) = *((_DWORD *)a2 + 38);
    std::__hash_table<std::__hash_value_type<std::string,std::string>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,std::string>>>::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string>,void *> *>>(
      (std::__hash_table<std::__hash_value_type<std::string,std::string >,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,std::string >,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,std::string >,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,std::string > > > *)this
    + 3,
      *(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,std::string >,void *> *> *)((char *)a2 + 136),
      0);
    std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>>>::__assign_multi<std::__tree_const_iterator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__tree_node<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,void *> *,long>>(
      (std::__tree<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__map_value_compare<int,std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::Localization::DateTimeMeridiem> > > *)((char *)this + 160),
      *(std::__tree_const_iterator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__tree_node<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,void *> *,long> *)((char *)a2 + 160),
      (std::__tree_const_iterator<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,std::__tree_node<std::__value_type<int,RBX::Localization::DateTimeMeridiem>,void *> *,long>)((char *)a2 + 168));
    *((_DWORD *)this + 54) = *((_DWORD *)a2 + 54);
    std::__hash_table<std::__hash_value_type<std::string,int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,int>,std::hash<std::string>,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,int>,std::equal_to<std::string>,true>,std::allocator<std::__hash_value_type<std::string,int>>>::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,int>,void *> *>>(
      (std::__hash_table<std::__hash_value_type<std::string,int>,std::__unordered_map_hasher<std::string,std::__hash_value_type<std::string,int>,std::hash<std::string >,true>,std::__unordered_map_equal<std::string,std::__hash_value_type<std::string,int>,std::equal_to<std::string >,true>,std::allocator<std::__hash_value_type<std::string,int> > > *)((char *)this + 184),
      *(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<std::string,int>,void *> *> *)((char *)a2 + 200),
      0);
  }
  return this;
}


// Address: 0x150d760 | Name: _ZN3RBX12Localization19ParameterTranslatorD2Ev
void __fastcall RBX::Localization::ParameterTranslator::~ParameterTranslator(
        RBX::Localization::ParameterTranslator *this)
{
  ;
}


