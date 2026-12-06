// Address: 0x1295850 | Name: _ZNK3RBX10HttpClient6ReqKeyltERKS1_
bool __fastcall RBX::HttpClient::ReqKey::operator<(
        const RBX::HttpClient::ReqKey *this,
        const RBX::HttpClient::ReqKey *rhs)
{
  const RBX::HttpClient::ReqKey *v2; // r8
  const RBX::HttpClient::ReqKey *v3; // rbp
  unsigned __int64 v4; // r13
  size_t v5; // rbx
  char v6; // r15
  unsigned __int64 v7; // r14
  size_t v8; // r12
  size_t v9; // rdx
  const RBX::HttpClient::ReqKey *v10; // rdi
  const RBX::HttpClient::ReqKey *v12; // rsi
  int v13; // eax
  bool v14; // sf
  bool result; // al
  _BYTE *v16; // rsi
  __int64 v17; // rax
  size_t v18; // rdx
  const RBX::HttpClient::ReqKey *v19; // rbx
  int v20; // eax
  const RBX::HttpClient::ReqKey *v21; // [rsp+0h] [rbp-38h]

  v2 = rhs;
  v3 = this;
  v4 = *(unsigned __int8 *)rhs;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)rhs + 1);
  else
    v5 = v4 >> 1;
  v6 = *(_BYTE *)this;
  v7 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  v8 = v7;
  if ( (*(_BYTE *)this & 1) != 0 )
    v8 = *((_QWORD *)this + 1);
  v9 = v8;
  if ( v8 > v5 )
    v9 = v5;
  if ( v9 )
  {
    v10 = (v6 & 1) != 0
        ? (const RBX::HttpClient::ReqKey *)*((_QWORD *)this + 2)
        : (const RBX::HttpClient::ReqKey *)((char *)this + 1);
    v21 = v3;
    v12 = (v4 & 1) != 0
        ? (const RBX::HttpClient::ReqKey *)*((_QWORD *)rhs + 2)
        : (const RBX::HttpClient::ReqKey *)((char *)rhs + 1);
    v13 = memcmp(v10, v12, v9);
    v14 = v13 < 0;
    v2 = rhs;
    v3 = v21;
    if ( v13 )
    {
      result = 1;
      if ( v14 )
        return result;
LABEL_17:
      if ( v8 == v5 )
      {
        if ( (v4 & 1) != 0 )
          v16 = (_BYTE *)*((_QWORD *)v2 + 2);
        else
          v16 = (char *)v2 + 1;
        if ( (v6 & 1) == 0 )
        {
          if ( v5 )
          {
            v17 = 0;
            while ( *((_BYTE *)v3 + v17 + 1) == v16[v17] )
            {
              if ( v7 == ++v17 )
                return *((_DWORD *)v3 + 6) < *((_DWORD *)v2 + 6);
            }
            return 0;
          }
          return *((_DWORD *)v3 + 6) < *((_DWORD *)v2 + 6);
        }
        if ( !v5 )
          return *((_DWORD *)v3 + 6) < *((_DWORD *)v2 + 6);
        v18 = v5;
        v19 = v2;
        v20 = memcmp(*((const void **)v3 + 2), v16, v18);
        v2 = v19;
        if ( !v20 )
          return *((_DWORD *)v3 + 6) < *((_DWORD *)v2 + 6);
      }
      return 0;
    }
  }
  result = 1;
  if ( v8 >= v5 )
    goto LABEL_17;
  return result;
}


