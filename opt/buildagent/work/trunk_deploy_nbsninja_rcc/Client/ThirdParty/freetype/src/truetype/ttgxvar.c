// Address: 0x2829470 | Name: TT_Set_MM_Blend
FT_Error __fastcall TT_Set_MM_Blend(TT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  FT_UInt num_axis; // ebp
  GX_Blend blend; // r13
  FT_MM_Var *mmvar; // r14
  __int64 v8; // rax
  FT_Fixed *normalizedcoords; // rdi
  __int64 v10; // rcx
  int v11; // r12d
  FT_Stream v12; // r12
  FT_Error v13; // eax
  FT_UInt v14; // eax
  __int64 v15; // rdx
  FT_Fixed *v16; // rax
  unsigned int v17; // eax
  FT_Short *cvt; // rsi
  __int64 v21; // rsi
  FT_UInt v22; // r12d
  FT_UShort UShort; // ax
  FT_UInt v24; // r12d
  FT_ULong ULong; // rax
  FT_UInt tuplecount; // ecx
  FT_StreamRec_ *v27; // r12
  FT_UInt v28; // ecx
  FT_UInt v29; // edi
  unsigned int v30; // eax
  unsigned int v31; // r12d
  signed __int16 v32; // ax
  FT_Fixed v33; // rcx
  FT_Error v34; // [rsp+8h] [rbp-90h] BYREF
  FT_Error p_error; // [rsp+Ch] [rbp-8Ch] BYREF
  FT_Stream stream; // [rsp+10h] [rbp-88h]
  FT_Memory v37; // [rsp+18h] [rbp-80h]
  FT_ULong v38; // [rsp+20h] [rbp-78h]
  FT_ULong v39; // [rsp+28h] [rbp-70h]
  FT_Memory memory; // [rsp+30h] [rbp-68h]
  __int64 structure; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 v42; // [rsp+40h] [rbp-58h]
  unsigned __int16 v43; // [rsp+42h] [rbp-56h]
  __int64 v44; // [rsp+48h] [rbp-50h]
  unsigned __int16 v45; // [rsp+50h] [rbp-48h]
  __int16 v46; // [rsp+52h] [rbp-46h]
  __int64 v47; // [rsp+58h] [rbp-40h]
  unsigned __int64 v48[7]; // [rsp+60h] [rbp-38h] BYREF

  num_axis = num_coords;
  p_error = 0;
  memory = face->root.memory;
  face->doblend = 0;
  blend = face->blend;
  if ( !blend )
  {
    p_error = TT_Get_MM_Var(face, 0);
    if ( p_error )
      return p_error;
    blend = face->blend;
  }
  mmvar = blend->mmvar;
  if ( mmvar->num_axis < num_coords )
    num_axis = mmvar->num_axis;
  if ( num_axis )
  {
    v8 = 0;
    while ( (unsigned __int64)(coords[v8] + 0x10000) < 0x20001 )
    {
      if ( (unsigned int)++v8 >= num_axis )
        goto LABEL_8;
    }
    return 6;
  }
LABEL_8:
  if ( !blend->glyphoffsets )
  {
    v12 = face->root.stream;
    v37 = v12->memory;
    v13 = face->goto_table(face, 1735811442, v12, v48);
    v34 = v13;
    if ( !v13 )
    {
      v39 = FT_Stream_Pos(v12);
      v13 = FT_Stream_ReadFields(v12, &stru_62A1F0, &structure);
      v34 = v13;
      if ( !v13 )
      {
        stream = v12;
        if ( structure != 0x10000
          || v42 != blend->mmvar->num_axis
          || (v14 = v43, v43 * (unsigned __int64)v42 > v48[0] >> 1)
          || (v15 = v45, v45 * (2 * (unsigned __int64)(v46 & 1) + 6) > v48[0]) )
        {
          v34 = 8;
          v13 = 8;
          goto LABEL_24;
        }
        blend->gvar_size = v48[0];
        blend->tuplecount = v14;
        blend->gv_glyphcnt = v15;
        v38 = v39 + v47;
        blend->glyphoffsets = (FT_ULong *)ft_mem_realloc(v37, 8, 0, v15 + 1, 0, &v34);
        v13 = v34;
        if ( !v34 )
        {
          v21 = blend->gv_glyphcnt + 1;
          if ( (v46 & 1) != 0 )
          {
            v13 = FT_Stream_EnterFrame(stream, 4 * v21);
            v34 = v13;
            if ( v13 )
              goto LABEL_24;
            v24 = 0;
            do
            {
              ULong = FT_Stream_GetULong(stream);
              blend->glyphoffsets[v24++] = v38 + ULong;
            }
            while ( v24 <= blend->gv_glyphcnt );
          }
          else
          {
            v13 = FT_Stream_EnterFrame(stream, 2 * v21);
            v34 = v13;
            if ( v13 )
              goto LABEL_24;
            v22 = 0;
            do
            {
              UShort = FT_Stream_GetUShort(stream);
              blend->glyphoffsets[v22++] = v38 + 2LL * UShort;
            }
            while ( v22 <= blend->gv_glyphcnt );
          }
          FT_Stream_ExitFrame(stream);
          tuplecount = blend->tuplecount;
          if ( !tuplecount )
            goto LABEL_64;
          blend->tuplecoords = (FT_Fixed *)ft_mem_realloc(v37, 8, 0, v42 * tuplecount, 0, &v34);
          v13 = v34;
          v27 = stream;
          if ( !v34 )
          {
            v13 = FT_Stream_Seek(stream, v44 + v39);
            v34 = v13;
            if ( !v13 )
            {
              v13 = FT_Stream_EnterFrame(v27, 2LL * blend->tuplecount * v42);
              v34 = v13;
              if ( !v13 )
              {
                v28 = blend->tuplecount;
                if ( v28 )
                {
                  v29 = 0;
                  LOWORD(v30) = v42;
                  do
                  {
                    if ( (_WORD)v30 )
                    {
                      v31 = 0;
                      LODWORD(v37) = v29;
                      do
                      {
                        v32 = FT_Stream_GetUShort(stream);
                        v29 = (unsigned int)v37;
                        v33 = 4 * v32;
                        v30 = v42;
                        blend->tuplecoords[v31 + v42 * (_DWORD)v37] = v33;
                        ++v31;
                      }
                      while ( v31 < v30 );
                      v28 = blend->tuplecount;
                    }
                    else
                    {
                      LOWORD(v30) = 0;
                    }
                    ++v29;
                  }
                  while ( v29 < v28 );
                }
                FT_Stream_ExitFrame(stream);
LABEL_64:
                v13 = v34;
              }
            }
          }
        }
      }
    }
LABEL_24:
    p_error = v13;
    if ( v13 )
      return p_error;
  }
  normalizedcoords = blend->normalizedcoords;
  if ( normalizedcoords )
  {
    LODWORD(v10) = 0;
    if ( num_axis )
    {
      while ( normalizedcoords[(unsigned int)v10] == coords[(unsigned int)v10] )
      {
        LODWORD(v10) = v10 + 1;
        if ( (unsigned int)v10 >= num_axis )
          goto LABEL_13;
      }
      v11 = 2;
    }
    else
    {
LABEL_13:
      v11 = 0;
    }
    v17 = mmvar->num_axis;
    if ( (unsigned int)v10 < mmvar->num_axis )
    {
      v10 = (unsigned int)v10;
      while ( !normalizedcoords[v10] )
      {
        if ( (unsigned int)++v10 >= v17 )
          goto LABEL_35;
      }
      v11 = 2;
    }
  }
  else
  {
    v16 = (FT_Fixed *)ft_mem_realloc(memory, 8, 0, mmvar->num_axis, 0, &p_error);
    blend->normalizedcoords = v16;
    if ( p_error )
      return p_error;
    normalizedcoords = v16;
    v17 = mmvar->num_axis;
    v11 = 1;
  }
LABEL_35:
  blend->num_axis = v17;
  memcpy(normalizedcoords, coords, 8LL * num_axis);
  face->doblend = 1;
  cvt = face->cvt;
  if ( cvt )
  {
    if ( v11 == 1 )
      return tt_face_vary_cvt(face, face->root.stream);
    if ( v11 != 2 )
      return p_error;
    ft_mem_free(memory, cvt);
    face->cvt = 0;
    return tt_face_load_cvt(face, face->root.stream);
  }
  return p_error;
}


