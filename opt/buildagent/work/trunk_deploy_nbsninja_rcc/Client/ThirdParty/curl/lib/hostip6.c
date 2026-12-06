// Address: 0x270e0b0 | Name: Curl_ipv6works
bool __cdecl Curl_ipv6works()
{
  int v0; // ebx
  int v1; // eax

  v0 = dword_2870B38;
  if ( dword_2870B38 == -1 )
  {
    v0 = 0;
    v1 = socket(10, 2, 0);
    if ( v1 == -1 )
    {
      dword_2870B38 = 0;
    }
    else
    {
      dword_2870B38 = 1;
      close(v1);
      v0 = dword_2870B38;
    }
  }
  return v0 > 0;
}


// Address: 0x2723820 | Name: Curl_ipvalid
bool __fastcall Curl_ipvalid(connectdata *conn)
{
  bool result; // al
  int v2; // ebx
  int v3; // eax

  result = 1;
  if ( conn->ip_version == 2 )
  {
    v2 = dword_2870B38;
    if ( dword_2870B38 == -1 )
    {
      v2 = 0;
      v3 = socket(10, 2, 0);
      if ( v3 == -1 )
      {
        dword_2870B38 = 0;
      }
      else
      {
        dword_2870B38 = 1;
        close(v3);
        v2 = dword_2870B38;
      }
    }
    return v2 > 0;
  }
  return result;
}


