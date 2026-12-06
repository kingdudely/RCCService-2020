// Address: 0x2830ab0 | Name: T1_Driver_Init
FT_Error __fastcall T1_Driver_Init(FT_Module driver)
{
  return 0;
}


// Address: 0x2830ac0 | Name: T1_Driver_Done
void __fastcall T1_Driver_Done(FT_Module driver)
{
  ;
}


// Address: 0x2830ae0 | Name: T1_Face_Init
FT_Error __fastcall T1_Face_Init(
        FT_Stream stream,
        FT_Face t1face,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Pointer service; // r15
  const void *Module_Interface; // rax
  FT_Long num_glyphs; // rbp
  FT_MemoryRec_ *v10; // r12
  FT_Stream v11; // r14
  size_t p_s; // rsi
  FT_Error pointer; // eax
  unsigned __int64 check_points; // rdx
  FT_Long pointer_low; // rcx
  FT_UShort UShort; // bx
  FT_Error result; // eax
  void (*ULongLE)(T1_Builder); // rbp
  void (*init)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool); // rdx
  FT_Outline *base; // r12
  FT_StreamRec_ *hints_globals; // rbp
  FT_ULong v22; // r14
  FT_UShort v23; // ax
  FT_UShort v24; // bx
  FT_ULong v25; // rax
  unsigned int v26; // eax
  FT_Memory v27; // rax
  void (*done)(T1_Builder); // rcx
  void (*v29)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool); // rbx
  unsigned int v30; // eax
  FT_UShort v31; // r12
  unsigned int v32; // eax
  FT_Outline *v33; // rbx
  FT_Long face_flags; // rcx
  __int64 v35; // rax
  FT_Long v36; // rcx
  FT_Generic_Finalizer v37; // r14
  FT_String *style_flags; // rax
  FT_String *v39; // rcx
  FT_String v40; // bl
  FT_String *v41; // rsi
  FT_String v42; // dl
  FT_String *family_name; // rax
  FT_Long v44; // rbp
  const char *v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rax
  FT_Long v48; // rdx
  FT_UShort units_per_EM; // si
  int v50; // edx
  FT_Long v51; // r15
  signed int v52; // ebx
  FT_Fixed x; // rbp
  FT_Incremental_InterfaceRec *incremental_interface; // rax
  FT_CMap_Class *v55; // rbx
  FT_Generic_Finalizer finalizer; // rax
  int v57; // ecx
  unsigned int v58; // ecx
  FT_ULong v59; // rbx
  FT_Memory v60; // rbp
  FT_GlyphSlot glyph; // r12
  size_t v62; // rbx
  void *v63; // rax
  _BOOL8 v64; // rcx
  char user; // al
  FT_Memory v66; // r14
  const char *v67; // r15
  __int64 v68; // r12
  __int64 v69; // rbx
  const char *v70; // rbp
  size_t v71; // rax
  FT_Error (*v72)(T1_Builder, FT_Int); // rax
  int user_low; // edx
  unsigned __int8 v74; // dl
  __int64 v75; // rsi
  int v76; // edx
  unsigned __int8 v77; // dl
  __int64 v78; // rsi
  int v79; // edx
  unsigned __int8 v80; // dl
  __int64 v81; // rsi
  int v82; // ecx
  unsigned __int8 v83; // cl
  __int64 v84; // rdx
  unsigned int v85; // [rsp+0h] [rbp-C18h] BYREF
  FT_Error p_error; // [rsp+4h] [rbp-C14h] BYREF
  size_t n; // [rsp+8h] [rbp-C10h]
  FT_Pointer v88; // [rsp+10h] [rbp-C08h]
  FT_Data v89; // [rsp+18h] [rbp-C00h] BYREF
  FT_Memory memory; // [rsp+28h] [rbp-BF0h]
  FT_Long v91; // [rsp+30h] [rbp-BE8h]
  FT_Long v92; // [rsp+38h] [rbp-BE0h]
  FT_Int v93; // [rsp+44h] [rbp-BD4h]
  const void *v94; // [rsp+48h] [rbp-BD0h]
  T1_DecoderRec_ s; // [rsp+50h] [rbp-BC8h] BYREF

  t1face->num_faces = 1;
  service = ft_module_get_service(&t1face->driver->root, "postscript-cmaps");
  t1face[3].style_flags = (FT_Long)service;
  Module_Interface = FT_Get_Module_Interface(t1face->driver->root.library, "psaux");
  t1face[3].num_glyphs = (FT_Long)Module_Interface;
  if ( !Module_Interface )
    return 11;
  v93 = face_index;
  v94 = Module_Interface;
  t1face[3].bbox.yMax = (FT_Pos)FT_Get_Module_Interface(t1face->driver->root.library, "pshinter");
  num_glyphs = t1face[3].num_glyphs;
  memset(&s, 0, 0x2C0u);
  t1face[3].bbox.xMin = -1;
  LODWORD(t1face[3].bbox.yMin) = 0;
  t1face[1].memory = (FT_Memory)0x100000007LL;
  HIDWORD(t1face[1].available_sizes) = 4;
  t1face[2].face_index = 3932;
  t1face[1].driver = (FT_Driver)(&stru_279FF0 + 16);
  v10 = t1face->memory;
  v11 = t1face->stream;
  v91 = num_glyphs;
  (**(void (__fastcall ***)(T1_DecoderRec_ *, _QWORD, _QWORD, FT_MemoryRec_ *))(num_glyphs + 8))(&s, 0, 0, v10);
  s.builder.hints_globals = v11;
  memset(&s.builder.funcs, 0, 35);
  p_s = (size_t)"%!PS-AdobeFont";
  pointer = check_type1_format(v11, "%!PS-AdobeFont", 0xEu);
  v85 = pointer;
  if ( pointer )
  {
    if ( (_BYTE)pointer != 2 )
      goto LABEL_8;
    p_s = (size_t)"%!FontType";
    pointer = check_type1_format(v11, "%!FontType", 0xAu);
    v85 = pointer;
    if ( pointer )
      goto LABEL_8;
  }
  p_s = 0;
  pointer = FT_Stream_Seek(v11, 0);
  v85 = pointer;
  if ( pointer )
    goto LABEL_8;
  p_s = (size_t)&v89;
  UShort = FT_Stream_ReadUShort(v11, (FT_Error *)&v89);
  pointer = (FT_Error)v89.pointer;
  if ( LODWORD(v89.pointer) )
    goto LABEL_7;
  if ( (unsigned __int16)(UShort + 0x7FFF) >= 2u )
  {
    v85 = 0;
    goto LABEL_29;
  }
  p_s = (size_t)&v89;
  ULongLE = (void (*)(T1_Builder))FT_Stream_ReadULongLE(v11, (FT_Error *)&v89);
  pointer = (FT_Error)v89.pointer;
  if ( !LODWORD(v89.pointer) )
  {
    v85 = 0;
    if ( UShort == 32769 )
    {
      LOBYTE(s.builder.funcs.add_point1) = 1;
      if ( !v11->read )
      {
LABEL_26:
        s.builder.funcs.init = (void (*)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool))&v11->base[v11->pos];
        s.builder.funcs.done = ULongLE;
        BYTE1(s.builder.funcs.add_point1) = 1;
        p_s = (size_t)ULongLE;
        pointer = FT_Stream_Skip(v11, (FT_Long)ULongLE);
        v85 = pointer;
        if ( pointer )
          goto LABEL_8;
        ULongLE = s.builder.funcs.done;
LABEL_34:
        init = s.builder.funcs.init;
        s.builder.face = (FT_Face)s.builder.funcs.init;
        s.builder.memory = (FT_Memory)s.builder.funcs.init;
        s.builder.glyph = (FT_GlyphSlot)((char *)s.builder.funcs.init + (unsigned __int64)ULongLE);
        p_error = 0;
        goto LABEL_13;
      }
LABEL_31:
      p_s = (size_t)ULongLE;
      pointer_low = (FT_Long)ft_mem_alloc(v10, (FT_Long)ULongLE, (FT_Error *)&v85);
      s.builder.funcs.init = (void (*)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool))pointer_low;
      pointer = v85;
      if ( v85 )
        goto LABEL_8;
      p_s = pointer_low;
      pointer = FT_Stream_Read(v11, (FT_Byte *)pointer_low, (FT_ULong)ULongLE);
      v85 = pointer;
      if ( pointer )
        goto LABEL_8;
      s.builder.funcs.done = ULongLE;
      goto LABEL_34;
    }
