// Address: 0x27136f0 | Name: Curl_all_content_encodings
char *__cdecl Curl_all_content_encodings()
{
  char *v0; // rbx
  size_t v1; // rax
  char *v2; // r14
  size_t v3; // rax

  v0 = (char *)Curl_cmalloc(0xFu);
  if ( v0 )
  {
    *(_QWORD *)v0 = 0x6574616C666564LL;
    v1 = strlen(v0);
    *(_WORD *)&v0[v1] = 8236;
    v2 = &v0[v1];
    strcpy(&v0[v1 + 2], "gzip");
    v3 = strlen(&v0[v1 + 2]);
    *(_WORD *)&v2[v3 + 2] = 8236;
    v2[v3 + 2] = 0;
  }
  return v0;
}


// Address: 0x27137e0 | Name: Curl_unencode_write
CURLcode __fastcall Curl_unencode_write(connectdata *conn, contenc_writer *writer, const char *buf, size_t nbytes)
{
  if ( nbytes )
    return ((CURLcode (__fastcall *)(connectdata *, contenc_writer *, const char *))writer->handler->unencode_write)(
             conn,
             writer,
             buf);
  else
    return CURLE_OK;
}


// Address: 0x2713800 | Name: Curl_unencode_cleanup
void __fastcall Curl_unencode_cleanup(connectdata *conn)
{
  Curl_easy *data; // r15
  contenc_writer_s *i; // rbx

  data = conn->data;
  for ( i = conn->data->req.writer_stack; i; i = data->req.writer_stack )
  {
    data->req.writer_stack = i->downstream;
    i->handler->close_writer(conn, i);
    Curl_cfree(i);
  }
}


