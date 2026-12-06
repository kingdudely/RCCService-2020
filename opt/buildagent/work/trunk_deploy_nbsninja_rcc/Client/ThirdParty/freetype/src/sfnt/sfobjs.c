// Address: 0x2818490 | Name: sfnt_init_face
FT_Error __fastcall sfnt_init_face(
        FT_Stream stream,
        TT_Face face,
        FT_Int face_instance_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Stream v7; // rbp
  __int64 (__fastcall **sfnt)(TT_Face, FT_StreamRec_ *); // r13
  __int64 (__fastcall **Module_Interface)(TT_Face, FT_StreamRec_ *); // rax
  FT_ULong v10; // rbx
  signed __int64 v11; // rcx
  FT_Error result; // eax
  FT_MemoryRec_ *v13; // r14
  FT_ULong v14; // rsi
  FT_StreamRec_ *v15; // rbx
  void *v16; // rbp
  const void *v17; // rsi
  __int16 v18; // cx
  unsigned int v19; // edx
  __int16 v20; // cx
  int v21; // eax
  _BYTE *v22; // rsi
  char *v23; // rax
  FT_ULong *v24; // rbx
  unsigned __int64 v25; // r12
  FT_ULong v26; // rax
  unsigned __int64 v27; // r9
  FT_Long v28; // rdx
  unsigned __int64 v29; // r11
  unsigned __int64 v30; // r8
  FT_ULong v31; // r10
  __int64 v32; // r12
  unsigned __int64 v33; // rcx
  _QWORD *v34; // rax
  FT_ULong v35; // rbx
  FT_ULong v36; // rdi
  unsigned __int64 v37; // rsi
  char *v38; // rcx
  _BYTE *v39; // rbx
  char v40; // al
  size_t v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rdi
  void *v44; // rdx
  unsigned __int64 count; // rcx
  FT_Long v46; // rbx
  FT_ULong *v47; // rcx
  FT_Int v48; // eax
  int v49; // r12d
  int v50; // ebx
  FT_StreamRec_ *v51; // rbp
  unsigned int v52; // eax
  FT_Long v53; // r14
  unsigned int v54; // r12d
  FT_ULong ULong; // r13
  FT_UShort UShort; // cx
  unsigned __int16 v57; // dx
  FT_Error v58; // [rsp+0h] [rbp-D8h] BYREF
  FT_Error p_error; // [rsp+4h] [rbp-D4h] BYREF
  FT_ULong output_len; // [rsp+8h] [rbp-D0h] BYREF
  void *base; // [rsp+10h] [rbp-C8h]
  char *v62; // [rsp+18h] [rbp-C0h]
  FT_Stream v63; // [rsp+20h] [rbp-B8h]
  void *P; // [rsp+28h] [rbp-B0h]
  char *v65; // [rsp+30h] [rbp-A8h]
  FT_ULong v66; // [rsp+38h] [rbp-A0h]
  FT_Memory memory; // [rsp+40h] [rbp-98h]
  void *p_ttc_header; // [rsp+48h] [rbp-90h]
  unsigned __int64 structure; // [rsp+50h] [rbp-88h] BYREF
  __int64 v70; // [rsp+58h] [rbp-80h]
  unsigned __int64 v71; // [rsp+60h] [rbp-78h]
  unsigned __int16 v72; // [rsp+68h] [rbp-70h]
  FT_ULong size; // [rsp+70h] [rbp-68h]
  __int64 v74; // [rsp+80h] [rbp-58h]
  __int128 v75; // [rsp+88h] [rbp-50h]
  __int64 v76; // [rsp+98h] [rbp-40h]
  __int64 v77; // [rsp+A0h] [rbp-38h]

  v7 = stream;
  sfnt = (__int64 (__fastcall **)(TT_Face, FT_StreamRec_ *))face->sfnt;
  if ( !sfnt )
  {
    Module_Interface = (__int64 (__fastcall **)(TT_Face, FT_StreamRec_ *))FT_Get_Module_Interface(
                                                                            face->root.driver->root.library,
                                                                            "sfnt");
    if ( !Module_Interface )
      return 11;
    sfnt = Module_Interface;
    face->sfnt = Module_Interface;
    face->goto_table = (TT_Loader_GotoTableFunc)*Module_Interface;
  }
  face->psnames = ft_module_get_service(&face->root.driver->root, "postscript-cmaps");
  memory = stream->memory;
  *(_OWORD *)&face->ttc_header.tag = 0;
  face->ttc_header.count = 0;
  v10 = FT_Stream_Pos(stream);
  v11 = FT_Stream_ReadULong(stream, &p_error);
  result = p_error;
  if ( p_error )
    goto LABEL_5;
  p_ttc_header = &face->ttc_header;
  while ( v11 == 2001684038 )
  {
    result = FT_Stream_Seek(v7, v10);
    p_error = result;
    if ( result )
      goto LABEL_5;
    v13 = v7->memory;
    v58 = 0;
    result = FT_Stream_ReadFields(v7, &stru_6296F0, &structure);
    v58 = result;
    if ( result
      || (result = 8, v70 == 1953784678)
      || v70 == 2001684038
      || v71 != v7->size
      || !v72
      || 20 * (unsigned __int64)v72 + 44 >= v71
      || (v14 = (16LL * v72) | 0xC, v14 >= size)
      || (size & 3) != 0 )
    {
LABEL_89:
      p_error = result;
      LODWORD(output_len) = result;
      return result;
    }
    if ( v74 )
    {
      if ( (_QWORD)v75 && !*((_QWORD *)&v75 + 1) )
        goto LABEL_89;
    }
    else if ( v75 != 0 )
    {
      goto LABEL_89;
    }
    if ( !v76 && v77 )
      goto LABEL_89;
    P = ft_mem_alloc(v13, v14, &v58);
    if ( v58 )
    {
      v15 = 0;
LABEL_27:
      v16 = 0;
      v17 = 0;
      goto LABEL_28;
    }
    v15 = (FT_StreamRec_ *)ft_mem_alloc(v13, 80, &v58);
    if ( v58 )
      goto LABEL_27;
    v63 = v15;
    if ( v72 )
    {
      v18 = 0;
      v19 = v72;
      do
      {
        v19 >>= 1;
        ++v18;
      }
      while ( v19 );
    }
    else
    {
      v18 = 0;
    }
    v20 = v18 - 1;
    v21 = 16 * v72 - (16 << v20);
    v22 = P;
    *(_BYTE *)P = BYTE3(v70);
    v22[1] = BYTE2(v70);
    v22[2] = BYTE1(v70);
    v22[3] = v70;
    v22[4] = HIBYTE(v72);
    v22[5] = v72;
    v22[6] = (unsigned __int16)(16 << v20) >> 8;
    v22[7] = 16 << v20;
    v22[8] = HIBYTE(v20);
    v22[9] = v20;
    v22[10] = BYTE1(v21);
    v22[11] = v21;
    v23 = (char *)ft_mem_realloc(v13, 48, 0, v72, 0, &v58);
    v17 = v23;
    if ( !v58 )
    {
      v62 = v23;
      base = ft_mem_realloc(v13, 8, 0, v72, 0, &v58);
      if ( v58 )
        goto LABEL_42;
      v58 = FT_Stream_EnterFrame(v7, 20LL * v72);
      v15 = v63;
      if ( v58 )
        goto LABEL_87;
      LODWORD(v65) = face_instance_index;
      if ( v72 )
      {
        v24 = (FT_ULong *)v62;
        v25 = 0;
        v26 = 0;
        while ( 1 )
        {
          v66 = v26;
          *v24 = FT_Stream_GetULong(v7);
          v24[1] = FT_Stream_GetULong(v7);
          v24[2] = FT_Stream_GetULong(v7);
          v24[3] = FT_Stream_GetULong(v7);
          v24[4] = FT_Stream_GetULong(v7);
          v26 = *v24;
          if ( *v24 <= v66 )
            break;
          *((_QWORD *)base + v25++) = v24;
          v24 += 6;
          if ( v25 >= v72 )
            goto LABEL_48;
        }
        FT_Stream_ExitFrame(v7);
LABEL_59:
        v58 = 8;
        face_instance_index = (int)v65;
        v15 = v63;
LABEL_87:
        v17 = v62;
        v16 = base;
        goto LABEL_28;
      }
LABEL_48:
      FT_Stream_ExitFrame(v7);
      qsort(base, v72, 8u, compare_offsets);
      v27 = v72;
      v28 = (16LL * v72) | 0xC;
      v29 = 20LL * v72 + 44;
      if ( v72 )
      {
        v30 = v71;
        v31 = size;
        v32 = 0;
        v33 = (16LL * v72) | 0xC;
        while ( 1 )
        {
          v34 = (_QWORD *)*((_QWORD *)base + v32);
          if ( v34[1] != v29 )
            goto LABEL_59;
          v35 = v34[2];
          if ( v30 < v35 )
            goto LABEL_59;
          if ( v29 > v30 - v35 )
            goto LABEL_59;
          v36 = v34[3];
          if ( v35 > v36 || v31 < v36 || v33 > v31 - v36 )
            goto LABEL_59;
          v34[5] = v33;
          v29 += ((_DWORD)v35 + 3) & 0xFFFFFFFC;
          v33 += ((_DWORD)v36 + 3) & 0xFFFFFFFC;
          if ( ++v32 >= v27 )
            goto LABEL_61;
        }
      }
      v33 = 12;
LABEL_61:
      if ( v74 )
      {
        face_instance_index = (int)v65;
        v15 = v63;
        if ( v74 != v29 )
          goto LABEL_86;
        v29 += v75;
        if ( v29 > v71 )
          goto LABEL_86;
      }
      else
      {
        face_instance_index = (int)v65;
        v15 = v63;
      }
      if ( v76 )
      {
        if ( v76 == (((_DWORD)v29 + 3) & 0xFFFFFFFC) )
        {
          v37 = v71;
          v29 = v77 + v76;
          if ( v77 + v76 <= v71 )
            goto LABEL_71;
        }
      }
      else
      {
        v37 = v71;
LABEL_71:
        if ( v29 == v37 && v33 == size )
        {
          P = ft_mem_realloc(v13, 1, v28, v33, P, &v58);
          if ( !v58 )
          {
            if ( v72 )
            {
              v38 = (char *)P + 12;
              v39 = v62 + 40;
              v66 = 0;
              while ( 1 )
              {
                *v38 = *(v39 - 37);
                v38[1] = *(v39 - 38);
                v38[2] = *(v39 - 39);
                v38[3] = *(v39 - 40);
                v38[4] = *(v39 - 5);
                v38[5] = *(v39 - 6);
                v38[6] = *(v39 - 7);
                v38[7] = *(v39 - 8);
                v38[8] = v39[3];
                v38[9] = v39[2];
                v38[10] = v39[1];
                v38[11] = *v39;
                v38[12] = *(v39 - 13);
                v38[13] = *(v39 - 14);
                v38[14] = *(v39 - 15);
                v40 = *(v39 - 16);
                v65 = v38;
                v38[15] = v40;
                v58 = FT_Stream_Seek(v7, *((_QWORD *)v39 - 4));
                if ( v58 )
                  break;
                v58 = FT_Stream_EnterFrame(v7, *((_QWORD *)v39 - 3));
                if ( v58 )
                  break;
                v41 = *((_QWORD *)v39 - 3);
                if ( v41 == *((_QWORD *)v39 - 2) )
                {
                  memcpy((char *)P + *(_QWORD *)v39, v7->cursor, v41);
                }
                else
                {
                  output_len = *((_QWORD *)v39 - 2);
                  v58 = FT_Gzip_Uncompress(
                          v13,
                          (FT_Byte *)P + *(_QWORD *)v39,
                          &output_len,
                          v7->cursor,
                          *((_QWORD *)v39 - 3));
                  if ( v58 )
                    break;
                  if ( output_len != *((_QWORD *)v39 - 2) )
                  {
                    v58 = 8;
                    v15 = v63;
                    goto LABEL_87;
                  }
                }
                FT_Stream_ExitFrame(v7);
                v42 = *((_QWORD *)v39 - 2);
                v43 = v42 + *(_QWORD *)v39;
                if ( (v43 & 3) != 0 )
                  memset((char *)P + v43, 0, (~((_BYTE)v42 + (unsigned __int8)*(_QWORD *)v39) & 3) + 1LL);
                v39 += 48;
                v38 = v65 + 16;
                if ( ++v66 >= v72 )
                  goto LABEL_85;
              }
LABEL_42:
              v15 = v63;
            }
            else
            {
LABEL_85:
              v15 = v63;
              FT_Stream_OpenMemory(v63, (const FT_Byte *)P, size);
              v15->memory = v7->memory;
              v15->close = sfnt_stream_close;
              FT_Stream_Free(face->root.stream, (LODWORD(face->root.face_flags) >> 10) & 1);
              face->root.stream = v15;
              BYTE1(face->root.face_flags) &= ~4u;
            }
          }
          goto LABEL_87;
        }
      }
LABEL_86:
      v58 = 8;
      goto LABEL_87;
    }
    v16 = 0;
    v15 = v63;
LABEL_28:
    ft_mem_free(v13, v17);
    ft_mem_free(v13, v16);
    if ( v58 )
    {
      ft_mem_free(v13, P);
      FT_Stream_Close(v15);
      ft_mem_free(v13, v15);
      result = v58;
      p_error = v58;
      if ( v58 )
        goto LABEL_5;
    }
    else
    {
      p_error = 0;
    }
    v7 = face->root.stream;
    v10 = FT_Stream_Pos(v7);
    v11 = FT_Stream_ReadULong(v7, &p_error);
    result = p_error;
    if ( p_error )
      goto LABEL_5;
  }
  result = 2;
  if ( v11 > 1953658212 )
  {
    if ( v11 == 1953658213 || v11 == 1953784678 || v11 == 1954115633 )
      goto LABEL_100;
LABEL_5:
    LODWORD(output_len) = result;
    return result;
  }
  if ( v11 != 0x10000 && v11 != 0x20000 && v11 != 1330926671 )
    goto LABEL_5;
LABEL_100:
  v44 = p_ttc_header;
  *(_QWORD *)p_ttc_header = 1953784678;
  if ( v11 != 1953784678 )
  {
    *(_OWORD *)&face->ttc_header.version = xmmword_3E53E0;
    v47 = (FT_ULong *)ft_mem_alloc(memory, 8, &p_error);
    face->ttc_header.offsets = v47;
    result = p_error;
    if ( p_error )
      goto LABEL_5;
    *v47 = v10;
    LODWORD(output_len) = 0;
    goto LABEL_113;
  }
  result = FT_Stream_ReadFields(v7, &stru_6296E0, v44);
  p_error = result;
  if ( result )
    goto LABEL_5;
  count = face->ttc_header.count;
  if ( !count )
  {
    LODWORD(output_len) = 8;
    return 8;
  }
  result = 10;
  if ( count > v7->size >> 5 )
    goto LABEL_5;
  face->ttc_header.offsets = (FT_ULong *)ft_mem_realloc(memory, 8, 0, count, 0, &p_error);
  result = p_error;
  if ( p_error )
    goto LABEL_5;
  result = FT_Stream_EnterFrame(v7, 4 * face->ttc_header.count);
  p_error = result;
  if ( result )
    goto LABEL_5;
  if ( face->ttc_header.count > 0 )
  {
    v46 = 0;
    do
      face->ttc_header.offsets[v46++] = FT_Stream_GetULong(v7);
    while ( face->ttc_header.count > v46 );
  }
  FT_Stream_ExitFrame(v7);
  result = p_error;
  LODWORD(output_len) = p_error;
  if ( !p_error )
  {
LABEL_113:
    v48 = face_instance_index;
    v49 = -face_instance_index;
    v50 = v48;
    if ( v49 < 1 )
      v49 = v48;
    v51 = face->root.stream;
    v52 = (unsigned __int16)v49;
    if ( face->ttc_header.count <= (unsigned __int16)v49 )
    {
      result = 6;
      if ( v50 < 0 )
      {
        v52 = 0;
        goto LABEL_118;
      }
      return result;
    }
LABEL_118:
    v53 = v52;
    result = FT_Stream_Seek(face->root.stream, face->ttc_header.offsets[v52]);
    LODWORD(output_len) = result;
    if ( result )
      return result;
    result = sfnt[22](face, v51);
    LODWORD(output_len) = result;
    if ( result )
      return result;
    v54 = HIWORD(v49);
    if ( face->goto_table(face, 1719034226, v51, &structure) || structure < 0x14 )
      goto LABEL_132;
    ULong = FT_Stream_ReadULong(v51, (FT_Error *)&output_len);
    result = output_len;
    if ( (_DWORD)output_len )
      goto LABEL_133;
    LOWORD(P) = FT_Stream_ReadUShort(v51, (FT_Error *)&output_len);
    result = output_len;
    if ( (_DWORD)output_len )
      goto LABEL_133;
    result = FT_Stream_Skip(v51, 2);
    LODWORD(output_len) = result;
    if ( result )
      goto LABEL_133;
    LOWORD(memory) = FT_Stream_ReadUShort(v51, (FT_Error *)&output_len);
    result = output_len;
    if ( (_DWORD)output_len )
      goto LABEL_133;
    LOWORD(p_ttc_header) = FT_Stream_ReadUShort(v51, (FT_Error *)&output_len);
    result = output_len;
    if ( (_DWORD)output_len )
      goto LABEL_133;
    LOWORD(v63) = FT_Stream_ReadUShort(v51, (FT_Error *)&output_len);
    result = output_len;
    if ( (_DWORD)output_len )
      goto LABEL_133;
    UShort = FT_Stream_ReadUShort(v51, (FT_Error *)&output_len);
    result = output_len;
    if ( ULong != 0x10000 || (_DWORD)output_len )
      goto LABEL_133;
    if ( (unsigned __int16)p_ttc_header != 20
      || (unsigned __int16)memory > 0x3FFEu
      || (v57 = (unsigned __int16)v63, (unsigned __int16)v63 > 0x7EFFu) )
    {
LABEL_132:
      result = 0;
    }
    else
    {
      result = 0;
      if ( 4 * (unsigned __int16)memory + 4 == UShort )
      {
        result = 0;
        if ( (unsigned __int16)P
           + (unsigned __int64)(20 * (unsigned int)(unsigned __int16)memory)
           + (unsigned __int16)v63 * (unsigned int)UShort <= structure )
        {
LABEL_134:
          if ( v54 > v57 )
          {
            if ( v50 >= 0 )
              return 6;
            v57 = 0;
          }
          face->root.style_flags = (unsigned __int64)v57 << 16;
          face->root.num_faces = face->ttc_header.count;
          face->root.face_index = v53;
          return result;
        }
      }
    }
LABEL_133:
    v57 = 0;
    goto LABEL_134;
  }
  return result;
}


