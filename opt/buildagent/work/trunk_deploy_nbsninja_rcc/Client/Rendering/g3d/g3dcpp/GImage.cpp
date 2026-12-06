// Address: 0x210b0a0 | Name: _ZN3G3D6GImage15flipRGBVerticalEPKhPhii
void __fastcall G3D::GImage::flipRGBVertical(const G3D::uint8 *in, G3D::uint8 *out, int width, int height)
{
  void *v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // ebp
  int v10; // r12d
  __int64 v11; // rbx
  size_t v12; // r15
  int v13; // r14d
  size_t v14; // [rsp+8h] [rbp-90h]
  void *dest; // [rsp+10h] [rbp-88h]
  int v16; // [rsp+24h] [rbp-74h]
  __int64 v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+60h] [rbp-38h]

  v14 = 3 * width;
  v6 = RBX::Memory::allocate(v14);
  if ( height >= 2 )
  {
    v17 = (unsigned int)(height / 2);
    v7 = (height / 2) & 1;
    v20 = height;
    v19 = v7;
    dest = v6;
    if ( (height & 0xFFFFFFFE) == 2 )
    {
      v8 = 0;
    }
    else
    {
      v9 = 3 * width * (height - 2);
      v16 = 6 * width;
      v10 = 3 * width * (height - 1);
      v18 = v17 - v7;
      v11 = 0;
      v8 = 0;
      do
      {
        v21 = v8;
        memcpy(dest, &in[v11], v14);
        memcpy(&out[v11], &in[v10], v14);
        memcpy(&out[v10], dest, v14);
        memcpy(dest, &in[v14 + v11], v14);
        memcpy(&out[v14 + v11], &in[v9], v14);
        memcpy(&out[v9], dest, v14);
        v8 = v21 + 2;
        v11 += 2 * v14;
        v9 -= v16;
        v10 -= v16;
      }
      while ( v18 != v21 + 2 );
    }
    v6 = dest;
    if ( v19 )
    {
      v12 = v14 * v8;
      v13 = (v20 + ~(_DWORD)v8) * v14;
      memcpy(dest, &in[v14 * v8], v14);
      memcpy(&out[v12], &in[v13], v14);
      memcpy(&out[v13], dest, v14);
    }
  }
  RBX::Memory::deallocate(v6);
}


// Address: 0x210b2a0 | Name: _ZN3G3D6GImage16flipRGBAVerticalEPKhPhii
void __fastcall G3D::GImage::flipRGBAVertical(const G3D::uint8 *in, G3D::uint8 *out, int width, int height)
{
  void *v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // ebp
  int v10; // r12d
  __int64 v11; // rbx
  size_t v12; // r15
  int v13; // r14d
  size_t n; // [rsp+8h] [rbp-90h]
  void *dest; // [rsp+10h] [rbp-88h]
  int v16; // [rsp+24h] [rbp-74h]
  __int64 v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+60h] [rbp-38h]

  n = 4 * width;
  v6 = RBX::Memory::allocate(n);
  if ( height >= 2 )
  {
    v17 = (unsigned int)(height / 2);
    v7 = (height / 2) & 1;
    v20 = height;
    v19 = v7;
    dest = v6;
    if ( (height & 0xFFFFFFFE) == 2 )
    {
      v8 = 0;
    }
    else
    {
      v9 = 4 * width * (height - 2);
      v16 = 8 * width;
      v10 = 4 * width * (height - 1);
      v18 = v17 - v7;
      v11 = 0;
      v8 = 0;
      do
      {
        v21 = v8;
        memcpy(dest, &in[v11], n);
        memcpy(&out[v11], &in[v10], n);
        memcpy(&out[v10], dest, n);
        memcpy(dest, &in[n + v11], n);
        memcpy(&out[n + v11], &in[v9], n);
        memcpy(&out[v9], dest, n);
        v8 = v21 + 2;
        v11 += 2 * n;
        v9 -= v16;
        v10 -= v16;
      }
      while ( v18 != v21 + 2 );
    }
    v6 = dest;
    if ( v19 )
    {
      v12 = n * v8;
      v13 = (v20 + ~(_DWORD)v8) * n;
      memcpy(dest, &in[n * v8], n);
      memcpy(&out[v12], &in[v13], n);
      memcpy(&out[v13], dest, n);
    }
  }
  RBX::Memory::deallocate(v6);
}


// Address: 0x210b4a0 | Name: _ZN3G3D6GImage6decodeERNS_11BinaryInputENS0_6FormatE
void __fastcall G3D::GImage::decode(G3D::GImage *this, G3D::BinaryInput *input, G3D::GImage::Format format)
{
  if ( format )
  {
    if ( format == G3D::GImage::Format::TGA )
    {
      G3D::GImage::decodeTGA(this, input);
    }
    else if ( format == G3D::GImage::Format::PNG )
    {
      G3D::GImage::decodePNG(this, input);
    }
  }
  else
  {
    G3D::GImage::decodeJPEG(this, input);
  }
}


// Address: 0x210b4c0 | Name: _ZN3G3D6GImage13resolveFormatEPKhiNS0_6FormatE
G3D::GImage::Format __fastcall G3D::GImage::resolveFormat(
        const G3D::uint8 *data,
        int dataLen,
        G3D::GImage::Format maybeFormat)
{
  G3D::uint8 v3; // cl

  if ( maybeFormat != G3D::GImage::Format::AUTODETECT )
    return maybeFormat;
  if ( dataLen < 9 )
    return G3D::GImage::Format::UNKNOWN;
  if ( !png_sig_cmp(data, 0, 8u) )
    return G3D::GImage::Format::PNG;
  if ( dataLen < 12 )
    return G3D::GImage::Format::UNKNOWN;
  if ( *data == 0xFF && *(_DWORD *)(data + 6) == 1179207242 )
    return G3D::GImage::Format::JPEG;
  if ( dataLen < 33 )
  {
    if ( dataLen >= 21 )
      goto LABEL_12;
    if ( dataLen >= 13 )
      goto LABEL_18;
    return G3D::GImage::Format::UNKNOWN;
  }
  if ( !(*(_WORD *)data ^ 0x4444 | data[2] ^ 0x53) )
    return G3D::GImage::Format::DDS;
LABEL_12:
  if ( (data[2] | 8) != 0xA
    || (v3 = data[16], v3 != 32) && v3 != 24
    || (maybeFormat = G3D::GImage::Format::TGA, (data[17] | 8) != 8) )
  {
LABEL_18:
    if ( !(*(_QWORD *)data ^ 0xBB31312058544BABLL | *((unsigned int *)data + 2) ^ 0xA1A0A0DLL) )
      return G3D::GImage::Format::KTX;
    return G3D::GImage::Format::UNKNOWN;
  }
  return maybeFormat;
}


// Address: 0x210b5a0 | Name: _ZN3G3D6GImageC2EPKhiNS0_6FormatE
void __fastcall G3D::GImage::GImage(G3D::GImage *this, const G3D::uint8 *data, int length, G3D::GImage::Format format)
{
  G3D::GImage::Format v6; // eax
  _BYTE v7[136]; // [rsp+0h] [rbp-88h] BYREF

  this->_vptr$GImage = (int (**)(void))off_29A85D8;
  *(_OWORD *)&this->m_byte = 0;
  this->m_height = 0;
  G3D::BinaryInput::BinaryInput((G3D::BinaryInput *)v7, data, length, G3D::G3DEndian::G3D_LITTLE_ENDIAN, 0, 1);
  v6 = G3D::GImage::resolveFormat(data, length, format);
  if ( v6 )
  {
    if ( v6 == G3D::GImage::Format::TGA )
    {
      G3D::GImage::decodeTGA(this, (G3D::BinaryInput *)v7);
    }
    else if ( v6 == G3D::GImage::Format::PNG )
    {
      G3D::GImage::decodePNG(this, (G3D::BinaryInput *)v7);
    }
  }
  else
  {
    G3D::GImage::decodeJPEG(this, (G3D::BinaryInput *)v7);
  }
  G3D::BinaryInput::~BinaryInput((G3D::BinaryInput *)v7);
}


// Address: 0x210b650 | Name: _ZN3G3D6GImageC2Eiii
void __fastcall G3D::GImage::GImage(G3D::GImage *this, int width, int height, int channels)
{
  int v6; // ebp
  G3D::uint8 *v7; // rax

  this->_vptr$GImage = (int (**)(void))off_29A85D8;
  *(_OWORD *)&this->m_byte = 0;
  this->m_height = 0;
  RBX::Memory::deallocate(0);
  this->m_byte = 0;
  this->m_width = width;
  this->m_height = height;
  this->m_channels = channels;
  v6 = channels * width * height;
  if ( v6 )
  {
    v7 = (G3D::uint8 *)RBX::Memory::allocate(v6);
    this->m_byte = v7;
    memset(v7, 0, v6);
  }
}


// Address: 0x210b6e0 | Name: _ZN3G3D6GImage6resizeEiiib
void __fastcall G3D::GImage::resize(G3D::GImage *this, int width, int height, int channels, bool zero)
{
  int v8; // ebp
  G3D::uint8 *v9; // rax

  *(_QWORD *)&this->m_width = 0;
  RBX::Memory::deallocate(this->m_byte);
  this->m_byte = 0;
  this->m_width = width;
  this->m_height = height;
  this->m_channels = channels;
  v8 = channels * width * height;
  if ( v8 )
  {
    v9 = (G3D::uint8 *)RBX::Memory::allocate(v8);
    this->m_byte = v9;
    if ( zero )
      memset(v9, 0, v8);
  }
}


// Address: 0x210b760 | Name: _ZN3G3D6GImage5clearEv
void __fastcall G3D::GImage::clear(G3D::GImage *this)
{
  *(_QWORD *)&this->m_width = 0;
  RBX::Memory::deallocate(this->m_byte);
  this->m_byte = 0;
}


// Address: 0x210b780 | Name: _ZN3G3D6GImage5_copyERKS0_
void __fastcall G3D::GImage::_copy(G3D::GImage *this, const G3D::GImage *other)
{
  int m_width; // eax
  int m_height; // ecx
  int m_channels; // edx
  size_t v5; // r15
  G3D::uint8 *v6; // rax

  *(_QWORD *)&this->m_width = 0;
  RBX::Memory::deallocate(this->m_byte);
  this->m_byte = 0;
  m_width = other->m_width;
  this->m_width = m_width;
  m_height = other->m_height;
  this->m_height = m_height;
  m_channels = other->m_channels;
  this->m_channels = m_channels;
  v5 = m_channels * m_width * m_height;
  v6 = (G3D::uint8 *)RBX::Memory::allocate(v5);
  this->m_byte = v6;
  memcpy(v6, other->m_byte, v5);
}