// Address: 0x2713860 | Name: Curl_build_unencoding_stack
CURLcode __fastcall Curl_build_unencoding_stack(connectdata *conn, const char *enclist, int maybechunked)
{
  const char *v3; // r15
  char v4; // cl
  char v5; // r8
  char v6; // r9
  char v7; // al
  char v8; // si
  const char *v9; // rcx
  const char *i; // r11
  char v11; // al
  __int64 j; // rbp
  char v13; // bl
  char v14; // al
  char v15; // al
  char v16; // al
  char v17; // al
  char v18; // al
  char v19; // al
  char v20; // al
  char *v21; // r11
  const content_encoding *v22; // rax
  const content_encoding *const *v23; // r9
  const char *name; // rdi
  char *v25; // rcx
  char v26; // si
  __int64 v27; // rdx
  char v28; // al
  unsigned __int8 v29; // r13
  char v30; // r8
  char v31; // r12
  unsigned __int8 v32; // r10
  char v33; // r14
  char v34; // bl
  const char *alias; // rax
  char *v36; // rdi
  char v37; // si
  __int64 v38; // rdx
  char v39; // cl
  unsigned __int8 v40; // r13
  char v41; // r14
  char v42; // r12
  unsigned __int8 v43; // bl
  char v44; // r8
  char v45; // r10
  contenc_writer_s *writer_stack; // r13
  contenc_writer_s *v47; // rax
  const content_encoding *v48; // rbp
  contenc_writer *v49; // rax
  CURLcode v50; // r12d
  contenc_writer_s *v51; // rbx
  char v53; // [rsp+Fh] [rbp-59h]
  Curl_easy *data; // [rsp+10h] [rbp-58h]
  const char *v55; // [rsp+18h] [rbp-50h]
  const char *v56; // [rsp+18h] [rbp-50h]
  const content_encoding *v57; // [rsp+20h] [rbp-48h]

  v3 = enclist;
  data = conn->data;
  v4 = *enclist;
  while ( 1 )
  {
    for ( i = v3; v4 >= 0; v4 = *++i )
    {
      if ( v4 != 44 && (ascii[(unsigned __int8)v4] & 8) == 0 )
        break;
    }
    v11 = v4;
    v3 = i;
    for ( j = 0; v11; v11 = *++v3 )
    {
      if ( v11 == 44 )
        break;
      if ( v11 < 0 || (ascii[(unsigned __int8)v11] & 8) == 0 )
        j = v3 - i + 1;
    }
    v53 = v4;
    if ( !maybechunked || j != 7 )
      break;
    if ( !v4 )
    {
      v8 = 0;
      v9 = "chunked";
      goto LABEL_67;
    }
    v13 = v4 - 32;
    v14 = v4 - 32;
    if ( (unsigned __int8)(v4 - 97) >= 0x1Au )
      v14 = v4;
    if ( v14 == 67 )
    {
      v8 = i[1];
      if ( !v8 )
      {
        v9 = "hunked";
        goto LABEL_20;
      }
      v13 = v8 - 32;
      v15 = v8 - 32;
      if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
        v15 = i[1];
      if ( v15 == 72 )
      {
        v8 = i[2];
        if ( !v8 )
        {
          v9 = "unked";
          goto LABEL_20;
        }
        v13 = v8 - 32;
        v16 = v8 - 32;
        if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
          v16 = i[2];
        if ( v16 == 85 )
        {
          v8 = i[3];
          if ( !v8 )
          {
            v9 = "nked";
            goto LABEL_20;
          }
          v13 = v8 - 32;
          v17 = v8 - 32;
          if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
            v17 = i[3];
          if ( v17 == 78 )
          {
            v8 = i[4];
            if ( !v8 )
            {
              v9 = "ked";
              goto LABEL_20;
            }
            v13 = v8 - 32;
            v18 = v8 - 32;
            if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
              v18 = i[4];
            if ( v18 == 75 )
            {
              v8 = i[5];
              if ( !v8 )
              {
                v9 = "ed";
                goto LABEL_20;
              }
              v13 = v8 - 32;
              v19 = v8 - 32;
              if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
                v19 = i[5];
              if ( v19 == 69 )
              {
                v8 = i[6];
                if ( !v8 )
                {
                  v9 = "d";
LABEL_20:
                  v8 = 0;
LABEL_67:
                  v5 = *v9;
                  v6 = *v9 - 97;
                  v7 = *v9 - 32;
LABEL_68:
                  v13 = v8;
                  goto LABEL_69;
                }
                v13 = v8 - 32;
                v20 = v8 - 32;
                if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
                  v20 = i[6];
                if ( v20 == 68 )
                  goto LABEL_72;
                v5 = 100;
                v6 = 3;
                v7 = 68;
                if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
                  goto LABEL_68;
              }
              else
              {
                v5 = 101;
                v6 = 4;
                v7 = 69;
                if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
                  goto LABEL_68;
              }
            }
            else
            {
              v5 = 107;
              v6 = 10;
              v7 = 75;
              if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
                goto LABEL_68;
            }
          }
          else
          {
            v5 = 110;
            v6 = 13;
            v7 = 78;
            if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
              goto LABEL_68;
          }
        }
        else
        {
          v5 = 117;
          v6 = 20;
          v7 = 85;
          if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
            goto LABEL_68;
        }
      }
      else
      {
        v5 = 104;
        v6 = 7;
        v7 = 72;
        if ( (unsigned __int8)(v8 - 97) >= 0x1Au )
          goto LABEL_68;
      }
    }
    else
    {
      v5 = 99;
      v6 = 2;
      v7 = 67;
      v8 = v4;
      if ( (unsigned __int8)(v4 - 97) >= 0x1Au )
        goto LABEL_68;
    }
LABEL_69:
    if ( (unsigned __int8)v6 >= 0x1Au )
      v7 = v5;
    if ( v13 != v7 )
      break;
LABEL_72:
    *((_BYTE *)&data->req + 1392) |= 0x20u;
    *(_QWORD *)&conn->chunk.hexindex = 0;
    conn->chunk.dataleft = 0;
LABEL_130:
    v4 = *v3;
    if ( !*v3 )
      return CURLE_OK;
  }
  if ( !j )
    goto LABEL_130;
  v21 = (char *)(i + 1);
  v22 = &identity_encoding;
  v23 = encodings;
  while ( 2 )
  {
    v57 = v22;
    name = v22->name;
    v55 = v22->name;
    if ( v53 )
    {
      v25 = v21;
      v26 = v53;
      v27 = j;
      while ( v27 )
      {
        v28 = *name;
        if ( !*name )
          break;
        v29 = v26 - 97;
        v30 = v26 - 32;
        v31 = v26 - 32;
        if ( (unsigned __int8)(v26 - 97) >= 0x1Au )
          v31 = v26;
        v32 = v28 - 97;
        v33 = v28 - 32;
        v34 = v28 - 32;
        if ( (unsigned __int8)(v28 - 97) >= 0x1Au )
          v34 = *name;
        if ( v31 != v34 )
          goto LABEL_90;
        --v27;
        ++name;
        v26 = *v25++;
        if ( !v26 )
        {
          v26 = 0;
          break;
        }
      }
      if ( !v27 )
        goto LABEL_96;
    }
    else
    {
      v26 = 0;
    }
    v28 = *name;
    v29 = v26 - 97;
    v30 = v26 - 32;
    v32 = *name - 97;
    v33 = *name - 32;
LABEL_90:
    if ( v29 >= 0x1Au )
    {
      v30 = v26;
      if ( v32 >= 0x1Au )
        goto LABEL_95;
LABEL_92:
      if ( v30 == v33 )
      {
LABEL_96:
        if ( !v55[j] )
          goto LABEL_122;
      }
    }
    else
    {
      if ( v32 < 0x1Au )
        goto LABEL_92;
LABEL_95:
      if ( v30 == v28 )
        goto LABEL_96;
    }
    alias = v57->alias;
    v56 = alias;
    if ( alias )
    {
      if ( v53 )
      {
        v36 = v21;
        v37 = v53;
        v38 = j;
        while ( v38 )
        {
          v39 = *alias;
          if ( !*alias )
            break;
          v40 = v37 - 97;
          v41 = v37 - 32;
          v42 = v37 - 32;
          if ( (unsigned __int8)(v37 - 97) >= 0x1Au )
            v42 = v37;
          v43 = v39 - 97;
          v44 = v39 - 32;
          v45 = v39 - 32;
          if ( (unsigned __int8)(v39 - 97) >= 0x1Au )
            v45 = *alias;
          if ( v42 != v45 )
            goto LABEL_113;
          --v38;
          ++alias;
          v37 = *v36++;
          if ( !v37 )
          {
            v37 = 0;
            break;
          }
        }
        if ( !v38 )
          goto LABEL_119;
      }
      else
      {
        v37 = 0;
      }
      v39 = *alias;
      v40 = v37 - 97;
      v41 = v37 - 32;
      v43 = *alias - 97;
      v44 = *alias - 32;
LABEL_113:
      if ( v40 >= 0x1Au )
      {
        v41 = v37;
        if ( v43 >= 0x1Au )
          goto LABEL_118;
LABEL_115:
        if ( v41 == v44 )
        {
LABEL_119:
          if ( !v56[j] )
            goto LABEL_122;
        }
      }
      else
      {
        if ( v43 < 0x1Au )
          goto LABEL_115;
LABEL_118:
        if ( v41 == v39 )
          goto LABEL_119;
      }
    }
    v22 = (const content_encoding *)*((_QWORD *)v23++ + 1);
    if ( v22 )
      continue;
    break;
  }
  v57 = 0;
LABEL_122:
  writer_stack = data->req.writer_stack;
  if ( writer_stack )
  {
LABEL_125:
    v48 = v57;
    if ( !v57 )
      v48 = &error_encoding;
    v49 = (contenc_writer *)Curl_ccalloc(1u, v48->paramsize + 16);
    v50 = CURLE_OUT_OF_MEMORY;
    if ( v49 )
    {
      v51 = v49;
      v49->handler = v48;
      v49->downstream = writer_stack;
      if ( v48->init_writer(conn, v49) )
      {
        Curl_cfree(v51);
        return v50;
      }
      data->req.writer_stack = v51;
      goto LABEL_130;
    }
  }
  else
  {
    v47 = (contenc_writer_s *)Curl_ccalloc(1u, 0x10u);
    if ( v47 )
    {
      writer_stack = v47;
      v47->handler = &client_encoding;
      v47->downstream = 0;
      data->req.writer_stack = v47;
      goto LABEL_125;
    }
    data->req.writer_stack = 0;
    return CURLE_OUT_OF_MEMORY;
  }
  return v50;
}


