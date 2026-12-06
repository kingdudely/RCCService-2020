// Address: 0x1f77d50 | Name: _ZN3RBX14readMeshFromV1ERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEmf
RBX::FileMeshData **__fastcall RBX::readMeshFromV1(
        boost::shared_ptr<RBX::FileMeshData> *data,
        size_t offset_,
        float scaler,
        __int64 a4)
{
  char *v5; // rbp
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  size_t v8; // r13
  const char *v9; // r13
  __int64 v10; // rbp
  RBX::FileMeshData **v11; // r15
  unsigned __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // r15
  char *v17; // rax
  int v18; // ebx
  __int64 v19; // r14
  float *v20; // rcx
  unsigned __int64 v21; // rax
  double v22; // xmm0_8
  float v23; // xmm0_4
  const char *i; // rdi
  unsigned __int64 v25; // rax
  double v26; // xmm0_8
  __m128 v27; // xmm1
  __int128 v28; // xmm2
  float v29; // xmm0_4
  const char *j; // rdi
  unsigned __int64 v31; // rax
  char *v32; // r13
  __m128 v33; // xmm0
  float v34; // xmm1_4
  bool isFinite; // al
  __int128 v36; // xmm0
  __m128 v37; // xmm7
  float v38; // xmm8_4
  float v39; // xmm9_4
  float v40; // xmm0_4
  float v41; // xmm1_4
  float v42; // xmm5_4
  float v43; // xmm4_4
  float v44; // xmm3_4
  __m128 v45; // xmm6
  float v46; // xmm2_4
  int v47; // edi
  void **v48; // r12
  __int64 v49; // rbx
  __int64 v50; // rax
  void *v51; // rbp
  signed __int64 v52; // rbx
  unsigned __int64 v53; // r15
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // rsi
  __int64 v57; // r15
  __int64 v58; // r14
  void *v59; // rbp
  bool v60; // zf
  void *v61; // rdi
  int v62; // ebp
  int v63; // r10d
  __int32 v64; // r9d
  int v65; // r8d
  RBX::FileMeshData *v66; // rbx
  char *v67; // r12
  char *v68; // rax
  void **v69; // rdi
  _BYTE *v70; // r14
  signed __int64 v71; // r12
  unsigned __int64 v72; // rbp
  unsigned __int64 v73; // rax
  __int64 v74; // rsi
  unsigned __int64 v75; // rax
  int v76; // r14d
  char *v77; // rsi
  RBX::FileMeshData *v78; // rdi
  RBX *exception; // rbx
  RBX *v81; // rbx
  RBX *v82; // rbx
  RBX *v83; // rbx
  RBX *v84; // rbx
  RBX *v85; // rbx
  RBX *v86; // rbx
  RBX *v87; // rbx
  RBX *v88; // rbx
  RBX *v89; // rbx
  RBX *v90; // rbx
  RBX *v91; // rbx
  double v92; // xmm0_8
  struct _Unwind_Exception *v93; // rax
  struct _Unwind_Exception *v94; // r15
  boost::detail::sp_counted_base *pi; // rbx
  char *end; // [rsp+8h] [rbp-C0h] BYREF
  unsigned int __last; // [rsp+10h] [rbp-B8h] BYREF
  float v98; // [rsp+14h] [rbp-B4h]
  _BYTE *v99; // [rsp+18h] [rbp-B0h]
  __m128 v100; // [rsp+20h] [rbp-A8h]
  float v101; // [rsp+34h] [rbp-94h]
  float v102; // [rsp+38h] [rbp-90h]
  float v103; // [rsp+3Ch] [rbp-8Ch]
  void *src[2]; // [rsp+40h] [rbp-88h]
  boost::shared_ptr<RBX::FileMeshData> *v105; // [rsp+50h] [rbp-78h]
  __int64 v106; // [rsp+58h] [rbp-70h]
  double v107; // [rsp+60h] [rbp-68h]
  float v108; // [rsp+68h] [rbp-60h]
  int v109; // [rsp+6Ch] [rbp-5Ch]
  __m128 v110; // [rsp+70h] [rbp-58h]
  __int64 v111; // [rsp+88h] [rbp-40h]
  double v112; // [rsp+90h] [rbp-38h]

  v108 = scaler;
  v105 = data;
  v5 = (char *)operator new(0x228u);
  memset(v5, 0, 0x228u);
  v6 = operator new(8u);
  *((_QWORD *)v5 + 9) = v6;
  *((_QWORD *)v5 + 11) = v6 + 1;
  *v6 = 0;
  *((_QWORD *)v5 + 10) = v6 + 1;
  *((_OWORD *)v5 + 6) = 0;
  *((_QWORD *)v5 + 14) = 0;
  v7 = operator new(8u);
  *((_QWORD *)v5 + 12) = v7;
  *((_QWORD *)v5 + 14) = v7 + 1;
  *v7 = 0;
  *((_QWORD *)v5 + 13) = v7 + 1;
  memset(v5 + 120, 0, 0x1B0u);
  boost::shared_ptr<RBX::FileMeshData>::shared_ptr<RBX::FileMeshData>(v105, (RBX::FileMeshData *)v5);
  if ( (*(_BYTE *)offset_ & 1) != 0 )
    v8 = *(_QWORD *)(offset_ + 16);
  else
    v8 = offset_ + 1;
  v9 = (const char *)(a4 + v8);
  v10 = 0x100002600LL;
  v11 = (RBX::FileMeshData **)v105;
  while ( 1 )
  {
    v12 = *(unsigned __int8 *)v9;
    if ( v12 > 0x20 || !_bittest64(&v10, v12) )
      break;
    ++v9;
  }
  v13 = (char)v12 - 48;
  v14 = 0;
  if ( v13 <= 9 )
  {
    do
    {
      v14 = v13 + 10 * (_DWORD)v14;
      v15 = *++v9;
      v13 = v15 - 48;
    }
    while ( v13 < 0xA );
  }
  std::vector<RBX::FileMeshVertex>::reserve((std::vector<RBX::FileMeshVertex> *)v105->px, (unsigned int)(3 * v14));
  std::vector<RBX::FileMeshFace>::reserve((std::vector<RBX::FileMeshFace> *)((char *)v105->px + 24), (unsigned int)v14);
  if ( !(_DWORD)v14 )
    goto LABEL_68;
  v106 = 0;
  v111 = v14;
  do
  {
    v18 = 0;
    do
    {
      do
        v21 = *(unsigned __int8 *)v9++;
      while ( v21 <= 0x20 && _bittest64(&v10, v21) );
      if ( (_BYTE)v21 != 91 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Error reading mesh data: expected %c", 91);
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v100.m128_u64[0] = RBX::atofFast(v9, (const char **)&end);
      if ( *end != 44 )
      {
        v83 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v83, "Error reading mesh data: expected %c", 44);
        __cxa_throw(
          v83,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      src[0] = COERCE_VOID_(RBX::atofFast(end + 1, (const char **)&end));
      if ( *end != 44 )
      {
        v84 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v84, "Error reading mesh data: expected %c", 44);
        __cxa_throw(
          v84,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v22 = RBX::atofFast(end + 1, (const char **)&end);
      if ( *end != 93 )
      {
        v85 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v85, "Error reading mesh data: expected %c", 93);
        __cxa_throw(
          v85,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v23 = v22;
      for ( i = end + 2; ; ++i )
      {
        v25 = *((unsigned __int8 *)i - 1);
        if ( v25 > 0x20 || !_bittest64(&v10, v25) )
          break;
      }
      v101 = *(double *)v100.m128_u64;
      v102 = *(double *)src;
      v103 = v23;
      if ( (_BYTE)v25 != 91 )
      {
        v81 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v81, "Error reading mesh data: expected %c", 91);
        __cxa_throw(
          v81,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v100.m128_u64[0] = RBX::atofFast(i, (const char **)&end);
      if ( *end != 44 )
      {
        v86 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v86, "Error reading mesh data: expected %c", 44);
        __cxa_throw(
          v86,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      src[0] = COERCE_VOID_(RBX::atofFast(end + 1, (const char **)&end));
      if ( *end != 44 )
      {
        v87 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v87, "Error reading mesh data: expected %c", 44);
        __cxa_throw(
          v87,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v26 = RBX::atofFast(end + 1, (const char **)&end);
      if ( *end != 93 )
      {
        v88 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v88, "Error reading mesh data: expected %c", 93);
        __cxa_throw(
          v88,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v27 = (__m128)v100.m128_u64[0];
      v28 = (unsigned __int64)src[0];
      *(float *)&v28 = *(double *)src;
      *(_OWORD *)src = v28;
      v29 = v26;
      v98 = v29;
      for ( j = end + 2; ; ++j )
      {
        v31 = *((unsigned __int8 *)j - 1);
        if ( v31 > 0x20 || !_bittest64(&v10, v31) )
          break;
      }
      v27.m128_f32[0] = *(double *)v100.m128_u64;
      v100 = v27;
      if ( (_BYTE)v31 != 91 )
      {
        v82 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v82, "Error reading mesh data: expected %c", 91);
        __cxa_throw(
          v82,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v107 = RBX::atofFast(j, (const char **)&end);
      if ( *end != 44 )
      {
        v89 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v89, "Error reading mesh data: expected %c", 44);
        __cxa_throw(
          v89,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v110.m128_u64[0] = RBX::atofFast(end + 1, (const char **)&end);
      if ( *end != 44 )
      {
        v90 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v90, "Error reading mesh data: expected %c", 44);
        __cxa_throw(
          v90,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v112 = RBX::atofFast(end + 1, (const char **)&end);
      v32 = end;
      if ( *end != 93 )
      {
        v91 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v91, "Error reading mesh data: expected %c", 93);
        __cxa_throw(
          v91,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v33 = v100;
      v34 = 1.0
          / fsqrt(
              (float)(v98 * v98)
            + (float)((float)(*(float *)src * *(float *)src) + (float)(v100.m128_f32[0] * v100.m128_f32[0])));
      *(float *)&v99 = v34;
      v33.m128_f32[0] = v100.m128_f32[0] * v34;
      v100 = v33;
      isFinite = G3D::isFinite(v34);
      v109 = v18;
      if ( isFinite
        && (v36 = *(_OWORD *)src,
            *(float *)&v36 = *(float *)src * *(float *)&v99,
            *(_OWORD *)src = v36,
            G3D::isFinite(v34))
        && (*(float *)&v99 = *(float *)&v99 * v98, G3D::isFinite(v34)) )
      {
        v37 = _mm_unpacklo_ps(v100, *(__m128 *)src);
        v38 = *(float *)&v99;
      }
      else
      {
        v38 = 0.0;
        v37 = 0;
      }
      v39 = v107;
      v40 = *(double *)v110.m128_u64;
      v41 = v112;
      v42 = v101 * v108;
      v43 = v102 * v108;
      v44 = v103 * v108;
      v45 = _mm_shuffle_ps(v37, v37, 229);
      v46 = 1.0 - v40;
      v47 = (int)v41;
      v48 = (void **)*v11;
      v49 = *((_QWORD *)*v11 + 1);
      v50 = *((_QWORD *)*v11 + 2);
      if ( v49 == v50 )
      {
        v51 = *v48;
        v52 = v49 - (_QWORD)*v48;
        v53 = 0xCCCCCCCCCCCCCCCDLL * (v52 >> 3);
        if ( v53 + 1 > 0x666666666666666LL )
        {
          v69 = v48;
          std::__vector_base_common<true>::__throw_length_error(v48);
LABEL_82:
          v92 = std::__vector_base_common<true>::__throw_length_error(v69);
          v94 = v93;
          pi = v105->pn.pi_;
          if ( pi )
          {
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(
                pi,
                v92);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          _Unwind_Resume(v94);
        }
        src[0] = *v48;
        v54 = 0xCCCCCCCCCCCCCCCDLL * ((v50 - (__int64)v51) >> 3);
        v19 = 0x666666666666666LL;
        if ( v54 > 0x333333333333332LL )
          goto LABEL_49;
        v55 = 2 * v54;
        if ( v55 < v53 + 1 )
          v55 = v53 + 1;
        v19 = v55;
        if ( v55 )
        {
LABEL_49:
          v110 = v45;
          *(float *)&v107 = 1.0 - v40;
          v98 = v39;
          *(float *)&v99 = v38;
          v100 = v37;
          v101 = v101 * v108;
          v102 = v102 * v108;
          v103 = v103 * v108;
          v20 = (float *)operator new(40 * v19);
          v44 = v103;
          v43 = v102;
          v42 = v101;
          v37.m128_i32[0] = v100.m128_i32[0];
          v38 = *(float *)&v99;
          v39 = v98;
          v46 = *(float *)&v107;
          v45.m128_i32[0] = v110.m128_i32[0];
        }
        else
        {
          v19 = 0;
          v20 = 0;
        }
        v56 = v52 >> 3;
        v100.m128_u64[0] = (unsigned __int64)&v20[10 * v19];
        v20[2 * v56] = v42;
        v20[2 * v56 + 1] = v43;
        v20[2 * v56 + 2] = v44;
        v20[2 * v56 + 3] = v37.m128_f32[0];
        v20[2 * v56 + 4] = v45.m128_f32[0];
        v20[2 * v56 + 5] = v38;
        v20[2 * v56 + 6] = v39;
        v20[2 * v56 + 7] = v46;
        LODWORD(v20[2 * v56 + 8]) = 16843009 * (unsigned __int8)v47;
        v57 = (__int64)&v20[2 * (v52 >> 3) + 10];
        v58 = (__int64)&v20[10 * (v52 / -40) + 2 * (v52 >> 3)];
        v20[2 * v56 + 9] = NAN;
        v59 = src[0];
        if ( v52 > 0 )
          memcpy(&v20[10 * (v52 / -40) + 2 * v56], src[0], v52);
        *v48 = (void *)v58;
        v48[1] = (void *)v57;
        v48[2] = (void *)v100.m128_u64[0];
        v60 = v59 == 0;
        v11 = (RBX::FileMeshData **)v105;
        v61 = v59;
        v10 = 0x100002600LL;
        if ( !v60 )
          operator delete(v61);
      }
      else
      {
        *(float *)v49 = v42;
        *(float *)(v49 + 4) = v43;
        *(float *)(v49 + 8) = v44;
        *(_DWORD *)(v49 + 12) = v37.m128_i32[0];
        *(_DWORD *)(v49 + 16) = v45.m128_i32[0];
        *(float *)(v49 + 20) = v38;
        *(float *)(v49 + 24) = v39;
        *(float *)(v49 + 28) = v46;
        *(_DWORD *)(v49 + 32) = 16843009 * (unsigned __int8)v47;
        *(_DWORD *)(v49 + 36) = -1;
        v48[1] = (char *)v48[1] + 40;
      }
      v9 = v32 + 1;
      v18 = v109 + 1;
    }
    while ( (unsigned int)(v109 + 1) < 3 );
    v62 = v106;
    v63 = 3 * v106;
    v64 = 3 * v106 + 1;
    v65 = 3 * v106 + 2;
    v66 = *v11;
    v67 = (char *)*((_QWORD *)*v11 + 4);
    v68 = (char *)*((_QWORD *)*v11 + 5);
    if ( v67 != v68 )
    {
      *(_DWORD *)v67 = v63;
      *((_DWORD *)v67 + 1) = v64;
      *((_DWORD *)v67 + 2) = v65;
      *((_QWORD *)v66 + 4) += 12LL;
      goto LABEL_67;
    }
    v69 = (void **)((char *)v66 + 24);
    v70 = (_BYTE *)*((_QWORD *)v66 + 3);
    v71 = v67 - v70;
    v72 = 0xAAAAAAAAAAAAAAABLL * (v71 >> 2);
    if ( v72 + 1 > 0x1555555555555555LL )
      goto LABEL_82;
    v73 = 0xAAAAAAAAAAAAAAABLL * ((v68 - v70) >> 2);
    v74 = 0x1555555555555555LL;
    if ( v73 > 0xAAAAAAAAAAAAAA9LL )
      goto LABEL_62;
    v75 = 2 * v73;
    if ( v75 < v72 + 1 )
      v75 = v72 + 1;
    v74 = v75;
    if ( v75 )
    {
LABEL_62:
      LODWORD(src[0]) = 3 * v106;
      v100.m128_i32[0] = v63 + 1;
      v99 = v70;
      v76 = 3 * v106 + 2;
      v16 = v74;
      v17 = (char *)operator new(12 * v74);
      v65 = v76;
      v70 = v99;
      v64 = v100.m128_i32[0];
      v63 = (int)src[0];
    }
    else
    {
      v16 = 0;
      v17 = 0;
    }
    v77 = &v17[4 * (v71 >> 2)];
    v100.m128_u64[0] = (unsigned __int64)&v17[12 * v16];
    *(_DWORD *)v77 = v63;
    *((_DWORD *)v77 + 1) = v64;
    *((_DWORD *)v77 + 2) = v65;
    if ( v71 > 0 )
      memcpy(&v77[12 * (v71 / -12)], v70, v71);
    *((_QWORD *)v66 + 3) = &v77[12 * (v71 / -12)];
    *((_QWORD *)v66 + 4) = v77 + 12;
    *((_QWORD *)v66 + 5) = v100.m128_u64[0];
    v11 = (RBX::FileMeshData **)v105;
    v62 = v106;
    if ( v70 )
      operator delete(v70);
LABEL_67:
    v106 = (unsigned int)(v62 + 1);
    v10 = 0x100002600LL;
  }
  while ( (unsigned int)v106 < (unsigned int)v111 );
LABEL_68:
  RBX::optimizeFileMesh(*v11, 1);
  v78 = *v11;
  LODWORD(end) = 0;
  HIDWORD(end) = -1431655765 * ((*((_QWORD *)v78 + 4) - *((_QWORD *)v78 + 3)) >> 2);
  std::vector<unsigned int>::assign<unsigned int const*>(
    (RBX::FileMeshData *)((char *)v78 + 72),
    (const unsigned int *)&end,
    &__last);
  return v11;
}


// Address: 0x1f78950 | Name: _ZN3RBX16optimizeFileMeshERNS_12FileMeshDataEb
void __fastcall RBX::optimizeFileMesh(RBX::FileMeshData *mesh, bool reindexOnly)
{
  unsigned int *v3; // rbp
  size_t v4; // r15
  const void *v5; // r12
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  size_t v8; // rdi
  unsigned int *v9; // r14
  size_t VertexRemap; // r12
  __int128 v11; // xmm0
  signed __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  unsigned __int64 v15; // rcx
  __int64 v16; // rsi
  _DWORD *v17; // rax
  _DWORD *v18; // rcx
  char *v19; // rcx
  __int64 v20; // rbx
  char *v21; // rsi
  size_t v22; // rdi
  char *v23; // rcx
  __m128i v24; // xmm2
  char *v25; // rax
  __m128i v26; // xmm1
  char *v27; // rax
  struct _Unwind_Exception *v28; // rax
  struct _Unwind_Exception *v29; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-98h] BYREF
  char *v31; // [rsp+10h] [rbp-88h]
  void *destination[2]; // [rsp+20h] [rbp-78h] BYREF
  char *v33; // [rsp+30h] [rbp-68h]
  void *v34; // [rsp+40h] [rbp-58h]
  _BOOL4 v35; // [rsp+4Ch] [rbp-4Ch]
  unsigned int *indices[2]; // [rsp+50h] [rbp-48h] BYREF

  v3 = (unsigned int *)*((_QWORD *)mesh + 3);
  v4 = (__int64)(*((_QWORD *)mesh + 4) - (_QWORD)v3) >> 2;
  v5 = *(const void **)mesh;
  v6 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)mesh + 1) - *(_QWORD *)mesh) >> 3);
  v7 = 0x3333333333333334LL * ((__int64)(*((_QWORD *)mesh + 1) - *(_QWORD *)mesh) >> 3);
  v35 = reindexOnly;
  v8 = -1;
  if ( is_mul_ok(4u, v6) )
    v8 = v7;
  v9 = (unsigned int *)operator new[](v8);
  indices[0] = v3;
  VertexRemap = meshopt_generateVertexRemap(v9, v3, v4, v5, v6, 0x28u);
  v11 = 0;
  v12 = *((_QWORD *)mesh + 4) - *((_QWORD *)mesh + 3);
  *(_OWORD *)ptr = 0;
  v31 = 0;
  if ( !v12 )
  {
    v14 = 0;
    goto LABEL_14;
  }
  v13 = 0xAAAAAAAAAAAAAAABLL * (v12 >> 2);
  if ( v13 >= 0x1555555555555556LL )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    goto LABEL_32;
  }
  v14 = (char *)operator new(v12);
  ptr[1] = v14;
  ptr[0] = v14;
  v31 = &v14[4 * (v12 >> 2)];
  v15 = v13 - 1;
  v11 = 0;
  if ( (v13 & 7) == 0 )
  {
    v17 = v14;
    if ( v15 < 7 )
      goto LABEL_14;
    goto LABEL_12;
  }
  v16 = 0;
  v17 = v14;
  do
  {
    v17[2] = 0;
    *(_QWORD *)v17 = 0;
    v17 += 3;
    ptr[1] = v17;
    ++v16;
  }
  while ( (v13 & 7) != v16 );
  v13 -= v16;
  if ( v15 >= 7 )
  {
LABEL_12:
    v18 = v17 + 24;
    do
    {
      v17[2] = 0;
      *(_QWORD *)v17 = 0;
      v17 = v18;
      *(v18 - 19) = 0;
      *(_QWORD *)(v18 - 21) = 0;
      *(v18 - 16) = 0;
      *((_QWORD *)v18 - 9) = 0;
      *(v18 - 13) = 0;
      *(_QWORD *)(v18 - 15) = 0;
      *(v18 - 10) = 0;
      *((_QWORD *)v18 - 6) = 0;
      *(v18 - 7) = 0;
      *(_QWORD *)(v18 - 9) = 0;
      *(v18 - 4) = 0;
      *((_QWORD *)v18 - 3) = 0;
      *(v18 - 1) = 0;
      *(_QWORD *)(v18 - 3) = 0;
      ptr[1] = v18;
      v18 += 24;
      v13 -= 8LL;
    }
    while ( v13 );
  }
LABEL_14:
  *(_OWORD *)destination = v11;
  v33 = 0;
  if ( !VertexRemap )
    goto LABEL_24;
  v34 = v9;
  if ( VertexRemap >= 0x666666666666667LL )
  {
LABEL_32:
    std::__vector_base_common<true>::__throw_length_error(destination);
    v29 = v28;
    if ( destination[0] )
    {
      destination[1] = destination[0];
      operator delete(destination[0]);
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    operator delete[](v34);
    _Unwind_Resume(v29);
  }
  v19 = (char *)operator new(40 * VertexRemap);
  destination[1] = v19;
  destination[0] = v19;
  v33 = &v19[40 * VertexRemap];
  if ( (VertexRemap & 7) != 0 )
  {
    v20 = 0;
    v21 = v19;
    do
    {
      *((_OWORD *)v21 + 1) = 0;
      *(_OWORD *)v21 = 0;
      *((_QWORD *)v21 + 4) = 0xFFFFFFFF00000000LL;
      v21 += 40;
      ++v20;
    }
    while ( (VertexRemap & 7) != v20 );
    v22 = VertexRemap - v20;
  }
  else
  {
    v21 = v19;
    v22 = VertexRemap;
  }
  v23 = &v19[40 * VertexRemap];
  if ( VertexRemap - 1 >= 7 )
  {
    do
    {
      *((_OWORD *)v21 + 1) = 0;
      *(_OWORD *)v21 = 0;
      *((_QWORD *)v21 + 4) = 0xFFFFFFFF00000000LL;
      *(_OWORD *)(v21 + 56) = 0;
      *(_OWORD *)(v21 + 40) = 0;
      *((_QWORD *)v21 + 9) = 0xFFFFFFFF00000000LL;
      *((_OWORD *)v21 + 6) = 0;
      *((_OWORD *)v21 + 5) = 0;
      *((_QWORD *)v21 + 14) = 0xFFFFFFFF00000000LL;
      *(_OWORD *)(v21 + 136) = 0;
      *(_OWORD *)(v21 + 120) = 0;
      *((_QWORD *)v21 + 19) = 0xFFFFFFFF00000000LL;
      *((_OWORD *)v21 + 11) = 0;
      *((_OWORD *)v21 + 10) = 0;
      *((_QWORD *)v21 + 24) = 0xFFFFFFFF00000000LL;
      *(_OWORD *)(v21 + 216) = 0;
      *(_OWORD *)(v21 + 200) = 0;
      *((_DWORD *)v21 + 58) = 0;
      *((_DWORD *)v21 + 59) = -1;
      *((_OWORD *)v21 + 16) = 0;
      *((_OWORD *)v21 + 15) = 0;
      *((_DWORD *)v21 + 68) = 0;
      *((_DWORD *)v21 + 69) = -1;
      *(_OWORD *)(v21 + 296) = 0;
      *(_OWORD *)(v21 + 280) = 0;
      *((_DWORD *)v21 + 78) = 0;
      *((_DWORD *)v21 + 79) = -1;
      v21 += 320;
      v22 -= 8LL;
    }
    while ( v22 );
  }
  destination[1] = v23;
  v9 = (unsigned int *)v34;
LABEL_24:
  meshopt_remapIndexBuffer((unsigned int *)v14, indices[0], v4, v9);
  meshopt_remapVertexBuffer(
    destination[0],
    *(const void **)mesh,
    0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)mesh + 1) - *(_QWORD *)mesh) >> 3),
    0x28u,
    v9);
  if ( !v35 )
  {
    meshopt_optimizeVertexCache((unsigned int *)v14, (const unsigned int *)v14, v4, VertexRemap);
    meshopt_optimizeOverdraw(
      (unsigned int *)v14,
      (const unsigned int *)v14,
      v4,
      (const float *)destination[0],
      VertexRemap,
      0x28u,
      1.05);
    meshopt_optimizeVertexFetch(destination[0], (unsigned int *)v14, v4, destination[0], VertexRemap, 0x28u);
  }
  v24 = _mm_loadu_si128((const __m128i *)((char *)mesh + 24));
  *(_OWORD *)((char *)mesh + 24) = *(_OWORD *)ptr;
  *(__m128i *)ptr = v24;
  v25 = (char *)*((_QWORD *)mesh + 5);
  *((_QWORD *)mesh + 5) = v31;
  v31 = v25;
  v26 = _mm_loadu_si128((const __m128i *)mesh);
  *(_OWORD *)mesh = *(_OWORD *)destination;
  *(__m128i *)destination = v26;
  v27 = (char *)*((_QWORD *)mesh + 2);
  *((_QWORD *)mesh + 2) = v33;
  v33 = v27;
  if ( v26.m128i_i64[0] )
  {
    destination[1] = (void *)v26.m128i_i64[0];
    *(__m128i *)indices = v24;
    operator delete((void *)v26.m128i_i64[0]);
    v24.m128i_i64[0] = _mm_load_si128((const __m128i *)indices).m128i_u64[0];
  }
  if ( v24.m128i_i64[0] )
  {
    ptr[1] = (void *)v24.m128i_i64[0];
    operator delete((void *)v24.m128i_i64[0]);
  }
  operator delete[](v9);
}


// Address: 0x1f791e0 | Name: _ZN3RBX20computeUniformBoxmapEPNS_12FileMeshDataE
void __fastcall RBX::computeUniformBoxmap(RBX::FileMeshData *data)
{
  RBX::FileMeshData *v1; // r14
  __int64 v2; // rcx
  unsigned int *v3; // rax
  unsigned __int64 v4; // rdi
  bool value; // cl
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r15
  char *v8; // rbp
  std::vector<RBX::FileMeshVertex> *v9; // r13
  __int64 v10; // r14
  char *v11; // rax
  _BYTE *v12; // r12
  __int64 i; // rbx
  unsigned int v14; // ecx
  unsigned int *v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  __m128 v19; // xmm0
  __m128 v20; // xmm4
  __m128 v21; // xmm2
  __int64 v22; // rdx
  __m128 v23; // xmm3
  __m128 v24; // xmm5
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  __m128 v27; // xmm1
  __m128 v28; // xmm5
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  __m128 v31; // xmm0
  __m128 v32; // xmm2
  __m128 v33; // xmm3
  __m128 v34; // xmm1
  float v35; // xmm4_4
  __int64 v36; // rbp
  __m128 v37; // xmm1
  __int64 v38; // r15
  __int64 v39; // rbx
  __int64 v40; // r13
  __int64 v41; // rax
  void *v42; // r12
  signed __int64 v43; // r13
  unsigned __int64 v44; // rbp
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  char *v47; // rsi
  char *v48; // rbp
  __int64 j; // rbx
  unsigned int v50; // ecx
  unsigned int *v51; // rax
  std::vector<RBX::FileMeshVertex> *v52; // rdi
  std::vector<RBX::FileMeshVertex> *v53; // r13
  std::vector<RBX::FileMeshVertex> *v54; // r15
  std::vector<RBX::FileMeshVertex> *v55; // rbx
  std::vector<RBX::FileMeshVertex> *v56; // rbp
  char *v57; // r12
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rax
  std::vector<RBX::FileMeshVertex>::size_type v60; // rsi
  unsigned __int64 v61; // rbp
  __int64 v62; // rdx
  __m128i v63; // xmm0
  __m128i v64; // xmm1
  __m128i v65; // xmm0
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rax
  std::vector<RBX::FileMeshVertex>::size_type v68; // rsi
  std::vector<RBX::FileMeshVertex>::size_type v69; // rbx
  RBX::FileMeshData *v70; // r14
  size_t v71; // rdi
  _DWORD *v72; // rax
  unsigned __int64 v73; // r8
  __m128 si128; // xmm0
  unsigned __int64 v75; // r10
  char *v76; // r11
  __int64 v77; // rbx
  __int64 v78; // r12
  unsigned __int64 v79; // r13
  __int64 v80; // r14
  char *v81; // rax
  __int64 v82; // rcx
  __m128i v83; // xmm3
  __m128 v84; // xmm2
  __m128i v85; // xmm1
  __int64 v86; // rdx
  __m128 v87; // xmm5
  __m128i v88; // xmm4
  __m128i v89; // xmm4
  __m128 v90; // xmm5
  __int64 v91; // r15
  __int64 v92; // rdi
  __int64 v93; // rbp
  void *v94; // r8
  signed __int64 v95; // r15
  unsigned __int64 v96; // rbp
  unsigned __int64 v97; // rdi
  unsigned __int64 v98; // rdi
  void *v99; // rbx
  char *v100; // rsi
  char *v101; // rdi
  void *v102; // rbx
  __int64 v103; // rbp
  __int64 v104; // rcx
  unsigned __int64 v105; // rcx
  _DWORD *v106; // rbp
  unsigned __int64 v107; // rdx
  __int64 v108; // rdi
  void *v109; // rbx
  __int64 v110; // rdi
  unsigned __int64 v111; // rbp
  __int64 v112; // rdx
  __m128i v113; // xmm0
  __m128i v114; // xmm1
  __int64 v115; // rdx
  __m128i v116; // xmm0
  __int64 v117; // rax
  unsigned __int64 v118; // rdx
  unsigned __int64 v119; // rcx
  std::vector<RBX::FileMeshVertex>::size_type v120; // rsi
  std::vector<RBX::FileMeshVertex> *v121; // r13
  __int64 v122; // rbp
  unsigned __int64 v123; // rbx
  __int64 v124; // rsi
  __m128i v125; // xmm0
  __m128i v126; // xmm1
  __int64 v127; // rsi
  __m128i v128; // xmm0
  char *v129; // rax
  __int64 v130; // rax
  unsigned __int64 v131; // rdx
  unsigned __int64 v132; // rcx
  std::vector<RBX::FileMeshVertex>::size_type v133; // rsi
  __int64 v134; // rbp
  unsigned __int64 v135; // rbx
  __int64 v136; // rsi
  __m128i v137; // xmm0
  __m128i v138; // xmm1
  __int64 v139; // rsi
  __m128i v140; // xmm0
  char *v141; // rax
  __int64 v142; // rax
  unsigned __int64 v143; // rdx
  unsigned __int64 v144; // rcx
  std::vector<RBX::FileMeshVertex>::size_type v145; // rsi
  __int64 v146; // rbp
  unsigned __int64 v147; // rbx
  __int64 v148; // rsi
  __m128i v149; // xmm0
  __m128i v150; // xmm1
  __int64 v151; // rsi
  __m128i v152; // xmm0
  char *v153; // rax
  __int64 v154; // rax
  unsigned __int64 v155; // rdx
  unsigned __int64 v156; // rcx
  __int64 v157; // rbp
  unsigned __int64 v158; // rbx
  __int64 v159; // rsi
  __m128i v160; // xmm0
  __m128i v161; // xmm1
  __int64 v162; // rsi
  __m128i v163; // xmm0
  char *v164; // rax
  unsigned __int64 v165; // [rsp+0h] [rbp-F8h]
  unsigned __int64 v166; // [rsp+8h] [rbp-F0h]
  __int64 v167; // [rsp+8h] [rbp-F0h]
  __int64 v169; // [rsp+18h] [rbp-E0h]
  unsigned int __x[2]; // [rsp+20h] [rbp-D8h] BYREF
  int v171; // [rsp+28h] [rbp-D0h]
  void *ptr; // [rsp+30h] [rbp-C8h]
  void **v173; // [rsp+38h] [rbp-C0h]
  char *v174; // [rsp+40h] [rbp-B8h]
  unsigned __int64 v175; // [rsp+48h] [rbp-B0h]
  std::vector<RBX::FileMeshVertex> *v176[2]; // [rsp+50h] [rbp-A8h]
  __int64 v177; // [rsp+68h] [rbp-90h]
  _DWORD *v178; // [rsp+70h] [rbp-88h]
  _QWORD *v179; // [rsp+78h] [rbp-80h]
  __m128 v180; // [rsp+80h] [rbp-78h]
  __m128i v181; // [rsp+90h] [rbp-68h]
  __m128i v182; // [rsp+A0h] [rbp-58h]
  __m128 v183; // [rsp+B0h] [rbp-48h]

  v1 = data;
  v169 = *((_QWORD *)data + 1) - *(_QWORD *)data;
  v165 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
  ptr = operator new[](0xCCCCCCCCCCCCCCCELL * (v169 >> 3));
  memset(ptr, 0, 0xCCCCCCCCCCCCCCCELL * (v169 >> 3));
  v2 = *((_QWORD *)data + 18);
  *((_QWORD *)data + 16) = *((_QWORD *)data + 15);
  *((_QWORD *)data + 34) = *((_QWORD *)data + 33);
  *((_QWORD *)data + 19) = v2;
  *((_QWORD *)data + 37) = *((_QWORD *)data + 36);
  *((_QWORD *)data + 22) = *((_QWORD *)data + 21);
  *((_QWORD *)data + 40) = *((_QWORD *)data + 39);
  *((_QWORD *)data + 25) = *((_QWORD *)data + 24);
  *((_QWORD *)data + 43) = *((_QWORD *)data + 42);
  *((_QWORD *)data + 28) = *((_QWORD *)data + 27);
  *((_QWORD *)data + 46) = *((_QWORD *)data + 45);
  *((_QWORD *)data + 31) = *((_QWORD *)data + 30);
  *((_QWORD *)data + 49) = *((_QWORD *)data + 48);
  v3 = (unsigned int *)*((_QWORD *)data + 9);
  v175 = (__int64)(*((_QWORD *)data + 10) - (_QWORD)v3) >> 2;
  if ( !stru_2AB7F38.value
    && v175 >= 3
    && (v4 = v3[1]) != 0
    && 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v1 + 4) - *((_QWORD *)v1 + 3)) >> 2) >= v4 )
  {
    value = 0;
  }
  else
  {
    value = stru_2AB7F38.value;
    if ( *((_QWORD *)v1 + 4) == *((_QWORD *)v1 + 3) )
    {
      v6 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
      if ( !stru_2AB7F38.value )
        goto LABEL_49;
      goto LABEL_44;
    }
    v4 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)v1 + 4) - *((_QWORD *)v1 + 3)) >> 2);
  }
  v6 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
  v182.m128i_i64[0] = v4;
  v7 = *v3;
  v8 = (char *)v1 + 408;
  v9 = 0;
  v181.m128i_i64[0] = (__int64)v1 + 408;
  do
  {
    if ( v7 >= v175 )
    {
      v166 = v7;
      v12 = ptr;
    }
    else
    {
      v12 = ptr;
      if ( value && v9 == (std::vector<RBX::FileMeshVertex> *)*(unsigned int *)(*((_QWORD *)v1 + 9) + 4 * v7) )
      {
        for ( i = 0; i != 144; i += 24 )
        {
          v14 = -1431655765 * ((*(_QWORD *)((char *)v1 + i + 272) - *(_QWORD *)((char *)v1 + i + 264)) >> 2);
          __x[0] = v14;
          v15 = *(unsigned int **)((char *)v1 + i + 416);
          if ( (unsigned __int64)v15 >= *(_QWORD *)((char *)v1 + i + 424) )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>((std::vector<unsigned int> *)&v8[i], __x);
            v6 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
          }
          else
          {
            *v15 = v14;
            *(_QWORD *)((char *)v1 + i + 416) = v15 + 1;
          }
        }
        ++v7;
      }
      v166 = v7;
    }
    v16 = *((_QWORD *)v1 + 3);
    v17 = *(unsigned int *)(v16 + 12LL * (_QWORD)v9);
    v18 = *(unsigned int *)(v16 + 12LL * (_QWORD)v9 + 4);
    v19 = (__m128)*(unsigned int *)(*(_QWORD *)v1 + 40 * v17);
    v20 = (__m128)*(unsigned __int64 *)(*(_QWORD *)v1 + 40 * v17 + 4);
    v21 = (__m128)*(unsigned int *)(*(_QWORD *)v1 + 40 * v18);
    v22 = *(unsigned int *)(v16 + 12LL * (_QWORD)v9 + 8);
    v23 = (__m128)*(unsigned int *)(*(_QWORD *)v1 + 40 * v22 + 8);
    v21.m128_f32[0] = v21.m128_f32[0] - v19.m128_f32[0];
    v24 = _mm_sub_ps((__m128)*(unsigned __int64 *)(*(_QWORD *)v1 + 40 * v22), _mm_unpacklo_ps(v19, v20));
    v23.m128_f32[0] = v23.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v20, 229).m128i_i32;
    v25 = _mm_sub_ps((__m128)*(unsigned __int64 *)(*(_QWORD *)v1 + 40 * v18 + 4), v20);
    v31 = v21;
    v31.m128_f32[0] = (float)(v21.m128_f32[0] * v23.m128_f32[0])
                    - (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] * v24.m128_f32[0]);
    v26 = _mm_unpacklo_ps(v21, v25);
    v27 = _mm_mul_ps(v25, v24);
    v28 = _mm_shuffle_ps(v24, v24, 229);
    v29 = _mm_sub_ps(v27, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v23, v28, 0), v28, 226), v26));
    v26.m128_f32[0] = _mm_shuffle_ps(v29, v29, 229).m128_f32[0];
    v23.m128_f32[0] = fsqrt(
                        (float)(v29.m128_f32[0] * v29.m128_f32[0])
                      + (float)((float)(v31.m128_f32[0] * v31.m128_f32[0]) + (float)(v26.m128_f32[0] * v26.m128_f32[0])));
    v30 = (__m128)0x3F800000u;
    v30.m128_f32[0] = 1.0 / v23.m128_f32[0];
    v31.m128_f32[0] = v31.m128_f32[0] * (float)(1.0 / v23.m128_f32[0]);
    v32 = _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v29);
    v33 = _mm_and_ps(v31, (__m128)xmmword_3E5B40);
    v34 = _mm_and_ps(v32, (__m128)xmmword_3E5B40);
    v35 = *(float *)_mm_shuffle_epi32((__m128i)v34, 229).m128i_i32;
    v176[0] = v9;
    if ( v35 < v33.m128_f32[0] || v35 < v34.m128_f32[0] )
    {
      v37 = _mm_cmpnle_ps(v34, _mm_shuffle_ps(v33, v33, 224));
      v183 = _mm_shuffle_ps(v37, v37, 212);
      if ( (v183.m128_i8[8] & 1) != 0 || (v183.m128_i8[0] & 1) != 0 )
        v36 = 3LL * (v32.m128_f32[0] > 0.0) + 2;
      else
        v36 = 3LL * (v31.m128_f32[0] > 0.0) + 1;
    }
    else
    {
      v36 = 3LL * (_mm_shuffle_ps(v32, v32, 229).m128_f32[0] > 0.0);
    }
    v38 = v16 + 12LL * (_QWORD)v9;
    v12[(unsigned int)(v17 + v6 * v36)] = 1;
    v12[(unsigned int)(v18 + v6 * v36)] = 1;
    v12[(unsigned int)(v22 + v6 * v36)] = 1;
    v39 = 3 * v36;
    v40 = *((_QWORD *)v1 + 3 * v36 + 34);
    v41 = *((_QWORD *)v1 + 3 * v36 + 35);
    if ( v40 == v41 )
    {
      v180.m128_u64[0] = (unsigned __int64)v1 + 24 * v36 + 272;
      v173 = (void **)((char *)v1 + 24 * v36 + 264);
      v42 = *v173;
      v43 = v40 - (_QWORD)*v173;
      v44 = 0xAAAAAAAAAAAAAAABLL * (v43 >> 2);
      if ( v44 + 1 > 0x1555555555555555LL )
      {
LABEL_171:
        std::__vector_base_common<true>::__throw_length_error(v173);
        JUMPOUT(0x1F7A5D9);
      }
      v45 = 0xAAAAAAAAAAAAAAABLL * ((v41 - (__int64)v42) >> 2);
      v10 = 0x1555555555555555LL;
      if ( v45 > 0xAAAAAAAAAAAAAA9LL )
        goto LABEL_37;
      v46 = 2 * v45;
      if ( v46 < v44 + 1 )
        v46 = v44 + 1;
      v10 = v46;
      if ( v46 )
      {
LABEL_37:
        v11 = (char *)operator new(12 * v10);
      }
      else
      {
        v10 = 0;
        v11 = 0;
      }
      v174 = (char *)data + 8 * v39 + 280;
      v47 = &v11[4 * (v43 >> 2)];
      v48 = &v11[12 * v10];
      *((_DWORD *)v47 + 2) = *(_DWORD *)(v38 + 8);
      *(_QWORD *)v47 = *(_QWORD *)v38;
      if ( v43 > 0 )
        memcpy(&v47[12 * (v43 / -12)], v42, v43);
      *v173 = &v47[12 * (v43 / -12)];
      *(_QWORD *)v180.m128_u64[0] = v47 + 12;
      *(_QWORD *)v174 = v48;
      v1 = data;
      v6 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
      if ( v42 )
      {
        operator delete(v42);
        v6 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
      }
    }
    else
    {
      *(_DWORD *)(v40 + 8) = *(_DWORD *)(v38 + 8);
      *(_QWORD *)v40 = *(_QWORD *)v38;
      *((_QWORD *)v1 + 3 * v36 + 34) += 12LL;
    }
    v9 = (std::vector<RBX::FileMeshVertex> *)((char *)v176[0] + 1);
    value = stru_2AB7F38.value;
    v7 = v166;
    v8 = (char *)v181.m128i_i64[0];
  }
  while ( (unsigned __int64)v176[0] + 1 < v182.m128i_i64[0] );
  if ( stru_2AB7F38.value )
  {
LABEL_44:
    for ( j = 0; j != 144; j += 24 )
    {
      v50 = -1431655765 * ((*(_QWORD *)((char *)data + j + 272) - *(_QWORD *)((char *)data + j + 264)) >> 2);
      __x[0] = v50;
      v51 = *(unsigned int **)((char *)data + j + 416);
      if ( (unsigned __int64)v51 >= *(_QWORD *)((char *)data + j + 424) )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int>(
          (RBX::FileMeshData *)((char *)data + j + 408),
          __x);
        v6 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
      }
      else
      {
        *v51 = v50;
        *(_QWORD *)((char *)data + j + 416) = v51 + 1;
      }
    }
  }
