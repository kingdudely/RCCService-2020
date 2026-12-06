// Address: 0x27cb810 | Name: _ZN3RBX3Url10fromStringEPKc
RBX::Url *__fastcall RBX::Url::fromString(RBX::Url *this, const char *a2)
{
  const char *v2; // r13
  RBX::Url *v3; // r14
  size_t v4; // rax
  size_t v5; // r12
  const char *v6; // r8
  __int64 v7; // rbp
  const char *v8; // rbp
  const char *v9; // rbx
  unsigned __int64 v10; // r14
  const char *v11; // rax
  const char *v12; // r15
  unsigned __int64 v13; // rdx
  const char *v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdi
  RBX::Url *v18; // rcx
  __int64 v19; // rbx
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int64 v24; // rdi
  __int64 v25; // rsi
  __int128 v26; // xmm1
  __int64 v27; // rdi
  bool v28; // zf
  const char *v29; // r15
  char *v30; // rax
  const char *v31; // r15
  unsigned __int64 v32; // r14
  const char *v33; // rax
  const char *v34; // rbp
  __int64 v35; // rsi
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r14
  _BYTE *v38; // rax
  char *v39; // rbx
  char *v40; // rax
  char *v41; // rbp
  char *v42; // r14
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // r8
  const char *v45; // rax
  unsigned __int64 v46; // rdx
  _BYTE *v47; // r8
  const char *v48; // r13
  const char *v49; // rdx
  char *v50; // rbx
  size_t v51; // rbx
  unsigned __int64 v52; // rdx
  const char *v53; // rcx
  const char *v54; // r13
  const char *v55; // rdx
  RBX::Url *v56; // rcx
  char *v57; // rbx
  char *v58; // rax
  char *v59; // r12
  unsigned __int64 v60; // rbx
  char *v61; // r13
  unsigned __int64 v62; // r10
  const char *v63; // rax
  RBX::Url *v64; // r9
  unsigned __int64 v65; // rbp
  __int64 v66; // rdx
  __int64 v67; // rsi
  size_t v68; // r14
  unsigned __int64 v69; // rbp
  unsigned __int64 v70; // r8
  const char *v71; // rbp
  unsigned __int64 v72; // rbx
  __int64 v73; // rdx
  char *v74; // rbp
  unsigned __int64 v75; // r14
  const char *v76; // rax
  const char *v77; // rcx
  __int64 v78; // r12
  __int64 v79; // rdx
  char *v80; // rbx
  unsigned __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rsi
  unsigned __int64 v85; // r8
  __int64 v86; // rsi
  __int64 v87; // rdi
  __int64 v88; // rdi
  __int128 v89; // xmm1
  __int128 v90; // xmm1
  __int128 v91; // xmm1
  __int128 v92; // xmm1
  __int64 v93; // rsi
  __int64 v94; // rdx
  __int128 v95; // xmm1
  unsigned __int64 v96; // rcx
  __int64 v97; // rsi
  __int64 v98; // rdi
  __int64 v99; // rdi
  __int128 v100; // xmm1
  __int128 v101; // xmm1
  __int128 v102; // xmm1
  __int128 v103; // xmm1
  __int64 v104; // rsi
  __int64 v105; // rdx
  __int128 v106; // xmm1
  __int64 v107; // rbp
  __int128 v108; // xmm1
  __int128 v109; // xmm1
  __int128 v110; // xmm1
  __int128 v111; // xmm1
  __int64 v112; // rdi
  __int64 v113; // rsi
  __int128 v114; // xmm1
  __int64 v115; // rbx
  __int128 v116; // xmm1
  __int128 v117; // xmm1
  __int128 v118; // xmm1
  __int128 v119; // xmm1
  __int64 v120; // rsi
  __int128 v121; // xmm1
  unsigned __int64 v122; // rbp
  __int64 v123; // rsi
  __int64 v124; // rdi
  __int64 v125; // rdx
  __int128 v126; // xmm1
  __int128 v127; // xmm1
  __int128 v128; // xmm1
  __int128 v129; // xmm1
  __int64 v130; // rsi
  __int128 v131; // xmm1
  struct _Unwind_Exception *v132; // rax
  struct _Unwind_Exception *v133; // rbx
  __int128 v134; // [rsp+0h] [rbp-68h] BYREF
  const char *v135; // [rsp+10h] [rbp-58h]
  RBX::Url *v136; // [rsp+20h] [rbp-48h]
  const char *v137; // [rsp+28h] [rbp-40h]
  unsigned __int64 v138; // [rsp+30h] [rbp-38h]

  v2 = a2;
  v3 = this;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 14) = 0;
  v4 = strlen(a2);
  if ( !v4 )
    return v3;
  v5 = v4;
  v6 = &a2[v4];
  v7 = 0;
  while ( byte_617520[(unsigned __int8)a2[v7]] < 0 )
  {
    if ( v4 == ++v7 )
    {
      v8 = &a2[v4];
      goto LABEL_7;
    }
  }
  v8 = &a2[v7];
