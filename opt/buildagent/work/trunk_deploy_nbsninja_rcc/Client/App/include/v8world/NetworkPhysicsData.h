// Address: 0x1e17b60 | Name: _ZN3RBX18NetworkPhysicsData12InterpolatorC2EPS0_
void __fastcall RBX::NetworkPhysicsData::Interpolator::Interpolator(
        RBX::NetworkPhysicsData::Interpolator *this,
        RBX::NetworkPhysicsData_0 *source)
{
  this->prevLocalSpaceResultInit = 0;
  this->prevRotationState = RBX::NetworkPhysicsData::DebugLastRotationOverrideState::DebugLastRotationOverrideState_None;
  this->sourceData = source;
  this->prevUpdateTime.sec = 0.0;
  this->prevFrame.replicationRootGuid = (RBX::Guid)0xFFFFFFFFLL;
  *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->prevFrame.pv.position.rotation.elt[1][1] = 0x3F800000u;
  this->prevFrame.pv.position.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->prevFrame.pv.velocity.linear.y = 0;
  *(_OWORD *)&this->prevFrame.pv.position.translation.x = 0;
  this->prevFrame.pv.velocity.rotational.z = 0.0;
  this->prevFrame.remoteTime.sec = 0.0;
  *(_OWORD *)&this->prevLocalSpaceResult.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->prevLocalSpaceResult.rotation.elt[1][1] = 0x3F800000u;
  this->prevLocalSpaceResult.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->prevLocalSpaceResult.translation.x, (__m128)0LL);
  this->prevLocalSpaceResult.translation.z = 0.0;
}


// Address: 0x1e23c50 | Name: _ZN3RBX19NetworkDebugTracker20NetworkFramePrimDataaSERKS1_
RBX::NetworkDebugTracker::NetworkFramePrimData *__fastcall RBX::NetworkDebugTracker::NetworkFramePrimData::operator=(
        RBX::NetworkDebugTracker::NetworkFramePrimData *this,
        const RBX::NetworkDebugTracker::NetworkFramePrimData *a2)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *p_framesInBuffer; // rdi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // rdx
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // r9
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // rax
  const RBX::NetworkPhysicsData::NetworkFrame *v10; // rcx
  RBX::NetworkPhysicsData::NetworkFrame *v11; // rdx
  bool *p_pendingSend; // rsi
  __int128 v13; // xmm0
  __int128 v14; // xmm0
  boost::cb_details::assign_range<boost::cb_details::iterator<boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >,boost::cb_details::const_traits<boost::container::allocator_traits<std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > > >,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > v16; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)&this->hasNetworkData = *(_OWORD *)&a2->hasNetworkData;
  this->currentPosition.rotation.elt[2][2] = a2->currentPosition.rotation.elt[2][2];
  v4 = *(_OWORD *)&a2->currentPosition.rotation.elt[0][0];
  *(_OWORD *)&this->currentPosition.rotation.elt[1][1] = *(_OWORD *)&a2->currentPosition.rotation.elt[1][1];
  *(_OWORD *)&this->currentPosition.rotation.elt[0][0] = v4;
  this->currentPosition.translation = a2->currentPosition.translation;
  this->currentVelocity = a2->currentVelocity;
  this->lastReceivedPosition.rotation.elt[2][2] = a2->lastReceivedPosition.rotation.elt[2][2];
  v5 = *(_OWORD *)&a2->lastReceivedPosition.rotation.elt[0][0];
  *(_OWORD *)&this->lastReceivedPosition.rotation.elt[1][1] = *(_OWORD *)&a2->lastReceivedPosition.rotation.elt[1][1];
  *(_OWORD *)&this->lastReceivedPosition.rotation.elt[0][0] = v5;
  this->lastReceivedPosition.translation = a2->lastReceivedPosition.translation;
  this->size = a2->size;
  if ( this != a2 )
  {
    p_framesInBuffer = &this->framesInBuffer;
    m_size = a2->framesInBuffer.m_size;
    m_buff = a2->framesInBuffer.m_buff;
    m_first = a2->framesInBuffer.m_first;
    v10 = m_first;
    if ( !m_size )
      v10 = 0;
    v11 = &m_buff[m_size];
    p_pendingSend = &v11->pendingSend;
    if ( v10 )
    {
      if ( m_first <= v10 )
        p_pendingSend = &m_buff->pendingSend + (char *)v10 - (char *)m_first;
      else
        p_pendingSend = &v10->pendingSend + (char *)a2->framesInBuffer.m_end - (char *)m_first;
    }
    v16.m_first.m_buff = &a2->framesInBuffer;
    v16.m_first.m_it = v10;
    v16.m_last.m_buff = &a2->framesInBuffer;
    v16.m_last.m_it = 0;
    v16.m_alloc = &this->framesInBuffer.m_alloc;
    boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::assign_n<boost::cb_details::assign_range<boost::cb_details::iterator<boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>,boost::cb_details::const_traits<boost::container::allocator_traits<std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>>>,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>>(
      p_framesInBuffer,
      0xAAAAAAAAAAAAAAABLL * (((char *)v11 - (char *)p_pendingSend) >> 5),
      0xAAAAAAAAAAAAAAABLL * (((char *)v11 - (char *)p_pendingSend) >> 5),
      &v16);
    this->framesInBuffer.m_capacity_ctrl = a2->framesInBuffer.m_capacity_ctrl;
  }
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time>>::operator=(
    &this->networkUpdateTimes,
    &a2->networkUpdateTimes);
  this->result.pendingSend = a2->result.pendingSend;
  this->result.replicationRootGuid.scope.peerId.peerId = a2->result.replicationRootGuid.scope.peerId.peerId;
  this->result.replicationRootGuid.index = a2->result.replicationRootGuid.index;
  this->result.pv.position.rotation.elt[2][2] = a2->result.pv.position.rotation.elt[2][2];
  v13 = *(_OWORD *)&a2->result.pv.position.rotation.elt[0][0];
  *(_OWORD *)&this->result.pv.position.rotation.elt[1][1] = *(_OWORD *)&a2->result.pv.position.rotation.elt[1][1];
  *(_OWORD *)&this->result.pv.position.rotation.elt[0][0] = v13;
  this->result.pv.position.translation.z = a2->result.pv.position.translation.z;
  *(_QWORD *)&this->result.pv.position.translation.x = *(_QWORD *)&a2->result.pv.position.translation.x;
  *(_OWORD *)&this->result.pv.velocity.linear.x = *(_OWORD *)&a2->result.pv.velocity.linear.x;
  *(_QWORD *)&this->result.pv.velocity.rotational.y = *(_QWORD *)&a2->result.pv.velocity.rotational.y;
  this->result.remoteTime.sec = a2->result.remoteTime.sec;
  this->rootResult.pendingSend = a2->rootResult.pendingSend;
  this->rootResult.replicationRootGuid.scope.peerId.peerId = a2->rootResult.replicationRootGuid.scope.peerId.peerId;
  this->rootResult.replicationRootGuid.index = a2->rootResult.replicationRootGuid.index;
  this->rootResult.pv.position.rotation.elt[2][2] = a2->rootResult.pv.position.rotation.elt[2][2];
  v14 = *(_OWORD *)&a2->rootResult.pv.position.rotation.elt[0][0];
  *(_OWORD *)&this->rootResult.pv.position.rotation.elt[1][1] = *(_OWORD *)&a2->rootResult.pv.position.rotation.elt[1][1];
  *(_OWORD *)&this->rootResult.pv.position.rotation.elt[0][0] = v14;
  this->rootResult.pv.position.translation.z = a2->rootResult.pv.position.translation.z;
  *(_QWORD *)&this->rootResult.pv.position.translation.x = *(_QWORD *)&a2->rootResult.pv.position.translation.x;
  *(_OWORD *)&this->rootResult.pv.velocity.linear.x = *(_OWORD *)&a2->rootResult.pv.velocity.linear.x;
  *(_QWORD *)&this->rootResult.pv.velocity.rotational.y = *(_QWORD *)&a2->rootResult.pv.velocity.rotational.y;
  this->rootResult.remoteTime.sec = a2->rootResult.remoteTime.sec;
  return this;
}


