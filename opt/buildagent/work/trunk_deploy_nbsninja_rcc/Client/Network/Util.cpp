// Address: 0x10298d0 | Name: _ZN3RBX7Network18RakNetToRbxAddressERKN6RakNet13SystemAddressE
RBX::SystemAddress __fastcall RBX::Network::RakNetToRbxAddress(const RakNet::SystemAddress *raknetAddress)
{
  unsigned int BinaryAddress; // r14d

  BinaryAddress = RakNet::SystemAddress::GetBinaryAddress(raknetAddress);
  return (RBX::SystemAddress)(((unsigned __int64)RakNet::SystemAddress::GetPort(raknetAddress) << 32) | BinaryAddress);
}


// Address: 0x1029900 | Name: _ZN3RBX7Network21RakNetAddressToStringERKN6RakNet13SystemAddressEbc
RBX::Network *__fastcall RBX::Network::RakNetAddressToString(
        RBX::Network *this,
        const RakNet::SystemAddress *a2,
        bool a3,
        char a4)
{
  size_t v4; // rax
  size_t v5; // r12
  char *v6; // r15
  size_t v7; // rbx
  char v9[1040]; // [rsp+0h] [rbp-438h] BYREF
  unsigned __int64 v10; // [rsp+410h] [rbp-28h]

  v10 = __readfsqword(0x28u);
  RakNet::SystemAddress::ToStringN(a2, a3, v9, 1025, a4);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = strlen(v9);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(this);
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    *((_QWORD *)this + 2) = v6;
    *(_QWORD *)this = v7 | 1;
    *((_QWORD *)this + 1) = v5;
  }
  else
  {
    *(_BYTE *)this = 2 * v4;
    v6 = (char *)this + 1;
    if ( !v4 )
      goto LABEL_7;
  }
  memcpy(v6, v9, v5);
LABEL_7:
  v6[v5] = 0;
  return this;
}


// Address: 0x10299f0 | Name: _ZN3RBX7Network15getPairIntValueERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
int __fastcall RBX::Network::getPairIntValue(
        const std::string *target,
        const std::string *from,
        const std::string *delimiters)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  int v6; // r14d
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  const char *v9; // r13
  size_t v10; // rax
  size_t v11; // rbx
  void **v12; // r14
  unsigned __int64 v13; // rsi
  void **v14; // r13
  unsigned __int8 *v15; // rbp
  unsigned __int64 v16; // r15
  size_t v17; // r15
  char *v18; // r12
  unsigned __int8 *i; // rbx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  const char *v23; // rbx
  void **v24; // rax
  void **v25; // rbx
  void **v26; // rdi
  char v28[8]; // [rsp+8h] [rbp-70h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-68h] BYREF
  __int64 v30; // [rsp+20h] [rbp-58h]
  void *dest[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v32; // [rsp+38h] [rbp-40h]
  unsigned __int64 v33; // [rsp+40h] [rbp-38h]

  v33 = __readfsqword(0x28u);
  v4 = *(unsigned __int8 *)target;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)target + 1);
  else
    v5 = v4 >> 1;
  v6 = -1;
  if ( !v5 )
    return v6;
  v7 = *(unsigned __int8 *)from;
  if ( (v7 & 1) != 0 )
  {
    if ( !*((_QWORD *)from + 1) )
      return v6;
  }
  else if ( !(v7 >> 1) )
  {
    return v6;
  }
  v8 = *(unsigned __int8 *)delimiters;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)delimiters + 1) )
      return v6;
  }
  else if ( !(v8 >> 1) )
  {
    return v6;
  }
  *(_OWORD *)ptr = 0;
  v30 = 0;
  if ( (v8 & 1) != 0 )
    v9 = (const char *)*((_QWORD *)delimiters + 2);
  else
    v9 = (char *)delimiters + 1;
  v10 = strlen(v9);
  v11 = v10;
  dest[0] = 0;
  v32 = v10;
  if ( v10 >= 0x11 )
  {
    v12 = (void **)operator new[](v10);
    dest[0] = v12;
  }
  else
  {
    v12 = dest;
    if ( !v10 )
    {
      v13 = 0;
      goto LABEL_21;
    }
  }
  memmove(v12, v9, v11);
  v13 = v32;
