// Address: 0x2836330 | Name: T42_Driver_Init
FT_Error __fastcall T42_Driver_Init(FT_Module module)
{
  FT_Library *v1; // rax

  v1 = (FT_Library *)FT_Get_Module(module->library, "truetype");
  if ( !v1 )
    return 11;
  module[2].library = *v1;
  return 0;
}


// Address: 0x2836360 | Name: T42_Driver_Done
void __fastcall T42_Driver_Done(FT_Module module)
{
  ;
}


// Address: 0x2836380 | Name: T42_Face_Init
FT_Error __fastcall T42_Face_Init(
        FT_Stream stream,
        FT_Face t42face,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Pointer service; // r12
  const void *Module_Interface; // rax
  const void *v11; // r15
  FT_MemoryRec_ *memory; // rbp
  FT_Stream v13; // r14
  FT_Error v14; // eax
  FT_Error result; // eax
  void *v16; // rdx
  void *v17; // rax
  FT_ULong v18; // rdx
  const char *v19; // rbp
  char v20; // al
  __int64 v21; // rbx
  FT_ULong v22; // rcx
  const char *v23; // rdi
  FT_Error pathname; // eax
  _BYTE *v25; // rbp
  size_t v26; // r14
  unsigned __int64 v27; // r15
  const T1_FieldRec *v28; // rbx
  const char *ident; // r12
  bool v30; // cf
  T1_FieldType type; // eax
  T1_FieldLocation location; // ecx
  char *v33; // rcx
  FT_Face v34; // rcx
  FT_FaceRec_ *v35; // r14
  const char *v36; // r15
  __int64 v37; // r12
  __int64 v38; // rbx
  const char *v39; // rbp
  int v40; // eax
  FT_Int *v41; // rax
  FT_Generic_Finalizer *v42; // rcx
  void *size; // rsi
  FT_Pointer v44; // rcx
  int v45; // ebp
  FT_Long face_flags; // rax
  __int64 v47; // rcx
  FT_Long v48; // rax
  FT_Parameter *v49; // rbp
  FT_String *style_flags; // rax
  FT_String *v51; // rcx
  FT_String v52; // dl
  FT_String v53; // bl
  FT_String *family_name; // rax
  __int64 v55; // rax
  __m128i v56; // xmm0
  FT_Long v57; // rcx
  FT_CMap_Class *v58; // rbx
  FT_Error p_error; // [rsp+8h] [rbp-2D0h] BYREF
  FT_Int v60; // [rsp+Ch] [rbp-2CCh]
  FT_ULong count; // [rsp+10h] [rbp-2C8h]
  FT_Parameter *v62; // [rsp+18h] [rbp-2C0h]
  FT_Generic_Finalizer *p_finalizer; // [rsp+20h] [rbp-2B8h]
  FT_Int *p_num_fixed_sizes; // [rsp+28h] [rbp-2B0h]
  FT_Face v65; // [rsp+30h] [rbp-2A8h]
  const void *v66; // [rsp+38h] [rbp-2A0h]
  FT_Pointer v67; // [rsp+40h] [rbp-298h]
  FT_Error v68[4]; // [rsp+48h] [rbp-290h] BYREF
  int v69; // [rsp+58h] [rbp-280h]
  FT_Int v70; // [rsp+64h] [rbp-274h]
  FT_Open_Args s; // [rsp+68h] [rbp-270h] BYREF
  void (__fastcall *v72)(FT_Open_Args *); // [rsp+A8h] [rbp-230h]
  void (__fastcall *v73)(FT_Open_Args *, FT_Error *); // [rsp+D8h] [rbp-200h]
  __int64 (__fastcall *v74)(FT_Open_Args *, const T1_FieldRec *, FT_Error *, _QWORD, _QWORD); // [rsp+E8h] [rbp-1F0h]
  unsigned int (__fastcall *v75)(FT_Open_Args *, const T1_FieldRec *, FT_Error *, _QWORD, _QWORD); // [rsp+F0h] [rbp-1E8h]
  FT_Stream v76; // [rsp+F8h] [rbp-1E0h]
  void *P[2]; // [rsp+100h] [rbp-1D8h]
  char v78; // [rsp+110h] [rbp-1C8h]
  FT_Int v79; // [rsp+118h] [rbp-1C0h]
  char v80[32]; // [rsp+120h] [rbp-1B8h] BYREF
  int v81; // [rsp+140h] [rbp-198h]
  __int64 v82; // [rsp+148h] [rbp-190h]
  void (__fastcall *v83)(char *); // [rsp+178h] [rbp-160h]
  int v84; // [rsp+180h] [rbp-158h]
  FT_Pos v85[5]; // [rsp+188h] [rbp-150h] BYREF
  __int64 v86; // [rsp+1B0h] [rbp-128h]
  void (__fastcall *v87)(FT_Pos *); // [rsp+1E0h] [rbp-F8h]
  void (*v88[3])(void *); // [rsp+1E8h] [rbp-F0h] BYREF
  __int64 v89; // [rsp+200h] [rbp-D8h]
  __m128i v90[3]; // [rsp+210h] [rbp-C8h] BYREF
  void (__fastcall *v91)(_QWORD); // [rsp+240h] [rbp-98h]
  char v92[88]; // [rsp+248h] [rbp-90h] BYREF
  void (__fastcall *v93)(char *); // [rsp+2A0h] [rbp-38h]

  *(_QWORD *)&t42face[3].num_fixed_sizes = 0;
  t42face->num_faces = 1;
  service = ft_module_get_service(&t42face->driver->root, "postscript-cmaps");
  t42face[3].style_flags = (FT_Long)service;
  Module_Interface = FT_Get_Module_Interface(t42face->driver->root.library, "psaux");
  t42face[3].num_glyphs = (FT_Long)Module_Interface;
  if ( !Module_Interface )
    return 11;
  v11 = Module_Interface;
  v70 = face_index;
  memory = t42face->memory;
  memset(&s, 0, 0x240u);
  t42face[3].family_name = (FT_String *)ft_mem_alloc(memory, 12, &p_error);
  if ( !p_error )
  {
    v60 = num_params;
    t42face[3].style_name = byte_9 + 3;
    v13 = t42face->stream;
    (**((void (__fastcall ***)(FT_Open_Args *, _QWORD, _QWORD, FT_MemoryRec_ *))v11 + 1))(&s, 0, 0, memory);
    v76 = v13;
    *(_OWORD *)P = 0;
    v78 = 0;
    v14 = FT_Stream_Seek(v13, 0);
    v68[0] = v14;
    if ( !v14 )
    {
      v14 = FT_Stream_EnterFrame(v13, 0x11u);
      v68[0] = v14;
      if ( !v14 )
      {
        if ( _mm_movemask_epi8(
               _mm_and_si128(
                 _mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)v13->cursor), (__m128i)xmmword_3E75F0),
                 _mm_cmpeq_epi8((__m128i)0x74uLL, (__m128i)v13->cursor[16]))) != 0xFFFF )
        {
          v68[0] = 2;
          FT_Stream_ExitFrame(v13);
          v14 = 2;
          if ( v78 )
            goto LABEL_6;
LABEL_11:
          ft_mem_free(memory, P[0]);
          P[0] = 0;
          p_error = v68[0];
          num_params = v60;
          if ( v68[0] )
            goto LABEL_86;
          v16 = P[1];
          v17 = 0;
          goto LABEL_13;
        }
        FT_Stream_ExitFrame(v13);
        v14 = FT_Stream_Seek(v13, 0);
        v68[0] = v14;
        if ( !v14 )
        {
          size = (void *)v13->size;
          if ( v13->read )
          {
            count = v13->size;
            v44 = ft_mem_alloc(memory, (FT_Long)size, v68);
            P[0] = v44;
            v14 = v68[0];
            if ( !v68[0] )
            {
              v14 = FT_Stream_Read(v13, (FT_Byte *)v44, count);
              v68[0] = v14;
              if ( !v14 )
              {
                P[1] = (void *)count;
                v16 = (void *)count;
LABEL_139:
                v17 = P[0];
                s.memory_base = (const FT_Byte *)P[0];
                *(void **)&s.flags = P[0];
                s.memory_size = (FT_Long)P[0] + (unsigned __int64)v16;
                p_error = 0;
                num_params = v60;
LABEL_13:
                *(_QWORD *)&s.flags = v17;
                count = (FT_ULong)v16 + (_QWORD)v17;
                s.memory_size = (FT_Long)v16 + (_QWORD)v17;
                LODWORD(s.pathname) = 0;
                ((void (__fastcall *)(FT_Open_Args *))s.params)(&s);
                v18 = count;
                v19 = *(const char **)&s.flags;
                v67 = service;
                v66 = v11;
                if ( *(_QWORD *)&s.flags < count )
                {
                  v65 = t42face + 1;
                  p_num_fixed_sizes = &t42face[1].num_fixed_sizes;
                  p_finalizer = &t42face[2].autohint.finalizer;
                  v62 = params;
                  while ( 1 )
                  {
                    v20 = *v19;
                    if ( (unsigned __int64)(v19 + 25) < v18 && v20 == 70 )
                      break;
                    if ( (unsigned __int64)(v19 + 2) >= v18 || v20 != 47 )
                      goto LABEL_38;
                    v25 = v19 + 1;
                    *(_QWORD *)&s.flags = v25;
                    v72(&s);
                    pathname = (FT_Error)s.pathname;
                    if ( LODWORD(s.pathname) )
                      goto LABEL_56;
                    if ( *(_QWORD *)&s.flags < count && s.flags - (unsigned int)v25 - 1 <= 0x14 )
                    {
                      v26 = s.flags - (unsigned int)v25;
                      v27 = -15;
                      v28 = t42_keywords;
                      while ( 1 )
                      {
                        ident = v28->ident;
                        if ( v28->ident )
                        {
                          if ( *v25 == *ident && v26 == strlen(v28->ident) && !memcmp(v25, ident, v26) )
                            break;
                        }
                        ++v28;
                        v30 = v27 + 16 < 0x14;
                        ++v27;
                        if ( !v30 )
                          goto LABEL_43;
                      }
                      if ( v27 > 3 )
                      {
                        type = v28->type;
                        location = v28->location;
                        if ( location == T1_FieldLocation_::T1_FIELD_LOCATION_FONT_EXTRA )
                          v33 = (char *)p_num_fixed_sizes;
                        else
                          v33 = location == T1_FieldLocation_::T1_FIELD_LOCATION_BBOX
                              ? (char *)p_finalizer
                              : (char *)v65;
                        *(_QWORD *)v68 = v33;
                        pathname = (unsigned int)(type - 9) > 1 ? v74(&s, v28, v68, 0, 0) : v75(&s, v28, v68, 0, 0);
                      }
                      else
                      {
                        v28->reader(t42face, &s);
                        pathname = (FT_Error)s.pathname;
                      }
                      LODWORD(s.pathname) = pathname;
                      if ( pathname )
                      {
LABEL_56:
                        p_error = pathname;
                        service = v67;
                        v11 = v66;
                        params = v62;
                        goto LABEL_7;
                      }
                    }
LABEL_43:
                    ((void (__fastcall *)(FT_Open_Args *))s.params)(&s);
                    v19 = *(const char **)&s.flags;
                    v18 = count;
                    service = v67;
                    v11 = v66;
                    params = v62;
                    num_params = v60;
                    if ( *(_QWORD *)&s.flags >= count )
                      goto LABEL_57;
                  }
                  if ( !strncmp(v19, "FontDirectory", 0xDu) )
                  {
                    v72(&s);
                    ((void (__fastcall *)(FT_Open_Args *))s.params)(&s);
                    v21 = *(_QWORD *)&s.flags;
                    v22 = count;
                    if ( *(_QWORD *)&s.flags < count )
                    {
                      v23 = *(const char **)&s.flags;
                      while ( (unsigned __int64)(v23 + 5) >= v22 || *v23 != 107 || strncmp(v23, "known", 5u) )
                      {
                        v72(&s);
                        pathname = (FT_Error)s.pathname;
                        if ( LODWORD(s.pathname) )
                          goto LABEL_56;
                        ((void (__fastcall *)(FT_Open_Args *))s.params)(&s);
                        v23 = *(const char **)&s.flags;
                        v22 = count;
                        if ( *(_QWORD *)&s.flags >= count )
                          goto LABEL_42;
                      }
                      v72(&s);
                      v73(&s, v68);
                      if ( v69 == 3 )
                        v21 = *(_QWORD *)&s.flags;
                    }
LABEL_42:
                    *(_QWORD *)&s.flags = v21;
                    goto LABEL_43;
                  }
LABEL_38:
                  v72(&s);
                  pathname = (FT_Error)s.pathname;
                  if ( LODWORD(s.pathname) )
                    goto LABEL_56;
                  goto LABEL_43;
                }
LABEL_57:
                p_error = (FT_Error)s.pathname;
                if ( !LODWORD(s.pathname) )
                {
                  if ( BYTE1(t42face[2].charmap) == 42 )
                  {
                    count = v84;
                    *(_DWORD *)&t42face[2].units_per_EM = v84;
                    if ( !v89 )
                      p_error = 3;
                    v89 = 0;
                    t42face[2].Freetype_Internal_generic.finalizer = v88[0];
                    *(__m128i *)&t42face[2].glyph = _mm_loadu_si128(v90);
                    t42face[2].bbox.xMin = v85[0];
                    *(_QWORD *)&t42face[2].max_advance_width = v86;
                    v85[0] = 0;
                    v86 = 0;
                    if ( LODWORD(t42face[2].style_name) == 1 )
                    {
                      v34 = (FT_Face)v81;
                      if ( v81 <= 0 )
                      {
                        p_num_fixed_sizes = 0;
                        p_finalizer = 0;
                      }
                      else
                      {
                        v35 = 0;
                        p_finalizer = 0;
                        p_num_fixed_sizes = 0;
                        v62 = params;
                        v65 = (FT_Face)v81;
                        do
                        {
                          *(_WORD *)(*(_QWORD *)&t42face[2].num_charmaps + 2LL * (_QWORD)v35) = 0;
                          t42face[2].charmaps[(_QWORD)v35] = (FT_CharMap)".notdef";
                          if ( (int)count > 0 )
                          {
                            v36 = *(const char **)(v82 + 8LL * (_QWORD)v35);
                            if ( v36 )
                            {
                              v37 = *(_QWORD *)&t42face[2].max_advance_width;
                              v38 = 0;
                              while ( 1 )
                              {
                                v39 = *(const char **)(v37 + 8 * v38);
                                if ( !strcmp(v36, v39) )
                                  break;
                                if ( ++v38 >= (__int64)count )
                                {
                                  service = v67;
                                  v11 = v66;
                                  goto LABEL_76;
                                }
                              }
                              *(_WORD *)(*(_QWORD *)&t42face[2].num_charmaps + 2LL * (_QWORD)v35) = v38;
                              t42face[2].charmaps[(_QWORD)v35] = (FT_CharMap)v39;
                              v40 = strcmp(".notdef", v39);
                              service = v67;
                              v11 = v66;
                              if ( v40 )
                              {
                                v41 = (FT_Int *)(int)p_num_fixed_sizes;
                                if ( (__int64)v35 < (int)p_num_fixed_sizes )
                                  v41 = (FT_Int *)(unsigned int)v35;
                                p_num_fixed_sizes = v41;
                                v42 = (FT_Generic_Finalizer *)(int)p_finalizer;
                                if ( (__int64)v35 >= (int)p_finalizer )
                                  v42 = (FT_Generic_Finalizer *)(unsigned int)((_DWORD)v35 + 1);
                                p_finalizer = v42;
                              }
LABEL_76:
                              params = v62;
                              v34 = v65;
                            }
                            else
                            {
                              v11 = v66;
                            }
                          }
                          v35 = (FT_FaceRec_ *)((char *)v35 + 1);
                        }
                        while ( v35 != v34 );
                      }
                      *(&t42face[2].num_fixed_sizes + 1) = (int)p_num_fixed_sizes;
                      LODWORD(t42face[2].available_sizes) = (_DWORD)p_finalizer;
                      t42face[2].num_fixed_sizes = v79;
LABEL_7:
                      num_params = v60;
                    }
                  }
                  else
                  {
                    p_error = 2;
                  }
                }
                goto LABEL_86;
              }
            }
          }
          else
          {
            P[0] = &v13->base[v13->pos];
            P[1] = size;
            v78 = 1;
            v14 = FT_Stream_Skip(v13, (FT_Long)size);
            v68[0] = v14;
            if ( !v14 )
            {
              v16 = P[1];
              goto LABEL_139;
            }
          }
        }
      }
    }
    if ( v78 )
    {
LABEL_6:
      p_error = v14;
      goto LABEL_7;
    }
    goto LABEL_11;
  }
