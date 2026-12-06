// Address: 0x210f560 | Name: _ZN3G3D11png_warningEP14png_struct_defPKc
void __fastcall G3D::png_warning(png_structp png_ptr, png_const_charp warning_msg)
{
  ;
}


// Address: 0x210f570 | Name: _ZNK3G3D6GImage9encodePNGERNS_12BinaryOutputE
void __fastcall G3D::GImage::encodePNG(const G3D::GImage *this, G3D::BinaryOutput *out)
{
  int m_height; // eax
  png_struct *v4; // rax
  png_struct *v5; // rbx
  png_byte v6; // bl
  png_byte v7; // cl
  png_byte v8; // al
  __int64 v9; // r15
  size_t v10; // rdi
  png_byte **v11; // rbx
  G3D::uint8 *m_byte; // rax
  int m_width; // r9d
  int m_channels; // r8d
  __int64 v15; // r10
  int v16; // esi
  __int64 v17; // rdi
  png_byte **v18; // rcx
  int v19; // r9d
  int v20; // edi
  __int64 v21; // rdx
  char *exception; // r15
  char *v23; // r15
  char *v24; // r15
  char *v25; // rbx
  char *v26; // rbx
  const char *error_ptr; // r14
  char *v28; // r15
  size_t v29; // rax
  char *v30; // rbx
  char *v31; // rbx
  size_t v32; // rbx
  char *v33; // r12
  size_t v34; // r13
  __int128 dest; // [rsp+0h] [rbp-88h] BYREF
  void *v36; // [rsp+10h] [rbp-78h]
  __int128 v37; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  png_const_structrp v39; // [rsp+40h] [rbp-48h] BYREF
  png_inforp info_ptr_ptr; // [rsp+48h] [rbp-40h] BYREF
  png_color_8 sig_bit; // [rsp+50h] [rbp-38h] BYREF

  if ( (unsigned int)(this->m_channels - 1) >= 4 )
  {
    exception = (char *)__cxa_allocate_exception(0x30u);
    RBX::format((RBX *)&dest, "Illegal channels for PNG: %d", this->m_channels);
    v37 = 0;
    ptr = 0;
    std::string::basic_string(exception, &dest);
    std::string::basic_string(exception + 24, &v37);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  if ( this->m_width <= 0 )
  {
    v23 = (char *)__cxa_allocate_exception(0x30u);
    RBX::format((RBX *)&dest, "Illegal width for PNG: %d", this->m_width);
    v37 = 0;
    ptr = 0;
    std::string::basic_string(v23, &dest);
    std::string::basic_string(v23 + 24, &v37);
    __cxa_throw(
      v23,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  m_height = this->m_height;
  if ( m_height <= 0 )
  {
    v24 = (char *)__cxa_allocate_exception(0x30u);
    RBX::format((RBX *)&dest, "Illegal height for PNG: %d", this->m_height);
    v37 = 0;
    ptr = 0;
    std::string::basic_string(v24, &dest);
    std::string::basic_string(v24 + 24, &v37);
    __cxa_throw(
      v24,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  if ( (unsigned int)m_height >= 0x20000000 )
  {
    v25 = (char *)__cxa_allocate_exception(0x30u);
    v36 = operator new(0x20u);
    dest = xmmword_3E8C30;
    strcpy((char *)v36, "Unsupported PNG height.");
    v37 = 0;
    ptr = 0;
    std::string::basic_string(v25, &dest);
    std::string::basic_string(v25 + 24, &v37);
    __cxa_throw(
      v25,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  G3D::BinaryOutput::setEndian(out, G3D::G3DEndian::G3D_LITTLE_ENDIAN);
  v4 = png_create_write_struct("1.6.30", 0, (png_error_ptr)G3D::png_error, G3D::png_warning);
  v39 = v4;
  if ( !v4 )
  {
    v26 = (char *)__cxa_allocate_exception(0x30u);
    v36 = operator new(0x30u);
    dest = xmmword_3E8C20;
    strcpy((char *)v36, "Unable to initialize PNG encoder.");
    v37 = 0;
    ptr = 0;
    std::string::basic_string(v26, &dest);
    std::string::basic_string(v26 + 24, &v37);
    __cxa_throw(
      v26,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  v5 = v4;
  if ( _setjmp(v4->jmp_buf_local) )
  {
    error_ptr = "Unknown PNG error";
    if ( v5->error_ptr )
      error_ptr = (const char *)v5->error_ptr;
    v28 = (char *)__cxa_allocate_exception(0x30u);
    dest = 0;
    v36 = 0;
    v29 = strlen(error_ptr);
    if ( v29 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_34:
      png_destroy_write_struct((png_structpp)&v39, &info_ptr_ptr);
      v30 = (char *)__cxa_allocate_exception(0x30u);
      dest = 0;
      v36 = 0;
      v36 = operator new(0x30u);
      dest = xmmword_3E8C20;
      strcpy((char *)v36, "Unable to initialize PNG encoder.");
      v37 = 0;
      ptr = 0;
      std::string::basic_string(v30, &dest);
      std::string::basic_string(v30 + 24, &v37);
      __cxa_throw(
        v30,
        (struct type_info *)&`typeinfo for'G3D::GImage::Error,
        (void (*)(void *))G3D::GImage::Error::~Error);
    }
    v32 = v29;
    if ( v29 >= 0x17 )
    {
      v34 = (v29 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v33 = (char *)operator new(v34);
      v36 = v33;
      *(_QWORD *)&dest = v34 | 1;
      *((_QWORD *)&dest + 1) = v32;
    }
    else
    {
      LOBYTE(dest) = 2 * v29;
      v33 = (char *)&dest + 1;
      if ( !v29 )
      {
LABEL_41:
        v33[v32] = 0;
        v37 = 0;
        ptr = 0;
        std::string::basic_string(v28, &dest);
        std::string::basic_string(v28 + 24, &v37);
        __cxa_throw(
          v28,
          (struct type_info *)&`typeinfo for'G3D::GImage::Error,
          (void (*)(void *))G3D::GImage::Error::~Error);
      }
    }
    memcpy(v33, error_ptr, v32);
    goto LABEL_41;
  }
  info_ptr_ptr = png_create_info_struct(v5);
  if ( !info_ptr_ptr )
    goto LABEL_34;
  png_set_write_fn(v5, out, G3D::png_write_data, G3D::png_flush_data);
  switch ( this->m_channels )
  {
    case 1:
      v6 = 0;
      png_set_IHDR(v39, info_ptr_ptr, this->m_width, this->m_height, 8, 0, 0, 0, 0);
      v7 = 8;
      v8 = 0;
      break;
    case 2:
      png_set_IHDR(v39, info_ptr_ptr, this->m_width, this->m_height, 8, 4, 0, 0, 0);
      v8 = 8;
      v6 = 0;
      v7 = 8;
      break;
    case 3:
      png_set_IHDR(v39, info_ptr_ptr, this->m_width, this->m_height, 8, 2, 0, 0, 0);
      v6 = 8;
      v8 = 0;
      v7 = 0;
      break;
    case 4:
      png_set_IHDR(v39, info_ptr_ptr, this->m_width, this->m_height, 8, 6, 0, 0, 0);
      v6 = 8;
      v7 = 0;
      v8 = 8;
      break;
    default:
      png_destroy_write_struct((png_structpp)&v39, &info_ptr_ptr);
      v31 = (char *)__cxa_allocate_exception(0x30u);
      v36 = operator new(0x30u);
      dest = xmmword_3E8C90;
      strcpy((char *)v36, "Unsupported number of channels for PNG.");
      v37 = 0;
      ptr = 0;
      std::string::basic_string(v31, &dest);
      std::string::basic_string(v31 + 24, &v37);
      __cxa_throw(
        v31,
        (struct type_info *)&`typeinfo for'G3D::GImage::Error,
        (void (*)(void *))G3D::GImage::Error::~Error);
  }
  sig_bit.red = v6;
  sig_bit.green = v6;
  sig_bit.blue = v6;
  sig_bit.alpha = v8;
  sig_bit.gray = v7;
  png_set_sBIT(v39, info_ptr_ptr, &sig_bit);
  png_write_info((png_structrp)v39, info_ptr_ptr);
  v9 = this->m_height;
  v10 = -1;
  if ( is_mul_ok(8u, this->m_height) )
    v10 = 8 * v9;
  v11 = (png_byte **)operator new[](v10);
  if ( v9 > 0 )
  {
    m_byte = this->m_byte;
    m_width = this->m_width;
    m_channels = this->m_channels;
    v15 = v9 & 3;
    v16 = 0;
    if ( (unsigned __int64)(unsigned int)v9 - 1 < 3 )
    {
      v17 = 0;
      if ( (v9 & 3) == 0 )
        goto LABEL_24;
      goto LABEL_22;
    }
    v17 = 0;
    do
    {
      v11[v17] = &m_byte[v16];
      v11[v17 + 1] = &m_byte[m_channels * m_width + v16];
      v11[v17 + 2] = &m_byte[2 * m_channels * m_width + v16];
      v11[v17 + 3] = &m_byte[3 * m_channels * m_width + v16];
      v17 += 4;
      v16 += 4 * m_channels * m_width;
    }
    while ( (unsigned int)v9 - v15 != v17 );
    if ( (v9 & 3) != 0 )
    {
LABEL_22:
      v18 = &v11[v17];
      v19 = m_channels * m_width;
      v20 = v19 * v17;
      v21 = 0;
      do
      {
        v18[v21++] = &m_byte[v20];
        v20 += v19;
      }
      while ( v15 != v21 );
    }
  }
LABEL_24:
  png_write_image((png_structrp)v39, v11);
  png_write_end((png_structrp)v39, info_ptr_ptr);
  operator delete[](v11);
  png_destroy_write_struct((png_structpp)&v39, &info_ptr_ptr);
}


// Address: 0x2110170 | Name: _ZN3G3DL9png_errorEP14png_struct_defPKc
void __fastcall __noreturn G3D::png_error(png_structp png_ptr, png_const_charp error_msg)
{
  png_ptr->error_ptr = (png_voidp)error_msg;
  __longjmp_chk(png_ptr, 1);
}


// Address: 0x2110190 | Name: _ZN3G3DL14png_write_dataEP14png_struct_defPhm
void __fastcall G3D::png_write_data(png_structp png_ptr, png_bytep data, png_size_t length)
{
  int v3; // r14d
  G3D::BinaryOutput *io_ptr; // rbx
  size_t v5; // rdx
  int v6; // eax
  int v7; // ecx

  v3 = length;
  io_ptr = (G3D::BinaryOutput *)png_ptr->io_ptr;
  v5 = *((int *)io_ptr + 14);
  v6 = *((_DWORD *)io_ptr + 16);
  v7 = v6 + v3;
  if ( (int)v5 >= v6 + v3 )
    v7 = *((_DWORD *)io_ptr + 14);
  *((_DWORD *)io_ptr + 14) = v7;
  if ( v7 > *((_DWORD *)io_ptr + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(io_ptr, v3, v5);
    v6 = *((_DWORD *)io_ptr + 16);
  }
  memcpy((void *)(*((_QWORD *)io_ptr + 6) + v6), data, v3);
  *((_DWORD *)io_ptr + 16) += v3;
}


// Address: 0x2110200 | Name: _ZN3G3DL14png_flush_dataEP14png_struct_def
void __fastcall G3D::png_flush_data(png_structp png_ptr)
{
  ;
}


// Address: 0x2110210 | Name: _ZN3G3D6GImage9decodePNGERNS_11BinaryInputE
void __fastcall G3D::GImage::decodePNG(G3D::GImage *this, G3D::BinaryInput *input)
{
  png_struct *v2; // rax
  int v3; // eax
  png_uint_32 valid; // ebp
  int v5; // eax
  size_t v6; // r14
  G3D::uint8 *v7; // rax
  int v8; // r14d
  unsigned int m_height; // eax
  int i; // r15d
  bool v11; // zf
  unsigned int v12; // ebp
  char *exception; // rbx
  __m128i *v14; // rax
  const char *error_ptr; // r12
  char *v16; // r15
  size_t v17; // rax
  char *v18; // rbx
  __m128i *v19; // rax
  char *v20; // rbx
  __m128i *v21; // rax
  std::ostream *v22; // rax
  std::ostream *v23; // rax
  char *v24; // rbx
  png_byte *v25; // rbx
  int *v26; // r14
  size_t v27; // rbp
  char *v28; // rbx
  __m128i *v29; // rax
  png_const_structrp v30; // [rsp+28h] [rbp-1B0h] BYREF
  __int128 v31; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 v32; // [rsp+40h] [rbp-198h]
  png_inforp info_ptr_ptr; // [rsp+48h] [rbp-190h] BYREF
  int v34; // [rsp+50h] [rbp-188h] BYREF
  int bit_depth; // [rsp+54h] [rbp-184h] BYREF
  png_uint_32 height; // [rsp+58h] [rbp-180h] BYREF
  png_uint_32 width; // [rsp+5Ch] [rbp-17Ch] BYREF
  png_info *end_info_ptr_ptr; // [rsp+60h] [rbp-178h] BYREF
  int interlace_type; // [rsp+6Ch] [rbp-16Ch] BYREF
  png_byte *row[2]; // [rsp+70h] [rbp-168h] BYREF
  int *v41; // [rsp+80h] [rbp-158h] BYREF
  _QWORD v42[8]; // [rsp+88h] [rbp-150h] BYREF
  __int128 v43; // [rsp+C8h] [rbp-110h]
  __int128 v44; // [rsp+D8h] [rbp-100h]
  int v45; // [rsp+E8h] [rbp-F0h]
  _QWORD v46[18]; // [rsp+F0h] [rbp-E8h] BYREF
  int v47; // [rsp+180h] [rbp-58h]
  __int128 v48; // [rsp+190h] [rbp-48h] BYREF
  __int64 v49; // [rsp+1A0h] [rbp-38h]

  v2 = png_create_read_struct("1.6.30", 0, (png_error_ptr)G3D::png_error, G3D::png_warning);
  v30 = v2;
  if ( !v2 )
  {
    exception = (char *)__cxa_allocate_exception(0x30u);
    v14 = (__m128i *)operator new(0x30u);
    v41 = (int *)v14;
    *(_OWORD *)row = xmmword_3E8C20;
    strcpy(v14[1].m128i_i8, "lize PNG decoder.");
    *v14 = _mm_loadu_si128((const __m128i *)&xmmword_40A20B);
    v31 = 0;
    v32 = 0;
    std::string::basic_string(exception, row);
    std::string::basic_string(exception + 24, &v31);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  if ( _setjmp(v2->jmp_buf_local) )
  {
    error_ptr = "Unknown PNG error";
    if ( v30->error_ptr )
      error_ptr = (const char *)v30->error_ptr;
    v16 = (char *)__cxa_allocate_exception(0x30u);
    *(_OWORD *)row = 0;
    v41 = 0;
    v17 = strlen(error_ptr);
    if ( v17 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(row);
LABEL_41:
      png_destroy_read_struct((png_structpp)&v30, 0, 0);
      v18 = (char *)__cxa_allocate_exception(0x30u);
      *(_OWORD *)row = 0;
      v41 = 0;
      v19 = (__m128i *)operator new(0x30u);
      v41 = (int *)v19;
      *(_OWORD *)row = xmmword_3E8C20;
      strcpy(v19[1].m128i_i8, "lize PNG decoder.");
      *v19 = _mm_loadu_si128((const __m128i *)&xmmword_40A20B);
      v31 = 0;
      v32 = 0;
      std::string::basic_string(v18, row);
      std::string::basic_string(v18 + 24, &v31);
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'G3D::GImage::Error,
        (void (*)(void *))G3D::GImage::Error::~Error);
    }
    v25 = (png_byte *)v17;
    if ( v17 >= 0x17 )
    {
      v27 = (v17 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v26 = (int *)operator new(v27);
      v41 = v26;
      row[0] = (png_byte *)(v27 | 1);
      row[1] = v25;
    }
    else
    {
      LOBYTE(row[0]) = 2 * v17;
      v26 = (int *)((char *)row + 1);
      if ( !v17 )
      {
LABEL_49:
        v25[(_QWORD)v26] = 0;
        v31 = 0;
        v32 = 0;
        std::string::basic_string(v16, row);
        std::string::basic_string(v16 + 24, &v31);
        __cxa_throw(
          v16,
          (struct type_info *)&`typeinfo for'G3D::GImage::Error,
          (void (*)(void *))G3D::GImage::Error::~Error);
      }
    }
    memcpy(v26, error_ptr, (size_t)v25);
    goto LABEL_49;
  }
  info_ptr_ptr = png_create_info_struct(v30);
  if ( !info_ptr_ptr )
    goto LABEL_41;
  end_info_ptr_ptr = png_create_info_struct(v30);
  if ( !end_info_ptr_ptr )
  {
    png_destroy_read_struct((png_structpp)&v30, &info_ptr_ptr, 0);
    v20 = (char *)__cxa_allocate_exception(0x30u);
    *(_OWORD *)row = 0;
    v41 = 0;
    v21 = (__m128i *)operator new(0x30u);
    v41 = (int *)v21;
    *(_OWORD *)row = xmmword_3E8C20;
    strcpy(v21[1].m128i_i8, "lize PNG decoder.");
    *v21 = _mm_loadu_si128((const __m128i *)&xmmword_40A20B);
    v31 = 0;
    v32 = 0;
    std::string::basic_string(v20, row);
    std::string::basic_string(v20 + 24, &v31);
    __cxa_throw(
      v20,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  png_set_read_fn((png_structrp)v30, input, G3D::png_read_data);
  png_read_info((png_structrp)v30, info_ptr_ptr);
  png_get_IHDR(v30, info_ptr_ptr, &width, &height, &bit_depth, &v34, &interlace_type, 0, 0);
  this->m_width = width;
  this->m_height = height;
  png_set_swap((png_structrp)v30);
  png_set_strip_16((png_structrp)v30);
  v3 = v34;
  if ( v34 == 3 )
  {
    png_set_palette_to_rgb((png_structrp)v30);
    v3 = v34;
  }
  if ( !v3 && bit_depth <= 7 )
    png_set_expand((png_structrp)v30);
  valid = png_get_valid(v30, info_ptr_ptr, 0x10u);
  if ( valid )
    png_set_tRNS_to_alpha((png_structrp)v30);
  if ( bit_depth <= 7 )
    png_set_packing((png_structrp)v30);
  if ( v34 == 6 )
    goto LABEL_20;
  if ( v34 == 3 )
  {
    if ( !v30->num_trans )
      goto LABEL_22;
LABEL_20:
    this->m_channels = 4;
    v5 = 4;
    goto LABEL_27;
  }
  if ( v34 == 2 && valid )
    goto LABEL_20;
  if ( (v34 | 1) == 3 )
  {
LABEL_22:
    this->m_channels = 3;
    v5 = 3;
    goto LABEL_27;
  }
  if ( v34 == 4 )
    goto LABEL_26;
  if ( v34 )
  {
    v28 = (char *)__cxa_allocate_exception(0x30u);
    *(_OWORD *)row = 0;
    v41 = 0;
    v29 = (__m128i *)operator new(0x30u);
    v41 = (int *)v29;
    *(_OWORD *)row = xmmword_3EB1A0;
    strcpy(v29[1].m128i_i8, "bit-depth or type.");
    *v29 = _mm_loadu_si128((const __m128i *)&xmmword_466275);
    v31 = 0;
    v32 = 0;
    std::string::basic_string(v28, row);
    std::string::basic_string(v28 + 24, &v31);
    __cxa_throw(
      v28,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  if ( valid )
  {
LABEL_26:
    this->m_channels = 2;
    v5 = 2;
  }
  else
  {
    this->m_channels = 1;
    v5 = 1;
  }
LABEL_27:
  v6 = v5 * this->m_width * this->m_height;
  v7 = (G3D::uint8 *)RBX::Memory::allocate(v6);
  this->m_byte = v7;
  if ( !v7 )
  {
    v41 = &off_28751D8;
    v46[0] = &off_2875320;
    *(_OWORD *)row = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v46, v42);
    v46[17] = 0;
    v47 = -1;
    row[0] = (png_byte *)&off_28751B0;
    v46[0] = off_2875200;
    v41 = &off_28751D8;
    std::streambuf::basic_streambuf(v42);
    v42[0] = &off_28753A8;
    v44 = 0;
    v43 = 0;
    v45 = 24;
    v22 = std::__put_character_sequence<char,std::char_traits<char>>(
            (std::ostream *)&v41,
            "Out of memory while allocating ",
            0x1Fu);
    v23 = (std::ostream *)std::ostream::operator<<(v22, v6);
    std::__put_character_sequence<char,std::char_traits<char>>(v23, " bytes", 6u);
    v24 = (char *)__cxa_allocate_exception(0x30u);
    std::stringbuf::str((__int64)&v31, (__int64)v42);
    v48 = 0;
    v49 = 0;
    std::string::basic_string(v24, &v31);
    std::string::basic_string(v24 + 24, &v48);
    __cxa_throw(
      v24,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  v8 = png_set_interlace_handling((png_structrp)v30);
  png_read_update_info((png_structrp)v30, info_ptr_ptr);
  if ( v8 )
  {
    m_height = this->m_height;
    for ( i = 0; i != v8; ++i )
    {
      v11 = m_height == 0;
      m_height = 0;
      if ( !v11 )
      {
        v12 = 0;
        do
        {
          row[0] = &this->m_byte[this->m_channels * v12 * this->m_width];
          png_read_rows((png_structrp)v30, row, 0, 1u);
          ++v12;
          m_height = this->m_height;
        }
        while ( v12 < m_height );
      }
    }
  }
  png_read_end((png_structrp)v30, info_ptr_ptr);
  png_destroy_read_struct((png_structpp)&v30, &info_ptr_ptr, &end_info_ptr_ptr);
}


// Address: 0x2110c70 | Name: _ZN3G3DL13png_read_dataEP14png_struct_defPhm
void __fastcall G3D::png_read_data(png_structp png_ptr, png_bytep data, png_size_t length)
{
  if ( *((_QWORD *)png_ptr->io_ptr + 7) + length + *((_QWORD *)png_ptr->io_ptr + 11) > *((_QWORD *)png_ptr->io_ptr + 8) )
    G3D::png_error(png_ptr, "Trying to load incomplete image");
  G3D::BinaryInput::readBytes((G3D::BinaryInput *)png_ptr->io_ptr, data, length);
}


