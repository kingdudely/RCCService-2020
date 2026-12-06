// Address: 0xe4a5c0 | Name: _ZN3rbx10safe_queueI22ThumbnailRenderRequestED2Ev
void __fastcall rbx::safe_queue<ThumbnailRenderRequest>::~safe_queue(rbx::safe_queue<ThumbnailRenderRequest> *this)
{
  void **begin; // rbx
  std::__split_buffer<ThumbnailRenderRequest *>::pointer end; // r15
  std::__split_buffer<ThumbnailRenderRequest *>::pointer v4; // rcx
  std::__split_buffer<ThumbnailRenderRequest *>::pointer v5; // rax
  std::__split_buffer<ThumbnailRenderRequest *>::pointer first; // rdi

  std::__deque_base<ThumbnailRenderRequest>::clear(&this->queue.c);
  begin = (void **)this->queue.c.__map_.__begin_;
  end = this->queue.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<ThumbnailRenderRequest *>::pointer)begin );
    v4 = this->queue.c.__map_.__begin_;
    v5 = this->queue.c.__map_.__end_;
    if ( v5 != v4 )
      this->queue.c.__map_.__end_ = (std::__split_buffer<ThumbnailRenderRequest *>::pointer)((char *)v5
                                                                                           + (~((char *)(v5 - 1)
                                                                                              - (char *)v4)
                                                                                            & 0xFFFFFFFFFFFFFFF8LL));
  }
  first = this->queue.c.__map_.__first_;
  if ( this->queue.c.__map_.__first_ )
    operator delete(first);
}


// Address: 0xe4c710 | Name: _ZN3rbx10safe_queueI22ThumbnailRenderRequestE14pop_if_presentERS1_
bool __fastcall rbx::safe_queue<ThumbnailRenderRequest>::pop_if_present(
        rbx::safe_queue<ThumbnailRenderRequest> *this,
        ThumbnailRenderRequest *value)
{
  size_t v2; // r8
  const void *v3; // r9
  ThumbnailRenderRequest *v4; // r13
  std::__deque_base<ThumbnailRenderRequest>::size_type v5; // rdx
  std::__deque_base<ThumbnailRenderRequest>::size_type v6; // rcx
  __int64 v7; // rbp
  __int128 v8; // xmm0
  char v9; // al
  bool v10; // bp
  std::__deque_base<ThumbnailRenderRequest>::size_type start; // rcx
  ThumbnailRenderRequest *v12; // rax
  unsigned __int64 v13; // rdx
  std::__deque_base<ThumbnailRenderRequest>::size_type v14; // rcx

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_ )
  {
    v4 = this->queue.c.__map_.__begin_[this->queue.c.__start_ / 0x24];
    v5 = (this->queue.c.__start_ / 9) & 0xFFFFFFFFFFFFFFFCLL;
    v6 = this->queue.c.__start_ - 9 * v5;
    v7 = 112 * v6;
    *(_QWORD *)value = *((_QWORD *)v4 + 14 * v6);
    std::string::operator=((soap *)((char *)value + 8), (_DWORD)v4 + 112 * v6 + 8, v5, (void *)v6, v2, v3);
    *((_DWORD *)value + 16) = *(_DWORD *)((char *)v4 + v7 + 64);
    v8 = *(_OWORD *)((char *)v4 + v7 + 32);
    *((_OWORD *)value + 3) = *(_OWORD *)((char *)v4 + v7 + 48);
    *((_OWORD *)value + 2) = v8;
    v9 = *((_BYTE *)v4 + v7 + 68);
    if ( *((_BYTE *)value + 68) )
    {
      if ( v9 )
      {
        *((_DWORD *)value + 18) = *(_DWORD *)((char *)v4 + v7 + 72);
        *((_DWORD *)value + 19) = *(_DWORD *)((char *)v4 + v7 + 76);
        *((_DWORD *)value + 20) = *(_DWORD *)((char *)v4 + v7 + 80);
      }
      else
      {
        *((_BYTE *)value + 68) = 0;
      }
    }
    else if ( v9 )
    {
      *((_DWORD *)value + 20) = *(_DWORD *)((char *)v4 + v7 + 80);
      *((_QWORD *)value + 9) = *(_QWORD *)((char *)v4 + v7 + 72);
      *((_BYTE *)value + 68) = 1;
    }
    *((_QWORD *)value + 13) = *(_QWORD *)((char *)v4 + v7 + 104);
    *(_OWORD *)((char *)value + 88) = *(_OWORD *)((char *)v4 + v7 + 88);
    start = this->queue.c.__start_;
    v12 = this->queue.c.__map_.__begin_[start / 0x24];
    v13 = 112 * (start - 9 * ((start / 9) & 0xFFFFFFFFFFFFFFFCLL));
    if ( *((_BYTE *)v12 + v13 + 68) )
      *((_BYTE *)v12 + v13 + 68) = 0;
    if ( (*((_BYTE *)v12 + v13 + 8) & 1) != 0 )
    {
      operator delete(*(void **)((char *)v12 + v13 + 24));
      start = this->queue.c.__start_;
    }
    --this->queue.c.__size_.__value_;
    v14 = start + 1;
    this->queue.c.__start_ = v14;
    v10 = 1;
    if ( v14 >= 0x48 )
    {
      operator delete(*(void **)this->queue.c.__map_.__begin_);
      ++this->queue.c.__map_.__begin_;
      this->queue.c.__start_ -= 36LL;
    }
  }
  else
  {
    v10 = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return v10;
}


