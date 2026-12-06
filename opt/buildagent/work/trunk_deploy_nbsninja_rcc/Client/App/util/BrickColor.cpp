// Address: 0x1218700 | Name: _ZN3RBX10BrickColor32setRenderingSupportedPaletteSizeEm
void __fastcall RBX::BrickColor::setRenderingSupportedPaletteSize(size_t maxSupportedColors)
{
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  RBX::BrickColor::BrickMap::setRenderingSupportedPaletteSize(
    (RBX::BrickColor::BrickMap *)&unk_2A11548,
    maxSupportedColors);
}


// Address: 0x1218780 | Name: _ZN3RBX10BrickColor8BrickMap9singletonEv
RBX::BrickColor::BrickMap *__cdecl RBX::BrickColor::BrickMap::singleton()
{
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  return (RBX::BrickColor::BrickMap *)&unk_2A11548;
}


// Address: 0x12187f0 | Name: _ZN3RBX10BrickColor9allColorsEv
const RBX::BrickColor::Colors *__cdecl RBX::BrickColor::allColors()
{
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  return &unk_2A11548;
}


// Address: 0x1218860 | Name: _ZN3RBX10BrickColor12colorPaletteEv
const RBX::BrickColor::Colors *__cdecl RBX::BrickColor::colorPalette()
{
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  return &qword_2A11560;
}


// Address: 0x12188d0 | Name: _ZN3RBX10BrickColor16renderingPaletteEv
const RBX::BrickColor::Colors *__cdecl RBX::BrickColor::renderingPalette()
{
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  return &unk_2A11578;
}


// Address: 0x1218940 | Name: _ZNK3RBX10BrickColor22getClosestPaletteIndexEv
size_t __fastcall RBX::BrickColor::getClosestPaletteIndex(const RBX::BrickColor *this)
{
  std::__tree_node_base<void *> *v1; // rbx
  RBX::BrickColor::Number number; // eax
  void **p_right; // r12
  RBX::BrickColor::Number v4; // ecx
  std::__tree_node_base<void *> *right; // rcx
  RBX::BrickColor *v6; // r15
  std::__tree_node_base<void *> *v7; // rsi

  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  v1 = qword_2A115B0;
  if ( qword_2A115B0 )
  {
    number = this->number;
    p_right = (void **)&qword_2A115B0;
    while ( 1 )
    {
      v4 = *((_DWORD *)&v1->__is_black_ + 1);
      if ( number >= v4 )
      {
        if ( v4 >= number )
          goto LABEL_13;
        p_right = (void **)&v1->__right_;
        right = v1->__right_;
        if ( !right )
          goto LABEL_13;
      }
      else
      {
        right = v1->__left_;
        p_right = (void **)&v1->__left_;
        if ( !v1->__left_ )
          goto LABEL_12;
      }
      v1 = right;
    }
  }
  v1 = (std::__tree_node_base<void *> *)&qword_2A115B0;
LABEL_12:
  p_right = (void **)&v1->__left_;
LABEL_13:
  v6 = (RBX::BrickColor *)*p_right;
  if ( !*p_right )
  {
    v6 = (RBX::BrickColor *)operator new(0x28u);
    v6[7].number = this->number;
    v6[8].number = 0;
    *(_OWORD *)&v6->number = 0;
    *(_QWORD *)&v6[4].number = v1;
    *p_right = v6;
    if ( *(_QWORD *)qword_2A115A8 )
    {
      qword_2A115A8 = *(_QWORD *)qword_2A115A8;
      v7 = (std::__tree_node_base<void *> *)*p_right;
    }
    else
    {
      v7 = (std::__tree_node_base<void *> *)v6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_2A115B0, v7);
    ++qword_2A115B8;
  }
  return v6[8].number;
}


// Address: 0x1218aa0 | Name: _ZNK3RBX10BrickColor31getClosestRenderingPaletteIndexEv
size_t __fastcall RBX::BrickColor::getClosestRenderingPaletteIndex(const RBX::BrickColor *this)
{
  std::__tree_node_base<void *> *v1; // rbx
  RBX::BrickColor::Number number; // eax
  void **p_right; // r12
  RBX::BrickColor::Number v4; // ecx
  std::__tree_node_base<void *> *right; // rcx
  RBX::BrickColor *v6; // r15
  std::__tree_node_base<void *> *v7; // rsi

  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  v1 = qword_2A115C8;
  if ( qword_2A115C8 )
  {
    number = this->number;
    p_right = (void **)&qword_2A115C8;
    while ( 1 )
    {
      v4 = *((_DWORD *)&v1->__is_black_ + 1);
      if ( number >= v4 )
      {
        if ( v4 >= number )
          goto LABEL_13;
        p_right = (void **)&v1->__right_;
        right = v1->__right_;
        if ( !right )
          goto LABEL_13;
      }
      else
      {
        right = v1->__left_;
        p_right = (void **)&v1->__left_;
        if ( !v1->__left_ )
          goto LABEL_12;
      }
      v1 = right;
    }
  }
  v1 = (std::__tree_node_base<void *> *)&qword_2A115C8;
LABEL_12:
  p_right = (void **)&v1->__left_;
LABEL_13:
  v6 = (RBX::BrickColor *)*p_right;
  if ( !*p_right )
  {
    v6 = (RBX::BrickColor *)operator new(0x28u);
    v6[7].number = this->number;
    v6[8].number = 0;
    *(_OWORD *)&v6->number = 0;
    *(_QWORD *)&v6[4].number = v1;
    *p_right = v6;
    if ( *(_QWORD *)qword_2A115C0 )
    {
      qword_2A115C0 = *(_QWORD *)qword_2A115C0;
      v7 = (std::__tree_node_base<void *> *)*p_right;
    }
    else
    {
      v7 = (std::__tree_node_base<void *> *)v6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_2A115C8, v7);
    ++qword_2A115D0;
  }
  return v6[8].number;
}


// Address: 0x1218c00 | Name: _ZN3RBX10BrickColor5parseEPKc
RBX::BrickColor __fastcall RBX::BrickColor::parse(const char *name)
{
  __int64 v1; // r13
  char v2; // r12
  unsigned __int64 v3; // rbx
  __int64 v4; // rbp
  size_t v5; // rax
  unsigned __int64 v6; // rcx
  RBX::BrickColor result; // eax
  RBX::BrickColor::Number v8; // [rsp+0h] [rbp-34h]

  if ( !(_BYTE)byte_2A115D8 )
  {
    if ( __cxa_guard_acquire(&byte_2A115D8) )
    {
      RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
      __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
      __cxa_guard_release(&byte_2A115D8);
    }
  }
  v1 = qword_2A11590;
  if ( qword_2A11598 == qword_2A11590 )
    return (RBX::BrickColor)194;
  v2 = 1;
  v8 = -1;
  v3 = 0;
  v4 = 24;
  do
  {
    if ( !*(_BYTE *)(v1 + v4 - 24) )
      goto LABEL_11;
    v5 = strlen(name);
    v6 = *(unsigned __int8 *)(v1 + v4);
    if ( (v6 & 1) != 0 )
    {
      if ( v5 != *(_QWORD *)(v1 + v4 + 8) )
        goto LABEL_11;
    }
    else if ( v5 != v6 >> 1 )
    {
      goto LABEL_11;
    }
    if ( (unsigned int)std::string::compare(v4 + v1, 0, -1, name, v5) )
    {
      v1 = qword_2A11590;
LABEL_11:
      if ( (v2 & 1) == 0 )
        break;
      goto LABEL_12;
    }
    v1 = qword_2A11590;
    v2 = *(_BYTE *)(qword_2A11590 + v4 - 23);
    v8 = (int)v3;
    if ( (v2 & 1) == 0 )
      break;
LABEL_12:
    ++v3;
    v4 += 48;
  }
  while ( v3 < 0xAAAAAAAAAAAAAAABLL * ((qword_2A11598 - v1) >> 4) );
  result.number = v8;
  if ( v8 == -1 )
    return (RBX::BrickColor)194;
  return result;
}


// Address: 0x1218d80 | Name: _ZN3RBX10BrickColor7closestEN3G3D11Color3uint8E
RBX::BrickColor __fastcall RBX::BrickColor::closest(G3D::Color3uint8 color)
{
  G3D::Color4uint8 v1; // edi

  v1 = (G3D::Color4uint8)(*(_DWORD *)&color.r & 0xFFFFFF);
  return RBX::BrickColor::closest(v1);
}


// Address: 0x1218d90 | Name: _ZN3RBX10BrickColor7closestEN3G3D11Color4uint8E
RBX::BrickColor __fastcall RBX::BrickColor::closest(G3D::Color4uint8 color)
{
  RBX::BrickColor result; // eax
  unsigned __int8 *v2; // rcx
  int v3; // r14d
  unsigned __int64 i; // rsi
  int v5; // ebp
  int v6; // edx
  int v7; // edx
  int v8; // ebx
  int v9; // ebx

  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  result.number = RBX::BrickColor::Number::brick_194;
  if ( qword_2A11598 != qword_2A11590 )
  {
    v2 = (unsigned __int8 *)(qword_2A11590 + 4);
    v3 = 10000;
    result.number = RBX::BrickColor::Number::brick_194;
    for ( i = 0; i < 0xAAAAAAAAAAAAAAABLL * ((qword_2A11598 - qword_2A11590) >> 4); ++i )
    {
      if ( *(v2 - 4) )
      {
        v5 = color.r - *(v2 - 2);
        if ( v5 < 1 )
          v5 = *(v2 - 2) - color.r;
        v6 = color.g - *(v2 - 1);
        if ( v6 < 1 )
          v6 = *(v2 - 1) - color.g;
        v7 = v5 + v6;
        v8 = color.b - *v2;
        if ( v8 < 1 )
          v8 = *v2 - color.b;
        v9 = v7 + v8;
        if ( v9 < v3 )
        {
          if ( !v9 )
            return (RBX::BrickColor)i;
          v3 = v9;
          result.number = (int)i;
        }
      }
      v2 += 48;
    }
  }
  return result;
}


// Address: 0x1218ec0 | Name: _ZN3RBX10BrickColor6randomEv
RBX::BrickColor __cdecl RBX::BrickColor::random()
{
  int v0; // ebx

  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  v0 = G3D::iRandom(0, ((unsigned __int64)(qword_2A11568 - qword_2A11560) >> 2) - 1);
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  return *(RBX::BrickColor *)(qword_2A11560 + 4LL * v0);
}


// Address: 0x1218fb0 | Name: _ZN3RBX10BrickColor7closestEN3G3D6Color3E
RBX::BrickColor __fastcall RBX::BrickColor::closest(double a1, float a2, G3D::Color3 color)
{
  G3D::Color4 v4; // 8:xmm2_8.8

  v4.a = 1.0;
  v4.b = a2;
  return RBX::BrickColor::closest(v4);
}


// Address: 0x1218fc0 | Name: _ZN3RBX10BrickColor7closestEN3G3D6Color4E
__int64 __fastcall RBX::BrickColor::closest(__m128 a1, float a2, G3D::Color4 color)
{
  __int64 result; // rax
  float *v4; // rcx
  float v5; // xmm2_4
  unsigned __int64 i; // rsi
  __m128i v7; // xmm4
  float v8; // xmm3_4

  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  result = 194;
  if ( qword_2A11598 != qword_2A11590 )
  {
    v4 = (float *)(qword_2A11590 + 16);
    v5 = 10000.0;
    result = 194;
    for ( i = 0; i < 0xAAAAAAAAAAAAAAABLL * ((qword_2A11598 - qword_2A11590) >> 4); ++i )
    {
      if ( *((_BYTE *)v4 - 16) )
      {
        v7 = (__m128i)_mm_and_ps(_mm_sub_ps((__m128)*((unsigned __int64 *)v4 - 1), a1), (__m128)xmmword_3E5B40);
        v8 = fabs(*v4 - a2) + (float)(*(float *)_mm_shuffle_epi32(v7, 229).m128i_i32 + *(float *)v7.m128i_i32);
        if ( v5 > v8 )
        {
          if ( v8 == 0.0 )
            return (unsigned int)i;
          v5 = v8;
          result = (unsigned int)i;
        }
      }
      v4 += 12;
    }
  }
  return result;
}


// Address: 0x12190f0 | Name: _ZN3RBX10BrickColorC2Ei
void __fastcall RBX::BrickColor::BrickColor(RBX::BrickColor *this, int number)
{
  RBX::BrickColor::Number v2; // ebp

  v2 = number;
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  if ( 0xAAAAAAAAAAAAAAABLL * ((qword_2A11598 - qword_2A11590) >> 4) <= (unsigned int)number
    || !*(_BYTE *)(qword_2A11590 + 48LL * number) )
  {
    v2 = RBX::BrickColor::Number::brick_194;
  }
  this->number = v2;
}


// Address: 0x12191b0 | Name: _ZNK3RBX10BrickColor11color4uint8Ev
G3D::Color4uint8 __fastcall RBX::BrickColor::color4uint8(const RBX::BrickColor *this)
{
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  return *(G3D::Color4uint8 *)(qword_2A11590 + 48LL * (unsigned int)this->number + 2);
}


// Address: 0x1219230 | Name: _ZNK3RBX10BrickColor11color3uint8Ev
G3D::Color3uint8 __fastcall RBX::BrickColor::color3uint8(const RBX::BrickColor *this)
{
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  return (G3D::Color3uint8)(*(_DWORD *)(qword_2A11590 + 48LL * (unsigned int)this->number + 2) & 0xFFFFFF);
}


// Address: 0x12192c0 | Name: _ZNK3RBX10BrickColor4nameEv
const std::string *__fastcall RBX::BrickColor::name(const RBX::BrickColor *this)
{
  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  return (const std::string *)(qword_2A11590 + 48LL * (unsigned int)this->number + 24);
}


// Address: 0x1219350 | Name: _ZNK3RBX10BrickColor6color4Ev
G3D::Color4 __fastcall RBX::BrickColor::color4(const RBX::BrickColor *this)
{
  __int64 v1; // rax
  G3D::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  v1 = 48LL * (unsigned int)this->number;
  *(_QWORD *)&result.r = *(_QWORD *)(qword_2A11590 + v1 + 8);
  *(_QWORD *)&result.b = *(_QWORD *)(qword_2A11590 + v1 + 16);
  return result;
}


// Address: 0x12193e0 | Name: _ZNK3RBX10BrickColor6color3Ev
G3D::Color3 __fastcall RBX::BrickColor::color3(const RBX::BrickColor *this)
{
  G3D::Color4 v3; // kr00_16
  G3D::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v3 = RBX::BrickColor::color4(this);
  result.b = v3.b;
  *(_QWORD *)&result.r = *(_QWORD *)&v3.r;
  return result;
}


// Address: 0x12193f0 | Name: _ZNK3RBX10BrickColor7isValidEv
bool __fastcall RBX::BrickColor::isValid(const RBX::BrickColor *this)
{
  unsigned __int64 number; // rcx
  __int64 v2; // rcx

  if ( !(_BYTE)byte_2A115D8 && __cxa_guard_acquire(&byte_2A115D8) )
  {
    RBX::BrickColor::BrickMap::BrickMap((RBX::BrickColor::BrickMap *)&unk_2A11548);
    __cxa_atexit((void (*)(void *))RBX::BrickColor::BrickMap::~BrickMap, &unk_2A11548, &dso_handle);
    __cxa_guard_release(&byte_2A115D8);
  }
  number = (unsigned int)this->number;
  if ( 0xAAAAAAAAAAAAAAABLL * ((qword_2A11598 - qword_2A11590) >> 4) <= number )
    return 0;
  v2 = 48 * number;
  return *(_BYTE *)(qword_2A11590 + v2) && *(_BYTE *)(qword_2A11590 + v2 + 1) == 0;
}