LABEL_29:
    p_s = 0;
    pointer = FT_Stream_Seek(v11, 0);
    v85 = pointer;
    if ( pointer )
      goto LABEL_8;
    ULongLE = (void (*)(T1_Builder))v11->size;
    if ( !v11->read )
      goto LABEL_26;
    goto LABEL_31;
  }
LABEL_7:
  v85 = pointer;
LABEL_8:
  if ( BYTE1(s.builder.funcs.add_point1) )
  {
    p_error = pointer;
    goto LABEL_68;
  }
  p_s = (size_t)s.builder.funcs.init;
  ft_mem_free(v10, s.builder.funcs.init);
  s.builder.funcs.init = 0;
  p_error = v85;
  if ( v85 )
    goto LABEL_68;
  ULongLE = s.builder.funcs.done;
  init = 0;
LABEL_13:
  p_s = (size_t)&s;
  p_error = parse_dict((T1_Face)t1face, (T1_Loader)&s, (FT_Byte *)init, (FT_ULong)ULongLE);
  if ( p_error )
    goto LABEL_68;
  base = s.builder.base;
  hints_globals = (FT_StreamRec_ *)s.builder.hints_globals;
  v85 = 0;
  if ( !LOBYTE(s.builder.funcs.add_point1) )
  {
    v27 = (FT_Memory)s.builder.funcs.init;
    done = s.builder.funcs.done;
    check_points = (unsigned __int64)s.builder.funcs.init + (unsigned __int64)s.builder.funcs.done;
    v29 = s.builder.funcs.init;
    while ( 1 )
    {
      v29 = (void (*)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool))((char *)v29 + 10);
      while ( 1 )
      {
        p_s = (size_t)v29 - 1;
        if ( *((_BYTE *)v29 - 10) == 101
          && p_s < check_points
          && *((_BYTE *)v29 - 9) == 101
          && *((_BYTE *)v29 - 8) == 120
          && *((_BYTE *)v29 - 7) == 101
          && *((_BYTE *)v29 - 6) == 99 )
        {
          break;
        }
        v29 = (void (*)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool))((char *)v29 + 1);
        p_s -= 8LL;
        if ( p_s >= check_points )
          goto LABEL_66;
      }
      s.builder.memory = v27;
      s.builder.glyph = (FT_GlyphSlot)v29;
      if ( (FT_Memory)v29 > v27 )
        break;