// Address: 0x27508a0 | Name: identity_init_writer
CURLcode __fastcall identity_init_writer(connectdata *conn, contenc_writer *writer)
{
  CURLcode result; // eax

  result = CURLE_WRITE_ERROR;
  if ( writer->downstream )
    return CURLE_OK;
  return result;
}


// Address: 0x27508b0 | Name: identity_unencode_write
CURLcode __fastcall identity_unencode_write(connectdata *conn, contenc_writer *writer, const char *buf, size_t nbytes)
{
  if ( nbytes )
    return ((CURLcode (__fastcall *)(connectdata *, contenc_writer *, const char *))writer->downstream->handler->unencode_write)(
             conn,
             writer->downstream,
             buf);
  else
    return CURLE_OK;
}


// Address: 0x27508d0 | Name: identity_close_writer
void __fastcall identity_close_writer(connectdata *conn, contenc_writer *writer)
{
  ;
}


// Address: 0x27508e0 | Name: deflate_init_writer
CURLcode __fastcall deflate_init_writer(connectdata *conn, contenc_writer *writer)
{
  Curl_easy *data; // rdi
  const char *handler; // rdx

  if ( !writer->downstream )
    return CURLE_WRITE_ERROR;
  writer[3].params = zalloc_cb;
  writer[4].handler = (const content_encoding *)zfree_cb;
  if ( (unsigned int)inflateInit_(&writer[1], "1.2.11", 112) )
  {
    data = conn->data;
    handler = (const char *)writer[3].handler;
    if ( handler )
      Curl_failf(data, "Error while processing content unencoding: %s", handler);
    else
      Curl_failf(data, "Error while processing content unencoding: Unknown failure within decompression software.");
    return CURLE_BAD_CONTENT_ENCODING;
  }
  else
  {
    LODWORD(writer->params) = 1;
    return CURLE_OK;
  }
}


