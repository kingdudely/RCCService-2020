// Address: 0x275b880 | Name: _ZN3RBX8Graphics12DeviceCapsGLC2Ev
void __fastcall RBX::Graphics::DeviceCapsGL::DeviceCapsGL(RBX::Graphics::DeviceCapsGL *this)
{
  RBX::Graphics::DeviceCaps::DeviceCaps(this);
  this->extSync = 0;
  *(_WORD *)&this->extMapBufferRange = 0;
  *(_DWORD *)&this->ext3 = 0;
}


// Address: 0x275b8a0 | Name: _ZN3RBX8Graphics8DeviceGLC2EPNS_9OSContextE
void __fastcall RBX::Graphics::DeviceGL::DeviceGL(RBX::Graphics::DeviceGL *this, RBX::OSContext *context)
{
  void *hWnd; // rdi
  RBX::Graphics::ContextGL *v4; // rsi
  const char *String; // rax
  const char *v6; // r14
  size_t v7; // rax
  size_t v8; // rbp
  _BYTE *v9; // r15
  GLuint v10; // ebp
  std::__tree_node_base<void *> *v11; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v12; // rcx
  const char *Stringi; // rbx
  size_t v14; // rax
  size_t v15; // r13
  __int8 *v16; // r15
  size_t v17; // r14
  std::__tree<std::string>::__node_base_pointer *v18; // rbx
  size_t v19; // rbx
  std::istream *v20; // rax
  const char *v21; // r13
  unsigned __int8 v22; // r14
  bool v23; // cl
  __m128i *v24; // rax
  int v25; // eax
  int v26; // ecx
  char v27; // bl
  RBX::Graphics::DeviceCaps *v28; // rax
  __int32 v29; // r9d
  __int16 v30; // kr00_2
  int v31; // esi
  __int16 v32; // di
  __int8 v33; // bl
  __int16 v34; // bp
  __int8 v35; // r8
  __m128i v36; // xmm0
  __int128 v37; // xmm1
  FLog::Channel v38; // bl
  const char *v39; // rax
  FLog::Channel v40; // bl
  const char *v41; // rax
  FLog::Channel v42; // bl
  const char *v43; // rax
  FLog::Channel v44; // bl
  const char *v45; // rax
  std::__tree<std::string>::__iter_pointer begin_node; // r14
  unsigned __int64 left_low; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v48; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v49; // rdx
  _QWORD *p_left; // rcx
  std::__tree<std::string> *v51; // rax
  __int64 v52; // r14
  bool v53; // zf
  __int64 v54; // rax
  __int64 v55; // rbp
  FLog::Channel v56; // bl
  RBX::Graphics::DeviceContextGL *v57; // rbp
  __int64 v58; // rdi
  _QWORD *v59; // rbp
  __int64 v60; // rbx
  unsigned int v61; // r15d
  RBX::Graphics::FramebufferGL *v62; // rbp
  __int64 v63; // rdi
  double v64; // xmm0_8
  struct _Unwind_Exception *v65; // rax
  struct _Unwind_Exception *v66; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rdi
  __int64 v73; // rdi
  volatile signed __int32 *v74; // rbp
  volatile signed __int32 *v75; // rbp
  void *v76; // rdi
  void *v77; // rdi
  _BYTE v78[24]; // [rsp+0h] [rbp-198h] BYREF
  int v79; // [rsp+1Ch] [rbp-17Ch] BYREF
  std::__tree<std::string> v80; // [rsp+20h] [rbp-178h] BYREF
  int v81; // [rsp+3Ch] [rbp-15Ch] BYREF
  __m128i dest; // [rsp+40h] [rbp-158h] BYREF
  void *ptr[2]; // [rsp+50h] [rbp-148h] BYREF
  __int128 v84; // [rsp+60h] [rbp-138h]
  _BYTE v85[31]; // [rsp+70h] [rbp-128h]
  __int128 v86; // [rsp+90h] [rbp-108h]
  void *v87[2]; // [rsp+A0h] [rbp-F8h]
  int v88; // [rsp+B0h] [rbp-E8h]
  _QWORD v89[18]; // [rsp+B8h] [rbp-E0h] BYREF
  int v90; // [rsp+148h] [rbp-50h]
  RBX::Graphics::DeviceCaps *v91; // [rsp+158h] [rbp-40h]
  char *v92; // [rsp+160h] [rbp-38h]

  RBX::Graphics::Device::Device(this);
  *(_QWORD *)this = off_29C9FB0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_DWORD *)this + 38) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *((_QWORD *)this + 27) = 0;
  v91 = (RBX::Graphics::DeviceCaps *)((char *)this + 224);
  RBX::Graphics::DeviceCaps::DeviceCaps((RBX::Graphics::DeviceCaps *)((char *)this + 224));
  *((_WORD *)this + 150) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_BYTE *)this + 302) = 0;
  *((_QWORD *)this + 38) = 0;
  *((_QWORD *)this + 40) = 0;
  *((_BYTE *)this + 328) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_BYTE *)this + 344) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_QWORD *)this + 44) = 0;
  *((_BYTE *)this + 360) = context->vrEnabled;
  hWnd = context->hWnd;
  *((_QWORD *)this + 20) = context->hWnd;
  v4 = RBX::Graphics::ContextGL::create(hWnd, 0);
  boost::shared_ptr<RBX::Graphics::ContextGL>::reset<RBX::Graphics::ContextGL>(
    (boost::shared_ptr<RBX::Graphics::ContextGL> *)((char *)this + 168),
    v4);
  *(_OWORD *)&v80.__pair1_.__value_.__left_ = 0;
  v80.__begin_node_ = &v80.__pair1_.__value_;
  String = (const char *)glGetString(7939);
  v6 = String;
  v92 = (char *)this + 168;
  if ( String )
  {
    memset(v78, 0, sizeof(v78));
    v7 = strlen(String);
    if ( v7 >= 0xFFFFFFFFFFFFFFF0LL )
      goto LABEL_101;
    v8 = v7;
    if ( v7 >= 0x17 )
    {
      v19 = (v7 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v9 = operator new(v19);
      *(_QWORD *)&v78[16] = v9;
      *(_QWORD *)v78 = v19 | 1;
      *(_QWORD *)&v78[8] = v8;
    }
    else
    {
      v78[0] = 2 * v7;
      v9 = &v78[1];
      if ( !v7 )
        goto LABEL_26;
    }
    memcpy(v9, v6, v8);
LABEL_26:
    v9[v8] = 0;
    v89[0] = &off_2878EF0;
    dest = (__m128i)(unsigned __int64)&off_2878EC8;
    std::ios_base::init((std::ios_base *)v89, ptr);
    v89[17] = 0;
    v90 = -1;
    dest.m128i_i64[0] = (__int64)&off_2878E58;
    v89[0] = off_2878E80;
    std::streambuf::basic_streambuf(ptr);
    ptr[0] = &off_28753A8;
    *(_OWORD *)v87 = 0;
    v86 = 0;
    v88 = 8;
    std::stringbuf::str((std::stringbuf *)ptr, (const std::stringbuf::string_type *)v78);
    if ( (v78[0] & 1) != 0 )
      operator delete(*(void **)&v78[16]);
    memset(v78, 0, sizeof(v78));
    while ( 1 )
    {
      v20 = std::operator>><char>((std::istream *)&dest, (std::string *)v78);
      if ( (*((_BYTE *)v20 + *(_QWORD *)(*(_QWORD *)v20 - 24LL) + 32) & 5) != 0 )
        break;
      std::__tree<std::string>::__emplace_unique_key_args<std::string,std::string const&>(
        &v80,
        (const std::string *)v78,
        (const std::string *)v78);
    }
    if ( (v78[0] & 1) != 0 )
      operator delete(*(void **)&v78[16]);
    dest.m128i_i64[0] = (__int64)&off_2878E58;
    v89[0] = off_2878E80;
    ptr[0] = &off_28753A8;
    if ( (v86 & 1) != 0 )
      operator delete(v87[0]);
    std::streambuf::~streambuf();
    std::istream::~istream(&dest, off_2878E98);
    std::ios::~ios();
    goto LABEL_36;
  }
  glGetError();
  if ( _GLEW_VERSION_3_0 )
  {
    v79 = 0;
    glGetIntegerv(33309, &v79);
    if ( v79 > 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        Stringi = (const char *)_glewGetStringi(0x1F03u, v10);
        dest = 0;
        ptr[0] = 0;
        v14 = strlen(Stringi);
        if ( v14 >= 0xFFFFFFFFFFFFFFF0LL )
        {
          std::__basic_string_common<true>::__throw_length_error(&dest);
LABEL_101:
          v64 = std::__basic_string_common<true>::__throw_length_error(v78);
          v66 = v65;
          left = v80.__pair1_.__value_.__left_;
          std::__tree<std::string>::destroy(
            &v80,
            (std::__tree<std::string>::__node_pointer)v80.__pair1_.__value_.__left_);
          v72 = *((_QWORD *)this + 44);
          if ( v72 )
            (*(void (__fastcall **)(__int64, std::__tree_end_node<std::__tree_node_base<void *> *>::pointer, __int64, __int64, __int64, __int64, double, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v72 + 8LL))(
              v72,
              left,
              v68,
              v69,
              v70,
              v71,
              v64,
              *(_QWORD *)v78,
              *(_QWORD *)&v78[8],
              *(_QWORD *)&v78[16]);
          v73 = *((_QWORD *)this + 38);
          if ( v73 )
            (*(void (__fastcall **)(__int64, double))(*(_QWORD *)v73 + 8LL))(v73, v64);
          std::__vector_base<RBX::Graphics::DeviceGL::WindowData>::~__vector_base((RBX::Graphics::DeviceGL *)((char *)this + 200));
          v74 = (volatile signed __int32 *)*((_QWORD *)this + 24);
          if ( v74 )
          {
            if ( !_InterlockedSub(v74 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v74 + 16LL))(v74, v64);
              if ( !_InterlockedSub(v74 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 24LL))(v74);
            }
          }
          v75 = (volatile signed __int32 *)*((_QWORD *)this + 22);
          if ( v75 )
          {
            if ( !_InterlockedSub(v75 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v75 + 16LL))(v75, v64);
              if ( !_InterlockedSub(v75 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
            }
          }
          v76 = (void *)*((_QWORD *)this + 14);
          if ( v76 )
          {
            *((_QWORD *)this + 15) = v76;
            operator delete(v76);
          }
          v77 = (void *)*((_QWORD *)this + 9);
          if ( v77 )
          {
            *((_QWORD *)this + 10) = v77;
            operator delete(v77);
          }
          RBX::Graphics::Device::~Device(this);
          _Unwind_Resume(v66);
        }
        v15 = v14;
        if ( v14 >= 0x17 )
          break;
        dest.m128i_i8[0] = 2 * v14;
        v16 = &dest.m128i_i8[1];
        if ( v14 )
          goto LABEL_18;
LABEL_19:
        v16[v15] = 0;
        v18 = std::__tree<std::string>::__find_equal<std::string>(
                &v80,
                (std::__tree<std::string>::__parent_pointer *)v78,
                (const std::string *)&dest);
        if ( !*v18 )
        {
          v11 = (std::__tree_node_base<void *> *)operator new(0x38u);
          v11[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)ptr[0];
          *(__m128i *)&v11[1].__left_ = _mm_load_si128(&dest);
          dest = 0;
          ptr[0] = 0;
          v12 = *(std::__tree_end_node<std::__tree_node_base<void *> *> **)v78;
          *(_OWORD *)&v11->__left_ = 0;
          v11->__parent_ = v12;
          *v18 = v11;
          if ( v80.__begin_node_->__left_ )
          {
            v80.__begin_node_ = v80.__begin_node_->__left_;
            v11 = *v18;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v80.__pair1_.__value_.__left_, v11);
          ++v80.__pair3_.__value_;
          if ( (dest.m128i_i8[0] & 1) == 0 )
            goto LABEL_22;
LABEL_21:
          operator delete(ptr[0]);
          goto LABEL_22;
        }
        if ( (dest.m128i_i8[0] & 1) != 0 )
          goto LABEL_21;
LABEL_22:
        if ( (int)++v10 >= v79 )
          goto LABEL_36;
      }
      v17 = (v14 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v16 = (__int8 *)operator new(v17);
      ptr[0] = v16;
      dest.m128i_i64[0] = v17 | 1;
      dest.m128i_i64[1] = v15;
LABEL_18:
      memcpy(v16, Stringi, v15);
      goto LABEL_19;
    }
  }
LABEL_36:
  v21 = (const char *)glGetString(7937);
  v22 = _GLEW_VERSION_3_2 != 0 && !stru_2B13388.value;
  if ( stru_2B13400.value )
    v22 &= strstr(v21, "Intel HD Graphics 3000") == 0;
  RBX::Graphics::DeviceCaps::DeviceCaps((RBX::Graphics::DeviceCaps *)&dest);
  v85[30] = 0;
  *(_WORD *)&v85[28] = 0;
  *(_DWORD *)&v85[24] = 0;
  v79 = 0;
  glGetIntegerv(3379, &v79);
  dest.m128i_i8[1] = _GLEW_VERSION_3_2 != 0;
  if ( stru_2B13418.value )
    v23 = _GLEW_VERSION_2_0 != 0 && _glewBindFramebuffer != 0;
  else
    v23 = _GLEW_VERSION_2_0 != 0;
  dest.m128i_i8[2] = v23;
  dest.m128i_i8[3] = _GLEW_VERSION_2_0 != 0;
  dest.m128i_i8[6] = _GLEW_VERSION_2_0 != 0;
  *(__int16 *)((char *)&dest.m128i_i16[3] + 1) = 257;
  dest.m128i_i8[9] = v22;
  WORD1(ptr[0]) = v22;
  dest.m128i_i8[11] = 1;
  v24 = (__m128i *)operator new(0x20u);
  *(_QWORD *)&v78[16] = v24;
  *(_OWORD *)v78 = xmmword_3E71E0;
  strcpy(&v24->m128i_i8[15], "compression_s3tc");
  *v24 = _mm_loadu_si128((const __m128i *)&xmmword_44E21C);
  dest.m128i_i8[14] = std::__tree<std::string>::__count_unique<std::string>(&v80, (const std::string *)v78) != 0;
  if ( (v78[0] & 1) != 0 )
    operator delete(*(void **)&v78[16]);
  BYTE1(ptr[0]) = _GLEW_VERSION_4_3 != 0;
  BYTE4(ptr[0]) = v22;
  BYTE5(ptr[0]) = 1;
  LOBYTE(ptr[1]) = v22;
  BYTE1(ptr[1]) = v22;
  BYTE2(ptr[1]) = v22;
  BYTE6(ptr[0]) = v22;
  HIBYTE(ptr[0]) = 1;
  v25 = 1;
  v26 = 1;
  if ( v22 )
  {
    *(_DWORD *)v78 = 0;
    glGetIntegerv(34852, v78);
    v81 = 0;
    glGetIntegerv(36183, &v81);
    v25 = *(_DWORD *)v78;
    v26 = v81;
  }
  *(_QWORD *)&v84 = __PAIR64__(v26, v25);
  *((_QWORD *)&v84 + 1) = (unsigned int)v79 | 0x1000000000LL;
  *(_DWORD *)&v85[8] = (_DWORD)&loc_1010000;
  v85[24] = v22;
  v85[25] = v22;
  if ( _GLEW_VERSION_4_2 || v22 != 1 )
  {
    v85[26] = _GLEW_VERSION_4_2 != 0;
  }
  else
  {
    v78[0] = 44;
    strcpy(&v78[15], "_storage");
    *(__m128i *)&v78[1] = _mm_loadu_si128((const __m128i *)&xmmword_46BE60);
    v85[26] = std::__tree<std::string>::__count_unique<std::string>(&v80, (const std::string *)v78) != 0;
    if ( (v78[0] & 1) != 0 )
      operator delete(*(void **)&v78[16]);
  }
  v85[27] = 1;
  v85[28] = v22;
  v85[29] = _GLEW_VERSION_3_3 != 0;
  v85[30] = _GLEW_VERSION_3_2 != 0;
  v27 = v22 & stru_2B133A0.value;
  dest.m128i_i8[12] = v22 & stru_2B133A0.value;
  if ( stru_2B133E8.value && strstr(v21, "Intel HD Graphics 3000") )
  {
    dest.m128i_i8[12] = 0;
  }
  else if ( v27 )
  {
    *(_DWORD *)v85 = 0x4000;
  }
  dest.m128i_i8[5] = v85[24] != 0 && stru_2B133B8.value && _glewDrawElementsInstanced != 0;
  v28 = v91;
  *(_OWORD *)(&v91->hasMinusOneToOneDepth + 4) = *(_OWORD *)&v85[15];
  v29 = dest.m128i_i32[0];
  v30 = dest.m128i_i16[2];
  v31 = *(__int32 *)((char *)&dest.m128i_i32[1] + 2);
  v32 = dest.m128i_i16[5];
  v33 = dest.m128i_i8[12];
  v34 = *(__int16 *)((char *)&dest.m128i_i16[6] + 1);
  v35 = dest.m128i_i8[15];
  v36 = _mm_loadu_si128((const __m128i *)ptr);
  v37 = v84;
  *(_OWORD *)&v28->maxConstantBufferSize = *(_OWORD *)v85;
  *(_OWORD *)&v28->maxDrawBuffers = v37;
  *(__m128i *)&v28->supportsTextureETC1 = v36;
  *(_DWORD *)&v28->threadSafe = v29;
  *(_WORD *)&v28->supportsCompute = v30;
  *(_DWORD *)&v28->supportsStencil = v31;
  *(_WORD *)&v28->supportsDepthClamp = v32;
  v28->supportsConstantBuffers = v33;
  *(_WORD *)&v28->supportsMemorylessRenderTargets = v34;
  v28->supportsTexturePVR = v35;
  v38 = byte_2B132B8;
  if ( byte_2B132B8 )
  {
    v39 = (const char *)glGetString(7937);
    FLog::FastLogS(v38, "GL Renderer: %s", v39);
    v40 = byte_2B132B8;
    if ( byte_2B132B8 )
    {
      v41 = (const char *)glGetString(7938);
      FLog::FastLogS(v40, "GL Version: %s", v41);
      v42 = byte_2B132B8;
      if ( byte_2B132B8 )
      {
        v43 = (const char *)glGetString(7936);
        FLog::FastLogS(v42, "GL Vendor: %s", v43);
        if ( *((_BYTE *)this + 227) )
        {
          v44 = byte_2B132B8;
          if ( byte_2B132B8 )
          {
            v45 = (const char *)glGetString(35724);
            FLog::FastLogS(v44, "GLSL version: %s", v45);
          }
        }
      }
    }
  }
  dest = 0;
  ptr[0] = 0;
  begin_node = v80.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v80.__begin_node_ != &v80.__pair1_ )
  {
    do
    {
      std::string::append(&dest, " ");
      left_low = LOBYTE(begin_node[4].__left_);
      if ( (left_low & 1) != 0 )
      {
        v48 = begin_node[6].__left_;
        v49 = begin_node[5].__left_;
      }
      else
      {
        v48 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&begin_node[4].__left_ + 1);
        v49 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)(left_low >> 1);
      }
      std::string::append(&dest, v48, v49);
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          v51 = (std::__tree<std::string> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v51 = (std::__tree<std::string> *)begin_node[2].__left_;
        if ( v51->__begin_node_ != begin_node )
        {
          v52 = (__int64)&begin_node[2];
          do
          {
            v51 = *(std::__tree<std::string> **)(*(_QWORD *)v52 + 16LL);
            v53 = v51->__begin_node_ == *(std::__tree<std::string>::__iter_pointer *)v52;
            v52 = *(_QWORD *)v52 + 16LL;
          }
          while ( !v53 );
        }
      }
      begin_node = (std::__tree<std::string>::__iter_pointer)v51;
    }
    while ( v51 != (std::__tree<std::string> *)&v80.__pair1_ );
  }
  while ( (dest.m128i_i8[0] & 1) != 0 )
  {
    if ( !dest.m128i_i64[1] )
      goto LABEL_80;
LABEL_76:
    v54 = std::string::find(&dest, 32, 128);
    v55 = v54;
    v56 = byte_2B132B8;
    if ( byte_2B132B8 )
    {
      std::string::basic_string(v78, &dest, 0, v54, &dest);
      FLog::FastLogS(v56, "Ext:%s", (const std::string *)v78);
      if ( (v78[0] & 1) != 0 )
        operator delete(*(void **)&v78[16]);
    }
    std::string::erase(&dest, 0, v55);
  }
  if ( (unsigned __int64)dest.m128i_u8[0] >> 1 )
    goto LABEL_76;
