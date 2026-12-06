// Address: 0x2038340 | Name: _ZN3RBX8Graphics13SmoothCluster11UpdateChunkD2Ev
void __fastcall RBX::Graphics::SmoothCluster::UpdateChunk::~UpdateChunk(
        RBX::Graphics::SmoothCluster::UpdateChunk *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx

  pi = this->borders[2].box.data.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->borders[1].box.data.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->borders[0].box.data.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->box.data.pn.pi_;
  if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0x2039930 | Name: _ZNSt3__17__sort4IRNS_6__lessIN3RBX8Graphics13SmoothCluster13UpdateRequestES5_EEPS5_EEjT0_S9_S9_S9_T_
unsigned int __fastcall std::__sort4<std::__less<RBX::Graphics::SmoothCluster::UpdateRequest,RBX::Graphics::SmoothCluster::UpdateRequest> &,RBX::Graphics::SmoothCluster::UpdateRequest*>(
        RBX::Graphics::SmoothCluster::UpdateRequest *__x1,
        RBX::Graphics::SmoothCluster::UpdateRequest *__x2,
        RBX::Graphics::SmoothCluster::UpdateRequest *__x3,
        RBX::Graphics::SmoothCluster::UpdateRequest *__x4,
        std::__less<RBX::Graphics::SmoothCluster::UpdateRequest,RBX::Graphics::SmoothCluster::UpdateRequest> *__c)
{
  float priority; // xmm0_4
  float v6; // xmm1_4
  unsigned int result; // eax
  RBX::Graphics::SmoothCluster::UpdateRequest v8; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateRequest v9; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateRequest v10; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateRequest v11; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateRequest v12; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateRequest v13; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateRequest v14; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateRequest v15; // [rsp+0h] [rbp-18h]

  priority = __x2->priority;
  v6 = __x3->priority;
  if ( __x1->priority <= priority )
  {
    result = 0;
    if ( priority > v6 )
    {
      v9 = *__x2;
      *__x2 = *__x3;
      *__x3 = v9;
      result = 1;
      if ( __x1->priority > __x2->priority )
      {
        v10 = *__x1;
        *__x1 = *__x2;
        *__x2 = v10;
LABEL_9:
        result = 2;
      }
    }
  }
  else
  {
    if ( priority > v6 )
    {
      v8 = *__x1;
      *__x1 = *__x3;
      *__x3 = v8;
      result = 1;
      goto LABEL_10;
    }
    v11 = *__x1;
    *__x1 = *__x2;
    *__x2 = v11;
    result = 1;
    if ( __x2->priority > __x3->priority )
    {
      v12 = *__x2;
      *__x2 = *__x3;
      *__x3 = v12;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( __x3->priority > __x4->priority )
  {
    v13 = *__x3;
    *__x3 = *__x4;
    *__x4 = v13;
    if ( __x2->priority <= __x3->priority )
    {
      ++result;
    }
    else
    {
      v14 = *__x2;
      *__x2 = *__x3;
      *__x3 = v14;
      if ( __x1->priority <= __x2->priority )
      {
        result += 2;
      }
      else
      {
        v15 = *__x1;
        *__x1 = *__x2;
        *__x2 = v15;
        result += 3;
      }
    }
  }
  return result;
}


