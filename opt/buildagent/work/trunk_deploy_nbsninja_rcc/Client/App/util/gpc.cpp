// Address: 0x2278200 | Name: gpc_free_polygon
void __fastcall gpc_free_polygon(gpc_polygon *p)
{
  int num_contours; // eax
  gpc_vertex_list *contour; // rcx
  __int64 v4; // r15
  __int64 v5; // rbx
  void *v6; // rdi
  int *hole; // rdi
  gpc_vertex_list *v8; // rdi

  num_contours = p->num_contours;
  if ( p->num_contours > 0 )
  {
    contour = p->contour;
    v4 = 0;
    v5 = 8;
    do
    {
      v6 = *(void **)((char *)&contour->num_vertices + v5);
      if ( v6 )
      {
        free(v6);
        contour = p->contour;
        *(_QWORD *)((char *)&contour->num_vertices + v5) = 0;
        num_contours = p->num_contours;
      }
      ++v4;
      v5 += 16;
    }
    while ( v4 < num_contours );
  }
  hole = p->hole;
  if ( hole )
  {
    free(hole);
    p->hole = 0;
  }
  v8 = p->contour;
  if ( v8 )
  {
    free(v8);
    p->contour = 0;
  }
  p->num_contours = 0;
}


// Address: 0x2278290 | Name: gpc_add_contour
void __fastcall gpc_add_contour(gpc_polygon *p, gpc_vertex_list *new_contour, int hole)
{
  __int64 num_contours; // r13
  __int64 v5; // r14
  __int64 v6; // rbx
  int *v7; // rax
  int *v8; // r12
  gpc_vertex_list *v9; // rax
  gpc_vertex_list *v10; // rbx
  int *v11; // rcx
  gpc_vertex_list *contour; // rax
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r13
  __int64 v16; // rdi
  __int64 num_vertices; // rbp
  __int64 v18; // r14
  gpc_vertex *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  gpc_vertex_list *v22; // rdi
  int *v23; // rdi
  int v24; // [rsp+Ch] [rbp-3Ch]

  num_contours = (unsigned int)p->num_contours;
  v5 = (int)num_contours;
  v6 = (int)num_contours + 1LL;
  if ( (_DWORD)num_contours == -1 )
  {
    v10 = 0;
    v8 = 0;
    goto LABEL_13;
  }
  v24 = hole;
  v7 = (int *)malloc(4 * v6);
  if ( !v7 )
  {
    fprintf(stderr, "gpc malloc failure: %s\n", "contour hole addition");
LABEL_28:
    exit(0);
  }
  v8 = v7;
  v9 = (gpc_vertex_list *)malloc(16 * v6);
  if ( !v9 )
  {
LABEL_26:
    fprintf(stderr, "gpc malloc failure: %s\n", "contour addition");
    goto LABEL_28;
  }
  v10 = v9;
  if ( (int)num_contours > 0 )
  {
    v11 = p->hole;
    contour = p->contour;
    v13 = num_contours & 1;
    if ( (_DWORD)num_contours == 1 )
    {
      v14 = 0;
    }
    else
    {
      v15 = num_contours - v13;
      v14 = 0;
      v16 = 1;
      do
      {
        v8[v16 - 1] = v11[v16 - 1];
        v10[v16 - 1] = contour[v16 - 1];
        v8[v16] = v11[v16];
        v10[v16] = contour[v16];
        v14 += 2;
        v16 += 2;
      }
      while ( v15 != v14 );
      if ( !v13 )
        goto LABEL_12;
    }
    v8[v14] = v11[v14];
    v10[v14] = contour[v14];
  }
LABEL_12:
  hole = v24;
LABEL_13:
  v8[v5] = hole;
  num_vertices = new_contour->num_vertices;
  v18 = v5;
  v10[v18].num_vertices = num_vertices;
  if ( !num_vertices )
  {
    v10[v18].vertex = 0;
    goto LABEL_21;
  }
  v19 = (gpc_vertex *)malloc(16 * num_vertices);
  v10[v18].vertex = v19;
  if ( !v19 )
    goto LABEL_26;
  if ( (int)num_vertices > 0 )
  {
    *v19 = *new_contour->vertex;
    if ( new_contour->num_vertices >= 2 )
    {
      v20 = 1;
      v21 = 1;
      do
      {
        v10[v18].vertex[v21] = new_contour->vertex[v21];
        ++v20;
        ++v21;
      }
      while ( v20 < new_contour->num_vertices );
    }
  }
LABEL_21:
  v22 = p->contour;
  if ( v22 )
  {
    free(v22);
    p->contour = 0;
  }
  v23 = p->hole;
  if ( v23 )
  {
    free(v23);
    p->hole = 0;
  }
  ++p->num_contours;
  p->hole = v8;
  p->contour = v10;
}