// Address: 0x2818fe0 | Name: sfnt_load_face
FT_Error __fastcall sfnt_load_face(
        FT_Stream stream,
        TT_Face face,
        FT_Int face_instance_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  TT_FaceRec_ *sfnt; // r9
  char v7; // dl
  __int64 v8; // rax
  __int64 v9; // rcx
  char v10; // r13
  char v11; // r12
  FT_Parameter *v12; // rsi
  __int64 v13; // rdx
  FT_ULong tag; // rbx
  FT_ULong v15; // rbx
  FT_ULong v16; // rbx
  __int64 v17; // rax
  bool v18; // r14
  TT_Table dir_tables; // rax
  TT_TableRec_ *v20; // rcx
  TT_TableRec_ *v21; // rdx
  int v22; // eax
  int v23; // ebp
  __int64 (__fastcall *v24)(TT_Face, FT_Stream); // rcx
  FT_Error v25; // eax
  FT_String **v26; // rcx
  FT_Error result; // eax
  TT_Face v28; // rbp
  TT_Face v29; // rbx
  FT_Error v30; // eax
  FT_Error v31; // r15d
  __int64 (__fastcall *v32)(TT_Face, FT_Stream); // rax
  FT_String **p_family_name; // r14
  FT_String *v34; // rax
  FT_String *v35; // rax
  FT_Incremental_InterfaceRec *incremental_interface; // rcx
  __int64 face_flags; // rdx
  char v38; // di
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  _QWORD *p_Tag; // rcx
  _QWORD *v44; // rdx
  _QWORD *v45; // rsi
  _QWORD *v46; // rsi
  unsigned __int64 v47; // rax
  __int64 num_charmaps; // rax
  FT_String *v49; // rcx
  __int64 v50; // rdx
  int v51; // r8d
  __int64 v52; // rbp
  int v53; // esi
  TT_FaceRec_ *v54; // kr10_8
  _DWORD *v55; // rdi
  FT_String **v56; // rbx
  unsigned __int64 v57; // r15
  unsigned __int16 v58; // r12
  __int16 v59; // r14
  FT_String *v60; // rbp
  int v61; // r12d
  unsigned __int64 v62; // rbx
  __int64 v63; // r13
  TT_FaceRec_ *v64; // r14
  __int64 v65; // rcx
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rcx
  int v68; // ecx
  unsigned __int16 v69; // dx
  __int64 v70; // rdx
  __int16 v71; // dx
  __int16 v72; // cx
  __int16 v73; // dx
  int v74; // ecx
  __int16 v75; // dx
  FT_Error p_error; // [rsp+4h] [rbp-84h] BYREF
  FT_String **name; // [rsp+8h] [rbp-80h]
  TT_FaceRec_ *v78; // [rsp+10h] [rbp-78h]
  int v79; // [rsp+18h] [rbp-70h]
  int v80; // [rsp+1Ch] [rbp-6Ch]
  _WORD v81[20]; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v82; // [rsp+48h] [rbp-40h]

  sfnt = (TT_FaceRec_ *)face->sfnt;
  if ( num_params <= 0 )
  {
    v11 = 0;
    v10 = 0;
    goto LABEL_31;
  }
  v7 = num_params;
  v8 = num_params & 3;
  if ( (unsigned __int64)(unsigned int)num_params - 1 < 3 )
  {
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ( (v7 & 3) == 0 )
      goto LABEL_31;
    goto LABEL_25;
  }
  v12 = params + 3;
  v13 = (unsigned int)num_params - v8;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  do
  {
    tag = v12[-3].tag;
    if ( tag == 1768386662 )
    {
      v10 = 1;
    }
    else if ( tag == 1768386675 )
    {
      v11 = 1;
    }
    v15 = v12[-2].tag;
    if ( v15 == 1768386662 )
    {
      v10 = 1;
    }
    else if ( v15 == 1768386675 )
    {
      v11 = 1;
    }
    v16 = v12[-1].tag;
    if ( v16 == 1768386662 )
    {
      v10 = 1;
    }
    else if ( v16 == 1768386675 )
    {
      v11 = 1;
    }
    if ( v12->tag == 1768386662 )
    {
      v10 = 1;
    }
    else if ( v12->tag == 1768386675 )
    {
      v11 = 1;
    }
    v9 += 4;
    v12 += 4;
  }
  while ( v13 != v9 );
  if ( v8 )
  {
LABEL_25:
    params += v9;
    v17 = -v8;
    do
    {
      if ( params->tag == 1768386662 )
      {
        v10 = 1;
      }
      else if ( params->tag == 1768386675 )
      {
        v11 = 1;
      }
      ++params;
      ++v17;
    }
    while ( v17 );
  }
LABEL_31:
  v78 = sfnt;
  v18 = 1;
  if ( !face->root.internal->incremental_interface )
  {
    if ( face->num_tables )
    {
      dir_tables = face->dir_tables;
      v20 = &dir_tables[face->num_tables];
      v21 = dir_tables;
      while ( v21->Tag != 1735162214 || !v21->Length )
      {
        if ( ++v21 >= v20 )
        {
          while ( dir_tables->Tag != 1128678944 || !dir_tables->Length )
          {
            if ( ++dir_tables >= v20 )
              goto LABEL_40;
          }
          goto LABEL_41;
        }
      }
    }
    else
    {
LABEL_40:
      dir_tables = 0;
LABEL_41:
      v18 = dir_tables != 0;
    }
  }
  name = 0;
  v22 = ((__int64 (__fastcall *)(TT_Face, __int64, FT_Stream, _QWORD, FT_Parameter *))face->goto_table)(
          face,
          1935829368,
          stream,
          0,
          params);
  v23 = v22;
  LOBYTE(v22) = v18 && v22 != 0;
  v79 = v22;
  if ( !(_BYTE)v22 )
  {
    v24 = *(__int64 (__fastcall **)(TT_Face, FT_Stream))&v78->root.units_per_EM;
    if ( v24 )
    {
      v25 = v24(face, stream);
      LOBYTE(v26) = v25 == 0;
      name = v26;
      p_error = v25;
      if ( v23 && !v25 )
        goto LABEL_49;
    }
    else
    {
      name = 0;
    }
  }
  result = ((__int64 (__fastcall *)(TT_Face, FT_Stream))v78->root.style_name)(face, stream);
  p_error = result;
  if ( result )
    return result;
LABEL_49:
  if ( !face->header.Units_Per_EM )
  {
    p_error = 8;
    return 8;
  }
  v28 = face;
  v29 = v78;
  (*(void (__fastcall **)(TT_Face, FT_Stream))&v78->root.num_charmaps)(face, stream);
  ((void (__fastcall *)(TT_Face, FT_Stream))v78->root.available_sizes)(face, stream);
  ((void (__fastcall *)(TT_Face, FT_Stream))v78->root.generic.finalizer)(face, stream);
  v30 = ((__int64 (__fastcall *)(TT_Face, FT_Stream))v78->root.generic.data)(face, stream);
  p_error = v30;
  if ( (_BYTE)name )
  {
    v31 = v30;
    goto LABEL_52;
  }
  v31 = v30;
  result = (*(__int64 (__fastcall **)(TT_Face, FT_Stream, _QWORD))&v78->root.num_fixed_sizes)(v28, stream, 0);
  p_error = result;
  if ( !result )
  {
    result = ((__int64 (__fastcall *)(TT_Face, FT_Stream, _QWORD))v78->root.memory)(v28, stream, 0);
    p_error = result;
    if ( (_BYTE)result != 0x8E )
    {
      if ( result )
        return result;
      goto LABEL_90;
    }
    p_error = 147;
    incremental_interface = v28->root.internal->incremental_interface;
    result = 147;
    if ( !incremental_interface )
      return result;
LABEL_88:
    if ( !incremental_interface->funcs->get_glyph_metrics )
      return result;
    v28->horizontal.number_Of_HMetrics = 0;
    p_error = 0;
    goto LABEL_90;
  }
  if ( (_BYTE)result != 0x8E )
    return result;
  if ( v28->format_tag != 1953658213 )
  {
    p_error = 143;
    incremental_interface = v28->root.internal->incremental_interface;
    result = 143;
    if ( !incremental_interface )
      return result;
    goto LABEL_88;
  }
  p_error = 0;
  v79 = 0;
LABEL_90:
  result = (*(__int64 (__fastcall **)(TT_Face, FT_Stream, __int64))&v78->root.num_fixed_sizes)(v28, stream, 1);
  p_error = result;
  if ( result
    || (result = ((__int64 (__fastcall *)(TT_Face, FT_Stream, __int64))v78->root.memory)(v28, stream, 1),
        (p_error = result) != 0) )
  {
    if ( (unsigned __int8)result != 142 )
      return result;
  }
  else
  {
    v28->vertical_info = 1;
  }
  v29 = v78;
  p_error = ((__int64 (__fastcall *)(TT_Face, FT_Stream))v78->root.charmaps)(v28, stream);
  if ( p_error )
    v28->os2.version = -1;
LABEL_52:
  v32 = (__int64 (__fastcall *)(TT_Face, FT_Stream))v29->root.stream;
  if ( v32 )
  {
    result = v32(v28, stream);
    p_error = result;
    if ( result )
    {
      if ( (_BYTE)result != 0x8E )
        return result;
      p_error = 0;
      v29 = v78;
    }
  }
  result = ((__int64 (__fastcall *)(TT_Face, FT_Stream))v29->root.bbox.yMax)(v28, stream);
  p_error = result;
  if ( result )
  {
    if ( (_BYTE)result != 0x8E )
      return result;
    v28->pclt.Version = 0;
    v29 = v78;
  }
  ((void (__fastcall *)(TT_Face, FT_Stream))v29->root.bbox.xMax)(v28, stream);
  p_error = ((__int64 (__fastcall *)(TT_Face, FT_Stream))v29->root.bbox.yMin)(v28, stream);
  v28->root.num_glyphs = v28->max_profile.numGlyphs;
  p_family_name = &v28->root.family_name;
  name = &v28->root.style_name;
  *(_OWORD *)&v28->root.family_name = 0;
  if ( v28->os2.version != 0xFFFF && (v28->os2.fsSelection & 0x100) != 0 )
  {
    if ( v10 )
      goto LABEL_83;
    result = tt_face_get_name(v28, 0x10u, &v28->root.family_name);
    p_error = result;
    if ( result )
      return result;
    if ( !*p_family_name )
    {
LABEL_83:
      result = tt_face_get_name(v28, 1u, &v28->root.family_name);
      p_error = result;
      if ( result )
        return result;
    }
    if ( v11 || (result = tt_face_get_name(v28, 0x11u, name), (p_error = result) == 0) )
    {
      if ( *name )
        goto LABEL_99;
LABEL_98:
      result = tt_face_get_name(v28, 2u, name);
      p_error = result;
      if ( result )
        return result;
LABEL_99:
      face_flags = v28->root.face_flags | 0x4000;
      if ( (v28->sbit_table_type & 0xFFFFFFFE) != 2 )
        face_flags = v28->root.face_flags;
      v38 = v79;
      v39 = face_flags | (unsigned __int8)v79 | 0x18;
      if ( !v31 && (Elf64_Rela *)v28->postscript.FormatType != &stru_30000 )
        v39 = face_flags | (unsigned __int8)v79 | 0x218;
      v40 = v39 | 4;
      if ( !v28->postscript.isFixedPitch )
        v40 = v39;
      v41 = v40 | 0x20;
      if ( !v28->vertical_info )
        v41 = v40;
      v42 = v41 | 0x40;
      if ( !v28->kern_avail_bits )
        v42 = v41;
      if ( v28->num_tables )
      {
        p_Tag = &v28->dir_tables->Tag;
        v44 = &p_Tag[4 * v28->num_tables];
        v45 = p_Tag;
        while ( *v45 != 1735162214 || !v45[3] )
        {
          v45 += 4;
          if ( v45 >= v44 )
            goto LABEL_134;
        }
        v46 = &v28->dir_tables->Tag;
        while ( *v46 != 1719034226 || !v46[3] )
        {
          v46 += 4;
          if ( v46 >= v44 )
            goto LABEL_134;
        }
        while ( *p_Tag != 1735811442 || !p_Tag[3] )
        {
          p_Tag += 4;
          if ( p_Tag >= v44 )
          {
            p_Tag = 0;
            break;
          }
        }
        if ( p_Tag )
          v42 |= 0x100uLL;
      }
LABEL_134:
      v28->root.face_flags = v42;
      if ( !v38 || v28->os2.version == 0xFFFF )
        v47 = ((v28->header.Mac_Style >> 1) & 1) + 2LL * (v28->header.Mac_Style & 1);
      else
        v47 = ((v28->os2.fsSelection & 0x201) != 0) | ((unsigned __int64)v28->os2.fsSelection >> 4) & 2;
      v28->root.style_flags |= v47;
      tt_face_build_cmaps(v28);
      name = (FT_String **)v28;
      num_charmaps = v28->root.num_charmaps;
      if ( num_charmaps > 0 )
      {
        v49 = name[10];
        v50 = 0;
        v51 = 1151;
        do
        {
          v52 = *(_QWORD *)&v49[8 * v50];
          v53 = 0;
          v54 = v29;
          v29 = (TT_Face)*(__int16 *)(v52 + 14);
          v55 = &unk_629730;
          switch ( *(_WORD *)(v52 + 12) )
          {
            case 0:
              v53 = unk_629744;
              break;
            case 1:
              v55 = &unk_629748;
              v53 = 0;
              if ( !(_WORD)v29 )
                goto LABEL_147;
              break;
            case 2:
              goto LABEL_147;
            case 3:
              v53 = 0;
              if ( (unsigned __int16)v29 < 0xBu )
              {
                v53 = 0;
                if ( _bittest(&v51, (unsigned int)v29) )
                {
                  v55 = *(&off_29CE790 + (_QWORD)v29);
LABEL_147:
                  v53 = v55[2];
                }
              }
              break;
            default:
              v29 = v54;
              break;
          }
          *(_DWORD *)(v52 + 8) = v53;
          ++v50;
        }
        while ( v50 < num_charmaps );
      }
      v56 = name;
      v57 = *((unsigned int *)name + 305);
      if ( *((_DWORD *)name + 305) )
      {
        v58 = *((_WORD *)name + 169);
        if ( !v58 || *((unsigned __int16 *)name + 300) == 0xFFFF )
        {
          v58 = 1;
          v59 = 1;
        }
        else
        {
          v59 = *((_WORD *)name + 301);
        }
        v60 = (FT_String *)ft_mem_realloc(
                             *((FT_Memory *)name[24] + 7),
                             32,
                             0,
                             *((unsigned int *)name + 305),
                             0,
                             &p_error);
        v56[8] = v60;
        result = p_error;
        if ( p_error )
          return result;
        result = ((__int64 (__fastcall *)(FT_String **, _QWORD, _WORD *))v78->root.autohint.data)(v56, 0, v81);
        p_error = result;
        if ( result )
          return result;
        v79 = v59;
        v80 = v58;
        v61 = v58 >> 1;
        v62 = 1;
        v63 = 0;
        v64 = v78;
        while ( 1 )
        {
          *(_WORD *)&v60[v63] = v82 >> 6;
          v65 = v81[0];
          *(_WORD *)&v60[v63 + 2] = (v61 + v79 * v81[0]) / v80;
          *(_QWORD *)&v60[v63 + 16] = v65 << 6;
          v66 = (unsigned __int64)v81[1] << 6;
          *(_QWORD *)&v60[v63 + 24] = v66;
          *(_QWORD *)&v60[v63 + 8] = v66;
          if ( v62 >= v57 )
            break;
          v60 = name[8];
          result = ((__int64 (__fastcall *)(FT_String **, unsigned __int64, _WORD *))v64->root.autohint.data)(
                     name,
                     v62,
                     v81);
          p_error = result;
          ++v62;
          v63 += 32;
          if ( result )
            return result;
        }
        v56 = name;
        v67 = (unsigned __int64)name[2] | 2;
        name[2] = (FT_String *)v67;
        *((_DWORD *)v56 + 14) = v57;
        if ( (v67 & 3) != 0 )
          goto LABEL_162;
      }
      else
      {
        v67 = (unsigned __int64)name[2];
        if ( (v67 & 3) != 0 )
          goto LABEL_162;
      }
      v67 |= 1u;
      v56[2] = (FT_String *)v67;
LABEL_162:
      result = 0;
      if ( (v67 & 1) != 0 )
      {
        v56[13] = (FT_String *)*((__int16 *)v56 + 188);
        v56[14] = (FT_String *)*((__int16 *)v56 + 189);
        v56[15] = (FT_String *)*((__int16 *)v56 + 190);
        v56[16] = (FT_String *)*((__int16 *)v56 + 191);
        *((_WORD *)v56 + 68) = *((_WORD *)v56 + 169);
        v68 = *((_DWORD *)v56 + 102);
        *((_WORD *)v56 + 69) = v68;
        v69 = *((_WORD *)v56 + 205);
        *((_WORD *)v56 + 70) = v69;
        *((_WORD *)v56 + 71) = *((_WORD *)v56 + 206) + v68 - v69;
        if ( !((unsigned __int16)v68 | v69) && *((unsigned __int16 *)v56 + 300) != 0xFFFF )
        {
          v72 = *((_WORD *)v56 + 345);
          v73 = *((_WORD *)v56 + 346);
          if ( *(_DWORD *)((char *)v56 + 690) )
          {
            *((_WORD *)v56 + 69) = v72;
            *((_WORD *)v56 + 70) = v73;
            *((_WORD *)v56 + 71) = *((_WORD *)v56 + 347) + v72 - v73;
          }
          else
          {
            v74 = *((_DWORD *)v56 + 174);
            *((_WORD *)v56 + 69) = v74;
            v75 = *((_WORD *)v56 + 349);
            *((_WORD *)v56 + 70) = -v75;
            *((_WORD *)v56 + 71) = v74 + v75;
          }
        }
        *((_WORD *)v56 + 72) = *((_WORD *)v56 + 207);
        v70 = 518;
        if ( !*((_BYTE *)v56 + 496) )
          v70 = 142;
        *((_WORD *)v56 + 73) = *(_WORD *)((char *)v56 + v70);
        v71 = *((_WORD *)v56 + 377);
        *((_WORD *)v56 + 74) = *((_DWORD *)v56 + 188) - v71 / 2;
        *((_WORD *)v56 + 75) = v71;
      }
    }
  }
  else
  {
    result = tt_face_get_name(v28, 0x15u, &v28->root.family_name);
    p_error = result;
    if ( result )
      return result;
    v34 = *p_family_name;
    if ( !v10 && !v34 )
    {
      result = tt_face_get_name(v28, 0x10u, &v28->root.family_name);
      p_error = result;
      if ( result )
        return result;
      v34 = *p_family_name;
    }
    v29 = v28;
    if ( v34 || (result = tt_face_get_name(v28, 1u, &v28->root.family_name), (p_error = result) == 0) )
    {
      result = tt_face_get_name(v28, 0x16u, name);
      p_error = result;
      if ( !result )
      {
        v35 = *name;
        if ( !v11 && !v35 )
        {
          result = tt_face_get_name(v28, 0x11u, name);
          p_error = result;
          if ( result )
            return result;
          v35 = *name;
        }
        if ( v35 )
          goto LABEL_99;
        goto LABEL_98;
      }
    }
  }
  return result;
}


