// Address: 0x27f1850 | Name: cf2_decoder_parse_charstrings
FT_Error __fastcall cf2_decoder_parse_charstrings(
        CFF_Decoder *decoder,
        FT_Byte *charstring_base,
        FT_ULong charstring_len)
{
  CFF_Decoder *v4; // rbx
  CFF_Font cff; // rax
  char *data; // r14
  FT_Driver driver; // rax
  CFF_GlyphSlot glyph; // rsi
  FT_Bool hint; // dl
  FT_Bool scaled; // cl
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbp
  FT_MemoryRec_ *memory; // r13
  FT_Error v14; // r12d
  _BOOL8 v15; // rsi
  int units_per_EM; // eax
  int v17; // eax
  FT_Long v18; // rdi
  CF2_F16Dot16 v19; // r15d
  CFF_SubFont current_subfont; // rax
  char v21; // si
  int v22; // eax
  int v23; // edx
  int v24; // edx
  int v25; // ebp
  unsigned int v26; // r13d
  CF2_F16Dot16 v27; // r12d
  CF2_F16Dot16 v28; // eax
  FT_Long v29; // r15
  FT_Long v30; // rax
  int v31; // ecx
  FT_Pos standard_width; // rax
  void *v33; // rdi
  CF2_F16Dot16 v34; // eax
  bool v35; // al
  __int64 v36; // rbx
  __int64 v37; // r15
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r13
  unsigned __int64 v41; // r12
  int *v42; // r10
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned int v45; // edx
  int v46; // r11d
  unsigned __int64 k; // rsi
  int v48; // ebx
  __int64 v49; // rdi
  int v50; // ebp
  char *v51; // rax
  int v52; // ecx
  char v53; // bl
  unsigned int v54; // ecx
  unsigned __int64 j; // rdx
  int v56; // ebp
  __int64 v57; // rsi
  int v58; // edi
  int v59; // eax
  __int64 v60; // r8
  __int64 v61; // r9
  int *v62; // r10
  int v63; // r11d
  int v64; // ecx
  unsigned __int64 v65; // rbp
  int v66; // edx
  int v67; // ebx
  int v68; // edx
  int v69; // r11d
  int v70; // esi
  int v71; // ecx
  int v72; // ebp
  __int64 v73; // rbx
  int v74; // edx
  int v75; // esi
  bool v76; // cf
  FT_Long v77; // rbx
  FT_Long v78; // rsi
  FT_Long v79; // rdx
  int v80; // ecx
  int v81; // eax
  __int64 v82; // rax
  int v83; // ecx
  __int64 v84; // rsi
  __int64 v85; // rdi
  int v86; // ebx
  char i; // bl
  __int64 v89; // rax
  __int64 v90; // rax
  __int16 *v91; // rcx
  __int64 v92; // r9
  int v93; // r8d
  __int64 v94; // rbx
  __int64 v95; // rbp
  __int64 v96; // rdi
  int v97; // esi
  int v98; // eax
  CF2_F16Dot16 boldenAmount; // [rsp+10h] [rbp-A8h]
  unsigned int *boldenAmounta; // [rsp+10h] [rbp-A8h]
  int emRatio; // [rsp+18h] [rbp-A0h]
  FT_Int *v102; // [rsp+20h] [rbp-98h]
  FT_Error p_error; // [rsp+28h] [rbp-90h] BYREF
  CF2_F16Dot16 width; // [rsp+2Ch] [rbp-8Ch] BYREF
  __m128i v105; // [rsp+30h] [rbp-88h]
  __int64 v106; // [rsp+40h] [rbp-78h]
  CF2_BufferRec_ buf; // [rsp+50h] [rbp-68h] BYREF
  FT_Vector translation; // [rsp+70h] [rbp-48h] BYREF

  v4 = decoder;
  p_error = 0;
  cff = decoder->cff;
  data = (char *)cff->cf2_instance.data;
  if ( !data )
  {
    memory = decoder->builder.memory;
    cff->cf2_instance.finalizer = cf2_free_instance;
    data = (char *)ft_mem_alloc(memory, 576, &p_error);
    decoder->cff->cf2_instance.data = data;
    v14 = 64;
    if ( p_error )
      return v14;
    *(_QWORD *)data = memory;
    *(_OWORD *)(data + 136) = 0;
    *(_OWORD *)(data + 152) = 0;
    *(_OWORD *)(data + 120) = 0;
    *((_QWORD *)data + 18) = memory;
    *((_QWORD *)data + 19) = data + 8;
    *(__m128i *)(data + 104) = _mm_unpacklo_epi64(
                                 (__m128i)(unsigned __int64)cf2_builder_moveTo,
                                 (__m128i)(unsigned __int64)cf2_builder_lineTo);
    *((_QWORD *)data + 16) = cf2_builder_cubeTo;
  }
  *((_QWORD *)data + 21) = decoder;
  *((_QWORD *)data + 20) = decoder;
  driver = decoder->builder.face->root.driver;
  buf.error = 0;
  buf.ptr = charstring_base;
  buf.start = charstring_base;
  buf.end = &charstring_base[charstring_len];
  v105 = 0;
  v106 = 0;
  glyph = decoder->builder.glyph;
  hint = glyph->hint;
  scaled = glyph->scaled;
  if ( hint )
  {
    v11 = (glyph->x_scale + ((unsigned __int64)((glyph->x_scale + 32) >> 63) >> 58) + 32) >> 6;
    v105.m128i_i32[0] = v11;
    v12 = (glyph->y_scale + ((unsigned __int64)((glyph->y_scale + 32) >> 63) >> 58) + 32) >> 6;
  }
  else
  {
    v105.m128i_i32[0] = 1024;
    LODWORD(v11) = 1024;
    LODWORD(v12) = 1024;
  }
  v15 = hint != 0;
  v105.m128i_i32[3] = v12;
  *((_DWORD *)data + 3) = v15;
  if ( scaled && !BYTE4(driver[1].root.clazz) )
    *((_DWORD *)data + 3) = v15 | 2;
  *((_DWORD *)data + 47) = driver[1].root.library;
  *((_DWORD *)data + 48) = HIDWORD(driver[1].root.library);
  *((_DWORD *)data + 49) = driver[1].root.memory;
  *((_DWORD *)data + 50) = HIDWORD(driver[1].root.memory);
  *((_DWORD *)data + 51) = driver[1].clazz;
  *((_DWORD *)data + 52) = HIDWORD(driver[1].clazz);
  *((_DWORD *)data + 53) = driver[1].faces_list.head;
  *((_DWORD *)data + 54) = HIDWORD(driver[1].faces_list.head);
  units_per_EM = decoder->builder.face->root.units_per_EM;
  *((_DWORD *)data + 23) = units_per_EM;
  if ( !scaled )
  {
LABEL_17:
    width = 0;
    translation = 0;
    v18 = *((int *)data + 24);
    v19 = *((_DWORD *)data + 25);
    *((_DWORD *)data + 2) = 0;
    current_subfont = v4->current_subfont;
    if ( *((CFF_SubFont *)data + 22) == current_subfont )
    {
      v21 = 0;
    }
    else
    {
      *((_QWORD *)data + 22) = current_subfont;
      v21 = 1;
    }
    v22 = v4->builder.face->root.size->metrics.y_ppem << 16;
    if ( *((_DWORD *)data + 22) != v22 )
    {
      *((_DWORD *)data + 22) = v22;
      v21 = 1;
    }
    v23 = *((_DWORD *)data + 3);
    data[184] = v23 & 1;
    if ( _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_loadu_si128((const __m128i *)data + 1), v105)) != 0xFFFF )
    {
      *((__m128i *)data + 1) = v105;
      *((_QWORD *)data + 4) = 0;
      *((_QWORD *)data + 7) = v106;
      *(__m128i *)(data + 40) = v105;
      *((__m128i *)data + 4) = _mm_load_si128((const __m128i *)&xmmword_3EB150);
      v21 = 1;
    }
    v24 = v23 & 2;
    if ( v24 == (unsigned __int8)data[186] )
    {
      if ( !v21 )
        goto LABEL_117;
    }
    else
    {
      data[186] = v24;
    }
    v25 = 1000;
    if ( *((_DWORD *)data + 23) )
      v25 = *((_DWORD *)data + 23);
    v26 = 0x40000;
    if ( v22 > 0x3FFFF )
      v26 = v22;
    v27 = 65536000 / v25;
    v28 = LODWORD(v4->current_subfont->private_dict.standard_height) << 16;
    *((_DWORD *)data + 55) = v28;
    boldenAmount = v19;
    if ( v28 <= 0 )
    {
      v28 = FT_DivFix(4915200, v27);
      *((_DWORD *)data + 55) = v28;
    }
    if ( (int)v18 <= 0 )
    {
      cf2_computeDarkening(v27, v26, v28, (CF2_F16Dot16 *)data + 57, 0, data[186], (FT_Int *)data + 47);
    }
    else
    {
      v29 = v25 << 16;
      v30 = FT_DivFix(v29, v26);
      v31 = v18;
      if ( v30 >= v18 )
        v31 = FT_DivFix(v29, v26);
      *((_DWORD *)data + 57) = 0;
      v19 = boldenAmount;
      if ( v27 >= 655 && v31 )
        *((_DWORD *)data + 57) = v31 / 2;
    }
    standard_width = v4->current_subfont->private_dict.standard_width;
    if ( (__int16)standard_width <= 0 || *((_DWORD *)data + 55) <= (_DWORD)standard_width << 17 )
      v33 = &unk_6E0000;
    else
      v33 = "N3RBX10Reflection13BoundFuncDescINS_19HumanoidDescriptionEFvN5boost10shared_ptrIKNS3_9unordered13unordered_m"
            "apINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS0_7VariantENS3_4hashISD_EENS7_8equal_to"
            "ISD_EENSB_INS7_4pairIKSD_SE_EEEEEEEEELi1EEE"
          + 160;
    v34 = FT_DivFix((FT_Long)v33, v27);
    *((_DWORD *)data + 56) = v34;
    v102 = (FT_Int *)(data + 232);
    cf2_computeDarkening(v27, v26, v34, (CF2_F16Dot16 *)data + 58, v19, data[186], (FT_Int *)data + 47);
    v35 = 1;
    if ( !*((_DWORD *)data + 57) )
      v35 = *v102 != 0;
    data[185] = v35;
    data[236] = 0;
    v36 = *((_QWORD *)data + 21);
    memset(data + 240, 0, 0x150u);
    *((_DWORD *)data + 60) = *((_DWORD *)data + 13);
    *((_DWORD *)data + 63) = FT_DivFix(*(_QWORD *)(*(_QWORD *)(v36 + 1432) + 704LL), 65536000);
    v37 = *(_QWORD *)(v36 + 1432);
    *((_DWORD *)data + 64) = *(_DWORD *)(v37 + 712) << 16;
    *((_DWORD *)data + 65) = *(_DWORD *)(v37 + 720) << 16;
    v38 = *(unsigned __int8 *)(v37 + 312);
    v39 = *(unsigned __int8 *)(v37 + 313);
    v40 = *(unsigned __int8 *)(v37 + 314);
    v41 = *(unsigned __int8 *)(v37 + 315);
    if ( *(_DWORD *)(v37 + 980) == 1 )
    {
      v42 = (int *)(data + 232);
      if ( !(_BYTE)v38
        || (_BYTE)v38 == 4
        && *(__int16 *)(v37 + 320) <= -121
        && *(__int16 *)(v37 + 328) <= -121
        && *(__int16 *)(v37 + 336) >= 881
        && *(__int16 *)(v37 + 344) >= 881 )
      {
        *((_DWORD *)data + 80) = -7864321;
        v43 = *((int *)data + 60);
        *((_DWORD *)data + 81) = ((((unsigned __int64)(((-7864321 * v43) >> 63) - 7864321 * v43 + 0x8000) >> 16) + 0x8000)
                                & 0xFFFF0000)
                               - 0x8000;
        *((_DWORD *)data + 82) = v43;
        *((_DWORD *)data + 76) = 49;
        v44 = 2LL * *((int *)data + 58) + 57671681;
        *((_DWORD *)data + 72) = v44;
        *((_DWORD *)data + 73) = (((unsigned __int64)(((v43 * v44) >> 63) + v43 * v44 + 0x8000) >> 16) + 0x8000)
                               & 0xFFFF0000
                               | 0x8000;
        *((_DWORD *)data + 74) = v43;
        *((_DWORD *)data + 68) = 50;
        data[249] = 1;
        if ( *((_DWORD *)data + 2) )
          return 3;
LABEL_120:
        data[236] = 0;
        for ( i = data[185]; ; i = 0 )
        {
          v89 = *((_QWORD *)data + 20);
          *((_DWORD *)data + 34) = 0;
          FT_GlyphLoader_Rewind(*(FT_GlyphLoader *)(v89 + 24));
          cf2_interpT2CharString(
            (CF2_Font)data,
            &buf,
            (CF2_OutlineCallbacks)(data + 104),
            &translation,
            0,
            0,
            0,
            &width);
          if ( *((_DWORD *)data + 2) )
            break;
          if ( !i || *((int *)data + 34) >= 0 )
          {
            v90 = *((_QWORD *)data + 20);
            v91 = *(__int16 **)(v90 + 40);
            if ( v91 )
            {
              v92 = *v91;
              v93 = 0;
              if ( v92 >= 2 )
                v93 = *(__int16 *)(*((_QWORD *)v91 + 3) + 2 * v92 - 4) + 1;
              v94 = v91[1];
              if ( v94 >= 2 )
              {
                v95 = *((_QWORD *)v91 + 1);
                v96 = 16LL * v93;
                if ( *(_QWORD *)(v95 + v96) == *(_QWORD *)(v95 + 16 * v94 - 16)
                  && *(_QWORD *)(v95 + v96 + 8) == *(_QWORD *)(v95 + 16 * v94 - 8)
                  && *(_BYTE *)(*((_QWORD *)v91 + 2) + v94 - 1) == 1 )
                {
                  LOWORD(v94) = v94 - 1;
                  v91[1] = v94;
                }
              }
              if ( (__int16)v92 > 0 )
              {
                v97 = (__int16)v94 - 1;
                if ( v93 == v97 )
                {
                  *v91 = v92 - 1;
                  v91[1] = v94 - 1;
                }
                else
                {
                  *(_WORD *)(*((_QWORD *)v91 + 3) + 2 * v92 - 2) = v97;
                }
              }
            }
            FT_GlyphLoader_Add(*(FT_GlyphLoader *)(v90 + 24));
            if ( !*((_DWORD *)data + 2) )
            {
              v98 = width + 0x8000;
              *((_DWORD *)data + 2) = 0;
              *(_QWORD *)(*((_QWORD *)data + 20) + 1096LL) = SHIWORD(v98);
              return 0;
            }
            return 3;
          }
          data[236] = 1;
        }
        return 3;
      }
    }
    else
    {
      v42 = (int *)(data + 232);
      if ( !(_BYTE)v38 )
      {
        boldenAmounta = (unsigned int *)(data + 244);
        v46 = 0;
LABEL_68:
        if ( (_BYTE)v39 )
        {
          v54 = *boldenAmounta;
          for ( j = 0; j < v39; j += 2LL )
          {
            v56 = *(_DWORD *)(v37 + 8 * j + 432) << 16;
            v57 = 5LL * v54;
            *(_DWORD *)&data[4 * v57 + 336] = v56;
            v58 = *(_DWORD *)(v37 + 8 * j + 440) << 16;
            *(_DWORD *)&data[4 * v57 + 340] = v58;
            if ( v58 - v56 >= 0 )
            {
              if ( v58 - v56 >= v46 )
                v46 = v58 - v56;
              data[20 * v54 + 352] = 1;
              *(_DWORD *)&data[20 * v54++ + 344] = v58;
              *((_DWORD *)data + 61) = v54;
            }
          }
        }
        emRatio = v46;
        v59 = FT_DivFix(0x10000, *((int *)data + 60));
        v60 = *boldenAmounta;
        if ( !*boldenAmounta )
        {
LABEL_103:
          if ( emRatio > 0 )
          {
            v77 = *((int *)data + 63);
            if ( FT_DivFix(0x10000, emRatio) < v77 )
              *((_DWORD *)data + 63) = FT_DivFix(0x10000, emRatio);
          }
          v78 = *((int *)data + 60);
          v79 = *((int *)data + 63);
          if ( (int)v78 < (int)v79 )
          {
            data[248] = 1;
            v80 = 39322 - FT_MulDiv(39322, v78, v79);
            v81 = 0x7FFF;
            if ( v80 < 0x8000 )
              v81 = v80;
            *((_DWORD *)data + 66) = v81;
          }
          if ( data[186] )
            *((_DWORD *)data + 66) = 0;
          if ( *boldenAmounta )
          {
            v82 = *((int *)data + 60);
            v83 = *((_DWORD *)data + 66);
            v84 = 20LL * *boldenAmounta;
            v85 = 0;
            do
            {
              v86 = -v83;
              if ( !data[v85 + 352] )
                v86 = v83;
              *(_DWORD *)&data[v85 + 348] = (v86
                                           + ((unsigned __int64)(v82 * *(int *)&data[v85 + 344]
                                                               + ((v82 * *(int *)&data[v85 + 344]) >> 63)
                                                               + 0x8000) >> 16)
                                           + 0x8000)
                                          & 0xFFFF0000;
              v85 += 20;
            }
            while ( v84 != v85 );
          }
LABEL_117:
          if ( *((_DWORD *)data + 2) )
            return 3;
          goto LABEL_120;
        }
        v61 = 0;
        while ( 1 )
        {
          v62 = (int *)&data[20 * v61 + 344];
          v63 = *v62;
          if ( !data[20 * v61 + 352] )
          {
            if ( (unsigned __int8)v40 >= 3u )
            {
              v71 = 2 * *v102;
              v72 = 0x7FFFFFFF;
              v73 = 66;
              do
              {
                v74 = v71 + (*(_DWORD *)(v37 + 8 * v73) << 16);
                v75 = v74 - v63;
                if ( v74 - v63 < 1 )
                  v75 = v63 - v74;
                if ( v75 < v72 && v75 < v59 )
                {
                  *v62 = v74;
                  v72 = v75;
                  if ( !v75 )
                    break;
                }
                v76 = v73 - 62 < v40;
                v73 += 2;
              }
              while ( v76 );
            }
            goto LABEL_102;
          }
          v64 = 0x7FFFFFFF;
          if ( (_BYTE)v41 )
            break;
LABEL_86:
          if ( (unsigned __int8)v40 >= 2u )
            goto LABEL_87;
LABEL_102:
          if ( ++v61 == v60 )
            goto LABEL_103;
        }
        v65 = 0;
        while ( 1 )
        {
          v66 = *(_DWORD *)(v37 + 8 * v65 + 632) << 16;
          v67 = v66 - v63;
          if ( v66 - v63 < 1 )
            v67 = v63 - v66;
          if ( v67 < v64 && v67 < v59 )
          {
            *v62 = v66;
            v64 = v67;
            if ( !v67 )
              break;
          }
          v65 += 2LL;
          if ( v65 >= v41 )
            goto LABEL_86;
        }
        v64 = 0;
        if ( (unsigned __int8)v40 < 2u )
          goto LABEL_102;
LABEL_87:
        v68 = *(_DWORD *)(v37 + 520) << 16;
        v69 = v63 - v68;
        v70 = -v69;
        if ( -v69 < 1 )
          v70 = v69;
        if ( v70 < v64 && v70 < v59 )
          *v62 = v68;
        goto LABEL_102;
      }
    }
    boldenAmounta = (unsigned int *)(data + 244);
    v45 = *((_DWORD *)data + 61);
    v46 = 0;
    for ( k = 0; k < v38; k += 2LL )
    {
      v48 = *(_DWORD *)(v37 + 8 * k + 320) << 16;
      v49 = 5LL * v45;
      *(_DWORD *)&data[4 * v49 + 336] = v48;
      v50 = *(_DWORD *)(v37 + 8 * k + 328) << 16;
      *(_DWORD *)&data[4 * v49 + 340] = v50;
      if ( v50 - v48 >= 0 )
      {
        if ( v50 - v48 >= v46 )
          v46 = v50 - v48;
        if ( k )
        {
          v51 = &data[20 * v45 + 336];
          v52 = *v42;
          *((_DWORD *)v51 + 1) = v50 + 2 * *v42;
          v50 = v48 + 2 * v52;
          *(_DWORD *)v51 = v50;
          v53 = 0;
        }
        else
        {
          v53 = 1;
        }
        data[20 * v45 + 352] = v53;
        *(_DWORD *)&data[20 * v45++ + 344] = v50;
        *((_DWORD *)data + 61) = v45;
      }
    }
    goto LABEL_68;
  }
  v14 = 36;
  if ( (int)v12 > 0 && (int)v11 > 0 )
  {
    v14 = 164;
    if ( (units_per_EM & 0x8000u) == 0 )
    {
      v17 = FT_DivFix(131072000, units_per_EM << 16);
      if ( (int)v11 <= v17 && (int)v12 <= v17 )
      {
        v4 = (CFF_Decoder *)*((_QWORD *)data + 21);
        goto LABEL_17;
      }
    }
  }
  return v14;
}