// Address: 0x2278480 | Name: gpc_polygon_clip
void __fastcall gpc_polygon_clip(gpc_op op, gpc_polygon *subj, gpc_polygon *clip, gpc_polygon *result)
{
  int v4; // ebp
  double dx; // xmm1_8
  double v6; // xmm2_8
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r12
  int num_contours; // eax
  int v11; // ecx
  edge_node *v12; // rax
  edge_node *v13; // rax
  lmt_node *v14; // r15
  int v15; // r13d
  void *v16; // rax
  void *v17; // rsi
  edge_node *v18; // rbx
  edge_node *v19; // rdi
  __int64 v20; // r8
  int v21; // eax
  gpc_vertex_list *v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // rbx
  void *v25; // rdi
  int *v26; // rdi
  gpc_vertex_list *v27; // rdi
  lmt_node *v28; // r10
  int v29; // eax
  gpc_vertex_list *v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rbp
  void *v33; // rdi
  int *v34; // rdi
  gpc_vertex_list *v35; // rdi
  int v36; // eax
  edge_node *v37; // rbx
  edge_node *v38; // r15
  unsigned __int64 v39; // rbp
  double *v40; // rdi
  int v41; // edx
  gpc_op v42; // r9d
  __m128d v43; // xmm3
  edge_node *first_bound; // rax
  double xb; // xmm0_8
  edge_node *v46; // rsi
  edge_node **p_next; // rcx
  edge_node *v48; // rdx
  edge_shape *next; // rax
  edge_node *v50; // rcx
  __int64 v51; // r13
  gpc_op i; // ebx
  __int64 type; // rdx
  int v54; // esi
  edge_node *v55; // rdi
  __int128 v56; // xmm0
  unsigned int v57; // ecx
  unsigned int v58; // edi
  int v59; // r13d
  int v60; // ebp
  int v61; // r10d
  int v62; // r9d
  int v63; // esi
  bool v64; // dl
  int v65; // r11d
  bool v66; // r8
  int v67; // r12d
  bool v68; // bp
  _BOOL4 v69; // r14d
  int v70; // ebp
  bool v71; // zf
  int v72; // eax
  __int128 v73; // kr00_16
  int v74; // r14d
  polygon_node *v75; // rbx
  char *v76; // rax
  p_shape *v77; // rcx
  char *v78; // rax
  p_shape *v79; // rcx
  char *v80; // rax
  p_shape *v81; // rcx
  double *v82; // rax
  p_shape *proxy; // rcx
  polygon_node *v84; // rbx
  double *v85; // rax
  p_shape *v86; // rcx
  double *v87; // rax
  p_shape *v88; // rcx
  int v89; // r14d
  polygon_node *v90; // rbx
  char *v91; // rax
  p_shape *v92; // rcx
  char *v93; // rax
  p_shape *v94; // rcx
  double *v95; // rax
  p_shape *v96; // rcx
  polygon_node *v97; // rbx
  double *v98; // rax
  p_shape *v99; // rcx
  p_shape **v100; // rdi
  polygon_node *v101; // rax
  polygon_node *v102; // rcx
  p_shape *v103; // rdx
  p_shape *v104; // rsi
  p_shape *v105; // rdx
  p_shape **p_proxy; // rdi
  polygon_node *v107; // rax
  polygon_node *v108; // rcx
  p_shape *v109; // rdx
  p_shape *v110; // rsi
  p_shape *v111; // rdx
  p_shape **v112; // rdi
  polygon_node *v113; // rax
  polygon_node *v114; // rcx
  p_shape *v115; // rdx
  p_shape *v116; // rsi
  p_shape *v117; // rdx
  p_shape **v118; // rdi
  polygon_node *v119; // rax
  polygon_node *v120; // rcx
  p_shape *v121; // rdx
  p_shape *v122; // rsi
  p_shape *v123; // rdx
  edge_node *v124; // rax
  polygon_node *v125; // rsi
  double v126; // xmm0_8
  edge_shape *prev; // rcx
  edge_shape *v128; // rdx
  edge_shape *v129; // rdx
  __int64 v130; // r13
  it_node *v131; // r14
  double v132; // xmm3_8
  edge_node *v133; // r13
  edge_node *v134; // r12
  int v135; // r10d
  int v136; // eax
  polygon_node *v137; // r9
  polygon_node *v138; // r11
  double v139; // xmm0_8
  bool v140; // si
  int v141; // ebp
  bool v142; // di
  __int64 v143; // rcx
  gpc_polygon *v144; // rdx
  polygon_node *v145; // r11
  bool v146; // r8
  bool v147; // r9
  bool v148; // r8
  int v149; // eax
  int v150; // ebp
  bool v151; // al
  __int64 v152; // rbx
  polygon_node *v153; // rbx
  char *v154; // rax
  p_shape *v155; // rcx
  polygon_node *v156; // rbx
  double *v157; // rax
  p_shape *v158; // rcx
  polygon_node *v159; // rax
  polygon_node *v160; // rsi
  p_shape *v161; // rcx
  p_shape *v162; // rdx
  p_shape *v163; // rcx
  polygon_node *v164; // rbx
  double *v165; // rax
  p_shape *v166; // rcx
  polygon_node *v167; // rbx
  double *v168; // rax
  p_shape *v169; // rcx
  polygon_node *v170; // rax
  polygon_node *v171; // rsi
  p_shape *v172; // rcx
  p_shape *v173; // rdx
  p_shape *v174; // rcx
  double *v175; // rax
  p_shape *v176; // rcx
  polygon_node *v177; // rbx
  char *v178; // rax
  p_shape *v179; // rcx
  polygon_node *v180; // rax
  polygon_node *v181; // rsi
  p_shape *v182; // rcx
  p_shape *v183; // rdx
  p_shape *v184; // rcx
  polygon_node *v185; // rbx
  char *v186; // rax
  p_shape *v187; // rcx
  polygon_node *v188; // rax
  polygon_node *v189; // rsi
  p_shape *v190; // rcx
  p_shape *v191; // rdx
  p_shape *v192; // rcx
  char *v193; // rax
  p_shape *v194; // rcx
  edge_shape *v195; // rcx
  edge_shape *v196; // rax
  edge_shape *v197; // rdx
  edge_node *v198; // rsi
  edge_shape **v199; // r13
  edge_shape **p_prev; // rdx
  edge_shape *v201; // rax
  edge_shape *succ; // rcx
  polygon_node *v203; // rdx
  edge_shape *v204; // rdx
  double xt; // rcx
  polygon_node *v206; // r12
  int **p_hole; // r14
  int v208; // r15d
  polygon_node *v209; // rbx
  _QWORD *p_x; // rdi
  unsigned int v211; // eax
  vertex_node *v212; // rcx
  _QWORD *v213; // rbp
  gpc_polygon *v214; // rbx
  int *v215; // rax
  gpc_vertex_list *v216; // rax
  int v217; // r14d
  polygon_node *v218; // rbp
  p_shape *v219; // rcx
  __int64 active; // rdi
  gpc_vertex_list *contour; // rbx
  __int64 v222; // r13
  gpc_vertex *v223; // rax
  int num_vertices; // edx
  gpc_vertex *v225; // rdi
  gpc_polygon *v226; // r15
  __int64 v227; // rbx
  double v228; // rbp
  __int64 v229; // rbx
  _QWORD *v230; // r14
  it_node *v231; // rdi
  it_node *v232; // rbx
  lmt_node *v233; // rdi
  edge_node *v234; // rbp
  lmt_node *v235; // rbx
  polygon_node *v236; // rbx
  int v237; // [rsp+8h] [rbp-110h]
  __int64 v238; // [rsp+8h] [rbp-110h]
  __int64 v239; // [rsp+8h] [rbp-110h]
  __int64 v240; // [rsp+8h] [rbp-110h]
  __int64 v241; // [rsp+8h] [rbp-110h]
  int v242; // [rsp+8h] [rbp-110h]
  polygon_node *v244; // [rsp+20h] [rbp-F8h]
  double x; // [rsp+28h] [rbp-F0h]
  double y; // [rsp+30h] [rbp-E8h]
  h_state v247; // [rsp+38h] [rbp-E0h]
  gpc_polygon *v248; // [rsp+40h] [rbp-D8h]
  gpc_polygon *v249; // [rsp+40h] [rbp-D8h]
  double v250; // [rsp+40h] [rbp-D8h]
  gpc_polygon *v251; // [rsp+40h] [rbp-D8h]
  polygon_node *v252; // [rsp+48h] [rbp-D0h] BYREF
  int entries; // [rsp+54h] [rbp-C4h] BYREF
  gpc_polygon *v254; // [rsp+58h] [rbp-C0h]
  polygon_node *v255; // [rsp+60h] [rbp-B8h]
  polygon_node *v256; // [rsp+68h] [rbp-B0h]
  int v257; // [rsp+74h] [rbp-A4h] BYREF
  edge_node *v258; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v259; // [rsp+80h] [rbp-98h]
  gpc_polygon *v260; // [rsp+88h] [rbp-90h]
  void *v261; // [rsp+90h] [rbp-88h]
  lmt_node *lmt; // [rsp+98h] [rbp-80h] BYREF
  void *ptr; // [rsp+A0h] [rbp-78h]
  lmt_node *v264; // [rsp+A8h] [rbp-70h]
  it_node *it; // [rsp+B0h] [rbp-68h] BYREF
  sb_tree *v266; // [rsp+B8h] [rbp-60h] BYREF
  int v267; // [rsp+C4h] [rbp-54h]
  __int64 v268; // [rsp+C8h] [rbp-50h]
  void *v269; // [rsp+D0h] [rbp-48h]
  double v270; // [rsp+D8h] [rbp-40h]
  __int64 v271; // [rsp+E0h] [rbp-38h]

  v8 = (unsigned __int64)clip;
  v9 = (unsigned __int64)subj;
  v266 = 0;
  it = 0;
  v258 = 0;
  lmt = 0;
  v252 = 0;
  entries = 0;
  v257 = 0;
  num_contours = subj->num_contours;
  v11 = clip->num_contours;
  if ( !subj->num_contours )
  {
    if ( v11 && (unsigned int)op >= GPC_XOR )
    {
      v4 = 0;
      goto LABEL_13;
    }
LABEL_16:
    result->num_contours = 0;
    *(_OWORD *)&result->hole = 0;
    return;
  }
  if ( op == GPC_INT && !v11 )
    goto LABEL_16;
  LOBYTE(v4) = op == GPC_DIFF;
  if ( (unsigned int)op <= GPC_INT && num_contours > 0 && v11 > 0 )
  {
    minimax_test(subj, clip, op);
    num_contours = subj->num_contours;
  }
  if ( num_contours > 0 )
  {
    v12 = build_lmt(&lmt, &v266, &v257, subj, 1, op);
    goto LABEL_14;
  }
LABEL_13:
  v12 = 0;
LABEL_14:
  ptr = v12;
  if ( *(int *)v8 <= 0 )
    v13 = 0;
  else
    v13 = build_lmt(&lmt, &v266, &v257, (gpc_polygon *)v8, 0, op);
  v14 = lmt;
  if ( lmt )
  {
    v269 = v13;
    v15 = v257;
    if ( v257 )
    {
      v16 = malloc(8LL * v257);
      if ( !v16 )
      {
        fprintf(stderr, "gpc malloc failure: %s\n", "sbt creation");
        goto LABEL_383;
      }
      v17 = v16;
    }
    else
    {
      v17 = 0;
    }
    v261 = v17;
    build_sbt(&entries, (double *)v17, (sb_tree *)result);
    entries = 0;
    free_sbtree(&v266);
    v260 = result;
    if ( (gpc_polygon *)v9 == result )
    {
      v237 = v4;
      v21 = *(_DWORD *)v9;
      if ( *(int *)v9 > 0 )
      {
        v22 = *(gpc_vertex_list **)(v9 + 16);
        v23 = 0;
        v24 = 8;
        do
        {
          v25 = *(void **)((char *)&v22->num_vertices + v24);
          if ( v25 )
          {
            free(v25);
            v22 = *(gpc_vertex_list **)(v9 + 16);
            *(_QWORD *)((char *)&v22->num_vertices + v24) = 0;
            v21 = *(_DWORD *)v9;
          }
          ++v23;
          v24 += 16;
        }
        while ( v23 < v21 );
      }
      v26 = *(int **)(v9 + 8);
      if ( v26 )
      {
        free(v26);
        *(_QWORD *)(v9 + 8) = 0;
      }
      v27 = *(gpc_vertex_list **)(v9 + 16);
      result = v260;
      v4 = v237;
      if ( v27 )
      {
        free(v27);
        *(_QWORD *)(v9 + 16) = 0;
      }
      *(_DWORD *)v9 = 0;
    }
    v28 = v14;
    if ( (gpc_polygon *)v8 == result )
    {
      LODWORD(v9) = v4;
      v29 = *(_DWORD *)v8;
      if ( *(int *)v8 > 0 )
      {
        v30 = *(gpc_vertex_list **)(v8 + 16);
        v31 = 0;
        v32 = 8;
        do
        {
          v33 = *(void **)((char *)&v30->num_vertices + v32);
          if ( v33 )
          {
            free(v33);
            v30 = *(gpc_vertex_list **)(v8 + 16);
            *(_QWORD *)((char *)&v30->num_vertices + v32) = 0;
            v29 = *(_DWORD *)v8;
          }
          ++v31;
          v32 += 16;
        }
        while ( v31 < v29 );
      }
      v34 = *(int **)(v8 + 8);
      if ( v34 )
      {
        free(v34);
        *(_QWORD *)(v8 + 8) = 0;
      }
      v35 = *(gpc_vertex_list **)(v8 + 16);
      result = v260;
      LOBYTE(v4) = v9;
      if ( v35 )
      {
        free(v35);
        *(_QWORD *)(v8 + 16) = 0;
      }
      *(_DWORD *)v8 = 0;
      v28 = v14;
    }
    v36 = entries;
    if ( entries >= v15 )
    {
      *(_OWORD *)&result->hole = 0;
      goto LABEL_367;
    }
    v268 = (unsigned __int8)v4;
    v37 = 0;
    v38 = 0;
    v255 = (polygon_node *)(unsigned __int8)v4;
    v259 = (unsigned __int8)v4;
    v39 = 0;
    v244 = 0;
    v40 = (double *)v261;
    v41 = v15;
    v42 = op;
LABEL_51:
    entries = v36 + 1;
    v43.m128d_f64[0] = v40[v36];
    if ( v36 + 1 < v41 )
    {
      v6 = v40[v36 + 1];
      v270 = v6 - v43.m128d_f64[0];
    }
    if ( v28 )
    {
      if ( v28->y == v43.m128d_f64[0] )
      {
        first_bound = v28->first_bound;
        if ( first_bound )
        {
          v37 = v38;
          do
          {
            if ( v37 )
            {
              xb = first_bound->xb;
              v46 = 0;
              p_next = &v258;
              while ( 1 )
              {
                dx = v37->xb;
                if ( dx > xb )
                  break;
                v48 = v37;
                if ( xb == dx )
                {
                  dx = v37->dx;
                  if ( dx > first_bound->dx )
                    break;
                }
                p_next = &v37->next;
                v37 = v37->next;
                v46 = v48;
                if ( !v37 )
                  goto LABEL_66;
              }
              first_bound->prev = v46;
              first_bound->next = *p_next;
              (*p_next)->prev = first_bound;
              *p_next = first_bound;
            }
            else
            {
              p_next = &v258;
              v48 = 0;
LABEL_66:
              *p_next = first_bound;
              first_bound->prev = v48;
              first_bound->next = 0;
            }
            first_bound = first_bound->next_bound;
            v37 = v258;
          }
          while ( first_bound );
        }
        v28 = v28->next;
        v38 = v37;
      }
    }
    else
    {
      v28 = 0;
    }
    v38->bundle[0][v38->type] = *(_OWORD *)&_mm_cmpneq_sd((__m128d)*(unsigned __int64 *)&v38->top.y, v43) & 1;
    v38->bundle[0][v38->type == 0] = 0;
    v38->bstate[0] = UNBUNDLED;
    next = v38->next;
    v50 = v38;
    v51 = v268;
    for ( i = v42; next; v50 = v55 )
    {
      next->bundle[0][next->type] = *(_OWORD *)&_mm_cmpneq_sd((__m128d)*(unsigned __int64 *)&next->top.y, v43) & 1;
      type = next->type;
      next->bundle[0][type == 0] = 0;
      next->bstate[0] = UNBUNDLED;
      v54 = next->bundle[0][type];
      if ( v54 )
      {
        dx = 2.220446049250313e-16;
        v55 = next;
        if ( fabs(v50->xb - next->xb) <= 2.220446049250313e-16 )
        {
          dx = 2.220446049250313e-16;
          v55 = next;
          if ( fabs(v50->dx - next->dx) <= 2.220446049250313e-16 )
          {
            v55 = next;
            if ( v50->top.y != v43.m128d_f64[0] )
            {
              next->bundle[0][type] = v50->bundle[0][type] ^ v54;
              next->bundle[0][next->type == 0] = v50->bundle[0][next->type == 0];
              next->bstate[0] = BUNDLE_HEAD;
              *(_QWORD *)&v50->bundle[0][0] = 0;
              v50->bstate[0] = BUNDLE_TAIL;
              v55 = next;
            }
          }
        }
      }
      else
      {
        v55 = v50;
      }
      next = next->next;
    }
    v264 = v28;
    y = v6;
    x = v43.m128d_f64[0];
    if ( v38 )
    {
      v247 = NH;
      v56 = 0xFFEFFFFFFFFFFFFFLL;
      dx = -1.797693134862316e308;
      v57 = v51;
      v58 = v39;
      LODWORD(v254) = 0;
      while ( 1 )
      {
        v59 = v38->bundle[0][0];
        v60 = v38->bundle[0][1];
        v61 = v38->bundle[1][0];
        v62 = v38->bundle[1][1];
        v63 = v59 + 2 * v61;
        v64 = v63 == 0;
        v65 = v60 + 2 * v62;
        if ( v65 || v59 + 2 * v61 )
          break;
        v39 = v58;
        v51 = v57;
LABEL_181:
        v38 = v38->next;
        v57 = v51;
        v58 = v39;
        if ( !v38 )
          goto LABEL_182;
      }
      v38->bside[0] = v57;
      v38->bside[1] = v58;
      if ( (unsigned int)i >= GPC_XOR )
      {
        if ( i == GPC_XOR )
        {
          v9 = (v63 | v65) != 0;
          v255 = (polygon_node *)(v58 ^ v57);
          v259 = v60 ^ v59 ^ (unsigned int)v255;
          v238 = v57 ^ (v247 != NH) ^ v58 ^ ((_DWORD)v254 != 0);
          v8 = v62 ^ (unsigned int)v238 ^ v61;
          goto LABEL_107;
        }
        v238 = v20;
        if ( i != GPC_UNION )
          goto LABEL_107;
        if ( v63 )
        {
          v66 = 1;
          if ( (_DWORD)v254 || !v58 )
            goto LABEL_105;
        }
        if ( v65 )
        {
          v66 = v57 == 0 || v247 != NH;
          if ( v66 || v64 )
            goto LABEL_105;
        }
        else if ( !v63 )
        {
          v66 = 0;
          goto LABEL_105;
        }
        v66 = v65 != 0 && v57 == v58;
LABEL_105:
        LODWORD(v9) = v66;
        v255 = (polygon_node *)((v58 | v57) != 0);
        v259 = (v59 ^ v57 | v60 ^ v58) != 0;
        v72 = v57 ^ (v247 != NH);
        v238 = (v72 | v58 ^ ((_DWORD)v254 != 0)) != 0;
        v8 = (v61 ^ v72 | v62 ^ v58 ^ ((_DWORD)v254 != 0)) != 0;
        goto LABEL_106;
      }
      v67 = v60;
      v68 = 1;
      if ( v59 + 2 * v61 == 0 || ((unsigned int)v254 | v58) == 0 )
      {
        if ( v65 )
        {
          v68 = (v247 | v57) != 0;
          if ( v68 || v64 )
            goto LABEL_103;
        }
        else if ( !v63 )
        {
          v68 = 0;
          goto LABEL_103;
        }
        v68 = v65 != 0 && v57 == v58;
      }
LABEL_103:
      v69 = v68;
      v255 = (polygon_node *)((v57 != 0) & (unsigned __int8)(v58 != 0));
      v259 = (v57 != v59) & (unsigned __int8)(v58 != v67);
      v70 = (_DWORD)v254 != 0;
      v238 = (v57 != (v247 != NH)) & (unsigned __int8)(v58 != v70);
      v71 = (v58 ^ v70) == v62;
      v60 = v67;
      LODWORD(v9) = v69;
      v8 = ((v57 ^ (v247 != NH)) != v61) & (unsigned __int8)!v71;
LABEL_106:
      i = op;
LABEL_107:
      v51 = v57 ^ v59;
      if ( v63 )
        v247 = next_h_state[(unsigned int)v247 - 1][2 * v63 + 4 + (int)v51];
      v20 = v238;
      v39 = v58 ^ v60;
      if ( v65 )
        LODWORD(v254) = next_h_state[(unsigned int)v254 - 1][2 * v65 + 4 + (int)v39];
      if ( (_DWORD)v9 )
      {
        v73 = v56;
        v56 = *(unsigned __int64 *)&v38->xb;
        switch ( (_DWORD)v238 + 8 * (_DWORD)v259 + 4 * (_DWORD)v255 + 2 * (_DWORD)v8 )
        {
          case 1:
            if ( *(double *)&v56 == dx )
            {
              p_proxy = &v244->proxy;
            }
            else
            {
              v82 = (double *)malloc(0x18u);
              if ( !v82 )
                goto LABEL_382;
              v56 = (unsigned __int64)v56;
              *(_QWORD *)v82 = v56;
              v43.m128d_f64[0] = x;
              v82[1] = x;
              proxy = v244->proxy;
              p_proxy = &v244->proxy;
              v82[2] = *(double *)proxy->v;
              proxy->v[0] = (vertex_node *)v82;
              dx = *(double *)&v56;
              v6 = y;
            }
            v107 = v38->outp[1];
            v108 = v252;
            v109 = v107->proxy;
            v109->hole = 0;
            v110 = *p_proxy;
            if ( *p_proxy == v109 )
            {
              v244 = 0;
              v20 = v238;
            }
            else
            {
              v109->v[1]->next = v110->v[0];
              v109->v[1] = v110->v[1];
              if ( v108 )
              {
                v111 = *p_proxy;
                v20 = v238;
                do
                {
                  if ( v108->proxy == v111 )
                  {
                    v108->active = 0;
                    v108->proxy = v107->proxy;
                  }
                  v108 = v108->next;
                }
                while ( v108 );
LABEL_165:
                v244 = 0;
              }
              else
              {
                v244 = 0;
                v20 = v238;
              }
            }
            goto LABEL_181;
          case 2:
            v248 = (gpc_polygon *)v8;
            v74 = v9;
            v9 = v39;
            v84 = v38->outp[1];
            v85 = (double *)malloc(0x18u);
            if ( !v85 )
              goto LABEL_382;
            v56 = (unsigned __int64)v56;
            *(_QWORD *)v85 = v56;
            v43.m128d_f64[0] = x;
            v85[1] = x;
            v86 = v84->proxy;
            v85[2] = *(double *)v86->v;
            v86->v[0] = (vertex_node *)v85;
            v244 = v38->outp[1];
            goto LABEL_130;
          case 4:
            if ( *(double *)&v56 == dx )
              goto LABEL_146;
            v78 = (char *)malloc(0x18u);
            if ( !v78 )
              goto LABEL_382;
            v56 = (unsigned __int64)v56;
            *(_QWORD *)v78 = v56;
            v43.m128d_f64[0] = x;
            *(_OWORD *)(v78 + 8) = *(unsigned __int64 *)&x;
            v79 = v244->proxy;
            v79->v[1]->next = (v_shape *)v78;
            v79->v[1] = (vertex_node *)v78;
            goto LABEL_145;
          case 5:
            if ( v38->bot.y != v43.m128d_f64[0] )
              goto LABEL_151;
            v249 = (gpc_polygon *)v8;
            v89 = v9;
            v9 = v39;
            v90 = v38->outp[1];
            v91 = (char *)malloc(0x18u);
            if ( !v91 )
              goto LABEL_382;
            v56 = (unsigned __int64)v56;
            *(_QWORD *)v91 = v56;
            v43.m128d_f64[0] = x;
            *(_OWORD *)(v91 + 8) = *(unsigned __int64 *)&x;
            v92 = v90->proxy;
            v92->v[1]->next = (v_shape *)v91;
            v92->v[1] = (vertex_node *)v91;
            goto LABEL_150;
          case 6:
            if ( *(double *)&v56 == dx )
            {
              v118 = &v244->proxy;
            }
            else
            {
              v93 = (char *)malloc(0x18u);
              if ( !v93 )
              {
LABEL_382:
                fprintf(stderr, "gpc malloc failure: %s\n", "vertex node creation");
                goto LABEL_383;
              }
              v56 = (unsigned __int64)v56;
              *(_QWORD *)v93 = v56;
              v43.m128d_f64[0] = x;
              *(_OWORD *)(v93 + 8) = *(unsigned __int64 *)&x;
              v94 = v244->proxy;
              v118 = &v244->proxy;
              v94->v[1]->next = (v_shape *)v93;
              v94->v[1] = (vertex_node *)v93;
              dx = *(double *)&v56;
            }
            v250 = dx;
            v119 = v38->outp[1];
            v120 = v252;
            v121 = v119->proxy;
            v121->hole = 1;
            v122 = *v118;
            if ( *v118 != v121 )
            {
              v122->v[1]->next = v121->v[0];
              v121->v[0] = v122->v[0];
              if ( v120 )
              {
                v123 = *v118;
                do
                {
                  if ( v120->proxy == v123 )
                  {
                    v120->active = 0;
                    v120->proxy = v119->proxy;
                  }
                  v120 = v120->next;
                }
                while ( v120 );
              }
            }
            break;
          case 7:
          case 8:
            add_local_min(&v252, v38, v43.m128d_f64[0], v6);
            v20 = v238;
            v43.m128d_f64[0] = x;
            v6 = y;
            v244 = v38->outp[0];
            dx = *(double *)&v56;
            goto LABEL_181;
          case 9:
            if ( *(double *)&v56 == dx )
            {
              v112 = &v244->proxy;
            }
            else
            {
              v87 = (double *)malloc(0x18u);
              if ( !v87 )
                goto LABEL_382;
              v56 = (unsigned __int64)v56;
              *(_QWORD *)v87 = v56;
              v43.m128d_f64[0] = x;
              v87[1] = x;
              v88 = v244->proxy;
              v112 = &v244->proxy;
              v87[2] = *(double *)v88->v;
              v88->v[0] = (vertex_node *)v87;
              dx = *(double *)&v56;
            }
            v250 = dx;
            v113 = v38->outp[1];
            v114 = v252;
            v115 = v113->proxy;
            v115->hole = 0;
            v116 = *v112;
            if ( *v112 != v115 )
            {
              v115->v[1]->next = v116->v[0];
              v115->v[1] = v116->v[1];
              if ( v114 )
              {
                v117 = *v112;
                do
                {
                  if ( v114->proxy == v117 )
                  {
                    v114->active = 0;
                    v114->proxy = v113->proxy;
                  }
                  v114 = v114->next;
                }
                while ( v114 );
              }
            }
            break;
          case 10:
            if ( v38->bot.y != v43.m128d_f64[0] )
              goto LABEL_151;
            v249 = (gpc_polygon *)v8;
            v89 = v9;
            v9 = v39;
            v97 = v38->outp[1];
            v98 = (double *)malloc(0x18u);
            if ( !v98 )
              goto LABEL_382;
            v56 = (unsigned __int64)v56;
            *(_QWORD *)v98 = v56;
            v43.m128d_f64[0] = x;
            v98[1] = x;
            v99 = v97->proxy;
            v98[2] = *(double *)v99->v;
            v99->v[0] = (vertex_node *)v98;
LABEL_150:
            v6 = y;
            v39 = v9;
            LODWORD(v9) = v89;
            v20 = v238;
            v8 = (unsigned __int64)v249;
            i = op;
LABEL_151:
            v38->outp[0] = v38->outp[1];
            dx = *(double *)&v56;
            goto LABEL_181;
          case 11:
            if ( *(double *)&v56 == dx )
              goto LABEL_146;
            v95 = (double *)malloc(0x18u);
            if ( !v95 )
              goto LABEL_382;
            v56 = (unsigned __int64)v56;
            *(_QWORD *)v95 = v56;
            v43.m128d_f64[0] = x;
            v95[1] = x;
            v96 = v244->proxy;
            v95[2] = *(double *)v96->v;
            v96->v[0] = (vertex_node *)v95;
LABEL_145:
            dx = *(double *)&v56;
            v6 = y;
            v20 = v238;
LABEL_146:
            v38->outp[0] = v244;
            goto LABEL_165;
          case 13:
            v248 = (gpc_polygon *)v8;
            v74 = v9;
            v9 = v39;
            v75 = v38->outp[1];
            v76 = (char *)malloc(0x18u);
            if ( !v76 )
              goto LABEL_382;
            v56 = (unsigned __int64)v56;
            *(_QWORD *)v76 = v56;
            v43.m128d_f64[0] = x;
            *(_OWORD *)(v76 + 8) = *(unsigned __int64 *)&x;
            v77 = v75->proxy;
            v77->v[1]->next = (v_shape *)v76;
            v77->v[1] = (vertex_node *)v76;
            v244 = v38->outp[1];
            v38->outp[1] = 0;
LABEL_130:
            dx = *(double *)&v56;
            v6 = y;
            v39 = v9;
            LODWORD(v9) = v74;
            v20 = v238;
            v8 = (unsigned __int64)v248;
            i = op;
            goto LABEL_181;
          case 14:
            if ( *(double *)&v56 == dx )
            {
              v100 = &v244->proxy;
            }
            else
            {
              v80 = (char *)malloc(0x18u);
              if ( !v80 )
                goto LABEL_382;
              v56 = (unsigned __int64)v56;
              *(_QWORD *)v80 = v56;
              v43.m128d_f64[0] = x;
              *(_OWORD *)(v80 + 8) = *(unsigned __int64 *)&x;
              v81 = v244->proxy;
              v100 = &v244->proxy;
              v81->v[1]->next = (v_shape *)v80;
              v81->v[1] = (vertex_node *)v80;
              dx = *(double *)&v56;
              v6 = y;
              v20 = v238;
            }
            v101 = v38->outp[1];
            v102 = v252;
            v103 = v101->proxy;
            v103->hole = 1;
            v104 = *v100;
            if ( *v100 != v103 )
            {
              v104->v[1]->next = v103->v[0];
              v20 = v238;
              v103->v[0] = v104->v[0];
              if ( v102 )
              {
                v105 = *v100;
                do
                {
                  if ( v102->proxy == v105 )
                  {
                    v102->active = 0;
                    v102->proxy = v101->proxy;
                  }
                  v102 = v102->next;
                }
                while ( v102 );
              }
            }
            v38->outp[1] = 0;
            goto LABEL_165;
          default:
            v56 = v73;
            goto LABEL_181;
        }
        v38->outp[1] = 0;
        add_local_min(&v252, v38, v43.m128d_f64[0], v6);
        v43.m128d_f64[0] = x;
        v244 = v38->outp[0];
        v6 = y;
        v20 = v238;
        dx = v250;
      }
      else
      {
        LODWORD(v9) = 0;
      }
      goto LABEL_181;
    }
LABEL_182:
    v38 = v258;
    v268 = v51;
    if ( v258 )
    {
      v124 = v258;
      v28 = v264;
      v125 = v244;
      while ( 1 )
      {
        v126 = v124->top.y;
        if ( v126 == v43.m128d_f64[0] )
          break;
        if ( v126 == v6 )
          v124->xt = v124->top.x;
        else
          v124->xt = (v6 - v124->bot.y) * v124->dx + v124->bot.x;
LABEL_199:
        v124 = v124->next;
        if ( !v124 )
        {
          v42 = i;
          v258 = v38;
          v37 = v38;
          goto LABEL_202;
        }
      }
      prev = v124->prev;
      v128 = v124->next;
      if ( prev )
      {
        prev->next = v128;
        if ( !v128 )
        {
LABEL_188:
          if ( prev )
          {
            if ( v124->bstate[1] == BUNDLE_HEAD && prev->bstate[1] == BUNDLE_TAIL )
            {
              prev->outp[1] = v124->outp[1];
              prev->bstate[1] = UNBUNDLED;
              v129 = prev->prev;
              if ( v129 )
              {
                if ( v129->bstate[1] == BUNDLE_TAIL )
                  prev->bstate[1] = BUNDLE_HEAD;
              }
            }
          }
          goto LABEL_199;
        }
      }
      else
      {
        v38 = v124->next;
        if ( !v128 )
          goto LABEL_188;
      }
      v128->prev = prev;
      goto LABEL_188;
    }
    v42 = i;
    v37 = 0;
    v28 = v264;
    v125 = v244;
LABEL_202:
    v271 = (unsigned int)v257;
    if ( entries >= v257 )
    {
      v38 = v37;
      v40 = (double *)v261;
      goto LABEL_338;
    }
    v251 = (gpc_polygon *)v8;
    v130 = v20;
    v244 = v125;
    build_intersection_table(&it, v37, dx);
    v131 = it;
    if ( !it )
    {
      v6 = y;
      v20 = v130;
      v40 = (double *)v261;
      v28 = v264;
      goto LABEL_325;
    }
    v267 = v9;
    v6 = y;
    v254 = (gpc_polygon *)v39;
    v132 = x;
    v20 = v130;
    while ( 1 )
    {
      v133 = v131->ie[0];
      v134 = v131->ie[1];
      v135 = v131->ie[0]->bundle[0][0];
      if ( v135 || v133->bundle[0][1] )
      {
        v136 = v134->bundle[0][0];
        if ( v136 || v134->bundle[0][1] )
        {
          v137 = v133->outp[0];
          v138 = v134->outp[0];
          v139 = v131->point.x;
          dx = v131->point.y + v132;
          v140 = v135 && !v133->bside[0] || (v136 || !v135 && v133->bside[0]) && v134->bside[0] != 0;
          v141 = v133->bundle[0][1];
          v142 = v141 && !v133->bside[1] || (v134->bundle[0][1] || !v141 && v133->bside[1]) && v134->bside[1] != 0;
          if ( (unsigned int)op < GPC_XOR )
          {
            v148 = v136 != v140 && v134->bundle[0][1] != v142;
            v151 = (v140 ^ v136) != v135 && (v142 ^ v134->bundle[0][1]) != v141;
            v144 = (gpc_polygon *)v148;
            v255 = (polygon_node *)((v135 != v140) & (unsigned __int8)(v141 != v142));
            v143 = v151;
            v20 = v142 & (unsigned __int8)v140;
          }
          else if ( op == GPC_XOR )
          {
            v20 = v142 ^ (unsigned int)v140;
            v149 = v140 ^ v136;
            v150 = v135 ^ v141;
            v144 = (gpc_polygon *)(v149 ^ (unsigned int)v142 ^ v134->bundle[0][1]);
            v143 = v142 ^ v134->bundle[0][1] ^ v149 ^ (unsigned int)v150;
            v255 = (polygon_node *)(v142 ^ v150 ^ (unsigned int)v140);
          }
          else
          {
            v143 = v259;
            v144 = v251;
            if ( op == GPC_UNION )
            {
              v256 = v134->outp[0];
              v145 = v137;
              v146 = 1;
              v147 = 1;
              if ( v136 == v140 )
                v147 = v134->bundle[0][1] != v142;
              if ( (v140 ^ v136) == v135 )
                v146 = (v142 ^ v134->bundle[0][1]) != v141;
              v144 = (gpc_polygon *)v147;
              v255 = (polygon_node *)((v140 ^ v135 | v142 ^ v141) != 0);
              v143 = v146;
              v20 = v142 | (unsigned int)v140;
              v137 = v145;
              v138 = v256;
            }
          }
          v259 = v143;
          v251 = v144;
          v39 = (unsigned __int64)v254;
          switch ( (_DWORD)v20 + 8 * (_DWORD)v143 + 4 * (_DWORD)v255 + 2 * (_DWORD)v144 )
          {
            case 1:
              if ( !v137 || !v138 )
                break;
              v156 = v137;
              v256 = v138;
              v240 = v20;
              v157 = (double *)malloc(0x18u);
              if ( !v157 )
                goto LABEL_382;
              *v157 = v139;
              v157[1] = dx;
              v158 = v156->proxy;
              v157[2] = *(double *)v158->v;
              v158->v[0] = (vertex_node *)v157;
              v159 = v252;
              v160 = v256;
              v161 = v256->proxy;
              v161->hole = 0;
              v162 = v156->proxy;
              v6 = y;
              v132 = x;
              v20 = v240;
              if ( v162 != v161 )
              {
                v161->v[1]->next = v162->v[0];
                v161->v[1] = v162->v[1];
                if ( v159 )
                {
                  v163 = v156->proxy;
                  do
                  {
                    if ( v159->proxy == v163 )
                    {
                      v159->active = 0;
                      v159->proxy = v160->proxy;
                    }
                    v159 = v159->next;
                  }
                  while ( v159 );
                }
              }
              goto LABEL_298;
            case 2:
              if ( !v138 )
                break;
              v164 = v138;
              v239 = v20;
              v165 = (double *)malloc(0x18u);
              if ( !v165 )
                goto LABEL_382;
              *v165 = v139;
              v165[1] = dx;
              v166 = v164->proxy;
              v165[2] = *(double *)v166->v;
              v166->v[0] = (vertex_node *)v165;
              goto LABEL_303;
            case 3:
            case 5:
            case 10:
            case 12:
              break;
            case 4:
              if ( !v137 )
                break;
              v153 = v137;
              v239 = v20;
              v154 = (char *)malloc(0x18u);
              if ( !v154 )
                goto LABEL_382;
              *(double *)v154 = v139;
              *(_OWORD *)(v154 + 8) = *(unsigned __int64 *)&dx;
              v155 = v153->proxy;
              v155->v[1]->next = (v_shape *)v154;
              v155->v[1] = (vertex_node *)v154;
              goto LABEL_278;
            case 6:
              if ( !v137 || !v138 )
                break;
              v177 = v137;
              v256 = v138;
              v239 = v20;
              v178 = (char *)malloc(0x18u);
              if ( !v178 )
                goto LABEL_382;
              *(double *)v178 = v139;
              *(_OWORD *)(v178 + 8) = *(unsigned __int64 *)&dx;
              v179 = v177->proxy;
              v179->v[1]->next = (v_shape *)v178;
              v179->v[1] = (vertex_node *)v178;
              v180 = v252;
              v181 = v256;
              v182 = v256->proxy;
              v182->hole = 1;
              v183 = v177->proxy;
              if ( v183 != v182 )
              {
                v183->v[1]->next = v182->v[0];
                v182->v[0] = v183->v[0];
                if ( v180 )
                {
                  v184 = v177->proxy;
                  do
                  {
                    if ( v180->proxy == v184 )
                    {
                      v180->active = 0;
                      v180->proxy = v181->proxy;
                    }
                    v180 = v180->next;
                  }
                  while ( v180 );
                }
              }
              goto LABEL_288;
            case 7:
            case 8:
              v152 = v20;
              add_local_min(&v252, v133, dx, v6);
              v20 = v152;
              v132 = x;
              v6 = y;
              v134->outp[0] = v133->outp[0];
              if ( !v133->bundle[0][0] )
                goto LABEL_307;
              goto LABEL_306;
            case 9:
              if ( !v137 || !v138 )
                break;
              v167 = v137;
              v256 = v138;
              v239 = v20;
              v168 = (double *)malloc(0x18u);
              if ( !v168 )
                goto LABEL_382;
              *v168 = v139;
              v168[1] = dx;
              v169 = v167->proxy;
              v168[2] = *(double *)v169->v;
              v169->v[0] = (vertex_node *)v168;
              v170 = v252;
              v171 = v256;
              v172 = v256->proxy;
              v172->hole = 0;
              v173 = v167->proxy;
              if ( v173 != v172 )
              {
                v172->v[1]->next = v173->v[0];
                v172->v[1] = v173->v[1];
                if ( v170 )
                {
                  v174 = v167->proxy;
                  do
                  {
                    if ( v170->proxy == v174 )
                    {
                      v170->active = 0;
                      v170->proxy = v171->proxy;
                    }
                    v170 = v170->next;
                  }
                  while ( v170 );
                }
              }
LABEL_288:
              add_local_min(&v252, v133, dx, v6);
              v134->outp[0] = v133->outp[0];
              goto LABEL_304;
            case 11:
              if ( !v137 )
                break;
              v153 = v137;
              v239 = v20;
              v175 = (double *)malloc(0x18u);
              if ( !v175 )
                goto LABEL_382;
              *v175 = v139;
              v175[1] = dx;
              v176 = v153->proxy;
              v175[2] = *(double *)v176->v;
              v176->v[0] = (vertex_node *)v175;
LABEL_278:
              v134->outp[0] = v153;
              v133->outp[0] = 0;
              goto LABEL_304;
            case 13:
              if ( !v138 )
                break;
              v164 = v138;
              v239 = v20;
              v193 = (char *)malloc(0x18u);
              if ( !v193 )
                goto LABEL_382;
              *(double *)v193 = v139;
              *(_OWORD *)(v193 + 8) = *(unsigned __int64 *)&dx;
              v194 = v164->proxy;
              v194->v[1]->next = (v_shape *)v193;
              v194->v[1] = (vertex_node *)v193;
LABEL_303:
              v133->outp[0] = v164;
              v134->outp[0] = 0;
LABEL_304:
              v6 = y;
              v132 = x;
              v20 = v239;
              break;
            case 14:
              if ( !v137 || !v138 )
                break;
              v185 = v137;
              v256 = v138;
              v241 = v20;
              v186 = (char *)malloc(0x18u);
              if ( !v186 )
                goto LABEL_382;
              *(double *)v186 = v139;
              *(_OWORD *)(v186 + 8) = *(unsigned __int64 *)&dx;
              v187 = v185->proxy;
              v187->v[1]->next = (v_shape *)v186;
              v187->v[1] = (vertex_node *)v186;
              v188 = v252;
              v189 = v256;
              v190 = v256->proxy;
              v190->hole = 1;
              v191 = v185->proxy;
              v6 = y;
              v132 = x;
              v20 = v241;
              if ( v191 != v190 )
              {
                v191->v[1]->next = v190->v[0];
                v190->v[0] = v191->v[0];
                if ( v188 )
                {
                  v192 = v185->proxy;
                  do
                  {
                    if ( v188->proxy == v192 )
                    {
                      v188->active = 0;
                      v188->proxy = v189->proxy;
                    }
                    v188 = v188->next;
                  }
                  while ( v188 );
                }
              }
LABEL_298:
              v133->outp[0] = 0;
              v134->outp[0] = 0;
              if ( !v133->bundle[0][0] )
                goto LABEL_307;
              goto LABEL_306;
            default:
              v39 = (unsigned __int64)v254;
              if ( !v133->bundle[0][0] )
                goto LABEL_307;
              goto LABEL_306;
          }
        }
      }
      if ( v133->bundle[0][0] )
LABEL_306:
        v134->bside[0] = v134->bside[0] == 0;
LABEL_307:
      if ( v134->bundle[0][0] )
        v133->bside[0] = v133->bside[0] == 0;
      if ( v133->bundle[0][1] )
        v134->bside[1] = v134->bside[1] == 0;
      if ( v134->bundle[0][1] )
        v133->bside[1] = v133->bside[1] == 0;
      v195 = v133->prev;
      v196 = v134->next;
      if ( v196 )
        v196->prev = v133;
      if ( v133->bstate[0] == BUNDLE_HEAD )
        break;
      if ( !v195 )
        goto LABEL_321;
LABEL_320:
      v197 = v195->next;
      v197->prev = v134;
      v134->next = v197;
      v195->next = v133->next;
      v198 = v133->next;
      v199 = &v133->next;
      p_prev = &v134->next->prev;
LABEL_322:
      v198->prev = v195;
      *p_prev = v134;
      *v199 = v196;
      v131 = v131->next;
      if ( !v131 )
      {
        v258 = v38;
        v37 = v38;
        v40 = (double *)v261;
        v28 = v264;
        LODWORD(v9) = v267;
LABEL_325:
        v42 = op;
        v8 = (unsigned __int64)v251;
        if ( !v37 )
        {
          v38 = 0;
          goto LABEL_338;
        }
        while ( 2 )
        {
          v201 = v37->next;
          succ = v37->succ;
          v203 = v37->outp[0];
          if ( succ && v37->top.y == v6 )
          {
            succ->outp[1] = v203;
            succ->bstate[1] = v37->bstate[0];
            succ->bundle[1][0] = v37->bundle[0][0];
            succ->bundle[1][1] = v37->bundle[0][1];
            v204 = v37->prev;
            if ( v204 )
            {
              v204->next = succ;
              if ( v201 )
LABEL_333:
                v201->prev = succ;
            }
            else
            {
              v38 = succ;
              if ( v201 )
                goto LABEL_333;
            }
            succ->prev = v204;
            succ->next = v201;
          }
          else
          {
            v37->outp[1] = v203;
            v37->bstate[1] = v37->bstate[0];
            xt = v37->xt;
            *(_QWORD *)&v37->bundle[1][0] = *(_QWORD *)&v37->bundle[0][0];
            v37->xb = xt;
          }
          v37->outp[0] = 0;
          v37 = v201;
          if ( v201 )
            continue;
          break;
        }
        v258 = v38;
        v37 = v38;
LABEL_338:
        v36 = entries;
        v41 = v271;
        if ( entries >= (int)v271 )
        {
          v206 = v252;
          result = v260;
          *(_OWORD *)&v260->hole = 0;
          if ( v206 )
          {
            p_hole = &result->hole;
            v208 = 0;
            v209 = v206;
            while ( 1 )
            {
              if ( v209->active )
              {
                p_x = (_QWORD *)&v209->proxy->v[0]->x;
                if ( !p_x )
                  goto LABEL_348;
                v211 = -1;
                v212 = v209->proxy->v[0];
                do
                {
                  v212 = v212->next;
                  ++v211;
                }
                while ( v212 );
                if ( v211 <= 1 )
                {
                  do
                  {
                    v213 = (_QWORD *)p_x[2];
                    free(p_x);
                    p_x = v213;
                  }
                  while ( v213 );
LABEL_348:
                  v209->active = 0;
                  goto LABEL_349;
                }
                v209->active = v211 + 1;
                ++v208;
              }
LABEL_349:
              v209 = v209->next;
              if ( !v209 )
              {
                v214 = v260;
                v260->num_contours = v208;
                if ( v208 > 0 )
                {
                  v215 = (int *)malloc(4LL * v208);
                  *p_hole = v215;
                  if ( v215 )
                  {
                    v216 = (gpc_vertex_list *)malloc(16LL * v208);
                    v214->contour = v216;
                    if ( v216 )
                    {
                      v217 = 0;
                      while ( 1 )
                      {
                        v218 = v206->next;
                        if ( v206->active )
                        {
                          v219 = v206->proxy;
                          v214->hole[v217] = v219->hole;
                          active = v206->active;
                          contour = v214->contour;
                          v222 = v217;
                          contour[v222].num_vertices = active;
                          v242 = v217;
                          v255 = v218;
                          if ( active )
                          {
                            v223 = (gpc_vertex *)malloc(16 * active);
                            contour[v222].vertex = v223;
                            if ( !v223 )
                            {
                              fprintf(stderr, "gpc malloc failure: %s\n", "vertex creation");
                              goto LABEL_383;
                            }
                            num_vertices = contour[v222].num_vertices;
                            v219 = v206->proxy;
                          }
                          else
                          {
                            contour[v222].vertex = 0;
                            v223 = 0;
                            num_vertices = 0;
                          }
                          v225 = (gpc_vertex *)v219->v[0];
                          v226 = v260;
                          if ( v225 )
                          {
                            v227 = num_vertices;
                            v228 = v225[1].x;
                            v223[v227 - 1] = *v225;
                            free(v225);
                            if ( v228 != 0.0 )
                            {
                              v229 = v227 * 16 - 32;
                              do
                              {
                                v230 = *(_QWORD **)(*(_QWORD *)&v228 + 16LL);
                                *(gpc_vertex *)((char *)v226->contour[v222].vertex + v229) = **(gpc_vertex **)&v228;
                                free(*(void **)&v228);
                                v229 -= 16;
                                v228 = *(double *)&v230;
                              }
                              while ( v230 );
                            }
                          }
                          v217 = v242 + 1;
                          v214 = v226;
                          v218 = v255;
                        }
                        free(v206);
                        v206 = v218;
                        if ( !v218 )
                          goto LABEL_368;
                      }
                    }
                    fprintf(stderr, "gpc malloc failure: %s\n", "contour creation");
                  }
                  else
                  {
                    fprintf(stderr, "gpc malloc failure: %s\n", "hole flag table creation");
                  }
LABEL_383:
                  exit(0);
                }
                do
                {
                  v236 = v206->next;
                  free(v206);
                  v206 = v236;
                }
                while ( v236 );
LABEL_368:
                v231 = it;
                if ( it )
                {
                  do
                  {
                    v232 = v231->next;
                    free(v231);
                    it = v232;
                    v231 = v232;
                  }
                  while ( v232 );
                }
                v233 = lmt;
                v234 = (edge_node *)v261;
                if ( lmt )
                {
                  do
                  {
                    v235 = v233->next;
                    free(v233);
                    lmt = v235;
                    v233 = v235;
                  }
                  while ( v235 );
                }
                if ( v269 )
                  free(v269);
                if ( ptr )
                  free(ptr);
                if ( v234 )
                {
                  v19 = v234;
LABEL_378:
                  free(v19);
                }
                return;
              }
            }
          }
LABEL_367:
          result->num_contours = 0;
          goto LABEL_368;
        }
        goto LABEL_51;
      }
    }
    while ( 1 )
    {
      v195 = v195->prev;
      if ( !v195 )
        break;
      if ( v195->bstate[0] != BUNDLE_TAIL )
        goto LABEL_320;
    }
LABEL_321:
    p_prev = &v38->prev;
    v38->prev = v134;
    v134->next = v38;
    v198 = v133->next;
    v199 = &v133->next;
    v195 = 0;
    v38 = v198;
    goto LABEL_322;
  }
  result->num_contours = 0;
  *(_OWORD *)&result->hole = 0;
  if ( ptr )
  {
    v18 = v13;
    free(ptr);
    v13 = v18;
  }
  if ( v13 )
  {
    v19 = v13;
    goto LABEL_378;
  }
}


