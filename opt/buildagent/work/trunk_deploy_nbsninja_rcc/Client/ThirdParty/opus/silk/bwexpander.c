// Address: 0x24a9c70 | Name: silk_bwexpander
void __fastcall silk_bwexpander(opus_int16 *ar, const int d, opus_int32 chirp_Q16)
{
  unsigned int v3; // r8d
  int v4; // ecx
  __int64 v5; // rsi
  int v6; // eax

  v3 = d - 1;
  if ( d >= 2 )
  {
    v4 = chirp_Q16 - 0x10000;
    if ( d == 2 )
    {
      v5 = 0;
      if ( (v3 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_8;
    }
    v5 = 0;
    do
    {
      ar[v5] = (((unsigned int)(chirp_Q16 * ar[v5]) >> 15) + 1) >> 1;
      v6 = chirp_Q16 + ((((v4 * chirp_Q16) >> 15) + 1) >> 1);
      ar[v5 + 1] = (((unsigned int)(v6 * ar[v5 + 1]) >> 15) + 1) >> 1;
      chirp_Q16 = v6 + ((((v4 * v6) >> 15) + 1) >> 1);
      v5 += 2;
    }
    while ( v3 - (unsigned __int64)(v3 & 1) != v5 );
    if ( (v3 & 1) != 0 )
    {
LABEL_8:
      ar[v5] = (((unsigned int)(chirp_Q16 * ar[v5]) >> 15) + 1) >> 1;
      chirp_Q16 += (((chirp_Q16 * v4) >> 15) + 1) >> 1;
    }
  }
LABEL_9:
  ar[v3] = (((unsigned int)(chirp_Q16 * ar[v3]) >> 15) + 1) >> 1;
}


