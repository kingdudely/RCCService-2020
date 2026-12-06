// Address: 0x2518b10 | Name: ScalePlaneBilinearDown
void __fastcall ScalePlaneBilinearDown(
        int src_width,
        int src_height,
        int dst_width,
        int dst_height,
        int src_stride,
        int dst_stride,
        const uint8_t *src_ptr,
        uint8_t *dst_ptr,
        FilterMode filtering)
{
  int v9; // eax
  void (__fastcall *v12)(uint8_t *, const uint8_t *, int, int, int); // rax
  void (__fastcall *v13)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rax
  void (__fastcall *v14)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rax
  char inited; // al
  int v16; // ebp
  void (__fastcall *v17)(uint8_t *, const uint8_t *, int, int, int); // rcx
  void (__fastcall *v18)(uint8_t *, const uint8_t *, int, int, int); // rax
  int v19; // eax
  unsigned __int64 v21; // r13
  __int64 v22; // r12
  ptrdiff_t v23; // r15
  const uint8_t *v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // r8
  uint8_t *v27; // rdi
  int v28; // [rsp+4h] [rbp-64h] BYREF
  int v29; // [rsp+8h] [rbp-60h]
  int v30; // [rsp+Ch] [rbp-5Ch]
  int v31; // [rsp+10h] [rbp-58h] BYREF
  int v32; // [rsp+14h] [rbp-54h] BYREF
  void (__fastcall *v33)(uint8_t *, const uint8_t *, int, int, int); // [rsp+18h] [rbp-50h]
  void (__fastcall *v34)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // [rsp+20h] [rbp-48h]
  int v35; // [rsp+28h] [rbp-40h]
  int dy; // [rsp+2Ch] [rbp-3Ch] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  v9 = -src_width;
  if ( -src_width < 1 )
    v9 = src_width;
  v29 = v9;
  v35 = src_stride;
  v30 = dst_width;
  v32 = 0;
  v28 = 0;
  v31 = 0;
  dy = 0;
  ptr = malloc(src_width + 63);
  if ( src_width <= 0x7FFF )
    v12 = ScaleFilterCols_C;
  else
    v12 = ScaleFilterCols64_C;
  v33 = v12;
  ScaleSlope(src_width, src_height, v30, dst_height, filtering, &v32, &v28, &v31, &dy);
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x40) == 0 )
    {
LABEL_8:
      v13 = InterpolateRow_C;
      goto LABEL_13;
    }
  }
  else if ( (InitCpuFlags() & 0x40) == 0 )
  {
    goto LABEL_8;
  }
  if ( (v29 & 0xF) != 0 )
    v13 = InterpolateRow_Any_SSSE3;
  else
    v13 = InterpolateRow_SSSE3;
LABEL_13:
  v34 = v13;
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_21;
  }
  else if ( (InitCpuFlags() & 0x400) == 0 )
  {
    goto LABEL_21;
  }
  if ( (v29 & 0x1F) != 0 )
    v14 = InterpolateRow_Any_AVX2;
  else
    v14 = InterpolateRow_AVX2;
  v34 = v14;
LABEL_21:
  inited = cpu_info_;
  if ( !cpu_info_ )
    inited = InitCpuFlags();
  v16 = (src_height << 16) - 0x10000;
  v17 = v33;
  if ( (inited & 0x40) != 0 )
    v17 = ScaleFilterCols_SSSE3;
  v18 = v33;
  if ( v29 < 0x8000 )
    v18 = v17;
  v33 = v18;
  v19 = v28;
  if ( v28 > v16 )
  {
    v28 = (src_height << 16) - 0x10000;
    v19 = v28;
  }
  if ( dst_height > 0 )
  {
    v21 = ((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL;
    v22 = dst_stride;
    v23 = v35;
    do
    {
      v24 = &src_ptr[v35 * (v19 >> 16)];
      if ( filtering == FilterMode::kFilterLinear )
      {
        v25 = (unsigned int)v32;
        v26 = (unsigned int)v31;
        v27 = dst_ptr;
      }
      else
      {
        v34((uint8_t *)v21, v24, v23, v29, BYTE1(v19));
        v25 = (unsigned int)v32;
        v26 = (unsigned int)v31;
        v27 = dst_ptr;
        v24 = (const uint8_t *)v21;
      }
      v33(v27, v24, v30, v25, v26);
      dst_ptr += v22;
      v19 = dy + v28;
      if ( dy + v28 > v16 )
        v19 = v16;
      v28 = v19;
      --dst_height;
    }
    while ( dst_height );
  }
  free(ptr);
}


// Address: 0x2518d40 | Name: ScalePlaneBilinearDown_16
void __fastcall ScalePlaneBilinearDown_16(
        int src_width,
        int src_height,
        int dst_width,
        int dst_height,
        int src_stride,
        int dst_stride,
        const uint16_t *src_ptr,
        uint16_t *dst_ptr,
        FilterMode filtering)
{
  int v9; // eax
  int v11; // r13d
  void (__fastcall *v12)(uint16_t *, const uint16_t *, int, int, int); // r15
  int v13; // eax
  uint16_t *v15; // r14
  __int64 v16; // rbp
  __int64 v17; // rbp
  const uint16_t *v18; // rsi
  int v19; // ecx
  int v20; // r8d
  uint16_t *v21; // rdi
  int v22; // [rsp+8h] [rbp-60h] BYREF
  int v23; // [rsp+Ch] [rbp-5Ch]
  int v24; // [rsp+10h] [rbp-58h] BYREF
  int x32; // [rsp+14h] [rbp-54h] BYREF
  int v26; // [rsp+18h] [rbp-50h]
  int dy; // [rsp+1Ch] [rbp-4Ch] BYREF
  ptrdiff_t v28; // [rsp+20h] [rbp-48h]
  int width; // [rsp+2Ch] [rbp-3Ch]
  void *ptr; // [rsp+30h] [rbp-38h]

  v9 = -src_width;
  if ( -src_width < 1 )
    v9 = src_width;
  width = v9;
  LODWORD(v28) = dst_stride;
  v26 = src_stride;
  v23 = dst_width;
  x32 = 0;
  v22 = 0;
  v24 = 0;
  dy = 0;
  ptr = malloc(2 * src_width + 63);
  v11 = (src_height << 16) - 0x10000;
  if ( src_width <= 0x7FFF )
    v12 = ScaleFilterCols_16_C;
  else
    v12 = ScaleFilterCols64_16_C;
  ScaleSlope(src_width, src_height, v23, dst_height, filtering, &x32, &v22, &v24, &dy);
  v13 = v22;
  if ( v22 > v11 )
  {
    v22 = (src_height << 16) - 0x10000;
    v13 = v22;
  }
  if ( dst_height > 0 )
  {
    v15 = (uint16_t *)(((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL);
    v16 = (int)v28;
    v28 = v26;
    v17 = 2 * v16;
    do
    {
      v18 = &src_ptr[v26 * (v13 >> 16)];
      if ( filtering == FilterMode::kFilterLinear )
      {
        v19 = x32;
        v20 = v24;
        v21 = dst_ptr;
      }
      else
      {
        InterpolateRow_16_C(v15, v18, v28, width, BYTE1(v13));
        v19 = x32;
        v20 = v24;
        v21 = dst_ptr;
        v18 = v15;
      }
      v12(v21, v18, v23, v19, v20);
      v13 = dy + v22;
      if ( dy + v22 > v11 )
        v13 = v11;
      v22 = v13;
      dst_ptr = (uint16_t *)((char *)dst_ptr + v17);
      --dst_height;
    }
    while ( dst_height );
  }
  free(ptr);
}


// Address: 0x2518ee0 | Name: ScalePlaneBilinearUp
void __fastcall ScalePlaneBilinearUp(
        int src_width,
        int src_height,
        __int64 dst_width,
        int dst_height,
        int src_stride,
        int dst_stride,
        const uint8_t *src_ptr,
        uint8_t *dst_ptr,
        FilterMode filtering)
{
  int v10; // r13d
  int v11; // r12d
  void (__fastcall *v12)(uint8_t *, const uint8_t *, int, int, int); // r14
  void (__fastcall *v13)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rax
  void (__fastcall *v14)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rax
  void (__fastcall *v15)(uint8_t *, const uint8_t *, int, int, int); // rbp
  char inited; // al
  void (__fastcall *v17)(uint8_t *, const uint8_t *, int, int, int); // rcx
  int v18; // r12d
  void (__fastcall *v19)(uint8_t *, const uint8_t *, int, int, int); // rax
  int v20; // r14d
  int v21; // r14d
  const uint8_t *v22; // rbp
  unsigned int v23; // r15d
  __int64 v24; // rbx
  unsigned __int64 v25; // r12
  __int64 v26; // rdx
  void (__fastcall *v27)(uint8_t *, const uint8_t *, int, int, int); // r15
  const uint8_t *v28; // rsi
  const uint8_t *v30; // rbx
  int v31; // eax
  int v32; // r15d
  ptrdiff_t v33; // rdx
  __int64 v34; // r8
  int v35; // [rsp+Ch] [rbp-8Ch] BYREF
  int v36; // [rsp+10h] [rbp-88h]
  int v37; // [rsp+14h] [rbp-84h] BYREF
  int v38[2]; // [rsp+18h] [rbp-80h]
  int v39; // [rsp+20h] [rbp-78h] BYREF
  int v40; // [rsp+24h] [rbp-74h]
  void (__fastcall *v41)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // [rsp+28h] [rbp-70h]
  __int64 v42; // [rsp+30h] [rbp-68h]
  int dy; // [rsp+3Ch] [rbp-5Ch] BYREF
  __int64 v44; // [rsp+40h] [rbp-58h]
  __int64 v45; // [rsp+48h] [rbp-50h]
  const uint8_t *v46; // [rsp+50h] [rbp-48h]
  void (__fastcall *v47)(uint8_t *, const uint8_t *, int, int, int); // [rsp+58h] [rbp-40h]
  void *ptr; // [rsp+60h] [rbp-38h]

  v40 = dst_stride;
  v10 = dst_height;
  *(_QWORD *)v38 = dst_width;
  v11 = -src_width;
  if ( -src_width < 1 )
    v11 = src_width;
  v37 = 0;
  v35 = 0;
  v39 = 0;
  dy = 0;
  if ( filtering )
    v12 = ScaleFilterCols_C;
  else
    v12 = ScaleCols_C;
  ScaleSlope(src_width, src_height, v38[0], dst_height, filtering, &v37, &v35, &v39, &dy);
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x40) == 0 )
    {
LABEL_8:
      v13 = InterpolateRow_C;
      goto LABEL_13;
    }
  }
  else if ( (InitCpuFlags() & 0x40) == 0 )
  {
    goto LABEL_8;
  }
  if ( (v38[0] & 0xF) != 0 )
    v13 = InterpolateRow_Any_SSSE3;
  else
    v13 = InterpolateRow_SSSE3;
LABEL_13:
  v41 = v13;
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_21;
  }
  else if ( (InitCpuFlags() & 0x400) == 0 )
  {
    goto LABEL_21;
  }
  if ( (v38[0] & 0x1F) != 0 )
    v14 = InterpolateRow_Any_AVX2;
  else
    v14 = InterpolateRow_AVX2;
  v41 = v14;