// Address: 0xed0d10 | Name: _ZN3rbx22timestamped_safe_queueIN3RBX7Network8PropSync6detail11PropertyKeyEE13pop_if_waitedENS1_4Time8IntervalERS5_
__int64 __fastcall rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::pop_if_waited(
        rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey> *this,
        RBX::Time::Interval waitTime,
        RBX::Network::PropSync::detail::PropertyKey *value)
{
  RBX::Time v5; // xmm0_8
  std::__split_buffer<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey> *,std::allocator<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey> *> >::pointer begin; // rsi
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>>::size_type start; // rcx
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey> *v8; // rax
  unsigned __int64 v9; // rdi
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>>::size_type v10; // rcx
  unsigned __int64 v11; // rax
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey> *v12; // rax

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_
    && (v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec,
        begin = this->queue.c.__map_.__begin_,
        start = this->queue.c.__start_,
        v8 = begin[start / 0xAA],
        v9 = start % 0xAA,
        waitTime.sec + v8[start % 0xAA].timestamp.sec <= v5.sec) )
  {
    value->networkId = v8[v9].value.networkId;
    value->guid.scope.peerId.peerId = v8[v9].value.guid.scope.peerId.peerId;
    value->guid.index = v8[v9].value.guid.index;
    v11 = this->queue.c.__size_.__value_ - 1;
    this->queue.c.__size_.__value_ = v11;
    v10 = start + 1;
    this->queue.c.__start_ = v10;
    if ( v10 >= 0x154 )
    {
      operator delete(*begin);
      v11 = this->queue.c.__size_.__value_;
      begin = this->queue.c.__map_.__begin_ + 1;
      this->queue.c.__map_.__begin_ = begin;
      v10 = this->queue.c.__start_ - 170;
      this->queue.c.__start_ = v10;
    }
    if ( v11 )
    {
      v12 = begin[v10 / 0xAA];
      v10 = 3 * (v10 % 0xAA);
      this->headTimestamp = *(&v12->timestamp.sec + v10);
    }
    else
    {
      this->headTimestamp = 0.0;
    }
    LOBYTE(v10) = 1;
  }
  else
  {
    LODWORD(v10) = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return (unsigned int)v10;
}


// Address: 0xed0e60 | Name: _ZN3rbx22timestamped_safe_queueIN3RBX7Network8PropSync6detail11PropertyKeyEE4pushERKS5_
void __fastcall rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey>::push(
        rbx::timestamped_safe_queue<RBX::Network::PropSync::detail::PropertyKey> *this,
        const RBX::Network::PropSync::detail::PropertyKey *value)
{
  RBX::Time v3; // xmm0_8
  unsigned __int64 v4; // rcx
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey> **begin; // rsi
  std::__split_buffer<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey> *,std::allocator<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey> *> >::pointer end; // rax
  char *v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  RBX::Network::PropSync::detail::PropertyKey v10; // [rsp+10h] [rbp-18h]

  v10 = *value;
  v3.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  v4 = this->queue.c.__size_.__value_;
  if ( !v4 )
    this->headTimestamp = v3.sec;
  begin = this->queue.c.__map_.__begin_;
  end = this->queue.c.__map_.__end_;
  v7 = (char *)(170 * (end - begin) - 1);
  if ( this->queue.c.__map_.__end_ == begin )
    v7 = (char *)((char *)this->queue.c.__map_.__end_ - (char *)begin);
  v8 = this->queue.c.__start_ + v4;
  if ( v7 == (char *)v8 )
  {
    std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::Network::PropSync::detail::PropertyKey>>::__add_back_capacity(&this->queue.c);
    begin = this->queue.c.__map_.__begin_;
    end = this->queue.c.__map_.__end_;
    v8 = this->queue.c.__size_.__value_ + this->queue.c.__start_;
  }
  if ( end == begin )
    v9 = 0;
  else
    v9 = (unsigned __int64)&begin[v8 / 0xAA][v8 % 0xAA];
  *(RBX::Network::PropSync::detail::PropertyKey *)v9 = v10;
  *(RBX::Time *)(v9 + 16) = v3;
  ++this->queue.c.__size_.__value_;
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
}


// Address: 0xed76a0 | Name: _ZN3rbx22timestamped_safe_queueIPKN3RBX7Network4Sync12AttributeKeyEE13pop_if_waitedENS1_4Time8IntervalERS6_
__int64 __fastcall rbx::timestamped_safe_queue<RBX::Network::Sync::AttributeKey const*>::pop_if_waited(
        rbx::timestamped_safe_queue<const RBX::Network::Sync::AttributeKey *> *this,
        RBX::Time::Interval waitTime,
        const RBX::Network::Sync::AttributeKey **value)
{
  RBX::Time v3; // xmm0_8
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *>>::size_type start; // rax
  rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *> *v5; // rcx
  std::__split_buffer<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *> *,std::allocator<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *> *> >::pointer begin; // rcx
  unsigned __int64 v7; // rdx
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *>>::size_type v8; // rax

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_
    && (v3.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec,
        start = this->queue.c.__start_,
        v5 = this->queue.c.__map_.__begin_[start >> 8],
        waitTime.sec + v5[(unsigned __int8)start].timestamp.sec <= v3.sec) )
  {
    *value = v5[(unsigned __int8)start].value;
    begin = this->queue.c.__map_.__begin_;
    v7 = this->queue.c.__size_.__value_ - 1;
    this->queue.c.__size_.__value_ = v7;
    v8 = start + 1;
    this->queue.c.__start_ = v8;
    if ( v8 >= 0x200 )
    {
      operator delete(*begin);
      v7 = this->queue.c.__size_.__value_;
      begin = this->queue.c.__map_.__begin_ + 1;
      this->queue.c.__map_.__begin_ = begin;
      v8 = this->queue.c.__start_ - 256;
      this->queue.c.__start_ = v8;
    }
    if ( v7 )
    {
      begin = (std::__split_buffer<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *> *,std::allocator<rbx::implementation::timestamped_safe_queue_item<const RBX::Network::Sync::AttributeKey *> *> >::pointer)begin[v8 >> 8];
      *(_QWORD *)&this->headTimestamp = begin[2 * (unsigned __int8)v8 + 1];
    }
    else
    {
      this->headTimestamp = 0.0;
    }
    LOBYTE(begin) = 1;
  }
  else
  {
    LODWORD(begin) = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return (unsigned int)begin;
}


