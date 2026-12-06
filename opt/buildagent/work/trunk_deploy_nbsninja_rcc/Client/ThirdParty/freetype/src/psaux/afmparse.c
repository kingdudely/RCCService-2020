// Address: 0x28099b0 | Name: afm_parser_init
FT_Error __fastcall afm_parser_init(AFM_Parser parser, FT_Memory memory, FT_Byte *base, FT_Byte *limit)
{
  __int64 v4; // rax
  AFM_StreamRec_ *v7; // rcx
  FT_Error result; // eax
  FT_Error p_error[9]; // [rsp+0h] [rbp-24h] BYREF

  p_error[0] = HIDWORD(v4);
  v7 = (AFM_StreamRec_ *)ft_mem_alloc(memory, 32, p_error);
  result = p_error[0];
  if ( !p_error[0] )
  {
    v7->base = base;
    v7->cursor = base;
    v7->limit = limit;
    v7->status = 2;
    parser->memory = memory;
    parser->stream = v7;
    *(_OWORD *)&parser->FontInfo = 0;
  }
  return result;
}


// Address: 0x2809a10 | Name: afm_parser_done
void __fastcall afm_parser_done(AFM_Parser parser)
{
  ft_mem_free(parser->memory, parser->stream);
  parser->stream = 0;
}