LABEL_80:
  RBX::Graphics::DeviceCaps::dumpToFLog(v91, byte_2B132B8);
  if ( byte_2B132B8 )
  {
    FLog::FastLog(byte_2B132B8, "Caps: GL3 %d", (const void *)*((unsigned __int8 *)this + 296));
    if ( byte_2B132B8 )
    {
      FLog::FastLog(
        byte_2B132B8,
        "Caps: VAO %d TexStorage %d MapBuffer %d MapBufferRange %d",
        (const void *)*((unsigned __int8 *)this + 297),
        (const void *)*((unsigned __int8 *)this + 298),
        (const void *)*((unsigned __int8 *)this + 299),
        (const void *)*((unsigned __int8 *)this + 300),
        0);
      if ( byte_2B132B8 )
        FLog::FastLog(
          byte_2B132B8,
          "Caps: TimerQuery %d Sync %d UBO %d",
          (const void *)*((unsigned __int8 *)this + 301),
          (const void *)*((unsigned __int8 *)this + 302),
          (const void *)*((unsigned __int8 *)this + 236));
    }
  }
  v57 = (RBX::Graphics::DeviceContextGL *)operator new(0x300u);
  RBX::Graphics::DeviceContextGL::DeviceContextGL(v57, this);
  v58 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = v57;
  v59 = v92;
  if ( v58 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 8LL))(v58);
  v60 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v59 + 48LL))(*v59, 0, 0);
  v61 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v59 + 32LL))(*v59);
  v62 = (RBX::Graphics::FramebufferGL *)operator new(0x88u);
  RBX::Graphics::FramebufferGL::FramebufferGL(
    v62,
    this,
    v60,
    HIDWORD(v60),
    1u,
    1u,
    RBX::Graphics::Texture::Format::Format_RGBA8,
    v61);
  boost::shared_ptr<RBX::Graphics::FramebufferGL>::reset<RBX::Graphics::FramebufferGL>(
    (boost::shared_ptr<RBX::Graphics::FramebufferGL> *)((char *)this + 184),
    v62);
  if ( !*((_BYTE *)this + 301) )
  {
    *((_DWORD *)this + 78) = 0;
LABEL_91:
    *((_DWORD *)this + 79) = 0;
    goto LABEL_92;
  }
  _glewGenQueries(1, (GLuint *)this + 78);
  if ( !*((_BYTE *)this + 301) || !stru_2B13430.value )
    goto LABEL_91;
  _glewGenQueries(1, (GLuint *)this + 79);
