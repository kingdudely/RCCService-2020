// Address: 0xf12570 | Name: _ZN3RBX7Network4Item13writeItemTypeERNS0_13NetworkStreamENS1_8ItemTypeE
void __fastcall RBX::Network::Item::writeItemType(
        RBX::Network::Item *this,
        RBX::Network::NetworkStream *stream,
        RBX::Network::Item::ItemType value)
{
  __int64 v3; // rax
  char v4; // bp
  _BYTE inByteArray[17]; // [rsp+1h] [rbp-11h] BYREF

  inByteArray[0] = HIBYTE(v3);
  v4 = value;
  if ( stru_29FDB90.value )
    RBX::Network::Replicator::incrementItemTypeSentCount(this->replicator, value);
  inByteArray[0] = v4;
  RBX::Network::NetworkStream::writeBytes(stream, inByteArray, 1u);
}


// Address: 0xf125b0 | Name: _ZN3RBX7Network4Item12readItemTypeERNS0_13NetworkStreamERNS1_8ItemTypeE
void __fastcall RBX::Network::Item::readItemType(
        RBX::Network::NetworkStream *stream,
        RBX::Network::Item::ItemType *value)
{
  uint8_t v2[9]; // [rsp+Fh] [rbp-9h] BYREF

  RBX::operator>>(stream, v2);
  *value = v2[0];
}


// Address: 0xf12640 | Name: _ZN3RBX7Network9ItemQueue9debugDumpEv
void __fastcall RBX::Network::ItemQueue::debugDump(RBX::Network::ItemQueue *this)
{
  RBX::Network::ItemQueue *i; // rbx

  if ( byte_29FC1E8 )
  {
    FLog::FastLog(
      byte_29FC1E8,
      "Items queued on destruction: %d",
      (const void *)SLODWORD(this->itemList.data_.root_plus_size_.size_));
    for ( i = (RBX::Network::ItemQueue *)this->itemList.data_.root_plus_size_.m_header.next_;
          &this->itemList.data_.root_plus_size_.m_header != (boost::intrusive::list_impl<boost::intrusive::bhtraits<RBX::Network::Item,boost::intrusive::list_node_traits<void *>,boost::intrusive::safe_link,RBX::Network::ItemTag,1>,unsigned long,true,void>::header_holder_type *)i;
          i = (RBX::Network::ItemQueue *)i->itemList.data_.root_plus_size_.size_ )
    {
      if ( byte_29FC1E8 )
        FLog::FastLog(
          byte_29FC1E8,
          "Item %p, vtable %p",
          &i[-1].itemList.data_.root_plus_size_.m_header.prev_,
          i[-1].itemList.data_.root_plus_size_.m_header.prev_,
          0);
    }
  }
}


// Address: 0xf126e0 | Name: _ZNK3RBX7Network9ItemQueue9head_waitEv
RBX::Time::Interval __fastcall RBX::Network::ItemQueue::head_wait(const RBX::Network::ItemQueue *this)
{
  const RBX::Network::ItemQueue *next; // rax
  RBX::Time::Interval result; // xmm0_8

  next = (const RBX::Network::ItemQueue *)this->itemList.data_.root_plus_size_.m_header.next_;
  result.sec = 0.0;
  if ( next )
  {
    if ( next != (const RBX::Network::ItemQueue *)&this->itemList.data_.root_plus_size_.m_header )
      result.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
                 - *(double *)&this->itemList.data_.root_plus_size_.m_header.next_[2].next_;
  }
  return result;
}


// Address: 0xf12730 | Name: _ZN3RBX7Network9ItemQueue9deleteAllEv
void __fastcall RBX::Network::ItemQueue::deleteAll(RBX::Network::ItemQueue *this)
{
  RBX::Network::ItemQueue *i; // rax
  unsigned __int64 size; // rcx
  _QWORD *p_next; // rdx

  for ( i = (RBX::Network::ItemQueue *)this->itemList.data_.root_plus_size_.m_header.next_;
        i;
        i = (RBX::Network::ItemQueue *)this->itemList.data_.root_plus_size_.m_header.next_ )
  {
    if ( i == (RBX::Network::ItemQueue *)&this->itemList.data_.root_plus_size_.m_header )
      break;
    size = i->itemList.data_.root_plus_size_.size_;
    p_next = &i->itemList.data_.root_plus_size_.m_header.next_->next_;
    *p_next = i->itemList.data_.root_plus_size_.size_;
    *(_QWORD *)(size + 8) = p_next;
    --this->itemList.data_.root_plus_size_.size_;
    *(_OWORD *)&i->itemList.data_.root_plus_size_.size_ = 0;
    ((void (__fastcall *)(boost::intrusive::list_node<void *>::node_ptr *))i[-1].itemList.data_.root_plus_size_.m_header.prev_->prev_)(&i[-1].itemList.data_.root_plus_size_.m_header.prev_);
  }
}


// Address: 0xf127d0 | Name: _ZN3RBX7Network9ItemQueue9push_backEPNS0_4ItemE
void __fastcall RBX::Network::ItemQueue::push_back(RBX::Network::ItemQueue *this, RBX::Network::Item *item)
{
  boost::intrusive::list_node<void *> *prev; // rcx

  item->timestamp = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  prev = this->itemList.data_.root_plus_size_.m_header.prev_;
  item->prev_ = prev;
  item->next_ = &this->itemList.data_.root_plus_size_.m_header;
  this->itemList.data_.root_plus_size_.m_header.prev_ = &item->RBX::Network::ItemHook;
  prev->next_ = &item->RBX::Network::ItemHook;
  ++this->itemList.data_.root_plus_size_.size_;
}


// Address: 0xf12810 | Name: _ZN3RBX7Network9ItemQueue10push_frontEPNS0_4ItemE
void __fastcall RBX::Network::ItemQueue::push_front(RBX::Network::ItemQueue *this, RBX::Network::Item *item)
{
  boost::intrusive::list_node<void *>::node_ptr next; // rax
  boost::intrusive::list_node<void *> *prev; // rcx

  item->timestamp = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  next = this->itemList.data_.root_plus_size_.m_header.next_;
  prev = next->prev_;
  item->prev_ = prev;
  item->next_ = next;
  next->prev_ = &item->RBX::Network::ItemHook;
  prev->next_ = &item->RBX::Network::ItemHook;
  ++this->itemList.data_.root_plus_size_.size_;
}


// Address: 0xf12880 | Name: _GLOBAL__sub_I_Item.cpp
void __cdecl GLOBAL__sub_I_Item_cpp()
{
  qword_29FC170 = (__int64)boost::system::generic_category();
  qword_29FC178 = (__int64)boost::system::generic_category();
  qword_29FC180 = (__int64)boost::system::system_category();
  qword_29FC188 = 0x400000004LL;
  dword_29FC190 = 4;
  qword_29FC194 = 0x600000006LL;
  dword_29FC19C = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FC1A0);
  qword_29FC1C0 = -1;
  word_29FC1C8 = -1;
  xmmword_29FC1D0 = 0;
  qword_29FC1E0 = 0;
  qword_29FC1E0 = (__int64)operator new(0x30u);
  xmmword_29FC1D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FC1E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FC1D0, &dso_handle);
  dword_29FC1EC = FLog::RegisterLogGroup("NetworkItemQueueDtor", &byte_29FC1E8, FastVarType::FASTVARTYPE_STATIC);
}


