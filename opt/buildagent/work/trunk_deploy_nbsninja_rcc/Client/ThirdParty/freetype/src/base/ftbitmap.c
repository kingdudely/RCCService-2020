// Address: 0x281dfb0 | Name: FT_Bitmap_Init
void __fastcall FT_Bitmap_Init(FT_Bitmap *abitmap)
{
  if ( abitmap )
  {
    *(_OWORD *)&abitmap->buffer = 0;
    *(_OWORD *)&abitmap->rows = 0;
    abitmap->palette = 0;
  }
}


// Address: 0x281dfd0 | Name: FT_Bitmap_New
void __fastcall FT_Bitmap_New(FT_Bitmap *abitmap)
{
  if ( abitmap )
  {
    *(_OWORD *)&abitmap->buffer = 0;
    *(_OWORD *)&abitmap->rows = 0;
    abitmap->palette = 0;
  }
}


// Address: 0x281dff0 | Name: FT_Bitmap_Copy
FT_Error __fastcall FT_Bitmap_Copy(FT_Library library, const FT_Bitmap *source, FT_Bitmap *target)
{
  FT_Error result; // eax
  int pitch; // edx
  int v7; // ecx
  int v8; // esi
  size_t v9; // r14
  FT_MemoryRec_ *memory; // rdi
  size_t v11; // r13
  unsigned __int8 *buffer; // r15
  __int64 v13; // rax
  FT_Long v14; // rdx
  int v15; // ebp
  unsigned __int8 *v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  unsigned __int8 *v19; // rbx
  __int64 rows; // r12
  unsigned int v21; // ecx
  unsigned __int8 *v22; // r15
  int v23; // eax
  int i; // ebp
  int v25; // r12d
  unsigned __int8 *v26; // r15
  unsigned __int8 *v27; // rbx
  char *v28; // r15
  unsigned __int8 *v29; // rbx
  char *v30; // r15
  char *v31; // rbx
  char *v32; // r15
  char *v33; // rbx
  char *v34; // r15
  char *v35; // rbx
  char *v36; // r15
  char *v37; // rbx
  char *v38; // r15
  char *v39; // rbx
  FT_Error p_error; // [rsp+4h] [rbp-44h] BYREF
  __int64 v41; // [rsp+8h] [rbp-40h]
  __int64 v42; // [rsp+10h] [rbp-38h]

  p_error = 0;
  if ( !library )
    return 33;
  result = 6;
  if ( source )
  {
    if ( target )
    {
      result = 0;
      if ( source != target )
      {
        pitch = source->pitch;
        v7 = target->pitch;
        v8 = 2 * (v7 >= 0) - 1;
        if ( source->buffer )
        {
          LODWORD(v41) = 2 * (pitch >= 0) - 1;
          v9 = (unsigned int)-pitch;
          if ( -pitch < 1 )
            v9 = (unsigned int)pitch;
          memory = library->memory;
          v11 = v9 * source->rows;
          buffer = target->buffer;
          if ( buffer )
          {
            v13 = (unsigned int)-v7;
            if ( -v7 < 1 )
              v13 = (unsigned int)v7;
            v14 = v13 * target->rows;
            if ( v14 == v11 )
              goto LABEL_18;
            v15 = 2 * (v7 >= 0) - 1;
            v16 = (unsigned __int8 *)ft_mem_qrealloc(memory, 1, v14, v9 * source->rows, target->buffer, &p_error);
          }
          else
          {
            v15 = 2 * (v7 >= 0) - 1;
            v16 = (unsigned __int8 *)ft_mem_qalloc(memory, v9 * source->rows, &p_error);
          }
          v8 = v15;
          buffer = v16;
          target->buffer = v16;
LABEL_18:
          if ( !p_error )
          {
            v18 = *(_OWORD *)&source->rows;
            *(_OWORD *)&target->buffer = *(_OWORD *)&source->buffer;
            target->palette = source->palette;
            *(_OWORD *)&target->rows = v18;
            target->buffer = buffer;
            v19 = source->buffer;
            if ( (_DWORD)v41 == v8 )
            {
              memcpy(buffer, v19, v11);
            }
            else
            {
              rows = target->rows;
              if ( (_DWORD)rows )
              {
                v21 = rows - 1;
                v22 = &buffer[v9 * (unsigned int)(rows - 1)];
                v23 = rows & 7;
                if ( (rows & 7) != 0 )
                {
                  v42 = rows;
                  v41 = (unsigned int)(rows - 1);
                  for ( i = 0; i != v25; ++i )
                  {
                    v25 = v23;
                    memcpy(v22, v19, v9);
                    v23 = v25;
                    v19 += v9;
                    v22 -= v9;
                  }
                  LODWORD(rows) = v42 - i;
                  v21 = v41;
                }
                if ( v21 >= 7 )
                {
                  do
                  {
                    memcpy(v22, v19, v9);
                    v26 = &v22[-v9];
                    v27 = &v19[v9];
                    memcpy(v26, v27, v9);
                    v28 = (char *)&v26[-v9];
                    v29 = &v27[v9];
                    memcpy(v28, v29, v9);
                    v30 = &v28[-v9];
                    v31 = (char *)&v29[v9];
                    memcpy(v30, v31, v9);
                    v32 = &v30[-v9];
                    v33 = &v31[v9];
                    memcpy(v32, v33, v9);
                    v34 = &v32[-v9];
                    v35 = &v33[v9];
                    memcpy(v34, v35, v9);
                    v36 = &v34[-v9];
                    v37 = &v35[v9];
                    memcpy(v36, v37, v9);
                    v38 = &v36[-v9];
                    v39 = &v37[v9];
                    memcpy(v38, v39, v9);
                    v22 = (unsigned __int8 *)&v38[-v9];
                    v19 = (unsigned __int8 *)&v39[v9];
                    LODWORD(rows) = rows - 8;
                  }
                  while ( (_DWORD)rows );
                }
              }
            }
          }
          return p_error;
        }
        target->palette = source->palette;
        v17 = *(_OWORD *)&source->rows;
        *(_OWORD *)&target->buffer = *(_OWORD *)&source->buffer;
        *(_OWORD *)&target->rows = v17;
        if ( 2 * (pitch >= 0) - 1 != v8 )
          target->pitch = -target->pitch;
      }
    }
  }
  return result;
}