// Address: 0x210b7f0 | Name: _ZN3G3D6GImage14flipHorizontalEv
void __fastcall G3D::GImage::flipHorizontal(G3D::GImage *this)
{
  int m_height; // eax
  int m_width; // r13d
  __int64 v3; // rdx
  int v4; // r14d
  int v5; // r15d
  size_t m_channels; // r12
  G3D::uint8 *v7; // rbp
  G3D::uint8 *v8; // rbx
  G3D::GImage *v9; // [rsp+0h] [rbp-58h]
  _BYTE dest[4]; // [rsp+Ch] [rbp-4Ch] BYREF
  __int64 v11; // [rsp+10h] [rbp-48h]
  __int64 v12; // [rsp+18h] [rbp-40h]
  G3D::uint8 *v13; // [rsp+20h] [rbp-38h]

  m_height = this->m_height;
  if ( m_height > 0 )
  {
    m_width = this->m_width;
    v11 = m_width * (__int64)this->m_channels;
    v3 = 0;
    v9 = this;
    do
    {
      if ( m_width >= 2 )
      {
        v12 = v3;
        v13 = &this->m_byte[v11 * v3];
        v4 = 0;
        v5 = -1;
        do
        {
          m_channels = this->m_channels;
          v7 = v13;
          v8 = &v13[v4 * this->m_channels];
          memcpy(dest, v8, m_channels);
          memcpy(v8, &v7[(int)m_channels * (v5 + m_width)], m_channels);
          memcpy(&v7[v9->m_channels * (__int64)(v5 + v9->m_width)], dest, v9->m_channels);
          this = v9;
          ++v4;
          m_width = v9->m_width;
          --v5;
        }
        while ( v4 < m_width / 2 );
        m_height = v9->m_height;
        v3 = v12;
      }
      ++v3;
    }
    while ( v3 < m_height );
  }
}


// Address: 0x210b920 | Name: _ZN3G3D6GImage12flipVerticalEv
void __fastcall G3D::GImage::flipVertical(G3D::GImage *this)
{
  G3D::uint8 *m_byte; // r14
  G3D::uint8 *v2; // rax
  int m_height; // ecx
  size_t v4; // r12
  __int64 v5; // rax
  int v6; // r13d
  __int64 v7; // rbx
  size_t v8; // rbp

  m_byte = this->m_byte;
  v2 = (G3D::uint8 *)RBX::Memory::allocate(this->m_width * (__int64)this->m_height * this->m_channels);
  this->m_byte = v2;
  m_height = this->m_height;
  if ( m_height > 0 )
  {
    v4 = this->m_width * (__int64)this->m_channels;
    memcpy(v2, &m_byte[(int)v4 * (m_height - 1)], v4);
    LODWORD(v5) = this->m_height;
    if ( (int)v5 >= 2 )
    {
      v6 = -2;
      v7 = 1;
      v8 = v4;
      do
      {
        memcpy(&this->m_byte[v8], &m_byte[(int)v4 * (v6 + (int)v5)], v4);
        ++v7;
        v5 = this->m_height;
        v8 += v4;
        --v6;
      }
      while ( v7 < v5 );
    }
  }
  RBX::Memory::deallocate(m_byte);
}


// Address: 0x210b9f0 | Name: _ZN3G3D6GImage10rotate90CWEi
void __fastcall G3D::GImage::rotate90CW(G3D::GImage *this, int numTimes)
{
  int v2; // r14d
  int v3; // ebp
  G3D::uint8 *m_byte; // r15
  int m_width; // ecx
  __int64 v6; // rax
  G3D::uint8 *v7; // rdx
  __int64 v8; // r13
  __int64 v9; // rbp
  __int64 v10; // r14
  G3D::uint8 *v11; // r12
  int v12; // r14d
  __int64 v13; // r15
  int v14; // edx
  int v15; // [rsp+8h] [rbp-50h]
  int v16; // [rsp+10h] [rbp-48h]
  G3D::uint8 *v17; // [rsp+18h] [rbp-40h]
  __int64 v18; // [rsp+20h] [rbp-38h]

  v2 = numTimes % 4;
  if ( numTimes < 0 )
    v2 = v2 + 4 - ((v2 + ((unsigned int)((v2 + 4) >> 31) >> 30) + 4) & 0xFFFFFFFC);
  v3 = 0;
  if ( v2 <= 0 )
  {
    m_byte = 0;
  }
  else
  {
    m_byte = (G3D::uint8 *)RBX::Memory::allocate(this->m_width * (__int64)this->m_height * this->m_channels);
    m_width = this->m_width;
    LODWORD(v6) = this->m_height;
    v15 = v2;
    do
    {
      v7 = m_byte;
      m_byte = this->m_byte;
      this->m_byte = v7;
      this->m_width = v6;
      this->m_height = m_width;
      v16 = v3;
      if ( m_width > 0 )
      {
        v8 = this->m_channels * (__int64)(int)v6;
        v9 = 0;
        v10 = 0;
        v17 = m_byte;
        do
        {
          if ( (int)v6 > 0 )
          {
            v11 = &m_byte[v10];
            memcpy(&this->m_byte[v8 * v10], &m_byte[v10 + (int)v8 * (m_width - 1)], this->m_channels);
            LODWORD(v6) = this->m_width;
            if ( (int)v6 >= 2 )
            {
              v18 = v10;
              v12 = -2;
              v13 = 1;
              do
              {
                memcpy(&this->m_byte[v9 + v13++], &v11[(int)v8 * (v12 + this->m_height)], this->m_channels);
                v6 = this->m_width;
                --v12;
              }
              while ( v13 < v6 );
              m_byte = v17;
              v10 = v18;
            }
            m_width = this->m_height;
          }
          ++v10;
          v9 += v8;
        }
        while ( v10 < m_width );
      }
      v14 = v6;
      v3 = v16 + 1;
      LODWORD(v6) = m_width;
      m_width = v14;
    }
    while ( v16 + 1 != v15 );
  }
  RBX::Memory::deallocate(m_byte);
}


// Address: 0x210bb90 | Name: _ZN3G3D6GImage7swapRGBEv
void __fastcall G3D::GImage::swapRGB(G3D::GImage *this)
{
  unsigned int v1; // edx
  G3D::uint8 *m_byte; // r8
  int m_channels; // ecx
  __int64 v4; // r13
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbp
  G3D::uint8 v9; // al
  int v10; // esi
  int v11; // edi
  __int64 v12; // r13
  int v13; // r9d
  __int64 v14; // rbp
  G3D::uint8 v15; // bl
  __int64 v16; // rcx
  G3D::uint8 v17; // bl
  int v18; // edx
  unsigned __int64 v19; // rbx
  int v20; // r15d
  int v21; // esi
  __int64 v22; // rdi
  __int16 v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int16 v26; // r12
  __int64 v27; // r15
  __int64 v28; // rax
  __int16 v29; // si

  v1 = this->m_width * this->m_height;
  if ( v1 )
  {
    m_byte = this->m_byte;
    m_channels = this->m_channels;
    v4 = v1;
    v5 = 0;
    if ( v1 == 1 || m_channels != 1 || v1 - 1 > 0xFFFFFFFD || ((unsigned __int64)v1 - 1) >> 32 )
      goto LABEL_3;
    v5 = v1 & 0xFFFFFFFE;
    if ( v5 == 2 )
    {
      v18 = this->m_channels;
      v20 = 0;
    }
    else
    {
      v18 = this->m_channels;
      v19 = (((unsigned __int8)((unsigned __int64)(v5 - 2) >> 1) + 1) & 1) - (((unsigned __int64)(v5 - 2) >> 1) + 1);
      v20 = 0;
      v21 = 0;
      do
      {
        v22 = (unsigned int)(v21 + 2);
        v23 = *(_WORD *)&m_byte[v21];
        *(_WORD *)&m_byte[v21] = *(_WORD *)&m_byte[v22];
        *(_WORD *)&m_byte[v22] = v23;
        v24 = v22;
        v25 = (unsigned int)(v21 + 4);
        v26 = *(_WORD *)&m_byte[v24];
        *(_WORD *)&m_byte[v24] = *(_WORD *)&m_byte[v25];
        *(_WORD *)&m_byte[v25] = v26;
        v21 += 4;
        v20 += 4;
        v19 += 2LL;
      }
      while ( v19 );
    }
    m_channels = v18;
    if ( (((unsigned __int8)((unsigned __int64)(v5 - 2) >> 1) + 1) & 1) != 0 )
    {
      v27 = (unsigned int)(v18 * v20);
      v28 = (unsigned int)(v27 + 2);
      v29 = *(_WORD *)&m_byte[v27];
      *(_WORD *)&m_byte[v27] = *(_WORD *)&m_byte[v28];
      *(_WORD *)&m_byte[v28] = v29;
    }
    if ( v5 != v4 )
    {
LABEL_3:
      v6 = ~v5;
      if ( (v4 & 1) != 0 )
      {
        v7 = (unsigned int)(v5 * m_channels);
        v8 = (unsigned int)(v5 * m_channels + 2);
        v9 = m_byte[v7];
        m_byte[v7] = m_byte[v8];
        m_byte[v8] = v9;
        v5 |= 1uLL;
      }
      if ( v4 + v6 )
      {
        v10 = m_channels * (v5 + 1) + 2;
        v11 = 2 * m_channels;
        v12 = v4 - v5;
        v13 = m_channels * v5;
        do
        {
          v14 = (unsigned int)(v13 + 2);
          v15 = m_byte[v13];
          m_byte[v13] = m_byte[v14];
          m_byte[v14] = v15;
          v16 = (unsigned int)(v10 - 2);
          v17 = m_byte[v16];
          m_byte[v16] = m_byte[v10];
          m_byte[v10] = v17;
          v10 += v11;
          v13 += v11;
          v12 -= 2;
        }
        while ( v12 );
      }
    }
  }
}


// Address: 0x210bd50 | Name: _ZN3G3D6GImageC2ERKS0_
void __fastcall G3D::GImage::GImage(G3D::GImage *this, const G3D::GImage *other)
{
  int m_width; // eax
  int m_height; // ecx
  int m_channels; // edx
  size_t v5; // r15
  G3D::uint8 *v6; // rax

  this->_vptr$GImage = (int (**)(void))off_29A85D8;
  this->m_byte = 0;
  *(_QWORD *)&this->m_width = 0;
  RBX::Memory::deallocate(0);
  this->m_byte = 0;
  m_width = other->m_width;
  this->m_width = m_width;
  m_height = other->m_height;
  this->m_height = m_height;
  m_channels = other->m_channels;
  this->m_channels = m_channels;
  v5 = m_channels * m_width * m_height;
  v6 = (G3D::uint8 *)RBX::Memory::allocate(v5);
  this->m_byte = v6;
  memcpy(v6, other->m_byte, v5);
}


// Address: 0x210bdd0 | Name: _ZN3G3D6GImageD2Ev
void __fastcall G3D::GImage::~GImage(G3D::GImage *this)
{
  this->_vptr$GImage = (int (**)(void))off_29A85D8;
  *(_QWORD *)&this->m_width = 0;
  RBX::Memory::deallocate(this->m_byte);
  this->m_byte = 0;
}


// Address: 0x210be10 | Name: _ZN3G3D6GImageD0Ev
void __fastcall G3D::GImage::~GImage(G3D::GImage *this)
{
  this->_vptr$GImage = (int (**)(void))off_29A85D8;
  *(_QWORD *)&this->m_width = 0;
  RBX::Memory::deallocate(this->m_byte);
  operator delete(this);
}


