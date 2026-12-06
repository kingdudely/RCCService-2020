// Address: 0xf902d0 | Name: _ZN3RBX7Network23DeserializedClusterItemC2Ev
void __fastcall RBX::Network::DeserializedClusterItem::DeserializedClusterItem(
        RBX::Network::DeserializedClusterItem *this)
{
  *((_QWORD *)this + 1) = 0xFFFFFFFF00000000LL;
  *(_QWORD *)this = off_2885E20;
  *((_DWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 36) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
}


// Address: 0xf90300 | Name: _ZN3RBX7Network23DeserializedClusterItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedClusterItem::process(
        RBX::Network::DeserializedClusterItem *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::Replicator *v2; // r12
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  FLog::Channel v6; // bl
  const char *v7; // rdx
  boost::detail::sp_counted_base *v8; // rbx
  const char *p_region; // rsi
  __int64 v11; // rdx
  bool v12; // zf
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Network::ClientReplicator::GCJob *v15; // r13
  unsigned __int8 *v16; // r15
  char v17; // al
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v18; // rax
  FLog::Channel v19; // r12
  int v20; // ebp
  int v21; // ebx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v22; // rax
  RBX::Voxel2::Grid *pi; // rdi
  int v24; // ecx
  __int64 v25; // rax
  unsigned int v26; // esi
  int v27; // r8d
  __int64 v28; // rax
  unsigned int v29; // edx
  int v30; // esi
  int v31; // edi
  int x; // ebp
  int y; // ebx
  int z; // r14d
  RBX::Time v35; // xmm0_8
  RBX::Network::DeserializedClusterItem *v36; // rcx
  volatile signed __int32 *v37; // rax
  volatile signed __int32 *v38; // [rsp+8h] [rbp-F0h]
  RBX::Voxel2::Region region; // [rsp+10h] [rbp-E8h] BYREF
  int v40; // [rsp+2Ch] [rbp-CCh]
  int v41; // [rsp+30h] [rbp-C8h]
  int v42; // [rsp+34h] [rbp-C4h]
  int v43; // [rsp+38h] [rbp-C0h]
  int v44; // [rsp+3Ch] [rbp-BCh]
  boost::shared_ptr<RBX::Instance> result; // [rsp+40h] [rbp-B8h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v46; // [rsp+58h] [rbp-A0h]
  RBX::Network::Replicator *v47; // [rsp+60h] [rbp-98h]
  RBX::Voxel2::IdRange::const_iterator v48; // [rsp+68h] [rbp-90h] BYREF
  RBX::Network::DeserializedClusterItem *v49; // [rsp+80h] [rbp-78h]
  boost::shared_ptr<RBX::Instance>::element_type *v50; // [rsp+88h] [rbp-70h]
  double sec; // [rsp+90h] [rbp-68h]
  unsigned __int8 *v52; // [rsp+98h] [rbp-60h]
  RBX::StreamRegion::Id id; // [rsp+A0h] [rbp-58h] BYREF
  RBX::Voxel2::IdRange v54; // [rsp+B0h] [rbp-48h] BYREF

  v2 = replicator;
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  result = 0;
  RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
    *((RBX::GuidItem<RBX::Instance>::Registry **)replicator + 16),
    (const RBX::Guid *)((char *)this + 12),
    &result);
  px = result.px;
  if ( !result.px
    || (descriptor = result.px->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    px = 0;
LABEL_5:
    v6 = byte_29FD9E0;
    if ( byte_29FD9E0 )
    {
      RBX::Guid::toString((RBX::Guid *)&region);
      v7 = (region.begin_.x & 1) != 0 ? *(const char **)&region.end_.y : (char *)&region.begin_.x + 1;
      FLog::FastLogFormatted(
        v6,
        "Skipping cluster packet for bad instance. Guid:%s instance:%p terrain:%p replicator.mci:%p",
        v7,
        result.px,
        px,
        *((const void **)replicator + 968));
      if ( (region.begin_.x & 1) != 0 )
        operator delete(*(void **)&region.end_.y);
    }
    goto LABEL_11;
  }
  if ( *((boost::shared_ptr<RBX::Instance>::element_type **)replicator + 968) != px )
    goto LABEL_5;
  p_region = (const char *)px;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Network::Replicator *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)v2 + 488LL))(
         v2,
         px) )
  {
    v12 = (*((_BYTE *)v2 + 29474) & 1) == 0;
    v50 = px;
    if ( v12
      || (v13 = *((_QWORD *)v2 + 3),
          v14 = Class_getDescriptorPtr(0),
          v11 = *((unsigned __int16 *)v14 + 363),
          *(unsigned __int16 *)(v13 + 726) - (unsigned int)v11 > *((unsigned __int16 *)v14 + 364)) )
    {
      v15 = 0;
      v38 = 0;
    }
    else
    {
      v15 = (RBX::Network::ClientReplicator::GCJob *)*((_QWORD *)v2 + 3860);
      v37 = (volatile signed __int32 *)*((_QWORD *)v2 + 3861);
      v38 = v37;
      if ( v37 )
        _InterlockedAdd(v37 + 2, 1u);
    }
    v16 = (unsigned __int8 *)*((_QWORD *)this + 3);
    v49 = this;
    v52 = (unsigned __int8 *)*((_QWORD *)this + 4);
    if ( v16 != v52 )
    {
      v46 = (boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)v2 + 7760);
      v47 = v2;
      while ( 1 )
      {
        v17 = *((_BYTE *)v2 + 7832);
        *((_BYTE *)v2 + 7833) = v17;
        if ( !v17 || *v16 + v16[1] != *((_DWORD *)v2 + 7371) )
          break;
        p_region = (const char *)(v16 + 4);
        v18.node_ = boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                      v46,
                      (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)(v16 + 4)).node_;
        v19 = byte_29FD9E0;
        if ( !v18.node_ )
          goto LABEL_28;
        if ( byte_29FD9E0 )
        {
          v44 = *((_DWORD *)v16 + 1);
          v43 = *((_DWORD *)v16 + 2);
          v41 = *((_DWORD *)v16 + 3);
          v42 = *((unsigned __int8 *)v47 + 7832);
          v20 = *v16;
          v21 = v16[1];
          v40 = *((_DWORD *)v47 + 7371);
          v22.node_ = boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                        v46,
                        (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)(v16 + 4)).node_;
          p_region = "Skipping cluster chunk (%d, %d, %d) debounce=%d size=%d smooth count=%zu";
          FLog::FastLogFormatted(
            v19,
            "Skipping cluster chunk (%d, %d, %d) debounce=%d size=%d smooth count=%zu",
            v44,
            v43,
            v41,
            v42,
            v20 + v21 == v40,
            v22.node_ != 0);
        }
