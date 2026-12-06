// Address: 0x271ff50 | Name: curl_formadd
CURLFORMcode curl_formadd(curl_httppost **httppost, curl_httppost **last_post, ...)
{
  const char **v2; // rax
  const char **v3; // r14
  int v4; // ebx
  const char *v5; // r13
  int *v6; // r12
  CURLFORMcode v7; // ebp
  const char **v8; // r15
  int v9; // eax
  char v10; // al
  int v11; // ecx
  int *v12; // rcx
  __int64 v13; // kr00_8
  const char *v14; // rdi
  const char **v15; // rax
  const char *v16; // rcx
  const char **v17; // rax
  const char *v18; // rax
  const char *v19; // rcx
  const char **v20; // rax
  const char *v21; // rax
  const char *v22; // rdi
  const char **v23; // rax
  __int64 *v24; // rax
  const char *v25; // rdi
  const char **v26; // rax
  const char **v27; // rax
  const char *v28; // rax
  const char *v29; // rdi
  const char **v30; // rax
  const char *v31; // rax
  const char **v32; // rax
  const char **v33; // rax
  __int64 v34; // kr08_8
  char *v35; // rax
  const char **v36; // rax
  __int64 v37; // kr10_8
  __int64 v38; // kr18_8
  const char **v39; // rax
  __int64 v40; // kr20_8
  __int64 v41; // kr28_8
  int v42; // eax
  __int64 v43; // kr30_8
  char *v44; // rax
  char *v45; // rax
  char *v46; // rax
  const char **v47; // rax
  __int64 v48; // kr38_8
  char *v49; // rax
  char *v50; // rax
  __int64 v51; // kr40_8
  __int64 v52; // kr48_8
  char *v53; // rax
  __int64 v54; // kr50_8
  __int64 v55; // kr58_8
  __int64 v56; // kr60_8
  __int64 v57; // kr68_8
  const char **v58; // rbx
  const char **v59; // rbx
  const char **v61; // rbx
  char *v62; // r13
  const char *v63; // r12
  const char *v64; // rax
  const char *v65; // rax
  char *v66; // rax
  unsigned __int64 v67; // rax
  unsigned __int64 i; // rcx
  const char *v69; // rcx
  size_t v70; // r15
  char *v71; // rax
  const char *v72; // rbp
  const char *v73; // r13
  size_t v74; // r15
  char *v75; // rax
  const char *v76; // rbp
  size_t v77; // r15
  const char *v78; // rbp
  char *v79; // rax
  char *v80; // rcx
  size_t v81; // rax
  __int64 v82; // rax
  curl_httppost **v83; // rcx
  curl_httppost *v84; // rax
  const char *v85; // rax
  void *v86; // rcx
  va_list va; // [rsp+0h] [rbp-168h] BYREF
  void *ptr; // [rsp+20h] [rbp-148h]
  const char *v89; // [rsp+28h] [rbp-140h]
  const char *v90; // [rsp+30h] [rbp-138h]
  char *v91; // [rsp+38h] [rbp-130h]
  const char *v92; // [rsp+40h] [rbp-128h]
  const char *v93; // [rsp+48h] [rbp-120h]
  const char *v94; // [rsp+50h] [rbp-118h]
  const char *v95; // [rsp+58h] [rbp-110h]
  curl_httppost **v96; // [rsp+60h] [rbp-108h]
  __int128 v97; // [rsp+70h] [rbp-F8h]

  va_start(va, last_post);
  v2 = (const char **)Curl_ccalloc(1u, 0x80u);
  if ( !v2 )
    return CURL_FORMADD_MEMORY;
  v3 = v2;
  v96 = httppost;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = CURL_FORMADD_OK;
  v8 = v2;
LABEL_5:
  v9 = v4;
  while ( 1 )
  {
    if ( v7 )
    {
      v58 = v3;
      do
      {
        if ( *((_BYTE *)v58 + 8) )
        {
          Curl_cfree((void *)*v58);
          *v58 = 0;
          *((_BYTE *)v58 + 8) = 0;
        }
        if ( *((_BYTE *)v58 + 32) )
        {
          Curl_cfree((void *)v58[3]);
          v58[3] = 0;
          *((_BYTE *)v58 + 32) = 0;
        }
        if ( *((_BYTE *)v58 + 56) )
        {
          Curl_cfree((void *)v58[6]);
          v58[6] = 0;
          *((_BYTE *)v58 + 56) = 0;
        }
        if ( *((_BYTE *)v58 + 96) )
        {
          Curl_cfree((void *)v58[11]);
          v58[11] = 0;
          *((_BYTE *)v58 + 96) = 0;
        }
        v58 = (const char **)v58[15];
      }
      while ( v58 );
      goto LABEL_147;
    }
    v4 = v9;
    v10 = v9 & 1;
    if ( !v10 || !v6 )
      break;
    v11 = *v6;
    v5 = (const char *)*((_QWORD *)v6 + 1);
    v6 += 4;
    v9 = 0;
    v7 = CURL_FORMADD_OK;
    if ( v11 != 17 )
    {
      v10 = 1;
LABEL_15:
      v7 = CURL_FORMADD_UNKNOWN_OPTION;
      switch ( v11 )
      {
        case 1:
          goto LABEL_20;
        case 2:
          *((_BYTE *)v8 + 64) |= 4u;
LABEL_20:
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( !*v8 )
          {
            v16 = v5;
            if ( (v10 & 1) == 0 )
            {
              if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
              {
                v38 = va_arg(va, _QWORD);
                v17 = (const char **)&v38;
              }
              else
              {
                v17 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
                va[0].gp_offset += 8;
              }
              v16 = *v17;
            }
            v7 = CURL_FORMADD_NULL;
            if ( v16 )
            {
              *v8 = v16;
              v7 = CURL_FORMADD_OK;
            }
          }
          goto LABEL_5;
        case 3:
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( !v8[2] )
          {
            if ( (v10 & 1) != 0 )
            {
              v18 = v5;
            }
            else
            {
              if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
              {
                v56 = va_arg(va, _QWORD);
                v39 = (const char **)&v56;
              }
              else
              {
                v39 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
                va[0].gp_offset += 8;
              }
              v18 = *v39;
            }
            v8[2] = v18;
            v7 = CURL_FORMADD_OK;
          }
          goto LABEL_5;
        case 4:
          goto LABEL_28;
        case 5:
          *((_BYTE *)v8 + 64) |= 8u;
LABEL_28:
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( !v8[3] )
          {
            v19 = v5;
            if ( (v10 & 1) == 0 )
            {
              if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
              {
                v40 = va_arg(va, _QWORD);
                v20 = (const char **)&v40;
              }
              else
              {
                v20 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
                va[0].gp_offset += 8;
              }
              v19 = *v20;
            }
            v7 = CURL_FORMADD_NULL;
            if ( v19 )
              goto LABEL_129;
          }
          goto LABEL_5;
        case 6:
          if ( (v10 & 1) != 0 )
            goto LABEL_33;
          goto LABEL_61;
        case 7:
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( ((_BYTE)v8[8] & 0xA) != 0 )
            goto LABEL_5;
          v22 = v5;
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v52 = va_arg(va, _QWORD);
              v23 = (const char **)&v52;
            }
            else
            {
              v23 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v22 = *v23;
          }
          v7 = CURL_FORMADD_NULL;
          if ( !v22 )
            goto LABEL_5;
          v53 = Curl_cstrdup(v22);
          v8[3] = v53;
          v7 = CURL_FORMADD_MEMORY;
          if ( !v53 )
            goto LABEL_5;
          *((_BYTE *)v8 + 64) |= 2u;
          goto LABEL_120;
        case 8:
          v7 = CURL_FORMADD_ILLEGAL_ARRAY;
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v41 = va_arg(va, _QWORD);
              v24 = &v41;
            }
            else
            {
              v24 = (__int64 *)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v6 = (int *)*v24;
            v42 = 0;
            if ( v6 )
              LOBYTE(v4) = 1;
            LOBYTE(v42) = v6 == 0;
            v7 = 3 * v42;
          }
          goto LABEL_5;
        case 10:
          v25 = v5;
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v43 = va_arg(va, _QWORD);
              v26 = (const char **)&v43;
            }
            else
            {
              v26 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v25 = *v26;
          }
          if ( !v8[3] )
          {
            v7 = CURL_FORMADD_NULL;
            if ( v25 )
            {
              v46 = Curl_cstrdup(v25);
              v8[3] = v46;
              v7 = CURL_FORMADD_MEMORY;
              if ( v46 )
              {
                *((_BYTE *)v8 + 64) |= 1u;
LABEL_120:
                *((_BYTE *)v8 + 32) = 1;
                v7 = CURL_FORMADD_OK;
              }
            }
            goto LABEL_5;
          }
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( ((_BYTE)v8[8] & 1) == 0 )
            goto LABEL_5;
          v7 = CURL_FORMADD_NULL;
          if ( !v25 )
            goto LABEL_5;
          v44 = Curl_cstrdup(v25);
          v7 = CURL_FORMADD_MEMORY;
          if ( !v44 )
            goto LABEL_5;
          ptr = v44;
          v45 = (char *)Curl_ccalloc(1u, 0x80u);
          if ( !v45 )
            goto LABEL_136;
          *((_QWORD *)v45 + 3) = ptr;
          *((_QWORD *)v45 + 8) = 1;
          *((_QWORD *)v45 + 15) = v8[15];
          v8[15] = v45;
          v45[32] = 1;
          goto LABEL_107;
        case 11:
        case 16:
          v14 = v5;
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v34 = va_arg(va, _QWORD);
              v15 = (const char **)&v34;
            }
            else
            {
              v15 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v14 = *v15;
          }
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( !v8[11] )
          {
            v35 = Curl_cstrdup(v14);
            v8[11] = v35;
            v7 = CURL_FORMADD_MEMORY;
            if ( v35 )
            {
              *((_BYTE *)v8 + 96) = 1;
              v7 = CURL_FORMADD_OK;
            }
          }
          goto LABEL_5;
        case 12:
          *((_BYTE *)v8 + 64) |= 0x30u;
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( v8[9] )
            goto LABEL_5;
          v19 = v5;
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v54 = va_arg(va, _QWORD);
              v27 = (const char **)&v54;
            }
            else
            {
              v27 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v19 = *v27;
          }
          v7 = CURL_FORMADD_NULL;
          if ( !v19 )
            goto LABEL_5;
          v8[9] = v19;
          goto LABEL_129;
        case 13:
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( !v8[10] )
          {
            if ( (v10 & 1) != 0 )
            {
              v28 = v5;
            }
            else
            {
              if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
              {
                v57 = va_arg(va, _QWORD);
                v47 = (const char **)&v57;
              }
              else
              {
                v47 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
                va[0].gp_offset += 8;
              }
              v28 = *v47;
            }
            v8[10] = v28;
            v7 = CURL_FORMADD_OK;
          }
          goto LABEL_5;
        case 14:
          v29 = v5;
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v48 = va_arg(va, _QWORD);
              v30 = (const char **)&v48;
            }
            else
            {
              v30 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v29 = *v30;
          }
          if ( v8[6] )
          {
            v7 = CURL_FORMADD_OPTION_TWICE;
            if ( ((_BYTE)v8[8] & 1) != 0 )
            {
              v7 = CURL_FORMADD_NULL;
              if ( v29 )
              {
                v49 = Curl_cstrdup(v29);
                v7 = CURL_FORMADD_MEMORY;
                if ( v49 )
                {
                  ptr = v49;
                  v45 = (char *)Curl_ccalloc(1u, 0x80u);
                  if ( v45 )
                  {
                    *((_QWORD *)v45 + 6) = ptr;
                    *((_QWORD *)v45 + 8) = 1;
                    *((_QWORD *)v45 + 15) = v8[15];
                    v8[15] = v45;
                    v45[56] = 1;
LABEL_107:
                    v7 = CURL_FORMADD_OK;
                    v8 = (const char **)v45;
                  }
                  else
                  {
LABEL_136:
                    Curl_cfree(ptr);
                  }
                }
              }
            }
          }
          else
          {
            v7 = CURL_FORMADD_NULL;
            if ( v29 )
            {
              v50 = Curl_cstrdup(v29);
              v8[6] = v50;
              v7 = CURL_FORMADD_MEMORY;
              if ( v50 )
              {
                *((_BYTE *)v8 + 56) = 1;
                v7 = CURL_FORMADD_OK;
              }
            }
          }
          break;
        case 15:
          if ( (v10 & 1) != 0 )
          {
            v31 = v5;
          }
          else
          {
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v51 = va_arg(va, _QWORD);
              v36 = (const char **)&v51;
            }
            else
            {
              v36 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v31 = *v36;
          }
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( !v8[14] )
          {
            v8[14] = v31;
            v7 = CURL_FORMADD_OK;
          }
          goto LABEL_5;
        case 19:
          *((_BYTE *)v8 + 64) |= 0x40u;
          v7 = CURL_FORMADD_OPTION_TWICE;
          if ( v8[13] )
            goto LABEL_5;
          v19 = v5;
          if ( (v10 & 1) == 0 )
          {
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v55 = va_arg(va, _QWORD);
              v32 = (const char **)&v55;
            }
            else
            {
              v32 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v19 = *v32;
          }
          v7 = CURL_FORMADD_NULL;
          if ( !v19 )
            goto LABEL_5;
          v8[13] = v19;
