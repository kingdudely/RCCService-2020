// Address: 0x24e4c20 | Name: ARGBCopy
int __fastcall ARGBCopy(
        const uint8_t *src_argb,
        int src_stride_argb,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax

  result = -1;
  if ( src_argb && dst_argb && width > 0 && height )
  {
    if ( height < 0 )
    {
      src_argb += src_stride_argb * ~height;
      src_stride_argb = -src_stride_argb;
      height = -height;
    }
    CopyPlane(src_argb, src_stride_argb, dst_argb, dst_stride_argb, 4 * width, height);
    return 0;
  }
  return result;
}


// Address: 0x24e4c70 | Name: I420ToARGB
int __fastcall I420ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I420ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e4ca0 | Name: _ZN6libyuvL16I420ToARGBMatrixEPKhiS1_iS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::I420ToARGBMatrix(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  char v12; // di
  __int64 result; // rax
  const uint8_t *v14; // r15
  uint8_t *v15; // rbx
  int v16; // edx
  int v17; // r8d
  void (__fastcall *v18)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // r10
  int v19; // r12d
  char inited; // al
  int v21; // r12d
  const uint8_t *v22; // r14
  const uint8_t *v23; // rsi
  const uint8_t *v24; // r13
  void (__fastcall *v25)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // r15
  int v26; // r13d
  const uint8_t *v27; // r14
  void (__fastcall *v28)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // r15
  __int16 v29; // ax
  int v30; // [rsp+Ch] [rbp-5Ch]
  int v31; // [rsp+10h] [rbp-58h]
  __int64 v32; // [rsp+10h] [rbp-58h]
  int v33; // [rsp+10h] [rbp-58h]
  int v34; // [rsp+18h] [rbp-50h]
  __int64 v35; // [rsp+18h] [rbp-50h]
  int v36; // [rsp+18h] [rbp-50h]
  __int64 v37; // [rsp+20h] [rbp-48h]
  __int64 v39; // [rsp+30h] [rbp-38h]

  v12 = width;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_y )
    {
      v14 = src_u;
      if ( src_u )
      {
        if ( src_v )
        {
          v15 = dst_argb;
          if ( dst_argb )
          {
            v16 = height;
            if ( height )
            {
              v17 = dst_stride_argb;
              if ( height < 0 )
              {
                v15 = &dst_argb[dst_stride_argb * ~height];
                v17 = -dst_stride_argb;
                v16 = -height;
              }
              v30 = v16;
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x40) == 0 )
                {
LABEL_11:
                  v18 = I422ToARGBRow_C;
                  goto LABEL_16;
                }
              }
              else
              {
                v34 = src_stride_u;
                v19 = src_stride_v;
                v31 = v17;
                inited = InitCpuFlags();
                v17 = v31;
                v12 = width;
                src_stride_v = v19;
                src_stride_u = v34;
                v16 = v30;
                if ( (inited & 0x40) == 0 )
                  goto LABEL_11;
              }
              if ( (v12 & 7) != 0 )
                v18 = I422ToARGBRow_Any_SSSE3;
              else
                v18 = I422ToARGBRow_SSSE3;
LABEL_16:
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x400) == 0 )
                  goto LABEL_18;
              }
              else
              {
                v36 = src_stride_u;
                v26 = src_stride_v;
                v33 = v17;
                v27 = v14;
                v28 = v18;
                v29 = InitCpuFlags();
                v18 = v28;
                v14 = v27;
                v17 = v33;
                src_stride_v = v26;
                v16 = v30;
                src_stride_u = v36;
                if ( (v29 & 0x400) == 0 )
                {
LABEL_18:
                  if ( v16 > 0 )
                    goto LABEL_19;
                  return 0;
                }
              }
              if ( (v12 & 0xF) != 0 )
              {
                v18 = I422ToARGBRow_Any_AVX2;
                if ( v16 <= 0 )
                  return 0;
              }
              else
              {
                v18 = I422ToARGBRow_AVX2;
                if ( v16 <= 0 )
                  return 0;
              }
LABEL_19:
              v35 = v17;
              v32 = src_stride_y;
              v37 = src_stride_u;
              v39 = src_stride_v;
              v21 = 0;
              v22 = src_v;
              do
              {
                v23 = v14;
                v24 = v14;
                v25 = v18;
                v18(src_y, v23, v22, v15, yuvconstants, width);
                v18 = v25;
                v14 = v24;
                v15 += v35;
                src_y += v32;
                if ( (v21 & 1) != 0 )
                {
                  v22 += v39;
                  v14 = &v24[v37];
                }
                ++v21;
              }
              while ( v30 != v21 );
              return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e4eb0 | Name: I420ToABGR
__int64 __fastcall I420ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I420ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e4f00 | Name: J420ToARGB
__int64 __fastcall J420ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I420ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvJPEGConstants,
           width,
           height);
}


// Address: 0x24e4f30 | Name: J420ToABGR
__int64 __fastcall J420ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I420ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuJPEGConstants,
           width,
           height);
}


// Address: 0x24e4f80 | Name: H420ToARGB
__int64 __fastcall H420ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I420ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvH709Constants,
           width,
           height);
}


// Address: 0x24e4fb0 | Name: H420ToABGR
__int64 __fastcall H420ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I420ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuH709Constants,
           width,
           height);
}


// Address: 0x24e5000 | Name: I422ToARGB
int __fastcall I422ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I422ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e5030 | Name: _ZN6libyuvL16I422ToARGBMatrixEPKhiS1_iS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::I422ToARGBMatrix(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *src_u,
        __int64 src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v13; // r15
  uint8_t *v14; // r14
  int v15; // r10d
  int v16; // r8d
  int v17; // ebp
  bool v18; // r12
  char inited; // al
  int v20; // r14d
  int v21; // ebp
  void (__fastcall *v22)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rbx
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  const uint8_t *v26; // r12
  const uint8_t *v27; // r13
  uint8_t *v28; // rcx
  int v29; // r14d
  int v30; // r10d
  int v31; // r13d
  __int16 v32; // ax
  int v33; // [rsp+8h] [rbp-60h]
  __int64 v34; // [rsp+8h] [rbp-60h]
  int v35; // [rsp+8h] [rbp-60h]
  __int64 v36; // [rsp+10h] [rbp-58h]
  int v37; // [rsp+18h] [rbp-50h]
  __int64 v38; // [rsp+18h] [rbp-50h]
  int v39; // [rsp+18h] [rbp-50h]
  int v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+20h] [rbp-48h]
  uint8_t *v42; // [rsp+28h] [rbp-40h]
  uint8_t *v43; // [rsp+28h] [rbp-40h]
  uint8_t *v44; // [rsp+28h] [rbp-40h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_y )
    {
      if ( src_u )
      {
        v13 = src_v;
        if ( src_v )
        {
          v14 = dst_argb;
          if ( dst_argb )
          {
            v15 = height;
            if ( height )
            {
              v16 = dst_stride_argb;
              if ( height < 0 )
              {
                v14 = &dst_argb[dst_stride_argb * ~height];
                v16 = -dst_stride_argb;
                v15 = -height;
              }
              v17 = 1;
              if ( !(width ^ src_stride_y
                   | width ^ (2 * (_DWORD)src_stride_u)
                   | width ^ (2 * src_stride_v)
                   | v16 ^ (4 * width)) )
              {
                v17 = v15;
                v15 = 1;
              }
              v18 = (width ^ src_stride_y
                   | width ^ (2 * (_DWORD)src_stride_u)
                   | width ^ (2 * src_stride_v)
                   | v16 ^ (4 * width)) == 0;
              inited = cpu_info_;
              if ( !cpu_info_ )
              {
                v40 = src_stride_v;
                v37 = src_stride_u;
                v33 = v16;
                v42 = v14;
                v20 = v15;
                inited = InitCpuFlags();
                v15 = v20;
                v14 = v42;
                v16 = v33;
                LODWORD(src_stride_u) = v37;
                src_stride_v = v40;
              }
              v43 = src_u;
              v21 = width * v17;
              if ( (inited & 0x40) != 0 )
              {
                if ( (v21 & 7) != 0 )
                  v22 = I422ToARGBRow_Any_SSSE3;
                else
                  v22 = I422ToARGBRow_SSSE3;
              }
              else
              {
                v22 = I422ToARGBRow_C;
              }
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x400) == 0 )
                  goto LABEL_20;
              }
              else
              {
                v41 = src_stride_v;
                v39 = src_stride_u;
                v35 = v16;
                v31 = v15;
                v32 = InitCpuFlags();
                v15 = v31;
                v16 = v35;
                LODWORD(src_stride_u) = v39;
                src_stride_v = v41;
                if ( (v32 & 0x400) == 0 )
                {
LABEL_20:
                  if ( v15 > 0 )
                  {
LABEL_21:
                    v23 = v16;
                    if ( v18 )
                      v23 = 0;
                    v24 = src_stride_y;
                    if ( v18 )
                      v24 = 0;
                    v38 = v24;
                    src_stride_u = (int)src_stride_u;
                    if ( v18 )
                      src_stride_u = 0;
                    v36 = src_stride_u;
                    v25 = src_stride_v;
                    if ( v18 )
                      v25 = 0;
                    v34 = v25;
                    v26 = v43;
                    v27 = src_y;
                    do
                    {
                      v44 = v14;
                      v28 = v14;
                      v29 = v15;
                      v22(v27, v26, v13, v28, yuvconstants, v21);
                      v30 = v29;
                      v14 = &v44[v23];
                      v27 += v38;
                      v26 += v36;
                      v13 += v34;
                      v15 = v30 - 1;
                    }
                    while ( v15 );
                  }
                  return 0;
                }
              }
              if ( (v21 & 0xF) != 0 )
              {
                v22 = I422ToARGBRow_Any_AVX2;
                if ( v15 > 0 )
                  goto LABEL_21;
              }
              else
              {
                v22 = I422ToARGBRow_AVX2;
                if ( v15 > 0 )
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


// Address: 0x24e5290 | Name: I422ToABGR
__int64 __fastcall I422ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        uint8_t *src_v,
        unsigned int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I422ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e52e0 | Name: J422ToARGB
__int64 __fastcall J422ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *src_u,
        __int64 src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I422ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvJPEGConstants,
           width,
           height);
}


// Address: 0x24e5310 | Name: J422ToABGR
__int64 __fastcall J422ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        uint8_t *src_v,
        unsigned int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I422ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuJPEGConstants,
           width,
           height);
}


