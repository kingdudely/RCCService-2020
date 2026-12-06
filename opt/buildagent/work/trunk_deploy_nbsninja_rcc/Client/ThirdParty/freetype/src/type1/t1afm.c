// Address: 0x28325f0 | Name: T1_Read_Metrics
FT_Error __fastcall T1_Read_Metrics(FT_Face t1_face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // r12
  FT_String *family_name; // rbx
  char *v6; // rbx
  __m128i v7; // xmm0
  FT_Long num_glyphs; // rbp
  __int64 (__fastcall **v9)(_BYTE *, FT_Memory, unsigned __int8 *, unsigned __int8 *); // rax
  FT_Error v10; // eax
  unsigned __int64 size; // rcx
  unsigned __int8 *cursor; // rbp
  FT_MemoryRec_ *v13; // rdi
  unsigned __int8 *limit; // r8
  __int64 v15; // rsi
  unsigned __int64 v16; // rdx
  unsigned __int8 *v17; // rbp
  __int64 v18; // rdx
  _DWORD *v19; // rax
  __int64 num_charmaps; // rax
  __int64 v21; // rdx
  FT_CharMap v22; // rsi
  FT_Error v23; // eax
  unsigned __int16 *v24; // rcx
  unsigned __int8 *v25; // rbp
  __int64 v26; // r13
  FT_UInt Char_Index; // eax
  FT_UInt v28; // eax
  _DWORD *v29; // rdx
  unsigned __int64 v30; // rax
  FT_Error v31; // eax
  __int128 v32; // xmm0
  __m128i v33; // xmm0
  FT_Error v35; // [rsp+0h] [rbp-88h] BYREF
  FT_Error p_error; // [rsp+4h] [rbp-84h] BYREF
  FT_MemoryRec_ *v37; // [rsp+8h] [rbp-80h]
  unsigned __int16 *v38; // [rsp+10h] [rbp-78h]
  FT_CharMap charmap; // [rsp+18h] [rbp-70h]
  _DWORD *v40; // [rsp+20h] [rbp-68h]
  __int64 v41; // [rsp+28h] [rbp-60h]
  _BYTE v42[16]; // [rsp+30h] [rbp-58h] BYREF
  char *v43; // [rsp+40h] [rbp-48h]
  FT_Int (__fastcall *v44)(const char *, FT_Offset, void *); // [rsp+48h] [rbp-40h]
  FT_Face v45; // [rsp+50h] [rbp-38h]

  memory = stream->memory;
  p_error = 2;
  family_name = t1_face[3].family_name;
  if ( family_name )
  {
    ft_mem_free(memory, *((const void **)family_name + 9));
    *((_QWORD *)family_name + 9) = 0;
    *((_DWORD *)family_name + 20) = 0;
    ft_mem_free(memory, *((const void **)family_name + 7));
    *((_QWORD *)family_name + 7) = 0;
    *((_DWORD *)family_name + 16) = 0;
    ft_mem_free(memory, family_name);
  }
  v6 = (char *)ft_mem_alloc(memory, 88, &p_error);
  if ( !p_error )
  {
    p_error = FT_Stream_EnterFrame(stream, stream->size);
    if ( !p_error )
    {
      v7 = _mm_loadu_si128((const __m128i *)&t1_face[2].autohint.finalizer);
      *(__m128i *)(v6 + 24) = _mm_loadu_si128((const __m128i *)&t1_face[2].internal);
      *(__m128i *)(v6 + 8) = v7;
      *((_QWORD *)v6 + 5) = t1_face[3].num_faces;
      *((_QWORD *)v6 + 6) = t1_face[2].extensions;
      num_glyphs = t1_face[3].num_glyphs;
      v9 = *(__int64 (__fastcall ***)(_BYTE *, FT_Memory, unsigned __int8 *, unsigned __int8 *))(num_glyphs + 48);
      if ( !v9 )
        goto LABEL_39;
      v10 = (*v9)(v42, stream->memory, stream->cursor, stream->limit);
      p_error = v10;
      if ( !v10 )
      {
        v43 = v6;
        v44 = t1_get_index;
        v45 = t1_face + 1;
        p_error = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)(num_glyphs + 48) + 16LL))(v42);
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(num_glyphs + 48) + 8LL))(v42);
        v10 = p_error;
      }
      if ( (_BYTE)v10 != 2
        || (size = stream->size, size < 7)
        || (cursor = stream->cursor, cursor[1] > 3u)
        || (((unsigned __int64)cursor[5] << 24)
          | ((unsigned __int64)cursor[4] << 16)
          | ((unsigned __int64)cursor[3] << 8)
          | cursor[2]) != size )
      {
LABEL_38:
        if ( v10 )
        {
LABEL_41:
          FT_Stream_ExitFrame(stream);
          goto LABEL_42;
        }
LABEL_39:
        v32 = *(_OWORD *)(v6 + 8);
        *(_OWORD *)&t1_face[2].internal = *(_OWORD *)(v6 + 24);
        *(_OWORD *)&t1_face[2].autohint.finalizer = v32;
        t1_face->bbox.xMin = *((__int64 *)v6 + 1) >> 16;
        t1_face->bbox.yMin = *((__int64 *)v6 + 2) >> 16;
        v33 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)(v6 + 24)), (__m128i)xmmword_3E7F40);
        *(__m128i *)&t1_face->bbox.xMax = _mm_unpacklo_epi32(
                                            _mm_shuffle_epi32(_mm_srli_epi64(v33, 0x10u), 232),
                                            _mm_shuffle_epi32(_mm_srai_epi32(v33, 0x10u), 237));
        t1_face->ascender = (unsigned int)(*((_DWORD *)v6 + 10) + 0x8000) >> 16;
        t1_face->descender = (unsigned int)(*((_DWORD *)v6 + 12) + 0x8000) >> 16;
        if ( *((_DWORD *)v6 + 20) )
        {
          LOBYTE(t1_face->face_flags) |= 0x40u;
          t1_face[3].family_name = v6;
          v6 = 0;
        }
        goto LABEL_41;
      }
      v35 = 0;
      v13 = stream->memory;
      limit = stream->limit;
      if ( cursor + 101 > limit )
        goto LABEL_13;
      v15 = *(unsigned __int16 *)(cursor + 99);
      v10 = 0;
      if ( &cursor[v15 + 135] > limit )
        goto LABEL_37;
      if ( *(unsigned __int16 *)&cursor[v15 + 117] < 0x12u )
        goto LABEL_37;
      v16 = ((unsigned __int64)cursor[v15 + 134] << 24)
          | ((unsigned __int64)cursor[v15 + 133] << 16)
          | ((unsigned __int64)cursor[v15 + 132] << 8)
          | cursor[v15 + 131];
      if ( !v16 )
        goto LABEL_37;
      v17 = &cursor[v16];
      if ( v17 + 2 > limit || (v18 = *(unsigned __int16 *)v17, *((_DWORD *)v6 + 20) = v18, &v17[4 * v18 + 2] > limit) )
      {
LABEL_13:
        v35 = 2;
      }
      else
      {
        if ( !(_DWORD)v18 )
          goto LABEL_37;
        v37 = v13;
        v19 = ft_mem_realloc(v13, 16, 0, (unsigned int)v18, 0, &v35);
        v13 = v37;
        v40 = v19;
        *((_QWORD *)v6 + 9) = v19;
        if ( !v35 )
        {
          v41 = *((unsigned int *)v6 + 20);
          charmap = t1_face->charmap;
          num_charmaps = t1_face->num_charmaps;
          if ( num_charmaps <= 0 )
            goto LABEL_28;
          v21 = 0;
          while ( 1 )
          {
            v22 = t1_face->charmaps[v21];
            if ( v22->platform_id == 7 )
              break;
            if ( ++v21 >= num_charmaps )
              goto LABEL_28;
          }
          v23 = FT_Set_Charmap(t1_face, v22);
          v13 = v37;
          v35 = v23;
          if ( !v23 )
          {
LABEL_28:
            if ( 4 * (_DWORD)v41 )
            {
              v24 = (unsigned __int16 *)(v17 + 2);
              v25 = &v17[(unsigned int)(4 * v41 + 2)];
              v26 = 0;
              v38 = v24;
              do
              {
                Char_Index = FT_Get_Char_Index(t1_face, LOBYTE(v24[v26]));
                v40[v26 * 2] = Char_Index;
                v28 = FT_Get_Char_Index(t1_face, HIBYTE(v38[v26]));
                v29 = v40;
                v40[v26 * 2 + 1] = v28;
                v24 = v38;
                v29[v26 * 2 + 2] = LOBYTE(v38[v26 + 1]) | (__int16)(HIBYTE(v38[v26 + 1]) << 8);
                v29[v26 * 2 + 3] = 0;
                v30 = (unsigned __int64)&v24[v26 + 2];
                v26 += 2;
              }
              while ( v30 < (unsigned __int64)v25 );
            }
            if ( charmap )
            {
              v31 = FT_Set_Charmap(t1_face, charmap);
              v35 = v31;
            }
            else
            {
              v31 = v35;
            }
            v13 = v37;
            if ( !v31 )
            {
              qsort(*((void **)v6 + 9), *((unsigned int *)v6 + 20), 0x10u, compare_kern_pairs);
              v13 = v37;
              if ( !v35 )
              {
                v10 = 0;
                goto LABEL_37;
              }
            }
          }
        }
      }
      ft_mem_free(v13, *((const void **)v6 + 9));
      *((_QWORD *)v6 + 9) = 0;
      *((_DWORD *)v6 + 20) = 0;
      v10 = v35;