LABEL_129:
          v8[3] = v19;
          v7 = CURL_FORMADD_OK;
          goto LABEL_5;
        case 20:
          *((_BYTE *)v8 + 64) |= 0x80u;
          if ( (v10 & 1) != 0 )
          {
LABEL_33:
            v21 = v5;
          }
          else
          {
LABEL_61:
            if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
            {
              v37 = va_arg(va, _QWORD);
              v33 = (const char **)&v37;
            }
            else
            {
              v33 = (const char **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
              va[0].gp_offset += 8;
            }
            v21 = *v33;
          }
          v8[5] = v21;
          v7 = CURL_FORMADD_OK;
          goto LABEL_5;
        default:
          goto LABEL_5;
      }
      goto LABEL_5;
    }
  }
  if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
  {
    v13 = va_arg(va, _QWORD);
    v12 = (int *)&v13;
  }
  else
  {
    v12 = (int *)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
    va[0].gp_offset += 8;
  }
  v11 = *v12;
  if ( v11 != 17 )
    goto LABEL_15;
  ptr = 0;
  v61 = v3;
  v62 = 0;
  while ( 1 )
  {
    v63 = *v61;
    if ( *v61 )
    {
      if ( !v62 && !v61[3] )
      {
        v7 = CURL_FORMADD_INCOMPLETE;
        if ( *((_BYTE *)v61 + 8) )
          goto LABEL_214;
        goto LABEL_215;
      }
    }
    else if ( !v62 )
    {
      v7 = CURL_FORMADD_INCOMPLETE;
      goto LABEL_212;
    }
    v91 = v62;
    v64 = v61[8];
    v7 = CURL_FORMADD_INCOMPLETE;
    if ( ((unsigned __int8)v64 & 9) == 9
      || ((unsigned __int8)v64 & 1 & (v61[5] != 0)) != 0
      || ((unsigned __int8)v64 & 0xA) == 0xA
      || !((unsigned __int64)v61[9] | ~(_BYTE)v64 & 0x30) )
    {
      goto LABEL_213;
    }
    if ( ((unsigned __int8)v64 & 0x11) != 0 && !v61[6] )
    {
      v65 = Curl_mime_contenttype(*(const char **)((char *)v61 + 4 * ((unsigned __int8)v64 & 0x10u) + 24));
      if ( !v65 )
        v65 = (const char *)ptr;
      if ( !v65 )
        v65 = xmmword_47D3CF;
      v66 = Curl_cstrdup(v65);
      v61[6] = v66;
      if ( !v66 )
        goto LABEL_210;
      *((_BYTE *)v61 + 56) = 1;
      v63 = *v61;
    }
    if ( v63 )
    {
      v67 = (unsigned __int64)v61[2];
      if ( v67 )
      {
        for ( i = 0; i < v67; ++i )
        {
          if ( !v63[i] )
          {
            v7 = CURL_FORMADD_NULL;
            goto LABEL_212;
          }
        }
      }
    }
    v69 = v61[8];
    if ( v61 == v3 && ((unsigned __int8)v69 & 4) == 0 )
    {
      if ( !v63 )
      {
        v7 = CURL_FORMADD_MEMORY;
        v61 = v3;
        goto LABEL_212;
      }
      v70 = (size_t)v3[2];
      if ( !v70 )
        v70 = strlen(v63) + 1;
      v71 = (char *)Curl_cmalloc(v70);
      if ( !v71 )
      {
        *v61 = 0;
        v7 = CURL_FORMADD_MEMORY;
        v61 = v3;
        if ( *((_BYTE *)v3 + 8) )
          goto LABEL_214;
        goto LABEL_215;
      }
      v72 = v71;
      memcpy(v71, v63, v70);
      *v61 = v72;
      *((_BYTE *)v3 + 8) = 1;
      v69 = v61[8];
      v63 = v72;
    }
    if ( ((unsigned __int8)v69 & 0x6B) != 0 )
    {
      v90 = v69;
      v89 = v61[3];
      goto LABEL_188;
    }
    v73 = v61[3];
    if ( v73 )
      break;
    v89 = 0;
    v90 = v69;
LABEL_188:
    v77 = (size_t)v61[2];
    v78 = v61[5];
    v97 = *(_OWORD *)(v61 + 9);
    v95 = v61[6];
    v94 = v61[14];
    v93 = v61[11];
    v92 = v61[13];
    v79 = (char *)Curl_ccalloc(1u, 0x70u);
    if ( !v79 )
      goto LABEL_210;
    v62 = v79;
    *((_QWORD *)v79 + 1) = v63;
    if ( v63 )
    {
      v80 = v91;
      if ( !v77 )
      {
        v81 = strlen(v63);
        v80 = v91;
        v77 = v81;
      }
    }
    else
    {
      v77 = 0;
      v80 = v91;
    }
    *((_QWORD *)v62 + 2) = v77;
    *((_QWORD *)v62 + 3) = v89;
    *((_QWORD *)v62 + 13) = v78;
    *(_OWORD *)(v62 + 40) = v97;
    *((_QWORD *)v62 + 7) = v95;
    *((_QWORD *)v62 + 8) = v94;
    *((_QWORD *)v62 + 11) = v93;
    *((_QWORD *)v62 + 12) = v92;
    *((_QWORD *)v62 + 10) = (unsigned __int64)v90 | 0x80;
    if ( v80 )
    {
      v82 = *((_QWORD *)v80 + 9);
      v83 = (curl_httppost **)(v80 + 72);
      *((_QWORD *)v62 + 9) = v82;
    }
    else
    {
      v83 = last_post;
      v84 = *last_post;
      if ( !*last_post )
        v84 = (curl_httppost *)v96;
      v84->next = (curl_httppost *)v62;
    }
    *v83 = (curl_httppost *)v62;
    v85 = v61[6];
    v61 = (const char **)v61[15];
    v86 = ptr;
    if ( v85 )
      v86 = (void *)v85;
    ptr = v86;
    v7 = CURL_FORMADD_OK;
    if ( !v61 )
      goto LABEL_147;
  }
  v74 = (size_t)v61[5];
  if ( !v74 )
    v74 = strlen(v61[3]) + 1;
  v75 = (char *)Curl_cmalloc(v74);
  if ( v75 )
  {
    v76 = v75;
    memcpy(v75, v73, v74);
    v61[3] = v76;
    *((_BYTE *)v61 + 32) = 1;
    v63 = *v61;
    v90 = v61[8];
    v89 = v76;
    goto LABEL_188;
  }
  v61[3] = 0;