// Address: 0x1e23fd0 | Name: _ZN3RBX19NetworkDebugTracker20NetworkFramePrimDataC2ERKS1_
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::NetworkDebugTracker::NetworkFramePrimData::NetworkFramePrimData(
        RBX::NetworkDebugTracker::NetworkFramePrimData *this,
        const RBX::NetworkDebugTracker::NetworkFramePrimData *a2)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *p_framesInBuffer; // r14
  boost::circular_buffer_space_optimized<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > *v11; // rdx OVERLAPPED
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::size_type m_size; // rax
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_buff; // r8
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer m_first; // rdi
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >::pointer v15; // rcx OVERLAPPED
  RBX::NetworkPhysicsData::NetworkFrame *v16; // rax
  bool *p_pendingSend; // rsi
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1

  v4 = *(_OWORD *)&a2->hasNetworkData;
  v5 = *(_OWORD *)&a2->currentPosition.rotation.elt[0][0];
  v6 = *(_OWORD *)&a2->currentPosition.rotation.elt[1][1];
  *(_OWORD *)&this->currentPosition.rotation.elt[2][2] = *(_OWORD *)&a2->currentPosition.rotation.elt[2][2];
  *(_OWORD *)&this->currentPosition.rotation.elt[1][1] = v6;
  *(_OWORD *)&this->currentPosition.rotation.elt[0][0] = v5;
  *(_OWORD *)&this->hasNetworkData = v4;
  this->currentVelocity = a2->currentVelocity;
  v7 = *(_OWORD *)&a2->lastReceivedPosition.rotation.elt[0][0];
  v8 = *(_OWORD *)&a2->lastReceivedPosition.rotation.elt[1][1];
  v9 = *(_OWORD *)&a2->lastReceivedPosition.rotation.elt[2][2];
  *(_OWORD *)&this->lastReceivedPosition.translation.z = *(_OWORD *)&a2->lastReceivedPosition.translation.z;
  *(_OWORD *)&this->lastReceivedPosition.rotation.elt[2][2] = v9;
  *(_OWORD *)&this->lastReceivedPosition.rotation.elt[1][1] = v8;
  *(_OWORD *)&this->lastReceivedPosition.rotation.elt[0][0] = v7;
  p_framesInBuffer = &this->framesInBuffer;
  v11 = &a2->framesInBuffer;
  m_size = a2->framesInBuffer.m_size;
  m_buff = a2->framesInBuffer.m_buff;
  m_first = a2->framesInBuffer.m_first;
  v15 = m_first;
  if ( !m_size )
    v15 = 0;
  v16 = &m_buff[m_size];
  p_pendingSend = &v16->pendingSend;
  if ( v15 )
  {
    if ( m_first <= v15 )
      p_pendingSend = &m_buff->pendingSend + (char *)v15 - (char *)m_first;
    else
      p_pendingSend = &v15->pendingSend + (char *)a2->framesInBuffer.m_end - (char *)m_first;
  }
  boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>::initialize<boost::cb_details::iterator<boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>,boost::cb_details::const_traits<boost::container::allocator_traits<std::allocator<RBX::NetworkPhysicsData::NetworkFrame>>>>>(
    p_framesInBuffer,
    0xAAAAAAAAAAAAAAABLL * (((char *)v16 - (char *)p_pendingSend) >> 5),
    *(boost::cb_details::iterator<boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >,boost::cb_details::const_traits<boost::container::allocator_traits<std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > > > *)&v11,
    (boost::cb_details::iterator<boost::circular_buffer<RBX::NetworkPhysicsData::NetworkFrame,std::allocator<RBX::NetworkPhysicsData::NetworkFrame> >,boost::cb_details::const_traits<boost::container::allocator_traits<std::allocator<RBX::NetworkPhysicsData::NetworkFrame> > > >)(unsigned __int64)v11,
    0xAAAAAAAAAAAAAAABLL * (((char *)v16 - (char *)p_pendingSend) >> 5));
  this->framesInBuffer.m_capacity_ctrl = a2->framesInBuffer.m_capacity_ctrl;
  boost::circular_buffer<RBX::Time,std::allocator<RBX::Time>>::circular_buffer(
    &this->networkUpdateTimes,
    &a2->networkUpdateTimes);
  this->result.replicationRootGuid.index = a2->result.replicationRootGuid.index;
  *(_QWORD *)&this->result.pendingSend = *(_QWORD *)&a2->result.pendingSend;
  v18 = *(_OWORD *)&a2->result.pv.position.rotation.elt[0][0];
  v19 = *(_OWORD *)&a2->result.pv.position.rotation.elt[1][1];
  *(_OWORD *)&this->result.pv.position.rotation.elt[2][2] = *(_OWORD *)&a2->result.pv.position.rotation.elt[2][2];
  *(_OWORD *)&this->result.pv.position.rotation.elt[1][1] = v19;
  *(_OWORD *)&this->result.pv.position.rotation.elt[0][0] = v18;
  this->result.pv.velocity.linear.z = a2->result.pv.velocity.linear.z;
  *(_QWORD *)&this->result.pv.velocity.linear.x = *(_QWORD *)&a2->result.pv.velocity.linear.x;
  this->result.pv.velocity.rotational.z = a2->result.pv.velocity.rotational.z;
  *(_QWORD *)&this->result.pv.velocity.rotational.x = *(_QWORD *)&a2->result.pv.velocity.rotational.x;
  this->result.remoteTime.sec = a2->result.remoteTime.sec;
  this->rootResult.replicationRootGuid.index = a2->rootResult.replicationRootGuid.index;
  *(_QWORD *)&this->rootResult.pendingSend = *(_QWORD *)&a2->rootResult.pendingSend;
  v20 = *(_OWORD *)&a2->rootResult.pv.position.rotation.elt[0][0];
  v21 = *(_OWORD *)&a2->rootResult.pv.position.rotation.elt[1][1];
  *(_OWORD *)&this->rootResult.pv.position.rotation.elt[2][2] = *(_OWORD *)&a2->rootResult.pv.position.rotation.elt[2][2];
  *(_OWORD *)&this->rootResult.pv.position.rotation.elt[1][1] = v21;
  *(_OWORD *)&this->rootResult.pv.position.rotation.elt[0][0] = v20;
  this->rootResult.pv.velocity.linear.z = a2->rootResult.pv.velocity.linear.z;
  *(_QWORD *)&this->rootResult.pv.velocity.linear.x = *(_QWORD *)&a2->rootResult.pv.velocity.linear.x;
  *(_QWORD *)&this->rootResult.pv.velocity.rotational.x = *(_QWORD *)&a2->rootResult.pv.velocity.rotational.x;
  this->rootResult.pv.velocity.rotational.z = a2->rootResult.pv.velocity.rotational.z;
  this->rootResult.remoteTime.sec = a2->rootResult.remoteTime.sec;
}