LABEL_92:
  if ( stru_2B132C8.value && _glewDebugMessageCallbackARB )
  {
    _glewDebugMessageCallbackARB(RBX::Graphics::debugOutputGLARB, 0);
    glEnable("_ZTISt11logic_error");
  }
  RBX::Profiler::gpuInitGL();
  v63 = *((_QWORD *)this + 44);
  if ( v63 )
    (*(void (__fastcall **)(__int64, RBX::Graphics::DeviceGL *))(*(_QWORD *)v63 + 72LL))(v63, this);
  if ( (dest.m128i_i8[0] & 1) != 0 )
    operator delete(ptr[0]);
  std::__tree<std::string>::destroy(&v80, (std::__tree<std::string>::__node_pointer)v80.__pair1_.__value_.__left_);
}


// Address: 0x275c7b0 | Name: _ZN3RBX8GraphicsL16debugOutputGLARBEjjjjiPKcPKv
void __fastcall RBX::Graphics::debugOutputGLARB(
        GLenum source,
        GLenum type,
        GLuint id,
        GLenum severity,
        GLsizei length,
        const GLchar *message,
        const GLvoid *userParam)
{
  if ( byte_2B132B8 )
    FLog::FastLogS(byte_2B132B8, "GL Debug: %s", message);
}


