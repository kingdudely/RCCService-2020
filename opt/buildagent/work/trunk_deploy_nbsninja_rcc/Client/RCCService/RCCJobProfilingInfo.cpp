// Address: 0xde7d30 | Name: _ZN3RBX19RCCJobProfilingInfo23getProfilingCheckpointsEv
RBX::RCCJobProfilingInfo *__fastcall RBX::RCCJobProfilingInfo::getProfilingCheckpoints(
        RBX::RCCJobProfilingInfo *this,
        boost::mutex *a2)
{
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF

  v3.m = a2;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  std::vector<std::pair<std::string,long long>>::vector(
    this,
    (const std::vector<std::pair<std::string,long long>> *)&a2[1]);
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  return this;
}


// Address: 0xde7db0 | Name: _ZN3RBX19RCCJobProfilingInfo22addProfilingCheckpointENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEx
void __fastcall RBX::RCCJobProfilingInfo::addProfilingCheckpoint(__int64 a1, std::string *a2, __int64 a3)
{
  unsigned __int64 v3; // r15
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-30h] BYREF
  __int64 __args[4]; // [rsp+18h] [rbp-20h] BYREF

  if ( !a3 )
  {
    RBX::Time::now<(RBX::Time::SampleMethod)2>();
    a3 = RBX::Time::epochTimeMs();
  }
  __args[0] = a3;
  v4.m = (boost::mutex *)a1;
  v4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v4);
  v3 = *(_QWORD *)(a1 + 48);
  if ( v3 >= *(_QWORD *)(a1 + 56) )
  {
    std::vector<std::pair<std::string,long long>>::__emplace_back_slow_path<std::string&,long long &>(
      (std::vector<std::pair<std::string,long long>> *)(a1 + 40),
      a2,
      __args);
    if ( !v4.is_locked )
      return;
    goto LABEL_7;
  }
  std::string::basic_string(*(_QWORD *)(a1 + 48), a2);
  *(_QWORD *)(v3 + 24) = __args[0];
  *(_QWORD *)(a1 + 48) += 32LL;
  if ( v4.is_locked )
LABEL_7:
    boost::mutex::unlock(v4.m);
}


// Address: 0xde7e80 | Name: _ZN3RBX19RCCJobProfilingInfo11debugOutputEv
void __fastcall RBX::RCCJobProfilingInfo::debugOutput(RBX::RCCJobProfilingInfo *this)
{
  __int64 v1; // rbx
  __int64 v2; // r13
  __int64 v3; // rbp
  __int64 v4; // r12
  unsigned __int64 v5; // rax
  const char *v6; // rdx
  unsigned __int64 v7; // rax
  const char *v8; // rdx
  const char *v9; // rdx
  boost::unique_lock<boost::mutex> v10; // [rsp+0h] [rbp-98h] BYREF
  char v11; // [rsp+10h] [rbp-88h] BYREF
  char v12; // [rsp+11h] [rbp-87h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  const char *v14; // [rsp+28h] [rbp-70h]
  const char *v15; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v16; // [rsp+38h] [rbp-60h]
  unsigned __int8 *v17; // [rsp+40h] [rbp-58h]
  _BYTE v18[16]; // [rsp+48h] [rbp-50h] BYREF
  void *v19; // [rsp+58h] [rbp-40h]
  __int64 v20; // [rsp+60h] [rbp-38h]

  v10.m = (boost::mutex *)this;
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  v1 = *((_QWORD *)this + 5);
  v2 = *((_QWORD *)this + 6);
  if ( v1 == v2 )
    goto LABEL_27;
  v17 = (unsigned __int8 *)this + 64;
  v16 = (unsigned __int8 *)this + 88;
  v15 = (char *)this + 65;
  v14 = (char *)this + 89;
  v3 = 0;
  do
  {
    std::string::basic_string(v18, v1);
    v4 = *(_QWORD *)(v1 + 24);
    v20 = v4;
    if ( v3 )
      goto LABEL_18;
    RBX::StandardOut::printf(MESSAGE_INFO, "--------------------------");
    RBX::StandardOut::printf(MESSAGE_INFO, "JOB PROFILING MEASUREMENTS");
    v5 = *v17;
    if ( (v5 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 9) )
        goto LABEL_11;
    }
    else if ( !(v5 >> 1) )
    {
      goto LABEL_11;
    }
    v6 = v15;
    if ( (v5 & 1) != 0 )
      v6 = (const char *)*((_QWORD *)this + 10);
    RBX::StandardOut::printf(MESSAGE_INFO, "Job Mode: %s", v6);
LABEL_11:
    v7 = *v16;
    if ( (v7 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 12) )
      {
LABEL_17:
        v3 = v4;
        goto LABEL_18;
      }
    }
    else if ( !(v7 >> 1) )
    {
      goto LABEL_17;
    }
    v8 = v14;
    if ( (v7 & 1) != 0 )
      v8 = (const char *)*((_QWORD *)this + 13);
    RBX::StandardOut::printf(MESSAGE_INFO, "Job Type: %s", v8);
    v3 = v4;
LABEL_18:
    std::string::basic_string(&v11, v18);
    v9 = &v12;
    if ( (v11 & 1) != 0 )
      v9 = (const char *)ptr;
    RBX::StandardOut::printf(MESSAGE_INFO, "%s - %lld ms", v9, v20 - v3);
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    if ( (v18[0] & 1) != 0 )
      operator delete(v19);
    v1 += 32;
  }
  while ( v1 != v2 );
  if ( v3 )
    RBX::StandardOut::printf(MESSAGE_INFO, "--------------------------");
LABEL_27:
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
}


// Address: 0xde84d0 | Name: _GLOBAL__sub_I_RCCJobProfilingInfo.cpp
void __cdecl GLOBAL__sub_I_RCCJobProfilingInfo_cpp()
{
  qword_29F17A0 = (__int64)boost::system::generic_category();
  qword_29F17A8 = (__int64)boost::system::generic_category();
  qword_29F17B0 = (__int64)boost::system::system_category();
}