LABEL_31:
        v2 = v47;
        *((_BYTE *)v47 + 7833) = 0;
        if ( v15 && !v16[1] )
        {
          v28 = (unsigned int)(*((_DWORD *)v16 + 1) << *v16);
          v29 = *((_DWORD *)v16 + 2) << *v16;
          v30 = *((_DWORD *)v16 + 3) << *v16;
          v31 = 1 << *v16;
          *(_QWORD *)&region.begin_.x = v28 + ((unsigned __int64)v29 << 32);
          region.begin_.z = v30;
          region.end_.y = v31 + v29;
          region.end_.x = v31 + v28;
          region.end_.z = v30 + v31;
          p_region = (const char *)&region;
          RBX::Voxel2::Region::getChunkIds(&v54, &region, 4u);
          v48.parent = &v54;
          v48.position = v54.begin_;
          x = v54.end_.x;
          y = v54.end_.y;
          z = v54.end_.z;
          while ( v48.position.x != x || v48.position.y != y || v48.position.z != z )
          {
            id = (RBX::StreamRegion::Id)v48.position;
            p_region = (const char *)&id;
            RBX::Network::ClientReplicator::GCJob::insertRegion(v15, &id, 1);
            RBX::Voxel2::IdRange::const_iterator::operator++(&v48);
          }
        }
        v16 += 48;
        if ( v16 == v52 )
          goto LABEL_39;
      }
      v19 = byte_29FD9E0;