LABEL_21:
  LODWORD(v42) = src_height;
  v36 = src_height << 16;
  v15 = v12;
  if ( filtering )
    v15 = ScaleFilterCols64_C;
  v36 -= 0x10000;
  if ( v11 <= 0x7FFF )
    v15 = v12;
  if ( filtering )
  {
    inited = cpu_info_;
    if ( !cpu_info_ )
      inited = InitCpuFlags();
    v17 = v15;
    if ( (inited & 0x40) != 0 )
      v17 = ScaleFilterCols_SSSE3;
    if ( v11 < 0x8000 )
      v15 = v17;
  }
  else
  {
    v18 = 2 * v11;
    v19 = v12;
    if ( v37 < 0x8000 )
      v19 = ScaleColsUp2_C;
    if ( v18 == v38[0] )
      v12 = v19;
    v15 = v12;
  }
  v47 = v15;
  v46 = src_ptr;
  v20 = v35;
  if ( v35 > v36 )
  {
    v20 = v36;
    v35 = v36;
  }
  v21 = v20 >> 16;
  v22 = &src_ptr[src_stride * v21];
  v23 = v38[0];
  LODWORD(v44) = src_stride;
  v24 = (v38[0] + 31) & 0xFFFFFFE0;
  ptr = malloc((2 * v38[0] + 62) | 0x3F);
  v25 = ((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL;
  v26 = v23;
  v27 = v47;
  v47((uint8_t *)v25, v22, v26, v37, v39);
  v45 = (int)v44;
  v28 = &v22[(int)v44];
  if ( (int)v42 <= 1 )
    v28 = v22;
  v42 = v24;
  v27((uint8_t *)(v25 + (int)v24), v28, *(_QWORD *)v38, v37, v39);
  if ( v10 > 0 )
  {
    v30 = &v28[v45];
    v44 = v40;
    v40 = v36 >> 16;
    v46 += (v36 >> 16) * (int)v45;
    v31 = v35;
    do
    {
      v32 = v31 >> 16;
      if ( v31 >> 16 != v21 )
      {
        if ( v31 > v36 )
        {
          v35 = v36;
          v32 = v40;
          v30 = v46;
        }
        if ( v32 != v21 )
        {
          v47((uint8_t *)v25, v30, *(_QWORD *)v38, v37, v39);
          v25 += (int)v42;
          v42 = (unsigned int)-(int)v42;
          v30 += v45;
          v21 = v32;
        }
      }
      if ( filtering == FilterMode::kFilterLinear )
      {
        v33 = 0;
        v34 = 0;
      }
      else
      {
        v34 = BYTE1(v35);
        v33 = (int)v42;
      }
      v41(dst_ptr, (const uint8_t *)v25, v33, *(_QWORD *)v38, v34);
      dst_ptr += v44;
      v31 = dy + v35;
      v35 += dy;
      --v10;
    }
    while ( v10 );
  }
  free(ptr);
}


// Address: 0x2519240 | Name: ScalePlaneBilinearUp_16
void __fastcall ScalePlaneBilinearUp_16(
        int src_width,
        int src_height,
        __int64 dst_width,
        int dst_height,
        int src_stride,
        int dst_stride,
        const uint16_t *src_ptr,
        uint16_t *dst_ptr,
        FilterMode filtering)
{
  int v10; // ebx
  int v11; // ebp
  void (__fastcall *v12)(uint16_t *, const uint16_t *, int, int, int); // rcx
  void (__fastcall *v13)(uint16_t *, const uint16_t *, int, int, int); // rax
  int v14; // ebp
  void (__fastcall *v15)(uint16_t *, const uint16_t *, int, int, int); // rax
  int v16; // r14d
  int v17; // r14d
  const uint16_t *v18; // r15
  unsigned int v19; // r13d
  __int64 v20; // rbp
  const uint16_t *v21; // r12
  __int64 v22; // rdx
  void (__fastcall *v23)(uint16_t *, const uint16_t *, int, int, int); // r13
  const uint16_t *v24; // rcx
  const uint16_t *v25; // r15
  const uint16_t *v27; // rbp
  __int64 v28; // rcx
  int v29; // eax
  int v30; // r15d
  ptrdiff_t v31; // rdx
  int v32; // r8d
  int v33; // [rsp+4h] [rbp-84h] BYREF
  int v34; // [rsp+8h] [rbp-80h]
  int v35; // [rsp+Ch] [rbp-7Ch] BYREF
  int v36; // [rsp+10h] [rbp-78h] BYREF
  int v37; // [rsp+14h] [rbp-74h]
  int width[2]; // [rsp+18h] [rbp-70h]
  __int64 v39; // [rsp+20h] [rbp-68h]
  int dy; // [rsp+2Ch] [rbp-5Ch] BYREF
  __int64 v41; // [rsp+30h] [rbp-58h]
  __int64 v42; // [rsp+38h] [rbp-50h]
  void (__fastcall *v43)(uint16_t *, const uint16_t *, int, int, int); // [rsp+40h] [rbp-48h]
  void *ptr; // [rsp+48h] [rbp-40h]
  const uint16_t *v45; // [rsp+50h] [rbp-38h]

  v37 = dst_stride;
  v10 = dst_height;
  v11 = -src_width;
  if ( -src_width < 1 )
    v11 = src_width;
  v35 = 0;
  v33 = 0;
  v36 = 0;
  dy = 0;
  v34 = src_height << 16;
  LODWORD(v39) = src_height;
  *(_QWORD *)width = dst_width;
  ScaleSlope(src_width, src_height, dst_width, dst_height, filtering, &v35, &v33, &v36, &dy);
  if ( filtering )
  {
    v12 = ScaleFilterCols_16_C;
    v13 = ScaleFilterCols64_16_C;
  }
  else
  {
    v12 = ScaleCols_16_C;
    v13 = ScaleCols_16_C;
  }
  v34 -= 0x10000;
  if ( v11 > 0x7FFF )
    v12 = v13;
  if ( filtering == FilterMode::kFilterNone )
  {
    v14 = 2 * v11;
    v15 = v12;
    if ( v35 < 0x8000 )
      v15 = ScaleColsUp2_16_C;
    if ( v14 == width[0] )
      v12 = v15;
  }
  v43 = v12;
  v16 = v33;
  if ( v33 > v34 )
  {
    v16 = v34;
    v33 = v34;
  }
  v17 = v16 >> 16;
  v18 = &src_ptr[src_stride * v17];
  v19 = width[0];
  v20 = (width[0] + 31) & 0xFFFFFFE0;
  ptr = malloc(4 * (int)v20 + 63);
  LODWORD(v41) = src_stride;
  v21 = (const uint16_t *)(((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL);
  v22 = v19;
  v23 = v43;
  v43((uint16_t *)v21, v18, v22, v35, v36);
  v42 = (int)v41;
  v24 = v18;
  v25 = &v18[(int)v41];
  if ( (int)v39 <= 1 )
    v25 = v24;
  v39 = v20;
  v23((uint16_t *)&v21[(int)v20], v25, *(_QWORD *)width, v35, v36);
  if ( v10 > 0 )
  {
    v27 = &v25[v42];
    v28 = v37;
    v37 = v34 >> 16;
    v45 = &src_ptr[(v34 >> 16) * (int)v42];
    v29 = v33;
    v41 = 2 * v28;
    do
    {
      v30 = v29 >> 16;
      if ( v29 >> 16 != v17 )
      {
        if ( v29 > v34 )
        {
          v33 = v34;
          v30 = v37;
          v27 = v45;
        }
        if ( v30 != v17 )
        {
          v43((uint16_t *)v21, v27, *(_QWORD *)width, v35, v36);
          v21 += (int)v39;
          v39 = (unsigned int)-(int)v39;
          v27 += v42;
          v17 = v30;
        }
      }
      if ( filtering == FilterMode::kFilterLinear )
      {
        v31 = 0;
        v32 = 0;
      }
      else
      {
        v32 = BYTE1(v33);
        v31 = (int)v39;
      }
      InterpolateRow_16_C(dst_ptr, v21, v31, width[0], v32);
      v29 = dy + v33;
      v33 += dy;
      dst_ptr = (uint16_t *)((char *)dst_ptr + v41);
      --v10;
    }
    while ( v10 );
  }
  free(ptr);
}


// Address: 0x25194f0 | Name: ScalePlane
void __fastcall ScalePlane(
        uint8_t *src,
        unsigned int src_stride,
        unsigned int src_width,
        unsigned int src_height,
        uint8_t *dst,
        int dst_stride,
        unsigned int dst_width,
        int dst_height,
        FilterMode filtering)
{
  unsigned __int64 v10; // rbx
  unsigned __int64 v12; // r13
  int v13; // r15d
  FilterMode v14; // r10d
  unsigned int v15; // r8d
  int v16; // r15d
  FilterMode v17; // r13d
  int v18; // eax
  unsigned __int64 v19; // r12
  int v20; // edx
  void (__fastcall *v21)(uint8_t *, _QWORD, uint8_t *, _QWORD); // rsi
  int v22; // eax
  void *v23; // rax
  void (__fastcall *v24)(int, int, int, int, const uint16_t *, uint8_t *); // rsi
  void (__fastcall *v25)(int, int, int, int, const uint16_t *, uint8_t *); // rcx
  char v26; // al
  void (__fastcall *v27)(const uint8_t *, uint16_t *, int); // r13
  void (__fastcall *v28)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rbx
  char v29; // al
  FilterMode v30; // r14d
  __int16 v31; // ax
  FilterMode v32; // r14d
  uint8_t *v33; // r14
  void (__fastcall *v34)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rax
  int v35; // ebx
  int v36; // esi
  void (__fastcall *v37)(const uint8_t *, ptrdiff_t, uint8_t *, int); // r15
  int v38; // ebx
  void (__fastcall *v39)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rdx
  void (__fastcall *v40)(const uint8_t *, ptrdiff_t, uint8_t *, int); // r11
  void (__fastcall *v41)(const uint8_t *, ptrdiff_t, uint8_t *, int); // r9
  int v42; // r12d
  __int16 v43; // ax
  void *v44; // rbx
  int v45; // eax
  int v46; // ebp
  int v47; // r14d
  int v48; // r14d
  void (__fastcall *v49)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rcx
  void *v50; // r13
  void (__fastcall *v51)(_QWORD, _QWORD, _QWORD); // r8
  __int64 v52; // r12
  uint8_t *v53; // r15
  unsigned int v54; // ebp
  void (__fastcall *v55)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rbx
  void (__fastcall *v56)(_QWORD, _QWORD, _QWORD); // r14
  ptrdiff_t v57; // rbp
  char inited; // al
  FilterMode v59; // r14d
  int v60; // r12d
  int v61; // esi
  unsigned int v62; // ebx
  __int64 v63; // rcx
  int v64; // edx
  void (__fastcall *v65)(uint8_t *, const uint8_t *, int, int, int); // r12
  void (__fastcall *v66)(uint8_t *, const uint8_t *, int, int, int); // rax
  int v67; // eax
  void (__fastcall *v68)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rax
  char v69; // al
  FilterMode v70; // r14d
  void (__fastcall *v71)(const uint8_t *, ptrdiff_t, uint8_t *, int); // r12
  void (__fastcall *v72)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rax
  char v73; // al
  FilterMode v74; // r14d
  void (__fastcall *v75)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rbx
  void (__fastcall *v76)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rax
  __int16 v77; // ax
  FilterMode v78; // ebx
  void (__fastcall *v79)(const uint8_t *, ptrdiff_t, uint8_t *, int); // r14
  void (__fastcall *v80)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rax
  const uint8_t *v81; // r14
  int v82; // ebx
  int v83; // r13d
  void (__fastcall *v84)(const uint8_t *, ptrdiff_t, uint8_t *, int); // r15
  uint8_t *v85; // r14
  uint8_t *v86; // rbx
  int v87; // r13d
  uint8_t *v88; // rbp
  const uint8_t *v89; // rbx
  uint8_t *v90; // r14
  uint8_t *v91; // r14
  int v92; // r15d
  unsigned int v93; // r14d
  unsigned __int64 v94; // rcx
  size_t v95; // r14
  int v96; // r12d
  size_t v97; // rbp
  const uint8_t *v98; // r14
  uint8_t *v99; // r13
  uint8_t *v100; // r13
  int v101; // r15d
  ptrdiff_t v102; // rsi
  void (__fastcall *v103)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rbx
  unsigned int v104; // r14d
  unsigned int v106; // [rsp+Ch] [rbp-BCh]
  uint8_t *src_argb; // [rsp+10h] [rbp-B8h]
  int y; // [rsp+24h] [rbp-A4h] BYREF
  unsigned __int64 v109; // [rsp+28h] [rbp-A0h]
  ptrdiff_t v110; // [rsp+30h] [rbp-98h]
  int dx_0; // [rsp+3Ch] [rbp-8Ch] BYREF
  int x; // [rsp+40h] [rbp-88h] BYREF
  int v113; // [rsp+44h] [rbp-84h] BYREF
  void (__fastcall *v114)(const uint8_t *, ptrdiff_t, uint8_t *, int); // [rsp+48h] [rbp-80h]
  __int64 v115; // [rsp+50h] [rbp-78h]
  unsigned __int64 v116; // [rsp+58h] [rbp-70h]
  __int64 v117; // [rsp+60h] [rbp-68h]
  __int64 v118; // [rsp+68h] [rbp-60h]
  size_t n; // [rsp+70h] [rbp-58h]
  void (__fastcall *v120)(const uint8_t *, uint16_t *, int); // [rsp+78h] [rbp-50h]
  ptrdiff_t v121; // [rsp+80h] [rbp-48h]
  void *ptr; // [rsp+88h] [rbp-40h]
  __int64 v123; // [rsp+90h] [rbp-38h]

  v10 = src_height;
  v12 = src_stride;
  src_argb = src;
  v13 = dst_height;
  v14 = ScaleFilterReduce(src_width, src_height, dst_width, dst_height, filtering);
  if ( (v10 & 0x80000000) != 0LL )
  {
    src_argb = &src[src_stride * ~(_DWORD)v10];
    v12 = -src_stride;
    v10 = (unsigned int)-(int)v10;
  }
  v15 = dst_width;
  if ( dst_width == src_width && (_DWORD)v10 == dst_height )
  {
    CopyPlane(src_argb, v12, dst, dst_stride, dst_width, dst_height);
    return;
  }
  if ( dst_width == src_width && v14 != FilterMode::kFilterBox )
  {
    v16 = v12;
    v17 = v14;
    v18 = FixedDiv_X86(v10, dst_height);
    ScalePlaneVertical(v10, dst_width, dst_height, v16, dst_stride, src_argb, dst, 0, 0, v18, 1, v17);
    return;
  }
  v19 = -src_width;
  if ( (signed int)-src_width < 1 )
    v19 = src_width;
  v123 = (unsigned int)dst_height;
  if ( (int)v19 < (int)dst_width || (int)v10 < dst_height )
  {
    v22 = 2 * dst_height;
  }
  else
  {
    if ( 4 * dst_width == 3 * src_width && 4 * dst_height == 3 * (_DWORD)v10 )
    {
      v20 = 0;
      if ( v14 != FilterMode::kFilterLinear )
        v20 = v12;
      if ( v14 )
      {
        v21 = (void (__fastcall *)(uint8_t *, _QWORD, uint8_t *, _QWORD))ScaleRowDown34_0_Box_C;
        v109 = (unsigned __int64)ScaleRowDown34_1_Box_C;
      }
      else
      {
        v21 = (void (__fastcall *)(uint8_t *, _QWORD, uint8_t *, _QWORD))ScaleRowDown34_C;
        v109 = (unsigned __int64)ScaleRowDown34_C;
      }
      inited = cpu_info_;
      if ( !cpu_info_ )
      {
        v59 = v14;
        v60 = v20;
        inited = InitCpuFlags();
        v20 = v60;
        v14 = v59;
        v15 = dst_width;
      }
      if ( (inited & 0x40) != 0 )
      {
        if ( v14 )
        {
          v21 = (void (__fastcall *)(uint8_t *, _QWORD, uint8_t *, _QWORD))ScaleRowDown34_0_Box_Any_SSSE3;
          v109 = (unsigned __int64)ScaleRowDown34_1_Box_Any_SSSE3;
        }
        else
        {
          v21 = (void (__fastcall *)(uint8_t *, _QWORD, uint8_t *, _QWORD))ScaleRowDown34_Any_SSSE3;
          v109 = (unsigned __int64)ScaleRowDown34_Any_SSSE3;
        }
        if ( v15 == 24 * ((int)v15 / 24) )
        {
          if ( v14 )
          {
            v21 = (void (__fastcall *)(uint8_t *, _QWORD, uint8_t *, _QWORD))ScaleRowDown34_0_Box_SSSE3;
            v68 = ScaleRowDown34_1_Box_SSSE3;
          }
          else
          {
            v21 = (void (__fastcall *)(uint8_t *, _QWORD, uint8_t *, _QWORD))ScaleRowDown34_SSSE3;
            v68 = ScaleRowDown34_SSSE3;
          }
          v109 = (unsigned __int64)v68;
        }
      }
      if ( dst_height >= 3 )
      {
        LODWORD(v114) = dst_height - 2;
        LODWORD(ptr) = v20;
        v85 = dst;
        v115 = dst_stride;
        v121 = v20;
        n = -v20;
        v116 = v12;
        v118 = 2 * (int)v12;
        v120 = (void (__fastcall *)(const uint8_t *, uint16_t *, int))(int)v12;
        v117 = 3LL * (int)v12;
        v86 = src_argb;
        v87 = 0;
        v110 = (ptrdiff_t)v21;
        do
        {
          v88 = v86;
          ((void (__fastcall *)(uint8_t *, ptrdiff_t, uint8_t *, _QWORD))v110)(v86, v121, v85, dst_width);
          v89 = (const uint8_t *)v120 + (_QWORD)v86;
          v90 = &v85[v115];
          ((void (__fastcall *)(const uint8_t *, ptrdiff_t, uint8_t *, _QWORD))v109)(v89, v121, v90, dst_width);
          v86 = (uint8_t *)&v89[(_QWORD)v120 + v118];
          v91 = &v90[v115];
          ((void (__fastcall *)(uint8_t *, size_t, uint8_t *, _QWORD))v110)(&v88[v117], n, v91, dst_width);
          v85 = &v91[v115];
          v87 += 3;
        }
        while ( v87 < (int)v114 );
        dst = v85;
        v15 = dst_width;
        src_argb = v86;
        v13 = v123;
        LODWORD(v12) = v116;
        v20 = (int)ptr;
        v21 = (void (__fastcall *)(uint8_t *, _QWORD, uint8_t *, _QWORD))v110;
      }
      v92 = v13 % 3;
      if ( v92 == 1 )
      {
        v21(src_argb, 0, dst, v15);
      }
      else if ( v92 == 2 )
      {
        v93 = v15;
        v21(src_argb, v20, dst, v15);
        ((void (__fastcall *)(uint8_t *, _QWORD, uint8_t *, _QWORD))v109)(&src_argb[(int)v12], 0, &dst[dst_stride], v93);
      }
      return;
    }
    v22 = 2 * dst_height;
    if ( 2 * dst_width == src_width && v22 == (_DWORD)v10 )
    {
      if ( v14 == FilterMode::kFilterLinear )
      {
        v28 = ScaleRowDown2Linear_C;
      }
      else
      {
        v28 = ScaleRowDown2Box_C;
        if ( v14 == FilterMode::kFilterNone )
        {
          src_argb += (int)v12;
          v28 = ScaleRowDown2_C;
        }
      }
      v29 = cpu_info_;
      if ( !cpu_info_ )
      {
        v30 = v14;
        v29 = InitCpuFlags();
        v14 = v30;
        v15 = dst_width;
      }
      if ( (v29 & 0x40) != 0 )
      {
        if ( v14 == FilterMode::kFilterLinear )
        {
          v28 = ScaleRowDown2Linear_Any_SSSE3;
        }
        else
        {
          v28 = ScaleRowDown2Box_Any_SSSE3;
          if ( v14 == FilterMode::kFilterNone )
            v28 = ScaleRowDown2_Any_SSSE3;
        }
        if ( (v15 & 0xF) == 0 )
        {
          if ( v14 == FilterMode::kFilterLinear )
          {
            v28 = ScaleRowDown2Linear_SSSE3;
          }
          else
          {
            v28 = ScaleRowDown2Box_SSSE3;
            if ( v14 == FilterMode::kFilterNone )
              v28 = ScaleRowDown2_SSSE3;
          }
        }
      }
      v31 = cpu_info_;
      if ( !cpu_info_ )
      {
        v32 = v14;
        v31 = InitCpuFlags();
        v14 = v32;
        v15 = dst_width;
      }
      if ( (v31 & 0x400) != 0 )
      {
        if ( v14 == FilterMode::kFilterLinear )
        {
          v28 = ScaleRowDown2Linear_Any_AVX2;
        }
        else
        {
          v28 = ScaleRowDown2Box_Any_AVX2;
          if ( v14 == FilterMode::kFilterNone )
            v28 = ScaleRowDown2_Any_AVX2;
        }
        if ( (v15 & 0x1F) == 0 )
        {
          if ( v14 == FilterMode::kFilterLinear )
          {
            v28 = ScaleRowDown2Linear_AVX2;
          }
          else
          {
            v28 = ScaleRowDown2Box_AVX2;
            if ( v14 == FilterMode::kFilterNone )
              v28 = ScaleRowDown2_AVX2;
          }
        }
      }
      v33 = src_argb;
      if ( dst_height > 0 )
      {
        v34 = v28;
        v35 = dst_height;
        v36 = 2 * v12;
        if ( (unsigned int)v14 < FilterMode::kFilterBilinear )
          LODWORD(v12) = 0;
        v110 = (int)v12;
        do
        {
          v37 = v34;
          v34(v33, v110, dst, v15);
          v34 = v37;
          v15 = dst_width;
          v33 += v36;
          dst += dst_stride;
          --v35;
        }
        while ( v35 );
      }
      return;
    }
    if ( 8 * dst_width == 3 * src_width && 8 * dst_height == 3 * (_DWORD)v10 )
    {
      v38 = 0;
      if ( v14 != FilterMode::kFilterLinear )
        v38 = v12;
      if ( v14 )
      {
        v39 = ScaleRowDown38_3_Box_C;
        v40 = ScaleRowDown38_2_Box_C;
      }
      else
      {
        v39 = ScaleRowDown38_C;
        v40 = ScaleRowDown38_C;
      }
      v69 = cpu_info_;
      if ( !cpu_info_ )
      {
        v70 = v14;
        v71 = v39;
        v109 = (unsigned __int64)v40;
        v69 = InitCpuFlags();
        v40 = (void (__fastcall *)(const uint8_t *, ptrdiff_t, uint8_t *, int))v109;
        v39 = v71;
        v14 = v70;
        v15 = dst_width;
      }
      if ( (v69 & 0x40) != 0 )
      {
        if ( v14 )
        {
          v72 = ScaleRowDown38_3_Box_Any_SSSE3;
          v40 = ScaleRowDown38_2_Box_Any_SSSE3;
        }
        else
        {
          v72 = ScaleRowDown38_Any_SSSE3;
          v40 = ScaleRowDown38_Any_SSSE3;
        }
        v94 = 715827883LL * (int)v15;
        if ( !(((int)v15 % 12) | v14) )
        {
          v72 = ScaleRowDown38_SSSE3;
          v40 = ScaleRowDown38_SSSE3;
        }
        v39 = v72;
        if ( v14 != FilterMode::kFilterNone && v15 == 6 * ((v94 >> 63) + HIDWORD(v94)) )
        {
          v39 = ScaleRowDown38_3_Box_SSSE3;
          v40 = ScaleRowDown38_2_Box_SSSE3;
        }
      }
      if ( dst_height >= 3 )
      {
        LODWORD(v121) = dst_height - 2;
        LODWORD(v117) = v38;
        v110 = v38;
        v95 = (size_t)src_argb;
        v115 = dst_stride;
        v116 = v12;
        n = 2 * (int)v12;
        v120 = (void (__fastcall *)(const uint8_t *, uint16_t *, int))(3 * (int)v12);
        v118 = 2LL * (_QWORD)v120;
        v12 = (unsigned __int64)dst;
        v96 = 0;
        v114 = v39;
        v109 = (unsigned __int64)v40;
        do
        {
          v97 = v95;
          v114((const uint8_t *)v95, v110, (uint8_t *)v12, dst_width);
          v98 = (const uint8_t *)v120 + v95;
          v99 = (uint8_t *)(v115 + v12);
          v114(v98, v110, v99, dst_width);
          v95 = (size_t)&v98[(_QWORD)v120 + n];
          v100 = &v99[v115];
          ((void (__fastcall *)(size_t, ptrdiff_t, uint8_t *, _QWORD))v109)(v118 + v97, v110, v100, dst_width);
          v12 = (unsigned __int64)&v100[v115];
          v96 += 3;
        }
        while ( v96 < (int)v121 );
        dst = (uint8_t *)v12;
        v15 = dst_width;
        src_argb = (uint8_t *)v95;
        v13 = v123;
        LODWORD(v12) = v116;
        v39 = v114;
        v38 = v117;
      }
      v101 = v13 % 3;
      if ( v101 == 1 )
      {
        v39(src_argb, 0, dst, v15);
      }
      else if ( v101 == 2 )
      {
        v102 = v38;
        v103 = v39;
        v104 = v15;
        v39(src_argb, v102, dst, v15);
        v103(&src_argb[3 * (int)v12], 0, &dst[dst_stride], v104);
      }
      return;
    }
    if ( 4 * dst_width == src_width && 4 * dst_height == (_DWORD)v10 )
    {
      if ( v14 == FilterMode::kFilterBox || v14 == FilterMode::kFilterNone )
      {
        if ( v14 )
        {
          v41 = ScaleRowDown4Box_C;
          v42 = v12;
        }
        else
        {
          src_argb += 2 * (int)v12;
          v41 = ScaleRowDown4_C;
          v42 = 0;
        }
        v73 = cpu_info_;
        if ( !cpu_info_ )
        {
          v74 = v14;
          v75 = v41;
          v73 = InitCpuFlags();
          v41 = v75;
          v14 = v74;
          v15 = dst_width;
        }
        if ( (v73 & 0x40) != 0 )
        {
          v76 = ScaleRowDown4_Any_SSSE3;
          if ( v14 )
            v76 = ScaleRowDown4Box_Any_SSSE3;
          v41 = ScaleRowDown4_SSSE3;
          if ( v14 )
            v41 = ScaleRowDown4Box_SSSE3;
          if ( (v15 & 7) != 0 )
            v41 = v76;
        }
        v77 = cpu_info_;
        if ( !cpu_info_ )
        {
          v78 = v14;
          v79 = v41;
          v77 = InitCpuFlags();
          v41 = v79;
          v14 = v78;
          v15 = dst_width;
        }
        if ( (v77 & 0x400) != 0 )
        {
          v80 = ScaleRowDown4_Any_AVX2;
          if ( v14 )
            v80 = ScaleRowDown4Box_Any_AVX2;
          v41 = ScaleRowDown4_AVX2;
          if ( v14 )
            v41 = ScaleRowDown4Box_AVX2;
          if ( (v15 & 0xF) != 0 )
            v41 = v80;
        }
        v81 = src_argb;
        if ( dst_height > 0 )
        {
          v82 = dst_height;
          v83 = 4 * v12;
          v110 = v42;
          do
          {
            v84 = v41;
            v41(v81, v110, dst, v15);
            v41 = v84;
            v15 = dst_width;
            v81 += v83;
            dst += dst_stride;
            --v82;
          }
          while ( v82 );
        }
        return;
      }
      goto LABEL_70;
    }
  }
  if ( v14 != FilterMode::kFilterBox || v22 >= (int)v10 )
  {
LABEL_70:
    if ( v14 && (int)v10 < dst_height )
    {
      ScalePlaneBilinearUp(src_width, v10, dst_width, dst_height, v12, dst_stride, src_argb, dst, v14);
    }
    else if ( v14 )
    {
      ScalePlaneBilinearDown(src_width, v10, dst_width, dst_height, v12, dst_stride, src_argb, dst, v14);
    }
    else
    {
      x = 0;
      y = 0;
      dx_0 = 0;
      v113 = 0;
      v61 = v10;
      v62 = dst_width;
      ScaleSlope(src_width, v61, dst_width, dst_height, FilterMode::kFilterNone, &x, &y, &dx_0, &v113);
      v63 = (unsigned int)x;
      v64 = 2 * v19;
      v65 = ScaleCols_C;
      v66 = ScaleCols_C;
      if ( x < 0x8000 )
        v66 = ScaleColsUp2_C;
      if ( v64 == dst_width )
        v65 = v66;
      if ( dst_height > 0 )
      {
        v67 = y;
        while ( 1 )
        {
          --v13;
          v65(dst, &src_argb[(int)v12 * (v67 >> 16)], v62, v63, dx_0);
          v62 = dst_width;
          v67 = v113 + y;
          y += v113;
          if ( !v13 )
            break;
          dst += dst_stride;
          v63 = (unsigned int)x;
        }
      }
    }
    return;
  }
  x = 0;
  y = 0;
  dx_0 = 0;
  v113 = 0;
  ScaleSlope(src_width, v10, dst_width, dst_height, FilterMode::kFilterBox, &x, &y, &dx_0, &v113);
  v23 = malloc((unsigned int)(2 * v19 + 63));
  v24 = libyuv::ScaleAddCols1_C;
  if ( dx_0 == 0x10000 )
    v24 = libyuv::ScaleAddCols0_C;
  v25 = libyuv::ScaleAddCols2_C;
  if ( !(_WORD)dx_0 )
    v25 = v24;
  v121 = (ptrdiff_t)v25;
  ptr = v23;
  v26 = cpu_info_;
  if ( !cpu_info_ )
    v26 = InitCpuFlags();
  v116 = v12;
  if ( (v26 & 0x20) != 0 )
  {
    if ( (v19 & 0xF) != 0 )
      v27 = ScaleAddRow_Any_SSE2;
    else
      v27 = ScaleAddRow_SSE2;
  }
  else
  {
    v27 = ScaleAddRow_C;
  }
  v43 = cpu_info_;
  if ( !cpu_info_ )
    v43 = InitCpuFlags();
  if ( (v43 & 0x400) != 0 )
  {
    if ( (v19 & 0x1F) != 0 )
      v27 = ScaleAddRow_Any_AVX2;
    else
      v27 = ScaleAddRow_AVX2;
  }
  v120 = v27;
  v114 = (void (__fastcall *)(const uint8_t *, ptrdiff_t, uint8_t *, int))v19;
  v109 = v10;
  if ( dst_height > 0 )
  {
    v109 = (unsigned int)((_DWORD)v109 << 16);
    v44 = (void *)(((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL);
    n = (unsigned int)(2 * (_DWORD)v114);
    v118 = dst_stride;
    v117 = (int)v116;
    v45 = 0;
    do
    {
      LODWORD(v115) = v45;
      v110 = (ptrdiff_t)dst;
      v46 = y >> 16;
      v47 = v113 + y;
      if ( v113 + y > (int)v109 )
        v47 = v109;
      y = v47;
      v48 = (v47 >> 16) - v46;
      if ( v48 <= 0 )
        v48 = 1;
      memset(v44, 0, n);
      v49 = v114;
      v50 = v44;
      v51 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))v120;
      v52 = v117;
      v53 = &src_argb[(int)v116 * v46];
      v54 = 0;
      v106 = v48;
      do
      {
        v55 = v49;
        v56 = v51;
        v51(v53, v50, (unsigned int)v49);
        v51 = v56;
        v49 = v55;
        v53 += v52;
        ++v54;
      }
      while ( v54 < v106 );
      v57 = v110;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, void *, ptrdiff_t))v121)(
        dst_width,
        v106,
        (unsigned int)x,
        (unsigned int)dx_0,
        v50,
        v110);
      dst = (uint8_t *)(v118 + v57);
      v45 = v115 + 1;
      v44 = v50;
    }
    while ( (_DWORD)v115 + 1 != (_DWORD)v123 );
  }
  free(ptr);
}