// Address: 0x2829900 | Name: TT_Get_MM_Var
FT_Error __fastcall TT_Get_MM_Var(TT_Face face, FT_MM_Var **master)
{
  FT_MemoryRec_ *memory; // r15
  FT_StreamRec_ *stream; // r12
  FT_MM_Var *v6; // rax
  FT_MM_Var *v7; // r15
  _QWORD *v8; // rax
  __int64 num_axis; // r8
  __int64 num_namedstyles; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdi
  __int64 v16; // rbp
  __int64 v17; // rsi
  FT_ULong v18; // r13
  FT_Var_Axis **v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r12
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // rdx
  FT_Var_Axis *v25; // rdx
  FT_Var_Axis *v26; // rdx
  FT_UInt *v27; // rdx
  __int64 v28; // rdi
  int v29; // edi
  __int64 v30; // rbx
  __int64 v31; // rcx
  const char *v32; // rdx
  __int64 v33; // rbp
  const char *v34; // rdx
  __int64 v35; // rcx
  const char *v36; // rcx
  GX_BlendRec_ *v38; // rax
  FT_Long v39; // rsi
  FT_MM_Var *v40; // rsi
  __int64 v41; // r11
  __int64 v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int64 v49; // rax
  FT_Var_Axis **v50; // rcx
  __int64 v51; // rbp
  __int64 v52; // rdi
  __int64 v53; // r10
  __int64 v54; // rax
  __int64 v55; // rbp
  FT_Var_Axis *v56; // rbp
  FT_Var_Axis *v57; // rbp
  FT_UInt *v58; // rdx
  __int64 v59; // rsi
  __int64 v60; // rdx
  __int64 v61; // rsi
  FT_Var_Axis **p_axis; // rax
  __int64 v63; // r11
  _QWORD *p_num_axis; // rax
  __int64 v65; // rdx
  FT_Var_Axis *axis; // rbp
  unsigned int i; // r13d
  FT_String v68; // eax^3
  FT_ULong v69; // rsi
  FT_Var_Named_Style *namedstyle; // rbp
  unsigned __int64 j; // r13
  FT_Error p_error; // [rsp+Ch] [rbp-8Ch] BYREF
  FT_MM_Var *v73; // [rsp+10h] [rbp-88h]
  __int64 structure; // [rsp+18h] [rbp-80h] BYREF
  unsigned __int16 v75; // [rsp+20h] [rbp-78h]
  unsigned __int16 v76; // [rsp+24h] [rbp-74h]
  __int16 v77; // [rsp+26h] [rbp-72h]
  unsigned __int16 v78; // [rsp+28h] [rbp-70h]
  unsigned __int16 v79; // [rsp+2Ah] [rbp-6Eh]
  unsigned __int64 v80; // [rsp+30h] [rbp-68h] BYREF
  __int64 v81; // [rsp+38h] [rbp-60h]
  FT_ULong v82; // [rsp+40h] [rbp-58h] BYREF
  __int128 v83; // [rsp+48h] [rbp-50h]
  FT_Fixed v84; // [rsp+58h] [rbp-40h]
  unsigned __int16 v85; // [rsp+62h] [rbp-36h]

  memory = face->root.memory;
  stream = face->root.stream;
  p_error = 0;
  if ( face->blend )
    goto LABEL_2;
  p_error = face->goto_table(face, 1735811442, stream, &v80);
  if ( !p_error )
  {
    p_error = face->goto_table(face, 1719034226, stream, &v80);
    if ( !p_error )
    {
      v18 = FT_Stream_Pos(stream);
      p_error = FT_Stream_ReadFields(stream, stru_62A220, &structure);
      if ( !p_error )
      {
        if ( structure != 0x10000
          || v77 != 20
          || v76 > 0x3FFEu
          || 4 * v76 + 4 != v79
          || v78 > 0x7EFFu
          || v80 < v75 + v79 * v78 + 20 * (unsigned int)v76 )
        {
          return 8;
        }
        v38 = (GX_BlendRec_ *)ft_mem_alloc(memory, 88, &p_error);
        face->blend = v38;
        if ( !p_error )
        {
          v39 = 48LL * v76 + 16LL * v78 + 5LL * v76 + 8 * v76 * (unsigned __int64)v78 + 32;
          v38->mmvar_len = v39;
          v73 = (FT_MM_Var *)ft_mem_alloc(memory, v39, &p_error);
          if ( !p_error )
          {
            v40 = v73;
            face->blend->mmvar = v73;
            v41 = v76;
            v40->num_axis = v76;
            v40->num_designs = -1;
            v42 = v78;
            v43 = (__int64)&v40[1] + 48 * v41;
            v44 = 16LL * v78;
            v40->num_namedstyles = v78;
            v40->axis = (FT_Var_Axis *)&v40[1];
            v40->namedstyle = (FT_Var_Named_Style *)v43;
            v45 = v43 + v44;
            if ( v42 )
            {
              v46 = v44 + v41 * (8LL * (unsigned int)(v42 - 1) + 56);
              v47 = v42 & 3;
              if ( (unsigned __int64)(v42 - 1) >= 3 )
              {
                v50 = &(&v73[2].axis)[6 * v41];
                v51 = (__int64)&v73[1] + 48 * v41 + v44;
                v81 = 32 * v41;
                v52 = v42 - v47;
                v53 = 8 * v41;
                v48 = 0;
                do
                {
                  v54 = v51;
                  *(v50 - 6) = (FT_Var_Axis *)v51;
                  v55 = v53 + v51;
                  *(v50 - 4) = (FT_Var_Axis *)v55;
                  v56 = (FT_Var_Axis *)(v53 + v55);
                  *(v50 - 2) = v56;
                  v57 = (FT_Var_Axis *)((char *)v56 + v53);
                  *v50 = v57;
                  v48 += 4;
                  v50 += 8;
                  v51 = (__int64)v57 + v53;
                }
                while ( v52 != v48 );
                v49 = v81 + v54;
              }
              else
              {
                v48 = 0;
                v49 = v45;
              }
              v45 = (__int64)&v73[1] + v46;
              if ( v47 )
              {
                v58 = &v73[1].num_axis + 12 * v41 + 4 * v48;
                v59 = -v47;
                do
                {
                  *(_QWORD *)v58 = v49;
                  v58 += 4;
                  v49 += 8 * v41;
                  ++v59;
                }
                while ( v59 );
              }
            }
            if ( (_WORD)v41 )
            {
              v60 = v41 & 3;
              if ( (unsigned __int64)(v41 - 1) < 3 )
              {
                v61 = 0;
                if ( (v41 & 3) == 0 )
                  goto LABEL_80;
                goto LABEL_78;
              }
              p_axis = &v73[5].axis;
              v63 = v41 - v60;
              v61 = 0;
              do
              {
                *(p_axis - 18) = (FT_Var_Axis *)v45;
                *(p_axis - 12) = (FT_Var_Axis *)(v45 + 5);
                *(p_axis - 6) = (FT_Var_Axis *)(v45 + 10);
                *p_axis = (FT_Var_Axis *)(v45 + 15);
                v45 += 20;
                v61 += 4;
                p_axis += 24;
              }
              while ( v63 != v61 );
              if ( v60 )
              {
LABEL_78:
                p_num_axis = &v73[(unsigned __int64)(48 * v61) / 0x20 + 1].num_axis;
                v65 = -v60;
                do
                {
                  *p_num_axis = v45;
                  v45 += 5;
                  p_num_axis += 6;
                  ++v65;
                }
                while ( v65 );
              }
            }
LABEL_80:
            p_error = FT_Stream_Seek(stream, v75 + v18);
            if ( p_error )
              return p_error;
            if ( v76 )
            {
              axis = v73->axis;
              for ( i = 0; i < v76; ++i )
              {
                p_error = FT_Stream_ReadFields(stream, stru_62A250, &v82);
                if ( p_error )
                  return p_error;
                v68 = BYTE3(v82);
                axis->tag = v82;
                *(_OWORD *)&axis->minimum = v83;
                axis->maximum = v84;
                axis->strid = v85;
                *axis->name = v68;
                axis->name[1] = BYTE2(axis->tag);
                axis->name[2] = BYTE1(axis->tag);
                axis->name[3] = axis->tag;
                axis->name[4] = 0;
                ++axis;
              }
              v69 = 4LL * v76 + 4;
              if ( !v78 )
                goto LABEL_2;
            }
            else
            {
              v69 = 4;
              if ( !v78 )
              {
LABEL_2:
                if ( !master )
                  return p_error;
                v6 = (FT_MM_Var *)ft_mem_alloc(memory, face->blend->mmvar_len, &p_error);
                if ( p_error )
                  return p_error;
                v7 = v6;
                memcpy(v6, face->blend->mmvar, face->blend->mmvar_len);
                v8 = &v7[1].num_axis;
                v7->axis = (FT_Var_Axis *)&v7[1];
                num_axis = v7->num_axis;
                num_namedstyles = v7->num_namedstyles;
                v11 = (__int64)&v7[1] + 48 * num_axis;
                v7->namedstyle = (FT_Var_Named_Style *)v11;
                v12 = 16 * num_namedstyles;
                v13 = 16 * num_namedstyles + v11;
                if ( num_namedstyles )
                {
                  v14 = v12 + num_axis * (8LL * (unsigned int)(num_namedstyles - 1) + 56);
                  v15 = num_namedstyles & 3;
                  if ( (unsigned __int64)(num_namedstyles - 1) >= 3 )
                  {
                    v19 = &(&v7[2].axis)[6 * num_axis];
                    v20 = (__int64)&v7[1] + 48 * num_axis + v12;
                    v21 = num_namedstyles - v15;
                    v22 = 8 * num_axis;
                    v16 = 0;
                    do
                    {
                      v23 = v20;
                      *(v19 - 6) = (FT_Var_Axis *)v20;
                      v24 = v20 + v22;
                      *(v19 - 4) = (FT_Var_Axis *)v24;
                      v25 = (FT_Var_Axis *)(v22 + v24);
                      *(v19 - 2) = v25;
                      v26 = (FT_Var_Axis *)((char *)v25 + v22);
                      *v19 = v26;
                      v16 += 4;
                      v19 += 8;
                      v20 = (__int64)v26 + v22;
                    }
                    while ( v21 != v16 );
                    v17 = 32 * num_axis + v23;
                  }
                  else
                  {
                    v16 = 0;
                    v17 = v13;
                  }
                  v13 = (__int64)&v7[1] + v14;
                  if ( v15 )
                  {
                    v27 = &v7[1].num_axis + 12 * num_axis + 4 * v16;
                    v28 = -v15;
                    do
                    {
                      *(_QWORD *)v27 = v17;
                      v27 += 4;
                      v17 += 8 * num_axis;
                      ++v28;
                    }
                    while ( v28 );
                  }
                }
                if ( !(_DWORD)num_axis )
                  goto LABEL_58;
                if ( (_DWORD)num_axis == 1 )
                  goto LABEL_47;
                v29 = (num_axis & 1) - num_axis;
                while ( 1 )
                {
                  v30 = v13;
                  *v8 = v13;
                  v31 = v8[4];
                  if ( v31 > 2003072103 )
                  {
                    v32 = "Weight";
                    if ( v31 != 2003265652 )
                    {
                      if ( v31 != 2003072104 )
                        goto LABEL_35;
                      v32 = "Width";
                    }
                  }
                  else if ( v31 == 1869640570 )
                  {
                    v32 = "OpticalSize";
                  }
                  else
                  {
                    if ( v31 != 1936486004 )
                      goto LABEL_35;
                    v32 = "Slant";
                  }
                  *v8 = v32;
LABEL_35:
                  v8[6] = v30 + 5;
                  v33 = v8[10];
                  if ( v33 > 2003072103 )
                  {
                    if ( v33 == 2003072104 )
                    {
                      v34 = "Width";
                    }
                    else
                    {
                      v34 = "Weight";
                      if ( v33 != 2003265652 )
                        goto LABEL_45;
                    }
                    goto LABEL_44;
                  }
                  if ( v33 == 1869640570 )
                  {
                    v34 = "OpticalSize";
                    goto LABEL_44;
                  }
                  if ( v33 == 1936486004 )
                  {
                    v34 = "Slant";
LABEL_44:
                    v8[6] = v34;
                  }
LABEL_45:
                  v8 += 12;
                  v13 = v30 + 10;
                  v29 += 2;
                  if ( !v29 )
                  {
                    v13 = v30 + 10;
LABEL_47:
                    if ( (num_axis & 1) == 0 )
                      goto LABEL_58;
                    *v8 = v13;
                    v35 = v8[4];
                    if ( v35 > 2003072103 )
                    {
                      if ( v35 == 2003072104 )
                      {
                        v36 = "Width";
                      }
                      else
                      {
                        if ( v35 != 2003265652 )
                          goto LABEL_58;
                        v36 = "Weight";
                      }
                    }
                    else
                    {
                      if ( v35 != 1869640570 )
                      {
                        if ( v35 == 1936486004 )
                        {
                          v36 = "Slant";
                          goto LABEL_57;
                        }
LABEL_58:
                        *master = v7;
                        return p_error;
                      }
                      v36 = "OpticalSize";
                    }
LABEL_57:
                    *v8 = v36;
                    goto LABEL_58;
                  }
                }
              }
            }
            namedstyle = v73->namedstyle;
            p_error = FT_Stream_EnterFrame(stream, v69);
            if ( p_error )
              return p_error;
            v73 = 0;
            while ( 1 )
            {
              namedstyle->strid = FT_Stream_GetUShort(stream);
              FT_Stream_GetUShort(stream);
              if ( v76 )
              {
                for ( j = 0; j < v76; namedstyle->coords[j++] = FT_Stream_GetULong(stream) )
                  ;
              }
              FT_Stream_ExitFrame(stream);
              v73 = (FT_MM_Var *)(unsigned int)((_DWORD)v73 + 1);
              if ( (unsigned int)v73 >= v78 )
                break;
              ++namedstyle;
              p_error = FT_Stream_EnterFrame(stream, 4LL * v76 + 4);
              if ( p_error )
                return p_error;
            }
            goto LABEL_2;
          }
        }
      }
    }
  }
  return p_error;
}


