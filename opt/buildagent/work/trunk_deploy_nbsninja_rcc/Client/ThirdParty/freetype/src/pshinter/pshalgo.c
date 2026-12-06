// Address: 0x280ba10 | Name: ps_hints_apply
FT_Error __fastcall ps_hints_apply(
        PS_Hints ps_hints,
        FT_Outline *outline,
        PSH_Globals globals,
        FT_Render_Mode hint_mode)
{
  FT_Long n_points; // rcx
  FT_Error v6; // r15d
  FT_MemoryRec_ *memory; // rbp
  PSH_ContourRec_ *v9; // rax
  signed __int64 v10; // r8
  FT_UInt n_contours; // ecx
  PSH_Point points; // rsi
  short *contours; // r11
  PSH_Point v14; // r10
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rbx
  int v17; // r12d
  unsigned int v18; // edi
  __int64 v19; // r15
  __int64 v20; // r9
  PSH_PointRec_ *v21; // rdx
  unsigned int v22; // ecx
  PSH_PointRec_ *v23; // rdi
  __int64 v24; // r13
  PSH_PointRec_ *v25; // rdi
  PSH_PointRec_ *v26; // rdi
  int v27; // ecx
  PSH_PointRec_ *v28; // rdi
  FT_Outline *v29; // r10
  FT_Vector *v30; // r12
  FT_MemoryRec_ **p_y; // r15
  FT_Char *p_dir_out; // r13
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // r11
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  __int64 v38; // rbp
  __int64 v39; // rdx
  FT_Pos v40; // rdi
  __int64 v41; // rax
  FT_Pos v42; // rsi
  __int64 v43; // rdx
  char v44; // r9
  __int64 v45; // rcx
  FT_Pos x; // rdx
  FT_Pos y; // rcx
  FT_Pos v48; // rdx
  __int64 v49; // rbp
  unsigned __int64 v50; // rcx
  signed __int64 v51; // rbx
  int v52; // ebp
  __int64 v53; // rax
  int v54; // ebx
  unsigned __int64 v55; // rbx
  FT_Int is_flat; // eax
  FT_UInt num_points; // eax
  __m128i *v58; // rcx
  const __m128i *v59; // rdx
  FT_UInt v60; // esi
  int v61; // edi
  int v62; // ebp
  __m128i *v63; // rcx
  FT_Fixed v64; // rcx
  FT_Fixed v65; // rcx
  PSH_Point start; // rsi
  const __m128i *v67; // r12
  __m128i v68; // xmm0
  FT_Pos v69; // rbp
  FT_Pos v70; // r13
  const __m128i *v71; // r15
  const __m128i *v72; // r14
  __m128i v73; // xmm1
  FT_Pos v74; // rcx
  FT_Int v75; // eax
  __m128i si128; // xmm0
  const __m128i *v77; // rbp
  const __m128i *v78; // r13
  int v79; // r15d
  __m128i v80; // xmm0
  __m128i v81; // xmm1
  __m128i v82; // xmm2
  FT_Pos v83; // rcx
  PS_Mask_TableRec_ *v84; // r12
  FT_Error v85; // eax
  FT_MemoryRec_ *v86; // r8
  FT_MemoryRec_ *v87; // rbp
  FT_Error v89; // eax
  PS_Mask_TableRec_ *v90; // r14
  __int64 org_ref; // rax
  unsigned __int64 v92; // rax
  FT_Long v93; // rbx
  __int64 v94; // rbp
  FT_Long v95; // rbp
  FT_Long v96; // r9
  FT_Fixed v97; // rsi
  FT_UInt v98; // r8d
  PSH_Point v99; // rcx
  FT_Vector *v100; // rdx
  FT_UInt v101; // esi
  FT_Pos v102; // rax
  FT_Pos *p_org_v; // rcx
  FT_Vector *v104; // rax
  _BOOL8 v105; // rbp
  FT_Pos v106; // rbx
  FT_Pos v107; // rax
  unsigned __int64 num_contours; // r9
  FT_UInt v109; // r11d
  PSH_Contour v110; // r10
  __int64 v111; // rsi
  PSH_Point v112; // rdx
  _QWORD *p_prev; // rax
  _QWORD *v114; // rbp
  _QWORD *v115; // rbx
  _QWORD *v116; // rdx
  __int64 v117; // rdi
  __int64 v118; // rcx
  FT_UInt flags2; // edx
  PSH_PointRec_ *v120; // rbx
  PSH_PointRec_ *v121; // rsi
  FT_Pos org_v; // rdi
  FT_Pos v123; // rax
  PSH_PointRec_ *v124; // rsi
  FT_Pos v125; // rbp
  PSH_GlobalsRec_ *v126; // r12
  FT_Pos v127; // rax
  FT_UInt max_hints; // ebx
  PSH_HintRec_ *hints; // rbp
  PSH_Hint_TableRec_ *v130; // rbp
  PS_Mask_Table hint_masks; // rax
  PS_Mask masks; // r14
  unsigned int num_masks; // r15d
  int v134; // ecx
  FT_UInt v135; // eax
  PSH_Globals v136; // r11
  FT_UInt end_point; // ecx
  PS_MaskRec_ *v138; // r14
  unsigned int i; // r15d
  FT_UInt v140; // ebx
  FT_UInt v141; // r12d
  PSH_PointRec_ *v142; // r13
  FT_UInt v143; // r14d
  PSH_PointRec_ *v144; // r12
  FT_UInt v145; // r15d
  PSH_Point v146; // rax
  int *v147; // r14
  FT_UInt v148; // ecx
  FT_UInt v149; // ecx
  FT_UInt *p_flags2; // rax
  FT_UInt v151; // edx
  PSH_Point v152; // rax
  FT_UInt v153; // r8d
  FT_Char dir_in; // cl
  FT_Char dir_out; // cl
  FT_UInt v156; // edx
  FT_Pos org_u; // rbp
  FT_UInt count; // edi
  __int64 blue_fuzz; // r9
  int *v160; // rbx
  FT_Pos v161; // rsi
  __int64 v162; // rdi
  __int64 v163; // r9
  PS_Mask_TableRec_ *v164; // rcx
  FT_Pos v165; // rbx
  __int64 scale_mult_low; // r14
  FT_Pos *p_cur_u; // rbp
  int *v168; // rcx
  int v169; // eax
  __int64 v170; // rdi
  __int64 v171; // rdx
  bool v172; // cc
  FT_Long v173; // rdi
  FT_Long v174; // rdx
  __int64 v175; // rbx
  FT_Long v176; // rsi
  __int64 v177; // rdx
  FT_Memory v178; // rbx
  FT_Fixed v179; // r13
  PSH_Point v180; // r14
  PSH_PointRec_ *v181; // r15
  unsigned int v182; // eax
  PSH_Point v183; // rcx
  FT_Error *v184; // rbp
  FT_Error *v185; // rax
  unsigned int v186; // r12d
  PSH_Point v187; // rax
  FT_Error *v188; // rcx
  FT_Pos v189; // rdx
  __int64 v190; // rsi
  __int64 v191; // r11
  __int64 v192; // rax
  __int64 v193; // rdx
  __int64 v194; // rbx
  __int64 v195; // r13
  FT_Long v196; // rax
  FT_UInt v197; // r10d
  FT_UInt flags; // ecx
  FT_Pos v199; // rcx
  int v200; // edx
  FT_Char v201; // al
  __int64 v202; // r9
  int v203; // esi
  __int64 v204; // rdx
  int v205; // eax
  int v206; // edi
  __int64 v207; // rbx
  __int64 v208; // r8
  __int64 v209; // rax
  __int64 v210; // rcx
  FT_UInt v211; // edx
  FT_Pos v212; // r14
  FT_Pos v213; // rdi
  PSH_Contour v214; // rbp
  FT_Fixed scale_delta; // rbx
  __int64 v216; // rcx
  PSH_Point v217; // rax
  unsigned __int64 v218; // rdx
  unsigned int v219; // esi
  PSH_Point v220; // rcx
  PSH_Point v221; // r8
  PSH_Point v222; // rcx
  _QWORD *v223; // r15
  PSH_Point v224; // r13
  FT_Pos v225; // r12
  FT_Pos v226; // rax
  FT_Long v227; // rbp
  FT_Pos cur_u; // r14
  _QWORD *v229; // rdx
  FT_Pos v230; // rbx
  int v231; // eax
  FT_Pos v232; // rbx
  FT_Pos v233; // rdx
  FT_Long v234; // rdx
  __int64 v235; // rdx
  FT_Pos v236; // rsi
  FT_Pos v237; // rdx
  FT_UInt v238; // eax
  FT_Vector *v239; // rcx
  char *tags; // r8
  FT_Pos *v241; // rsi
  unsigned __int64 v242; // rdi
  FT_Pos in_xa; // [rsp+0h] [rbp-208h]
  FT_Pos in_xb; // [rsp+0h] [rbp-208h]
  FT_Int in_xc; // [rsp+0h] [rbp-208h]
  FT_MemoryRec_ *in_xd; // [rsp+0h] [rbp-208h]
  FT_Pos in_xe; // [rsp+0h] [rbp-208h]
  short v249; // [rsp+8h] [rbp-200h]
  FT_Int v250; // [rsp+8h] [rbp-200h]
  FT_Fixed v251; // [rsp+8h] [rbp-200h]
  PSH_ContourRec_ *v252; // [rsp+8h] [rbp-200h]
  PSH_Point in_y; // [rsp+10h] [rbp-1F8h]
  unsigned __int64 in_ya; // [rsp+10h] [rbp-1F8h]
  FT_Pos in_yb; // [rsp+10h] [rbp-1F8h]
  FT_UInt in_yc; // [rsp+10h] [rbp-1F8h]
  FT_Int dimensiona[2]; // [rsp+18h] [rbp-1F0h]
  FT_Int major_dir[4]; // [rsp+20h] [rbp-1E8h] BYREF
  PSH_Globals v260; // [rsp+30h] [rbp-1D8h]
  PS_Mask *p_masks; // [rsp+38h] [rbp-1D0h]
  FT_Fixed v262; // [rsp+40h] [rbp-1C8h]
  FT_Fixed scale_mult; // [rsp+48h] [rbp-1C0h]
  PS_Mask_Table counter_masks; // [rsp+50h] [rbp-1B8h]
  FT_Error v265; // [rsp+5Ch] [rbp-1ACh] BYREF
  PSH_GlyphRec_ glyph; // [rsp+60h] [rbp-1A8h] BYREF
  FT_Long a_; // [rsp+138h] [rbp-D0h]
  unsigned __int64 v268; // [rsp+140h] [rbp-C8h]
  PSH_Contour *p_contours; // [rsp+148h] [rbp-C0h]
  FT_Error p_error[46]; // [rsp+150h] [rbp-B8h] BYREF

  n_points = outline->n_points;
  v6 = 0;
  if ( outline->n_points && outline->n_contours )
  {
    memset(&glyph, 0, sizeof(glyph));
    memory = globals->memory;
    glyph.memory = memory;
    glyph.points = (PSH_Point)ft_mem_realloc(memory, 72, 0, n_points, 0, p_error);
    v6 = p_error[0];
    if ( p_error[0] )
    {
      p_contours = &glyph.contours;
      goto LABEL_82;
    }
    v9 = (PSH_ContourRec_ *)ft_mem_realloc(memory, 16, 0, outline->n_contours, 0, p_error);
    p_contours = &glyph.contours;
    glyph.contours = v9;
    v6 = p_error[0];
    if ( !p_error[0] )
    {
      counter_masks = (PS_Mask_Table)memory;
      LODWORD(p_masks) = hint_mode;
      v260 = globals;
      v249 = outline->n_points;
      glyph.num_points = v249;
      n_contours = outline->n_contours;
      glyph.num_contours = n_contours;
      points = glyph.points;
      *(_QWORD *)major_dir = glyph.points;
      if ( n_contours )
      {
        contours = outline->contours;
        v14 = glyph.points - 1;
        in_y = glyph.points + 1;
        v15 = n_contours;
        v16 = 0;
        v17 = 0;
        do
        {
          v18 = v17;
          v10 = (unsigned int)contours[v16];
          v17 = v10 + 1;
          v19 = v18;
          v20 = v18;
          v21 = &points[v18];
          v9->start = v21;
          v22 = v10 + 1 - v18;
          v9->count = v22;
          if ( (_DWORD)v10 + 1 != v18 )
          {
            v21->prev = &v14[v17];
            points[v18].contour = v9;
            v23 = &points[v18];
            if ( v22 != 1 )
            {
              v24 = (unsigned int)(v10 + ~(_DWORD)v19);
              v25 = v21;
              if ( (((_BYTE)v10 - (_BYTE)v19) & 3) != 0 )
              {
                v26 = &in_y[v20];
                v27 = 0;
                do
                {
                  v26[-1].next = v26;
                  v26->prev = v26 - 1;
                  v26->contour = v9;
                  ++v27;
                  ++v26;
                }
                while ( (((_BYTE)v10 - (_BYTE)v19) & 3) != v27 );
                v10 = (unsigned int)(v10 + 1 - v19 - v27);
                v25 = v26 - 1;
                v22 = v10;
              }
              if ( (unsigned int)v24 >= 3 )
              {
                v28 = v25 + 3;
                do
                {
                  v28[-3].next = v28 - 2;
                  v28[-2].prev = v28 - 3;
                  v28[-2].contour = v9;
                  v28[-2].next = v28 - 1;
                  v28[-1].prev = v28 - 2;
                  v28[-1].contour = v9;
                  v28[-1].next = v28;
                  v28->prev = v28 - 1;
                  v28->contour = v9;
                  v28->next = v28 + 1;
                  v28[1].prev = v28;
                  v28[1].contour = v9;
                  v22 -= 4;
                  v28 += 4;
                }
                while ( v22 > 1 );
              }
              v23 = &in_y[v24 + v19];
              points = *(PSH_Point *)major_dir;
            }
            v23->next = v21;
          }
          ++v9;
          ++v16;
        }
        while ( v16 < v15 );
      }
      if ( v249 )
      {
        v29 = outline;
        v30 = outline->points;
        p_y = (FT_MemoryRec_ **)&v30->y;
        p_dir_out = &points->dir_out;
        v33 = 0;
        v34 = 0x8E38E38E38E38E39LL;
        while ( 1 )
        {
          v35 = v34 * ((__int64)(*(_QWORD *)(p_dir_out - 33) - (_QWORD)points) >> 3);
          v36 = (__int64)(*(_QWORD *)(p_dir_out - 25) - (_QWORD)points) >> 3;
          if ( (v29->tags[v33] & 1) == 0 )
            *(_DWORD *)(p_dir_out - 9) = 1;
          v37 = v34 * v36;
          v38 = (__int64)*(p_y - 1);
          v10 = (signed __int64)*p_y;
          v39 = (int)v35;
          v40 = v38 - v30[v39].x;
          v41 = v30[v39].x - v38;
          if ( v41 < 1 )
            v41 = (__int64)*(p_y - 1) - v30[v39].x;
          v42 = v10 - v30[v39].y;
          v43 = v30[v39].y - v10;
          if ( v43 < 1 )
            v43 = v42;
          if ( 12 * v43 >= v41 )
          {
            v44 = 4;
            if ( 12 * v41 < v43 )
              v44 = 2 * (v42 < 0) - 1;
          }
          else
          {
            v44 = 4 * (v40 >= 0) - 2;
          }
          *(p_dir_out - 1) = v44;
          v45 = v37;
          x = v30[v45].x;
          y = v30[v45].y;
          v48 = x - v38;
          v49 = -v48;
          if ( -v48 < 1 )
            v49 = v48;
          v50 = y - v10;
          v51 = -(__int64)v50;
          if ( -(__int64)v50 < 1 )
            v51 = v50;
          if ( 12 * v51 >= v49 )
          {
            v53 = 12 * v49;
            v52 = 4;
            if ( v53 < v51 )
              v52 = 2 * (v50 >> 63) - 1;
          }
          else
          {
            v52 = 4 * (v48 >= 0) - 2;
          }
          *p_dir_out = v52;
          v54 = *(_DWORD *)(p_dir_out - 9);
          if ( (v54 & 1) != 0 )
            goto LABEL_45;
          if ( v52 == v44 )
          {
            if ( v52 != 4 )
              goto LABEL_45;
            v55 = v34;
            is_flat = ft_corner_is_flat(v40, v42, v48, v50);
            v34 = v55;
            v29 = outline;
            if ( is_flat )
              break;
          }
LABEL_46:
          ++v33;
          num_points = glyph.num_points;
          p_y += 2;
          p_dir_out += 72;
          points = *(PSH_Point *)major_dir;
          if ( v33 >= glyph.num_points )
          {
            glyph.outline = v29;
            glyph.globals = v260;
            if ( glyph.num_points )
            {
              v58 = (__m128i *)glyph.points;
              v59 = (const __m128i *)v29->points;
              v60 = glyph.num_points - 1;
              v61 = glyph.num_points & 3;
              if ( (glyph.num_points & 3) != 0 )
              {
                v62 = 0;
                do
                {
                  v58[1].m128i_i32[3] = 0;
                  v58[2].m128i_i64[1] = 0;
                  v58[3] = _mm_loadu_si128(v59);
                  v58 = (__m128i *)((char *)v58 + 72);
                  ++v59;
                  ++v62;
                }
                while ( v61 != v62 );
                num_points -= v62;
              }
              if ( v60 >= 3 )
              {
                v63 = (__m128i *)((char *)v58 + 264);
                do
                {
                  v63[-15].m128i_i32[1] = 0;
                  v63[-14].m128i_i64[0] = 0;
                  *(__m128i *)((char *)v63 - 216) = *v59;
                  v63[-11].m128i_i32[3] = 0;
                  v63[-10].m128i_i64[1] = 0;
                  v63[-9] = v59[1];
                  v63[-6].m128i_i32[1] = 0;
                  v63[-5].m128i_i64[0] = 0;
                  *(__m128i *)((char *)v63 - 72) = v59[2];
                  v63[-2].m128i_i32[3] = 0;
                  v63[-1].m128i_i64[1] = 0;
                  *v63 = _mm_loadu_si128(v59 + 3);
                  v63 += 18;
                  v59 += 4;
                  num_points -= 4;
                }
                while ( num_points );
              }
            }
            goto LABEL_57;
          }
        }
        v54 = *(_DWORD *)(p_dir_out - 9);
LABEL_45:
        *(_DWORD *)(p_dir_out - 9) = v54 | 2;
        goto LABEL_46;
      }
      glyph.outline = outline;
      glyph.globals = v260;
LABEL_57:
      if ( glyph.num_contours )
      {
        v64 = 0;
        do
        {
          v262 = v64;
          v65 = v64;
          if ( glyph.contours[v65].count >= 4 )
          {
            start = glyph.contours[v65].start;
            v67 = (const __m128i *)start;
            do
            {
              v67 = (const __m128i *)v67->m128i_i64[1];
              if ( v67 == (const __m128i *)start )
                goto LABEL_79;
              v68 = _mm_sub_epi64(_mm_loadu_si128(v67 + 3), _mm_loadu_si128((const __m128i *)&start->org_u));
              v69 = v68.m128i_i64[0];
              v70 = _mm_shuffle_epi32(v68, 78).m128i_u64[0];
            }
            while ( !(v68.m128i_i64[0] | v70) );
            v71 = (const __m128i *)glyph.contours[v65].start;
            in_xa = (FT_Pos)v71;
            while ( 1 )
            {
              v72 = v71;
              v71 = (const __m128i *)v71->m128i_i64[0];
              if ( v71 == (const __m128i *)start )
                goto LABEL_79;
              v73 = _mm_sub_epi64(_mm_loadu_si128(v72 + 3), _mm_loadu_si128(v71 + 3));
              v74 = _mm_shuffle_epi32(v73, 78).m128i_u64[0];
              if ( __PAIR128__(v74, v73.m128i_u64[0]) != 0 )
              {
                *(__m128i *)major_dir = v73;
                v75 = ft_corner_orientation(v69, v70, v73.m128i_i64[0], v74);
                start = (PSH_Point)in_xa;
                si128 = _mm_load_si128((const __m128i *)major_dir);
                if ( v75 )
                  break;
              }
            }
            v77 = v72;
            do
            {
              while ( 1 )
              {
                v250 = v75;
                v78 = v77;
                in_xb = si128.m128i_i64[0];
                in_ya = _mm_shuffle_epi32(si128, 78).m128i_u64[0];
                v79 = 0;
                do
                {
                  v80 = _mm_loadu_si128(v67 + 3);
                  do
                  {
                    v77 = v67;
                    v67 = (const __m128i *)v67->m128i_i64[1];
                    if ( v67 == v72 )
                      v79 = 1;
                    v81 = _mm_loadu_si128(v67 + 3);
                    v82 = _mm_sub_epi64(v81, v80);
                    v83 = _mm_shuffle_epi32(v82, 78).m128i_u64[0];
                    v80 = v81;
                  }
                  while ( __PAIR128__(v83, v82.m128i_u64[0]) == 0 );
                  *(__m128i *)major_dir = v82;
                  v75 = ft_corner_orientation(in_xb, in_ya, v82.m128i_i64[0], v83);
                }
                while ( !v75 );
                si128 = _mm_load_si128((const __m128i *)major_dir);
                if ( (v75 ^ v250) < 0 )
                  break;
                if ( v79 )
                  goto LABEL_79;
              }
              do
              {
                v78[1].m128i_i8[8] |= 4u;
                v78 = (const __m128i *)v78->m128i_i64[1];
              }
              while ( v78 != v77 );
              v77[1].m128i_i8[8] |= 4u;
            }
            while ( !v79 );
          }
LABEL_79:
          v64 = v262 + 1;
        }
        while ( v262 + 1 < (unsigned __int64)glyph.num_contours );
      }
      v84 = counter_masks;
      v85 = psh_hint_table_init(
              glyph.hint_tables,
              &ps_hints->dimension[0].hints,
              &ps_hints->dimension[0].masks,
              counter_masks,
              (FT_Memory)v10);
      p_error[0] = v85;
      if ( v85 )
      {
        v6 = v85;
        goto LABEL_82;
      }
      v89 = psh_hint_table_init(
              &glyph.hint_tables[1],
              &ps_hints->dimension[1].hints,
              &ps_hints->dimension[1].masks,
              v84,
              v86);
      if ( v89 )
      {
        v6 = v89;
        goto LABEL_82;
      }
      scale_mult = glyph.globals->dimension[0].scale_mult;
      v90 = (PS_Mask_TableRec_ *)v260;
      org_ref = v260->blues.normal_top.zones[0].org_ref;
      a_ = glyph.globals->dimension[1].scale_mult;
      v92 = (unsigned __int64)(org_ref * (int)a_ + ((org_ref * (int)a_) >> 63) + 0x8000) >> 16;
      v93 = (int)v92;
      v94 = (int)v92 + 32LL;
      LOBYTE(v92) = 1;
      v268 = v92;
      v95 = v94 & 0xFFFFFFFFFFFFFFC0LL;
      if ( v95 && v95 != v93 )
      {
        v96 = FT_MulDiv(a_, v95, v93);
        v97 = scale_mult;
        if ( v95 < v93 )
          v97 = scale_mult - scale_mult / 50;
        v268 = 0;
        psh_globals_set_scale(glyph.globals, v97, v96, 0, 0);
      }
      *(_WORD *)&glyph.do_horz_hints = 257;
      glyph.do_horz_snapping = ((unsigned int)p_masks | 1) == 3;
      glyph.do_vert_snapping = (_DWORD)p_masks == 2 || (_DWORD)p_masks == 4;
      glyph.do_stem_adjust = (_DWORD)p_masks != 1;
      p_masks = &v90[52].masks;
      counter_masks = v90 + 98;
      *(_QWORD *)dimensiona = 0;
LABEL_92:
      v98 = glyph.num_points;
      if ( glyph.num_points )
      {
        v99 = glyph.points;
        v100 = glyph.outline->points;
        if ( (glyph.num_points & 1) != 0 )
        {
          glyph.points->flags2 = 0;
          v99->hint = 0;
          v102 = *(&v100->x + (*(_QWORD *)dimensiona == 0));
          v99->org_u = *(&v100->x + (*(_QWORD *)dimensiona != 0));
          v99->org_v = v102;
          v101 = v98 - 1;
          ++v99;
          ++v100;
          if ( v98 == 1 )
            goto LABEL_101;
        }
        else
        {
          v101 = glyph.num_points;
          if ( glyph.num_points == 1 )
            goto LABEL_101;
        }
        p_org_v = &v99[1].org_v;
        do
        {
          v104 = v100 + 1;
          v105 = *(_QWORD *)dimensiona != 0;
          *((_DWORD *)p_org_v - 25) = 0;
          *(p_org_v - 11) = 0;
          v106 = *(&v100->x + (*(_QWORD *)dimensiona == 0));
          *(p_org_v - 10) = *(&v100->x + v105);
          *(p_org_v - 9) = v106;
          *((_DWORD *)p_org_v - 7) = 0;
          if ( !*(_QWORD *)dimensiona )
            v104 = (FT_Vector *)((char *)v100 + 24);
          *(p_org_v - 2) = 0;
          v107 = v104->x;
          *(p_org_v - 1) = *(&v100[1].x + v105);
          *p_org_v = v107;
          p_org_v += 18;
          v100 += 2;
          v101 -= 2;
        }
        while ( v101 );
      }
LABEL_101:
      num_contours = glyph.num_contours;
      v109 = 0;
      if ( glyph.num_contours )
      {
        v110 = glyph.contours;
        v111 = 0;
        while ( !v110[v111].count )
        {
LABEL_118:
          if ( ++v111 >= num_contours )
            goto LABEL_123;
        }
        v112 = v110[v111].start;
        p_prev = &v112->prev;
        do
        {
          p_prev = (_QWORD *)*p_prev;
          if ( p_prev == (_QWORD *)v112 )
          {
            v109 = v111;
            goto LABEL_136;
          }
        }
        while ( p_prev[6] == v112->org_u );
        v114 = (_QWORD *)p_prev[1];
        v115 = v114;
        while ( 2 )
        {
          v116 = v115;
          do
          {
            v115 = (_QWORD *)v115[1];
            if ( v115 == v114 )
              goto LABEL_118;
            v117 = v115[6];
            v118 = v116[6];
          }
          while ( v117 == v118 );
          if ( p_prev[6] >= v118 )
          {
            if ( v117 <= v118 )
            {
LABEL_108:
              p_prev = (_QWORD *)*v115;
              continue;
            }
          }
          else if ( v117 >= v118 )
          {
            goto LABEL_108;
          }
          break;
        }
        do
        {
          *((_BYTE *)v116 + 28) |= 0x40u;
          v116 = (_QWORD *)v116[1];
        }
        while ( v116 != v115 );
        goto LABEL_108;
      }
LABEL_123:
      while ( v109 < v98 )
      {
        flags2 = glyph.points[v109].flags2;
        if ( (flags2 & 0x40) != 0 )
        {
          v120 = &glyph.points[v109];
          v121 = v120;
          while ( 1 )
          {
            v121 = v121->prev;
            if ( v121 == v120 )
              break;
            org_v = v121->org_v;
            v123 = v120->org_v;
            if ( org_v != v123 )
            {
              v124 = &glyph.points[v109];
              while ( 1 )
              {
                v124 = v124->next;
                if ( v124 == v120 )
                  goto LABEL_136;
                v125 = v124->org_v;
                if ( v125 != v123 )
                {
                  if ( org_v < v123 && v125 > v123 )
                  {
                    v120->flags2 = flags2 | 0x80;
                    ++v109;
                    goto LABEL_123;
                  }
                  if ( org_v > v123 && v125 < v123 )
                  {
                    v120->flags2 = flags2 | 0x100;
                    ++v109;
                    goto LABEL_123;
                  }
                  goto LABEL_136;
                }
              }
            }
          }
        }
LABEL_136:
        ++v109;
      }
      v126 = glyph.globals;
      v127 = *(_QWORD *)dimensiona;
      max_hints = glyph.hint_tables[*(_QWORD *)dimensiona].max_hints;
      if ( max_hints )
      {
        hints = glyph.hint_tables[*(_QWORD *)dimensiona].hints;
        do
        {
          psh_hint_align(hints++, v126, dimensiona[0], &glyph);
          --max_hints;
        }
        while ( max_hints );
        v126 = glyph.globals;
        v127 = *(_QWORD *)dimensiona;
      }
      v130 = &glyph.hint_tables[v127];
      hint_masks = glyph.hint_tables[v127].hint_masks;
      masks = hint_masks->masks;
      num_masks = hint_masks->num_masks;
      major_dir[0] = 2 - (*(_QWORD *)dimensiona == 0);
      in_yb = *(_QWORD *)dimensiona;
      v134 = FT_DivFix(32, v126->dimension[*(_QWORD *)dimensiona].scale_mult);
      if ( v134 >= 31 )
        v134 = 30;
      in_xc = v134;
      if ( num_masks < 2 )
      {
        if ( num_masks != 1 )
        {
LABEL_157:
          v145 = glyph.num_points;
          if ( glyph.num_points )
          {
            v146 = glyph.points;
            v136 = v260;
            v147 = (int *)p_masks;
            if ( (glyph.num_points & 1) != 0 )
            {
              if ( glyph.points->hint )
              {
                v149 = glyph.points->flags2;
                if ( (v149 & 0x10) == 0 )
                  glyph.points->flags2 = v149 | 0x10;
              }
              v148 = v145 - 1;
              ++v146;
              if ( v145 == 1 )
              {
LABEL_174:
                if ( *(_QWORD *)dimensiona == 1 )
                {
LABEL_175:
                  if ( !v145 )
                    goto LABEL_263;
                  v152 = glyph.points;
                  v153 = v145;
                  do
                  {
                    dir_in = v152->dir_in;
                    if ( dir_in == -2 || dir_in == 2 || (dir_out = v152->dir_out, dir_out == 2) || dir_out == -2 )
                    {
                      v156 = v152->flags2;
                      if ( (v156 & 0x10) == 0 )
                      {
                        org_u = v152->org_u;
                        count = v136->blues.normal_top.count;
                        if ( count )
                        {
                          blue_fuzz = v136->blues.blue_fuzz;
                          v160 = v147;
                          do
                          {
                            v161 = org_u - v160[1];
                            if ( v161 < -blue_fuzz )
                              break;
                            if ( org_u <= blue_fuzz + *v160
                              && (v136->blues.no_overshoots || v161 <= v136->blues.blue_threshold) )
                            {
                              v152->cur_u = *((_QWORD *)v160 + 3);
                              v156 |= 0x30u;
                              v152->flags2 = v156;
                            }
                            v160 += 12;
                            --count;
                          }
                          while ( count );
                        }
                        v162 = v136->blues.normal_bottom.count;
                        if ( v136->blues.normal_bottom.count )
                        {
                          v163 = v136->blues.blue_fuzz;
                          v164 = &counter_masks[3 * v162];
                          do
                          {
                            v165 = (int)v164->num_masks - org_u;
                            if ( v165 < -v163 )
                              break;
                            if ( org_u >= (int)v164->max_masks - v163
                              && (v136->blues.no_overshoots || v165 < v136->blues.blue_threshold) )
                            {
                              v152->cur_u = *(_QWORD *)&v164[2].num_masks;
                              v156 |= 0x30u;
                              v152->flags2 = v156;
                            }
                            v164 -= 3;
                            LODWORD(v162) = v162 - 1;
                          }
                          while ( (_DWORD)v162 );
                        }
                      }
                    }
                    ++v152;
                    --v153;
                  }
                  while ( v153 );
                }
LABEL_202:
                if ( !v145 )
                  goto LABEL_263;
                scale_mult_low = SLODWORD(glyph.globals->dimension[in_yb].scale_mult);
                p_cur_u = &glyph.points->cur_u;
                while ( 1 )
                {
                  v168 = (int *)*(p_cur_u - 3);
                  if ( v168 )
                    break;
LABEL_216:
                  p_cur_u += 9;
                  if ( !--v145 )
                  {
                    if ( !glyph.num_points )
                      goto LABEL_263;
                    v178 = glyph.memory;
                    v179 = glyph.globals->dimension[in_yb].scale_mult;
                    v180 = glyph.points;
                    v181 = &glyph.points[glyph.num_points];
                    v182 = 0;
                    v183 = glyph.points;
                    do
                    {
                      v182 += (v183->flags2 >> 4) & 1;
                      ++v183;
                    }
                    while ( v183 < v181 );
                    if ( !v182 )
                      goto LABEL_263;
                    v184 = p_error;
                    if ( v182 >= 0x11 )
                    {
                      v185 = (FT_Error *)ft_mem_realloc(glyph.memory, 8, 0, v182, 0, &v265);
                      if ( v265 )
                        goto LABEL_263;
                      v184 = v185;
                    }
                    in_xd = v178;
                    v186 = 0;
                    v187 = v180;
                    do
                    {
                      if ( (v187->flags2 & 0x10) != 0 )
                      {
                        v188 = &v184[2 * v186];
                        if ( v186 )
                        {
                          v189 = v187->org_u;
                          do
                          {
                            v190 = *((_QWORD *)v188 - 1);
                            if ( *(_QWORD *)(v190 + 48) <= v189 )
                              break;
                            *(_QWORD *)v188 = v190;
                            v188 -= 2;
                          }
                          while ( v188 > v184 );
                        }
                        *(_QWORD *)v188 = v187;
                        ++v186;
                      }
                      ++v187;
                    }
                    while ( v187 < v181 );
                    v179 = (int)v179;
                    v191 = v186;
                    *(_QWORD *)major_dir = v186 - 1;
                    while ( 2 )
                    {
                      v197 = v180->flags2;
                      if ( (v197 & 0x10) != 0 )
                        goto LABEL_260;
                      flags = v180->flags;
                      if ( (flags & 2) == 0 )
                        goto LABEL_240;
                      v201 = v180->dir_in;
                      if ( v201 == 4 || v201 != v180->dir_out || !(v180->flags2 & 0x40 | v180->flags & 4) )
                        goto LABEL_260;
                      v180->flags = flags & 0xFFFFFFFD;
LABEL_240:
                      v199 = v180->org_u;
                      if ( !v186 )
                      {
LABEL_256:
                        v209 = *(_QWORD *)v184;
LABEL_258:
                        v210 = v179 * ((int)v199 - *(_DWORD *)(v209 + 48));
                        v180->cur_u = *(_QWORD *)(v209 + 64)
                                    + (int)((unsigned __int64)((v210 >> 63) + v210 + 0x8000) >> 16);
                        goto LABEL_259;
                      }
                      v200 = 0;
                      while ( *(_QWORD *)(*(_QWORD *)&v184[2 * v200] + 48LL) <= v199 )
                      {
                        if ( ++v200 >= v186 )
                          goto LABEL_250;
                      }
                      if ( !v200 )
                        goto LABEL_256;
LABEL_250:
                      v202 = *(_QWORD *)&v184[2 * (v200 - 1)];
                      v203 = 0;
                      v204 = v191;
                      do
                      {
                        v205 = v204;
                        v206 = v203;
                        if ( !v204 )
                          break;
                        v207 = *(_QWORD *)&v184[2 * (unsigned int)--v204];
                        ++v203;
                      }
                      while ( *(_QWORD *)(v207 + 48) >= v199 );
                      if ( !v206 )
                      {
                        v209 = *(_QWORD *)&v184[2 * *(_QWORD *)major_dir];
                        goto LABEL_258;
                      }
                      v208 = *(_QWORD *)(v202 + 48);
                      if ( v199 == v208 )
                      {
                        v180->cur_u = *(_QWORD *)(v202 + 64);
                      }
                      else
                      {
                        v192 = *(_QWORD *)&v184[2 * v205];
                        v193 = *(_QWORD *)(v192 + 48);
                        if ( v199 == v193 )
                        {
                          v180->cur_u = *(_QWORD *)(v192 + 64);
                        }
                        else
                        {
                          v194 = *(_QWORD *)(v202 + 64);
                          v251 = v179;
                          v195 = v191;
                          v196 = FT_MulDiv(v199 - v208, *(_QWORD *)(v192 + 64) - v194, v193 - v208);
                          v191 = v195;
                          v179 = v251;
                          v180->cur_u = v194 + v196;
                          v197 = v180->flags2;
                        }
                      }
LABEL_259:
                      v180->flags2 = v197 | 0x20;
LABEL_260:
                      if ( ++v180 < v181 )
                        continue;
                      break;
                    }
                    if ( v184 != p_error )
                      ft_mem_free(in_xd, v184);
LABEL_263:
                    v211 = glyph.num_contours;
                    v212 = *(_QWORD *)dimensiona;
                    if ( glyph.num_contours )
                    {
                      v213 = SLODWORD(glyph.globals->dimension[in_yb].scale_mult);
                      v214 = glyph.contours;
                      scale_delta = glyph.globals->dimension[in_yb].scale_delta;
                      in_xe = v213;
                      while ( 1 )
                      {
                        v216 = v214->count;
                        if ( !v214->count )
                          goto LABEL_300;
                        v262 = scale_delta;
                        in_yc = v211;
                        v217 = v214->start;
                        v218 = (unsigned __int64)&v214->start[v216];
                        v219 = 0;
                        v220 = v214->start;
                        v221 = 0;
                        do
                        {
                          if ( (v220->flags2 & 0x20) != 0 )
                          {
                            if ( !v221 )
                              v221 = v220;
                            ++v219;
                          }
                          ++v220;
                        }
                        while ( (unsigned __int64)v220 < v218 );
                        v252 = v214;
                        v222 = v221;
                        *(_QWORD *)major_dir = v221;
                        if ( v219 >= 2 )
                          break;
                        scale_delta = v262;
                        if ( v219 == 1 )
                          scale_delta = v221->cur_u
                                      - (int)((unsigned __int64)(((v213 * SLODWORD(v221->org_u)) >> 63)
                                                               + v213 * SLODWORD(v221->org_u)
                                                               + 0x8000) >> 16);
                        v212 = *(_QWORD *)dimensiona;
                        do
                        {
                          if ( v221 != v217 )
                            v217->cur_u = scale_delta
                                        + (int)((unsigned __int64)(((v213 * SLODWORD(v217->org_u)) >> 63)
                                                                 + v213 * SLODWORD(v217->org_u)
                                                                 + 0x8000) >> 16);
                          ++v217;
                        }
                        while ( (unsigned __int64)v217 < v218 );
                        v211 = in_yc;
LABEL_300:
                        ++v214;
                        if ( !--v211 )
                          goto LABEL_301;
                      }
                      do
                      {
LABEL_280:
                        v223 = &v222->prev;
                        v222 = v222->next;
                        if ( v222 == v221 )
                          goto LABEL_299;
                      }
                      while ( (v222->flags2 & 0x20) != 0 );
                      v224 = v222;
                      do
                        v224 = v224->next;
                      while ( (v224->flags2 & 0x20) == 0 );
                      v225 = v223[6];
                      v226 = v224->org_u;
                      v227 = v225 - v226;
                      if ( v225 <= v226 )
                      {
                        cur_u = v223[8];
                        v229 = &v224->prev;
                        v227 = v226 - v225;
                      }
                      else
                      {
                        cur_u = v224->cur_u;
                        v229 = v223;
                        v225 = v224->org_u;
                      }
                      v230 = v229[8] - cur_u;
                      if ( v227 <= 0 )
                      {
                        v231 = 0x10000;
                      }
                      else
                      {
                        v231 = FT_DivFix(v229[8] - cur_u, v227);
                        v221 = *(PSH_Point *)major_dir;
                        v213 = in_xe;
                        v222 = (PSH_Point)v223[1];
                      }
                      v232 = cur_u + v230;
                      while ( 2 )
                      {
                        v233 = v222->org_u;
                        v172 = v233 <= v225;
                        v234 = v233 - v225;
                        if ( v172 )
                        {
                          v235 = v213 * (int)v234;
LABEL_295:
                          v236 = (int)((unsigned __int64)((v235 >> 63) + v235 + 0x8000) >> 16);
                          v237 = cur_u;
                        }
                        else
                        {
                          if ( v234 < v227 )
                          {
                            v235 = v231 * (__int64)(int)v234;
                            goto LABEL_295;
                          }
                          v237 = (int)((unsigned __int64)(((v213 * ((int)v234 - (int)v227)) >> 63)
                                                        + v213 * ((int)v234 - (int)v227)
                                                        + 0x8000) >> 16);
                          v236 = v232;
                        }
                        v222->cur_u = v236 + v237;
                        v222 = v222->next;
                        if ( v222 == v224 )
                        {
                          v222 = v224;
                          if ( v224 == v221 )
                          {
LABEL_299:
                            v212 = *(_QWORD *)dimensiona;
                            v211 = in_yc;
                            v214 = v252;
                            scale_delta = v262;
                            goto LABEL_300;
                          }
                          goto LABEL_280;
                        }
                        continue;
                      }
                    }
LABEL_301:
                    v238 = glyph.num_points;
                    if ( glyph.num_points )
                    {
                      v239 = glyph.outline->points;
                      tags = glyph.outline->tags;
                      v241 = &glyph.points->cur_u;
                      v242 = 0;
                      do
                      {
                        *(&v239->x + (v212 != 0)) = *v241;
                        if ( (*((_BYTE *)v241 - 36) & 0x10) != 0 )
                        {
                          tags[v242] |= 32 * (v212 != 0) + 32;
                          v238 = glyph.num_points;
                        }
                        ++v242;
                        ++v239;
                        v241 += 9;
                      }
                      while ( v242 < v238 );
                    }
                    if ( !(_BYTE)v268 )
                      psh_globals_set_scale(glyph.globals, scale_mult, a_, 0, 0);
                    v6 = 0;
                    *(_QWORD *)dimensiona = v212 + 1;
                    if ( v212 == 1 )
                      goto LABEL_82;
                    goto LABEL_92;
                  }
                }
                v169 = *((_DWORD *)p_cur_u - 9);
                if ( (v169 & 0x200) != 0 )
                {
                  *p_cur_u = *((_QWORD *)v168 + 1);
                }
                else
                {
                  if ( (v169 & 0x400) != 0 )
                  {
                    v177 = *((_QWORD *)v168 + 2);
                  }
                  else
                  {
                    v170 = *(p_cur_u - 2);
                    v171 = *v168;
                    v172 = v170 <= v171;
                    v173 = v170 - v171;
                    if ( !v172 )
                    {
                      v174 = v168[1];
                      v175 = *((_QWORD *)v168 + 1);
                      v176 = *((_QWORD *)v168 + 2);
                      if ( v173 >= v174 )
                      {
                        *p_cur_u = v175
                                 + v176
                                 + (int)((unsigned __int64)(((scale_mult_low * ((int)v173 - (int)v174)) >> 63)
                                                          + scale_mult_low * ((int)v173 - (int)v174)
                                                          + 0x8000) >> 16);
                      }
                      else
                      {
                        *p_cur_u = v175 + FT_MulDiv(v173, v176, v174);
                        v169 = *((_DWORD *)p_cur_u - 9);
                      }
                      goto LABEL_215;
                    }
                    v177 = (int)((unsigned __int64)(((scale_mult_low * (int)v173) >> 63)
                                                  + scale_mult_low * (int)v173
                                                  + 0x8000) >> 16);
                  }
                  *p_cur_u = *((_QWORD *)v168 + 1) + v177;
                }
LABEL_215:
                *((_DWORD *)p_cur_u - 9) = v169 | 0x20;
                goto LABEL_216;
              }
            }
            else
            {
              v148 = glyph.num_points;
              if ( glyph.num_points == 1 )
                goto LABEL_174;
            }
            p_flags2 = &v146->flags2;
            do
            {
              if ( *(_QWORD *)(p_flags2 + 3) && (*p_flags2 & 0x10) == 0 )
                *p_flags2 |= 0x10u;
              if ( *(_QWORD *)(p_flags2 + 21) )
              {
                v151 = p_flags2[18];
                if ( (v151 & 0x10) == 0 )
                  p_flags2[18] = v151 | 0x10;
              }
              p_flags2 += 36;
              v148 -= 2;
            }
            while ( v148 );
            goto LABEL_174;
          }
          v145 = 0;
          v136 = v260;
LABEL_201:
          v147 = (int *)p_masks;
          if ( *(_QWORD *)dimensiona == 1 )
            goto LABEL_175;
          goto LABEL_202;
        }
      }
      else
      {
        v135 = glyph.num_points;
        v136 = v260;
        if ( !glyph.num_points )
        {
          v145 = 0;
          goto LABEL_201;
        }
        end_point = masks->end_point;
        if ( end_point > glyph.num_points )
          end_point = glyph.num_points;
        v138 = masks + 1;
        for ( i = num_masks - 1; ; --i )
        {
          v140 = v135;
          if ( v138->end_point < v135 )
            v140 = v138->end_point;
          v141 = v140 - end_point;
          if ( v140 > end_point )
          {
            v142 = &glyph.points[end_point];
            psh_hint_table_activate_mask(v130, v138);
            psh_hint_table_find_strong_points(v130, v142, v141, in_xc, major_dir[0]);
          }
          if ( i < 2 )
            break;
          v135 = glyph.num_points;
          ++v138;
          end_point = v140;
        }
      }
      v143 = glyph.num_points;
      v144 = glyph.points;
      psh_hint_table_activate_mask(v130, glyph.hint_tables[*(_QWORD *)dimensiona].hint_masks->masks);
      psh_hint_table_find_strong_points(v130, v144, v143, in_xc, major_dir[0]);
      goto LABEL_157;
    }
LABEL_82:
    v87 = glyph.memory;
    ft_mem_free(glyph.memory, glyph.hint_tables[1].zones);
    glyph.hint_tables[1].num_zones = 0;
    *(_OWORD *)&glyph.hint_tables[1].zones = 0;
    ft_mem_free(v87, glyph.hint_tables[1].sort);
    glyph.hint_tables[1].sort = 0;
    ft_mem_free(v87, glyph.hint_tables[1].hints);
    glyph.hint_tables[1].sort_global = 0;
    *(_OWORD *)&glyph.hint_tables[1].max_hints = 0;
    ft_mem_free(v87, glyph.hint_tables[0].zones);
    glyph.hint_tables[0].num_zones = 0;
    *(_OWORD *)&glyph.hint_tables[0].zones = 0;
    ft_mem_free(v87, glyph.hint_tables[0].sort);
    glyph.hint_tables[0].sort = 0;
    ft_mem_free(v87, glyph.hint_tables[0].hints);
    glyph.hint_tables[0].sort_global = 0;
    *(_OWORD *)&glyph.hint_tables[0].max_hints = 0;
    ft_mem_free(v87, glyph.points);
    glyph.points = 0;
    ft_mem_free(v87, glyph.contours);
    *(_QWORD *)&glyph.num_points = 0;
    *(_OWORD *)p_contours = 0;
  }
  return v6;
}