// Address: 0x12194c0 | Name: _ZN3RBX10BrickColor8BrickMap32setRenderingSupportedPaletteSizeEm
void __fastcall RBX::BrickColor::BrickMap::setRenderingSupportedPaletteSize(
        RBX::BrickColor::BrickMap *this,
        size_t maxSupportedColors)
{
  _DWORD *v2; // rax
  std::vector<RBX::BrickColor> *v3; // r12
  _DWORD **v4; // rbx
  unsigned __int64 *v5; // r13
  unsigned __int64 v6; // rcx
  _DWORD *v7; // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rax
  _DWORD *v13; // rax
  _DWORD *v14; // rax
  _DWORD *v15; // rax
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  _DWORD *v18; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // rax
  _DWORD *v21; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // rax
  _DWORD *v24; // rax
  _DWORD *v25; // rax
  _DWORD *v26; // rax
  _DWORD *v27; // rax
  _DWORD *v28; // rax
  _DWORD *v29; // rax
  _DWORD *v30; // rax
  _DWORD *v31; // rax
  _DWORD *v32; // rax
  _DWORD *v33; // rax
  _DWORD *v34; // rax
  _DWORD *v35; // rax
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  _DWORD *v38; // rax
  _DWORD *v39; // rax
  _DWORD *v40; // rax
  _DWORD *v41; // rax
  _DWORD *v42; // rax
  _DWORD *v43; // rax
  _DWORD *v44; // rax
  _DWORD *v45; // rax
  _DWORD *v46; // rax
  _DWORD *v47; // rax
  _DWORD *v48; // rax
  _DWORD *v49; // rax
  _DWORD *v50; // rax
  _DWORD *v51; // rax
  _DWORD *v52; // rax
  _DWORD *v53; // rax
  _DWORD *v54; // rax
  _DWORD *v55; // rax
  _DWORD *v56; // rax
  _DWORD *v57; // rax
  _DWORD *v58; // rax
  _DWORD *v59; // rax
  _DWORD *v60; // rax
  _DWORD *v61; // rax
  _DWORD *v62; // rax
  _DWORD *v63; // rax
  _DWORD *v64; // rax
  _DWORD *v65; // rax
  _DWORD *v66; // rax
  _DWORD *v67; // rax
  _DWORD *v68; // rax
  _DWORD *v69; // rax
  _DWORD *v70; // rax
  _DWORD *v71; // rax
  _DWORD *v72; // rax
  _DWORD *v73; // rax
  _DWORD *v74; // rax
  _DWORD *v75; // rax
  _DWORD *v76; // rax
  _DWORD *v77; // rax
  _DWORD *v78; // rax
  _DWORD *v79; // rax
  _DWORD *v80; // rax
  _DWORD *v81; // rax
  _DWORD *v82; // rax
  _DWORD *v83; // rax
  _DWORD *v84; // rax
  _DWORD *v85; // rax
  _DWORD *v86; // rax
  _DWORD *v87; // rax
  _DWORD *v88; // rax
  _DWORD *v89; // rax
  _DWORD *v90; // rax
  _DWORD *v91; // rax
  _DWORD *v92; // rax
  _DWORD *v93; // rax
  _DWORD *v94; // rax
  _DWORD *v95; // rax
  _DWORD *v96; // rax
  _DWORD *v97; // rax
  _DWORD *v98; // rax
  _DWORD *v99; // rax
  _DWORD *v100; // rax
  _DWORD *v101; // rax
  _DWORD *v102; // rax
  _DWORD *v103; // rax
  _DWORD *v104; // rax
  _DWORD *v105; // rax
  _DWORD *v106; // rax
  unsigned __int64 v107; // rcx
  _DWORD *v108; // rax
  _DWORD *v109; // rax
  _DWORD *v110; // rax
  _DWORD *v111; // rax
  _DWORD *v112; // rax
  _DWORD *v113; // rax
  _DWORD *v114; // rax
  _DWORD *v115; // rax
  _DWORD *v116; // rax
  _DWORD *v117; // rax
  _DWORD *v118; // rax
  _DWORD *v119; // rax
  _DWORD *v120; // rax
  _DWORD *v121; // rax
  _DWORD *v122; // rax
  _DWORD *v123; // rax
  _DWORD *v124; // rax
  _DWORD *v125; // rax
  _DWORD *v126; // rax
  _DWORD *v127; // rax
  _DWORD *v128; // rax
  _DWORD *v129; // rax
  _DWORD *v130; // rax
  _DWORD *v131; // rax
  _DWORD *v132; // rax
  _DWORD *v133; // rax
  _DWORD *v134; // rax
  _DWORD *v135; // rax
  RBX::BrickColor __x; // [rsp+8h] [rbp-30h] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 6);
  if ( (__int64)(*((_QWORD *)this + 7) - (_QWORD)v2) >> 2 != maxSupportedColors )
  {
    v3 = (RBX::BrickColor::BrickMap *)((char *)this + 48);
    v4 = (_DWORD **)((char *)this + 56);
    *((_QWORD *)this + 7) = v2;
    __x.number = RBX::BrickColor::Number::brick_141;
    v5 = (unsigned __int64 *)((char *)this + 64);
    v6 = *((_QWORD *)this + 8);
    if ( v6 <= (unsigned __int64)v2 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(
        (RBX::BrickColor::BrickMap *)((char *)this + 48),
        &__x);
      v7 = *v4;
      v6 = *v5;
    }
    else
    {
      *v2 = 141;
      v7 = v2 + 1;
      *v4 = v7;
    }
    __x.number = RBX::BrickColor::Number::brick_301;
    if ( (unsigned __int64)v7 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v8 = *v4;
      v6 = *v5;
    }
    else
    {
      *v7 = 301;
      v8 = v7 + 1;
      *v4 = v8;
    }
    __x.number = RBX::BrickColor::Number::brick_107;
    if ( (unsigned __int64)v8 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v9 = *v4;
      v6 = *v5;
    }
    else
    {
      *v8 = 107;
      v9 = v8 + 1;
      *v4 = v9;
    }
    __x.number = RBX::BrickColor::Number::brick_302;
    if ( (unsigned __int64)v9 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v10 = *v4;
      v6 = *v5;
    }
    else
    {
      *v9 = 302;
      v10 = v9 + 1;
      *v4 = v10;
    }
    __x.number = RBX::BrickColor::Number::brick_26;
    if ( (unsigned __int64)v10 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v11 = *v4;
      v6 = *v5;
    }
    else
    {
      *v10 = 26;
      v11 = v10 + 1;
      *v4 = v11;
    }
    __x.number = RBX::BrickColor::Number::roblox_1012;
    if ( (unsigned __int64)v11 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v12 = *v4;
      v6 = *v5;
    }
    else
    {
      *v11 = 1012;
      v12 = v11 + 1;
      *v4 = v12;
    }
    __x.number = RBX::BrickColor::Number::brick_303;
    if ( (unsigned __int64)v12 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v13 = *v4;
      v6 = *v5;
    }
    else
    {
      *v12 = 303;
      v13 = v12 + 1;
      *v4 = v13;
    }
    __x.number = RBX::BrickColor::Number::roblox_1011;
    if ( (unsigned __int64)v13 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v14 = *v4;
      v6 = *v5;
    }
    else
    {
      *v13 = 1011;
      v14 = v13 + 1;
      *v4 = v14;
    }
    __x.number = RBX::BrickColor::Number::brick_304;
    if ( (unsigned __int64)v14 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v15 = *v4;
      v6 = *v5;
    }
    else
    {
      *v14 = 304;
      v15 = v14 + 1;
      *v4 = v15;
    }
    __x.number = RBX::BrickColor::Number::brick_28;
    if ( (unsigned __int64)v15 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v16 = *v4;
      v6 = *v5;
    }
    else
    {
      *v15 = 28;
      v16 = v15 + 1;
      *v4 = v16;
    }
    __x.number = RBX::BrickColor::Number::roblox_1018;
    if ( (unsigned __int64)v16 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v17 = *v4;
      v6 = *v5;
    }
    else
    {
      *v16 = 1018;
      v17 = v16 + 1;
      *v4 = v17;
    }
    __x.number = RBX::BrickColor::Number::brick_135;
    if ( (unsigned __int64)v17 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v18 = *v4;
      v6 = *v5;
    }
    else
    {
      *v17 = 135;
      v18 = v17 + 1;
      *v4 = v18;
    }
    __x.number = RBX::BrickColor::Number::brick_305;
    if ( (unsigned __int64)v18 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v19 = *v4;
      v6 = *v5;
    }
    else
    {
      *v18 = 305;
      v19 = v18 + 1;
      *v4 = v19;
    }
    __x.number = RBX::BrickColor::Number::brick_306;
    if ( (unsigned __int64)v19 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v20 = *v4;
      v6 = *v5;
    }
    else
    {
      *v19 = 306;
      v20 = v19 + 1;
      *v4 = v20;
    }
    __x.number = RBX::BrickColor::Number::brick_307;
    if ( (unsigned __int64)v20 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v21 = *v4;
      v6 = *v5;
    }
    else
    {
      *v20 = 307;
      v21 = v20 + 1;
      *v4 = v21;
    }
    __x.number = RBX::BrickColor::Number::brick_308;
    if ( (unsigned __int64)v21 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v22 = *v4;
      v6 = *v5;
    }
    else
    {
      *v21 = 308;
      v22 = v21 + 1;
      *v4 = v22;
    }
    __x.number = RBX::BrickColor::Number::roblox_1021;
    if ( (unsigned __int64)v22 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v23 = *v4;
      v6 = *v5;
    }
    else
    {
      *v22 = 1021;
      v23 = v22 + 1;
      *v4 = v23;
    }
    __x.number = RBX::BrickColor::Number::brick_309;
    if ( (unsigned __int64)v23 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v24 = *v4;
      v6 = *v5;
    }
    else
    {
      *v23 = 309;
      v24 = v23 + 1;
      *v4 = v24;
    }
    __x.number = RBX::BrickColor::Number::brick_310;
    if ( (unsigned __int64)v24 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v25 = *v4;
      v6 = *v5;
    }
    else
    {
      *v24 = 310;
      v25 = v24 + 1;
      *v4 = v25;
    }
    __x.number = RBX::BrickColor::Number::roblox_1019;
    if ( (unsigned __int64)v25 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v26 = *v4;
      v6 = *v5;
    }
    else
    {
      *v25 = 1019;
      v26 = v25 + 1;
      *v4 = v26;
    }
    __x.number = RBX::BrickColor::Number::brick_311;
    if ( (unsigned __int64)v26 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v27 = *v4;
      v6 = *v5;
    }
    else
    {
      *v26 = 311;
      v27 = v26 + 1;
      *v4 = v27;
    }
    __x.number = RBX::BrickColor::Number::brick_102;
    if ( (unsigned __int64)v27 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v28 = *v4;
      v6 = *v5;
    }
    else
    {
      *v27 = 102;
      v28 = v27 + 1;
      *v4 = v28;
    }
    __x.number = RBX::BrickColor::Number::brick_23;
    if ( (unsigned __int64)v28 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v29 = *v4;
      v6 = *v5;
    }
    else
    {
      *v28 = 23;
      v29 = v28 + 1;
      *v4 = v29;
    }
    __x.number = RBX::BrickColor::Number::roblox_1010;
    if ( (unsigned __int64)v29 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v30 = *v4;
      v6 = *v5;
    }
    else
    {
      *v29 = 1010;
      v30 = v29 + 1;
      *v4 = v30;
    }
    __x.number = RBX::BrickColor::Number::brick_312;
    if ( (unsigned __int64)v30 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v31 = *v4;
      v6 = *v5;
    }
    else
    {
      *v30 = 312;
      v31 = v30 + 1;
      *v4 = v31;
    }
    __x.number = RBX::BrickColor::Number::brick_313;
    if ( (unsigned __int64)v31 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v32 = *v4;
      v6 = *v5;
    }
    else
    {
      *v31 = 313;
      v32 = v31 + 1;
      *v4 = v32;
    }
    __x.number = RBX::BrickColor::Number::brick_37;
    if ( (unsigned __int64)v32 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v33 = *v4;
      v6 = *v5;
    }
    else
    {
      *v32 = 37;
      v33 = v32 + 1;
      *v4 = v33;
    }
    __x.number = RBX::BrickColor::Number::roblox_1022;
    if ( (unsigned __int64)v33 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v34 = *v4;
      v6 = *v5;
    }
    else
    {
      *v33 = 1022;
      v34 = v33 + 1;
      *v4 = v34;
    }
    __x.number = RBX::BrickColor::Number::roblox_1020;
    if ( (unsigned __int64)v34 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v35 = *v4;
      v6 = *v5;
    }
    else
    {
      *v34 = 1020;
      v35 = v34 + 1;
      *v4 = v35;
    }
    __x.number = RBX::BrickColor::Number::roblox_1027;
    if ( (unsigned __int64)v35 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v36 = *v4;
      v6 = *v5;
    }
    else
    {
      *v35 = 1027;
      v36 = v35 + 1;
      *v4 = v36;
    }
    __x.number = RBX::BrickColor::Number::brick_314;
    if ( (unsigned __int64)v36 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v37 = *v4;
      v6 = *v5;
    }
    else
    {
      *v36 = 314;
      v37 = v36 + 1;
      *v4 = v37;
    }
    __x.number = RBX::BrickColor::Number::brick_315;
    if ( (unsigned __int64)v37 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v38 = *v4;
      v6 = *v5;
    }
    else
    {
      *v37 = 315;
      v38 = v37 + 1;
      *v4 = v38;
    }
    __x.number = RBX::BrickColor::Number::roblox_1023;
    if ( (unsigned __int64)v38 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v39 = *v4;
      v6 = *v5;
    }
    else
    {
      *v38 = 1023;
      v39 = v38 + 1;
      *v4 = v39;
    }
    __x.number = RBX::BrickColor::Number::roblox_1031;
    if ( (unsigned __int64)v39 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v40 = *v4;
      v6 = *v5;
    }
    else
    {
      *v39 = 1031;
      v40 = v39 + 1;
      *v4 = v40;
    }
    __x.number = RBX::BrickColor::Number::brick_316;
    if ( (unsigned __int64)v40 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v41 = *v4;
      v6 = *v5;
    }
    else
    {
      *v40 = 316;
      v41 = v40 + 1;
      *v4 = v41;
    }
    __x.number = RBX::BrickColor::Number::brick_151;
    if ( (unsigned __int64)v41 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v42 = *v4;
      v6 = *v5;
    }
    else
    {
      *v41 = 151;
      v42 = v41 + 1;
      *v4 = v42;
    }
    __x.number = RBX::BrickColor::Number::brick_317;
    if ( (unsigned __int64)v42 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v43 = *v4;
      v6 = *v5;
    }
    else
    {
      *v42 = 317;
      v43 = v42 + 1;
      *v4 = v43;
    }
    __x.number = RBX::BrickColor::Number::brick_318;
    if ( (unsigned __int64)v43 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v44 = *v4;
      v6 = *v5;
    }
    else
    {
      *v43 = 318;
      v44 = v43 + 1;
      *v4 = v44;
    }
    __x.number = RBX::BrickColor::Number::brick_319;
    if ( (unsigned __int64)v44 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v45 = *v4;
      v6 = *v5;
    }
    else
    {
      *v44 = 319;
      v45 = v44 + 1;
      *v4 = v45;
    }
    __x.number = RBX::BrickColor::Number::brick_320;
    if ( (unsigned __int64)v45 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v46 = *v4;
      v6 = *v5;
    }
    else
    {
      *v45 = 320;
      v46 = v45 + 1;
      *v4 = v46;
    }
    __x.number = RBX::BrickColor::Number::roblox_1024;
    if ( (unsigned __int64)v46 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v47 = *v4;
      v6 = *v5;
    }
    else
    {
      *v46 = 1024;
      v47 = v46 + 1;
      *v4 = v47;
    }
    __x.number = RBX::BrickColor::Number::roblox_1013;
    if ( (unsigned __int64)v47 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v48 = *v4;
      v6 = *v5;
    }
    else
    {
      *v47 = 1013;
      v48 = v47 + 1;
      *v4 = v48;
    }
    __x.number = RBX::BrickColor::Number::roblox_1006;
    if ( (unsigned __int64)v48 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v49 = *v4;
      v6 = *v5;
    }
    else
    {
      *v48 = 1006;
      v49 = v48 + 1;
      *v4 = v49;
    }
    __x.number = RBX::BrickColor::Number::brick_321;
    if ( (unsigned __int64)v49 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v50 = *v4;
      v6 = *v5;
    }
    else
    {
      *v49 = 321;
      v50 = v49 + 1;
      *v4 = v50;
    }
    __x.number = RBX::BrickColor::Number::brick_322;
    if ( (unsigned __int64)v50 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v51 = *v4;
      v6 = *v5;
    }
    else
    {
      *v50 = 322;
      v51 = v50 + 1;
      *v4 = v51;
    }
    __x.number = RBX::BrickColor::Number::brick_104;
    if ( (unsigned __int64)v51 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v52 = *v4;
      v6 = *v5;
    }
    else
    {
      *v51 = 104;
      v52 = v51 + 1;
      *v4 = v52;
    }
    __x.number = RBX::BrickColor::Number::roblox_1008;
    if ( (unsigned __int64)v52 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v53 = *v4;
      v6 = *v5;
    }
    else
    {
      *v52 = 1008;
      v53 = v52 + 1;
      *v4 = v53;
    }
    __x.number = RBX::BrickColor::Number::brick_119;
    if ( (unsigned __int64)v53 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v54 = *v4;
      v6 = *v5;
    }
    else
    {
      *v53 = 119;
      v54 = v53 + 1;
      *v4 = v54;
    }
    __x.number = RBX::BrickColor::Number::brick_323;
    if ( (unsigned __int64)v54 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v55 = *v4;
      v6 = *v5;
    }
    else
    {
      *v54 = 323;
      v55 = v54 + 1;
      *v4 = v55;
    }
    __x.number = RBX::BrickColor::Number::brick_324;
    if ( (unsigned __int64)v55 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v56 = *v4;
      v6 = *v5;
    }
    else
    {
      *v55 = 324;
      v56 = v55 + 1;
      *v4 = v56;
    }
    __x.number = RBX::BrickColor::Number::brick_325;
    if ( (unsigned __int64)v56 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v57 = *v4;
      v6 = *v5;
    }
    else
    {
      *v56 = 325;
      v57 = v56 + 1;
      *v4 = v57;
    }
    __x.number = RBX::BrickColor::Number::brick_11;
    if ( (unsigned __int64)v57 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v58 = *v4;
      v6 = *v5;
    }
    else
    {
      *v57 = 11;
      v58 = v57 + 1;
      *v4 = v58;
    }
    __x.number = RBX::BrickColor::Number::roblox_1026;
    if ( (unsigned __int64)v58 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v59 = *v4;
      v6 = *v5;
    }
    else
    {
      *v58 = 1026;
      v59 = v58 + 1;
      *v4 = v59;
    }
    __x.number = RBX::BrickColor::Number::roblox_1016;
    if ( (unsigned __int64)v59 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v60 = *v4;
      v6 = *v5;
    }
    else
    {
      *v59 = 1016;
      v60 = v59 + 1;
      *v4 = v60;
    }
    __x.number = RBX::BrickColor::Number::roblox_1032;
    if ( (unsigned __int64)v60 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v61 = *v4;
      v6 = *v5;
    }
    else
    {
      *v60 = 1032;
      v61 = v60 + 1;
      *v4 = v61;
    }
    __x.number = RBX::BrickColor::Number::roblox_1015;
    if ( (unsigned __int64)v61 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v62 = *v4;
      v6 = *v5;
    }
    else
    {
      *v61 = 1015;
      v62 = v61 + 1;
      *v4 = v62;
    }
    __x.number = RBX::BrickColor::Number::brick_327;
    if ( (unsigned __int64)v62 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v63 = *v4;
      v6 = *v5;
    }
    else
    {
      *v62 = 327;
      v63 = v62 + 1;
      *v4 = v63;
    }
    __x.number = RBX::BrickColor::Number::roblox_1017;
    if ( (unsigned __int64)v63 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v64 = *v4;
      v6 = *v5;
    }
    else
    {
      *v63 = 1017;
      v64 = v63 + 1;
      *v4 = v64;
    }
    __x.number = RBX::BrickColor::Number::roblox_1009;
    if ( (unsigned __int64)v64 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v65 = *v4;
      v6 = *v5;
    }
    else
    {
      *v64 = 1009;
      v65 = v64 + 1;
      *v4 = v65;
    }
    __x.number = RBX::BrickColor::Number::brick_29;
    if ( (unsigned __int64)v65 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v66 = *v4;
      v6 = *v5;
    }
    else
    {
      *v65 = 29;
      v66 = v65 + 1;
      *v4 = v66;
    }
    __x.number = RBX::BrickColor::Number::brick_328;
    if ( (unsigned __int64)v66 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v67 = *v4;
      v6 = *v5;
    }
    else
    {
      *v66 = 328;
      v67 = v66 + 1;
      *v4 = v67;
    }
    __x.number = RBX::BrickColor::Number::roblox_1028;
    if ( (unsigned __int64)v67 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v68 = *v4;
      v6 = *v5;
    }
    else
    {
      *v67 = 1028;
      v68 = v67 + 1;
      *v4 = v68;
    }
    __x.number = RBX::BrickColor::Number::brick_208;
    if ( (unsigned __int64)v68 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v69 = *v4;
      v6 = *v5;
    }
    else
    {
      *v68 = 208;
      v69 = v68 + 1;
      *v4 = v69;
    }
    __x.number = RBX::BrickColor::Number::brick_45;
    if ( (unsigned __int64)v69 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v70 = *v4;
      v6 = *v5;
    }
    else
    {
      *v69 = 45;
      v70 = v69 + 1;
      *v4 = v70;
    }
    __x.number = RBX::BrickColor::Number::brick_329;
    if ( (unsigned __int64)v70 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v71 = *v4;
      v6 = *v5;
    }
    else
    {
      *v70 = 329;
      v71 = v70 + 1;
      *v4 = v71;
    }
    __x.number = RBX::BrickColor::Number::brick_330;
    if ( (unsigned __int64)v71 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v72 = *v4;
      v6 = *v5;
    }
    else
    {
      *v71 = 330;
      v72 = v71 + 1;
      *v4 = v72;
    }
    __x.number = RBX::BrickColor::Number::brick_331;
    if ( (unsigned __int64)v72 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v73 = *v4;
      v6 = *v5;
    }
    else
    {
      *v72 = 331;
      v73 = v72 + 1;
      *v4 = v73;
    }
    __x.number = RBX::BrickColor::Number::roblox_1004;
    if ( (unsigned __int64)v73 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v74 = *v4;
      v6 = *v5;
    }
    else
    {
      *v73 = 1004;
      v74 = v73 + 1;
      *v4 = v74;
    }
    __x.number = RBX::BrickColor::Number::brick_21;
    if ( (unsigned __int64)v74 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v75 = *v4;
      v6 = *v5;
    }
    else
    {
      *v74 = 21;
      v75 = v74 + 1;
      *v4 = v75;
    }
    __x.number = RBX::BrickColor::Number::brick_332;
    if ( (unsigned __int64)v75 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v76 = *v4;
      v6 = *v5;
    }
    else
    {
      *v75 = 332;
      v76 = v75 + 1;
      *v4 = v76;
    }
    __x.number = RBX::BrickColor::Number::brick_333;
    if ( (unsigned __int64)v76 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v77 = *v4;
      v6 = *v5;
    }
    else
    {
      *v76 = 333;
      v77 = v76 + 1;
      *v4 = v77;
    }
    __x.number = RBX::BrickColor::Number::brick_24;
    if ( (unsigned __int64)v77 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v78 = *v4;
      v6 = *v5;
    }
    else
    {
      *v77 = 24;
      v78 = v77 + 1;
      *v4 = v78;
    }
    __x.number = RBX::BrickColor::Number::brick_334;
    if ( (unsigned __int64)v78 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v79 = *v4;
      v6 = *v5;
    }
    else
    {
      *v78 = 334;
      v79 = v78 + 1;
      *v4 = v79;
    }
    __x.number = RBX::BrickColor::Number::brick_226;
    if ( (unsigned __int64)v79 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v80 = *v4;
      v6 = *v5;
    }
    else
    {
      *v79 = 226;
      v80 = v79 + 1;
      *v4 = v80;
    }
    __x.number = RBX::BrickColor::Number::roblox_1029;
    if ( (unsigned __int64)v80 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v81 = *v4;
      v6 = *v5;
    }
    else
    {
      *v80 = 1029;
      v81 = v80 + 1;
      *v4 = v81;
    }
    __x.number = RBX::BrickColor::Number::brick_335;
    if ( (unsigned __int64)v81 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v82 = *v4;
      v6 = *v5;
    }
    else
    {
      *v81 = 335;
      v82 = v81 + 1;
      *v4 = v82;
    }
    __x.number = RBX::BrickColor::Number::brick_336;
    if ( (unsigned __int64)v82 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v83 = *v4;
      v6 = *v5;
    }
    else
    {
      *v82 = 336;
      v83 = v82 + 1;
      *v4 = v83;
    }
    __x.number = RBX::BrickColor::Number::roblox_1025;
    if ( (unsigned __int64)v83 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v84 = *v4;
      v6 = *v5;
    }
    else
    {
      *v83 = 1025;
      v84 = v83 + 1;
      *v4 = v84;
    }
    __x.number = RBX::BrickColor::Number::brick_337;
    if ( (unsigned __int64)v84 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v85 = *v4;
      v6 = *v5;
    }
    else
    {
      *v84 = 337;
      v85 = v84 + 1;
      *v4 = v85;
    }
    __x.number = RBX::BrickColor::Number::brick_338;
    if ( (unsigned __int64)v85 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v86 = *v4;
      v6 = *v5;
    }
    else
    {
      *v85 = 338;
      v86 = v85 + 1;
      *v4 = v86;
    }
    __x.number = RBX::BrickColor::Number::roblox_1007;
    if ( (unsigned __int64)v86 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v87 = *v4;
      v6 = *v5;
    }
    else
    {
      *v86 = 1007;
      v87 = v86 + 1;
      *v4 = v87;
    }
    __x.number = RBX::BrickColor::Number::brick_339;
    if ( (unsigned __int64)v87 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v88 = *v4;
      v6 = *v5;
    }
    else
    {
      *v87 = 339;
      v88 = v87 + 1;
      *v4 = v88;
    }
    __x.number = RBX::BrickColor::Number::brick_133;
    if ( (unsigned __int64)v88 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v89 = *v4;
      v6 = *v5;
    }
    else
    {
      *v88 = 133;
      v89 = v88 + 1;
      *v4 = v89;
    }
    __x.number = RBX::BrickColor::Number::brick_106;
    if ( (unsigned __int64)v89 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v90 = *v4;
      v6 = *v5;
    }
    else
    {
      *v89 = 106;
      v90 = v89 + 1;
      *v4 = v90;
    }
    __x.number = RBX::BrickColor::Number::brick_40;
    if ( (unsigned __int64)v90 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v91 = *v4;
      v6 = *v5;
    }
    else
    {
      *v90 = 40;
      v91 = v90 + 1;
      *v4 = v91;
    }
    __x.number = RBX::BrickColor::Number::brick_341;
    if ( (unsigned __int64)v91 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v92 = *v4;
      v6 = *v5;
    }
    else
    {
      *v91 = 341;
      v92 = v91 + 1;
      *v4 = v92;
    }
    __x.number = RBX::BrickColor::Number::roblox_1001;
    if ( (unsigned __int64)v92 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v93 = *v4;
      v6 = *v5;
    }
    else
    {
      *v92 = 1001;
      v93 = v92 + 1;
      *v4 = v93;
    }
    __x.number = RBX::BrickColor::Number::brick_1;
    if ( (unsigned __int64)v93 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v94 = *v4;
      v6 = *v5;
    }
    else
    {
      *v93 = 1;
      v94 = v93 + 1;
      *v4 = v94;
    }
    __x.number = RBX::BrickColor::Number::brick_9;
    if ( (unsigned __int64)v94 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v95 = *v4;
      v6 = *v5;
    }
    else
    {
      *v94 = 9;
      v95 = v94 + 1;
      *v4 = v95;
    }
    __x.number = RBX::BrickColor::Number::brick_342;
    if ( (unsigned __int64)v95 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v96 = *v4;
      v6 = *v5;
    }
    else
    {
      *v95 = 342;
      v96 = v95 + 1;
      *v4 = v96;
    }
    __x.number = RBX::BrickColor::Number::brick_343;
    if ( (unsigned __int64)v96 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v97 = *v4;
      v6 = *v5;
    }
    else
    {
      *v96 = 343;
      v97 = v96 + 1;
      *v4 = v97;
    }
    __x.number = RBX::BrickColor::Number::brick_344;
    if ( (unsigned __int64)v97 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v98 = *v4;
      v6 = *v5;
    }
    else
    {
      *v97 = 344;
      v98 = v97 + 1;
      *v4 = v98;
    }
    __x.number = RBX::BrickColor::Number::brick_345;
    if ( (unsigned __int64)v98 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v99 = *v4;
      v6 = *v5;
    }
    else
    {
      *v98 = 345;
      v99 = v98 + 1;
      *v4 = v99;
    }
    __x.number = RBX::BrickColor::Number::roblox_1014;
    if ( (unsigned __int64)v99 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v100 = *v4;
      v6 = *v5;
    }
    else
    {
      *v99 = 1014;
      v100 = v99 + 1;
      *v4 = v100;
    }
    __x.number = RBX::BrickColor::Number::brick_105;
    if ( (unsigned __int64)v100 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v101 = *v4;
      v6 = *v5;
    }
    else
    {
      *v100 = 105;
      v101 = v100 + 1;
      *v4 = v101;
    }
    __x.number = RBX::BrickColor::Number::brick_346;
    if ( (unsigned __int64)v101 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v102 = *v4;
      v6 = *v5;
    }
    else
    {
      *v101 = 346;
      v102 = v101 + 1;
      *v4 = v102;
    }
    __x.number = RBX::BrickColor::Number::brick_347;
    if ( (unsigned __int64)v102 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v103 = *v4;
      v6 = *v5;
    }
    else
    {
      *v102 = 347;
      v103 = v102 + 1;
      *v4 = v103;
    }
    __x.number = RBX::BrickColor::Number::brick_348;
    if ( (unsigned __int64)v103 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v104 = *v4;
      v6 = *v5;
    }
    else
    {
      *v103 = 348;
      v104 = v103 + 1;
      *v4 = v104;
    }
    __x.number = RBX::BrickColor::Number::brick_349;
    if ( (unsigned __int64)v104 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v105 = *v4;
      v6 = *v5;
    }
    else
    {
      *v104 = 349;
      v105 = v104 + 1;
      *v4 = v105;
    }
    __x.number = RBX::BrickColor::Number::roblox_1030;
    if ( (unsigned __int64)v105 >= v6 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v106 = *v4;
    }
    else
    {
      *v105 = 1030;
      v106 = v105 + 1;
      *v4 = v106;
    }
    __x.number = RBX::BrickColor::Number::brick_125;
    v107 = *v5;
    if ( (unsigned __int64)v106 >= *v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v108 = *v4;
      v107 = *v5;
    }
    else
    {
      *v106 = 125;
      v108 = v106 + 1;
      *v4 = v108;
    }
    __x.number = RBX::BrickColor::Number::brick_101;
    if ( (unsigned __int64)v108 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v109 = *v4;
      v107 = *v5;
    }
    else
    {
      *v108 = 101;
      v109 = v108 + 1;
      *v4 = v109;
    }
    __x.number = RBX::BrickColor::Number::brick_350;
    if ( (unsigned __int64)v109 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v110 = *v4;
      v107 = *v5;
    }
    else
    {
      *v109 = 350;
      v110 = v109 + 1;
      *v4 = v110;
    }
    __x.number = RBX::BrickColor::Number::brick_192;
    if ( (unsigned __int64)v110 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v111 = *v4;
      v107 = *v5;
    }
    else
    {
      *v110 = 192;
      v111 = v110 + 1;
      *v4 = v111;
    }
    __x.number = RBX::BrickColor::Number::brick_351;
    if ( (unsigned __int64)v111 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v112 = *v4;
      v107 = *v5;
    }
    else
    {
      *v111 = 351;
      v112 = v111 + 1;
      *v4 = v112;
    }
    __x.number = RBX::BrickColor::Number::brick_352;
    if ( (unsigned __int64)v112 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v113 = *v4;
      v107 = *v5;
    }
    else
    {
      *v112 = 352;
      v113 = v112 + 1;
      *v4 = v113;
    }
    __x.number = RBX::BrickColor::Number::brick_353;
    if ( (unsigned __int64)v113 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v114 = *v4;
      v107 = *v5;
    }
    else
    {
      *v113 = 353;
      v114 = v113 + 1;
      *v4 = v114;
    }
    __x.number = RBX::BrickColor::Number::brick_354;
    if ( (unsigned __int64)v114 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v115 = *v4;
      v107 = *v5;
    }
    else
    {
      *v114 = 354;
      v115 = v114 + 1;
      *v4 = v115;
    }
    __x.number = RBX::BrickColor::Number::roblox_1002;
    if ( (unsigned __int64)v115 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v116 = *v4;
      v107 = *v5;
    }
    else
    {
      *v115 = 1002;
      v116 = v115 + 1;
      *v4 = v116;
    }
    __x.number = RBX::BrickColor::Number::brick_5;
    if ( (unsigned __int64)v116 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v117 = *v4;
      v107 = *v5;
    }
    else
    {
      *v116 = 5;
      v117 = v116 + 1;
      *v4 = v117;
    }
    __x.number = RBX::BrickColor::Number::brick_18;
    if ( (unsigned __int64)v117 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v118 = *v4;
      v107 = *v5;
    }
    else
    {
      *v117 = 18;
      v118 = v117 + 1;
      *v4 = v118;
    }
    __x.number = RBX::BrickColor::Number::brick_217;
    if ( (unsigned __int64)v118 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v119 = *v4;
      v107 = *v5;
    }
    else
    {
      *v118 = 217;
      v119 = v118 + 1;
      *v4 = v119;
    }
    __x.number = RBX::BrickColor::Number::brick_355;
    if ( (unsigned __int64)v119 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v120 = *v4;
      v107 = *v5;
    }
    else
    {
      *v119 = 355;
      v120 = v119 + 1;
      *v4 = v120;
    }
    __x.number = RBX::BrickColor::Number::brick_356;
    if ( (unsigned __int64)v120 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v121 = *v4;
      v107 = *v5;
    }
    else
    {
      *v120 = 356;
      v121 = v120 + 1;
      *v4 = v121;
    }
    __x.number = RBX::BrickColor::Number::brick_153;
    if ( (unsigned __int64)v121 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v122 = *v4;
      v107 = *v5;
    }
    else
    {
      *v121 = 153;
      v122 = v121 + 1;
      *v4 = v122;
    }
    __x.number = RBX::BrickColor::Number::brick_357;
    if ( (unsigned __int64)v122 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v123 = *v4;
      v107 = *v5;
    }
    else
    {
      *v122 = 357;
      v123 = v122 + 1;
      *v4 = v123;
    }
    __x.number = RBX::BrickColor::Number::brick_358;
    if ( (unsigned __int64)v123 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v124 = *v4;
      v107 = *v5;
    }
    else
    {
      *v123 = 358;
      v124 = v123 + 1;
      *v4 = v124;
    }
    __x.number = RBX::BrickColor::Number::brick_359;
    if ( (unsigned __int64)v124 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v125 = *v4;
      v107 = *v5;
    }
    else
    {
      *v124 = 359;
      v125 = v124 + 1;
      *v4 = v125;
    }
    __x.number = RBX::BrickColor::Number::brick_360;
    if ( (unsigned __int64)v125 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v126 = *v4;
      v107 = *v5;
    }
    else
    {
      *v125 = 360;
      v126 = v125 + 1;
      *v4 = v126;
    }
    __x.number = RBX::BrickColor::Number::brick_38;
    if ( (unsigned __int64)v126 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v127 = *v4;
      v107 = *v5;
    }
    else
    {
      *v126 = 38;
      v127 = v126 + 1;
      *v4 = v127;
    }
    __x.number = RBX::BrickColor::Number::brick_361;
    if ( (unsigned __int64)v127 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v128 = *v4;
      v107 = *v5;
    }
    else
    {
      *v127 = 361;
      v128 = v127 + 1;
      *v4 = v128;
    }
    __x.number = RBX::BrickColor::Number::brick_362;
    if ( (unsigned __int64)v128 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v129 = *v4;
      v107 = *v5;
    }
    else
    {
      *v128 = 362;
      v129 = v128 + 1;
      *v4 = v129;
    }
    __x.number = RBX::BrickColor::Number::brick_199;
    if ( (unsigned __int64)v129 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v130 = *v4;
      v107 = *v5;
    }
    else
    {
      *v129 = 199;
      v130 = v129 + 1;
      *v4 = v130;
    }
    __x.number = RBX::BrickColor::Number::brick_194;
    if ( (unsigned __int64)v130 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v131 = *v4;
      v107 = *v5;
    }
    else
    {
      *v130 = 194;
      v131 = v130 + 1;
      *v4 = v131;
    }
    __x.number = RBX::BrickColor::Number::brick_363;
    if ( (unsigned __int64)v131 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v132 = *v4;
      v107 = *v5;
    }
    else
    {
      *v131 = 363;
      v132 = v131 + 1;
      *v4 = v132;
    }
    __x.number = RBX::BrickColor::Number::brick_364;
    if ( (unsigned __int64)v132 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v133 = *v4;
      v107 = *v5;
    }
    else
    {
      *v132 = 364;
      v133 = v132 + 1;
      *v4 = v133;
    }
    __x.number = RBX::BrickColor::Number::brick_365;
    if ( (unsigned __int64)v133 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v134 = *v4;
      v107 = *v5;
    }
    else
    {
      *v133 = 365;
      v134 = v133 + 1;
      *v4 = v134;
    }
    __x.number = RBX::BrickColor::Number::roblox_1003;
    if ( (unsigned __int64)v134 >= v107 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v3, &__x);
      v135 = *v4;
    }
    else
    {
      *v134 = 1003;
      v135 = v134 + 1;
      *v4 = v135;
    }
    if ( ((__int64)v135 - *(_QWORD *)v3) >> 2 > maxSupportedColors )
      *v4 = (_DWORD *)(*(_QWORD *)v3 + 4 * maxSupportedColors);
    RBX::BrickColor::BrickMap::generatePaletteMap(this);
  }
}