LABEL_28:
      if ( v19 )
        FLog::FastLogFormatted(
          v19,
          "Applying cluster chunk (%d, %d, %d) isEmpty=%d",
          *((_DWORD *)v16 + 1),
          *((_DWORD *)v16 + 2),
          *((_DWORD *)v16 + 3),
          *((_QWORD *)v16 + 4) == 0);
      pi = (RBX::Voxel2::Grid *)v50[3].weak_this_.pn.pi_;
      v24 = *(_DWORD *)v16 + v16[1];
      v25 = (unsigned int)(*((_DWORD *)v16 + 1) << v24);
      v26 = *((_DWORD *)v16 + 2) << v24;
      v27 = *((_DWORD *)v16 + 3) << v24;
      *(_QWORD *)&region.begin_.x = v25 + ((unsigned __int64)v26 << 32);
      region.begin_.z = v27;
      region.end_.y = (1 << v24) + v26;
      region.end_.x = (1 << v24) + v25;
      region.end_.z = v27 + (1 << v24);
      p_region = (const char *)&region;
      RBX::Voxel2::Grid::write(pi, &region, (const RBX::Voxel2::Box *)(v16 + 16), v16[1]);
      goto LABEL_31;
    }
LABEL_39:
    if ( *((_BYTE *)v2 + 29456) )
    {
      v35.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      (*(void (__fastcall **)(RBX::Network::Replicator *, double))(*(_QWORD *)v2 + 456LL))(v2, v35.sec - sec);
    }
    v36 = v49;
    if ( stru_29FC760.value && *(_BYTE *)(*((_QWORD *)v2 + 1081) + 139LL) && !*((_BYTE *)v2 + 29464) )
      *((_DWORD *)v2 + 1801) += *((_DWORD *)v49 + 12);
    if ( v38 )
    {
      if ( !_InterlockedSub(v38 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const char *, __int64, RBX::Network::DeserializedClusterItem *))(*(_QWORD *)v38 + 16LL))(
          v38,
          p_region,
          v11,
          v36);
        if ( !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
  }
  else if ( byte_29FD9E0 )
  {
    FLog::FastLog(byte_29FD9E0, "Skipping cluster packet for illegal terrain receive", 0);
  }
LABEL_11:
  v8 = result.pn.pi_;
  if ( result.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  return 1;
}