LABEL_86:
  if ( v83 )
    v83(v80);
  v45 = v70;
  if ( v91 )
    v91(v88);
  if ( v87 )
    v87(v85);
  if ( v93 )
    v93(v92);
  if ( !v78 )
  {
    ft_mem_free((FT_Memory)s.stream, P[0]);
    P[0] = 0;
  }
  (*(void (__fastcall **)(FT_Open_Args *))&s.num_params)(&s);
  result = p_error;
  if ( v45 >= 0 && !p_error )
  {
    result = 6;
    if ( !(_WORD)v45 )
    {
      t42face->num_glyphs = *(int *)&t42face[2].units_per_EM;
      t42face->num_charmaps = 0;
      t42face->face_index = 0;
      face_flags = t42face->face_flags;
      v47 = face_flags | 0x211;
      t42face->face_flags = face_flags | 0x211;
      if ( LOBYTE(t42face[1].style_name) )
      {
        v48 = face_flags | 0x215;
        t42face->face_flags = v48;
        v47 = v48;
      }
      v49 = params;
      t42face->face_flags = v47 | 0x800;
      style_flags = (FT_String *)t42face[1].style_flags;
      t42face->family_name = style_flags;
      t42face->style_name = (FT_String *)"Regular";
      if ( style_flags )
      {
        v51 = (FT_String *)t42face[1].face_flags;
        if ( v51 )
        {
          while ( 1 )
          {
            v52 = *v51;
            if ( !*v51 )
              break;
            v53 = *style_flags;
            if ( v52 == *style_flags )
            {
              ++style_flags;
              ++v51;
            }
            else if ( v52 == 45 || v52 == 32 )
            {
              ++v51;
            }
            else
            {
              if ( v53 != 32 && v53 != 45 )
              {
                if ( !v53 )
                  t42face->style_name = v51;
                break;
              }
              ++style_flags;
            }
          }
        }
      }
      else
      {
        family_name = t42face[2].family_name;
        if ( family_name )
          t42face->family_name = family_name;
      }
      t42face->num_fixed_sizes = 0;
      t42face->available_sizes = 0;
      s.flags = 9;
      s.driver = FT_Get_Module(t42face->driver->root.library, "truetype");
      *(__m128i *)&s.memory_base = _mm_loadu_si128((const __m128i *)&t42face[3].family_name);
      if ( num_params )
      {
        s.flags = 25;
        s.num_params = num_params;
        s.params = v49;
      }
      result = FT_Open_Face(t42face->driver->root.library, &s, 0, (FT_Face *)&t42face[3].num_fixed_sizes);
      if ( !result )
      {
        FT_Done_Size(*(FT_Size *)(*(_QWORD *)&t42face[3].num_fixed_sizes + 160LL));
        v55 = *(_QWORD *)&t42face[3].num_fixed_sizes;
        v56 = _mm_loadu_si128((const __m128i *)(v55 + 104));
        *(__m128i *)&t42face->bbox.xMax = _mm_loadu_si128((const __m128i *)(v55 + 120));
        *(__m128i *)&t42face->bbox.xMin = v56;
        t42face->units_per_EM = *(_WORD *)(v55 + 136);
        t42face->ascender = *(_WORD *)(v55 + 138);
        t42face->descender = *(_WORD *)(v55 + 140);
        t42face->height = *(_WORD *)(v55 + 142);
        t42face->max_advance_width = *(_WORD *)(v55 + 144);
        t42face->max_advance_height = *(_WORD *)(v55 + 146);
        t42face->underline_position = WORD1(t42face[1].style_name);
        t42face->underline_thickness = WORD2(t42face[1].style_name);
        v57 = t42face[1].family_name != 0;
        t42face->style_flags = v57;
        if ( (*(_BYTE *)(v55 + 24) & 2) != 0 )
        {
          t42face->style_flags = v57 | 2;
          if ( (*(_BYTE *)(v55 + 16) & 0x20) == 0 )
          {
LABEL_120:
            if ( !service )
              return 0;
LABEL_124:
            v58 = (FT_CMap_Class *)*((_QWORD *)v11 + 5);
            *(_QWORD *)&s.flags = t42face;
            s.memory_base = (const FT_Byte *)0x10003756E6963LL;
            result = FT_CMap_New(v58[3], 0, (FT_CharMap)&s, 0);
            if ( !result || (unsigned __int8)result == 163 )
            {
              WORD2(s.memory_base) = 7;
              switch ( LODWORD(t42face[2].style_name) )
              {
                case 1:
                  LODWORD(s.memory_base) = 1094992451;
                  HIWORD(s.memory_base) = 2;
                  v58 += 2;
                  break;
                case 2:
                  LODWORD(s.memory_base) = 1094995778;
                  HIWORD(s.memory_base) = 0;
                  break;
                case 3:
                  v58 += 3;
                  LODWORD(s.memory_base) = 1818326065;
                  HIWORD(s.memory_base) = 3;
                  break;
                case 4:
                  LODWORD(s.memory_base) = 1094992453;
                  HIWORD(s.memory_base) = 1;
                  ++v58;
                  break;
                default:
                  return 0;
              }
              result = 0;
              if ( *v58 )
                return FT_CMap_New(*v58, 0, (FT_CharMap)&s, 0);
            }
            return result;
          }
        }
        else if ( (*(_BYTE *)(v55 + 16) & 0x20) == 0 )
        {
          goto LABEL_120;
        }
        LOBYTE(t42face->face_flags) |= 0x20u;
        if ( !service )
          return 0;
        goto LABEL_124;
      }
    }
  }
  return result;
}