// Address: 0x227a3a0 | Name: _ZL12minimax_testP11gpc_polygonS0_6gpc_op
void __fastcall minimax_test(gpc_polygon *subj, gpc_polygon *clip, gpc_op op)
{
  bbox *contour_bboxes; // r15
  bbox *v5; // rbx
  __int64 num_contours; // r13
  __int64 v7; // r14
  int v8; // eax
  double *p_ymax; // r8
  __int64 v10; // r11
  _DWORD *v11; // r10
  double *p_xmin; // rbp
  double v13; // xmm0_8
  __int64 v14; // rbx
  _DWORD *v15; // rdi
  double *v16; // rax
  bool v17; // si
  bool v18; // si
  bbox *v19; // r8
  __int64 v20; // rbp
  char *v21; // rsi
  __int64 v22; // rdi
  bool v23; // zf
  __int64 v24; // rdx
  _DWORD *v25; // rbp
  __int64 v26; // rdi
  _DWORD *v27; // rsi
  _DWORD *v28; // [rsp+8h] [rbp-50h]
  bbox *ptr; // [rsp+18h] [rbp-40h]

  contour_bboxes = create_contour_bboxes(subj);
  v5 = create_contour_bboxes(clip);
  num_contours = (unsigned int)subj->num_contours;
  v7 = (unsigned int)clip->num_contours;
  v8 = num_contours * clip->num_contours;
  ptr = v5;
  if ( v8 )
  {
    v28 = malloc(4LL * v8);
    if ( !v28 )
    {
      fprintf(stderr, "gpc malloc failure: %s\n", "overlap table creation");
      exit(0);
    }
  }
  else
  {
    v28 = 0;
  }
  if ( (int)num_contours > 0 )
  {
    p_ymax = &v5->ymax;
    v10 = 0;
    v11 = v28;
    do
    {
      if ( (int)v7 > 0 )
      {
        p_xmin = &contour_bboxes[v10].xmin;
        v13 = p_xmin[2];
        v14 = v7;
        v15 = v11;
        v16 = p_ymax;
        do
        {
          if ( *(v16 - 3) <= v13 && *p_xmin <= *(v16 - 1) )
          {
            v18 = 1;
            if ( *(v16 - 2) <= contour_bboxes[v10].ymax )
              v18 = contour_bboxes[v10].ymin > *v16;
            v17 = !v18;
          }
          else
          {
            v17 = 0;
          }
          *v15 = v17;
          v16 += 4;
          v15 += (int)num_contours;
          --v14;
        }
        while ( v14 );
      }
      ++v10;
      ++v11;
    }
    while ( v10 != num_contours );
  }
  v19 = ptr;
  if ( (int)v7 > 0 )
  {
    v20 = 0;
    v21 = (char *)v28;
    do
    {
      v22 = 0;
      while ( v22 < (int)num_contours )
      {
        v23 = *(_DWORD *)&v21[4 * v22++] == 0;
        if ( !v23 )
          goto LABEL_24;
      }
      clip->contour[v20].num_vertices = -clip->contour[v20].num_vertices;
LABEL_24:
      ++v20;
      v21 += 4 * (int)num_contours;
    }
    while ( v20 != v7 );
  }
  if ( op == GPC_INT && (int)num_contours > 0 )
  {
    v24 = 0;
    v25 = v28;
    do
    {
      v26 = -1;
      v27 = v25;
      while ( ++v26 < (int)v7 )
      {
        v23 = *v27 == 0;
        v27 += (int)num_contours;
        if ( !v23 )
          goto LABEL_33;
      }
      subj->contour[v24].num_vertices = -subj->contour[v24].num_vertices;
LABEL_33:
      ++v24;
      ++v25;
    }
    while ( v24 != (unsigned int)num_contours );
  }
  if ( contour_bboxes )
  {
    free(contour_bboxes);
    v19 = ptr;
  }
  if ( v19 )
    free(v19);
  if ( v28 )
    free(v28);
}


