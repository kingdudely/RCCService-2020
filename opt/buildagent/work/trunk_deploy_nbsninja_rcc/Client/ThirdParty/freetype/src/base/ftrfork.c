// Address: 0x27d9e50 | Name: FT_Raccess_Get_HeaderInfo
FT_Error __fastcall FT_Raccess_Get_HeaderInfo(
        FT_Library library,
        FT_Stream stream,
        FT_Long rfork_offset,
        FT_Long *map_offset,
        FT_Long *rdata_pos)
{
  FT_Stream_IoFunc read; // rax
  FT_Error v10; // r12d
  unsigned __int64 *p_size; // r12
  unsigned __int64 size; // rax
  bool v13; // cc
  unsigned __int64 v14; // rax
  FT_Stream_IoFunc v15; // rbx
  size_t v16; // rbx
  int v18; // edx
  int v19; // ecx
  FT_Long v20; // rax
  signed __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  FT_Stream_IoFunc v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  FT_Stream_IoFunc v26; // rbp
  size_t v27; // rbp
  unsigned __int64 pos; // rsi
  FT_Stream_IoFunc v29; // rax
  unsigned __int64 v30; // rbp
  __int64 v31; // rax
  unsigned __int64 *v32; // rcx
  FT_Stream_IoFunc v33; // rax
  unsigned __int8 *v34; // rbp
  FT_Stream_IoFunc v35; // r8
  unsigned __int64 v36; // rbp
  unsigned __int64 v37; // rbp
  unsigned __int64 *v38; // [rsp+10h] [rbp-68h]
  _BYTE v39[2]; // [rsp+1Eh] [rbp-5Ah] BYREF
  char v40; // [rsp+20h] [rbp-58h] BYREF
  char v41; // [rsp+21h] [rbp-57h]
  char v42; // [rsp+22h] [rbp-56h]
  char v43; // [rsp+23h] [rbp-55h]
  char v44; // [rsp+24h] [rbp-54h]
  char v45; // [rsp+25h] [rbp-53h]
  char v46; // [rsp+26h] [rbp-52h]
  char v47; // [rsp+27h] [rbp-51h]
  char v48; // [rsp+28h] [rbp-50h]
  char v49; // [rsp+29h] [rbp-4Fh]
  char v50; // [rsp+2Ah] [rbp-4Eh]
  char v51; // [rsp+2Bh] [rbp-4Dh]
  char v52; // [rsp+2Ch] [rbp-4Ch]
  char v53; // [rsp+2Dh] [rbp-4Bh]
  char v54; // [rsp+2Eh] [rbp-4Ah]
  char v55; // [rsp+2Fh] [rbp-49h]
  char dest; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v57; // [rsp+31h] [rbp-47h]
  unsigned __int8 v58; // [rsp+32h] [rbp-46h]
  unsigned __int8 v59; // [rsp+33h] [rbp-45h]
  char v60; // [rsp+34h] [rbp-44h]
  unsigned __int8 v61; // [rsp+35h] [rbp-43h]
  unsigned __int8 v62; // [rsp+36h] [rbp-42h]
  unsigned __int8 v63; // [rsp+37h] [rbp-41h]
  char v64; // [rsp+38h] [rbp-40h]
  unsigned __int8 v65; // [rsp+39h] [rbp-3Fh]
  unsigned __int8 v66; // [rsp+3Ah] [rbp-3Eh]
  unsigned __int8 v67; // [rsp+3Bh] [rbp-3Dh]
  char v68; // [rsp+3Ch] [rbp-3Ch]
  char v69; // [rsp+3Dh] [rbp-3Bh]
  char v70; // [rsp+3Eh] [rbp-3Ah]
  char v71; // [rsp+3Fh] [rbp-39h]
  unsigned __int64 v72; // [rsp+40h] [rbp-38h]

  v72 = __readfsqword(0x28u);
  read = stream->read;
  if ( read )
  {
    v10 = 85;
    if ( (__int64)read(stream, rfork_offset, 0, 0) )
      return v10;
    p_size = &stream->size;
    size = stream->size;
  }
  else
  {
    size = stream->size;
    v10 = 85;
    if ( size < rfork_offset )
      return v10;
    p_size = &stream->size;
  }
  stream->pos = rfork_offset;
  v13 = size <= rfork_offset;
  v14 = size - rfork_offset;
  if ( v13 )
    return 85;
  v15 = stream->read;
  if ( v15 )
  {
    v16 = v15(stream, rfork_offset, (unsigned __int8 *)&dest, 16u);
  }
  else
  {
    v16 = 16;
    if ( v14 < 0x10 )
      v16 = v14;
    memcpy(&dest, &stream->base[rfork_offset], v16);
  }
  stream->pos = v16 + rfork_offset;
  if ( v16 < 0x10 )
    return 85;
  v38 = p_size;
  v10 = 2;
  if ( dest >= 0 )
  {
    v18 = (unsigned __int8)v60;
    if ( v60 >= 0 )
    {
      v19 = (unsigned __int8)v64;
      if ( v64 >= 0 )
      {
        v20 = ((unsigned __int64)v57 << 16) | ((unsigned __int8)dest << 24) | ((unsigned __int64)v58 << 8) | v59;
        *rdata_pos = v20;
        v21 = ((unsigned __int64)v61 << 16) | (v18 << 24) | ((unsigned __int64)v62 << 8) | v63;
        if ( (_DWORD)v21 )
        {
          if ( v21 - (((unsigned __int64)v65 << 16) | (v19 << 24) | ((unsigned __int64)v66 << 8) | v67) == v20
            && 0x7FFFFFFFFFFFFFFFLL - rfork_offset >= v20
            && 0x7FFFFFFFFFFFFFFFLL - rfork_offset >= v21 )
          {
            *rdata_pos = rfork_offset + v20;
            v22 = rfork_offset + v21;
            v23 = stream->read;
            if ( v23 )
            {
              if ( (__int64)v23(stream, v22, 0, 0) )
                return 85;
              v24 = *v38;
            }
            else
            {
              v24 = *v38;
              if ( *v38 < v22 )
                return 85;
            }
            stream->pos = v22;
            v55 = v71 + 1;
            v13 = v24 <= v22;
            v25 = v24 - v22;
            if ( v13 )
              return 85;
            v26 = stream->read;
            if ( v26 )
            {
              v27 = v26(stream, v22, (unsigned __int8 *)&v40, 16u);
            }
            else
            {
              v27 = 16;
              if ( v25 < 0x10 )
                v27 = v25;
              memcpy(&v40, &stream->base[v22], v27);
            }
            stream->pos = v22 + v27;
            if ( v27 < 0x10 )
              return 85;
            if ( !((unsigned __int8)(v40 ^ dest
                                   | v41 ^ v57
                                   | v42 ^ v58
                                   | v43 ^ v59
                                   | v44 ^ v60
                                   | v45 ^ v61
                                   | v46 ^ v62
                                   | v47 ^ v63
                                   | v48 ^ v64
                                   | v49 ^ v65
                                   | v50 ^ v66
                                   | v51 ^ v67
                                   | v52 ^ v68
                                   | v53 ^ v69
                                   | v54 ^ v70)
                 | (unsigned __int8)(v55 ^ v71))
              || !((unsigned __int8)(v40 | v41 | v43 | v42 | v46 | v45 | v44 | v50 | v49 | v48 | v47)
                 | (unsigned __int8)(v55 | v54 | v53 | v52 | v51)) )
            {
              pos = stream->pos;
              v29 = stream->read;
              v30 = pos + 8;
              if ( v29 )
              {
                v31 = v29(stream, pos + 8, 0, 0);
                v32 = v38;
                if ( v31 )
                {
                  pos = stream->pos;
                  goto LABEL_40;
                }
              }
              else
              {
                v32 = v38;
                if ( *v38 < v30 )
                  goto LABEL_40;
              }
              stream->pos = v30;
              pos += 8LL;
LABEL_40:
              if ( pos + 1 < *v32 )
              {
                v33 = stream->read;
                if ( !v33 )
                {
                  v34 = &stream->base[pos];
                  if ( !v34 )
                  {
                    stream->pos = pos + 2;
                    v37 = v22;
                    goto LABEL_51;
                  }
                  v35 = 0;
LABEL_46:
                  v36 = ((unsigned __int64)*v34 << 8) | v34[1];
                  stream->pos = pos + 2;
                  v37 = v22 + v36;
                  if ( v35 )
                  {
                    v10 = 85;
                    if ( (__int64)v35(stream, v37, 0, 0) )
                      return v10;
LABEL_52:
                    stream->pos = v37;
                    *map_offset = v37;
                    return 0;
                  }
                  v22 = v37;
LABEL_51:
                  v10 = 85;
                  if ( *v38 < v22 )
                    return v10;
                  goto LABEL_52;
                }
                v34 = v39;
                if ( v33(stream, pos, v39, 2u) == 2 )
                {
                  pos = stream->pos;
                  v35 = stream->read;
                  goto LABEL_46;
                }
              }
              return 85;
            }
          }
        }
      }
    }
  }
  return v10;
}