// Address: 0x210be40 | Name: _ZN3G3D6GImageaSERKS0_
G3D::GImage *__fastcall G3D::GImage::operator=(G3D::GImage *this, const G3D::GImage *other)
{
  int m_width; // eax
  int m_height; // ecx
  int m_channels; // edx
  size_t v5; // r15
  G3D::uint8 *v6; // rax

  *(_QWORD *)&this->m_width = 0;
  RBX::Memory::deallocate(this->m_byte);
  this->m_byte = 0;
  m_width = other->m_width;
  this->m_width = m_width;
  m_height = other->m_height;
  this->m_height = m_height;
  m_channels = other->m_channels;
  this->m_channels = m_channels;
  v5 = m_channels * m_width * m_height;
  v6 = (G3D::uint8 *)RBX::Memory::allocate(v5);
  this->m_byte = v6;
  memcpy(v6, other->m_byte, v5);
  return this;
}


// Address: 0x210beb0 | Name: _ZN3G3D6GImage12copySubImageERS0_RKS0_iiii
bool __fastcall G3D::GImage::copySubImage(
        G3D::GImage *dest,
        const G3D::GImage *src,
        int srcX,
        int srcY,
        int srcWidth,
        int srcHeight)
{
  int v8; // r14d
  bool v9; // r15
  int m_channels; // r15d
  int v11; // ecx
  int v12; // eax
  size_t v13; // r15
  G3D::uint8 *v14; // rax
  int m_width; // eax
  int v16; // ecx
  int v17; // r14d
  int v20; // [rsp+Ch] [rbp-3Ch]

  v8 = srcX + srcWidth;
  if ( src->m_width < srcX + srcWidth )
    return 0;
  v9 = 0;
  if ( (srcX | srcY) >= 0 && src->m_height >= srcHeight + srcY )
  {
    v20 = srcHeight + srcY;
    m_channels = src->m_channels;
    *(_QWORD *)&dest->m_width = 0;
    RBX::Memory::deallocate(dest->m_byte);
    v11 = srcHeight;
    dest->m_byte = 0;
    dest->m_width = srcWidth;
    dest->m_height = srcHeight;
    dest->m_channels = m_channels;
    v12 = m_channels * srcWidth * srcHeight;
    if ( v12 )
    {
      v13 = v12;
      v14 = (G3D::uint8 *)RBX::Memory::allocate(v12);
      dest->m_byte = v14;
      memset(v14, 0, v13);
      v11 = srcHeight;
    }
    m_width = src->m_width;
    v9 = 1;
    if ( m_width >= v8 && src->m_height >= v20 && dest->m_width >= srcWidth && dest->m_height >= v11 && v11 > 0 )
    {
      v16 = src->m_channels;
      if ( v16 == dest->m_channels )
      {
        memcpy(dest->m_byte, &src->m_byte[v16 * (srcX + srcY * m_width)], srcWidth * v16);
        if ( srcHeight != 1 )
        {
          v17 = 1;
          do
          {
            memcpy(
              &dest->m_byte[v17 * dest->m_channels * dest->m_width],
              &src->m_byte[src->m_channels * (srcX + src->m_width * (srcY + v17))],
              srcWidth * src->m_channels);
            ++v17;
          }
          while ( srcHeight != v17 );
        }
      }
    }
  }
  return v9;
}


// Address: 0x210c020 | Name: _ZN3G3D6GImage13pasteSubImageERS0_RKS0_iiiiii
bool __fastcall G3D::GImage::pasteSubImage(
        G3D::GImage *dest,
        const G3D::GImage *src,
        int destX,
        int destY,
        int srcX,
        int srcY,
        unsigned int srcWidth,
        int srcHeight)
{
  __int64 v8; // r14
  int m_width; // r11d
  int v11; // edi
  bool result; // al
  int m_channels; // r15d
  int v14; // ebp
  G3D::uint8 *v15; // rdi
  __int64 v16; // r15
  size_t v17; // rdx
  int v18; // r14d
  int v19; // ebx
  int v20; // [rsp+0h] [rbp-48h]
  int v21; // [rsp+8h] [rbp-40h]
  int v22; // [rsp+10h] [rbp-38h]

  v8 = srcWidth;
  m_width = src->m_width;
  if ( m_width < (int)(srcWidth + srcX) )
    return 0;
  if ( src->m_height < srcY + srcHeight )
    return 0;
  v11 = dest->m_width;
  if ( v11 < (int)(srcWidth + destX) )
    return 0;
  result = 0;
  if ( (srcY | srcX | destX | destY) >= 0 && dest->m_height >= destY + srcHeight )
  {
    m_channels = src->m_channels;
    if ( m_channels != dest->m_channels )
      return 0;
    result = 1;
    if ( srcHeight > 0 )
    {
      v20 = srcHeight - 1;
      v14 = src->m_channels;
      v22 = srcX;
      v21 = destX;
      while ( 1 )
      {
        v15 = &dest->m_byte[m_channels * (destX + destY * v11)];
        v16 = v8;
        v17 = (int)v8 * v14;
        v18 = destY;
        v19 = srcY;
        memcpy(v15, &src->m_byte[v14 * (srcX + srcY * m_width)], v17);
        if ( !v20 )
          break;
        v14 = src->m_channels;
        m_width = src->m_width;
        v11 = dest->m_width;
        --v20;
        destX = v21;
        srcX = v22;
        destY = v18 + 1;
        srcY = v19 + 1;
        v8 = v16;
        m_channels = dest->m_channels;
      }
      return 1;
    }
  }
  return result;
}


// Address: 0x210c130 | Name: _ZN3G3D6GImage14stringToFormatERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
G3D::GImage::Format __fastcall G3D::GImage::stringToFormat(const std::string *format)
{
  unsigned __int64 v1; // rcx
  unsigned __int64 v2; // rax
  char v3; // dl
  char *v4; // r14
  char *v5; // rbx
  __int32_t v6; // ebp
  unsigned __int64 v7; // rsi
  G3D::GImage::Format v8; // ebx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int8 v12; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v13[7]; // [rsp+9h] [rbp-2Fh] BYREF
  unsigned __int64 v14; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(&v12, format);
  v1 = v14;
  v2 = (unsigned __int64)v12 >> 1;
  v3 = v12 & 1;
  v4 = &v13[v2];
  if ( (v12 & 1) != 0 )
    v4 = (char *)ptr + v14;
  v5 = v13;
  if ( (v12 & 1) != 0 )
    v5 = (char *)ptr;
  if ( v5 != v4 )
  {
    do
    {
      v6 = *v5;
      if ( (unsigned int)(v6 + 128) <= 0x17F )
        v6 = (*__ctype_toupper_loc())[v6];
      *v5++ = v6;
    }
    while ( v4 != v5 );
    v1 = v14;
    v3 = v12 & 1;
    v2 = (unsigned __int64)v12 >> 1;
  }
  v7 = v1;
  if ( !v3 )
    v7 = v2;
  if ( v7 == 3 )
  {
    v8 = G3D::GImage::Format::JPEG;
    if ( !(unsigned int)std::string::compare(&v12, 0, -1, "JPG", 3) )
      goto LABEL_29;
    v1 = v14;
    v3 = v12 & 1;
    v2 = (unsigned __int64)v12 >> 1;
  }
  v9 = v1;
  if ( !v3 )
    v9 = v2;
  if ( v9 == 4 )
  {
    v8 = G3D::GImage::Format::JPEG;
    if ( !(unsigned int)std::string::compare(&v12, 0, -1, "JPEG", 4) )
      goto LABEL_29;
    v1 = v14;
    v3 = v12 & 1;
    v2 = (unsigned __int64)v12 >> 1;
  }
  v10 = v1;
  if ( !v3 )
    v10 = v2;
  if ( v10 == 3 )
  {
    if ( !(unsigned int)std::string::compare(&v12, 0, -1, "TGA", 3) )
    {
      v8 = G3D::GImage::Format::TGA;
      if ( (v12 & 1) == 0 )
        return v8;
      goto LABEL_30;
    }
    v1 = v14;
    v3 = v12 & 1;
    v2 = (unsigned __int64)v12 >> 1;
  }
  if ( v3 )
    v2 = v1;
  v8 = G3D::GImage::Format::UNKNOWN;
  if ( v2 == 3 )
    v8 = 4 * ((unsigned int)std::string::compare(&v12, 0, -1, "PNG", 3) != 0) + 2;
LABEL_29:
  if ( (v12 & 1) != 0 )
LABEL_30:
    operator delete(ptr);
  return v8;
}


// Address: 0x210c320 | Name: _ZNK3G3D6GImage6encodeENS0_6FormatERPhRi
void __fastcall G3D::GImage::encode(
        const G3D::GImage *this,
        G3D::GImage::Format format,
        G3D::uint8 **outData,
        int *outLength)
{
  G3D::uint8 *v6; // rax
  _BYTE v7[56]; // [rsp+0h] [rbp-78h] BYREF
  int v8; // [rsp+38h] [rbp-40h]
  int v9; // [rsp+48h] [rbp-30h]

  G3D::BinaryOutput::BinaryOutput((G3D::BinaryOutput *)v7);
  if ( format )
  {
    if ( format == G3D::GImage::Format::TGA )
    {
      G3D::GImage::encodeTGA(this, (G3D::BinaryOutput *)v7);
    }
    else if ( format == G3D::GImage::Format::PNG )
    {
      G3D::GImage::encodePNG(this, (G3D::BinaryOutput *)v7);
    }
  }
  else
  {
    G3D::GImage::encodeJPEG(this, (G3D::BinaryOutput *)v7);
  }
  v6 = (G3D::uint8 *)RBX::Memory::allocate(v8 + (__int64)v9);
  *outData = v6;
  *outLength = v9 + v8;
  G3D::BinaryOutput::commit((G3D::BinaryOutput *)v7, v6);
  G3D::BinaryOutput::~BinaryOutput((G3D::BinaryOutput *)v7);
}


// Address: 0x210c3d0 | Name: _ZNK3G3D6GImage6encodeENS0_6FormatERNS_12BinaryOutputE
void __fastcall G3D::GImage::encode(const G3D::GImage *this, G3D::GImage::Format format, G3D::BinaryOutput *out)
{
  if ( format )
  {
    if ( format == G3D::GImage::Format::TGA )
    {
      G3D::GImage::encodeTGA(this, out);
    }
    else if ( format == G3D::GImage::Format::PNG )
    {
      G3D::GImage::encodePNG(this, out);
    }
  }
  else
  {
    G3D::GImage::encodeJPEG(this, out);
  }
}


