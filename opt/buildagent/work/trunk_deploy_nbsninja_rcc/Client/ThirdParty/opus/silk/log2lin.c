// Address: 0x24aa8b0 | Name: silk_log2lin
opus_int32 __fastcall silk_log2lin(const opus_int32 inLog_Q7)
{
  opus_int32 result; // eax
  int v2; // edx
  int v3; // esi
  int v4; // eax

  if ( inLog_Q7 < 0 )
    return 0;
  result = 0x7FFFFFFF;
  if ( inLog_Q7 <= 3966 )
  {
    v2 = 1 << ((unsigned int)inLog_Q7 >> 7);
    v3 = inLog_Q7 & 0x7F;
    if ( inLog_Q7 > 2047 )
      v4 = (v2 >> 7) * (v3 + ((-174 * v3 * (128 - v3)) >> 16));
    else
      v4 = (v3 + ((-174 * v3 * (128 - v3)) >> 16)) << ((unsigned int)inLog_Q7 >> 7) >> 7;
    return v2 + v4;
  }
  return result;
}