// Address: 0xedbff0 | Name: _ZN3rbx22timestamped_safe_queueIN3RBX7Network17ConcurrentRakPeer9PacketJob8SendDataEE4pushERKS5_
void __fastcall rbx::timestamped_safe_queue<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>::push(
        rbx::timestamped_safe_queue<RBX::Network::ConcurrentRakPeer::PacketJob::SendData> *this,
        const RBX::Network::ConcurrentRakPeer::PacketJob::SendData *value)
{
  boost::shared_ptr<const RBX::Network::NetworkStream>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // r14
  RBX::Time v4; // xmm0_8
  unsigned __int64 v5; // rcx
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData> **begin; // rsi
  char *v7; // rdx
  unsigned __int64 v8; // rcx
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData> *v9; // rax
  unsigned __int64 v10; // rcx
  __int128 v11; // [rsp+10h] [rbp-58h]
  _BYTE v12[29]; // [rsp+20h] [rbp-48h]

  px = value->bitStream.px;
  pi = value->bitStream.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(sockaddr_in *)&v12[13] = *(sockaddr_in *)((char *)&value->systemAddress.address.addr4 + 17);
  *(_OWORD *)v12 = *(_OWORD *)&value->systemAddress.address.addr4.sin_addr.s_addr;
  v11 = *(_OWORD *)&value->priority;
  v4.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  v5 = this->queue.c.__size_.__value_;
  if ( !v5 )
    this->headTimestamp = v4.sec;
  begin = this->queue.c.__map_.__begin_;
  v7 = (char *)(56 * (this->queue.c.__map_.__end_ - begin) - 1);
  if ( this->queue.c.__map_.__end_ == begin )
    v7 = (char *)((char *)this->queue.c.__map_.__end_ - (char *)begin);
  v8 = this->queue.c.__start_ + v5;
  if ( v7 == (char *)v8 )
  {
    std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>>::__add_back_capacity(&this->queue.c);
    begin = this->queue.c.__map_.__begin_;
    v8 = this->queue.c.__size_.__value_ + this->queue.c.__start_;
  }
  v9 = begin[v8 / 0x38];
  v10 = v8 % 0x38;
  v9[v10].value.bitStream.px = px;
  v9[v10].value.bitStream.pn.pi_ = pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    *(sockaddr_in *)((char *)&v9[v10].value.systemAddress.address.addr4 + 17) = *(sockaddr_in *)&v12[13];
    *(_OWORD *)&v9[v10].value.systemAddress.address.addr4.sin_addr.s_addr = *(_OWORD *)v12;
    *(_OWORD *)&v9[v10].value.priority = v11;
    v9[v10].timestamp = v4;
    ++this->queue.c.__size_.__value_;
    _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    *(sockaddr_in *)((char *)&v9[v10].value.systemAddress.address.addr4 + 17) = *(sockaddr_in *)&v12[13];
    *(_OWORD *)&v9[v10].value.systemAddress.address.addr4.sin_addr.s_addr = *(_OWORD *)v12;
    *(_OWORD *)&v9[v10].value.priority = v11;
    v9[v10].timestamp = v4;
    ++this->queue.c.__size_.__value_;
    _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  }
}