// Address: 0x251a230 | Name: ScalePlane_16
void __fastcall ScalePlane_16(
        uint16_t *src,
        unsigned int src_stride,
        int src_width,
        int src_height,
        uint16_t *dst,
        int dst_stride,
        unsigned int dst_width,
        int dst_height,
        FilterMode filtering)
{
  __int64 v10; // r15
  uint16_t *v11; // rbp
  FilterMode v13; // eax
  int v14; // edx
  FilterMode v15; // r10d
  int v16; // r11d
  __int64 v17; // rsi
  uint16_t *v18; // r15
  uint16_t *v19; // r12
  int v20; // r13d
  int v21; // eax
  int v22; // r13d
  int v23; // edx
  void (__fastcall *v24)(const uint16_t *, ptrdiff_t, uint16_t *, int); // rcx
  void (__fastcall *v25)(const uint16_t *, ptrdiff_t, uint16_t *, int); // rax
  int v26; // eax
  int v27; // ebp
  void (__fastcall *v28)(int, int, int, int, const uint32_t *, uint16_t *); // rdx
  void (__fastcall *v29)(const uint16_t *, ptrdiff_t, uint16_t *, int); // rcx
  void *v30; // r14
  __int64 v31; // rbp
  int v32; // eax
  int v33; // ebx
  int v34; // r12d
  int v35; // r12d
  const uint16_t *v36; // r15
  unsigned int i; // ebx
  uint16_t *v38; // r15
  void (__fastcall *v39)(const uint16_t *, ptrdiff_t, uint16_t *, int); // r14
  int v40; // edx
  void (__fastcall *v41)(const uint16_t *, ptrdiff_t, uint16_t *, int); // rax
  void (__fastcall *v42)(const uint16_t *, ptrdiff_t, uint16_t *, int); // rcx
  void (__fastcall *v43)(const uint16_t *, ptrdiff_t, uint16_t *, int); // rbx
  int v44; // r13d
  int v45; // edi
  uint16_t *v46; // rbp
  unsigned int v47; // r13d
  uint16_t *v48; // rdi
  uint16_t *v49; // r14
  uint16_t *v50; // r12
  int v51; // r13d
  uint16_t *v52; // r14
  char *v53; // r14
  void (__fastcall *v54)(const uint16_t *, ptrdiff_t, uint16_t *, int); // r8
  void (__fastcall *v55)(const uint16_t *, ptrdiff_t, uint16_t *, int); // r14
  int v56; // r11d
  uint16_t *v57; // rbx
  __int64 v58; // rax
  int v59; // r13d
  __int64 v60; // rcx
  void (__fastcall *v61)(uint16_t *, const uint16_t *, int, int, int); // rbx
  void (__fastcall *v62)(uint16_t *, const uint16_t *, int, int, int); // rax
  uint16_t *v63; // r13
  int v64; // ebp
  int v65; // eax
  int j; // r14d
  __int64 v67; // rdx
  uint16_t *v68; // r12
  uint16_t *v69; // r14
  int v70; // r15d
  uint16_t *v71; // r12
  char *v72; // r12
  int v73; // r13d
  int v74; // edi
  uint16_t *v75; // rbp
  int v76; // r11d
  int v78; // [rsp+8h] [rbp-C0h]
  int y; // [rsp+14h] [rbp-B4h] BYREF
  uint16_t *dst_argb; // [rsp+18h] [rbp-B0h]
  uint16_t *src_ptr; // [rsp+20h] [rbp-A8h]
  int v82[3]; // [rsp+28h] [rbp-A0h]
  int dx_0; // [rsp+34h] [rbp-94h] BYREF
  int x; // [rsp+38h] [rbp-90h] BYREF
  int v85; // [rsp+3Ch] [rbp-8Ch] BYREF
  void (__fastcall *v86)(const uint16_t *, ptrdiff_t, uint16_t *, int); // [rsp+40h] [rbp-88h]
  void *ptr; // [rsp+48h] [rbp-80h]
  void (__fastcall *v88)(const uint16_t *, ptrdiff_t, uint16_t *, int); // [rsp+50h] [rbp-78h]
  __int64 v89; // [rsp+58h] [rbp-70h]
  size_t n; // [rsp+60h] [rbp-68h]
  __int64 v91; // [rsp+68h] [rbp-60h]
  uint16_t *v92; // [rsp+70h] [rbp-58h]
  __int64 v93; // [rsp+78h] [rbp-50h]
  __int64 v94; // [rsp+80h] [rbp-48h]
  __int64 v95; // [rsp+88h] [rbp-40h]
  __int64 v96; // [rsp+90h] [rbp-38h]

  dst_argb = dst;
  v10 = src_stride;
  v11 = src;
  v13 = ScaleFilterReduce(src_width, src_height, dst_width, dst_height, filtering);
  v14 = src_height;
  v15 = v13;
  if ( src_height < 0 )
  {
    v11 = &src[src_stride * ~src_height];
    v10 = -src_stride;
    v14 = -src_height;
  }
  v16 = dst_height;
  v17 = v10;
  v18 = dst_argb;
  if ( dst_width == src_width && v14 == dst_height )
  {
    CopyPlane_16(v11, v17, dst_argb, dst_stride, dst_width, dst_height);
    return;
  }
  if ( dst_width == src_width && v13 != FilterMode::kFilterBox )
  {
    v19 = dst_argb;
    v20 = v14;
    dst_argb = (uint16_t *)(unsigned int)v13;
    v21 = FixedDiv_X86(v14, dst_height);
    ScalePlaneVertical_16(v20, dst_width, dst_height, v17, dst_stride, v11, v19, 0, 0, v21, 1, (FilterMode)dst_argb);
    return;
  }
  *(_QWORD *)v82 = v17;
  src_ptr = v11;
  v22 = -src_width;
  if ( -src_width < 1 )
    v22 = src_width;
  v95 = (unsigned int)dst_height;
  if ( v22 < (int)dst_width || v14 < dst_height )
  {
    v26 = 2 * dst_height;
    goto LABEL_20;
  }
  if ( 4 * dst_width == 3 * src_width && 4 * dst_height == 3 * v14 )
  {
    v23 = 0;
    if ( v13 != FilterMode::kFilterLinear )
      v23 = v82[0];
    if ( v13 )
    {
      v24 = ScaleRowDown34_0_Box_16_C;
      v25 = ScaleRowDown34_1_Box_16_C;
    }
    else
    {
      v24 = ScaleRowDown34_16_C;
      v25 = ScaleRowDown34_16_C;
    }
    v47 = dst_width;
    v48 = src_ptr;
    if ( dst_height < 3 )
    {
      v54 = v24;
      v55 = v25;
    }
    else
    {
      LODWORD(n) = dst_height - 2;
      LODWORD(v91) = v23;
      v86 = v24;
      v49 = dst_argb;
      v88 = v25;
      dst_argb = (uint16_t *)v23;
      ptr = (void *)-v23;
      v50 = src_ptr;
      v94 = 4LL * v82[0] + 4LL * v82[0];
      v89 = 2LL * v82[0];
      v93 = 6LL * v82[0];
      src_ptr = (uint16_t *)(2LL * dst_stride);
      v96 = 6LL * dst_stride;
      v51 = 0;
      do
      {
        v86(v50, (ptrdiff_t)dst_argb, v49, dst_width);
        v92 = v49;
        v52 = (uint16_t *)((char *)src_ptr + (_QWORD)v49);
        v88((uint16_t *)((char *)v50 + v89), (ptrdiff_t)dst_argb, v52, dst_width);
        v53 = (char *)v52 + (_QWORD)src_ptr;
        v86((uint16_t *)((char *)v50 + v93), (ptrdiff_t)ptr, (uint16_t *)v53, dst_width);
        v51 += 3;
        v50 = (uint16_t *)((char *)v50 + v94);
        v49 = (uint16_t *)&v53[(_QWORD)src_ptr];
      }
      while ( v51 < (int)n );
      v54 = v86;
      v55 = v88;
      v18 = &v92[(unsigned __int64)v96 / 2];
      v47 = dst_width;
      v16 = v95;
      v48 = v50;
      v23 = v91;
    }
    v56 = v16 % 3;
    if ( v56 != 1 )
    {
      if ( v56 == 2 )
      {
        v57 = v48;
        v54(v48, v23, v18, v47);
        v58 = v82[0];
LABEL_102:
        v55(&v57[v58], 0, &v18[dst_stride], v47);
        return;
      }
      return;
    }
LABEL_104:
    v54(v48, 0, v18, v47);
    return;
  }
  v26 = 2 * dst_height;
  if ( 2 * dst_width == src_width && v26 == v14 )
  {
    if ( v15 == FilterMode::kFilterLinear )
      v39 = ScaleRowDown2Linear_16_C;
    else
      v39 = ScaleRowDown2Box_16_C;
    if ( v15 == FilterMode::kFilterNone )
      v39 = ScaleRowDown2_16_C;
    if ( dst_height > 0 )
    {
      v44 = dst_height;
      v45 = 0;
      if ( (unsigned int)v15 >= FilterMode::kFilterBilinear )
        v45 = v82[0];
      v46 = &src_ptr[v82[0]];
      if ( v15 )
        v46 = src_ptr;
      dst_argb = (uint16_t *)v45;
      do
      {
        v39(v46, (ptrdiff_t)dst_argb, v18, dst_width);
        v46 += 2 * v82[0];
        v18 += dst_stride;
        --v44;
      }
      while ( v44 );
    }
    return;
  }
  if ( 8 * dst_width != 3 * src_width || 8 * dst_height != 3 * v14 )
  {
    if ( 4 * dst_width == src_width && 4 * dst_height == v14 )
    {
      if ( v15 == FilterMode::kFilterBox || v15 == FilterMode::kFilterNone )
      {
        if ( v15 )
          v43 = ScaleRowDown4Box_16_C;
        else
          v43 = ScaleRowDown4_16_C;
        if ( dst_height > 0 )
        {
          v73 = dst_height;
          v74 = v82[0];
          if ( v15 == FilterMode::kFilterNone )
            v74 = 0;
          v75 = &src_ptr[2 * v82[0]];
          if ( v15 )
            v75 = src_ptr;
          dst_argb = (uint16_t *)v74;
          do
          {
            v43(v75, (ptrdiff_t)dst_argb, v18, dst_width);
            v75 += 4 * v82[0];
            v18 += dst_stride;
            --v73;
          }
          while ( v73 );
        }
        return;
      }
      goto LABEL_50;
    }
LABEL_20:
    if ( v15 == FilterMode::kFilterBox && v26 < v14 )
    {
      x = 0;
      y = 0;
      dx_0 = 0;
      v85 = 0;
      v27 = v14;
      ScaleSlope(src_width, v14, dst_width, dst_height, FilterMode::kFilterBox, &x, &y, &dx_0, &v85);
      ptr = malloc((unsigned int)(4 * v22 + 63));
      v28 = libyuv::ScaleAddCols2_16_C;
      if ( !(_WORD)dx_0 )
        v28 = libyuv::ScaleAddCols1_16_C;
      v86 = (void (__fastcall *)(const uint16_t *, ptrdiff_t, uint16_t *, int))v28;
      if ( dst_height > 0 )
      {
        v29 = (void (__fastcall *)(const uint16_t *, ptrdiff_t, uint16_t *, int))(unsigned int)(v27 << 16);
        v30 = (void *)(((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL);
        n = (unsigned int)(4 * v22);
        v89 = dst_stride;
        v31 = 2LL * v82[0];
        v32 = 0;
        v88 = v29;
        do
        {
          v78 = v32;
          dst_argb = v18;
          v33 = y >> 16;
          v34 = v85 + y;
          if ( v85 + y > (int)v29 )
            v34 = (int)v29;
          y = v34;
          v35 = (v34 >> 16) - v33;
          if ( v35 <= 0 )
            v35 = 1;
          memset(v30, 0, n);
          v36 = &src_ptr[v82[0] * v33];
          for ( i = 0; i < v35; ++i )
          {
            ScaleAddRow_16_C(v36, (uint32_t *)v30, v22);
            v36 = (const uint16_t *)((char *)v36 + v31);
          }
          v38 = dst_argb;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, void *, uint16_t *))v86)(
            dst_width,
            (unsigned int)v35,
            (unsigned int)x,
            (unsigned int)dx_0,
            v30,
            dst_argb);
          v18 = &v38[v89];
          v32 = v78 + 1;
          LODWORD(v29) = (_DWORD)v88;
        }
        while ( v78 + 1 != (_DWORD)v95 );
      }
      free(ptr);
      return;
    }
LABEL_50:
    if ( v15 && v14 < dst_height )
    {
      ScalePlaneBilinearUp_16(src_width, v14, dst_width, dst_height, v82[0], dst_stride, src_ptr, dst_argb, v15);
    }
    else if ( v15 )
    {
      ScalePlaneBilinearDown_16(src_width, v14, dst_width, dst_height, v82[0], dst_stride, src_ptr, dst_argb, v15);
    }
    else
    {
      x = 0;
      y = 0;
      dx_0 = 0;
      v85 = 0;
      ScaleSlope(src_width, v14, dst_width, dst_height, FilterMode::kFilterNone, &x, &y, &dx_0, &v85);
      v59 = 2 * v22;
      v60 = (unsigned int)x;
      v61 = ScaleCols_16_C;
      v62 = ScaleCols_16_C;
      if ( x < 0x8000 )
        v62 = ScaleColsUp2_16_C;
      if ( v59 == dst_width )
        v61 = v62;
      v63 = src_ptr;
      v64 = v82[0];
      if ( dst_height > 0 )
      {
        v65 = y;
        for ( j = dst_height - 1; ; --j )
        {
          v61(v18, &v63[v64 * (v65 >> 16)], dst_width, v60, dx_0);
          v65 = v85 + y;
          y += v85;
          if ( !j )
            break;
          v60 = (unsigned int)x;
          v18 += dst_stride;
        }
      }
    }
    return;
  }
  v40 = 0;
  if ( v15 != FilterMode::kFilterLinear )
    v40 = v82[0];
  if ( v15 )
  {
    v41 = ScaleRowDown38_3_Box_16_C;
    v42 = ScaleRowDown38_2_Box_16_C;
  }
  else
  {
    v41 = ScaleRowDown38_16_C;
    v42 = ScaleRowDown38_16_C;
  }
  v47 = dst_width;
  v48 = src_ptr;
  if ( dst_height < 3 )
  {
    v54 = v41;
  }
  else
  {
    LODWORD(v88) = dst_height - 2;
    LODWORD(v92) = v40;
    dst_argb = (uint16_t *)v40;
    v86 = v41;
    n = (size_t)v42;
    v67 = 3 * v82[0];
    v68 = v18;
    v69 = src_ptr;
    ptr = (void *)(4 * v67);
    v94 = 4 * v67 + 4LL * v82[0];
    v89 = 2 * v67;
    src_ptr = (uint16_t *)(2LL * dst_stride);
    v91 = 6LL * dst_stride;
    v70 = 0;
    do
    {
      v86(v69, (ptrdiff_t)dst_argb, v68, dst_width);
      v93 = (__int64)v68;
      v71 = (uint16_t *)((char *)src_ptr + (_QWORD)v68);
      v86((uint16_t *)((char *)v69 + v89), (ptrdiff_t)dst_argb, v71, dst_width);
      v72 = (char *)v71 + (_QWORD)src_ptr;
      ((void (__fastcall *)(char *, uint16_t *, char *, _QWORD))n)((char *)ptr + (_QWORD)v69, dst_argb, v72, dst_width);
      v70 += 3;
      v69 = (uint16_t *)((char *)v69 + v94);
      v68 = (uint16_t *)&v72[(_QWORD)src_ptr];
    }
    while ( v70 < (int)v88 );
    v54 = v86;
    v18 = (uint16_t *)(v91 + v93);
    v47 = dst_width;
    v16 = v95;
    v48 = v69;
    v40 = (int)v92;
  }
  v76 = v16 % 3;
  if ( v76 == 1 )
    goto LABEL_104;
  if ( v76 == 2 )
  {
    v57 = v48;
    v55 = v54;
    v54(v48, v40, v18, v47);
    v58 = 3 * v82[0];
    goto LABEL_102;
  }
}


