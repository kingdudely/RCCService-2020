// Address: 0x2719780 | Name: Curl_gethostname
int __fastcall Curl_gethostname(char *name, size_t namelen)
{
  int v2; // r14d
  char *v3; // rax

  *name = 0;
  v2 = gethostname(name, namelen);
  name[namelen - 1] = 0;
  if ( !v2 )
  {
    v3 = strchr(name, 46);
    if ( v3 )
      *v3 = 0;
  }
  return v2;
}


