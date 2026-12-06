// Address: 0x24e8110 | Name: CopyPlane
void __fastcall CopyPlane(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  int v6; // ebp
  int v8; // r13d
  uint8_t *v9; // rbx
  int v10; // r15d
  const uint8_t *v11; // r14
  bool v12; // zf
  int v13; // edx
  char inited; // al
  int v15; // edx
  void (__fastcall *v16)(const uint8_t *, uint8_t *, int); // rcx
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int); // r12
  __int16 v18; // ax
  void (__fastcall *v19)(const uint8_t *, uint8_t *, int); // r12
  __int16 v20; // ax
  int v21; // r12d
  void (__fastcall *v22)(const uint8_t *, uint8_t *, int); // r15
  int counta; // [rsp+0h] [rbp-38h]
  int countb; // [rsp+0h] [rbp-38h]
  int countc; // [rsp+0h] [rbp-38h]
  int count[2]; // [rsp+0h] [rbp-38h]

  v6 = height;
  v8 = dst_stride_y;
  v9 = dst_y;
  v10 = src_stride_y;
  v11 = src_y;
  if ( height < 0 )
  {
    v9 = &dst_y[dst_stride_y * ~height];
    v8 = -dst_stride_y;
    v6 = -height;
  }
  v12 = (width ^ src_stride_y | width ^ v8) == 0;
  if ( !(width ^ src_stride_y | width ^ v8) )
  {
    v10 = 0;
    v8 = 0;
  }
  v13 = 1;
  if ( v12 )
  {
    v13 = v6;
    v6 = 1;
  }
  if ( v9 != src_y || v10 != v8 )
  {
    inited = cpu_info_;
    if ( !cpu_info_ )
    {
      counta = v13;
      inited = InitCpuFlags();
      v13 = counta;
    }
    v15 = width * v13;
    if ( (inited & 0x20) != 0 )
    {
      if ( (v15 & 0x1F) != 0 )
        v16 = CopyRow_Any_SSE2;
      else
        v16 = CopyRow_SSE2;
    }
    else
    {
      v16 = CopyRow_C;
    }
    if ( cpu_info_ )
    {
      if ( (cpu_info_ & 0x200) == 0 )
        goto LABEL_23;
    }
    else
    {
      countb = v15;
      v17 = v16;
      v18 = InitCpuFlags();
      v16 = v17;
      v15 = countb;
      if ( (v18 & 0x200) == 0 )
        goto LABEL_23;
    }
    if ( (v15 & 0x3F) != 0 )
      v16 = CopyRow_Any_AVX;
    else
      v16 = CopyRow_AVX;
LABEL_23:
    if ( cpu_info_ )
    {
      if ( (cpu_info_ & 0x800) == 0 )
        goto LABEL_25;
    }
    else
    {
      countc = v15;
      v19 = v16;
      v20 = InitCpuFlags();
      v16 = v19;
      v15 = countc;
      if ( (v20 & 0x800) == 0 )
      {
LABEL_25:
        if ( v6 <= 0 )
          return;
        goto LABEL_29;
      }
    }
    v16 = CopyRow_ERMS;
    if ( v6 <= 0 )
      return;
LABEL_29:
    *(_QWORD *)count = v10;
    do
    {
      v21 = v15;
      v22 = v16;
      v16(v11, v9, v15);
      v16 = v22;
      v15 = v21;
      v11 += *(_QWORD *)count;
      v9 += v8;
      --v6;
    }
    while ( v6 );
  }
}


// Address: 0x24e82a0 | Name: CopyPlane_16
void __fastcall CopyPlane_16(
        const uint16_t *src_y,
        int src_stride_y,
        uint16_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  int v6; // r14d
  int v8; // r15d
  int v10; // r15d
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r12
  __int64 v14; // r13

  v6 = height;
  v8 = 1;
  if ( !(width ^ src_stride_y | width ^ dst_stride_y) )
  {
    v8 = height;
    v6 = 1;
  }
  if ( v6 > 0 )
  {
    v10 = width * v8;
    v11 = src_stride_y;
    if ( !(width ^ src_stride_y | width ^ dst_stride_y) )
      v11 = 0;
    v12 = dst_stride_y;
    if ( !(width ^ src_stride_y | width ^ dst_stride_y) )
      v12 = 0;
    v13 = 2 * v11;
    v14 = 2 * v12;
    do
    {
      CopyRow_16_C(src_y, dst_y, v10);
      src_y = (const uint16_t *)((char *)src_y + v13);
      dst_y = (uint16_t *)((char *)dst_y + v14);
      --v6;
    }
    while ( v6 );
  }
}


// Address: 0x24e8330 | Name: Convert16To8Plane
void __fastcall Convert16To8Plane(
        const uint16_t *src_y,
        __int64 src_stride_y,
        uint8_t *dst_y,
        int dst_stride_y,
        int scale,
        int width,
        int height)
{
  int v8; // r13d
  uint8_t *v9; // r14
  int v11; // r15d
  int v12; // ecx
  bool v13; // r9
  char inited; // al
  int v15; // r13d
  int v16; // ebx
  int v17; // ecx
  void (__fastcall *v18)(const uint16_t *, uint8_t *, int, int); // rbx
  int v19; // edx
  __int64 v20; // rdi
  int v21; // r12d
  int v22; // r13d
  int v23; // r12d
  __int16 v24; // ax
  int v25; // [rsp+4h] [rbp-44h]
  int v26; // [rsp+4h] [rbp-44h]
  bool v27; // [rsp+8h] [rbp-40h]
  bool v28; // [rsp+8h] [rbp-40h]

  v8 = dst_stride_y;
  v9 = dst_y;
  v11 = height;
  if ( height < 0 )
  {
    v9 = &dst_y[dst_stride_y * ~height];
    v8 = -dst_stride_y;
    v11 = -height;
  }
  v12 = 1;
  if ( !(width ^ (unsigned int)src_stride_y | width ^ v8) )
  {
    v12 = v11;
    v11 = 1;
  }
  v13 = (width ^ (unsigned int)src_stride_y | width ^ v8) == 0;
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v25 = v8;
    v15 = scale;
    v16 = v12;
    v27 = v13;
    inited = InitCpuFlags();
    v13 = v27;
    v12 = v16;
    scale = v15;
    v8 = v25;
  }
  v17 = width * v12;
  if ( (inited & 0x40) != 0 )
  {
    if ( (v17 & 0xF) != 0 )
      v18 = Convert16To8Row_Any_SSSE3;
    else
      v18 = Convert16To8Row_SSSE3;
  }
  else
  {
    v18 = Convert16To8Row_C;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_14;
  }
  else
  {
    v23 = scale;
    v26 = v17;
    v28 = v13;
    v24 = InitCpuFlags();
    v13 = v28;
    v17 = v26;
    scale = v23;
    if ( (v24 & 0x400) == 0 )
    {
LABEL_14:
      if ( v11 <= 0 )
        return;
      goto LABEL_15;
    }
  }
  if ( (v17 & 0x1F) != 0 )
  {
    v18 = Convert16To8Row_Any_AVX2;
    if ( v11 <= 0 )
      return;
  }
  else
  {
    v18 = Convert16To8Row_AVX2;
    if ( v11 <= 0 )
      return;
  }
LABEL_15:
  v19 = scale;
  src_stride_y = (int)src_stride_y;
  if ( v13 )
    src_stride_y = 0;
  v20 = v8;
  if ( v13 )
    v20 = 0;
  do
  {
    v21 = v17;
    v22 = v19;
    v18(src_y, v9, v19, v17);
    v19 = v22;
    v17 = v21;
    v9 += v20;
    src_y += src_stride_y;
    --v11;
  }
  while ( v11 );
}


// Address: 0x24e84c0 | Name: Convert8To16Plane
void __fastcall Convert8To16Plane(
        const uint8_t *src_y,
        __int64 src_stride_y,
        uint16_t *dst_y,
        int dst_stride_y,
        int scale,
        int width,
        int height)
{
  int v8; // r13d
  uint16_t *v9; // r14
  int v11; // r15d
  int v12; // ecx
  bool v13; // r9
  char inited; // al
  int v15; // r13d
  bool v16; // bl
  int v17; // ecx
  void (__fastcall *v18)(const uint8_t *, uint16_t *, int, int); // rbx
  int v19; // edx
  __int64 v20; // rsi
  int v21; // r12d
  int v22; // r13d
  int v23; // r12d
  __int16 v24; // ax
  int v25; // [rsp+4h] [rbp-44h]
  bool v26; // [rsp+4h] [rbp-44h]
  int v27; // [rsp+10h] [rbp-38h]
  __int64 v28; // [rsp+10h] [rbp-38h]
  int v29; // [rsp+10h] [rbp-38h]

  v8 = dst_stride_y;
  v9 = dst_y;
  v11 = height;
  if ( height < 0 )
  {
    v9 = &dst_y[dst_stride_y * ~height];
    v8 = -dst_stride_y;
    v11 = -height;
  }
  v12 = 1;
  if ( !(width ^ (unsigned int)src_stride_y | width ^ v8) )
  {
    v12 = v11;
    v11 = 1;
  }
  v13 = (width ^ (unsigned int)src_stride_y | width ^ v8) == 0;
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v27 = scale;
    v25 = v8;
    v15 = v12;
    v16 = v13;
    inited = InitCpuFlags();
    v13 = v16;
    v12 = v15;
    v8 = v25;
    scale = v27;
  }
  v17 = width * v12;
  if ( (inited & 0x20) != 0 )
  {
    if ( (v17 & 0xF) != 0 )
      v18 = Convert8To16Row_Any_SSE2;
    else
      v18 = Convert8To16Row_SSE2;
  }
  else
  {
    v18 = Convert8To16Row_C;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_14;
  }
  else
  {
    v29 = scale;
    v23 = v17;
    v26 = v13;
    v24 = InitCpuFlags();
    v13 = v26;
    v17 = v23;
    scale = v29;
    if ( (v24 & 0x400) == 0 )
    {
LABEL_14:
      if ( v11 <= 0 )
        return;
      goto LABEL_15;
    }
  }
  if ( (v17 & 0x1F) != 0 )
  {
    v18 = Convert8To16Row_Any_AVX2;
    if ( v11 <= 0 )
      return;
  }
  else
  {
    v18 = Convert8To16Row_AVX2;
    if ( v11 <= 0 )
      return;
  }
LABEL_15:
  v19 = scale;
  src_stride_y = (int)src_stride_y;
  if ( v13 )
    src_stride_y = 0;
  v28 = src_stride_y;
  v20 = v8;
  if ( v13 )
    v20 = 0;
  do
  {
    v21 = v17;
    v22 = v19;
    v18(src_y, v9, v19, v17);
    v19 = v22;
    v17 = v21;
    src_y += v28;
    v9 += v20;
    --v11;
  }
  while ( v11 );
}


