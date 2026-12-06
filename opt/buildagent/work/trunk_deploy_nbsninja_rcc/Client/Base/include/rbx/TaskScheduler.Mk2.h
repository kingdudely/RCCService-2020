// Address: 0x27c3a80 | Name: _ZN3RBX16OrderedVectorSetIN5boost10shared_ptrINS_13TaskScheduler3JobEEENS4_21SharedJobPointerOrderEE5eraseERKS5_
void __fastcall RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::TaskScheduler::Job::SharedJobPointerOrder>::erase(
        RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::TaskScheduler::Job::SharedJobPointerOrder> *this,
        const boost::shared_ptr<RBX::TaskScheduler::Job> *item)
{
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r12
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // r15
  volatile signed __int32 *v12; // r15

  v3 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1);
  v5 = v4 - *(_QWORD *)this;
  if ( v5 )
  {
    v5 >>= 4;
    v6 = v5;
    do
    {
      v6 = (__int64)(v5 + (v6 >> 63)) >> 1;
      v7 = 16 * v6;
      if ( (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*(_QWORD *)(v3 + 16 * v6) < item->px )
      {
        v6 = v5 + ~v6;
        v3 += v7 + 16;
      }
      v5 = v6;
    }
    while ( v6 );
  }
  if ( v3 != v4 && item->px >= (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)*(_QWORD *)v3 )
  {
    if ( v3 + 16 == v4 )
      goto LABEL_24;
    v8 = v4 - 16;
    v9 = 0;
    do
    {
      v10 = *(_OWORD *)(v3 + 16);
      *(_OWORD *)(v3 + 16) = v9;
      v11 = *(volatile signed __int32 **)(v3 + 8);
      *(_OWORD *)v3 = v10;
      if ( v11 )
      {
        if ( !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<RBX::TaskScheduler::Job> *, __int64))(*(_QWORD *)v11 + 16LL))(
            v11,
            item,
            v5);
          v9 = 0;
          if ( !_InterlockedSub(v11 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v11 + 24LL))(
              v11,
              *(double *)&v10,
              0.0);
            v9 = 0;
          }
        }
      }
      v3 += 16;
    }
    while ( v8 != v3 );
    v4 = *((_QWORD *)this + 1);
    if ( v4 != v3 )
    {
LABEL_24:
      do
      {
        v12 = *(volatile signed __int32 **)(v4 - 8);
        if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, const boost::shared_ptr<RBX::TaskScheduler::Job> *, __int64))(*(_QWORD *)v12 + 16LL))(
            v12,
            item,
            v5);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
        v4 -= 16;
      }
      while ( v3 != v4 );
    }
    *((_QWORD *)this + 1) = v3;
  }
}


// Address: 0x27c57c0 | Name: _ZN3RBX16OrderedVectorSetIN5boost10shared_ptrINS_13TaskScheduler3JobEEENS_7ReverseINS4_27SharedJobPriorityTotalOrderEEEE5eraseERKS5_
void __fastcall RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder>>::erase(
        RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder> > *this,
        const boost::shared_ptr<RBX::TaskScheduler::Job> *item)
{
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v7; // r9d
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ecx
  __int64 v12; // r12
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  volatile signed __int32 *v15; // r15
  volatile signed __int32 *v16; // r15

  v3 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1);
  v5 = v4 - *(_QWORD *)this;
  if ( v5 )
  {
    v6 = v5 >> 4;
    v7 = *((_DWORD *)item->px + 16);
    v8 = v6;
    do
    {
      v8 = (__int64)(v6 + (v8 >> 63)) >> 1;
      v9 = 16 * v8;
      v10 = *(_QWORD *)(v3 + 16 * v8);
      if ( v7 < *(_DWORD *)(v10 + 64)
        || v7 == *(_DWORD *)(v10 + 64) && item->pn.pi_ < (boost::detail::sp_counted_base *)*(_QWORD *)(v3 + v9 + 8) )
      {
        v3 += v9 + 16;
        v8 = v6 + ~v8;
      }
      v6 = v8;
    }
    while ( v8 );
  }
  if ( v3 != v4 )
  {
    v11 = *((_DWORD *)item->px + 16);
    if ( *(_DWORD *)(*(_QWORD *)v3 + 64LL) >= v11
      && (*(_DWORD *)(*(_QWORD *)v3 + 64LL) != v11
       || (boost::detail::sp_counted_base *)*(_QWORD *)(v3 + 8) >= item->pn.pi_) )
    {
      if ( v3 + 16 == v4 )
        goto LABEL_28;
      v12 = v4 - 16;
      v13 = 0;
      do
      {
        v14 = *(_OWORD *)(v3 + 16);
        *(_OWORD *)(v3 + 16) = v13;
        v15 = *(volatile signed __int32 **)(v3 + 8);
        *(_OWORD *)v3 = v14;
        if ( v15 )
        {
          if ( !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            v13 = 0;
            if ( !_InterlockedSub(v15 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v15 + 24LL))(
                v15,
                *(double *)&v14,
                0.0);
              v13 = 0;
            }
          }
        }
        v3 += 16;
      }
      while ( v12 != v3 );
      v4 = *((_QWORD *)this + 1);
      if ( v4 != v3 )
      {
LABEL_28:
        do
        {
          v16 = *(volatile signed __int32 **)(v4 - 8);
          if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
          v4 -= 16;
        }
        while ( v3 != v4 );
      }
      *((_QWORD *)this + 1) = v3;
    }
  }
}


