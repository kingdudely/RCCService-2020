// Address: 0x1357640 | Name: _ZN3RBX14CircularBuffer6resizeEm
void __fastcall RBX::CircularBuffer::resize(RBX::CircularBuffer *this, size_t size)
{
  uint8_t *buffer; // rdi

  buffer = this->buffer;
  if ( buffer )
    operator delete[](buffer);
  this->buffer = (uint8_t *)operator new[](size);
  this->bufferSize = size;
  *(_OWORD *)&this->head = 0;
}


// Address: 0x1357680 | Name: _ZN3RBX14CircularBuffer5writeEPKhm
size_t __fastcall RBX::CircularBuffer::write(RBX::CircularBuffer *this, const uint8_t *data, size_t dataSize)
{
  uint8_t *buffer; // rdi
  size_t bufferSize; // rbx
  size_t head; // rax
  size_t count; // rcx
  size_t v9; // r13
  size_t v10; // rdx
  size_t v11; // rbx
  size_t v12; // r12
  size_t v13; // r15
  int v14; // r15d
  size_t v15; // rdx
  size_t v16; // r13
  size_t v17; // rbx
  const uint8_t *v18; // rbp
  size_t v19; // r15
  size_t v20; // rax
  bool v21; // cc
  size_t v22; // rax
  size_t v23; // rax

  buffer = this->buffer;
  if ( !buffer )
    return 0;
  bufferSize = this->bufferSize;
  head = this->head;
  count = this->count;
  v9 = count + head;
  if ( !stru_2A1B968.value )
  {
    v14 = 0;
    v15 = this->bufferSize;
    if ( v9 < bufferSize )
      v15 = 0;
    v16 = v9 - v15;
    if ( count == bufferSize || head > v16 )
    {
      v18 = data;
      v21 = head <= v16;
      v22 = head - v16;
      if ( v21 )
      {
LABEL_19:
        LODWORD(dataSize) = 0;
LABEL_28:
        v13 = v14 + (int)dataSize;
        this->count += v13;
        return v13;
      }
    }
    else
    {
      v17 = bufferSize - v16;
      if ( v17 >= dataSize )
        LODWORD(v17) = dataSize;
      v18 = data;
      memcpy(&buffer[v16], data, (int)v17);
      dataSize -= (int)v17;
      v19 = v16 + (int)v17;
      v16 = 0;
      if ( v19 != this->bufferSize )
        v16 = v19;
      v20 = this->head;
      v14 = v17;
      v21 = v20 <= v16;
      v22 = v20 - v16;
      if ( v21 )
        goto LABEL_19;
    }
    if ( v22 < dataSize )
      LODWORD(dataSize) = v22;
    memcpy(&this->buffer[v16], v18, (int)dataSize);
    goto LABEL_28;
  }
  v10 = v9 - bufferSize;
  if ( v9 >= bufferSize )
  {
    v23 = head - v10;
    if ( v23 > dataSize )
      v23 = dataSize;
    v12 = 0;
    v11 = v23;
    v9 = v10;
  }
  else
  {
    v11 = bufferSize - v9;
    if ( v11 > dataSize )
      v11 = dataSize;
    v12 = dataSize - v11;
    if ( v12 >= head )
      v12 = this->head;
  }
  v13 = v12 + v11;
  this->count = v12 + v11 + count;
  memcpy(&buffer[v9], data, v11);
  memcpy(buffer, &data[v11], v12);
  return v13;
}


// Address: 0x13577c0 | Name: _ZN3RBX14CircularBuffer15getWriteBuffersEPPhPmS2_S3_m
size_t __fastcall RBX::CircularBuffer::getWriteBuffers(
        RBX::CircularBuffer *this,
        uint8_t **buffer0,
        size_t *size0,
        uint8_t **buffer1,
        size_t *size1,
        size_t dataSize)
{
  uint8_t *buffer; // rax
  size_t bufferSize; // r10
  size_t head; // r11
  size_t v9; // rbx
  size_t v10; // r14
  size_t v11; // r10
  size_t v12; // r9
  size_t v14; // r11
  size_t v15; // r9

  buffer = this->buffer;
  if ( this->buffer )
  {
    bufferSize = this->bufferSize;
    head = this->head;
    v9 = head + this->count;
    v10 = v9 - bufferSize;
    if ( v9 >= bufferSize )
    {
      *buffer0 = &buffer[v10];
      v14 = head - v10;
      if ( v14 > dataSize )
        v14 = dataSize;
      *buffer1 = this->buffer;
      *size0 = v14;
      v12 = 0;
    }
    else
    {
      *buffer0 = &buffer[v9];
      v11 = bufferSize - v9;
      if ( v11 > dataSize )
        v11 = dataSize;
      *buffer1 = this->buffer;
      *size0 = v11;
      v12 = dataSize - v11;
      if ( v12 >= this->head )
        v12 = this->head;
    }
    *size1 = v12;
    v15 = *size0 + v12;
    this->count += v15;
    return v15;
  }
  else
  {
    *buffer0 = 0;
    *size0 = 0;
    *buffer1 = 0;
    *size1 = 0;
    return 0;
  }
}


// Address: 0x1357860 | Name: _ZN3RBX14CircularBuffer4readEPhm
size_t __fastcall RBX::CircularBuffer::read(RBX::CircularBuffer *this, uint8_t *data, size_t dataSize)
{
  uint8_t *buffer; // r12
  size_t head; // rsi
  size_t count; // rdx
  uint8_t *v8; // rax
  size_t bufferSize; // rcx
  size_t v10; // rbx
  size_t v11; // r13
  size_t v12; // rbp
  size_t v13; // r15
  size_t v14; // rax
  int v15; // edx
  size_t v16; // rcx
  size_t v17; // rbp
  size_t v18; // r15
  bool v19; // cc
  size_t v20; // rbp
  int v21; // ebp
  size_t v22; // rsi
  size_t v23; // rdx
  uint8_t *dest; // [rsp+0h] [rbp-38h]

  buffer = this->buffer;
  if ( !this->buffer )
    return 0;
  head = this->head;
  if ( stru_2A1B968.value )
  {
    count = this->count;
    if ( count <= dataSize )
      dataSize = this->count;
    v8 = &buffer[head];
    bufferSize = this->bufferSize;
    if ( count + head >= bufferSize )
    {
      v10 = bufferSize - head;
      if ( dataSize < bufferSize - head )
        v10 = dataSize;
      v11 = dataSize - v10;
      if ( v11 >= count + head - bufferSize )
        v11 = count + head - bufferSize;
    }
    else
    {
      v10 = bufferSize - (count + head);
      if ( dataSize < v10 )
        v10 = dataSize;
      v11 = 0;
    }
    v12 = v10 + v11;
    this->count = count - (v10 + v11);
    v22 = v10 + v11 + head;
    v23 = 0;
    if ( v22 >= bufferSize )
      v23 = bufferSize;
    this->head = v22 - v23;
    memcpy(data, v8, v10);
    memcpy(&data[v10], buffer, v11);
  }
  else
  {
    dest = data;
    v13 = this->bufferSize;
    v14 = this->count;
    v15 = 0;
    v16 = v13;
    if ( v14 + head < v13 )
      v16 = 0;
    v17 = v14 + head - v16;
    if ( v14 && v17 <= head )
    {
      v18 = v13 - head;
      if ( v18 >= dataSize )
        LODWORD(v18) = dataSize;
      memcpy(dest, &buffer[head], (int)v18);
      dataSize -= (int)v18;
      head = 0;
      if ( this->head + (int)v18 != this->bufferSize )
        head = this->head + (int)v18;
      this->head = head;
      v15 = v18;
    }
    v19 = v17 <= head;
    v20 = v17 - head;
    if ( v19 )
    {
      LODWORD(dataSize) = 0;
    }
    else
    {
      if ( v20 < dataSize )
        LODWORD(dataSize) = v20;
      v21 = v15;
      memcpy(dest, &this->buffer[head], (int)dataSize);
      v15 = v21;
      this->head += (int)dataSize;
    }
    v12 = v15 + (int)dataSize;
    this->count -= v12;
  }
  return v12;
}


// Address: 0x13579d0 | Name: _ZN3RBX14CircularBuffer14getReadBuffersEPPKhPmS3_S4_m
size_t __fastcall RBX::CircularBuffer::getReadBuffers(
        RBX::CircularBuffer *this,
        const uint8_t **buffer0,
        size_t *size0,
        const uint8_t **buffer1,
        size_t *size1,
        size_t dataSize)
{
  size_t head; // r10
  size_t count; // rsi
  size_t bufferSize; // rax
  size_t v9; // rsi
  size_t v10; // rcx
  size_t v11; // rax
  size_t v12; // r9
  size_t v14; // rax
  size_t v15; // r9
  size_t v16; // rax
  bool v17; // cf
  size_t v18; // rax

  if ( this->buffer )
  {
    head = this->head;
    *buffer0 = &this->buffer[head];
    *buffer1 = this->buffer;
    count = this->count;
    if ( count <= dataSize )
      dataSize = this->count;
    bufferSize = this->bufferSize;
    v9 = head + count;
    v10 = v9 - bufferSize;
    if ( v9 >= bufferSize )
    {
      v14 = bufferSize - head;
      if ( dataSize < v14 )
        v14 = dataSize;
      *size0 = v14;
      v12 = dataSize - v14;
      if ( v12 >= v10 )
        v12 = v10;
    }
    else
    {
      v11 = bufferSize - v9;
      if ( dataSize < v11 )
        v11 = dataSize;
      *size0 = v11;
      v12 = 0;
    }
    *size1 = v12;
    v15 = *size0 + v12;
    this->count -= v15;
    v16 = v15 + this->head;
    this->head = v16;
    v17 = v16 < this->bufferSize;
    v18 = v16 - this->bufferSize;
    if ( !v17 )
      this->head = v18;
    return v15;
  }
  else
  {
    *buffer0 = 0;
    *size0 = 0;
    *buffer1 = 0;
    *size1 = 0;
    return 0;
  }
}


// Address: 0x1357a80 | Name: _ZN3RBX14CircularBuffer4skipEm
size_t __fastcall RBX::CircularBuffer::skip(RBX::CircularBuffer *this, size_t dataSize)
{
  size_t bufferSize; // rcx
  size_t count; // rax
  size_t v4; // rax
  bool v5; // cf
  size_t v6; // rax

  if ( !this->buffer )
    return 0;
  bufferSize = this->bufferSize;
  count = this->count;
  if ( count < dataSize )
    dataSize = this->count;
  this->count = count - dataSize;
  v4 = dataSize + this->head;
  this->head = v4;
  v5 = v4 < bufferSize;
  v6 = v4 - bufferSize;
  if ( !v5 )
    this->head = v6;
  return dataSize;
}


// Address: 0x1357ac0 | Name: _ZNK3RBX14CircularBuffer4sizeEv
size_t __fastcall RBX::CircularBuffer::size(const RBX::CircularBuffer *this)
{
  return this->count;
}


// Address: 0x1357ad0 | Name: _ZNK3RBX14CircularBuffer5emptyEv
bool __fastcall RBX::CircularBuffer::empty(const RBX::CircularBuffer *this)
{
  return this->count == 0;
}


// Address: 0x1357ae0 | Name: _ZN3RBX14CircularBuffer5clearEv
void __fastcall RBX::CircularBuffer::clear(RBX::CircularBuffer *this)
{
  this->count = 0;
}


// Address: 0x1357b00 | Name: _ZN3RBX14CircularBufferD2Ev
void __fastcall RBX::CircularBuffer::~CircularBuffer(RBX::CircularBuffer *this)
{
  uint8_t *buffer; // rdi

  buffer = this->buffer;
  if ( buffer )
    operator delete[](buffer);
}


// Address: 0x1357b10 | Name: _ZN3RBX11VideoStreamC2Ev
void __fastcall RBX::VideoStream::VideoStream(RBX::VideoStream *this)
{
  __int128 v1; // xmm0
  int v2; // eax

  *((_OWORD *)this + 1) = 0;
  RBX::Soundscape::SoundServiceClient::SoundServiceClient((RBX::Soundscape::SoundServiceClient *)this);
  *(_QWORD *)this = &off_28AEC30;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 24) = &off_2878EF0;
  *(_OWORD *)((char *)this + 72) = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((RBX::VideoStream *)((char *)this + 192), (char *)this + 88);
  *((_QWORD *)this + 41) = 0;
  *((_DWORD *)this + 84) = -1;
  *((_QWORD *)this + 9) = &off_2878E58;
  *((_QWORD *)this + 24) = off_2878E80;
  std::streambuf::basic_streambuf((char *)this + 88);
  *((_QWORD *)this + 11) = &off_28753A8;
  v1 = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_DWORD *)this + 46) = 8;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_BYTE *)this + 360) = 0;
  *((_OWORD *)this + 23) = 0;
  *((_BYTE *)this + 384) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *((_QWORD *)this + 51) = -1;
  *((_OWORD *)this + 26) = 0;
  *((_BYTE *)this + 434) = 0;
  *((_WORD *)this + 216) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 472) = 0;
  *(_OWORD *)((char *)this + 456) = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_WORD *)this + 260) = 1;
  *((_BYTE *)this + 522) = 0;
  *((_DWORD *)this + 134) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_WORD *)this + 280) = 0;
  *((_DWORD *)this + 141) = 1065353216;
  *((_BYTE *)this + 568) = 0;
  *(_OWORD *)((char *)this + 572) = 0;
  *((_DWORD *)this + 147) = 0;
  if ( byte_2A1B984 )
  {
    FLog::FastLog(byte_2A1B984, "VideoStream::VideoStream", 0);
    v1 = 0;
  }
  *((_QWORD *)this + 73) = 0;
  *((_OWORD *)this + 34) = v1;
  if ( stru_2A1B9A0.value )
  {
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::initVideoLibraries", 0);
    v2 = dword_2A1BA2C;
    if ( !dword_2A1BA2C )
    {
      RBX::RVideo::rv_register_all();
      RBX::RVideo::rvformat_network_init();
      RBX::RVideo::rvcodec_register_all();
      v2 = dword_2A1BA2C;
    }
    dword_2A1BA2C = v2 + 1;
  }
}


// Address: 0x1357e60 | Name: _ZN3RBX11VideoStream18initVideoLibrariesEv
void __cdecl RBX::VideoStream::initVideoLibraries()
{
  int v0; // eax

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::initVideoLibraries", 0);
  v0 = dword_2A1BA2C;
  if ( !dword_2A1BA2C )
  {
    RBX::RVideo::rv_register_all();
    RBX::RVideo::rvformat_network_init();
    RBX::RVideo::rvcodec_register_all();
    v0 = dword_2A1BA2C;
  }
  dword_2A1BA2C = v0 + 1;
}