// Address: 0x275c7d0 | Name: _ZN3RBX8Graphics8DeviceGLD2Ev
void __fastcall RBX::Graphics::DeviceGL::~DeviceGL(RBX::Graphics::DeviceGL *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  const GLuint *v4; // rsi
  const GLuint *v5; // rdi
  const GLuint *v6; // rsi
  const GLuint *v7; // rdi
  RBX::Graphics::DeviceGL::WindowData *v8; // rbx
  RBX::Graphics::DeviceGL::WindowData *i; // r14
  __int64 v10; // rdi
  __int64 v11; // rdi
  volatile signed __int32 *v12; // r14
  volatile signed __int32 *v13; // r14
  void *v14; // rdi
  void *v15; // rdi

  *(_QWORD *)this = off_29C9FB0;
  RBX::Profiler::gpuShutdown();
  if ( *((_DWORD *)this + 78) )
    _glewDeleteQueries(1, (const GLuint *)this + 78);
  if ( *((_DWORD *)this + 79) )
    _glewDeleteQueries(1, (const GLuint *)this + 79);
  v2 = *((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = 0;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = (const GLuint *)*((_QWORD *)this + 9);
  v5 = (const GLuint *)*((_QWORD *)this + 10);
  if ( v4 != v5 )
    _glewDeleteBuffers((unsigned __int64)((char *)v5 - (char *)v4) >> 2, v4);
  v6 = (const GLuint *)*((_QWORD *)this + 14);
  v7 = (const GLuint *)*((_QWORD *)this + 15);
  if ( v6 != v7 )
    _glewDeleteBuffers((unsigned __int64)((char *)v7 - (char *)v6) >> 2, v6);
  v8 = (RBX::Graphics::DeviceGL::WindowData *)*((_QWORD *)this + 25);
  for ( i = (RBX::Graphics::DeviceGL::WindowData *)*((_QWORD *)this + 26); i != v8; ++v8 )
    RBX::Graphics::DeviceGL::clearWindowData(this, v8);
  RBX::Graphics::DeviceGL::clearWindowData(this, (RBX::Graphics::DeviceGL::WindowData *)this + 4);
  v10 = *((_QWORD *)this + 44);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v11 = *((_QWORD *)this + 38);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  std::__vector_base<RBX::Graphics::DeviceGL::WindowData>::~__vector_base((RBX::Graphics::DeviceGL *)((char *)this + 200));
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (void *)*((_QWORD *)this + 14);
  if ( v14 )
  {
    *((_QWORD *)this + 15) = v14;
    operator delete(v14);
  }
  v15 = (void *)*((_QWORD *)this + 9);
  if ( v15 )
  {
    *((_QWORD *)this + 10) = v15;
    operator delete(v15);
  }
  RBX::Graphics::Device::~Device(this);
}


// Address: 0x275cad0 | Name: _ZN3RBX8Graphics8DeviceGL15clearWindowDataERNS1_10WindowDataE
void __fastcall RBX::Graphics::DeviceGL::clearWindowData(
        RBX::Graphics::DeviceGL *this,
        RBX::Graphics::DeviceGL::WindowData *windowData)
{
  void *windowHandle; // r12
  boost::detail::sp_counted_base *pi; // r15
  void *v4; // r13
  boost::shared_ptr<RBX::Graphics::ContextGL> v5; // xmm0
  boost::detail::sp_counted_base *v6; // r15
  __int64 v7; // rdi

  windowHandle = windowData->windowHandle;
  pi = windowData->framebuffer.pn.pi_;
  v4 = (void *)*((_QWORD *)this + 20);
  windowData->windowHandle = 0;
  v5 = 0;
  windowData->framebuffer = 0;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      v5 = 0;
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(pi, 0.0);
        v5 = 0;
      }
    }
  }
  v6 = windowData->glContext.pn.pi_;
  windowData->glContext = v5;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  if ( windowHandle != v4 )
  {
    v7 = *((_QWORD *)this + 21);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}


// Address: 0x275cba0 | Name: _ZN3RBX8Graphics8DeviceGLD0Ev
void __fastcall RBX::Graphics::DeviceGL::~DeviceGL(RBX::Graphics::DeviceGL *this)
{
  RBX::Graphics::DeviceGL::~DeviceGL(this);
  operator delete(this);
}


// Address: 0x275cbd0 | Name: _ZN3RBX8Graphics8DeviceGL9addWindowEPv
void __fastcall RBX::Graphics::DeviceGL::addWindow(RBX::Graphics::DeviceGL *this, void *handle)
{
  ;
}


// Address: 0x275cbe0 | Name: _ZN3RBX8Graphics8DeviceGL12removeWindowEPv
void __fastcall RBX::Graphics::DeviceGL::removeWindow(RBX::Graphics::DeviceGL *this, void *handle)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r12
  volatile signed __int32 *v7; // r15
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // r15
  __int64 v10; // r12
  volatile signed __int32 *v11; // r15
  volatile signed __int32 *v12; // r15

  v4 = *((_QWORD *)this + 25);
  v5 = *((_QWORD *)this + 26);
  if ( v4 != v5 )
  {
    while ( *(void **)v4 != handle )
    {
      v4 += 40;
      if ( v5 == v4 )
        return;
    }
    RBX::Graphics::DeviceGL::clearWindowData(this, (RBX::Graphics::DeviceGL::WindowData *)v4);
    v6 = *((_QWORD *)this + 26) - 40LL;
    if ( v6 == v4 )
    {
      v10 = v4 + 40;
    }
    else
    {
      v3 = 0;
      do
      {
        v7 = *(volatile signed __int32 **)(v4 + 16);
        *(_QWORD *)v4 = *(_QWORD *)(v4 + 40);
        v8 = *(_OWORD *)(v4 + 48);
        *(_OWORD *)(v4 + 48) = v3;
        *(_OWORD *)(v4 + 8) = v8;
        if ( v7 )
        {
          if ( !_InterlockedSub(v7 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
            v3 = 0;
            if ( !_InterlockedSub(v7 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v7 + 24LL))(
                v7,
                *(double *)&v8,
                0.0);
              v3 = 0;
            }
          }
        }
        v2 = *(_OWORD *)(v4 + 64);
        *(_OWORD *)(v4 + 64) = v3;
        v9 = *(volatile signed __int32 **)(v4 + 32);
        *(_OWORD *)(v4 + 24) = v2;
        if ( v9 )
        {
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            v3 = 0;
            if ( !_InterlockedSub(v9 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v9 + 24LL))(
                v9,
                *(double *)&v2,
                0.0);
              v3 = 0;
            }
          }
        }
        v4 += 40;
      }
      while ( v6 != v4 );
      v10 = *((_QWORD *)this + 26);
      if ( v10 == v4 )
        goto LABEL_28;
    }
    do
    {
      v11 = *(volatile signed __int32 **)(v10 - 8);
      if ( v11 )
      {
        if ( !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v11 + 16LL))(
            v11,
            *(double *)&v2,
            *(double *)&v3);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
      v12 = *(volatile signed __int32 **)(v10 - 24);
      if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v12 + 16LL))(
          v12,
          *(double *)&v2,
          *(double *)&v3);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
      v10 -= 40;
    }
    while ( v4 != v10 );
