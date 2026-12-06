// Address: 0x13224b0 | Name: _ZN3RBX10Soundscape24FMODPlaybackChannelGroupD2Ev
void __fastcall RBX::Soundscape::FMODPlaybackChannelGroup::~FMODPlaybackChannelGroup(
        RBX::Soundscape::FMODPlaybackChannelGroup *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  volatile signed __int32 *v6; // rdi

  RBX::Soundscape::FMODPlaybackChannelGroup::release(this);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 4);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 3);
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
        v3 -= 24;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1322580 | Name: _ZN3RBX10Soundscape24FMODPlaybackChannelGroup7releaseEv
void __fastcall RBX::Soundscape::FMODPlaybackChannelGroup::release(RBX::Soundscape::FMODPlaybackChannelGroup *this)
{
  FMOD::ChannelControl *v2; // rdi
  int v3; // ebx
  FMOD_RESULT_0 v4; // eax
  int v5; // [rsp+4h] [rbp-24h] BYREF
  FMOD::DSP *dsp; // [rsp+8h] [rbp-20h] BYREF

  v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v5 = 0;
    if ( FMOD::ChannelControl::getNumDSPs(v2, &v5) == FMOD_RESULT::FMOD_OK_0 )
    {
      if ( v5 > 0 )
      {
        v3 = v5 + 1;
        do
        {
          dsp = 0;
          FMOD::ChannelControl::getDSP(*((FMOD::ChannelControl *const *)this + 2), v3 - 2, &dsp);
          if ( dsp )
            FMOD::ChannelControl::removeDSP(*((FMOD::ChannelControl *const *)this + 2), dsp);
          --v3;
        }
        while ( v3 > 1 );
      }
      v4 = FMOD::ChannelGroup::release(*((FMOD::ChannelGroup *const *)this + 2));
      if ( v4 )
        RBX::StandardOut::printf(MESSAGE_ERROR, "Could not free ChannelGroup(%d)", v4);
    }
    *((_QWORD *)this + 2) = 0;
  }
}


// Address: 0x1322630 | Name: _ZN3RBX10Soundscape24FMODPlaybackChannelGroup20synchronizeGroupDSPsEv
void __fastcall RBX::Soundscape::FMODPlaybackChannelGroup::synchronizeGroupDSPs(
        RBX::Soundscape::FMODPlaybackChannelGroup *this)
{
  RBX::Soundscape::SynchronizePlaybackDSPsToChannel(
    (RBX::Soundscape::FMODPlaybackChannelGroup *)((char *)this + 24),
    *((FMOD::ChannelControl **)this + 2));
}