// Address: 0x2750970 | Name: deflate_unencode_write
CURLcode __fastcall deflate_unencode_write(connectdata *conn, contenc_writer *writer, const char *buf, size_t nbytes)
{
  unsigned int v4; // ebx
  void **p_params; // r15
  unsigned int params_high; // eax
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  CURLcode result; // eax
  int v11; // ecx
  Curl_easy *data; // rdi
  const char *handler; // rdx

  v4 = nbytes;
  writer[1].handler = (const content_encoding *)buf;
  LODWORD(writer[1].downstream) = nbytes;
  if ( LODWORD(writer->params) != 3 )
    return inflate_stream(conn, writer, ZLIB_INFLATING);
  p_params = &writer->params;
  params_high = HIDWORD(writer->params);
  v7 = params_high;
  if ( params_high > v4 )
    v7 = v4;
  v8 = v4 - v7;
  v9 = params_high - v7;
  HIDWORD(writer->params) = v9;
  LODWORD(writer[1].downstream) = v8;
  writer[1].handler = (const content_encoding *)&buf[v7];
  if ( !v9 || v8 )
  {
    v11 = inflateEnd(&writer[1]);
    result = CURLE_WRITE_ERROR;
    if ( !v8 )
    {
      result = CURLE_OK;
      if ( v11 )
      {
        data = conn->data;
        handler = (const char *)writer[3].handler;
        if ( handler )
          Curl_failf(data, "Error while processing content unencoding: %s", handler);
        else
          Curl_failf(data, "Error while processing content unencoding: Unknown failure within decompression software.");
        result = CURLE_BAD_CONTENT_ENCODING;
      }
    }
    *(_DWORD *)p_params = 0;
  }
  else
  {
    *(_DWORD *)p_params = 3;
    return CURLE_OK;
  }
  return result;
}


// Address: 0x2750a30 | Name: deflate_close_writer
void __fastcall deflate_close_writer(connectdata *conn, contenc_writer *writer)
{
  void **p_params; // r15
  int params; // eax
  Curl_easy *data; // rdi
  const char *handler; // rdx

  p_params = &writer->params;
  params = (int)writer->params;
  if ( params == 4 )
  {
    Curl_cfree((void *)writer[1].handler);
    writer[1].handler = 0;
    params = *(_DWORD *)p_params;
  }
  if ( params )
  {
    if ( (unsigned int)inflateEnd(&writer[1]) )
    {
      data = conn->data;
      handler = (const char *)writer[3].handler;
      if ( handler )
        Curl_failf(data, "Error while processing content unencoding: %s", handler);
      else
        Curl_failf(data, "Error while processing content unencoding: Unknown failure within decompression software.");
    }
    *(_DWORD *)p_params = 0;
  }
}


// Address: 0x2750ab0 | Name: zalloc_cb
voidpf __fastcall zalloc_cb(voidpf opaque, unsigned int items, unsigned int size)
{
  return Curl_ccalloc(items, size);
}


// Address: 0x2750ac0 | Name: zfree_cb
void __fastcall zfree_cb(voidpf opaque, voidpf ptr)
{
  Curl_cfree(ptr);
}


