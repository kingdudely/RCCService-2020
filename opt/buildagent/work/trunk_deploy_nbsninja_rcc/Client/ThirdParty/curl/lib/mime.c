// Address: 0x2720e20 | Name: Curl_mime_initpart
void __fastcall Curl_mime_initpart(curl_mimepart *part, Curl_easy *easy)
{
  memset(&part->parent, 0, 0x1B8u);
  part->easy = easy;
  part->state.state = mimestate::MIMESTATE_BEGIN;
  *(_OWORD *)&part->state.ptr = 0;
}


// Address: 0x2721630 | Name: Curl_mime_prepare_headers
CURLcode __fastcall Curl_mime_prepare_headers(
        curl_mimepart *part,
        const char *contenttype,
        const char *disposition,
        mimestrategy strategy)
{
  curl_slist *curlheaders; // rbx
  curl_slist *next; // rbp
  curl_mimepart *v7; // rbp
  char *mimetype; // r14
  curl_slist *userheaders; // r9
  char *data; // r14
  char v11; // bp
  char *v12; // rcx
  __int64 v13; // rdi
  const char *v14; // rsi
  char v15; // bl
  unsigned __int8 v16; // r11
  char v17; // r15
  char v18; // r10
  unsigned __int8 v19; // dl
  char v20; // r13
  char v21; // al
  bool v22; // zf
  mimekind kind; // ebx
  char *arg; // rcx
  char v25; // si
  const char *v26; // rdx
  const char *v27; // rdi
  char v28; // cl
  char v29; // al
  const char *filename; // rbx
  const char *v31; // rdi
  const char *v32; // rax
  char v33; // al
  curl_slist *i; // r10
  char *v35; // r9
  char v36; // si
  char *v37; // rcx
  __int64 v38; // rbp
  const char *v39; // rdi
  char v40; // bl
  unsigned __int8 v41; // r14
  char v42; // r11
  char v43; // r15
  unsigned __int8 v44; // al
  char v45; // r13
  char v46; // dl
  const char *v47; // r15
  curl_mimepart *v48; // rax
  char v49; // si
  char *v50; // rdx
  const char *v51; // rdi
  char v52; // cl
  char v53; // al
  char v54; // al
  curl_mimepart *v55; // rdx
  char *name; // rbx
  __int64 v57; // rdi
  __int64 j; // rax
  char v59; // cl
  char *v60; // rax
  char *v61; // rbp
  __int64 v62; // rax
  char v63; // cl
  _BYTE *v64; // r9
  char *v65; // rbx
  __int64 v66; // rdi
  __int64 k; // rax
  char v68; // cl
  char *v69; // rax
  char *v70; // r14
  __int64 m; // rax
  char v72; // cl
  const char *v73; // rcx
  const char *v74; // rbx
  const char *v75; // r8
  const char *v76; // r9
  const char *v77; // r10
  const char *v78; // r11
  CURLcode v79; // ebx
  const char *v80; // rcx
  const char *v81; // r8
  curl_slist *n; // r15
  char *v83; // r10
  char v84; // di
  char *v85; // rbp
  __int64 v86; // rbx
  const char *v87; // rsi
  char v88; // al
  unsigned __int8 v89; // r14
  char v90; // r8
  char v91; // r11
  unsigned __int8 v92; // dl
  char v93; // r13
  char v94; // cl
  const mime_encoder *encoder; // rax
  const char *v96; // rdx
  _BYTE *v97; // r10
  curl_slist *v98; // rax
  char v99; // si
  const char *v100; // r12
  const char *v101; // rcx
  char v102; // al
  char v103; // bl
  char v104; // cl
  const char *v105; // r14
  curl_mimepart *v106; // rbp
  CURLcode v107; // eax
  char v109; // di
  const char *v110; // rsi
  const char *v111; // rbp
  __int64 v112; // rdx
  char v113; // bl
  unsigned __int8 v114; // r9
  char v115; // r8
  char v116; // r10
  unsigned __int8 v117; // cl
  char v118; // r11
  char v119; // al
  char v123; // [rsp+18h] [rbp-50h]
  char *v124; // [rsp+20h] [rbp-48h]
  curl_slist **slp; // [rsp+28h] [rbp-40h]
  const char *v126; // [rsp+30h] [rbp-38h]

  curlheaders = part->curlheaders;
  if ( curlheaders )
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
  v7 = part;
  part->curlheaders = 0;
  if ( part->state.state == mimestate::MIMESTATE_CURLHEADERS )
  {
    part->state.state = mimestate::MIMESTATE_CURLHEADERS;
    *(_OWORD *)&part->state.ptr = 0;
  }
  mimetype = part->mimetype;
  if ( !mimetype )
  {
    userheaders = part->userheaders;
    if ( !userheaders )
    {
LABEL_30:
      mimetype = 0;
      v7 = part;
      goto LABEL_32;
    }
    while ( 1 )
    {
      data = userheaders->data;
      v11 = *userheaders->data;
      if ( v11 )
      {
        v12 = data + 1;
        v13 = 12;
        v14 = "Content-Type";
        while ( v13 )
        {
          v15 = *v14;
          if ( !*v14 )
            break;
          v16 = v11 - 97;
          v17 = v11 - 32;
          v18 = v11 - 32;
          if ( (unsigned __int8)(v11 - 97) >= 0x1Au )
            v18 = v11;
          v19 = v15 - 97;
          v20 = v15 - 32;
          v21 = v15 - 32;
          if ( (unsigned __int8)(v15 - 97) >= 0x1Au )
            v21 = *v14;
          if ( v18 != v21 )
            goto LABEL_22;
          --v13;
          ++v14;
          v11 = *v12++;
          if ( !v11 )
          {
            v11 = 0;
            break;
          }
        }
        if ( !v13 )
          goto LABEL_25;
      }
      else
      {
        v11 = 0;
        v14 = "Content-Type";
      }
      v15 = *v14;
      v16 = v11 - 97;
      v17 = v11 - 32;
      v19 = *v14 - 97;
      v20 = *v14 - 32;
LABEL_22:
      if ( v16 >= 0x1Au )
      {
        v17 = v11;
        if ( v19 < 0x1Au )
        {
LABEL_24:
          if ( v17 != v20 )
            goto LABEL_29;
          goto LABEL_25;
        }
      }
      else if ( v19 < 0x1Au )
      {
        goto LABEL_24;
      }
      if ( v17 != v15 )
        goto LABEL_29;
LABEL_25:
      if ( data[12] == 58 )
      {
        mimetype = data + 12;
        v7 = part;
        do
          v22 = *++mimetype == 32;
        while ( v22 );
        break;
      }
LABEL_29:
      userheaders = userheaders->next;
      if ( !userheaders )
        goto LABEL_30;
    }
  }
LABEL_32:
  if ( mimetype )
    contenttype = mimetype;
  kind = v7->kind;
  if ( contenttype )
  {
    if ( kind != mimekind::MIMEKIND_MULTIPART )
      goto LABEL_36;
LABEL_58:
    arg = (char *)v7->arg;
    v32 = arg + 32;
    if ( !arg )
      v32 = 0;
    goto LABEL_72;
  }
  if ( kind == mimekind::MIMEKIND_MULTIPART )
  {
    contenttype = "multipart/mixed";
    goto LABEL_58;
  }
  if ( kind == mimekind::MIMEKIND_FILE )
  {
    filename = v7->filename;
    v7 = part;
    contenttype = Curl_mime_contenttype(filename);
    if ( !contenttype )
    {
      v7 = part;
      contenttype = Curl_mime_contenttype(part->data);
      if ( !contenttype )
      {
        contenttype = xmmword_47D3CF;
        if ( !filename )
          contenttype = 0;
      }
    }
  }
  else
  {
    v31 = v7->filename;
    v7 = part;
    contenttype = Curl_mime_contenttype(v31);
  }
LABEL_36:
  arg = 0;
  if ( mimetype || !contenttype )
    goto LABEL_71;
  v25 = *contenttype;
  if ( *contenttype )
  {
    v26 = contenttype + 1;
    v27 = "text/plain";
    while ( 1 )
    {
      v28 = *v27;
      if ( !*v27 )
        break;
      if ( (unsigned __int8)(v25 - 97) < 0x1Au )
        v29 = v25 - 32;
      else
        v29 = v25;
      if ( (unsigned __int8)(v28 - 97) < 0x1Au )
        v28 -= 32;
      if ( v29 != v28 )
        break;
      ++v27;
      v25 = *v26++;
      if ( !v25 )
        goto LABEL_62;
    }
  }
  else
  {
    v27 = "text/plain";
LABEL_62:
    v25 = 0;
  }
  if ( (unsigned __int8)(v25 - 97) < 0x1Au )
    v25 -= 32;
  v33 = *v27;
  if ( (unsigned __int8)(*v27 - 97) < 0x1Au )
    v33 -= 32;
  arg = 0;
  if ( v25 != v33 )
    goto LABEL_71;
  if ( strategy == mimestrategy::MIMESTRATEGY_MAIL || (arg = 0, v32 = 0, !v7->filename) )
  {
    contenttype = 0;
    arg = 0;
LABEL_71:
    v32 = 0;
  }
LABEL_72:
  v126 = v32;
  v124 = arg;
  slp = &v7->curlheaders;
  for ( i = v7->userheaders; i; i = i->next )
  {
    v35 = i->data;
    v36 = *i->data;
    if ( v36 )
    {
      v37 = v35 + 1;
      v38 = 19;
      v39 = "Content-Disposition";
      while ( v38 )
      {
        v40 = *v39;
        if ( !*v39 )
          break;
        v41 = v36 - 97;
        v42 = v36 - 32;
        v43 = v36 - 32;
        if ( (unsigned __int8)(v36 - 97) >= 0x1Au )
          v43 = v36;
        v44 = v40 - 97;
        v45 = v40 - 32;
        v46 = v40 - 32;
        if ( (unsigned __int8)(v40 - 97) >= 0x1Au )
          v46 = *v39;
        if ( v43 != v46 )
          goto LABEL_88;
        --v38;
        ++v39;
        v36 = *v37++;
        if ( !v36 )
        {
          v36 = 0;
          break;
        }
      }
      if ( !v38 )
      {
LABEL_91:
        if ( v35[19] == 58 )
        {
          v64 = v35 + 20;
          do
            v22 = *v64++ == 32;
          while ( v22 );
          goto LABEL_172;
        }
        continue;
      }
    }
    else
    {
      v36 = 0;
      v39 = "Content-Disposition";
    }
    v40 = *v39;
    v41 = v36 - 97;
    v42 = v36 - 32;
    v44 = *v39 - 97;
    v45 = *v39 - 32;
LABEL_88:
    if ( v41 >= 0x1Au )
    {
      v42 = v36;
      if ( v44 < 0x1Au )
      {
LABEL_90:
        if ( v42 == v45 )
          goto LABEL_91;
        continue;
      }
    }
    else if ( v44 < 0x1Au )
    {
      goto LABEL_90;
    }
    if ( v42 == v40 )
      goto LABEL_91;
  }
  v47 = disposition;
  if ( disposition )
    goto LABEL_99;
  v47 = "attachment";
  v48 = part;
  if ( part->filename || part->name )
    goto LABEL_99;
  if ( !contenttype )
  {
    v123 = 0;
    goto LABEL_180;
  }
  v109 = *contenttype;
  if ( *contenttype )
  {
    v110 = contenttype + 1;
    v111 = "multipart/";
    v112 = 10;
    while ( v112 )
    {
      v113 = *v111;
      if ( !*v111 )
        break;
      v114 = v109 - 97;
      v115 = v109 - 32;
      v116 = v109 - 32;
      if ( (unsigned __int8)(v109 - 97) >= 0x1Au )
        v116 = v109;
      v117 = v113 - 97;
      v118 = v113 - 32;
      v119 = v113 - 32;
      if ( (unsigned __int8)(v113 - 97) >= 0x1Au )
        v119 = *v111;
      if ( v116 != v119 )
        goto LABEL_258;
      --v112;
      ++v111;
      v109 = *v110++;
      if ( !v109 )
      {
        v109 = 0;
        break;
      }
    }
    if ( !v112 )
      goto LABEL_172;
  }
  else
  {
    v111 = "multipart/";
    v109 = 0;
  }
  v113 = *v111;
  v114 = v109 - 97;
  v115 = v109 - 32;
  v117 = *v111 - 97;
  v118 = *v111 - 32;
LABEL_258:
  if ( v114 < 0x1Au )
  {
    if ( v117 < 0x1Au )
      goto LABEL_260;
LABEL_263:
    if ( v115 == v113 )
      goto LABEL_172;
    goto LABEL_99;
  }
  v115 = v109;
  if ( v117 >= 0x1Au )
    goto LABEL_263;
LABEL_260:
  if ( v115 == v118 )
    goto LABEL_172;
LABEL_99:
  v49 = *v47;
  if ( *v47 )
  {
    v50 = (char *)(v47 + 1);
    v51 = "attachment";
    while ( 1 )
    {
      v52 = *v51;
      if ( !*v51 )
        break;
      if ( (unsigned __int8)(v49 - 97) < 0x1Au )
        v53 = v49 - 32;
      else
        v53 = v49;
      if ( (unsigned __int8)(v52 - 97) < 0x1Au )
        v52 -= 32;
      if ( v53 != v52 )
        break;
      ++v51;
      v49 = *v50++;
      if ( !v49 )
        goto LABEL_111;
    }
  }
  else
  {
    v51 = "attachment";
LABEL_111:
    v49 = 0;
  }
  if ( (unsigned __int8)(v49 - 97) < 0x1Au )
    v49 -= 32;
  v54 = *v51;
  if ( (unsigned __int8)(*v51 - 97) < 0x1Au )
    v54 -= 32;
  if ( v49 == v54 && !part->name )
  {
    if ( !v47 || !part->filename )
      goto LABEL_172;
    v61 = 0;
    v55 = part;
  }
  else
  {
    if ( !v47 )
      goto LABEL_172;
    v55 = part;
    name = part->name;
    if ( name )
    {
      v57 = 0;
      for ( j = 1; ; ++j )
      {
        v59 = name[j - 1];
        if ( v59 == 34 || v59 == 92 )
        {
          ++v57;
        }
        else if ( !v59 )
        {
          v60 = (char *)Curl_cmalloc(j + v57);
          if ( !v60 )
          {
            v79 = CURLE_OUT_OF_MEMORY;
            v70 = 0;
            v61 = 0;
            goto LABEL_171;
          }
          v61 = v60;
          v62 = 0;
          v55 = part;
          while ( 1 )
          {
            v63 = *name;
            if ( *name == 34 || v63 == 92 )
            {
              v61[v62++] = 92;
              v63 = *name;
            }
            else if ( !v63 )
            {
              v61[v62] = 0;
              goto LABEL_141;
            }
            v61[v62++] = v63;
            ++name;
          }
        }
      }
    }
    v61 = 0;
  }
LABEL_141:
  v65 = v55->filename;
  if ( !v65 )
  {
    v70 = 0;
LABEL_158:
    v73 = "; name=\"";
    v74 = (const char *)&uri_string;
    if ( !v61 )
      v73 = (const char *)&uri_string;
    v75 = (const char *)&uri_string;
    if ( v61 )
      v75 = v61;
    v76 = (const char *)&uri_string;
    if ( v61 )
      v76 = "\"";
    v77 = "; filename=\"";
    if ( !v70 )
      v77 = (const char *)&uri_string;
    v78 = (const char *)&uri_string;
    if ( v70 )
    {
      v78 = v70;
      v74 = "\"";
    }
    v79 = Curl_mime_add_header(slp, "Content-Disposition: %s%s%s%s%s%s%s", v47, v73, v75, v76, v77, v78, v74);
    goto LABEL_171;
  }
  v66 = 0;
  for ( k = 1; ; ++k )
  {
    v68 = v65[k - 1];
    if ( v68 != 34 && v68 != 92 )
      break;
    ++v66;
LABEL_143:
    ;
  }
  if ( v68 )
    goto LABEL_143;
  v69 = (char *)Curl_cmalloc(k + v66);
  if ( v69 )
  {
    v70 = v69;
    for ( m = 0; ; ++m )
    {
      v72 = *v65;
      if ( *v65 == 34 || v72 == 92 )
      {
        v70[m++] = 92;
        v72 = *v65;
      }
      else if ( !v72 )
      {
        v70[m] = 0;
        goto LABEL_158;
      }
      v70[m] = v72;
      ++v65;
    }
  }
  v79 = CURLE_OUT_OF_MEMORY;
  v70 = 0;
LABEL_171:
  Curl_cfree(v61);
  Curl_cfree(v70);
  if ( v79 )
    return v79;
LABEL_172:
  if ( !contenttype )
  {
    v123 = 0;
LABEL_179:
    v48 = part;
LABEL_180:
    for ( n = v48->userheaders; n; n = n->next )
    {
      v83 = n->data;
      v84 = *n->data;
      if ( v84 )
      {
        v85 = v83 + 1;
        v86 = 25;
        v87 = "Content-Transfer-Encoding";
        while ( v86 )
        {
          v88 = *v87;
          if ( !*v87 )
            break;
          v89 = v84 - 97;
          v90 = v84 - 32;
          v91 = v84 - 32;
          if ( (unsigned __int8)(v84 - 97) >= 0x1Au )
            v91 = v84;
          v92 = v88 - 97;
          v93 = v88 - 32;
          v94 = v88 - 32;
          if ( (unsigned __int8)(v88 - 97) >= 0x1Au )
            v94 = *v87;
          if ( v91 != v94 )
            goto LABEL_196;
          --v86;
          ++v87;
          v84 = *v85++;
          if ( !v84 )
          {
            v84 = 0;
            break;
          }
        }
        if ( !v86 )
          goto LABEL_199;
      }
      else
      {
        v84 = 0;
        v87 = "Content-Transfer-Encoding";
      }
      v88 = *v87;
      v89 = v84 - 97;
      v90 = v84 - 32;
      v92 = *v87 - 97;
      v93 = *v87 - 32;
LABEL_196:
      if ( v89 >= 0x1Au )
      {
        v90 = v84;
        if ( v92 < 0x1Au )
        {
LABEL_198:
          if ( v90 != v93 )
            continue;
          goto LABEL_199;
        }
      }
      else if ( v92 < 0x1Au )
      {
        goto LABEL_198;
      }
      if ( v90 != v88 )
        continue;
LABEL_199:
      if ( v83[25] == 58 )
      {
        v97 = v83 + 26;
        do
          v22 = *v97++ == 32;
        while ( v22 );
        goto LABEL_212;
      }
    }
    encoder = part->encoder;
    if ( encoder )
    {
      v96 = encoder->name;
      if ( !encoder->name )
      {
LABEL_212:
        if ( part->state.state == mimestate::MIMESTATE_CURLHEADERS )
        {
          v98 = part->curlheaders;
          part->state.state = mimestate::MIMESTATE_CURLHEADERS;
          part->state.ptr = v98;
          part->state.offset = 0;
        }
        v79 = CURLE_OK;
        if ( v124 && part->kind == mimekind::MIMEKIND_MULTIPART )
        {
          v99 = *contenttype;
          if ( *contenttype )
          {
            v100 = contenttype + 1;
            v101 = "multipart/form-data";
            while ( 1 )
            {
              v102 = *v101;
              if ( !*v101 )
                break;
              if ( (unsigned __int8)(v99 - 97) < 0x1Au )
                v103 = v99 - 32;
              else
                v103 = v99;
              if ( (unsigned __int8)(v102 - 97) < 0x1Au )
                v102 -= 32;
              if ( v103 != v102 )
                break;
              ++v101;
              v99 = *v100++;
              if ( !v99 )
                goto LABEL_228;
            }
          }
          else
          {
            v101 = "multipart/form-data";
LABEL_228:
            v99 = 0;
          }
          if ( (unsigned __int8)(v99 - 97) < 0x1Au )
            v99 -= 32;
          v104 = *v101;
          if ( (unsigned __int8)(v104 - 97) < 0x1Au )
            v104 -= 32;
          v79 = CURLE_OK;
          v105 = "form-data";
          if ( v99 != v104 )
            v105 = 0;
          v106 = (curl_mimepart *)*((_QWORD *)v124 + 2);
          if ( v106 )
          {
            while ( 1 )
            {
              v107 = Curl_mime_prepare_headers(v106, 0, v105, strategy);
              if ( v107 )
                break;
              v106 = v106->nextpart;
              if ( !v106 )
                return CURLE_OK;
            }
            return v107;
          }
        }
        return v79;
      }
    }
    else
    {
      if ( (strategy != mimestrategy::MIMESTRATEGY_MAIL) | (unsigned __int8)v123 ^ 1
        || part->kind == mimekind::MIMEKIND_MULTIPART )
      {
        goto LABEL_212;
      }
      v96 = "8bit";
    }
    v79 = Curl_mime_add_header(slp, "Content-Transfer-Encoding: %s", v96);
    if ( v79 )
      return v79;
    goto LABEL_212;
  }
  v80 = "; boundary=";
  v81 = (const char *)&uri_string;
  if ( v126 )
    v81 = v126;
  else
    v80 = (const char *)&uri_string;
  v79 = Curl_mime_add_header(slp, "Content-Type: %s%s%s", contenttype, v80, v81);
  if ( v79 == CURLE_OK )
  {
    v123 = 1;
    goto LABEL_179;
  }
  return v79;
}