LABEL_49:
  v52 = (RBX::FileMeshData *)((char *)data + 120);
  v53 = (RBX::FileMeshData *)((char *)data + 144);
  v54 = (RBX::FileMeshData *)((char *)data + 168);
  v55 = (RBX::FileMeshData *)((char *)data + 192);
  v56 = (RBX::FileMeshData *)((char *)data + 240);
  v57 = (char *)ptr;
  if ( !v169 )
  {
    std::vector<RBX::FileMeshVertex>::reserve(v52, 0);
    std::vector<RBX::FileMeshVertex>::reserve(v53, 0);
    std::vector<RBX::FileMeshVertex>::reserve(v54, 0);
    std::vector<RBX::FileMeshVertex>::reserve(v55, 0);
    v69 = 0;
    std::vector<RBX::FileMeshVertex>::reserve((RBX::FileMeshData *)((char *)data + 216), 0);
    v70 = data;
    goto LABEL_66;
  }
  v58 = 1;
  if ( v6 > 1 )
    v58 = v6;
  v176[0] = (RBX::FileMeshData *)((char *)data + 192);
  if ( v58 > 3 )
  {
    v59 = v58 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v58 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v63 = 0;
      v62 = 0;
      v64 = 0;
      if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_59:
        v64 = _mm_add_epi64(
                v64,
                _mm_unpacklo_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)((char *)ptr + v62 + 2)), (__m128i)0LL),
                    (__m128i)0LL),
                  (__m128i)0LL));
        v63 = _mm_add_epi64(
                v63,
                _mm_unpacklo_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)((char *)ptr + v62)), (__m128i)0LL),
                    (__m128i)0LL),
                  (__m128i)0LL));
      }
    }
    else
    {
      v61 = (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v58 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v62 = 0;
      v63 = 0;
      v64 = 0;
      do
      {
        v63 = _mm_add_epi64(
                _mm_unpacklo_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)((char *)ptr + v62 + 4)), (__m128i)0LL),
                    (__m128i)0LL),
                  (__m128i)0LL),
                _mm_add_epi64(
                  _mm_unpacklo_epi32(
                    _mm_unpacklo_epi16(
                      _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)((char *)ptr + v62)), (__m128i)0LL),
                      (__m128i)0LL),
                    (__m128i)0LL),
                  v63));
        v64 = _mm_add_epi64(
                _mm_unpacklo_epi32(
                  _mm_unpacklo_epi16(
                    _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)((char *)ptr + v62 + 6)), (__m128i)0LL),
                    (__m128i)0LL),
                  (__m128i)0LL),
                _mm_add_epi64(
                  _mm_unpacklo_epi32(
                    _mm_unpacklo_epi16(
                      _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)((char *)ptr + v62 + 2)), (__m128i)0LL),
                      (__m128i)0LL),
                    (__m128i)0LL),
                  v64));
        v62 += 8;
        v61 += 2LL;
      }
      while ( v61 );
      if ( (((unsigned __int8)(((v58 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_59;
    }
    v65 = _mm_add_epi64(v63, v64);
    v60 = _mm_add_epi64(_mm_shuffle_epi32(v65, 78), v65).m128i_u64[0];
    v56 = (RBX::FileMeshData *)((char *)data + 240);
    v55 = v176[0];
    if ( v58 == v59 )
      goto LABEL_62;
    goto LABEL_61;
  }
  v59 = 0;
  v60 = 0;
  do
LABEL_61:
    v60 += *((unsigned __int8 *)ptr + v59++);
  while ( v59 < v6 );
LABEL_62:
  std::vector<RBX::FileMeshVertex>::reserve(v52, v60);
  v66 = 1;
  if ( v165 > 1 )
    v66 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
  if ( v66 >= 4 )
  {
    v67 = v66 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v66 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v113 = 0;
      v112 = 0;
      v114 = 0;
      if ( (((unsigned __int8)(((v66 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_106:
        v115 = (int)v165 + v112;
        v114 = _mm_add_epi64(
                 v114,
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v115 + 2]), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL));
        v113 = _mm_add_epi64(
                 v113,
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v115]), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL));
      }
    }
    else
    {
      v110 = (__int64)&v57[(int)v165 + 6];
      v111 = (((unsigned __int8)(((v66 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v66 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v112 = 0;
      v113 = 0;
      v114 = 0;
      do
      {
        v113 = _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v110 + v112 - 2)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 _mm_add_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[(int)v165 + v112]), (__m128i)0LL),
                       (__m128i)0LL),
                     (__m128i)0LL),
                   v113));
        v114 = _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v110 + v112)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 _mm_add_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v110 + v112 - 4)), (__m128i)0LL),
                       (__m128i)0LL),
                     (__m128i)0LL),
                   v114));
        v112 += 8;
        v111 += 2LL;
      }
      while ( v111 );
      if ( (((unsigned __int8)(((v66 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_106;
    }
    v116 = _mm_add_epi64(v113, v114);
    v68 = _mm_add_epi64(_mm_shuffle_epi32(v116, 78), v116).m128i_u64[0];
    v56 = (RBX::FileMeshData *)((char *)data + 240);
    v55 = v176[0];
    if ( v66 == v67 )
      goto LABEL_109;
    goto LABEL_108;
  }
  v67 = 0;
  v68 = 0;
  do
LABEL_108:
    v68 += (unsigned __int8)v57[(int)v165 + v67++];
  while ( v67 < v165 );
LABEL_109:
  std::vector<RBX::FileMeshVertex>::reserve(v53, v68);
  v117 = (int)(-1717986918 * (v169 >> 3));
  v118 = 1;
  if ( v165 > 1 )
    v118 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
  if ( v118 >= 4 )
  {
    v119 = v118 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v118 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v125 = 0;
      v124 = 0;
      v126 = 0;
      v121 = (RBX::FileMeshData *)((char *)data + 216);
      if ( (((unsigned __int8)(((v118 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_117:
        v127 = v117 + v124;
        v126 = _mm_add_epi64(
                 v126,
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v127 + 2]), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL));
        v125 = _mm_add_epi64(
                 v125,
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v127]), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL));
      }
    }
    else
    {
      v122 = (__int64)&v57[v117 + 6];
      v123 = (((unsigned __int8)(((v118 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v118 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v124 = 0;
      v125 = 0;
      v126 = 0;
      v121 = (RBX::FileMeshData *)((char *)data + 216);
      do
      {
        v125 = _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v122 + v124 - 2)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 _mm_add_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v117 + v124]), (__m128i)0LL),
                       (__m128i)0LL),
                     (__m128i)0LL),
                   v125));
        v126 = _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v122 + v124)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 _mm_add_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v122 + v124 - 4)), (__m128i)0LL),
                       (__m128i)0LL),
                     (__m128i)0LL),
                   v126));
        v124 += 8;
        v123 += 2LL;
      }
      while ( v123 );
      if ( (((unsigned __int8)(((v118 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_117;
    }
    v128 = _mm_add_epi64(v125, v126);
    v120 = _mm_add_epi64(_mm_shuffle_epi32(v128, 78), v128).m128i_u64[0];
    v56 = (RBX::FileMeshData *)((char *)data + 240);
    v55 = v176[0];
    if ( v118 == v119 )
      goto LABEL_121;
    goto LABEL_119;
  }
  v119 = 0;
  v120 = 0;
  v121 = (RBX::FileMeshData *)((char *)data + 216);
LABEL_119:
  v129 = &v57[v117];
  do
    v120 += (unsigned __int8)v129[v119++];
  while ( v119 < v165 );
LABEL_121:
  std::vector<RBX::FileMeshVertex>::reserve(v54, v120);
  v130 = (int)(1717986919 * (v169 >> 3));
  v131 = 1;
  if ( v165 > 1 )
    v131 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
  if ( v131 >= 4 )
  {
    v132 = v131 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v131 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v137 = 0;
      v136 = 0;
      v138 = 0;
      if ( (((unsigned __int8)(((v131 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      {
LABEL_131:
        v139 = v130 + v136;
        v138 = _mm_add_epi64(
                 v138,
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v139 + 2]), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL));
        v137 = _mm_add_epi64(
                 v137,
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v139]), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL));
      }
    }
    else
    {
      v134 = (__int64)&v57[v130 + 6];
      v135 = (((unsigned __int8)(((v131 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v131 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v136 = 0;
      v137 = 0;
      v138 = 0;
      do
      {
        v137 = _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v134 + v136 - 2)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 _mm_add_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v130 + v136]), (__m128i)0LL),
                       (__m128i)0LL),
                     (__m128i)0LL),
                   v137));
        v138 = _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v134 + v136)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 _mm_add_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v134 + v136 - 4)), (__m128i)0LL),
                       (__m128i)0LL),
                     (__m128i)0LL),
                   v138));
        v136 += 8;
        v135 += 2LL;
      }
      while ( v135 );
      if ( (((unsigned __int8)(((v131 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        goto LABEL_131;
    }
    v140 = _mm_add_epi64(v137, v138);
    v133 = _mm_add_epi64(_mm_shuffle_epi32(v140, 78), v140).m128i_u64[0];
    v56 = (RBX::FileMeshData *)((char *)data + 240);
    v55 = v176[0];
    if ( v131 == v132 )
      goto LABEL_135;
    goto LABEL_133;
  }
  v132 = 0;
  v133 = 0;
LABEL_133:
  v141 = &v57[v130];
  do
    v133 += (unsigned __int8)v141[v132++];
  while ( v132 < v165 );
LABEL_135:
  std::vector<RBX::FileMeshVertex>::reserve(v55, v133);
  v142 = (int)(858993460 * (v169 >> 3));
  v143 = 1;
  if ( v165 > 1 )
    v143 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
  v70 = data;
  if ( v143 < 4 )
  {
    v144 = 0;
    v145 = 0;
    goto LABEL_147;
  }
  v144 = v143 & 0xFFFFFFFFFFFFFFFCLL;
  if ( (v143 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
  {
    v149 = 0;
    v148 = 0;
    v150 = 0;
    if ( (((unsigned __int8)(((v143 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
    {
LABEL_145:
      v151 = v142 + v148;
      v150 = _mm_add_epi64(
               v150,
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v151 + 2]), (__m128i)0LL),
                   (__m128i)0LL),
                 (__m128i)0LL));
      v149 = _mm_add_epi64(
               v149,
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v151]), (__m128i)0LL),
                   (__m128i)0LL),
                 (__m128i)0LL));
    }
  }
  else
  {
    v146 = (__int64)&v57[v142 + 6];
    v147 = (((unsigned __int8)(((v143 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
         - ((((v143 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
          + 1);
    v148 = 0;
    v149 = 0;
    v150 = 0;
    do
    {
      v149 = _mm_add_epi64(
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v146 + v148 - 2)), (__m128i)0LL),
                   (__m128i)0LL),
                 (__m128i)0LL),
               _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v142 + v148]), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 v149));
      v150 = _mm_add_epi64(
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v146 + v148)), (__m128i)0LL),
                   (__m128i)0LL),
                 (__m128i)0LL),
               _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v146 + v148 - 4)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 v150));
      v148 += 8;
      v147 += 2LL;
    }
    while ( v147 );
    if ( (((unsigned __int8)(((v143 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
      goto LABEL_145;
  }
  v152 = _mm_add_epi64(v149, v150);
  v145 = _mm_add_epi64(_mm_shuffle_epi32(v152, 78), v152).m128i_u64[0];
  v56 = (RBX::FileMeshData *)((char *)data + 240);
  if ( v143 != v144 )
  {
LABEL_147:
    v153 = &v57[v142];
    do
      v145 += (unsigned __int8)v153[v144++];
    while ( v144 < v165 );
  }
  std::vector<RBX::FileMeshVertex>::reserve(v121, v145);
  v154 = (int)(v169 >> 3);
  v155 = 1;
  if ( v165 > 1 )
    v155 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
  if ( v155 >= 4 )
  {
    v156 = v155 & 0xFFFFFFFFFFFFFFFCLL;
    if ( (v155 & 0xFFFFFFFFFFFFFFFCLL) == 4 )
    {
      v160 = 0;
      v159 = 0;
      v161 = 0;
    }
    else
    {
      v157 = (__int64)&v57[v154 + 6];
      v158 = (((unsigned __int8)(((v155 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
           - ((((v155 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2)
            + 1);
      v159 = 0;
      v160 = 0;
      v161 = 0;
      do
      {
        v160 = _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v157 + v159 - 2)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 _mm_add_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v154 + v159]), (__m128i)0LL),
                       (__m128i)0LL),
                     (__m128i)0LL),
                   v160));
        v161 = _mm_add_epi64(
                 _mm_unpacklo_epi32(
                   _mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v157 + v159)), (__m128i)0LL),
                     (__m128i)0LL),
                   (__m128i)0LL),
                 _mm_add_epi64(
                   _mm_unpacklo_epi32(
                     _mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)(v157 + v159 - 4)), (__m128i)0LL),
                       (__m128i)0LL),
                     (__m128i)0LL),
                   v161));
        v159 += 8;
        v158 += 2LL;
      }
      while ( v158 );
    }
    if ( (((unsigned __int8)(((v155 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
    {
      v162 = v154 + v159;
      v161 = _mm_add_epi64(
               v161,
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v162 + 2]), (__m128i)0LL),
                   (__m128i)0LL),
                 (__m128i)0LL));
      v160 = _mm_add_epi64(
               v160,
               _mm_unpacklo_epi32(
                 _mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(unsigned __int16 *)&v57[v162]), (__m128i)0LL),
                   (__m128i)0LL),
                 (__m128i)0LL));
    }
    v163 = _mm_add_epi64(v160, v161);
    v69 = _mm_add_epi64(_mm_shuffle_epi32(v163, 78), v163).m128i_u64[0];
    v56 = (RBX::FileMeshData *)((char *)data + 240);
    if ( v155 == v156 )
      goto LABEL_66;
  }
  else
  {
    v156 = 0;
    v69 = 0;
  }
  v164 = &v57[v154];
  do
    v69 += (unsigned __int8)v164[v156++];
  while ( v156 < v165 );