// Address: 0x2819ad0 | Name: sfnt_done_face
void __fastcall sfnt_done_face(TT_Face face)
{
  FT_MemoryRec_ *memory; // r14
  _QWORD *sfnt; // r12
  void (__fastcall *v3)(TT_Face); // rax
  void (__fastcall *v4)(TT_Face); // rax
  FT_StreamRec_ *stream; // r15

  if ( face )
  {
    memory = face->root.memory;
    sfnt = face->sfnt;
    if ( sfnt )
    {
      v3 = (void (__fastcall *)(TT_Face))sfnt[20];
      if ( v3 )
        v3(face);
      v4 = (void (__fastcall *)(TT_Face))sfnt[25];
      if ( v4 )
        v4(face);
    }
    if ( face->bdf.loaded )
    {
      if ( face->bdf.table )
        FT_Stream_ReleaseFrame(face->root.stream, &face->bdf.table);
      *(_OWORD *)&face->bdf.table_end = 0;
      face->bdf.strings_size = 0;
    }
    FT_Stream_ReleaseFrame(face->root.stream, &face->kern_table);
    *(_OWORD *)&face->kern_table_size = 0;
    face->kern_order_bits = 0;
    ft_mem_free(memory, face->ttc_header.offsets);
    *(_OWORD *)&face->ttc_header.count = 0;
    ft_mem_free(memory, face->dir_tables);
    face->dir_tables = 0;
    face->num_tables = 0;
    FT_Stream_ReleaseFrame(face->root.stream, &face->cmap_table);
    face->cmap_size = 0;
    stream = face->root.stream;
    FT_Stream_ReleaseFrame(stream, &face->horz_metrics);
    FT_Stream_ReleaseFrame(stream, &face->vert_metrics);
    face->horz_metrics_size = 0;
    face->vert_metrics_size = 0;
    if ( face->vertical_info )
    {
      ft_mem_free(memory, face->vertical.long_metrics);
      face->vertical.long_metrics = 0;
      ft_mem_free(memory, face->vertical.short_metrics);
      face->vertical.short_metrics = 0;
      face->vertical_info = 0;
    }
    ft_mem_free(memory, face->gasp.gaspRanges);
    face->gasp.gaspRanges = 0;
    face->gasp.numRanges = 0;
    if ( sfnt )
      ((void (__fastcall *)(TT_Face))sfnt[13])(face);
    ft_mem_free(memory, face->root.family_name);
    face->root.family_name = 0;
    ft_mem_free(memory, face->root.style_name);
    face->root.style_name = 0;
    ft_mem_free(memory, face->root.available_sizes);
    face->root.available_sizes = 0;
    face->root.num_fixed_sizes = 0;
    ft_mem_free(memory, face->postscript_name);
    face->postscript_name = 0;
    face->sfnt = 0;
  }
}


