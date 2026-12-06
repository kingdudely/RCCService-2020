// Address: 0x210e6f0 | Name: _ZNK3G3D6GImage10encodeJPEGERNS_12BinaryOutputE
void __fastcall G3D::GImage::encodeJPEG(const G3D::GImage *this, G3D::BinaryOutput *out)
{
  int v2; // ebx
  JOCTET *v3; // r14
  jpeg_destination_mgr *dest; // rax
  JDIMENSION next_scanline; // eax
  JDIMENSION v6; // ebp
  size_t free_in_buffer_high; // rbx
  size_t v8; // rdx
  int v9; // eax
  int v10; // ecx
  JSAMPROW scanlines; // [rsp+8h] [rbp-310h] BYREF
  jpeg_error_mgr err; // [rsp+10h] [rbp-308h] BYREF
  jpeg_compress_struct cinfo; // [rsp+B8h] [rbp-260h] BYREF
  unsigned __int64 v14; // [rsp+2E0h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  if ( this->m_channels == 3 )
  {
    G3D::BinaryOutput::setEndian(out, G3D::G3DEndian::G3D_LITTLE_ENDIAN);
    cinfo.err = jpeg_std_error(&err);
    jpeg_CreateCompress(&cinfo, 70, 0x228u);
    v2 = 3 * this->m_height * this->m_width + 200;
    v3 = (JOCTET *)RBX::Memory::allocate(v2);
    dest = cinfo.dest;
    if ( !cinfo.dest )
    {
      dest = (jpeg_destination_mgr *)cinfo.mem->alloc_small((j_common_ptr_0)&cinfo, 0, 56);
      cinfo.dest = dest;
    }
    LODWORD(dest[1].free_in_buffer) = v2;
    dest[1].next_output_byte = v3;
    dest->init_destination = G3D::init_destination;
    dest->empty_output_buffer = G3D::empty_output_buffer;
    dest->term_destination = G3D::term_destination;
    cinfo.image_width = this->m_width;
    cinfo.image_height = this->m_height;
    *(_QWORD *)&cinfo.input_components = 0x200000003LL;
    cinfo.input_gamma = 1.0;
    jpeg_set_defaults(&cinfo);
    jpeg_set_quality(&cinfo, 96, 0);
    *(_QWORD *)&cinfo.smoothing_factor = 0;
    cinfo.optimize_coding = 1;
    cinfo.jpeg_color_space = JCS_YCbCr;
    jpeg_start_compress(&cinfo, 1u);
    next_scanline = cinfo.next_scanline;
    if ( cinfo.next_scanline < cinfo.image_height )
    {
      v6 = 3 * cinfo.image_width;
      do
      {
        scanlines = &this->m_byte[v6 * next_scanline];
        jpeg_write_scanlines(&cinfo, &scanlines, 1u);
        next_scanline = cinfo.next_scanline;
      }
      while ( cinfo.next_scanline < cinfo.image_height );
    }
    jpeg_finish_compress(&cinfo);
    free_in_buffer_high = SHIDWORD(cinfo.dest[1].free_in_buffer);
    jpeg_destroy_compress(&cinfo);
    v8 = *((int *)out + 14);
    v9 = *((_DWORD *)out + 16);
    v10 = v9 + free_in_buffer_high;
    if ( (int)v8 >= v9 + (int)free_in_buffer_high )
      v10 = *((_DWORD *)out + 14);
    *((_DWORD *)out + 14) = v10;
    if ( v10 > *((_DWORD *)out + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(out, free_in_buffer_high, v8);
      v9 = *((_DWORD *)out + 16);
    }
    memcpy((void *)(*((_QWORD *)out + 6) + v9), v3, free_in_buffer_high);
    *((_DWORD *)out + 16) += free_in_buffer_high;
    RBX::Memory::deallocate(v3);
  }
  else
  {
    G3D::GImage::GImage((G3D::GImage *)&cinfo, this);
    G3D::GImage::convertToRGB((G3D::GImage *)&cinfo);
    G3D::GImage::encodeJPEG((const G3D::GImage *)&cinfo, out);
    G3D::GImage::~GImage((G3D::GImage *)&cinfo);
  }
}


// Address: 0x210e9a0 | Name: _ZN3G3D6GImage10decodeJPEGERNS_11BinaryInputE
void __fastcall G3D::GImage::decodeJPEG(G3D::GImage *this, G3D::BinaryInput *input)
{
  size_t v2; // r15
  int v3; // ebx
  jpeg_source_mgr *src; // rax
  JDIMENSION output_width; // eax
  JDIMENSION output_height; // ecx
  size_t v7; // rbx
  G3D::uint8 *v8; // rax
  int output_components; // ebp
  signed int v10; // r15d
  JSAMPROW *v11; // r14
  __int64 v12; // r12
  __int64 v13; // rcx
  G3D::uint8 *v14; // rax
  G3D::uint8 *v15; // rcx
  JSAMPROW v16; // rdx
  JSAMPLE v17; // bl
  __int64 m_width; // rcx
  G3D::uint8 *v19; // rax
  G3D::uint8 *v20; // rcx
  JSAMPROW v21; // rdx
  char *v22; // rbx
  _QWORD *exception; // rax
  char *v24; // rbx
  __m128i *v25; // rax
  char *v26; // rbx
  __m128i *v27; // rax
  std::ostream *v28; // rax
  std::ostream *v29; // rax
  char *v30; // rbx
  __int128 v31; // [rsp+10h] [rbp-498h] BYREF
  void *v32; // [rsp+20h] [rbp-488h]
  __int128 v33; // [rsp+30h] [rbp-478h] BYREF
  void *ptr; // [rsp+40h] [rbp-468h]
  JSAMPROW scanlines[2]; // [rsp+50h] [rbp-458h] BYREF
  void *v36; // [rsp+60h] [rbp-448h] BYREF
  _QWORD v37[8]; // [rsp+68h] [rbp-440h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-400h]
  void *v39[2]; // [rsp+B8h] [rbp-3F0h]
  int v40; // [rsp+C8h] [rbp-3E0h]
  _QWORD v41[18]; // [rsp+D0h] [rbp-3D8h] BYREF
  int v42; // [rsp+160h] [rbp-348h]
  jpeg_error_mgr err; // [rsp+168h] [rbp-340h] BYREF
  jpeg_decompress_struct cinfo; // [rsp+210h] [rbp-298h] BYREF
  unsigned __int64 v45; // [rsp+470h] [rbp-38h]

  v45 = __readfsqword(0x28u);
  this->m_channels = 3;
  cinfo.err = jpeg_std_error(&err);
  cinfo.err->error_exit = (void (*)(j_common_ptr))G3D::error_exception;
  jpeg_CreateDecompress(&cinfo, 70, 0x260u);
  if ( *((__int64 *)input + 7) > 0 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = "Cannot getCArray for a huge file";
    __cxa_throw(exception, (struct type_info *)&`typeinfo for'char const*, 0);
  }
  v2 = *((_QWORD *)input + 10);
  v3 = *((_DWORD *)input + 16);
  src = cinfo.src;
  if ( !cinfo.src )
  {
    cinfo.src = (jpeg_source_mgr *)cinfo.mem->alloc_small((j_common_ptr_0)&cinfo, 0, 88);
    cinfo.src[1].fill_input_buffer = (boolean (*)(j_decompress_ptr))cinfo.mem->alloc_small(
                                                                      (j_common_ptr_0)&cinfo,
                                                                      0,
                                                                      4096);
    src = cinfo.src;
  }
  src->init_source = G3D::init_source;
  src->fill_input_buffer = G3D::fill_input_buffer;
  src->skip_input_data = G3D::skip_input_data;
  src->resync_to_restart = jpeg_resync_to_restart;
  src->term_source = G3D::term_source;
  src[1].bytes_in_buffer = v2;
  LODWORD(src[1].next_input_byte) = v3;
  *(_OWORD *)&src->next_input_byte = 0;
  if ( jpeg_read_header(&cinfo, 0) != 1 )
  {
    v24 = (char *)__cxa_allocate_exception(0x30u);
    v25 = (__m128i *)operator new(0x20u);
    v36 = v25;
    *(_OWORD *)scanlines = *(_OWORD *)&stru_3EB180.vtable;
    strcpy(&v25->m128i_i8[12], "ing file header.");
    *v25 = _mm_loadu_si128((const __m128i *)&xmmword_438E91);
    v31 = 0;
    v32 = 0;
    std::string::basic_string(v24, scanlines);
    std::string::basic_string(v24 + 24, &v31);
    __cxa_throw(
      v24,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  if ( !jpeg_start_decompress(&cinfo) )
  {
    v26 = (char *)__cxa_allocate_exception(0x30u);
    v27 = (__m128i *)operator new(0x20u);
    v36 = v27;
    *(_OWORD *)scanlines = xmmword_3E5420;
    strcpy(&v27->m128i_i8[11], "ompressing file.");
    *v27 = _mm_loadu_si128((const __m128i *)&xmmword_48E5D4);
    v31 = 0;
    v32 = 0;
    std::string::basic_string(v26, scanlines);
    std::string::basic_string(v26 + 24, &v31);
    __cxa_throw(
      v26,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  output_width = cinfo.output_width;
  this->m_width = cinfo.output_width;
  output_height = cinfo.output_height;
  this->m_height = cinfo.output_height;
  v7 = (int)(3 * output_height * output_width);
  v8 = (G3D::uint8 *)RBX::Memory::allocate(v7);
  this->m_byte = v8;
  if ( !v8 )
  {
    v41[0] = &off_2875320;
    *(_OWORD *)scanlines = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v41, v37);
    v41[17] = 0;
    v42 = -1;
    scanlines[0] = (JSAMPROW)&off_28751B0;
    v41[0] = off_2875200;
    v36 = &off_28751D8;
    std::streambuf::basic_streambuf(v37);
    v37[0] = &off_28753A8;
    *(_OWORD *)v39 = 0;
    v38 = 0;
    v40 = 24;
    v28 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v36,
            "Out of memory while allocating ",
            0x1Fu);
    v29 = (std::ostream *)std::ostream::operator<<(v28, v7);
    std::__put_character_sequence<char,std::char_traits<char>>(v29, " bytes", 6u);
    v30 = (char *)__cxa_allocate_exception(0x30u);
    std::stringbuf::str((__int64)&v31, (__int64)v37);
    v33 = 0;
    ptr = 0;
    std::string::basic_string(v30, &v31);
    std::string::basic_string(v30 + 24, &v33);
    __cxa_throw(
      v30,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  output_components = cinfo.output_components;
  v10 = cinfo.output_components * cinfo.output_width;
  v11 = cinfo.mem->alloc_sarray(&cinfo, 1, cinfo.output_components * cinfo.output_width, 1);
  if ( cinfo.output_scanline < cinfo.output_height )
  {
    v12 = 0;
    do
    {
      switch ( output_components )
      {
        case 4:
          jpeg_read_scanlines(&cinfo, v11, 1u);
          m_width = this->m_width;
          if ( m_width > 0 )
          {
            v19 = &this->m_byte[3 * v12];
            v20 = &v19[3 * m_width];
            v21 = *v11;
            do
            {
              *v19 = *v21;
              v19[1] = v21[1];
              v19[2] = v21[2];
              v19 += 3;
              v21 += 4;
            }
            while ( v19 < v20 );
          }
          break;
        case 3:
          scanlines[0] = &this->m_byte[v12];
          jpeg_read_scanlines(&cinfo, scanlines, 1u);
          break;
        case 1:
          jpeg_read_scanlines(&cinfo, v11, 1u);
          v13 = this->m_width;
          if ( v13 > 0 )
          {
            v14 = &this->m_byte[3 * v12];
            v15 = &v14[3 * v13];
            v16 = *v11;
            do
            {
              v17 = *v16;
              *v14 = *v16;
              v14[1] = v17;
              v14[2] = v17;
              ++v16;
              v14 += 3;
            }
            while ( v14 < v15 );
          }
          break;
        default:
          v22 = (char *)__cxa_allocate_exception(0x30u);
          *(_OWORD *)scanlines = 0;
          v36 = 0;
          v36 = operator new(0x20u);
          *(_OWORD *)scanlines = *(_OWORD *)&stru_3E8880.vtable;
          strcpy((char *)v36, "Unexpected number of channels.");
          v31 = 0;
          v32 = 0;
          std::string::basic_string(v22, scanlines);
          std::string::basic_string(v22 + 24, &v31);
          __cxa_throw(
            v22,
            (struct type_info *)&`typeinfo for'G3D::GImage::Error,
            (void (*)(void *))G3D::GImage::Error::~Error);
      }
      v12 += v10;
    }
    while ( cinfo.output_scanline < cinfo.output_height );
  }
  jpeg_finish_decompress(&cinfo);
  jpeg_destroy_decompress(&cinfo);
}