// Address: 0x251abf0 | Name: I420Scale
__int64 __fastcall I420Scale(
        uint8_t *src_y,
        unsigned int src_stride_y,
        uint8_t *src_u,
        unsigned int src_stride_u,
        uint8_t *src_v,
        unsigned int src_stride_v,
        int src_width,
        int src_height,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int dst_width,
        int dst_height,
        FilterMode filtering)
{
  unsigned int v19; // ebp
  unsigned int v20; // ebx
  unsigned int v21; // r12d
  int v22; // r14d
  __int64 result; // rax

  if ( src_width < 0 )
    v19 = -((1 - src_width) >> 1);
  else
    v19 = (src_width + 1) >> 1;
  if ( src_height < 0 )
    v20 = -((1 - src_height) >> 1);
  else
    v20 = (src_height + 1) >> 1;
  if ( dst_width < 0 )
  {
    v21 = -((1 - dst_width) >> 1);
    if ( dst_height >= 0 )
      goto LABEL_9;
LABEL_11:
    v22 = -((1 - dst_height) >> 1);
    goto LABEL_12;
  }
  v21 = (dst_width + 1) >> 1;
  if ( dst_height < 0 )
    goto LABEL_11;
LABEL_9:
  v22 = (dst_height + 1) >> 1;
LABEL_12:
  result = 0xFFFFFFFFLL;
  if ( dst_width > 0
    && dst_u
    && dst_y
    && src_height <= 0x8000
    && src_width <= 0x8000
    && src_width
    && src_y
    && src_u
    && src_v
    && src_height
    && dst_v
    && dst_height > 0 )
  {
    ScalePlane(src_y, src_stride_y, src_width, src_height, dst_y, dst_stride_y, dst_width, dst_height, filtering);
    ScalePlane(src_u, src_stride_u, v19, v20, dst_u, dst_stride_u, v21, v22, filtering);
    ScalePlane(src_v, src_stride_v, v19, v20, dst_v, dst_stride_v, v21, v22, filtering);
    return 0;
  }
  return result;
}