// Address: 0x121ad30 | Name: _ZN3RBX10BrickColor8BrickMapC2Ev
void __fastcall RBX::BrickColor::BrickMap::BrickMap(RBX::BrickColor::BrickMap *this)
{
  void *v1[3]; // [rsp+3E0h] [rbp-15C8h] BYREF
  void *v2[3]; // [rsp+400h] [rbp-15A8h] BYREF
  char v3; // [rsp+420h] [rbp-1588h]
  char v4[11]; // [rsp+421h] [rbp-1587h] BYREF
  int v5; // [rsp+42Ch] [rbp-157Ch]
  void *v6; // [rsp+430h] [rbp-1578h]
  char v7; // [rsp+440h] [rbp-1568h]
  char v8[13]; // [rsp+441h] [rbp-1567h] BYREF
  __int16 v9; // [rsp+44Eh] [rbp-155Ah]
  void *v10; // [rsp+450h] [rbp-1558h]
  char v11; // [rsp+460h] [rbp-1548h]
  char v12[15]; // [rsp+461h] [rbp-1547h] BYREF
  void *v13; // [rsp+470h] [rbp-1538h]
  char v14; // [rsp+480h] [rbp-1528h]
  char v15[15]; // [rsp+481h] [rbp-1527h] BYREF
  void *v16; // [rsp+490h] [rbp-1518h]
  char v17; // [rsp+4A0h] [rbp-1508h]
  char v18[11]; // [rsp+4A1h] [rbp-1507h] BYREF
  int v19; // [rsp+4ACh] [rbp-14FCh]
  void *v20; // [rsp+4B0h] [rbp-14F8h]
  char v21; // [rsp+4C0h] [rbp-14E8h]
  char v22[15]; // [rsp+4C1h] [rbp-14E7h] BYREF
  void *v23; // [rsp+4D0h] [rbp-14D8h]
  char v24; // [rsp+4E0h] [rbp-14C8h]
  char v25[17]; // [rsp+4E1h] [rbp-14C7h] BYREF
  __int16 v26; // [rsp+4F2h] [rbp-14B6h]
  int v27; // [rsp+4F4h] [rbp-14B4h]
  void *v28[3]; // [rsp+500h] [rbp-14A8h] BYREF
  char v29; // [rsp+520h] [rbp-1488h]
  char v30[17]; // [rsp+521h] [rbp-1487h] BYREF
  __int16 v31; // [rsp+532h] [rbp-1476h]
  int v32; // [rsp+534h] [rbp-1474h]
  char v33; // [rsp+540h] [rbp-1468h]
  char v34[11]; // [rsp+541h] [rbp-1467h] BYREF
  int v35; // [rsp+54Ch] [rbp-145Ch]
  void *v36; // [rsp+550h] [rbp-1458h]
  void *v37[3]; // [rsp+560h] [rbp-1448h] BYREF
  char v38; // [rsp+580h] [rbp-1428h]
  char v39[15]; // [rsp+581h] [rbp-1427h] BYREF
  void *v40; // [rsp+590h] [rbp-1418h]
  char v41; // [rsp+5A0h] [rbp-1408h]
  char v42[15]; // [rsp+5A1h] [rbp-1407h] BYREF
  void *v43; // [rsp+5B0h] [rbp-13F8h]
  char v44; // [rsp+5C0h] [rbp-13E8h]
  char v45[13]; // [rsp+5C1h] [rbp-13E7h] BYREF
  __int16 v46; // [rsp+5CEh] [rbp-13DAh]
  void *v47; // [rsp+5D0h] [rbp-13D8h]
  char v48; // [rsp+5E0h] [rbp-13C8h]
  char v49[13]; // [rsp+5E1h] [rbp-13C7h] BYREF
  __int16 v50; // [rsp+5EEh] [rbp-13BAh]
  void *v51; // [rsp+5F0h] [rbp-13B8h]
  char v52; // [rsp+600h] [rbp-13A8h]
  char v53[17]; // [rsp+601h] [rbp-13A7h] BYREF
  __int16 v54; // [rsp+612h] [rbp-1396h]
  int v55; // [rsp+614h] [rbp-1394h]
  char v56; // [rsp+620h] [rbp-1388h]
  char v57[11]; // [rsp+621h] [rbp-1387h] BYREF
  int v58; // [rsp+62Ch] [rbp-137Ch]
  void *v59; // [rsp+630h] [rbp-1378h]
  void *v60[3]; // [rsp+640h] [rbp-1368h] BYREF
  void *v61[3]; // [rsp+660h] [rbp-1348h] BYREF
  void *v62[3]; // [rsp+680h] [rbp-1328h] BYREF
  void *v63[3]; // [rsp+6A0h] [rbp-1308h] BYREF
  char v64; // [rsp+6C0h] [rbp-12E8h]
  char v65[15]; // [rsp+6C1h] [rbp-12E7h] BYREF
  void *v66; // [rsp+6D0h] [rbp-12D8h]
  char v67; // [rsp+6E0h] [rbp-12C8h]
  char v68[11]; // [rsp+6E1h] [rbp-12C7h] BYREF
  int v69; // [rsp+6ECh] [rbp-12BCh]
  void *v70; // [rsp+6F0h] [rbp-12B8h]
  char v71; // [rsp+700h] [rbp-12A8h]
  char v72[15]; // [rsp+701h] [rbp-12A7h] BYREF
  void *v73; // [rsp+710h] [rbp-1298h]
  char v74; // [rsp+720h] [rbp-1288h]
  char v75[11]; // [rsp+721h] [rbp-1287h] BYREF
  int v76; // [rsp+72Ch] [rbp-127Ch]
  void *v77; // [rsp+730h] [rbp-1278h]
  char v78; // [rsp+740h] [rbp-1268h]
  char v79[13]; // [rsp+741h] [rbp-1267h] BYREF
  __int16 v80; // [rsp+74Eh] [rbp-125Ah]
  void *v81; // [rsp+750h] [rbp-1258h]
  void *v82[3]; // [rsp+760h] [rbp-1248h] BYREF
  void *v83[3]; // [rsp+780h] [rbp-1228h] BYREF
  void *v84[3]; // [rsp+7A0h] [rbp-1208h] BYREF
  void *v85[3]; // [rsp+7C0h] [rbp-11E8h] BYREF
  void *v86[3]; // [rsp+7E0h] [rbp-11C8h] BYREF
  void *v87[3]; // [rsp+800h] [rbp-11A8h] BYREF
  void *v88[3]; // [rsp+820h] [rbp-1188h] BYREF
  void *v89[3]; // [rsp+840h] [rbp-1168h] BYREF
  char v90; // [rsp+860h] [rbp-1148h]
  char v91[13]; // [rsp+861h] [rbp-1147h] BYREF
  __int16 v92; // [rsp+86Eh] [rbp-113Ah]
  void *v93; // [rsp+870h] [rbp-1138h]
  char v94; // [rsp+880h] [rbp-1128h]
  char v95[15]; // [rsp+881h] [rbp-1127h] BYREF
  void *v96; // [rsp+890h] [rbp-1118h]
  void *v97[3]; // [rsp+8A0h] [rbp-1108h] BYREF
  char v98; // [rsp+8C0h] [rbp-10E8h]
  char v99[15]; // [rsp+8C1h] [rbp-10E7h] BYREF
  void *v100; // [rsp+8D0h] [rbp-10D8h]
  char v101; // [rsp+8E0h] [rbp-10C8h]
  char v102[11]; // [rsp+8E1h] [rbp-10C7h] BYREF
  int v103; // [rsp+8ECh] [rbp-10BCh]
  void *v104; // [rsp+8F0h] [rbp-10B8h]
  char v105; // [rsp+900h] [rbp-10A8h]
  char v106[11]; // [rsp+901h] [rbp-10A7h] BYREF
  int v107; // [rsp+90Ch] [rbp-109Ch]
  void *v108; // [rsp+910h] [rbp-1098h]
  char v109; // [rsp+920h] [rbp-1088h]
  char v110[15]; // [rsp+921h] [rbp-1087h] BYREF
  void *v111; // [rsp+930h] [rbp-1078h]
  char v112; // [rsp+940h] [rbp-1068h]
  char v113[11]; // [rsp+941h] [rbp-1067h] BYREF
  int v114; // [rsp+94Ch] [rbp-105Ch]
  void *v115; // [rsp+950h] [rbp-1058h]
  char v116; // [rsp+960h] [rbp-1048h]
  char v117[11]; // [rsp+961h] [rbp-1047h] BYREF
  int v118; // [rsp+96Ch] [rbp-103Ch]
  void *v119; // [rsp+970h] [rbp-1038h]
  char v120; // [rsp+980h] [rbp-1028h]
  char v121[13]; // [rsp+981h] [rbp-1027h] BYREF
  __int16 v122; // [rsp+98Eh] [rbp-101Ah]
  void *v123; // [rsp+990h] [rbp-1018h]
  void *v124[3]; // [rsp+9A0h] [rbp-1008h] BYREF
  char v125; // [rsp+9C0h] [rbp-FE8h]
  char v126[13]; // [rsp+9C1h] [rbp-FE7h] BYREF
  __int16 v127; // [rsp+9CEh] [rbp-FDAh]
  void *v128; // [rsp+9D0h] [rbp-FD8h]
  char v129; // [rsp+9E0h] [rbp-FC8h]
  char v130[11]; // [rsp+9E1h] [rbp-FC7h] BYREF
  int v131; // [rsp+9ECh] [rbp-FBCh]
  void *v132; // [rsp+9F0h] [rbp-FB8h]
  char v133; // [rsp+A00h] [rbp-FA8h]
  char v134[13]; // [rsp+A01h] [rbp-FA7h] BYREF
  __int16 v135; // [rsp+A0Eh] [rbp-F9Ah]
  void *v136; // [rsp+A10h] [rbp-F98h]
  char v137; // [rsp+A20h] [rbp-F88h]
  char v138[15]; // [rsp+A21h] [rbp-F87h] BYREF
  void *v139; // [rsp+A30h] [rbp-F78h]
  char v140; // [rsp+A40h] [rbp-F68h]
  char v141[11]; // [rsp+A41h] [rbp-F67h] BYREF
  int v142; // [rsp+A4Ch] [rbp-F5Ch]
  void *v143; // [rsp+A50h] [rbp-F58h]
  void *v144[3]; // [rsp+A60h] [rbp-F48h] BYREF
  void *v145[3]; // [rsp+A80h] [rbp-F28h] BYREF
  void *v146[3]; // [rsp+AA0h] [rbp-F08h] BYREF
  char v147; // [rsp+AC0h] [rbp-EE8h]
  char v148[13]; // [rsp+AC1h] [rbp-EE7h] BYREF
  __int16 v149; // [rsp+ACEh] [rbp-EDAh]
  void *v150; // [rsp+AD0h] [rbp-ED8h]
  char v151; // [rsp+AE0h] [rbp-EC8h]
  char v152[13]; // [rsp+AE1h] [rbp-EC7h] BYREF
  __int16 v153; // [rsp+AEEh] [rbp-EBAh]
  void *v154; // [rsp+AF0h] [rbp-EB8h]
  void *v155[3]; // [rsp+B20h] [rbp-E88h] BYREF
  void *v156[3]; // [rsp+B40h] [rbp-E68h] BYREF
  char v157; // [rsp+B60h] [rbp-E48h]
  char v158[9]; // [rsp+B61h] [rbp-E47h] BYREF
  __int16 v159; // [rsp+B6Ah] [rbp-E3Eh]
  int v160; // [rsp+B6Ch] [rbp-E3Ch]
  void *v161; // [rsp+B70h] [rbp-E38h]
  __int128 v162; // [rsp+B80h] [rbp-E28h] BYREF
  void *v163; // [rsp+B90h] [rbp-E18h]
  __int128 v164; // [rsp+BA0h] [rbp-E08h]
  void *v165; // [rsp+BB0h] [rbp-DF8h]
  __int128 v166; // [rsp+BC0h] [rbp-DE8h]
  void *v167; // [rsp+BD0h] [rbp-DD8h]
  char v168; // [rsp+BE0h] [rbp-DC8h]
  __int64 v169; // [rsp+BE1h] [rbp-DC7h]
  _BYTE v170[7]; // [rsp+BE9h] [rbp-DBFh]
  void *v171; // [rsp+BF0h] [rbp-DB8h]
  __int128 v172; // [rsp+C00h] [rbp-DA8h]
  void *v173; // [rsp+C10h] [rbp-D98h]
  char v174; // [rsp+C20h] [rbp-D88h]
  char v175[8]; // [rsp+C21h] [rbp-D87h] BYREF
  char v176[3]; // [rsp+C29h] [rbp-D7Fh] BYREF
  int v177; // [rsp+C2Ch] [rbp-D7Ch]
  void *v178; // [rsp+C30h] [rbp-D78h]
  __int128 v179; // [rsp+C40h] [rbp-D68h]
  void *v180; // [rsp+C50h] [rbp-D58h]
  char v181; // [rsp+C60h] [rbp-D48h]
  char v182[8]; // [rsp+C61h] [rbp-D47h] BYREF
  char v183[3]; // [rsp+C69h] [rbp-D3Fh] BYREF
  int v184; // [rsp+C6Ch] [rbp-D3Ch]
  void *v185; // [rsp+C70h] [rbp-D38h]
  char v186; // [rsp+C80h] [rbp-D28h]
  char v187[8]; // [rsp+C81h] [rbp-D27h] BYREF
  char v188[3]; // [rsp+C89h] [rbp-D1Fh] BYREF
  int v189; // [rsp+C8Ch] [rbp-D1Ch]
  void *v190; // [rsp+C90h] [rbp-D18h]
  char v191; // [rsp+CA0h] [rbp-D08h]
  __int64 v192; // [rsp+CA1h] [rbp-D07h]
  _BYTE v193[7]; // [rsp+CA9h] [rbp-CFFh]
  void *v194; // [rsp+CB0h] [rbp-CF8h]
  __int128 v195; // [rsp+CC0h] [rbp-CE8h] BYREF
  void *v196; // [rsp+CD0h] [rbp-CD8h]
  __int128 v197; // [rsp+CE0h] [rbp-CC8h] BYREF
  void *v198; // [rsp+CF0h] [rbp-CB8h]
  char v199; // [rsp+D00h] [rbp-CA8h]
  __int64 v200; // [rsp+D01h] [rbp-CA7h]
  _BYTE v201[7]; // [rsp+D09h] [rbp-C9Fh]
  void *v202; // [rsp+D10h] [rbp-C98h]
  char v203; // [rsp+D20h] [rbp-C88h]
  char v204[9]; // [rsp+D21h] [rbp-C87h] BYREF
  __int16 v205; // [rsp+D2Ah] [rbp-C7Eh]
  int v206; // [rsp+D2Ch] [rbp-C7Ch]
  void *v207; // [rsp+D30h] [rbp-C78h]
  void *v208[3]; // [rsp+D40h] [rbp-C68h] BYREF
  __int128 v209; // [rsp+D60h] [rbp-C48h] BYREF
  void *v210; // [rsp+D70h] [rbp-C38h]
  __int128 v211; // [rsp+D80h] [rbp-C28h] BYREF
  void *v212; // [rsp+D90h] [rbp-C18h]
  char v213; // [rsp+DA0h] [rbp-C08h]
  __int64 v214; // [rsp+DA1h] [rbp-C07h]
  _BYTE v215[7]; // [rsp+DA9h] [rbp-BFFh]
  void *v216; // [rsp+DB0h] [rbp-BF8h]
  char v217; // [rsp+DC0h] [rbp-BE8h]
  char v218[8]; // [rsp+DC1h] [rbp-BE7h] BYREF
  char v219[3]; // [rsp+DC9h] [rbp-BDFh] BYREF
  int v220; // [rsp+DCCh] [rbp-BDCh]
  void *v221; // [rsp+DD0h] [rbp-BD8h]
  __int128 v222; // [rsp+DE0h] [rbp-BC8h] BYREF
  void *v223; // [rsp+DF0h] [rbp-BB8h]
  __int128 v224; // [rsp+E00h] [rbp-BA8h]
  void *v225; // [rsp+E10h] [rbp-B98h]
  char v226; // [rsp+E20h] [rbp-B88h]
  char v227[9]; // [rsp+E21h] [rbp-B87h] BYREF
  __int16 v228; // [rsp+E2Ah] [rbp-B7Eh]
  int v229; // [rsp+E2Ch] [rbp-B7Ch]
  void *v230; // [rsp+E30h] [rbp-B78h]
  char v231; // [rsp+E40h] [rbp-B68h]
  char v232[9]; // [rsp+E41h] [rbp-B67h] BYREF
  __int16 v233; // [rsp+E4Ah] [rbp-B5Eh]
  int v234; // [rsp+E4Ch] [rbp-B5Ch]
  void *v235; // [rsp+E50h] [rbp-B58h]
  __int128 v236; // [rsp+E60h] [rbp-B48h] BYREF
  void *v237; // [rsp+E70h] [rbp-B38h]
  char v238; // [rsp+E80h] [rbp-B28h]
  char v239[9]; // [rsp+E81h] [rbp-B27h] BYREF
  __int16 v240; // [rsp+E8Ah] [rbp-B1Eh]
  int v241; // [rsp+E8Ch] [rbp-B1Ch]
  void *v242; // [rsp+E90h] [rbp-B18h]
  __int128 v243; // [rsp+EA0h] [rbp-B08h]
  void *v244; // [rsp+EB0h] [rbp-AF8h]
  __int128 v245; // [rsp+EC0h] [rbp-AE8h] BYREF
  void *v246; // [rsp+ED0h] [rbp-AD8h]
  __int128 v247; // [rsp+EE0h] [rbp-AC8h] BYREF
  void *v248; // [rsp+EF0h] [rbp-AB8h]
  __int128 v249; // [rsp+F00h] [rbp-AA8h] BYREF
  void *v250; // [rsp+F10h] [rbp-A98h]
  __int128 v251; // [rsp+F20h] [rbp-A88h] BYREF
  void *v252; // [rsp+F30h] [rbp-A78h]
  __int128 v253; // [rsp+F40h] [rbp-A68h] BYREF
  void *v254; // [rsp+F50h] [rbp-A58h]
  __int128 v255; // [rsp+F60h] [rbp-A48h] BYREF
  void *v256; // [rsp+F70h] [rbp-A38h]
  __int128 v257; // [rsp+F80h] [rbp-A28h]
  void *v258; // [rsp+F90h] [rbp-A18h]
  char v259; // [rsp+FA0h] [rbp-A08h]
  char v260[8]; // [rsp+FA1h] [rbp-A07h] BYREF
  char v261[3]; // [rsp+FA9h] [rbp-9FFh] BYREF
  int v262; // [rsp+FACh] [rbp-9FCh]
  void *v263; // [rsp+FB0h] [rbp-9F8h]
  char v264; // [rsp+FC0h] [rbp-9E8h]
  char v265[8]; // [rsp+FC1h] [rbp-9E7h] BYREF
  char v266[3]; // [rsp+FC9h] [rbp-9DFh] BYREF
  int v267; // [rsp+FCCh] [rbp-9DCh]
  void *v268; // [rsp+FD0h] [rbp-9D8h]
  __int128 v269; // [rsp+FE0h] [rbp-9C8h]
  void *v270; // [rsp+FF0h] [rbp-9B8h]
  __int128 v271; // [rsp+1000h] [rbp-9A8h]
  void *v272; // [rsp+1010h] [rbp-998h]
  __int128 v273; // [rsp+1020h] [rbp-988h] BYREF
  void *v274; // [rsp+1030h] [rbp-978h]
  char v275; // [rsp+1040h] [rbp-968h]
  char v276[8]; // [rsp+1041h] [rbp-967h] BYREF
  char v277[3]; // [rsp+1049h] [rbp-95Fh] BYREF
  int v278; // [rsp+104Ch] [rbp-95Ch]
  void *v279; // [rsp+1050h] [rbp-958h]
  __int128 v280; // [rsp+1060h] [rbp-948h]
  void *v281; // [rsp+1070h] [rbp-938h]
  char v282; // [rsp+1080h] [rbp-928h]
  char v283[9]; // [rsp+1081h] [rbp-927h] BYREF
  __int16 v284; // [rsp+108Ah] [rbp-91Eh]
  int v285; // [rsp+108Ch] [rbp-91Ch]
  void *v286; // [rsp+1090h] [rbp-918h]
  char v287; // [rsp+10A0h] [rbp-908h]
  char v288[9]; // [rsp+10A1h] [rbp-907h] BYREF
  __int16 v289; // [rsp+10AAh] [rbp-8FEh]
  int v290; // [rsp+10ACh] [rbp-8FCh]
  void *v291; // [rsp+10B0h] [rbp-8F8h]
  char v292; // [rsp+10C0h] [rbp-8E8h]
  char v293[9]; // [rsp+10C1h] [rbp-8E7h] BYREF
  __int16 v294; // [rsp+10CAh] [rbp-8DEh]
  int v295; // [rsp+10CCh] [rbp-8DCh]
  void *v296; // [rsp+10D0h] [rbp-8D8h]
  char v297; // [rsp+10E0h] [rbp-8C8h]
  char v298[8]; // [rsp+10E1h] [rbp-8C7h] BYREF
  char v299[3]; // [rsp+10E9h] [rbp-8BFh] BYREF
  int v300; // [rsp+10ECh] [rbp-8BCh]
  void *v301; // [rsp+10F0h] [rbp-8B8h]
  char v302; // [rsp+1100h] [rbp-8A8h]
  __int64 v303; // [rsp+1101h] [rbp-8A7h]
  _BYTE v304[7]; // [rsp+1109h] [rbp-89Fh]
  void *v305; // [rsp+1110h] [rbp-898h]
  __int128 v306; // [rsp+1120h] [rbp-888h] BYREF
  void *v307; // [rsp+1130h] [rbp-878h]
  char v308; // [rsp+1140h] [rbp-868h]
  char v309[8]; // [rsp+1141h] [rbp-867h] BYREF
  char v310[3]; // [rsp+1149h] [rbp-85Fh] BYREF
  int v311; // [rsp+114Ch] [rbp-85Ch]
  void *v312; // [rsp+1150h] [rbp-858h]
  char v313; // [rsp+1160h] [rbp-848h]
  __int64 v314; // [rsp+1161h] [rbp-847h]
  _BYTE v315[7]; // [rsp+1169h] [rbp-83Fh]
  void *v316; // [rsp+1170h] [rbp-838h]
  char v317; // [rsp+1180h] [rbp-828h]
  char v318[8]; // [rsp+1181h] [rbp-827h] BYREF
  char v319[3]; // [rsp+1189h] [rbp-81Fh] BYREF
  int v320; // [rsp+118Ch] [rbp-81Ch]
  void *v321; // [rsp+1190h] [rbp-818h]
  char v322; // [rsp+11A0h] [rbp-808h]
  __int64 v323; // [rsp+11A1h] [rbp-807h]
  _BYTE v324[7]; // [rsp+11A9h] [rbp-7FFh]
  void *v325; // [rsp+11B0h] [rbp-7F8h]
  __int128 v326; // [rsp+11C0h] [rbp-7E8h] BYREF
  void *v327; // [rsp+11D0h] [rbp-7D8h]
  __int128 v328; // [rsp+11E0h] [rbp-7C8h] BYREF
  void *v329; // [rsp+11F0h] [rbp-7B8h]
  __int128 v330; // [rsp+1200h] [rbp-7A8h] BYREF
  void *v331; // [rsp+1210h] [rbp-798h]
  __int128 v332; // [rsp+1220h] [rbp-788h]
  void *v333; // [rsp+1230h] [rbp-778h]
  void *v334[3]; // [rsp+1240h] [rbp-768h] BYREF
  void *v335[3]; // [rsp+1260h] [rbp-748h] BYREF
  char v336; // [rsp+1280h] [rbp-728h]
  char v337[8]; // [rsp+1281h] [rbp-727h] BYREF
  char v338[3]; // [rsp+1289h] [rbp-71Fh] BYREF
  int v339; // [rsp+128Ch] [rbp-71Ch]
  void *v340; // [rsp+1290h] [rbp-718h]
  char v341; // [rsp+12A0h] [rbp-708h]
  __int64 v342; // [rsp+12A1h] [rbp-707h]
  _BYTE v343[7]; // [rsp+12A9h] [rbp-6FFh]
  void *v344; // [rsp+12B0h] [rbp-6F8h]
  void *v345[3]; // [rsp+12C0h] [rbp-6E8h] BYREF
  void *v346[3]; // [rsp+12E0h] [rbp-6C8h] BYREF
  char v347; // [rsp+1300h] [rbp-6A8h]
  __int64 v348; // [rsp+1301h] [rbp-6A7h]
  _BYTE v349[7]; // [rsp+1309h] [rbp-69Fh]
  void *v350; // [rsp+1310h] [rbp-698h]
  __int128 v351; // [rsp+1320h] [rbp-688h] BYREF
  void *v352; // [rsp+1330h] [rbp-678h]
  void *v353[3]; // [rsp+1340h] [rbp-668h] BYREF
  void *v354[3]; // [rsp+1360h] [rbp-648h] BYREF
  char v355; // [rsp+1380h] [rbp-628h]
  char v356[9]; // [rsp+1381h] [rbp-627h] BYREF
  __int16 v357; // [rsp+138Ah] [rbp-61Eh]
  int v358; // [rsp+138Ch] [rbp-61Ch]
  void *v359; // [rsp+1390h] [rbp-618h]
  char v360; // [rsp+13A0h] [rbp-608h]
  char v361[9]; // [rsp+13A1h] [rbp-607h] BYREF
  __int16 v362; // [rsp+13AAh] [rbp-5FEh]
  int v363; // [rsp+13ACh] [rbp-5FCh]
  void *v364; // [rsp+13B0h] [rbp-5F8h]
  void *v365[3]; // [rsp+13C0h] [rbp-5E8h] BYREF
  char v366; // [rsp+13E0h] [rbp-5C8h]
  __int64 v367; // [rsp+13E1h] [rbp-5C7h]
  _BYTE v368[7]; // [rsp+13E9h] [rbp-5BFh]
  void *v369; // [rsp+13F0h] [rbp-5B8h]
  char v370; // [rsp+1400h] [rbp-5A8h]
  __int64 v371; // [rsp+1401h] [rbp-5A7h]
  _BYTE v372[7]; // [rsp+1409h] [rbp-59Fh]
  void *v373; // [rsp+1410h] [rbp-598h]
  char v374; // [rsp+1420h] [rbp-588h]
  __int64 v375; // [rsp+1421h] [rbp-587h]
  _BYTE v376[7]; // [rsp+1429h] [rbp-57Fh]
  void *v377; // [rsp+1430h] [rbp-578h]
  char v378; // [rsp+1440h] [rbp-568h]
  char v379[8]; // [rsp+1441h] [rbp-567h] BYREF
  char v380[3]; // [rsp+1449h] [rbp-55Fh] BYREF
  int v381; // [rsp+144Ch] [rbp-55Ch]
  void *v382; // [rsp+1450h] [rbp-558h]
  char v383; // [rsp+1460h] [rbp-548h]
  __int64 v384; // [rsp+1461h] [rbp-547h]
  _BYTE v385[7]; // [rsp+1469h] [rbp-53Fh]
  void *v386; // [rsp+1470h] [rbp-538h]
  char v387; // [rsp+1480h] [rbp-528h]
  __int64 v388; // [rsp+1481h] [rbp-527h]
  _BYTE v389[7]; // [rsp+1489h] [rbp-51Fh]
  void *v390; // [rsp+1490h] [rbp-518h]
  __int128 v391; // [rsp+14A0h] [rbp-508h]
  void *v392; // [rsp+14B0h] [rbp-4F8h]
  void *v393[3]; // [rsp+14C0h] [rbp-4E8h] BYREF
  void *v394[3]; // [rsp+14E0h] [rbp-4C8h] BYREF
  char v395; // [rsp+1500h] [rbp-4A8h]
  char v396[8]; // [rsp+1501h] [rbp-4A7h] BYREF
  char v397[3]; // [rsp+1509h] [rbp-49Fh] BYREF
  int v398; // [rsp+150Ch] [rbp-49Ch]
  void *v399; // [rsp+1510h] [rbp-498h]
  void *v400[3]; // [rsp+1520h] [rbp-488h] BYREF
  char v401; // [rsp+1540h] [rbp-468h]
  __int64 v402; // [rsp+1541h] [rbp-467h]
  _BYTE v403[7]; // [rsp+1549h] [rbp-45Fh]
  void *v404; // [rsp+1550h] [rbp-458h]
  char v405; // [rsp+1560h] [rbp-448h]
  char v406[8]; // [rsp+1561h] [rbp-447h] BYREF
  char v407[3]; // [rsp+1569h] [rbp-43Fh] BYREF
  int v408; // [rsp+156Ch] [rbp-43Ch]
  void *v409; // [rsp+1570h] [rbp-438h]
  char v410; // [rsp+1580h] [rbp-428h]
  char v411[8]; // [rsp+1581h] [rbp-427h] BYREF
  char v412[3]; // [rsp+1589h] [rbp-41Fh] BYREF
  int v413; // [rsp+158Ch] [rbp-41Ch]
  void *v414; // [rsp+1590h] [rbp-418h]
  char v415; // [rsp+15A0h] [rbp-408h]
  char v416[9]; // [rsp+15A1h] [rbp-407h] BYREF
  __int16 v417; // [rsp+15AAh] [rbp-3FEh]
  int v418; // [rsp+15ACh] [rbp-3FCh]
  void *v419; // [rsp+15B0h] [rbp-3F8h]
  char v420; // [rsp+15C0h] [rbp-3E8h]
  __int64 v421; // [rsp+15C1h] [rbp-3E7h]
  _BYTE v422[7]; // [rsp+15C9h] [rbp-3DFh]
  void *v423; // [rsp+15D0h] [rbp-3D8h]
  char v424; // [rsp+15E0h] [rbp-3C8h]
  __int64 v425; // [rsp+15E1h] [rbp-3C7h]
  _BYTE v426[7]; // [rsp+15E9h] [rbp-3BFh]
  void *v427; // [rsp+15F0h] [rbp-3B8h]
  void *v428[3]; // [rsp+1600h] [rbp-3A8h] BYREF
  char v429; // [rsp+1620h] [rbp-388h]
  __int64 v430; // [rsp+1621h] [rbp-387h]
  _BYTE v431[7]; // [rsp+1629h] [rbp-37Fh]
  void *v432; // [rsp+1630h] [rbp-378h]
  char v433; // [rsp+1640h] [rbp-368h]
  char v434[8]; // [rsp+1641h] [rbp-367h] BYREF
  char v435[3]; // [rsp+1649h] [rbp-35Fh] BYREF
  int v436; // [rsp+164Ch] [rbp-35Ch]
  void *v437; // [rsp+1650h] [rbp-358h]
  __int128 v438; // [rsp+1660h] [rbp-348h] BYREF
  void *v439; // [rsp+1670h] [rbp-338h]
  char v440; // [rsp+1680h] [rbp-328h]
  __int64 v441; // [rsp+1681h] [rbp-327h]
  _BYTE v442[7]; // [rsp+1689h] [rbp-31Fh]
  void *v443; // [rsp+1690h] [rbp-318h]
  void *v444[3]; // [rsp+16A0h] [rbp-308h] BYREF
  char v445; // [rsp+16C0h] [rbp-2E8h]
  __int64 v446; // [rsp+16C1h] [rbp-2E7h]
  _BYTE v447[7]; // [rsp+16C9h] [rbp-2DFh]
  void *v448; // [rsp+16D0h] [rbp-2D8h]
  __int128 v449; // [rsp+16E0h] [rbp-2C8h]
  void *v450; // [rsp+16F0h] [rbp-2B8h]
  __int128 v451; // [rsp+1700h] [rbp-2A8h] BYREF
  void *ptr; // [rsp+1710h] [rbp-298h]
  char v453; // [rsp+1718h] [rbp-290h]
  char v454[7]; // [rsp+1719h] [rbp-28Fh] BYREF
  void *v455[2]; // [rsp+1720h] [rbp-288h]
  char v456; // [rsp+1730h] [rbp-278h]
  char v457[7]; // [rsp+1731h] [rbp-277h] BYREF
  void *v458[2]; // [rsp+1738h] [rbp-270h]
  char v459; // [rsp+1748h] [rbp-260h]
  char v460[15]; // [rsp+1749h] [rbp-25Fh] BYREF
  void *v461; // [rsp+1758h] [rbp-250h]
  char v462; // [rsp+1760h] [rbp-248h]
  char v463[7]; // [rsp+1761h] [rbp-247h] BYREF
  void *v464[2]; // [rsp+1768h] [rbp-240h]
  char v465; // [rsp+1778h] [rbp-230h]
  char v466[7]; // [rsp+1779h] [rbp-22Fh] BYREF
  void *v467[2]; // [rsp+1780h] [rbp-228h]
  char v468; // [rsp+1790h] [rbp-218h]
  char v469[7]; // [rsp+1791h] [rbp-217h] BYREF
  void *v470[2]; // [rsp+1798h] [rbp-210h]
  char v471; // [rsp+17A8h] [rbp-200h]
  char v472[7]; // [rsp+17A9h] [rbp-1FFh] BYREF
  void *v473[2]; // [rsp+17B0h] [rbp-1F8h]
  char v474; // [rsp+17C0h] [rbp-1E8h]
  char v475[15]; // [rsp+17C1h] [rbp-1E7h] BYREF
  void *v476; // [rsp+17D0h] [rbp-1D8h]
  char v477; // [rsp+17D8h] [rbp-1D0h]
  char v478[7]; // [rsp+17D9h] [rbp-1CFh] BYREF
  void *v479[2]; // [rsp+17E0h] [rbp-1C8h]
  char v480; // [rsp+17F0h] [rbp-1B8h]
  char v481[15]; // [rsp+17F1h] [rbp-1B7h] BYREF
  void *v482; // [rsp+1800h] [rbp-1A8h]
  char v483; // [rsp+1808h] [rbp-1A0h]
  char v484[7]; // [rsp+1809h] [rbp-19Fh] BYREF
  void *v485[2]; // [rsp+1810h] [rbp-198h]
  char v486; // [rsp+1820h] [rbp-188h]
  char v487[15]; // [rsp+1821h] [rbp-187h] BYREF
  void *v488; // [rsp+1830h] [rbp-178h]
  char v489; // [rsp+1838h] [rbp-170h]
  char v490[7]; // [rsp+1839h] [rbp-16Fh] BYREF
  void *v491[2]; // [rsp+1840h] [rbp-168h]
  __int128 v492; // [rsp+1850h] [rbp-158h] BYREF
  void *v493; // [rsp+1860h] [rbp-148h]
  __int128 v494; // [rsp+1870h] [rbp-138h] BYREF
  void *v495; // [rsp+1880h] [rbp-128h]
  __int128 v496; // [rsp+1890h] [rbp-118h]
  void *v497; // [rsp+18A0h] [rbp-108h]
  __int128 v498; // [rsp+18B0h] [rbp-F8h] BYREF
  void *v499; // [rsp+18C0h] [rbp-E8h]
  __int128 v500; // [rsp+18D0h] [rbp-D8h] BYREF
  void *v501; // [rsp+18E0h] [rbp-C8h]
  void *v502; // [rsp+1900h] [rbp-A8h]
  void *v503; // [rsp+1920h] [rbp-88h]
  void *v504; // [rsp+1940h] [rbp-68h]
  __int128 v505; // [rsp+1950h] [rbp-58h] BYREF
  void *v506; // [rsp+1960h] [rbp-48h]
  void *v507[3]; // [rsp+1968h] [rbp-40h] BYREF

  *(_OWORD *)((char *)this + 104) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 12) = (char *)this + 104;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 15) = (char *)this + 128;
  v451 = 0;
  ptr = 0;
  strcpy((char *)&v451, "\nWhite");
  RBX::BrickColor::BrickMap::insert(this);
  v449 = 0;
  v450 = 0;
  LOBYTE(v449) = 8;
  *(_DWORD *)((char *)&v449 + 1) = 2036691527;
  BYTE5(v449) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  v153 = 0;
  v154 = 0;
  v151 = 24;
  strcpy(v152, "Light yellow");
  RBX::BrickColor::BrickMap::insert(this);
  v149 = 0;
  v150 = 0;
  v147 = 24;
  strcpy(v148, "Brick yellow");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v146[2] + 1, "t)");
  HIDWORD(v146[2]) = 0;
  strcpy((char *)v146, "$Light green (Mi");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v146[0] & 1) != 0 )
    operator delete(v146[2]);
  strcpy((char *)&v145[2] + 1, "olet");
  HIWORD(v145[2]) = 0;
  strcpy((char *)v145, "(Light reddish v");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v145[0] & 1) != 0 )
    operator delete(v145[2]);
  *(_DWORD *)&v447[3] = 0;
  v448 = 0;
  v445 = 22;
  v446 = 0x42206C6574736150LL;
  *(_DWORD *)v447 = (_DWORD)&unk_65756C;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v144[2] + 1, "wn");
  HIDWORD(v144[2]) = 0;
  strcpy((char *)v144, "$Light orange br");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v144[0] & 1) != 0 )
    operator delete(v144[2]);
  *(_OWORD *)v491 = 0;
  v489 = 12;
  strcpy(v490, "Nougat");
  RBX::BrickColor::BrickMap::insert(this);
  v142 = 0;
  v143 = 0;
  v140 = 20;
  strcpy(v141, "Bright red");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v444[2] + 1, "let");
  BYTE5(v444[2]) = 0;
  HIWORD(v444[2]) = 0;
  strcpy((char *)v444, "&Med. reddish vi");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v444[0] & 1) != 0 )
    operator delete(v444[2]);
  *(_DWORD *)&v442[3] = 0;
  v443 = 0;
  v440 = 22;
  v441 = 0x6220746867697242LL;
  *(_DWORD *)v442 = (_DWORD)&unk_65756C;
  RBX::BrickColor::BrickMap::insert(this);
  v139 = 0;
  v137 = 26;
  strcpy(v138, "Bright yellow");
  v138[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  v135 = 0;
  v136 = 0;
  v133 = 24;
  strcpy(v134, "Earth orange");
  RBX::BrickColor::BrickMap::insert(this);
  v438 = 0;
  v439 = 0;
  strcpy((char *)&v438, "\nBlack");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v438 & 1) != 0 )
    operator delete(v439);
  strcpy(v435, "y");
  v435[2] = 0;
  v436 = 0;
  v437 = 0;
  v433 = 18;
  strcpy(v434, "Dark gr");
  RBX::BrickColor::BrickMap::insert(this);
  v131 = 0;
  v132 = 0;
  v129 = 20;
  strcpy(v130, "Dark green");
  RBX::BrickColor::BrickMap::insert(this);
  v127 = 0;
  v128 = 0;
  v125 = 24;
  strcpy(v126, "Medium green");
  RBX::BrickColor::BrickMap::insert(this);
  HIBYTE(v124[2]) = 0;
  strcpy((char *)v124, "*Lig. Yellowich orange");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v124[0] & 1) != 0 )
    operator delete(v124[2]);
  v122 = 0;
  v123 = 0;
  v120 = 24;
  strcpy(v121, "Bright green");
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v431[3] = 0;
  v432 = 0;
  v429 = 22;
  v430 = 0x61726F206B726144LL;
  *(_DWORD *)v431 = (_DWORD)&unk_65676E;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v428[2] + 1, "let");
  BYTE5(v428[2]) = 0;
  HIWORD(v428[2]) = 0;
  strcpy((char *)v428, "&Light bluish vi");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v428[0] & 1) != 0 )
    operator delete(v428[2]);
  *(_DWORD *)&v426[3] = 0;
  v427 = 0;
  v424 = 22;
  v425 = 0x726170736E617254LL;
  *(_DWORD *)v426 = (_DWORD)&unk_746E65;
  RBX::BrickColor::BrickMap::insert(this);
  *((_QWORD *)&v505 + 1) = 0;
  v506 = 0;
  LOBYTE(v505) = 14;
  strcpy((char *)&v505 + 1, "Tr. Red");
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v422[3] = 0;
  v423 = 0;
  v420 = 22;
  v421 = 0x6220674C202E7254LL;
  *(_DWORD *)v422 = (_DWORD)&unk_65756C;
  RBX::BrickColor::BrickMap::insert(this);
  v416[8] = 0;
  v417 = 0;
  v418 = 0;
  v419 = 0;
  v415 = 16;
  strcpy(v416, "Tr. Blu");
  RBX::BrickColor::BrickMap::insert(this);
  v118 = 0;
  v119 = 0;
  v116 = 20;
  strcpy(v117, "Tr. Yellow");
  RBX::BrickColor::BrickMap::insert(this);
  v114 = 0;
  v115 = 0;
  v112 = 20;
  strcpy(v113, "Light blue");
  RBX::BrickColor::BrickMap::insert(this);
  v504 = operator new(0x20u);
  strcpy((char *)v504, "Tr. Flu. Reddish orange");
  RBX::BrickColor::BrickMap::insert(this);
  operator delete(v504);
  strcpy(v412, "n");
  v412[2] = 0;
  v413 = 0;
  v414 = 0;
  v410 = 18;
  strcpy(v411, "Tr. Gre");
  RBX::BrickColor::BrickMap::insert(this);
  v488 = 0;
  v486 = 28;
  strcpy(v487, "Tr. Flu. Green");
  RBX::BrickColor::BrickMap::insert(this);
  v111 = 0;
  v109 = 26;
  strcpy(v110, "Phosph. White");
  v110[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v407, "d");
  v407[2] = 0;
  v408 = 0;
  v409 = 0;
  v405 = 18;
  strcpy(v406, "Light r");
  RBX::BrickColor::BrickMap::insert(this);
  v107 = 0;
  v108 = 0;
  v105 = 20;
  strcpy(v106, "Medium red");
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v403[3] = 0;
  v404 = 0;
  v401 = 22;
  v402 = 0x62206D756964654DLL;
  *(_DWORD *)v403 = (_DWORD)&unk_65756C;
  RBX::BrickColor::BrickMap::insert(this);
  v103 = 0;
  v104 = 0;
  v101 = 20;
  strcpy(v102, "Light grey");
  RBX::BrickColor::BrickMap::insert(this);
  v100 = 0;
  v98 = 26;
  strcpy(v99, "Bright violet");
  v99[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v97[2] + 1, "ange");
  HIWORD(v97[2]) = 0;
  strcpy((char *)v97, "(Br. yellowish o");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v97[0] & 1) != 0 )
    operator delete(v97[2]);
  v96 = 0;
  v94 = 26;
  strcpy(v95, "Bright orange");
  v95[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v400[2] + 1, "een");
  BYTE5(v400[2]) = 0;
  HIWORD(v400[2]) = 0;
  strcpy((char *)v400, "&Bright bluish g");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v400[0] & 1) != 0 )
    operator delete(v400[2]);
  v92 = 0;
  v93 = 0;
  v90 = 24;
  strcpy(v91, "Earth yellow");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v89[2] + 1, "olet");
  HIWORD(v89[2]) = 0;
  strcpy((char *)v89, "(Bright bluish v");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v89[0] & 1) != 0 )
    operator delete(v89[2]);
  strcpy(v397, "n");
  v397[2] = 0;
  v398 = 0;
  v399 = 0;
  v395 = 18;
  strcpy(v396, "Tr. Bro");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v88[2] + 1, "olet");
  HIWORD(v88[2]) = 0;
  strcpy((char *)v88, "(Medium bluish v");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v88[0] & 1) != 0 )
    operator delete(v88[2]);
  v503 = operator new(0x20u);
  strcpy((char *)v503, "Tr. Medi. reddish violet");
  RBX::BrickColor::BrickMap::insert(this);
  operator delete(v503);
  strcpy((char *)&v87[2] + 1, "reen");
  HIWORD(v87[2]) = 0;
  strcpy((char *)v87, "(Med. yellowish ");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v87[0] & 1) != 0 )
    operator delete(v87[2]);
  BYTE1(v394[2]) = 110;
  WORD1(v394[2]) = 0;
  HIDWORD(v394[2]) = 0;
  strcpy((char *)v394, "\"Med. bluish gre");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v394[0] & 1) != 0 )
    operator delete(v394[2]);
  strcpy((char *)&v86[2] + 1, "en");
  HIDWORD(v86[2]) = 0;
  strcpy((char *)v86, "$Light bluish gr");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v86[0] & 1) != 0 )
    operator delete(v86[2]);
  strcpy((char *)&v393[2] + 1, "een");
  BYTE5(v393[2]) = 0;
  HIWORD(v393[2]) = 0;
  strcpy((char *)v393, "&Br. yellowish g");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v393[0] & 1) != 0 )
    operator delete(v393[2]);
  strcpy((char *)&v85[2] + 1, "reen");
  HIWORD(v85[2]) = 0;
  strcpy((char *)v85, "(Lig. yellowish ");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v85[0] & 1) != 0 )
    operator delete(v85[2]);
  HIBYTE(v84[2]) = 0;
  strcpy((char *)v84, "*Med. yellowish orange");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v84[0] & 1) != 0 )
    operator delete(v84[2]);
  strcpy((char *)&v83[2] + 1, "ge");
  HIDWORD(v83[2]) = 0;
  strcpy((char *)v83, "$Br. reddish ora");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v83[0] & 1) != 0 )
    operator delete(v83[2]);
  HIBYTE(v82[2]) = 0;
  strcpy((char *)v82, "*Bright reddish violet");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v82[0] & 1) != 0 )
    operator delete(v82[2]);
  v80 = 0;
  v81 = 0;
  v78 = 24;
  strcpy(v79, "Light orange");
  RBX::BrickColor::BrickMap::insert(this);
  v502 = operator new(0x20u);
  strcpy((char *)v502, "Tr. Bright bluish violet");
  RBX::BrickColor::BrickMap::insert(this);
  operator delete(v502);
  v391 = 0;
  v392 = 0;
  LOBYTE(v391) = 8;
  *(_DWORD *)((char *)&v391 + 1) = 1684827975;
  BYTE5(v391) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v389[3] = 0;
  v390 = 0;
  v387 = 22;
  v388 = 0x756F6E206B726144LL;
  *(_DWORD *)v389 = (_DWORD)&unk_746167;
  RBX::BrickColor::BrickMap::insert(this);
  *(_OWORD *)v485 = 0;
  v483 = 12;
  strcpy(v484, "Silver");
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v385[3] = 0;
  v386 = 0;
  v383 = 22;
  v384 = 0x61726F206E6F654ELL;
  *(_DWORD *)v385 = (_DWORD)&unk_65676E;
  RBX::BrickColor::BrickMap::insert(this);
  v76 = 0;
  v77 = 0;
  v74 = 20;
  strcpy(v75, "Neon green");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v380, "e");
  v380[2] = 0;
  v381 = 0;
  v382 = 0;
  v378 = 18;
  strcpy(v379, "Sand bl");
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v376[3] = 0;
  v377 = 0;
  v374 = 22;
  v375 = 0x6F697620646E6153LL;
  *(_DWORD *)v376 = (_DWORD)&unk_74656C;
  RBX::BrickColor::BrickMap::insert(this);
  v73 = 0;
  v71 = 26;
  strcpy(v72, "Medium orange");
  v72[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v372[3] = 0;
  v373 = 0;
  v370 = 22;
  v371 = 0x6C657920646E6153LL;
  *(_DWORD *)v372 = (_DWORD)&unk_776F6C;
  RBX::BrickColor::BrickMap::insert(this);
  v69 = 0;
  v70 = 0;
  v67 = 20;
  strcpy(v68, "Earth blue");
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v368[3] = 0;
  v369 = 0;
  v366 = 22;
  v367 = 0x7267206874726145LL;
  *(_DWORD *)v368 = (_DWORD)&unk_6E6565;
  RBX::BrickColor::BrickMap::insert(this);
  v66 = 0;
  v64 = 26;
  strcpy(v65, "Tr. Flu. Blue");
  v65[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v63[2] + 1, "ic");
  HIDWORD(v63[2]) = 0;
  strcpy((char *)v63, "$Sand blue metal");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v63[0] & 1) != 0 )
    operator delete(v63[2]);
  strcpy((char *)&v62[2] + 1, "llic");
  HIWORD(v62[2]) = 0;
  strcpy((char *)v62, "(Sand violet met");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v62[0] & 1) != 0 )
    operator delete(v62[2]);
  strcpy((char *)&v61[2] + 1, "llic");
  HIWORD(v61[2]) = 0;
  strcpy((char *)v61, "(Sand yellow met");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v61[0] & 1) != 0 )
    operator delete(v61[2]);
  strcpy((char *)&v60[2] + 1, "ic");
  HIDWORD(v60[2]) = 0;
  strcpy((char *)v60, "$Dark grey metal");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v60[0] & 1) != 0 )
    operator delete(v60[2]);
  v482 = 0;
  v480 = 28;
  strcpy(v481, "Black metallic");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v365[2] + 1, "lic");
  BYTE5(v365[2]) = 0;
  HIWORD(v365[2]) = 0;
  strcpy((char *)v365, "&Light grey meta");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v365[0] & 1) != 0 )
    operator delete(v365[2]);
  v58 = 0;
  v59 = 0;
  v56 = 20;
  strcpy(v57, "Sand green");
  RBX::BrickColor::BrickMap::insert(this);
  v361[8] = 0;
  v362 = 0;
  v363 = 0;
  v364 = 0;
  v360 = 16;
  strcpy(v361, "Sand re");
  RBX::BrickColor::BrickMap::insert(this);
  v356[8] = 0;
  v357 = 0;
  v358 = 0;
  v359 = 0;
  v355 = 16;
  strcpy(v356, "Dark re");
  RBX::BrickColor::BrickMap::insert(this);
  v53[16] = 0;
  v54 = 0;
  v55 = 0;
  v52 = 30;
  strcpy(v53, "Tr. Flu. Yellow");
  RBX::BrickColor::BrickMap::insert(this);
  v50 = 0;
  v51 = 0;
  v48 = 24;
  strcpy(v49, "Tr. Flu. Red");
  RBX::BrickColor::BrickMap::insert(this);
  v46 = 0;
  v47 = 0;
  v44 = 24;
  strcpy(v45, "Gun metallic");
  RBX::BrickColor::BrickMap::insert(this);
  v43 = 0;
  v41 = 26;
  strcpy(v42, "Red flip/flop");
  v42[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  BYTE1(v354[2]) = 0;
  WORD1(v354[2]) = 0;
  HIDWORD(v354[2]) = 0;
  strcpy((char *)v354, " Yellow flip/flo");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v354[0] & 1) != 0 )
    operator delete(v354[2]);
  BYTE1(v353[2]) = 0;
  WORD1(v353[2]) = 0;
  HIDWORD(v353[2]) = 0;
  strcpy((char *)v353, " Silver flip/flo");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v353[0] & 1) != 0 )
    operator delete(v353[2]);
  v351 = 0;
  v352 = 0;
  strcpy((char *)&v351, "\nCurry");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v351 & 1) != 0 )
    operator delete(v352);
  *(_DWORD *)&v349[3] = 0;
  v350 = 0;
  v347 = 22;
  v348 = 0x6C65592065726946LL;
  *(_DWORD *)v349 = (_DWORD)&unk_776F6C;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)v507, ",Flame yellowish orange");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v507[0] & 1) != 0 )
    operator delete(v507[2]);
  v40 = 0;
  v38 = 26;
  strcpy(v39, "Reddish brown");
  v39[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v37[2] + 1, "ange");
  HIWORD(v37[2]) = 0;
  strcpy((char *)v37, "(Flame reddish o");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v37[0] & 1) != 0 )
    operator delete(v37[2]);
  BYTE1(v346[2]) = 121;
  WORD1(v346[2]) = 0;
  HIDWORD(v346[2]) = 0;
  strcpy((char *)v346, "\"Medium stone gr");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v346[0] & 1) != 0 )
    operator delete(v346[2]);
  v35 = 0;
  v36 = 0;
  v33 = 20;
  strcpy(v34, "Royal blue");
  RBX::BrickColor::BrickMap::insert(this);
  v30[16] = 0;
  v31 = 0;
  v32 = 0;
  v29 = 30;
  strcpy(v30, "Dark Royal blue");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v28[2] + 1, "ilac");
  HIWORD(v28[2]) = 0;
  strcpy((char *)v28, "(Bright reddish ");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v28[0] & 1) != 0 )
    operator delete(v28[2]);
  v25[16] = 0;
  v26 = 0;
  v27 = 0;
  v24 = 30;
  strcpy(v25, "Dark stone grey");
  RBX::BrickColor::BrickMap::insert(this);
  v23 = 0;
  v21 = 26;
  strcpy(v22, "Lemon metalic");
  v22[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  BYTE1(v345[2]) = 0;
  WORD1(v345[2]) = 0;
  HIDWORD(v345[2]) = 0;
  strcpy((char *)v345, " Light stone gre");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v345[0] & 1) != 0 )
    operator delete(v345[2]);
  v19 = 0;
  v20 = 0;
  v17 = 20;
  strcpy(v18, "Dark Curry");
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v343[3] = 0;
  v344 = 0;
  v341 = 22;
  v342 = 0x7267206465646146LL;
  *(_DWORD *)v343 = (_DWORD)&unk_6E6565;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v338, "e");
  v338[2] = 0;
  v339 = 0;
  v340 = 0;
  v336 = 18;
  strcpy(v337, "Turquoi");
  RBX::BrickColor::BrickMap::insert(this);
  BYTE1(v335[2]) = 0;
  WORD1(v335[2]) = 0;
  HIDWORD(v335[2]) = 0;
  strcpy((char *)v335, " Light Royal blu");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v335[0] & 1) != 0 )
    operator delete(v335[2]);
  BYTE1(v334[2]) = 101;
  WORD1(v334[2]) = 0;
  HIDWORD(v334[2]) = 0;
  strcpy((char *)v334, "\"Medium Royal bl");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v334[0] & 1) != 0 )
    operator delete(v334[2]);
  v332 = 0;
  v333 = 0;
  LOBYTE(v332) = 8;
  *(_DWORD *)((char *)&v332 + 1) = 1953723730;
  BYTE5(v332) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  v330 = 0;
  v331 = 0;
  strcpy((char *)&v330, "\nBrown");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v330 & 1) != 0 )
    operator delete(v331);
  v16 = 0;
  v14 = 26;
  strcpy(v15, "Reddish lilac");
  v15[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  v328 = 0;
  v329 = 0;
  strcpy((char *)&v328, "\nLilac");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v328 & 1) != 0 )
    operator delete(v329);
  HIDWORD(v326) = 0;
  v327 = 0;
  LOBYTE(v326) = 22;
  strcpy((char *)&v326 + 1, "Light lilac");
  RBX::BrickColor::BrickMap::insert(this);
  v13 = 0;
  v11 = 26;
  strcpy(v12, "Bright purple");
  v12[14] = 0;
  RBX::BrickColor::BrickMap::insert(this);
  v9 = 0;
  v10 = 0;
  v7 = 24;
  strcpy(v8, "Light purple");
  RBX::BrickColor::BrickMap::insert(this);
  v5 = 0;
  v6 = 0;
  v3 = 20;
  strcpy(v4, "Light pink");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v2[2] + 1, "ow");
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, "$Light brick yel");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  HIBYTE(v1[2]) = 0;
  strcpy((char *)v1, "*Warm yellowish orange");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
  *(_DWORD *)&v324[3] = 0;
  v325 = 0;
  v322 = 22;
  v323 = 0x6C6579206C6F6F43LL;
  *(_DWORD *)v324 = (_DWORD)&unk_776F6C;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v319, "e");
  v319[2] = 0;
  v320 = 0;
  v321 = 0;
  v317 = 18;
  strcpy(v318, "Dove bl");
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v315[3] = 0;
  v316 = 0;
  v313 = 22;
  v314 = 0x726720656D696C53LL;
  *(_DWORD *)v315 = (_DWORD)&unk_6E6565;
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v310, "e");
  v310[2] = 0;
  v311 = 0;
  v312 = 0;
  v308 = 18;
  strcpy(v309, "Dark bl");
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  v306 = 0;
  v307 = 0;
  strcpy((char *)&v306, "\nLapis");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v306 & 1) != 0 )
    operator delete(v307);
  *(_DWORD *)&v304[3] = 0;
  v305 = 0;
  v302 = 22;
  v303 = 0x646E69206B726144LL;
  *(_DWORD *)v304 = (_DWORD)&unk_6F6769;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v299, "n");
  v299[2] = 0;
  v300 = 0;
  v301 = 0;
  v297 = 18;
  strcpy(v298, "Sea gre");
  RBX::BrickColor::BrickMap::insert(this);
  v293[8] = 0;
  v294 = 0;
  v295 = 0;
  v296 = 0;
  v292 = 16;
  strcpy(v293, "Shamroc");
  RBX::BrickColor::BrickMap::insert(this);
  *(_OWORD *)v479 = 0;
  v477 = 12;
  strcpy(v478, "Fossil");
  RBX::BrickColor::BrickMap::insert(this);
  v288[8] = 0;
  v289 = 0;
  v290 = 0;
  v291 = 0;
  v287 = 16;
  strcpy(v288, "Mulberr");
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  v283[8] = 0;
  v284 = 0;
  v285 = 0;
  v286 = 0;
  v282 = 16;
  strcpy(v283, "Eggplan");
  RBX::BrickColor::BrickMap::insert(this);
  v280 = 0;
  v281 = 0;
  LOBYTE(v280) = 8;
  *(_DWORD *)((char *)&v280 + 1) = 1936944973;
  BYTE5(v280) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v277, "e");
  v277[2] = 0;
  v278 = 0;
  v279 = 0;
  v275 = 18;
  strcpy(v276, "Articho");
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  v273 = 0;
  v274 = 0;
  strcpy((char *)&v273, "\nLilac");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v273 & 1) != 0 )
    operator delete(v274);
  v271 = 0;
  v272 = 0;
  LOBYTE(v271) = 8;
  *(_DWORD *)((char *)&v271 + 1) = 1836411984;
  BYTE5(v271) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  *((_QWORD *)&v500 + 1) = 0;
  v501 = 0;
  LOBYTE(v500) = 14;
  strcpy((char *)&v500 + 1, "Olivine");
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  *((_QWORD *)&v498 + 1) = 0;
  v499 = 0;
  LOBYTE(v498) = 14;
  strcpy((char *)&v498 + 1, "Crimson");
  RBX::BrickColor::BrickMap::insert(this);
  v269 = 0;
  v270 = 0;
  LOBYTE(v269) = 8;
  *(_DWORD *)((char *)&v269 + 1) = 1953392973;
  BYTE5(v269) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v266, "e");
  v266[2] = 0;
  v267 = 0;
  v268 = 0;
  v264 = 18;
  strcpy(v265, "Baby bl");
  RBX::BrickColor::BrickMap::insert(this);
  v476 = 0;
  v474 = 28;
  strcpy(v475, "Carnation pink");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v261, "n");
  v261[2] = 0;
  v262 = 0;
  v263 = 0;
  v259 = 18;
  strcpy(v260, "Persimm");
  RBX::BrickColor::BrickMap::insert(this);
  *(_OWORD *)v473 = 0;
  v471 = 12;
  strcpy(v472, "Maroon");
  RBX::BrickColor::BrickMap::insert(this);
  v257 = 0;
  v258 = 0;
  LOBYTE(v257) = 8;
  *(_DWORD *)((char *)&v257 + 1) = 1684827975;
  BYTE5(v257) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  v255 = 0;
  v256 = 0;
  strcpy((char *)&v255, "\nPearl");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v255 & 1) != 0 )
    operator delete(v256);
  v496 = 0;
  v497 = 0;
  LOBYTE(v496) = 6;
  *(_DWORD *)((char *)&v496 + 1) = (_DWORD)&unk_676F46;
  RBX::BrickColor::BrickMap::insert(this);
  *(_OWORD *)v470 = 0;
  v468 = 12;
  strcpy(v469, "Salmon");
  RBX::BrickColor::BrickMap::insert(this);
  HIDWORD(v253) = 0;
  v254 = 0;
  LOBYTE(v253) = 22;
  strcpy((char *)&v253 + 1, "Terra Cotta");
  RBX::BrickColor::BrickMap::insert(this);
  v251 = 0;
  v252 = 0;
  strcpy((char *)&v251, "\nCocoa");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v251 & 1) != 0 )
    operator delete(v252);
  v249 = 0;
  v250 = 0;
  strcpy((char *)&v249, "\nWheat");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v249 & 1) != 0 )
    operator delete(v250);
  RBX::BrickColor::BrickMap::insert(this);
  v247 = 0;
  v248 = 0;
  strcpy((char *)&v247, "\nMauve");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v247 & 1) != 0 )
    operator delete(v248);
  *((_QWORD *)&v494 + 1) = 0;
  v495 = 0;
  LOBYTE(v494) = 14;
  strcpy((char *)&v494 + 1, "Sunrise");
  RBX::BrickColor::BrickMap::insert(this);
  v245 = 0;
  v246 = 0;
  strcpy((char *)&v245, "\nTawny");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v245 & 1) != 0 )
    operator delete(v246);
  v243 = 0;
  v244 = 0;
  LOBYTE(v243) = 8;
  *(_DWORD *)((char *)&v243 + 1) = 1953723730;
  BYTE5(v243) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  v239[8] = 0;
  v240 = 0;
  v241 = 0;
  v242 = 0;
  v238 = 16;
  strcpy(v239, "Cashmer");
  RBX::BrickColor::BrickMap::insert(this);
  v236 = 0;
  v237 = 0;
  strcpy((char *)&v236, "\nKhaki");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v236 & 1) != 0 )
    operator delete(v237);
  RBX::BrickColor::BrickMap::insert(this);
  v232[8] = 0;
  v233 = 0;
  v234 = 0;
  v235 = 0;
  v231 = 16;
  strcpy(v232, "Seashel");
  RBX::BrickColor::BrickMap::insert(this);
  v227[8] = 0;
  v228 = 0;
  v229 = 0;
  v230 = 0;
  v226 = 16;
  strcpy(v227, "Burgund");
  RBX::BrickColor::BrickMap::insert(this);
  v224 = 0;
  v225 = 0;
  LOBYTE(v224) = 8;
  *(_DWORD *)((char *)&v224 + 1) = 1802661699;
  BYTE5(v224) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  *(_OWORD *)v467 = 0;
  v465 = 12;
  strcpy(v466, "Burlap");
  RBX::BrickColor::BrickMap::insert(this);
  v222 = 0;
  v223 = 0;
  strcpy((char *)&v222, "\nBeige");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v222 & 1) != 0 )
    operator delete(v223);
  *(_OWORD *)v464 = 0;
  v462 = 12;
  strcpy(v463, "Oyster");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v219, "e");
  v219[2] = 0;
  v220 = 0;
  v221 = 0;
  v217 = 18;
  strcpy(v218, "Pine Co");
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  v461 = 0;
  v459 = 28;
  strcpy(v460, "Hurricane grey");
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v215[3] = 0;
  v216 = 0;
  v213 = 22;
  v214 = 0x67207964756F6C43LL;
  *(_DWORD *)v215 = (_DWORD)&unk_796572;
  RBX::BrickColor::BrickMap::insert(this);
  v211 = 0;
  v212 = 0;
  strcpy((char *)&v211, "\nLinen");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v211 & 1) != 0 )
    operator delete(v212);
  *(_OWORD *)v458 = 0;
  v456 = 12;
  strcpy(v457, "Copper");
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  *(_OWORD *)v455 = 0;
  v453 = 12;
  strcpy(v454, "Bronze");
  RBX::BrickColor::BrickMap::insert(this);
  v209 = 0;
  v210 = 0;
  strcpy((char *)&v209, "\nFlint");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v209 & 1) != 0 )
    operator delete(v210);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  strcpy((char *)&v208[2] + 1, "ite");
  BYTE5(v208[2]) = 0;
  HIWORD(v208[2]) = 0;
  strcpy((char *)v208, "&Institutional w");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v208[0] & 1) != 0 )
    operator delete(v208[2]);
  v204[8] = 0;
  v205 = 0;
  v206 = 0;
  v207 = 0;
  v203 = 16;
  strcpy(v204, "Mid gra");
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v201[3] = 0;
  v202 = 0;
  v199 = 22;
  v200 = 0x61726F2070656544LL;
  *(_DWORD *)v201 = (_DWORD)&unk_65676E;
  RBX::BrickColor::BrickMap::insert(this);
  v197 = 0;
  v198 = 0;
  strcpy((char *)&v197, "\nAlder");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v197 & 1) != 0 )
    operator delete(v198);
  RBX::BrickColor::BrickMap::insert(this);
  v195 = 0;
  v196 = 0;
  strcpy((char *)&v195, "\nOlive");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v195 & 1) != 0 )
    operator delete(v196);
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v193[3] = 0;
  v194 = 0;
  v191 = 22;
  v192 = 0x6220796C6C616552LL;
  *(_DWORD *)v193 = (_DWORD)&unk_65756C;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v188, "e");
  v188[2] = 0;
  v189 = 0;
  v190 = 0;
  v186 = 18;
  strcpy(v187, "Navy bl");
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v183, "e");
  v183[2] = 0;
  v184 = 0;
  v185 = 0;
  v181 = 18;
  strcpy(v182, "Deep bl");
  RBX::BrickColor::BrickMap::insert(this);
  v179 = 0;
  v180 = 0;
  LOBYTE(v179) = 8;
  *(_DWORD *)((char *)&v179 + 1) = 1851881795;
  BYTE5(v179) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  strcpy(v176, "n");
  v176[2] = 0;
  v177 = 0;
  v178 = 0;
  v174 = 18;
  strcpy(v175, "CGA bro");
  RBX::BrickColor::BrickMap::insert(this);
  *((_QWORD *)&v492 + 1) = 0;
  v493 = 0;
  LOBYTE(v492) = 14;
  strcpy((char *)&v492 + 1, "Magenta");
  RBX::BrickColor::BrickMap::insert(this);
  v172 = 0;
  v173 = 0;
  LOBYTE(v172) = 8;
  *(_DWORD *)((char *)&v172 + 1) = 1802398032;
  BYTE5(v172) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  *(_DWORD *)&v170[3] = 0;
  v171 = 0;
  v168 = 22;
  v169 = 0x61726F2070656544LL;
  *(_DWORD *)v170 = (_DWORD)&unk_65676E;
  RBX::BrickColor::BrickMap::insert(this);
  v166 = 0;
  v167 = 0;
  LOBYTE(v166) = 8;
  *(_DWORD *)((char *)&v166 + 1) = 1818322260;
  BYTE5(v166) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  v164 = 0;
  v165 = 0;
  LOBYTE(v164) = 8;
  *(_DWORD *)((char *)&v164 + 1) = 1869439299;
  BYTE5(v164) = 0;
  RBX::BrickColor::BrickMap::insert(this);
  v162 = 0;
  v163 = 0;
  strcpy((char *)&v162, "\nGrime");
  RBX::BrickColor::BrickMap::insert(this);
  if ( (v162 & 1) != 0 )
    operator delete(v163);
  v158[8] = 0;
  v159 = 0;
  v160 = 0;
  v161 = 0;
  v157 = 16;
  strcpy(v158, "Lavende");
  RBX::BrickColor::BrickMap::insert(this);
  BYTE1(v156[2]) = 101;
  WORD1(v156[2]) = 0;
  HIDWORD(v156[2]) = 0;
  strcpy((char *)v156, "\"Pastel light bl");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v156[0] & 1) != 0 )
    operator delete(v156[2]);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  BYTE1(v155[2]) = 110;
  WORD1(v155[2]) = 0;
  HIDWORD(v155[2]) = 0;
  strcpy((char *)v155, "\"Pastel blue-gre");
  RBX::BrickColor::BrickMap::insert(this);
  if ( ((__int64)v155[0] & 1) != 0 )
    operator delete(v155[2]);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::insert(this);
  RBX::BrickColor::BrickMap::updateColorPalette(this);
}


