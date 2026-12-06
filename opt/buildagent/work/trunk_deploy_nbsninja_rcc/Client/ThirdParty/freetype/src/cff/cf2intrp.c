// Address: 0x27f2c20 | Name: cf2_interpT2CharString
void __fastcall cf2_interpT2CharString(
        CF2_Font font,
        CF2_Buffer buf,
        CF2_OutlineCallbacks callbacks,
        FT_Vector *translation,
        int doingSeac,
        CF2_F16Dot16 curX,
        CF2_F16Dot16 curY,
        CF2_F16Dot16 *width)
{
  unsigned __int64 memory; // rbp
  CF2_F16Dot16 d; // r13d
  CF2_HintMapRec *p_initialHintMap; // r12
  CF2_F16Dot16 darkenX; // ecx
  CF2_F16Dot16 darkenY; // edx
  _QWORD *v14; // rax
  FT_Error *v15; // rbx
  _QWORD *v16; // r13
  _QWORD *v17; // r14
  FT_Error v18; // r15d
  __int64 v19; // rax
  __int128 v20; // xmm0
  CF2_BluesRec *v21; // r12
  CF2_Buffer v22; // r15
  FT_Error *v23; // r9
  unsigned __int64 v24; // rcx
  _BYTE *v25; // rax
  unsigned int v26; // r13d
  CF2_Font v27; // rbx
  CF2_FontRec_ *v28; // rdi
  CF2_StackRec_ *v29; // rsi
  CF2_ArrStackRec_ *p_hStemHintArray; // rdx
  FT_Error *v31; // r14
  char *v32; // rax
  unsigned __int64 v33; // rcx
  char v34; // bl
  __int64 v35; // r15
  int v36; // eax
  int v37; // esi
  _DWORD *v38; // rax
  CF2_F16Dot16 v39; // esi
  CF2_F16Dot16 v40; // edx
  int v41; // eax
  char *v42; // rax
  unsigned __int64 v43; // r12
  unsigned int i; // r15d
  unsigned int v45; // ecx
  unsigned __int64 v46; // rax
  int v47; // edx
  int v48; // esi
  _DWORD *v49; // rcx
  int v50; // ecx
  CF2_F16Dot16 v51; // esi
  unsigned int v52; // ecx
  int v53; // edx
  int v54; // edx
  _DWORD *v55; // rcx
  int v56; // ecx
  CF2_F16Dot16 v57; // edx
  unsigned int v58; // ecx
  int v59; // edi
  int v60; // ecx
  _DWORD *v61; // rdi
  int v62; // edi
  unsigned int v63; // edi
  int v64; // ebp
  int v65; // r8d
  _DWORD *v66; // rdi
  int v67; // edi
  CF2_F16Dot16 v68; // ecx
  unsigned int v69; // edi
  int v70; // ebp
  int v71; // ebp
  _DWORD *v72; // rdi
  int v73; // edi
  CF2_F16Dot16 v74; // r8d
  unsigned int v75; // edi
  __int64 v76; // rax
  int v77; // edi
  int v78; // ebx
  _DWORD *v79; // rax
  int v80; // eax
  CF2_F16Dot16 v81; // ebx
  bool v82; // zf
  unsigned __int64 v83; // rax
  int v84; // edx
  int v85; // esi
  CF2_Font v86; // rbx
  size_t v87; // rax
  unsigned __int64 v88; // rsi
  _QWORD *v89; // rsi
  FT_Error *v90; // rax
  int v91; // eax
  unsigned __int64 v92; // rax
  unsigned int v93; // r12d
  unsigned int v94; // eax
  bool v95; // r15
  unsigned __int64 v96; // rdi
  int v97; // edx
  int v98; // esi
  CF2_F16Dot16 v99; // esi
  unsigned __int64 v100; // rdi
  int v101; // edx
  int v102; // edx
  _DWORD *v103; // rcx
  _DWORD *v104; // rcx
  int v105; // ecx
  int v106; // ecx
  CF2_F16Dot16 v107; // edx
  unsigned int v108; // r13d
  int v109; // ebp
  int v110; // ecx
  _DWORD *v111; // rbp
  int v112; // ebp
  unsigned int v113; // ebp
  int v114; // ebx
  int v115; // r8d
  _DWORD *v116; // rbp
  int v117; // ebp
  CF2_F16Dot16 v118; // r8d
  unsigned int v119; // ebp
  int v120; // ebx
  int v121; // ebx
  _DWORD *v122; // rbp
  int v123; // ebp
  unsigned int v124; // ecx
  CF2_F16Dot16 v125; // ebx
  unsigned int v126; // eax
  int v127; // edi
  int v128; // ebp
  _DWORD *v129; // rax
  int v130; // eax
  int v131; // ebp
  int v132; // ecx
  _DWORD *v133; // rbp
  int v134; // ebp
  unsigned int v135; // ebp
  int v136; // ebx
  int v137; // r8d
  _DWORD *v138; // rbp
  int v139; // ebp
  unsigned int v140; // ebp
  int v141; // ebx
  int v142; // ebp
  _DWORD *v143; // rbx
  int v144; // ebx
  unsigned int v145; // eax
  int v146; // edi
  int v147; // ebx
  _DWORD *v148; // rax
  int v149; // eax
  char *error; // rax
  int v151; // ecx
  int v152; // ecx
  char *v153; // rax
  unsigned __int64 v154; // r12
  unsigned int v155; // ebx
  unsigned __int64 v156; // rax
  int v157; // edx
  int v158; // esi
  _DWORD *v159; // rcx
  int v160; // ecx
  CF2_F16Dot16 v161; // esi
  int v162; // ecx
  int v163; // edx
  _DWORD *v164; // rax
  int v165; // eax
  char *v166; // rax
  int v167; // ecx
  int v168; // ecx
  unsigned __int64 v169; // r13
  unsigned int v170; // r12d
  unsigned int v171; // ebx
  CF2_F16Dot16 v172; // esi
  unsigned __int64 v173; // rax
  _DWORD *v174; // rcx
  int v175; // edx
  int v176; // edx
  int v177; // esi
  _DWORD *v178; // rcx
  int v179; // ecx
  int v180; // edx
  int v181; // ecx
  CF2_F16Dot16 v182; // edx
  unsigned int v183; // ecx
  int v184; // edi
  int v185; // r15d
  _DWORD *v186; // rcx
  int v187; // ecx
  unsigned int v188; // ecx
  int v189; // edi
  int v190; // r8d
  _DWORD *v191; // rcx
  int v192; // ecx
  CF2_F16Dot16 v193; // r15d
  CF2_F16Dot16 v194; // r8d
  unsigned int v195; // ecx
  __int64 v196; // rax
  int v197; // ecx
  int v198; // ebp
  _DWORD *v199; // rax
  int v200; // eax
  unsigned __int64 v201; // kr10_8
  FT_Bool v202; // r9
  CF2_StackRec_ *v203; // rdi
  const FT_Bool *v204; // r8
  char *v205; // rax
  int v206; // ecx
  int v207; // ecx
  char *v208; // rax
  unsigned __int64 v209; // r12
  unsigned int j; // r13d
  unsigned int v211; // ebx
  unsigned __int64 v212; // rax
  int v213; // edx
  int v214; // esi
  _DWORD *v215; // rcx
  int v216; // ecx
  CF2_F16Dot16 v217; // esi
  unsigned int v218; // ebx
  __int64 v219; // rax
  int v220; // ecx
  int v221; // edx
  _DWORD *v222; // rax
  int v223; // eax
  unsigned __int64 v224; // rax
  int v225; // edx
  int v226; // esi
  _DWORD *v227; // rcx
  int v228; // ecx
  CF2_F16Dot16 v229; // esi
  unsigned int v230; // ebx
  int v231; // edx
  int v232; // edx
  _DWORD *v233; // rcx
  int v234; // ecx
  CF2_F16Dot16 v235; // edx
  __int64 v236; // rcx
  int v237; // edi
  int v238; // ecx
  _DWORD *v239; // rdi
  int v240; // edi
  __int64 v241; // rdi
  int v242; // ebp
  int v243; // r8d
  _DWORD *v244; // rdi
  int v245; // edi
  CF2_F16Dot16 v246; // ecx
  __int64 v247; // rdi
  int v248; // ebp
  int v249; // r15d
  _DWORD *v250; // rdi
  int v251; // edi
  CF2_F16Dot16 v252; // r8d
  CF2_F16Dot16 v253; // r15d
  unsigned int v254; // ebx
  unsigned int v255; // r13d
  int v256; // edi
  int v257; // ebp
  _DWORD *v258; // rax
  int v259; // eax
  unsigned __int64 v260; // r13
  unsigned int v261; // ebx
  CF2_F16Dot16 v262; // edx
  unsigned __int64 v263; // rax
  _DWORD *v264; // rcx
  int v265; // esi
  int v266; // edx
  int v267; // edx
  _DWORD *v268; // rcx
  int v269; // ecx
  int v270; // esi
  int v271; // ecx
  CF2_F16Dot16 v272; // esi
  unsigned int v273; // ecx
  int v274; // edi
  int v275; // ecx
  _DWORD *v276; // rdi
  int v277; // edi
  unsigned int v278; // edi
  int v279; // ebp
  int v280; // ebp
  _DWORD *v281; // rdi
  int v282; // edi
  CF2_F16Dot16 v283; // ecx
  unsigned int v284; // edi
  __int64 v285; // rax
  int v286; // edi
  int v287; // r12d
  _DWORD *v288; // rax
  int v289; // eax
  CF2_F16Dot16 v290; // r12d
  __int16 v291; // dx
  _DWORD *v292; // rcx
  __int16 v293; // ax
  unsigned __int64 v294; // r13
  _QWORD *v295; // rax
  _DWORD *v296; // rcx
  _DWORD *v297; // rcx
  FT_UInt v298; // eax
  FT_Byte ***v299; // rcx
  FT_Byte **v300; // rcx
  FT_Byte *v301; // rdx
  _DWORD *v302; // rcx
  int v303; // eax
  _DWORD *v304; // rax
  _DWORD *v305; // rsi
  char *v306; // rax
  size_t v307; // rax
  FT_Error *v308; // rcx
  FT_Error *v309; // rbx
  _DWORD *v310; // rax
  int v311; // r8d
  _DWORD *v312; // rdi
  int v313; // esi
  unsigned __int64 v314; // rax
  char *v315; // rcx
  char v316; // cl
  _DWORD *v317; // rcx
  unsigned __int64 v318; // rax
  FT_Byte *v319; // rcx
  size_t v320; // rdx
  FT_Byte v321; // si
  _DWORD *v322; // rsi
  _DWORD *v323; // rax
  int scale; // edx
  int v325; // ecx
  int v326; // edx
  int v327; // edx
  _DWORD *v328; // rcx
  int v329; // eax
  _DWORD *v330; // rax
  char v331; // cl
  int *v332; // rcx
  int v333; // eax
  FT_Error *v334; // r14
  int v335; // eax
  _DWORD *v336; // rcx
  int v337; // ecx
  FT_Pos v338; // rbx
  CF2_BluesRec *v339; // rcx
  int v340; // edx
  int v341; // ebx
  _DWORD *v342; // rax
  CF2_F16Dot16 v343; // ebx
  int v344; // edx
  int *v345; // rcx
  int v346; // eax
  int v347; // eax
  _DWORD *v348; // rcx
  int v349; // ecx
  _DWORD *v350; // rsi
  int v351; // edi
  CF2_F16Dot16 v352; // esi
  unsigned int v353; // r15d
  int v354; // ecx
  int v355; // edx
  _DWORD *v356; // rax
  int v357; // eax
  int *v358; // rcx
  int v359; // eax
  int v360; // eax
  _DWORD *v361; // rcx
  int v362; // ecx
  FT_Pos v363; // rbx
  _DWORD *v364; // rcx
  FT_Error *v365; // rax
  int v366; // eax
  _DWORD *v367; // rcx
  _DWORD *v368; // rax
  _DWORD *v369; // rax
  CF2_BluesRec *v370; // rax
  unsigned __int64 v371; // rcx
  int v372; // edx
  int v373; // edx
  int v374; // esi
  _QWORD *v375; // rbx
  __int64 dsFlatEdge; // rsi
  _DWORD *v377; // rcx
  unsigned int v378; // r12d
  _DWORD *v379; // rcx
  _DWORD *v380; // rcx
  _DWORD *v381; // rdx
  int v382; // ecx
  _DWORD *v383; // rcx
  int *p_dsFlatEdge; // rdx
  int v385; // eax
  int v386; // edi
  int *v387; // rcx
  int v388; // eax
  CF2_F16Dot16 v389; // eax
  _DWORD *v390; // rcx
  int v391; // ecx
  TT_Face face; // rax
  FT_Incremental_InterfaceRec *incremental_interface; // rcx
  CFF_Font cff; // rdx
  FT_UShort *sids; // rcx
  unsigned int num_glyphs; // edx
  FT_UShort v397; // di
  signed int v398; // esi
  FT_Byte *v399; // r15
  int v400; // ebx
  TT_Face v401; // rcx
  FT_Incremental_InterfaceRec *v402; // rax
  FT_Stream *data; // rax
  TT_Face v404; // rax
  FT_Incremental_InterfaceRec *v405; // rcx
  CFF_Font v406; // rdx
  FT_UShort *v407; // rcx
  unsigned int v408; // edx
  signed int v409; // esi
  TT_Face v410; // rcx
  FT_Incremental_InterfaceRec *v411; // rax
  FT_Stream *v412; // rax
  FT_Bool v413; // [rsp+13h] [rbp-63C5h] BYREF
  CF2_F16Dot16 x; // [rsp+14h] [rbp-63C4h] BYREF
  _DWORD **v415; // [rsp+18h] [rbp-63C0h]
  _QWORD *v416; // [rsp+20h] [rbp-63B8h]
  _QWORD *v417; // [rsp+28h] [rbp-63B0h]
  CF2_Buffer v418; // [rsp+30h] [rbp-63A8h]
  CF2_BluesRec *p_blues; // [rsp+38h] [rbp-63A0h]
  CF2_HintMapRec *v420; // [rsp+40h] [rbp-6398h]
  unsigned __int64 v421; // [rsp+48h] [rbp-6390h]
  FT_Error *v422; // [rsp+50h] [rbp-6388h]
  int nominal_width; // [rsp+5Ch] [rbp-637Ch]
  CFF_Decoder *decoder; // [rsp+60h] [rbp-6378h]
  CF2_Font v425; // [rsp+68h] [rbp-6370h]
  unsigned __int64 v426; // [rsp+70h] [rbp-6368h]
  FT_ULong pbyte_len; // [rsp+78h] [rbp-6360h] BYREF
  FT_Byte *pbytes; // [rsp+80h] [rbp-6358h] BYREF
  _QWORD *v429; // [rsp+88h] [rbp-6350h]
  FT_Vector *v430; // [rsp+90h] [rbp-6348h]
  int v431; // [rsp+98h] [rbp-6340h]
  CF2_F16Dot16 v432; // [rsp+9Ch] [rbp-633Ch]
  unsigned int v433; // [rsp+A0h] [rbp-6338h]
  int v434; // [rsp+A4h] [rbp-6334h]
  unsigned __int64 v435; // [rsp+A8h] [rbp-6330h]
  CF2_OutlineCallbacks v436; // [rsp+B0h] [rbp-6328h]
  CF2_ArrStackRec_ stemHintArray; // [rsp+B8h] [rbp-6320h] BYREF
  FT_Byte ***p_locals; // [rsp+F8h] [rbp-62E0h]
  FT_Byte ***p_globals; // [rsp+100h] [rbp-62D8h]
  CF2_ArrStackRec_ hStemHintArray; // [rsp+108h] [rbp-62D0h] BYREF
  CF2_F16Dot16 v441; // [rsp+14Ch] [rbp-628Ch] BYREF
  CF2_GlyphPathRec_ glyphPath; // [rsp+150h] [rbp-6288h] BYREF
  CF2_HintMapRec_ p_error; // [rsp+4B10h] [rbp-18C8h] BYREF
  CF2_HintMaskRec_ hintMask; // [rsp+6340h] [rbp-98h] BYREF
  FT_Error *v445; // [rsp+6370h] [rbp-68h] BYREF
  __int128 v446; // [rsp+6378h] [rbp-60h]
  __int128 v447; // [rsp+6388h] [rbp-50h]
  __int64 v448; // [rsp+6398h] [rbp-40h]
  unsigned __int64 v449; // [rsp+63A0h] [rbp-38h]

  v431 = doingSeac;
  v430 = translation;
  v418 = buf;
  LODWORD(v415) = curY;
  v449 = __readfsqword(0x28u);
  x = curX;
  decoder = font->decoder;
  memory = (unsigned __int64)font->memory;
  d = font->innerTransform.d;
  nominal_width = decoder->current_subfont->private_dict.nominal_width;
  hStemHintArray.memory = (FT_Memory)memory;
  hStemHintArray.error = &font->error;
  *(_OWORD *)&hStemHintArray.sizeItem = 0x14u;
  hStemHintArray.chunk = 10;
  memset(&hStemHintArray.count, 0, 24);
  stemHintArray.memory = (FT_Memory)memory;
  stemHintArray.error = &font->error;
  *(_OWORD *)&stemHintArray.sizeItem = 0x14u;
  stemHintArray.chunk = 10;
  memset(&stemHintArray.count, 0, 24);
  v447 = 0;
  v446 = 0;
  v448 = 0;
  v445 = &font->error;
  p_blues = &font->blues;
  memset(&glyphPath.hintMap.isValid, 0, 0x4998u);
  glyphPath.font = font;
  v436 = callbacks;
  glyphPath.callbacks = callbacks;
  glyphPath.hintMoves.memory = (FT_Memory)memory;
  glyphPath.hintMoves.error = &font->error;
  *(_OWORD *)&glyphPath.hintMoves.sizeItem = 0x10u;
  glyphPath.hintMoves.chunk = 10;
  memset(&glyphPath.hintMoves.count, 0, 24);
  p_initialHintMap = &glyphPath.initialHintMap;
  memset(&glyphPath.initialHintMap.isValid, 0, 0x1810u);
  glyphPath.initialHintMap.hinted = font->hinted;
  LOBYTE(callbacks) = glyphPath.initialHintMap.hinted;
  glyphPath.initialHintMap.scale = d;
  glyphPath.initialHintMap.font = font;
  glyphPath.initialHintMap.initialHintMap = &glyphPath.initialHintMap;
  glyphPath.initialHintMap.hintMoves = &glyphPath.hintMoves;
  memset(&glyphPath.firstHintMap.isValid, 0, 0x1810u);
  glyphPath.firstHintMap.hinted = (unsigned __int8)callbacks;
  glyphPath.firstHintMap.scale = d;
  glyphPath.firstHintMap.font = font;
  glyphPath.firstHintMap.initialHintMap = &glyphPath.initialHintMap;
  glyphPath.firstHintMap.hintMoves = &glyphPath.hintMoves;
  memset(&glyphPath.hintMap.isValid, 0, 0x1810u);
  glyphPath.hintMap.hinted = (unsigned __int8)callbacks;
  glyphPath.hintMap.scale = d;
  glyphPath.hintMap.font = font;
  glyphPath.hintMap.initialHintMap = &glyphPath.initialHintMap;
  glyphPath.hintMap.hintMoves = &glyphPath.hintMoves;
  glyphPath.scaleX = font->innerTransform.a;
  glyphPath.scaleC = font->innerTransform.c;
  v432 = d;
  glyphPath.scaleY = d;
  glyphPath.fractionalTranslation = *v430;
  glyphPath.hStemHintArray = &hStemHintArray;
  glyphPath.vStemHintArray = &stemHintArray;
  glyphPath.hintMask = (CF2_HintMask)&v445;
  glyphPath.hintOriginY = (int)v415;
  glyphPath.blues = &font->blues;
  glyphPath.darken = font->darkened;
  darkenX = -font->darkenX;
  if ( darkenX < 1 )
    darkenX = font->darkenX;
  glyphPath.xOffset = font->darkenX;
  v425 = font;
  darkenY = -font->darkenY;
  if ( darkenY < 1 )
    darkenY = font->darkenY;
  glyphPath.yOffset = font->darkenY;
  if ( darkenX >= darkenY )
    darkenY = darkenX;
  glyphPath.miterLimit = 2 * darkenY;
  glyphPath.snapThreshold = 6554;
  glyphPath.moveIsPending = 1;
  *(_WORD *)&glyphPath.pathIsOpen = 0;
  glyphPath.elemIsQueued = 0;
  v413 = 0;
  *width = LODWORD(decoder->current_subfont->private_dict.default_width) << 16;
  LODWORD(p_error.font) = 0;
  v14 = ft_mem_qalloc((FT_Memory)memory, 408, (FT_Error *)&p_error);
  v15 = &font->error;
  if ( LODWORD(p_error.font) )
  {
    v16 = 0;
    p_initialHintMap = 0;
    v17 = v14;
    if ( !v14 )
    {
      v18 = 64;
      LOBYTE(p_initialHintMap) = 1;
      if ( !*v15 )
        goto LABEL_832;
      goto LABEL_833;
    }
  }
  else
  {
    *v14 = memory;
    v14[1] = &font->error;
    v14[50] = v14 + 2;
    LOBYTE(p_initialHintMap) = v14 == 0;
    v17 = v14;
  }
  LODWORD(p_error.font) = 0;
  v16 = ft_mem_realloc((FT_Memory)memory, 1, 0, 544, 0, (FT_Error *)&p_error);
  if ( LODWORD(p_error.font) )
  {
    if ( !*v15 )
      *v15 = 64;
    v19 = 0;
  }
  else
  {
    v19 = 17;
  }
  v20 = *(_OWORD *)&v418->error;
  *((_OWORD *)v16 + 1) = *(_OWORD *)&v418->end;
  *(_OWORD *)v16 = v20;
  if ( *v15 )
    goto LABEL_833;
  v435 = v19;
  v420 = p_initialHintMap;
  v421 = memory;
  nominal_width <<= 16;
  v21 = (CF2_BluesRec *)(v17 + 2);
  v22 = (CF2_Buffer)(v17 + 50);
  v415 = (_DWORD **)(v17 + 1);
  p_globals = &decoder->globals;
  p_locals = &decoder->locals;
  v434 = (int)&loc_1312D00;
  v426 = 0;
  v417 = v16;
  v422 = &font->error;
  v418 = (CF2_Buffer)(v17 + 50);
  p_blues = (CF2_BluesRec *)(v17 + 2);
  v23 = &font->error;
  v429 = v17;
LABEL_21:
  while ( 2 )
  {
    v24 = v16[2];
    v25 = (_BYTE *)v16[3];
    v416 = v16;
    if ( (unsigned __int64)v25 >= v24 )
    {
      v26 = 3 * ((_DWORD)v426 == 0) + 11;
      if ( *v23 )
      {
LABEL_754:
        memory = v421;
        LOBYTE(p_initialHintMap) = (_BYTE)v420;
        v16 = v417;
        goto LABEL_833;
      }
    }
    else
    {
      v16[3] = v25 + 1;
      v26 = (unsigned __int8)*v25++;
      if ( *v23 )
        goto LABEL_754;
    }
    if ( !--v434 )
    {
      v18 = 18;
      memory = v421;
      LOBYTE(p_initialHintMap) = (_BYTE)v420;
      v15 = v23;
      v16 = v417;
      goto LABEL_832;
    }
    switch ( (char)v26 )
    {
      case 0:
      case 2:
      case 9:
      case 13:
      case 15:
      case 16:
      case 17:
        goto LABEL_19;
      case 1:
      case 18:
        if ( (_BYTE)v446 )
          goto LABEL_19;
        v27 = v425;
        v28 = v425;
        v29 = (CF2_StackRec_ *)v17;
        p_hStemHintArray = &hStemHintArray;
        goto LABEL_140;
      case 3:
      case 23:
        if ( (_BYTE)v446 )
          goto LABEL_19;
        v27 = v425;
        v28 = v425;
        v29 = (CF2_StackRec_ *)v17;
        p_hStemHintArray = &stemHintArray;
LABEL_140:
        memory = (unsigned __int64)v23;
        cf2_doStems(v28, v29, p_hStemHintArray, width, &v413, (CF2_F16Dot16)v23);
        v23 = (FT_Error *)memory;
        if ( !v27->decoder->width_only )
          goto LABEL_19;
        v15 = (FT_Error *)memory;
        goto LABEL_788;
      case 4:
        error = (char *)v22->error;
        if ( !v413 && (unsigned int)((unsigned __int64)(error - (char *)v21) >> 3) >= 2 )
        {
          v151 = *((_DWORD *)v17 + 5);
          if ( v151 == 1 )
          {
            scale = v21->scale;
            if ( v21->scale < 0 )
              v152 = -((0x2000 - scale) >> 14);
            else
              v152 = (scale + 0x2000) >> 14;
          }
          else if ( v151 == 2 )
          {
            v152 = v21->scale << 16;
          }
          else
          {
            v152 = v21->scale;
          }
          *width = nominal_width + v152;
        }
        v413 = 1;
        memory = v421;
        v331 = (char)v420;
        if ( v425->decoder->width_only )
          goto LABEL_768;
        if ( error == (char *)v21 )
        {
          v336 = *v415;
          v335 = 0;
          if ( *v415 && !*v336 )
          {
            v334 = v23;
            *v336 = 161;
          }
          else
          {
            v334 = v23;
          }
        }
        else
        {
          v332 = (int *)(error - 8);
          v22->error = (FT_Error *)(error - 8);
          v333 = *((_DWORD *)error - 1);
          if ( v333 == 1 )
          {
            v337 = *v332;
            v334 = v23;
            if ( v337 < 0 )
              v335 = -((0x2000 - v337) >> 14);
            else
              v335 = (v337 + 0x2000) >> 14;
          }
          else
          {
            v334 = v23;
            if ( v333 == 2 )
              v335 = *v332 << 16;
            else
              v335 = *v332;
          }
        }
        v338 = curY + (__int64)v335;
        curY += v335;
        memory = x;
        if ( glyphPath.pathIsOpen )
        {
          glyphPath.pathIsClosing = 1;
          cf2_glyphpath_lineTo(&glyphPath, glyphPath.start.x, glyphPath.start.y);
          if ( glyphPath.elemIsQueued )
            cf2_glyphpath_pushPrevElem(
              &glyphPath,
              &glyphPath.hintMap,
              &glyphPath.offsetStart0,
              glyphPath.offsetStart1,
              1u);
          glyphPath.moveIsPending = 1;
          *(_WORD *)&glyphPath.pathIsOpen = 0;
          glyphPath.elemIsQueued = 0;
        }
        glyphPath.start.x = memory;
        glyphPath.currentCS.x = memory;
        glyphPath.start.y = v338;
        glyphPath.currentCS.y = v338;
        goto LABEL_716;
      case 5:
        v153 = (char *)v22->error;
        v154 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
        if ( (_DWORD)v154 )
        {
          for ( memory = 1; ; memory = (unsigned int)(memory + 2) )
          {
            v155 = memory - 1;
            v156 = (unsigned __int64)(v153 - (char *)p_blues) >> 3;
            if ( (int)memory - 1 >= (unsigned int)v156 )
            {
              v159 = *v415;
              v158 = 0;
              if ( *v415 && !*v159 )
                *v159 = 130;
            }
            else
            {
              v157 = HIDWORD(v17[v155 + 2]);
              if ( v157 == 1 )
              {
                v160 = v17[v155 + 2];
                v158 = v160 < 0 ? -((0x2000 - v160) >> 14) : (v160 + 0x2000) >> 14;
              }
              else
              {
                v158 = v157 == 2 ? LODWORD(v17[v155 + 2]) << 16 : LODWORD(v17[v155 + 2]);
              }
            }
            v161 = x + v158;
            x = v161;
            if ( (unsigned int)memory >= (unsigned int)v156 )
            {
              v164 = *v415;
              v163 = 0;
              if ( *v415 && !*v164 )
              {
                *v164 = 130;
                v161 = x;
              }
            }
            else
            {
              v162 = HIDWORD(v17[(unsigned int)memory + 2]);
              if ( v162 == 1 )
              {
                v165 = v17[(unsigned int)memory + 2];
                v163 = v165 < 0 ? -((0x2000 - v165) >> 14) : (v165 + 0x2000) >> 14;
              }
              else
              {
                v163 = v162 == 2 ? LODWORD(v17[(unsigned int)memory + 2]) << 16 : LODWORD(v17[(unsigned int)memory + 2]);
              }
            }
            curY += v163;
            cf2_glyphpath_lineTo(&glyphPath, v161, curY);
            if ( (int)memory + 1 >= (unsigned int)v154 )
              break;
            v153 = (char *)v22->error;
          }
        }
        goto LABEL_472;
      case 6:
      case 7:
        v31 = v23;
        v32 = (char *)v22->error;
        v33 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
        if ( !(_DWORD)v33 )
          goto LABEL_137;
        v34 = v26 == 6;
        v35 = (unsigned int)v33 - 1LL;
        memory = 0;
        while ( 2 )
        {
          if ( memory >= (unsigned int)((unsigned __int64)(v32 - (char *)v21) >> 3) )
          {
            v38 = *v415;
            v37 = 0;
            if ( *v415 )
            {
              if ( *v38 )
              {
                if ( (v34 & 1) != 0 )
                  goto LABEL_40;
              }
              else
              {
                *v38 = 130;
                if ( (v34 & 1) != 0 )
                  goto LABEL_40;
              }
            }
            else if ( (v34 & 1) != 0 )
            {
              goto LABEL_40;
            }
          }
          else
          {
            v36 = *(&v21->count + 2 * memory);
            if ( v36 == 1 )
            {
              v41 = *(&v21->scale + 2 * memory);
              if ( v41 < 0 )
              {
                v37 = -((0x2000 - v41) >> 14);
                if ( (v34 & 1) != 0 )
                {
LABEL_40:
                  v39 = x + v37;
                  x = v39;
                  v40 = curY;
                  goto LABEL_43;
                }
              }
              else
              {
                v37 = (v41 + 0x2000) >> 14;
                if ( (v34 & 1) != 0 )
                  goto LABEL_40;
              }
            }
            else if ( v36 == 2 )
            {
              v37 = *(&v21->scale + 2 * memory) << 16;
              if ( (v34 & 1) != 0 )
                goto LABEL_40;
            }
            else
            {
              v37 = *(&v21->scale + 2 * memory);
              if ( (v34 & 1) != 0 )
                goto LABEL_40;
            }
          }
          curY += v37;
          v40 = curY;
          v39 = x;
LABEL_43:
          cf2_glyphpath_lineTo(&glyphPath, v39, v40);
          if ( v35 != memory )
          {
            ++memory;
            v34 ^= 1u;
            v32 = (char *)v418->error;
            continue;
          }
          break;
        }
LABEL_137:
        v22 = v418;
        v418->error = &v21->scale;
        v16 = v416;
        v23 = v31;
        v17 = v429;
        continue;
      case 8:
      case 24:
        v42 = (char *)v22->error;
        v43 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
        i = 0;
        if ( (unsigned int)v43 >= 6 )
        {
          for ( i = 6; ; i += 6 )
          {
            v45 = i - 6;
            v46 = (unsigned __int64)(v42 - (char *)p_blues) >> 3;
            if ( i - 6 >= (unsigned int)v46 )
            {
              v49 = *v415;
              v48 = 0;
              if ( *v415 && !*v49 )
                *v49 = 130;
            }
            else
            {
              v47 = HIDWORD(v17[v45 + 2]);
              if ( v47 == 1 )
              {
                v50 = v17[v45 + 2];
                v48 = v50 < 0 ? -((0x2000 - v50) >> 14) : (v50 + 0x2000) >> 14;
              }
              else
              {
                v48 = v47 == 2 ? LODWORD(v17[v45 + 2]) << 16 : LODWORD(v17[v45 + 2]);
              }
            }
            v51 = x + v48;
            v52 = i - 5;
            if ( i - 5 >= (unsigned int)v46 )
            {
              v55 = *v415;
              v54 = 0;
              if ( *v415 && !*v55 )
                *v55 = 130;
            }
            else
            {
              v53 = HIDWORD(v17[v52 + 2]);
              if ( v53 == 1 )
              {
                v56 = v17[v52 + 2];
                v54 = v56 < 0 ? -((0x2000 - v56) >> 14) : (v56 + 0x2000) >> 14;
              }
              else
              {
                v54 = v53 == 2 ? LODWORD(v17[v52 + 2]) << 16 : LODWORD(v17[v52 + 2]);
              }
            }
            v57 = curY + v54;
            v58 = i - 4;
            if ( i - 4 >= (unsigned int)v46 )
            {
              v61 = *v415;
              v60 = 0;
              if ( *v415 && !*v61 )
                *v61 = 130;
            }
            else
            {
              v59 = HIDWORD(v17[v58 + 2]);
              if ( v59 == 1 )
              {
                v62 = v17[v58 + 2];
                v60 = v62 < 0 ? -((0x2000 - v62) >> 14) : (v62 + 0x2000) >> 14;
              }
              else
              {
                v60 = v59 == 2 ? LODWORD(v17[v58 + 2]) << 16 : LODWORD(v17[v58 + 2]);
              }
            }
            v63 = i - 3;
            if ( i - 3 >= (unsigned int)v46 )
            {
              v66 = *v415;
              v65 = 0;
              if ( *v415 && !*v66 )
                *v66 = 130;
            }
            else
            {
              v64 = HIDWORD(v17[v63 + 2]);
              if ( v64 == 1 )
              {
                v67 = v17[v63 + 2];
                v65 = v67 < 0 ? -((0x2000 - v67) >> 14) : (v67 + 0x2000) >> 14;
              }
              else
              {
                v65 = v64 == 2 ? LODWORD(v17[v63 + 2]) << 16 : LODWORD(v17[v63 + 2]);
              }
            }
            v68 = v51 + v60;
            v69 = i - 2;
            if ( i - 2 >= (unsigned int)v46 )
            {
              v72 = *v415;
              v71 = 0;
              if ( *v415 && !*v72 )
                *v72 = 130;
            }
            else
            {
              v70 = HIDWORD(v17[v69 + 2]);
              if ( v70 == 1 )
              {
                v73 = v17[v69 + 2];
                v71 = v73 < 0 ? -((0x2000 - v73) >> 14) : (v73 + 0x2000) >> 14;
              }
              else
              {
                v71 = v70 == 2 ? LODWORD(v17[v69 + 2]) << 16 : LODWORD(v17[v69 + 2]);
              }
            }
            v74 = v57 + v65;
            memory = (unsigned int)(v68 + v71);
            v75 = i - 1;
            if ( i - 1 >= (unsigned int)v46 )
            {
              v79 = *v415;
              v78 = 0;
              if ( *v415 && !*v79 )
                *v79 = 130;
            }
            else
            {
              v76 = v75;
              v77 = HIDWORD(v17[v75 + 2]);
              if ( v77 == 1 )
              {
                v80 = v17[v76 + 2];
                v78 = v80 < 0 ? -((0x2000 - v80) >> 14) : (v80 + 0x2000) >> 14;
              }
              else
              {
                v78 = v77 == 2 ? LODWORD(v17[v76 + 2]) << 16 : LODWORD(v17[v76 + 2]);
              }
            }
            v81 = v74 + v78;
            cf2_glyphpath_curveTo(&glyphPath, v51, v57, v68, v74, memory, v81);
            x = memory;
            curY = v81;
            if ( i + 6 > (unsigned int)v43 )
              break;
            v42 = (char *)v418->error;
          }
        }
        v82 = v26 == 24;
        v23 = v422;
        v21 = p_blues;
        v16 = v416;
        if ( v82 )
        {
          v83 = (unsigned __int64)((char *)v418->error - (char *)p_blues) >> 3;
          if ( i >= (unsigned int)v83 )
          {
            v302 = *v415;
            v85 = 0;
            if ( *v415 && !*v302 )
              *v302 = 130;
          }
          else
          {
            v84 = HIDWORD(v17[i + 2]);
            if ( v84 == 1 )
            {
              v325 = v17[i + 2];
              if ( v325 < 0 )
                v85 = -((0x2000 - v325) >> 14);
              else
                v85 = (v325 + 0x2000) >> 14;
            }
            else if ( v84 == 2 )
            {
              v85 = LODWORD(v17[i + 2]) << 16;
            }
            else
            {
              v85 = v17[i + 2];
            }
          }
          v352 = x + v85;
          x = v352;
          v353 = i | 1;
          if ( v353 >= (unsigned int)v83 )
          {
            v356 = *v415;
            v355 = 0;
            memory = (unsigned __int64)v23;
            if ( *v415 && !*v356 )
            {
              *v356 = 130;
              v352 = x;
            }
          }
          else
          {
            v354 = HIDWORD(v17[v353 + 2]);
            memory = (unsigned __int64)v23;
            if ( v354 == 1 )
            {
              v357 = v17[v353 + 2];
              if ( v357 < 0 )
                v355 = -((0x2000 - v357) >> 14);
              else
                v355 = (v357 + 0x2000) >> 14;
            }
            else if ( v354 == 2 )
            {
              v355 = LODWORD(v17[v353 + 2]) << 16;
            }
            else
            {
              v355 = v17[v353 + 2];
            }
          }
          curY += v355;
          cf2_glyphpath_lineTo(&glyphPath, v352, curY);
          v23 = (FT_Error *)memory;
        }
        v22 = v418;
        v418->error = &v21->scale;
        continue;
      case 10:
      case 29:
        v18 = 18;
        if ( (int)v426 > 16 )
          goto LABEL_767;
        v88 = (int)v426 + 1LL;
        if ( v435 <= v88 )
        {
          *v23 = 130;
          v88 = 0;
        }
        v89 = &v417[4 * v88];
        v90 = v418->error;
        if ( (CF2_BluesRec *)v418->error == v21 )
        {
          v296 = *v415;
          v91 = 0;
          if ( *v415 && !*v296 )
            *v296 = 161;
        }
        else if ( *(v90 - 1) == 2 )
        {
          v418->error = v90 - 2;
          v91 = *(v90 - 2);
        }
        else
        {
          v297 = *v415;
          v91 = 0;
          if ( *v415 && !*v297 )
            *v297 = 160;
        }
        *((_OWORD *)v89 + 1) = 0;
        *(_OWORD *)v89 = 0;
        if ( v26 == 29 )
        {
          v298 = decoder->globals_bias + v91;
          v299 = p_globals;
          if ( v298 >= decoder->num_globals )
            goto LABEL_767;
        }
        else
        {
          v298 = decoder->locals_bias + v91;
          v299 = p_locals;
          if ( v298 >= decoder->num_locals )
          {
LABEL_767:
            v15 = v23;
            goto LABEL_789;
          }
        }
        v300 = *v299;
        v301 = v300[v298];
        v16 = v89;
        v89[3] = v301;
        v89[1] = v301;
        v89[2] = v300[v298 + 1];
        v426 = (unsigned int)(v426 + 1);
        v22 = v418;
        continue;
      case 11:
        if ( (int)v426 <= 0 )
        {
          v15 = v23;
          v18 = 18;
          goto LABEL_789;
        }
        v294 = (unsigned int)(v426 - 1);
        v426 = v294;
        v295 = v417;
        if ( v435 <= v294 )
        {
          *v23 = 130;
          v294 = 0;
        }
        v16 = &v295[4 * v294];
        continue;
      case 12:
        if ( (unsigned __int64)v25 < v24 )
        {
          v416[3] = v25 + 1;
          v201 = memory;
          memory = (unsigned __int64)v23;
          switch ( *v25 )
          {
            case '"':
              v202 = 0;
              v203 = (CF2_StackRec_ *)v17;
              v204 = byte_618D78;
              break;
            case '#':
              cf2_doFlex((CF2_Stack)v17, &x, &curY, &glyphPath, readFromStack, 0);
              v23 = (FT_Error *)memory;
              goto LABEL_19;
            case '$':
              v202 = 0;
              v203 = (CF2_StackRec_ *)v17;
              v204 = byte_618D90;
              break;
            case '%':
              v202 = 1;
              v203 = (CF2_StackRec_ *)v17;
              v204 = byte_618D9C;
              break;
            default:
              memory = v201;
              goto LABEL_19;
          }
          cf2_doFlex(v203, &x, &curY, &glyphPath, v204, v202);
          v16 = v416;
          v23 = (FT_Error *)memory;
          continue;
        }
        v304 = (_DWORD *)*v416;
        if ( *v416 && !*v304 )
          *v304 = 85;
        goto LABEL_19;
      case 14:
        v370 = (CF2_BluesRec *)v22->error;
        v371 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
        if ( (_DWORD)v371 == 1 )
        {
          memory = v421;
          if ( v413 )
            goto LABEL_772;
        }
        else
        {
          memory = v421;
          if ( (_DWORD)v371 != 5 || v413 )
            goto LABEL_772;
        }
        v372 = *((_DWORD *)v17 + 5);
        if ( v372 == 1 )
        {
          v374 = v21->scale;
          if ( v21->scale < 0 )
            v373 = -((0x2000 - v374) >> 14);
          else
            v373 = (v374 + 0x2000) >> 14;
        }
        else if ( v372 == 2 )
        {
          v373 = v21->scale << 16;
        }
        else
        {
          v373 = v21->scale;
        }
        *width = nominal_width + v373;
LABEL_772:
        v15 = v23;
        v413 = 1;
        v18 = 0;
        v16 = v417;
        if ( v425->decoder->width_only )
          goto LABEL_831;
        if ( glyphPath.pathIsOpen )
        {
          glyphPath.pathIsClosing = 1;
          cf2_glyphpath_lineTo(&glyphPath, glyphPath.start.x, glyphPath.start.y);
          if ( glyphPath.elemIsQueued )
            cf2_glyphpath_pushPrevElem(
              &glyphPath,
              &glyphPath.hintMap,
              &glyphPath.offsetStart0,
              glyphPath.offsetStart1,
              1u);
          glyphPath.moveIsPending = 1;
          *(_WORD *)&glyphPath.pathIsOpen = 0;
          glyphPath.elemIsQueued = 0;
          v370 = (CF2_BluesRec *)v418->error;
          v371 = (unsigned __int64)((char *)v418->error - (char *)v21) >> 3;
        }
        if ( (unsigned int)v371 < 2 )
          goto LABEL_831;
        v18 = 18;
        if ( (_BYTE)v431 )
          goto LABEL_831;
        if ( v370 == v21 )
        {
          v379 = *v415;
          dsFlatEdge = 0;
          v375 = &v418->error;
          if ( *v415 && !*v379 )
          {
            *v379 = 161;
            if ( v370 == v21 )
              goto LABEL_782;
            goto LABEL_799;
          }
        }
        else
        {
          v375 = &v418->error;
          if ( *(_DWORD *)&v370[-1].zone[11].bottomZone == 2 )
          {
            v418->error = &v370[-1].zone[11].dsFlatEdge;
            dsFlatEdge = (unsigned int)v370[-1].zone[11].dsFlatEdge;
            v370 = (CF2_BluesRec *)((char *)v370 - 8);
            if ( v370 == v21 )
            {
LABEL_782:
              v377 = *v415;
              v378 = 0;
              if ( *v415 && !*v377 )
              {
                *v377 = 161;
                if ( v370 == p_blues )
                  goto LABEL_801;
LABEL_808:
                p_dsFlatEdge = &v370[-1].zone[11].dsFlatEdge;
                *v375 = (char *)v370 - 8;
                v385 = *(_DWORD *)&v370[-1].zone[11].bottomZone;
                if ( v385 == 1 )
                {
                  v386 = *p_dsFlatEdge;
                  if ( *p_dsFlatEdge >= 0 )
                  {
                    v370 = (CF2_BluesRec *)p_dsFlatEdge;
                    v382 = (v386 + 0x2000) >> 14;
                    goto LABEL_816;
                  }
                  v382 = -((0x2000 - v386) >> 14);
                }
                else if ( v385 == 2 )
                {
                  v382 = *p_dsFlatEdge << 16;
                }
                else
                {
                  v382 = *p_dsFlatEdge;
                }
                v370 = (CF2_BluesRec *)p_dsFlatEdge;
LABEL_816:
                curY = v382;
                if ( v370 == p_blues )
                {
                  v390 = *v415;
                  v389 = 0;
                  if ( *v415 && !*v390 )
                    *v390 = 161;
                }
                else
                {
                  v387 = &v370[-1].zone[11].dsFlatEdge;
                  *v375 = (char *)v370 - 8;
                  v388 = *(_DWORD *)&v370[-1].zone[11].bottomZone;
                  if ( v388 == 1 )
                  {
                    v391 = *v387;
                    if ( v391 < 0 )
                      v389 = -((0x2000 - v391) >> 14);
                    else
                      v389 = (v391 + 0x2000) >> 14;
                  }
                  else if ( v388 == 2 )
                  {
                    v389 = *v387 << 16;
                  }
                  else
                  {
                    v389 = *v387;
                  }
                }
                x = v389;
                memset(&p_error, 0, 32);
                face = decoder->builder.face;
                incremental_interface = face->root.internal->incremental_interface;
                if ( incremental_interface )
                {
                  v18 = incremental_interface->funcs->get_glyph_data(
                          incremental_interface->object,
                          dsFlatEdge,
                          (FT_Data *)&hintMask);
                  pbytes = (FT_Byte *)hintMask.error;
                  pbyte_len = *(int *)&hintMask.isValid;
                }
                else
                {
                  v18 = 18;
                  if ( (unsigned int)dsFlatEdge > 0xFF )
                    goto LABEL_830;
                  cff = decoder->cff;
                  sids = cff->charset.sids;
                  if ( !sids )
                    goto LABEL_830;
                  num_glyphs = cff->num_glyphs;
                  if ( !num_glyphs )
                    goto LABEL_830;
                  v397 = cff_standard_encoding[(unsigned int)dsFlatEdge];
                  v398 = 0;
                  while ( sids[v398] != v397 )
                  {
                    if ( ++v398 >= num_glyphs )
                      goto LABEL_830;
                  }
                  if ( v398 < 0 )
                    goto LABEL_830;
                  v18 = cff_index_access_element((CFF_Index)face->extra.data + 23, v398, &pbytes, &pbyte_len);
                }
                if ( v18 )
                {
LABEL_830:
                  v15 = v422;
                  goto LABEL_831;
                }
                v399 = pbytes;
                p_error.initialHintMap = (CF2_HintMapRec_ *)pbytes;
                v400 = (_DWORD)pbytes + pbyte_len;
                p_error.hintMoves = (CF2_ArrStack)&pbytes[pbyte_len];
                *(_QWORD *)&p_error.isValid = pbytes;
                cf2_interpT2CharString(v425, (CF2_Buffer)&p_error, v436, v430, 1u, x, curY, &v441);
                v401 = decoder->builder.face;
                v402 = v401->root.internal->incremental_interface;
                if ( v402 )
                {
                  hintMask.error = (FT_Error *)v399;
                  *(_DWORD *)&hintMask.isValid = v400 - (_DWORD)v399;
                  v402->funcs->free_glyph_data(v402->object, (FT_Data *)&hintMask);
                }
                else
                {
                  data = (FT_Stream *)v401->extra.data;
                  if ( !data[167] )
                    FT_Stream_ReleaseFrame(data[161], (FT_Byte **)&p_error.initialHintMap);
                }
                memset(&p_error, 0, 32);
                v404 = decoder->builder.face;
                v405 = v404->root.internal->incremental_interface;
                if ( v405 )
                {
                  v18 = v405->funcs->get_glyph_data(v405->object, v378, (FT_Data *)&hintMask);
                  pbytes = (FT_Byte *)hintMask.error;
                  pbyte_len = *(int *)&hintMask.isValid;
                }
                else
                {
                  v18 = 18;
                  if ( v378 > 0xFF
                    || (v406 = decoder->cff, (v407 = v406->charset.sids) == 0)
                    || (v408 = v406->num_glyphs) == 0 )
                  {
LABEL_857:
                    v15 = v422;
                    v16 = v417;
                    goto LABEL_831;
                  }
                  v409 = 0;
                  while ( v407[v409] != cff_standard_encoding[v378] )
                  {
                    if ( ++v409 >= v408 )
                      goto LABEL_857;
                  }
                  v15 = v422;
                  if ( v409 < 0 )
                    goto LABEL_850;
                  v18 = cff_index_access_element((CFF_Index)v404->extra.data + 23, v409, &pbytes, &pbyte_len);
                }
                v15 = v422;
                if ( v18 )
                {
LABEL_850:
                  v16 = v417;
                  goto LABEL_831;
                }
                p_error.initialHintMap = (CF2_HintMapRec_ *)pbytes;
                p_error.hintMoves = (CF2_ArrStack)&pbytes[pbyte_len];
                *(_QWORD *)&p_error.isValid = pbytes;
                v18 = 0;
                cf2_interpT2CharString(v425, (CF2_Buffer)&p_error, v436, v430, 1u, 0, 0, &v441);
                v410 = decoder->builder.face;
                v411 = v410->root.internal->incremental_interface;
                if ( v411 )
                {
                  hintMask.error = (FT_Error *)p_error.initialHintMap;
                  *(_DWORD *)&hintMask.isValid = LODWORD(p_error.hintMoves) - LODWORD(p_error.initialHintMap);
                  v411->funcs->free_glyph_data(v411->object, (FT_Data *)&hintMask);
                  v16 = v417;
                }
                else
                {
                  v412 = (FT_Stream *)v410->extra.data;
                  v16 = v417;
                  if ( !v412[167] )
                    FT_Stream_ReleaseFrame(v412[161], (FT_Byte **)&p_error.initialHintMap);
                }
LABEL_831:
                LOBYTE(p_initialHintMap) = (_BYTE)v420;
                if ( !*v15 )
                  goto LABEL_832;
                goto LABEL_833;
              }
              goto LABEL_807;
            }
LABEL_799:
            if ( *(_DWORD *)&v370[-1].zone[11].bottomZone == 2 )
            {
              *v375 = (char *)v370 - 8;
              v378 = v370[-1].zone[11].dsFlatEdge;
              v370 = (CF2_BluesRec *)((char *)v370 - 8);
              if ( v370 != p_blues )
                goto LABEL_808;
LABEL_801:
              v381 = *v415;
              v382 = 0;
              if ( *v415 && !*v381 )
                *v381 = 161;
              goto LABEL_816;
            }
            v383 = *v415;
            v378 = 0;
            if ( *v415 && !*v383 )
              *v383 = 160;
LABEL_807:
            if ( v370 != p_blues )
              goto LABEL_808;
            goto LABEL_801;
          }
          v380 = *v415;
          dsFlatEdge = 0;
          if ( *v415 && !*v380 )
            *v380 = 160;
        }
        if ( v370 == v21 )
          goto LABEL_782;
        goto LABEL_799;
      case 19:
      case 20:
        if ( (_BYTE)v446 && (unsigned int)((unsigned __int64)((char *)v22->error - (char *)v21) >> 3) > 1 )
          goto LABEL_19;
        memory = (unsigned __int64)v23;
        v86 = v425;
        cf2_doStems(v425, (CF2_Stack)v17, &stemHintArray, width, &v413, (CF2_F16Dot16)v23);
        if ( !v86->decoder->width_only )
        {
          if ( v26 == 19 )
          {
            v87 = hStemHintArray.count + stemHintArray.count;
            if ( hStemHintArray.count + stemHintArray.count < 0x61 )
            {
              *((_QWORD *)&v446 + 1) = hStemHintArray.count + stemHintArray.count;
              *(_QWORD *)&v447 = (v87 + 7) >> 3;
              LOWORD(v446) = 257;
              v23 = (FT_Error *)memory;
              if ( v87 && (v87 + 7) >> 3 )
              {
                v314 = 0;
                do
                {
                  v315 = (char *)v416[3];
                  if ( (unsigned __int64)v315 >= v416[2] )
                  {
                    v317 = (_DWORD *)*v416;
                    if ( *v416 && !*v317 )
                      *v317 = 85;
                    v316 = 0;
                  }
                  else
                  {
                    v416[3] = v315 + 1;
                    v316 = *v315;
                  }
                  *((_BYTE *)&v447 + v314++ + 8) = v316;
                }
                while ( v314 < (unsigned __int64)v447 );
              }
            }
            else
            {
              v23 = (FT_Error *)memory;
              if ( v445 && !*v445 )
                *v445 = 18;
            }
          }
          else
          {
            memset(&p_error.isValid, 0, 0x1810u);
            p_error.hinted = v86->hinted;
            p_error.scale = v432;
            p_error.font = v86;
            p_error.initialHintMap = &glyphPath.initialHintMap;
            p_error.hintMoves = &glyphPath.hintMoves;
            memset(&hintMask.isValid, 0, 40);
            hintMask.error = (FT_Error *)memory;
            v307 = hStemHintArray.count + stemHintArray.count;
            v308 = (FT_Error *)memory;
            memory = (unsigned __int64)v416;
            if ( hStemHintArray.count + stemHintArray.count < 0x61 )
            {
              v309 = v308;
              hintMask.bitCount = hStemHintArray.count + stemHintArray.count;
              hintMask.byteCount = (v307 + 7) >> 3;
              *(_WORD *)&hintMask.isValid = 257;
              if ( v307 && (v307 + 7) >> 3 )
              {
                v318 = v416[2];
                v319 = (FT_Byte *)v416[3];
                v320 = 0;
                do
                {
                  if ( (unsigned __int64)v319 >= v318 )
                  {
                    v322 = *(_DWORD **)memory;
                    if ( *(_QWORD *)memory && !*v322 )
                      *v322 = 85;
                    v321 = 0;
                  }
                  else
                  {
                    *(_QWORD *)(memory + 24) = v319 + 1;
                    v321 = *v319++;
                  }
                  hintMask.mask[v320++] = v321;
                }
                while ( v320 < hintMask.byteCount );
              }
            }
            else
            {
              v309 = v308;
              if ( !*v308 )
                *v308 = 18;
            }
            cf2_hintmap_build(&p_error, &hStemHintArray, &stemHintArray, &hintMask, 0, 0);
            v23 = v309;
          }
LABEL_19:
          v22->error = &v21->scale;
          v16 = v416;
          continue;
        }
        v15 = (FT_Error *)memory;
LABEL_788:
        v18 = 0;
LABEL_789:
        memory = v421;
        LOBYTE(p_initialHintMap) = (_BYTE)v420;
        v16 = v417;
        if ( !*v15 )
LABEL_832:
          *v15 = v18;
        goto LABEL_833;
      case 21:
        v166 = (char *)v22->error;
        if ( !v413 && (unsigned int)((unsigned __int64)(v166 - (char *)v21) >> 3) >= 3 )
        {
          v167 = *((_DWORD *)v17 + 5);
          if ( v167 == 1 )
          {
            v326 = v21->scale;
            if ( v21->scale < 0 )
              v168 = -((0x2000 - v326) >> 14);
            else
              v168 = (v326 + 0x2000) >> 14;
          }
          else if ( v167 == 2 )
          {
            v168 = v21->scale << 16;
          }
          else
          {
            v168 = v21->scale;
          }
          *width = nominal_width + v168;
        }
        v413 = 1;
        memory = v421;
        v331 = (char)v420;
        if ( v425->decoder->width_only )
          goto LABEL_768;
        if ( v166 == (char *)v21 )
        {
          v342 = *v415;
          if ( *v415 && !*v342 )
            *v342 = 161;
          v343 = curY;
        }
        else
        {
          v339 = (CF2_BluesRec *)(v166 - 8);
          v22->error = (FT_Error *)(v166 - 8);
          v340 = *((_DWORD *)v166 - 1);
          if ( v340 == 1 )
          {
            v344 = v339->scale;
            if ( v339->scale < 0 )
              v341 = -((0x2000 - v344) >> 14);
            else
              v341 = (v344 + 0x2000) >> 14;
          }
          else if ( v340 == 2 )
          {
            v341 = v339->scale << 16;
          }
          else
          {
            v341 = v339->scale;
          }
          v343 = curY + v341;
          curY = v343;
          if ( v339 != v21 )
          {
            v345 = (int *)(v166 - 16);
            v22->error = (FT_Error *)(v166 - 16);
            v346 = *((_DWORD *)v166 - 3);
            if ( v346 == 1 )
            {
              v349 = *v345;
              v334 = v23;
              if ( v349 < 0 )
                v347 = -((0x2000 - v349) >> 14);
              else
                v347 = (v349 + 0x2000) >> 14;
            }
            else
            {
              v334 = v23;
              if ( v346 == 2 )
                v347 = *v345 << 16;
              else
                v347 = *v345;
            }
            goto LABEL_740;
          }
        }
        v348 = *v415;
        v347 = 0;
        if ( *v415 && !*v348 )
        {
          v334 = v23;
          *v348 = 161;
          v343 = curY;
        }
        else
        {
          v334 = v23;
        }
LABEL_740:
        memory = x + (__int64)v347;
        x += v347;
        if ( glyphPath.pathIsOpen )
        {
          glyphPath.pathIsClosing = 1;
          cf2_glyphpath_lineTo(&glyphPath, glyphPath.start.x, glyphPath.start.y);
          if ( glyphPath.elemIsQueued )
            cf2_glyphpath_pushPrevElem(
              &glyphPath,
              &glyphPath.hintMap,
              &glyphPath.offsetStart0,
              glyphPath.offsetStart1,
              1u);
          glyphPath.moveIsPending = 1;
          *(_WORD *)&glyphPath.pathIsOpen = 0;
          glyphPath.elemIsQueued = 0;
        }
        glyphPath.start.x = memory;
        glyphPath.currentCS.x = memory;
        glyphPath.start.y = v343;
        glyphPath.currentCS.y = v343;
        glyphPath.moveIsPending = 1;
        if ( !glyphPath.hintMap.isValid || glyphPath.hintMask->isNew )
          cf2_hintmap_build(
            &glyphPath.hintMap,
            glyphPath.hStemHintArray,
            glyphPath.vStemHintArray,
            glyphPath.hintMask,
            glyphPath.hintOriginY,
            0);
        goto LABEL_747;
      case 22:
        v205 = (char *)v22->error;
        if ( !v413 && (unsigned int)((unsigned __int64)(v205 - (char *)v21) >> 3) >= 2 )
        {
          v206 = *((_DWORD *)v17 + 5);
          if ( v206 == 1 )
          {
            v327 = v21->scale;
            if ( v21->scale < 0 )
              v207 = -((0x2000 - v327) >> 14);
            else
              v207 = (v327 + 0x2000) >> 14;
          }
          else if ( v206 == 2 )
          {
            v207 = v21->scale << 16;
          }
          else
          {
            v207 = v21->scale;
          }
          *width = nominal_width + v207;
        }
        v413 = 1;
        memory = v421;
        v331 = (char)v420;
        if ( !v425->decoder->width_only )
        {
          if ( v205 == (char *)v21 )
          {
            v361 = *v415;
            v360 = 0;
            if ( *v415 && !*v361 )
            {
              v334 = v23;
              *v361 = 161;
            }
            else
            {
              v334 = v23;
            }
          }
          else
          {
            v358 = (int *)(v205 - 8);
            v22->error = (FT_Error *)(v205 - 8);
            v359 = *((_DWORD *)v205 - 1);
            if ( v359 == 1 )
            {
              v362 = *v358;
              v334 = v23;
              if ( v362 < 0 )
                v360 = -((0x2000 - v362) >> 14);
              else
                v360 = (v362 + 0x2000) >> 14;
            }
            else
            {
              v334 = v23;
              if ( v359 == 2 )
                v360 = *v358 << 16;
              else
                v360 = *v358;
            }
          }
          v363 = x + (__int64)v360;
          x += v360;
          memory = curY;
          if ( glyphPath.pathIsOpen )
          {
            glyphPath.pathIsClosing = 1;
            cf2_glyphpath_lineTo(&glyphPath, glyphPath.start.x, glyphPath.start.y);
            if ( glyphPath.elemIsQueued )
              cf2_glyphpath_pushPrevElem(
                &glyphPath,
                &glyphPath.hintMap,
                &glyphPath.offsetStart0,
                glyphPath.offsetStart1,
                1u);
            glyphPath.moveIsPending = 1;
            *(_WORD *)&glyphPath.pathIsOpen = 0;
            glyphPath.elemIsQueued = 0;
          }
          glyphPath.start.x = v363;
          glyphPath.currentCS.x = v363;
          glyphPath.start.y = memory;
          glyphPath.currentCS.y = memory;
LABEL_716:
          glyphPath.moveIsPending = 1;
          if ( !glyphPath.hintMap.isValid || glyphPath.hintMask->isNew )
            cf2_hintmap_build(
              &glyphPath.hintMap,
              glyphPath.hStemHintArray,
              glyphPath.vStemHintArray,
              glyphPath.hintMask,
              glyphPath.hintOriginY,
              0);
LABEL_747:
          memcpy(&glyphPath.firstHintMap, &glyphPath.hintMap, sizeof(glyphPath.firstHintMap));
          v23 = v334;
          v17 = v429;
          goto LABEL_19;
        }
LABEL_768:
        v15 = v23;
        v18 = 0;
        v16 = v417;
        LOBYTE(p_initialHintMap) = v331;
        if ( !*v23 )
          goto LABEL_832;
LABEL_833:
        glyphPath.hintMoves.allocated = 0;
        *(_OWORD *)&glyphPath.hintMoves.count = 0;
        ft_mem_free(glyphPath.hintMoves.memory, glyphPath.hintMoves.ptr);
        glyphPath.hintMoves.ptr = 0;
        stemHintArray.allocated = 0;
        *(_OWORD *)&stemHintArray.count = 0;
        ft_mem_free(stemHintArray.memory, stemHintArray.ptr);
        stemHintArray.ptr = 0;
        hStemHintArray.allocated = 0;
        *(_OWORD *)&hStemHintArray.count = 0;
        ft_mem_free(hStemHintArray.memory, hStemHintArray.ptr);
        hStemHintArray.ptr = 0;
        ft_mem_free((FT_Memory)memory, v16);
        if ( !(_BYTE)p_initialHintMap )
          ft_mem_free((FT_Memory)*v17, v17);
        return;
      case 25:
        v208 = (char *)v22->error;
        v209 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
        j = 0;
        if ( (unsigned int)v209 >= 7 )
        {
          for ( j = 2; ; j += 2 )
          {
            v211 = j - 2;
            v212 = (unsigned __int64)(v208 - (char *)p_blues) >> 3;
            if ( j - 2 >= (unsigned int)v212 )
            {
              v215 = *v415;
              v214 = 0;
              if ( *v415 && !*v215 )
                *v215 = 130;
            }
            else
            {
              v213 = HIDWORD(v17[v211 + 2]);
              if ( v213 == 1 )
              {
                v216 = v17[v211 + 2];
                v214 = v216 < 0 ? -((0x2000 - v216) >> 14) : (v216 + 0x2000) >> 14;
              }
              else
              {
                v214 = v213 == 2 ? LODWORD(v17[v211 + 2]) << 16 : LODWORD(v17[v211 + 2]);
              }
            }
            v217 = x + v214;
            x = v217;
            v218 = v211 + 1;
            if ( v218 >= (unsigned int)v212 )
            {
              v222 = *v415;
              v221 = 0;
              if ( *v415 && !*v222 )
              {
                *v222 = 130;
                v217 = x;
              }
            }
            else
            {
              v219 = j - 1;
              v220 = HIDWORD(v17[v219 + 2]);
              if ( v220 == 1 )
              {
                v223 = v17[v219 + 2];
                v221 = v223 < 0 ? -((0x2000 - v223) >> 14) : (v223 + 0x2000) >> 14;
              }
              else
              {
                v221 = v220 == 2 ? LODWORD(v17[v219 + 2]) << 16 : LODWORD(v17[v219 + 2]);
              }
            }
            curY += v221;
            cf2_glyphpath_lineTo(&glyphPath, v217, curY);
            if ( v218 + 7 >= (unsigned int)v209 )
              break;
            v208 = (char *)v22->error;
          }
        }
        if ( j < (unsigned int)v209 )
        {
          do
          {
            v224 = (unsigned __int64)((char *)v22->error - (char *)p_blues) >> 3;
            if ( j >= (unsigned int)v224 )
            {
              v227 = *v415;
              v226 = 0;
              if ( *v415 && !*v227 )
                *v227 = 130;
            }
            else
            {
              v225 = HIDWORD(v17[j + 2]);
              if ( v225 == 1 )
              {
                v228 = v17[j + 2];
                if ( v228 < 0 )
                  v226 = -((0x2000 - v228) >> 14);
                else
                  v226 = (v228 + 0x2000) >> 14;
              }
              else if ( v225 == 2 )
              {
                v226 = LODWORD(v17[j + 2]) << 16;
              }
              else
              {
                v226 = v17[j + 2];
              }
            }
            v229 = x + v226;
            v230 = j + 1;
            if ( j + 1 >= (unsigned int)v224 )
            {
              v233 = *v415;
              v232 = 0;
              if ( *v415 && !*v233 )
                *v233 = 130;
            }
            else
            {
              v231 = HIDWORD(v17[v230 + 2]);
              if ( v231 == 1 )
              {
                v234 = v17[v230 + 2];
                if ( v234 < 0 )
                  v232 = -((0x2000 - v234) >> 14);
                else
                  v232 = (v234 + 0x2000) >> 14;
              }
              else if ( v231 == 2 )
              {
                v232 = LODWORD(v17[v230 + 2]) << 16;
              }
              else
              {
                v232 = v17[v230 + 2];
              }
            }
            v235 = curY + v232;
            if ( j + 2 >= (unsigned int)v224 )
            {
              v239 = *v415;
              v238 = 0;
              if ( *v415 && !*v239 )
                *v239 = 130;
            }
            else
            {
              v236 = j + 2;
              v237 = HIDWORD(v17[v236 + 2]);
              if ( v237 == 1 )
              {
                v240 = v17[v236 + 2];
                if ( v240 < 0 )
                  v238 = -((0x2000 - v240) >> 14);
                else
                  v238 = (v240 + 0x2000) >> 14;
              }
              else if ( v237 == 2 )
              {
                v238 = LODWORD(v17[v236 + 2]) << 16;
              }
              else
              {
                v238 = v17[v236 + 2];
              }
            }
            if ( j + 3 >= (unsigned int)v224 )
            {
              v244 = *v415;
              v243 = 0;
              if ( *v415 && !*v244 )
                *v244 = 130;
            }
            else
            {
              v241 = j + 3;
              v242 = HIDWORD(v17[v241 + 2]);
              if ( v242 == 1 )
              {
                v245 = v17[v241 + 2];
                if ( v245 < 0 )
                  v243 = -((0x2000 - v245) >> 14);
                else
                  v243 = (v245 + 0x2000) >> 14;
              }
              else if ( v242 == 2 )
              {
                v243 = LODWORD(v17[v241 + 2]) << 16;
              }
              else
              {
                v243 = v17[v241 + 2];
              }
            }
            v246 = v229 + v238;
            if ( j + 4 >= (unsigned int)v224 )
            {
              v250 = *v415;
              v249 = 0;
              if ( *v415 && !*v250 )
                *v250 = 130;
            }
            else
            {
              v247 = j + 4;
              v248 = HIDWORD(v17[v247 + 2]);
              if ( v248 == 1 )
              {
                v251 = v17[v247 + 2];
                if ( v251 < 0 )
                  v249 = -((0x2000 - v251) >> 14);
                else
                  v249 = (v251 + 0x2000) >> 14;
              }
              else if ( v248 == 2 )
              {
                v249 = LODWORD(v17[v247 + 2]) << 16;
              }
              else
              {
                v249 = v17[v247 + 2];
              }
            }
            v252 = v235 + v243;
            v253 = v246 + v249;
            v254 = j + 5;
            if ( j + 5 >= (unsigned int)v224 )
            {
              v258 = *v415;
              v257 = 0;
              if ( *v415 && !*v258 )
                *v258 = 130;
            }
            else
            {
              v255 = j + 5;
              v256 = HIDWORD(v17[v255 + 2]);
              if ( v256 == 1 )
              {
                v259 = v17[v255 + 2];
                if ( v259 < 0 )
                  v257 = -((0x2000 - v259) >> 14);
                else
                  v257 = (v259 + 0x2000) >> 14;
              }
              else if ( v256 == 2 )
              {
                v257 = LODWORD(v17[v255 + 2]) << 16;
              }
              else
              {
                v257 = v17[v255 + 2];
              }
            }
            memory = (unsigned int)(v252 + v257);
            cf2_glyphpath_curveTo(&glyphPath, v229, v235, v246, v252, v253, memory);
            x = v253;
            curY = memory;
            j = v254 + 1;
            v22 = v418;
          }
          while ( v254 + 1 < (unsigned int)v209 );
        }
        goto LABEL_472;
      case 26:
        v169 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
        v170 = v169 & 0xFFFFFFFD;
        v171 = v169 - (v169 & 0xFFFFFFFD);
        if ( v170 <= (unsigned int)v169 - v170 )
          goto LABEL_472;
        while ( 1 )
        {
          if ( (((_BYTE)v169 - (_BYTE)v171) & 1) != 0 )
          {
            v173 = (unsigned __int64)((char *)v22->error - (char *)p_blues) >> 3;
            if ( v171 >= (unsigned int)v173 )
            {
              v178 = *v415;
              v177 = 0;
              if ( *v415 && !*v178 )
                *v178 = 130;
            }
            else
            {
              v176 = HIDWORD(v17[v171 + 2]);
              if ( v176 == 1 )
              {
                v179 = v17[v171 + 2];
                if ( v179 < 0 )
                  v177 = -((0x2000 - v179) >> 14);
                else
                  v177 = (v179 + 0x2000) >> 14;
              }
              else if ( v176 == 2 )
              {
                v177 = LODWORD(v17[v171 + 2]) << 16;
              }
              else
              {
                v177 = v17[v171 + 2];
              }
            }
            v172 = x + v177;
            if ( ++v171 >= (unsigned int)v173 )
            {
LABEL_309:
              v174 = *v415;
              v175 = 0;
              if ( *v415 && !*v174 )
                *v174 = 130;
              goto LABEL_331;
            }
          }
          else
          {
            v172 = x;
            v173 = (unsigned __int64)((char *)v22->error - (char *)p_blues) >> 3;
            if ( v171 >= (unsigned int)v173 )
              goto LABEL_309;
          }
          v180 = HIDWORD(v17[v171 + 2]);
          if ( v180 == 1 )
          {
            v181 = v17[v171 + 2];
            if ( v181 < 0 )
              v175 = -((0x2000 - v181) >> 14);
            else
              v175 = (v181 + 0x2000) >> 14;
          }
          else if ( v180 == 2 )
          {
            v175 = LODWORD(v17[v171 + 2]) << 16;
          }
          else
          {
            v175 = v17[v171 + 2];
          }
LABEL_331:
          v182 = curY + v175;
          v183 = v171 + 1;
          if ( v171 + 1 >= (unsigned int)v173 )
          {
            v186 = *v415;
            v185 = 0;
            if ( *v415 && !*v186 )
              *v186 = 130;
          }
          else
          {
            v184 = HIDWORD(v17[v183 + 2]);
            if ( v184 == 1 )
            {
              v187 = v17[v183 + 2];
              if ( v187 < 0 )
                v185 = -((0x2000 - v187) >> 14);
              else
                v185 = (v187 + 0x2000) >> 14;
            }
            else if ( v184 == 2 )
            {
              v185 = LODWORD(v17[v183 + 2]) << 16;
            }
            else
            {
              v185 = v17[v183 + 2];
            }
          }
          v188 = v171 + 2;
          if ( v171 + 2 >= (unsigned int)v173 )
          {
            v191 = *v415;
            v190 = 0;
            if ( *v415 && !*v191 )
              *v191 = 130;
          }
          else
          {
            v189 = HIDWORD(v17[v188 + 2]);
            if ( v189 == 1 )
            {
              v192 = v17[v188 + 2];
              if ( v192 < 0 )
                v190 = -((0x2000 - v192) >> 14);
              else
                v190 = (v192 + 0x2000) >> 14;
            }
            else if ( v189 == 2 )
            {
              v190 = LODWORD(v17[v188 + 2]) << 16;
            }
            else
            {
              v190 = v17[v188 + 2];
            }
          }
          v193 = v172 + v185;
          v194 = v182 + v190;
          v195 = v171 + 3;
          if ( v171 + 3 >= (unsigned int)v173 )
          {
            v199 = *v415;
            v198 = 0;
            if ( *v415 && !*v199 )
              *v199 = 130;
          }
          else
          {
            v196 = v195;
            v197 = HIDWORD(v17[v195 + 2]);
            if ( v197 == 1 )
            {
              v200 = v17[v196 + 2];
              if ( v200 < 0 )
                v198 = -((0x2000 - v200) >> 14);
              else
                v198 = (v200 + 0x2000) >> 14;
            }
            else if ( v197 == 2 )
            {
              v198 = LODWORD(v17[v196 + 2]) << 16;
            }
            else
            {
              v198 = v17[v196 + 2];
            }
          }
          memory = (unsigned int)(v194 + v198);
          cf2_glyphpath_curveTo(&glyphPath, v172, v182, v193, v194, v193, memory);
          x = v193;
          curY = memory;
          v171 += 4;
          v22 = v418;
          if ( v170 <= v171 )
          {
LABEL_472:
            v21 = p_blues;
            v22->error = &p_blues->scale;
            v23 = v422;
            v16 = v416;
            goto LABEL_21;
          }
        }
      case 27:
        v260 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
        v261 = v260 - (v260 & 0xFFFFFFFD);
        v433 = v260 & 0xFFFFFFFD;
        if ( (v260 & 0xFFFFFFFD) <= v261 )
          goto LABEL_19;
        break;
      case 28:
        if ( (unsigned __int64)v25 >= v24 )
        {
          v16 = v416;
          v305 = (_DWORD *)*v416;
          v291 = 0;
          if ( *v416 && !*v305 )
            *v305 = 85;
          if ( (unsigned __int64)v25 < v24 )
          {
LABEL_566:
            v16[3] = v25 + 1;
            v293 = (unsigned __int8)*v25;
            goto LABEL_567;
          }
        }
        else
        {
          v16 = v416;
          v416[3] = v25 + 1;
          v291 = (unsigned __int8)*v25++;
          if ( (unsigned __int64)v25 < v24 )
            goto LABEL_566;
        }
        v292 = (_DWORD *)*v16;
        v293 = 0;
        if ( *v16 && !*v292 )
          *v292 = 85;
LABEL_567:
        if ( (CF2_Buffer)v22->error != v22 )
        {
          *v22->error = (__int16)((v291 << 8) | v293);
          v306 = (char *)v22->error;
          v22->error[1] = 2;
          goto LABEL_569;
        }
        v310 = *v415;
        if ( *v415 && !*v310 )
          *v310 = 130;
        continue;
      case 30:
      case 31:
        v92 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
        v93 = v92 & 0xFFFFFFFD;
        v94 = v92 - (v92 & 0xFFFFFFFD);
        if ( v93 > v94 )
        {
          v95 = v26 == 31;
          do
          {
            if ( v95 )
            {
              v96 = (unsigned __int64)((char *)v418->error - (char *)p_blues) >> 3;
              if ( v94 >= (unsigned int)v96 )
              {
                v103 = *v415;
                v98 = 0;
                if ( *v415 && !*v103 )
                  *v103 = 130;
              }
              else
              {
                v97 = HIDWORD(v17[v94 + 2]);
                if ( v97 == 1 )
                {
                  v105 = v17[v94 + 2];
                  if ( v105 < 0 )
                    v98 = -((0x2000 - v105) >> 14);
                  else
                    v98 = (v105 + 0x2000) >> 14;
                }
                else if ( v97 == 2 )
                {
                  v98 = LODWORD(v17[v94 + 2]) << 16;
                }
                else
                {
                  v98 = v17[v94 + 2];
                }
              }
              v99 = x + v98;
              v107 = curY;
              v108 = v94 + 1;
              if ( v94 + 1 >= (unsigned int)v96 )
              {
                v111 = *v415;
                v110 = 0;
                if ( *v415 && !*v111 )
                  *v111 = 130;
              }
              else
              {
                v109 = HIDWORD(v17[v108 + 2]);
                if ( v109 == 1 )
                {
                  v112 = v17[v108 + 2];
                  if ( v112 < 0 )
                    v110 = -((0x2000 - v112) >> 14);
                  else
                    v110 = (v112 + 0x2000) >> 14;
                }
                else if ( v109 == 2 )
                {
                  v110 = LODWORD(v17[v108 + 2]) << 16;
                }
                else
                {
                  v110 = v17[v108 + 2];
                }
              }
              v113 = v94 + 2;
              if ( v94 + 2 >= (unsigned int)v96 )
              {
                v116 = *v415;
                v115 = 0;
                if ( *v415 && !*v116 )
                  *v116 = 130;
              }
              else
              {
                v114 = HIDWORD(v17[v113 + 2]);
                if ( v114 == 1 )
                {
                  v117 = v17[v113 + 2];
                  if ( v117 < 0 )
                    v115 = -((0x2000 - v117) >> 14);
                  else
                    v115 = (v117 + 0x2000) >> 14;
                }
                else if ( v114 == 2 )
                {
                  v115 = LODWORD(v17[v113 + 2]) << 16;
                }
                else
                {
                  v115 = v17[v113 + 2];
                }
              }
              v118 = v107 + v115;
              v119 = v94 + 3;
              if ( v94 + 3 >= (unsigned int)v96 )
              {
                v122 = *v415;
                v121 = 0;
                if ( *v415 && !*v122 )
                  *v122 = 130;
              }
              else
              {
                v120 = HIDWORD(v17[v119 + 2]);
                if ( v120 == 1 )
                {
                  v123 = v17[v119 + 2];
                  if ( v123 < 0 )
                    v121 = -((0x2000 - v123) >> 14);
                  else
                    v121 = (v123 + 0x2000) >> 14;
                }
                else if ( v120 == 2 )
                {
                  v121 = LODWORD(v17[v119 + 2]) << 16;
                }
                else
                {
                  v121 = v17[v119 + 2];
                }
              }
              v124 = v99 + v110;
              v125 = v118 + v121;
              if ( v93 - v94 == 5 )
              {
                v126 = v94 + 4;
                if ( v126 >= (unsigned int)v96 )
                {
                  v129 = *v415;
                  v128 = 0;
                  if ( *v415 && !*v129 )
                    *v129 = 130;
                }
                else
                {
                  v127 = HIDWORD(v17[v126 + 2]);
                  if ( v127 == 1 )
                  {
                    v130 = v17[v126 + 2];
                    if ( v130 < 0 )
                      v128 = -((0x2000 - v130) >> 14);
                    else
                      v128 = (v130 + 0x2000) >> 14;
                  }
                  else if ( v127 == 2 )
                  {
                    v128 = LODWORD(v17[v126 + 2]) << 16;
                  }
                  else
                  {
                    v128 = v17[v126 + 2];
                  }
                }
                memory = v124 + v128;
                v95 = 0;
              }
              else
              {
                v95 = 0;
                v108 = v94;
                memory = v124;
              }
            }
            else
            {
              v99 = x;
              v100 = (unsigned __int64)((char *)v418->error - (char *)p_blues) >> 3;
              if ( v94 >= (unsigned int)v100 )
              {
                v104 = *v415;
                v102 = 0;
                if ( *v415 && !*v104 )
                  *v104 = 130;
              }
              else
              {
                v101 = HIDWORD(v17[v94 + 2]);
                if ( v101 == 1 )
                {
                  v106 = v17[v94 + 2];
                  if ( v106 < 0 )
                    v102 = -((0x2000 - v106) >> 14);
                  else
                    v102 = (v106 + 0x2000) >> 14;
                }
                else if ( v101 == 2 )
                {
                  v102 = LODWORD(v17[v94 + 2]) << 16;
                }
                else
                {
                  v102 = v17[v94 + 2];
                }
              }
              v107 = curY + v102;
              v108 = v94 + 1;
              if ( v94 + 1 >= (unsigned int)v100 )
              {
                v133 = *v415;
                v132 = 0;
                if ( *v415 && !*v133 )
                  *v133 = 130;
              }
              else
              {
                v131 = HIDWORD(v17[v108 + 2]);
                if ( v131 == 1 )
                {
                  v134 = v17[v108 + 2];
                  if ( v134 < 0 )
                    v132 = -((0x2000 - v134) >> 14);
                  else
                    v132 = (v134 + 0x2000) >> 14;
                }
                else if ( v131 == 2 )
                {
                  v132 = LODWORD(v17[v108 + 2]) << 16;
                }
                else
                {
                  v132 = v17[v108 + 2];
                }
              }
              v135 = v94 + 2;
              if ( v94 + 2 >= (unsigned int)v100 )
              {
                v138 = *v415;
                v137 = 0;
                if ( *v415 && !*v138 )
                  *v138 = 130;
              }
              else
              {
                v136 = HIDWORD(v17[v135 + 2]);
                if ( v136 == 1 )
                {
                  v139 = v17[v135 + 2];
                  if ( v139 < 0 )
                    v137 = -((0x2000 - v139) >> 14);
                  else
                    v137 = (v139 + 0x2000) >> 14;
                }
                else if ( v136 == 2 )
                {
                  v137 = LODWORD(v17[v135 + 2]) << 16;
                }
                else
                {
                  v137 = v17[v135 + 2];
                }
              }
              v124 = v99 + v132;
              v140 = v94 + 3;
              if ( v94 + 3 >= (unsigned int)v100 )
              {
                v143 = *v415;
                v142 = 0;
                if ( *v415 && !*v143 )
                  *v143 = 130;
              }
              else
              {
                v141 = HIDWORD(v17[v140 + 2]);
                if ( v141 == 1 )
                {
                  v144 = v17[v140 + 2];
                  if ( v144 < 0 )
                    v142 = -((0x2000 - v144) >> 14);
                  else
                    v142 = (v144 + 0x2000) >> 14;
                }
                else if ( v141 == 2 )
                {
                  v142 = LODWORD(v17[v140 + 2]) << 16;
                }
                else
                {
                  v142 = v17[v140 + 2];
                }
              }
              v118 = v107 + v137;
              memory = v124 + v142;
              v95 = 1;
              if ( v93 - v94 == 5 )
              {
                v145 = v94 + 4;
                if ( v145 >= (unsigned int)v100 )
                {
                  v148 = *v415;
                  v147 = 0;
                  if ( *v415 && !*v148 )
                    *v148 = 130;
                }
                else
                {
                  v146 = HIDWORD(v17[v145 + 2]);
                  if ( v146 == 1 )
                  {
                    v149 = v17[v145 + 2];
                    if ( v149 < 0 )
                      v147 = -((0x2000 - v149) >> 14);
                    else
                      v147 = (v149 + 0x2000) >> 14;
                  }
                  else if ( v146 == 2 )
                  {
                    v147 = LODWORD(v17[v145 + 2]) << 16;
                  }
                  else
                  {
                    v147 = v17[v145 + 2];
                  }
                }
                v125 = v118 + v147;
              }
              else
              {
                v108 = v94;
                v125 = v118;
              }
            }
            cf2_glyphpath_curveTo(&glyphPath, v99, v107, v124, v118, memory, v125);
            x = memory;
            curY = v125;
            v94 = v108 + 4;
          }
          while ( v93 > v108 + 4 );
        }
        v22 = v418;
        goto LABEL_472;
      default:
        if ( v26 > 0xF6 )
        {
          if ( v26 > 0xFA )
          {
            if ( v26 == 255 )
            {
              if ( (unsigned __int64)v25 >= v24 )
              {
                v16 = v416;
                v350 = (_DWORD *)*v416;
                v311 = 0;
                if ( *v416 && !*v350 )
                  *v350 = 85;
                if ( (unsigned __int64)v25 < v24 )
                  goto LABEL_682;
LABEL_579:
                v312 = (_DWORD *)*v16;
                v313 = 0;
                if ( *v16 && !*v312 )
                  *v312 = 85;
              }
              else
              {
                v16 = v416;
                v416[3] = v25 + 1;
                v311 = (unsigned __int8)*v25++;
                if ( (unsigned __int64)v25 >= v24 )
                  goto LABEL_579;
LABEL_682:
                v16[3] = v25 + 1;
                v313 = (unsigned __int8)*v25++;
              }
              if ( (unsigned __int64)v25 >= v24 )
              {
                memory = *v16;
                v351 = 0;
                if ( *v16 && !*(_DWORD *)memory )
                  *(_DWORD *)memory = 85;
              }
              else
              {
                memory = (unsigned __int64)(v25 + 1);
                v16[3] = v25 + 1;
                v351 = (unsigned __int8)*v25++;
              }
              if ( (unsigned __int64)v25 >= v24 )
              {
                v367 = (_DWORD *)*v16;
                v366 = 0;
                if ( *v16 && !*v367 )
                  *v367 = 85;
              }
              else
              {
                v16[3] = v25 + 1;
                v366 = (unsigned __int8)*v25;
              }
              if ( (CF2_Buffer)v22->error == v22 )
              {
                v369 = *v415;
                if ( *v415 && !*v369 )
                  *v369 = 130;
              }
              else
              {
                *v22->error = v366 | (v311 << 24) | (v313 << 16) | (v351 << 8);
                v306 = (char *)v22->error;
                v22->error[1] = 0;
LABEL_569:
                v22->error = (FT_Error *)(v306 + 8);
              }
              continue;
            }
            if ( (unsigned __int64)v25 >= v24 )
            {
              v364 = (_DWORD *)*v416;
              v329 = 0;
              if ( *v416 && !*v364 )
                *v364 = 85;
            }
            else
            {
              v416[3] = v25 + 1;
              v329 = (unsigned __int8)*v25;
            }
            if ( (CF2_Buffer)v22->error != v22 )
            {
              *v22->error = -108 - (((v26 << 8) - 64256) | v329);
              goto LABEL_725;
            }
            v368 = *v415;
            v16 = v416;
            if ( *v415 && !*v368 )
              *v368 = 130;
          }
          else
          {
            if ( (unsigned __int64)v25 >= v24 )
            {
              v328 = (_DWORD *)*v416;
              v303 = 0;
              if ( *v416 && !*v328 )
                *v328 = 85;
            }
            else
            {
              v416[3] = v25 + 1;
              v303 = (unsigned __int8)*v25;
            }
            if ( (CF2_Buffer)v22->error != v22 )
            {
              *v22->error = (((v26 << 8) - 63232) | v303) + 108;
              goto LABEL_725;
            }
            v330 = *v415;
            v16 = v416;
            if ( *v415 && !*v330 )
              *v330 = 130;
          }
        }
        else
        {
          if ( (CF2_Buffer)v22->error != v22 )
          {
            *v22->error = v26 - 139;
LABEL_725:
            v365 = v22->error;
            v365[1] = 2;
            v22->error = v365 + 2;
            v16 = v416;
            continue;
          }
          v323 = *v415;
          v16 = v416;
          if ( *v415 && !*v323 )
            *v323 = 130;
        }
        continue;
    }
    break;
  }
  while ( 1 )
  {
    if ( (((_BYTE)v260 - (_BYTE)v261) & 1) != 0 )
    {
      v263 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
      if ( v261 >= (unsigned int)v263 )
      {
        v268 = *v415;
        v267 = 0;
        if ( *v415 && !*v268 )
          *v268 = 130;
      }
      else
      {
        v266 = HIDWORD(v17[v261 + 2]);
        if ( v266 == 1 )
        {
          v269 = v17[v261 + 2];
          if ( v269 < 0 )
            v267 = -((0x2000 - v269) >> 14);
          else
            v267 = (v269 + 0x2000) >> 14;
        }
        else if ( v266 == 2 )
        {
          v267 = LODWORD(v17[v261 + 2]) << 16;
        }
        else
        {
          v267 = v17[v261 + 2];
        }
      }
      v262 = curY + v267;
      if ( ++v261 >= (unsigned int)v263 )
      {
LABEL_476:
        v264 = *v415;
        v265 = 0;
        if ( *v415 && !*v264 )
          *v264 = 130;
        goto LABEL_498;
      }
    }
    else
    {
      v262 = curY;
      v263 = (unsigned __int64)((char *)v22->error - (char *)v21) >> 3;
      if ( v261 >= (unsigned int)v263 )
        goto LABEL_476;
    }
    v270 = HIDWORD(v17[v261 + 2]);
    if ( v270 == 1 )
    {
      v271 = v17[v261 + 2];
      if ( v271 < 0 )
        v265 = -((0x2000 - v271) >> 14);
      else
        v265 = (v271 + 0x2000) >> 14;
    }
    else if ( v270 == 2 )
    {
      v265 = LODWORD(v17[v261 + 2]) << 16;
    }
    else
    {
      v265 = v17[v261 + 2];
    }
LABEL_498:
    v272 = x + v265;
    v273 = v261 + 1;
    if ( v261 + 1 >= (unsigned int)v263 )
    {
      v276 = *v415;
      v275 = 0;
      if ( *v415 && !*v276 )
        *v276 = 130;
    }
    else
    {
      v274 = HIDWORD(v17[v273 + 2]);
      if ( v274 == 1 )
      {
        v277 = v17[v273 + 2];
        if ( v277 < 0 )
          v275 = -((0x2000 - v277) >> 14);
        else
          v275 = (v277 + 0x2000) >> 14;
      }
      else if ( v274 == 2 )
      {
        v275 = LODWORD(v17[v273 + 2]) << 16;
      }
      else
      {
        v275 = v17[v273 + 2];
      }
    }
    v278 = v261 + 2;
    if ( v261 + 2 >= (unsigned int)v263 )
    {
      v281 = *v415;
      v280 = 0;
      if ( *v415 && !*v281 )
        *v281 = 130;
    }
    else
    {
      v279 = HIDWORD(v17[v278 + 2]);
      if ( v279 == 1 )
      {
        v282 = v17[v278 + 2];
        if ( v282 < 0 )
          v280 = -((0x2000 - v282) >> 14);
        else
          v280 = (v282 + 0x2000) >> 14;
      }
      else if ( v279 == 2 )
      {
        v280 = LODWORD(v17[v278 + 2]) << 16;
      }
      else
      {
        v280 = v17[v278 + 2];
      }
    }
    v283 = v272 + v275;
    memory = (unsigned int)(v262 + v280);
    v284 = v261 + 3;
    if ( v261 + 3 >= (unsigned int)v263 )
    {
      v288 = *v415;
      v287 = 0;
      if ( *v415 && !*v288 )
        *v288 = 130;
    }
    else
    {
      v285 = v284;
      v286 = HIDWORD(v17[v284 + 2]);
      if ( v286 == 1 )
      {
        v289 = v17[v285 + 2];
        if ( v289 < 0 )
          v287 = -((0x2000 - v289) >> 14);
        else
          v287 = (v289 + 0x2000) >> 14;
      }
      else if ( v286 == 2 )
      {
        v287 = LODWORD(v17[v285 + 2]) << 16;
      }
      else
      {
        v287 = v17[v285 + 2];
      }
    }
    v290 = v283 + v287;
    cf2_glyphpath_curveTo(&glyphPath, v272, v262, v283, memory, v290, memory);
    x = v290;
    curY = memory;
    v261 += 4;
    v23 = v422;
    v21 = p_blues;
    if ( v433 <= v261 )
      goto LABEL_19;
  }
}