// Address: 0x1357eb0 | Name: _ZN3RBX11VideoStreamD2Ev
void __fastcall RBX::VideoStream::~VideoStream(RBX::VideoStream *this)
{
  int v2; // eax
  void *v3; // rdi
  void *v4; // rdi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdi

  *(_QWORD *)this = &off_28AEC30;
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::~VideoStream", 0);
  if ( *((_QWORD *)this + 47) )
    RBX::VideoStream::close(this);
  if ( stru_2A1B9A0.value )
  {
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::terminateVideoLibraries", 0);
    v2 = dword_2A1BA2C;
    if ( dword_2A1BA2C )
    {
      --dword_2A1BA2C;
      if ( v2 == 1 && stru_2B0E808.value && RBX::RVideo::rv_debug_memory_num_allocations() )
        RBX::RVideo::rv_debug_memory_dump();
    }
  }
  v3 = (void *)*((_QWORD *)this + 59);
  if ( v3 )
  {
    *((_QWORD *)this + 60) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 55);
  if ( v4 )
    operator delete[](v4);
  *((_QWORD *)this + 9) = &off_2878E58;
  *((_QWORD *)this + 24) = off_2878E80;
  *((_QWORD *)this + 11) = &off_28753A8;
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    operator delete(*((void **)this + 21));
  std::streambuf::~streambuf((char *)this + 88);
  std::istream::~istream((char *)this + 72, off_2878E98);
  std::ios::~ios((char *)this + 192);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)this + 6));
  RBX::Soundscape::SoundServiceClient::~SoundServiceClient((RBX::Soundscape::SoundServiceClient *)this);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x13580c0 | Name: _ZN3RBX11VideoStream6isOpenEv
bool __fastcall RBX::VideoStream::isOpen(RBX::VideoStream *this)
{
  return *((_QWORD *)this + 47) != 0;
}


// Address: 0x13580d0 | Name: _ZN3RBX11VideoStream5closeEv
int __fastcall RBX::VideoStream::close(RBX::VideoStream *this)
{
  RBX::RVideo::RVFrame *v1; // rax
  double v2; // xmm1_8
  RBX::RVideo::RVFrame **v4; // rbx
  RBX::RVideo::RVFrame **v5; // rbp
  int v6; // r14d
  void **v7; // rdi
  int result; // eax
  RBX::RVideo::RVFrame *v9; // [rsp+0h] [rbp-28h] BYREF

  v9 = v1;
  if ( byte_2A1B984 )
  {
    FLog::FastLog(byte_2A1B984, "VideoStream::close", 0);
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::flushRenderBuffers", 0);
  }
  *((_QWORD *)this + 58) = 0;
  v4 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
  v5 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 60);
  if ( v4 != v5 )
  {
    do
    {
      v9 = *v4;
      RBX::RVideo::rv_frame_free(&v9);
      ++v4;
    }
    while ( v5 != v4 );
    v4 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
  }
  *((_QWORD *)this + 60) = v4;
  if ( *((_QWORD *)this + 66) )
  {
    RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)this + 66);
    *((_QWORD *)this + 66) = 0;
  }
  v6 = RBX::VideoStream::closeCodecs(this);
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::closeContext", 0);
  if ( *((_QWORD *)this + 47) )
  {
    RBX::RVideo::rvformat_close_input((RBX::RVideo::RVFormatContext **)this + 47);
    *((_QWORD *)this + 47) = 0;
  }
  v7 = (void **)*((_QWORD *)this + 46);
  if ( v7 )
  {
    if ( *v7 )
    {
      RBX::RVideo::rv_free(*v7);
      v7 = (void **)*((_QWORD *)this + 46);
      *v7 = 0;
    }
    RBX::RVideo::rv_free(v7);
    *((_QWORD *)this + 46) = 0;
  }
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
  {
    **((_BYTE **)this + 6) = 0;
    *((_QWORD *)this + 5) = 0;
  }
  else
  {
    *((_WORD *)this + 16) = 0;
  }
  result = RBX::VideoStream::setTimePosition(this, v2);
  *((_BYTE *)this + 522) = 0;
  *((_BYTE *)this + 360) = 0;
  *((_QWORD *)this + 64) = 0;
  if ( v6 )
    return v6;
  return result;
}


// Address: 0x1358260 | Name: _ZN3RBX11VideoStream23terminateVideoLibrariesEv
int __cdecl RBX::VideoStream::terminateVideoLibraries()
{
  int v0; // eax

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::terminateVideoLibraries", 0);
  v0 = dword_2A1BA2C;
  if ( dword_2A1BA2C )
  {
    --dword_2A1BA2C;
    if ( v0 == 1 && stru_2B0E808.value && RBX::RVideo::rv_debug_memory_num_allocations() )
      RBX::RVideo::rv_debug_memory_dump();
  }
  return 0;
}


// Address: 0x13582b0 | Name: _ZN3RBX11VideoStreamD0Ev
void __fastcall RBX::VideoStream::~VideoStream(RBX::VideoStream *this)
{
  RBX::VideoStream::~VideoStream(this);
  operator delete(this);
}


// Address: 0x13582d0 | Name: _ZN3RBX11VideoStream4openERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIS8_EE
int __fastcall RBX::VideoStream::open(
        RBX::VideoStream *this,
        const std::string *videoUrl,
        boost::shared_ptr<const std::string > videoData,
        size_t a4,
        const void *a5)
{
  __int64 *px; // r14
  __int64 v6; // rax
  boost::detail::sp_if_not_array<std::string >::type v7; // rax
  volatile signed __int32 *v8; // r15
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  __int128 v12; // [rsp+0h] [rbp-38h]

  px = (__int64 *)videoData.px;
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::open(const std::string& videoUrl, shared_ptr<const std::string> data)", 0);
  std::string::operator=((soap *)((char *)this + 32), (int)videoUrl, (int)videoData.px, videoData.pn.pi_, a4, a5);
  v6 = *px;
  if ( !*px )
  {
    v7 = boost::make_shared<std::string>();
    v8 = (volatile signed __int32 *)px[1];
    *(_OWORD *)px = v12;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
          v8,
          videoUrl,
          v7.pn.pi_);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    v6 = *px;
  }
  v9 = px[1];
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
  *((_QWORD *)this + 7) = v6;
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = v9;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  std::stringbuf::str((RBX::VideoStream *)((char *)this + 88), *((const std::stringbuf::string_type **)this + 7));
  return RBX::VideoStream::open(this);
}


// Address: 0x1358400 | Name: _ZN3RBX11VideoStream4openEv
int __fastcall RBX::VideoStream::open(RBX::VideoStream *this)
{
  double v1; // xmm1_8
  int v3; // ebp
  int v4; // eax
  int v5; // eax
  void **v6; // rdi

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::open", 0);
  v3 = RBX::VideoStream::openContext(this);
  if ( !v3 )
  {
    v4 = RBX::VideoStream::openCodecs(this);
    if ( v4 )
    {
      v3 = v4;
    }
    else
    {
      *((_QWORD *)this + 64) = 0;
      v5 = RBX::VideoStream::setTimePosition(this, v1);
      if ( !v5 )
        return 0;
      v3 = v5;
      RBX::VideoStream::closeCodecs(this);
    }
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::closeContext", 0);
    if ( *((_QWORD *)this + 47) )
    {
      RBX::RVideo::rvformat_close_input((RBX::RVideo::RVFormatContext **)this + 47);
      *((_QWORD *)this + 47) = 0;
    }
    v6 = (void **)*((_QWORD *)this + 46);
    if ( v6 )
    {
      if ( *v6 )
      {
        RBX::RVideo::rv_free(*v6);
        v6 = (void **)*((_QWORD *)this + 46);
        *v6 = 0;
      }
      RBX::RVideo::rv_free(v6);
      *((_QWORD *)this + 46) = 0;
    }
  }
  return v3;
}


// Address: 0x13584f0 | Name: _ZN3RBX11VideoStream4openERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKcm
int __fastcall RBX::VideoStream::open(
        RBX::VideoStream *this,
        const std::string *videoUrl,
        const char *videoData,
        size_t videoDataSize)
{
  size_t v4; // r8
  const void *v5; // r9
  boost::detail::sp_if_not_array<const std::string >::type v8; // rax
  volatile signed __int32 *v9; // rbx
  __int128 v11; // [rsp+0h] [rbp-48h]
  unsigned __int64 args; // [rsp+18h] [rbp-30h] BYREF
  char *v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v13[0] = (char *)videoData;
  args = videoDataSize;
  if ( byte_2A1B984 )
    FLog::FastLog(
      byte_2A1B984,
      "VideoStream::open(const std::string& videoUrl, const char* videoData, size_t videoDataSize)",
      0);
  std::string::operator=((soap *)((char *)this + 32), (int)videoUrl, (int)videoData, (void *)videoDataSize, v4, v5);
  if ( videoData && videoDataSize )
  {
    v8 = boost::make_shared<std::string const,char const*&,unsigned long &>((const char **)v13, &args);
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 8);
    *(_OWORD *)((char *)this + 56) = v11;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char **, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
          v9,
          v13,
          v8.pn.pi_);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    std::stringbuf::str((RBX::VideoStream *)((char *)this + 88), *((const std::stringbuf::string_type **)this + 7));
  }
  return RBX::VideoStream::open(this);
}


// Address: 0x13585f0 | Name: _ZN3RBX11VideoStream18flushRenderBuffersEv
void __fastcall RBX::VideoStream::flushRenderBuffers(RBX::VideoStream *this)
{
  RBX::RVideo::RVFrame *v1; // rax
  RBX::RVideo::RVFrame **v2; // rbx
  RBX::RVideo::RVFrame **v3; // r12
  RBX::RVideo::RVFrame *v4; // [rsp+0h] [rbp-28h] BYREF

  v4 = v1;
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::flushRenderBuffers", 0);
  *((_QWORD *)this + 58) = 0;
  v2 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
  v3 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 60);
  if ( v2 != v3 )
  {
    do
    {
      v4 = *v2;
      RBX::RVideo::rv_frame_free(&v4);
      ++v2;
    }
    while ( v3 != v2 );
    v2 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
  }
  *((_QWORD *)this + 60) = v2;
  if ( *((_QWORD *)this + 66) )
  {
    RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)this + 66);
    *((_QWORD *)this + 66) = 0;
  }
}


// Address: 0x13586a0 | Name: _ZN3RBX11VideoStream11closeCodecsEv
int __fastcall RBX::VideoStream::closeCodecs(RBX::VideoStream *this)
{
  RBX::RVideo::RvScaleContext *v2; // rdi
  int v3; // r15d
  int v4; // ebp

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::closeCodecs", 0);
  RBX::VideoStream::stopAudioRendering(this);
  v2 = (RBX::RVideo::RvScaleContext *)*((_QWORD *)this + 73);
  if ( v2 )
  {
    RBX::RVideo::rvs_freeContext(v2);
    *((_QWORD *)this + 73) = 0;
  }
  v3 = RBX::RVideo::rvcodec_close(*((RBX::RVideo::RVCodecContext **)this + 49));
  RBX::RVideo::rvcodec_free_context((RBX::RVideo::RVCodecContext **)this + 49);
  *((_QWORD *)this + 49) = 0;
  v4 = RBX::RVideo::rvcodec_close(*((RBX::RVideo::RVCodecContext **)this + 50));
  RBX::RVideo::rvcodec_free_context((RBX::RVideo::RVCodecContext **)this + 50);
  *((_QWORD *)this + 50) = 0;
  if ( v3 )
    v4 = v3;
  *((_QWORD *)this + 51) = -1;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_OWORD *)this + 26) = 0;
  return v4;
}


// Address: 0x1358770 | Name: _ZN3RBX11VideoStream12closeContextEv
void __fastcall RBX::VideoStream::closeContext(RBX::VideoStream *this)
{
  void **v2; // rdi

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::closeContext", 0);
  if ( *((_QWORD *)this + 47) )
  {
    RBX::RVideo::rvformat_close_input((RBX::RVideo::RVFormatContext **)this + 47);
    *((_QWORD *)this + 47) = 0;
  }
  v2 = (void **)*((_QWORD *)this + 46);
  if ( v2 )
  {
    if ( *v2 )
    {
      RBX::RVideo::rv_free(*v2);
      v2 = (void **)*((_QWORD *)this + 46);
      *v2 = 0;
    }
    RBX::RVideo::rv_free(v2);
    *((_QWORD *)this + 46) = 0;
  }
}


// Address: 0x1358800 | Name: _ZN3RBX11VideoStream15setTimePositionEd
__int64 __fastcall RBX::VideoStream::setTimePosition(RBX::VideoStream *this, double a2, double value)
{
  __int64 v4; // rcx
  unsigned int v5; // r14d
  __int64 v6; // rsi
  RBX::RVideo::RVFormatContext *v7; // rdi
  RBX::RVideo::RVStream *v8; // rcx
  unsigned int v9; // ebp
  __int64 v10; // rsi
  RBX::RVideo::RVFormatContext *v11; // rdi
  RBX::RVideo::RVStream *v12; // rcx
  RBX::RVideo::RVCodecContext *v13; // rdi
  RBX::RVideo::RVCodecContext *v14; // rdi
  RBX::RVideo::RVFrame **v15; // rbx
  RBX::RVideo::RVFrame **v16; // rbp
  RBX::RVideo::RVFrame *frame; // [rsp+8h] [rbp-30h] BYREF

  v4 = (unsigned int)(int)(fmin(*((double *)this + 53), fmax(0.0, a2)) * 1000.0);
  *((_QWORD *)this + 63) = v4;
  *((_QWORD *)this + 62) = v4 * *((int *)this + 104) / 1000;
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::setTimePosition %i", (const void *)(int)v4);
  v5 = 0;
  if ( *((_QWORD *)this + 47) )
  {
    std::mutex::lock(&stru_2A1BA30);
    v6 = *((int *)this + 102);
    if ( v6 == -1 || !*((_QWORD *)this + 49) )
    {
      v10 = *((int *)this + 103);
      if ( v10 != -1 )
      {
        if ( *((_QWORD *)this + 50) )
        {
          v11 = (RBX::RVideo::RVFormatContext *)*((_QWORD *)this + 47);
          v12 = v11->streams[v10];
          v9 = RBX::RVideo::rvformat_seek_file(
                 v11,
                 v10,
                 0,
                 v12->time_base.den * *((_QWORD *)this + 63) / (1000LL * v12->time_base.num),
                 v12->time_base.den * (*((_QWORD *)this + 63) + dword_2A1B918) / (1000LL * v12->time_base.num),
                 0);
          if ( v9 )
          {
            if ( byte_2A1B97C )
              FLog::FastLog(byte_2A1B97C, "Failed to seek in audio stream", 0);
            goto LABEL_14;
          }
        }
      }
    }
    else
    {
      v7 = (RBX::RVideo::RVFormatContext *)*((_QWORD *)this + 47);
      v8 = v7->streams[v6];
      v9 = RBX::RVideo::rvformat_seek_file(
             v7,
             v6,
             0,
             v8->time_base.den * *((_QWORD *)this + 63) / (1000LL * v8->time_base.num),
             v8->time_base.den * (*((_QWORD *)this + 63) + dword_2A1B918) / (1000LL * v8->time_base.num),
             0);
      if ( v9 )
      {
        if ( byte_2A1B97C )
          FLog::FastLog(byte_2A1B97C, "Failed to seek in video stream", 0);
LABEL_14:
        std::mutex::unlock(&stru_2A1BA30);
        return v9;
      }
    }
    v13 = (RBX::RVideo::RVCodecContext *)*((_QWORD *)this + 50);
    if ( v13 )
      RBX::RVideo::rvcodec_flush_buffers(v13);
    v14 = (RBX::RVideo::RVCodecContext *)*((_QWORD *)this + 49);
    if ( v14 )
      RBX::RVideo::rvcodec_flush_buffers(v14);
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::flushRenderBuffers", 0);
    *((_QWORD *)this + 58) = 0;
    v15 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
    v16 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 60);
    if ( v15 != v16 )
    {
      do
      {
        frame = *v15;
        RBX::RVideo::rv_frame_free(&frame);
        ++v15;
      }
      while ( v16 != v15 );
      v15 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
    }
    *((_QWORD *)this + 60) = v15;
    if ( *((_QWORD *)this + 66) )
    {
      RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)this + 66);
      *((_QWORD *)this + 66) = 0;
    }
    *((_BYTE *)this + 522) = 1;
    *((_WORD *)this + 260) = 1;
    *((_BYTE *)this + 384) = 0;
    *((_WORD *)this + 216) = 0;
    *((_BYTE *)this + 434) = 0;
    *((_WORD *)this + 268) = 0;
    *((_BYTE *)this + 538) = 0;
    std::mutex::unlock(&stru_2A1BA30);
  }
  return v5;
}