// Address: 0x281e280 | Name: FT_Bitmap_Embolden
FT_Error __fastcall FT_Bitmap_Embolden(FT_Library library, FT_Bitmap *bitmap, FT_Pos xStrength, FT_Pos yStrength)
{
  FT_Error result; // eax
  int v6; // edx
  int v7; // ebx
  int v9; // ebx
  unsigned __int8 pixel_mode; // di
  __int128 v11; // xmm0
  int v12; // ecx
  int pitch; // ecx
  unsigned int v14; // r13d
  FT_MemoryRec_ *v15; // r14
  unsigned int rows; // ebx
  unsigned int width; // esi
  signed int v18; // r15d
  int v19; // ebp
  unsigned int v20; // ebp
  unsigned __int8 *buffer; // r15
  int v22; // ecx
  unsigned __int64 v23; // rdx
  unsigned __int8 *v24; // rbp
  unsigned int v25; // r13d
  unsigned __int8 *v26; // rcx
  unsigned int v27; // ebp
  unsigned int v28; // eax
  unsigned int v29; // ebx
  int v30; // ebp
  unsigned __int64 v31; // r14
  unsigned __int8 *v32; // rdi
  __int64 v33; // r14
  unsigned __int8 *v34; // rbx
  unsigned __int8 *v35; // r15
  unsigned __int8 *v36; // rdi
  unsigned __int8 *v37; // rbp
  unsigned __int8 *v38; // rdi
  int v39; // r11d
  unsigned int v40; // eax
  unsigned __int8 *v41; // r8
  int v42; // r13d
  int v43; // ebx
  int v44; // ebp
  unsigned __int64 v45; // r14
  unsigned int v46; // edx
  unsigned __int64 v47; // rax
  int v48; // eax
  __int64 v49; // r9
  __int64 v50; // r15
  __int64 v51; // rsi
  unsigned int v52; // ebp
  unsigned int v53; // r13d
  char v54; // dl
  __int64 v55; // rax
  __int64 v56; // rdi
  unsigned int num_grays; // ecx
  unsigned __int8 *v58; // r9
  unsigned __int8 *v59; // r15
  unsigned __int8 *v60; // r10
  int v61; // eax
  __int64 v62; // rdi
  __int64 v63; // rcx
  unsigned __int8 *v64; // rsi
  __int64 v65; // rdi
  unsigned __int64 v66; // rbx
  __int64 v67; // rbp
  __int64 v68; // rsi
  unsigned __int8 *v69; // rbx
  unsigned __int8 *v70; // rdi
  __int64 v71; // rcx
  unsigned __int8 *v72; // rbx
  __int64 v73; // rbp
  __m128 v74; // xmm0
  __m128 v75; // xmm1
  __m128 v76; // xmm3
  __m128 v77; // xmm0
  __m128 v78; // xmm1
  __m128 v79; // xmm0
  unsigned int v81; // [rsp+0h] [rbp-B8h]
  unsigned __int8 *v82; // [rsp+0h] [rbp-B8h]
  int v83; // [rsp+8h] [rbp-B0h]
  int n; // [rsp+10h] [rbp-A8h]
  unsigned int na; // [rsp+10h] [rbp-A8h]
  size_t nb; // [rsp+10h] [rbp-A8h]
  size_t nc; // [rsp+10h] [rbp-A8h]
  FT_Memory memory; // [rsp+18h] [rbp-A0h]
  FT_MemoryRec_ *memorya; // [rsp+18h] [rbp-A0h]
  int v90; // [rsp+20h] [rbp-98h]
  __int64 v91; // [rsp+38h] [rbp-80h]
  int v92; // [rsp+40h] [rbp-78h]
  __int64 v93; // [rsp+48h] [rbp-70h]
  __int64 v94; // [rsp+58h] [rbp-60h]
  FT_Bitmap target; // [rsp+60h] [rbp-58h] BYREF

  if ( !library )
    return 33;
  result = 6;
  if ( bitmap && bitmap->buffer && xStrength <= 0x1FFFFFFFDFLL && yStrength <= 0x1FFFFFFFDFLL )
  {
    v6 = xStrength + 32;
    v7 = yStrength + 32;
    if ( !((v6 | ((int)yStrength + 32)) >> 6) )
      return 0;
    if ( (v6 | v7) >= 0 )
    {
      v83 = v6 >> 6;
      v9 = v7 >> 6;
      pixel_mode = bitmap->pixel_mode;
      result = 0;
      switch ( pixel_mode )
      {
        case 1u:
          v12 = v6 >> 6;
          if ( v6 > 575 )
            v12 = 8;
          v83 = v12;
          pixel_mode = 1;
          goto LABEL_18;
        case 3u:
        case 4u:
          memset(&target, 0, sizeof(target));
          result = FT_Bitmap_Convert(library, bitmap, &target, 1);
          if ( result )
            return result;
          ft_mem_free(library->memory, bitmap->buffer);
          bitmap->palette = target.palette;
          v11 = *(_OWORD *)&target.rows;
          *(_OWORD *)&bitmap->buffer = *(_OWORD *)&target.buffer;
          *(_OWORD *)&bitmap->rows = v11;
          pixel_mode = bitmap->pixel_mode;
LABEL_18:
          v90 = v9;
          pitch = bitmap->pitch;
          v14 = -pitch;
          if ( -pitch < 1 )
            v14 = bitmap->pitch;
          break;
        case 5u:
          v83 *= 3;
          pixel_mode = 5;
          goto LABEL_18;
        case 6u:
          v9 *= 3;
          pixel_mode = 6;
          goto LABEL_18;
        case 7u:
          return result;
        default:
          goto LABEL_18;
      }
      v15 = library->memory;
      rows = bitmap->rows;
      width = bitmap->width;
      switch ( pixel_mode )
      {
        case 1u:
          v18 = (width + v83 + 7) >> 3;
          v19 = 1;
          if ( !v90 )
            goto LABEL_29;
          goto LABEL_35;
        case 2u:
        case 5u:
        case 6u:
          v18 = width + v83;
          v19 = 8;
          if ( v90 )
            goto LABEL_35;
          goto LABEL_29;
        case 3u:
          v18 = (width + v83 + 3) >> 2;
          v19 = 2;
          if ( v90 )
            goto LABEL_35;
          goto LABEL_29;
        case 4u:
          v18 = (width + v83 + 1) >> 1;
          v19 = 4;
          if ( v90 )
            goto LABEL_35;
LABEL_29:
          if ( v18 > (int)v14 )
          {
LABEL_35:
            na = bitmap->width;
            v26 = (unsigned __int8 *)ft_mem_qrealloc(v15, v90 + rows, 0, v18, 0, (FT_Error *)&target);
            result = target.rows;
            if ( target.rows )
              return result;
            memorya = v15;
            v27 = (na * v19 + 7) >> 3;
            v28 = bitmap->rows;
            v82 = v26;
            if ( bitmap->pitch <= 0 )
            {
              if ( v28 )
              {
                nc = v27;
                v43 = 0;
                v44 = 0;
                v45 = 0;
                do
                {
                  memcpy(&v82[v43], &bitmap->buffer[v44], nc);
                  ++v45;
                  v44 += v14;
                  v43 += v18;
                }
                while ( v45 < bitmap->rows );
              }
            }
            else if ( v28 )
            {
              nb = v27;
              v29 = v18 * v90;
              v30 = 0;
              v31 = 0;
              do
              {
                memcpy(&v82[v29], &bitmap->buffer[v30], nb);
                ++v31;
                v30 += v14;
                v29 += v18;
              }
              while ( v31 < bitmap->rows );
            }
            ft_mem_free(memorya, bitmap->buffer);
            bitmap->buffer = v82;
            pitch = -v18;
            if ( bitmap->pitch >= 0 )
              pitch = v18;
            bitmap->pitch = pitch;
          }
          else
          {
            v20 = (v83 + width) * v19;
            if ( v20 < 8 * v14 && rows )
            {
              buffer = bitmap->buffer;
              v22 = v20 & 7;
              v81 = 0xFF00u >> v22;
              v23 = v14;
              v24 = &buffer[v20 >> 3];
              n = v22;
              memory = (FT_Memory)v14;
              if ( (rows & 1) != 0 )
              {
                buffer += v14;
                v32 = v24;
                if ( v22 )
                {
                  *v24 &= v81;
                  v32 = v24 + 1;
                }
                if ( v32 < buffer )
                {
                  memset(v32, 0, buffer - v32);
                  v23 = v14;
                  v22 = n;
                }
                v25 = rows - 1;
                v24 += v23;
                if ( rows == 1 )
                  goto LABEL_56;
              }
              else
              {
                v25 = bitmap->rows;
                if ( rows == 1 )
                {
LABEL_56:
                  pitch = bitmap->pitch;
                  if ( pitch <= 0 )
                  {
LABEL_57:
                    v39 = -pitch;
                    v40 = bitmap->rows;
                    v41 = &bitmap->buffer[-pitch * (bitmap->rows - 1)];
                    v42 = v90;
                    goto LABEL_66;
                  }
LABEL_65:
                  v42 = v90;
                  v41 = &bitmap->buffer[v90 * pitch];
                  v40 = bitmap->rows;
                  v39 = pitch;
LABEL_66:
                  v46 = 0;
                  if ( v40 )
                  {
                    v94 = v39 & 0xFFFFFFE0;
                    v47 = (unsigned __int64)(v94 - 32) >> 5;
                    v93 = ((_BYTE)v47 + 1) & 1;
                    v91 = v93 - v47 - 1;
                    v48 = 0;
                    while ( 1 )
                    {
                      v92 = v48;
                      v49 = v39 - 2LL;
                      v50 = v39;
                      if ( v39 <= 0 )
                        goto LABEL_82;
                      do
                      {
                        v51 = v50--;
                        if ( v83 <= 0 )
                          goto LABEL_80;
                        LOBYTE(v52) = v41[v51 - 1];
                        v53 = (unsigned __int8)v52;
                        v54 = 7;
                        v55 = v49;
                        v56 = 0;
                        while ( bitmap->pixel_mode == 1 )
                        {
                          LOBYTE(v52) = (v53 >> (v56 + 1)) | v52;
                          v41[v51 - 1] = v52;
                          if ( v51 >= 2 )
                          {
                            LOBYTE(v52) = (v41[v51 - 2] << v54) | v52;
                            v41[v51 - 1] = v52;
                          }
LABEL_77:
                          --v54;
                          ++v56;
                          --v55;
                          if ( v56 >= v83 )
                            goto LABEL_80;
                        }
                        if ( v55 < 0 )
                          goto LABEL_80;
                        v52 = (unsigned __int8)v52 + v41[v55];
                        num_grays = bitmap->num_grays;
                        if ( v52 < num_grays )
                        {
                          v41[v50] = v52;
                          if ( (unsigned __int8)v52 == bitmap->num_grays - 1 )
                            goto LABEL_80;
                          goto LABEL_77;
                        }
                        v41[v50] = num_grays - 1;
LABEL_80:
                        --v49;
                      }
                      while ( v51 > 1 );
                      pitch = bitmap->pitch;
LABEL_82:
                      v42 = v90;
                      if ( v90 > 0 )
                        break;
LABEL_106:
                      v41 += pitch;
                      v48 = v92 + 1;
                      v46 = bitmap->rows;
                      if ( v92 + 1 >= bitmap->rows )
                        goto LABEL_107;
                    }
                    v58 = &v41[v39];
                    v59 = v41 + 48;
                    v60 = v41 + 3;
                    v61 = 1;
                    while ( v39 <= 0 )
                    {
LABEL_105:
                      if ( v61++ == v90 )
                        goto LABEL_106;
                    }
                    v63 = v61 * pitch;
                    v64 = &v41[-v63];
                    if ( (unsigned int)v39 < 0x20 || v64 < v58 && v41 < &v58[-v63] )
                    {
                      v65 = 0;
                      goto LABEL_91;
                    }
                    if ( v94 == 32 )
                    {
                      v62 = 0;
                      if ( v93 )
                      {
LABEL_102:
                        v79 = _mm_or_ps(*(__m128 *)&v64[v62 + 16], *(__m128 *)&v41[v62 + 16]);
                        *(__m128 *)&v64[v62] = _mm_or_ps(*(__m128 *)&v64[v62], *(__m128 *)&v41[v62]);
                        *(__m128 *)&v64[v62 + 16] = v79;
                      }
                    }
                    else
                    {
                      v72 = &v59[-v63];
                      v73 = v91;
                      v62 = 0;
                      do
                      {
                        v74 = _mm_or_ps(*(__m128 *)&v72[v62 - 32], *(__m128 *)&v59[v62 - 32]);
                        v75 = *(__m128 *)&v72[v62 - 16];
                        v76 = *(__m128 *)&v72[v62];
                        *(__m128 *)&v72[v62 - 48] = _mm_or_ps(*(__m128 *)&v72[v62 - 48], *(__m128 *)&v41[v62]);
                        *(__m128 *)&v72[v62 - 32] = v74;
                        v77 = _mm_or_ps(*(__m128 *)&v59[v62 - 16], v75);
                        v78 = _mm_or_ps(*(__m128 *)&v59[v62], v76);
                        *(__m128 *)&v72[v62 - 16] = v77;
                        *(__m128 *)&v72[v62] = v78;
                        v62 += 64;
                        v73 += 2;
                      }
                      while ( v73 );
                      if ( v93 )
                        goto LABEL_102;
                    }
                    v65 = v39 & 0xFFFFFFE0;
                    if ( v94 == v39 )
                    {
LABEL_104:
                      pitch = bitmap->pitch;
                      goto LABEL_105;
                    }
LABEL_91:
                    v66 = (unsigned int)v39 + ~v65;
                    if ( (v39 & 3) != 0 )
                    {
                      v67 = -(__int64)(v39 & 3);
                      do
                      {
                        v64[v65] |= v41[v65];
                        ++v65;
                        ++v67;
                      }
                      while ( v67 );
                    }
                    if ( v66 >= 3 )
                    {
                      v68 = (unsigned int)v39 - v65;
                      v69 = &v60[v65];
                      v70 = &v60[v65 - v63];
                      v71 = 0;
                      do
                      {
                        v70[v71 - 3] |= v69[v71 - 3];
                        v70[v71 - 2] |= v69[v71 - 2];
                        v70[v71 - 1] |= v69[v71 - 1];
                        v70[v71] |= v69[v71];
                        v71 += 4;
                      }
                      while ( v68 != v71 );
                    }
                    goto LABEL_104;
                  }
LABEL_107:
                  bitmap->width += v83;
                  bitmap->rows = v42 + v46;
                  return 0;
                }
              }
              v33 = 2 * v23;
              v34 = &buffer[2 * v23];
              v35 = &buffer[v23];
              do
              {
                v36 = v24;
                if ( v22 )
                {
                  *v24 &= v81;
                  v36 = v24 + 1;
                }
                if ( v36 < v35 )
                {
                  memset(v36, 0, v35 - v36);
                  v23 = (unsigned __int64)memory;
                  v22 = n;
                }
                v37 = &v24[v23];
                v38 = v37;
                if ( v22 )
                {
                  *v37 &= v81;
                  v38 = v37 + 1;
                }
                if ( v38 < v34 )
                {
                  memset(v38, 0, v34 - v38);
                  v23 = (unsigned __int64)memory;
                  v22 = n;
                }
                v24 = &v37[v23];
                v34 += v33;
                v35 += v33;
                v25 -= 2;
              }
              while ( v25 );
              goto LABEL_56;
            }
          }
          if ( pitch <= 0 )
            goto LABEL_57;
          goto LABEL_65;
        default:
          return 18;
      }
    }
  }
  return result;
}