// Address: 0x210c400 | Name: _ZNK3G3D6GImage16insertRedAsAlphaERKS0_RS0_
void __fastcall G3D::GImage::insertRedAsAlpha(const G3D::GImage *this, const G3D::GImage *alpha, G3D::GImage *output)
{
  int m_width; // r12d
  int m_height; // ebp
  int v6; // ebp
  int v7; // ebp
  G3D::uint8 *v8; // rax
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdx

  m_width = this->m_width;
  if ( output->m_width == m_width )
  {
    m_height = this->m_height;
    if ( output->m_height == m_height )
    {
      m_height = output->m_height;
      if ( output->m_channels == 4 )
        goto LABEL_8;
    }
  }
  else
  {
    m_height = this->m_height;
  }
  *(_QWORD *)&output->m_width = 0;
  RBX::Memory::deallocate(output->m_byte);
  output->m_byte = 0;
  output->m_width = m_width;
  output->m_height = m_height;
  output->m_channels = 4;
  v6 = m_width * m_height;
  if ( v6 )
  {
    v7 = 4 * v6;
    v8 = (G3D::uint8 *)RBX::Memory::allocate(v7);
    output->m_byte = v8;
    memset(v8, 0, v7);
  }
LABEL_8:
  v9 = this->m_width * this->m_height;
  if ( v9 > 0 )
  {
    v10 = 3;
    v11 = 0;
    do
    {
      output->m_byte[v10 - 3] = this->m_byte[(int)v11 * (__int64)this->m_channels];
      output->m_byte[v10 - 2] = this->m_byte[(int)v11 * (__int64)this->m_channels + 1];
      output->m_byte[v10 - 1] = this->m_byte[(int)v11 * (__int64)this->m_channels + 2];
      output->m_byte[v10] = alpha->m_byte[(int)v11++ * (__int64)alpha->m_channels];
      v10 += 4;
    }
    while ( v9 != v11 );
  }
}


// Address: 0x210c530 | Name: _ZNK3G3D6GImage10stripAlphaERS0_
void __fastcall G3D::GImage::stripAlpha(const G3D::GImage *this, G3D::GImage *output)
{
  int m_width; // r15d
  int m_height; // ebp
  int v4; // ebp
  G3D::uint8 *v5; // rax
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rdx

  m_width = this->m_width;
  if ( output->m_width == m_width )
  {
    m_height = this->m_height;
    if ( output->m_height == m_height )
    {
      m_height = output->m_height;
      if ( output->m_channels == 3 )
        goto LABEL_8;
    }
  }
  else
  {
    m_height = this->m_height;
  }
  *(_QWORD *)&output->m_width = 0;
  RBX::Memory::deallocate(output->m_byte);
  output->m_byte = 0;
  output->m_width = m_width;
  output->m_height = m_height;
  output->m_channels = 3;
  v4 = m_width * m_height;
  if ( v4 )
  {
    v5 = (G3D::uint8 *)RBX::Memory::allocate(3 * v4);
    output->m_byte = v5;
    memset(v5, 0, 3 * v4);
  }
LABEL_8:
  v6 = this->m_width * this->m_height;
  if ( v6 > 0 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      output->m_byte[v7] = this->m_byte[(int)v8 * (__int64)this->m_channels];
      output->m_byte[v7 + 1] = this->m_byte[(int)v8 * (__int64)this->m_channels + 1];
      output->m_byte[v7 + 2] = this->m_byte[(int)v8++ * (__int64)this->m_channels + 2];
      v7 += 3;
    }
    while ( v6 != v8 );
  }
}


// Address: 0x210c640 | Name: _ZNK3G3D6GImage10stripAlphaEv
G3D::GImage *__fastcall G3D::GImage::stripAlpha(G3D::GImage *__return_ptr retstr, const G3D::GImage *this)
{
  int m_width; // ebp
  int m_height; // r12d
  G3D::uint8 *v4; // r15
  int v5; // r12d
  int v6; // eax
  __int64 v7; // rcx

  m_width = this->m_width;
  m_height = this->m_height;
  retstr->_vptr$GImage = (int (**)(void))off_29A85D8;
  *(_OWORD *)&retstr->m_byte = 0;
  retstr->m_height = 0;
  v4 = 0;
  RBX::Memory::deallocate(0);
  retstr->m_byte = 0;
  retstr->m_width = m_width;
  retstr->m_height = m_height;
  retstr->m_channels = 3;
  v5 = m_width * m_height;
  if ( v5 )
  {
    v4 = (G3D::uint8 *)RBX::Memory::allocate(3 * v5);
    retstr->m_byte = v4;
    memset(v4, 0, 3 * v5);
  }
  if ( this->m_width * this->m_height > 0 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v4[v6] = this->m_byte[(int)v7 * (__int64)this->m_channels];
      v4[v6 + 1] = this->m_byte[(int)v7 * (__int64)this->m_channels + 1];
      v4[v6 + 2] = this->m_byte[(int)v7++ * (__int64)this->m_channels + 2];
      v6 += 3;
    }
    while ( v7 < this->m_width * (__int64)this->m_height );
  }
  return retstr;
}


// Address: 0x210c740 | Name: _ZNK3G3D6GImage12sizeInMemoryEv
int __fastcall G3D::GImage::sizeInMemory(const G3D::GImage *this)
{
  return this->m_channels * this->m_width * this->m_height + 32;
}


// Address: 0x210c750 | Name: _ZN3G3D6GImage11convertToL8Ev
void __fastcall G3D::GImage::convertToL8(G3D::GImage *this)
{
  int m_channels; // eax
  G3D::uint8 *v2; // r14
  int v3; // ebp
  int v4; // ebx
  int v5; // ebx
  G3D::uint8 *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  G3D::uint8 *v10; // rcx
  G3D::uint8 *m_byte; // rbx
  int m_width; // r14d
  int m_height; // ebp
  int v14; // ebp
  G3D::uint8 *v15; // rax
  int v16; // eax
  __int64 v17; // rax

  m_channels = this->m_channels;
  if ( m_channels == 4 )
  {
    m_byte = this->m_byte;
    this->m_byte = 0;
    m_width = this->m_width;
    m_height = this->m_height;
    *(_QWORD *)&this->m_width = 0;
    RBX::Memory::deallocate(0);
    this->m_byte = 0;
    this->m_width = m_width;
    this->m_height = m_height;
    this->m_channels = 1;
    v14 = m_width * m_height;
    if ( v14 )
    {
      v15 = (G3D::uint8 *)RBX::Memory::allocate(v14);
      this->m_byte = v15;
      memset(v15, 0, v14);
      v16 = this->m_width * this->m_height;
      if ( v16 > 0 )
      {
        v17 = v16 + 1LL;
        do
        {
          this->m_byte[v17 - 2] = (m_byte[4 * v17 - 8] + m_byte[4 * v17 - 7] + (unsigned int)m_byte[4 * v17 - 6]) / 3;
          --v17;
        }
        while ( v17 > 1 );
      }
    }
    RBX::Memory::deallocate(m_byte);
  }
  else if ( m_channels == 3 )
  {
    v2 = this->m_byte;
    this->m_byte = 0;
    v3 = this->m_width;
    v4 = this->m_height;
    *(_QWORD *)&this->m_width = 0;
    RBX::Memory::deallocate(0);
    this->m_byte = 0;
    this->m_width = v3;
    this->m_height = v4;
    this->m_channels = 1;
    v5 = v3 * v4;
    if ( v5 )
    {
      v6 = (G3D::uint8 *)RBX::Memory::allocate(v5);
      this->m_byte = v6;
      memset(v6, 0, v5);
      v7 = this->m_width * this->m_height;
      if ( v7 > 0 )
      {
        v8 = 3LL * v7;
        v9 = v7 + 1LL;
        v10 = &v2[v8 - 1];
        do
        {
          this->m_byte[v9-- - 2] = (*(v10 - 2) + *(v10 - 1) + (unsigned int)*v10) / 3;
          v10 -= 3;
        }
        while ( v9 > 1 );
      }
    }
    RBX::Memory::deallocate(v2);
  }
}


// Address: 0x210c8f0 | Name: _ZN3G3D6GImage13convertToRGBAEv
bool __fastcall G3D::GImage::convertToRGBA(G3D::GImage *this)
{
  int m_width; // eax
  int m_height; // ecx
  G3D::uint8 *v4; // rax
  G3D::uint8 *v5; // rbx
  int m_channels; // eax
  G3D::uint8 *m_byte; // rdi
  __int64 v8; // r8
  G3D::uint8 *v9; // rcx
  __int64 v10; // rdx
  G3D::uint8 v11; // al
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rax
  G3D::uint8 v20; // cl
  G3D::uint8 v21; // cl
  G3D::uint8 v22; // al
  __int64 v23; // rax
  G3D::uint8 v24; // cl
  G3D::uint8 v25; // cl
  G3D::uint8 v26; // al

  if ( this->m_channels == 4 )
    goto LABEL_30;
  m_width = this->m_width;
  if ( !m_width )
    goto LABEL_30;
  m_height = this->m_height;
  if ( !m_height || !this->m_byte )
    goto LABEL_30;
  v4 = (G3D::uint8 *)RBX::Memory::allocate(4 * m_height * m_width);
  if ( !v4 )
    return 0;
  v5 = v4;
  m_channels = this->m_channels;
  if ( m_channels == 1 )
  {
    m_byte = this->m_byte;
    v13 = this->m_width * (__int64)this->m_height;
    if ( (int)v13 > 0 )
    {
      v14 = v13 & 1;
      if ( (_DWORD)v13 == 1 )
      {
        v15 = 0;
      }
      else
      {
        v19 = v13 - v14;
        v15 = 0;
        do
        {
          v20 = m_byte[v15];
          v5[4 * v15 + 2] = v20;
          v5[4 * v15 + 1] = v20;
          v5[4 * v15] = v20;
          v5[4 * v15 + 3] = -1;
          v21 = m_byte[v15 + 1];
          v5[4 * v15 + 6] = v21;
          v5[4 * v15 + 5] = v21;
          v5[4 * v15 + 4] = v21;
          v5[4 * v15 + 7] = -1;
          v15 += 2;
        }
        while ( v19 != v15 );
        if ( !v14 )
          goto LABEL_29;
      }
      v22 = m_byte[v15];
      v5[4 * v15 + 2] = v22;
      v5[4 * v15 + 1] = v22;
      v5[4 * v15] = v22;
      v5[4 * v15 + 3] = -1;
    }
  }
  else
  {
    if ( m_channels != 2 )
    {
      if ( m_channels == 3 )
      {
        m_byte = this->m_byte;
        v8 = this->m_width * (__int64)this->m_height;
        if ( (int)v8 > 0 )
        {
          v9 = m_byte + 2;
          v10 = 0;
          do
          {
            v11 = *v9;
            *(_WORD *)&v5[4 * v10] = *((_WORD *)v9 - 1);
            v5[4 * v10 + 2] = v11;
            v5[4 * v10++ + 3] = -1;
            v9 += 3;
          }
          while ( v10 < v8 );
        }
      }
      else
      {
        m_byte = this->m_byte;
      }
      goto LABEL_29;
    }
    m_byte = this->m_byte;
    v16 = this->m_width * (__int64)this->m_height;
    if ( (int)v16 > 0 )
    {
      v17 = v16 & 1;
      if ( (_DWORD)v16 == 1 )
      {
        v18 = 0;
      }
      else
      {
        v23 = v16 - v17;
        v18 = 0;
        do
        {
          v24 = m_byte[2 * v18];
          v5[4 * v18 + 2] = v24;
          v5[4 * v18 + 1] = v24;
          v5[4 * v18] = v24;
          v5[4 * v18 + 3] = m_byte[2 * v18 + 1];
          v25 = m_byte[2 * v18 + 2];
          v5[4 * v18 + 6] = v25;
          v5[4 * v18 + 5] = v25;
          v5[4 * v18 + 4] = v25;
          v5[4 * v18 + 7] = m_byte[2 * v18 + 3];
          v18 += 2;
        }
        while ( v23 != v18 );
        if ( !v17 )
          goto LABEL_29;
      }
      v26 = m_byte[2 * v18];
      v5[4 * v18 + 2] = v26;
      v5[4 * v18 + 1] = v26;
      v5[4 * v18] = v26;
      v5[4 * v18 + 3] = m_byte[2 * v18 + 1];
    }
  }
LABEL_29:
  RBX::Memory::deallocate(m_byte);
  this->m_byte = v5;
LABEL_30:
  this->m_channels = 4;
  return 1;
}