// Address: 0x1222aa0 | Name: _ZN3RBX10BrickColor8BrickMapD2Ev
void __fastcall RBX::BrickColor::BrickMap::~BrickMap(RBX::BrickColor::BrickMap *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  void *v4; // rdi
  __int64 v5; // rbx
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi

  std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int>>>::destroy(
    (std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int> > > *)this
  + 5,
    *((std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int> > >::__node_pointer *)this
    + 16));
  std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int>>>::destroy(
    (std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int> > > *)this
  + 4,
    *((std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int> > >::__node_pointer *)this
    + 13));
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 10);
    v4 = (void *)*((_QWORD *)this + 9);
    if ( v3 != v2 )
    {
      do
      {
        v5 = v3 - 48;
        if ( (*(_BYTE *)(v3 - 24) & 1) != 0 )
          operator delete(*(void **)(v3 - 8));
        v3 = v5;
      }
      while ( v2 != v5 );
      v4 = (void *)*((_QWORD *)this + 9);
    }
    *((_QWORD *)this + 10) = v2;
    operator delete(v4);
  }
  v6 = (void *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    *((_QWORD *)this + 7) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 3);
  if ( v7 )
  {
    *((_QWORD *)this + 4) = v7;
    operator delete(v7);
  }
  v8 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    *((_QWORD *)this + 1) = v8;
    operator delete(v8);
  }
}


