// Address: 0xe45c00 | Name: _ZN18ThumbnailGenerator5clickENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEiibbN5boost10shared_ptrIKNS0_6vectorIN3RBX10Reflection7VariantENS4_ISC_EEEEEE
__int64 __fastcall ThumbnailGenerator::click(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int8 a6,
        char a7,
        const RBX::Reflection::Variant ***a8)
{
  int v12; // r8d
  int v13; // r9d
  const char *v14; // rdx
  const char *v15; // r9
  int v16; // edx
  const RBX::Reflection::Type **v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  const RBX::Reflection::Variant **v20; // rax
  __m128 v21; // xmm0
  const RBX::Reflection::Type *v22; // r14
  const RBX::Reflection::Type *type; // r14
  float v25; // [rsp+8h] [rbp-130h]
  float z; // [rsp+Ch] [rbp-12Ch]
  __int128 v27; // [rsp+20h] [rbp-118h] BYREF
  void *ptr; // [rsp+30h] [rbp-108h]
  __int128 v29; // [rsp+40h] [rbp-F8h]
  __m128 v30; // [rsp+50h] [rbp-E8h]
  _BYTE v31[16]; // [rsp+60h] [rbp-D8h] BYREF
  void *v32; // [rsp+70h] [rbp-C8h]
  __m256i v33; // [rsp+78h] [rbp-C0h]
  int v34; // [rsp+98h] [rbp-A0h]
  char v35; // [rsp+9Ch] [rbp-9Ch]
  __int64 v36; // [rsp+A0h] [rbp-98h]
  int v37; // [rsp+A8h] [rbp-90h]
  __int128 v38; // [rsp+B0h] [rbp-88h] BYREF
  void *v39; // [rsp+C0h] [rbp-78h]
  __m256i v40; // [rsp+C8h] [rbp-70h] BYREF
  int v41; // [rsp+E8h] [rbp-50h]
  char v42; // [rsp+ECh] [rbp-4Ch]
  __int64 v43; // [rsp+F0h] [rbp-48h]
  int v44; // [rsp+F8h] [rbp-40h]
  unsigned __int64 v45; // [rsp+100h] [rbp-38h]
  G3D::Vector3 v46; // 0:kr00_12.12
  G3D::Vector3 v47; // 0:kr14_12.12

  v45 = __readfsqword(0x28u);
  ptr = operator new(0x20u);
  v27 = xmmword_3E8C30;
  strcpy((char *)ptr, "ThumbnailGeneratorClick");
  ThumbnailGenerator::addProfilingCheckpoint(a2, (unsigned int)&v27, 0, 1131573108, v12, v13);
  if ( (v27 & 1) != 0 )
    operator delete(ptr);
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v14 = *(const char **)(a3 + 16);
  else
    v14 = (const char *)(a3 + 1);
  v15 = "false";
  if ( a6 )
    v15 = "true";
  RBX::StandardOut::printf(MESSAGE_INFO, "ThumbnailGenerator::click(%s, %d, %d, %s)", v14, a4, a5, v15);
  v20 = *a8;
  v25 = -3.4028235e38;
  v29 = xmmword_3E7600;
  z = 3.4028235e38;
  v21.m128_u64[1] = 0;
  v30 = *(__m128 *)&stru_3E61A0.x;
  if ( v20 )
  {
    v17 = (const RBX::Reflection::Type **)*v20;
    if ( (char *)v20[1] - (char *)*v20 == 224 )
    {
      v22 = *v17;
      if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() == v22 )
      {
        type = (**a8)[1]._type;
        if ( RBX::Reflection::Type::getSingleton<G3D::Vector3>() == type )
        {
          v46 = RBX::Reflection::Variant::get<G3D::Vector3>(**a8);
          v21.m128_i32[0] = LODWORD(v46.x);
          v21.m128_i32[1] = LODWORD(v46.y);
          v30 = v21;
          z = v46.z;
          v47 = RBX::Reflection::Variant::get<G3D::Vector3>(**a8 + 1);
          v21.m128_i32[0] = LODWORD(v47.x);
          v21.m128_i32[1] = LODWORD(v47.y);
          v29 = (__int128)v21;
          v25 = v47.z;
        }
      }
    }
  }
  v38 = 0;
  v39 = 0;
  *(__int64 *)((char *)&v40.m256i_i64[1] + 4) = 0x7F7FFFFF7F7FFFFFLL;
  v40.m256i_i32[5] = 2139095039;
  v40.m256i_i64[3] = 0xFF7FFFFFFF7FFFFFLL;
  v41 = -8388609;
  v42 = 0;
  std::string::operator=((soap *)&v38, a3, v16, v17, v18, v19);
  v40.m256i_i64[0] = __PAIR64__(a5, a4);
  v40.m256i_i8[8] = a6;
  v40.m256i_i8[9] = a7;
  _mm_storel_ps((double *)((char *)&v40.m256i_i64[1] + 4), v30);
  *(float *)&v40.m256i_i32[5] = z;
  _mm_storel_ps((double *)&v40.m256i_i64[3], (__m128)v29);
  v41 = LODWORD(v25);
  if ( v42 )
    v42 = 0;
  std::string::basic_string(v31, &v38);
  v34 = v41;
  v33 = v40;
  v35 = 0;
  if ( v42 )
  {
    v37 = v44;
    v36 = v43;
    v35 = 1;
  }
  ThumbnailGenerator::clickInternal(a1, a2, v31);
  if ( v35 )
    v35 = 0;
  if ( (v31[0] & 1) != 0 )
    operator delete(v32);
  RBX::StandardOut::print(
    MESSAGE_INFO,
    "ThumbnailGenerator::click() success",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( v42 )
    v42 = 0;
  if ( (v38 & 1) != 0 )
    operator delete(v39);
  return a1;
}