// Address: 0x2809a30 | Name: afm_parser_parse
FT_Error __fastcall afm_parser_parse(AFM_Parser parser)
{
  AFM_FontInfo FontInfo; // r15
  FT_MemoryRec_ *memory; // r14
  AFM_Stream stream; // rbx
  FT_Byte *cursor; // rcx
  FT_Byte *limit; // rsi
  FT_Byte v7; // al
  AFM_ValueType_ type; // ebp
  char *one; // rax
  AFM_Stream v10; // rbx
  FT_Byte *v11; // rcx
  FT_Byte *v12; // rsi
  FT_Byte v13; // al
  char *v14; // rax
  const char *v15; // r12
  size_t v16; // r15
  char v17; // bl
  int v18; // eax
  __int64 v19; // r14
  const char *v20; // rdi
  bool v21; // cc
  FT_Int i; // ebp
  AFM_Stream v23; // rbx
  FT_Byte *v24; // rcx
  FT_Byte *v25; // rsi
  FT_Byte v26; // al
  AFM_Stream v27; // rbp
  FT_Byte *v28; // rcx
  FT_Byte *v29; // rax
  FT_Byte v30; // bl
  char *v31; // rax
  const char *v32; // rbx
  size_t v33; // r15
  char v34; // r12
  int v35; // eax
  __int64 v36; // rbp
  const char *v37; // rdi
  size_t v38; // rsi
  AFM_Stream v39; // rbx
  FT_Byte *v40; // rcx
  FT_Byte *v41; // rsi
  FT_Byte v42; // al
  char *v43; // rax
  const char *v44; // rbp
  size_t v45; // r12
  char v46; // r14
  int v47; // eax
  __int64 v48; // rbx
  const char *v49; // rdi
  FT_Long u; // rcx
  bool v51; // zf
  AFM_FontInfo v52; // r14
  FT_Long v53; // rcx
  bool v54; // zf
  __int64 v55; // rax
  AFM_Stream v56; // rbx
  FT_Byte *v57; // rcx
  FT_Byte *v58; // rsi
  FT_Byte v59; // al
  char *v60; // rax
  const char *v61; // rbp
  size_t v62; // r12
  char v63; // r15
  int v64; // eax
  __int64 v65; // rbx
  const char *v66; // rdi
  AFM_TrackKern TrackKerns; // rbx
  int v68; // eax
  AFM_Stream v69; // r12
  FT_Byte *v70; // rcx
  FT_Byte *v71; // rax
  FT_Byte v72; // bl
  char *v73; // rax
  const char *v74; // rbp
  size_t v75; // r14
  int v76; // ecx
  const char *v77; // rdi
  __int64 v78; // r15
  unsigned int v79; // eax
  void *v80; // rcx
  __int64 v81; // rcx
  char *v82; // rbx
  FT_Int v83; // eax
  __int64 v84; // rcx
  int v85; // edx
  int v86; // esi
  AFM_FontInfo v88; // [rsp+8h] [rbp-100h]
  int v89; // [rsp+14h] [rbp-F4h]
  char v90; // [rsp+14h] [rbp-F4h]
  int v91; // [rsp+18h] [rbp-F0h]
  AFM_FontInfo v92; // [rsp+20h] [rbp-E8h]
  int v93; // [rsp+28h] [rbp-E0h]
  void **p_KernPairs; // [rsp+30h] [rbp-D8h]
  FT_MemoryRec_ *v95; // [rsp+38h] [rbp-D0h]
  AFM_ValueRec_ v96; // [rsp+40h] [rbp-C8h] BYREF
  int v97; // [rsp+50h] [rbp-B8h]
  FT_Fixed v98; // [rsp+58h] [rbp-B0h]
  int v99; // [rsp+60h] [rbp-A8h]
  FT_Fixed v100; // [rsp+68h] [rbp-A0h]
  int v101; // [rsp+70h] [rbp-98h]
  FT_Fixed v102; // [rsp+78h] [rbp-90h]
  int v103; // [rsp+80h] [rbp-88h]
  FT_Fixed v104; // [rsp+88h] [rbp-80h]
  AFM_ValueRec_ vals; // [rsp+90h] [rbp-78h] BYREF
  int v106; // [rsp+A0h] [rbp-68h]
  FT_Pos v107; // [rsp+A8h] [rbp-60h]
  int v108; // [rsp+B0h] [rbp-58h]
  FT_Pos v109; // [rsp+B8h] [rbp-50h]
  int v110; // [rsp+C0h] [rbp-48h]
  FT_Pos v111; // [rsp+C8h] [rbp-40h]

  FontInfo = parser->FontInfo;
  if ( !FontInfo )
    return 6;
  memory = parser->memory;
  stream = parser->stream;
  if ( stream->status <= 1 )
  {
    afm_stream_skip_spaces(parser->stream);
    if ( stream->status <= 1 )
    {
      cursor = stream->cursor;
      limit = stream->limit;
      while ( cursor < limit )
      {
        stream->cursor = cursor + 1;
        v7 = *cursor;
        if ( *cursor == 10 )
          goto LABEL_9;
        if ( v7 == 26 )
          break;
        ++cursor;
        if ( v7 == 13 )
        {
LABEL_9:
          stream->status = 2;
          goto LABEL_12;
        }
      }
      stream->status = 3;
    }
  }
LABEL_12:
  while ( 1 )
  {
    stream->status = 0;
    one = afm_stream_read_one(stream);
    if ( one )
      break;
    if ( stream->status != 2 )
      return 2;
  }
  type = AFM_ValueType_::AFM_VALUE_TYPE_FIXED;
  if ( &stream->cursor[~(unsigned __int64)one] == (FT_Byte *)word_10 && !strncmp(one, "StartFontMetrics", 0x10u) )
  {
    type = 160;
LABEL_18:
    v10 = parser->stream;
    if ( v10->status > 1 )
      goto LABEL_27;
    afm_stream_skip_spaces(parser->stream);
    if ( v10->status > 1 )
      goto LABEL_27;
    v11 = v10->cursor;
    v12 = v10->limit;
    while ( v11 < v12 )
    {
      v10->cursor = v11 + 1;
      v13 = *v11;
      if ( *v11 == 10 )
        goto LABEL_25;
      if ( v13 == 26 )
        break;
      ++v11;
      if ( v13 == 13 )
      {
LABEL_25:
        v10->status = 2;
LABEL_27:
        while ( 1 )
        {
          v10->status = 0;
          v14 = afm_stream_read_one(v10);
          if ( v14 )
            break;
          if ( v10->status != 2 )
            goto LABEL_195;
        }
        v15 = v14;
        v95 = memory;
        v88 = FontInfo;
        v16 = (size_t)&v10->cursor[~(unsigned __int64)v14];
        v17 = *v14;
        v18 = 0;
        while ( 1 )
        {
          v19 = v18;
          v20 = afm_key_table[v18];
          if ( *v20 == v17 )
          {
            while ( 1 )
            {
              if ( !strncmp(v20, v15, v16) )
              {
                FontInfo = v88;
                switch ( (int)v19 )
                {
                  case 0:
                    vals.type = AFM_ValueType_::AFM_VALUE_TYPE_FIXED;
                    if ( afm_parser_read_vals(parser, &vals, 1) != 1 )
                      goto LABEL_194;
                    v88->Ascender = vals.u.f;
                    memory = v95;
                    goto LABEL_18;
                  case 14:
                    vals.type = AFM_ValueType_::AFM_VALUE_TYPE_FIXED;
                    if ( afm_parser_read_vals(parser, &vals, 1) != 1 )
                      goto LABEL_194;
                    v88->Descender = vals.u.f;
                    memory = v95;
                    goto LABEL_18;
                  case 20:
                    return 0;
                  case 26:
                    vals.type = AFM_ValueType_::AFM_VALUE_TYPE_FIXED;
                    v106 = 2;
                    v108 = 2;
                    v110 = 2;
                    if ( afm_parser_read_vals(parser, &vals, 4) != 4 )
                      goto LABEL_194;
                    v88->FontBBox.xMin = vals.u.f;
                    v88->FontBBox.yMin = v107;
                    v88->FontBBox.xMax = v109;
                    v88->FontBBox.yMax = v111;
                    memory = v95;
                    goto LABEL_18;
                  case 30:
                    vals.type = AFM_ValueType_::AFM_VALUE_TYPE_BOOL;
                    if ( afm_parser_read_vals(parser, &vals, 1) != 1 )
                      goto LABEL_194;
                    v88->IsCIDFont = vals.u.b;
                    memory = v95;
                    goto LABEL_18;
                  case 40:
                    v96.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
                    if ( afm_parser_read_vals(parser, &v96, 1) != 1 )
                      goto LABEL_194;
                    if ( (v96.u.i | 2) == 2 )
                      goto LABEL_50;
                    type = AFM_ValueType_::AFM_VALUE_TYPE_INDEX|AFM_ValueType_::AFM_VALUE_TYPE_FIXED;
                    goto LABEL_194;
                  case 45:
                    v96.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
                    if ( afm_parser_read_vals(parser, &v96, 1) != 1 )
                      goto LABEL_194;
                    i = v96.u.i;
                    if ( v96.u.i <= 0 )
                      goto LABEL_66;
                    do
                    {
                      v23 = parser->stream;
                      if ( v23->status <= 1 )
                      {
                        afm_stream_skip_spaces(parser->stream);
                        if ( v23->status <= 1 )
                        {
                          v24 = v23->cursor;
                          v25 = v23->limit;
                          while ( v24 < v25 )
                          {
                            v23->cursor = v24 + 1;
                            v26 = *v24;
                            if ( *v24 == 10 )
                              goto LABEL_60;
                            if ( v26 == 26 )
                              break;
                            ++v24;
                            if ( v26 == 13 )
                            {
LABEL_60:
                              v23->status = 2;
                              goto LABEL_62;
                            }
                          }
                          v23->status = 3;
                        }
                      }
LABEL_62:
                      while ( 1 )
                      {
                        v23->status = 0;
                        if ( afm_stream_read_one(v23) )
                          break;
                        if ( v23->status != 2 )
                          return 160;
                      }
                      v21 = i-- < 2;
                    }
                    while ( !v21 );
                    do
                    {
LABEL_66:
                      v27 = parser->stream;
                      if ( v27->status <= 1 )
                      {
                        afm_stream_skip_spaces(parser->stream);
                        if ( v27->status <= 1 )
                        {
                          v28 = v27->cursor;
                          v29 = v27->limit;
                          while ( v28 < v29 )
                          {
                            v27->cursor = v28 + 1;
                            v30 = *v28;
                            if ( *v28 == 10 )
                              goto LABEL_73;
                            if ( v30 == 26 )
                              break;
                            ++v28;
                            if ( v30 == 13 )
                            {
LABEL_73:
                              v27->status = 2;
                              goto LABEL_75;
                            }
                          }
                          v27->status = 3;
                        }
                      }
LABEL_75:
                      while ( 1 )
                      {
                        v27->status = 0;
                        v31 = afm_stream_read_one(v27);
                        if ( v31 )
                          break;
                        if ( v27->status != 2 )
                          return 160;
                      }
                      v32 = v31;
                      v33 = (size_t)&v27->cursor[~(unsigned __int64)v31];
                      v34 = *v31;
                      v35 = 0;
                      while ( 1 )
                      {
                        v36 = v35;
                        v37 = afm_key_table[v35];
                        if ( *v37 == v34 )
                          break;
LABEL_85:
                        v21 = v35++ < 73;
                        if ( !v21 )
                        {
LABEL_86:
                          LODWORD(v36) = 75;
                          goto LABEL_87;
                        }
                      }
                      while ( strncmp(v37, v32, v33) )
                      {
                        if ( v36 > 72 )
                        {
                          v35 = v36 + 1;
                          goto LABEL_85;
                        }
                        v37 = afm_key_table[++v36];
                        if ( *v37 != v34 )
                          goto LABEL_86;
                      }
LABEL_87:
                      FontInfo = v88;
                    }
                    while ( (_DWORD)v36 != 17 && (_DWORD)v36 != 20 );
                    type = AFM_ValueType_::AFM_VALUE_TYPE_STRING;
LABEL_50:
                    memory = v95;
                    goto LABEL_18;
                  case 49:
                    goto LABEL_94;
                  default:
                    goto LABEL_50;
                }
                while ( 1 )
                {
LABEL_94:
                  v39 = parser->stream;
                  if ( v39->status > 1 )
                    goto LABEL_103;
                  afm_stream_skip_spaces(parser->stream);
                  if ( v39->status > 1 )
                    goto LABEL_103;
                  v40 = v39->cursor;
                  v41 = v39->limit;
                  do
                  {
                    if ( v40 >= v41 )
                      goto LABEL_102;
                    v39->cursor = v40 + 1;
                    v42 = *v40;
                    if ( *v40 == 10 )
                      break;
                    if ( v42 == 26 )
                    {
LABEL_102:
                      v39->status = 3;
                      goto LABEL_103;
                    }
                    ++v40;
                  }
                  while ( v42 != 13 );
                  v39->status = 2;
LABEL_103:
                  while ( 1 )
                  {
                    v39->status = 0;
                    v43 = afm_stream_read_one(v39);
                    if ( v43 )
                      break;
                    if ( v39->status != 2 )
                    {
LABEL_193:
                      type = 160;
                      goto LABEL_194;
                    }
                  }
                  v44 = v43;
                  v45 = (size_t)&v39->cursor[~(unsigned __int64)v43];
                  v46 = *v43;
                  v47 = 0;
                  do
                  {
                    v48 = v47;
                    v49 = afm_key_table[v47];
                    if ( *v49 == v46 )
                    {
                      while ( 1 )
                      {
                        if ( !strncmp(v49, v44, v45) )
                        {
                          type = 160;
                          switch ( (int)v48 )
                          {
                            case 20:
                            case 21:
                              return 0;
                            case 22:
                            case 23:
                            case 24:
                            case 25:
                            case 26:
                            case 27:
                            case 28:
                            case 29:
                            case 30:
                            case 31:
                            case 32:
                            case 33:
                            case 34:
                            case 35:
                            case 36:
                            case 37:
                            case 38:
                            case 39:
                            case 40:
                            case 41:
                            case 42:
                            case 43:
                            case 44:
                            case 45:
                            case 46:
                            case 47:
                            case 48:
                            case 49:
                            case 52:
                            case 54:
                            case 55:
                            case 56:
                            case 57:
                            case 58:
                            case 59:
                            case 60:
                            case 61:
                            case 62:
                            case 63:
                            case 64:
                            case 65:
                            case 66:
                            case 67:
                            case 68:
                            case 69:
                            case 70:
                            case 71:
                            case 72:
                            case 73:
                            case 74:
                              goto LABEL_194;
                            case 50:
                            case 51:
                              v92 = parser->FontInfo;
                              v96.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
                              if ( afm_parser_read_vals(parser, &v96, 1) != 1 )
                                goto LABEL_197;
                              u = v96.u.u;
                              v51 = v96.u.i == 0;
                              if ( v96.u.i < 0 )
                                goto LABEL_197;
                              v92->NumKernPair = v96.u.u;
                              if ( !v51 )
                              {
                                v92->KernPairs = (AFM_KernPair)ft_mem_realloc(
                                                                 parser->memory,
                                                                 16,
                                                                 0,
                                                                 u,
                                                                 0,
                                                                 (FT_Error *)&v96);
                                type = v96.type;
                                FontInfo = v88;
                                if ( v96.type )
                                  goto LABEL_194;
                              }
                              p_KernPairs = (void **)&v92->KernPairs;
                              v93 = -1;
LABEL_160:
                              while ( 2 )
                              {
                                while ( 2 )
                                {
                                  v69 = parser->stream;
                                  if ( v69->status > 1 )
                                    goto LABEL_169;
                                  afm_stream_skip_spaces(parser->stream);
                                  if ( v69->status > 1 )
                                    goto LABEL_169;
                                  v70 = v69->cursor;
                                  v71 = v69->limit;
                                  while ( v70 < v71 )
                                  {
                                    v69->cursor = v70 + 1;
                                    v72 = *v70;
                                    if ( *v70 == 10 )
                                      goto LABEL_167;
                                    if ( v72 == 26 )
                                      break;
                                    ++v70;
                                    if ( v72 == 13 )
                                    {
LABEL_167:
                                      v69->status = 2;
                                      goto LABEL_169;
                                    }
                                  }
                                  v69->status = 3;
LABEL_169:
                                  while ( 1 )
                                  {
                                    v69->status = 0;
                                    v73 = afm_stream_read_one(v69);
                                    if ( v73 )
                                      break;
                                    if ( v69->status != 2 )
                                      goto LABEL_197;
                                  }
                                  v74 = v73;
                                  v75 = (size_t)&v69->cursor[~(unsigned __int64)v73];
                                  v90 = *v73;
                                  v91 = 0;
LABEL_173:
                                  v76 = v91;
                                  v77 = afm_key_table[v91];
                                  if ( *v77 != v90 )
                                    goto LABEL_180;
                                  v78 = 0;
                                  while ( strncmp(v77, v74, v75) )
                                  {
                                    if ( v91 + v78 > 72 )
                                    {
                                      v76 = v91 + v78 + 1;
LABEL_180:
                                      v91 = v76 + 1;
                                      if ( v76 >= 73 )
                                        goto LABEL_160;
                                      goto LABEL_173;
                                    }
                                    v77 = (&afm_key_table[v91 + 1])[v78++];
                                    if ( *v77 != v90 )
                                      goto LABEL_160;
                                  }
                                  v79 = v91 + v78;
                                  if ( v91 + (_DWORD)v78 == 75 )
                                    continue;
                                  break;
                                }
                                if ( v79 > 0x25 )
                                  goto LABEL_197;
                                v80 = &unk_700000;
                                if ( !_bittest64((const __int64 *)&v80, v79) )
                                {
                                  v81 = 0x3400000000LL;
                                  if ( _bittest64(&v81, v79) )
                                  {
                                    if ( ++v93 < (signed int)v92->NumKernPair )
                                    {
                                      v82 = (char *)*p_KernPairs;
                                      v96.type = AFM_ValueType_::AFM_VALUE_TYPE_INDEX;
                                      v97 = 5;
                                      v99 = 3;
                                      v101 = 3;
                                      v83 = afm_parser_read_vals(parser, &v96, 4);
                                      if ( v83 >= 3 )
                                      {
                                        v84 = 16LL * v93;
                                        *(_DWORD *)&v82[v84] = v96.u.i;
                                        *(_DWORD *)&v82[v84 + 4] = v98;
                                        v85 = v100;
                                        if ( v91 + (_DWORD)v78 == 37 )
                                        {
                                          v68 = 0;
                                        }
                                        else
                                        {
                                          v86 = 0;
                                          if ( !((v91 + (_DWORD)v78 - 34) | v83 ^ 4) )
                                            v86 = v102;
                                          v68 = v100;
                                          v85 = v86;
                                        }
                                        *(_DWORD *)&v82[v84 + 8] = v68;
                                        *(_DWORD *)&v82[v84 + 12] = v85;
                                        continue;
                                      }
                                    }
                                  }
                                  goto LABEL_197;
                                }
                                break;
                              }
                              v38 = (unsigned int)(v93 + 1);
                              v92->NumKernPair = v38;
                              qsort(*p_KernPairs, v38, 0x10u, afm_compare_kern_pairs);
                              goto LABEL_92;
                            case 53:
                              v52 = parser->FontInfo;
                              v96.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
                              if ( afm_parser_read_vals(parser, &v96, 1) != 1 )
                                goto LABEL_197;
                              v53 = v96.u.u;
                              v54 = v96.u.i == 0;
                              if ( v96.u.i < 0 )
                                goto LABEL_197;
                              v52->NumTrackKern = v96.u.u;
                              if ( !v54 )
                              {
                                v52->TrackKerns = (AFM_TrackKern)ft_mem_realloc(
                                                                   parser->memory,
                                                                   40,
                                                                   0,
                                                                   v53,
                                                                   0,
                                                                   (FT_Error *)&v96);
                                type = v96.type;
                                FontInfo = v88;
                                if ( v96.type )
                                  goto LABEL_194;
                              }
                              v89 = -1;
                              break;
                            case 75:
                              goto LABEL_94;
                            default:
                              goto LABEL_193;
                          }
                          while ( 1 )
                          {
LABEL_127:
                            v56 = parser->stream;
                            if ( v56->status <= 1 )
                            {
                              afm_stream_skip_spaces(parser->stream);
                              if ( v56->status <= 1 )
                              {
                                v57 = v56->cursor;
                                v58 = v56->limit;
                                while ( v57 < v58 )
                                {
                                  v56->cursor = v57 + 1;
                                  v59 = *v57;
                                  if ( *v57 == 10 )
                                    goto LABEL_134;
                                  if ( v59 == 26 )
                                    break;
                                  ++v57;
                                  if ( v59 == 13 )
                                  {
LABEL_134:
                                    v56->status = 2;
                                    goto LABEL_136;
                                  }
                                }
                                v56->status = 3;
                              }
                            }
LABEL_136:
                            while ( 1 )
                            {
                              v56->status = 0;
                              v60 = afm_stream_read_one(v56);
                              if ( v60 )
                                break;
                              if ( v56->status != 2 )
                                goto LABEL_197;
                            }
                            v61 = v60;
                            v62 = (size_t)&v56->cursor[~(unsigned __int64)v60];
                            v63 = *v60;
                            v64 = 0;
LABEL_140:
                            v65 = v64;
                            v66 = afm_key_table[v64];
                            if ( *v66 != v63 )
                              goto LABEL_146;
                            while ( strncmp(v66, v61, v62) )
                            {
                              if ( v65 > 72 )
                              {
                                v64 = v65 + 1;
LABEL_146:
                                v21 = v64++ < 73;
                                if ( !v21 )
                                  goto LABEL_127;
                                goto LABEL_140;
                              }
                              v66 = afm_key_table[++v65];
                              if ( *v66 != v63 )
                                goto LABEL_127;
                            }
                            if ( (int)v65 <= 74 )
                            {
                              if ( (_DWORD)v65 != 56 )
                              {
                                if ( (unsigned int)(v65 - 20) >= 2 && (_DWORD)v65 != 23 )
                                  goto LABEL_197;
                                v52->NumTrackKern = v89 + 1;
LABEL_92:
                                FontInfo = v88;
                                goto LABEL_94;
                              }
                              if ( ++v89 < (signed int)v52->NumTrackKern )
                              {
                                TrackKerns = v52->TrackKerns;
                                v96.type = AFM_ValueType_::AFM_VALUE_TYPE_INTEGER;
                                v97 = 2;
                                v99 = 2;
                                v101 = 2;
                                v103 = 2;
                                if ( afm_parser_read_vals(parser, &v96, 5) == 5 )
                                {
                                  v55 = v89;
                                  TrackKerns[v55].degree = v96.u.i;
                                  TrackKerns[v55].min_ptsize = v98;
                                  TrackKerns[v55].min_kern = v100;
                                  TrackKerns[v55].max_ptsize = v102;
                                  TrackKerns[v55].max_kern = v104;
                                  continue;
                                }
                              }
LABEL_197:
                              type = 160;
                              FontInfo = v88;
LABEL_194:
                              memory = v95;
LABEL_195:
                              ft_mem_free(memory, FontInfo->TrackKerns);
                              FontInfo->TrackKerns = 0;
                              FontInfo->NumTrackKern = 0;
                              ft_mem_free(memory, FontInfo->KernPairs);
                              FontInfo->KernPairs = 0;
                              FontInfo->NumKernPair = 0;
                              FontInfo->IsCIDFont = 0;
                              return type;
                            }
                            if ( (_DWORD)v65 != 75 )
                              goto LABEL_197;
                          }
                        }
                        if ( v48 > 72 )
                          break;
                        v49 = afm_key_table[++v48];
                        if ( *v49 != v46 )
                          goto LABEL_94;
                      }
                      v47 = v48 + 1;
                    }
                    v21 = v47++ < 73;
                  }
                  while ( v21 );
                }
              }
              if ( v19 > 72 )
                break;
              v20 = afm_key_table[++v19];
              if ( *v20 != v17 )
              {
                FontInfo = v88;
                memory = v95;
                goto LABEL_18;
              }
            }
            v18 = v19 + 1;
          }
          v21 = v18++ < 73;
          if ( !v21 )
          {
            FontInfo = v88;
            memory = v95;
            goto LABEL_18;
          }
        }
      }
    }
    v10->status = 3;
    goto LABEL_27;
  }
  return type;
}