// Address: 0x1222b50 | Name: _ZN3RBX10BrickColor8BrickMap18generatePaletteMapEv
void __fastcall RBX::BrickColor::BrickMap::generatePaletteMap(RBX::BrickColor::BrickMap *this)
{
  std::__tree_node<std::__value_type<RBX::BrickColor::Number,int>,void *> *v1; // rsi
  std::__tree_node<std::__value_type<RBX::BrickColor::Number,int>,void *> *v2; // rsi
  RBX::BrickColor::Number *v3; // r14
  const void *v4; // r12
  signed __int64 v5; // r15
  char *v6; // rbx
  const void *v7; // r12
  signed __int64 v8; // rbx
  char *v9; // r15
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-88h] BYREF
  char *v13; // [rsp+10h] [rbp-78h]
  __int128 p_availablecolors; // [rsp+20h] [rbp-68h] BYREF
  char *v15; // [rsp+30h] [rbp-58h]
  RBX::BrickColor::Number *i; // [rsp+40h] [rbp-48h]
  std::map<RBX::BrickColor::Number,int> *v17; // [rsp+48h] [rbp-40h]
  std::map<RBX::BrickColor::Number,int> *pMap; // [rsp+50h] [rbp-38h]

  v1 = (std::__tree_node<std::__value_type<RBX::BrickColor::Number,int>,void *> *)*((_QWORD *)this + 13);
  pMap = (std::map<RBX::BrickColor::Number,int> *)((char *)this + 96);
  std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int>>>::destroy(
    (std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int> > > *)this
  + 4,
    v1);
  *((_QWORD *)this + 12) = (char *)this + 104;
  *(_OWORD *)((char *)this + 104) = 0;
  v2 = (std::__tree_node<std::__value_type<RBX::BrickColor::Number,int>,void *> *)*((_QWORD *)this + 16);
  v17 = (std::map<RBX::BrickColor::Number,int> *)((char *)this + 120);
  std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int>>>::destroy(
    (std::__tree<std::__value_type<RBX::BrickColor::Number,int>,std::__map_value_compare<RBX::BrickColor::Number,std::__value_type<RBX::BrickColor::Number,int>,std::less<RBX::BrickColor::Number>,true>,std::allocator<std::__value_type<RBX::BrickColor::Number,int> > > *)this
  + 5,
    v2);
  *((_QWORD *)this + 15) = (char *)this + 128;
  *((_OWORD *)this + 8) = 0;
  v3 = *(RBX::BrickColor::Number **)this;
  for ( i = (RBX::BrickColor::Number *)*((_QWORD *)this + 1); i != v3; ++v3 )
  {
    p_availablecolors = 0;
    v15 = 0;
    v4 = (const void *)*((_QWORD *)this + 3);
    v5 = *((_QWORD *)this + 4) - (_QWORD)v4;
    if ( v5 )
    {
      if ( (unsigned __int64)(v5 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
      {
        std::__vector_base_common<true>::__throw_length_error(&p_availablecolors);
LABEL_17:
        std::__vector_base_common<true>::__throw_length_error(ptr);
        v11 = v10;
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        _Unwind_Resume(v11);
      }
      v6 = (char *)operator new(v5);
      *((_QWORD *)&p_availablecolors + 1) = v6;
      *(_QWORD *)&p_availablecolors = v6;
      v15 = &v6[4 * (v5 >> 2)];
      if ( v5 > 0 )
      {
        memcpy(v6, v4, v5);
        *((_QWORD *)&p_availablecolors + 1) = &v6[v5];
      }
    }
    RBX::BrickColor::BrickMap::generatePaletteMap(this, pMap, &p_availablecolors, *v3);
    if ( (_QWORD)p_availablecolors )
    {
      *((_QWORD *)&p_availablecolors + 1) = p_availablecolors;
      operator delete((void *)p_availablecolors);
    }
    *(_OWORD *)ptr = 0;
    v13 = 0;
    v7 = (const void *)*((_QWORD *)this + 6);
    v8 = *((_QWORD *)this + 7) - (_QWORD)v7;
    if ( v8 )
    {
      if ( (unsigned __int64)(v8 >> 2) > 0x3FFFFFFFFFFFFFFFLL )
        goto LABEL_17;
      v9 = (char *)operator new(v8);
      ptr[1] = v9;
      ptr[0] = v9;
      v13 = &v9[4 * (v8 >> 2)];
      if ( v8 > 0 )
      {
        memcpy(v9, v7, v8);
        ptr[1] = &v9[v8];
      }
    }
    RBX::BrickColor::BrickMap::generatePaletteMap(this, v17, ptr, *v3);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
}


// Address: 0x1222ec0 | Name: _ZN3RBX10BrickColor8BrickMap18generatePaletteMapERNSt3__13mapINS0_6NumberEiNS2_4lessIS4_EENS2_9allocatorINS2_4pairIKS4_iEEEEEENS2_6vectorIS0_NS7_IS0_EEEES4_
void __fastcall RBX::BrickColor::BrickMap::generatePaletteMap(
        RBX::BrickColor::BrickMap *this,
        std::map<RBX::BrickColor::Number,int> *pMap,
        __int64 *p_availablecolors,
        signed int number)
{
  __int64 v6; // rax
  int v7; // r15d
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __m128 v11; // xmm0
  float v12; // xmm1_4
  unsigned __int64 v13; // rcx
  float v14; // xmm4_4
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rdi
  __m128i v18; // xmm6
  float v19; // xmm5_4
  char *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  bool v22; // cc
  char *v23; // rax
  std::__tree_node_base<void *> *v24; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v25; // rax
  std::__tree_node_base<void *> *v26; // rsi

  v6 = *p_availablecolors;
  v7 = 0;
  v8 = p_availablecolors[1] - *p_availablecolors;
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 9);
    v10 = 48LL * (unsigned int)number;
    v11 = (__m128)*(unsigned __int64 *)(v9 + v10 + 8);
    v12 = *(float *)(v9 + v10 + 16);
    v13 = v8 >> 2;
    v14 = 10000.0;
    v7 = 0;
    v15 = 0;
    while ( 1 )
    {
      v16 = *(unsigned int *)(v6 + 4 * v15);
      if ( (_DWORD)v16 == number )
        break;
      v17 = 48 * v16;
      v18 = (__m128i)_mm_and_ps(_mm_sub_ps(v11, (__m128)*(unsigned __int64 *)(v9 + v17 + 8)), (__m128)xmmword_3E5B40);
      v19 = fabs(v12 - *(float *)(v9 + v17 + 16))
          + (float)(*(float *)_mm_shuffle_epi32(v18, 229).m128i_i32 + *(float *)v18.m128i_i32);
      if ( v14 > v19 )
      {
        if ( v19 == 0.0 )
          break;
        v14 = v19;
        v7 = v15;
      }
      if ( ++v15 >= v13 )
        goto LABEL_10;
    }
    v7 = v15;
  }
LABEL_10:
  left = (char *)pMap->__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &pMap->__tree_.__pair1_;
    v22 = *((_DWORD *)left + 7) < number;
    if ( *((_DWORD *)left + 7) <= number )
      goto LABEL_16;
    while ( 1 )
    {
      v23 = *(char **)left;
      p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
      if ( !*(_QWORD *)left )
        break;
      while ( 1 )
      {
        left = v23;
        v22 = *((_DWORD *)v23 + 7) < number;
        if ( *((_DWORD *)v23 + 7) > number )
          break;
LABEL_16:
        if ( v22 )
        {
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(left + 8);
          v23 = (char *)*((_QWORD *)left + 1);
          if ( v23 )
            continue;
        }
        goto LABEL_21;
      }
    }
  }
  else
  {
    left = (char *)&pMap->__tree_.__pair1_;
  }
  p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