// Address: 0x210f1d0 | Name: _ZN3G3DL15error_exceptionEP18jpeg_common_struct
void __fastcall __noreturn G3D::error_exception(j_common_ptr cinfo)
{
  char *exception; // rbx
  __int128 v2; // [rsp+0h] [rbp-58h] BYREF
  void *v3; // [rsp+10h] [rbp-48h]
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  cinfo->err->output_message(cinfo);
  jpeg_destroy(cinfo);
  exception = (char *)__cxa_allocate_exception(0x30u);
  v3 = operator new(0x20u);
  v2 = xmmword_3E5420;
  strcpy((char *)v3, "Problem decoding jpeg file.");
  v4 = 0;
  ptr = 0;
  std::string::basic_string(exception, &v2);
  std::string::basic_string(exception + 24, &v4);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'G3D::GImage::Error,
    (void (*)(void *))G3D::GImage::Error::~Error);
}


// Address: 0x210f300 | Name: _ZN3G3DL16init_destinationEP20jpeg_compress_struct
void __fastcall G3D::init_destination(j_compress_ptr cinfo)
{
  jpeg_destination_mgr *dest; // rax

  dest = cinfo->dest;
  dest->next_output_byte = dest[1].next_output_byte;
  dest->free_in_buffer = SLODWORD(dest[1].free_in_buffer);
  HIDWORD(dest[1].free_in_buffer) = 0;
}