// Address: 0x1322640 | Name: _ZN3RBX10Soundscape32SynchronizePlaybackDSPsToChannelERNSt3__16vectorINS0_30FMODPlaybackDSPAndPriorityInfoENS1_9allocatorIS3_EEEEPN4FMOD14ChannelControlE
void __fastcall RBX::Soundscape::SynchronizePlaybackDSPsToChannel(
        std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *channelDSPs,
        FMOD::ChannelControl *fmodChannel)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned int v6; // ebp
  unsigned __int64 v7; // rcx
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rbp
  int v10; // r15d
  boost::detail::sp_counted_base *v11; // rax
  char *left; // r14
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r13
  int v14; // eax
  char *v15; // rax
  _DWORD *v16; // rbx
  std::__tree_node_base<void *> *v17; // rsi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **v18; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v20; // rbx
  int v21; // ebp
  FMOD_RESULT_1 v22; // eax
  std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > >::__iter_pointer begin_node; // r14
  int v24; // ebp
  FMOD::DSP *v25; // r15
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r13
  unsigned int v27; // ebx
  unsigned __int64 v28; // r12
  __int64 v29; // r12
  FMOD_RESULT_1 v30; // eax
  volatile signed __int32 *sideChainConnection; // rbx
  FMOD::DSP *v32; // rdi
  _QWORD *p_left; // rcx
  std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > > *v34; // rax
  __int64 v35; // r14
  bool v36; // zf
  FMOD::DSP *dsp; // [rsp+8h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> __x; // [rsp+10h] [rbp-68h] BYREF
  int v40; // [rsp+24h] [rbp-54h] BYREF
  std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > > v41; // [rsp+28h] [rbp-50h] BYREF
  std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *v42; // [rsp+40h] [rbp-38h]

  if ( fmodChannel )
  {
    v2 = *(_QWORD *)channelDSPs;
    v3 = *((_QWORD *)channelDSPs + 1);
    v4 = v3 - *(_QWORD *)channelDSPs;
    if ( v4 )
    {
      v5 = 0xAAAAAAAAAAAAAAABLL * (v4 >> 3);
      v6 = 1;
      v7 = 0;
      while ( 1 )
      {
        v8 = *(_QWORD **)(v2 + 24 * v7 + 8);
        if ( !v8 || !v8[2] )
          break;
        v7 = v6++;
        if ( v5 <= v7 )
          goto LABEL_7;
      }
      if ( byte_2A1A3D4 )
        FLog::FastLog(
          byte_2A1A3D4,
          "Skipping DSP syncronization for channel %p because dsp %p had NULL FMOD DSP",
          fmodChannel,
          v8,
          0);
    }
    else
    {
LABEL_7:
      *(_OWORD *)&v41.__pair1_.__value_.__left_ = 0;
      v41.__begin_node_ = &v41.__pair1_.__value_;
      if ( v3 != v2 )
      {
        v9 = 0;
        v42 = channelDSPs;
        do
        {
          v10 = *(_DWORD *)(v2 + 24 * v9);
          LODWORD(dsp) = v10;
          __x.px = *(boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)(v2 + 24 * v9 + 8);
          v11 = *(boost::detail::sp_counted_base **)(v2 + 24 * v9 + 16);
          __x.pn.pi_ = v11;
          if ( v11 )
            _InterlockedAdd(&v11->use_count_, 1u);
          left = (char *)v41.__pair1_.__value_.__left_;
          if ( v41.__pair1_.__value_.__left_ )
          {
            p_pair1 = &v41.__pair1_;
            while ( 1 )
            {
              v14 = *((_DWORD *)left + 8);
              if ( v10 >= v14 )
              {
                if ( v14 >= v10 )
                  goto LABEL_21;
                p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(left + 8);
                v15 = (char *)*((_QWORD *)left + 1);
                if ( !v15 )
                  goto LABEL_21;
              }
              else
              {
                v15 = *(char **)left;
                p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
                if ( !*(_QWORD *)left )
                {
                  p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
                  goto LABEL_21;
                }
              }
              left = v15;
            }
          }
          left = (char *)&v41.__pair1_;
          p_pair1 = &v41.__pair1_;
LABEL_21:
          v16 = p_pair1->__value_.__left_;
          if ( !p_pair1->__value_.__left_ )
          {
            v16 = operator new(0x40u);
            v16[8] = v10;
            *(_OWORD *)(v16 + 10) = 0;
            *((_QWORD *)v16 + 7) = 0;
            *(_OWORD *)v16 = 0;
            *((_QWORD *)v16 + 2) = left;
            p_pair1->__value_.__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v16;
            if ( v41.__begin_node_->__left_ )
            {
              v41.__begin_node_ = v41.__begin_node_->__left_;
              v17 = p_pair1->__value_.__left_;
            }
            else
            {
              v17 = (std::__tree_node_base<void *> *)v16;
            }
            std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v41.__pair1_.__value_.__left_, v17);
            ++v41.__pair3_.__value_;
          }
          v18 = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)*((_QWORD *)v16 + 6);
          if ( v18 == *((boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type ***)v16 + 7) )
          {
            std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>>::__push_back_slow_path<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> const&>(
              (std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> *)(v16 + 10),
              &__x);
          }
          else
          {
            *v18 = __x.px;
            pi = __x.pn.pi_;
            v18[1] = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)__x.pn.pi_;
            if ( pi )
            {
              _InterlockedAdd(&pi->use_count_, 1u);
              v18 = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **)*((_QWORD *)v16 + 6);
            }
            *((_QWORD *)v16 + 6) = v18 + 2;
          }
          v20 = __x.pn.pi_;
          if ( __x.pn.pi_ )
          {
            if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
              if ( !_InterlockedSub(&v20->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
            }
          }
          v9 = (unsigned int)(v9 + 1);
          v2 = *(_QWORD *)v42;
        }
        while ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v42 + 1) - *(_QWORD *)v42) >> 3) > v9 );
      }
      v40 = 0;
      FMOD::ChannelControl::getNumDSPs(fmodChannel, &v40);
      if ( v40 >= 2 )
      {
        v21 = v40 + 1;
        do
        {
          dsp = 0;
          FMOD::ChannelControl::getDSP(fmodChannel, 1, &dsp);
          if ( dsp )
          {
            v22 = FMOD::ChannelControl::removeDSP(fmodChannel, dsp);
            if ( byte_2A1A3D4 )
              FLog::FastLog(
                byte_2A1A3D4,
                "SyncronizePlaybackDSPS Removed FMOD::DSP %p from channel %p result = %d",
                dsp,
                fmodChannel,
                (const void *)(unsigned int)v22);
          }
          --v21;
        }
        while ( v21 > 2 );
      }
      begin_node = v41.__begin_node_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v41.__begin_node_ != &v41.__pair1_ )
      {
        v24 = 1;
        do
        {
          std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>>::vector(
            (std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> *)&dsp,
            (const std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> *)&begin_node[5]);
          v25 = dsp;
          px = __x.px;
          if ( (FMOD::DSP *)__x.px != dsp )
          {
            v27 = 1;
            v28 = 0;
            do
            {
              v29 = 16 * v28;
              v30 = FMOD::ChannelControl::addDSP(
                      fmodChannel,
                      v27 + v24 - 1,
                      *(FMOD::DSP **)(*(_QWORD *)&v25[v29].gap0 + 16LL));
              if ( byte_2A1A3D4 )
                FLog::FastLog(
                  byte_2A1A3D4,
                  "SyncronizePlaybackDSPS Added FMOD::DSP %p to channel %p result = %d",
                  *(const void **)(*(_QWORD *)&dsp[v29].gap0 + 16LL),
                  fmodChannel,
                  (const void *)(unsigned int)v30);
              v28 = v27;
              v25 = dsp;
              px = __x.px;
              ++v27;
            }
            while ( ((char *)__x.px - (char *)dsp) >> 4 > v28 );
            v24 = v27 + v24 - 1;
          }
          if ( v25 )
          {
            if ( v25 == (FMOD::DSP *)px )
            {
              v32 = v25;
            }
            else
            {
              do
              {
                sideChainConnection = (volatile signed __int32 *)px[-1].sideChainConnection;
                if ( sideChainConnection )
                {
                  if ( !_InterlockedSub(sideChainConnection + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)sideChainConnection + 16LL))(sideChainConnection);
                    if ( !_InterlockedSub(sideChainConnection + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)sideChainConnection + 24LL))(sideChainConnection);
                  }
                }
                px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)((char *)px - 16);
              }
              while ( v25 != (FMOD::DSP *)px );
              v32 = dsp;
            }
            __x.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)v25;
            operator delete(v32);
          }
          p_left = &begin_node[1].__left_->__left_;
          if ( p_left )
          {
            do
            {
              v34 = (std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > > *)p_left;
              p_left = (_QWORD *)*p_left;
            }
            while ( p_left );
          }
          else
          {
            v34 = (std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > > *)begin_node[2].__left_;
            if ( v34->__begin_node_ != begin_node )
            {
              v35 = (__int64)&begin_node[2];
              do
              {
                v34 = *(std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > > **)(*(_QWORD *)v35 + 16LL);
                v36 = v34->__begin_node_ == *(std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > >::__iter_pointer *)v35;
                v35 = *(_QWORD *)v35 + 16LL;
              }
              while ( !v36 );
            }
          }
          begin_node = (std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > >::__iter_pointer)v34;
        }
        while ( v34 != (std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > > *)&v41.__pair1_ );
      }
      std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>>>,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>>>,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>>>>>::destroy(
        &v41,
        (std::__tree<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::__map_value_compare<int,std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> >,std::less<int>,true>,std::allocator<std::__value_type<int,std::vector<boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>> > > >::__node_pointer)v41.__pair1_.__value_.__left_);
    }
  }
}


