// Address: 0x27f6730 | Name: cf2_glyphpath_lineTo
void __fastcall cf2_glyphpath_lineTo(CF2_GlyphPath glyphpath, CF2_F16Dot16 x, CF2_F16Dot16 y)
{
  bool v5; // r13
  FT_Pos v6; // rsi
  FT_Pos v7; // rdx
  FT_Pos v8; // r14
  FT_Pos v9; // rsi
  FT_Pos v10; // rdx
  FT_Pos v11; // r12
  FT_Pos v12; // rbp
  CF2_F16Dot16 v13; // [rsp+10h] [rbp-48h] BYREF
  CF2_F16Dot16 v14; // [rsp+14h] [rbp-44h] BYREF
  FT_Vector nextP0; // [rsp+18h] [rbp-40h] BYREF

  if ( glyphpath->hintMask->isNew )
    v5 = glyphpath->pathIsClosing == 0;
  else
    v5 = 0;
  v6 = glyphpath->currentCS.x;
  v7 = glyphpath->currentCS.y;
  v8 = x;
  if ( v6 != x || v5 || v7 != y )
  {
    cf2_glyphpath_computeOffset(glyphpath, v6, v7, x, y, &v14, &v13);
    v9 = v14 + glyphpath->currentCS.x;
    nextP0.x = v9;
    v10 = v13 + glyphpath->currentCS.y;
    nextP0.y = v10;
    v11 = v8 + v14;
    v12 = y + (__int64)v13;
    if ( glyphpath->moveIsPending )
    {
      cf2_glyphpath_pushMove(glyphpath, (FT_Vector)__PAIR128__(v10, v9));
      glyphpath->moveIsPending = 0;
      glyphpath->pathIsOpen = 1;
      glyphpath->offsetStart1.x = v11;
      glyphpath->offsetStart1.y = v12;
    }
    if ( glyphpath->elemIsQueued )
      cf2_glyphpath_pushPrevElem(glyphpath, &glyphpath->hintMap, &nextP0, (FT_Vector)__PAIR128__(v12, v11), 0);
    glyphpath->elemIsQueued = 1;
    glyphpath->prevElemOp = 2;
    glyphpath->prevElemP0 = nextP0;
    glyphpath->prevElemP1.x = v11;
    glyphpath->prevElemP1.y = v12;
    if ( v5 )
      cf2_hintmap_build(
        &glyphpath->hintMap,
        glyphpath->hStemHintArray,
        glyphpath->vStemHintArray,
        glyphpath->hintMask,
        glyphpath->hintOriginY,
        0);
    glyphpath->currentCS.x = v8;
    glyphpath->currentCS.y = y;
  }
}


// Address: 0x27f68a0 | Name: cf2_glyphpath_curveTo
void __fastcall cf2_glyphpath_curveTo(
        CF2_GlyphPath glyphpath,
        CF2_F16Dot16 x1,
        CF2_F16Dot16 y1,
        CF2_F16Dot16 x2,
        CF2_F16Dot16 y2,
        CF2_F16Dot16 x3,
        CF2_F16Dot16 y3)
{
  FT_Pos v12; // rsi
  FT_Pos v13; // rdx
  FT_Pos v14; // r14
  FT_Pos v15; // rbp
  int v16; // r13d
  int v17; // r15d
  int v18; // r12d
  FT_Pos v19; // rax
  FT_Pos v20; // rcx
  FT_Pos v21; // r13
  FT_Pos v22; // rdx
  FT_Pos v23; // r12
  FT_Pos v24; // r15
  CF2_HintMask hintMask; // rcx
  int v27; // [rsp+10h] [rbp-58h]
  FT_Pos v28; // [rsp+10h] [rbp-58h]
  CF2_F16Dot16 v29; // [rsp+18h] [rbp-50h] BYREF
  CF2_F16Dot16 v30; // [rsp+1Ch] [rbp-4Ch] BYREF
  CF2_F16Dot16 y; // [rsp+20h] [rbp-48h] BYREF
  CF2_F16Dot16 x; // [rsp+24h] [rbp-44h] BYREF
  FT_Vector nextP0; // [rsp+28h] [rbp-40h] BYREF

  cf2_glyphpath_computeOffset(glyphpath, glyphpath->currentCS.x, glyphpath->currentCS.y, x1, y1, &x, &y);
  cf2_glyphpath_computeOffset(glyphpath, x2, y2, x3, y3, &v30, &v29);
  glyphpath->callbacks->windingMomentum += (x1 >> 16) * ((y2 - y1) >> 16) - (y1 >> 16) * ((x2 - x1) >> 16);
  v12 = x + glyphpath->currentCS.x;
  nextP0.x = v12;
  v13 = y + glyphpath->currentCS.y;
  nextP0.y = v13;
  v14 = x + (__int64)x1;
  v15 = y + (__int64)y1;
  v27 = v30 + x2;
  v16 = v29 + y2;
  v17 = x3 + v30;
  v18 = y3 + v29;
  if ( glyphpath->moveIsPending )
  {
    cf2_glyphpath_pushMove(glyphpath, (FT_Vector)__PAIR128__(v13, v12));
    glyphpath->moveIsPending = 0;
    glyphpath->pathIsOpen = 1;
    glyphpath->offsetStart1.x = v14;
    glyphpath->offsetStart1.y = v15;
  }
  v19 = v27;
  v20 = v16;
  v21 = v17;
  v22 = v18;
  if ( glyphpath->elemIsQueued )
  {
    v28 = v18;
    v23 = v20;
    v24 = v19;
    cf2_glyphpath_pushPrevElem(glyphpath, &glyphpath->hintMap, &nextP0, (FT_Vector)__PAIR128__(v15, v14), 0);
    v22 = v28;
    v20 = v23;
    v19 = v24;
  }
  glyphpath->elemIsQueued = 1;
  glyphpath->prevElemOp = 4;
  glyphpath->prevElemP0 = nextP0;
  glyphpath->prevElemP1.x = v14;
  glyphpath->prevElemP1.y = v15;
  glyphpath->prevElemP2.x = v19;
  glyphpath->prevElemP2.y = v20;
  glyphpath->prevElemP3.x = v21;
  glyphpath->prevElemP3.y = v22;
  hintMask = glyphpath->hintMask;
  if ( hintMask->isNew )
    cf2_hintmap_build(
      &glyphpath->hintMap,
      glyphpath->hStemHintArray,
      glyphpath->vStemHintArray,
      hintMask,
      glyphpath->hintOriginY,
      0);
  glyphpath->currentCS.x = x3;
  glyphpath->currentCS.y = y3;
}