LABEL_210:
  v7 = CURL_FORMADD_MEMORY;
  if ( *((_BYTE *)v61 + 8) )
    goto LABEL_214;
  while ( 1 )
  {
LABEL_215:
    if ( *((_BYTE *)v61 + 32) )
    {
      Curl_cfree((void *)v61[3]);
      v61[3] = 0;
      *((_BYTE *)v61 + 32) = 0;
    }
    if ( *((_BYTE *)v61 + 56) )
    {
      Curl_cfree((void *)v61[6]);
      v61[6] = 0;
      *((_BYTE *)v61 + 56) = 0;
    }
    if ( *((_BYTE *)v61 + 96) )
    {
      Curl_cfree((void *)v61[11]);
      v61[11] = 0;
      *((_BYTE *)v61 + 96) = 0;
    }
    v61 = (const char **)v61[15];
LABEL_212:
    if ( !v61 )
      break;
LABEL_213:
    if ( *((_BYTE *)v61 + 8) )
    {
LABEL_214:
      Curl_cfree((void *)*v61);
      *v61 = 0;
      *((_BYTE *)v61 + 8) = 0;
    }
  }
LABEL_147:
  v59 = v3;
  do
  {
    v59 = (const char **)v59[15];
    Curl_cfree(v3);
    v3 = v59;
  }
  while ( v59 );
  return v7;
}