LABEL_55:
      check_points = (unsigned __int64)done + (_QWORD)v27;
      if ( (char *)v29 >= (char *)done + (unsigned __int64)v27 )
        goto LABEL_66;
    }
    while ( (char *)&v27->user + 5 >= (char *)v29
         || LOBYTE(v27->user) != 101
         || BYTE1(v27->user) != 101
         || BYTE2(v27->user) != 120
         || BYTE3(v27->user) != 101
         || BYTE4(v27->user) != 99 )
    {
      ((void (__fastcall *)(T1_DecoderRec_ *))s.builder.left_bearing.x)(&s);
      if ( !LODWORD(s.builder.loader) )
      {
        ((void (__fastcall *)(T1_DecoderRec_ *))s.builder.pos_y)(&s);
        v27 = s.builder.memory;
        if ( s.builder.memory < (FT_Memory)v29 )
          continue;
      }
      v27 = (FT_Memory)s.builder.funcs.init;
      done = s.builder.funcs.done;
      goto LABEL_55;
    }
    memory = (FT_Memory)base;
    v88 = service;
    s.builder.glyph = (FT_GlyphSlot)((char *)s.builder.funcs.done + (unsigned __int64)s.builder.funcs.init);
    ((void (__fastcall *)(T1_DecoderRec_ *))s.builder.left_bearing.x)(&s);
    v60 = s.builder.memory;
    glyph = s.builder.glyph;
    v62 = (char *)s.builder.glyph - (char *)s.builder.memory;
    p_s = 10;
    v63 = memchr(s.builder.memory, 10, (char *)s.builder.glyph - (char *)s.builder.memory);
    if ( v63 )
    {
      p_s = 13;
      v64 = v63 > memchr(v60, 13, v62);
      if ( v60 < (FT_Memory)glyph )
      {
LABEL_166:
        while ( 1 )
        {
          user = (char)v60->user;
          if ( LOBYTE(v60->user) != 9 && user != 32 )
          {
            LOBYTE(check_points) = v64;
            if ( user != 10 )
            {
              LOBYTE(check_points) = (user == 13) & check_points;
              if ( !(_BYTE)check_points )
                break;
            }
          }
          v60 = (FT_Memory)((char *)v60 + 1);
          if ( v60 >= (FT_Memory)glyph )
            goto LABEL_171;
        }
        v72 = (FT_Error (*)(T1_Builder, FT_Int))s.builder.funcs.init;
        n = (size_t)s.builder.funcs.done + (char *)s.builder.funcs.init - (char *)v60;
        if ( BYTE1(s.builder.funcs.add_point1) )
        {
          p_s = n + 1;
          v72 = (FT_Error (*)(T1_Builder, FT_Int))ft_mem_alloc(memory, n + 1, (FT_Error *)&v85);
          s.builder.funcs.check_points = v72;
          pointer_low = v85;
          service = v88;
          if ( v85 )
            goto LABEL_67;
          s.builder.funcs.add_point = (T1_Builder_Add_Point_Func)n;
        }
        else
        {
          *(_WORD *)((char *)&s.builder.funcs.add_point1 + 1) = 256;
          s.builder.funcs.check_points = (T1_Builder_Check_Points_Func)s.builder.funcs.init;
          s.builder.funcs.add_point = (T1_Builder_Add_Point_Func)n;
          *(_OWORD *)&s.builder.funcs.init = 0;
        }
        if ( (char *)&v60->user + 3 >= (char *)glyph )
          goto LABEL_222;
        user_low = LOBYTE(v60->user);
        if ( (unsigned int)(user_low - 48) >= 0xA )
        {
          v74 = user_low - 65;
          if ( v74 > 0x25u )
            goto LABEL_222;
          v75 = 0x3F0000003FLL;
          if ( !_bittest64(&v75, v74) )
            goto LABEL_222;
        }
        v76 = BYTE1(v60->user);
        if ( (unsigned int)(v76 - 48) >= 0xA )
        {
          v77 = v76 - 65;
          if ( v77 > 0x25u )
            goto LABEL_222;
          v78 = 0x3F0000003FLL;
          if ( !_bittest64(&v78, v77) )
            goto LABEL_222;
        }
        if ( ((v79 = BYTE2(v60->user), (unsigned int)(v79 - 48) < 0xA)
           || (v80 = v79 - 65, v80 <= 0x25u) && (v81 = 0x3F0000003FLL, _bittest64(&v81, v80)))
          && ((v82 = BYTE3(v60->user), (unsigned int)(v82 - 48) < 0xA)
           || (v83 = v82 - 65, v83 <= 0x25u) && (v84 = 0x3F0000003FLL, _bittest64(&v84, v83))) )
        {
          s.builder.memory = v60;
          (*(void (__fastcall **)(T1_DecoderRec_ *, FT_Error (*)(T1_Builder, FT_Int), size_t, FT_Data *, _QWORD))(*(_QWORD *)(v91 + 8) + 48LL))(
            &s,
            v72,
            n,
            &v89,
            0);
          s.builder.funcs.add_point = (T1_Builder_Add_Point_Func)v89.pointer;
          *((_BYTE *)s.builder.funcs.check_points + (unsigned __int64)v89.pointer) = 0;
        }
        else
        {
LABEL_222:
          memmove(v72, v60, n);
        }
        service = v88;
        goto LABEL_65;
      }
    }
    else
    {
      LODWORD(v64) = 1;
      if ( v60 < (FT_Memory)glyph )
        goto LABEL_166;
    }