// Address: 0xedcab0 | Name: _ZN3rbx22timestamped_safe_queueIN3RBX7Network17ConcurrentRakPeer9PacketJob8SendDataEE14pop_if_presentERS5_
bool __fastcall rbx::timestamped_safe_queue<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>::pop_if_present(
        rbx::timestamped_safe_queue<RBX::Network::ConcurrentRakPeer::PacketJob::SendData> *this,
        RBX::Network::ConcurrentRakPeer::PacketJob::SendData *value)
{
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData> *v2; // rbp
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>>::size_type v3; // r12
  boost::shared_ptr<const RBX::Network::NetworkStream>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v6; // r15
  bool v7; // cl

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_ )
  {
    v2 = this->queue.c.__map_.__begin_[this->queue.c.__start_ / 0x38];
    v3 = this->queue.c.__start_ % 0x38;
    px = v2[this->queue.c.__start_ % 0x38].value.bitStream.px;
    pi = v2[this->queue.c.__start_ % 0x38].value.bitStream.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    value->bitStream.px = px;
    v6 = value->bitStream.pn.pi_;
    value->bitStream.pn.pi_ = pi;
    if ( v6 )
    {
      if ( !_InterlockedSub(&v6->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    value->orderingChannel = v2[v3].value.orderingChannel;
    *(_QWORD *)&value->priority = *(_QWORD *)&v2[v3].value.priority;
    RakNet::SystemAddress::operator=(&value->systemAddress, &v2[v3].value.systemAddress);
    value->broadcast = v2[v3].value.broadcast;
    std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::Network::ConcurrentRakPeer::PacketJob::SendData>>::pop_front(&this->queue.c);
    if ( this->queue.c.__size_.__value_ )
      this->headTimestamp = this->queue.c.__map_.__begin_[this->queue.c.__start_ / 0x38][this->queue.c.__start_ % 0x38].timestamp.sec;
    else
      this->headTimestamp = 0.0;
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return v7;
}


// Address: 0xf75ef0 | Name: _ZN3rbx22timestamped_safe_queueIN3RBX7Network18DeserializedPacketEE13pop_if_waitedENS1_4Time8IntervalERS3_
__int64 __fastcall rbx::timestamped_safe_queue<RBX::Network::DeserializedPacket>::pop_if_waited(
        rbx::timestamped_safe_queue<RBX::Network::DeserializedPacket> *this,
        RBX::Time::Interval waitTime,
        RBX::Network::DeserializedPacket *value)
{
  RBX::Time v3; // xmm0_8
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket>>::size_type v4; // rdx
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket> *v5; // rax
  __int64 v6; // rdx
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket>>::size_type v7; // rcx
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket>>::size_type v8; // rcx
  RBX::Network::DeserializedPacket *v9; // rdx

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_
    && (v3.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec,
        v4 = this->queue.c.__start_ / 0x66,
        v5 = this->queue.c.__map_.__begin_[v4],
        v6 = 102 * v4,
        v7 = 5 * (this->queue.c.__start_ - v6),
        waitTime.sec + *((double *)v5 + 5 * (this->queue.c.__start_ - v6) + 4) <= v3.sec) )
  {
    v9 = (rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket> *)((char *)v5
                                                                                              + 40
                                                                                              * (this->queue.c.__start_
                                                                                               - v6));
    *(_QWORD *)value = *((_QWORD *)v5 + v7);
    if ( v9 != value )
      std::vector<boost::shared_ptr<RBX::Network::DeserializedItem>>::assign<boost::shared_ptr<RBX::Network::DeserializedItem>*>(
        (RBX::Network::DeserializedPacket *)((char *)value + 8),
        *((boost::shared_ptr<RBX::Network::DeserializedItem> **)v5 + v7 + 1),
        *((boost::shared_ptr<RBX::Network::DeserializedItem> **)v5 + v7 + 2));
    std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket>>::pop_front(&this->queue.c);
    if ( this->queue.c.__size_.__value_ )
    {
      v8 = 5 * (this->queue.c.__start_ % 0x66);
      this->headTimestamp = *((double *)this->queue.c.__map_.__begin_[this->queue.c.__start_ / 0x66]
                            + 5 * (this->queue.c.__start_ % 0x66)
                            + 4);
    }
    else
    {
      this->headTimestamp = 0.0;
    }
    LOBYTE(v8) = 1;
  }
  else
  {
    LODWORD(v8) = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return (unsigned int)v8;
}


// Address: 0xf76010 | Name: _ZN3rbx22timestamped_safe_queueIPN6RakNet6PacketEE13pop_if_waitedEN3RBX4Time8IntervalERS3_
__int64 __fastcall rbx::timestamped_safe_queue<RakNet::Packet *>::pop_if_waited(
        rbx::timestamped_safe_queue<RakNet::Packet *> *this,
        RBX::Time::Interval waitTime,
        RakNet::Packet **value)
{
  RBX::Time v3; // xmm0_8
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RakNet::Packet *>>::size_type start; // rax
  rbx::implementation::timestamped_safe_queue_item<RakNet::Packet *> *v5; // rcx
  std::__split_buffer<rbx::implementation::timestamped_safe_queue_item<RakNet::Packet *> *,std::allocator<rbx::implementation::timestamped_safe_queue_item<RakNet::Packet *> *> >::pointer begin; // rcx
  unsigned __int64 v7; // rdx
  std::__deque_base<rbx::implementation::timestamped_safe_queue_item<RakNet::Packet *>>::size_type v8; // rax

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_
    && (v3.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec,
        start = this->queue.c.__start_,
        v5 = this->queue.c.__map_.__begin_[start >> 8],
        waitTime.sec + v5[(unsigned __int8)start].timestamp.sec <= v3.sec) )
  {
    *value = v5[(unsigned __int8)start].value;
    begin = this->queue.c.__map_.__begin_;
    v7 = this->queue.c.__size_.__value_ - 1;
    this->queue.c.__size_.__value_ = v7;
    v8 = start + 1;
    this->queue.c.__start_ = v8;
    if ( v8 >= 0x200 )
    {
      operator delete(*begin);
      v7 = this->queue.c.__size_.__value_;
      begin = this->queue.c.__map_.__begin_ + 1;
      this->queue.c.__map_.__begin_ = begin;
      v8 = this->queue.c.__start_ - 256;
      this->queue.c.__start_ = v8;
    }
    if ( v7 )
    {
      begin = (std::__split_buffer<rbx::implementation::timestamped_safe_queue_item<RakNet::Packet *> *,std::allocator<rbx::implementation::timestamped_safe_queue_item<RakNet::Packet *> *> >::pointer)begin[v8 >> 8];
      *(_QWORD *)&this->headTimestamp = begin[2 * (unsigned __int8)v8 + 1];
    }
    else
    {
      this->headTimestamp = 0.0;
    }
    LOBYTE(begin) = 1;
  }
  else
  {
    LODWORD(begin) = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return (unsigned int)begin;
}


// Address: 0xf767c0 | Name: _ZN3rbx22timestamped_safe_queueIN3RBX7Network18DeserializedPacketEE4pushERKS3_
void __fastcall rbx::timestamped_safe_queue<RBX::Network::DeserializedPacket>::push(
        rbx::timestamped_safe_queue<RBX::Network::DeserializedPacket> *this,
        const RBX::Network::DeserializedPacket *value)
{
  unsigned __int64 v2; // rcx
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket> **begin; // rsi
  char *v4; // rdx
  unsigned __int64 v5; // rcx
  rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket> *v6; // r15
  unsigned __int64 v7; // rcx
  __int64 v8; // r12
  char *v9; // r14
  char *v10; // rbx
  volatile signed __int32 *v11; // r15
  void *v12; // rdi
  __int64 v13; // [rsp+0h] [rbp-48h]
  void *ptr; // [rsp+8h] [rbp-40h] BYREF
  char *v15; // [rsp+10h] [rbp-38h]
  double sec; // [rsp+20h] [rbp-28h]

  v13 = *(_QWORD *)value;
  std::vector<boost::shared_ptr<RBX::Network::DeserializedItem>>::vector(
    (std::vector<boost::shared_ptr<RBX::Network::DeserializedItem>> *)&ptr,
    (const RBX::Network::DeserializedPacket *)((char *)value + 8));
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  v2 = this->queue.c.__size_.__value_;
  if ( !v2 )
    this->headTimestamp = sec;
  begin = this->queue.c.__map_.__begin_;
  v4 = (char *)(102 * (this->queue.c.__map_.__end_ - begin) - 1);
  if ( this->queue.c.__map_.__end_ == begin )
    v4 = (char *)((char *)this->queue.c.__map_.__end_ - (char *)begin);
  v5 = this->queue.c.__start_ + v2;
  if ( v4 == (char *)v5 )
  {
    std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket>>::__add_back_capacity(&this->queue.c);
    begin = this->queue.c.__map_.__begin_;
    v5 = this->queue.c.__size_.__value_ + this->queue.c.__start_;
  }
  v6 = begin[v5 / 0x66];
  v7 = v5 % 0x66;
  v8 = 5 * v7;
  *((_QWORD *)v6 + 5 * v7) = v13;
  std::vector<boost::shared_ptr<RBX::Network::DeserializedItem>>::vector(
    (rbx::implementation::timestamped_safe_queue_item<RBX::Network::DeserializedPacket> *)((char *)v6 + 40 * v7 + 8),
    (const std::vector<boost::shared_ptr<RBX::Network::DeserializedItem>> *)&ptr);
  *((double *)v6 + v8 + 4) = sec;
  ++this->queue.c.__size_.__value_;
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  v9 = (char *)ptr;
  if ( ptr )
  {
    v10 = v15;
    if ( v15 == ptr )
    {
      v12 = ptr;
    }
    else
    {
      do
      {
        v11 = (volatile signed __int32 *)*((_QWORD *)v10 - 1);
        if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
        v10 -= 16;
      }
      while ( v9 != v10 );
      v12 = ptr;
    }
    v15 = v9;
    operator delete(v12);
  }
}


// Address: 0x102efb0 | Name: _ZN3rbx10safe_queueIN3RBX8Security19AslrPmcSharedHasher15GoldHashRequestEE14pop_if_presentERS4_
bool __fastcall rbx::safe_queue<RBX::Security::AslrPmcSharedHasher::GoldHashRequest>::pop_if_present(
        rbx::safe_queue<RBX::Security::AslrPmcSharedHasher::GoldHashRequest> *this,
        RBX::Security::AslrPmcSharedHasher::GoldHashRequest *value)
{
  RBX::Security::AslrPmcSharedHasher::GoldHashRequest *v3; // rax
  std::__deque_base<RBX::Security::AslrPmcSharedHasher::GoldHashRequest>::size_type v4; // rcx
  __int128 v5; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v7; // rdi
  boost::detail::sp_counted_base *v8; // rdi
  __m128i v9; // xmm0
  bool v10; // bp

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_ )
  {
    v3 = this->queue.c.__map_.__begin_[this->queue.c.__start_ / 0x55];
    v4 = this->queue.c.__start_ % 0x55;
    v5 = *(_OWORD *)&v3[v4].tag.clientVersion;
    *(_OWORD *)((char *)&value->tag.idx + 5) = *(_OWORD *)((char *)&v3[v4].tag.idx + 5);
    *(_OWORD *)&value->tag.clientVersion = v5;
    value->weakPmc.px = v3[v4].weakPmc.px;
    pi = v3[v4].weakPmc.pn.pi_;
    v7 = value->weakPmc.pn.pi_;
    if ( pi != v7 )
    {
      if ( pi )
      {
        _InterlockedAdd(&pi->weak_count_, 1u);
        v7 = value->weakPmc.pn.pi_;
      }
      if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      value->weakPmc.pn.pi_ = pi;
    }
    v8 = this->queue.c.__map_.__begin_[this->queue.c.__start_ / 0x55][this->queue.c.__start_ % 0x55].weakPmc.pn.pi_;
    if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    v9 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->queue.c.__start_), (__m128i)xmmword_3E67C0);
    *(__m128i *)&this->queue.c.__start_ = v9;
    v10 = 1;
    if ( v9.m128i_i64[0] >= 0xAAuLL )
    {
      operator delete(*(void **)this->queue.c.__map_.__begin_);
      ++this->queue.c.__map_.__begin_;
      this->queue.c.__start_ -= 85LL;
    }
  }
  else
  {
    v10 = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return v10;
}


// Address: 0x126a200 | Name: _ZN3rbx10safe_queueIN3RBX18ContentProviderJob19ContentProviderTaskEE4pushERKS3_
void __fastcall rbx::safe_queue<RBX::ContentProviderJob::ContentProviderTask>::push(
        rbx::safe_queue<RBX::ContentProviderJob::ContentProviderTask> *this,
        const RBX::ContentProviderJob::ContentProviderTask *value)
{
  std::__split_buffer<RBX::ContentProviderJob::ContentProviderTask *>::pointer begin; // rsi
  std::__split_buffer<RBX::ContentProviderJob::ContentProviderTask *>::pointer end; // rax
  char *v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r15
  __int64 v8; // rax

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  begin = this->queue.c.__map_.__begin_;
  end = this->queue.c.__map_.__end_;
  v5 = (char *)(102 * (end - begin) - 1);
  if ( end == begin )
    v5 = (char *)((char *)this->queue.c.__map_.__end_ - (char *)begin);
  v6 = this->queue.c.__start_ + this->queue.c.__size_.__value_;
  if ( v5 == (char *)v6 )
  {
    std::deque<RBX::ContentProviderJob::ContentProviderTask>::__add_back_capacity(&this->queue.c);
    begin = this->queue.c.__map_.__begin_;
    end = this->queue.c.__map_.__end_;
    v6 = this->queue.c.__size_.__value_ + this->queue.c.__start_;
  }
  if ( end == begin )
    v7 = 0;
  else
    v7 = (unsigned __int64)begin[v6 / 0x66] + 40 * (v6 % 0x66);
  std::string::basic_string(v7, value);
  *(_QWORD *)(v7 + 24) = *((_QWORD *)value + 3);
  v8 = *((_QWORD *)value + 4);
  *(_QWORD *)(v7 + 32) = v8;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  ++this->queue.c.__size_.__value_;
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
}


// Address: 0x1351b80 | Name: _ZN3rbx10safe_queueIN5boost8functionIFvvEEEE4pushERKS4_
void __fastcall rbx::safe_queue<boost::function<void ()(void)>>::push(
        rbx::safe_queue<boost::function<void ()> > *this,
        const boost::function<void ()>_0 *value)
{
  boost::function<void ()> **begin; // rcx
  char *v3; // rdx
  unsigned __int64 v4; // rax
  boost::function<void ()> *v5; // rdx
  __int64 v6; // rax
  boost::detail::function::vtable_base *vtable; // rcx

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  begin = this->queue.c.__map_.__begin_;
  v3 = (char *)(16 * ((char *)this->queue.c.__map_.__end_ - (char *)begin) - 1);
  if ( this->queue.c.__map_.__end_ == begin )
    v3 = (char *)((char *)this->queue.c.__map_.__end_ - (char *)begin);
  v4 = this->queue.c.__start_ + this->queue.c.__size_.__value_;
  if ( v3 == (char *)v4 )
  {
    std::deque<boost::function<void ()(void)>>::__add_back_capacity(&this->queue.c);
    begin = this->queue.c.__map_.__begin_;
    v4 = this->queue.c.__size_.__value_ + this->queue.c.__start_;
  }
  v5 = begin[v4 >> 7];
  v6 = v4 & 0x7F;
  v5[v6].vtable = 0;
  vtable = value->vtable;
  if ( value->vtable )
  {
    v5[v6].vtable = vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      v5[v6].functor = value->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &value->functor,
        &v5[v6].functor,
        0);
  }
  ++this->queue.c.__size_.__value_;
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
}