// Address: 0x24e8650 | Name: I422Copy
__int64 __fastcall I422Copy(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int width,
        int height)
{
  const uint8_t *v14; // r13
  __int64 result; // rax
  const uint8_t *v16; // r14
  int v17; // r12d
  int v18; // ebx
  int v19; // r15d
  int v20; // ecx
  int v21; // [rsp+0h] [rbp-34h]

  v14 = src_v;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v16 = src_u;
    if ( src_u )
    {
      if ( src_v )
      {
        if ( dst_u )
        {
          if ( dst_v )
          {
            v17 = height;
            v18 = (width + 1) >> 1;
            if ( height )
            {
              if ( height < 0 )
              {
                src_y += src_stride_y * ~height;
                v16 = &src_u[src_stride_u * ~height];
                v14 = &src_v[src_stride_v * ~height];
                src_stride_y = -src_stride_y;
                v21 = -src_stride_u;
                src_stride_v = -src_stride_v;
                v17 = -height;
              }
              else
              {
                v21 = src_stride_u;
              }
              v19 = src_stride_v;
              v20 = dst_stride_u;
              if ( dst_y )
              {
                CopyPlane(src_y, src_stride_y, dst_y, dst_stride_y, width, v17);
                v20 = dst_stride_u;
              }
              CopyPlane(v16, v21, dst_u, v20, v18, v17);
              CopyPlane(v14, v19, dst_v, dst_stride_v, v18, v17);
              return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e8760 | Name: I444Copy
__int64 __fastcall I444Copy(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v15; // rbp
  const uint8_t *v16; // r14
  int v17; // r13d
  int v18; // r12d
  int v19; // ecx
  int v20; // [rsp+0h] [rbp-34h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v15 = src_u;
    if ( src_u )
    {
      v16 = src_v;
      if ( src_v )
      {
        if ( dst_u )
        {
          if ( dst_v )
          {
            v17 = height;
            if ( height )
            {
              if ( height < 0 )
              {
                src_y += src_stride_y * ~height;
                v15 = &src_u[src_stride_u * ~height];
                v16 = &src_v[src_stride_v * ~height];
                src_stride_y = -src_stride_y;
                v20 = -src_stride_u;
                src_stride_v = -src_stride_v;
                v17 = -height;
              }
              else
              {
                v20 = src_stride_u;
              }
              v18 = src_stride_v;
              v19 = dst_stride_u;
              if ( dst_y )
              {
                CopyPlane(src_y, src_stride_y, dst_y, dst_stride_y, width, v17);
                v19 = dst_stride_u;
              }
              CopyPlane(v15, v20, dst_u, v19, width, v17);
              CopyPlane(v16, v18, dst_v, dst_stride_v, width, v17);
              return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e8870 | Name: I400ToI400
int __fastcall I400ToI400(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  int result; // eax

  result = -1;
  if ( src_y && dst_y && width > 0 && height )
  {
    if ( height < 0 )
    {
      src_y += src_stride_y * ~height;
      src_stride_y = -src_stride_y;
      height = -height;
    }
    CopyPlane(src_y, src_stride_y, dst_y, dst_stride_y, width, height);
    return 0;
  }
  return result;
}


// Address: 0x24e88b0 | Name: I420ToI400
__int64 __fastcall I420ToI400(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  __int64 result; // rax
  int v11; // r9d

  result = 0xFFFFFFFFLL;
  if ( src_y )
  {
    if ( dst_y )
    {
      if ( width > 0 )
      {
        v11 = height;
        if ( height )
        {
          if ( height < 0 )
          {
            src_y += src_stride_y * ~height;
            src_stride_y = -src_stride_y;
            v11 = -height;
          }
          CopyPlane(src_y, src_stride_y, dst_y, dst_stride_y, width, v11);
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24e8900 | Name: SplitUVPlane
void __fastcall SplitUVPlane(
        const uint8_t *src_uv,
        int src_stride_uv,
        uint8_t *dst_u,
        __int64 dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int width,
        int height)
{
  uint8_t *v8; // r14
  uint8_t *v9; // r15
  int v11; // r13d
  int v12; // edi
  int v13; // edx
  int v14; // ebp
  bool v15; // r8
  char inited; // al
  int v17; // ebp
  void (__fastcall *v18)(const uint8_t *, uint8_t *, uint8_t *, int); // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool v21; // bl
  __int16 v22; // ax
  bool v23; // [rsp+8h] [rbp-50h]
  __int64 v24; // [rsp+8h] [rbp-50h]
  int v25; // [rsp+10h] [rbp-48h]
  __int64 v26; // [rsp+10h] [rbp-48h]
  int v27; // [rsp+10h] [rbp-48h]
  int v28; // [rsp+18h] [rbp-40h]
  __int64 v29; // [rsp+18h] [rbp-40h]
  int v30; // [rsp+18h] [rbp-40h]
  void (__fastcall *v31)(const uint8_t *, uint8_t *, uint8_t *, int); // [rsp+20h] [rbp-38h]

  v8 = dst_v;
  v9 = dst_u;
  v11 = height;
  v12 = width;
  if ( height < 0 )
  {
    v9 = &dst_u[(int)dst_stride_u * ~height];
    v8 = &dst_v[dst_stride_v * ~height];
    LODWORD(dst_stride_u) = -(int)dst_stride_u;
    dst_stride_v = -dst_stride_v;
    v11 = -height;
  }
  v13 = src_stride_uv ^ (2 * width) | width ^ dst_stride_u;
  v14 = 1;
  if ( !(v13 | width ^ dst_stride_v) )
  {
    v14 = v11;
    v11 = 1;
  }
  v15 = (v13 | width ^ dst_stride_v) == 0;
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v25 = dst_stride_v;
    v28 = dst_stride_u;
    v23 = (v13 | width ^ dst_stride_v) == 0;
    inited = InitCpuFlags();
    v12 = width;
    v15 = v23;
    LODWORD(dst_stride_u) = v28;
    dst_stride_v = v25;
  }
  v17 = v12 * v14;
  if ( (inited & 0x20) != 0 )
  {
    if ( (v17 & 0xF) != 0 )
      v18 = SplitUVRow_Any_SSE2;
    else
      v18 = SplitUVRow_SSE2;
  }
  else
  {
    v18 = SplitUVRow_C;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_14;
  }
  else
  {
    v27 = dst_stride_v;
    v30 = dst_stride_u;
    v31 = v18;
    v21 = v15;
    v22 = InitCpuFlags();
    v15 = v21;
    v18 = v31;
    LODWORD(dst_stride_u) = v30;
    dst_stride_v = v27;
    if ( (v22 & 0x400) == 0 )
    {
LABEL_14:
      if ( v11 <= 0 )
        return;
      goto LABEL_15;
    }
  }
  if ( (v17 & 0x1F) != 0 )
  {
    v18 = SplitUVRow_Any_AVX2;
    if ( v11 <= 0 )
      return;
  }
  else
  {
    v18 = SplitUVRow_AVX2;
    if ( v11 <= 0 )
      return;
  }
LABEL_15:
  dst_stride_u = (int)dst_stride_u;
  if ( v15 )
    dst_stride_u = 0;
  v29 = dst_stride_u;
  v19 = dst_stride_v;
  if ( v15 )
    v19 = 0;
  v26 = v19;
  v20 = src_stride_uv;
  if ( v15 )
    v20 = 0;
  v24 = v20;
  do
  {
    v18(src_uv, v9, v8, v17);
    v9 += v29;
    v8 += v26;
    src_uv += v24;
    --v11;
  }
  while ( v11 );
}


// Address: 0x24e8ac0 | Name: MergeUVPlane
void __fastcall MergeUVPlane(
        const uint8_t *src_u,
        __int64 src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_uv,
        int dst_stride_uv,
        int width,
        int height)
{
  uint8_t *v8; // r14
  int v11; // r13d
  int v12; // edi
  int v13; // ecx
  bool v14; // dl
  char inited; // al
  bool v16; // bl
  int v17; // ecx
  void (__fastcall *v18)(const uint8_t *, const uint8_t *, uint8_t *, int); // rbx
  bool v19; // zf
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // ebp
  __int16 v23; // ax
  bool v24; // [rsp+Ch] [rbp-4Ch]
  int v25; // [rsp+10h] [rbp-48h]
  __int64 v26; // [rsp+10h] [rbp-48h]
  int v27; // [rsp+10h] [rbp-48h]
  int v28; // [rsp+18h] [rbp-40h]
  int v29; // [rsp+18h] [rbp-40h]
  __int64 v31; // [rsp+20h] [rbp-38h]

  v8 = dst_uv;
  v11 = height;
  v12 = width;
  if ( height < 0 )
  {
    v8 = &dst_uv[dst_stride_uv * ~height];
    dst_stride_uv = -dst_stride_uv;
    v11 = -height;
  }
  v13 = 1;
  if ( !(width ^ (unsigned int)src_stride_u | width ^ src_stride_v | dst_stride_uv ^ (2 * width)) )
  {
    v13 = v11;
    v11 = 1;
  }
  v14 = (width ^ (unsigned int)src_stride_u | width ^ src_stride_v | dst_stride_uv ^ (2 * width)) == 0;
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v25 = dst_stride_uv;
    v28 = v13;
    v16 = (width ^ (unsigned int)src_stride_u | width ^ src_stride_v | dst_stride_uv ^ (2 * width)) == 0;
    inited = InitCpuFlags();
    v12 = width;
    v14 = v16;
    v13 = v28;
    dst_stride_uv = v25;
  }
  v17 = v12 * v13;
  if ( (inited & 0x20) != 0 )
  {
    if ( (v17 & 0xF) != 0 )
      v18 = MergeUVRow_Any_SSE2;
    else
      v18 = MergeUVRow_SSE2;
  }
  else
  {
    v18 = MergeUVRow_C;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_14;
  }
  else
  {
    v27 = dst_stride_uv;
    v29 = v17;
    v24 = v14;
    v23 = InitCpuFlags();
    v14 = v24;
    v17 = v29;
    dst_stride_uv = v27;
    if ( (v23 & 0x400) == 0 )
    {
LABEL_14:
      if ( v11 <= 0 )
        return;
      goto LABEL_15;
    }
  }
  if ( (v17 & 0x1F) != 0 )
  {
    v18 = MergeUVRow_Any_AVX2;
    if ( v11 <= 0 )
      return;
  }
  else
  {
    v18 = MergeUVRow_AVX2;
    if ( v11 <= 0 )
      return;
  }
LABEL_15:
  src_stride_u = (int)src_stride_u;
  v19 = !v14;
  if ( v14 )
    src_stride_u = 0;
  v20 = src_stride_v;
  if ( !v19 )
    v20 = 0;
  v31 = v20;
  v21 = dst_stride_uv;
  if ( !v19 )
    v21 = 0;
  v26 = v21;
  do
  {
    v22 = v17;
    v18(src_u, src_v, v8, v17);
    v17 = v22;
    src_u += src_stride_u;
    src_v += v31;
    v8 += v26;
    --v11;
  }
  while ( v11 );
}


// Address: 0x24e8c60 | Name: SplitRGBPlane
void __fastcall SplitRGBPlane(
        uint8_t *src_rgb,
        int src_stride_rgb,
        uint8_t *dst_r,
        int dst_stride_r,
        uint8_t *dst_g,
        int dst_stride_g,
        uint8_t *dst_b,
        int dst_stride_b,
        int width,
        int height)
{
  uint8_t *v11; // r14
  int v13; // r13d
  int v14; // edi
  int v15; // r8d
  int v16; // edx
  int v17; // ebp
  bool v18; // r10
  char inited; // al
  bool v20; // r15
  int v21; // ebp
  void (__fastcall *v22)(const uint8_t *, uint8_t *, uint8_t *, uint8_t *, int); // rax
  uint8_t *v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  const uint8_t *v28; // rdi
  uint8_t *v29; // rsi
  int v30; // r12d
  uint8_t *v31; // r13
  void (__fastcall *v32)(const uint8_t *, uint8_t *, uint8_t *, uint8_t *, int); // r14
  uint8_t *v33; // r14
  uint8_t *v34; // [rsp+0h] [rbp-58h]
  uint8_t *v35; // [rsp+0h] [rbp-58h]
  int v36; // [rsp+8h] [rbp-50h]
  __int64 v37; // [rsp+8h] [rbp-50h]
  int v38; // [rsp+10h] [rbp-48h]
  __int64 v39; // [rsp+10h] [rbp-48h]
  int v40; // [rsp+18h] [rbp-40h]
  __int64 v41; // [rsp+18h] [rbp-40h]
  __int64 v42; // [rsp+20h] [rbp-38h]

  v11 = dst_r;
  v13 = height;
  v14 = width;
  v15 = dst_stride_b;
  if ( height < 0 )
  {
    v11 = &dst_r[dst_stride_r * ~height];
    dst_g += dst_stride_g * ~height;
    v34 = &dst_b[dst_stride_b * ~height];
    dst_stride_r = -dst_stride_r;
    dst_stride_g = -dst_stride_g;
    v15 = -dst_stride_b;
    v13 = -height;
  }
  else
  {
    v34 = dst_b;
  }
  v16 = src_stride_rgb ^ (3 * width) | width ^ dst_stride_r | width ^ dst_stride_g;
  v17 = 1;
  if ( !(v16 | width ^ v15) )
  {
    v17 = v13;
    v13 = 1;
  }
  v18 = (v16 | width ^ v15) == 0;
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v40 = dst_stride_g;
    v36 = v15;
    v38 = dst_stride_r;
    v20 = (v16 | width ^ v15) == 0;
    inited = InitCpuFlags();
    v18 = v20;
    v14 = width;
    dst_stride_r = v38;
    v15 = v36;
    dst_stride_g = v40;
  }
  v21 = v14 * v17;
  if ( (inited & 0x40) != 0 )
  {
    if ( (v21 & 0xF) != 0 )
      v22 = SplitRGBRow_Any_SSSE3;
    else
      v22 = SplitRGBRow_SSSE3;
  }
  else
  {
    v22 = SplitRGBRow_C;
  }
  v23 = v34;
  if ( v13 > 0 )
  {
    v24 = dst_stride_r;
    if ( v18 )
      v24 = 0;
    v42 = v24;
    v25 = dst_stride_g;
    if ( v18 )
      v25 = 0;
    v41 = v25;
    v26 = v15;
    if ( v18 )
      v26 = 0;
    v39 = v26;
    v27 = src_stride_rgb;
    if ( v18 )
      v27 = 0;
    v37 = v27;
    do
    {
      v35 = src_rgb;
      v28 = src_rgb;
      v29 = v11;
      v30 = v13;
      v31 = v11;
      v32 = v22;
      v22(v28, v29, dst_g, v23, v21);
      v22 = v32;
      v33 = v31;
      LODWORD(v31) = v30;
      v11 = &v33[v42];
      dst_g += v41;
      v23 += v39;
      src_rgb = &v35[v37];
      v13 = (_DWORD)v31 - 1;
    }
    while ( v13 );
  }
}


// Address: 0x24e8e10 | Name: MergeRGBPlane
void __fastcall MergeRGBPlane(
        const uint8_t *src_r,
        __int64 src_stride_r,
        const uint8_t *src_g,
        __int64 src_stride_g,
        const uint8_t *src_b,
        int src_stride_b,
        uint8_t *dst_rgb,
        int dst_stride_rgb,
        int width,
        int height)
{
  int v12; // r14d
  int v13; // r10d
  uint8_t *v14; // r15
  int v15; // r8d
  bool v16; // r11
  char inited; // al
  int v18; // r8d
  void (__fastcall *v19)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, int); // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  const uint8_t *v22; // rsi
  const uint8_t *v23; // rdx
  int v24; // r13d
  const uint8_t *v25; // rbx
  void (__fastcall *v26)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, int); // rbp
  bool v27; // [rsp+Fh] [rbp-59h]
  __int64 v28; // [rsp+10h] [rbp-58h]
  int v29; // [rsp+18h] [rbp-50h]
  __int64 v30; // [rsp+18h] [rbp-50h]
  int v31; // [rsp+20h] [rbp-48h]
  __int64 v32; // [rsp+20h] [rbp-48h]
  int v33; // [rsp+28h] [rbp-40h]
  __int64 v34; // [rsp+28h] [rbp-40h]
  int v35; // [rsp+30h] [rbp-38h]
  const uint8_t *v36; // [rsp+30h] [rbp-38h]

  v12 = height;
  v13 = dst_stride_rgb;
  v14 = dst_rgb;
  if ( height < 0 )
  {
    v14 = &dst_rgb[dst_stride_rgb * ~height];
    v13 = -dst_stride_rgb;
    v12 = -height;
  }
  v15 = 1;
  if ( !(width ^ (unsigned int)src_stride_r
       | width ^ (unsigned int)src_stride_g
       | width ^ src_stride_b
       | v13 ^ (3 * width)) )
  {
    v15 = v12;
    v12 = 1;
  }
  v16 = (width ^ (unsigned int)src_stride_r
       | width ^ (unsigned int)src_stride_g
       | width ^ src_stride_b
       | v13 ^ (3 * width)) == 0;
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v35 = src_stride_b;
    v33 = src_stride_g;
    v31 = v13;
    v29 = v15;
    v27 = (width ^ (unsigned int)src_stride_r
         | width ^ (unsigned int)src_stride_g
         | width ^ src_stride_b
         | v13 ^ (3 * width)) == 0;
    inited = InitCpuFlags();
    v16 = v27;
    v15 = v29;
    v13 = v31;
    LODWORD(src_stride_g) = v33;
    src_stride_b = v35;
  }
  v18 = width * v15;
  if ( (inited & 0x40) != 0 )
  {
    if ( (v18 & 0xF) != 0 )
    {
      v19 = MergeRGBRow_Any_SSSE3;
      if ( v12 <= 0 )
        return;
    }
    else
    {
      v19 = MergeRGBRow_SSSE3;
      if ( v12 <= 0 )
        return;
    }
  }
  else
  {
    v19 = MergeRGBRow_C;
    if ( v12 <= 0 )
      return;
  }
  src_stride_r = (int)src_stride_r;
  if ( v16 )
    src_stride_r = 0;
  v34 = src_stride_r;
  src_stride_g = (int)src_stride_g;
  if ( v16 )
    src_stride_g = 0;
  v32 = src_stride_g;
  v20 = src_stride_b;
  if ( v16 )
    v20 = 0;
  v30 = v20;
  v21 = v13;
  if ( v16 )
    v21 = 0;
  v28 = v21;
  do
  {
    v36 = src_b;
    v22 = src_g;
    v23 = src_b;
    v24 = v18;
    v25 = src_g;
    v26 = v19;
    v19(src_r, v22, v23, v14, v18);
    v19 = v26;
    v18 = v24;
    src_r += v34;
    src_g = &v25[v32];
    src_b = &v36[v30];
    v14 += v28;
    --v12;
  }
  while ( v12 );
}


// Address: 0x24e8fc0 | Name: MirrorPlane
void __fastcall MirrorPlane(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  int v6; // r15d
  int v9; // r14d
  const uint8_t *v10; // rbp
  void (__fastcall *v11)(const uint8_t *, uint8_t *, int); // r12
  int v12; // r12d
  char inited; // al
  __int64 v14; // r14
  __int16 v15; // ax
  __int64 v16; // [rsp+0h] [rbp-38h]
  int v17; // [rsp+0h] [rbp-38h]

  v6 = height;
  v9 = src_stride_y;
  v10 = src_y;
  if ( height < 0 )
  {
    v10 = &src_y[src_stride_y * ~height];
    v9 = -src_stride_y;
    v6 = -height;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x40) == 0 )
    {
LABEL_5:
      v11 = MirrorRow_C;
      goto LABEL_10;
    }
  }
  else
  {
    v12 = dst_stride_y;
    inited = InitCpuFlags();
    dst_stride_y = v12;
    if ( (inited & 0x40) == 0 )
      goto LABEL_5;
  }
  if ( (width & 0xF) != 0 )
    v11 = MirrorRow_Any_SSSE3;
  else
    v11 = MirrorRow_SSSE3;
LABEL_10:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_12;
  }
  else
  {
    v17 = dst_stride_y;
    v15 = InitCpuFlags();
    dst_stride_y = v17;
    if ( (v15 & 0x400) == 0 )
    {
LABEL_12:
      if ( v6 <= 0 )
        return;
      goto LABEL_13;
    }
  }
  if ( (width & 0x1F) != 0 )
  {
    v11 = MirrorRow_Any_AVX2;
    if ( v6 <= 0 )
      return;
  }
  else
  {
    v11 = MirrorRow_AVX2;
    if ( v6 <= 0 )
      return;
  }
LABEL_13:
  v16 = v9;
  v14 = dst_stride_y;
  do
  {
    v11(v10, dst_y, width);
    v10 += v16;
    dst_y += v14;
    --v6;
  }
  while ( v6 );
}


// Address: 0x24e90c0 | Name: YUY2ToI422
__int64 __fastcall YUY2ToI422(
        const uint8_t *src_yuy2,
        int src_stride_yuy2,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int width,
        int height)
{
  int v10; // r10d
  __int64 result; // rax
  uint8_t *v12; // r15
  int v13; // ebx
  int v14; // r12d
  int v15; // r8d
  int v16; // eax
  uint8_t *v17; // r13
  void (__fastcall *v18)(const uint8_t *, uint8_t *, int); // rdx
  void (__fastcall *v19)(const uint8_t *, uint8_t *, uint8_t *, int); // rbp
  char inited; // al
  uint8_t *v21; // r14
  const uint8_t *v22; // r12
  void (__fastcall *v23)(const uint8_t *, uint8_t *, int); // r14
  __int16 v24; // ax
  int v25; // [rsp+0h] [rbp-68h]
  __int64 v26; // [rsp+0h] [rbp-68h]
  int v27; // [rsp+0h] [rbp-68h]
  int v28; // [rsp+8h] [rbp-60h]
  __int64 v29; // [rsp+8h] [rbp-60h]
  int v30; // [rsp+8h] [rbp-60h]
  unsigned int v31; // [rsp+18h] [rbp-50h]
  int v32; // [rsp+20h] [rbp-48h]
  void (__fastcall *v33)(const uint8_t *, uint8_t *, int); // [rsp+28h] [rbp-40h]
  __int64 v34; // [rsp+30h] [rbp-38h]

  v10 = width;
  result = 0xFFFFFFFFLL;
  if ( width <= 0 )
    return result;
  if ( !src_yuy2 )
    return result;
  if ( !dst_y )
    return result;
  v12 = dst_u;
  if ( !dst_u )
    return result;
  if ( !dst_v )
    return result;
  v13 = height;
  if ( !height )
    return result;
  v14 = dst_stride_u;
  v15 = dst_stride_v;
  if ( height < 0 )
  {
    src_yuy2 += src_stride_yuy2 * ~height;
    src_stride_yuy2 = -src_stride_yuy2;
    v13 = -height;
  }
  if ( 2 * dst_stride_v == width && 2 * dst_stride_u == width && dst_stride_y == width && src_stride_yuy2 == 2 * width )
  {
    v16 = width * v13;
    if ( width * v13 < 32769 )
      src_stride_yuy2 = 0;
    dst_stride_y = width;
    if ( v16 >= 32769 )
    {
      v16 = width;
    }
    else
    {
      dst_stride_y = 0;
      v14 = 0;
      v15 = 0;
    }
    if ( width * v13 < 32769 )
      v13 = 1;
    v10 = v16;
  }
  v17 = dst_y;
  v31 = v10;
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x20) == 0 )
    {
LABEL_23:
      v18 = YUY2ToYRow_C;
      v19 = YUY2ToUV422Row_C;
      goto LABEL_29;
    }
  }
  else
  {
    v28 = dst_stride_y;
    v25 = v15;
    inited = InitCpuFlags();
    v15 = v25;
    dst_stride_y = v28;
    LOBYTE(v10) = v31;
    if ( (inited & 0x20) == 0 )
      goto LABEL_23;
  }
  v19 = YUY2ToUV422Row_Any_SSE2;
  if ( (v10 & 0xF) == 0 )
    v19 = YUY2ToUV422Row_SSE2;
  v18 = YUY2ToYRow_Any_SSE2;
  if ( (v10 & 0xF) == 0 )
    v18 = YUY2ToYRow_SSE2;
LABEL_29:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) != 0 )
    {
LABEL_31:
      v19 = YUY2ToUV422Row_Any_AVX2;
      if ( (v10 & 0x1F) == 0 )
        v19 = YUY2ToUV422Row_AVX2;
      v18 = YUY2ToYRow_Any_AVX2;
      if ( (v10 & 0x1F) == 0 )
        v18 = YUY2ToYRow_AVX2;
    }
  }
  else
  {
    v30 = dst_stride_y;
    v27 = v15;
    v23 = v18;
    v24 = InitCpuFlags();
    v18 = v23;
    v15 = v27;
    dst_stride_y = v30;
    LOBYTE(v10) = v31;
    if ( (v24 & 0x400) != 0 )
      goto LABEL_31;
  }
  result = 0;
  if ( v13 > 0 )
  {
    v29 = dst_stride_y;
    v26 = v14;
    v34 = v15;
    v21 = dst_v;
    v22 = src_yuy2;
    v33 = v18;
    do
    {
      v32 = v13;
      v19(v22, v12, v21, v31);
      v33(v22, v17, v31);
      v22 += src_stride_yuy2;
      v17 += v29;
      v12 += v26;
      v21 += v34;
      --v13;
    }
    while ( v32 != 1 );
    return 0;
  }
  return result;
}


// Address: 0x24e9300 | Name: UYVYToI422
__int64 __fastcall UYVYToI422(
        const uint8_t *src_uyvy,
        int src_stride_uyvy,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int width,
        int height)
{
  int v10; // r10d
  __int64 result; // rax
  uint8_t *v12; // r15
  int v13; // ebx
  int v14; // r12d
  int v15; // r8d
  int v16; // eax
  uint8_t *v17; // r13
  void (__fastcall *v18)(const uint8_t *, uint8_t *, int); // rdx
  void (__fastcall *v19)(const uint8_t *, uint8_t *, uint8_t *, int); // rbp
  char inited; // al
  uint8_t *v21; // r14
  const uint8_t *v22; // r12
  void (__fastcall *v23)(const uint8_t *, uint8_t *, int); // r14
  __int16 v24; // ax
  int v25; // [rsp+0h] [rbp-68h]
  __int64 v26; // [rsp+0h] [rbp-68h]
  int v27; // [rsp+0h] [rbp-68h]
  int v28; // [rsp+8h] [rbp-60h]
  __int64 v29; // [rsp+8h] [rbp-60h]
  int v30; // [rsp+8h] [rbp-60h]
  unsigned int v31; // [rsp+18h] [rbp-50h]
  int v32; // [rsp+20h] [rbp-48h]
  void (__fastcall *v33)(const uint8_t *, uint8_t *, int); // [rsp+28h] [rbp-40h]
  __int64 v34; // [rsp+30h] [rbp-38h]

  v10 = width;
  result = 0xFFFFFFFFLL;
  if ( width <= 0 )
    return result;
  if ( !src_uyvy )
    return result;
  if ( !dst_y )
    return result;
  v12 = dst_u;
  if ( !dst_u )
    return result;
  if ( !dst_v )
    return result;
  v13 = height;
  if ( !height )
    return result;
  v14 = dst_stride_u;
  v15 = dst_stride_v;
  if ( height < 0 )
  {
    src_uyvy += src_stride_uyvy * ~height;
    src_stride_uyvy = -src_stride_uyvy;
    v13 = -height;
  }
  if ( 2 * dst_stride_v == width && 2 * dst_stride_u == width && dst_stride_y == width && src_stride_uyvy == 2 * width )
  {
    v16 = width * v13;
    if ( width * v13 < 32769 )
      src_stride_uyvy = 0;
    dst_stride_y = width;
    if ( v16 >= 32769 )
    {
      v16 = width;
    }
    else
    {
      dst_stride_y = 0;
      v14 = 0;
      v15 = 0;
    }
    if ( width * v13 < 32769 )
      v13 = 1;
    v10 = v16;
  }
  v17 = dst_y;
  v31 = v10;
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x20) == 0 )
    {
LABEL_23:
      v18 = UYVYToYRow_C;
      v19 = UYVYToUV422Row_C;
      goto LABEL_29;
    }
  }
  else
  {
    v28 = dst_stride_y;
    v25 = v15;
    inited = InitCpuFlags();
    v15 = v25;
    dst_stride_y = v28;
    LOBYTE(v10) = v31;
    if ( (inited & 0x20) == 0 )
      goto LABEL_23;
  }
  v19 = UYVYToUV422Row_Any_SSE2;
  if ( (v10 & 0xF) == 0 )
    v19 = UYVYToUV422Row_SSE2;
  v18 = UYVYToYRow_Any_SSE2;
  if ( (v10 & 0xF) == 0 )
    v18 = UYVYToYRow_SSE2;
LABEL_29:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) != 0 )
    {
LABEL_31:
      v19 = UYVYToUV422Row_Any_AVX2;
      if ( (v10 & 0x1F) == 0 )
        v19 = UYVYToUV422Row_AVX2;
      v18 = UYVYToYRow_Any_AVX2;
      if ( (v10 & 0x1F) == 0 )
        v18 = UYVYToYRow_AVX2;
    }
  }
  else
  {
    v30 = dst_stride_y;
    v27 = v15;
    v23 = v18;
    v24 = InitCpuFlags();
    v18 = v23;
    v15 = v27;
    dst_stride_y = v30;
    LOBYTE(v10) = v31;
    if ( (v24 & 0x400) != 0 )
      goto LABEL_31;
  }
  result = 0;
  if ( v13 > 0 )
  {
    v29 = dst_stride_y;
    v26 = v14;
    v34 = v15;
    v21 = dst_v;
    v22 = src_uyvy;
    v33 = v18;
    do
    {
      v32 = v13;
      v19(v22, v12, v21, v31);
      v33(v22, v17, v31);
      v22 += src_stride_uyvy;
      v17 += v29;
      v12 += v26;
      v21 += v34;
      --v13;
    }
    while ( v32 != 1 );
    return 0;
  }
  return result;
}


// Address: 0x24e9540 | Name: YUY2ToY
// local variable allocation has failed, the output may be wrong!
int __fastcall YUY2ToY(
        const uint8_t *src_yuy2,
        int src_stride_yuy2,
        uint8_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // r12d
  const uint8_t *v10; // rbx
  int v11; // edx
  bool v12; // r8
  char inited; // al
  int v14; // ebp
  bool v15; // r13
  int v16; // edx
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int); // rbp
  int v18; // r13d
  bool v19; // r15
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // r13
  int v23; // r15d
  int v24; // [rsp+10h] [rbp-38h]
  int v25; // [rsp+10h] [rbp-38h]

  result = -1;
  if ( src_yuy2 )
  {
    v7 = dst_y;
    if ( dst_y )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_yuy2;
          if ( height < 0 )
          {
            v10 = &src_yuy2[src_stride_yuy2 * ~height];
            src_stride_yuy2 = -src_stride_yuy2;
            v9 = -height;
          }
          v11 = 1;
          if ( !(src_stride_yuy2 ^ (2 * width) | width ^ dst_stride_y) )
          {
            v11 = v9;
            v9 = 1;
          }
          v12 = (src_stride_yuy2 ^ (2 * width) | width ^ dst_stride_y) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v14 = dst_stride_y;
            v24 = v11;
            v15 = v12;
            inited = InitCpuFlags();
            v12 = v15;
            v11 = v24;
            dst_stride_y = v14;
          }
          v16 = width * v11;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v16 & 0xF) != 0 )
              v17 = YUY2ToYRow_Any_SSE2;
            else
              v17 = YUY2ToYRow_SSE2;
          }
          else
          {
            v17 = YUY2ToYRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v18 = dst_stride_y;
            v25 = v16;
            v19 = v12;
            v20 = InitCpuFlags();
            v12 = v19;
            v16 = v25;
            dst_stride_y = v18;
            if ( (v20 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v16 & 0x1F) != 0 )
          {
            v17 = YUY2ToYRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v17 = YUY2ToYRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v21 = src_stride_yuy2;
          if ( v12 )
            *(_QWORD *)&src_stride_yuy2 = 0;
          v22 = dst_stride_y;
          if ( v12 )
            v22 = 0;
          do
          {
            v23 = v16;
            v17(v10, v7, v16);
            v16 = v23;
            v10 += *(_QWORD *)&src_stride_yuy2;
            v7 += v22;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24e96c0 | Name: I400Mirror
int __fastcall I400Mirror(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // rbx
  int v9; // r15d
  const uint8_t *v10; // rbp
  void (__fastcall *v11)(const uint8_t *, uint8_t *, int); // r13

  result = -1;
  if ( !src_y )
    return result;
  v7 = dst_y;
  if ( !dst_y )
    return result;
  if ( width <= 0 )
    return result;
  v9 = height;
  if ( !height )
    return result;
  v10 = src_y;
  if ( height < 0 )
  {
    v10 = &src_y[src_stride_y * ~height];
    src_stride_y = -src_stride_y;
    v9 = -height;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x40) == 0 )
    {
LABEL_9:
      v11 = MirrorRow_C;
      goto LABEL_14;
    }
  }
  else if ( (InitCpuFlags() & 0x40) == 0 )
  {
    goto LABEL_9;
  }
  if ( (width & 0xF) != 0 )
    v11 = MirrorRow_Any_SSSE3;
  else
    v11 = MirrorRow_SSSE3;
LABEL_14:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_21;
  }
  else if ( (InitCpuFlags() & 0x400) == 0 )
  {
    goto LABEL_21;
  }
  if ( (width & 0x1F) != 0 )
    v11 = MirrorRow_Any_AVX2;
  else
    v11 = MirrorRow_AVX2;
LABEL_21:
  result = 0;
  if ( v9 > 0 )
  {
    do
    {
      v11(v10, v7, width);
      v10 += src_stride_y;
      v7 += dst_stride_y;
      --v9;
    }
    while ( v9 );
    return 0;
  }
  return result;
}