// Address: 0x27da450 | Name: FT_Raccess_Get_DataOffsets
__int64 __fastcall FT_Raccess_Get_DataOffsets(
        FT_Library library,
        FT_Stream stream,
        unsigned __int64 map_offset,
        FT_Long rdata_pos,
        FT_Long tag,
        int sort_by_res_id,
        FT_Long **offsets,
        FT_Long *count)
{
  FT_Stream_IoFunc read; // rax
  unsigned int v11; // r13d
  unsigned __int64 size; // rax
  FT_Stream_IoFunc v13; // rax
  unsigned __int8 *v14; // rbp
  unsigned __int64 pos; // rsi
  unsigned __int64 v16; // rsi
  unsigned int v17; // r12d
  unsigned __int8 *v18; // r15
  unsigned __int64 v19; // rcx
  FT_Stream_IoFunc v20; // rax
  unsigned __int8 *v21; // rax
  void *v22; // r13
  unsigned __int64 v23; // rax
  FT_Stream_IoFunc v24; // rbp
  unsigned __int8 *v25; // rdx
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rsi
  FT_Stream_IoFunc v28; // rax
  unsigned __int64 v29; // r15
  unsigned __int64 v31; // r15
  FT_Stream_IoFunc v32; // rax
  signed __int64 *v33; // r14
  __int64 v34; // rbp
  size_t v35; // rbp
  _QWORD *v36; // rax
  _QWORD *v37; // r12
  signed __int64 v38; // r15
  unsigned __int64 v39; // rbp
  FT_Long v40; // r13
  FT_Stream_IoFunc v41; // rax
  FT_Stream_IoFunc v42; // r8
  unsigned __int8 *v43; // rax
  __int16 v44; // ax
  unsigned __int64 v45; // r14
  unsigned __int64 v46; // rax
  FT_Stream_IoFunc v47; // rax
  FT_Stream_IoFunc v48; // r8
  unsigned __int8 *v49; // rax
  unsigned __int64 v50; // rbp
  unsigned __int64 v51; // r14
  size_t v52; // r15
  void *v53; // rax
  void *v54; // rbx
  FT_Long v55; // rsi
  _QWORD *v56; // rax
  signed __int64 v57; // rcx
  _BYTE v58[2]; // [rsp+6h] [rbp-62h] BYREF
  void *base; // [rsp+8h] [rbp-60h]
  unsigned __int64 *p_size; // [rsp+10h] [rbp-58h]
  int v61; // [rsp+1Ch] [rbp-4Ch]
  _BYTE v62[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v63; // [rsp+24h] [rbp-44h]
  FT_Memory memory; // [rsp+28h] [rbp-40h]
  FT_Long v65; // [rsp+30h] [rbp-38h]

  v61 = sort_by_res_id;
  base = (void *)tag;
  v65 = rdata_pos;
  memory = library->memory;
  read = stream->read;
  if ( read )
  {
    v11 = 85;
    if ( (__int64)read(stream, map_offset, 0, 0) )
      return v11;
    p_size = &stream->size;
    size = stream->size;
  }
  else
  {
    size = stream->size;
    v11 = 85;
    if ( size < map_offset )
      return v11;
    p_size = &stream->size;
  }
  stream->pos = map_offset;
  if ( map_offset + 1 >= size )
    return 85;
  v13 = stream->read;
  if ( v13 )
  {
    v14 = v58;
    if ( v13(stream, map_offset, v58, 2u) == 2 )
    {
      pos = stream->pos;
      goto LABEL_12;
    }
    return 85;
  }
  v14 = &stream->base[map_offset];
  if ( !v14 )
  {
    v63 = 0;
    pos = map_offset;
    goto LABEL_14;
  }
  pos = map_offset;
LABEL_12:
  v63 = (*v14 << 8) | v14[1];
LABEL_14:
  v16 = pos + 2;
  stream->pos = v16;
  v17 = -1;
  v18 = v58;
  while ( 1 )
  {
    v19 = *p_size;
    if ( v16 + 3 >= *p_size )
      return 85;
    v20 = stream->read;
    if ( v20 )
    {
      if ( v20(stream, v16, v62, 4u) != 4 )
        return 85;
      v19 = stream->size;
      v16 = stream->pos;
      v21 = v62;
LABEL_20:
      v22 = (void *)(((unsigned __int64)*v21 << 24)
                   | ((unsigned __int64)v21[1] << 16)
                   | ((unsigned __int64)v21[2] << 8)
                   | v21[3]);
      goto LABEL_21;
    }
    v21 = &stream->base[v16];
    if ( v21 )
      goto LABEL_20;
    v22 = 0;
LABEL_21:
    v23 = v16 + 4;
    stream->pos = v16 + 4;
    if ( v16 + 5 >= v19 )
      return 85;
    v24 = stream->read;
    if ( v24 )
    {
      if ( v24(stream, v23, v58, 2u) != 2 )
        return 85;
      v19 = stream->size;
      v23 = stream->pos;
      v25 = v58;
LABEL_26:
      v26 = ((unsigned __int64)*v25 << 8) + v25[1] + 1;
      goto LABEL_27;
    }
    v25 = &stream->base[v23];
    if ( v25 )
      goto LABEL_26;
    v26 = 1;
LABEL_27:
    v27 = v23 + 2;
    stream->pos = v23 + 2;
    if ( v23 + 3 >= v19 )
      return 85;
    v28 = stream->read;
    if ( v28 )
    {
      if ( v28(stream, v27, v58, 2u) != 2 )
        return 85;
      v27 = stream->pos;
LABEL_32:
      v29 = ((unsigned __int64)*v18 << 8) | v18[1];
      goto LABEL_33;
    }
    v18 = &stream->base[v27];
    if ( v18 )
      goto LABEL_32;
    v29 = 0;
LABEL_33:
    v16 = v27 + 2;
    stream->pos = v16;
    if ( v22 == base )
      break;
    ++v17;
    v11 = 1;
    v18 = v58;
    if ( v17 >= v63 )
      return v11;
  }
  *count = v26;
  v31 = map_offset + v29;
  v32 = stream->read;
  if ( !v32 )
  {
    v11 = 85;
    if ( *p_size >= v31 )
      goto LABEL_45;
    return v11;
  }
  v11 = 85;
  if ( (__int64)v32(stream, v31, 0, 0) )
    return v11;
LABEL_45:
  stream->pos = v31;
  v33 = count;
  v34 = *count;
  if ( *count < 0 )
    return 6;
  if ( !v34 )
  {
    v37 = 0;
    v38 = 0;
    goto LABEL_78;
  }
  v11 = 10;
  if ( v34 <= 0x7FFFFFF )
  {
    v35 = 16 * v34;
    v36 = memory->alloc(memory, v35);
    if ( !v36 )
      return 64;
    v37 = v36;
    memset(v36, 0, v35);
    memset(v37, 0, v35);
    v33 = count;
    v38 = *count;
    if ( *count > 0 )
    {
      v39 = stream->pos;
      v40 = 0;
      base = v37;
      while ( 1 )
      {
        if ( v39 + 1 >= *p_size )
        {
LABEL_95:
          *(_WORD *)v37 = 0;
LABEL_96:
          v11 = 85;
          v37 = base;
          goto LABEL_97;
        }
        v41 = stream->read;
        if ( v41 )
          break;
        v42 = 0;
        v43 = &stream->base[v39];
        if ( v43 )
          goto LABEL_56;
        v44 = 0;
LABEL_57:
        stream->pos = v39 + 2;
        *(_WORD *)v37 = v44;
        v45 = v39 + 4;
        if ( v42 )
        {
          if ( (__int64)v42(stream, v39 + 4, 0, 0) )
            goto LABEL_96;
          v46 = *p_size;
        }
        else
        {
          v46 = *p_size;
          if ( *p_size < v45 )
            goto LABEL_96;
        }
        stream->pos = v45;
        if ( v39 + 7 >= v46 )
          goto LABEL_96;
        v47 = stream->read;
        if ( v47 )
        {
          if ( v47(stream, v39 + 4, v62, 4u) != 4 )
            goto LABEL_96;
          v45 = stream->pos;
          v48 = stream->read;
          v49 = v62;
        }
        else
        {
          v49 = &stream->base[v45];
          if ( !v49 )
          {
            stream->pos = v39 + 8;
            v51 = v39 + 12;
            v50 = 0;
LABEL_72:
            if ( *p_size < v51 )
              goto LABEL_96;
            goto LABEL_73;
          }
          v48 = 0;
        }
        v50 = ((unsigned __int64)v49[1] << 16) | ((unsigned __int64)v49[2] << 8) | v49[3];
        stream->pos = v45 + 4;
        v51 = v45 + 8;
        if ( !v48 )
          goto LABEL_72;
        if ( (__int64)v48(stream, v51, 0, 0) )
          goto LABEL_96;
LABEL_73:
        stream->pos = v51;
        v37[1] = v50;
        ++v40;
        v38 = *count;
        v37 += 2;
        v39 = v51;
        if ( *count <= v40 )
        {
          v33 = count;
          v37 = base;
          if ( (_BYTE)v61 )
            goto LABEL_79;
          goto LABEL_80;
        }
      }
      if ( v41(stream, v39, v58, 2u) != 2 )
        goto LABEL_95;
      v39 = stream->pos;
      v42 = stream->read;
      v43 = v58;
LABEL_56:
      v44 = __ROL2__(*(_WORD *)v43, 8);
      goto LABEL_57;
    }
LABEL_78:
    if ( (_BYTE)v61 )
    {
LABEL_79:
      qsort(v37, v38, 0x10u, (__compar_fn_t)ft_raccess_sort_ref_by_id);
      v38 = *v33;
    }
LABEL_80:
    if ( v38 < 0 )
    {
      v11 = 6;
      if ( !v37 )
        return v11;
      goto LABEL_97;
    }
    if ( v38 )
    {
      v11 = 10;
      if ( v38 <= 0xFFFFFFF )
      {
        v52 = 8 * v38;
        v53 = memory->alloc(memory, v52);
        if ( v53 )
        {
          v54 = v53;
          memset(v53, 0, v52);
          memset(v54, 0, v52);
          goto LABEL_89;
        }
        v11 = 64;
        if ( !v37 )
          return v11;
LABEL_97:
        memory->free(memory, v37);
        return v11;
      }
    }
    else
    {
      v54 = 0;
LABEL_89:
      v55 = v65;
      if ( *v33 > 0 )
      {
        v56 = v37 + 1;
        v57 = 0;
        do
        {
          *((_QWORD *)v54 + v57++) = v55 + *v56;
          v56 += 2;
        }
        while ( *v33 > v57 );
      }
      *offsets = (FT_Long *)v54;
      v11 = 0;
    }
    if ( !v37 )
      return v11;
    goto LABEL_97;
  }
  return v11;
}


// Address: 0x27dab00 | Name: ft_raccess_sort_ref_by_id
int __fastcall ft_raccess_sort_ref_by_id(FT_RFork_Ref *a, FT_RFork_Ref *b)
{
  int result; // eax

  result = -1;
  if ( a->res_id >= b->res_id )
    return a->res_id > b->res_id;
  return result;
}


// Address: 0x27dab20 | Name: FT_Raccess_Guess
void __fastcall FT_Raccess_Guess(
        FT_Library library,
        FT_Stream stream,
        char *base_name,
        char **new_names,
        FT_Long *offsets,
        FT_Error *errors)
{
  FT_Error *v6; // r12
  __int64 v9; // r14
  __int64 v10; // rbp
  FT_Stream_IoFunc read; // rax
  FT_Error *v12; // rax

  v6 = errors;
  v9 = 0;
  v10 = 0;
  do
  {
    *new_names = 0;
    if ( stream )
    {
      read = stream->read;
      if ( read && read(stream, 0, 0, 0) )
      {
        *v6 = 85;
        goto LABEL_9;
      }
      stream->pos = 0;
      v12 = v6;
    }
    else
    {
      v12 = &errors[v10];
    }
    *v12 = 0;
    *v12 = ft_raccess_guess_table[v9].func(library, stream, base_name, new_names, offsets);
LABEL_9:
    ++v10;
    ++v6;
    ++offsets;
    ++new_names;
    ++v9;
  }
  while ( v9 != 9 );
}


// Address: 0x27dd3c0 | Name: raccess_guess_apple_double
FT_Error __fastcall raccess_guess_apple_double(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  *result_file_name = 0;
  if ( stream )
    return raccess_guess_apple_generic(
             (FT_Library)stream,
             (FT_Stream)((char *)&stru_51600.base + 7),
             (char *)result_offset,
             (FT_Int32)result_file_name,
             result_offset);
  else
    return 81;
}


// Address: 0x27dd3f0 | Name: raccess_guess_apple_single
FT_Error __fastcall raccess_guess_apple_single(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  *result_file_name = 0;
  if ( stream )
    return raccess_guess_apple_generic(
             (FT_Library)stream,
             (FT_Stream)&stru_51600,
             (char *)result_offset,
             (FT_Int32)result_file_name,
             result_offset);
  else
    return 81;
}


// Address: 0x27dd420 | Name: raccess_guess_darwin_ufs_export
FT_Error __fastcall raccess_guess_darwin_ufs_export(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  FT_Memory memory; // r14
  char *file_name; // rax
  const char *v9; // r13
  FT_Memory v10; // r15
  FT_LibraryRec_ *v11; // rax
  FT_LibraryRec_ *v12; // rbx
  FT_Error v13; // eax
  FT_Int32 v14; // ecx
  FT_Long *v15; // r8
  FT_Error v16; // ebp
  void (__fastcall *v17)(FT_LibraryRec_ *); // rax
  FT_Module v18; // r15
  char **v20; // [rsp+0h] [rbp-38h]

  memory = library->memory;
  file_name = raccess_make_file_name(library->memory, base_file_name, "._");
  if ( !file_name )
    return 64;
  v9 = file_name;
  v10 = library->memory;
  v11 = (FT_LibraryRec_ *)library->memory->alloc(library->memory, 80);
  if ( v11 )
  {
    v12 = v11;
    v20 = result_file_name;
    *(_OWORD *)&v11->modules[3] = 0;
    *(_OWORD *)&v11->modules[5] = 0;
    *(_OWORD *)&v11->modules[1] = 0;
    *(_OWORD *)&v11->version_patch = 0;
    *(_OWORD *)&v11->memory = 0;
    v11->modules[4] = (FT_Module)v10;
    v13 = FT_Stream_Open((FT_Stream)v11, v9);
    v12->modules[1] = (FT_Module)v9;
    if ( v13 )
    {
      v16 = v13;
      v10->free(v10, v12);
    }
    else
    {
      v12->modules[4] = (FT_Module)v10;
      v16 = raccess_guess_apple_generic(v12, (FT_Stream)((char *)&stru_51600.base + 7), (char *)result_offset, v14, v15);
      v17 = (void (__fastcall *)(FT_LibraryRec_ *))v12->modules[3];
      v18 = v12->modules[4];
      if ( v17 )
        v17(v12);
      ((void (__fastcall *)(FT_Module, FT_LibraryRec_ *))v18->memory)(v18, v12);
      if ( !v16 )
      {
        *v20 = (char *)v9;
        return 0;
      }
    }
  }
  else
  {
    v16 = 64;
  }
  memory->free(memory, (void *)v9);
  return v16;
}


// Address: 0x27dd520 | Name: raccess_guess_darwin_newvfs
FT_Error __fastcall raccess_guess_darwin_newvfs(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  __int64 v8; // rbx
  FT_Error result; // eax
  void *v10; // rax
  void *v11; // r13
  FT_Long *v12; // [rsp+0h] [rbp-38h]

  v8 = strlen(base_file_name);
  result = 10;
  if ( v8 <= 2147483629 )
  {
    if ( v8 <= -18 )
    {
      result = 6;
      if ( v8 != -18 )
        return result;
      v12 = result_offset;
      v11 = 0;
      goto LABEL_7;
    }
    v12 = result_offset;
    v10 = library->memory->alloc(library->memory, v8 + 18);
    if ( v10 )
    {
      v11 = v10;
      memset(v10, 0, v8 + 18);
LABEL_7:
      memcpy(v11, base_file_name, v8);
      strcpy((char *)v11 + v8, "/..namedfork/rsrc");
      *result_file_name = (char *)v11;
      *v12 = 0;
      return 0;
    }
    return 64;
  }
  return result;
}


// Address: 0x27dd5e0 | Name: raccess_guess_darwin_hfsplus
FT_Error __fastcall raccess_guess_darwin_hfsplus(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  __int64 v8; // rbx
  FT_Error result; // eax
  void *v10; // rax
  void *v11; // r13
  FT_Long *v12; // [rsp+0h] [rbp-38h]

  v8 = strlen(base_file_name);
  result = 10;
  if ( v8 <= 2147483641 )
  {
    if ( v8 <= -6 )
    {
      result = 6;
      if ( v8 != -6 )
        return result;
      v12 = result_offset;
      v11 = 0;
      goto LABEL_7;
    }
    v12 = result_offset;
    v10 = library->memory->alloc(library->memory, v8 + 6);
    if ( v10 )
    {
      v11 = v10;
      memset(v10, 0, v8 + 6);
LABEL_7:
      memcpy(v11, base_file_name, v8);
      strcpy((char *)v11 + v8, "/rsrc");
      *result_file_name = (char *)v11;
      *v12 = 0;
      return 0;
    }
    return 64;
  }
  return result;
}


// Address: 0x27dd6a0 | Name: raccess_guess_vfat
FT_Error __fastcall raccess_guess_vfat(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  char *file_name; // rax

  file_name = raccess_make_file_name(library->memory, base_file_name, "resource.frk/");
  if ( !file_name )
    return 64;
  *result_file_name = file_name;
  *result_offset = 0;
  return 0;
}


// Address: 0x27dd6e0 | Name: raccess_guess_linux_cap
FT_Error __fastcall raccess_guess_linux_cap(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  char *file_name; // rax

  file_name = raccess_make_file_name(library->memory, base_file_name, ".resource/");
  if ( !file_name )
    return 64;
  *result_file_name = file_name;
  *result_offset = 0;
  return 0;
}


// Address: 0x27dd720 | Name: raccess_guess_linux_double
FT_Error __fastcall raccess_guess_linux_double(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  FT_Memory memory; // r14
  char *file_name; // rax
  const char *v9; // r13
  FT_Memory v10; // r15
  FT_LibraryRec_ *v11; // rax
  FT_LibraryRec_ *v12; // rbx
  FT_Error v13; // eax
  FT_Int32 v14; // ecx
  FT_Long *v15; // r8
  FT_Error v16; // ebp
  void (__fastcall *v17)(FT_LibraryRec_ *); // rax
  FT_Module v18; // r15
  char **v20; // [rsp+0h] [rbp-38h]

  memory = library->memory;
  file_name = raccess_make_file_name(library->memory, base_file_name, "%");
  if ( !file_name )
    return 64;
  v9 = file_name;
  v10 = library->memory;
  v11 = (FT_LibraryRec_ *)library->memory->alloc(library->memory, 80);
  if ( v11 )
  {
    v12 = v11;
    v20 = result_file_name;
    *(_OWORD *)&v11->modules[3] = 0;
    *(_OWORD *)&v11->modules[5] = 0;
    *(_OWORD *)&v11->modules[1] = 0;
    *(_OWORD *)&v11->version_patch = 0;
    *(_OWORD *)&v11->memory = 0;
    v11->modules[4] = (FT_Module)v10;
    v13 = FT_Stream_Open((FT_Stream)v11, v9);
    v12->modules[1] = (FT_Module)v9;
    if ( v13 )
    {
      v16 = v13;
      v10->free(v10, v12);
    }
    else
    {
      v12->modules[4] = (FT_Module)v10;
      v16 = raccess_guess_apple_generic(v12, (FT_Stream)((char *)&stru_51600.base + 7), (char *)result_offset, v14, v15);
      v17 = (void (__fastcall *)(FT_LibraryRec_ *))v12->modules[3];
      v18 = v12->modules[4];
      if ( v17 )
        v17(v12);
      ((void (__fastcall *)(FT_Module, FT_LibraryRec_ *))v18->memory)(v18, v12);
      if ( !v16 )
      {
        *v20 = (char *)v9;
        return 0;
      }
    }
  }
  else
  {
    v16 = 64;
  }
  memory->free(memory, (void *)v9);
  return v16;
}


// Address: 0x27dd820 | Name: raccess_guess_linux_netatalk
FT_Error __fastcall raccess_guess_linux_netatalk(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        char **result_file_name,
        FT_Long *result_offset)
{
  FT_Memory memory; // r14
  char *file_name; // rax
  const char *v9; // r13
  FT_Memory v10; // r15
  FT_LibraryRec_ *v11; // rax
  FT_LibraryRec_ *v12; // rbx
  FT_Error v13; // eax
  FT_Int32 v14; // ecx
  FT_Long *v15; // r8
  FT_Error v16; // ebp
  void (__fastcall *v17)(FT_LibraryRec_ *); // rax
  FT_Module v18; // r15
  char **v20; // [rsp+0h] [rbp-38h]

  memory = library->memory;
  file_name = raccess_make_file_name(library->memory, base_file_name, ".AppleDouble/");
  if ( !file_name )
    return 64;
  v9 = file_name;
  v10 = library->memory;
  v11 = (FT_LibraryRec_ *)library->memory->alloc(library->memory, 80);
  if ( v11 )
  {
    v12 = v11;
    v20 = result_file_name;
    *(_OWORD *)&v11->modules[3] = 0;
    *(_OWORD *)&v11->modules[5] = 0;
    *(_OWORD *)&v11->modules[1] = 0;
    *(_OWORD *)&v11->version_patch = 0;
    *(_OWORD *)&v11->memory = 0;
    v11->modules[4] = (FT_Module)v10;
    v13 = FT_Stream_Open((FT_Stream)v11, v9);
    v12->modules[1] = (FT_Module)v9;
    if ( v13 )
    {
      v16 = v13;
      v10->free(v10, v12);
    }
    else
    {
      v12->modules[4] = (FT_Module)v10;
      v16 = raccess_guess_apple_generic(v12, (FT_Stream)((char *)&stru_51600.base + 7), (char *)result_offset, v14, v15);
      v17 = (void (__fastcall *)(FT_LibraryRec_ *))v12->modules[3];
      v18 = v12->modules[4];
      if ( v17 )
        v17(v12);
      ((void (__fastcall *)(FT_Module, FT_LibraryRec_ *))v18->memory)(v18, v12);
      if ( !v16 )
      {
        *v20 = (char *)v9;
        return 0;
      }
    }
  }
  else
  {
    v16 = 64;
  }
  memory->free(memory, (void *)v9);
  return v16;
}


// Address: 0x27dd920 | Name: raccess_guess_apple_generic
__int64 __fastcall raccess_guess_apple_generic(
        FT_Library library,
        FT_Stream stream,
        char *base_file_name,
        FT_Int32 magic,
        FT_Long *result_offset)
{
  __int64 v5; // rbx
  FT_Module v7; // rax
  unsigned int *v8; // rbp
  unsigned __int32 v9; // eax
  __int64 v10; // r15
  FT_Module v11; // rbp
  FT_Module v12; // rbp
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 result; // rax
  unsigned __int64 v16; // rcx
  FT_Module v17; // rax
  _BYTE *v18; // rbp
  unsigned int v19; // r15d
  unsigned __int64 v20; // r13
  int v21; // ebx
  unsigned int *v22; // rbp
  FT_Module v23; // rax
  unsigned int *v24; // rax
  unsigned __int32 v25; // eax
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rcx
  FT_Module v28; // rax
  unsigned int *v29; // rax
  unsigned int *v30; // r15
  FT_Module v31; // rbp
  unsigned __int64 v32; // r13
  __int64 v33; // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // rax
  unsigned int *v36; // r13
  FT_Module v37; // rbp
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // [rsp+4h] [rbp-44h]
  _BYTE v41[4]; // [rsp+Ah] [rbp-3Eh] BYREF
  _BYTE v42[2]; // [rsp+Eh] [rbp-3Ah] BYREF
  __int64 v43; // [rsp+10h] [rbp-38h]

  v5 = *(_QWORD *)&library->version_patch;
  if ( (unsigned __int64)(v5 + 3) >= *(_QWORD *)&library->version_major )
    return 85;
  v7 = library->modules[2];
  if ( v7 )
  {
    v8 = (unsigned int *)v41;
    if ( ((__int64 (__fastcall *)(FT_Library, _QWORD, _BYTE *, __int64, FT_Long *))v7)(
           library,
           *(_QWORD *)&library->version_patch,
           v41,
           4,
           result_offset) != 4 )
      return 85;
    v5 = *(_QWORD *)&library->version_patch;
    goto LABEL_6;
  }
  v8 = (unsigned int *)((char *)library->memory + v5);
  if ( v8 )
  {
LABEL_6:
    v9 = _byteswap_ulong(*v8);
    goto LABEL_8;
  }
  v9 = 0;
LABEL_8:
  v10 = v5 + 4;
  *(_QWORD *)&library->version_patch = v5 + 4;
  if ( v9 != (_DWORD)stream )
    return 2;
  if ( (unsigned __int64)(v5 + 7) >= *(_QWORD *)&library->version_major )
    return 85;
  v11 = library->modules[2];
  if ( v11 )
  {
    if ( ((__int64 (__fastcall *)(FT_Library, __int64, _BYTE *, __int64))v11)(library, v5 + 4, v41, 4) != 4 )
      return 85;
    v10 = *(_QWORD *)&library->version_patch;
    v12 = library->modules[2];
    *(_QWORD *)&library->version_patch = v10 + 4;
    v13 = v10 + 20;
    if ( v12 )
    {
      v14 = ((__int64 (__fastcall *)(FT_Library, __int64, _QWORD, _QWORD))v12)(library, v10 + 20, 0, 0);
      result = 85;
      if ( v14 )
        return result;
      v16 = *(_QWORD *)&library->version_major;
      goto LABEL_17;
    }
  }
  else
  {
    *(_QWORD *)&library->version_patch = v5 + 8;
    v13 = v5 + 24;
  }
  v16 = *(_QWORD *)&library->version_major;
  result = 85;
  if ( v16 < v13 )
    return result;
LABEL_17:
  *(_QWORD *)&library->version_patch = v13;
  if ( v10 + 21 >= v16 )
    return 85;
  v17 = library->modules[2];
  if ( v17 )
  {
    v18 = v42;
    if ( ((__int64 (__fastcall *)(FT_Library, unsigned __int64, _BYTE *, __int64))v17)(library, v13, v42, 2) == 2 )
    {
      v13 = *(_QWORD *)&library->version_patch;
      goto LABEL_22;
    }
    return 85;
  }
  v18 = (char *)library->memory + v13;
  if ( !v18 )
  {
    *(_QWORD *)&library->version_patch = v10 + 22;
    return 2;
  }
LABEL_22:
  v19 = ((unsigned __int8)*v18 << 8) | (unsigned __int8)v18[1];
  v20 = v13 + 2;
  *(_QWORD *)&library->version_patch = v13 + 2;
  if ( !(_WORD)v19 )
    return 2;
  if ( v13 + 5 >= *(_QWORD *)&library->version_major )
    return 85;
  v21 = 0;
  v22 = (unsigned int *)v41;
  v40 = v19;
  while ( 1 )
  {
    v23 = library->modules[2];
    if ( v23 )
    {
      if ( ((__int64 (__fastcall *)(FT_Library, unsigned __int64, unsigned int *, __int64))v23)(library, v20, v22, 4) != 4 )
        return 85;
      v20 = *(_QWORD *)&library->version_patch;
      v24 = v22;
    }
    else
    {
      v24 = (unsigned int *)((char *)library->memory + v20);
      if ( !v24 )
      {
        *(_QWORD *)&library->version_patch = v20 + 4;
        v32 = v20 + 12;
        if ( *(_QWORD *)&library->version_major < v32 )
          return 85;
        goto LABEL_40;
      }
    }
    v25 = _byteswap_ulong(*v24);
    v26 = v20 + 4;
    *(_QWORD *)&library->version_patch = v20 + 4;
    if ( v25 != 2 )
    {
      v30 = v22;
      v31 = library->modules[2];
      v32 = v20 + 12;
      if ( v31 )
      {
        v33 = ((__int64 (__fastcall *)(FT_Library, unsigned __int64, _QWORD, _QWORD))v31)(library, v32, 0, 0);
        v22 = v30;
        v19 = v40;
        if ( v33 )
          return 85;
      }
      else
      {
        v22 = v30;
        v19 = v40;
        if ( *(_QWORD *)&library->version_major < v32 )
          return 85;
      }
LABEL_40:
      *(_QWORD *)&library->version_patch = v32;
      goto LABEL_41;
    }
    v27 = *(_QWORD *)&library->version_major;
    if ( v20 + 7 >= v27 )
      goto LABEL_41;
    v28 = library->modules[2];
    if ( v28 )
    {
      if ( ((__int64 (__fastcall *)(FT_Library, unsigned __int64, unsigned int *, __int64))v28)(library, v26, v22, 4) != 4 )
        goto LABEL_41;
      v27 = *(_QWORD *)&library->version_major;
      v26 = *(_QWORD *)&library->version_patch;
      v29 = v22;
LABEL_45:
      v34 = (int)_byteswap_ulong(*v29);
      goto LABEL_47;
    }
    v29 = (unsigned int *)((char *)library->memory + v26);
    if ( v29 )
      goto LABEL_45;
    v34 = 0;
LABEL_47:
    v35 = v26 + 4;
    *(_QWORD *)&library->version_patch = v26 + 4;
    if ( v26 + 7 >= v27 )
      goto LABEL_41;
    v43 = v34;
    v36 = v22;
    v37 = library->modules[2];
    if ( !v37 )
      break;
    v38 = ((__int64 (__fastcall *)(FT_Library, unsigned __int64, unsigned int *, __int64))v37)(library, v35, v36, 4);
    v22 = v36;
    v39 = v43;
    if ( v38 == 4 )
    {
      v35 = *(_QWORD *)&library->version_patch;
      goto LABEL_56;
    }
LABEL_41:
    if ( ++v21 >= v19 )
      return 2;
    v20 = *(_QWORD *)&library->version_patch;
    if ( v20 + 3 >= *(_QWORD *)&library->version_major )
      return 85;
  }
  v39 = v43;
LABEL_56:
  *(_QWORD *)&library->version_patch = v35 + 4;
  *(_QWORD *)base_file_name = v39;
  return 0;
}


// Address: 0x27ddc70 | Name: raccess_make_file_name
char *__fastcall raccess_make_file_name(FT_Memory memory, const char *original_name, const char *insertion)
{
  const char *v4; // r15
  size_t v5; // rbx
  signed __int64 v6; // rbx
  char *v7; // rax
  char *v8; // r12
  char *v9; // rax
  char *v10; // rbx
  signed __int64 v11; // r13

  v4 = original_name;
  v5 = strlen(original_name);
  v6 = strlen(insertion) + v5 + 1;
  if ( v6 <= 0 )
  {
    v8 = 0;
    if ( v6 )
      return v8;
  }
  else
  {
    v7 = (char *)memory->alloc(memory, v6);
    if ( !v7 )
      return 0;
    v8 = v7;
    memset(v7, 0, v6);
  }
  v9 = strrchr(original_name, 47);
  if ( v9 )
  {
    v10 = v9;
    v11 = v9 - original_name;
    strncpy(v8, original_name, v9 - original_name + 1);
    v8[v11 + 1] = 0;
    v4 = v10 + 1;
  }
  else
  {
    *v8 = 0;
  }
  __strcat_chk(v8, insertion, -1);
  __strcat_chk(v8, v4, -1);
  return v8;
}