LABEL_21:
  v24 = p_pair1->__value_.__left_;
  if ( !p_pair1->__value_.__left_ )
  {
    v24 = (std::__tree_node_base<void *> *)operator new(0x28u);
    *((_DWORD *)&v24->__is_black_ + 1) = number;
    LODWORD(v24[1].__left_) = 0;
    *(_OWORD *)&v24->__left_ = 0;
    v24->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)left;
    p_pair1->__value_.__left_ = v24;
    v25 = pMap->__tree_.__begin_node_->__left_;
    if ( v25 )
    {
      pMap->__tree_.__begin_node_ = v25;
      v26 = p_pair1->__value_.__left_;
    }
    else
    {
      v26 = v24;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(pMap->__tree_.__pair1_.__value_.__left_, v26);
    ++pMap->__tree_.__pair3_.__value_;
  }
  LODWORD(v24[1].__left_) = v7;
}


// Address: 0x1223070 | Name: _ZN3RBX10BrickColor8BrickMap6insertENS0_6NumberEhhhNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::BrickColor::BrickMap::insert(
        std::vector<RBX::BrickColor> *this,
        RBX::BrickColor::Number a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        __int64 a6)
{
  RBX::BrickColor::Number *v6; // rax
  __int64 v7; // r12
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int32 v10; // r14d
  __int64 v11; // r12
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rbp
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  RBX::BrickColor __x[4]; // [rsp+10h] [rbp-48h] BYREF
  __int64 v23; // [rsp+20h] [rbp-38h]

  v23 = a6;
  __x[0].number = a2;
  v6 = (RBX::BrickColor::Number *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)v6 >= *((_QWORD *)this + 2) )
  {
    std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(this, __x);
  }
  else
  {
    *v6 = a2;
    *((_QWORD *)this + 1) = v6 + 1;
  }
  v7 = *((_QWORD *)this + 9);
  v8 = *((_QWORD *)this + 10);
  v9 = 0xAAAAAAAAAAAAAAABLL * ((v8 - v7) >> 4);
  if ( v9 <= (unsigned int)a2 )
  {
    v10 = a2 + 1;
    if ( v9 >= a2 + 1 )
    {
      if ( v9 > v10 )
      {
        v11 = 48LL * v10 + v7;
        if ( v11 != v8 )
        {
          do
          {
            v12 = v8 - 48;
            if ( (*(_BYTE *)(v8 - 24) & 1) != 0 )
              operator delete(*(void **)(v8 - 8));
            v8 = v12;
          }
          while ( v11 != v12 );
        }
        *((_QWORD *)this + 10) = v11;
      }
    }
    else
    {
      std::vector<RBX::BrickColor::BrickMap::ColorInfo>::__append(
        (std::vector<RBX::BrickColor> *)((char *)this + 72),
        v10 - v9);
    }
  }
  v13 = *((_QWORD *)this + 9);
  v14 = 48LL * (unsigned int)a2;
  *(_BYTE *)(v13 + v14) = 1;
  *(_DWORD *)(v13 + v14 + 2) = (a5 << 16) | (a4 << 8) | a3 | 0xFF000000;
  G3D::Color4::Color4((G3D::Color4 *)__x, (const G3D::Color4uint8 *)(v13 + v14 + 2));
  *(_OWORD *)(v13 + v14 + 8) = *(_OWORD *)&__x[0].number;
  std::string::operator=((soap *)(v13 + v14 + 24), v23, v15, v16, v17, v18);
}