// Address: 0x2750ad0 | Name: inflate_stream
CURLcode __fastcall inflate_stream(connectdata *conn, contenc_writer *writer, zlibInitState started)
{
  void **p_params; // r14
  contenc_writer *v4; // r13
  unsigned int params; // eax
  int v6; // ecx
  unsigned int v7; // r15d
  int v8; // eax
  CURLcode v9; // eax
  Curl_easy *data; // rdi
  const char *handler; // rdx
  CURLcode v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int params_high; // eax
  unsigned int v16; // ebp
  __int64 v17; // rcx
  int v18; // ebp
  content_encoding *v19; // rdi
  int v20; // eax
  unsigned int v22; // eax
  int v23; // eax
  Curl_easy *v24; // rdi
  const char *v25; // rdx
  int downstream; // [rsp+8h] [rbp-50h]
  content_encoding *v29; // [rsp+18h] [rbp-40h]
  content_encoding *ptr; // [rsp+20h] [rbp-38h]

  p_params = &writer->params;
  v4 = writer + 1;
  params = (unsigned int)writer->params;
  if ( params > 6 )
    goto LABEL_17;
  ptr = (content_encoding *)writer[1].handler;
  v6 = 102;
  if ( !_bittest(&v6, params) )
  {
    if ( params == 4 )
    {
      Curl_cfree(ptr);
      writer[1].handler = 0;
      params = *(_DWORD *)p_params;
    }
LABEL_17:
    v12 = CURLE_WRITE_ERROR;
    if ( !params )
      return v12;
    goto LABEL_22;
  }
  downstream = (int)writer[1].downstream;
  v29 = (content_encoding *)Curl_cmalloc(0x4000u);
  if ( !v29 )
  {
    v13 = *(_DWORD *)p_params;
    if ( *(_DWORD *)p_params == 4 )
    {
      Curl_cfree((void *)writer[1].handler);
      writer[1].handler = 0;
      v13 = *(_DWORD *)p_params;
    }
    v12 = CURLE_OUT_OF_MEMORY;
    if ( !v13 )
      return v12;
LABEL_22:
    inflateEnd(&writer[1]);
    *(_DWORD *)p_params = 0;
    return v12;
  }
  while ( 1 )
  {
    writer[2].handler = v29;
    LODWORD(writer[2].downstream) = 0x4000;
    v7 = inflate(v4, 5);
    if ( v7 <= 1 )
    {
      v8 = (int)writer[2].downstream;
      if ( v8 != 0x4000 )
      {
        LODWORD(writer->params) = started;
        v9 = writer->downstream->handler->unencode_write(
               conn,
               writer->downstream,
               (const char *)v29,
               (unsigned int)(0x4000 - v8));
        if ( v9 )
          break;
      }
    }
    switch ( v7 )
    {
      case 0xFFFFFFFB:
        goto LABEL_37;
      case 0xFFFFFFFD:
        if ( *(_DWORD *)p_params != 1 )
          goto LABEL_13;
        inflateEnd(v4);
        if ( (unsigned int)inflateInit2_(v4, 4294967281LL, "1.2.11", 112) )
        {
          *(_DWORD *)p_params = 0;
LABEL_13:
          data = conn->data;
          handler = (const char *)writer[3].handler;
          if ( handler )
            Curl_failf(data, "Error while processing content unencoding: %s", handler);
          else
            Curl_failf(
              data,
              "Error while processing content unencoding: Unknown failure within decompression software.");
          v14 = *(_DWORD *)p_params;
          if ( *(_DWORD *)p_params == 4 )
          {
            Curl_cfree((void *)writer[1].handler);
            writer[1].handler = 0;
            v14 = *(_DWORD *)p_params;
          }
          v12 = CURLE_BAD_CONTENT_ENCODING;
LABEL_27:
          if ( v14 )
            goto LABEL_28;
          goto LABEL_38;
        }
        writer[1].handler = ptr;
        LODWORD(writer[1].downstream) = downstream;
        *p_params = (void *)0x400000002LL;
        break;
      case 0u:
        continue;
      case 1u:
        params_high = HIDWORD(writer->params);
        v16 = (unsigned int)writer[1].downstream;
        v17 = params_high;
        if ( v16 < params_high )
          v17 = v16;
        v18 = v16 - v17;
        v19 = (content_encoding *)((char *)writer[1].handler + v17);
        v20 = params_high - v17;
        HIDWORD(writer->params) = v20;
        LODWORD(writer[1].downstream) = v18;
        writer[1].handler = v19;
        if ( !v20 || v18 )
        {
          v12 = CURLE_WRITE_ERROR;
          if ( !v18 )
            v12 = CURLE_OK;
          v22 = *(_DWORD *)p_params;
          if ( *(_DWORD *)p_params == 4 )
          {
            Curl_cfree(v19);
            writer[1].handler = 0;
            v22 = *(_DWORD *)p_params;
          }
          if ( v22 )
          {
            v23 = inflateEnd(v4);
            if ( !v18 && v23 )
            {
              v24 = conn->data;
              v25 = (const char *)writer[3].handler;
              if ( v25 )
                Curl_failf(v24, "Error while processing content unencoding: %s", v25);
              else
                Curl_failf(
                  v24,
                  "Error while processing content unencoding: Unknown failure within decompression software.");
              v12 = CURLE_BAD_CONTENT_ENCODING;
            }
            *(_DWORD *)p_params = 0;
          }
        }
        else
        {
          *(_DWORD *)p_params = 3;
LABEL_37:
          v12 = CURLE_OK;
        }
        goto LABEL_38;
      default:
        goto LABEL_13;
    }
  }
  v12 = v9;
  v14 = *(_DWORD *)p_params;
  if ( *(_DWORD *)p_params != 4 )
    goto LABEL_27;
  Curl_cfree((void *)writer[1].handler);
  writer[1].handler = 0;
  if ( *(_DWORD *)p_params )
  {
LABEL_28:
    inflateEnd(v4);
    *(_DWORD *)p_params = 0;
  }
LABEL_38:
  Curl_cfree(v29);
  if ( downstream && *(_DWORD *)p_params == 1 )
    *(_DWORD *)p_params = started;
  return v12;
}