// Address: 0x280b4c0 | Name: afm_parser_read_vals
FT_Int __fastcall afm_parser_read_vals(AFM_Parser parser, AFM_Value vals, FT_Int n)
{
  size_t v3; // r14
  AFM_Stream stream; // r12
  __int64 v6; // rbx
  FT_Byte *v7; // rcx
  FT_Int v8; // eax
  __int64 v9; // r15
  char *one; // rax
  FT_Byte *v11; // r13
  FT_Byte *v12; // rsi
  FT_Byte *limit; // rdx
  int v14; // edi
  FT_Byte *v15; // rcx
  FT_Byte v16; // al
  FT_Byte *v17; // rcx
  FT_Long v18; // rsi
  size_t v19; // kr00_8
  FT_Pointer v20; // rax
  FT_Byte v21; // al
  bool v22; // r8
  FT_Int (*get_index)(const char *, FT_Offset, void *); // rax
  __int64 v24; // rdx
  char v25; // si
  unsigned __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rsi
  char *v30; // r9
  char v31; // al
  bool v32; // di
  __int64 v33; // r13
  __int64 v34; // rdx
  int v35; // r11d
  unsigned __int64 v36; // rdi
  __int64 v37; // rax
  const FT_Char *v38; // rax
  int v39; // r9d
  AFM_ValueRec_ *v40; // rdi
  __int64 v41; // r10
  unsigned __int64 v42; // rbp
  bool v43; // cf
  bool v45; // [rsp+Ch] [rbp-5Ch]
  FT_Byte *cursor; // [rsp+10h] [rbp-58h] BYREF
  int v47; // [rsp+18h] [rbp-50h]
  FT_Error p_error; // [rsp+1Ch] [rbp-4Ch] BYREF
  __int64 v49; // [rsp+20h] [rbp-48h]
  AFM_Parser v50; // [rsp+28h] [rbp-40h]
  __int64 v51; // [rsp+30h] [rbp-38h]

  if ( n > 0 )
  {
    v50 = parser;
    stream = parser->stream;
    v51 = n;
    v6 = 0;
    while ( 1 )
    {
      v9 = v6;
      if ( vals[v6].type )
      {
        one = afm_stream_read_one(stream);
        cursor = (FT_Byte *)one;
        if ( !one )
          return v6;
        v11 = (FT_Byte *)one;
        v12 = stream->cursor;
      }
      else
      {
        afm_stream_skip_spaces(stream);
        if ( stream->status >= 2 )
        {
          cursor = 0;
          return v6;
        }
        v12 = stream->cursor;
        limit = stream->limit;
        v11 = stream->cursor - 1;
        v14 = 3;
        if ( stream->cursor < limit )
        {
          while ( 1 )
          {
            v15 = v12;
            stream->cursor = ++v12;
            v16 = *v15;
            if ( *v15 == 10 || v16 == 13 )
              break;
            if ( v16 == 26 || v12 >= limit )
            {
              v17 = v15 + 1;
              goto LABEL_17;
            }
          }
          v17 = v15 + 1;
          v14 = 2;
LABEL_17:
          v12 = v17;
        }
        stream->status = v14;
        cursor = v11;
      }
      v19 = v3;
      v18 = v12 - v11;
      v3 = v18 - 1;
      switch ( vals[v9].type )
      {
        case AFM_ValueType_::AFM_VALUE_TYPE_STRING:
        case AFM_ValueType_::AFM_VALUE_TYPE_NAME:
          v20 = ft_mem_qalloc(v50->memory, v18, &p_error);
          vals[v9].u.f = (FT_Fixed)v20;
          if ( !p_error )
          {
            memcpy(v20, v11, v3);
            *(_BYTE *)(vals[v9].u.f + v3) = 0;
          }
          goto LABEL_88;
        case AFM_ValueType_::AFM_VALUE_TYPE_FIXED:
          vals[v9].u.f = PS_Conv_ToFixed(&cursor, &v11[v3], 0);
          goto LABEL_88;
        case AFM_ValueType_::AFM_VALUE_TYPE_INTEGER:
          if ( v18 < 2 )
            goto LABEL_86;
          v21 = *v11;
          if ( *v11 == 45 || v21 == 43 )
          {
            v22 = v21 == 45;
            if ( v18 == 2 )
              goto LABEL_86;
            v7 = v11 + 1;
          }
          else
          {
            v22 = 0;
            v7 = v11;
          }
          v3 += (size_t)v11;
          v24 = 0;
          if ( (unsigned __int64)v7 < v3 )
          {
            v25 = 0;
            do
            {
              v26 = *v7;
              if ( v26 <= 0x20 )
              {
                v27 = 0x100003601LL;
                if ( _bittest64(&v27, v26) )
                  break;
              }
              if ( (v26 & 0x80u) != 0LL )
                break;
              v28 = ft_char_table[v26 & 0x7F];
              if ( v28 < 0 || (char)v28 > 9 )
                break;
              if ( v24 <= 214748364 )
              {
                if ( v24 == 214748364 && (char)v28 > 7 )
                {
                  v25 = 1;
                  v24 = 214748364;
                }
                else
                {
                  v24 = v28 + 10 * v24;
                }
              }
              else
              {
                v25 = 1;
              }
              ++v7;
            }
            while ( (unsigned __int64)v7 < v3 );
            if ( v25 )
              v24 = 0x7FFFFFFF;
          }
          v29 = -v24;
          if ( !v22 )
            v29 = v24;
          if ( v7 == v11 )
          {
LABEL_86:
            v8 = 0;
            goto LABEL_87;
          }
          if ( (unsigned __int64)v7 >= v3 || *v7 != 35 )
            goto LABEL_5;
          v30 = (char *)(v7 + 1);
          if ( (unsigned __int64)(v7 + 1) >= v3 )
            goto LABEL_86;
          v8 = 0;
          if ( (unsigned __int64)(v29 - 2) <= 0x22 )
          {
            v31 = *v30;
            if ( *v30 == 45 || v31 == 43 )
            {
              v32 = v31 == 45;
              v30 = (char *)(v7 + 2);
              if ( v7 + 2 == (FT_Byte *)v3 )
                goto LABEL_86;
              v33 = 2;
            }
            else
            {
              v32 = 0;
              v33 = 1;
            }
            v49 = 0x7FFFFFFF / (unsigned int)v29;
            if ( (unsigned __int64)v30 >= v3 )
            {
              v41 = 0;
              goto LABEL_83;
            }
            v45 = v32;
            v47 = (char)(0x7FFFFFFF % (unsigned int)v29);
            v34 = 0;
            v35 = 0;
            while ( 2 )
            {
              v36 = v7[v33];
              if ( v36 <= 0x20 && (v37 = 0x100003601LL, _bittest64(&v37, v36))
                || (v36 & 0x80u) != 0LL
                || (v38 = ft_char_table, v39 = ft_char_table[v36 & 0x7F], v39 < 0)
                || v29 <= ft_char_table[v36 & 0x7F] )
              {
                LOBYTE(v38) = v35;
                v41 = v34;
LABEL_80:
                if ( (_BYTE)v38 )
                  v41 = 0x7FFFFFFF;
                v32 = v45;
LABEL_83:
                v29 = -v41;
                if ( !v32 )
                  LODWORD(v29) = v41;
                if ( v33 == 1 )
                  goto LABEL_86;
                v7 += v33;
LABEL_5:
                cursor = v7;
                v8 = v29;
                break;
              }
              LOBYTE(v38) = 1;
              if ( v34 > v49 )
              {
                v40 = vals;
                goto LABEL_75;
              }
              v40 = vals;
              if ( v34 != v49 || (v41 = v49, v47 >= v39) )
              {
                v34 = v39 + v29 * v34;
                LODWORD(v38) = v35;
LABEL_75:
                v41 = v34;
              }
              v42 = (unsigned __int64)&v7[++v33];
              v34 = v41;
              v35 = (int)v38;
              v43 = v42 < v3;
              vals = v40;
              if ( !v43 )
                goto LABEL_80;
              continue;
            }
          }
LABEL_87:
          vals[v9].u.i = v8;
LABEL_88:
          if ( ++v6 >= v51 )
            return v6;
          break;
        case AFM_ValueType_::AFM_VALUE_TYPE_BOOL:
          vals[v9].u.b = v18 == 5 && strncmp((const char *)v11, "true", 4u) == 0;
          goto LABEL_88;
        case AFM_ValueType_::AFM_VALUE_TYPE_INDEX:
          get_index = v50->get_index;
          if ( get_index )
            vals[v9].u.i = get_index((const char *)v11, v18 - 1, v50->user_data);
          else
            vals[v9].u.i = 0;
          goto LABEL_88;
        default:
          v3 = v19;
          goto LABEL_88;
      }
    }
  }
  LODWORD(v6) = 0;
  return v6;
}