// Address: 0x251ada0 | Name: I420Scale_16
__int64 __fastcall I420Scale_16(
        uint16_t *src_y,
        unsigned int src_stride_y,
        uint16_t *src_u,
        unsigned int src_stride_u,
        uint16_t *src_v,
        unsigned int src_stride_v,
        int src_width,
        int src_height,
        uint16_t *dst_y,
        int dst_stride_y,
        uint16_t *dst_u,
        int dst_stride_u,
        uint16_t *dst_v,
        int dst_stride_v,
        int dst_width,
        int dst_height,
        FilterMode filtering)
{
  int v19; // ebp
  int v20; // ebx
  unsigned int v21; // r12d
  int v22; // r14d
  __int64 result; // rax

  if ( src_width < 0 )
    v19 = -((1 - src_width) >> 1);
  else
    v19 = (src_width + 1) >> 1;
  if ( src_height < 0 )
    v20 = -((1 - src_height) >> 1);
  else
    v20 = (src_height + 1) >> 1;
  if ( dst_width < 0 )
  {
    v21 = -((1 - dst_width) >> 1);
    if ( dst_height >= 0 )
      goto LABEL_9;
LABEL_11:
    v22 = -((1 - dst_height) >> 1);
    goto LABEL_12;
  }
  v21 = (dst_width + 1) >> 1;
  if ( dst_height < 0 )
    goto LABEL_11;
LABEL_9:
  v22 = (dst_height + 1) >> 1;
LABEL_12:
  result = 0xFFFFFFFFLL;
  if ( dst_width > 0
    && dst_u
    && dst_y
    && src_height <= 0x8000
    && src_width <= 0x8000
    && src_width
    && src_y
    && src_u
    && src_v
    && src_height
    && dst_v
    && dst_height > 0 )
  {
    ScalePlane_16(src_y, src_stride_y, src_width, src_height, dst_y, dst_stride_y, dst_width, dst_height, filtering);
    ScalePlane_16(src_u, src_stride_u, v19, v20, dst_u, dst_stride_u, v21, v22, filtering);
    ScalePlane_16(src_v, src_stride_v, v19, v20, dst_v, dst_stride_v, v21, v22, filtering);
    return 0;
  }
  return result;
}


