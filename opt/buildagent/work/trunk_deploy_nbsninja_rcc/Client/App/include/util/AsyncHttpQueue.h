// Address: 0x1213f60 | Name: _ZN3RBX14AsyncHttpQueue18fillMemoryCacheOldERKNS_10HttpTargetEN5boost10shared_ptrIKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEESE_
void __fastcall RBX::AsyncHttpQueue::fillMemoryCacheOld(
        RBX::AsyncHttpQueue *this,
        const RBX::HttpTarget *target,
        boost::shared_ptr<const std::string > response,
        boost::shared_ptr<const std::string > filename)
{
  ;
}


// Address: 0x1213f70 | Name: _ZN3RBX14AsyncHttpQueue15fillMemoryCacheERKNS_10HttpTargetERKN5boost10shared_ptrIKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEEERSD_b
void __fastcall RBX::AsyncHttpQueue::fillMemoryCache(
        RBX::AsyncHttpQueue *this,
        const RBX::HttpTarget *target,
        const boost::shared_ptr<const std::string > *response,
        const std::string *filename,
        bool storeResponse)
{
  ;
}


// Address: 0x1216450 | Name: _ZN3RBX14AsyncHttpQueue7RequestD2Ev
void __fastcall RBX::AsyncHttpQueue::Request::~Request(RBX::AsyncHttpQueue::Request *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 v6; // rax
  void (__fastcall *v7)(__int64, __int64, __int64); // rax
  void *v8; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( (*((_BYTE *)this + 104) & 1) != 0 )
    operator delete(*((void **)this + 15));
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
    operator delete(*((void **)this + 12));
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 7);
    if ( v5 == v4 )
    {
      v8 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v6 = *(_QWORD *)(v5 - 40);
        if ( v6 )
        {
          if ( (v6 & 1) == 0 )
          {
            v7 = *(void (__fastcall **)(__int64, __int64, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
            if ( v7 )
              v7(v5 - 32, v5 - 32, 2);
          }
          *(_QWORD *)(v5 - 40) = 0;
        }
        v5 -= 40;
      }
      while ( v4 != v5 );
      v8 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v4;
    operator delete(v8);
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


