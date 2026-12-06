// Address: 0x251bad0 | Name: ScaleRowDown2_Any_SSSE3
void __fastcall ScaleRowDown2_Any_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 0xF;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown2_SSSE3(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown2_C(&src_ptr[2 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251bb30 | Name: ScaleRowDown2Linear_Any_SSSE3
void __fastcall ScaleRowDown2Linear_Any_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 0xF;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown2Linear_SSSE3(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown2Linear_C(&src_ptr[2 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251bb90 | Name: ScaleRowDown2Box_Any_SSSE3
void __fastcall ScaleRowDown2Box_Any_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 0xF;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown2Box_SSSE3(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown2Box_C(&src_ptr[2 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251bbf0 | Name: ScaleRowDown2Box_Odd_SSSE3
void __fastcall ScaleRowDown2Box_Odd_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = ((_BYTE)dst_width - 1) & 0xF;
  v6 = dst_width - 1 - v5;
  if ( dst_width - 1 > v5 )
    ScaleRowDown2Box_SSSE3(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown2Box_Odd_C(&src_ptr[2 * v6], src_stride, &dst_ptr[v6], v5 + 1);
}


// Address: 0x251bc50 | Name: ScaleRowDown2_Any_AVX2
void __fastcall ScaleRowDown2_Any_AVX2(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 0x1F;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown2_AVX2(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown2_C(&src_ptr[2 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251bcb0 | Name: ScaleRowDown2Linear_Any_AVX2
void __fastcall ScaleRowDown2Linear_Any_AVX2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 0x1F;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown2Linear_AVX2(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown2Linear_C(&src_ptr[2 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251bd10 | Name: ScaleRowDown2Box_Any_AVX2
void __fastcall ScaleRowDown2Box_Any_AVX2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 0x1F;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown2Box_AVX2(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown2Box_C(&src_ptr[2 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251bd70 | Name: ScaleRowDown2Box_Odd_AVX2
void __fastcall ScaleRowDown2Box_Odd_AVX2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = ((_BYTE)dst_width - 1) & 0x1F;
  v6 = dst_width - 1 - v5;
  if ( dst_width - 1 > v5 )
    ScaleRowDown2Box_AVX2(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown2Box_Odd_C(&src_ptr[2 * v6], src_stride, &dst_ptr[v6], v5 + 1);
}


// Address: 0x251bdd0 | Name: ScaleRowDown4_Any_SSSE3
void __fastcall ScaleRowDown4_Any_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 7;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown4_SSSE3(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown4_C(&src_ptr[4 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251be30 | Name: ScaleRowDown4Box_Any_SSSE3
void __fastcall ScaleRowDown4Box_Any_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 7;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown4Box_SSSE3(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown4Box_C(&src_ptr[4 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251be90 | Name: ScaleRowDown4_Any_AVX2
void __fastcall ScaleRowDown4_Any_AVX2(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 0xF;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown4_AVX2(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown4_C(&src_ptr[4 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251bef0 | Name: ScaleRowDown4Box_Any_AVX2
void __fastcall ScaleRowDown4Box_Any_AVX2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 0xF;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleRowDown4Box_AVX2(src_ptr, src_stride, dst_ptr, v6);
  ScaleRowDown4Box_C(&src_ptr[4 * v6], src_stride, &dst_ptr[v6], v5);
}


// Address: 0x251bf50 | Name: ScaleRowDown34_Any_SSSE3
void __fastcall ScaleRowDown34_Any_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  int v5; // ebp
  unsigned int v6; // r12d

  v5 = 24 * (dst_width / 0x18u);
  v6 = dst_width % 0x18u;
  if ( v5 > 0 )
    ScaleRowDown34_SSSE3(src_ptr, src_stride, dst_ptr, v5);
  ScaleRowDown34_C(&src_ptr[4 * v5 / 3], src_stride, &dst_ptr[v5], v6);
}


// Address: 0x251bfe0 | Name: ScaleRowDown34_0_Box_Any_SSSE3
void __fastcall ScaleRowDown34_0_Box_Any_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  unsigned int v6; // r12d

  v5 = 24 * (dst_width / 0x18u);
  v6 = dst_width % 0x18u;
  if ( v5 > 0 )
    ScaleRowDown34_0_Box_SSSE3(src_ptr, src_stride, dst_ptr, v5);
  ScaleRowDown34_0_Box_C(&src_ptr[4 * v5 / 3], src_stride, &dst_ptr[v5], v6);
}


// Address: 0x251c070 | Name: ScaleRowDown34_1_Box_Any_SSSE3
void __fastcall ScaleRowDown34_1_Box_Any_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  unsigned int v6; // r12d

  v5 = 24 * (dst_width / 0x18u);
  v6 = dst_width % 0x18u;
  if ( v5 > 0 )
    ScaleRowDown34_1_Box_SSSE3(src_ptr, src_stride, dst_ptr, v5);
  ScaleRowDown34_1_Box_C(&src_ptr[4 * v5 / 3], src_stride, &dst_ptr[v5], v6);
}


// Address: 0x251c100 | Name: ScaleRowDown38_Any_SSSE3
void __fastcall ScaleRowDown38_Any_SSSE3(const uint8_t *src_ptr, ptrdiff_t src_stride, uint8_t *dst_ptr, int dst_width)
{
  int v5; // ebp
  unsigned int v6; // r12d

  v5 = 12 * (dst_width / 0xCu);
  v6 = dst_width % 0xCu;
  if ( v5 > 0 )
    ScaleRowDown38_SSSE3(src_ptr, src_stride, dst_ptr, v5);
  ScaleRowDown38_C(&src_ptr[8 * v5 / 3], src_stride, &dst_ptr[v5], v6);
}


// Address: 0x251c190 | Name: ScaleRowDown38_3_Box_Any_SSSE3
void __fastcall ScaleRowDown38_3_Box_Any_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  unsigned int v6; // r12d

  v5 = 6 * (dst_width / 6u);
  v6 = dst_width % 6u;
  if ( v5 > 0 )
    ScaleRowDown38_3_Box_SSSE3(src_ptr, src_stride, dst_ptr, v5);
  ScaleRowDown38_3_Box_C(&src_ptr[8 * v5 / 3], src_stride, &dst_ptr[v5], v6);
}


// Address: 0x251c210 | Name: ScaleRowDown38_2_Box_Any_SSSE3
void __fastcall ScaleRowDown38_2_Box_Any_SSSE3(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  unsigned int v6; // r12d

  v5 = 6 * (dst_width / 6u);
  v6 = dst_width % 6u;
  if ( v5 > 0 )
    ScaleRowDown38_2_Box_SSSE3(src_ptr, src_stride, dst_ptr, v5);
  ScaleRowDown38_2_Box_C(&src_ptr[8 * v5 / 3], src_stride, &dst_ptr[v5], v6);
}


// Address: 0x251c290 | Name: ScaleARGBRowDown2_Any_SSE2
void __fastcall ScaleARGBRowDown2_Any_SSE2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 3;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleARGBRowDown2_SSE2(src_ptr, src_stride, dst_ptr, v6);
  ScaleARGBRowDown2_C(&src_ptr[8 * v6], src_stride, &dst_ptr[4 * v6], v5);
}


// Address: 0x251c2f0 | Name: ScaleARGBRowDown2Linear_Any_SSE2
void __fastcall ScaleARGBRowDown2Linear_Any_SSE2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 3;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleARGBRowDown2Linear_SSE2(src_ptr, src_stride, dst_ptr, v6);
  ScaleARGBRowDown2Linear_C(&src_ptr[8 * v6], src_stride, &dst_ptr[4 * v6], v5);
}


// Address: 0x251c350 | Name: ScaleARGBRowDown2Box_Any_SSE2
void __fastcall ScaleARGBRowDown2Box_Any_SSE2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v5; // ebp
  int v6; // ebx

  v5 = dst_width & 3;
  v6 = dst_width - v5;
  if ( dst_width > v5 )
    ScaleARGBRowDown2Box_SSE2(src_ptr, src_stride, dst_ptr, v6);
  ScaleARGBRowDown2Box_C(&src_ptr[8 * v6], src_stride, &dst_ptr[4 * v6], v5);
}


// Address: 0x251c3b0 | Name: ScaleARGBRowDownEven_Any_SSE2
void __fastcall ScaleARGBRowDownEven_Any_SSE2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        int src_stepx,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v7; // r12d
  unsigned int v8; // ebp

  v7 = dst_width & 3;
  v8 = dst_width & 0xFFFFFFFC;
  if ( dst_width >= 0 && (dst_width & 0xFFFFFFFC) != 0 )
    ScaleARGBRowDownEven_SSE2(src_ptr, src_stride, src_stepx, dst_ptr, v8);
  ScaleARGBRowDownEven_C(&src_ptr[4 * v8 * src_stepx], src_stride, src_stepx, &dst_ptr[4 * v8], v7);
}


// Address: 0x251c430 | Name: ScaleARGBRowDownEvenBox_Any_SSE2
void __fastcall ScaleARGBRowDownEvenBox_Any_SSE2(
        const uint8_t *src_ptr,
        ptrdiff_t src_stride,
        int src_stepx,
        uint8_t *dst_ptr,
        int dst_width)
{
  int v7; // r12d
  unsigned int v8; // ebp

  v7 = dst_width & 3;
  v8 = dst_width & 0xFFFFFFFC;
  if ( dst_width >= 0 && (dst_width & 0xFFFFFFFC) != 0 )
    ScaleARGBRowDownEvenBox_SSE2(src_ptr, src_stride, src_stepx, dst_ptr, v8);
  ScaleARGBRowDownEvenBox_C(&src_ptr[4 * v8 * src_stepx], src_stride, src_stepx, &dst_ptr[4 * v8], v7);
}


// Address: 0x251c4b0 | Name: ScaleAddRow_Any_SSE2
void __fastcall ScaleAddRow_Any_SSE2(const uint8_t *src_ptr, uint16_t *dst_ptr, int src_width)
{
  char v3; // r15
  unsigned int v4; // ebp

  v3 = src_width;
  v4 = src_width & 0xFFFFFFF0;
  if ( src_width >= 0 && (src_width & 0xFFFFFFF0) != 0 )
    ScaleAddRow_SSE2(src_ptr, dst_ptr, v4);
  ScaleAddRow_C(&src_ptr[v4], &dst_ptr[v4], v3 & 0xF);
}


// Address: 0x251c500 | Name: ScaleAddRow_Any_AVX2
void __fastcall ScaleAddRow_Any_AVX2(const uint8_t *src_ptr, uint16_t *dst_ptr, int src_width)
{
  char v3; // r15
  unsigned int v4; // ebp

  v3 = src_width;
  v4 = src_width & 0xFFFFFFE0;
  if ( src_width >= 0 && (src_width & 0xFFFFFFE0) != 0 )
    ScaleAddRow_AVX2(src_ptr, dst_ptr, v4);
  ScaleAddRow_C(&src_ptr[v4], &dst_ptr[v4], v3 & 0x1F);
}


