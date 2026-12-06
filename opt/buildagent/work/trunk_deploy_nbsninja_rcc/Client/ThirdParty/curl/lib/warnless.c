// Address: 0x271fed0 | Name: curlx_ultouc
unsigned __int8 __fastcall curlx_ultouc(unsigned __int64 ulnum)
{
  return ulnum;
}


// Address: 0x271fee0 | Name: curlx_uztosi
int __fastcall curlx_uztosi(size_t uznum)
{
  return uznum & 0x7FFFFFFF;
}


// Address: 0x272b730 | Name: curlx_sotouz
size_t __fastcall curlx_sotouz(curl_off_t sonum)
{
  return sonum;
}


// Address: 0x2750680 | Name: curlx_ultous
unsigned __int16 __fastcall curlx_ultous(unsigned __int64 ulnum)
{
  return ulnum;
}


// Address: 0x2750690 | Name: curlx_ultosi
int __fastcall curlx_ultosi(unsigned __int64 ulnum)
{
  return ulnum & 0x7FFFFFFF;
}


// Address: 0x27506a0 | Name: curlx_uztoso
curl_off_t __fastcall curlx_uztoso(size_t uznum)
{
  return uznum & 0x7FFFFFFFFFFFFFFFLL;
}


// Address: 0x27506b0 | Name: curlx_uztoul
unsigned __int64 __fastcall curlx_uztoul(size_t uznum)
{
  return uznum;
}


// Address: 0x27506c0 | Name: curlx_uztoui
unsigned int __fastcall curlx_uztoui(size_t uznum)
{
  return uznum;
}


// Address: 0x27506d0 | Name: curlx_sltosi
int __fastcall curlx_sltosi(__int64 slnum)
{
  return slnum & 0x7FFFFFFF;
}


// Address: 0x27506e0 | Name: curlx_sltoui
unsigned int __fastcall curlx_sltoui(__int64 slnum)
{
  return slnum;
}


// Address: 0x27506f0 | Name: curlx_sltous
unsigned __int16 __fastcall curlx_sltous(__int64 slnum)
{
  return slnum;
}


// Address: 0x2750700 | Name: curlx_uztosz
ssize_t __fastcall curlx_uztosz(size_t uznum)
{
  return uznum & 0x7FFFFFFFFFFFFFFFLL;
}


// Address: 0x2750710 | Name: curlx_sztosi
int __fastcall curlx_sztosi(ssize_t sznum)
{
  return sznum & 0x7FFFFFFF;
}


// Address: 0x2750720 | Name: curlx_uitous
unsigned __int16 __fastcall curlx_uitous(unsigned int uinum)
{
  return uinum;
}


// Address: 0x2750730 | Name: curlx_sitouz
size_t __fastcall curlx_sitouz(int sinum)
{
  return sinum;
}