// Address: 0x27f6e50 | Name: cf2_hintmap_build
void __fastcall cf2_hintmap_build(
        CF2_HintMap hintmap,
        CF2_ArrStack hStemHintArray,
        CF2_ArrStack vStemHintArray,
        CF2_HintMask hintMask,
        CF2_F16Dot16 hintOrigin,
        FT_Bool initialMap)
{
  int v6; // r14d
  CF2_HintMap v9; // r11
  CF2_Font font; // r15
  CF2_HintMapRec_ *initialHintMap; // rdi
  FT_Error *v12; // rax
  __int16 v13; // cx
  int v14; // edx
  __int16 v15; // r8
  size_t bitCount; // rdi
  size_t v17; // rbp
  size_t v18; // r13
  __int128 v19; // xmm0
  FT_Byte *mask; // r14
  unsigned __int8 v21; // r12
  FT_Error *error; // rax
  size_t v23; // rdx
  int v24; // eax
  FT_Error *v25; // rax
  size_t v26; // rcx
  size_t i; // rdx
  size_t byteCount; // rcx
  __int64 v29; // rcx
  int v30; // edx
  int v31; // edx
  CF2_F16Dot16 scale; // ecx
  size_t v33; // r9
  size_t v34; // rax
  FT_Error *v35; // rax
  size_t sizeItem; // rbp
  _BYTE *ptr; // rdi
  size_t v38; // rax
  int v39; // r15d
  int v40; // edx
  FT_UFast v41; // r10d
  CF2_F16Dot16 v42; // r15d
  unsigned __int64 v43; // r8
  CF2_F16Dot16 v44; // ebx
  size_t v45; // rax
  FT_Error *v46; // rax
  size_t v47; // rax
  CF2_F16Dot16 v48; // ecx
  CF2_F16Dot16 v49; // esi
  int v50; // edx
  FT_UFast v51; // r11d
  int v52; // ebp
  unsigned __int64 v53; // r9
  CF2_F16Dot16 blueFuzz; // edi
  FT_Bool *v55; // rbx
  unsigned __int64 j; // rax
  int v57; // esi
  int v58; // edx
  FT_UFast v59; // eax
  CF2_Font v60; // r13
  FT_Byte *v61; // rax
  size_t v62; // r15
  __int128 v63; // xmm0
  unsigned __int8 v64; // bl
  FT_Byte *v65; // r12
  CF2_F16Dot16 v66; // r10d
  size_t v67; // r8
  size_t v68; // rdi
  FT_Error *v69; // rax
  size_t v70; // r11
  _BYTE *v71; // rax
  size_t v72; // rdi
  int v73; // edx
  int v74; // ecx
  CF2_F16Dot16 v75; // edx
  FT_UFast v76; // r9d
  FT_UFast v77; // esi
  CF2_F16Dot16 v78; // r9d
  size_t v79; // rbp
  FT_Error *v80; // rcx
  size_t v81; // rbp
  CF2_F16Dot16 v82; // edx
  CF2_F16Dot16 v83; // ecx
  int v84; // esi
  CF2_HintMapRec_ *v85; // rdi
  int v86; // ecx
  FT_UFast v87; // r8d
  FT_UFast v88; // esi
  unsigned __int64 v89; // rsi
  CF2_HintMask v90; // r10
  char v91; // r14
  unsigned __int64 v92; // rbx
  int v93; // r15d
  __int64 v94; // r14
  FT_UFast flags; // r13d
  size_t v96; // r10
  unsigned __int64 v97; // r12
  CF2_F16Dot16 v98; // r9d
  CF2_F16Dot16 dsCoord; // r8d
  int v100; // edx
  unsigned int v101; // eax
  int v102; // ecx
  __int64 v103; // rsi
  __int64 v104; // rbp
  CF2_ArrStackRec_ *hintMoves; // rdi
  CF2_F16Dot16 *v106; // rax
  unsigned __int64 v107; // rbp
  int v108; // eax
  FT_Long v109; // rdi
  size_t v110; // r14
  CF2_F16Dot16 v111; // eax
  __int64 v112; // rcx
  CF2_F16Dot16 csCoord; // eax
  unsigned __int64 v114; // r12
  int v115; // eax
  CF2_F16Dot16 v116; // eax
  _QWORD *p_memory; // r8
  unsigned __int64 v118; // rcx
  __int64 v119; // r9
  __int64 v120; // rsi
  unsigned __int64 v121; // rax
  unsigned __int64 v122; // rdi
  _DWORD *v123; // rdx
  __int64 v124; // rdi
  __int64 v125; // rbp
  CF2_F16Dot16 v126; // edx
  int v127; // ebx
  CF2_ArrStack v128; // r8
  FT_UFast v129; // esi
  CF2_HintRec *edge; // rax
  unsigned __int64 k; // rcx
  FT_UFast v132; // edx
  size_t index; // rsi
  FT_Error *v134; // rsi
  _BYTE *v135; // rbp
  CF2_F16Dot16 *p_dsCoord; // [rsp+0h] [rbp-E8h]
  CF2_HintRec_ topHintEdge; // [rsp+10h] [rbp-D8h] BYREF
  CF2_HintRec_ v140; // [rsp+30h] [rbp-B8h] BYREF
  CF2_Font v141; // [rsp+50h] [rbp-98h]
  CF2_ArrStack v142; // [rsp+58h] [rbp-90h]
  int v143; // [rsp+64h] [rbp-84h]
  size_t count; // [rsp+68h] [rbp-80h]
  CF2_HintMask v145; // [rsp+70h] [rbp-78h]
  FT_Bool *p_bottomZone; // [rsp+78h] [rbp-70h]
  CF2_HintMaskRec_ v147; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v148; // [rsp+B0h] [rbp-38h]

  v6 = initialMap;
  v9 = hintmap;
  v148 = __readfsqword(0x28u);
  font = hintmap->font;
  v142 = hStemHintArray;
  if ( initialMap || (initialHintMap = hintmap->initialHintMap, initialHintMap->isValid) )
  {
    if ( hintMask->isValid )
      goto LABEL_4;
  }
  else
  {
    error = hintMask->error;
    memset(&v147.isValid, 0, 40);
    v147.error = error;
    cf2_hintmap_build(initialHintMap, v142, vStemHintArray, &v147, hintOrigin, 1u);
    hStemHintArray = v142;
    v9 = hintmap;
    if ( hintMask->isValid )
      goto LABEL_4;
  }
  v23 = hStemHintArray->count + vStemHintArray->count;
  v24 = -1 << (-(char)(LOBYTE(hStemHintArray->count) + LOBYTE(vStemHintArray->count)) & 7);
  if ( v23 >= 0x61 )
  {
    v25 = hintMask->error;
    if ( hintMask->error && !*v25 )
      *v25 = 18;
    return;
  }
  hintMask->bitCount = v23;
  v26 = (v23 + 7) >> 3;
  hintMask->byteCount = v26;
  *(_WORD *)&hintMask->isValid = 257;
  if ( v23 )
  {
    if ( v26 )
    {
      for ( i = 0; i < byteCount; ++i )
      {
        hintMask->mask[i] = -1;
        byteCount = hintMask->byteCount;
      }
      v29 = byteCount - 1;
    }
    else
    {
      v29 = -1;
    }
    hintMask->mask[v29] &= v24;
    if ( !hintMask->isValid )
      return;
  }
LABEL_4:
  *(_QWORD *)&v9->count = 0;
  v12 = hintMask->error;
  v13 = *(_WORD *)&hintMask->isValid;
  v14 = *(_DWORD *)(&hintMask->isNew + 1);
  v15 = *(_WORD *)(&hintMask->isNew + 5);
  bitCount = hintMask->bitCount;
  v17 = hintMask->byteCount;
  *(_OWORD *)v147.mask = *(_OWORD *)hintMask->mask;
  v147.bitCount = bitCount;
  v147.byteCount = v17;
  v147.error = v12;
  *(_WORD *)&v147.isValid = v13;
  *(_DWORD *)(&v147.isNew + 1) = v14;
  *(_WORD *)(&v147.isNew + 5) = v15;
  count = hStemHintArray->count;
  if ( count > hintMask->bitCount )
    return;
  v143 = v6;
  v145 = hintMask;
  if ( font->blues.doEmBoxHints )
  {
    memset(&topHintEdge, 0, sizeof(topHintEdge));
    cf2_hintmap_insertHint(v9, &font->blues.emBoxBottomEdge, &topHintEdge);
    cf2_hintmap_insertHint(hintmap, &topHintEdge, &font->blues.emBoxTopEdge);
    hStemHintArray = v142;
    v9 = hintmap;
  }
  v141 = font;
  if ( count )
  {
    p_bottomZone = &v141->blues.zone[0].bottomZone;
    v18 = 0;
    v19 = 0;
    mask = v147.mask;
    v21 = 0x80;
    while ( (*mask & v21) == 0 )
    {
LABEL_81:
      v21 >>= 1;
      if ( (v18 & 7) == 7 )
      {
        v21 = 0x80;
        ++mask;
      }
      if ( ++v18 == count )
        goto LABEL_84;
    }
    scale = v9->scale;
    *(_OWORD *)&topHintEdge.csCoord = v19;
    *(_OWORD *)&topHintEdge.flags = v19;
    v33 = hStemHintArray->count;
    v34 = v18;
    if ( v33 <= v18 )
    {
      v35 = hStemHintArray->error;
      if ( v35 && !*v35 )
        *v35 = 130;
      v34 = 0;
    }
    sizeItem = hStemHintArray->sizeItem;
    ptr = hStemHintArray->ptr;
    v38 = sizeItem * v34;
    v39 = *(_DWORD *)&ptr[v38 + 8];
    v40 = v39 - *(_DWORD *)&ptr[v38 + 4];
    if ( v40 == -1376256 )
    {
      v41 = 1;
    }
    else
    {
      if ( v40 == -1310720 )
      {
        topHintEdge.flags = 0;
        topHintEdge.csCoord = hintOrigin;
        topHintEdge.scale = scale;
        topHintEdge.index = v18;
        v41 = 0;
        v42 = hintOrigin;
        goto LABEL_39;
      }
      if ( v40 >= 0 )
        v39 = *(_DWORD *)&ptr[v38 + 4];
      v41 = 4;
    }
    topHintEdge.flags = v41;
    v42 = hintOrigin + v39;
    topHintEdge.csCoord = v42;
    topHintEdge.scale = scale;
    topHintEdge.index = v18;
    if ( ptr[v38] )
    {
      LODWORD(v43) = *(_DWORD *)&ptr[v38 + 12];
      topHintEdge.dsCoord = v43;
      v41 |= 0x10u;
      topHintEdge.flags = v41;
      goto LABEL_40;
    }
LABEL_39:
    v43 = (unsigned __int64)(scale * (__int64)v42 + ((scale * (__int64)v42) >> 63) + 0x8000) >> 16;
    topHintEdge.dsCoord = v43;
LABEL_40:
    v44 = v9->scale;
    *(_OWORD *)&v140.csCoord = v19;
    *(_OWORD *)&v140.flags = v19;
    v45 = v18;
    if ( v33 <= v18 )
    {
      v46 = hStemHintArray->error;
      if ( v46 && !*v46 )
        *v46 = 130;
      v45 = 0;
    }
    v47 = sizeItem * v45;
    v48 = *(_DWORD *)&ptr[v47 + 4];
    v49 = *(_DWORD *)&ptr[v47 + 8];
    v50 = v49 - v48;
    if ( v49 - v48 == -1310720 )
    {
      v51 = 2;
    }
    else
    {
      if ( v50 == -1376256 )
      {
        v140.flags = 0;
        v140.csCoord = hintOrigin;
        v140.scale = v44;
        v140.index = v18;
        v51 = 0;
        v52 = hintOrigin;
        goto LABEL_54;
      }
      if ( v50 < 0 )
        v49 = *(_DWORD *)&ptr[v47 + 4];
      v51 = 8;
      v48 = v49;
    }
    v140.csCoord = v48;
    v140.flags = v51;
    v52 = hintOrigin + v48 + 2 * v141->darkenY;
    v140.csCoord = v52;
    v140.scale = v44;
    v140.index = v18;
    if ( ptr[v47] )
    {
      LODWORD(v53) = *(_DWORD *)&ptr[v47 + 16];
      v140.dsCoord = v53;
      v51 |= 0x10u;
      v140.flags = v51;
LABEL_55:
      if ( (((unsigned __int8)v51 | (unsigned __int8)v41) & 0x10) != 0 )
        goto LABEL_79;
      if ( v141->blues.count )
      {
        blueFuzz = v141->blues.blueFuzz;
        v55 = p_bottomZone;
        for ( j = 0; j < v141->blues.count; ++j )
        {
          if ( *v55 )
          {
            if ( (v41 & 5) != 0 && *((_DWORD *)v55 - 4) - blueFuzz <= v42 )
            {
              v57 = *((_DWORD *)v55 - 3);
              if ( v42 <= v57 + blueFuzz )
              {
                if ( v141->blues.suppressOvershoot )
                {
                  v58 = *((_DWORD *)v55 - 1);
                }
                else
                {
                  v58 = (v43 + 0x8000) & 0xFFFF0000;
                  if ( v57 - v42 >= v141->blues.blueShift && v58 > *((_DWORD *)v55 - 1) - 0x10000 )
                    v58 = *((_DWORD *)v55 - 1) - 0x10000;
                }
                v31 = v58 - v43;
                if ( !v41 )
                  goto LABEL_77;
                goto LABEL_76;
              }
            }
          }
          else if ( (v51 & 0xA) != 0 && *((_DWORD *)v55 - 4) - blueFuzz <= v52 && v52 <= blueFuzz + *((_DWORD *)v55 - 3) )
          {
            if ( v141->blues.suppressOvershoot )
            {
              v30 = *((_DWORD *)v55 - 1);
            }
            else
            {
              v30 = (v53 + 0x8000) & 0xFFFF0000;
              if ( v52 - *((_DWORD *)v55 - 4) >= v141->blues.blueShift && v30 < *((_DWORD *)v55 - 1) + 0x10000 )
                v30 = *((_DWORD *)v55 - 1) + 0x10000;
            }
            v31 = v30 - v53;
            if ( !v41 )
            {
LABEL_77:
              if ( v51 )
              {
                v140.dsCoord = v31 + v53;
                v140.flags = v51 | 0x10;
              }
LABEL_79:
              cf2_hintmap_insertHint(hintmap, &topHintEdge, &v140);
              v19 = 0;
              *mask &= ~v21;
              break;
            }
LABEL_76:
            topHintEdge.dsCoord = v31 + v43;
            topHintEdge.flags = v41 | 0x10;
            goto LABEL_77;
          }
          v55 += 20;
        }
      }
      v9 = hintmap;
      hStemHintArray = v142;
      goto LABEL_81;
    }
LABEL_54:
    v53 = (unsigned __int64)(v44 * (__int64)v52 + ((v44 * (__int64)v52) >> 63) + 0x8000) >> 16;
    v140.dsCoord = v53;
    goto LABEL_55;
  }
LABEL_84:
  if ( (_BYTE)v143 )
  {
    v59 = v9->count;
    if ( !v59 || v9->edge[0].csCoord > 0 || *((int *)&v9->isValid + 8 * v59) < 0 )
    {
      memset(&topHintEdge, 0, sizeof(topHintEdge));
      topHintEdge.flags = 49;
      topHintEdge.scale = v9->scale;
      memset(&v140, 0, sizeof(v140));
      cf2_hintmap_insertHint(v9, &topHintEdge, &v140);
      v9 = hintmap;
    }
    goto LABEL_127;
  }
  v60 = v141;
  v61 = v147.mask;
  if ( count )
  {
    v62 = 0;
    v63 = 0;
    v64 = 0x80;
    while ( 1 )
    {
      v65 = v61;
      if ( (*v61 & v64) != 0 )
        break;
LABEL_122:
      v64 >>= 1;
      v61 = v65;
      if ( (v62 & 7) == 7 )
      {
        v64 = 0x80;
        v61 = v65 + 1;
      }
      if ( count == ++v62 )
        goto LABEL_127;
    }
    v66 = v9->scale;
    *(_OWORD *)&topHintEdge.csCoord = v63;
    *(_OWORD *)&topHintEdge.flags = v63;
    v67 = hStemHintArray->count;
    v68 = v62;
    if ( v67 <= v62 )
    {
      v69 = hStemHintArray->error;
      if ( v69 && !*v69 )
        *v69 = 130;
      v68 = 0;
    }
    v70 = hStemHintArray->sizeItem;
    v71 = hStemHintArray->ptr;
    v72 = v70 * v68;
    v73 = *(_DWORD *)&v71[v72 + 8];
    v74 = v73 - *(_DWORD *)&v71[v72 + 4];
    if ( v74 == -1376256 )
    {
      v76 = 17;
      v77 = 1;
    }
    else
    {
      if ( v74 == -1310720 )
      {
        topHintEdge.flags = 0;
        topHintEdge.csCoord = hintOrigin;
        topHintEdge.scale = v66;
        topHintEdge.index = v62;
        v75 = hintOrigin;
        goto LABEL_105;
      }
      if ( v74 >= 0 )
        v73 = *(_DWORD *)&v71[v72 + 4];
      v76 = 20;
      v77 = 4;
    }
    topHintEdge.flags = v77;
    v75 = hintOrigin + v73;
    topHintEdge.csCoord = v75;
    topHintEdge.scale = v66;
    topHintEdge.index = v62;
    if ( v71[v72] )
    {
      topHintEdge.dsCoord = *(_DWORD *)&v71[v72 + 12];
      topHintEdge.flags = v76;
      goto LABEL_106;
    }
LABEL_105:
    topHintEdge.dsCoord = (unsigned __int64)(v66 * (__int64)v75 + ((v66 * (__int64)v75) >> 63) + 0x8000) >> 16;
LABEL_106:
    v78 = hintmap->scale;
    *(_OWORD *)&v140.csCoord = v63;
    *(_OWORD *)&v140.flags = v63;
    v79 = v62;
    if ( v67 <= v62 )
    {
      v80 = v142->error;
      if ( v80 && !*v80 )
        *v80 = 130;
      v79 = 0;
    }
    v81 = v70 * v79;
    v82 = *(_DWORD *)&v71[v81 + 4];
    v83 = *(_DWORD *)&v71[v81 + 8];
    v84 = v83 - v82;
    if ( v83 - v82 == -1310720 )
    {
      v87 = 18;
      v88 = 2;
      v85 = hintmap;
    }
    else
    {
      v85 = hintmap;
      if ( v84 == -1376256 )
      {
        v140.flags = 0;
        v140.csCoord = hintOrigin;
        v140.scale = v78;
        v140.index = v62;
        v86 = hintOrigin;
        goto LABEL_120;
      }
      if ( v84 < 0 )
        v83 = *(_DWORD *)&v71[v81 + 4];
      v87 = 24;
      v88 = 8;
      v82 = v83;
    }
    v140.csCoord = v82;
    v140.flags = v88;
    v86 = hintOrigin + v82 + 2 * v60->darkenY;
    v140.csCoord = v86;
    v140.scale = v78;
    v140.index = v62;
    if ( v71[v81] )
    {
      v140.dsCoord = *(_DWORD *)&v71[v81 + 16];
      v140.flags = v87;
LABEL_121:
      cf2_hintmap_insertHint(v85, &topHintEdge, &v140);
      v9 = hintmap;
      hStemHintArray = v142;
      v63 = 0;
      goto LABEL_122;
    }
LABEL_120:
    v140.dsCoord = (unsigned __int64)(v78 * (__int64)v86 + ((v78 * (__int64)v86) >> 63) + 0x8000) >> 16;
    goto LABEL_121;
  }
LABEL_127:
  v9->hintMoves->count = 0;
  LODWORD(v89) = v9->count;
  v90 = v145;
  v91 = v143;
  if ( !(_DWORD)v89 )
    goto LABEL_174;
  v92 = 0;
  do
  {
    v94 = v92;
    flags = v9->edge[v92].flags;
    v96 = v92 + 1;
    v97 = v92;
    if ( (flags & 0xC) != 0 )
      v97 = v92 + 1;
    if ( (flags & 0x10) == 0 )
    {
      p_dsCoord = &v9->edge[v94].dsCoord;
      v98 = *p_dsCoord;
      dsCoord = v9->edge[v97].dsCoord;
      v100 = -(unsigned __int16)dsCoord;
      v101 = 0x10000 - (unsigned __int16)*p_dsCoord;
      if ( !(unsigned __int16)*p_dsCoord )
        v101 = (unsigned __int16)*p_dsCoord;
      v102 = 0x10000 - (unsigned __int16)dsCoord;
      if ( !(_WORD)dsCoord )
        v102 = 0;
      if ( v101 < v102 )
        v102 = v101;
      if ( -(unsigned __int16)v98 >= v100 )
        v100 = -(unsigned __int16)v98;
      if ( v97 >= (unsigned int)(v89 - 1) || (v103 = v97 + 1, v9->edge[v103].dsCoord >= dsCoord + v102 + 0x8000) )
      {
        v104 = v97;
        if ( (!v92 || *(CF2_F16Dot16 *)((char *)&v9->scale + v94 * 32) <= v98 + v100 - 0x8000) && v102 > -v100 )
          v102 = v100;
        v93 = v102;
      }
      else
      {
        v104 = v97;
        if ( v92 && (v93 = 0, *(CF2_F16Dot16 *)((char *)&v9->scale + v94 * 32) > v98 + v100 - 0x8000)
          || (v93 = v100, v102 < -v100) )
        {
          if ( (v9->edge[v103].flags & 0x10) == 0 )
          {
            *(_QWORD *)&topHintEdge.flags = v97;
            LODWORD(topHintEdge.index) = v102 - v93;
            hintMoves = v9->hintMoves;
            count = v92 + 1;
            cf2_arrstack_push(hintMoves, &topHintEdge);
            v96 = count;
            v9 = hintmap;
            v106 = p_dsCoord;
            v98 = *p_dsCoord;
            goto LABEL_154;
          }
        }
        else
        {
          v93 = v100;
        }
      }
      v106 = &v9->edge[v94].dsCoord;
LABEL_154:
      *v106 = v93 + v98;
      if ( (flags & 0xC) != 0 )
        v9->edge[v104].dsCoord += v93;
    }
    if ( v92 )
    {
      v107 = v92 - 1;
      v108 = v9->edge[v94].csCoord - v9->edge[v107].csCoord;
      if ( v108 )
      {
        v109 = v9->edge[v94].dsCoord - (__int64)v9->edge[v107].dsCoord;
        v110 = v96;
        v111 = FT_DivFix(v109, v108);
        v96 = v110;
        v9 = hintmap;
        hintmap->edge[v107].scale = v111;
      }
    }
    if ( (flags & 0xC) != 0 )
    {
      v112 = v97;
      csCoord = v9->edge[v97].csCoord;
      v114 = v97 - 1;
      v115 = csCoord - v9->edge[v114].csCoord;
      v92 = v96;
      if ( v115 )
      {
        v116 = FT_DivFix(v9->edge[v112].dsCoord - (__int64)v9->edge[v114].dsCoord, v115);
        v9 = hintmap;
        hintmap->edge[v114].scale = v116;
      }
    }
    ++v92;
    v89 = v9->count;
  }
  while ( v92 < v89 );
  p_memory = &v9->hintMoves->memory;
  v118 = p_memory[5];
  v90 = v145;
  v91 = v143;
  if ( v118 )
  {
    v119 = p_memory[2];
    v120 = p_memory[7];
    v121 = v118 - 1;
    do
    {
      v122 = v121;
      if ( v118 <= v121 )
      {
        v123 = (_DWORD *)p_memory[1];
        if ( v123 && !*v123 )
          *v123 = 130;
        v122 = 0;
      }
      v124 = v119 * v122;
      v125 = *(_QWORD *)(v120 + v124);
      v126 = v9->edge[v125].dsCoord;
      v127 = *(_DWORD *)(v120 + v124 + 8);
      if ( v9->edge[v125 + 1].dsCoord >= v127 + v126 + 0x8000 )
      {
        v9->edge[v125].dsCoord = v127 + v126;
        if ( (v9->edge[v125].flags & 0xC) != 0 )
          *(CF2_F16Dot16 *)((char *)&v9->scale + v125 * 32) += v127;
      }
      --v121;
    }
    while ( v121 != -1 );
  }
LABEL_174:
  v128 = v142;
  if ( !v91 )
  {
    v129 = v9->count;
    if ( v129 )
    {
      edge = v9->edge;
      for ( k = 0; k < v129; ++k )
      {
        v132 = edge->flags;
        if ( (edge->flags & 0x20) == 0 )
        {
          index = edge->index;
          if ( v128->count <= index )
          {
            v134 = v128->error;
            if ( v134 )
            {
              if ( !*v134 )
              {
                *v134 = 130;
                v132 = edge->flags;
              }
            }
            index = 0;
          }
          v135 = (char *)v128->ptr + v128->sizeItem * index;
          *(_DWORD *)&v135[4 * ((v132 & 0xA) != 0) + 12] = edge->dsCoord;
          *v135 = 1;
          v129 = v9->count;
        }
        ++edge;
      }
    }
  }
  v9->isValid = 1;
  v90->isNew = 0;
}