// Address: 0x24e97f0 | Name: I420Mirror
__int64 __fastcall I420Mirror(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int width,
        int height)
{
  int v14; // edx
  __int64 result; // rax
  uint8_t *v16; // rbp
  uint8_t *v17; // r13
  int v18; // ecx
  int v19; // r15d
  void (__fastcall *v20)(const uint8_t *, uint8_t *, int); // r14
  char inited; // al
  __int16 v22; // ax
  int v23; // ebx
  int v24; // ebx
  char v25; // al
  int v26; // r14d
  int v27; // edx
  void (__fastcall *v28)(const uint8_t *, uint8_t *, int); // rcx
  __int16 v29; // ax
  void (__fastcall *v30)(const uint8_t *, uint8_t *, int); // r14
  unsigned int v31; // r14d
  uint8_t *v32; // rsi
  int v33; // edx
  uint8_t *v34; // r15
  unsigned int v35; // r13d
  void (__fastcall *v36)(const uint8_t *, uint8_t *, int); // r14
  int v37; // r15d
  const uint8_t *v38; // rbp
  int v39; // r12d
  uint8_t *v40; // rbx
  __int64 v41; // rcx
  void (__fastcall *v42)(const uint8_t *, uint8_t *, int); // r13
  char v43; // al
  __int16 v44; // ax
  int v45; // [rsp+4h] [rbp-64h]
  int v47; // [rsp+14h] [rbp-54h]
  unsigned int v48; // [rsp+18h] [rbp-50h]
  const uint8_t *v49; // [rsp+28h] [rbp-40h]
  int v50; // [rsp+30h] [rbp-38h]

  v14 = width;
  result = 0xFFFFFFFFLL;
  if ( width <= 0 )
    return result;
  if ( !src_y )
    return result;
  if ( !src_u )
    return result;
  if ( !src_v )
    return result;
  v16 = dst_y;
  if ( !dst_y )
    return result;
  v17 = dst_u;
  if ( !dst_u )
    return result;
  if ( !dst_v )
    return result;
  v49 = src_v;
  if ( !height )
    return result;
  if ( height < 0 )
  {
    src_y += src_stride_y * ~height;
    v50 = (1 - height) >> 1;
    src_u += src_stride_u * (v50 - 1);
    v49 = &src_v[src_stride_v * (v50 - 1)];
    src_stride_y = -src_stride_y;
    v45 = -src_stride_u;
    v47 = -src_stride_v;
    v18 = -height;
  }
  else
  {
    v45 = src_stride_u;
    v47 = src_stride_v;
    v18 = height;
    v50 = (height + 1) >> 1;
  }
  v19 = v18;
  if ( v18 < 0 )
  {
    src_y += src_stride_y * ~v18;
    src_stride_y = -src_stride_y;
    v19 = -v18;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x40) == 0 )
    {
LABEL_16:
      v20 = MirrorRow_C;
      goto LABEL_21;
    }
  }
  else
  {
    inited = InitCpuFlags();
    v14 = width;
    if ( (inited & 0x40) == 0 )
      goto LABEL_16;
  }
  if ( (v14 & 0xF) != 0 )
    v20 = MirrorRow_Any_SSSE3;
  else
    v20 = MirrorRow_SSSE3;
LABEL_21:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_23;
  }
  else
  {
    v22 = InitCpuFlags();
    v14 = width;
    if ( (v22 & 0x400) == 0 )
    {
LABEL_23:
      if ( v19 <= 0 )
        goto LABEL_31;
      do
      {
LABEL_30:
        v23 = v14;
        v20(src_y, v16, v14);
        v14 = v23;
        src_y += src_stride_y;
        v16 += dst_stride_y;
        --v19;
      }
      while ( v19 );
      goto LABEL_31;
    }
  }
  if ( (v14 & 0x1F) != 0 )
  {
    v20 = MirrorRow_Any_AVX2;
    if ( v19 <= 0 )
      goto LABEL_31;
    goto LABEL_30;
  }
  v20 = MirrorRow_AVX2;
  if ( v19 > 0 )
    goto LABEL_30;
LABEL_31:
  if ( v50 < 0 )
  {
    v24 = -v50;
    src_u += v45 * ~v50;
    v45 = -v45;
  }
  else
  {
    v24 = v50;
  }
  v25 = cpu_info_;
  if ( !cpu_info_ )
  {
    v26 = v14;
    v25 = InitCpuFlags();
    v14 = v26;
  }
  v27 = v14 + 1;
  if ( (v25 & 0x40) != 0 )
  {
    if ( (v27 & 0x1E) != 0 )
      v28 = MirrorRow_Any_SSSE3;
    else
      v28 = MirrorRow_SSSE3;
  }
  else
  {
    v28 = MirrorRow_C;
  }
  v29 = cpu_info_;
  v48 = v27;
  if ( !cpu_info_ )
  {
    v30 = v28;
    v29 = InitCpuFlags();
    v28 = v30;
    v27 = v48;
  }
  if ( (v29 & 0x400) != 0 )
  {
    if ( (v27 & 0x3E) != 0 )
      v28 = MirrorRow_Any_AVX2;
    else
      v28 = MirrorRow_AVX2;
  }
  v31 = v27 >> 1;
  if ( v24 > 0 )
  {
    do
    {
      v32 = v17;
      v33 = v31;
      v34 = v17;
      v35 = v31;
      v36 = v28;
      v28(src_u, v32, v33);
      v28 = v36;
      v31 = v35;
      src_u += v45;
      v17 = &v34[dst_stride_u];
      --v24;
    }
    while ( v24 );
  }
  v37 = v50;
  if ( v50 < 0 )
  {
    v38 = &v49[v47 * ~v50];
    v39 = -v47;
    v37 = -v50;
  }
  else
  {
    v38 = v49;
    v39 = v47;
  }
  v40 = dst_v;
  v41 = v48;
  if ( !cpu_info_ )
  {
    v43 = InitCpuFlags();
    v41 = v48;
    if ( (v43 & 0x40) == 0 )
      goto LABEL_54;
LABEL_56:
    if ( (v41 & 0x1E) != 0 )
      v42 = MirrorRow_Any_SSSE3;
    else
      v42 = MirrorRow_SSSE3;
    goto LABEL_59;
  }
  if ( (cpu_info_ & 0x40) != 0 )
    goto LABEL_56;
LABEL_54:
  v42 = MirrorRow_C;
LABEL_59:
  v44 = cpu_info_;
  if ( !cpu_info_ )
  {
    v44 = InitCpuFlags();
    v41 = v48;
  }
  if ( (v44 & 0x400) != 0 )
  {
    if ( (v41 & 0x3E) != 0 )
      v42 = MirrorRow_Any_AVX2;
    else
      v42 = MirrorRow_AVX2;
  }
  result = 0;
  if ( v37 > 0 )
  {
    do
    {
      ((void (__fastcall *)(const uint8_t *, uint8_t *, _QWORD, __int64))v42)(v38, v40, v31, v41);
      v38 += v39;
      v40 += dst_stride_v;
      --v37;
    }
    while ( v37 );
    return 0;
  }
  return result;
}


// Address: 0x24e9be0 | Name: ARGBMirror
int __fastcall ARGBMirror(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // rbx
  int v9; // r15d
  const uint8_t *v10; // rbp
  void (__fastcall *v11)(const uint8_t *, uint8_t *, int); // r13

  result = -1;
  if ( !src_argb )
    return result;
  v7 = dst_argb;
  if ( !dst_argb )
    return result;
  if ( width <= 0 )
    return result;
  v9 = height;
  if ( !height )
    return result;
  v10 = src_argb;
  if ( height < 0 )
  {
    v10 = &src_argb[src_stride_argb * ~height];
    src_stride_argb = -src_stride_argb;
    v9 = -height;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x20) == 0 )
    {
LABEL_9:
      v11 = ARGBMirrorRow_C;
      goto LABEL_14;
    }
  }
  else if ( (InitCpuFlags() & 0x20) == 0 )
  {
    goto LABEL_9;
  }
  if ( (width & 3) != 0 )
    v11 = ARGBMirrorRow_Any_SSE2;
  else
    v11 = ARGBMirrorRow_SSE2;
LABEL_14:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_21;
  }
  else if ( (InitCpuFlags() & 0x400) == 0 )
  {
    goto LABEL_21;
  }
  if ( (width & 7) != 0 )
    v11 = ARGBMirrorRow_Any_AVX2;
  else
    v11 = ARGBMirrorRow_AVX2;
LABEL_21:
  result = 0;
  if ( v9 > 0 )
  {
    do
    {
      v11(v10, v7, width);
      v10 += src_stride_argb;
      v7 += dst_stride_argb;
      --v9;
    }
    while ( v9 );
    return 0;
  }
  return result;
}


// Address: 0x24e9d10 | Name: GetARGBBlend
ARGBBlendRow __cdecl GetARGBBlend()
{
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x40) == 0 )
      return ARGBBlendRow_C;
  }
  else if ( (InitCpuFlags() & 0x40) == 0 )
  {
    return ARGBBlendRow_C;
  }
  return ARGBBlendRow_SSSE3;
}


// Address: 0x24e9d40 | Name: ARGBBlend
__int64 __fastcall ARGBBlend(
        const uint8_t *src_argb0,
        int src_stride_argb0,
        const uint8_t *src_argb1,
        __int64 src_stride_argb1,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  const uint8_t *v11; // rbx
  char inited; // al
  int v13; // r12d
  void (__fastcall *v14)(const uint8_t *, const uint8_t *, uint8_t *, int); // rbp
  __int64 result; // rax
  int v16; // r12d
  int v17; // edx
  bool v18; // di
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // [rsp+Ch] [rbp-4Ch]
  __int64 v23; // [rsp+10h] [rbp-48h]
  __int64 v24; // [rsp+18h] [rbp-40h]
  __int64 v25; // [rsp+20h] [rbp-38h]

  v11 = src_argb0;
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v13 = src_stride_argb1;
    inited = InitCpuFlags();
    LODWORD(src_stride_argb1) = v13;
  }
  if ( (inited & 0x40) != 0 )
    v14 = ARGBBlendRow_SSSE3;
  else
    v14 = ARGBBlendRow_C;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_argb0 )
    {
      if ( src_argb1 )
      {
        if ( dst_argb )
        {
          v16 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              dst_argb += dst_stride_argb * ~height;
              dst_stride_argb = -dst_stride_argb;
              v16 = -height;
            }
            v17 = src_stride_argb0 ^ (4 * width);
            v18 = ((4 * width) ^ dst_stride_argb | v17 | (unsigned int)src_stride_argb1 ^ (4 * width)) == 0;
            v19 = 1;
            if ( !((4 * width) ^ dst_stride_argb | v17 | (unsigned int)src_stride_argb1 ^ (4 * width)) )
            {
              v19 = v16;
              v16 = 1;
            }
            if ( v16 > 0 )
            {
              v22 = width * v19;
              v20 = src_stride_argb0;
              if ( v18 )
                v20 = 0;
              v25 = v20;
              src_stride_argb1 = (int)src_stride_argb1;
              if ( v18 )
                src_stride_argb1 = 0;
              v24 = src_stride_argb1;
              v21 = dst_stride_argb;
              if ( v18 )
                v21 = 0;
              v23 = v21;
              do
              {
                v14(v11, src_argb1, dst_argb, v22);
                v11 += v25;
                src_argb1 += v24;
                dst_argb += v23;
                --v16;
              }
              while ( v16 );
            }
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e9e90 | Name: BlendPlane
__int64 __fastcall BlendPlane(
        const uint8_t *src_y0,
        __int64 src_stride_y0,
        uint8_t *src_y1,
        __int64 src_stride_y1,
        const uint8_t *alpha,
        int alpha_stride,
        uint8_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v12; // r15
  uint8_t *v13; // r14
  int v14; // r10d
  int v15; // r8d
  int v16; // ebp
  bool v17; // r12
  char inited; // al
  int v19; // r14d
  int v20; // ebp
  void (__fastcall *v21)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, int); // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  const uint8_t *v24; // r12
  const uint8_t *v25; // r13
  uint8_t *v26; // rcx
  int v27; // r14d
  int v28; // r10d
  int v29; // r13d
  __int16 v30; // ax
  int v31; // [rsp+8h] [rbp-60h]
  __int64 v32; // [rsp+8h] [rbp-60h]
  int v33; // [rsp+8h] [rbp-60h]
  __int64 v34; // [rsp+10h] [rbp-58h]
  int v35; // [rsp+18h] [rbp-50h]
  __int64 v36; // [rsp+18h] [rbp-50h]
  int v37; // [rsp+18h] [rbp-50h]
  int v38; // [rsp+20h] [rbp-48h]
  int v39; // [rsp+20h] [rbp-48h]
  uint8_t *src1a; // [rsp+28h] [rbp-40h]
  uint8_t *src1; // [rsp+28h] [rbp-40h]
  uint8_t *src1b; // [rsp+28h] [rbp-40h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_y0 )
    {
      if ( src_y1 )
      {
        v12 = alpha;
        if ( alpha )
        {
          v13 = dst_y;
          if ( dst_y )
          {
            v14 = height;
            if ( height )
            {
              v15 = dst_stride_y;
              if ( height < 0 )
              {
                v13 = &dst_y[dst_stride_y * ~height];
                v15 = -dst_stride_y;
                v14 = -height;
              }
              v16 = 1;
              if ( !(width ^ (unsigned int)src_stride_y0
                   | width ^ (unsigned int)src_stride_y1
                   | width ^ alpha_stride
                   | width ^ v15) )
              {
                v16 = v14;
                v14 = 1;
              }
              v17 = (width ^ (unsigned int)src_stride_y0
                   | width ^ (unsigned int)src_stride_y1
                   | width ^ alpha_stride
                   | width ^ v15) == 0;
              inited = cpu_info_;
              if ( !cpu_info_ )
              {
                v38 = alpha_stride;
                v35 = src_stride_y1;
                v31 = v15;
                src1a = v13;
                v19 = v14;
                inited = InitCpuFlags();
                v14 = v19;
                v13 = src1a;
                v15 = v31;
                LODWORD(src_stride_y1) = v35;
                alpha_stride = v38;
              }
              src1 = src_y1;
              v20 = width * v16;
              if ( (inited & 0x40) != 0 )
              {
                if ( (v20 & 7) != 0 )
                  v21 = BlendPlaneRow_Any_SSSE3;
                else
                  v21 = BlendPlaneRow_SSSE3;
              }
              else
              {
                v21 = BlendPlaneRow_C;
              }
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x400) == 0 )
                  goto LABEL_20;
              }
              else
              {
                v39 = alpha_stride;
                v37 = src_stride_y1;
                v33 = v15;
                v29 = v14;
                v30 = InitCpuFlags();
                v14 = v29;
                v15 = v33;
                LODWORD(src_stride_y1) = v37;
                alpha_stride = v39;
                if ( (v30 & 0x400) == 0 )
                {
LABEL_20:
                  if ( v14 > 0 )
                  {
LABEL_21:
                    src_stride_y0 = (int)src_stride_y0;
                    if ( v17 )
                      src_stride_y0 = 0;
                    src_stride_y1 = (int)src_stride_y1;
                    if ( v17 )
                      src_stride_y1 = 0;
                    v36 = src_stride_y1;
                    v22 = alpha_stride;
                    if ( v17 )
                      v22 = 0;
                    v34 = v22;
                    v23 = v15;
                    if ( v17 )
                      v23 = 0;
                    v32 = v23;
                    v24 = src1;
                    v25 = src_y0;
                    do
                    {
                      src1b = v13;
                      v26 = v13;
                      v27 = v14;
                      v21(v25, v24, v12, v26, v20);
                      v28 = v27;
                      v25 += src_stride_y0;
                      v24 += v36;
                      v12 += v34;
                      v13 = &src1b[v32];
                      v14 = v28 - 1;
                    }
                    while ( v14 );
                  }
                  return 0;
                }
              }
              if ( (v20 & 0x1F) != 0 )
              {
                v21 = BlendPlaneRow_Any_AVX2;
                if ( v14 > 0 )
                  goto LABEL_21;
              }
              else
              {
                v21 = BlendPlaneRow_AVX2;
                if ( v14 > 0 )
                  goto LABEL_21;
              }
              return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ea0d0 | Name: I420Blend
__int64 __fastcall I420Blend(
        const uint8_t *src_y0,
        __int64 src_stride_y0,
        const uint8_t *src_u0,
        int src_stride_u0,
        const uint8_t *src_v0,
        int src_stride_v0,
        uint8_t *src_y1,
        unsigned int src_stride_y1,
        const uint8_t *src_u1,
        int src_stride_u1,
        const uint8_t *src_v1,
        int src_stride_v1,
        const uint8_t *alpha,
        int alpha_stride,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int width,
        int height)
{
  __int64 result; // rax
  uint8_t *v23; // r11
  int v24; // ebp
  char v25; // r13
  int v26; // r10d
  void (__fastcall *v27)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, int); // rbx
  void (__fastcall *v28)(const uint8_t *, ptrdiff_t, uint8_t *, int); // rbp
  int v29; // eax
  int v30; // eax
  __int64 v31; // r13
  const uint8_t *v32; // rdx
  const uint8_t *v33; // rsi
  const uint8_t *v34; // rcx
  uint8_t *v35; // rbx
  uint8_t *v36; // r14
  const uint8_t *v37; // r10
  const uint8_t *v38; // rdi
  int v39; // eax
  int v40; // r15d
  __int64 v41; // rbp
  int v42; // r13d
  __int64 v43; // rax
  const uint8_t *v44; // r12
  const uint8_t *v46; // [rsp+0h] [rbp-B8h]
  const uint8_t *v48; // [rsp+8h] [rbp-B0h]
  const uint8_t *v50; // [rsp+10h] [rbp-A8h]
  int v52; // [rsp+24h] [rbp-94h]
  void *ptr; // [rsp+28h] [rbp-90h]
  int v54; // [rsp+30h] [rbp-88h]
  __int64 v55; // [rsp+48h] [rbp-70h]
  __int64 v56; // [rsp+60h] [rbp-58h]
  void (__fastcall *v57)(const uint8_t *, ptrdiff_t, uint8_t *, int); // [rsp+68h] [rbp-50h]
  unsigned __int64 v58; // [rsp+70h] [rbp-48h]
  void (__fastcall *v59)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, int); // [rsp+78h] [rbp-40h]

  result = 0xFFFFFFFFLL;
  if ( width <= 0 )
    return result;
  if ( !src_y0 )
    return result;
  if ( !src_u0 )
    return result;
  if ( !src_v0 )
    return result;
  if ( !src_y1 )
    return result;
  if ( !src_u1 )
    return result;
  if ( !src_v1 )
    return result;
  if ( !alpha )
    return result;
  v23 = dst_y;
  if ( !dst_y )
    return result;
  if ( !dst_u )
    return result;
  if ( !dst_v )
    return result;
  v24 = height;
  v25 = width + 1;
  if ( !height )
    return result;
  v26 = dst_stride_y;
  if ( height < 0 )
  {
    v23 = &dst_y[dst_stride_y * ~height];
    v26 = -dst_stride_y;
    v24 = -height;
  }
  v54 = v24;
  BlendPlane(src_y0, src_stride_y0, src_y1, src_stride_y1, alpha, alpha_stride, v23, v26, width, v24);
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x40) == 0 )
    {
LABEL_17:
      v27 = BlendPlaneRow_C;
      goto LABEL_22;
    }
  }
  else if ( (InitCpuFlags() & 0x40) == 0 )
  {
    goto LABEL_17;
  }
  if ( (v25 & 0xE) != 0 )
    v27 = BlendPlaneRow_Any_SSSE3;
  else
    v27 = BlendPlaneRow_SSSE3;
LABEL_22:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_24;
LABEL_27:
    if ( (v25 & 0x3E) != 0 )
    {
      v27 = BlendPlaneRow_Any_AVX2;
      if ( (width & 1) != 0 )
        goto LABEL_25;
    }
    else
    {
      v27 = BlendPlaneRow_AVX2;
      if ( (width & 1) != 0 )
        goto LABEL_25;
    }
    goto LABEL_31;
  }
  if ( (InitCpuFlags() & 0x400) != 0 )
    goto LABEL_27;
LABEL_24:
  if ( (width & 1) != 0 )
  {
LABEL_25:
    v28 = ScaleRowDown2Box_Odd_C;
    goto LABEL_32;
  }
LABEL_31:
  v28 = ScaleRowDown2Box_C;
LABEL_32:
  if ( cpu_info_ )
  {
    v29 = cpu_info_ & 0x40;
    if ( (cpu_info_ & 0x40) == 0 )
      goto LABEL_34;
LABEL_39:
    v28 = ScaleRowDown2Box_Odd_SSSE3;
    if ( (width & 1) != 0 )
      goto LABEL_42;
    goto LABEL_35;
  }
  v29 = InitCpuFlags() & 0x40;
  if ( v29 )
    goto LABEL_39;
LABEL_34:
  if ( (width & 1) != 0 )
    goto LABEL_42;
