// Address: 0x251c550 | Name: ScaleRowDown2_C
void __fastcall ScaleRowDown2_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst, int dst_width)
{
  __int64 v4; // r9
  const uint8_t *v5; // r14
  uint8_t *v6; // rax
  int v7; // r11d
  __int64 v8; // r11
  int v9; // r9d
  __int64 v10; // rsi

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_11:
    *dst = src_ptr[1];
    return;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  v5 = src_ptr;
  v6 = dst;
  if ( (unsigned int)(dst_width - 2) >= 6 )
  {
    v7 = (((_BYTE)v4 + 1) & 3) - 1 - v4;
    v5 = src_ptr;
    v6 = dst;
    do
    {
      *v6 = v5[1];
      v6[1] = v5[3];
      v6[2] = v5[5];
      v6[3] = v5[7];
      v6[4] = v5[9];
      v6[5] = v5[11];
      v6[6] = v5[13];
      v6[7] = v5[15];
      v6 += 8;
      v5 += 16;
      v7 += 4;
    }
    while ( v7 );
  }
  v8 = 4 * v4 + 4;
  if ( (((_BYTE)v4 + 1) & 3) != 0 )
  {
    v9 = ((_BYTE)v4 + 1) & 3;
    v10 = 0;
    do
    {
      v6[2 * v10] = v5[4 * v10 + 1];
      v6[2 * v10 + 1] = v5[4 * v10 + 3];
      ++v10;
    }
    while ( v9 != (_DWORD)v10 );
  }
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  src_ptr += v8;
  if ( (dst_width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x251c650 | Name: ScaleRowDown2_16_C
void __fastcall ScaleRowDown2_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *dst, int dst_width)
{
  __int64 v4; // r9
  const uint16_t *v5; // r14
  uint16_t *v6; // rax
  int v7; // r11d
  __int64 v8; // r11
  int v9; // r9d
  __int64 v10; // rsi

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_11:
    *dst = src_ptr[1];
    return;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  v5 = src_ptr;
  v6 = dst;
  if ( (unsigned int)(dst_width - 2) >= 6 )
  {
    v7 = (((_BYTE)v4 + 1) & 3) - 1 - v4;
    v5 = src_ptr;
    v6 = dst;
    do
    {
      *v6 = v5[1];
      v6[1] = v5[3];
      v6[2] = v5[5];
      v6[3] = v5[7];
      v6[4] = v5[9];
      v6[5] = v5[11];
      v6[6] = v5[13];
      v6[7] = v5[15];
      v6 += 8;
      v5 += 16;
      v7 += 4;
    }
    while ( v7 );
  }
  v8 = 4 * v4 + 4;
  if ( (((_BYTE)v4 + 1) & 3) != 0 )
  {
    v9 = ((_BYTE)v4 + 1) & 3;
    v10 = 0;
    do
    {
      v6[2 * v10] = v5[4 * v10 + 1];
      v6[2 * v10 + 1] = v5[4 * v10 + 3];
      ++v10;
    }
    while ( v9 != (_DWORD)v10 );
  }
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  src_ptr += v8;
  if ( (dst_width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x251c760 | Name: ScaleRowDown2Linear_C
void __fastcall ScaleRowDown2Linear_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst, int dst_width)
{
  __int64 v4; // r9
  int v5; // r10d
  const uint8_t *v6; // rax
  uint8_t *v7; // rsi
  int v8; // r11d
  __int64 v9; // r9

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_10:
    *dst = (*src_ptr + (unsigned int)src_ptr[1] + 1) >> 1;
    return;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  v5 = ((_BYTE)v4 + 1) & 1;
  v6 = src_ptr;
  v7 = dst;
  if ( (_DWORD)v4 )
  {
    v8 = v5 - 1 - v4;
    v6 = src_ptr;
    v7 = dst;
    do
    {
      *v7 = (*v6 + (unsigned int)v6[1] + 1) >> 1;
      v7[1] = (v6[2] + (unsigned int)v6[3] + 1) >> 1;
      v7[2] = (v6[4] + (unsigned int)v6[5] + 1) >> 1;
      v7[3] = (v6[6] + (unsigned int)v6[7] + 1) >> 1;
      v7 += 4;
      v6 += 8;
      v8 += 2;
    }
    while ( v8 );
  }
  v9 = 4 * v4 + 4;
  if ( v5 )
  {
    *v7 = (*v6 + (unsigned int)v6[1] + 1) >> 1;
    v7[1] = (v6[2] + (unsigned int)v6[3] + 1) >> 1;
  }
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  src_ptr += v9;
  if ( (dst_width & 1) != 0 )
    goto LABEL_10;
}


// Address: 0x251c860 | Name: ScaleRowDown2Linear_16_C
void __fastcall ScaleRowDown2Linear_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *dst, int dst_width)
{
  __int64 v4; // r9
  int v5; // r10d
  const uint16_t *v6; // rax
  uint16_t *v7; // rsi
  int v8; // r11d
  __int64 v9; // r9

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_10:
    *dst = (*src_ptr + (unsigned int)src_ptr[1] + 1) >> 1;
    return;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  v5 = ((_BYTE)v4 + 1) & 1;
  v6 = src_ptr;
  v7 = dst;
  if ( (_DWORD)v4 )
  {
    v8 = v5 - 1 - v4;
    v6 = src_ptr;
    v7 = dst;
    do
    {
      *v7 = (*v6 + (unsigned int)v6[1] + 1) >> 1;
      v7[1] = (v6[2] + (unsigned int)v6[3] + 1) >> 1;
      v7[2] = (v6[4] + (unsigned int)v6[5] + 1) >> 1;
      v7[3] = (v6[6] + (unsigned int)v6[7] + 1) >> 1;
      v7 += 4;
      v6 += 8;
      v8 += 2;
    }
    while ( v8 );
  }
  v9 = 4 * v4 + 4;
  if ( v5 )
  {
    *v7 = (*v6 + (unsigned int)v6[1] + 1) >> 1;
    v7[1] = (v6[2] + (unsigned int)v6[3] + 1) >> 1;
  }
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  src_ptr += v9;
  if ( (dst_width & 1) != 0 )
    goto LABEL_10;
}


// Address: 0x251c970 | Name: ScaleRowDown2Box_C
void __fastcall ScaleRowDown2Box_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst, int dst_width)
{
  __int64 v4; // rax
  __int64 v5; // r9
  ptrdiff_t v6; // r10
  const uint8_t *v7; // rsi
  __int64 v8; // rax
  const uint8_t *v9; // r10
  const uint8_t *v10; // rsi

  if ( dst_width < 2 )
  {
    v10 = &src_ptr[src_stride];
    if ( (dst_width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  v5 = 4 * v4 + 4;
  v6 = src_stride + 4 * v4 + 4;
  v7 = &src_ptr[src_stride + 3];
  v8 = 0;
  do
  {
    dst[v8] = (src_ptr[2 * v8] + src_ptr[2 * v8 + 1] + v7[2 * v8 - 3] + (unsigned int)v7[2 * v8 - 2] + 2) >> 2;
    dst[v8 + 1] = (src_ptr[2 * v8 + 2] + src_ptr[2 * v8 + 3] + v7[2 * v8 - 1] + (unsigned int)v7[2 * v8] + 2) >> 2;
    v8 += 2;
  }
  while ( (int)v8 < dst_width - 1 );
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  v9 = &src_ptr[v6];
  src_ptr += v5;
  v10 = v9;
  if ( (dst_width & 1) != 0 )
LABEL_7:
    *dst = (v10[1] + *src_ptr + src_ptr[1] + (unsigned int)*v10 + 2) >> 2;
}


// Address: 0x251ca40 | Name: ScaleRowDown2Box_Odd_C
void __fastcall ScaleRowDown2Box_Odd_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst, int dst_width)
{
  __int64 v4; // rax
  __int64 v5; // r9
  ptrdiff_t v6; // r10
  const uint8_t *v7; // rsi
  __int64 v8; // rax
  const uint8_t *v9; // r10
  const uint8_t *v10; // rsi

  if ( dst_width < 3 )
  {
    v10 = &src_ptr[src_stride];
    if ( (dst_width & 1) != 0 )
      goto LABEL_8;
LABEL_7:
    *dst++ = (v10[1] + *src_ptr + src_ptr[1] + (unsigned int)*v10 + 2) >> 2;
    src_ptr += 2;
    v10 += 2;
    goto LABEL_8;
  }
  v4 = (unsigned int)(dst_width - 3) >> 1;
  v5 = 4 * v4 + 4;
  v6 = src_stride + 4 * v4 + 4;
  v7 = &src_ptr[src_stride + 3];
  v8 = 0;
  do
  {
    dst[v8] = (src_ptr[2 * v8] + src_ptr[2 * v8 + 1] + v7[2 * v8 - 3] + (unsigned int)v7[2 * v8 - 2] + 2) >> 2;
    dst[v8 + 1] = (src_ptr[2 * v8 + 2] + src_ptr[2 * v8 + 3] + v7[2 * v8 - 1] + (unsigned int)v7[2 * v8] + 2) >> 2;
    v8 += 2;
  }
  while ( (int)v8 < dst_width - 2 );
  dst += ((dst_width - 3) & 0xFFFFFFFE) + 2;
  v9 = &src_ptr[v6];
  src_ptr += v5;
  v10 = v9;
  if ( (dst_width & 1) == 0 )
    goto LABEL_7;
LABEL_8:
  *dst = (*src_ptr + (unsigned int)*v10 + 1) >> 1;
}


// Address: 0x251cb30 | Name: ScaleRowDown2Box_16_C
void __fastcall ScaleRowDown2Box_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *dst, int dst_width)
{
  __int64 v4; // rax
  __int64 v5; // r9
  ptrdiff_t v6; // r10
  const uint16_t *v7; // rsi
  __int64 v8; // rax
  const uint16_t *v9; // rax

  if ( dst_width < 2 )
  {
    v9 = &src_ptr[src_stride];
    if ( (dst_width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  v5 = 4 * v4 + 4;
  v6 = src_stride + 4 * v4 + 4;
  v7 = &src_ptr[src_stride + 3];
  v8 = 0;
  do
  {
    dst[v8] = (src_ptr[2 * v8] + src_ptr[2 * v8 + 1] + v7[2 * v8 - 3] + (unsigned int)v7[2 * v8 - 2] + 2) >> 2;
    dst[v8 + 1] = (src_ptr[2 * v8 + 2] + src_ptr[2 * v8 + 3] + v7[2 * v8 - 1] + (unsigned int)v7[2 * v8] + 2) >> 2;
    v8 += 2;
  }
  while ( (int)v8 < dst_width - 1 );
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  v9 = &src_ptr[v6];
  src_ptr += v5;
  if ( (dst_width & 1) != 0 )
LABEL_7:
    *dst = (v9[1] + *src_ptr + src_ptr[1] + (unsigned int)*v9 + 2) >> 2;
}


// Address: 0x251cc00 | Name: ScaleRowDown4_C
void __fastcall ScaleRowDown4_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst, int dst_width)
{
  __int64 v4; // r9
  const uint8_t *v5; // r14
  uint8_t *v6; // rax
  int v7; // r11d
  __int64 v8; // r11
  int v9; // r9d
  __int64 v10; // rsi

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_11:
    *dst = src_ptr[2];
    return;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  v5 = src_ptr;
  v6 = dst;
  if ( (unsigned int)(dst_width - 2) >= 6 )
  {
    v7 = (((_BYTE)v4 + 1) & 3) - 1 - v4;
    v5 = src_ptr;
    v6 = dst;
    do
    {
      *v6 = v5[2];
      v6[1] = v5[6];
      v6[2] = v5[10];
      v6[3] = v5[14];
      v6[4] = v5[18];
      v6[5] = v5[22];
      v6[6] = v5[26];
      v6[7] = v5[30];
      v6 += 8;
      v5 += 32;
      v7 += 4;
    }
    while ( v7 );
  }
  v8 = 8 * v4 + 8;
  if ( (((_BYTE)v4 + 1) & 3) != 0 )
  {
    v9 = ((_BYTE)v4 + 1) & 3;
    v10 = 0;
    do
    {
      v6[2 * v10] = v5[8 * v10 + 2];
      v6[2 * v10 + 1] = v5[8 * v10 + 6];
      ++v10;
    }
    while ( v9 != (_DWORD)v10 );
  }
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  src_ptr += v8;
  if ( (dst_width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x251cd00 | Name: ScaleRowDown4_16_C
void __fastcall ScaleRowDown4_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *dst, int dst_width)
{
  __int64 v4; // r9
  const uint16_t *v5; // rsi
  uint16_t *v6; // r14
  int v7; // r11d
  __int64 v8; // r11
  uint16_t *v9; // rsi
  int v10; // r9d
  __int64 v11; // rax

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_11:
    *dst = src_ptr[2];
    return;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  v5 = src_ptr;
  v6 = dst;
  if ( (unsigned int)(dst_width - 2) >= 6 )
  {
    v7 = (((_BYTE)v4 + 1) & 3) - 1 - v4;
    v5 = src_ptr;
    v6 = dst;
    do
    {
      *v6 = v5[2];
      v6[1] = v5[6];
      v6[2] = v5[10];
      v6[3] = v5[14];
      v6[4] = v5[18];
      v6[5] = v5[22];
      v6[6] = v5[26];
      v6[7] = v5[30];
      v6 += 8;
      v5 += 32;
      v7 += 4;
    }
    while ( v7 );
  }
  v8 = 8 * v4 + 8;
  if ( (((_BYTE)v4 + 1) & 3) != 0 )
  {
    v9 = (uint16_t *)(v5 + 6);
    v10 = ((_BYTE)v4 + 1) & 3;
    v11 = 0;
    do
    {
      v6[2 * v11] = *(v9 - 4);
      v6[2 * v11 + 1] = *v9;
      v9 += 8;
      ++v11;
    }
    while ( v10 != (_DWORD)v11 );
  }
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  src_ptr += v8;
  if ( (dst_width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x251ce10 | Name: ScaleRowDown4Box_C
void __fastcall ScaleRowDown4Box_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst, int dst_width)
{
  const uint8_t *v4; // rax
  ptrdiff_t v5; // r11
  ptrdiff_t v6; // r15
  int v7; // r14d
  uint8_t *v8; // r12

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_7:
    *dst = (src_ptr[3 * src_stride + 3]
          + *src_ptr
          + src_ptr[1]
          + src_ptr[2]
          + src_ptr[3]
          + src_ptr[src_stride]
          + src_ptr[src_stride + 1]
          + src_ptr[src_stride + 2]
          + src_ptr[src_stride + 3]
          + src_ptr[2 * src_stride]
          + src_ptr[2 * src_stride + 1]
          + src_ptr[2 * src_stride + 2]
          + src_ptr[2 * src_stride + 3]
          + src_ptr[3 * src_stride]
          + src_ptr[3 * src_stride + 1]
          + (unsigned int)src_ptr[3 * src_stride + 2]
          + 8) >> 4;
    return;
  }
  v4 = src_ptr + 7;
  v5 = 2 * src_stride;
  v6 = 3 * src_stride;
  v7 = 0;
  v8 = dst;
  do
  {
    *v8 = (*(v4 - 7)
         + *(v4 - 6)
         + *(v4 - 5)
         + *(v4 - 4)
         + v4[src_stride - 7]
         + v4[src_stride - 6]
         + v4[src_stride - 5]
         + v4[src_stride - 4]
         + v4[v5 - 7]
         + v4[v5 - 6]
         + v4[v5 - 5]
         + v4[v5 - 4]
         + v4[v6 - 7]
         + v4[v6 - 6]
         + v4[v6 - 5]
         + (unsigned int)v4[v6 - 4]
         + 8) >> 4;
    v8[1] = (*(v4 - 3)
           + *(v4 - 2)
           + *(v4 - 1)
           + *v4
           + v4[src_stride - 3]
           + v4[src_stride - 2]
           + v4[src_stride - 1]
           + v4[src_stride]
           + v4[v5 - 3]
           + v4[v5 - 2]
           + v4[v5 - 1]
           + v4[v5]
           + v4[v6 - 3]
           + v4[v6 - 2]
           + v4[v6 - 1]
           + (unsigned int)v4[3 * src_stride]
           + 8) >> 4;
    v7 += 2;
    v4 += 8;
    v8 += 2;
  }
  while ( v7 < dst_width - 1 );
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  src_ptr += 8 * ((unsigned int)(dst_width - 2) >> 1) + 8;
  if ( (dst_width & 1) != 0 )
    goto LABEL_7;
}


// Address: 0x251d000 | Name: ScaleRowDown4Box_16_C
void __fastcall ScaleRowDown4Box_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *dst, int dst_width)
{
  const uint16_t *v4; // rax
  ptrdiff_t v5; // r11
  int v6; // r14d
  uint16_t *v7; // r15

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_7:
    *dst = (src_ptr[3 * src_stride + 3]
          + *src_ptr
          + src_ptr[1]
          + src_ptr[2]
          + src_ptr[3]
          + src_ptr[src_stride]
          + src_ptr[src_stride + 1]
          + src_ptr[src_stride + 2]
          + src_ptr[src_stride + 3]
          + src_ptr[2 * src_stride]
          + src_ptr[2 * src_stride + 1]
          + src_ptr[2 * src_stride + 2]
          + src_ptr[2 * src_stride + 3]
          + src_ptr[3 * src_stride]
          + src_ptr[3 * src_stride + 1]
          + (unsigned int)src_ptr[3 * src_stride + 2]
          + 8) >> 4;
    return;
  }
  v4 = src_ptr + 7;
  v5 = 3 * src_stride;
  v6 = 0;
  v7 = dst;
  do
  {
    *v7 = (v4[v5 - 4]
         + *(v4 - 7)
         + *(v4 - 6)
         + *(v4 - 5)
         + *(v4 - 4)
         + v4[src_stride - 7]
         + v4[src_stride - 6]
         + v4[src_stride - 5]
         + v4[src_stride - 4]
         + v4[2 * src_stride - 7]
         + v4[2 * src_stride - 6]
         + v4[2 * src_stride - 5]
         + v4[2 * src_stride - 4]
         + v4[v5 - 7]
         + v4[v5 - 6]
         + (unsigned int)v4[v5 - 5]
         + 8) >> 4;
    v7[1] = (*(v4 - 3)
           + *(v4 - 2)
           + *(v4 - 1)
           + *v4
           + v4[src_stride - 3]
           + v4[src_stride - 2]
           + v4[src_stride - 1]
           + v4[src_stride]
           + v4[2 * src_stride - 3]
           + v4[2 * src_stride - 2]
           + v4[2 * src_stride - 1]
           + v4[2 * src_stride]
           + v4[v5 - 3]
           + v4[v5 - 2]
           + v4[v5 - 1]
           + (unsigned int)v4[3 * src_stride]
           + 8) >> 4;
    v6 += 2;
    v4 += 8;
    v7 += 2;
  }
  while ( v6 < dst_width - 1 );
  dst += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  src_ptr += 8 * ((unsigned int)(dst_width - 2) >> 1) + 8;
  if ( (dst_width & 1) != 0 )
    goto LABEL_7;
}


// Address: 0x251d1e0 | Name: ScaleRowDown34_C
void __fastcall ScaleRowDown34_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst, int dst_width)
{
  __int64 v4; // rsi

  if ( dst_width > 0 )
  {
    v4 = 0;
    do
    {
      dst[v4] = *src_ptr;
      dst[v4 + 1] = src_ptr[1];
      dst[v4 + 2] = src_ptr[3];
      v4 += 3;
      src_ptr += 4;
    }
    while ( (int)v4 < dst_width );
  }
}


// Address: 0x251d220 | Name: ScaleRowDown34_16_C
void __fastcall ScaleRowDown34_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *dst, int dst_width)
{
  __int64 v4; // rax

  if ( dst_width > 0 )
  {
    v4 = 0;
    do
    {
      dst[v4] = *src_ptr;
      dst[v4 + 1] = src_ptr[1];
      dst[v4 + 2] = src_ptr[3];
      v4 += 3;
      src_ptr += 4;
    }
    while ( (int)v4 < dst_width );
  }
}


// Address: 0x251d260 | Name: ScaleRowDown34_0_Box_C
void __fastcall ScaleRowDown34_0_Box_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *d, int dst_width)
{
  const uint8_t *v4; // rdi
  __int64 v5; // r14
  int v6; // eax
  int v7; // ebx
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  int v10; // ebx
  int v11; // r11d
  unsigned int v12; // ebp
  unsigned int v13; // r11d

  if ( dst_width > 0 )
  {
    v4 = src_ptr + 3;
    v5 = 0;
    do
    {
      v6 = *(v4 - 2);
      v7 = *(v4 - 1);
      v8 = (unsigned int)(v6 + v7 + 1) >> 1;
      v9 = (v7 + 3 * (unsigned int)*v4 + 2) >> 2;
      v10 = v4[src_stride - 2];
      v11 = v4[src_stride - 1];
      v12 = (unsigned int)(v10 + v11 + 1) >> 1;
      v13 = (v11 + 3 * (unsigned int)v4[src_stride] + 2) >> 2;
      d[v5] = ((unsigned __int8)((v10 + 3 * (unsigned int)v4[src_stride - 3] + 2) >> 2)
             + 3 * (unsigned int)(unsigned __int8)((v6 + 3 * (unsigned int)*(v4 - 3) + 2) >> 2)
             + 2) >> 2;
      d[v5 + 1] = (3 * (unsigned __int8)v8 + (unsigned int)(unsigned __int8)v12 + 2) >> 2;
      d[v5 + 2] = (3 * (unsigned __int8)v9 + (unsigned int)(unsigned __int8)v13 + 2) >> 2;
      v5 += 3;
      v4 += 4;
    }
    while ( (int)v5 < dst_width );
  }
}


// Address: 0x251d350 | Name: ScaleRowDown34_0_Box_16_C
void __fastcall ScaleRowDown34_0_Box_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *d, int dst_width)
{
  const uint16_t *v4; // r10
  __int64 v5; // r11
  int v6; // r15d
  unsigned __int64 v7; // rbp
  uint16_t *v8; // rbx
  bool v9; // r9
  bool v10; // bl
  __int64 v11; // r14
  uint16_t *v12; // r12
  const uint16_t *v13; // r8
  const uint16_t *v14; // r9
  __int64 v15; // rbx
  __m128i si128; // xmm15
  __m128i v17; // xmm12
  __m128i v18; // xmm14
  __m128i v19; // xmm13
  __m128i v20; // xmm9
  __m128i v21; // xmm10
  __m128i v22; // xmm1
  __m128i v23; // xmm4
  __m128i v24; // xmm2
  __m128i v25; // xmm6
  __m128i v26; // xmm7
  __m128i v27; // xmm6
  __m128i v28; // xmm2
  __m128i v29; // xmm5
  __m128i v30; // xmm1
  __m128i v31; // xmm4
  __m128i v32; // xmm6
  __m128i v33; // xmm1
  __m128i v34; // xmm4
  __m128i v35; // xmm5
  __m128i v36; // xmm3
  __m128i v37; // xmm1
  __m128i v38; // xmm0
  __m128i v39; // xmm8
  __m128i v40; // xmm7
  __m128i v41; // xmm0
  __m128i v42; // xmm3
  __m128i v43; // xmm5
  __m128i v44; // xmm3
  __m128i v45; // xmm5
  __m128i v46; // xmm2
  __m128i v47; // xmm6
  __m128i v48; // xmm4
  __m128i v49; // xmm1
  __m128i v50; // xmm0
  __int64 v51; // rdx
  int v52; // edi
  unsigned int v53; // eax
  int v54; // ebp
  unsigned int v55; // r11d
  unsigned int v56; // r10d
  int v57; // esi
  unsigned int v58; // edi
  int v59; // ebp
  unsigned int v60; // esi
  unsigned int v61; // ebp

  if ( dst_width > 0 )
  {
    v4 = &src_ptr[src_stride];
    v5 = (dst_width - 1) / 3u + 1;
    v6 = 0;
    if ( (unsigned int)v5 < 4
      || (v7 = (unsigned int)(dst_width - 1) / 3uLL,
          v8 = &d[3 * v7 + 3],
          v9 = v4 < v8,
          v10 = v8 > src_ptr,
          v9 && &src_ptr[4 * v7 + 4 + src_stride] > d)
      || v10 && &src_ptr[4 * v7 + 4] > d )
    {
      v12 = d;
      v13 = src_ptr;
      v14 = &src_ptr[src_stride];
    }
    else
    {
      v11 = (unsigned int)v5 & 0xFFFFFFFC;
      v12 = &d[3 * v11];
      v13 = &src_ptr[4 * v11];
      v14 = &v4[4 * v11];
      v6 = 3 * v11;
      v15 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EB490);
      v17 = _mm_load_si128((const __m128i *)&xmmword_3EAD80);
      v18 = _mm_load_si128((const __m128i *)&xmmword_3E7270);
      v19 = _mm_load_si128((const __m128i *)&xmmword_3EB300);
      v20 = _mm_load_si128((const __m128i *)&xmmword_3E81C0);
      v21 = _mm_load_si128((const __m128i *)&xmmword_3E9920);
      do
      {
        v22 = _mm_loadu_si128((const __m128i *)&src_ptr[4 * v15]);
        v23 = _mm_loadu_si128((const __m128i *)&src_ptr[4 * v15 + 8]);
        v24 = _mm_shuffle_epi32(v23, 232);
        v25 = _mm_shuffle_epi32(v22, 232);
        v26 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v25, 232), _mm_shufflelo_epi16(v24, 232));
        v27 = _mm_unpacklo_epi16(
                _mm_unpacklo_epi32(_mm_shufflelo_epi16(v25, 237), _mm_shufflelo_epi16(v24, 237)),
                (__m128i)0LL);
        v28 = _mm_add_epi32(
                _mm_add_epi32(v27, v18),
                _mm_unpacklo_epi16(_mm_mullo_epi16(v26, si128), _mm_mulhi_epu16(v26, si128)));
        v29 = _mm_shuffle_epi32(v23, 231);
        v30 = _mm_shuffle_epi32(v22, 231);
        v31 = _mm_unpacklo_epi16(
                _mm_unpacklo_epi32(_mm_shufflelo_epi16(v30, 226), _mm_shufflelo_epi16(v29, 226)),
                (__m128i)0LL);
        v32 = _mm_add_epi32(v27, v31);
        v33 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v30, 231), _mm_shufflelo_epi16(v29, 231));
        v34 = _mm_add_epi32(
                _mm_add_epi32(v31, v18),
                _mm_unpacklo_epi16(_mm_mullo_epi16(v33, si128), _mm_mulhi_epu16(v33, si128)));
        v35 = _mm_loadu_si128((const __m128i *)&v4[4 * v15]);
        v36 = _mm_loadu_si128((const __m128i *)&v4[4 * v15 + 8]);
        v37 = _mm_shuffle_epi32(v36, 232);
        v38 = _mm_shuffle_epi32(v35, 232);
        v39 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v38, 232), _mm_shufflelo_epi16(v37, 232));
        v40 = _mm_unpacklo_epi16(
                _mm_unpacklo_epi32(_mm_shufflelo_epi16(v38, 237), _mm_shufflelo_epi16(v37, 237)),
                (__m128i)0LL);
        v41 = _mm_shuffle_epi32(v36, 231);
        v42 = _mm_shuffle_epi32(v35, 231);
        v43 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v42, 226), _mm_shufflelo_epi16(v41, 226));
        v44 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v42, 231), _mm_shufflelo_epi16(v41, 231));
        v45 = _mm_unpacklo_epi16(v43, (__m128i)0LL);
        v46 = _mm_and_si128(_mm_srli_epi32(v28, 2u), v19);
        v47 = _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(v32, (__m128i)-1LL), 1u), v19);
        v48 = _mm_and_si128(_mm_srli_epi32(v34, 2u), v19);
        v49 = _mm_unpacklo_epi64(
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(
                    _mm_shufflelo_epi16(
                      _mm_srli_epi32(
                        _mm_add_epi32(
                          _mm_add_epi32(
                            _mm_and_si128(
                              _mm_srli_epi32(
                                _mm_add_epi32(
                                  _mm_add_epi32(v40, v18),
                                  _mm_unpacklo_epi16(_mm_mullo_epi16(v39, si128), _mm_mulhi_epu16(v39, si128))),
                                2u),
                              v19),
                            v18),
                          _mm_unpacklo_epi32(
                            _mm_shuffle_epi32(_mm_mul_epu32(v46, v17), 232),
                            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v46, 245), v17), 232))),
                        2u),
                      232),
                    232),
                  232),
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(
                    _mm_shufflelo_epi16(
                      _mm_srli_epi32(
                        _mm_add_epi32(
                          _mm_add_epi32(
                            _mm_and_si128(
                              _mm_srli_epi32(_mm_sub_epi32(_mm_add_epi32(v40, v45), (__m128i)-1LL), 1u),
                              v19),
                            v18),
                          _mm_unpacklo_epi32(
                            _mm_shuffle_epi32(_mm_mul_epu32(v47, v17), 232),
                            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v47, 245), v17), 232))),
                        2u),
                      232),
                    232),
                  232));
        v50 = _mm_shuffle_epi32(
                _mm_shufflehi_epi16(
                  _mm_shufflelo_epi16(
                    _mm_srli_epi32(
                      _mm_add_epi32(
                        _mm_add_epi32(
                          _mm_and_si128(
                            _mm_srli_epi32(
                              _mm_add_epi32(
                                _mm_add_epi32(v45, v18),
                                _mm_unpacklo_epi16(_mm_mullo_epi16(v44, si128), _mm_mulhi_epu16(v44, si128))),
                              2u),
                            v19),
                          v18),
                        _mm_unpacklo_epi32(
                          _mm_shuffle_epi32(_mm_mul_epu32(v48, v17), 232),
                          _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v48, 245), v17), 232))),
                      2u),
                    232),
                  232),
                232);
        *((_QWORD *)d + 2) = _mm_or_si128(
                               _mm_and_si128(_mm_shuffle_epi32(v50, 229), v21),
                               _mm_andnot_si128(v21, _mm_shufflelo_epi16(_mm_shuffle_epi32(v49, 231), 220))).m128i_u64[0];
        *(__m128i *)d = _mm_or_si128(
                          _mm_andnot_si128(v20, _mm_shuffle_epi32(v50, 192)),
                          _mm_and_si128(
                            _mm_shufflehi_epi16(
                              _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_shufflehi_epi16(v49, 198), 108), 104),
                              37),
                            v20));
        v15 += 4;
        d += 12;
      }
      while ( v11 != v15 );
      if ( v11 == v5 )
        return;
    }
    v51 = 0;
    do
    {
      v52 = v13[v51 + 1];
      v53 = (v52 + 3 * (unsigned int)v13[v51] + 2) >> 2;
      v54 = v13[v51 + 2];
      v55 = (unsigned int)(v52 + v54 + 1) >> 1;
      v56 = (3 * (unsigned int)v13[v51 + 3] + v54 + 2) >> 2;
      v57 = v14[v51 + 1];
      v58 = (v57 + 3 * (unsigned int)v14[v51] + 2) >> 2;
      v59 = v14[v51 + 2];
      v60 = (unsigned int)(v57 + v59 + 1) >> 1;
      v61 = (3 * (unsigned int)v14[v51 + 3] + v59 + 2) >> 2;
      *v12 = ((unsigned __int16)v58 + 3 * (unsigned int)(unsigned __int16)v53 + 2) >> 2;
      v12[1] = ((unsigned __int16)v60 + 3 * (unsigned int)(unsigned __int16)v55 + 2) >> 2;
      v12[2] = ((unsigned __int16)v61 + 3 * (unsigned int)(unsigned __int16)v56 + 2) >> 2;
      v6 += 3;
      v51 += 4;
      v12 += 3;
    }
    while ( v6 < dst_width );
  }
}