// Address: 0x210cae0 | Name: _ZN3G3D6GImage12convertToRGBEv
void __fastcall G3D::GImage::convertToRGB(G3D::GImage *this)
{
  int m_channels; // eax
  G3D::uint8 *v2; // r14
  int v3; // ebp
  int v4; // ebx
  int v5; // ebx
  G3D::uint8 *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  G3D::uint8 *v10; // rcx
  G3D::uint8 v11; // dl
  G3D::uint8 *m_byte; // rbp
  int m_width; // ebx
  int m_height; // r14d
  int v15; // r14d
  G3D::uint8 *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  G3D::uint8 *v20; // rcx
  G3D::uint8 v21; // bl
  int v22; // ebp
  int v23; // ebx
  int v24; // ebx
  G3D::uint8 *v25; // rax
  __int64 v26; // rcx
  G3D::uint8 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rsi
  G3D::uint8 *v30; // rdi
  __int64 v31; // rcx
  G3D::uint8 v32; // bl
  G3D::uint8 v33; // bl
  G3D::uint8 v34; // cl
  __int64 v35; // rdx

  m_channels = this->m_channels;
  switch ( m_channels )
  {
    case 4:
      m_byte = this->m_byte;
      this->m_byte = 0;
      m_width = this->m_width;
      m_height = this->m_height;
      *(_QWORD *)&this->m_width = 0;
      RBX::Memory::deallocate(0);
      this->m_byte = 0;
      this->m_width = m_width;
      this->m_height = m_height;
      this->m_channels = 3;
      v15 = m_width * m_height;
      if ( v15 )
      {
        v16 = (G3D::uint8 *)RBX::Memory::allocate(3 * v15);
        this->m_byte = v16;
        memset(v16, 0, 3 * v15);
        v17 = this->m_width * this->m_height;
        if ( v17 > 0 )
        {
          v18 = 3LL * v17;
          v19 = v17 + 1LL;
          v20 = &this->m_byte[v18 - 1];
          do
          {
            v21 = m_byte[4 * v19 - 6];
            *((_WORD *)v20 - 1) = *(_WORD *)&m_byte[4 * v19 - 8];
            *v20 = v21;
            --v19;
            v20 -= 3;
          }
          while ( v19 > 1 );
        }
      }
      RBX::Memory::deallocate(m_byte);
      return;
    case 2:
      v2 = this->m_byte;
      this->m_byte = 0;
      v22 = this->m_width;
      v23 = this->m_height;
      *(_QWORD *)&this->m_width = 0;
      RBX::Memory::deallocate(0);
      this->m_byte = 0;
      this->m_width = v22;
      this->m_height = v23;
      this->m_channels = 3;
      v24 = v22 * v23;
      if ( !v24 )
        goto LABEL_23;
      v25 = (G3D::uint8 *)RBX::Memory::allocate(3 * v24);
      this->m_byte = v25;
      memset(v25, 0, 3 * v24);
      v26 = this->m_width * (__int64)this->m_height;
      if ( (int)v26 <= 0 )
        goto LABEL_23;
      v27 = this->m_byte;
      v28 = v26 & 1;
      if ( (_DWORD)v26 == 1 )
      {
        v29 = 0;
      }
      else
      {
        v30 = v27 + 5;
        v31 = v26 - v28;
        v29 = 0;
        do
        {
          v32 = v2[2 * v29];
          *(v30 - 3) = v32;
          *(v30 - 4) = v32;
          *(v30 - 5) = v32;
          v33 = v2[2 * v29 + 2];
          *v30 = v33;
          *(v30 - 1) = v33;
          *(v30 - 2) = v33;
          v29 += 2;
          v30 += 6;
        }
        while ( v31 != v29 );
        if ( !v28 )
          goto LABEL_23;
      }
      v34 = v2[2 * v29];
      v35 = 3 * v29;
      v27[v35 + 2] = v34;
      v27[v35 + 1] = v34;
      v27[v35] = v34;
LABEL_23:
      RBX::Memory::deallocate(v2);
      return;
    case 1:
      v2 = this->m_byte;
      this->m_byte = 0;
      v3 = this->m_width;
      v4 = this->m_height;
      *(_QWORD *)&this->m_width = 0;
      RBX::Memory::deallocate(0);
      this->m_byte = 0;
      this->m_width = v3;
      this->m_height = v4;
      this->m_channels = 3;
      v5 = v3 * v4;
      if ( v5 )
      {
        v6 = (G3D::uint8 *)RBX::Memory::allocate(3 * v5);
        this->m_byte = v6;
        memset(v6, 0, 3 * v5);
        v7 = this->m_width * this->m_height;
        if ( v7 > 0 )
        {
          v8 = 3LL * v7;
          v9 = v7 + 1LL;
          v10 = &this->m_byte[v8 - 1];
          do
          {
            v11 = v2[v9 - 2];
            *v10 = v11;
            *(v10 - 1) = v11;
            *(v10 - 2) = v11;
            --v9;
            v10 -= 3;
          }
          while ( v9 > 1 );
        }
      }
      goto LABEL_23;
  }
}


// Address: 0x210cd80 | Name: _ZN3G3D6GImage16makeCheckerboardERS0_iRKNS_11Color4uint8ES4_
void __fastcall G3D::GImage::makeCheckerboard(
        G3D::GImage *im,
        int checkerSize,
        const G3D::Color4uint8 *A,
        const G3D::Color4uint8 *B)
{
  int m_height; // eax
  int m_width; // ebp
  int i; // r9d
  __int64 m_channels; // rbx
  int j; // r11d
  const G3D::Color4uint8 *v10; // r15
  __int64 v11; // rdx

  m_height = im->m_height;
  if ( m_height > 0 )
  {
    m_width = im->m_width;
    for ( i = 0; i < m_height; ++i )
    {
      if ( m_width > 0 )
      {
        LODWORD(m_channels) = im->m_channels;
        for ( j = 0; j < m_width; ++j )
        {
          if ( (int)m_channels > 0 )
          {
            v10 = A;
            if ( (((unsigned __int8)(i / checkerSize) + (unsigned __int8)(j / checkerSize)) & 1) == 0 )
              v10 = B;
            im->m_byte[(int)m_channels * (j + i * m_width)] = v10->r;
            LODWORD(m_channels) = im->m_channels;
            if ( (int)m_channels >= 2 )
            {
              v11 = 1;
              do
              {
                im->m_byte[(int)m_channels * (j + i * im->m_width) + v11] = *(&v10->r + v11);
                ++v11;
                m_channels = im->m_channels;
              }
              while ( v11 < m_channels );
            }
            m_width = im->m_width;
          }
        }
        m_height = im->m_height;
      }
    }
  }
}