LABEL_35:
  if ( v29 )
  {
    if ( (v25 & 0x1E) != 0 )
      v28 = ScaleRowDown2Box_Any_SSSE3;
    else
      v28 = ScaleRowDown2Box_SSSE3;
  }
LABEL_42:
  if ( cpu_info_ )
  {
    v30 = cpu_info_ & 0x400;
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_45;
    goto LABEL_44;
  }
  v30 = InitCpuFlags() & 0x400;
  if ( v30 )
LABEL_44:
    v28 = ScaleRowDown2Box_Odd_AVX2;
LABEL_45:
  v59 = v27;
  if ( (width & 1) == 0 && v30 )
  {
    if ( (v25 & 0x3E) != 0 )
      v28 = ScaleRowDown2Box_Any_AVX2;
    else
      v28 = ScaleRowDown2Box_AVX2;
  }
  v31 = (unsigned int)((width + 1) >> 1);
  ptr = malloc(((width + 1) >> 1) + 63);
  v32 = src_v0;
  v33 = src_u0;
  v34 = src_v1;
  v35 = dst_u;
  v36 = dst_v;
  if ( v54 > 0 )
  {
    v37 = src_u1;
    v38 = alpha;
    v39 = alpha_stride;
    v58 = ((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL;
    v56 = src_stride_u0;
    v55 = src_stride_v0;
    v40 = 0;
    v57 = v28;
    do
    {
      v46 = v37;
      v48 = v34;
      v50 = v32;
      if ( v54 - 1 == v40 )
        v39 = 0;
      v52 = v39;
      v41 = v31;
      v42 = v39;
      v57(v38, v39, (uint8_t *)v58, v41);
      v43 = 2 * v42;
      v31 = v41;
      v44 = &v38[v43];
      v59(v33, v46, (const uint8_t *)v58, v35, v41);
      v59(v50, v48, (const uint8_t *)v58, v36, v41);
      v39 = v52;
      v38 = v44;
      v33 += v56;
      v37 = &v46[src_stride_u1];
      v35 += dst_stride_u;
      v32 = &v50[v55];
      v34 = &v48[src_stride_v1];
      v36 += dst_stride_v;
      v40 += 2;
    }
    while ( v40 < v54 );
  }
  free(ptr);
  return 0;
}


// Address: 0x24ea4e0 | Name: ARGBMultiply
__int64 __fastcall ARGBMultiply(
        const uint8_t *src_argb0,
        __int64 src_stride_argb0,
        const uint8_t *src_argb1,
        __int64 src_stride_argb1,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v9; // r13
  const uint8_t *v10; // r15
  uint8_t *v11; // r14
  int v12; // r12d
  int v13; // edi
  int v14; // edx
  int v15; // ebx
  bool v16; // dl
  char inited; // al
  int v18; // ebx
  void (__fastcall *v19)(const uint8_t *, const uint8_t *, uint8_t *, int); // rbp
  bool v20; // bp
  __int16 v21; // ax
  __int64 v22; // rcx
  int v23; // [rsp+8h] [rbp-50h]
  int v24; // [rsp+8h] [rbp-50h]
  __int64 v25; // [rsp+8h] [rbp-50h]
  int v26; // [rsp+10h] [rbp-48h]
  int v27; // [rsp+10h] [rbp-48h]
  __int64 v28; // [rsp+10h] [rbp-48h]
  bool v29; // [rsp+20h] [rbp-38h]
  void (__fastcall *v30)(const uint8_t *, const uint8_t *, uint8_t *, int); // [rsp+20h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v9 = src_argb0;
    if ( src_argb0 )
    {
      v10 = src_argb1;
      if ( src_argb1 )
      {
        v11 = dst_argb;
        if ( dst_argb )
        {
          v12 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v11 = &dst_argb[dst_stride_argb * ~height];
              dst_stride_argb = -dst_stride_argb;
              v12 = -height;
            }
            v13 = src_stride_argb0 ^ (4 * width);
            v14 = (4 * width) ^ dst_stride_argb;
            v15 = 1;
            if ( !(v14 | v13 | (unsigned int)src_stride_argb1 ^ (4 * width)) )
            {
              v15 = v12;
              v12 = 1;
            }
            v16 = (v14 | v13 | (unsigned int)src_stride_argb1 ^ (4 * width)) == 0;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v26 = dst_stride_argb;
              v23 = src_stride_argb1;
              v29 = v16;
              inited = InitCpuFlags();
              v16 = v29;
              LODWORD(src_stride_argb1) = v23;
              dst_stride_argb = v26;
            }
            v18 = width * v15;
            if ( (inited & 0x20) != 0 )
            {
              if ( (v18 & 3) != 0 )
                v19 = ARGBMultiplyRow_Any_SSE2;
              else
                v19 = ARGBMultiplyRow_SSE2;
            }
            else
            {
              v19 = ARGBMultiplyRow_C;
            }
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_19;
            }
            else
            {
              v27 = dst_stride_argb;
              v24 = src_stride_argb1;
              v30 = v19;
              v20 = v16;
              v21 = InitCpuFlags();
              v16 = v20;
              v19 = v30;
              LODWORD(src_stride_argb1) = v24;
              dst_stride_argb = v27;
              if ( (v21 & 0x400) == 0 )
              {
LABEL_19:
                if ( v12 <= 0 )
                  return 0;
                goto LABEL_26;
              }
            }
            if ( (v18 & 7) != 0 )
            {
              v19 = ARGBMultiplyRow_Any_AVX2;
              if ( v12 <= 0 )
                return 0;
            }
            else
            {
              v19 = ARGBMultiplyRow_AVX2;
              if ( v12 <= 0 )
                return 0;
            }
LABEL_26:
            src_stride_argb0 = (int)src_stride_argb0;
            if ( v16 )
              src_stride_argb0 = 0;
            src_stride_argb1 = (int)src_stride_argb1;
            if ( v16 )
              src_stride_argb1 = 0;
            v28 = src_stride_argb1;
            v22 = dst_stride_argb;
            if ( v16 )
              v22 = 0;
            v25 = v22;
            do
            {
              v19(v9, v10, v11, v18);
              v9 += src_stride_argb0;
              v10 += v28;
              v11 += v25;
              --v12;
            }
            while ( v12 );
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ea6b0 | Name: ARGBAdd
__int64 __fastcall ARGBAdd(
        const uint8_t *src_argb0,
        __int64 src_stride_argb0,
        const uint8_t *src_argb1,
        __int64 src_stride_argb1,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v9; // r13
  const uint8_t *v10; // r15
  uint8_t *v11; // r14
  int v12; // r12d
  int v13; // edi
  int v14; // edx
  int v15; // ebx
  bool v16; // dl
  char inited; // al
  int v18; // ebx
  void (__fastcall *v19)(const uint8_t *, const uint8_t *, uint8_t *, int); // rbp
  bool v20; // bp
  __int16 v21; // ax
  __int64 v22; // rcx
  int v23; // [rsp+8h] [rbp-50h]
  int v24; // [rsp+8h] [rbp-50h]
  __int64 v25; // [rsp+8h] [rbp-50h]
  int v26; // [rsp+10h] [rbp-48h]
  int v27; // [rsp+10h] [rbp-48h]
  __int64 v28; // [rsp+10h] [rbp-48h]
  bool v29; // [rsp+20h] [rbp-38h]
  void (__fastcall *v30)(const uint8_t *, const uint8_t *, uint8_t *, int); // [rsp+20h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v9 = src_argb0;
    if ( src_argb0 )
    {
      v10 = src_argb1;
      if ( src_argb1 )
      {
        v11 = dst_argb;
        if ( dst_argb )
        {
          v12 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v11 = &dst_argb[dst_stride_argb * ~height];
              dst_stride_argb = -dst_stride_argb;
              v12 = -height;
            }
            v13 = src_stride_argb0 ^ (4 * width);
            v14 = (4 * width) ^ dst_stride_argb;
            v15 = 1;
            if ( !(v14 | v13 | (unsigned int)src_stride_argb1 ^ (4 * width)) )
            {
              v15 = v12;
              v12 = 1;
            }
            v16 = (v14 | v13 | (unsigned int)src_stride_argb1 ^ (4 * width)) == 0;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v26 = dst_stride_argb;
              v23 = src_stride_argb1;
              v29 = v16;
              inited = InitCpuFlags();
              v16 = v29;
              LODWORD(src_stride_argb1) = v23;
              dst_stride_argb = v26;
            }
            v18 = width * v15;
            if ( (inited & 0x20) != 0 )
            {
              if ( (v18 & 3) != 0 )
                v19 = ARGBAddRow_Any_SSE2;
              else
                v19 = ARGBAddRow_SSE2;
            }
            else
            {
              v19 = ARGBAddRow_C;
            }
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_19;
            }
            else
            {
              v27 = dst_stride_argb;
              v24 = src_stride_argb1;
              v30 = v19;
              v20 = v16;
              v21 = InitCpuFlags();
              v16 = v20;
              v19 = v30;
              LODWORD(src_stride_argb1) = v24;
              dst_stride_argb = v27;
              if ( (v21 & 0x400) == 0 )
              {
LABEL_19:
                if ( v12 <= 0 )
                  return 0;
                goto LABEL_26;
              }
            }
            if ( (v18 & 7) != 0 )
            {
              v19 = ARGBAddRow_Any_AVX2;
              if ( v12 <= 0 )
                return 0;
            }
            else
            {
              v19 = ARGBAddRow_AVX2;
              if ( v12 <= 0 )
                return 0;
            }
LABEL_26:
            src_stride_argb0 = (int)src_stride_argb0;
            if ( v16 )
              src_stride_argb0 = 0;
            src_stride_argb1 = (int)src_stride_argb1;
            if ( v16 )
              src_stride_argb1 = 0;
            v28 = src_stride_argb1;
            v22 = dst_stride_argb;
            if ( v16 )
              v22 = 0;
            v25 = v22;
            do
            {
              v19(v9, v10, v11, v18);
              v9 += src_stride_argb0;
              v10 += v28;
              v11 += v25;
              --v12;
            }
            while ( v12 );
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ea880 | Name: ARGBSubtract
__int64 __fastcall ARGBSubtract(
        const uint8_t *src_argb0,
        __int64 src_stride_argb0,
        const uint8_t *src_argb1,
        __int64 src_stride_argb1,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v9; // r13
  const uint8_t *v10; // r15
  uint8_t *v11; // r14
  int v12; // r12d
  int v13; // edi
  int v14; // edx
  int v15; // ebx
  bool v16; // dl
  char inited; // al
  int v18; // ebx
  void (__fastcall *v19)(const uint8_t *, const uint8_t *, uint8_t *, int); // rbp
  bool v20; // bp
  __int16 v21; // ax
  __int64 v22; // rcx
  int v23; // [rsp+8h] [rbp-50h]
  int v24; // [rsp+8h] [rbp-50h]
  __int64 v25; // [rsp+8h] [rbp-50h]
  int v26; // [rsp+10h] [rbp-48h]
  int v27; // [rsp+10h] [rbp-48h]
  __int64 v28; // [rsp+10h] [rbp-48h]
  bool v29; // [rsp+20h] [rbp-38h]
  void (__fastcall *v30)(const uint8_t *, const uint8_t *, uint8_t *, int); // [rsp+20h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v9 = src_argb0;
    if ( src_argb0 )
    {
      v10 = src_argb1;
      if ( src_argb1 )
      {
        v11 = dst_argb;
        if ( dst_argb )
        {
          v12 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v11 = &dst_argb[dst_stride_argb * ~height];
              dst_stride_argb = -dst_stride_argb;
              v12 = -height;
            }
            v13 = src_stride_argb0 ^ (4 * width);
            v14 = (4 * width) ^ dst_stride_argb;
            v15 = 1;
            if ( !(v14 | v13 | (unsigned int)src_stride_argb1 ^ (4 * width)) )
            {
              v15 = v12;
              v12 = 1;
            }
            v16 = (v14 | v13 | (unsigned int)src_stride_argb1 ^ (4 * width)) == 0;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v26 = dst_stride_argb;
              v23 = src_stride_argb1;
              v29 = v16;
              inited = InitCpuFlags();
              v16 = v29;
              LODWORD(src_stride_argb1) = v23;
              dst_stride_argb = v26;
            }
            v18 = width * v15;
            if ( (inited & 0x20) != 0 )
            {
              if ( (v18 & 3) != 0 )
                v19 = ARGBSubtractRow_Any_SSE2;
              else
                v19 = ARGBSubtractRow_SSE2;
            }
            else
            {
              v19 = ARGBSubtractRow_C;
            }
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_19;
            }
            else
            {
              v27 = dst_stride_argb;
              v24 = src_stride_argb1;
              v30 = v19;
              v20 = v16;
              v21 = InitCpuFlags();
              v16 = v20;
              v19 = v30;
              LODWORD(src_stride_argb1) = v24;
              dst_stride_argb = v27;
              if ( (v21 & 0x400) == 0 )
              {
LABEL_19:
                if ( v12 <= 0 )
                  return 0;
                goto LABEL_26;
              }
            }
            if ( (v18 & 7) != 0 )
            {
              v19 = ARGBSubtractRow_Any_AVX2;
              if ( v12 <= 0 )
                return 0;
            }
            else
            {
              v19 = ARGBSubtractRow_AVX2;
              if ( v12 <= 0 )
                return 0;
            }
LABEL_26:
            src_stride_argb0 = (int)src_stride_argb0;
            if ( v16 )
              src_stride_argb0 = 0;
            src_stride_argb1 = (int)src_stride_argb1;
            if ( v16 )
              src_stride_argb1 = 0;
            v28 = src_stride_argb1;
            v22 = dst_stride_argb;
            if ( v16 )
              v22 = 0;
            v25 = v22;
            do
            {
              v19(v9, v10, v11, v18);
              v9 += src_stride_argb0;
              v10 += v28;
              v11 += v25;
              --v12;
            }
            while ( v12 );
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24eaa50 | Name: I422ToRGBA
int __fastcall I422ToRGBA(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_rgba,
        int dst_stride_rgba,
        int width,
        int height)
{
  return libyuv::I422ToRGBAMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_rgba,
           dst_stride_rgba,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24eaa80 | Name: _ZN6libyuvL16I422ToRGBAMatrixEPKhiS1_iS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::I422ToRGBAMatrix(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_rgba,
        int dst_stride_rgba,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v12; // rbx
  const uint8_t *v13; // r15
  const uint8_t *v14; // r14
  uint8_t *v15; // rbp
  int v16; // r12d
  void (__fastcall *v17)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rax
  void (__fastcall *v18)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rax
  void (__fastcall *v19)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // [rsp+0h] [rbp-58h]
  int v20; // [rsp+8h] [rbp-50h]

  result = 0xFFFFFFFFLL;
  if ( width <= 0 )
    return result;
  v12 = src_y;
  if ( !src_y )
    return result;
  v13 = src_u;
  if ( !src_u )
    return result;
  v14 = src_v;
  if ( !src_v )
    return result;
  v15 = dst_rgba;
  if ( !dst_rgba )
    return result;
  v16 = height;
  if ( !height )
    return result;
  if ( height < 0 )
  {
    v15 = &dst_rgba[dst_stride_rgba * ~height];
    v20 = -dst_stride_rgba;
    v16 = -height;
  }
  else
  {
    v20 = dst_stride_rgba;
  }
  if ( !cpu_info_ )
  {
    if ( (InitCpuFlags() & 0x40) == 0 )
      goto LABEL_12;
LABEL_14:
    if ( (width & 7) != 0 )
      v17 = I422ToRGBARow_Any_SSSE3;
    else
      v17 = I422ToRGBARow_SSSE3;
    goto LABEL_17;
  }
  if ( (cpu_info_ & 0x40) != 0 )
    goto LABEL_14;
LABEL_12:
  v17 = I422ToRGBARow_C;
LABEL_17:
  v19 = v17;
  if ( libyuv::TestCpuFlag(1024) )
  {
    if ( (width & 0xF) != 0 )
      v18 = I422ToRGBARow_Any_AVX2;
    else
      v18 = I422ToRGBARow_AVX2;
    v19 = v18;
  }
  result = 0;
  if ( v16 > 0 )
  {
    do
    {
      v19(v12, v13, v14, v15, yuvconstants, width);
      v15 += v20;
      v12 += src_stride_y;
      v13 += src_stride_u;
      v14 += src_stride_v;
      --v16;
    }
    while ( v16 );
    return 0;
  }
  return result;
}


// Address: 0x24eac10 | Name: I422ToBGRA
__int64 __fastcall I422ToBGRA(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_bgra,
        int dst_stride_bgra,
        int width,
        int height)
{
  return libyuv::I422ToRGBAMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_bgra,
           dst_stride_bgra,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24eac60 | Name: NV12ToRGB565
__int64 __fastcall NV12ToRGB565(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_uv,
        int src_stride_uv,
        uint8_t *dst_rgb565,
        int dst_stride_rgb565,
        int width,
        int height)
{
  char v9; // dl
  __int64 result; // rax
  const uint8_t *v11; // r15
  uint8_t *v12; // r14
  int v13; // ebp
  void (__fastcall *v14)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // r10
  int v15; // r13d
  int v16; // ebp
  char inited; // al
  int v18; // r13d
  char v19; // r12
  __int16 v20; // ax
  int i; // r12d
  void (__fastcall *v22)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // r13
  void (__fastcall *v24)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // [rsp+8h] [rbp-40h]
  __int64 v25; // [rsp+10h] [rbp-38h]

  v9 = width;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v11 = src_y;
    if ( src_y )
    {
      if ( src_uv )
      {
        v12 = dst_rgb565;
        if ( dst_rgb565 )
        {
          v13 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v12 = &dst_rgb565[dst_stride_rgb565 * ~height];
              dst_stride_rgb565 = -dst_stride_rgb565;
              v13 = -height;
            }
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x40) == 0 )
              {
LABEL_10:
                v14 = NV12ToRGB565Row_C;
                goto LABEL_15;
              }
            }
            else
            {
              v15 = v13;
              v16 = dst_stride_rgb565;
              inited = InitCpuFlags();
              v9 = width;
              dst_stride_rgb565 = v16;
              v13 = v15;
              if ( (inited & 0x40) == 0 )
                goto LABEL_10;
            }
            if ( (v9 & 7) != 0 )
              v14 = NV12ToRGB565Row_Any_SSSE3;
            else
              v14 = NV12ToRGB565Row_SSSE3;
LABEL_15:
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_17;
            }
            else
            {
              v18 = dst_stride_rgb565;
              v19 = v9;
              v24 = v14;
              v20 = InitCpuFlags();
              v14 = v24;
              v9 = v19;
              dst_stride_rgb565 = v18;
              if ( (v20 & 0x400) == 0 )
              {
LABEL_17:
                if ( v13 <= 0 )
                  return 0;
                goto LABEL_24;
              }
            }
            if ( (v9 & 0xF) != 0 )
            {
              v14 = NV12ToRGB565Row_Any_AVX2;
              if ( v13 <= 0 )
                return 0;
            }
            else
            {
              v14 = NV12ToRGB565Row_AVX2;
              if ( v13 <= 0 )
                return 0;
            }
LABEL_24:
            v25 = dst_stride_rgb565;
            for ( i = 0; i != v13; ++i )
            {
              v22 = v14;
              v14(v11, src_uv, v12, &kYuvI601Constants, width);
              v14 = v22;
              v12 += v25;
              v11 += src_stride_y;
              if ( (i & 1) != 0 )
                src_uv += src_stride_uv;
            }
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24eae00 | Name: RAWToRGB24
int __fastcall RAWToRGB24(
        const uint8_t *src_raw,
        int src_stride_raw,
        uint8_t *dst_rgb24,
        int dst_stride_rgb24,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // ebp
  int v10; // r12d
  const uint8_t *v11; // rbx
  int v12; // edx
  bool v13; // r13
  char inited; // al
  int v15; // edx
  void (__fastcall *v16)(const uint8_t *, uint8_t *, int); // rax
  __int64 v17; // rsi
  bool v18; // zf
  __int64 v19; // r13
  int v20; // r15d
  void (__fastcall *v21)(const uint8_t *, uint8_t *, int); // r12
  int v22; // [rsp+8h] [rbp-40h]
  int v23; // [rsp+14h] [rbp-34h]

  result = -1;
  if ( src_raw )
  {
    v7 = dst_rgb24;
    if ( dst_rgb24 )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_stride_raw;
          v11 = src_raw;
          if ( height < 0 )
          {
            v11 = &src_raw[src_stride_raw * ~height];
            v10 = -src_stride_raw;
            v9 = -height;
          }
          v12 = 1;
          if ( !((3 * width) ^ v10 | dst_stride_rgb24 ^ (3 * width)) )
          {
            v12 = v9;
            v9 = 1;
          }
          v13 = ((3 * width) ^ v10 | dst_stride_rgb24 ^ (3 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v22 = dst_stride_rgb24;
            v23 = v12;
            inited = InitCpuFlags();
            v12 = v23;
            dst_stride_rgb24 = v22;
          }
          v15 = width * v12;
          if ( (inited & 0x40) != 0 )
          {
            if ( (v15 & 7) != 0 )
            {
              v16 = RAWToRGB24Row_Any_SSSE3;
              if ( v9 <= 0 )
                return 0;
            }
            else
            {
              v16 = RAWToRGB24Row_SSSE3;
              if ( v9 <= 0 )
                return 0;
            }
          }
          else
          {
            v16 = RAWToRGB24Row_C;
            if ( v9 <= 0 )
              return 0;
          }
          v17 = v10;
          v18 = !v13;
          if ( v13 )
            v17 = 0;
          v19 = dst_stride_rgb24;
          if ( !v18 )
            v19 = 0;
          do
          {
            v20 = v15;
            v21 = v16;
            v16(v11, v7, v15);
            v16 = v21;
            v15 = v20;
            v11 += v17;
            v7 += v19;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24eaf30 | Name: SetPlane
void __fastcall SetPlane(uint8_t *dst_y, int dst_stride_y, int width, int height, uint32_t value)
{
  uint8_t v5; // r14
  int v6; // ebp
  uint8_t *v8; // rbx
  int v9; // r13d
  int v10; // r15d
  char inited; // al
  int v12; // r15d
  void (__fastcall *v13)(uint8_t *, uint8_t, int); // r12

  v5 = value;
  v6 = height;
  v8 = dst_y;
  if ( height < 0 )
  {
    v8 = &dst_y[dst_stride_y * ~height];
    dst_stride_y = -dst_stride_y;
    v6 = -height;
  }
  v9 = 0;
  if ( dst_stride_y != width )
    v9 = dst_stride_y;
  v10 = 1;
  if ( dst_stride_y == width )
  {
    v10 = v6;
    v6 = 1;
  }
  inited = cpu_info_;
  if ( !cpu_info_ )
    inited = InitCpuFlags();
  v12 = width * v10;
  if ( (inited & 0x10) != 0 )
  {
    if ( (v12 & 3) != 0 )
      v13 = SetRow_Any_X86;
    else
      v13 = SetRow_X86;
  }
  else
  {
    v13 = SetRow_C;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x800) == 0 )
      goto LABEL_16;
  }
  else if ( (InitCpuFlags() & 0x800) == 0 )
  {
LABEL_16:
    if ( v6 <= 0 )
      return;
    goto LABEL_20;
  }
  v13 = SetRow_ERMS;
  if ( v6 <= 0 )
    return;
  do
  {
LABEL_20:
    v13(v8, v5, v12);
    v8 += v9;
    --v6;
  }
  while ( v6 );
}


// Address: 0x24eb020 | Name: I420Rect
__int64 __fastcall I420Rect(
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int x,
        int y,
        int width,
        int height,
        int value_y,
        int value_u,
        unsigned int value_v)
{
  __int64 result; // rax
  uint8_t v15; // r10
  int v16; // edx
  int v17; // r15d
  uint8_t *v18; // r14
  int v19; // r13d
  int v20; // edi
  int v21; // r8d
  char inited; // al
  uint8_t *v23; // rbx
  int v24; // r8d
  void (__fastcall *v25)(uint8_t *, uint8_t, int); // rbx
  int v26; // ebp
  __int16 v27; // ax
  int v28; // r15d
  uint8_t v29; // r15
  int v30; // r12d
  int v31; // ecx
  int v32; // r15d
  uint8_t *v33; // rbx
  int v34; // ebp
  int v35; // edx
  int v36; // r14d
  int v37; // r13d
  char v38; // al
  int v39; // r13d
  void (__fastcall *v40)(uint8_t *, uint8_t, int); // rcx
  __int16 v41; // ax
  int v42; // edx
  int v43; // r14d
  void (__fastcall *v44)(uint8_t *, uint8_t, int); // r13
  uint8_t *v45; // r13
  int v46; // edx
  int v47; // ecx
  int v48; // ebp
  int v49; // r14d
  char v50; // al
  int v51; // r14d
  void (__fastcall *v52)(uint8_t *, uint8_t, int); // r12
  int v53; // [rsp+Ch] [rbp-5Ch]
  int v54; // [rsp+Ch] [rbp-5Ch]
  int v55; // [rsp+Ch] [rbp-5Ch]
  int v56; // [rsp+Ch] [rbp-5Ch]
  uint8_t *v57; // [rsp+10h] [rbp-58h]
  uint8_t *v58; // [rsp+10h] [rbp-58h]
  void (__fastcall *v59)(uint8_t *, uint8_t, int); // [rsp+10h] [rbp-58h]
  __int64 v60; // [rsp+10h] [rbp-58h]
  int v61; // [rsp+18h] [rbp-50h]
  __int64 v63; // [rsp+20h] [rbp-48h]
  int v64; // [rsp+28h] [rbp-40h]
  uint8_t *v66; // [rsp+30h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( (value_u | value_v) > 0xFF )
    return result;
  v15 = value_y;
  if ( value_y > 255 )
    return result;
  v16 = width;
  if ( width <= 0 )
    return result;
  if ( !dst_y )
    return result;
  if ( !dst_u )
    return result;
  if ( !dst_v )
    return result;
  v17 = height;
  if ( !height || (value_y | x | y) < 0 )
    return result;
  v18 = &dst_y[dst_stride_y * y + x];
  v19 = height;
  if ( height < 0 )
  {
    v19 = -height;
    v18 += dst_stride_y * ~height;
    dst_stride_y = -dst_stride_y;
  }
  v20 = 0;
  if ( dst_stride_y != width )
    v20 = dst_stride_y;
  v21 = 1;
  if ( dst_stride_y == width )
  {
    v21 = v19;
    v19 = 1;
  }
  inited = cpu_info_;
  v61 = dst_stride_u;
  if ( !cpu_info_ )
  {
    v53 = v21;
    v23 = dst_u;
    inited = InitCpuFlags();
    dst_u = v23;
    v21 = v53;
    v15 = value_y;
    dst_stride_u = v61;
    v16 = width;
  }
  v24 = v16 * v21;
  if ( (inited & 0x10) != 0 )
  {
    if ( (v24 & 3) != 0 )
      v25 = SetRow_Any_X86;
    else
      v25 = SetRow_X86;
  }
  else
  {
    v25 = SetRow_C;
  }
  v26 = dst_stride_u * (y / 2);
  v27 = cpu_info_;
  if ( !cpu_info_ )
  {
    v28 = v16;
    v54 = v24;
    v57 = dst_u;
    v27 = InitCpuFlags();
    dst_u = v57;
    v24 = v54;
    v15 = value_y;
    v16 = v28;
    v17 = height;
  }
  if ( (v27 & 0x800) != 0 )
    v25 = SetRow_ERMS;
  v55 = v16 + 1;
  v64 = v17 + 1;
  v63 = x / 2;
  v58 = &dst_u[v26];
  if ( v19 > 0 )
  {
    v29 = v15;
    do
    {
      v30 = v24;
      v25(v18, v29, v24);
      v24 = v30;
      v18 += v20;
      --v19;
    }
    while ( v19 );
  }
  v31 = v55 >> 1;
  v32 = v64 >> 1;
  v33 = &v58[v63];
  v34 = v64 >> 1;
  if ( height > -2 )
  {
    v35 = v61;
  }
  else
  {
    v34 = -v34;
    v33 += v61 * ~v32;
    v35 = -v61;
  }
  v36 = 0;
  if ( v35 != v31 )
    v36 = v35;
  v37 = 1;
  if ( v35 == v31 )
  {
    v37 = v34;
    v34 = 1;
  }
  v38 = cpu_info_;
  v56 = v55 >> 1;
  if ( !cpu_info_ )
  {
    v38 = InitCpuFlags();
    v31 = v56;
  }
  v39 = v31 * v37;
  if ( (v38 & 0x10) != 0 )
  {
    if ( (v39 & 3) != 0 )
      v40 = SetRow_Any_X86;
    else
      v40 = SetRow_X86;
  }
  else
  {
    v40 = SetRow_C;
  }
  v41 = cpu_info_;
  if ( !cpu_info_ )
  {
    v59 = v40;
    v41 = InitCpuFlags();
    v40 = v59;
  }
  if ( (v41 & 0x800) != 0 )
    v40 = SetRow_ERMS;
  v66 = &dst_v[dst_stride_v * (y / 2)];
  if ( v34 > 0 )
  {
    v42 = v39;
    v60 = v36;
    do
    {
      v43 = v42;
      v44 = v40;
      v40(v33, value_u, v42);
      v42 = v43;
      v40 = v44;
      v33 += v60;
      --v34;
    }
    while ( v34 );
  }
  v45 = &v66[v63];
  if ( height > -2 )
  {
    v47 = v56;
    v46 = dst_stride_v;
  }
  else
  {
    v45 += dst_stride_v * ~v32;
    v46 = -dst_stride_v;
    v32 = -v32;
    v47 = v56;
  }
  v48 = 0;
  if ( v46 != v47 )
    v48 = v46;
  v49 = 1;
  if ( v46 == v47 )
  {
    v49 = v32;
    v32 = 1;
  }
  v50 = cpu_info_;
  if ( !cpu_info_ )
  {
    v50 = InitCpuFlags();
    v47 = v56;
  }
  v51 = v47 * v49;
  if ( (v50 & 0x10) != 0 )
  {
    if ( (v51 & 3) != 0 )
      v52 = SetRow_Any_X86;
    else
      v52 = SetRow_X86;
  }
  else
  {
    v52 = SetRow_C;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x800) == 0 )
      goto LABEL_67;
    goto LABEL_66;
  }
  if ( (InitCpuFlags() & 0x800) != 0 )
LABEL_66:
    v52 = SetRow_ERMS;
LABEL_67:
  result = 0;
  if ( v32 > 0 )
  {
    do
    {
      v52(v45, value_v, v51);
      v45 += v48;
      --v32;
    }
    while ( v32 );
    return 0;
  }
  return result;
}


// Address: 0x24eb450 | Name: ARGBRect
__int64 __fastcall ARGBRect(
        uint8_t *dst_argb,
        int dst_stride_argb,
        int dst_x,
        int dst_y,
        int width,
        int height,
        uint32_t value)
{
  __int64 result; // rax
  uint8_t *v8; // rbx
  int v10; // ebp
  int v11; // r12d
  int v12; // esi
  int v13; // r15d
  void (__fastcall *v14)(uint8_t *, uint32_t, int); // r13
  int v15; // r13d
  char inited; // al
  uint8_t *v17; // rbx
  int v18; // r15d
  int v19; // [rsp+10h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( (dst_x | dst_y) < 0 )
    return result;
  v8 = dst_argb;
  if ( !dst_argb )
    return result;
  if ( width <= 0 )
    return result;
  v10 = height;
  if ( !height )
    return result;
  v11 = dst_stride_argb;
  if ( height < 0 )
  {
    v8 = &dst_argb[dst_stride_argb * ~height];
    v11 = -dst_stride_argb;
    v10 = -height;
  }
  v12 = 0;
  if ( v11 != 4 * width )
    v12 = v11;
  v13 = 1;
  if ( v11 == 4 * width )
  {
    v13 = v10;
    v10 = 1;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x10) == 0 )
    {
LABEL_13:
      v14 = ARGBSetRow_C;
      goto LABEL_16;
    }
  }
  else
  {
    v19 = dst_x;
    v15 = dst_y;
    inited = InitCpuFlags();
    dst_y = v15;
    dst_x = v19;
    if ( (inited & 0x10) == 0 )
      goto LABEL_13;
  }
  v14 = ARGBSetRow_X86;
LABEL_16:
  result = 0;
  if ( v10 > 0 )
  {
    v17 = &v8[4 * dst_x + dst_y * v11];
    v18 = width * v13;
    do
    {
      v14(v17, value, v18);
      v17 += v12;
      --v10;
    }
    while ( v10 );
    return 0;
  }
  return result;
}


// Address: 0x24eb560 | Name: ARGBAttenuate
// local variable allocation has failed, the output may be wrong!
int __fastcall ARGBAttenuate(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // r12d
  const uint8_t *v10; // rbx
  int v11; // edx
  bool v12; // r8
  char inited; // al
  int v14; // ebp
  bool v15; // r13
  int v16; // edx
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int); // rbp
  int v18; // r13d
  bool v19; // r15
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // r13
  int v23; // r15d
  int v24; // [rsp+10h] [rbp-38h]
  int v25; // [rsp+10h] [rbp-38h]

  result = -1;
  if ( src_argb )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_argb;
          if ( height < 0 )
          {
            v10 = &src_argb[src_stride_argb * ~height];
            src_stride_argb = -src_stride_argb;
            v9 = -height;
          }
          v11 = 1;
          if ( !((4 * width) ^ src_stride_argb | dst_stride_argb ^ (4 * width)) )
          {
            v11 = v9;
            v9 = 1;
          }
          v12 = ((4 * width) ^ src_stride_argb | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v14 = dst_stride_argb;
            v24 = v11;
            v15 = v12;
            inited = InitCpuFlags();
            v12 = v15;
            v11 = v24;
            dst_stride_argb = v14;
          }
          v16 = width * v11;
          if ( (inited & 0x40) != 0 )
          {
            if ( (v16 & 3) != 0 )
              v17 = ARGBAttenuateRow_Any_SSSE3;
            else
              v17 = ARGBAttenuateRow_SSSE3;
          }
          else
          {
            v17 = ARGBAttenuateRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v18 = dst_stride_argb;
            v25 = v16;
            v19 = v12;
            v20 = InitCpuFlags();
            v12 = v19;
            v16 = v25;
            dst_stride_argb = v18;
            if ( (v20 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v16 & 7) != 0 )
          {
            v17 = ARGBAttenuateRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v17 = ARGBAttenuateRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v21 = src_stride_argb;
          if ( v12 )
            *(_QWORD *)&src_stride_argb = 0;
          v22 = dst_stride_argb;
          if ( v12 )
            v22 = 0;
          do
          {
            v23 = v16;
            v17(v10, v7, v16);
            v16 = v23;
            v10 += *(_QWORD *)&src_stride_argb;
            v7 += v22;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24eb6e0 | Name: ARGBUnattenuate
// local variable allocation has failed, the output may be wrong!
int __fastcall ARGBUnattenuate(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // r12d
  const uint8_t *v10; // rbx
  int v11; // edx
  bool v12; // r8
  char inited; // al
  int v14; // ebp
  bool v15; // r13
  int v16; // edx
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int); // rbp
  int v18; // r13d
  bool v19; // r15
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // r13
  int v23; // r15d
  int v24; // [rsp+10h] [rbp-38h]
  int v25; // [rsp+10h] [rbp-38h]

  result = -1;
  if ( src_argb )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_argb;
          if ( height < 0 )
          {
            v10 = &src_argb[src_stride_argb * ~height];
            src_stride_argb = -src_stride_argb;
            v9 = -height;
          }
          v11 = 1;
          if ( !((4 * width) ^ src_stride_argb | dst_stride_argb ^ (4 * width)) )
          {
            v11 = v9;
            v9 = 1;
          }
          v12 = ((4 * width) ^ src_stride_argb | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v14 = dst_stride_argb;
            v24 = v11;
            v15 = v12;
            inited = InitCpuFlags();
            v12 = v15;
            v11 = v24;
            dst_stride_argb = v14;
          }
          v16 = width * v11;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v16 & 3) != 0 )
              v17 = ARGBUnattenuateRow_Any_SSE2;
            else
              v17 = ARGBUnattenuateRow_SSE2;
          }
          else
          {
            v17 = ARGBUnattenuateRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v18 = dst_stride_argb;
            v25 = v16;
            v19 = v12;
            v20 = InitCpuFlags();
            v12 = v19;
            v16 = v25;
            dst_stride_argb = v18;
            if ( (v20 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v16 & 7) != 0 )
          {
            v17 = ARGBUnattenuateRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v17 = ARGBUnattenuateRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v21 = src_stride_argb;
          if ( v12 )
            *(_QWORD *)&src_stride_argb = 0;
          v22 = dst_stride_argb;
          if ( v12 )
            v22 = 0;
          do
          {
            v23 = v16;
            v17(v10, v7, v16);
            v16 = v23;
            v10 += *(_QWORD *)&src_stride_argb;
            v7 += v22;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24eb860 | Name: ARGBGrayTo
int __fastcall ARGBGrayTo(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v8; // ebp
  __int64 v9; // r13
  int v10; // r15d
  const uint8_t *v11; // rbx
  int v12; // ecx
  bool v13; // si
  int v14; // r12d
  unsigned int v15; // r12d
  char inited; // al
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int); // rcx
  void (__fastcall *v18)(const uint8_t *, uint8_t *, int); // rdx
  __int64 v19; // rdx
  void (__fastcall *v20)(const uint8_t *, uint8_t *, int); // r15
  __int64 v21; // [rsp+0h] [rbp-38h]

  result = -1;
  if ( src_argb )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v8 = height;
        if ( height )
        {
          LODWORD(v9) = dst_stride_argb;
          v10 = src_stride_argb;
          v11 = src_argb;
          if ( height < 0 )
          {
            v11 = &src_argb[src_stride_argb * ~height];
            v10 = -src_stride_argb;
            v8 = -height;
          }
          v12 = (4 * width) ^ v10;
          v13 = (v12 | (unsigned int)v9 ^ (4 * width)) == 0;
          v14 = 1;
          if ( !(v12 | (unsigned int)v9 ^ (4 * width)) )
          {
            v14 = v8;
            v8 = 1;
          }
          v15 = width * v14;
          inited = cpu_info_;
          if ( !cpu_info_ )
            inited = InitCpuFlags();
          v17 = ARGBGrayRow_C;
          v18 = ARGBGrayRow_C;
          if ( (inited & 0x40) != 0 )
            v18 = ARGBGrayRow_SSSE3;
          if ( (v15 & 7) == 0 )
            v17 = v18;
          if ( v8 > 0 )
          {
            v19 = v10;
            if ( v13 )
              v19 = 0;
            v21 = v19;
            v9 = (int)v9;
            if ( v13 )
              v9 = 0;
            do
            {
              v20 = v17;
              v17(v11, v7, v15);
              v17 = v20;
              v11 += v21;
              v7 += v9;
              --v8;
            }
            while ( v8 );
          }
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24eb970 | Name: ARGBGray
int __fastcall ARGBGray(uint8_t *dst_argb, int dst_stride_argb, int dst_x, int dst_y, int width, int height)
{
  int result; // eax
  int v7; // ebp
  __int64 v8; // r13
  int v9; // r15d
  int v10; // r12d
  int v11; // r14d
  unsigned int v12; // r14d
  char inited; // al
  __int64 v14; // rcx
  void (__fastcall *v15)(const uint8_t *, uint8_t *, int); // r15
  void (__fastcall *v16)(const uint8_t *, uint8_t *, int); // rdx
  uint8_t *v17; // rbx

  result = -1;
  if ( (dst_x | dst_y) >= 0 )
  {
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v7 = height;
        if ( height > 0 )
        {
          v8 = dst_stride_argb * dst_y;
          v9 = 4 * dst_x;
          v10 = 0;
          if ( 4 * width != dst_stride_argb )
            v10 = dst_stride_argb;
          v11 = 1;
          if ( 4 * width == dst_stride_argb )
          {
            v11 = height;
            v7 = 1;
          }
          v12 = width * v11;
          inited = cpu_info_;
          if ( !cpu_info_ )
            inited = InitCpuFlags();
          v14 = v9;
          v15 = ARGBGrayRow_C;
          v16 = ARGBGrayRow_C;
          if ( (inited & 0x40) != 0 )
            v16 = ARGBGrayRow_SSSE3;
          v17 = &dst_argb[v8 + v14];
          if ( (v12 & 7) == 0 )
            v15 = v16;
          do
          {
            v15(v17, v17, v12);
            v17 += v10;
            --v7;
          }
          while ( v7 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24eba50 | Name: ARGBSepia
int __fastcall ARGBSepia(uint8_t *dst_argb, int dst_stride_argb, int dst_x, int dst_y, int width, int height)
{
  int result; // eax
  int v7; // ebp
  __int64 v8; // r13
  int v9; // r15d
  int v10; // r12d
  int v11; // r14d
  unsigned int v12; // r14d
  char inited; // al
  __int64 v14; // rcx
  void (__fastcall *v15)(uint8_t *, int); // r15
  void (__fastcall *v16)(uint8_t *, int); // rdx
  uint8_t *v17; // rbx

  result = -1;
  if ( (dst_x | dst_y) >= 0 )
  {
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v7 = height;
        if ( height > 0 )
        {
          v8 = dst_stride_argb * dst_y;
          v9 = 4 * dst_x;
          v10 = 0;
          if ( 4 * width != dst_stride_argb )
            v10 = dst_stride_argb;
          v11 = 1;
          if ( 4 * width == dst_stride_argb )
          {
            v11 = height;
            v7 = 1;
          }
          v12 = width * v11;
          inited = cpu_info_;
          if ( !cpu_info_ )
            inited = InitCpuFlags();
          v14 = v9;
          v15 = ARGBSepiaRow_C;
          v16 = ARGBSepiaRow_C;
          if ( (inited & 0x40) != 0 )
            v16 = ARGBSepiaRow_SSSE3;
          v17 = &dst_argb[v8 + v14];
          if ( (v12 & 7) == 0 )
            v15 = v16;
          do
          {
            ((void (__fastcall *)(uint8_t *, _QWORD, void (__fastcall *)(uint8_t *, int)))v15)(v17, v12, v16);
            v17 += v10;
            --v7;
          }
          while ( v7 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24ebb30 | Name: ARGBColorMatrix
__int64 __fastcall ARGBColorMatrix(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const int8_t *matrix_argb,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v8; // rbx
  uint8_t *v9; // r15
  int v11; // r13d
  int v12; // edx
  bool v13; // r8
  int v14; // ebp
  unsigned int v15; // ebp
  char inited; // al
  bool v17; // bp
  void (__fastcall *v18)(const uint8_t *, uint8_t *, const int8_t *, int); // rdi
  void (__fastcall *v19)(const uint8_t *, uint8_t *, const int8_t *, int); // rdx
  __int64 v20; // rdx
  __int64 v21; // r12
  unsigned int v22; // [rsp+8h] [rbp-40h]
  __int64 v23; // [rsp+8h] [rbp-40h]
  int v24; // [rsp+10h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v8 = src_argb;
    if ( src_argb )
    {
      v9 = dst_argb;
      if ( dst_argb )
      {
        if ( matrix_argb )
        {
          v11 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v8 = &src_argb[src_stride_argb * ~height];
              src_stride_argb = -src_stride_argb;
              v11 = -height;
            }
            v12 = (4 * width) ^ src_stride_argb;
            v13 = (v12 | dst_stride_argb ^ (4 * width)) == 0;
            v14 = 1;
            if ( !(v12 | dst_stride_argb ^ (4 * width)) )
            {
              v14 = v11;
              v11 = 1;
            }
            v15 = width * v14;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v24 = dst_stride_argb;
              v22 = v15;
              v17 = (v12 | dst_stride_argb ^ (4 * width)) == 0;
              inited = InitCpuFlags();
              v13 = v17;
              v15 = v22;
              dst_stride_argb = v24;
            }
            v18 = ARGBColorMatrixRow_C;
            v19 = ARGBColorMatrixRow_C;
            if ( (inited & 0x40) != 0 )
              v19 = ARGBColorMatrixRow_SSSE3;
            if ( (v15 & 7) == 0 )
              v18 = v19;
            if ( v11 > 0 )
            {
              v20 = src_stride_argb;
              if ( v13 )
                v20 = 0;
              v23 = v20;
              v21 = dst_stride_argb;
              if ( v13 )
                v21 = 0;
              do
              {
                v18(v8, v9, matrix_argb, v15);
                v8 += v23;
                v9 += v21;
                --v11;
              }
              while ( v11 );
            }
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ebc70 | Name: RGBColorMatrix
int __fastcall RGBColorMatrix(
        uint8_t *dst_argb,
        int dst_stride_argb,
        const int8_t *matrix_rgb,
        int dst_x,
        int dst_y,
        int width,
        int height)
{
  int result; // eax
  int v8; // r15d
  uint8_t *v9; // r13
  int v10; // edx
  int v11; // ebx
  int v12; // r12d
  unsigned int v13; // r12d
  char inited; // al
  int v15; // r14d
  void (__fastcall *v16)(const uint8_t *, uint8_t *, const int8_t *, int); // r14
  void (__fastcall *v17)(const uint8_t *, uint8_t *, const int8_t *, int); // rcx
  _BYTE v18[12]; // [rsp+0h] [rbp-68h] BYREF
  int v19; // [rsp+Ch] [rbp-5Ch]
  unsigned __int64 v20; // [rsp+20h] [rbp-48h]

  v20 = __readfsqword(0x28u);
  result = -1;
  if ( (dst_x | dst_y) >= 0 )
  {
    if ( dst_argb )
    {
      if ( matrix_rgb )
      {
        if ( width > 0 && height > 0 )
        {
          v8 = dst_stride_argb;
          v9 = &dst_argb[4 * dst_x + dst_stride_argb * dst_y];
          v18[0] = *matrix_rgb / 2;
          v18[1] = matrix_rgb[1] / 2;
          v18[2] = matrix_rgb[2] / 2;
          v18[3] = matrix_rgb[3] / 2;
          v18[4] = matrix_rgb[4] / 2;
          v18[5] = matrix_rgb[5] / 2;
          v18[6] = matrix_rgb[6] / 2;
          v18[7] = matrix_rgb[7] / 2;
          v18[8] = matrix_rgb[8] / 2;
          v18[9] = matrix_rgb[9] / 2;
          v18[10] = matrix_rgb[10] / 2;
          v18[11] = matrix_rgb[11] / 2;
          v19 = 0x40000000;
          if ( v9 )
          {
            v10 = 4 * width;
            v11 = 1;
            v12 = 1;
            if ( 4 * width == dst_stride_argb )
              v12 = height;
            else
              v11 = height;
            v13 = width * v12;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v15 = 4 * width;
              inited = InitCpuFlags();
              v10 = v15;
            }
            v16 = ARGBColorMatrixRow_C;
            v17 = ARGBColorMatrixRow_C;
            if ( (inited & 0x40) != 0 )
              v17 = ARGBColorMatrixRow_SSSE3;
            if ( (v13 & 7) == 0 )
              v16 = v17;
            if ( v10 == dst_stride_argb )
              v8 = 0;
            do
            {
              v16(v9, v9, v18, v13);
              v9 += v8;
              --v11;
            }
            while ( v11 );
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ebe60 | Name: ARGBColorTable
__int64 __fastcall ARGBColorTable(
        uint8_t *dst_argb,
        int dst_stride_argb,
        const uint8_t *table_argb,
        int dst_x,
        int dst_y,
        int width,
        int height)
{
  __int64 result; // rax
  int v9; // ebp
  int v10; // r8d
  int v11; // r12d
  int v12; // r15d
  int v13; // r13d
  __int64 v14; // rcx
  char inited; // al
  uint8_t *v16; // rbx
  __int64 v17; // rcx
  void (__fastcall *v18)(uint8_t *, const uint8_t *, int); // r12
  uint8_t *v19; // rbx
  int v20; // r13d
  __int64 v21; // [rsp+8h] [rbp-40h]
  int v22; // [rsp+10h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( (dst_x | dst_y) >= 0 )
  {
    if ( dst_argb )
    {
      if ( table_argb )
      {
        if ( width > 0 )
        {
          v9 = height;
          if ( height > 0 )
          {
            v10 = dst_stride_argb * dst_y;
            v11 = 4 * dst_x;
            v12 = 0;
            if ( 4 * width != dst_stride_argb )
              v12 = dst_stride_argb;
            v13 = 1;
            if ( 4 * width == dst_stride_argb )
            {
              v13 = height;
              v9 = 1;
            }
            v14 = v10;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v22 = width;
              v21 = v10;
              inited = InitCpuFlags();
              v14 = v21;
              width = v22;
            }
            v16 = &dst_argb[v14];
            v17 = v11;
            if ( (inited & 0x10) != 0 )
              v18 = ARGBColorTableRow_X86;
            else
              v18 = ARGBColorTableRow_C;
            v19 = &v16[v17];
            v20 = width * v13;
            do
            {
              v18(v19, table_argb, v20);
              v19 += v12;
              --v9;
            }
            while ( v9 );
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ebf60 | Name: RGBColorTable
__int64 __fastcall RGBColorTable(
        uint8_t *dst_argb,
        int dst_stride_argb,
        const uint8_t *table_argb,
        int dst_x,
        int dst_y,
        int width,
        int height)
{
  __int64 result; // rax
  int v9; // ebp
  int v10; // r8d
  int v11; // r12d
  int v12; // r15d
  int v13; // r13d
  __int64 v14; // rcx
  char inited; // al
  uint8_t *v16; // rbx
  __int64 v17; // rcx
  void (__fastcall *v18)(uint8_t *, const uint8_t *, int); // r12
  uint8_t *v19; // rbx
  int v20; // r13d
  __int64 v21; // [rsp+8h] [rbp-40h]
  int v22; // [rsp+10h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( (dst_x | dst_y) >= 0 )
  {
    if ( dst_argb )
    {
      if ( table_argb )
      {
        if ( width > 0 )
        {
          v9 = height;
          if ( height > 0 )
          {
            v10 = dst_stride_argb * dst_y;
            v11 = 4 * dst_x;
            v12 = 0;
            if ( 4 * width != dst_stride_argb )
              v12 = dst_stride_argb;
            v13 = 1;
            if ( 4 * width == dst_stride_argb )
            {
              v13 = height;
              v9 = 1;
            }
            v14 = v10;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v22 = width;
              v21 = v10;
              inited = InitCpuFlags();
              v14 = v21;
              width = v22;
            }
            v16 = &dst_argb[v14];
            v17 = v11;
            if ( (inited & 0x10) != 0 )
              v18 = RGBColorTableRow_X86;
            else
              v18 = RGBColorTableRow_C;
            v19 = &v16[v17];
            v20 = width * v13;
            do
            {
              v18(v19, table_argb, v20);
              v19 += v12;
              --v9;
            }
            while ( v9 );
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ec060 | Name: ARGBQuantize
__int64 __fastcall ARGBQuantize(
        uint8_t *dst_argb,
        int dst_stride_argb,
        unsigned int scale,
        unsigned int interval_size,
        unsigned int interval_offset,
        int dst_x,
        int dst_y,
        int width,
        int height)
{
  __int64 v9; // r10
  __int64 result; // rax
  int v13; // r11d
  int v15; // r9d
  int v16; // edi
  int v17; // r8d
  int v18; // r8d
  char inited; // al
  __int64 v20; // r15
  int v21; // ebx
  int v22; // ebp
  uint8_t *v23; // r12
  void (__fastcall *v24)(uint8_t *, int, int, int, int); // rbp
  void (__fastcall *v25)(uint8_t *, int, int, int, int); // rdx
  uint8_t *v26; // r12
  uint8_t *v27; // rdi
  __int64 v28; // rsi
  __int64 v29; // r13
  int v30; // r15d
  uint8_t *v31; // r14
  int v32; // r12d
  int v33; // r11d
  int v34; // [rsp+0h] [rbp-48h]
  __int64 v35; // [rsp+0h] [rbp-48h]
  unsigned int v36; // [rsp+10h] [rbp-38h]
  unsigned int v37; // [rsp+14h] [rbp-34h]

  v9 = interval_size;
  result = 0xFFFFFFFFLL;
  if ( interval_size - 1 <= 0xFE && (dst_x | dst_y) >= 0 )
  {
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v13 = height;
        if ( height > 0 )
        {
          v15 = 4 * dst_x;
          v16 = 0;
          if ( 4 * width != dst_stride_argb )
            v16 = dst_stride_argb;
          v17 = 1;
          if ( 4 * width == dst_stride_argb )
          {
            v17 = height;
            v13 = 1;
          }
          v18 = width * v17;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v36 = interval_offset;
            v20 = interval_size;
            v34 = v15;
            v21 = v18;
            v22 = v13;
            inited = InitCpuFlags();
            v13 = v22;
            v18 = v21;
            v15 = v34;
            v9 = v20;
            interval_offset = v36;
          }
          v23 = &dst_argb[dst_stride_argb * dst_y];
          v24 = ARGBQuantizeRow_C;
          v25 = ARGBQuantizeRow_C;
          if ( (inited & 0x20) != 0 )
            v25 = ARGBQuantizeRow_SSE2;
          v26 = &v23[v15];
          if ( (v18 & 3) == 0 )
            v24 = v25;
          v35 = v16;
          v37 = scale;
          do
          {
            v27 = v26;
            v28 = scale;
            v29 = v9;
            v30 = v18;
            v31 = v26;
            v32 = v13;
            ((void (__fastcall *)(uint8_t *, __int64, _QWORD, _QWORD))v24)(v27, v28, (unsigned int)v9, interval_offset);
            v33 = v32;
            v18 = v30;
            v9 = v29;
            scale = v37;
            v26 = &v31[v35];
            v13 = v33 - 1;
          }
          while ( v13 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24ec1b0 | Name: ARGBComputeCumulativeSum
int __fastcall ARGBComputeCumulativeSum(
        const uint8_t *src_argb,
        int src_stride_argb,
        int32_t *dst_cumsum,
        int dst_stride32_cumsum,
        int width,
        int height)
{
  int result; // eax
  int32_t *v7; // r15
  int v9; // r13d
  const uint8_t *v11; // rbp
  void (__fastcall *v12)(const uint8_t *, int32_t *, const int32_t *, int); // rax
  __int64 v13; // r14
  int32_t *v14; // rdx
  int32_t *v15; // rbx
  unsigned int v16; // [rsp+4h] [rbp-44h]
  void (__fastcall *v17)(const uint8_t *, int32_t *, const int32_t *, int); // [rsp+8h] [rbp-40h]

  result = -1;
  if ( src_argb )
  {
    v7 = dst_cumsum;
    if ( dst_cumsum )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height > 0 )
        {
          v11 = src_argb;
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x20) == 0 )
            {
LABEL_7:
              v12 = ComputeCumulativeSumRow_C;
              goto LABEL_10;
            }
          }
          else if ( (InitCpuFlags() & 0x20) == 0 )
          {
            goto LABEL_7;
          }
          v12 = ComputeCumulativeSumRow_SSE2;
LABEL_10:
          v17 = v12;
          memset(v7, 0, 16LL * width);
          v16 = width;
          v13 = 4LL * dst_stride32_cumsum;
          v14 = v7;
          do
          {
            v15 = v7;
            v17(v11, v7, v14, v16);
            v7 = (int32_t *)((char *)v7 + v13);
            v11 += src_stride_argb;
            v14 = v15;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24ec2a0 | Name: ARGBBlur
__int64 __fastcall ARGBBlur(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int32_t *dst_cumsum,
        int dst_stride32_cumsum,
        unsigned int width,
        int height,
        int radius)
{
  __int64 result; // rax
  int v11; // ebp
  signed int v12; // r11d
  signed int v13; // ebx
  char inited; // al
  bool v15; // zf
  void (__fastcall *v16)(const uint8_t *, int32_t *, const int32_t *, int); // r12
  void (__fastcall *v17)(const uint8_t *, int32_t *, const int32_t *, int); // rax
  void (__fastcall *v18)(const int32_t *, const int32_t *, int, int, uint8_t *, int); // rax
  char v19; // al
  int32_t *v20; // rax
  signed int v21; // r14d
  const int32_t *v22; // rdx
  const uint8_t *v23; // rbx
  int32_t *v24; // rbp
  int v25; // r12d
  int32_t *v26; // r8
  int32_t *v27; // r11
  __int64 v28; // r9
  int32_t *v29; // r15
  int v30; // esi
  unsigned int v31; // r10d
  int32_t *v32; // rax
  int v33; // ebx
  uint8_t *v34; // r14
  int32_t *v35; // r14
  int v36; // ebp
  int v37; // eax
  int32_t *v38; // r13
  int v39; // edx
  int v40; // r14d
  int32_t *v41; // r12
  void (__fastcall *v42)(const int32_t *, const int32_t *, int, int, uint8_t *, int); // r10
  int v43; // ecx
  unsigned int v44; // r12d
  __int64 v45; // rbx
  __int64 v46; // rbp
  const int32_t *v47; // rdi
  int32_t *v48; // r15
  int32_t *v49; // r13
  unsigned int v50; // ebp
  int v51; // r8d
  int32_t *v52; // rdx
  unsigned int v53; // ebp
  int v54; // r12d
  __int64 v55; // r15
  int v56; // r13d
  int v57; // ebx
  int v59; // [rsp+0h] [rbp-E8h]
  int v60; // [rsp+0h] [rbp-E8h]
  uint8_t *row; // [rsp+10h] [rbp-D8h]
  void (__fastcall *v63)(const int32_t *, const int32_t *, int, int, uint8_t *, int); // [rsp+18h] [rbp-D0h]
  int v64; // [rsp+20h] [rbp-C8h]
  uint8_t *v66; // [rsp+28h] [rbp-C0h]
  int32_t *s; // [rsp+30h] [rbp-B8h]
  int v68; // [rsp+48h] [rbp-A0h]
  int v69; // [rsp+50h] [rbp-98h]
  int v70; // [rsp+58h] [rbp-90h]
  int32_t *v71; // [rsp+68h] [rbp-80h]
  __int64 v72; // [rsp+78h] [rbp-70h]
  void (__fastcall *v73)(const uint8_t *, int32_t *, const int32_t *, int); // [rsp+80h] [rbp-68h]
  __int64 v74; // [rsp+88h] [rbp-60h]
  int v75; // [rsp+98h] [rbp-50h]
  int v76; // [rsp+A8h] [rbp-40h]
  int32_t *v77; // [rsp+B0h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( src_argb )
  {
    if ( dst_argb )
    {
      if ( (int)width > 0 )
      {
        v11 = height;
        if ( height )
        {
          v12 = radius;
          if ( height < 0 )
          {
            src_argb += src_stride_argb * ~height;
            src_stride_argb = -src_stride_argb;
            v11 = -height;
          }
          if ( v11 <= radius )
            v12 = v11;
          v13 = (width >> 1) - 1;
          if ( v12 < (int)(width >> 1) )
            v13 = v12;
          v64 = v13;
          if ( v13 > 0 )
          {
            v70 = v11;
            inited = cpu_info_;
            if ( !cpu_info_ )
              inited = InitCpuFlags();
            v15 = (inited & 0x20) == 0;
            v16 = ComputeCumulativeSumRow_SSE2;
            v17 = ComputeCumulativeSumRow_C;
            if ( !v15 )
              v17 = ComputeCumulativeSumRow_SSE2;
            v73 = v17;
            v18 = CumulativeSumToAverageRow_SSE2;
            if ( v15 )
              v18 = CumulativeSumToAverageRow_C;
            v63 = v18;
            s = dst_cumsum;
            if ( dst_cumsum && src_argb )
            {
              v19 = cpu_info_;
              if ( !cpu_info_ )
                v19 = InitCpuFlags();
              if ( (v19 & 0x20) == 0 )
                v16 = ComputeCumulativeSumRow_C;
              memset(dst_cumsum, 0, 16LL * (int)width);
              v20 = dst_cumsum;
              v21 = v13;
              v22 = s;
              v23 = src_argb;
              do
              {
                v24 = v20;
                v16(v23, v20, v22, width);
                v20 = &v24[dst_stride32_cumsum];
                v23 += src_stride_argb;
                v22 = v24;
                --v21;
              }
              while ( v21 );
            }
            v25 = v70;
            if ( v70 > 0 )
            {
              v26 = &s[dst_stride32_cumsum * (2 * v64 + 2)];
              v27 = &s[dst_stride32_cumsum * (v64 - 1)];
              row = (uint8_t *)&src_argb[src_stride_argb * v64];
              v28 = dst_stride32_cumsum;
              v72 = src_stride_argb;
              v29 = s;
              v74 = dst_stride_argb;
              v68 = ~v64 + width + 1;
              v75 = ~v64;
              v30 = ~v64;
              v31 = width;
              v32 = s;
              v33 = 0;
              v34 = dst_argb;
              do
              {
                v66 = v34;
                v35 = v32;
                v36 = 0;
                if ( v30 >= 0 )
                  v36 = v30;
                v37 = v70 - 1;
                if ( v33 + v64 < v25 )
                  v37 = v33 + v64;
                v38 = &v35[v28];
                if ( v38 >= v26 )
                  v38 = v29;
                v39 = v33 + v75;
                if ( v33 + v75 < 0 )
                  v39 = 0;
                if ( v33 + v75 <= 0 )
                  v38 = v35;
                v69 = v37;
                v40 = v37 - v39;
                v76 = v33;
                v59 = v36;
                if ( v33 + v64 < v25 )
                {
                  v41 = &v27[v28];
                  if ( v41 >= v26 )
                    v41 = v29;
                  v73(row, v41, v27, v31);
                  row += v72;
                  v27 = v41;
                }
                v42 = v63;
                v43 = 4 * v64;
                v44 = v64 * v40;
                if ( v64 < 0 )
                {
                  v51 = 0;
                  v50 = 4 * v64;
                }
                else
                {
                  v45 = (unsigned int)(v64 + 1);
                  v46 = 0;
                  do
                  {
                    v47 = v38;
                    v48 = v38;
                    v49 = v27;
                    v63(v47, v27, v43 + v46, v44, &v66[v46 & 0xFFFFFFFC], 1);
                    v43 = 4 * v64;
                    v27 = v49;
                    v38 = v48;
                    v42 = v63;
                    v44 += v40;
                    v46 += 4;
                    --v45;
                  }
                  while ( v45 );
                  v50 = 8 * v64 + 4;
                  v51 = v64 + 1;
                }
                v71 = v27;
                v42(v38, v27, v50, v44, &v66[4 * v51], v68 - v51);
                v52 = v38;
                if ( v68 < (int)width )
                {
                  v53 = v50 - 4;
                  v54 = v59 + v44 - v69;
                  v60 = v59 - v69;
                  v55 = (int)width - (__int64)v68;
                  v56 = 4 * width - 4 * v64;
                  v57 = 4 * (width - 1 - 2 * v64);
                  v77 = v52;
                  do
                  {
                    v63(&v52[v57], &v71[v57], v53, v54, &v66[v56], 1);
                    v52 = v77;
                    v57 += 4;
                    v56 += 4;
                    v53 -= 4;
                    v54 += v60;
                    --v55;
                  }
                  while ( v55 );
                }
                v34 = &v66[v74];
                v33 = v76 + 1;
                ++v30;
                v25 = v70;
                v31 = width;
                v26 = &s[dst_stride32_cumsum * (2 * v64 + 2)];
                v27 = v71;
                v28 = dst_stride32_cumsum;
                v29 = s;
                v32 = v52;
              }
              while ( v76 + 1 != v70 );
            }
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ec790 | Name: ARGBShade
__int64 __fastcall ARGBShade(
        const uint8_t *src_argb,
        __int64 src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height,
        uint32_t value)
{
  __int64 result; // rax
  uint8_t *v8; // r14
  int v9; // r15d
  const uint8_t *v10; // rbx
  bool v11; // r12
  int v12; // edx
  __int64 v13; // rdx
  char inited; // al
  unsigned int v15; // ebp
  void (__fastcall *v16)(const uint8_t *, uint8_t *, int, uint32_t); // rbp
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int, uint32_t); // rdi
  bool v18; // zf
  __int64 v19; // r12
  unsigned int v20; // r13d
  int v21; // [rsp+0h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( src_argb )
  {
    v8 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          if ( value )
          {
            v10 = src_argb;
            if ( height < 0 )
            {
              v10 = &src_argb[(int)src_stride_argb * ~height];
              LODWORD(src_stride_argb) = -(int)src_stride_argb;
              v9 = -height;
            }
            v11 = ((4 * width) ^ (unsigned int)src_stride_argb | dst_stride_argb ^ (4 * width)) == 0;
            v12 = 1;
            if ( !((4 * width) ^ (unsigned int)src_stride_argb | dst_stride_argb ^ (4 * width)) )
            {
              v12 = v9;
              v9 = 1;
            }
            v13 = (unsigned int)(width * v12);
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v15 = v13;
              v21 = dst_stride_argb;
              inited = InitCpuFlags();
              dst_stride_argb = v21;
              v13 = v15;
            }
            v16 = ARGBShadeRow_C;
            v17 = ARGBShadeRow_C;
            if ( (inited & 0x20) != 0 )
              v17 = ARGBShadeRow_SSE2;
            if ( (v13 & 3) == 0 )
              v16 = v17;
            if ( v9 > 0 )
            {
              src_stride_argb = (int)src_stride_argb;
              v18 = !v11;
              if ( v11 )
                src_stride_argb = 0;
              v19 = dst_stride_argb;
              if ( !v18 )
                v19 = 0;
              do
              {
                v20 = v13;
                v16(v10, v8, v13, value);
                v13 = v20;
                v10 += src_stride_argb;
                v8 += v19;
                --v9;
              }
              while ( v9 );
            }
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ec8b0 | Name: InterpolatePlane
__int64 __fastcall InterpolatePlane(
        const uint8_t *src0,
        __int64 src_stride0,
        const uint8_t *src1,
        int src_stride1,
        uint8_t *dst,
        int dst_stride,
        int width,
        int height,
        int interpolation)
{
  __int64 result; // rax
  const uint8_t *v10; // rbx
  const uint8_t *v11; // r15
  uint8_t *v12; // r14
  int v13; // r13d
  int v14; // ecx
  bool v15; // dl
  char inited; // al
  int v17; // ecx
  void (__fastcall *v18)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // r10
  void (__fastcall *v19)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rbp
  __int16 v20; // ax
  bool v21; // zf
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // ebp
  void (__fastcall *v25)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // r12
  bool v26; // [rsp+Fh] [rbp-49h]
  bool v27; // [rsp+Fh] [rbp-49h]
  int v28; // [rsp+10h] [rbp-48h]
  int v29; // [rsp+10h] [rbp-48h]
  int v30[2]; // [rsp+10h] [rbp-48h]
  int v31; // [rsp+18h] [rbp-40h]
  int v32; // [rsp+18h] [rbp-40h]
  __int64 v34; // [rsp+20h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v10 = src0;
    if ( src0 )
    {
      v11 = src1;
      if ( src1 )
      {
        v12 = dst;
        if ( dst )
        {
          v13 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v12 = &dst[dst_stride * ~height];
              dst_stride = -dst_stride;
              v13 = -height;
            }
            v14 = 1;
            if ( !(width ^ (unsigned int)src_stride0 | width ^ src_stride1 | width ^ dst_stride) )
            {
              v14 = v13;
              v13 = 1;
            }
            v15 = (width ^ (unsigned int)src_stride0 | width ^ src_stride1 | width ^ dst_stride) == 0;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v31 = dst_stride;
              v28 = v14;
              v26 = (width ^ (unsigned int)src_stride0 | width ^ src_stride1 | width ^ dst_stride) == 0;
              inited = InitCpuFlags();
              v15 = v26;
              v14 = v28;
              dst_stride = v31;
            }
            v17 = width * v14;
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
                goto LABEL_19;
            }
            else
            {
              v32 = dst_stride;
              v29 = v17;
              v19 = v18;
              v27 = v15;
              v20 = InitCpuFlags();
              v15 = v27;
              v18 = v19;
              v17 = v29;
              dst_stride = v32;
              if ( (v20 & 0x400) == 0 )
              {
LABEL_19:
                if ( v13 <= 0 )
                  return 0;
                goto LABEL_26;
              }
            }
            if ( (v17 & 0x1F) != 0 )
            {
              v18 = InterpolateRow_Any_AVX2;
              if ( v13 <= 0 )
                return 0;
            }
            else
            {
              v18 = InterpolateRow_AVX2;
              if ( v13 <= 0 )
                return 0;
            }
LABEL_26:
            src_stride0 = (int)src_stride0;
            v21 = !v15;
            if ( v15 )
              src_stride0 = 0;
            v22 = src_stride1;
            if ( !v21 )
              v22 = 0;
            v34 = v22;
            v23 = dst_stride;
            if ( !v21 )
              v23 = 0;
            *(_QWORD *)v30 = v23;
            do
            {
              v24 = v17;
              v25 = v18;
              v18(v12, v10, v11 - v10, v17, interpolation);
              v18 = v25;
              v17 = v24;
              v10 += src_stride0;
              v11 += v34;
              v12 += *(_QWORD *)v30;
              --v13;
            }
            while ( v13 );
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24eca90 | Name: ARGBInterpolate
__int64 __fastcall ARGBInterpolate(
        const uint8_t *src_argb0,
        __int64 src_stride_argb0,
        const uint8_t *src_argb1,
        int src_stride_argb1,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height,
        int interpolation)
{
  return InterpolatePlane(
           src_argb0,
           src_stride_argb0,
           src_argb1,
           src_stride_argb1,
           dst_argb,
           dst_stride_argb,
           4 * width,
           height,
           interpolation);
}


// Address: 0x24ecac0 | Name: I420Interpolate
__int64 __fastcall I420Interpolate(
        const uint8_t *src0_y,
        __int64 src0_stride_y,
        const uint8_t *src0_u,
        unsigned int src0_stride_u,
        const uint8_t *src0_v,
        unsigned int src0_stride_v,
        const uint8_t *src1_y,
        int src1_stride_y,
        const uint8_t *src1_u,
        int src1_stride_u,
        const uint8_t *src1_v,
        int src1_stride_v,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_u,
        int dst_stride_u,
        uint8_t *dst_v,
        int dst_stride_v,
        int width,
        int height,
        int interpolation)
{
  __int64 result; // rax
  int v25; // r14d
  int v26; // r12d

  result = 0xFFFFFFFFLL;
  if ( width > 0 && src0_y && src0_u && src0_v && src1_y && src1_u && src1_v && dst_y && dst_u && dst_v )
  {
    if ( height )
    {
      v25 = (width + 1) >> 1;
      v26 = (height + 1) >> 1;
      InterpolatePlane(src0_y, src0_stride_y, src1_y, src1_stride_y, dst_y, dst_stride_y, width, height, interpolation);
      InterpolatePlane(src0_u, src0_stride_u, src1_u, src1_stride_u, dst_u, dst_stride_u, v25, v26, interpolation);
      InterpolatePlane(src0_v, src0_stride_v, src1_v, src1_stride_v, dst_v, dst_stride_v, v25, v26, interpolation);
      return 0;
    }
  }
  return result;
}


// Address: 0x24ecc10 | Name: ARGBShuffle
__int64 __fastcall ARGBShuffle(
        const uint8_t *src_bgra,
        int src_stride_bgra,
        uint8_t *dst_argb,
        int dst_stride_argb,
        uint8_t *shuffler,
        int width,
        int height)
{
  __int64 result; // rax
  uint8_t *v8; // r15
  int v9; // r12d
  int v10; // r14d
  const uint8_t *v11; // rbx
  int v12; // ecx
  int v13; // r13d
  bool v14; // dl
  char inited; // al
  const uint8_t *v16; // rbp
  int v17; // r13d
  int v18; // r13d
  void (__fastcall *v19)(const uint8_t *, uint8_t *, const uint8_t *, int); // rbp
  const uint8_t *v20; // r13
  __int16 v21; // ax
  __int64 v22; // rsi
  __int64 v23; // r14
  int v24; // [rsp+0h] [rbp-48h]
  int v25; // [rsp+0h] [rbp-48h]
  bool v26; // [rsp+8h] [rbp-40h]
  bool v27; // [rsp+8h] [rbp-40h]
  uint8_t *v28; // [rsp+8h] [rbp-40h]

  result = 0xFFFFFFFFLL;
  if ( src_bgra )
  {
    v8 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_stride_bgra;
          v11 = src_bgra;
          if ( height < 0 )
          {
            v11 = &src_bgra[src_stride_bgra * ~height];
            v10 = -src_stride_bgra;
            v9 = -height;
          }
          v12 = (4 * width) ^ v10;
          v13 = 1;
          if ( !(v12 | dst_stride_argb ^ (4 * width)) )
          {
            v13 = v9;
            v9 = 1;
          }
          v14 = (v12 | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v24 = v13;
            v16 = shuffler;
            v26 = (v12 | dst_stride_argb ^ (4 * width)) == 0;
            v17 = width;
            inited = InitCpuFlags();
            width = v17;
            v14 = v26;
            shuffler = (uint8_t *)v16;
            v13 = v24;
          }
          v18 = width * v13;
          if ( (inited & 0x40) != 0 )
          {
            if ( (v18 & 7) != 0 )
              v19 = ARGBShuffleRow_Any_SSSE3;
            else
              v19 = ARGBShuffleRow_SSSE3;
          }
          else
          {
            v19 = ARGBShuffleRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v25 = v18;
            v20 = shuffler;
            v27 = v14;
            v21 = InitCpuFlags();
            v14 = v27;
            shuffler = (uint8_t *)v20;
            v18 = v25;
            if ( (v21 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v18 & 0xF) != 0 )
          {
            v19 = ARGBShuffleRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v19 = ARGBShuffleRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v28 = shuffler;
          v22 = v10;
          if ( v14 )
            v22 = 0;
          v23 = dst_stride_argb;
          if ( v14 )
            v23 = 0;
          do
          {
            v19(v11, v8, v28, v18);
            v11 += v22;
            v8 += v23;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24ecda0 | Name: ARGBSobel
int __fastcall ARGBSobel(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  void (*v10)(const uint8_t *, const uint8_t *, uint8_t *, int); // rax

  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x20) == 0 )
    {
LABEL_3:
      v10 = SobelRow_C;
      return libyuv::ARGBSobelize(src_argb, src_stride_argb, dst_argb, dst_stride_argb, width, height, v10);
    }
  }
  else if ( (InitCpuFlags() & 0x20) == 0 )
  {
    goto LABEL_3;
  }
  if ( (width & 0xF) != 0 )
    v10 = SobelRow_Any_SSE2;
  else
    v10 = SobelRow_SSE2;
  return libyuv::ARGBSobelize(src_argb, src_stride_argb, dst_argb, dst_stride_argb, width, height, v10);
}


// Address: 0x24ece20 | Name: _ZN6libyuvL12ARGBSobelizeEPKhiPhiiiPFvS1_S1_S2_iE
__int64 __fastcall libyuv::ARGBSobelize(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        unsigned int width,
        int height,
        void (*SobelRow)(const uint8_t *, const uint8_t *, uint8_t *, int))
{
  __int64 result; // rax
  uint8_t *v8; // rbx
  __int64 v9; // r14
  int v10; // ebp
  void (__fastcall *v11)(const uint8_t *, uint8_t *, int); // r12
  void (__fastcall *v12)(const uint8_t *, const uint8_t *, uint8_t *, int); // rcx
  char inited; // al
  void (__fastcall *v14)(const uint8_t *, const uint8_t *, uint8_t *, int); // r15
  void (__fastcall *v15)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, int); // rax
  unsigned __int64 v16; // r15
  uint8_t *v17; // r12
  uint8_t *v18; // rbp
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __int64 v21; // rdx
  int i; // r15d
  uint8_t *v23; // r14
  const uint8_t *v24; // rdi
  __int64 v25; // rbx
  const uint8_t *v26; // [rsp+8h] [rbp-B0h]
  int v27; // [rsp+10h] [rbp-A8h]
  uint8_t *v29; // [rsp+20h] [rbp-98h]
  uint8_t *v30; // [rsp+28h] [rbp-90h]
  uint8_t *v31; // [rsp+28h] [rbp-90h]
  uint8_t *v32; // [rsp+30h] [rbp-88h]
  void (__fastcall *v33)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, int); // [rsp+40h] [rbp-78h]
  uint8_t *v34; // [rsp+48h] [rbp-70h]
  uint8_t *v35; // [rsp+50h] [rbp-68h]
  void (__fastcall *v36)(const uint8_t *, uint8_t *, int); // [rsp+58h] [rbp-60h]
  int v37; // [rsp+60h] [rbp-58h]
  void *ptr; // [rsp+68h] [rbp-50h]
  __int64 v39; // [rsp+70h] [rbp-48h]
  __int64 v40; // [rsp+78h] [rbp-40h]
  void (__fastcall *v41)(const uint8_t *, const uint8_t *, uint8_t *, int); // [rsp+80h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  v26 = src_argb;
  if ( !src_argb )
    return result;
  v8 = dst_argb;
  if ( !dst_argb )
    return result;
  v9 = width;
  if ( (int)width <= 0 )
    return result;
  v10 = height;
  if ( !height )
    return result;
  if ( height < 0 )
  {
    v26 = &src_argb[src_stride_argb * ~height];
    v27 = -src_stride_argb;
    v10 = -height;
  }
  else
  {
    v27 = src_stride_argb;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x40) == 0 )
    {
LABEL_10:
      v11 = ARGBToYJRow_C;
      goto LABEL_15;
    }
  }
  else if ( (InitCpuFlags() & 0x40) == 0 )
  {
    goto LABEL_10;
  }
  if ( (v9 & 0xF) != 0 )
    v11 = ARGBToYJRow_Any_SSSE3;
  else
    v11 = ARGBToYJRow_SSSE3;
LABEL_15:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_22;
  }
  else if ( (InitCpuFlags() & 0x400) == 0 )
  {
    goto LABEL_22;
  }
  if ( (v9 & 0x1F) != 0 )
    v11 = ARGBToYJRow_Any_AVX2;
  else
    v11 = ARGBToYJRow_AVX2;
LABEL_22:
  if ( !cpu_info_ )
  {
    if ( (InitCpuFlags() & 0x20) == 0 )
      goto LABEL_24;
LABEL_26:
    v12 = SobelYRow_SSE2;
    goto LABEL_27;
  }
  if ( (cpu_info_ & 0x20) != 0 )
    goto LABEL_26;
LABEL_24:
  v12 = SobelYRow_C;
LABEL_27:
  inited = cpu_info_;
  if ( !cpu_info_ )
  {
    v14 = v12;
    inited = InitCpuFlags();
    v12 = v14;
  }
  v37 = v10;
  v36 = v11;
  v41 = v12;
  if ( (inited & 0x20) != 0 )
    v15 = SobelXRow_SSE2;
  else
    v15 = SobelXRow_C;
  v33 = v15;
  v16 = ((int)v9 + 47) & 0xFFFFFFFFFFFFFFE0LL;
  ptr = malloc((int)(2 * v16 + ((3 * v16) | 0x10) + 79));
  v30 = (uint8_t *)((((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL) + 2 * v16);
  v17 = &v30[v16 + 16];
  v18 = &v17[v16];
  v32 = v30 + 16;
  v36(v26, v30 + 16, v9);
  v34 = (uint8_t *)(((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL);
  v30[15] = v30[16];
  v19 = _mm_cvtsi32_si128(v30[(int)v9 + (_QWORD)&byte_9[6]]);
  *(__m128i *)&v30[(int)v9 + 16] = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v19, v19), 224), 0);
  ((void (__fastcall *)(const uint8_t *, uint8_t *))v36)(v26, v17);
  v30[v16 + 15] = *v17;
  v20 = _mm_cvtsi32_si128(v17[(int)v9 - 1]);
  *(__m128i *)&v17[(int)v9] = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_unpacklo_epi8(v20, v20), 224), 0);
  v40 = (int)v9;
  *(_OWORD *)&v17[v16 + (int)v9] = 0;
  v21 = v9;
  if ( v37 > 0 )
  {
    v35 = &v34[((int)v9 + 47) & 0xFFFFFFFFFFFFFFE0LL];
    v39 = dst_stride_argb;
    for ( i = 0; i != v37; ++i )
    {
      v31 = v8;
      v23 = v17;
      v29 = v17;
      v17 = v18;
      v24 = v26;
      if ( i < v37 - 1 )
        v24 = &v26[v27];
      v26 = v24;
      v25 = v21;
      ((void (__fastcall *)(const uint8_t *, uint8_t *))v36)(v24, v18);
      *(v18 - 1) = *v18;
      v18[v40] = v18[v40 - 1];
      v33(v32 - 1, v23 - 1, v18 - 1, v34, v25);
      v41(v32 - 1, v18 - 1, v35, v25);
      SobelRow(v34, v35, v31, v25);
      v21 = v25;
      v8 = &v31[v39];
      v18 = v32;
      v32 = v29;
    }
  }
  free(ptr);
  return 0;
}


// Address: 0x24ed180 | Name: ARGBSobelToPlane
int __fastcall ARGBSobelToPlane(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_y,
        int dst_stride_y,
        int width,
        int height)
{
  void (*SobelRow)(const uint8_t *, const uint8_t *, uint8_t *, int); // rax

  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x20) == 0 )
    {
LABEL_3:
      SobelRow = SobelToPlaneRow_C;
      return libyuv::ARGBSobelize(src_argb, src_stride_argb, dst_y, dst_stride_y, width, height, SobelRow);
    }
  }
  else if ( (InitCpuFlags() & 0x20) == 0 )
  {
    goto LABEL_3;
  }
  if ( (width & 0xF) != 0 )
    SobelRow = SobelToPlaneRow_Any_SSE2;
  else
    SobelRow = SobelToPlaneRow_SSE2;
  return libyuv::ARGBSobelize(src_argb, src_stride_argb, dst_y, dst_stride_y, width, height, SobelRow);
}


// Address: 0x24ed200 | Name: ARGBSobelXY
int __fastcall ARGBSobelXY(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  void (*SobelRow)(const uint8_t *, const uint8_t *, uint8_t *, int); // rax

  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x20) == 0 )
    {
LABEL_3:
      SobelRow = SobelXYRow_C;
      return libyuv::ARGBSobelize(src_argb, src_stride_argb, dst_argb, dst_stride_argb, width, height, SobelRow);
    }
  }
  else if ( (InitCpuFlags() & 0x20) == 0 )
  {
    goto LABEL_3;
  }
  if ( (width & 0xF) != 0 )
    SobelRow = SobelXYRow_Any_SSE2;
  else
    SobelRow = SobelXYRow_SSE2;
  return libyuv::ARGBSobelize(src_argb, src_stride_argb, dst_argb, dst_stride_argb, width, height, SobelRow);
}


// Address: 0x24ed280 | Name: ARGBPolynomial
__int64 __fastcall ARGBPolynomial(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const float *poly,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v8; // rbx
  uint8_t *v9; // r15
  const float *v10; // r14
  int v11; // r13d
  bool v12; // r12
  int v13; // ecx
  int v14; // ecx
  char inited; // al
  int v17; // r14d
  void (__fastcall *v18)(const uint8_t *, uint8_t *, const float *, int); // rbp
  void (__fastcall *v19)(const uint8_t *, uint8_t *, const float *, int); // rdx
  int v20; // r12d
  __int16 v21; // ax
  __int16 v22; // ax
  int v23; // r12d
  void (__fastcall *v24)(const uint8_t *, uint8_t *, const float *, int); // rdx
  __int64 v25; // rdx
  __int64 v26; // r14
  int v27; // r12d
  int v28; // [rsp+0h] [rbp-48h]
  __int64 v29; // [rsp+0h] [rbp-48h]
  bool v30; // [rsp+8h] [rbp-40h]
  bool v31; // [rsp+8h] [rbp-40h]
  const float *v32; // [rsp+8h] [rbp-40h]

  v28 = src_stride_argb;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v8 = src_argb;
    if ( src_argb )
    {
      v9 = dst_argb;
      if ( dst_argb )
      {
        v10 = poly;
        if ( poly )
        {
          v11 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v8 = &src_argb[src_stride_argb * ~height];
              v28 = -src_stride_argb;
              v11 = -height;
            }
            v12 = ((4 * width) ^ v28 | dst_stride_argb ^ (4 * width)) == 0;
            v13 = 1;
            if ( !((4 * width) ^ v28 | dst_stride_argb ^ (4 * width)) )
            {
              v13 = v11;
              v11 = 1;
            }
            v14 = width * v13;
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v17 = v14;
              inited = InitCpuFlags();
              v14 = v17;
              v10 = poly;
            }
            v18 = ARGBPolynomialRow_C;
            v19 = ARGBPolynomialRow_C;
            if ( (inited & 0x20) != 0 )
              v19 = ARGBPolynomialRow_SSE2;
            if ( (v14 & 1) == 0 )
              v18 = v19;
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_18;
            }
            else
            {
              v30 = v12;
              v20 = v14;
              v21 = InitCpuFlags();
              v14 = v20;
              v12 = v30;
              if ( (v21 & 0x400) == 0 )
              {
LABEL_18:
                if ( v11 <= 0 )
                  return 0;
LABEL_28:
                v32 = v10;
                v25 = v28;
                if ( v12 )
                  v25 = 0;
                v29 = v25;
                v26 = dst_stride_argb;
                if ( v12 )
                  v26 = 0;
                do
                {
                  v27 = v14;
                  ((void (__fastcall *)(const uint8_t *, uint8_t *, const float *))v18)(v8, v9, v32);
                  v14 = v27;
                  v8 += v29;
                  v9 += v26;
                  --v11;
                }
                while ( v11 );
                return 0;
              }
            }
            v22 = cpu_info_;
            if ( !cpu_info_ )
            {
              v31 = v12;
              v23 = v14;
              v22 = InitCpuFlags();
              v14 = v23;
              v12 = v31;
            }
            v24 = v18;
            if ( (v22 & 0x1000) != 0 )
              v24 = ARGBPolynomialRow_AVX2;
            if ( (v14 & 1) == 0 )
              v18 = v24;
            if ( v11 <= 0 )
              return 0;
            goto LABEL_28;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ed440 | Name: HalfFloatPlane
__int64 __fastcall HalfFloatPlane(
        const uint16_t *src_y,
        int src_stride_y,
        uint16_t *dst_y,
        int dst_stride_y,
        float scale,
        int width,
        int height)
{
  __int64 result; // rax
  uint16_t *v8; // rbx
  int v10; // r14d
  const uint16_t *v11; // rbp
  __int64 v12; // rsi
  int v13; // r13d
  int v14; // edx
  bool v15; // r8
  char inited; // al
  int v17; // edx
  void (__fastcall *v18)(const uint16_t *, uint16_t *, float, int); // rcx
  void (__fastcall *v19)(const uint16_t *, uint16_t *, float, int); // r15
  __int16 v20; // ax
  __int64 v21; // rdi
  int v22; // r15d
  void (__fastcall *v23)(const uint16_t *, uint16_t *, float, int); // r12
  bool v24; // [rsp+7h] [rbp-41h]
  bool v25; // [rsp+7h] [rbp-41h]
  int v26; // [rsp+8h] [rbp-40h]
  int v27; // [rsp+8h] [rbp-40h]

  result = 0xFFFFFFFFLL;
  if ( src_y )
  {
    v8 = dst_y;
    if ( dst_y )
    {
      if ( width > 0 )
      {
        v10 = height;
        if ( height )
        {
          v11 = src_y;
          LODWORD(v12) = src_stride_y >> 1;
          v13 = dst_stride_y >> 1;
          if ( height < 0 )
          {
            v11 = &src_y[(int)v12 * ~height];
            LODWORD(v12) = -(int)v12;
            v10 = -height;
          }
          v14 = 1;
          if ( !(width ^ (unsigned int)v12 | width ^ v13) )
          {
            v14 = v10;
            v10 = 1;
          }
          v15 = (width ^ (unsigned int)v12 | width ^ v13) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v26 = v14;
            v24 = v15;
            inited = InitCpuFlags();
            v15 = v24;
            v14 = v26;
          }
          v17 = width * v14;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v17 & 7) != 0 )
              v18 = HalfFloatRow_Any_SSE2;
            else
              v18 = HalfFloatRow_SSE2;
          }
          else
          {
            v18 = HalfFloatRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v27 = v17;
            v19 = v18;
            v25 = v15;
            v20 = InitCpuFlags();
            v15 = v25;
            v18 = v19;
            v17 = v27;
            if ( (v20 & 0x400) == 0 )
            {
LABEL_18:
              if ( v10 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v17 & 0xF) != 0 )
          {
            v18 = HalfFloatRow_Any_AVX2;
            if ( v10 <= 0 )
              return 0;
          }
          else
          {
            v18 = HalfFloatRow_AVX2;
            if ( v10 <= 0 )
              return 0;
          }
LABEL_25:
          v12 = (int)v12;
          if ( v15 )
            v12 = 0;
          v21 = v13;
          if ( v15 )
            v21 = 0;
          do
          {
            v22 = v17;
            v23 = v18;
            v18(v11, v8, scale, v17);
            v18 = v23;
            v17 = v22;
            v8 += v21;
            v11 += v12;
            --v10;
          }
          while ( v10 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24ed5f0 | Name: ByteToFloat
__int64 __fastcall ByteToFloat(const uint8_t *src_y, float *dst_y, float scale, int width)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( src_y && dst_y && width > 0 )
  {
    ByteToFloatRow_C(src_y, dst_y, scale, width);
    return 0;
  }
  return result;
}


// Address: 0x24ed610 | Name: ARGBLumaColorTable
__int64 __fastcall ARGBLumaColorTable(
        const uint8_t *src_argb,
        __int64 src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const uint8_t *luma,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v8; // rbx
  uint8_t *v9; // r15
  int v11; // r13d
  bool v12; // r8
  int v13; // edx
  __int64 v14; // rdx
  char inited; // al
  bool v16; // bp
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int, const uint8_t *, uint32_t); // rbp
  void (__fastcall *v18)(const uint8_t *, uint8_t *, int, const uint8_t *, uint32_t); // rdi
  __int64 v19; // r14
  unsigned int v20; // r12d
  int v21; // [rsp+8h] [rbp-40h]
  unsigned int v22; // [rsp+10h] [rbp-38h]
  const uint8_t *v23; // [rsp+10h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v8 = src_argb;
    if ( src_argb )
    {
      v9 = dst_argb;
      if ( dst_argb )
      {
        if ( luma )
        {
          v11 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v8 = &src_argb[(int)src_stride_argb * ~height];
              LODWORD(src_stride_argb) = -(int)src_stride_argb;
              v11 = -height;
            }
            v12 = ((4 * width) ^ (unsigned int)src_stride_argb | dst_stride_argb ^ (4 * width)) == 0;
            v13 = 1;
            if ( !((4 * width) ^ (unsigned int)src_stride_argb | dst_stride_argb ^ (4 * width)) )
            {
              v13 = v11;
              v11 = 1;
            }
            v14 = (unsigned int)(width * v13);
            inited = cpu_info_;
            if ( !cpu_info_ )
            {
              v21 = dst_stride_argb;
              v22 = v14;
              v16 = ((4 * width) ^ (unsigned int)src_stride_argb | dst_stride_argb ^ (4 * width)) == 0;
              inited = InitCpuFlags();
              v12 = v16;
              v14 = v22;
              dst_stride_argb = v21;
            }
            v17 = ARGBLumaColorTableRow_C;
            v18 = ARGBLumaColorTableRow_C;
            if ( (inited & 0x40) != 0 )
              v18 = ARGBLumaColorTableRow_SSSE3;
            if ( (v14 & 3) == 0 )
              v17 = v18;
            if ( v11 > 0 )
            {
              v23 = luma;
              src_stride_argb = (int)src_stride_argb;
              if ( v12 )
                src_stride_argb = 0;
              v19 = dst_stride_argb;
              if ( v12 )
                v19 = 0;
              do
              {
                v20 = v14;
                v17(v8, v9, v14, v23, 2509583);
                v14 = v20;
                v8 += src_stride_argb;
                v9 += v19;
                --v11;
              }
              while ( v11 );
            }
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24ed750 | Name: ARGBCopyAlpha
// local variable allocation has failed, the output may be wrong!
int __fastcall ARGBCopyAlpha(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // r12d
  const uint8_t *v10; // rbx
  int v11; // edx
  bool v12; // r8
  char inited; // al
  int v14; // ebp
  bool v15; // r13
  int v16; // edx
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int); // rbp
  int v18; // r13d
  bool v19; // r15
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // r13
  int v23; // r15d
  int v24; // [rsp+10h] [rbp-38h]
  int v25; // [rsp+10h] [rbp-38h]

  result = -1;
  if ( src_argb )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_argb;
          if ( height < 0 )
          {
            v10 = &src_argb[src_stride_argb * ~height];
            src_stride_argb = -src_stride_argb;
            v9 = -height;
          }
          v11 = 1;
          if ( !((4 * width) ^ src_stride_argb | dst_stride_argb ^ (4 * width)) )
          {
            v11 = v9;
            v9 = 1;
          }
          v12 = ((4 * width) ^ src_stride_argb | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v14 = dst_stride_argb;
            v24 = v11;
            v15 = v12;
            inited = InitCpuFlags();
            v12 = v15;
            v11 = v24;
            dst_stride_argb = v14;
          }
          v16 = width * v11;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v16 & 7) != 0 )
              v17 = ARGBCopyAlphaRow_Any_SSE2;
            else
              v17 = ARGBCopyAlphaRow_SSE2;
          }
          else
          {
            v17 = ARGBCopyAlphaRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v18 = dst_stride_argb;
            v25 = v16;
            v19 = v12;
            v20 = InitCpuFlags();
            v12 = v19;
            v16 = v25;
            dst_stride_argb = v18;
            if ( (v20 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v16 & 0xF) != 0 )
          {
            v17 = ARGBCopyAlphaRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v17 = ARGBCopyAlphaRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v21 = src_stride_argb;
          if ( v12 )
            *(_QWORD *)&src_stride_argb = 0;
          v22 = dst_stride_argb;
          if ( v12 )
            v22 = 0;
          do
          {
            v23 = v16;
            v17(v10, v7, v16);
            v16 = v23;
            v10 += *(_QWORD *)&src_stride_argb;
            v7 += v22;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24ed8d0 | Name: ARGBExtractAlpha
// local variable allocation has failed, the output may be wrong!
int __fastcall ARGBExtractAlpha(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_a,
        int dst_stride_a,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // r12d
  const uint8_t *v10; // rbx
  int v11; // edx
  bool v12; // r8
  char inited; // al
  int v14; // ebp
  bool v15; // r13
  int v16; // edx
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int); // rbp
  int v18; // r13d
  bool v19; // r15
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // r13
  int v23; // r15d
  int v24; // [rsp+10h] [rbp-38h]
  int v25; // [rsp+10h] [rbp-38h]

  result = -1;
  if ( src_argb )
  {
    v7 = dst_a;
    if ( dst_a )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_argb;
          if ( height < 0 )
          {
            v10 = &src_argb[src_stride_argb * ~height];
            src_stride_argb = -src_stride_argb;
            v9 = -height;
          }
          v11 = 1;
          if ( !(src_stride_argb ^ (4 * width) | width ^ dst_stride_a) )
          {
            v11 = v9;
            v9 = 1;
          }
          v12 = (src_stride_argb ^ (4 * width) | width ^ dst_stride_a) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v14 = dst_stride_a;
            v24 = v11;
            v15 = v12;
            inited = InitCpuFlags();
            v12 = v15;
            v11 = v24;
            dst_stride_a = v14;
          }
          v16 = width * v11;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v16 & 7) != 0 )
              v17 = ARGBExtractAlphaRow_Any_SSE2;
            else
              v17 = ARGBExtractAlphaRow_SSE2;
          }
          else
          {
            v17 = ARGBExtractAlphaRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v18 = dst_stride_a;
            v25 = v16;
            v19 = v12;
            v20 = InitCpuFlags();
            v12 = v19;
            v16 = v25;
            dst_stride_a = v18;
            if ( (v20 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v16 & 0x1F) != 0 )
          {
            v17 = ARGBExtractAlphaRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v17 = ARGBExtractAlphaRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v21 = src_stride_argb;
          if ( v12 )
            *(_QWORD *)&src_stride_argb = 0;
          v22 = dst_stride_a;
          if ( v12 )
            v22 = 0;
          do
          {
            v23 = v16;
            v17(v10, v7, v16);
            v16 = v23;
            v10 += *(_QWORD *)&src_stride_argb;
            v7 += v22;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24eda50 | Name: ARGBCopyYToAlpha
// local variable allocation has failed, the output may be wrong!
int __fastcall ARGBCopyYToAlpha(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // r12d
  const uint8_t *v10; // rbx
  int v11; // edx
  bool v12; // r8
  char inited; // al
  int v14; // ebp
  bool v15; // r13
  int v16; // edx
  void (__fastcall *v17)(const uint8_t *, uint8_t *, int); // rbp
  int v18; // r13d
  bool v19; // r15
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // r13
  int v23; // r15d
  int v24; // [rsp+10h] [rbp-38h]
  int v25; // [rsp+10h] [rbp-38h]

  result = -1;
  if ( src_y )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_y;
          if ( height < 0 )
          {
            v10 = &src_y[src_stride_y * ~height];
            src_stride_y = -src_stride_y;
            v9 = -height;
          }
          v11 = 1;
          if ( !(width ^ src_stride_y | dst_stride_argb ^ (4 * width)) )
          {
            v11 = v9;
            v9 = 1;
          }
          v12 = (width ^ src_stride_y | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v14 = dst_stride_argb;
            v24 = v11;
            v15 = v12;
            inited = InitCpuFlags();
            v12 = v15;
            v11 = v24;
            dst_stride_argb = v14;
          }
          v16 = width * v11;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v16 & 7) != 0 )
              v17 = ARGBCopyYToAlphaRow_Any_SSE2;
            else
              v17 = ARGBCopyYToAlphaRow_SSE2;
          }
          else
          {
            v17 = ARGBCopyYToAlphaRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v18 = dst_stride_argb;
            v25 = v16;
            v19 = v12;
            v20 = InitCpuFlags();
            v12 = v19;
            v16 = v25;
            dst_stride_argb = v18;
            if ( (v20 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v16 & 0xF) != 0 )
          {
            v17 = ARGBCopyYToAlphaRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v17 = ARGBCopyYToAlphaRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v21 = src_stride_y;
          if ( v12 )
            *(_QWORD *)&src_stride_y = 0;
          v22 = dst_stride_argb;
          if ( v12 )
            v22 = 0;
          do
          {
            v23 = v16;
            v17(v10, v7, v16);
            v16 = v23;
            v10 += *(_QWORD *)&src_stride_y;
            v7 += v22;
            --v9;
          }
          while ( v9 );
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x24edbd0 | Name: YUY2ToNV12
__int64 __fastcall YUY2ToNV12(
        const uint8_t *src_yuy2,
        int src_stride_yuy2,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_uv,
        int dst_stride_uv,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v9; // rbx
  int v11; // r12d
  void (__fastcall *v12)(const uint8_t *, uint8_t *, uint8_t *, int); // rcx
  void (__fastcall *v13)(const uint8_t *, uint8_t *, uint8_t *, int); // r14
  __int16 inited; // ax
  void (__fastcall *v15)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rax
  __int16 v16; // ax
  void (__fastcall *v17)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rax
  signed int v18; // ebp
  unsigned __int64 v19; // rcx
  int v20; // ebp
  uint8_t *v21; // r15
  uint8_t *v22; // r14
  void (__fastcall *v23)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // [rsp+0h] [rbp-C8h]
  int v25; // [rsp+10h] [rbp-B8h]
  ptrdiff_t v26; // [rsp+18h] [rbp-B0h]
  void (__fastcall *v29)(const uint8_t *, uint8_t *, uint8_t *, int); // [rsp+38h] [rbp-90h]
  uint8_t *src; // [rsp+40h] [rbp-88h]
  unsigned __int64 v31; // [rsp+50h] [rbp-78h]
  __int64 v32; // [rsp+58h] [rbp-70h]
  void *ptr; // [rsp+60h] [rbp-68h]
  __int64 v34; // [rsp+70h] [rbp-58h]
  __int64 v35; // [rsp+80h] [rbp-48h]
  unsigned __int64 v36; // [rsp+88h] [rbp-40h]

  result = 0xFFFFFFFFLL;
  if ( width <= 0 )
    return result;
  v9 = src_yuy2;
  if ( !src_yuy2 || !dst_y || !dst_uv || !height )
    return result;
  v11 = src_stride_yuy2;
  if ( height < 0 )
  {
    v9 = &src_yuy2[src_stride_yuy2 * ~height];
    v11 = -src_stride_yuy2;
    v25 = -height;
  }
  else
  {
    v25 = height;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x20) == 0 )
    {
LABEL_11:
      v12 = SplitUVRow_C;
      goto LABEL_16;
    }
  }
  else if ( (InitCpuFlags() & 0x20) == 0 )
  {
    goto LABEL_11;
  }
  if ( (width & 0xF) != 0 )
    v12 = SplitUVRow_Any_SSE2;
  else
    v12 = SplitUVRow_SSE2;
LABEL_16:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_23;
  }
  else
  {
    v13 = v12;
    inited = InitCpuFlags();
    v12 = v13;
    if ( (inited & 0x400) == 0 )
      goto LABEL_23;
  }
  if ( (width & 0x1F) != 0 )
    v12 = SplitUVRow_Any_AVX2;
  else
    v12 = SplitUVRow_AVX2;
LABEL_23:
  v29 = v12;
  if ( !cpu_info_ )
  {
    if ( (InitCpuFlags() & 0x40) == 0 )
      goto LABEL_25;
LABEL_27:
    if ( (width & 0xF) != 0 )
      v15 = InterpolateRow_Any_SSSE3;
    else
      v15 = InterpolateRow_SSSE3;
    goto LABEL_30;
  }
  if ( (cpu_info_ & 0x40) != 0 )
    goto LABEL_27;
LABEL_25:
  v15 = InterpolateRow_C;
LABEL_30:
  v23 = v15;
  v16 = cpu_info_;
  if ( !cpu_info_ )
    v16 = InitCpuFlags();
  if ( (v16 & 0x400) != 0 )
  {
    if ( (width & 0x1F) != 0 )
      v17 = InterpolateRow_Any_AVX2;
    else
      v17 = InterpolateRow_AVX2;
    v23 = v17;
  }
  v18 = (width + 1) & 0xFFFFFFFE;
  ptr = malloc(3 * v18 + 63);
  v19 = ((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL;
  v32 = (unsigned int)v18;
  src = (uint8_t *)v19;
  if ( v25 < 2 )
  {
    v21 = dst_uv;
    v22 = dst_y;
  }
  else
  {
    v31 = v19 + v18;
    v26 = v18;
    v36 = v19 + 2 * v18;
    v35 = dst_stride_y;
    v34 = 2 * dst_stride_y;
    v20 = 0;
    v21 = dst_uv;
    v22 = dst_y;
    do
    {
      v29(v9, src, (uint8_t *)v31, v26);
      memcpy(v22, src, width);
      v29(&v9[v11], src, (uint8_t *)v36, v26);
      memcpy(&v22[v35], src, width);
      v23(v21, (const uint8_t *)v31, v26, v26, 128);
      v9 += 2 * v11;
      v22 += v34;
      v21 += dst_stride_uv;
      v20 += 2;
    }
    while ( v20 < v25 - 1 );
  }
  if ( (v25 & 1) != 0 )
  {
    v29(v9, src, v21, v32);
    memcpy(v22, src, width);
  }
  free(ptr);
  return 0;
}


// Address: 0x24edf20 | Name: UYVYToNV12
__int64 __fastcall UYVYToNV12(
        const uint8_t *src_uyvy,
        int src_stride_uyvy,
        uint8_t *dst_y,
        int dst_stride_y,
        uint8_t *dst_uv,
        int dst_stride_uv,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v9; // rbx
  int v11; // r12d
  void (__fastcall *v12)(const uint8_t *, uint8_t *, uint8_t *, int); // rcx
  void (__fastcall *v13)(const uint8_t *, uint8_t *, uint8_t *, int); // r14
  __int16 inited; // ax
  void (__fastcall *v15)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rax
  __int16 v16; // ax
  void (__fastcall *v17)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // rax
  signed int v18; // ebp
  unsigned __int64 v19; // rcx
  int v20; // ebp
  uint8_t *v21; // r15
  uint8_t *v22; // r14
  void (__fastcall *v23)(uint8_t *, const uint8_t *, ptrdiff_t, int, int); // [rsp+0h] [rbp-C8h]
  int v25; // [rsp+10h] [rbp-B8h]
  ptrdiff_t v26; // [rsp+18h] [rbp-B0h]
  void (__fastcall *v29)(const uint8_t *, uint8_t *, uint8_t *, int); // [rsp+38h] [rbp-90h]
  uint8_t *src; // [rsp+40h] [rbp-88h]
  unsigned __int64 v31; // [rsp+50h] [rbp-78h]
  __int64 v32; // [rsp+58h] [rbp-70h]
  void *ptr; // [rsp+60h] [rbp-68h]
  __int64 v34; // [rsp+70h] [rbp-58h]
  __int64 v35; // [rsp+80h] [rbp-48h]
  unsigned __int64 v36; // [rsp+88h] [rbp-40h]

  result = 0xFFFFFFFFLL;
  if ( width <= 0 )
    return result;
  v9 = src_uyvy;
  if ( !src_uyvy || !dst_y || !dst_uv || !height )
    return result;
  v11 = src_stride_uyvy;
  if ( height < 0 )
  {
    v9 = &src_uyvy[src_stride_uyvy * ~height];
    v11 = -src_stride_uyvy;
    v25 = -height;
  }
  else
  {
    v25 = height;
  }
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x20) == 0 )
    {
LABEL_11:
      v12 = SplitUVRow_C;
      goto LABEL_16;
    }
  }
  else if ( (InitCpuFlags() & 0x20) == 0 )
  {
    goto LABEL_11;
  }
  if ( (width & 0xF) != 0 )
    v12 = SplitUVRow_Any_SSE2;
  else
    v12 = SplitUVRow_SSE2;
LABEL_16:
  if ( cpu_info_ )
  {
    if ( (cpu_info_ & 0x400) == 0 )
      goto LABEL_23;
  }
  else
  {
    v13 = v12;
    inited = InitCpuFlags();
    v12 = v13;
    if ( (inited & 0x400) == 0 )
      goto LABEL_23;
  }
  if ( (width & 0x1F) != 0 )
    v12 = SplitUVRow_Any_AVX2;
  else
    v12 = SplitUVRow_AVX2;
LABEL_23:
  v29 = v12;
  if ( !cpu_info_ )
  {
    if ( (InitCpuFlags() & 0x40) == 0 )
      goto LABEL_25;
LABEL_27:
    if ( (width & 0xF) != 0 )
      v15 = InterpolateRow_Any_SSSE3;
    else
      v15 = InterpolateRow_SSSE3;
    goto LABEL_30;
  }
  if ( (cpu_info_ & 0x40) != 0 )
    goto LABEL_27;
LABEL_25:
  v15 = InterpolateRow_C;
LABEL_30:
  v23 = v15;
  v16 = cpu_info_;
  if ( !cpu_info_ )
    v16 = InitCpuFlags();
  if ( (v16 & 0x400) != 0 )
  {
    if ( (width & 0x1F) != 0 )
      v17 = InterpolateRow_Any_AVX2;
    else
      v17 = InterpolateRow_AVX2;
    v23 = v17;
  }
  v18 = (width + 1) & 0xFFFFFFFE;
  ptr = malloc(3 * v18 + 63);
  v19 = ((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL;
  v32 = (unsigned int)v18;
  src = (uint8_t *)v19;
  if ( v25 < 2 )
  {
    v21 = dst_uv;
    v22 = dst_y;
  }
  else
  {
    v31 = v19 + v18;
    v26 = v18;
    v36 = v19 + 2 * v18;
    v35 = dst_stride_y;
    v34 = 2 * dst_stride_y;
    v20 = 0;
    v21 = dst_uv;
    v22 = dst_y;
    do
    {
      v29(v9, (uint8_t *)v31, src, v26);
      memcpy(v22, src, width);
      v29(&v9[v11], (uint8_t *)v36, src, v26);
      memcpy(&v22[v35], src, width);
      v23(v21, (const uint8_t *)v31, v26, v26, 128);
      v9 += 2 * v11;
      v22 += v34;
      v21 += dst_stride_uv;
      v20 += 2;
    }
    while ( v20 < v25 - 1 );
  }
  if ( (v25 & 1) != 0 )
  {
    v29(v9, v21, src, v32);
    memcpy(v22, src, width);
  }
  free(ptr);
  return 0;
}