// Address: 0x27f7ba0 | Name: cf2_glyphpath_computeOffset
void __fastcall cf2_glyphpath_computeOffset(
        CF2_GlyphPath glyphpath,
        CF2_F16Dot16 x1,
        CF2_F16Dot16 y1,
        CF2_F16Dot16 x2,
        CF2_F16Dot16 y2,
        CF2_F16Dot16 *x,
        CF2_F16Dot16 *y)
{
  int v7; // ecx
  int v8; // r8d
  int v9; // eax
  int v10; // r11d
  CF2_F16Dot16 xOffset; // ecx
  __int64 v12; // rax
  int v13; // ecx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax

  v7 = x2 - x1;
  v8 = y2 - y1;
  v9 = -v7;
  v10 = -v8;
  if ( !glyphpath->font->reverseWinding )
  {
    v9 = v7;
    v10 = v8;
  }
  *y = 0;
  *x = 0;
  if ( glyphpath->darken )
  {
    glyphpath->callbacks->windingMomentum += (x1 >> 16) * (v8 >> 16) - (y1 >> 16) * (v7 >> 16);
    if ( v9 >= 0 )
    {
      if ( v10 >= 0 )
      {
        if ( v9 <= 2 * v10 )
        {
          xOffset = glyphpath->xOffset;
          if ( v10 <= 2 * v9 )
          {
            v12 = 45875LL * xOffset;
LABEL_19:
            *x = (unsigned __int64)((v12 >> 63) + v12 + 0x8000) >> 16;
            v16 = 19661LL * glyphpath->yOffset;
LABEL_25:
            v14 = (unsigned __int64)((v16 >> 63) + v16 + 0x8000) >> 16;
            goto LABEL_26;
          }
          goto LABEL_12;
        }
LABEL_14:
        *x = 0;
        LODWORD(v14) = 0;
        goto LABEL_26;
      }
      if ( v9 > -2 * v10 )
        goto LABEL_14;
      v15 = glyphpath->xOffset;
      if ( 2 * v9 >= -v10 )
      {
        v12 = -45874 * v15;
        goto LABEL_19;
      }
LABEL_21:
      *x = -(int)v15;
      LODWORD(v14) = glyphpath->yOffset;
      goto LABEL_26;
    }
    v13 = -v9;
    if ( v10 < 0 )
    {
      if ( -2 * v10 >= v13 )
      {
        v15 = glyphpath->xOffset;
        if ( -2 * v9 < -v10 )
          goto LABEL_21;
        v17 = -45874 * v15;
LABEL_24:
        *x = (unsigned __int64)((v17 >> 63) + v17 + 0x8000) >> 16;
        v16 = 111411LL * glyphpath->yOffset;
        goto LABEL_25;
      }
    }
    else if ( 2 * v10 >= v13 )
    {
      xOffset = glyphpath->xOffset;
      if ( v10 > -2 * v9 )
      {
LABEL_12:
        *x = xOffset;
        LODWORD(v14) = glyphpath->yOffset;
LABEL_26:
        *y = v14;
        return;
      }
      v17 = 45875LL * xOffset;
      goto LABEL_24;
    }
    *x = 0;
    LODWORD(v14) = 2 * glyphpath->yOffset;
    goto LABEL_26;
  }
}


