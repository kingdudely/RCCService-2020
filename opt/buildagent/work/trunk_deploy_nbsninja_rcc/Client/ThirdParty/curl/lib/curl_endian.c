// Address: 0x2719710 | Name: Curl_read16_le
unsigned __int16 __fastcall Curl_read16_le(const unsigned __int8 *buf)
{
  return *(_WORD *)buf;
}


// Address: 0x2719720 | Name: Curl_read32_le
unsigned int __fastcall Curl_read32_le(const unsigned __int8 *buf)
{
  return *(_DWORD *)buf;
}


// Address: 0x2719730 | Name: Curl_read16_be
unsigned __int16 __fastcall Curl_read16_be(const unsigned __int8 *buf)
{
  return __ROL2__(*(_WORD *)buf, 8);
}


// Address: 0x2719740 | Name: Curl_write64_le
void __fastcall Curl_write64_le(const __int64 value, unsigned __int8 *buffer)
{
  *(_QWORD *)buffer = value;
}


