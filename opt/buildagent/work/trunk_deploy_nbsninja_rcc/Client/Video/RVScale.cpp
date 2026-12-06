// Address: 0x22a6d60 | Name: _ZN3RBX6RVideo20rvs_getCachedContextEPNS0_14RvScaleContextEiiNS0_13RVPixelFormatEiiS3_iPNS0_9RvsFilterES5_PKd
RBX::RVideo::RvScaleContext *__fastcall RBX::RVideo::rvs_getCachedContext(
        RBX::RVideo::RvScaleContext *context,
        int srcW,
        int srcH,
        RBX::RVideo::RVPixelFormat srcFormat,
        int dstW,
        int dstH,
        RBX::RVideo::RVPixelFormat dstFormat)
{
  RBX::RVideo::RvScaleContext *v11; // rbp
  RBX::RVideo::RvScaleContext *result; // rax

  v11 = context;
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvs_getCachedContext", 0);
  result = 0;
  if ( srcW >= dstW
    && srcFormat == RBX::RVideo::RVPixelFormat::RV_PIX_FMT_YUV420P
    && srcH >= dstH
    && dstFormat == RBX::RVideo::RVPixelFormat::RV_PIX_FMT_RGBA )
  {
    if ( !context )
    {
      v11 = (RBX::RVideo::RvScaleContext *)operator new(0x18u);
      v11->opaque = 0;
    }
    v11->srcW = srcW;
    v11->srcH = srcH;
    v11->dstW = dstW;
    v11->dstH = dstH;
    return v11;
  }
  return result;
}


// Address: 0x22a6df0 | Name: _ZN3RBX6RVideo15rvs_freeContextEPNS0_14RvScaleContextE
void __fastcall RBX::RVideo::rvs_freeContext(RBX::RVideo::RvScaleContext *rvScaleContext)
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvs_freeContext", 0);
  if ( rvScaleContext )
    operator delete(rvScaleContext);
}


// Address: 0x22a6e30 | Name: _ZN3RBX6RVideo9rvs_scaleEPNS0_14RvScaleContextEPKPKhPKiiiPKPhS8_
__int64 __fastcall RBX::RVideo::rvs_scale(
        RBX::RVideo::RvScaleContext *context,
        const uint8_t *const *srcSlice,
        int *srcStride,
        int srcSliceY,
        int srcSliceH,
        uint8_t **dst,
        int *dstStride)
{
  int dstW; // r11d
  int srcH; // ebp
  int dstH; // eax
  int *p_dstH; // r13
  int v13; // ecx
  __int64 result; // rax
  int v15; // ecx

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvs_scale", 0);
  dstW = context->dstW;
  if ( context->srcW >= dstW )
  {
    p_dstH = &context->dstH;
    srcH = context->srcH;
    dstH = context->dstH;
    if ( dstH >= srcH )
      goto LABEL_8;
  }
  else
  {
    srcH = context->srcH;
    dstH = context->dstH;
    p_dstH = &context->dstH;
  }
  v13 = I420Scale(
          *srcSlice,
          *srcStride,
          srcSlice[1],
          srcStride[1],
          srcSlice[2],
          srcStride[2],
          context->srcW,
          srcH,
          *(uint8_t **)srcSlice,
          *srcStride,
          *((uint8_t **)srcSlice + 1),
          srcStride[1],
          *((uint8_t **)srcSlice + 2),
          srcStride[2],
          dstW,
          dstH,
          FilterMode::kFilterBox);
  result = 2147483658LL;
  if ( v13 )
    return result;
  dstW = context->dstW;
  dstH = context->dstH;
LABEL_8:
  v15 = I420ToABGR(
          *srcSlice,
          *srcStride,
          srcSlice[1],
          srcStride[1],
          srcSlice[2],
          srcStride[2],
          *dst,
          *dstStride,
          dstW,
          dstH);
  result = 2147483658LL;
  if ( !v15 )
    return (unsigned int)*p_dstH;
  return result;
}