// Address: 0x251af50 | Name: Scale
__int64 __fastcall Scale(
        uint8_t *src_y,
        uint8_t *src_u,
        uint8_t *src_v,
        unsigned int src_stride_y,
        unsigned int src_stride_u,
        unsigned int src_stride_v,
        int src_width,
        int src_height,
        uint8_t *dst_y,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int dst_stride_y,
        int dst_stride_u,
        int dst_stride_v,
        int dst_width,
        int dst_height,
        int interpolate)
{
  return I420Scale(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           src_width,
           src_height,
           dst_y,
           dst_stride_y,
           dst_u,
           dst_stride_u,
           dst_v,
           dst_stride_v,
           dst_width,
           dst_height,
           (FilterMode)(3 * (interpolate != 0)));
}


// Address: 0x251afe0 | Name: _ZN6libyuvL15ScaleAddCols2_CEiiiiPKtPh
void __fastcall libyuv::ScaleAddCols2_C(
        int dst_width,
        int boxheight,
        int x,
        int dx_0,
        const uint16_t *src_ptr,
        uint8_t *dst_ptr)
{
  int v7; // r14d
  int v8; // ebx
  int v9; // r11d
  int v10; // ebx
  int v11; // eax
  int v12; // r10d
  __int64 v13; // rdx
  __int64 v14; // rbp
  int v15; // eax
  const uint16_t *v16; // r14
  unsigned __int64 v17; // r15
  __m128i v18; // xmm1
  __int64 v19; // rax
  __m128i v20; // xmm2
  const uint16_t *v21; // rbx
  __m128i v22; // xmm1
  __m128i v23; // xmm2
  __int64 v24; // rsi
  const uint16_t *v25; // rbp
  __int64 v26; // rbx
  int v27; // [rsp+0h] [rbp-58h]
  int v28; // [rsp+4h] [rbp-54h]
  _DWORD v29[2]; // [rsp+8h] [rbp-50h]
  const uint16_t *v30; // [rsp+10h] [rbp-48h]
  __int64 v31; // [rsp+18h] [rbp-40h]
  const uint16_t *v32; // [rsp+20h] [rbp-38h]

  v7 = dx_0 >> 16;
  v8 = 1;
  if ( dx_0 >> 16 > 0 )
    v8 = dx_0 >> 16;
  v9 = 0;
  v29[0] = 0x10000 / (boxheight * v8);
  v10 = v7 + 1;
  if ( v7 + 1 <= 0 )
    v10 = 1;
  v29[1] = 0x10000 / (boxheight * v10);
  if ( dst_width > 0 )
  {
    v30 = src_ptr + 12;
    v32 = src_ptr;
    v28 = dx_0;
    v27 = dst_width;
    v31 = (unsigned int)(dx_0 >> 16);
    do
    {
      v11 = x >> 16;
      x += dx_0;
      v12 = (x >> 16) - v11;
      if ( v12 <= 0 )
        v12 = 1;
      v13 = v11;
      if ( (unsigned int)v12 >= 8 )
      {
        v14 = v12 & 0x7FFFFFF8;
        if ( v14 == 8 )
        {
          v18 = 0;
          v19 = 0;
          v20 = 0;
        }
        else
        {
          v16 = &v30[v11];
          v17 = (((unsigned __int8)((unsigned __int64)(v14 - 8) >> 3) + 1) & 1)
              - (((unsigned __int64)(v14 - 8) >> 3)
               + 1);
          v18 = 0;
          v19 = 0;
          v20 = 0;
          do
          {
            v18 = _mm_add_epi32(
                    _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v16[v19 - 4]), (__m128i)0LL),
                    _mm_add_epi32(
                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v16[v19 - 12]), (__m128i)0LL),
                      v18));
            v20 = _mm_add_epi32(
                    _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v16[v19]), (__m128i)0LL),
                    _mm_add_epi32(
                      _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v16[v19 - 8]), (__m128i)0LL),
                      v20));
            v19 += 16;
            v17 += 2LL;
          }
          while ( v17 );
        }
        src_ptr = v32;
        dx_0 = v28;
        if ( (((unsigned __int8)((unsigned __int64)(v14 - 8) >> 3) + 1) & 1) != 0 )
        {
          v21 = &v32[v13];
          v20 = _mm_add_epi32(v20, _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v21[v19 + 4]), (__m128i)0LL));
          v18 = _mm_add_epi32(v18, _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v21[v19]), (__m128i)0LL));
        }
        v22 = _mm_add_epi32(v18, v20);
        v23 = _mm_add_epi32(_mm_shuffle_epi32(v22, 78), v22);
        v15 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v23, 229), v23));
        dst_width = v27;
        v7 = v31;
        if ( v14 == v12 )
          goto LABEL_21;
      }
      else
      {
        v14 = 0;
        v15 = 0;
      }
      v24 = (unsigned int)v12 - v14;
      v25 = &src_ptr[v14 + v13];
      v26 = 0;
      do
        v15 += v25[v26++];
      while ( v24 != v26 );