// Address: 0x1358b10 | Name: _ZNK3RBX11VideoStream6getUrlEv
RBX::VideoStream *__fastcall RBX::VideoStream::getUrl(RBX::VideoStream *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 32);
  return this;
}


// Address: 0x1358b30 | Name: _ZNK3RBX11VideoStream19getNativeResolutionEPiS1_
void __fastcall RBX::VideoStream::getNativeResolution(const RBX::VideoStream *this, int *_width, int *_height)
{
  *_width = *((_DWORD *)this + 86);
  *_height = *((_DWORD *)this + 87);
}


// Address: 0x1358b50 | Name: _ZN3RBX11VideoStream13setResolutionEii
void __fastcall RBX::VideoStream::setResolution(RBX::VideoStream *this, int _width, int _height)
{
  *((_DWORD *)this + 88) = _width;
  *((_DWORD *)this + 89) = _height;
}


// Address: 0x1358b60 | Name: _ZNK3RBX11VideoStream13getResolutionEPiS1_
void __fastcall RBX::VideoStream::getResolution(const RBX::VideoStream *this, int *_width, int *_height)
{
  *_width = *((_DWORD *)this + 88);
  *_height = *((_DWORD *)this + 89);
}


// Address: 0x1358b80 | Name: _ZNK3RBX11VideoStream10getPlayingEv
bool __fastcall RBX::VideoStream::getPlaying(const RBX::VideoStream *this)
{
  return *((_BYTE *)this + 360);
}


// Address: 0x1358b90 | Name: _ZN3RBX11VideoStream10setPlayingEb
void __fastcall RBX::VideoStream::setPlaying(RBX::VideoStream *this, bool _playing)
{
  *((_BYTE *)this + 360) = _playing;
}


// Address: 0x1358ba0 | Name: _ZNK3RBX11VideoStream13getTimeLengthEv
double __fastcall RBX::VideoStream::getTimeLength(const RBX::VideoStream *this)
{
  return *((double *)this + 53);
}


// Address: 0x1358bb0 | Name: _ZNK3RBX11VideoStream15getTimePositionEv
double __fastcall RBX::VideoStream::getTimePosition(const RBX::VideoStream *this)
{
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::getTimePosition %i", (const void *)*((int *)this + 126));
  return (double)(int)*((_QWORD *)this + 63) / 1000.0;
}


// Address: 0x1358bf0 | Name: _ZNK3RBX11VideoStream8hasVideoEv
bool __fastcall RBX::VideoStream::hasVideo(const RBX::VideoStream *this)
{
  return *((_DWORD *)this + 102) != -1 && *((_QWORD *)this + 49) != 0;
}


// Address: 0x1358c10 | Name: _ZNK3RBX11VideoStream8hasAudioEv
bool __fastcall RBX::VideoStream::hasAudio(const RBX::VideoStream *this)
{
  return *((_DWORD *)this + 103) != -1 && *((_QWORD *)this + 50) != 0;
}


// Address: 0x1358c30 | Name: _ZNK3RBX11VideoStream9getVolumeEv
float __fastcall RBX::VideoStream::getVolume(const RBX::VideoStream *this)
{
  return *((float *)this + 141);
}


// Address: 0x1358c40 | Name: _ZN3RBX11VideoStream9setVolumeEf
void __fastcall RBX::VideoStream::setVolume(RBX::VideoStream *this, float a2, float value)
{
  float v3; // xmm1_4
  FMOD::ChannelControl *v4; // rdi

  v3 = *((float *)this + 141);
  if ( v3 != a2 )
  {
    *((float *)this + 141) = a2;
    v4 = (FMOD::ChannelControl *)*((_QWORD *)this + 69);
    if ( v4 )
      FMOD::ChannelControl::setVolume(v4, v3);
  }
}


// Address: 0x1358c70 | Name: _ZN3RBX11VideoStream12getAudioIs3DEv
bool __fastcall RBX::VideoStream::getAudioIs3D(RBX::VideoStream *this)
{
  return *((_BYTE *)this + 568);
}


// Address: 0x1358c80 | Name: _ZN3RBX11VideoStream12setAudioIs3DEb
void __fastcall RBX::VideoStream::setAudioIs3D(RBX::VideoStream *this, bool value)
{
  FMOD::ChannelControl *v2; // r14

  if ( *((_BYTE *)this + 568) != value )
  {
    *((_BYTE *)this + 568) = value;
    v2 = (FMOD::ChannelControl *)*((_QWORD *)this + 69);
    if ( v2 )
    {
      if ( byte_2A1B984 )
      {
        FLog::FastLog(byte_2A1B984, "VideoStream::getModeForFMOD", 0);
        value = *((_BYTE *)this + 568);
      }
      FMOD::ChannelControl::setMode(v2, 8 * value + 1048586);
    }
  }
}


// Address: 0x1358cf0 | Name: _ZNK3RBX11VideoStream14getModeForFMODEv
unsigned int __fastcall RBX::VideoStream::getModeForFMOD(const RBX::VideoStream *this)
{
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::getModeForFMOD", 0);
  return 8 * *((unsigned __int8 *)this + 568) + 1048586;
}


// Address: 0x1358d20 | Name: _ZN3RBX11VideoStream13get3DPositionEv
RBX::Vector3 __fastcall RBX::VideoStream::get3DPosition(RBX::VideoStream *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)((char *)this + 572);
  result.z = *((float *)this + 145);
  return result;
}


// Address: 0x1358d40 | Name: _ZN3RBX11VideoStream13set3DPositionEN3G3D7Vector3E
void __fastcall RBX::VideoStream::set3DPosition(RBX::VideoStream *this, __m128 a2, float a3, RBX::Vector3 value)
{
  G3D::Vector3 v4; // [rsp+0h] [rbp-38h] BYREF
  FMOD_VECTOR vel; // [rsp+10h] [rbp-28h] BYREF
  FMOD_VECTOR dst; // [rsp+20h] [rbp-18h] BYREF

  _mm_storel_ps((double *)((char *)this + 572), a2);
  *((float *)this + 145) = a3;
  if ( *((_QWORD *)this + 69) )
  {
    _mm_storel_ps((double *)&v4.x, (__m128)0LL);
    v4.z = 0.0;
    if ( RBX::Soundscape::convertG3dVectorToFmodVector((const G3D::Vector3 *)((char *)this + 572), &dst)
      && RBX::Soundscape::convertG3dVectorToFmodVector(&v4, &vel) )
    {
      FMOD::ChannelControl::set3DAttributes(*((FMOD::ChannelControl *const *)this + 69), &dst, &vel);
    }
  }
}


// Address: 0x1358dc0 | Name: _ZN3RBX11VideoStream16isAudioRenderingEv
bool __fastcall RBX::VideoStream::isAudioRendering(RBX::VideoStream *this)
{
  return *((_BYTE *)this + 539);
}


// Address: 0x1358dd0 | Name: _ZN3RBX11VideoStream19startAudioRenderingEv
int __fastcall RBX::VideoStream::startAudioRendering(RBX::VideoStream *this)
{
  float v1; // xmm1_4
  int result; // eax
  RBX::Soundscape::SoundService *SoundService; // r15
  _DWORD *v5; // rax
  int v6; // r14d
  int v7; // r12d
  int v8; // ebp
  FMOD_SOUND_FORMAT_0 v9; // ebp
  FMOD::System *v10; // r13
  volatile signed __int32 *v11; // r14
  int v12; // r12d
  FMOD::ChannelControl *const *v13; // r12
  FMOD::ChannelControl *v14; // rdi
  FMOD::ChannelControl *v15; // r13
  FMOD::ChannelControl *v16; // rdi
  G3D::Vector3 src; // [rsp+8h] [rbp-140h] BYREF
  FMOD_VECTOR vel; // [rsp+18h] [rbp-130h] BYREF
  FMOD_VECTOR dst; // [rsp+28h] [rbp-120h] BYREF
  FMOD_CREATESOUNDEXINFO_1 exinfo; // [rsp+38h] [rbp-110h] BYREF

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::startAudioRendering", 0);
  result = 0;
  if ( *((_DWORD *)this + 103) != -1 && *((_QWORD *)this + 50) && !*((_BYTE *)this + 539) )
  {
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::createAudioThread", 0);
    SoundService = RBX::Soundscape::SoundServiceClient::getSoundService((const RBX::Soundscape::SoundServiceClient *)this);
    if ( !stru_2A1B9D0.value )
      *((_BYTE *)this + 560) = 0;
    v5 = (_DWORD *)*((_QWORD *)this + 50);
    if ( !v5 )
      return 0;
    *((_BYTE *)this + 539) = 1;
    v6 = v5[12];
    v7 = v5[13];
    v8 = v5[14];
    *((_QWORD *)this + 62) = *((_QWORD *)this + 63) * *((int *)this + 104) / 1000LL;
    if ( !SoundService || !RBX::Soundscape::SoundService::enabled(SoundService) )
      return 0;
    v9 = v8 | 2;
    memset(&exinfo.fileoffset, 0, 216);
    exinfo.cbsize = 224;
    exinfo.decodebuffersize = 60 * v6 / 1000;
    exinfo.length = v6 * *((_DWORD *)this + 105);
    exinfo.numchannels = v7;
    exinfo.defaultfrequency = v6;
    if ( v9 != FMOD_SOUND_FORMAT::FMOD_SOUND_FORMAT_PCM16_0 )
    {
      if ( v9 != FMOD_SOUND_FORMAT::FMOD_SOUND_FORMAT_PCM24_0 )
        goto LABEL_17;
      v9 = FMOD_SOUND_FORMAT::FMOD_SOUND_FORMAT_PCMFLOAT_0;
    }
    exinfo.format = v9;
LABEL_17:
    exinfo.pcmreadcallback = (FMOD_SOUND_PCMREAD_CALLBACK_0)RBX::fmodReadCallback;
    exinfo.pcmsetposcallback = (FMOD_SOUND_PCMSETPOS_CALLBACK_0)RBX::fmodSeekCallback;
    exinfo.userdata = this;
    v10 = (FMOD::System *)*((_QWORD *)SoundService + 21);
    v11 = (volatile signed __int32 *)*((_QWORD *)SoundService + 22);
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::getModeForFMOD", 0);
    v12 = 0;
    if ( FMOD::System::createStream(
           v10,
           0,
           8 * *((unsigned __int8 *)this + 568) + 1049610,
           &exinfo,
           (FMOD::Sound **)this + 68) == FMOD_RESULT::FMOD_OK_0 )
    {
      v13 = (FMOD::ChannelControl *const *)((char *)this + 552);
      if ( FMOD::System::playSound(v10, *((FMOD::Sound **)this + 68), 0, 1, (FMOD::Channel **)this + 69)
        || (v14 = *v13) == 0 )
      {
        v12 = 1;
        if ( byte_2A1B97C )
          FLog::FastLog(byte_2A1B97C, "Failed to allocate audio channel", 0);
      }
      else
      {
        if ( !stru_2A1B9D0.value )
          *((_BYTE *)this + 561) = 0;
        FMOD::Channel::setPosition((FMOD::Channel *const)v14, 0, 1u);
        FMOD::ChannelControl::setVolume(*((FMOD::ChannelControl *const *)this + 69), v1);
        v15 = *v13;
        if ( byte_2A1B984 )
          FLog::FastLog(byte_2A1B984, "VideoStream::getModeForFMOD", 0);
        FMOD::ChannelControl::setMode(v15, 8 * *((unsigned __int8 *)this + 568) + 1048586);
        v16 = *v13;
        if ( *v13 )
        {
          _mm_storel_ps((double *)&src.x, (__m128)0LL);
          src.z = 0.0;
          if ( RBX::Soundscape::convertG3dVectorToFmodVector((const G3D::Vector3 *)((char *)this + 572), &dst)
            && RBX::Soundscape::convertG3dVectorToFmodVector(&src, &vel) )
          {
            FMOD::ChannelControl::set3DAttributes(*v13, &dst, &vel);
          }
          v16 = *v13;
        }
        FMOD::ChannelControl::setPaused(v16, 0);
        FMOD::Channel::setChannelGroup(*(FMOD::Channel *const *)v13, *((FMOD::ChannelGroup **)SoundService + 51));
        if ( !byte_2A1B97C )
        {
          v12 = 0;
          if ( !v11 )
            goto LABEL_26;
          goto LABEL_23;
        }
        v12 = 0;
        FLog::FastLog(byte_2A1B97C, "videoStream=%p sound=%p created", this, *((const void **)this + 68), 0);
      }
    }
    if ( !v11 )
      goto LABEL_26;
LABEL_23:
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
LABEL_26:
    result = -2147483644;
    if ( v12 )
      return result;
    return 0;
  }
  return result;
}


// Address: 0x1359210 | Name: _ZN3RBXL16fmodReadCallbackEP10FMOD_SOUNDPvj
FMOD_RESULT __fastcall RBX::fmodReadCallback(FMOD_SOUND *fsound, void *data, unsigned int datalen)
{
  void *arg0; // [rsp+0h] [rbp-28h] BYREF

  arg0 = 0;
  if ( FMOD::Sound::getUserData((FMOD::Sound *const)fsound, &arg0) || !arg0 )
  {
    memset(data, 0, datalen);
  }
  else
  {
    if ( byte_2A1B97C )
      FLog::FastLog(byte_2A1B97C, "videoStream=%p", arg0);
    std::mutex::lock(&stru_2A1BA30);
    RBX::VideoStream::doRenderAudio((RBX::VideoStream *)arg0, data, datalen);
    std::mutex::unlock(&stru_2A1BA30);
  }
  return FMOD_RESULT::FMOD_OK;
}


// Address: 0x13592f0 | Name: _ZN3RBXL16fmodSeekCallbackEP10FMOD_SOUNDijj
FMOD_RESULT __fastcall RBX::fmodSeekCallback(
        FMOD_SOUND *fsound,
        int subsound,
        unsigned int position,
        FMOD_TIMEUNIT postype)
{
  return FMOD_RESULT::FMOD_OK;
}