// Address: 0x27f7d40 | Name: cf2_glyphpath_pushMove
void __fastcall cf2_glyphpath_pushMove(CF2_GlyphPath glyphpath, FT_Vector start)
{
  FT_Pos y; // r14
  FT_Vector *p_currentDS; // r13
  CF2_HintMapRec *p_hintMap; // r12
  FT_Pos x; // rbp
  FT_Pos v6; // r13
  bool v7; // al
  CF2_HintMask hintMask; // rcx
  int v9; // ebp
  CF2_F16Dot16 v10; // eax
  CF2_Font font; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  FT_Vector currentDS; // [rsp+10h] [rbp-78h] BYREF
  FT_Vector v15; // [rsp+20h] [rbp-68h]
  int v16; // [rsp+50h] [rbp-38h]

  y = start.y;
  v16 = 1;
  p_currentDS = &glyphpath->currentDS;
  currentDS = glyphpath->currentDS;
  p_hintMap = &glyphpath->hintMap;
  if ( !glyphpath->hintMap.isValid )
  {
    x = glyphpath->start.x;
    v6 = glyphpath->start.y;
    if ( glyphpath->pathIsOpen )
    {
      glyphpath->pathIsClosing = 1;
      cf2_glyphpath_lineTo(glyphpath, x, v6);
      if ( glyphpath->elemIsQueued )
        cf2_glyphpath_pushPrevElem(glyphpath, p_hintMap, &glyphpath->offsetStart0, glyphpath->offsetStart1, 1u);
      glyphpath->moveIsPending = 1;
      *(_WORD *)&glyphpath->pathIsOpen = 0;
      glyphpath->elemIsQueued = 0;
      v7 = glyphpath->hintMap.isValid == 0;
    }
    else
    {
      v7 = 1;
    }
    glyphpath->start.x = (int)x;
    glyphpath->currentCS.x = (int)x;
    glyphpath->start.y = (int)v6;
    glyphpath->currentCS.y = (int)v6;
    glyphpath->moveIsPending = 1;
    hintMask = glyphpath->hintMask;
    if ( v7 || hintMask->isNew )
      cf2_hintmap_build(
        p_hintMap,
        glyphpath->hStemHintArray,
        glyphpath->vStemHintArray,
        hintMask,
        glyphpath->hintOriginY,
        0);
    memcpy(&glyphpath->firstHintMap, p_hintMap, sizeof(glyphpath->firstHintMap));
    p_currentDS = &glyphpath->currentDS;
  }
  v9 = ((unsigned __int64)(glyphpath->scaleX * (__int64)SLODWORD(start.x)
                         + ((glyphpath->scaleX * (__int64)SLODWORD(start.x)) >> 63)
                         + 0x8000) >> 16)
     + ((unsigned __int64)((int)y * (__int64)glyphpath->scaleC + (((int)y * (__int64)glyphpath->scaleC) >> 63) + 0x8000) >> 16);
  v10 = cf2_hintmap_map(p_hintMap, y);
  font = glyphpath->font;
  v15.x = glyphpath->fractionalTranslation.x
        + (int)(((unsigned __int64)(((v9 * (__int64)glyphpath->font->outerTransform.a) >> 63)
                                  + v9 * (__int64)glyphpath->font->outerTransform.a
                                  + 0x8000) >> 16)
              + ((unsigned __int64)(v10 * (__int64)glyphpath->font->outerTransform.c
                                  + ((v10 * (__int64)glyphpath->font->outerTransform.c) >> 63)
                                  + 0x8000) >> 16));
  v12 = (unsigned __int64)(((v9 * (__int64)font->outerTransform.b) >> 63) + v9 * (__int64)font->outerTransform.b + 0x8000) >> 16;
  v13 = v10 * (__int64)font->outerTransform.d;
  v15.y = glyphpath->fractionalTranslation.y + (int)(v12 + ((unsigned __int64)(v13 + (v13 >> 63) + 0x8000) >> 16));
  glyphpath->callbacks->moveTo(glyphpath->callbacks, (const CF2_CallbackParams)&currentDS);
  *p_currentDS = v15;
  glyphpath->offsetStart0.x = start.x;
  glyphpath->offsetStart0.y = y;
}