// Address: 0x251d7e0 | Name: ScaleRowDown34_1_Box_C
void __fastcall ScaleRowDown34_1_Box_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *d, int dst_width)
{
  const uint8_t *v4; // r10
  __int64 v5; // r11
  int v6; // r15d
  unsigned __int64 v7; // rbx
  uint8_t *v8; // rax
  bool v9; // si
  bool v10; // r8
  bool v11; // bl
  bool v12; // al
  __int64 v13; // r14
  uint8_t *v14; // r12
  const uint8_t *v15; // r8
  const uint8_t *v16; // r9
  __int64 v17; // rbx
  __m128i v18; // xmm2
  __m128i v19; // xmm5
  __m128i v20; // xmm8
  __m128i v21; // xmm3
  __m128i si128; // xmm6
  __m128i v23; // xmm6
  __m128i v24; // xmm0
  __m128i v25; // xmm10
  __m128i v26; // xmm4
  __m128i v27; // xmm0
  __m128i v28; // xmm14
  __m128i v29; // xmm7
  __m128i v30; // xmm15
  __m128i v31; // xmm0
  __m128i v32; // xmm13
  __m128i v33; // xmm11
  __m128i v34; // xmm1
  __m128i v35; // xmm9
  __m128i v36; // xmm6
  __m128i v37; // xmm1
  __m128i v38; // xmm0
  __m128i v39; // xmm0
  __m128i v40; // xmm2
  __m128i v41; // xmm3
  __m128i v42; // xmm3
  __m128i v43; // xmm2
  __m128i v44; // xmm8
  __m128i v45; // xmm5
  __m128i v46; // xmm11
  __m128i v47; // xmm2
  __m128i v48; // xmm0
  __m128i v49; // xmm1
  __m128i v50; // xmm6
  __m128i v51; // xmm10
  __m128i v52; // xmm7
  __m128i v53; // xmm0
  __m128i v54; // xmm5
  __m128i v55; // xmm11
  __m128i v56; // xmm5
  __m128i v57; // xmm3
  __m128i v58; // xmm4
  __m128i v59; // xmm0
  __m128i v60; // xmm3
  __m128i v61; // xmm8
  __m128i v62; // xmm9
  __m128i v63; // xmm0
  __m128i v64; // xmm0
  __m128i v65; // xmm3
  __m128i v66; // xmm1
  __m128i v67; // xmm0
  __m128i v68; // xmm3
  __m128i v69; // xmm1
  __m128i v70; // xmm0
  __m128i v71; // xmm3
  __m128i v72; // xmm11
  __m128i v73; // xmm8
  __m128i v74; // xmm5
  __m128i v75; // xmm13
  __m128i v76; // xmm6
  __m128i v77; // xmm15
  __m128i v78; // xmm14
  __m128i v79; // xmm7
  __m128i v80; // xmm10
  __m128i v81; // xmm2
  __m128i v82; // xmm9
  __m128i v83; // xmm2
  __m128i v84; // xmm4
  __m128i v85; // xmm0
  __m128i v86; // xmm1
  __m128i v87; // xmm11
  __m128i v88; // xmm0
  __m128i v89; // xmm3
  __m128i v90; // xmm0
  __m128i v91; // xmm0
  __m128i v92; // xmm3
  __m128i v93; // xmm4
  __m128i v94; // xmm13
  __m128i v95; // xmm10
  __m128i v96; // xmm15
  __m128i v97; // xmm9
  __m128i v98; // xmm1
  __m128i v99; // xmm6
  __m128i v100; // xmm13
  __m128i v101; // xmm15
  __m128i v102; // xmm5
  __m128i v103; // xmm2
  __m128i v104; // xmm8
  __m128i v105; // xmm11
  __m128i v106; // xmm14
  __m128i v107; // xmm0
  __m128i v108; // xmm2
  __m128i v109; // xmm11
  __m128i v110; // xmm3
  __m128i v111; // xmm5
  __m128i v112; // xmm2
  __m128i v113; // xmm11
  __m128i v114; // xmm6
  __m128i v115; // xmm0
  __m128i v116; // xmm7
  __int64 v117; // rdx
  int v118; // edi
  unsigned int v119; // eax
  int v120; // ebp
  unsigned int v121; // r11d
  unsigned int v122; // r10d
  int v123; // esi
  unsigned int v124; // ebp
  int v125; // edi
  unsigned int v126; // esi
  unsigned int v127; // edi
  __m128i v128; // [rsp+0h] [rbp-108h] BYREF
  __m128i v129; // [rsp+10h] [rbp-F8h] BYREF
  __m128i v130; // [rsp+20h] [rbp-E8h] BYREF
  __m128i v131; // [rsp+30h] [rbp-D8h] BYREF
  __m128i v132; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v133; // [rsp+50h] [rbp-B8h]
  __m128i v134; // [rsp+60h] [rbp-A8h]
  __m128i v135; // [rsp+70h] [rbp-98h] BYREF
  __m128i v136; // [rsp+80h] [rbp-88h] BYREF
  __m128i v137; // [rsp+90h] [rbp-78h] BYREF
  __m128i v138; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v139; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v140; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v141[3]; // [rsp+D0h] [rbp-38h] BYREF

  if ( dst_width > 0 )
  {
    v4 = &src_ptr[src_stride];
    v5 = (dst_width - 1) / 3u + 1;
    v6 = 0;
    if ( (unsigned int)v5 < 0x10
      || (v7 = (unsigned int)(dst_width - 1) / 3uLL,
          v8 = &d[3 * v7 + 3],
          v9 = &src_ptr[4 * v7 + 4 + src_stride] > d,
          v10 = v4 < v8,
          v11 = &src_ptr[4 * v7 + 4] > d,
          v12 = v8 > src_ptr,
          v10 && v9)
      || v12 && v11 )
    {
      v14 = d;
      v15 = src_ptr;
      v16 = v4;
    }
    else
    {
      v13 = (unsigned int)v5 & 0xFFFFFFF0;
      v14 = &d[3 * v13];
      v15 = &src_ptr[4 * v13];
      v16 = &v4[4 * v13];
      v6 = 3 * v13;
      v17 = 0;
      do
      {
        v18 = _mm_loadu_si128((const __m128i *)&src_ptr[4 * v17]);
        v19 = _mm_loadu_si128((const __m128i *)&src_ptr[4 * v17 + 16]);
        v20 = _mm_loadu_si128((const __m128i *)&src_ptr[4 * v17 + 32]);
        v21 = _mm_loadu_si128((const __m128i *)&src_ptr[4 * v17 + 48]);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v23 = _mm_packus_epi16(
                _mm_packus_epi16(_mm_and_si128(v18, si128), _mm_and_si128(v19, si128)),
                _mm_packus_epi16(_mm_and_si128(v20, si128), _mm_and_si128(v21, si128)));
        v130 = _mm_unpackhi_epi8(v18, (__m128i)0LL);
        v24 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v130, 232), 237);
        v25 = _mm_unpacklo_epi8(v18, (__m128i)0LL);
        v26 = _mm_packus_epi16(_mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v25, 232), 237), v24), v24);
        v131 = _mm_unpackhi_epi8(v19, (__m128i)0LL);
        v27 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v131, 232), 212);
        v129 = _mm_unpacklo_epi8(v19, (__m128i)0LL);
        v26.m128i_i64[0] = _mm_unpacklo_epi32(
                             v26,
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v129, 232), 212), v27),
                                 v27),
                               229)).m128i_i64[0];
        v128 = _mm_unpackhi_epi8(v21, (__m128i)0LL);
        v28 = _mm_unpacklo_epi8(v21, (__m128i)0LL);
        v29 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v28, 232), 212),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v128, 232), 212));
        v30 = _mm_unpackhi_epi8(v20, (__m128i)0LL);
        v31 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v30, 232), 237);
        v32 = _mm_unpacklo_epi8(v20, (__m128i)0LL);
        v33 = _mm_unpackhi_epi32(
                _mm_shuffle_epi32(
                  _mm_packus_epi16(v29, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v32, 232), 237), v31)),
                  164),
                _mm_packus_epi16(v31, v29));
        v34 = _mm_load_si128((const __m128i *)&xmmword_3E6A40);
        v35 = _mm_mullo_epi16(_mm_unpackhi_epi8(v23, (__m128i)0LL), v34);
        v33.m128i_i64[0] = v26.m128i_i64[0];
        v132 = _mm_unpackhi_epi16(v35, (__m128i)0LL);
        v36 = _mm_mullo_epi16(_mm_unpacklo_epi8(v23, (__m128i)0LL), v34);
        v37 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v38 = _mm_shufflelo_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v18, v37), 231), 231), 232),
                177);
        v39 = _mm_packus_epi16(v38, v38);
        v40 = _mm_shufflehi_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v21, v37), 231), 231), 36),
                27);
        v41 = _mm_shufflelo_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v20, v37), 231), 231), 232),
                177);
        v42 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v41, v41), 164), _mm_packus_epi16(v40, v40));
        v43 = _mm_unpackhi_epi8(v33, (__m128i)0LL);
        v42.m128i_i64[0] = _mm_unpacklo_epi32(
                             v39,
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_shufflehi_epi16(
                                   _mm_shuffle_epi32(
                                     _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v19, v37), 231), 231),
                                     36),
                                   27),
                                 v39),
                               229)).m128i_i64[0];
        v44 = _mm_unpackhi_epi16(v43, (__m128i)0LL);
        v45 = _mm_unpacklo_epi16(v43, (__m128i)0LL);
        v46 = _mm_unpacklo_epi8(v33, (__m128i)0LL);
        v47 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v25, 231), 231),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v130, 231), 231));
        v48 = _mm_unpackhi_epi16(v46, (__m128i)0LL);
        v49 = _mm_unpacklo_epi16(v46, (__m128i)0LL);
        v138 = _mm_add_epi32(_mm_unpacklo_epi16(v36, (__m128i)0LL), v49);
        v137 = _mm_add_epi32(_mm_unpackhi_epi16(v36, (__m128i)0LL), v48);
        v50 = v48;
        v51 = v45;
        v136 = _mm_add_epi32(_mm_unpacklo_epi16(v35, (__m128i)0LL), v45);
        v52 = v44;
        v132 = _mm_add_epi32(_mm_load_si128(&v132), v44);
        v53 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v131, 231), 116);
        v54 = _mm_unpackhi_epi8(v42, (__m128i)0LL);
        v47.m128i_i64[0] = _mm_unpacklo_epi32(
                             _mm_packus_epi16(v47, v53),
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v129, 231), 116), v53),
                                 v53),
                               229)).m128i_i64[0];
        v55 = _mm_unpackhi_epi16(v54, (__m128i)0LL);
        v56 = _mm_unpacklo_epi16(v54, (__m128i)0LL);
        v57 = _mm_unpacklo_epi8(v42, (__m128i)0LL);
        v58 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v28, 231), 116),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v128, 231), 116));
        v59 = _mm_unpackhi_epi16(v57, (__m128i)0LL);
        v60 = _mm_unpacklo_epi16(v57, (__m128i)0LL);
        v141[0] = _mm_add_epi32(v49, v60);
        v61 = v60;
        v135 = _mm_add_epi32(v50, v59);
        v62 = v59;
        v140 = _mm_add_epi32(v51, v56);
        v139 = _mm_add_epi32(v52, v55);
        v63 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v30, 231), 231);
        v64 = _mm_unpackhi_epi32(
                _mm_shuffle_epi32(
                  _mm_packus_epi16(v63, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v32, 231), 231), v63)),
                  164),
                _mm_packus_epi16(v58, v58));
        v64.m128i_i64[0] = v47.m128i_i64[0];
        v65 = _mm_load_si128((const __m128i *)&xmmword_3E6A40);
        v66 = _mm_mullo_epi16(_mm_unpackhi_epi8(v64, (__m128i)0LL), v65);
        v67 = _mm_mullo_epi16(_mm_unpacklo_epi8(v64, (__m128i)0LL), v65);
        v68 = _mm_load_si128((const __m128i *)&xmmword_3E7270);
        v128 = _mm_add_epi32(_mm_add_epi32(v55, v68), _mm_unpackhi_epi16(v66, (__m128i)0LL));
        v130 = _mm_add_epi32(_mm_add_epi32(v56, v68), _mm_unpacklo_epi16(v66, (__m128i)0LL));
        v129 = _mm_add_epi32(_mm_add_epi32(v62, v68), _mm_unpackhi_epi16(v67, (__m128i)0LL));
        v131 = _mm_add_epi32(_mm_add_epi32(v61, v68), _mm_unpacklo_epi16(v67, (__m128i)0LL));
        v69 = _mm_loadu_si128((const __m128i *)&v4[4 * v17 + 32]);
        v70 = _mm_loadu_si128((const __m128i *)&v4[4 * v17 + 48]);
        v71 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v72 = _mm_loadu_si128((const __m128i *)&v4[4 * v17 + 16]);
        v73 = _mm_loadu_si128((const __m128i *)&v4[4 * v17]);
        v74 = _mm_packus_epi16(
                _mm_packus_epi16(_mm_and_si128(v73, v71), _mm_and_si128(v72, v71)),
                _mm_packus_epi16(_mm_and_si128(v69, v71), _mm_and_si128(v70, v71)));
        v134 = _mm_unpackhi_epi8(v73, (__m128i)0LL);
        v133 = _mm_unpacklo_epi8(v73, (__m128i)0LL);
        v75 = _mm_unpackhi_epi8(v72, (__m128i)0LL);
        v76 = _mm_unpacklo_epi8(v72, (__m128i)0LL);
        v77 = _mm_unpackhi_epi8(v70, (__m128i)0LL);
        v78 = _mm_unpacklo_epi8(v70, (__m128i)0LL);
        v79 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v78, 232), 212),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v77, 232), 212));
        v80 = _mm_unpackhi_epi8(v69, (__m128i)0LL);
        v81 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v80, 232), 237);
        v82 = _mm_unpacklo_epi8(v69, (__m128i)0LL);
        v83 = _mm_unpackhi_epi32(
                _mm_shuffle_epi32(
                  _mm_packus_epi16(v81, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v82, 232), 237), v81)),
                  164),
                _mm_packus_epi16(v79, v79));
        v83.m128i_i64[0] = _mm_unpacklo_epi32(
                             _mm_packus_epi16(
                               _mm_unpacklo_epi32(
                                 _mm_shufflelo_epi16(_mm_shuffle_epi32(v133, 232), 237),
                                 _mm_shufflelo_epi16(_mm_shuffle_epi32(v134, 232), 237)),
                               v70),
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v76, 232), 212),
                                   _mm_shufflelo_epi16(_mm_shuffle_epi32(v75, 232), 212)),
                                 v70),
                               229)).m128i_i64[0];
        v84 = _mm_load_si128((const __m128i *)&xmmword_3E7F90);
        v71.m128i_i64[0] = _mm_unpacklo_epi32(
                             _mm_packus_epi16(
                               _mm_shufflelo_epi16(
                                 _mm_shuffle_epi32(
                                   _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v73, v84), 231), 231),
                                   232),
                                 177),
                               v70),
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_shufflehi_epi16(
                                   _mm_shuffle_epi32(
                                     _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v72, v84), 231), 231),
                                     36),
                                   27),
                                 v70),
                               229)).m128i_i64[0];
        v85 = _mm_shufflehi_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v70, v84), 231), 231), 36),
                27);
        v86 = _mm_shufflelo_epi16(
                _mm_shuffle_epi32(_mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_and_si128(v69, v84), 231), 231), 232),
                177);
        v87 = _mm_unpackhi_epi32(_mm_shuffle_epi32(_mm_packus_epi16(v86, v86), 164), _mm_packus_epi16(v85, v85));
        v87.m128i_i64[0] = v71.m128i_i64[0];
        v88 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v75, 231), 116);
        v86.m128i_i64[0] = _mm_unpacklo_epi32(
                             _mm_packus_epi16(
                               _mm_unpacklo_epi32(
                                 _mm_shufflelo_epi16(_mm_shuffle_epi32(v133, 231), 231),
                                 _mm_shufflelo_epi16(_mm_shuffle_epi32(v134, 231), 231)),
                               v88),
                             _mm_shuffle_epi32(
                               _mm_packus_epi16(
                                 _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v76, 231), 116), v88),
                                 v88),
                               229)).m128i_i64[0];
        v89 = _mm_unpacklo_epi32(
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v78, 231), 116),
                _mm_shufflelo_epi16(_mm_shuffle_epi32(v77, 231), 116));
        v90 = _mm_shufflelo_epi16(_mm_shuffle_epi32(v80, 231), 231);
        v91 = _mm_unpackhi_epi32(
                _mm_shuffle_epi32(
                  _mm_packus_epi16(v90, _mm_unpacklo_epi32(_mm_shufflelo_epi16(_mm_shuffle_epi32(v82, 231), 231), v90)),
                  164),
                _mm_packus_epi16(v89, v89));
        v91.m128i_i64[0] = v86.m128i_i64[0];
        v92 = _mm_load_si128((const __m128i *)&xmmword_3E6A40);
        v93 = _mm_mullo_epi16(_mm_unpackhi_epi8(v74, (__m128i)0LL), v92);
        v94 = _mm_unpackhi_epi8(v83, (__m128i)0LL);
        v95 = _mm_unpackhi_epi16(v94, (__m128i)0LL);
        v96 = _mm_unpackhi_epi8(v87, (__m128i)0LL);
        v97 = _mm_unpackhi_epi16(v96, (__m128i)0LL);
        v98 = _mm_mullo_epi16(_mm_unpackhi_epi8(v91, (__m128i)0LL), v92);
        v99 = _mm_load_si128((const __m128i *)&xmmword_3E7270);
        v100 = _mm_unpacklo_epi16(v94, (__m128i)0LL);
        v101 = _mm_unpacklo_epi16(v96, (__m128i)0LL);
        v102 = _mm_mullo_epi16(_mm_unpacklo_epi8(v74, (__m128i)0LL), v92);
        v103 = _mm_unpacklo_epi8(v83, (__m128i)0LL);
        v104 = _mm_unpackhi_epi16(v103, (__m128i)0LL);
        v105 = _mm_unpacklo_epi8(v87, (__m128i)0LL);
        v106 = _mm_unpackhi_epi16(v105, (__m128i)0LL);
        v107 = _mm_mullo_epi16(_mm_unpacklo_epi8(v91, (__m128i)0LL), v92);
        v108 = _mm_unpacklo_epi16(v103, (__m128i)0LL);
        v109 = _mm_unpacklo_epi16(v105, (__m128i)0LL);
        v110 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v111 = _mm_packus_epi16(
                 _mm_packus_epi16(
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(
                               _mm_add_epi32(_mm_add_epi32(_mm_unpacklo_epi16(v102, (__m128i)0LL), v108), v99),
                               2u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(_mm_load_si128(&v138), v99), 2u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110),
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(
                               _mm_add_epi32(_mm_add_epi32(_mm_unpackhi_epi16(v102, (__m128i)0LL), v104), v99),
                               2u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(_mm_load_si128(&v137), v99), 2u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110)),
                 _mm_packus_epi16(
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(
                               _mm_add_epi32(_mm_add_epi32(_mm_unpacklo_epi16(v93, (__m128i)0LL), v100), v99),
                               2u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(_mm_load_si128(&v136), v99), 2u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110),
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(
                               _mm_add_epi32(_mm_add_epi32(_mm_unpackhi_epi16(v93, (__m128i)0LL), v95), v99),
                               2u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_add_epi32(_mm_load_si128(&v132), v99), 2u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110)));
        v112 = _mm_packus_epi16(
                 _mm_packus_epi16(
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(_mm_sub_epi32(_mm_add_epi32(v108, v109), (__m128i)-1LL), 1u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(_mm_load_si128(v141), (__m128i)-1LL), 1u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110),
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(_mm_sub_epi32(_mm_add_epi32(v104, v106), (__m128i)-1LL), 1u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(_mm_load_si128(&v135), (__m128i)-1LL), 1u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110)),
                 _mm_packus_epi16(
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(_mm_sub_epi32(_mm_add_epi32(v100, v101), (__m128i)-1LL), 1u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(_mm_load_si128(&v140), (__m128i)-1LL), 1u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110),
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(_mm_sub_epi32(_mm_add_epi32(v95, v97), (__m128i)-1LL), 1u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_sub_epi32(_mm_load_si128(&v139), (__m128i)-1LL), 1u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110)));
        v113 = _mm_packus_epi16(
                 _mm_packus_epi16(
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(
                               _mm_add_epi32(_mm_add_epi32(v109, v99), _mm_unpacklo_epi16(v107, (__m128i)0LL)),
                               2u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_load_si128(&v131), 2u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110),
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(
                               _mm_add_epi32(_mm_add_epi32(v106, v99), _mm_unpackhi_epi16(v107, (__m128i)0LL)),
                               2u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_load_si128(&v129), 2u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110)),
                 _mm_packus_epi16(
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(
                               _mm_add_epi32(_mm_add_epi32(v101, v99), _mm_unpacklo_epi16(v98, (__m128i)0LL)),
                               2u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_load_si128(&v130), 2u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110),
                   _mm_and_si128(
                     _mm_srli_epi32(
                       _mm_sub_epi32(
                         _mm_add_epi32(
                           _mm_and_si128(
                             _mm_srli_epi32(
                               _mm_add_epi32(_mm_add_epi32(v97, v99), _mm_unpackhi_epi16(v98, (__m128i)0LL)),
                               2u),
                             v110),
                           _mm_and_si128(_mm_srli_epi32(_mm_load_si128(&v128), 2u), v110)),
                         (__m128i)-1LL),
                       1u),
                     v110)));
        v114 = _mm_load_si128((const __m128i *)&xmmword_3E6510);
        v115 = _mm_shuffle_epi32(v112, 230);
        v116 = _mm_load_si128((const __m128i *)&xmmword_3E5E20);
        *((__m128i *)d + 2) = _mm_or_si128(
                                _mm_andnot_si128(
                                  v116,
                                  _mm_shufflehi_epi16(
                                    _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpackhi_epi8(v112, v112), 230), 204),
                                    233)),
                                _mm_and_si128(
                                  _mm_or_si128(
                                    _mm_and_si128(
                                      _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v113, 238), 165), 246),
                                      v114),
                                    _mm_andnot_si128(
                                      v114,
                                      _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v111, 238), 165), 252))),
                                  v116));
        *(__m128i *)d = _mm_or_si128(
                          _mm_andnot_si128(
                            v116,
                            _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v113, 68), 192), 165)),
                          _mm_and_si128(
                            _mm_or_si128(
                              _mm_andnot_si128(
                                v114,
                                _mm_shufflehi_epi16(
                                  _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v112, v112), 100), 148),
                                  204)),
                              _mm_and_si128(
                                _mm_shufflehi_epi16(_mm_shufflelo_epi16(_mm_shuffle_epi32(v111, 68), 96), 165),
                                v114)),
                            v116));
        *((__m128i *)d + 1) = _mm_or_si128(
                                _mm_andnot_si128(v116, _mm_shufflehi_epi16(_mm_shufflelo_epi16(v111, 252), 96)),
                                _mm_and_si128(
                                  _mm_or_si128(
                                    _mm_and_si128(
                                      _mm_shufflehi_epi16(
                                        _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_unpacklo_epi8(v115, v115), 78), 233),
                                        148),
                                      v114),
                                    _mm_andnot_si128(v114, _mm_shufflehi_epi16(_mm_shufflelo_epi16(v113, 246), 192))),
                                  v116));
        v17 += 16;
        d += 48;
      }
      while ( v13 != v17 );
      if ( v13 == v5 )
        return;
    }
    v117 = 0;
    do
    {
      v118 = v15[v117 + 1];
      v119 = (v118 + 3 * (unsigned int)v15[v117] + 2) >> 2;
      v120 = v15[v117 + 2];
      v121 = (unsigned int)(v118 + v120 + 1) >> 1;
      v122 = (3 * (unsigned int)v15[v117 + 3] + v120 + 2) >> 2;
      v123 = v16[v117 + 1];
      v124 = (v123 + 3 * (unsigned int)v16[v117] + 2) >> 2;
      v125 = v16[v117 + 2];
      v126 = (unsigned int)(v123 + v125 + 1) >> 1;
      v127 = (v125 + 3 * (unsigned int)v16[v117 + 3] + 2) >> 2;
      *v14 = ((unsigned __int8)v119 + (unsigned int)(unsigned __int8)v124 + 1) >> 1;
      v14[1] = ((unsigned __int8)v121 + (unsigned int)(unsigned __int8)v126 + 1) >> 1;
      v14[2] = ((unsigned __int8)v122 + (unsigned int)(unsigned __int8)v127 + 1) >> 1;
      v6 += 3;
      v117 += 4;
      v14 += 3;
    }
    while ( v6 < dst_width );
  }
}