// Address: 0x282a0c0 | Name: TT_Set_Var_Design
FT_Error __fastcall TT_Set_Var_Design(TT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  FT_UInt v4; // ebx
  FT_MemoryRec_ *memory; // r12
  GX_Blend blend; // r13
  FT_MM_Var *mmvar; // rbp
  FT_Long num_axis; // rcx
  FT_UInt v9; // r15d
  FT_Fixed *v10; // rax
  FT_Fixed *v11; // r13
  FT_Fixed *p_maximum; // r12
  FT_Fixed v13; // rdi
  FT_Fixed v14; // rax
  FT_Fixed v15; // rcx
  bool v16; // cc
  FT_Long v17; // rdi
  FT_Long v18; // rax
  FT_Long v19; // rsi
  FT_UInt *p_num_axis; // r12
  FT_UInt v21; // edx
  GX_Blend v22; // rbx
  TT_Face v23; // rdi
  FT_Stream stream; // r14
  FT_MemoryRec_ *v25; // r15
  GX_Blend v26; // rbp
  FT_ULong ULong; // rbp
  FT_ULong v28; // rax
  __int64 v29; // rbx
  GX_AVarSegmentRec_ *v30; // r15
  __int64 v31; // rbp
  FT_UShort UShort; // ax
  __int64 v33; // rbx
  unsigned __int64 v34; // rbp
  char *avar_segment; // rsi
  __int64 v36; // rbx
  __int64 v37; // rbp
  __int64 v38; // rbx
  FT_MemoryRec_ *v39; // r15
  unsigned __int16 *p_pairCount; // r14
  FT_UInt v41; // esi
  unsigned __int64 i; // r15
  unsigned int v43; // ecx
  FT_Fixed v44; // rdi
  __int64 v45; // rax
  unsigned int v46; // ebp
  __int64 v47; // rbx
  FT_Fixed v48; // rdx
  FT_Error p_error; // [rsp+8h] [rbp-80h] BYREF
  FT_Error v51; // [rsp+Ch] [rbp-7Ch] BYREF
  GX_Blend v52; // [rsp+10h] [rbp-78h]
  FT_Memory v53; // [rsp+18h] [rbp-70h]
  FT_MM_Var *v54; // [rsp+20h] [rbp-68h]
  GX_Blend v55; // [rsp+28h] [rbp-60h]
  FT_MemoryRec_ *v56; // [rsp+30h] [rbp-58h]
  TT_Face v57; // [rsp+38h] [rbp-50h]
  FT_ULong count; // [rsp+40h] [rbp-48h] BYREF
  __int64 v59; // [rsp+48h] [rbp-40h]
  __int64 v60; // [rsp+50h] [rbp-38h]

  v4 = num_coords;
  p_error = 0;
  memory = face->root.memory;
  blend = face->blend;
  if ( !blend )
  {
    v11 = 0;
    p_error = TT_Get_MM_Var(face, 0);
    if ( p_error )
      goto LABEL_58;
    blend = face->blend;
  }
  v57 = face;
  mmvar = blend->mmvar;
  num_axis = mmvar->num_axis;
  if ( (unsigned int)num_axis < num_coords )
    v4 = mmvar->num_axis;
  v9 = 0;
  v10 = (FT_Fixed *)ft_mem_realloc(memory, 8, 0, num_axis, 0, &p_error);
  if ( p_error )
  {
    v11 = v10;
  }
  else
  {
    v55 = blend;
    v54 = mmvar;
    v56 = memory;
    v11 = v10;
    if ( v4 )
    {
      p_maximum = &v54->axis->maximum;
      v9 = 0;
      while ( 1 )
      {
        v13 = coords[v9];
        if ( v13 > *p_maximum )
          break;
        v14 = *(p_maximum - 2);
        if ( v13 < v14 )
          break;
        v15 = *(p_maximum - 1);
        v16 = v13 < v15;
        v17 = v13 - v15;
        if ( v16 )
        {
          v18 = -FT_DivFix(v17, v14 - v15);
        }
        else
        {
          v19 = *p_maximum - v15;
          if ( v19 )
            v18 = FT_DivFix(v17, v19);
          else
            v18 = 0;
        }
        v11[v9++] = v18;
        p_maximum += 6;
        if ( v9 >= v4 )
          goto LABEL_18;
      }
      p_error = 6;
      memory = v56;
    }
    else
    {
LABEL_18:
      p_num_axis = &v54->num_axis;
      if ( v9 < v54->num_axis )
      {
        v21 = v9 + 1;
        if ( v54->num_axis > v9 + 1 )
          v21 = v54->num_axis;
        memset(&v11[v9], 0, 8LL * (v21 + ~v9) + 8);
      }
      v22 = v55;
      v23 = v57;
      if ( !v55->avar_checked )
      {
        stream = v57->root.stream;
        v25 = stream->memory;
        v26 = v57->blend;
        v26->avar_checked = 1;
        v51 = v23->goto_table(v23, 1635148146, stream, &count);
        if ( !v51 )
        {
          v51 = FT_Stream_EnterFrame(stream, count);
          if ( !v51 )
          {
            v53 = v25;
            v52 = v26;
            ULong = FT_Stream_GetULong(stream);
            v28 = FT_Stream_GetULong(stream);
            if ( ULong == 0x10000 )
            {
              v29 = v28;
              if ( v28 == v52->mmvar->num_axis )
              {
                v30 = (GX_AVarSegmentRec_ *)ft_mem_realloc(v53, 16, 0, v28, 0, &v51);
                v52->avar_segment = v30;
                if ( v29 > 0 && !v51 )
                {
                  v31 = 0;
                  v59 = v29;
                  while ( 1 )
                  {
                    UShort = FT_Stream_GetUShort(stream);
                    v30->pairCount = UShort;
                    if ( 4 * (unsigned __int64)UShort > count )
                      break;
                    v30->correspondence = (GX_AVarCorrespondence)ft_mem_realloc(v53, 16, 0, UShort, 0, &v51);
                    if ( v51 )
                      break;
                    v60 = v31;
                    if ( v30->pairCount )
                    {
                      v33 = 0;
                      v34 = 0;
                      do
                      {
                        v30->correspondence[v33].fromCoord = 4 * (__int16)FT_Stream_GetUShort(stream);
                        v30->correspondence[v33].toCoord = 4 * (__int16)FT_Stream_GetUShort(stream);
                        ++v34;
                        ++v33;
                      }
                      while ( v34 < v30->pairCount );
                    }
                    v31 = v60 + 1;
                    ++v30;
                    if ( v59 <= v60 + 1 )
                      goto LABEL_44;
                  }
                  avar_segment = (char *)v52->avar_segment;
                  if ( (_DWORD)v31 )
                  {
                    v36 = (unsigned int)v31;
                    v37 = (unsigned int)v31 + 1LL;
                    v38 = 16 * v36 - 8;
                    v39 = v53;
                    do
                    {
                      ft_mem_free(v39, *(const void **)&avar_segment[v38]);
                      avar_segment = (char *)v52->avar_segment;
                      *(_QWORD *)&avar_segment[v38] = 0;
                      --v37;
                      v38 -= 16;
                    }
                    while ( v37 > 1 );
                  }
                  else
                  {
                    v39 = v53;
                  }
                  ft_mem_free(v39, avar_segment);
                  v52->avar_segment = 0;
                }
              }
            }
LABEL_44:
            FT_Stream_ExitFrame(stream);
            v22 = v55;
          }
        }
      }
      p_pairCount = &v22->avar_segment->pairCount;
      v41 = *p_num_axis;
      memory = v56;
      if ( p_pairCount )
      {
        if ( v41 )
        {
          for ( i = 0; i < v41; ++i )
          {
            v43 = *p_pairCount;
            if ( v43 >= 2 )
            {
              v44 = v11[i];
              v45 = *((_QWORD *)p_pairCount + 1);
              v46 = 1;
              v47 = 0;
              while ( 1 )
              {
                v48 = *(_QWORD *)(v45 + v47 + 16);
                if ( v44 < v48 )
                  break;
                ++v46;
                v47 += 16;
                if ( v46 >= v43 )
                  goto LABEL_54;
              }
              v11[i] = *(_QWORD *)(*((_QWORD *)p_pairCount + 1) + v47 + 8)
                     + FT_MulDiv(
                         v44 - *(_QWORD *)(v45 + v47),
                         *(_QWORD *)(v45 + v47 + 24) - *(_QWORD *)(v45 + v47 + 8),
                         v48 - *(_QWORD *)(v45 + v47));
              v41 = v54->num_axis;
            }
LABEL_54:
            p_pairCount += 8;
          }
        }
        else
        {
          v41 = 0;
        }
      }
      p_error = TT_Set_MM_Blend(v57, v41, v11);
    }
  }
LABEL_58:
  ft_mem_free(memory, v11);
  return p_error;
}