// Address: 0x227a620 | Name: _ZL9build_lmtPP9lmt_shapePP11sbt_t_shapePiP11gpc_polygoni6gpc_op
edge_node *__fastcall build_lmt(
        lmt_node **lmt,
        sb_tree **sbtree,
        int *sbt_entries,
        gpc_polygon *p,
        int type,
        gpc_op op)
{
  __int64 num_contours; // r14
  edge_node *v7; // r13
  gpc_polygon *v9; // r12
  gpc_vertex_list *contour; // r8
  __int64 i; // r9
  __int64 num_vertices; // rdi
  gpc_vertex *vertex; // r10
  double *p_y; // rsi
  int v15; // ebx
  __int64 v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rax
  __int128 v19; // xmm5
  __int64 v20; // rcx
  int v21; // r14d
  gpc_vertex_list *v22; // rsi
  __int64 v23; // r12
  __int64 v24; // rdi
  __int64 v25; // r15
  int v26; // r8d
  gpc_vertex *v27; // rbx
  double y; // xmm1_8
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  sb_tree *v32; // rax
  sb_tree **j; // rbx
  sb_tree **p_more; // rax
  int v35; // ebp
  sb_tree *v36; // rax
  int v37; // edi
  __int64 v38; // rbp
  __int64 v39; // rbx
  __int64 v40; // r11
  double v41; // xmm1_8
  double v42; // xmm0_8
  __int64 v43; // rdx
  double v44; // xmm1_8
  __int64 v45; // r10
  __int64 v46; // rsi
  bool v47; // cc
  __int64 v48; // rcx
  unsigned int v49; // r8d
  double x; // rdi
  edge_node *v51; // rbp
  unsigned __int64 v52; // rbx
  __int64 v53; // rcx
  double v54; // rcx
  double v55; // xmm1_8
  double v56; // xmm2_8
  edge_node *v57; // rax
  double v58; // xmm3_8
  edge_shape *v59; // rcx
  __int64 v60; // rax
  edge_node **p_next_bound; // rax
  edge_node *v62; // rcx
  double v63; // xmm0_8
  double v64; // xmm1_8
  __int64 v65; // rbx
  __int64 v66; // r11
  int v67; // edx
  double v68; // xmm1_8
  double v69; // xmm0_8
  __int64 v70; // rsi
  __int64 v71; // r10
  __int64 v72; // rsi
  __int64 v73; // rcx
  int v74; // r8d
  double v75; // rdi
  edge_node *v76; // rbp
  unsigned __int64 v77; // rbx
  __int64 v78; // rcx
  double v79; // rcx
  double v80; // xmm1_8
  double v81; // xmm2_8
  edge_node *v82; // rax
  double v83; // xmm3_8
  edge_shape *v84; // rcx
  __int64 v85; // rax
  edge_node **v86; // rax
  edge_node *v87; // rcx
  double v88; // xmm0_8
  double v89; // xmm1_8
  int v91; // [rsp+8h] [rbp-B0h]
  edge_node *v92; // [rsp+10h] [rbp-A8h]
  edge_node *v93; // [rsp+10h] [rbp-A8h]
  __int64 v94; // [rsp+18h] [rbp-A0h]
  _BOOL4 v95; // [rsp+20h] [rbp-98h]
  __int64 v97; // [rsp+28h] [rbp-90h]
  __int64 v98; // [rsp+28h] [rbp-90h]
  edge_node *v99; // [rsp+30h] [rbp-88h]
  __int64 v100; // [rsp+38h] [rbp-80h]
  int v101; // [rsp+40h] [rbp-78h]
  __int64 v102; // [rsp+48h] [rbp-70h]
  unsigned int v103; // [rsp+48h] [rbp-70h]
  edge_node *v104; // [rsp+58h] [rbp-60h]
  gpc_polygon *v106; // [rsp+68h] [rbp-50h]
  __int64 v107; // [rsp+70h] [rbp-48h]

  num_contours = p->num_contours;
  v7 = 0;
  if ( num_contours > 0 )
  {
    v9 = p;
    contour = p->contour;
    for ( i = 0; i < num_contours; ++i )
    {
      num_vertices = (unsigned int)contour[i].num_vertices;
      if ( (int)num_vertices <= 0 )
      {
        v15 = 0;
      }
      else
      {
        vertex = contour[i].vertex;
        p_y = &vertex->y;
        v15 = 0;
        v16 = 1;
        do
        {
          if ( vertex[((int)num_vertices + (int)v16 - 2) % (int)num_vertices].y != *p_y )
            goto LABEL_9;
          v17 = (unsigned int)v16;
          if ( v16 == num_vertices )
            v17 = 0;
          if ( vertex[v17].y != *p_y )
LABEL_9:
            ++v15;
          v18 = v16 - num_vertices + 1;
          ++v16;
          p_y += 2;
        }
        while ( v18 != 1 );
      }
      LODWORD(v7) = v15 + (_DWORD)v7;
    }
    if ( (_DWORD)v7 )
    {
      v7 = (edge_node *)malloc(168LL * (int)v7);
      if ( !v7 )
      {
        fprintf(stderr, "gpc malloc failure: %s\n", "edge table creation");
LABEL_100:
        exit(0);
      }
    }
    else
    {
      v7 = 0;
    }
    v95 = op == GPC_DIFF;
    v104 = v7 + 1;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v99 = v7;
    v106 = v9;
    do
    {
      v22 = v9->contour;
      v23 = v20;
      LODWORD(v24) = v22[v20].num_vertices;
      if ( (int)v24 < 0 )
      {
        v22[v23].num_vertices = -(int)v24;
      }
      else if ( (_DWORD)v24 )
      {
        v94 = v20;
        v25 = 0;
        v26 = 0;
        do
        {
          v27 = v22[v23].vertex;
          y = v27[v25].y;
          if ( v27[((int)v25 + (int)v24 - 1) % (int)v24].y == y
            && (v29 = v25 + 1,
                v30 = (unsigned int)(((int)v25 + 1) >> 31),
                LODWORD(v30) = ((int)v25 + 1) % (int)v24,
                v27[v30].y == y) )
          {
            ++v25;
          }
          else
          {
            v31 = v26;
            v7[v31].vertex.x = v27[v25].x;
            v7[v31].vertex.y = y;
            v32 = *sbtree;
            for ( j = sbtree; v32; v32 = *p_more )
            {
              if ( v32->y <= y )
              {
                if ( y <= v32->y )
                  goto LABEL_34;
                p_more = &v32->more;
              }
              else
              {
                p_more = &v32->less;
              }
              j = p_more;
            }
            v35 = v26;
            v36 = (sb_tree *)malloc(0x18u);
            *j = v36;
            if ( !v36 )
            {
              fprintf(stderr, "gpc malloc failure: %s\n", "scanbeam tree insertion");
              goto LABEL_100;
            }
            *(_OWORD *)&v36->y = *(unsigned __int64 *)&y;
            (*j)->more = 0;
            ++*sbt_entries;
            v22 = v106->contour;
            v19 = 0;
            v26 = v35;
LABEL_34:
            ++v26;
            v29 = ++v25;
          }
          v24 = v22[v23].num_vertices;
        }
        while ( v29 < v24 );
        if ( v26 <= 0 )
        {
          v20 = v94;
        }
        else
        {
          v37 = v26 - 1;
          v38 = (unsigned int)v26;
          v39 = 0;
          v91 = v26;
          v101 = v26 - 1;
          v100 = (unsigned int)v26;
          do
          {
            LODWORD(v40) = v39;
            v41 = v7[(v37 + (int)v39) % v26].vertex.y;
            v42 = v7[v39++].vertex.y;
            if ( v41 >= v42 )
            {
              v43 = (unsigned int)v39;
              if ( v39 == v38 )
                v43 = 0;
              if ( v7[v43].vertex.y > v42 )
              {
                v102 = v39;
                v44 = v7[(int)v43].vertex.y;
                v45 = 0;
                do
                {
                  v46 = v45;
                  LODWORD(v43) = ((int)v43 + 1) % v26;
                  --v45;
                  v47 = v7[(int)v43].vertex.y <= v44;
                  v44 = v7[(int)v43].vertex.y;
                }
                while ( !v47 );
                v48 = v21;
                v92 = &v7[v48];
                v7[v48].bstate[1] = UNBUNDLED;
                *(_QWORD *)&v7[v48].bundle[1][0] = 0;
                v49 = -(int)v45;
                x = v7[(int)v40].vertex.x;
                v97 = v48 * 168;
                v51 = &v104[v48];
                v52 = 0;
                do
                {
                  v53 = (int)v40;
                  v40 = ((int)v40 + 1) % v91;
                  v51[-1].xb = x;
                  v51[-1].bot.x = x;
                  v54 = v7[v53].vertex.y;
                  v51[-1].bot.y = v54;
                  v55 = x;
                  x = v7[v40].vertex.x;
                  v51[-1].top.x = x;
                  v56 = v7[v40].vertex.y;
                  v57 = 0;
                  if ( v52 < ~v45 )
                    v57 = v51;
                  v58 = v54;
                  v59 = v51 - 2;
                  if ( !v52 )
                    v59 = 0;
                  v51[-1].top.y = v56;
                  v51[-1].dx = (x - v55) / (v56 - v58);
                  v51[-1].type = type;
                  *(_OWORD *)v51[-1].outp = v19;
                  if ( v49 <= 1 )
                    v57 = 0;
                  *(_OWORD *)&v51[-1].prev = v19;
                  v51[-1].succ = v57;
                  if ( v49 <= 1 )
                    v59 = 0;
                  v51[-1].pred = v59;
                  v60 = v46 + v52++ + 1;
                  v51[-1].next_bound = 0;
                  v51[-1].bside[0] = v95;
                  v51[-1].bside[1] = 0;
                  ++v51;
                }
                while ( v60 != 1 );
                v21 -= v45;
                p_next_bound = bound_list(lmt, v55);
                v62 = *p_next_bound;
                if ( *p_next_bound )
                {
                  v7 = v99;
                  v63 = *(double *)((char *)&v99->bot.x + v97);
                  v19 = 0;
                  v26 = v91;
                  v37 = v101;
                  v38 = v100;
                  v39 = v102;
                  while ( 1 )
                  {
                    v64 = v62->bot.x;
                    if ( v64 > v63 || v63 == v64 && v62->dx > *(double *)((char *)&v99->dx + v97) )
                      break;
                    p_next_bound = &v62->next_bound;
                    v62 = v62->next_bound;
                    if ( !v62 )
                      goto LABEL_63;
                  }
                  *p_next_bound = v92;
                  *(edge_shape **)((char *)&v99->next_bound + v97) = v62;
                }
                else
                {
                  v19 = 0;
                  v26 = v91;
                  v7 = v99;
                  v37 = v101;
                  v38 = v100;
                  v39 = v102;
LABEL_63:
                  *p_next_bound = v92;
                }
              }
            }
          }
          while ( v39 != v38 );
          v20 = v94;
          v65 = 0;
          do
          {
            LODWORD(v66) = v65;
            v67 = (v37 + (int)v65) % v26;
            v68 = v7[v67].vertex.y;
            v69 = v7[v65++].vertex.y;
            if ( v68 > v69 )
            {
              v70 = 0;
              if ( v65 != v38 )
                v70 = (unsigned int)v65;
              if ( v7[v70].vertex.y >= v69 )
              {
                v98 = v65;
                v71 = 0;
                do
                {
                  v72 = v71;
                  v67 = (v37 + v67) % v26;
                  --v71;
                  v47 = v7[v67].vertex.y <= v68;
                  v68 = v7[v67].vertex.y;
                }
                while ( !v47 );
                v73 = v21;
                v93 = &v7[v73];
                v7[v73].bstate[1] = UNBUNDLED;
                *(_QWORD *)&v7[v73].bundle[1][0] = 0;
                v103 = -(int)v71;
                v74 = v37;
                v75 = v7[(int)v66].vertex.x;
                v107 = v73 * 168;
                v76 = &v104[v73];
                v77 = 0;
                do
                {
                  v78 = (int)v66;
                  v66 = (v74 + (int)v66) % v91;
                  v76[-1].xb = v75;
                  v76[-1].bot.x = v75;
                  v79 = v7[v78].vertex.y;
                  v76[-1].bot.y = v79;
                  v80 = v75;
                  v75 = v7[v66].vertex.x;
                  v76[-1].top.x = v75;
                  v81 = v7[v66].vertex.y;
                  v82 = 0;
                  if ( v77 < ~v71 )
                    v82 = v76;
                  v83 = v79;
                  v84 = v76 - 2;
                  if ( !v77 )
                    v84 = 0;
                  v76[-1].top.y = v81;
                  v76[-1].dx = (v75 - v80) / (v81 - v83);
                  v76[-1].type = type;
                  *(_OWORD *)v76[-1].outp = v19;
                  if ( v103 <= 1 )
                    v82 = 0;
                  *(_OWORD *)&v76[-1].prev = v19;
                  v76[-1].succ = v82;
                  if ( v103 <= 1 )
                    v84 = 0;
                  v76[-1].pred = v84;
                  v85 = v72 + v77++ + 1;
                  v76[-1].next_bound = 0;
                  v76[-1].bside[0] = v95;
                  v76[-1].bside[1] = 0;
                  ++v76;
                }
                while ( v85 != 1 );
                v21 -= v71;
                v86 = bound_list(lmt, v80);
                v87 = *v86;
                if ( *v86 )
                {
                  v7 = v99;
                  v88 = *(double *)((char *)&v99->bot.x + v107);
                  v19 = 0;
                  v26 = v91;
                  v37 = v101;
                  v38 = v100;
                  v65 = v98;
                  while ( 1 )
                  {
                    v89 = v87->bot.x;
                    if ( v89 > v88 || v88 == v89 && v87->dx > *(double *)((char *)&v99->dx + v107) )
                      break;
                    v86 = &v87->next_bound;
                    v87 = v87->next_bound;
                    if ( !v87 )
                      goto LABEL_91;
                  }
                  *v86 = v93;
                  *(edge_shape **)((char *)&v99->next_bound + v107) = v87;
                }
                else
                {
                  v19 = 0;
                  v26 = v91;
                  v7 = v99;
                  v37 = v101;
                  v38 = v100;
                  v65 = v98;
LABEL_91:
                  *v86 = v93;
                }
                v20 = v94;
              }
            }
          }
          while ( v65 != v38 );
        }
      }
      ++v20;
      v9 = v106;
    }
    while ( v20 < v106->num_contours );
  }
  return v7;
}


// Address: 0x227aee0 | Name: _ZL9build_sbtPiPdP11sbt_t_shape
void __fastcall build_sbt(int *entries, double *sbt, sb_tree *a3)
{
  __int64 v4; // rcx

  do
  {
    if ( a3->less )
      build_sbt(entries, sbt, a3);
    v4 = *entries;
    sbt[v4] = a3->y;
    *entries = v4 + 1;
    a3 = a3->more;
  }
  while ( a3 );
}


// Address: 0x227af30 | Name: _ZL11free_sbtreePP11sbt_t_shape
void __fastcall free_sbtree(sb_tree **sbtree)
{
  sb_tree *v2; // rdi

  v2 = *sbtree;
  if ( v2 )
  {
    free_sbtree(&v2->less);
    free_sbtree(&(*sbtree)->more);
    if ( *sbtree )
    {
      free(*sbtree);
      *sbtree = 0;
    }
  }
}


// Address: 0x227af70 | Name: _ZL13add_local_minPP7p_shapeP10edge_shapedd
void __fastcall add_local_min(polygon_node **p, edge_node *edge, double a3, double x, double y)
{
  p_shape *v5; // r12
  polygon_node *v6; // rax
  polygon_node *v7; // rbx
  char *v8; // rax

  v5 = *p;
  v6 = (polygon_node *)malloc(0x28u);
  *p = v6;
  if ( !v6 )
  {
    fprintf(stderr, "gpc malloc failure: %s\n", "polygon node creation");
    goto LABEL_6;
  }
  v7 = v6;
  v8 = (char *)malloc(0x18u);
  if ( !v8 )
  {
    fprintf(stderr, "gpc malloc failure: %s\n", "vertex node creation");
LABEL_6:
    exit(0);
  }
  *(double *)v8 = a3;
  *(_OWORD *)(v8 + 8) = *(unsigned __int64 *)&x;
  v7->proxy = v7;
  v7->active = 1;
  v7->next = v5;
  v7->v[0] = (vertex_node *)v8;
  v7->v[1] = (vertex_node *)v8;
  edge->outp[0] = v7;
}


// Address: 0x227b040 | Name: _ZL24build_intersection_tablePP8it_shapeP10edge_shaped
void __fastcall build_intersection_table(it_node **it, edge_node *aet, double a3, double dy)
{
  edge_node *v4; // r12
  it_node *v6; // rdi
  it_node *next; // rbx
  double *v8; // rax
  void **p_ptr; // rbx
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  double v12; // xmm4_8
  double v13; // xmm3_8
  double v14; // xmm4_8
  double v15; // xmm1_8
  double v16; // r13
  it_node *v17; // rbp
  it_node **p_next; // r15
  bool v19; // zf
  it_node *v20; // r15
  it_node *v21; // rax
  double v22; // xmm1_8
  double v23; // xmm0_8
  double v24; // xmm1_8
  it_node *v25; // rax
  char *v26; // rbx
  _QWORD *v27; // rax
  char *v28; // rax
  void *v29; // rbp
  _QWORD *v30; // rax
  char *v31; // rax
  void *v32; // rbx
  void *v33; // rdi
  void *ptr; // [rsp+0h] [rbp-98h] BYREF
  double v35; // [rsp+8h] [rbp-90h]
  double v36; // [rsp+10h] [rbp-88h]
  double v37; // [rsp+18h] [rbp-80h]
  double v38; // [rsp+20h] [rbp-78h]
  double v39; // [rsp+28h] [rbp-70h]
  __m128 v40; // [rsp+30h] [rbp-68h]
  __m128 v41; // [rsp+40h] [rbp-58h]
  __m128 v42; // [rsp+50h] [rbp-48h]

  v37 = a3;
  v4 = aet;
  v6 = *it;
  if ( v6 )
  {
    do
    {
      next = v6->next;
      free(v6);
      *it = next;
      v6 = next;
    }
    while ( next );
  }
  ptr = 0;
  if ( aet )
  {
    do
    {
      if ( v4->bstate[0] == BUNDLE_HEAD || v4->bundle[0][0] || v4->bundle[0][1] )
      {
        v8 = (double *)ptr;
        p_ptr = &ptr;
        if ( ptr )
        {
          v10 = *(__m128 *)&v4->xb;
          v11 = _mm_movehl_ps(v10, v10);
          v42 = v11;
          v40 = v10;
          *(double *)v11.m128_u64 = *(double *)v11.m128_u64 - *(double *)v10.m128_u64;
          v41 = v11;
          p_ptr = &ptr;
          while ( 1 )
          {
            v12 = v8[2];
            if ( *(double *)v42.m128_u64 >= v12 )
              break;
            v13 = v8[1];
            v14 = v12 - v13;
            if ( fabs(v14 - *(double *)v41.m128_u64) <= 2.220446049250313e-16 || v4->dx == v8[3] )
              break;
            v38 = (*(double *)v40.m128_u64 - v13) / (v14 - *(double *)v41.m128_u64);
            v15 = v38 * v37;
            v16 = *v8;
            v17 = *it;
            p_next = it;
            v19 = *it == 0;
            v36 = v13;
            v35 = v14;
            v39 = v38 * v37;
            if ( v19 )
            {
LABEL_20:
              v21 = (it_node *)malloc(0x28u);
              *p_next = v21;
              if ( !v21 )
                goto LABEL_32;
              v17 = 0;
              v23 = v36;
              v22 = v35;
            }
            else
            {
              p_next = it;
              if ( v17->point.y > v15 )
                goto LABEL_17;
              do
              {
                v20 = v17;
                v17 = v17->next;
                if ( !v17 )
                {
                  p_next = &v20->next;
                  goto LABEL_20;
                }
              }
              while ( v17->point.y <= v15 );
              p_next = &v20->next;
LABEL_17:
              v21 = (it_node *)malloc(0x28u);
              v22 = v35;
              v23 = v36;
              *p_next = v21;
              if ( !v21 )
              {
LABEL_32:
                fprintf(stderr, "gpc malloc failure: %s\n", "IT insertion");
                goto LABEL_33;
              }
            }
            v24 = v22 * v38;
            *(double *)v21->ie = v16;
            (*p_next)->ie[1] = v4;
            v25 = *p_next;
            v25->point.x = v23 + v24;
            v25->point.y = v39;
            v25->next = v17;
            v26 = (char *)*p_ptr;
            v8 = (double *)*((_QWORD *)v26 + 4);
            p_ptr = (void **)(v26 + 32);
            if ( !v8 )
              goto LABEL_23;
          }
          v29 = *p_ptr;
          v30 = malloc(0x28u);
          *p_ptr = v30;
          if ( !v30 )
          {
LABEL_34:
            fprintf(stderr, "gpc malloc failure: %s\n", "ST insertion");
LABEL_33:
            exit(0);
          }
          *v30 = v4;
          v31 = (char *)*p_ptr;
          *(__m128 *)(v31 + 8) = v40;
          *((_QWORD *)v31 + 3) = *(_QWORD *)&v4->dx;
          *((_QWORD *)v31 + 4) = v29;
        }
        else
        {
LABEL_23:
          v27 = malloc(0x28u);
          *p_ptr = v27;
          if ( !v27 )
            goto LABEL_34;
          *v27 = v4;
          v28 = (char *)*p_ptr;
          *(_OWORD *)(v28 + 8) = *(_OWORD *)&v4->xb;
          *((_QWORD *)v28 + 3) = *(_QWORD *)&v4->dx;
          *((_QWORD *)v28 + 4) = 0;
        }
      }
      v4 = v4->next;
    }
    while ( v4 );
    v32 = ptr;
    if ( ptr )
    {
      do
      {
        v33 = v32;
        v32 = (void *)*((_QWORD *)v32 + 4);
        free(v33);
      }
      while ( v32 );
      ptr = 0;
    }
  }
}