// Address: 0x210f320 | Name: _ZN3G3DL19empty_output_bufferEP20jpeg_compress_struct
boolean __fastcall G3D::empty_output_buffer(j_compress_ptr cinfo)
{
  jpeg_destination_mgr *dest; // rax

  dest = cinfo->dest;
  dest->next_output_byte = dest[1].next_output_byte;
  dest->free_in_buffer = SLODWORD(dest[1].free_in_buffer);
  return 1;
}


// Address: 0x210f340 | Name: _ZN3G3DL16term_destinationEP20jpeg_compress_struct
void __fastcall G3D::term_destination(j_compress_ptr cinfo)
{
  HIDWORD(cinfo->dest[1].free_in_buffer) = LODWORD(cinfo->dest[1].free_in_buffer) - LODWORD(cinfo->dest->free_in_buffer);
}


// Address: 0x210f350 | Name: _ZN3G3DL11init_sourceEP22jpeg_decompress_struct
void __fastcall G3D::init_source(j_decompress_ptr cinfo)
{
  LOBYTE(cinfo->src[1].init_source) = 1;
}


// Address: 0x210f360 | Name: _ZN3G3DL17fill_input_bufferEP22jpeg_decompress_struct
boolean __fastcall G3D::fill_input_buffer(j_decompress_ptr cinfo)
{
  jpeg_source_mgr *src; // rbx
  int next_input_byte; // eax
  unsigned __int64 v3; // r14
  boolean (**p_fill_input_buffer)(j_decompress_ptr); // r15
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v6; // rax
  int v7; // edx

  src = cinfo->src;
  next_input_byte = 4096;
  if ( SLODWORD(src[1].next_input_byte) < 4097 )
    next_input_byte = (int)src[1].next_input_byte;
  if ( next_input_byte )
  {
    v3 = next_input_byte;
    p_fill_input_buffer = &src[1].fill_input_buffer;
    memcpy(src[1].fill_input_buffer, (const void *)src[1].bytes_in_buffer, next_input_byte);
  }
  else
  {
    if ( LOBYTE(src[1].init_source) )
    {
      err = cinfo->err;
      err->msg_code = 43;
      err->error_exit((j_common_ptr)cinfo);
    }
    v6 = cinfo->err;
    v6->msg_code = 123;
    v6->emit_message((j_common_ptr)cinfo, -1);
    p_fill_input_buffer = &src[1].fill_input_buffer;
    *(_BYTE *)src[1].fill_input_buffer = -1;
    *((_BYTE *)src[1].fill_input_buffer + 1) = -39;
    v3 = 2;
  }
  src[1].bytes_in_buffer += v3;
  v7 = 0;
  if ( v3 <= SLODWORD(src[1].next_input_byte) )
    v7 = LODWORD(src[1].next_input_byte) - v3;
  LODWORD(src[1].next_input_byte) = v7;
  src->next_input_byte = (const JOCTET *)*p_fill_input_buffer;
  src->bytes_in_buffer = v3;
  LOBYTE(src[1].init_source) = 0;
  return 1;
}