// Address: 0x2750de0 | Name: gzip_init_writer
CURLcode __fastcall gzip_init_writer(connectdata *conn, contenc_writer *writer)
{
  void **p_params; // r15
  contenc_writer *v3; // rbx
  const char *v4; // rax
  Curl_easy *data; // rdi
  const char *handler; // rdx

  if ( !writer->downstream )
    return CURLE_WRITE_ERROR;
  p_params = &writer->params;
  v3 = writer + 1;
  writer[3].params = zalloc_cb;
  writer[4].handler = (const content_encoding *)zfree_cb;
  v4 = (const char *)zlibVersion(conn);
  if ( strcmp(v4, "1.2.0.4") < 0 )
  {
    if ( !(unsigned int)inflateInit2_(v3, 4294967281LL, "1.2.11", 112) )
    {
      *p_params = (void *)0x800000001LL;
      return CURLE_OK;
    }
  }
  else if ( !(unsigned int)inflateInit2_(v3, 47, "1.2.11", 112) )
  {
    *(_DWORD *)p_params = 6;
    return CURLE_OK;
  }
  data = conn->data;
  handler = (const char *)writer[3].handler;
  if ( handler )
    Curl_failf(data, "Error while processing content unencoding: %s", handler);
  else
    Curl_failf(data, "Error while processing content unencoding: Unknown failure within decompression software.");
  return CURLE_BAD_CONTENT_ENCODING;
}