// Address: 0x281ea60 | Name: FT_Bitmap_Convert
FT_Error __fastcall FT_Bitmap_Convert(FT_Library library, const FT_Bitmap *source, FT_Bitmap *target, FT_Int alignment)
{
  __m128i v4; // xmm4
  FT_Error v5; // ebx
  FT_Bitmap *v6; // r9
  int pitch; // r8d
  int v9; // r10d
  unsigned __int64 v10; // r10
  FT_MemoryRec_ *memory; // rdi
  unsigned __int64 rows; // rcx
  signed int width; // r12d
  int v14; // edx
  int v15; // ebp
  int v16; // r12d
  unsigned __int8 *v17; // rax
  int v18; // eax
  unsigned __int8 *buffer; // r12
  unsigned __int8 *v20; // r14
  int v21; // eax
  int v22; // edx
  __int64 v23; // r13
  unsigned __int32 v24; // eax
  unsigned int v25; // ecx
  int v26; // r15d
  unsigned __int8 *v27; // rbp
  unsigned __int8 *v28; // rdi
  unsigned int v29; // r14d
  size_t v30; // r13
  unsigned __int8 *v31; // rbp
  unsigned __int8 *v32; // rbx
  unsigned __int8 *v33; // r14
  char *v34; // rbp
  char *v35; // rbx
  char *v36; // r15
  size_t v37; // rdx
  bool v38; // zf
  unsigned int v39; // r15d
  __m128i si128; // xmm13
  __m128i v41; // xmm14
  __m128i v42; // xmm15
  __m128i v43; // xmm10
  __m128i v44; // xmm11
  __m128i v45; // xmm9
  unsigned __int64 v46; // r9
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rbx
  unsigned __int8 *v49; // rdi
  unsigned __int8 *v50; // rbp
  __int64 v51; // rcx
  __m128i v52; // xmm8
  __m128i v53; // xmm8
  __m128i v54; // xmm7
  __m128i v55; // xmm12
  __m128i v56; // xmm4
  __m128i v57; // xmm5
  __m128i v58; // xmm6
  __m128i v59; // xmm7
  __m128i v60; // xmm1
  __m128i v61; // xmm12
  __m128i v62; // xmm1
  __m128i v63; // xmm4
  __m128i v64; // xmm0
  __m128i v65; // xmm5
  __m128i v66; // xmm2
  __m128i v67; // xmm6
  __m128i v68; // xmm8
  __m128i v69; // xmm1
  __m128i v70; // xmm2
  __m128i v71; // xmm2
  __m128i v72; // xmm8
  __m128i v73; // xmm8
  __m128i v74; // xmm7
  __m128i v75; // xmm7
  __m128i v76; // xmm0
  __m128i v77; // xmm1
  __m128i v78; // xmm1
  __m128i v79; // xmm6
  __m128i v80; // xmm1
  __m128i v81; // xmm4
  __m128i v82; // xmm2
  __m128i v83; // xmm0
  __m128i v84; // xmm8
  __m128i v85; // xmm1
  __m128i v86; // xmm2
  __m128i v87; // xmm5
  __m128i v88; // xmm12
  __m128i v89; // xmm8
  unsigned int v90; // ecx
  __int64 v91; // r11
  __int64 v92; // rsi
  unsigned __int8 v93; // al
  unsigned __int8 *v94; // rdi
  unsigned __int8 *v95; // r10
  int v96; // ecx
  unsigned __int8 v97; // dl
  unsigned int v98; // r11d
  __m128i v99; // xmm8
  __m128i v100; // xmm11
  __m128i v101; // xmm12
  __m128i v102; // xmm10
  unsigned __int64 v103; // r9
  unsigned __int64 v104; // rbx
  unsigned __int64 v105; // rbp
  unsigned __int8 *v106; // rsi
  unsigned __int8 *v107; // rdi
  __int64 v108; // rdx
  __m128i v109; // xmm15
  __m128i v110; // xmm14
  __m128i v111; // xmm1
  __m128i v112; // xmm13
  __m128i v113; // xmm15
  __m128i v114; // xmm3
  __m128i v115; // xmm4
  __m128i v116; // xmm0
  __m128i v117; // xmm2
  __m128i v118; // xmm5
  __m128i v119; // xmm7
  __m128i v120; // xmm0
  __m128i v121; // xmm3
  __m128i v122; // xmm15
  __m128i v123; // xmm0
  __m128i v124; // xmm13
  __m128i v125; // xmm0
  __m128i v126; // xmm2
  __m128i v127; // xmm14
  __m128i v128; // xmm1
  __m128i v129; // xmm0
  __m128i v130; // xmm5
  __m128i v131; // xmm0
  __m128i v132; // xmm0
  unsigned int v133; // ecx
  __int64 v134; // r10
  int v135; // edx
  unsigned __int8 *v136; // rax
  unsigned __int8 *v137; // rdx
  int v138; // ecx
  unsigned __int8 v139; // bl
  __int64 v140; // rbp
  unsigned __int8 v141; // al
  unsigned __int8 v142; // al
  unsigned __int8 v143; // bl
  unsigned int v144; // r11d
  __m128i v145; // xmm0
  unsigned __int8 *v146; // rax
  unsigned __int8 *v147; // rcx
  unsigned __int64 v148; // rdx
  unsigned __int64 v149; // rbx
  unsigned __int64 v150; // rcx
  unsigned __int8 *v151; // rsi
  unsigned __int8 *v152; // rdi
  __int64 v153; // rbp
  __m128i v154; // xmm1
  __m128i v155; // xmm2
  __m128i v156; // xmm1
  unsigned int v157; // edx
  __int64 v158; // r9
  unsigned int v159; // r10d
  __int64 v160; // rdx
  unsigned __int8 v161; // al
  __int64 v162; // rbx
  unsigned __int8 v163; // al
  unsigned __int8 v164; // al
  unsigned __int8 v165; // al
  unsigned __int8 v166; // al
  unsigned int i; // ecx
  unsigned int v168; // ebx
  __int64 v169; // rdi
  unsigned int v170; // ebp
  __int64 v171; // rdx
  __int64 v172; // rax
  unsigned __int8 v173; // bp
  const FT_Bitmap *v176; // [rsp+10h] [rbp-168h]
  FT_Error p_error; // [rsp+1Ch] [rbp-15Ch] BYREF
  __m128i v178; // [rsp+20h] [rbp-158h] BYREF
  size_t n[2]; // [rsp+30h] [rbp-148h] BYREF
  __m128i v180; // [rsp+40h] [rbp-138h] BYREF
  __m128i v181; // [rsp+50h] [rbp-128h] BYREF
  __m128i v182; // [rsp+60h] [rbp-118h] BYREF
  __m128i v183; // [rsp+70h] [rbp-108h] BYREF
  __m128i v184; // [rsp+80h] [rbp-F8h] BYREF
  __m128i v185; // [rsp+90h] [rbp-E8h] BYREF
  __m128i v186; // [rsp+A0h] [rbp-D8h] BYREF
  __m128i v187; // [rsp+B0h] [rbp-C8h] BYREF
  __m128i v188; // [rsp+C0h] [rbp-B8h] BYREF
  __m128i v189; // [rsp+D0h] [rbp-A8h] BYREF
  __m128i v190; // [rsp+E0h] [rbp-98h] BYREF
  __m128i v191; // [rsp+F0h] [rbp-88h] BYREF
  __m128i v192; // [rsp+100h] [rbp-78h] BYREF
  __m128i v193; // [rsp+110h] [rbp-68h]
  __m128i v194; // [rsp+120h] [rbp-58h]
  __m128i v195[4]; // [rsp+130h] [rbp-48h] BYREF

  p_error = 0;
  if ( !library )
    return 33;
  v5 = 6;
  if ( source )
  {
    v6 = target;
    if ( target )
    {
      v176 = source;
      if ( (unsigned int)source->pixel_mode - 1 > 6 )
      {
        p_error = 6;
        goto LABEL_22;
      }
      pitch = target->pitch;
      v9 = -pitch;
      if ( -pitch < 1 )
        v9 = target->pitch;
      v10 = target->rows * v9;
      memory = library->memory;
      target->pixel_mode = 2;
      rows = source->rows;
      target->rows = rows;
      target->width = source->width;
      width = source->width;
      if ( alignment <= 0 )
      {
        v15 = 0;
      }
      else
      {
        v14 = width % alignment;
        v15 = alignment - width % alignment;
        if ( !v14 )
          v15 = 0;
      }
      v16 = v15 + width;
      if ( v16 <= 0 || 0xFFFFFFFFFFFFFFFFLL / v16 >= rows )
      {
        if ( rows * v16 <= v10 )
        {
LABEL_19:
          v18 = -v16;
          if ( pitch >= 0 )
            v18 = v16;
          v6->pitch = v18;
LABEL_22:
          buffer = source->buffer;
          v20 = v6->buffer;
          v21 = source->pitch;
          if ( v21 < 0 )
            buffer -= v21 * (source->rows - 1);
          v22 = v6->pitch;
          if ( v22 < 0 )
            v20 -= v22 * (v6->rows - 1);
          switch ( source->pixel_mode )
          {
            case 1u:
              v6->num_grays = 2;
              v39 = source->rows;
              if ( !source->rows )
                return p_error;
              si128 = _mm_load_si128((const __m128i *)&xmmword_3EA930);
              v41 = _mm_load_si128((const __m128i *)&xmmword_3E7B30);
              v42 = _mm_load_si128((const __m128i *)&xmmword_3EA940);
              v43 = _mm_load_si128((const __m128i *)&xmmword_3E8690);
              v44 = _mm_load_si128((const __m128i *)&xmmword_3E55C0);
              v45 = _mm_load_si128((const __m128i *)&xmmword_3E96D0);
              while ( 1 )
              {
                v90 = source->width;
                v48 = (unsigned __int64)v90 >> 3;
                if ( (_DWORD)v48 )
                  break;
                v95 = buffer;
                v94 = v20;
                v96 = v90 & 7;
                if ( v96 )
                {
LABEL_51:
                  v97 = *v95;
                  *v94 = *v95 >> 7;
                  if ( v96 != 1 )
                  {
                    v94[1] = (v97 & 0x40) != 0;
                    if ( v96 != 2 )
                    {
                      v94[2] = (v97 & 0x20) != 0;
                      if ( v96 != 3 )
                      {
                        v94[3] = (v97 & 0x10) != 0;
                        if ( v96 != 4 )
                        {
                          v94[4] = (v97 & 8) != 0;
                          if ( v96 != 5 )
                          {
                            v94[5] = (v97 & 4) != 0;
                            if ( v96 != 6 )
                              v94[6] = (v97 & 2) != 0;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_58:
                buffer += source->pitch;
                v20 += v6->pitch;
                if ( !--v39 )
                  return p_error;
              }
              v91 = (unsigned int)(v48 - 1);
              if ( (unsigned __int64)(v91 + 1) >= 0x10 && (v20 >= &buffer[v91 + 1] || buffer >= &v20[8 * v91 + 8]) )
              {
                v46 = ((unsigned __int64)v90 >> 3) & 0xF;
                v47 = v91 + 1 - v46;
                LODWORD(v48) = v48 - v47;
                v49 = &v20[8 * v47];
                v50 = &buffer[v47];
                v51 = 0;
                do
                {
                  *(__m128i *)n = _mm_loadu_si128((const __m128i *)&buffer[v51]);
                  v52 = _mm_load_si128((const __m128i *)&xmmword_3E5B60);
                  v178 = _mm_and_si128(_mm_srli_epi16(*(__m128i *)n, 5u), v52);
                  v186 = _mm_and_si128(_mm_srli_epi16(*(__m128i *)n, 4u), v52);
                  v192 = _mm_and_si128(_mm_srli_epi16(*(__m128i *)n, 3u), v52);
                  v191 = _mm_and_si128(_mm_srli_epi16(*(__m128i *)n, 2u), v52);
                  v185 = _mm_and_si128(_mm_srli_epi16(*(__m128i *)n, 1u), v52);
                  v183 = _mm_and_si128(*(__m128i *)n, v52);
                  v190 = _mm_unpacklo_epi8(v183, v183);
                  v189 = _mm_unpacklo_epi8(v185, v185);
                  v182 = _mm_unpacklo_epi8(v191, v191);
                  v180 = _mm_unpacklo_epi8(v192, v192);
                  v188 = _mm_unpacklo_epi8(v186, v186);
                  v187 = _mm_unpacklo_epi8(v178, v178);
                  v184 = _mm_and_si128(_mm_srli_epi16(*(__m128i *)n, 6u), v52);
                  v181 = _mm_unpacklo_epi8(v184, v184);
                  *(__m128i *)n = _mm_and_si128(_mm_srli_epi16(_mm_load_si128((const __m128i *)n), 7u), v52);
                  v53 = _mm_unpacklo_epi8(*(__m128i *)n, *(__m128i *)n);
                  v54 = _mm_unpacklo_epi16(v53, *(__m128i *)n);
                  v195[0] = _mm_unpacklo_epi32(
                              _mm_shuffle_epi32(
                                _mm_or_si128(
                                  _mm_and_si128(
                                    _mm_or_si128(
                                      _mm_and_si128(_mm_shuffle_epi32(v54, 212), v45),
                                      _mm_andnot_si128(v45, _mm_shufflehi_epi16(_mm_shuffle_epi32(v181, 196), 229))),
                                    v44),
                                  _mm_andnot_si128(
                                    v44,
                                    _mm_or_si128(
                                      _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v187, 96), 212), v43),
                                      _mm_andnot_si128(v43, _mm_shuffle_epi32(_mm_shufflelo_epi16(v188, 96), 212))))),
                                232),
                              _mm_shuffle_epi32(
                                _mm_or_si128(
                                  _mm_and_si128(
                                    _mm_or_si128(
                                      _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v180, 212), 96), v42),
                                      _mm_andnot_si128(v42, _mm_shuffle_epi32(_mm_shufflelo_epi16(v182, 212), 96))),
                                    v41),
                                  _mm_andnot_si128(
                                    v41,
                                    _mm_or_si128(
                                      _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v189, 96), 96), si128),
                                      _mm_andnot_si128(si128, _mm_shuffle_epi32(_mm_shufflelo_epi16(v190, 96), 96))))),
                                237));
                  v55 = _mm_load_si128(&v190);
                  v56 = _mm_load_si128(&v189);
                  v57 = _mm_load_si128(&v180);
                  v58 = _mm_load_si128(&v187);
                  v194 = _mm_unpacklo_epi32(
                           _mm_shuffle_epi32(
                             _mm_or_si128(
                               _mm_and_si128(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(v54, 246), v45),
                                   _mm_andnot_si128(v45, _mm_shufflehi_epi16(_mm_shuffle_epi32(v181, 213), 229))),
                                 v44),
                               _mm_andnot_si128(
                                 v44,
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v58, 232), 212), v43),
                                   _mm_andnot_si128(v43, _mm_shuffle_epi32(_mm_shufflelo_epi16(v188, 232), 212))))),
                             232),
                           _mm_shuffle_epi32(
                             _mm_or_si128(
                               _mm_and_si128(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v57, 246), 96), v42),
                                   _mm_andnot_si128(v42, _mm_shuffle_epi32(_mm_shufflelo_epi16(v182, 246), 96))),
                                 v41),
                               _mm_andnot_si128(
                                 v41,
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v56, 232), 96), si128),
                                   _mm_andnot_si128(si128, _mm_shuffle_epi32(_mm_shufflelo_epi16(v55, 232), 96))))),
                             237));
                  v59 = v55;
                  v60 = _mm_andnot_si128(si128, _mm_shuffle_epi32(_mm_shufflehi_epi16(v55, 96), 232));
                  v61 = v56;
                  v62 = _mm_andnot_si128(
                          v41,
                          _mm_or_si128(_mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v56, 96), 232), si128), v60));
                  v63 = _mm_load_si128(&v182);
                  v64 = _mm_or_si128(
                          _mm_and_si128(
                            _mm_or_si128(
                              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v57, 212), 232), v42),
                              _mm_andnot_si128(v42, _mm_shuffle_epi32(_mm_shufflehi_epi16(v63, 212), 232))),
                            v41),
                          v62);
                  v65 = _mm_load_si128(&v188);
                  v66 = _mm_andnot_si128(
                          v44,
                          _mm_or_si128(
                            _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v58, 96), 246), v43),
                            _mm_andnot_si128(v43, _mm_shuffle_epi32(_mm_shufflehi_epi16(v65, 96), 246))));
                  v67 = _mm_load_si128(&v181);
                  v68 = _mm_unpackhi_epi16(v53, v64);
                  v193 = _mm_unpacklo_epi32(
                           _mm_shuffle_epi32(
                             _mm_or_si128(
                               _mm_and_si128(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(v68, 212), v45),
                                   _mm_andnot_si128(v45, _mm_shufflehi_epi16(_mm_shuffle_epi32(v67, 230), 229))),
                                 v44),
                               v66),
                             232),
                           _mm_shuffle_epi32(v64, 237));
                  v182 = _mm_unpacklo_epi32(
                           _mm_shuffle_epi32(
                             _mm_or_si128(
                               _mm_and_si128(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(v68, 246), v45),
                                   _mm_andnot_si128(v45, _mm_shufflehi_epi16(_mm_shuffle_epi32(v67, 247), 229))),
                                 v44),
                               _mm_andnot_si128(
                                 v44,
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v187, 232), 246), v43),
                                   _mm_andnot_si128(v43, _mm_shuffle_epi32(_mm_shufflehi_epi16(v65, 232), 246))))),
                             232),
                           _mm_shuffle_epi32(
                             _mm_or_si128(
                               _mm_and_si128(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v180, 246), 232), v42),
                                   _mm_andnot_si128(v42, _mm_shuffle_epi32(_mm_shufflehi_epi16(v63, 246), 232))),
                                 v41),
                               _mm_andnot_si128(
                                 v41,
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v61, 232), 232), si128),
                                   _mm_andnot_si128(si128, _mm_shuffle_epi32(_mm_shufflehi_epi16(v59, 232), 232))))),
                             237));
                  v69 = _mm_load_si128(&v183);
                  v183 = _mm_unpackhi_epi8(v69, v69);
                  v70 = _mm_load_si128(&v185);
                  v71 = _mm_unpackhi_epi8(v70, v70);
                  v72 = _mm_load_si128(&v191);
                  v73 = _mm_unpackhi_epi8(v72, v72);
                  v74 = _mm_load_si128(&v192);
                  v75 = _mm_unpackhi_epi8(v74, v74);
                  v76 = _mm_or_si128(
                          _mm_and_si128(
                            _mm_or_si128(
                              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v75, 212), 96), v42),
                              _mm_andnot_si128(v42, _mm_shuffle_epi32(_mm_shufflelo_epi16(v73, 212), 96))),
                            v41),
                          _mm_andnot_si128(
                            v41,
                            _mm_or_si128(
                              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v71, 96), 96), si128),
                              _mm_andnot_si128(si128, _mm_shuffle_epi32(_mm_shufflelo_epi16(v183, 96), 96)))));
                  v77 = _mm_load_si128(&v186);
                  v186 = _mm_unpackhi_epi8(v77, v77);
                  v78 = _mm_load_si128(&v178);
                  v178 = _mm_unpackhi_epi8(v78, v78);
                  v79 = _mm_load_si128(&v184);
                  v184 = _mm_unpackhi_epi8(v79, v79);
                  *(__m128i *)n = _mm_unpackhi_epi8(_mm_load_si128((const __m128i *)n), v76);
                  v80 = _mm_unpacklo_epi16(*(__m128i *)n, v76);
                  v181 = _mm_unpacklo_epi32(
                           _mm_shuffle_epi32(
                             _mm_or_si128(
                               _mm_and_si128(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(v80, 212), v45),
                                   _mm_andnot_si128(v45, _mm_shufflehi_epi16(_mm_shuffle_epi32(v184, 196), 229))),
                                 v44),
                               _mm_andnot_si128(
                                 v44,
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v178, 96), 212), v43),
                                   _mm_andnot_si128(v43, _mm_shuffle_epi32(_mm_shufflelo_epi16(v186, 96), 212))))),
                             232),
                           _mm_shuffle_epi32(v76, 237));
                  v185 = v71;
                  v81 = v73;
                  v82 = _mm_or_si128(
                          _mm_and_si128(
                            _mm_or_si128(
                              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v75, 246), 96), v42),
                              _mm_andnot_si128(v42, _mm_shuffle_epi32(_mm_shufflelo_epi16(v73, 246), 96))),
                            v41),
                          _mm_andnot_si128(
                            v41,
                            _mm_or_si128(
                              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v71, 232), 96), si128),
                              _mm_andnot_si128(si128, _mm_shuffle_epi32(_mm_shufflelo_epi16(v183, 232), 96)))));
                  v83 = _mm_load_si128(&v186);
                  v84 = _mm_load_si128(&v178);
                  v180 = _mm_unpacklo_epi32(
                           _mm_shuffle_epi32(
                             _mm_or_si128(
                               _mm_and_si128(
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(v80, 246), v45),
                                   _mm_andnot_si128(v45, _mm_shufflehi_epi16(_mm_shuffle_epi32(v184, 213), 229))),
                                 v44),
                               _mm_andnot_si128(
                                 v44,
                                 _mm_or_si128(
                                   _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v84, 232), 212), v43),
                                   _mm_andnot_si128(v43, _mm_shuffle_epi32(_mm_shufflelo_epi16(v83, 232), 212))))),
                             232),
                           _mm_shuffle_epi32(v82, 237));
                  v85 = _mm_load_si128(&v183);
                  v86 = _mm_or_si128(
                          _mm_and_si128(
                            _mm_or_si128(
                              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v75, 212), 232), v42),
                              _mm_andnot_si128(v42, _mm_shuffle_epi32(_mm_shufflehi_epi16(v81, 212), 232))),
                            v41),
                          _mm_andnot_si128(
                            v41,
                            _mm_or_si128(
                              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v185, 96), 232), si128),
                              _mm_andnot_si128(si128, _mm_shuffle_epi32(_mm_shufflehi_epi16(v85, 96), 232)))));
                  v87 = _mm_andnot_si128(
                          v44,
                          _mm_or_si128(
                            _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v84, 96), 246), v43),
                            _mm_andnot_si128(v43, _mm_shuffle_epi32(_mm_shufflehi_epi16(v83, 96), 246))));
                  v88 = _mm_load_si128(&v184);
                  v89 = _mm_unpackhi_epi16(_mm_load_si128((const __m128i *)n), v83);
                  *(__m128i *)&v20[8 * v51 + 112] = _mm_unpacklo_epi32(
                                                      _mm_shuffle_epi32(
                                                        _mm_or_si128(
                                                          _mm_and_si128(
                                                            _mm_or_si128(
                                                              _mm_and_si128(_mm_shuffle_epi32(v89, 246), v45),
                                                              _mm_andnot_si128(
                                                                v45,
                                                                _mm_shufflehi_epi16(_mm_shuffle_epi32(v88, 247), 229))),
                                                            v44),
                                                          _mm_andnot_si128(
                                                            v44,
                                                            _mm_or_si128(
                                                              _mm_and_si128(
                                                                _mm_shuffle_epi32(_mm_shufflehi_epi16(v178, 232), 246),
                                                                v43),
                                                              _mm_andnot_si128(
                                                                v43,
                                                                _mm_shuffle_epi32(_mm_shufflehi_epi16(v83, 232), 246))))),
                                                        232),
                                                      _mm_shuffle_epi32(
                                                        _mm_or_si128(
                                                          _mm_and_si128(
                                                            _mm_or_si128(
                                                              _mm_and_si128(
                                                                _mm_shuffle_epi32(_mm_shufflehi_epi16(v75, 246), 232),
                                                                v42),
                                                              _mm_andnot_si128(
                                                                v42,
                                                                _mm_shuffle_epi32(_mm_shufflehi_epi16(v81, 246), 232))),
                                                            v41),
                                                          _mm_andnot_si128(
                                                            v41,
                                                            _mm_or_si128(
                                                              _mm_and_si128(
                                                                _mm_shuffle_epi32(_mm_shufflehi_epi16(v185, 232), 232),
                                                                si128),
                                                              _mm_andnot_si128(
                                                                si128,
                                                                _mm_shuffle_epi32(_mm_shufflehi_epi16(v85, 232), 232))))),
                                                        237));
                  *(__m128i *)&v20[8 * v51 + 96] = _mm_unpacklo_epi32(
                                                     _mm_shuffle_epi32(
                                                       _mm_or_si128(
                                                         _mm_and_si128(
                                                           _mm_or_si128(
                                                             _mm_and_si128(_mm_shuffle_epi32(v89, 212), v45),
                                                             _mm_andnot_si128(
                                                               v45,
                                                               _mm_shufflehi_epi16(_mm_shuffle_epi32(v88, 230), 229))),
                                                           v44),
                                                         v87),
                                                       232),
                                                     _mm_shuffle_epi32(v86, 237));
                  *(__m128i *)&v20[8 * v51 + 80] = v180;
                  *(__m128i *)&v20[8 * v51 + 64] = v181;
                  *(__m128i *)&v20[8 * v51 + 48] = v182;
                  *(__m128i *)&v20[8 * v51 + 32] = v193;
                  *(__m128i *)&v20[8 * v51 + 16] = v194;
                  *(__m128i *)&v20[8 * v51] = _mm_load_si128(v195);
                  v51 += 16;
                }
                while ( v47 != v51 );
                v38 = (_DWORD)v46 == 0;
                v6 = target;
                if ( v38 )
                {
LABEL_48:
                  v94 = &v20[8 * v91 + 8];
                  v95 = &buffer[v91 + 1];
                  source = v176;
                  v96 = v176->width & 7;
                  if ( v96 )
                    goto LABEL_51;
                  goto LABEL_58;
                }
              }
              else
              {
                v49 = v20;
                v50 = buffer;
              }
              v92 = 0;
              do
              {
                v93 = v50[v92];
                v49[8 * v92] = v93 >> 7;
                v49[8 * v92 + 1] = (v93 & 0x40) != 0;
                v49[8 * v92 + 2] = (v93 & 0x20) != 0;
                v49[8 * v92 + 3] = (v93 & 0x10) != 0;
                v49[8 * v92 + 4] = (v93 & 8) != 0;
                v49[8 * v92 + 5] = (v93 & 4) != 0;
                v49[8 * v92 + 6] = (v93 & 2) != 0;
                v49[8 * v92++ + 7] = v93 & 1;
              }
              while ( (_DWORD)v48 != (_DWORD)v92 );
              goto LABEL_48;
            case 2u:
            case 5u:
            case 6u:
              n[0] = source->width;
              v6->num_grays = 256;
              v23 = source->rows;
              if ( (_DWORD)v23 )
              {
                v24 = v23 - 1;
                v25 = source->rows & 3;
                if ( (v23 & 3) != 0 )
                {
                  v178.m128i_i32[0] = v23 - 1;
                  v26 = 0;
                  do
                  {
                    v27 = v20;
                    v28 = v20;
                    v29 = v25;
                    memcpy(v28, buffer, n[0]);
                    v25 = v29;
                    buffer += source->pitch;
                    v20 = &v27[target->pitch];
                    ++v26;
                  }
                  while ( v25 != v26 );
                  v23 = (unsigned int)(v23 - v26);
                  v24 = v178.m128i_i32[0];
                }
                if ( v24 >= 3 )
                {
                  do
                  {
                    v178.m128i_i64[0] = v23;
                    v30 = n[0];
                    memcpy(v20, buffer, n[0]);
                    v31 = &buffer[source->pitch];
                    v32 = &v20[target->pitch];
                    memcpy(v32, v31, v30);
                    v33 = &v31[source->pitch];
                    v34 = (char *)&v32[target->pitch];
                    memcpy(v34, v33, v30);
                    v35 = (char *)&v33[source->pitch];
                    v36 = &v34[target->pitch];
                    v37 = v30;
                    LODWORD(v30) = v178.m128i_i32[0];
                    memcpy(v36, v35, v37);
                    buffer = (unsigned __int8 *)&v35[source->pitch];
                    v20 = (unsigned __int8 *)&v36[target->pitch];
                    v38 = (_DWORD)v30 == 4;
                    v23 = (unsigned int)(v30 - 4);
                  }
                  while ( !v38 );
                }
              }
              return p_error;
            case 3u:
              v6->num_grays = 4;
              v98 = source->rows;
              if ( !source->rows )
                return p_error;
              v99 = _mm_load_si128((const __m128i *)&xmmword_3EA380);
              v100 = _mm_load_si128((const __m128i *)&xmmword_3EB2D0);
              v101 = _mm_load_si128((const __m128i *)&xmmword_3EB300);
              v102 = _mm_load_si128((const __m128i *)&xmmword_3EA2A0);
              while ( 1 )
              {
                v133 = source->width;
                v105 = (unsigned __int64)v133 >> 2;
                if ( !(_DWORD)v105 )
                {
                  v136 = buffer;
                  v137 = v20;
                  v138 = v133 & 3;
                  if ( v138 )
                    goto LABEL_80;
                  goto LABEL_83;
                }
                v134 = (unsigned int)(v105 - 1);
                if ( (unsigned __int64)(v134 + 1) >= 0x10 && (v20 >= &buffer[v134 + 1] || buffer >= &v20[4 * v134 + 4]) )
                {
                  v103 = ((unsigned __int64)v133 >> 2) & 0xF;
                  v104 = v134 + 1 - v103;
                  LODWORD(v105) = v105 - v104;
                  v106 = &v20[4 * v104];
                  v107 = &buffer[v104];
                  v108 = 0;
                  do
                  {
                    v109 = _mm_loadu_si128((const __m128i *)&buffer[v108]);
                    v110 = _mm_and_si128(_mm_srli_epi16(v109, 6u), v99);
                    v111 = _mm_and_si128(_mm_srli_epi16(v109, 4u), v99);
                    v112 = _mm_and_si128(_mm_srli_epi16(v109, 2u), v99);
                    v113 = _mm_and_si128(v109, v99);
                    v114 = _mm_unpacklo_epi8(v113, v113);
                    v115 = _mm_unpacklo_epi16(v4, v114);
                    v116 = _mm_unpacklo_epi8(v112, v112);
                    v117 = _mm_andnot_si128(
                             v101,
                             _mm_or_si128(
                               _mm_and_si128(_mm_unpacklo_epi16(v115, v116), v100),
                               _mm_andnot_si128(v100, v115)));
                    v118 = _mm_unpacklo_epi8(v110, v116);
                    v119 = _mm_unpacklo_epi8(v111, v111);
                    v4 = _mm_or_si128(
                           _mm_and_si128(
                             _mm_or_si128(
                               _mm_andnot_si128(v102, _mm_unpacklo_epi16(v119, v116)),
                               _mm_unpacklo_epi8(v118, (__m128i)0LL)),
                             v101),
                           v117);
                    v120 = _mm_or_si128(
                             _mm_and_si128(_mm_unpackhi_epi16(v116, v116), v100),
                             _mm_andnot_si128(v100, _mm_unpackhi_epi16(v117, v114)));
                    v121 = _mm_or_si128(
                             _mm_and_si128(
                               _mm_or_si128(
                                 _mm_andnot_si128(v102, _mm_unpackhi_epi16(v119, v120)),
                                 _mm_unpackhi_epi8(v118, (__m128i)0LL)),
                               v101),
                             _mm_andnot_si128(v101, v120));
                    v122 = _mm_unpackhi_epi8(v113, v113);
                    v123 = _mm_unpacklo_epi16(v120, v122);
                    v124 = _mm_unpackhi_epi8(v112, v112);
                    v125 = _mm_or_si128(
                             _mm_and_si128(_mm_unpacklo_epi16(v123, v124), v100),
                             _mm_andnot_si128(v100, v123));
                    v126 = _mm_andnot_si128(v101, v125);
                    v127 = _mm_unpackhi_epi8(v110, v125);
                    v128 = _mm_unpackhi_epi8(v111, v111);
                    v129 = _mm_unpacklo_epi8(v127, (__m128i)0LL);
                    v130 = _mm_or_si128(
                             _mm_and_si128(
                               _mm_or_si128(_mm_andnot_si128(v102, _mm_unpacklo_epi16(v128, v128)), v129),
                               v101),
                             v126);
                    v131 = _mm_unpackhi_epi16(v129, v122);
                    v132 = _mm_or_si128(
                             _mm_and_si128(_mm_unpackhi_epi16(v131, v124), v100),
                             _mm_andnot_si128(v100, v131));
                    *(__m128i *)&v20[4 * v108 + 48] = _mm_or_si128(
                                                        _mm_and_si128(
                                                          _mm_or_si128(
                                                            _mm_andnot_si128(v102, _mm_unpackhi_epi16(v128, v132)),
                                                            _mm_unpackhi_epi8(v127, (__m128i)0LL)),
                                                          v101),
                                                        _mm_andnot_si128(v101, v132));
                    *(__m128i *)&v20[4 * v108 + 32] = v130;
                    *(__m128i *)&v20[4 * v108 + 16] = v121;
                    *(__m128i *)&v20[4 * v108] = v4;
                    v108 += 16;
                  }
                  while ( v104 != v108 );
                  v38 = (_DWORD)v103 == 0;
                  v6 = target;
                  if ( v38 )
                    goto LABEL_79;
                }
                else
                {
                  v106 = v20;
                  v107 = buffer;
                }
                if ( (v105 & 1) != 0 )
                {
                  v139 = *v107;
                  *v106 = *v107 >> 6;
                  v106[1] = (v139 >> 4) & 3;
                  v106[2] = (v139 >> 2) & 3;
                  v106[3] = v139 & 3;
                  ++v107;
                  v106 += 4;
                  v135 = v105 - 1;
                  if ( (_DWORD)v105 == 1 )
                    goto LABEL_79;
                }
                else
                {
                  v135 = v105;
                  if ( (_DWORD)v105 == 1 )
                    goto LABEL_79;
                }
                v140 = 0;
                do
                {
                  v141 = v107[v140];
                  v106[4 * v140] = v141 >> 6;
                  v106[4 * v140 + 1] = (v141 >> 4) & 3;
                  v106[4 * v140 + 2] = (v141 >> 2) & 3;
                  v106[4 * v140 + 3] = v141 & 3;
                  v142 = v107[v140 + 1];
                  v106[4 * v140 + 4] = v142 >> 6;
                  v106[4 * v140 + 5] = (v142 >> 4) & 3;
                  v106[4 * v140 + 6] = (v142 >> 2) & 3;
                  v106[4 * v140 + 7] = v142 & 3;
                  v140 += 2;
                }
                while ( v135 != (_DWORD)v140 );
LABEL_79:
                v136 = &buffer[v134 + 1];
                v137 = &v20[4 * v134 + 4];
                source = v176;
                v138 = v176->width & 3;
                if ( v138 )
                {
LABEL_80:
                  v143 = *v136;
                  *v137 = *v136 >> 6;
                  if ( v138 != 1 )
                  {
                    v137[1] = (v143 >> 4) & 3;
                    if ( v138 != 2 )
                      v137[2] = (v143 >> 2) & 3;
                  }
                }
LABEL_83:
                buffer += source->pitch;
                v20 += v6->pitch;
                if ( !--v98 )
                  return p_error;
              }
            case 4u:
              v6->num_grays = 16;
              v144 = source->rows;
              if ( !source->rows )
                return p_error;
              v145 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
              break;
            case 7u:
              v6->num_grays = 256;
              for ( i = source->rows; i; --i )
              {
                v168 = source->width;
                if ( v168 )
                {
                  v169 = 0;
                  do
                  {
                    if ( buffer[4 * v169 + 3] )
                    {
                      v171 = buffer[4 * v169 + 1];
                      v172 = buffer[4 * v169 + 2];
                      v170 = buffer[4 * v169 + 3];
                      v173 = v170
                           - (unsigned int)((4732 * buffer[4 * v169] * (unsigned __int64)buffer[4 * v169]
                                           + 46871 * v171 * v171
                                           + 13933 * v172 * v172) >> 16)
                           / v170;
                    }
                    else
                    {
                      v173 = 0;
                    }
                    v20[v169++] = v173;
                  }
                  while ( v168 != (_DWORD)v169 );
                  v21 = source->pitch;
                  v22 = v6->pitch;
                }
                buffer += v21;
                v20 += v22;
              }
              return p_error;
            default:
              return p_error;
          }
          while ( 1 )
          {
            v157 = source->width;
            v150 = (unsigned __int64)v157 >> 1;
            if ( !(_DWORD)v150 )
            {
              v146 = buffer;
              v147 = v20;
              if ( (v157 & 1) == 0 )
                goto LABEL_107;
LABEL_106:
              *v147 = *v146 >> 4;
              goto LABEL_107;
            }
            v158 = (unsigned int)(v150 - 1);
            if ( (unsigned __int64)(v158 + 1) >= 0x10 && (v20 >= &buffer[v158 + 1] || buffer >= &v20[2 * v158 + 2]) )
            {
              v148 = ((unsigned __int64)v157 >> 1) & 0xF;
              v149 = v158 + 1 - v148;
              LODWORD(v150) = v150 - v149;
              v151 = &v20[2 * v149];
              v152 = &buffer[v149];
              v153 = 0;
              do
              {
                v154 = _mm_loadu_si128((const __m128i *)&buffer[v153]);
                v155 = _mm_and_si128(_mm_srli_epi16(v154, 4u), v145);
                v156 = _mm_and_si128(v154, v145);
                *(__m128i *)&v20[2 * v153 + 16] = _mm_unpackhi_epi8(v155, v156);
                *(__m128i *)&v20[2 * v153] = _mm_unpacklo_epi8(v155, v156);
                v153 += 16;
              }
              while ( v149 != v153 );
              if ( !(_DWORD)v148 )
                goto LABEL_105;
            }
            else
            {
              v151 = v20;
              v152 = buffer;
            }
            v159 = v150 - 1;
            if ( (v150 & 3) != 0 )
            {
              v160 = 0;
              do
              {
                v161 = v152[v160];
                *v151 = v161 >> 4;
                v151[1] = v161 & 0xF;
                v151 += 2;
                ++v160;
              }
              while ( (v150 & 3) != (_DWORD)v160 );
              LODWORD(v150) = v150 - v160;
              v152 += v160;
            }
            if ( v159 >= 3 )
            {
              v162 = 0;
              do
              {
                v163 = v152[v162];
                v151[2 * v162] = v163 >> 4;
                v151[2 * v162 + 1] = v163 & 0xF;
                v164 = v152[v162 + 1];
                v151[2 * v162 + 2] = v164 >> 4;
                v151[2 * v162 + 3] = v164 & 0xF;
                v165 = v152[v162 + 2];
                v151[2 * v162 + 4] = v165 >> 4;
                v151[2 * v162 + 5] = v165 & 0xF;
                v166 = v152[v162 + 3];
                v151[2 * v162 + 6] = v166 >> 4;
                v151[2 * v162 + 7] = v166 & 0xF;
                v162 += 4;
              }
              while ( (_DWORD)v150 != (_DWORD)v162 );
            }
LABEL_105:
            v146 = &buffer[v158 + 1];
            v147 = &v20[2 * v158 + 2];
            source = v176;
            v6 = target;
            if ( (v176->width & 1) != 0 )
              goto LABEL_106;
LABEL_107:
            buffer += source->pitch;
            v20 += v6->pitch;
            if ( !--v144 )
              return p_error;
          }
        }
        v17 = (unsigned __int8 *)ft_mem_qrealloc(memory, 1, v10, (unsigned int)(v16 * rows), v6->buffer, &p_error);
        v6 = target;
        target->buffer = v17;
        v5 = p_error;
        if ( !p_error )
        {
          pitch = target->pitch;
          goto LABEL_19;
        }
      }
    }
  }
  return v5;
}