// Address: 0x2720bc0 | Name: curl_formget
int __fastcall curl_formget(curl_httppost *form, void *arg, curl_formget_callback append)
{
  CURLcode v4; // r13d
  size_t v5; // rax
  size_t v6; // rbp
  curl_slist *curlheaders; // rbx
  curl_slist *next; // rbp
  curl_slist *userheaders; // rbx
  curl_slist *v10; // rbp
  char v12[8192]; // [rsp+0h] [rbp-21F8h] BYREF
  curl_mimepart s; // [rsp+2000h] [rbp-1F8h] BYREF
  unsigned __int64 v14; // [rsp+21C0h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  memset(&s, 0, sizeof(s));
  v4 = Curl_getformdata(0, &s, form, 0);
  if ( v4 == CURLE_OK )
  {
    v4 = Curl_mime_prepare_headers(&s, "multipart/form-data", 0, mimestrategy::MIMESTRATEGY_FORM);
    if ( v4 == CURLE_OK )
    {
      v5 = readback_part(&s, v12, 0x2000u);
      if ( v5 )
      {
        v6 = v5;
        while ( (v6 & 0xFFFFFFFFFFFFFFFELL) == 0x10000000 || append(arg, v12, v6) == v6 )
        {
          v6 = readback_part(&s, v12, 0x2000u);
          if ( !v6 )
            goto LABEL_8;
        }
        v4 = CURLE_READ_ERROR;
      }
      else
      {
LABEL_8:
        v4 = CURLE_OK;
      }
    }
  }
  if ( s.freefunc )
    s.freefunc(s.arg);
  s.arg = &s;
  memset(&s.data, 0, 32);
  s.fp = 0;
  s.datasize = 0;
  memset(&s.encstate, 0, 24);
  s.kind = mimekind::MIMEKIND_NONE;
  curlheaders = s.curlheaders;
  if ( s.curlheaders )
  {
    do
    {
      next = curlheaders->next;
      Curl_cfree(curlheaders->data);
      curlheaders->data = 0;
      Curl_cfree(curlheaders);
      curlheaders = next;
    }
    while ( next );
  }
  if ( (s.flags & 1) != 0 )
  {
    userheaders = s.userheaders;
    if ( s.userheaders )
    {
      do
      {
        v10 = userheaders->next;
        Curl_cfree(userheaders->data);
        userheaders->data = 0;
        Curl_cfree(userheaders);
        userheaders = v10;
      }
      while ( v10 );
    }
  }
  Curl_cfree(s.mimetype);
  s.mimetype = 0;
  Curl_cfree(s.name);
  s.name = 0;
  Curl_cfree(s.filename);
  return v4;
}


