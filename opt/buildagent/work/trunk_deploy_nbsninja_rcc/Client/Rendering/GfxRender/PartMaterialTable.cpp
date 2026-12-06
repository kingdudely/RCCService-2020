// Address: 0x2096390 | Name: _ZN3RBX8Graphics24stringCompareNoCaseASCIIEPKcS2_
bool __fastcall RBX::Graphics::stringCompareNoCaseASCII(const char *s1, const char *s2)
{
  __int64 v2; // rcx
  char v3; // dl
  char v4; // r8
  bool result; // al

  v2 = 0;
  while ( 1 )
  {
    v3 = s1[v2];
    if ( !v3 )
      break;
    if ( (unsigned __int8)(v3 - 65) < 0x1Au )
      v3 += 32;
    v4 = s2[v2];
    if ( (unsigned __int8)(v4 - 65) < 0x1Au )
      v4 += 32;
    result = 0;
    if ( v4 >= 32 && v3 >= 32 )
    {
      ++v2;
      if ( v3 == v4 )
        continue;
    }
    return result;
  }
  return 1;
}


// Address: 0x20963e0 | Name: _ZN3RBX8Graphics17PartMaterialTableC2Ev
void __fastcall RBX::Graphics::PartMaterialTable::PartMaterialTable(RBX::Graphics::PartMaterialTable *this)
{
  __int64 v1; // r13
  RBX::Graphics::PartMaterialTable *v2; // r15
  __int128 v3; // xmm0
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int64 v10; // rax
  int v11; // ecx
  int v12; // edx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 i; // rcx
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm4_4
  float v23; // xmm3_4
  float v24; // xmm4_4
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm3_4
  int v28; // [rsp+0h] [rbp-138h] BYREF
  __int128 v29; // [rsp+4h] [rbp-134h]
  __int128 v30; // [rsp+14h] [rbp-124h]
  __int128 v31; // [rsp+24h] [rbp-114h]
  __int128 v32; // [rsp+34h] [rbp-104h]
  RBX::Vector4 v33; // [rsp+44h] [rbp-F4h]
  RBX::Vector4 v34; // [rsp+54h] [rbp-E4h]
  __int128 v35; // [rsp+64h] [rbp-D4h]
  RBX::Vector4 v36; // [rsp+74h] [rbp-C4h]
  __int128 v37; // [rsp+84h] [rbp-B4h]
  RBX::Vector4 v38; // [rsp+94h] [rbp-A4h]
  __int16 v39; // [rsp+A4h] [rbp-94h]
  __int128 v40; // [rsp+A8h] [rbp-90h]
  __int128 v41; // [rsp+B8h] [rbp-80h]
  __int128 v42; // [rsp+C8h] [rbp-70h]
  __int128 v43; // [rsp+D8h] [rbp-60h]
  __int128 v44; // [rsp+E8h] [rbp-50h]
  __int128 v45; // [rsp+F8h] [rbp-40h]

  std::array<RBX::Graphics::RenderMaterialDesc,24ul>::array(this);
  v1 = 0;
  v2 = this;
  do
  {
    v29 = (__int128)stru_3E5460;
    v30 = xmmword_3EAE60;
    v31 = (__int128)stru_3E5460;
    v32 = 0;
    v33 = stru_3E5460;
    v34 = stru_3E5460;
    v35 = xmmword_3EAE60;
    v36 = stru_3E5460;
    v37 = 0;
    v38 = stru_3E5460;
    v45 = 0;
    v44 = 0;
    v43 = 0;
    v42 = 0;
    v41 = 0;
    v40 = 0;
    switch ( v1 & 0x7FFFFFFF )
    {
      case 0LL:
        v28 = 0;
        v39 = 257;
        v3 = xmmword_3E7860;
        goto LABEL_10;
      case 1LL:
        v28 = 1;
        v39 = 257;
        v3 = xmmword_3E7460;
LABEL_10:
        v29 = v3;
        LODWORD(v31) = 1056964608;
        break;
      case 2LL:
        v28 = 2;
        v39 = 257;
        v4 = xmmword_3E6410;
        goto LABEL_13;
      case 3LL:
        v28 = 3;
        v39 = 257;
        v4 = xmmword_3E8720;
LABEL_13:
        v29 = v4;
        LODWORD(v31) = 0;
        v33.w = 0.0;
        break;
      case 4LL:
        v28 = 4;
        v39 = 257;
        v29 = xmmword_3E5260;
        LODWORD(v31) = 0;
        break;
      case 5LL:
        v28 = 5;
        v39 = 0;
        v29 = xmmword_3EAFF0;
        v30 = xmmword_3E7E10;
        v5 = xmmword_3E5250;
        goto LABEL_31;
      case 6LL:
        v28 = 6;
        v39 = 0;
        v29 = xmmword_3EAFF0;
        v6 = xmmword_3E4B80;
        goto LABEL_35;
      case 7LL:
        v28 = 6;
        v39 = 0;
        v29 = xmmword_3E5240;
        v7 = xmmword_3E9450;
        goto LABEL_30;
      case 8LL:
        v28 = 7;
        v39 = 0;
        v29 = xmmword_3E4B70;
        v8 = xmmword_3E7450;
        goto LABEL_20;
      case 9LL:
        v28 = 7;
        v39 = 256;
        v29 = xmmword_3EACF0;
        v8 = xmmword_3E8370;
LABEL_20:
        v30 = v8;
        v31 = xmmword_3E7440;
        v32 = xmmword_3E9AF0;
        break;
      case 0xALL:
        v28 = 7;
        v39 = 256;
        v29 = xmmword_3E5CD0;
        v30 = xmmword_3E56B0;
        v31 = xmmword_3E9AE0;
        v32 = xmmword_3EA290;
        break;
      case 0xBLL:
        v28 = 6;
        v39 = 0;
        v29 = xmmword_3E5230;
        v6 = xmmword_3E7850;
        goto LABEL_35;
      case 0xCLL:
        v28 = 5;
        v39 = 0;
        v29 = xmmword_3E9810;
        v30 = xmmword_3E7840;
        v5 = xmmword_3E7BD0;
        goto LABEL_31;
      case 0xDLL:
        v28 = 7;
        v39 = 0;
        v29 = xmmword_3E6C60;
        v30 = xmmword_3E5CC0;
        v31 = xmmword_3EA6C0;
        v32 = 0x3F19999Au;
        break;
      case 0xELL:
        v28 = 5;
        v39 = 0;
        v29 = xmmword_3E7E00;
        v7 = xmmword_3E8710;
        goto LABEL_30;
      case 0xFLL:
        v28 = 8;
        v39 = 1;
        v29 = xmmword_3E5CB0;
        v30 = xmmword_3E8360;
        v31 = xmmword_3E5A70;
        v32 = xmmword_3E7BC0;
        break;
      case 0x10LL:
        v28 = 5;
        v39 = 0;
        v29 = xmmword_3EAFF0;
        v7 = xmmword_3E8E20;
        goto LABEL_30;
      case 0x11LL:
        v28 = 6;
        v39 = 0;
        v29 = xmmword_3E5A60;
        v7 = xmmword_3E6C50;
        goto LABEL_30;
      case 0x12LL:
        v28 = 5;
        v39 = 0;
        v29 = xmmword_3E60C0;
        v7 = xmmword_3EA280;
LABEL_30:
        v30 = v7;
        v5 = xmmword_3E8280;
LABEL_31:
        v31 = v5;
        v32 = xmmword_3EA480;
        break;
      case 0x13LL:
        v28 = 5;
        v39 = 0;
        v29 = xmmword_3E7430;
        v6 = xmmword_3E9AD0;
        goto LABEL_35;
      case 0x14LL:
        v28 = 8;
        v39 = 1;
        v9 = xmmword_3E9800;
        goto LABEL_39;
      case 0x15LL:
        v28 = 6;
        v39 = 0;
        v29 = xmmword_3EAFE0;
        v6 = xmmword_3E9140;
LABEL_35:
        v30 = v6;
        v31 = xmmword_3E8280;
        v32 = 0;
        break;
      case 0x16LL:
        v28 = 9;
        v39 = 0;
        goto LABEL_38;
      case 0x17LL:
        v28 = 10;
        v39 = 1;
LABEL_38:
        v9 = xmmword_3E6C40;
LABEL_39:
        v29 = v9;
        v30 = xmmword_3E6640;
        v31 = xmmword_3E7030;
        v32 = xmmword_3E7830;
        break;
      default:
        v28 = 0;
        v39 = 257;
        break;
    }
    RBX::Graphics::RenderMaterialDesc::operator=(v2, (RBX::Graphics::RenderMaterialDesc *)&v28);
    if ( (BYTE8(v44) & 1) != 0 )
    {
      operator delete(*((void **)&v45 + 1));
      if ( (v43 & 1) != 0 )
        goto LABEL_3;
    }
    else if ( (v43 & 1) != 0 )
    {
LABEL_3:
      operator delete((void *)v44);
      if ( (BYTE8(v41) & 1) != 0 )
        goto LABEL_4;
      goto LABEL_44;
    }
    if ( (BYTE8(v41) & 1) != 0 )
    {
LABEL_4:
      operator delete(*((void **)&v42 + 1));
      if ( (v40 & 1) == 0 )
        goto LABEL_45;
      goto LABEL_5;
    }
LABEL_44:
    if ( (v40 & 1) == 0 )
    {
LABEL_45:
      if ( !stru_2AD4D08.value )
        goto LABEL_47;
LABEL_46:
      *((_DWORD *)v2 + 4) = 0;
      goto LABEL_47;
    }
LABEL_5:
    operator delete((void *)v41);
    if ( stru_2AD4D08.value )
      goto LABEL_46;
LABEL_47:
    *(_OWORD *)((char *)v2 + 148) = *(_OWORD *)((char *)v2 + 68);
    v10 = *(_QWORD *)((char *)v2 + 4);
    v11 = *((_DWORD *)v2 + 3);
    v12 = *((_DWORD *)v2 + 4);
    v13 = *(_OWORD *)((char *)v2 + 20);
    v14 = *(_OWORD *)((char *)v2 + 36);
    *(_OWORD *)((char *)v2 + 132) = *(_OWORD *)((char *)v2 + 52);
    *(_OWORD *)((char *)v2 + 116) = v14;
    *(_OWORD *)((char *)v2 + 100) = v13;
    *(_QWORD *)((char *)v2 + 84) = v10;
    *((_DWORD *)v2 + 23) = v11;
    *((_DWORD *)v2 + 24) = v12;
    ++v1;
    v2 = (RBX::Graphics::PartMaterialTable *)((char *)v2 + 264);
  }
  while ( v1 != 24 );
  RBX::Graphics::PartMaterialTable::loadMaterialOverrides(this, (const RBX::ContentId *)&unk_2AD4D20);
  for ( i = 156; i != 6492; i += 264 )
  {
    v16 = *(float *)((char *)this + i - 104);
    v17 = 3.4028235e38;
    if ( v16 < 0.99998999 )
      v17 = 1.0 / (float)(1.0 - v16);
    *(float *)((char *)this + i - 88) = v17;
    v18 = *(float *)((char *)this + i - 100);
    v19 = 3.4028235e38;
    if ( v18 < 0.99998999 )
      v19 = 1.0 / (float)(1.0 - v18);
    *(float *)((char *)this + i - 84) = v19;
    v20 = *(float *)((char *)this + i - 96);
    v21 = 3.4028235e38;
    if ( v20 <= 0.99998999 )
      v21 = 1.0 / (float)(1.0 - v20);
    *(float *)((char *)this + i - 80) = v21;
    v22 = *(float *)((char *)this + i - 24);
    v23 = 3.4028235e38;
    if ( v22 < 0.99998999 )
      v23 = 1.0 / (float)(1.0 - v22);
    *(float *)((char *)this + i - 8) = v23;
    v24 = *(float *)((char *)this + i - 20);
    v25 = 3.4028235e38;
    if ( v24 < 0.99998999 )
      v25 = 1.0 / (float)(1.0 - v24);
    *(float *)((char *)this + i - 4) = v25;
    v26 = *(float *)((char *)this + i - 16);
    v27 = 3.4028235e38;
    if ( v26 <= 0.99998999 )
      v27 = 1.0 / (float)(1.0 - v26);
    *(float *)((char *)this + i) = v27;
  }
}


