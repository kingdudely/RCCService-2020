// Address: 0x2730ab0 | Name: Curl_ipv6_scope
unsigned int __fastcall Curl_ipv6_scope(const sockaddr *sa)
{
  unsigned int result; // eax
  unsigned int v2; // ecx
  int v3; // esi

  result = 0;
  if ( sa->sa_family == 10 )
  {
    v2 = 3;
    if ( (sa->sa_data[6] & 0xFE) == 0xFC )
      return v2;
    v3 = ((unsigned __int8)sa->sa_data[6] << 8) | sa->sa_data[7] & 0xC0;
    if ( v3 == 65152 )
      return 1;
    if ( (_WORD)v3 )
    {
      if ( (unsigned __int16)v3 == 65216 )
        return 2;
    }
    else if ( !(sa[1].sa_data[4]
              | (unsigned __int8)(sa[1].sa_data[3]
                                | sa[1].sa_data[2]
                                | sa[1].sa_data[1]
                                | sa[1].sa_data[0]
                                | HIBYTE(sa[1].sa_family)
                                | LOBYTE(sa[1].sa_family)
                                | sa->sa_data[13]
                                | sa->sa_data[12]
                                | sa->sa_data[11]
                                | sa->sa_data[10]
                                | sa->sa_data[9]
                                | sa->sa_data[8]
                                | sa->sa_data[7])) )
    {
      v2 = 4;
      if ( sa[1].sa_data[5] == 1 )
        return v2;
    }
  }
  return result;
}


// Address: 0x2730b40 | Name: Curl_if2ip
if2ip_result_t __fastcall Curl_if2ip(
        int af_0,
        unsigned int remote_scope,
        unsigned int remote_scope_id,
        const char *interf,
        char *buf,
        int buf_size)
{
  if2ip_result_t v6; // r13d
  size_t v10; // rax
  size_t v11; // rbp
  int v12; // eax
  size_t v13; // rdx
  const char *v14; // rsi
  int v15; // ebx
  int v17; // [rsp+0h] [rbp-68h] BYREF
  int fd; // [rsp+4h] [rbp-64h]
  _BYTE dest[16]; // [rsp+8h] [rbp-60h] BYREF
  unsigned __int16 v20; // [rsp+18h] [rbp-50h]
  int v21; // [rsp+1Ch] [rbp-4Ch]
  unsigned __int64 v22; // [rsp+30h] [rbp-38h]

  v22 = __readfsqword(0x28u);
  v6 = IF2IP_NOT_FOUND;
  if ( af_0 == 2 )
  {
    if ( interf )
    {
      v10 = strlen(interf);
      if ( v10 <= 0xF )
      {
        v11 = v10;
        v6 = IF2IP_NOT_FOUND;
        v12 = socket(2, 1, 0);
        if ( v12 != -1 )
        {
          fd = v12;
          v6 = IF2IP_NOT_FOUND;
          v13 = 0;
          if ( v11 + 1 <= 0x27 )
            v13 = 39 - v11;
          memset(&dest[v11 + 1], 0, v13);
          v14 = interf;
          v15 = fd;
          memcpy(dest, v14, v11 + 1);
          v20 = 2;
          if ( ioctl(fd, 0x8915u, dest) < 0 )
          {
            close(fd);
          }
          else
          {
            v17 = v21;
            inet_ntop(v20, &v17, buf, buf_size);
            close(v15);
            return IF2IP_FOUND;
          }
        }
      }
    }
  }
  return v6;
}


