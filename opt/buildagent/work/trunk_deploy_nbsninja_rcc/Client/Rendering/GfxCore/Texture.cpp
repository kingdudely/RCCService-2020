// Address: 0x275b220 | Name: _ZN3RBX8Graphics13TextureRegionC2Ev
void __fastcall RBX::Graphics::TextureRegion::TextureRegion(RBX::Graphics::TextureRegion *this)
{
  *(_OWORD *)&this->x = 0;
  *(_QWORD *)&this->height = 0;
}


// Address: 0x275b230 | Name: _ZN3RBX8Graphics13TextureRegionC2Ejjjjjj
void __fastcall RBX::Graphics::TextureRegion::TextureRegion(
        RBX::Graphics::TextureRegion *this,
        unsigned int x,
        unsigned int y,
        unsigned int z,
        unsigned int width,
        unsigned int height,
        unsigned int depth)
{
  this->x = x;
  this->y = y;
  this->z = z;
  this->width = width;
  this->height = height;
  this->depth = depth;
}


// Address: 0x275b250 | Name: _ZN3RBX8Graphics13TextureRegionC2Ejjjj
void __fastcall RBX::Graphics::TextureRegion::TextureRegion(
        RBX::Graphics::TextureRegion *this,
        unsigned int x,
        unsigned int y,
        unsigned int width,
        unsigned int height)
{
  this->x = x;
  this->y = y;
  this->z = 0;
  this->width = width;
  this->height = height;
  this->depth = 1;
}


// Address: 0x275b270 | Name: _ZN3RBX8Graphics7TextureC2EPNS0_6DeviceENS1_4TypeENS1_6FormatEjjjjjjNS1_5UsageE
void __fastcall RBX::Graphics::Texture::Texture(
        RBX::Graphics::Texture *this,
        RBX::Graphics::Device *device,
        RBX::Graphics::Texture::Type type,
        unsigned int format,
        unsigned int width,
        unsigned int height,
        unsigned int depth,
        unsigned int mipLevels,
        unsigned int arraySize,
        unsigned int samples,
        RBX::Graphics::Texture::Usage usage)
{
  unsigned int v15; // edi
  int v16; // ecx
  Elf64_Rela *v17; // r9
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v20; // edx
  unsigned int v21; // ebx
  unsigned int v22; // edx
  RBX::Graphics::Texture::Type v23; // [rsp+0h] [rbp-34h]

  RBX::Graphics::Resource::Resource(this, device);
  *(_QWORD *)this = &off_29C9F20;
  v23 = type;
  *((_DWORD *)this + 14) = type;
  *((_DWORD *)this + 15) = format;
  *((_DWORD *)this + 16) = width;
  *((_DWORD *)this + 17) = height;
  *((_DWORD *)this + 18) = depth;
  *((_DWORD *)this + 19) = mipLevels;
  *((_DWORD *)this + 20) = arraySize;
  *((_DWORD *)this + 21) = samples;
  *((_DWORD *)this + 22) = usage;
  if ( (usage & 0x40) == 0
    || !*(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)device + 128LL))(device) + 13) )
  {
    v15 = *((_DWORD *)this + 6);
    if ( mipLevels )
    {
      v16 = 0;
      v17 = &stru_39C000;
      v18 = 0;
      while ( 1 )
      {
        v19 = width >> v16;
        if ( !(width >> v16) )
          v19 = 1;
        v20 = height >> v16;
        if ( !(height >> v16) )
          v20 = 1;
        if ( format <= 0x15 )
        {
          if ( _bittest((const int *)&v17, format) )
          {
            v21 = 2 * ((v19 + 3) >> 2) * ((v20 + 3) >> 2) * (unsigned __int8)asc_5F5130[4 * format];
            goto LABEL_25;
          }
          if ( format == 17 )
          {
            if ( v19 <= 0x10 )
              v19 = 16;
            if ( v20 <= 8 )
              v20 = 8;
            v21 = (2 * v19 * v20 + 7) >> 3;
            goto LABEL_25;
          }
          if ( format == 18 )
          {
            if ( v19 <= 8 )
              v19 = 8;
            if ( v20 <= 8 )
              v20 = 8;
            v21 = (4 * v19 * v20 + 7) >> 3;
            goto LABEL_25;
          }
        }
        v21 = v19 * v20 * ((unsigned __int8)asc_5F5130[4 * format] >> 3);
LABEL_25:
        v22 = depth >> v16;
        if ( !(depth >> v16) )
          v22 = 1;
        v18 += v21 * v22;
        if ( mipLevels == ++v16 )
          goto LABEL_30;
      }
    }
    v18 = 0;
LABEL_30:
    RBX::Memory::trackExternalAllocate(
      v15,
      RBX::Memory::MemoryType::Type_GPU,
      v18 * samples * arraySize * (5 * (v23 == RBX::Graphics::Texture::Type::Type_Cube) + 1));
  }
}


