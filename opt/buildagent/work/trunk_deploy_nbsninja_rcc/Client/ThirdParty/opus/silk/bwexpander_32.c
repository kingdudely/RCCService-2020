// Address: 0x24ab850 | Name: silk_bwexpander_32
void __fastcall silk_bwexpander_32(opus_int32 *ar, const int d, opus_int32 chirp_Q16)
{
  unsigned int v3; // r8d
  __int64 v4; // rax
  int v5; // r11d
  __int64 v6; // rsi
  __int64 v7; // rax

  v3 = d - 1;
  v4 = chirp_Q16;
  if ( d >= 2 )
  {
    v5 = chirp_Q16 - 0x10000;
    if ( d == 2 )
    {
      v6 = 0;
      if ( (v3 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_8;
    }
    v6 = 0;
    do
    {
      ar[v6] = (unsigned __int64)(v4 * ar[v6]) >> 16;
      v7 = chirp_Q16 + ((((v5 * chirp_Q16) >> 15) + 1) >> 1);
      ar[v6 + 1] = (unsigned __int64)(v7 * ar[v6 + 1]) >> 16;
      chirp_Q16 = v7 + ((((v5 * (chirp_Q16 + ((((v5 * chirp_Q16) >> 15) + 1) >> 1))) >> 15) + 1) >> 1);
      v6 += 2;
      v4 = chirp_Q16;
    }
    while ( v3 - (unsigned __int64)(v3 & 1) != v6 );
    if ( (v3 & 1) != 0 )
    {
LABEL_8:
      ar[v6] = (unsigned __int64)(ar[v6] * v4) >> 16;
      v4 = chirp_Q16 + ((((chirp_Q16 * v5) >> 15) + 1) >> 1);
    }
  }
LABEL_9:
  ar[v3] = (unsigned __int64)(v4 * ar[v3]) >> 16;
}