LABEL_171:
    v85 = 3;
    pointer_low = 3;
    service = v88;
    goto LABEL_67;
  }
  memory = (FT_Memory)s.builder.base;
  v22 = FT_Stream_Pos((FT_Stream)s.builder.hints_globals);
  s.builder.funcs.add_point = 0;
  while ( 1 )
  {
    p_s = (size_t)&v89;
    v23 = FT_Stream_ReadUShort(hints_globals, (FT_Error *)&v89);
    pointer_low = LODWORD(v89.pointer);
    if ( LODWORD(v89.pointer) )
    {
LABEL_57:
      v85 = pointer_low;
      goto LABEL_67;
    }
    v24 = v23;
    if ( (unsigned __int16)(v23 + 0x7FFF) >= 2u )
      break;
    p_s = (size_t)&v89;
    v25 = FT_Stream_ReadULongLE(hints_globals, (FT_Error *)&v89);
    pointer_low = LODWORD(v89.pointer);
    if ( LODWORD(v89.pointer) )
      goto LABEL_57;
    v85 = 0;
    if ( v24 != 32770 )
      goto LABEL_59;
    s.builder.funcs.add_point = (T1_Builder_Add_Point_Func)((char *)s.builder.funcs.add_point + v25);
    p_s = v25;
    v26 = FT_Stream_Skip(hints_globals, v25);
    v85 = v26;
    if ( v26 )
    {
LABEL_21:
      pointer_low = v26;
      p_error = v26;
      goto LABEL_68;
    }
  }
  v85 = 0;
LABEL_59:
  if ( !s.builder.funcs.add_point )
    goto LABEL_66;
  p_s = v22;
  v30 = FT_Stream_Seek(hints_globals, v22);
  pointer_low = v30;
  v85 = v30;
  if ( v30 )
    goto LABEL_67;
  p_s = (size_t)s.builder.funcs.add_point;
  s.builder.funcs.check_points = (T1_Builder_Check_Points_Func)ft_mem_alloc(
                                                                 memory,
                                                                 (FT_Long)s.builder.funcs.add_point,
                                                                 (FT_Error *)&v85);
  pointer_low = v85;
  if ( v85 )
    goto LABEL_67;
  s.builder.funcs.add_point = 0;
  v31 = FT_Stream_ReadUShort(hints_globals, (FT_Error *)&v89);
  v32 = (unsigned int)v89.pointer;
  if ( !LODWORD(v89.pointer) )
  {
    while ( (unsigned __int16)(v31 + 0x7FFF) <= 1u )
    {
      v59 = FT_Stream_ReadULongLE(hints_globals, (FT_Error *)&v89);
      v32 = (unsigned int)v89.pointer;
      if ( LODWORD(v89.pointer) )
        goto LABEL_63;
      v85 = 0;
      if ( v31 != 32770 )
        goto LABEL_64;
      p_s = (size_t)s.builder.funcs.add_point + (unsigned __int64)s.builder.funcs.check_points;
      v26 = FT_Stream_Read(
              hints_globals,
              (FT_Byte *)s.builder.funcs.add_point + (unsigned __int64)s.builder.funcs.check_points,
              v59);
      v85 = v26;
      if ( v26 )
        goto LABEL_21;
      s.builder.funcs.add_point = (T1_Builder_Add_Point_Func)((char *)s.builder.funcs.add_point + v59);
      v31 = FT_Stream_ReadUShort(hints_globals, (FT_Error *)&v89);
      v32 = (unsigned int)v89.pointer;
      if ( LODWORD(v89.pointer) )
        goto LABEL_63;
    }
    v32 = 0;
  }
LABEL_63:
  v85 = v32;
LABEL_64:
  v85 = 0;