// Address: 0x275b430 | Name: _ZN3RBX8Graphics7Texture14getTextureSizeENS1_4TypeENS1_6FormatEjjjjj
unsigned int __fastcall RBX::Graphics::Texture::getTextureSize(
        RBX::Graphics::Texture::Type type,
        RBX::Graphics::Texture::Format format,
        unsigned int width,
        unsigned int height,
        unsigned int depth,
        unsigned int mipLevels,
        unsigned int arraySize)
{
  int v9; // ecx
  Elf64_Rela *v10; // r15
  int v11; // r11d
  unsigned int v12; // edx
  unsigned int v13; // r10d
  unsigned int v14; // edx
  unsigned int v15; // ebx

  if ( mipLevels )
  {
    v9 = 0;
    v10 = &stru_39C000;
    v11 = 0;
    while ( 1 )
    {
      v12 = width >> v9;
      if ( !(width >> v9) )
        v12 = 1;
      v13 = height >> v9;
      if ( !(height >> v9) )
        v13 = 1;
      if ( (unsigned int)format <= RBX::Graphics::Texture::Format::Format_ETC2_RGBA )
      {
        if ( _bittest((const int *)&v10, format) )
        {
          v14 = 2 * ((v12 + 3) >> 2) * ((v13 + 3) >> 2) * (unsigned __int8)asc_5F5130[4 * format];
          goto LABEL_23;
        }
        if ( format == RBX::Graphics::Texture::Format::Format_PVRTC_2BPP )
        {
          if ( v12 <= 0x10 )
            v12 = 16;
          if ( v13 <= 8 )
            v13 = 8;
          v14 = (2 * v12 * v13 + 7) >> 3;
          goto LABEL_23;
        }
        if ( format == RBX::Graphics::Texture::Format::Format_PVRTC_4BPP )
        {
          if ( v12 <= 8 )
            v12 = 8;
          if ( v13 <= 8 )
            v13 = 8;
          v14 = (4 * v12 * v13 + 7) >> 3;
          goto LABEL_23;
        }
      }
      v14 = v12 * v13 * ((unsigned __int8)asc_5F5130[4 * format] >> 3);
LABEL_23:
      v15 = depth >> v9;
      if ( !(depth >> v9) )
        v15 = 1;
      v11 += v14 * v15;
      if ( mipLevels == ++v9 )
        return v11 * arraySize * (5 * (type == RBX::Graphics::Texture::Type::Type_Cube) + 1);
    }
  }
  v11 = 0;
  return v11 * arraySize * (5 * (type == RBX::Graphics::Texture::Type::Type_Cube) + 1);
}


// Address: 0x275b560 | Name: _ZN3RBX8Graphics7TextureD2Ev
void __fastcall RBX::Graphics::Texture::~Texture(RBX::Graphics::Texture *this)
{
  int v2; // r11d
  __int64 v3; // rbx
  unsigned int v4; // r13d
  unsigned int v5; // r10d
  unsigned int v6; // r14d
  int v7; // ecx
  Elf64_Rela *v8; // r12
  int v9; // eax
  unsigned int v10; // r9d
  unsigned int v11; // r8d
  unsigned int v12; // edi
  int v13; // esi
  int v14; // [rsp+8h] [rbp-40h]
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  int v16; // [rsp+10h] [rbp-38h]

  *(_QWORD *)this = &off_29C9F20;
  if ( (*((_BYTE *)this + 88) & 0x40) == 0
    || !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 128LL))(*((_QWORD *)this + 1)) + 13) )
  {
    category = *((_DWORD *)this + 6);
    v14 = *((_DWORD *)this + 14);
    v2 = *((_DWORD *)this + 19);
    v16 = *((_DWORD *)this + 20);
    if ( v2 )
    {
      v3 = *((unsigned int *)this + 15);
      v4 = *((_DWORD *)this + 16);
      v5 = *((_DWORD *)this + 17);
      v6 = *((_DWORD *)this + 18);
      v7 = 0;
      v8 = &stru_39C000;
      v9 = 0;
      while ( 1 )
      {
        v10 = v4 >> v7;
        if ( !(v4 >> v7) )
          v10 = 1;
        v11 = v5 >> v7;
        if ( !(v5 >> v7) )
          v11 = 1;
        if ( (unsigned int)v3 <= 0x15 )
        {
          if ( _bittest((const int *)&v8, v3) )
          {
            v12 = 2 * ((v10 + 3) >> 2) * ((v11 + 3) >> 2) * (unsigned __int8)asc_5F5130[4 * v3];
            goto LABEL_25;
          }
          if ( (_DWORD)v3 == 17 )
          {
            if ( v10 <= 0x10 )
              v10 = 16;
            if ( v11 <= 8 )
              v11 = 8;
            v12 = (2 * v10 * v11 + 7) >> 3;
            goto LABEL_25;
          }
          if ( (_DWORD)v3 == 18 )
          {
            if ( v10 <= 8 )
              v10 = 8;
            if ( v11 <= 8 )
              v11 = 8;
            v12 = (4 * v10 * v11 + 7) >> 3;
            goto LABEL_25;
          }
        }
        v12 = v10 * v11 * ((unsigned __int8)asc_5F5130[4 * v3] >> 3);
LABEL_25:
        v13 = v6 >> v7;
        if ( !(v6 >> v7) )
          v13 = 1;
        v9 += v12 * v13;
        if ( v2 == ++v7 )
          goto LABEL_30;
      }
    }
    v9 = 0;
LABEL_30:
    RBX::Memory::trackExternalDeallocate(
      category,
      RBX::Memory::MemoryType::Type_GPU,
      *((_DWORD *)this + 21) * v9 * (5 * (unsigned int)(v14 == 2) + 1) * v16);
  }
  RBX::Graphics::Resource::~Resource(this);
}