// Address: 0x280d6d0 | Name: psh_hint_table_init
__int64 __fastcall psh_hint_table_init(
        PSH_Hint_Table table,
        PS_Hint_Table hints,
        PS_Mask_Table hint_masks,
        FT_MemoryRec_ *counter_masks,
        FT_Memory memory)
{
  unsigned __int64 num_hints; // r15
  PSH_HintRec_ *v8; // rax
  PSH_ZoneRec *v9; // rax
  PSH_Hint_Table v10; // r8
  PS_Hint v11; // rax
  FT_Int *p_org_pos; // rcx
  int v13; // edx
  __int64 v14; // rsi
  unsigned int v15; // r10d
  PS_Mask masks; // rax
  FT_UInt num_masks; // ecx
  __int64 num_bits; // r13
  FT_Byte *bytes; // r14
  unsigned __int64 v20; // rbp
  int v21; // ecx
  int v22; // edx
  PSH_Hint v23; // rsi
  __int64 v24; // rdi
  FT_UInt flags; // eax
  PSH_HintRec_ *v26; // r12
  PSH_Hint *sort_global; // rax
  int v28; // esi
  __int64 v29; // r9
  int *v30; // rdi
  __int64 i; // r11
  PSH_Hint v32; // rsi
  __int64 v33; // rbp
  FT_UInt v34; // eax
  PSH_HintRec_ *v35; // r9
  PSH_Hint *v36; // rax
  int **v37; // r8
  int v38; // ebp
  __int64 v39; // rsi
  int *v40; // rdx
  FT_Error p_error; // [rsp+4h] [rbp-54h] BYREF
  PSH_Hint_Table v43; // [rsp+8h] [rbp-50h]
  FT_UInt v44; // [rsp+14h] [rbp-44h]
  PS_Mask v45; // [rsp+18h] [rbp-40h]
  int **p_parent; // [rsp+20h] [rbp-38h]

  num_hints = hints->num_hints;
  table->sort = (PSH_Hint *)ft_mem_realloc(counter_masks, 8, 0, (unsigned int)(2 * num_hints), 0, &p_error);
  if ( p_error )
    return (unsigned int)p_error;
  v43 = table;
  v8 = (PSH_HintRec_ *)ft_mem_realloc(counter_masks, 48, 0, num_hints, 0, &p_error);
  v43->hints = v8;
  if ( p_error )
    return (unsigned int)p_error;
  v9 = (PSH_ZoneRec *)ft_mem_realloc(counter_masks, 32, 0, (2 * (_DWORD)num_hints) | 1u, 0, &p_error);
  v10 = v43;
  v43->zones = v9;
  if ( p_error )
    return (unsigned int)p_error;
  v10->max_hints = num_hints;
  v10->sort_global = &v10->sort[num_hints];
  v10->num_hints = 0;
  v10->num_zones = 0;
  v10->zone = 0;
  if ( (_DWORD)num_hints )
  {
    v11 = hints->hints;
    p_org_pos = &v10->hints->org_pos;
    if ( (num_hints & 1) != 0 )
    {
      *p_org_pos = v11->pos;
      p_org_pos[1] = v11->len;
      p_org_pos[6] = v11->flags;
      v13 = num_hints - 1;
      p_org_pos += 12;
      ++v11;
      if ( (_DWORD)num_hints == 1 )
        goto LABEL_11;
    }
    else
    {
      v13 = num_hints;
      if ( (_DWORD)num_hints == 1 )
        goto LABEL_11;
    }
    v14 = 0;
    do
    {
      p_org_pos[v14 * 12] = v11[v14].pos;
      p_org_pos[v14 * 12 + 1] = v11[v14].len;
      p_org_pos[v14 * 12 + 6] = v11[v14].flags;
      p_org_pos[v14 * 12 + 12] = v11[v14 + 1].pos;
      p_org_pos[v14 * 12 + 13] = v11[v14 + 1].len;
      p_org_pos[v14 * 12 + 18] = v11[v14 + 1].flags;
      v14 += 2;
      v13 -= 2;
    }
    while ( v13 );
  }
LABEL_11:
  v15 = 0;
  if ( hint_masks )
  {
    masks = hint_masks->masks;
    num_masks = hint_masks->num_masks;
    v10->hint_masks = hint_masks;
    if ( num_masks )
    {
      v15 = 0;
      while ( 1 )
      {
        num_bits = masks->num_bits;
        v45 = masks;
        v44 = num_masks;
        if ( num_bits )
          break;
LABEL_32:
        masks = v45 + 1;
        num_masks = v44 - 1;
        if ( v44 == 1 )
          goto LABEL_33;
      }
      bytes = masks->bytes;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      while ( 1 )
      {
        if ( v21 )
        {
          if ( (v22 & v21) == 0 )
            goto LABEL_31;
        }
        else
        {
          v22 = *bytes++;
          v21 = 128;
          if ( (v22 & 0x80) == 0 )
            goto LABEL_31;
        }
        if ( v20 >= num_hints )
          goto LABEL_31;
        v23 = v10->hints;
        v24 = v20;
        flags = v23[v20].flags;
        if ( (flags & 4) != 0 )
          goto LABEL_31;
        v26 = &v23[v24];
        v23[v24].flags = flags | 4;
        sort_global = v10->sort_global;
        v23[v24].parent = 0;
        if ( v15 )
        {
          p_parent = (int **)&v23[v24].parent;
          v28 = v26->org_pos + v23[v24].org_len;
          v29 = 0;
          while ( 1 )
          {
            v30 = &sort_global[v29]->org_pos;
            if ( v28 >= *v30 && v30[1] + *v30 >= v26->org_pos )
              break;
            if ( v15 == (_DWORD)++v29 )
              goto LABEL_25;
          }
          *p_parent = v30;
          if ( v15 >= (unsigned int)num_hints )
          {
LABEL_30:
            v10 = v43;
            goto LABEL_31;
          }
        }
        else
        {
LABEL_25:
          if ( v15 >= (unsigned int)num_hints )
            goto LABEL_30;
        }
        v10 = v43;
        v43->num_hints = v15 + 1;
        sort_global[v15++] = v26;
LABEL_31:
        v21 >>= 1;
        if ( ++v20 == num_bits )
          goto LABEL_32;
      }
    }
  }
LABEL_33:
  if ( v15 != (_DWORD)num_hints && (_DWORD)num_hints )
  {
    for ( i = 0; i != num_hints; ++i )
    {
      v32 = v10->hints;
      v33 = i;
      v34 = v32[i].flags;
      if ( (v34 & 4) == 0 )
      {
        v35 = &v32[v33];
        v32[v33].flags = v34 | 4;
        v36 = v10->sort_global;
        v32[v33].parent = 0;
        if ( v15 )
        {
          v37 = (int **)&v32[v33].parent;
          v38 = v35->org_pos + v32[v33].org_len;
          v39 = 0;
          while ( 1 )
          {
            v40 = &v36[v39]->org_pos;
            if ( v38 >= *v40 && v40[1] + *v40 >= v35->org_pos )
              break;
            if ( v15 == (_DWORD)++v39 )
              goto LABEL_42;
          }
          *v37 = v40;
          if ( v15 >= (unsigned int)num_hints )
          {
LABEL_45:
            v10 = v43;
            continue;
          }
        }
        else
        {
LABEL_42:
          if ( v15 >= (unsigned int)num_hints )
            goto LABEL_45;
        }
        v10 = v43;
        v43->num_hints = v15 + 1;
        v36[v15++] = v35;
      }
    }
  }
  return (unsigned int)p_error;
}