// Address: 0x2836f70 | Name: T42_Face_Done
void __fastcall T42_Face_Done(FT_Face t42face)
{
  FT_MemoryRec_ *memory; // r14
  FT_FaceRec_ *v3; // rdi

  if ( t42face )
  {
    memory = t42face->memory;
    v3 = *(FT_FaceRec_ **)&t42face[3].num_fixed_sizes;
    if ( v3 )
      FT_Done_Face(v3);
    ft_mem_free(memory, (const void *)t42face[1].num_faces);
    t42face[1].num_faces = 0;
    ft_mem_free(memory, (const void *)t42face[1].face_index);
    t42face[1].face_index = 0;
    ft_mem_free(memory, (const void *)t42face[1].face_flags);
    t42face[1].face_flags = 0;
    ft_mem_free(memory, (const void *)t42face[1].style_flags);
    t42face[1].style_flags = 0;
    ft_mem_free(memory, (const void *)t42face[1].num_glyphs);
    t42face[1].num_glyphs = 0;
    ft_mem_free(memory, t42face[2].size);
    t42face[2].size = 0;
    ft_mem_free(memory, t42face[2].glyph);
    t42face[2].glyph = 0;
    ft_mem_free(memory, *(const void **)&t42face[2].max_advance_width);
    *(_QWORD *)&t42face[2].max_advance_width = 0;
    ft_mem_free(memory, t42face[2].Freetype_Internal_generic.finalizer);
    t42face[2].Freetype_Internal_generic.finalizer = 0;
    ft_mem_free(memory, (const void *)t42face[2].bbox.xMin);
    t42face[2].bbox.xMin = 0;
    ft_mem_free(memory, *(const void **)&t42face[2].num_charmaps);
    *(_QWORD *)&t42face[2].num_charmaps = 0;
    ft_mem_free(memory, t42face[2].charmaps);
    t42face[2].charmaps = 0;
    ft_mem_free(memory, t42face[2].family_name);
    t42face[2].family_name = 0;
    ft_mem_free(memory, t42face[3].family_name);
    t42face[3].family_name = 0;
    ft_mem_free(memory, *(const void **)&t42face[3].max_advance_width);
    *(_QWORD *)&t42face[3].max_advance_width = 0;
    *(_DWORD *)&t42face[3].units_per_EM = 0;
    *(_OWORD *)&t42face->family_name = 0;
  }
}


