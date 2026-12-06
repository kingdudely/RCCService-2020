// Address: 0x22a6f30 | Name: _ZN3RBX14RVideoInternal14getPlaneHeightENS_6RVideo13RVPixelFormatEii
int __fastcall RBX::RVideoInternal::getPlaneHeight(RBX::RVideo::RVPixelFormat pix_fmt, int height, int plane)
{
  __int64 v3; // rax

  if ( pix_fmt == RBX::RVideo::RVPixelFormat::RV_PIX_FMT_RGBA )
  {
    LODWORD(v3) = 0;
    if ( !plane )
      LODWORD(v3) = height;
  }
  else
  {
    LODWORD(v3) = 0;
    if ( pix_fmt == RBX::RVideo::RVPixelFormat::RV_PIX_FMT_YUV420P )
    {
      if ( (unsigned int)(plane - 1) >= 2 )
      {
        if ( !plane )
          LODWORD(v3) = height;
      }
      else
      {
        return ((unsigned __int64)(height + 15LL) >> 1) & 0xFFFFFFF8;
      }
    }
  }
  return v3;
}


// Address: 0x22a6f70 | Name: _ZN3RBX6RVideo21rv_image_get_linesizeENS0_13RVPixelFormatEii
int __fastcall RBX::RVideo::rv_image_get_linesize(RBX::RVideo::RVPixelFormat pix_fmt, int width, int plane)
{
  __int64 v4; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_image_get_linesize", 0);
  LODWORD(v4) = 0;
  if ( pix_fmt == RBX::RVideo::RVPixelFormat::RV_PIX_FMT_RGBA )
  {
    if ( !plane )
      LODWORD(v4) = (4 * width + 15) & 0xFFFFFFF0;
  }
  else if ( pix_fmt == RBX::RVideo::RVPixelFormat::RV_PIX_FMT_YUV420P )
  {
    if ( (unsigned int)(plane - 1) >= 2 )
    {
      if ( !plane )
        LODWORD(v4) = (width + 15) & 0xFFFFFFF0;
    }
    else
    {
      return ((unsigned __int64)(width + 15LL) >> 1) & 0xFFFFFFF8;
    }
  }
  return v4;
}


// Address: 0x22a6fe0 | Name: _ZN3RBX6RVideo14rv_frame_allocEv
RBX::RVideo::RVFrame *__cdecl RBX::RVideo::rv_frame_alloc()
{
  RBX::RVideo::RVFrame *result; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_frame_alloc", 0);
  result = (RBX::RVideo::RVFrame *)RBX::RVideo::rv_malloc(0x88u);
  *(_OWORD *)&result->nb_samples = 0;
  *(_OWORD *)&result->extended_data = 0;
  *(_OWORD *)&result->linesize[4] = 0;
  *(_OWORD *)result->linesize = 0;
  *(_OWORD *)&result->data[6] = 0;
  *(_OWORD *)&result->data[4] = 0;
  *(_OWORD *)&result->data[2] = 0;
  *(_OWORD *)result->data = 0;
  *(_QWORD *)&result->channels = 0;
  return result;
}


// Address: 0x22a7040 | Name: _ZN3RBX6RVideo10rv_malloczEm
void *__fastcall RBX::RVideo::rv_mallocz(size_t size)
{
  void *v1; // rax

  v1 = RBX::RVideo::rv_malloc(size);
  return memset(v1, 0, size);
}


// Address: 0x22a7060 | Name: _ZN3RBX6RVideo13rv_frame_freeEPPNS0_7RVFrameE
void __fastcall RBX::RVideo::rv_frame_free(RBX::RVideo::RVFrame **frame)
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_frame_free", 0);
  if ( frame )
  {
    if ( *frame )
    {
      RBX::RVideo::rv_frame_unref(*frame);
      RBX::RVideo::rv_free(*frame);
      *frame = 0;
    }
  }
}