// Address: 0x27f2760 | Name: cf2_free_instance
void __fastcall cf2_free_instance(void *ptr)
{
  ;
}


// Address: 0x27f2770 | Name: cf2_builder_moveTo
void __fastcall cf2_builder_moveTo(CF2_OutlineCallbacks callbacks, const CF2_CallbackParams params)
{
  CF2_Callback_Type moveTo; // r10
  __int16 *v3; // rcx
  __int64 v4; // r9
  int v5; // r8d
  __int64 v6; // r11
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // eax

  moveTo = callbacks[1].moveTo;
  v3 = (__int16 *)*((_QWORD *)moveTo + 5);
  if ( v3 )
  {
    v4 = *v3;
    v5 = 0;
    if ( v4 >= 2 )
      v5 = *(__int16 *)(*((_QWORD *)v3 + 3) + 2 * v4 - 4) + 1;
    v6 = v3[1];
    if ( v6 >= 2 )
    {
      v7 = *((_QWORD *)v3 + 1);
      v8 = 16LL * v5;
      if ( *(_QWORD *)(v7 + v8) == *(_QWORD *)(v7 + 16 * v6 - 16)
        && *(_QWORD *)(v7 + v8 + 8) == *(_QWORD *)(v7 + 16 * v6 - 8)
        && *(_BYTE *)(*((_QWORD *)v3 + 2) + v6 - 1) == 1 )
      {
        LOWORD(v6) = v6 - 1;
        v3[1] = v6;
      }
    }
    if ( (__int16)v4 > 0 )
    {
      v9 = (__int16)v6 - 1;
      if ( v5 == v9 )
      {
        *v3 = v4 - 1;
        v3[1] = v6 - 1;
        *((_BYTE *)moveTo + 128) = 0;
        return;
      }
      *(_WORD *)(*((_QWORD *)v3 + 3) + 2 * v4 - 2) = v9;
    }
  }
  *((_BYTE *)moveTo + 128) = 0;
}