LABEL_65:
  p_s = (size_t)s.builder.funcs.add_point;
  (*(void (__fastcall **)(T1_Builder_Check_Points_Func, T1_Builder_Add_Point_Func, __int64))(v91 + 32))(
    s.builder.funcs.check_points,
    s.builder.funcs.add_point,
    55665);
  if ( (char *)s.builder.funcs.add_point <= (char *)((char *)&dword_0 + 3) )
  {
LABEL_66:
    v85 = 3;
    pointer_low = 3;
LABEL_67:
    p_error = pointer_low;
    goto LABEL_68;
  }
  *(_BYTE *)s.builder.funcs.check_points = 32;
  *((_BYTE *)s.builder.funcs.check_points + 1) = 32;
  *((_BYTE *)s.builder.funcs.check_points + 2) = 32;
  *((_BYTE *)s.builder.funcs.check_points + 3) = 32;
  check_points = (unsigned __int64)s.builder.funcs.check_points;
  s.builder.face = (FT_Face)s.builder.funcs.check_points;
  s.builder.memory = (FT_Memory)s.builder.funcs.check_points;
  pointer_low = (FT_Long)s.builder.funcs.add_point;
  s.builder.glyph = (FT_GlyphSlot)((char *)s.builder.funcs.check_points + (unsigned __int64)s.builder.funcs.add_point);
  p_error = v85;
  if ( v85 )
    goto LABEL_68;
  p_s = (size_t)&s;
  p_error = parse_dict(
              (T1_Face)t1face,
              (T1_Loader)&s,
              (FT_Byte *)s.builder.funcs.check_points,
              (FT_ULong)s.builder.funcs.add_point);
  if ( p_error )
    goto LABEL_68;
  v88 = service;
  LOBYTE(t1face[1].num_charmaps) &= ~1u;
  finalizer = t1face[3].Freetype_Internal_generic.finalizer;
  if ( !finalizer )
    goto LABEL_176;
  v57 = *((_DWORD *)finalizer + 190);
  if ( v57 && v57 != *((_DWORD *)finalizer + 1) )
    *((_DWORD *)finalizer + 190) = 0;
  if ( !*(_DWORD *)finalizer || (v58 = *((_DWORD *)finalizer + 1)) == 0 )
  {
    T1_Done_Blend((T1_Face)t1face);
    finalizer = t1face[3].Freetype_Internal_generic.finalizer;
    if ( !finalizer )
      goto LABEL_176;
    v58 = *((_DWORD *)finalizer + 1);
    if ( !v58 )
      goto LABEL_173;
  }
  LODWORD(check_points) = 0;
  while ( 1 )
  {
    p_s = 3LL * (unsigned int)check_points;
    if ( !*((_BYTE *)finalizer + 24 * (unsigned int)check_points + 168) )
      break;
    check_points = (unsigned int)(check_points + 1);
    if ( (unsigned int)check_points >= v58 )
      goto LABEL_173;
  }
  T1_Done_Blend((T1_Face)t1face);
  if ( t1face[3].Freetype_Internal_generic.finalizer )
  {
LABEL_173:
    pointer_low = LODWORD(t1face[3].bbox.yMin);
    if ( LODWORD(t1face[3].bbox.yMin) )
    {
      p_s = 8;
      t1face[3].bbox.xMax = (FT_Pos)ft_mem_realloc(t1face->memory, 8, 0, pointer_low, 0, &p_error);
      if ( p_error )
      {
        LODWORD(t1face[3].bbox.yMin) = 0;
LABEL_201:
        service = v88;
        goto LABEL_68;
      }
    }
    goto LABEL_177;
  }
LABEL_176:
  LODWORD(t1face[3].bbox.yMin) = 0;
LABEL_177:
  v91 = SLODWORD(s.stack[10]);
  *(_DWORD *)&t1face[2].units_per_EM = s.stack[10];
  if ( s.stack[51] )
  {
    s.stack[51] = 0;
    LODWORD(t1face[2].bbox.yMin) = s.stack[47];
    t1face[2].Freetype_Internal_generic.data = (void *)s.stack[48];
    *(_OWORD *)&t1face[2].bbox.xMax = *(_OWORD *)&s.stack[53];
  }
  if ( !t1face->internal->incremental_interface && !s.stack[26] )
    p_error = 3;
  s.stack[26] = 0;
  t1face[2].Freetype_Internal_generic.finalizer = (FT_Generic_Finalizer)s.stack[23];
  *(_OWORD *)&t1face[2].glyph = *(_OWORD *)&s.stack[28];
  t1face[2].bbox.xMin = s.stack[11];
  *(_QWORD *)&t1face[2].max_advance_width = s.stack[16];
  s.stack[11] = 0;
  s.stack[16] = 0;
  service = v88;
  if ( LODWORD(t1face[2].style_name) == 1 )
  {
    memory = (FT_Memory)SLODWORD(s.stack[2]);
    if ( SLODWORD(s.stack[2]) <= 0 )
    {
      n = 0;
      v92 = 0;
    }
    else
    {
      v66 = 0;
      v92 = 0;
      n = 0;
      do
      {
        *(_WORD *)(*(_QWORD *)&t1face[2].num_charmaps + 2LL * (_QWORD)v66) = 0;
        t1face[2].charmaps[(_QWORD)v66] = (FT_CharMap)".notdef";
        if ( (int)v91 > 0 )
        {
          v67 = *(const char **)(s.stack[3] + 8LL * (_QWORD)v66);
          if ( v67 )
          {
            v68 = *(_QWORD *)&t1face[2].max_advance_width;
            v69 = 0;
            while ( 1 )
            {
              v70 = *(const char **)(v68 + 8 * v69);
              p_s = (size_t)v70;
              if ( !strcmp(v67, v70) )
                break;
              if ( ++v69 >= v91 )
                goto LABEL_197;
            }
            *(_WORD *)(*(_QWORD *)&t1face[2].num_charmaps + 2LL * (_QWORD)v66) = v69;
            t1face[2].charmaps[(_QWORD)v66] = (FT_CharMap)v70;
            p_s = (size_t)v70;
            if ( strcmp(".notdef", v70) )
            {
              v71 = (int)n;
              if ( (__int64)v66 < (int)n )
                v71 = (unsigned int)v66;
              n = v71;
              pointer_low = (int)v92;
              if ( (__int64)v66 >= (int)v92 )
                pointer_low = (unsigned int)((_DWORD)v66 + 1);
              v92 = pointer_low;
            }
          }
        }
LABEL_197:
        v66 = (FT_Memory)((char *)v66 + 1);
      }
      while ( v66 != memory );
    }
    *(&t1face[2].num_fixed_sizes + 1) = n;
    LODWORD(t1face[2].available_sizes) = v92;
    t1face[2].num_fixed_sizes = (FT_Int)s.builder.funcs.add_contour;
    goto LABEL_201;
  }