// Address: 0x280b900 | Name: afm_stream_read_one
char *__fastcall afm_stream_read_one(AFM_Stream stream)
{
  char *result; // rax
  FT_Byte *cursor; // rsi
  FT_Byte *limit; // rcx
  FT_Byte *v5; // rdi

  afm_stream_skip_spaces(stream);
  if ( stream->status > 0 )
    return 0;
  cursor = stream->cursor;
  limit = stream->limit;
  result = (char *)(stream->cursor - 1);
  while ( 2 )
  {
    if ( cursor >= limit )
    {
LABEL_7:
      stream->status = 3;
    }
    else
    {
      v5 = cursor++;
      stream->cursor = cursor;
      switch ( *v5 )
      {
        case 9u:
        case 0x20u:
          return result;
        case 0xAu:
        case 0xDu:
          stream->status = 2;
          break;
        case 0x1Au:
          goto LABEL_7;
        case 0x3Bu:
          stream->status = 1;
          break;
        default:
          continue;
      }
    }
    return result;
  }
}


// Address: 0x280b980 | Name: afm_stream_skip_spaces
int __fastcall afm_stream_skip_spaces(AFM_Stream stream)
{
  FT_Byte *limit; // rax
  FT_Byte *cursor; // rcx
  FT_Byte *v3; // rdx

  if ( stream->status <= 0 )
  {
    cursor = stream->cursor;
    limit = stream->limit;
    if ( stream->cursor >= limit )
    {
LABEL_5:
      stream->status = 3;
    }
    else
    {
      while ( 2 )
      {
        v3 = cursor++;
        stream->cursor = cursor;
        switch ( *v3 )
        {
          case 9u:
          case 0x20u:
            if ( cursor >= limit )
              goto LABEL_5;
            continue;
          case 0xAu:
          case 0xDu:
            stream->status = 2;
            break;
          case 0x1Au:
            goto LABEL_5;
          case 0x3Bu:
            stream->status = 1;
            break;
          default:
            return (int)limit;
        }
        break;
      }
    }
  }
  return (int)limit;
}


// Address: 0x280b9e0 | Name: afm_compare_kern_pairs
int __fastcall afm_compare_kern_pairs(const void *a, const void *b)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  int result; // eax

  v2 = ((unsigned __int64)*(unsigned int *)a << 16) | *((unsigned int *)a + 1);
  v3 = ((unsigned __int64)*(unsigned int *)b << 16) | *((unsigned int *)b + 1);
  result = 1;
  if ( v2 <= v3 )
    return -(v2 < v3);
  return result;
}