// Address: 0x20970b0 | Name: _ZN3RBX8Graphics17PartMaterialTable21loadMaterialOverridesERKNS_9ContentIdE
bool __fastcall RBX::Graphics::PartMaterialTable::loadMaterialOverrides(
        RBX::Graphics::PartMaterialTable *this,
        const RBX::ContentId *contentId)
{
  __int128 v2; // xmm1
  const char *v3; // rbp
  bool v4; // r12
  const char *v5; // rbx
  const char *v6; // rbp
  RBX::Graphics::PartMaterialTable::MaterialId MaterialIdFromString; // eax
  RBX::json::Value v8; // rax
  __int64 v9; // r15
  unsigned int *v10; // rbp
  __m128i v11; // xmm0
  __m128i v12; // xmm0
  __m128i v13; // xmm0
  __m128i v14; // xmm0
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __m128i v17; // xmm0
  __m128i v18; // xmm0
  unsigned int *v19; // rbp
  __m128i v20; // xmm0
  __m128i v21; // xmm0
  int v22; // ebp
  bool v23; // al
  __m128i v24; // xmm0
  float *v25; // rbp
  __m128i v26; // xmm0
  unsigned int *v27; // r12
  __m128i v28; // xmm0
  __m128i v29; // xmm0
  _DWORD *v30; // rbx
  __m128i v31; // xmm0
  _DWORD *v32; // r13
  __m128i v33; // xmm0
  _DWORD *v34; // rax
  float v35; // xmm0_4
  _WORD *v36; // r12
  _WORD *v37; // rbp
  _WORD *v38; // rbp
  _WORD *v39; // rbp
  unsigned int *v40; // rcx
  int v41; // eax
  __m128i v42; // xmm0
  __int128 v43; // xmm2
  const char *ParseError; // r15
  int ErrorOffset; // eax
  const char *v46; // rbx
  RBX::json::Value v48; // [rsp+0h] [rbp-368h] BYREF
  __int64 v49; // [rsp+10h] [rbp-358h]
  int *v50; // [rsp+18h] [rbp-350h]
  RBX::json::Value v51; // [rsp+20h] [rbp-348h]
  RBX::json::Value v52; // [rsp+30h] [rbp-338h] BYREF
  RBX::Graphics::PartMaterialTable::MaterialId v53; // [rsp+44h] [rbp-324h]
  RBX::json::Value v54; // [rsp+48h] [rbp-320h] BYREF
  void *v55; // [rsp+58h] [rbp-310h]
  unsigned int *v56; // [rsp+60h] [rbp-308h]
  RBX::json::ArrayIterator rhs; // [rsp+68h] [rbp-300h] BYREF
  RBX::json::ArrayIterator v58; // [rsp+70h] [rbp-2F8h] BYREF
  RBX::json::ArrayIteratorHelper v59; // [rsp+78h] [rbp-2F0h] BYREF
  RBX::json::Document v60; // [rsp+80h] [rbp-2E8h] BYREF
  RBX::json::Value v61; // [rsp+98h] [rbp-2D0h] BYREF
  _BYTE v62[16]; // [rsp+A8h] [rbp-2C0h] BYREF
  void *v63; // [rsp+B8h] [rbp-2B0h]
  _BYTE v64[16]; // [rsp+C0h] [rbp-2A8h] BYREF
  void *v65; // [rsp+D0h] [rbp-298h]
  __int64 (__fastcall **v66)(); // [rsp+D8h] [rbp-290h] BYREF
  int *v67; // [rsp+E0h] [rbp-288h] BYREF
  void *ptr; // [rsp+E8h] [rbp-280h]
  __int128 v69; // [rsp+120h] [rbp-248h]
  void *v70[2]; // [rsp+130h] [rbp-238h]
  int v71; // [rsp+140h] [rbp-228h]
  _QWORD v72[18]; // [rsp+148h] [rbp-220h] BYREF
  int v73; // [rsp+1D8h] [rbp-190h]
  __int128 v74; // [rsp+1E0h] [rbp-188h] BYREF
  _BYTE v75[120]; // [rsp+1F0h] [rbp-178h] BYREF
  FILE *v76; // [rsp+268h] [rbp-100h]
  int v77; // [rsp+288h] [rbp-E0h]
  _QWORD v78[18]; // [rsp+298h] [rbp-D0h] BYREF
  int v79; // [rsp+328h] [rbp-40h]
  unsigned __int64 v80; // [rsp+330h] [rbp-38h]

  v80 = __readfsqword(0x28u);
  RBX::ContentProvider::findAsset((RBX::ContentProvider *)v64, contentId);
  RBX::utf8_decode(&v66, v64);
  if ( ((unsigned __int8)v66 & 1) != 0 )
    v3 = (const char *)ptr;
  else
    v3 = (char *)&v66 + 1;
  v78[0] = &off_28791A0;
  v74 = (unsigned __int64)&off_2879178;
  std::ios_base::init((std::ios_base *)v78, v75);
  v78[17] = 0;
  v79 = -1;
  *(_QWORD *)&v74 = &off_2879100;
  v78[0] = off_2879128;
  std::filebuf::basic_filebuf((std::filebuf *)v75);
  if ( v76 || (v76 = fopen(v3, "rb")) == 0 )
  {
    std::ios_base::clear(
      (std::ios_base *)&v75[*(_QWORD *)(v74 - 24) - 16],
      *(_DWORD *)&v75[*(_QWORD *)(v74 - 24) + 16] | 4);
    if ( ((unsigned __int8)v66 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  v77 = 12;
  if ( ((unsigned __int8)v66 & 1) != 0 )
LABEL_6:
    operator delete(ptr);
LABEL_7:
  if ( (v75[*(_QWORD *)(v74 - 24) + 16] & 5) != 0 )
  {
    v4 = 0;
    goto LABEL_71;
  }
  v66 = (__int64 (__fastcall **)())&off_2876B38;
  v72[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v72, &v67);
  v72[17] = 0;
  v73 = -1;
  v66 = &off_2876AC8;
  v72[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v67);
  v67 = &off_28753A8;
  *(_OWORD *)v70 = 0;
  v69 = 0;
  v71 = 16;
  std::ostream::operator<<(&v66, v75);
  std::stringbuf::str((__int64)v62, (__int64)&v67);
  RBX::json::parse(&v60, (const std::string *)v62);
  if ( !RBX::json::Document::hasError(&v60) )
  {
    v61 = RBX::json::Value::operator[](&v60, "materials");
    if ( !RBX::json::Value::isArray(&v61) )
    {
      if ( (*(_BYTE *)contentId & 1) != 0 )
        v46 = (const char *)*((_QWORD *)contentId + 2);
      else
        v46 = (char *)contentId + 1;
      v4 = 0;
      RBX::StandardOut::printf(MESSAGE_ERROR, "File: '%s', PartMaterialTable: materials was not an array.", v46);
      goto LABEL_66;
    }
    v59.value = RBX::json::Value::elements(&v61).value;
    v58.it = RBX::json::ArrayIteratorHelper::begin(&v59).it;
    rhs.it = RBX::json::ArrayIteratorHelper::end(&v59).it;
    while ( 1 )
    {
      if ( !RBX::json::ArrayIterator::operator!=(&v58, &rhs) )
      {
        v4 = 1;
        goto LABEL_66;
      }
      v52 = RBX::json::ArrayIterator::operator*(&v58);
      v48 = RBX::json::Value::operator[](&v52, "name");
      RBX::json::Value::get(&v54, (const char *)&v48);
      v6 = (char *)&v54.value + 1;
      if ( ((__int64)v54.value & 1) != 0 )
        v6 = (const char *)v55;
      MaterialIdFromString = RBX::Graphics::PartMaterialTable::getMaterialIdFromString(v6);
      if ( MaterialIdFromString <= RBX::Graphics::PartMaterialTable::MaterialId::ID_NEON )
      {
        RBX::StandardOut::printf(MESSAGE_WARNING, "Material override has ignored. Material '%s'", v6);
        if ( ((__int64)v54.value & 1) == 0 )
          goto LABEL_55;
LABEL_54:
        operator delete(v55);
        goto LABEL_55;
      }
      v53 = MaterialIdFromString;
      v8 = RBX::json::Value::operator[](&v52, "disable_diffuse_texture");
      v9 = 264LL * (unsigned int)v53;
      v48 = v8;
      *((_BYTE *)this + v9 + 164) = RBX::json::Value::get<bool>(&v48, *((_BYTE *)this + v9 + 164));
      v48 = RBX::json::Value::operator[](&v52, "disable_normal_texture");
      *((_BYTE *)this + v9 + 165) = RBX::json::Value::get<bool>(&v48, *((_BYTE *)this + v9 + 165));
      v10 = (unsigned int *)((char *)this + v9 + 4);
      v48 = RBX::json::Value::operator[](&v52, "texture_tiling");
      v11 = _mm_cvtsi32_si128(*v10);
      *(float *)v11.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      *v10 = _mm_cvtsi128_si32(v11);
      v48 = RBX::json::Value::operator[](&v52, "specular_scale");
      v12 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 8));
      *(float *)v12.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      *(_DWORD *)((char *)this + v9 + 8) = _mm_cvtsi128_si32(v12);
      v48 = RBX::json::Value::operator[](&v52, "gloss_scale");
      v13 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 12));
      *(float *)v13.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      *(_DWORD *)((char *)this + v9 + 12) = _mm_cvtsi128_si32(v13);
      v48 = RBX::json::Value::operator[](&v52, "reflection_scale");
      v14 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 16));
      *(float *)v14.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      *(_DWORD *)((char *)this + v9 + 16) = _mm_cvtsi128_si32(v14);
      v48 = RBX::json::Value::operator[](&v52, "normal_shadow_scale");
      v15 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 20));
      *(float *)v15.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      *(_DWORD *)((char *)this + v9 + 20) = _mm_cvtsi128_si32(v15);
      v48 = RBX::json::Value::operator[](&v52, "specular_lod");
      v16 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 24));
      *(float *)v16.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      *(_DWORD *)((char *)this + v9 + 24) = _mm_cvtsi128_si32(v16);
      v48 = RBX::json::Value::operator[](&v52, "gloss_lod");
      v17 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 28));
      *(float *)v17.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      v56 = v10;
      *(_DWORD *)((char *)this + v9 + 28) = _mm_cvtsi128_si32(v17);
      v48 = RBX::json::Value::operator[](&v52, "normal_detail_tiling");
      v18 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 32));
      *(float *)v18.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      v19 = (unsigned int *)((char *)this + v9 + 32);
      *v19 = _mm_cvtsi128_si32(v18);
      v48 = RBX::json::Value::operator[](&v52, "normal_detail_scale");
      v20 = _mm_cvtsi32_si128(*v19);
      *(float *)v20.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
      *(_DWORD *)((char *)this + v9 + 36) = _mm_cvtsi128_si32(v20);
      LODWORD(v50) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 64)));
      v48 = RBX::json::Value::operator[](&v52, "opt_blend_color");
      v21 = 0;
      if ( !RBX::json::Value::get<bool>(&v48, *(float *)&v50 <= 0.000099999997) )
        v21 = _mm_cvtsi32_si128(0x3F800000u);
      *(_DWORD *)((char *)this + v9 + 64) = _mm_cvtsi128_si32(v21);
      v22 = *(_DWORD *)((char *)this + v9);
      v48 = RBX::json::Value::operator[](&v52, "wang_tiles");
      v23 = RBX::json::Value::get<bool>(&v48, v22 == 6);
      v50 = (int *)((char *)this + v9);
      if ( v23 )
      {
        *(_DWORD *)((char *)this + v9) = 6;
        *(__m128i *)((char *)this + v9 + 40) = _mm_load_si128((const __m128i *)&xmmword_3E58F0);
        *(_QWORD *)((char *)this + v9 + 56) = 0;
      }
      else
      {
        v48 = RBX::json::Value::operator[](&v52, "far_diffuse_cutoff");
        v24 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 52));
        *(float *)v24.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
        v25 = (float *)((char *)this + v9 + 52);
        *(_DWORD *)v25 = _mm_cvtsi128_si32(v24);
        v48 = RBX::json::Value::operator[](&v52, "far_normal_cutoff");
        v26 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 56));
        *(float *)v26.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
        v27 = (unsigned int *)((char *)this + v9 + 56);
        *v27 = _mm_cvtsi128_si32(v26);
        v48 = RBX::json::Value::operator[](&v52, "far_specular_cutoff");
        v28 = _mm_cvtsi32_si128(*v27);
        *(float *)v28.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
        *(_DWORD *)((char *)this + v9 + 60) = _mm_cvtsi128_si32(v28);
        v48 = RBX::json::Value::operator[](&v52, "far_diffuse_tiling");
        v29 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 40));
        *(float *)v29.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
        v30 = (_DWORD *)((char *)this + v9 + 40);
        *v30 = _mm_cvtsi128_si32(v29);
        v48 = RBX::json::Value::operator[](&v52, "far_normal_tiling");
        v31 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 44));
        *(float *)v31.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
        v32 = (_DWORD *)((char *)this + v9 + 44);
        *v32 = _mm_cvtsi128_si32(v31);
        v48 = RBX::json::Value::operator[](&v52, "far_specular_tiling");
        v33 = _mm_cvtsi32_si128(*(_DWORD *)((char *)this + v9 + 48));
        *(float *)v33.m128i_i32 = RBX::json::Value::get<float>(&v48, *(float *)&v2);
        v34 = (_DWORD *)((char *)this + v9 + 48);
        *v34 = _mm_cvtsi128_si32(v33);
        v35 = *v25;
        if ( *v25 <= 0.000099999997 )
          *v30 = 1065353216;
        LODWORD(v2) = *v27;
        if ( *(float *)v27 <= 0.000099999997 )
          *v32 = 1065353216;
        if ( *(float *)((char *)this + v9 + 60) <= 0.000099999997
          && (*v34 = 1065353216, *(float *)&v2 <= 0.000099999997) )
        {
          if ( v35 <= 0.000099999997 )
            *v50 = 5;
          else
            *v50 = 7;
        }
        else
        {
          *v50 = 8;
        }
      }
      v51 = RBX::json::Value::operator[](&v52, "custom_diffuse_texture");
      v36 = (_WORD *)((char *)this + v9 + 168);
      RBX::json::Value::get(&v48);
      if ( (*(_BYTE *)v36 & 1) != 0 )
      {
        **(_BYTE **)((char *)this + v9 + 184) = 0;
        *(_QWORD *)((char *)this + v9 + 176) = 0;
      }
      else
      {
        *v36 = 0;
      }
      std::string::reserve((char *)this + v9 + 168, 0);
      *(_QWORD *)((char *)this + v9 + 184) = v49;
      *(__m128i *)v36 = _mm_loadu_si128((const __m128i *)&v48);
      v51 = RBX::json::Value::operator[](&v52, "custom_normal_texture");
      v37 = (_WORD *)((char *)this + v9 + 192);
      RBX::json::Value::get(&v48);
      if ( (*(_BYTE *)v37 & 1) != 0 )
      {
        **(_BYTE **)((char *)this + v9 + 208) = 0;
        *(_QWORD *)((char *)this + v9 + 200) = 0;
      }
      else
      {
        *v37 = 0;
      }
      std::string::reserve((char *)this + v9 + 192, 0);
      *(_QWORD *)((char *)this + v9 + 208) = v49;
      *(__m128i *)v37 = _mm_loadu_si128((const __m128i *)&v48);
      v51 = RBX::json::Value::operator[](&v52, "custom_specular_texture");
      v38 = (_WORD *)((char *)this + v9 + 216);
      RBX::json::Value::get(&v48);
      if ( (*(_BYTE *)v38 & 1) != 0 )
      {
        **(_BYTE **)((char *)this + v9 + 232) = 0;
        *(_QWORD *)((char *)this + v9 + 224) = 0;
      }
      else
      {
        *v38 = 0;
      }
      std::string::reserve((char *)this + v9 + 216, 0);
      *(_QWORD *)((char *)this + v9 + 232) = v49;
      *(__m128i *)v38 = _mm_loadu_si128((const __m128i *)&v48);
      v51 = RBX::json::Value::operator[](&v52, "custom_normal_detail_texture");
      v39 = (_WORD *)((char *)this + v9 + 240);
      RBX::json::Value::get(&v48);
      if ( (*(_BYTE *)v39 & 1) != 0 )
      {
        **(_BYTE **)((char *)this + v9 + 256) = 0;
        *(_QWORD *)((char *)this + v9 + 248) = 0;
      }
      else
      {
        *v39 = 0;
      }
      std::string::reserve((char *)this + v9 + 240, 0);
      *(_QWORD *)((char *)this + v9 + 256) = v49;
      *(__m128i *)v39 = _mm_loadu_si128((const __m128i *)&v48);
      if ( v53 == RBX::Graphics::PartMaterialTable::MaterialId::ID_GLASS )
      {
        v41 = 9;
        v40 = v56;
      }
      else
      {
        v40 = v56;
        if ( v53 != RBX::Graphics::PartMaterialTable::MaterialId::ID_FORCE_FIELD )
          goto LABEL_51;
        v41 = 10;
      }
      *v50 = v41;