LABEL_68:
  if ( s.stack[9] )
    ((void (__fastcall *)(T1_Builder_Start_Point_Func *, size_t, unsigned __int64, FT_Long))s.stack[9])(
      &s.builder.funcs.start_point,
      p_s,
      check_points,
      pointer_low);
  if ( s.stack[34] )
    ((void (__fastcall *)(FT_Long *, size_t, unsigned __int64, FT_Long))s.stack[34])(
      &s.stack[23],
      p_s,
      check_points,
      pointer_low);
  if ( s.stack[22] )
    ((void (__fastcall *)(FT_Long *, size_t, unsigned __int64, FT_Long))s.stack[22])(
      &s.stack[11],
      p_s,
      check_points,
      pointer_low);
  if ( s.stack[46] )
    ((void (__fastcall *)(FT_Long *, size_t, unsigned __int64, FT_Long))s.stack[46])(
      &s.stack[35],
      p_s,
      check_points,
      pointer_low);
  if ( s.stack[59] )
    ((void (__fastcall *)(FT_Long *, size_t, unsigned __int64, FT_Long))s.stack[59])(
      &s.stack[48],
      p_s,
      check_points,
      pointer_low);
  v33 = s.builder.base;
  ft_mem_free((FT_Memory)s.builder.base, s.builder.funcs.check_points);
  s.builder.funcs.check_points = 0;
  if ( !BYTE1(s.builder.funcs.add_point1) )
  {
    ft_mem_free((FT_Memory)v33, s.builder.funcs.init);
    s.builder.funcs.init = 0;
  }
  ((void (__fastcall *)(T1_DecoderRec_ *))s.builder.pos_x)(&s);
  result = p_error;
  if ( v93 >= 0 && !p_error )
  {
    result = 6;
    if ( !(_WORD)v93 )
    {
      t1face->num_glyphs = *(int *)&t1face[2].units_per_EM;
      t1face->face_index = 0;
      face_flags = t1face->face_flags;
      v35 = face_flags | 0xA11;
      t1face->face_flags = face_flags | 0xA11;
      if ( LOBYTE(t1face[1].style_name) )
      {
        v36 = face_flags | 0xA15;
        t1face->face_flags = v36;
        v35 = v36;
      }
      v37 = t1face[3].Freetype_Internal_generic.finalizer;
      if ( v37 )
        t1face->face_flags = v35 | 0x100;
      style_flags = (FT_String *)t1face[1].style_flags;
      t1face->family_name = style_flags;
      t1face->style_name = 0;
      if ( style_flags )
      {
        v39 = (FT_String *)t1face[1].face_flags;
        if ( v39 )
        {
          v40 = *v39;
          v41 = (FT_String *)"Regular";
          if ( !*v39 )
          {
LABEL_105:
            t1face->style_name = v41;
LABEL_106:
            v44 = t1face[1].family_name != 0;
            t1face->style_flags = v44;
            v45 = (const char *)t1face[1].num_glyphs;
            if ( v45 && (!strcmp((const char *)t1face[1].num_glyphs, "Bold") || !strcmp(v45, "Black")) )
              t1face->style_flags = v44 | 2;
            v88 = service;
            t1face->num_fixed_sizes = 0;
            t1face->available_sizes = 0;
            t1face->bbox.xMin = (__int64)t1face[2].autohint.finalizer >> 16;
            v46 = (__int64)t1face[2].extensions >> 16;
            t1face->bbox.yMin = v46;
            v47 = ((__int64)&t1face[2].internal[585].transform_matrix.xy + 7) >> 16;
            t1face->bbox.xMax = v47;
            v48 = (t1face[3].num_faces + 0xFFFF) >> 16;
            t1face->bbox.yMax = v48;
            units_per_EM = t1face->units_per_EM;
            if ( !units_per_EM )
            {
              t1face->units_per_EM = 1000;
              units_per_EM = 1000;
            }
            t1face->ascender = v48;
            t1face->descender = v46;
            v50 = (__int16)v48 - (__int16)v46;
            if ( (__int16)(12 * (unsigned int)units_per_EM / 0xA) >= v50 )
              LOWORD(v50) = 12 * (unsigned int)units_per_EM / 0xA;
            t1face->height = v50;
            t1face->max_advance_width = v47;
            v51 = t1face[3].num_glyphs;
            if ( !(**(unsigned int (__fastcall ***)(T1_DecoderRec_ *, FT_Face, _QWORD, _QWORD, _QWORD, FT_Generic_Finalizer, _QWORD, _QWORD, FT_Error (__fastcall *)(T1_Decoder, FT_UInt)))(v51 + 24))(
                    &s,
                    t1face,
                    0,
                    0,
                    *(_QWORD *)&t1face[2].max_advance_width,
                    v37,
                    0,
                    0,
                    T1_Parse_Glyph) )
            {
              s.builder.metrics_only = 1;
              s.builder.load_points = 0;
              s.num_subrs = t1face[2].bbox.yMin;
              *(_OWORD *)&s.subrs = *(_OWORD *)&t1face[2].bbox.xMax;
              s.buildchar = (FT_Long *)t1face[3].bbox.xMax;
              s.len_buildchar = t1face[3].bbox.yMin;
              v52 = 0;
              if ( *(int *)&t1face[2].units_per_EM <= 0 )
              {
                x = 0;
              }
              else
              {
                x = 0;
                do
                {
                  if ( !T1_Parse_Glyph_And_Get_Char_String(&s, v52, &v89) )
                  {
                    incremental_interface = s.builder.face->internal->incremental_interface;
                    if ( incremental_interface )
                      incremental_interface->funcs->free_glyph_data(incremental_interface->object, &v89);
                  }
                  if ( s.builder.advance.x >= x )
                    x = s.builder.advance.x;
                  if ( !v52 )
                    x = s.builder.advance.x;
                  ++v52;
                }
                while ( v52 < *(_DWORD *)&t1face[2].units_per_EM );
              }
              (*(void (__fastcall **)(T1_DecoderRec_ *))(*(_QWORD *)(v51 + 24) + 8LL))(&s);
              t1face->max_advance_width = (unsigned int)FT_RoundFix(x) >> 16;
            }
            t1face->max_advance_height = t1face->height;
            *(_DWORD *)&t1face->underline_position = *(_DWORD *)((char *)&t1face[1].style_name + 2);
            if ( !v88 )
              return 0;
            v55 = (FT_CMap_Class *)*((_QWORD *)v94 + 5);
            s.builder.memory = (FT_Memory)t1face;
            s.builder.face = (FT_Face)0x10003756E6963LL;
            result = FT_CMap_New(v55[3], 0, (FT_CharMap)&s, 0);
            if ( !result || (unsigned __int8)result == 163 )
            {
              WORD2(s.builder.face) = 7;
              switch ( LODWORD(t1face[2].style_name) )
              {
                case 1:
                  LODWORD(s.builder.face) = 1094992451;
                  HIWORD(s.builder.face) = 2;
                  v55 += 2;
                  break;
                case 2:
                  LODWORD(s.builder.face) = 1094995778;
                  HIWORD(s.builder.face) = 0;
                  break;
                case 3:
                  v55 += 3;
                  LODWORD(s.builder.face) = 1818326065;
                  HIWORD(s.builder.face) = 3;
                  break;
                case 4:
                  LODWORD(s.builder.face) = 1094992453;
                  HIWORD(s.builder.face) = 1;
                  ++v55;
                  break;
                default:
                  return 0;
              }
              result = 0;
              if ( *v55 )
                return FT_CMap_New(*v55, 0, (FT_CharMap)&s, 0);
            }
            return result;
          }
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v42 = *style_flags;
                if ( v40 != *style_flags )
                  break;
                ++style_flags;
                v40 = *++v39;
                if ( !*v39 )
                  goto LABEL_105;
              }
              if ( v40 != 45 && v40 != 32 )
                break;
              v40 = *++v39;
              if ( !*v39 )
                goto LABEL_105;
            }
            if ( v42 != 32 && v42 != 45 )
              break;
            ++style_flags;
            v40 = *v39;
            if ( !*v39 )
              goto LABEL_105;
          }
          if ( !v42 )
          {
            t1face->style_name = v39;
            if ( v39 )
              goto LABEL_106;
          }
        }
      }
      else
      {
        family_name = t1face[2].family_name;
        if ( family_name )
          t1face->family_name = family_name;
      }
      v41 = (FT_String *)"Regular";
      if ( t1face[1].num_glyphs )
        v41 = (FT_String *)t1face[1].num_glyphs;
      goto LABEL_105;
    }
  }
  return result;
}