LABEL_66:
  std::vector<RBX::FileMeshVertex>::reserve(v56, v69);
  v71 = -1;
  if ( is_mul_ok(4u, v165) )
    v71 = 0x3333333333333334LL * (v169 >> 3);
  v72 = operator new[](v71);
  v73 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
  v177 = 0;
  si128 = (__m128)_mm_load_si128((const __m128i *)&stru_3E4970);
  v75 = 0;
  v178 = v72;
  do
  {
    if ( v169 )
    {
      v76 = (char *)ptr + (int)v177;
      v77 = (__int64)v70 + 24 * v75 + 120;
      v78 = 0;
      v79 = 0;
      v173 = (void **)v75;
      v174 = v76;
      v179 = (_QWORD *)v77;
      do
      {
        if ( v76[v79] )
        {
          v82 = *(_QWORD *)v70;
          v83 = _mm_cvtsi32_si128(*(_DWORD *)(*(_QWORD *)v70 + v78));
          v84 = (__m128)*(unsigned int *)(*(_QWORD *)v70 + v78 + 4);
          v85 = _mm_cvtsi32_si128(*(_DWORD *)(*(_QWORD *)v70 + v78 + 8));
          v171 = *(_DWORD *)(*(_QWORD *)v70 + v78 + 20);
          *(_QWORD *)__x = *(_QWORD *)(v82 + v78 + 12);
          v86 = *(_QWORD *)(v82 + v78 + 32);
          if ( (v75 & 0x7FFFFFFF) > 5 )
          {
LABEL_76:
            v87 = v84;
LABEL_78:
            v88 = v83;
          }
          else
          {
            v87 = v84;
            v88 = v85;
            switch ( v75 & 0x7FFFFFFF )
            {
              case 0uLL:
                v89 = v85;
                goto LABEL_81;
              case 1uLL:
                v88 = _mm_xor_si128(v83, (__m128i)si128);
                v87 = (__m128)v85;
                break;
              case 2uLL:
                goto LABEL_76;
              case 3uLL:
                break;
              case 4uLL:
                v87 = (__m128)v85;
                goto LABEL_78;
              case 5uLL:
                v89 = v83;
LABEL_81:
                v88 = _mm_xor_si128(v89, (__m128i)si128);
                v87 = v84;
                break;
            }
          }
          v90 = _mm_xor_ps(v87, si128);
          v91 = *(_QWORD *)(v77 + 8);
          v92 = *(_QWORD *)(v77 + 16);
          if ( v91 == v92 )
          {
            v167 = *(_QWORD *)(v82 + v78 + 32);
            v94 = *(void **)v77;
            v95 = v91 - *(_QWORD *)v77;
            v96 = 0xCCCCCCCCCCCCCCCDLL * (v95 >> 3);
            if ( v96 + 1 > 0x666666666666666LL )
            {
              std::__vector_base_common<true>::__throw_length_error(v179);
              goto LABEL_171;
            }
            v97 = 0xCCCCCCCCCCCCCCCDLL * ((v92 - (__int64)v94) >> 3);
            v80 = 0x666666666666666LL;
            if ( v97 > 0x333333333333332LL )
              goto LABEL_89;
            v98 = 2 * v97;
            if ( v98 < v96 + 1 )
              v98 = v96 + 1;
            v80 = v98;
            if ( v98 )
            {
LABEL_89:
              *(__m128i *)v176 = v85;
              LODWORD(v175) = v84.m128_i32[0];
              v182 = v83;
              v181 = v88;
              v180 = v90;
              v99 = v94;
              v81 = (char *)operator new(40 * v80);
              v94 = v99;
              v90.m128_i32[0] = v180.m128_i32[0];
              v88.m128i_i32[0] = v181.m128i_i32[0];
              v83.m128i_i32[0] = v182.m128i_i32[0];
              v84.m128_i32[0] = v175;
              v85.m128i_i32[0] = (__int32)v176[0];
            }
            else
            {
              v80 = 0;
              v81 = 0;
            }
            v100 = &v81[8 * (v95 >> 3)];
            v101 = &v81[40 * v80];
            *(_DWORD *)v100 = v83.m128i_i32[0];
            *((_DWORD *)v100 + 1) = v84.m128_i32[0];
            *((_DWORD *)v100 + 2) = v85.m128i_i32[0];
            *((_DWORD *)v100 + 5) = v171;
            *(_QWORD *)(v100 + 12) = *(_QWORD *)__x;
            *((_DWORD *)v100 + 6) = v88.m128i_i32[0];
            *((_DWORD *)v100 + 7) = v90.m128_i32[0];
            *((_QWORD *)v100 + 4) = v167;
            v93 = (__int64)(v100 + 40);
            if ( v95 > 0 )
            {
              v102 = v94;
              memcpy(&v100[40 * (v95 / -40)], v94, v95);
              v94 = v102;
            }
            v77 = (__int64)v179;
            *v179 = &v100[40 * (v95 / -40)];
            *(_QWORD *)(v77 + 8) = v93;
            *(_QWORD *)(v77 + 16) = v101;
            if ( v94 )
            {
              operator delete(v94);
              v93 = *(_QWORD *)(v77 + 8);
            }
            v70 = data;
            v73 = 0xCCCCCCCCCCCCCCCDLL * (v169 >> 3);
            v72 = v178;
            si128 = *(__m128 *)&stru_3E4970.x;
            v75 = (unsigned __int64)v173;
            v76 = v174;
          }
          else
          {
            *(_DWORD *)v91 = v83.m128i_i32[0];
            *(_DWORD *)(v91 + 4) = v84.m128_i32[0];
            *(_DWORD *)(v91 + 8) = v85.m128i_i32[0];
            *(_DWORD *)(v91 + 20) = v171;
            *(_QWORD *)(v91 + 12) = *(_QWORD *)__x;
            *(_DWORD *)(v91 + 24) = v88.m128i_i32[0];
            *(_DWORD *)(v91 + 28) = v90.m128_i32[0];
            *(_QWORD *)(v91 + 32) = v86;
            v93 = *(_QWORD *)(v77 + 8) + 40LL;
            *(_QWORD *)(v77 + 8) = v93;
          }
          v72[v79] = -858993459 * ((unsigned __int64)(v93 - *(_QWORD *)v77) >> 3) - 1;
        }
        ++v79;
        v78 += 40;
      }
      while ( v79 < v73 );
    }
    v103 = *((_QWORD *)v70 + 3 * v75 + 33);
    v104 = *((_QWORD *)v70 + 3 * v75 + 34) - v103;
    if ( v104 )
    {
      v105 = 0xAAAAAAAAAAAAAAABLL * (v104 >> 2);
      v106 = (_DWORD *)(v103 + 8);
      v107 = 0;
      do
      {
        v108 = (unsigned int)*(v106 - 1);
        *(v106 - 2) = v72[*(v106 - 2)];
        *(v106 - 1) = v72[v108];
        *v106 = v72[*v106];
        ++v107;
        v106 += 3;
      }
      while ( v107 < v105 );
    }
    ++v75;
    v177 = (unsigned int)(v73 + v177);
  }
  while ( v75 < 6 );
  v109 = v72;
  operator delete[](ptr);
  operator delete[](v109);
}


