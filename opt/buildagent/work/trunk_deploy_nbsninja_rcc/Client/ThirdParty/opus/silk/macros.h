// Address: 0x24aa850 | Name: silk_lin2log
opus_int32 __fastcall silk_lin2log(const opus_int32 inLin)
{
  unsigned int v1; // edx
  unsigned int v2; // edx
  int v3; // eax

  if ( inLin )
  {
    _BitScanReverse(&v1, inLin);
    v2 = v1 ^ 0x1F;
  }
  else
  {
    v2 = 32;
  }
  v3 = 24 - v2;
  if ( v2 != 24 )
  {
    if ( v3 < 0 )
      inLin = (inLin << (v2 - 24)) | ((unsigned int)inLin >> (v3 + 32));
    else
      LOBYTE(inLin) = __ROR4__(inLin, v3);
  }
  return ((179 * (inLin & 0x7F) * (128 - (inLin & 0x7Fu))) >> 16) + (inLin & 0x7F | (3968 - (v2 << 7)));
}