// Address: 0x1351c70 | Name: _ZN3rbx9safe_heapIN3RBX12PriorityTaskEE9push_heapERKS2_
void __fastcall rbx::safe_heap<RBX::PriorityTask>::push_heap(
        rbx::safe_heap<RBX::PriorityTask> *this,
        const RBX::PriorityTask *value)
{
  __int64 v2; // r15
  boost::detail::function::vtable_base *vtable; // rax
  __int64 v4; // rsi
  std::__less<RBX::PriorityTask,RBX::PriorityTask> __comp; // [rsp+8h] [rbp-20h] BYREF

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 1, 0) )
    ;
  v2 = *((_QWORD *)this + 1);
  if ( v2 == *((_QWORD *)this + 2) )
  {
    std::vector<RBX::PriorityTask>::__push_back_slow_path<RBX::PriorityTask const&>(this, value);
    v4 = *((_QWORD *)this + 1);
  }
  else
  {
    *(_QWORD *)v2 = 0;
    vtable = value->task.vtable;
    if ( value->task.vtable )
    {
      *(_QWORD *)v2 = vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
        *(boost::detail::function::function_buffer *)(v2 + 8) = value->task.functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int64, _QWORD, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
          &value->task.functor,
          v2 + 8,
          0,
          1);
    }
    *(_QWORD *)(v2 + 32) = *(_QWORD *)&value->priority;
    v4 = *((_QWORD *)this + 1) + 40LL;
    *((_QWORD *)this + 1) = v4;
  }
  std::__sift_up<std::__less<RBX::PriorityTask,RBX::PriorityTask> &,std::__wrap_iter<RBX::PriorityTask*>>(
    *(std::__wrap_iter<RBX::PriorityTask *> *)this,
    (std::__wrap_iter<RBX::PriorityTask *>)v4,
    &__comp,
    0xCCCCCCCCCCCCCCCDLL * ((v4 - *(_QWORD *)this) >> 3));
  _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 0, 1);
}