// Address: 0x282a630 | Name: tt_face_vary_cvt
FT_Error __fastcall tt_face_vary_cvt(TT_Face face, FT_Stream stream)
{
  FT_MemoryRec_ *memory; // r15
  GX_Blend blend; // rbx
  FT_Fixed *v6; // r13
  FT_Fixed *v7; // rbp
  FT_Fixed *v8; // rbx
  signed __int64 v10; // rbp
  FT_UShort v11; // ax
  int v12; // edx
  signed __int64 v13; // rbp
  __int64 v14; // rax
  FT_UShort v15; // ax
  FT_UShort v16; // cx
  unsigned int v17; // ebp
  bool v18; // zf
  unsigned __int64 v19; // rbp
  FT_Fixed *v20; // r13
  unsigned __int64 num_axis; // rax
  FT_Fixed *v22; // r13
  unsigned __int64 v23; // rbp
  FT_Fixed *v24; // r13
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rbp
  FT_UShort v27; // bp
  FT_Fixed v28; // rax
  unsigned __int8 *cursor; // rbp
  FT_UShort *v30; // r13
  FT_ULong cvt_size; // rdx
  FT_Short *v32; // rax
  __int64 v33; // rbp
  FT_Short *v34; // r9
  __int64 v35; // r10
  __int64 v36; // r8
  __int64 v37; // rcx
  FT_ULong v38; // r8
  FT_Short *cvt; // r9
  __int64 v40; // r10
  unsigned int v41; // ecx
  FT_ULong i; // rdi
  __int64 v43; // r11
  __int64 v44; // rdx
  __int64 v45; // r10
  FT_UShort *v46; // rsi
  FT_Short *v47; // r13
  FT_Error p_error; // [rsp+4h] [rbp-94h] BYREF
  FT_UShort v49[4]; // [rsp+8h] [rbp-90h]
  FT_Fixed *tuple_coords; // [rsp+10h] [rbp-88h]
  FT_Fixed *im_start_coords; // [rsp+18h] [rbp-80h]
  FT_UShort v52; // [rsp+26h] [rbp-72h]
  FT_ULong count; // [rsp+28h] [rbp-70h] BYREF
  FT_Fixed *v54; // [rsp+30h] [rbp-68h]
  __int64 UShort; // [rsp+38h] [rbp-60h]
  FT_UInt point_cnt; // [rsp+44h] [rbp-54h] BYREF
  FT_Fixed v57; // [rsp+48h] [rbp-50h]
  signed __int64 v58; // [rsp+50h] [rbp-48h]
  __int64 v59; // [rsp+58h] [rbp-40h]
  __int64 v60; // [rsp+60h] [rbp-38h]

  memory = stream->memory;
  blend = face->blend;
  if ( blend )
  {
    if ( face->cvt )
    {
      if ( !face->goto_table(face, 1668702578, stream, &count) )
      {
        p_error = FT_Stream_EnterFrame(stream, count);
        if ( !p_error )
        {
          v10 = stream->cursor - stream->base;
          if ( FT_Stream_GetULong(stream) != 0x10000 )
          {
            p_error = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            goto LABEL_60;
          }
          v6 = 0;
          tuple_coords = (FT_Fixed *)ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &p_error);
          if ( p_error )
          {
            v7 = 0;
            v8 = tuple_coords;
LABEL_60:
            FT_Stream_ExitFrame(stream);
            goto LABEL_6;
          }
          v6 = 0;
          im_start_coords = (FT_Fixed *)ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &p_error);
          if ( p_error )
            goto LABEL_59;
          v6 = (FT_Fixed *)ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &p_error);
          if ( p_error )
            goto LABEL_59;
          UShort = FT_Stream_GetUShort(stream);
          v11 = FT_Stream_GetUShort(stream);
          if ( (unsigned __int64)v11 + 4 * UShort > count )
          {
            p_error = 8;
            goto LABEL_59;
          }
          v12 = UShort & 0xFFF;
          UShort &= 0xFFFu;
          if ( !v12 )
          {
LABEL_59:
            v8 = tuple_coords;
            v7 = im_start_coords;
            goto LABEL_60;
          }
          v54 = v6;
          v13 = v11 + v10;
          v14 = 0;
          while ( 1 )
          {
            v60 = v14;
            v52 = FT_Stream_GetUShort(stream);
            v15 = FT_Stream_GetUShort(stream);
            v16 = v15;
            v58 = v13;
            if ( (v15 & 0x8000u) == 0 )
            {
              if ( (v15 & 0x4000) != 0 && (blend->num_axis & 0x7FFFFFFF) != 0 )
              {
                v17 = 0;
                do
                {
                  FT_Stream_GetUShort(stream);
                  ++v17;
                }
                while ( v17 < 2 * blend->num_axis );
              }
              goto LABEL_57;
            }
            v18 = blend->num_axis == 0;
            *(_DWORD *)v49 = v15;
            if ( v18 )
            {
              LODWORD(num_axis) = 0;
            }
            else
            {
              v19 = 0;
              v20 = tuple_coords;
              do
              {
                v20[v19++] = 4 * (__int16)FT_Stream_GetUShort(stream);
                num_axis = blend->num_axis;
              }
              while ( v19 < num_axis );
              v16 = v49[0];
            }
            v22 = v54;
            if ( (v16 & 0x4000) != 0 )
            {
              if ( (_DWORD)num_axis )
              {
                v23 = 0;
                v24 = im_start_coords;
                do
                {
                  v24[v23++] = 4 * (__int16)FT_Stream_GetUShort(stream);
                  v25 = blend->num_axis;
                }
                while ( v23 < v25 );
                v22 = v54;
                if ( (_DWORD)v25 )
                {
                  v26 = 0;
                  do
                    v22[v26++] = 4 * (__int16)FT_Stream_GetUShort(stream);
                  while ( v26 < blend->num_axis );
                }
              }
            }
            v27 = v49[0];
            v28 = ft_var_apply_tuple(blend, v49[0], tuple_coords, im_start_coords, v22);
            if ( (v27 & 0x2000) == 0 || !v28 )
              goto LABEL_57;
            v57 = v28;
            cursor = stream->cursor;
            *(_QWORD *)v49 = stream->base;
            stream->cursor = (unsigned __int8 *)(*(_QWORD *)v49 + v58);
            v30 = ft_var_readpackedpoints(stream, count, &point_cnt);
            v59 = point_cnt;
            if ( point_cnt )
              LODWORD(cvt_size) = point_cnt;
            else
              cvt_size = face->cvt_size;
            *(_QWORD *)v49 = &cursor[-*(_QWORD *)v49];
            v32 = ft_var_readpackeddeltas(stream, count, cvt_size);
            if ( v30 && v32 )
            {
              if ( v30 == (FT_UShort *)-1LL )
              {
                v38 = face->cvt_size;
                v33 = *(_QWORD *)v49;
                if ( !v38 )
                  goto LABEL_56;
                cvt = face->cvt;
                v40 = (int)v57;
                v41 = 1;
                for ( i = 0; i < v38; i = v41++ )
                  cvt[i] += (unsigned int)(v40 * v32[i] + ((int)((unsigned __int64)(v40 * v32[i]) >> 32) >> 31) + 0x8000) >> 16;
              }
              else
              {
                v33 = *(_QWORD *)v49;
                if ( !(_DWORD)v59 )
                  goto LABEL_55;
                v34 = face->cvt;
                v35 = (int)v57;
                v36 = v59 & 1;
                if ( (_DWORD)v59 == 1 )
                {
                  v37 = 0;
LABEL_53:
                  v45 = v32[v37] * v35;
                  v34[v30[v37]] += ((unsigned int)v45 + (unsigned int)(v45 >> 63) + 0x8000) >> 16;
                  goto LABEL_54;
                }
                v43 = v59 - v36;
                v37 = 0;
                do
                {
                  v34[v30[v37]] += (unsigned int)(v35 * v32[v37]
                                                + ((int)((unsigned __int64)(v35 * v32[v37]) >> 32) >> 31)
                                                + 0x8000) >> 16;
                  v44 = v30[v37 + 1];
                  v34[v44] += (unsigned int)(((int)((unsigned __int64)(v35 * v32[v37 + 1]) >> 32) >> 31)
                                           + v35 * v32[v37 + 1]
                                           + 0x8000) >> 16;
                  v37 += 2;
                }
                while ( v43 != v37 );
                if ( v36 )
                  goto LABEL_53;
              }
            }
LABEL_54:
            v33 = *(_QWORD *)v49;
            if ( v30 != (FT_UShort *)-1LL )
            {
LABEL_55:
              v46 = v30;
              v47 = v32;
              ft_mem_free(memory, v46);
              v32 = v47;
            }
LABEL_56:
            ft_mem_free(memory, v32);
            stream->cursor = &stream->base[v33];
LABEL_57:
            v13 = v52 + v58;
            v14 = (unsigned int)(v60 + 1);
            if ( (_DWORD)v14 == (_DWORD)UShort )
            {
              v6 = v54;
              goto LABEL_59;
            }
          }
        }
      }
    }
  }
  p_error = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