// Address: 0x27f7fa0 | Name: cf2_glyphpath_pushPrevElem
void __fastcall cf2_glyphpath_pushPrevElem(
        CF2_GlyphPath glyphpath,
        CF2_HintMap hintmap,
        FT_Vector *nextP0,
        FT_Vector nextP1,
        FT_Bool close)
{
  FT_Vector *p_prevElemP2; // r12
  FT_Vector *p_prevElemP3; // r15
  FT_Pos y; // rax
  FT_Pos x; // r14
  FT_Pos v10; // r10
  char v11; // r15
  FT_Vector *v12; // r14
  FT_Pos v13; // r9
  FT_Pos v14; // r11
  FT_Pos v15; // rbx
  FT_Pos v16; // rdi
  FT_Pos v17; // rdx
  __int64 v18; // rax
  int v19; // esi
  __int64 v20; // r10
  int v21; // eax
  FT_Pos v22; // rsi
  FT_Pos v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbp
  FT_Pos v27; // rcx
  FT_Pos v28; // rbp
  __int64 v29; // rcx
  FT_Pos v30; // rax
  FT_Pos v31; // rdi
  FT_Pos v32; // rsi
  FT_Pos v33; // rsi
  FT_Pos v34; // rbx
  FT_Pos v35; // rbp
  FT_Pos v36; // rdi
  __int64 v37; // rcx
  __int64 miterLimit; // rax
  FT_Pos v39; // rsi
  __int64 v40; // rcx
  FT_Vector *p_currentDS; // r12
  FT_Fast prevElemOp; // eax
  __int64 v43; // rsi
  int v44; // ebx
  FT_Vector *v45; // rbp
  FT_Bool v46; // r14
  CF2_F16Dot16 v47; // eax
  __int64 v48; // rsi
  int v49; // ebx
  CF2_F16Dot16 v50; // eax
  CF2_Font font; // rcx
  unsigned __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rsi
  int v55; // ebx
  CF2_F16Dot16 v56; // eax
  CF2_Font v57; // rcx
  unsigned __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rsi
  int v61; // ebx
  CF2_F16Dot16 v62; // eax
  CF2_Font v63; // rcx
  unsigned __int64 v64; // rdx
  __int64 v65; // rcx
  FT_Vector v66; // xmm0
  FT_Pos v67; // rsi
  __int64 v68; // rdi
  FT_Pos v69; // rax
  FT_Bool v70; // bp
  CF2_HintMapRec *p_firstHintMap; // rdi
  __int64 v72; // rsi
  int v73; // ebx
  CF2_F16Dot16 v74; // eax
  FT_Pos v75; // rsi
  __int64 v76; // rdi
  FT_Pos v77; // rax
  FT_Pos v78; // [rsp+8h] [rbp-B0h]
  FT_Pos v79; // [rsp+8h] [rbp-B0h]
  FT_Pos v80; // [rsp+10h] [rbp-A8h]
  FT_Bool v81; // [rsp+1Ch] [rbp-9Ch]
  FT_Bool v82; // [rsp+1Ch] [rbp-9Ch]
  FT_Vector currentDS; // [rsp+30h] [rbp-88h] BYREF
  FT_Vector v86; // [rsp+40h] [rbp-78h]
  FT_Pos v87; // [rsp+50h] [rbp-68h]
  FT_Pos v88; // [rsp+58h] [rbp-60h]
  FT_Vector v89; // [rsp+60h] [rbp-58h]
  int v90; // [rsp+70h] [rbp-48h]
  FT_Pos v91; // [rsp+80h] [rbp-38h]

  p_prevElemP2 = &glyphpath->prevElemP2;
  if ( glyphpath->prevElemOp == 2 )
    p_prevElemP2 = &glyphpath->prevElemP0;
  p_prevElemP3 = &glyphpath->prevElemP3;
  if ( glyphpath->prevElemOp == 2 )
    p_prevElemP3 = &glyphpath->prevElemP1;
  y = p_prevElemP3->y;
  x = nextP0->x;
  v10 = nextP0->y;
  if ( p_prevElemP3->x == nextP0->x && y == v10 )
  {
    v78 = 0;
    v80 = 0;
    v11 = 0;
    v12 = nextP0;
  }
  else
  {
    v81 = close;
    v13 = p_prevElemP2->x;
    v14 = p_prevElemP2->y;
    v15 = p_prevElemP3->x - p_prevElemP2->x;
    v91 = nextP1.x;
    v79 = nextP1.y;
    v16 = (((nextP1.y - v10) << 27) + 0x80000000LL) >> 32;
    v17 = (((nextP1.x - x) << 27) + 0x80000000LL) >> 32;
    v18 = v17 * ((((y - v14) << 27) + 0x80000000LL) >> 32);
    v19 = ((unsigned __int64)(v16 * (((v15 << 27) + 0x80000000LL) >> 32)
                            + ((v16 * (((v15 << 27) + 0x80000000LL) >> 32)) >> 63)
                            + 0x8000) >> 16)
        - ((unsigned __int64)((v18 >> 63) + v18 + 0x8000) >> 16);
    if ( v19 )
    {
      v20 = v17 * ((((v10 - v14) << 27) + 0x80000000LL) >> 32);
      v21 = FT_DivFix(
              (int)(((unsigned __int64)(((((x - v13) << 27) + 0x80000000LL) >> 32) * v16
                                      + ((((((x - v13) << 27) + 0x80000000LL) >> 32) * v16) >> 63)
                                      + 0x8000) >> 16)
                  - ((unsigned __int64)(v20 + (v20 >> 63) + 0x8000) >> 16)),
              v19);
      v22 = p_prevElemP2->y;
      v23 = p_prevElemP3->y;
      v24 = (int)((unsigned __int64)(v21 * (__int64)(int)(p_prevElemP3->x - p_prevElemP2->x)
                                   + ((v21 * (__int64)(int)(p_prevElemP3->x - p_prevElemP2->x)) >> 63)
                                   + 0x8000) >> 16);
      v80 = v24 + p_prevElemP2->x;
      v25 = (int)((unsigned __int64)(v21 * (__int64)((int)v23 - (int)v22)
                                   + ((v21 * (__int64)((int)v23 - (int)v22)) >> 63)
                                   + 0x8000) >> 16);
      if ( p_prevElemP3->x == p_prevElemP2->x )
      {
        v26 = -v24;
        if ( -v24 < 1 )
          v26 = v24;
        v27 = v24 + p_prevElemP2->x;
        if ( v26 < glyphpath->snapThreshold )
          v27 = p_prevElemP2->x;
        v80 = v27;
      }
      v12 = nextP0;
      v28 = v79;
      v78 = v25 + v22;
      close = v81;
      if ( v23 == v22 )
      {
        v29 = -v25;
        if ( -v25 < 1 )
          v29 = v25;
        v30 = v25 + v22;
        if ( v29 < glyphpath->snapThreshold )
          v30 = p_prevElemP2->y;
        v78 = v30;
      }
      if ( nextP0->x == v91 )
      {
        v31 = v80;
        v32 = v91 - v80;
        if ( v91 - v80 < 1 )
          v32 = v80 - v91;
        if ( v32 < glyphpath->snapThreshold )
          v31 = v91;
        v80 = v31;
      }
      v33 = nextP0->y;
      if ( v33 == v28 )
      {
        v34 = v28;
        v35 = v78;
        v36 = v34 - v78;
        if ( v34 - v78 < 1 )
          v36 = v78 - v34;
        if ( v36 < glyphpath->snapThreshold )
          v35 = v34;
        v78 = v35;
      }
      v37 = (p_prevElemP3->x + nextP0->x) / 2 - v80;
      if ( v37 < 1 )
        v37 = v80 - (p_prevElemP3->x + nextP0->x) / 2;
      miterLimit = glyphpath->miterLimit;
      if ( v37 > miterLimit )
        goto LABEL_39;
      v39 = v23 + v33;
      v40 = v39 / 2 - v78;
      if ( v40 < 1 )
        v40 = v78 - v39 / 2;
      if ( v40 <= miterLimit )
      {
        p_prevElemP3->x = v80;
        p_prevElemP3->y = v78;
        v11 = 1;
      }
      else
      {
LABEL_39:
        v11 = 0;
      }
    }
    else
    {
      v78 = 0;
      v80 = 0;
      v11 = 0;
      v12 = nextP0;
      close = v81;
    }
  }
  p_currentDS = &glyphpath->currentDS;
  currentDS = glyphpath->currentDS;
  prevElemOp = glyphpath->prevElemOp;
  if ( prevElemOp == 4 )
  {
    v90 = 4;
    v48 = (int)glyphpath->prevElemP1.y;
    v49 = ((unsigned __int64)(SLODWORD(glyphpath->prevElemP1.x) * (__int64)glyphpath->scaleX
                            + ((SLODWORD(glyphpath->prevElemP1.x) * (__int64)glyphpath->scaleX) >> 63)
                            + 0x8000) >> 16)
        + ((unsigned __int64)(v48 * glyphpath->scaleC + ((v48 * glyphpath->scaleC) >> 63) + 0x8000) >> 16);
    v82 = close;
    v50 = cf2_hintmap_map(hintmap, v48);
    font = glyphpath->font;
    v86.x = glyphpath->fractionalTranslation.x
          + (int)(((unsigned __int64)(((v49 * (__int64)glyphpath->font->outerTransform.a) >> 63)
                                    + v49 * (__int64)glyphpath->font->outerTransform.a
                                    + 0x8000) >> 16)
                + ((unsigned __int64)(v50 * (__int64)glyphpath->font->outerTransform.c
                                    + ((v50 * (__int64)glyphpath->font->outerTransform.c) >> 63)
                                    + 0x8000) >> 16));
    v52 = (unsigned __int64)(((v49 * (__int64)font->outerTransform.b) >> 63)
                           + v49 * (__int64)font->outerTransform.b
                           + 0x8000) >> 16;
    v53 = v50 * (__int64)font->outerTransform.d;
    v86.y = glyphpath->fractionalTranslation.y + (int)(v52 + ((unsigned __int64)(v53 + (v53 >> 63) + 0x8000) >> 16));
    v54 = (int)glyphpath->prevElemP2.y;
    v55 = ((unsigned __int64)(SLODWORD(glyphpath->prevElemP2.x) * (__int64)glyphpath->scaleX
                            + ((SLODWORD(glyphpath->prevElemP2.x) * (__int64)glyphpath->scaleX) >> 63)
                            + 0x8000) >> 16)
        + ((unsigned __int64)(v54 * glyphpath->scaleC + ((v54 * glyphpath->scaleC) >> 63) + 0x8000) >> 16);
    v56 = cf2_hintmap_map(hintmap, v54);
    v57 = glyphpath->font;
    v87 = glyphpath->fractionalTranslation.x
        + (int)(((unsigned __int64)(((v55 * (__int64)glyphpath->font->outerTransform.a) >> 63)
                                  + v55 * (__int64)glyphpath->font->outerTransform.a
                                  + 0x8000) >> 16)
              + ((unsigned __int64)(v56 * (__int64)glyphpath->font->outerTransform.c
                                  + ((v56 * (__int64)glyphpath->font->outerTransform.c) >> 63)
                                  + 0x8000) >> 16));
    v58 = (unsigned __int64)(((v55 * (__int64)v57->outerTransform.b) >> 63)
                           + v55 * (__int64)v57->outerTransform.b
                           + 0x8000) >> 16;
    v59 = v56 * (__int64)v57->outerTransform.d;
    v88 = glyphpath->fractionalTranslation.y + (int)(v58 + ((unsigned __int64)(v59 + (v59 >> 63) + 0x8000) >> 16));
    v60 = (int)glyphpath->prevElemP3.y;
    v61 = ((unsigned __int64)(SLODWORD(glyphpath->prevElemP3.x) * (__int64)glyphpath->scaleX
                            + ((SLODWORD(glyphpath->prevElemP3.x) * (__int64)glyphpath->scaleX) >> 63)
                            + 0x8000) >> 16)
        + ((unsigned __int64)(v60 * glyphpath->scaleC + ((v60 * glyphpath->scaleC) >> 63) + 0x8000) >> 16);
    v62 = cf2_hintmap_map(hintmap, v60);
    v63 = glyphpath->font;
    v89.x = glyphpath->fractionalTranslation.x
          + (int)(((unsigned __int64)(((v61 * (__int64)glyphpath->font->outerTransform.a) >> 63)
                                    + v61 * (__int64)glyphpath->font->outerTransform.a
                                    + 0x8000) >> 16)
                + ((unsigned __int64)(v62 * (__int64)glyphpath->font->outerTransform.c
                                    + ((v62 * (__int64)glyphpath->font->outerTransform.c) >> 63)
                                    + 0x8000) >> 16));
    v64 = (unsigned __int64)(((v61 * (__int64)v63->outerTransform.b) >> 63)
                           + v61 * (__int64)v63->outerTransform.b
                           + 0x8000) >> 16;
    v65 = v62 * (__int64)v63->outerTransform.d;
    v89.y = glyphpath->fractionalTranslation.y + (int)(v64 + ((unsigned __int64)(v65 + (v65 >> 63) + 0x8000) >> 16));
    glyphpath->callbacks->cubeTo(glyphpath->callbacks, (const CF2_CallbackParams)&currentDS);
    close = v82;
    v66 = v89;
LABEL_50:
    *p_currentDS = v66;
    goto LABEL_51;
  }
  if ( prevElemOp == 2 )
  {
    v90 = 2;
    v43 = (int)glyphpath->prevElemP1.y;
    v44 = ((unsigned __int64)(SLODWORD(glyphpath->prevElemP1.x) * (__int64)glyphpath->scaleX
                            + ((SLODWORD(glyphpath->prevElemP1.x) * (__int64)glyphpath->scaleX) >> 63)
                            + 0x8000) >> 16)
        + ((unsigned __int64)(v43 * glyphpath->scaleC + ((v43 * glyphpath->scaleC) >> 63) + 0x8000) >> 16);
    if ( close )
    {
      v45 = v12;
      v46 = close;
      v47 = cf2_hintmap_map(&glyphpath->firstHintMap, v43);
      close = v46;
      v12 = v45;
    }
    else
    {
      v47 = cf2_hintmap_map(hintmap, v43);
      close = 0;
      p_currentDS = &glyphpath->currentDS;
    }
    v67 = glyphpath->fractionalTranslation.x
        + (int)(((unsigned __int64)(v47 * (__int64)glyphpath->font->outerTransform.c
                                  + ((v47 * (__int64)glyphpath->font->outerTransform.c) >> 63)
                                  + 0x8000) >> 16)
              + ((unsigned __int64)(((v44 * (__int64)glyphpath->font->outerTransform.a) >> 63)
                                  + v44 * (__int64)glyphpath->font->outerTransform.a
                                  + 0x8000) >> 16));
    v68 = v44 * (__int64)glyphpath->font->outerTransform.b;
    v69 = glyphpath->fractionalTranslation.y
        + (int)(((unsigned __int64)(v68 + (v68 >> 63) + 0x8000) >> 16)
              + ((unsigned __int64)(v47 * (__int64)glyphpath->font->outerTransform.d
                                  + ((v47 * (__int64)glyphpath->font->outerTransform.d) >> 63)
                                  + 0x8000) >> 16));
    v86.x = v67;
    v86.y = v69;
    if ( currentDS != __PAIR128__(v69, v67) )
    {
      v70 = close;
      glyphpath->callbacks->lineTo(glyphpath->callbacks, (const CF2_CallbackParams)&currentDS);
      close = v70;
      v66 = v86;
      goto LABEL_50;
    }
  }
LABEL_51:
  if ( close || !v11 )
  {
    if ( close )
    {
      p_firstHintMap = &glyphpath->firstHintMap;
      v72 = (int)v12->y;
      v73 = ((unsigned __int64)(SLODWORD(v12->x) * (__int64)glyphpath->scaleX
                              + ((SLODWORD(v12->x) * (__int64)glyphpath->scaleX) >> 63)
                              + 0x8000) >> 16)
          + ((unsigned __int64)(v72 * glyphpath->scaleC + ((v72 * glyphpath->scaleC) >> 63) + 0x8000) >> 16);
    }
    else
    {
      v72 = (int)v12->y;
      v73 = ((unsigned __int64)(SLODWORD(v12->x) * (__int64)glyphpath->scaleX
                              + ((SLODWORD(v12->x) * (__int64)glyphpath->scaleX) >> 63)
                              + 0x8000) >> 16)
          + ((unsigned __int64)(v72 * glyphpath->scaleC + ((v72 * glyphpath->scaleC) >> 63) + 0x8000) >> 16);
      p_firstHintMap = hintmap;
    }
    v74 = cf2_hintmap_map(p_firstHintMap, v72);
    v75 = glyphpath->fractionalTranslation.x
        + (int)(((unsigned __int64)(v74 * (__int64)glyphpath->font->outerTransform.c
                                  + ((v74 * (__int64)glyphpath->font->outerTransform.c) >> 63)
                                  + 0x8000) >> 16)
              + ((unsigned __int64)(((v73 * (__int64)glyphpath->font->outerTransform.a) >> 63)
                                  + v73 * (__int64)glyphpath->font->outerTransform.a
                                  + 0x8000) >> 16));
    v76 = v73 * (__int64)glyphpath->font->outerTransform.b;
    v77 = glyphpath->fractionalTranslation.y
        + (int)(((unsigned __int64)(v76 + (v76 >> 63) + 0x8000) >> 16)
              + ((unsigned __int64)(v74 * (__int64)glyphpath->font->outerTransform.d
                                  + ((v74 * (__int64)glyphpath->font->outerTransform.d) >> 63)
                                  + 0x8000) >> 16));
    v86.x = v75;
    v86.y = v77;
    if ( v75 != glyphpath->currentDS.x || v77 != glyphpath->currentDS.y )
    {
      v90 = 2;
      currentDS = *p_currentDS;
      glyphpath->callbacks->lineTo(glyphpath->callbacks, (const CF2_CallbackParams)&currentDS);
      *p_currentDS = v86;
    }
  }
  if ( v11 )
  {
    v12->x = v80;
    v12->y = v78;
  }
}