// Address: 0x251e4e0 | Name: ScaleRowDown34_1_Box_16_C
void __fastcall ScaleRowDown34_1_Box_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *d, int dst_width)
{
  const uint16_t *v4; // r10
  __int64 v5; // r11
  int v6; // r15d
  unsigned __int64 v7; // rbx
  uint16_t *v8; // rax
  bool v9; // si
  bool v10; // r8
  bool v11; // bl
  bool v12; // al
  __int64 v13; // r14
  uint16_t *v14; // r12
  const uint16_t *v15; // r8
  const uint16_t *v16; // r9
  __int64 v17; // rbx
  __m128i si128; // xmm14
  __m128i v19; // xmm11
  __m128i v20; // xmm13
  __m128i v21; // xmm8
  __m128i v22; // xmm9
  __m128i v23; // xmm1
  __m128i v24; // xmm2
  __m128i v25; // xmm3
  __m128i v26; // xmm6
  __m128i v27; // xmm4
  __m128i v28; // xmm7
  __m128i v29; // xmm6
  __m128i v30; // xmm2
  __m128i v31; // xmm1
  __m128i v32; // xmm5
  __m128i v33; // xmm7
  __m128i v34; // xmm1
  __m128i v35; // xmm5
  __m128i v36; // xmm15
  __m128i v37; // xmm4
  __m128i v38; // xmm1
  __m128i v39; // xmm0
  __m128i v40; // xmm3
  __m128i v41; // xmm1
  __m128i v42; // xmm2
  __m128i v43; // xmm0
  __m128i v44; // xmm15
  __m128i v45; // xmm3
  __m128i v46; // xmm4
  __m128i v47; // xmm1
  __m128i v48; // xmm0
  __int64 v49; // rdx
  int v50; // edi
  unsigned int v51; // eax
  int v52; // ebp
  unsigned int v53; // r11d
  unsigned int v54; // r10d
  int v55; // esi
  unsigned int v56; // ebp
  int v57; // edi
  unsigned int v58; // esi
  unsigned int v59; // edi

  if ( dst_width > 0 )
  {
    v4 = &src_ptr[src_stride];
    v5 = (dst_width - 1) / 3u + 1;
    v6 = 0;
    if ( (unsigned int)v5 < 4
      || (v7 = (unsigned int)(dst_width - 1) / 3uLL,
          v8 = &d[3 * v7 + 3],
          v9 = &src_ptr[4 * v7 + 4 + src_stride] > d,
          v10 = v4 < v8,
          v11 = &src_ptr[4 * v7 + 4] > d,
          v12 = v8 > src_ptr,
          v10 && v9)
      || v12 && v11 )
    {
      v14 = d;
      v15 = src_ptr;
      v16 = v4;
    }
    else
    {
      v13 = (unsigned int)v5 & 0xFFFFFFFC;
      v14 = &d[3 * v13];
      v15 = &src_ptr[4 * v13];
      v16 = &v4[4 * v13];
      v6 = 3 * v13;
      v17 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3EB490);
      v19 = _mm_load_si128((const __m128i *)&xmmword_3E7270);
      v20 = _mm_load_si128((const __m128i *)&xmmword_3EB300);
      v21 = _mm_load_si128((const __m128i *)&xmmword_3E81C0);
      v22 = _mm_load_si128((const __m128i *)&xmmword_3E9920);
      do
      {
        v23 = _mm_loadu_si128((const __m128i *)&src_ptr[4 * v17]);
        v24 = _mm_loadu_si128((const __m128i *)&src_ptr[4 * v17 + 8]);
        v25 = _mm_shuffle_epi32(v24, 232);
        v26 = _mm_shuffle_epi32(v23, 232);
        v27 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v26, 232), _mm_shufflelo_epi16(v25, 232));
        v28 = _mm_unpacklo_epi16(
                _mm_unpacklo_epi32(_mm_shufflelo_epi16(v26, 237), _mm_shufflelo_epi16(v25, 237)),
                (__m128i)0LL);
        v29 = _mm_srli_epi32(
                _mm_add_epi32(
                  _mm_add_epi32(v28, v19),
                  _mm_unpacklo_epi16(_mm_mullo_epi16(v27, si128), _mm_mulhi_epu16(v27, si128))),
                2u);
        v30 = _mm_shuffle_epi32(v24, 231);
        v31 = _mm_shuffle_epi32(v23, 231);
        v32 = _mm_unpacklo_epi16(
                _mm_unpacklo_epi32(_mm_shufflelo_epi16(v31, 226), _mm_shufflelo_epi16(v30, 226)),
                (__m128i)0LL);
        v33 = _mm_srli_epi32(_mm_sub_epi32(_mm_add_epi32(v28, v32), (__m128i)-1LL), 1u);
        v34 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v31, 231), _mm_shufflelo_epi16(v30, 231));
        v35 = _mm_srli_epi32(
                _mm_add_epi32(
                  _mm_add_epi32(v32, v19),
                  _mm_unpacklo_epi16(_mm_mullo_epi16(v34, si128), _mm_mulhi_epu16(v34, si128))),
                2u);
        v36 = _mm_loadu_si128((const __m128i *)&v4[4 * v17]);
        v37 = _mm_loadu_si128((const __m128i *)&v4[4 * v17 + 8]);
        v38 = _mm_shuffle_epi32(v37, 232);
        v39 = _mm_shuffle_epi32(v36, 232);
        v40 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v39, 232), _mm_shufflelo_epi16(v38, 232));
        v41 = _mm_unpacklo_epi16(
                _mm_unpacklo_epi32(_mm_shufflelo_epi16(v39, 237), _mm_shufflelo_epi16(v38, 237)),
                (__m128i)0LL);
        v42 = _mm_srli_epi32(
                _mm_add_epi32(
                  _mm_add_epi32(v41, v19),
                  _mm_unpacklo_epi16(_mm_mullo_epi16(v40, si128), _mm_mulhi_epu16(v40, si128))),
                2u);
        v43 = _mm_shuffle_epi32(v37, 231);
        v44 = _mm_shuffle_epi32(v36, 231);
        v45 = _mm_unpacklo_epi16(
                _mm_unpacklo_epi32(_mm_shufflelo_epi16(v44, 226), _mm_shufflelo_epi16(v43, 226)),
                (__m128i)0LL);
        v46 = _mm_unpacklo_epi32(_mm_shufflelo_epi16(v44, 231), _mm_shufflelo_epi16(v43, 231));
        v47 = _mm_unpacklo_epi64(
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(
                    _mm_shufflelo_epi16(
                      _mm_srli_epi32(
                        _mm_sub_epi32(_mm_add_epi32(_mm_and_si128(v42, v20), _mm_and_si128(v29, v20)), (__m128i)-1LL),
                        1u),
                      232),
                    232),
                  232),
                _mm_shuffle_epi32(
                  _mm_shufflehi_epi16(
                    _mm_shufflelo_epi16(
                      _mm_srli_epi32(
                        _mm_sub_epi32(
                          _mm_add_epi32(
                            _mm_and_si128(
                              _mm_srli_epi32(_mm_sub_epi32(_mm_add_epi32(v41, v45), (__m128i)-1LL), 1u),
                              v20),
                            _mm_and_si128(v33, v20)),
                          (__m128i)-1LL),
                        1u),
                      232),
                    232),
                  232));
        v48 = _mm_shuffle_epi32(
                _mm_shufflehi_epi16(
                  _mm_shufflelo_epi16(
                    _mm_srli_epi32(
                      _mm_sub_epi32(
                        _mm_add_epi32(
                          _mm_and_si128(
                            _mm_srli_epi32(
                              _mm_add_epi32(
                                _mm_add_epi32(v45, v19),
                                _mm_unpacklo_epi16(_mm_mullo_epi16(v46, si128), _mm_mulhi_epu16(v46, si128))),
                              2u),
                            v20),
                          _mm_and_si128(v35, v20)),
                        (__m128i)-1LL),
                      1u),
                    232),
                  232),
                232);
        *((_QWORD *)d + 2) = _mm_or_si128(
                               _mm_and_si128(_mm_shuffle_epi32(v48, 229), v22),
                               _mm_andnot_si128(v22, _mm_shufflelo_epi16(_mm_shuffle_epi32(v47, 231), 220))).m128i_u64[0];
        *(__m128i *)d = _mm_or_si128(
                          _mm_andnot_si128(v21, _mm_shuffle_epi32(v48, 192)),
                          _mm_and_si128(
                            _mm_shufflehi_epi16(
                              _mm_shufflelo_epi16(_mm_shuffle_epi32(_mm_shufflehi_epi16(v47, 198), 108), 104),
                              37),
                            v21));
        v17 += 4;
        d += 12;
      }
      while ( v13 != v17 );
      if ( v13 == v5 )
        return;
    }
    v49 = 0;
    do
    {
      v50 = v15[v49 + 1];
      v51 = (v50 + 3 * (unsigned int)v15[v49] + 2) >> 2;
      v52 = v15[v49 + 2];
      v53 = (unsigned int)(v50 + v52 + 1) >> 1;
      v54 = (3 * (unsigned int)v15[v49 + 3] + v52 + 2) >> 2;
      v55 = v16[v49 + 1];
      v56 = (v55 + 3 * (unsigned int)v16[v49] + 2) >> 2;
      v57 = v16[v49 + 2];
      v58 = (unsigned int)(v55 + v57 + 1) >> 1;
      v59 = (v57 + 3 * (unsigned int)v16[v49 + 3] + 2) >> 2;
      *v14 = ((unsigned __int16)v51 + (unsigned int)(unsigned __int16)v56 + 1) >> 1;
      v14[1] = ((unsigned __int16)v53 + (unsigned int)(unsigned __int16)v58 + 1) >> 1;
      v14[2] = ((unsigned __int16)v54 + (unsigned int)(unsigned __int16)v59 + 1) >> 1;
      v6 += 3;
      v49 += 4;
      v14 += 3;
    }
    while ( v6 < dst_width );
  }
}