// Address: 0x1359300 | Name: _ZN3RBX11VideoStream18stopAudioRenderingEv
void __fastcall RBX::VideoStream::stopAudioRendering(RBX::VideoStream *this)
{
  __int64 v1; // rax
  FMOD::Sound *const *v2; // r14
  FMOD::Sound *v3; // rcx
  __int64 v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = v1;
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::stopAudioRendering", 0);
  v2 = (FMOD::Sound *const *)((char *)this + 544);
  if ( byte_2A1B97C )
    FLog::FastLog(byte_2A1B97C, "videoStream=%p sound=%p stopping", this, *((const void **)this + 68), 0);
  v3 = *v2;
  if ( *v2 )
  {
    if ( stru_2A1B9D0.value )
    {
      FMOD::Sound::setUserData(*v2, 0);
    }
    else
    {
      *((_BYTE *)this + 560) = 1;
      while ( !*((_BYTE *)this + 561) )
      {
        v4[0] = 5000000;
        std::this_thread::sleep_for(v4);
      }
      *((_BYTE *)this + 560) = 0;
    }
    FMOD::ChannelControl::stop(*((FMOD::ChannelControl *const *)this + 69));
    *((_QWORD *)this + 69) = 0;
    FMOD::Sound::release(*((FMOD::Sound *const *)this + 68));
    *((_QWORD *)this + 68) = 0;
    v3 = 0;
  }
  *((_BYTE *)this + 539) = 0;
  if ( byte_2A1B97C )
    FLog::FastLog(byte_2A1B97C, "videoStream=%p sound=%p stopped", this, v3, 0);
}


// Address: 0x1359400 | Name: _ZN3RBX11VideoStream8readDataEv
int __fastcall RBX::VideoStream::readData(RBX::VideoStream *this)
{
  RBX::RVideo::RVFrame *v2; // rax
  RBX::RVideo::RVFrame *v3; // rbp
  int v4; // eax
  int v5; // r14d
  int v6; // eax
  FLog::Channel v7; // bp
  const char *v8; // rdx
  RBX::RVideo::RVFrame *v9; // rax
  RBX::RVideo::RVFrame *v10; // rbp
  int v11; // eax
  RBX::RVideo::RVCodecContext *v12; // rdi
  RBX::RVideo::RVCodecContext *v13; // rdi
  FLog::Channel v14; // di
  const char *v15; // rsi
  FLog::Channel v16; // bp
  const char *v17; // rdx
  int Audio; // eax
  char v19; // al
  __int64 v21; // rcx
  const void *v22; // r9
  int64_t v23; // rbp
  RBX::RVideo::RVCodecContext *v24; // rdi
  RBX::RVideo::RVCodecContext *v25; // rdi
  int v26; // eax
  int v27; // eax
  char v28; // [rsp+10h] [rbp-58h] BYREF
  char sarg[15]; // [rsp+11h] [rbp-57h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::RVideo::RVPacket pkt; // [rsp+28h] [rbp-40h] BYREF

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::readData", 0);
  if ( *((_BYTE *)this + 384) )
    goto LABEL_4;
  v6 = RBX::RVideo::rv_read_frame(*((RBX::RVideo::RVFormatContext **)this + 47), &pkt);
  if ( v6 == -2147483646 )
    goto LABEL_4;
  if ( v6 )
  {
    *((_BYTE *)this + 384) = 1;
    v12 = (RBX::RVideo::RVCodecContext *)*((_QWORD *)this + 50);
    if ( v12 )
      RBX::RVideo::rvcodec_send_packet(v12, 0);
    v13 = (RBX::RVideo::RVCodecContext *)*((_QWORD *)this + 49);
    if ( v13 )
    {
      RBX::RVideo::rvcodec_send_packet(v13, 0);
      if ( !*((_QWORD *)this + 50) )
        goto LABEL_6;
      goto LABEL_5;
    }
LABEL_4:
    if ( !*((_QWORD *)this + 50) )
      goto LABEL_6;
    goto LABEL_5;
  }
  v7 = byte_2A1B994;
  if ( byte_2A1B994 )
  {
    RBX::VideoStream::debugStrPacket((RBX::VideoStream *)&v28, (const RBX::RVideo::RVPacket *)this);
    if ( (v28 & 1) != 0 )
      v8 = (const char *)ptr;
    else
      v8 = sarg;
    FLog::FastLogS(v7, "%s", v8);
    if ( (v28 & 1) != 0 )
      operator delete(ptr);
    v16 = byte_2A1B994;
    if ( byte_2A1B994 )
    {
      RBX::VideoStream::debugStrBufferLevels((RBX::VideoStream *)&v28);
      v17 = (v28 & 1) != 0 ? (const char *)ptr : sarg;
      FLog::FastLogS(v16, "%s", v17);
      if ( (v28 & 1) != 0 )
        operator delete(ptr);
    }
  }
  if ( *((_BYTE *)this + 522) )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 47) + 24LL) + 8LL * pkt.stream_index);
    v22 = (const void *)*(int *)(v21 + 8);
    v23 = 1000 * (__int64)v22 * pkt.pts / *(int *)(v21 + 12);
    if ( byte_2A1B984 )
      FLog::FastLog(
        byte_2A1B984,
        "VideoStream::readData seeking %i, timePositionMs %i, packetTimePositionMs %i, timeBase = %i/%i",
        (const void *)*((unsigned __int8 *)this + 522),
        (const void *)*((int *)this + 126),
        (const void *)(int)v23,
        v22,
        (const void *)*(int *)(v21 + 12));
    if ( v23 >= *((_QWORD *)this + 63) )
    {
      *((_QWORD *)this + 63) = v23;
      *((_QWORD *)this + 62) = *((int *)this + 104) * v23 / 1000;
      *((_BYTE *)this + 522) = 0;
    }
  }
  if ( byte_2A1B984 )
    FLog::FastLog(
      byte_2A1B984,
      "VideoStream::readData seeking %i, timePositionMs %i, pkt.pts %i",
      (const void *)*((unsigned __int8 *)this + 522),
      (const void *)*((int *)this + 126),
      (const void *)SLODWORD(pkt.pts));
  if ( pkt.stream_index == *((_DWORD *)this + 103)
    && (v24 = (RBX::RVideo::RVCodecContext *)*((_QWORD *)this + 50)) != 0
    && !*((_BYTE *)this + 522) )
  {
    v27 = RBX::RVideo::rvcodec_send_packet(v24, &pkt);
    if ( v27 )
    {
      v5 = v27;
      if ( v27 != -2147483646 )
      {
        if ( v27 != -2147483647 )
        {
          RBX::RVideo::rv_packet_unref(&pkt);
          goto LABEL_43;
        }
        *((_BYTE *)this + 432) = 1;
      }
    }
  }
  else if ( pkt.stream_index == *((_DWORD *)this + 102) )
  {
    v25 = (RBX::RVideo::RVCodecContext *)*((_QWORD *)this + 49);
    if ( v25 )
    {
      v26 = RBX::RVideo::rvcodec_send_packet(v25, &pkt);
      if ( v26 )
      {
        v5 = v26;
        if ( v26 != -2147483646 )
        {
          if ( v26 != -2147483647 )
          {
            RBX::RVideo::rv_packet_unref(&pkt);
LABEL_79:
            if ( !byte_2A1B97C )
              return v5;
            v14 = byte_2A1B97C;
            v15 = "VideoService: failure decoding video";
            goto LABEL_81;
          }
          *((_BYTE *)this + 433) = 1;
        }
      }
    }
  }
  RBX::RVideo::rv_packet_unref(&pkt);
  if ( !*((_QWORD *)this + 50) )
  {
LABEL_6:
    if ( !*((_QWORD *)this + 49) )
      goto LABEL_47;
    goto LABEL_7;
  }
LABEL_5:
  if ( *((_BYTE *)this + 432) )
    goto LABEL_6;
  v9 = RBX::RVideo::rv_frame_alloc();
  pkt.pts = (int64_t)v9;
  if ( !v9 )
  {
    v5 = -2147483644;
    if ( !byte_2A1B97C )
      return v5;
    v14 = byte_2A1B97C;
    v15 = "VideoService: alloc failure during decoding audio";
    goto LABEL_81;
  }
  v10 = v9;
  v11 = RBX::RVideo::rvcodec_receive_frame(*((RBX::RVideo::RVCodecContext **)this + 50), v9);
  if ( v11 )
  {
    v5 = v11;
    if ( v11 == -2147483646 )
      goto LABEL_40;
    if ( v11 == -2147483647 )
    {
      *((_BYTE *)this + 432) = 1;
      goto LABEL_40;
    }
    RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)&pkt);
LABEL_43:
    if ( !byte_2A1B97C )
      return v5;
    v14 = byte_2A1B97C;
    v15 = "VideoService: failure decoding audio";
    goto LABEL_81;
  }
  Audio = RBX::VideoStream::onReadAudio(this, v10);
  if ( Audio )
  {
    v5 = Audio;
    RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)&pkt);
    return v5;
  }
LABEL_40:
  RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)&pkt);
  if ( !*((_QWORD *)this + 49) )
    goto LABEL_47;
LABEL_7:
  if ( !*((_BYTE *)this + 433) )
  {
    v2 = RBX::RVideo::rv_frame_alloc();
    pkt.pts = (int64_t)v2;
    if ( v2 )
    {
      v3 = v2;
      v2->format = -1;
      *(_QWORD *)&v2->width = 0;
      RBX::RVideo::rv_frame_get_buffer(v2, 0);
      v4 = RBX::RVideo::rvcodec_receive_frame(*((RBX::RVideo::RVCodecContext **)this + 49), v3);
      if ( !v4 )
      {
        RBX::VideoStream::onReadVideo(this, v3);
        goto LABEL_46;
      }
      v5 = v4;
      if ( v4 == -2147483646 )
      {
LABEL_46:
        RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)&pkt);
        goto LABEL_47;
      }
      if ( v4 == -2147483647 )
      {
        *((_BYTE *)this + 433) = 1;
        goto LABEL_46;
      }
      RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)&pkt);
      goto LABEL_79;
    }
    v5 = -2147483644;
    if ( !byte_2A1B97C )
      return v5;
    v14 = byte_2A1B97C;
    v15 = "VideoService: alloc failure during decoding video";
LABEL_81:
    FLog::FastLog(v14, v15, 0);
    return v5;
  }
LABEL_47:
  v5 = 0;
  if ( *((_BYTE *)this + 432) )
    v19 = *((_BYTE *)this + 433);
  else
    v19 = 0;
  *((_BYTE *)this + 434) = v19;
  return v5;
}


// Address: 0x1359920 | Name: _ZN3RBX11VideoStream14debugStrPacketERKNS_6RVideo8RVPacketE
RBX::VideoStream *__fastcall RBX::VideoStream::debugStrPacket(RBX::VideoStream *this, const RBX::RVideo::RVPacket *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  char *v4; // rsi
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  char *v12; // rsi
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  char *v16; // rsi
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  char *v20; // rsi
  unsigned __int64 v21; // rdx
  __int128 v23; // [rsp+0h] [rbp-68h] BYREF
  void *v24; // [rsp+10h] [rbp-58h]
  __int128 v25; // [rsp+20h] [rbp-48h] BYREF
  void *v26; // [rsp+30h] [rbp-38h]
  _BYTE v27[16]; // [rsp+40h] [rbp-28h] BYREF
  void *ptr; // [rsp+50h] [rbp-18h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_BYTE *)this = 16;
  strcpy((char *)this + 1, "Packet:\t");
  std::to_string((__int64)v27);
  v2 = std::string::insert(v27, 0, "ptsMs: ");
  v26 = *(void **)(v2 + 16);
  v25 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  v3 = std::string::append(&v25, "\t");
  v24 = *(void **)(v3 + 16);
  v23 = *(_OWORD *)v3;
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  if ( (v23 & 1) != 0 )
  {
    v4 = (char *)v24;
    v5 = *((_QWORD *)&v23 + 1);
  }
  else
  {
    v5 = (unsigned __int64)(unsigned __int8)v23 >> 1;
    v4 = (char *)&v23 + 1;
  }
  std::string::append(this, v4, v5);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v25 & 1) == 0 )
    {
LABEL_6:
      if ( (v27[0] & 1) == 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v26);
  if ( (v27[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  std::to_string((int)v27);
  v6 = std::string::insert(v27, 0, "size: ");
  v26 = *(void **)(v6 + 16);
  v25 = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  v7 = std::string::append(&v25, "\t");
  v24 = *(void **)(v7 + 16);
  v23 = *(_OWORD *)v7;
  *(_OWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0;
  if ( (v23 & 1) != 0 )
  {
    v8 = (char *)v24;
    v9 = *((_QWORD *)&v23 + 1);
  }
  else
  {
    v9 = (unsigned __int64)(unsigned __int8)v23 >> 1;
    v8 = (char *)&v23 + 1;
  }
  std::string::append(this, v8, v9);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v25 & 1) == 0 )
    {
LABEL_16:
      if ( (v27[0] & 1) == 0 )
        goto LABEL_18;
      goto LABEL_17;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_16;
  }
  operator delete(v26);
  if ( (v27[0] & 1) != 0 )
LABEL_17:
    operator delete(ptr);
LABEL_18:
  std::to_string((int)v27);
  v10 = std::string::insert(v27, 0, "stream_index: ");
  v26 = *(void **)(v10 + 16);
  v25 = *(_OWORD *)v10;
  *(_OWORD *)v10 = 0;
  *(_QWORD *)(v10 + 16) = 0;
  v11 = std::string::append(&v25, "\t");
  v24 = *(void **)(v11 + 16);
  v23 = *(_OWORD *)v11;
  *(_OWORD *)v11 = 0;
  *(_QWORD *)(v11 + 16) = 0;
  if ( (v23 & 1) != 0 )
  {
    v12 = (char *)v24;
    v13 = *((_QWORD *)&v23 + 1);
  }
  else
  {
    v13 = (unsigned __int64)(unsigned __int8)v23 >> 1;
    v12 = (char *)&v23 + 1;
  }
  std::string::append(this, v12, v13);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v25 & 1) == 0 )
    {
LABEL_26:
      if ( (v27[0] & 1) == 0 )
        goto LABEL_28;
      goto LABEL_27;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v26);
  if ( (v27[0] & 1) != 0 )
LABEL_27:
    operator delete(ptr);
LABEL_28:
  std::to_string((int)v27);
  v14 = std::string::insert(v27, 0, "flags: ");
  v26 = *(void **)(v14 + 16);
  v25 = *(_OWORD *)v14;
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  v15 = std::string::append(&v25, "\t");
  v24 = *(void **)(v15 + 16);
  v23 = *(_OWORD *)v15;
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  if ( (v23 & 1) != 0 )
  {
    v16 = (char *)v24;
    v17 = *((_QWORD *)&v23 + 1);
  }
  else
  {
    v17 = (unsigned __int64)(unsigned __int8)v23 >> 1;
    v16 = (char *)&v23 + 1;
  }
  std::string::append(this, v16, v17);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v25 & 1) == 0 )
    {
LABEL_36:
      if ( (v27[0] & 1) == 0 )
        goto LABEL_38;
      goto LABEL_37;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_36;
  }
  operator delete(v26);
  if ( (v27[0] & 1) != 0 )
LABEL_37:
    operator delete(ptr);
LABEL_38:
  std::to_string((__int64)v27);
  v18 = std::string::insert(v27, 0, "duration: ");
  v26 = *(void **)(v18 + 16);
  v25 = *(_OWORD *)v18;
  *(_OWORD *)v18 = 0;
  *(_QWORD *)(v18 + 16) = 0;
  v19 = std::string::append(&v25, "\t");
  v24 = *(void **)(v19 + 16);
  v23 = *(_OWORD *)v19;
  *(_OWORD *)v19 = 0;
  *(_QWORD *)(v19 + 16) = 0;
  if ( (v23 & 1) != 0 )
  {
    v20 = (char *)v24;
    v21 = *((_QWORD *)&v23 + 1);
  }
  else
  {
    v21 = (unsigned __int64)(unsigned __int8)v23 >> 1;
    v20 = (char *)&v23 + 1;
  }
  std::string::append(this, v20, v21);
  if ( (v23 & 1) == 0 )
  {
    if ( (v25 & 1) == 0 )
      goto LABEL_46;
LABEL_50:
    operator delete(v26);
    if ( (v27[0] & 1) == 0 )
      return this;
    goto LABEL_47;
  }
  operator delete(v24);
  if ( (v25 & 1) != 0 )
    goto LABEL_50;