LABEL_21:
  std::__sort<std::__less<char,char> &,char *>(v12, (char *)v12 + v13, v28);
  boost::algorithm::split<std::vector<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)ptr,
    from,
    dest,
    1);
  if ( v32 >= 0x11 && dest[0] )
    operator delete[](dest[0]);
  v14 = (void **)ptr[0];
  v15 = (unsigned __int8 *)ptr[1];
  v6 = -1;
  if ( (-((unsigned int)(LODWORD(ptr[1]) - LODWORD(ptr[0])) >> 3) & 1) == 0 && ptr[0] != ptr[1] )
  {
    v16 = *(unsigned __int8 *)target;
    if ( (v16 & 1) != 0 )
    {
      v17 = *((_QWORD *)target + 1);
      v18 = (char *)*((_QWORD *)target + 2);
    }
    else
    {
      v17 = v16 >> 1;
      v18 = (char *)target + 1;
    }
    for ( i = (unsigned __int8 *)ptr[0]; i != v15; i += 48 )
    {
      v20 = *i;
      if ( (v20 & 1) != 0 )
      {
        if ( *((_QWORD *)i + 1) != v17 )
          continue;
      }
      else if ( v20 >> 1 != v17 )
      {
        continue;
      }
      if ( (v20 & 1) != 0 )
      {
        if ( !v17 || !memcmp(*((const void **)i + 2), v18, v17) )
        {
LABEL_44:
          if ( (i[24] & 1) != 0 )
            v23 = (const char *)*((_QWORD *)i + 5);
          else
            v23 = (const char *)(i + 25);
          v6 = strtol(v23, 0, 10);
          v14 = (void **)ptr[0];
          break;
        }
      }
      else
      {
        if ( !v17 )
          goto LABEL_44;
        v21 = v20 >> 1;
        v22 = 0;
        while ( i[v22 + 1] == v18[v22] )
        {
          if ( v21 == ++v22 )
            goto LABEL_44;
        }
      }
    }
  }
  if ( v14 )
  {
    v24 = (void **)ptr[1];
    if ( ptr[1] == v14 )
    {
      v26 = v14;
    }
    else
    {
      do
      {
        v25 = v24 - 3;
        if ( (*(_BYTE *)(v24 - 3) & 1) != 0 )
          operator delete(*(v24 - 1));
        v24 = v25;
      }
      while ( v14 != v25 );
      v26 = (void **)ptr[0];
    }
    ptr[1] = v14;
    operator delete(v26);
  }
  return v6;
}


// Address: 0x1029d20 | Name: _ZN3RBX7Network18isIntExistInStringERKiRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_
bool __fastcall RBX::Network::isIntExistInString(
        const int *target,
        const std::string *from,
        const std::string *delimiters)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  const char *v6; // rbx
  bool v7; // r14
  size_t v8; // rax
  size_t v9; // rbp
  void **v10; // r12
  unsigned __int64 v11; // rsi
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *m_dynSet; // rbx
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v13; // r12
  char *v14; // rdi
  int v15; // ebp
  int v16; // r15d
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v17; // rax
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v18; // rbp
  boost::algorithm::detail::is_any_ofF<char>::set_value_type *v19; // rdi
  boost::algorithm::detail::is_any_ofF<char> Pred; // [rsp+0h] [rbp-88h] BYREF
  char v22; // [rsp+18h] [rbp-70h] BYREF
  char v23; // [rsp+19h] [rbp-6Fh] BYREF
  char *nptr; // [rsp+28h] [rbp-60h]
  const int *v25; // [rsp+30h] [rbp-58h]
  void *dest[2]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-40h]
  unsigned __int64 v28; // [rsp+50h] [rbp-38h]

  v25 = target;
  v28 = __readfsqword(0x28u);
  v4 = *(unsigned __int8 *)from;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)from + 1) )
      return 0;
  }
  else if ( !(v4 >> 1) )
  {
    return 0;
  }
  v5 = *(unsigned __int8 *)delimiters;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)delimiters + 1) )
      goto LABEL_7;
    return 0;
  }
  if ( !(v5 >> 1) )
    return 0;