LABEL_51:
      if ( stru_2AB82A0.value )
      {
        *(_OWORD *)((char *)this + v9 + 148) = *((_OWORD *)v40 + 4);
        v42 = _mm_loadu_si128((const __m128i *)v40);
        v2 = *((_OWORD *)v40 + 1);
        v43 = *((_OWORD *)v40 + 2);
        *(_OWORD *)((char *)this + v9 + 132) = *((_OWORD *)v40 + 3);
        *(_OWORD *)((char *)this + v9 + 116) = v43;
        *(_OWORD *)((char *)this + v9 + 100) = v2;
        *(__m128i *)((char *)this + v9 + 84) = v42;
      }
      if ( ((__int64)v54.value & 1) != 0 )
        goto LABEL_54;
LABEL_55:
      RBX::json::ArrayIterator::operator++(&v58);
    }
  }
  if ( (*(_BYTE *)contentId & 1) != 0 )
    v5 = (const char *)*((_QWORD *)contentId + 2);
  else
    v5 = (char *)contentId + 1;
  ParseError = RBX::json::Document::getParseError(&v60);
  ErrorOffset = RBX::json::Document::getErrorOffset(&v60);
  v4 = 0;
  RBX::StandardOut::printf(MESSAGE_ERROR, "File: '%s', Failed to parse JSON: %s at %d", v5, ParseError, ErrorOffset);