LABEL_28:
    *((_QWORD *)this + 26) = v4;
  }
}


// Address: 0x275ce20 | Name: _ZN3RBX8Graphics8DeviceGL18acquireFramebufferEPNS0_11FramebufferE
void __fastcall RBX::Graphics::DeviceGL::acquireFramebuffer(
        RBX::Graphics::DeviceGL *this,
        RBX::Graphics::Framebuffer *buffer)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  if ( *((RBX::Graphics::Framebuffer **)this + 23) != buffer )
  {
    v2 = *((_QWORD *)this + 25);
    v3 = *((_QWORD *)this + 26);
    if ( v2 != v3 )
    {
      while ( *(RBX::Graphics::Framebuffer **)(v2 + 24) != buffer )
      {
        v2 += 40;
        if ( v3 == v2 )
          return;
      }
      if ( v2 )
      {
        if ( (RBX::Graphics::DeviceGL *)((char *)this + 160) != (RBX::Graphics::DeviceGL *)v2 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 8) + 16LL))(*(_QWORD *)(v2 + 8));
          RBX::Graphics::DeviceContextGL::clearStates(*((RBX::Graphics::DeviceContextGL **)this + 38));
        }
      }
    }
  }
}


// Address: 0x275ce80 | Name: _ZN3RBX8Graphics8DeviceGL28getWindowDataWithFramebufferEPNS0_11FramebufferE
RBX::Graphics::DeviceGL::WindowData *__fastcall RBX::Graphics::DeviceGL::getWindowDataWithFramebuffer(
        RBX::Graphics::DeviceGL *this,
        RBX::Graphics::Framebuffer *buffer)
{
  RBX::Graphics::DeviceGL::WindowData *result; // rax
  RBX::Graphics::DeviceGL::WindowData *v3; // rcx

  if ( *((RBX::Graphics::Framebuffer **)this + 23) == buffer )
    return (RBX::Graphics::DeviceGL::WindowData *)((char *)this + 160);
  result = (RBX::Graphics::DeviceGL::WindowData *)*((_QWORD *)this + 25);
  v3 = (RBX::Graphics::DeviceGL::WindowData *)*((_QWORD *)this + 26);
  if ( result == v3 )
    return 0;
  while ( result->framebuffer.px != buffer )
  {
    if ( v3 == ++result )
      return 0;
  }
  return result;
}


// Address: 0x275ced0 | Name: _ZN3RBX8Graphics8DeviceGL18releaseFramebufferEPNS0_11FramebufferE
void __fastcall RBX::Graphics::DeviceGL::releaseFramebuffer(
        RBX::Graphics::DeviceGL *this,
        RBX::Graphics::Framebuffer *buffer)
{
  RBX::Graphics::Framebuffer **v2; // rax
  RBX::Graphics::Framebuffer **v3; // rcx

  if ( *((RBX::Graphics::Framebuffer **)this + 23) != buffer )
  {
    v2 = (RBX::Graphics::Framebuffer **)*((_QWORD *)this + 25);
    v3 = (RBX::Graphics::Framebuffer **)*((_QWORD *)this + 26);
    if ( v2 != v3 )
    {
      while ( v2[3] != buffer )
      {
        v2 += 5;
        if ( v3 == v2 )
          return;
      }
      if ( v2 )
      {
        if ( (RBX::Graphics::Framebuffer **)((char *)this + 160) != v2 )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 16LL))(*((_QWORD *)this + 21));
          RBX::Graphics::DeviceContextGL::clearStates(*((RBX::Graphics::DeviceContextGL **)this + 38));
        }
      }
    }
  }
}


// Address: 0x275cf30 | Name: _ZN3RBX8Graphics8DeviceGL8validateEv
bool __fastcall RBX::Graphics::DeviceGL::validate(RBX::Graphics::DeviceGL *this)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 i; // rbp
  __int64 v4; // rax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 16LL))(*((_QWORD *)this + 21));
  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 21) + 48LL))(
         *((_QWORD *)this + 21),
         *(unsigned int *)(*((_QWORD *)this + 23) + 56LL),
         *(unsigned int *)(*((_QWORD *)this + 23) + 60LL));
  RBX::Graphics::FramebufferGL::updateDimensions(*((RBX::Graphics::FramebufferGL **)this + 23), v1, HIDWORD(v1));
  v2 = *((_QWORD *)this + 25);
  for ( i = *((_QWORD *)this + 26); i != v2; v2 += 40 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v2 + 8) + 48LL))(
           *(_QWORD *)(v2 + 8),
           *(unsigned int *)(*(_QWORD *)(v2 + 24) + 56LL),
           *(unsigned int *)(*(_QWORD *)(v2 + 24) + 60LL));
    RBX::Graphics::FramebufferGL::updateDimensions(*(RBX::Graphics::FramebufferGL **)(v2 + 24), v4, HIDWORD(v4));
  }
  return 1;
}


// Address: 0x275d030 | Name: _ZN3RBX8Graphics8DeviceGL15beginFrameQueryEj
void __fastcall RBX::Graphics::DeviceGL::beginFrameQuery(RBX::Graphics::DeviceGL *this, uint32_t queryIndex)
{
  GLuint v2; // esi

  v2 = *((_DWORD *)this + queryIndex + 78);
  if ( v2 )
    _glewBeginQuery(0x88BFu, v2);
}


// Address: 0x275d050 | Name: _ZN3RBX8Graphics8DeviceGL13endFrameQueryEj
void __fastcall RBX::Graphics::DeviceGL::endFrameQuery(RBX::Graphics::DeviceGL *this, uint32_t queryIndex)
{
  if ( *((_DWORD *)this + queryIndex + 78) )
    _glewEndQuery(0x88BFu);
}


// Address: 0x275d070 | Name: _ZN3RBX8Graphics8DeviceGL13updateGpuTimeEj
bool __fastcall RBX::Graphics::DeviceGL::updateGpuTime(RBX::Graphics::DeviceGL *this, uint32_t queryIndex)
{
  GLuint v3; // edi
  float v4; // xmm0_4
  GLint v6; // [rsp+Ch] [rbp-1Ch] BYREF
  GLuint64 v7[3]; // [rsp+10h] [rbp-18h] BYREF

  v3 = *((_DWORD *)this + queryIndex + 78);
  if ( !v3 )
    return 0;
  v6 = 0;
  _glewGetQueryObjectiv(v3, 0x8867u, &v6);
  if ( !v6 )
    return 0;
  v7[0] = 0;
  _glewGetQueryObjectui64v(*((_DWORD *)this + queryIndex + 78), 0x8866u, v7);
  if ( (v7[0] & 0x8000000000000000LL) != 0LL )
    v4 = (float)(int)((v7[0] >> 1) | v7[0] & 1) + (float)(int)((v7[0] >> 1) | v7[0] & 1);
  else
    v4 = (float)SLODWORD(v7[0]);
  *((float *)this + 87) = v4 / 1000000.0;
  return 1;
}