// Address: 0x2722120 | Name: Curl_mime_read
size_t __fastcall Curl_mime_read(char *buffer, size_t size, size_t nitems, void *instream)
{
  return readback_part((curl_mimepart *)instream, buffer, nitems);
}


// Address: 0x2722130 | Name: Curl_mime_cleanpart
void __fastcall Curl_mime_cleanpart(curl_mimepart *part)
{
  curl_free_callback freefunc; // rax
  curl_slist *curlheaders; // rbx
  curl_slist *next; // r15
  curl_slist *userheaders; // rbx
  curl_slist *v5; // r15

  freefunc = part->freefunc;
  if ( freefunc )
    freefunc(part->arg);
  *(_OWORD *)&part->readfunc = 0;
  part->freefunc = 0;
  part->arg = part;
  part->data = 0;
  part->fp = 0;
  part->datasize = 0;
  *(_OWORD *)&part->encstate.pos = 0;
  part->encstate.bufend = 0;
  part->kind = mimekind::MIMEKIND_NONE;
  curlheaders = part->curlheaders;
  if ( curlheaders )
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
  if ( (part->flags & 1) != 0 )
  {
    userheaders = part->userheaders;
    if ( userheaders )
    {
      do
      {
        v5 = userheaders->next;
        Curl_cfree(userheaders->data);
        userheaders->data = 0;
        Curl_cfree(userheaders);
        userheaders = v5;
      }
      while ( v5 );
    }
  }
  Curl_cfree(part->mimetype);
  part->mimetype = 0;
  Curl_cfree(part->name);
  part->name = 0;
  Curl_cfree(part->filename);
  memset(&part->parent, 0, 0x1B8u);
}