// Address: 0x1f7a5e0 | Name: _ZN3RBX21addTangentsIfNotExistERNSt3__16vectorINS_14FileMeshVertexENS0_9allocatorIS2_EEEE
void __fastcall RBX::addTangentsIfNotExist(std::vector<RBX::FileMeshVertex> *vnts)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  v1 = *(_QWORD *)vnts;
  v2 = *((_QWORD *)vnts + 1);
  if ( *(_QWORD *)vnts != v2 )
  {
    do
    {
      if ( !*(_DWORD *)(v1 + 32) )
        *(_DWORD *)(v1 + 32) = -25198721;
      v1 += 40;
    }
    while ( v2 != v1 );
  }
}


// Address: 0x1f7a620 | Name: _ZN3RBX12ReadFileMeshERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
__m128i *__fastcall RBX::ReadFileMesh(__m128i *a1, const std::string *data)
{
  __m128i *v2; // r15
  unsigned int v3; // r14d
  __int64 v4; // rax
  __int64 v5; // rbx
  boost::detail::sp_if_not_array<RBX::FileMeshData>::type v6; // rax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  RBX *v9; // rbp
  __m128i si128; // xmm0
  char *px; // rbp
  char *v12; // rbp
  _QWORD *v13; // r12
  _QWORD *v14; // rax
  unsigned __int64 v15; // r8
  const std::string *v16; // r12
  unsigned __int64 v17; // rcx
  RBX *v18; // rbp
  char *v19; // rbp
  _QWORD *v20; // r12
  _QWORD *v21; // rax
  unsigned __int64 v22; // r8
  const std::string *v23; // r14
  unsigned __int64 v24; // rcx
  RBX *v25; // rbp
  char *v26; // rax
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // r15
  __int64 v29; // rsi
  unsigned __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r12
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  RBX *v36; // rbp
  char *v37; // rsi
  __int64 v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // r12
  unsigned __int64 v41; // r14
  unsigned __int64 v42; // rax
  RBX *v43; // rbp
  char *v44; // rsi
  __int64 v45; // rax
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // r12
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rcx
  size_t v50; // rbx
  void *v51; // rdi
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  _DWORD *v54; // rax
  _DWORD *j; // rcx
  _DWORD *v56; // rcx
  _DWORD *v57; // rax
  _DWORD *v58; // rdx
  char *v59; // rax
  unsigned __int64 v60; // rbp
  unsigned __int64 v61; // r13
  unsigned int v62; // ebx
  __int64 v63; // rdx
  unsigned __int64 v64; // r15
  __int64 v65; // rbx
  unsigned __int64 v66; // r15
  unsigned __int64 v67; // rax
  RBX *v68; // rbp
  __int64 v69; // r15
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rax
  RBX *v72; // rbp
  char *v73; // rax
  unsigned __int64 v74; // rsi
  unsigned __int64 v75; // r13
  unsigned __int64 v76; // r12
  unsigned int v77; // ebp
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rbx
  unsigned __int64 v81; // rbp
  unsigned __int64 v82; // rax
  RBX *v83; // rbp
  __int64 v84; // rbx
  unsigned __int64 v85; // rax
  unsigned __int64 v86; // rdx
  char *v87; // rsi
  unsigned __int8 v88; // cl
  void *v89; // rdi
  char *v90; // rsi
  unsigned __int64 v91; // rbx
  __int64 v92; // r13
  unsigned __int64 v93; // r12
  char *v94; // rsi
  unsigned __int8 v95; // cl
  void *v96; // rdi
  char *v97; // rsi
  unsigned __int64 v98; // rbx
  __int64 v99; // r12
  unsigned __int64 v100; // r15
  __int64 v101; // r14
  unsigned __int64 v102; // rbx
  const std::string *v103; // r15
  char *v104; // rsi
  unsigned __int64 v105; // r12
  char *v106; // rsi
  unsigned __int64 v107; // r12
  char *v108; // rsi
  __int64 v109; // rax
  __int64 v110; // rdx
  int v111; // eax
  unsigned int v112; // r13d
  size_t v113; // r14
  size_t v114; // rbx
  unsigned __int64 v115; // rax
  RBX *v116; // rbp
  void *v117; // rdi
  unsigned __int64 v118; // rax
  unsigned __int64 v119; // rax
  _DWORD *v120; // rax
  _DWORD *i; // rcx
  __int64 v122; // rbx
  unsigned __int64 v123; // r14
  const std::string *v124; // rbp
  char *v125; // rsi
  unsigned __int64 v126; // r15
  char *v127; // rsi
  unsigned __int64 v128; // r15
  char *v129; // rsi
  __int64 v130; // rax
  __int64 v131; // rdx
  __int64 v132; // rbx
  unsigned __int64 v133; // rdx
  unsigned __int64 v134; // rbp
  unsigned __int64 v135; // rax
  RBX *v136; // rbp
  char *v137; // rsi
  __int64 v138; // rax
  unsigned __int64 v139; // rcx
  unsigned __int64 v140; // rdx
  unsigned __int64 v141; // rbx
  unsigned __int64 v142; // rax
  unsigned __int64 v143; // rcx
  size_t v144; // rdx
  void *v145; // rdi
  unsigned __int64 v146; // rax
  unsigned __int64 v147; // rax
  _DWORD *v148; // rax
  _DWORD *k; // rcx
  _DWORD *v150; // rcx
  _DWORD *v151; // rax
  _DWORD *v152; // rdx
  boost::detail::sp_counted_base *pi; // rax
  float *v154; // r10
  __int64 v155; // rdi
  __m128 v156; // xmm1
  float v157; // xmm0_4
  __int64 v158; // rcx
  unsigned __int64 v159; // rsi
  __int64 v160; // r9
  unsigned __int64 v161; // rcx
  __int64 v162; // rdx
  __int64 v163; // rsi
  float v164; // xmm2_4
  __m128 v165; // xmm3
  float *v166; // rdi
  __int64 v167; // rcx
  __m128 v168; // xmm4
  __m128 v169; // xmm3
  float v170; // xmm5_4
  __m128 v171; // xmm1
  __m128 v172; // xmm4
  __m128 v173; // xmm4
  float v174; // xmm5_4
  unsigned __int64 v175; // r8
  __int64 v176; // rbx
  unsigned int v177; // ecx
  unsigned int *v178; // rdi
  unsigned __int64 v179; // rsi
  unsigned int v180; // edx
  __int64 v181; // rax
  __int64 v182; // rcx
  std::runtime_error *v184; // rbp
  std::runtime_error *v185; // rbp
  std::runtime_error *v186; // rbp
  std::runtime_error *exception; // rbp
  std::runtime_error *v188; // rbp
  std::runtime_error *v189; // rbp
  std::runtime_error *v190; // rbp
  std::runtime_error *v191; // rbp
  std::runtime_error *v192; // rbp
  RBX *v193; // r14
  std::runtime_error *v194; // rbp
  int v195; // ebx
  RBX *v196; // r14
  std::runtime_error *v197; // rbp
  std::runtime_error *v198; // rbp
  RBX *v199; // rbp
  unsigned int v200; // [rsp+4h] [rbp-B4h]
  unsigned int v201; // [rsp+4h] [rbp-B4h]
  boost::shared_ptr<RBX::FileMeshData> v205; // [rsp+10h] [rbp-A8h] BYREF
  char *v206; // [rsp+28h] [rbp-90h]
  const std::string *v207; // [rsp+30h] [rbp-88h]
  unsigned __int64 v208; // [rsp+38h] [rbp-80h]
  size_t n; // [rsp+40h] [rbp-78h]
  unsigned __int64 v210; // [rsp+48h] [rbp-70h]
  unsigned __int64 v211; // [rsp+50h] [rbp-68h]
  unsigned __int64 v212; // [rsp+58h] [rbp-60h]
  __int64 v213; // [rsp+60h] [rbp-58h]
  _BOOL8 v214; // [rsp+68h] [rbp-50h]
  unsigned __int64 v215; // [rsp+70h] [rbp-48h]
  unsigned int __first[2]; // [rsp+78h] [rbp-40h] BYREF
  unsigned int __last[14]; // [rsp+80h] [rbp-38h] BYREF

  v2 = a1;
  v3 = RBX::Memory::setCurrentCategory(dword_2AB7F30);
  v4 = std::string::find(data, 10, 0);
  if ( v4 == -1 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Error reading mesh data: unknown version");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = v4;
  *a1 = 0;
  if ( !(unsigned int)std::string::compare(data, 0, 12, "version 1.00") )
  {
    RBX::readMeshFromV1(&v205, (size_t)data, 0.5, v5 + 1);
LABEL_13:
    si128 = _mm_load_si128((const __m128i *)&v205);
    goto LABEL_14;
  }
  if ( !(unsigned int)std::string::compare(data, 0, 12, "version 1.01") )
  {
    RBX::readMeshFromV1(&v205, (size_t)data, 1.0, v5 + 1);
    goto LABEL_13;
  }
  v207 = data;
  if ( !(unsigned int)std::string::compare(data, 0, 12, "version 2.00") )
  {
    v12 = (char *)operator new(0x228u);
    memset(v12, 0, 0x228u);
    v13 = operator new(8u);
    *((_QWORD *)v12 + 9) = v13;
    *((_QWORD *)v12 + 11) = v13 + 1;
    *v13 = 0;
    *((_QWORD *)v12 + 10) = v13 + 1;
    *((_OWORD *)v12 + 6) = 0;
    *((_QWORD *)v12 + 14) = 0;
    v14 = operator new(8u);
    *((_QWORD *)v12 + 12) = v14;
    *((_QWORD *)v12 + 14) = v14 + 1;
    *v14 = 0;
    *((_QWORD *)v12 + 13) = v14 + 1;
    memset(v12 + 120, 0, 0x1B0u);
    boost::shared_ptr<RBX::FileMeshData>::shared_ptr<RBX::FileMeshData>(&v205, (RBX::FileMeshData *)v12);
    v15 = v5 + 13;
    v16 = v207;
    v17 = *(unsigned __int8 *)v207;
    if ( (v17 & 1) != 0 )
    {
      if ( v15 > *((_QWORD *)v207 + 1) )
        goto LABEL_17;
    }
    else if ( v15 > v17 >> 1 )
    {
LABEL_17:
      v18 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v18, "Error reading mesh data: offset is out of bounds while reading %d bytes", 12);
      __cxa_throw(
        v18,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v59 = (char *)v207 + 1;
    v206 = (char *)v207 + 1;
    if ( (v17 & 1) != 0 )
      v59 = (char *)*((_QWORD *)v207 + 2);
    if ( *(_WORD *)&v59[v5 + 1] != 12 || v59[v5 + 4] != 12 )
    {
      v189 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v189, "Error reading mesh data: incompatible stride");
      __cxa_throw(
        v189,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v60 = *(unsigned int *)&v59[v5 + 5];
    if ( !(_DWORD)v60 || (v61 = *(unsigned int *)&v59[v5 + 9], !(_DWORD)v61) )
    {
      v190 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v190, "Error reading mesh data: empty mesh");
      __cxa_throw(
        v190,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v62 = (unsigned __int8)v59[v5 + 3];
    v63 = (__int64)(*((_QWORD *)v205.px + 1) - *(_QWORD *)v205.px) >> 3;
    if ( 0xCCCCCCCCCCCCCCCDLL * v63 >= v60 )
    {
      if ( 0xCCCCCCCCCCCCCCCDLL * v63 > v60 )
        *((_QWORD *)v205.px + 1) = *(_QWORD *)v205.px + 40 * v60;
    }
    else
    {
      v64 = v15;
      std::vector<RBX::FileMeshVertex>::__append(
        (std::vector<RBX::FileMeshVertex> *)v205.px,
        v60 - 0xCCCCCCCCCCCCCCCDLL * v63);
      v15 = v64;
    }
    if ( (_BYTE)v62 == 40 )
    {
      v65 = (unsigned int)(40 * v60);
      v66 = v15 + v65;
      v67 = *(unsigned __int8 *)v16;
      if ( (v67 & 1) != 0 )
      {
        if ( v66 > *((_QWORD *)v16 + 1) )
          goto LABEL_89;
      }
      else if ( v66 > v67 >> 1 )
      {
LABEL_89:
        v68 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v68, "Error reading mesh data: offset is out of bounds while reading %d bytes", v65);
        __cxa_throw(
          v68,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v87 = v206;
      if ( (v67 & 1) != 0 )
        v87 = (char *)*((_QWORD *)v16 + 2);
      memcpy(*(void **)v205.px, &v87[v15], (unsigned int)(40 * v60));
      goto LABEL_148;
    }
    v69 = v62 * (unsigned int)v60;
    v70 = v15 + v69;
    v71 = *(unsigned __int8 *)v16;
    if ( (v71 & 1) != 0 )
    {
      if ( v70 > *((_QWORD *)v16 + 1) )
        goto LABEL_92;
    }
    else if ( v70 > v71 >> 1 )
    {
LABEL_92:
      v72 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v72, "Error reading mesh data: offset is out of bounds while reading %d bytes", v69);
      __cxa_throw(
        v72,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v88 = v62;
    if ( (unsigned __int8)v62 >= 0x28u )
      v88 = 40;
    v211 = v61;
    v208 = v62;
    n = v88;
    v89 = *(void **)v205.px;
    v90 = v206;
    if ( (v71 & 1) != 0 )
      v90 = (char *)*((_QWORD *)v16 + 2);
    v91 = v208 * v60;
    v210 = v15;
    memcpy(v89, &v90[v15], n);
    if ( (_DWORD)v60 != 1 )
    {
      v215 = v91;
      v201 = v3;
      v214 = (v60 & 1) == 0;
      if ( (_DWORD)v60 == 2 )
      {
        v92 = 1;
        v93 = v210;
      }
      else
      {
        v213 = 2 * v208;
        v212 = v60 - ((v60 & 1) == 0);
        v92 = 1;
        v101 = 0;
        v102 = v210;
        do
        {
          v103 = v207;
          v104 = v206;
          if ( (*(_BYTE *)v207 & 1) != 0 )
            v104 = (char *)*((_QWORD *)v207 + 2);
          v105 = v102 + v208;
          memcpy((void *)(*(_QWORD *)v205.px + v101 + 40), &v104[v208 + v102], n);
          v106 = v206;
          if ( (*(_BYTE *)v103 & 1) != 0 )
            v106 = (char *)*((_QWORD *)v207 + 2);
          v93 = v208 + v105;
          memcpy((void *)(*(_QWORD *)v205.px + v101 + 80), &v106[v213 + v102], n);
          v92 += 2;
          v101 += 80;
          v102 = v93;
        }
        while ( v212 != v92 );
      }
      v3 = v201;
      v91 = v215;
      if ( v214 )
      {
        v107 = v208 + v93;
        v108 = v206;
        if ( (*(_BYTE *)v207 & 1) != 0 )
          v108 = (char *)*((_QWORD *)v207 + 2);
        memcpy((void *)(*(_QWORD *)v205.px + 40 * v92), &v108[v107], n);
      }
    }
    v66 = v91 + v210;
    v16 = v207;
    v61 = v211;
LABEL_148:
    v109 = *((_QWORD *)v205.px + 3);
    v110 = (*((_QWORD *)v205.px + 4) - v109) >> 2;
    if ( 0xAAAAAAAAAAAAAAABLL * v110 >= v61 )
    {
      if ( 0xAAAAAAAAAAAAAAABLL * v110 > v61 )
        *((_QWORD *)v205.px + 4) = v109 + 12 * v61;
    }
    else
    {
      std::vector<RBX::FileMeshFace>::__append(
        (std::vector<RBX::FileMeshFace> *)((char *)v205.px + 24),
        v61 - 0xAAAAAAAAAAAAAAABLL * v110);
    }
    v111 = v61;
    v112 = v3;
    v113 = (unsigned int)(12 * v111);
    v114 = v66 + v113;
    v115 = *(unsigned __int8 *)v16;
    if ( (v115 & 1) != 0 )
    {
      if ( v114 > *((_QWORD *)v16 + 1) )
        goto LABEL_154;
    }
    else if ( v114 > v115 >> 1 )
    {
LABEL_154:
      v116 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v116, "Error reading mesh data: offset is out of bounds while reading %d bytes", v113);
      __cxa_throw(
        v116,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v117 = (void *)*((_QWORD *)v205.px + 3);
    if ( (v115 & 1) != 0 )
      v206 = (char *)*((_QWORD *)v16 + 2);
    memcpy(v117, &v206[v66], v113);
    v118 = *(unsigned __int8 *)v16;
    if ( (v118 & 1) != 0 )
      v119 = *((_QWORD *)v16 + 1);
    else
      v119 = v118 >> 1;
    v3 = v112;
    if ( v114 != v119 )
    {
      v194 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v194, "Error reading mesh data: unexpected data at end of file");
      __cxa_throw(
        v194,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v120 = (_DWORD *)*((_QWORD *)v205.px + 3);
    for ( i = (_DWORD *)*((_QWORD *)v205.px + 4); v120 != i; v120 += 3 )
    {
      if ( *v120 >= (unsigned int)v60 || v120[1] >= (unsigned int)v60 || v120[2] >= (unsigned int)v60 )
      {
        v184 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v184, "Error reading mesh data: index value out of range");
        __cxa_throw(
          v184,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
    }
    RBX::optimizeFileMesh((RBX::FileMeshData *)v205.px, 1);
    __first[0] = 0;
    __first[1] = -1431655765 * ((*((_QWORD *)v205.px + 4) - *((_QWORD *)v205.px + 3)) >> 2);
    std::vector<unsigned int>::assign<unsigned int const*>(
      (std::vector<unsigned int> *)((char *)v205.px + 72),
      __first,
      __last);
    si128 = _mm_load_si128((const __m128i *)&v205);
    v2 = a1;
LABEL_14:
    *v2 = si128;
    px = (char *)si128.m128i_i64[0];
    goto LABEL_217;
  }
  v200 = v3;
  if ( (unsigned int)std::string::compare(data, 0, 12, "version 3.00") )
  {
    if ( !stru_2AB7F80.value || (unsigned int)std::string::compare(data, 0, 12, "version 4.00") )
    {
      v188 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v188, "Error reading mesh data: unknown version");
      __cxa_throw(
        v188,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v6 = boost::make_shared<RBX::FileMeshData>();
    v7 = v5 + 25;
    v8 = *(unsigned __int8 *)data;
    if ( (v8 & 1) != 0 )
    {
      if ( v7 > *((_QWORD *)data + 1) )
        goto LABEL_10;
    }
    else if ( v7 > v8 >> 1 )
    {
LABEL_10:
      v9 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v9, "Error reading mesh data: offset is out of bounds while reading %d bytes", 24);
      __cxa_throw(
        v9,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v26 = (char *)data + 1;
    v206 = (char *)data + 1;
    if ( (v8 & 1) != 0 )
      v26 = (char *)*((_QWORD *)data + 2);
    if ( *(_WORD *)&v26[v5 + 1] != 24 )
      RBX::throw_runtime_error("Error reading mesh data: incompatible header.cbSize", 0, v6.pn.pi_);
    v27 = *(unsigned int *)&v26[v5 + 5];
    if ( !(_DWORD)v27 || (v28 = *(unsigned int *)&v26[v5 + 9], !(_DWORD)v28) )
      RBX::throw_runtime_error("Error reading mesh data: empty mesh", 0, v6.pn.pi_);
    v208 = *(unsigned __int16 *)&v26[v5 + 13];
    n = *(unsigned __int16 *)&v26[v5 + 15];
    v29 = *(unsigned int *)&v26[v5 + 17];
    v30 = *(unsigned int *)&v26[v5 + 21];
    v31 = *(_QWORD *)v205.px;
    v32 = (__int64)(*((_QWORD *)v205.px + 1) - *(_QWORD *)v205.px) >> 3;
    v213 = v29;
    v212 = v30;
    if ( 0xCCCCCCCCCCCCCCCDLL * v32 >= v27 )
    {
      if ( 0xCCCCCCCCCCCCCCCDLL * v32 > v27 )
        *((_QWORD *)v205.px + 1) = v31 + 40 * v27;
    }
    else
    {
      std::vector<RBX::FileMeshVertex>::__append(
        (std::vector<RBX::FileMeshVertex> *)v205.px,
        v27 - 0xCCCCCCCCCCCCCCCDLL * v32);
    }
    v33 = 8 * v27;
    v34 = 40 * v27 + v7;
    v35 = *(unsigned __int8 *)v207;
    if ( (v35 & 1) != 0 )
    {
      if ( v34 > *((_QWORD *)v207 + 1) )
        goto LABEL_33;
    }
    else if ( v34 > v35 >> 1 )
    {
LABEL_33:
      v36 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v36, "Error reading mesh data: offset is out of bounds while reading %d bytes", 40 * v27);
      __cxa_throw(
        v36,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v37 = v206;
    if ( (v35 & 1) != 0 )
      v37 = (char *)*((_QWORD *)v207 + 2);
    memcpy(*(void **)v205.px, &v37[v7], 40 * v27);
    if ( !(_WORD)n )
      v33 = 0;
    v38 = *((_QWORD *)v205.px + 3);
    v39 = (*((_QWORD *)v205.px + 4) - v38) >> 2;
    if ( 0xAAAAAAAAAAAAAAABLL * v39 >= v28 )
    {
      if ( 0xAAAAAAAAAAAAAAABLL * v39 > v28 )
        *((_QWORD *)v205.px + 4) = v38 + 12 * v28;
    }
    else
    {
      std::vector<RBX::FileMeshFace>::__append(
        (std::vector<RBX::FileMeshFace> *)((char *)v205.px + 24),
        v28 - 0xAAAAAAAAAAAAAAABLL * v39);
    }
    v40 = 40 * v27 + v7 + v33;
    v41 = v40 + 12 * v28;
    v42 = *(unsigned __int8 *)v207;
    if ( (v42 & 1) != 0 )
    {
      if ( v41 > *((_QWORD *)v207 + 1) )
        goto LABEL_45;
    }
    else if ( v41 > v42 >> 1 )
    {
LABEL_45:
      v43 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v43, "Error reading mesh data: offset is out of bounds while reading %d bytes", 12 * v28);
      __cxa_throw(
        v43,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v44 = v206;
    if ( (v42 & 1) != 0 )
      v44 = (char *)*((_QWORD *)v207 + 2);
    memcpy(*((void **)v205.px + 3), &v44[v40], 12 * v28);
    v45 = *((_QWORD *)v205.px + 9);
    v46 = (*((_QWORD *)v205.px + 10) - v45) >> 2;
    if ( v46 >= v208 )
    {
      if ( v46 > v208 )
        *((_QWORD *)v205.px + 10) = v45 + 4 * v208;
    }
    else
    {
      std::vector<unsigned int>::__append((std::vector<unsigned int> *)((char *)v205.px + 72), v208 - v46);
    }
    v47 = v41 + 4 * v208;
    v48 = *(unsigned __int8 *)v207;
    if ( (v48 & 1) != 0 )
      v49 = *((_QWORD *)v207 + 1);
    else
      v49 = v48 >> 1;
    v50 = 4 * v208;
    if ( v47 > v49 )
    {
      v193 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v193, "Error reading mesh data: offset is out of bounds while reading %d bytes", v50);
      __cxa_throw(
        v193,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v51 = (void *)*((_QWORD *)v205.px + 9);
    if ( (v48 & 1) != 0 )
      v206 = (char *)*((_QWORD *)v207 + 2);
    memcpy(v51, &v206[v41], v50);
    v52 = *(unsigned __int8 *)v207;
    if ( (v52 & 1) != 0 )
      v53 = *((_QWORD *)v207 + 1);
    else
      v53 = v52 >> 1;
    v3 = v200;
    if ( v47 + v213 + 60 * n + 72 * v212 != v53 )
      RBX::throw_runtime_error("Error reading mesh data: unexpected data at end of file");
    px = (char *)v205.px;
    v54 = (_DWORD *)*((_QWORD *)v205.px + 3);
    for ( j = (_DWORD *)*((_QWORD *)v205.px + 4); v54 != j; v54 += 3 )
    {
      if ( *v54 >= (unsigned int)v27 || v54[1] >= (unsigned int)v27 || v54[2] >= (unsigned int)v27 )
        RBX::throw_runtime_error("Error reading mesh data: index value out of range");
    }
    v56 = (_DWORD *)*((_QWORD *)v205.px + 9);
    v57 = (_DWORD *)*((_QWORD *)v205.px + 10);
    if ( v56 != v57 )
    {
      v58 = (_DWORD *)*((_QWORD *)v205.px + 9);
      do
      {
        if ( *v58 > (unsigned int)v28 )
          RBX::throw_runtime_error("Error reading mesh data: LOD offset value out of range");
        ++v58;
      }
      while ( v57 != v58 );
    }
    if ( (unsigned __int64)(v57 - v56) < 2 )
      RBX::throw_runtime_error("Error reading mesh data: invalid number of LOD offsets");
    v2 = a1;
    if ( stru_2AB7F38.value )
      goto LABEL_216;
    RBX::shrinkToFirstLOD((RBX::FileMeshData *)v205.px);
    px = (char *)v205.px;
    v2 = a1;
    goto LABEL_215;
  }
  v19 = (char *)operator new(0x228u);
  memset(v19, 0, 0x228u);
  v20 = operator new(8u);
  *((_QWORD *)v19 + 9) = v20;
  *((_QWORD *)v19 + 11) = v20 + 1;
  *v20 = 0;
  *((_QWORD *)v19 + 10) = v20 + 1;
  *((_OWORD *)v19 + 6) = 0;
  *((_QWORD *)v19 + 14) = 0;
  v21 = operator new(8u);
  *((_QWORD *)v19 + 12) = v21;
  *((_QWORD *)v19 + 14) = v21 + 1;
  *v21 = 0;
  *((_QWORD *)v19 + 13) = v21 + 1;
  memset(v19 + 120, 0, 0x1B0u);
  boost::shared_ptr<RBX::FileMeshData>::shared_ptr<RBX::FileMeshData>(&v205, (RBX::FileMeshData *)v19);
  v22 = v5 + 17;
  v23 = v207;
  v24 = *(unsigned __int8 *)v207;
  if ( (v24 & 1) != 0 )
  {
    if ( v22 > *((_QWORD *)v207 + 1) )
      goto LABEL_20;
  }
  else if ( v22 > v24 >> 1 )
  {
LABEL_20:
    v25 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v25, "Error reading mesh data: offset is out of bounds while reading %d bytes", 16);
    __cxa_throw(
      v25,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v73 = (char *)v207 + 1;
  v206 = (char *)v207 + 1;
  if ( (v24 & 1) != 0 )
    v73 = (char *)*((_QWORD *)v207 + 2);
  if ( *(_WORD *)&v73[v5 + 1] != 16 || v73[v5 + 4] != 12 || *(_WORD *)&v73[v5 + 5] != 4 )
  {
    v191 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v191, "Error reading mesh data: incompatible stride");
    __cxa_throw(
      v191,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v74 = *(unsigned __int16 *)&v73[v5 + 7];
  if ( (unsigned int)v74 < 2
    || (v75 = *(unsigned int *)&v73[v5 + 9], !(_DWORD)v75)
    || (v76 = *(unsigned int *)&v73[v5 + 13], !(_DWORD)v76) )
  {
    v192 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v192, "Error reading mesh data: empty mesh");
    __cxa_throw(
      v192,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v77 = (unsigned __int8)v73[v5 + 3];
  v78 = *(_QWORD *)v205.px;
  v79 = (__int64)(*((_QWORD *)v205.px + 1) - *(_QWORD *)v205.px) >> 3;
  v210 = v74;
  if ( 0xCCCCCCCCCCCCCCCDLL * v79 >= v75 )
  {
    if ( 0xCCCCCCCCCCCCCCCDLL * v79 > v75 )
      *((_QWORD *)v205.px + 1) = v78 + 40 * v75;
  }
  else
  {
    std::vector<RBX::FileMeshVertex>::__append(
      (std::vector<RBX::FileMeshVertex> *)v205.px,
      v75 - 0xCCCCCCCCCCCCCCCDLL * v79);
    v22 = v5 + 17;
  }
  if ( (_BYTE)v77 == 40 )
  {
    v80 = (unsigned int)(40 * v75);
    v81 = v22 + v80;
    v82 = *(unsigned __int8 *)v23;
    if ( (v82 & 1) != 0 )
    {
      if ( v81 > *((_QWORD *)v23 + 1) )
        goto LABEL_109;
    }
    else if ( v81 > v82 >> 1 )
    {
LABEL_109:
      v83 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v83, "Error reading mesh data: offset is out of bounds while reading %d bytes", v80);
      __cxa_throw(
        v83,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v94 = v206;
    if ( (v82 & 1) != 0 )
      v94 = (char *)*((_QWORD *)v23 + 2);
    memcpy(*(void **)v205.px, &v94[v22], (unsigned int)(40 * v75));
  }
  else
  {
    v84 = v77 * (unsigned int)v75;
    v85 = *(unsigned __int8 *)v23;
    if ( (v85 & 1) != 0 )
      v86 = *((_QWORD *)v23 + 1);
    else
      v86 = v85 >> 1;
    if ( v22 + v84 > v86 )
    {
      v199 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v199, "Error reading mesh data: offset is out of bounds while reading %d bytes", v84);
      __cxa_throw(
        v199,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v95 = v77;
    if ( (unsigned __int8)v77 >= 0x28u )
      v95 = 40;
    v215 = v76;
    v208 = v77;
    n = v95;
    v96 = *(void **)v205.px;
    v97 = v206;
    if ( (v85 & 1) != 0 )
      v97 = (char *)*((_QWORD *)v23 + 2);
    v98 = v208 * v75;
    v211 = v22;
    memcpy(v96, &v97[v22], n);
    if ( (_DWORD)v75 != 1 )
    {
      v214 = v98;
      *(_QWORD *)__last = (v75 & 1) == 0;
      if ( (_DWORD)v75 == 2 )
      {
        v99 = 1;
        v100 = v211;
      }
      else
      {
        v213 = 2 * v208;
        v212 = v75 - ((v75 & 1) == 0);
        v99 = 1;
        v122 = 0;
        v123 = v211;
        do
        {
          v124 = v207;
          v125 = v206;
          if ( (*(_BYTE *)v207 & 1) != 0 )
            v125 = (char *)*((_QWORD *)v207 + 2);
          v126 = v123 + v208;
          memcpy((void *)(*(_QWORD *)v205.px + v122 + 40), &v125[v208 + v123], n);
          v127 = v206;
          if ( (*(_BYTE *)v124 & 1) != 0 )
            v127 = (char *)*((_QWORD *)v207 + 2);
          v100 = v208 + v126;
          memcpy((void *)(*(_QWORD *)v205.px + v122 + 80), &v127[v213 + v123], n);
          v99 += 2;
          v122 += 80;
          v123 = v100;
        }
        while ( v212 != v99 );
      }
      v98 = v214;
      if ( __last[0] )
      {
        v128 = v208 + v100;
        v129 = v206;
        if ( (*(_BYTE *)v207 & 1) != 0 )
          v129 = (char *)*((_QWORD *)v207 + 2);
        memcpy((void *)(*(_QWORD *)v205.px + 40 * v99), &v129[v128], n);
      }
    }
    v81 = v98 + v211;
    v2 = a1;
    v23 = v207;
    v76 = v215;
  }
  v130 = *((_QWORD *)v205.px + 3);
  v131 = (*((_QWORD *)v205.px + 4) - v130) >> 2;
  if ( 0xAAAAAAAAAAAAAAABLL * v131 >= v76 )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * v131 > v76 )
      *((_QWORD *)v205.px + 4) = v130 + 12 * v76;
  }
  else
  {
    std::vector<RBX::FileMeshFace>::__append(
      (std::vector<RBX::FileMeshFace> *)((char *)v205.px + 24),
      v76 - 0xAAAAAAAAAAAAAAABLL * v131);
  }
  v132 = (unsigned int)(12 * v76);
  v133 = v81;
  v134 = v132 + v81;
  v135 = *(unsigned __int8 *)v23;
  if ( (v135 & 1) != 0 )
  {
    if ( v134 > *((_QWORD *)v23 + 1) )
      goto LABEL_185;
  }
  else if ( v134 > v135 >> 1 )
  {
LABEL_185:
    v136 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v136, "Error reading mesh data: offset is out of bounds while reading %d bytes", v132);
    __cxa_throw(
      v136,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v137 = v206;
  if ( (v135 & 1) != 0 )
    v137 = (char *)*((_QWORD *)v23 + 2);
  memcpy(*((void **)v205.px + 3), &v137[v133], (unsigned int)(12 * v76));
  v138 = *((_QWORD *)v205.px + 9);
  v139 = (*((_QWORD *)v205.px + 10) - v138) >> 2;
  v140 = v210;
  if ( v139 >= v210 )
  {
    if ( v139 > v210 )
      *((_QWORD *)v205.px + 10) = v138 + 4 * v210;
  }
  else
  {
    std::vector<unsigned int>::__append((std::vector<unsigned int> *)((char *)v205.px + 72), v210 - v139);
    v140 = v210;
  }
  v141 = v134 + 4 * v140;
  v142 = *(unsigned __int8 *)v23;
  if ( (v142 & 1) != 0 )
    v143 = *((_QWORD *)v23 + 1);
  else
    v143 = v142 >> 1;
  v144 = 4 * v140;
  if ( v141 > v143 )
  {
    v195 = v144;
    v196 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v196, "Error reading mesh data: offset is out of bounds while reading %d bytes", v195);
    __cxa_throw(
      v196,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v145 = (void *)*((_QWORD *)v205.px + 9);
  if ( (v142 & 1) != 0 )
    v206 = (char *)*((_QWORD *)v23 + 2);
  memcpy(v145, &v206[v134], v144);
  v146 = *(unsigned __int8 *)v23;
  if ( (v146 & 1) != 0 )
    v147 = *((_QWORD *)v23 + 1);
  else
    v147 = v146 >> 1;
  v3 = v200;
  if ( v141 != v147 )
  {
    v197 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v197, "Error reading mesh data: unexpected data at end of file");
    __cxa_throw(
      v197,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = (char *)v205.px;
  v148 = (_DWORD *)*((_QWORD *)v205.px + 3);
  for ( k = (_DWORD *)*((_QWORD *)v205.px + 4); v148 != k; v148 += 3 )
  {
    if ( *v148 >= (unsigned int)v75 || v148[1] >= (unsigned int)v75 || v148[2] >= (unsigned int)v75 )
    {
      v185 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(v185, "Error reading mesh data: index value out of range");
      __cxa_throw(
        v185,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  v150 = (_DWORD *)*((_QWORD *)v205.px + 9);
  v151 = (_DWORD *)*((_QWORD *)v205.px + 10);
  if ( v150 != v151 )
  {
    v152 = (_DWORD *)*((_QWORD *)v205.px + 9);
    do
    {
      if ( *v152 > (unsigned int)v76 )
      {
        v186 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
        std::runtime_error::runtime_error(v186, "Error reading mesh data: LOD offset value out of range");
        __cxa_throw(
          v186,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      ++v152;
    }
    while ( v151 != v152 );
  }
  if ( (unsigned __int64)(v151 - v150) < 2 )
  {
    v198 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v198, "Error reading mesh data: invlaid number of LOD offsets");
    __cxa_throw(
      v198,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( stru_2AB7F38.value )
    goto LABEL_216;
  RBX::shrinkToFirstLOD((RBX::FileMeshData *)v205.px);
  px = (char *)v205.px;
LABEL_215:
  v3 = v200;
LABEL_216:
  pi = v205.pn.pi_;
  v2->m128i_i64[0] = (__int64)px;
  v2->m128i_i64[1] = (__int64)pi;
LABEL_217:
  v154 = *(float **)px;
  v155 = *((_QWORD *)px + 1);
  if ( *(_QWORD *)px == v155 )
  {
    *((_OWORD *)px + 3) = 0;
    *((_QWORD *)px + 8) = 0;
    goto LABEL_256;
  }
  v156 = (__m128)*(unsigned __int64 *)v154;
  v157 = v154[2];
  v158 = *((_QWORD *)px + 9);
  if ( (unsigned __int64)((*((_QWORD *)px + 10) - v158) >> 2) >= 3 )
  {
    v159 = *(unsigned int *)(v158 + 4);
    if ( *(_DWORD *)(v158 + 4) )
    {
      v160 = *((_QWORD *)px + 3);
      if ( 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)px + 4) - v160) >> 2) >= v159 )
      {
        v175 = v159 & 1;
        if ( (_DWORD)v159 == 1 )
        {
          v176 = 0;
          v177 = 0;
        }
        else
        {
          v178 = (unsigned int *)(v160 + 20);
          v179 = v159 - v175;
          v176 = 0;
          v177 = 0;
          do
          {
            if ( *(v178 - 5) >= v177 )
              v177 = *(v178 - 5);
            if ( *(v178 - 4) >= v177 )
              v177 = *(v178 - 4);
            if ( *(v178 - 3) >= v177 )
              v177 = *(v178 - 3);
            if ( *(v178 - 2) >= v177 )
              v177 = *(v178 - 2);
            if ( *(v178 - 1) >= v177 )
              v177 = *(v178 - 1);
            if ( *v178 >= v177 )
              v177 = *v178;
            v176 += 2;
            v178 += 6;
          }
          while ( v179 != v176 );
          if ( !v175 )
          {
LABEL_253:
            v161 = v177 + 1;
            if ( v161 >= 2 )
              goto LABEL_222;
LABEL_254:
            v165 = (__m128)*(unsigned __int64 *)v154;
            v164 = v154[2];
            goto LABEL_255;
          }
        }
        v180 = *(_DWORD *)(v160 + 12 * v176);
        if ( v180 < v177 )
          v180 = v177;
        if ( *(_DWORD *)(v160 + 12 * v176 + 4) >= v180 )
          v180 = *(_DWORD *)(v160 + 12 * v176 + 4);
        if ( *(_DWORD *)(v160 + 12 * v176 + 8) >= v180 )
          v180 = *(_DWORD *)(v160 + 12 * v176 + 8);
        v177 = v180;
        goto LABEL_253;
      }
    }
  }
  v161 = 0xCCCCCCCCCCCCCCCDLL * ((v155 - (__int64)v154) >> 3);
  if ( v161 < 2 )
    goto LABEL_254;
LABEL_222:
  v162 = ((_BYTE)v161 - 1) & 1;
  if ( v161 == 2 )
  {
    v163 = 1;
    v164 = v154[2];
    v165 = (__m128)*(unsigned __int64 *)v154;
  }
  else
  {
    v166 = v154 + 22;
    v167 = v161 - v162;
    v163 = 1;
    v164 = v154[2];
    v165 = (__m128)*(unsigned __int64 *)v154;
    do
    {
      v168 = (__m128)*((unsigned __int64 *)v166 - 6);
      v169 = _mm_min_ps(v165, v168);
      v170 = *(v166 - 10);
      v171 = _mm_max_ps(v156, v168);
      v172 = (__m128)*((unsigned __int64 *)v166 - 1);
      v165 = _mm_min_ps(v169, v172);
      v164 = fminf(fminf(v164, v170), *v166);
      v156 = _mm_max_ps(v171, v172);
      v157 = fmaxf(fmaxf(v157, v170), *v166);
      v163 += 2;
      v166 += 20;
    }
    while ( v167 != v163 );
    if ( !v162 )
      goto LABEL_255;
  }
  v173 = (__m128)*(unsigned __int64 *)&v154[10 * v163];
  v174 = v154[10 * v163 + 2];
  v157 = fmaxf(v157, v174);
  v156 = _mm_max_ps(v156, v173);
  v164 = fminf(v164, v174);
  v165 = _mm_min_ps(v165, v173);
LABEL_255:
  _mm_storel_ps((double *)px + 6, v165);
  *((float *)px + 14) = v164;
  _mm_storel_ps((double *)(px + 60), v156);
  *((float *)px + 17) = v157;
LABEL_256:
  RBX::computeUniformBoxmap((RBX::FileMeshData *)px);
  LODWORD(v205.px) = 0;
  v181 = *(_QWORD *)px;
  v182 = *((_QWORD *)px + 1);
  if ( *(_QWORD *)px != v182 )
  {
    do
    {
      if ( *(_DWORD *)(v181 + 32) == LODWORD(v205.px) )
        *(_DWORD *)(v181 + 32) = -25198721;
      v181 += 40;
    }
    while ( v182 != v181 );
  }
  RBX::Memory::setCurrentCategory(v3);
  return v2;
}


// Address: 0x1f7c0a0 | Name: _ZN3RBX13WriteFileMeshERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEERKNS_12FileMeshDataE
void __fastcall RBX::WriteFileMesh(std::ostream *f, const RBX::FileMeshData *data)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  std::ostream *v6; // rbx
  __int64 v7; // rax
  char v8; // bp
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  unsigned int v12; // esi
  __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rdi
  unsigned int v18; // esi
  std::ostream *v19; // r15
  __int64 v20; // rax
  char v21; // bl
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned int *v27; // rbp
  unsigned __int64 v28; // rdx
  unsigned int v29; // edx
  unsigned int v30; // eax
  std::locale v31; // [rsp+0h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+8h] [rbp-30h]
  int v33; // [rsp+Ch] [rbp-2Ch]

  if ( !stru_2AB7F50.value
    || (v4 = *((_QWORD *)data + 9), (unsigned __int64)((*((_QWORD *)data + 10) - v4) >> 2) < 3)
    || (v5 = *(unsigned int *)(v4 + 4)) == 0
    || 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)data + 4) - *((_QWORD *)data + 3)) >> 2) < v5 )
  {
    v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)f, "version 2.00", 0xCu);
    std::ios_base::getloc((std::ios_base *)&v31);
    v7 = std::locale::use_facet(&v31, &std::ctype<char>::id);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 56LL))(v7, 10);
    std::locale::~locale(&v31);
    std::ostream::put(v6, (unsigned int)v8);
    std::ostream::flush(v6);
    v9 = *((_QWORD *)data + 9);
    if ( (unsigned __int64)((*((_QWORD *)data + 10) - v9) >> 2) < 3
      || !*(_DWORD *)(v9 + 4)
      || (v10 = *((_QWORD *)data + 3),
          v11 = 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)data + 4) - v10) >> 2),
          v11 < *(unsigned int *)(v9 + 4)) )
    {
      v32 = -1431655765 * ((*((_QWORD *)data + 4) - *((_QWORD *)data + 3)) >> 2);
LABEL_9:
      v12 = -858993459 * ((*((_QWORD *)data + 1) - *(_QWORD *)data) >> 3);
      goto LABEL_10;
    }
    v32 = *(_DWORD *)(v9 + 4);
    v15 = *(unsigned int *)(v9 + 4);
    if ( !*(_DWORD *)(v9 + 4) || v11 < v15 )
      goto LABEL_9;
    v16 = v15 & 1;
    if ( (_DWORD)v15 == 1 )
    {
      v17 = 0;
      v18 = 0;
    }
    else
    {
      v27 = (unsigned int *)(v10 + 20);
      v28 = v15 - v16;
      v17 = 0;
      v18 = 0;
      do
      {
        if ( *(v27 - 5) >= v18 )
          v18 = *(v27 - 5);
        if ( *(v27 - 4) >= v18 )
          v18 = *(v27 - 4);
        if ( *(v27 - 3) >= v18 )
          v18 = *(v27 - 3);
        if ( *(v27 - 2) >= v18 )
          v18 = *(v27 - 2);
        if ( *(v27 - 1) >= v18 )
          v18 = *(v27 - 1);
        if ( *v27 >= v18 )
          v18 = *v27;
        v17 += 2;
        v27 += 6;
      }
      while ( v28 != v17 );
      if ( !v16 )
        goto LABEL_48;
    }
    v29 = *(_DWORD *)(v10 + 12 * v17);
    if ( v29 < v18 )
      v29 = v18;
    if ( *(_DWORD *)(v10 + 12 * v17 + 4) >= v29 )
      v29 = *(_DWORD *)(v10 + 12 * v17 + 4);
    v30 = *(_DWORD *)(v10 + 12 * v17 + 8);
    if ( v30 >= v29 )
      v29 = v30;
    v18 = v29;
LABEL_48:
    v12 = v18 + 1;
LABEL_10:
    HIDWORD(v31.__locale_) = v12;
    LODWORD(v31.__locale_) = 203948044;
    std::ostream::write(f, &v31, 12);
    if ( *(_QWORD *)data != *((_QWORD *)data + 1) )
      std::ostream::write(f, *(_QWORD *)data, 40LL * HIDWORD(v31.__locale_));
    v13 = *((_QWORD *)data + 3);
    if ( v13 != *((_QWORD *)data + 4) )
    {
      v14 = 12LL * v32;
LABEL_14:
      std::ostream::write(f, v13, v14);
      return;
    }
    return;
  }
  v19 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)f, "version 3.00", 0xCu);
  std::ios_base::getloc((std::ios_base *)&v31);
  v20 = std::locale::use_facet(&v31, &std::ctype<char>::id);
  v21 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 56LL))(v20, 10);
  std::locale::~locale(&v31);
  std::ostream::put(v19, (unsigned int)v21);
  std::ostream::flush(v19);
  v33 = -1431655765 * ((*((_QWORD *)data + 4) - *((_QWORD *)data + 3)) >> 2);
  v32 = -858993459 * ((*((_QWORD *)data + 1) - *(_QWORD *)data) >> 3);
  HIWORD(v31.__locale_) = (unsigned int)(*((_DWORD *)data + 20) - *((_DWORD *)data + 18)) >> 2;
  WORD2(v31.__locale_) = 4;
  LODWORD(v31.__locale_) = 203948048;
  std::ostream::write(f, &v31, 16);
  v22 = *(_QWORD *)data;
  v23 = *((_QWORD *)data + 1);
  if ( *(_QWORD *)data != v23 )
    std::ostream::write(f, v22, v23 - v22);
  v24 = *((_QWORD *)data + 3);
  v25 = *((_QWORD *)data + 4);
  if ( v24 != v25 )
    std::ostream::write(f, v24, v25 - v24);
  v13 = *((_QWORD *)data + 9);
  v26 = *((_QWORD *)data + 10);
  if ( v13 != v26 )
  {
    v14 = v26 - v13;
    goto LABEL_14;
  }
}


// Address: 0x1f7c430 | Name: _ZN3RBX15WriteFileMeshV2ERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKNS_12FileMeshDataE
void __fastcall RBX::WriteFileMeshV2(std::string *buf, const RBX::FileMeshData *mesh)
{
  char *v3; // r14
  __int64 v4; // rax
  unsigned __int64 v5; // r10
  __int64 v6; // r9
  unsigned int v7; // edx
  char *v8; // r14
  __int64 v9; // rdx
  _BYTE *v10; // rsi
  _BYTE *v11; // rdx
  __int64 v12; // rdi
  unsigned int v13; // edx
  unsigned int *v14; // rsi
  unsigned int v15; // ecx

  std::string::resize(
    buf,
    *((_QWORD *)mesh + 4) + *((_QWORD *)mesh + 1) + 25LL - *(_QWORD *)mesh - *((_QWORD *)mesh + 3),
    0);
  if ( (*(_BYTE *)buf & 1) != 0 )
    v3 = (char *)*((_QWORD *)buf + 2);
  else
    v3 = (char *)buf + 1;
  v4 = *((_QWORD *)mesh + 9);
  if ( (unsigned __int64)((*((_QWORD *)mesh + 10) - v4) >> 2) < 3
    || (v5 = *(unsigned int *)(v4 + 4), !*(_DWORD *)(v4 + 4))
    || (v6 = *((_QWORD *)mesh + 3), 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)mesh + 4) - v6) >> 2) < v5) )
  {
    LODWORD(v5) = -1431655765 * ((*((_QWORD *)mesh + 4) - *((_QWORD *)mesh + 3)) >> 2);
    v7 = -858993459 * ((*((_QWORD *)mesh + 1) - *(_QWORD *)mesh) >> 3);
    goto LABEL_8;
  }
  if ( (_DWORD)v5 == 1 )
  {
    v12 = 0;
    v13 = 0;
  }
  else
  {
    v14 = (unsigned int *)(v6 + 20);
    v12 = 0;
    v13 = 0;
    do
    {
      if ( *(v14 - 5) >= v13 )
        v13 = *(v14 - 5);
      if ( *(v14 - 4) >= v13 )
        v13 = *(v14 - 4);
      if ( *(v14 - 3) >= v13 )
        v13 = *(v14 - 3);
      if ( *(v14 - 2) >= v13 )
        v13 = *(v14 - 2);
      if ( *(v14 - 1) >= v13 )
        v13 = *(v14 - 1);
      if ( *v14 >= v13 )
        v13 = *v14;
      v12 += 2;
      v14 += 6;
    }
    while ( v5 - (v5 & 1) != v12 );
    if ( (v5 & 1) == 0 )
      goto LABEL_37;
  }
  v15 = *(_DWORD *)(v6 + 12 * v12);
  if ( v15 < v13 )
    v15 = v13;
  if ( *(_DWORD *)(v6 + 12 * v12 + 4) >= v15 )
    v15 = *(_DWORD *)(v6 + 12 * v12 + 4);
  if ( *(_DWORD *)(v6 + 12 * v12 + 8) >= v15 )
    v15 = *(_DWORD *)(v6 + 12 * v12 + 8);
  v13 = v15;
LABEL_37:
  v7 = v13 + 1;
LABEL_8:
  qmemcpy(v3, "version 2.00\n", 13);
  *(_DWORD *)(v3 + 13) = 203948044;
  *(_DWORD *)(v3 + 17) = v7;
  *(_DWORD *)(v3 + 21) = v5;
  v8 = v3 + 25;
  v9 = *((_QWORD *)mesh + 1);
  if ( *(_QWORD *)mesh != v9 )
  {
    memcpy(v8, *(const void **)mesh, v9 - *(_QWORD *)mesh);
    v8 += *((_QWORD *)mesh + 1) - *(_QWORD *)mesh;
  }
  v10 = (_BYTE *)*((_QWORD *)mesh + 3);
  v11 = (_BYTE *)*((_QWORD *)mesh + 4);
  if ( v10 != v11 )
    memcpy(v8, v10, v11 - v10);
}


// Address: 0x1f7c5f0 | Name: _ZN3RBX15WriteFileMeshV3ERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERKNS_12FileMeshDataE
void __fastcall RBX::WriteFileMeshV3(std::string *buf, const RBX::FileMeshData *mesh)
{
  char *v3; // r14
  int v4; // eax
  int v5; // ecx
  unsigned int v6; // edx
  char *v7; // r14
  __int64 v8; // rdx
  _BYTE *v9; // rsi
  _BYTE *v10; // rdx
  _BYTE *v11; // rsi
  _BYTE *v12; // rdx

  std::string::resize(
    buf,
    *((_QWORD *)mesh + 10)
  + *((_QWORD *)mesh + 4)
  + *((_QWORD *)mesh + 1)
  + 25LL
  - *(_QWORD *)mesh
  - *((_QWORD *)mesh + 3)
  - *((_QWORD *)mesh + 9),
    0);
  if ( (*(_BYTE *)buf & 1) != 0 )
    v3 = (char *)*((_QWORD *)buf + 2);
  else
    v3 = (char *)buf + 1;
  v4 = -1431655765 * ((*((_QWORD *)mesh + 4) - *((_QWORD *)mesh + 3)) >> 2);
  v5 = -858993459 * ((*((_QWORD *)mesh + 1) - *(_QWORD *)mesh) >> 3);
  v6 = (unsigned int)(*((_DWORD *)mesh + 20) - *((_DWORD *)mesh + 18)) >> 2;
  qmemcpy(v3, "version 3.00\n", 13);
  *(_DWORD *)(v3 + 13) = 203948048;
  *(_WORD *)(v3 + 17) = 4;
  *(_WORD *)(v3 + 19) = v6;
  *(_DWORD *)(v3 + 21) = v5;
  *(_DWORD *)(v3 + 25) = v4;
  v7 = v3 + 29;
  v8 = *((_QWORD *)mesh + 1);
  if ( *(_QWORD *)mesh != v8 )
  {
    memcpy(v7, *(const void **)mesh, v8 - *(_QWORD *)mesh);
    v7 += *((_QWORD *)mesh + 1) - *(_QWORD *)mesh;
  }
  v9 = (_BYTE *)*((_QWORD *)mesh + 3);
  v10 = (_BYTE *)*((_QWORD *)mesh + 4);
  if ( v9 != v10 )
  {
    memcpy(v7, v9, v10 - v9);
    v7 += *((_QWORD *)mesh + 4) - *((_QWORD *)mesh + 3);
  }
  v11 = (_BYTE *)*((_QWORD *)mesh + 9);
  v12 = (_BYTE *)*((_QWORD *)mesh + 10);
  if ( v11 != v12 )
    memcpy(v7, v11, v12 - v11);
}


// Address: 0x1f7c750 | Name: _ZN3RBXL16shrinkToFirstLODERNS_12FileMeshDataE
void __fastcall RBX::shrinkToFirstLOD(RBX::FileMeshData *mesh)
{
  __int64 v1; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  unsigned int *v8; // rcx
  unsigned int *v9; // rdx
  unsigned int v10; // eax
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // [rsp+0h] [rbp-18h] BYREF
  unsigned int __last[4]; // [rsp+8h] [rbp-10h] BYREF

  v13 = v1;
  v3 = *((_QWORD *)mesh + 9);
  v4 = *((_QWORD *)mesh + 10) - v3;
  if ( (unsigned __int64)(v4 >> 2) >= 3
    && (v5 = *(unsigned int *)(v3 + 4), *(_DWORD *)(v3 + 4))
    && (v6 = *((_QWORD *)mesh + 3), v7 = 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)mesh + 4) - v6) >> 2), v7 >= v5) )
  {
    if ( v4 != 8 )
      *((_QWORD *)mesh + 10) = v3 + 8;
    if ( v7 >= v5 )
    {
      if ( v7 > v5 )
        *((_QWORD *)mesh + 4) = v6 + 12 * v5;
    }
    else
    {
      std::vector<RBX::FileMeshFace>::__append((RBX::FileMeshData *)((char *)mesh + 24), v5 - v7);
    }
    std::vector<RBX::FileMeshFace>::shrink_to_fit((RBX::FileMeshData *)((char *)mesh + 24));
    v8 = (unsigned int *)*((_QWORD *)mesh + 3);
    v9 = (unsigned int *)*((_QWORD *)mesh + 4);
    if ( v8 == v9 )
    {
      v11 = 1;
    }
    else
    {
      v10 = 0;
      do
      {
        if ( *v8 >= v10 )
          v10 = *v8;
        if ( v8[1] >= v10 )
          v10 = v8[1];
        if ( v8[2] >= v10 )
          v10 = v8[2];
        v8 += 3;
      }
      while ( v8 != v9 );
      v11 = v10 + 1;
    }
    v12 = (__int64)(*((_QWORD *)mesh + 1) - *(_QWORD *)mesh) >> 3;
    if ( v11 <= 0xCCCCCCCCCCCCCCCDLL * v12 )
    {
      if ( v11 < 0xCCCCCCCCCCCCCCCDLL * v12 )
        *((_QWORD *)mesh + 1) = *(_QWORD *)mesh + 40 * v11;
    }
    else
    {
      std::vector<RBX::FileMeshVertex>::__append(mesh, v11 - 0xCCCCCCCCCCCCCCCDLL * v12);
    }
    std::vector<RBX::FileMeshVertex>::shrink_to_fit(mesh);
  }
  else
  {
    LODWORD(v13) = 0;
    HIDWORD(v13) = -1431655765 * ((*((_QWORD *)mesh + 4) - *((_QWORD *)mesh + 3)) >> 2);
    std::vector<unsigned int>::assign<unsigned int const*>(
      (RBX::FileMeshData *)((char *)mesh + 72),
      (const unsigned int *)&v13,
      __last);
  }
}