// Address: 0x227b360 | Name: gpc_free_tristrip
void __fastcall gpc_free_tristrip(gpc_tristrip *t)
{
  int num_strips; // ecx
  gpc_vertex_list *strip; // rdi
  __int64 v4; // r15
  __int64 v5; // rbx

  num_strips = t->num_strips;
  strip = t->strip;
  if ( num_strips > 0 )
  {
    v4 = 0;
    v5 = 8;
    do
    {
      if ( *(_QWORD *)((char *)&strip->num_vertices + v5) )
      {
        free(*(void **)((char *)&strip->num_vertices + v5));
        strip = t->strip;
        *(_QWORD *)((char *)&strip->num_vertices + v5) = 0;
        num_strips = t->num_strips;
      }
      ++v4;
      v5 += 16;
    }
    while ( v4 < num_strips );
  }
  if ( strip )
  {
    free(strip);
    t->strip = 0;
  }
  t->num_strips = 0;
}


// Address: 0x227b3d0 | Name: gpc_polygon_to_tristrip
void __fastcall gpc_polygon_to_tristrip(gpc_polygon *s, gpc_tristrip *t)
{
  gpc_polygon v2; // [rsp+0h] [rbp-18h] BYREF

  v2.num_contours = 0;
  *(_OWORD *)&v2.hole = 0;
  gpc_tristrip_clip(GPC_DIFF, s, &v2, t);
}