// Address: 0x24e5360 | Name: H422ToARGB
__int64 __fastcall H422ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *src_u,
        __int64 src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I422ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvH709Constants,
           width,
           height);
}


// Address: 0x24e5390 | Name: H422ToABGR
__int64 __fastcall H422ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        uint8_t *src_v,
        unsigned int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I422ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuH709Constants,
           width,
           height);
}


// Address: 0x24e53e0 | Name: I010ToAR30
int __fastcall I010ToAR30(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_ar30,
        int dst_stride_ar30,
        int width,
        int height)
{
  return libyuv::I010ToAR30Matrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_ar30,
           dst_stride_ar30,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e5410 | Name: _ZN6libyuvL16I010ToAR30MatrixEPKtiS1_iS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::I010ToAR30Matrix(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_ar30,
        int dst_stride_ar30,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  char v12; // di
  __int64 result; // rax
  const uint16_t *v14; // r15
  uint8_t *v15; // rbx
  int v16; // edx
  int v17; // r8d
  void (__fastcall *v18)(const uint16_t *, const uint16_t *, const uint16_t *, uint8_t *, const YuvConstants *, int); // r10
  int v19; // r12d
  char inited; // al
  int v21; // r12d
  const uint16_t *v22; // r14
  const uint16_t *v23; // rsi
  const uint16_t *v24; // r13
  void (__fastcall *v25)(const uint16_t *, const uint16_t *, const uint16_t *, uint8_t *, const YuvConstants *, int); // r15
  int v26; // r13d
  const uint16_t *v27; // r14
  void (__fastcall *v28)(const uint16_t *, const uint16_t *, const uint16_t *, uint8_t *, const YuvConstants *, int); // r15
  __int16 v29; // ax
  int v30; // [rsp+Ch] [rbp-5Ch]
  int v31; // [rsp+10h] [rbp-58h]
  __int64 v32; // [rsp+10h] [rbp-58h]
  int v33; // [rsp+10h] [rbp-58h]
  int v34; // [rsp+18h] [rbp-50h]
  __int64 v35; // [rsp+18h] [rbp-50h]
  int v36; // [rsp+18h] [rbp-50h]
  __int64 v37; // [rsp+20h] [rbp-48h]
  __int64 v39; // [rsp+30h] [rbp-38h]

  v12 = width;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_y )
    {
      v14 = src_u;
      if ( src_u )
      {
        if ( src_v )
        {
          v15 = dst_ar30;
          if ( dst_ar30 )
          {
            v16 = height;
            if ( height )
            {
              v17 = dst_stride_ar30;
              if ( height < 0 )
              {
                v15 = &dst_ar30[dst_stride_ar30 * ~height];
                v17 = -dst_stride_ar30;
                v16 = -height;
              }
              v30 = v16;
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x40) == 0 )
                {
LABEL_11:
                  v18 = I210ToAR30Row_C;
                  goto LABEL_16;
                }
              }
              else
              {
                v34 = src_stride_u;
                v19 = src_stride_v;
                v31 = v17;
                inited = InitCpuFlags();
                v17 = v31;
                v12 = width;
                src_stride_v = v19;
                src_stride_u = v34;
                v16 = v30;
                if ( (inited & 0x40) == 0 )
                  goto LABEL_11;
              }
              if ( (v12 & 7) != 0 )
                v18 = I210ToAR30Row_Any_SSSE3;
              else
                v18 = I210ToAR30Row_SSSE3;
LABEL_16:
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x400) == 0 )
                  goto LABEL_18;
              }
              else
              {
                v36 = src_stride_u;
                v26 = src_stride_v;
                v33 = v17;
                v27 = v14;
                v28 = v18;
                v29 = InitCpuFlags();
                v18 = v28;
                v14 = v27;
                v17 = v33;
                src_stride_v = v26;
                v16 = v30;
                src_stride_u = v36;
                if ( (v29 & 0x400) == 0 )
                {
LABEL_18:
                  if ( v16 > 0 )
                    goto LABEL_19;
                  return 0;
                }
              }
              if ( (v12 & 0xF) != 0 )
              {
                v18 = I210ToAR30Row_Any_AVX2;
                if ( v16 <= 0 )
                  return 0;
              }
              else
              {
                v18 = I210ToAR30Row_AVX2;
                if ( v16 <= 0 )
                  return 0;
              }
LABEL_19:
              v35 = v17;
              v37 = src_stride_u;
              v39 = src_stride_v;
              v32 = 2LL * src_stride_y;
              v21 = 0;
              v22 = src_v;
              do
              {
                v23 = v14;
                v24 = v14;
                v25 = v18;
                v18(src_y, v23, v22, v15, yuvconstants, width);
                v18 = v25;
                v14 = v24;
                v15 += v35;
                if ( (v21 & 1) != 0 )
                {
                  v22 += v39;
                  v14 = &v24[v37];
                }
                ++v21;
                src_y = (const uint16_t *)((char *)src_y + v32);
              }
              while ( v30 != v21 );
              return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e5630 | Name: H010ToAR30
__int64 __fastcall H010ToAR30(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_ar30,
        int dst_stride_ar30,
        int width,
        int height)
{
  return libyuv::I010ToAR30Matrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_ar30,
           dst_stride_ar30,
           &kYuvH709Constants,
           width,
           height);
}


// Address: 0x24e5660 | Name: I010ToAB30
__int64 __fastcall I010ToAB30(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_ab30,
        int dst_stride_ab30,
        int width,
        int height)
{
  return libyuv::I010ToAR30Matrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_ab30,
           dst_stride_ab30,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e56b0 | Name: H010ToAB30
__int64 __fastcall H010ToAB30(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_ab30,
        int dst_stride_ab30,
        int width,
        int height)
{
  return libyuv::I010ToAR30Matrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_ab30,
           dst_stride_ab30,
           &kYvuH709Constants,
           width,
           height);
}


// Address: 0x24e5700 | Name: I010ToARGB
int __fastcall I010ToARGB(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I010ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e5730 | Name: _ZN6libyuvL16I010ToARGBMatrixEPKtiS1_iS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::I010ToARGBMatrix(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  char v12; // di
  __int64 result; // rax
  const uint16_t *v14; // r15
  uint8_t *v15; // rbx
  int v16; // edx
  int v17; // r8d
  void (__fastcall *v18)(const uint16_t *, const uint16_t *, const uint16_t *, uint8_t *, const YuvConstants *, int); // r10
  int v19; // r12d
  char inited; // al
  int v21; // r12d
  const uint16_t *v22; // r14
  const uint16_t *v23; // rsi
  const uint16_t *v24; // r13
  void (__fastcall *v25)(const uint16_t *, const uint16_t *, const uint16_t *, uint8_t *, const YuvConstants *, int); // r15
  int v26; // r13d
  const uint16_t *v27; // r14
  void (__fastcall *v28)(const uint16_t *, const uint16_t *, const uint16_t *, uint8_t *, const YuvConstants *, int); // r15
  __int16 v29; // ax
  int v30; // [rsp+Ch] [rbp-5Ch]
  int v31; // [rsp+10h] [rbp-58h]
  __int64 v32; // [rsp+10h] [rbp-58h]
  int v33; // [rsp+10h] [rbp-58h]
  int v34; // [rsp+18h] [rbp-50h]
  __int64 v35; // [rsp+18h] [rbp-50h]
  int v36; // [rsp+18h] [rbp-50h]
  __int64 v37; // [rsp+20h] [rbp-48h]
  __int64 v39; // [rsp+30h] [rbp-38h]

  v12 = width;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_y )
    {
      v14 = src_u;
      if ( src_u )
      {
        if ( src_v )
        {
          v15 = dst_argb;
          if ( dst_argb )
          {
            v16 = height;
            if ( height )
            {
              v17 = dst_stride_argb;
              if ( height < 0 )
              {
                v15 = &dst_argb[dst_stride_argb * ~height];
                v17 = -dst_stride_argb;
                v16 = -height;
              }
              v30 = v16;
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x40) == 0 )
                {
LABEL_11:
                  v18 = I210ToARGBRow_C;
                  goto LABEL_16;
                }
              }
              else
              {
                v34 = src_stride_u;
                v19 = src_stride_v;
                v31 = v17;
                inited = InitCpuFlags();
                v17 = v31;
                v12 = width;
                src_stride_v = v19;
                src_stride_u = v34;
                v16 = v30;
                if ( (inited & 0x40) == 0 )
                  goto LABEL_11;
              }
              if ( (v12 & 7) != 0 )
                v18 = I210ToARGBRow_Any_SSSE3;
              else
                v18 = I210ToARGBRow_SSSE3;
LABEL_16:
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x400) == 0 )
                  goto LABEL_18;
              }
              else
              {
                v36 = src_stride_u;
                v26 = src_stride_v;
                v33 = v17;
                v27 = v14;
                v28 = v18;
                v29 = InitCpuFlags();
                v18 = v28;
                v14 = v27;
                v17 = v33;
                src_stride_v = v26;
                v16 = v30;
                src_stride_u = v36;
                if ( (v29 & 0x400) == 0 )
                {
LABEL_18:
                  if ( v16 > 0 )
                    goto LABEL_19;
                  return 0;
                }
              }
              if ( (v12 & 0xF) != 0 )
              {
                v18 = I210ToARGBRow_Any_AVX2;
                if ( v16 <= 0 )
                  return 0;
              }
              else
              {
                v18 = I210ToARGBRow_AVX2;
                if ( v16 <= 0 )
                  return 0;
              }
