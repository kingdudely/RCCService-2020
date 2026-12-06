// Address: 0x24aa4f0 | Name: silk_gains_quant
void __fastcall silk_gains_quant(
        opus_int8 *ind,
        opus_int32 *gain_Q16,
        opus_int8 *prev_ind,
        const int conditional,
        const int nb_subfr)
{
  __int64 v9; // r12
  __int64 i; // rbp
  char v11; // si
  int v12; // ecx
  __int64 v13; // rax
  unsigned int v14; // eax
  int v15; // edx
  int v16; // esi
  int v17; // ecx
  int v18; // edx
  opus_int8 v19; // dl
  opus_int32 v20; // edi

  if ( nb_subfr > 0 )
  {
    v9 = (unsigned int)nb_subfr;
    for ( i = 0; v9 != i; ++i )
    {
      LODWORD(v13) = silk_lin2log(gain_Q16[i]);
      v14 = (2251 * (unsigned int)(((v13 << 48) - 0x82A000000000000LL) >> 48)) >> 16;
      ind[i] = v14;
      if ( *prev_ind > (char)v14 )
      {
        LOBYTE(v14) = v14 + 1;
        ind[i] = v14;
        if ( (v14 & 0x80u) != 0 )
        {
LABEL_19:
          LOBYTE(v14) = 0;
          goto LABEL_10;
        }
      }
      else if ( (v14 & 0x80u) != 0 )
      {
        goto LABEL_19;
      }
      if ( (char)v14 >= 64 )
        LOBYTE(v14) = 63;
LABEL_10:
      ind[i] = v14;
      v15 = *prev_ind;
      if ( conditional | (unsigned int)i )
      {
        LOBYTE(v14) = v14 - v15;
        ind[i] = v14;
        v16 = *prev_ind;
        v17 = v16 + 8;
        v18 = (char)v14;
        if ( v16 + 8 < (char)v14 )
        {
          v14 = v17 + ((unsigned int)((char)v14 + 504 - v16 + 1) >> 1);
          ind[i] = v17 + ((unsigned int)(v18 + 504 - v16 + 1) >> 1);
          if ( (char)(v17 + ((unsigned int)(v18 + 504 - v16 + 1) >> 1)) > -5 )
            goto LABEL_13;
        }
        else if ( (char)v14 > -5 )
        {
LABEL_13:
          if ( (char)v14 >= 37 )
            LOBYTE(v14) = 36;
          goto LABEL_15;
        }
        LOBYTE(v14) = -4;
LABEL_15:
        ind[i] = v14;
        if ( v17 >= (char)v14 )
        {
          v19 = *prev_ind + v14;
        }
        else
        {
          v19 = *prev_ind + 2 * v14 - v17;
          *prev_ind = v19;
          if ( v19 >= 64 )
            v19 = 63;
        }
        *prev_ind = v19;
        ind[i] += 4;
        LOBYTE(v12) = *prev_ind;
        goto LABEL_29;
      }
      v12 = v15 - 4;
      v11 = v15 - 4;
      if ( v15 - 4 <= (unsigned __int8)v14 )
      {
        v11 = v14;
        if ( v12 >= (unsigned __int8)v14 )
          goto LABEL_4;
      }
      else if ( v12 >= (unsigned __int8)v14 )
      {
LABEL_4:
        LOBYTE(v12) = 63;
        if ( (char)v15 > 67 )
          goto LABEL_24;
LABEL_23:
        LOBYTE(v12) = v11;
        goto LABEL_24;
      }
      if ( (char)v15 <= 67 )
        goto LABEL_23;
LABEL_24:
      ind[i] = v12;
      *prev_ind = v12;
LABEL_29:
      v20 = ((1907825 * (char)v12) >> 16) + 2090;
      if ( v20 >= 3968 )
        v20 = 3967;
      gain_Q16[i] = silk_log2lin(v20);
    }
  }
}


// Address: 0x24aa6b0 | Name: silk_gains_dequant
void __fastcall silk_gains_dequant(
        opus_int32 *gain_Q16,
        const opus_int8 *ind,
        opus_int8 *prev_ind,
        const int conditional,
        const int nb_subfr)
{
  __int64 v8; // r13
  __int64 i; // rbp
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // edx
  unsigned int v14; // edi

  if ( nb_subfr > 0 )
  {
    v8 = (unsigned int)nb_subfr;
    for ( i = 0; v8 != i; ++i )
    {
      v11 = ind[i];
      if ( conditional | (unsigned int)i )
      {
        v12 = v11 - 4;
        v13 = *prev_ind + 8;
        if ( v12 > v13 )
          LOBYTE(v12) = 2 * v12 - v13;
        LOBYTE(v10) = *prev_ind + v12;
        if ( (v10 & 0x80u) == 0 )
          goto LABEL_12;
      }
      else
      {
        v10 = *prev_ind - 16;
        if ( v10 < v11 )
          LOBYTE(v10) = ind[i];
        if ( (v10 & 0x80u) == 0 )
          goto LABEL_12;
      }
      LOBYTE(v10) = 0;
LABEL_12:
      if ( (char)v10 >= 64 )
        LOBYTE(v10) = 63;
      *prev_ind = v10;
      v14 = ((1907825 * (unsigned int)(unsigned __int8)v10) >> 16) + 2090;
      if ( v14 >= 0xF7F )
        v14 = 3967;
      gain_Q16[i] = silk_log2lin(v14);
    }
  }
}


// Address: 0x24aa780 | Name: silk_gains_ID
opus_int32 __fastcall silk_gains_ID(const opus_int8 *ind, const int nb_subfr)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  opus_int32 result; // eax
  __int64 v5; // rsi
  const opus_int8 *v6; // rdi
  __int64 v7; // rdx

  if ( nb_subfr <= 0 )
    return 0;
  v2 = nb_subfr & 3;
  if ( (unsigned __int64)(unsigned int)nb_subfr - 1 < 3 )
  {
    v3 = 0;
    result = 0;
    if ( (nb_subfr & 3) == 0 )
      return result;
    goto LABEL_9;
  }
  v5 = (unsigned int)nb_subfr - v2;
  v3 = 0;
  result = 0;
  do
  {
    result = ind[v3 + 3] + ((ind[v3 + 2] + ((ind[v3 + 1] + ((ind[v3] + (result << 8)) << 8)) << 8)) << 8);
    v3 += 4;
  }
  while ( v5 != v3 );
  if ( v2 )
  {
LABEL_9:
    v6 = &ind[v3];
    v7 = 0;
    do
      result = v6[v7++] + (result << 8);
    while ( v2 != v7 );
  }
  return result;
}