// Address: 0x27c5a80 | Name: _ZN3RBX16OrderedVectorSetINS_16TaskSchedulerMk216ParallelJobQueue9DomainPtrENSt3__14lessIS3_EEE7eraseIfIZNS2_16prepareNextCycleEvEUlRS3_E_EEvT_
std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>::iterator __fastcall RBX::OrderedVectorSet<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr,std::less<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>>::eraseIf<RBX::TaskSchedulerMk2::ParallelJobQueue::prepareNextCycle(void)::{lambda(RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr&)#1}>(
        std::__wrap_iter<const RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr *>::iterator_type *this)
{
  std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>::const_iterator v1; // r13
  std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>::const_iterator v2; // r15
  _QWORD *p_arbiter; // rbx
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *v4; // rax
  RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *domain; // r12

  v1.__i = *this;
  v2.__i = *(this + 1);
  if ( *this != v2.__i )
  {
    while ( *((_QWORD *)v1.__i->domain + 2) != *((_QWORD *)v1.__i->domain + 1) )
    {
      if ( v2.__i == ++v1.__i )
      {
        v1.__i = *(this + 1);
        return std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>::erase(
                 (std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr> *)this,
                 v1,
                 v2);
      }
    }
  }
  if ( v1.__i != v2.__i )
  {
    p_arbiter = &v1.__i[1].arbiter;
    if ( &v1.__i[1] != v2.__i )
    {
      do
      {
        v4 = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)p_arbiter[1];
        if ( *((_QWORD *)v4 + 2) != *((_QWORD *)v4 + 1) )
        {
          if ( p_arbiter != (_QWORD *)v1.__i )
          {
            v1.__i->arbiter = (const RBX::TaskSchedulerMk2::Arbiter *)*p_arbiter;
            domain = v1.__i->domain;
            if ( domain )
            {
              RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain::~ConcurrencyDomain(v1.__i->domain);
              operator delete(domain);
              v4 = (RBX::TaskSchedulerMk2::ParallelJobQueue::ConcurrencyDomain *)p_arbiter[1];
            }
            v1.__i->domain = v4;
            p_arbiter[1] = 0;
          }
          ++v1.__i;
        }
        p_arbiter += 2;
      }
      while ( v2.__i != (std::__wrap_iter<const RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr *>::iterator_type)p_arbiter );
      v2.__i = *(this + 1);
    }
  }
  return std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr>::erase(
           (std::vector<RBX::TaskSchedulerMk2::ParallelJobQueue::DomainPtr> *)this,
           v1,
           v2);
}


// Address: 0x27c6240 | Name: _ZN3RBX16OrderedVectorSetIN5boost10shared_ptrINS_13TaskScheduler3JobEEENS_7ReverseINS4_27SharedJobPriorityTotalOrderEEEE8popFrontEv
_OWORD *__fastcall RBX::OrderedVectorSet<boost::shared_ptr<RBX::TaskScheduler::Job>,RBX::Reverse<RBX::TaskScheduler::Job::SharedJobPriorityTotalOrder>>::popFront(
        _OWORD *a1,
        __int128 **this)
{
  __int128 *v2; // r12
  __int128 v3; // xmm0
  __int128 *v4; // rbx
  __int128 *v5; // r13
  __int128 *v6; // r13
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // r13

  v2 = *this;
  v3 = **this;
  *((_QWORD *)v2 + 1) = 0;
  *a1 = v3;
  *(_QWORD *)v2 = 0;
  v4 = v2 + 1;
  v5 = *(this + 1);
  if ( v2 + 1 == v5 )
    goto LABEL_17;
  v6 = v5 - 1;
  v7 = 0;
  do
  {
    v8 = v2[1];
    v2[1] = v7;
    v9 = (volatile signed __int32 *)*((_QWORD *)v2 + 1);
    *v2 = v8;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        v7 = 0;
        if ( !_InterlockedSub(v9 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v9 + 24LL))(
            v9,
            *(double *)&v8,
            0.0);
          v7 = 0;
        }
      }
    }
    ++v2;
  }
  while ( v6 != v2 );
  v4 = *(this + 1);
  if ( v4 != v2 )
  {
LABEL_17:
    do
    {
      v10 = (volatile signed __int32 *)*((_QWORD *)v4 - 1);
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
      --v4;
    }
    while ( v2 != v4 );
  }
  *(this + 1) = v2;
  return a1;
}


