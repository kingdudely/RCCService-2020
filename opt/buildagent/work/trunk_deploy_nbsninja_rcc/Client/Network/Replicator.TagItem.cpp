// Address: 0xfa0a20 | Name: _ZN3RBX7Network19DeserializedTagItemC2Ev
void __fastcall RBX::Network::DeserializedTagItem::DeserializedTagItem(RBX::Network::DeserializedTagItem *this)
{
  this->_vptr$DeserializedItem = (int (**)(void))&off_28870D0;
  this->type = RBX::Network::Item::ItemType::ItemTypeTag;
}


// Address: 0xfa0a40 | Name: _ZN3RBX7Network19DeserializedTagItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedTagItem::process(
        RBX::Network::DeserializedTagItem *this,
        RBX::Network::Replicator *replicator)
{
  __int64 v2; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _QWORD *exception; // rbx
  __int128 v6; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v2 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    exception = __cxa_allocate_exception(0x20u);
    ptr = operator new(0x30u);
    v6 = xmmword_3EB1A0;
    strcpy((char *)ptr, "Server does not receive this item.");
    *exception = off_287E9E8;
    std::string::basic_string(exception + 1, &v6);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::network_stream_exception,
      (void (*)(void *))RBX::network_stream_exception::~network_stream_exception);
  }
  RBX::Network::ClientReplicator::readTagItem(replicator, this);
  return 1;
}


// Address: 0xfa0bd0 | Name: _ZN3RBX7Network10Replicator7TagItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::TagItem::write(
        RBX::Network::Replicator::TagItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  boost::detail::function::vtable_base *vtable; // rcx
  void (__fastcall *v5)(boost::function0<bool>::dummy *); // rax
  RBX::Network::TagItemType id; // esi
  RBX::Network::Replicator *replicator; // rdi
  RBX::Network::TagItemType v9; // eax
  RBX::Network::Replicator *v10; // rax
  RBX::Network::TagItemType v11; // ebp
  const char *v12; // rcx
  unsigned __int8 v13[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  unsigned __int8 outByteArray[28]; // [rsp+1Ch] [rbp-1Ch] BYREF

  vtable = this->readyCallback.vtable;
  v5 = boost::function0<bool>::dummy::nonnull;
  if ( !vtable )
    v5 = 0;
  if ( v5 )
  {
    if ( !vtable )
    {
      std::runtime_error::runtime_error((std::runtime_error *)v13, "call to empty boost::function");
      *(_QWORD *)v13 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v13);
    }
    if ( !(*(unsigned __int8 (__fastcall **)(boost::detail::function::function_buffer *))(((unsigned __int64)vtable
                                                                                         & 0xFFFFFFFFFFFFFFFELL)
                                                                                        + 8))(&this->readyCallback.functor) )
      return 0;
  }
  id = this->id;
  replicator = this->replicator;
  if ( id == RBX::Network::TagItemType::ANIMATION_CYCLE_COMPLETED_TAG
    || id == RBX::Network::TagItemType::STREAMING_MIN_REGIONS_COMPLETED_TAG && *((_QWORD *)replicator + 993) )
  {
    (*(void (__fastcall **)(RBX::Network::Replicator *))(*(_QWORD *)replicator + 760LL))(replicator);
  }
  else
  {
    RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeTag);
    v9 = this->id;
    if ( stru_29FFDD8.value && v9 == RBX::Network::TagItemType::TOP_REPLICATION_CONTAINER_FINISHED_TAG )
    {
      this->needReceipt = 1;
      v9 = RBX::Network::TagItemType::TOP_REPLICATION_CONTAINER_FINISHED_TAG;
    }
    *(_DWORD *)v13 = v9;
    RBX::Network::NetworkStream::ReverseBytes(v13, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    v10 = this->replicator;
    if ( *(_BYTE *)(*((_QWORD *)v10 + 1081) + 131LL) )
    {
      v11 = this->id;
      RBX::Network::RakNetAddressToString(
        (RBX::Network *)v13,
        (const RakNet::SystemAddress *)((char *)v10 + 200),
        1,
        124);
      if ( (v13[0] & 1) != 0 )
        v12 = (const char *)ptr;
      else
        v12 = (const char *)&v13[1];
      RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Replication: Sending tag %d to %s", v11, v12);
      if ( (v13[0] & 1) != 0 )
        operator delete(ptr);
      v10 = this->replicator;
    }
    (*(void (__fastcall **)(RBX::Network::Replicator *, _QWORD))(*(_QWORD *)v10 + 760LL))(v10, (unsigned int)this->id);
  }
  return 1;
}


// Address: 0xfa0d80 | Name: _ZN3RBX7Network10Replicator7TagItem4readERS1_RNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedTagItem>::element_type **__fastcall RBX::Network::Replicator::TagItem::read(
        boost::shared_ptr<RBX::Network::DeserializedTagItem>::element_type **a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  RBX::Network::DeserializedTagItem *v4; // rax
  int32_t v5; // ebp
  boost::shared_ptr<RBX::Network::DeserializedTagItem>::element_type *px; // rax
  const char *v7; // rcx
  boost::shared_ptr<RBX::Network::DeserializedTagItem> v9; // [rsp+0h] [rbp-48h] BYREF
  int32_t value; // [rsp+14h] [rbp-34h] BYREF
  char v11; // [rsp+18h] [rbp-30h] BYREF
  char v12; // [rsp+19h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  v4 = (RBX::Network::DeserializedTagItem *)operator new(0x10u);
  v4->_vptr$DeserializedItem = (int (**)(void))&off_28870D0;
  v4->type = RBX::Network::Item::ItemType::ItemTypeTag;
  v9.px = v4;
  v9.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedTagItem,RBX::Network::DeserializedTagItem>(
    &v9,
    v4,
    &v9.pn);
  RBX::operator>>(inBitstream, &value);
  v5 = value;
  px = v9.px;
  v9.px->id = value;
  if ( *(_BYTE *)(*((_QWORD *)replicator + 1081) + 131LL) )
  {
    RBX::Network::RakNetAddressToString(
      (RBX::Network *)&v11,
      (const RakNet::SystemAddress *)((char *)replicator + 200),
      1,
      124);
    if ( (v11 & 1) != 0 )
      v7 = (const char *)ptr;
    else
      v7 = &v12;
    RBX::StandardOut::printf(MESSAGE_SENSITIVE, "Received tag %d from %s", v5, v7);
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    px = v9.px;
  }
  *a1 = px;
  a1[1] = (boost::shared_ptr<RBX::Network::DeserializedTagItem>::element_type *)v9.pn.pi_;
  return a1;
}


// Address: 0xfa10a0 | Name: _GLOBAL__sub_I_Replicator.TagItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_TagItem_cpp()
{
  qword_29FF150 = (__int64)boost::system::generic_category();
  qword_29FF158 = (__int64)boost::system::generic_category();
  qword_29FF160 = (__int64)boost::system::system_category();
  qword_29FF168 = 0x400000004LL;
  dword_29FF170 = 4;
  qword_29FF174 = 0x600000006LL;
  dword_29FF17C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF180);
  qword_29FF1A0 = -1;
  word_29FF1A8 = -1;
  xmmword_29FF1B0 = 0;
  qword_29FF1C0 = 0;
  qword_29FF1C0 = (__int64)operator new(0x30u);
  xmmword_29FF1B0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF1C0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF1B0, &dso_handle);
}