// Address: 0x2720e60 | Name: Curl_getformdata
CURLcode __fastcall Curl_getformdata(
        Curl_easy *data,
        curl_mimepart *finalform,
        curl_httppost *post,
        curl_read_callback fread_func)
{
  curl_mime *v6; // rax
  CURLcode v7; // r12d
  curl_httppost *v8; // r13
  curl_httppost *v9; // r15
  curl_mime *v10; // rbp
  const char *buffer; // rbx
  __int64 bufferlength; // rbp
  void (__fastcall *v13)(_QWORD); // rax
  size_t v14; // r12
  void *userp; // rbx
  void (__fastcall *v16)(_QWORD); // rax
  char *v17; // rax
  char *v18; // r14
  Curl_easy *v19; // rbx
  curl_mimepart *v20; // rax
  bool v21; // zf
  curl_mimepart **v22; // rax
  curl_slist *contentheader; // r12
  int v24; // eax
  curl_slist *v25; // rbx
  curl_slist *next; // rbp
  const char *contenttype; // rbx
  char *v28; // rax
  char *v29; // rbp
  size_t v30; // r13
  char *v31; // rax
  char *v32; // rbx
  char *v33; // rbp
  char *v34; // rax
  __int64 flags; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  const char *contents; // rbx
  CURLcode v39; // eax
  void (__fastcall *v40)(_QWORD); // rax
  void *v41; // rax
  struct _IO_FILE *v42; // rbx
  void (__fastcall *v43)(_QWORD); // rax
  const char *showfilename; // rbx
  char *v45; // rax
  curl_httppost *more; // rcx
  CURLcode v47; // eax
  curl_mimepart *v48; // rax
  curl_mimepart *v49; // r14
  Curl_easy *easy; // rbx
  curl_mimepart *lastpart; // rax
  curl_mimepart **p_nextpart; // rax
  char *name; // r13
  size_t namelength; // rbx
  char *v55; // rax
  char *v56; // rbp
  char *v57; // rbx
  char *v58; // rax
  curl_mime *v59; // rax
  curl_mime *v61; // [rsp+8h] [rbp-70h]
  curl_httppost *v62; // [rsp+10h] [rbp-68h]
  curl_read_callback v63; // [rsp+18h] [rbp-60h]
  curl_mime *v64; // [rsp+20h] [rbp-58h]
  curl_mimepart **p_firstpart; // [rsp+40h] [rbp-38h]

  Curl_mime_cleanpart(finalform);
  if ( !post )
    return CURLE_OK;
  v6 = curl_mime_init(data);
  if ( !v6 )
  {
LABEL_89:
    v7 = CURLE_OUT_OF_MEMORY;
    goto LABEL_90;
  }
  v63 = fread_func;
  v61 = v6;
  v7 = Curl_mime_set_subparts(finalform, v6, 1);
  if ( v7 )
    goto LABEL_90;
  v7 = CURLE_OK;
  v8 = post;
  do
  {
    more = v8->more;
    v47 = CURLE_OUT_OF_MEMORY;
    if ( !more )
      v47 = v7;
    v10 = 0;
    if ( !more )
      v10 = v61;
    v62 = v8;
    if ( more )
    {
      v48 = (curl_mimepart *)Curl_cmalloc(0x1C0u);
      if ( v48 )
      {
        v49 = v48;
        easy = v61->easy;
        memset(&v48->nextpart, 0, 0x1B0u);
        v49->easy = easy;
        v49->state.state = mimestate::MIMESTATE_BEGIN;
        *(_OWORD *)&v49->state.ptr = 0;
        v49->parent = v61;
        lastpart = v61->lastpart;
        v21 = lastpart == 0;
        p_nextpart = &lastpart->nextpart;
        if ( v21 )
          p_nextpart = &v61->firstpart;
        *p_nextpart = v49;
        v61->lastpart = v49;
        name = v8->name;
        if ( name && (namelength = v62->namelength) != 0 )
        {
          v55 = (char *)Curl_cmalloc(namelength + 1);
          v7 = CURLE_OUT_OF_MEMORY;
          if ( !v55 )
            goto LABEL_90;
          v56 = v55;
          memcpy(v55, name, namelength);
          v56[namelength] = 0;
          Curl_cfree(v49->name);
          v49->name = 0;
          v57 = Curl_cstrdup(v56);
          v49->name = v57;
          Curl_cfree(v56);
          if ( !v57 )
            goto LABEL_90;
        }
        else
        {
          Curl_cfree(v49->name);
          v49->name = 0;
          if ( name )
          {
            v58 = Curl_cstrdup(name);
            v49->name = v58;
            if ( !v58 )
              goto LABEL_89;
          }
        }
        v59 = curl_mime_init(data);
        if ( !v59 )
          goto LABEL_89;
        v10 = v59;
        v47 = Curl_mime_set_subparts(v49, v59, 1);
        v8 = v62;
      }
      else
      {
        v47 = CURLE_OUT_OF_MEMORY;
        v10 = v61;
      }
    }
    v7 = v47;
    if ( v47 == CURLE_OK )
    {
      p_firstpart = &v10->firstpart;
      v9 = v8;
      v64 = v10;
      while ( 1 )
      {
        if ( !v10 )
          goto LABEL_89;
        v17 = (char *)Curl_cmalloc(0x1C0u);
        if ( !v17 )
        {
          v7 = CURLE_OUT_OF_MEMORY;
          goto LABEL_85;
        }
        v18 = v17;
        v19 = v10->easy;
        memset(v17 + 16, 0, 0x1B0u);
        *(_QWORD *)v18 = v19;
        *((_DWORD *)v18 + 34) = 0;
        *((_OWORD *)v18 + 9) = 0;
        *((_QWORD *)v18 + 1) = v10;
        v20 = v10->lastpart;
        v21 = v20 == 0;
        v22 = &v20->nextpart;
        if ( v21 )
          v22 = p_firstpart;
        *v22 = (curl_mimepart *)v18;
        v10->lastpart = (curl_mimepart *)v18;
        contentheader = v9->contentheader;
        v24 = *((_DWORD *)v18 + 32);
        if ( (v24 & 1) != 0 )
        {
          v25 = (curl_slist *)*((_QWORD *)v18 + 11);
          if ( v25 != contentheader && v25 )
          {
            do
            {
              next = v25->next;
              Curl_cfree(v25->data);
              v25->data = 0;
              Curl_cfree(v25);
              v25 = next;
            }
            while ( next );
            v24 = *((_DWORD *)v18 + 32);
          }
          *((_DWORD *)v18 + 32) = v24 & 0xFFFFFFFE;
        }
        *((_QWORD *)v18 + 11) = contentheader;
        contenttype = v9->contenttype;
        if ( contenttype )
        {
          Curl_cfree(*((void **)v18 + 12));
          *((_QWORD *)v18 + 12) = 0;
          v28 = Curl_cstrdup(contenttype);
          *((_QWORD *)v18 + 12) = v28;
          if ( !v28 )
            goto LABEL_89;
        }
        if ( !v8->more )
        {
          v29 = v62->name;
          if ( v29 && (v30 = v62->namelength) != 0 )
          {
            v31 = (char *)Curl_cmalloc(v30 + 1);
            v7 = CURLE_OUT_OF_MEMORY;
            if ( !v31 )
              goto LABEL_90;
            v32 = v31;
            memcpy(v31, v29, v30);
            v32[v30] = 0;
            Curl_cfree(*((void **)v18 + 14));
            *((_QWORD *)v18 + 14) = 0;
            v33 = Curl_cstrdup(v32);
            *((_QWORD *)v18 + 14) = v33;
            Curl_cfree(v32);
            if ( !v33 )
              goto LABEL_90;
          }
          else
          {
            Curl_cfree(*((void **)v18 + 14));
            *((_QWORD *)v18 + 14) = 0;
            if ( v29 )
            {
              v34 = Curl_cstrdup(v29);
              *((_QWORD *)v18 + 14) = v34;
              if ( !v34 )
                goto LABEL_89;
            }
          }
        }
        v8 = v62;
        flags = v62->flags;
        v36 = 32;
        if ( (flags & 0x80u) != 0LL )
          v36 = 104;
        v37 = *(__int64 *)((char *)&v62->next + v36);
        if ( (flags & 3) == 0 )
          break;
        contents = v9->contents;
        if ( !strcmp(contents, "-") )
        {
          v42 = stdin;
          v43 = (void (__fastcall *)(_QWORD))*((_QWORD *)v18 + 7);
          if ( v43 )
            v43(*((_QWORD *)v18 + 8));
          *((_QWORD *)v18 + 4) = 0;
          *((_QWORD *)v18 + 9) = 0;
          *(_OWORD *)(v18 + 168) = 0;
          *((_QWORD *)v18 + 23) = 0;
          *((_QWORD *)v18 + 5) = &fread;
          *((_QWORD *)v18 + 6) = &fseek;
          *((_QWORD *)v18 + 7) = 0;
          *((_QWORD *)v18 + 8) = v42;
          *((_QWORD *)v18 + 15) = -1;
          *((_DWORD *)v18 + 6) = 3;
          if ( (v62->flags & 2) != 0 )
            goto LABEL_57;
        }
        else
        {
          v39 = curl_mime_filedata((curl_mimepart *)v18, contents);
          if ( v39 )
          {
            v7 = v39;
            goto LABEL_90;
          }
          if ( (v62->flags & 2) != 0 )
          {
LABEL_57:
            Curl_cfree(*((void **)v18 + 13));
            *((_QWORD *)v18 + 13) = 0;
          }
        }
LABEL_58:
        showfilename = v62->showfilename;
        v7 = CURLE_OK;
        if ( showfilename )
        {
          v10 = v64;
          if ( v62->more || (v62->flags & 0x51) != 0 )
          {
            Curl_cfree(*((void **)v18 + 13));
            *((_QWORD *)v18 + 13) = 0;
            v45 = Curl_cstrdup(showfilename);
            *((_QWORD *)v18 + 13) = v45;
            v7 = CURLE_OK;
            if ( !v45 )
              v7 = CURLE_OUT_OF_MEMORY;
          }
          if ( v7 )
            goto LABEL_85;
        }
        else
        {
          v10 = v64;
        }
        v9 = v9->more;
        if ( !v9 )
          goto LABEL_85;
      }
      if ( (flags & 0x10) != 0 )
      {
        buffer = v62->buffer;
        bufferlength = v62->bufferlength;
        v13 = (void (__fastcall *)(_QWORD))*((_QWORD *)v18 + 7);
        if ( v13 )
          v13(*((_QWORD *)v18 + 8));
        *(_OWORD *)(v18 + 40) = 0;
        *((_QWORD *)v18 + 7) = 0;
        *((_QWORD *)v18 + 8) = v18;
        *((_QWORD *)v18 + 4) = 0;
        *((_QWORD *)v18 + 9) = 0;
        *((_QWORD *)v18 + 15) = 0;
        *(_OWORD *)(v18 + 168) = 0;
        *((_QWORD *)v18 + 23) = 0;
        *((_DWORD *)v18 + 6) = 0;
        if ( !buffer )
          goto LABEL_58;
        v14 = bufferlength | -(__int64)(bufferlength == 0);
        if ( v14 != -1 )
          goto LABEL_50;
      }
      else
      {
        v14 = v37 | -(__int64)(v37 == 0);
        if ( (flags & 0x40) != 0 )
        {
          userp = v62->userp;
          v16 = (void (__fastcall *)(_QWORD))*((_QWORD *)v18 + 7);
          if ( v16 )
            v16(*((_QWORD *)v18 + 8));
          *(_OWORD *)(v18 + 40) = 0;
          *((_QWORD *)v18 + 7) = 0;
          *((_QWORD *)v18 + 8) = v18;
          *((_QWORD *)v18 + 4) = 0;
          *((_QWORD *)v18 + 9) = 0;
          *((_QWORD *)v18 + 15) = 0;
          *(_OWORD *)(v18 + 168) = 0;
          *((_QWORD *)v18 + 23) = 0;
          *((_DWORD *)v18 + 6) = 0;
          if ( v63 )
          {
            *((_QWORD *)v18 + 5) = v63;
            *((_OWORD *)v18 + 3) = 0;
            *((_QWORD *)v18 + 8) = userp;
            *((_QWORD *)v18 + 15) = v14;
            *((_DWORD *)v18 + 6) = 3;
          }
          goto LABEL_58;
        }
        buffer = v62->contents;
        v40 = (void (__fastcall *)(_QWORD))*((_QWORD *)v18 + 7);
        if ( v40 )
          v40(*((_QWORD *)v18 + 8));
        *(_OWORD *)(v18 + 40) = 0;
        *((_QWORD *)v18 + 7) = 0;
        *((_QWORD *)v18 + 8) = v18;
        *((_QWORD *)v18 + 4) = 0;
        *((_QWORD *)v18 + 9) = 0;
        *((_QWORD *)v18 + 15) = 0;
        *(_OWORD *)(v18 + 168) = 0;
        *((_QWORD *)v18 + 23) = 0;
        *((_DWORD *)v18 + 6) = 0;
        if ( !buffer )
          goto LABEL_58;
        if ( v14 != -1 )
          goto LABEL_50;
      }
      v14 = strlen(buffer);
LABEL_50:
      v41 = Curl_cmalloc(v14 + 1);
      *((_QWORD *)v18 + 4) = v41;
      if ( !v41 )
        goto LABEL_89;
      *((_QWORD *)v18 + 15) = v14;
      if ( v14 )
      {
        memcpy(v41, buffer, v14);
        v41 = (void *)*((_QWORD *)v18 + 4);
      }
      *((_BYTE *)v41 + v14) = 0;
      *((_QWORD *)v18 + 5) = mime_mem_read;
      *((_QWORD *)v18 + 6) = mime_mem_seek;
      *((_QWORD *)v18 + 7) = mime_mem_free;
      *((_DWORD *)v18 + 6) = 1;
      goto LABEL_58;
    }
LABEL_85:
    v8 = v8->next;
  }
  while ( v8 && v7 == CURLE_OK );
  if ( v7 == CURLE_OK )
    return CURLE_OK;
LABEL_90:
  Curl_mime_cleanpart(finalform);
  return v7;
}


// Address: 0x2722250 | Name: curl_formfree
void __fastcall curl_formfree(curl_httppost *form)
{
  curl_httppost *v1; // rbx
  curl_httppost *next; // r14
  __int64 flags; // rax

  if ( form )
  {
    v1 = form;
    do
    {
      next = v1->next;
      curl_formfree(v1->more);
      flags = v1->flags;
      if ( (flags & 4) == 0 )
      {
        Curl_cfree(v1->name);
        flags = v1->flags;
      }
      if ( (flags & 0x58) == 0 )
        Curl_cfree(v1->contents);
      Curl_cfree(v1->contenttype);
      Curl_cfree(v1->showfilename);
      Curl_cfree(v1);
      v1 = next;
    }
    while ( next );
  }
}