LABEL_6:
  ft_mem_free(memory, v8);
  ft_mem_free(memory, v7);
  ft_mem_free(memory, v6);
  return p_error;
}


// Address: 0x282ab00 | Name: ft_var_apply_tuple
FT_Fixed __fastcall ft_var_apply_tuple(
        GX_Blend blend,
        FT_UShort tupleIndex,
        FT_Fixed *tuple_coords,
        FT_Fixed *im_start_coords,
        FT_Fixed *im_end_coords)
{
  FT_Fixed result; // rax
  __int64 v9; // r14
  __int64 v10; // rdx
  FT_Fixed *normalizedcoords; // rcx
  __int64 v12; // rdi
  int v13; // ecx
  FT_Fixed v14; // rbp
  FT_Long v15; // rsi
  FT_Fixed v16; // rbx
  bool v17; // cc
  FT_Long v18; // rbx
  FT_Long v19; // rdx
  FT_Long v20; // rdi

  if ( blend->num_axis )
  {
    result = 0x10000;
    v9 = 0;
    while ( 1 )
    {
      v10 = tuple_coords[v9];
      if ( v10 )
      {
        normalizedcoords = blend->normalizedcoords;
        v12 = normalizedcoords[v9];
        if ( !v12 || v10 > 0 && v12 < 0 || v10 < 0 && v12 > 0 )
          return 0;
        if ( (tupleIndex & 0x4000) != 0 )
        {
          v14 = im_start_coords[v9];
          v15 = v12 - v14;
          if ( v12 < v14 )
            return 0;
          v16 = im_end_coords[v9];
          v17 = v16 < v12;
          v18 = v16 - v12;
          if ( v17 )
            return 0;
          if ( v12 >= v10 )
          {
            v20 = result;
            v15 = v18;
            v19 = im_end_coords[v9] - v10;
          }
          else
          {
            v19 = v10 - v14;
            v20 = result;
          }
          result = FT_MulDiv(v20, v15, v19);
        }
        else
        {
          v13 = -LODWORD(normalizedcoords[v9]);
          if ( v12 >= 0 )
            v13 = v12;
          result = (int)((unsigned __int64)((int)result * (__int64)v13 + (((int)result * (__int64)v13) >> 63) + 0x8000) >> 16);
        }
      }
      if ( ++v9 >= (unsigned __int64)blend->num_axis )
        return result;
    }
  }
  return 0x10000;
}


// Address: 0x282ac20 | Name: ft_var_readpackedpoints
FT_UShort *__fastcall ft_var_readpackedpoints(FT_Stream stream, FT_ULong size, FT_UInt *point_cnt)
{
  FT_MemoryRec_ *memory; // r13
  FT_Char Char; // al
  FT_UInt v6; // ebp
  FT_UShort *v7; // r12
  FT_UShort *v8; // rax
  unsigned int v10; // r13d
  unsigned int v11; // ebx
  FT_Char v12; // al
  int v13; // ebp
  FT_Char v14; // r15
  FT_UShort v15; // r13
  unsigned int v16; // r15d
  unsigned int v17; // ebx
  __int64 v18; // rax
  int v19; // ebp
  int v20; // eax
  int v21; // r15d
  unsigned int v22; // ebx
  int v23; // eax
  __int64 v24; // rax
  FT_UInt v25; // [rsp+Ch] [rbp-3Ch]
  FT_Error p_error; // [rsp+10h] [rbp-38h] BYREF
  int v27; // [rsp+14h] [rbp-34h]

  memory = stream->memory;
  p_error = 0;
  *point_cnt = 0;
  Char = FT_Stream_GetChar(stream);
  if ( !Char )
    return (FT_UShort *)-1LL;
  v6 = (unsigned __int8)Char;
  if ( Char < 0 )
    v6 = (unsigned __int8)FT_Stream_GetChar(stream) | ((Char & 0x7F) << 8);
  if ( v6 > size )
    return 0;
  v25 = v6;
  v7 = 0;
  v8 = (FT_UShort *)ft_mem_realloc(memory, 2, 0, v6, 0, &p_error);
  if ( !p_error )
  {
    v7 = v8;
    v10 = v6;
    *point_cnt = v6;
    if ( v6 )
    {
      v11 = 0;
      do
      {
        v12 = FT_Stream_GetChar(stream);
        v13 = (unsigned __int8)v12;
        if ( v12 < 0 )
        {
          v19 = v12 & 0x7F;
          LOWORD(v20) = FT_Stream_GetUShort(stream);
          v21 = v20;
          v7[v11] = v20;
          if ( !v19 || v11 + v19 + 1 > v10 )
            return v7;
          v27 = v11 + v19 + 1;
          v22 = v11 + 1;
          do
          {
            LOWORD(v23) = FT_Stream_GetUShort(stream);
            v21 += v23;
            v24 = v22++;
            v7[v24] = v21;
            --v19;
          }
          while ( v19 );
          v10 = v25;
          v16 = v27;
        }
        else
        {
          v14 = v12;
          v15 = (unsigned __int8)FT_Stream_GetChar(stream);
          v7[v11] = v15;
          if ( !v14 )
            return v7;
          v16 = v11 + v13 + 1;
          if ( v16 > v25 )
            return v7;
          v17 = v11 + 1;
          do
          {
            v15 += (unsigned __int8)FT_Stream_GetChar(stream);
            v18 = v17++;
            v7[v18] = v15;
            --v13;
          }
          while ( v13 );
          v10 = v25;
        }
        v11 = v16;
      }
      while ( v16 < v10 );
    }
  }
  return v7;
}


// Address: 0x282adc0 | Name: ft_var_readpackeddeltas
FT_Short *__fastcall ft_var_readpackeddeltas(FT_Stream stream, FT_ULong size, FT_UInt delta_cnt)
{
  FT_MemoryRec_ *memory; // rbx
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rbp
  _WORD *v6; // rax
  _WORD *v7; // r13
  FT_Char Char; // al
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  unsigned int v11; // eax
  bool v12; // cf
  unsigned __int64 v13; // rdx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  FT_Error p_error; // [rsp+Ch] [rbp-4Ch] BYREF
  FT_Stream v18; // [rsp+10h] [rbp-48h]
  FT_UInt v19; // [rsp+1Ch] [rbp-3Ch]
  FT_Memory v20; // [rsp+20h] [rbp-38h]

  v18 = stream;
  memory = stream->memory;
  p_error = 0;
  v19 = delta_cnt;
  v4 = delta_cnt;
  if ( delta_cnt > size )
    return 0;
  v5 = 0;
  v6 = ft_mem_realloc(memory, 2, 0, delta_cnt, 0, &p_error);
  if ( !p_error )
  {
    v7 = v6;
    v20 = memory;
    while ( (unsigned int)v5 < v19 )
    {
      Char = FT_Stream_GetChar(v18);
      v9 = Char & 0x3F;
      if ( Char < 0 )
      {
        v5 = (unsigned int)v5;
        v13 = (unsigned int)v5 - v4;
        if ( v13 < (~Char | 0xFFFFFFFFFFFFFFC0LL) )
          v13 = ~Char | 0xFFFFFFFFFFFFFFC0LL;
        v14 = 0;
        memset(&v7[(unsigned int)v5], 0, -2LL * v13);
        do
        {
          ++v5;
          v11 = v14 + 1;
          if ( v5 >= v4 )
            break;
          v12 = v14++ < v9;
        }
        while ( v12 );
      }
      else
      {
        v5 = (unsigned int)v5;
        if ( (Char & 0x40) != 0 )
        {
          v15 = 0;
          do
          {
            v7[v5++] = FT_Stream_GetUShort(v18);
            v11 = v15 + 1;
            if ( v5 >= v4 )
              break;
            v12 = v15++ < v9;
          }
          while ( v12 );
        }
        else
        {
          v10 = 0;
          do
          {
            v7[v5++] = FT_Stream_GetChar(v18);
            v11 = v10 + 1;
            if ( v5 >= v4 )
              break;
            v12 = v10++ < v9;
          }
          while ( v12 );
        }
      }
      if ( v11 <= v9 )
      {
        ft_mem_free(v20, v7);
        return 0;
      }
    }
    return v7;
  }
  return (FT_Short *)v5;
}


