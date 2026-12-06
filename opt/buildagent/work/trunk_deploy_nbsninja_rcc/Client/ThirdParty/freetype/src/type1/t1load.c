// Address: 0x28336d0 | Name: T1_Get_Multi_Master
FT_Error __fastcall T1_Get_Multi_Master(T1_Face face, FT_Multi_Master *master)
{
  PS_Blend blend; // r9
  __int64 num_axis; // rax
  FT_String **axis_names; // rdx
  __int64 v5; // r8
  FT_Error result; // eax
  unsigned __int64 v7; // rdi
  FT_Long *design_points; // r10

  blend = face->blend;
  if ( !blend )
    return 6;
  num_axis = blend->num_axis;
  master->num_axis = num_axis;
  master->num_designs = blend->num_designs;
  if ( !num_axis )
    return 0;
  axis_names = blend->axis_names;
  v5 = 24 * num_axis;
  result = 0;
  v7 = 0;
  do
  {
    master->axis[v7 / 0x18].name = *axis_names;
    design_points = blend->design_map[v7 / 0x18].design_points;
    master->axis[v7 / 0x18].minimum = *design_points;
    master->axis[v7 / 0x18].maximum = design_points[blend->design_map[v7 / 0x18].num_points - 1];
    v7 += 24LL;
    ++axis_names;
  }
  while ( v5 != v7 );
  return result;
}


// Address: 0x2833750 | Name: T1_Set_MM_Design
FT_Error __fastcall T1_Set_MM_Design(T1_Face face, FT_UInt num_coords, FT_Long *coords)
{
  PS_Blend blend; // r14
  FT_Error v4; // r15d
  unsigned __int64 num_axis; // rcx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rbp
  PS_DesignMapRec *v9; // rbx
  FT_Long *design_points; // rdx
  FT_Fixed *blend_points; // r8
  __int64 v12; // rdi
  __int64 num_points; // rsi
  __int64 v14; // rax
  int v15; // eax
  int v16; // ebx
  FT_Long v17; // rax
  __int64 num_designs; // r8
  __int64 v19; // rdx
  FT_Fixed *weight_vector; // r9
  __int64 v21; // rdi
  unsigned __int64 v22; // rbp
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // esi
  _QWORD v28[23]; // [rsp+10h] [rbp-B8h]

  blend = face->blend;
  v4 = 6;
  if ( !blend )
    return v4;
  num_axis = blend->num_axis;
  if ( !(_DWORD)num_axis )
  {
    num_axis = 0;
    goto LABEL_25;
  }
  v7 = num_coords;
  if ( (unsigned int)num_axis < num_coords )
    v7 = (unsigned int)num_axis;
  v8 = 0;
  do
  {
    v9 = &blend->design_map[v8];
    design_points = blend->design_map[v8].design_points;
    blend_points = blend->design_map[v8].blend_points;
    if ( v8 >= v7 )
    {
      num_points = v9->num_points;
      v12 = (design_points[num_points - 1] - *design_points) / 2;
      if ( !(_BYTE)num_points )
      {
LABEL_15:
        v17 = *blend_points;
        goto LABEL_21;
      }
    }
    else
    {
      v12 = coords[v8];
      LOBYTE(num_points) = v9->num_points;
      if ( !v9->num_points )
        goto LABEL_15;
    }
    v14 = 0;
    while ( 1 )
    {
      if ( v12 == design_points[v14] )
      {
        v17 = blend_points[v14];
        goto LABEL_21;
      }
      if ( v12 < design_points[v14] )
        break;
      LODWORD(num_points) = v9->num_points;
      if ( (unsigned int)++v14 >= (unsigned int)num_points )
      {
        v15 = v14 - 1;
        v16 = -1;
        if ( v15 < 0 )
          goto LABEL_15;
        goto LABEL_18;
      }
    }
    v16 = v14;
    v15 = v14 - 1;
    if ( v15 < 0 )
      goto LABEL_15;
LABEL_18:
    if ( v16 < 0 )
    {
      v17 = blend_points[(unsigned __int8)num_points - 1];
    }
    else
    {
      v17 = FT_MulDiv(
              v12 - design_points[v15],
              blend_points[v16] - blend_points[v15],
              design_points[v16] - design_points[v15]);
      num_axis = blend->num_axis;
    }
LABEL_21:
    v28[v8++] = v17;
  }
  while ( v8 < (unsigned int)num_axis );
  blend = face->blend;
  if ( !blend )
    return v4;
LABEL_25:
  num_designs = blend->num_designs;
  v4 = 0;
  if ( blend->num_designs )
  {
    v19 = blend->num_axis;
    if ( (unsigned int)v19 < (unsigned int)num_axis )
      num_axis = (unsigned int)v19;
    weight_vector = blend->weight_vector;
    v21 = 0;
    do
    {
      if ( (_DWORD)v19 )
      {
        v22 = 0;
        v23 = 0x10000;
        do
        {
          if ( v22 >= num_axis )
          {
            LODWORD(v24) = 0x8000;
          }
          else
          {
            v24 = v28[v22];
            if ( v24 <= 0 )
            {
              LODWORD(v24) = 0;
            }
            else if ( v24 > 0xFFFF )
            {
              LODWORD(v24) = 0x10000;
            }
          }
          v25 = 0x10000 - v24;
          if ( _bittest((const int *)&v21, v22) )
            v25 = v24;
          v23 = (int)((unsigned __int64)(((v23 * v25) >> 63) + v23 * v25 + 0x8000) >> 16);
          ++v22;
        }
        while ( v19 != v22 );
      }
      else
      {
        v23 = 0x10000;
      }
      weight_vector[v21++] = v23;
    }
    while ( v21 != num_designs );
    return 0;
  }
  return v4;
}


// Address: 0x2833980 | Name: T1_Set_MM_Blend
// local variable allocation has failed, the output may be wrong!
FT_Error __fastcall T1_Set_MM_Blend(T1_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  PS_Blend blend; // rax
  unsigned __int64 num_designs; // r8
  __int64 num_axis; // r10
  FT_Fixed *weight_vector; // r9
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // ebx

  blend = face->blend;
  if ( !blend )
    return 6;
  num_designs = blend->num_designs;
  if ( !blend->num_designs )
    return 0;
  num_axis = blend->num_axis;
  if ( (unsigned int)num_axis < num_coords )
    *(_QWORD *)&num_coords = (unsigned int)num_axis;
  weight_vector = blend->weight_vector;
  v7 = 0;
  do
  {
    if ( (_DWORD)num_axis )
    {
      v8 = 0;
      v9 = 0x10000;
      do
      {
        if ( v8 >= *(_QWORD *)&num_coords )
        {
          LODWORD(v10) = 0x8000;
        }
        else
        {
          v10 = coords[v8];
          if ( v10 <= 0 )
          {
            LODWORD(v10) = 0;
          }
          else if ( v10 > 0xFFFF )
          {
            LODWORD(v10) = 0x10000;
          }
        }
        v11 = 0x10000 - v10;
        if ( _bittest((const int *)&v7, v8) )
          v11 = v10;
        v9 = (int)((unsigned __int64)(((v9 * v11) >> 63) + v9 * v11 + 0x8000) >> 16);
        ++v8;
      }
      while ( num_axis != v8 );
    }
    else
    {
      v9 = 0x10000;
    }
    weight_vector[v7++] = v9;
  }
  while ( v7 < num_designs );
  return 0;
}


