// Address: 0xfbee90 | Name: _ZN3RBX7Network10Replicator9StreamJob14StreamDataItemC2EPS1_RKNS_12StreamRegion2IdERS2_
void __fastcall RBX::Network::Replicator::StreamJob::StreamDataItem::StreamDataItem(
        RBX::Network::Replicator::StreamJob::StreamDataItem *this,
        RBX::Network::Replicator *replicator,
        const RBX::StreamRegion::Id *id,
        RBX::Network::Replicator::StreamJob *streamJob)
{
  _WORD *v6; // r14
  __int128 v7; // [rsp+8h] [rbp-40h] BYREF
  __int64 v8; // [rsp+18h] [rbp-30h]

  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 3) = replicator;
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0;
  *(_QWORD *)this = off_28871E0;
  *((_QWORD *)this + 6) = (char *)this + 48;
  *((_QWORD *)this + 7) = (char *)this + 48;
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 18) = -1;
  *((_QWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 92) = 0;
  *(_OWORD *)((char *)this + 76) = 0;
  RBX::Network::NetworkStream::NetworkStream(
    (RBX::Network::Replicator::StreamJob::StreamDataItem *)((char *)this + 120),
    0);
  v6 = (_WORD *)((char *)this + 184);
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 184) = 24;
  strcpy((char *)this + 185, "JoinDataItem");
  *((_BYTE *)this + 208) = 1;
  *(_QWORD *)this = off_2888608;
  *(RBX::StreamRegion::Id *)((char *)this + 212) = *id;
  *((_QWORD *)this + 28) = streamJob;
  *((_DWORD *)this + 58) = 0;
  *((_BYTE *)this + 236) = 0;
  if ( byte_2A34B98 )
  {
    RBX::format(
      (RBX *)&v7,
      "StreamDataItem for (%d,%d,%d)",
      *((_DWORD *)this + 53),
      *((_DWORD *)this + 54),
      *((_DWORD *)this + 55));
    if ( (*(_BYTE *)v6 & 1) != 0 )
    {
      **((_BYTE **)this + 25) = 0;
      *((_QWORD *)this + 24) = 0;
    }
    else
    {
      *v6 = 0;
    }
    std::string::reserve((char *)this + 184, 0);
    *((_QWORD *)this + 25) = v8;
    *(_OWORD *)v6 = v7;
  }
  else
  {
    std::string::assign((char *)this + 184, "StreamDataItem");
  }
  *((RBX::Time *)this + 5) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_BYTE *)this + 208) = 0;
}


// Address: 0xfbf200 | Name: _ZN3RBX7Network26DeserializedStreamDataItemD2Ev
void __fastcall RBX::Network::DeserializedStreamDataItem::~DeserializedStreamDataItem(
        RBX::Network::DeserializedStreamDataItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$DeserializedItem = (int (**)(void))off_2888500;
  pi = this->deserializedJoinDataItem.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0xfbf240 | Name: _ZN3RBX7Network26DeserializedStreamDataItemD0Ev
void __fastcall RBX::Network::DeserializedStreamDataItem::~DeserializedStreamDataItem(
        RBX::Network::DeserializedStreamDataItem *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$DeserializedItem = (int (**)(void))off_2888500;
  pi = this->deserializedJoinDataItem.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


// Address: 0xfbf2a0 | Name: _ZN3RBX7Network10Replicator9StreamJob14StreamDataItemD0Ev
void __fastcall RBX::Network::Replicator::StreamJob::StreamDataItem::~StreamDataItem(
        RBX::Network::Replicator::StreamJob::StreamDataItem *this)
{
  RBX::Network::Replicator::JoinDataItem::~JoinDataItem(this);
  operator delete(this);
}


// Address: 0xfbf2c0 | Name: _ZN3RBX7Network30DeserializedStreamDataInfoItemD0Ev
// Alternative name is 'j__ZdlPv_211'
// attributes: thunk
void __fastcall RBX::Network::DeserializedStreamDataInfoItem::~DeserializedStreamDataInfoItem(
        RBX::Network::DeserializedStreamDataInfoItem *this)
{
  operator delete(this);
}


// Address: 0xfbf2d0 | Name: _ZN3RBX7Network10Replicator9StreamJob18StreamDataInfoItemD0Ev
// Alternative name is 'j__ZdlPv_212'
// attributes: thunk
void __fastcall RBX::Network::Replicator::StreamJob::StreamDataInfoItem::~StreamDataInfoItem(
        RBX::Network::Replicator::StreamJob::StreamDataInfoItem *this)
{
  operator delete(this);
}