// Address: 0x282e210 | Name: TT_Vary_Apply_Glyph_Deltas
FT_Error __fastcall TT_Vary_Apply_Glyph_Deltas(
        TT_Face face,
        FT_UInt glyph_index,
        FT_Outline *outline,
        FT_UInt n_points)
{
  FT_Stream stream; // rbp
  FT_MemoryRec_ *memory; // r8
  GX_Blend blend; // rsi
  FT_Error result; // eax
  FT_ULong *glyphoffsets; // rbx
  __int64 v10; // r13
  FT_ULong v11; // rdi
  __int64 v12; // r15
  FT_Long v13; // r14
  const void *v14; // r12
  FT_MemoryRec_ *v15; // rbx
  FT_Vector *v17; // rax
  FT_MemoryRec_ *v18; // r12
  GX_Blend v19; // rbx
  FT_Stream v20; // rbp
  signed __int64 v21; // r15
  FT_UShort *v22; // rbp
  FT_Fixed *v23; // r13
  FT_StreamRec_ *v24; // rbp
  FT_UShort UShort; // r13
  FT_UShort v26; // ax
  FT_ULong gvar_size; // rsi
  FT_Stream v28; // rbx
  signed __int64 v29; // rbp
  unsigned __int8 *base; // rax
  bool v31; // zf
  FT_StreamRec_ *v32; // rdi
  _QWORD *v33; // r13
  FT_Fixed *v34; // r15
  FT_UShort v35; // ax
  FT_UInt v36; // esi
  GX_Blend v37; // rbx
  FT_Fixed *v38; // r14
  FT_StreamRec_ *v39; // r12
  unsigned __int64 v40; // rbp
  unsigned __int64 v41; // rbp
  unsigned __int64 num_axis; // rax
  unsigned __int64 v43; // rbp
  GX_BlendRec_ *v44; // rdi
  FT_UShort v45; // bx
  FT_Vector *v46; // rax
  FT_StreamRec_ *v47; // rdi
  unsigned __int8 *v48; // r15
  unsigned __int8 *cursor; // rbp
  __int64 v50; // r13
  FT_UInt v51; // edx
  FT_UInt v52; // eax
  GX_Blend v53; // rbx
  signed __int64 v54; // rbp
  FT_UShort *v55; // rax
  FT_ULong v56; // rsi
  FT_UInt v57; // r15d
  FT_Short *v58; // rbp
  FT_Short *v59; // rax
  FT_Short *v60; // r11
  char *v61; // rsi
  FT_UInt v62; // r9d
  char *v63; // rbp
  __int64 v64; // rax
  __int64 v65; // rbp
  FT_Vector *points; // rcx
  unsigned __int64 v67; // rdx
  __int64 v68; // rcx
  FT_Outline *v69; // rsi
  FT_Vector *v70; // rdi
  FT_Long v71; // rbx
  __int64 v72; // r8
  __int64 v73; // rcx
  unsigned __int64 v74; // rdx
  __int64 v75; // rbx
  FT_Vector *v76; // rbp
  __int64 v77; // rbx
  FT_Outline *v78; // r10
  FT_Vector *v79; // rcx
  __int64 v80; // rdi
  __int64 v81; // rbx
  __int64 v82; // r13
  __int64 v83; // rbp
  __int64 v84; // rsi
  __int64 v85; // r14
  char *v86; // rax
  __int64 v87; // rcx
  char v88; // bl
  int v89; // edx
  __int64 v90; // r15
  __int64 v91; // rcx
  __int64 v92; // r9
  __int64 v93; // r11
  __int64 v94; // r13
  int v95; // edx
  FT_Vector *v96; // r8
  FT_Vector *v97; // r9
  int v98; // r13d
  int v99; // ebp
  FT_Vector *v100; // rbx
  FT_Vector *v101; // r14
  __int64 v102; // rdx
  __m128i v103; // xmm0
  int v104; // r11^4
  unsigned __int64 v105; // rbp
  __m128i *v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rsi
  bool v109; // cf
  __int64 v110; // rax
  __m128i *v111; // rdx
  __m128i v112; // xmm2
  __m128i v113; // xmm3
  __m128i v114; // xmm4
  __int64 v115; // rsi
  char v116; // r13
  unsigned __int64 v117; // rsi
  __int64 v118; // r11
  __m128i *v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rax
  __m128i *v123; // r11
  __m128i v124; // xmm2
  __m128i v125; // xmm3
  __m128i v126; // xmm4
  FT_Short *v127; // rbx
  FT_Error v128; // [rsp+0h] [rbp-168h] BYREF
  char v129; // [rsp+7h] [rbp-161h]
  FT_UShort v130[4]; // [rsp+8h] [rbp-160h]
  FT_Fixed *v131; // [rsp+10h] [rbp-158h]
  FT_Outline *v132; // [rsp+18h] [rbp-150h]
  FT_Stream v133; // [rsp+20h] [rbp-148h]
  FT_UInt delta_cnt; // [rsp+28h] [rbp-140h]
  FT_UShort v135; // [rsp+2Eh] [rbp-13Ah]
  FT_Vector *in_points; // [rsp+30h] [rbp-138h]
  char *v137; // [rsp+38h] [rbp-130h]
  FT_Short *v138; // [rsp+40h] [rbp-128h]
  signed __int64 v139; // [rsp+48h] [rbp-120h]
  FT_Vector *out_points; // [rsp+50h] [rbp-118h]
  FT_Memory v141; // [rsp+58h] [rbp-110h]
  int v142; // [rsp+64h] [rbp-104h]
  void *P; // [rsp+68h] [rbp-100h]
  __int64 v144; // [rsp+70h] [rbp-F8h]
  FT_Fixed *im_end_coords; // [rsp+78h] [rbp-F0h]
  GX_Blend v146; // [rsp+80h] [rbp-E8h]
  int v147; // [rsp+8Ch] [rbp-DCh]
  FT_UInt point_cnt; // [rsp+90h] [rbp-D8h] BYREF
  FT_UInt v149; // [rsp+94h] [rbp-D4h] BYREF
  __int64 v150; // [rsp+98h] [rbp-D0h]
  void *dest; // [rsp+A0h] [rbp-C8h]
  __int64 v152; // [rsp+A8h] [rbp-C0h]
  FT_UShort *v153; // [rsp+B0h] [rbp-B8h]
  int p2[2]; // [rsp+B8h] [rbp-B0h]
  __int64 v155; // [rsp+C0h] [rbp-A8h]
  int ref2[3]; // [rsp+C8h] [rbp-A0h]
  FT_UInt v157; // [rsp+D4h] [rbp-94h]
  int p1[2]; // [rsp+D8h] [rbp-90h]
  void *v159; // [rsp+E0h] [rbp-88h]
  FT_Long v160; // [rsp+E8h] [rbp-80h]
  FT_Vector *v161; // [rsp+F0h] [rbp-78h]
  FT_Long v162; // [rsp+F8h] [rbp-70h]
  FT_Vector *v163; // [rsp+100h] [rbp-68h]
  FT_Vector *v164; // [rsp+108h] [rbp-60h]
  FT_Vector *v165; // [rsp+110h] [rbp-58h]
  __int64 v166; // [rsp+118h] [rbp-50h]
  __int64 v167; // [rsp+120h] [rbp-48h]
  __int64 v168; // [rsp+128h] [rbp-40h]
  signed __int64 v169; // [rsp+130h] [rbp-38h]

  stream = face->root.stream;
  memory = stream->memory;
  blend = face->blend;
  point_cnt = 0;
  result = 6;
  if ( blend )
  {
    if ( face->doblend )
    {
      result = 0;
      if ( blend->gv_glyphcnt > glyph_index )
      {
        glyphoffsets = blend->glyphoffsets;
        v10 = glyph_index;
        v11 = glyphoffsets[glyph_index];
        v12 = glyph_index + 1;
        if ( v11 != glyphoffsets[v12] )
        {
          v146 = blend;
          v133 = stream;
          v132 = outline;
          v13 = n_points;
          v14 = 0;
          v15 = memory;
          v17 = (FT_Vector *)ft_mem_realloc(memory, 16, 0, n_points, 0, &v128);
          if ( v128 )
          {
LABEL_111:
            ft_mem_free(v15, v17);
            ft_mem_free(v15, v14);
            return v128;
          }
          delta_cnt = n_points;
          in_points = v17;
          v137 = (char *)ft_mem_realloc(v15, 1, 0, v13, 0, &v128);
          v18 = v15;
          if ( v128
            || (v19 = v146, v20 = v133, (v128 = FT_Stream_Seek(v133, v146->glyphoffsets[v10])) != 0)
            || (v128 = FT_Stream_EnterFrame(v20, v19->glyphoffsets[v12] - v19->glyphoffsets[v10])) != 0 )
          {
LABEL_110:
            v17 = in_points;
            v15 = v18;
            v14 = v137;
            goto LABEL_111;
          }
          v21 = v20->cursor - v20->base;
          v22 = 0;
          dest = ft_mem_realloc(v18, 8, 0, v19->num_axis, 0, &v128);
          im_end_coords = 0;
          v23 = 0;
          if ( v128 )
            goto LABEL_108;
          v23 = (FT_Fixed *)ft_mem_realloc(v18, 8, 0, v19->num_axis, 0, &v128);
          if ( v128 )
          {
            im_end_coords = 0;
            v22 = 0;
            goto LABEL_108;
          }
          im_end_coords = (FT_Fixed *)ft_mem_realloc(v18, 8, 0, v19->num_axis, 0, &v128);
          if ( v128 )
          {
            v22 = 0;
            goto LABEL_108;
          }
          v139 = v21;
          v131 = v23;
          v24 = v133;
          UShort = FT_Stream_GetUShort(v133);
          v26 = FT_Stream_GetUShort(v24);
          v155 = UShort;
          gvar_size = v19->gvar_size;
          if ( v26 + 4 * (unsigned __int64)UShort > gvar_size )
          {
            v128 = 8;
            v22 = 0;
            v23 = v131;
            goto LABEL_108;
          }
          v141 = v18;
          v139 += v26;
          if ( (UShort & 0x8000u) != 0 )
          {
            v28 = v133;
            v29 = v133->cursor - v133->base;
            v133->cursor = &v133->base[v139];
            v153 = ft_var_readpackedpoints(v28, gvar_size, &point_cnt);
            base = v28->base;
            v139 = v28->cursor - v28->base;
            v28->cursor = &base[v29];
          }
          else
          {
            v153 = 0;
          }
          v31 = (v155 & 0xFFF) == 0;
          v155 &= 0xFFFu;
          v18 = v141;
          v32 = v133;
          v33 = dest;
          v34 = v131;
          if ( v31 )
          {
LABEL_107:
            v23 = v34;
            v22 = v153;
            if ( v153 == (FT_UShort *)-1LL )
            {
LABEL_109:
              ft_mem_free(v18, dest);
              ft_mem_free(v18, v23);
              ft_mem_free(v18, im_end_coords);
              FT_Stream_ExitFrame(v133);
              goto LABEL_110;
            }
LABEL_108:
            ft_mem_free(v18, v22);
            goto LABEL_109;
          }
          v157 = point_cnt;
          v161 = in_points + 1;
          v162 = v13 & 1;
          v160 = v13 - v162;
          v168 = 2 * v13;
          P = 0;
          v142 = 0;
          while ( 1 )
          {
            v135 = FT_Stream_GetUShort(v32);
            v35 = FT_Stream_GetUShort(v32);
            *(_DWORD *)v130 = v35;
            if ( (v35 & 0x8000u) != 0 )
            {
              v37 = v146;
              v39 = v133;
              v38 = im_end_coords;
              if ( v146->num_axis )
              {
                v40 = 0;
                do
                  v33[v40++] = 4 * (__int16)FT_Stream_GetUShort(v39);
                while ( v40 < v37->num_axis );
              }
              if ( (v130[0] & 0x4000) != 0 )
                goto LABEL_29;
            }
            else
            {
              v36 = v35 & 0xFFF;
              v37 = v146;
              v38 = im_end_coords;
              if ( v36 >= v146->tuplecount )
              {
                v128 = 8;
                goto LABEL_107;
              }
              memcpy(v33, &v146->tuplecoords[v146->num_axis * v36], 8LL * v146->num_axis);
              v39 = v133;
              if ( (v130[0] & 0x4000) != 0 )
              {
LABEL_29:
                if ( v37->num_axis )
                {
                  v41 = 0;
                  do
                  {
                    v34[v41++] = 4 * (__int16)FT_Stream_GetUShort(v39);
                    num_axis = v37->num_axis;
                  }
                  while ( v41 < num_axis );
                  if ( (_DWORD)num_axis )
                  {
                    v43 = 0;
                    do
                      v38[v43++] = 4 * (__int16)FT_Stream_GetUShort(v39);
                    while ( v43 < v37->num_axis );
                  }
                }
              }
            }
            v44 = v37;
            v45 = v130[0];
            v46 = (FT_Vector *)ft_var_apply_tuple(v44, v130[0], v33, v34, v38);
            if ( v46 )
            {
              out_points = v46;
              v47 = v133;
              v48 = v133->base;
              cursor = v133->cursor;
              v18 = v141;
              v50 = v168;
              if ( (v45 & 0x2000) != 0 )
              {
                v133->cursor = &v48[v139];
                v53 = v146;
                v55 = ft_var_readpackedpoints(v47, v146->gvar_size, &v149);
                v47 = v133;
                v51 = v149;
                P = v55;
                *(_QWORD *)v130 = v55;
                v52 = delta_cnt;
              }
              else
              {
                v149 = v157;
                v51 = v157;
                *(_QWORD *)v130 = v153;
                v52 = delta_cnt;
                v53 = v146;
              }
              v169 = cursor - v48;
              v56 = v53->gvar_size;
              LODWORD(v144) = v51;
              v57 = v51;
              if ( !v51 )
                v57 = v52;
              v58 = ft_var_readpackeddeltas(v47, v56, v57);
              v59 = ft_var_readpackeddeltas(v47, v53->gvar_size, v57);
              v34 = v131;
              v60 = v58;
              v159 = v59;
              if ( !v58 || !*(_QWORD *)v130 || !v59 )
                goto LABEL_100;
              if ( *(_QWORD *)v130 == -1 )
              {
                if ( delta_cnt )
                {
                  v65 = (int)out_points;
                  points = v132->points;
                  v67 = 0;
                  do
                  {
                    points[v67 / 2].x += (int)((unsigned __int64)(((v65 * v60[v67 / 2]) >> 63)
                                                                + v65 * v60[v67 / 2]
                                                                + 0x8000) >> 16);
                    points[v67 / 2].y += (int)((unsigned __int64)(((v65 * v59[v67 / 2]) >> 63)
                                                                + v65 * v59[v67 / 2]
                                                                + 0x8000) >> 16);
                    v67 += 2LL;
                  }
                  while ( v50 != v67 );
                }
                goto LABEL_100;
              }
              v61 = (char *)P;
              if ( !P )
                goto LABEL_101;
              v138 = v58;
              v62 = delta_cnt;
              v63 = v137;
              if ( delta_cnt )
              {
                if ( delta_cnt == 1 )
                {
                  v64 = 0;
                  v63 = v137;
                }
                else
                {
                  v68 = 0;
                  v64 = 0;
                  v63 = v137;
                  v69 = v132;
                  v70 = v161;
                  v71 = v160;
                  do
                  {
                    v70[v68 - 1] = v69->points[v68];
                    v63[v64] = 0;
                    v70[v68] = (FT_Vector)_mm_loadu_si128((const __m128i *)&v69->points[v68 + 1]);
                    v63[v64 + 1] = 0;
                    v64 += 2;
                    v68 += 2;
                  }
                  while ( v71 != v64 );
                }
                v62 = delta_cnt;
                v61 = (char *)P;
                if ( v162 )
                {
                  in_points[v64] = (FT_Vector)_mm_loadu_si128((const __m128i *)&v132->points[v64]);
                  v63[v64] = 0;
                }
              }
              if ( (_DWORD)v144 )
              {
                v72 = (int)out_points;
                v73 = 2LL * (unsigned int)v144;
                v74 = 0;
                do
                {
                  v75 = *(unsigned __int16 *)&v61[v74];
                  if ( (unsigned int)v75 < v62 )
                  {
                    v63[v75] = 1;
                    v76 = v132->points;
                    v77 = v75;
                    v76[v77].x += (int)((unsigned __int64)(v72 * v138[v74 / 2] + ((v72 * v138[v74 / 2]) >> 63) + 0x8000) >> 16);
                    v76[v77].y += (int)((unsigned __int64)(((v72 * *(__int16 *)((char *)v159 + v74)) >> 63)
                                                         + v72 * *(__int16 *)((char *)v159 + v74)
                                                         + 0x8000) >> 16);
                    v63 = v137;
                  }
                  v74 += 2LL;
                }
                while ( v73 != v74 );
              }
              v78 = v132;
              v18 = v141;
              v34 = v131;
              v60 = v138;
              if ( v132->n_contours )
              {
                v79 = v132->points;
                v164 = v79 + 3;
                v165 = v79 + 1;
                v163 = v79 + 4;
                v80 = 0;
                v81 = 0;
                out_points = v79;
                while ( 1 )
                {
                  v82 = (unsigned int)v78->contours[v80];
                  if ( (int)v81 <= (int)v82 )
                    break;
LABEL_99:
                  if ( ++v80 >= v78->n_contours )
                    goto LABEL_100;
                }
                *(_QWORD *)p1 = (unsigned int)v81;
                v83 = (int)v82;
                v84 = (__int64)(int)v81 << 32;
                v85 = (int)v81;
                v86 = &v137[(int)v81];
                v87 = v81;
                v88 = v82 - v81;
                *(_QWORD *)v130 = 0;
                v150 = v87;
                v89 = v87;
                v90 = 0;
                while ( !v86[v90] )
                {
                  v84 += 0x100000000LL;
                  v91 = v85 + v90++ + 1;
                  v92 = *(_QWORD *)v130;
                  LOBYTE(v92) = LOBYTE(v130[0]) + 1;
                  *(_QWORD *)v130 = v92;
                  ++v89;
                  v88 += 3;
                  if ( v91 - 1 >= (int)v82 )
                  {
                    v81 = (unsigned int)(v90 + v150);
                    v34 = v131;
                    goto LABEL_99;
                  }
                }
                v147 = v89;
                v129 = v88;
                v81 = *(_QWORD *)p1 + v90 + 1;
                v93 = SHIDWORD(v84);
                v144 = (int)v82;
                *(_QWORD *)ref2 = v90 + *(_QWORD *)p1;
                if ( (int)v90 + p1[0] < (int)v82 )
                {
                  *(_QWORD *)p2 = v82;
                  v167 = v84;
                  v152 = v80;
                  v166 = SHIDWORD(v84);
                  v94 = SHIDWORD(v84);
                  v95 = v90 + p1[0];
                  v96 = in_points;
                  v97 = out_points;
                  do
                  {
                    v31 = v137[++v94] == 0;
                    if ( !v31 )
                    {
                      tt_delta_interpolate(v95 + 1, v81 - 1, v95, v81, v96, out_points);
                      v97 = out_points;
                      v83 = v144;
                      v96 = in_points;
                      v95 = v81;
                    }
                    LODWORD(v81) = v81 + 1;
                  }
                  while ( v83 != v94 );
                  v82 = *(_QWORD *)p2;
                  v81 = (unsigned int)(p2[0] + 1);
                  if ( (_DWORD)v150 - v95 + (_DWORD)v90 )
                  {
                    *(_QWORD *)v130 = (unsigned int)(p2[0] + 1);
                    v98 = v95;
                    v99 = ref2[0];
                    v100 = in_points;
                    v101 = v97;
                    tt_delta_interpolate(v95 + 1, p2[0], v95, ref2[0], in_points, v97);
                    if ( v99 > 0 )
                      tt_delta_interpolate(p1[0], v150 + v90 - 1, v98, v99, v100, v101);
                    v78 = v132;
                    v34 = v131;
                    v80 = v152;
                    v81 = *(_QWORD *)v130;
LABEL_98:
                    v60 = v138;
                    goto LABEL_99;
                  }
                  v78 = v132;
                  v80 = v152;
                  HIDWORD(v84) = HIDWORD(v167);
                  v93 = v166;
                }
                v102 = v85;
                v103 = _mm_sub_epi64(
                         _mm_loadu_si128((const __m128i *)&out_points[v93]),
                         _mm_loadu_si128((const __m128i *)&in_points[v93]));
                v34 = v131;
                if ( v103.m128i_i64[0] | _mm_shuffle_epi32(v103, 78).m128i_u64[0] )
                {
                  if ( (int)v150 < ref2[0] )
                  {
                    *(_QWORD *)p2 = v82;
                    v82 = v93;
                    v104 = HIDWORD(v84);
                    v105 = SHIDWORD(v84) + ~v85;
                    if ( ((BYTE4(v84) - (_BYTE)v150) & 3) != 0 )
                    {
                      v106 = (__m128i *)&out_points[v85];
                      v107 = -(__int64)(v130[0] & 3);
                      v108 = 0;
                      do
                      {
                        *v106 = _mm_add_epi64(_mm_loadu_si128(v106), v103);
                        --v108;
                        ++v106;
                      }
                      while ( v107 != v108 );
                      v102 = v85 - v108;
                    }
                    v109 = v105 < 3;
                    v78 = v132;
                    v18 = v141;
                    v34 = v131;
                    v83 = v144;
                    HIDWORD(v84) = v104;
                    v93 = v82;
                    LODWORD(v82) = p2[0];
                    if ( !v109 )
                    {
                      v110 = v147 - v102;
                      v111 = (__m128i *)&v164[v102];
                      do
                      {
                        v112 = _mm_loadu_si128(v111 - 2);
                        v113 = _mm_loadu_si128(v111 - 1);
                        v114 = _mm_loadu_si128(v111);
                        v111[-3] = _mm_add_epi64(_mm_loadu_si128(v111 - 3), v103);
                        v111[-2] = _mm_add_epi64(v112, v103);
                        v111[-1] = _mm_add_epi64(v113, v103);
                        *v111 = _mm_add_epi64(v114, v103);
                        v111 += 4;
                        v110 -= 4;
                      }
                      while ( v110 );
                    }
                  }
                  if ( ref2[0] < (int)v82 )
                  {
                    v115 = SHIDWORD(v84);
                    v116 = v82 - v115;
                    v117 = v83 + ~v115;
                    if ( (v116 & 3) != 0 )
                    {
                      v118 = v147;
                      v119 = (__m128i *)&v165[v147];
                      v120 = -(__int64)(v129 & 3);
                      v121 = 0;
                      do
                      {
                        *v119 = _mm_add_epi64(_mm_loadu_si128(v119), v103);
                        --v121;
                        ++v119;
                      }
                      while ( v120 != v121 );
                      v93 = v118 - v121;
                    }
                    if ( v117 >= 3 )
                    {
                      v122 = v144 - v93;
                      v123 = (__m128i *)&v163[v93];
                      do
                      {
                        v124 = _mm_loadu_si128(v123 - 2);
                        v125 = _mm_loadu_si128(v123 - 1);
                        v126 = _mm_loadu_si128(v123);
                        v123[-3] = _mm_add_epi64(_mm_loadu_si128(v123 - 3), v103);
                        v123[-2] = _mm_add_epi64(v124, v103);
                        v123[-1] = _mm_add_epi64(v125, v103);
                        *v123 = _mm_add_epi64(v126, v103);
                        v123 += 4;
                        v122 -= 4;
                      }
                      while ( v122 );
                    }
                    v78 = v132;
                    v18 = v141;
                    v34 = v131;
                  }
                }
                goto LABEL_98;
              }
LABEL_100:
              v61 = (char *)P;
              if ( P == (void *)-1LL )
              {
                P = (void *)-1LL;
              }
              else
              {
LABEL_101:
                v127 = v60;
                ft_mem_free(v18, v61);
                v60 = v127;
                P = 0;
              }
              v33 = dest;
              v54 = v139;
              ft_mem_free(v18, v60);
              ft_mem_free(v18, v159);
              v32 = v133;
              v133->cursor = &v133->base[v169];
              goto LABEL_104;
            }
            v18 = v141;
            v32 = v133;
            v54 = v139;
LABEL_104:
            v139 = v135 + v54;
            if ( ++v142 >= (unsigned int)v155 )
              goto LABEL_107;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x282f2d0 | Name: tt_delta_interpolate
void __fastcall tt_delta_interpolate(int p1, int p2, int ref1, int ref2, FT_Vector *in_points, FT_Vector *out_points)
{
  __int64 v6; // r15
  __int64 v7; // r11
  __int64 v8; // rbp
  FT_Vector *v9; // r14
  FT_Vector *v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // edi
  __int64 v14; // rax
  FT_Pos x; // r13
  __int64 v16; // rsi
  FT_Pos v17; // rbx
  FT_Pos v18; // rax
  FT_Pos v19; // rdi
  FT_Pos v20; // r12
  FT_Long v21; // rsi
  FT_Long v22; // rdi
  int v23; // ebx
  int v24; // eax
  __int64 v25; // r10
  __int64 v26; // rbx
  __int64 v27; // rax
  FT_Pos v28; // rsi
  FT_Pos v29; // rsi
  FT_Pos v30; // r10
  __int64 v31; // rax
  __int64 v32; // rdi
  FT_Pos v33; // rsi
  bool v34; // cc
  FT_Pos v35; // rsi
  FT_Pos v36; // [rsp+0h] [rbp-78h]
  FT_Pos v37; // [rsp+8h] [rbp-70h]
  __int64 v38; // [rsp+10h] [rbp-68h]
  int v39; // [rsp+18h] [rbp-60h]
  FT_Vector *v40; // [rsp+20h] [rbp-58h]
  FT_Vector *v41; // [rsp+28h] [rbp-50h]
  __int64 v42; // [rsp+30h] [rbp-48h]
  __int64 v43; // [rsp+38h] [rbp-40h]
  FT_Pos v44; // [rsp+40h] [rbp-38h]

  if ( p1 <= p2 )
  {
    v6 = p2;
    v7 = p1 - 1LL;
    v8 = p1;
    v9 = &in_points[v8];
    v10 = &out_points[v8];
    v11 = 0;
    v12 = 8;
    v38 = v7;
    do
    {
      v42 = v12;
      in_points = (FT_Vector *)((char *)in_points + 8 * v11);
      v13 = ref2;
      if ( in_points[ref1].x > in_points[ref2].x )
      {
        ref2 = ref1;
        ref1 = v13;
      }
      v43 = v11;
      out_points = (FT_Vector *)((char *)out_points + 8 * v11);
      v14 = ref1;
      x = in_points[v14].x;
      v16 = ref2;
      v17 = in_points[v16].x;
      v18 = out_points[v14].x;
      v19 = out_points[v16].x;
      v20 = v18 - x;
      v36 = v19 - v17;
      v37 = v17;
      v21 = v17 - x;
      if ( v17 == x || (v22 = v19 - v18) == 0 )
      {
        v30 = v18;
        v31 = 0;
        v32 = v7;
        do
        {
          v33 = v9[v31].x;
          if ( v33 <= x )
          {
            v35 = v20 + v33;
          }
          else
          {
            v34 = v33 < v17;
            v35 = v33 + v36;
            if ( v34 )
              v35 = v30;
          }
          v10[v31].x = v35;
          ++v32;
          ++v31;
        }
        while ( v32 < v6 );
      }
      else
      {
        v44 = v18;
        v41 = out_points;
        v40 = in_points;
        v39 = ref1;
        v23 = ref2;
        v24 = FT_DivFix(v22, v21);
        v7 = v38;
        ref2 = v23;
        ref1 = v39;
        in_points = v40;
        out_points = v41;
        v25 = v24;
        v26 = 0;
        v27 = v38;
        do
        {
          v28 = v9[v26].x;
          if ( v28 <= x )
          {
            v29 = v20 + v28;
          }
          else if ( v28 >= v37 )
          {
            v29 = v36 + v28;
          }
          else
          {
            v29 = v44
                + (int)((unsigned __int64)(((v25 * ((int)v28 - (int)x)) >> 63) + v25 * ((int)v28 - (int)x) + 0x8000) >> 16);
          }
          v10[v26].x = v29;
          ++v27;
          ++v26;
        }
        while ( v27 < v6 );
      }
      v11 = v43 + 1;
      v9 = (FT_Vector *)((char *)v9 + v42);
      v10 = (FT_Vector *)((char *)v10 + v42);
      v12 = v42 + 8;
    }
    while ( v43 != 1 );
  }
}