// Address: 0xf90930 | Name: _ZN3RBX7Network23DeserializedClusterItem4readERNS0_10ReplicatorERNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedClusterItem> *__fastcall RBX::Network::DeserializedClusterItem::read(
        boost::shared_ptr<RBX::Network::DeserializedClusterItem> *a1,
        RBX::Network::IdSerializer *replicator,
        RBX::Network::NetworkStream *bitStream,
        double a4,
        double a5)
{
  int v6; // r15d
  char *v7; // rax
  RBX::Guid v8; // rax
  uint8_t v9; // bp
  uint8_t v10; // r14
  int v11; // ebx
  RBX::Vector3int32 v12; // rax
  __int64 v13; // r13
  int z; // r15d
  unsigned int v15; // eax
  _QWORD *px; // rdi
  __int64 v17; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_counted_base *v20; // rbx
  RBX::Network::IdSerializer *v21; // rbx
  RBX::Network::NetworkStream *v22; // rbp
  boost::shared_ptr<RBX::Network::DeserializedClusterItem> *v23; // r14
  RBX::Time v24; // xmm0_8
  boost::shared_ptr<RBX::Network::DeserializedClusterItem> v25; // xmm0
  boost::detail::sp_counted_base *v26; // rbx
  uint8_t v28; // [rsp+Ah] [rbp-10Eh] BYREF
  uint8_t value; // [rsp+Bh] [rbp-10Dh] BYREF
  int v30; // [rsp+Ch] [rbp-10Ch]
  boost::shared_ptr<RBX::Network::DeserializedClusterItem> ppx; // [rsp+10h] [rbp-108h] BYREF
  __int64 v32; // [rsp+28h] [rbp-F0h]
  __int64 v33; // [rsp+30h] [rbp-E8h]
  int v34; // [rsp+3Ch] [rbp-DCh]
  RBX::Network::DeserializedClusterItem::Chunk __x; // [rsp+40h] [rbp-D8h] BYREF
  RBX::Network::NetworkStream *v36; // [rsp+70h] [rbp-A8h]
  RBX::Network::IdSerializer *v37; // [rsp+78h] [rbp-A0h]
  boost::shared_ptr<RBX::Network::DeserializedClusterItem> *v38; // [rsp+80h] [rbp-98h]
  _QWORD v39[3]; // [rsp+88h] [rbp-90h] BYREF
  void *ptr; // [rsp+A0h] [rbp-78h]
  void *v41; // [rsp+A8h] [rbp-70h]
  unsigned int v42; // [rsp+B8h] [rbp-60h]
  unsigned int v43; // [rsp+C0h] [rbp-58h]
  RBX::Voxel2::Box v44; // [rsp+C8h] [rbp-50h] BYREF

  v6 = *((_DWORD *)bitStream + 14);
  v7 = (char *)operator new(0x38u);
  *((_QWORD *)v7 + 1) = 0xFFFFFFFF00000000LL;
  *(_QWORD *)v7 = off_2885E20;
  *((_DWORD *)v7 + 4) = 0;
  *(_OWORD *)(v7 + 36) = 0;
  *(_OWORD *)(v7 + 24) = 0;
  ppx.px = v7;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedClusterItem,RBX::Network::DeserializedClusterItem>(
    &ppx,
    (RBX::Network::DeserializedClusterItem *)v7,
    &ppx.pn);
  v8 = RBX::Network::IdSerializer::deserializeId(replicator, bitStream);
  *(RBX::Guid *)((char *)ppx.px + 12) = v8;
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v39);
  v34 = v6;
  v37 = replicator;
  v38 = a1;
  v36 = bitStream;
  RBX::Network::Replicator::decompressBitStream(bitStream, (RBX::Network::NetworkStream *)v39);
  if ( v43 < v42 )
  {
    v33 = 0;
    v32 = 0;
    v30 = 0;
    do
    {
      RBX::operator>>((RBX::Network::NetworkStream *)v39, &value);
      v9 = value;
      v10 = value & 0xF;
      v11 = 1 << (value & 0xF);
      v12 = RBX::Network::ClusterSerializer::decodeIndexDelta((RBX::Network::NetworkStream *)v39, value);
      v13 = *(_QWORD *)&v12.x;
      z = v12.z;
      RBX::operator>>((RBX::Network::NetworkStream *)v39, &v28);
      v32 += v13;
      v33 = (unsigned int)(HIDWORD(v13) + v33);
      v30 += z;
      if ( byte_29FD9E0 )
        FLog::FastLogFormatted(byte_29FD9E0, "Cluster deserialize for (%d,%d,%d) isEmpty=%d", v32, v33, v30, v28);
      RBX::Voxel2::Box::Box(&v44, v11, v11, v11);
      if ( !v28 )
      {
        v15 = RBX::Voxel2::Box::deserialize(&v44, (const char *)(v39[2] + v43), v42 - v43);
        RBX::Network::NetworkStream::IgnoreBytes((RBX::Network::NetworkStream *)v39, v15);
      }
      __x.sizeLog2 = v10;
      __x.lod = v9 >> 6;
      v32 = (v33 << 32) | (unsigned int)v32;
      *(_QWORD *)&__x.id.x = v32;
      __x.id.z = v30;
      __x.box = v44;
      if ( v44.data.pn.pi_ )
        _InterlockedAdd(&v44.data.pn.pi_->use_count_, 1u);
      px = ppx.px;
      v17 = *((_QWORD *)ppx.px + 4);
      if ( v17 == *((_QWORD *)ppx.px + 5) )
      {
        std::vector<RBX::Network::DeserializedClusterItem::Chunk>::__push_back_slow_path<RBX::Network::DeserializedClusterItem::Chunk const&>(
          (std::vector<RBX::Network::DeserializedClusterItem::Chunk> *)((char *)ppx.px + 24),
          &__x);
      }
      else
      {
        *(_OWORD *)v17 = *(_OWORD *)&__x.sizeLog2;
        *(_OWORD *)(v17 + 16) = *(_OWORD *)&__x.box.sizeX;
        *(_QWORD *)(v17 + 32) = __x.box.data.px;
        pi = __x.box.data.pn.pi_;
        *(_QWORD *)(v17 + 40) = __x.box.data.pn.pi_;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        px[4] += 48LL;
      }
      v19 = __x.box.data.pn.pi_;
      if ( __x.box.data.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.box.data.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
          if ( !_InterlockedSub(&v19->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
        }
      }
      v20 = v44.data.pn.pi_;
      if ( v44.data.pn.pi_ )
      {
        if ( !_InterlockedSub(&v44.data.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
          if ( !_InterlockedSub(&v20->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        }
      }
    }
    while ( v43 < v42 );
  }
  v21 = v37;
  v22 = v36;
  if ( stru_29FC760.value && BYTE3(v37[60].weak_this_.px[3].weak_this_.pn.pi_) )
    *((_DWORD *)ppx.px + 12) = *((_DWORD *)v36 + 14) - v34;
  v23 = v38;
  if ( LOBYTE(v21[16].children.object.px) )
  {
    v21[16].name.h.h = *(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > **)&RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
    LOBYTE(v21[16].children.object.px) = 0;
  }
  else
  {
    v24.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec;
    a5 = v24.sec - *(double *)&v21[16].name.h.h;
    *(double *)&v21[16].name.h.h = v24.sec;
    RBX::RunningAverage<double,double>::sample(
      (RBX::RunningAverage<double,double> *)&v21[16].children.object.pn,
      a5,
      a5);
  }
  RBX::RunningAverage<double,double>::sample(
    (RBX::RunningAverage<double,double> *)&v21[17],
    (double)*((int *)v22 + 14),
    a5);
  v25 = ppx;
  ppx.pn.pi_ = 0;
  *v23 = v25;
  ppx.px = 0;
  v39[0] = off_287FE18;
  if ( ptr )
  {
    v41 = ptr;
    operator delete(ptr);
    v26 = ppx.pn.pi_;
    if ( ppx.pn.pi_ )
    {
      if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
        if ( !_InterlockedSub(&v26->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
      }
    }
  }
  return v23;
}


// Address: 0xf90ed0 | Name: _ZN3RBX7Network17ClusterSerializer16decodeIndexDeltaERNS0_13NetworkStreamEh
RBX::Vector3int32 __fastcall RBX::Network::ClusterSerializer::decodeIndexDelta(
        RBX::Network::NetworkStream *bitStream,
        uint8_t header)
{
  char v2; // si
  __int64 v3; // rcx
  int8_t v5[4]; // [rsp+4h] [rbp-14h] BYREF
  int8_t v6[4]; // [rsp+8h] [rbp-10h] BYREF
  int8_t result[4]; // [rsp+Ch] [rbp-Ch] BYREF
  RBX::Vector3int32 v8; // 0:rax.12

  v2 = header & 0x30;
  if ( v2 == 32 )
  {
    RBX::Network::readFastT<int>(bitStream, (int32_t *)result);
    RBX::Network::readFastT<int>(bitStream, (int32_t *)v6);
    RBX::Network::readFastT<int>(bitStream, (int32_t *)v5);
    v8.x = *(_DWORD *)result;
    v3 = *(unsigned int *)v6;
    v8.z = *(_DWORD *)v5;
  }
  else if ( v2 == 16 )
  {
    RBX::Network::readFastT<short>(bitStream, (int16_t *)result);
    RBX::Network::readFastT<short>(bitStream, (int16_t *)v6);
    RBX::Network::readFastT<short>(bitStream, (int16_t *)v5);
    v8.x = *(__int16 *)result;
    v3 = (unsigned int)*(__int16 *)v6;
    v8.z = *(__int16 *)v5;
  }
  else
  {
    if ( v2 )
      RBX::throw_runtime_error("Unexpected chunk header");
    RBX::Network::readFastT<signed char>(bitStream, result);
    RBX::Network::readFastT<signed char>(bitStream, v6);
    RBX::Network::readFastT<signed char>(bitStream, v5);
    v8.x = result[0];
    v3 = (unsigned int)v6[0];
    v8.z = v5[0];
  }
  *(_QWORD *)&v8.x = (v3 << 32) | (unsigned int)v8.x;
  return v8;
}


// Address: 0xf90fc0 | Name: _ZN3RBX7Network17ClusterSerializer11encodeIndexEiiRKNS_12Vector3int32ERNS0_13NetworkStreamE
void __fastcall RBX::Network::ClusterSerializer::encodeIndex(
        RBX::Network::ClusterSerializer *this,
        int chunkSizeLog2,
        int lod,
        const RBX::Vector3int32 *chunkId,
        RBX::Network::NetworkStream *bitStream)
{
  int v5; // ebp
  int v6; // ebx
  int z; // eax
  int v9; // r15d
  char v10; // dl
  unsigned __int8 *p_inByteArray; // rsi
  uint32_t v12; // edx
  RBX::Network::NetworkStream *v13; // rdi
  int inByteArray; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int8 outByteArray[44]; // [rsp+Ch] [rbp-2Ch] BYREF

  v5 = chunkId->x - *(_DWORD *)this;
  v6 = chunkId->y - *((_DWORD *)this + 1);
  z = chunkId->z;
  v9 = z - *((_DWORD *)this + 2);
  *(_QWORD *)this = *(_QWORD *)&chunkId->x;
  *((_DWORD *)this + 2) = z;
  v10 = chunkSizeLog2 | ((lod & 3) << 6);
  if ( (char)v5 != v5 )
    goto LABEL_7;
  if ( ((v6 + 128) | (unsigned int)(v9 + 128)) > 0xFF )
  {
    if ( ((v6 + 0x8000) | (unsigned int)(v9 + 0x8000)) <= 0xFFFF )
    {
      LOBYTE(inByteArray) = v10 | 0x10;
      RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
      LOWORD(inByteArray) = v5;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 2u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
      LOWORD(inByteArray) = v6;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 2u);
      RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 2u);
      LOWORD(inByteArray) = v9;
      RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 2u);
      v12 = 2;
LABEL_8:
      v13 = bitStream;
      p_inByteArray = outByteArray;
      goto LABEL_9;
    }
LABEL_7:
    LOBYTE(inByteArray) = v10 | 0x20;
    RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
    inByteArray = v5;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    inByteArray = v6;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    RBX::Network::NetworkStream::writeBytes(bitStream, outByteArray, 4u);
    inByteArray = v9;
    RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)&inByteArray, outByteArray, 4u);
    v12 = 4;
    goto LABEL_8;
  }
  LOBYTE(inByteArray) = v10;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  LOBYTE(inByteArray) = v5;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  LOBYTE(inByteArray) = v6;
  RBX::Network::NetworkStream::writeBytes(bitStream, &inByteArray, 1u);
  LOBYTE(inByteArray) = v9;
  p_inByteArray = (unsigned __int8 *)&inByteArray;
  v12 = 1;
  v13 = bitStream;