// Address: 0x1322bc0 | Name: _ZN3RBX10Soundscape24FMODPlaybackChannelGroup11setDSPsListERNSt3__16vectorINS0_30FMODPlaybackDSPAndPriorityInfoENS2_9allocatorIS4_EEEE
void __fastcall RBX::Soundscape::FMODPlaybackChannelGroup::setDSPsList(
        RBX::Soundscape::FMODPlaybackChannelGroup *this,
        std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *list)
{
  if ( (RBX::Soundscape::FMODPlaybackChannelGroup *)((char *)this + 24) != list )
    std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo>::assign<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo*>(
      (RBX::Soundscape::FMODPlaybackChannelGroup *)((char *)this + 24),
      *(RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo **)list,
      *((RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo **)list + 1));
  RBX::Soundscape::SynchronizePlaybackDSPsToChannel(
    (RBX::Soundscape::FMODPlaybackChannelGroup *)((char *)this + 24),
    *((FMOD::ChannelControl **)this + 2));
}


// Address: 0x1322c00 | Name: _ZN3RBX10Soundscape24FMODPlaybackChannelGroup9clearDSPsEv
void __fastcall RBX::Soundscape::FMODPlaybackChannelGroup::clearDSPs(RBX::Soundscape::FMODPlaybackChannelGroup *this)
{
  __int64 v1; // r15
  __int64 i; // rbx
  volatile signed __int32 *v3; // r12

  v1 = *((_QWORD *)this + 3);
  for ( i = *((_QWORD *)this + 4); v1 != i; i -= 24 )
  {
    v3 = *(volatile signed __int32 **)(i - 8);
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
  }
  *((_QWORD *)this + 4) = v1;
  RBX::Soundscape::SynchronizePlaybackDSPsToChannel(
    (RBX::Soundscape::FMODPlaybackChannelGroup *)((char *)this + 24),
    *((FMOD::ChannelControl **)this + 2));
}