// Address: 0x22a70b0 | Name: _ZN3RBX6RVideo14rv_frame_unrefEPNS0_7RVFrameE
void __fastcall RBX::RVideo::rv_frame_unref(RBX::RVideo::RVFrame *frame)
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_frame_unref", 0);
  RBX::RVideo::rv_free(frame->data[0]);
  frame->data[0] = 0;
  frame->linesize[0] = 0;
  RBX::RVideo::rv_free(frame->data[1]);
  frame->data[1] = 0;
  frame->linesize[1] = 0;
  RBX::RVideo::rv_free(frame->data[2]);
  frame->data[2] = 0;
  frame->linesize[2] = 0;
  RBX::RVideo::rv_free(frame->data[3]);
  frame->data[3] = 0;
  frame->linesize[3] = 0;
  RBX::RVideo::rv_free(frame->data[4]);
  frame->data[4] = 0;
  frame->linesize[4] = 0;
  RBX::RVideo::rv_free(frame->data[5]);
  frame->data[5] = 0;
  frame->linesize[5] = 0;
  RBX::RVideo::rv_free(frame->data[6]);
  frame->data[6] = 0;
  frame->linesize[6] = 0;
  RBX::RVideo::rv_free(frame->data[7]);
  frame->data[7] = 0;
  frame->linesize[7] = 0;
}