// Address: 0x227b400 | Name: gpc_tristrip_clip
void __fastcall gpc_tristrip_clip(gpc_op op, gpc_polygon *subj, gpc_polygon *clip, gpc_tristrip *result)
{
  gpc_polygon *v4; // rbp
  double dx; // xmm1_8
  double v6; // xmm2_8
  int num_contours; // eax
  int v10; // ecx
  bool v11; // r14
  edge_node *v12; // rax
  edge_node *v13; // rax
  int v14; // ebx
  double *v15; // rax
  unsigned __int64 v16; // r13
  edge_node *v17; // rbx
  edge_node *v18; // rdi
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  int v21; // eax
  int v22; // edx
  __int64 v23; // r8
  edge_node *v24; // r12
  edge_node *v25; // rbx
  __int64 v26; // r15
  double *v27; // r14
  __m128d v28; // xmm3
  edge_node *first_bound; // rax
  double xb; // xmm0_8
  edge_node *v31; // rsi
  edge_node **p_next; // rcx
  edge_node *v33; // rdx
  __m128d v34; // xmm0
  edge_shape *next; // rax
  edge_node *i; // rcx
  __int64 type; // rdx
  int v38; // esi
  __m128d v39; // xmm0
  edge_node *v40; // rdi
  __m128d v41; // xmm0
  h_state v42; // r14d
  unsigned int v43; // ecx
  unsigned int v44; // edi
  polygon_node **v45; // r15
  int v46; // r8d
  int v47; // ebp
  int v48; // r10d
  int v49; // r9d
  int v50; // esi
  bool v51; // dl
  int v52; // r11d
  __int64 v53; // rbp
  edge_node *v54; // r12
  int v55; // ebx
  bool v56; // r8
  int v57; // r13d
  bool v58; // bp
  int v59; // ebp
  bool v60; // zf
  int v61; // eax
  __m128d v62; // kr00_16
  __int64 v63; // r13
  __int64 v64; // rbp
  vertex_node **v65; // rax
  vertex_node **v66; // rbx
  vertex_node *v67; // rcx
  char *v68; // rax
  __int64 v69; // rbx
  edge_node *v70; // rcx
  double v71; // r13
  vertex_node **v72; // rax
  vertex_node **v73; // rbp
  vertex_node *v74; // rcx
  char *v75; // rax
  __int64 v76; // r13
  vertex_node **v77; // rax
  vertex_node **v78; // rbx
  vertex_node *v79; // rcx
  char *v80; // rax
  polygon_node *v81; // rax
  __int64 v82; // r13
  __int64 v83; // rbp
  vertex_node **v84; // rax
  vertex_node **v85; // rbx
  vertex_node *v86; // rcx
  char *v87; // rax
  __int64 v88; // rbx
  __int64 v89; // r13
  edge_node *v90; // rcx
  vertex_node **v91; // rax
  vertex_node **v92; // rbp
  vertex_node *v93; // rcx
  char *v94; // rax
  polygon_node *v95; // rax
  vertex_node **v96; // rax
  vertex_node **v97; // rbx
  vertex_node *v98; // rcx
  char *v99; // rax
  vertex_node **v100; // rax
  vertex_node **v101; // rbx
  vertex_node *v102; // rcx
  char *v103; // rax
  vertex_node **v; // rax
  vertex_node **v105; // rbx
  vertex_node *v106; // rcx
  char *v107; // rax
  edge_node *v108; // rsi
  __int64 v109; // rbx
  vertex_node **v110; // rax
  vertex_node **v111; // rbx
  vertex_node *v112; // rcx
  char *v113; // rax
  vertex_node **v114; // rax
  vertex_node **v115; // rbx
  vertex_node *v116; // rcx
  char *v117; // rax
  __int64 v118; // rbp
  vertex_node **v119; // rax
  vertex_node **v120; // rbx
  vertex_node *v121; // rcx
  char *v122; // rax
  vertex_node **v123; // rax
  vertex_node **v124; // rbx
  vertex_node *v125; // rcx
  char *v126; // rax
  edge_node *v127; // rsi
  __int64 v128; // rbx
  __int64 v129; // r13
  __int64 v130; // rbp
  vertex_node **v131; // rax
  vertex_node **v132; // rbx
  vertex_node *v133; // rcx
  char *v134; // rax
  polygon_node *v135; // rax
  vertex_node **v136; // rax
  vertex_node **v137; // rbx
  vertex_node *v138; // rcx
  char *v139; // rax
  vertex_node **v140; // rax
  vertex_node **v141; // rbx
  vertex_node *v142; // rcx
  char *v143; // rax
  __int64 v144; // r13
  double v145; // rbx
  vertex_node **v146; // rax
  vertex_node **v147; // rbp
  vertex_node *v148; // rcx
  char *v149; // rax
  vertex_node **v150; // rax
  vertex_node **v151; // rbx
  vertex_node *v152; // rcx
  char *v153; // rax
  edge_node *v154; // rax
  double v155; // xmm0_8
  edge_shape *prev; // rcx
  edge_shape *v157; // rdx
  edge_shape *v158; // rdx
  it_node *v159; // rdi
  __int64 v160; // rbp
  double v161; // xmm3_8
  __int64 v162; // r9
  polygon_node **v163; // r15
  edge_node *v164; // r14
  int v165; // r11d
  int v166; // edx
  polygon_node *v167; // rax
  polygon_node *v168; // rcx
  double v169; // xmm0_8
  bool v170; // bp
  int v171; // esi
  bool v172; // bl
  unsigned int v173; // r10d
  gpc_polygon *v174; // rdi
  double *v175; // r15
  unsigned __int64 v176; // r13
  bool v177; // r8
  bool v178; // r9
  bool v179; // bl
  unsigned int v180; // ebp
  bool v181; // r8
  int v182; // edx
  int v183; // esi
  bool v184; // bl
  bool v185; // dl
  int v186; // edx
  __int64 v187; // rbp
  vertex_node **v188; // rax
  vertex_node **v189; // rbx
  vertex_node *v190; // rcx
  char *v191; // rax
  polygon_node **v192; // rbx
  polygon_node *v193; // rax
  double v194; // xmm1_8
  vertex_node **v195; // rax
  vertex_node **v196; // rbp
  vertex_node *v197; // rcx
  char *v198; // rax
  vertex_node **v199; // rax
  vertex_node **v200; // rbx
  vertex_node *v201; // rcx
  char *v202; // rax
  polygon_node *v203; // rax
  __int64 v204; // rbp
  void *v205; // rbx
  vertex_node **v206; // rcx
  double **v207; // rbp
  vertex_node *v208; // rax
  double *v209; // rax
  _QWORD *v210; // rax
  _QWORD *v211; // rbp
  __int64 v212; // rcx
  char *v213; // rax
  double v214; // xmm0_8
  vertex_node **v215; // rax
  vertex_node **v216; // rbx
  vertex_node *v217; // rcx
  char *v218; // rax
  vertex_node **v219; // rax
  vertex_node **v220; // rbx
  vertex_node *v221; // rcx
  char *v222; // rax
  double v223; // xmm0_8
  edge_node *v224; // rbx
  polygon_node *v225; // rax
  vertex_node **v226; // rax
  vertex_node **v227; // rbp
  vertex_node *v228; // rcx
  char *v229; // rax
  vertex_node **v230; // rax
  vertex_node **v231; // rbx
  vertex_node *v232; // rcx
  char *v233; // rax
  vertex_node **v234; // rax
  vertex_node **v235; // rbx
  vertex_node *v236; // rcx
  char *v237; // rax
  edge_node *v238; // rbp
  polygon_node *v239; // rax
  vertex_node **v240; // rax
  vertex_node **v241; // rbx
  vertex_node *v242; // rcx
  char *v243; // rax
  edge_node *v244; // r13
  polygon_node *v245; // rax
  vertex_node **v246; // rax
  vertex_node **v247; // rbx
  vertex_node *v248; // rcx
  char *v249; // rax
  polygon_node *v250; // rax
  vertex_node **v251; // rax
  vertex_node **v252; // rbx
  vertex_node *v253; // rcx
  char *v254; // rax
  polygon_node *v255; // rax
  vertex_node **v256; // rax
  vertex_node **v257; // rbx
  vertex_node *v258; // rcx
  char *v259; // rax
  edge_node *v260; // r13
  polygon_node *v261; // rax
  double v262; // xmm1_8
  vertex_node **v263; // rax
  vertex_node **v264; // rbx
  vertex_node *v265; // rcx
  char *v266; // rax
  edge_node *v267; // rbp
  polygon_node *v268; // rax
  vertex_node **v269; // rax
  vertex_node **v270; // rbx
  vertex_node *v271; // rcx
  char *v272; // rax
  polygon_node *v273; // rax
  vertex_node **v274; // rax
  vertex_node **v275; // rbx
  vertex_node *v276; // rcx
  char *v277; // rax
  polygon_node *v278; // rax
  vertex_node **v279; // rax
  vertex_node **v280; // rbx
  vertex_node *v281; // rcx
  char *v282; // rax
  vertex_node **v283; // rax
  vertex_node **v284; // rbx
  vertex_node *v285; // rcx
  char *v286; // rax
  vertex_node **v287; // rax
  vertex_node **v288; // rbx
  vertex_node *v289; // rcx
  char *v290; // rax
  edge_node *v291; // r13
  polygon_node *v292; // rax
  vertex_node **v293; // rax
  vertex_node **v294; // rbx
  vertex_node *v295; // rcx
  char *v296; // rax
  edge_node *v297; // rbx
  polygon_node *v298; // rax
  vertex_node **v299; // rax
  vertex_node **v300; // rbp
  vertex_node *v301; // rcx
  char *v302; // rax
  polygon_node *v303; // rax
  vertex_node **v304; // rax
  vertex_node **v305; // rbp
  vertex_node *v306; // rcx
  char *v307; // rax
  vertex_node **v308; // rcx
  vertex_node **v309; // rbx
  vertex_node *v310; // rax
  char *v311; // rax
  double v312; // xmm0_8
  __int64 v313; // rax
  _QWORD *v314; // rax
  _QWORD *v315; // rbp
  __int64 v316; // rcx
  polygon_node *v317; // rcx
  edge_shape *v318; // rax
  edge_node *v319; // rsi
  edge_shape **v320; // r15
  edge_shape *v321; // rdx
  edge_shape *v322; // rax
  edge_shape *succ; // rcx
  polygon_node *v324; // rdx
  edge_shape *v325; // rdx
  double xt; // rcx
  it_node *v327; // rdi
  it_node *v328; // rbx
  lmt_node *v329; // rdi
  void *v330; // rbp
  lmt_node *v331; // rbx
  double v332; // [rsp+8h] [rbp-140h]
  double v333; // [rsp+8h] [rbp-140h]
  edge_node *v334; // [rsp+8h] [rbp-140h]
  double x; // [rsp+10h] [rbp-138h]
  double v336; // [rsp+18h] [rbp-130h]
  double v337; // [rsp+18h] [rbp-130h]
  double v338; // [rsp+18h] [rbp-130h]
  double v339; // [rsp+18h] [rbp-130h]
  double v340; // [rsp+18h] [rbp-130h]
  double y; // [rsp+20h] [rbp-128h]
  double v342; // [rsp+28h] [rbp-120h]
  double v343; // [rsp+30h] [rbp-118h]
  double v344; // [rsp+30h] [rbp-118h]
  double v345; // [rsp+30h] [rbp-118h]
  double v346; // [rsp+30h] [rbp-118h]
  double v347; // [rsp+30h] [rbp-118h]
  double v348; // [rsp+30h] [rbp-118h]
  double v349; // [rsp+30h] [rbp-118h]
  double v350; // [rsp+30h] [rbp-118h]
  double v351; // [rsp+30h] [rbp-118h]
  double v352; // [rsp+30h] [rbp-118h]
  edge_node *v353; // [rsp+38h] [rbp-110h]
  double *v354; // [rsp+40h] [rbp-108h]
  double *v355; // [rsp+40h] [rbp-108h]
  double *v356; // [rsp+40h] [rbp-108h]
  double *v357; // [rsp+40h] [rbp-108h]
  double *v358; // [rsp+40h] [rbp-108h]
  double *v359; // [rsp+40h] [rbp-108h]
  double *v360; // [rsp+40h] [rbp-108h]
  __int64 v361; // [rsp+48h] [rbp-100h]
  __int64 v362; // [rsp+48h] [rbp-100h]
  __int64 v363; // [rsp+48h] [rbp-100h]
  __int64 v364; // [rsp+48h] [rbp-100h]
  __int64 v365; // [rsp+48h] [rbp-100h]
  __int64 v366; // [rsp+50h] [rbp-F8h]
  __int64 v367; // [rsp+50h] [rbp-F8h]
  __int64 v368; // [rsp+58h] [rbp-F0h]
  __int64 v369; // [rsp+58h] [rbp-F0h]
  __int64 v370; // [rsp+58h] [rbp-F0h]
  int v371; // [rsp+64h] [rbp-E4h]
  double v372; // [rsp+68h] [rbp-E0h]
  it_node *v373; // [rsp+68h] [rbp-E0h]
  unsigned __int64 v374; // [rsp+70h] [rbp-D8h]
  unsigned __int64 v375; // [rsp+78h] [rbp-D0h]
  int entries; // [rsp+8Ch] [rbp-BCh] BYREF
  double v377; // [rsp+90h] [rbp-B8h]
  edge_node *v378; // [rsp+98h] [rbp-B0h] BYREF
  _BOOL4 v379; // [rsp+A0h] [rbp-A8h]
  int v380; // [rsp+A4h] [rbp-A4h] BYREF
  __int64 v381; // [rsp+A8h] [rbp-A0h]
  void *v382; // [rsp+B0h] [rbp-98h]
  lmt_node *lmt; // [rsp+B8h] [rbp-90h] BYREF
  void *ptr; // [rsp+C0h] [rbp-88h]
  lmt_node *v385; // [rsp+C8h] [rbp-80h]
  gpc_tristrip *v386; // [rsp+D0h] [rbp-78h]
  it_node *it; // [rsp+D8h] [rbp-70h] BYREF
  sb_tree *v388; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v389; // [rsp+E8h] [rbp-60h]
  edge_node *v390; // [rsp+F0h] [rbp-58h]
  polygon_node **v391; // [rsp+F8h] [rbp-50h]
  void *v392; // [rsp+100h] [rbp-48h]
  double v393; // [rsp+108h] [rbp-40h]
  double v394; // [rsp+110h] [rbp-38h]

  v388 = 0;
  it = 0;
  v378 = 0;
  lmt = 0;
  entries = 0;
  v380 = 0;
  num_contours = subj->num_contours;
  v10 = clip->num_contours;
  if ( !subj->num_contours )
  {
    if ( v10 && (unsigned int)op >= GPC_XOR )
    {
      v11 = 0;
      goto LABEL_13;
    }
LABEL_16:
    result->num_strips = 0;
    result->strip = 0;
    return;
  }
  v4 = subj;
  if ( op == GPC_INT && !v10 )
    goto LABEL_16;
  v11 = op == GPC_DIFF;
  if ( (unsigned int)op <= GPC_INT && num_contours > 0 && v10 > 0 )
  {
    minimax_test(subj, clip, op);
    num_contours = subj->num_contours;
  }
  if ( num_contours > 0 )
  {
    v12 = build_lmt(&lmt, &v388, &v380, subj, 1, op);
    goto LABEL_14;
  }
LABEL_13:
  v12 = 0;
LABEL_14:
  ptr = v12;
  if ( clip->num_contours <= 0 )
    v13 = 0;
  else
    v13 = build_lmt(&lmt, &v388, &v380, clip, 0, op);
  v385 = lmt;
  if ( lmt )
  {
    v392 = v13;
    if ( v380 )
    {
      v14 = v380;
      v15 = (double *)malloc(8LL * v380);
      if ( !v15 )
      {
        fprintf(stderr, "gpc malloc failure: %s\n", "sbt creation");
LABEL_428:
        exit(0);
      }
      v16 = (unsigned __int64)v15;
    }
    else
    {
      v14 = 0;
      v16 = 0;
    }
    build_sbt(&entries, (double *)v16, v388);
    entries = 0;
    free_sbtree(&v388);
    v21 = entries;
    v22 = v14;
    if ( entries >= v14 )
    {
      result->strip = 0;
      v27 = (double *)v16;
    }
    else
    {
      LODWORD(v381) = op;
      v386 = result;
      v23 = v11;
      v24 = 0;
      v25 = 0;
      v361 = v19;
      v26 = 0;
      v353 = 0;
      v382 = (void *)v16;
      v27 = (double *)v16;
      do
      {
        entries = v21 + 1;
        v28.m128d_f64[0] = v27[v21];
        if ( v21 + 1 < v22 )
        {
          v6 = v27[v21 + 1];
          v393 = v6 - v28.m128d_f64[0];
        }
        if ( v385 )
        {
          if ( v385->y == v28.m128d_f64[0] )
          {
            first_bound = v385->first_bound;
            if ( first_bound )
            {
              v24 = v25;
              do
              {
                if ( v24 )
                {
                  xb = first_bound->xb;
                  v31 = 0;
                  p_next = &v378;
                  while ( 1 )
                  {
                    dx = v24->xb;
                    if ( dx > xb )
                      break;
                    v33 = v24;
                    if ( xb == dx )
                    {
                      dx = v24->dx;
                      if ( dx > first_bound->dx )
                        break;
                    }
                    p_next = &v24->next;
                    v24 = v24->next;
                    v31 = v33;
                    if ( !v24 )
                      goto LABEL_44;
                  }
                  first_bound->prev = v31;
                  first_bound->next = *p_next;
                  (*p_next)->prev = first_bound;
                  *p_next = first_bound;
                }
                else
                {
                  p_next = &v378;
                  v33 = 0;
LABEL_44:
                  *p_next = first_bound;
                  first_bound->prev = v33;
                  first_bound->next = 0;
                }
                first_bound = first_bound->next_bound;
                v24 = v378;
              }
              while ( first_bound );
            }
            v385 = v385->next;
            v25 = v24;
          }
        }
        else
        {
          v385 = 0;
        }
        v34 = _mm_cmpneq_sd((__m128d)*(unsigned __int64 *)&v25->top.y, v28);
        v25->bundle[0][v25->type] = LOBYTE(v34.m128d_f64[0]) & 1;
        v25->bundle[0][v25->type == 0] = 0;
        v25->bstate[0] = UNBUNDLED;
        next = v25->next;
        for ( i = v25; next; i = v40 )
        {
          v34 = _mm_cmpneq_sd((__m128d)*(unsigned __int64 *)&next->top.y, v28);
          next->bundle[0][next->type] = LOBYTE(v34.m128d_f64[0]) & 1;
          type = next->type;
          next->bundle[0][type == 0] = 0;
          next->bstate[0] = UNBUNDLED;
          v38 = next->bundle[0][type];
          if ( v38 )
          {
            v39 = (__m128d)*(unsigned __int64 *)&i->xb;
            v39.m128d_f64[0] = v39.m128d_f64[0] - next->xb;
            v34 = _mm_and_pd(v39, (__m128d)xmmword_3E49C0);
            dx = 2.220446049250313e-16;
            v40 = next;
            if ( v34.m128d_f64[0] <= 2.220446049250313e-16 )
            {
              v41 = (__m128d)*(unsigned __int64 *)&i->dx;
              v41.m128d_f64[0] = v41.m128d_f64[0] - next->dx;
              v34 = _mm_and_pd(v41, (__m128d)xmmword_3E49C0);
              dx = 2.220446049250313e-16;
              v40 = next;
              if ( v34.m128d_f64[0] <= 2.220446049250313e-16 )
              {
                v34 = (__m128d)*(unsigned __int64 *)&i->top.y;
                v40 = next;
                if ( v34.m128d_f64[0] != v28.m128d_f64[0] )
                {
                  next->bundle[0][type] = i->bundle[0][type] ^ v38;
                  next->bundle[0][next->type == 0] = i->bundle[0][next->type == 0];
                  next->bstate[0] = BUNDLE_HEAD;
                  *(_QWORD *)&i->bundle[0][0] = 0;
                  i->bstate[0] = BUNDLE_TAIL;
                  v40 = next;
                }
              }
            }
          }
          else
          {
            v40 = i;
          }
          next = next->next;
        }
        v374 = v20;
        v375 = (unsigned __int64)v4;
        y = v6;
        x = v28.m128d_f64[0];
        if ( v25 )
        {
          v42 = NH;
          v43 = v23;
          v44 = v26;
          v45 = 0;
          while ( 1 )
          {
            v46 = v25->bundle[0][0];
            v47 = v25->bundle[0][1];
            v48 = v25->bundle[1][0];
            v49 = v25->bundle[1][1];
            v50 = v46 + 2 * v48;
            v51 = v50 == 0;
            v52 = v47 + 2 * v49;
            if ( !v52 && !(v46 + 2 * v48) )
            {
              v53 = v44;
              v23 = v43;
              goto LABEL_182;
            }
            v25->bside[0] = v43;
            v25->bside[1] = v44;
            v54 = v25;
            if ( (unsigned int)v381 >= 2 )
            {
              if ( (_DWORD)v381 == 2 )
              {
                v379 = (v50 | v52) != 0;
                v361 = v44 ^ v43;
                v375 = v47 ^ v46 ^ (unsigned int)v361;
                v374 = v43 ^ (v42 != NH) ^ v44 ^ ((_DWORD)v45 != 0);
                v16 = v49 ^ (unsigned int)v374 ^ v48;
                goto LABEL_84;
              }
              if ( (_DWORD)v381 != 3 )
                goto LABEL_84;
              v55 = v46;
              if ( v50 )
              {
                v56 = 1;
                if ( (_DWORD)v45 || !v44 )
                  goto LABEL_82;
              }
              if ( v52 )
              {
                v56 = v43 == 0 || v42 != NH;
                if ( v56 || v51 )
                  goto LABEL_82;
LABEL_78:
                v56 = v52 != 0 && v43 == v44;
              }
              else
              {
                if ( v50 )
                  goto LABEL_78;
                v56 = 0;
              }
LABEL_82:
              v379 = v56;
              v361 = (v44 | v43) != 0;
              v46 = v55;
              v375 = (v55 ^ v43 | v47 ^ v44) != 0;
              v61 = v43 ^ (v42 != NH);
              v374 = (v61 | v44 ^ ((_DWORD)v45 != 0)) != 0;
              v16 = (v48 ^ v61 | v49 ^ v44 ^ ((_DWORD)v45 != 0)) != 0;
              goto LABEL_83;
            }
            v57 = v47;
            v58 = 1;
            if ( v46 + 2 * v48 == 0 || ((unsigned int)v45 | v44) == 0 )
            {
              if ( v52 )
              {
                v58 = (v42 | v43) != 0;
                if ( v58 || v51 )
                  goto LABEL_80;
              }
              else if ( !v50 )
              {
                v58 = 0;
                goto LABEL_80;
              }
              v58 = v52 != 0 && v43 == v44;
            }
LABEL_80:
            v379 = v58;
            v361 = (v43 != 0) & (unsigned __int8)(v44 != 0);
            v375 = (v43 != v46) & (unsigned __int8)(v44 != v57);
            v59 = (_DWORD)v45 != 0;
            v374 = (v43 != (v42 != NH)) & (unsigned __int8)(v44 != v59);
            v60 = (v44 ^ v59) == v49;
            v47 = v57;
            v16 = ((v43 ^ (v42 != NH)) != v48) & (unsigned __int8)!v60;
LABEL_83:
            v25 = v54;
LABEL_84:
            v23 = v43 ^ v46;
            if ( v50 )
              v42 = next_h_state[(unsigned int)v42 - 1][2 * v50 + 4 + (int)v23];
            v53 = v44 ^ v47;
            if ( v52 )
              v45 = (polygon_node **)(unsigned int)next_h_state[(unsigned int)v45 - 1][2 * v52 + 4 + (int)v53];
            if ( v379 )
            {
              v62 = v34;
              v34 = (__m128d)*(unsigned __int64 *)&v25->xb;
              switch ( (_DWORD)v374 + 8 * (_DWORD)v375 + 4 * (_DWORD)v361 + 2 * (_DWORD)v16 )
              {
                case 1:
                  if ( v34.m128d_f64[0] == v353->xb )
                    goto LABEL_95;
                  v354 = (double *)v16;
                  v63 = v53;
                  v64 = v23;
                  v65 = &v25->outp[1]->v[1];
                  do
                  {
                    v66 = v65;
                    v67 = *v65;
                    v65 = &(*v65)->next;
                  }
                  while ( v67 );
                  v68 = (char *)malloc(0x18u);
                  *v66 = (vertex_node *)v68;
                  if ( !v68 )
                    goto LABEL_427;
                  v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                  *(double *)v68 = v34.m128d_f64[0];
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v68 + 8) = *(unsigned __int64 *)&x;
                  v25 = v54;
                  ++v54->outp[1]->active;
                  v6 = y;
                  v23 = v64;
                  v53 = v63;
                  v16 = (unsigned __int64)v354;
LABEL_95:
                  v25->outp[0] = 0;
                  goto LABEL_181;
                case 2:
                  v356 = (double *)v16;
                  v82 = v53;
                  v83 = v23;
                  v = v25->outp[1]->v;
                  do
                  {
                    v105 = v;
                    v106 = *v;
                    v = &(*v)->next;
                  }
                  while ( v106 );
                  v107 = (char *)malloc(0x18u);
                  *v105 = (vertex_node *)v107;
                  if ( !v107 )
                    goto LABEL_427;
                  v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                  *(double *)v107 = v34.m128d_f64[0];
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v107 + 8) = *(unsigned __int64 *)&x;
                  v25 = v54;
                  ++v54->outp[1]->active;
                  v54->outp[0] = 0;
                  goto LABEL_138;
                case 4:
                  v81 = v353->outp[0];
                  v25->outp[0] = v81;
                  if ( v34.m128d_f64[0] == v353->xb )
                    goto LABEL_181;
                  v356 = (double *)v16;
                  v82 = v53;
                  v83 = v23;
                  v84 = &v81->v[1];
                  do
                  {
                    v85 = v84;
                    v86 = *v84;
                    v84 = &(*v84)->next;
                  }
                  while ( v86 );
                  v87 = (char *)malloc(0x18u);
                  *v85 = (vertex_node *)v87;
                  if ( !v87 )
                    goto LABEL_427;
                  v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                  *(double *)v87 = v34.m128d_f64[0];
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v87 + 8) = *(unsigned __int64 *)&x;
                  v25 = v54;
                  ++v54->outp[0]->active;
                  goto LABEL_145;
                case 5:
                  v25->outp[0] = v353->outp[0];
                  v332 = v34.m128d_f64[0];
                  if ( v371 != 10 )
                  {
                    v369 = v53;
                    v118 = v23;
                    v136 = &v25->outp[1]->v[1];
                    do
                    {
                      v137 = v136;
                      v138 = *v136;
                      v136 = &(*v136)->next;
                    }
                    while ( v138 );
                    v139 = (char *)malloc(0x18u);
                    *v137 = (vertex_node *)v139;
                    if ( !v139 )
                      goto LABEL_427;
                    *(double *)v139 = v34.m128d_f64[0];
                    *(_OWORD *)(v139 + 8) = *(unsigned __int64 *)&x;
                    ++v54->outp[1]->active;
                    v140 = &v54->outp[0]->v[1];
                    do
                    {
                      v141 = v140;
                      v142 = *v140;
                      v140 = &(*v140)->next;
                    }
                    while ( v142 );
                    v143 = (char *)malloc(0x18u);
                    *v141 = (vertex_node *)v143;
                    if ( !v143 )
                      goto LABEL_427;
                    v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                    *(double *)v143 = v34.m128d_f64[0];
                    v28.m128d_f64[0] = x;
                    *(_OWORD *)(v143 + 8) = *(unsigned __int64 *)&x;
                    v25 = v54;
                    ++v54->outp[0]->active;
                    v353 = 0;
                    goto LABEL_169;
                  }
                  if ( v353->bot.y == v28.m128d_f64[0] )
                  {
                    v356 = (double *)v16;
                    v82 = v53;
                    v83 = v23;
                    v114 = &v25->outp[1]->v[1];
                    do
                    {
                      v115 = v114;
                      v116 = *v114;
                      v114 = &(*v114)->next;
                    }
                    while ( v116 );
                    v117 = (char *)malloc(0x18u);
                    *v115 = (vertex_node *)v117;
                    if ( !v117 )
                      goto LABEL_427;
                    v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                    *(double *)v117 = v34.m128d_f64[0];
                    v28.m128d_f64[0] = x;
                    *(_OWORD *)(v117 + 8) = *(unsigned __int64 *)&x;
                    v25 = v54;
                    ++v54->outp[1]->active;
                    v371 = 10;
LABEL_145:
                    v353 = 0;
LABEL_146:
                    v6 = y;
                    v23 = v83;
                    v53 = v82;
                    v16 = (unsigned __int64)v356;
                  }
                  else
                  {
                    v34 = (__m128d)*(unsigned __int64 *)&v25->bot.y;
                    v371 = 10;
                    if ( v34.m128d_f64[0] == v28.m128d_f64[0] )
                    {
                      v359 = (double *)v16;
                      v144 = v53;
                      v366 = v23;
                      v145 = v353->xb;
                      v146 = v353->outp[1]->v;
                      do
                      {
                        v147 = v146;
                        v148 = *v146;
                        v146 = &(*v146)->next;
                      }
                      while ( v148 );
                      v149 = (char *)malloc(0x18u);
                      *v147 = (vertex_node *)v149;
                      if ( !v149 )
                        goto LABEL_427;
                      *(double *)v149 = v145;
                      *(_OWORD *)(v149 + 8) = *(unsigned __int64 *)&x;
                      ++v353->outp[1]->active;
                      v150 = &v54->outp[1]->v[1];
                      v53 = v144;
                      do
                      {
                        v151 = v150;
                        v152 = *v150;
                        v150 = &(*v150)->next;
                      }
                      while ( v152 );
                      v153 = (char *)malloc(0x18u);
                      *v151 = (vertex_node *)v153;
                      v16 = (unsigned __int64)v359;
                      if ( !v153 )
                        goto LABEL_427;
                      v34 = (__m128d)*(unsigned __int64 *)&v332;
                      *(double *)v153 = v332;
                      v28.m128d_f64[0] = x;
                      *(_OWORD *)(v153 + 8) = *(unsigned __int64 *)&x;
                      v25 = v54;
                      ++v54->outp[1]->active;
                      v353 = 0;
LABEL_124:
                      v6 = y;
                      v23 = v366;
                    }
                    else
                    {
LABEL_181:
                      v353 = 0;
                    }
                  }
                  break;
                case 6:
                  v369 = v53;
                  v118 = v23;
                  v119 = v25->outp[1]->v;
                  do
                  {
                    v120 = v119;
                    v121 = *v119;
                    v119 = &(*v119)->next;
                  }
                  while ( v121 );
                  v122 = (char *)malloc(0x18u);
                  *v120 = (vertex_node *)v122;
                  if ( !v122 )
                    goto LABEL_427;
                  v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                  *(double *)v122 = v34.m128d_f64[0];
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v122 + 8) = *(unsigned __int64 *)&x;
                  ++v54->outp[1]->active;
                  v54->outp[0] = v353->outp[0];
                  v6 = y;
                  if ( v34.m128d_f64[0] == v353->xb )
                  {
                    v25 = v54;
                    v23 = v118;
                    v353 = v54;
                  }
                  else
                  {
                    v123 = &v353->outp[0]->v[1];
                    do
                    {
                      v124 = v123;
                      v125 = *v123;
                      v123 = &(*v123)->next;
                    }
                    while ( v125 );
                    v126 = (char *)malloc(0x18u);
                    *v124 = (vertex_node *)v126;
                    if ( !v126 )
                      goto LABEL_427;
                    v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                    *(double *)v126 = v34.m128d_f64[0];
                    v28.m128d_f64[0] = x;
                    *(_OWORD *)(v126 + 8) = *(unsigned __int64 *)&x;
                    ++v353->outp[0]->active;
                    v25 = v54;
                    v353 = v54;
LABEL_169:
                    v6 = y;
                    v23 = v118;
                  }
                  v53 = v369;
                  break;
                case 7:
                  if ( v371 != 10 )
                    goto LABEL_120;
                  v357 = (double *)v16;
                  v88 = v53;
                  v89 = v23;
                  v90 = v353;
                  if ( v353->bot.y == v28.m128d_f64[0] )
                    goto LABEL_119;
                  v372 = v353->xb;
                  v91 = v353->outp[1]->v;
                  do
                  {
                    v92 = v91;
                    v93 = *v91;
                    v91 = &(*v91)->next;
                  }
                  while ( v93 );
                  v94 = (char *)malloc(0x18u);
                  *v92 = (vertex_node *)v94;
                  if ( !v94 )
                    goto LABEL_427;
                  *(double *)v94 = v372;
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v94 + 8) = *(unsigned __int64 *)&x;
                  v90 = v353;
                  ++v353->outp[1]->active;
LABEL_119:
                  dx = v28.m128d_f64[0];
                  new_tristrip(v45, v90, v28.m128d_f64[0], v6);
                  v23 = v89;
                  v53 = v88;
                  v25 = v54;
                  v16 = (unsigned __int64)v357;
LABEL_120:
                  v366 = v23;
                  v95 = v353->outp[0];
                  v25->outp[0] = v95;
                  v96 = &v95->v[1];
                  do
                  {
                    v97 = v96;
                    v98 = *v96;
                    v96 = &(*v96)->next;
                  }
                  while ( v98 );
                  v99 = (char *)malloc(0x18u);
                  *v97 = (vertex_node *)v99;
                  if ( !v99 )
                    goto LABEL_427;
                  v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                  *(double *)v99 = v34.m128d_f64[0];
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v99 + 8) = *(unsigned __int64 *)&x;
                  v25 = v54;
                  ++v54->outp[0]->active;
                  goto LABEL_124;
                case 8:
                  v108 = v25;
                  dx = v28.m128d_f64[0];
                  v109 = v23;
                  new_tristrip(v45, v108, v28.m128d_f64[0], v6);
                  v28.m128d_f64[0] = x;
                  v23 = v109;
                  v25 = v54;
                  v6 = y;
                  v353 = v54;
                  break;
                case 9:
                  v356 = (double *)v16;
                  v82 = v53;
                  v83 = v23;
                  v110 = &v25->outp[1]->v[1];
                  do
                  {
                    v111 = v110;
                    v112 = *v110;
                    v110 = &(*v110)->next;
                  }
                  while ( v112 );
                  v113 = (char *)malloc(0x18u);
                  *v111 = (vertex_node *)v113;
                  if ( !v113 )
                    goto LABEL_427;
                  v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                  *(double *)v113 = v34.m128d_f64[0];
                  dx = x;
                  *(_OWORD *)(v113 + 8) = *(unsigned __int64 *)&x;
                  v25 = v54;
                  ++v54->outp[1]->active;
                  v54->outp[0] = 0;
                  new_tristrip(v45, v54, x, v6);
                  v28.m128d_f64[0] = x;
LABEL_138:
                  v353 = v54;
                  goto LABEL_146;
                case 10:
                  v333 = v25->xb;
                  v34 = (__m128d)*(unsigned __int64 *)&v25->bot.y;
                  if ( v34.m128d_f64[0] == v28.m128d_f64[0] )
                  {
                    v358 = (double *)v16;
                    v129 = v53;
                    v130 = v23;
                    v131 = v25->outp[1]->v;
                    do
                    {
                      v132 = v131;
                      v133 = *v131;
                      v131 = &(*v131)->next;
                    }
                    while ( v133 );
                    v134 = (char *)malloc(0x18u);
                    *v132 = (vertex_node *)v134;
                    if ( !v134 )
                    {
LABEL_427:
                      fprintf(stderr, "gpc malloc failure: %s\n", "tristrip vertex creation");
                      goto LABEL_428;
                    }
                    v34 = (__m128d)*(unsigned __int64 *)&v333;
                    *(double *)v134 = v333;
                    v28.m128d_f64[0] = x;
                    *(_OWORD *)(v134 + 8) = *(unsigned __int64 *)&x;
                    v25 = v54;
                    v135 = v54->outp[1];
                    ++v135->active;
                    v6 = y;
                    v23 = v130;
                    v53 = v129;
                    v16 = (unsigned __int64)v358;
                  }
                  else
                  {
                    v135 = v25->outp[1];
                  }
                  v25->outp[0] = v135;
                  v371 = 10;
                  v353 = v25;
                  break;
                case 11:
                  v127 = v25;
                  dx = v28.m128d_f64[0];
                  v128 = v23;
                  new_tristrip(v45, v127, v28.m128d_f64[0], v6);
                  v28.m128d_f64[0] = x;
                  v23 = v128;
                  v25 = v54;
                  v6 = y;
                  v371 = 11;
                  v353 = v54;
                  break;
                case 13:
                  v355 = (double *)v16;
                  if ( v371 != 10 )
                    goto LABEL_104;
                  v69 = v23;
                  v70 = v353;
                  if ( v353->bot.y == v28.m128d_f64[0] )
                    goto LABEL_103;
                  v368 = v53;
                  v71 = v353->xb;
                  v72 = v353->outp[1]->v;
                  do
                  {
                    v73 = v72;
                    v74 = *v72;
                    v72 = &(*v72)->next;
                  }
                  while ( v74 );
                  v75 = (char *)malloc(0x18u);
                  *v73 = (vertex_node *)v75;
                  if ( !v75 )
                    goto LABEL_427;
                  *(double *)v75 = v71;
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v75 + 8) = *(unsigned __int64 *)&x;
                  v70 = v353;
                  ++v353->outp[1]->active;
                  v53 = v368;
LABEL_103:
                  dx = v28.m128d_f64[0];
                  new_tristrip(v45, v70, v28.m128d_f64[0], v6);
                  v23 = v69;
                  v25 = v54;
LABEL_104:
                  v76 = v23;
                  v77 = &v25->outp[1]->v[1];
                  do
                  {
                    v78 = v77;
                    v79 = *v77;
                    v77 = &(*v77)->next;
                  }
                  while ( v79 );
                  v80 = (char *)malloc(0x18u);
                  *v78 = (vertex_node *)v80;
                  if ( !v80 )
                    goto LABEL_427;
                  v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                  *(double *)v80 = v34.m128d_f64[0];
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v80 + 8) = *(unsigned __int64 *)&x;
                  v25 = v54;
                  ++v54->outp[1]->active;
                  v54->outp[0] = 0;
                  v6 = y;
                  v23 = v76;
                  v16 = (unsigned __int64)v355;
                  break;
                case 14:
                  v356 = (double *)v16;
                  v82 = v53;
                  v83 = v23;
                  v100 = v25->outp[1]->v;
                  do
                  {
                    v101 = v100;
                    v102 = *v100;
                    v100 = &(*v100)->next;
                  }
                  while ( v102 );
                  v103 = (char *)malloc(0x18u);
                  *v101 = (vertex_node *)v103;
                  if ( !v103 )
                    goto LABEL_427;
                  v34 = (__m128d)*(unsigned __int64 *)&v34.m128d_f64[0];
                  *(double *)v103 = v34.m128d_f64[0];
                  v28.m128d_f64[0] = x;
                  *(_OWORD *)(v103 + 8) = *(unsigned __int64 *)&x;
                  v25 = v54;
                  ++v54->outp[1]->active;
                  v54->outp[0] = 0;
                  v371 = 14;
                  goto LABEL_146;
                default:
                  v34 = v62;
                  break;
              }
            }
            else
            {
              v379 = 0;
            }