// Address: 0x1322c80 | Name: _ZN3RBX10Soundscape24FMODPlaybackChannelGroup9setVolumeEf
void __fastcall RBX::Soundscape::FMODPlaybackChannelGroup::setVolume(
        RBX::Soundscape::FMODPlaybackChannelGroup *this,
        double a2,
        float v)
{
  FMOD::ChannelControl *v4; // rdi
  FMOD_RESULT_1 v5; // eax

  v4 = (FMOD::ChannelControl *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = FMOD::ChannelControl::setVolume(v4, v);
    RBX::Soundscape::SoundService::checkResultNoThrow(v5, "channelGroup::setVolume", this, *((const void **)this + 2));
  }
}


// Address: 0x1322cb0 | Name: _ZNK3RBX10Soundscape24FMODPlaybackChannelGroup15getDSPChainTailEv
FMOD::DSP *__fastcall RBX::Soundscape::FMODPlaybackChannelGroup::getDSPChainTail(
        const RBX::Soundscape::FMODPlaybackChannelGroup *this)
{
  FMOD::DSP *v1; // rax
  FMOD::ChannelControl *v2; // rdi
  FMOD::DSP *v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = v1;
  v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 2);
  if ( !v2 )
    return 0;
  if ( FMOD::ChannelControl::getDSP(v2, -3, &v4) )
    return 0;
  return v4;
}


// Address: 0x1322ce0 | Name: _ZN3RBX10Soundscape24FMODPlaybackChannelGroup12forceReleaseEv
void __fastcall RBX::Soundscape::FMODPlaybackChannelGroup::forceRelease(
        RBX::Soundscape::FMODPlaybackChannelGroup *this)
{
  RBX::Soundscape::FMODPlaybackChannelGroup::release(this);
  *((_QWORD *)this + 2) = 0;
}


// Address: 0x1322d00 | Name: _ZN3RBX10Soundscape23GetSoundLengthInSecondsEPN4FMOD5SoundE
double __fastcall RBX::Soundscape::GetSoundLengthInSeconds(FMOD::Sound *fmod_sound)
{
  double v1; // xmm0_8
  unsigned int length; // [rsp+0h] [rbp-4h] BYREF

  length = 0;
  v1 = 0.0;
  if ( fmod_sound )
  {
    if ( FMOD::Sound::getLength(fmod_sound, &length, 1u) )
    {
      length = 0;
      v1 = 0.0;
    }
    else
    {
      v1 = (double)(int)length;
    }
  }
  return v1 / 1000.0;
}


// Address: 0x13232b0 | Name: _GLOBAL__sub_I_FMODPlaybackChannelGroup.cpp
void __cdecl GLOBAL__sub_I_FMODPlaybackChannelGroup_cpp()
{
  qword_2A17290 = (__int64)boost::system::generic_category();
  qword_2A17298 = (__int64)boost::system::generic_category();
  qword_2A172A0 = (__int64)boost::system::system_category();
  xmmword_2A172B0 = 0;
  qword_2A172C0 = 0;
  qword_2A172C0 = (__int64)operator new(0x30u);
  xmmword_2A172B0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A172C0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A172B0, &dso_handle);
}