// Address: 0x27222c0 | Name: curl_mime_init
curl_mime *__fastcall curl_mime_init(Curl_easy *easy)
{
  char *v1; // rax
  char *v2; // rbx
  unsigned __int8 v3; // cl
  unsigned __int8 v4; // cl
  unsigned __int8 v5; // cl
  unsigned __int8 v6; // cl
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // cl
  unsigned __int8 v12; // [rsp+0h] [rbp-98h] BYREF
  unsigned __int8 v13; // [rsp+1h] [rbp-97h]
  unsigned __int8 v14; // [rsp+2h] [rbp-96h]
  unsigned __int8 v15; // [rsp+3h] [rbp-95h]
  unsigned __int8 v16; // [rsp+4h] [rbp-94h]
  unsigned __int8 v17; // [rsp+5h] [rbp-93h]
  unsigned __int8 v18; // [rsp+6h] [rbp-92h]
  unsigned __int8 v19; // [rsp+7h] [rbp-91h]
  unsigned __int64 v20; // [rsp+80h] [rbp-18h]

  v20 = __readfsqword(0x28u);
  v1 = (char *)Curl_cmalloc(0x68u);
  v2 = v1;
  if ( v1 )
  {
    *(_QWORD *)v1 = easy;
    *(_OWORD *)(v1 + 8) = 0;
    *((_QWORD *)v1 + 3) = 0;
    memset(v1 + 32, 45, 24);
    if ( Curl_rand(easy, &v12, 8u) )
    {
      Curl_cfree(v2);
      return 0;
    }
    else
    {
      v3 = v12;
      v2[56] = a0123456789abcd[(unsigned __int64)v12 >> 4];
      v2[57] = a0123456789abcd[v3 & 0xF];
      v4 = v13;
      v2[58] = a0123456789abcd[(unsigned __int64)v13 >> 4];
      v2[59] = a0123456789abcd[v4 & 0xF];
      v5 = v14;
      v2[60] = a0123456789abcd[(unsigned __int64)v14 >> 4];
      v2[61] = a0123456789abcd[v5 & 0xF];
      v6 = v15;
      v2[62] = a0123456789abcd[(unsigned __int64)v15 >> 4];
      v2[63] = a0123456789abcd[v6 & 0xF];
      v7 = v16;
      v2[64] = a0123456789abcd[(unsigned __int64)v16 >> 4];
      v2[65] = a0123456789abcd[v7 & 0xF];
      v8 = v17;
      v2[66] = a0123456789abcd[(unsigned __int64)v17 >> 4];
      v2[67] = a0123456789abcd[v8 & 0xF];
      v9 = v18;
      v2[68] = a0123456789abcd[(unsigned __int64)v18 >> 4];
      v2[69] = a0123456789abcd[v9 & 0xF];
      v10 = v19;
      v2[70] = a0123456789abcd[(unsigned __int64)v19 >> 4];
      v2[71] = a0123456789abcd[v10 & 0xF];
      v2[72] = 0;
      *((_DWORD *)v2 + 20) = 0;
      *(_OWORD *)(v2 + 88) = 0;
    }
  }
  return (curl_mime *)v2;
}


// Address: 0x2722460 | Name: curl_mime_subparts
CURLcode __fastcall curl_mime_subparts(curl_mimepart *part, curl_mime *subparts)
{
  return Curl_mime_set_subparts(part, subparts, 1);
}


// Address: 0x2722470 | Name: curl_mime_addpart
curl_mimepart *__fastcall curl_mime_addpart(curl_mime *mime)
{
  char *v1; // rax
  char *v2; // rbx
  Curl_easy *easy; // r15
  curl_mimepart *lastpart; // rax
  bool v5; // zf
  curl_mimepart **p_nextpart; // rax

  if ( !mime )
    return 0;
  v1 = (char *)Curl_cmalloc(0x1C0u);
  v2 = v1;
  if ( v1 )
  {
    easy = mime->easy;
    memset(v1 + 16, 0, 0x1B0u);
    *(_QWORD *)v2 = easy;
    *((_DWORD *)v2 + 34) = 0;
    *((_OWORD *)v2 + 9) = 0;
    *((_QWORD *)v2 + 1) = mime;
    lastpart = mime->lastpart;
    v5 = lastpart == 0;
    p_nextpart = &lastpart->nextpart;
    if ( v5 )
      p_nextpart = &mime->firstpart;
    *p_nextpart = (curl_mimepart *)v2;
    mime->lastpart = (curl_mimepart *)v2;
  }
  return (curl_mimepart *)v2;
}


// Address: 0x27224f0 | Name: curl_mime_headers
CURLcode __fastcall curl_mime_headers(curl_mimepart *part, curl_slist *headers, int take_ownership)
{
  unsigned int flags; // ecx
  curl_slist *userheaders; // rbp
  curl_slist *next; // rbx
  CURLcode result; // eax

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  flags = part->flags;
  if ( (flags & 1) != 0 )
  {
    userheaders = part->userheaders;
    if ( userheaders != headers && userheaders )
    {
      do
      {
        next = userheaders->next;
        Curl_cfree(userheaders->data);
        userheaders->data = 0;
        Curl_cfree(userheaders);
        userheaders = next;
      }
      while ( next );
      flags = part->flags;
    }
    flags &= ~1u;
    part->flags = flags;
  }
  part->userheaders = headers;
  result = CURLE_OK;
  if ( headers )
  {
    if ( take_ownership )
      part->flags = flags | 1;
  }
  return result;
}


// Address: 0x2722590 | Name: curl_mime_type
CURLcode __fastcall curl_mime_type(curl_mimepart *part, const char *mimetype)
{
  char *v2; // rax

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  Curl_cfree(part->mimetype);
  part->mimetype = 0;
  if ( mimetype && (v2 = Curl_cstrdup(mimetype), (part->mimetype = v2) == 0) )
    return CURLE_OUT_OF_MEMORY;
  else
    return CURLE_OK;
}


// Address: 0x27225e0 | Name: curl_mime_data_cb
CURLcode __fastcall curl_mime_data_cb(
        curl_mimepart *part,
        curl_off_t datasize,
        curl_read_callback readfunc,
        curl_seek_callback seekfunc,
        curl_free_callback freefunc,
        void *arg)
{
  curl_free_callback v10; // rax
  CURLcode result; // eax

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  v10 = part->freefunc;
  if ( v10 )
    v10(part->arg);
  *(_OWORD *)&part->readfunc = 0;
  part->freefunc = 0;
  part->arg = part;
  part->data = 0;
  part->fp = 0;
  part->datasize = 0;
  *(_OWORD *)&part->encstate.pos = 0;
  part->encstate.bufend = 0;
  part->kind = mimekind::MIMEKIND_NONE;
  result = CURLE_OK;
  if ( readfunc )
  {
    part->readfunc = readfunc;
    part->seekfunc = seekfunc;
    part->freefunc = freefunc;
    part->arg = arg;
    part->datasize = datasize;
    part->kind = mimekind::MIMEKIND_CALLBACK;
  }
  return result;
}


// Address: 0x27226a0 | Name: curl_mime_filedata
CURLcode __fastcall curl_mime_filedata(curl_mimepart *part, const char *filename)
{
  curl_free_callback freefunc; // rax
  CURLcode v3; // r12d
  char *v4; // rax
  CURLcode v5; // r15d
  char *v6; // rax
  char *v7; // rbp
  char *(__fastcall *v8)(const char *); // r14
  char *v9; // rax
  char *v10; // r14
  char *v11; // rax
  struct stat v13; // [rsp+0h] [rbp-B8h] BYREF

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  freefunc = part->freefunc;
  if ( freefunc )
    freefunc(part->arg);
  *(_OWORD *)&part->readfunc = 0;
  part->freefunc = 0;
  part->arg = part;
  part->data = 0;
  part->fp = 0;
  part->datasize = 0;
  *(_OWORD *)&part->encstate.pos = 0;
  part->encstate.bufend = 0;
  part->kind = mimekind::MIMEKIND_NONE;
  if ( !filename )
    return CURLE_OK;
  if ( __xstat(1, filename, &v13) || access(filename, 4) )
    v3 = CURLE_READ_ERROR;
  else
    v3 = CURLE_OK;
  v4 = Curl_cstrdup(filename);
  part->data = v4;
  v5 = CURLE_OUT_OF_MEMORY;
  if ( !v4 )
    v3 = CURLE_OUT_OF_MEMORY;
  part->datasize = -1;
  if ( v3 == CURLE_OK && (v13.st_mode & 0xF000) == 0x8000 )
  {
    part->datasize = v13.st_size;
    part->seekfunc = mime_file_seek;
  }
  part->readfunc = mime_file_read;
  part->freefunc = mime_file_free;
  part->kind = mimekind::MIMEKIND_FILE;
  v6 = Curl_cstrdup(filename);
  if ( v6 )
  {
    v7 = v6;
    v8 = Curl_cstrdup;
    v9 = __xpg_basename(v6);
    v10 = v8(v9);
    Curl_cfree(v7);
    if ( v10 )
    {
      Curl_cfree(part->filename);
      part->filename = 0;
      v11 = Curl_cstrdup(v10);
      part->filename = v11;
      if ( !v11 )
        v3 = CURLE_OUT_OF_MEMORY;
      Curl_cfree(v10);
      return v3;
    }
  }
  return v5;
}


// Address: 0x2722850 | Name: curl_mime_filename
CURLcode __fastcall curl_mime_filename(curl_mimepart *part, const char *filename)
{
  char *v2; // rax

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  Curl_cfree(part->filename);
  part->filename = 0;
  if ( filename && (v2 = Curl_cstrdup(filename), (part->filename = v2) == 0) )
    return CURLE_OUT_OF_MEMORY;
  else
    return CURLE_OK;
}