LABEL_19:
              v35 = v17;
              v37 = src_stride_u;
              v39 = src_stride_v;
              v32 = 2LL * src_stride_y;
              v21 = 0;
              v22 = src_v;
              do
              {
                v23 = v14;
                v24 = v14;
                v25 = v18;
                v18(src_y, v23, v22, v15, yuvconstants, width);
                v18 = v25;
                v14 = v24;
                v15 += v35;
                if ( (v21 & 1) != 0 )
                {
                  v22 += v39;
                  v14 = &v24[v37];
                }
                ++v21;
                src_y = (const uint16_t *)((char *)src_y + v32);
              }
              while ( v30 != v21 );
              return 0;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e5950 | Name: I010ToABGR
__int64 __fastcall I010ToABGR(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I010ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e59a0 | Name: H010ToARGB
__int64 __fastcall H010ToARGB(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I010ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvH709Constants,
           width,
           height);
}


// Address: 0x24e59d0 | Name: H010ToABGR
__int64 __fastcall H010ToABGR(
        const uint16_t *src_y,
        int src_stride_y,
        const uint16_t *src_u,
        int src_stride_u,
        const uint16_t *src_v,
        int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I010ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuH709Constants,
           width,
           height);
}


// Address: 0x24e5a20 | Name: I444ToARGB
int __fastcall I444ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I444ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e5a50 | Name: _ZN6libyuvL16I444ToARGBMatrixEPKhiS1_iS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::I444ToARGBMatrix(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *src_u,
        __int64 src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v13; // r15
  uint8_t *v14; // r14
  int v15; // r10d
  int v16; // r8d
  int v17; // ebp
  bool v18; // r12
  char inited; // al
  int v20; // r14d
  int v21; // ebp
  void (__fastcall *v22)(const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rbx
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  const uint8_t *v26; // r12
  const uint8_t *v27; // r13
  uint8_t *v28; // rcx
  int v29; // r14d
  int v30; // r10d
  int v31; // r13d
  __int16 v32; // ax
  int v33; // [rsp+8h] [rbp-60h]
  __int64 v34; // [rsp+8h] [rbp-60h]
  int v35; // [rsp+8h] [rbp-60h]
  __int64 v36; // [rsp+10h] [rbp-58h]
  int v37; // [rsp+18h] [rbp-50h]
  __int64 v38; // [rsp+18h] [rbp-50h]
  int v39; // [rsp+18h] [rbp-50h]
  int v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+20h] [rbp-48h]
  uint8_t *v42; // [rsp+28h] [rbp-40h]
  uint8_t *v43; // [rsp+28h] [rbp-40h]
  uint8_t *v44; // [rsp+28h] [rbp-40h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_y )
    {
      if ( src_u )
      {
        v13 = src_v;
        if ( src_v )
        {
          v14 = dst_argb;
          if ( dst_argb )
          {
            v15 = height;
            if ( height )
            {
              v16 = dst_stride_argb;
              if ( height < 0 )
              {
                v14 = &dst_argb[dst_stride_argb * ~height];
                v16 = -dst_stride_argb;
                v15 = -height;
              }
              v17 = 1;
              if ( !(width ^ src_stride_y | width ^ (unsigned int)src_stride_u | width ^ src_stride_v | v16 ^ (4 * width)) )
              {
                v17 = v15;
                v15 = 1;
              }
              v18 = (width ^ src_stride_y | width ^ (unsigned int)src_stride_u | width ^ src_stride_v | v16 ^ (4 * width)) == 0;
              inited = cpu_info_;
              if ( !cpu_info_ )
              {
                v40 = src_stride_v;
                v37 = src_stride_u;
                v33 = v16;
                v42 = v14;
                v20 = v15;
                inited = InitCpuFlags();
                v15 = v20;
                v14 = v42;
                v16 = v33;
                LODWORD(src_stride_u) = v37;
                src_stride_v = v40;
              }
              v43 = src_u;
              v21 = width * v17;
              if ( (inited & 0x40) != 0 )
              {
                if ( (v21 & 7) != 0 )
                  v22 = I444ToARGBRow_Any_SSSE3;
                else
                  v22 = I444ToARGBRow_SSSE3;
              }
              else
              {
                v22 = I444ToARGBRow_C;
              }
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x400) == 0 )
                  goto LABEL_20;
              }
              else
              {
                v41 = src_stride_v;
                v39 = src_stride_u;
                v35 = v16;
                v31 = v15;
                v32 = InitCpuFlags();
                v15 = v31;
                v16 = v35;
                LODWORD(src_stride_u) = v39;
                src_stride_v = v41;
                if ( (v32 & 0x400) == 0 )
                {
LABEL_20:
                  if ( v15 > 0 )
                  {
LABEL_21:
                    v23 = v16;
                    if ( v18 )
                      v23 = 0;
                    v24 = src_stride_y;
                    if ( v18 )
                      v24 = 0;
                    v38 = v24;
                    src_stride_u = (int)src_stride_u;
                    if ( v18 )
                      src_stride_u = 0;
                    v36 = src_stride_u;
                    v25 = src_stride_v;
                    if ( v18 )
                      v25 = 0;
                    v34 = v25;
                    v26 = v43;
                    v27 = src_y;
                    do
                    {
                      v44 = v14;
                      v28 = v14;
                      v29 = v15;
                      v22(v27, v26, v13, v28, yuvconstants, v21);
                      v30 = v29;
                      v14 = &v44[v23];
                      v27 += v38;
                      v26 += v36;
                      v13 += v34;
                      v15 = v30 - 1;
                    }
                    while ( v15 );
                  }
                  return 0;
                }
              }
              if ( (v21 & 0xF) != 0 )
              {
                v22 = I444ToARGBRow_Any_AVX2;
                if ( v15 > 0 )
                  goto LABEL_21;
              }
              else
              {
                v22 = I444ToARGBRow_AVX2;
                if ( v15 > 0 )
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


// Address: 0x24e5cb0 | Name: I444ToABGR
__int64 __fastcall I444ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        uint8_t *src_v,
        unsigned int src_stride_v,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::I444ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           dst_abgr,
           dst_stride_abgr,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e5d00 | Name: J444ToARGB
__int64 __fastcall J444ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *src_u,
        __int64 src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::I444ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           dst_argb,
           dst_stride_argb,
           &kYuvJPEGConstants,
           width,
           height);
}


// Address: 0x24e5d30 | Name: I420AlphaToARGB
int __fastcall I420AlphaToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        const uint8_t *src_a,
        int src_stride_a,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height,
        int attenuate)
{
  return libyuv::I420AlphaToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           src_a,
           src_stride_a,
           dst_argb,
           dst_stride_argb,
           &kYuvI601Constants,
           width,
           height,
           attenuate);
}


// Address: 0x24e5d80 | Name: _ZN6libyuvL21I420AlphaToARGBMatrixEPKhiS1_iS1_iS1_iPhiPKNS_12YuvConstantsEiii
__int64 __fastcall libyuv::I420AlphaToARGBMatrix(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        const uint8_t *src_a,
        int src_stride_a,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const YuvConstants *yuvconstants,
        int width,
        int height,
        int attenuate)
{
  __int64 result; // rax
  const uint8_t *v15; // rbx
  const uint8_t *v17; // rbp
  void (__fastcall *v18)(const uint8_t *, const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rax
  char inited; // al
  void (__fastcall *v20)(const uint8_t *, const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rax
  __int16 v21; // ax
  void (__fastcall *v22)(const uint8_t *, uint8_t *, int); // rax
  char v23; // al
  __int16 v24; // ax
  void (__fastcall *v25)(const uint8_t *, uint8_t *, int); // rax
  int v27; // r13d
  uint8_t *v28; // rbp
  const uint8_t *v29; // r15
  int v30; // [rsp+14h] [rbp-74h]
  void (__fastcall *v31)(const uint8_t *, uint8_t *, int); // [rsp+18h] [rbp-70h]
  void (__fastcall *v32)(const uint8_t *, const uint8_t *, const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // [rsp+20h] [rbp-68h]
  int v33; // [rsp+28h] [rbp-60h]
  uint8_t *v34; // [rsp+30h] [rbp-58h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_y )
    {
      if ( src_u )
      {
        v15 = src_v;
        if ( src_v )
        {
          v34 = dst_argb;
          if ( dst_argb )
          {
            v30 = height;
            if ( height )
            {
              if ( height < 0 )
              {
                v34 = &dst_argb[dst_stride_argb * ~height];
                v33 = -dst_stride_argb;
                v30 = -height;
              }
              else
              {
                v33 = dst_stride_argb;
              }
              v17 = src_u;
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x40) == 0 )
                {
LABEL_12:
                  v18 = I422AlphaToARGBRow_C;
                  goto LABEL_17;
                }
              }
              else
              {
                inited = InitCpuFlags();
                src_u = v17;
                if ( (inited & 0x40) == 0 )
                  goto LABEL_12;
              }
              if ( (width & 7) != 0 )
                v18 = I422AlphaToARGBRow_Any_SSSE3;
              else
                v18 = I422AlphaToARGBRow_SSSE3;
LABEL_17:
              v32 = v18;
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x400) == 0 )
                  goto LABEL_25;
              }
              else
              {
                v21 = InitCpuFlags();
                src_u = v17;
                v15 = src_v;
                if ( (v21 & 0x400) == 0 )
                  goto LABEL_25;
              }
              if ( (width & 0xF) != 0 )
                v20 = I422AlphaToARGBRow_Any_AVX2;
              else
                v20 = I422AlphaToARGBRow_AVX2;
              v32 = v20;
LABEL_25:
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x40) == 0 )
                {
LABEL_27:
                  v22 = ARGBAttenuateRow_C;
                  goto LABEL_32;
                }
              }
              else
              {
                v23 = InitCpuFlags();
                src_u = v17;
                v15 = src_v;
                if ( (v23 & 0x40) == 0 )
                  goto LABEL_27;
              }
              if ( (width & 3) != 0 )
                v22 = ARGBAttenuateRow_Any_SSSE3;
              else
                v22 = ARGBAttenuateRow_SSSE3;