// Address: 0xe46040 | Name: _ZN18ThumbnailGenerator15clickSilhouetteEiiN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
ThumbnailGenerator *__fastcall ThumbnailGenerator::clickSilhouette(
        ThumbnailGenerator *this,
        __int64 width,
        unsigned int height,
        RBX::Color3 silhouetteColor,
        unsigned int a5)
{
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  const char *v10; // r8
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  __int64 v16; // [rsp+0h] [rbp-138h] BYREF
  float b; // [rsp+8h] [rbp-130h]
  __int128 v18; // [rsp+10h] [rbp-128h] BYREF
  void *v19; // [rsp+20h] [rbp-118h]
  G3D::Color3 v20; // [rsp+28h] [rbp-110h] BYREF
  void *v21; // [rsp+38h] [rbp-100h]
  __int128 v22; // [rsp+40h] [rbp-F8h] BYREF
  void *ptr; // [rsp+50h] [rbp-E8h]
  _BYTE v24[16]; // [rsp+60h] [rbp-D8h] BYREF
  void *v25; // [rsp+70h] [rbp-C8h]
  __m256i v26; // [rsp+78h] [rbp-C0h]
  int v27; // [rsp+98h] [rbp-A0h]
  char v28; // [rsp+9Ch] [rbp-9Ch]
  __int64 v29; // [rsp+A0h] [rbp-98h]
  float v30; // [rsp+A8h] [rbp-90h]
  __int128 v31; // [rsp+B0h] [rbp-88h] BYREF
  void *v32; // [rsp+C0h] [rbp-78h]
  __m256i v33; // [rsp+C8h] [rbp-70h]
  int v34; // [rsp+E8h] [rbp-50h]
  char v35; // [rsp+ECh] [rbp-4Ch]
  __int64 v36; // [rsp+F0h] [rbp-48h]
  float v37; // [rsp+F8h] [rbp-40h]
  unsigned __int64 v38; // [rsp+100h] [rbp-38h]

  v38 = __readfsqword(0x28u);
  _mm_storel_ps((double *)&v16, *(__m128 *)&silhouetteColor.r);
  b = silhouetteColor.b;
  ptr = operator new(0x30u);
  v22 = xmmword_3E8C20;
  strcpy((char *)ptr, "ThumbnailGeneratorClickSilhouette");
  ThumbnailGenerator::addProfilingCheckpoint(width, (unsigned int)&v22, 0, v7, v8, v9);
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
  G3D::Color3::toString(&v20);
  if ( (LOBYTE(v20.r) & 1) != 0 )
    v10 = (const char *)v21;
  else
    v10 = (char *)&v20.r + 1;
  RBX::StandardOut::printf(MESSAGE_INFO, "ThumbnailGenerator::clickSilhouette(%d, %d, %s)", height, a5, v10);
  v18 = 0;
  v19 = 0;
  LOBYTE(v18) = 6;
  *(_DWORD *)((char *)&v18 + 1) = (_DWORD)&unk_676E70;
  v31 = 0;
  v32 = 0;
  *(__int64 *)((char *)&v33.m256i_i64[1] + 4) = 0x7F7FFFFF7F7FFFFFLL;
  v33.m256i_i32[5] = 2139095039;
  v33.m256i_i64[3] = 0xFF7FFFFFFF7FFFFFLL;
  v34 = -8388609;
  v35 = 0;
  std::string::operator=((soap *)&v31, (int)&v18, v11, v12, v13, v14);
  v33.m256i_i64[0] = __PAIR64__(a5, height);
  v33.m256i_i16[4] = 257;
  *(__int64 *)((char *)&v33.m256i_i64[1] + 4) = 0x7F7FFFFF7F7FFFFFLL;
  v33.m256i_i32[5] = 2139095039;
  v33.m256i_i64[3] = 0xFF7FFFFFFF7FFFFFLL;
  v34 = -8388609;
  if ( v35 )
  {
    v36 = v16;
    v37 = b;
  }
  else
  {
    v37 = b;
    v36 = v16;
    v35 = 1;
  }
  std::string::basic_string(v24, &v31);
  v27 = v34;
  v26 = v33;
  v28 = 0;
  if ( v35 )
  {
    v30 = v37;
    v29 = v36;
    v28 = 1;
  }
  ThumbnailGenerator::clickInternal(this, width, v24);
  if ( v28 )
    v28 = 0;
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  RBX::StandardOut::print(
    MESSAGE_INFO,
    "ThumbnailGenerator::clickSilhouette() success",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( v35 )
    v35 = 0;
  if ( (v31 & 1) == 0 )
  {
    if ( (v18 & 1) == 0 )
      goto LABEL_19;
LABEL_23:
    operator delete(v19);
    if ( (LOBYTE(v20.r) & 1) == 0 )
      return this;
    goto LABEL_20;
  }
  operator delete(v32);
  if ( (v18 & 1) != 0 )
    goto LABEL_23;
LABEL_19:
  if ( (LOBYTE(v20.r) & 1) != 0 )
LABEL_20:
    operator delete(v21);
  return this;
}


// Address: 0xe46440 | Name: _ZN18ThumbnailGenerator12clickTextureENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES6_ii
boost::shared_ptr<RBX::Reflection::Tuple> *__fastcall ThumbnailGenerator::clickTexture(
        boost::shared_ptr<RBX::Reflection::Tuple> *a1,
        ThumbnailGenerator *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  ThumbnailGenerator *v10; // rbx
  __m128i *v11; // rax
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  const char *v15; // rdx
  const char *v16; // rcx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v20; // r13
  G3D::GImage::Format v21; // ebp
  const std::string *AssetTypeTexture; // rax
  unsigned __int64 v23; // rdx
  const G3D::uint8 *v24; // rsi
  G3D::int64 v25; // rdx
  G3D::GImage::Format v26; // eax
  base64<char,std::char_traits<char> >::noline v27; // cl
  std::vector<RBX::Reflection::Variant> *v28; // rbx
  __int64 v29; // rbx
  int v30; // edx
  void *v31; // rcx
  size_t v32; // r8
  const void *v33; // r9
  __int64 v34; // rax
  __int64 v35; // rbx
  const RBX::Reflection::Type *v36; // rax
  boost::shared_ptr<RBX::Reflection::Tuple> *v37; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  _QWORD *exception; // rax
  boost::shared_ptr<RBX::Reflection::Tuple> v41; // [rsp+0h] [rbp-168h] BYREF
  int newheight; // [rsp+1Ch] [rbp-14Ch]
  G3D::GImage v43; // [rsp+20h] [rbp-148h] BYREF
  G3D::GImage other; // [rsp+40h] [rbp-128h] BYREF
  __int64 v45; // [rsp+78h] [rbp-F0h]
  int dataLen; // [rsp+80h] [rbp-E8h]
  G3D::uint8 *data; // [rsp+90h] [rbp-D8h]
  __int128 v48; // [rsp+B0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+C0h] [rbp-A8h]
  boost::shared_ptr<RBX::Reflection::Tuple> *v50; // [rsp+C8h] [rbp-A0h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > rhs; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v52[48]; // [rsp+E0h] [rbp-88h] BYREF
  char *input; // [rsp+110h] [rbp-58h]
  int v54; // [rsp+118h] [rbp-50h]
  int v55; // [rsp+128h] [rbp-40h]

  v10 = a2;
  v11 = (__m128i *)operator new(0x20u);
  ptr = v11;
  v48 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy(&v11->m128i_i8[14], "atorClickTexture");
  *v11 = _mm_loadu_si128((const __m128i *)&xmmword_42F3D0);
  ThumbnailGenerator::addProfilingCheckpoint((_DWORD)a2, (unsigned int)&v48, 0, v12, v13, v14);
  if ( (v48 & 1) != 0 )
    operator delete(ptr);
  _InterlockedAdd(&ThumbnailGenerator::totalCount.__a_, 1u);
  if ( (*(_BYTE *)a3 & 1) != 0 )
  {
    v15 = *(const char **)(a3 + 16);
    if ( (*(_BYTE *)a4 & 1) != 0 )
      goto LABEL_5;
LABEL_7:
    v16 = (const char *)(a4 + 1);
    goto LABEL_8;
  }
  v15 = (const char *)(a3 + 1);
  if ( (*(_BYTE *)a4 & 1) == 0 )
    goto LABEL_7;
LABEL_5:
  v16 = *(const char **)(a4 + 16);
LABEL_8:
  RBX::StandardOut::printf(MESSAGE_INFO, "ThumbnailGenerator::clickTexture(%s, %s, %d, %d)", v15, v16, a5, a6);
  ThumbnailGenerator::configureCaches(a2);
  v50 = a1;
  newheight = a6;
  if ( !a2 )
    goto LABEL_12;
  for ( i = a2->parent; i; i = i->parent )
    v10 = (ThumbnailGenerator *)i;
  descriptor = v10->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v20 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v10);
  else
LABEL_12:
    v20 = 0;
  G3D::BinaryOutput::BinaryOutput((G3D::BinaryOutput *)v52);
  G3D::BinaryOutput::setEndian((G3D::BinaryOutput *)v52, G3D::G3DEndian::G3D_LITTLE_ENDIAN);
  v21 = G3D::GImage::stringToFormat((const std::string *)a4);
  G3D::GImage::GImage(&v43, 0, 0, 3);
  std::string::basic_string(&other, a3);
  RBX::ContentId::CorrectBackslash((std::string *)&other);
  AssetTypeTexture = RBX::ContentProvider::getAssetTypeTexture();
  RBX::ContentProvider::getContentStringSync(v20, (const RBX::ContentId *)&other, AssetTypeTexture, 1, 1);
  if ( ((__int64)other._vptr$GImage & 1) != 0 )
    operator delete(*(void **)&other.m_channels);
  v23 = *(unsigned __int8 *)v41.px;
  if ( (v23 & 1) != 0 )
  {
    v25 = *((_QWORD *)v41.px + 1);
    v24 = (const G3D::uint8 *)*((_QWORD *)v41.px + 2);
  }
  else
  {
    v24 = (const G3D::uint8 *)v41.px + 1;
    v25 = v23 >> 1;
  }
  G3D::BinaryInput::BinaryInput((G3D::BinaryInput *)&other, v24, v25, G3D::G3DEndian::G3D_LITTLE_ENDIAN, 0, 0);
  if ( v45 > 0 )
  {
    exception = __cxa_allocate_exception(8u);
    *exception = "Cannot getCArray for a huge file";
    __cxa_throw(exception, (struct type_info *)&`typeinfo for'char const*, 0);
  }
  v26 = G3D::GImage::resolveFormat(data, dataLen, G3D::GImage::Format::AUTODETECT);
  G3D::GImage::decode(&v43, (G3D::BinaryInput *)&other, v26);
  G3D::BinaryInput::~BinaryInput((G3D::BinaryInput *)&other);
  if ( v41.pn.pi_ )
  {
    if ( !_InterlockedSub(&v41.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41.pn.pi_->_vptr$sp_counted_base + 2))(v41.pn.pi_);
      if ( !_InterlockedSub(&v41.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41.pn.pi_->_vptr$sp_counted_base + 3))(v41.pn.pi_);
    }
  }
  if ( v21 != G3D::GImage::Format::PNG )
  {
    G3D::GImage::stripAlpha(&other, &v43);
    G3D::GImage::operator=(&v43, &other);
    G3D::GImage::~GImage(&other);
  }
  if ( v43.m_width <= 0 || v43.m_height <= 0 )
  {
    G3D::GImage::resize(&v43, 1, 1, 3, 1);
  }
  else
  {
    G3D::GImage::bilinearStretchBlt(&other, &v43, a5, newheight);
    G3D::GImage::operator=(&v43, &other);
    G3D::GImage::~GImage(&other);
  }
  G3D::GImage::encode(&v43, v21, (G3D::BinaryOutput *)v52);
  memset(&other, 0, 24);
  base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::noline>(
    input,
    v54 + (__int64)v55,
    (std::string *)&other,
    v27);
  RBX::StandardOut::print(
    MESSAGE_INFO,
    "ThumbnailGenerator::clickTexture() success",
    RBX::StudioGameStateType::NumStudioGameStateTypes);
  v28 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
  std::vector<RBX::Reflection::Variant>::vector(v28, 2u);
  boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v41, v28);
  v29 = *(_QWORD *)v41.px;
  *(_QWORD *)v29 = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    xmmword_29F1EE8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v34 = *(_QWORD *)(v29 + 8);
  if ( (__int128 *)v34 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v29 + 16), (int)&other, v30, v31, v32, v33);
  }
  else
  {
    if ( v34 )
    {
      (*(void (__fastcall **)(__int64))(v34 + 16))(v29 + 16);
      *(_QWORD *)(v29 + 8) = 0;
    }
    std::string::basic_string(v29 + 16, &other);
    *(_QWORD *)(v29 + 8) = &xmmword_29F1EE8;
  }
  RBX::ContentProvider::getRequestedUrls(v20);
  v35 = *(_QWORD *)v41.px;
  v36 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  v37 = v50;
  *(_QWORD *)(v35 + 112) = v36;
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v35 + 120),
    &rhs);
  pi = rhs.pn.pi_;
  if ( rhs.pn.pi_ )
  {
    if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  *v37 = v41;
  if ( ((__int64)other._vptr$GImage & 1) != 0 )
    operator delete(*(void **)&other.m_channels);
  G3D::GImage::~GImage(&v43);
  G3D::BinaryOutput::~BinaryOutput((G3D::BinaryOutput *)v52);
  return v37;
}


// Address: 0xe46bd0 | Name: _ZN18ThumbnailGenerator22addProfilingCheckpointENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEl
void __fastcall ThumbnailGenerator::addProfilingCheckpoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  void *v5; // rdi
  _BYTE v6[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v8[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v9; // [rsp+28h] [rbp-20h]

  if ( stru_29D57F0.value )
  {
    v3 = *(_QWORD *)(a1 + 136);
    if ( v3 )
    {
      if ( a3 )
      {
        std::string::basic_string(v8, a2);
        RBX::RCCJobProfilingInfo::addProfilingCheckpoint(v3, (std::string *)v8, a3);
        if ( (v8[0] & 1) == 0 )
          return;
        v5 = v9;
      }
      else
      {
        std::string::basic_string(v6, a2);
        RBX::RCCJobProfilingInfo::addProfilingCheckpoint(v3, (std::string *)v6, 0);
        if ( (v6[0] & 1) == 0 )
          return;
        v5 = ptr;
      }
      operator delete(v5);
    }
  }
}


// Address: 0xe46c80 | Name: _ZN18ThumbnailGenerator18getThumbnailModuleENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
struct _Unwind_Exception *__fastcall ThumbnailGenerator::getThumbnailModule(int a1, __int64 a2, __int64 a3)
{
  boost::filesystem::path *v4; // rax
  boost::filesystem::path *v5; // rax
  boost::filesystem::path *v6; // rax
  boost::filesystem::path *v7; // rax
  const char *v8; // rbp
  const char *v9; // rdx
  boost::shared_ptr<RBX::ModuleScript> v10; // rax
  RBX::ModuleScript *v11; // rbx
  const char *v13; // rsi
  struct _Unwind_Exception *v14; // [rsp+0h] [rbp-3C8h]
  void *v15[2]; // [rsp+8h] [rbp-3C0h] BYREF
  void *v16; // [rsp+18h] [rbp-3B0h]
  char v17; // [rsp+20h] [rbp-3A8h] BYREF
  char v18[11]; // [rsp+21h] [rbp-3A7h] BYREF
  int v19; // [rsp+2Ch] [rbp-39Ch]
  void *v20; // [rsp+30h] [rbp-398h]
  char v21; // [rsp+40h] [rbp-388h] BYREF
  _BYTE v22[23]; // [rsp+41h] [rbp-387h] BYREF
  char v23; // [rsp+58h] [rbp-370h] BYREF
  char filename[15]; // [rsp+59h] [rbp-36Fh] BYREF
  void *v25; // [rsp+68h] [rbp-360h]
  RBX::ModuleScript *v26[2]; // [rsp+70h] [rbp-358h] BYREF
  void *v27; // [rsp+80h] [rbp-348h]
  __int128 v28; // [rsp+90h] [rbp-338h] BYREF
  void *v29; // [rsp+A0h] [rbp-328h]
  _BYTE v30[16]; // [rsp+B0h] [rbp-318h] BYREF
  void *v31; // [rsp+C0h] [rbp-308h]
  char v32; // [rsp+C8h] [rbp-300h]
  void *v33; // [rsp+D8h] [rbp-2F0h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v34; // [rsp+E0h] [rbp-2E8h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v35; // [rsp+E8h] [rbp-2E0h] BYREF
  _BYTE v36[16]; // [rsp+F0h] [rbp-2D8h] BYREF
  void *v37; // [rsp+100h] [rbp-2C8h]
  _BYTE v38[16]; // [rsp+108h] [rbp-2C0h] BYREF
  void *v39; // [rsp+118h] [rbp-2B0h]
  __int128 v40; // [rsp+120h] [rbp-2A8h] BYREF
  void *v41; // [rsp+130h] [rbp-298h] BYREF
  _QWORD v42[8]; // [rsp+138h] [rbp-290h] BYREF
  __int128 v43; // [rsp+178h] [rbp-250h]
  void *v44[2]; // [rsp+188h] [rbp-240h]
  int v45; // [rsp+198h] [rbp-230h]
  _QWORD v46[18]; // [rsp+1A0h] [rbp-228h] BYREF
  int v47; // [rsp+230h] [rbp-198h]
  __int128 v48; // [rsp+240h] [rbp-188h] BYREF
  void *ptr[15]; // [rsp+250h] [rbp-178h] BYREF
  FILE *v50; // [rsp+2C8h] [rbp-100h]
  int v51; // [rsp+2E8h] [rbp-E0h]
  _QWORD v52[18]; // [rsp+2F8h] [rbp-D0h] BYREF
  int v53; // [rsp+388h] [rbp-40h]
  unsigned __int64 v54; // [rsp+390h] [rbp-38h]

  v54 = __readfsqword(0x28u);
  if ( !LuaVM::canCompileScripts() )
    RBX::throw_runtime_error("This method is not available");
  RBX::FileSystem::getUserDirectory((RBX::FileSystem *)v26, 0, RBX::FileSystemDir::DirExe, 0);
  v22[16] = 0;
  *(_WORD *)&v22[17] = 0;
  *(_DWORD *)&v22[19] = 0;
  v21 = 30;
  strcpy(v22, "internalscripts");
  std::string::basic_string(&v48, v26);
  v4 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v48, (const boost::filesystem::path *)&v21);
  std::string::basic_string(v15, v4);
  if ( (v48 & 1) != 0 )
    operator delete(ptr[0]);
  v19 = 0;
  v20 = 0;
  v17 = 20;
  strcpy(v18, "thumbnails");
  std::string::basic_string(&v48, v15);
  v5 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v48, (const boost::filesystem::path *)&v17);
  std::string::basic_string(v30, v5);
  if ( (v48 & 1) != 0 )
    operator delete(ptr[0]);
  *((_QWORD *)&v28 + 1) = 0;
  v29 = 0;
  LOBYTE(v28) = 14;
  strcpy((char *)&v28 + 1, "modules");
  std::string::basic_string(&v48, v30);
  v6 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v48, (const boost::filesystem::path *)&v28);
  std::string::basic_string(&v40, v6);
  if ( (v48 & 1) != 0 )
    operator delete(ptr[0]);
  std::operator+<char>((__int64)v36, (unsigned __int8 *)a3, ".lua");
  std::string::basic_string(v38, v36);
  std::string::basic_string(&v48, &v40);
  v7 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v48, (const boost::filesystem::path *)v38);
  std::string::basic_string(&v23, v7);
  if ( (v48 & 1) != 0 )
  {
    operator delete(ptr[0]);
    if ( (v38[0] & 1) == 0 )
    {
LABEL_10:
      if ( (v36[0] & 1) == 0 )
        goto LABEL_11;
      goto LABEL_28;
    }
  }
  else if ( (v38[0] & 1) == 0 )
  {
    goto LABEL_10;
  }
  operator delete(v39);
  if ( (v36[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v40 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v37);
  if ( (v40 & 1) == 0 )
  {
LABEL_12:
    if ( (v28 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v41);
  if ( (v28 & 1) == 0 )
  {
LABEL_13:
    if ( (v30[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v29);
  if ( (v30[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v17 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v31);
  if ( (v17 & 1) == 0 )
  {
LABEL_15:
    if ( ((__int64)v15[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v20);
  if ( ((__int64)v15[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v21 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v16);
  if ( (v21 & 1) == 0 )
  {
LABEL_17:
    if ( ((__int64)v26[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_18;
  }
LABEL_34:
  operator delete(*(void **)&v22[15]);
  if ( ((__int64)v26[0] & 1) != 0 )
LABEL_18:
    operator delete(v27);
LABEL_19:
  if ( !byte_284A230 )
  {
    v8 = filename;
    if ( (v23 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
  v8 = filename;
  v9 = filename;
  if ( (v23 & 1) != 0 )
    v9 = (const char *)v25;
  FLog::FastLogFormatted(byte_284A230, "Loading thumbnail module script file %s", v9);
  if ( (v23 & 1) != 0 )
LABEL_23:
    v8 = (const char *)v25;
LABEL_24:
  v52[0] = &off_28791A0;
  v48 = (unsigned __int64)&off_2879178;
  std::ios_base::init((std::ios_base *)v52, ptr);
  v52[17] = 0;
  v53 = -1;
  *(_QWORD *)&v48 = &off_2879100;
  v52[0] = off_2879128;
  std::filebuf::basic_filebuf((std::filebuf *)ptr);
  if ( v50 || (v50 = fopen(v8, "r")) == 0 )
    std::ios_base::clear(
      (std::ios_base *)((char *)&ptr[-2] + *(_QWORD *)(v48 - 24)),
      *(_DWORD *)((char *)&ptr[2] + *(_QWORD *)(v48 - 24)) | 4);
  else
    v51 = 8;
  if ( (*((_BYTE *)&ptr[2] + *(_QWORD *)(v48 - 24)) & 5) != 0 )
  {
    if ( (*(_BYTE *)a3 & 1) != 0 )
      v13 = *(const char **)(a3 + 16);
    else
      v13 = (const char *)(a3 + 1);
    RBX::throw_runtime_error("Module with name %s does not exist", v13);
  }
  v41 = &off_28751D8;
  v46[0] = &off_2875320;
  v40 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v46, v42);
  v46[17] = 0;
  v47 = -1;
  *(_QWORD *)&v40 = &off_28751B0;
  v46[0] = off_2875200;
  v41 = &off_28751D8;
  std::streambuf::basic_streambuf(v42);
  v42[0] = &off_28753A8;
  *(_OWORD *)v44 = 0;
  v43 = 0;
  v45 = 24;
  std::ostream::operator<<(&v41, ptr);
  v10 = RBX::Creatable<RBX::Instance>::create<RBX::ModuleScript>();
  (*(void (__fastcall **)(RBX::ModuleScript *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v26[0] + 112LL))(
    v26[0],
    a3,
    v10.pn.pi_);
  v11 = v26[0];
  *((_BYTE *)v26[0] + 464) = 1;
  std::stringbuf::str((__int64)v15, (__int64)v42);
  RBX::ProtectedString::fromTrustedSource((RBX::ProtectedString *)v30, (std::string *)v15, a1, v15[0]);
  RBX::ModuleScript::setSource(v11, (const RBX::ProtectedString *)v30);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v35);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v34);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v33);
    if ( (v30[0] & 1) == 0 )
    {
LABEL_43:
      if ( ((__int64)v15[0] & 1) == 0 )
        goto LABEL_45;
      goto LABEL_44;
    }
  }
  else if ( (v30[0] & 1) == 0 )
  {
    goto LABEL_43;
  }
  operator delete(v31);
  if ( ((__int64)v15[0] & 1) != 0 )
LABEL_44:
    operator delete(v16);
LABEL_45:
  *(_OWORD *)&v14->exception_class = *(_OWORD *)v26;
  *(_QWORD *)&v40 = &off_28751B0;
  v46[0] = off_2875200;
  v41 = &off_28751D8;
  v42[0] = &off_28753A8;
  if ( (v43 & 1) != 0 )
    operator delete(v44[0]);
  std::streambuf::~streambuf(v42);
  std::iostream::~iostream(&v40, off_2875218);
  std::ios::~ios(v46);
  *(_QWORD *)&v48 = &off_2879100;
  v52[0] = off_2879128;
  std::filebuf::~filebuf((std::filebuf *)ptr);
  std::istream::~istream(&v48, off_2879148);
  std::ios::~ios(v52);
  if ( (v23 & 1) != 0 )
    operator delete(v25);
  return v14;
}


// Address: 0xe47800 | Name: _ZN18ThumbnailGeneratorC2Ev
void __fastcall ThumbnailGenerator::ThumbnailGenerator(ThumbnailGenerator *this)
{
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_287C998;
  this->descriptor = Class_getDescriptorPtr(0);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))off_287C350;
  *(_OWORD *)&this->graphicsMode = 0;
  HIDWORD(this->profilingInfo.pn.pi_) = 0;
}


// Address: 0xe47870 | Name: _ZN18ThumbnailGeneratorD2Ev
void __fastcall ThumbnailGenerator::~ThumbnailGenerator(ThumbnailGenerator *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$EventSource = (int (**)(void))off_287C350;
  pi = this->profilingInfo.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0xe478d0 | Name: _ZN18ThumbnailGeneratorD0Ev
void __fastcall ThumbnailGenerator::~ThumbnailGenerator(ThumbnailGenerator *this)
{
  boost::detail::sp_counted_base *pi; // r14

  this->_vptr$EventSource = (int (**)(void))off_287C350;
  pi = this->profilingInfo.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0xe47930 | Name: _ZN18ThumbnailGenerator15configureCachesEv
void __fastcall ThumbnailGenerator::configureCaches(ThumbnailGenerator *this)
{
  ThumbnailGenerator *v1; // r14
  RBX::Instance *parent; // rax
  ThumbnailGenerator *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v6; // rax
  RBX::Instance *v7; // rax
  ThumbnailGenerator *v8; // rbx
  const RBX::Reflection::ClassDescriptor *v9; // r15
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::MeshContentProvider *v11; // rax
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::SolidModelContentProvider *v15; // rax

  if ( this )
  {
    v1 = this;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (ThumbnailGenerator *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v3);
      if ( v6 )
        RBX::ContentProvider::setCacheSize(v6, 0x7FFFFFFF);
    }
    v7 = this->parent;
    if ( v7 )
    {
      do
      {
        v8 = (ThumbnailGenerator *)v7;
        v7 = v7->parent;
      }
      while ( v7 );
    }
    else
    {
      v8 = this;
    }
    v9 = v8->descriptor;
    v10 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                             + 364) )
    {
      v11 = RBX::ServiceProvider::create<RBX::MeshContentProvider>((const RBX::ServiceProvider *)v8);
      if ( v11 )
        RBX::CacheableContentProvider::setCacheSize(v11, 0x7FFFFFFF);
    }
    for ( i = this->parent; i; i = i->parent )
      v1 = (ThumbnailGenerator *)i;
    v13 = v1->descriptor;
    v14 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v13 + 363) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                              + 364) )
    {
      v15 = RBX::ServiceProvider::create<RBX::SolidModelContentProvider>((const RBX::ServiceProvider *)v1);
      if ( v15 )
        RBX::CacheableContentProvider::setCacheSize(v15, 0x7FFFFFFF);
    }
  }
}


// Address: 0xe47a70 | Name: _ZN18ThumbnailGenerator13clickInternalE22ThumbnailRenderOptions
_OWORD *__fastcall ThumbnailGenerator::clickInternal(_OWORD *a1, ThumbnailGenerator *a2, __int64 a3)
{
  RBX::Instance *parent; // rax
  ThumbnailGenerator *v6; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v9; // r14
  __m128i v10; // xmm0
  bool value; // bl
  boost::thread *v12; // r12
  boost::detail::thread_data_base *v13; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v15; // rax
  volatile signed __int32 *v16; // r13
  volatile signed __int32 *v17; // rdi
  boost::thread *v18; // rbx
  volatile signed __int32 *v19; // rbp
  boost::detail::thread_data_base *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbp
  __int64 v22; // rax
  volatile signed __int32 *v23; // r13
  volatile signed __int32 *v24; // rdi
  boost::thread *px; // rax
  std::vector<RBX::Reflection::Variant> *v26; // rbp
  __int64 v27; // rbx
  int v28; // edx
  void *v29; // rcx
  size_t v30; // r8
  const void *v31; // r9
  __int64 v32; // rax
  void *exception; // rbp
  __int64 v34; // rbx
  boost::detail::sp_counted_base *v35; // rbx
  const boost::system::error_category *v37; // rbx
  const boost::system::error_category *v38; // rbx
  boost::detail::shared_count v39; // [rsp+8h] [rbp-1B0h] BYREF
  int v40; // [rsp+18h] [rbp-1A0h]
  const boost::system::error_category *v41; // [rsp+20h] [rbp-198h]
  __int128 v42; // [rsp+28h] [rbp-190h]
  void *v43; // [rsp+38h] [rbp-180h]
  __int128 v44; // [rsp+40h] [rbp-178h] BYREF
  void *v45; // [rsp+50h] [rbp-168h]
  __int128 v46; // [rsp+60h] [rbp-158h] BYREF
  void *v47; // [rsp+70h] [rbp-148h]
  RBX::CEvent v48; // [rsp+80h] [rbp-138h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > __v; // [rsp+110h] [rbp-A8h] BYREF
  void *ptr; // [rsp+128h] [rbp-90h]
  __m128i v51; // [rsp+130h] [rbp-88h]
  __m128i v52; // [rsp+140h] [rbp-78h]
  int v53; // [rsp+150h] [rbp-68h]
  char v54; // [rsp+154h] [rbp-64h]
  __int64 v55; // [rsp+158h] [rbp-60h]
  int v56; // [rsp+160h] [rbp-58h]
  __int128 *v57; // [rsp+168h] [rbp-50h]
  __int128 *v58; // [rsp+170h] [rbp-48h]
  RBX::CEvent *v59; // [rsp+178h] [rbp-40h]
  unsigned __int64 v60; // [rsp+180h] [rbp-38h]

  v60 = __readfsqword(0x28u);
  _InterlockedAdd(&ThumbnailGenerator::totalCount.__a_, 1u);
  v46 = 0;
  v47 = 0;
  if ( !a2 )
    goto LABEL_7;
  parent = a2->parent;
  if ( parent )
  {
    do
    {
      v6 = (ThumbnailGenerator *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v6 = a2;
  }
  descriptor = v6->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v9 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v6);
  else
LABEL_7:
    v9 = 0;
  ThumbnailGenerator::configureCaches(a2);
  v44 = 0;
  v45 = 0;
  RBX::CEvent::CEvent(&v48, 1);
  __v.px = a2;
  std::string::basic_string(&__v.pn, a3);
  v53 = *(_DWORD *)(a3 + 56);
  v10 = _mm_loadu_si128((const __m128i *)(a3 + 24));
  v52 = _mm_loadu_si128((const __m128i *)(a3 + 40));
  v51 = v10;
  v54 = 0;
  if ( *(_BYTE *)(a3 + 60) )
  {
    v56 = *(_DWORD *)(a3 + 72);
    v55 = *(_QWORD *)(a3 + 64);
    v54 = 1;
  }
  v57 = &v46;
  v58 = &v44;
  v59 = &v48;
  if ( boost::thread_detail::enter_once_region(&gThumbRenderThreadInit) )
  {
    value = stru_29F1B40.value;
    v12 = (boost::thread *)operator new(0x10u);
    if ( value )
    {
      v13 = (boost::detail::thread_data_base *)operator new(0x1A8u);
      boost::detail::thread_data_base::thread_data_base(v13);
      *(_QWORD *)v13 = &off_287C778;
      *((_QWORD *)v13 + 52) = thumbRenderWorker;
      v12->thread_info.px = v13;
      v12->thread_info.pn.pi_ = 0;
      boost::detail::shared_count::shared_count<boost::detail::thread_data<void (*)(void)>>(&v39, v13);
      pi = v12->thread_info.pn.pi_;
      v12->thread_info.pn = v39;
      v39.pi_ = pi;
      if ( pi )
      {
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v15 = *((_QWORD *)v13 + 2);
      if ( !v15 || !*(_DWORD *)(v15 + 8) )
      {
        v16 = (volatile signed __int32 *)v12->thread_info.pn.pi_;
        if ( v16 )
          _InterlockedAdd(v16 + 2, 1u);
        *((_QWORD *)v13 + 1) = v13;
        v17 = (volatile signed __int32 *)*((_QWORD *)v13 + 2);
        if ( v16 != v17 )
        {
          if ( v16 )
          {
            _InterlockedAdd(v16 + 3, 1u);
            v17 = (volatile signed __int32 *)*((_QWORD *)v13 + 2);
          }
          if ( v17 && !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          *((_QWORD *)v13 + 2) = v16;
        }
        if ( v16 )
        {
          if ( !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
      }
      if ( !boost::thread::start_thread_noexcept(v12) )
      {
        v37 = boost::system::system_category();
        std::runtime_error::runtime_error((std::runtime_error *)&v39, "boost::thread_resource_error");
        v40 = 11;
        v41 = v37;
        v42 = 0;
        v43 = 0;
        v39.pi_ = (boost::detail::sp_counted_base *)off_2876218;
        boost::throw_exception<boost::thread_resource_error>((const boost::thread_resource_error *)&v39);
      }
      v18 = gThumbRenderThread.__ptr_.__value_;
      gThumbRenderThread.__ptr_.__value_ = v12;
      if ( v18 )
      {
        boost::thread::detach(v18);
        v19 = (volatile signed __int32 *)v18->thread_info.pn.pi_;
        if ( v19 )
        {
          if ( !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
        operator delete(v18);
      }
    }
    else
    {
      v20 = (boost::detail::thread_data_base *)operator new(0x1A8u);
      boost::detail::thread_data_base::thread_data_base(v20);
      *(_QWORD *)v20 = &off_287C778;
      *((_QWORD *)v20 + 52) = thumbRenderWorker;
      v12->thread_info.px = v20;
      v12->thread_info.pn.pi_ = 0;
      boost::detail::shared_count::shared_count<boost::detail::thread_data<void (*)(void)>>(&v39, v20);
      v21 = v12->thread_info.pn.pi_;
      v12->thread_info.pn = v39;
      v39.pi_ = v21;
      if ( v21 )
      {
        if ( !_InterlockedSub(&v21->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
          if ( !_InterlockedSub(&v21->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
        }
      }
      v22 = *((_QWORD *)v20 + 2);
      if ( !v22 || !*(_DWORD *)(v22 + 8) )
      {
        v23 = (volatile signed __int32 *)v12->thread_info.pn.pi_;
        if ( v23 )
          _InterlockedAdd(v23 + 2, 1u);
        *((_QWORD *)v20 + 1) = v20;
        v24 = (volatile signed __int32 *)*((_QWORD *)v20 + 2);
        if ( v23 != v24 )
        {
          if ( v23 )
          {
            _InterlockedAdd(v23 + 3, 1u);
            v24 = (volatile signed __int32 *)*((_QWORD *)v20 + 2);
          }
          if ( v24 && !_InterlockedSub(v24 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
          *((_QWORD *)v20 + 2) = v23;
        }
        if ( v23 )
        {
          if ( !_InterlockedSub(v23 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
            if ( !_InterlockedSub(v23 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
          }
        }
      }
      if ( !boost::thread::start_thread_noexcept(v12) )
      {
        v38 = boost::system::system_category();
        std::runtime_error::runtime_error((std::runtime_error *)&v39, "boost::thread_resource_error");
        v40 = 11;
        v41 = v38;
        v42 = 0;
        v43 = 0;
        v39.pi_ = (boost::detail::sp_counted_base *)off_2876218;
        boost::throw_exception<boost::thread_resource_error>((const boost::thread_resource_error *)&v39);
      }
      px = gThumbRenderThreadDeprecated.px;
      gThumbRenderThreadDeprecated.px = v12;
      v39.pi_ = (boost::detail::sp_counted_base *)px;
      boost::scoped_ptr<boost::thread>::~scoped_ptr((boost::scoped_ptr<boost::thread> *)&v39);
    }
    boost::thread_detail::commit_once_region(&gThumbRenderThreadInit);
  }
  while ( _InterlockedCompareExchange(&gThumbRenderQueue.m.sl.v, 1, 0) )
    ;
  std::deque<ThumbnailRenderRequest>::push_back(&gThumbRenderQueue.queue.c, &__v);
  _InterlockedCompareExchange(&gThumbRenderQueue.m.sl.v, 0, 1);
  RBX::CEvent::Set(&gThumbRenderQueueNotEmpty);
  RBX::CEvent::Wait(&v48);
  if ( (v44 & 1) != 0 )
  {
    if ( !*((_QWORD *)&v44 + 1) )
      goto LABEL_64;
LABEL_76:
    exception = __cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, &v44);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( (unsigned __int64)(unsigned __int8)v44 >> 1 )
    goto LABEL_76;
LABEL_64:
  if ( v54 )
    v54 = 0;
  if ( ((__int64)__v.pn.pi_ & 1) != 0 )
    operator delete(ptr);
  RBX::CEvent::~CEvent(&v48);
  if ( (v44 & 1) != 0 )
    operator delete(v45);
  v26 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
  std::vector<RBX::Reflection::Variant>::vector(v26, 2u);
  boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(
    (boost::shared_ptr<RBX::Reflection::Tuple> *)&v48,
    v26);
  v27 = **(_QWORD **)&v48.manualReset;
  *(_QWORD *)v27 = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    xmmword_29F1EE8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v32 = *(_QWORD *)(v27 + 8);
  if ( (__int128 *)v32 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v27 + 16), (int)&v46, v28, v29, v30, v31);
  }
  else
  {
    if ( v32 )
    {
      (*(void (__fastcall **)(__int64))(v32 + 16))(v27 + 16);
      *(_QWORD *)(v27 + 8) = 0;
    }
    std::string::basic_string(v27 + 16, &v46);
    *(_QWORD *)(v27 + 8) = &xmmword_29F1EE8;
  }
  RBX::ContentProvider::getRequestedUrls(v9);
  v34 = **(_QWORD **)&v48.manualReset;
  *(_QWORD *)(v34 + 112) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
    (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v34 + 120),
    &__v);
  v35 = __v.pn.pi_;
  if ( __v.pn.pi_ )
  {
    if ( !_InterlockedSub(&__v.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  *a1 = *(_OWORD *)&v48.manualReset;
  if ( (v46 & 1) != 0 )
    operator delete(v47);
  return a1;
}


// Address: 0xe48580 | Name: _ZN18ThumbnailGenerator11exportSceneEPN3RBX8ViewBaseEiibRKNS0_7ExtentsEPNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall ThumbnailGenerator::exportScene(
        ThumbnailGenerator *this,
        RBX::ViewBase *view,
        unsigned int width,
        unsigned int height,
        bool crop,
        RBX::Extents *focusOnExtents,
        std::string *outStr)
{
  RBX::Instance *parent; // rax
  ThumbnailGenerator *v12; // rbp
  RBX::Instance **p_parent; // r13
  RBX::Workspace *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v17; // r12
  RBX::DataModel *p_combinedSignal; // rsi
  volatile signed __int32 *v19; // rbp
  volatile signed __int32 *v20; // rbp
  unsigned int v21; // [rsp+4h] [rbp-D4h]
  unsigned int v22; // [rsp+8h] [rbp-D0h]
  bool v23; // [rsp+Ch] [rbp-CCh]
  char v24; // [rsp+10h] [rbp-C8h] BYREF
  char v25[15]; // [rsp+11h] [rbp-C7h] BYREF
  void *v26; // [rsp+20h] [rbp-B8h]
  void *v27[4]; // [rsp+30h] [rbp-A8h] BYREF
  char v28; // [rsp+50h] [rbp-88h] BYREF
  __int64 v29; // [rsp+51h] [rbp-87h]
  _BYTE v30[7]; // [rsp+59h] [rbp-7Fh]
  void *ptr; // [rsp+60h] [rbp-78h]
  RBX::Extents *extents; // [rsp+70h] [rbp-68h]
  __int64 v33; // [rsp+78h] [rbp-60h] BYREF
  __int128 v34; // [rsp+80h] [rbp-58h] BYREF
  __int64 v35; // [rsp+98h] [rbp-40h] BYREF
  volatile signed __int32 *v36; // [rsp+A0h] [rbp-38h]

  extents = focusOnExtents;
  *(_DWORD *)&v30[3] = 0;
  ptr = 0;
  v28 = 22;
  v29 = 0x635374726F707845LL;
  *(_DWORD *)v30 = (_DWORD)&unk_656E65;
  ThumbnailGenerator::addProfilingCheckpoint((__int64)this, (__int64)&v28, 0);
  if ( (v28 & 1) != 0 )
    operator delete(ptr);
  v23 = crop;
  v22 = height;
  v21 = width;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v12 = (ThumbnailGenerator *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v12 = this;
    }
    p_parent = &this->parent;
    descriptor = v12->descriptor;
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v12)->px;
  }
  else
  {
    p_parent = (RBX::Instance **)(&inputbuff + 56);
    px = 0;
  }
  v17 = RBX::Workspace::setImageServerView(px, 0, extents);
  p_combinedSignal = (RBX::DataModel *)&(*p_parent)[-2].combinedSignal;
  if ( !*p_parent )
    p_combinedSignal = 0;
  v33 = 0;
  RBX::shared_from<RBX::DataModel>(&v35, p_combinedSignal);
  (*((void (__fastcall **)(RBX::ViewBase *, __int64 *))view->_vptr$ViewBase + 3))(view, &v35);
  v19 = v36;
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( stru_29F19D8.value )
    (*((void (__fastcall **)(RBX::ViewBase *, _QWORD, _QWORD))view->_vptr$ViewBase + 17))(view, v21, v22);
  (*((void (__fastcall **)(RBX::ViewBase *, _QWORD, _QWORD, __int64, std::string *, bool, RBX::Extents *, bool, __int64 *))view->_vptr$ViewBase
   + 25))(
    view,
    0,
    0,
    1,
    outStr,
    v23,
    extents,
    v17,
    &v33);
  v34 = 0;
  (*((void (__fastcall **)(RBX::ViewBase *, __int128 *))view->_vptr$ViewBase + 3))(view, &v34);
  v20 = (volatile signed __int32 *)*((_QWORD *)&v34 + 1);
  if ( *((_QWORD *)&v34 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v34 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  (*((void (__fastcall **)(RBX::ViewBase *))view->_vptr$ViewBase + 18))(view);
  if ( v33 )
  {
    BYTE1(v27[2]) = 0;
    WORD1(v27[2]) = 0;
    HIDWORD(v27[2]) = 0;
    strcpy((char *)v27, " SceneGraphLoade");
    ThumbnailGenerator::addProfilingCheckpoint((__int64)this, (__int64)v27, v33);
    if ( ((__int64)v27[0] & 1) != 0 )
      operator delete(v27[2]);
  }
  v26 = 0;
  v24 = 26;
  strcpy(v25, "SceneExported");
  v25[14] = 0;
  ThumbnailGenerator::addProfilingCheckpoint((__int64)this, (__int64)&v24, 0);
  if ( (v24 & 1) != 0 )
    operator delete(v26);
}


// Address: 0xe48930 | Name: _ZN18ThumbnailGenerator15exportSplitObjsEPN3RBX8ViewBaseEPNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEbRKNS0_7ExtentsE
void __fastcall ThumbnailGenerator::exportSplitObjs(
        ThumbnailGenerator *this,
        RBX::ViewBase *view,
        std::string *outStr,
        bool crop,
        const RBX::Extents *focusOnExtents)
{
  _BOOL4 v6; // r14d
  ThumbnailGenerator *v8; // rbp
  RBX::Instance *parent; // rax
  ThumbnailGenerator *v10; // rbx
  RBX::Workspace *px; // r14
  RBX::Selection *v12; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v15; // rax
  ThumbnailGenerator *v16; // rbx
  const RBX::Reflection::ClassDescriptor *v17; // r15
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v20; // r15
  RBX::Reflection::ClassDescriptor *v21; // rax
  __int64 v22; // rax
  const boost::shared_ptr<RBX::Instance> *v23; // rbp
  __int64 v24; // rax
  boost::detail::sp_counted_base *pi; // rcx
  bool v26; // r14
  RBX::Instance *v27; // rax
  RBX::DataModel *p_combinedSignal; // rsi
  volatile signed __int32 *v29; // rbp
  RBX::Instance **v30; // r15
  RBX::Instance **v31; // rax
  _BYTE *v32; // r14
  int v33; // edx
  size_t v34; // r8
  const void *v35; // r9
  RBX::Instance *v36; // rbp
  _BYTE *v37; // rbx
  char *v38; // r14
  __int64 v39; // rax
  _BYTE *v40; // rax
  __int64 v41; // r14
  _BYTE *v42; // rbp
  __m128d v43; // xmm1
  __m128i v44; // xmm1
  double v45; // xmm0_8
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rax
  volatile signed __int32 *v51; // rbx
  std::string *v52; // rbx
  __int64 v53; // rax
  __int128 v54; // xmm0
  volatile signed __int32 *v55; // rbx
  __int64 v56; // r14
  __int64 v57; // rbp
  volatile signed __int32 *v58; // rbx
  void *v59; // rdi
  _BYTE v60[120]; // [rsp+0h] [rbp-238h] BYREF
  char v61; // [rsp+80h] [rbp-1B8h] BYREF
  _BYTE v62[23]; // [rsp+81h] [rbp-1B7h]
  std::string *v63; // [rsp+A0h] [rbp-198h]
  ThumbnailGenerator *v64; // [rsp+A8h] [rbp-190h]
  __int128 v65; // [rsp+B0h] [rbp-188h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-168h] BYREF
  volatile signed __int32 *v68; // [rsp+D8h] [rbp-160h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > v69; // [rsp+E0h] [rbp-158h] BYREF
  __m128i v70; // [rsp+110h] [rbp-128h] BYREF
  __int64 v71; // [rsp+120h] [rbp-118h]
  __int64 v72; // [rsp+128h] [rbp-110h]
  _BYTE v73[96]; // [rsp+130h] [rbp-108h] BYREF
  __int128 v74; // [rsp+190h] [rbp-A8h] BYREF
  void *v75[2]; // [rsp+1A0h] [rbp-98h] BYREF
  unsigned __int64 v76; // [rsp+200h] [rbp-38h]

  v6 = crop;
  *(_QWORD *)&v60[72] = view;
  v8 = this;
  v76 = __readfsqword(0x28u);
  v60[113] = 0;
  *(_WORD *)&v60[114] = 0;
  *(_DWORD *)&v60[116] = 0;
  v60[96] = 30;
  strcpy(&v60[97], "ExportSplitObjs");
  ThumbnailGenerator::addProfilingCheckpoint((__int64)this, (__int64)&v60[96], 0);
  if ( (v60[96] & 1) != 0 )
    operator delete(*(void **)&v60[112]);
  v64 = this;
  v63 = outStr;
  *(_DWORD *)&v60[12] = v6;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v10 = (ThumbnailGenerator *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v10 = this;
    }
    descriptor = v10->descriptor;
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v10)->px;
    v15 = this->parent;
    if ( v15 )
    {
      do
      {
        v16 = (ThumbnailGenerator *)v15;
        v15 = v15->parent;
      }
      while ( v15 );
    }
    else
    {
      v16 = this;
    }
    v17 = v16->descriptor;
    *(_QWORD *)&v60[80] = 0;
    v18 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                              + 364) )
      *(_QWORD *)&v60[80] = RBX::ServiceProvider::create<RBX::HttpService>((const RBX::ServiceProvider *)v16);
    for ( i = this->parent; i; i = i->parent )
      v8 = (ThumbnailGenerator *)i;
    v20 = v8->descriptor;
    v12 = 0;
    v21 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v20 + 363) - (unsigned int)*((unsigned __int16 *)v21 + 363) <= *((unsigned __int16 *)v21
                                                                                              + 364) )
      v12 = RBX::ServiceProvider::create<RBX::Selection>((const RBX::ServiceProvider *)v8);
  }
  else
  {
    *(_QWORD *)&v60[80] = 0;
    px = 0;
    v12 = 0;
  }
  memset(&v60[48], 0, 24);
  v22 = *((_QWORD *)v12 + 17);
  v23 = *(const boost::shared_ptr<RBX::Instance> **)v22;
  if ( *(_QWORD *)v22 != *(_QWORD *)(v22 + 8) )
  {
LABEL_27:
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)&v60[48],
      v23);
    while ( ++v23 != *(const boost::shared_ptr<RBX::Instance> **)(*((_QWORD *)v12 + 17) + 8LL) )
    {
      v24 = *(_QWORD *)&v60[56];
      if ( *(_QWORD *)&v60[56] == *(_QWORD *)&v60[64] )
        goto LABEL_27;
      **(_QWORD **)&v60[56] = v23->px;
      pi = v23->pn.pi_;
      *(_QWORD *)(v24 + 8) = pi;
      if ( pi )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        v24 = *(_QWORD *)&v60[56];
      }
      *(_QWORD *)&v60[56] = v24 + 16;
    }
  }
  RBX::Selection::clearSelection(v12);
  v26 = RBX::Workspace::setImageServerView(px, 0, focusOnExtents);
  v27 = v64->parent;
  p_combinedSignal = (RBX::DataModel *)&v27[-2].combinedSignal;
  if ( !v27 )
    p_combinedSignal = 0;
  RBX::shared_from<RBX::DataModel>(&v67, p_combinedSignal);
  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)&v60[72] + 24LL))(*(_QWORD *)&v60[72], &v67);
  v29 = v68;
  if ( v68 )
  {
    if ( !_InterlockedSub(v68 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  v69.current_ = 0;
  *(_OWORD *)&v69.bucket_count_ = 0x10u;
  v69.mlf_ = 1.0;
  *(_OWORD *)&v69.max_load_ = 0;
  v30 = *(RBX::Instance ***)&v60[48];
  v31 = *(RBX::Instance ***)&v60[56];
  if ( *(_QWORD *)&v60[48] != *(_QWORD *)&v60[56] )
  {
    *(_QWORD *)&v60[88] = v26;
    v32 = &v60[16];
    *(_DWORD *)&v60[12] = v60[12];
    v70 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    while ( 1 )
    {
      v36 = *v30;
      if ( *v30 )
        break;
LABEL_51:
      v30 += 2;
      if ( v30 == v31 )
        goto LABEL_52;
    }
    RBX::Selection::clearSelection(v12);
    RBX::Selection::addToSelection(v12, *v30);
    v74 = 0;
    v75[0] = 0;
    v66 = 0;
    *(_QWORD *)&v60[16] = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)&v60[24] = 2139095039;
    *(_QWORD *)&v60[28] = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)&v60[36] = -8388609;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int128 *, _QWORD, _BYTE *, _QWORD, __int64 *))(**(_QWORD **)&v60[72] + 200LL))(
      *(_QWORD *)&v60[72],
      1,
      0,
      1,
      &v74,
      *(unsigned int *)&v60[12],
      v32,
      *(_QWORD *)&v60[88],
      &v66);
    std::string::basic_string(v32, v36->name.h.h);
    v37 = v32;
    v38 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v69,
                    v32);
    *((_QWORD *)v38 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
    if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
    {
      xmmword_29F1EE8 = (__int128)_mm_load_si128(&v70);
      qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
      __cxa_guard_release(&byte_29F1F00);
    }
    v39 = *((_QWORD *)v38 + 4);
    if ( (__int128 *)v39 == &xmmword_29F1EE8 )
    {
      std::string::operator=((soap *)(v38 + 40), (int)&v74, v33, &xmmword_29F1EE8, v34, v35);
      if ( (v60[16] & 1) == 0 )
      {
LABEL_48:
        v32 = v37;
        if ( (v74 & 1) != 0 )
          operator delete(v75[0]);
        v31 = *(RBX::Instance ***)&v60[56];
        goto LABEL_51;
      }
    }
    else
    {
      if ( v39 )
      {
        (*(void (__fastcall **)(char *))(v39 + 16))(v38 + 40);
        *((_QWORD *)v38 + 4) = 0;
      }
      std::string::basic_string(v38 + 40, &v74);
      *((_QWORD *)v38 + 4) = &xmmword_29F1EE8;
      if ( (v60[16] & 1) == 0 )
        goto LABEL_48;
    }
    operator delete(*(void **)&v60[32]);
    goto LABEL_48;
  }
LABEL_52:
  v40 = operator new(0x30u);
  v41 = (__int64)v64;
  v42 = v40;
  v43 = (__m128d)_mm_unpacklo_ps((__m128)v69.size_, (__m128)xmmword_3E4930);
  *v40 = 0;
  v44 = (__m128i)_mm_sub_pd(v43, *(__m128d *)(&errorFunction.functor.data + 8));
  *(float *)&v60[88] = v69.mlf_;
  v45 = floor((*(double *)_mm_shuffle_epi32(v44, 78).m128i_i64 + *(double *)v44.m128i_i64) / v69.mlf_) + 1.0;
  v46 = (unsigned int)(int)v45;
  if ( v45 >= 9.223372036854776e18 )
    v46 = (unsigned int)(int)(v45 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v47 = -1;
  if ( v45 < 1.844674407370955e19 )
    v47 = v46;
  if ( v47 >= 5 )
  {
    v49 = (v47 - 1) | ((v47 - 1) >> 1) | (((v47 - 1) | ((v47 - 1) >> 1)) >> 2);
    v50 = v49 | (v49 >> 4) | ((v49 | (v49 >> 4)) >> 8);
    v48 = (v50 | (v50 >> 16) | ((v50 | (v50 >> 16)) >> 32)) + 1;
  }
  else
  {
    v48 = 4;
  }
  *((_QWORD *)v42 + 1) = v48;
  *((_QWORD *)v42 + 2) = 0;
  *((_DWORD *)v42 + 6) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(unsigned int *)&v60[88]));
  *((_OWORD *)v42 + 2) = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v42,
    &v69);
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&v60[16],
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v42);
  v74 = (unsigned __int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  *(__m128i *)v75 = _mm_load_si128((const __m128i *)&v60[16]);
  *(_OWORD *)&v60[16] = 0;
  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    xmmword_29F1520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  *((_QWORD *)&v74 + 1) = &xmmword_29F1520;
  v51 = *(volatile signed __int32 **)&v60[24];
  if ( *(_QWORD *)&v60[24] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v60[24] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  v71 = v74;
  v72 = 0;
  if ( *((_QWORD *)&v74 + 1) )
  {
    (**((void (__fastcall ***)(void **, _BYTE *))&v74 + 1))(v75, v73);
    v52 = v63;
    v53 = *((_QWORD *)&v74 + 1);
  }
  else
  {
    v53 = 0;
    v52 = v63;
  }
  v72 = v53;
  RBX::HttpService::encodeJSON((RBX::HttpService *)&v60[16], *(RBX::Reflection::Variant *)v60);
  if ( (*(_BYTE *)v52 & 1) != 0 )
  {
    **((_BYTE **)v52 + 2) = 0;
    *((_QWORD *)v52 + 1) = 0;
  }
  else
  {
    *(_WORD *)v52 = 0;
  }
  std::string::reserve(v52, 0);
  *((_QWORD *)v52 + 2) = *(_QWORD *)&v60[32];
  *(__m128i *)v52 = _mm_load_si128((const __m128i *)&v60[16]);
  v54 = 0;
  memset(&v60[16], 0, 24);
  if ( v72 )
  {
    (*(void (__fastcall **)(_BYTE *))(v72 + 16))(v73);
    v54 = 0;
  }
  v65 = v54;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)&v60[72] + 24LL))(*(_QWORD *)&v60[72], &v65);
  v55 = (volatile signed __int32 *)*((_QWORD *)&v65 + 1);
  if ( *((_QWORD *)&v65 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v65 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
      if ( !_InterlockedSub(v55 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v60[72] + 144LL))(*(_QWORD *)&v60[72]);
  *(_QWORD *)&v62[15] = 25600;
  v61 = 34;
  *(__m128i *)v62 = _mm_loadu_si128(&xmmword_444B16);
  ThumbnailGenerator::addProfilingCheckpoint(v41, (__int64)&v61, 0);
  if ( (v61 & 1) != 0 )
    operator delete(*(void **)&v62[15]);
  if ( *((_QWORD *)&v74 + 1) )
    (*(void (__fastcall **)(void **))(*((_QWORD *)&v74 + 1) + 16LL))(v75);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v69);
  v56 = *(_QWORD *)&v60[48];
  if ( *(_QWORD *)&v60[48] )
  {
    v57 = *(_QWORD *)&v60[56];
    if ( *(_QWORD *)&v60[56] == *(_QWORD *)&v60[48] )
    {
      v59 = *(void **)&v60[48];
    }
    else
    {
      do
      {
        v58 = *(volatile signed __int32 **)(v57 - 8);
        if ( v58 && !_InterlockedSub(v58 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
          if ( !_InterlockedSub(v58 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
        }
        v57 -= 16;
      }
      while ( v56 != v57 );
      v59 = *(void **)&v60[48];
    }
    *(_QWORD *)&v60[56] = v56;
    operator delete(v59);
  }
}


// Address: 0xe49550 | Name: _ZN18ThumbnailGenerator19shutdownThumbnailerEv
void __cdecl ThumbnailGenerator::shutdownThumbnailer()
{
  gExitNow.__a_ = 1;
  if ( stru_29F1B40.value )
  {
    if ( gThumbRenderThread.__ptr_.__value_ )
    {
      RBX::CEvent::Set(&gThumbRenderQueueNotEmpty);
      boost::thread::join(gThumbRenderThread.__ptr_.__value_);
    }
  }
  else if ( gThumbRenderThreadDeprecated.px )
  {
    RBX::CEvent::Set(&gThumbRenderQueueNotEmpty);
    boost::thread::join(gThumbRenderThreadDeprecated.px);
  }
}


// Address: 0xe495b0 | Name: _ZN18ThumbnailGenerator11renderThumbEPN3RBX8ViewBaseEPvRK22ThumbnailRenderOptionsPNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
void __fastcall ThumbnailGenerator::renderThumb(
        ThumbnailGenerator *this,
        RBX::ViewBase *view,
        void *windowHandle,
        const ThumbnailRenderOptions *renderOptions,
        std::string *strOutput)
{
  float v5; // xmm1_4
  ThumbnailGenerator *v9; // r14
  void *v10; // rax
  G3D::GImage::Format v11; // r13d
  RBX::Instance *parent; // rax
  ThumbnailGenerator *v13; // rbp
  RBX::Lighting *v14; // rbp
  const G3D::Color3 *v15; // rsi
  RBX::Instance *v16; // rax
  ThumbnailGenerator *v17; // rbp
  RBX::Lighting *v18; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v21; // rbp
  RBX::Instance *v22; // rax
  ThumbnailGenerator *v23; // rbp
  const RBX::Reflection::ClassDescriptor *v24; // rbx
  RBX::Workspace *px; // r12
  RBX::Reflection::ClassDescriptor *v26; // rax
  RBX::Instance *v27; // rax
  ThumbnailGenerator *v28; // rbp
  RBX::Lighting *v29; // rax
  const boost::shared_ptr<RBX::Instance> **v30; // rax
  const boost::shared_ptr<RBX::Instance> *v31; // r15
  const boost::shared_ptr<RBX::Instance> *v32; // r13
  const RBX::Reflection::ClassDescriptor *v33; // rbx
  RBX::Reflection::ClassDescriptor *v34; // rax
  _QWORD *v35; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v37; // rax
  const boost::shared_ptr<RBX::Instance> **v38; // rax
  const boost::shared_ptr<RBX::Instance> *v39; // rbp
  const boost::shared_ptr<RBX::Instance> *v40; // r13
  const RBX::Reflection::ClassDescriptor *v41; // rbx
  RBX::Reflection::ClassDescriptor *v42; // rax
  _QWORD *v43; // rax
  boost::detail::sp_counted_base *v44; // rcx
  char *v45; // rcx
  const ThumbnailRenderOptions *v46; // r13
  __int64 v47; // rbx
  unsigned __int64 v48; // rbp
  RBX::BloomEffect *v49; // rbp
  bool v50; // si
  bool v51; // r12
  RBX::Instance *v52; // rbx
  RBX::DataModel *p_combinedSignal; // rsi
  std::string *v54; // r15
  volatile signed __int32 *v55; // rbp
  RBX::ViewBase *v56; // rbx
  volatile signed __int32 *v57; // rbp
  base64<char,std::char_traits<char> >::noline v58; // cl
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v60; // rbx
  RBX::Reflection::ClassDescriptor *v61; // rax
  RBX::Workspace *v62; // rdi
  boost::detail::sp_counted_base *v63; // rbx
  char *v64; // r14
  char *v65; // rbp
  volatile signed __int32 *v66; // rbx
  void *v67; // rdi
  void *v68[2]; // [rsp+0h] [rbp-1C8h] BYREF
  void *v69; // [rsp+10h] [rbp-1B8h]
  int v70; // [rsp+1Ch] [rbp-1ACh]
  RBX::Instance *newParent; // [rsp+20h] [rbp-1A8h]
  boost::shared_ptr<RBX::BloomEffect> ppx; // [rsp+28h] [rbp-1A0h] BYREF
  G3D::GImage::Format v73; // [rsp+3Ch] [rbp-18Ch]
  void *v74[4]; // [rsp+40h] [rbp-188h] BYREF
  void *v75[4]; // [rsp+60h] [rbp-168h] BYREF
  __int128 v76; // [rsp+80h] [rbp-148h] BYREF
  void *ptr; // [rsp+90h] [rbp-138h]
  RBX::ViewBase *v78; // [rsp+A0h] [rbp-128h]
  __int64 v79; // [rsp+A8h] [rbp-120h] BYREF
  __int128 v80; // [rsp+B0h] [rbp-118h] BYREF
  std::string *output; // [rsp+C8h] [rbp-100h]
  const ThumbnailRenderOptions *v82; // [rsp+D0h] [rbp-F8h]
  __int64 v83; // [rsp+D8h] [rbp-F0h] BYREF
  volatile signed __int32 *v84; // [rsp+E0h] [rbp-E8h]
  G3D::GImage v85; // [rsp+E8h] [rbp-E0h] BYREF
  RBX::ColorCorrectionEffect *v86; // [rsp+108h] [rbp-C0h] BYREF
  volatile signed __int32 *v87; // [rsp+110h] [rbp-B8h]
  char *input; // [rsp+138h] [rbp-90h]
  int v89; // [rsp+140h] [rbp-88h]
  int v90; // [rsp+150h] [rbp-78h]
  RBX::CRenderSettings v91; // [rsp+160h] [rbp-68h] BYREF

  v9 = this;
  HIDWORD(v76) = 0;
  ptr = 0;
  LOBYTE(v76) = 22;
  strcpy((char *)&v76 + 1, "RenderThumb");
  ThumbnailGenerator::addProfilingCheckpoint((__int64)this, (__int64)&v76, 0);
  if ( (v76 & 1) != 0 )
    operator delete(ptr);
  LODWORD(v10) = G3D::GImage::stringToFormat(renderOptions);
  v11 = (int)v10;
  if ( !*((_BYTE *)renderOptions + 32) )
    goto LABEL_11;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v13 = (ThumbnailGenerator *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v13 = this;
  }
  Class_getDescriptorPtr(0);
  v14 = RBX::ServiceProvider::create<RBX::Lighting>((const RBX::ServiceProvider *)v13);
  v14->hasSky = 0;
  v15 = G3D::Color3::white();
  RBX::Lighting::setClearColor(v14, v15);
  if ( v11 != G3D::GImage::Format::PNG )
  {
    RBX::Lighting::setClearAlpha(v14, v5);
LABEL_11:
    v70 = 0;
    goto LABEL_12;
  }
  RBX::Lighting::setClearAlpha(v14, v5);
  LOBYTE(v10) = 1;
  v70 = (int)v10;
LABEL_12:
  output = strOutput;
  v78 = view;
  if ( stru_29F1A38.value && *((_BYTE *)renderOptions + 60) )
  {
    if ( this )
    {
      v16 = this->parent;
      if ( v16 )
      {
        do
        {
          v17 = (ThumbnailGenerator *)v16;
          v16 = v16->parent;
        }
        while ( v16 );
      }
      else
      {
        v17 = this;
      }
      descriptor = v17->descriptor;
      v18 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v18 = RBX::ServiceProvider::create<RBX::Lighting>((const RBX::ServiceProvider *)v17);
    }
    else
    {
      v18 = 0;
    }
    RBX::Creatable<RBX::Instance>::create<RBX::ColorCorrectionEffect>();
    RBX::ColorCorrectionEffect::setBrightness(v86, v5);
    RBX::ColorCorrectionEffect::setContrast(v86, v5);
    RBX::ColorCorrectionEffect::setTintColor(v86, (const RBX::Color3 *)((char *)renderOptions + 64));
    LOBYTE(v10) = RBX::Instance::setParentInternal(v86, v18, 0);
    v21 = v87;
    if ( v87 )
    {
      if ( !_InterlockedSub(v87 + 2, 1u) )
      {
        v10 = (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *, float))(*(_QWORD *)v21 + 16LL))(v21, -1.0);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          v10 = (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
  }
  if ( !this )
    sub_D9C950(v10);
  v22 = this->parent;
  if ( v22 )
  {
    do
    {
      v23 = (ThumbnailGenerator *)v22;
      v22 = v22->parent;
    }
    while ( v22 );
  }
  else
  {
    v23 = this;
  }
  v24 = v23->descriptor;
  px = 0;
  v26 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v24 + 363) - (unsigned int)*((unsigned __int16 *)v26 + 363) <= *((unsigned __int16 *)v26
                                                                                            + 364) )
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v23)->px;
  *(_OWORD *)v68 = 0;
  v69 = 0;
  v27 = this->parent;
  if ( v27 )
  {
    do
    {
      v28 = (ThumbnailGenerator *)v27;
      v27 = v27->parent;
    }
    while ( v27 );
  }
  else
  {
    v28 = this;
  }
  v73 = v11;
  Class_getDescriptorPtr(0);
  v29 = RBX::ServiceProvider::create<RBX::Lighting>((const RBX::ServiceProvider *)v28);
  v82 = renderOptions;
  newParent = v29;
  v30 = (const boost::shared_ptr<RBX::Instance> **)v29->children.object.px;
  if ( v30 )
  {
    v31 = *v30;
    v32 = v30[1];
    if ( *v30 != v32 )
    {
      do
      {
        v33 = v31->px->descriptor;
        v34 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v33 + 363) - (unsigned int)*((unsigned __int16 *)v34 + 363) <= *((unsigned __int16 *)v34
                                                                                                  + 364) )
        {
          v35 = v68[1];
          if ( v68[1] == v69 )
          {
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
              (std::vector<boost::shared_ptr<RBX::Instance>> *)v68,
              v31);
          }
          else
          {
            *(_QWORD *)v68[1] = v31->px;
            pi = v31->pn.pi_;
            v35[1] = pi;
            if ( pi )
            {
              _InterlockedAdd(&pi->use_count_, 1u);
              v35 = v68[1];
            }
            v68[1] = v35 + 2;
          }
        }
        ++v31;
      }
      while ( v32 != v31 );
    }
  }
  v37 = (*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)px + 392LL))(px);
  if ( v37 )
  {
    v38 = *(const boost::shared_ptr<RBX::Instance> ***)(v37 + 72);
    if ( v38 )
    {
      v39 = *v38;
      v40 = v38[1];
      if ( *v38 != v40 )
      {
        do
        {
          v41 = v39->px->descriptor;
          v42 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v41 + 363) - (unsigned int)*((unsigned __int16 *)v42 + 363) <= *((unsigned __int16 *)v42 + 364) )
          {
            v43 = v68[1];
            if ( v68[1] == v69 )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                (std::vector<boost::shared_ptr<RBX::Instance>> *)v68,
                v39);
            }
            else
            {
              *(_QWORD *)v68[1] = v39->px;
              v44 = v39->pn.pi_;
              v43[1] = v44;
              if ( v44 )
              {
                _InterlockedAdd(&v44->use_count_, 1u);
                v43 = v68[1];
              }
              v68[1] = v43 + 2;
            }
          }
          ++v39;
        }
        while ( v40 != v39 );
      }
    }
  }
  v45 = (char *)v68[0];
  v46 = v82;
  if ( v68[1] != v68[0] )
  {
    v47 = 0;
    v48 = 0;
    do
    {
      RBX::Instance::remove(*(RBX::Instance **)&v45[v47]);
      ++v48;
      v45 = (char *)v68[0];
      v47 += 16;
    }
    while ( v48 < ((char *)v68[1] - (char *)v68[0]) >> 4 );
  }
  v49 = (RBX::BloomEffect *)operator new(0x90u);
  RBX::BloomEffect::BloomEffect(v49);
  ppx.px = v49;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::BloomEffect,RBX::BloomEffect>(&ppx, v49, &ppx.pn);
  RBX::BloomEffect::setIntensity(ppx.px, v5);
  RBX::Instance::setParentInternal(ppx.px, newParent, 0);
  v50 = *((_BYTE *)v46 + 32) == 0;
  newParent = (RBX::Instance *)((char *)v46 + 36);
  v51 = RBX::Workspace::setImageServerView(px, v50, (const RBX::Extents *)((char *)v46 + 36));
  RBX::CRenderSettings::CRenderSettings(&v91);
  v91._vptr$CRenderSettings = (int (**)(void))&off_287C828;
  v91.eagerBulkExecution = 1;
  v91.enableFRM = 0;
  v52 = this->parent;
  G3D::GImage::GImage(&v85, *((_DWORD *)v46 + 6), *((_DWORD *)v46 + 7), 4);
  p_combinedSignal = (RBX::DataModel *)&v52[-2].combinedSignal;
  if ( !v52 )
    p_combinedSignal = 0;
  v79 = 0;
  RBX::shared_from<RBX::DataModel>(&v83, p_combinedSignal);
  v54 = output;
  (*((void (__fastcall **)(RBX::ViewBase *, __int64 *, double))v78->_vptr$ViewBase + 3))(v78, &v83, 0.0);
  v55 = v84;
  if ( v84 )
  {
    if ( !_InterlockedSub(v84 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
      if ( !_InterlockedSub(v55 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
    }
  }
  v56 = v78;
  (*((void (__fastcall **)(RBX::ViewBase *, G3D::uint8 *, _QWORD, _QWORD, _QWORD, bool, RBX::Instance *, __int64 *))v78->_vptr$ViewBase
   + 16))(
    v78,
    v85.m_byte,
    *((unsigned int *)v46 + 6),
    *((unsigned int *)v46 + 7),
    *((unsigned __int8 *)v46 + 33),
    v51,
    newParent,
    &v79);
  v80 = 0;
  (*((void (__fastcall **)(RBX::ViewBase *, __int128 *))v56->_vptr$ViewBase + 3))(v56, &v80);
  v57 = (volatile signed __int32 *)*((_QWORD *)&v80 + 1);
  if ( *((_QWORD *)&v80 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v80 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
      if ( !_InterlockedSub(v57 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
    }
  }
  (*((void (__fastcall **)(RBX::ViewBase *))v56->_vptr$ViewBase + 18))(v56);
  if ( v79 )
  {
    BYTE1(v75[2]) = 0;
    WORD1(v75[2]) = 0;
    HIDWORD(v75[2]) = 0;
    strcpy((char *)v75, " SceneGraphLoade");
    ThumbnailGenerator::addProfilingCheckpoint((__int64)this, (__int64)v75, v79);
    if ( ((__int64)v75[0] & 1) != 0 )
      operator delete(v75[2]);
  }
  BYTE1(v74[2]) = 100;
  WORD1(v74[2]) = 0;
  HIDWORD(v74[2]) = 0;
  strcpy((char *)v74, "\"ThumbnailRender");
  ThumbnailGenerator::addProfilingCheckpoint((__int64)this, (__int64)v74, 0);
  if ( ((__int64)v74[0] & 1) != 0 )
    operator delete(v74[2]);
  if ( !(_BYTE)v70 )
    G3D::GImage::convertToRGB(&v85);
  if ( v54 )
  {
    G3D::BinaryOutput::BinaryOutput((G3D::BinaryOutput *)&v86);
    G3D::BinaryOutput::setEndian((G3D::BinaryOutput *)&v86, G3D::G3DEndian::G3D_LITTLE_ENDIAN);
    G3D::GImage::encode(&v85, v73, (G3D::BinaryOutput *)&v86);
    base64<char,std::char_traits<char>>::encode<base64<char,std::char_traits<char>>::noline>(
      input,
      v89 + (__int64)v90,
      v54,
      v58);
    G3D::BinaryOutput::~BinaryOutput((G3D::BinaryOutput *)&v86);
  }
  if ( *((_BYTE *)v46 + 32) )
  {
    for ( i = this->parent; i; i = i->parent )
      v9 = (ThumbnailGenerator *)i;
    v60 = v9->descriptor;
    v61 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v60 + 363) - (unsigned int)*((unsigned __int16 *)v61 + 363) <= *((unsigned __int16 *)v61
                                                                                              + 364) )
      v62 = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v9)->px;
    else
      v62 = 0;
    RBX::Workspace::setImageServerView(v62, 0, (const RBX::Extents *)newParent);
  }
  G3D::GImage::~GImage(&v85);
  v63 = ppx.pn.pi_;
  if ( ppx.pn.pi_ )
  {
    if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
      if ( !_InterlockedSub(&v63->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
    }
  }
  v64 = (char *)v68[0];
  if ( v68[0] )
  {
    v65 = (char *)v68[1];
    if ( v68[1] == v68[0] )
    {
      v67 = v68[0];
    }
    else
    {
      do
      {
        v66 = (volatile signed __int32 *)*((_QWORD *)v65 - 1);
        if ( v66 && !_InterlockedSub(v66 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
          if ( !_InterlockedSub(v66 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
        }
        v65 -= 16;
      }
      while ( v64 != v65 );
      v67 = v68[0];
    }
    v68[1] = v64;
    operator delete(v67);
  }
}


// Address: 0xe4a0e0 | Name: _ZL17thumbRenderWorkerv
void __cdecl thumbRenderWorker()
{
  RBX::ViewBase *v0; // rbx
  const char *v1; // rbp
  void *v2; // rdx
  __int64 v3; // r15
  __int64 v4; // rax
  RBX::DataModel::scoped_write_transfer v5; // [rsp+10h] [rbp-138h] BYREF
  DummyWindow v6; // [rsp+30h] [rbp-118h] BYREF
  RBX::CRenderSettings renderSettings; // [rsp+38h] [rbp-110h] BYREF
  RBX::OSContext context; // [rsp+70h] [rbp-D8h] BYREF
  _QWORD v9[2]; // [rsp+90h] [rbp-B8h] BYREF
  RBX::Instance *v10; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v11; // [rsp+A8h] [rbp-A0h] BYREF
  void *v12; // [rsp+B8h] [rbp-90h]
  int width; // [rsp+C0h] [rbp-88h]
  int height; // [rsp+C4h] [rbp-84h]
  bool v15; // [rsp+C9h] [rbp-7Fh]
  RBX::Extents focusOnExtents; // [rsp+CCh] [rbp-7Ch] BYREF
  char v17; // [rsp+E4h] [rbp-64h]
  std::string *strOutput; // [rsp+F8h] [rbp-50h]
  __int64 v19; // [rsp+100h] [rbp-48h]
  RBX::CEvent *v20; // [rsp+108h] [rbp-40h]
  unsigned __int64 v21; // [rsp+110h] [rbp-38h]

  v21 = __readfsqword(0x28u);
  DummyWindow::DummyWindow(&v6);
  RBX::CRenderSettings::CRenderSettings(&renderSettings);
  renderSettings._vptr$CRenderSettings = (int (**)(void))&off_287C828;
  renderSettings.eagerBulkExecution = 1;
  renderSettings.enableFRM = 0;
  RBX::OSContext::OSContext(&context);
  RBX::ViewBase::InitPluginModules();
  v0 = RBX::ViewBase::CreateView(OpenGL, &context, &renderSettings);
  while ( !gExitNow.__a_ )
  {
    RBX::CEvent::Wait(&gThumbRenderQueueNotEmpty);
    v11 = 0;
    v12 = 0;
    *(_QWORD *)&focusOnExtents.low.x = 0x7F7FFFFF7F7FFFFFLL;
    focusOnExtents.low.z = 3.4028235e38;
    *(_QWORD *)&focusOnExtents.high.x = 0xFF7FFFFFFF7FFFFFLL;
    focusOnExtents.high.z = -3.4028235e38;
    v17 = 0;
    while ( rbx::safe_queue<ThumbnailRenderRequest>::pop_if_present(&gThumbRenderQueue, (ThumbnailRenderRequest *)&v10) )
    {
      RBX::DataModel::scoped_write_transfer::scoped_write_transfer(&v5, v10);
      v1 = (char *)&v11 + 1;
      if ( (v11 & 1) != 0 )
        v1 = (const char *)v12;
      if ( !strcasecmp(v1, "obj") )
      {
        ThumbnailGenerator::exportScene((ThumbnailGenerator *)v10, v0, width, height, v15, &focusOnExtents, strOutput);
      }
      else if ( !strcasecmp(v1, "splitobjs") )
      {
        ThumbnailGenerator::exportSplitObjs((ThumbnailGenerator *)v10, v0, strOutput, v15, &focusOnExtents);
      }
      else
      {
        ThumbnailGenerator::renderThumb(
          (ThumbnailGenerator *)v10,
          v0,
          v2,
          (const ThumbnailRenderOptions *)&v11,
          strOutput);
      }
      memset(v9, 0, 15);
      v3 = v19;
      if ( (*(_BYTE *)v19 & 1) != 0 )
      {
        **(_BYTE **)(v19 + 16) = 0;
        *(_QWORD *)(v3 + 8) = 0;
      }
      else
      {
        *(_WORD *)v19 = 0;
      }
      std::string::reserve(v3, 0);
      *(_BYTE *)v3 = 0;
      v4 = v9[0];
      *(_QWORD *)(v3 + 8) = *(_QWORD *)((char *)v9 + 7);
      *(_QWORD *)(v3 + 1) = v4;
      *(_QWORD *)(v3 + 16) = 0;
      RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(&v5);
      RBX::CEvent::Set(v20);
    }
    if ( v17 )
      v17 = 0;
    if ( (v11 & 1) != 0 )
      operator delete(v12);
  }
  if ( v0 )
    (*((void (__fastcall **)(RBX::ViewBase *))v0->_vptr$ViewBase + 35))(v0);
  DummyWindow::~DummyWindow(&v6);
}


// Address: 0xe52e60 | Name: _GLOBAL__sub_I_ThumbnailGenerator.cpp
void __cdecl GLOBAL__sub_I_ThumbnailGenerator_cpp()
{
  volatile signed __int32 *preferred; // rbx
  RBX::Reflection::PropertyDescriptor::Attributes arg4Name; // [rsp+0h] [rbp-88h]
  char *arg4Name_8[2]; // [rsp+8h] [rbp-80h]
  RBX::Reflection::Descriptor::Attributes arg4Name_8a; // [rsp+8h] [rbp-80h]
  RBX::Reflection::Descriptor::Attributes arg6Name; // [rsp+10h] [rbp-78h]
  std::tuple<bool,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > > arg6Name_8; // [rsp+18h] [rbp-70h]
  _BYTE security[24]; // [rsp+30h] [rbp-58h] BYREF
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+48h] [rbp-40h]
  unsigned __int64 v8[6]; // [rsp+58h] [rbp-30h]

  qword_29F19A0 = (__int64)boost::system::generic_category();
  qword_29F19A8 = (__int64)boost::system::generic_category();
  qword_29F19B0 = (__int64)boost::system::system_category();
  xmmword_29F19C0 = 0;
  qword_29F19D0 = 0;
  qword_29F19D0 = (__int64)operator new(0x30u);
  xmmword_29F19C0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29F19D0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F19C0, &dso_handle);
  stru_29F19D8.value = 0;
  stru_29F19D8.name = "FixNaNFovFor3dThumbnails";
  dword_29F19E8 = FLog::RegisterFlag("FixNaNFovFor3dThumbnails", &stru_29F19D8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F19F0.value = 0;
  stru_29F19F0.name = "HeadThumbnailMannequins";
  dword_29F1A00 = FLog::RegisterFlag("HeadThumbnailMannequins", &stru_29F19F0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1A08.value = 0;
  stru_29F1A08.name = "HatThumbnailMannequins";
  dword_29F1A18 = FLog::RegisterFlag("HatThumbnailMannequins", &stru_29F1A08, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1A20.value = 0;
  stru_29F1A20.name = "BodyPartFocusInThreeDThumbnails";
  dword_29F1A30 = FLog::RegisterFlag("BodyPartFocusInThreeDThumbnails", &stru_29F1A20, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1A38.value = 0;
  stru_29F1A38.name = "SilhouetteThumbnailsEnabled";
  dword_29F1A48 = FLog::RegisterFlag("SilhouetteThumbnailsEnabled", &stru_29F1A38, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1A50.value = 0;
  stru_29F1A50.name = "EmotesAnimatedThumbnails";
  dword_29F1A60 = FLog::RegisterFlag("EmotesAnimatedThumbnails", &stru_29F1A50, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F1A68.value = 0;
  stru_29F1A68.name = "EmoteThumbnailsRotationEnabled";
  dword_29F1A78 = FLog::RegisterFlag("EmoteThumbnailsRotationEnabled", &stru_29F1A68, FastVarType::FASTVARTYPE_DYNAMIC);
  *(_OWORD *)&gThumbRenderQueue.queue.c.__start_ = 0;
  *(_OWORD *)&gThumbRenderQueue.queue.c.__map_.__end_ = 0;
  *(_OWORD *)&gThumbRenderQueue.queue.c.__map_.__first_ = 0;
  gThumbRenderQueue.m.sl.v = 0;
  __cxa_atexit((void (*)(void *))rbx::safe_queue<ThumbnailRenderRequest>::~safe_queue, &gThumbRenderQueue, &dso_handle);
  RBX::CEvent::CEvent(&gThumbRenderQueueNotEmpty, 0);
  __cxa_atexit((void (*)(void *))RBX::CEvent::~CEvent, &gThumbRenderQueueNotEmpty, &dso_handle);
  stru_29F1B40.value = 0;
  stru_29F1B40.name = "ThumbnailGeneratorUsesUniquePtr";
  dword_29F1B50 = FLog::RegisterFlag("ThumbnailGeneratorUsesUniquePtr", &stru_29F1B40, FastVarType::FASTVARTYPE_STATIC);
  gThumbRenderThreadDeprecated.px = 0;
  __cxa_atexit(
    (void (*)(void *))boost::scoped_ptr<boost::thread>::~scoped_ptr,
    &gThumbRenderThreadDeprecated,
    &dso_handle);
  __cxa_atexit((void (*)(void *))std::unique_ptr<boost::thread>::~unique_ptr, &gThumbRenderThread, &dso_handle);
  security[16] = 0;
  attributes_8 = 0;
  LOBYTE(v8[0]) = 0;
  v8[1] = 0;
  *(_OWORD *)security = v8[0];
  arg6Name_8.__base_.__value_.px = &security[16];
  *(_QWORD *)&arg6Name_8.__base_.__value_ = &defaults;
  LODWORD(arg6Name_8.__base_.__value_.pn.pi_) = 3;
  RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Reflection::Tuple const> ()(std::string,int,int,bool,bool,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),6>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<const RBX::Reflection::Tuple> (std::string,int,int,bool,bool,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),6> *)&clickFunction,
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<const RBX::Reflection::Tuple> (std::string,int,int,bool,bool,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),6>::FunctionPtr)ThumbnailGenerator::click,
    0,
    "Click",
    "fileType",
    "width",
    "height",
    "hideSky",
    "crop",
    arg6Name_8,
    v8[0],
    *(RBX::Reflection::Descriptor::Attributes *)&security[8]);
  preferred = (volatile signed __int32 *)attributes_8.preferred;
  if ( attributes_8.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&attributes_8.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 16LL))(preferred);
      if ( !_InterlockedSub(preferred + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 24LL))(preferred);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Reflection::Tuple const> ()(std::string,int,int,bool,bool,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),6>::~BoundFuncDesc,
    &clickFunction,
    &dso_handle);
  security[16] = 0;
  *(_QWORD *)&attributes_8.isDeprecated = 0;
  arg4Name_8[1] = *(char **)&security[16];
  LODWORD(arg4Name_8[0]) = 3;
  RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Reflection::Tuple const> ()(int,int,G3D::Color3),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<const RBX::Reflection::Tuple> (int,int,G3D::Color3),3> *)&clickSilhouetteFunction,
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<const RBX::Reflection::Tuple> (int,int,G3D::Color3),3>::FunctionPtr)ThumbnailGenerator::clickSilhouette,
    0,
    "ClickSilhouette",
    "width",
    "height",
    "silhouetteColor",
    *(RBX::Reflection::Descriptor::Attributes *)arg4Name_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Reflection::Tuple const> ()(int,int,G3D::Color3),3>::~BoundFuncDesc,
    &clickSilhouetteFunction,
    &dso_handle);
  security[16] = 0;
  *(_QWORD *)&attributes_8.isDeprecated = 0;
  arg6Name.preferred = *(const RBX::Reflection::Descriptor **)&security[16];
  *(_DWORD *)&arg6Name.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Reflection::Tuple const> ()(std::string,std::string,int,int),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<const RBX::Reflection::Tuple> (std::string,std::string,int,int),4> *)&clickTextureFunction,
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<const RBX::Reflection::Tuple> (std::string,std::string,int,int),4>::FunctionPtr)ThumbnailGenerator::clickTexture,
    0,
    "ClickTexture",
    "textureId",
    "fileType",
    "width",
    "height",
    arg6Name,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Reflection::Tuple const> ()(std::string,std::string,int,int),4>::~BoundFuncDesc,
    &clickTextureFunction,
    &dso_handle);
  security[16] = 0;
  *(_QWORD *)&attributes_8.isDeprecated = 0;
  arg4Name_8a.preferred = *(const RBX::Reflection::Descriptor **)&security[16];
  *(_DWORD *)&arg4Name_8a.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,void ()(std::string,long),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,void (std::string,long),2> *)&addProfilingCheckpointFunction,
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,void (std::string,long),2>::FunctionPtr)ThumbnailGenerator::addProfilingCheckpoint,
    0,
    "AddProfilingCheckpoint",
    "checkpointLabel",
    (std::tuple<long>)&stru_43440D,
    0,
    arg4Name_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,void ()(std::string,long),2>::~BoundFuncDesc,
    &addProfilingCheckpointFunction,
    &dso_handle);
  security[16] = 0;
  *(_QWORD *)&attributes_8.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Instance> ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Instance> (std::string),1> *)&getThumbnailModuleFunction,
    (RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Instance> (std::string),1>::FunctionPtr)ThumbnailGenerator::getThumbnailModule,
    0,
    "GetThumbnailModule",
    (RBX::Security::Permissions)"moduleName",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&security[16]);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<ThumbnailGenerator,boost::shared_ptr<RBX::Instance> ()(std::string),1>::~BoundFuncDesc,
    &getThumbnailModuleFunction,
    &dso_handle);
  security[16] = 0;
  *(_QWORD *)&attributes_8.isDeprecated = 0;
  LODWORD(attributes_8.preferred) = 31;
  *(_QWORD *)&arg4Name.flags = attributes_8.preferred;
  arg4Name.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&security[16];
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<ThumbnailGenerator>(
    &prop_HeadColor,
    "GraphicsMode",
    "Settings",
    (int *)&inputbuff.encodingTable[5].bitLength + 1,
    RBX::Security::Permissions::None,
    arg4Name);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_HeadColor,
    &dso_handle);
}