// Address: 0x27f89a0 | Name: cf2_hintmap_map
CF2_F16Dot16 __fastcall cf2_hintmap_map(CF2_HintMap hintmap, CF2_F16Dot16 csCoord)
{
  FT_UFast count; // r8d
  unsigned __int64 lastIndex; // rdx
  unsigned __int64 v4; // r8
  FT_UFast v5; // eax
  CF2_F16Dot16 *p_csCoord; // rdx
  CF2_F16Dot16 v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  count = hintmap->count;
  if ( count && hintmap->hinted )
  {
    lastIndex = hintmap->lastIndex;
    v4 = count - 1;
    do
    {
      v5 = lastIndex;
      if ( lastIndex >= v4 )
        break;
      ++lastIndex;
    }
    while ( hintmap->edge[v5 + 1].csCoord <= csCoord );
    if ( v5 )
    {
      p_csCoord = &hintmap->edge[v5].csCoord;
      while ( 1 )
      {
        v7 = *p_csCoord;
        if ( *p_csCoord <= csCoord )
          break;
        p_csCoord -= 8;
        if ( !--v5 )
          goto LABEL_10;
      }
      hintmap->lastIndex = v5;
      goto LABEL_14;
    }
LABEL_10:
    hintmap->lastIndex = 0;
    v7 = hintmap->edge[0].csCoord;
    v5 = 0;
    if ( v7 <= csCoord )
    {
LABEL_14:
      v10 = v5;
      v11 = hintmap->edge[v10].scale * (__int64)(csCoord - v7);
      LODWORD(v9) = hintmap->edge[v10].dsCoord + ((unsigned __int64)(v11 + (v11 >> 63) + 0x8000) >> 16);
      return v9;
    }
    v8 = hintmap->scale * (__int64)(csCoord - v7);
    LODWORD(v9) = hintmap->edge[0].dsCoord + ((unsigned __int64)(v8 + (v8 >> 63) + 0x8000) >> 16);
  }
  else
  {
    return (unsigned __int64)(hintmap->scale * (__int64)csCoord + ((hintmap->scale * (__int64)csCoord) >> 63) + 0x8000) >> 16;
  }
  return v9;
}