// Address: 0x27f6500 | Name: cf2_doStems
void __fastcall cf2_doStems(
        const CF2_Font font,
        CF2_Stack opStack,
        CF2_ArrStack stemHintArray,
        CF2_F16Dot16 *width,
        FT_Bool *haveWidth,
        CF2_F16Dot16 hintOffset)
{
  CF2_StackNumber *top; // rax
  CF2_StackNumber *buffer; // r13
  unsigned __int64 v10; // r14
  _BOOL4 v11; // ebp
  CF2_NumberType type; // edx
  int v13; // edx
  FT_Error *error; // rsi
  int r; // esi
  unsigned int v16; // ebp
  int v17; // r12d
  unsigned int v18; // ecx
  unsigned __int64 v19; // rax
  CF2_NumberType v20; // edx
  int v21; // ecx
  FT_Error *v22; // rdx
  CF2_F16Dot16 v23; // edx
  int v24; // ecx
  CF2_NumberType v25; // edx
  int v26; // r12d
  FT_Error *v27; // rax
  CF2_F16Dot16 v28; // eax
  FT_Bool *v29; // [rsp+8h] [rbp-50h]
  _BYTE ptr[4]; // [rsp+10h] [rbp-48h] BYREF
  int v31; // [rsp+14h] [rbp-44h]
  int v32; // [rsp+18h] [rbp-40h]
  __int64 v33; // [rsp+1Ch] [rbp-3Ch]

  top = opStack->top;
  buffer = opStack->buffer;
  v10 = (unsigned __int64)((char *)top - (char *)opStack->buffer) >> 3;
  v11 = (((char *)top - (char *)opStack->buffer) & 8) != 0;
  if ( (((char *)top - (char *)opStack->buffer) & 8) != 0 && !*haveWidth )
  {
    if ( (_DWORD)v10 )
    {
      type = opStack->buffer[0].type;
      if ( type == CF2_NumberType_::CF2_NumberFrac )
      {
        r = buffer->u.r;
        if ( buffer->u.r < 0 )
          v13 = -((0x2000 - r) >> 14);
        else
          v13 = (r + 0x2000) >> 14;
      }
      else if ( type == CF2_NumberType_::CF2_NumberInt )
      {
        v13 = buffer->u.r << 16;
      }
      else
      {
        v13 = buffer->u.r;
      }
    }
    else
    {
      error = opStack->error;
      v13 = 0;
      if ( error && !*error )
        *error = 130;
    }
    *width = v13 + (LODWORD(font->decoder->current_subfont->private_dict.nominal_width) << 16);
  }
  if ( !font->decoder->width_only )
  {
    v29 = haveWidth;
    if ( (unsigned int)v10 >= 2 )
    {
      v16 = v11 + 1;
      v17 = 0;
      while ( 1 )
      {
        v18 = v16 - 1;
        v19 = (unsigned __int64)((char *)top - (char *)buffer) >> 3;
        if ( v16 - 1 >= (unsigned int)v19 )
        {
          v22 = opStack->error;
          v21 = 0;
          if ( v22 && !*v22 )
            *v22 = 130;
        }
        else
        {
          v20 = opStack->buffer[v18].type;
          if ( v20 == CF2_NumberType_::CF2_NumberFrac )
          {
            v23 = opStack->buffer[v18].u.r;
            v21 = v23 < 0 ? -((0x2000 - v23) >> 14) : (v23 + 0x2000) >> 14;
          }
          else
          {
            v21 = v20 == CF2_NumberType_::CF2_NumberInt ? opStack->buffer[v18].u.r << 16 : opStack->buffer[v18].u.r;
          }
        }
        v24 = v17 + v21;
        v31 = v24;
        if ( v16 >= (unsigned int)v19 )
        {
          v27 = opStack->error;
          v26 = 0;
          if ( v27 && !*v27 )
            *v27 = 130;
        }
        else
        {
          v25 = opStack->buffer[v16].type;
          if ( v25 == CF2_NumberType_::CF2_NumberFrac )
          {
            v28 = opStack->buffer[v16].u.r;
            v26 = v28 < 0 ? -((0x2000 - v28) >> 14) : (v28 + 0x2000) >> 14;
          }
          else
          {
            v26 = v25 == CF2_NumberType_::CF2_NumberInt ? opStack->buffer[v16].u.r << 16 : opStack->buffer[v16].u.r;
          }
        }
        v17 = v24 + v26;
        v32 = v17;
        ptr[0] = 0;
        v33 = 0;
        cf2_arrstack_push(stemHintArray, ptr);
        if ( v16 + 1 >= (unsigned int)v10 )
          break;
        top = opStack->top;
        v16 += 2;
      }
    }
    opStack->top = buffer;
    haveWidth = v29;
  }
  *haveWidth = 1;
}