// Address: 0x2833a70 | Name: T1_Get_MM_Var
FT_Error __fastcall T1_Get_MM_Var(T1_Face face, FT_MM_Var **master)
{
  PS_Blend blend; // r14
  FT_MemoryRec_ *memory; // rdi
  __int64 v5; // rbp
  FT_UInt num_designs; // r12d
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  char **design_points; // rsi
  __int64 v11; // rbx
  FT_Error result; // eax
  FT_MM_Var *v13; // r13
  unsigned __int64 v14; // r12
  __int64 v15; // r15
  const char *v16; // rbp
  __int64 v17; // rax
  FT_Var_Named_Style *v18; // rcx
  FT_UInt v19; // ecx
  __int64 v20; // rbx
  FT_Fixed *default_weight_vector; // rax
  __int64 v22; // rdi
  __m128i v23; // xmm1
  __m128i v24; // xmm2
  FT_Fixed v25; // rdx
  FT_Fixed v26; // r8
  FT_Fixed v27; // rcx
  FT_Fixed v28; // r9
  FT_Fixed v29; // r10
  FT_Fixed v30; // rbp
  FT_Fixed v31; // rcx
  FT_Fixed v32; // rsi
  FT_Fixed v33; // rdx
  FT_Fixed v34; // rbx
  FT_Fixed v35; // r11
  FT_Fixed v36; // rdx
  FT_Fixed v37; // rsi
  __int64 i; // r12
  FT_Fixed *blend_points; // rax
  unsigned __int64 num_points; // rcx
  __int64 v41; // rdx
  unsigned __int64 v42; // rbx
  __int64 v43; // rsi
  FT_Long v44; // rax
  FT_Long *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  FT_Long v48; // rbx
  FT_Long v49; // rax
  FT_Error p_error; // [rsp+4h] [rbp-E4h] BYREF
  __int64 v51; // [rsp+8h] [rbp-E0h]
  FT_Var_Axis *axis; // [rsp+10h] [rbp-D8h]
  __int64 v53; // [rsp+18h] [rbp-D0h]
  __m128i v54; // [rsp+20h] [rbp-C8h]
  unsigned __int64 v55; // [rsp+30h] [rbp-B8h]
  FT_Fixed v56; // [rsp+38h] [rbp-B0h]
  FT_MM_Var **v57; // [rsp+48h] [rbp-A0h]
  FT_UInt num_axis; // [rsp+50h] [rbp-98h]
  FT_UInt v59; // [rsp+54h] [rbp-94h]
  char *s1[18]; // [rsp+58h] [rbp-90h]

  blend = face->blend;
  if ( !blend )
  {
    p_error = 6;
    return 6;
  }
  memory = face->root.memory;
  num_axis = blend->num_axis;
  v5 = num_axis;
  num_designs = blend->num_designs;
  v59 = blend->num_designs;
  if ( num_axis )
  {
    v7 = 3LL * num_axis;
    v8 = 0;
    v9 = 0;
    do
    {
      s1[v9] = blend->axis_names[v8];
      design_points = (char **)blend->design_map[v9 / 3].design_points;
      s1[v9 + 1] = *design_points;
      s1[v9 + 2] = design_points[blend->design_map[v9 / 3].num_points - 1];
      v9 += 3LL;
      ++v8;
    }
    while ( v7 != v9 );
    v11 = v5;
  }
  else
  {
    v11 = 0;
  }
  p_error = 0;
  v13 = (FT_MM_Var *)ft_mem_alloc(memory, 48 * v11 + 32, &p_error);
  result = p_error;
  if ( !p_error )
  {
    v51 = v11;
    v57 = master;
    v13->num_axis = v5;
    v13->num_designs = num_designs;
    v13->num_namedstyles = -1;
    axis = (FT_Var_Axis *)&v13[1];
    v13->axis = (FT_Var_Axis *)&v13[1];
    v13->namedstyle = 0;
    v53 = v5;
    if ( (_DWORD)v5 )
    {
      v14 = 0;
      v15 = v51;
      do
      {
        v16 = s1[v14 / 8];
        *(_QWORD *)((char *)&v13[1].num_axis + 2 * v14) = v16;
        v17 = (_QWORD)s1[v14 / 8 + 1] << 16;
        *(_QWORD *)((char *)&v13[1].num_namedstyles + 2 * v14) = v17;
        v18 = (FT_Var_Named_Style *)((_QWORD)s1[v14 / 8 + 2] << 16);
        (&v13[1].namedstyle)[v14 / 4] = v18;
        (&v13[1].axis)[v14 / 4] = (FT_Var_Axis *)(((__int64)v18 + v17) >> 1);
        *(FT_UInt *)((char *)&v13[2].num_namedstyles + 2 * v14) = -1;
        *(_QWORD *)((char *)&v13[2].num_axis + 2 * v14) = 0xFFFFFFFFLL;
        if ( v16 )
        {
          if ( !strcmp(v16, "Weight") )
          {
            *(_QWORD *)((char *)&v13[2].num_axis + 2 * v14) = 2003265652;
          }
          else if ( !strcmp(v16, "Width") )
          {
            *(_QWORD *)((char *)&v13[2].num_axis + 2 * v14) = 2003072104;
          }
          else if ( !strcmp(v16, "OpticalSize") )
          {
            *(_QWORD *)((char *)&v13[2].num_axis + 2 * v14) = 1869640570;
          }
        }
        v14 += 24LL;
        --v15;
      }
      while ( v15 );
    }
    v19 = blend->num_axis;
    v20 = v51;
    if ( blend->num_designs != 1 << v19 )
      goto LABEL_42;
    default_weight_vector = blend->default_weight_vector;
    switch ( v19 )
    {
      case 3u:
        v23 = _mm_loadu_si128((const __m128i *)(default_weight_vector + 5));
        v24 = _mm_add_epi64(_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)(default_weight_vector + 7)), 68), v23);
        v54 = _mm_add_epi64(
                _mm_add_epi64(
                  _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)(default_weight_vector + 3)), 68),
                  _mm_loadu_si128((const __m128i *)(default_weight_vector + 1))),
                v24);
        v55 = default_weight_vector[4] + _mm_shuffle_epi32(v24, 78).m128i_u64[0] + v23.m128i_i64[0];
        v22 = v54.m128i_i64[0];
        if ( !(_DWORD)v53 )
          goto LABEL_42;
        break;
      case 2u:
        v54 = _mm_add_epi64(
                _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)(default_weight_vector + 3)), 68),
                _mm_loadu_si128((const __m128i *)(default_weight_vector + 1)));
        v22 = v54.m128i_i64[0];
        if ( !(_DWORD)v53 )
          goto LABEL_42;
        break;
      case 1u:
        v22 = default_weight_vector[1];
        v54.m128i_i64[0] = v22;
        if ( !(_DWORD)v53 )
          goto LABEL_42;
        break;
      default:
        v25 = default_weight_vector[15];
        v26 = default_weight_vector[13];
        v27 = default_weight_vector[11];
        v28 = default_weight_vector[7];
        v29 = default_weight_vector[3];
        v30 = v28 + v27;
        v31 = default_weight_vector[9] + v27;
        v32 = default_weight_vector[5];
        v22 = default_weight_vector[1] + v29 + v32 + v28 + v26 + v31 + v25;
        v54.m128i_i64[0] = v22;
        v33 = default_weight_vector[14] + v25;
        v34 = default_weight_vector[6];
        v35 = default_weight_vector[10];
        v54.m128i_i64[1] = default_weight_vector[2] + v34 + v35 + v33 + v29 + v30;
        v36 = default_weight_vector[12] + v26 + v33;
        v37 = v34 + v28 + v32;
        v20 = v51;
        v55 = default_weight_vector[4] + v36 + v37;
        v56 = default_weight_vector[8] + v36 + v35 + v31;
        if ( !(_DWORD)v53 )
        {
LABEL_42:
          *v57 = v13;
          return p_error;
        }
        break;
    }
    for ( i = 0; ; ++i )
    {
      blend_points = blend->design_map[i].blend_points;
      if ( *blend_points >= v22 )
      {
        v44 = *blend->design_map[i].design_points << 16;
      }
      else
      {
        num_points = blend->design_map[i].num_points;
        if ( num_points < 2 )
        {
LABEL_37:
          v44 = blend->design_map[i].design_points[num_points - 1] << 16;
        }
        else
        {
          v41 = 0;
          v42 = 1;
          while ( 1 )
          {
            v43 = blend_points[v42];
            if ( v43 >= v22 )
              break;
            ++v42;
            v41 += 0x100000000LL;
            if ( v42 >= num_points )
              goto LABEL_37;
          }
          v45 = blend->design_map[i].design_points;
          v46 = v41 >> 29;
          v47 = *(FT_Long *)((char *)v45 + v46);
          v48 = v45[v42] - v47;
          axis = (FT_Var_Axis *)(v47 << 16);
          v49 = FT_DivFix(
                  v22 - *(FT_Fixed *)((char *)blend_points + v46),
                  v43 - *(FT_Fixed *)((char *)blend_points + v46));
          v44 = (FT_Long)axis + v48 * v49;
          axis = v13->axis;
        }
        v20 = v51;
      }
      axis[i].def = v44;
      if ( i + 1 == v20 )
        break;
      v22 = v54.m128i_i64[i + 1];
    }
    goto LABEL_42;
  }
  return result;
}


// Address: 0x2833ed0 | Name: T1_Set_Var_Design
FT_Error __fastcall T1_Set_Var_Design(T1_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  FT_UInt v3; // r15d
  unsigned __int64 i; // rbx
  FT_Long v7[9]; // [rsp+0h] [rbp-48h] BYREF

  v3 = 4;
  if ( num_coords < 4 )
    v3 = num_coords;
  if ( v3 )
  {
    for ( i = 0; i < v3; ++i )
      v7[i] = FT_RoundFix(coords[i]) >> 16;
  }
  return T1_Set_MM_Design(face, v3, v7);
}