// Address: 0x251e900 | Name: ScaleCols_C
void __fastcall ScaleCols_C(uint8_t *dst_ptr, const uint8_t *src_ptr, int dst_width, int x, int dx_0)
{
  unsigned int v5; // r12d
  int v6; // eax
  uint8_t *v7; // r10
  int v8; // ebx
  unsigned int v9; // r13d

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_11:
    *dst_ptr = src_ptr[x >> 16];
    return;
  }
  v5 = (unsigned int)(dst_width - 2) >> 1;
  v6 = ((_BYTE)v5 + 1) & 1;
  v7 = dst_ptr;
  v8 = x;
  if ( v5 )
  {
    v9 = v6 - 1 - v5;
    v7 = dst_ptr;
    v8 = x;
    do
    {
      *v7 = src_ptr[v8 >> 16];
      v7[1] = src_ptr[(v8 + dx_0) >> 16];
      v7[2] = src_ptr[(2 * dx_0 + v8) >> 16];
      v7[3] = src_ptr[(3 * dx_0 + v8) >> 16];
      v8 += dx_0 + dx_0 + dx_0 + dx_0;
      v7 += 4;
      v9 += 2;
    }
    while ( v9 );
    v6 = ((_BYTE)v5 + 1) & 1;
  }
  if ( v6 )
  {
    *v7 = src_ptr[v8 >> 16];
    v7[1] = src_ptr[(v8 + dx_0) >> 16];
  }
  x += dx_0 * (dst_width & 0xFFFFFFFE);
  dst_ptr += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  if ( (dst_width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x251ea20 | Name: ScaleCols_16_C
void __fastcall ScaleCols_16_C(uint16_t *dst_ptr, const uint16_t *src_ptr, int dst_width, int x, int dx_0)
{
  unsigned int v5; // r12d
  int v6; // eax
  uint16_t *v7; // r10
  int v8; // ebx
  unsigned int v9; // r13d

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_11:
    *dst_ptr = src_ptr[x >> 16];
    return;
  }
  v5 = (unsigned int)(dst_width - 2) >> 1;
  v6 = ((_BYTE)v5 + 1) & 1;
  v7 = dst_ptr;
  v8 = x;
  if ( v5 )
  {
    v9 = v6 - 1 - v5;
    v7 = dst_ptr;
    v8 = x;
    do
    {
      *v7 = src_ptr[v8 >> 16];
      v7[1] = src_ptr[(v8 + dx_0) >> 16];
      v7[2] = src_ptr[(2 * dx_0 + v8) >> 16];
      v7[3] = src_ptr[(3 * dx_0 + v8) >> 16];
      v8 += dx_0 + dx_0 + dx_0 + dx_0;
      v7 += 4;
      v9 += 2;
    }
    while ( v9 );
    v6 = ((_BYTE)v5 + 1) & 1;
  }
  if ( v6 )
  {
    *v7 = src_ptr[v8 >> 16];
    v7[1] = src_ptr[(v8 + dx_0) >> 16];
  }
  x += dx_0 * (dst_width & 0xFFFFFFFE);
  dst_ptr += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  if ( (dst_width & 1) != 0 )
    goto LABEL_11;
}


// Address: 0x251eb40 | Name: ScaleColsUp2_C
void __fastcall ScaleColsUp2_C(uint8_t *dst_ptr, const uint8_t *src_ptr, int dst_width, int x, int dx_0)
{
  __int64 v5; // rbp
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r12d
  uint8_t *v10; // rcx
  const uint8_t *v11; // r10
  uint8_t *v12; // rbp
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __m128i v17; // xmm0
  __m128i v18; // xmm0
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __int64 v21; // rax
  __m128i v22; // xmm0
  int v23; // ebx
  unsigned int v24; // r14d
  __int64 v25; // rbx
  __int64 v26; // rbp
  uint8_t v27; // al
  __int64 v28; // rbx
  uint8_t v29; // al
  uint8_t v30; // al
  uint8_t v31; // al
  uint8_t v32; // al

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_28:
    *dst_ptr = *src_ptr;
    return;
  }
  v5 = (unsigned int)(dst_width - 2) >> 1;
  v6 = (unsigned int)(v5 + 1);
  v7 = (dst_width - 2) & 0xFFFFFFFE;
  v8 = v7 + 2;
  v9 = 0;
  if ( (unsigned int)v6 < 0x10 )
  {
    v10 = dst_ptr;
    v11 = src_ptr;
    goto LABEL_18;
  }
  if ( &src_ptr[v5 + 1] > dst_ptr )
  {
    v12 = &dst_ptr[v7 + 2];
    v10 = dst_ptr;
    v11 = src_ptr;
    if ( v12 > src_ptr )
      goto LABEL_18;
  }
  v13 = (unsigned int)v6 & 0xFFFFFFF0;
  v14 = ((unsigned __int8)((unsigned __int64)(v13 - 16) >> 4) + 1) & 3;
  if ( (unsigned __int64)(v13 - 16) >= 0x30 )
  {
    v16 = v14 - (((unsigned __int64)(v13 - 16) >> 4) + 1);
    v15 = 0;
    do
    {
      v17 = _mm_loadu_si128((const __m128i *)&src_ptr[v15]);
      *(__m128i *)&dst_ptr[2 * v15 + 16] = _mm_unpackhi_epi8(v17, v17);
      *(__m128i *)&dst_ptr[2 * v15] = _mm_unpacklo_epi8(v17, v17);
      v18 = _mm_loadu_si128((const __m128i *)&src_ptr[v15 + 16]);
      *(__m128i *)&dst_ptr[2 * v15 + 48] = _mm_unpackhi_epi8(v18, v18);
      *(__m128i *)&dst_ptr[2 * v15 + 32] = _mm_unpacklo_epi8(v18, v18);
      v19 = _mm_loadu_si128((const __m128i *)&src_ptr[v15 + 32]);
      *(__m128i *)&dst_ptr[2 * v15 + 80] = _mm_unpackhi_epi8(v19, v19);
      *(__m128i *)&dst_ptr[2 * v15 + 64] = _mm_unpacklo_epi8(v19, v19);
      v20 = _mm_loadu_si128((const __m128i *)&src_ptr[v15 + 48]);
      *(__m128i *)&dst_ptr[2 * v15 + 112] = _mm_unpackhi_epi8(v20, v20);
      *(__m128i *)&dst_ptr[2 * v15 + 96] = _mm_unpacklo_epi8(v20, v20);
      v15 += 64;
      v16 += 4;
    }
    while ( v16 );
    if ( (((unsigned __int8)((unsigned __int64)(v13 - 16) >> 4) + 1) & 3) == 0 )
      goto LABEL_16;
    goto LABEL_14;
  }
  v15 = 0;
  if ( (((unsigned __int8)((unsigned __int64)(v13 - 16) >> 4) + 1) & 3) != 0 )
  {
LABEL_14:
    v21 = -v14;
    do
    {
      v22 = _mm_loadu_si128((const __m128i *)&src_ptr[v15]);
      *(__m128i *)&dst_ptr[2 * v15 + 16] = _mm_unpackhi_epi8(v22, v22);
      *(__m128i *)&dst_ptr[2 * v15] = _mm_unpacklo_epi8(v22, v22);
      v15 += 16;
      ++v21;
    }
    while ( v21 );
  }
LABEL_16:
  if ( v13 == v6 )
    goto LABEL_27;
  v9 = 2 * v13;
  v10 = &dst_ptr[2 * v13];
  v11 = &src_ptr[v13];
LABEL_18:
  v23 = v9 + 2;
  if ( v9 + 2 < dst_width - 1 )
    v23 = dst_width - 1;
  v24 = v23 + ~v9;
  if ( (((unsigned __int8)(v24 >> 1) + 1) & 3) != 0 )
  {
    v25 = 0;
    v26 = 0;
    do
    {
      v27 = v11[v25];
      v10[2 * v25] = v27;
      v10[2 * v25 + 1] = v27;
      v26 -= 2;
      ++v25;
    }
    while ( (((unsigned __int8)(v24 >> 1) + 1) & 3) != (_DWORD)v25 );
    v9 -= v26;
    v10 -= v26;
    v11 += v25;
  }
  if ( v24 >= 6 )
  {
    v28 = 0;
    do
    {
      v29 = v11[v28];
      v10[2 * v28] = v29;
      v10[2 * v28 + 1] = v29;
      v30 = v11[v28 + 1];
      v10[2 * v28 + 2] = v30;
      v10[2 * v28 + 3] = v30;
      v31 = v11[v28 + 2];
      v10[2 * v28 + 4] = v31;
      v10[2 * v28 + 5] = v31;
      v32 = v11[v28 + 3];
      v10[2 * v28 + 6] = v32;
      v10[2 * v28 + 7] = v32;
      v9 += 8;
      v28 += 4;
    }
    while ( v9 < dst_width - 1 );
  }
LABEL_27:
  src_ptr += v6;
  dst_ptr += v8;
  if ( (dst_width & 1) != 0 )
    goto LABEL_28;
}