// Address: 0x2831c80 | Name: T1_Face_Done
void __fastcall T1_Face_Done(FT_Face t1face)
{
  FT_MemoryRec_ *memory; // r14
  const void *xMax; // rsi
  FT_String *family_name; // r15

  if ( t1face )
  {
    memory = t1face->memory;
    xMax = (const void *)t1face[3].bbox.xMax;
    if ( xMax )
    {
      ft_mem_free(t1face->memory, xMax);
      t1face[3].bbox.xMax = 0;
      LODWORD(t1face[3].bbox.yMin) = 0;
    }
    T1_Done_Blend((T1_Face)t1face);
    t1face[3].Freetype_Internal_generic.finalizer = 0;
    ft_mem_free(memory, (const void *)t1face[1].num_faces);
    t1face[1].num_faces = 0;
    ft_mem_free(memory, (const void *)t1face[1].face_index);
    t1face[1].face_index = 0;
    ft_mem_free(memory, (const void *)t1face[1].face_flags);
    t1face[1].face_flags = 0;
    ft_mem_free(memory, (const void *)t1face[1].style_flags);
    t1face[1].style_flags = 0;
    ft_mem_free(memory, (const void *)t1face[1].num_glyphs);
    t1face[1].num_glyphs = 0;
    ft_mem_free(memory, t1face[2].size);
    t1face[2].size = 0;
    ft_mem_free(memory, t1face[2].glyph);
    t1face[2].glyph = 0;
    ft_mem_free(memory, *(const void **)&t1face[2].max_advance_width);
    *(_QWORD *)&t1face[2].max_advance_width = 0;
    ft_mem_free(memory, (const void *)t1face[2].bbox.xMax);
    t1face[2].bbox.xMax = 0;
    ft_mem_free(memory, (const void *)t1face[2].bbox.yMax);
    t1face[2].bbox.yMax = 0;
    ft_mem_free(memory, t1face[2].Freetype_Internal_generic.data);
    t1face[2].Freetype_Internal_generic.data = 0;
    ft_mem_free(memory, t1face[2].Freetype_Internal_generic.finalizer);
    t1face[2].Freetype_Internal_generic.finalizer = 0;
    ft_mem_free(memory, (const void *)t1face[2].bbox.xMin);
    t1face[2].bbox.xMin = 0;
    ft_mem_free(memory, *(const void **)&t1face[2].num_charmaps);
    *(_QWORD *)&t1face[2].num_charmaps = 0;
    ft_mem_free(memory, t1face[2].charmaps);
    t1face[2].charmaps = 0;
    ft_mem_free(memory, t1face[2].family_name);
    t1face[2].family_name = 0;
    family_name = t1face[3].family_name;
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
    *(_OWORD *)&t1face->family_name = 0;
  }
}