// Address: 0x2833f40 | Name: parse_dict
FT_Error __fastcall parse_dict(T1_Face face, T1_Loader loader, FT_Byte *base, FT_ULong size)
{
  T1_Face v5; // rbx
  FT_Byte *v6; // r13
  FT_Byte *cursor; // r12
  char v8; // r14
  FT_UInt v9; // eax
  __int64 v10; // rdx
  _DWORD *p_num_designs; // rsi
  unsigned int *v12; // rcx
  T1_FieldType type; // eax
  FT_Error result; // eax
  void **p_blend; // rdx
  __int64 v16; // rcx
  int v17; // ebp
  size_t v18; // rdx
  const char *v19; // rdi
  const char *v20; // rsi
  FT_UInt keywords_encountered; // eax
  bool v22; // zf
  T1_FaceRec_ *v23; // r12
  FT_Incremental_InterfaceRec *incremental_interface; // r14
  FT_Byte *limit; // rbx
  __int64 v26; // rbp
  FT_Byte *v27; // r12
  unsigned int v28; // eax
  FT_Byte v29; // bl
  const char *ident; // r13
  T1_FieldRec *v31; // rbp
  size_t v32; // rax
  T1_Loader blend; // [rsp+0h] [rbp-78h] BYREF
  FT_Byte *v34; // [rsp+8h] [rbp-70h]
  FT_Byte *v35; // [rsp+10h] [rbp-68h]
  T1_FaceRec_ *v36; // [rsp+18h] [rbp-60h]
  T1_FontRec *p_type1; // [rsp+20h] [rbp-58h]
  size_t n; // [rsp+28h] [rbp-50h]
  FT_BBox *p_font_bbox; // [rsp+30h] [rbp-48h]
  PS_PrivateRec *p_private_dict; // [rsp+38h] [rbp-40h]
  PS_FontExtraRec *p_font_extra; // [rsp+40h] [rbp-38h]

  v5 = face;
  loader->parser.root.cursor = base;
  v6 = &base[size];
  loader->parser.root.limit = &base[size];
  loader->parser.root.error = 0;
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  cursor = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= v6 )
    return loader->parser.root.error;
  p_type1 = &face->type1;
  p_font_extra = &face->type1.font_extra;
  p_private_dict = &face->type1.private_dict;
  p_font_bbox = &face->type1.font_bbox;
  v35 = 0;
  v8 = 0;
  while ( 1 )
  {
    v17 = *cursor;
    if ( v17 == 70 )
    {
      if ( cursor + 14 == v6 )
      {
LABEL_46:
        if ( !strncmp((const char *)cursor, "FontDirectory", 0xDu) )
        {
          keywords_encountered = loader->keywords_encountered;
          if ( (keywords_encountered & 1) != 0 )
            loader->keywords_encountered = keywords_encountered | 2;
          loader->parser.root.cursor = cursor + 13;
          goto LABEL_86;
        }
      }
      else if ( cursor + 14 < v6 )
      {
        switch ( cursor[13] )
        {
          case 0u:
          case 9u:
          case 0xAu:
          case 0xCu:
          case 0xDu:
          case 0x20u:
          case 0x25u:
          case 0x28u:
          case 0x29u:
          case 0x2Fu:
          case 0x3Cu:
          case 0x3Eu:
          case 0x5Bu:
          case 0x5Du:
          case 0x7Bu:
          case 0x7Du:
            goto LABEL_46;
          default:
            break;
        }
      }
    }
    else
    {
      if ( (_BYTE)v17 == 99 )
      {
        if ( cursor + 10 != v6 )
        {
          if ( cursor + 10 < v6 )
          {
            switch ( cursor[9] )
            {
              case 0u:
              case 9u:
              case 0xAu:
              case 0xCu:
              case 0xDu:
              case 0x20u:
              case 0x25u:
              case 0x28u:
              case 0x29u:
              case 0x2Fu:
              case 0x3Cu:
              case 0x3Eu:
              case 0x5Bu:
              case 0x5Du:
              case 0x7Bu:
              case 0x7Du:
                goto LABEL_53;
              default:
                goto LABEL_55;
            }
          }
          goto LABEL_55;
        }
LABEL_53:
        v18 = 9;
        v19 = (const char *)cursor;
        v20 = "closefile";
      }
      else
      {
        if ( (_BYTE)v17 != 101 )
          goto LABEL_55;
        if ( cursor + 6 != v6 )
        {
          if ( cursor + 6 < v6 )
          {
            switch ( cursor[5] )
            {
              case 0u:
              case 9u:
              case 0xAu:
              case 0xCu:
              case 0xDu:
              case 0x20u:
              case 0x25u:
              case 0x28u:
              case 0x29u:
              case 0x2Fu:
              case 0x3Cu:
              case 0x3Eu:
              case 0x5Bu:
              case 0x5Du:
              case 0x7Bu:
              case 0x7Du:
                goto LABEL_42;
              default:
                goto LABEL_55;
            }
          }
          goto LABEL_55;
        }
LABEL_42:
        v18 = 5;
        v19 = (const char *)cursor;
        v20 = "eexec";
      }
      if ( !strncmp(v19, v20, v18) )
        return loader->parser.root.error;
    }
LABEL_55:
    if ( (unsigned int)(v17 - 48) <= 9 )
    {
      loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
      v8 = 1;
      v22 = loader->parser.root.error == 0;
      v35 = cursor;
      if ( !v22 )
        return loader->parser.root.error;
      goto LABEL_86;
    }
    if ( cursor + 6 < v6 && (_BYTE)v17 == 82 )
    {
      if ( !v8 || cursor[1] != 68 )
        goto LABEL_84;
    }
    else
    {
      if ( cursor + 6 >= v6 || (_BYTE)v17 != 45 )
      {
        if ( cursor + 2 < v6 && (_BYTE)v17 == 47 )
        {
          v27 = cursor + 1;
          loader->parser.root.cursor = v27;
          loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
          if ( loader->parser.root.error )
            return loader->parser.root.error;
          v8 = 0;
          if ( loader->parser.root.cursor >= v6 )
            goto LABEL_86;
          v28 = (unsigned int)&loader->parser.root.cursor[-(_DWORD)v27];
          if ( v28 - 1 > 0x14 )
            goto LABEL_86;
          v36 = v5;
          v34 = v6;
          v29 = *v27;
          n = v28;
          ident = "version";
          v31 = (T1_FieldRec *)t1_keywords;
          while ( 1 )
          {
            if ( v29 == *ident )
            {
              v32 = strlen(ident);
              if ( n == v32 && !memcmp(v27, ident, n) )
                break;
            }
            ident = v31[1].ident;
            ++v31;
            v8 = 0;
            if ( !ident )
            {
              v6 = v34;
              v5 = v36;
              goto LABEL_86;
            }
          }
          v9 = loader->keywords_encountered;
          v5 = v36;
          if ( (((v9 & 1) + 1) & v31->dict) == 0 || (v9 & 2) != 0 && strcmp(ident, "CharStrings") )
          {
            v8 = 0;
            v6 = v34;
            goto LABEL_86;
          }
          p_num_designs = &v5->blend->num_designs;
          if ( p_num_designs )
          {
            v12 = 0;
            if ( *p_num_designs )
              v12 = &v5->blend->num_designs;
          }
          else
          {
            v12 = 0;
          }
          type = v31->type;
          if ( type == T1_FieldType_::T1_FIELD_TYPE_CALLBACK )
          {
            ((void (__fastcall *)(T1_Face, T1_Loader, __int64, unsigned int *))v31->reader)(v5, loader, v10, v12);
            result = loader->parser.root.error;
            v6 = v34;
          }
          else
          {
            v6 = v34;
            switch ( v31->location )
            {
              case T1_FieldLocation_::T1_FIELD_LOCATION_FONT_EXTRA:
                blend = (T1_Loader)p_font_extra;
                goto LABEL_27;
              case T1_FieldLocation_::T1_FIELD_LOCATION_FONT_INFO:
                blend = (T1_Loader)p_type1;
                if ( !v12 )
                  goto LABEL_27;
                p_blend = (void **)(v12 + 70);
                goto LABEL_23;
              case T1_FieldLocation_::T1_FIELD_LOCATION_PRIVATE:
                blend = (T1_Loader)p_private_dict;
                if ( !v12 )
                  goto LABEL_27;
                p_blend = (void **)(v12 + 104);
                goto LABEL_23;
              case T1_FieldLocation_::T1_FIELD_LOCATION_BBOX:
                blend = (T1_Loader)p_font_bbox;
                if ( !v12 )
                  goto LABEL_27;
                p_blend = (void **)(v12 + 140);
LABEL_23:
                v16 = *v12;
                if ( !*p_blend )
                  goto LABEL_33;
                goto LABEL_28;
              case T1_FieldLocation_::T1_FIELD_LOCATION_LOADER:
                blend = loader;
                goto LABEL_27;
              case T1_FieldLocation_::T1_FIELD_LOCATION_FACE:
                blend = (T1_Loader)v5;
                goto LABEL_27;
              case T1_FieldLocation_::T1_FIELD_LOCATION_BLEND:
                blend = (T1_Loader)v5->blend;
                v16 = 0;
                p_blend = (void **)&blend;
                if ( !p_num_designs )
                  goto LABEL_33;
                goto LABEL_28;
              default:
                blend = (T1_Loader)p_type1;
LABEL_27:
                v16 = 0;
                p_blend = (void **)&blend;
LABEL_28:
                if ( (unsigned int)(type - 9) > 1 )
                  result = loader->parser.root.funcs.load_field((PS_Parser)loader, v31, p_blend, v16, 0);
                else
                  result = loader->parser.root.funcs.load_field_table((PS_Parser)loader, v31, p_blend, v16, 0);
                break;
            }
          }
          loader->parser.root.error = result;
          if ( result )
          {
            if ( (_BYTE)result != 0xA2 )
              return result;
LABEL_33:
            loader->parser.root.error = 0;
          }
        }
        else
        {
LABEL_84:
          loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
          if ( loader->parser.root.error )
            return loader->parser.root.error;
        }
        v8 = 0;
        goto LABEL_86;
      }
      if ( !v8 || cursor[1] != 124 )
        goto LABEL_84;
    }
    loader->parser.root.cursor = v35;
    v23 = v5;
    incremental_interface = v5->root.internal->incremental_interface;
    limit = loader->parser.root.limit;
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    if ( loader->parser.root.cursor >= limit )
      break;
    if ( (unsigned int)*loader->parser.root.cursor - 48 > 9 )
      break;
    v26 = loader->parser.root.funcs.to_int((PS_Parser)loader);
    loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
    if ( v26 < 0 || v26 >= limit - (loader->parser.root.cursor + 1) )
      break;
    loader->parser.root.cursor += v26 + 1;
    if ( loader->parser.root.error )
      return 3;
    v8 = 0;
    v5 = v23;
LABEL_86:
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    cursor = loader->parser.root.cursor;
    if ( loader->parser.root.cursor >= v6 )
      return loader->parser.root.error;
  }
  result = 3;
  if ( !incremental_interface )
    loader->parser.root.error = 3;
  return result;
}