// Address: 0x2837140 | Name: T42_Size_Init
FT_Error __fastcall T42_Size_Init(FT_Size size)
{
  FT_SizeRec_ *v1; // rax
  FT_Error v3; // ebp
  FT_SizeRec_ *v4; // rdi
  FT_Size v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v1;
  v3 = FT_New_Size(*(FT_Face *)&size->face[3].num_fixed_sizes, &v6);
  v4 = v6;
  size[1].face = (FT_Face)v6;
  FT_Activate_Size(v4);
  return v3;
}


// Address: 0x2837170 | Name: T42_Size_Done
void __fastcall T42_Size_Done(FT_Size t42size)
{
  if ( FT_List_Find((FT_List)(*(_QWORD *)&t42size->face[3].num_fixed_sizes + 200LL), t42size[1].face) )
  {
    FT_Done_Size((FT_Size)t42size[1].face);
    t42size[1].face = 0;
  }
}


// Address: 0x28371b0 | Name: T42_GlyphSlot_Init
FT_Error __fastcall T42_GlyphSlot_Init(FT_GlyphSlot t42slot)
{
  FT_GlyphSlotRec_ *v1; // rax
  FT_Face face; // rax
  FT_FaceRec_ *v4; // rdi
  FT_Error result; // eax
  FT_Library *p_glyph; // rdi
  FT_GlyphSlot v7[3]; // [rsp-8h] [rbp-18h] BYREF

  v7[0] = v1;
  face = t42slot->face;
  v4 = *(FT_FaceRec_ **)&face[3].num_fixed_sizes;
  if ( face->glyph )
  {
    result = FT_New_GlyphSlot(v4, v7);
    p_glyph = (FT_Library *)v7;
  }
  else
  {
    p_glyph = (FT_Library *)&v4->glyph;
    result = 0;
  }
  t42slot[1].library = *p_glyph;
  return result;
}