// Address: 0x210ce50 | Name: _ZNK3G3D6GImage18bilinearStretchBltEii
G3D::GImage *__fastcall G3D::GImage::bilinearStretchBlt(
        G3D::GImage *__return_ptr retstr,
        const G3D::GImage *this,
        int newwidth,
        int newheight)
{
  size_t m_channels; // r13
  int v8; // eax
  size_t v9; // r12
  G3D::uint8 *v10; // rax
  G3D::uint8 **p_m_byte; // rcx
  G3D::uint8 *v12; // r14
  __int64 v13; // r12
  int m_width; // r10d
  int m_height; // esi
  float v16; // xmm1_4
  float v17; // xmm8_4
  int v18; // ebx
  int v19; // ecx
  float v20; // xmm1_4
  int v21; // edi
  float v22; // xmm8_4
  int v23; // esi
  G3D::uint8 *m_byte; // rbp
  int v25; // ecx
  unsigned int v26; // r8d
  int v27; // esi
  unsigned int v28; // r10d
  unsigned int v29; // ebx
  unsigned int v30; // edx
  int v31; // ecx
  G3D::uint8 *v32; // r9
  int v33; // esi
  int v34; // esi
  int v35; // edx
  G3D::uint8 *v36; // rbp
  int v37; // ecx
  int v38; // esi
  G3D::uint8 *v39; // rax
  int v40; // ecx
  int v41; // esi
  int v43; // [rsp+Ch] [rbp-7Ch]
  __int64 v44; // [rsp+10h] [rbp-78h]
  __int64 v45; // [rsp+18h] [rbp-70h]
  float v46; // [rsp+20h] [rbp-68h]
  int src; // [rsp+2Ch] [rbp-5Ch] BYREF
  G3D::GImage *v48; // [rsp+30h] [rbp-58h]
  __int64 v49; // [rsp+38h] [rbp-50h]
  size_t v50; // [rsp+40h] [rbp-48h]
  __int64 v51; // [rsp+48h] [rbp-40h]
  G3D::uint8 **v52; // [rsp+50h] [rbp-38h]

  m_channels = this->m_channels;
  retstr->_vptr$GImage = (int (**)(void))off_29A85D8;
  *(_OWORD *)&retstr->m_byte = 0;
  retstr->m_height = 0;
  RBX::Memory::deallocate(0);
  retstr->m_byte = 0;
  retstr->m_width = newwidth;
  retstr->m_height = newheight;
  v48 = retstr;
  retstr->m_channels = m_channels;
  v43 = newwidth;
  v8 = m_channels * newwidth * newheight;
  if ( v8 )
  {
    v9 = v8;
    v10 = (G3D::uint8 *)RBX::Memory::allocate(v8);
    retstr->m_byte = v10;
    memset(v10, 0, v9);
  }
  if ( newheight > 0 )
  {
    p_m_byte = &retstr->m_byte;
    v46 = (float)newheight;
    v51 = (unsigned int)newwidth;
    v49 = (unsigned int)newheight;
    v50 = m_channels * newwidth;
    v45 = 0;
    v44 = 0;
    v52 = &retstr->m_byte;
    do
    {
      if ( v43 > 0 )
      {
        v12 = &(*p_m_byte)[v45];
        v13 = 0;
        do
        {
          m_width = this->m_width;
          m_height = this->m_height;
          v16 = (float)((float)m_width * (float)(int)v13) / (float)v43;
          v17 = (float)((float)m_height * (float)(int)v44) / v46;
          v18 = (int)v16;
          v19 = (int)v17;
          v20 = v16 - (float)(int)v16;
          v21 = m_width - 1;
          if ( v18 + 1 <= m_width - 1 )
            v21 = v18 + 1;
          v22 = v17 - (float)v19;
          v23 = m_height - 1;
          if ( v19 + 1 <= v23 )
            v23 = v19 + 1;
          switch ( this->m_channels )
          {
            case 1:
              m_byte = this->m_byte;
              v25 = m_width * v19;
              v26 = m_byte[v21 + v25];
              v27 = m_width * v23;
              v28 = m_byte[v25 + v18];
              v29 = m_byte[v27 + v18];
              v30 = m_byte[v21 + v27];
              break;
            case 2:
              v31 = m_width * v19;
              v32 = this->m_byte;
              v26 = (v32[2 * v21 + 1 + 2 * v31] << 24)
                  | v32[2 * v21 + 2 * v31]
                  | (v32[2 * v21 + 2 * v31] << 16)
                  | (v32[2 * v21 + 2 * v31] << 8);
              v33 = m_width * v23;
              v28 = (v32[2 * v31 + 1 + 2 * v18] << 24)
                  | v32[2 * v31 + 2 * v18]
                  | (v32[2 * v31 + 2 * v18] << 16)
                  | (v32[2 * v31 + 2 * v18] << 8);
              v29 = (v32[2 * v33 + 1 + 2 * v18] << 24)
                  | v32[2 * v33 + 2 * v18]
                  | (v32[2 * v33 + 2 * v18] << 16)
                  | (v32[2 * v33 + 2 * v18] << 8);
              v34 = v21 + v33;
              v35 = v32[2 * v34];
              v30 = (v32[2 * v34 + 1] << 24) | v35 | (v35 << 16) | (v35 << 8);
              break;
            case 3:
              v36 = this->m_byte;
              v37 = m_width * v19;
              v26 = (v36[3 * v21 + 2 + 3 * v37] << 16)
                  | v36[3 * v21 + 3 * v37]
                  | (v36[3 * v21 + 1 + 3 * v37] << 8)
                  | 0xFF000000;
              v38 = m_width * v23;
              v28 = (v36[3 * v37 + 2 + 3 * v18] << 16)
                  | v36[3 * v37 + 3 * v18]
                  | (v36[3 * v37 + 1 + 3 * v18] << 8)
                  | 0xFF000000;
              v29 = (v36[3 * v38 + 2 + 3 * v18] << 16)
                  | v36[3 * v38 + 3 * v18]
                  | (v36[3 * v38 + 1 + 3 * v18] << 8)
                  | 0xFF000000;
              v30 = (v36[3 * v21 + 2 + 3 * v38] << 16) | *(unsigned __int16 *)&v36[3 * v21 + 3 * v38] | 0xFF000000;
              break;
            case 4:
              v39 = this->m_byte;
              v40 = m_width * v19;
              v26 = *(_DWORD *)&v39[4 * v21 + 4 * v40];
              v41 = m_width * v23;
              v28 = *(_DWORD *)&v39[4 * v40 + 4 * v18];
              v29 = *(_DWORD *)&v39[4 * v41 + 4 * v18];
              v30 = *(_DWORD *)&v39[4 * v21 + 4 * v41];
              break;
            default:
              v29 = 0;
              v28 = 0;
              v26 = 0;
              v30 = 0;
              break;
          }
          src = ((unsigned __int8)(int)(float)((float)((float)(unsigned __int8)(int)(float)((float)((float)BYTE1(v28)
                                                                                                  * (float)(1.0 - v20))
                                                                                          + (float)((float)BYTE1(v26)
                                                                                                  * v20))
                                                     * (float)(1.0 - v22))
                                             + (float)((float)(unsigned __int8)(int)(float)((float)((float)BYTE1(v29)
                                                                                                  * (float)(1.0 - v20))
                                                                                          + (float)((float)BYTE1(v30)
                                                                                                  * v20))
                                                     * v22)) << 8)
              | ((int)(float)((float)((float)(unsigned __int8)(int)(float)((float)((float)HIBYTE(v28)
                                                                                 * (float)(1.0 - v20))
                                                                         + (float)((float)HIBYTE(v26) * v20))
                                    * (float)(1.0 - v22))
                            + (float)((float)(unsigned __int8)(int)(float)((float)((float)HIBYTE(v29)
                                                                                 * (float)(1.0 - v20))
                                                                         + (float)((float)HIBYTE(v30) * v20))
                                    * v22)) << 24)
              | ((unsigned __int8)(int)(float)((float)((float)(unsigned __int8)(int)(float)((float)((float)BYTE2(v28)
                                                                                                  * (float)(1.0 - v20))
                                                                                          + (float)((float)BYTE2(v26)
                                                                                                  * v20))
                                                     * (float)(1.0 - v22))
                                             + (float)((float)(unsigned __int8)(int)(float)((float)((float)BYTE2(v29)
                                                                                                  * (float)(1.0 - v20))
                                                                                          + (float)((float)BYTE2(v30)
                                                                                                  * v20))
                                                     * v22)) << 16)
              | (unsigned __int8)(int)(float)((float)((float)(unsigned __int8)(int)(float)((float)((float)(unsigned __int8)v28
                                                                                                 * (float)(1.0 - v20))
                                                                                         + (float)((float)(unsigned __int8)v26
                                                                                                 * v20))
                                                    * (float)(1.0 - v22))
                                            + (float)((float)(unsigned __int8)(int)(float)((float)((float)(unsigned __int8)v29
                                                                                                 * (float)(1.0 - v20))
                                                                                         + (float)((float)(unsigned __int8)v30
                                                                                                 * v20))
                                                    * v22));
          memcpy(v12, &src, m_channels);
          ++v13;
          v12 += m_channels;
          p_m_byte = v52;
        }
        while ( v51 != v13 );
      }
      v45 += v50;
      ++v44;
    }
    while ( v44 != v49 );
  }
  return v48;
}