// Address: 0x27f6aa0 | Name: cf2_doFlex
void __fastcall cf2_doFlex(
        CF2_Stack opStack,
        CF2_F16Dot16 *curX,
        CF2_F16Dot16 *curY,
        CF2_GlyphPath glyphPath,
        const FT_Bool *readFromStack,
        FT_Bool doConditionalLastRead)
{
  CF2_F16Dot16 v7; // edi
  FT_Bool v8; // r10
  CF2_StackNumber *buffer; // r14
  __int64 v10; // rbx
  unsigned int v11; // r13d
  CF2_NumberType type; // ebp
  int v13; // eax
  FT_Error *error; // rbp
  CF2_F16Dot16 r; // ebp
  int v16; // ebx
  int v17; // ebp
  CF2_NumberType v18; // edi
  CF2_GlyphPathRec_ *v19; // r10
  int v20; // r12d
  CF2_F16Dot16 v21; // eax
  CF2_NumberType v22; // edi
  int v23; // r12d
  FT_Error *v24; // rax
  CF2_F16Dot16 v25; // r12d
  FT_Error *v26; // rdi
  CF2_F16Dot16 v27; // eax
  CF2_F16Dot16 y3; // r13d
  CF2_F16Dot16 v29; // edi
  CF2_F16Dot16 v30; // ecx
  CF2_NumberType v31; // edi
  int v32; // r13d
  FT_Error *v33; // rax
  CF2_F16Dot16 v34; // eax
  CF2_GlyphPathRec_ *v36; // rbp
  CF2_F16Dot16 v37; // [rsp+14h] [rbp-74h]
  CF2_F16Dot16 x1[8]; // [rsp+18h] [rbp-70h]
  CF2_F16Dot16 v39; // [rsp+38h] [rbp-50h]
  CF2_F16Dot16 v40; // [rsp+3Ch] [rbp-4Ch]
  CF2_F16Dot16 v41; // [rsp+40h] [rbp-48h]
  CF2_F16Dot16 v42; // [rsp+44h] [rbp-44h]
  CF2_F16Dot16 *v43; // [rsp+50h] [rbp-38h]

  v7 = *curX;
  v37 = *curY;
  v8 = readFromStack[9];
  buffer = opStack->buffer;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    x1[v10] = v7;
    if ( readFromStack[v10] )
    {
      if ( v11 >= (unsigned int)((unsigned __int64)((char *)opStack->top - (char *)buffer) >> 3) )
      {
        error = opStack->error;
        v13 = 0;
        if ( error && !*error )
        {
          *error = 130;
          v7 = x1[v10];
        }
      }
      else
      {
        type = opStack->buffer[v11].type;
        if ( type == CF2_NumberType_::CF2_NumberFrac )
        {
          r = opStack->buffer[v11].u.r;
          if ( r < 0 )
            v13 = -((0x2000 - r) >> 14);
          else
            v13 = (r + 0x2000) >> 14;
        }
        else if ( type == CF2_NumberType_::CF2_NumberInt )
        {
          v13 = opStack->buffer[v11].u.r << 16;
        }
        else
        {
          v13 = opStack->buffer[v11].u.r;
        }
      }
      ++v11;
      x1[v10] = v13 + v7;
    }
    if ( 9LL - (v8 == 0) == v10 )
      break;
    v7 = x1[v10++ - 1];
  }
  if ( !v8 )
    v40 = *curY;
  v43 = curX;
  if ( !doConditionalLastRead )
  {
    if ( readFromStack[10] )
    {
      v21 = v39;
      if ( v11 >= (unsigned int)((unsigned __int64)((char *)opStack->top - (char *)buffer) >> 3) )
      {
        v19 = glyphPath;
        v26 = opStack->error;
        v23 = 0;
        if ( v26 && !*v26 )
          *v26 = 130;
      }
      else
      {
        v22 = opStack->buffer[v11].type;
        v19 = glyphPath;
        if ( v22 == CF2_NumberType_::CF2_NumberFrac )
        {
          v29 = opStack->buffer[v11].u.r;
          if ( v29 < 0 )
            v23 = -((0x2000 - v29) >> 14);
          else
            v23 = (v29 + 0x2000) >> 14;
        }
        else if ( v22 == CF2_NumberType_::CF2_NumberInt )
        {
          v23 = opStack->buffer[v11].u.r << 16;
        }
        else
        {
          v23 = opStack->buffer[v11].u.r;
        }
      }
      v25 = v21 + v23;
      ++v11;
    }
    else
    {
      v19 = glyphPath;
      v25 = *curX;
    }
    v41 = v25;
    if ( readFromStack[11] )
    {
      v30 = v40;
      if ( v11 >= (unsigned int)((unsigned __int64)((char *)opStack->top - (char *)buffer) >> 3) )
      {
        v33 = opStack->error;
        v32 = 0;
        if ( v33 && !*v33 )
        {
          *v33 = 130;
          v25 = v41;
        }
      }
      else
      {
        v31 = opStack->buffer[v11].type;
        if ( v31 == CF2_NumberType_::CF2_NumberFrac )
        {
          v34 = opStack->buffer[v11].u.r;
          if ( v34 < 0 )
            v32 = -((0x2000 - v34) >> 14);
          else
            v32 = (v34 + 0x2000) >> 14;
        }
        else if ( v31 == CF2_NumberType_::CF2_NumberInt )
        {
          v32 = opStack->buffer[v11].u.r << 16;
        }
        else
        {
          v32 = opStack->buffer[v11].u.r;
        }
      }
      y3 = v30 + v32;
      goto LABEL_70;
    }
LABEL_61:
    y3 = *curY;
LABEL_70:
    v42 = y3;
    goto LABEL_71;
  }
  v16 = *curX - v39;
  if ( v16 < 1 )
    v16 = v39 - *curX;
  v17 = *curY - v40;
  if ( v17 < 1 )
    v17 = v40 - *curY;
  if ( v11 >= (unsigned int)((unsigned __int64)((char *)opStack->top - (char *)buffer) >> 3) )
  {
    v19 = glyphPath;
    v24 = opStack->error;
    v20 = 0;
    if ( v24 && !*v24 )
    {
      *v24 = 130;
      if ( v16 <= v17 )
        goto LABEL_46;
    }
    else if ( v16 <= v17 )
    {
      goto LABEL_46;
    }
    goto LABEL_37;
  }
  v18 = opStack->buffer[v11].type;
  v19 = glyphPath;
  if ( v18 == CF2_NumberType_::CF2_NumberFrac )
  {
    v27 = opStack->buffer[v11].u.r;
    if ( v27 < 0 )
    {
      v20 = -((0x2000 - v27) >> 14);
      if ( v16 <= v17 )
        goto LABEL_46;
    }
    else
    {
      v20 = (v27 + 0x2000) >> 14;
      if ( v16 <= v17 )
        goto LABEL_46;
    }
    goto LABEL_37;
  }
  if ( v18 == CF2_NumberType_::CF2_NumberInt )
  {
    v20 = opStack->buffer[v11].u.r << 16;
    if ( v16 <= v17 )
      goto LABEL_46;
    goto LABEL_37;
  }
  v20 = opStack->buffer[v11].u.r;
  if ( v16 > v17 )
  {
LABEL_37:
    v25 = v39 + v20;
    v41 = v25;
    goto LABEL_61;
  }
LABEL_46:
  v41 = *curX;
  v42 = v40 + v20;
  y3 = v40 + v20;
  v25 = v41;
LABEL_71:
  v36 = v19;
  cf2_glyphpath_curveTo(v19, x1[0], x1[1], x1[2], x1[3], x1[4], x1[5]);
  cf2_glyphpath_curveTo(v36, x1[6], x1[7], v39, v40, v25, y3);
  opStack->top = buffer;
  *v43 = v25;
  *curY = y3;
}