// Address: 0x2834480 | Name: T1_Done_Blend
void __fastcall T1_Done_Blend(T1_Face face)
{
  PS_Blend blend; // rbp
  FT_MemoryRec_ *memory; // r15
  unsigned __int64 num_designs; // r13
  __int64 num_axis; // r12
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // r13
  __int64 i; // rbx
  __int64 v9; // r12
  unsigned __int64 v10; // rbx

  blend = face->blend;
  if ( !blend )
    return;
  memory = face->root.memory;
  num_designs = blend->num_designs;
  num_axis = blend->num_axis;
  ft_mem_free(memory, blend->design_pos[0]);
  blend->design_pos[0] = 0;
  if ( num_designs >= 2 )
    memset(&blend->design_pos[1], 0, 8LL * (unsigned int)(num_designs - 2) + 8);
  ft_mem_free(memory, blend->privates[1]);
  blend->privates[1] = 0;
  ft_mem_free(memory, blend->font_infos[1]);
  blend->font_infos[1] = 0;
  ft_mem_free(memory, blend->bboxes[1]);
  blend->bboxes[1] = 0;
  if ( (_DWORD)num_designs )
  {
    v5 = num_designs & 1;
    if ( (_DWORD)num_designs == 1 )
    {
      v6 = 0;
    }
    else
    {
      v7 = num_designs - v5;
      v6 = 0;
      do
      {
        *(_OWORD *)&blend->privates[v6] = 0;
        *(_OWORD *)&blend->font_infos[v6] = 0;
        *(_OWORD *)&blend->bboxes[v6] = 0;
        v6 += 2;
      }
      while ( v7 != v6 );
      if ( !v5 )
        goto LABEL_11;
    }
    blend->privates[v6] = 0;
    blend->font_infos[v6] = 0;
    blend->bboxes[v6] = 0;
  }
LABEL_11:
  ft_mem_free(memory, blend->weight_vector);
  *(_OWORD *)&blend->weight_vector = 0;
  if ( (_DWORD)num_axis )
  {
    for ( i = 0; i != num_axis; ++i )
    {
      ft_mem_free(memory, blend->axis_names[i]);
      blend->axis_names[i] = 0;
    }
    v9 = 24 * num_axis;
    v10 = 0;
    do
    {
      ft_mem_free(memory, blend->design_map[v10 / 0x18].design_points);
      blend->design_map[v10 / 0x18].design_points = 0;
      blend->design_map[v10 / 0x18].num_points = 0;
      v10 += 24LL;
    }
    while ( v9 != v10 );
  }
  ft_mem_free(memory, face->blend);
  face->blend = 0;
}


// Address: 0x2834730 | Name: t1_parse_font_matrix
void __fastcall t1_parse_font_matrix(T1_Face face, T1_Loader loader)
{
  unsigned __int64 v2; // rcx
  FT_Long v3; // r15
  __int64 v4; // rax
  FT_Long a_; // [rsp+0h] [rbp-48h] BYREF
  FT_Long v6; // [rsp+8h] [rbp-40h]
  FT_Long v7; // [rsp+10h] [rbp-38h]
  FT_Long b_; // [rsp+18h] [rbp-30h]
  FT_Long v9; // [rsp+20h] [rbp-28h]
  FT_Long v10; // [rsp+28h] [rbp-20h]

  if ( loader->parser.root.funcs.to_fixed_array((PS_Parser)loader, 6, &a_, 3) <= 5 )
    goto LABEL_7;
  v2 = b_;
  v3 = -b_;
  if ( -b_ < 1 )
    v3 = b_;
  if ( (v3 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    if ( (v3 & 0x7FFFFFFFFFFFFFFFLL) == 0x10000 )
    {
      v4 = v10;
    }
    else
    {
      face->root.units_per_EM = FT_DivFix(1000, v3);
      a_ = FT_DivFix(a_, v3);
      v6 = FT_DivFix(v6, v3);
      v7 = FT_DivFix(v7, v3);
      v9 = FT_DivFix(v9, v3);
      v4 = FT_DivFix(v10, v3);
      v10 = v4;
      v2 = (((unsigned __int64)~b_ >> 46) & 0x20000) - 0x10000;
      b_ = v2;
    }
    face->type1.font_matrix.xx = a_;
    face->type1.font_matrix.yx = v6;
    face->type1.font_matrix.xy = v7;
    face->type1.font_matrix.yy = v2;
    face->type1.font_offset.x = v9 >> 16;
    face->type1.font_offset.y = v4 >> 16;
  }
  else
  {
LABEL_7:
    loader->parser.root.error = 3;
  }
}


// Address: 0x2834870 | Name: parse_encoding
void __fastcall parse_encoding(T1_Face face, T1_Loader loader)
{
  FT_Byte *limit; // r15
  __int64 (__fastcall ***psaux)(PS_TableRec *, __int64, FT_Memory); // r12
  FT_Byte *cursor; // r13
  int v7; // eax
  FT_MemoryRec_ *memory; // r14
  FT_Long v9; // rax
  FT_UShort *char_index; // rsi
  FT_Memory v11; // r14
  FT_MemoryRec_ *v12; // rdi
  PS_TableRec *v13; // r14
  void (*release)(PS_Table); // rax
  FT_Int v15; // eax
  FT_Long v16; // r14
  FT_Error v17; // eax
  int v18; // r14d
  PS_TableRec_ *v19; // r12
  FT_Int v20; // ebp
  FT_Byte *v21; // rbp
  T1_Face v22; // r14
  int v23; // eax
  FT_Int v24; // r13d
  int v25; // r12d
  FT_Error v26; // eax
  char v27; // [rsp+0h] [rbp-58h]
  FT_Error p_error; // [rsp+4h] [rbp-54h] BYREF
  FT_Memory v29; // [rsp+8h] [rbp-50h]
  __int64 v30; // [rsp+10h] [rbp-48h]
  PS_TableRec *p_encoding_table; // [rsp+18h] [rbp-40h]
  T1_Face v32; // [rsp+20h] [rbp-38h]

  limit = loader->parser.root.limit;
  psaux = (__int64 (__fastcall ***)(PS_TableRec *, __int64, FT_Memory))face->psaux;
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  cursor = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit )
    goto LABEL_14;
  v7 = *cursor;
  if ( v7 != 91 && (unsigned int)(v7 - 48) > 9 )
  {
    if ( cursor + 17 < limit && !strncmp((const char *)loader->parser.root.cursor, "StandardEncoding", 0x10u) )
    {
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_STANDARD;
    }
    else if ( cursor + 15 < limit && !strncmp((const char *)cursor, "ExpertEncoding", 0xEu) )
    {
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_EXPERT;
    }
    else if ( cursor + 18 < limit && !strncmp((const char *)cursor, "ISOLatin1Encoding", 0x11u) )
    {
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_ISOLATIN1;
    }
    else
    {
      loader->parser.root.error = 162;
    }
    return;
  }
  memory = loader->parser.root.memory;
  if ( (_BYTE)v7 == 91 )
  {
    loader->parser.root.cursor = cursor + 1;
    v30 = 256;
    v27 = 1;
    goto LABEL_17;
  }
  v9 = loader->parser.root.funcs.to_int((PS_Parser)loader);
  if ( (int)v9 >= 257 )
  {
LABEL_14:
    loader->parser.root.error = 3;
    return;
  }
  v30 = v9;
  v27 = 0;
LABEL_17:
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  if ( loader->parser.root.cursor < limit )
  {
    v29 = memory;
    char_index = face->type1.encoding.char_index;
    p_encoding_table = &loader->encoding_table;
    if ( char_index )
    {
      v11 = v29;
      ft_mem_free(v29, char_index);
      face->type1.encoding.char_index = 0;
      v12 = v11;
      v13 = p_encoding_table;
      ft_mem_free(v12, face->type1.encoding.char_name);
      face->type1.encoding.char_name = 0;
      release = loader->encoding_table.funcs.release;
      if ( release )
        release(v13);
    }
    v15 = v30;
    face->type1.encoding.num_chars = v30;
    loader->num_chars = v15;
    v16 = v15;
    face->type1.encoding.char_index = (FT_UShort *)ft_mem_realloc(v29, 2, 0, v15, 0, &p_error);
    v17 = p_error;
    if ( p_error
      || (face->type1.encoding.char_name = (FT_String **)ft_mem_realloc(v29, 8, 0, v16, 0, &p_error),
          (v17 = p_error) != 0)
      || (v17 = (**psaux)(p_encoding_table, v30, v29), (p_error = v17) != 0) )
    {
      loader->parser.root.error = v17;
      return;
    }
    v32 = face;
    v18 = v30;
    v19 = p_encoding_table;
    if ( (int)v30 > 0 )
    {
      v20 = 0;
      do
        loader->encoding_table.funcs.add(v19, v20++, (void *)".notdef", 8);
      while ( v18 != v20 );
    }
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    v21 = loader->parser.root.cursor;
    v22 = v32;
    if ( loader->parser.root.cursor >= limit )
    {
LABEL_57:
      v22->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_ARRAY;
      loader->parser.root.cursor = cursor;
      return;
    }
    LODWORD(v29) = 0;
    while ( 1 )
    {
      v23 = *v21;
      if ( v23 == 100 )
      {
        cursor = v21 + 3;
        if ( v21 + 3 < limit && v21[1] == 101 && v21[2] == 102 )
        {
          switch ( *cursor )
          {
            case 0u:
            case 9u:
            case 0xAu:
            case 0xCu:
            case 0xDu:
            case 0x20u:
            case 0x25u:
            case 0x28u:
            case 0x29u:
            case 0x2Fu:
            case 0x3Cu:
            case 0x3Eu:
            case 0x5Bu:
            case 0x5Du:
            case 0x7Bu:
            case 0x7Du:
              goto LABEL_57;
            default:
              break;
          }
        }
      }
      else if ( (_BYTE)v23 == 93 )
      {
        cursor = v21 + 1;
        goto LABEL_57;
      }
      if ( v27 || (unsigned int)(v23 - 48) <= 9 )
      {
        if ( v27 )
        {
          v24 = (int)v29;
        }
        else
        {
          v24 = loader->parser.root.funcs.to_int((PS_Parser)loader);
          loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
          if ( v21 == loader->parser.root.cursor )
            goto LABEL_58;
          v21 = loader->parser.root.cursor;
        }
        if ( v21 + 2 < limit && (int)v29 < (int)v30 && *v21 == 47 )
        {
          loader->parser.root.cursor = ++v21;
          loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
          if ( loader->parser.root.cursor >= limit )
            return;
          if ( loader->parser.root.error )
            return;
          v25 = (int)&loader->parser.root.cursor[-(_DWORD)v21];
          v26 = loader->encoding_table.funcs.add(p_encoding_table, v24, v21, v25 + 1);
          loader->parser.root.error = v26;
          if ( v26 )
            return;
          loader->encoding_table.elements[v24][v25] = 0;
          LODWORD(v29) = (_DWORD)v29 + 1;
        }
        else if ( v27 )
        {
LABEL_58:
          loader->parser.root.error = 2;
          return;
        }
      }
      else
      {
        loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
        if ( loader->parser.root.error )
          return;
      }
      cursor = v21;
      loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
      v21 = loader->parser.root.cursor;
      if ( loader->parser.root.cursor >= limit )
        goto LABEL_57;
    }
  }
}