LABEL_21:
      *dst_ptr++ = (unsigned int)(v29[v12 - v7] * v15) >> 16;
      ++v9;
    }
    while ( v9 != dst_width );
  }
}


// Address: 0x251b200 | Name: _ZN6libyuvL15ScaleAddCols1_CEiiiiPKtPh
void __fastcall libyuv::ScaleAddCols1_C(
        int dst_width,
        int boxheight,
        int x,
        int dx_0,
        const uint16_t *src_ptr,
        uint8_t *dst_ptr)
{
  int v6; // ecx
  unsigned int v7; // r8d
  int v8; // r15d
  int v9; // eax
  __int64 v10; // r10
  __int64 v11; // r14
  __int64 v12; // r11
  unsigned __int64 v13; // rcx
  const uint16_t *v14; // rbx
  __int64 v15; // r12
  const uint16_t *v16; // rbp
  __m128i v17; // xmm1
  __int64 v18; // r13
  __m128i v19; // xmm2
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // r8
  const uint16_t *v23; // rcx
  __m128i v24; // xmm1
  __m128i v25; // xmm2
  unsigned int v26; // [rsp+0h] [rbp-58h]
  int v27; // [rsp+4h] [rbp-54h]
  __int64 v29; // [rsp+10h] [rbp-48h]
  __int64 v30; // [rsp+18h] [rbp-40h]

  v6 = dx_0 >> 16;
  v7 = 1;
  if ( v6 > 0 )
    v7 = v6;
  v8 = 0;
  v9 = 0x10000 / (int)(v7 * boxheight);
  if ( dst_width > 0 )
  {
    v10 = v7;
    v11 = x >> 16;
    v12 = v7 & 0x7FFFFFF8;
    v13 = (unsigned __int64)(v12 - 8) >> 3;
    v14 = &src_ptr[v11 + 12];
    v15 = 2LL * v7;
    v30 = ((_BYTE)v13 + 1) & 1;
    v29 = v30 - v13 - 1;
    v16 = &src_ptr[v11];
    v27 = dst_width;
    v26 = v7;
    do
    {
      if ( v7 < 8 )
      {
        v20 = 0;
        v21 = 0;
        do
LABEL_15:
          v21 += v16[v20++];
        while ( v10 != v20 );
        goto LABEL_16;
      }
      if ( v12 == 8 )
      {
        v17 = 0;
        v18 = 0;
        v19 = 0;
        if ( v30 )
          goto LABEL_13;
      }
      else
      {
        v17 = 0;
        v22 = v29;
        v18 = 0;
        v19 = 0;
        do
        {
          v17 = _mm_add_epi32(
                  _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v14[v18 - 4]), (__m128i)0LL),
                  _mm_add_epi32(_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v14[v18 - 12]), (__m128i)0LL), v17));
          v19 = _mm_add_epi32(
                  _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v14[v18]), (__m128i)0LL),
                  _mm_add_epi32(_mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v14[v18 - 8]), (__m128i)0LL), v19));
          v18 += 16;
          v22 += 2;
        }
        while ( v22 );
        if ( v30 )
        {
LABEL_13:
          v23 = &src_ptr[v11];
          v19 = _mm_add_epi32(v19, _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v23[v18 + 4]), (__m128i)0LL));
          v17 = _mm_add_epi32(v17, _mm_unpacklo_epi16(_mm_loadl_epi64((const __m128i *)&v23[v18]), (__m128i)0LL));
        }
      }
      v24 = _mm_add_epi32(v17, v19);
      v25 = _mm_add_epi32(_mm_shuffle_epi32(v24, 78), v24);
      v21 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v25, 229), v25));
      v20 = v12;
      dst_width = v27;
      v7 = v26;
      if ( v12 != v10 )
        goto LABEL_15;
LABEL_16:
      *dst_ptr++ = (unsigned int)(v9 * v21) >> 16;
      v11 += v10;
      ++v8;
      v14 = (const uint16_t *)((char *)v14 + v15);
      v16 = (const uint16_t *)((char *)v16 + v15);
    }
    while ( v8 != dst_width );
  }
}


// Address: 0x251b3c0 | Name: _ZN6libyuvL15ScaleAddCols0_CEiiiiPKtPh
void __fastcall libyuv::ScaleAddCols0_C(
        int dst_width,
        int boxheight,
        int x,
        int dx_0,
        const uint16_t *src_ptr,
        uint8_t *dst_ptr)
{
  unsigned int v6; // eax
  __int64 v7; // r10
  const uint16_t *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r14
  __int64 v14; // r10
  const uint16_t *v15; // rcx
  __int64 v16; // rdx
  __m128i v17; // xmm0
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __m128i v20; // xmm2
  __m128i si128; // xmm3
  __m128i v22; // xmm4
  __m128i v23; // xmm5
  __m128i v24; // xmm4
  __m128i v25; // xmm4
  __m128i v26; // xmm4
  __m128i v27; // xmm5
  __m128i v28; // xmm4
  __m128i v29; // xmm4
  __m128i v30; // xmm1
  __m128i v31; // xmm3
  __m128i v32; // xmm1
  __m128i v33; // xmm4
  __m128i v34; // xmm2
  __m128i v35; // xmm1
  __m128i v36; // xmm0

  v6 = 0x10000 / boxheight;
  if ( dst_width <= 0 )
    return;
  v7 = x >> 16;
  v8 = &src_ptr[v7];
  v9 = (unsigned int)dst_width;
  if ( (unsigned int)dst_width >= 8
    && (&src_ptr[(x >> 16) + (unsigned __int64)(unsigned int)dst_width] <= (const uint16_t *)dst_ptr
     || &dst_ptr[dst_width] <= (uint8_t *)v8) )
  {
    v10 = dst_width & 0xFFFFFFF8;
    v17 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v6), 0);
    if ( v10 == 8 )
    {
      v19 = 0;
    }
    else
    {
      v18 = (((unsigned __int8)((unsigned __int64)(v10 - 8) >> 3) + 1) & 1) - (((unsigned __int64)(v10 - 8) >> 3) + 1);
      v19 = 0;
      v20 = _mm_shuffle_epi32(v17, 245);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
      do
      {
        v22 = _mm_loadu_si128((const __m128i *)&src_ptr[v7 + v19]);
        v23 = _mm_unpacklo_epi16(v22, (__m128i)0LL);
        v24 = _mm_unpackhi_epi16(v22, (__m128i)0LL);
        v25 = _mm_packus_epi16(
                _mm_and_si128(
                  _mm_srli_epi32(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v17, v23), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v23, 245), v20), 232)),
                    0x10u),
                  si128),
                _mm_and_si128(
                  _mm_srli_epi32(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v17, v24), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v24, 245), v20), 232)),
                    0x10u),
                  si128));
        *(_QWORD *)&dst_ptr[v19] = _mm_packus_epi16(v25, v25).m128i_u64[0];
        v26 = _mm_loadu_si128((const __m128i *)&src_ptr[v7 + 8 + v19]);
        v27 = _mm_unpacklo_epi16(v26, (__m128i)0LL);
        v28 = _mm_unpackhi_epi16(v26, (__m128i)0LL);
        v29 = _mm_packus_epi16(
                _mm_and_si128(
                  _mm_srli_epi32(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v17, v27), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v27, 245), v20), 232)),
                    0x10u),
                  si128),
                _mm_and_si128(
                  _mm_srli_epi32(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v17, v28), 232),
                      _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v28, 245), v20), 232)),
                    0x10u),
                  si128));
        *(_QWORD *)&dst_ptr[v19 + 8] = _mm_packus_epi16(v29, v29).m128i_u64[0];
        v19 += 16;
        v18 += 2LL;
      }
      while ( v18 );
      if ( (((unsigned __int8)((unsigned __int64)(v10 - 8) >> 3) + 1) & 1) == 0 )
        goto LABEL_18;
    }
    v30 = _mm_loadu_si128((const __m128i *)&v8[v19]);
    v31 = _mm_unpacklo_epi16(v30, (__m128i)0LL);
    v32 = _mm_unpackhi_epi16(v30, (__m128i)0LL);
    v33 = _mm_shuffle_epi32(v17, 245);
    v34 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(_mm_mul_epu32(v17, v32), 232),
            _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v32, 245), v33), 232));
    v35 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v36 = _mm_packus_epi16(
            _mm_and_si128(
              _mm_srli_epi32(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v17, v31), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v31, 245), v33), 232)),
                0x10u),
              v35),
            _mm_and_si128(_mm_srli_epi32(v34, 0x10u), v35));
    *(_QWORD *)&dst_ptr[v19] = _mm_packus_epi16(v36, v36).m128i_u64[0];