// Address: 0x1f7cba0 | Name: _ZN3RBX8atofFastEPKcPS1_
double __fastcall RBX::atofFast(const char *value, const char **end)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // r10
  bool v5; // r8
  __int64 v6; // rax
  int v7; // edx
  int v8; // ecx
  double v9; // xmm0_8
  const char *v10; // rdi
  int v11; // ecx
  int v12; // eax
  char v13; // al
  int v14; // r9d
  const char *v15; // rdx
  unsigned int v16; // edi
  unsigned int v17; // eax
  int v18; // edi
  double v19; // xmm1_8
  double v20; // xmm1_8

  v2 = 0x100002600LL;
  while ( 1 )
  {
    v3 = *(unsigned __int8 *)value;
    if ( v3 > 0x20 || !_bittest64(&v2, v3) )
      break;
    ++value;
  }
  v4 = 0;
  v5 = (_BYTE)v3 == 45;
  v6 = ((_BYTE)v3 == 45) | (unsigned __int8)((_BYTE)v3 == 43);
  v7 = value[v6];
  v8 = v7 - 48;
  if ( (unsigned int)(v7 - 48) > 9 )
  {
    v10 = &value[v6];
    v9 = 0.0;
  }
  else
  {
    v9 = 0.0;
    do
    {
      v9 = v9 * 10.0 + dbl_5885A0[v8];
      v7 = value[v6 + 1];
      v8 = v7 - 48;
      ++v6;
    }
    while ( (unsigned int)(v7 - 48) < 0xA );
    v10 = &value[v6];
  }
  LOBYTE(v4) = v5;
  v11 = 0;
  if ( (_BYTE)v7 == 46 )
  {
    v7 = *++v10;
    v12 = v7 - 48;
    if ( (unsigned int)(v7 - 48) <= 9 )
    {
      v11 = 0;
      do
      {
        v9 = v9 * 10.0 + dbl_5885A0[v12];
        --v11;
        v7 = *++v10;
        v12 = v7 - 48;
      }
      while ( (unsigned int)(v7 - 48) < 0xA );
    }
  }
  if ( ((unsigned __int8)v7 | 0x20) == 0x65 )
  {
    v13 = v10[1];
    v14 = 2 * (v13 != 45) - 1;
    v15 = &v10[(v13 == 45 || v13 == 43) + 1];
    v16 = *v15 - 48;
    v17 = 0;
    if ( v16 <= 9 )
    {
      v17 = 0;
      do
      {
        v17 = v16 + 10 * v17;
        v18 = *++v15;
        v16 = v18 - 48;
      }
      while ( v16 < 0xA );
    }
    v10 = v15;
    v11 += v14 * v17;
  }
  v19 = dbl_3E8CD0[v4];
  *end = v10;
  v20 = v19 * v9;
  if ( (unsigned int)-v11 <= 0x16 )
    return v20 / dbl_5885F0[-v11];
  if ( (unsigned int)v11 > 0x16 )
    return v20 * powf(10.0, (float)v11);
  return v20 * dbl_5885F0[v11];
}