// Address: 0x280da70 | Name: psh_hint_align
void __fastcall psh_hint_align(PSH_Hint hint, PSH_Globals globals, FT_Int dimension, PSH_Glyph glyph)
{
  FT_UInt flags; // edi
  PSH_Glyph v6; // r9
  __int64 v7; // rbx
  __int64 scale_mult_low; // r8
  FT_Int org_pos; // r14d
  FT_Pos v10; // r15
  FT_Int org_len; // r11d
  unsigned __int64 v12; // r13
  signed __int64 v13; // rbp
  bool v14; // di
  FT_UInt count; // ebx
  int v16; // eax
  int v17; // ebp
  FT_Pos *p_cur_ref; // rdi
  FT_Int v19; // ecx
  int v20; // ebp
  PSH_Hint parent; // rbx
  __int64 v22; // r15
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  FT_Pos v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rdx
  FT_Pos cur; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // r9
  FT_Pos *p_cur_delta; // r8
  FT_Pos v37; // rbx
  FT_Int v38; // eax
  int v39; // eax
  FT_Pos v40; // rax
  int v41; // ecx
  __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  __int64 v44; // rsi
  FT_Pos v45; // rcx
  FT_Pos v46; // rdx
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rcx
  FT_Bool no_overshoots; // [rsp+6h] [rbp-72h]
  FT_Bool do_vert_snapping; // [rsp+7h] [rbp-71h]
  __int64 v51; // [rsp+8h] [rbp-70h]
  __int64 v52; // [rsp+18h] [rbp-60h]
  FT_Pos v53; // [rsp+20h] [rbp-58h]
  PSH_GlyphRec_ *v55; // [rsp+28h] [rbp-50h]
  unsigned __int64 v56; // [rsp+30h] [rbp-48h]
  __int64 v57; // [rsp+38h] [rbp-40h]
  int v58; // [rsp+44h] [rbp-34h]

  flags = hint->flags;
  if ( (flags & 8) == 0 )
  {
    v6 = glyph;
    v7 = dimension;
    scale_mult_low = SLODWORD(globals->dimension[v7].scale_mult);
    org_pos = hint->org_pos;
    v10 = globals->dimension[v7].scale_delta
        + (int)((unsigned __int64)(scale_mult_low * hint->org_pos + ((scale_mult_low * hint->org_pos) >> 63) + 0x8000) >> 16);
    org_len = hint->org_len;
    v12 = (unsigned __int64)(((scale_mult_low * org_len) >> 63) + scale_mult_low * org_len + 0x8000) >> 16;
    v13 = v12 << 32;
    v51 = (int)v12;
    if ( dimension != 1 )
    {
      if ( dimension )
      {
        v57 = dimension;
        v14 = 0;
        goto LABEL_15;
      }
      if ( glyph->do_horz_hints )
      {
        v57 = 0;
        v14 = glyph->do_horz_snapping != 0;
LABEL_15:
        hint->cur_len = (int)v12;
        goto LABEL_16;
      }
LABEL_24:
      hint->cur_pos = v10;
      hint->cur_len = (int)v12;
LABEL_87:
      hint->flags = flags | 8;
      return;
    }
    if ( !glyph->do_vert_hints )
      goto LABEL_24;
    v57 = 1;
    do_vert_snapping = glyph->do_vert_snapping;
    v14 = do_vert_snapping != 0;
    hint->cur_len = (int)v12;
    no_overshoots = globals->blues.no_overshoots;
    count = globals->blues.normal_top.count;
    v16 = 2;
    v56 = (unsigned __int64)(((scale_mult_low * org_len) >> 63) + scale_mult_low * org_len + 0x8000) >> 16 << 32;
    v52 = scale_mult_low;
    if ( count )
    {
      v17 = org_len + org_pos;
      p_cur_ref = &globals->blues.normal_top.zones[0].cur_ref;
      while ( 1 )
      {
        v19 = v17 - *((_DWORD *)p_cur_ref - 1);
        if ( v19 < -globals->blues.blue_fuzz )
        {
LABEL_12:
          v53 = 0;
          v20 = 0;
          v14 = do_vert_snapping != 0;
LABEL_13:
          v16 = 2;
          goto LABEL_48;
        }
        if ( globals->blues.blue_fuzz + *((_DWORD *)p_cur_ref - 2) >= v17 )
          break;
        p_cur_ref += 6;
        if ( !--count )
          goto LABEL_12;
      }
      if ( !no_overshoots && v19 > globals->blues.blue_threshold )
      {
        v53 = 0;
        v20 = 0;
        v14 = do_vert_snapping != 0;
        goto LABEL_13;
      }
      v53 = *p_cur_ref;
      v16 = 3;
      v20 = 1;
      v14 = do_vert_snapping != 0;
    }
    else
    {
      v53 = 0;
      v20 = 0;
    }
LABEL_48:
    v35 = globals->blues.normal_bottom.count;
    if ( globals->blues.normal_bottom.count )
    {
      v58 = v16;
      p_cur_delta = &globals->blues.normal_top.zones[v35 + 15].cur_delta;
      v37 = 0;
      while ( 1 )
      {
        v38 = *((_DWORD *)p_cur_delta - 2) - org_pos;
        if ( v38 < -globals->blues.blue_fuzz )
        {
LABEL_53:
          v39 = v20;
          v13 = v56;
          v6 = glyph;
          scale_mult_low = v52;
          if ( v39 == 1 )
            goto LABEL_61;
          goto LABEL_54;
        }
        if ( *((_DWORD *)p_cur_delta - 1) - globals->blues.blue_fuzz <= org_pos )
          break;
        LODWORD(v35) = v35 - 1;
        p_cur_delta -= 6;
        if ( !(_DWORD)v35 )
          goto LABEL_53;
      }
      v41 = v20;
      v13 = v56;
      v6 = glyph;
      if ( no_overshoots || v38 < globals->blues.blue_threshold )
      {
        v37 = *p_cur_delta;
        scale_mult_low = v52;
        v39 = v58;
        goto LABEL_54;
      }
      v37 = 0;
      v39 = v41;
      scale_mult_low = v52;
      if ( v41 == 1 )
      {
LABEL_61:
        hint->cur_pos = v53 - (int)v12;
        if ( do_vert_snapping )
        {
          v40 = 64;
          if ( v13 >= 0x4000000000LL )
            v40 = ((int)v12 + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
          hint->cur_pos = v53 - v40;
          goto LABEL_66;
        }
LABEL_86:
        flags = hint->flags;
        goto LABEL_87;
      }
    }
    else
    {
      v37 = 0;
      v39 = v20;
      v13 = (unsigned __int64)(((scale_mult_low * org_len) >> 63) + scale_mult_low * org_len + 0x8000) >> 16 << 32;
      v6 = glyph;
      if ( v39 == 1 )
        goto LABEL_61;
    }
LABEL_54:
    if ( v39 == 3 )
    {
      hint->cur_pos = v37;
      v40 = v53 - v37;
    }
    else
    {
      if ( v39 != 2 )
      {
LABEL_16:
        parent = hint->parent;
        if ( parent )
        {
          if ( (parent->flags & 8) == 0 )
          {
            v55 = v6;
            v22 = scale_mult_low;
            psh_hint_align(parent, globals, dimension, v6);
            scale_mult_low = v22;
            v6 = v55;
            org_pos = hint->org_pos;
            org_len = hint->org_len;
          }
          v23 = ((org_len >> 1) + org_pos - (parent->org_pos + (parent->org_len >> 1))) * scale_mult_low;
          v10 = (int)((unsigned __int64)(v23 + (v23 >> 63) + 0x8000) >> 16)
              + (parent->cur_len >> 1)
              + parent->cur_pos
              - (v13 >> 33);
        }
        hint->cur_pos = v10;
        hint->cur_len = (int)v12;
        if ( !v6->do_stem_adjust )
          goto LABEL_74;
        if ( (int)v12 > 64 )
        {
          if ( v13 >= 0x4100000000LL )
          {
            cur = globals->dimension[v57].stdw.widths[0].cur;
            v32 = cur - (int)v12;
            if ( v32 < 1 )
              v32 = (int)v12 - cur;
            if ( v32 <= 39 && (v51 = globals->dimension[v57].stdw.widths[0].cur, cur < 49) )
            {
              v24 = 54;
            }
            else if ( v51 > 191 )
            {
              v24 = (v51 + 32) & 0xFFFFFFFFFFFFFFC0LL;
            }
            else
            {
              v33 = v51 & 0x3F;
              if ( v33 < 0xA )
              {
LABEL_74:
                v42 = v10 - ((v10 + 32) & 0xFFFFFFFFFFFFFFC0LL);
                if ( v42 < 1 )
                  v42 = ((v10 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v10;
                v43 = ((v10 + v51 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v10 - v51;
                v44 = v51 - (((v10 + v51 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v10);
                if ( v44 < 1 )
                  v44 = ((v10 + v51 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v10 - v51;
                if ( v42 <= v44 )
                  v43 = ((v10 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v10;
                v45 = v10 + v43;
                hint->cur_pos = v45;
                hint->cur_len = v51;
                if ( v14 )
                {
                  v46 = 64;
                  if ( v51 >= 64 )
                    v46 = (v51 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                  v47 = ((v46 >> 1) + v45) & 0xFFFFFFFFFFFFFFC0LL | 0x20;
                  v48 = ((v46 >> 1) + v45 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                  if ( (v46 & 0x40) != 0 )
                    v48 = v47;
                  hint->cur_pos = v48 - (v46 >> 1);
                  hint->cur_len = v46;
                }
                goto LABEL_86;
              }
              v34 = v51 & 0xFFFFFFFFFFFFFFC0LL;
              if ( v33 > 0x1F )
              {
                if ( v33 > 0x35 )
                  goto LABEL_74;
                v24 = v34 | 0x36;
              }
              else
              {
                v24 = v34 | 0xA;
              }
            }
          }
          else
          {
            v24 = 64;
          }
        }
        else
        {
          if ( (int)v12 < 32 )
          {
            v25 = (v10 + 32) & 0xFFFFFFFFFFFFFFC0LL;
            if ( (int)v12 <= 0 )
            {
              v10 = (v10 + 32) & 0xFFFFFFFFFFFFFFC0LL;
            }
            else
            {
              v26 = v25 - v10;
              v27 = v10 + (int)v12;
              v10 = (v27 + 32) & 0xFFFFFFFFFFFFFFC0LL;
              v28 = -(__int64)v26;
              if ( -(__int64)v26 < 1 )
                v28 = v26;
              v29 = v10 - v27;
              v30 = v27 - v10;
              if ( v30 < 1 )
                v30 = v29;
              if ( v28 <= v30 )
                v10 = v25;
            }
            goto LABEL_74;
          }
          v10 = ((v13 >> 33) + v10) & 0xFFFFFFFFFFFFFFC0LL;
          v24 = 64;
        }
        v51 = v24;
        goto LABEL_74;
      }
      hint->cur_pos = v37;
      if ( !do_vert_snapping )
        goto LABEL_86;
      v40 = 64;
      if ( v13 >= 0x4000000000LL )
        v40 = ((int)v12 + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
    }
LABEL_66:
    hint->cur_len = v40;
    goto LABEL_86;
  }
}


// Address: 0x280e0a0 | Name: psh_hint_table_activate_mask
void __fastcall psh_hint_table_activate_mask(PSH_Hint_Table table, PS_Mask hint_mask)
{
  FT_Byte *bytes; // r9
  __int64 num_bits; // rcx
  FT_UInt max_hints; // r8d
  PSH_Hint hints; // rax
  unsigned int v6; // r10d
  int v7; // esi
  FT_UInt v8; // edx
  FT_UInt *p_flags; // rax
  __int64 v10; // r11
  unsigned __int64 v11; // rcx
  int v12; // edx
  int v13; // eax
  FT_UInt v14; // r10d
  PSH_Hint v15; // rsi
  FT_UInt flags; // ebx
  PSH_HintRec_ *v17; // rsi
  __int64 v18; // rbx
  PSH_Hint *sort; // rax
  __int64 v20; // rdx
  __int64 v21; // r9
  PSH_HintRec_ *v22; // rdi
  FT_Int org_pos; // ecx
  __int64 v24; // rsi
  PSH_HintRec_ *v25; // rbx

  bytes = hint_mask->bytes;
  num_bits = hint_mask->num_bits;
  max_hints = table->max_hints;
  if ( !table->max_hints )
    goto LABEL_10;
  hints = table->hints;
  v6 = max_hints - 1;
  if ( (max_hints & 3) != 0 )
  {
    v7 = 0;
    do
    {
      LOBYTE(hints->flags) &= ~4u;
      hints->order = -1;
      ++hints;
      ++v7;
    }
    while ( (max_hints & 3) != v7 );
    v8 = max_hints - v7;
    if ( v6 < 3 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v8 = table->max_hints;
  if ( v6 >= 3 )
  {
LABEL_8:
    p_flags = &hints->flags;
    do
    {
      *(_BYTE *)p_flags &= ~4u;
      p_flags[4] = -1;
      *((_BYTE *)p_flags + 48) &= ~4u;
      p_flags[16] = -1;
      *((_BYTE *)p_flags + 96) &= ~4u;
      p_flags[28] = -1;
      *((_BYTE *)p_flags + 144) &= ~4u;
      p_flags[40] = -1;
      p_flags += 48;
      v8 -= 4;
    }
    while ( v8 );
  }
LABEL_10:
  if ( !(_DWORD)num_bits )
  {
    table->num_hints = 0;
    return;
  }
  v10 = 48 * num_bits;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  do
  {
    if ( v12 )
    {
      if ( (v13 & v12) == 0 )
        goto LABEL_19;
    }
    else
    {
      v13 = *bytes++;
      v12 = 128;
      if ( (v13 & 0x80) == 0 )
        goto LABEL_19;
    }
    v15 = table->hints;
    flags = v15[v11 / 0x30].flags;
    if ( (flags & 4) == 0 )
    {
      v17 = &v15[v11 / 0x30];
      v17->flags = flags | 4;
      if ( v14 < max_hints )
      {
        v18 = v14++;
        table->sort[v18] = v17;
      }
    }
LABEL_19:
    v12 >>= 1;
    v11 += 48LL;
  }
  while ( v10 != v11 );
  table->num_hints = v14;
  if ( (int)v14 >= 2 )
  {
    sort = table->sort;
    v20 = 1;
    v21 = 2;
    do
    {
      v22 = sort[v20];
      org_pos = v22->org_pos;
      v24 = v21;
      do
      {
        v25 = sort[v24 - 2];
        if ( v25->org_pos < org_pos )
          break;
        sort[v24 - 1] = v25;
        sort[v24-- - 2] = v22;
      }
      while ( v24 > 1 );
      ++v20;
      ++v21;
    }
    while ( v20 != v14 );
  }
}


// Address: 0x280e220 | Name: psh_hint_table_find_strong_points
void __fastcall psh_hint_table_find_strong_points(
        PSH_Hint_Table table,
        PSH_Point point,
        FT_UInt count,
        FT_Int threshold,
        FT_Int major_dir)
{
  PSH_Hint *sort; // r15
  unsigned __int64 num_hints; // r12
  int v7; // r9d
  __int64 v8; // r13
  FT_UInt flags2; // r14d
  FT_Pos org_u; // rdi
  int dir_in; // ebp
  __int64 v12; // rbp
  PSH_HintRec_ *v13; // rax
  __int64 org_pos; // rcx
  __int64 v15; // rbp
  PSH_HintRec_ *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 org_len; // rcx
  __int64 v20; // rbp
  PSH_HintRec_ *v21; // rax
  __int64 v22; // rcx
  FT_UInt v23; // r14d
  FT_UInt v24; // r14d
  __int64 v25; // rbp
  FT_Pos v26; // rbx

  if ( count )
  {
    sort = table->sort;
    num_hints = table->num_hints;
    v7 = -major_dir;
    v8 = threshold;
    do
    {
      flags2 = point->flags2;
      if ( (flags2 & 0x10) == 0 )
      {
        org_u = point->org_u;
        dir_in = point->dir_in;
        if ( (dir_in == major_dir || dir_in == v7 || (dir_in = point->dir_out, dir_in == major_dir) || dir_in == v7)
          && dir_in )
        {
          if ( dir_in != major_dir )
          {
            if ( dir_in != v7 || !(_DWORD)num_hints )
              goto LABEL_51;
            v18 = 0;
            while ( 1 )
            {
              v13 = sort[v18];
              org_len = v13->org_len;
              if ( org_u - v13->org_pos - org_len < v8 && org_len - (org_u - v13->org_pos) < v8 )
                break;
              if ( (unsigned int)++v18 >= (unsigned int)num_hints )
                goto LABEL_51;
            }
            v23 = flags2 | 0x410;
            goto LABEL_40;
          }
          if ( (_DWORD)num_hints )
          {
            v12 = 0;
            while ( 1 )
            {
              v13 = sort[v12];
              org_pos = v13->org_pos;
              if ( org_u - org_pos < v8 && org_pos - org_u < v8 )
                break;
              if ( (unsigned int)++v12 >= (unsigned int)num_hints )
                goto LABEL_51;
            }
            v23 = flags2 | 0x210;
LABEL_40:
            point->flags2 = v23;
            goto LABEL_41;
          }
        }
        else if ( (flags2 & 0x40) != 0 )
        {
          if ( ((((major_dir != 2) << 7) + 128) & flags2) == 0 )
          {
            if ( ((((major_dir == 2) << 7) + 128) & flags2) != 0 && (_DWORD)num_hints )
            {
              v20 = 0;
              while ( 1 )
              {
                v21 = sort[v20];
                v22 = v21->org_len;
                if ( org_u - v21->org_pos - v22 < v8 && v22 - (org_u - v21->org_pos) < v8 )
                  break;
                if ( (unsigned int)++v20 >= (unsigned int)num_hints )
                  goto LABEL_45;
              }
              point->hint = v21;
              v24 = flags2 | 0x410;
LABEL_44:
              point->flags2 = v24;
            }
LABEL_45:
            if ( point->hint || !(_DWORD)num_hints )
              goto LABEL_51;
            v25 = 0;
            while ( 1 )
            {
              v13 = sort[v25];
              v26 = v13->org_pos;
              if ( org_u >= v26 && org_u <= v26 + v13->org_len )
                break;
              if ( ++v25 >= num_hints )
                goto LABEL_51;
            }
LABEL_41:
            point->hint = v13;
            goto LABEL_51;
          }
          if ( (_DWORD)num_hints )
          {
            v15 = 0;
            while ( 1 )
            {
              v16 = sort[v15];
              v17 = v16->org_pos;
              if ( org_u - v17 < v8 && v17 - org_u < v8 )
                break;
              if ( (unsigned int)++v15 >= (unsigned int)num_hints )
                goto LABEL_45;
            }
            point->hint = v16;
            v24 = flags2 | 0x210;
            goto LABEL_44;
          }
        }
      }
LABEL_51:
      ++point;
      --count;
    }
    while ( count );
  }
}