// Address: 0x12231b0 | Name: _ZN3RBX10BrickColor8BrickMap18updateColorPaletteEv
void __fastcall RBX::BrickColor::BrickMap::updateColorPalette(RBX::BrickColor::BrickMap *this)
{
  _DWORD *v1; // rsi
  std::vector<RBX::BrickColor> *v2; // r15
  _DWORD **v3; // rbx
  unsigned __int64 *v4; // r13
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rsi
  char *v7; // r12
  _BYTE *v8; // rax
  _DWORD *v9; // rsi
  _DWORD *v10; // rsi
  _DWORD *v11; // rsi
  _DWORD *v12; // rsi
  _DWORD *v13; // rsi
  _DWORD *v14; // rsi
  _DWORD *v15; // rsi
  _DWORD *v16; // rsi
  _DWORD *v17; // rsi
  _DWORD *v18; // rsi
  _DWORD *v19; // rsi
  _DWORD *v20; // rsi
  _DWORD *v21; // rsi
  _DWORD *v22; // rsi
  _DWORD *v23; // rsi
  _DWORD *v24; // rsi
  _DWORD *v25; // rsi
  _DWORD *v26; // rsi
  _DWORD *v27; // rsi
  _DWORD *v28; // rsi
  _DWORD *v29; // rsi
  _DWORD *v30; // rsi
  _DWORD *v31; // rsi
  _DWORD *v32; // rsi
  _DWORD *v33; // rsi
  _DWORD *v34; // rsi
  _DWORD *v35; // rsi
  _DWORD *v36; // rsi
  _DWORD *v37; // rsi
  _DWORD *v38; // rsi
  _DWORD *v39; // rsi
  _DWORD *v40; // rsi
  _DWORD *v41; // rsi
  _DWORD *v42; // rsi
  _DWORD *v43; // rsi
  _DWORD *v44; // rsi
  _DWORD *v45; // rsi
  _DWORD *v46; // rsi
  _DWORD *v47; // rsi
  _DWORD *v48; // rsi
  _DWORD *v49; // rsi
  _DWORD *v50; // rsi
  _DWORD *v51; // rsi
  _DWORD *v52; // rsi
  _DWORD *v53; // rsi
  _DWORD *v54; // rsi
  _DWORD *v55; // rsi
  _DWORD *v56; // rsi
  _DWORD *v57; // rsi
  _DWORD *v58; // rsi
  _DWORD *v59; // rsi
  _DWORD *v60; // rsi
  _DWORD *v61; // rsi
  _DWORD *v62; // rsi
  _DWORD *v63; // rsi
  _DWORD *v64; // rsi
  _DWORD *v65; // rsi
  _DWORD *v66; // rsi
  _DWORD *v67; // rsi
  _DWORD *v68; // rsi
  _DWORD *v69; // rsi
  _DWORD *v70; // rsi
  _DWORD *v71; // rsi
  _DWORD *v72; // rsi
  _DWORD *v73; // rsi
  _DWORD *v74; // rsi
  _DWORD *v75; // rsi
  _DWORD *v76; // rsi
  _DWORD *v77; // rsi
  _DWORD *v78; // rsi
  _DWORD *v79; // rsi
  _DWORD *v80; // rsi
  _DWORD *v81; // rsi
  _DWORD *v82; // rsi
  _DWORD *v83; // rsi
  _DWORD *v84; // rsi
  _DWORD *v85; // rsi
  _DWORD *v86; // rsi
  _DWORD *v87; // rsi
  _DWORD *v88; // rsi
  _DWORD *v89; // rsi
  _DWORD *v90; // rsi
  _DWORD *v91; // rsi
  _DWORD *v92; // rsi
  _DWORD *v93; // rsi
  _DWORD *v94; // rsi
  _DWORD *v95; // rsi
  _DWORD *v96; // rsi
  _DWORD *v97; // rsi
  _DWORD *v98; // rsi
  _DWORD *v99; // rsi
  _DWORD *v100; // rsi
  _DWORD *v101; // rsi
  _DWORD *v102; // rsi
  _DWORD *v103; // rsi
  _DWORD *v104; // rsi
  _DWORD *v105; // rsi
  _DWORD *v106; // rsi
  _DWORD *v107; // rsi
  unsigned __int64 v108; // rcx
  _DWORD *v109; // rsi
  _BYTE *v110; // rax
  _DWORD *v111; // rsi
  _DWORD *v112; // rsi
  _DWORD *v113; // rsi
  _DWORD *v114; // rsi
  _DWORD *v115; // rsi
  _DWORD *v116; // rsi
  _DWORD *v117; // rsi
  _DWORD *v118; // rsi
  _DWORD *v119; // rsi
  _DWORD *v120; // rsi
  _DWORD *v121; // rsi
  _DWORD *v122; // rsi
  _DWORD *v123; // rsi
  _DWORD *v124; // rsi
  _DWORD *v125; // rsi
  _DWORD *v126; // rsi
  _DWORD *v127; // rsi
  _DWORD *v128; // rsi
  _DWORD *v129; // rsi
  _DWORD *v130; // rsi
  _DWORD *v131; // rsi
  _DWORD *v132; // rsi
  _DWORD *v133; // rsi
  _DWORD *v134; // rsi
  _DWORD *v135; // rsi
  _DWORD *v136; // rsi
  _DWORD *v137; // rsi
  RBX::BrickColor __x; // [rsp+8h] [rbp-30h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) - (_QWORD)v1 != 512 )
  {
    v2 = (RBX::BrickColor::BrickMap *)((char *)this + 24);
    v3 = (_DWORD **)((char *)this + 32);
    *((_QWORD *)this + 4) = v1;
    __x.number = RBX::BrickColor::Number::brick_141;
    v4 = (unsigned __int64 *)((char *)this + 40);
    v5 = *((_QWORD *)this + 5);
    if ( v5 <= (unsigned __int64)v1 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(
        (RBX::BrickColor::BrickMap *)((char *)this + 24),
        &__x);
      v6 = *v3;
      v5 = *v4;
    }
    else
    {
      *v1 = 141;
      v6 = v1 + 1;
      *v3 = v6;
    }
    v7 = (char *)this + 72;
    v8 = (_BYTE *)*((_QWORD *)this + 9);
    v8[6769] = 0;
    __x.number = RBX::BrickColor::Number::brick_301;
    if ( (unsigned __int64)v6 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v9 = *v3;
      v5 = *v4;
    }
    else
    {
      *v6 = 301;
      v9 = v6 + 1;
      *v3 = v9;
    }
    v8[14449] = 0;
    __x.number = RBX::BrickColor::Number::brick_107;
    if ( (unsigned __int64)v9 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v10 = *v3;
      v5 = *v4;
    }
    else
    {
      *v9 = 107;
      v10 = v9 + 1;
      *v3 = v10;
    }
    v8[5137] = 0;
    __x.number = RBX::BrickColor::Number::brick_26;
    if ( (unsigned __int64)v10 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v11 = *v3;
      v5 = *v4;
    }
    else
    {
      *v10 = 26;
      v11 = v10 + 1;
      *v3 = v11;
    }
    v8[1249] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1012;
    if ( (unsigned __int64)v11 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v12 = *v3;
      v5 = *v4;
    }
    else
    {
      *v11 = 1012;
      v12 = v11 + 1;
      *v3 = v12;
    }
    v8[48577] = 0;
    __x.number = RBX::BrickColor::Number::brick_303;
    if ( (unsigned __int64)v12 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v13 = *v3;
      v5 = *v4;
    }
    else
    {
      *v12 = 303;
      v13 = v12 + 1;
      *v3 = v13;
    }
    v8[14545] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1011;
    if ( (unsigned __int64)v13 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v14 = *v3;
      v5 = *v4;
    }
    else
    {
      *v13 = 1011;
      v14 = v13 + 1;
      *v3 = v14;
    }
    v8[48529] = 0;
    __x.number = RBX::BrickColor::Number::brick_304;
    if ( (unsigned __int64)v14 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v15 = *v3;
      v5 = *v4;
    }
    else
    {
      *v14 = 304;
      v15 = v14 + 1;
      *v3 = v15;
    }
    v8[14593] = 0;
    __x.number = RBX::BrickColor::Number::brick_28;
    if ( (unsigned __int64)v15 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v16 = *v3;
      v5 = *v4;
    }
    else
    {
      *v15 = 28;
      v16 = v15 + 1;
      *v3 = v16;
    }
    v8[1345] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1018;
    if ( (unsigned __int64)v16 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v17 = *v3;
      v5 = *v4;
    }
    else
    {
      *v16 = 1018;
      v17 = v16 + 1;
      *v3 = v17;
    }
    v8[48865] = 0;
    __x.number = RBX::BrickColor::Number::brick_302;
    if ( (unsigned __int64)v17 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v18 = *v3;
      v5 = *v4;
    }
    else
    {
      *v17 = 302;
      v18 = v17 + 1;
      *v3 = v18;
    }
    v8[14497] = 0;
    __x.number = RBX::BrickColor::Number::brick_305;
    if ( (unsigned __int64)v18 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v19 = *v3;
      v5 = *v4;
    }
    else
    {
      *v18 = 305;
      v19 = v18 + 1;
      *v3 = v19;
    }
    v8[14641] = 0;
    __x.number = RBX::BrickColor::Number::brick_306;
    if ( (unsigned __int64)v19 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v20 = *v3;
      v5 = *v4;
    }
    else
    {
      *v19 = 306;
      v20 = v19 + 1;
      *v3 = v20;
    }
    v8[14689] = 0;
    __x.number = RBX::BrickColor::Number::brick_307;
    if ( (unsigned __int64)v20 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v21 = *v3;
      v5 = *v4;
    }
    else
    {
      *v20 = 307;
      v21 = v20 + 1;
      *v3 = v21;
    }
    v8[14737] = 0;
    __x.number = RBX::BrickColor::Number::brick_308;
    if ( (unsigned __int64)v21 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v22 = *v3;
      v5 = *v4;
    }
    else
    {
      *v21 = 308;
      v22 = v21 + 1;
      *v3 = v22;
    }
    v8[14785] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1021;
    if ( (unsigned __int64)v22 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v23 = *v3;
      v5 = *v4;
    }
    else
    {
      *v22 = 1021;
      v23 = v22 + 1;
      *v3 = v23;
    }
    v8[49009] = 0;
    __x.number = RBX::BrickColor::Number::brick_309;
    if ( (unsigned __int64)v23 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v24 = *v3;
      v5 = *v4;
    }
    else
    {
      *v23 = 309;
      v24 = v23 + 1;
      *v3 = v24;
    }
    v8[14833] = 0;
    __x.number = RBX::BrickColor::Number::brick_310;
    if ( (unsigned __int64)v24 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v25 = *v3;
      v5 = *v4;
    }
    else
    {
      *v24 = 310;
      v25 = v24 + 1;
      *v3 = v25;
    }
    v8[14881] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1019;
    if ( (unsigned __int64)v25 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v26 = *v3;
      v5 = *v4;
    }
    else
    {
      *v25 = 1019;
      v26 = v25 + 1;
      *v3 = v26;
    }
    v8[48913] = 0;
    __x.number = RBX::BrickColor::Number::brick_135;
    if ( (unsigned __int64)v26 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v27 = *v3;
      v5 = *v4;
    }
    else
    {
      *v26 = 135;
      v27 = v26 + 1;
      *v3 = v27;
    }
    v8[6481] = 0;
    __x.number = RBX::BrickColor::Number::brick_102;
    if ( (unsigned __int64)v27 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v28 = *v3;
      v5 = *v4;
    }
    else
    {
      *v27 = 102;
      v28 = v27 + 1;
      *v3 = v28;
    }
    v8[4897] = 0;
    __x.number = RBX::BrickColor::Number::brick_23;
    if ( (unsigned __int64)v28 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v29 = *v3;
      v5 = *v4;
    }
    else
    {
      *v28 = 23;
      v29 = v28 + 1;
      *v3 = v29;
    }
    v8[1105] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1010;
    if ( (unsigned __int64)v29 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v30 = *v3;
      v5 = *v4;
    }
    else
    {
      *v29 = 1010;
      v30 = v29 + 1;
      *v3 = v30;
    }
    v8[48481] = 0;
    __x.number = RBX::BrickColor::Number::brick_312;
    if ( (unsigned __int64)v30 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v31 = *v3;
      v5 = *v4;
    }
    else
    {
      *v30 = 312;
      v31 = v30 + 1;
      *v3 = v31;
    }
    v8[14977] = 0;
    __x.number = RBX::BrickColor::Number::brick_313;
    if ( (unsigned __int64)v31 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v32 = *v3;
      v5 = *v4;
    }
    else
    {
      *v31 = 313;
      v32 = v31 + 1;
      *v3 = v32;
    }
    v8[15025] = 0;
    __x.number = RBX::BrickColor::Number::brick_37;
    if ( (unsigned __int64)v32 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v33 = *v3;
      v5 = *v4;
    }
    else
    {
      *v32 = 37;
      v33 = v32 + 1;
      *v3 = v33;
    }
    v8[1777] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1022;
    if ( (unsigned __int64)v33 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v34 = *v3;
      v5 = *v4;
    }
    else
    {
      *v33 = 1022;
      v34 = v33 + 1;
      *v3 = v34;
    }
    v8[49057] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1020;
    if ( (unsigned __int64)v34 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v35 = *v3;
      v5 = *v4;
    }
    else
    {
      *v34 = 1020;
      v35 = v34 + 1;
      *v3 = v35;
    }
    v8[48961] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1027;
    if ( (unsigned __int64)v35 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v36 = *v3;
      v5 = *v4;
    }
    else
    {
      *v35 = 1027;
      v36 = v35 + 1;
      *v3 = v36;
    }
    v8[49297] = 0;
    __x.number = RBX::BrickColor::Number::brick_311;
    if ( (unsigned __int64)v36 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v37 = *v3;
      v5 = *v4;
    }
    else
    {
      *v36 = 311;
      v37 = v36 + 1;
      *v3 = v37;
    }
    v8[14929] = 0;
    __x.number = RBX::BrickColor::Number::brick_315;
    if ( (unsigned __int64)v37 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v38 = *v3;
      v5 = *v4;
    }
    else
    {
      *v37 = 315;
      v38 = v37 + 1;
      *v3 = v38;
    }
    v8[15121] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1023;
    if ( (unsigned __int64)v38 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v39 = *v3;
      v5 = *v4;
    }
    else
    {
      *v38 = 1023;
      v39 = v38 + 1;
      *v3 = v39;
    }
    v8[49105] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1031;
    if ( (unsigned __int64)v39 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v40 = *v3;
      v5 = *v4;
    }
    else
    {
      *v39 = 1031;
      v40 = v39 + 1;
      *v3 = v40;
    }
    v8[49489] = 0;
    __x.number = RBX::BrickColor::Number::brick_316;
    if ( (unsigned __int64)v40 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v41 = *v3;
      v5 = *v4;
    }
    else
    {
      *v40 = 316;
      v41 = v40 + 1;
      *v3 = v41;
    }
    v8[15169] = 0;
    __x.number = RBX::BrickColor::Number::brick_151;
    if ( (unsigned __int64)v41 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v42 = *v3;
      v5 = *v4;
    }
    else
    {
      *v41 = 151;
      v42 = v41 + 1;
      *v3 = v42;
    }
    v8[7249] = 0;
    __x.number = RBX::BrickColor::Number::brick_317;
    if ( (unsigned __int64)v42 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v43 = *v3;
      v5 = *v4;
    }
    else
    {
      *v42 = 317;
      v43 = v42 + 1;
      *v3 = v43;
    }
    v8[15217] = 0;
    __x.number = RBX::BrickColor::Number::brick_318;
    if ( (unsigned __int64)v43 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v44 = *v3;
      v5 = *v4;
    }
    else
    {
      *v43 = 318;
      v44 = v43 + 1;
      *v3 = v44;
    }
    v8[15265] = 0;
    __x.number = RBX::BrickColor::Number::brick_319;
    if ( (unsigned __int64)v44 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v45 = *v3;
      v5 = *v4;
    }
    else
    {
      *v44 = 319;
      v45 = v44 + 1;
      *v3 = v45;
    }
    v8[15313] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1024;
    if ( (unsigned __int64)v45 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v46 = *v3;
      v5 = *v4;
    }
    else
    {
      *v45 = 1024;
      v46 = v45 + 1;
      *v3 = v46;
    }
    v8[49153] = 0;
    __x.number = RBX::BrickColor::Number::brick_314;
    if ( (unsigned __int64)v46 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v47 = *v3;
      v5 = *v4;
    }
    else
    {
      *v46 = 314;
      v47 = v46 + 1;
      *v3 = v47;
    }
    v8[15073] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1013;
    if ( (unsigned __int64)v47 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v48 = *v3;
      v5 = *v4;
    }
    else
    {
      *v47 = 1013;
      v48 = v47 + 1;
      *v3 = v48;
    }
    v8[48625] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1006;
    if ( (unsigned __int64)v48 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v49 = *v3;
      v5 = *v4;
    }
    else
    {
      *v48 = 1006;
      v49 = v48 + 1;
      *v3 = v49;
    }
    v8[48289] = 0;
    __x.number = RBX::BrickColor::Number::brick_321;
    if ( (unsigned __int64)v49 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v50 = *v3;
      v5 = *v4;
    }
    else
    {
      *v49 = 321;
      v50 = v49 + 1;
      *v3 = v50;
    }
    v8[15409] = 0;
    __x.number = RBX::BrickColor::Number::brick_322;
    if ( (unsigned __int64)v50 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v51 = *v3;
      v5 = *v4;
    }
    else
    {
      *v50 = 322;
      v51 = v50 + 1;
      *v3 = v51;
    }
    v8[15457] = 0;
    __x.number = RBX::BrickColor::Number::brick_104;
    if ( (unsigned __int64)v51 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v52 = *v3;
      v5 = *v4;
    }
    else
    {
      *v51 = 104;
      v52 = v51 + 1;
      *v3 = v52;
    }
    v8[4993] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1008;
    if ( (unsigned __int64)v52 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v53 = *v3;
      v5 = *v4;
    }
    else
    {
      *v52 = 1008;
      v53 = v52 + 1;
      *v3 = v53;
    }
    v8[48385] = 0;
    __x.number = RBX::BrickColor::Number::brick_119;
    if ( (unsigned __int64)v53 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v54 = *v3;
      v5 = *v4;
    }
    else
    {
      *v53 = 119;
      v54 = v53 + 1;
      *v3 = v54;
    }
    v8[5713] = 0;
    __x.number = RBX::BrickColor::Number::brick_323;
    if ( (unsigned __int64)v54 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v55 = *v3;
      v5 = *v4;
    }
    else
    {
      *v54 = 323;
      v55 = v54 + 1;
      *v3 = v55;
    }
    v8[15505] = 0;
    __x.number = RBX::BrickColor::Number::brick_324;
    if ( (unsigned __int64)v55 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v56 = *v3;
      v5 = *v4;
    }
    else
    {
      *v55 = 324;
      v56 = v55 + 1;
      *v3 = v56;
    }
    v8[15553] = 0;
    __x.number = RBX::BrickColor::Number::brick_325;
    if ( (unsigned __int64)v56 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v57 = *v3;
      v5 = *v4;
    }
    else
    {
      *v56 = 325;
      v57 = v56 + 1;
      *v3 = v57;
    }
    v8[15601] = 0;
    __x.number = RBX::BrickColor::Number::brick_320;
    if ( (unsigned __int64)v57 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v58 = *v3;
      v5 = *v4;
    }
    else
    {
      *v57 = 320;
      v58 = v57 + 1;
      *v3 = v58;
    }
    v8[15361] = 0;
    __x.number = RBX::BrickColor::Number::brick_11;
    if ( (unsigned __int64)v58 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v59 = *v3;
      v5 = *v4;
    }
    else
    {
      *v58 = 11;
      v59 = v58 + 1;
      *v3 = v59;
    }
    v8[529] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1026;
    if ( (unsigned __int64)v59 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v60 = *v3;
      v5 = *v4;
    }
    else
    {
      *v59 = 1026;
      v60 = v59 + 1;
      *v3 = v60;
    }
    v8[49249] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1016;
    if ( (unsigned __int64)v60 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v61 = *v3;
      v5 = *v4;
    }
    else
    {
      *v60 = 1016;
      v61 = v60 + 1;
      *v3 = v61;
    }
    v8[48769] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1032;
    if ( (unsigned __int64)v61 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v62 = *v3;
      v5 = *v4;
    }
    else
    {
      *v61 = 1032;
      v62 = v61 + 1;
      *v3 = v62;
    }
    v8[49537] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1015;
    if ( (unsigned __int64)v62 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v63 = *v3;
      v5 = *v4;
    }
    else
    {
      *v62 = 1015;
      v63 = v62 + 1;
      *v3 = v63;
    }
    v8[48721] = 0;
    __x.number = RBX::BrickColor::Number::brick_327;
    if ( (unsigned __int64)v63 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v64 = *v3;
      v5 = *v4;
    }
    else
    {
      *v63 = 327;
      v64 = v63 + 1;
      *v3 = v64;
    }
    v8[15697] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1005;
    if ( (unsigned __int64)v64 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v65 = *v3;
      v5 = *v4;
    }
    else
    {
      *v64 = 1005;
      v65 = v64 + 1;
      *v3 = v65;
    }
    v8[48241] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1009;
    if ( (unsigned __int64)v65 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v66 = *v3;
      v5 = *v4;
    }
    else
    {
      *v65 = 1009;
      v66 = v65 + 1;
      *v3 = v66;
    }
    v8[48433] = 0;
    __x.number = RBX::BrickColor::Number::brick_29;
    if ( (unsigned __int64)v66 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v67 = *v3;
      v5 = *v4;
    }
    else
    {
      *v66 = 29;
      v67 = v66 + 1;
      *v3 = v67;
    }
    v8[1393] = 0;
    __x.number = RBX::BrickColor::Number::brick_328;
    if ( (unsigned __int64)v67 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v68 = *v3;
      v5 = *v4;
    }
    else
    {
      *v67 = 328;
      v68 = v67 + 1;
      *v3 = v68;
    }
    v8[15745] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1028;
    if ( (unsigned __int64)v68 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v69 = *v3;
      v5 = *v4;
    }
    else
    {
      *v68 = 1028;
      v69 = v68 + 1;
      *v3 = v69;
    }
    v8[49345] = 0;
    __x.number = RBX::BrickColor::Number::brick_208;
    if ( (unsigned __int64)v69 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v70 = *v3;
      v5 = *v4;
    }
    else
    {
      *v69 = 208;
      v70 = v69 + 1;
      *v3 = v70;
    }
    v8[9985] = 0;
    __x.number = RBX::BrickColor::Number::brick_45;
    if ( (unsigned __int64)v70 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v71 = *v3;
      v5 = *v4;
    }
    else
    {
      *v70 = 45;
      v71 = v70 + 1;
      *v3 = v71;
    }
    v8[2161] = 0;
    __x.number = RBX::BrickColor::Number::brick_329;
    if ( (unsigned __int64)v71 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v72 = *v3;
      v5 = *v4;
    }
    else
    {
      *v71 = 329;
      v72 = v71 + 1;
      *v3 = v72;
    }
    v8[15793] = 0;
    __x.number = RBX::BrickColor::Number::brick_330;
    if ( (unsigned __int64)v72 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v73 = *v3;
      v5 = *v4;
    }
    else
    {
      *v72 = 330;
      v73 = v72 + 1;
      *v3 = v73;
    }
    v8[15841] = 0;
    __x.number = RBX::BrickColor::Number::brick_331;
    if ( (unsigned __int64)v73 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v74 = *v3;
      v5 = *v4;
    }
    else
    {
      *v73 = 331;
      v74 = v73 + 1;
      *v3 = v74;
    }
    v8[15889] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1004;
    if ( (unsigned __int64)v74 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v75 = *v3;
      v5 = *v4;
    }
    else
    {
      *v74 = 1004;
      v75 = v74 + 1;
      *v3 = v75;
    }
    v8[48193] = 0;
    __x.number = RBX::BrickColor::Number::brick_21;
    if ( (unsigned __int64)v75 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v76 = *v3;
      v5 = *v4;
    }
    else
    {
      *v75 = 21;
      v76 = v75 + 1;
      *v3 = v76;
    }
    v8[1009] = 0;
    __x.number = RBX::BrickColor::Number::brick_332;
    if ( (unsigned __int64)v76 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v77 = *v3;
      v5 = *v4;
    }
    else
    {
      *v76 = 332;
      v77 = v76 + 1;
      *v3 = v77;
    }
    v8[15937] = 0;
    __x.number = RBX::BrickColor::Number::brick_333;
    if ( (unsigned __int64)v77 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v78 = *v3;
      v5 = *v4;
    }
    else
    {
      *v77 = 333;
      v78 = v77 + 1;
      *v3 = v78;
    }
    v8[15985] = 0;
    __x.number = RBX::BrickColor::Number::brick_24;
    if ( (unsigned __int64)v78 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v79 = *v3;
      v5 = *v4;
    }
    else
    {
      *v78 = 24;
      v79 = v78 + 1;
      *v3 = v79;
    }
    v8[1153] = 0;
    __x.number = RBX::BrickColor::Number::brick_334;
    if ( (unsigned __int64)v79 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v80 = *v3;
      v5 = *v4;
    }
    else
    {
      *v79 = 334;
      v80 = v79 + 1;
      *v3 = v80;
    }
    v8[16033] = 0;
    __x.number = RBX::BrickColor::Number::brick_226;
    if ( (unsigned __int64)v80 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v81 = *v3;
      v5 = *v4;
    }
    else
    {
      *v80 = 226;
      v81 = v80 + 1;
      *v3 = v81;
    }
    v8[10849] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1029;
    if ( (unsigned __int64)v81 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v82 = *v3;
      v5 = *v4;
    }
    else
    {
      *v81 = 1029;
      v82 = v81 + 1;
      *v3 = v82;
    }
    v8[49393] = 0;
    __x.number = RBX::BrickColor::Number::brick_335;
    if ( (unsigned __int64)v82 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v83 = *v3;
      v5 = *v4;
    }
    else
    {
      *v82 = 335;
      v83 = v82 + 1;
      *v3 = v83;
    }
    v8[16081] = 0;
    __x.number = RBX::BrickColor::Number::brick_336;
    if ( (unsigned __int64)v83 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v84 = *v3;
      v5 = *v4;
    }
    else
    {
      *v83 = 336;
      v84 = v83 + 1;
      *v3 = v84;
    }
    v8[16129] = 0;
    __x.number = RBX::BrickColor::Number::brick_342;
    if ( (unsigned __int64)v84 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v85 = *v3;
      v5 = *v4;
    }
    else
    {
      *v84 = 342;
      v85 = v84 + 1;
      *v3 = v85;
    }
    v8[16417] = 0;
    __x.number = RBX::BrickColor::Number::brick_343;
    if ( (unsigned __int64)v85 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v86 = *v3;
      v5 = *v4;
    }
    else
    {
      *v85 = 343;
      v86 = v85 + 1;
      *v3 = v86;
    }
    v8[16465] = 0;
    __x.number = RBX::BrickColor::Number::brick_338;
    if ( (unsigned __int64)v86 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v87 = *v3;
      v5 = *v4;
    }
    else
    {
      *v86 = 338;
      v87 = v86 + 1;
      *v3 = v87;
    }
    v8[16225] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1007;
    if ( (unsigned __int64)v87 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v88 = *v3;
      v5 = *v4;
    }
    else
    {
      *v87 = 1007;
      v88 = v87 + 1;
      *v3 = v88;
    }
    v8[48337] = 0;
    __x.number = RBX::BrickColor::Number::brick_339;
    if ( (unsigned __int64)v88 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v89 = *v3;
      v5 = *v4;
    }
    else
    {
      *v88 = 339;
      v89 = v88 + 1;
      *v3 = v89;
    }
    v8[16273] = 0;
    __x.number = RBX::BrickColor::Number::brick_133;
    if ( (unsigned __int64)v89 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v90 = *v3;
      v5 = *v4;
    }
    else
    {
      *v89 = 133;
      v90 = v89 + 1;
      *v3 = v90;
    }
    v8[6385] = 0;
    __x.number = RBX::BrickColor::Number::brick_106;
    if ( (unsigned __int64)v90 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v91 = *v3;
      v5 = *v4;
    }
    else
    {
      *v90 = 106;
      v91 = v90 + 1;
      *v3 = v91;
    }
    v8[5089] = 0;
    __x.number = RBX::BrickColor::Number::brick_340;
    if ( (unsigned __int64)v91 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v92 = *v3;
      v5 = *v4;
    }
    else
    {
      *v91 = 340;
      v92 = v91 + 1;
      *v3 = v92;
    }
    v8[16321] = 0;
    __x.number = RBX::BrickColor::Number::brick_341;
    if ( (unsigned __int64)v92 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v93 = *v3;
      v5 = *v4;
    }
    else
    {
      *v92 = 341;
      v93 = v92 + 1;
      *v3 = v93;
    }
    v8[16369] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1001;
    if ( (unsigned __int64)v93 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v94 = *v3;
      v5 = *v4;
    }
    else
    {
      *v93 = 1001;
      v94 = v93 + 1;
      *v3 = v94;
    }
    v8[48049] = 0;
    __x.number = RBX::BrickColor::Number::brick_1;
    if ( (unsigned __int64)v94 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v95 = *v3;
      v5 = *v4;
    }
    else
    {
      *v94 = 1;
      v95 = v94 + 1;
      *v3 = v95;
    }
    v8[49] = 0;
    __x.number = RBX::BrickColor::Number::brick_9;
    if ( (unsigned __int64)v95 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v96 = *v3;
      v5 = *v4;
    }
    else
    {
      *v95 = 9;
      v96 = v95 + 1;
      *v3 = v96;
    }
    v8[433] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1025;
    if ( (unsigned __int64)v96 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v97 = *v3;
      v5 = *v4;
    }
    else
    {
      *v96 = 1025;
      v97 = v96 + 1;
      *v3 = v97;
    }
    v8[49201] = 0;
    __x.number = RBX::BrickColor::Number::brick_337;
    if ( (unsigned __int64)v97 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v98 = *v3;
      v5 = *v4;
    }
    else
    {
      *v97 = 337;
      v98 = v97 + 1;
      *v3 = v98;
    }
    v8[16177] = 0;
    __x.number = RBX::BrickColor::Number::brick_344;
    if ( (unsigned __int64)v98 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v99 = *v3;
      v5 = *v4;
    }
    else
    {
      *v98 = 344;
      v99 = v98 + 1;
      *v3 = v99;
    }
    v8[16513] = 0;
    __x.number = RBX::BrickColor::Number::brick_345;
    if ( (unsigned __int64)v99 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v100 = *v3;
      v5 = *v4;
    }
    else
    {
      *v99 = 345;
      v100 = v99 + 1;
      *v3 = v100;
    }
    v8[16561] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1014;
    if ( (unsigned __int64)v100 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v101 = *v3;
      v5 = *v4;
    }
    else
    {
      *v100 = 1014;
      v101 = v100 + 1;
      *v3 = v101;
    }
    v8[48673] = 0;
    __x.number = RBX::BrickColor::Number::brick_105;
    if ( (unsigned __int64)v101 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v102 = *v3;
      v5 = *v4;
    }
    else
    {
      *v101 = 105;
      v102 = v101 + 1;
      *v3 = v102;
    }
    v8[5041] = 0;
    __x.number = RBX::BrickColor::Number::brick_346;
    if ( (unsigned __int64)v102 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v103 = *v3;
      v5 = *v4;
    }
    else
    {
      *v102 = 346;
      v103 = v102 + 1;
      *v3 = v103;
    }
    v8[16609] = 0;
    __x.number = RBX::BrickColor::Number::brick_347;
    if ( (unsigned __int64)v103 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v104 = *v3;
      v5 = *v4;
    }
    else
    {
      *v103 = 347;
      v104 = v103 + 1;
      *v3 = v104;
    }
    v8[16657] = 0;
    __x.number = RBX::BrickColor::Number::brick_348;
    if ( (unsigned __int64)v104 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v105 = *v3;
      v5 = *v4;
    }
    else
    {
      *v104 = 348;
      v105 = v104 + 1;
      *v3 = v105;
    }
    v8[16705] = 0;
    __x.number = RBX::BrickColor::Number::brick_349;
    if ( (unsigned __int64)v105 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v106 = *v3;
      v5 = *v4;
    }
    else
    {
      *v105 = 349;
      v106 = v105 + 1;
      *v3 = v106;
    }
    v8[16753] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1030;
    if ( (unsigned __int64)v106 >= v5 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v8 = *(_BYTE **)v7;
      v107 = *v3;
    }
    else
    {
      *v106 = 1030;
      v107 = v106 + 1;
      *v3 = v107;
    }
    v8[49441] = 0;
    __x.number = RBX::BrickColor::Number::brick_125;
    v108 = *v4;
    if ( (unsigned __int64)v107 >= *v4 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v109 = *v3;
      v108 = *v4;
    }
    else
    {
      *v107 = 125;
      v109 = v107 + 1;
      *v3 = v109;
    }
    v110 = *(_BYTE **)v7;
    *(_BYTE *)(*(_QWORD *)v7 + 6001LL) = 0;
    __x.number = RBX::BrickColor::Number::brick_101;
    if ( (unsigned __int64)v109 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v111 = *v3;
      v108 = *v4;
    }
    else
    {
      *v109 = 101;
      v111 = v109 + 1;
      *v3 = v111;
    }
    v110[4849] = 0;
    __x.number = RBX::BrickColor::Number::brick_350;
    if ( (unsigned __int64)v111 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v112 = *v3;
      v108 = *v4;
    }
    else
    {
      *v111 = 350;
      v112 = v111 + 1;
      *v3 = v112;
    }
    v110[16801] = 0;
    __x.number = RBX::BrickColor::Number::brick_192;
    if ( (unsigned __int64)v112 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v113 = *v3;
      v108 = *v4;
    }
    else
    {
      *v112 = 192;
      v113 = v112 + 1;
      *v3 = v113;
    }
    v110[9217] = 0;
    __x.number = RBX::BrickColor::Number::brick_351;
    if ( (unsigned __int64)v113 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v114 = *v3;
      v108 = *v4;
    }
    else
    {
      *v113 = 351;
      v114 = v113 + 1;
      *v3 = v114;
    }
    v110[16849] = 0;
    __x.number = RBX::BrickColor::Number::brick_352;
    if ( (unsigned __int64)v114 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v115 = *v3;
      v108 = *v4;
    }
    else
    {
      *v114 = 352;
      v115 = v114 + 1;
      *v3 = v115;
    }
    v110[16897] = 0;
    __x.number = RBX::BrickColor::Number::brick_353;
    if ( (unsigned __int64)v115 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v116 = *v3;
      v108 = *v4;
    }
    else
    {
      *v115 = 353;
      v116 = v115 + 1;
      *v3 = v116;
    }
    v110[16945] = 0;
    __x.number = RBX::BrickColor::Number::brick_354;
    if ( (unsigned __int64)v116 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v117 = *v3;
      v108 = *v4;
    }
    else
    {
      *v116 = 354;
      v117 = v116 + 1;
      *v3 = v117;
    }
    v110[16993] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1002;
    if ( (unsigned __int64)v117 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v118 = *v3;
      v108 = *v4;
    }
    else
    {
      *v117 = 1002;
      v118 = v117 + 1;
      *v3 = v118;
    }
    v110[48097] = 0;
    __x.number = RBX::BrickColor::Number::brick_5;
    if ( (unsigned __int64)v118 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v119 = *v3;
      v108 = *v4;
    }
    else
    {
      *v118 = 5;
      v119 = v118 + 1;
      *v3 = v119;
    }
    v110[241] = 0;
    __x.number = RBX::BrickColor::Number::brick_18;
    if ( (unsigned __int64)v119 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v120 = *v3;
      v108 = *v4;
    }
    else
    {
      *v119 = 18;
      v120 = v119 + 1;
      *v3 = v120;
    }
    v110[865] = 0;
    __x.number = RBX::BrickColor::Number::brick_217;
    if ( (unsigned __int64)v120 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v121 = *v3;
      v108 = *v4;
    }
    else
    {
      *v120 = 217;
      v121 = v120 + 1;
      *v3 = v121;
    }
    v110[10417] = 0;
    __x.number = RBX::BrickColor::Number::brick_355;
    if ( (unsigned __int64)v121 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v122 = *v3;
      v108 = *v4;
    }
    else
    {
      *v121 = 355;
      v122 = v121 + 1;
      *v3 = v122;
    }
    v110[17041] = 0;
    __x.number = RBX::BrickColor::Number::brick_356;
    if ( (unsigned __int64)v122 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v123 = *v3;
      v108 = *v4;
    }
    else
    {
      *v122 = 356;
      v123 = v122 + 1;
      *v3 = v123;
    }
    v110[17089] = 0;
    __x.number = RBX::BrickColor::Number::brick_153;
    if ( (unsigned __int64)v123 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v124 = *v3;
      v108 = *v4;
    }
    else
    {
      *v123 = 153;
      v124 = v123 + 1;
      *v3 = v124;
    }
    v110[7345] = 0;
    __x.number = RBX::BrickColor::Number::brick_357;
    if ( (unsigned __int64)v124 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v125 = *v3;
      v108 = *v4;
    }
    else
    {
      *v124 = 357;
      v125 = v124 + 1;
      *v3 = v125;
    }
    v110[17137] = 0;
    __x.number = RBX::BrickColor::Number::brick_358;
    if ( (unsigned __int64)v125 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v126 = *v3;
      v108 = *v4;
    }
    else
    {
      *v125 = 358;
      v126 = v125 + 1;
      *v3 = v126;
    }
    v110[17185] = 0;
    __x.number = RBX::BrickColor::Number::brick_359;
    if ( (unsigned __int64)v126 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v127 = *v3;
      v108 = *v4;
    }
    else
    {
      *v126 = 359;
      v127 = v126 + 1;
      *v3 = v127;
    }
    v110[17233] = 0;
    __x.number = RBX::BrickColor::Number::brick_360;
    if ( (unsigned __int64)v127 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v128 = *v3;
      v108 = *v4;
    }
    else
    {
      *v127 = 360;
      v128 = v127 + 1;
      *v3 = v128;
    }
    v110[17281] = 0;
    __x.number = RBX::BrickColor::Number::brick_38;
    if ( (unsigned __int64)v128 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v129 = *v3;
      v108 = *v4;
    }
    else
    {
      *v128 = 38;
      v129 = v128 + 1;
      *v3 = v129;
    }
    v110[1825] = 0;
    __x.number = RBX::BrickColor::Number::brick_361;
    if ( (unsigned __int64)v129 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v130 = *v3;
      v108 = *v4;
    }
    else
    {
      *v129 = 361;
      v130 = v129 + 1;
      *v3 = v130;
    }
    v110[17329] = 0;
    __x.number = RBX::BrickColor::Number::brick_362;
    if ( (unsigned __int64)v130 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v131 = *v3;
      v108 = *v4;
    }
    else
    {
      *v130 = 362;
      v131 = v130 + 1;
      *v3 = v131;
    }
    v110[17377] = 0;
    __x.number = RBX::BrickColor::Number::brick_199;
    if ( (unsigned __int64)v131 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v132 = *v3;
      v108 = *v4;
    }
    else
    {
      *v131 = 199;
      v132 = v131 + 1;
      *v3 = v132;
    }
    v110[9553] = 0;
    __x.number = RBX::BrickColor::Number::brick_194;
    if ( (unsigned __int64)v132 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v133 = *v3;
      v108 = *v4;
    }
    else
    {
      *v132 = 194;
      v133 = v132 + 1;
      *v3 = v133;
    }
    v110[9313] = 0;
    __x.number = RBX::BrickColor::Number::brick_363;
    if ( (unsigned __int64)v133 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v134 = *v3;
      v108 = *v4;
    }
    else
    {
      *v133 = 363;
      v134 = v133 + 1;
      *v3 = v134;
    }
    v110[17425] = 0;
    __x.number = RBX::BrickColor::Number::brick_364;
    if ( (unsigned __int64)v134 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v135 = *v3;
      v108 = *v4;
    }
    else
    {
      *v134 = 364;
      v135 = v134 + 1;
      *v3 = v135;
    }
    v110[17473] = 0;
    __x.number = RBX::BrickColor::Number::brick_365;
    if ( (unsigned __int64)v135 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v136 = *v3;
      v108 = *v4;
    }
    else
    {
      *v135 = 365;
      v136 = v135 + 1;
      *v3 = v136;
    }
    v110[17521] = 0;
    __x.number = RBX::BrickColor::Number::roblox_1003;
    if ( (unsigned __int64)v136 >= v108 )
    {
      std::vector<RBX::BrickColor>::__push_back_slow_path<RBX::BrickColor>(v2, &__x);
      v110 = *(_BYTE **)v7;
      v137 = *v3;
    }
    else
    {
      *v136 = 1003;
      v137 = v136 + 1;
      *v3 = v137;
    }
    v110[48145] = 0;
    RBX::BrickColor::BrickMap::setRenderingSupportedPaletteSize(this, ((__int64)v137 - *((_QWORD *)this + 3)) >> 2);
  }
}


// Address: 0x12252f0 | Name: _GLOBAL__sub_I_BrickColor.cpp
void __cdecl GLOBAL__sub_I_BrickColor_cpp()
{
  qword_2A11530 = (__int64)boost::system::generic_category();
  qword_2A11538 = (__int64)boost::system::generic_category();
  qword_2A11540 = (__int64)boost::system::system_category();
}