LABEL_46:
  if ( (v27[0] & 1) != 0 )
LABEL_47:
    operator delete(ptr);
  return this;
}


// Address: 0x1359ec0 | Name: _ZN3RBX11VideoStream20debugStrBufferLevelsEv
RBX::VideoStream *__fastcall RBX::VideoStream::debugStrBufferLevels(RBX::VideoStream *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  char *v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  __int128 v10; // [rsp+0h] [rbp-68h] BYREF
  void *v11; // [rsp+10h] [rbp-58h]
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  void *v13; // [rsp+30h] [rbp-38h]
  _BYTE v14[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_BYTE *)this = 30;
  strcpy((char *)this + 1, "Buffer levels:\t");
  std::to_string((int)v14);
  v1 = std::string::insert(v14, 0, "bufferedMsAudio: ");
  v13 = *(void **)(v1 + 16);
  v12 = *(_OWORD *)v1;
  *(_OWORD *)v1 = 0;
  *(_QWORD *)(v1 + 16) = 0;
  v2 = std::string::append(&v12, "\t");
  v11 = *(void **)(v2 + 16);
  v10 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  if ( (v10 & 1) != 0 )
  {
    v3 = (char *)v11;
    v4 = *((_QWORD *)&v10 + 1);
  }
  else
  {
    v4 = (unsigned __int64)(unsigned __int8)v10 >> 1;
    v3 = (char *)&v10 + 1;
  }
  std::string::append(this, v3, v4);
  if ( (v10 & 1) != 0 )
  {
    operator delete(v11);
    if ( (v12 & 1) == 0 )
    {
LABEL_6:
      if ( (v14[0] & 1) == 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
  }
  else if ( (v12 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v13);
  if ( (v14[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  std::to_string((int)v14);
  v5 = std::string::insert(v14, 0, "bufferedMsVideo: ");
  v13 = *(void **)(v5 + 16);
  v12 = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  v6 = std::string::append(&v12, "\t");
  v11 = *(void **)(v6 + 16);
  v10 = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  if ( (v10 & 1) != 0 )
  {
    v7 = (char *)v11;
    v8 = *((_QWORD *)&v10 + 1);
  }
  else
  {
    v8 = (unsigned __int64)(unsigned __int8)v10 >> 1;
    v7 = (char *)&v10 + 1;
  }
  std::string::append(this, v7, v8);
  if ( (v10 & 1) == 0 )
  {
    if ( (v12 & 1) == 0 )
      goto LABEL_16;
LABEL_20:
    operator delete(v13);
    if ( (v14[0] & 1) == 0 )
      return this;
    goto LABEL_17;
  }
  operator delete(v11);
  if ( (v12 & 1) != 0 )
    goto LABEL_20;
LABEL_16:
  if ( (v14[0] & 1) != 0 )
LABEL_17:
    operator delete(ptr);
  return this;
}


// Address: 0x135a200 | Name: _ZN3RBX11VideoStream11onReadAudioEPNS_6RVideo7RVFrameE
int __fastcall RBX::VideoStream::onReadAudio(RBX::VideoStream *this, RBX::RVideo::RVFrame *aframe)
{
  RBX::Profiler::Token v4; // rbx
  uint64_t v5; // rax
  __int64 v6; // rcx
  __int64 nb_samples; // rax
  unsigned __int64 v8; // r11
  size_t v9; // rbp
  __int64 v10; // r15
  int v11; // edx
  __int64 v12; // r9
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbp
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r10
  int v21; // ebx
  __int64 v22; // rbx
  __int64 j; // rbp
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // r14
  __int64 v27; // rsi
  __int64 v28; // rdx
  uint8_t **v29; // rdi
  __int64 v30; // rbp
  __int64 v31; // r10
  uint8_t **v32; // rdi
  __int64 v33; // rbp
  __int64 v34; // r11
  __int64 v35; // rsi
  __int64 v36; // rcx
  __int64 v37; // r14
  __int64 v38; // r12
  __int64 v39; // rbx
  uint8_t **extended_data; // rdi
  __int64 v41; // rax
  __int64 v42; // rbp
  uint8_t **v43; // rax
  __int64 v44; // rdi
  unsigned __int64 v45; // rbp
  __int64 v46; // r11
  __int64 v47; // r12
  __int64 v48; // rdx
  __int64 v49; // r10
  uint8_t **v50; // rbx
  __int64 v51; // rdi
  __int64 v52; // rbp
  uint8_t **v53; // rdi
  __int64 v54; // rbx
  __int64 v55; // r14
  __int64 v56; // r11
  __int64 v57; // rcx
  __int64 v58; // r12
  __int64 v59; // r10
  __int64 v60; // rbp
  uint8_t **v61; // rax
  __int64 v62; // rdi
  __int64 v63; // rbx
  uint8_t **v64; // rax
  __int64 v65; // rdi
  unsigned __int64 v67; // r14
  __int64 i; // rbx
  __int64 v69; // [rsp+8h] [rbp-70h]
  __int64 v70; // [rsp+8h] [rbp-70h]
  unsigned __int64 v71; // [rsp+8h] [rbp-70h]
  unsigned __int64 v72; // [rsp+10h] [rbp-68h]
  unsigned __int64 v73; // [rsp+10h] [rbp-68h]
  uint8_t v74[2]; // [rsp+1Eh] [rbp-5Ah] BYREF
  unsigned __int64 v75; // [rsp+20h] [rbp-58h]
  unsigned __int64 v76; // [rsp+28h] [rbp-50h]
  uint8_t data[4]; // [rsp+34h] [rbp-44h] BYREF
  uint64_t enterTimestamp; // [rsp+38h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+40h] [rbp-38h]

  if ( byte_2A1B984 )
  {
    FLog::FastLog(byte_2A1B984, "VideoStream::onReadAudio", 0);
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::onReadAudio pts=%d", (const void *)SLODWORD(aframe->pts));
  }
  if ( !(_BYTE)byte_2A1BA60 && __cxa_guard_acquire(&byte_2A1BA60) )
  {
    qword_2A1BA58 = RBX::Profiler::getToken("Video", "onReadAudio", -1);
    __cxa_guard_release(&byte_2A1BA60);
  }
  v4 = qword_2A1BA58;
  v5 = RBX::Profiler::enterRegion(qword_2A1BA58);
  v6 = *((_QWORD *)this + 50);
  token = v4;
  enterTimestamp = v5;
  if ( !v6 )
    goto LABEL_78;
  nb_samples = aframe->nb_samples;
  v8 = *((int *)this + 105);
  v9 = nb_samples * v8;
  if ( (*(_DWORD *)(v6 + 56) | 1) != 3 )
  {
    v21 = 0;
    if ( RBX::CircularBuffer::write(
           (RBX::CircularBuffer *)((char *)this + 440),
           *(const uint8_t **)aframe->extended_data,
           v9) != v9 )
    {
      v21 = -2147483638;
      if ( byte_2A1B97C )
        FLog::FastLog(byte_2A1B97C, "Audio circular buffer full", 0);
    }
    goto LABEL_79;
  }
  v69 = *(int *)(v6 + 52);
  v10 = (unsigned int)v69;
  v11 = *(_DWORD *)(v6 + 56) | 2;
  if ( !stru_2A1B950.value )
  {
    if ( v11 != 3 )
    {
      v21 = 0;
      if ( v11 == 2 && (int)nb_samples >= 2 )
      {
        v67 = 0;
        v71 = (unsigned __int64)(unsigned int)nb_samples >> 1;
        do
        {
          if ( (int)v10 > 0 )
          {
            for ( i = 0; i != v10; ++i )
            {
              *(_WORD *)v74 = *(_WORD *)&aframe->extended_data[i][2 * v67];
              RBX::CircularBuffer::write((RBX::CircularBuffer *)((char *)this + 440), v74, 2u);
            }
          }
          ++v67;
          v21 = 0;
        }
        while ( v67 < v71 );
      }
      goto LABEL_79;
    }
    v21 = 0;
    if ( (int)nb_samples <= 0 )
      goto LABEL_79;
    v22 = 0;
    v70 = (unsigned int)nb_samples;
    do
    {
      if ( (int)v10 > 0 )
      {
        for ( j = 0; j != v10; ++j )
        {
          *(_DWORD *)data = *(_DWORD *)&aframe->extended_data[j][4 * v22];
          RBX::CircularBuffer::write((RBX::CircularBuffer *)((char *)this + 440), data, 4u);
        }
      }
      ++v22;
    }
    while ( v22 != v70 );
LABEL_78:
    v21 = 0;
    goto LABEL_79;
  }
  v12 = *((_QWORD *)this + 55);
  if ( !v12 )
  {
    v24 = 0;
    v19 = 0;
    v12 = 0;
    v20 = 0;
    if ( v11 == 3 )
      goto LABEL_54;
    goto LABEL_27;
  }
  v13 = (int)v9;
  v14 = *((_QWORD *)this + 56);
  v15 = *((_QWORD *)this + 57);
  v16 = *((_QWORD *)this + 58);
  v17 = v16 + v15;
  v18 = v16 + v15 - v14;
  if ( v16 + v15 >= v14 )
  {
    v45 = v14 - v16;
    if ( v14 - v16 > v13 )
      v45 = v13;
    v20 = 0;
    v17 = v18;
    v19 = v45;
  }
  else
  {
    v19 = v14 - v17;
    if ( v19 > v13 )
      v19 = v13;
    v20 = v13 - v19;
    if ( v20 >= v15 )
      v20 = *((_QWORD *)this + 57);
  }
  v24 = v12 + v17;
  *((_QWORD *)this + 58) = v20 + v19 + v16;
  if ( v11 != 3 )
  {
LABEL_27:
    v21 = 0;
    if ( v11 != 2 )
      goto LABEL_79;
    v76 = v20 / v8;
    v72 = v19 / v8;
    if ( (int)(v19 / v8) <= 0 )
    {
LABEL_40:
      v21 = 0;
      if ( (int)v76 > 0 )
      {
        v34 = (int)v76;
        v35 = v69 & 3;
        v36 = v12 + 6;
        v37 = 2 * v69;
        v38 = 0;
        do
        {
          if ( (int)v69 > 0 )
          {
            v39 = v38 + (int)v72;
            extended_data = aframe->extended_data;
            v41 = 0;
            if ( (unsigned __int64)(unsigned int)v69 - 1 >= 3 )
            {
              do
              {
                *(_WORD *)(v36 + 2 * v41 - 6) = *(_WORD *)&extended_data[v41][2 * v39];
                *(_WORD *)(v36 + 2 * v41 - 4) = *(_WORD *)&extended_data[v41 + 1][2 * v39];
                *(_WORD *)(v36 + 2 * v41 - 2) = *(_WORD *)&extended_data[v41 + 2][2 * v39];
                *(_WORD *)(v36 + 2 * v41) = *(_WORD *)&extended_data[v41 + 3][2 * v39];
                v41 += 4;
              }
              while ( (unsigned int)v69 - v35 != v41 );
            }
            if ( (v69 & 3) != 0 )
            {
              v42 = v12 + 2 * v41;
              v43 = &extended_data[v41];
              v44 = 0;
              do
              {
                *(_WORD *)(v42 + 2 * v44) = *(_WORD *)&v43[v44][2 * v39];
                ++v44;
              }
              while ( v35 != v44 );
            }
          }
          ++v38;
          v36 += v37;
          v12 += v37;
          v21 = 0;
        }
        while ( v38 < v34 );
      }
      goto LABEL_79;
    }
    v75 = (unsigned int)v69 - 1LL;
    v25 = v69 & 3;
    v26 = 2LL * (int)v69;
    v27 = 0;
    v28 = v24 + 6;
    while ( 1 )
    {
      if ( (int)v69 > 0 )
      {
        v29 = aframe->extended_data;
        if ( v75 >= 3 )
        {
          v30 = 0;
          do
          {
            *(_WORD *)(v28 + 2 * v30 - 6) = *(_WORD *)&v29[v30][2 * v27];
            *(_WORD *)(v28 + 2 * v30 - 4) = *(_WORD *)&v29[v30 + 1][2 * v27];
            *(_WORD *)(v28 + 2 * v30 - 2) = *(_WORD *)&v29[v30 + 2][2 * v27];
            *(_WORD *)(v28 + 2 * v30) = *(_WORD *)&v29[v30 + 3][2 * v27];
            v30 += 4;
          }
          while ( (unsigned int)v69 - v25 != v30 );
          if ( (v69 & 3) == 0 )
            goto LABEL_39;
LABEL_37:
          v31 = v24 + 2 * v30;
          v32 = &v29[v30];
          v33 = 0;
          do
          {
            *(_WORD *)(v31 + 2 * v33) = *(_WORD *)&v32[v33][2 * v27];
            ++v33;
          }
          while ( v25 != v33 );
          goto LABEL_39;
        }
        v30 = 0;
        if ( (v69 & 3) != 0 )
          goto LABEL_37;
      }
LABEL_39:
      ++v27;
      v28 += v26;
      v24 += v26;
      if ( v27 >= (int)v72 )
        goto LABEL_40;
    }
  }
LABEL_54:
  v76 = v20 / v8;
  v73 = v19 / v8;
  if ( (int)(v19 / v8) > 0 )
  {
    v75 = (unsigned int)v69 - 1LL;
    v46 = v69 & 3;
    v47 = 4 * v69;
    v48 = 0;
    v49 = v24 + 12;
    do
    {
      if ( (int)v69 > 0 )
      {
        v50 = aframe->extended_data;
        if ( v75 >= 3 )
        {
          v51 = 0;
          do
          {
            *(_DWORD *)(v49 + 4 * v51 - 12) = *(_DWORD *)&v50[v51][4 * v48];
            *(_DWORD *)(v49 + 4 * v51 - 8) = *(_DWORD *)&v50[v51 + 1][4 * v48];
            *(_DWORD *)(v49 + 4 * v51 - 4) = *(_DWORD *)&v50[v51 + 2][4 * v48];
            *(_DWORD *)(v49 + 4 * v51) = *(_DWORD *)&v50[v51 + 3][4 * v48];
            v51 += 4;
          }
          while ( (unsigned int)v69 - v46 != v51 );
          if ( (v69 & 3) == 0 )
            goto LABEL_65;
LABEL_63:
          v52 = v24 + 4 * v51;
          v53 = &v50[v51];
          v54 = 0;
          do
          {
            *(_DWORD *)(v52 + v54 * 4) = *(_DWORD *)&v53[v54][4 * v48];
            ++v54;
          }
          while ( v46 != v54 );
          goto LABEL_65;
        }
        v51 = 0;
        if ( (v69 & 3) != 0 )
          goto LABEL_63;
      }
LABEL_65:
      ++v48;
      v49 += v47;
      v24 += v47;
    }
    while ( v48 < (int)v73 );
  }
  v21 = 0;
  if ( (int)v76 > 0 )
  {
    v75 = (int)v73;
    v55 = (int)v76;
    v56 = v69 & 3;
    v57 = v12 + 12;
    v58 = 4 * v69;
    v59 = 0;
    while ( 1 )
    {
      if ( (int)v69 > 0 )
      {
        v60 = v59 + v75;
        v61 = aframe->extended_data;
        if ( (unsigned __int64)(unsigned int)v69 - 1 >= 3 )
        {
          v62 = 0;
          do
          {
            *(_DWORD *)(v57 + 4 * v62 - 12) = *(_DWORD *)&v61[v62][4 * v60];
            *(_DWORD *)(v57 + 4 * v62 - 8) = *(_DWORD *)&v61[v62 + 1][4 * v60];
            *(_DWORD *)(v57 + 4 * v62 - 4) = *(_DWORD *)&v61[v62 + 2][4 * v60];
            *(_DWORD *)(v57 + 4 * v62) = *(_DWORD *)&v61[v62 + 3][4 * v60];
            v62 += 4;
          }
          while ( (unsigned int)v69 - v56 != v62 );
          if ( (v69 & 3) == 0 )
            goto LABEL_77;
LABEL_75:
          v63 = v12 + 4 * v62;
          v64 = &v61[v62];
          v65 = 0;
          do
          {
            *(_DWORD *)(v63 + v65 * 4) = *(_DWORD *)&v64[v65][4 * v60];
            ++v65;
          }
          while ( v56 != v65 );
          goto LABEL_77;
        }
        v62 = 0;
        if ( (v69 & 3) != 0 )
          goto LABEL_75;
      }
LABEL_77:
      ++v59;
      v57 += v58;
      v12 += v58;
      if ( v59 >= v55 )
        goto LABEL_78;
    }
  }
LABEL_79:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v21;
}


// Address: 0x135a960 | Name: _ZN3RBX11VideoStream11onReadVideoEPNS_6RVideo7RVFrameE
void __fastcall RBX::VideoStream::onReadVideo(RBX::VideoStream *this, RBX::RVideo::RVFrame *vframe)
{
  RBX::Profiler::Token v4; // r12
  uint64_t v5; // rbp
  RBX::RVideo::RVFrame *v6; // rax
  int v7; // r14d
  RBX::RVideo::RvScaleContext *v8; // rdi
  int width; // esi
  int v10; // r8d
  int flags; // eax
  RBX::RVideo::RvScaleContext *CachedContext; // rax
  int v13; // eax
  uint8_t ***v14; // rax
  uint8_t **dst[7]; // [rsp+30h] [rbp-38h] BYREF

  if ( byte_2A1B984 )
  {
    FLog::FastLog(byte_2A1B984, "VideoStream::onReadVideo", 0);
    if ( byte_2A1B984 )
      FLog::FastLog(byte_2A1B984, "VideoStream::onReadVideo pts=%d", (const void *)SLODWORD(vframe->pts));
  }
  if ( !(_BYTE)byte_2A1BA70 && __cxa_guard_acquire(&byte_2A1BA70) )
  {
    qword_2A1BA68 = RBX::Profiler::getToken("Video", "onReadVideo", -1);
    __cxa_guard_release(&byte_2A1BA70);
  }
  v4 = qword_2A1BA68;
  v5 = RBX::Profiler::enterRegion(qword_2A1BA68);
  v6 = RBX::RVideo::rv_frame_alloc();
  dst[0] = (uint8_t **)v6;
  v7 = -1;
  if ( v6 )
  {
    v6->format = 1;
    v6->width = *((_DWORD *)this + 88);
    v6->height = *((_DWORD *)this + 89);
    RBX::RVideo::rv_frame_get_buffer(v6, 0);
    if ( vframe )
    {
      if ( dst[0] )
      {
        v8 = (RBX::RVideo::RvScaleContext *)*((_QWORD *)this + 73);
        width = vframe->width;
        v10 = *((_DWORD *)dst[0] + 26);
        flags = 32;
        if ( width < v10 )
          flags = 4;
        CachedContext = RBX::RVideo::rvs_getCachedContext(
                          v8,
                          width,
                          vframe->height,
                          (RBX::RVideo::RVPixelFormat)vframe->format,
                          v10,
                          *((_DWORD *)dst[0] + 27),
                          (RBX::RVideo::RVPixelFormat)*((_DWORD *)dst[0] + 29),
                          flags,
                          0,
                          0,
                          0);
        if ( CachedContext )
        {
          v13 = RBX::RVideo::rvs_scale(
                  CachedContext,
                  (const uint8_t *const *)vframe->data,
                  vframe->linesize,
                  0,
                  vframe->height,
                  dst[0],
                  (const int *)dst[0] + 16);
          if ( v13 < 0 )
          {
            v7 = v13;
          }
          else if ( v13 )
          {
            dst[0][15] = (uint8_t *)vframe->pts;
            v14 = (uint8_t ***)*((_QWORD *)this + 60);
            if ( (unsigned __int64)v14 >= *((_QWORD *)this + 61) )
            {
              std::vector<RBX::RVideo::RVFrame *>::__push_back_slow_path<RBX::RVideo::RVFrame *>(
                (RBX::VideoStream *)((char *)this + 472),
                (RBX::RVideo::RVFrame **)dst);
            }
            else
            {
              *v14 = dst[0];
              *((_QWORD *)this + 60) += 8LL;
            }
            goto LABEL_19;
          }
        }
      }
    }
  }
  if ( byte_2A1B97C )
    FLog::FastLog(byte_2A1B97C, "rescaleVideo() failed with %d", (const void *)v7);
  RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)dst);
LABEL_19:
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x135abb0 | Name: _ZN3RBX11VideoStream13doRenderAudioEPvj
void __fastcall RBX::VideoStream::doRenderAudio(RBX::VideoStream *this, void *data, unsigned int datalen)
{
  size_t v5; // rbp
  unsigned __int64 v6; // rbp
  FMOD::Sound *v7; // rdi

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::doRenderAudio", 0);
  if ( *((_BYTE *)this + 360) )
  {
    v5 = *((_QWORD *)this + 58);
    if ( v5 >= datalen )
    {
      if ( byte_2A1B984 )
        FLog::FastLog(
          byte_2A1B984,
          "VideoStream::doRenderAudio filled audioDataSize %i, datalen %i",
          (const void *)(int)v5,
          (const void *)datalen,
          0);
      RBX::CircularBuffer::read((RBX::CircularBuffer *)((char *)this + 440), (uint8_t *)data, datalen);
      if ( byte_2A1B984 )
        FLog::FastLog(
          byte_2A1B984,
          "VideoStream::doRenderAudio filled audioDataSize %i",
          (const void *)*((int *)this + 116));
      LODWORD(v6) = datalen / *((_DWORD *)this + 105);
    }
    else
    {
      if ( byte_2A1B984 )
        FLog::FastLog(
          byte_2A1B984,
          "VideoStream::doRenderAudio partial audioDataSize %i, datalen %i",
          (const void *)(int)v5,
          (const void *)datalen,
          0);
      RBX::CircularBuffer::read((RBX::CircularBuffer *)((char *)this + 440), (uint8_t *)data, v5);
      memset((char *)data + v5, 0, datalen - v5);
      v6 = v5 / *((int *)this + 105);
    }
    if ( byte_2A1B984 )
      FLog::FastLog(
        byte_2A1B984,
        "VideoStream::doRenderAudio pts %1ms",
        (const void *)(1000 * *((_DWORD *)this + 124) / *((_DWORD *)this + 104)));
    *((_QWORD *)this + 62) += (int)v6;
    if ( *((_BYTE *)this + 432) && !*((_QWORD *)this + 58) )
    {
      *((_BYTE *)this + 536) = 1;
      if ( stru_2A1B9D0.value )
        return;
    }
    else if ( stru_2A1B9D0.value )
    {
      return;
    }
  }
  else
  {
    memset(data, 0, datalen);
    if ( stru_2A1B9D0.value )
      return;
  }
  if ( *((_BYTE *)this + 560) )
  {
    if ( byte_2A1B97C )
      FLog::FastLog(byte_2A1B97C, "videoStream %p stopping audio", this);
    v7 = (FMOD::Sound *)*((_QWORD *)this + 68);
    if ( v7 )
      FMOD::Sound::setUserData(v7, 0);
    *((_BYTE *)this + 561) = 1;
  }
}


// Address: 0x135ad80 | Name: _ZN3RBX11VideoStream13doRenderVideoEv
void __fastcall RBX::VideoStream::doRenderVideo(RBX::VideoStream *this)
{
  RBX::RVideo::RVFrame **v1; // rax
  __int64 v2; // rcx
  int64_t v3; // rbx
  RBX::RVideo::RVFrame **v4; // rbx
  __int64 v5; // r13
  RBX::RVideo::RVFrame **v6; // rcx
  RBX::RVideo::RVFrame **v7; // rbx
  RBX::RVideo::RVFrame *v8; // [rsp+8h] [rbp-30h] BYREF

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::doRenderVideo", 0);
  if ( *((_BYTE *)this + 521) )
  {
    v8 = 0;
    v1 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
    if ( v1 != *((RBX::RVideo::RVFrame ***)this + 60) )
    {
      do
      {
        v2 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 47) + 24LL) + 8LL * *((int *)this + 102));
        v3 = 1000 * (*v1)->pts * *(int *)(v2 + 8) / *(int *)(v2 + 12);
        if ( byte_2A1B984 )
          FLog::FastLog(byte_2A1B984, "VideoStream::doRenderVideo ptsMs %i", (const void *)(int)v3);
        if ( v3 > *((_QWORD *)this + 63) )
          break;
        if ( v8 )
        {
          RBX::RVideo::rv_frame_free(&v8);
          v8 = 0;
        }
        v4 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
        v8 = *v4;
        v5 = (__int64)(*((_QWORD *)this + 60) - (_QWORD)(v4 + 1)) >> 3;
        v1 = v4;
        if ( *((RBX::RVideo::RVFrame ***)this + 60) != v4 + 1 )
        {
          memmove(v4, v4 + 1, *((_QWORD *)this + 60) - (_QWORD)(v4 + 1));
          v1 = (RBX::RVideo::RVFrame **)*((_QWORD *)this + 59);
        }
        v6 = &v4[v5];
        *((_QWORD *)this + 60) = v6;
      }
      while ( v1 != v6 );
    }
    if ( *((_BYTE *)this + 433) && *((_QWORD *)this + 59) == *((_QWORD *)this + 60) )
      *((_BYTE *)this + 537) = 1;
    if ( v8 )
    {
      if ( byte_2A1B98C )
        FLog::FastLog(
          byte_2A1B98C,
          "timePositionMs: %d\nRender pts: %d\nvideoData: %d",
          (const void *)*((int *)this + 126),
          (const void *)SLODWORD(v8->pts),
          (const void *)(int)((*((_QWORD *)this + 60) - *((_QWORD *)this + 59)) >> 3));
      if ( byte_2A1B984 )
        FLog::FastLog(byte_2A1B984, "VideoStream::doRenderVideo pts %i", (const void *)SLODWORD(v8->pts));
      v7 = (RBX::RVideo::RVFrame **)((char *)this + 528);
      if ( *((_QWORD *)this + 66) )
      {
        RBX::RVideo::rv_frame_free((RBX::RVideo::RVFrame **)this + 66);
        *v7 = 0;
      }
      *v7 = v8;
    }
  }
}


// Address: 0x135af80 | Name: _ZN3RBX11VideoStream14getLatestFrameEv
RBX::RVideo::RVFrame *__fastcall RBX::VideoStream::getLatestFrame(RBX::VideoStream *this)
{
  RBX::RVideo::RVFrame *v1; // r15

  std::mutex::lock(&stru_2A1BA30);
  v1 = (RBX::RVideo::RVFrame *)*((_QWORD *)this + 66);
  *((_QWORD *)this + 66) = 0;
  std::mutex::unlock(&stru_2A1BA30);
  return v1;
}


// Address: 0x135afc0 | Name: _ZN3RBX11VideoStream10onOpenFmodEv
void __fastcall RBX::VideoStream::onOpenFmod(RBX::VideoStream *this)
{
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::onOpenFmod", 0);
  if ( *((_BYTE *)this + 521) && *((_DWORD *)this + 103) != -1 && *((_QWORD *)this + 50) && !*((_BYTE *)this + 539) )
    RBX::VideoStream::startAudioRendering(this);
}


// Address: 0x135b010 | Name: _ZN3RBX11VideoStream13onClosingFmodEv
void __fastcall RBX::VideoStream::onClosingFmod(RBX::VideoStream *this)
{
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::onClosingFmod", 0);
  if ( *((_BYTE *)this + 539) )
    RBX::VideoStream::stopAudioRendering(this);
}


// Address: 0x135b050 | Name: _ZN3RBX11VideoStream10renderStepEv
int __fastcall RBX::VideoStream::renderStep(RBX::VideoStream *this)
{
  FLog::Channel v1; // bl
  const void *v2; // rbp
  int v3; // eax
  int Data; // ebp
  bool value; // bl
  int v6; // eax
  char v7; // r15
  const void *v8; // rcx
  unsigned __int8 v9; // al
  bool v10; // cl
  double v11; // xmm0_8
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // edx
  _QWORD v21[4101]; // [rsp+0h] [rbp-8028h] BYREF

  v21[4096] = __readfsqword(0x28u);
  v1 = byte_2A1B984;
  if ( byte_2A1B984 )
  {
    v2 = (const void *)*((int *)this + 126);
    v3 = RBX::Time::epochTimeMs();
    FLog::FastLog(v1, "VideoStream::renderStep timePositionMs %ims wall %ims", v2, (const void *)v3, 0);
  }
  if ( *((_DWORD *)this + 103) == -1 || !*((_QWORD *)this + 50) )
  {
    Data = 0;
    if ( *((_DWORD *)this + 102) == -1 || !*((_QWORD *)this + 49) )
      return Data;
  }
  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::renderStep fill buffers", 0);
  while ( 1 )
  {
    value = stru_2A1B9E8.value;
    v6 = RBX::VideoStream::bufferedMs(this);
    if ( !value )
      break;
    if ( v6 >= dword_285BC40 || *((_BYTE *)this + 384) )
      goto LABEL_17;
LABEL_15:
    std::mutex::lock(&stru_2A1BA30);
    Data = RBX::VideoStream::readData(this);
    std::mutex::unlock(&stru_2A1BA30);
    if ( Data )
      return Data;
  }
  if ( v6 < dword_285BC40 && !*((_BYTE *)this + 434) )
    goto LABEL_15;
LABEL_17:
  if ( *((_BYTE *)this + 520) )
    *((_BYTE *)this + 520) = 0;
  v7 = *((_BYTE *)this + 521);
  v8 = (const void *)*((unsigned __int8 *)this + 360);
  if ( *((_BYTE *)this + 360) )
    v9 = *((_BYTE *)this + 520) == 0;
  else
    v9 = 0;
  *((_BYTE *)this + 521) = v9;
  if ( byte_2A1B984 )
  {
    FLog::FastLog(
      byte_2A1B984,
      "VideoStream::renderStep rendering %i, playing %i, buffering %i",
      (const void *)v9,
      v8,
      (const void *)*((unsigned __int8 *)this + 520));
    v9 = *((_BYTE *)this + 521);
  }
  if ( *((_DWORD *)this + 103) == -1 )
  {
    v10 = 0;
    if ( v9 )
      goto LABEL_26;
  }
  else
  {
    v10 = *((_QWORD *)this + 50) != 0;
    if ( v9 )
    {
LABEL_26:
      if ( !v10 || *((_BYTE *)this + 539) || (Data = RBX::VideoStream::startAudioRendering(this)) == 0 )
      {
        std::mutex::lock(&stru_2A1BA30);
        if ( !*((_BYTE *)this + 522) )
        {
          v14 = RBX::Time::epochTimeMs();
          v15 = *((_QWORD *)this + 63);
          if ( v7 )
          {
            v16 = *((_QWORD *)this + 64);
            v17 = v14 - v16;
            *((_QWORD *)this + 63) = v17;
            if ( byte_2A1B984 )
              FLog::FastLog(
                byte_2A1B984,
                "VideoStream::renderStep timePositionMs %i, referenceTimeMs %i",
                (const void *)(int)v17,
                (const void *)(int)v16,
                0);
          }
          else
          {
            *((_QWORD *)this + 64) = v14 - v15;
          }
          if ( *((_BYTE *)this + 539) )
          {
            if ( !*((_QWORD *)this + 68) )
            {
              v18 = *((_QWORD *)this + 63);
              if ( v18 > v15 )
              {
                v19 = *((_DWORD *)this + 105) * (*((_DWORD *)this + 104) * ((int)v18 - (int)v15) / 0x3E8u);
                v20 = 0x8000;
                if ( v19 < 0x8000 )
                  v20 = v19;
                RBX::VideoStream::doRenderAudio(this, v21, v20);
              }
            }
          }
        }
        RBX::VideoStream::doRenderVideo(this);
        v11 = *((double *)this + 53) * 1000.0;
        if ( (double)(int)*((_QWORD *)this + 63) > v11 )
          *((_QWORD *)this + 63) = (unsigned int)(int)v11;
        std::mutex::unlock(&stru_2A1BA30);
        if ( !*((_BYTE *)this + 536) )
          goto LABEL_43;
LABEL_38:
        if ( *((_BYTE *)this + 537) || *((_DWORD *)this + 102) == -1 )
        {
          *((_BYTE *)this + 538) = 1;
          goto LABEL_40;
        }
        Data = 0;
        v13 = *((_QWORD *)this + 49) == 0;
        *((_BYTE *)this + 538) = v13;
        if ( v13 )
        {
LABEL_40:
          *((_BYTE *)this + 360) = 0;
          return 0;
        }
      }
      return Data;
    }
  }
  if ( v10 && *((_BYTE *)this + 539) )
    RBX::VideoStream::stopAudioRendering(this);
  if ( *((_BYTE *)this + 536) )
    goto LABEL_38;
LABEL_43:
  if ( *((_DWORD *)this + 103) == -1 || !*((_QWORD *)this + 50) )
    goto LABEL_38;
  *((_BYTE *)this + 538) = 0;
  return 0;
}


// Address: 0x135b400 | Name: _ZN3RBX11VideoStream10isBufferedEv
bool __fastcall RBX::VideoStream::isBuffered(RBX::VideoStream *this)
{
  bool value; // bl
  int v2; // ecx
  bool result; // al
  bool v4; // zf

  value = stru_2A1B9E8.value;
  v2 = RBX::VideoStream::bufferedMs(this);
  result = 1;
  if ( value )
  {
    if ( v2 >= dword_285BC40 )
      return result;
    v4 = *((_BYTE *)this + 384) == 0;
  }
  else
  {
    if ( v2 >= dword_285BC40 )
      return result;
    v4 = *((_BYTE *)this + 434) == 0;
  }
  return !v4;
}


// Address: 0x135b450 | Name: _ZN3RBX11VideoStream7isEndedEv
bool __fastcall RBX::VideoStream::isEnded(RBX::VideoStream *this)
{
  return *((_BYTE *)this + 538);
}


// Address: 0x135b460 | Name: _ZN3RBX11VideoStream11openContextEv
int __fastcall RBX::VideoStream::openContext(RBX::VideoStream *this)
{
  unsigned __int8 *v1; // rcx
  unsigned __int8 v2; // al
  __int64 v3; // rax
  RBX::RVideo::RVIOContext *v4; // rax
  RBX::RVideo::RVFormatContext *v5; // rax
  void **v6; // rcx
  int v7; // r15d
  const char *v8; // rbx
  FLog::Channel v9; // di
  const char *v10; // rsi
  int v11; // eax
  int v12; // ebx

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::openContext", 0);
  if ( *((_QWORD *)this + 47) )
    RBX::RVideo::rvformat_close_input((RBX::RVideo::RVFormatContext **)this + 47);
  v1 = (unsigned __int8 *)*((_QWORD *)this + 7);
  v2 = *v1;
  if ( (*v1 & 1) == 0 )
  {
    if ( !((unsigned __int64)v2 >> 1) )
      goto LABEL_7;
LABEL_10:
    v4 = RBX::RVideo::rvio_alloc_context(
           0,
           0,
           0,
           (char *)this + 72,
           RBX::RVideo::istreamReadCallback,
           0,
           RBX::RVideo::istreamSeekCallback);
    *((_QWORD *)this + 46) = v4;
    if ( v4 )
    {
      v5 = RBX::RVideo::rvformat_alloc_context();
      *((_QWORD *)this + 47) = v5;
      v6 = (void **)*((_QWORD *)this + 46);
      if ( v5 )
      {
        v5->pb = (RBX::RVideo::RVIOContext *)v6;
        v1 = (unsigned __int8 *)*((_QWORD *)this + 7);
        v2 = *v1;
        if ( (*v1 & 1) == 0 )
          goto LABEL_8;
        goto LABEL_13;
      }
      RBX::RVideo::rv_free(*v6);
      RBX::RVideo::rv_free(*((void **)this + 46));
      v7 = -2147483644;
      if ( !byte_2A1B97C )
        return v7;
      v9 = byte_2A1B97C;
      v10 = "Failed to allocate format context";
    }
    else
    {
      v7 = -2147483644;
      if ( !byte_2A1B97C )
        return v7;
      v9 = byte_2A1B97C;
      v10 = "Failed to allocate io context";
    }
    FLog::FastLog(v9, v10, 0);
    return v7;
  }
  if ( *((_QWORD *)v1 + 1) )
    goto LABEL_10;
LABEL_7:
  if ( (v2 & 1) == 0 )
  {
LABEL_8:
    v3 = v2 >> 1;
    goto LABEL_14;
  }
LABEL_13:
  v3 = *((_QWORD *)v1 + 1);
LABEL_14:
  v7 = 0;
  if ( v3 )
  {
    v8 = 0;
  }
  else if ( (*((_BYTE *)this + 32) & 1) != 0 )
  {
    v8 = (const char *)*((_QWORD *)this + 6);
  }
  else
  {
    v8 = (char *)this + 33;
  }
  v11 = RBX::RVideo::rvformat_open_input((RBX::RVideo::RVFormatContext **)this + 47, v8, 0, 0);
  if ( v11 < 0 )
  {
    v12 = v11;
    if ( byte_2A1B97C )
      FLog::FastLog(byte_2A1B97C, "Failed to open stream format", 0);
    return v12;
  }
  return v7;
}


// Address: 0x135b5e0 | Name: _ZN3RBX11VideoStream10openCodecsEv
int __fastcall RBX::VideoStream::openCodecs(RBX::VideoStream *this)
{
  double v1; // rax
  RBX::VideoStream *v2; // r13
  double *v3; // r12
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  bool value; // r9
  bool v7; // r8
  __int64 v8; // rsi
  int v9; // edx
  int v10; // ecx
  RBX::RVideo::RVStream *v11; // r15
  RBX::RVideo::RVStream *v12; // r14
  RBX::RVideo::RVStream *v13; // rbx
  RBX::RVideo::RVMediaType codec_type; // ebp
  double *v15; // rbx
  int result; // eax
  double v17; // xmm1_8
  double *v18; // rax
  int height; // eax
  _QWORD *v20; // r15
  double *v21; // rax
  _DWORD *v22; // rax
  int v23; // ecx
  int v24; // edx
  size_t v25; // r14
  void *v26; // rdi
  RBX::RVideo::RVCodecParameters *codecpar; // rax
  int width; // ecx
  double v29[7]; // [rsp+0h] [rbp-38h] BYREF

  v29[0] = v1;
  v2 = this;
  if ( byte_2A1B984 )
  {
    this = (RBX::VideoStream *)byte_2A1B984;
    FLog::FastLog(byte_2A1B984, "VideoStream::openCodecs", 0);
  }
  v3 = (double *)((char *)v2 + 424);
  *((_QWORD *)v2 + 53) = 0;
  *((_QWORD *)v2 + 51) = -1;
  v4 = *((_QWORD *)v2 + 47);
  v5 = *(unsigned int *)(v4 + 16);
  if ( !*(_DWORD *)(v4 + 16) )
  {
    v12 = 0;
    goto LABEL_28;
  }
  value = stru_2A1B920.value;
  v7 = stru_2A1B938.value;
  v8 = *(_QWORD *)(v4 + 24);
  v9 = -1;
  this = 0;
  v10 = -1;
  v11 = 0;
  v12 = 0;
  do
  {
    v13 = *(RBX::RVideo::RVStream **)(v8 + 8LL * (_QWORD)this);
    if ( v13 && v13->codecpar )
    {
      codec_type = v13->codecpar->codec_type;
      if ( codec_type || v10 != -1 )
      {
        if ( codec_type == RBX::RVideo::RVMediaType::RVMEDIA_TYPE_AUDIO && v9 == -1 && !v7 )
        {
          *((_DWORD *)v2 + 103) = (_DWORD)this;
          v9 = (int)this;
          v12 = v13;
        }
      }
      else
      {
        v10 = -1;
        if ( !value )
        {
          *((_DWORD *)v2 + 102) = (_DWORD)this;
          v10 = (int)this;
          v11 = v13;
        }
      }
    }
    this = (RBX::VideoStream *)((char *)this + 1);
  }
  while ( (unsigned __int64)this < v5 );
  if ( !v11 )
    goto LABEL_28;
  v15 = (double *)((char *)v2 + 424);
  result = RBX::VideoStream::setUpCodec(this, (RBX::RVideo::RVCodecContext **)v2 + 49, v11);
  if ( !stru_2A1BA00.value )
  {
    if ( result )
      return result;
    v3 = (double *)((char *)v2 + 424);
    v17 = (double)v11->time_base.num * (double)(int)v11->duration / (double)v11->time_base.den;
    v29[0] = v17;
LABEL_25:
    v18 = v29;
    if ( v17 <= *v15 )
      v18 = (double *)((char *)v2 + 424);
    *v15 = *v18;
    if ( !stru_2A1B9B8.value )
      goto LABEL_42;
LABEL_28:
    *((_DWORD *)v2 + 88) = dword_285BC10;
    height = dword_285BC20;
    goto LABEL_29;
  }
  if ( !result )
  {
    v17 = (double)v11->time_base.num * (double)(int)v11->duration / (double)v11->time_base.den;
    v29[0] = v17;
    v3 = (double *)((char *)v2 + 424);
    goto LABEL_25;
  }
  *((_QWORD *)v2 + 49) = 0;
  v3 = (double *)((char *)v2 + 424);
  if ( stru_2A1B9B8.value )
    goto LABEL_28;
LABEL_42:
  codecpar = v11->codecpar;
  width = v11->codecpar->width;
  *((_DWORD *)v2 + 86) = width;
  height = codecpar->height;
  *((_DWORD *)v2 + 87) = height;
  *((_DWORD *)v2 + 88) = width;
LABEL_29:
  *((_DWORD *)v2 + 89) = height;
  if ( v12 )
  {
    v20 = (_QWORD *)((char *)v2 + 400);
    result = RBX::VideoStream::setUpCodec(this, (RBX::RVideo::RVCodecContext **)v2 + 50, v12);
    if ( stru_2A1BA00.value )
    {
      if ( result )
      {
        *v20 = 0;
        return 0;
      }
    }
    else if ( result )
    {
      return result;
    }
    v29[0] = (double)v12->time_base.num * (double)(int)v12->duration / (double)v12->time_base.den;
    v21 = v29;
    if ( v29[0] <= *v3 )
      v21 = v3;
    *v3 = *v21;
    v22 = (_DWORD *)*v20;
    if ( *v20 )
    {
      v23 = v22[12];
      *((_DWORD *)v2 + 104) = v23;
      v24 = v22[13] * (2 * ((v22[14] | 2) == 3) + 2);
      *((_DWORD *)v2 + 105) = v24;
      v25 = v24 * dword_285BC30 * v23 / 1000;
      v26 = (void *)*((_QWORD *)v2 + 55);
      if ( v26 )
        operator delete[](v26);
      *((_QWORD *)v2 + 55) = operator new[](v25);
      *((_QWORD *)v2 + 56) = v25;
      *(_OWORD *)((char *)v2 + 456) = 0;
    }
  }
  return 0;
}


// Address: 0x135b8d0 | Name: _ZN3RBX11VideoStream10setUpCodecEPPNS_6RVideo14RVCodecContextEPNS1_8RVStreamE
int __fastcall RBX::VideoStream::setUpCodec(
        RBX::VideoStream *this,
        RBX::RVideo::RVCodecContext **codecContext,
        RBX::RVideo::RVStream *stream)
{
  RBX::RVideo::RVCodec *decoder; // rax
  RBX::RVideo::RVCodecContext *v5; // rax
  int v6; // eax
  int v7; // r14d
  FLog::Channel v8; // di
  const char *v9; // rsi
  int v10; // eax
  int v11; // ebx

  if ( byte_2A1B984 )
    FLog::FastLog(byte_2A1B984, "VideoStream::setUpCodec", 0);
  if ( codecContext && stream )
  {
    decoder = RBX::RVideo::rvcodec_find_decoder(stream->codecpar->codec_id);
    v5 = RBX::RVideo::rvcodec_alloc_context3(decoder);
    *codecContext = v5;
    if ( !v5 )
      return -2147483644;
    v6 = RBX::RVideo::rvcodec_parameters_to_context(v5, stream->codecpar);
    if ( v6 )
    {
      v7 = v6;
      RBX::RVideo::rvcodec_free_context(codecContext);
      *codecContext = 0;
      if ( byte_2A1B97C )
      {
        v8 = byte_2A1B97C;
        v9 = "Failure setting codec parameters";
LABEL_11:
        FLog::FastLog(v8, v9, 0);
      }
    }
    else
    {
      v7 = 0;
      v10 = RBX::RVideo::rvcodec_open2(*codecContext, 0, 0);
      if ( v10 )
      {
        v11 = v10;
        RBX::RVideo::rvcodec_free_context(codecContext);
        *codecContext = 0;
        if ( byte_2A1B97C )
          FLog::FastLog(byte_2A1B97C, "Failure opening codec", 0);
        return v11;
      }
    }
  }
  else
  {
    v7 = -2147483645;
    if ( byte_2A1B97C )
    {
      v8 = byte_2A1B97C;
      v9 = "Bad codec parameters";
      goto LABEL_11;
    }
  }
  return v7;
}


// Address: 0x135b9d0 | Name: _ZN3RBX11VideoStream10bufferedMsEv
int __fastcall RBX::VideoStream::bufferedMs(RBX::VideoStream *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx

  if ( *((_DWORD *)this + 103) == -1 || (v1 = *((_QWORD *)this + 50)) == 0 )
  {
    v4 = *((int *)this + 102);
    LODWORD(v3) = 0;
    if ( v4 != -1 )
    {
      if ( *((_QWORD *)this + 49) )
      {
        v5 = *((_QWORD *)this + 59);
        v6 = (*((_QWORD *)this + 60) - v5) >> 3;
        if ( v6 >= 2 )
        {
          v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 47) + 24LL) + 8 * v4);
          LODWORD(v3) = *(_QWORD *)(*(_QWORD *)(v5 + 8 * v6 - 8) + 120LL)
                      * 1000LL
                      * *(int *)(v7 + 8)
                      / *(int *)(v7 + 12)
                      - 1000LL * *(int *)(v7 + 8) * *(_QWORD *)(*(_QWORD *)v5 + 120LL) / *(int *)(v7 + 12);
        }
      }
    }
    return v3;
  }
  v2 = *((int *)this + 105) * (__int64)*(int *)(v1 + 48);
  if ( (_DWORD)v2 )
    v3 = 1000LL * *((int *)this + 116) / v2;
  else
    LODWORD(v3) = 0;
  v8 = *((int *)this + 102);
  if ( v8 == -1 || !*((_QWORD *)this + 49) )
    return v3;
  v9 = *((_QWORD *)this + 59);
  v10 = (*((_QWORD *)this + 60) - v9) >> 3;
  v11 = 0;
  if ( v10 >= 2 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 47) + 24LL) + 8 * v8);
    v11 = *(_QWORD *)(*(_QWORD *)(v9 + 8 * v10 - 8) + 120LL) * 1000LL * *(int *)(v12 + 8) / *(int *)(v12 + 12)
        - 1000LL * *(int *)(v12 + 8) * *(_QWORD *)(*(_QWORD *)v9 + 120LL) / *(int *)(v12 + 12);
  }
  if ( v11 <= (int)v3 )
    LODWORD(v3) = v11;
  return v3;
}