// Address: 0x27f2830 | Name: cf2_builder_lineTo
void __fastcall cf2_builder_lineTo(CF2_OutlineCallbacks callbacks, const CF2_CallbackParams params)
{
  CF2_Callback_Type moveTo; // rbx
  FT_Pos x; // r13
  FT_Pos y; // r12
  __int16 *v7; // rbp
  FT_GlyphLoaderRec_ *v8; // rdi
  FT_Error v9; // eax
  __int64 v10; // rax
  FT_GlyphLoader *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rsi
  _WORD *v16; // rax
  __int64 v17; // rdi
  FT_Pos v18; // rbp
  FT_Pos v19; // r15
  FT_GlyphLoaderRec_ *v20; // rdi
  FT_Error *error; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rsi
  _WORD *v26; // rax
  __int64 v27; // rdi

  moveTo = callbacks[1].moveTo;
  if ( !*((_BYTE *)moveTo + 128) )
  {
    x = params->pt0.x;
    y = params->pt0.y;
    *((_BYTE *)moveTo + 128) = 1;
    v7 = (__int16 *)*((_QWORD *)moveTo + 5);
    if ( *((_BYTE *)moveTo + 129) )
    {
      v8 = (FT_GlyphLoaderRec_ *)*((_QWORD *)moveTo + 3);
      if ( v8->base.outline.n_contours + v8->current.outline.n_contours + 1 > v8->max_contours )
      {
        v9 = FT_GlyphLoader_CheckPoints(v8, 0, 1u);
        if ( v9 )
          goto LABEL_17;
      }
      v10 = *v7;
      if ( v10 > 0 )
      {
        *(_WORD *)(*((_QWORD *)v7 + 3) + 2 * v10 - 2) = v7[1] - 1;
        LOWORD(v10) = *v7;
      }
      v11 = (FT_GlyphLoader *)((char *)moveTo + 24);
      *v7 = v10 + 1;
    }
    else
    {
      ++*v7;
      v11 = (FT_GlyphLoader *)((char *)moveTo + 24);
    }
    if ( (*v11)->base.outline.n_points + (*v11)->current.outline.n_points + 1 > (*v11)->max_points )
    {
      v9 = FT_GlyphLoader_CheckPoints(*v11, 1u, 0);
      if ( v9 )
      {
LABEL_17:
        error = callbacks->error;
        if ( !*error )
          *error = v9;
        return;
      }
    }
    v12 = *((_QWORD *)moveTo + 5);
    if ( *((_BYTE *)moveTo + 129) )
    {
      v13 = *(__int16 *)(v12 + 2);
      v14 = *(_QWORD *)(v12 + 8);
      v15 = *(_QWORD *)(v12 + 16);
      v16 = (_WORD *)(v12 + 2);
      v17 = 16 * v13;
      *(_QWORD *)(v14 + v17) = x >> 10;
      *(_QWORD *)(v14 + v17 + 8) = y >> 10;
      *(_BYTE *)(v15 + v13) = 1;
    }
    else
    {
      v16 = (_WORD *)(v12 + 2);
    }
    ++*v16;
  }
  v18 = params->pt1.x;
  v19 = params->pt1.y;
  v20 = (FT_GlyphLoaderRec_ *)*((_QWORD *)moveTo + 3);
  if ( v20->base.outline.n_points + v20->current.outline.n_points + 1 > v20->max_points )
  {
    v9 = FT_GlyphLoader_CheckPoints(v20, 1u, 0);
    if ( v9 )
      goto LABEL_17;
  }
  v22 = *((_QWORD *)moveTo + 5);
  if ( *((_BYTE *)moveTo + 129) )
  {
    v23 = *(__int16 *)(v22 + 2);
    v24 = *(_QWORD *)(v22 + 8);
    v25 = *(_QWORD *)(v22 + 16);
    v26 = (_WORD *)(v22 + 2);
    v27 = 16 * v23;
    *(_QWORD *)(v24 + v27) = v18 >> 10;
    *(_QWORD *)(v24 + v27 + 8) = v19 >> 10;
    *(_BYTE *)(v25 + v23) = 1;
  }
  else
  {
    v26 = (_WORD *)(v22 + 2);
  }
  ++*v26;
}