// Address: 0x281fe70 | Name: FT_Bitmap_Done
FT_Error __fastcall FT_Bitmap_Done(FT_Library library, FT_Bitmap *bitmap)
{
  if ( !library )
    return 33;
  if ( !bitmap )
    return 6;
  ft_mem_free(library->memory, bitmap->buffer);
  *(_OWORD *)&bitmap->buffer = 0;
  *(_OWORD *)&bitmap->rows = 0;
  bitmap->palette = 0;
  return 0;
}


// Address: 0x281feb0 | Name: FT_GlyphSlot_Own_Bitmap
FT_Error __fastcall FT_GlyphSlot_Own_Bitmap(FT_GlyphSlot slot)
{
  FT_Error v1; // ebp
  FT_Error v2; // eax
  __int128 v3; // xmm0
  FT_Bitmap v5; // [rsp+0h] [rbp-48h] BYREF

  v1 = 0;
  if ( slot && slot->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP && (slot->internal->flags & 1) == 0 )
  {
    memset(&v5, 0, sizeof(v5));
    v2 = FT_Bitmap_Copy(slot->library, &slot->bitmap, &v5);
    if ( v2 )
    {
      return v2;
    }
    else
    {
      slot->bitmap.palette = v5.palette;
      v3 = *(_OWORD *)&v5.rows;
      *(_OWORD *)&slot->bitmap.buffer = *(_OWORD *)&v5.buffer;
      *(_OWORD *)&slot->bitmap.rows = v3;
      slot->internal->flags |= 1u;
    }
  }
  return v1;
}