// Address: 0x1351d60 | Name: _ZN3rbx9safe_heapIN3RBX12PriorityTaskEE19pop_heap_if_presentERS2_
bool __fastcall rbx::safe_heap<RBX::PriorityTask>::pop_heap_if_present(
        rbx::safe_heap<RBX::PriorityTask> *this,
        RBX::PriorityTask *value)
{
  boost::function<void ()>_0 *v3; // r15
  __int64 v4; // rbp
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v6; // rdi
  _QWORD *v7; // rbp
  __int64 v8; // rax
  void (__fastcall *v9)(__int64, __int64, __int64); // rax
  bool v10; // cl
  boost::function<void ()>::self_type v12; // [rsp+0h] [rbp-58h] BYREF
  boost::detail::function::vtable_base *vtable; // [rsp+20h] [rbp-38h]

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 1, 0) )
    ;
  v3 = *(boost::function<void ()>_0 **)this;
  v4 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)this == v4 )
  {
    v10 = 0;
  }
  else
  {
    if ( v4 - (__int64)v3 >= 41 )
    {
      v12.vtable = 0;
      boost::function0<void>::move_assign(&v12, v3);
      vtable = v3[1].vtable;
      boost::function<void ()(void)>::operator=(v3, (boost::function<void ()>::self_type *)(v4 - 40));
      v3[1].vtable = *(boost::detail::function::vtable_base **)(v4 - 8);
      boost::function<void ()(void)>::operator=((boost::function<void ()>_0 *)(v4 - 40), &v12);
      *(_QWORD *)(v4 - 8) = vtable;
      if ( v12.vtable )
      {
        if ( ((__int64)v12.vtable & 1) == 0 )
        {
          v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v12.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v5 )
            v5(&v12.functor, &v12.functor, 2);
        }
        v12.vtable = 0;
      }
      std::__sift_down<std::__less<RBX::PriorityTask,RBX::PriorityTask> &,std::__wrap_iter<RBX::PriorityTask*>>(
        (std::__wrap_iter<RBX::PriorityTask *>)v3,
        (std::__wrap_iter<RBX::PriorityTask *>)(v4 - 40),
        (std::__less<RBX::PriorityTask,RBX::PriorityTask> *)&v12,
        0xCCCCCCCCCCCCCCCDLL * ((v4 - (__int64)v3) >> 3) - 1,
        (std::__wrap_iter<RBX::PriorityTask *>)v3);
      v4 = *((_QWORD *)this + 1);
    }
    boost::function<void ()(void)>::operator=(&value->task, (const boost::function<void ()>::self_type *)(v4 - 40));
    *(_QWORD *)&value->priority = *(_QWORD *)(v4 - 8);
    v6 = *((_QWORD *)this + 1);
    v7 = (_QWORD *)(v6 - 40);
    v8 = *(_QWORD *)(v6 - 40);
    if ( v8 )
    {
      if ( (v8 & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(__int64, __int64, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(v6 - 32, v6 - 32, 2);
      }
      *v7 = 0;
    }
    *((_QWORD *)this + 1) = v7;
    v10 = 1;
  }
  _InterlockedCompareExchange((volatile signed __int32 *)this + 6, 0, 1);
  return v10;
}