// Address: 0x27228a0 | Name: curl_mime_data
CURLcode __fastcall curl_mime_data(curl_mimepart *part, const char *data, size_t datasize)
{
  curl_free_callback freefunc; // rax
  CURLcode v5; // ebp
  char *v6; // rax

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  freefunc = part->freefunc;
  if ( freefunc )
    freefunc(part->arg);
  *(_OWORD *)&part->readfunc = 0;
  part->freefunc = 0;
  part->arg = part;
  part->data = 0;
  part->fp = 0;
  part->datasize = 0;
  *(_OWORD *)&part->encstate.pos = 0;
  part->encstate.bufend = 0;
  part->kind = mimekind::MIMEKIND_NONE;
  v5 = CURLE_OK;
  if ( data )
  {
    if ( datasize == -1 )
      datasize = strlen(data);
    v6 = (char *)Curl_cmalloc(datasize + 1);
    part->data = v6;
    if ( v6 )
    {
      part->datasize = datasize;
      if ( datasize )
      {
        memcpy(v6, data, datasize);
        v6 = part->data;
      }
      v6[datasize] = 0;
      part->readfunc = mime_mem_read;
      part->seekfunc = mime_mem_seek;
      part->freefunc = mime_mem_free;
      part->kind = mimekind::MIMEKIND_DATA;
    }
    else
    {
      return CURLE_OUT_OF_MEMORY;
    }
  }
  return v5;
}


// Address: 0x2729f30 | Name: Curl_mime_rewind
CURLcode __fastcall Curl_mime_rewind(curl_mimepart *part)
{
  mimestate state; // eax
  mimestate v2; // ebp
  __int128 v3; // xmm0
  curl_seek_callback seekfunc; // rax
  CURLcode v5; // r14d

  state = part->state.state;
  v2 = (2 * (unsigned __int8)part->flags) & 4;
  v3 = 0;
  *(_OWORD *)&part->encstate.pos = 0;
  part->encstate.bufend = 0;
  if ( state <= (unsigned int)v2
    || (seekfunc = part->seekfunc, v5 = CURLE_SEND_FAIL_REWIND, seekfunc) && (v3 = 0, !seekfunc(part->arg, 0, 0)) )
  {
    part->state.state = v2;
    *(_OWORD *)&part->state.ptr = v3;
    return CURLE_OK;
  }
  return v5;
}


// Address: 0x2729fa0 | Name: Curl_mime_size
curl_off_t __fastcall Curl_mime_size(curl_mimepart *part)
{
  void *arg; // rbx
  size_t v2; // rax
  size_t v3; // r15
  curl_mimepart *v4; // rbx
  __int64 datasize; // r12
  curl_off_t v6; // rax
  size_t v7; // rax
  const mime_encoder *encoder; // rax
  curl_slist *curlheaders; // rbx
  __int64 i; // r15
  curl_slist *userheaders; // r13
  char *data; // rdi
  char v13; // r10
  char *v14; // rsi
  __int64 v15; // rdx
  const char *v16; // rbp
  char v17; // bl
  unsigned __int8 v18; // r9
  char v19; // r8
  char v20; // r11
  unsigned __int8 v21; // cl
  char v22; // r14
  char v23; // al
  _BYTE *v24; // rdi
  __int64 v27; // [rsp+0h] [rbp-38h]

  if ( part->kind == mimekind::MIMEKIND_MULTIPART )
  {
    arg = part->arg;
    if ( arg )
    {
      v2 = strlen((const char *)arg + 32);
      v3 = v2 + 6;
      v4 = (curl_mimepart *)*((_QWORD *)arg + 2);
      if ( v4 )
      {
        datasize = v2 + 6;
        do
        {
          v6 = Curl_mime_size(v4);
          if ( v6 < 0 )
            datasize = v6;
          v7 = v3 + v6;
          if ( datasize < 0 )
            v7 = 0;
          datasize += v7;
          v4 = v4->nextpart;
        }
        while ( v4 );
      }
      else
      {
        datasize = v2 + 6;
      }
    }
    else
    {
      datasize = 0;
    }
    part->datasize = datasize;
  }
  else
  {
    datasize = part->datasize;
  }
  encoder = part->encoder;
  if ( encoder )
    datasize = encoder->sizefunc(part);
  if ( datasize >= 0 && (part->flags & 2) == 0 )
  {
    curlheaders = part->curlheaders;
    for ( i = 0; curlheaders; curlheaders = curlheaders->next )
      i += strlen(curlheaders->data) + 2;
    userheaders = part->userheaders;
    if ( userheaders )
    {
      v27 = 0;
      while ( 1 )
      {
        data = userheaders->data;
        v13 = *userheaders->data;
        if ( v13 )
        {
          v14 = data + 1;
          v15 = 12;
          v16 = "Content-Type";
          while ( v15 )
          {
            v17 = *v16;
            if ( !*v16 )
              break;
            v18 = v13 - 97;
            v19 = v13 - 32;
            v20 = v13 - 32;
            if ( (unsigned __int8)(v13 - 97) >= 0x1Au )
              v20 = v13;
            v21 = v17 - 97;
            v22 = v17 - 32;
            v23 = v17 - 32;
            if ( (unsigned __int8)(v17 - 97) >= 0x1Au )
              v23 = *v16;
            if ( v20 != v23 )
              goto LABEL_38;
            --v15;
            ++v16;
            v13 = *v14++;
            if ( !v13 )
            {
              v13 = 0;
              break;
            }
          }
          if ( !v15 )
            goto LABEL_41;
        }
        else
        {
          v13 = 0;
          v16 = "Content-Type";
        }
        v17 = *v16;
        v18 = v13 - 97;
        v19 = v13 - 32;
        v21 = *v16 - 97;
        v22 = *v16 - 32;
LABEL_38:
        if ( v18 >= 0x1Au )
        {
          v19 = v13;
          if ( v21 < 0x1Au )
          {
LABEL_40:
            if ( v19 != v22 )
              goto LABEL_47;
            goto LABEL_41;
          }
        }
        else if ( v21 < 0x1Au )
        {
          goto LABEL_40;
        }
        if ( v19 != v17 )
          goto LABEL_47;
LABEL_41:
        if ( data[12] == 58 )
        {
          v24 = data + 13;
          while ( *v24++ == 32 )
            ;
          goto LABEL_48;
        }
LABEL_47:
        v27 += strlen(data) + 2;
LABEL_48:
        userheaders = userheaders->next;
        if ( !userheaders )
          goto LABEL_51;
      }
    }
    v27 = 0;
LABEL_51:
    datasize += v27 + i + 2;
  }
  return datasize;
}


// Address: 0x2730d30 | Name: curl_mime_free
void __fastcall curl_mime_free(curl_mime *mime)
{
  curl_mimepart *parent; // rax
  curl_mimepart *firstpart; // rbx

  if ( mime )
  {
    parent = mime->parent;
    if ( parent )
    {
      *(_OWORD *)&parent->readfunc = 0;
      parent->freefunc = 0;
      parent->arg = parent;
      parent->data = 0;
      parent->fp = 0;
      parent->datasize = 0;
      *(_OWORD *)&parent->encstate.pos = 0;
      parent->encstate.bufend = 0;
      parent->kind = mimekind::MIMEKIND_NONE;
      mime->parent = 0;
    }
    while ( 1 )
    {
      firstpart = mime->firstpart;
      if ( !firstpart )
        break;
      mime->firstpart = firstpart->nextpart;
      Curl_mime_cleanpart(firstpart);
      Curl_cfree(firstpart);
    }
    Curl_cfree(mime);
  }
}


// Address: 0x2730de0 | Name: mime_subparts_unbind
void __fastcall mime_subparts_unbind(void *ptr)
{
  __int64 v1; // rax

  if ( ptr )
  {
    v1 = *((_QWORD *)ptr + 1);
    if ( v1 )
    {
      *(_OWORD *)(v1 + 40) = 0;
      *(_QWORD *)(v1 + 56) = 0;
      *(_QWORD *)(v1 + 64) = v1;
      *(_QWORD *)(v1 + 32) = 0;
      *(_QWORD *)(v1 + 72) = 0;
      *(_QWORD *)(v1 + 120) = 0;
      *(_OWORD *)(v1 + 168) = 0;
      *(_QWORD *)(v1 + 184) = 0;
      *(_DWORD *)(v1 + 24) = 0;
      *((_QWORD *)ptr + 1) = 0;
    }
  }
}


