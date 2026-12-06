// Address: 0x22a6b80 | Name: _ZN3RBX6RVideo18rvio_alloc_contextEPhiiPvPFiS2_S1_iES4_PFlS2_liE
RBX::RVideo::RVIOContext *__fastcall RBX::RVideo::rvio_alloc_context(
        unsigned __int8 *buffer,
        int buffer_size,
        int write_flag,
        void *opaque,
        int (*read_packet)(void *, uint8_t *, int),
        int (*write_packet)(void *, uint8_t *, int),
        int64_t (*seek)(void *, int64_t, int))
{
  RBX::RVideo::RVIOContext *result; // rax

  if ( byte_2B0E7F0 )
    FLog::FastLog(byte_2B0E7F0, "rvio_alloc_context", 0);
  result = (RBX::RVideo::RVIOContext *)RBX::RVideo::rv_mallocz(0x30u);
  result->buffer = buffer;
  result->buffer_size = buffer_size;
  result->write_flag = write_flag;
  result->opaque = opaque;
  result->read_packet = read_packet;
  result->write_packet = write_packet;
  result->seek = seek;
  return result;
}


// Address: 0x22a6c00 | Name: _ZN3RBX6RVideo9rvio_seekEPNS0_11RVIOContextEli
int64_t __fastcall RBX::RVideo::rvio_seek(RBX::RVideo::RVIOContext *s, int64_t offset, int whence)
{
  int64_t (*seek)(void *, int64_t, int); // rax

  if ( s && (seek = s->seek) != 0 )
    return seek(s->opaque, offset, whence);
  else
    return -2147483645;
}


// Address: 0x22a6c20 | Name: _ZN3RBX6RVideo9rvio_skipEPNS0_11RVIOContextEl
int64_t __fastcall RBX::RVideo::rvio_skip(RBX::RVideo::RVIOContext *s, int64_t offset)
{
  int64_t (*seek)(void *, int64_t, int); // rax

  if ( s && (seek = s->seek) != 0 )
    return seek(s->opaque, offset, 1);
  else
    return -2147483645;
}


// Address: 0x22a6c50 | Name: _ZN3RBX6RVideo9rvio_tellEPNS0_11RVIOContextE
int64_t __fastcall RBX::RVideo::rvio_tell(RBX::RVideo::RVIOContext *s)
{
  int64_t (*seek)(void *, int64_t, int); // rax

  if ( s && (seek = s->seek) != 0 )
    return seek(s->opaque, 0, 1);
  else
    return -2147483645;
}


// Address: 0x22a6c80 | Name: _ZN3RBX6RVideo9rvio_readEPNS0_11RVIOContextEPhi
int __fastcall RBX::RVideo::rvio_read(RBX::RVideo::RVIOContext *s, unsigned __int8 *buf, int size)
{
  int (*read_packet)(void *, uint8_t *, int); // rax

  if ( s && (read_packet = s->read_packet) != 0 )
    return read_packet(s->opaque, buf, size);
  else
    return -2147483645;
}


// Address: 0x22a6ca0 | Name: _ZN3RBX6RVideo10rvio_writeEPNS0_11RVIOContextEPhi
int __fastcall RBX::RVideo::rvio_write(RBX::RVideo::RVIOContext *s, unsigned __int8 *buf, int size)
{
  int (*write_packet)(void *, uint8_t *, int); // rax

  if ( s && (write_packet = s->write_packet) != 0 )
    return write_packet(s->opaque, buf, size);
  else
    return -2147483645;
}


// Address: 0x22a6cc0 | Name: _ZN3RBX6RVideo19istreamReadCallbackEPvPhi
int __fastcall RBX::RVideo::istreamReadCallback(void *opaque, uint8_t *buf, int buf_size)
{
  std::ios_base::clear((std::ios_base *)((char *)opaque + *(_QWORD *)(*(_QWORD *)opaque - 24LL)), 0);
  std::istream::read(opaque, buf, buf_size);
  return *((_DWORD *)opaque + 2);
}


// Address: 0x22a6d00 | Name: _ZN3RBX6RVideo19istreamSeekCallbackEPvli
int64_t __fastcall RBX::RVideo::istreamSeekCallback(void *opaque, int64_t offset, int whence)
{
  int64_t v4; // r14
  int64_t v5; // rdx

  std::ios_base::clear((std::ios_base *)((char *)opaque + *(_QWORD *)(*(_QWORD *)opaque - 24LL)), 0);
  v4 = -1;
  if ( (unsigned int)whence <= 2 )
  {
    std::istream::seekg(opaque, offset, (unsigned int)whence);
    if ( !*(_DWORD *)((char *)opaque + *(_QWORD *)(*(_QWORD *)opaque - 24LL) + 32) )
    {
      std::istream::tellg(opaque);
      return v5;
    }
  }
  return v4;
}