LABEL_37:
      p_error = v10;
      goto LABEL_38;
    }
  }
LABEL_42:
  if ( v6 )
  {
    ft_mem_free(memory, *((const void **)v6 + 9));
    *((_QWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 20) = 0;
    ft_mem_free(memory, *((const void **)v6 + 7));
    *((_QWORD *)v6 + 7) = 0;
    *((_DWORD *)v6 + 16) = 0;
    ft_mem_free(memory, v6);
  }
  return p_error;
}


// Address: 0x2833600 | Name: T1_Get_Track_Kerning
FT_Error __fastcall T1_Get_Track_Kerning(FT_Face face, FT_Fixed ptsize, FT_Int degree, FT_Fixed *kerning)
{
  FT_String *family_name; // r13
  unsigned int v6; // esi
  unsigned __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 v11; // r14
  FT_Fixed v12; // rax
  FT_Fixed v13; // rdx
  FT_Long v14; // rax
  FT_Fixed v16; // [rsp+0h] [rbp-38h]

  family_name = face[3].family_name;
  if ( !family_name )
    return 6;
  v6 = *((_DWORD *)family_name + 16);
  if ( v6 )
  {
    v9 = 0;
    v10 = 32;
    v16 = ptsize;
    do
    {
      v11 = *((_QWORD *)family_name + 7);
      if ( *(_DWORD *)(v11 + v10 - 32) == degree )
      {
        v12 = *(_QWORD *)(v11 + v10 - 24);
        if ( v12 <= ptsize )
        {
          v13 = *(_QWORD *)(v11 + v10 - 8);
          if ( v13 >= ptsize )
          {
            v14 = FT_MulDiv(ptsize - v12, *(_QWORD *)(v11 + v10) - *(_QWORD *)(v11 + v10 - 16), v13 - v12);
            ptsize = v16;
            *kerning = *(_QWORD *)(v11 + v10 - 16) + v14;
            v6 = *((_DWORD *)family_name + 16);
          }
          else
          {
            *kerning = *(_QWORD *)(v11 + v10);
          }
        }
        else
        {
          *kerning = *(_QWORD *)(v11 + v10 - 16);
        }
      }
      ++v9;
      v10 += 40;
    }
    while ( v9 < v6 );
  }
  return 0;
}


// Address: 0x2836260 | Name: t1_get_index
FT_Int __fastcall t1_get_index(const char *name, FT_Offset len, void *user_data)
{
  __int64 v3; // rbx
  __int64 v4; // r13
  __int64 v5; // rbp
  const char *v6; // r12

  LODWORD(v3) = 0;
  if ( len <= 0xFFFF )
  {
    v4 = *((int *)user_data + 96);
    if ( v4 > 0 )
    {
      v5 = *((_QWORD *)user_data + 49);
      v3 = 0;
      while ( 1 )
      {
        v6 = *(const char **)(v5 + 8 * v3);
        if ( v6 )
        {
          if ( *v6 == *name && strlen(*(const char **)(v5 + 8 * v3)) == len && !strncmp(v6, name, len) )
            break;
        }
        if ( ++v3 >= v4 )
        {
          LODWORD(v3) = 0;
          return v3;
        }
      }
    }
  }
  return v3;
}


// Address: 0x2836300 | Name: compare_kern_pairs
int __fastcall compare_kern_pairs(const void *a, const void *b)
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