// Address: 0x135bb30 | Name: _ZN3RBX11VideoStream15bufferedMsAudioEv
int __fastcall RBX::VideoStream::bufferedMsAudio(RBX::VideoStream *this)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx

  v1 = *((_QWORD *)this + 50);
  LODWORD(v2) = 0;
  if ( v1 )
  {
    v3 = *((int *)this + 105) * (__int64)*(int *)(v1 + 48);
    if ( (_DWORD)v3 )
      return 1000LL * *((int *)this + 116) / v3;
  }
  return v2;
}


// Address: 0x135bbe0 | Name: _ZN3RBX11VideoStream18debugStrStateFlagsEv
RBX::VideoStream *__fastcall RBX::VideoStream::debugStrStateFlags(RBX::VideoStream *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  char *v3; // rsi
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  char *v11; // rsi
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  char *v15; // rsi
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  char *v19; // rsi
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  char *v23; // rsi
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  char *v27; // rsi
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  char *v31; // rsi
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rax
  char *v35; // rsi
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  char *v39; // rsi
  unsigned __int64 v40; // rdx
  __int128 v42; // [rsp+0h] [rbp-68h] BYREF
  void *v43; // [rsp+10h] [rbp-58h]
  __int128 v44; // [rsp+20h] [rbp-48h] BYREF
  void *v45; // [rsp+30h] [rbp-38h]
  _BYTE v46[16]; // [rsp+40h] [rbp-28h] BYREF
  void *ptr; // [rsp+50h] [rbp-18h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_BYTE *)this = 26;
  strcpy((char *)this + 1, "State flags:\t");
  std::to_string((int)v46);
  v1 = std::string::insert(v46, 0, "endOfData: ");
  v45 = *(void **)(v1 + 16);
  v44 = *(_OWORD *)v1;
  *(_OWORD *)v1 = 0;
  *(_QWORD *)(v1 + 16) = 0;
  v2 = std::string::append(&v44, "\t");
  v43 = *(void **)(v2 + 16);
  v42 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v3 = (char *)v43;
    v4 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v4 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v3 = (char *)&v42 + 1;
  }
  std::string::append(this, v3, v4);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_6:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  std::to_string((int)v46);
  v5 = std::string::insert(v46, 0, "audioEOS: ");
  v45 = *(void **)(v5 + 16);
  v44 = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  v6 = std::string::append(&v44, "\t");
  v43 = *(void **)(v6 + 16);
  v42 = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v7 = (char *)v43;
    v8 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v8 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v7 = (char *)&v42 + 1;
  }
  std::string::append(this, v7, v8);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_16:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_18;
      goto LABEL_17;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_16;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_17:
    operator delete(ptr);