// Address: 0x210d470 | Name: _ZNK3G3D6GImage8getPixelEii
G3D::Color4uint8 __fastcall G3D::GImage::getPixel(const G3D::GImage *this, int x, int y)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  G3D::Color4uint8 result; // 0:eax.4

  switch ( this->m_channels )
  {
    case 1:
      result = (G3D::Color4uint8)this->m_byte[x + this->m_width * y];
      break;
    case 2:
      v3 = x + this->m_width * y;
      result = (G3D::Color4uint8)((this->m_byte[2 * v3 + 1] << 24)
                                | this->m_byte[2 * v3]
                                | (this->m_byte[2 * v3] << 16)
                                | (this->m_byte[2 * v3] << 8));
      break;
    case 3:
      v4 = 3LL * (x + this->m_width * y);
      result = (G3D::Color4uint8)((this->m_byte[v4 + 2] << 16)
                                | this->m_byte[v4]
                                | (this->m_byte[v4 + 1] << 8)
                                | 0xFF000000);
      break;
    case 4:
      result = *(G3D::Color4uint8 *)&this->m_byte[4 * x + 4 * this->m_width * y];
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x210d510 | Name: _ZN3G3D6GImage16interpolateColorENS_11Color4uint8ES1_f
__int64 __fastcall G3D::GImage::interpolateColor(G3D::GImage *this, G3D::Color4uint8 a2, G3D::Color4uint8 a3, float a4)
{
  return ((unsigned __int8)(int)(float)((float)((float)a2.g * (float)(1.0 - a4)) + (float)((float)BYTE1(this) * a4)) << 8)
       | ((int)(float)((float)((float)a2.a * (float)(1.0 - a4)) + (float)((float)((unsigned int)this >> 24) * a4)) << 24)
       | ((unsigned __int8)(int)(float)((float)((float)a2.b * (float)(1.0 - a4)) + (float)((float)BYTE2(this) * a4)) << 16)
       | (unsigned int)(unsigned __int8)(int)(float)((float)((float)a2.r * (float)(1.0 - a4))
                                                   + (float)((float)(unsigned __int8)this * a4));
}


// Address: 0x210d5d0 | Name: _ZN3G3D6GImage8setPixelEiiNS_11Color4uint8E
void __fastcall G3D::GImage::setPixel(G3D::GImage *this, int x, int y, G3D::Color4uint8 val)
{
  G3D::Color4uint8 src; // [rsp+0h] [rbp-4h] BYREF

  src = val;
  memcpy(&this->m_byte[this->m_channels * (__int64)(x + this->m_width * y)], &src, this->m_channels);
}


// Address: 0x210d600 | Name: _ZNK3G3D6GImage10stretchBltEii
G3D::GImage *__fastcall G3D::GImage::stretchBlt(
        G3D::GImage *__return_ptr retstr,
        const G3D::GImage *this,
        int newwidth,
        int newheight)
{
  __int128 v4; // xmm1
  size_t m_channels; // rbp
  int v9; // eax
  size_t v10; // r13
  G3D::uint8 *v11; // rax
  __int128 v12; // xmm0
  G3D::uint8 *v13; // r14
  __int64 v14; // r13
  __int128 v15; // kr10_16
  __int128 v16; // kr20_16
  int m_width; // eax
  int v18; // ecx
  int v19; // esi
  unsigned int v20; // eax
  __int64 v21; // rcx
  G3D::uint8 *dest; // [rsp+10h] [rbp-68h]
  __int64 i; // [rsp+18h] [rbp-60h]
  float v25; // [rsp+20h] [rbp-58h]
  unsigned int src; // [rsp+2Ch] [rbp-4Ch] BYREF
  G3D::GImage *v27; // [rsp+30h] [rbp-48h]
  __int64 v28; // [rsp+38h] [rbp-40h]
  size_t v29; // [rsp+40h] [rbp-38h]

  m_channels = this->m_channels;
  retstr->_vptr$GImage = (int (**)(void))off_29A85D8;
  *(_OWORD *)&retstr->m_byte = 0;
  retstr->m_height = 0;
  dest = 0;
  RBX::Memory::deallocate(0);
  retstr->m_byte = 0;
  retstr->m_width = newwidth;
  retstr->m_height = newheight;
  retstr->m_channels = m_channels;
  v9 = m_channels * newwidth * newheight;
  if ( v9 )
  {
    v10 = v9;
    v11 = (G3D::uint8 *)RBX::Memory::allocate(v9);
    retstr->m_byte = v11;
    dest = v11;
    memset(v11, 0, v10);
  }
  v27 = retstr;
  if ( newheight > 0 )
  {
    v25 = (float)newheight;
    v28 = (unsigned int)newheight;
    v29 = m_channels * newwidth;
    for ( i = 0; i != v28; ++i )
    {
      if ( newwidth > 0 )
      {
        v12 = 0;
        *(float *)&v12 = (float)(int)i;
        v13 = dest;
        v14 = 0;
        do
        {
          v15 = v12;
          v16 = v4;
          m_width = this->m_width;
          v4 = 0;
          *(float *)&v4 = (float)((float)m_width * (float)(int)v14) / (float)newwidth;
          v12 = 0;
          *(float *)&v12 = (float)((float)this->m_height * (float)(int)i) / v25;
          v18 = (int)*(float *)&v4;
          v19 = (int)*(float *)&v12;
          switch ( this->m_channels )
          {
            case 1:
              v20 = this->m_byte[v18 + v19 * m_width];
              break;
            case 2:
              v21 = v18 + v19 * m_width;
              v20 = (this->m_byte[2 * v21 + 1] << 24)
                  | this->m_byte[2 * v21]
                  | (this->m_byte[2 * v21] << 16)
                  | (this->m_byte[2 * v21] << 8);
              break;
            case 3:
              v20 = (this->m_byte[3 * v18 + 2 + 3 * v19 * m_width] << 16)
                  | this->m_byte[3 * v18 + 3 * v19 * m_width]
                  | (this->m_byte[3 * v18 + 1 + 3 * v19 * m_width] << 8)
                  | 0xFF000000;
              break;
            case 4:
              v20 = *(_DWORD *)&this->m_byte[4 * v18 + 4 * v19 * m_width];
              break;
            default:
              v4 = v16;
              v12 = v15;
              v20 = 0;
              break;
          }
          src = v20;
          memcpy(v13, &src, m_channels);
          ++v14;
          v13 += m_channels;
        }
        while ( newwidth != v14 );
      }
      dest += v29;
    }
  }
  return v27;
}


// Address: 0x210d8a0 | Name: _ZN3G3D6GImage8setPixelERS0_iiNS_11Color4uint8E
void __fastcall G3D::GImage::setPixel(G3D::GImage *img, int x, int y, G3D::Color4uint8 val)
{
  *(G3D::Color4uint8 *)&img->m_byte[4 * x + 4 * img->m_width * (__int64)y] = val;
}


// Address: 0x210d8c0 | Name: _ZN3G3D6GImage22rotateAndPasteSubImageERS0_S1_iiiiiii
bool __fastcall G3D::GImage::rotateAndPasteSubImage(
        G3D::GImage *dest,
        G3D::GImage *src,
        int destX,
        int destY,
        int srcX,
        int srcY,
        int srcWidth,
        int srcHeight,
        int rotation)
{
  bool result; // al
  int k; // r12d
  int v11; // r9d
  __int64 v12; // r15
  int v13; // r11d
  int i; // r12d
  __int64 v15; // rdx
  __int64 v16; // rbp
  int v17; // ecx
  int v18; // ecx
  __int64 j; // r9
  int v20; // r11d
  int v21; // ebx

  if ( src->m_channels != 4 || dest->m_channels != 4 )
    return 0;
  result = 1;
  if ( rotation > 89 )
  {
    if ( rotation != 180 )
    {
      if ( rotation != 90 || srcWidth <= 0 )
        return result;
      v13 = srcWidth + destY - 1;
      for ( i = 0; i != srcWidth; ++i )
      {
        if ( srcHeight > 0 )
        {
          v15 = (unsigned int)srcHeight;
          v16 = 4LL * destX;
          v17 = srcY;
          do
          {
            *(_DWORD *)&dest->m_byte[4 * v13 * dest->m_width + v16] = *(_DWORD *)&src->m_byte[4 * i
                                                                                            + 4 * srcX
                                                                                            + 4 * v17 * src->m_width];
            ++v17;
            v16 += 4;
            --v15;
          }
          while ( v15 );
        }
        --v13;
      }
      return 1;
    }
LABEL_24:
    if ( srcWidth <= 0 )
      return result;
    v18 = destY - 1;
    for ( j = 0; j != srcWidth; ++j )
    {
      if ( srcHeight > 0 )
      {
        v20 = srcY;
        v21 = srcHeight;
        do
        {
          *(_DWORD *)&dest->m_byte[4 * srcWidth + 4 * destX + 4 * ~(_DWORD)j + 4 * dest->m_width * (__int64)(v18 + v21)] = *(_DWORD *)&src->m_byte[4 * (int)j + 4 * srcX + 4 * v20 * src->m_width];
          ++v20;
          --v21;
        }
        while ( v21 );
      }
    }
    return 1;
  }
  if ( rotation == -180 )
    goto LABEL_24;
  if ( rotation == -90 && srcWidth > 0 )
  {
    for ( k = 0; k != srcWidth; ++k )
    {
      if ( srcHeight > 0 )
      {
        v11 = srcY;
        v12 = (unsigned int)srcHeight;
        do
        {
          *(_DWORD *)&dest->m_byte[4 * (int)v12 - 4 + 4 * destX + 4 * dest->m_width * (__int64)(k + destY)] = *(_DWORD *)&src->m_byte[4 * k + 4 * srcX + 4 * v11 * src->m_width];
          ++v11;
          --v12;
        }
        while ( v12 );
      }
    }
    return 1;
  }
  return result;
}


// Address: 0x210db10 | Name: _ZN3G3D6GImage10cornerGradERS0_iiiii
void __fastcall G3D::GImage::cornerGrad(G3D::GImage *src, int x, int y, int w, int h, int rotation)
{
  int v7; // eax
  __int64 v8; // r14
  int v10; // ebp
  G3D::uint8 *v11; // r15
  int v12; // ebp
  unsigned int v13; // ebp
  int v14; // ebp
  int v15; // r14d
  int v16; // esi
  unsigned int v17; // r15d
  __int64 v18; // r14
  int v19; // ebp
  G3D::uint8 *v20; // r13
  __int64 v21; // rdx
  int v22; // eax
  int v23; // esi
  int v24; // ecx
  int v25; // edx
  int m_width; // eax
  int v27; // eax
  int v28; // ebx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rdi
  G3D::uint8 *v33; // rbp
  __int64 v34; // rdx
  unsigned __int64 v35; // r10
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // r9
  __m128i v38; // xmm0
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rbp
  __int64 v42; // rdi
  __int64 v43; // rdx
  __m128i *v44; // rdx
  __int64 v45; // rbx
  signed __int64 v46; // rdx
  int v47; // eax
  __int64 v48; // rbx
  __int64 v49; // r11
  char *v50; // r14
  __int64 v51; // r8
  G3D::uint8 *v52; // rbx
  char *v53; // rdx
  __int64 v54; // r9
  G3D::uint8 *v55; // r14
  char *v56; // r14
  int *v57; // rdx
  __int64 v58; // rbx
  bool v59; // cc
  int v60; // ecx
  __int64 v61; // r12
  signed __int64 v62; // r14
  int v63; // eax
  _DWORD *v64; // rcx
  __int64 v65; // r9
  unsigned int v66; // edx
  unsigned int v67; // ebx
  float v68; // xmm7_4
  G3D::uint8 *v69; // r15
  G3D::GImage *v70; // r12
  int v71; // ebp
  int v72; // r13d
  int v73; // eax
  int v74; // ebx
  int v75; // edx
  int v76; // edi
  int v77; // ebx
  int v78; // r13d
  int v79; // ebp
  int v80; // edi
  __int64 j; // r10
  int v82; // esi
  __int64 v83; // rbx
  int v84; // ebp
  int i; // ebx
  int srcHeight; // [rsp+0h] [rbp-D8h]
  int v87; // [rsp+8h] [rbp-D0h]
  int v88; // [rsp+8h] [rbp-D0h]
  int v89; // [rsp+10h] [rbp-C8h]
  int n; // [rsp+18h] [rbp-C0h]
  signed __int64 na; // [rsp+18h] [rbp-C0h]
  size_t nb; // [rsp+18h] [rbp-C0h]
  G3D::uint8 *v94; // [rsp+28h] [rbp-B0h]
  int v95; // [rsp+28h] [rbp-B0h]
  int v96; // [rsp+28h] [rbp-B0h]
  int srcY; // [rsp+34h] [rbp-A4h]
  int v98; // [rsp+38h] [rbp-A0h]
  G3D::uint8 *ptr; // [rsp+40h] [rbp-98h]
  int destY; // [rsp+50h] [rbp-88h]
  int v102; // [rsp+5Ch] [rbp-7Ch]
  __int64 v103; // [rsp+60h] [rbp-78h]
  int v104; // [rsp+68h] [rbp-70h]
  unsigned __int64 v105; // [rsp+70h] [rbp-68h]
  int v106; // [rsp+70h] [rbp-68h]
  int v107; // [rsp+78h] [rbp-60h]
  G3D::GImage dest; // [rsp+80h] [rbp-58h] BYREF
  __int64 v109; // [rsp+A0h] [rbp-38h]

  v7 = w;
  srcHeight = h;
  if ( h >= w )
    v7 = h;
  v8 = (unsigned int)rotation;
  v89 = v7;
  v10 = v7 + 1;
  dest._vptr$GImage = (int (**)(void))off_29A85D8;
  v11 = 0;
  RBX::Memory::deallocate(0);
  dest.m_byte = 0;
  dest.m_width = v10;
  dest.m_height = v10;
  dest.m_channels = 4;
  v87 = v10;
  v12 = v10 * v10;
  if ( v12 )
  {
    v13 = 4 * v12;
    v11 = (G3D::uint8 *)RBX::Memory::allocate(v13);
    dest.m_byte = v11;
    memset(v11, 0, v13);
  }
  ptr = v11;
  destY = y;
  v109 = v8;
  if ( !(_DWORD)v8 )
  {
    m_width = src->m_width;
    if ( m_width >= w + x && src->m_height >= srcHeight + y )
    {
      if ( v87 < w )
      {
        v25 = srcHeight;
        srcHeight = w;
        v14 = v87;
        goto LABEL_32;
      }
      if ( ((v87 - srcHeight) | x | y) >= 0 && srcHeight > 0 && src->m_channels == 4 )
      {
        n = 4 * v87;
        memcpy(&v11[4 * v87 * (v87 - srcHeight)], &src->m_byte[4 * x + 4 * y * m_width], 4 * w);
        if ( srcHeight != 1 )
        {
          v84 = n * (v89 + 2 - srcHeight);
          v96 = w;
          for ( i = 1; i != srcHeight; ++i )
          {
            memcpy(&v11[v84], &src->m_byte[src->m_channels * (x + src->m_width * (i + y))], v96 * src->m_channels);
            v84 += n;
          }
          v25 = srcHeight;
          v27 = v96;
          goto LABEL_29;
        }
      }
    }
LABEL_28:
    v25 = srcHeight;
    v27 = w;
LABEL_29:
    srcHeight = v27;
LABEL_30:
    v14 = v87;
LABEL_32:
    v15 = v89;
    goto LABEL_33;
  }
  if ( (_DWORD)v8 == -90 || (_DWORD)v8 == 90 )
  {
    v14 = v87;
    G3D::GImage::rotateAndPasteSubImage(&dest, src, 0, v87 - w, x, y, w, srcHeight, v8);
    v25 = w;
    goto LABEL_32;
  }
  if ( (_DWORD)v8 != 180 )
    goto LABEL_28;
  v14 = v87;
  v15 = v89;
  if ( w > 0 && src->m_channels == 4 )
  {
    v16 = w;
    v17 = (2 * v89) ^ 0xFFFFFFFE;
    v18 = 0;
    do
    {
      if ( srcHeight > 0 )
      {
        v19 = v18 + x;
        v20 = &ptr[4 * v16 + 4 * ~(_DWORD)v18];
        if ( srcHeight == 1 )
        {
          LODWORD(v21) = 0;
        }
        else
        {
          v22 = v87 * v89;
          v23 = v87 * (v89 - 1);
          v24 = destY;
          v21 = 0;
          do
          {
            *(_DWORD *)&v20[4 * v22] = *(_DWORD *)&src->m_byte[4 * v19 + 4 * v24 * src->m_width];
            *(_DWORD *)&v20[4 * v23] = *(_DWORD *)&src->m_byte[4 * v19 + 4 * src->m_width * (v24 + 1)];
            v21 += 2;
            v24 += 2;
            v23 += v17;
            v22 += v17;
          }
          while ( (unsigned int)srcHeight - (unsigned __int64)(srcHeight & 1) != v21 );
        }
        v16 = w;
        if ( (srcHeight & 1) != 0 )
          *(_DWORD *)&v20[4 * v87 * (v89 - (int)v21)] = *(_DWORD *)&src->m_byte[4 * src->m_width * ((int)v21 + destY)
                                                                              + 4 * v19];
      }
      ++v18;
    }
    while ( v18 != w );
    v25 = srcHeight;
    srcHeight = v16;
    v11 = ptr;
    goto LABEL_30;
  }
  v25 = srcHeight;
  srcHeight = w;
LABEL_33:
  v98 = v25;
  v28 = v14 - v25;
  v102 = (v14 - v25) * v14;
  v29 = *(_DWORD *)&v11[4 * v102];
  v107 = v15 * v14;
  v30 = *(_DWORD *)&v11[4 * srcHeight - 4 + 4 * v15 * v14];
  if ( v14 - v25 > 0 )
  {
    v31 = 4LL * v14;
    v32 = 0;
    v33 = v11;
    do
    {
      *(_DWORD *)v33 = v29;
      ++v32;
      v33 += v31;
    }
    while ( v32 < v28 );
  }
  srcY = v28;
  v34 = v15;
  if ( srcHeight <= (__int64)v15 )
    v34 = srcHeight;
  v35 = ~v34 + v15 + 2;
  na = v15;
  v36 = v15;
  if ( v35 <= 7 )
    goto LABEL_49;
  v37 = v35 & 0xFFFFFFFFFFFFFFF8LL;
  v38 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v30), 0);
  v39 = ((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
  if ( (v35 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
  {
    v41 = (__int64)&v11[4 * v15 - 12 + 4 * (__int64)v107];
    v42 = v39 - ((((v35 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
    v43 = 0;
    do
    {
      *(__m128i *)(v41 + 4 * v43) = v38;
      *(__m128i *)(v41 + 4 * v43 - 16) = v38;
      *(__m128i *)(v41 + 4 * v43 - 32) = v38;
      *(__m128i *)(v41 + 4 * v43 - 48) = v38;
      *(__m128i *)(v41 + 4 * v43 - 64) = v38;
      *(__m128i *)(v41 + 4 * v43 - 80) = v38;
      *(__m128i *)(v41 + 4 * v43 - 96) = v38;
      *(__m128i *)(v41 + 4 * v43 - 112) = v38;
      v43 -= 32;
      v42 += 4;
    }
    while ( v42 );
    v40 = -v43;
    if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      goto LABEL_47;
    goto LABEL_45;
  }
  v40 = 0;
  if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
  {
LABEL_45:
    v44 = (__m128i *)&v11[4 * (v107 + (__int64)v15 - 3 - v40)];
    v45 = -v39;
    do
    {
      *v44 = v38;
      v44[-1] = v38;
      v44 -= 2;
      ++v45;
    }
    while ( v45 );
  }
LABEL_47:
  if ( v35 == v37 )
    goto LABEL_51;
  v36 = v15 - v37;
LABEL_49:
  v46 = v36 + 1;
  do
    *(_DWORD *)&v11[4 * v107 - 4 + 4 * v46--] = v30;
  while ( v46 > srcHeight );
LABEL_51:
  if ( v15 > 0 )
  {
    v47 = ((unsigned __int8)(int)(float)((float)((float)BYTE1(v30) * 0.5) + (float)((float)BYTE1(v29) * 0.5)) << 8)
        | ((int)(float)((float)((float)HIBYTE(v30) * 0.5) + (float)((float)HIBYTE(v29) * 0.5)) << 24)
        | ((unsigned __int8)(int)(float)((float)((float)BYTE2(v30) * 0.5) + (float)((float)BYTE2(v29) * 0.5)) << 16)
        | (unsigned __int8)(int)(float)((float)((float)(unsigned __int8)v30 * 0.5)
                                      + (float)((float)(unsigned __int8)v29 * 0.5));
    v105 = v15 - 1LL;
    v48 = v89 & 7;
    v49 = v15 - v48;
    v50 = (char *)(ptr + 4);
    v103 = -v48;
    v51 = 1;
    v52 = ptr;
    do
    {
      v53 = v50;
      v94 = v52;
      if ( v105 >= 7 )
      {
        v55 = v52;
        v54 = 0;
        do
        {
          *((_DWORD *)v55 + 1) = v47;
          *(_DWORD *)&v55[4 * v87 + 4] = v47;
          *(_DWORD *)&v55[8 * v87 + 4] = v47;
          *(_DWORD *)&v55[12 * v87 + 4] = v47;
          *(_DWORD *)&v55[16 * v87 + 4] = v47;
          *(_DWORD *)&v55[20 * v87 + 4] = v47;
          *(_DWORD *)&v55[24 * v87 + 4] = v47;
          *(_DWORD *)&v55[28 * v87 + 4] = v47;
          v54 += 8;
          v55 += 32 * v87;
        }
        while ( v49 != v54 );
      }
      else
      {
        v54 = 0;
      }
      v56 = v53;
      if ( (v89 & 7) != 0 )
      {
        v57 = (int *)&v53[4 * v87 * v54];
        v58 = v103;
        do
        {
          *v57 = v47;
          v57 += v87;
          ++v58;
        }
        while ( v58 );
      }
      v52 = v94 + 4;
      v50 = v56 + 4;
      v59 = v51++ < na;
    }
    while ( v59 );
  }
  v60 = v89;
  if ( v89 >= 0 )
  {
    v61 = (__int64)&ptr[4 * v87 + 4];
    v62 = 0;
    do
    {
      v63 = v60 - v62;
      if ( v60 - (int)v62 >= 2 )
      {
        v64 = (_DWORD *)v61;
        v65 = 1;
        do
        {
          v66 = *(_DWORD *)&ptr[4 * v87 * v62];
          v67 = *(_DWORD *)&ptr[4 * v107 + 4 * v63];
          v68 = 1.0 - (float)((float)(int)v65 / (float)v63);
          *v64 = ((unsigned __int8)(int)(float)((float)((float)BYTE1(v67) * (float)(1.0 - v68))
                                              + (float)((float)BYTE1(v66) * v68)) << 8)
               | ((int)(float)((float)((float)HIBYTE(v67) * (float)(1.0 - v68)) + (float)((float)HIBYTE(v66) * v68)) << 24)
               | ((unsigned __int8)(int)(float)((float)((float)BYTE2(v67) * (float)(1.0 - v68))
                                              + (float)((float)BYTE2(v66) * v68)) << 16)
               | (unsigned __int8)(int)(float)((float)((float)(unsigned __int8)v67 * (float)(1.0 - v68))
                                             + (float)((float)(unsigned __int8)v66 * v68));
          ++v65;
          v64 += v87 + 1;
        }
        while ( v65 < v63 );
      }
      v61 += 4LL * v87;
      v59 = v62++ < na;
      v60 = v89;
    }
    while ( v59 );
  }
  if ( (_DWORD)v109 )
  {
    v69 = ptr;
    switch ( (_DWORD)v109 )
    {
      case 0xFFFFFFA6:
LABEL_71:
        G3D::GImage::rotateAndPasteSubImage(src, &dest, x, destY, 0, srcY, srcHeight, v98, -(int)v109);
        break;
      case 0xB4:
        if ( srcHeight > 0 && src->m_channels == 4 )
        {
          for ( j = 0; j != srcHeight; ++j )
          {
            if ( v98 > 0 )
            {
              v82 = v102;
              v83 = (unsigned int)v98;
              do
              {
                *(_DWORD *)&src->m_byte[4 * srcHeight
                                      + 4 * x
                                      + 4 * ~(_DWORD)j
                                      + 4 * src->m_width * (__int64)(destY - 1 + (int)v83)] = *(_DWORD *)&ptr[4 * v82];
                v82 += v87;
                --v83;
              }
              while ( v83 );
            }
            ++v102;
          }
        }
        break;
      case 0x5A:
        goto LABEL_71;
    }
  }
  else
  {
    v69 = ptr;
    v70 = src;
    v71 = destY;
    v72 = x;
    if ( v87 >= srcHeight )
    {
      v73 = src->m_width;
      if ( v73 >= srcHeight + x
        && (srcY | x | destY) >= 0
        && src->m_height >= v98 + destY
        && v98 > 0
        && src->m_channels == 4 )
      {
        v74 = 4 * v87;
        nb = 4 * srcHeight;
        memcpy(&src->m_byte[4 * x + 4 * destY * v73], &ptr[srcY * 4 * v87], nb);
        if ( v98 != 1 )
        {
          v75 = ((_BYTE)v98 - 1) & 1;
          v76 = 1;
          if ( v98 != 2 )
          {
            v95 = destY + 2;
            v77 = v74 * (v89 + 3 - v98);
            v106 = 8 * v89 + 8;
            v88 = 4 * v87;
            v78 = v88 * (v89 + 2 - v98);
            v79 = destY + 1;
            v104 = v75 - v98;
            v80 = -1;
            do
            {
              memcpy(&src->m_byte[src->m_channels * (__int64)(x + v79 * src->m_width)], &ptr[v78], nb);
              memcpy(&src->m_byte[src->m_channels * (__int64)(x + v95 * src->m_width)], &ptr[v77], nb);
              v80 -= 2;
              v95 += 2;
              v77 += v106;
              v78 += v106;
              v79 += 2;
            }
            while ( v104 != v80 );
            v76 = -v80;
            v70 = src;
            v71 = destY;
            v72 = x;
            v74 = v88;
            v75 = ((_BYTE)v98 - 1) & 1;
          }
          if ( v75 )
            memcpy(
              &v70->m_byte[v70->m_channels * (__int64)(v72 + v70->m_width * (v76 + v71))],
              &ptr[(v76 + srcY) * v74],
              nb);
        }
      }
    }
  }
  dest._vptr$GImage = (int (**)(void))off_29A85D8;
  *(_QWORD *)&dest.m_width = 0;
  RBX::Memory::deallocate(v69);
}