// Address: 0x22a7190 | Name: _ZN3RBX6RVideo7rv_freeEPv
void __fastcall RBX::RVideo::rv_free(void *ptr)
{
  unsigned int v1; // r14d
  int v2; // eax
  std::__tree_node_base<void *> *v3; // rbp
  void **p_left; // rbx
  bool v5; // cf
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  std::__tree_node_base<void *> *v7; // r15
  std::__tree_node_base<void *> *v8; // rsi

  if ( ptr )
  {
    v1 = RBX::Memory::setCurrentCategory(dword_2B0E800);
    RBX::Memory::deallocateAligned(ptr);
    if ( byte_2B0E7F8 )
      FLog::FastLog(byte_2B0E7F8, "dealloc %p", ptr);
    if ( stru_2B0E808.value )
    {
      v2 = --dword_2B0E838;
      v3 = xmmword_2B0E828;
      if ( xmmword_2B0E828 )
      {
        p_left = (void **)&xmmword_2B0E828;
        v5 = xmmword_2B0E828[1].__left_ < ptr;
        if ( xmmword_2B0E828[1].__left_ <= ptr )
          goto LABEL_11;
        while ( 1 )
        {
          left = v3->__left_;
          p_left = (void **)&v3->__left_;
          if ( !v3->__left_ )
            break;
          while ( 1 )
          {
            v3 = left;
            v5 = left[1].__left_ < ptr;
            if ( left[1].__left_ > ptr )
              break;
LABEL_11:
            if ( v5 )
            {
              p_left = (void **)&v3->__right_;
              left = v3->__right_;
              if ( left )
                continue;
            }
            goto LABEL_16;
          }
        }
      }
      else
      {
        v3 = (std::__tree_node_base<void *> *)&xmmword_2B0E828;
      }
      p_left = (void **)&v3->__left_;
LABEL_16:
      v7 = (std::__tree_node_base<void *> *)*p_left;
      if ( !*p_left )
      {
        v7 = (std::__tree_node_base<void *> *)operator new(0x30u);
        v7[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)ptr;
        LODWORD(v7[1].__right_) = 0;
        *(_OWORD *)&v7->__left_ = 0;
        v7->__parent_ = v3;
        *p_left = v7;
        if ( *(_QWORD *)qword_2B0E820 )
        {
          qword_2B0E820 = *(_QWORD *)qword_2B0E820;
          v8 = (std::__tree_node_base<void *> *)*p_left;
        }
        else
        {
          v8 = v7;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(xmmword_2B0E828, v8);
        *(&xmmword_2B0E828 + 1) = (std::__tree_node_base<void *> *)((char *)*(&xmmword_2B0E828 + 1) + 1);
        v2 = dword_2B0E838;
      }
      --LODWORD(v7[1].__right_);
      if ( v2 < 0 )
        RBX::throw_runtime_error("double rv_free");
    }
    RBX::Memory::setCurrentCategory(v1);
  }
}


// Address: 0x22a7300 | Name: _ZN3RBX6RVideo19rv_frame_get_bufferEPNS0_7RVFrameEi
int __fastcall RBX::RVideo::rv_frame_get_buffer(RBX::RVideo::RVFrame *frame, int align)
{
  __int64 channels; // rax
  size_t v4; // rdi
  __int64 v6; // rbx
  int height; // eax
  int format; // r15d
  unsigned __int64 v9; // r13
  __int64 width; // rbp
  int v11; // ebp
  int v12; // ebp
  __int64 v13; // rbx
  __int64 v14; // rbx

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_frame_get_buffer", 0);
  if ( !frame )
    return -2147483645;
  RBX::RVideo::rv_frame_unref(frame);
  channels = frame->channels;
  if ( !frame->channels )
  {
    v6 = 0;
    while ( 1 )
    {
      height = frame->height;
      format = frame->format;
      if ( format == 1 )
        break;
      LODWORD(v9) = 0;
      if ( format )
        goto LABEL_18;
      if ( ((unsigned int)v6 & 0x7FFFFFFF) - 1 < 2 )
      {
        v9 = ((unsigned __int64)(height + 15LL) >> 1) & 0xFFFFFFF8;
        goto LABEL_18;
      }
      LODWORD(v9) = 0;
      if ( (v6 & 0x7FFFFFFF) == 0 )
        goto LABEL_17;
LABEL_18:
      width = frame->width;
      if ( byte_2B0E7F0 )
        FLog::FastLog(byte_2B0E7F0, "rv_image_get_linesize", 0);
      if ( format == 1 )
      {
        if ( !v6 )
        {
          v12 = 4 * width + 15;
          goto LABEL_28;
        }
      }
      else if ( !format )
      {
        if ( ((unsigned int)v6 & 0x7FFFFFFF) - 1 < 2 )
        {
          v11 = ((unsigned __int64)(width + 15) >> 1) & 0xFFFFFFF8;
          goto LABEL_29;
        }
        if ( (v6 & 0x7FFFFFFF) == 0 )
        {
          v12 = width + 15;
LABEL_28:
          v11 = v12 & 0xFFFFFFF0;
LABEL_29:
          frame->linesize[v6] = v11;
          if ( v11 )
            frame->data[v6] = (uint8_t *)RBX::RVideo::rv_malloc((int)v9 * v11);
          goto LABEL_32;
        }
      }
      frame->linesize[v6] = 0;
LABEL_32:
      if ( ++v6 == 8 )
        goto LABEL_43;
    }
    if ( v6 )
      height = 0;
LABEL_17:
    LODWORD(v9) = height;
    goto LABEL_18;
  }
  switch ( frame->format )
  {
    case 0:
      v4 = 2 * channels * frame->nb_samples;
      goto LABEL_35;
    case 1:
      v4 = 4 * channels * frame->nb_samples;
LABEL_35:
      frame->data[0] = (uint8_t *)RBX::RVideo::rv_malloc(v4);
      break;
    case 2:
      if ( (int)channels > 0 )
      {
        v13 = 0;
        do
          frame->data[v13++] = (uint8_t *)RBX::RVideo::rv_malloc(2LL * frame->nb_samples);
        while ( v13 < frame->channels );
      }
      break;
    case 3:
      if ( (int)channels > 0 )
      {
        v14 = 0;
        do
          frame->data[v14++] = (uint8_t *)RBX::RVideo::rv_malloc(4LL * frame->nb_samples);
        while ( v14 < frame->channels );
      }
      break;
    default:
      break;
  }
LABEL_43:
  frame->extended_data = (uint8_t **)frame;
  return 0;
}


// Address: 0x22a7530 | Name: _ZN3RBX6RVideo9rv_mallocEm
void *__fastcall RBX::RVideo::rv_malloc(size_t size)
{
  unsigned int v1; // r14d
  std::__tree_node_base<void *> *Aligned; // r12
  std::__tree_node_base<void *> *v3; // rbp
  void **p_right; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *right; // rax
  std::__tree_node_base<void *> *v7; // r15
  std::__tree_node_base<void *> *v8; // rsi

  v1 = RBX::Memory::setCurrentCategory(dword_2B0E800);
  Aligned = (std::__tree_node_base<void *> *)RBX::Memory::allocateAligned(size, 0x10u);
  if ( byte_2B0E7F8 )
    FLog::FastLog(byte_2B0E7F8, "alloc   %p", Aligned);
  if ( stru_2B0E808.value )
  {
    ++dword_2B0E838;
    v3 = xmmword_2B0E828;
    if ( xmmword_2B0E828 )
    {
      p_right = (void **)&xmmword_2B0E828;
      while ( 1 )
      {
        left = v3[1].__left_;
        if ( Aligned >= left )
        {
          if ( left >= Aligned )
            goto LABEL_15;
          p_right = (void **)&v3->__right_;
          right = v3->__right_;
          if ( !right )
            goto LABEL_15;
        }
        else
        {
          right = v3->__left_;
          p_right = (void **)&v3->__left_;
          if ( !v3->__left_ )
            goto LABEL_14;
        }
        v3 = right;
      }
    }
    v3 = (std::__tree_node_base<void *> *)&xmmword_2B0E828;
LABEL_14:
    p_right = (void **)&v3->__left_;
LABEL_15:
    v7 = (std::__tree_node_base<void *> *)*p_right;
    if ( !*p_right )
    {
      v7 = (std::__tree_node_base<void *> *)operator new(0x30u);
      v7[1].__left_ = Aligned;
      LODWORD(v7[1].__right_) = 0;
      *(_OWORD *)&v7->__left_ = 0;
      v7->__parent_ = v3;
      *p_right = v7;
      if ( *(_QWORD *)qword_2B0E820 )
      {
        qword_2B0E820 = *(_QWORD *)qword_2B0E820;
        v8 = (std::__tree_node_base<void *> *)*p_right;
      }
      else
      {
        v8 = v7;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(xmmword_2B0E828, v8);
      *(&xmmword_2B0E828 + 1) = (std::__tree_node_base<void *> *)((char *)*(&xmmword_2B0E828 + 1) + 1);
    }
    ++LODWORD(v7[1].__right_);
  }
  RBX::Memory::setCurrentCategory(v1);
  return Aligned;
}


// Address: 0x22a7680 | Name: _ZN3RBX6RVideo19rv_image_copy_planeEPhiPKhiii
void __fastcall RBX::RVideo::rv_image_copy_plane(
        uint8_t *dst,
        int dst_linesize,
        const uint8_t *src,
        int src_linesize,
        int bytewidth,
        int height)
{
  uint8_t *v9; // rbx
  int v10; // ebp
  int v11; // ebp
  int v12; // ebp
  uint8_t *v13; // rbx
  const uint8_t *v14; // r14
  uint8_t *v15; // rbx
  const uint8_t *v16; // r14
  char *v17; // rbx
  const uint8_t *v18; // r14
  char *v19; // rbx
  char *v20; // r14
  char *v21; // rbx
  char *v22; // r14
  char *v23; // rbx
  char *v24; // r14
  char *v25; // rbx
  char *v26; // r14
  int v27; // ebp
  int v28; // [rsp+0h] [rbp-34h]

  v9 = dst;
  if ( byte_2B0E7F0 )
  {
    v10 = height;
    FLog::FastLog(byte_2B0E7F0, "rv_image_copy_plane", 0);
    height = v10;
  }
  if ( dst && src && height > 0 )
  {
    v11 = height & 7;
    if ( (unsigned int)(height - 1) >= 7 )
    {
      v28 = height & 7;
      v12 = v11 - height;
      do
      {
        memcpy(v9, src, bytewidth);
        v13 = &v9[dst_linesize];
        v14 = &src[src_linesize];
        memcpy(v13, v14, bytewidth);
        v15 = &v13[dst_linesize];
        v16 = &v14[src_linesize];
        memcpy(v15, v16, bytewidth);
        v17 = (char *)&v15[dst_linesize];
        v18 = &v16[src_linesize];
        memcpy(v17, v18, bytewidth);
        v19 = &v17[dst_linesize];
        v20 = (char *)&v18[src_linesize];
        memcpy(v19, v20, bytewidth);
        v21 = &v19[dst_linesize];
        v22 = &v20[src_linesize];
        memcpy(v21, v22, bytewidth);
        v23 = &v21[dst_linesize];
        v24 = &v22[src_linesize];
        memcpy(v23, v24, bytewidth);
        v25 = &v23[dst_linesize];
        v26 = &v24[src_linesize];
        memcpy(v25, v26, bytewidth);
        v9 = (uint8_t *)&v25[dst_linesize];
        src = (const uint8_t *)&v26[src_linesize];
        v12 += 8;
      }
      while ( v12 );
      v11 = v28;
    }
    if ( v11 )
    {
      v27 = -v11;
      do
      {
        memcpy(v9, src, bytewidth);
        v9 += dst_linesize;
        src += src_linesize;
        ++v27;
      }
      while ( v27 );
    }
  }
}


// Address: 0x22a77f0 | Name: _ZN3RBX6RVideo31rv_debug_memory_num_allocationsEv
int __cdecl RBX::RVideo::rv_debug_memory_num_allocations()
{
  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_debug_memory_num_allocations", 0);
  return dword_2B0E838;
}


// Address: 0x22a7820 | Name: _ZN3RBX6RVideo20rv_debug_memory_dumpEv
void __cdecl RBX::RVideo::rv_debug_memory_dump()
{
  __int64 v0; // rbx
  std::__tree_node_base<void *> *left; // rcx
  std::__tree_node_base<void *> **p_left; // rax
  __int64 v3; // rbx
  bool v4; // zf

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rv_debug_memory_dump", 0);
  v0 = qword_2B0E820;
  if ( (std::__tree_node_base<void *> **)qword_2B0E820 != &xmmword_2B0E828 )
  {
    do
    {
      if ( *(_DWORD *)(v0 + 40) && byte_2B0E7F8 )
        FLog::FastLog(
          byte_2B0E7F8,
          "allocation %p count %d",
          *(const void **)(v0 + 32),
          (const void *)*(int *)(v0 + 40),
          0);
      left = *(std::__tree_node_base<void *> **)(v0 + 8);
      if ( left )
      {
        do
        {
          p_left = &left->__left_;
          left = left->__left_;
        }
        while ( left );
      }
      else
      {
        p_left = *(std::__tree_node_base<void *> ***)(v0 + 16);
        if ( *p_left != (std::__tree_node_base<void *> *)v0 )
        {
          v3 = v0 + 16;
          do
          {
            p_left = *(std::__tree_node_base<void *> ***)(*(_QWORD *)v3 + 16LL);
            v4 = *p_left == *(std::__tree_node_base<void *> **)v3;
            v3 = *(_QWORD *)v3 + 16LL;
          }
          while ( !v4 );
        }
      }
      v0 = (__int64)p_left;
    }
    while ( p_left != &xmmword_2B0E828 );
  }
}


// Address: 0x22a7920 | Name: _GLOBAL__sub_I_RVUtil.cpp
void __cdecl GLOBAL__sub_I_RVUtil_cpp()
{
  dword_2B0E7F4 = FLog::RegisterLogGroup("RVideoTrace", &byte_2B0E7F0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2B0E7FC = FLog::RegisterLogGroup("RVideoMemLogging", &byte_2B0E7F8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2B0E800 = RBX::Memory::registerCategory("video/default", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  stru_2B0E808.value = 0;
  stru_2B0E808.name = "DebugRVideoFindMemoryLeaks";
  dword_2B0E818 = FLog::RegisterFlag("DebugRVideoFindMemoryLeaks", &stru_2B0E808, FastVarType::FASTVARTYPE_DYNAMIC);
  *(_OWORD *)&xmmword_2B0E828 = 0;
  qword_2B0E820 = (__int64)&xmmword_2B0E828;
  __cxa_atexit((void (*)(void *))std::map<void *,int>::~map, &qword_2B0E820, &dso_handle);
}