// Address: 0x2750ec0 | Name: gzip_unencode_write
CURLcode __fastcall gzip_unencode_write(connectdata *conn, contenc_writer *writer, const char *buf, size_t nbytes)
{
  connectdata *v6; // rbp
  void **p_params; // r15
  int v8; // eax
  content_encoding *v9; // rax
  unsigned int params_high; // eax
  __int64 v11; // rcx
  int v12; // r13d
  int v13; // eax
  CURLcode v14; // ebx
  size_t v15; // r14
  content_encoding *v16; // rbp
  const content_encoding *v17; // rax
  contenc_writer *v18; // rbp
  zlibInitState v19; // edx
  int v20; // eax
  Curl_easy *v21; // rdi
  const char *v22; // rdx
  int v23; // eax
  Curl_easy *v24; // rdi
  const char *v25; // rdx
  int v26; // eax
  contenc_writer *v27; // rdi
  int v28; // eax
  int v29; // r13d
  Curl_easy *data; // rdi
  const char *handler; // rdx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  const char *v35; // r12
  __int64 downstream_low; // r13
  int v38; // eax
  __int64 v39; // [rsp+0h] [rbp-48h] BYREF
  connectdata *v40; // [rsp+8h] [rbp-40h]
  contenc_writer *v41; // [rsp+10h] [rbp-38h]

  v6 = conn;
  p_params = &writer->params;
  switch ( LODWORD(writer->params) )
  {
    case 1:
      v8 = check_gzip_header(buf, nbytes, &v39);
      if ( !v8 )
      {
        v28 = v39;
        writer[1].handler = (const content_encoding *)&buf[v39];
        v29 = nbytes - v28;
        LODWORD(writer[1].downstream) = v29;
        *(_DWORD *)p_params = 5;
        if ( v29 )
          goto LABEL_46;
        return CURLE_OK;
      }
      if ( v8 == 2 )
      {
        LODWORD(writer[1].downstream) = nbytes;
        v9 = (content_encoding *)Curl_cmalloc((unsigned int)nbytes);
        writer[1].handler = v9;
        if ( v9 )
        {
          memcpy(v9, buf, LODWORD(writer[1].downstream));
          *(_DWORD *)p_params = 4;
          return CURLE_OK;
        }
        v32 = *(_DWORD *)p_params;
        if ( *(_DWORD *)p_params == 4 )
        {
          Curl_cfree(0);
          writer[1].handler = 0;
          v32 = *(_DWORD *)p_params;
        }
        v14 = CURLE_OUT_OF_MEMORY;
        if ( !v32 )
          return v14;
      }
      else
      {
        data = conn->data;
        handler = (const char *)writer[3].handler;
        if ( handler )
          Curl_failf(data, "Error while processing content unencoding: %s", handler);
        else
          Curl_failf(data, "Error while processing content unencoding: Unknown failure within decompression software.");
        v33 = *(_DWORD *)p_params;
        if ( *(_DWORD *)p_params == 4 )
        {
          Curl_cfree((void *)writer[1].handler);
          writer[1].handler = 0;
          v33 = *(_DWORD *)p_params;
        }
        v14 = CURLE_BAD_CONTENT_ENCODING;
        if ( !v33 )
          return v14;
      }
      v27 = writer + 1;
      goto LABEL_44;
    case 3:
      params_high = HIDWORD(writer->params);
      v11 = params_high;
      if ( params_high > (unsigned int)nbytes )
        v11 = (unsigned int)nbytes;
      v12 = nbytes - v11;
      v13 = params_high - v11;
      HIDWORD(writer->params) = v13;
      LODWORD(writer[1].downstream) = v12;
      writer[1].handler = (const content_encoding *)&buf[v11];
      if ( v13 && !v12 )
      {
        *(_DWORD *)p_params = 3;
        return CURLE_OK;
      }
      v20 = inflateEnd(&writer[1]);
      v14 = CURLE_WRITE_ERROR;
      if ( !v12 )
      {
        v14 = CURLE_OK;
        if ( v20 )
        {
          v21 = conn->data;
          v22 = (const char *)writer[3].handler;
          if ( v22 )
            Curl_failf(v21, "Error while processing content unencoding: %s", v22);
          else
            Curl_failf(v21, "Error while processing content unencoding: Unknown failure within decompression software.");
          v14 = CURLE_BAD_CONTENT_ENCODING;
        }
      }
      goto LABEL_50;
    case 4:
      v40 = conn;
      v41 = writer + 1;
      v15 = (unsigned int)(nbytes + LODWORD(writer[1].downstream));
      LODWORD(writer[1].downstream) = v15;
      v16 = (content_encoding *)writer[1].handler;
      v17 = (const content_encoding *)Curl_crealloc(v16, v15);
      if ( (_DWORD)v15 && !v17 )
      {
        Curl_cfree(v16);
        v18 = v41;
        v41->handler = 0;
        goto LABEL_27;
      }
      v18 = v41;
      v41->handler = v17;
      if ( !v17 )
      {
LABEL_27:
        v26 = *(_DWORD *)p_params;
        if ( *(_DWORD *)p_params == 4 )
        {
          Curl_cfree(0);
          writer[1].handler = 0;
          v26 = *(_DWORD *)p_params;
        }
        v14 = CURLE_OUT_OF_MEMORY;
        if ( !v26 )
          return v14;
LABEL_30:
        v27 = v18;
LABEL_44:
        inflateEnd(v27);
LABEL_50:
        *(_DWORD *)p_params = 0;
        return v14;
      }
      memcpy((char *)v17 + LODWORD(writer[1].downstream) - nbytes, buf, nbytes);
      v23 = check_gzip_header(writer[1].handler, LODWORD(writer[1].downstream), &v39);
      if ( v23 )
      {
        v14 = CURLE_OK;
        if ( v23 == 2 )
          return v14;
        v24 = v40->data;
        v25 = (const char *)writer[3].handler;
        if ( v25 )
          Curl_failf(v24, "Error while processing content unencoding: %s", v25);
        else
          Curl_failf(v24, "Error while processing content unencoding: Unknown failure within decompression software.");
        v38 = *(_DWORD *)p_params;
        if ( *(_DWORD *)p_params == 4 )
        {
          Curl_cfree((void *)writer[1].handler);
          writer[1].handler = 0;
          v38 = *(_DWORD *)p_params;
        }
        v14 = CURLE_BAD_CONTENT_ENCODING;
        if ( !v38 )
          return v14;
        goto LABEL_30;
      }
      Curl_cfree((void *)writer[1].handler);
      v34 = v39;
      v35 = &buf[v39 + nbytes];
      downstream_low = LODWORD(writer[1].downstream);
      writer[1].handler = (const content_encoding *)&v35[-downstream_low];
      LODWORD(downstream_low) = downstream_low - v34;
      LODWORD(writer[1].downstream) = downstream_low;
      *(_DWORD *)p_params = 5;
      v6 = v40;
      if ( !(_DWORD)downstream_low )
        return CURLE_OK;
LABEL_46:
      v19 = ZLIB_GZIP_INFLATING;
      return inflate_stream(v6, writer, v19);
    case 6:
      writer[1].handler = (const content_encoding *)buf;
      LODWORD(writer[1].downstream) = nbytes;
      v19 = ZLIB_INIT_GZIP;
      return inflate_stream(v6, writer, v19);
    default:
      writer[1].handler = (const content_encoding *)buf;
      LODWORD(writer[1].downstream) = nbytes;
      if ( !(_DWORD)nbytes )
        return CURLE_OK;
      goto LABEL_46;
  }
}