LABEL_18:
  std::to_string((int)v46);
  v9 = std::string::insert(v46, 0, "videoEOS: ");
  v45 = *(void **)(v9 + 16);
  v44 = *(_OWORD *)v9;
  *(_OWORD *)v9 = 0;
  *(_QWORD *)(v9 + 16) = 0;
  v10 = std::string::append(&v44, "\t");
  v43 = *(void **)(v10 + 16);
  v42 = *(_OWORD *)v10;
  *(_OWORD *)v10 = 0;
  *(_QWORD *)(v10 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v11 = (char *)v43;
    v12 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v12 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v11 = (char *)&v42 + 1;
  }
  std::string::append(this, v11, v12);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_26:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_28;
      goto LABEL_27;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_27:
    operator delete(ptr);
LABEL_28:
  std::to_string((int)v46);
  v13 = std::string::insert(v46, 0, "endOfDecoding: ");
  v45 = *(void **)(v13 + 16);
  v44 = *(_OWORD *)v13;
  *(_OWORD *)v13 = 0;
  *(_QWORD *)(v13 + 16) = 0;
  v14 = std::string::append(&v44, "\t");
  v43 = *(void **)(v14 + 16);
  v42 = *(_OWORD *)v14;
  *(_OWORD *)v14 = 0;
  *(_QWORD *)(v14 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v15 = (char *)v43;
    v16 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v15 = (char *)&v42 + 1;
  }
  std::string::append(this, v15, v16);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_36:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_38;
      goto LABEL_37;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_36;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_37:
    operator delete(ptr);