// Address: 0x1f7db10 | Name: _GLOBAL__sub_I_FileMeshData.cpp
void __cdecl GLOBAL__sub_I_FileMeshData_cpp()
{
  dword_2AB7F30 = RBX::Memory::registerCategory(
                    "render/mesh",
                    RBX::Memory::DeveloperTag::DeveloperTag_GraphicsMeshParts);
  stru_2AB7F38.value = 0;
  stru_2AB7F38.name = "SupportMeshLOD";
  dword_2AB7F48 = FLog::RegisterFlag("SupportMeshLOD", &stru_2AB7F38, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB7F50.value = 0;
  stru_2AB7F50.name = "GenerateMeshLOD_Fix1";
  dword_2AB7F60 = FLog::RegisterFlag("GenerateMeshLOD_Fix1", &stru_2AB7F50, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB7F68.value = 0;
  stru_2AB7F68.name = "BoxMappedMeshLODFix_v2";
  dword_2AB7F78 = FLog::RegisterFlag("BoxMappedMeshLODFix_v2", &stru_2AB7F68, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB7F80.value = 0;
  stru_2AB7F80.name = "SupportMeshV4Read";
  dword_2AB7F90 = FLog::RegisterFlag("SupportMeshV4Read", &stru_2AB7F80, FastVarType::FASTVARTYPE_DYNAMIC);
}