LABEL_66:
  RBX::json::Document::~Document(&v60);
  if ( (v62[0] & 1) != 0 )
    operator delete(v63);
  v66 = &off_2876AC8;
  v72[0] = off_2876AF0;
  v67 = &off_28753A8;
  if ( (v69 & 1) != 0 )
    operator delete(v70[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v66, data);
  std::ios::~ios();
LABEL_71:
  *(_QWORD *)&v74 = &off_2879100;
  v78[0] = off_2879128;
  std::filebuf::~filebuf((std::filebuf *)v75);
  std::istream::~istream(&v74, off_2879148);
  std::ios::~ios();
  if ( (v64[0] & 1) != 0 )
    operator delete(v65);
  return v4;
}


// Address: 0x2097fc0 | Name: _ZN3RBX8Graphics17PartMaterialTable21getMaterialShaderNameERKNS0_18RenderMaterialDescE
const char *__fastcall RBX::Graphics::PartMaterialTable::getMaterialShaderName(
        const RBX::Graphics::RenderMaterialDesc *desc)
{
  unsigned int v1; // eax

  v1 = *(_DWORD *)desc - 4;
  if ( v1 > 6 )
    return "Plastic";
  else
    return off_29A7CD0[v1];
}


// Address: 0x2097fe0 | Name: _ZN3RBX8Graphics17PartMaterialTable23getMaterialIdFromStringEPKc
RBX::Graphics::PartMaterialTable::MaterialId __fastcall RBX::Graphics::PartMaterialTable::getMaterialIdFromString(
        const char *s)
{
  char v1; // cl
  RBX::Graphics::PartMaterialTable::MaterialId result; // eax
  char v3; // cl
  char v4; // cl
  char v5; // cl
  char v6; // cl
  char v7; // cl
  char v8; // cl
  __int64 v9; // rax
  char v10; // dl
  char v11; // r8
  __int64 v12; // rax
  char v13; // dl
  char v14; // r8
  __int64 v15; // rax
  char v16; // dl
  char v17; // r8
  char v18; // cl
  char v19; // cl
  char v20; // cl
  char v21; // cl
  char v22; // cl
  char v23; // cl
  char v24; // cl
  char v25; // cl
  __int64 v26; // rax
  char v27; // dl
  char v28; // r8
  char v29; // cl
  char v30; // cl
  char v31; // cl
  char v32; // cl
  char v33; // cl
  char v34; // cl
  char v35; // cl
  char v36; // cl
  char v37; // cl
  char v38; // cl
  char v39; // cl
  __int64 v40; // rax
  char v41; // dl
  char v42; // r8
  char v43; // cl
  char v44; // cl
  char v45; // cl
  char v46; // cl
  char v47; // cl
  char v48; // cl
  char v49; // cl
  char v50; // cl
  char v51; // cl
  char v52; // cl
  char v53; // cl
  char v54; // cl
  char v55; // cl
  char v56; // cl
  char v57; // cl
  char v58; // cl
  char v59; // cl
  char v60; // cl
  char v61; // cl
  char v62; // cl
  char v63; // cl
  char v64; // cl
  __int64 v65; // rax
  char v66; // dl
  char v67; // r8
  __int64 v68; // rax
  char v69; // dl
  char v70; // r8
  char v71; // cl
  char v72; // cl
  char v73; // cl
  char v74; // cl
  char v75; // cl
  char v76; // cl
  char v77; // cl
  char v78; // cl
  char v79; // cl
  char v80; // cl
  char v81; // cl
  char v82; // cl
  char v83; // cl
  char v84; // cl
  char v85; // cl
  char v86; // cl
  char v87; // cl
  char v88; // cl
  char v89; // cl
  char v90; // cl
  char v91; // cl
  char v92; // cl
  char v93; // cl
  __int64 v94; // rax
  char v95; // dl
  char v96; // r8
  char v97; // cl
  char v98; // cl
  char v99; // cl
  char v100; // cl
  char v101; // cl
  __int64 v102; // rcx
  char v103; // dl
  char v104; // r8

  v1 = *s;
  result = RBX::Graphics::PartMaterialTable::MaterialId::ID_PLASTIC;
  if ( *s )
  {
    if ( (unsigned __int8)(v1 - 65) < 0x1Au )
      v1 += 32;
    if ( v1 != 112 )
      goto LABEL_30;
    v3 = s[1];
    if ( v3 )
    {
      if ( (unsigned __int8)(v3 - 65) < 0x1Au )
        v3 += 32;
      if ( v3 != 108 )
        goto LABEL_30;
      v4 = s[2];
      if ( v4 )
      {
        if ( (unsigned __int8)(v4 - 65) < 0x1Au )
          v4 += 32;
        if ( v4 != 97 )
          goto LABEL_30;
        v5 = s[3];
        if ( v5 )
        {
          if ( (unsigned __int8)(v5 - 65) < 0x1Au )
            v5 += 32;
          if ( v5 != 115 )
            goto LABEL_30;
          v6 = s[4];
          if ( v6 )
          {
            if ( (unsigned __int8)(v6 - 65) < 0x1Au )
              v6 += 32;
            if ( v6 != 116 )
              goto LABEL_30;
            v7 = s[5];
            if ( v7 )
            {
              if ( (unsigned __int8)(v7 - 65) < 0x1Au )
                v7 += 32;
              if ( v7 != 105 )
                goto LABEL_30;
              v8 = s[6];
              if ( v8 )
              {
                if ( (unsigned __int8)(v8 - 65) < 0x1Au )
                  v8 += 32;
                if ( v8 != 99 || s[7] )
                {
LABEL_30:
                  v9 = 0;
                  do
                  {
                    v10 = s[v9];
                    if ( !v10 )
                      return RBX::Graphics::PartMaterialTable::MaterialId::ID_REFLECTIVE_PLASTIC;
                    if ( (unsigned __int8)(v10 - 65) < 0x1Au )
                      v10 += 32;
                    v11 = aPlasticReflect[v9];
                    if ( (unsigned __int8)(v11 - 65) < 0x1Au )
                      v11 += 32;
                    if ( v11 < 32 )
                      break;
                    if ( v10 < 32 )
                      break;
                    ++v9;
                  }
                  while ( v10 == v11 );
                  v12 = 0;
                  do
                  {
                    v13 = s[v12];
                    if ( !v13 )
                      return RBX::Graphics::PartMaterialTable::MaterialId::ID_SMOOTHPLASTIC;
                    if ( (unsigned __int8)(v13 - 65) < 0x1Au )
                      v13 += 32;
                    v14 = aSmoothplastic_0[v12];
                    if ( (unsigned __int8)(v14 - 65) < 0x1Au )
                      v14 += 32;
                    if ( v14 < 32 )
                      break;
                    if ( v13 < 32 )
                      break;
                    ++v12;
                  }
                  while ( v13 == v14 );
                  v15 = 0;
                  do
                  {
                    v16 = s[v15];
                    if ( !v16 )
                      return RBX::Graphics::PartMaterialTable::MaterialId::ID_REFLECTIVE_SMOOTHPLASTIC;
                    if ( (unsigned __int8)(v16 - 65) < 0x1Au )
                      v16 += 32;
                    v17 = aSmoothplasticR[v15];
                    if ( (unsigned __int8)(v17 - 65) < 0x1Au )
                      v17 += 32;
                    if ( v17 < 32 )
                      break;
                    if ( v16 < 32 )
                      break;
                    ++v15;
                  }
                  while ( v16 == v17 );
                  v18 = *s;
                  result = RBX::Graphics::PartMaterialTable::MaterialId::ID_NEON;
                  if ( *s )
                  {
                    if ( (unsigned __int8)(v18 - 65) < 0x1Au )
                      v18 += 32;
                    if ( v18 != 110 )
                      goto LABEL_413;
                    v19 = s[1];
                    if ( v19 )
                    {
                      if ( (unsigned __int8)(v19 - 65) < 0x1Au )
                        v19 += 32;
                      if ( v19 != 101 )
                        goto LABEL_413;
                      v20 = s[2];
                      if ( v20 )
                      {
                        if ( (unsigned __int8)(v20 - 65) < 0x1Au )
                          v20 += 32;
                        if ( v20 != 111 )
                          goto LABEL_413;
                        v21 = s[3];
                        if ( v21 )
                        {
                          if ( (unsigned __int8)(v21 - 65) < 0x1Au )
                            v21 += 32;
                          if ( v21 != 110 || s[4] )
                          {
LABEL_413:
                            v22 = *s;
                            result = RBX::Graphics::PartMaterialTable::MaterialId::ID_WOOD;
                            if ( *s )
                            {
                              if ( (unsigned __int8)(v22 - 65) < 0x1Au )
                                v22 += 32;
                              if ( v22 != 119 )
                                goto LABEL_91;
                              v23 = s[1];
                              if ( v23 )
                              {
                                if ( (unsigned __int8)(v23 - 65) < 0x1Au )
                                  v23 += 32;
                                if ( v23 != 111 )
                                  goto LABEL_91;
                                v24 = s[2];
                                if ( v24 )
                                {
                                  if ( (unsigned __int8)(v24 - 65) < 0x1Au )
                                    v24 += 32;
                                  if ( v24 != 111 )
                                    goto LABEL_91;
                                  v25 = s[3];
                                  if ( v25 )
                                  {
                                    if ( (unsigned __int8)(v25 - 65) < 0x1Au )
                                      v25 += 32;
                                    if ( v25 != 100 || s[4] )
                                    {
LABEL_91:
                                      v26 = 0;
                                      do
                                      {
                                        v27 = s[v26];
                                        if ( !v27 )
                                          return RBX::Graphics::PartMaterialTable::MaterialId::ID_WOODPLANKS;
                                        if ( (unsigned __int8)(v27 - 65) < 0x1Au )
                                          v27 += 32;
                                        v28 = aWoodplanks_0[v26];
                                        if ( (unsigned __int8)(v28 - 65) < 0x1Au )
                                          v28 += 32;
                                        if ( v28 < 32 )
                                          break;
                                        if ( v27 < 32 )
                                          break;
                                        ++v26;
                                      }
                                      while ( v27 == v28 );
                                      v29 = *s;
                                      result = RBX::Graphics::PartMaterialTable::MaterialId::ID_MARBLE;
                                      if ( *s )
                                      {
                                        if ( (unsigned __int8)(v29 - 65) < 0x1Au )
                                          v29 += 32;
                                        if ( v29 != 109 )
                                          goto LABEL_414;
                                        v30 = s[1];
                                        if ( v30 )
                                        {
                                          if ( (unsigned __int8)(v30 - 65) < 0x1Au )
                                            v30 += 32;
                                          if ( v30 != 97 )
                                            goto LABEL_414;
                                          v31 = s[2];
                                          if ( v31 )
                                          {
                                            if ( (unsigned __int8)(v31 - 65) < 0x1Au )
                                              v31 += 32;
                                            if ( v31 != 114 )
                                              goto LABEL_414;
                                            v32 = s[3];
                                            if ( v32 )
                                            {
                                              if ( (unsigned __int8)(v32 - 65) < 0x1Au )
                                                v32 += 32;
                                              if ( v32 != 98 )
                                                goto LABEL_414;
                                              v33 = s[4];
                                              if ( v33 )
                                              {
                                                if ( (unsigned __int8)(v33 - 65) < 0x1Au )
                                                  v33 += 32;
                                                if ( v33 != 108 )
                                                  goto LABEL_414;
                                                v34 = s[5];
                                                if ( v34 )
                                                {
                                                  if ( (unsigned __int8)(v34 - 65) < 0x1Au )
                                                    v34 += 32;
                                                  if ( v34 != 101 || s[6] )
                                                  {
LABEL_414:
                                                    v35 = *s;
                                                    result = RBX::Graphics::PartMaterialTable::MaterialId::ID_SLATE;
                                                    if ( *s )
                                                    {
                                                      if ( (unsigned __int8)(v35 - 65) < 0x1Au )
                                                        v35 += 32;
                                                      if ( v35 != 115 )
                                                        goto LABEL_146;
                                                      v36 = s[1];
                                                      if ( v36 )
                                                      {
                                                        if ( (unsigned __int8)(v36 - 65) < 0x1Au )
                                                          v36 += 32;
                                                        if ( v36 != 108 )
                                                          goto LABEL_146;
                                                        v37 = s[2];
                                                        if ( v37 )
                                                        {
                                                          if ( (unsigned __int8)(v37 - 65) < 0x1Au )
                                                            v37 += 32;
                                                          if ( v37 != 97 )
                                                            goto LABEL_146;
                                                          v38 = s[3];
                                                          if ( v38 )
                                                          {
                                                            if ( (unsigned __int8)(v38 - 65) < 0x1Au )
                                                              v38 += 32;
                                                            if ( v38 != 116 )
                                                              goto LABEL_146;
                                                            v39 = s[4];
                                                            if ( v39 )
                                                            {
                                                              if ( (unsigned __int8)(v39 - 65) < 0x1Au )
                                                                v39 += 32;
                                                              if ( v39 != 101 || s[5] )
                                                              {
LABEL_146:
                                                                v40 = 0;
                                                                do
                                                                {
                                                                  v41 = s[v40];
                                                                  if ( !v41 )
                                                                    return RBX::Graphics::PartMaterialTable::MaterialId::ID_CONCRETE;
                                                                  if ( (unsigned __int8)(v41 - 65) < 0x1Au )
                                                                    v41 += 32;
                                                                  v42 = aConcrete_0[v40];
                                                                  if ( (unsigned __int8)(v42 - 65) < 0x1Au )
                                                                    v42 += 32;
                                                                  if ( v42 < 32 )
                                                                    break;
                                                                  if ( v41 < 32 )
                                                                    break;
                                                                  ++v40;
                                                                }
                                                                while ( v41 == v42 );
                                                                v43 = *s;
                                                                result = RBX::Graphics::PartMaterialTable::MaterialId::ID_GRANITE;
                                                                if ( *s )
                                                                {
                                                                  if ( (unsigned __int8)(v43 - 65) < 0x1Au )
                                                                    v43 += 32;
                                                                  if ( v43 != 103 )
                                                                    goto LABEL_415;
                                                                  v44 = s[1];
                                                                  if ( v44 )
                                                                  {
                                                                    if ( (unsigned __int8)(v44 - 65) < 0x1Au )
                                                                      v44 += 32;
                                                                    if ( v44 != 114 )
                                                                      goto LABEL_415;
                                                                    v45 = s[2];
                                                                    if ( v45 )
                                                                    {
                                                                      if ( (unsigned __int8)(v45 - 65) < 0x1Au )
                                                                        v45 += 32;
                                                                      if ( v45 != 97 )
                                                                        goto LABEL_415;
                                                                      v46 = s[3];
                                                                      if ( v46 )
                                                                      {
                                                                        if ( (unsigned __int8)(v46 - 65) < 0x1Au )
                                                                          v46 += 32;
                                                                        if ( v46 != 110 )
                                                                          goto LABEL_415;
                                                                        v47 = s[4];
                                                                        if ( v47 )
                                                                        {
                                                                          if ( (unsigned __int8)(v47 - 65) < 0x1Au )
                                                                            v47 += 32;
                                                                          if ( v47 != 105 )
                                                                            goto LABEL_415;
                                                                          v48 = s[5];
                                                                          if ( v48 )
                                                                          {
                                                                            if ( (unsigned __int8)(v48 - 65) < 0x1Au )
                                                                              v48 += 32;
                                                                            if ( v48 != 116 )
                                                                              goto LABEL_415;
                                                                            v49 = s[6];
                                                                            if ( v49 )
                                                                            {
                                                                              if ( (unsigned __int8)(v49 - 65) < 0x1Au )
                                                                                v49 += 32;
                                                                              if ( v49 != 101 || s[7] )
                                                                              {
LABEL_415:
                                                                                v50 = *s;
                                                                                result = RBX::Graphics::PartMaterialTable::MaterialId::ID_BRICK;
                                                                                if ( *s )
                                                                                {
                                                                                  if ( (unsigned __int8)(v50 - 65) < 0x1Au )
                                                                                    v50 += 32;
                                                                                  if ( v50 != 98 )
                                                                                    goto LABEL_416;
                                                                                  v51 = s[1];
                                                                                  if ( v51 )
                                                                                  {
                                                                                    if ( (unsigned __int8)(v51 - 65) < 0x1Au )
                                                                                      v51 += 32;
                                                                                    if ( v51 != 114 )
                                                                                      goto LABEL_416;
                                                                                    v52 = s[2];
                                                                                    if ( v52 )
                                                                                    {
                                                                                      if ( (unsigned __int8)(v52 - 65) < 0x1Au )
                                                                                        v52 += 32;
                                                                                      if ( v52 != 105 )
                                                                                        goto LABEL_416;
                                                                                      v53 = s[3];
                                                                                      if ( v53 )
                                                                                      {
                                                                                        if ( (unsigned __int8)(v53 - 65) < 0x1Au )
                                                                                          v53 += 32;
                                                                                        if ( v53 != 99 )
                                                                                          goto LABEL_416;
                                                                                        v54 = s[4];
                                                                                        if ( v54 )
                                                                                        {
                                                                                          if ( (unsigned __int8)(v54 - 65) < 0x1Au )
                                                                                            v54 += 32;
                                                                                          if ( v54 != 107 || s[5] )
                                                                                          {
LABEL_416:
                                                                                            v55 = *s;
                                                                                            result = RBX::Graphics::PartMaterialTable::MaterialId::ID_PEBBLE;
                                                                                            if ( *s )
                                                                                            {
                                                                                              if ( (unsigned __int8)(v55 - 65) < 0x1Au )
                                                                                                v55 += 32;
                                                                                              if ( v55 != 112 )
                                                                                                goto LABEL_417;
                                                                                              v56 = s[1];
                                                                                              if ( v56 )
                                                                                              {
                                                                                                if ( (unsigned __int8)(v56 - 65) < 0x1Au )
                                                                                                  v56 += 32;
                                                                                                if ( v56 != 101 )
                                                                                                  goto LABEL_417;
                                                                                                v57 = s[2];
                                                                                                if ( v57 )
                                                                                                {
                                                                                                  if ( (unsigned __int8)(v57 - 65) < 0x1Au )
                                                                                                    v57 += 32;
                                                                                                  if ( v57 != 98 )
                                                                                                    goto LABEL_417;
                                                                                                  v58 = s[3];
                                                                                                  if ( v58 )
                                                                                                  {
                                                                                                    if ( (unsigned __int8)(v58 - 65) < 0x1Au )
                                                                                                      v58 += 32;
                                                                                                    if ( v58 != 98 )
                                                                                                      goto LABEL_417;
                                                                                                    v59 = s[4];
                                                                                                    if ( v59 )
                                                                                                    {
                                                                                                      if ( (unsigned __int8)(v59 - 65) < 0x1Au )
                                                                                                        v59 += 32;
                                                                                                      if ( v59 != 108 )
                                                                                                        goto LABEL_417;
                                                                                                      v60 = s[5];
                                                                                                      if ( v60 )
                                                                                                      {
                                                                                                        if ( (unsigned __int8)(v60 - 65) < 0x1Au )
                                                                                                          v60 += 32;
                                                                                                        if ( v60 != 101 || s[6] )
                                                                                                        {
LABEL_417:
                                                                                                          v61 = *s;
                                                                                                          result = RBX::Graphics::PartMaterialTable::MaterialId::ID_RUST;
                                                                                                          if ( *s )
                                                                                                          {
                                                                                                            if ( (unsigned __int8)(v61 - 65) < 0x1Au )
                                                                                                              v61 += 32;
                                                                                                            if ( v61 != 114 )
                                                                                                              goto LABEL_247;
                                                                                                            v62 = s[1];
                                                                                                            if ( v62 )
                                                                                                            {
                                                                                                              if ( (unsigned __int8)(v62 - 65) < 0x1Au )
                                                                                                                v62 += 32;
                                                                                                              if ( v62 != 117 )
                                                                                                                goto LABEL_247;
                                                                                                              v63 = s[2];
                                                                                                              if ( v63 )
                                                                                                              {
                                                                                                                if ( (unsigned __int8)(v63 - 65) < 0x1Au )
                                                                                                                  v63 += 32;
                                                                                                                if ( v63 != 115 )
                                                                                                                  goto LABEL_247;
                                                                                                                v64 = s[3];
                                                                                                                if ( v64 )
                                                                                                                {
                                                                                                                  if ( (unsigned __int8)(v64 - 65) < 0x1Au )
                                                                                                                    v64 += 32;
                                                                                                                  if ( v64 != 116 || s[4] )
                                                                                                                  {
LABEL_247:
                                                                                                                    v65 = 0;
                                                                                                                    do
                                                                                                                    {
                                                                                                                      v66 = s[v65];
                                                                                                                      if ( !v66 )
                                                                                                                        return RBX::Graphics::PartMaterialTable::MaterialId::ID_DIAMONDPLATE;
                                                                                                                      if ( (unsigned __int8)(v66 - 65) < 0x1Au )
                                                                                                                        v66 += 32;
                                                                                                                      v67 = aDiamondplate_1[v65];
                                                                                                                      if ( (unsigned __int8)(v67 - 65) < 0x1Au )
                                                                                                                        v67 += 32;
                                                                                                                      if ( v67 < 32 )
                                                                                                                        break;
                                                                                                                      if ( v66 < 32 )
                                                                                                                        break;
                                                                                                                      ++v65;
                                                                                                                    }
                                                                                                                    while ( v66 == v67 );
                                                                                                                    v68 = 0;
                                                                                                                    do
                                                                                                                    {
                                                                                                                      v69 = s[v68];
                                                                                                                      if ( !v69 )
                                                                                                                        return RBX::Graphics::PartMaterialTable::MaterialId::ID_ALUMINUM;
                                                                                                                      if ( (unsigned __int8)(v69 - 65) < 0x1Au )
                                                                                                                        v69 += 32;
                                                                                                                      v70 = aAluminum_0[v68];
                                                                                                                      if ( (unsigned __int8)(v70 - 65) < 0x1Au )
                                                                                                                        v70 += 32;
                                                                                                                      if ( v70 < 32 )
                                                                                                                        break;
                                                                                                                      if ( v69 < 32 )
                                                                                                                        break;
                                                                                                                      ++v68;
                                                                                                                    }
                                                                                                                    while ( v69 == v70 );
                                                                                                                    v71 = *s;
                                                                                                                    result = RBX::Graphics::PartMaterialTable::MaterialId::ID_METAL;
                                                                                                                    if ( *s )
                                                                                                                    {
                                                                                                                      if ( (unsigned __int8)(v71 - 65) < 0x1Au )
                                                                                                                        v71 += 32;
                                                                                                                      if ( v71 != 109 )
                                                                                                                        goto LABEL_418;
                                                                                                                      v72 = s[1];
                                                                                                                      if ( v72 )
                                                                                                                      {
                                                                                                                        if ( (unsigned __int8)(v72 - 65) < 0x1Au )
                                                                                                                          v72 += 32;
                                                                                                                        if ( v72 != 101 )
                                                                                                                          goto LABEL_418;
                                                                                                                        v73 = s[2];
                                                                                                                        if ( v73 )
                                                                                                                        {
                                                                                                                          if ( (unsigned __int8)(v73 - 65) < 0x1Au )
                                                                                                                            v73 += 32;
                                                                                                                          if ( v73 != 116 )
                                                                                                                            goto LABEL_418;
                                                                                                                          v74 = s[3];
                                                                                                                          if ( v74 )
                                                                                                                          {
                                                                                                                            if ( (unsigned __int8)(v74 - 65) < 0x1Au )
                                                                                                                              v74 += 32;
                                                                                                                            if ( v74 != 97 )
                                                                                                                              goto LABEL_418;
                                                                                                                            v75 = s[4];
                                                                                                                            if ( v75 )
                                                                                                                            {
                                                                                                                              if ( (unsigned __int8)(v75 - 65) < 0x1Au )
                                                                                                                                v75 += 32;
                                                                                                                              if ( v75 != 108 || s[5] )
                                                                                                                              {
LABEL_418:
                                                                                                                                v76 = *s;
                                                                                                                                result = RBX::Graphics::PartMaterialTable::MaterialId::ID_GRASS;
                                                                                                                                if ( *s )
                                                                                                                                {
                                                                                                                                  if ( (unsigned __int8)(v76 - 65) < 0x1Au )
                                                                                                                                    v76 += 32;
                                                                                                                                  if ( v76 != 103 )
                                                                                                                                    goto LABEL_419;
                                                                                                                                  v77 = s[1];
                                                                                                                                  if ( v77 )
                                                                                                                                  {
                                                                                                                                    if ( (unsigned __int8)(v77 - 65) < 0x1Au )
                                                                                                                                      v77 += 32;
                                                                                                                                    if ( v77 != 114 )
                                                                                                                                      goto LABEL_419;
                                                                                                                                    v78 = s[2];
                                                                                                                                    if ( v78 )
                                                                                                                                    {
                                                                                                                                      if ( (unsigned __int8)(v78 - 65) < 0x1Au )
                                                                                                                                        v78 += 32;
                                                                                                                                      if ( v78 != 97 )
                                                                                                                                        goto LABEL_419;
                                                                                                                                      v79 = s[3];
                                                                                                                                      if ( v79 )
                                                                                                                                      {
                                                                                                                                        if ( (unsigned __int8)(v79 - 65) < 0x1Au )
                                                                                                                                          v79 += 32;
                                                                                                                                        if ( v79 != 115 )
                                                                                                                                          goto LABEL_419;
                                                                                                                                        v80 = s[4];
                                                                                                                                        if ( v80 )
                                                                                                                                        {
                                                                                                                                          if ( (unsigned __int8)(v80 - 65) < 0x1Au )
                                                                                                                                            v80 += 32;
                                                                                                                                          if ( v80 != 115 || s[5] )
                                                                                                                                          {
LABEL_419:
                                                                                                                                            v81 = *s;
                                                                                                                                            result = RBX::Graphics::PartMaterialTable::MaterialId::ID_SAND;
                                                                                                                                            if ( *s )
                                                                                                                                            {
                                                                                                                                              if ( (unsigned __int8)(v81 - 65) < 0x1Au )
                                                                                                                                                v81 += 32;
                                                                                                                                              if ( v81 != 115 )
                                                                                                                                                goto LABEL_420;
                                                                                                                                              v82 = s[1];
                                                                                                                                              if ( v82 )
                                                                                                                                              {
                                                                                                                                                if ( (unsigned __int8)(v82 - 65) < 0x1Au )
                                                                                                                                                  v82 += 32;
                                                                                                                                                if ( v82 != 97 )
                                                                                                                                                  goto LABEL_420;
                                                                                                                                                v83 = s[2];
                                                                                                                                                if ( v83 )
                                                                                                                                                {
                                                                                                                                                  if ( (unsigned __int8)(v83 - 65) < 0x1Au )
                                                                                                                                                    v83 += 32;
                                                                                                                                                  if ( v83 != 110 )
                                                                                                                                                    goto LABEL_420;
                                                                                                                                                  v84 = s[3];
                                                                                                                                                  if ( v84 )
                                                                                                                                                  {
                                                                                                                                                    if ( (unsigned __int8)(v84 - 65) < 0x1Au )
                                                                                                                                                      v84 += 32;
                                                                                                                                                    if ( v84 != 100 || s[4] )
                                                                                                                                                    {
LABEL_420:
                                                                                                                                                      v85 = *s;
                                                                                                                                                      result = RBX::Graphics::PartMaterialTable::MaterialId::ID_FABRIC;
                                                                                                                                                      if ( *s )
                                                                                                                                                      {
                                                                                                                                                        if ( (unsigned __int8)(v85 - 65) < 0x1Au )
                                                                                                                                                          v85 += 32;
                                                                                                                                                        if ( v85 != 102 )
                                                                                                                                                          goto LABEL_421;
                                                                                                                                                        v86 = s[1];
                                                                                                                                                        if ( v86 )
                                                                                                                                                        {
                                                                                                                                                          if ( (unsigned __int8)(v86 - 65) < 0x1Au )
                                                                                                                                                            v86 += 32;
                                                                                                                                                          if ( v86 != 97 )
                                                                                                                                                            goto LABEL_421;
                                                                                                                                                          v87 = s[2];
                                                                                                                                                          if ( v87 )
                                                                                                                                                          {
                                                                                                                                                            if ( (unsigned __int8)(v87 - 65) < 0x1Au )
                                                                                                                                                              v87 += 32;
                                                                                                                                                            if ( v87 != 98 )
                                                                                                                                                              goto LABEL_421;
                                                                                                                                                            v88 = s[3];
                                                                                                                                                            if ( v88 )
                                                                                                                                                            {
                                                                                                                                                              if ( (unsigned __int8)(v88 - 65) < 0x1Au )
                                                                                                                                                                v88 += 32;
                                                                                                                                                              if ( v88 != 114 )
                                                                                                                                                                goto LABEL_421;
                                                                                                                                                              v89 = s[4];
                                                                                                                                                              if ( v89 )
                                                                                                                                                              {
                                                                                                                                                                if ( (unsigned __int8)(v89 - 65) < 0x1Au )
                                                                                                                                                                  v89 += 32;
                                                                                                                                                                if ( v89 != 105 )
                                                                                                                                                                  goto LABEL_421;
                                                                                                                                                                v90 = s[5];
                                                                                                                                                                if ( v90 )
                                                                                                                                                                {
                                                                                                                                                                  if ( (unsigned __int8)(v90 - 65) < 0x1Au )
                                                                                                                                                                    v90 += 32;
                                                                                                                                                                  if ( v90 != 99 || s[6] )
                                                                                                                                                                  {
LABEL_421:
                                                                                                                                                                    v91 = *s;
                                                                                                                                                                    result = RBX::Graphics::PartMaterialTable::MaterialId::ID_ICE;
                                                                                                                                                                    if ( *s )
                                                                                                                                                                    {
                                                                                                                                                                      if ( (unsigned __int8)(v91 - 65) < 0x1Au )
                                                                                                                                                                        v91 += 32;
                                                                                                                                                                      if ( v91 != 105 )
                                                                                                                                                                        goto LABEL_362;
                                                                                                                                                                      v92 = s[1];
                                                                                                                                                                      if ( v92 )
                                                                                                                                                                      {
                                                                                                                                                                        if ( (unsigned __int8)(v92 - 65) < 0x1Au )
                                                                                                                                                                          v92 += 32;
                                                                                                                                                                        if ( v92 != 99 )
                                                                                                                                                                          goto LABEL_362;
                                                                                                                                                                        v93 = s[2];
                                                                                                                                                                        if ( v93 )
                                                                                                                                                                        {
                                                                                                                                                                          if ( (unsigned __int8)(v93 - 65) < 0x1Au )
                                                                                                                                                                            v93 += 32;
                                                                                                                                                                          if ( v93 != 101 || s[3] )
                                                                                                                                                                          {
LABEL_362:
                                                                                                                                                                            v94 = 0;
                                                                                                                                                                            do
                                                                                                                                                                            {
                                                                                                                                                                              v95 = s[v94];
                                                                                                                                                                              if ( !v95 )
                                                                                                                                                                                return RBX::Graphics::PartMaterialTable::MaterialId::ID_COBBLESTONE;
                                                                                                                                                                              if ( (unsigned __int8)(v95 - 65) < 0x1Au )
                                                                                                                                                                                v95 += 32;
                                                                                                                                                                              v96 = aCobblestone_0[v94];
                                                                                                                                                                              if ( (unsigned __int8)(v96 - 65) < 0x1Au )
                                                                                                                                                                                v96 += 32;
                                                                                                                                                                              if ( v96 < 32 )
                                                                                                                                                                                break;
                                                                                                                                                                              if ( v95 < 32 )
                                                                                                                                                                                break;
                                                                                                                                                                              ++v94;
                                                                                                                                                                            }
                                                                                                                                                                            while ( v95 == v96 );
                                                                                                                                                                            v97 = *s;
                                                                                                                                                                            result = RBX::Graphics::PartMaterialTable::MaterialId::ID_GLASS;
                                                                                                                                                                            if ( *s )
                                                                                                                                                                            {
                                                                                                                                                                              if ( (unsigned __int8)(v97 - 65) < 0x1Au )
                                                                                                                                                                                v97 += 32;
                                                                                                                                                                              if ( v97 != 103 )
                                                                                                                                                                                goto LABEL_392;
                                                                                                                                                                              v98 = s[1];
                                                                                                                                                                              if ( v98 )
                                                                                                                                                                              {
                                                                                                                                                                                if ( (unsigned __int8)(v98 - 65) < 0x1Au )
                                                                                                                                                                                  v98 += 32;
                                                                                                                                                                                if ( v98 != 108 )
                                                                                                                                                                                  goto LABEL_392;
                                                                                                                                                                                v99 = s[2];
                                                                                                                                                                                if ( v99 )
                                                                                                                                                                                {
                                                                                                                                                                                  if ( (unsigned __int8)(v99 - 65) < 0x1Au )
                                                                                                                                                                                    v99 += 32;
                                                                                                                                                                                  if ( v99 != 97 )
                                                                                                                                                                                    goto LABEL_392;
                                                                                                                                                                                  v100 = s[3];
                                                                                                                                                                                  if ( v100 )
                                                                                                                                                                                  {
                                                                                                                                                                                    if ( (unsigned __int8)(v100 - 65) < 0x1Au )
                                                                                                                                                                                      v100 += 32;
                                                                                                                                                                                    if ( v100 != 115 )
                                                                                                                                                                                      goto LABEL_392;
                                                                                                                                                                                    v101 = s[4];
                                                                                                                                                                                    if ( v101 )
                                                                                                                                                                                    {
                                                                                                                                                                                      if ( (unsigned __int8)(v101 - 65) < 0x1Au )
                                                                                                                                                                                        v101 += 32;
                                                                                                                                                                                      if ( v101 != 115 || s[5] )
                                                                                                                                                                                      {
LABEL_392:
                                                                                                                                                                                        v102 = 0;
                                                                                                                                                                                        while ( 1 )
                                                                                                                                                                                        {
                                                                                                                                                                                          v103 = s[v102];
                                                                                                                                                                                          if ( !v103 )
                                                                                                                                                                                            break;
                                                                                                                                                                                          if ( (unsigned __int8)(v103 - 65) < 0x1Au )
                                                                                                                                                                                            v103 += 32;
                                                                                                                                                                                          v104 = aForcefield_1[v102];
                                                                                                                                                                                          if ( (unsigned __int8)(v104 - 65) < 0x1Au )
                                                                                                                                                                                            v104 += 32;
                                                                                                                                                                                          result = RBX::Graphics::PartMaterialTable::MaterialId::ID_PLASTIC;
                                                                                                                                                                                          if ( v104 >= 32 && v103 >= 32 )
                                                                                                                                                                                          {
                                                                                                                                                                                            ++v102;
                                                                                                                                                                                            if ( v103 == v104 )
                                                                                                                                                                                              continue;
                                                                                                                                                                                          }
                                                                                                                                                                                          return result;
                                                                                                                                                                                        }
                                                                                                                                                                                        return RBX::Graphics::PartMaterialTable::MaterialId::ID_FORCE_FIELD;
                                                                                                                                                                                      }
                                                                                                                                                                                    }
                                                                                                                                                                                  }
                                                                                                                                                                                }
                                                                                                                                                                              }
                                                                                                                                                                            }
                                                                                                                                                                          }
                                                                                                                                                                        }
                                                                                                                                                                      }
                                                                                                                                                                    }
                                                                                                                                                                  }
                                                                                                                                                                }
                                                                                                                                                              }
                                                                                                                                                            }
                                                                                                                                                          }
                                                                                                                                                        }
                                                                                                                                                      }
                                                                                                                                                    }
                                                                                                                                                  }
                                                                                                                                                }
                                                                                                                                              }
                                                                                                                                            }
                                                                                                                                          }
                                                                                                                                        }
                                                                                                                                      }
                                                                                                                                    }
                                                                                                                                  }
                                                                                                                                }
                                                                                                                              }
                                                                                                                            }
                                                                                                                          }
                                                                                                                        }
                                                                                                                      }
                                                                                                                    }
                                                                                                                  }
                                                                                                                }
                                                                                                              }
                                                                                                            }
                                                                                                          }
                                                                                                        }
                                                                                                      }
                                                                                                    }
                                                                                                  }
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x2098c40 | Name: _ZN3RBX8Graphics17PartMaterialTable13getMaterialIdENS_12PartMaterialEb
RBX::Graphics::PartMaterialTable::MaterialId __fastcall RBX::Graphics::PartMaterialTable::getMaterialId(
        RBX::PartMaterial material,
        bool reflectance)
{
  if ( material > 879 )
  {
    if ( material <= 1279 )
    {
      if ( material <= 1055 )
      {
        if ( material == RBX::PartMaterial::COBBLESTONE_MATERIAL )
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_COBBLESTONE;
        if ( material == RBX::PartMaterial::RUST_MATERIAL )
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_RUST;
      }
      else
      {
        switch ( material )
        {
          case RBX::PartMaterial::DIAMONDPLATE_MATERIAL:
            return RBX::Graphics::PartMaterialTable::MaterialId::ID_DIAMONDPLATE;
          case RBX::PartMaterial::ALUMINUM_MATERIAL:
            return RBX::Graphics::PartMaterialTable::MaterialId::ID_ALUMINUM;
          case RBX::PartMaterial::METAL_MATERIAL:
            return RBX::Graphics::PartMaterialTable::MaterialId::ID_METAL;
        }
      }
    }
    else if ( material > 1535 )
    {
      switch ( material )
      {
        case RBX::PartMaterial::ICE_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_ICE;
        case RBX::PartMaterial::GLASS_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_GLASS;
        case RBX::PartMaterial::FORCE_FIELD_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_FORCE_FIELD;
      }
    }
    else
    {
      switch ( material )
      {
        case RBX::PartMaterial::GRASS_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_GRASS;
        case RBX::PartMaterial::SAND_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_SAND;
        case RBX::PartMaterial::FABRIC_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_FABRIC;
      }
    }
  }
  else if ( material <= 783 )
  {
    if ( material <= 287 )
    {
      if ( material == RBX::PartMaterial::PLASTIC_MATERIAL )
        return reflectance;
      if ( material == RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL )
        return reflectance | 2;
    }
    else
    {
      switch ( material )
      {
        case RBX::PartMaterial::NEON_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_NEON;
        case RBX::PartMaterial::WOOD_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_WOOD;
        case RBX::PartMaterial::WOODPLANKS_MATERIAL:
          return RBX::Graphics::PartMaterialTable::MaterialId::ID_WOODPLANKS;
      }
    }
  }
  else if ( material > (RBX::PartMaterial::LIMESTONE_MATERIAL|0xB) )
  {
    switch ( material )
    {
      case RBX::PartMaterial::GRANITE_MATERIAL:
        return RBX::Graphics::PartMaterialTable::MaterialId::ID_GRANITE;
      case RBX::PartMaterial::BRICK_MATERIAL:
        return RBX::Graphics::PartMaterialTable::MaterialId::ID_BRICK;
      case RBX::PartMaterial::PEBBLE_MATERIAL:
        return RBX::Graphics::PartMaterialTable::MaterialId::ID_PEBBLE;
    }
  }
  else
  {
    switch ( material )
    {
      case RBX::PartMaterial::MARBLE_MATERIAL:
        return RBX::Graphics::PartMaterialTable::MaterialId::ID_MARBLE;
      case RBX::PartMaterial::SLATE_MATERIAL:
        return RBX::Graphics::PartMaterialTable::MaterialId::ID_SLATE;
      case RBX::PartMaterial::CONCRETE_MATERIAL:
        return RBX::Graphics::PartMaterialTable::MaterialId::ID_CONCRETE;
    }
  }
  return RBX::Graphics::PartMaterialTable::MaterialId::ID_PLASTIC;
}


// Address: 0x2098e10 | Name: _ZNK3RBX8Graphics17PartMaterialTable22getMaterialDescriptionENS1_10MaterialIdE
const RBX::Graphics::RenderMaterialDesc *__fastcall RBX::Graphics::PartMaterialTable::getMaterialDescription(
        const RBX::Graphics::PartMaterialTable *this,
        RBX::Graphics::PartMaterialTable::MaterialId id)
{
  return (const RBX::Graphics::PartMaterialTable *)((char *)this + 264 * (unsigned int)id);
}


// Address: 0x2099070 | Name: _GLOBAL__sub_I_PartMaterialTable.cpp
void __cdecl GLOBAL__sub_I_PartMaterialTable_cpp()
{
  qword_2AD4CF0 = (__int64)boost::system::generic_category();
  qword_2AD4CF8 = (__int64)boost::system::generic_category();
  qword_2AD4D00 = (__int64)boost::system::system_category();
  stru_2AD4D08.value = 0;
  stru_2AD4D08.name = "RemoveReflectionScaleValue";
  dword_2AD4D18 = FLog::RegisterFlag("RemoveReflectionScaleValue", &stru_2AD4D08, FastVarType::FASTVARTYPE_STATIC);
  RBX::ContentId::ContentId((RBX::ContentId *)&unk_2AD4D20, "rbxasset://textures/materials.json");
  __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &unk_2AD4D20, &dso_handle);
}


