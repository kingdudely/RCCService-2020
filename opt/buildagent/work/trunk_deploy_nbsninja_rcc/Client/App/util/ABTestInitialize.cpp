// Address: 0x1c8f640 | Name: _ZN3RBX6ABTest19initializeForUserIdEl
void __fastcall RBX::ABTest::initializeForUserId(int64_t userId)
{
  RBX::ABTestManager *v1; // rbx
  const std::vector<const std::string *> *UserIdABTestNames; // rax
  unsigned __int64 v3; // rdx
  char EnrollmentsFromFuture; // r15
  boost::detail::sp_counted_base *pi; // rbp
  unsigned __int64 v6; // rdx
  char NewEnrollmentsFromFuture; // bl
  boost::detail::sp_counted_base *v8; // rbp
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  RBX::HttpFuture v11; // [rsp+8h] [rbp-60h] BYREF
  RBX::HttpFuture enrollFuture; // [rsp+18h] [rbp-50h] BYREF
  RBX::HttpFuture enrollmentsFuture; // [rsp+28h] [rbp-40h] BYREF
  RBX::HttpFuture v14; // [rsp+38h] [rbp-30h] BYREF

  v1 = RBX::ABTestManager::instance();
  RBX::ABTestManager::clearUserEnrollments(v1);
  UserIdABTestNames = RBX::ABTestManager::getUserIdABTestNames(v1);
  if ( *(_QWORD *)UserIdABTestNames == *((_QWORD *)UserIdABTestNames + 1) )
    return;
  RBX::ABTestManager::createGetEnrollmentsFuture(
    (boost::detail::function::vtable_base **)&v14,
    v1,
    (const std::string ***)UserIdABTestNames,
    RBX::ABTestManager::SubjectType::USER_ID,
    userId);
  enrollmentsFuture = v14;
  if ( v14.future_.pn.pi_ )
    _InterlockedAdd(&v14.future_.pn.pi_->use_count_, 1u);
  EnrollmentsFromFuture = RBX::ABTestManager::loadEnrollmentsFromFuture(
                            v1,
                            (RBX::HttpFuture)__PAIR128__(v3, &enrollmentsFuture));
  pi = enrollmentsFuture.future_.pn.pi_;
  if ( enrollmentsFuture.future_.pn.pi_ )
  {
    if ( !_InterlockedSub(&enrollmentsFuture.future_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( !EnrollmentsFromFuture )
  {
    if ( byte_2870CB0 )
      FLog::FastLogFormatted(byte_2870CB0, "Failed to get AB tests for user: %lld", userId);
    goto LABEL_23;
  }
  if ( RBX::ABTestManager::getNumberOfNonEnrolledABTests(v1) )
  {
    RBX::ABTestManager::createEnrollFuture((boost::detail::function::vtable_base **)&v11, v1);
    enrollFuture = v11;
    if ( v11.future_.pn.pi_ )
      _InterlockedAdd(&v11.future_.pn.pi_->use_count_, 1u);
    NewEnrollmentsFromFuture = RBX::ABTestManager::loadNewEnrollmentsFromFuture(
                                 v1,
                                 (RBX::HttpFuture)__PAIR128__(v6, &enrollFuture));
    v8 = enrollFuture.future_.pn.pi_;
    if ( enrollFuture.future_.pn.pi_ )
    {
      if ( !_InterlockedSub(&enrollFuture.future_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    if ( NewEnrollmentsFromFuture )
    {
      v9 = v11.future_.pn.pi_;
      if ( v11.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v11.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
          if ( !_InterlockedSub(&v9->weak_count_, 1u) )
LABEL_36:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
        }
      }
    }
    else if ( byte_2870CB0 )
    {
      FLog::FastLog(byte_2870CB0, "Failed to enroll into new AB tests.", 0);
      v9 = v11.future_.pn.pi_;
      if ( v11.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v11.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
          if ( !_InterlockedSub(&v9->weak_count_, 1u) )
            goto LABEL_36;
        }
      }
    }
    else
    {
      v9 = v11.future_.pn.pi_;
      if ( v11.future_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v11.future_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
          if ( !_InterlockedSub(&v9->weak_count_, 1u) )
            goto LABEL_36;
        }
      }
    }
  }
LABEL_23:
  v10 = v14.future_.pn.pi_;
  if ( v14.future_.pn.pi_ && !_InterlockedSub(&v14.future_.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
}


// Address: 0x1c8f990 | Name: _GLOBAL__sub_I_ABTestInitialize.cpp
void __cdecl GLOBAL__sub_I_ABTestInitialize_cpp()
{
  qword_2A9CC38 = (__int64)boost::system::generic_category();
  qword_2A9CC40 = (__int64)boost::system::generic_category();
  qword_2A9CC48 = (__int64)boost::system::system_category();
}


