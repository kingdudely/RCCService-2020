// Address: 0xf8ec90 | Name: _ZN3RBX7Network10Replicator19ChangeAttributeItemC2EPS1_RKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERKN5boost10shared_ptrIKNS_8InstanceEEE
void __fastcall RBX::Network::Replicator::ChangeAttributeItem::ChangeAttributeItem(
        RBX::Network::Replicator::ChangeAttributeItem *this,
        RBX::Network::Replicator *replicator,
        const std::string *name,
        const boost::shared_ptr<const RBX::Instance> *instance)
{
  boost::detail::sp_counted_base *pi; // rax

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = replicator;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *(_QWORD *)this = off_2885D10;
  std::string::basic_string((char *)this + 48, name);
  *((_QWORD *)this + 9) = instance->px;
  pi = instance->pn.pi_;
  *((_QWORD *)this + 10) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
}


// Address: 0xf8ecf0 | Name: _ZN3RBX7Network10Replicator19ChangeAttributeItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::ChangeAttributeItem::write(
        RBX::Network::Replicator::ChangeAttributeItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  const RBX::Instance *v3; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::set<boost::fast_pool_allocator<std::pair<const std::string,const RBX::Instance *>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,std::pair<const std::string,const RBX::Instance *>,boost::hash<std::pair<const std::string,const RBX::Instance *> >,std::equal_to<std::pair<const std::string,const RBX::Instance *> > > > *v4; // rbp
  const std::string *v5; // r15
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  char v10; // [rsp+0h] [rbp-1F8h] BYREF
  char v11[11]; // [rsp+1h] [rbp-1F7h] BYREF
  int v12; // [rsp+Ch] [rbp-1ECh]
  void *v13; // [rsp+10h] [rbp-1E8h]
  int v14; // [rsp+24h] [rbp-1D4h]
  void **p_ptr; // [rsp+28h] [rbp-1D0h]
  __int128 k; // [rsp+30h] [rbp-1C8h] BYREF
  void *ptr; // [rsp+40h] [rbp-1B8h] BYREF
  _QWORD v18[8]; // [rsp+48h] [rbp-1B0h] BYREF
  __int128 v19; // [rsp+88h] [rbp-170h]
  void *v20[2]; // [rsp+98h] [rbp-160h]
  int v21; // [rsp+A8h] [rbp-150h]
  _QWORD v22[18]; // [rsp+B0h] [rbp-148h] BYREF
  int v23; // [rsp+140h] [rbp-B8h]
  RBX::Reflection::Variant object; // [rsp+150h] [rbp-A8h] BYREF
  unsigned __int64 v25; // [rsp+1C0h] [rbp-38h]

  v25 = __readfsqword(0x28u);
  v3 = (const RBX::Instance *)*((_QWORD *)this + 9);
  v4 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<boost::fast_pool_allocator<std::pair<const std::string,const RBX::Instance *>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,std::pair<const std::string,const RBX::Instance *>,boost::hash<std::pair<const std::string,const RBX::Instance *> >,std::equal_to<std::pair<const std::string,const RBX::Instance *> > > > *)(*((_QWORD *)this + 3) + 8080LL);
  v5 = (RBX::Network::Replicator::ChangeAttributeItem *)((char *)this + 48);
  std::string::basic_string(&k, (char *)this + 48);
  v18[0] = v3;
  boost::unordered::detail::table_impl<boost::unordered::detail::set<boost::fast_pool_allocator<std::pair<std::string const,RBX::Instance const*>,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,std::pair<std::string const,RBX::Instance const*>,boost::hash<std::pair<std::string const,RBX::Instance const*>>,std::equal_to<std::pair<std::string const,RBX::Instance const*>>>>::erase_key(
    v4,
    &k);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  if ( RBX::Network::Replicator::isReplicationContainer(*((const RBX::Network::Replicator **)this + 3), v3) )
  {
    v14 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
    RBX::Network::Item::writeItemType(
      (RBX::Network::Item *)this,
      bitStream,
      RBX::Network::Item::ItemType::ItemTypeChangeAttribute);
    RBX::Network::IdSerializer::serializeId(*((RBX::Network::IdSerializer **)this + 3), bitStream, v3);
    ptr = &off_28751D8;
    v22[0] = &off_2875320;
    k = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v22, v18);
    v22[17] = 0;
    v23 = -1;
    *(_QWORD *)&k = &off_28751B0;
    v22[0] = off_2875200;
    ptr = &off_28751D8;
    std::streambuf::basic_streambuf(v18);
    v18[0] = &off_28753A8;
    *(_OWORD *)v20 = 0;
    v19 = 0;
    v21 = 24;
    RBX::Instance::getAttribute(&object, v3, v5);
    p_ptr = &ptr;
    RBX::VariantSerializer::serialize(&ptr, &object, 0);
    RBX::Network::serializeString(v5, bitStream);
    std::stringbuf::str((__int64)&v10, (__int64)v18);
    RBX::Network::serializeString((const std::string *)&v10, bitStream);
    if ( (v10 & 1) != 0 )
      operator delete(v13);
    v6 = *((_QWORD *)this + 3);
    if ( (*(_BYTE *)(v6 + 29472) & 2) != 0 )
    {
      (*(void (__fastcall **)(__int64, RBX::Network::NetworkStream *, const RBX::Instance *, const std::string *))(*(_QWORD *)v6 + 624LL))(
        v6,
        bitStream,
        v3,
        v5);
      v6 = *((_QWORD *)this + 3);
    }
    if ( *(_BYTE *)(*(_QWORD *)(v6 + 8648) + 140LL) )
    {
      v12 = 0;
      v13 = 0;
      v10 = 20;
      strcpy(v11, "Attributes");
      RBX::Network::ReplicatorStats::incrementPacketsSent(
        (RBX::Network::ReplicatorStats *)(v6 + 248),
        (const std::string *)&v10);
      if ( (v10 & 1) != 0 )
        operator delete(v13);
      v7 = *((_QWORD *)this + 3);
      v12 = 0;
      v13 = 0;
      v10 = 20;
      strcpy(v11, "Attributes");
      v8 = (*(__int64 (__fastcall **)(RBX::Network::NetworkStream *))(*(_QWORD *)bitStream + 24LL))(bitStream);
      RBX::Network::ReplicatorStats::samplePacketsSent(
        (RBX::Network::ReplicatorStats *)(v7 + 248),
        (const std::string *)&v10,
        v8 - v14);
      if ( (v10 & 1) != 0 )
        operator delete(v13);
    }
    if ( object.value.holder )
      object.value.holder->destruct(object.value.data);
    *(_QWORD *)&k = &off_28751B0;
    v22[0] = off_2875200;
    ptr = &off_28751D8;
    v18[0] = &off_28753A8;
    if ( (v19 & 1) != 0 )
      operator delete(v20[0]);
    std::streambuf::~streambuf(v18);
    std::iostream::~iostream(&k, off_2875218);
    std::ios::~ios(v22);
  }
  return 1;
}