// Address: 0x275d120 | Name: _ZN3RBX8Graphics8DeviceGL10beginFrameEv
RBX::Graphics::DeviceContext *__fastcall RBX::Graphics::DeviceGL::beginFrame(RBX::Graphics::DeviceGL *this)
{
  __int64 v2; // rdi
  GLuint v3; // esi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 16LL))(*((_QWORD *)this + 21));
  v2 = *((_QWORD *)this + 44);
  if ( v2 && *((_BYTE *)this + 360) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
  if ( stru_2B13430.value )
  {
    v3 = *((_DWORD *)this + (*((_QWORD *)this + 40) & 1LL) + 78);
    if ( v3 )
LABEL_6:
      _glewBeginQuery(0x88BFu, v3);
  }
  else if ( !*((_BYTE *)this + 328) )
  {
    v3 = *((_DWORD *)this + 78);
    if ( v3 )
      goto LABEL_6;
  }
  RBX::Graphics::DeviceContextGL::clearStates(*((RBX::Graphics::DeviceContextGL **)this + 38));
  return (RBX::Graphics::DeviceContext *)*((_QWORD *)this + 38);
}


// Address: 0x275d1b0 | Name: _ZN3RBX8Graphics8DeviceGL8endFrameEv
void __fastcall RBX::Graphics::DeviceGL::endFrame(RBX::Graphics::DeviceGL *this)
{
  GLuint v2; // edi
  float v3; // xmm0_4
  RBX::Profiler::Token v4; // r14
  uint64_t v5; // r15
  __int64 v6; // rbp
  _BOOL8 v7; // rbp
  GLuint v8; // edi
  float v9; // xmm0_4
  __int64 v10; // rdi
  char v11; // bp
  __int64 v12; // rbp
  __int64 i; // rbx
  __int64 v14; // rax
  GLint v15; // [rsp+4h] [rbp-34h] BYREF
  GLuint64 v16[6]; // [rsp+8h] [rbp-30h] BYREF

  if ( stru_2B13430.value )
  {
    if ( *((_DWORD *)this + (*((_QWORD *)this + 40) & 1LL) + 78) )
    {
      _glewEndQuery(0x88BFu);
      if ( !*((_BYTE *)this + 302) )
        goto LABEL_27;
      goto LABEL_14;
    }
  }
  else
  {
    v2 = *((_DWORD *)this + 78);
    if ( *((_BYTE *)this + 328) )
    {
      if ( v2 )
      {
        v15 = 0;
        _glewGetQueryObjectiv(v2, 0x8867u, &v15);
        if ( v15 )
        {
          v16[0] = 0;
          _glewGetQueryObjectui64v(*((_DWORD *)this + 78), 0x8866u, v16);
          if ( (v16[0] & 0x8000000000000000LL) != 0LL )
            v3 = (float)(int)((v16[0] >> 1) | v16[0] & 1) + (float)(int)((v16[0] >> 1) | v16[0] & 1);
          else
            v3 = (float)SLODWORD(v16[0]);
          *((float *)this + 87) = v3 / 1000000.0;
          *((_BYTE *)this + 328) = 0;
          if ( !*((_BYTE *)this + 302) )
            goto LABEL_27;
          goto LABEL_14;
        }
      }
    }
    else
    {
      if ( v2 )
        _glewEndQuery(0x88BFu);
      *((_BYTE *)this + 328) = 1;
    }
  }
  if ( !*((_BYTE *)this + 302) )
    goto LABEL_27;
LABEL_14:
  if ( *((_BYTE *)this + 344) )
  {
    if ( !(_BYTE)byte_2B13450 && __cxa_guard_acquire(&byte_2B13450) )
    {
      qword_2B13448 = RBX::Profiler::getToken("Render", "waitUntilCompleted", -1);
      __cxa_guard_release(&byte_2B13450);
    }
    v4 = qword_2B13448;
    v5 = RBX::Profiler::enterRegion(qword_2B13448);
    _glewClientWaitSync(*((GLsync *)this + 42), 1u, 0x12A05F200uLL);
    _glewDeleteSync(*((GLsync *)this + 42));
    *((_QWORD *)this + 42) = 0;
    *((_BYTE *)this + 344) = 0;
    RBX::Profiler::leaveRegion(v4, v5);
  }
  if ( stru_2B13430.value )
  {
    v6 = *((_QWORD *)this + 40);
    if ( v6 )
    {
      v7 = (v6 & 1) == 0;
      v8 = *((_DWORD *)this + v7 + 78);
      if ( v8 )
      {
        v15 = 0;
        _glewGetQueryObjectiv(v8, 0x8867u, &v15);
        if ( v15 )
        {
          v16[0] = 0;
          _glewGetQueryObjectui64v(*((_DWORD *)this + v7 + 78), 0x8866u, v16);
          if ( (v16[0] & 0x8000000000000000LL) != 0LL )
            v9 = (float)(int)((v16[0] >> 1) | v16[0] & 1) + (float)(int)((v16[0] >> 1) | v16[0] & 1);
          else
            v9 = (float)SLODWORD(v16[0]);
          *((float *)this + 87) = v9 / 1000000.0;
        }
      }
    }
  }
  if ( !*((_BYTE *)this + 344) )
  {
    *((_QWORD *)this + 42) = _glewFenceSync(0x9117u, 0);
    *((_BYTE *)this + 344) = 1;
  }
LABEL_27:
  if ( stru_2B13430.value )
    ++*((_QWORD *)this + 40);
  v10 = *((_QWORD *)this + 44);
  if ( !v10
    || !*((_BYTE *)this + 360)
    || (v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 96LL))(v10),
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 44) + 88LL))(
          *((_QWORD *)this + 44),
          *((_QWORD *)this + 38)),
        v11) )
  {
    v12 = *((_QWORD *)this + 25);
    for ( i = *((_QWORD *)this + 26); i != v12; v12 += 40 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 8) + 24LL))(*(_QWORD *)(v12 + 8));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21));
  }
  if ( *((_BYTE *)this + 236) )
  {
    v14 = (*((_DWORD *)this + 38) & 1) == 0;
    *((_DWORD *)this + 38) = v14;
    v14 *= 5;
    *((_QWORD *)this + v14 + 12) = 0;
    *((_DWORD *)this + 2 * v14 + 27) = 0;
  }
}


// Address: 0x275d5d0 | Name: _ZN3RBX8Graphics8DeviceGL5setVREb
void __fastcall RBX::Graphics::DeviceGL::setVR(RBX::Graphics::DeviceGL *this, bool enabled)
{
  *((_BYTE *)this + 360) = enabled;
}