// Address: 0x1586710 | Name: _ZN3rbx22timestamped_safe_queueIN3RBX9DataModel14GenericJobTaskEE4pushERKS3_
void __fastcall rbx::timestamped_safe_queue<RBX::DataModel::GenericJobTask>::push(
        rbx::timestamped_safe_queue<RBX::DataModel::GenericJobTask> *this,
        const RBX::DataModel::GenericJobTask *value)
{
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v3; // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>>::value_type v6; // [rsp+0h] [rbp-58h] BYREF

  v6.value.task.vtable = 0;
  vtable = value->task.vtable;
  if ( value->task.vtable )
  {
    v6.value.task.vtable = value->task.vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      v6.value.task.functor = value->task.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &value->task.functor,
        &v6.value.task.functor,
        0);
  }
  v6.value.shutdownTask.vtable = 0;
  v3 = value->shutdownTask.vtable;
  if ( v3 )
  {
    v6.value.shutdownTask.vtable = value->shutdownTask.vtable;
    if ( ((unsigned __int8)v3 & 1) != 0 )
      v6.value.shutdownTask.functor = value->shutdownTask.functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v3 & 0xFFFFFFFFFFFFFFFELL))(
        &value->shutdownTask.functor,
        &v6.value.shutdownTask.functor,
        0);
  }
  v6.timestamp = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( !this->queue.c.__size_.__value_ )
    this->headTimestamp = v6.timestamp.sec;
  std::deque<rbx::implementation::timestamped_safe_queue_item<RBX::DataModel::GenericJobTask>>::push_back(
    &this->queue.c,
    &v6);
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  if ( v6.value.shutdownTask.vtable )
  {
    if ( ((__int64)v6.value.shutdownTask.vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v6.value.shutdownTask.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&v6.value.shutdownTask.functor, &v6.value.shutdownTask.functor, 2);
    }
    v6.value.shutdownTask.vtable = 0;
  }
  if ( v6.value.task.vtable && ((__int64)v6.value.task.vtable & 1) == 0 )
  {
    v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v6.value.task.vtable & 0xFFFFFFFFFFFFFFFELL);
    if ( v5 )
      v5(&v6.value.task.functor, &v6.value.task.functor, 2);
  }
}


