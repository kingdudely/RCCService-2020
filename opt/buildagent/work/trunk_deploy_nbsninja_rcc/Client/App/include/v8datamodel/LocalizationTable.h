// Address: 0x15253c0 | Name: _ZNK3RBX17LocalizationTable7getRootEv
RBX::Instance *__fastcall RBX::LocalizationTable::getRoot(const RBX::LocalizationTable *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Instance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 40);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::Instance *)*((_QWORD *)this + 39);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x1526180 | Name: _ZN3RBX17LocalizationTable10EntryIndexD2Ev
void __fastcall RBX::LocalizationTable::EntryIndex::~EntryIndex(RBX::LocalizationTable::EntryIndex *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  _QWORD *v6; // r12
  __int64 v7; // r13
  _QWORD *v8; // rbx
  _QWORD *v9; // r12
  __int64 v10; // r13
  _QWORD *v11; // rbx

  v2 = *((_QWORD *)this + 18);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 19);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 18);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 18);
    }
    *((_QWORD *)this + 19) = v2;
    operator delete(v5);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 17);
  if ( v6 )
  {
    if ( *((_QWORD *)this + 14) )
    {
      v7 = *((_QWORD *)this + 13);
      v8 = (_QWORD *)v6[v7];
      do
      {
        v6[v7] = *v8;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>>>::destroy<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > > *)this
        + 99,
          (std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > *)(v8 + 2));
        operator delete(v8);
        --*((_QWORD *)this + 14);
        v8 = (_QWORD *)v6[v7];
      }
      while ( v8 );
      v6 = (_QWORD *)*((_QWORD *)this + 17);
    }
    operator delete(v6);
    *((_OWORD *)this + 8) = 0;
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable::Entry>>>,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string>>>::delete_buckets(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *)this
  + 1);
  v9 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v9 )
  {
    if ( *((_QWORD *)this + 2) )
    {
      v10 = *((_QWORD *)this + 1);
      v11 = (_QWORD *)v9[v10];
      do
      {
        v9[v10] = *v11;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>>>::destroy<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > > *)this
        + 3,
          (std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > *)(v11 + 2));
        operator delete(v11);
        --*((_QWORD *)this + 2);
        v11 = (_QWORD *)v9[v10];
      }
      while ( v11 );
      v9 = (_QWORD *)*((_QWORD *)this + 5);
    }
    operator delete(v9);
    *((_OWORD *)this + 2) = 0;
  }
}