LABEL_32:
              v31 = v22;
              if ( cpu_info_ )
              {
                if ( (cpu_info_ & 0x400) == 0 )
                  goto LABEL_34;
              }
              else
              {
                v24 = InitCpuFlags();
                src_u = v17;
                v15 = src_v;
                if ( (v24 & 0x400) == 0 )
                {
LABEL_34:
                  if ( v30 <= 0 )
                    return 0;
LABEL_41:
                  v27 = 0;
                  v28 = v34;
                  do
                  {
                    v29 = src_u;
                    v32(src_y, src_u, v15, src_a, v28, yuvconstants, width);
                    if ( attenuate )
                      v31(v28, v28, width);
                    v28 += v33;
                    src_a += src_stride_a;
                    src_y += src_stride_y;
                    src_u = v29;
                    if ( (v27 & 1) != 0 )
                    {
                      v15 += src_stride_v;
                      src_u = &v29[src_stride_u];
                    }
                    ++v27;
                  }
                  while ( v30 != v27 );
                  return 0;
                }
              }
              if ( (width & 7) != 0 )
                v25 = ARGBAttenuateRow_Any_AVX2;
              else
                v25 = ARGBAttenuateRow_AVX2;
              v31 = v25;
              if ( v30 <= 0 )
                return 0;
              goto LABEL_41;
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e6050 | Name: I420AlphaToABGR
__int64 __fastcall I420AlphaToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        const uint8_t *src_a,
        int src_stride_a,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height,
        int attenuate)
{
  return libyuv::I420AlphaToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           src_a,
           src_stride_a,
           dst_abgr,
           dst_stride_abgr,
           &kYvuI601Constants,
           width,
           height,
           attenuate);
}


// Address: 0x24e60b0 | Name: I400ToARGB
// local variable allocation has failed, the output may be wrong!
int __fastcall I400ToARGB(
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
  bool v14; // r13
  int v15; // edx
  void (__fastcall *v16)(const uint8_t *, uint8_t *, int); // rbp
  bool v17; // r15
  __int16 v18; // ax
  __int64 v19; // rcx
  __int64 v20; // r13
  int v21; // r15d
  int v22; // [rsp+Ch] [rbp-3Ch]
  int v23; // [rsp+Ch] [rbp-3Ch]
  int v24; // [rsp+10h] [rbp-38h]
  int v25; // [rsp+10h] [rbp-38h]
  int v26[2]; // [rsp+10h] [rbp-38h]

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
            v7 = &dst_argb[dst_stride_argb * ~height];
            dst_stride_argb = -dst_stride_argb;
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
            v22 = dst_stride_argb;
            v24 = v11;
            v14 = v12;
            inited = InitCpuFlags();
            v12 = v14;
            v11 = v24;
            dst_stride_argb = v22;
          }
          v15 = width * v11;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v15 & 7) != 0 )
              v16 = I400ToARGBRow_Any_SSE2;
            else
              v16 = I400ToARGBRow_SSE2;
          }
          else
          {
            v16 = I400ToARGBRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v23 = dst_stride_argb;
            v25 = v15;
            v17 = v12;
            v18 = InitCpuFlags();
            v12 = v17;
            v15 = v25;
            dst_stride_argb = v23;
            if ( (v18 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v15 & 0xF) != 0 )
          {
            v16 = I400ToARGBRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v16 = I400ToARGBRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v19 = dst_stride_argb;
          if ( v12 )
            *(_QWORD *)&dst_stride_argb = 0;
          *(_QWORD *)v26 = *(_QWORD *)&dst_stride_argb;
          v20 = src_stride_y;
          if ( v12 )
            v20 = 0;
          do
          {
            v21 = v15;
            v16(v10, v7, v15);
            v15 = v21;
            v7 += *(_QWORD *)v26;
            v10 += v20;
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


// Address: 0x24e6230 | Name: J400ToARGB
int __fastcall J400ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        uint8_t *dst_argb,
        int dst_stride_argb,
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
          v10 = src_stride_y;
          v11 = src_y;
          if ( height < 0 )
          {
            v11 = &src_y[src_stride_y * ~height];
            v10 = -src_stride_y;
            v9 = -height;
          }
          v12 = 1;
          if ( !(width ^ v10 | dst_stride_argb ^ (4 * width)) )
          {
            v12 = v9;
            v9 = 1;
          }
          v13 = (width ^ v10 | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v22 = dst_stride_argb;
            v23 = v12;
            inited = InitCpuFlags();
            v12 = v23;
            dst_stride_argb = v22;
          }
          v15 = width * v12;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v15 & 7) != 0 )
            {
              v16 = J400ToARGBRow_Any_SSE2;
              if ( v9 <= 0 )
                return 0;
            }
            else
            {
              v16 = J400ToARGBRow_SSE2;
              if ( v9 <= 0 )
                return 0;
            }
          }
          else
          {
            v16 = J400ToARGBRow_C;
            if ( v9 <= 0 )
              return 0;
          }
          v17 = v10;
          v18 = !v13;
          if ( v13 )
            v17 = 0;
          v19 = dst_stride_argb;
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


// Address: 0x24e6360 | Name: BGRAToARGB
int __fastcall BGRAToARGB(
        const uint8_t *src_bgra,
        int src_stride_bgra,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return ARGBShuffle(
           src_bgra,
           src_stride_bgra,
           dst_argb,
           dst_stride_argb,
           libyuv::kShuffleMaskBGRAToARGB.body,
           width,
           height);
}


// Address: 0x24e6380 | Name: ARGBToBGRA
int __fastcall ARGBToBGRA(
        const uint8_t *src_bgra,
        int src_stride_bgra,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return ARGBShuffle(
           src_bgra,
           src_stride_bgra,
           dst_argb,
           dst_stride_argb,
           libyuv::kShuffleMaskBGRAToARGB.body,
           width,
           height);
}


// Address: 0x24e63a0 | Name: ABGRToARGB
int __fastcall ABGRToARGB(
        const uint8_t *src_abgr,
        int src_stride_abgr,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return ARGBShuffle(
           src_abgr,
           src_stride_abgr,
           dst_argb,
           dst_stride_argb,
           libyuv::kShuffleMaskABGRToARGB.body,
           width,
           height);
}


// Address: 0x24e63c0 | Name: ARGBToABGR
int __fastcall ARGBToABGR(
        const uint8_t *src_abgr,
        int src_stride_abgr,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return ARGBShuffle(
           src_abgr,
           src_stride_abgr,
           dst_argb,
           dst_stride_argb,
           libyuv::kShuffleMaskABGRToARGB.body,
           width,
           height);
}


// Address: 0x24e63e0 | Name: RGBAToARGB
int __fastcall RGBAToARGB(
        const uint8_t *src_rgba,
        int src_stride_rgba,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return ARGBShuffle(
           src_rgba,
           src_stride_rgba,
           dst_argb,
           dst_stride_argb,
           libyuv::kShuffleMaskRGBAToARGB.body,
           width,
           height);
}