// Address: 0x210f410 | Name: _ZN3G3DL15skip_input_dataEP22jpeg_decompress_structl
void __fastcall G3D::skip_input_data(j_decompress_ptr cinfo, __int64 num_bytes)
{
  __int64 v2; // r15
  jpeg_source_mgr *src; // r13
  __int64 bytes_in_buffer; // rax
  jpeg_source_mgr *i; // r12
  int next_input_byte; // eax
  unsigned __int64 v7; // rbx
  boolean (**p_fill_input_buffer)(j_decompress_ptr); // rbp
  jpeg_error_mgr *err; // rax
  jpeg_error_mgr *v10; // rax
  int v11; // ecx

  if ( num_bytes > 0 )
  {
    v2 = num_bytes;
    src = cinfo->src;
    bytes_in_buffer = src->bytes_in_buffer;
    if ( bytes_in_buffer < num_bytes )
    {
      for ( i = cinfo->src; ; i = cinfo->src )
      {
        v2 -= bytes_in_buffer;
        next_input_byte = (int)i[1].next_input_byte;
        if ( next_input_byte >= 4097 )
          next_input_byte = 4096;
        if ( next_input_byte )
        {
          v7 = next_input_byte;
          p_fill_input_buffer = &i[1].fill_input_buffer;
          memcpy(i[1].fill_input_buffer, (const void *)i[1].bytes_in_buffer, next_input_byte);
        }
        else
        {
          if ( LOBYTE(i[1].init_source) )
          {
            err = cinfo->err;
            err->msg_code = 43;
            err->error_exit((j_common_ptr)cinfo);
          }
          v10 = cinfo->err;
          v10->msg_code = 123;
          v10->emit_message((j_common_ptr)cinfo, -1);
          p_fill_input_buffer = &i[1].fill_input_buffer;
          *(_BYTE *)i[1].fill_input_buffer = -1;
          *((_BYTE *)i[1].fill_input_buffer + 1) = -39;
          v7 = 2;
        }
        i[1].bytes_in_buffer += v7;
        v11 = LODWORD(i[1].next_input_byte) - v7;
        if ( v7 > SLODWORD(i[1].next_input_byte) )
          v11 = 0;
        LODWORD(i[1].next_input_byte) = v11;
        i->next_input_byte = (const JOCTET *)*p_fill_input_buffer;
        i->bytes_in_buffer = v7;
        LOBYTE(i[1].init_source) = 0;
        bytes_in_buffer = src->bytes_in_buffer;
        if ( v2 <= bytes_in_buffer )
          break;
      }
    }
    src->next_input_byte += v2;
    src->bytes_in_buffer = bytes_in_buffer - v2;
  }
}


// Address: 0x210f520 | Name: _ZN3G3DL11term_sourceEP22jpeg_decompress_struct
void __fastcall G3D::term_source(j_decompress_ptr cinfo)
{
  ;
}


