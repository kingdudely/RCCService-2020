// Address: 0x275a790 | Name: _ZN3RBX8Graphics6ShaderC2EPNS0_6DeviceENS1_4TypeE
void __fastcall RBX::Graphics::Shader::Shader(
        RBX::Graphics::Shader *this,
        RBX::Graphics::Device *device,
        RBX::Graphics::Shader::Type type)
{
  RBX::Graphics::Resource::Resource(this, device);
  *(_QWORD *)this = &off_29C9E40;
  *((_DWORD *)this + 14) = type;
}


// Address: 0x275a7c0 | Name: j__ZN3RBX8Graphics8ResourceD2Ev
// attributes: thunk
void __fastcall RBX::Graphics::Resource::~Resource(RBX::Graphics::Shader *this)
{
  _ZN3RBX8Graphics8ResourceD2Ev(this);
}


// Address: 0x275a7d0 | Name: _ZN3RBX8Graphics6ShaderD0Ev
void __fastcall __noreturn RBX::Graphics::Shader::~Shader(RBX::Graphics::Shader *this)
{
  BUG();
}


// Address: 0x275a7e0 | Name: _ZN3RBX8Graphics13ShaderProgramC2EPNS0_6DeviceEPKN5boost10shared_ptrINS0_6ShaderEEEm
void __fastcall RBX::Graphics::ShaderProgram::ShaderProgram(
        RBX::Graphics::ShaderProgram *this,
        RBX::Graphics::Device *device,
        const boost::shared_ptr<RBX::Graphics::Shader> *shaderList,
        size_t shaderCount)
{
  boost::detail::shared_count_0 *p_pn; // r12
  size_t v7; // rbx
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v9; // rax
  __int64 v10; // rdx
  volatile signed __int32 *v11; // r13

  RBX::Graphics::Resource::Resource(this, device);
  *(_QWORD *)this = &off_29C9E80;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 13) = 0;
  if ( shaderCount )
  {
    p_pn = &shaderList->pn;
    v7 = 0;
    do
    {
      pi = p_pn[-1].pi_;
      v9 = p_pn->pi_;
      v10 = 16LL * (unsigned int)pi[3].use_count_;
      if ( p_pn->pi_ )
        _InterlockedAdd(&v9->use_count_, 1u);
      *(_QWORD *)((char *)this + v10 + 56) = pi;
      v11 = *(volatile signed __int32 **)((char *)this + v10 + 64);
      *(_QWORD *)((char *)this + v10 + 64) = v9;
      if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
      ++v7;
      p_pn += 2;
    }
    while ( v7 < shaderCount );
  }
}


// Address: 0x275a8b0 | Name: _ZN3RBX8Graphics13ShaderProgramD2Ev
void __fastcall RBX::Graphics::ShaderProgram::~ShaderProgram(RBX::Graphics::ShaderProgram *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx

  *(_QWORD *)this = &off_29C9E80;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x275a960 | Name: _ZN3RBX8Graphics13ShaderProgramD0Ev
void __fastcall __noreturn RBX::Graphics::ShaderProgram::~ShaderProgram(RBX::Graphics::ShaderProgram *this)
{
  BUG();
}


// Address: 0x275a970 | Name: _ZN3RBX8Graphics13ShaderProgram10dumpToFLogERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEh
void __fastcall RBX::Graphics::ShaderProgram::dumpToFLog(const std::string *text, FLog::Channel channel)
{
  void **v3; // rsi
  void **v4; // rdi
  void **v5; // rbx
  void **v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int8 *v8; // rsi
  bool v9; // zf
  char *v10; // r13
  __int64 v11; // rbp
  void **v12; // rdx
  unsigned __int64 v13; // rbx
  char *v14; // rbx
  char *v15; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v17; // [rsp+10h] [rbp-38h]
  boost::algorithm::detail::token_finderF<boost::algorithm::detail::is_from_rangeF<char> > v18; // 0:kr00_8.8

  *(_OWORD *)ptr = 0;
  v17 = 0;
  v18.m_Pred = (boost::algorithm::detail::is_from_rangeF<char>)2570;
  v18.m_eCompress = boost::algorithm::token_compress_mode_type::token_compress_off;
  boost::algorithm::iter_split<std::vector<std::string>,std::string const,boost::algorithm::detail::token_finderF<boost::algorithm::detail::is_from_rangeF<char>>>(
    (std::vector<std::string> *)ptr,
    text,
    v18);
  v3 = (void **)ptr[0];
  v4 = (void **)ptr[1];
  if ( ptr[0] == ptr[1] )
  {
    v6 = (void **)ptr[0];
LABEL_13:
    v10 = (char *)v3;
    if ( v4 != v6 )
      goto LABEL_14;
    goto LABEL_19;
  }
  v5 = (void **)((char *)ptr[1] - 24);
  v6 = (void **)ptr[0];
  while ( 1 )
  {
    v7 = *(unsigned __int8 *)v5;
    if ( (v7 & 1) != 0 )
      break;
    if ( v7 >> 1 )
      goto LABEL_10;
LABEL_5:
    if ( (v7 & 1) != 0 )
    {
      operator delete(v5[2]);
      v6 = (void **)ptr[0];
    }
    ptr[1] = v5;
    v4 = v5;
    v8 = (unsigned __int8 *)(v5 - 3);
    v9 = v5 == v6;
    v5 -= 3;
    if ( v9 )
    {
      v3 = (void **)(v8 + 24);
      v4 = v3;
      goto LABEL_13;
    }
  }
  if ( !v5[1] )
    goto LABEL_5;
LABEL_10:
  v3 = v5 + 3;
  v10 = (char *)v6;
  if ( v4 == v6 )
    goto LABEL_19;
LABEL_14:
  v11 = 0;
  v12 = (void **)v10;
  v13 = 0;
  do
  {
    if ( channel )
    {
      FLog::FastLogS(channel, "%s", (const std::string *)&v12[v11]);
      v12 = (void **)ptr[0];
      v3 = (void **)ptr[1];
      v10 = (char *)ptr[0];
      v6 = (void **)ptr[0];
      v4 = (void **)ptr[1];
    }
    else
    {
      v12 = v6;
    }
    ++v13;
    v11 += 3;
  }
  while ( v13 < 0xAAAAAAAAAAAAAAABLL * (v4 - v6) );
LABEL_19:
  if ( v10 )
  {
    if ( v3 == (void **)v10 )
    {
      v15 = v10;
    }
    else
    {
      do
      {
        v14 = (char *)(v3 - 3);
        if ( (*(_BYTE *)(v3 - 3) & 1) != 0 )
          operator delete(*(v3 - 1));
        v3 -= 3;
      }
      while ( v10 != v14 );
      v15 = (char *)ptr[0];
    }
    ptr[1] = v10;
    operator delete(v15);
  }
}