// Address: 0xf8f1a0 | Name: _ZN3RBX7Network10Replicator19ChangeAttributeItem4readERS1_RNS0_13NetworkStreamE
_QWORD *__fastcall RBX::Network::Replicator::ChangeAttributeItem::read(
        _QWORD *a1,
        RBX::Network::IdSerializer *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  volatile signed __int32 *v4; // rax
  __int64 v6; // [rsp+0h] [rbp-178h]
  volatile signed __int32 *v7; // [rsp+8h] [rbp-170h]
  __int128 v8; // [rsp+10h] [rbp-168h] BYREF
  void *v9; // [rsp+20h] [rbp-158h]
  __int128 v10; // [rsp+30h] [rbp-148h] BYREF
  int *v11; // [rsp+40h] [rbp-138h]
  _QWORD v12[8]; // [rsp+48h] [rbp-130h] BYREF
  __int128 v13; // [rsp+88h] [rbp-F0h]
  void *ptr[2]; // [rsp+98h] [rbp-E0h]
  int v15; // [rsp+A8h] [rbp-D0h]
  _QWORD v16[18]; // [rsp+B0h] [rbp-C8h] BYREF
  int v17; // [rsp+140h] [rbp-38h]

  boost::make_shared<RBX::Network::DeserializedChangeAttributeItem>();
  *(RBX::Guid *)(v6 + 12) = RBX::Network::IdSerializer::deserializeId(replicator, inBitstream);
  RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
    replicator->guidRegistry.px,
    (const RBX::Guid *)(v6 + 12),
    (boost::shared_ptr<RBX::Instance> *)(v6 + 24));
  v8 = 0;
  v9 = 0;
  RBX::Network::deserializeString((std::string *)(v6 + 40), inBitstream);
  RBX::Network::deserializeString((std::string *)&v8, inBitstream);
  v11 = &off_28751D8;
  v16[0] = &off_2875320;
  v10 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v16, v12);
  v16[17] = 0;
  v17 = -1;
  *(_QWORD *)&v10 = &off_28751B0;
  v16[0] = off_2875200;
  v11 = &off_28751D8;
  std::streambuf::basic_streambuf(v12);
  v12[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v13 = 0;
  v15 = 24;
  std::stringbuf::str((std::stringbuf *)v12, (const std::stringbuf::string_type *)&v8);
  RBX::VariantSerializer::deserialize((std::istream *)&v10, (RBX::Reflection::Variant *)(v6 + 64), 0);
  if ( ((__int64)replicator[204].onDemandPtr.px & 2) != 0 )
    (*((void (__fastcall **)(RBX::Network::IdSerializer *, RBX::Network::NetworkStream *, __int64))replicator->_vptr$EventSource
     + 79))(
      replicator,
      inBitstream,
      v6 + 176);
  if ( *(_QWORD *)(v6 + 24) )
  {
    *a1 = v6;
    v4 = v7;
    v7 = 0;
    a1[1] = v4;
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  *(_QWORD *)&v10 = &off_28751B0;
  v16[0] = off_2875200;
  v11 = &off_28751D8;
  v12[0] = &off_28753A8;
  if ( (v13 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v12);
  std::iostream::~iostream(&v10, off_2875218);
  std::ios::~ios(v16);
  if ( (v8 & 1) != 0 )
    operator delete(v9);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  return a1;
}


// Address: 0xf8f4e0 | Name: _ZN3RBX7Network31DeserializedChangeAttributeItemC2Ev
void __fastcall RBX::Network::DeserializedChangeAttributeItem::DeserializedChangeAttributeItem(
        RBX::Network::DeserializedChangeAttributeItem *this)
{
  *((_QWORD *)this + 1) = 0xFFFFFFFF00000000LL;
  *(_QWORD *)this = off_2885D50;
  *((_DWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = RBX::Reflection::Type::getSingleton<void>();
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 2) = 21;
}


// Address: 0xf8f590 | Name: _ZN3RBX7Network31DeserializedChangeAttributeItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedChangeAttributeItem::process(
        RBX::Network::DeserializedChangeAttributeItem *this,
        RBX::Network::Replicator *replicator)
{
  (*(void (__fastcall **)(RBX::Network::Replicator *, RBX::Network::DeserializedChangeAttributeItem *))(*(_QWORD *)replicator + 696LL))(
    replicator,
    this);
  return 1;
}


// Address: 0xf8fbb0 | Name: _GLOBAL__sub_I_Replicator.ChangeAttributeItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_ChangeAttributeItem_cpp()
{
  qword_29FE8F0 = (__int64)boost::system::generic_category();
  qword_29FE8F8 = (__int64)boost::system::generic_category();
  qword_29FE900 = (__int64)boost::system::system_category();
  qword_29FE908 = 0x400000004LL;
  dword_29FE910 = 4;
  qword_29FE914 = 0x600000006LL;
  dword_29FE91C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FE920);
  qword_29FE940 = -1;
  word_29FE948 = -1;
  xmmword_29FE950 = 0;
  qword_29FE960 = 0;
  qword_29FE960 = (__int64)operator new(0x30u);
  xmmword_29FE950 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FE960, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FE950, &dso_handle);
}


