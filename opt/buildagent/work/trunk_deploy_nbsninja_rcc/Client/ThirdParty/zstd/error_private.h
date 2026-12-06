// Address: 0x1378840 | Name: FSE_isError
unsigned int __fastcall FSE_isError(size_t code)
{
  return code > 0xFFFFFFFFFFFFFF88LL;
}


// Address: 0x1378850 | Name: FSE_getErrorName
const char *__fastcall FSE_getErrorName(size_t code)
{
  ERR_enum v1; // eax

  v1 = ZSTD_error_no_error;
  if ( code >= 0xFFFFFFFFFFFFFF89LL )
    v1 = -(int)code;
  return ERR_getErrorString(v1);
}


// Address: 0x1378870 | Name: HUF_isError
unsigned int __fastcall HUF_isError(size_t code)
{
  return code > 0xFFFFFFFFFFFFFF88LL;
}


// Address: 0x1378880 | Name: HUF_getErrorName
const char *__fastcall HUF_getErrorName(size_t code)
{
  ERR_enum v1; // eax

  v1 = ZSTD_error_no_error;
  if ( code >= 0xFFFFFFFFFFFFFF89LL )
    v1 = -(int)code;
  return ERR_getErrorString(v1);
}


// Address: 0x1383480 | Name: ZSTD_isError
unsigned int __fastcall ZSTD_isError(size_t code)
{
  return code > 0xFFFFFFFFFFFFFF88LL;
}


// Address: 0x1383490 | Name: ZSTD_getErrorName
const char *__fastcall ZSTD_getErrorName(size_t code)
{
  ERR_enum v1; // eax

  v1 = ZSTD_error_no_error;
  if ( code >= 0xFFFFFFFFFFFFFF89LL )
    v1 = -(int)code;
  return ERR_getErrorString(v1);
}


// Address: 0x13834b0 | Name: ZSTD_getErrorCode
ZSTD_ErrorCode __fastcall ZSTD_getErrorCode(size_t code)
{
  ZSTD_ErrorCode result; // eax

  result = ZSTD_error_no_error;
  if ( code >= 0xFFFFFFFFFFFFFF89LL )
    return -(int)code;
  return result;
}