// Address: 0x2837200 | Name: T42_GlyphSlot_Done
void __fastcall T42_GlyphSlot_Done(FT_GlyphSlot t42slot)
{
  FT_Done_GlyphSlot((FT_GlyphSlot)t42slot[1].library);
}


// Address: 0x2837210 | Name: T42_GlyphSlot_Load
FT_Error __fastcall T42_GlyphSlot_Load(FT_GlyphSlot glyph, FT_Size size, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Module_Class *clazz; // r13
  unsigned int v6; // r15d
  FT_Library library; // rbp
  FT_Error result; // eax
  FT_Library v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm2
  __int128 v13; // xmm0
  __int128 v14; // xmm0

  clazz = glyph->face->driver[1].root.clazz;
  v6 = strtol(*((const char **)&size->face[2].glyph->library + glyph_index), 0, 10);
  library = glyph[1].library;
  ft_glyphslot_free_bitmap((FT_GlyphSlot)library);
  library->renderers.tail = 0;
  LODWORD(library->modules[15]) = 0;
  *(_OWORD *)&library->modules[11] = 0;
  *(_OWORD *)&library->modules[9] = 0;
  *(_OWORD *)&library->modules[7] = 0;
  *(_OWORD *)&library->modules[5] = 0;
  *(_OWORD *)&library->modules[3] = 0;
  *(_OWORD *)((char *)&library->modules[25] + 4) = 0;
  *(_OWORD *)&library->modules[24] = 0;
  *(_OWORD *)&library->modules[22] = 0;
  *(_OWORD *)&library->modules[20] = 0;
  *(_OWORD *)&library->modules[18] = 0;
  *(_OWORD *)&library->modules[16] = 0;
  *(_OWORD *)&library->modules[28] = 0;
  library->modules[30] = 0;
  result = ((__int64 (__fastcall *)(FT_Library, FT_Face, _QWORD, _QWORD))clazz[2].module_flags)(
             glyph[1].library,
             size[1].face,
             v6,
             load_flags | 8u);
  if ( !result )
  {
    v9 = glyph[1].library;
    v10 = *(_OWORD *)&v9->modules[3];
    v11 = *(_OWORD *)&v9->modules[5];
    v12 = *(_OWORD *)&v9->modules[7];
    *(_OWORD *)&glyph->metrics.vertBearingY = *(_OWORD *)&v9->modules[9];
    *(_OWORD *)&glyph->metrics.horiAdvance = v12;
    *(_OWORD *)&glyph->metrics.horiBearingX = v11;
    *(_OWORD *)&glyph->metrics.width = v10;
    *(_OWORD *)&glyph->linearHoriAdvance = *(_OWORD *)&v9->modules[11];
    glyph->format = (FT_Glyph_Format)v9->modules[15];
    *(_QWORD *)&glyph->outline.flags = v9->modules[26];
    v13 = *(_OWORD *)&v9->modules[22];
    *(_OWORD *)&glyph->outline.tags = *(_OWORD *)&v9->modules[24];
    *(_OWORD *)&glyph->outline.n_contours = v13;
    glyph->bitmap.palette = v9->modules[20];
    v14 = *(_OWORD *)&v9->modules[16];
    *(_OWORD *)&glyph->bitmap.buffer = *(_OWORD *)&v9->modules[18];
    *(_OWORD *)&glyph->bitmap.rows = v14;
    *(_QWORD *)&glyph->bitmap_left = v9->modules[21];
    glyph->num_subglyphs = (FT_UInt)v9->modules[27];
    *(_OWORD *)&glyph->subglyphs = *(_OWORD *)&v9->modules[28];
    glyph->control_len = (__int64)v9->modules[30];
  }
  return result;
}