// Address: 0x281baa0 | Name: tt_face_get_name
FT_Error __fastcall tt_face_get_name(TT_Face face, FT_UShort nameid, FT_String **name)
{
  FT_MemoryRec_ *memory; // rcx
  unsigned int num_names; // ebx
  FT_String *v6; // rax
  TT_NameEntryRec *names; // r13
  FT_UShort *p_stringLength; // rcx
  int v9; // r8d
  bool v10; // r9
  int v11; // r10d
  int v12; // r14d
  int v13; // r11d
  unsigned int v14; // r12d
  int v15; // ebp
  __int64 v16; // rcx
  unsigned int encodingID; // edx
  int v18; // esi
  TT_NameEntryRec_ *v19; // r13
  FT_String *(__fastcall *v20)(TT_NameEntry, FT_Memory); // rbx
  FT_StreamRec_ *stream; // r12
  FT_Error p_error; // [rsp+Ch] [rbp-3Ch] BYREF
  FT_Memory v24; // [rsp+10h] [rbp-38h]

  memory = face->root.memory;
  p_error = 0;
  num_names = face->num_names;
  v6 = 0;
  if ( !face->num_names )
    goto LABEL_38;
  v24 = memory;
  names = face->name_table.names;
  p_stringLength = &names->stringLength;
  v9 = -1;
  v10 = 0;
  v11 = -1;
  v12 = -1;
  v13 = -1;
  do
  {
    if ( *(p_stringLength - 1) == nameid && *p_stringLength )
    {
      switch ( *(p_stringLength - 4) )
      {
        case 0u:
        case 2u:
          v9 = (int)v6;
          break;
        case 1u:
          if ( *(p_stringLength - 2) )
          {
            if ( !*(p_stringLength - 3) )
              v13 = (int)v6;
          }
          else
          {
            v12 = (int)v6;
          }
          break;
        case 3u:
          if ( v11 == -1 || (*(p_stringLength - 2) & 0x3FF) == 9 )
          {
            v14 = *(p_stringLength - 3);
            if ( v14 <= 0xA )
            {
              v15 = 1027;
              if ( _bittest(&v15, v14) )
              {
                v10 = (*(p_stringLength - 2) & 0x3FF) == 9;
                v11 = (int)v6;
              }
            }
          }
          break;
        default:
          break;
      }
    }
    LODWORD(v6) = (_DWORD)v6 + 1;
    p_stringLength += 16;
  }
  while ( (unsigned int)v6 < num_names );
  if ( v12 >= 0 )
    v13 = v12;
  if ( v11 >= 0 )
  {
    if ( v13 < 0 || v10 )
    {
      v16 = v11;
      encodingID = names[v16].encodingID;
      v6 = 0;
      if ( encodingID > 0xA )
        goto LABEL_38;
      v18 = 1027;
      if ( !_bittest(&v18, encodingID) )
        goto LABEL_38;
      v19 = &names[v16];
      goto LABEL_36;
    }
LABEL_27:
    v19 = &names[v13];
    v20 = tt_name_entry_ascii_from_other;
    if ( !v19 )
    {
LABEL_37:
      v6 = 0;
      goto LABEL_38;
    }
    goto LABEL_28;
  }
  if ( v13 >= 0 )
    goto LABEL_27;
  if ( v9 < 0 )
    goto LABEL_37;
  v19 = &names[v9];
LABEL_36:
  v20 = tt_name_entry_ascii_from_utf16;
  if ( !v19 )
    goto LABEL_37;
LABEL_28:
  if ( !v19->string )
  {
    stream = face->name_table.stream;
    v19->string = (FT_Byte *)ft_mem_realloc(v24, 1, 0, v19->stringLength, 0, &p_error);
    if ( p_error
      || (p_error = FT_Stream_Seek(stream, v19->stringOffset)) != 0
      || (p_error = FT_Stream_Read(stream, v19->string, v19->stringLength)) != 0 )
    {
      ft_mem_free(v24, v19->string);
      v19->string = 0;
      v19->stringLength = 0;
      goto LABEL_37;
    }
  }
  v6 = v20(v19, v24);
LABEL_38:
  *name = v6;
  return p_error;
}


