// Address: 0x2110ca0 | Name: _ZNK3G3D6GImage9encodeTGAERNS_12BinaryOutputE
void __fastcall G3D::GImage::encodeTGA(const G3D::GImage *this, G3D::BinaryOutput *out)
{
  const G3D::GImage *v3; // r14
  size_t v4; // rdx
  int v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  size_t v9; // rdx
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  size_t v13; // rdx
  int v14; // ecx
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  size_t v18; // rdx
  int v19; // ecx
  int v20; // esi
  G3D::uint16 v21; // dx
  G3D::uint16 v22; // dx
  G3D::uint16 v23; // dx
  int m_channels; // ebp
  size_t v25; // rdx
  int v26; // eax
  int v27; // ecx
  char v28; // bp
  int v29; // ecx
  int v30; // ecx
  int v31; // esi
  int v32; // eax
  size_t v33; // rdx
  int v34; // esi
  bool v35; // cc
  char v36; // bp
  int v37; // eax
  int v38; // ecx
  int v39; // r15d
  int v40; // ecx
  int v41; // r12d
  int j; // ebp
  __int64 v43; // rcx
  size_t v44; // rdx
  int v45; // edi
  G3D::uint8 v46; // r13
  int v47; // ecx
  int v48; // eax
  size_t v49; // rdx
  int v50; // ecx
  int v51; // ecx
  int v52; // eax
  size_t v53; // rdx
  int v54; // ecx
  int m_height; // edx
  int m_width; // ecx
  int v57; // r12d
  int i; // ebp
  G3D::uint8 *m_byte; // r13
  __int64 v60; // r15
  size_t v61; // rdx
  int v62; // ecx
  G3D::uint8 v63; // r14
  int v64; // ecx
  int v65; // eax
  size_t v66; // rdx
  int v67; // ecx
  G3D::uint8 v68; // r14
  int v69; // ecx
  int v70; // eax
  size_t v71; // rdx
  int v72; // ecx
  G3D::uint8 v73; // r14
  int v74; // edx
  int v75; // ecx
  int v76; // r12d
  int k; // ebp
  G3D::uint8 *v78; // r13
  __int64 v79; // r15
  size_t v80; // rdx
  int v81; // ecx
  G3D::uint8 v82; // r14
  int v83; // ecx
  int v84; // eax
  size_t v85; // rdx
  int v86; // ecx
  G3D::uint8 v87; // r14
  int v88; // ecx
  int v89; // eax
  size_t v90; // rdx
  int v91; // ecx
  G3D::uint8 v92; // r14
  int v93; // ecx
  int v94; // eax
  size_t v95; // rdx
  int v96; // ecx
  G3D::uint8 v97; // r14
  _QWORD *exception; // rax
  int v99; // [rsp+8h] [rbp-40h]
  int v100; // [rsp+8h] [rbp-40h]

  v3 = this;
  G3D::BinaryOutput::setEndian(out, G3D::G3DEndian::G3D_LITTLE_ENDIAN);
  v4 = *((int *)out + 14);
  v5 = *((_DWORD *)out + 16);
  v6 = v5 + 1;
  if ( (int)v4 >= v5 + 1 )
    v6 = *((_DWORD *)out + 14);
  *((_DWORD *)out + 14) = v6;
  if ( v6 > *((_DWORD *)out + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(out, 1u, v4);
    v5 = *((_DWORD *)out + 16);
  }
  *(_BYTE *)(*((_QWORD *)out + 6) + v5) = 0;
  v7 = *((_DWORD *)out + 16);
  v8 = v7 + 1;
  *((_DWORD *)out + 16) = v7 + 1;
  v9 = *((int *)out + 14);
  v10 = v7 + 2;
  if ( (int)v9 >= v10 )
    v10 = *((_DWORD *)out + 14);
  *((_DWORD *)out + 14) = v10;
  if ( v10 > *((_DWORD *)out + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(out, 1u, v9);
    v8 = *((_DWORD *)out + 16);
  }
  *(_BYTE *)(*((_QWORD *)out + 6) + v8) = 0;
  v11 = *((_DWORD *)out + 16);
  v12 = v11 + 1;
  *((_DWORD *)out + 16) = v11 + 1;
  v13 = *((int *)out + 14);
  v14 = v11 + 2;
  if ( (int)v13 >= v14 )
    v14 = *((_DWORD *)out + 14);
  *((_DWORD *)out + 14) = v14;
  if ( v14 > *((_DWORD *)out + 15) )
  {
    G3D::BinaryOutput::reallocBuffer(out, 1u, v13);
    v12 = *((_DWORD *)out + 16);
  }
  *(_BYTE *)(*((_QWORD *)out + 6) + v12) = 2;
  v15 = *((_DWORD *)out + 16);
  v16 = v15 + 1;
  *((_DWORD *)out + 16) = v15 + 1;
  v17 = v15 + 6;
  v18 = *((int *)out + 14);
  if ( v17 > (int)v18 )
  {
    if ( v17 < 0 )
    {
      exception = __cxa_allocate_exception(8u);
      *exception = "Cannot resize huge files to be shorter.";
      __cxa_throw(exception, (struct type_info *)&`typeinfo for'char const*, 0);
    }
    v19 = v17 - v18;
    v20 = v19 + v16;
    if ( (int)v18 >= v19 + v16 )
      v20 = v18;
    *((_DWORD *)out + 14) = v20;
    if ( v20 > *((_DWORD *)out + 15) )
    {
      G3D::BinaryOutput::reallocBuffer(out, v19, v18);
      v16 = *((_DWORD *)out + 16);
    }
  }
  *((_DWORD *)out + 16) = v16 + 5;
  G3D::BinaryOutput::writeUInt16(out, 0, v18);
  G3D::BinaryOutput::writeUInt16(out, 0, v21);
  G3D::BinaryOutput::writeUInt16(out, this->m_width, v22);
  G3D::BinaryOutput::writeUInt16(out, this->m_height, v23);
  m_channels = this->m_channels;
  if ( m_channels == 1 )
  {
    v25 = *((int *)out + 14);
    v26 = *((_DWORD *)out + 16);
    v27 = v26 + 1;
    if ( (int)v25 >= v26 + 1 )
      v27 = *((_DWORD *)out + 14);
    *((_DWORD *)out + 14) = v27;
    v28 = 24;
    if ( v27 <= *((_DWORD *)out + 15) )
      goto LABEL_28;
LABEL_27:
    G3D::BinaryOutput::reallocBuffer(out, 1u, v25);
    v26 = *((_DWORD *)out + 16);
    goto LABEL_28;
  }
  v28 = 8 * m_channels;
  v25 = *((int *)out + 14);
  v26 = *((_DWORD *)out + 16);
  v29 = v26 + 1;
  if ( (int)v25 >= v26 + 1 )
    v29 = *((_DWORD *)out + 14);
  *((_DWORD *)out + 14) = v29;
  if ( v29 > *((_DWORD *)out + 15) )
    goto LABEL_27;
LABEL_28:
  *(_BYTE *)(*((_QWORD *)out + 6) + v26) = v28;
  v30 = *((_DWORD *)out + 15);
  v31 = *((_DWORD *)out + 16);
  v32 = v31 + 1;
  *((_DWORD *)out + 16) = v31 + 1;
  v33 = *((int *)out + 14);
  v34 = v31 + 2;
  if ( (int)v33 >= v34 )
    v34 = *((_DWORD *)out + 14);
  v35 = this->m_channels <= 3;
  *((_DWORD *)out + 14) = v34;
  if ( v35 )
  {
    if ( v34 > v30 )
    {
      G3D::BinaryOutput::reallocBuffer(out, 1u, v33);
      v32 = *((_DWORD *)out + 16);
    }
    v36 = 0;
  }
  else
  {
    v36 = 8;
    if ( v34 > v30 )
    {
      G3D::BinaryOutput::reallocBuffer(out, 1u, v33);
      v32 = *((_DWORD *)out + 16);
    }
  }
  *(_BYTE *)(*((_QWORD *)out + 6) + v32) = v36;
  v37 = *((_DWORD *)out + 16) + 1;
  *((_DWORD *)out + 16) = v37;
  v38 = this->m_channels;
  if ( v38 == 3 )
  {
    m_height = this->m_height;
    if ( m_height > 0 )
    {
      m_width = this->m_width;
      v57 = m_height - 1;
      do
      {
        v99 = m_height;
        if ( m_width > 0 )
        {
          for ( i = 0; i < m_width; ++i )
          {
            m_byte = v3->m_byte;
            v60 = 3LL * (i + v57 * m_width);
            v61 = *((int *)out + 14);
            v62 = v37 + 1;
            if ( (int)v61 >= v37 + 1 )
              v62 = *((_DWORD *)out + 14);
            v63 = m_byte[v60 + 2];
            *((_DWORD *)out + 14) = v62;
            if ( v62 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v61);
              v37 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v37) = v63;
            v64 = *((_DWORD *)out + 16);
            v65 = v64 + 1;
            *((_DWORD *)out + 16) = v64 + 1;
            v66 = *((int *)out + 14);
            v67 = v64 + 2;
            if ( (int)v66 >= v67 )
              v67 = *((_DWORD *)out + 14);
            v68 = m_byte[v60 + 1];
            *((_DWORD *)out + 14) = v67;
            if ( v67 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v66);
              v65 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v65) = v68;
            v69 = *((_DWORD *)out + 16);
            v70 = v69 + 1;
            *((_DWORD *)out + 16) = v69 + 1;
            v71 = *((int *)out + 14);
            v72 = v69 + 2;
            if ( (int)v71 >= v72 )
              v72 = *((_DWORD *)out + 14);
            v73 = m_byte[v60];
            *((_DWORD *)out + 14) = v72;
            if ( v72 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v71);
              v70 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v70) = v73;
            v37 = *((_DWORD *)out + 16) + 1;
            *((_DWORD *)out + 16) = v37;
            v3 = this;
            m_width = this->m_width;
          }
        }
        m_height = v99 - 1;
        --v57;
      }
      while ( v99 >= 2 );
    }
  }
  else if ( v38 == 1 )
  {
    v39 = this->m_height;
    if ( v39 > 0 )
    {
      v40 = this->m_width;
      v41 = v39 - 1;
      do
      {
        if ( v40 > 0 )
        {
          for ( j = 0; j < v40; ++j )
          {
            v43 = j + v41 * v40;
            v44 = *((int *)out + 14);
            v45 = v37 + 1;
            if ( (int)v44 >= v37 + 1 )
              v45 = *((_DWORD *)out + 14);
            v46 = v3->m_byte[v43];
            *((_DWORD *)out + 14) = v45;
            if ( v45 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v44);
              v37 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v37) = v46;
            v47 = *((_DWORD *)out + 16);
            v48 = v47 + 1;
            *((_DWORD *)out + 16) = v47 + 1;
            v49 = *((int *)out + 14);
            v50 = v47 + 2;
            if ( (int)v49 >= v50 )
              v50 = *((_DWORD *)out + 14);
            *((_DWORD *)out + 14) = v50;
            if ( v50 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v49);
              v48 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v48) = v46;
            v51 = *((_DWORD *)out + 16);
            v52 = v51 + 1;
            *((_DWORD *)out + 16) = v51 + 1;
            v53 = *((int *)out + 14);
            v54 = v51 + 2;
            if ( (int)v53 >= v54 )
              v54 = *((_DWORD *)out + 14);
            *((_DWORD *)out + 14) = v54;
            if ( v54 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v53);
              v52 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v52) = v46;
            v37 = *((_DWORD *)out + 16) + 1;
            *((_DWORD *)out + 16) = v37;
            v40 = v3->m_width;
          }
        }
        --v41;
        v35 = v39-- < 2;
      }
      while ( !v35 );
    }
  }
  else
  {
    v74 = this->m_height;
    if ( v74 > 0 )
    {
      v75 = this->m_width;
      v76 = v74 - 1;
      do
      {
        v100 = v74;
        if ( v75 > 0 )
        {
          for ( k = 0; k < v75; ++k )
          {
            v78 = v3->m_byte;
            v79 = k + v76 * v75;
            v80 = *((int *)out + 14);
            v81 = v37 + 1;
            if ( (int)v80 >= v37 + 1 )
              v81 = *((_DWORD *)out + 14);
            v82 = v78[4 * v79 + 2];
            *((_DWORD *)out + 14) = v81;
            if ( v81 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v80);
              v37 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v37) = v82;
            v83 = *((_DWORD *)out + 16);
            v84 = v83 + 1;
            *((_DWORD *)out + 16) = v83 + 1;
            v85 = *((int *)out + 14);
            v86 = v83 + 2;
            if ( (int)v85 >= v86 )
              v86 = *((_DWORD *)out + 14);
            v87 = v78[4 * v79 + 1];
            *((_DWORD *)out + 14) = v86;
            if ( v86 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v85);
              v84 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v84) = v87;
            v88 = *((_DWORD *)out + 16);
            v89 = v88 + 1;
            *((_DWORD *)out + 16) = v88 + 1;
            v90 = *((int *)out + 14);
            v91 = v88 + 2;
            if ( (int)v90 >= v91 )
              v91 = *((_DWORD *)out + 14);
            v92 = v78[4 * v79];
            *((_DWORD *)out + 14) = v91;
            if ( v91 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v90);
              v89 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v89) = v92;
            v93 = *((_DWORD *)out + 16);
            v94 = v93 + 1;
            *((_DWORD *)out + 16) = v93 + 1;
            v95 = *((int *)out + 14);
            v96 = v93 + 2;
            if ( (int)v95 >= v96 )
              v96 = *((_DWORD *)out + 14);
            v97 = v78[4 * v79 + 3];
            *((_DWORD *)out + 14) = v96;
            if ( v96 > *((_DWORD *)out + 15) )
            {
              G3D::BinaryOutput::reallocBuffer(out, 1u, v95);
              v94 = *((_DWORD *)out + 16);
            }
            *(_BYTE *)(*((_QWORD *)out + 6) + v94) = v97;
            v37 = *((_DWORD *)out + 16) + 1;
            *((_DWORD *)out + 16) = v37;
            v3 = this;
            v75 = this->m_width;
          }
        }
        v74 = v100 - 1;
        --v76;
      }
      while ( v100 >= 2 );
    }
  }
  G3D::BinaryOutput::writeString(out, "TRUEVISION-XFILE ");
}


// Address: 0x2111270 | Name: _ZN3G3D6GImage9decodeTGAERNS_11BinaryInputE
void __fastcall G3D::GImage::decodeTGA(G3D::GImage *this, G3D::BinaryInput *input)
{
  __int64 v3; // rcx
  __int64 v4; // rbp
  G3D::int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 *v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  unsigned __int8 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rsi
  char v20; // dl
  __int64 v21; // rdi
  __int64 v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdi
  bool v26; // zf
  __int64 v27; // rdx
  __int64 v28; // rsi
  char v29; // al
  __int64 v30; // rax
  G3D::int64 v31; // rsi
  int v32; // eax
  int v33; // ebp
  int v34; // r15d
  G3D::GImage *v35; // rcx
  __int64 *v36; // rdi
  G3D::uint8 *v37; // r13
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rsi
  G3D::uint8 v42; // r14
  __int64 v43; // rax
  G3D::uint8 v44; // r12
  __int64 v45; // rdx
  bool v46; // cc
  int m_width; // edx
  int v48; // r12d
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rsi
  char v52; // al
  int v53; // ebp
  unsigned int v54; // r15d
  G3D::GImage *v55; // rcx
  G3D::uint8 *m_byte; // r14
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  G3D::uint8 v60; // r12
  __int64 v61; // rsi
  G3D::uint8 v62; // r13
  __int64 v63; // rdx
  __int64 v64; // rax
  G3D::uint8 v65; // r14
  __int64 v66; // rsi
  G3D::uint8 v67; // r15
  G3D::uint8 v68; // cl
  int v69; // eax
  int v70; // edx
  int v71; // r13d
  __int64 v72; // rax
  G3D::uint8 v73; // r15
  __int64 v74; // rsi
  G3D::uint8 v75; // r14
  __int64 v76; // rax
  G3D::uint8 v77; // r12
  _QWORD *v78; // rcx
  int v79; // ecx
  int v80; // r13d
  int v81; // r12d
  G3D::GImage *v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rsi
  G3D::uint8 v87; // r14
  __int64 v88; // rax
  G3D::uint8 v89; // r15
  int v90; // r13d
  G3D::uint8 *v91; // rdx
  __int64 v92; // rsi
  __int64 v93; // rax
  char *exception; // r14
  char *v95; // r14
  char *v96; // r14
  __int64 *v97; // [rsp+8h] [rbp-B0h]
  __int64 *v99; // [rsp+18h] [rbp-A0h]
  int v100; // [rsp+20h] [rbp-98h]
  int v101; // [rsp+20h] [rbp-98h]
  int m_height; // [rsp+2Ch] [rbp-8Ch]
  __int128 v103; // [rsp+30h] [rbp-88h] BYREF
  void *v104; // [rsp+40h] [rbp-78h]
  G3D::uint8 *v105; // [rsp+48h] [rbp-70h]
  __int128 v106; // [rsp+50h] [rbp-68h] BYREF
  void *v107; // [rsp+60h] [rbp-58h]
  char v108[8]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v109; // [rsp+70h] [rbp-48h]
  void *ptr; // [rsp+78h] [rbp-40h]
  __int64 v111; // [rsp+80h] [rbp-38h]

  v3 = *((_QWORD *)input + 7);
  v4 = v3 + *((_QWORD *)input + 11);
  v5 = *((_QWORD *)input + 8) - 18LL;
  *((_QWORD *)input + 11) = v5 - v3;
  if ( v5 - v3 < 0 || v5 - v3 > *((_QWORD *)input + 9) )
    G3D::BinaryInput::loadIntoMemory(input, v5, 0);
  G3D::BinaryInput::readString((G3D::BinaryInput *)v108);
  if ( (v108[0] & 1) != 0 )
  {
    if ( v109 != 16 )
    {
LABEL_121:
      exception = (char *)__cxa_allocate_exception(0x30u);
      v104 = 0;
      LOBYTE(v103) = 28;
      *(_QWORD *)((char *)&v103 + 7) = 0x656C696620414754LL;
      *(_QWORD *)((char *)&v103 + 1) = 0x4754206120746F4ELL;
      HIBYTE(v103) = 0;
      v106 = 0;
      v107 = 0;
      std::string::basic_string(exception, &v103);
      std::string::basic_string(exception + 24, &v106);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'G3D::GImage::Error,
        (void (*)(void *))G3D::GImage::Error::~Error);
    }
  }
  else if ( (unsigned __int64)(unsigned __int8)v108[0] >> 1 != 16 )
  {
    goto LABEL_121;
  }
  if ( (unsigned int)std::string::compare(v108, 0, -1, "TRUEVISION-XFILE", 16) )
    goto LABEL_121;
  v6 = (int)v4 - *((_QWORD *)input + 7);
  *((_QWORD *)input + 11) = v6;
  if ( v6 < 0 || (v7 = *((_QWORD *)input + 9), v6 > v7) )
  {
    G3D::BinaryInput::loadIntoMemory(input, (int)v4, 0);
    v7 = *((_QWORD *)input + 9);
    v6 = *((_QWORD *)input + 11);
  }
  v99 = (__int64 *)((char *)input + 72);
  v97 = (__int64 *)((char *)input + 88);
  if ( v6 >= v7 )
  {
    G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v6, 1);
    v6 = *v97;
    v7 = *v99;
  }
  v8 = *((_QWORD *)input + 10);
  v9 = v6 + 1;
  *((_QWORD *)input + 11) = v6 + 1;
  v10 = *(unsigned __int8 *)(v8 + v6);
  if ( v6 + 1 >= v7 )
  {
    G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v9, 1);
    v11 = (__int64 *)((char *)input + 88);
    v9 = *v97;
    v7 = *v99;
  }
  else
  {
    v11 = (__int64 *)((char *)input + 88);
  }
  v12 = v9 + 1;
  *v11 = v12;
  if ( v12 >= v7 )
  {
    G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v12, 1);
    v12 = *v97;
  }
  v13 = *((_QWORD *)input + 10);
  *((_QWORD *)input + 11) = v12 + 1;
  v14 = *(_BYTE *)(v13 + v12);
  if ( (v14 | 8) != 0xA )
  {
    v95 = (char *)__cxa_allocate_exception(0x30u);
    v104 = operator new(0x50u);
    v103 = xmmword_3EA850;
    strcpy((char *)v104, "TGA images must be type 2 (Uncompressed truecolor) or 10 (Run-length truecolor)");
    v106 = 0;
    v107 = 0;
    std::string::basic_string(v95, &v103);
    std::string::basic_string(v95 + 24, &v106);
    __cxa_throw(
      v95,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  v15 = *((_QWORD *)input + 7);
  v16 = v12 + 6;
  *((_QWORD *)input + 11) = v12 + 6;
  if ( v12 + 6 < 0 || v16 > *v99 )
  {
    G3D::BinaryInput::loadIntoMemory(input, v15 + v12 + 6, 0);
    v15 = *((_QWORD *)input + 7);
    v16 = *((_QWORD *)input + 11);
  }
  v17 = v16 + 4;
  *v97 = v16 + 4;
  if ( v16 + 4 < 0 || (v18 = *v99, v17 > *v99) )
  {
    G3D::BinaryInput::loadIntoMemory(input, v16 + v15 + 4, 0);
    v17 = *v97;
    v18 = *v99;
  }
  v19 = v17 + 2;
  if ( v17 + 2 > v18 )
  {
    G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v17, 2);
    v17 = *v97;
    v19 = *v97 + 2;
  }
  *((_QWORD *)input + 11) = v19;
  v20 = *((_BYTE *)input + 40);
  v21 = v17 + 1;
  v22 = v17;
  if ( !v20 )
    v22 = v17 + 1;
  v23 = *((_QWORD *)input + 10);
  if ( !v20 )
    v21 = v17;
  this->m_width = *(unsigned __int8 *)(v23 + v21) | (__int16)(*(unsigned __int8 *)(v23 + v22) << 8);
  v24 = v19 + 2;
  if ( v19 + 2 > *((_QWORD *)input + 9) )
  {
    G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v19, 2);
    v19 = *((_QWORD *)input + 11);
    v24 = v19 + 2;
    v20 = *((_BYTE *)input + 40);
    v23 = *((_QWORD *)input + 10);
  }
  *v97 = v24;
  v25 = v19 + 1;
  v26 = v20 == 0;
  v27 = v19;
  if ( v26 )
  {
    v27 = v19 + 1;
    v25 = v19;
  }
  this->m_height = *(unsigned __int8 *)(v23 + v25) | (__int16)(*(unsigned __int8 *)(v23 + v27) << 8);
  if ( v24 >= *v99 )
  {
    G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v24, 1);
    v23 = *((_QWORD *)input + 10);
    v24 = *((_QWORD *)input + 11);
  }
  v28 = v24 + 1;
  *v97 = v24 + 1;
  v29 = *(_BYTE *)(v23 + v24);
  if ( v29 != 24 && v29 != 32 )
  {
    v96 = (char *)__cxa_allocate_exception(0x30u);
    v104 = operator new(0x20u);
    v103 = xmmword_3E71E0;
    strcpy((char *)v104, "TGA files must be 24 or 32 bit.");
    v106 = 0;
    v107 = 0;
    std::string::basic_string(v96, &v103);
    std::string::basic_string(v96 + 24, &v106);
    __cxa_throw(
      v96,
      (struct type_info *)&`typeinfo for'G3D::GImage::Error,
      (void (*)(void *))G3D::GImage::Error::~Error);
  }
  this->m_channels = (v29 == 32) + 3;
  if ( v28 >= *v99 )
  {
    G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v28, 1);
    v28 = *v97;
  }
  v30 = v28 + v10 + 1;
  v31 = v30 + *((_QWORD *)input + 7);
  *((_QWORD *)input + 11) = v30;
  if ( v30 < 0 || v30 > *v99 )
    G3D::BinaryInput::loadIntoMemory(input, v31, 0);
  this->m_byte = (G3D::uint8 *)RBX::Memory::allocate(this->m_width * (__int64)this->m_height * this->m_channels);
  if ( v14 == 10 )
  {
    m_height = this->m_height;
    if ( m_height > 0 )
    {
      m_width = this->m_width;
      do
      {
        v111 = (unsigned int)m_height--;
        if ( m_width > 0 )
        {
          v48 = 0;
          do
          {
            v49 = *v97;
            if ( *v97 >= *v99 )
            {
              G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v49, 1);
              v49 = *v97;
              m_width = this->m_width;
            }
            v50 = *((_QWORD *)input + 10);
            v51 = v49 + 1;
            *((_QWORD *)input + 11) = v49 + 1;
            v52 = *(_BYTE *)(v50 + v49);
            LODWORD(v105) = (v52 & 0x7F) + 1;
            v53 = 3 * (v48 + m_height * m_width);
            if ( v52 < 0 )
            {
              v63 = *v99;
              if ( this->m_channels == 3 )
              {
                if ( v51 >= v63 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v51, 1);
                  v51 = *((_QWORD *)input + 11);
                  v63 = *((_QWORD *)input + 9);
                  v50 = *((_QWORD *)input + 10);
                }
                v64 = v51 + 1;
                *v97 = v51 + 1;
                v65 = *(_BYTE *)(v50 + v51);
                if ( v51 + 1 >= v63 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v64, 1);
                  v64 = *((_QWORD *)input + 11);
                  v63 = *((_QWORD *)input + 9);
                  v50 = *((_QWORD *)input + 10);
                }
                v66 = v64 + 1;
                *v97 = v64 + 1;
                v67 = *(_BYTE *)(v50 + v64);
                if ( v64 + 1 >= v63 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v66, 1);
                  v50 = *((_QWORD *)input + 10);
                  v66 = *((_QWORD *)input + 11);
                }
                *v97 = v66 + 1;
                v68 = *(_BYTE *)(v50 + v66);
                v69 = (unsigned __int8)v105;
                v70 = (unsigned __int8)v105;
                do
                {
                  this->m_byte[v53] = v68;
                  this->m_byte[v53 + 1] = v67;
                  this->m_byte[v53 + 2] = v65;
                  v53 += 3;
                  --v70;
                }
                while ( v70 );
              }
              else
              {
                v71 = v48;
                if ( v51 >= v63 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v51, 1);
                  v51 = *((_QWORD *)input + 11);
                  v63 = *((_QWORD *)input + 9);
                  v50 = *((_QWORD *)input + 10);
                }
                v72 = v51 + 1;
                *v97 = v51 + 1;
                v73 = *(_BYTE *)(v50 + v51);
                if ( v51 + 1 >= v63 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v72, 1);
                  v72 = *((_QWORD *)input + 11);
                  v63 = *((_QWORD *)input + 9);
                  v50 = *((_QWORD *)input + 10);
                }
                v74 = v72 + 1;
                *v97 = v72 + 1;
                v75 = *(_BYTE *)(v50 + v72);
                if ( v72 + 1 >= v63 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v74, 1);
                  v74 = *((_QWORD *)input + 11);
                  v63 = *((_QWORD *)input + 9);
                  v50 = *((_QWORD *)input + 10);
                }
                v76 = v74 + 1;
                *v97 = v74 + 1;
                v77 = *(_BYTE *)(v50 + v74);
                if ( v74 + 1 >= v63 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v76, 1);
                  v78 = (_QWORD *)((char *)input + 88);
                  v76 = *v97;
                }
                else
                {
                  v78 = (_QWORD *)((char *)input + 88);
                }
                *v78 = v76 + 1;
                v69 = (unsigned __int8)v105;
                v79 = (unsigned __int8)v105;
                do
                {
                  this->m_byte[v53] = v77;
                  this->m_byte[v53 + 1] = v75;
                  this->m_byte[v53 + 2] = v73;
                  v53 += 3;
                  --v79;
                }
                while ( v79 );
                v48 = v71;
              }
              v48 += v69;
            }
            else
            {
              v101 = v48;
              v54 = 1;
              v55 = this;
              while ( 1 )
              {
                m_byte = v55->m_byte;
                v57 = *v99;
                if ( v51 >= *v99 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v51, 1);
                  v51 = *v97;
                  v57 = *v99;
                }
                v58 = *((_QWORD *)input + 10);
                v59 = v51 + 1;
                *((_QWORD *)input + 11) = v51 + 1;
                v60 = *(_BYTE *)(v58 + v51);
                if ( v51 + 1 >= v57 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v59, 1);
                  v59 = *((_QWORD *)input + 11);
                  v57 = *((_QWORD *)input + 9);
                  v58 = *((_QWORD *)input + 10);
                }
                v61 = v59 + 1;
                *v97 = v59 + 1;
                v62 = *(_BYTE *)(v58 + v59);
                if ( v59 + 1 >= v57 )
                {
                  G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v61, 1);
                  v58 = *((_QWORD *)input + 10);
                  v61 = *((_QWORD *)input + 11);
                }
                *v97 = v61 + 1;
                m_byte[v53] = *(_BYTE *)(v58 + v61);
                m_byte[v53 + 1] = v62;
                m_byte[v53 + 2] = v60;
                if ( v54 >= (unsigned int)v105 )
                  break;
                v55 = this;
                v53 += this->m_channels;
                v51 = *v97;
                ++v54;
              }
              v48 = v54 + v101;
            }
            m_width = this->m_width;
          }
          while ( v48 < m_width );
        }
      }
      while ( (int)v111 >= 2 );
    }
  }
  else if ( v14 == 2 )
  {
    v32 = this->m_height;
    v100 = v32 - 1;
    if ( this->m_channels == 3 )
    {
      if ( v32 > 0 )
      {
        v33 = this->m_width;
        do
        {
          if ( v33 > 0 )
          {
            v34 = 0;
            v35 = this;
            v36 = (__int64 *)((char *)input + 88);
            do
            {
              v37 = v35->m_byte;
              v38 = *v36;
              v39 = *v99;
              if ( *v36 >= *v99 )
              {
                G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v38, 1);
                v38 = *v97;
                v39 = *v99;
              }
              v40 = *((_QWORD *)input + 10);
              v41 = v38 + 1;
              *((_QWORD *)input + 11) = v38 + 1;
              v42 = *(_BYTE *)(v40 + v38);
              if ( v38 + 1 >= v39 )
              {
                G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v41, 1);
                v41 = *((_QWORD *)input + 11);
                v39 = *((_QWORD *)input + 9);
                v40 = *((_QWORD *)input + 10);
              }
              v43 = v41 + 1;
              *v97 = v41 + 1;
              v44 = *(_BYTE *)(v40 + v41);
              if ( v41 + 1 >= v39 )
              {
                G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v43, 1);
                v40 = *((_QWORD *)input + 10);
                v43 = *((_QWORD *)input + 11);
              }
              v45 = 3LL * (v34 + v100 * v33);
              v36 = (__int64 *)((char *)input + 88);
              *v97 = v43 + 1;
              v37[v45] = *(_BYTE *)(v40 + v43);
              v37[v45 + 1] = v44;
              v37[v45 + 2] = v42;
              ++v34;
              v35 = this;
              v33 = this->m_width;
            }
            while ( v34 < v33 );
          }
          v46 = v100-- <= 0;
        }
        while ( !v46 );
      }
    }
    else if ( v32 > 0 )
    {
      v80 = this->m_width;
      do
      {
        if ( v80 > 0 )
        {
          v81 = 0;
          v82 = this;
          do
          {
            v105 = v82->m_byte;
            v83 = *v97;
            v84 = *v99;
            if ( *v97 >= *v99 )
            {
              G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v83, 1);
              v83 = *v97;
              v84 = *v99;
            }
            v85 = *((_QWORD *)input + 10);
            v86 = v83 + 1;
            *((_QWORD *)input + 11) = v83 + 1;
            v87 = *(_BYTE *)(v85 + v83);
            if ( v83 + 1 >= v84 )
            {
              G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v86, 1);
              v86 = *((_QWORD *)input + 11);
              v84 = *((_QWORD *)input + 9);
              v85 = *((_QWORD *)input + 10);
            }
            v88 = v86 + 1;
            *v97 = v86 + 1;
            v89 = *(_BYTE *)(v85 + v86);
            if ( v86 + 1 >= v84 )
            {
              G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v88, 1);
              v85 = *((_QWORD *)input + 10);
              v88 = *((_QWORD *)input + 11);
            }
            v90 = v81 + v100 * v80;
            *v97 = v88 + 1;
            v91 = v105;
            v105[4 * v90] = *(_BYTE *)(v85 + v88);
            v91[4 * v90 + 1] = v89;
            v91[4 * v90 + 2] = v87;
            v92 = *v97;
            if ( *v97 >= *v99 )
            {
              G3D::BinaryInput::loadIntoMemory(input, *((_QWORD *)input + 7) + v92, 1);
              v92 = *v97;
              v91 = v105;
            }
            v93 = *((_QWORD *)input + 10);
            *((_QWORD *)input + 11) = v92 + 1;
            v91[4 * v90 + 3] = *(_BYTE *)(v93 + v92);
            ++v81;
            v82 = this;
            v80 = this->m_width;
          }
          while ( v81 < v80 );
        }
        v46 = v100-- <= 0;
      }
      while ( !v46 );
    }
  }
  if ( (v108[0] & 1) != 0 )
    operator delete(ptr);
}