// Address: 0x275d5e0 | Name: _ZN3RBX8Graphics8DeviceGL15getFeatureLevelEv
RBX::Graphics::DeviceGL *__fastcall RBX::Graphics::DeviceGL::getFeatureLevel(RBX::Graphics::DeviceGL *this, __int64 a2)
{
  const char *String; // rax
  const char *v4; // rbx
  char *v5; // rax
  char *v6; // r15
  const char *v7; // rsi
  __int64 v8; // rax
  __int128 v10; // [rsp+0h] [rbp-98h] BYREF
  void *v11; // [rsp+10h] [rbp-88h]
  __int128 v12; // [rsp+20h] [rbp-78h] BYREF
  void *v13; // [rsp+30h] [rbp-68h]
  __int128 v14; // [rsp+40h] [rbp-58h] BYREF
  void *v15; // [rsp+50h] [rbp-48h]
  __int128 v16; // [rsp+60h] [rbp-38h] BYREF
  void *ptr; // [rsp+70h] [rbp-28h]

  String = (const char *)glGetString(7938);
  if ( !String
    || (v4 = String, v5 = strchr(String, 46), v5 <= v4)
    || (v6 = v5, (unsigned int)(*(v5 - 1) - 48) > 9)
    || (unsigned int)(v5[1] - 48) > 9 )
  {
    *(_OWORD *)((char *)this + 8) = 0;
    *(_BYTE *)this = 12;
    strcpy((char *)this + 1, "OpenGL");
    return this;
  }
  *((_QWORD *)&v10 + 1) = 0;
  v11 = 0;
  LOBYTE(v10) = 14;
  *(_QWORD *)((char *)&v10 + 1) = 0x204C476E65704FLL;
  std::string::push_back(&v10, (unsigned int)*(v5 - 1));
  v13 = v11;
  v12 = v10;
  v10 = 0;
  v11 = 0;
  std::string::push_back(&v12, 46);
  v15 = v13;
  v14 = v12;
  v12 = 0;
  v13 = 0;
  std::string::push_back(&v14, (unsigned int)v6[1]);
  ptr = v15;
  v16 = v14;
  v14 = 0;
  v15 = 0;
  v7 = " UBO";
  if ( !*(_BYTE *)(a2 + 236) )
    v7 = (const char *)&uri_string;
  v8 = std::string::append(&v16, v7);
  *((_QWORD *)this + 2) = *(_QWORD *)(v8 + 16);
  *(_OWORD *)this = *(_OWORD *)v8;
  *(_OWORD *)v8 = 0;
  *(_QWORD *)(v8 + 16) = 0;
  if ( (v16 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v14 & 1) == 0 )
    {
LABEL_9:
      if ( (v12 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_16;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_10:
    if ( (v10 & 1) != 0 )
      goto LABEL_17;
    return this;
  }
LABEL_16:
  operator delete(v13);
  if ( (v10 & 1) != 0 )
LABEL_17:
    operator delete(v11);
  return this;
}


// Address: 0x275d860 | Name: _ZN3RBX8Graphics8DeviceGL18getShadingLanguageEv
RBX::Graphics::DeviceGL *__fastcall RBX::Graphics::DeviceGL::getShadingLanguage(
        RBX::Graphics::DeviceGL *this,
        __int64 a2)
{
  bool v2; // zf
  const char *v3; // rsi
  __int64 v4; // r14
  size_t v5; // rdx

  v2 = *(_BYTE *)(a2 + 296) == 0;
  v3 = "glsl3";
  if ( v2 )
    v3 = "glsl";
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = -(__int64)v2;
  v5 = v2 ^ 5LL;
  *(_BYTE *)this = 2 * v5;
  memcpy((char *)this + 1, v3, v5);
  *((_BYTE *)this + v4 + 6) = 0;
  return this;
}


// Address: 0x275d8c0 | Name: _ZN3RBX8Graphics8DeviceGL12createShaderENS0_6Shader4TypeERKNSt3__16vectorIcNS4_9allocatorIcEEEE
boost::shared_ptr<RBX::Graphics::Shader>_0 *__fastcall RBX::Graphics::DeviceGL::createShader(
        boost::shared_ptr<RBX::Graphics::Shader>_0 *a1,
        RBX::Graphics::DeviceGL *this,
        RBX::Graphics::Shader::Type type,
        const std::vector<char> *bytecode)
{
  RBX::Graphics::ShaderGL *v6; // r15
  RBX *exception; // rbx

  if ( !*((_BYTE *)this + 227) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "No shader support");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = (RBX::Graphics::ShaderGL *)operator new(0x60u);
  RBX::Graphics::ShaderGL::ShaderGL(v6, this, type, bytecode);
  a1->px = v6;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::Shader,RBX::Graphics::ShaderGL>(a1, v6, &a1->pn);
  return a1;
}


// Address: 0x275d9c0 | Name: _ZN3RBX8Graphics8DeviceGL19createShaderProgramEPKN5boost10shared_ptrINS0_6ShaderEEEm
boost::shared_ptr<RBX::Graphics::ShaderProgram> *__fastcall RBX::Graphics::DeviceGL::createShaderProgram(
        boost::shared_ptr<RBX::Graphics::ShaderProgram> *a1,
        RBX::Graphics::DeviceGL *this,
        const boost::shared_ptr<RBX::Graphics::Shader>_0 *shaderList,
        size_t shaderCount)
{
  RBX::Graphics::ShaderProgramGL *v6; // r15
  RBX *exception; // rbx

  if ( !*((_BYTE *)this + 227) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "No shader support");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v6 = (RBX::Graphics::ShaderProgramGL *)operator new(0x90u);
  RBX::Graphics::ShaderProgramGL::ShaderProgramGL(v6, this, shaderList, shaderCount);
  a1->px = v6;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::ShaderProgram,RBX::Graphics::ShaderProgramGL>(a1, v6, &a1->pn);
  return a1;
}


// Address: 0x275dac0 | Name: _ZN3RBX8Graphics8DeviceGL12createBufferENS0_6Buffer4TypeEjjNS2_5UsageE
_OWORD *__fastcall RBX::Graphics::DeviceGL::createBuffer(
        _OWORD *a1,
        RBX::Graphics::DeviceGL *this,
        RBX::Graphics::Buffer::Type type,
        unsigned int size,
        unsigned int stride,
        RBX::Graphics::Buffer::Usage usage)
{
  RBX::Graphics::Buffer::Usage args; // [rsp+8h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+Ch] [rbp-2Ch] BYREF
  unsigned int v9; // [rsp+10h] [rbp-28h] BYREF
  RBX::Graphics::Buffer::Type v10; // [rsp+14h] [rbp-24h] BYREF
  RBX::Graphics::DeviceGL *v11; // [rsp+18h] [rbp-20h] BYREF
  __int128 v12; // [rsp+20h] [rbp-18h]

  v10 = type;
  v9 = size;
  v8 = stride;
  args = usage;
  v11 = this;
  boost::make_shared<RBX::Graphics::BufferGL,RBX::Graphics::DeviceGL *,RBX::Graphics::Buffer::Type &,unsigned int &,unsigned int &,RBX::Graphics::Buffer::Usage &>(
    &v11,
    &v10,
    &v9,
    &v8,
    &args);
  *a1 = v12;
  return a1;
}


// Address: 0x275db20 | Name: _ZN3RBX8Graphics8DeviceGL22createVertexLayoutImplERKNSt3__16vectorINS0_12VertexLayout7ElementENS2_9allocatorIS5_EEEERKNS3_ImNS6_ImEEEE
boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *__fastcall RBX::Graphics::DeviceGL::createVertexLayoutImpl(
        boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *a1,
        RBX::Graphics::DeviceGL *this,
        const std::vector<RBX::Graphics::VertexLayout::Element> *elements,
        const std::vector<unsigned long> *strides)
{
  RBX::Graphics::VertexLayoutGL *v6; // r15

  v6 = (RBX::Graphics::VertexLayoutGL *)operator new(0x68u);
  RBX::Graphics::VertexLayoutGL::VertexLayoutGL(v6, this, elements, strides);
  a1->px = v6;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::VertexLayout,RBX::Graphics::VertexLayoutGL>(a1, v6, &a1->pn);
  return a1;
}


// Address: 0x275dbd0 | Name: _ZN3RBX8Graphics8DeviceGL17createTextureImplENS0_7Texture4TypeENS2_6FormatEjjjjjjNS2_5UsageE
boost::shared_ptr<RBX::Graphics::Texture>_0 *__fastcall RBX::Graphics::DeviceGL::createTextureImpl(
        boost::shared_ptr<RBX::Graphics::Texture>_0 *this,
        RBX::Graphics::Device *type,
        RBX::Graphics::Texture::Type format,
        RBX::Graphics::Texture::Format width,
        unsigned int height,
        unsigned int depth,
        unsigned int mipLevels,
        unsigned int arraySize,
        unsigned int samples,
        RBX::Graphics::Texture::Usage usage,
        RBX::Graphics::Texture::Usage a11)
{
  RBX::Graphics::TextureGL *v14; // r14

  v14 = (RBX::Graphics::TextureGL *)operator new(0x78u);
  RBX::Graphics::TextureGL::TextureGL(
    v14,
    type,
    format,
    width,
    height,
    depth,
    mipLevels,
    arraySize,
    samples,
    usage,
    a11);
  this->px = v14;
  this->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::Texture,RBX::Graphics::TextureGL>(this, v14, &this->pn);
  return this;
}


// Address: 0x275dcb0 | Name: _ZN3RBX8Graphics8DeviceGL18createGeometryImplERKN5boost10shared_ptrINS0_12VertexLayoutEEEPKNS3_INS0_6BufferEEEmRSA_j
RBX::Graphics::DeviceGL *__fastcall RBX::Graphics::DeviceGL::createGeometryImpl(
        RBX::Graphics::DeviceGL *this,
        boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *layout,
        const boost::shared_ptr<RBX::Graphics::Buffer>_0 **vertexBuffers,
        size_t vertexBufferCount,
        boost::detail::sp_counted_base *indexBuffer,
        unsigned int *baseVertexIndex)
{
  boost::shared_ptr<RBX::Graphics::VertexLayout>_0 args; // [rsp+8h] [rbp-30h] BYREF
  size_t v8; // [rsp+18h] [rbp-20h] BYREF
  RBX::Graphics::DeviceGL *v9[2]; // [rsp+20h] [rbp-18h] BYREF

  v8 = vertexBufferCount;
  args.pn.pi_ = indexBuffer;
  args.px = layout;
  boost::make_shared<RBX::Graphics::GeometryGL,RBX::Graphics::DeviceGL *,boost::shared_ptr<RBX::Graphics::VertexLayout> const&,boost::shared_ptr<RBX::Graphics::Buffer> const*&,unsigned long &,boost::shared_ptr<RBX::Graphics::Buffer> const&,unsigned int &>(
    v9,
    &args,
    vertexBuffers,
    &v8,
    (const boost::shared_ptr<RBX::Graphics::Buffer>_0 *)&args.pn,
    baseVertexIndex);
  *(_OWORD *)this = *(_OWORD *)v9;
  return this;
}


// Address: 0x275dd00 | Name: _ZN3RBX8Graphics8DeviceGL21createFramebufferImplERKNSt3__16vectorINS0_12RenderbufferENS2_9allocatorIS4_EEEERKS4_
boost::shared_ptr<RBX::Graphics::Framebuffer> *__fastcall RBX::Graphics::DeviceGL::createFramebufferImpl(
        boost::shared_ptr<RBX::Graphics::Framebuffer> *a1,
        RBX::Graphics::DeviceGL *this,
        const std::vector<RBX::Graphics::Renderbuffer> *color,
        const RBX::Graphics::Renderbuffer_0 *depth)
{
  RBX::Graphics::FramebufferGL *v6; // r15

  v6 = (RBX::Graphics::FramebufferGL *)operator new(0x88u);
  RBX::Graphics::FramebufferGL::FramebufferGL(v6, this, color, depth);
  a1->px = v6;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::Framebuffer,RBX::Graphics::FramebufferGL>(a1, v6, &a1->pn);
  return a1;
}


// Address: 0x275ddb0 | Name: _ZNK3RBX8Graphics8DeviceGL13getStatisticsEv
RBX::Graphics::DeviceStats __fastcall RBX::Graphics::DeviceGL::getStatistics(const RBX::Graphics::DeviceGL *this)
{
  RBX::Graphics::DeviceStats v2; // [rsp+8h] [rbp-10h] BYREF

  RBX::Graphics::DeviceStats::DeviceStats(&v2);
  return (RBX::Graphics::DeviceStats)*((_DWORD *)this + 87);
}


// Address: 0x275ddf0 | Name: _ZN3RBX8Graphics8DeviceGL19GlobalUniformBufferD2Ev
void __fastcall RBX::Graphics::DeviceGL::GlobalUniformBuffer::~GlobalUniformBuffer(
        RBX::Graphics::DeviceGL::GlobalUniformBuffer *this)
{
  void *v2; // rdi

  v2 = *(void **)this;
  if ( v2 )
  {
    *((_QWORD *)this + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0x275de10 | Name: _ZN3RBX8Graphics8DeviceGL19GlobalUniformBuffer5allocEj
RBX::Graphics::DeviceGL::GlobalUniformBuffer::Buf __fastcall RBX::Graphics::DeviceGL::GlobalUniformBuffer::alloc(
        RBX::Graphics::DeviceGL::GlobalUniformBuffer *this,
        unsigned int size)
{
  unsigned int v2; // r14d
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  unsigned int __x[7]; // [rsp+Ch] [rbp-1Ch] BYREF
  RBX::Graphics::DeviceGL::GlobalUniformBuffer::Buf result; // 0:rax.12

  v2 = (size + 255) & 0xFFFFFF00;
  LODWORD(v3) = *((_DWORD *)this + 6);
  v4 = *((unsigned int *)this + 7);
  v5 = *((_DWORD *)this + 8);
  if ( (unsigned int)v4 + v2 > v5 )
  {
    LODWORD(v3) = v3 + 1;
    *((_QWORD *)this + 3) = (unsigned int)v3;
    v4 = 0;
  }
  v3 = (unsigned int)v3;
  v6 = *(_QWORD *)this;
  if ( (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2 <= (unsigned __int64)(unsigned int)v3 )
  {
    if ( !v5 )
      *((_DWORD *)this + 8) = 0x100000;
    __x[0] = 0;
    _glewGenBuffers(1, __x);
    _glewBindBuffer(0x8A11u, __x[0]);
    _glewBufferData(0x8A11u, *((unsigned int *)this + 8), 0, 0x88E8u);
    _glewBindBuffer(0x8A11u, 0);
    v7 = (_DWORD *)*((_QWORD *)this + 1);
    if ( v7 == *((_DWORD **)this + 2) )
    {
      std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(this, __x);
      v8 = (_DWORD *)*((_QWORD *)this + 1);
    }
    else
    {
      *v7 = __x[0];
      v8 = v7 + 1;
      *((_QWORD *)this + 1) = v8;
    }
    v6 = *(_QWORD *)this;
    v3 = (unsigned int)(((unsigned __int64)v8 - *(_QWORD *)this) >> 2) - 1;
    *((_QWORD *)this + 3) = (unsigned int)v3;
    v4 = 0;
  }
  *((_DWORD *)this + 7) = v4 + v2;
  ++*((_DWORD *)this + 9);
  *(_QWORD *)&result.id = *(unsigned int *)(v6 + 4 * v3) | (unsigned __int64)(v4 << 32);
  result.size = v2;
  return result;
}


// Address: 0x275eaf0 | Name: _GLOBAL__sub_I_DeviceGL.cpp
void __cdecl GLOBAL__sub_I_DeviceGL_cpp()
{
  qword_2B13370 = (__int64)boost::system::generic_category();
  qword_2B13378 = (__int64)boost::system::generic_category();
  qword_2B13380 = (__int64)boost::system::system_category();
  stru_2B13388.value = 0;
  stru_2B13388.name = "DebugGraphicsForceGL2";
  dword_2B13398 = FLog::RegisterFlag("DebugGraphicsForceGL2", &stru_2B13388, FastVarType::FASTVARTYPE_STATIC);
  stru_2B133A0.value = 0;
  stru_2B133A0.name = "GraphicsGL3UseUBO3";
  dword_2B133B0 = FLog::RegisterFlag("GraphicsGL3UseUBO3", &stru_2B133A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2B133B8.value = 0;
  stru_2B133B8.name = "GraphicsGL3InstancingEnabled5";
  dword_2B133C8 = FLog::RegisterFlag("GraphicsGL3InstancingEnabled5", &stru_2B133B8, FastVarType::FASTVARTYPE_STATIC);
  stru_2B133D0.value = 0;
  stru_2B133D0.name = "GraphicsGLAndroidExtendedFormats3";
  dword_2B133E0 = FLog::RegisterFlag(
                    "GraphicsGLAndroidExtendedFormats3",
                    &stru_2B133D0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2B133E8.value = 0;
  stru_2B133E8.name = "GraphicsGLHD3000DisableUBO";
  dword_2B133F8 = FLog::RegisterFlag("GraphicsGLHD3000DisableUBO", &stru_2B133E8, FastVarType::FASTVARTYPE_STATIC);
  stru_2B13400.value = 0;
  stru_2B13400.name = "GraphicsGLHD3000DisableGL3";
  dword_2B13410 = FLog::RegisterFlag("GraphicsGLHD3000DisableGL3", &stru_2B13400, FastVarType::FASTVARTYPE_STATIC);
  stru_2B13418.value = 0;
  stru_2B13418.name = "GraphicsGLProperCheckForFramebuffer";
  dword_2B13428 = FLog::RegisterFlag(
                    "GraphicsGLProperCheckForFramebuffer",
                    &stru_2B13418,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2B13430.value = 0;
  stru_2B13430.name = "GraphicsGLPerFrameQuery";
  dword_2B13440 = FLog::RegisterFlag("GraphicsGLPerFrameQuery", &stru_2B13430, FastVarType::FASTVARTYPE_STATIC);
}