LABEL_18:
    if ( v10 == v9 )
      return;
    dst_ptr += v10;
    goto LABEL_6;
  }
  v10 = 0;
LABEL_6:
  v11 = v9 + ~v10;
  if ( (v9 & 3) != 0 )
  {
    v12 = -(v9 & 3);
    do
    {
      *dst_ptr++ = (v6 * v8[v10++]) >> 16;
      ++v12;
    }
    while ( v12 );
  }
  if ( v11 >= 3 )
  {
    v13 = v9 - v10;
    v14 = v10 + v7;
    v15 = &src_ptr[v14 + 3];
    v16 = 0;
    do
    {
      dst_ptr[v16] = (v6 * src_ptr[v14 + v16]) >> 16;
      dst_ptr[v16 + 1] = (v6 * v15[v16 - 2]) >> 16;
      dst_ptr[v16 + 2] = (v6 * v15[v16 - 1]) >> 16;
      dst_ptr[v16 + 3] = (v6 * v15[v16]) >> 16;
      v16 += 4;
    }
    while ( v13 != v16 );
  }
}


// Address: 0x251b6a0 | Name: _ZN6libyuvL18ScaleAddCols2_16_CEiiiiPKjPt
void __fastcall libyuv::ScaleAddCols2_16_C(
        int dst_width,
        int boxheight,
        int x,
        int dx_0,
        const uint32_t *src_ptr,
        uint16_t *dst_ptr)
{
  int v7; // r14d
  int v8; // ebp
  int v9; // r8d
  int v10; // ebp
  int v11; // eax
  int v12; // esi
  __int64 v13; // r11
  int v14; // edx
  __int64 v15; // rdx
  __m128i v16; // xmm0
  __int64 v17; // r14
  __m128i v18; // xmm1
  const uint32_t *v19; // r15
  __int64 v20; // r12
  const uint32_t *v21; // rbp
  __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  __int64 v26; // rbx
  int v27; // [rsp+0h] [rbp-60h]
  int v28; // [rsp+4h] [rbp-5Ch]
  _DWORD v30[2]; // [rsp+10h] [rbp-50h]
  const uint32_t *v31; // [rsp+18h] [rbp-48h]
  const uint32_t *v32; // [rsp+20h] [rbp-40h]
  __int64 v33; // [rsp+28h] [rbp-38h]

  v7 = dx_0 >> 16;
  v8 = 1;
  if ( dx_0 >> 16 > 0 )
    v8 = dx_0 >> 16;
  v9 = 0;
  v30[0] = 0x10000 / (boxheight * v8);
  v10 = v7 + 1;
  if ( v7 + 1 <= 0 )
    v10 = 1;
  v30[1] = 0x10000 / (boxheight * v10);
  if ( dst_width > 0 )
  {
    v31 = src_ptr + 28;
    v32 = src_ptr + 4;
    v28 = dx_0;
    v27 = dst_width;
    v33 = (unsigned int)(dx_0 >> 16);
    do
    {
      v11 = x >> 16;
      x += dx_0;
      v12 = (x >> 16) - v11;
      if ( v12 <= 0 )
        v12 = 1;
      if ( v12 <= 0 )
      {
        v14 = 0;
      }
      else
      {
        if ( (unsigned int)v12 >= 8 )
        {
          v13 = v12 & 0x7FFFFFF8;
          v15 = ((unsigned __int8)((unsigned __int64)(v13 - 8) >> 3) + 1) & 3;
          if ( (unsigned __int64)(v13 - 8) >= 0x18 )
          {
            v19 = &v31[v11];
            v20 = v15 - (((unsigned __int64)(v13 - 8) >> 3) + 1);
            v16 = 0;
            v17 = 0;
            v18 = 0;
            do
            {
              v16 = _mm_add_epi32(
                      _mm_loadu_si128((const __m128i *)&v19[v17 - 4]),
                      _mm_add_epi32(
                        _mm_add_epi32(
                          _mm_loadu_si128((const __m128i *)&v19[v17 - 12]),
                          _mm_loadu_si128((const __m128i *)&v19[v17 - 20])),
                        _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v19[v17 - 28]), v16)));
              v18 = _mm_add_epi32(
                      _mm_loadu_si128((const __m128i *)&v19[v17]),
                      _mm_add_epi32(
                        _mm_add_epi32(
                          _mm_loadu_si128((const __m128i *)&v19[v17 - 8]),
                          _mm_loadu_si128((const __m128i *)&v19[v17 - 16])),
                        _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v19[v17 - 24]), v18)));
              v17 += 32;
              v20 += 4;
            }
            while ( v20 );
          }
          else
          {
            v16 = 0;
            v17 = 0;
            v18 = 0;
          }
          if ( (((unsigned __int8)((unsigned __int64)(v13 - 8) >> 3) + 1) & 3) != 0 )
          {
            v21 = &v32[v11 + v17];
            v22 = 32 * v15;
            v23 = 0;
            do
            {
              v16 = _mm_add_epi32(v16, _mm_loadu_si128((const __m128i *)&v21[v23 / 4 - 4]));
              v18 = _mm_add_epi32(v18, _mm_loadu_si128((const __m128i *)&v21[v23 / 4]));
              v23 += 32LL;
            }
            while ( v22 != v23 );
          }
          v24 = _mm_add_epi32(v16, v18);
          v25 = _mm_add_epi32(_mm_shuffle_epi32(v24, 78), v24);
          v14 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v25, 229), v25));
          dx_0 = v28;
          dst_width = v27;
          v7 = v33;
          if ( v13 == v12 )
            goto LABEL_23;
        }
        else
        {
          v13 = 0;
          v14 = 0;
        }
        v26 = 0;
        do
          v14 += src_ptr[v13 + v11 + v26++];
        while ( (unsigned int)v12 - v13 != v26 );
      }
LABEL_23:
      *dst_ptr++ = (unsigned int)(v30[v12 - v7] * v14) >> 16;
      ++v9;
    }
    while ( v9 != dst_width );
  }
}


// Address: 0x251b8f0 | Name: _ZN6libyuvL18ScaleAddCols1_16_CEiiiiPKjPt
void __fastcall libyuv::ScaleAddCols1_16_C(
        int dst_width,
        int boxheight,
        int x,
        int dx_0,
        const uint32_t *src_ptr,
        uint16_t *dst_ptr)
{
  int v7; // ecx
  unsigned int v8; // r11d
  int v9; // r12d
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  const uint32_t *v14; // rbx
  __int64 v15; // r13
  const uint32_t *v16; // r10
  const uint32_t *v17; // rcx
  __int64 v18; // rbp
  int v19; // esi
  __m128i v20; // xmm0
  __int64 v21; // rsi
  __m128i v22; // xmm1
  __int64 v23; // r8
  const uint32_t *v24; // rbp
  const uint32_t *v25; // rsi
  __int64 v26; // rdx
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  unsigned int v29; // [rsp+0h] [rbp-54h]
  int v30; // [rsp+4h] [rbp-50h]
  int v31; // [rsp+8h] [rbp-4Ch]
  __int64 v32; // [rsp+Ch] [rbp-48h]
  __int64 v33; // [rsp+14h] [rbp-40h]

  v7 = dx_0 >> 16;
  v8 = 1;
  if ( v7 > 0 )
    v8 = v7;
  v9 = 0;
  v31 = 0x10000 / (int)(v8 * boxheight);
  if ( dst_width > 0 )
  {
    v10 = v8;
    v11 = x;
    v12 = v8 & 0x7FFFFFF8;
    v13 = (unsigned __int64)(v12 - 8) >> 3;
    v14 = &src_ptr[x + 28];
    v15 = 4LL * v8;
    v32 = (((_BYTE)v13 + 1) & 3) - v13 - 1;
    v16 = &src_ptr[x + 4];
    v17 = &src_ptr[v11];
    v33 = ((_BYTE)v13 + 1) & 3;
    v30 = dst_width;
    v29 = v8;
    while ( 1 )
    {
      if ( v8 < 8 )
      {
        v18 = 0;
        v19 = 0;
        do
LABEL_16:
          v19 += v17[v18++];
        while ( v10 != v18 );
        goto LABEL_17;
      }
      if ( (unsigned __int64)(v12 - 8) < 0x18 )
        break;
      v20 = 0;
      v23 = v32;
      v21 = 0;
      v22 = 0;
      do
      {
        v20 = _mm_add_epi32(
                _mm_loadu_si128((const __m128i *)&v14[v21 - 4]),
                _mm_add_epi32(
                  _mm_add_epi32(
                    _mm_loadu_si128((const __m128i *)&v14[v21 - 12]),
                    _mm_loadu_si128((const __m128i *)&v14[v21 - 20])),
                  _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v14[v21 - 28]), v20)));
        v22 = _mm_add_epi32(
                _mm_loadu_si128((const __m128i *)&v14[v21]),
                _mm_add_epi32(
                  _mm_add_epi32(
                    _mm_loadu_si128((const __m128i *)&v14[v21 - 8]),
                    _mm_loadu_si128((const __m128i *)&v14[v21 - 16])),
                  _mm_add_epi32(_mm_loadu_si128((const __m128i *)&v14[v21 - 24]), v22)));
        v21 += 32;
        v23 += 4;
      }
      while ( v23 );
      if ( v33 )
        goto LABEL_13;
LABEL_15:
      v27 = _mm_add_epi32(v20, v22);
      v28 = _mm_add_epi32(_mm_shuffle_epi32(v27, 78), v27);
      v19 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v28, 229), v28));
      v18 = v12;
      dst_width = v30;
      v8 = v29;
      if ( v12 != v10 )
        goto LABEL_16;
LABEL_17:
      *dst_ptr++ = (unsigned int)(v31 * v19) >> 16;
      ++v9;
      v14 = (const uint32_t *)((char *)v14 + v15);
      v16 = (const uint32_t *)((char *)v16 + v15);
      v17 = (const uint32_t *)((char *)v17 + v15);
      if ( v9 == dst_width )
        return;
    }
    v20 = 0;
    v21 = 0;
    v22 = 0;
    if ( !v33 )
      goto LABEL_15;
LABEL_13:
    v24 = &v16[v21];
    v25 = &v17[v21];
    v26 = 0;
    do
    {
      v20 = _mm_add_epi32(v20, _mm_loadu_si128((const __m128i *)&v25[v26]));
      v22 = _mm_add_epi32(v22, _mm_loadu_si128((const __m128i *)&v24[v26]));
      v26 += 8;
    }
    while ( 8 * v33 != v26 );
    goto LABEL_15;
  }
}