LABEL_9:
  RBX::Network::NetworkStream::writeBytes(v13, p_inByteArray, v12);
}


// Address: 0xf911c0 | Name: _ZN3RBX7Network17ClusterSerializer13encodeContentEiRKNS_6Voxel23BoxERNS0_13NetworkStreamE
void __fastcall RBX::Network::ClusterSerializer::encodeContent(
        RBX::Network::ClusterSerializer *this,
        int chunkSizeLog2,
        const RBX::Voxel2::Box_0 *box,
        RBX::Network::NetworkStream *bitStream)
{
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rbx
  unsigned __int64 v7; // rdx
  char *v8; // r12
  unsigned __int64 v9; // rdx
  bool inByteArray[41]; // [rsp+Fh] [rbp-29h] BYREF

  px = box->data.px;
  inByteArray[0] = px == 0;
  RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
  if ( px )
  {
    RBX::Voxel2::Box::serialize(box, (RBX::Network::ClusterSerializer *)((char *)this + 16));
    v7 = *((unsigned __int8 *)this + 16);
    if ( (v7 & 1) != 0 )
    {
      v9 = *((_QWORD *)this + 3);
      v8 = (char *)*((_QWORD *)this + 4);
    }
    else
    {
      v8 = (char *)this + 17;
      v9 = v7 >> 1;
    }
    RBX::Network::NetworkStream::writeBytes(bitStream, v8, v9);
  }
}


// Address: 0xf91700 | Name: _GLOBAL__sub_I_Replicator.ClusterItem.cpp
void __cdecl GLOBAL__sub_I_Replicator_ClusterItem_cpp()
{
  qword_29FE9D0 = (__int64)boost::system::generic_category();
  qword_29FE9D8 = (__int64)boost::system::generic_category();
  qword_29FE9E0 = (__int64)boost::system::system_category();
  qword_29FE9E8 = 0x400000004LL;
  dword_29FE9F0 = 4;
  qword_29FE9F4 = 0x600000006LL;
  dword_29FE9FC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FEA00);
  qword_29FEA20 = -1;
  word_29FEA28 = -1;
  xmmword_29FEA30 = 0;
  qword_29FEA40 = 0;
  qword_29FEA40 = (__int64)operator new(0x30u);
  xmmword_29FEA30 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FEA40, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FEA30, &dso_handle);
}