LABEL_38:
  std::to_string((int)v46);
  v17 = std::string::insert(v46, 0, "buffering: ");
  v45 = *(void **)(v17 + 16);
  v44 = *(_OWORD *)v17;
  *(_OWORD *)v17 = 0;
  *(_QWORD *)(v17 + 16) = 0;
  v18 = std::string::append(&v44, "\t");
  v43 = *(void **)(v18 + 16);
  v42 = *(_OWORD *)v18;
  *(_OWORD *)v18 = 0;
  *(_QWORD *)(v18 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v19 = (char *)v43;
    v20 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v20 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v19 = (char *)&v42 + 1;
  }
  std::string::append(this, v19, v20);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_46:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_48;
      goto LABEL_47;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_46;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_47:
    operator delete(ptr);
LABEL_48:
  std::to_string((int)v46);
  v21 = std::string::insert(v46, 0, "rendering: ");
  v45 = *(void **)(v21 + 16);
  v44 = *(_OWORD *)v21;
  *(_OWORD *)v21 = 0;
  *(_QWORD *)(v21 + 16) = 0;
  v22 = std::string::append(&v44, "\t");
  v43 = *(void **)(v22 + 16);
  v42 = *(_OWORD *)v22;
  *(_OWORD *)v22 = 0;
  *(_QWORD *)(v22 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v23 = (char *)v43;
    v24 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v24 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v23 = (char *)&v42 + 1;
  }
  std::string::append(this, v23, v24);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_56:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_58;
      goto LABEL_57;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_56;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_57:
    operator delete(ptr);
LABEL_58:
  std::to_string((int)v46);
  v25 = std::string::insert(v46, 0, "seeking: ");
  v45 = *(void **)(v25 + 16);
  v44 = *(_OWORD *)v25;
  *(_OWORD *)v25 = 0;
  *(_QWORD *)(v25 + 16) = 0;
  v26 = std::string::append(&v44, "\t");
  v43 = *(void **)(v26 + 16);
  v42 = *(_OWORD *)v26;
  *(_OWORD *)v26 = 0;
  *(_QWORD *)(v26 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v27 = (char *)v43;
    v28 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v28 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v27 = (char *)&v42 + 1;
  }
  std::string::append(this, v27, v28);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_66:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_68;
      goto LABEL_67;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_66;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_67:
    operator delete(ptr);
LABEL_68:
  std::to_string((int)v46);
  v29 = std::string::insert(v46, 0, "endOfAudioRendering: ");
  v45 = *(void **)(v29 + 16);
  v44 = *(_OWORD *)v29;
  *(_OWORD *)v29 = 0;
  *(_QWORD *)(v29 + 16) = 0;
  v30 = std::string::append(&v44, "\t");
  v43 = *(void **)(v30 + 16);
  v42 = *(_OWORD *)v30;
  *(_OWORD *)v30 = 0;
  *(_QWORD *)(v30 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v31 = (char *)v43;
    v32 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v32 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v31 = (char *)&v42 + 1;
  }
  std::string::append(this, v31, v32);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_76:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_78;
      goto LABEL_77;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_76;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_77:
    operator delete(ptr);
LABEL_78:
  std::to_string((int)v46);
  v33 = std::string::insert(v46, 0, "endOfVideoRendering: ");
  v45 = *(void **)(v33 + 16);
  v44 = *(_OWORD *)v33;
  *(_OWORD *)v33 = 0;
  *(_QWORD *)(v33 + 16) = 0;
  v34 = std::string::append(&v44, "\t");
  v43 = *(void **)(v34 + 16);
  v42 = *(_OWORD *)v34;
  *(_OWORD *)v34 = 0;
  *(_QWORD *)(v34 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v35 = (char *)v43;
    v36 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v36 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v35 = (char *)&v42 + 1;
  }
  std::string::append(this, v35, v36);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v44 & 1) == 0 )
    {
LABEL_86:
      if ( (v46[0] & 1) == 0 )
        goto LABEL_88;
      goto LABEL_87;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_86;
  }
  operator delete(v45);
  if ( (v46[0] & 1) != 0 )
LABEL_87:
    operator delete(ptr);
LABEL_88:
  std::to_string((int)v46);
  v37 = std::string::insert(v46, 0, "endOfRendering: ");
  v45 = *(void **)(v37 + 16);
  v44 = *(_OWORD *)v37;
  *(_OWORD *)v37 = 0;
  *(_QWORD *)(v37 + 16) = 0;
  v38 = std::string::append(&v44, "\t");
  v43 = *(void **)(v38 + 16);
  v42 = *(_OWORD *)v38;
  *(_OWORD *)v38 = 0;
  *(_QWORD *)(v38 + 16) = 0;
  if ( (v42 & 1) != 0 )
  {
    v39 = (char *)v43;
    v40 = *((_QWORD *)&v42 + 1);
  }
  else
  {
    v40 = (unsigned __int64)(unsigned __int8)v42 >> 1;
    v39 = (char *)&v42 + 1;
  }
  std::string::append(this, v39, v40);
  if ( (v42 & 1) == 0 )
  {
    if ( (v44 & 1) == 0 )
      goto LABEL_96;
LABEL_100:
    operator delete(v45);
    if ( (v46[0] & 1) == 0 )
      return this;
    goto LABEL_97;
  }
  operator delete(v43);
  if ( (v44 & 1) != 0 )
    goto LABEL_100;
LABEL_96:
  if ( (v46[0] & 1) != 0 )
LABEL_97:
    operator delete(ptr);
  return this;
}


// Address: 0x135c980 | Name: _GLOBAL__sub_I_VideoStream.cpp
void __cdecl GLOBAL__sub_I_VideoStream_cpp()
{
  qword_2A1B8D0 = (__int64)boost::system::generic_category();
  qword_2A1B8D8 = (__int64)boost::system::generic_category();
  qword_2A1B8E0 = (__int64)boost::system::system_category();
  xmmword_2A1B8F0 = 0;
  qword_2A1B900 = 0;
  qword_2A1B900 = (__int64)operator new(0x30u);
  xmmword_2A1B8F0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A1B900, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1B8F0, &dso_handle);
  dword_2A1B908 = FLog::RegisterInt("VideoStreamFixedSizeImageWidth", &dword_285BC10, FastVarType::FASTVARTYPE_STATIC);
  dword_2A1B90C = FLog::RegisterInt("VideoStreamFixedSizeImageHeight", &dword_285BC20, FastVarType::FASTVARTYPE_STATIC);
  dword_2A1B910 = FLog::RegisterInt("VideoStreamMaxBufferMs", &dword_285BC30, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1B914 = FLog::RegisterInt("VideoStreamMinBufferMs", &dword_285BC40, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1B91C = FLog::RegisterInt("VideoStreamUpperSeekSlopMs", &dword_2A1B918, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1B920.value = 0;
  stru_2A1B920.name = "DebugVideoStreamDisableVideo";
  dword_2A1B930 = FLog::RegisterFlag("DebugVideoStreamDisableVideo", &stru_2A1B920, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1B938.value = 0;
  stru_2A1B938.name = "DebugVideoStreamDisableAudio";
  dword_2A1B948 = FLog::RegisterFlag("DebugVideoStreamDisableAudio", &stru_2A1B938, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1B950.value = 1;
  stru_2A1B950.name = "DebugVideoUseCircularBufferDirectAccess";
  dword_2A1B960 = FLog::RegisterFlag(
                    "DebugVideoUseCircularBufferDirectAccess",
                    &stru_2A1B950,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1B968.value = 1;
  stru_2A1B968.name = "DebugVideoCircularBufferUsesBufferFunctions";
  dword_2A1B978 = FLog::RegisterFlag(
                    "DebugVideoCircularBufferUsesBufferFunctions",
                    &stru_2A1B968,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1B980 = FLog::RegisterLogGroup("VideoStream", &byte_2A1B97C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1B988 = FLog::RegisterLogGroup("VideoTrace", &byte_2A1B984, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1B990 = FLog::RegisterLogGroup("VideoRenderPtsDebugSpew", &byte_2A1B98C, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1B998 = FLog::RegisterLogGroup("VideoReadDataDebugSpew", &byte_2A1B994, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1B9A0.value = 0;
  stru_2A1B9A0.name = "VideoSupport";
  dword_2A1B9B0 = FLog::RegisterFlag("VideoSupport", &stru_2A1B9A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A1B9B8.value = 0;
  stru_2A1B9B8.name = "VideoStreamFixedSizeImage";
  dword_2A1B9C8 = FLog::RegisterFlag("VideoStreamFixedSizeImage", &stru_2A1B9B8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A1B9D0.value = 0;
  stru_2A1B9D0.name = "VideoStreamAlternateStopAudio";
  dword_2A1B9E0 = FLog::RegisterFlag("VideoStreamAlternateStopAudio", &stru_2A1B9D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1B9E8.value = 0;
  stru_2A1B9E8.name = "VideoFixPossibleBufferingHang";
  dword_2A1B9F8 = FLog::RegisterFlag("VideoFixPossibleBufferingHang", &stru_2A1B9E8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1BA00.value = 0;
  stru_2A1BA00.name = "VideoBetterHandlingOfUnsupportedCodecs";
  dword_2A1BA10 = FLog::RegisterFlag(
                    "VideoBetterHandlingOfUnsupportedCodecs",
                    &stru_2A1BA00,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1BA18.value = 0;
  stru_2A1BA18.name = "VideoAllowNonNativeResolutions";
  dword_2A1BA28 = FLog::RegisterFlag("VideoAllowNonNativeResolutions", &stru_2A1BA18, FastVarType::FASTVARTYPE_DYNAMIC);
  __cxa_atexit((void (*)(void *))&std::mutex::~mutex, &stru_2A1BA30, &dso_handle);
}