// Address: 0x2834c50 | Name: parse_subrs
void __fastcall parse_subrs(T1_Face face, T1_Loader loader)
{
  T1_Face v3; // r14
  FT_MemoryRec_ *memory; // rbp
  __int64 (__fastcall ***psaux)(PS_TableRec *, _QWORD, FT_MemoryRec_ *); // r13
  int v6; // eax
  unsigned int v7; // r12d
  FT_Byte *cursor; // rdi
  FT_MemoryRec_ *v9; // r13
  T1_FaceRec_ *v10; // rbp
  FT_Byte *limit; // r14
  FT_Long v12; // r15
  FT_Byte *v13; // rax
  __int64 (__fastcall ***v14)(PS_TableRec *, _QWORD, FT_MemoryRec_ *); // r13
  __int64 lenIV; // rax
  FT_Long v16; // r15
  FT_Pointer v17; // rcx
  FT_Error v18; // eax
  void *v19; // rsi
  FT_Error p_error; // [rsp+Ch] [rbp-5Ch] BYREF
  void *src; // [rsp+10h] [rbp-58h]
  FT_Long incremental_interface; // [rsp+18h] [rbp-50h]
  PS_TableRec *p_subrs; // [rsp+20h] [rbp-48h]
  FT_Long v24; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall ***v25)(PS_TableRec *, _QWORD, FT_MemoryRec_ *); // [rsp+30h] [rbp-38h]

  v3 = face;
  memory = loader->parser.root.memory;
  psaux = (__int64 (__fastcall ***)(PS_TableRec *, _QWORD, FT_MemoryRec_ *))face->psaux;
  loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
  if ( loader->parser.root.cursor < loader->parser.root.limit && *loader->parser.root.cursor == 91 )
  {
    loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    if ( loader->parser.root.cursor >= loader->parser.root.limit || *loader->parser.root.cursor != 93 )
      goto LABEL_36;
  }
  else
  {
    v6 = loader->parser.root.funcs.to_int((PS_Parser)loader);
    if ( v6 < 0 )
    {
LABEL_36:
      loader->parser.root.error = 3;
      return;
    }
    v7 = (LODWORD(loader->parser.root.limit) - LODWORD(loader->parser.root.cursor)) >> 3;
    if ( v6 <= (loader->parser.root.limit - loader->parser.root.cursor) >> 3 )
      v7 = v6;
    loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
    if ( !loader->parser.root.error )
    {
      p_subrs = &loader->subrs;
      loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
      if ( loader->num_subrs || (v18 = (**psaux)(p_subrs, v7, memory), (p_error = v18) == 0) )
      {
        cursor = loader->parser.root.cursor;
        if ( loader->parser.root.cursor + 4 < loader->parser.root.limit )
        {
          v25 = psaux;
          while ( !strncmp((const char *)cursor, "dup", 3u) )
          {
            v9 = memory;
            loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
            v24 = loader->parser.root.funcs.to_int((PS_Parser)loader);
            v10 = v3;
            incremental_interface = (FT_Long)v3->root.internal->incremental_interface;
            limit = loader->parser.root.limit;
            loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
            if ( loader->parser.root.cursor >= limit
              || (unsigned int)*loader->parser.root.cursor - 48 > 9
              || (v12 = loader->parser.root.funcs.to_int((PS_Parser)loader),
                  loader->parser.root.funcs.skip_PS_token((PS_Parser)loader),
                  v12 < 0)
              || (v13 = loader->parser.root.cursor, v12 >= limit - (loader->parser.root.cursor + 1)) )
            {
              if ( incremental_interface )
                return;
              goto LABEL_36;
            }
            src = loader->parser.root.cursor + 1;
            incremental_interface = v12;
            loader->parser.root.cursor = &v13[v12 + 1];
            v3 = v10;
            memory = v9;
            v14 = v25;
            if ( loader->parser.root.error )
              return;
            loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
            if ( loader->parser.root.error )
              return;
            loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
            if ( loader->parser.root.cursor + 4 < loader->parser.root.limit
              && !strncmp((const char *)loader->parser.root.cursor, "put", 3u) )
            {
              loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
              loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
            }
            if ( !loader->num_subrs )
            {
              lenIV = v3->type1.private_dict.lenIV;
              if ( lenIV < 0 )
              {
                p_error = loader->subrs.funcs.add(p_subrs, v24, src, incremental_interface);
                if ( p_error )
                  goto LABEL_38;
              }
              else
              {
                v16 = incremental_interface;
                if ( incremental_interface < (unsigned __int64)lenIV )
                {
                  loader->parser.root.error = 3;
                  return;
                }
                v17 = ft_mem_alloc(memory, incremental_interface, &p_error);
                v18 = p_error;
                if ( p_error )
                  goto LABEL_34;
                v19 = src;
                src = v17;
                memcpy(v17, v19, v16);
                ((void (__fastcall *)(void *, FT_Long, __int64))v14[4])(src, v16, 4330);
                p_error = loader->subrs.funcs.add(
                            p_subrs,
                            v24,
                            (char *)src + v3->type1.private_dict.lenIV,
                            v16 - v3->type1.private_dict.lenIV);
                ft_mem_free(memory, src);
                if ( p_error )
                {
LABEL_38:
                  v18 = p_error;
                  goto LABEL_34;
                }
              }
            }
            cursor = loader->parser.root.cursor;
            if ( loader->parser.root.cursor + 4 >= loader->parser.root.limit )
              break;
          }
        }
        if ( !loader->num_subrs )
          loader->num_subrs = v7;
      }
      else
      {
LABEL_34:
        loader->parser.root.error = v18;
      }
    }
  }
}