// Address: 0x27f8a90 | Name: cf2_hintmap_insertHint
void __fastcall cf2_hintmap_insertHint(CF2_HintMap hintmap, CF2_Hint bottomHintEdge, CF2_Hint topHintEdge)
{
  FT_UFast v5; // ebx
  CF2_Hint v6; // rbp
  unsigned __int8 v7; // r15
  FT_UFast count; // eax
  CF2_F16Dot16 csCoord; // edx
  CF2_F16Dot16 v10; // esi
  CF2_HintMapRec_ *initialHintMap; // rdi
  CF2_F16Dot16 v12; // eax
  unsigned __int64 v13; // rcx
  FT_UFast v14; // r8d
  bool v15; // cc
  FT_UFast v16; // r8d
  CF2_F16Dot16 dsCoord; // eax
  FT_UFast v18; // esi
  __int64 v19; // r14
  int v20; // ecx
  __int64 v21; // rsi
  __int128 v22; // xmm0
  int v23; // r10d
  int v24; // r11d
  int v25; // r14d
  int v26; // r8d
  int v27; // r13d
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int128 v30; // xmm0
  __int64 v31; // r15
  __int64 v32; // rcx
  __int128 v33; // xmm0
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int128 v36; // xmm0
  __int64 v37; // rax
  __int64 v38; // rcx
  __int128 v39; // xmm0
  __int64 v40; // rax
  __int128 v41; // xmm0
  __int64 v42; // rbx
  __int128 v43; // xmm0
  FT_UFast v44; // [rsp+0h] [rbp-58h]
  unsigned __int8 v45; // [rsp+8h] [rbp-50h]
  CF2_Hint v46; // [rsp+18h] [rbp-40h]
  int v47; // [rsp+20h] [rbp-38h]

  v5 = 0;
  if ( bottomHintEdge->flags )
  {
    v6 = bottomHintEdge;
    if ( topHintEdge->flags )
    {
      v7 = 1;
      if ( topHintEdge->csCoord < bottomHintEdge->csCoord )
        return;
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    v7 = 0;
    v6 = topHintEdge;
  }
  count = hintmap->count;
  if ( !count )
    goto LABEL_11;
  csCoord = v6->csCoord;
  v5 = 0;
  while ( 1 )
  {
    v10 = hintmap->edge[v5].csCoord;
    if ( v10 >= csCoord )
      break;
    if ( ++v5 >= count )
      goto LABEL_11;
  }
  if ( v10 != csCoord && (!v7 || v10 > topHintEdge->csCoord) && (hintmap->edge[v5].flags & 8) == 0 )
  {
LABEL_11:
    initialHintMap = hintmap->initialHintMap;
    if ( initialHintMap->isValid && (v6->flags & 0x10) == 0 )
    {
      if ( !v7 )
      {
        v6->dsCoord = cf2_hintmap_map(initialHintMap, v6->csCoord);
        if ( v5 )
        {
LABEL_16:
          if ( v6->dsCoord < *(&hintmap->scale + 8 * v5) )
            return;
        }
LABEL_17:
        v14 = hintmap->count;
        v15 = v14 <= v5;
        v16 = v14 - v5;
        if ( v15
          || (!v7 ? (dsCoord = v6->dsCoord) : (dsCoord = topHintEdge->dsCoord), dsCoord <= hintmap->edge[v5].dsCoord) )
        {
          v18 = hintmap->count + v7;
          if ( v18 <= 0xBF )
          {
            v44 = hintmap->count;
            v45 = v7;
            v46 = topHintEdge;
            if ( v16 )
            {
              LODWORD(v19) = hintmap->count;
              if ( (v16 & 3) != 0 )
              {
                v20 = -(v16 & 3);
                LODWORD(v19) = hintmap->count;
                do
                {
                  v21 = v7 + (unsigned int)v19;
                  v19 = (unsigned int)(v19 - 1);
                  v21 *= 32;
                  v22 = *(_OWORD *)&hintmap->edge[v19].flags;
                  *(_OWORD *)((char *)&hintmap->edge[0].csCoord + v21) = *(_OWORD *)&hintmap->edge[v19].csCoord;
                  *(_OWORD *)((char *)&hintmap->edge[0].flags + v21) = v22;
                  ++v20;
                }
                while ( v20 );
                v16 = v19 - v5;
                v18 = v19 + v7;
              }
              if ( v44 + ~v5 >= 3 )
              {
                v47 = v19 - 4;
                v23 = v19 - 3;
                v24 = v19 - 2;
                v25 = v19 - 1;
                v26 = -v16;
                v27 = 0;
                do
                {
                  v28 = v18 + v27;
                  v29 = (unsigned int)(v25 + v27);
                  v30 = *(_OWORD *)&hintmap->edge[v29].flags;
                  *(_OWORD *)&hintmap->edge[v28].csCoord = *(_OWORD *)&hintmap->edge[v29].csCoord;
                  *(_OWORD *)&hintmap->edge[v28].flags = v30;
                  v31 = v18 - 1 + v27;
                  v32 = (unsigned int)(v24 + v27);
                  v33 = *(_OWORD *)&hintmap->edge[v32].flags;
                  *(_OWORD *)&hintmap->edge[v31].csCoord = *(_OWORD *)&hintmap->edge[v32].csCoord;
                  *(_OWORD *)&hintmap->edge[v31].flags = v33;
                  v34 = v18 - 2 + v27;
                  v35 = (unsigned int)(v23 + v27);
                  v36 = *(_OWORD *)&hintmap->edge[v35].flags;
                  *(_OWORD *)&hintmap->edge[v34].csCoord = *(_OWORD *)&hintmap->edge[v35].csCoord;
                  *(_OWORD *)&hintmap->edge[v34].flags = v36;
                  v37 = v18 - 3 + v27;
                  v38 = (unsigned int)(v47 + v27);
                  v39 = *(_OWORD *)&hintmap->edge[v38].flags;
                  *(_OWORD *)&hintmap->edge[v37].csCoord = *(_OWORD *)&hintmap->edge[v38].csCoord;
                  *(_OWORD *)&hintmap->edge[v37].flags = v39;
                  v27 -= 4;
                }
                while ( v26 != v27 );
              }
            }
            v40 = v5;
            v41 = *(_OWORD *)&v6->flags;
            *(_OWORD *)&hintmap->edge[v40].csCoord = *(_OWORD *)&v6->csCoord;
            *(_OWORD *)&hintmap->edge[v40].flags = v41;
            hintmap->count = v44 + 1;
            if ( v45 )
            {
              v42 = v5 + 1;
              v43 = *(_OWORD *)&v46->flags;
              *(_OWORD *)&hintmap->edge[v42].csCoord = *(_OWORD *)&v46->csCoord;
              *(_OWORD *)&hintmap->edge[v42].flags = v43;
              hintmap->count = v44 + 2;
            }
          }
        }
        return;
      }
      v12 = cf2_hintmap_map(initialHintMap, (topHintEdge->csCoord + v6->csCoord) / 2);
      v13 = (unsigned __int64)(hintmap->scale * (__int64)((topHintEdge->csCoord - v6->csCoord) / 2)
                             + ((hintmap->scale * (__int64)((topHintEdge->csCoord - v6->csCoord) / 2)) >> 63)
                             + 0x8000) >> 16;
      v6->dsCoord = v12 - v13;
      topHintEdge->dsCoord = v13 + v12;
    }
    if ( v5 )
      goto LABEL_16;
    goto LABEL_17;
  }
}