// Address: 0x27f29d0 | Name: cf2_builder_cubeTo
void __fastcall cf2_builder_cubeTo(CF2_OutlineCallbacks callbacks, const CF2_CallbackParams params)
{
  CF2_Callback_Type moveTo; // rbx
  FT_Pos x; // r13
  FT_Pos y; // r12
  __int16 *v7; // rbp
  FT_GlyphLoaderRec_ *v8; // rdi
  FT_Error v9; // eax
  __int64 v10; // rax
  FT_GlyphLoader *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rsi
  _WORD *v16; // rax
  __int64 v17; // rdi
  FT_GlyphLoaderRec_ *v18; // rdi
  FT_Error *error; // rcx
  __int64 v20; // rax
  FT_Pos v21; // rdx
  __int64 v22; // rbp
  __int64 v23; // rdi
  __int64 v24; // r8
  __int64 v25; // rsi
  __int64 v26; // rcx
  FT_Pos v27; // rdx
  __int64 v28; // rbp
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rsi
  FT_Pos v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // rbp
  _WORD *v36; // rax
  __int64 v37; // rsi

  moveTo = callbacks[1].moveTo;
  if ( *((_BYTE *)moveTo + 128) )
    goto LABEL_15;
  x = params->pt0.x;
  y = params->pt0.y;
  *((_BYTE *)moveTo + 128) = 1;
  v7 = (__int16 *)*((_QWORD *)moveTo + 5);
  if ( *((_BYTE *)moveTo + 129) )
  {
    v8 = (FT_GlyphLoaderRec_ *)*((_QWORD *)moveTo + 3);
    if ( v8->base.outline.n_contours + v8->current.outline.n_contours + 1 > v8->max_contours )
    {
      v9 = FT_GlyphLoader_CheckPoints(v8, 0, 1u);
      if ( v9 )
        goto LABEL_17;
    }
    v10 = *v7;
    if ( v10 > 0 )
    {
      *(_WORD *)(*((_QWORD *)v7 + 3) + 2 * v10 - 2) = v7[1] - 1;
      LOWORD(v10) = *v7;
    }
    v11 = (FT_GlyphLoader *)((char *)moveTo + 24);
    *v7 = v10 + 1;
  }
  else
  {
    ++*v7;
    v11 = (FT_GlyphLoader *)((char *)moveTo + 24);
  }
  if ( (*v11)->base.outline.n_points + (*v11)->current.outline.n_points + 1 <= (*v11)->max_points
    || (v9 = FT_GlyphLoader_CheckPoints(*v11, 1u, 0)) == 0 )
  {
    v12 = *((_QWORD *)moveTo + 5);
    if ( *((_BYTE *)moveTo + 129) )
    {
      v13 = *(__int16 *)(v12 + 2);
      v14 = *(_QWORD *)(v12 + 8);
      v15 = *(_QWORD *)(v12 + 16);
      v16 = (_WORD *)(v12 + 2);
      v17 = 16 * v13;
      *(_QWORD *)(v14 + v17) = x >> 10;
      *(_QWORD *)(v14 + v17 + 8) = y >> 10;
      *(_BYTE *)(v15 + v13) = 1;
    }
    else
    {
      v16 = (_WORD *)(v12 + 2);
    }
    ++*v16;
LABEL_15:
    v18 = (FT_GlyphLoaderRec_ *)*((_QWORD *)moveTo + 3);
    if ( v18->base.outline.n_points + v18->current.outline.n_points + 3 > v18->max_points )
    {
      v9 = FT_GlyphLoader_CheckPoints(v18, 3u, 0);
      if ( v9 )
        goto LABEL_17;
    }
    v20 = *((_QWORD *)moveTo + 5);
    if ( *((_BYTE *)moveTo + 129) )
    {
      v21 = params->pt1.y;
      v22 = *(__int16 *)(v20 + 2);
      v23 = *(_QWORD *)(v20 + 8);
      v24 = *(_QWORD *)(v20 + 16);
      v25 = 16 * v22;
      *(_QWORD *)(v23 + v25) = params->pt1.x >> 10;
      *(_QWORD *)(v23 + v25 + 8) = v21 >> 10;
      *(_BYTE *)(v24 + v22) = 2;
      v26 = *((_QWORD *)moveTo + 5);
      LOBYTE(v21) = *((_BYTE *)moveTo + 129);
      ++*(_WORD *)(v20 + 2);
      if ( (_BYTE)v21 )
      {
        v27 = params->pt2.y;
        v28 = *(__int16 *)(v26 + 2);
        v29 = *(_QWORD *)(v26 + 8);
        v30 = *(_QWORD *)(v26 + 16);
        v31 = 16 * v28;
        *(_QWORD *)(v29 + v31) = params->pt2.x >> 10;
        *(_QWORD *)(v29 + v31 + 8) = v27 >> 10;
        *(_BYTE *)(v30 + v28) = 2;
        v20 = *((_QWORD *)moveTo + 5);
        LOBYTE(v27) = *((_BYTE *)moveTo + 129);
        ++*(_WORD *)(v26 + 2);
        if ( (_BYTE)v27 )
        {
          v32 = params->pt3.y;
          v33 = *(__int16 *)(v20 + 2);
          v34 = *(_QWORD *)(v20 + 8);
          v35 = *(_QWORD *)(v20 + 16);
          v36 = (_WORD *)(v20 + 2);
          v37 = 16 * v33;
          *(_QWORD *)(v34 + v37) = params->pt3.x >> 10;
          *(_QWORD *)(v34 + v37 + 8) = v32 >> 10;
          *(_BYTE *)(v35 + v33) = 1;
LABEL_26:
          ++*v36;
          return;
        }
      }
      else
      {
        v20 = v26;
        ++*(_WORD *)(v26 + 2);
      }
    }
    else
    {
      ++*(_WORD *)(v20 + 2);
      ++*(_WORD *)(v20 + 2);
    }
    v36 = (_WORD *)(v20 + 2);
    goto LABEL_26;
  }
LABEL_17:
  error = callbacks->error;
  if ( !*error )
    *error = v9;
}


