// Address: 0x1e9d9d0 | Name: _ZN3RBX6Voxel213MaterialTableC2ERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEj
void __fastcall RBX::Voxel2::MaterialTable::MaterialTable(
        RBX::Voxel2::MaterialTable *this,
        const std::string *file,
        unsigned int materialCount)
{
  unsigned __int64 v4; // rax
  std::__vector_base<RBX::Voxel2::MaterialTable::Material>::value_type v5[2]; // [rsp+0h] [rbp-58h] BYREF

  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  RBX::Voxel2::MaterialTable::load(this, file);
  if ( *((_QWORD *)this + 7) == *((_QWORD *)this + 6) )
  {
    v5[0].type = RBX::Voxel2::MaterialTable::Type::Type_Soft;
    *(_QWORD *)&v5[0].sideLayer = 0;
    v5[0].topLayer = 1065353216;
    std::vector<RBX::Voxel2::MaterialTable::Layer>::__append(
      (RBX::Voxel2::MaterialTable *)((char *)this + 48),
      1u,
      (std::vector<RBX::Voxel2::MaterialTable::Layer>::const_reference_0)v5);
  }
  v4 = (__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 5;
  if ( v4 < materialCount )
  {
    memset(v5, 0, 32);
    std::vector<RBX::Voxel2::MaterialTable::Material>::__append(
      (RBX::Voxel2::MaterialTable *)((char *)this + 24),
      materialCount - v4,
      v5);
  }
}


// Address: 0x1e9db20 | Name: _ZN3RBX6Voxel213MaterialTable4loadERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Voxel2::MaterialTable::load(RBX::Voxel2::MaterialTable *this, const std::string *file)
{
  float v2; // xmm1_4
  const char *v3; // rbp
  RBX::Voxel2::MaterialTable *v4; // rbp
  RBX::json::Value v5; // rax
  RBX::json::Value v6; // rax
  RBX::json::Value v7; // rax
  RBX::json::Value v8; // rax
  RBX::json::Value v9; // rax
  RBX::json::ArrayIterator *v10; // rbx
  RBX::json::ArrayIterator *v11; // r15
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // r14
  int topLayer; // eax
  bool isObject; // cl
  unsigned int v16; // eax
  char value; // bl
  void *v18; // r14
  const char *v19; // rbp
  RBX::Voxel2::MaterialTable::Type v20; // ecx
  char v21; // bl
  void *v22; // rbp
  const char *v23; // rdi
  RBX::json::Value v24; // rax
  __m128i v25; // xmm0
  __m128i v26; // xmm0
  __m128i v27; // xmm0
  __m128i v28; // xmm0
  __m128i v29; // xmm0
  __m128i *v30; // rax
  __m128i v31; // xmm0
  RBX *exception; // rbx
  const char *v33; // r14
  RBX *v34; // rbx
  const char *ParseError; // rbp
  int ErrorOffset; // eax
  RBX *v37; // rbx
  const char *v38; // rdx
  RBX::Voxel2::MaterialTable::Material v39; // [rsp+0h] [rbp-3C8h] BYREF
  RBX::json::Value v40; // [rsp+20h] [rbp-3A8h] BYREF
  void *v41; // [rsp+30h] [rbp-398h]
  std::vector<RBX::Voxel2::MaterialTable::Layer> *layers; // [rsp+38h] [rbp-390h]
  RBX::json::Value s1; // [rsp+40h] [rbp-388h] BYREF
  void *v44; // [rsp+50h] [rbp-378h]
  RBX::json::Value v45; // [rsp+58h] [rbp-370h] BYREF
  RBX::Voxel2::MaterialTable *v46; // [rsp+68h] [rbp-360h]
  RBX::json::Value v47; // [rsp+70h] [rbp-358h]
  RBX::json::ArrayIteratorHelper v48; // [rsp+80h] [rbp-348h] BYREF
  RBX::json::Value v49; // [rsp+88h] [rbp-340h] BYREF
  void *v50; // [rsp+98h] [rbp-330h]
  RBX::json::Document v51; // [rsp+A0h] [rbp-328h] BYREF
  std::vector<RBX::Voxel2::MaterialTable::Material> *v52; // [rsp+B8h] [rbp-310h]
  RBX::json::Value v53; // [rsp+C0h] [rbp-308h] BYREF
  RBX::json::Value node; // [rsp+D0h] [rbp-2F8h] BYREF
  RBX::json::ArrayIterator rhs; // [rsp+E0h] [rbp-2E8h] BYREF
  RBX::json::ArrayIterator v56; // [rsp+E8h] [rbp-2E0h] BYREF
  RBX::json::Value v57; // [rsp+F0h] [rbp-2D8h] BYREF
  RBX::json::Value v58; // [rsp+100h] [rbp-2C8h] BYREF
  _BYTE v59[16]; // [rsp+110h] [rbp-2B8h] BYREF
  void *v60; // [rsp+120h] [rbp-2A8h]
  RBX::json::Value v61; // [rsp+128h] [rbp-2A0h] BYREF
  __int64 (__fastcall **v62)(); // [rsp+138h] [rbp-290h] BYREF
  int *v63; // [rsp+140h] [rbp-288h] BYREF
  void *ptr; // [rsp+148h] [rbp-280h]
  __int128 v65; // [rsp+180h] [rbp-248h]
  void *v66[2]; // [rsp+190h] [rbp-238h]
  int v67; // [rsp+1A0h] [rbp-228h]
  _QWORD v68[18]; // [rsp+1A8h] [rbp-220h] BYREF
  int v69; // [rsp+238h] [rbp-190h]
  __int128 v70; // [rsp+240h] [rbp-188h] BYREF
  _BYTE v71[120]; // [rsp+250h] [rbp-178h] BYREF
  FILE *v72; // [rsp+2C8h] [rbp-100h]
  int v73; // [rsp+2E8h] [rbp-E0h]
  _QWORD v74[18]; // [rsp+2F8h] [rbp-D0h] BYREF
  int v75; // [rsp+388h] [rbp-40h]
  unsigned __int64 v76; // [rsp+390h] [rbp-38h]

  v46 = this;
  v76 = __readfsqword(0x28u);
  RBX::utf8_decode(&v62, file);
  if ( ((unsigned __int8)v62 & 1) != 0 )
    v3 = (const char *)ptr;
  else
    v3 = (char *)&v62 + 1;
  v74[0] = &off_28791A0;
  v70 = (unsigned __int64)&off_2879178;
  std::ios_base::init((std::ios_base *)v74, v71);
  v74[17] = 0;
  v75 = -1;
  *(_QWORD *)&v70 = &off_2879100;
  v74[0] = off_2879128;
  std::filebuf::basic_filebuf((std::filebuf *)v71);
  if ( v72 || (v72 = fopen(v3, "rb")) == 0 )
  {
    std::ios_base::clear(
      (std::ios_base *)&v71[*(_QWORD *)(v70 - 24) - 16],
      *(_DWORD *)&v71[*(_QWORD *)(v70 - 24) + 16] | 4);
    if ( ((unsigned __int8)v62 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  v73 = 12;
  if ( ((unsigned __int8)v62 & 1) != 0 )
LABEL_6:
    operator delete(ptr);
LABEL_7:
  if ( (v71[*(_QWORD *)(v70 - 24) + 16] & 5) != 0 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    if ( (*(_BYTE *)file & 1) != 0 )
      v33 = (const char *)*((_QWORD *)file + 2);
    else
      v33 = (char *)file + 1;
    RBX::runtime_error(exception, "Error opening file %s", v33);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v62 = (__int64 (__fastcall **)())&off_2876B38;
  v68[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v68, &v63);
  v68[17] = 0;
  v69 = -1;
  v62 = &off_2876AC8;
  v68[0] = off_2876AF0;
  std::streambuf::basic_streambuf(&v63);
  v63 = &off_28753A8;
  *(_OWORD *)v66 = 0;
  v65 = 0;
  v67 = 16;
  std::ostream::operator<<(&v62, v71);
  v4 = v46;
  std::stringbuf::str((__int64)v59, (__int64)&v63);
  RBX::json::parse(&v51, (const std::string *)v59);
  if ( RBX::json::Document::hasError(&v51) )
  {
    v34 = (RBX *)__cxa_allocate_exception(0x10u);
    ParseError = RBX::json::Document::getParseError(&v51);
    ErrorOffset = RBX::json::Document::getErrorOffset(&v51);
    RBX::runtime_error(v34, "Failed to parse JSON: %s at %d", ParseError, ErrorOffset);
    __cxa_throw(
      v34,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v58 = RBX::json::Value::operator[](&v51, "atlas");
  if ( !RBX::json::Value::isObject(&v58) )
    RBX::throw_runtime_error("MaterialTable: atlas was not an object.");
  v40 = RBX::json::Value::operator[](&v51, "platform");
  memset(&v39, 0, 24);
  RBX::json::Value::get(&v49);
  v45 = RBX::json::Value::operator[](&v58, (const std::string *)&v49);
  if ( !RBX::json::Value::isObject(&v45) )
  {
    v37 = (RBX *)__cxa_allocate_exception(0x10u);
    if ( ((__int64)v49.value & 1) != 0 )
      v38 = (const char *)v50;
    else
      v38 = (char *)&v49.value + 1;
    RBX::runtime_error(v37, "Failed to find atlas definition for platform %s", v38);
    __cxa_throw(
      v37,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = RBX::json::Value::operator[](&v45, "width");
  *(_QWORD *)&v39.topLayer = v5.value;
  LOBYTE(v39.bottomLayer) = v5.isDead;
  *(_DWORD *)v4 = RBX::json::Value::get<int>((const RBX::json::Value *)&v39, 1);
  v6 = RBX::json::Value::operator[](&v45, "height");
  *(_QWORD *)&v39.topLayer = v6.value;
  LOBYTE(v39.bottomLayer) = v6.isDead;
  *((_DWORD *)v4 + 1) = RBX::json::Value::get<int>((const RBX::json::Value *)&v39, 1);
  v7 = RBX::json::Value::operator[](&v45, "tileSize");
  *(_QWORD *)&v39.topLayer = v7.value;
  LOBYTE(v39.bottomLayer) = v7.isDead;
  *((_DWORD *)v4 + 2) = RBX::json::Value::get<int>((const RBX::json::Value *)&v39, 0);
  v8 = RBX::json::Value::operator[](&v45, "tileCount");
  *(_QWORD *)&v39.topLayer = v8.value;
  LOBYTE(v39.bottomLayer) = v8.isDead;
  *((_DWORD *)v4 + 3) = RBX::json::Value::get<int>((const RBX::json::Value *)&v39, 1);
  v9 = RBX::json::Value::operator[](&v45, "borderSize");
  *(_QWORD *)&v39.topLayer = v9.value;
  LOBYTE(v39.bottomLayer) = v9.isDead;
  *((_DWORD *)v4 + 4) = RBX::json::Value::get<int>((const RBX::json::Value *)&v39, 0);
  v57 = RBX::json::Value::operator[](&v51, "materials");
  if ( !RBX::json::Value::isArray(&v57) )
    RBX::throw_runtime_error("MaterialTable: materials was not an array.");
  v48.value = RBX::json::Value::elements(&v57).value;
  v56.it = RBX::json::ArrayIteratorHelper::begin(&v48).it;
  rhs.it = RBX::json::ArrayIteratorHelper::end(&v48).it;
  v52 = (RBX::Voxel2::MaterialTable *)((char *)v4 + 24);
  layers = (RBX::Voxel2::MaterialTable *)((char *)v4 + 48);
  v10 = &v56;
  while ( RBX::json::ArrayIterator::operator!=(v10, &rhs) )
  {
    v11 = v10;
    v61 = RBX::json::ArrayIterator::operator*(v10);
    *(_WORD *)&v39.baseColor.r = 0;
    v39.baseColor.b = 0;
    v12 = *((_QWORD *)v4 + 4) - *((_QWORD *)v4 + 3);
    node = RBX::json::Value::operator[](&v61, "texture_top");
    v53 = RBX::json::Value::operator[](&v61, "texture_side");
    v13 = v12 >> 5;
    if ( RBX::json::Value::isObject(&node) && RBX::json::Value::isObject(&v53) )
    {
      v39.topLayer = RBX::Voxel2::parseMaterialLayer(layers, v13, &node);
      v39.sideLayer = RBX::Voxel2::parseMaterialLayer(layers, v13, &v53);
      v40 = RBX::json::Value::operator[](&v61, "texture_bottom");
      if ( RBX::json::Value::isObject(&v40) )
        topLayer = RBX::Voxel2::parseMaterialLayer(layers, v13, &v40);
      else
        topLayer = v39.topLayer;
      v39.bottomLayer = topLayer;
    }
    else
    {
      v40 = RBX::json::Value::operator[](&v61, "texture");
      isObject = RBX::json::Value::isObject(&v40);
      v16 = -1;
      if ( isObject )
        v16 = RBX::Voxel2::parseMaterialLayer(layers, v13, &v40);
      v39.bottomLayer = v16;
      v39.sideLayer = v16;
      v39.topLayer = v16;
    }
    v47 = RBX::json::Value::operator[](&v61, "type");
    v40 = 0;
    v41 = 0;
    RBX::json::Value::get(&s1);
    if ( ((__int64)v40.value & 1) != 0 )
      operator delete(v41);
    value = (char)s1.value;
    v18 = v44;
    v19 = (const char *)v44;
    if ( ((__int64)s1.value & 1) == 0 )
      v19 = (char *)&s1.value + 1;
    if ( !strcmp(v19, "hard") )
      v20 = RBX::Voxel2::MaterialTable::Type::Type_Hard;
    else
      v20 = 2 * (strcmp(v19, "hardsoft") == 0);
    v39.type = v20;
    if ( (value & 1) != 0 )
      operator delete(v18);
    v47 = RBX::json::Value::operator[](&v61, "mapping");
    v40 = 0;
    v41 = 0;
    RBX::json::Value::get(&s1);
    if ( ((__int64)v40.value & 1) != 0 )
      operator delete(v41);
    v21 = (char)s1.value;
    v22 = v44;
    v23 = (const char *)v44;
    if ( ((__int64)s1.value & 1) == 0 )
      v23 = (char *)&s1.value + 1;
    v39.mapping = strcmp(v23, "cube") == 0;
    if ( (v21 & 1) != 0 )
      operator delete(v22);
    *(_QWORD *)&v39.deformation = 0;
    v24 = RBX::json::Value::operator[](&v61, "shift");
    v4 = v46;
    v40 = v24;
    if ( RBX::json::Value::isNumber(&v40) )
    {
      v39.deformation = RBX::Voxel2::MaterialTable::Deformation::Deformation_Shift;
      v25 = 0;
      *(float *)v25.m128i_i32 = RBX::json::Value::get<float>(&v40, v2);
      LODWORD(v39.parameter) = _mm_cvtsi128_si32(v25);
    }
    v40 = RBX::json::Value::operator[](&v61, "cubify");
    if ( RBX::json::Value::isNumber(&v40) )
    {
      v39.deformation = RBX::Voxel2::MaterialTable::Deformation::Deformation_Cubify;
      v26 = 0;
      *(float *)v26.m128i_i32 = RBX::json::Value::get<float>(&v40, v2);
      LODWORD(v39.parameter) = _mm_cvtsi128_si32(v26);
    }
    v40 = RBX::json::Value::operator[](&v61, "quantize");
    if ( RBX::json::Value::isNumber(&v40) )
    {
      v39.deformation = RBX::Voxel2::MaterialTable::Deformation::Deformation_Quantize;
      v27 = 0;
      *(float *)v27.m128i_i32 = RBX::json::Value::get<float>(&v40, v2);
      LODWORD(v39.parameter) = _mm_cvtsi128_si32(v27);
    }
    v40 = RBX::json::Value::operator[](&v61, "barrel");
    if ( RBX::json::Value::isNumber(&v40) )
    {
      v39.deformation = RBX::Voxel2::MaterialTable::Deformation::Deformation_Barrel;
      v28 = 0;
      *(float *)v28.m128i_i32 = RBX::json::Value::get<float>(&v40, v2);
      LODWORD(v39.parameter) = _mm_cvtsi128_si32(v28);
    }
    v40 = RBX::json::Value::operator[](&v61, "water");
    if ( RBX::json::Value::isNumber(&v40) )
    {
      v39.deformation = RBX::Voxel2::MaterialTable::Deformation::Deformation_Water;
      v29 = 0;
      *(float *)v29.m128i_i32 = RBX::json::Value::get<float>(&v40, v2);
      LODWORD(v39.parameter) = _mm_cvtsi128_si32(v29);
    }
    s1 = RBX::json::Value::operator[](&v61, "base_color");
    if ( RBX::json::Value::isArray(&s1) )
    {
      v40 = RBX::json::Value::at(&s1, 0);
      v39.baseColor.r = RBX::json::Value::getInteger<int>(&v40, 0);
      v40 = RBX::json::Value::at(&s1, 1u);
      v39.baseColor.g = RBX::json::Value::getInteger<int>(&v40, 0);
      v40 = RBX::json::Value::at(&s1, 2u);
      v39.baseColor.b = RBX::json::Value::getInteger<int>(&v40, 0);
    }
    v30 = (__m128i *)*((_QWORD *)v4 + 4);
    if ( v30 == *((__m128i **)v4 + 5) )
    {
      std::vector<RBX::Voxel2::MaterialTable::Material>::__push_back_slow_path<RBX::Voxel2::MaterialTable::Material const&>(
        v52,
        &v39);
    }
    else
    {
      v31 = _mm_loadu_si128((const __m128i *)&v39);
      v2 = *(float *)&v39.mapping;
      v30[1] = *(__m128i *)&v39.mapping;
      *v30 = v31;
      *((_QWORD *)v4 + 4) += 32LL;
    }
    v10 = v11;
    RBX::json::ArrayIterator::operator++(v11);
  }
  if ( ((__int64)v49.value & 1) != 0 )
    operator delete(v50);
  RBX::json::Document::~Document(&v51);
  if ( (v59[0] & 1) != 0 )
    operator delete(v60);
  v62 = &off_2876AC8;
  v68[0] = off_2876AF0;
  v63 = &off_28753A8;
  if ( (v65 & 1) != 0 )
    operator delete(v66[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v62, data);
  std::ios::~ios();
  *(_QWORD *)&v70 = &off_2879100;
  v74[0] = off_2879128;
  std::filebuf::~filebuf((std::filebuf *)v71);
  std::istream::~istream(&v70, off_2879148);
  std::ios::~ios();
}


// Address: 0x1e9e9c0 | Name: _ZN3RBX6Voxel213MaterialTableD2Ev
void __fastcall RBX::Voxel2::MaterialTable::~MaterialTable(RBX::Voxel2::MaterialTable *this)
{
  void *v2; // rdi
  void *v3; // rdi

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    *((_QWORD *)this + 7) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    *((_QWORD *)this + 4) = v3;
    operator delete(v3);
  }
}


// Address: 0x1e9e9f0 | Name: _ZN3RBX6Voxel2L18parseMaterialLayerERNSt3__16vectorINS0_13MaterialTable5LayerENS1_9allocatorIS4_EEEEiRKNS_4json5ValueE
unsigned int __fastcall RBX::Voxel2::parseMaterialLayer(
        std::vector<RBX::Voxel2::MaterialTable::Layer> *layers,
        int materialIndex,
        const RBX::json::Value *node)
{
  float v3; // xmm1_4
  RBX::Voxel2::MaterialTable::Layer *v5; // rax
  __int64 v6; // rax
  RBX::json::Value v8; // [rsp+0h] [rbp-38h] BYREF
  RBX::Voxel2::MaterialTable::Layer __x; // [rsp+10h] [rbp-28h] BYREF

  v8 = RBX::json::Value::operator[](node, "tiling");
  __x.tiling = RBX::json::Value::get<float>(&v8, v3);
  v8 = RBX::json::Value::operator[](node, "detiling");
  __x.detiling = RBX::json::Value::get<float>(&v8, v3);
  v8 = RBX::json::Value::operator[](node, "rotation");
  __x.rotation = RBX::json::Value::get<float>(&v8, v3);
  __x.materialIndex = materialIndex;
  v5 = (RBX::Voxel2::MaterialTable::Layer *)*((_QWORD *)layers + 1);
  if ( v5 == *((RBX::Voxel2::MaterialTable::Layer **)layers + 2) )
  {
    std::vector<RBX::Voxel2::MaterialTable::Layer>::__push_back_slow_path<RBX::Voxel2::MaterialTable::Layer const&>(
      layers,
      &__x);
    v6 = *((_QWORD *)layers + 1);
  }
  else
  {
    *v5 = __x;
    v6 = *((_QWORD *)layers + 1) + 16LL;
    *((_QWORD *)layers + 1) = v6;
  }
  return ((unsigned __int64)(v6 - *(_QWORD *)layers) >> 4) - 1;
}


// Address: 0x1e9f370 | Name: _GLOBAL__sub_I_MaterialTable.cpp
void __cdecl GLOBAL__sub_I_MaterialTable_cpp()
{
  qword_2AB21E8 = (__int64)boost::system::generic_category();
  qword_2AB21F0 = (__int64)boost::system::generic_category();
  qword_2AB21F8 = (__int64)boost::system::system_category();
}