// Address: 0x24e6400 | Name: RGB24ToARGB
int __fastcall RGB24ToARGB(
        const uint8_t *src_rgb24,
        int src_stride_rgb24,
        uint8_t *dst_argb,
        int dst_stride_argb,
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
  if ( src_rgb24 )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_stride_rgb24;
          v11 = src_rgb24;
          if ( height < 0 )
          {
            v11 = &src_rgb24[src_stride_rgb24 * ~height];
            v10 = -src_stride_rgb24;
            v9 = -height;
          }
          v12 = 1;
          if ( !(v10 ^ (3 * width) | dst_stride_argb ^ (4 * width)) )
          {
            v12 = v9;
            v9 = 1;
          }
          v13 = (v10 ^ (3 * width) | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v22 = dst_stride_argb;
            v23 = v12;
            inited = InitCpuFlags();
            v12 = v23;
            dst_stride_argb = v22;
          }
          v15 = width * v12;
          if ( (inited & 0x40) != 0 )
          {
            if ( (v15 & 0xF) != 0 )
            {
              v16 = RGB24ToARGBRow_Any_SSSE3;
              if ( v9 <= 0 )
                return 0;
            }
            else
            {
              v16 = RGB24ToARGBRow_SSSE3;
              if ( v9 <= 0 )
                return 0;
            }
          }
          else
          {
            v16 = RGB24ToARGBRow_C;
            if ( v9 <= 0 )
              return 0;
          }
          v17 = v10;
          v18 = !v13;
          if ( v13 )
            v17 = 0;
          v19 = dst_stride_argb;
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


// Address: 0x24e6540 | Name: RAWToARGB
int __fastcall RAWToARGB(
        const uint8_t *src_raw,
        int src_stride_raw,
        uint8_t *dst_argb,
        int dst_stride_argb,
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
    v7 = dst_argb;
    if ( dst_argb )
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
          if ( !(v10 ^ (3 * width) | dst_stride_argb ^ (4 * width)) )
          {
            v12 = v9;
            v9 = 1;
          }
          v13 = (v10 ^ (3 * width) | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v22 = dst_stride_argb;
            v23 = v12;
            inited = InitCpuFlags();
            v12 = v23;
            dst_stride_argb = v22;
          }
          v15 = width * v12;
          if ( (inited & 0x40) != 0 )
          {
            if ( (v15 & 0xF) != 0 )
            {
              v16 = RAWToARGBRow_Any_SSSE3;
              if ( v9 <= 0 )
                return 0;
            }
            else
            {
              v16 = RAWToARGBRow_SSSE3;
              if ( v9 <= 0 )
                return 0;
            }
          }
          else
          {
            v16 = RAWToARGBRow_C;
            if ( v9 <= 0 )
              return 0;
          }
          v17 = v10;
          v18 = !v13;
          if ( v13 )
            v17 = 0;
          v19 = dst_stride_argb;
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


// Address: 0x24e6680 | Name: RGB565ToARGB
int __fastcall RGB565ToARGB(
        const uint8_t *src_rgb565,
        int src_stride_rgb565,
        uint8_t *dst_argb,
        int dst_stride_argb,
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
  if ( src_rgb565 )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_stride_rgb565;
          v11 = src_rgb565;
          if ( height < 0 )
          {
            v11 = &src_rgb565[src_stride_rgb565 * ~height];
            v10 = -src_stride_rgb565;
            v9 = -height;
          }
          v12 = 1;
          if ( !(v10 ^ (2 * width) | dst_stride_argb ^ (4 * width)) )
          {
            v12 = v9;
            v9 = 1;
          }
          v13 = (v10 ^ (2 * width) | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v22 = dst_stride_argb;
            v23 = v12;
            inited = InitCpuFlags();
            v12 = v23;
            dst_stride_argb = v22;
          }
          v15 = width * v12;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v15 & 7) != 0 )
            {
              v16 = RGB565ToARGBRow_Any_SSE2;
              if ( v9 <= 0 )
                return 0;
            }
            else
            {
              v16 = RGB565ToARGBRow_SSE2;
              if ( v9 <= 0 )
                return 0;
            }
          }
          else
          {
            v16 = RGB565ToARGBRow_C;
            if ( v9 <= 0 )
              return 0;
          }
          v17 = v10;
          v18 = !v13;
          if ( v13 )
            v17 = 0;
          v19 = dst_stride_argb;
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


// Address: 0x24e67c0 | Name: ARGB1555ToARGB
int __fastcall ARGB1555ToARGB(
        const uint8_t *src_argb1555,
        int src_stride_argb1555,
        uint8_t *dst_argb,
        int dst_stride_argb,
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
  if ( src_argb1555 )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_stride_argb1555;
          v11 = src_argb1555;
          if ( height < 0 )
          {
            v11 = &src_argb1555[src_stride_argb1555 * ~height];
            v10 = -src_stride_argb1555;
            v9 = -height;
          }
          v12 = 1;
          if ( !(v10 ^ (2 * width) | dst_stride_argb ^ (4 * width)) )
          {
            v12 = v9;
            v9 = 1;
          }
          v13 = (v10 ^ (2 * width) | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v22 = dst_stride_argb;
            v23 = v12;
            inited = InitCpuFlags();
            v12 = v23;
            dst_stride_argb = v22;
          }
          v15 = width * v12;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v15 & 7) != 0 )
            {
              v16 = ARGB1555ToARGBRow_Any_SSE2;
              if ( v9 <= 0 )
                return 0;
            }
            else
            {
              v16 = ARGB1555ToARGBRow_SSE2;
              if ( v9 <= 0 )
                return 0;
            }
          }
          else
          {
            v16 = ARGB1555ToARGBRow_C;
            if ( v9 <= 0 )
              return 0;
          }
          v17 = v10;
          v18 = !v13;
          if ( v13 )
            v17 = 0;
          v19 = dst_stride_argb;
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