LABEL_182:
            v25 = v25->next;
            v43 = v23;
            v44 = v53;
            if ( !v25 )
              goto LABEL_185;
          }
        }
        v53 = v26;
LABEL_185:
        v26 = v53;
        v25 = v378;
        if ( v378 )
        {
          v154 = v378;
          v4 = (gpc_polygon *)v375;
          v20 = v374;
          v27 = (double *)v382;
          while ( 1 )
          {
            v155 = v154->top.y;
            if ( v155 == v28.m128d_f64[0] )
              break;
            if ( v155 == v6 )
              v154->xt = v154->top.x;
            else
              v154->xt = (v6 - v154->bot.y) * v154->dx + v154->bot.x;
LABEL_202:
            v154 = v154->next;
            if ( !v154 )
            {
              v378 = v25;
              v24 = v25;
              goto LABEL_205;
            }
          }
          prev = v154->prev;
          v157 = v154->next;
          if ( prev )
          {
            prev->next = v157;
            if ( !v157 )
            {
LABEL_191:
              if ( prev )
              {
                if ( v154->bstate[1] == BUNDLE_HEAD && prev->bstate[1] == BUNDLE_TAIL )
                {
                  prev->outp[1] = v154->outp[1];
                  prev->bstate[1] = UNBUNDLED;
                  v158 = prev->prev;
                  if ( v158 )
                  {
                    if ( v158->bstate[1] == BUNDLE_TAIL )
                      prev->bstate[1] = BUNDLE_HEAD;
                  }
                }
              }
              goto LABEL_202;
            }
          }
          else
          {
            v25 = v154->next;
            if ( !v157 )
              goto LABEL_191;
          }
          v157->prev = prev;
          goto LABEL_191;
        }
        v24 = 0;
        v4 = (gpc_polygon *)v375;
        v20 = v374;
        v27 = (double *)v382;
