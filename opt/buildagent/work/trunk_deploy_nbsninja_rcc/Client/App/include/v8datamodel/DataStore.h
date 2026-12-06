// Address: 0x160c140 | Name: _ZN3RBX9DataStoreD0Ev
void __fastcall RBX::DataStore::~DataStore(RBX::DataStore *this)
{
  RBX::DataStore::~DataStore(this);
  operator delete(this);
}


// Address: 0x160c190 | Name: _ZN3RBX9DataStore19checkValueIsAllowedERKNS_10Reflection7VariantE
bool __fastcall RBX::DataStore::checkValueIsAllowed(RBX::DataStore *this, const RBX::Reflection::Variant *a2)
{
  return 1;
}


// Address: 0x160c1a0 | Name: _ZN3RBX9DataStore22getDataStoreTypeStringEv
const char *__fastcall RBX::DataStore::getDataStoreTypeString(RBX::DataStore *this)
{
  return "standard";
}


// Address: 0x160c1b0 | Name: _ZN3RBX16OrderedDataStoreD0Ev
void __fastcall RBX::OrderedDataStore::~OrderedDataStore(RBX::OrderedDataStore *this)
{
  RBX::DataStore::~DataStore(this);
  operator delete(this);
}


// Address: 0x160c200 | Name: _ZN3RBX16OrderedDataStore22getDataStoreTypeStringEv
const char *__fastcall RBX::OrderedDataStore::getDataStoreTypeString(RBX::OrderedDataStore *this)
{
  return "sorted";
}


// Address: 0x160c210 | Name: _ZN3RBX14DataStorePagesD2Ev
void __fastcall RBX::DataStorePages::~DataStorePages(RBX::DataStorePages *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = &off_28CA830;
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
    operator delete(*((void **)this + 26));
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
    operator delete(*((void **)this + 23));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  *(_QWORD *)this = &off_2890588;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x160c2c0 | Name: _ZN3RBX14DataStorePagesD0Ev
void __fastcall RBX::DataStorePages::~DataStorePages(RBX::DataStorePages *this)
{
  RBX::DataStorePages::~DataStorePages(this);
  operator delete(this);
}


// Address: 0x1613430 | Name: _ZN3RBX9DataStoreD2Ev
void __fastcall RBX::DataStore::~DataStore(RBX::DataStore *this)
{
  _QWORD *v1; // r15
  __int64 v2; // r12
  void **v3; // rbx

  *(_QWORD *)this = &off_28CA580;
  if ( (*((_BYTE *)this + 552) & 1) != 0 )
  {
    operator delete(*((void **)this + 71));
    if ( (*((_BYTE *)this + 528) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 504) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_19;
    }
  }
  else if ( (*((_BYTE *)this + 528) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 68));
  if ( (*((_BYTE *)this + 504) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 480) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(*((void **)this + 65));
  if ( (*((_BYTE *)this + 480) & 1) == 0 )
  {
LABEL_5:
    if ( (*((_BYTE *)this + 456) & 1) == 0 )
      goto LABEL_6;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(*((void **)this + 62));
  if ( (*((_BYTE *)this + 456) & 1) == 0 )
  {
LABEL_6:
    if ( (*((_BYTE *)this + 432) & 1) == 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
LABEL_21:
  operator delete(*((void **)this + 59));
  if ( (*((_BYTE *)this + 432) & 1) != 0 )
LABEL_7:
    operator delete(*((void **)this + 56));
LABEL_8:
  v1 = (_QWORD *)*((_QWORD *)this + 52);
  if ( v1 )
  {
    if ( *((_QWORD *)this + 49) )
    {
      v2 = *((_QWORD *)this + 48);
      v3 = (void **)v1[v2];
      do
      {
        v1[v2] = *v3;
        if ( ((_BYTE)v3[2] & 1) != 0 )
          operator delete(v3[4]);
        operator delete(v3);
        --*((_QWORD *)this + 49);
        v3 = (void **)v1[v2];
      }
      while ( v3 );
      v1 = (_QWORD *)*((_QWORD *)this + 52);
    }
    operator delete(v1);
    *(_OWORD *)((char *)this + 408) = 0;
  }
  RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string>>::~LRUCache((RBX::LRUCache<std::string,RBX::Time,boost::hash<std::string> > *)((char *)this + 280));
  RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string>>::~LRUCache((RBX::LRUCache<std::string,boost::shared_ptr<RBX::DataStore::CachedRecord>,boost::hash<std::string> > *)((char *)this + 184));
  std::__tree<std::__value_type<std::string,RBX::Time>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Time>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::Time>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::Time>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Time>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Time> > > *)((char *)this + 160),
    *((std::__tree<std::__value_type<std::string,RBX::Time>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::Time>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::Time> > >::__node_pointer *)this
    + 21));
  std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void ()(RBX::Reflection::Variant)>>>>>::destroy(
    (std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > > *)((char *)this + 136),
    *((std::__tree<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<rbx::signal<void (RBX::Reflection::Variant)> > > > >::__node_pointer *)this
    + 18));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