// Address: 0x2831ed0 | Name: T1_Size_Init
FT_Error __fastcall T1_Size_Init(FT_Size t1size)
{
  __int64 (__fastcall **yMax)(FT_Module); // rbx
  FT_Module Module; // rax
  FT_Error v3; // ebp
  __int64 (__fastcall **v4)(FT_Memory, FT_Bitmap_Size **, FT_Size_InternalRec_ **); // rax
  FT_Size_InternalRec_ *v6; // [rsp+8h] [rbp-20h] BYREF

  yMax = (__int64 (__fastcall **)(FT_Module))t1size->face[3].bbox.yMax;
  Module = FT_Get_Module(t1size->face->driver->root.library, "pshinter");
  v3 = 0;
  if ( yMax )
  {
    if ( Module )
    {
      if ( *yMax )
      {
        v4 = (__int64 (__fastcall **)(FT_Memory, FT_Bitmap_Size **, FT_Size_InternalRec_ **))(*yMax)(Module);
        if ( v4 )
        {
          v3 = (*v4)(t1size->face->memory, &t1size->face[1].available_sizes, &v6);
          if ( !v3 )
            t1size->internal = v6;
        }
      }
    }
  }
  return v3;
}


// Address: 0x2831f50 | Name: T1_Size_Done
void __fastcall T1_Size_Done(FT_Size t1size)
{
  __int64 (__fastcall **yMax)(FT_Module); // r14
  FT_Module Module; // rax
  __int64 v3; // rax

  if ( t1size->internal )
  {
    yMax = (__int64 (__fastcall **)(FT_Module))t1size->face[3].bbox.yMax;
    Module = FT_Get_Module(t1size->face->driver->root.library, "pshinter");
    if ( yMax && Module && *yMax )
    {
      v3 = (*yMax)(Module);
      if ( v3 )
        (*(void (__fastcall **)(FT_Size_Internal))(v3 + 16))(t1size->internal);
    }
    t1size->internal = 0;
  }
}


// Address: 0x2831fc0 | Name: T1_GlyphSlot_Init
FT_Error __fastcall T1_GlyphSlot_Init(FT_GlyphSlot slot)
{
  FT_Face face; // rax
  FT_Pos yMax; // rbx
  FT_Module Module; // rax

  face = slot->face;
  yMax = face[3].bbox.yMax;
  if ( yMax )
  {
    Module = FT_Get_Module(face->driver->root.library, "pshinter");
    if ( Module )
      slot->internal->glyph_hints = (void *)(*(__int64 (__fastcall **)(FT_Module))(yMax + 8))(Module);
  }
  return 0;
}


// Address: 0x2832010 | Name: T1_GlyphSlot_Done
void __fastcall T1_GlyphSlot_Done(FT_GlyphSlot slot)
{
  slot->internal->glyph_hints = 0;
}


// Address: 0x2832c60 | Name: T1_Size_Request
FT_Error __fastcall T1_Size_Request(FT_Size t1size, FT_Size_Request req)
{
  __int64 (__fastcall **yMax)(FT_Module); // rbx
  FT_Module Module; // rax
  __int64 v4; // r15

  yMax = (__int64 (__fastcall **)(FT_Module))t1size->face[3].bbox.yMax;
  Module = FT_Get_Module(t1size->face->driver->root.library, "pshinter");
  if ( yMax && Module && *yMax )
  {
    v4 = (*yMax)(Module);
    FT_Request_Metrics(t1size->face, req);
    if ( v4 )
      (*(void (__fastcall **)(FT_Size_Internal, FT_Fixed, FT_Fixed, _QWORD, _QWORD))(v4 + 8))(
        t1size->internal,
        t1size->metrics.x_scale,
        t1size->metrics.y_scale,
        0,
        0);
  }
  else
  {
    FT_Request_Metrics(t1size->face, req);
  }
  return 0;
}