// Address: 0x24e6900 | Name: ARGB4444ToARGB
int __fastcall ARGB4444ToARGB(
        const uint8_t *src_argb4444,
        int src_stride_argb4444,
        uint8_t *dst_argb,
        int dst_stride_argb,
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
  if ( src_argb4444 )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_stride_argb4444;
          v11 = src_argb4444;
          if ( height < 0 )
          {
            v11 = &src_argb4444[src_stride_argb4444 * ~height];
            v10 = -src_stride_argb4444;
            v9 = -height;
          }
          v12 = 1;
          if ( !(v10 ^ (2 * width) | dst_stride_argb ^ (4 * width)) )
          {
            v12 = v9;
            v9 = 1;
          }
          v13 = (v10 ^ (2 * width) | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v22 = dst_stride_argb;
            v23 = v12;
            inited = InitCpuFlags();
            v12 = v23;
            dst_stride_argb = v22;
          }
          v15 = width * v12;
          if ( (inited & 0x20) != 0 )
          {
            if ( (v15 & 7) != 0 )
            {
              v16 = ARGB4444ToARGBRow_Any_SSE2;
              if ( v9 <= 0 )
                return 0;
            }
            else
            {
              v16 = ARGB4444ToARGBRow_SSE2;
              if ( v9 <= 0 )
                return 0;
            }
          }
          else
          {
            v16 = ARGB4444ToARGBRow_C;
            if ( v9 <= 0 )
              return 0;
          }
          v17 = v10;
          v18 = !v13;
          if ( v13 )
            v17 = 0;
          v19 = dst_stride_argb;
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


// Address: 0x24e6a40 | Name: AR30ToARGB
int __fastcall AR30ToARGB(
        const uint8_t *src_ar30,
        int src_stride_ar30,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v8; // ebp
  const uint8_t *v9; // rbx
  int v10; // edx
  int v11; // r12d
  int v12; // r12d
  __int64 v13; // r13
  __int64 v14; // r15

  result = -1;
  if ( src_ar30 )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v8 = height;
        if ( height )
        {
          v9 = src_ar30;
          if ( height < 0 )
          {
            v9 = &src_ar30[src_stride_ar30 * ~height];
            src_stride_ar30 = -src_stride_ar30;
            v8 = -height;
          }
          v10 = (4 * width) ^ src_stride_ar30;
          v11 = 1;
          if ( !(v10 | dst_stride_argb ^ (4 * width)) )
          {
            v11 = v8;
            v8 = 1;
          }
          if ( v8 > 0 )
          {
            v12 = width * v11;
            v13 = src_stride_ar30;
            if ( !(v10 | dst_stride_argb ^ (4 * width)) )
              v13 = 0;
            v14 = dst_stride_argb;
            if ( !(v10 | dst_stride_argb ^ (4 * width)) )
              v14 = 0;
            do
            {
              AR30ToARGBRow_C(v9, v7, v12);
              v9 += v13;
              v7 += v14;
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


// Address: 0x24e6b10 | Name: AR30ToABGR
int __fastcall AR30ToABGR(
        const uint8_t *src_ar30,
        int src_stride_ar30,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v8; // ebp
  const uint8_t *v9; // rbx
  int v10; // edx
  int v11; // r12d
  int v12; // r12d
  __int64 v13; // r13
  __int64 v14; // r15

  result = -1;
  if ( src_ar30 )
  {
    v7 = dst_abgr;
    if ( dst_abgr )
    {
      if ( width > 0 )
      {
        v8 = height;
        if ( height )
        {
          v9 = src_ar30;
          if ( height < 0 )
          {
            v9 = &src_ar30[src_stride_ar30 * ~height];
            src_stride_ar30 = -src_stride_ar30;
            v8 = -height;
          }
          v10 = (4 * width) ^ src_stride_ar30;
          v11 = 1;
          if ( !(v10 | dst_stride_abgr ^ (4 * width)) )
          {
            v11 = v8;
            v8 = 1;
          }
          if ( v8 > 0 )
          {
            v12 = width * v11;
            v13 = src_stride_ar30;
            if ( !(v10 | dst_stride_abgr ^ (4 * width)) )
              v13 = 0;
            v14 = dst_stride_abgr;
            if ( !(v10 | dst_stride_abgr ^ (4 * width)) )
              v14 = 0;
            do
            {
              AR30ToABGRRow_C(v9, v7, v12);
              v9 += v13;
              v7 += v14;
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


// Address: 0x24e6be0 | Name: AR30ToAB30
int __fastcall AR30ToAB30(
        const uint8_t *src_ar30,
        int src_stride_ar30,
        uint8_t *dst_ab30,
        int dst_stride_ab30,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v8; // ebp
  const uint8_t *v9; // rbx
  int v10; // edx
  int v11; // r12d
  int v12; // r12d
  __int64 v13; // r13
  __int64 v14; // r15

  result = -1;
  if ( src_ar30 )
  {
    v7 = dst_ab30;
    if ( dst_ab30 )
    {
      if ( width > 0 )
      {
        v8 = height;
        if ( height )
        {
          v9 = src_ar30;
          if ( height < 0 )
          {
            v9 = &src_ar30[src_stride_ar30 * ~height];
            src_stride_ar30 = -src_stride_ar30;
            v8 = -height;
          }
          v10 = (4 * width) ^ src_stride_ar30;
          v11 = 1;
          if ( !(v10 | dst_stride_ab30 ^ (4 * width)) )
          {
            v11 = v8;
            v8 = 1;
          }
          if ( v8 > 0 )
          {
            v12 = width * v11;
            v13 = src_stride_ar30;
            if ( !(v10 | dst_stride_ab30 ^ (4 * width)) )
              v13 = 0;
            v14 = dst_stride_ab30;
            if ( !(v10 | dst_stride_ab30 ^ (4 * width)) )
              v14 = 0;
            do
            {
              AR30ToAB30Row_C(v9, v7, v12);
              v9 += v13;
              v7 += v14;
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


// Address: 0x24e6cb0 | Name: NV12ToARGB
int __fastcall NV12ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_uv,
        int src_stride_uv,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::NV12ToARGBMatrix(
           src_y,
           src_stride_y,
           src_uv,
           src_stride_uv,
           dst_argb,
           dst_stride_argb,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e6ce0 | Name: _ZN6libyuvL16NV12ToARGBMatrixEPKhiS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::NV12ToARGBMatrix(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_uv,
        int src_stride_uv,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  char v10; // dl
  __int64 result; // rax
  const uint8_t *v12; // r15
  uint8_t *v13; // r14
  int v14; // r12d
  void (__fastcall *v15)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rbp
  int v16; // ebp
  char inited; // al
  __int16 v18; // ax
  int i; // r13d
  int v20; // [rsp+0h] [rbp-48h]
  __int64 v21; // [rsp+0h] [rbp-48h]

  v10 = width;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v12 = src_y;
    if ( src_y )
    {
      if ( src_uv )
      {
        v13 = dst_argb;
        if ( dst_argb )
        {
          v14 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v13 = &dst_argb[dst_stride_argb * ~height];
              dst_stride_argb = -dst_stride_argb;
              v14 = -height;
            }
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x40) == 0 )
              {
LABEL_10:
                v15 = NV12ToARGBRow_C;
                goto LABEL_15;
              }
            }
            else
            {
              v16 = dst_stride_argb;
              inited = InitCpuFlags();
              v10 = width;
              dst_stride_argb = v16;
              if ( (inited & 0x40) == 0 )
                goto LABEL_10;
            }
            if ( (v10 & 7) != 0 )
              v15 = NV12ToARGBRow_Any_SSSE3;
            else
              v15 = NV12ToARGBRow_SSSE3;
LABEL_15:
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_17;
            }
            else
            {
              v20 = dst_stride_argb;
              v18 = InitCpuFlags();
              v10 = width;
              dst_stride_argb = v20;
              if ( (v18 & 0x400) == 0 )
              {
LABEL_17:
                if ( v14 <= 0 )
                  return 0;
                goto LABEL_24;
              }
            }
            if ( (v10 & 0xF) != 0 )
            {
              v15 = NV12ToARGBRow_Any_AVX2;
              if ( v14 <= 0 )
                return 0;
            }
            else
            {
              v15 = NV12ToARGBRow_AVX2;
              if ( v14 <= 0 )
                return 0;
            }
LABEL_24:
            v21 = dst_stride_argb;
            for ( i = 0; i != v14; ++i )
            {
              v15(v12, src_uv, v13, yuvconstants, width);
              v13 += v21;
              v12 += src_stride_y;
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


// Address: 0x24e6e60 | Name: NV21ToARGB
int __fastcall NV21ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_vu,
        int src_stride_vu,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return libyuv::NV21ToARGBMatrix(
           src_y,
           src_stride_y,
           src_vu,
           src_stride_vu,
           dst_argb,
           dst_stride_argb,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e6e90 | Name: _ZN6libyuvL16NV21ToARGBMatrixEPKhiS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::NV21ToARGBMatrix(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_vu,
        int src_stride_vu,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  char v10; // dl
  __int64 result; // rax
  const uint8_t *v12; // r15
  uint8_t *v13; // r14
  int v14; // r12d
  void (__fastcall *v15)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rbp
  int v16; // ebp
  char inited; // al
  __int16 v18; // ax
  int i; // r13d
  int v20; // [rsp+0h] [rbp-48h]
  __int64 v21; // [rsp+0h] [rbp-48h]

  v10 = width;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v12 = src_y;
    if ( src_y )
    {
      if ( src_vu )
      {
        v13 = dst_argb;
        if ( dst_argb )
        {
          v14 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v13 = &dst_argb[dst_stride_argb * ~height];
              dst_stride_argb = -dst_stride_argb;
              v14 = -height;
            }
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x40) == 0 )
              {
LABEL_10:
                v15 = NV21ToARGBRow_C;
                goto LABEL_15;
              }
            }
            else
            {
              v16 = dst_stride_argb;
              inited = InitCpuFlags();
              v10 = width;
              dst_stride_argb = v16;
              if ( (inited & 0x40) == 0 )
                goto LABEL_10;
            }
            if ( (v10 & 7) != 0 )
              v15 = NV21ToARGBRow_Any_SSSE3;
            else
              v15 = NV21ToARGBRow_SSSE3;
LABEL_15:
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_17;
            }
            else
            {
              v20 = dst_stride_argb;
              v18 = InitCpuFlags();
              v10 = width;
              dst_stride_argb = v20;
              if ( (v18 & 0x400) == 0 )
              {
LABEL_17:
                if ( v14 <= 0 )
                  return 0;
                goto LABEL_24;
              }
            }
            if ( (v10 & 0xF) != 0 )
            {
              v15 = NV21ToARGBRow_Any_AVX2;
              if ( v14 <= 0 )
                return 0;
            }
            else
            {
              v15 = NV21ToARGBRow_AVX2;
              if ( v14 <= 0 )
                return 0;
            }
LABEL_24:
            v21 = dst_stride_argb;
            for ( i = 0; i != v14; ++i )
            {
              v15(v12, src_vu, v13, yuvconstants, width);
              v13 += v21;
              v12 += src_stride_y;
              if ( (i & 1) != 0 )
                src_vu += src_stride_vu;
            }
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e7010 | Name: NV12ToABGR
__int64 __fastcall NV12ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_uv,
        int src_stride_uv,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::NV21ToARGBMatrix(
           src_y,
           src_stride_y,
           src_uv,
           src_stride_uv,
           dst_abgr,
           dst_stride_abgr,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e7040 | Name: NV21ToABGR
__int64 __fastcall NV21ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_vu,
        int src_stride_vu,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return libyuv::NV12ToARGBMatrix(
           src_y,
           src_stride_y,
           src_vu,
           src_stride_vu,
           dst_abgr,
           dst_stride_abgr,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e7070 | Name: NV12ToRGB24
int __fastcall NV12ToRGB24(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_uv,
        int src_stride_uv,
        uint8_t *dst_rgb24,
        int dst_stride_rgb24,
        int width,
        int height)
{
  return libyuv::NV12ToRGB24Matrix(
           src_y,
           src_stride_y,
           src_uv,
           src_stride_uv,
           dst_rgb24,
           dst_stride_rgb24,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e70a0 | Name: _ZN6libyuvL17NV12ToRGB24MatrixEPKhiS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::NV12ToRGB24Matrix(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_uv,
        int src_stride_uv,
        uint8_t *dst_rgb24,
        int dst_stride_rgb24,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  char v10; // dl
  __int64 result; // rax
  const uint8_t *v12; // r15
  uint8_t *v13; // r14
  int v14; // r12d
  void (__fastcall *v15)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rbp
  int v16; // ebp
  char inited; // al
  __int16 v18; // ax
  int i; // r13d
  int v20; // [rsp+0h] [rbp-48h]
  __int64 v21; // [rsp+0h] [rbp-48h]

  v10 = width;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v12 = src_y;
    if ( src_y )
    {
      if ( src_uv )
      {
        v13 = dst_rgb24;
        if ( dst_rgb24 )
        {
          v14 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v13 = &dst_rgb24[dst_stride_rgb24 * ~height];
              dst_stride_rgb24 = -dst_stride_rgb24;
              v14 = -height;
            }
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x40) == 0 )
              {
LABEL_10:
                v15 = NV12ToRGB24Row_C;
                goto LABEL_15;
              }
            }
            else
            {
              v16 = dst_stride_rgb24;
              inited = InitCpuFlags();
              v10 = width;
              dst_stride_rgb24 = v16;
              if ( (inited & 0x40) == 0 )
                goto LABEL_10;
            }
            if ( (v10 & 0xF) != 0 )
              v15 = NV12ToRGB24Row_Any_SSSE3;
            else
              v15 = NV12ToRGB24Row_SSSE3;
LABEL_15:
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_17;
            }
            else
            {
              v20 = dst_stride_rgb24;
              v18 = InitCpuFlags();
              v10 = width;
              dst_stride_rgb24 = v20;
              if ( (v18 & 0x400) == 0 )
              {
LABEL_17:
                if ( v14 <= 0 )
                  return 0;
                goto LABEL_24;
              }
            }
            if ( (v10 & 0x1F) != 0 )
            {
              v15 = NV12ToRGB24Row_Any_AVX2;
              if ( v14 <= 0 )
                return 0;
            }
            else
            {
              v15 = NV12ToRGB24Row_AVX2;
              if ( v14 <= 0 )
                return 0;
            }
LABEL_24:
            v21 = dst_stride_rgb24;
            for ( i = 0; i != v14; ++i )
            {
              v15(v12, src_uv, v13, yuvconstants, width);
              v13 += v21;
              v12 += src_stride_y;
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


// Address: 0x24e7220 | Name: NV21ToRGB24
int __fastcall NV21ToRGB24(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_vu,
        int src_stride_vu,
        uint8_t *dst_rgb24,
        int dst_stride_rgb24,
        int width,
        int height)
{
  return libyuv::NV21ToRGB24Matrix(
           src_y,
           src_stride_y,
           src_vu,
           src_stride_vu,
           dst_rgb24,
           dst_stride_rgb24,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e7250 | Name: _ZN6libyuvL17NV21ToRGB24MatrixEPKhiS1_iPhiPKNS_12YuvConstantsEii
__int64 __fastcall libyuv::NV21ToRGB24Matrix(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_vu,
        int src_stride_vu,
        uint8_t *dst_rgb24,
        int dst_stride_rgb24,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  char v10; // dl
  __int64 result; // rax
  const uint8_t *v12; // r15
  uint8_t *v13; // r14
  int v14; // r12d
  void (__fastcall *v15)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // rbp
  int v16; // ebp
  char inited; // al
  __int16 v18; // ax
  int i; // r13d
  int v20; // [rsp+0h] [rbp-48h]
  __int64 v21; // [rsp+0h] [rbp-48h]

  v10 = width;
  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    v12 = src_y;
    if ( src_y )
    {
      if ( src_vu )
      {
        v13 = dst_rgb24;
        if ( dst_rgb24 )
        {
          v14 = height;
          if ( height )
          {
            if ( height < 0 )
            {
              v13 = &dst_rgb24[dst_stride_rgb24 * ~height];
              dst_stride_rgb24 = -dst_stride_rgb24;
              v14 = -height;
            }
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x40) == 0 )
              {
LABEL_10:
                v15 = NV21ToRGB24Row_C;
                goto LABEL_15;
              }
            }
            else
            {
              v16 = dst_stride_rgb24;
              inited = InitCpuFlags();
              v10 = width;
              dst_stride_rgb24 = v16;
              if ( (inited & 0x40) == 0 )
                goto LABEL_10;
            }
            if ( (v10 & 0xF) != 0 )
              v15 = NV21ToRGB24Row_Any_SSSE3;
            else
              v15 = NV21ToRGB24Row_SSSE3;
LABEL_15:
            if ( cpu_info_ )
            {
              if ( (cpu_info_ & 0x400) == 0 )
                goto LABEL_17;
            }
            else
            {
              v20 = dst_stride_rgb24;
              v18 = InitCpuFlags();
              v10 = width;
              dst_stride_rgb24 = v20;
              if ( (v18 & 0x400) == 0 )
              {
LABEL_17:
                if ( v14 <= 0 )
                  return 0;
                goto LABEL_24;
              }
            }
            if ( (v10 & 0x1F) != 0 )
            {
              v15 = NV21ToRGB24Row_Any_AVX2;
              if ( v14 <= 0 )
                return 0;
            }
            else
            {
              v15 = NV21ToRGB24Row_AVX2;
              if ( v14 <= 0 )
                return 0;
            }
LABEL_24:
            v21 = dst_stride_rgb24;
            for ( i = 0; i != v14; ++i )
            {
              v15(v12, src_vu, v13, yuvconstants, width);
              v13 += v21;
              v12 += src_stride_y;
              if ( (i & 1) != 0 )
                src_vu += src_stride_vu;
            }
            return 0;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e73d0 | Name: NV12ToRAW
__int64 __fastcall NV12ToRAW(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_uv,
        int src_stride_uv,
        uint8_t *dst_raw,
        int dst_stride_raw,
        int width,
        int height)
{
  return libyuv::NV21ToRGB24Matrix(
           src_y,
           src_stride_y,
           src_uv,
           src_stride_uv,
           dst_raw,
           dst_stride_raw,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e7400 | Name: NV21ToRAW
__int64 __fastcall NV21ToRAW(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_vu,
        int src_stride_vu,
        uint8_t *dst_raw,
        int dst_stride_raw,
        int width,
        int height)
{
  return libyuv::NV12ToRGB24Matrix(
           src_y,
           src_stride_y,
           src_vu,
           src_stride_vu,
           dst_raw,
           dst_stride_raw,
           &kYvuI601Constants,
           width,
           height);
}


// Address: 0x24e7430 | Name: M420ToARGB
int __fastcall M420ToARGB(
        const uint8_t *src_m420,
        int src_stride_m420,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int v6; // r15d
  uint8_t *v7; // rbp
  int v9; // r12d
  const uint8_t *v10; // r13
  void (__fastcall *v11)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // r15
  __int16 inited; // ax
  int v13; // r14d
  int v15; // [rsp+18h] [rbp-70h]
  void (__fastcall *v16)(const uint8_t *, const uint8_t *, uint8_t *, const YuvConstants *, int); // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+50h] [rbp-38h]

  v6 = -1;
  if ( !src_m420 )
    return v6;
  v7 = dst_argb;
  if ( !dst_argb || width <= 0 || !height )
    return v6;
  v9 = dst_stride_argb;
  v10 = src_m420;
  if ( height < 0 )
  {
    v7 = &dst_argb[dst_stride_argb * ~height];
    v9 = -dst_stride_argb;
    v15 = -height;
  }
  else
  {
    v15 = height;
  }
  if ( !cpu_info_ )
  {
    if ( (InitCpuFlags() & 0x40) == 0 )
      goto LABEL_10;
LABEL_12:
    if ( (width & 7) != 0 )
      v11 = NV12ToARGBRow_Any_SSSE3;
    else
      v11 = NV12ToARGBRow_SSSE3;
    goto LABEL_15;
  }
  if ( (cpu_info_ & 0x40) != 0 )
    goto LABEL_12;
LABEL_10:
  v11 = NV12ToARGBRow_C;
LABEL_15:
  inited = cpu_info_;
  if ( !cpu_info_ )
    inited = InitCpuFlags();
  if ( (inited & 0x400) != 0 )
  {
    if ( (width & 0xF) != 0 )
      v11 = NV12ToARGBRow_Any_AVX2;
    else
      v11 = NV12ToARGBRow_AVX2;
  }
  v16 = v11;
  if ( v15 >= 2 )
  {
    v17 = 2 * src_stride_m420;
    v13 = 0;
    do
    {
      v11(v10, &v10[v17], v7, &kYuvI601Constants, width);
      v11(&v10[src_stride_m420], &v10[v17], &v7[v9], &kYuvI601Constants, width);
      v7 += 2 * v9;
      v10 += 3 * src_stride_m420;
      v13 += 2;
    }
    while ( v13 < v15 - 1 );
  }
  v6 = 0;
  if ( (v15 & 1) != 0 )
    v16(v10, &v10[2 * src_stride_m420], v7, &kYuvI601Constants, width);
  return v6;
}


// Address: 0x24e7610 | Name: YUY2ToARGB
// local variable allocation has failed, the output may be wrong!
int __fastcall YUY2ToARGB(
        const uint8_t *src_yuy2,
        int src_stride_yuy2,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // r13d
  const uint8_t *v10; // rbx
  int v11; // ecx
  bool v12; // dl
  char inited; // al
  int v14; // ebp
  int v15; // ecx
  void (__fastcall *v16)(const uint8_t *, uint8_t *, const YuvConstants *, int); // rbp
  int v17; // r12d
  __int16 v18; // ax
  __int64 v19; // rsi
  __int64 v20; // r15
  int v21; // r12d
  bool v22; // [rsp+8h] [rbp-40h]
  bool v23; // [rsp+8h] [rbp-40h]

  result = -1;
  if ( src_yuy2 )
  {
    v7 = dst_argb;
    if ( dst_argb )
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
          if ( !(src_stride_yuy2 ^ (2 * width) | dst_stride_argb ^ (4 * width)) )
          {
            v11 = v9;
            v9 = 1;
          }
          v12 = (src_stride_yuy2 ^ (2 * width) | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v14 = v11;
            v22 = (src_stride_yuy2 ^ (2 * width) | dst_stride_argb ^ (4 * width)) == 0;
            inited = InitCpuFlags();
            v12 = v22;
            v11 = v14;
          }
          v15 = width * v11;
          if ( (inited & 0x40) != 0 )
          {
            if ( (v15 & 0xF) != 0 )
              v16 = YUY2ToARGBRow_Any_SSSE3;
            else
              v16 = YUY2ToARGBRow_SSSE3;
          }
          else
          {
            v16 = YUY2ToARGBRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v17 = v15;
            v23 = v12;
            v18 = InitCpuFlags();
            v12 = v23;
            v15 = v17;
            if ( (v18 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v15 & 0x1F) != 0 )
          {
            v16 = YUY2ToARGBRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v16 = YUY2ToARGBRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v19 = src_stride_yuy2;
          if ( v12 )
            *(_QWORD *)&src_stride_yuy2 = 0;
          v20 = dst_stride_argb;
          if ( v12 )
            v20 = 0;
          do
          {
            v21 = v15;
            v16(v10, v7, &kYuvI601Constants, v15);
            v15 = v21;
            v10 += *(_QWORD *)&src_stride_yuy2;
            v7 += v20;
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


// Address: 0x24e77a0 | Name: UYVYToARGB
// local variable allocation has failed, the output may be wrong!
int __fastcall UYVYToARGB(
        const uint8_t *src_uyvy,
        int src_stride_uyvy,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  int result; // eax
  uint8_t *v7; // r14
  int v9; // r13d
  const uint8_t *v10; // rbx
  int v11; // ecx
  bool v12; // dl
  char inited; // al
  int v14; // ebp
  int v15; // ecx
  void (__fastcall *v16)(const uint8_t *, uint8_t *, const YuvConstants *, int); // rbp
  int v17; // r12d
  __int16 v18; // ax
  __int64 v19; // rsi
  __int64 v20; // r15
  int v21; // r12d
  bool v22; // [rsp+8h] [rbp-40h]
  bool v23; // [rsp+8h] [rbp-40h]

  result = -1;
  if ( src_uyvy )
  {
    v7 = dst_argb;
    if ( dst_argb )
    {
      if ( width > 0 )
      {
        v9 = height;
        if ( height )
        {
          v10 = src_uyvy;
          if ( height < 0 )
          {
            v10 = &src_uyvy[src_stride_uyvy * ~height];
            src_stride_uyvy = -src_stride_uyvy;
            v9 = -height;
          }
          v11 = 1;
          if ( !(src_stride_uyvy ^ (2 * width) | dst_stride_argb ^ (4 * width)) )
          {
            v11 = v9;
            v9 = 1;
          }
          v12 = (src_stride_uyvy ^ (2 * width) | dst_stride_argb ^ (4 * width)) == 0;
          inited = cpu_info_;
          if ( !cpu_info_ )
          {
            v14 = v11;
            v22 = (src_stride_uyvy ^ (2 * width) | dst_stride_argb ^ (4 * width)) == 0;
            inited = InitCpuFlags();
            v12 = v22;
            v11 = v14;
          }
          v15 = width * v11;
          if ( (inited & 0x40) != 0 )
          {
            if ( (v15 & 0xF) != 0 )
              v16 = UYVYToARGBRow_Any_SSSE3;
            else
              v16 = UYVYToARGBRow_SSSE3;
          }
          else
          {
            v16 = UYVYToARGBRow_C;
          }
          if ( cpu_info_ )
          {
            if ( (cpu_info_ & 0x400) == 0 )
              goto LABEL_18;
          }
          else
          {
            v17 = v15;
            v23 = v12;
            v18 = InitCpuFlags();
            v12 = v23;
            v15 = v17;
            if ( (v18 & 0x400) == 0 )
            {
LABEL_18:
              if ( v9 <= 0 )
                return 0;
              goto LABEL_25;
            }
          }
          if ( (v15 & 0x1F) != 0 )
          {
            v16 = UYVYToARGBRow_Any_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
          else
          {
            v16 = UYVYToARGBRow_AVX2;
            if ( v9 <= 0 )
              return 0;
          }
LABEL_25:
          v19 = src_stride_uyvy;
          if ( v12 )
            *(_QWORD *)&src_stride_uyvy = 0;
          v20 = dst_stride_argb;
          if ( v12 )
            v20 = 0;
          do
          {
            v21 = v15;
            v16(v10, v7, &kYuvI601Constants, v15);
            v15 = v21;
            v10 += *(_QWORD *)&src_stride_uyvy;
            v7 += v20;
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


// Address: 0x24e7930 | Name: Android420ToARGBMatrix
__int64 __fastcall Android420ToARGBMatrix(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        int src_pixel_stride_uv,
        uint8_t *dst_argb,
        int dst_stride_argb,
        const YuvConstants *yuvconstants,
        int width,
        int height)
{
  __int64 result; // rax
  const uint8_t *v13; // r13
  __int64 v14; // r15
  uint8_t *v15; // rbp
  int v16; // ebx
  int v18; // r11d
  int v19; // edx
  const uint8_t *v20; // rax
  int v21; // ebx
  int v22; // r14d
  __int64 v23; // r10
  __int64 v24; // r8
  int v25; // r12d
  unsigned __int64 v26; // r9
  const uint8_t *v27; // rbp
  _BYTE *v28; // rdx
  __int64 v29; // rbx
  int v30; // r10d
  __int64 v31; // rbx
  const uint8_t *v32; // rcx
  const uint8_t *v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // rsi
  signed int src_stride_uv; // [rsp+Ch] [rbp-9Ch]
  __int64 v38; // [rsp+10h] [rbp-98h]
  int v40; // [rsp+24h] [rbp-84h]
  int v41; // [rsp+2Ch] [rbp-7Ch]
  void *ptr; // [rsp+38h] [rbp-70h]
  int v43; // [rsp+48h] [rbp-60h]
  int v44; // [rsp+50h] [rbp-58h]
  uint8_t *v45; // [rsp+58h] [rbp-50h]
  __int64 v46; // [rsp+60h] [rbp-48h]
  __int64 v47; // [rsp+70h] [rbp-38h]

  result = 0xFFFFFFFFLL;
  if ( width > 0 )
  {
    if ( src_y )
    {
      v13 = src_u;
      if ( src_u )
      {
        v14 = (__int64)src_v;
        if ( src_v )
        {
          v15 = dst_argb;
          if ( dst_argb )
          {
            v16 = height;
            if ( height )
            {
              v18 = dst_stride_argb;
              if ( height < 0 )
              {
                v19 = 1 - height;
                v15 = &dst_argb[dst_stride_argb * ~height];
                v18 = -dst_stride_argb;
                v16 = -height;
              }
              else
              {
                v19 = height + 1;
              }
              if ( src_pixel_stride_uv == 1 )
              {
                return libyuv::I420ToARGBMatrix(
                         src_y,
                         src_stride_y,
                         v13,
                         src_stride_u,
                         src_v,
                         src_stride_v,
                         v15,
                         v18,
                         yuvconstants,
                         width,
                         v16);
              }
              else
              {
                v20 = (const uint8_t *)(src_v - v13);
                if ( src_stride_u == src_stride_v && src_pixel_stride_uv == 2 && v20 == (const uint8_t *)-1LL )
                {
                  return libyuv::NV21ToARGBMatrix(
                           src_y,
                           src_stride_y,
                           src_v,
                           src_stride_u,
                           v15,
                           v18,
                           yuvconstants,
                           width,
                           v16);
                }
                else if ( src_stride_u == src_stride_v && src_pixel_stride_uv == 2 && v20 == (_BYTE *)&dword_0 + 1 )
                {
                  return libyuv::NV12ToARGBMatrix(
                           src_y,
                           src_stride_y,
                           v13,
                           src_stride_u,
                           v15,
                           v18,
                           yuvconstants,
                           width,
                           v16);
                }
                else
                {
                  v43 = v16;
                  v44 = v18;
                  v45 = v15;
                  v41 = v19 >> 1;
                  src_stride_uv = (width + 1) & 0xFFFFFFFE;
                  v21 = v19;
                  ptr = malloc(src_stride_uv * (v19 >> 1) + 63);
                  if ( v21 >= 2 )
                  {
                    v22 = (width + 1) >> 1;
                    v23 = src_stride_u;
                    v47 = src_stride_v;
                    v38 = -(__int64)v13;
                    v24 = -v14;
                    v40 = v22 & 3;
                    v25 = 0;
                    v26 = ((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL;
                    v46 = v23;
                    do
                    {
                      v27 = v13;
                      v28 = (_BYTE *)v26;
                      v29 = v14;
                      if ( (unsigned int)(v22 - 1) >= 3 )
                      {
                        v30 = v40 - v22;
                        v31 = 0;
                        v28 = (_BYTE *)v26;
                        do
                        {
                          *v28 = v13[v31];
                          v28[1] = *(_BYTE *)(v14 + v31);
                          v32 = &v13[v31 + src_pixel_stride_uv];
                          v28[2] = *v32;
                          v33 = (const uint8_t *)(src_pixel_stride_uv + v14 + v31);
                          v28[3] = *v33;
                          v28[4] = v32[src_pixel_stride_uv];
                          v28[5] = v33[src_pixel_stride_uv];
                          v28[6] = v32[src_pixel_stride_uv + src_pixel_stride_uv];
                          v28[7] = v33[src_pixel_stride_uv + src_pixel_stride_uv];
                          v28 += 8;
                          v31 += 4LL * src_pixel_stride_uv;
                          v30 += 4;
                        }
                        while ( v30 );
                        v27 = (const uint8_t *)(v31 - v38);
                        v29 = v31 - v24;
                        v23 = v46;
                      }
                      if ( v40 )
                      {
                        v34 = 0;
                        v35 = 0;
                        do
                        {
                          v28[v34] = v27[v35];
                          v28[v34 + 1] = *(_BYTE *)(v29 + v35);
                          v35 += src_pixel_stride_uv;
                          v34 += 2;
                        }
                        while ( 2 * v40 != (_DWORD)v34 );
                      }
                      v13 += v23;
                      v14 += v47;
                      v26 += src_stride_uv;
                      ++v25;
                      v38 -= v23;
                      v24 -= v47;
                    }
                    while ( v25 < v41 );
                  }
                  libyuv::NV12ToARGBMatrix(
                    src_y,
                    src_stride_y,
                    (const uint8_t *)(((unsigned __int64)ptr + 63) & 0xFFFFFFFFFFFFFFC0LL),
                    src_stride_uv,
                    v45,
                    v44,
                    yuvconstants,
                    width,
                    v43);
                  free(ptr);
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x24e7c80 | Name: Android420ToARGB
__int64 __fastcall Android420ToARGB(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        int src_pixel_stride_uv,
        uint8_t *dst_argb,
        int dst_stride_argb,
        int width,
        int height)
{
  return Android420ToARGBMatrix(
           src_y,
           src_stride_y,
           src_u,
           src_stride_u,
           src_v,
           src_stride_v,
           src_pixel_stride_uv,
           dst_argb,
           dst_stride_argb,
           &kYuvI601Constants,
           width,
           height);
}


// Address: 0x24e7cc0 | Name: Android420ToABGR
__int64 __fastcall Android420ToABGR(
        const uint8_t *src_y,
        int src_stride_y,
        const uint8_t *src_u,
        int src_stride_u,
        const uint8_t *src_v,
        int src_stride_v,
        int src_pixel_stride_uv,
        uint8_t *dst_abgr,
        int dst_stride_abgr,
        int width,
        int height)
{
  return Android420ToARGBMatrix(
           src_y,
           src_stride_y,
           src_v,
           src_stride_v,
           src_u,
           src_stride_u,
           src_pixel_stride_uv,
           dst_abgr,
           dst_stride_abgr,
           &kYvuI601Constants,
           width,
           height);
}