// Address: 0x251ed80 | Name: ScaleColsUp2_16_C
void __fastcall ScaleColsUp2_16_C(uint16_t *dst_ptr, const uint16_t *src_ptr, int dst_width, int x, int dx_0)
{
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // r10d
  uint16_t *v9; // rcx
  const uint16_t *v10; // r12
  __int64 v11; // r11
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __m128i v17; // xmm0
  __m128i v18; // xmm0
  __int64 v19; // rax
  __int64 v20; // rcx
  __m128i v21; // xmm0
  int v22; // ebx
  unsigned int v23; // r14d
  __int64 v24; // rbx
  __int64 v25; // rbp
  uint16_t v26; // ax
  unsigned __int64 v27; // rbx
  uint16_t v28; // ax
  uint16_t v29; // ax
  uint16_t v30; // ax
  uint16_t v31; // ax

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_28:
    *dst_ptr = *src_ptr;
    return;
  }
  v5 = ((unsigned int)(dst_width - 2) >> 1) + 1;
  v6 = (dst_width - 2) & 0xFFFFFFFE;
  v7 = v6 + 2;
  v8 = 0;
  if ( (unsigned int)v5 < 8 )
  {
    v9 = dst_ptr;
    v10 = src_ptr;
    goto LABEL_18;
  }
  if ( (const uint16_t *)((char *)src_ptr + v6 + 2) > dst_ptr )
  {
    v9 = dst_ptr;
    v10 = src_ptr;
    if ( &dst_ptr[v6 + 2] > src_ptr )
      goto LABEL_18;
  }
  v11 = (unsigned int)v5 & 0xFFFFFFF8;
  v12 = ((unsigned __int8)((unsigned __int64)(v11 - 8) >> 3) + 1) & 3;
  if ( (unsigned __int64)(v11 - 8) >= 0x18 )
  {
    v14 = v12 - (((unsigned __int64)(v11 - 8) >> 3) + 1);
    v13 = 0;
    do
    {
      v15 = _mm_loadu_si128((const __m128i *)&src_ptr[v13]);
      *(__m128i *)&dst_ptr[2 * v13 + 8] = _mm_unpackhi_epi16(v15, v15);
      *(__m128i *)&dst_ptr[2 * v13] = _mm_unpacklo_epi16(v15, v15);
      v16 = _mm_loadu_si128((const __m128i *)&src_ptr[v13 + 8]);
      *(__m128i *)&dst_ptr[2 * v13 + 24] = _mm_unpackhi_epi16(v16, v16);
      *(__m128i *)&dst_ptr[2 * v13 + 16] = _mm_unpacklo_epi16(v16, v16);
      v17 = _mm_loadu_si128((const __m128i *)&src_ptr[v13 + 16]);
      *(__m128i *)&dst_ptr[2 * v13 + 40] = _mm_unpackhi_epi16(v17, v17);
      *(__m128i *)&dst_ptr[2 * v13 + 32] = _mm_unpacklo_epi16(v17, v17);
      v18 = _mm_loadu_si128((const __m128i *)&src_ptr[v13 + 24]);
      *(__m128i *)&dst_ptr[2 * v13 + 56] = _mm_unpackhi_epi16(v18, v18);
      *(__m128i *)&dst_ptr[2 * v13 + 48] = _mm_unpacklo_epi16(v18, v18);
      v13 += 32;
      v14 += 4;
    }
    while ( v14 );
    if ( (((unsigned __int8)((unsigned __int64)(v11 - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_16;
    goto LABEL_14;
  }
  v13 = 0;
  if ( (((unsigned __int8)((unsigned __int64)(v11 - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_14:
    v19 = v13;
    v20 = -v12;
    do
    {
      v21 = _mm_loadu_si128((const __m128i *)&src_ptr[v19]);
      *(__m128i *)&dst_ptr[v19 * 2 + 8] = _mm_unpackhi_epi16(v21, v21);
      *(__m128i *)&dst_ptr[v19 * 2] = _mm_unpacklo_epi16(v21, v21);
      v19 += 8;
      ++v20;
    }
    while ( v20 );
  }
LABEL_16:
  if ( v11 == v5 )
    goto LABEL_27;
  v8 = 2 * v11;
  v9 = &dst_ptr[2 * v11];
  v10 = &src_ptr[v11];
LABEL_18:
  v22 = v8 + 2;
  if ( v8 + 2 < dst_width - 1 )
    v22 = dst_width - 1;
  v23 = v22 + ~v8;
  if ( (((unsigned __int8)(v23 >> 1) + 1) & 3) != 0 )
  {
    v24 = 0;
    v25 = 0;
    do
    {
      v26 = v10[v24];
      *v9 = v26;
      v9[1] = v26;
      v9 += 2;
      v25 -= 2;
      ++v24;
    }
    while ( (((unsigned __int8)(v23 >> 1) + 1) & 3) != (_DWORD)v24 );
    v8 -= v25;
    v10 = (const uint16_t *)((char *)v10 - v25);
  }
  if ( v23 >= 6 )
  {
    v27 = 0;
    do
    {
      v28 = v10[v27 / 2];
      v9[v27] = v28;
      v9[v27 + 1] = v28;
      v29 = v10[v27 / 2 + 1];
      v9[v27 + 2] = v29;
      v9[v27 + 3] = v29;
      v30 = v10[v27 / 2 + 2];
      v9[v27 + 4] = v30;
      v9[v27 + 5] = v30;
      v31 = v10[v27 / 2 + 3];
      v9[v27 + 6] = v31;
      v9[v27 + 7] = v31;
      v27 += 8LL;
    }
    while ( (int)v27 + v8 < dst_width - 1 );
  }
LABEL_27:
  src_ptr += v5;
  dst_ptr += v7;
  if ( (dst_width & 1) != 0 )
    goto LABEL_28;
}


// Address: 0x251efd0 | Name: ScaleFilterCols_C
void __fastcall ScaleFilterCols_C(uint8_t *dst_ptr, const uint8_t *src_ptr, int dst_width, int x, int dx_0)
{
  __int64 v5; // r15
  int v6; // ebx
  int v7; // ebx

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_7:
    *dst_ptr = src_ptr[x >> 16]
             + ((((unsigned __int16)x >> 9) * (src_ptr[(x >> 16) + 1] - (unsigned int)src_ptr[x >> 16]) + 64) >> 7);
    return;
  }
  v5 = 0;
  v6 = x;
  do
  {
    dst_ptr[v5] = src_ptr[v6 >> 16]
                + ((((unsigned __int16)v6 >> 9) * (src_ptr[(v6 >> 16) + 1] - (unsigned int)src_ptr[v6 >> 16]) + 64) >> 7);
    v7 = dx_0 + v6;
    dst_ptr[v5 + 1] = src_ptr[v7 >> 16]
                    + ((((unsigned __int16)v7 >> 9) * (src_ptr[(v7 >> 16) + 1] - (unsigned int)src_ptr[v7 >> 16]) + 64) >> 7);
    v6 = dx_0 + v7;
    v5 += 2;
  }
  while ( (int)v5 < dst_width - 1 );
  x += dx_0 * (dst_width & 0xFFFFFFFE);
  dst_ptr += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  if ( (dst_width & 1) != 0 )
    goto LABEL_7;
}


// Address: 0x251f0c0 | Name: ScaleFilterCols64_C
// local variable allocation has failed, the output may be wrong!
void __fastcall ScaleFilterCols64_C(uint8_t *dst_ptr, const uint8_t *src_ptr, int dst_width, int x32, int dx_0)
{
  __int64 v5; // rcx
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx

  v5 = x32;
  if ( dst_width < 2 )
  {
    v7 = x32;
    if ( (dst_width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v6 = dx_0;
  v7 = x32 + dx_0 * (((dst_width - 2) & 0xFFFFFFFE) + 2LL);
  v8 = 0;
  do
  {
    dst_ptr[v8] = src_ptr[*(__int64 *)&x32 >> 16]
                + ((((unsigned __int16)x32 >> 9)
                  * (src_ptr[(*(__int64 *)&x32 >> 16) + 1] - (unsigned int)src_ptr[*(__int64 *)&x32 >> 16])
                  + 64) >> 7);
    v9 = v6 + *(_QWORD *)&x32;
    dst_ptr[v8 + 1] = src_ptr[v9 >> 16]
                    + ((((unsigned __int16)v9 >> 9) * (src_ptr[(v9 >> 16) + 1] - (unsigned int)src_ptr[v9 >> 16]) + 64) >> 7);
    *(_QWORD *)&x32 = v6 + v9;
    v8 += 2;
  }
  while ( (int)v8 < dst_width - 1 );
  dst_ptr += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  if ( (dst_width & 1) != 0 )
LABEL_7:
    *dst_ptr = src_ptr[v7 >> 16]
             + ((((unsigned __int16)v7 >> 9) * (src_ptr[(v7 >> 16) + 1] - (unsigned int)src_ptr[v7 >> 16]) + 64) >> 7);
}


// Address: 0x251f1a0 | Name: ScaleFilterCols_16_C
void __fastcall ScaleFilterCols_16_C(uint16_t *dst_ptr, const uint16_t *src_ptr, int dst_width, int x, int dx_0)
{
  __int64 v5; // rax
  int v6; // ebx
  int v7; // ebx

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_7:
    *dst_ptr = src_ptr[x >> 16]
             + (((unsigned __int16)x * (src_ptr[(x >> 16) + 1] - (unsigned int)src_ptr[x >> 16]) + 0x8000) >> 16);
    return;
  }
  v5 = 0;
  v6 = x;
  do
  {
    dst_ptr[v5] = src_ptr[v6 >> 16]
                + (((unsigned __int16)v6 * (src_ptr[(v6 >> 16) + 1] - (unsigned int)src_ptr[v6 >> 16]) + 0x8000) >> 16);
    v7 = dx_0 + v6;
    dst_ptr[v5 + 1] = src_ptr[v7 >> 16]
                    + (((unsigned __int16)v7 * (src_ptr[(v7 >> 16) + 1] - (unsigned int)src_ptr[v7 >> 16]) + 0x8000) >> 16);
    v6 = dx_0 + v7;
    v5 += 2;
  }
  while ( (int)v5 < dst_width - 1 );
  x += dx_0 * (dst_width & 0xFFFFFFFE);
  dst_ptr += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  if ( (dst_width & 1) != 0 )
    goto LABEL_7;
}


// Address: 0x251f290 | Name: ScaleFilterCols64_16_C
// local variable allocation has failed, the output may be wrong!
void __fastcall ScaleFilterCols64_16_C(uint16_t *dst_ptr, const uint16_t *src_ptr, int dst_width, int x32, int dx_0)
{
  __int64 v5; // rcx
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ebp
  __int64 v10; // rcx
  int v11; // ebp
  int v12; // ecx

  v5 = x32;
  if ( dst_width < 2 )
  {
    v7 = x32;
    if ( (dst_width & 1) == 0 )
      return;
    goto LABEL_7;
  }
  v6 = dx_0;
  v7 = x32 + dx_0 * (((dst_width - 2) & 0xFFFFFFFE) + 2LL);
  v8 = 0;
  do
  {
    v9 = src_ptr[*(__int64 *)&x32 >> 16];
    dst_ptr[v8] = v9
                + (((unsigned __int16)x32 * ((unsigned int)src_ptr[(*(__int64 *)&x32 >> 16) + 1] - v9) + 0x8000) >> 16);
    v10 = v6 + *(_QWORD *)&x32;
    v11 = src_ptr[v10 >> 16];
    dst_ptr[v8 + 1] = v11 + (((unsigned __int16)v10 * ((unsigned int)src_ptr[(v10 >> 16) + 1] - v11) + 0x8000) >> 16);
    *(_QWORD *)&x32 = v6 + v10;
    v8 += 2;
  }
  while ( (int)v8 < dst_width - 1 );
  dst_ptr += ((dst_width - 2) & 0xFFFFFFFE) + 2;
  if ( (dst_width & 1) != 0 )
  {
LABEL_7:
    v12 = src_ptr[v7 >> 16];
    *dst_ptr = v12 + (((unsigned __int16)v7 * ((unsigned int)src_ptr[(v7 >> 16) + 1] - v12) + 0x8000) >> 16);
  }
}


// Address: 0x251f360 | Name: ScaleRowDown38_C
void __fastcall ScaleRowDown38_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst, int dst_width)
{
  __int64 v4; // rsi

  if ( dst_width > 0 )
  {
    v4 = 0;
    do
    {
      dst[v4] = *src_ptr;
      dst[v4 + 1] = src_ptr[3];
      dst[v4 + 2] = src_ptr[6];
      v4 += 3;
      src_ptr += 8;
    }
    while ( (int)v4 < dst_width );
  }
}


// Address: 0x251f3a0 | Name: ScaleRowDown38_16_C
void __fastcall ScaleRowDown38_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *dst, int dst_width)
{
  __int64 v4; // rax

  if ( dst_width > 0 )
  {
    v4 = 0;
    do
    {
      dst[v4] = *src_ptr;
      dst[v4 + 1] = src_ptr[3];
      dst[v4 + 2] = src_ptr[6];
      v4 += 3;
      src_ptr += 8;
    }
    while ( (int)v4 < dst_width );
  }
}


// Address: 0x251f3e0 | Name: ScaleRowDown38_3_Box_C
void __fastcall ScaleRowDown38_3_Box_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  const uint8_t *v4; // rdi
  ptrdiff_t v5; // r8
  __int64 v6; // r10

  if ( dst_width > 0 )
  {
    v4 = src_ptr + 7;
    v5 = 2 * src_stride;
    v6 = 0;
    do
    {
      dst_ptr[v6] = (7281
                   * (*(v4 - 7)
                    + *(v4 - 6)
                    + *(v4 - 5)
                    + v4[src_stride - 7]
                    + v4[src_stride - 6]
                    + v4[src_stride - 5]
                    + v4[v5 - 7]
                    + v4[v5 - 6]
                    + (unsigned int)v4[v5 - 5])) >> 16;
      dst_ptr[v6 + 1] = (7281
                       * (*(v4 - 4)
                        + *(v4 - 3)
                        + *(v4 - 2)
                        + v4[src_stride - 4]
                        + v4[src_stride - 3]
                        + v4[src_stride - 2]
                        + v4[v5 - 4]
                        + v4[v5 - 3]
                        + (unsigned int)v4[v5 - 2])) >> 16;
      dst_ptr[v6 + 2] = (10922
                       * (*(v4 - 1)
                        + *v4
                        + v4[src_stride - 1]
                        + v4[src_stride]
                        + v4[2 * src_stride - 1]
                        + (unsigned int)v4[2 * src_stride])) >> 16;
      v6 += 3;
      v4 += 8;
    }
    while ( (int)v6 < dst_width );
  }
}


// Address: 0x251f500 | Name: ScaleRowDown38_3_Box_16_C
void __fastcall ScaleRowDown38_3_Box_16_C(
        const uint16_t *src_ptr,
        ptrdiff_t src_stride,
        uint16_t *dst_ptr,
        int dst_width)
{
  const uint16_t *v4; // rdi
  __int64 v5; // r9

  if ( dst_width > 0 )
  {
    v4 = src_ptr + 7;
    v5 = 0;
    do
    {
      dst_ptr[v5] = (7281
                   * (*(v4 - 7)
                    + *(v4 - 6)
                    + *(v4 - 5)
                    + v4[src_stride - 7]
                    + v4[src_stride - 6]
                    + v4[src_stride - 5]
                    + v4[2 * src_stride - 7]
                    + v4[2 * src_stride - 6]
                    + (unsigned int)v4[2 * src_stride - 5])) >> 16;
      dst_ptr[v5 + 1] = (7281
                       * (*(v4 - 4)
                        + *(v4 - 3)
                        + *(v4 - 2)
                        + v4[src_stride - 4]
                        + v4[src_stride - 3]
                        + v4[src_stride - 2]
                        + v4[2 * src_stride - 4]
                        + v4[2 * src_stride - 3]
                        + (unsigned int)v4[2 * src_stride - 2])) >> 16;
      dst_ptr[v5 + 2] = (10922
                       * (*(v4 - 1)
                        + *v4
                        + v4[src_stride - 1]
                        + v4[src_stride]
                        + v4[2 * src_stride - 1]
                        + (unsigned int)v4[2 * src_stride])) >> 16;
      v5 += 3;
      v4 += 8;
    }
    while ( (int)v5 < dst_width );
  }
}


// Address: 0x251f610 | Name: ScaleRowDown38_2_Box_C
void __fastcall ScaleRowDown38_2_Box_C(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  const uint8_t *v4; // rdi
  __int64 v5; // r9

  if ( dst_width > 0 )
  {
    v4 = src_ptr + 7;
    v5 = 0;
    do
    {
      dst_ptr[v5] = (10922
                   * (*(v4 - 7)
                    + *(v4 - 6)
                    + *(v4 - 5)
                    + v4[src_stride - 7]
                    + v4[src_stride - 6]
                    + (unsigned int)v4[src_stride - 5])) >> 16;
      dst_ptr[v5 + 1] = (10922
                       * (*(v4 - 4)
                        + *(v4 - 3)
                        + *(v4 - 2)
                        + v4[src_stride - 4]
                        + v4[src_stride - 3]
                        + (unsigned int)v4[src_stride - 2])) >> 16;
      dst_ptr[v5 + 2] = (*(v4 - 1) + *v4 + v4[src_stride - 1] + (unsigned int)v4[src_stride]) >> 2;
      v5 += 3;
      v4 += 8;
    }
    while ( (int)v5 < dst_width );
  }
}


// Address: 0x251f6d0 | Name: ScaleRowDown38_2_Box_16_C
void __fastcall ScaleRowDown38_2_Box_16_C(
        const uint16_t *src_ptr,
        ptrdiff_t src_stride,
        uint16_t *dst_ptr,
        int dst_width)
{
  const uint16_t *v4; // rdi
  __int64 v5; // r9

  if ( dst_width > 0 )
  {
    v4 = src_ptr + 7;
    v5 = 0;
    do
    {
      dst_ptr[v5] = (10922
                   * (*(v4 - 7)
                    + *(v4 - 6)
                    + *(v4 - 5)
                    + v4[src_stride - 7]
                    + v4[src_stride - 6]
                    + (unsigned int)v4[src_stride - 5])) >> 16;
      dst_ptr[v5 + 1] = (10922
                       * (*(v4 - 4)
                        + *(v4 - 3)
                        + *(v4 - 2)
                        + v4[src_stride - 4]
                        + v4[src_stride - 3]
                        + (unsigned int)v4[src_stride - 2])) >> 16;
      dst_ptr[v5 + 2] = (*(v4 - 1) + *v4 + v4[src_stride - 1] + (unsigned int)v4[src_stride]) >> 2;
      v5 += 3;
      v4 += 8;
    }
    while ( (int)v5 < dst_width );
  }
}


// Address: 0x251f790 | Name: ScaleAddRow_C
void __fastcall ScaleAddRow_C(const uint8_t *src_ptr, uint16_t *dst_ptr, int src_width)
{
  __int64 v3; // r8
  unsigned int v4; // r11d
  const uint8_t *v5; // rbx
  uint16_t *v6; // rcx
  unsigned int v7; // r10d

  if ( src_width < 2 )
  {
    if ( (src_width & 1) == 0 )
      return;
LABEL_10:
    *dst_ptr += *src_ptr;
    return;
  }
  v3 = (src_width - 2) & 0xFFFFFFFE;
  v4 = (unsigned int)(src_width - 2) >> 1;
  v5 = src_ptr;
  v6 = dst_ptr;
  if ( v4 )
  {
    v7 = (((_BYTE)v4 + 1) & 1) - 1 - v4;
    v5 = src_ptr;
    v6 = dst_ptr;
    do
    {
      *v6 += *v5;
      v6[1] += v5[1];
      v6[2] += v5[2];
      v6[3] += v5[3];
      v5 += 4;
      v6 += 4;
      v7 += 2;
    }
    while ( v7 );
  }
  if ( (((_BYTE)v4 + 1) & 1) != 0 )
  {
    *v6 += *v5;
    v6[1] += v5[1];
  }
  src_ptr += v3 + 2;
  dst_ptr += v3 + 2;
  if ( (src_width & 1) != 0 )
    goto LABEL_10;
}


// Address: 0x251f830 | Name: ScaleAddRow_16_C
void __fastcall ScaleAddRow_16_C(const uint16_t *src_ptr, uint32_t *dst_ptr, int src_width)
{
  __int64 v3; // r8
  unsigned int v4; // r11d
  const uint16_t *v5; // rbx
  uint32_t *v6; // rcx
  unsigned int v7; // r10d

  if ( src_width < 2 )
  {
    if ( (src_width & 1) == 0 )
      return;
LABEL_10:
    *dst_ptr += *src_ptr;
    return;
  }
  v3 = (src_width - 2) & 0xFFFFFFFE;
  v4 = (unsigned int)(src_width - 2) >> 1;
  v5 = src_ptr;
  v6 = dst_ptr;
  if ( v4 )
  {
    v7 = (((_BYTE)v4 + 1) & 1) - 1 - v4;
    v5 = src_ptr;
    v6 = dst_ptr;
    do
    {
      *v6 += *v5;
      v6[1] += v5[1];
      v6[2] += v5[2];
      v6[3] += v5[3];
      v5 += 4;
      v6 += 4;
      v7 += 2;
    }
    while ( v7 );
  }
  if ( (((_BYTE)v4 + 1) & 1) != 0 )
  {
    *v6 += *v5;
    v6[1] += v5[1];
  }
  src_ptr += v3 + 2;
  dst_ptr += v3 + 2;
  if ( (src_width & 1) != 0 )
    goto LABEL_10;
}


// Address: 0x251f8d0 | Name: ScaleARGBRowDown2_C
void __fastcall ScaleARGBRowDown2_C(const uint8_t *src_argb, ptrdiff_t src_stride, uint8_t *dst_argb, int dst_width)
{
  __int64 v4; // r8
  uint8_t *v5; // r14
  const uint8_t *v6; // rsi
  int v7; // r11d
  _DWORD *v8; // rsi
  int v9; // r8d
  __int64 v10; // rax

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_12:
    *(_DWORD *)dst_argb = *((_DWORD *)src_argb + 1);
    return;
  }
  v4 = (unsigned int)(dst_width - 2) >> 1;
  if ( (unsigned int)(dst_width - 2) >= 6 )
  {
    v7 = (((_BYTE)v4 + 1) & 3) - 1 - v4;
    v5 = dst_argb;
    v6 = src_argb;
    do
    {
      *(_DWORD *)v5 = *((_DWORD *)v6 + 1);
      *((_DWORD *)v5 + 1) = *((_DWORD *)v6 + 3);
      *((_DWORD *)v5 + 2) = *((_DWORD *)v6 + 5);
      *((_DWORD *)v5 + 3) = *((_DWORD *)v6 + 7);
      *((_DWORD *)v5 + 4) = *((_DWORD *)v6 + 9);
      *((_DWORD *)v5 + 5) = *((_DWORD *)v6 + 11);
      *((_DWORD *)v5 + 6) = *((_DWORD *)v6 + 13);
      *((_DWORD *)v5 + 7) = *((_DWORD *)v6 + 15);
      v6 += 64;
      v5 += 32;
      v7 += 4;
    }
    while ( v7 );
  }
  else
  {
    v5 = dst_argb;
    v6 = src_argb;
  }
  src_argb += 16 * ((unsigned int)(dst_width - 2) >> 1) + 16;
  dst_argb += 8 * v4 + 8;
  if ( (((_BYTE)v4 + 1) & 3) != 0 )
  {
    v8 = v6 + 12;
    v9 = ((_BYTE)v4 + 1) & 3;
    v10 = 0;
    do
    {
      *(_DWORD *)&v5[8 * v10] = *(v8 - 2);
      *(_DWORD *)&v5[8 * v10++ + 4] = *v8;
      v8 += 4;
    }
    while ( v9 != (_DWORD)v10 );
  }
  if ( (dst_width & 1) != 0 )
    goto LABEL_12;
}


// Address: 0x251f9c0 | Name: ScaleARGBRowDown2Linear_C
void __fastcall ScaleARGBRowDown2Linear_C(
        const uint8_t *src_argb,
        ptrdiff_t src_stride,
        uint8_t *dst_argb,
        int dst_width)
{
  __int64 v5; // rcx

  if ( dst_width > 0 )
  {
    v5 = 0;
    do
    {
      dst_argb[4 * v5] = (src_argb[8 * v5] + (unsigned int)src_argb[8 * v5 + 4] + 1) >> 1;
      dst_argb[4 * v5 + 1] = (src_argb[8 * v5 + 1] + (unsigned int)src_argb[8 * v5 + 5] + 1) >> 1;
      dst_argb[4 * v5 + 2] = (src_argb[8 * v5 + 2] + (unsigned int)src_argb[8 * v5 + 6] + 1) >> 1;
      dst_argb[4 * v5 + 3] = (src_argb[8 * v5 + 3] + (unsigned int)src_argb[8 * v5 + 7] + 1) >> 1;
      ++v5;
    }
    while ( dst_width != (_DWORD)v5 );
  }
}


// Address: 0x251fa30 | Name: ScaleARGBRowDown2Box_C
void __fastcall ScaleARGBRowDown2Box_C(const uint8_t *src_argb, ptrdiff_t src_stride, uint8_t *dst_argb, int dst_width)
{
  const uint8_t *v4; // r10
  const uint8_t *v5; // rdi
  __int64 v6; // rsi

  if ( dst_width > 0 )
  {
    v4 = &src_argb[src_stride + 7];
    v5 = src_argb + 7;
    v6 = 0;
    do
    {
      dst_argb[4 * v6] = (v4[8 * v6 - 3] + v5[8 * v6 - 7] + v5[8 * v6 - 3] + (unsigned int)v4[8 * v6 - 7] + 2) >> 2;
      dst_argb[4 * v6 + 1] = (v4[8 * v6 - 2] + v5[8 * v6 - 6] + v5[8 * v6 - 2] + (unsigned int)v4[8 * v6 - 6] + 2) >> 2;
      dst_argb[4 * v6 + 2] = (v4[8 * v6 - 1] + v5[8 * v6 - 5] + v5[8 * v6 - 1] + (unsigned int)v4[8 * v6 - 5] + 2) >> 2;
      dst_argb[4 * v6 + 3] = (v4[8 * v6] + v5[8 * v6 - 4] + v5[8 * v6] + (unsigned int)v4[8 * v6 - 4] + 2) >> 2;
      ++v6;
    }
    while ( dst_width != (_DWORD)v6 );
  }
}


// Address: 0x251fb00 | Name: ScaleARGBRowDownEven_C
void __fastcall ScaleARGBRowDownEven_C(
        const uint8_t *src_argb,
        ptrdiff_t src_stride,
        int src_stepx,
        uint8_t *dst_argb,
        int dst_width)
{
  __int64 v5; // r14
  __int64 v6; // r10
  __int64 v7; // rbp
  __int64 v8; // rdx
  uint8_t *v9; // rsi
  const uint8_t *v10; // rax
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r11
  __int64 v17; // r10
  __int64 v18; // r15
  int v19; // r14d
  __int64 v20; // r10
  int v21; // ebp
  __int64 v22; // rdx
  __int64 v23; // [rsp+0h] [rbp-70h]
  __int64 v24; // [rsp+10h] [rbp-60h]
  __int64 v25; // [rsp+18h] [rbp-58h]
  int v26; // [rsp+38h] [rbp-38h]

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_13:
    *(_DWORD *)dst_argb = *(_DWORD *)src_argb;
    return;
  }
  v5 = src_stepx;
  v6 = 2 * src_stepx;
  v7 = (unsigned int)(dst_width - 2) >> 1;
  v8 = v6 * (4 * v7 + 4);
  v26 = ((_BYTE)v7 + 1) & 3;
  if ( (unsigned int)(dst_width - 2) >= 6 )
  {
    v23 = v6 * (4 * v7 + 4);
    v11 = 4 * v5;
    v12 = 16 * v6;
    v13 = 4 * v6;
    v14 = 12 * v6;
    v10 = src_argb;
    v15 = 12 * v6 + 4 * v5;
    v16 = 8 * v6;
    v24 = v6;
    v17 = 4 * v5 + 8 * v6;
    v25 = v5;
    v18 = v13 + 4 * v5;
    v19 = (((_BYTE)v7 + 1) & 3) - 1 - v7;
    v9 = dst_argb;
    do
    {
      *(_DWORD *)v9 = *(_DWORD *)v10;
      *((_DWORD *)v9 + 1) = *(_DWORD *)&v10[v11];
      *((_DWORD *)v9 + 2) = *(_DWORD *)&v10[v13];
      *((_DWORD *)v9 + 3) = *(_DWORD *)&v10[v18];
      *((_DWORD *)v9 + 4) = *(_DWORD *)&v10[v16];
      *((_DWORD *)v9 + 5) = *(_DWORD *)&v10[v17];
      *((_DWORD *)v9 + 6) = *(_DWORD *)&v10[v14];
      *((_DWORD *)v9 + 7) = *(_DWORD *)&v10[v15];
      v9 += 32;
      v10 += v12;
      v19 += 4;
    }
    while ( v19 );
    v5 = v25;
    v6 = v24;
    v7 = (unsigned int)(dst_width - 2) >> 1;
    v8 = v23;
  }
  else
  {
    v9 = dst_argb;
    v10 = src_argb;
  }
  src_argb += v8;
  dst_argb += 8 * v7 + 8;
  if ( v26 )
  {
    v20 = 4 * v6;
    v21 = ((_BYTE)v7 + 1) & 3;
    v22 = 0;
    do
    {
      *(_DWORD *)&v9[8 * v22] = *(_DWORD *)v10;
      *(_DWORD *)&v9[8 * v22++ + 4] = *(_DWORD *)&v10[4 * v5];
      v10 += v20;
    }
    while ( v21 != (_DWORD)v22 );
  }
  if ( (dst_width & 1) != 0 )
    goto LABEL_13;
}


// Address: 0x251fc90 | Name: ScaleARGBRowDownEvenBox_C
void __fastcall ScaleARGBRowDownEvenBox_C(
        const uint8_t *src_argb,
        ptrdiff_t src_stride,
        int src_stepx,
        uint8_t *dst_argb,
        int dst_width)
{
  const uint8_t *v5; // rdi
  __int64 v6; // r11

  if ( dst_width > 0 )
  {
    v5 = src_argb + 7;
    v6 = 0;
    do
    {
      dst_argb[4 * v6] = (v5[src_stride - 3] + *(v5 - 7) + *(v5 - 3) + (unsigned int)v5[src_stride - 7] + 2) >> 2;
      dst_argb[4 * v6 + 1] = (v5[src_stride - 2] + *(v5 - 6) + *(v5 - 2) + (unsigned int)v5[src_stride - 6] + 2) >> 2;
      dst_argb[4 * v6 + 2] = (v5[src_stride - 1] + *(v5 - 5) + *(v5 - 1) + (unsigned int)v5[src_stride - 5] + 2) >> 2;
      dst_argb[4 * v6++ + 3] = (v5[src_stride] + *(v5 - 4) + *v5 + (unsigned int)v5[src_stride - 4] + 2) >> 2;
      v5 += 4 * src_stepx;
    }
    while ( dst_width != (_DWORD)v6 );
  }
}


// Address: 0x251fd50 | Name: ScaleARGBCols_C
void __fastcall ScaleARGBCols_C(uint8_t *dst_argb, const uint8_t *src_argb, int dst_width, int x, int dx_0)
{
  __int64 v5; // r11
  int v6; // r12d
  uint8_t *v7; // r13
  int v8; // ebx

  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_12:
    *(_DWORD *)dst_argb = *(_DWORD *)&src_argb[4 * (x >> 16)];
    return;
  }
  v5 = (unsigned int)(dst_width - 2) >> 1;
  if ( (_DWORD)v5 )
  {
    v6 = (((_BYTE)v5 + 1) & 1) - 1 - v5;
    v7 = dst_argb;
    v8 = x;
    do
    {
      *(_DWORD *)v7 = *(_DWORD *)&src_argb[4 * (v8 >> 16)];
      *((_DWORD *)v7 + 1) = *(_DWORD *)&src_argb[4 * ((v8 + dx_0) >> 16)];
      *((_DWORD *)v7 + 2) = *(_DWORD *)&src_argb[4 * ((2 * dx_0 + v8) >> 16)];
      *((_DWORD *)v7 + 3) = *(_DWORD *)&src_argb[4 * ((3 * dx_0 + v8) >> 16)];
      v8 += dx_0 + dx_0 + dx_0 + dx_0;
      v7 += 16;
      v6 += 2;
    }
    while ( v6 );
  }
  else
  {
    v7 = dst_argb;
    v8 = x;
  }
  dst_argb += 8 * v5 + 8;
  if ( (((_BYTE)v5 + 1) & 1) != 0 )
  {
    *(_DWORD *)v7 = *(_DWORD *)&src_argb[4 * (v8 >> 16)];
    *((_DWORD *)v7 + 1) = *(_DWORD *)&src_argb[4 * ((v8 + dx_0) >> 16)];
  }
  x += dx_0 * (dst_width & 0xFFFFFFFE);
  if ( (dst_width & 1) != 0 )
    goto LABEL_12;
}


// Address: 0x251fe60 | Name: ScaleARGBCols64_C
void __fastcall ScaleARGBCols64_C(uint8_t *dst_argb, const uint8_t *src_argb, int dst_width, int x32, int dx_0)
{
  __int64 v5; // r9
  __int64 v6; // r12
  __int64 v7; // r8
  int v8; // eax
  int v9; // r13d
  uint8_t *v10; // rcx
  __int64 v11; // rbp

  v5 = x32;
  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_12:
    *(_DWORD *)dst_argb = *(_DWORD *)&src_argb[4 * (v5 >> 16)];
    return;
  }
  v6 = dx_0;
  v7 = (unsigned int)(dst_width - 2) >> 1;
  v8 = ((_BYTE)v7 + 1) & 1;
  if ( (_DWORD)v7 )
  {
    v9 = v8 - 1 - v7;
    v10 = dst_argb;
    v11 = v5;
    do
    {
      *(_DWORD *)v10 = *(_DWORD *)&src_argb[4 * (v11 >> 16)];
      *((_DWORD *)v10 + 1) = *(_DWORD *)&src_argb[4 * ((v6 + v11) >> 16)];
      *((_DWORD *)v10 + 2) = *(_DWORD *)&src_argb[4 * ((2 * v6 + v11) >> 16)];
      *((_DWORD *)v10 + 3) = *(_DWORD *)&src_argb[4 * ((3 * v6 + v11) >> 16)];
      v11 += v6 + v6 + v6 + v6;
      v10 += 16;
      v9 += 2;
    }
    while ( v9 );
    v8 = ((_BYTE)v7 + 1) & 1;
  }
  else
  {
    v10 = dst_argb;
    v11 = v5;
  }
  dst_argb += 8 * v7 + 8;
  if ( v8 )
  {
    *(_DWORD *)v10 = *(_DWORD *)&src_argb[4 * (v11 >> 16)];
    *((_DWORD *)v10 + 1) = *(_DWORD *)&src_argb[4 * ((v11 + v6) >> 16)];
  }
  v5 += v6 * (((dst_width - 2) & 0xFFFFFFFE) + 2LL);
  if ( (dst_width & 1) != 0 )
    goto LABEL_12;
}


// Address: 0x251ff70 | Name: ScaleARGBColsUp2_C
void __fastcall ScaleARGBColsUp2_C(uint8_t *dst_argb, const uint8_t *src_argb, int dst_width, int x, int dx_0)
{
  __int64 v5; // r8
  uint8_t *v6; // rax
  const uint8_t *v7; // r11
  int v8; // r10d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // r8d
  __int64 v14; // rcx
  int v15; // r9d

  if ( dst_width >= 2 )
  {
    v5 = (unsigned int)(dst_width - 2) >> 1;
    if ( (unsigned int)(dst_width - 2) >= 6 )
    {
      v8 = (((_BYTE)v5 + 1) & 3) - 1 - v5;
      v6 = dst_argb;
      v7 = src_argb;
      do
      {
        v9 = *(_DWORD *)v7;
        *(_DWORD *)v6 = *(_DWORD *)v7;
        *((_DWORD *)v6 + 1) = v9;
        v10 = *((_DWORD *)v7 + 1);
        *((_DWORD *)v6 + 2) = v10;
        *((_DWORD *)v6 + 3) = v10;
        v11 = *((_DWORD *)v7 + 2);
        *((_DWORD *)v6 + 4) = v11;
        *((_DWORD *)v6 + 5) = v11;
        v12 = *((_DWORD *)v7 + 3);
        *((_DWORD *)v6 + 6) = v12;
        *((_DWORD *)v6 + 7) = v12;
        v7 += 16;
        v6 += 32;
        v8 += 4;
      }
      while ( v8 );
    }
    else
    {
      v6 = dst_argb;
      v7 = src_argb;
    }
    src_argb += 4 * v5 + 4;
    dst_argb += 8 * v5 + 8;
    if ( (((_BYTE)v5 + 1) & 3) != 0 )
    {
      v13 = ((_BYTE)v5 + 1) & 3;
      v14 = 0;
      do
      {
        v15 = *(_DWORD *)&v7[4 * v14];
        *(_DWORD *)&v6[8 * v14] = v15;
        *(_DWORD *)&v6[8 * v14++ + 4] = v15;
      }
      while ( v13 != (_DWORD)v14 );
    }
  }
  if ( (dst_width & 1) != 0 )
    *(_DWORD *)dst_argb = *(_DWORD *)src_argb;
}


// Address: 0x2520030 | Name: ScaleARGBFilterCols_C
void __fastcall ScaleARGBFilterCols_C(uint8_t *dst_argb, const uint8_t *src_argb, int dst_width, int x, int dx_0)
{
  __int64 v5; // r14
  int v6; // r11d
  int v7; // ebp
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  int v11; // r11d
  int v12; // r10d
  __int64 v13; // rax
  unsigned int v14; // r12d
  unsigned int v15; // r15d
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // r8d
  int v19; // r10d
  unsigned int v20; // esi
  unsigned int v21; // [rsp+0h] [rbp-4Ch]
  int v22; // [rsp+4h] [rbp-48h]
  int v23; // [rsp+8h] [rbp-44h]
  uint8_t *v24; // [rsp+Ch] [rbp-40h]
  char v25; // [rsp+14h] [rbp-38h]

  if ( dst_width >= 2 )
  {
    v23 = dst_width - 1;
    v25 = dst_width;
    v21 = dx_0 * (dst_width & 0xFFFFFFFE);
    v24 = &dst_argb[8 * ((unsigned int)(dst_width - 2) >> 1) + 8];
    v5 = 0;
    v22 = x;
    v6 = x;
    do
    {
      v7 = (unsigned __int16)v6 >> 9;
      v8 = v6 >> 16;
      v9 = *(_DWORD *)&src_argb[4 * v8];
      v10 = *(_DWORD *)&src_argb[4 * v8 + 4];
      *(_DWORD *)&dst_argb[4 * v5] = (2 * ((v7 ^ 0x7F) * BYTE1(v9) + v7 * BYTE1(v10))) & 0x1FF00
                                   | (((v7 ^ 0x7F) * BYTE2(v9) + v7 * BYTE2(v10)) << 9) & 0x1FF0000
                                   | ((((v7 ^ 0x7F) * HIBYTE(v9) + v7 * HIBYTE(v10)) & 0xFFFFFF80) << 17)
                                   | (((v7 ^ 0x7F) * (unsigned __int8)v9 + v7 * (unsigned int)(unsigned __int8)v10) >> 7);
      v11 = dx_0 + v6;
      v12 = (unsigned __int16)v11 >> 9;
      v13 = v11 >> 16;
      v14 = *(_DWORD *)&src_argb[4 * v13];
      v15 = *(_DWORD *)&src_argb[4 * v13 + 4];
      *(_DWORD *)&dst_argb[4 * v5 + 4] = (2 * ((v12 ^ 0x7F) * BYTE1(v14) + v12 * BYTE1(v15))) & 0x1FF00
                                       | (((v12 ^ 0x7F) * BYTE2(v14) + v12 * BYTE2(v15)) << 9) & 0x1FF0000
                                       | ((((v12 ^ 0x7F) * HIBYTE(v14) + v12 * HIBYTE(v15)) & 0xFFFFFF80) << 17)
                                       | (((v12 ^ 0x7F) * (unsigned __int8)v14 + v12
                                                                               * (unsigned int)(unsigned __int8)v15) >> 7);
      v6 = dx_0 + v11;
      v5 += 2;
    }
    while ( (int)v5 < v23 );
    x = v21 + v22;
    dst_argb = v24;
    LOBYTE(dst_width) = v25;
  }
  if ( (dst_width & 1) != 0 )
  {
    v16 = x >> 16;
    v17 = (unsigned __int16)x >> 9;
    v18 = *(_DWORD *)&src_argb[4 * v16];
    v19 = v17 ^ 0x7F;
    v20 = *(_DWORD *)&src_argb[4 * v16 + 4];
    *(_DWORD *)dst_argb = (2 * (v19 * BYTE1(v18) + v17 * BYTE1(v20))) & 0x1FF00
                        | ((v19 * BYTE2(v18) + v17 * BYTE2(v20)) << 9) & 0x1FF0000
                        | (((v19 * HIBYTE(v18) + v17 * HIBYTE(v20)) & 0xFFFFFF80) << 17)
                        | ((v19 * (unsigned __int8)v18 + v17 * (unsigned int)(unsigned __int8)v20) >> 7);
  }
}


// Address: 0x2520290 | Name: ScaleARGBFilterCols64_C
void __fastcall ScaleARGBFilterCols64_C(uint8_t *dst_argb, const uint8_t *src_argb, int dst_width, int x32, int dx_0)
{
  __int64 v5; // r11
  __int64 v6; // r14
  __int64 v7; // r15
  int v8; // ebp
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // r11
  int v17; // r9d
  unsigned int v18; // r12d
  unsigned int v19; // r10d
  __int64 v20; // rax
  int v21; // r11d
  unsigned int v22; // ecx
  int v23; // [rsp+0h] [rbp-54h]
  uint8_t *v24; // [rsp+4h] [rbp-50h]
  __int64 v25; // [rsp+Ch] [rbp-48h]
  char v26; // [rsp+14h] [rbp-40h]
  __int64 v27; // [rsp+1Ch] [rbp-38h]

  v5 = x32;
  if ( dst_width >= 2 )
  {
    v23 = dst_width - 1;
    v6 = dx_0;
    v26 = dst_width;
    v25 = dx_0 * (((dst_width - 2) & 0xFFFFFFFE) + 2LL);
    v24 = &dst_argb[8 * ((unsigned int)(dst_width - 2) >> 1) + 8];
    v7 = 0;
    v27 = x32;
    do
    {
      v8 = (unsigned __int16)v5 >> 9;
      v9 = *(_DWORD *)&src_argb[4 * (v5 >> 16) + 4];
      v10 = BYTE1(v9);
      v11 = (unsigned __int8)v9;
      v12 = v8 * HIBYTE(v9);
      v13 = v8 * BYTE2(v9);
      v14 = v8 * v10;
      v15 = v8 * v11;
      v8 ^= 0x7Fu;
      *(_DWORD *)&dst_argb[4 * v7] = (2 * (v8 * (unsigned __int8)BYTE1(*(_DWORD *)&src_argb[4 * (v5 >> 16)]) + v14))
                                   & 0x1FF00
                                   | ((v8 * (unsigned __int8)BYTE2(*(_DWORD *)&src_argb[4 * (v5 >> 16)]) + v13) << 9)
                                   & 0x1FF0000
                                   | (((v8 * HIBYTE(*(_DWORD *)&src_argb[4 * (v5 >> 16)]) + v12) & 0xFFFFFF80) << 17)
                                   | ((v8 * (unsigned int)(unsigned __int8)*(_DWORD *)&src_argb[4 * (v5 >> 16)] + v15) >> 7);
      v16 = v6 + v5;
      v17 = (unsigned __int16)v16 >> 9;
      v18 = *(_DWORD *)&src_argb[4 * (v16 >> 16)];
      v19 = *(_DWORD *)&src_argb[4 * (v16 >> 16) + 4];
      *(_DWORD *)&dst_argb[4 * v7 + 4] = (2 * ((v17 ^ 0x7F) * BYTE1(v18) + v17 * BYTE1(v19))) & 0x1FF00
                                       | (((v17 ^ 0x7F) * BYTE2(v18) + v17 * BYTE2(v19)) << 9) & 0x1FF0000
                                       | ((((v17 ^ 0x7F) * HIBYTE(v18) + v17 * HIBYTE(v19)) & 0xFFFFFF80) << 17)
                                       | (((v17 ^ 0x7F) * (unsigned __int8)v18 + v17
                                                                               * (unsigned int)(unsigned __int8)v19) >> 7);
      v5 = v6 + v16;
      v7 += 2;
    }
    while ( (int)v7 < v23 );
    v5 = v25 + v27;
    dst_argb = v24;
    LOBYTE(dst_width) = v26;
  }
  if ( (dst_width & 1) != 0 )
  {
    v20 = v5 >> 16;
    v21 = (unsigned __int16)v5 >> 9;
    v22 = *(_DWORD *)&src_argb[4 * v20];
    LODWORD(v20) = *(_DWORD *)&src_argb[4 * v20 + 4];
    *(_DWORD *)dst_argb = (2 * ((v21 ^ 0x7F) * BYTE1(v22) + v21 * BYTE1(v20))) & 0x1FF00
                        | (((v21 ^ 0x7F) * BYTE2(v22) + v21 * BYTE2(v20)) << 9) & 0x1FF0000
                        | ((((v21 ^ 0x7F) * HIBYTE(v22) + v21 * BYTE3(v20)) & 0xFFFFFF80) << 17)
                        | (((v21 ^ 0x7F) * (unsigned __int8)v22 + v21 * (unsigned int)(unsigned __int8)v20) >> 7);
  }
}


// Address: 0x25204f0 | Name: ScalePlaneVertical
void __fastcall ScalePlaneVertical(
        int src_height,
        int dst_width,
        int dst_height,
        int src_stride,
        int dst_stride,
        const uint8_t *src_argb,
        uint8_t *dst_argb,
        int x,
        int y,
        int dy,
        int bpp,
        FilterMode filtering)
{
  int v13; // ebx
  char inited; // al
  int v15; // r14d
  int v16; // r15d
  char v17; // bp
  void (__fastcall *v18)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // r9
  int v19; // r11d
  int v22; // ebp
  int v23; // r12d
  int v24; // r8d
  void (__fastcall *v25)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rbp
  void (__fastcall *v26)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // r15
  int v27; // r14d
  __int16 v28; // ax
  ptrdiff_t v29; // [rsp+0h] [rbp-48h]
  int v30; // [rsp+0h] [rbp-48h]
  const uint8_t *v32; // [rsp+8h] [rbp-40h]
  __int64 v33; // [rsp+10h] [rbp-38h]

  v13 = 0;
  if ( src_height > 1 )
    v13 = (src_height << 16) - 65537;
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v15 = dst_stride;
    v16 = src_stride;
    inited = InitCpuFlags();
    src_stride = v16;
    dst_stride = v15;
  }
  v17 = bpp * dst_width;
  if ( (inited & 0x40) != 0 )
  {
    if ( (v17 & 0xF) != 0 )
      v18 = InterpolateRow_Any_SSSE3;
    else
      v18 = InterpolateRow_SSSE3;
  }
  else
  {
    v18 = InterpolateRow_C;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_12;
  }
  else
  {
    v30 = dst_stride;
    v26 = v18;
    v27 = src_stride;
    v28 = InitCpuFlags();
    src_stride = v27;
    v18 = v26;
    dst_stride = v30;
    if ( (v28 & 0x400) == 0 )
    {
LABEL_12:
      if ( dst_height <= 0 )
        return;
      goto LABEL_13;
    }
  }
  if ( (v17 & 0x1F) != 0 )
  {
    v18 = InterpolateRow_Any_AVX2;
    if ( dst_height <= 0 )
      return;
  }
  else
  {
    v18 = InterpolateRow_AVX2;
    if ( dst_height <= 0 )
      return;
  }
LABEL_13:
  v19 = v13;
  v32 = &src_argb[bpp * (x >> 16)];
  v29 = src_stride;
  v33 = dst_stride;
  do
  {
    if ( y > v19 )
      y = v19;
    v22 = BYTE1(y);
    if ( filtering == FilterMode::kFilterNone )
      v22 = 0;
    v23 = v19;
    v24 = v22;
    v25 = v18;
    v18(dst_argb, &v32[(y >> 16) * (int)v29], v29, bpp * dst_width, v24);
    v19 = v23;
    v18 = v25;
    dst_argb += v33;
    y += dy;
    --dst_height;
  }
  while ( dst_height );
}


// Address: 0x2520670 | Name: ScalePlaneVertical_16
void __fastcall ScalePlaneVertical_16(
        int src_height,
        int dst_width,
        int dst_height,
        int src_stride,
        int dst_stride,
        const uint16_t *src_argb,
        uint16_t *dst_argb,
        int x,
        int y,
        int dy,
        int wpp,
        FilterMode filtering)
{
  int v12; // r12d
  int v13; // r14d
  ptrdiff_t v16; // r15
  int v17; // ebp
  __int64 v18; // [rsp+8h] [rbp-40h]
  const uint16_t *v19; // [rsp+10h] [rbp-38h]

  v12 = 0;
  if ( src_height > 1 )
    v12 = (src_height << 16) - 65537;
  if ( dst_height > 0 )
  {
    v13 = dst_height;
    v19 = &src_argb[wpp * (x >> 16)];
    v16 = src_stride;
    v18 = 2LL * dst_stride;
    do
    {
      if ( y > v12 )
        y = v12;
      v17 = BYTE1(y);
      if ( filtering == FilterMode::kFilterNone )
        v17 = 0;
      InterpolateRow_16_C(dst_argb, &v19[(y >> 16) * (int)v16], v16, wpp * dst_width, v17);
      y += dy;
      dst_argb = (uint16_t *)((char *)dst_argb + v18);
      --v13;
    }
    while ( v13 );
  }
}


// Address: 0x2520740 | Name: ScaleFilterReduce
FilterMode __fastcall ScaleFilterReduce(
        int src_width,
        int src_height,
        int dst_width,
        int dst_height,
        FilterMode filtering)
{
  int v5; // eax
  int v6; // esi
  bool v7; // di
  bool v8; // r9
  bool v9; // al

  v5 = -src_height;
  if ( -src_height < 1 )
    v5 = src_height;
  v6 = -src_width;
  if ( -src_width < 1 )
    v6 = src_width;
  if ( filtering == FilterMode::kFilterBilinear
    || filtering == FilterMode::kFilterBox && 2 * dst_width >= v6 && 2 * dst_height >= v5 )
  {
    v7 = v5 == 1;
    v8 = v5 == dst_height;
    v9 = 3 * dst_height == v5;
    filtering = FilterMode::kFilterNone;
    if ( v6 == 1 )
      return filtering;
    filtering = 2 - (v9 || v8 || v7);
    if ( filtering != FilterMode::kFilterLinear )
      return filtering;
    return v6 != 1 && v6 != dst_width && 3 * dst_width != v6;
  }
  if ( filtering == FilterMode::kFilterLinear )
    return v6 != 1 && v6 != dst_width && 3 * dst_width != v6;
  return filtering;
}


// Address: 0x25207e0 | Name: FixedDiv_C
int __fastcall FixedDiv_C(int num, int div)
{
  return ((__int64)num << 16) / div;
}


// Address: 0x25207f0 | Name: FixedDiv1_C
int __fastcall FixedDiv1_C(int num, int div)
{
  return (((__int64)num << 16) - 65537) / (div - 1);
}


// Address: 0x2520810 | Name: ScaleSlope
void __fastcall ScaleSlope(
        int src_width,
        int src_height,
        int dst_width,
        int dst_height,
        FilterMode filtering,
        int *x,
        int *y,
        int *dx_0,
        int *dy)
{
  int v11; // ebp
  int v12; // ebx
  int v13; // edi
  int v14; // eax
  int v15; // edi
  int v16; // ecx
  int v17; // edi
  int v18; // ecx
  int v19; // edi
  unsigned int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  int v25; // ecx
  int v26; // eax

  v11 = dst_width;
  if ( dst_width == 1 )
    v11 = src_width;
  if ( src_width <= 0x7FFF )
    v11 = dst_width;
  v12 = dst_height;
  if ( dst_height == 1 )
    v12 = src_height;
  if ( src_height <= 0x7FFF )
    v12 = dst_height;
  if ( filtering == FilterMode::kFilterLinear )
  {
    v15 = -src_width;
    if ( v15 < 1 )
      v15 = src_width;
    if ( v11 <= v15 )
    {
      v22 = FixedDiv_X86(v15, v11);
      *dx_0 = v22;
      if ( v22 < 0 )
        v16 = 0x8000 - (-v22 >> 1);
      else
        v16 = ((unsigned int)v22 >> 1) - 0x8000;
    }
    else
    {
      if ( v11 < 2 )
      {
LABEL_47:
        v26 = FixedDiv_X86(src_height, v12);
        *dy = v26;
        v14 = v26 >> 1;
        goto LABEL_48;
      }
      *dx_0 = FixedDiv1_X86(v15, v11);
      v16 = 0;
    }
    *x = v16;
    goto LABEL_47;
  }
  if ( filtering != FilterMode::kFilterBilinear )
  {
    if ( filtering == FilterMode::kFilterBox )
    {
      v13 = -src_width;
      if ( v13 < 1 )
        v13 = src_width;
      *dx_0 = FixedDiv_X86(v13, v11);
      *dy = FixedDiv_X86(src_height, v12);
      *x = 0;
      v14 = 0;
    }
    else
    {
      v19 = -src_width;
      if ( v19 < 1 )
        v19 = src_width;
      *dx_0 = FixedDiv_X86(v19, v11);
      *dy = FixedDiv_X86(src_height, v12);
      v20 = *dx_0;
      if ( *dx_0 < 0 )
        v21 = -((signed int)-v20 >> 1);
      else
        v21 = v20 >> 1;
      *x = v21;
      v24 = *dy;
      if ( *dy < 0 )
        v14 = -((signed int)-v24 >> 1);
      else
        v14 = v24 >> 1;
    }
    goto LABEL_48;
  }
  v17 = -src_width;
  if ( v17 < 1 )
    v17 = src_width;
  if ( v11 <= v17 )
  {
    v23 = FixedDiv_X86(v17, v11);
    *dx_0 = v23;
    if ( v23 < 0 )
      v18 = 0x8000 - (-v23 >> 1);
    else
      v18 = ((unsigned int)v23 >> 1) - 0x8000;
  }
  else
  {
    if ( v11 < 2 )
      goto LABEL_39;
    *dx_0 = FixedDiv1_X86(v17, v11);
    v18 = 0;
  }
  *x = v18;
LABEL_39:
  if ( v12 <= src_height )
  {
    v25 = FixedDiv_X86(src_height, v12);
    *dy = v25;
    if ( v25 < 0 )
      v14 = 0x8000 - (-v25 >> 1);
    else
      v14 = ((unsigned int)v25 >> 1) - 0x8000;
  }
  else
  {
    if ( v12 < 2 )
      goto LABEL_49;
    *dy = FixedDiv1_X86(src_height, v12);
    v14 = 0;
  }
LABEL_48:
  *y = v14;
LABEL_49:
  if ( src_width < 0 )
  {
    *x += *dx_0 * (v11 - 1);
    *dx_0 = -*dx_0;
  }
}


// Address: 0x2520a10 | Name: ScaleRowUp2_16_C
void __fastcall ScaleRowUp2_16_C(const uint16_t *src_ptr, ptrdiff_t src_stride, uint16_t *dst, int dst_width)
{
  uint16_t *v4; // r9
  const uint16_t *v5; // r11
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  int v9; // r14d
  uint16_t *v10; // rbx
  bool v11; // bp
  bool v12; // r12
  bool v13; // al
  bool v14; // bl
  __int64 v15; // r12
  const uint16_t *v16; // r13
  uint16_t *v17; // r8
  const uint16_t *v18; // rsi
  __int64 v19; // rbp
  __m128i si128; // xmm8
  __m128i v21; // xmm11
  __m128i v22; // xmm9
  __m128i v23; // xmm5
  __m128i v24; // xmm6
  __m128i v25; // xmm14
  __m128i v26; // xmm2
  __m128i v27; // xmm12
  __m128i v28; // xmm13
  __m128i v29; // xmm1
  __m128i v30; // xmm5
  __m128i v31; // xmm15
  __m128i v32; // xmm14
  __m128i v33; // xmm7
  __m128i v34; // xmm2
  __m128i v35; // xmm0
  __m128i v36; // xmm4
  __m128i v37; // xmm3
  __m128i v38; // xmm0
  __m128i v39; // xmm6
  __m128i v40; // xmm7
  __m128i v41; // xmm2
  __m128i v42; // xmm5
  __int64 v43; // rax
  int v44; // ebx
  int v45; // edx
  int v46; // r12d
  int v47; // ebp
  __int64 v48; // [rsp+0h] [rbp-48h]
  __int64 v49; // [rsp+8h] [rbp-40h]
  ptrdiff_t v50; // [rsp+10h] [rbp-38h]

  v4 = dst;
  v5 = &src_ptr[src_stride];
  if ( dst_width < 2 )
  {
    if ( (dst_width & 1) == 0 )
      return;
LABEL_15:
    *v4 = (v5[1] + 9 * *src_ptr + 3 * (src_ptr[1] + (unsigned int)*v5) + 8) >> 4;
    return;
  }
  v6 = (unsigned int)(dst_width - 2) >> 1;
  v7 = (dst_width - 2) & 0xFFFFFFFE;
  v8 = (unsigned int)(v6 + 1);
  v9 = 0;
  v50 = v6 + src_stride + 1;
  v49 = v6 + 1;
  v48 = v7 + 2;
  if ( (unsigned int)v8 < 8
    || (v10 = &dst[v7 + 2],
        v11 = &src_ptr[v6 + 2 + src_stride] > dst,
        v12 = v5 < v10,
        v13 = &src_ptr[v6 + 2] > dst,
        v14 = v10 > src_ptr,
        v12 && v11)
    || v14 && v13 )
  {
    v16 = src_ptr;
    v17 = dst;
LABEL_12:
    v43 = 0;
    do
    {
      v44 = v16[v43];
      v45 = v16[v43 + 1];
      v46 = v5[v43];
      v47 = v5[v43 + 1];
      v17[v43 * 2] = (unsigned int)(v47 + 9 * v44 + 3 * (v46 + v45) + 8) >> 4;
      v17[v43 * 2 + 1] = (unsigned int)(v46 + 9 * v45 + 3 * (v44 + v47) + 8) >> 4;
      ++v43;
    }
    while ( v9 + (int)(v43 * 2) < dst_width - 1 );
    goto LABEL_14;
  }
  v15 = (unsigned int)v8 & 0xFFFFFFF8;
  v16 = &src_ptr[v15];
  v17 = &dst[2 * v15];
  v5 += v15;
  v9 = 2 * v15;
  v18 = &src_ptr[src_stride + 1];
  v19 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E6D60);
  v21 = _mm_load_si128((const __m128i *)&xmmword_3EAD80);
  v22 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
  do
  {
    v23 = _mm_loadu_si128((const __m128i *)&src_ptr[v19]);
    v24 = _mm_loadu_si128((const __m128i *)&src_ptr[v19 + 1]);
    v25 = _mm_loadu_si128((const __m128i *)&v18[v19 - 1]);
    v26 = _mm_loadu_si128((const __m128i *)&v18[v19]);
    v27 = _mm_unpackhi_epi16(v23, (__m128i)0LL);
    v28 = _mm_unpacklo_epi16(v23, (__m128i)0LL);
    v29 = _mm_mulhi_epu16(v23, si128);
    v30 = _mm_mullo_epi16(v23, si128);
    v31 = _mm_unpackhi_epi16(v25, (__m128i)0LL);
    v32 = _mm_unpacklo_epi16(v25, (__m128i)0LL);
    v33 = _mm_unpacklo_epi16(v26, (__m128i)0LL);
    v34 = _mm_unpackhi_epi16(v26, (__m128i)0LL);
    v35 = _mm_add_epi32(_mm_unpacklo_epi16(v24, (__m128i)0LL), v32);
    v36 = _mm_add_epi32(_mm_unpackhi_epi16(v24, (__m128i)0LL), v31);
    v37 = _mm_packs_epi32(
            _mm_srai_epi32(
              _mm_slli_epi32(
                _mm_srli_epi32(
                  _mm_add_epi32(
                    _mm_add_epi32(_mm_add_epi32(_mm_unpacklo_epi16(v30, v29), v33), v22),
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v35, v21), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v35, 245), v21), 232))),
                  4u),
                0x10u),
              0x10u),
            _mm_srai_epi32(
              _mm_slli_epi32(
                _mm_srli_epi32(
                  _mm_add_epi32(
                    _mm_add_epi32(_mm_add_epi32(_mm_unpackhi_epi16(v30, v29), v34), v22),
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v36, v21), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v36, 245), v21), 232))),
                  4u),
                0x10u),
              0x10u));
    v38 = _mm_mulhi_epu16(v24, si128);
    v39 = _mm_mullo_epi16(v24, si128);
    v40 = _mm_add_epi32(v33, v28);
    v41 = _mm_add_epi32(v34, v27);
    v42 = _mm_packs_epi32(
            _mm_srai_epi32(
              _mm_slli_epi32(
                _mm_srli_epi32(
                  _mm_add_epi32(
                    _mm_add_epi32(_mm_add_epi32(_mm_unpacklo_epi16(v39, v38), v32), v22),
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v40, v21), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v40, 245), v21), 232))),
                  4u),
                0x10u),
              0x10u),
            _mm_srai_epi32(
              _mm_slli_epi32(
                _mm_srli_epi32(
                  _mm_add_epi32(
                    _mm_add_epi32(_mm_add_epi32(_mm_unpackhi_epi16(v39, v38), v31), v22),
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v41, v21), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v41, 245), v21), 232))),
                  4u),
                0x10u),
              0x10u));
    *(__m128i *)&dst[2 * v19 + 8] = _mm_unpackhi_epi16(v37, v42);
    *(__m128i *)&dst[2 * v19] = _mm_unpacklo_epi16(v37, v42);
    v19 += 8;
  }
  while ( v15 != v19 );
  if ( v15 != v8 )
    goto LABEL_12;
LABEL_14:
  v5 = &src_ptr[v50];
  src_ptr += v49;
  v4 += v48;
  if ( (dst_width & 1) != 0 )
    goto LABEL_15;
}