LABEL_7:
  memset(&Pred, 0, sizeof(Pred));
  if ( (v5 & 1) != 0 )
    v6 = (const char *)*((_QWORD *)delimiters + 2);
  else
    v6 = (char *)delimiters + 1;
  v8 = strlen(v6);
  v9 = v8;
  dest[0] = 0;
  v27 = v8;
  if ( v8 >= 0x11 )
  {
    v10 = (void **)operator new[](v8);
    dest[0] = v10;
    goto LABEL_16;
  }
  v10 = dest;
  if ( v8 )
  {
LABEL_16:
    memmove(v10, v6, v9);
    v11 = v27;
    goto LABEL_17;
  }
  v11 = 0;
LABEL_17:
  std::__sort<std::__less<char,char> &,char *>(v10, (char *)v10 + v11, &v22);
  boost::algorithm::split<std::vector<std::string>,std::string const,boost::algorithm::detail::is_any_ofF<char>>(
    (std::vector<std::string> *)&Pred,
    from,
    dest,
    1);
  if ( v27 >= 0x11 && dest[0] )
    operator delete[](dest[0]);
  v13 = *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8];
  m_dynSet = Pred.m_Storage.m_dynSet;
  if ( Pred.m_Storage.m_dynSet == *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8] )
  {
    v7 = 0;
    if ( !Pred.m_Storage.m_dynSet )
      return v7;
    goto LABEL_32;
  }
  while ( 1 )
  {
    std::string::basic_string(&v22, m_dynSet);
    v14 = &v23;
    if ( (v22 & 1) != 0 )
      v14 = nptr;
    v15 = strtol(v14, 0, 10);
    v16 = *v25;
    if ( (v22 & 1) != 0 )
      operator delete(nptr);
    if ( v16 == v15 )
      break;
    m_dynSet += 24;
    if ( v13 == m_dynSet )
    {
      v7 = 0;
      goto LABEL_31;
    }
  }
  v7 = 1;
LABEL_31:
  m_dynSet = Pred.m_Storage.m_dynSet;
  if ( Pred.m_Storage.m_dynSet )
  {
LABEL_32:
    v17 = *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8];
    if ( *(boost::algorithm::detail::is_any_ofF<char>::set_value_type **)&Pred.m_Storage.m_fixSet[8] == m_dynSet )
    {
      v19 = m_dynSet;
    }
    else
    {
      do
      {
        v18 = v17 - 24;
        if ( (*(v17 - 24) & 1) != 0 )
          operator delete(*((void **)v17 - 1));
        v17 = v18;
      }
      while ( m_dynSet != v18 );
      v19 = Pred.m_Storage.m_dynSet;
    }
    *(_QWORD *)&Pred.m_Storage.m_fixSet[8] = m_dynSet;
    operator delete(v19);
  }
  return v7;
}


// Address: 0x1029fa0 | Name: _GLOBAL__sub_I_Util.cpp
void __cdecl GLOBAL__sub_I_Util_cpp()
{
  qword_2A00F80 = (__int64)boost::system::generic_category();
  qword_2A00F88 = (__int64)boost::system::generic_category();
  qword_2A00F90 = (__int64)boost::system::system_category();
  qword_2A00F98 = 0x400000004LL;
  dword_2A00FA0 = 4;
  qword_2A00FA4 = 0x600000006LL;
  dword_2A00FAC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_2A00FB0);
  qword_2A00FD0 = -1;
  word_2A00FD8 = -1;
}