// Address: 0x15937d0 | Name: _ZN3rbx10safe_queueIN5boost10shared_ptrIN3RBX9DataModel10LegacyLock14Implementation6EventsEEEE14pop_if_presentERS8_
bool __fastcall rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::pop_if_present(
        rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > *this,
        boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *value)
{
  std::__deque_base<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::size_type start; // rcx
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *v3; // rax
  __int64 v4; // rdx
  boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v7; // r14
  bool v8; // bp

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_ )
  {
    start = this->queue.c.__start_;
    v3 = this->queue.c.__map_.__begin_[start >> 8];
    v4 = (unsigned __int8)start;
    px = v3[v4].px;
    pi = v3[v4].pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    value->px = px;
    v7 = value->pn.pi_;
    value->pn.pi_ = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
    v8 = 1;
    std::deque<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::pop_front(&this->queue.c);
  }
  else
  {
    v8 = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return v8;
}


// Address: 0x1593cc0 | Name: _ZN3rbx10safe_queueIN5boost10shared_ptrIN3RBX9DataModel10LegacyLock14Implementation6EventsEEEED2Ev
void __fastcall rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::~safe_queue(
        rbx::safe_queue<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> > *this)
{
  void **begin; // rbx
  std::__split_buffer<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *,std::allocator<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *> >::pointer end; // r15
  std::__split_buffer<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *,std::allocator<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *> >::pointer v4; // rcx
  std::__split_buffer<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *,std::allocator<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *> >::pointer v5; // rax
  std::__split_buffer<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *,std::allocator<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *> >::pointer first; // rdi

  std::__deque_base<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events>>::clear(&this->queue.c);
  begin = (void **)this->queue.c.__map_.__begin_;
  end = this->queue.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *,std::allocator<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *> >::pointer)begin );
    v4 = this->queue.c.__map_.__begin_;
    v5 = this->queue.c.__map_.__end_;
    if ( v5 != v4 )
      this->queue.c.__map_.__end_ = (std::__split_buffer<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *,std::allocator<boost::shared_ptr<RBX::DataModel::LegacyLock::Implementation::Events> *> >::pointer)((char *)v5 + (~((char *)(v5 - 1) - (char *)v4) & 0xFFFFFFFFFFFFFFF8LL));
  }
  first = this->queue.c.__map_.__first_;
  if ( this->queue.c.__map_.__first_ )
    operator delete(first);
}


// Address: 0x1ebf600 | Name: _ZN3rbx10safe_queueIN5boost10shared_ptrIN3RBX17NavigationService17NavigationRequestEEEE14pop_if_presentERS6_
bool __fastcall rbx::safe_queue<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::pop_if_present(
        rbx::safe_queue<boost::shared_ptr<RBX::NavigationService::NavigationRequest> > *this,
        boost::shared_ptr<RBX::NavigationService::NavigationRequest> *value)
{
  std::__deque_base<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::size_type start; // rcx
  boost::shared_ptr<RBX::NavigationService::NavigationRequest> *v3; // rax
  __int64 v4; // rdx
  boost::shared_ptr<RBX::NavigationService::NavigationRequest>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v7; // r14
  bool v8; // bp

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_ )
  {
    start = this->queue.c.__start_;
    v3 = this->queue.c.__map_.__begin_[start >> 8];
    v4 = (unsigned __int8)start;
    px = v3[v4].px;
    pi = v3[v4].pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    value->px = px;
    v7 = value->pn.pi_;
    value->pn.pi_ = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
    v8 = 1;
    std::deque<boost::shared_ptr<RBX::NavigationService::NavigationRequest>>::pop_front(&this->queue.c);
  }
  else
  {
    v8 = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return v8;
}


// Address: 0x201cce0 | Name: _ZN3rbx10safe_queueIN3RBX8Graphics14TextureManager11LoadedImageEE14pop_if_presentERS4_
bool __fastcall rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage>::pop_if_present(
        rbx::safe_queue<RBX::Graphics::TextureManager::LoadedImage> *this,
        RBX::Graphics::TextureManager::LoadedImage *value)
{
  __int64 v2; // rdx
  std::__deque_base<RBX::Graphics::TextureManager::LoadedImage>::size_type v3; // rsi
  __m128i v4; // xmm0
  bool v5; // bp

  while ( _InterlockedCompareExchange(&this->m.sl.v, 1, 0) )
    ;
  if ( this->queue.c.__size_.__value_ )
  {
    RBX::Graphics::TextureManager::LoadedImage::operator=(
      value,
      (const RBX::Graphics::TextureManager::LoadedImage *)((char *)this->queue.c.__map_.__begin_[this->queue.c.__start_
                                                                                               / 0x17]
                                                         + 176 * (this->queue.c.__start_ % 0x17)));
    v2 = (0x642C8590B21642C9LL * (unsigned __int128)this->queue.c.__start_) >> 64;
    v3 = (v2 + ((this->queue.c.__start_ - v2) >> 1)) >> 4;
    RBX::Graphics::TextureManager::LoadedImage::~LoadedImage((RBX::Graphics::TextureManager::LoadedImage *)((char *)this->queue.c.__map_.__begin_[v3] + 176 * (this->queue.c.__start_ - 23 * v3)));
    v4 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->queue.c.__start_), (__m128i)xmmword_3E67C0);
    *(__m128i *)&this->queue.c.__start_ = v4;
    v5 = 1;
    if ( v4.m128i_i64[0] >= 0x2EuLL )
    {
      operator delete(*(void **)this->queue.c.__map_.__begin_);
      ++this->queue.c.__map_.__begin_;
      this->queue.c.__start_ -= 23LL;
    }
  }
  else
  {
    v5 = 0;
  }
  _InterlockedCompareExchange(&this->m.sl.v, 0, 1);
  return v5;
}


