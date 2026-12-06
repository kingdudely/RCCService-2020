// Address: 0x12b9970 | Name: _ZN3RBX18LegacyContentTable8AddEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::LegacyContentTable::AddEntry(
        RBX::LegacyContentTable *this,
        const std::string *path,
        const std::string *contentId)
{
  int v3; // r14d
  char *v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  char v9; // bl
  char v10; // bl
  __int64 v11; // rdi
  bool v12; // cf
  char *v13; // rax
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  unsigned __int8 k; // [rsp+8h] [rbp-30h] BYREF
  char v19; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v20; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = (int)contentId;
  std::string::basic_string(&k, path);
  if ( (k & 1) != 0 )
  {
    v5 = (char *)ptr;
    v6 = v20;
    if ( v20 )
    {
LABEL_3:
      v7 = 0;
      v8 = 0;
      while ( 1 )
      {
        v9 = v5[v7];
        if ( (unsigned int)(v9 - 65) > 0x19 )
        {
          if ( v9 == 92 || v9 == 47 )
          {
            v5[v8++] = 47;
            if ( v7 + 1 < v6 )
            {
              while ( 1 )
              {
                v10 = v5[v7 + 1];
                if ( v10 != 92 && v10 != 47 )
                  break;
                v11 = v7 + 1;
                v12 = v7 + 2 < v6;
                ++v7;
                if ( !v12 )
                {
                  v7 = v11;
                  goto LABEL_14;
                }
              }
            }
            goto LABEL_14;
          }
        }
        else
        {
          v9 += 32;
        }
        v5[v8++] = v9;
LABEL_14:
        if ( ++v7 >= v6 )
          goto LABEL_18;
      }
    }
  }
  else
  {
    v6 = (unsigned __int64)k >> 1;
    v5 = &v19;
    if ( v6 )
      goto LABEL_3;
  }
  v8 = 0;
LABEL_18:
  std::string::resize(&k, v8, 0);
  v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)this,
                  &k);
  std::string::operator=((soap *)(v13 + 24), v3, v14, v15, v16, v17);
  if ( (k & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x12b9ab0 | Name: _ZN3RBX18LegacyContentTable9FindEntryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
const std::string *__fastcall RBX::LegacyContentTable::FindEntry(
        RBX::LegacyContentTable *this,
        const std::string *path)
{
  char *v3; // r15
  _BYTE *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  char v8; // bl
  char v9; // bl
  __int64 v10; // rdi
  bool v11; // cf
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rax
  const std::string *v19; // r14
  const std::string *v20; // rbx
  unsigned __int8 v22; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v23[7]; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v24; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(&v22, path);
  v3 = v23;
  if ( (v22 & 1) != 0 )
  {
    v4 = ptr;
    v5 = v24;
    if ( v24 )
    {
LABEL_3:
      v6 = 0;
      v7 = 0;
      while ( 1 )
      {
        v8 = v4[v6];
        if ( (unsigned int)(v8 - 65) > 0x19 )
        {
          if ( v8 == 92 || v8 == 47 )
          {
            v4[v7++] = 47;
            if ( v6 + 1 < v5 )
            {
              while ( 1 )
              {
                v9 = v4[v6 + 1];
                if ( v9 != 92 && v9 != 47 )
                  break;
                v10 = v6 + 1;
                v11 = v6 + 2 < v5;
                ++v6;
                if ( !v11 )
                {
                  v6 = v10;
                  goto LABEL_14;
                }
              }
            }
            goto LABEL_14;
          }
        }
        else
        {
          v8 += 32;
        }
        v4[v7++] = v8;
LABEL_14:
        if ( ++v6 >= v5 )
          goto LABEL_18;
      }
    }
  }
  else
  {
    v5 = (unsigned __int64)v22 >> 1;
    v4 = v23;
    if ( v5 )
      goto LABEL_3;
  }
  v7 = 0;
LABEL_18:
  std::string::resize(&v22, v7, 0);
  if ( (v22 & 1) != 0 )
  {
    v3 = (char *)ptr;
    v12 = v24;
    if ( v24 )
      goto LABEL_20;
LABEL_24:
    v14 = 0;
    goto LABEL_29;
  }
  v12 = (unsigned __int64)v22 >> 1;
  if ( !v12 )
    goto LABEL_24;
LABEL_20:
  v13 = v12 & 1;
  if ( v12 == 1 )
  {
    v14 = 0;
    if ( !v13 )
      goto LABEL_29;
LABEL_28:
    v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v3;
    goto LABEL_29;
  }
  v15 = v13 - v12;
  v14 = 0;
  do
  {
    v16 = v14 ^ (*v3 + (v14 >> 2) + (v14 << 6) + 2654435769u);
    v14 = v16 ^ (v3[1] + (v16 >> 2) + (v16 << 6) + 2654435769u);
    v3 += 2;
    v15 += 2LL;
  }
  while ( v15 );
  if ( v13 )
    goto LABEL_28;
LABEL_29:
  v17 = 265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24));
  v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)this,
                2147483649u * ((21 * (v17 ^ (v17 >> 14))) ^ ((21 * (v17 ^ (v17 >> 14))) >> 28)),
                (const std::string *)&v22,
                (const std::equal_to<std::string > *)this + *(unsigned __int8 *)this + 1).node_;
  v19 = (RBX::LegacyContentTable *)((char *)this + 48);
  v20 = (const std::string *)(&v18.node_->value_base_.data_.data_.align_ + 3);
  if ( !v18.node_ )
    v20 = v19;
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  return v20;
}


// Address: 0x12b9d00 | Name: _GLOBAL__sub_I_LegacyContentTable.cpp
void __cdecl GLOBAL__sub_I_LegacyContentTable_cpp()
{
  qword_2A136C0 = (__int64)boost::system::generic_category();
  qword_2A136C8 = (__int64)boost::system::generic_category();
  qword_2A136D0 = (__int64)boost::system::system_category();
}