LABEL_205:
        v22 = v380;
        if ( entries >= v380 )
        {
          v25 = v24;
        }
        else
        {
          v389 = (unsigned int)v380;
          v367 = v23;
          build_intersection_table(&it, v24, v393, dx);
          v159 = it;
          if ( it )
          {
            v390 = v25;
            v6 = y;
            v23 = v367;
            v160 = v26;
            v370 = v26;
            v161 = x;
            v162 = v361;
            while ( 1 )
            {
              v163 = (polygon_node **)v159->ie[0];
              v164 = v159->ie[1];
              v165 = v159->ie[0]->bundle[0][0];
              if ( !v165 && !*((_DWORD *)v163 + 20) )
                goto LABEL_375;
              v166 = v164->bundle[0][0];
              if ( !v166 && !v164->bundle[0][1] )
                goto LABEL_375;
              v167 = v163[14];
              v168 = v164->outp[0];
              v169 = v159->point.x;
              dx = v159->point.y + v161;
              v170 = v165 && !*((_DWORD *)v163 + 23) || (v166 || !v165 && *((_DWORD *)v163 + 23)) && v164->bside[0] != 0;
              v171 = *((_DWORD *)v163 + 20);
              v334 = v25;
              v373 = v159;
              v172 = v171 && !*((_DWORD *)v163 + 24)
                  || (v164->bundle[0][1] || !v171 && *((_DWORD *)v163 + 24)) && v164->bside[1] != 0;
              v173 = v172;
              v391 = (polygon_node **)v159->ie[0];
              if ( (unsigned int)v381 < 2 )
                break;
              v25 = v334;
              if ( (_DWORD)v381 == 2 )
              {
                v176 = v173 ^ v170;
                v182 = v170 ^ v166;
                v183 = v165 ^ v171;
                v25 = v334;
                v175 = (double *)(v182 ^ v173 ^ v164->bundle[0][1]);
                v174 = (gpc_polygon *)(v173 ^ v164->bundle[0][1] ^ v182 ^ v183);
                v162 = v173 ^ v183 ^ v170;
                v23 = v367;
              }
              else
              {
                v174 = (gpc_polygon *)v375;
                v175 = (double *)v16;
                v176 = v374;
                v23 = v367;
                if ( (_DWORD)v381 == 3 )
                {
                  v177 = 1;
                  v178 = 1;
                  if ( v166 == v170 )
                    v178 = v164->bundle[0][1] != v173;
                  v179 = (v170 ^ v165 | v173 ^ v171) != 0;
                  if ( (v170 ^ v166) == v165 )
                    v177 = (v173 ^ v164->bundle[0][1]) != v171;
                  v180 = v173 | v170;
                  v175 = (double *)v178;
                  v162 = v179;
                  v174 = (gpc_polygon *)v177;
                  goto LABEL_245;
                }
              }
LABEL_246:
              v375 = (unsigned __int64)v174;
              v360 = v175;
              v374 = v176;
              v186 = 8 * (_DWORD)v174 + 4 * v162 + 2 * (_DWORD)v175 + v176 - 1;
              v16 = (unsigned __int64)v175;
              v160 = v370;
              v159 = v373;
              v342 = dx;
              v163 = v391;
              switch ( v186 )
              {
                case 0:
                  if ( !v167 || !v168 )
                    goto LABEL_375;
                  v187 = v162;
                  v188 = v167->v;
                  do
                  {
                    v189 = v188;
                    v190 = *v188;
                    v188 = &(*v188)->next;
                  }
                  while ( v190 );
                  v191 = (char *)malloc(0x18u);
                  *v189 = (vertex_node *)v191;
                  if ( !v191 )
                    goto LABEL_427;
                  *(double *)v191 = v169;
                  *(_OWORD *)(v191 + 8) = *(unsigned __int64 *)&dx;
                  ++v163[14]->active;
                  v163[14] = 0;
                  v164->outp[0] = 0;
                  goto LABEL_285;
                case 1:
                  if ( !v168 )
                    goto LABEL_375;
                  v205 = v164;
                  do
                    v205 = (void *)*((_QWORD *)v205 + 17);
                  while ( !*((_QWORD *)v205 + 14) );
                  v363 = v162;
                  v343 = *((double *)v205 + 2);
                  dx = (dx - *((double *)v205 + 3)) * *((double *)v205 + 8);
                  v377 = dx;
                  v206 = v168->v;
                  do
                  {
                    v207 = (double **)v206;
                    v208 = *v206;
                    v206 = &(*v206)->next;
                  }
                  while ( v208 );
                  v209 = (double *)malloc(0x18u);
                  *v207 = v209;
                  if ( !v209 )
                    goto LABEL_427;
                  *v209 = v169;
                  v209[1] = v342;
                  v209[2] = 0.0;
                  ++v164->outp[0]->active;
                  v344 = v343 + v377;
                  v210 = (_QWORD *)(*((_QWORD *)v205 + 14) + 16LL);
                  do
                  {
                    v211 = v210;
                    v212 = *v210;
                    v210 = (_QWORD *)(*v210 + 16LL);
                  }
                  while ( v212 );
                  v213 = (char *)malloc(0x18u);
                  *v211 = v213;
                  if ( !v213 )
                    goto LABEL_427;
                  v214 = v344;
                  goto LABEL_371;
                case 2:
                case 4:
                case 9:
                case 11:
                  goto LABEL_375;
                case 3:
                  if ( !v167 )
                    goto LABEL_375;
                  v192 = v391;
                  do
                  {
                    v192 = (polygon_node **)v192[16];
                    v193 = v192[14];
                  }
                  while ( !v193 );
                  v362 = v162;
                  v194 = dx - *((double *)v192 + 3);
                  v377 = *((double *)v192 + 2);
                  dx = v194 * *((double *)v192 + 8);
                  v195 = v193->v;
                  do
                  {
                    v196 = v195;
                    v197 = *v195;
                    v195 = &(*v195)->next;
                  }
                  while ( v197 );
                  v198 = (char *)malloc(0x18u);
                  *v196 = (vertex_node *)v198;
                  if ( !v198 )
                    goto LABEL_427;
                  *(double *)v198 = v377 + dx;
                  *(_OWORD *)(v198 + 8) = *(unsigned __int64 *)&v342;
                  ++v192[14]->active;
                  v199 = &v163[14]->v[1];
                  v160 = v370;
                  do
                  {
                    v200 = v199;
                    v201 = *v199;
                    v199 = &(*v199)->next;
                  }
                  while ( v201 );
                  v202 = (char *)malloc(0x18u);
                  *v200 = (vertex_node *)v202;
                  if ( !v202 )
                    goto LABEL_427;
                  *(double *)v202 = v169;
                  *(_OWORD *)(v202 + 8) = *(unsigned __int64 *)&v342;
                  v203 = v163[14];
                  ++v203->active;
                  v164->outp[0] = v203;
                  v163[14] = 0;
                  goto LABEL_360;
                case 5:
                  if ( !v167 || !v168 )
                    goto LABEL_375;
                  v364 = v162;
                  v230 = &v167->v[1];
                  do
                  {
                    v231 = v230;
                    v232 = *v230;
                    v230 = &(*v230)->next;
                  }
                  while ( v232 );
                  v233 = (char *)malloc(0x18u);
                  *v231 = (vertex_node *)v233;
                  if ( !v233 )
                    goto LABEL_427;
                  *(double *)v233 = v169;
                  *(_OWORD *)(v233 + 8) = *(unsigned __int64 *)&dx;
                  ++v163[14]->active;
                  v234 = v164->outp[0]->v;
                  do
                  {
                    v235 = v234;
                    v236 = *v234;
                    v234 = &(*v234)->next;
                  }
                  while ( v236 );
                  v237 = (char *)malloc(0x18u);
                  *v235 = (vertex_node *)v237;
                  if ( !v237 )
                    goto LABEL_427;
                  *(double *)v237 = v169;
                  *(_OWORD *)(v237 + 8) = *(unsigned __int64 *)&dx;
                  ++v164->outp[0]->active;
                  v238 = (edge_node *)v163;
                  do
                  {
                    v238 = v238->prev;
                    v239 = v238->outp[0];
                  }
                  while ( !v239 );
                  v345 = v238->bot.x;
                  v377 = (dx - v238->bot.y) * v238->dx;
                  v240 = v239->v;
                  do
                  {
                    v241 = v240;
                    v242 = *v240;
                    v240 = &(*v240)->next;
                  }
                  while ( v242 );
                  v243 = (char *)malloc(0x18u);
                  *v241 = (vertex_node *)v243;
                  if ( !v243 )
                    goto LABEL_427;
                  *(double *)v243 = v345 + v377;
                  *(_OWORD *)(v243 + 8) = *(unsigned __int64 *)&dx;
                  ++v238->outp[0]->active;
                  new_tristrip(v163, v238, dx, v6);
                  v244 = v164;
                  do
                  {
                    v244 = v244->next;
                    v245 = v244->outp[0];
                  }
                  while ( !v245 );
                  v346 = v244->bot.x;
                  v377 = (dx - v244->bot.y) * v244->dx;
                  v246 = &v245->v[1];
                  do
                  {
                    v247 = v246;
                    v248 = *v246;
                    v246 = &(*v246)->next;
                  }
                  while ( v248 );
                  v249 = (char *)malloc(0x18u);
                  *v247 = (vertex_node *)v249;
                  if ( !v249 )
                    goto LABEL_427;
                  v347 = v346 + v377;
                  *(double *)v249 = v347;
                  *(_OWORD *)(v249 + 8) = *(unsigned __int64 *)&dx;
                  ++v244->outp[0]->active;
                  v250 = v238->outp[0];
                  v164->outp[0] = v250;
                  v251 = &v250->v[1];
                  do
                  {
                    v252 = v251;
                    v253 = *v251;
                    v251 = &(*v251)->next;
                  }
                  while ( v253 );
                  v254 = (char *)malloc(0x18u);
                  *v252 = (vertex_node *)v254;
                  if ( !v254 )
                    goto LABEL_427;
                  *(double *)v254 = v169;
                  *(_OWORD *)(v254 + 8) = *(unsigned __int64 *)&dx;
                  ++v164->outp[0]->active;
                  new_tristrip(v163, (edge_node *)v163, dx, v6);
                  v255 = v163[14];
                  v244->outp[0] = v255;
                  v256 = &v255->v[1];
                  do
                  {
                    v257 = v256;
                    v258 = *v256;
                    v256 = &(*v256)->next;
                  }
                  while ( v258 );
                  v259 = (char *)malloc(0x18u);
                  *v257 = (vertex_node *)v259;
                  if ( !v259 )
                    goto LABEL_427;
                  *(double *)v259 = v347;
                  *(_OWORD *)(v259 + 8) = *(unsigned __int64 *)&dx;
                  ++v244->outp[0]->active;
                  v6 = y;
                  v23 = v367;
                  v160 = v370;
                  v25 = v334;
                  v161 = x;
                  v162 = v364;
                  v16 = (unsigned __int64)v360;
                  break;
                case 6:
                  v260 = (edge_node *)v391;
                  do
                  {
                    v260 = v260->prev;
                    v261 = v260->outp[0];
                  }
                  while ( !v261 );
                  v365 = v162;
                  v262 = dx - v260->bot.y;
                  v377 = v260->bot.x;
                  v348 = v262 * v260->dx;
                  v263 = v261->v;
                  do
                  {
                    v264 = v263;
                    v265 = *v263;
                    v263 = &(*v263)->next;
                  }
                  while ( v265 );
                  v266 = (char *)malloc(0x18u);
                  *v264 = (vertex_node *)v266;
                  if ( !v266 )
                    goto LABEL_427;
                  v377 = v377 + v348;
                  *(double *)v266 = v377;
                  *(_OWORD *)(v266 + 8) = *(unsigned __int64 *)&v342;
                  ++v260->outp[0]->active;
                  v267 = v164;
                  do
                  {
                    v267 = v267->next;
                    v268 = v267->outp[0];
                  }
                  while ( !v268 );
                  v349 = v267->bot.x;
                  v394 = (v342 - v267->bot.y) * v267->dx;
                  v269 = &v268->v[1];
                  do
                  {
                    v270 = v269;
                    v271 = *v269;
                    v269 = &(*v269)->next;
                  }
                  while ( v271 );
                  v272 = (char *)malloc(0x18u);
                  *v270 = (vertex_node *)v272;
                  if ( !v272 )
                    goto LABEL_427;
                  v350 = v349 + v394;
                  *(double *)v272 = v350;
                  *(_OWORD *)(v272 + 8) = *(unsigned __int64 *)&v342;
                  ++v267->outp[0]->active;
                  new_tristrip(v163, v260, v342, v6);
                  v273 = v260->outp[0];
                  v164->outp[0] = v273;
                  v274 = &v273->v[1];
                  do
                  {
                    v275 = v274;
                    v276 = *v274;
                    v274 = &(*v274)->next;
                  }
                  while ( v276 );
                  v277 = (char *)malloc(0x18u);
                  *v275 = (vertex_node *)v277;
                  if ( !v277 )
                    goto LABEL_427;
                  *(double *)v277 = v169;
                  dx = v342;
                  *(_OWORD *)(v277 + 8) = *(unsigned __int64 *)&v342;
                  ++v164->outp[0]->active;
                  new_tristrip(v163, (edge_node *)v163, v342, v6);
                  v278 = v163[14];
                  v267->outp[0] = v278;
                  v279 = &v278->v[1];
                  do
                  {
                    v280 = v279;
                    v281 = *v279;
                    v279 = &(*v279)->next;
                  }
                  while ( v281 );
                  v282 = (char *)malloc(0x18u);
                  *v280 = (vertex_node *)v282;
                  if ( !v282 )
                    goto LABEL_427;
                  *(double *)v282 = v350;
                  *(_OWORD *)(v282 + 8) = *(unsigned __int64 *)&v342;
                  ++v267->outp[0]->active;
                  v6 = y;
                  v23 = v367;
                  v25 = v334;
                  v161 = x;
                  v162 = v365;
                  v160 = v370;
                  v16 = (unsigned __int64)v360;
                  break;
                case 7:
                  v204 = v162;
                  new_tristrip(v391, v164, dx, v6);
                  v159 = v373;
                  v162 = v204;
                  v160 = v370;
                  v161 = x;
                  v23 = v367;
                  v6 = y;
                  v163[14] = v164->outp[0];
                  if ( !*((_DWORD *)v163 + 19) )
                    goto LABEL_377;
                  goto LABEL_376;
                case 8:
                  if ( !v167 || !v168 )
                    goto LABEL_375;
                  v187 = v162;
                  v215 = v167->v;
                  do
                  {
                    v216 = v215;
                    v217 = *v215;
                    v215 = &(*v215)->next;
                  }
                  while ( v217 );
                  v218 = (char *)malloc(0x18u);
                  *v216 = (vertex_node *)v218;
                  if ( !v218 )
                    goto LABEL_427;
                  *(double *)v218 = v169;
                  *(_OWORD *)(v218 + 8) = *(unsigned __int64 *)&dx;
                  ++v163[14]->active;
                  new_tristrip(v163, v164, dx, v6);
                  v163[14] = v164->outp[0];
LABEL_285:
                  v6 = y;
                  v23 = v367;
                  v25 = v334;
                  v161 = x;
                  v162 = v187;
                  goto LABEL_373;
                case 10:
                  if ( !v167 )
                    goto LABEL_375;
                  v363 = v162;
                  v219 = v167->v;
                  do
                  {
                    v220 = v219;
                    v221 = *v219;
                    v219 = &(*v219)->next;
                  }
                  while ( v221 );
                  v222 = (char *)malloc(0x18u);
                  *v220 = (vertex_node *)v222;
                  if ( !v222 )
                    goto LABEL_427;
                  *(double *)v222 = v169;
                  v223 = dx;
                  *(_OWORD *)(v222 + 8) = *(unsigned __int64 *)&dx;
                  ++v163[14]->active;
                  v224 = v164;
                  do
                  {
                    v224 = v224->next;
                    v225 = v224->outp[0];
                  }
                  while ( !v225 );
                  dx = v224->bot.x;
                  v336 = (v223 - v224->bot.y) * v224->dx;
                  v226 = &v225->v[1];
                  do
                  {
                    v227 = v226;
                    v228 = *v226;
                    v226 = &(*v226)->next;
                  }
                  while ( v228 );
                  v229 = (char *)malloc(0x18u);
                  *v227 = (vertex_node *)v229;
                  if ( !v229 )
                    goto LABEL_427;
                  *(double *)v229 = dx + v336;
                  *(_OWORD *)(v229 + 8) = *(unsigned __int64 *)&v342;
                  ++v224->outp[0]->active;
                  v164->outp[0] = v163[14];
                  v163[14] = 0;
                  goto LABEL_372;
                case 12:
                  if ( !v168 )
                    goto LABEL_375;
                  v363 = v162;
                  v308 = &v168->v[1];
                  do
                  {
                    v309 = v308;
                    v310 = *v308;
                    v308 = &(*v308)->next;
                  }
                  while ( v310 );
                  v311 = (char *)malloc(0x18u);
                  *v309 = (vertex_node *)v311;
                  if ( !v311 )
                    goto LABEL_427;
                  *(double *)v311 = v169;
                  v312 = dx;
                  *(_OWORD *)(v311 + 8) = *(unsigned __int64 *)&dx;
                  ++v164->outp[0]->active;
                  v205 = v163;
                  do
                  {
                    v205 = (void *)*((_QWORD *)v205 + 16);
                    v313 = *((_QWORD *)v205 + 14);
                  }
                  while ( !v313 );
                  dx = *((double *)v205 + 2);
                  v340 = (v312 - *((double *)v205 + 3)) * *((double *)v205 + 8);
                  v314 = (_QWORD *)(v313 + 8);
                  do
                  {
                    v315 = v314;
                    v316 = *v314;
                    v314 = (_QWORD *)(*v314 + 16LL);
                  }
                  while ( v316 );
                  v213 = (char *)malloc(0x18u);
                  *v315 = v213;
                  if ( !v213 )
                    goto LABEL_427;
                  v214 = dx + v340;
LABEL_371:
                  *(double *)v213 = v214;
                  *(_OWORD *)(v213 + 8) = *(unsigned __int64 *)&v342;
                  ++**((_DWORD **)v205 + 14);
                  v163[14] = v164->outp[0];
                  v164->outp[0] = 0;
LABEL_372:
                  v6 = y;
                  v23 = v367;
                  v25 = v334;
                  v161 = x;
                  v162 = v363;
LABEL_373:
                  v160 = v370;
                  break;
                case 13:
                  if ( !v167 || !v168 )
                    goto LABEL_375;
                  v362 = v162;
                  v283 = &v167->v[1];
                  do
                  {
                    v284 = v283;
                    v285 = *v283;
                    v283 = &(*v283)->next;
                  }
                  while ( v285 );
                  v286 = (char *)malloc(0x18u);
                  *v284 = (vertex_node *)v286;
                  if ( !v286 )
                    goto LABEL_427;
                  *(double *)v286 = v169;
                  *(_OWORD *)(v286 + 8) = *(unsigned __int64 *)&dx;
                  ++v163[14]->active;
                  v287 = v164->outp[0]->v;
                  do
                  {
                    v288 = v287;
                    v289 = *v287;
                    v287 = &(*v287)->next;
                  }
                  while ( v289 );
                  v290 = (char *)malloc(0x18u);
                  *v288 = (vertex_node *)v290;
                  if ( !v290 )
                    goto LABEL_427;
                  *(double *)v290 = v169;
                  *(_OWORD *)(v290 + 8) = *(unsigned __int64 *)&dx;
                  ++v164->outp[0]->active;
                  v163[14] = 0;
                  v164->outp[0] = 0;
                  v291 = (edge_node *)v163;
                  do
                  {
                    v291 = v291->prev;
                    v292 = v291->outp[0];
                  }
                  while ( !v292 );
                  v337 = v291->bot.x;
                  v351 = (dx - v291->bot.y) * v291->dx;
                  v293 = v292->v;
                  do
                  {
                    v294 = v293;
                    v295 = *v293;
                    v293 = &(*v293)->next;
                  }
                  while ( v295 );
                  v296 = (char *)malloc(0x18u);
                  *v294 = (vertex_node *)v296;
                  if ( !v296 )
                    goto LABEL_427;
                  *(double *)v296 = v337 + v351;
                  *(_OWORD *)(v296 + 8) = *(unsigned __int64 *)&dx;
                  ++v291->outp[0]->active;
                  new_tristrip(v163, v291, dx, v6);
                  v297 = v164;
                  do
                  {
                    v297 = v297->next;
                    v298 = v297->outp[0];
                  }
                  while ( !v298 );
                  v338 = v297->bot.x;
                  dx = (dx - v297->bot.y) * v297->dx;
                  v352 = (v342 - v297->bot.y) * v297->dx;
                  v299 = &v298->v[1];
                  do
                  {
                    v300 = v299;
                    v301 = *v299;
                    v299 = &(*v299)->next;
                  }
                  while ( v301 );
                  v302 = (char *)malloc(0x18u);
                  *v300 = (vertex_node *)v302;
                  if ( !v302 )
                    goto LABEL_427;
                  v339 = v338 + v352;
                  *(double *)v302 = v339;
                  *(_OWORD *)(v302 + 8) = *(unsigned __int64 *)&v342;
                  ++v297->outp[0]->active;
                  v303 = v291->outp[0];
                  v297->outp[0] = v303;
                  v304 = &v303->v[1];
                  do
                  {
                    v305 = v304;
                    v306 = *v304;
                    v304 = &(*v304)->next;
                  }
                  while ( v306 );
                  v307 = (char *)malloc(0x18u);
                  *v305 = (vertex_node *)v307;
                  v160 = v370;
                  v16 = (unsigned __int64)v360;
                  if ( !v307 )
                    goto LABEL_427;
                  *(double *)v307 = v339;
                  *(_OWORD *)(v307 + 8) = *(unsigned __int64 *)&v342;
                  ++v297->outp[0]->active;
LABEL_360:
                  v6 = y;
                  v23 = v367;
                  v25 = v334;
                  v161 = x;
                  v162 = v362;
                  break;
                default:
                  v16 = (unsigned __int64)v360;
                  v160 = v370;
                  v159 = v373;
                  v163 = v391;
                  if ( !*((_DWORD *)v391 + 19) )
                    goto LABEL_377;
                  goto LABEL_376;
              }
              v159 = v373;
LABEL_375:
              if ( *((_DWORD *)v163 + 19) )
LABEL_376:
                v164->bside[0] = v164->bside[0] == 0;
LABEL_377:
              if ( v164->bundle[0][0] )
                *((_DWORD *)v163 + 23) = *((_DWORD *)v163 + 23) == 0;
              if ( *((_DWORD *)v163 + 20) )
                v164->bside[1] = v164->bside[1] == 0;
              if ( v164->bundle[0][1] )
                *((_DWORD *)v163 + 24) = *((_DWORD *)v163 + 24) == 0;
              v317 = v163[16];
              v318 = v164->next;
              if ( v318 )
                v318->prev = (edge_shape *)v163;
              if ( *((_DWORD *)v163 + 25) == 1 )
              {
                while ( 1 )
                {
                  v317 = (polygon_node *)v317[3].v[0];
                  if ( !v317 )
                    break;
                  if ( HIDWORD(v317[1].proxy) || v317[2].active || HIDWORD(v317[2].v[1]) == 1 )
                    goto LABEL_392;
                }
LABEL_393:
                v321 = v390;
                v164->next = v390;
                v24 = (edge_node *)v163[17];
                v320 = (edge_shape **)(v163 + 17);
                v378 = v24;
                v317 = 0;
                v25 = v24;
                v319 = v24;
                v390 = v24;
                goto LABEL_394;
              }
              if ( !v317 )
                goto LABEL_393;
LABEL_392:
              v164->next = (edge_shape *)v317[3].v[1];
              v317[3].v[1] = (vertex_node *)v163[17];
              v319 = (edge_node *)v163[17];
              v320 = (edge_shape **)(v163 + 17);
              v321 = v164->next;
LABEL_394:
              v319->prev = (edge_shape *)v317;
              v321->prev = v164;
              *v320 = v318;
              v159 = v159->next;
              if ( !v159 )
                goto LABEL_397;
            }
            v181 = v166 != v170 && v164->bundle[0][1] != v172;
            v184 = v165 != v170 && v171 != v172;
            v185 = (v170 ^ v166) != v165 && (v173 ^ v164->bundle[0][1]) != v171;
            v180 = (unsigned __int8)v173 & v170;
            v175 = (double *)v181;
            v162 = v184;
            v174 = (gpc_polygon *)v185;
LABEL_245:
            v176 = v180;
            v23 = v367;
            v25 = v334;
            goto LABEL_246;
          }
          v6 = y;
          v23 = v367;
          v162 = v361;
          v160 = v26;
LABEL_397:
          v26 = v160;
          v361 = v162;
          if ( v24 )
          {
            v4 = (gpc_polygon *)v375;
            v20 = v374;
            v27 = (double *)v382;
            while ( 1 )
            {
              v322 = v24->next;
              succ = v24->succ;
              v324 = v24->outp[0];
              if ( !succ || v24->top.y != v6 )
              {
                v24->outp[1] = v324;
                v24->bstate[1] = v24->bstate[0];
                xt = v24->xt;
                *(_QWORD *)&v24->bundle[1][0] = *(_QWORD *)&v24->bundle[0][0];
                v24->xb = xt;
                goto LABEL_408;
              }
              succ->outp[1] = v324;
              succ->bstate[1] = v24->bstate[0];
              succ->bundle[1][0] = v24->bundle[0][0];
              succ->bundle[1][1] = v24->bundle[0][1];
              v325 = v24->prev;
              if ( !v325 )
                break;
              v325->next = succ;
              if ( v322 )
                goto LABEL_405;
LABEL_406:
              succ->prev = v325;
              succ->next = v322;
LABEL_408:
              v24->outp[0] = 0;
              v24 = v322;
              if ( !v322 )
              {
                v378 = v25;
                v24 = v25;
                goto LABEL_411;
              }
            }
            v25 = succ;
            if ( !v322 )
              goto LABEL_406;
LABEL_405:
            v322->prev = succ;
            goto LABEL_406;
          }
          v25 = 0;
          v4 = (gpc_polygon *)v375;
          v20 = v374;
          v27 = (double *)v382;
LABEL_411:
          v22 = v389;
        }
        v21 = entries;
      }
      while ( entries < v22 );
      result = v386;
      v386->strip = 0;
    }
    result->num_strips = 0;
    v327 = it;
    if ( it )
    {
      do
      {
        v328 = v327->next;
        free(v327);
        it = v328;
        v327 = v328;
      }
      while ( v328 );
    }
    v329 = lmt;
    v330 = ptr;
    if ( lmt )
    {
      do
      {
        v331 = v329->next;
        free(v329);
        lmt = v331;
        v329 = v331;
      }
      while ( v331 );
    }
    if ( v392 )
      free(v392);
    if ( v330 )
      free(v330);
    if ( v27 )
    {
      v18 = (edge_node *)v27;
      goto LABEL_425;
    }
  }
  else
  {
    result->num_strips = 0;
    result->strip = 0;
    if ( ptr )
    {
      v17 = v13;
      free(ptr);
      v13 = v17;
    }
    if ( v13 )
    {
      v18 = v13;
LABEL_425:
      free(v18);
    }
  }
}


// Address: 0x227dda0 | Name: _ZL12new_tristripPP7p_shapeP10edge_shapedd
void __fastcall new_tristrip(_QWORD *a1, edge_node *edge, double a3, double x, double y)
{
  _QWORD *v5; // r15
  __int64 v6; // rax
  _QWORD *v7; // rax
  _DWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  char *v12; // rax

  do
  {
    v5 = a1;
    v6 = *a1;
    a1 = (_QWORD *)(*a1 + 24LL);
  }
  while ( v6 );
  v7 = malloc(0x28u);
  *v5 = v7;
  if ( !v7 )
  {
    fprintf(stderr, "gpc malloc failure: %s\n", "tristrip node creation");
    goto LABEL_9;
  }
  v7[3] = 0;
  *(_QWORD *)(*v5 + 8LL) = 0;
  *(_QWORD *)(*v5 + 16LL) = 0;
  v8 = (_DWORD *)*v5;
  *v8 = 1;
  v9 = v8 + 2;
  do
  {
    v10 = v9;
    v11 = *v9;
    v9 = (_QWORD *)(*v9 + 16LL);
  }
  while ( v11 );
  v12 = (char *)malloc(0x18u);
  *v10 = v12;
  if ( !v12 )
  {
    fprintf(stderr, "gpc malloc failure: %s\n", "tristrip vertex creation");
LABEL_9:
    exit(0);
  }
  *(double *)v12 = a3;
  *(_OWORD *)(v12 + 8) = *(unsigned __int64 *)&x;
  edge->outp[0] = (polygon_node *)*v5;
}


// Address: 0x227dea0 | Name: _ZL21create_contour_bboxesP11gpc_polygon
bbox *__fastcall create_contour_bboxes(gpc_polygon *p)
{
  __int64 num_contours; // rbx
  bbox *result; // rax
  gpc_vertex_list *contour; // r9
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 num_vertices; // rdi
  bbox *v8; // rbx
  double *p_ymin; // rdx
  double *p_y; // rcx
  double v11; // xmm4_8
  double v12; // xmm5_8
  double v13; // xmm1_8
  double v14; // xmm0_8
  __int64 v15; // rsi
  double v16; // xmm7_8
  double v17; // xmm6_8

  num_contours = p->num_contours;
  if ( !p->num_contours )
    return 0;
  result = (bbox *)malloc(32 * num_contours);
  if ( !result )
  {
    fprintf(stderr, "gpc malloc failure: %s\n", "Bounding box creation");
    exit(0);
  }
  if ( (int)num_contours > 0 )
  {
    contour = p->contour;
    v4 = (unsigned int)num_contours;
    v5 = 0;
    while ( 1 )
    {
      v6 = v5;
      *(_OWORD *)&result[v6].xmin = xmmword_3EA340;
      *(_OWORD *)&result[v6].xmax = xmmword_3E4BE0;
      num_vertices = contour[v5].num_vertices;
      if ( num_vertices > 0 )
        break;
LABEL_17:
      if ( ++v5 == v4 )
        return result;
    }
    v8 = &result[v6];
    p_ymin = &result[v6].ymin;
    p_y = &contour[v5].vertex->y;
    v11 = -1.797693134862316e308;
    v12 = -1.797693134862316e308;
    v13 = 1.797693134862316e308;
    v14 = 1.797693134862316e308;
    v15 = 0;
    while ( 1 )
    {
      v16 = *(p_y - 1);
      if ( v14 > v16 )
      {
        v8->xmin = v16;
        v14 = v16;
      }
      v17 = *p_y;
      if ( v13 > *p_y )
      {
        *p_ymin = v17;
        v13 = v17;
        if ( v16 > v12 )
          goto LABEL_8;
      }
      else if ( v16 > v12 )
      {
LABEL_8:
        p_ymin[1] = v16;
        v12 = v16;
        if ( v17 <= v11 )
          goto LABEL_16;
LABEL_15:
        p_ymin[2] = v17;
        v11 = v17;
        goto LABEL_16;
      }
      if ( v17 > v11 )
        goto LABEL_15;
LABEL_16:
      ++v15;
      p_y += 2;
      if ( v15 >= num_vertices )
        goto LABEL_17;
    }
  }
  return result;
}


// Address: 0x227dff0 | Name: _ZL10bound_listPP9lmt_shaped
edge_node **__fastcall bound_list(lmt_node **lmt, double a2, double y)
{
  lmt_node **p_next; // r14
  lmt_node *v4; // rbx
  double v5; // xmm1_8
  lmt_node *v6; // r14
  lmt_node *v7; // rax
  double v8; // xmm0_8
  double v10; // [rsp+0h] [rbp-18h]
  double v11; // [rsp+0h] [rbp-18h]

  p_next = lmt;
  v4 = *lmt;
  if ( *lmt )
  {
    v5 = v4->y;
    if ( v4->y > a2 )
    {
      v10 = a2;
      goto LABEL_8;
    }
    do
    {
      v6 = v4;
      if ( a2 <= v5 )
        return &v6->first_bound;
      v4 = v4->next;
      if ( !v4 )
      {
        v11 = a2;
        p_next = &v6->next;
        goto LABEL_12;
      }
      v5 = v4->y;
    }
    while ( v4->y <= a2 );
    v10 = a2;
    p_next = &v6->next;
LABEL_8:
    v7 = (lmt_node *)malloc(0x18u);
    *p_next = v7;
    v8 = v10;
    if ( !v7 )
    {
LABEL_16:
      fprintf(stderr, "gpc malloc failure: %s\n", "LMT insertion");
      exit(0);
    }
  }
  else
  {
    v11 = a2;
LABEL_12:
    v7 = (lmt_node *)malloc(0x18u);
    *p_next = v7;
    if ( !v7 )
      goto LABEL_16;
    v4 = 0;
    v8 = v11;
  }
  v7->y = v8;
  v7->first_bound = 0;
  (*p_next)->next = v4;
  v6 = *p_next;
  return &v6->first_bound;
}