// Address: 0x275b720 | Name: _ZN3RBX8Graphics7TextureD0Ev
void __fastcall __noreturn RBX::Graphics::Texture::~Texture(RBX::Graphics::Texture *this)
{
  BUG();
}


// Address: 0x275b730 | Name: _ZN3RBX8Graphics7Texture18isFormatCompressedENS1_6FormatE
bool __fastcall RBX::Graphics::Texture::isFormatCompressed(RBX::Graphics::Texture::Format format)
{
  return (unsigned __int64)(unsigned int)format - 14 < 8;
}


// Address: 0x275b740 | Name: _ZN3RBX8Graphics7Texture13isFormatDepthENS1_6FormatE
bool __fastcall RBX::Graphics::Texture::isFormatDepth(RBX::Graphics::Texture::Format format)
{
  return (unsigned __int64)(unsigned int)format - 22 < 5;
}


// Address: 0x275b750 | Name: _ZN3RBX8Graphics7Texture15isFormatStencilENS1_6FormatE
bool __fastcall RBX::Graphics::Texture::isFormatStencil(RBX::Graphics::Texture::Format format)
{
  return (format | 2) == 26;
}


// Address: 0x275b760 | Name: _ZN3RBX8Graphics7Texture13getFormatBitsENS1_6FormatE
unsigned int __fastcall RBX::Graphics::Texture::getFormatBits(RBX::Graphics::Texture::Format format)
{
  return (unsigned __int8)asc_5F5130[4 * format];
}


// Address: 0x275b770 | Name: _ZN3RBX8Graphics7Texture12getImageSizeENS1_6FormatEjj
unsigned int __fastcall RBX::Graphics::Texture::getImageSize(
        RBX::Graphics::Texture::Format format,
        unsigned int width,
        unsigned int height)
{
  Elf64_Rela *v3; // rcx
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx

  if ( (unsigned int)format > RBX::Graphics::Texture::Format::Format_ETC2_RGBA )
    return width * height * ((unsigned __int8)asc_5F5130[4 * format] >> 3);
  v3 = &stru_39C000;
  if ( _bittest((const int *)&v3, format) )
    return 2 * ((width + 3) >> 2) * ((height + 3) >> 2) * (unsigned __int8)asc_5F5130[4 * format];
  if ( format != RBX::Graphics::Texture::Format::Format_PVRTC_2BPP )
  {
    if ( format == RBX::Graphics::Texture::Format::Format_PVRTC_4BPP )
    {
      v5 = 8;
      if ( width <= 8 )
        width = 8;
      if ( height > 8 )
        v5 = height;
      return (4 * width * v5 + 7) >> 3;
    }
    return width * height * ((unsigned __int8)asc_5F5130[4 * format] >> 3);
  }
  v6 = 16;
  if ( width > 0x10 )
    v6 = width;
  v7 = 8;
  if ( height > 8 )
    v7 = height;
  return (2 * v6 * v7 + 7) >> 3;
}


// Address: 0x275b810 | Name: _ZN3RBX8Graphics7Texture10getMipSideEjj
unsigned int __fastcall RBX::Graphics::Texture::getMipSide(unsigned int value, unsigned int mip)
{
  unsigned int v2; // edi
  unsigned int result; // eax

  v2 = value >> mip;
  result = 1;
  if ( v2 )
    return v2;
  return result;
}


// Address: 0x275b820 | Name: _ZN3RBX8Graphics7Texture14getMaxMipCountEjjj
unsigned int __fastcall RBX::Graphics::Texture::getMaxMipCount(
        unsigned int width,
        unsigned int height,
        unsigned int depth)
{
  unsigned int result; // eax
  unsigned int v4; // ecx
  unsigned int v5; // ecx

  if ( !(depth | width | height) )
    return 0;
  result = 0;
  do
  {
    ++result;
    v4 = width | height;
    width >>= 1;
    height >>= 1;
    v5 = depth | v4;
    depth >>= 1;
  }
  while ( (v5 & 0xFFFFFFFE) != 0 );
  return result;
}


// Address: 0x275b850 | Name: _GLOBAL__sub_I_Texture.cpp
void __cdecl GLOBAL__sub_I_Texture_cpp()
{
  qword_2B13358 = (__int64)boost::system::generic_category();
  qword_2B13360 = (__int64)boost::system::generic_category();
  qword_2B13368 = (__int64)boost::system::system_category();
}