// Address: 0x2834f80 | Name: parse_charstrings
void __fastcall parse_charstrings(T1_Face face, T1_Loader loader)
{
  FT_MemoryRec_ *memory; // r15
  void (__fastcall **psaux)(char *, unsigned __int64, __int64); // rbp
  FT_Byte *cursor; // r14
  FT_Byte *limit; // r13
  int v6; // eax
  int v7; // r15d
  PS_TableRec *p_charstrings; // rbx
  PS_TableRec *p_glyph_names; // rbp
  FT_Byte *v10; // r14
  FT_Int v11; // r15d
  FT_Byte *v12; // rbx
  FT_Byte *v13; // r13
  FT_Long v14; // rbp
  FT_Byte *v15; // rax
  FT_Byte *v16; // rcx
  _BYTE *v17; // r14
  int v18; // ebx
  FT_Int v19; // r13d
  unsigned __int64 v20; // rbp
  int v21; // eax
  int v22; // ecx
  bool v23; // zf
  FT_Int v24; // eax
  int lenIV; // eax
  char *v26; // rax
  char *v27; // r14
  FT_Error v28; // eax
  FT_Int v29; // r15d
  PS_TableRec_ *v30; // rbx
  FT_Byte *v31; // r14
  PS_TableRec_ *v32; // r15
  FT_Error v33; // eax
  __int64 v34; // r14
  FT_Error *v35; // rbp
  FT_Error *v36; // r12
  PS_TableRec_ *v37; // r14
  FT_Error p_error; // [rsp+Ch] [rbp-9Ch] BYREF
  FT_Error *v39; // [rsp+10h] [rbp-98h]
  FT_Int v40; // [rsp+18h] [rbp-90h]
  FT_Int v41; // [rsp+1Ch] [rbp-8Ch]
  PS_TableRec *v42; // [rsp+20h] [rbp-88h]
  int v43; // [rsp+2Ch] [rbp-7Ch]
  PS_TableRec *v44; // [rsp+30h] [rbp-78h]
  int v45; // [rsp+38h] [rbp-70h] BYREF
  char v46; // [rsp+3Ch] [rbp-6Ch]
  FT_Long incremental_interface; // [rsp+40h] [rbp-68h]
  PS_TableRec *p_swap_table; // [rsp+48h] [rbp-60h]
  FT_Byte *v49; // [rsp+50h] [rbp-58h]
  FT_Memory v50; // [rsp+58h] [rbp-50h]
  T1_Face v51; // [rsp+60h] [rbp-48h]
  void *src; // [rsp+68h] [rbp-40h]
  void (__fastcall **v53)(char *, unsigned __int64, __int64); // [rsp+70h] [rbp-38h]

  memory = loader->parser.root.memory;
  psaux = (void (__fastcall **)(char *, unsigned __int64, __int64))face->psaux;
  cursor = loader->parser.root.cursor;
  limit = loader->parser.root.limit;
  v6 = loader->parser.root.funcs.to_int((PS_Parser)loader);
  if ( v6 < 0 )
  {
    p_error = 3;
    v36 = &loader->parser.root.error;
    v33 = 3;
    goto LABEL_74;
  }
  v53 = psaux;
  v50 = memory;
  v51 = face;
  v7 = ((int)limit - (int)cursor) >> 3;
  if ( v6 <= (limit - cursor) >> 3 )
    v7 = v6;
  if ( v7 && !loader->parser.root.error )
  {
    p_charstrings = &loader->charstrings;
    p_glyph_names = &loader->glyph_names;
    p_swap_table = &loader->swap_table;
    v39 = &loader->parser.root.error;
    v23 = loader->num_glyphs == 0;
    v49 = limit;
    if ( v23 )
    {
      v44 = &loader->glyph_names;
      v33 = (*(__int64 (__fastcall **)(PS_TableRec *, _QWORD, FT_Memory))*v53)(
              &loader->charstrings,
              (unsigned int)(v7 + 6),
              v50);
      p_error = v33;
      if ( v33 )
        goto LABEL_73;
      v42 = &loader->charstrings;
      v33 = (*(__int64 (__fastcall **)(PS_TableRec *, _QWORD, FT_Memory))*v53)(v44, (unsigned int)(v7 + 6), v50);
      p_error = v33;
      if ( v33 )
        goto LABEL_73;
      v33 = (*(__int64 (__fastcall **)(PS_TableRec *, __int64, FT_Memory))*v53)(p_swap_table, 4, v50);
      p_error = v33;
      limit = v49;
      p_glyph_names = v44;
      p_charstrings = v42;
      if ( v33 )
        goto LABEL_73;
    }
    loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
    v10 = loader->parser.root.cursor;
    if ( loader->parser.root.cursor < limit )
    {
      v42 = p_charstrings;
      v11 = v7 + 5;
      v41 = 0;
      v43 = 0;
      v40 = 0;
      v44 = p_glyph_names;
      while ( 1 )
      {
        if ( v10 + 3 < limit )
        {
          switch ( v10[3] )
          {
            case 0u:
            case 9u:
            case 0xAu:
            case 0xCu:
            case 0xDu:
            case 0x20u:
            case 0x25u:
            case 0x28u:
            case 0x29u:
            case 0x2Fu:
            case 0x3Cu:
            case 0x3Eu:
            case 0x5Bu:
            case 0x5Du:
            case 0x7Bu:
            case 0x7Du:
              if ( *v10 == 101 )
              {
                if ( v10[1] == 110 && v10[2] == 100 )
                {
LABEL_45:
                  v29 = v41;
                  loader->num_glyphs = v41;
                  p_charstrings = v42;
                  if ( (_BYTE)v43 )
                  {
                    v30 = p_glyph_names;
                    v31 = *loader->glyph_names.elements;
                    if ( !strcmp(".notdef", (const char *)v31) )
                      return;
                    v32 = p_swap_table;
                    v33 = loader->swap_table.funcs.add(p_swap_table, 0, v31, *loader->glyph_names.lengths);
                    p_error = v33;
                    if ( !v33 )
                    {
                      v33 = loader->swap_table.funcs.add(
                              v32,
                              1,
                              *loader->charstrings.elements,
                              *loader->charstrings.lengths);
                      p_error = v33;
                      if ( !v33 )
                      {
                        v34 = v40;
                        v33 = loader->swap_table.funcs.add(
                                v32,
                                2,
                                loader->glyph_names.elements[v40],
                                loader->glyph_names.lengths[v40]);
                        p_error = v33;
                        if ( !v33 )
                        {
                          v33 = loader->swap_table.funcs.add(
                                  v32,
                                  3,
                                  loader->charstrings.elements[v34],
                                  loader->charstrings.lengths[v34]);
                          p_error = v33;
                          if ( !v33 )
                          {
                            v35 = v39;
                            v33 = loader->glyph_names.funcs.add(
                                    v30,
                                    v40,
                                    *loader->swap_table.elements,
                                    *loader->swap_table.lengths);
                            p_error = v33;
                            if ( v33
                              || (v33 = loader->charstrings.funcs.add(
                                          v42,
                                          v40,
                                          (void *)*((_QWORD *)loader->swap_table.elements + 1),
                                          loader->swap_table.lengths[1]),
                                  (p_error = v33) != 0)
                              || (v33 = loader->glyph_names.funcs.add(
                                          v44,
                                          0,
                                          (void *)*((_QWORD *)loader->swap_table.elements + 2),
                                          loader->swap_table.lengths[2]),
                                  (p_error = v33) != 0) )
                            {
                              v36 = v35;
                            }
                            else
                            {
                              v33 = loader->charstrings.funcs.add(
                                      v42,
                                      0,
                                      (void *)*((_QWORD *)loader->swap_table.elements + 3),
                                      loader->swap_table.lengths[3]);
                              p_error = v33;
                              v36 = v35;
                              if ( !v33 )
                                return;
                            }
                            goto LABEL_74;
                          }
                        }
                      }
                    }
LABEL_73:
                    v36 = v39;
LABEL_74:
                    *v36 = v33;
                    return;
                  }
LABEL_61:
                  v46 = 14;
                  v45 = 232912779;
                  v37 = p_swap_table;
                  v33 = loader->swap_table.funcs.add(
                          p_swap_table,
                          0,
                          *loader->glyph_names.elements,
                          *loader->glyph_names.lengths);
                  p_error = v33;
                  if ( !v33 )
                  {
                    v33 = loader->swap_table.funcs.add(
                            v37,
                            1,
                            *loader->charstrings.elements,
                            *loader->charstrings.lengths);
                    p_error = v33;
                    if ( !v33 )
                    {
                      v33 = loader->glyph_names.funcs.add(p_glyph_names, 0, (void *)".notdef", 8);
                      p_error = v33;
                      if ( !v33 )
                      {
                        v33 = loader->charstrings.funcs.add(p_charstrings, 0, &v45, 5);
                        p_error = v33;
                        if ( !v33 )
                        {
                          v33 = loader->glyph_names.funcs.add(
                                  p_glyph_names,
                                  v29,
                                  *loader->swap_table.elements,
                                  *loader->swap_table.lengths);
                          p_error = v33;
                          if ( !v33 )
                          {
                            v33 = loader->charstrings.funcs.add(
                                    p_charstrings,
                                    v29,
                                    (void *)*((_QWORD *)loader->swap_table.elements + 1),
                                    loader->swap_table.lengths[1]);
                            p_error = v33;
                            if ( !v33 )
                            {
                              ++loader->num_glyphs;
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_73;
                }
              }
              else if ( *v10 == 100 && v10[1] == 101 && v41 && v10[2] == 102 )
              {
                goto LABEL_45;
              }
              break;
            default:
              break;
          }
        }
        loader->parser.root.funcs.skip_PS_token((PS_Parser)loader);
        v12 = loader->parser.root.cursor;
        if ( loader->parser.root.cursor >= limit )
        {
          p_error = 3;
          v33 = 3;
          goto LABEL_73;
        }
        if ( *v39 )
          return;
        if ( *v10 == 47 )
        {
          if ( v10 + 2 >= limit )
            goto LABEL_71;
          incremental_interface = (FT_Long)v51->root.internal->incremental_interface;
          v13 = loader->parser.root.limit;
          loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
          if ( loader->parser.root.cursor >= v13
            || (unsigned int)*loader->parser.root.cursor - 48 > 9
            || (v14 = loader->parser.root.funcs.to_int((PS_Parser)loader),
                loader->parser.root.funcs.skip_PS_token((PS_Parser)loader),
                v14 < 0)
            || (v15 = loader->parser.root.cursor, v16 = loader->parser.root.cursor + 1, v14 >= v13 - v16) )
          {
            if ( !incremental_interface )
              *v39 = 3;
            return;
          }
          incremental_interface = v14;
          loader->parser.root.cursor = &v15[v14 + 1];
          p_glyph_names = v44;
          limit = v49;
          if ( loader->parser.root.error )
            return;
          if ( !loader->num_glyphs )
          {
            src = v16;
            v17 = v10 + 1;
            v18 = (_DWORD)v12 - (_DWORD)v17;
            v19 = v41;
            p_error = loader->glyph_names.funcs.add(v44, v41, v17, v18 + 1);
            v20 = incremental_interface;
            if ( p_error )
              goto LABEL_72;
            loader->glyph_names.elements[v19][v18] = 0;
            if ( *v17 == 46 )
            {
              v21 = strcmp(".notdef", (const char *)loader->glyph_names.elements[v19]);
              LOBYTE(v22) = 1;
              v23 = v21 == 0;
              v24 = v40;
              if ( v23 )
                v24 = v19;
              v40 = v24;
              if ( !v23 )
                v22 = v43;
              v43 = v22;
            }
            if ( v19 >= v11 || (lenIV = v51->type1.private_dict.lenIV, lenIV < 0) )
            {
              v28 = loader->charstrings.funcs.add(v42, v19, src, v20);
              p_error = v28;
            }
            else
            {
              if ( v20 <= lenIV )
              {
LABEL_71:
                p_error = 3;
LABEL_72:
                v33 = p_error;
                goto LABEL_73;
              }
              v26 = (char *)ft_mem_alloc(v50, v20, &p_error);
              if ( p_error )
                goto LABEL_72;
              v27 = v26;
              memcpy(v26, src, v20);
              v53[4](v27, v20, 4330);
              p_error = loader->charstrings.funcs.add(
                          v42,
                          v19,
                          &v27[v51->type1.private_dict.lenIV],
                          v20 - v51->type1.private_dict.lenIV);
              ft_mem_free(v50, v27);
              v28 = p_error;
            }
            if ( v28 )
              goto LABEL_72;
            ++v41;
            p_glyph_names = v44;
            limit = v49;
          }
        }
        loader->parser.root.funcs.skip_spaces((PS_Parser)loader);
        v10 = loader->parser.root.cursor;
        if ( loader->parser.root.cursor >= limit )
          goto LABEL_45;
      }
    }
    loader->num_glyphs = 0;
    v29 = 0;
    goto LABEL_61;
  }
}


// Address: 0x2835720 | Name: parse_private
void __fastcall parse_private(T1_Face face, T1_Loader loader)
{
  LOBYTE(loader->keywords_encountered) |= 1u;
}


// Address: 0x2835730 | Name: parse_blend_design_positions
void __fastcall parse_blend_design_positions(T1_Face face, T1_Loader loader)
{
  FT_Error v2; // eax
  PS_Blend blend; // r15
  __int64 v4; // r14
  FT_UInt v5; // r13d
  T1_Face v6; // rbx
  FT_Byte **v7; // rbp
  __int64 v8; // rbx
  FT_UInt v9; // [rsp+Ch] [rbp-23Ch] BYREF
  FT_UInt v10; // [rsp+10h] [rbp-238h] BYREF
  int v11; // [rsp+14h] [rbp-234h]
  T1_Face v12; // [rsp+18h] [rbp-230h]
  FT_Byte *limit; // [rsp+20h] [rbp-228h]
  FT_Byte *cursor; // [rsp+28h] [rbp-220h]
  _BYTE v15[8]; // [rsp+30h] [rbp-218h] BYREF
  char v16; // [rsp+38h] [rbp-210h] BYREF
  _QWORD v17[55]; // [rsp+90h] [rbp-1B8h] BYREF

  loader->parser.root.funcs.to_token_array((PS_Parser)loader, (T1_Token)v17, 16, (FT_Int *)&v10);
  if ( (v10 & 0x80000000) != 0 )
  {
    v2 = 162;
  }
  else
  {
    v2 = 3;
    if ( v10 && (int)v10 <= 16 )
    {
      v12 = face;
      cursor = loader->parser.root.cursor;
      limit = loader->parser.root.limit;
      blend = v12->blend;
      v4 = 0;
      v11 = 0;
      while ( 1 )
      {
        loader->parser.root.cursor = (FT_Byte *)v17[3 * v4];
        loader->parser.root.limit = (FT_Byte *)v17[3 * v4 + 1];
        loader->parser.root.funcs.to_token_array((PS_Parser)loader, (T1_Token)v15, 4, (FT_Int *)&v9);
        v5 = v9;
        if ( v4 )
        {
          if ( v9 != v11 )
            goto LABEL_19;
          if ( v11 > 0 )
            goto LABEL_13;
        }
        else
        {
          if ( v9 - 1 > 3 )
          {
LABEL_19:
            v2 = 3;
            break;
          }
          v6 = v12;
          v2 = t1_allocate_blend(v12, v10, v9);
          if ( v2 )
            break;
          blend = v6->blend;
          v11 = v5;
          if ( (int)v9 > 0 )
          {
LABEL_13:
            v7 = (FT_Byte **)&v16;
            v8 = 0;
            do
            {
              loader->parser.root.cursor = *(v7 - 1);
              loader->parser.root.limit = *v7;
              blend->design_pos[v4][v8++] = loader->parser.root.funcs.to_fixed((PS_Parser)loader, 0);
              v7 += 3;
            }
            while ( v8 < (int)v9 );
          }
        }
        if ( ++v4 >= (int)v10 )
        {
          loader->parser.root.cursor = cursor;
          loader->parser.root.limit = limit;
          v2 = 0;
          break;
        }
      }
    }
  }
  loader->parser.root.error = v2;
}


// Address: 0x2835900 | Name: parse_blend_design_map
void __fastcall parse_blend_design_map(T1_Face face, T1_Loader loader)
{
  FT_MemoryRec_ *memory; // r14
  FT_Byte *cursor; // r12
  FT_Byte *limit; // r13
  FT_Error v5; // ebp
  FT_Error blend; // eax
  PS_Blend v7; // rbp
  __int64 v8; // r13
  FT_Long **p_design_points; // r15
  FT_Long *v10; // rcx
  __int64 v11; // rax
  FT_Fixed **p_blend_points; // r12
  char *v13; // rbp
  __int64 v14; // r14
  FT_Error p_error; // [rsp+4h] [rbp-2A4h] BYREF
  int v16; // [rsp+8h] [rbp-2A0h] BYREF
  FT_UInt v17; // [rsp+Ch] [rbp-29Ch] BYREF
  PS_BlendRec_ *v18; // [rsp+10h] [rbp-298h]
  FT_Byte *v19; // [rsp+18h] [rbp-290h]
  FT_Byte *v20; // [rsp+20h] [rbp-288h]
  FT_MemoryRec_ *v21; // [rsp+28h] [rbp-280h]
  _QWORD v22[12]; // [rsp+30h] [rbp-278h] BYREF
  char v23[8]; // [rsp+90h] [rbp-218h] BYREF
  char v24; // [rsp+98h] [rbp-210h] BYREF

  p_error = 0;
  memory = face->root.memory;
  loader->parser.root.funcs.to_token_array((PS_Parser)loader, (T1_Token)v22, 4, (FT_Int *)&v17);
  if ( (v17 & 0x80000000) != 0 )
  {
    p_error = 162;
    blend = 162;
  }
  else
  {
    if ( !v17 || (int)v17 >= 5 )
    {
LABEL_17:
      p_error = 3;
      blend = 3;
      goto LABEL_18;
    }
    cursor = loader->parser.root.cursor;
    limit = loader->parser.root.limit;
    v5 = 0;
    blend = t1_allocate_blend(face, 0, v17);
    p_error = blend;
    if ( !blend )
    {
      if ( (int)v17 > 0 )
      {
        v19 = limit;
        v20 = cursor;
        v7 = face->blend;
        v8 = 0;
        v21 = memory;
        v18 = v7;
        while ( 1 )
        {
          loader->parser.root.cursor = (FT_Byte *)v22[3 * v8];
          loader->parser.root.limit = (FT_Byte *)v22[3 * v8 + 1];
          loader->parser.root.funcs.to_token_array((PS_Parser)loader, (T1_Token)v23, 20, &v16);
          if ( (unsigned int)(v16 - 1) >= 0x14 || v7->design_map[v8].design_points )
            goto LABEL_17;
          p_design_points = &v7->design_map[v8].design_points;
          v10 = (FT_Long *)ft_mem_realloc(memory, 8, 0, 2LL * v16, 0, &p_error);
          *p_design_points = v10;
          blend = p_error;
          if ( p_error )
            goto LABEL_18;
          v11 = v16;
          v7->design_map[v8].blend_points = &v10[v16];
          v7->design_map[v8].num_points = v11;
          if ( v11 > 0 )
          {
            p_blend_points = &v18->design_map[v8].blend_points;
            v13 = &v24;
            v14 = 0;
            do
            {
              loader->parser.root.cursor = (FT_Byte *)(*((_QWORD *)v13 - 1) + 1LL);
              loader->parser.root.limit = (FT_Byte *)(*(_QWORD *)v13 - 1LL);
              (*p_design_points)[v14] = loader->parser.root.funcs.to_int((PS_Parser)loader);
              (*p_blend_points)[v14++] = loader->parser.root.funcs.to_fixed((PS_Parser)loader, 0);
              v13 += 24;
            }
            while ( v14 < v16 );
          }
          ++v8;
          memory = v21;
          v7 = v18;
          if ( v8 >= (int)v17 )
          {
            v5 = p_error;
            cursor = v20;
            limit = v19;
            break;
          }
        }
      }
      loader->parser.root.cursor = cursor;
      loader->parser.root.limit = limit;
      blend = v5;
    }
  }
LABEL_18:
  loader->parser.root.error = blend;
}


// Address: 0x2835b20 | Name: parse_blend_axis_types
void __fastcall parse_blend_axis_types(T1_Face face, T1_Loader loader)
{
  _BYTE *v3; // r13
  FT_Error blend; // eax
  FT_MemoryRec_ *memory; // rbx
  __int64 v6; // r15
  _BYTE *v7; // rax
  __int64 v8; // rbp
  FT_String *v9; // rsi
  FT_MemoryRec_ *v10; // r12
  FT_String *v11; // rbx
  FT_Error v12; // [rsp+0h] [rbp-A8h] BYREF
  FT_UInt v13; // [rsp+4h] [rbp-A4h] BYREF
  PS_Blend v14; // [rsp+8h] [rbp-A0h]
  _BYTE v15[152]; // [rsp+10h] [rbp-98h] BYREF

  v12 = 0;
  v3 = v15;
  loader->parser.root.funcs.to_token_array((PS_Parser)loader, (T1_Token)v15, 4, (FT_Int *)&v13);
  if ( (v13 & 0x80000000) != 0 )
  {
    v12 = 162;
    blend = 162;
  }
  else
  {
    if ( !v13 || (int)v13 >= 5 )
    {
LABEL_16:
      v12 = 3;
      blend = 3;
      goto LABEL_17;
    }
    blend = t1_allocate_blend(face, 0, v13);
    v12 = blend;
    if ( !blend )
    {
      blend = 0;
      if ( (int)v13 > 0 )
      {
        v14 = face->blend;
        memory = face->root.memory;
        v6 = 0;
        while ( 1 )
        {
          v7 = *(_BYTE **)v3;
          if ( **(_BYTE **)v3 == 47 )
            *(_QWORD *)v3 = ++v7;
          v8 = *((_QWORD *)v3 + 1) - (_QWORD)v7;
          if ( *((_DWORD *)v3 + 2) == (_DWORD)v7 )
            goto LABEL_16;
          v9 = v14->axis_names[v6];
          if ( v9 )
            ft_mem_free(memory, v9);
          v10 = memory;
          v11 = (FT_String *)ft_mem_alloc(memory, (unsigned int)(v8 + 1), &v12);
          v14->axis_names[v6] = v11;
          blend = v12;
          if ( v12 )
            break;
          memcpy(v11, *(const void **)v3, (unsigned int)v8);
          v11[(unsigned int)v8] = 0;
          ++v6;
          v3 += 24;
          memory = v10;
          if ( v6 >= (int)v13 )
          {
            blend = v12;
            break;
          }
        }
      }
    }
  }
LABEL_17:
  loader->parser.root.error = blend;
}


// Address: 0x2835c70 | Name: parse_weight_vector
void __fastcall parse_weight_vector(T1_Face face, T1_Loader loader)
{
  PS_Blend blend; // r15
  signed int v4; // esi
  FT_Error v5; // eax
  FT_Byte *cursor; // r14
  FT_Byte *limit; // r12
  FT_Byte **v8; // rbx
  __int64 v9; // rbp
  FT_Fixed v10; // rax
  FT_UInt v11; // [rsp+Ch] [rbp-1BCh] BYREF
  _BYTE v12[8]; // [rsp+10h] [rbp-1B8h] BYREF
  char v13; // [rsp+18h] [rbp-1B0h] BYREF

  blend = face->blend;
  loader->parser.root.funcs.to_token_array((PS_Parser)loader, (T1_Token)v12, 16, (FT_Int *)&v11);
  v4 = v11;
  if ( (v11 & 0x80000000) != 0 )
  {
    v5 = 162;
  }
  else
  {
    v5 = 3;
    if ( v11 && (int)v11 <= 16 )
    {
      if ( blend && blend->num_designs )
      {
        if ( blend->num_designs != v11 )
          goto LABEL_15;
      }
      else
      {
        v5 = t1_allocate_blend(face, v11, 0);
        if ( v5 )
          goto LABEL_15;
        blend = face->blend;
        v4 = v11;
      }
      cursor = loader->parser.root.cursor;
      limit = loader->parser.root.limit;
      if ( v4 > 0 )
      {
        v8 = (FT_Byte **)&v13;
        v9 = 0;
        do
        {
          loader->parser.root.cursor = *(v8 - 1);
          loader->parser.root.limit = *v8;
          v10 = loader->parser.root.funcs.to_fixed((PS_Parser)loader, 0);
          blend->weight_vector[v9] = v10;
          blend->default_weight_vector[v9++] = v10;
          v8 += 3;
        }
        while ( v9 < (int)v11 );
      }
      loader->parser.root.cursor = cursor;
      loader->parser.root.limit = limit;
      v5 = 0;
    }
  }
LABEL_15:
  loader->parser.root.error = v5;
}


// Address: 0x2835d70 | Name: parse_buildchar
void __fastcall parse_buildchar(T1_Face face, T1_Loader loader)
{
  face->len_buildchar = loader->parser.root.funcs.to_fixed_array((PS_Parser)loader, 0, 0, 0);
}


// Address: 0x2835d90 | Name: t1_allocate_blend
FT_Error __fastcall t1_allocate_blend(T1_Face face, FT_UInt num_designs, FT_UInt num_axis)
{
  __int64 v3; // rax
  FT_MemoryRec_ *memory; // r15
  PS_Blend blend; // r13
  PS_BlendRec_ *v8; // rax
  FT_UInt v9; // eax
  FT_Fixed *v10; // rax
  __int64 v11; // rax
  FT_UInt i; // ecx
  __int64 v13; // rsi
  __int64 v14; // r12
  FT_Fixed *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  FT_UInt v19; // edx
  FT_UInt v20; // eax
  FT_UInt v21; // edi
  FT_UInt v22; // ebp
  __int64 v23; // r12
  __int64 v24; // rcx
  FT_UInt v25; // esi
  FT_Fixed **v26; // rax
  int v27; // ecx
  __int64 v28; // rdx
  FT_Error p_error[13]; // [rsp+0h] [rbp-34h] BYREF

  p_error[0] = HIDWORD(v3);
  memory = face->root.memory;
  p_error[0] = 0;
  blend = face->blend;
  if ( blend )
  {
    if ( !num_designs )
      goto LABEL_8;
  }
  else
  {
    v8 = (PS_BlendRec_ *)ft_mem_alloc(memory, 768, p_error);
    if ( p_error[0] )
      return p_error[0];
    blend = v8;
    v8->num_default_design_vector = 0;
    face->blend = v8;
    if ( !num_designs )
      goto LABEL_8;
  }
  if ( blend->num_designs )
  {
    if ( blend->num_designs != num_designs )
    {
LABEL_11:
      p_error[0] = 3;
      return p_error[0];
    }
  }
  else
  {
    blend->font_infos[1] = (PS_FontInfo)ft_mem_realloc(memory, 56, 0, num_designs, 0, p_error);
    if ( p_error[0] )
      return p_error[0];
    blend->privates[1] = (PS_Private)ft_mem_realloc(memory, 224, 0, num_designs, 0, p_error);
    if ( p_error[0] )
      return p_error[0];
    blend->bboxes[1] = (FT_BBox *)ft_mem_realloc(memory, 32, 0, num_designs, 0, p_error);
    if ( p_error[0] )
      return p_error[0];
    v10 = (FT_Fixed *)ft_mem_realloc(memory, 8, 0, 2 * num_designs, 0, p_error);
    blend->weight_vector = v10;
    if ( p_error[0] )
      return p_error[0];
    blend->default_weight_vector = &v10[num_designs];
    blend->font_infos[0] = &face->type1.font_info;
    blend->privates[0] = &face->type1.private_dict;
    blend->bboxes[0] = &face->type1.font_bbox;
    if ( num_designs >= 2 )
    {
      v11 = (__int64)&blend->font_infos[1][1];
      for ( i = 2; i <= num_designs; ++i )
      {
        v13 = i - 1;
        blend->font_infos[i] = (PS_FontInfo)v11;
        blend->privates[i] = blend->privates[v13] + 1;
        blend->bboxes[i] = blend->bboxes[v13] + 1;
        v11 += 56;
      }
    }
    blend->num_designs = num_designs;
  }
LABEL_8:
  v9 = blend->num_axis;
  if ( num_axis )
  {
    if ( v9 && v9 != num_axis )
      goto LABEL_11;
    blend->num_axis = num_axis;
  }
  else
  {
    num_axis = blend->num_axis;
  }
  v14 = blend->num_designs;
  if ( blend->num_designs )
  {
    if ( num_axis )
    {
      if ( !blend->design_pos[0] )
      {
        v16 = (FT_Fixed *)ft_mem_realloc(memory, 8, 0, (unsigned int)v14 * num_axis, 0, p_error);
        blend->design_pos[0] = v16;
        if ( !p_error[0] && (unsigned int)v14 >= 2 )
        {
          blend->design_pos[1] = &v16[num_axis];
          if ( (_DWORD)v14 != 2 )
          {
            v17 = ((_BYTE)v14 + 2) & 3;
            if ( (unsigned __int64)(v14 - 3) < 3 )
            {
              v18 = 2;
              if ( (((_BYTE)v14 + 2) & 3) == 0 )
                return p_error[0];
              goto LABEL_35;
            }
            v19 = 3 * num_axis;
            v20 = 4 * num_axis;
            v21 = 5 * num_axis;
            v22 = 2 * num_axis;
            v23 = v14 - 2 - v17;
            v24 = 0;
            v25 = 4 * num_axis;
            do
            {
              blend->design_pos[v24 + 2] = &blend->design_pos[0][v22];
              blend->design_pos[v24 + 3] = &blend->design_pos[0][v19];
              blend->design_pos[v24 + 4] = &blend->design_pos[0][v25];
              blend->design_pos[v24 + 5] = &blend->design_pos[0][v21];
              v19 += v20;
              v24 += 4;
              v21 += v20;
              v25 += v20;
              v22 += v20;
            }
            while ( v23 != v24 );
            v18 = v24 + 2;
            if ( (_DWORD)v17 )
            {
LABEL_35:
              v26 = &blend->design_pos[v18];
              v27 = num_axis * v18;
              v28 = 0;
              do
              {
                v26[v28++] = &blend->design_pos[0][v27];
                v27 += num_axis;
              }
              while ( v17 != v28 );
            }
          }
        }
      }
    }
  }
  return p_error[0];
}