// Address: 0x281bcd0 | Name: compare_offsets
int __fastcall compare_offsets(const void *a, const void *b)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx
  int v4; // edx
  bool v5; // cc
  int result; // eax

  v2 = *(_QWORD *)(*(_QWORD *)a + 8LL);
  v3 = *(_QWORD *)(*(_QWORD *)b + 8LL);
  v4 = -(v2 < v3);
  v5 = v2 <= v3;
  result = 1;
  if ( v5 )
    return v4;
  return result;
}


// Address: 0x281bcf0 | Name: sfnt_stream_close
void __fastcall sfnt_stream_close(FT_Stream stream)
{
  ft_mem_free(stream->memory, stream->base);
  stream->close = 0;
  *(_OWORD *)&stream->base = 0;
}


// Address: 0x281d460 | Name: tt_name_entry_ascii_from_utf16
FT_String *__fastcall tt_name_entry_ascii_from_utf16(TT_NameEntry entry, FT_Memory memory)
{
  FT_Byte *string; // r14
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rbx
  FT_String *v5; // rcx
  FT_String *result; // rax
  int v7; // edx
  FT_String v8; // cl
  FT_Error p_error[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  string = entry->string;
  v3 = (unsigned __int64)entry->stringLength >> 1;
  LODWORD(v4) = 0;
  v5 = (FT_String *)ft_mem_realloc(memory, 1, 0, v3 + 1, 0, p_error);
  result = 0;
  if ( !p_error[0] )
  {
    result = v5;
    if ( (_WORD)v3 )
    {
      v4 = 0;
      do
      {
        v7 = string[2 * v4 + 1];
        if ( !(v7 | (string[2 * v4] << 8)) )
          break;
        v8 = 63;
        if ( (v7 | (string[2 * v4] << 8)) - 32 <= 0x5Fu )
          v8 = string[2 * v4 + 1];
        result[v4++] = v8;
      }
      while ( v4 < (unsigned __int16)v3 );
    }
    result[(unsigned int)v4] = 0;
  }
  return result;
}


// Address: 0x281d500 | Name: tt_name_entry_ascii_from_other
FT_String *__fastcall tt_name_entry_ascii_from_other(TT_NameEntry entry, FT_Memory memory)
{
  FT_Byte *string; // r14
  unsigned __int64 stringLength; // r15
  unsigned __int64 i; // rbx
  FT_String *v5; // rcx
  FT_String *result; // rax
  char v7; // dl
  FT_String v8; // cl
  char v9; // si
  FT_Error p_error[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  string = entry->string;
  stringLength = entry->stringLength;
  LODWORD(i) = 0;
  v5 = (FT_String *)ft_mem_realloc(memory, 1, 0, stringLength + 1, 0, p_error);
  result = 0;
  if ( !p_error[0] )
  {
    result = v5;
    if ( (_WORD)stringLength )
    {
      for ( i = 0; i < stringLength; ++i )
      {
        v7 = string[i];
        if ( !v7 )
          break;
        v8 = 63;
        v9 = 63;
        if ( v7 >= 0 )
          v9 = string[i];
        if ( (unsigned __int8)v7 >= 0x20u )
          v8 = v9;
        result[i] = v8;
      }
    }
    result[(unsigned int)i] = 0;
  }
  return result;
}