// Address: 0x2751250 | Name: gzip_close_writer
void __fastcall gzip_close_writer(connectdata *conn, contenc_writer *writer)
{
  void **p_params; // r15
  int params; // eax
  Curl_easy *data; // rdi
  const char *handler; // rdx

  p_params = &writer->params;
  params = (int)writer->params;
  if ( params == 4 )
  {
    Curl_cfree((void *)writer[1].handler);
    writer[1].handler = 0;
    params = *(_DWORD *)p_params;
  }
  if ( params )
  {
    if ( (unsigned int)inflateEnd(&writer[1]) )
    {
      data = conn->data;
      handler = (const char *)writer[3].handler;
      if ( handler )
        Curl_failf(data, "Error while processing content unencoding: %s", handler);
      else
        Curl_failf(data, "Error while processing content unencoding: Unknown failure within decompression software.");
    }
    *(_DWORD *)p_params = 0;
  }
}


// Address: 0x27512d0 | Name: check_gzip_header
__int64 __fastcall check_gzip_header(_BYTE *a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  char v4; // r8
  __int64 v5; // rcx
  _BYTE *v6; // rax
  __int64 v8; // rdi
  signed __int64 v9; // rdi
  bool v10; // cc

  if ( a2 < 10 )
    return 2;
  result = 1;
  if ( *a1 == 31 && a1[1] == 0x8B && a1[2] == 8 )
  {
    v4 = a1[3];
    if ( (v4 & 0xE0) == 0 )
    {
      v5 = a2 - 10;
      v6 = a1 + 10;
      if ( (v4 & 4) != 0 )
      {
        if ( a2 < 12 )
          return 2;
        v9 = ((unsigned __int64)(unsigned __int8)a1[11] << 8) + (unsigned __int8)a1[10] + 2;
        v10 = v5 < v9;
        v5 -= v9;
        if ( v10 )
          return 2;
        v6 += v9;
        if ( (v4 & 8) != 0 )
        {
LABEL_9:
          while ( v5 )
          {
            --v5;
            if ( *v6++ == 0 )
              goto LABEL_11;
          }
          return 2;
        }
      }
      else if ( (v4 & 8) != 0 )
      {
        goto LABEL_9;
      }
LABEL_11:
      if ( (v4 & 0x10) != 0 )
      {
        if ( !v5 )
          return 2;
        v8 = 0;
        while ( v6[v8] )
        {
          if ( v5 == ++v8 )
            return 2;
        }
        v5 = v5 - 1 - v8;
      }
      if ( (v4 & 2) != 0 )
      {
        result = 2;
        if ( v5 < 2 )
          return result;
        v5 -= 2;
      }
      *a3 = a2 - v5;
      return 0;
    }
  }
  return result;
}


// Address: 0x27513d0 | Name: client_init_writer
CURLcode __fastcall client_init_writer(connectdata *conn, contenc_writer *writer)
{
  CURLcode result; // eax

  result = CURLE_WRITE_ERROR;
  if ( !writer->downstream )
    return CURLE_OK;
  return result;
}


// Address: 0x27513e0 | Name: client_unencode_write
CURLcode __fastcall client_unencode_write(connectdata *conn, contenc_writer *writer, const char *buf, size_t nbytes)
{
  if ( !nbytes || (*((_BYTE *)&conn->data->req + 1392) & 8) != 0 )
    return CURLE_OK;
  else
    return Curl_client_write(conn, 1, (char *)buf, nbytes);
}


// Address: 0x2751400 | Name: client_close_writer
void __fastcall client_close_writer(connectdata *conn, contenc_writer *writer)
{
  ;
}


// Address: 0x2751410 | Name: error_init_writer
CURLcode __fastcall error_init_writer(connectdata *conn, contenc_writer *writer)
{
  CURLcode result; // eax

  result = CURLE_WRITE_ERROR;
  if ( writer->downstream )
    return CURLE_OK;
  return result;
}


// Address: 0x2751420 | Name: error_unencode_write
CURLcode __fastcall error_unencode_write(connectdata *conn, contenc_writer *writer, const char *buf, size_t nbytes)
{
  char *v4; // rax
  char *v5; // rbx
  size_t v6; // rax
  char *v7; // r15
  size_t v8; // rax

  v4 = (char *)Curl_cmalloc(0xFu);
  if ( !v4 )
    return CURLE_OUT_OF_MEMORY;
  v5 = v4;
  *(_QWORD *)v4 = 0x6574616C666564LL;
  v6 = strlen(v4);
  *(_WORD *)&v5[v6] = 8236;
  v7 = &v5[v6];
  strcpy(&v5[v6 + 2], "gzip");
  v8 = strlen(&v5[v6 + 2]);
  *(_WORD *)&v7[v8 + 2] = 8236;
  v7[v8 + 2] = 0;
  Curl_failf(conn->data, "Unrecognized content encoding type. libcurl understands %s content encodings.", v5);
  Curl_cfree(v5);
  return CURLE_BAD_CONTENT_ENCODING;
}


// Address: 0x27514c0 | Name: error_close_writer
void __fastcall error_close_writer(connectdata *conn, contenc_writer *writer)
{
  ;
}