// Address: 0x1526560 | Name: _ZN3RBX17LocalizationTable10EntryIndexaSEOS1_
RBX::LocalizationTable::EntryIndex *__fastcall RBX::LocalizationTable::EntryIndex::operator=(
        RBX::LocalizationTable::EntryIndex *this,
        RBX::LocalizationTable::EntryIndex *a2)
{
  _QWORD *v3; // r13
  __int64 v4; // rbp
  _QWORD *v5; // rbx
  _QWORD *v6; // r13
  __int64 v7; // rbp
  _QWORD *v8; // rbx
  __int64 v9; // r13
  void **v10; // r12
  __int64 v11; // rbp
  volatile signed __int32 *v12; // rbx
  void *v13; // rdi
  _QWORD *v14; // rbx

  if ( a2 != this )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 5);
    if ( v3 )
    {
      if ( *((_QWORD *)this + 2) )
      {
        v4 = *((_QWORD *)this + 1);
        v5 = (_QWORD *)v3[v4];
        do
        {
          v3[v4] = *v5;
          boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>>>::destroy<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>(
            (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > > *)this
          + 3,
            (std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > *)(v5 + 2));
          operator delete(v5);
          --*((_QWORD *)this + 2);
          v5 = (_QWORD *)v3[v4];
        }
        while ( v5 );
        v3 = (_QWORD *)*((_QWORD *)this + 5);
      }
      operator delete(v3);
      *((_OWORD *)this + 2) = 0;
    }
    *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
    *((_QWORD *)a2 + 2) = 0;
    *((_OWORD *)a2 + 2) = 0;
    if ( a2 != this )
    {
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LocalizationTable::Entry>>>,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string>>>::delete_buckets(
        (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::LocalizationTable::Entry> > >,std::string,boost::shared_ptr<RBX::LocalizationTable::Entry>,boost::hash<std::string>,std::equal_to<std::string > > > *)this
      + 1);
      *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
      *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
      *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
      *((_QWORD *)a2 + 8) = 0;
      *((_OWORD *)a2 + 5) = 0;
      v6 = (_QWORD *)*((_QWORD *)this + 17);
      if ( v6 )
      {
        if ( *((_QWORD *)this + 14) )
        {
          v7 = *((_QWORD *)this + 13);
          v8 = (_QWORD *)v6[v7];
          do
          {
            v6[v7] = *v8;
            boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>>>::destroy<std::pair<std::string const,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>>>>(
              (std::allocator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > > > *)this
            + 99,
              (std::pair<const std::string,std::vector<boost::shared_ptr<RBX::LocalizationTable::Entry>> > *)(v8 + 2));
            operator delete(v8);
            --*((_QWORD *)this + 14);
            v8 = (_QWORD *)v6[v7];
          }
          while ( v8 );
          v6 = (_QWORD *)*((_QWORD *)this + 17);
        }
        operator delete(v6);
        *((_OWORD *)this + 8) = 0;
      }
      *((_DWORD *)this + 30) = *((_DWORD *)a2 + 30);
      *((_QWORD *)this + 16) = *((_QWORD *)a2 + 16);
      *((_QWORD *)this + 17) = *((_QWORD *)a2 + 17);
      *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
      *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
      *((_QWORD *)a2 + 14) = 0;
      *((_OWORD *)a2 + 8) = 0;
    }
  }
  v9 = *((_QWORD *)this + 18);
  if ( v9 )
  {
    v10 = (void **)((char *)this + 144);
    v11 = *((_QWORD *)this + 19);
    if ( v11 == v9 )
    {
      v13 = (void *)*((_QWORD *)this + 18);
    }
    else
    {
      do
      {
        v12 = *(volatile signed __int32 **)(v11 - 8);
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v11 -= 16;
      }
      while ( v9 != v11 );
      v13 = *v10;
    }
    v14 = (_QWORD *)((char *)this + 152);
    *((_QWORD *)this + 19) = v9;
    operator delete(v13);
    *(_OWORD *)v10 = 0;
    *((_QWORD *)this + 20) = 0;
  }
  else
  {
    v14 = (_QWORD *)((char *)this + 152);
  }
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  *v14 = *((_QWORD *)a2 + 19);
  *((_QWORD *)this + 20) = *((_QWORD *)a2 + 20);
  *((_OWORD *)a2 + 9) = 0;
  *((_QWORD *)a2 + 20) = 0;
  *((_QWORD *)this + 21) = *((_QWORD *)a2 + 21);
  return this;
}


// Address: 0x152f7a0 | Name: _ZNK3RBX35SingleLocaleTableTranslatorInstance11getLocaleIdEv
RBX::SingleLocaleTableTranslatorInstance *__fastcall RBX::SingleLocaleTableTranslatorInstance::getLocaleId(
        RBX::SingleLocaleTableTranslatorInstance *this,
        __int64 a2)
{
  std::string::basic_string(this, a2 + 144);
  return this;
}


// Address: 0x1530ff0 | Name: _ZN3RBX24TranslationNotFoundErrorD0Ev
void __fastcall RBX::TranslationNotFoundError::~TranslationNotFoundError(RBX::TranslationNotFoundError *this)
{
  std::runtime_error::~runtime_error(this);
  operator delete(this);
}


// Address: 0x15351d0 | Name: _ZN3RBX17LocalizationTable5EntryD2Ev
void __fastcall RBX::LocalizationTable::Entry::~Entry(RBX::LocalizationTable::Entry *this)
{
  void *v2; // rdi

  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 152));
  v2 = (void *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    *((_QWORD *)this + 17) = v2;
    operator delete(v2);
  }
  if ( (*((_BYTE *)this + 96) & 1) != 0 )
  {
    operator delete(*((void **)this + 14));
    if ( (*((_BYTE *)this + 72) & 1) == 0 )
    {
LABEL_5:
      if ( (*((_BYTE *)this + 48) & 1) == 0 )
        goto LABEL_6;
      goto LABEL_11;
    }
  }
  else if ( (*((_BYTE *)this + 72) & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(*((void **)this + 11));
  if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
LABEL_6:
    if ( (*((_BYTE *)this + 24) & 1) == 0 )
      goto LABEL_7;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(*((void **)this + 8));
  if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
LABEL_7:
    if ( (*(_BYTE *)this & 1) == 0 )
      return;
LABEL_13:
    operator delete(*((void **)this + 2));
    return;
  }
LABEL_12:
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_13;
}