// Address: 0x2730e40 | Name: Curl_mime_duppart
CURLcode __fastcall Curl_mime_duppart(curl_mimepart *dst, const curl_mimepart *src)
{
  char *data; // rbp
  size_t datasize; // rbx
  curl_free_callback freefunc; // rax
  char *v5; // rax
  CURLcode v6; // r13d
  curl_off_t v7; // r14
  size_t (*readfunc)(char *, size_t, size_t, void *); // rbp
  __int128 v9; // xmm1
  void *arg; // rbx
  curl_free_callback v11; // rax
  curl_mime *v12; // rax
  curl_mime *v13; // r12
  const curl_mimepart *v14; // rbx
  char *v15; // rax
  char *v16; // rbp
  Curl_easy *easy; // r13
  curl_mimepart *lastpart; // rax
  bool v19; // zf
  curl_mimepart **p_nextpart; // rax
  curl_slist *userheaders; // r13
  curl_slist *v22; // rbx
  char *v23; // rax
  char *v24; // r12
  curl_slist *v25; // rax
  curl_slist *v26; // rbp
  curl_slist *v27; // rcx
  curl_slist *v28; // rax
  unsigned int flags; // eax
  const curl_mimepart *v30; // r12
  curl_slist *v31; // rbx
  curl_slist *v32; // r14
  curl_slist *v33; // rbx
  curl_slist *next; // rbp
  const char *mimetype; // rbx
  char *v36; // rax
  const char *name; // rbx
  char *v38; // rax
  const char *filename; // rbx
  char *v40; // rax
  __int128 v42; // [rsp+10h] [rbp-48h]

  switch ( src->kind )
  {
    case mimekind::MIMEKIND_NONE:
      goto LABEL_31;
    case mimekind::MIMEKIND_DATA:
      if ( !dst )
        return CURLE_WRITE_ERROR;
      data = src->data;
      datasize = src->datasize;
      freefunc = dst->freefunc;
      if ( freefunc )
        freefunc(dst->arg);
      *(_OWORD *)&dst->readfunc = 0;
      dst->freefunc = 0;
      dst->arg = dst;
      dst->data = 0;
      dst->fp = 0;
      dst->datasize = 0;
      *(_OWORD *)&dst->encstate.pos = 0;
      dst->encstate.bufend = 0;
      dst->kind = mimekind::MIMEKIND_NONE;
      if ( !data )
        goto LABEL_31;
      if ( datasize == -1 )
        datasize = strlen(data);
      v5 = (char *)Curl_cmalloc(datasize + 1);
      dst->data = v5;
      if ( !v5 )
      {
        dst->encoder = src->encoder;
        goto LABEL_66;
      }
      dst->datasize = datasize;
      if ( datasize )
      {
        memcpy(v5, data, datasize);
        v5 = dst->data;
      }
      v5[datasize] = 0;
      dst->readfunc = mime_mem_read;
      dst->seekfunc = mime_mem_seek;
      dst->freefunc = mime_mem_free;
      dst->kind = mimekind::MIMEKIND_DATA;
      goto LABEL_31;
    case mimekind::MIMEKIND_FILE:
      v6 = curl_mime_filedata(dst, src->data);
      if ( v6 == CURLE_READ_ERROR )
        goto LABEL_31;
      goto LABEL_30;
    case mimekind::MIMEKIND_CALLBACK:
      if ( !dst )
        return CURLE_WRITE_ERROR;
      v7 = src->datasize;
      readfunc = src->readfunc;
      v9 = *(_OWORD *)&src->seekfunc;
      arg = src->arg;
      v11 = dst->freefunc;
      if ( v11 )
      {
        v42 = *(_OWORD *)&src->seekfunc;
        v11(dst->arg);
        v9 = v42;
      }
      *(_OWORD *)&dst->readfunc = 0;
      dst->freefunc = 0;
      dst->arg = dst;
      dst->data = 0;
      dst->fp = 0;
      dst->datasize = 0;
      *(_OWORD *)&dst->encstate.pos = 0;
      dst->encstate.bufend = 0;
      dst->kind = mimekind::MIMEKIND_NONE;
      if ( readfunc )
      {
        dst->readfunc = readfunc;
        *(_OWORD *)&dst->seekfunc = v9;
        dst->arg = arg;
        dst->datasize = v7;
        dst->kind = mimekind::MIMEKIND_CALLBACK;
      }
      goto LABEL_31;
    case mimekind::MIMEKIND_MULTIPART:
      v12 = curl_mime_init(dst->easy);
      v13 = v12;
      if ( v12 )
      {
        v6 = Curl_mime_set_subparts(dst, v12, 1);
        if ( v6 == CURLE_OK )
        {
          v14 = (const curl_mimepart *)*((_QWORD *)src->arg + 2);
          if ( v14 )
          {
            while ( 1 )
            {
              v6 = CURLE_OUT_OF_MEMORY;
              if ( !v13 )
                break;
              v15 = (char *)Curl_cmalloc(0x1C0u);
              if ( !v15 )
                break;
              v16 = v15;
              easy = v13->easy;
              memset(v15 + 16, 0, 0x1B0u);
              *(_QWORD *)v16 = easy;
              *((_DWORD *)v16 + 34) = 0;
              *((_OWORD *)v16 + 9) = 0;
              *((_QWORD *)v16 + 1) = v13;
              lastpart = v13->lastpart;
              v19 = lastpart == 0;
              p_nextpart = &lastpart->nextpart;
              if ( v19 )
                p_nextpart = &v13->firstpart;
              *p_nextpart = (curl_mimepart *)v16;
              v13->lastpart = (curl_mimepart *)v16;
              v6 = Curl_mime_duppart((curl_mimepart *)v16, v14);
              if ( v6 == CURLE_OK )
              {
                v14 = v14->nextpart;
                if ( v14 )
                  continue;
              }
              goto LABEL_30;
            }
LABEL_56:
            if ( !dst )
              return CURLE_WRITE_ERROR;
            goto LABEL_57;
          }
        }
      }
      else
      {
        v6 = CURLE_OUT_OF_MEMORY;
      }
LABEL_30:
      if ( v6 )
        goto LABEL_56;
LABEL_31:
      userheaders = src->userheaders;
      if ( !userheaders )
      {
        v6 = CURLE_OK;
        if ( !dst )
          return CURLE_WRITE_ERROR;
        goto LABEL_57;
      }
      v22 = 0;
      do
      {
        v23 = Curl_cstrdup(userheaders->data);
        if ( !v23 )
          goto LABEL_54;
        v24 = v23;
        v25 = (curl_slist *)Curl_cmalloc(0x10u);
        if ( !v25 )
        {
          Curl_cfree(v24);
LABEL_54:
          v6 = CURLE_OUT_OF_MEMORY;
          if ( v22 )
          {
            do
            {
              next = v22->next;
              Curl_cfree(v22->data);
              v22->data = 0;
              Curl_cfree(v22);
              v22 = next;
            }
            while ( next );
          }
          goto LABEL_56;
        }
        v26 = v25;
        v25->next = 0;
        v25->data = v24;
        if ( v22 )
        {
          v27 = v22;
          do
          {
            v28 = v27;
            v27 = v27->next;
          }
          while ( v27 );
          v28->next = v26;
          v26 = v22;
        }
        userheaders = userheaders->next;
        v22 = v26;
      }
      while ( userheaders );
      if ( dst )
      {
        flags = dst->flags;
        v30 = src;
        if ( (flags & 1) != 0 )
        {
          v31 = dst->userheaders;
          if ( v31 != v26 && v31 )
          {
            do
            {
              v32 = v31->next;
              Curl_cfree(v31->data);
              v31->data = 0;
              Curl_cfree(v31);
              v31 = v32;
            }
            while ( v32 );
            flags = dst->flags;
          }
          flags &= ~1u;
          dst->flags = flags;
        }
        dst->userheaders = v26;
        dst->flags = flags | 1;
        dst->encoder = src->encoder;
LABEL_58:
        mimetype = v30->mimetype;
        Curl_cfree(dst->mimetype);
        dst->mimetype = 0;
        if ( mimetype )
        {
          v36 = Curl_cstrdup(mimetype);
          dst->mimetype = v36;
          if ( !v36 )
            goto LABEL_66;
        }
        name = v30->name;
        Curl_cfree(dst->name);
        dst->name = 0;
        if ( name )
        {
          v38 = Curl_cstrdup(name);
          dst->name = v38;
          if ( !v38 )
            goto LABEL_66;
        }
        filename = v30->filename;
        Curl_cfree(dst->filename);
        dst->filename = 0;
        v6 = CURLE_OK;
        if ( filename )
        {
          v40 = Curl_cstrdup(filename);
          dst->filename = v40;
          if ( !v40 )
          {
LABEL_66:
            v6 = CURLE_OUT_OF_MEMORY;
            goto LABEL_67;
          }
        }
        return v6;
      }
      do
      {
        v33 = v26->next;
        Curl_cfree(v26->data);
        v26->data = 0;
        Curl_cfree(v26);
        v26 = v33;
      }
      while ( v33 );
LABEL_49:
      v6 = CURLE_BAD_FUNCTION_ARGUMENT;
      if ( !dst )
        return CURLE_WRITE_ERROR;
LABEL_57:
      v30 = src;
      dst->encoder = src->encoder;
      if ( v6 == CURLE_OK )
        goto LABEL_58;
LABEL_67:
      Curl_mime_cleanpart(dst);
      return v6;
    default:
      goto LABEL_49;
  }
}


// Address: 0x27313a0 | Name: curl_mime_name
CURLcode __fastcall curl_mime_name(curl_mimepart *part, const char *name)
{
  char *v2; // rax

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  Curl_cfree(part->name);
  part->name = 0;
  if ( name && (v2 = Curl_cstrdup(name), (part->name = v2) == 0) )
    return CURLE_OUT_OF_MEMORY;
  else
    return CURLE_OK;
}


// Address: 0x27314c0 | Name: mime_mem_read
size_t __fastcall mime_mem_read(char *buffer, size_t size, size_t nitems, void *instream)
{
  __int64 v5; // rsi
  size_t v6; // rbx

  v5 = *((_QWORD *)instream + 19);
  v6 = *((_QWORD *)instream + 15) - v5;
  if ( v6 > nitems )
    v6 = nitems;
  if ( v6 )
  {
    memcpy(buffer, (const void *)(*((_QWORD *)instream + 4) + v5), v6);
    v5 = *((_QWORD *)instream + 19);
  }
  *((_QWORD *)instream + 19) = v6 + v5;
  return v6;
}


// Address: 0x2731510 | Name: mime_mem_seek
int __fastcall mime_mem_seek(void *instream, curl_off_t offset, int whence)
{
  __int64 v3; // rax
  int result; // eax

  if ( whence == 1 )
  {
    v3 = 152;
  }
  else
  {
    if ( whence != 2 )
      goto LABEL_6;
    v3 = 120;
  }
  offset += *(_QWORD *)((char *)instream + v3);
LABEL_6:
  result = 1;
  if ( offset >= 0 && offset <= *((_QWORD *)instream + 15) )
  {
    *((_QWORD *)instream + 19) = offset;
    return 0;
  }
  return result;
}


// Address: 0x2731550 | Name: mime_mem_free
void __fastcall mime_mem_free(void *ptr)
{
  Curl_cfree(*((void **)ptr + 4));
  *((_QWORD *)ptr + 4) = 0;
}


// Address: 0x2731570 | Name: mime_file_seek
int __fastcall mime_file_seek(void *instream, curl_off_t offset, int whence)
{
  FILE *v5; // rdi

  v5 = (FILE *)*((_QWORD *)instream + 9);
  if ( !offset && !whence )
  {
    if ( !v5 )
      return 0;
    return 2 * (fseek(v5, offset, whence) != 0);
  }
  if ( v5 )
    return 2 * (fseek(v5, offset, whence) != 0);
  v5 = fopen(*((const char **)instream + 4), "rb");
  *((_QWORD *)instream + 9) = v5;
  if ( v5 )
    return 2 * (fseek(v5, offset, whence) != 0);
  return 1;
}


// Address: 0x27315e0 | Name: mime_file_read
size_t __fastcall mime_file_read(char *buffer, size_t size, size_t nitems, void *instream)
{
  FILE *v6; // rcx

  v6 = (FILE *)*((_QWORD *)instream + 9);
  if ( v6 )
    return fread(buffer, size, nitems, v6);
  v6 = fopen(*((const char **)instream + 4), "rb");
  *((_QWORD *)instream + 9) = v6;
  if ( v6 )
    return fread(buffer, size, nitems, v6);
  else
    return -1;
}


// Address: 0x2731650 | Name: mime_file_free
void __fastcall mime_file_free(void *ptr)
{
  FILE *v2; // rdi

  v2 = (FILE *)*((_QWORD *)ptr + 9);
  if ( v2 )
  {
    fclose(v2);
    *((_QWORD *)ptr + 9) = 0;
  }
  Curl_cfree(*((void **)ptr + 4));
  *((_QWORD *)ptr + 4) = 0;
}


