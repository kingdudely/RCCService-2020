// Address: 0x2713ec0 | Name: Curl_isspace
int __fastcall Curl_isspace(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 8;
  return result;
}


// Address: 0x27195f0 | Name: Curl_isdigit
int __fastcall Curl_isdigit(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 4;
  return result;
}


// Address: 0x2719610 | Name: Curl_isalnum
int __fastcall Curl_isalnum(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 7;
  return result;
}


// Address: 0x2719630 | Name: Curl_isxdigit
int __fastcall Curl_isxdigit(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 0x44;
  return result;
}


// Address: 0x2719650 | Name: Curl_isgraph
int __fastcall Curl_isgraph(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F && c != 32 )
    return ascii[c] & 0x5F;
  return result;
}


// Address: 0x2719670 | Name: Curl_isprint
int __fastcall Curl_isprint(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 0x5F;
  return result;
}


// Address: 0x2719690 | Name: Curl_isalpha
int __fastcall Curl_isalpha(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 3;
  return result;
}


// Address: 0x27196b0 | Name: Curl_isupper
int __fastcall Curl_isupper(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 1;
  return result;
}


// Address: 0x27196d0 | Name: Curl_islower
int __fastcall Curl_islower(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 2;
  return result;
}


// Address: 0x27196f0 | Name: Curl_iscntrl
int __fastcall Curl_iscntrl(int c)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)c <= 0x7F )
    return ascii[c] & 0x20;
  return result;
}


