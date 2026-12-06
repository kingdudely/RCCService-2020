// Address: 0x1bbc380 | Name: _ZNK3RBX11TextScraper5Entry25getPayloadSizeWithoutMetaEv
size_t __fastcall RBX::TextScraper::Entry::getPayloadSizeWithoutMeta(const RBX::TextScraper::Entry *this)
{
  unsigned __int8 v1; // dl
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // r15
  unsigned __int8 v5; // dl
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rbx
  unsigned __int8 v9; // al
  __int64 v10; // r14
  __int64 v11; // r15
  __int128 v13; // [rsp+0h] [rbp-78h] BYREF
  void *v14; // [rsp+10h] [rbp-68h]
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  void *v16; // [rsp+30h] [rbp-48h]
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  void *ptr; // [rsp+50h] [rbp-28h]

  if ( *(_QWORD *)this )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v15, **(_QWORD **)this + 112LL);
    v1 = v15;
    v2 = *((_QWORD *)&v15 + 1);
    v3 = *(__int64 **)this;
  }
  else
  {
    v15 = 0;
    v16 = 0;
    v3 = 0;
    v2 = 0;
    v1 = 0;
  }
  v4 = v1 >> 1;
  if ( (v1 & 1) != 0 )
    v4 = v2;
  if ( v3 )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v13, *v3);
    v5 = v13;
    v6 = *((_QWORD *)&v13 + 1);
    v7 = *(__int64 **)this;
  }
  else
  {
    v13 = 0;
    v14 = 0;
    v7 = 0;
    v6 = 0;
    v5 = 0;
  }
  v8 = v5 >> 1;
  if ( (v5 & 1) != 0 )
    v8 = v6;
  if ( v7 )
  {
    RBX::Reflection::Variant::get<std::string>((__int64)&v17, *v7 + 224);
    v9 = v17;
    if ( (v17 & 1) != 0 )
    {
      v10 = *((_QWORD *)&v17 + 1);
      operator delete(ptr);
      goto LABEL_16;
    }
  }
  else
  {
    v17 = 0;
    ptr = 0;
    v9 = 0;
  }
  v10 = v9 >> 1;
LABEL_16:
  v11 = v8 + v4;
  if ( (v13 & 1) != 0 )
    operator delete(v14);
  if ( (v15 & 1) != 0 )
    operator delete(v16);
  return v10 + v11 + 4;
}


// Address: 0x1bbdbc0 | Name: _ZN3RBX11TextScraper10ScraperJobD0Ev
void __fastcall RBX::TextScraper::ScraperJob::~ScraperJob(RBX::TextScraper::ScraperJob *this)
{
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1bbdbe0 | Name: _ZN3RBX11TextScraper16ClientScraperJobD0Ev
void __fastcall RBX::TextScraper::ClientScraperJob::~ClientScraperJob(RBX::TextScraper::ClientScraperJob *this)
{
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1bbdc00 | Name: _ZN3RBX11TextScraper16ServerScraperJobD0Ev
void __fastcall RBX::TextScraper::ServerScraperJob::~ServerScraperJob(RBX::TextScraper::ServerScraperJob *this)
{
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


// Address: 0x1bbdc20 | Name: _ZN3RBX11TextScraper17ServiceScraperJobD0Ev
void __fastcall __noreturn RBX::TextScraper::ServiceScraperJob::~ServiceScraperJob(
        RBX::TextScraper::ServiceScraperJob *this)
{
  BUG();
}


// Address: 0x1bc4cf0 | Name: _ZN3RBX11TextScraper5EntryaSEOS1_
RBX::TextScraper::Entry *__fastcall RBX::TextScraper::Entry::operator=(
        RBX::TextScraper::Entry *this,
        RBX::TextScraper::Entry *a2)
{
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r15
  _WORD *v4; // r15
  _WORD *v5; // r15

  v2 = *(_OWORD *)a2;
  *(_OWORD *)a2 = 0;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  *(_OWORD *)this = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  v4 = (_WORD *)((char *)this + 32);
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
  {
    **((_BYTE **)this + 6) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 32, 0);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  *(_OWORD *)v4 = *((_OWORD *)a2 + 2);
  *((_OWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 6) = 0;
  v5 = (_WORD *)((char *)this + 56);
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
  {
    **((_BYTE **)this + 9) = 0;
    *((_QWORD *)this + 8) = 0;
  }
  else
  {
    *v5 = 0;
  }
  std::string::reserve((char *)this + 56, 0);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *(_OWORD *)v5 = *(_OWORD *)((char *)a2 + 56);
  *(_OWORD *)((char *)a2 + 56) = 0;
  *((_QWORD *)a2 + 9) = 0;
  return this;
}


