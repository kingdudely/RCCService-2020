// Address: 0x2764510 | Name: _ZN3RBX8Graphics18getTextureFormatGLENS0_7Texture6FormatEb
const RBX::Graphics::TextureFormatGL *__fastcall RBX::Graphics::getTextureFormatGL(
        RBX::Graphics::Texture::Format format,
        bool ext3)
{
  bool v2; // si

  v2 = !ext3;
  if ( format == RBX::Graphics::Texture::Format::Format_R8 && v2 )
    return &stru_5F56C0;
  if ( v2 && format == RBX::Graphics::Texture::Format::Format_RG8 )
    return &stru_5F56CC;
  return (const RBX::Graphics::TextureFormatGL *)((char *)&unk_5F56E0 + 12 * (unsigned int)format);
}


// Address: 0x2764550 | Name: _ZN3RBX8Graphics9TextureGLC2EPNS0_6DeviceENS0_7Texture4TypeENS4_6FormatEjjjjjjNS4_5UsageE
void __fastcall RBX::Graphics::TextureGL::TextureGL(
        RBX::Graphics::TextureGL *this,
        RBX::Graphics::DeviceContextGL **device,
        RBX::Graphics::Texture::Type type,
        RBX::Graphics::Texture::Format format,
        unsigned int width,
        unsigned int height,
        unsigned int depth,
        unsigned int mipLevels,
        unsigned int arraySize,
        unsigned int samples,
        RBX::Graphics::Texture::Usage usage)
{
  RBX::Graphics::DeviceContextGL **v12; // r15
  char v13; // al
  RBX *v14; // rbp
  char v15; // al
  const RBX::Graphics::TextureFormatGL *v16; // rax
  RBX *exception; // rbp
  RBX *v18; // rbp
  RBX *v19; // rbp
  __int64 v20; // rax
  GLenum v21; // eax
  unsigned int v22; // r12d
  unsigned int MipSide; // r15d
  unsigned int v24; // ebx
  GLsizei v25; // ebp
  size_t v26; // r13
  void *v27; // r14
  RBX *v28; // rbp
  RBX *v29; // rbp
  RBX *v30; // rbp
  RBX *v31; // rbp
  RBX *v32; // rbp
  RBX *v33; // rbp
  GLenum v34; // [rsp+0h] [rbp-88h]
  RBX::Graphics::Texture::Format v36; // [rsp+8h] [rbp-80h]
  GLenum v37; // [rsp+18h] [rbp-70h]
  GLenum v38; // [rsp+1Ch] [rbp-6Ch]
  GLenum *p_internalFormat; // [rsp+20h] [rbp-68h]
  GLuint v42; // [rsp+3Ch] [rbp-4Ch] BYREF
  unsigned int v43; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v44; // [rsp+44h] [rbp-44h]
  RBX::Graphics::DeviceContextGL **v45; // [rsp+48h] [rbp-40h]
  __int64 v46; // [rsp+50h] [rbp-38h]

  v12 = device;
  RBX::Graphics::Texture::Texture(
    this,
    (RBX::Graphics::Device *)device,
    type,
    format,
    width,
    height,
    depth,
    mipLevels,
    arraySize,
    samples,
    usage);
  *(_QWORD *)this = off_29CA790;
  *(_QWORD *)((char *)this + 92) = 0;
  *(_OWORD *)((char *)this + 100) = 3u;
  *((_BYTE *)this + 116) = 0;
  v13 = *((_BYTE *)device + 296);
  v36 = format;
  if ( (format || v13) && (format != RBX::Graphics::Texture::Format::Format_RG8 || v13) && !dword_5F56E0[3 * format] )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unsupported format: %d (platform)", format);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (unsigned int)(format - 14) < 3 )
  {
    if ( !*((_BYTE *)device + 238) )
    {
      v32 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v32, "Unsupported format: %d (caps)", format);
      __cxa_throw(
        v32,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    goto LABEL_5;
  }
  if ( format == RBX::Graphics::Texture::Format::Format_RGBA16F )
  {
    if ( !*((_BYTE *)device + 244) )
    {
      v33 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v33, "Unsupported format: %d (caps)", 8);
      __cxa_throw(
        v33,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else
  {
    if ( (unsigned int)(format - 17) <= 1 )
    {
      if ( !*((_BYTE *)device + 239) )
      {
        v18 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v18, "Unsupported format: %d (caps)", format);
        __cxa_throw(
          v18,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      goto LABEL_5;
    }
    if ( format != RBX::Graphics::Texture::Format::Format_ETC1 )
    {
LABEL_5:
      if ( (format | 1) == 0x15 && !*((_BYTE *)device + 241) )
      {
        v14 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v14, "Unsupported format: %d (caps)", format);
        __cxa_throw(
          v14,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      goto LABEL_13;
    }
    if ( !*((_BYTE *)device + 240) )
    {
      v19 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v19, "Unsupported format: %d (caps)", 19);
      __cxa_throw(
        v19,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
LABEL_13:
  if ( !*((_BYTE *)device + 246)
    && ((width & (width - 1)) != 0 || (height & (height - 1)) != 0 || (depth & (depth - 1)) != 0)
    && (mipLevels > 1 || (usage & 2) == 0) )
  {
    v31 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v31, "Unsupported dimensions: %dx%dx%d (NPOT)", width, height, depth);
    __cxa_throw(
      v31,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( type == RBX::Graphics::Texture::Type::Type_3D && !*((_BYTE *)device + 245) )
  {
    v28 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v28, "Unsupported type: 3D");
    __cxa_throw(
      v28,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( type == RBX::Graphics::Texture::Type::Type_Array2D && !*((_BYTE *)device + 248) )
  {
    v29 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v29, "Unsupported type: texture array");
    __cxa_throw(
      v29,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( *(_DWORD *)((*((__int64 (__fastcall **)(RBX::Graphics::DeviceContextGL **))*device + 16))(device) + 36) < samples )
  {
    v30 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v30, "Unsupported dimensions: too many samples (%d)", samples);
    __cxa_throw(
      v30,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (usage & 1) == 0 )
  {
    v42 = 0;
    _glewGenRenderbuffers(1, &v42);
    _glewBindRenderbuffer(0x8D41u, v42);
    if ( samples < 2 )
      _glewRenderbufferStorage(0x8D41u, dword_5F56E0[3 * format], width, height);
    else
      _glewRenderbufferStorageMultisample(0x8D41u, samples, dword_5F56E0[3 * format], width, height);
    _glewBindRenderbuffer(0x8D41u, 0);
    *((_DWORD *)this + 24) = v42;
    return;
  }
  RBX::Graphics::DeviceContextGL::invalidateCachedTextureStage(device[38], 0);
  if ( type || (v34 = 37120, samples <= 1) )
    v34 = dword_3EB120[type];
  v15 = *((_BYTE *)device + 296);
  if ( format || v15 )
  {
    if ( format != RBX::Graphics::Texture::Format::Format_RG8 || v15 )
      v16 = (const RBX::Graphics::TextureFormatGL *)&dword_5F56E0[3 * format];
    else
      v16 = &stru_5F56CC;
  }
  else
  {
    v16 = &stru_5F56C0;
  }
  p_internalFormat = &v16->internalFormat;
  v43 = 0;
  _glewActiveTexture(0x84C0u);
  glGenTextures(1, &v43);
  glBindTexture(v34, v43);
  if ( v34 != 37120 )
  {
    if ( *((_BYTE *)device + 298) )
    {
      if ( type == RBX::Graphics::Texture::Type::Type_Array2D )
      {
        _glewTexStorage3D(v34, mipLevels, *p_internalFormat, width, height, arraySize);
      }
      else if ( type == RBX::Graphics::Texture::Type::Type_3D )
      {
        _glewTexStorage3D(v34, mipLevels, *p_internalFormat, width, height, depth);
      }
      else
      {
        _glewTexStorage2D(v34, mipLevels, *p_internalFormat, width, height);
      }
      goto LABEL_75;
    }
    v37 = *p_internalFormat;
    v44 = 5 * (type == RBX::Graphics::Texture::Type::Type_Cube) + 1;
    v20 = 0;
    v45 = device;
    while ( 1 )
    {
      v46 = v20;
      v21 = v20 + 34069;
      if ( type != RBX::Graphics::Texture::Type::Type_Cube )
        v21 = v34;
      v38 = v21;
      if ( mipLevels )
        break;
LABEL_72:
      v20 = (unsigned int)(v46 + 1);
      v12 = v45;
      if ( (unsigned int)v20 >= v44 )
        goto LABEL_75;
    }
    v22 = 0;
    while ( 1 )
    {
      MipSide = RBX::Graphics::Texture::getMipSide(width, v22);
      v24 = RBX::Graphics::Texture::getMipSide(height, v22);
      v25 = RBX::Graphics::Texture::getMipSide(depth, v22);
      if ( RBX::Graphics::Texture::isFormatCompressed(v36) )
        break;
      if ( type == RBX::Graphics::Texture::Type::Type_Array2D )
      {
        _glewTexImage3D(v38, v22, v37, MipSide, v24, arraySize, 0, p_internalFormat[1], p_internalFormat[2], 0);
      }
      else if ( type == RBX::Graphics::Texture::Type::Type_3D )
      {
        _glewTexImage3D(v38, v22, v37, MipSide, v24, v25, 0, p_internalFormat[1], p_internalFormat[2], 0);
      }
      else
      {
        glTexImage2D(v38, v22, v37, MipSide, v24, 0, p_internalFormat[1], p_internalFormat[2], 0);
      }
LABEL_71:
      if ( ++v22 >= mipLevels )
        goto LABEL_72;
    }
    v26 = arraySize * RBX::Graphics::Texture::getImageSize(v36, MipSide, v24);
    if ( (_DWORD)v26 )
    {
      v27 = operator new(v26);
      memset(v27, 0, v26);
      if ( type == RBX::Graphics::Texture::Type::Type_Array2D )
      {
LABEL_61:
        _glewCompressedTexImage3D(v38, v22, v37, MipSide, v24, arraySize, 0, v26, v27);
        goto LABEL_62;
      }
    }
    else
    {
      v27 = 0;
      if ( type == RBX::Graphics::Texture::Type::Type_Array2D )
        goto LABEL_61;
    }
    _glewCompressedTexImage2D(v38, v22, v37, MipSide, v24, 0, v26, v27);
LABEL_62:
    if ( v27 )
      operator delete(v27);
    goto LABEL_71;
  }
  _glewTexImage2DMultisample(0x9100u, samples, *p_internalFormat, width, height, 1u);
LABEL_75:
  if ( *((_BYTE *)v12 + 247) )
    glTexParameteri(v34, 33085, mipLevels - 1);
  if ( !*((_BYTE *)v12 + 246) )
  {
    glTexParameteri(v34, 10242, 10496);
    glTexParameteri(v34, 10243, 10496);
  }
  glBindTexture(v34, 0);
  *((_DWORD *)this + 23) = v43;
}


// Address: 0x2764f50 | Name: _ZN3RBX8Graphics9TextureGLC2EPNS0_6DeviceENS0_7Texture4TypeENS4_6FormatEjjjjjjNS4_5UsageEj
void __fastcall RBX::Graphics::TextureGL::TextureGL(
        RBX::Graphics::TextureGL *this,
        RBX::Graphics::Device *device,
        RBX::Graphics::Texture::Type type,
        unsigned int format,
        unsigned int width,
        unsigned int height,
        unsigned int depth,
        unsigned int mipLevels,
        unsigned int arraySize,
        unsigned int samples,
        RBX::Graphics::Texture::Usage usage,
        unsigned int id)
{
  RBX::Graphics::Texture::Texture(
    this,
    device,
    type,
    format,
    width,
    height,
    depth,
    mipLevels,
    arraySize,
    samples,
    usage);
  *(_QWORD *)this = off_29CA790;
  *((_DWORD *)this + 23) = id;
  *((_DWORD *)this + 24) = 0;
  *(_OWORD *)((char *)this + 100) = 3u;
  *((_BYTE *)this + 116) = 1;
}


// Address: 0x2764fc0 | Name: _ZN3RBX8Graphics9TextureGLD2Ev
void __fastcall RBX::Graphics::TextureGL::~TextureGL(RBX::Graphics::TextureGL *this)
{
  *(_QWORD *)this = off_29CA790;
  RBX::Graphics::DeviceContextGL::invalidateCachedTexture(
    *(RBX::Graphics::DeviceContextGL **)(*((_QWORD *)this + 1) + 304LL),
    this);
  if ( !*((_BYTE *)this + 116) && *((_DWORD *)this + 23) )
    glDeleteTextures(1, (char *)this + 92);
  if ( *((_DWORD *)this + 24) )
    _glewDeleteRenderbuffers(1, (const GLuint *)this + 24);
  RBX::Graphics::Texture::~Texture(this);
}


// Address: 0x2765040 | Name: _ZN3RBX8Graphics9TextureGLD0Ev
void __fastcall RBX::Graphics::TextureGL::~TextureGL(RBX::Graphics::TextureGL *this)
{
  RBX::Graphics::TextureGL::~TextureGL(this);
  operator delete(this);
}


// Address: 0x2765060 | Name: _ZN3RBX8Graphics9TextureGL6uploadEjjRKNS0_13TextureRegionEPKvj
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::TextureGL::upload(
        RBX::Graphics::TextureGL *this,
        unsigned int index,
        unsigned int mip,
        const RBX::Graphics::TextureRegion *region,
        const void *data,
        unsigned int size)
{
  unsigned int MipSide; // r14d
  unsigned int v10; // r15d
  bool v11; // dl
  unsigned int v12; // ebx
  __int64 v13; // r13
  __int64 v14; // r14
  int v15; // ecx
  GLenum v16; // ebp
  char v17; // al
  const RBX::Graphics::TextureFormatGL *v18; // r15
  __int64 v19; // rsi
  __int64 v20; // rax
  PFNGLCOMPRESSEDTEXSUBIMAGE3DPROC *v21; // r10
  __int64 x; // rdx
  __int64 y; // rcx
  __int64 width; // r9
  __int64 height; // r11
  __int64 v26; // rdi
  __int64 v27; // rsi
  __int64 v28; // r8
  __int64 internalFormat; // [rsp-20h] [rbp-78h]
  __int64 dataType; // [rsp-18h] [rbp-70h]
  const void *v31; // [rsp-10h] [rbp-68h]
  unsigned int v32; // [rsp+4h] [rbp-54h]
  bool v33; // [rsp+Bh] [rbp-4Dh]
  unsigned int v34; // [rsp+Ch] [rbp-4Ch]
  const void *v35; // [rsp+10h] [rbp-48h]
  __int64 v36; // [rsp+18h] [rbp-40h]
  __int64 v37; // [rsp+20h] [rbp-38h]

  v36 = *(_QWORD *)&index;
  v37 = *((_QWORD *)this + 1);
  MipSide = RBX::Graphics::Texture::getMipSide(*((_DWORD *)this + 16), mip);
  v10 = RBX::Graphics::Texture::getMipSide(*((_DWORD *)this + 17), mip);
  RBX::Graphics::DeviceContextGL::invalidateCachedTextureStage(
    *(RBX::Graphics::DeviceContextGL **)(*((_QWORD *)this + 1) + 304LL),
    0);
  v11 = 1;
  v35 = data;
  v34 = mip;
  if ( !*(_QWORD *)&region->x && region->width == MipSide )
    v11 = region->height != v10;
  v12 = *((_DWORD *)this + 23);
  v13 = *((unsigned int *)this + 14);
  v14 = *((unsigned int *)this + 15);
  if ( *((_DWORD *)this + 14) || (v15 = 37120, *((_DWORD *)this + 21) <= 1u) )
    v15 = dword_3EB120[v13];
  v16 = index + 34069;
  if ( (_DWORD)v13 != 2 )
    v16 = v15;
  v17 = *(_BYTE *)(v37 + 296);
  v32 = v15;
  v33 = v11;
  if ( (_DWORD)v14 || v17 )
  {
    if ( (_DWORD)v14 != 1 || v17 )
      v18 = (const RBX::Graphics::TextureFormatGL *)&dword_5F56E0[3 * v14];
    else
      v18 = &stru_5F56CC;
  }
  else
  {
    v18 = &stru_5F56C0;
  }
  _glewActiveTexture(0x84C0u);
  glBindTexture(v32, v12);
  v19 = 4;
  if ( !RBX::Graphics::Texture::isFormatCompressed((RBX::Graphics::Texture::Format)v14) )
    v19 = 3 * (unsigned int)(RBX::Graphics::Texture::getFormatBits((RBX::Graphics::Texture::Format)v14) > 0x1F) + 1;
  glPixelStorei(3317, v19);
  if ( RBX::Graphics::Texture::isFormatCompressed((RBX::Graphics::Texture::Format)v14) )
  {
    v20 = region->depth
        * RBX::Graphics::Texture::getImageSize((RBX::Graphics::Texture::Format)v14, region->width, region->height);
    if ( (_DWORD)v13 == 3 )
    {
      v21 = &_glewCompressedTexSubImage3D;
      x = region->x;
      y = region->y;
      width = region->width;
      height = region->height;
      v26 = v16;
      v27 = v34;
      v28 = v36;
      v31 = v35;
      dataType = v20;
      internalFormat = v18->internalFormat;
LABEL_28:
      (*v21)(v26, v27, x, y, v28, width, height, 1, internalFormat, dataType, v31);
      goto LABEL_30;
    }
    if ( (_DWORD)v14 != 19 || v33 || *(_BYTE *)(v37 + 298) )
      _glewCompressedTexSubImage2D(
        v16,
        v34,
        region->x,
        region->y,
        region->width,
        region->height,
        v18->internalFormat,
        v20,
        v35);
    else
      _glewCompressedTexImage2D(v16, v34, v18->internalFormat, region->width, region->height, 0, v20, v35);
  }
  else
  {
    if ( (_DWORD)v13 == 3 )
    {
      v21 = (PFNGLCOMPRESSEDTEXSUBIMAGE3DPROC *)&_glewTexSubImage3D;
      x = region->x;
      y = region->y;
      width = region->width;
      height = region->height;
      v26 = v16;
      v27 = v34;
      v28 = v36;
      v31 = v35;
      dataType = v18->dataType;
      internalFormat = v18->dataFormat;
      goto LABEL_28;
    }
    if ( (_DWORD)v13 == 1 )
      _glewTexSubImage3D(
        v16,
        v34,
        region->x,
        region->y,
        region->z,
        region->width,
        region->height,
        region->depth,
        v18->dataFormat,
        v18->dataType,
        v35);
    else
      glTexSubImage2D(
        v16,
        v34,
        region->x,
        region->y,
        region->width,
        region->height,
        v18->dataFormat,
        v18->dataType,
        v35);
  }
LABEL_30:
  glBindTexture(v32, 0);
}


// Address: 0x2765380 | Name: _ZN3RBX8Graphics9TextureGL8downloadEjjPvj
bool __fastcall RBX::Graphics::TextureGL::download(
        RBX::Graphics::TextureGL *this,
        unsigned int index,
        unsigned int mip,
        void *data,
        unsigned int size)
{
  __int64 v8; // rax
  unsigned int v9; // r12d
  GLenum v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rdi
  char v13; // al
  const RBX::Graphics::TextureFormatGL *v14; // rbp

  v8 = *((unsigned int *)this + 14);
  if ( *((_DWORD *)this + 14) || (v9 = 37120, *((_DWORD *)this + 21) <= 1u) )
    v9 = dword_3EB120[v8];
  v10 = index + 34069;
  if ( (_DWORD)v8 != 2 )
    v10 = v9;
  RBX::Graphics::Texture::getMipSide(*((_DWORD *)this + 16), mip);
  RBX::Graphics::Texture::getMipSide(*((_DWORD *)this + 17), mip);
  RBX::Graphics::DeviceContextGL::invalidateCachedTextureStage(
    *(RBX::Graphics::DeviceContextGL **)(*((_QWORD *)this + 1) + 304LL),
    0);
  _glewActiveTexture(0x84C0u);
  glBindTexture(v9, *((unsigned int *)this + 23));
  v11 = 4;
  if ( !RBX::Graphics::Texture::isFormatCompressed(*((RBX::Graphics::Texture::Format *)this + 15)) )
    v11 = 3
        * (unsigned int)(RBX::Graphics::Texture::getFormatBits(*((RBX::Graphics::Texture::Format *)this + 15)) > 0x1F)
        + 1;
  glPixelStorei(3333, v11);
  v12 = *((unsigned int *)this + 15);
  v13 = *(_BYTE *)(*((_QWORD *)this + 1) + 296LL);
  if ( *((_DWORD *)this + 15) || v13 )
  {
    if ( (_DWORD)v12 != 1 || v13 )
      v14 = (const RBX::Graphics::TextureFormatGL *)&dword_5F56E0[3 * v12];
    else
      v14 = &stru_5F56CC;
  }
  else
  {
    v14 = &stru_5F56C0;
  }
  if ( RBX::Graphics::Texture::isFormatCompressed((RBX::Graphics::Texture::Format)v12) )
    _glewGetCompressedTexImage(v10, mip, data);
  else
    glGetTexImage(v10, mip, v14->dataFormat, v14->dataType, data);
  glBindTexture(v9, 0);
  return 1;
}


// Address: 0x27654c0 | Name: _ZNK3RBX8Graphics9TextureGL15supportsLockingEv
bool __fastcall RBX::Graphics::TextureGL::supportsLocking(const RBX::Graphics::TextureGL *this)
{
  return 0;
}


// Address: 0x27654d0 | Name: _ZN3RBX8Graphics9TextureGL4lockEjjRKNS0_13TextureRegionE
RBX::Graphics::Texture::LockResult __fastcall RBX::Graphics::TextureGL::lock(
        RBX::Graphics::TextureGL *this,
        unsigned int index,
        unsigned int mip,
        const RBX::Graphics::TextureRegion *region)
{
  return (RBX::Graphics::Texture::LockResult)0LL;
}


// Address: 0x27654e0 | Name: _ZN3RBX8Graphics9TextureGL6unlockEjj
void __fastcall RBX::Graphics::TextureGL::unlock(RBX::Graphics::TextureGL *this, unsigned int index, unsigned int mip)
{
  ;
}


// Address: 0x27654f0 | Name: _ZN3RBX8Graphics9TextureGL13commitChangesEv
void __fastcall RBX::Graphics::TextureGL::commitChanges(RBX::Graphics::TextureGL *this)
{
  ;
}


// Address: 0x2765500 | Name: _ZN3RBX8Graphics9TextureGL4bindEjRKNS0_12SamplerStateEPPS1_
void __fastcall RBX::Graphics::TextureGL::bind(
        RBX::Graphics::TextureGL *this,
        unsigned int stage,
        const RBX::Graphics::SamplerState *state,
        RBX::Graphics::TextureGL **cache)
{
  unsigned int v6; // r14d
  __int64 filter; // rax
  double v8; // xmm0_8

  if ( *cache != this
    || *((_DWORD *)this + 25) != state->filter
    || *((_DWORD *)this + 26) != state->address
    || *((_DWORD *)this + 27) != state->anisotropy
    || *((_DWORD *)this + 28) != state->comparison )
  {
    _glewActiveTexture(stage + 33984);
    if ( *((_DWORD *)this + 14) || (v6 = 37120, *((_DWORD *)this + 21) <= 1u) )
      v6 = dword_3EB120[*((unsigned int *)this + 14)];
    if ( *cache != this )
    {
      *cache = this;
      glBindTexture(v6, *((unsigned int *)this + 23));
    }
    filter = (unsigned int)state->filter;
    if ( *(_QWORD *)((char *)this + 100) != *(_QWORD *)&state->filter
      || *((_DWORD *)this + 27) != state->anisotropy
      || *((_DWORD *)this + 28) != state->comparison )
    {
      *(RBX::Graphics::SamplerState *)((char *)this + 100) = *state;
      if ( v6 != 37120 )
      {
        glTexParameteri(v6, 10241, dword_5F5840[2 * filter + (*((_DWORD *)this + 19) > 1u)]);
        glTexParameteri(v6, 10240, dword_5F5858[state->filter]);
        glTexParameteri(v6, 10242, *((unsigned int *)&unk_490588 + (unsigned int)state->address));
        glTexParameteri(v6, 10243, *((unsigned int *)&unk_490588 + (unsigned int)state->address));
        if ( state->filter == RBX::Graphics::SamplerState::Filter::Filter_Anisotropic )
        {
          HIDWORD(v8) = 0;
          *(float *)&v8 = (float)(int)state->anisotropy;
        }
        else
        {
          *(_QWORD *)&v8 = 1065353216;
        }
        glTexParameterf(v6, 34046, v8);
      }
    }
  }
}


// Address: 0x2765660 | Name: _ZNK3RBX8Graphics9TextureGL9getTargetEv
unsigned int __fastcall RBX::Graphics::TextureGL::getTarget(const RBX::Graphics::TextureGL *this)
{
  unsigned int result; // eax

  if ( *((_DWORD *)this + 14) )
    return dword_3EB120[*((unsigned int *)this + 14)];
  result = 37120;
  if ( *((_DWORD *)this + 21) <= 1u )
    return dword_3EB120[*((unsigned int *)this + 14)];
  return result;
}


// Address: 0x2765680 | Name: _ZN3RBX8Graphics9TextureGL17getInternalFormatENS0_7Texture6FormatE
unsigned int __fastcall RBX::Graphics::TextureGL::getInternalFormat(RBX::Graphics::Texture::Format format)
{
  return dword_5F56E0[3 * format];
}


// Address: 0x27656a0 | Name: _GLOBAL__sub_I_TextureGL.cpp
void __cdecl GLOBAL__sub_I_TextureGL_cpp()
{
  qword_2B134E8 = (__int64)boost::system::generic_category();
  qword_2B134F0 = (__int64)boost::system::generic_category();
  qword_2B134F8 = (__int64)boost::system::system_category();
  stru_2B13500.value = 0;
  stru_2B13500.name = "GraphicsGLESTextureDL";
  dword_2B13510 = FLog::RegisterFlag("GraphicsGLESTextureDL", &stru_2B13500, FastVarType::FASTVARTYPE_STATIC);
}