LABEL_7:
  v9 = a2;
  if ( v6 - v8 >= 3 )
  {
    v9 = a2;
    if ( *v8 == 58 )
    {
      v9 = a2;
      if ( v8[1] == 47 )
      {
        v9 = a2;
        if ( v8[2] == 47 )
        {
          v136 = this;
          v134 = 0;
          v135 = 0;
          v10 = v8 - a2;
          if ( (unsigned __int64)(v8 - a2) >= 0xFFFFFFFFFFFFFFF0LL )
            goto LABEL_177;
          if ( v10 > 0x16 )
          {
            v12 = &a2[v4];
            v11 = (const char *)operator new((v10 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            v135 = v11;
            *(_QWORD *)&v134 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *((_QWORD *)&v134 + 1) = v8 - a2;
            v6 = v12;
          }
          else
          {
            LOBYTE(v134) = 2 * v10;
            v11 = (char *)&v134 + 1;
          }
          v13 = v8 - a2;
          if ( v8 == a2 )
          {
            *v11 = 0;
            v18 = v136;
            goto LABEL_31;
          }
          v14 = v11;
          if ( v13 <= 0x1F )
            goto LABEL_28;
          v15 = v13 & 0xFFFFFFFFFFFFFFE0LL;
          v16 = ((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
          if ( (v13 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
          {
            v19 = v16 - ((((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
            v17 = 0;
            do
            {
              v20 = *(_OWORD *)&v2[v17 + 16];
              *(_OWORD *)&v11[v17] = *(_OWORD *)&v2[v17];
              *(_OWORD *)&v11[v17 + 16] = v20;
              v21 = *(_OWORD *)&v2[v17 + 48];
              *(_OWORD *)&v11[v17 + 32] = *(_OWORD *)&v2[v17 + 32];
              *(_OWORD *)&v11[v17 + 48] = v21;
              v22 = *(_OWORD *)&v2[v17 + 80];
              *(_OWORD *)&v11[v17 + 64] = *(_OWORD *)&v2[v17 + 64];
              *(_OWORD *)&v11[v17 + 80] = v22;
              v23 = *(_OWORD *)&v2[v17 + 112];
              *(_OWORD *)&v11[v17 + 96] = *(_OWORD *)&v2[v17 + 96];
              *(_OWORD *)&v11[v17 + 112] = v23;
              v17 += 128;
              v19 += 4;
            }
            while ( v19 );
            if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              goto LABEL_26;
          }
          else
          {
            v17 = 0;
            if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            {
LABEL_26:
              if ( v15 == v13 )
                goto LABEL_30;
              a2 = &v2[v15];
              v14 = &v11[v15];
LABEL_28:
              v27 = 0;
              do
              {
                v14[v27] = a2[v27];
                ++v27;
              }
              while ( v8 - a2 != v27 );
LABEL_30:
              v18 = v136;
              v28 = (*(_BYTE *)v136 & 1) == 0;
              v11[v10] = 0;
              if ( !v28 )
              {
                v29 = v6;
                **((_BYTE **)v18 + 2) = 0;
                *((_QWORD *)v18 + 1) = 0;
                goto LABEL_33;
              }
LABEL_31:
              v29 = v6;
              *(_WORD *)v18 = 0;
LABEL_33:
              v3 = v18;
              std::string::reserve(v18, 0);
              *((_QWORD *)v3 + 2) = v135;
              *(_OWORD *)v3 = v134;
              v9 = v8 + 3;
              v6 = v29;
              goto LABEL_34;
            }
          }
          v24 = v17 + 16;
          v25 = -v16;
          do
          {
            v26 = *(_OWORD *)&v2[v24];
            *(_OWORD *)&v11[v24 - 16] = *(_OWORD *)&v2[v24 - 16];
            *(_OWORD *)&v11[v24] = v26;
            v24 += 32;
            ++v25;
          }
          while ( v25 );
          goto LABEL_26;
        }
      }
    }
  }
LABEL_34:
  v137 = v6;
  v136 = v3;
  v30 = strchr(v9, 47);
  if ( v30 )
  {
    v31 = v30;
    v134 = 0;
    v135 = 0;
    v32 = v30 - v9;
    if ( (unsigned __int64)(v30 - v9) >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&v134);
LABEL_173:
      std::__basic_string_common<true>::__throw_length_error(&v134);
      goto LABEL_174;
    }
    if ( v32 > 0x16 )
    {
      v33 = (const char *)operator new((v32 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      v135 = v33;
      *(_QWORD *)&v134 = (v32 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *((_QWORD *)&v134 + 1) = v32;
      if ( v9 == v31 )
      {
LABEL_50:
        *v33 = 0;
        v3 = v136;
        v39 = (char *)v136 + 24;
        if ( (*((_BYTE *)v136 + 24) & 1) != 0 )
        {
          **((_BYTE **)v136 + 5) = 0;
          *((_QWORD *)v3 + 4) = 0;
        }
        else
        {
          *(_WORD *)v39 = 0;
        }
        std::string::reserve(v39, 0);
        *((_QWORD *)v39 + 2) = v135;
        *(_OWORD *)v39 = v134;
        if ( v31 == v137 )
        {
          std::string::assign((char *)v3 + 48, "/");
LABEL_123:
          RBX::Url::normalize(v3);
          return v3;
        }
        v40 = strchr(v31, 35);
        v41 = v40;
        if ( !v40 )
        {
LABEL_84:
          v58 = strchr(v31, 63);
          if ( !v58 )
          {
            v59 = (char *)v137;
            goto LABEL_108;
          }
          v59 = v58;
          v60 = (unsigned __int64)v137;
          if ( v58 >= v41 && v41 )
          {
            v59 = (char *)v137;
            goto LABEL_108;
          }
          v61 = v58 + 1;
          v134 = 0;
          v135 = 0;
          v62 = v137 - (v58 + 1);
          if ( v62 >= 0xFFFFFFFFFFFFFFF0LL )
          {
LABEL_176:
            std::__basic_string_common<true>::__throw_length_error(&v134);
LABEL_177:
            std::__basic_string_common<true>::__throw_length_error(&v134);
            v133 = v132;
            if ( (*((_BYTE *)v136 + 96) & 1) != 0 )
              operator delete(*((void **)v136 + 14));
            if ( (*((_BYTE *)v136 + 72) & 1) != 0 )
              operator delete(*((void **)v136 + 11));
            if ( (*((_BYTE *)v136 + 48) & 1) != 0 )
              operator delete(*((void **)v136 + 8));
            if ( (*((_BYTE *)v136 + 24) & 1) != 0 )
              operator delete(*((void **)v136 + 5));
            if ( (*(_BYTE *)v136 & 1) != 0 )
              operator delete(*((void **)v136 + 2));
            _Unwind_Resume(v133);
          }
          if ( v62 > 0x16 )
          {
            v68 = (v62 + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v69 = v137 - (v58 + 1);
            v63 = (const char *)operator new(v68);
            v135 = v63;
            *(_QWORD *)&v134 = v68 | 1;
            *((_QWORD *)&v134 + 1) = v60 - (_QWORD)(v59 + 1);
            v64 = v136;
            v60 = (unsigned __int64)v137;
            v62 = v69;
            if ( v61 == v137 )
            {
LABEL_104:
              *v63 = 0;
              v74 = (char *)v64 + 72;
              if ( (*((_BYTE *)v64 + 72) & 1) != 0 )
              {
                **((_BYTE **)v64 + 11) = 0;
                *((_QWORD *)v64 + 10) = 0;
              }
              else
              {
                *(_WORD *)v74 = 0;
              }
              std::string::reserve((char *)v64 + 72, 0);
              *((_QWORD *)v74 + 2) = v135;
              *(_OWORD *)v74 = v134;
LABEL_108:
              v134 = 0;
              v135 = 0;
              v75 = v59 - v31;
              if ( (unsigned __int64)(v59 - v31) < 0xFFFFFFFFFFFFFFF0LL )
              {
                if ( v75 > 0x16 )
                {
                  v76 = (const char *)operator new((v75 + 16) & 0xFFFFFFFFFFFFFFF0LL);
                  v135 = v76;
                  *(_QWORD *)&v134 = (v75 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
                  *((_QWORD *)&v134 + 1) = v59 - v31;
                  if ( v31 == v59 )
                    goto LABEL_119;
                }
                else
                {
                  LOBYTE(v134) = 2 * v75;
                  v76 = (char *)&v134 + 1;
                  if ( v31 == v59 )
                  {
LABEL_119:
                    *v76 = 0;
                    v3 = v136;
                    v80 = (char *)v136 + 48;
                    if ( (*((_BYTE *)v136 + 48) & 1) != 0 )
                    {
                      **((_BYTE **)v136 + 8) = 0;
                      *((_QWORD *)v3 + 7) = 0;
                    }
                    else
                    {
                      *(_WORD *)v80 = 0;
                    }
                    std::string::reserve(v80, 0);
                    *((_QWORD *)v80 + 2) = v135;
                    *(_OWORD *)v80 = v134;
                    goto LABEL_123;
                  }
                }
                if ( v75 < 0x20 || v76 < v59 && v31 < &v59[v76 - v31] )
                {
                  v77 = v76;
                  goto LABEL_115;
                }
                v82 = v75 & 0xFFFFFFFFFFFFFFE0LL;
                v83 = ((unsigned __int8)(((v75 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
                if ( (v75 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
                {
                  v99 = v83 - ((((v75 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                  v84 = 0;
                  do
                  {
                    v100 = *(_OWORD *)&v31[v84 + 16];
                    *(_OWORD *)&v76[v84] = *(_OWORD *)&v31[v84];
                    *(_OWORD *)&v76[v84 + 16] = v100;
                    v101 = *(_OWORD *)&v31[v84 + 48];
                    *(_OWORD *)&v76[v84 + 32] = *(_OWORD *)&v31[v84 + 32];
                    *(_OWORD *)&v76[v84 + 48] = v101;
                    v102 = *(_OWORD *)&v31[v84 + 80];
                    *(_OWORD *)&v76[v84 + 64] = *(_OWORD *)&v31[v84 + 64];
                    *(_OWORD *)&v76[v84 + 80] = v102;
                    v103 = *(_OWORD *)&v31[v84 + 112];
                    *(_OWORD *)&v76[v84 + 96] = *(_OWORD *)&v31[v84 + 96];
                    *(_OWORD *)&v76[v84 + 112] = v103;
                    v84 += 128;
                    v99 += 4;
                  }
                  while ( v99 );
                  if ( (((unsigned __int8)(((v75 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                    goto LABEL_146;
                }
                else
                {
                  v84 = 0;
                  if ( (((unsigned __int8)(((v75 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  {
LABEL_146:
                    if ( v82 == v75 )
                    {
LABEL_117:
                      v76 += v75;
                      goto LABEL_119;
                    }
                    v31 += v82;
                    v77 = &v76[v82];
LABEL_115:
                    v78 = v59 - v31;
                    v79 = 0;
                    do
                    {
                      v77[v79] = v31[v79];
                      ++v79;
                    }
                    while ( v78 != v79 );
                    goto LABEL_117;
                  }
                }
                v104 = v84 + 16;
                v105 = -v83;
                do
                {
                  v106 = *(_OWORD *)&v31[v104];
                  *(_OWORD *)&v76[v104 - 16] = *(_OWORD *)&v31[v104 - 16];
                  *(_OWORD *)&v76[v104] = v106;
                  v104 += 32;
                  ++v105;
                }
                while ( v105 );
                goto LABEL_146;
              }
              goto LABEL_173;
            }
          }
          else
          {
            LOBYTE(v134) = 2 * v62;
            v63 = (char *)&v134 + 1;
            v64 = v136;
            if ( v61 == v137 )
              goto LABEL_104;
          }
          v70 = v60 + ~(unsigned __int64)v59;
          if ( v70 < 0x20 || (unsigned __int64)v63 < v60 && v61 < &v63[~(unsigned __int64)v59 + v60] )
          {
            v71 = v63;
            goto LABEL_101;
          }
          v122 = v70 & 0xFFFFFFFFFFFFFFE0LL;
          v123 = ((unsigned __int8)(((v70 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
          if ( (v70 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
          {
            v125 = v123 - ((((v70 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
            v124 = 0;
            do
            {
              v126 = *(_OWORD *)&v59[v124 + 17];
              *(_OWORD *)&v63[v124] = *(_OWORD *)&v59[v124 + 1];
              *(_OWORD *)&v63[v124 + 16] = v126;
              v127 = *(_OWORD *)&v59[v124 + 49];
              *(_OWORD *)&v63[v124 + 32] = *(_OWORD *)&v59[v124 + 33];
              *(_OWORD *)&v63[v124 + 48] = v127;
              v128 = *(_OWORD *)&v59[v124 + 81];
              *(_OWORD *)&v63[v124 + 64] = *(_OWORD *)&v59[v124 + 65];
              *(_OWORD *)&v63[v124 + 80] = v128;
              v129 = *(_OWORD *)&v59[v124 + 113];
              *(_OWORD *)&v63[v124 + 96] = *(_OWORD *)&v59[v124 + 97];
              *(_OWORD *)&v63[v124 + 112] = v129;
              v124 += 128;
              v125 += 4;
            }
            while ( v125 );
            if ( (((unsigned __int8)(((v70 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              goto LABEL_170;
          }
          else
          {
            v124 = 0;
            if ( (((unsigned __int8)(((v70 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            {
LABEL_170:
              if ( v122 == v70 )
              {
LABEL_103:
                v63 += v62;
                goto LABEL_104;
              }
              v61 += v122;
              v71 = &v63[v122];
LABEL_101:
              v72 = v60 - (_QWORD)v61;
              v73 = 0;
              do
              {
                v71[v73] = v61[v73];
                ++v73;
              }
              while ( v72 != v73 );
              goto LABEL_103;
            }
          }
          v130 = -v123;
          do
          {
            v131 = *(_OWORD *)&v59[v124 + 17];
            *(_OWORD *)&v63[v124] = *(_OWORD *)&v59[v124 + 1];
            *(_OWORD *)&v63[v124 + 16] = v131;
            v124 += 32;
            ++v130;
          }
          while ( v130 );
          goto LABEL_170;
        }
        v42 = v40 + 1;
        v134 = 0;
        v135 = 0;
        v43 = (unsigned __int64)v137;
        v44 = v137 - (v40 + 1);
        if ( v44 >= 0xFFFFFFFFFFFFFFF0LL )
        {
LABEL_175:
          std::__basic_string_common<true>::__throw_length_error(&v134);
          goto LABEL_176;
        }
        if ( v44 > 0x16 )
        {
          v51 = (v44 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v138 = v137 - (v40 + 1);
          v45 = (const char *)operator new(v51);
          v135 = v45;
          *(_QWORD *)&v134 = v51 | 1;
          *((_QWORD *)&v134 + 1) = v138;
          v43 = (unsigned __int64)v137;
          v44 = v138;
          if ( v42 == v137 )
          {
LABEL_80:
            *v45 = 0;
            v56 = v136;
            v57 = (char *)v136 + 96;
            if ( (*((_BYTE *)v136 + 96) & 1) != 0 )
            {
              **((_BYTE **)v136 + 14) = 0;
              *((_QWORD *)v56 + 13) = 0;
            }
            else
            {
              *(_WORD *)v57 = 0;
            }
            std::string::reserve(v57, 0);
            *((_QWORD *)v57 + 2) = v135;
            *(_OWORD *)v57 = v134;
            v137 = v41;
            goto LABEL_84;
          }
        }
        else
        {
          LOBYTE(v134) = 2 * v44;
          v45 = (char *)&v134 + 1;
          if ( v42 == v137 )
            goto LABEL_80;
        }
        v52 = (unsigned __int64)&v2[v5 + ~(unsigned __int64)v41];
        if ( v52 < 0x20 || (unsigned __int64)v45 < v43 && v42 < &v45[v52] )
        {
          v53 = v45;
          goto LABEL_77;
        }
        v96 = v52 & 0xFFFFFFFFFFFFFFE0LL;
        v97 = ((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v52 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v115 = v97 - ((((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v98 = 0;
          do
          {
            v116 = *(_OWORD *)&v41[v98 + 17];
            *(_OWORD *)&v45[v98] = *(_OWORD *)&v41[v98 + 1];
            *(_OWORD *)&v45[v98 + 16] = v116;
            v117 = *(_OWORD *)&v41[v98 + 49];
            *(_OWORD *)&v45[v98 + 32] = *(_OWORD *)&v41[v98 + 33];
            *(_OWORD *)&v45[v98 + 48] = v117;
            v118 = *(_OWORD *)&v41[v98 + 81];
            *(_OWORD *)&v45[v98 + 64] = *(_OWORD *)&v41[v98 + 65];
            *(_OWORD *)&v45[v98 + 80] = v118;
            v119 = *(_OWORD *)&v41[v98 + 113];
            *(_OWORD *)&v45[v98 + 96] = *(_OWORD *)&v41[v98 + 97];
            *(_OWORD *)&v45[v98 + 112] = v119;
            v98 += 128;
            v115 += 4;
          }
          while ( v115 );
          if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_160;
        }
        else
        {
          v98 = 0;
          if ( (((unsigned __int8)(((v52 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_160:
            if ( v96 == v52 )
            {
LABEL_79:
              v45 += v44;
              goto LABEL_80;
            }
            v42 += v96;
            v53 = &v45[v96];
LABEL_77:
            v54 = &v2[v5 - (_QWORD)v42];
            v55 = 0;
            do
            {
              v55[(_QWORD)v53] = v55[(_QWORD)v42];
              ++v55;
            }
            while ( v54 != v55 );
            goto LABEL_79;
          }
        }
        v120 = -v97;
        do
        {
          v121 = *(_OWORD *)&v41[v98 + 17];
          *(_OWORD *)&v45[v98] = *(_OWORD *)&v41[v98 + 1];
          *(_OWORD *)&v45[v98 + 16] = v121;
          v98 += 32;
          ++v120;
        }
        while ( v120 );
        goto LABEL_160;
      }
    }
    else
    {
      LOBYTE(v134) = 2 * v32;
      v33 = (char *)&v134 + 1;
      if ( v9 == v31 )
        goto LABEL_50;
    }
    if ( v32 < 0x20 || v33 < v31 && v9 < &v31[v33 - v9] )
    {
      v34 = v33;
      goto LABEL_42;
    }
    v65 = v32 & 0xFFFFFFFFFFFFFFE0LL;
    v66 = ((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v32 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v88 = v66 - ((((v32 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v67 = 0;
      do
      {
        v89 = *(_OWORD *)&v9[v67 + 16];
        *(_OWORD *)&v33[v67] = *(_OWORD *)&v9[v67];
        *(_OWORD *)&v33[v67 + 16] = v89;
        v90 = *(_OWORD *)&v9[v67 + 48];
        *(_OWORD *)&v33[v67 + 32] = *(_OWORD *)&v9[v67 + 32];
        *(_OWORD *)&v33[v67 + 48] = v90;
        v91 = *(_OWORD *)&v9[v67 + 80];
        *(_OWORD *)&v33[v67 + 64] = *(_OWORD *)&v9[v67 + 64];
        *(_OWORD *)&v33[v67 + 80] = v91;
        v92 = *(_OWORD *)&v9[v67 + 112];
        *(_OWORD *)&v33[v67 + 96] = *(_OWORD *)&v9[v67 + 96];
        *(_OWORD *)&v33[v67 + 112] = v92;
        v67 += 128;
        v88 += 4;
      }
      while ( v88 );
      if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_136;
    }
    else
    {
      v67 = 0;
      if ( (((unsigned __int8)(((v32 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_136:
        if ( v32 == v65 )
        {
LABEL_44:
          v33 += v32;
          goto LABEL_50;
        }
        v9 += v65;
        v34 = &v33[v65];
LABEL_42:
        v35 = 0;
        do
        {
          v34[v35] = v9[v35];
          ++v35;
        }
        while ( v31 - v9 != v35 );
        goto LABEL_44;
      }
    }
    v93 = v67 + 16;
    v94 = -v66;
    do
    {
      v95 = *(_OWORD *)&v9[v93];
      *(_OWORD *)&v33[v93 - 16] = *(_OWORD *)&v9[v93 - 16];
      *(_OWORD *)&v33[v93] = v95;
      v93 += 32;
      ++v94;
    }
    while ( v94 );
    goto LABEL_136;
  }
  v134 = 0;
  v135 = 0;
  v36 = (unsigned __int64)v137;
  v37 = v137 - v9;
  if ( (unsigned __int64)(v137 - v9) >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_174:
    std::__basic_string_common<true>::__throw_length_error(&v134);
    goto LABEL_175;
  }
  if ( v37 <= 0x16 )
  {
    LOBYTE(v134) = 2 * v37;
    v38 = (char *)&v134 + 1;
    if ( v9 == v137 )
      goto LABEL_68;
LABEL_61:
    v46 = (unsigned __int64)&v2[v5 - (_QWORD)v9];
    if ( v46 < 0x20 || (unsigned __int64)v38 < v36 && v9 < &v38[v46] )
    {
      v47 = v38;
      goto LABEL_65;
    }
    v85 = v46 & 0xFFFFFFFFFFFFFFE0LL;
    v86 = ((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v46 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v107 = v86 - ((((v46 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v87 = 0;
      do
      {
        v108 = *(_OWORD *)&v9[v87 + 16];
        *(_OWORD *)&v38[v87] = *(_OWORD *)&v9[v87];
        *(_OWORD *)&v38[v87 + 16] = v108;
        v109 = *(_OWORD *)&v9[v87 + 48];
        *(_OWORD *)&v38[v87 + 32] = *(_OWORD *)&v9[v87 + 32];
        *(_OWORD *)&v38[v87 + 48] = v109;
        v110 = *(_OWORD *)&v9[v87 + 80];
        *(_OWORD *)&v38[v87 + 64] = *(_OWORD *)&v9[v87 + 64];
        *(_OWORD *)&v38[v87 + 80] = v110;
        v111 = *(_OWORD *)&v9[v87 + 112];
        *(_OWORD *)&v38[v87 + 96] = *(_OWORD *)&v9[v87 + 96];
        *(_OWORD *)&v38[v87 + 112] = v111;
        v87 += 128;
        v107 += 4;
      }
      while ( v107 );
      if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_153;
    }
    else
    {
      v87 = 0;
      if ( (((unsigned __int8)(((v46 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_153:
        if ( v85 == v46 )
        {
LABEL_67:
          v38 += v37;
          goto LABEL_68;
        }
        v9 += v85;
        v47 = &v38[v85];
LABEL_65:
        v48 = &v2[v5 - (_QWORD)v9];
        v49 = 0;
        do
        {
          v49[(_QWORD)v47] = v49[(_QWORD)v9];
          ++v49;
        }
        while ( v48 != v49 );
        goto LABEL_67;
      }
    }
    v112 = v87 + 16;
    v113 = -v86;
    do
    {
      v114 = *(_OWORD *)&v9[v112];
      *(_OWORD *)&v38[v112 - 16] = *(_OWORD *)&v9[v112 - 16];
      *(_OWORD *)&v38[v112] = v114;
      v112 += 32;
      ++v113;
    }
    while ( v113 );
    goto LABEL_153;
  }
  v38 = operator new((v37 + 16) & 0xFFFFFFFFFFFFFFF0LL);
  v135 = v38;
  *(_QWORD *)&v134 = (v37 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  *((_QWORD *)&v134 + 1) = v37;
  v36 = (unsigned __int64)v137;
  if ( v9 != v137 )
    goto LABEL_61;
LABEL_68:
  *v38 = 0;
  v3 = v136;
  v50 = (char *)v136 + 24;
  if ( (*((_BYTE *)v136 + 24) & 1) != 0 )
  {
    **((_BYTE **)v136 + 5) = 0;
    *((_QWORD *)v3 + 4) = 0;
  }
  else
  {
    *(_WORD *)v50 = 0;
  }
  std::string::reserve(v50, 0);
  *((_QWORD *)v50 + 2) = v135;
  *(_OWORD *)v50 = v134;
  std::string::assign((char *)v3 + 48, "/");
  RBX::Url::normalize(v3);
  return v3;
}


// Address: 0x27cc620 | Name: _ZN3RBX3Url9normalizeEv
void __fastcall RBX::Url::normalize(RBX::Url *this)
{
  unsigned __int64 v1; // rax
  RBX::Url *v2; // rbp
  RBX::Url *v3; // r14
  __int32_t v4; // ebx
  unsigned __int8 *v5; // r15
  unsigned __int64 v6; // rax
  RBX::Url *v7; // rbp
  RBX::Url *v8; // r14
  __int32_t v9; // ebx
  unsigned __int8 v10; // al
  unsigned __int64 v11; // rcx
  unsigned __int8 *v12; // r14
  char *v13; // r13
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  char *v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  char *v19; // r15
  char *v20; // rbp
  char *v21; // r12
  char *v22; // rbx
  __int64 v23; // rax
  char *v24; // rcx
  signed __int64 v26; // rdx
  bool v27; // cc
  signed __int64 v28; // r15

  v1 = *(unsigned __int8 *)this;
  if ( (v1 & 1) != 0 )
  {
    v2 = (RBX::Url *)*((_QWORD *)this + 2);
    v3 = (RBX::Url *)((char *)v2 + *((_QWORD *)this + 1));
    if ( v2 == v3 )
      goto LABEL_8;
  }
  else
  {
    v2 = (RBX::Url *)((char *)this + 1);
    v3 = (RBX::Url *)((char *)this + (v1 >> 1) + 1);
    if ( (RBX::Url *)((char *)this + 1) == v3 )
      goto LABEL_8;
  }
  do
  {
    v4 = *(char *)v2;
    if ( (unsigned int)(v4 + 128) <= 0x17F )
      v4 = (*__ctype_tolower_loc())[v4];
    *(_BYTE *)v2 = v4;
    v2 = (RBX::Url *)((char *)v2 + 1);
  }
  while ( v3 != v2 );
LABEL_8:
  v5 = (unsigned __int8 *)this + 24;
  v6 = *((unsigned __int8 *)this + 24);
  if ( (v6 & 1) != 0 )
  {
    v7 = (RBX::Url *)*((_QWORD *)this + 5);
    v8 = (RBX::Url *)((char *)v7 + *((_QWORD *)this + 4));
    if ( v7 == v8 )
      goto LABEL_15;
  }
  else
  {
    v7 = (RBX::Url *)((char *)this + 25);
    v8 = (RBX::Url *)&v5[(v6 >> 1) + 1];
    if ( (RBX::Url *)((char *)this + 25) == v8 )
      goto LABEL_15;
  }
  do
  {
    v9 = *(char *)v7;
    if ( (unsigned int)(v9 + 128) <= 0x17F )
      v9 = (*__ctype_tolower_loc())[v9];
    *(_BYTE *)v7 = v9;
    v7 = (RBX::Url *)((char *)v7 + 1);
  }
  while ( v8 != v7 );
LABEL_15:
  v10 = *((_BYTE *)this + 48);
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)this + 7);
  else
    v11 = (unsigned __int64)v10 >> 1;
  v12 = (unsigned __int8 *)this + 48;
  if ( v11 )
  {
    if ( (v10 & 1) != 0 )
    {
      if ( **((_BYTE **)this + 8) == 47 )
      {
LABEL_21:
        if ( (v10 & 1) == 0 )
        {
LABEL_22:
          v13 = (char *)this + 49;
          v14 = v10 >> 1;
          goto LABEL_35;
        }
LABEL_34:
        v14 = *((_QWORD *)this + 7);
        v13 = (char *)*((_QWORD *)this + 8);
LABEL_35:
        v19 = &v13[v14];
        v20 = &v13[v14 - 1];
        if ( *v20 != 47 )
          v20 = &v13[v14];
        if ( v20 != v13 )
        {
          v21 = 0;
          v22 = 0;
          v23 = 0;
          while ( 1 )
          {
            v24 = v20;
            while ( *--v20 != 47 )
              ;
            v26 = v24 - v20;
            if ( v24 - v20 == 1 )
              goto LABEL_51;
            if ( v26 == 3 )
            {
              if ( v20[1] != 46 || v20[2] != 46 )
                goto LABEL_49;
              ++v23;
LABEL_51:
              if ( !v22 )
                v22 = v24;
              v21 = v20;
              if ( v13 == v20 )
              {
LABEL_59:
                if ( v21 )
                {
                  memmove(v21, v22, v19 - v22);
                  v19 += v21 - v22;
                }
                break;
              }
            }
            else
            {
              if ( v26 == 2 && v20[1] == 46 )
                goto LABEL_51;
LABEL_49:
              if ( v23 )
              {
                --v23;
                goto LABEL_51;
              }
              if ( v21 )
              {
                memmove(v21, v22, v19 - v22);
                v19 += v21 - v22;
                v23 = 0;
                v22 = 0;
              }
              else
              {
                v23 = 0;
              }
              v21 = 0;
              if ( v13 == v20 )
                goto LABEL_59;
            }
          }
        }
        v27 = v19 <= v13;
        v28 = v19 - v13;
        if ( !v27 )
        {
          std::string::resize(v12, v28, 0);
          return;
        }
        goto LABEL_65;
      }
    }
    else if ( *((_BYTE *)this + 49) == 47 )
    {
      goto LABEL_21;
    }
    if ( (v10 & 1) != 0 )
      v16 = (char *)*((_QWORD *)this + 8);
    else
      v16 = (char *)this + 49;
    std::string::insert((char *)this + 48, v16, 47);
    v10 = *v12;
    if ( (*v12 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_34;
  }
  v15 = *(unsigned __int8 *)this;
  if ( (v15 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 1) )
      return;
  }
  else if ( !(v15 >> 1) )
  {
    return;
  }
  v17 = *v5;
  if ( (v17 & 1) != 0 )
    v18 = *((_QWORD *)this + 4);
  else
    v18 = v17 >> 1;
  if ( v18 )
LABEL_65:
    std::string::assign(v12, "/");
}


// Address: 0x27cc8f0 | Name: _ZN3RBX3Url14fromComponentsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_S9_
RBX::Url *__fastcall RBX::Url::fromComponents(RBX::Url *this, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  int v6; // r14d
  int v7; // r15d
  int v8; // r12d
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  int v22; // edx
  void *v23; // rcx
  size_t v24; // r8
  const void *v25; // r9

  v6 = (int)a6;
  v7 = a5;
  v8 = (int)a4;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 14) = 0;
  std::string::operator=((soap *)this, a2, a3, a4, a5, a6);
  std::string::operator=((soap *)((char *)this + 24), a3, v10, v11, v12, v13);
  std::string::operator=((soap *)((char *)this + 48), v8, v14, v15, v16, v17);
  std::string::operator=((soap *)((char *)this + 72), v7, v18, v19, v20, v21);
  std::string::operator=((soap *)((char *)this + 96), v6, v22, v23, v24, v25);
  RBX::Url::normalize(this);
  return this;
}


// Address: 0x27cc9f0 | Name: _ZNK3RBX3Url8asStringEv
RBX::Url *__fastcall RBX::Url::asString(RBX::Url *this, unsigned __int8 *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int8 *v15; // rsi
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int8 *v18; // rsi
  unsigned __int64 v19; // rdx
  unsigned __int8 *v20; // r15
  unsigned __int8 v21; // al
  char v22; // cl
  unsigned __int8 *v23; // r15
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rdx
  unsigned __int8 *v28; // r15
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  unsigned __int8 *v32; // r15
  unsigned __int64 v33; // rdx

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v4 = *a2;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)a2 + 1);
  else
    v5 = v4 >> 1;
  v6 = a2[24];
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)a2 + 4);
  else
    v7 = v6 >> 1;
  v8 = a2[48];
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)a2 + 7);
  else
    v9 = v8 >> 1;
  v10 = a2[72];
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)a2 + 10);
  else
    v11 = v10 >> 1;
  v12 = a2[96];
  if ( (v12 & 1) != 0 )
    v13 = *((_QWORD *)a2 + 13);
  else
    v13 = v12 >> 1;
  std::string::reserve(this, v13 + v11 + v9 + v7 + v5 + 6);
  v14 = *a2;
  if ( (v14 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      goto LABEL_24;
  }
  else if ( !(v14 >> 1) )
  {
    goto LABEL_24;
  }
  if ( (v14 & 1) != 0 )
  {
    v15 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v16 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v15 = a2 + 1;
    v16 = (unsigned __int8)v14 >> 1;
  }
  std::string::append(this, v15, v16);
  std::string::append(this, "://");
LABEL_24:
  v17 = a2[24];
  if ( (v17 & 1) != 0 )
  {
    v18 = (unsigned __int8 *)*((_QWORD *)a2 + 5);
    v19 = *((_QWORD *)a2 + 4);
  }
  else
  {
    v18 = a2 + 25;
    v19 = v17 >> 1;
  }
  std::string::append(this, v18, v19);
  v20 = a2 + 48;
  v21 = a2[48];
  v22 = v21 & 1;
  if ( (v21 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 7) )
    {
LABEL_29:
      if ( v22 )
      {
        if ( **((_BYTE **)a2 + 8) == 47 )
        {
LABEL_31:
          if ( v22 )
          {
LABEL_32:
            v23 = (unsigned __int8 *)*((_QWORD *)a2 + 8);
            v24 = *((_QWORD *)a2 + 7);
LABEL_40:
            std::string::append(this, v23, v24);
            goto LABEL_43;
          }
LABEL_39:
          v23 = a2 + 49;
          v24 = v21 >> 1;
          goto LABEL_40;
        }
      }
      else if ( a2[49] == 47 )
      {
        goto LABEL_31;
      }
      std::string::push_back(this, 47);
      v21 = *v20;
      if ( (*v20 & 1) != 0 )
        goto LABEL_32;
      goto LABEL_39;
    }
  }
  else if ( (unsigned __int64)v21 >> 1 )
  {
    goto LABEL_29;
  }
  v25 = a2[24];
  if ( (v25 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 4) )
      goto LABEL_43;
    goto LABEL_42;
  }
  if ( v25 >> 1 )
LABEL_42:
    std::string::push_back(this, 47);
LABEL_43:
  v26 = a2[72];
  if ( (v26 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 10) )
      goto LABEL_51;
  }
  else if ( !(v26 >> 1) )
  {
    goto LABEL_51;
  }
  std::string::push_back(this, 63);
  v27 = a2[72];
  if ( (v27 & 1) != 0 )
  {
    v28 = (unsigned __int8 *)*((_QWORD *)a2 + 11);
    v29 = *((_QWORD *)a2 + 10);
  }
  else
  {
    v28 = a2 + 73;
    v29 = v27 >> 1;
  }
  std::string::append(this, v28, v29);
LABEL_51:
  v30 = a2[96];
  if ( (v30 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 13) )
      return this;
  }
  else if ( !(v30 >> 1) )
  {
    return this;
  }
  std::string::push_back(this, 35);
  v31 = a2[96];
  if ( (v31 & 1) != 0 )
  {
    v32 = (unsigned __int8 *)*((_QWORD *)a2 + 14);
    v33 = *((_QWORD *)a2 + 13);
  }
  else
  {
    v32 = a2 + 97;
    v33 = v31 >> 1;
  }
  std::string::append(this, v32, v33);
  return this;
}


// Address: 0x27ccc60 | Name: _ZNK3RBX3Url7isValidEv
bool __fastcall RBX::Url::isValid(const RBX::Url *this)
{
  unsigned __int64 v1; // rbx
  char *v2; // rax
  __int64 v3; // r14
  char *v5; // rax
  __int64 v6; // rcx
  unsigned __int8 v7; // bl
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int8 *v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int8 *v12; // rax
  unsigned __int8 *v13; // rdx
  char v14; // bl
  unsigned __int64 v15; // rdx
  unsigned __int8 *v16; // rdx
  char v17; // bl
  unsigned __int64 v18; // rdx
  char v19; // dl

  v1 = *(unsigned __int8 *)this;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 1) )
      return 0;
  }
  else if ( !(v1 >> 1) )
  {
    return 0;
  }
  if ( (v1 & 1) != 0 )
    v2 = (char *)*((_QWORD *)this + 2);
  else
    v2 = (char *)this + 1;
  v3 = *v2;
  if ( ((*__ctype_b_loc())[v3] & 0x400) == 0 )
    return 0;
  if ( (v1 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)this + 2);
    v6 = *((_QWORD *)this + 1);
    if ( !v6 )
      return 0;
  }
  else
  {
    v5 = (char *)this + 1;
    v7 = (unsigned __int8)v1 >> 1;
    v6 = v7;
    if ( !v7 )
      return 0;
  }
  v8 = 0;
  while ( byte_617520[(unsigned __int8)v5[v8]] < 0 )
  {
    if ( v6 == ++v8 )
      goto LABEL_19;
  }
  if ( v6 != v8 )
    return 0;
LABEL_19:
  if ( !RBX::Url::hasValidHost(this) )
    return 0;
  v9 = *((unsigned __int8 *)this + 48);
  if ( (v9 & 1) == 0 )
  {
    v10 = (unsigned __int8 *)this + 49;
    v11 = v9 >> 1;
    if ( v11 )
      goto LABEL_24;
    return 0;
  }
  v10 = (unsigned __int8 *)*((_QWORD *)this + 8);
  v11 = *((_QWORD *)this + 7);
  if ( !v11 )
    return 0;
LABEL_24:
  v12 = &v10[v11];
  v13 = v10;
  while ( 1 )
  {
    v14 = byte_617520[*v13];
    if ( (v14 & 0x37) == 0 )
      break;
    if ( (v14 & 2) != 0 )
    {
      if ( v12 - v13 < 3 || ((unsigned __int8)byte_617520[v13[2]] & (unsigned __int8)byte_617520[v13[1]] & 8) == 0 )
        break;
      v13 += 2;
    }
    if ( ++v13 == v12 )
      goto LABEL_33;
  }
  if ( v13 != v12 )
    return 0;
LABEL_33:
  v15 = *((unsigned __int8 *)this + 72);
  if ( (v15 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 10) )
      goto LABEL_46;
  }
  else if ( !(v15 >> 1) )
  {
    goto LABEL_46;
  }
  v16 = v10;
  while ( 1 )
  {
    v17 = byte_617520[*v16];
    if ( (v17 & 0x57) == 0 )
      break;
    if ( (v17 & 2) != 0 )
    {
      if ( v12 - v16 < 3 || ((unsigned __int8)byte_617520[v16[2]] & (unsigned __int8)byte_617520[v16[1]] & 8) == 0 )
        break;
      v16 += 2;
    }
    if ( ++v16 == v12 )
      goto LABEL_46;
  }
  if ( v16 != v12 )
    return 0;
LABEL_46:
  v18 = *((unsigned __int8 *)this + 96);
  if ( (v18 & 1) == 0 )
  {
    if ( v18 >> 1 )
      goto LABEL_50;
    return 1;
  }
  if ( !*((_QWORD *)this + 13) )
    return 1;
LABEL_50:
  while ( 1 )
  {
    v19 = byte_617520[*v10];
    if ( (v19 & 0x57) == 0 )
      break;
    if ( (v19 & 2) != 0 )
    {
      if ( v12 - v10 < 3 || ((unsigned __int8)byte_617520[v10[2]] & (unsigned __int8)byte_617520[v10[1]] & 8) == 0 )
        return v10 == v12;
      v10 += 2;
    }
    if ( ++v10 == v12 )
    {
      v10 = v12;
      return v10 == v12;
    }
  }
  return v10 == v12;
}


// Address: 0x27cce70 | Name: _ZNK3RBX3Url14hasValidSchemeEv
bool __fastcall RBX::Url::hasValidScheme(const RBX::Url *this)
{
  unsigned __int64 v1; // r14
  char *v2; // rax
  __int64 v3; // r15
  __int64 v5; // rax
  unsigned __int8 *v6; // rbx
  unsigned __int8 v7; // r14
  unsigned __int8 *v8; // rcx

  v1 = *(unsigned __int8 *)this;
  if ( (v1 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 1) )
      return 0;
  }
  else if ( !(v1 >> 1) )
  {
    return 0;
  }
  if ( (v1 & 1) != 0 )
    v2 = (char *)*((_QWORD *)this + 2);
  else
    v2 = (char *)this + 1;
  v3 = *v2;
  if ( ((*__ctype_b_loc())[v3] & 0x400) == 0 )
    return 0;
  if ( (v1 & 1) == 0 )
  {
    v6 = (unsigned __int8 *)this + 1;
    v7 = (unsigned __int8)v1 >> 1;
    v5 = v7;
    if ( v7 )
      goto LABEL_14;
    return 0;
  }
  v5 = *((_QWORD *)this + 1);
  v6 = (unsigned __int8 *)*((_QWORD *)this + 2);
  if ( !v5 )
    return 0;
LABEL_14:
  v8 = &v6[v5];
  while ( byte_617520[*v6] < 0 )
  {
    ++v6;
    if ( !--v5 )
    {
      v6 = v8;
      return v6 == v8;
    }
  }
  return v6 == v8;
}


// Address: 0x27cd330 | Name: _ZNK3RBX3Url13hasHttpSchemeEv
bool __fastcall RBX::Url::hasHttpScheme(const RBX::Url *this)
{
  unsigned __int64 v1; // rax
  char v2; // cl
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rsi

  v1 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  v2 = *(_BYTE *)this & 1;
  v3 = *((_QWORD *)this + 1);
  v4 = v3;
  if ( !v2 )
    v4 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  if ( v4 == 4 )
  {
    if ( !(unsigned int)std::string::compare(this, 0, -1, "http", 4) )
      return 1;
    v3 = *((_QWORD *)this + 1);
    v2 = *(_BYTE *)this & 1;
    v1 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  }
  if ( v2 )
    v1 = v3;
  return v1 == 5 && (unsigned int)std::string::compare(this, 0, -1, "https", 5) == 0;
}


// Address: 0x27cd3d0 | Name: _ZNK3RBX3Url13isSubdomainOfEPKc
bool __fastcall RBX::Url::isSubdomainOf(const RBX::Url *this, const char *domain)
{
  char *v3; // r12
  boost::iterator_range<std::__wrap_iter<const char *> > v4; // rax
  const RBX::Url *i; // rbx
  std::__wrap_iter<const char *>::iterator_type v6; // r15
  unsigned __int64 v7; // r8
  char *v8; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rdx
  unsigned __int64 v11; // rax
  const char *v12; // rdx
  bool result; // al
  char v14; // bl
  char *v15; // rdx
  char *v16; // rsi
  unsigned __int64 v17; // rdi
  char *v18; // r15
  char *v19; // rdx
  __int64 v20; // rsi
  char *v21; // r12
  char *v22; // rdx
  char *v23; // rdi
  __int64 v24; // rsi
  unsigned __int8 v25; // cl
  std::locale Loc; // [rsp+8h] [rbp-30h] BYREF
  char *Search; // [rsp+10h] [rbp-28h] BYREF

  Search = (char *)domain;
  v3 = (char *)this + 24;
  std::locale::locale(&Loc);
  v4 = boost::algorithm::ifind_last<std::string const,char const*>(
         (const RBX::Url *)((char *)this + 24),
         (const char *const *)&Search,
         &Loc);
  i = (const RBX::Url *)v4.m_Begin.__i;
  v6 = v4.m_End.__i;
  std::locale::~locale(&Loc);
  v7 = *((unsigned __int8 *)this + 24);
  if ( (v7 & 1) != 0 )
  {
    v9 = *((_QWORD *)this + 4);
    v8 = (char *)*((_QWORD *)this + 5);
  }
  else
  {
    v8 = (char *)this + 25;
    v9 = v7 >> 1;
  }
  if ( i == (const RBX::Url *)&v8[v9] )
    return 0;
  if ( (v7 & 1) != 0 )
  {
    if ( i == *((const RBX::Url **)this + 5) )
      goto LABEL_10;
  }
  else if ( i == (const RBX::Url *)((char *)this + 25) )
  {
    goto LABEL_10;
  }
  if ( *((_BYTE *)i - 1) != 46 )
    return 0;
LABEL_10:
  if ( (v7 & 1) != 0 )
  {
    v11 = *((_QWORD *)this + 4);
    v10 = (char *)*((_QWORD *)this + 5);
  }
  else
  {
    v10 = (char *)this + 25;
    v11 = v7 >> 1;
  }
  v12 = &v10[v11];
  result = 1;
  if ( v6 != v12 )
  {
    v14 = *v6;
    v15 = (char *)v6;
    if ( *v6 == 46 )
    {
      v15 = (char *)(v6 + 1);
      if ( (v7 & 1) != 0 )
      {
        v17 = *((_QWORD *)this + 4);
        v16 = (char *)*((_QWORD *)this + 5);
      }
      else
      {
        v16 = (char *)this + 25;
        v17 = v7 >> 1;
      }
      if ( v15 == &v16[v17] )
        return result;
      v14 = *v15;
      if ( *v15 == 46 )
      {
        v18 = (char *)(v6 + 2);
        if ( (v7 & 1) != 0 )
        {
          v20 = *((_QWORD *)this + 4);
          v19 = (char *)*((_QWORD *)this + 5);
        }
        else
        {
          v19 = v3 + 1;
          v20 = (unsigned __int8)v7 >> 1;
        }
        if ( v18 == &v19[v20] )
          return result;
        v14 = *v18;
        v15 = v18;
      }
    }
    if ( v14 != 58 )
      return 0;
    v21 = v3 + 1;
    v22 = v15 + 1;
    while ( 1 )
    {
      v23 = v21;
      v24 = (unsigned __int8)v7 >> 1;
      if ( (v7 & 1) != 0 )
      {
        v24 = *((_QWORD *)this + 4);
        v23 = (char *)*((_QWORD *)this + 5);
      }
      if ( v22 == &v23[v24] )
        break;
      v25 = *v22++ - 48;
      if ( v25 >= 0xAu )
        return 0;
    }
  }
  return result;
}


// Address: 0x27cd560 | Name: _ZNK3RBX3Url10pathEqualsEPKc
bool __fastcall RBX::Url::pathEquals(const RBX::Url *this, const char *path)
{
  char v3; // al
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  const char *v7; // r15
  char *v8; // r14
  const char *v9; // r14
  size_t v10; // rbx
  size_t v11; // rcx
  bool v12; // dl
  bool v13; // al
  size_t v14; // rcx
  size_t v15; // rbx
  __int64 v16; // rsi

  v3 = 1;
  if ( path && *path )
    v3 = *path == 47 && path[1] == 0;
  v4 = *((unsigned __int8 *)this + 48);
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)this + 7);
  else
    v5 = v4 >> 1;
  if ( ((v5 > 1) & (unsigned __int8)~v3) == 0 )
    return (v5 < 2) & v3;
  v7 = path + 1;
  if ( *path != 47 )
    v7 = path;
  if ( (v4 & 1) != 0 )
    v8 = (char *)*((_QWORD *)this + 8);
  else
    v8 = (char *)this + 49;
  v9 = v8 + 1;
  v10 = strlen(v9);
  v11 = strlen(v7);
  v12 = v11 == 0;
  v13 = v10 == 0;
  if ( !v10 || !v11 )
    return v12 && v13;
  v14 = v11 - 1;
  v15 = v10 - 1;
  v16 = 0;
  while ( v9[v16] == v7[v16] )
  {
    v13 = v15 == v16;
    v12 = v14 == v16;
    if ( v14 != v16 && v15 != v16++ )
      continue;
    return v12 && v13;
  }
  return 0;
}


// Address: 0x27cd640 | Name: _ZNK3RBX3Url25pathEqualsCaseInsensitiveEPKc
bool __fastcall RBX::Url::pathEqualsCaseInsensitive(const RBX::Url *this, const char *path)
{
  char v2; // bp
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  bool v5; // bp
  char *v6; // rcx
  char *v7; // r15
  const char *v8; // r15
  size_t v9; // r13
  size_t v10; // r12
  bool v11; // al
  bool v12; // bp
  size_t v13; // r12
  size_t v14; // r13
  __int64 v15; // r14
  char v16; // bl
  __int64 v17; // rax
  char v18; // bp
  char v19; // bl
  __int64 v20; // rax
  std::locale v23; // [rsp+0h] [rbp-48h] BYREF
  char *s; // [rsp+8h] [rbp-40h]
  std::locale v25; // [rsp+10h] [rbp-38h] BYREF

  v2 = 1;
  if ( path && *path )
    v2 = *path == 47 && path[1] == 0;
  v3 = *((unsigned __int8 *)this + 48);
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)this + 7);
  else
    v4 = v3 >> 1;
  if ( ((v4 > 1) & (unsigned __int8)~v2) == 0 )
    return (v4 < 2) & v2;
  v6 = (char *)(path + 1);
  if ( *path != 47 )
    v6 = (char *)path;
  s = v6;
  if ( (v3 & 1) != 0 )
    v7 = (char *)*((_QWORD *)this + 8);
  else
    v7 = (char *)this + 49;
  v8 = v7 + 1;
  std::locale::locale(&v25);
  std::locale::locale(&v23, &v25);
  v9 = strlen(v8);
  v10 = strlen(s);
  v11 = v10 == 0;
  v12 = v9 == 0;
  if ( v9 && v10 )
  {
    v13 = v10 - 1;
    v14 = v9 - 1;
    v15 = 0;
    while ( 1 )
    {
      v16 = v8[v15];
      v17 = std::locale::use_facet(&v23, &std::ctype<char>::id);
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, (unsigned int)v16);
      v19 = s[v15];
      v20 = std::locale::use_facet(&v23, &std::ctype<char>::id);
      if ( v18 != (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 24LL))(v20, (unsigned int)v19) )
        break;
      v12 = v14 == v15;
      v11 = v13 == v15;
      if ( v13 != v15 && v14 != v15++ )
        continue;
      goto LABEL_22;
    }
    v5 = 0;
  }
  else
  {
LABEL_22:
    v5 = v11 && v12;
  }
  std::locale::~locale(&v23);
  std::locale::~locale(&v25);
  return v5;
}


// Address: 0x27cd7d0 | Name: _ZN3RBX3Url9urlEncodeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Url *__fastcall RBX::Url::urlEncode(RBX::Url *this, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  const char *v4; // rsi

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    v4 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = (const char *)(a2 + 1);
    v3 = v2 >> 1;
  }
  RBX::Url::urlEncode(this, v4, v3);
  return this;
}


// Address: 0x27cd800 | Name: _ZN3RBX3Url9urlEncodeEPKcm
RBX::Url *__fastcall RBX::Url::urlEncode(RBX::Url *this, const char *a2, __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // r15
  unsigned int v6; // edx

  v4 = a2;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::string::reserve(this, a3);
  if ( a3 > 0 )
  {
    v5 = &a2[a3];
    do
    {
      v6 = *(unsigned __int8 *)v4;
      if ( v6 < 0x30
        || (unsigned __int8)(v6 - 58) < 7u
        || (unsigned __int8)v6 > 0x7Au
        || (unsigned __int8)(v6 - 91) <= 5u )
      {
        RBX::append_format(this, "%%%02X", v6);
      }
      else
      {
        std::string::push_back(this, (unsigned int)(char)v6);
      }
      ++v4;
    }
    while ( v4 < v5 );
  }
  return this;
}


// Address: 0x27cd8c0 | Name: _ZN3RBX3Url28urlEncodeExcludeSpecialCharsEPKcm
RBX::Url *__fastcall RBX::Url::urlEncodeExcludeSpecialChars(RBX::Url *this, const char *a2, __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // r15
  __int64 v6; // r13
  char v7; // al

  v4 = a2;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::string::reserve(this, a3);
  if ( a3 > 0 )
  {
    v5 = &a2[a3];
    v6 = 0x4000000000000009LL;
    do
    {
      v7 = *v4;
      if ( (unsigned __int8)(*v4 - 39) < 8u
        || (unsigned __int8)(v7 - 33) <= 0x3Eu && _bittest64(&v6, (unsigned __int8)(v7 - 33))
        || (unsigned __int8)v7 >= 0x30u
        && (unsigned __int8)(v7 - 58) >= 7u
        && (unsigned __int8)v7 <= 0x7Au
        && (unsigned __int8)(v7 - 91) > 5u )
      {
        std::string::push_back(this, (unsigned int)v7);
      }
      else
      {
        RBX::append_format(this, "%%%02X", (unsigned __int8)v7);
      }
      ++v4;
    }
    while ( v4 < v5 );
  }
  return this;
}


// Address: 0x27cd9b0 | Name: _ZN3RBX3Url9urlEncodeENSt3__111__wrap_iterIPKcEES5_
RBX::Url *__fastcall RBX::Url::urlEncode(RBX::Url *a1, const char *a2, __int64 a3)
{
  RBX::Url::urlEncode(a1, a2, a3 - (_QWORD)a2);
  return a1;
}


// Address: 0x27cd9d0 | Name: _ZN3RBX3Url9urlDecodeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::Url::urlDecode(std::string *result, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rax
  size_t v3; // rax
  const char *v4; // rsi

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    v4 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = (const char *)(a2 + 1);
    v3 = v2 >> 1;
  }
  *(_OWORD *)result = 0;
  *((_QWORD *)result + 2) = 0;
  RBX::Url::urlDecode(v4, v3, result);
  return result;
}


// Address: 0x27cda30 | Name: _ZN3RBX3Url9urlDecodeEPKcm
RBX::Url *__fastcall RBX::Url::urlDecode(RBX::Url *this, const char *str, size_t strSize)
{
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  RBX::Url::urlDecode(str, strSize, this);
  return this;
}


// Address: 0x27cda80 | Name: _ZN3RBX3Url9urlDecodeEPKcmRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
bool __fastcall RBX::Url::urlDecode(const char *str, size_t strSize, std::string *result)
{
  const char *v5; // rbp
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  bool v8; // r15
  const char *v9; // r12
  char v10; // al
  const char *v11; // rbx
  int v12; // ecx
  int v13; // esi
  __int64 v14; // rsi
  char v15; // cl
  int v16; // ecx
  int v17; // edx
  char v18; // cl
  int v19; // ecx

  v5 = str;
  v6 = *(unsigned __int8 *)result;
  if ( (v6 & 1) != 0 )
    v7 = *((_QWORD *)result + 1);
  else
    v7 = v6 >> 1;
  std::string::reserve(result, strSize + v7);
  v8 = 1;
  if ( (__int64)strSize > 0 )
  {
    v9 = &str[strSize];
    while ( 1 )
    {
      v10 = *v5;
      if ( *v5 == 43 )
        break;
      if ( v10 != 37 )
      {
        v14 = (unsigned int)v10;
        goto LABEL_13;
      }
      v11 = v5 + 3;
      if ( v5 + 3 > v9 )
        return 0;
      v12 = v5[1];
      if ( (unsigned __int8)(v5[1] - 48) > 9u )
      {
        v15 = v12 | 0x20;
        v13 = -1;
        if ( (unsigned __int8)(v15 - 97) <= 5u )
          v13 = v15 - 87;
      }
      else
      {
        v13 = v12 - 48;
      }
      v16 = v5[2];
      if ( (unsigned __int8)(v5[2] - 48) > 9u )
      {
        v18 = v16 | 0x20;
        v17 = -1;
        if ( (unsigned __int8)(v18 - 97) <= 5u )
          v17 = v18 - 87;
      }
      else
      {
        v17 = v16 - 48;
      }
      v19 = v17 + 16 * v13;
      if ( v17 == -1 )
        v19 = -1;
      if ( v13 == -1 )
        v19 = -1;
      if ( v19 < 0 )
        return 0;
      std::string::push_back(result, (unsigned int)(char)v19);
LABEL_26:
      v5 = v11;
      if ( v11 >= v9 )
        return v8;
    }
    v14 = 32;
LABEL_13:
    std::string::push_back(result, v14);
    v11 = v5 + 1;
    goto LABEL_26;
  }
  return v8;
}


// Address: 0x27cdba0 | Name: _ZN3RBX3Url9urlDecodeENSt3__111__wrap_iterIPKcEES5_
std::string *__fastcall RBX::Url::urlDecode(std::string *result, char *str, __int64 a3)
{
  *(_OWORD *)result = 0;
  *((_QWORD *)result + 2) = 0;
  RBX::Url::urlDecode(str, a3 - (_QWORD)str, result);
  return result;
}


// Address: 0x27cdbf0 | Name: _ZN3RBX3Url16parseQueryParamsEv
void __fastcall RBX::Url::parseQueryParams(_QWORD *a1, RBX::Url *this)
{
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  RBX::Url::parseQueryString(a1, (RBX::Url *)((char *)this + 72));
}


// Address: 0x27cdc90 | Name: _ZN3RBX3Url16parseQueryStringERNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_EENS7_ISA_EEEERKS9_
void __fastcall RBX::Url::parseQueryString(RBX::Url::QueryParams *params, const std::string *query_)
{
  const char *v3; // rbp
  const char *v4; // rdi
  __int128 v5; // xmm1
  char v6; // r14
  const char *v7; // r15
  const char *v8; // r13
  const char *v9; // rax
  const char *v10; // rsi
  const char *v11; // rbx
  unsigned __int64 v13; // rax
  const char *v14; // r13
  __int128 v15; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  void *v18; // [rsp+30h] [rbp-38h]

  v3 = (char *)query_ + ((unsigned __int64)*(unsigned __int8 *)query_ >> 1) + 1;
  if ( (*(_BYTE *)query_ & 1) != 0 )
    v3 = (const char *)(*((_QWORD *)query_ + 2) + *((_QWORD *)query_ + 1));
  v4 = (char *)query_ + 1;
  if ( (*(_BYTE *)query_ & 1) != 0 )
    v4 = (const char *)*((_QWORD *)query_ + 2);
  if ( v4 < v3 )
  {
    v5 = 0;
    while ( v3 > v4 )
    {
      v6 = 1;
      if ( *v4 == 38 )
        goto LABEL_15;
      v7 = v4 + 1;
      while ( 1 )
      {
        v8 = v7;
        if ( v3 <= v7 )
          break;
        ++v7;
        if ( *v8 == 38 )
        {
          v7 = v8;
          if ( v4 >= v8 )
            goto LABEL_30;
          goto LABEL_16;
        }
      }
      v6 = 0;
      if ( v4 >= v7 )
        goto LABEL_30;
LABEL_16:
      v9 = v4 + 1;
      v10 = v4;
      v11 = v4 + 1;
      if ( *v4 != 61 )
      {
        while ( v9 < v8 )
        {
          v11 = v9 + 1;
          if ( *v9++ == 61 )
          {
            v10 = v11 - 1;
            goto LABEL_23;
          }
        }
        v10 = v9;
        v11 = v8;
      }
LABEL_23:
      v17 = v5;
      v18 = 0;
      RBX::Url::urlDecode(v4, v10 - v4, (std::string *)&v17);
      v15 = 0;
      ptr = 0;
      RBX::Url::urlDecode(v11, v7 - v11, (std::string *)&v15);
      v13 = *((_QWORD *)params + 1);
      if ( v13 >= *((_QWORD *)params + 2) )
      {
        std::vector<std::pair<std::string,std::string>>::__emplace_back_slow_path<std::string,std::string>(
          (std::vector<std::pair<std::string,std::string >> *)params,
          (std::string *)&v17,
          (std::string *)&v15);
        v5 = 0;
        if ( (v15 & 1) != 0 )
        {
          operator delete(ptr);
          v5 = 0;
        }
        if ( (v17 & 1) == 0 )
          goto LABEL_30;
      }
      else
      {
        *(_QWORD *)(v13 + 16) = v18;
        *(_OWORD *)v13 = v17;
        v5 = 0;
        v17 = 0;
        v18 = 0;
        *(_QWORD *)(v13 + 40) = ptr;
        *(_OWORD *)(v13 + 24) = v15;
        v15 = 0;
        ptr = 0;
        *((_QWORD *)params + 1) += 48LL;
        if ( (v17 & 1) == 0 )
          goto LABEL_30;
      }
      operator delete(v18);
      v5 = 0;
LABEL_30:
      v14 = v8 + 1;
      if ( !v6 )
        v14 = v3;
      v4 = v14;
      if ( v14 >= v3 )
        return;
    }
    v6 = 0;
LABEL_15:
    v8 = v4;
    goto LABEL_30;
  }
}


// Address: 0x27cdee0 | Name: _ZN3RBX3Url14findFirstValueERKNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_EENS7_ISA_EEEEPKc
const std::string *__fastcall RBX::Url::findFirstValue(const RBX::Url::QueryParams *params, const char *name)
{
  unsigned __int8 *v2; // r13
  unsigned __int8 *v3; // r12
  const std::string *v4; // r14
  size_t v5; // rax
  size_t v6; // r10
  unsigned __int64 v7; // r9
  unsigned __int8 *v8; // rdi
  unsigned __int64 v9; // r9
  unsigned __int8 *v10; // rbx
  bool v11; // dl
  __int64 v12; // rcx
  __int64 v13; // rbx

  v2 = *(unsigned __int8 **)params;
  v3 = (unsigned __int8 *)*((_QWORD *)params + 1);
  v4 = (const std::string *)&xmmword_2CE5480;
  if ( *(unsigned __int8 **)params != v3 )
  {
    v5 = strlen(name);
    v6 = v5 - 1;
    do
    {
      v7 = *v2;
      if ( (v7 & 1) != 0 )
      {
        v8 = (unsigned __int8 *)*((_QWORD *)v2 + 2);
        v9 = *((_QWORD *)v2 + 1);
      }
      else
      {
        v8 = v2 + 1;
        v9 = v7 >> 1;
      }
      v10 = v8;
      v11 = v5 == 0;
      if ( v9 && (v10 = v8, v11 = v5 == 0, v5) )
      {
        v12 = 0;
        while ( v8[v12] == name[v12] )
        {
          v13 = v12 + 1;
          v11 = v6 == v12;
          if ( v6 != v12 && v9 - 1 != v12++ )
            continue;
          v10 = &v8[v13];
          goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( v10 == &v8[v9] && v11 )
          return (const std::string *)(v2 + 24);
      }
      v2 += 48;
    }
    while ( v2 != v3 );
  }
  return v4;
}


// Address: 0x27cdfc0 | Name: _ZN3RBX3Url15ifindFirstValueERKNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_EENS7_ISA_EEEEPKc
const std::string *__fastcall RBX::Url::ifindFirstValue(const RBX::Url::QueryParams *params, const char *name)
{
  __int64 v2; // r13
  __int64 v3; // rbp
  const std::string *v4; // r14
  bool v5; // bl
  std::locale Loc; // [rsp+8h] [rbp-40h] BYREF
  char *Test; // [rsp+10h] [rbp-38h] BYREF

  Test = (char *)name;
  v2 = *(_QWORD *)params;
  v3 = *((_QWORD *)params + 1);
  v4 = (const std::string *)&xmmword_2CE5480;
  if ( *(_QWORD *)params != v3 )
  {
    while ( 1 )
    {
      std::locale::locale(&Loc);
      v5 = boost::algorithm::iequals<std::string,char const*>((const std::string *)v2, (const char *const *)&Test, &Loc);
      std::locale::~locale(&Loc);
      if ( v5 )
        break;
      v2 += 48;
      if ( v3 == v2 )
        return v4;
    }
    return (const std::string *)(v2 + 24);
  }
  return v4;
}


// Address: 0x27ce050 | Name: _ZN3RBX3Url7iExistsERKNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_EENS7_ISA_EEEEPKc
bool __fastcall RBX::Url::iExists(const RBX::Url::QueryParams *params, const char *name)
{
  const std::string *v2; // rbx
  const std::string *v3; // r12
  bool v4; // bp
  std::locale v6; // [rsp+0h] [rbp-38h] BYREF
  char *Test; // [rsp+8h] [rbp-30h] BYREF

  Test = (char *)name;
  v2 = *(const std::string **)params;
  v3 = (const std::string *)*((_QWORD *)params + 1);
  if ( *(const std::string **)params == v3 )
    return 0;
  while ( 1 )
  {
    std::locale::locale(&v6);
    v4 = boost::algorithm::iequals<std::string,char const*>(v2, (const char *const *)&Test, &v6);
    std::locale::~locale(&v6);
    if ( v4 )
      break;
    v2 = (const std::string *)((char *)v2 + 48);
    if ( v3 == v2 )
      return 0;
  }
  return 1;
}


// Address: 0x27ce0f0 | Name: _ZN3RBX14UrlQueryParamsC2ESt16initializer_listIA2_PKcE
void __fastcall RBX::UrlQueryParams::UrlQueryParams(
        RBX::UrlQueryParams *this,
        std::initializer_list<const char *[2]> params)
{
  const char *const *begin; // rbx
  const char *const *v3; // r15
  const char *v4; // r12
  const char *v5; // r13
  size_t v6; // rbp
  size_t v7; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( params.__size_ )
  {
    begin = (const char *const *)params.__begin_;
    v3 = params.__begin_[params.__size_];
    do
    {
      v4 = *begin;
      v5 = (const char *)*((_QWORD *)begin + 1);
      v6 = strlen(*begin);
      v7 = strlen(v5);
      RBX::UrlQueryParams::appendParam(
        this,
        (boost::string_view)__PAIR128__(v6, (unsigned __int64)v4),
        (boost::string_view)__PAIR128__(v7, (unsigned __int64)v5));
      begin += 2;
    }
    while ( begin != v3 );
  }
}


// Address: 0x27ce180 | Name: _ZN3RBX14UrlQueryParams11appendParamEPKcS2_
void __fastcall RBX::UrlQueryParams::appendParam(RBX::UrlQueryParams *this, const char *param, const char *value)
{
  size_t v4; // r12
  size_t v5; // rax

  v4 = strlen(param);
  v5 = strlen(value);
  RBX::UrlQueryParams::appendParam(
    this,
    (boost::string_view)__PAIR128__(v4, (unsigned __int64)param),
    (boost::string_view)__PAIR128__(v5, (unsigned __int64)value));
}


// Address: 0x27ce1c0 | Name: _ZN3RBX14UrlQueryParamsC2ESt16initializer_listIA2_N5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEE
void __fastcall RBX::UrlQueryParams::UrlQueryParams(
        RBX::UrlQueryParams *this,
        std::initializer_list<boost::basic_string_view<char,std::char_traits<char> > [2]> params)
{
  const boost::basic_string_view<char,std::char_traits<char> > *begin; // rbx
  const boost::basic_string_view<char,std::char_traits<char> > *v3; // r15

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( params.__size_ )
  {
    begin = (const boost::basic_string_view<char,std::char_traits<char> > *)params.__begin_;
    v3 = params.__begin_[params.__size_];
    do
    {
      RBX::UrlQueryParams::appendParam(this, *begin, begin[1]);
      begin += 2;
    }
    while ( begin != v3 );
  }
}


// Address: 0x27ce230 | Name: _ZN3RBX14UrlQueryParams11appendParamEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES6_
void __fastcall RBX::UrlQueryParams::appendParam(
        RBX::UrlQueryParams *this,
        boost::string_view param,
        boost::string_view value)
{
  size_t len; // r15
  const char *v4; // rbx
  _BYTE v5[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v7[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v8; // [rsp+28h] [rbp-20h]

  len = value.len_;
  v4 = value.ptr_;
  RBX::Url::urlEncodeExcludeSpecialChars((RBX::Url *)v7, param.ptr_, param.len_);
  RBX::Url::urlEncodeExcludeSpecialChars((RBX::Url *)v5, v4, len);
  RBX::UrlQueryParams::appendParamImpl(this, (const std::string *)v7, (const std::string *)v5);
  if ( (v5[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
}


// Address: 0x27ce2e0 | Name: _ZN3RBX14UrlQueryParamsC2ESt16initializer_listINSt3__14pairIN5boost17basic_string_viewIcNS2_11char_traitsIcEEEElEEE
void __fastcall RBX::UrlQueryParams::UrlQueryParams(
        RBX::UrlQueryParams *this,
        std::initializer_list<std::pair<boost::basic_string_view<char,std::char_traits<char> >,long> > params)
{
  const std::pair<boost::basic_string_view<char,std::char_traits<char> >,long> *begin; // rbx
  const std::pair<boost::basic_string_view<char,std::char_traits<char> >,long> *v3; // r15

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( params.__size_ )
  {
    begin = params.__begin_;
    v3 = &params.__begin_[params.__size_];
    do
    {
      RBX::UrlQueryParams::appendParam(this, begin->first, begin->second);
      ++begin;
    }
    while ( begin != v3 );
  }
}


// Address: 0x27ce350 | Name: _ZN3RBX14UrlQueryParams11appendParamEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEl
void __fastcall RBX::UrlQueryParams::appendParam(RBX::UrlQueryParams *this, boost::string_view param, int64_t value)
{
  char v4; // al
  unsigned __int64 v5; // rcx
  unsigned __int8 v6; // [rsp+0h] [rbp-28h] BYREF
  char v7[7]; // [rsp+1h] [rbp-27h] BYREF
  __int64 v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Url::urlEncodeExcludeSpecialChars((RBX::Url *)&v6, param.ptr_, param.len_);
  v4 = v6 & 1;
  if ( (v6 & 1) == 0 )
  {
    if ( !((unsigned __int64)v6 >> 1) )
      goto LABEL_13;
LABEL_5:
    v5 = *(unsigned __int8 *)this;
    if ( (v5 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 1) )
      {
LABEL_7:
        if ( v4 )
        {
LABEL_8:
          std::string::append(this, (const char *)ptr);
LABEL_12:
          RBX::append_format(this, "=%lld", value);
          v4 = v6 & 1;
          goto LABEL_13;
        }
LABEL_11:
        std::string::append(this, v7);
        goto LABEL_12;
      }
    }
    else if ( !(v5 >> 1) )
    {
      goto LABEL_7;
    }
    std::string::append(this, "&");
    if ( (v6 & 1) != 0 )
      goto LABEL_8;
    goto LABEL_11;
  }
  if ( v8 )
    goto LABEL_5;
LABEL_13:
  if ( v4 )
    operator delete(ptr);
}


// Address: 0x27ce420 | Name: _ZN3RBX14UrlQueryParamsC2ERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_NS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SA_EEEEEE
void __fastcall RBX::UrlQueryParams::UrlQueryParams(
        RBX::UrlQueryParams *this,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >_0 *params)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  unsigned __int64 next_low; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v5; // rdx
  unsigned __int64 v6; // r8
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v8; // r8

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( params->table_.size_ )
  {
    for ( i = params->table_.buckets_[params->table_.bucket_count_].next_; i; i = i->next_ )
    {
      next_low = LOBYTE(i[2].next_);
      if ( (next_low & 1) != 0 )
      {
        next = i[4].next_;
        v5 = i[3].next_;
      }
      else
      {
        next = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 17);
        v5 = (boost::unordered::detail::ptr_bucket::link_pointer)(next_low >> 1);
      }
      v6 = LOBYTE(i[5].next_);
      if ( (v6 & 1) != 0 )
      {
        v7 = i[7].next_;
        v8 = i[6].next_;
      }
      else
      {
        v7 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 41);
        v8 = (boost::unordered::detail::ptr_bucket::link_pointer)(v6 >> 1);
      }
      RBX::UrlQueryParams::appendParam(
        this,
        (boost::string_view)__PAIR128__((unsigned __int64)v5, (unsigned __int64)next),
        (boost::string_view)__PAIR128__((unsigned __int64)v8, (unsigned __int64)v7));
    }
  }
}


// Address: 0x27ce4d0 | Name: _ZN3RBX14UrlQueryParamsC2ERKNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_EENS7_ISA_EEEE
void __fastcall RBX::UrlQueryParams::UrlQueryParams(RBX::UrlQueryParams *this, const RBX::Url::QueryParams *params)
{
  unsigned __int8 *v2; // rax
  unsigned __int8 *v3; // r14
  unsigned __int64 v4; // rdx
  unsigned __int8 *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int8 *v8; // rbx
  unsigned __int8 *v9; // rcx
  unsigned __int64 v10; // r8

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v2 = *(unsigned __int8 **)params;
  v3 = (unsigned __int8 *)*((_QWORD *)params + 1);
  if ( *(unsigned __int8 **)params != v3 )
  {
    do
    {
      v4 = *v2;
      if ( (v4 & 1) != 0 )
      {
        v5 = (unsigned __int8 *)*((_QWORD *)v2 + 2);
        v6 = *((_QWORD *)v2 + 1);
      }
      else
      {
        v5 = v2 + 1;
        v6 = v4 >> 1;
      }
      v7 = v2[24];
      v8 = v2 + 25;
      if ( (v7 & 1) != 0 )
      {
        v9 = (unsigned __int8 *)*((_QWORD *)v2 + 5);
        v10 = *((_QWORD *)v2 + 4);
      }
      else
      {
        v10 = v7 >> 1;
        v9 = v2 + 25;
      }
      RBX::UrlQueryParams::appendParam(
        this,
        (boost::string_view)__PAIR128__(v6, (unsigned __int64)v5),
        (boost::string_view)__PAIR128__(v10, (unsigned __int64)v9));
      v2 = v8 + 23;
    }
    while ( v8 + 23 != v3 );
  }
}


// Address: 0x27ce590 | Name: _ZN3RBX14UrlQueryParams9setParamsESt16initializer_listIA2_PKcE
void __fastcall RBX::UrlQueryParams::setParams(
        RBX::UrlQueryParams *this,
        std::initializer_list<const char *[2]> params)
{
  const char *const *begin; // rbx
  const char *const *v3; // r14
  const char *v4; // r12
  const char *v5; // r13
  size_t v6; // rbp
  size_t v7; // rax

  if ( params.__size_ )
  {
    begin = (const char *const *)params.__begin_;
    v3 = params.__begin_[params.__size_];
    do
    {
      v4 = *begin;
      v5 = (const char *)*((_QWORD *)begin + 1);
      v6 = strlen(*begin);
      v7 = strlen(v5);
      RBX::UrlQueryParams::setParam(
        this,
        (boost::string_view)__PAIR128__(v6, (unsigned __int64)v4),
        (boost::string_view)__PAIR128__(v7, (unsigned __int64)v5));
      begin += 2;
    }
    while ( begin != v3 );
  }
}


// Address: 0x27ce600 | Name: _ZN3RBX14UrlQueryParams8setParamEPKcS2_
void __fastcall RBX::UrlQueryParams::setParam(RBX::UrlQueryParams *this, const char *param, const char *value)
{
  size_t v4; // r12
  size_t v5; // rax

  v4 = strlen(param);
  v5 = strlen(value);
  RBX::UrlQueryParams::setParam(
    this,
    (boost::string_view)__PAIR128__(v4, (unsigned __int64)param),
    (boost::string_view)__PAIR128__(v5, (unsigned __int64)value));
}


// Address: 0x27ce640 | Name: _ZN3RBX14UrlQueryParams9setParamsESt16initializer_listIA2_N5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEE
void __fastcall RBX::UrlQueryParams::setParams(
        RBX::UrlQueryParams *this,
        std::initializer_list<boost::basic_string_view<char,std::char_traits<char> > [2]> params)
{
  const boost::basic_string_view<char,std::char_traits<char> > *begin; // rbx
  const boost::basic_string_view<char,std::char_traits<char> > *v3; // r14

  if ( params.__size_ )
  {
    begin = (const boost::basic_string_view<char,std::char_traits<char> > *)params.__begin_;
    v3 = params.__begin_[params.__size_];
    do
    {
      RBX::UrlQueryParams::setParam(this, *begin, begin[1]);
      begin += 2;
    }
    while ( begin != v3 );
  }
}


// Address: 0x27ce690 | Name: _ZN3RBX14UrlQueryParams8setParamEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES6_
void __fastcall RBX::UrlQueryParams::setParam(
        RBX::UrlQueryParams *this,
        boost::string_view param1,
        boost::string_view value1)
{
  size_t len; // r14
  const char *v4; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r14
  char *v8; // r15
  int v9; // ebx
  int v10; // eax
  char *v11; // rdx
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rdi
  bool v15; // cc
  unsigned __int64 v16; // rax
  int v17; // ebx
  int v18; // r14d
  unsigned __int64 v19; // r8
  char v20; // cl
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rdx
  _BYTE *v23; // rsi
  _BYTE *v24; // rcx
  unsigned __int8 v25; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v26[7]; // [rsp+1h] [rbp-57h] BYREF
  unsigned __int64 v27; // [rsp+8h] [rbp-50h]
  void *ptr; // [rsp+10h] [rbp-48h]
  unsigned __int8 v29; // [rsp+18h] [rbp-40h] BYREF
  char v30; // [rsp+19h] [rbp-3Fh] BYREF
  unsigned __int64 v31; // [rsp+20h] [rbp-38h]
  void *v32; // [rsp+28h] [rbp-30h]

  len = value1.len_;
  v4 = value1.ptr_;
  RBX::Url::urlEncodeExcludeSpecialChars((RBX::Url *)&v29, param1.ptr_, param1.len_);
  RBX::Url::urlEncodeExcludeSpecialChars((RBX::Url *)&v25, v4, len);
  v6 = *(unsigned __int8 *)this;
  if ( (v6 & 1) != 0 )
  {
    LODWORD(v7) = *((_DWORD *)this + 2);
    if ( (v7 & 0x80000000) != 0LL )
      goto LABEL_24;
  }
  else
  {
    v7 = v6 >> 1;
    if ( (v7 & 0x80000000) != 0LL )
    {
LABEL_24:
      RBX::UrlQueryParams::appendParamImpl(this, (const std::string *)&v29, (const std::string *)&v25);
      goto LABEL_25;
    }
  }
  v8 = (char *)this + 1;
  v9 = v7;
  while ( 1 )
  {
    if ( v9 )
    {
      v10 = v9 - 1;
      v11 = (char *)this + 1;
      if ( (*(_BYTE *)this & 1) != 0 )
        v11 = (char *)*((_QWORD *)this + 2);
      if ( v11[v9 - 1] != 38 )
        goto LABEL_23;
    }
    v12 = (v29 & 1) != 0 ? v31 : (unsigned __int64)v29 >> 1;
    if ( v12 + v9 == (int)v7 )
      goto LABEL_50;
    if ( v12 + v9 < (int)v7 )
    {
      v14 = (char *)this + 1;
      if ( (*(_BYTE *)this & 1) != 0 )
        v14 = (char *)*((_QWORD *)this + 2);
      if ( v14[v12 + v9] == 61 )
      {
LABEL_50:
        v13 = &v30;
        if ( (v29 & 1) != 0 )
          v13 = (char *)v32;
        if ( !(unsigned int)std::string::compare(this, v9, v12, v13, v12) )
          break;
      }
    }
    LODWORD(v7) = v9 - 1;
    v10 = v9 - 2;
    --v9;
LABEL_23:
    v15 = v9 <= 0;
    v9 = v10;
    if ( v15 )
      goto LABEL_24;
  }
  if ( (v29 & 1) != 0 )
    LODWORD(v16) = v31;
  else
    v16 = (unsigned __int64)v29 >> 1;
  v17 = v16 + v9;
  v18 = v7 - v17;
  v19 = (unsigned __int64)v25 >> 1;
  v20 = v25 & 1;
  v21 = v27;
  v22 = v27;
  if ( (v25 & 1) == 0 )
    v22 = (unsigned __int64)v25 >> 1;
  if ( v22 )
  {
    if ( (*(_BYTE *)this & 1) != 0 )
      v8 = (char *)*((_QWORD *)this + 2);
    if ( v8[v17] == 61 )
    {
      ++v17;
      --v18;
    }
    else
    {
      if ( v20 )
        v23 = ptr;
      else
        v23 = v26;
      std::string::insert(&v25, v23, 61);
      v21 = v27;
      v20 = v25 & 1;
      v19 = (unsigned __int64)v25 >> 1;
    }
  }
  if ( v20 )
  {
    v24 = ptr;
    v19 = v21;
  }
  else
  {
    v24 = v26;
  }
  std::string::replace(this, v17, v18, v24, v19);
LABEL_25:
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  if ( (v29 & 1) != 0 )
    operator delete(v32);
}


// Address: 0x27ce8e0 | Name: _ZN3RBX14UrlQueryParams9setParamsERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_NS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SA_EEEEEE
void __fastcall RBX::UrlQueryParams::setParams(
        RBX::UrlQueryParams *this,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >_0 *params)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  unsigned __int64 next_low; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v5; // rdx
  unsigned __int64 v6; // r8
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v8; // r8

  if ( params->table_.size_ )
  {
    for ( i = params->table_.buckets_[params->table_.bucket_count_].next_; i; i = i->next_ )
    {
      next_low = LOBYTE(i[2].next_);
      if ( (next_low & 1) != 0 )
      {
        next = i[4].next_;
        v5 = i[3].next_;
      }
      else
      {
        next = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 17);
        v5 = (boost::unordered::detail::ptr_bucket::link_pointer)(next_low >> 1);
      }
      v6 = LOBYTE(i[5].next_);
      if ( (v6 & 1) != 0 )
      {
        v7 = i[7].next_;
        v8 = i[6].next_;
      }
      else
      {
        v7 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 41);
        v8 = (boost::unordered::detail::ptr_bucket::link_pointer)(v6 >> 1);
      }
      RBX::UrlQueryParams::setParam(
        this,
        (boost::string_view)__PAIR128__((unsigned __int64)v5, (unsigned __int64)next),
        (boost::string_view)__PAIR128__((unsigned __int64)v8, (unsigned __int64)v7));
    }
  }
}


// Address: 0x27ce960 | Name: _ZN3RBX14UrlQueryParams9setParamsERKNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_EENS7_ISA_EEEE
void __fastcall RBX::UrlQueryParams::setParams(RBX::UrlQueryParams *this, const RBX::Url::QueryParams *params)
{
  unsigned __int8 *v2; // rbx
  unsigned __int8 *v3; // r15
  unsigned __int64 v4; // rdx
  unsigned __int8 *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int8 *v8; // rcx
  unsigned __int64 v9; // r8

  v2 = *(unsigned __int8 **)params;
  v3 = (unsigned __int8 *)*((_QWORD *)params + 1);
  if ( *(unsigned __int8 **)params != v3 )
  {
    do
    {
      v4 = *v2;
      if ( (v4 & 1) != 0 )
      {
        v5 = (unsigned __int8 *)*((_QWORD *)v2 + 2);
        v6 = *((_QWORD *)v2 + 1);
      }
      else
      {
        v5 = v2 + 1;
        v6 = v4 >> 1;
      }
      v7 = v2[24];
      if ( (v7 & 1) != 0 )
      {
        v8 = (unsigned __int8 *)*((_QWORD *)v2 + 5);
        v9 = *((_QWORD *)v2 + 4);
      }
      else
      {
        v8 = v2 + 25;
        v9 = v7 >> 1;
      }
      RBX::UrlQueryParams::setParam(
        this,
        (boost::string_view)__PAIR128__(v6, (unsigned __int64)v5),
        (boost::string_view)__PAIR128__(v9, (unsigned __int64)v8));
      v2 += 48;
    }
    while ( v2 != v3 );
  }
}


// Address: 0x27ce9e0 | Name: _ZN3RBX14UrlQueryParams15appendParamImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::UrlQueryParams::appendParamImpl(
        RBX::UrlQueryParams *this,
        const std::string *param,
        const std::string *value)
{
  char v4; // al
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  char *v9; // r14

  v4 = *(_BYTE *)param & 1;
  if ( v4 )
  {
    if ( !*((_QWORD *)param + 1) )
      return;
  }
  else if ( !((unsigned __int64)*(unsigned __int8 *)param >> 1) )
  {
    return;
  }
  v5 = *(unsigned __int8 *)this;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 1) )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( v5 >> 1 )
  {
LABEL_9:
    std::string::append(this, "&");
    v4 = *(_BYTE *)param & 1;
  }
LABEL_10:
  if ( v4 )
    std::string::append(this, *((const char **)param + 2));
  else
    std::string::append(this, (const char *)param + 1);
  v6 = *(unsigned __int8 *)value;
  if ( (v6 & 1) != 0 )
  {
    if ( !*((_QWORD *)value + 1) )
      return;
  }
  else if ( !(v6 >> 1) )
  {
    return;
  }
  std::string::append(this, "=");
  v7 = *(unsigned __int8 *)value;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_QWORD *)value + 1);
    v9 = (char *)*((_QWORD *)value + 2);
  }
  else
  {
    v9 = (char *)value + 1;
    v8 = v7 >> 1;
  }
  std::string::append(this, v9, v8);
}


// Address: 0x27ceab0 | Name: _ZN3RBX14UrlQueryParams8setParamEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEl
void __fastcall RBX::UrlQueryParams::setParam(RBX::UrlQueryParams *this, boost::string_view param, int64_t value)
{
  size_t len; // r14
  _BYTE *v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int8 v6; // [rsp+8h] [rbp-30h] BYREF
  _BYTE value1[47]; // [rsp+9h] [rbp-2Fh] BYREF

  len = param.len_;
  RBX::format((RBX *)&v6, "%lld", value);
  if ( (v6 & 1) != 0 )
  {
    v4 = *(_BYTE **)&value1[15];
    v5 = *(_QWORD *)&value1[7];
  }
  else
  {
    v5 = (unsigned __int64)v6 >> 1;
    v4 = value1;
  }
  RBX::UrlQueryParams::setParam(
    this,
    (boost::string_view)__PAIR128__(len, (unsigned __int64)param.ptr_),
    (boost::string_view)__PAIR128__(v5, (unsigned __int64)v4));
  if ( (v6 & 1) != 0 )
    operator delete(*(void **)&value1[15]);
}


// Address: 0x27ceb40 | Name: _ZN3RBX14UrlQueryParams12appendParamsESt16initializer_listIA2_PKcE
void __fastcall RBX::UrlQueryParams::appendParams(
        RBX::UrlQueryParams *this,
        std::initializer_list<const char *[2]> params)
{
  const char *const *begin; // rbx
  const char *const *v3; // r14
  const char *v4; // r12
  const char *v5; // r13
  size_t v6; // rbp
  size_t v7; // rax

  if ( params.__size_ )
  {
    begin = (const char *const *)params.__begin_;
    v3 = params.__begin_[params.__size_];
    do
    {
      v4 = *begin;
      v5 = (const char *)*((_QWORD *)begin + 1);
      v6 = strlen(*begin);
      v7 = strlen(v5);
      RBX::UrlQueryParams::appendParam(
        this,
        (boost::string_view)__PAIR128__(v6, (unsigned __int64)v4),
        (boost::string_view)__PAIR128__(v7, (unsigned __int64)v5));
      begin += 2;
    }
    while ( begin != v3 );
  }
}


// Address: 0x27cebb0 | Name: _ZN3RBX14UrlQueryParams12appendParamsESt16initializer_listIA2_N5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEE
void __fastcall RBX::UrlQueryParams::appendParams(
        RBX::UrlQueryParams *this,
        std::initializer_list<boost::basic_string_view<char,std::char_traits<char> > [2]> params)
{
  const boost::basic_string_view<char,std::char_traits<char> > *begin; // rbx
  const boost::basic_string_view<char,std::char_traits<char> > *v3; // r14

  if ( params.__size_ )
  {
    begin = (const boost::basic_string_view<char,std::char_traits<char> > *)params.__begin_;
    v3 = params.__begin_[params.__size_];
    do
    {
      RBX::UrlQueryParams::appendParam(this, *begin, begin[1]);
      begin += 2;
    }
    while ( begin != v3 );
  }
}


// Address: 0x27cec00 | Name: _ZN3RBX14UrlQueryParams12appendParamsESt16initializer_listINSt3__14pairIN5boost17basic_string_viewIcNS2_11char_traitsIcEEEElEEE
void __fastcall RBX::UrlQueryParams::appendParams(
        RBX::UrlQueryParams *this,
        std::initializer_list<std::pair<boost::basic_string_view<char,std::char_traits<char> >,long> > params)
{
  const std::pair<boost::basic_string_view<char,std::char_traits<char> >,long> *begin; // rbx
  const std::pair<boost::basic_string_view<char,std::char_traits<char> >,long> *v3; // r15

  if ( params.__size_ )
  {
    begin = params.__begin_;
    v3 = &params.__begin_[params.__size_];
    do
    {
      RBX::UrlQueryParams::appendParam(this, begin->first, begin->second);
      ++begin;
    }
    while ( begin != v3 );
  }
}


// Address: 0x27cec50 | Name: _ZN3RBX14UrlQueryParams12appendParamsERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_NS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SA_EEEEEE
void __fastcall RBX::UrlQueryParams::appendParams(
        RBX::UrlQueryParams *this,
        const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > >_0 *params)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  unsigned __int64 next_low; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v5; // rdx
  unsigned __int64 v6; // r8
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v8; // r8

  if ( params->table_.size_ )
  {
    for ( i = params->table_.buckets_[params->table_.bucket_count_].next_; i; i = i->next_ )
    {
      next_low = LOBYTE(i[2].next_);
      if ( (next_low & 1) != 0 )
      {
        next = i[4].next_;
        v5 = i[3].next_;
      }
      else
      {
        next = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 17);
        v5 = (boost::unordered::detail::ptr_bucket::link_pointer)(next_low >> 1);
      }
      v6 = LOBYTE(i[5].next_);
      if ( (v6 & 1) != 0 )
      {
        v7 = i[7].next_;
        v8 = i[6].next_;
      }
      else
      {
        v7 = (boost::unordered::detail::ptr_bucket::link_pointer)((char *)i + 41);
        v8 = (boost::unordered::detail::ptr_bucket::link_pointer)(v6 >> 1);
      }
      RBX::UrlQueryParams::appendParam(
        this,
        (boost::string_view)__PAIR128__((unsigned __int64)v5, (unsigned __int64)next),
        (boost::string_view)__PAIR128__((unsigned __int64)v8, (unsigned __int64)v7));
    }
  }
}


// Address: 0x27cecd0 | Name: _ZN3RBX14UrlQueryParams12appendParamsERKNSt3__16vectorINS1_4pairINS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_EENS7_ISA_EEEE
void __fastcall RBX::UrlQueryParams::appendParams(RBX::UrlQueryParams *this, const RBX::Url::QueryParams *params)
{
  unsigned __int8 *v2; // rbx
  unsigned __int8 *v3; // r15
  unsigned __int64 v4; // rdx
  unsigned __int8 *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int8 *v8; // rcx
  unsigned __int64 v9; // r8

  v2 = *(unsigned __int8 **)params;
  v3 = (unsigned __int8 *)*((_QWORD *)params + 1);
  if ( *(unsigned __int8 **)params != v3 )
  {
    do
    {
      v4 = *v2;
      if ( (v4 & 1) != 0 )
      {
        v5 = (unsigned __int8 *)*((_QWORD *)v2 + 2);
        v6 = *((_QWORD *)v2 + 1);
      }
      else
      {
        v5 = v2 + 1;
        v6 = v4 >> 1;
      }
      v7 = v2[24];
      if ( (v7 & 1) != 0 )
      {
        v8 = (unsigned __int8 *)*((_QWORD *)v2 + 5);
        v9 = *((_QWORD *)v2 + 4);
      }
      else
      {
        v8 = v2 + 25;
        v9 = v7 >> 1;
      }
      RBX::UrlQueryParams::appendParam(
        this,
        (boost::string_view)__PAIR128__(v6, (unsigned __int64)v5),
        (boost::string_view)__PAIR128__(v9, (unsigned __int64)v8));
      v2 += 48;
    }
    while ( v2 != v3 );
  }
}


// Address: 0x27ced50 | Name: _ZN3RBX14UrlQueryParams11appendParamEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEi
void __fastcall RBX::UrlQueryParams::appendParam(RBX::UrlQueryParams *this, boost::string_view param, int32_t value)
{
  char v4; // al
  unsigned __int64 v5; // rcx
  unsigned __int8 v6; // [rsp+0h] [rbp-28h] BYREF
  char v7[7]; // [rsp+1h] [rbp-27h] BYREF
  __int64 v8; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Url::urlEncodeExcludeSpecialChars((RBX::Url *)&v6, param.ptr_, param.len_);
  v4 = v6 & 1;
  if ( (v6 & 1) == 0 )
  {
    if ( !((unsigned __int64)v6 >> 1) )
      goto LABEL_13;
LABEL_5:
    v5 = *(unsigned __int8 *)this;
    if ( (v5 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 1) )
      {
LABEL_7:
        if ( v4 )
        {
LABEL_8:
          std::string::append(this, (const char *)ptr);
LABEL_12:
          RBX::append_format(this, "=%d", value);
          v4 = v6 & 1;
          goto LABEL_13;
        }
LABEL_11:
        std::string::append(this, v7);
        goto LABEL_12;
      }
    }
    else if ( !(v5 >> 1) )
    {
      goto LABEL_7;
    }
    std::string::append(this, "&");
    if ( (v6 & 1) != 0 )
      goto LABEL_8;
    goto LABEL_11;
  }
  if ( v8 )
    goto LABEL_5;
LABEL_13:
  if ( v4 )
    operator delete(ptr);
}


// Address: 0x27cee20 | Name: _ZN3RBX14UrlQueryParams15appendParamImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::UrlQueryParams::appendParamImpl(
        RBX::UrlQueryParams *this,
        const std::string *param,
        int32_t value)
{
  char v4; // al
  unsigned __int64 v5; // rcx

  v4 = *(_BYTE *)param & 1;
  if ( v4 )
  {
    if ( !*((_QWORD *)param + 1) )
      return;
  }
  else if ( !((unsigned __int64)*(unsigned __int8 *)param >> 1) )
  {
    return;
  }
  v5 = *(unsigned __int8 *)this;
  if ( (v5 & 1) == 0 )
  {
    if ( !(v5 >> 1) )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( *((_QWORD *)this + 1) )
  {
LABEL_9:
    std::string::append(this, "&");
    v4 = *(_BYTE *)param & 1;
  }
LABEL_10:
  if ( v4 )
    std::string::append(this, *((const char **)param + 2));
  else
    std::string::append(this, (const char *)param + 1);
  RBX::append_format(this, "=%d", value);
}


// Address: 0x27ceeb0 | Name: _ZN3RBX14UrlQueryParams15appendParamImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEl
void __fastcall RBX::UrlQueryParams::appendParamImpl(
        RBX::UrlQueryParams *this,
        const std::string *param,
        int64_t value)
{
  char v4; // al
  unsigned __int64 v5; // rcx

  v4 = *(_BYTE *)param & 1;
  if ( v4 )
  {
    if ( !*((_QWORD *)param + 1) )
      return;
  }
  else if ( !((unsigned __int64)*(unsigned __int8 *)param >> 1) )
  {
    return;
  }
  v5 = *(unsigned __int8 *)this;
  if ( (v5 & 1) == 0 )
  {
    if ( !(v5 >> 1) )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( *((_QWORD *)this + 1) )
  {
LABEL_9:
    std::string::append(this, "&");
    v4 = *(_BYTE *)param & 1;
  }
LABEL_10:
  if ( v4 )
    std::string::append(this, *((const char **)param + 2));
  else
    std::string::append(this, (const char *)param + 1);
  RBX::append_format(this, "=%lld", value);
}


// Address: 0x27cef40 | Name: _ZN3RBX14UrlQueryParams11appendParamEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEEd
void __fastcall RBX::UrlQueryParams::appendParam(RBX::UrlQueryParams *this, boost::string_view param, double value)
{
  char v3; // al
  unsigned __int64 v4; // rcx
  unsigned __int8 v5; // [rsp+0h] [rbp-28h] BYREF
  char v6[7]; // [rsp+1h] [rbp-27h] BYREF
  __int64 v7; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]
  double v9; // [rsp+18h] [rbp-10h]

  v9 = value;
  RBX::Url::urlEncodeExcludeSpecialChars((RBX::Url *)&v5, param.ptr_, param.len_);
  v3 = v5 & 1;
  if ( (v5 & 1) == 0 )
  {
    if ( !((unsigned __int64)v5 >> 1) )
      goto LABEL_13;
LABEL_5:
    v4 = *(unsigned __int8 *)this;
    if ( (v4 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 1) )
      {
LABEL_7:
        if ( v3 )
        {
LABEL_8:
          std::string::append(this, (const char *)ptr);
LABEL_12:
          RBX::append_format(this, "=%f", v9);
          v3 = v5 & 1;
          goto LABEL_13;
        }
LABEL_11:
        std::string::append(this, v6);
        goto LABEL_12;
      }
    }
    else if ( !(v4 >> 1) )
    {
      goto LABEL_7;
    }
    std::string::append(this, "&");
    if ( (v5 & 1) != 0 )
      goto LABEL_8;
    goto LABEL_11;
  }
  if ( v7 )
    goto LABEL_5;
LABEL_13:
  if ( v3 )
    operator delete(ptr);
}


// Address: 0x27cf010 | Name: _ZN3RBX14UrlQueryParams15appendParamImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEd
void __fastcall RBX::UrlQueryParams::appendParamImpl(
        RBX::UrlQueryParams *this,
        const std::string *param,
        double a3,
        double value)
{
  char v4; // al
  unsigned __int64 v5; // rcx

  v4 = *(_BYTE *)param & 1;
  if ( v4 )
  {
    if ( !*((_QWORD *)param + 1) )
      return;
  }
  else if ( !((unsigned __int64)*(unsigned __int8 *)param >> 1) )
  {
    return;
  }
  v5 = *(unsigned __int8 *)this;
  if ( (v5 & 1) == 0 )
  {
    if ( !(v5 >> 1) )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( *((_QWORD *)this + 1) )
  {
LABEL_9:
    std::string::append(this, "&", a3, value);
    v4 = *(_BYTE *)param & 1;
  }
LABEL_10:
  if ( v4 )
    std::string::append(this, *((const char **)param + 2), a3, value);
  else
    std::string::append(this, (const char *)param + 1, a3, value);
  RBX::append_format(this, "=%f", a3);
}


// Address: 0x27cf0b0 | Name: _ZN3RBX14UrlQueryParams10equivalentERKS0_
bool __fastcall RBX::UrlQueryParams::equivalent(RBX::UrlQueryParams *this, const RBX::UrlQueryParams *rhs)
{
  const std::string *i; // rbx
  const std::string *v3; // rbp
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v4; // rax
  char *v5; // rbx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  const std::string *v9; // rbx
  std::string *j; // rbp
  std::pair<std::__tree_iterator<std::__value_type<std::string,std::string >,std::__tree_node<std::__value_type<std::string,std::string >,void *> *,long>,bool> v11; // rax
  char *v12; // rbx
  void *v13; // rcx
  size_t v14; // r8
  const void *v15; // r9
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer begin_node; // rbp
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__iter_pointer v17; // rbx
  unsigned __int8 left; // cl
  size_t v19; // rdx
  unsigned __int64 left_low; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v21; // rsi
  __int64 v22; // rcx
  unsigned __int8 v23; // cl
  size_t v24; // rdx
  unsigned __int64 v25; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v26; // rsi
  __int64 v27; // rcx
  std::__tree_node_base<void *> *v28; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v29; // rax
  __int64 v30; // rbp
  bool v31; // zf
  std::__tree_node_base<void *> *v32; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v33; // rcx
  __int64 v34; // rbx
  bool v35; // r14
  std::string *v36; // r15
  std::string *v37; // rbx
  std::string *v38; // rbp
  std::string *v39; // rdi
  __int64 v40; // r15
  __int64 v41; // rbx
  __int64 v42; // rbp
  void *v43; // rdi
  std::tuple<> __args; // [rsp+8h] [rbp-B0h] BYREF
  std::string *__k[2]; // [rsp+10h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+20h] [rbp-98h]
  __int128 params; // [rsp+30h] [rbp-88h] BYREF
  __int64 v49; // [rsp+40h] [rbp-78h]
  std::tuple<const std::string &> v50; // [rsp+50h] [rbp-68h] BYREF
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > v51; // [rsp+58h] [rbp-60h] BYREF
  std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > > v52; // [rsp+70h] [rbp-48h] BYREF

  params = 0;
  v49 = 0;
  *(_OWORD *)__k = 0;
  v47 = 0;
  *(_OWORD *)&v51.__pair1_.__value_.__left_ = 0;
  v51.__begin_node_ = &v51.__pair1_.__value_;
  *(_OWORD *)&v52.__pair1_.__value_.__left_ = 0;
  v52.__begin_node_ = &v52.__pair1_.__value_;
  RBX::Url::parseQueryString(&params, this);
  RBX::Url::parseQueryString(__k, rhs);
  v3 = (const std::string *)*((_QWORD *)&params + 1);
  for ( i = (const std::string *)params; i != v3; i = (const std::string *)(v5 + 24) )
  {
    v50.__base_.__value_ = i;
    v4 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
           &v51,
           i,
           &stru_617620,
           &v50,
           &__args);
    v5 = (char *)i + 24;
    std::string::operator=((soap *)&v4.first.__ptr_[7], (int)v5, *(int *)&v4.second, v6, v7, v8);
  }
  v9 = __k[0];
  for ( j = __k[1]; v9 != j; v9 = (const std::string *)(v12 + 24) )
  {
    v50.__base_.__value_ = v9;
    v11 = std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
            &v52,
            v9,
            &stru_617620,
            &v50,
            &__args);
    v12 = (char *)v9 + 24;
    std::string::operator=((soap *)&v11.first.__ptr_[7], (int)v12, *(int *)&v11.second, v13, v14, v15);
  }
  begin_node = v51.__begin_node_;
  v17 = v52.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v52.__begin_node_ == &v52.__pair1_ )
  {
    v33 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v52.__begin_node_;
    v29 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v51.__begin_node_;
    goto LABEL_59;
  }
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v51.__begin_node_ == &v51.__pair1_ )
  {
    v33 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v52.__begin_node_;
    v29 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v51.__begin_node_;
LABEL_59:
    v35 = ((unsigned __int64)&v51.__pair1_ ^ (unsigned __int64)v29
         | (unsigned __int64)&v52.__pair1_ ^ (unsigned __int64)v33) == 0;
    goto LABEL_60;
  }
  while ( 1 )
  {
    left = (unsigned __int8)begin_node[4].__left_;
    v19 = (unsigned __int64)left >> 1;
    if ( (left & 1) != 0 )
      v19 = (size_t)begin_node[5].__left_;
    left_low = LOBYTE(v17[4].__left_);
    if ( (left_low & 1) != 0 )
    {
      if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v19 != v17[5].__left_ )
        goto LABEL_56;
    }
    else if ( v19 != left_low >> 1 )
    {
      goto LABEL_56;
    }
    v21 = (left_low & 1) != 0
        ? v17[6].__left_
        : (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&v17[4].__left_ + 1);
    if ( (left & 1) == 0 )
      break;
    if ( v19 && memcmp(begin_node[6].__left_, v21, v19) )
      goto LABEL_56;
LABEL_24:
    v23 = (unsigned __int8)begin_node[7].__left_;
    v24 = (unsigned __int64)v23 >> 1;
    if ( (v23 & 1) != 0 )
      v24 = (size_t)begin_node[8].__left_;
    v25 = LOBYTE(v17[7].__left_);
    if ( (v25 & 1) != 0 )
    {
      if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v24 != v17[8].__left_ )
        goto LABEL_56;
    }
    else if ( v24 != v25 >> 1 )
    {
      goto LABEL_56;
    }
    if ( (v25 & 1) != 0 )
      v26 = v17[9].__left_;
    else
      v26 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)&v17[7].__left_ + 1);
    if ( (v23 & 1) != 0 )
    {
      if ( v24 && memcmp(begin_node[9].__left_, v26, v24) )
        goto LABEL_56;
    }
    else if ( v24 )
    {
      v27 = 0;
      while ( *((_BYTE *)&begin_node[7].__left_ + v27 + 1) == *((_BYTE *)&v26->__left_ + v27) )
      {
        if ( (unsigned __int64)LOBYTE(begin_node[7].__left_) >> 1 == ++v27 )
          goto LABEL_41;
      }
      goto LABEL_56;
    }
LABEL_41:
    v28 = begin_node[1].__left_;
    if ( v28 )
    {
      do
      {
        v29 = v28;
        v28 = v28->__left_;
      }
      while ( v28 );
    }
    else
    {
      v29 = begin_node[2].__left_;
      if ( v29->__left_ != begin_node )
      {
        v30 = (__int64)&begin_node[2];
        do
        {
          v29 = *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)(*(_QWORD *)v30 + 16LL);
          v31 = v29->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v30;
          v30 = *(_QWORD *)v30 + 16LL;
        }
        while ( !v31 );
      }
    }
    v32 = v17[1].__left_;
    if ( v32 )
    {
      do
      {
        v33 = v32;
        v32 = v32->__left_;
      }
      while ( v32 );
    }
    else
    {
      v33 = v17[2].__left_;
      if ( v33->__left_ != v17 )
      {
        v34 = (__int64)&v17[2];
        do
        {
          v33 = *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)(*(_QWORD *)v34 + 16LL);
          v31 = v33->__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v34;
          v34 = *(_QWORD *)v34 + 16LL;
        }
        while ( !v31 );
      }
    }
    if ( v33 != (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&v52.__pair1_ )
    {
      begin_node = v29;
      v17 = v33;
      if ( v29 != (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&v51.__pair1_ )
        continue;
    }
    goto LABEL_59;
  }
  if ( !v19 )
    goto LABEL_24;
  v22 = 0;
  while ( *((_BYTE *)&begin_node[4].__left_ + v22 + 1) == *((_BYTE *)&v21->__left_ + v22) )
  {
    if ( (unsigned __int64)LOBYTE(begin_node[4].__left_) >> 1 == ++v22 )
      goto LABEL_24;
  }
LABEL_56:
  v35 = 0;
LABEL_60:
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v52,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v52.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<std::string,std::string>,std::__map_value_compare<std::string,std::__value_type<std::string,std::string>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::string>>>::destroy(
    &v51,
    (std::__tree<std::__value_type<std::string,std::string >,std::__map_value_compare<std::string,std::__value_type<std::string,std::string >,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,std::string > > >::__node_pointer)v51.__pair1_.__value_.__left_);
  v36 = __k[0];
  if ( __k[0] )
  {
    v37 = __k[1];
    if ( __k[1] == __k[0] )
    {
      v39 = __k[0];
    }
    else
    {
      do
      {
        if ( (*((_BYTE *)v37 - 24) & 1) != 0 )
          operator delete(*((void **)v37 - 1));
        v38 = (std::string *)((char *)v37 - 48);
        if ( (*((_BYTE *)v37 - 48) & 1) != 0 )
          operator delete(*((void **)v37 - 4));
        v37 = (std::string *)((char *)v37 - 48);
      }
      while ( v36 != v38 );
      v39 = __k[0];
    }
    __k[1] = v36;
    operator delete(v39);
  }
  v40 = params;
  if ( (_QWORD)params )
  {
    v41 = *((_QWORD *)&params + 1);
    if ( *((_QWORD *)&params + 1) == (_QWORD)params )
    {
      v43 = (void *)params;
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v41 - 24) & 1) != 0 )
          operator delete(*(void **)(v41 - 8));
        v42 = v41 - 48;
        if ( (*(_BYTE *)(v41 - 48) & 1) != 0 )
          operator delete(*(void **)(v41 - 32));
        v41 -= 48;
      }
      while ( v40 != v42 );
      v43 = (void *)params;
    }
    *((_QWORD *)&params + 1) = v40;
    operator delete(v43);
  }
  return v35;
}