// Address: 0x2731680 | Name: curl_mime_encoder
CURLcode __fastcall curl_mime_encoder(curl_mimepart *part, const char *encoding)
{
  CURLcode result; // eax
  const mime_encoder *v3; // r9
  const char *name; // r11
  char v5; // r10
  const char *v6; // r14
  char v7; // dl
  char v8; // bl
  char v9; // cl

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  part->encoder = 0;
  if ( !encoding )
    return CURLE_OK;
  result = CURLE_BAD_FUNCTION_ARGUMENT;
  v3 = encoders;
  name = "binary";
  do
  {
    v5 = *encoding;
    if ( *encoding )
    {
      v6 = encoding + 1;
      while ( 1 )
      {
        v7 = *name;
        if ( !*name )
          break;
        if ( (unsigned __int8)(v5 - 97) < 0x1Au )
          v8 = v5 - 32;
        else
          v8 = v5;
        if ( (unsigned __int8)(v7 - 97) < 0x1Au )
          v7 -= 32;
        if ( v8 != v7 )
          break;
        ++name;
        v5 = *v6++;
        if ( !v5 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      v5 = 0;
    }
    if ( (unsigned __int8)(v5 - 97) < 0x1Au )
      v5 -= 32;
    v9 = *name;
    if ( (unsigned __int8)(*name - 97) < 0x1Au )
      v9 -= 32;
    if ( v5 == v9 )
    {
      part->encoder = v3;
      result = CURLE_OK;
    }
    name = v3[1].name;
    ++v3;
  }
  while ( name );
  return result;
}


// Address: 0x2731770 | Name: Curl_mime_set_subparts
CURLcode __fastcall Curl_mime_set_subparts(curl_mimepart *part, curl_mime *subparts, int take_ownership)
{
  curl_free_callback freefunc; // rax
  CURLcode result; // eax
  Curl_easy *easy; // rdi
  curl_mime *parent; // rdx
  curl_mime *v9; // rcx
  curl_mimepart *v10; // rdx
  void (*v11)(void *); // rdx

  if ( !part )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  if ( part->kind == mimekind::MIMEKIND_MULTIPART && part->arg == subparts )
    return CURLE_OK;
  freefunc = part->freefunc;
  if ( freefunc )
    freefunc(part->arg);
  *(_OWORD *)&part->readfunc = 0;
  part->freefunc = 0;
  part->arg = part;
  part->data = 0;
  part->fp = 0;
  part->datasize = 0;
  *(_OWORD *)&part->encstate.pos = 0;
  part->encstate.bufend = 0;
  part->kind = mimekind::MIMEKIND_NONE;
  result = CURLE_OK;
  if ( subparts )
  {
    easy = part->easy;
    if ( part->easy && subparts->easy && easy != subparts->easy || subparts->parent )
      return CURLE_BAD_FUNCTION_ARGUMENT;
    parent = part->parent;
    if ( parent )
    {
      do
      {
        v9 = parent;
        v10 = parent->parent;
        if ( !v10 )
          break;
        parent = v10->parent;
      }
      while ( parent );
      if ( v9 == subparts )
      {
        if ( easy )
          Curl_failf(easy, "Can't add itself as a subpart!");
        return CURLE_BAD_FUNCTION_ARGUMENT;
      }
    }
    subparts->parent = part;
    part->readfunc = mime_subparts_read;
    part->seekfunc = mime_subparts_seek;
    v11 = mime_subparts_free;
    if ( !take_ownership )
      v11 = mime_subparts_unbind;
    part->freefunc = v11;
    part->arg = subparts;
    part->datasize = -1;
    part->kind = mimekind::MIMEKIND_MULTIPART;
  }
  return result;
}


// Address: 0x27318b0 | Name: mime_subparts_read
size_t __fastcall mime_subparts_read(char *buffer, size_t size, size_t nitems, void *instream)
{
  __int64 v4; // rbp
  unsigned __int64 v6; // rbx
  const char *v8; // rcx
  size_t v9; // r15
  size_t v10; // r13
  __int64 v11; // kr00_8
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  size_t v14; // r13
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  const char *v17; // rsi
  size_t v18; // rax
  const char *v19; // rsi
  unsigned __int64 v20; // r13
  bool v21; // cc
  __int64 v22; // rax
  const char *v24; // [rsp+8h] [rbp-40h]
  _OWORD *v25; // [rsp+10h] [rbp-38h]

  if ( !nitems )
    return 0;
  v6 = nitems;
  v25 = (char *)instream + 88;
  v8 = (char *)instream + 32;
  v9 = 0;
  v24 = v8;
  while ( 2 )
  {
    v10 = 0;
    v11 = v4;
    v4 = *((_QWORD *)instream + 11);
    switch ( *((_DWORD *)instream + 20) )
    {
      case 0:
      case 4:
        v12 = *((_QWORD *)instream + 2);
        *((_DWORD *)instream + 20) = 5;
        *((_QWORD *)instream + 11) = v12;
        *((_QWORD *)instream + 12) = 2;
        v10 = 0;
        goto LABEL_28;
      case 5:
        v13 = *((_QWORD *)instream + 12);
        if ( v13 <= 3 )
        {
          v10 = 4 - v13;
          if ( 4 - v13 > v6 )
            v10 = v6;
          memcpy(buffer, &s1[v13], v10);
          v8 = v24;
          *((_QWORD *)instream + 12) += v10;
          if ( v10 )
            goto LABEL_28;
        }
        *((_DWORD *)instream + 20) = 6;
        goto LABEL_25;
      case 6:
        v14 = strlen(v8);
        v15 = *((_QWORD *)instream + 12);
        v16 = v15 - v14;
        if ( v15 >= v14 )
        {
          v19 = "\r\n";
          if ( !v4 )
            v19 = "--\r\n";
          v20 = 2LL * (v4 == 0) + 2;
          v21 = v20 <= v16;
          v10 = v20 - v16;
          v8 = v24;
          if ( v21 )
            goto LABEL_24;
          v17 = &v19[v16];
        }
        else
        {
          v10 = v14 - v15;
          v17 = &v24[v15];
        }
        if ( v10 > v6 )
          v10 = v6;
        memcpy(buffer, v17, v10);
        *((_QWORD *)instream + 12) += v10;
        v8 = v24;
        if ( v10 )
          goto LABEL_28;
LABEL_24:
        *((_DWORD *)instream + 20) = 7;
LABEL_25:
        *((_QWORD *)instream + 11) = v4;
        *((_QWORD *)instream + 12) = 0;
        v10 = 0;
        goto LABEL_28;
      case 7:
        if ( !v4 )
        {
          *((_DWORD *)instream + 20) = 8;
          *v25 = 0;
          v10 = 0;
LABEL_28:
          v9 += v10;
          buffer += v10;
          v6 -= v10;
          if ( !v6 )
            return v9;
          continue;
        }
        v18 = readback_part(*((curl_mimepart **)instream + 11), buffer, v6);
        if ( !v18 )
        {
          v22 = *(_QWORD *)(v4 + 16);
          *((_DWORD *)instream + 20) = 5;
          *((_QWORD *)instream + 11) = v22;
          *((_QWORD *)instream + 12) = 0;
          v10 = 0;
          v8 = v24;
          goto LABEL_28;
        }
        v10 = v18;
        v8 = v24;
        if ( v18 - 0x10000000 >= 2 && v18 != -1 )
          goto LABEL_28;
        if ( !v9 )
          return v18;
        return v9;
      case 8:
        return v9;
      default:
        v4 = v11;
        goto LABEL_28;
    }
  }
}


// Address: 0x2731ae0 | Name: mime_subparts_seek
int __fastcall mime_subparts_seek(void *instream, curl_off_t offset, int whence)
{
  int result; // eax
  __int64 v4; // rbx
  __int128 v5; // xmm0
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // ebp
  __int64 (__fastcall *v9)(_QWORD, _QWORD, _QWORD); // rcx
  int v10; // ecx

  result = 2;
  if ( offset )
    return result;
  if ( whence )
    return result;
  result = 0;
  if ( !*((_DWORD *)instream + 20) )
    return result;
  v4 = *((_QWORD *)instream + 2);
  if ( !v4 )
    goto LABEL_15;
  result = 0;
  v5 = 0;
  do
  {
    v6 = result;
    v7 = *(_DWORD *)(v4 + 136);
    v8 = (2 * (unsigned __int8)*(_DWORD *)(v4 + 128)) & 4;
    *(_OWORD *)(v4 + 168) = v5;
    *(_QWORD *)(v4 + 184) = 0;
    if ( v7 <= v8 )
      goto LABEL_12;
    v9 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v4 + 48);
    result = 2;
    if ( v9 )
    {
      result = v9(*(_QWORD *)(v4 + 64), 0, 0);
      v5 = 0;
      v10 = result;
      if ( (unsigned int)(result - 1) >= 2 )
      {
        result = 2;
        if ( v10 != -1 )
        {
          if ( v10 )
          {
            result = 1;
            goto LABEL_13;
          }
LABEL_12:
          *(_DWORD *)(v4 + 136) = v8;
          *(_OWORD *)(v4 + 144) = v5;
          result = v6;
        }
      }
    }
LABEL_13:
    v4 = *(_QWORD *)(v4 + 16);
  }
  while ( v4 );
  if ( !result )
  {
LABEL_15:
    *((_DWORD *)instream + 20) = 0;
    *(_OWORD *)((char *)instream + 88) = 0;
    return 0;
  }
  return result;
}


// Address: 0x2731bd0 | Name: mime_subparts_free
void __fastcall mime_subparts_free(void *ptr)
{
  __int64 v1; // rax
  __int64 v2; // rax
  curl_mimepart *v3; // rbx

  if ( ptr )
  {
    v1 = *((_QWORD *)ptr + 1);
    if ( v1 )
    {
      *(_OWORD *)(v1 + 40) = 0;
      *(_QWORD *)(v1 + 56) = 0;
      *(_QWORD *)(v1 + 64) = v1;
      *(_QWORD *)(v1 + 32) = 0;
      *(_QWORD *)(v1 + 72) = 0;
      *(_QWORD *)(v1 + 120) = 0;
      *(_OWORD *)(v1 + 168) = 0;
      *(_QWORD *)(v1 + 184) = 0;
      *(_DWORD *)(v1 + 24) = 0;
      v2 = *((_QWORD *)ptr + 1);
      if ( v2 )
      {
        *(_OWORD *)(v2 + 40) = 0;
        *(_QWORD *)(v2 + 56) = 0;
        *(_QWORD *)(v2 + 64) = v2;
        *(_QWORD *)(v2 + 32) = 0;
        *(_QWORD *)(v2 + 72) = 0;
        *(_QWORD *)(v2 + 120) = 0;
        *(_OWORD *)(v2 + 168) = 0;
        *(_QWORD *)(v2 + 184) = 0;
        *(_DWORD *)(v2 + 24) = 0;
        *((_QWORD *)ptr + 1) = 0;
      }
    }
    while ( 1 )
    {
      v3 = (curl_mimepart *)*((_QWORD *)ptr + 2);
      if ( !v3 )
        break;
      *((_QWORD *)ptr + 2) = v3->nextpart;
      Curl_mime_cleanpart(v3);
      Curl_cfree(v3);
    }
    Curl_cfree(ptr);
  }
}


// Address: 0x2731cd0 | Name: readback_part
size_t __fastcall readback_part(curl_mimepart *part, char *buffer, size_t bufsize)
{
  size_t ptr; // r13
  size_t v5; // rsi
  size_t v6; // r15
  size_t v7; // kr00_8
  curl_slist *curlheaders; // rcx
  const char *v9; // r14
  char v10; // r9
  size_t v11; // r15
  char *v12; // rdi
  __int64 v13; // rsi
  const char *v14; // rbp
  char v15; // bl
  unsigned __int8 v16; // r10
  char v17; // r8
  char v18; // r11
  unsigned __int8 v19; // cl
  char v20; // dl
  char v21; // al
  bool v22; // zf
  size_t v23; // rax
  __int128 v24; // xmm0
  void **v25; // rax
  int v26; // r14d
  int v27; // ebx
  size_t bufbeg; // rax
  __int64 v29; // rax
  curl_read_callback readfunc; // rbp
  curl_read_callback v31; // rax
  _BYTE *v32; // r14
  curl_slist *userheaders; // rax
  const char *v34; // rbp
  size_t v35; // r15
  size_t offset; // rcx
  unsigned __int64 v37; // rax
  const char *v38; // rbp
  FILE *fp; // rdi
  unsigned __int64 n; // [rsp+10h] [rbp-68h]
  void **p_ptr; // [rsp+18h] [rbp-60h]
  size_t v44; // [rsp+28h] [rbp-50h]
  char *v45; // [rsp+30h] [rbp-48h]
  mime_encoder_state *p_encstate; // [rsp+38h] [rbp-40h]
  char *buf; // [rsp+40h] [rbp-38h]

  n = bufsize;
  if ( bufsize )
  {
    p_ptr = &part->state.ptr;
    p_encstate = &part->encstate;
    buf = part->encstate.buf;
    v5 = 0;
    while ( 1 )
    {
      v6 = 0;
      v7 = ptr;
      ptr = (size_t)part->state.ptr;
      switch ( part->state.state )
      {
        case mimestate::MIMESTATE_BEGIN:
          curlheaders = part->curlheaders;
          part->state.state = 3 * ((part->flags & 2) >> 1) + 1;
          part->state.ptr = curlheaders;
          goto LABEL_85;
        case mimestate::MIMESTATE_CURLHEADERS:
          goto LABEL_73;
        case mimestate::MIMESTATE_USERHEADERS:
          if ( !ptr )
          {
            part->state.state = mimestate::MIMESTATE_EOH;
LABEL_50:
            v25 = p_ptr;
            v24 = 0;
LABEL_51:
            *(_OWORD *)v25 = v24;
            goto LABEL_86;
          }
          v9 = *(const char **)ptr;
          v10 = **(_BYTE **)ptr;
          if ( !v10 )
          {
            v10 = 0;
            v14 = "Content-Type";
LABEL_63:
            v11 = v5;
            v15 = *v14;
            v16 = v10 - 97;
            v17 = v10 - 32;
            v19 = *v14 - 97;
            v20 = *v14 - 32;
LABEL_64:
            if ( v16 >= 0x1Au )
              v17 = v10;
            v5 = v11;
            if ( v19 >= 0x1Au )
              v20 = v15;
            if ( v17 != v20 )
              goto LABEL_73;
            goto LABEL_69;
          }
          v11 = v5;
          v12 = (char *)(v9 + 1);
          v13 = 12;
          v14 = "Content-Type";
          while ( v13 )
          {
            v15 = *v14;
            if ( !*v14 )
              break;
            v16 = v10 - 97;
            v17 = v10 - 32;
            v18 = v10 - 32;
            if ( (unsigned __int8)(v10 - 97) >= 0x1Au )
              v18 = v10;
            v19 = v15 - 97;
            v20 = v15 - 32;
            v21 = v15 - 32;
            if ( (unsigned __int8)(v15 - 97) >= 0x1Au )
              v21 = *v14;
            if ( v18 != v21 )
              goto LABEL_64;
            --v13;
            ++v14;
            v10 = *v12++;
            if ( !v10 )
            {
              v10 = 0;
              break;
            }
          }
          v22 = v13 == 0;
          v5 = v11;
          if ( !v22 )
            goto LABEL_63;
LABEL_69:
          if ( v9[12] == 58 )
          {
            v32 = v9 + 13;
            do
              v22 = *v32++ == 32;
            while ( v22 );
            userheaders = *(curl_slist **)(ptr + 8);
            goto LABEL_77;
          }
LABEL_73:
          if ( !ptr )
          {
            userheaders = part->userheaders;
LABEL_77:
            part->state.state = mimestate::MIMESTATE_USERHEADERS;
LABEL_84:
            part->state.ptr = userheaders;
LABEL_85:
            part->state.offset = 0;
LABEL_86:
            v6 = 0;
            goto LABEL_87;
          }
          v34 = *(const char **)ptr;
          v35 = strlen(*(const char **)ptr);
          offset = part->state.offset;
          v37 = offset - v35;
          if ( offset >= v35 )
          {
            if ( v37 > 1 )
              goto LABEL_83;
            v38 = &inptr[v37];
            v6 = 2 - v37;
          }
          else
          {
            v6 = v35 - offset;
            v38 = &v34[offset];
          }
          if ( v6 > n )
            v6 = n;
          memcpy(buffer, v38, v6);
          part->state.offset += v6;
          if ( !v6 )
          {
LABEL_83:
            userheaders = *(curl_slist **)(ptr + 8);
            goto LABEL_84;
          }
LABEL_87:
          v5 += v6;
          buffer += v6;
          n -= v6;
          if ( !n )
            return v5;
          break;
        case mimestate::MIMESTATE_EOH:
          v23 = part->state.offset;
          if ( v23 <= 1 )
          {
            v6 = 2 - v23;
            if ( 2 - v23 > n )
              v6 = n;
            memcpy(buffer, &inptr[v23], v6);
            part->state.offset += v6;
            if ( v6 )
              goto LABEL_87;
          }
          part->state.state = mimestate::MIMESTATE_BODY;
          goto LABEL_50;
        case mimestate::MIMESTATE_BODY:
          v24 = 0;
          *(_OWORD *)&p_encstate->pos = 0;
          p_encstate->bufend = 0;
          part->state.state = mimestate::MIMESTATE_CONTENT;
          v25 = p_ptr;
          goto LABEL_51;
        case mimestate::MIMESTATE_CONTENT:
          if ( part->encoder )
          {
            v26 = 0;
            v6 = 0;
            v45 = buffer;
            v44 = n;
            while ( 1 )
            {
              v27 = v26;
LABEL_28:
              v26 = v27;
              if ( (v27 & 1) != 0 )
                goto LABEL_36;
LABEL_29:
              bufbeg = part->encstate.bufbeg;
              ptr = part->encstate.bufend;
              if ( bufbeg >= ptr )
              {
                if ( !bufbeg )
                  goto LABEL_39;
LABEL_31:
                ptr -= bufbeg;
                if ( ptr )
                  memmove(buf, &part->encstate.buf[bufbeg], ptr);
                part->encstate.bufbeg = 0;
                part->encstate.bufend = ptr;
                if ( ptr < 0x100 )
                  goto LABEL_40;
LABEL_57:
                v6 |= -(__int64)(v6 == 0);
                goto LABEL_58;
              }
LABEL_36:
              while ( 1 )
              {
                v29 = part->encoder->encodefunc(v45, v44, v26 & 1, part);
                if ( v29 )
                  break;
                if ( (v26 & 1) != 0 )
                  goto LABEL_58;
                bufbeg = part->encstate.bufbeg;
                ptr = part->encstate.bufend;
                if ( bufbeg )
                  goto LABEL_31;
LABEL_39:
                if ( ptr >= 0x100 )
                  goto LABEL_57;
LABEL_40:
                readfunc = part->readfunc;
                LOBYTE(v27) = 1;
                if ( !readfunc )
                  goto LABEL_28;
                v29 = readfunc(&part->encstate.buf[ptr], 1, 256 - ptr, part->arg);
                if ( (unsigned __int64)(v29 - 0x10000000) < 2 )
                  goto LABEL_54;
                if ( !v29 )
                  goto LABEL_28;
                if ( v29 == -1 )
                  goto LABEL_54;
                part->encstate.bufend += v29;
                if ( (v26 & 1) == 0 )
                  goto LABEL_29;
              }
              if ( (unsigned __int64)(v29 - 0x10000000) < 2 || v29 == -1 )
              {
LABEL_54:
                if ( !v6 )
                  v6 = v29;
                goto LABEL_58;
              }
              v6 += v29;
              v45 += v29;
              v44 -= v29;
              if ( !v44 )
                goto LABEL_58;
            }
          }
          v31 = part->readfunc;
          if ( !v31 )
            goto LABEL_92;
          v6 = v31(buffer, 1, n, part->arg);
LABEL_58:
          if ( v6 - 0x10000000 < 2 || v6 == -1 )
            goto LABEL_96;
          if ( v6 )
            goto LABEL_87;
LABEL_92:
          part->state.state = mimestate::MIMESTATE_END;
          *(_OWORD *)p_ptr = 0;
          if ( part->kind == mimekind::MIMEKIND_FILE )
          {
            fp = part->fp;
            if ( fp )
            {
              fclose(fp);
              part->fp = 0;
            }
          }
          v6 = 0;
LABEL_96:
          if ( !v5 )
            return v6;
          return v5;
        case mimestate::MIMESTATE_END:
          return v5;
        default:
          ptr = v7;
          goto LABEL_87;
      }
    }
  }
  return 0;
}


// Address: 0x2732260 | Name: Curl_mime_add_header
CURLcode Curl_mime_add_header(curl_slist **slp, const char *fmt, ...)
{
  char *v2; // r15
  char *v3; // rdi
  curl_slist *v4; // rbx
  curl_slist *v5; // rax
  curl_slist *v6; // rdx
  curl_slist *v7; // rcx
  CURLcode result; // eax
  void *ptr[4]; // [rsp+0h] [rbp-108h] BYREF
  va_list ap_save; // [rsp+20h] [rbp-E8h] BYREF

  va_start(ap_save, fmt);
  memset(ptr, 0, 28);
  if ( dprintf_formatf(ptr, alloc_addbyter, fmt, ap_save) == -1 || LODWORD(ptr[3]) )
  {
    if ( ptr[2] )
    {
      v3 = (char *)ptr[0];
LABEL_17:
      Curl_cfree(v3);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( !ptr[2] )
  {
    v2 = Curl_cstrdup((const char *)&uri_string);
    if ( v2 )
      goto LABEL_9;
LABEL_18:
    v4 = 0;
    goto LABEL_19;
  }
  *((_BYTE *)ptr[0] + (unsigned __int64)ptr[1]) = 0;
  v2 = (char *)ptr[0];
  if ( !ptr[0] )
    goto LABEL_18;
LABEL_9:
  v4 = *slp;
  v5 = (curl_slist *)Curl_cmalloc(0x10u);
  if ( !v5 )
  {
    v3 = v2;
    goto LABEL_17;
  }
  v5->next = 0;
  v5->data = v2;
  if ( v4 )
  {
    v6 = v4;
    do
    {
      v7 = v6;
      v6 = v6->next;
    }
    while ( v6 );
    v7->next = v5;
  }
  else
  {
    v4 = v5;
  }
  *slp = v4;
LABEL_19:
  result = CURLE_OUT_OF_MEMORY;
  if ( v4 )
    return CURLE_OK;
  return result;
}


// Address: 0x2732440 | Name: Curl_mime_contenttype
const char *__fastcall Curl_mime_contenttype(const char *filename)
{
  size_t v1; // r12
  __int64 v2; // r14
  const char *extension; // rbp
  size_t v4; // rax
  char v5; // si
  const char *v6; // rax
  char v7; // bl
  char v8; // cl
  char v9; // al

  if ( !filename )
    return 0;
  v1 = strlen(filename);
  v2 = 0;
  while ( 1 )
  {
    extension = off_29C9130[v2].extension;
    v4 = strlen(extension);
    if ( v1 >= v4 )
    {
      v5 = filename[v1 - v4];
      if ( v5 )
      {
        v6 = &filename[v1 + 1 - v4];
        while ( 1 )
        {
          v7 = *extension;
          if ( !*extension )
            break;
          if ( (unsigned __int8)(v5 - 97) < 0x1Au )
            v8 = v5 - 32;
          else
            v8 = v5;
          if ( (unsigned __int8)(v7 - 97) < 0x1Au )
            v7 -= 32;
          if ( v8 != v7 )
            break;
          ++extension;
          v5 = *v6++;
          if ( !v5 )
            goto LABEL_14;
        }
      }
      else
      {
LABEL_14:
        v5 = 0;
      }
      if ( (unsigned __int8)(v5 - 97) < 0x1Au )
        v5 -= 32;
      v9 = *extension;
      if ( (unsigned __int8)(*extension - 97) < 0x1Au )
        v9 -= 32;
      if ( v5 == v9 )
        return off_29C9130[(unsigned int)v2].type;
    }
    if ( (unsigned __int64)++v2 >= 0xA )
      return 0;
  }
}


// Address: 0x2751640 | Name: encoder_nop_read
size_t __fastcall encoder_nop_read(char *buffer, size_t size, bool ateof, curl_mimepart *part)
{
  size_t bufbeg; // rax
  size_t v6; // rbx

  bufbeg = part->encstate.bufbeg;
  v6 = part->encstate.bufend - bufbeg;
  if ( v6 >= size )
    v6 = size;
  if ( v6 )
  {
    memcpy(buffer, part->encstate.buf, v6);
    bufbeg = part->encstate.bufbeg;
  }
  part->encstate.bufbeg = v6 + bufbeg;
  return v6;
}


// Address: 0x2751690 | Name: encoder_nop_size
curl_off_t __fastcall encoder_nop_size(curl_mimepart *part)
{
  return part->datasize;
}


// Address: 0x27516a0 | Name: encoder_7bit_read
size_t __fastcall encoder_7bit_read(char *buffer, size_t size, bool ateof, curl_mimepart *part)
{
  size_t bufbeg; // rdx
  size_t v5; // r8
  size_t result; // rax
  char v7; // dl

  bufbeg = part->encstate.bufbeg;
  v5 = part->encstate.bufend - bufbeg;
  if ( v5 >= size )
    v5 = size;
  result = 0;
  if ( v5 )
  {
    while ( 1 )
    {
      v7 = part->encstate.buf[bufbeg];
      buffer[result] = v7;
      if ( v7 < 0 )
        break;
      bufbeg = part->encstate.bufbeg + 1;
      part->encstate.bufbeg = bufbeg;
      if ( ++result >= v5 )
        return result;
    }
    result |= -(__int64)(result == 0);
  }
  return result;
}


// Address: 0x2751700 | Name: encoder_base64_read
size_t __fastcall encoder_base64_read(char *buffer, size_t size, bool ateof, curl_mimepart *part)
{
  size_t pos; // r9
  size_t result; // rax
  size_t v6; // r9
  unsigned __int64 v7; // r10
  unsigned int v8; // r14d
  int v9; // r9d
  size_t v10; // rbx
  size_t bufbeg; // rsi
  size_t v12; // rdx
  unsigned int v13; // r9d
  unsigned int v14; // ebx
  size_t v15; // rdx

  if ( part->encstate.bufbeg >= part->encstate.bufend )
  {
    result = 0;
LABEL_11:
    if ( size >= 4 && ateof )
    {
      *((_WORD *)buffer + 1) = 15677;
      bufbeg = part->encstate.bufbeg;
      v12 = part->encstate.bufend - bufbeg;
      if ( v12 == 1 )
      {
        v13 = 0;
      }
      else
      {
        if ( v12 != 2 )
          return result;
        v13 = (unsigned __int8)part->encstate.buf[bufbeg + 1] << 8;
      }
      v14 = ((unsigned __int8)part->encstate.buf[bufbeg] << 16) | v13;
      *buffer = base64_mime[(((unsigned __int64)(unsigned __int8)part->encstate.buf[bufbeg] << 16) | v13) >> 18];
      buffer[1] = base64_mime[(v14 >> 12) & 0x3F];
      v15 = part->encstate.bufbeg + 1;
      part->encstate.bufbeg = v15;
      if ( v15 != part->encstate.bufend )
      {
        buffer[2] = base64_mime[(v13 >> 6) & 0x3C];
        ++part->encstate.bufbeg;
      }
      part->encstate.pos += 4LL;
      result += 4LL;
    }
  }
  else
  {
    pos = part->encstate.pos;
    result = 0;
    while ( 1 )
    {
      if ( pos >= 0x49 )
      {
        if ( size < 2 )
          return result;
        *(_WORD *)buffer = 2573;
        buffer += 2;
        part->encstate.pos = 0;
        result += 2LL;
        size -= 2LL;
      }
      if ( size < 4 )
        break;
      v6 = part->encstate.bufbeg;
      if ( part->encstate.bufend - v6 >= 3 )
      {
        part->encstate.bufbeg = v6 + 1;
        v7 = (unsigned __int8)part->encstate.buf[v6];
        part->encstate.bufbeg = v6 + 2;
        v8 = (unsigned __int8)part->encstate.buf[v6 + 1] | ((_DWORD)v7 << 8);
        part->encstate.bufbeg = v6 + 3;
        v9 = (unsigned __int8)part->encstate.buf[v6 + 2];
        *buffer = base64_mime[v7 >> 2];
        buffer[1] = base64_mime[(v8 >> 4) & 0x3F];
        buffer[2] = base64_mime[((v9 | (v8 << 8)) >> 6) & 0x3F];
        buffer[3] = base64_mime[v9 & 0x3F];
        buffer += 4;
        result += 4LL;
        v10 = part->encstate.bufbeg;
        pos = part->encstate.pos + 4;
        part->encstate.pos = pos;
        size -= 4LL;
        if ( v10 < part->encstate.bufend )
          continue;
      }
      goto LABEL_11;
    }
  }
  return result;
}


// Address: 0x2751900 | Name: encoder_base64_size
curl_off_t __fastcall encoder_base64_size(curl_mimepart *part)
{
  curl_off_t result; // rax

  result = part->datasize;
  if ( result > 0 )
    return 2 * ((4 * ((result - 1) / 3) + 3) / 76) + 4 * ((result - 1) / 3) + 4;
  return result;
}


// Address: 0x2751960 | Name: encoder_qp_read
size_t __fastcall encoder_qp_read(char *buffer, size_t size, bool ateof, curl_mimepart *part)
{
  size_t bufbeg; // r9
  size_t bufend; // r8
  size_t result; // rax
  unsigned __int8 v8; // dl
  size_t v9; // rbp
  size_t v10; // r13
  __int64 v11; // r12
  unsigned __int64 v12; // rdx
  size_t v13; // r9
  bool v14; // cf
  size_t v15; // rbp
  size_t v16; // rbx
  size_t v17; // rsi
  size_t v18; // r12
  char v19; // [rsp+3h] [rbp-45h]
  int src; // [rsp+4h] [rbp-44h] BYREF
  _BOOL4 v21; // [rsp+8h] [rbp-40h]
  int v22; // [rsp+Ch] [rbp-3Ch]
  size_t v23; // [rsp+10h] [rbp-38h]

  bufbeg = part->encstate.bufbeg;
  bufend = part->encstate.bufend;
  if ( bufbeg < bufend )
  {
    v23 = size;
    v21 = ateof;
    v22 = ateof - 1;
    result = 0;
    while ( 1 )
    {
      LOBYTE(src) = part->encstate.buf[bufbeg];
      v8 = qp_class[(unsigned __int8)src];
      BYTE1(src) = aschex[(unsigned __int8)src >> 4];
      BYTE2(src) = aschex[src & 0xF];
      if ( v8 != 1 )
        break;
      v10 = 1;
      v11 = 1;
      v9 = v23;
      if ( (_BYTE)src != 10 )
        goto LABEL_33;
LABEL_38:
      v14 = v9 < v10;
      v15 = v9 - v10;
      if ( !v14 )
      {
        v23 = v15;
        v16 = result;
        memcpy(buffer, &src, v10);
        result = v10 + v16;
        buffer += v10;
        v17 = 0;
        if ( *(&v19 + v10) != 10 )
          v17 = v10 + part->encstate.pos;
        part->encstate.pos = v17;
        v18 = part->encstate.bufbeg + v11;
        part->encstate.bufbeg = v18;
        bufend = part->encstate.bufend;
        bufbeg = v18;
        if ( v18 < bufend )
          continue;
      }
      return result;
    }
    if ( v8 == 3 )
    {
      v9 = v23;
      if ( bufbeg >= bufend && v21 )
      {
LABEL_30:
        BYTE1(src) = 10;
        v10 = 2;
        v11 = 2;
        goto LABEL_38;
      }
      if ( bufbeg + 2 <= bufend )
      {
        if ( qp_class[(unsigned __int8)part->encstate.buf[bufbeg + 1]] == 4 )
          goto LABEL_30;
      }
      else if ( !v21 )
      {
        return result;
      }
      goto LABEL_31;
    }
    v9 = v23;
    if ( v8 == 2 && (bufbeg + 1 < bufend || !v21) )
    {
      if ( bufbeg + 3 > bufend )
      {
        if ( v22 )
        {
          if ( v22 == -1 )
            return result;
          goto LABEL_31;
        }
LABEL_28:
        v10 = 1;
        goto LABEL_32;
      }
      if ( qp_class[(unsigned __int8)part->encstate.buf[bufbeg + 1]] != 3
        || qp_class[(unsigned __int8)part->encstate.buf[bufbeg + 2]] != 4 )
      {
        goto LABEL_28;
      }
    }
LABEL_31:
    LOBYTE(src) = 61;
    v10 = 3;
LABEL_32:
    v11 = 1;
    if ( *(&v19 + v10) == 10 )
      goto LABEL_38;
LABEL_33:
    v12 = v10 + part->encstate.pos;
    if ( v12 != 76 )
      goto LABEL_36;
    v13 = bufbeg + 1;
    if ( v13 >= bufend && v21 )
      goto LABEL_36;
    if ( v13 + 2 <= bufend )
    {
      if ( qp_class[(unsigned __int8)part->encstate.buf[v13]] == 3
        && qp_class[(unsigned __int8)part->encstate.buf[v13 + 1]] == 4 )
      {
        goto LABEL_36;
      }
    }
    else if ( v22 )
    {
      if ( v22 == -1 )
        return result;
LABEL_36:
      if ( v12 < 0x4D )
        goto LABEL_38;
    }
    src = 658749;
    v10 = 3;
    v11 = 0;
    goto LABEL_38;
  }
  return 0;
}


// Address: 0x2751c20 | Name: encoder_qp_size
curl_off_t __fastcall encoder_qp_size(curl_mimepart *part)
{
  return -(__int64)(part->datasize != 0);
}