// Address: 0x28373d0 | Name: T42_Size_Request
FT_Error __fastcall T42_Size_Request(FT_Size t42size, FT_Size_Request req)
{
  FT_Face face; // r15
  FT_Error result; // eax
  __int64 v4; // rcx
  __int128 v5; // xmm0
  __int128 v6; // xmm1

  face = t42size->face;
  FT_Activate_Size((FT_Size)t42size[1].face);
  result = FT_Request_Size(*(FT_Face *)&face[3].num_fixed_sizes, req);
  if ( !result )
  {
    v4 = *(_QWORD *)(*(_QWORD *)&face[3].num_fixed_sizes + 160LL);
    t42size->metrics.max_advance = *(_QWORD *)(v4 + 72);
    v5 = *(_OWORD *)(v4 + 24);
    v6 = *(_OWORD *)(v4 + 40);
    *(_OWORD *)&t42size->metrics.descender = *(_OWORD *)(v4 + 56);
    *(_OWORD *)&t42size->metrics.y_scale = v6;
    *(_OWORD *)&t42size->metrics.x_ppem = v5;
  }
  return result;
}


// Address: 0x2837430 | Name: T42_Size_Select
FT_Error __fastcall T42_Size_Select(FT_Size t42size, FT_ULong strike_index)
{
  FT_Face face; // r15
  FT_Error result; // eax
  __int64 v4; // rcx
  __int128 v5; // xmm0
  __int128 v6; // xmm1

  face = t42size->face;
  FT_Activate_Size((FT_Size)t42size[1].face);
  result = FT_Select_Size(*(FT_Face *)&face[3].num_fixed_sizes, strike_index);
  if ( !result )
  {
    v4 = *(_QWORD *)(*(_QWORD *)&face[3].num_fixed_sizes + 160LL);
    t42size->metrics.max_advance = *(_QWORD *)(v4 + 72);
    v5 = *(_OWORD *)(v4 + 24);
    v6 = *(_OWORD *)(v4 + 40);
    *(_OWORD *)&t42size->metrics.descender = *(_OWORD *)(v4 + 56);
    *(_OWORD *)&t42size->metrics.y_scale = v6;
    *(_OWORD *)&t42size->metrics.x_ppem = v5;
  }
  return result;
}


