// Address: 0x2823eb0 | Name: TT_New_Context
TT_ExecContext __fastcall TT_New_Context(TT_Driver driver)
{
  __int64 v1; // rax
  FT_MemoryRec_ *memory; // r14
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  FT_MemoryRec_ *v6; // r14
  _QWORD v7[3]; // [rsp+0h] [rbp-18h] BYREF

  v7[0] = v1;
  if ( driver )
  {
    memory = driver->root.root.memory;
    v3 = ft_mem_alloc(memory, 1104, (FT_Error *)v7);
    if ( !LODWORD(v7[0]) )
    {
      v4 = v3;
      v3[2] = memory;
      *((_DWORD *)v3 + 187) = 32;
      v3[94] = ft_mem_realloc(memory, 32, 0, 32, 0, (FT_Error *)v7 + 1);
      if ( !HIDWORD(v7[0]) )
      {
        *((_DWORD *)v4 + 190) = 0;
        *((_DWORD *)v4 + 172) = 0;
        v4[87] = 0;
        *(_OWORD *)v4 = 0;
        *(_OWORD *)(v4 + 5) = 0;
        LODWORD(v7[0]) = 0;
        return (TT_ExecContext)v4;
      }
      *((_DWORD *)v4 + 190) = 0;
      v6 = (FT_MemoryRec_ *)v4[2];
      ft_mem_free(v6, (const void *)v4[6]);
      *(_OWORD *)(v4 + 5) = 0;
      ft_mem_free(v6, (const void *)v4[94]);
      *(_OWORD *)(v4 + 93) = 0;
      ft_mem_free(v6, (const void *)v4[87]);
      v4[87] = 0;
      *((_DWORD *)v4 + 172) = 0;
      *(_OWORD *)v4 = 0;
      ft_mem_free(v6, v4);
      LODWORD(v7[0]) = HIDWORD(v7[0]);
      if ( !HIDWORD(v7[0]) )
        return (TT_ExecContext)v4;
    }
  }
  return 0;
}


// Address: 0x2823fe0 | Name: TT_RunIns
FT_Error __fastcall TT_RunIns(TT_ExecContext exc)
{
  TT_ExecContext i; // r15
  FT_Long (*v2)(TT_ExecContext); // rdx
  FT_F26Dot6 (*v3)(TT_ExecContext, FT_ULong); // rsi
  __m128i v4; // xmm0
  __m128i v5; // xmm2
  __m128i v6; // xmm1
  __m128i v7; // xmm3
  __m128i v8; // xmm0
  unsigned __int64 v9; // r8
  FT_F26Dot6 (*v10)(TT_ExecContext, FT_F26Dot6, FT_F26Dot6); // rax
  FT_Long IP; // rax
  __int128 v12; // xmm4
  FT_Byte *code; // r12
  int v14; // r11d
  __int64 codeSize; // rcx
  __int64 v16; // rdx
  FT_Byte v17; // r10
  unsigned __int64 v18; // rax
  __int64 args; // rbx
  TT_ExecContext v20; // r13
  unsigned int v21; // r15d
  FT_Long *stack; // rsi
  unsigned int v23; // ecx
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // edi
  __int64 v27; // rbp
  __int64 v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // rbp
  int v31; // ecx
  __int64 v32; // rdi
  FT_Long v33; // r10
  FT_Long stackSize; // rsi
  FT_Error result; // eax
  _BYTE *face; // r10
  FT_Long *v37; // rbp
  __int64 library_low; // r9
  __int64 *v39; // r13
  __int64 v40; // rcx
  FT_F2Dot14 v41; // ax
  FT_F2Dot14 v42; // cx
  __int64 top; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int64 v49; // rbx
  __int64 v50; // r14
  __int64 v51; // rbp
  __int64 v52; // rax
  FT_Long *v53; // rcx
  FT_ULong v54; // rsi
  FT_Long v55; // rax
  __int64 v56; // rcx
  FT_Byte v57; // dl
  TT_DefArray IDefs; // rdx
  __int64 numIDefs; // rsi
  TT_DefRecord_ *v60; // rdi
  TT_DefArray FDefs; // rcx
  __int64 v62; // r14
  __int64 v63; // rbp
  __m128i v64; // xmm0
  __int64 v65; // rcx
  unsigned __int64 v66; // xmm0_8
  unsigned __int64 v67; // rax
  __int64 v68; // rdx
  bool v69; // bl
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rsi
  bool v74; // bl
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  bool v81; // bl
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  bool v88; // bl
  __int64 v89; // rcx
  __int64 v90; // rbx
  __int64 v91; // rcx
  __int64 v92; // r10
  char v93; // si
  FT_Bool v94; // al
  FT_F26Dot6 v95; // rax
  FT_F26Dot6 v96; // rcx
  FT_Long *v97; // rdx
  FT_Long v98; // rsi
  FT_Long v99; // rdx
  __int64 v100; // rdx
  __int64 v101; // rbx
  unsigned int n_contours; // eax
  FT_Bool v103; // al
  int gep2; // eax
  FT_UShort v105; // bp
  FT_F26Dot6 v106; // r14
  TT_ExecContext v107; // r14
  FT_F26Dot6 v108; // r15
  __int64 v109; // rbx
  TT_ExecContext v110; // rbp
  __int64 v111; // r12
  __int64 v112; // r13
  __int64 v113; // rax
  FT_Vector *v114; // rdx
  __int64 v115; // rdi
  FT_Vector *v116; // rsi
  __int64 v117; // rcx
  _QWORD *v118; // rbx
  FT_Fixed v119; // rax
  FT_Fixed v120; // rbp
  __int64 v121; // rax
  __int64 loop; // rax
  unsigned int v123; // eax
  unsigned int n_points; // edx
  unsigned int v125; // esi
  int v126; // ecx
  unsigned int v127; // edx
  unsigned int v128; // eax
  unsigned int v129; // edx
  unsigned int v130; // esi
  int v131; // ecx
  unsigned int v132; // edx
  __int64 v133; // rax
  __int64 v134; // rax
  __int64 rasterizer_version; // rcx
  TT_DefArray v136; // rax
  __int64 v137; // rcx
  TT_DefRecord_ *v138; // rdx
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // rsi
  __int64 v142; // rax
  __int64 v143; // rbp
  __int64 v144; // rsi
  FT_Long control_value_cutin; // rdx
  __int64 v146; // rax
  TT_ExecContext v147; // rsi
  __int64 v148; // r15
  __int64 v149; // rcx
  __int64 v150; // rcx
  __int64 v151; // rcx
  unsigned int v152; // eax
  __int64 v153; // rsi
  __int64 v154; // rax
  unsigned int v155; // edi
  __int64 v156; // rdx
  FT_Long v157; // rdi
  __int64 v158; // rbp
  FT_Vector *v159; // rcx
  FT_Vector *v160; // rsi
  FT_Pos v161; // rbx
  __int64 v162; // rbp
  FT_Pos v163; // r14
  FT_Pos v164; // rcx
  FT_Long v165; // r14
  __int64 v166; // rcx
  __int64 v167; // rax
  FT_Pos v168; // rdx
  FT_Pos v169; // rax
  FT_Pos v170; // r13
  FT_Pos v171; // rbp
  FT_Long v172; // r13
  FT_Long v173; // rbp
  FT_Long v174; // r12
  FT_Long v175; // rbx
  FT_Long v176; // r12
  FT_Long v177; // r14
  __int64 v178; // rax
  __int64 v179; // rcx
  FT_Long v180; // rbp
  FT_Long v181; // r14
  FT_Long v182; // rbp
  FT_Long v183; // r14
  FT_Long v184; // rax
  FT_Vector *v185; // rdx
  FT_Vector *v186; // rsi
  __int64 v187; // rbp
  __int64 v188; // rbx
  __int64 v189; // rdi
  __int64 v190; // rax
  __int64 *p_y; // rdx
  const __m128i *v192; // rax
  const __m128i *v193; // rax
  const __m128i *v194; // rax
  TT_GlyphZoneRec *v195; // rax
  __int64 v196; // rcx
  __int64 v197; // rax
  int v198; // esi
  __int64 v199; // rdx
  __int64 v200; // rax
  bool v201; // cc
  __int64 v202; // rbx
  __int64 v203; // rax
  __int64 v204; // rbx
  FT_Long v205; // r14
  __int64 v206; // rbx
  __int64 v207; // r14
  __int64 v208; // rbp
  char v209; // cl
  unsigned __int64 v210; // rdx
  unsigned __int64 v211; // rsi
  __int64 numFDefs; // rdi
  __int64 v213; // rdx
  unsigned __int64 v214; // rsi
  __int64 v215; // rdi
  TT_DefArray v216; // rax
  __int64 v217; // rcx
  TT_DefRecord_ *v218; // rdx
  __int64 v219; // rdx
  TT_CallStack v220; // rcx
  __int64 v221; // rax
  __int64 Cur_Count; // rsi
  __int64 v223; // rax
  TT_ExecContext v224; // r12
  FT_Int32 v225; // r15d
  unsigned __int64 v226; // r14
  FT_Int32 v227; // edi
  FT_Int32 v228; // eax
  FT_Long v229; // rcx
  FT_F2Dot14 v230; // di
  FT_Vector *v231; // rsi
  __int64 v232; // rdx
  FT_Pos *v233; // rax
  FT_Vector *v234; // rbp
  FT_Pos *p_x; // rsi
  FT_Pos v236; // rsi
  FT_ULong v237; // rbp
  FT_Vector *v238; // rax
  __int64 v239; // rax
  FT_Vector *v240; // rbp
  FT_Pos v241; // rdi
  FT_Vector *v242; // rax
  FT_Pos *v243; // rax
  __int64 v244; // rax
  __int64 rp1; // rbx
  FT_Vector *v246; // r14
  __int64 v247; // rax
  FT_Long v248; // rbx
  __int64 v249; // rax
  __int64 v250; // rcx
  FT_Long v251; // rdx
  __int64 v252; // rcx
  FT_Long *v253; // rsi
  unsigned int v254; // eax
  FT_Long v255; // rdx
  __int64 v256; // rcx
  FT_Long *v257; // rdi
  unsigned __int64 v258; // rax
  FT_Long v259; // rdx
  __int64 v260; // rax
  __int64 v261; // rbp
  __int64 v262; // rcx
  __int64 v263; // rbx
  __int64 v264; // rax
  __int64 v265; // rcx
  bool v266; // zf
  char v267; // al
  char v268; // al
  __int64 v269; // rcx
  __int64 v270; // rax
  int v271; // esi
  FT_Long v272; // rdx
  __int64 v273; // rcx
  __int64 v274; // rcx
  unsigned __int64 v275; // rax
  char v276; // dl
  unsigned __int64 v277; // rdx
  __int64 v278; // rcx
  unsigned __int64 v279; // rax
  char v280; // dl
  unsigned __int64 v281; // rdx
  __int64 v282; // rax
  bool v283; // sf
  FT_Long v284; // rax
  __int64 v285; // rcx
  __int64 v286; // rdx
  TT_CallStack v287; // rax
  __int64 v288; // rdx
  __int64 v289; // rbx
  unsigned int v290; // ebp
  FT_UShort v291; // ax
  FT_Vector *v292; // rcx
  FT_Vector *v293; // rdx
  TT_ExecContext v294; // r12
  __int64 v295; // r15
  FT_Vector v296; // xmm0
  __int64 v297; // rax
  __int64 v298; // rcx
  FT_F26Dot6 v299; // rsi
  FT_Bool v300; // al
  __int64 v301; // rdi
  unsigned __int16 v302; // bp
  TT_DefRecord_ *v303; // rsi
  __int64 v304; // rdx
  TT_CallStack v305; // rax
  __int64 v306; // rdi
  TT_DefRecord_ *v307; // rsi
  FT_Int v308; // eax
  int v309; // edx
  __int64 v310; // rsi
  FT_Byte *v311; // rdx
  FT_Long v312; // rcx
  FT_Long v313; // rsi
  FT_UShort v314; // ax
  __int64 v315; // rdi
  FT_UInt v316; // r11d
  FT_UInt v317; // ebx
  FT_Byte *tags; // rcx
  char v319; // bp
  FT_UInt v320; // r12d
  FT_UInt v321; // r14d
  FT_UInt v322; // r15d
  FT_UInt v323; // esi
  FT_UInt v324; // ecx
  FT_UInt v325; // r15d
  FT_UInt v326; // r14d
  __int64 v327; // r10
  __int64 v328; // rcx
  __int64 v329; // rdx
  unsigned __int64 v330; // r9
  _QWORD *v331; // rdi
  __int64 v332; // rbp
  __int64 v333; // rax
  __int64 v334; // r13
  _QWORD *v335; // rdx
  __int64 v336; // rbp
  FT_F26Dot6 v337; // rax
  __int64 v338; // rcx
  __int64 v339; // rax
  __int64 callTop; // rax
  TT_CallStack callStack; // rcx
  __int64 v342; // rax
  FT_Int range; // eax
  int v344; // ecx
  __int64 v345; // rsi
  FT_Byte *base; // rcx
  FT_Long start; // rdx
  FT_Long size; // rsi
  FT_Long v349; // rcx
  __int64 v350; // rcx
  __int64 v351; // rdx
  int v352; // esi
  TT_ExecContext v353; // r12
  FT_F26Dot6 minimum_distance; // rcx
  __int64 v355; // r14
  unsigned int v356; // r13d
  __int64 v357; // rax
  FT_Vector *orus; // r8
  FT_Vector *v359; // rdx
  __int64 v360; // rdi
  FT_Vector *v361; // rsi
  __int64 v362; // rax
  FT_Vector *v363; // rbx
  FT_Fixed x_scale; // rcx
  FT_Fixed y_scale; // r9
  __int64 v366; // rax
  __int64 v367; // r15
  int v368; // edx
  FT_Int Caller_Range; // edx
  __int64 v370; // rdi
  FT_Byte *v371; // rsi
  FT_Long Caller_IP; // rax
  FT_Long v373; // rcx
  TT_ExecContext v374; // r12
  __int64 v375; // r14
  __int64 v376; // rdx
  _OWORD *v377; // rax
  _OWORD *v378; // rax
  _OWORD *v379; // rax
  __m128i v380; // xmm0
  __m128i v381; // xmm1
  __m128i v382; // xmm2
  __int128 v383; // xmm3
  __m128i *v384; // rax
  __m128i v385; // xmm0
  __m128i v386; // xmm1
  __m128i v387; // xmm2
  __m128i v388; // xmm3
  const __m128i *v389; // rcx
  TT_GlyphZoneRec *v390; // rax
  _OWORD *v391; // rax
  unsigned __int64 v392; // rdx
  __int64 v393; // rcx
  __int64 v394; // rsi
  unsigned __int64 v395; // rdx
  __int64 v396; // rcx
  __int64 v397; // rsi
  unsigned int v398; // ecx
  FT_Long *v399; // rdi
  FT_Long v400; // rax
  __int16 v401; // dx
  __int64 v402; // rax
  FT_Long v403; // rdx
  __int64 v404; // r13
  __int64 v405; // r15
  TT_ExecContext v406; // rcx
  const char *v407; // rdi
  __int16 *v408; // rcx
  __int64 v409; // rbx
  __int64 v410; // rbp
  __int16 v411; // si
  __int16 v412; // bp
  __int64 v413; // rsi
  __int64 v414; // rsi
  FT_Vector *v415; // rdx
  FT_Vector *v416; // rdi
  __int64 v417; // rax
  __int64 v418; // rcx
  FT_Pos v419; // rsi
  FT_Pos v420; // rdx
  FT_Int32 v421; // eax
  __int64 v422; // r13
  TT_ExecContext v423; // rbp
  __int64 v424; // rax
  __int64 v425; // r14
  __int64 v426; // rcx
  FT_F26Dot6 v427; // rax
  __int64 v428; // rcx
  __int64 v429; // rax
  FT_Vector *v430; // rax
  __int64 v431; // rcx
  FT_F26Dot6 v432; // rsi
  __int64 v433; // rbx
  FT_Vector *v434; // rdx
  __int64 v435; // rax
  FT_UShort *contours; // rcx
  FT_Vector *v437; // rax
  FT_Vector *v438; // rcx
  FT_F26Dot6 v439; // rsi
  FT_F26Dot6 v440; // rdi
  __int64 v441; // rbp
  __int64 v442; // rdx
  unsigned __int64 v443; // rbx
  FT_Vector *v444; // rbp
  __int64 v445; // rbx
  __int64 rp2; // rcx
  FT_Vector *v447; // rax
  unsigned int v448; // ecx
  int v449; // edx
  FT_Long v450; // r13
  FT_Fixed v451; // rdx
  FT_Fixed v452; // rax
  __int64 v453; // rcx
  FT_Pos v454; // rsi
  FT_Pos v455; // rdx
  TT_DefArray v456; // rcx
  __int64 v457; // rax
  __int64 v458; // rcx
  FT_Vector *org; // rcx
  FT_Vector *v460; // rdx
  __int64 v461; // rdi
  __int64 v462; // rax
  FT_Pos v463; // rsi
  FT_Pos v464; // rdx
  __int64 v465; // rdx
  FT_Vector *v466; // rsi
  __int64 v467; // rcx
  int v468; // edi
  __int64 v469; // rax
  FT_Long *v470; // rcx
  FT_Long v471; // rdx
  FT_Long v472; // rcx
  __int64 v473; // r12
  FT_Vector *v474; // rax
  FT_Fixed v475; // rcx
  FT_Fixed v476; // rax
  FT_Pos v477; // rsi
  FT_Pos v478; // rdx
  FT_Vector *v479; // rdx
  int v480; // edi
  __int64 v481; // rax
  __int64 v482; // rbp
  TT_ExecContext v483; // rbx
  __int64 v484; // r15
  __int64 v485; // rbp
  FT_F26Dot6 single_width_value; // rax
  FT_F26Dot6 v487; // rdx
  __int64 v488; // rcx
  __int64 v489; // r14
  __m128i v490; // xmm0
  __int64 v491; // r13
  __int64 v492; // r14
  FT_Vector *cur; // rax
  FT_Vector *v494; // rcx
  __int64 rp0; // rdi
  FT_Pos v496; // rsi
  __int64 v497; // rax
  __int64 v498; // rsi
  __int64 v499; // r8
  int library; // edx
  FT_Vector *v501; // rax
  FT_Vector *v502; // rdx
  __int64 v503; // rbp
  __int64 v504; // r9
  __int64 v505; // r11
  FT_Long v506; // r10
  __int64 v507; // rcx
  __int64 v508; // rdx
  TT_CallStack v509; // rax
  __int64 v510; // rdx
  FT_Int v511; // eax
  int v512; // edx
  __int64 v513; // rsi
  FT_Byte *v514; // rdx
  FT_Long v515; // rcx
  FT_Long v516; // rsi
  __int64 v517; // rcx
  FT_F26Dot6 v518; // rax
  FT_F26Dot6 v519; // rdx
  __int64 v520; // rcx
  FT_Byte v521; // al
  FT_F26Dot6 v522; // rbp
  __int64 v523; // rbp
  __int64 v524; // rax
  FT_Byte opcode; // al
  FT_Long v526; // rdi
  FT_F26Dot6 v527; // r15
  __int64 v528; // r15
  __int64 v529; // r13
  FT_Long v530; // rdx
  __int64 v531; // r13
  FT_ULong sph_tweak_flags; // rcx
  FT_F26Dot6 v533; // r15
  int v534; // eax
  bool v535; // cl
  bool v536; // al
  FT_Error *p_error; // [rsp+0h] [rbp-158h]
  FT_Bool *p_pedantic_hinting; // [rsp+8h] [rbp-150h]
  FT_Bool *p_ignore_x_mode; // [rsp+10h] [rbp-148h]
  FT_Long b_; // [rsp+18h] [rbp-140h]
  FT_Long b_a; // [rsp+18h] [rbp-140h]
  FT_Long b_b; // [rsp+18h] [rbp-140h]
  bool b_c; // [rsp+18h] [rbp-140h]
  char b_d; // [rsp+18h] [rbp-140h]
  FT_Long b_e; // [rsp+18h] [rbp-140h]
  FT_UShort refp; // [rsp+26h] [rbp-132h] BYREF
  TT_ExecContext v547; // [rsp+28h] [rbp-130h]
  FT_UInt p1[2]; // [rsp+30h] [rbp-128h]
  FT_Long *p_IP; // [rsp+38h] [rbp-120h]
  FT_Long v550; // [rsp+40h] [rbp-118h]
  TT_GlyphZoneRec *p_zp1; // [rsp+48h] [rbp-110h]
  __m128i v552; // [rsp+50h] [rbp-108h]
  TT_GlyphZoneRec *p_zp0; // [rsp+68h] [rbp-F0h]
  TT_GlyphZoneRec_ vector; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v555; // [rsp+B0h] [rbp-A8h]
  __int64 v556; // [rsp+B8h] [rbp-A0h]
  TT_GlyphZoneRec *p_zp2; // [rsp+C0h] [rbp-98h]
  FT_F26Dot6 y; // [rsp+C8h] [rbp-90h] BYREF
  FT_F26Dot6 x; // [rsp+D0h] [rbp-88h] BYREF
  TT_GlyphZoneRec *p_pts; // [rsp+D8h] [rbp-80h]
  TT_GlyphZoneRec *p_twilight; // [rsp+E0h] [rbp-78h]
  __int64 v562; // [rsp+E8h] [rbp-70h]
  FT_Pos v563; // [rsp+F0h] [rbp-68h]
  FT_Pos v564; // [rsp+F8h] [rbp-60h]
  FT_Long v565; // [rsp+100h] [rbp-58h]
  FT_Pos v566; // [rsp+108h] [rbp-50h]
  FT_Long v567; // [rsp+110h] [rbp-48h]
  __int64 v568; // [rsp+118h] [rbp-40h]
  FT_Long v569; // [rsp+120h] [rbp-38h]

  i = exc;
  exc->iup_called = 0;
  exc->tt_metrics.ratio = 0;
  v2 = Current_Ppem_Stretched;
  if ( exc->metrics.x_ppem == exc->metrics.y_ppem )
    v2 = Current_Ppem;
  v3 = Read_CVT_Stretched;
  if ( exc->metrics.x_ppem == exc->metrics.y_ppem )
    v3 = Read_CVT;
  v4 = _mm_shuffle_epi32(
         _mm_srai_epi32(
           _mm_slli_epi64(_mm_shuffle_epi32(_mm_cvtsi32_si128(exc->metrics.x_ppem == exc->metrics.y_ppem), 68), 0x3Fu),
           0x1Fu),
         245);
  v5 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)Write_CVT_Stretched, (__m128i)(unsigned __int64)Move_CVT_Stretched);
  v6.m128i_i64[0] = (__int64)Move_CVT;
  v7 = _mm_and_si128(_mm_unpacklo_epi64((__m128i)(unsigned __int64)Write_CVT, (__m128i)(unsigned __int64)Move_CVT), v4);
  v8 = _mm_or_si128(_mm_andnot_si128(v4, v5), v7);
  exc->func_cur_ppem = v2;
  exc->func_read_cvt = v3;
  *(__m128i *)&exc->func_write_cvt = v8;
  Compute_Funcs(exc);
  switch ( LOBYTE(exc->GS.round_state) )
  {
    case 0:
      v10 = Round_To_Half_Grid;
      goto LABEL_14;
    case 1:
      v10 = Round_To_Grid;
      goto LABEL_14;
    case 2:
      v10 = Round_To_Double_Grid;
      goto LABEL_14;
    case 3:
      v10 = Round_Down_To_Grid;
      goto LABEL_14;
    case 4:
      v10 = Round_Up_To_Grid;
      goto LABEL_14;
    case 5:
      v10 = Round_None;
      goto LABEL_14;
    case 6:
      v10 = Round_Super;
      goto LABEL_14;
    case 7:
      v10 = Round_Super_45;
LABEL_14:
      exc->func_round = v10;
      break;
    default:
      break;
  }
  p_IP = &exc->IP;
  p_pedantic_hinting = &exc->pedantic_hinting;
  p_error = &exc->error;
  p_zp1 = &exc->zp1;
  p_zp0 = &exc->zp0;
  p_twilight = &exc->twilight;
  p_pts = &exc->pts;
  p_zp2 = &exc->zp2;
  p_ignore_x_mode = &exc->ignore_x_mode;
  IP = exc->IP;
  v12 = 0;
  v562 = 0;
  while ( 2 )
  {
    code = i->code;
    LOBYTE(v9) = code[IP];
    i->opcode = v9;
    v14 = opcode_length[(unsigned __int8)v9];
    i->length = v14;
    if ( ((unsigned __int8)v9 | 1LL) == 0x41 )
    {
      codeSize = i->codeSize;
      if ( IP + 1 >= codeSize )
        goto LABEL_1097;
      v14 = 2 - v14 * code[IP + 1];
      i->length = v14;
    }
    else
    {
      codeSize = i->codeSize;
    }
    v16 = v14;
    if ( v14 + IP > codeSize )
    {
LABEL_1097:
      result = 131;
      goto LABEL_1098;
    }
    v17 = Pop_Push_Count[(unsigned __int8)v9];
    v18 = (unsigned __int64)v17 >> 4;
    args = i->top - v18;
    i->args = args;
    if ( args < 0 )
    {
      if ( *p_pedantic_hinting )
      {
        result = 129;
        goto LABEL_1098;
      }
      v20 = i;
      if ( !(_BYTE)v18 )
        goto LABEL_37;
      v21 = (unsigned __int8)v18;
      stack = v20->stack;
      if ( (_BYTE)v9 == 15 )
      {
        v23 = (unsigned __int8)v18 - 1;
        v16 = (unsigned __int16)((unsigned __int8)v18 - 1);
        v24 = 0;
        if ( (_DWORD)v16 != 0xFFFF && v23 <= 0xFFFF )
        {
          v24 = v21 & 0xFC;
          v25 = ((unsigned __int8)(((v21 & 0xFFFFFFFC) - 4) >> 2) + 1) & 3;
          v16 = 0;
          if ( (v21 & 0xFFFFFFFC) - 4 >= 0xC )
          {
            v26 = v25 - ((((v21 & 0xFFFFFFFC) - 4) >> 2) + 1);
            LODWORD(v16) = 0;
            do
            {
              v27 = (unsigned __int16)v16 & 0xFFF0;
              *(_OWORD *)&stack[v27] = v12;
              *(_OWORD *)&stack[v27 + 2] = v12;
              v28 = (unsigned int)(v27 + 4);
              *(_OWORD *)&stack[v28] = v12;
              *(_OWORD *)&stack[v28 + 2] = v12;
              v29 = (unsigned int)(v27 + 8);
              *(_OWORD *)&stack[v29] = v12;
              *(_OWORD *)&stack[v29 + 2] = v12;
              v30 = (unsigned int)v27 | 0xC;
              *(_OWORD *)&stack[v30] = v12;
              *(_OWORD *)&stack[v30 + 2] = v12;
              v16 = (unsigned int)(v16 + 16);
              v26 += 4;
            }
            while ( v26 );
          }
          if ( (((unsigned __int8)(((v21 & 0xFFFFFFFC) - 4) >> 2) + 1) & 3) != 0 )
          {
            v31 = -v25;
            do
            {
              v32 = (unsigned __int16)v16 & 0xFFFC;
              *(_OWORD *)&stack[v32] = v12;
              *(_OWORD *)&stack[v32 + 2] = v12;
              v16 = (unsigned int)(v16 + 4);
              ++v31;
            }
            while ( v31 );
          }
          if ( v24 == v21 )
            goto LABEL_37;
        }
      }
      else
      {
        v24 = 0;
      }
      do
        stack[(unsigned __int16)v24++] = 0;
      while ( (unsigned __int16)v24 < v21 );
LABEL_37:
      i = v20;
      v20->args = 0;
      args = 0;
    }
    v33 = args + (v17 & 0xF);
    i->new_top = v33;
    stackSize = i->stackSize;
    result = 130;
    if ( v33 > stackSize )
      goto LABEL_1098;
    i->step_ins = 1;
    i->error = 0;
    face = i->face;
    v37 = i->stack;
    library_low = LODWORD(i->face->root.driver[2].root.library);
    v39 = &v37[args];
    result = 135;
    v40 = (unsigned __int8)(v9 + 0x80);
    switch ( (char)v9 )
    {
      case 128:
        loop = i->GS.loop;
        if ( i->top >= loop )
        {
          if ( loop > 0 )
          {
            while ( 1 )
            {
              i->args = args - 1;
              v349 = v37[args - 1];
              if ( (unsigned __int16)v349 >= (unsigned int)i->pts.n_points )
              {
                if ( *p_pedantic_hinting )
                  goto LABEL_1108;
              }
              else
              {
                i->pts.tags[(unsigned __int16)v349] ^= 1u;
                loop = i->GS.loop;
              }
              v350 = loop--;
              i->GS.loop = loop;
              args = i->args;
              if ( v350 < 2 )
                break;
              v37 = i->stack;
            }
          }
        }
        else if ( *p_pedantic_hinting )
        {
          *p_error = 129;
        }
        goto LABEL_432;
      case 129:
        v123 = *((unsigned __int16 *)v39 + 4);
        n_points = i->pts.n_points;
        if ( v123 < n_points )
        {
          v125 = (unsigned __int16)*v39;
          if ( v125 < n_points )
          {
            if ( v123 >= v125 )
            {
              v126 = *v39 + 1;
              do
              {
                i->pts.tags[(unsigned __int16)(v126 - 1)] |= 1u;
                v127 = (unsigned __int16)v126++;
              }
              while ( v123 >= v127 );
            }
            goto LABEL_648;
          }
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 130:
        v128 = *((unsigned __int16 *)v39 + 4);
        v129 = i->pts.n_points;
        if ( v128 < v129 )
        {
          v130 = (unsigned __int16)*v39;
          if ( v130 < v129 )
          {
            if ( v128 >= v130 )
            {
              v131 = *v39 + 1;
              do
              {
                i->pts.tags[(unsigned __int16)(v131 - 1)] &= ~1u;
                v132 = (unsigned __int16)v131++;
              }
              while ( v128 >= v132 );
            }
            goto LABEL_648;
          }
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 131:
      case 132:
        IDefs = i->IDefs;
        numIDefs = i->numIDefs;
        v60 = &IDefs[numIDefs];
        if ( !i->numIDefs )
          goto LABEL_521;
        FDefs = i->IDefs;
        while ( (_BYTE)v9 != LOBYTE(FDefs->opc) || !FDefs->active )
        {
          if ( ++FDefs >= v60 )
            goto LABEL_521;
        }
        goto LABEL_522;
      case 133:
        v133 = *v39;
        if ( !(unsigned __int8)*v39 )
          goto LABEL_765;
        if ( (_BYTE)v133 == 0xFF )
        {
          i->GS.scan_control = 1;
        }
        else
        {
          if ( (v133 & 0x100) != 0 && (unsigned __int8)v133 >= (unsigned int)i->tt_metrics.ppem )
            i->GS.scan_control = 1;
          if ( (v133 & 0x200) != 0 && i->tt_metrics.rotated )
            i->GS.scan_control = 1;
          if ( (v133 & 0x400) != 0 && i->tt_metrics.stretched )
            i->GS.scan_control = 1;
          if ( (v133 & 0x800) != 0 && (unsigned __int8)v133 < (unsigned int)i->tt_metrics.ppem )
            i->GS.scan_control = 0;
          if ( (v133 & 0x1000) != 0 && i->tt_metrics.rotated )
            i->GS.scan_control = 0;
          if ( (v133 & 0x2000) != 0 && i->tt_metrics.stretched )
LABEL_765:
            i->GS.scan_control = 0;
        }
        goto LABEL_648;
      case 134:
      case 135:
        if ( *(unsigned __int16 *)v39 < (unsigned int)i->zp1.n_points
          && *((unsigned __int16 *)v39 + 4) < (unsigned int)i->zp2.n_points )
        {
          v62 = *(unsigned __int16 *)v39;
          v63 = *((unsigned __int16 *)v39 + 4);
          v64 = _mm_sub_epi64(
                  _mm_loadu_si128((const __m128i *)&i->zp1.org[v62]),
                  _mm_loadu_si128((const __m128i *)&i->zp2.org[v63]));
          v65 = v64.m128i_i64[0];
          v66 = _mm_shuffle_epi32(v64, 78).m128i_u64[0];
          v67 = v66;
          v68 = 0x4000;
          if ( v65 | v66 )
            v68 = v65;
          v69 = (v65 | v66) == 0 || (v9 & 1) == 0;
          v70 = -(__int64)v66;
          if ( v69 )
            v70 = v68;
          else
            v67 = v68;
          if ( v70 | v67 )
          {
            vector.memory = (FT_Memory)v70;
            *(_QWORD *)&vector.max_points = v67;
            FT_Vector_NormLen((FT_Vector *)&vector);
            i->GS.dualVector.x = (__int64)vector.memory / 4;
            i->GS.dualVector.y = *(_QWORD *)&vector.max_points / 4LL;
          }
          v6 = _mm_loadu_si128((const __m128i *)&i->zp2.cur[v63]);
          v8 = _mm_sub_epi64(_mm_loadu_si128((const __m128i *)&i->zp1.cur[v62]), v6);
          v71 = v8.m128i_i64[0];
          v8.m128i_i64[0] = _mm_shuffle_epi32(v8, 78).m128i_u64[0];
          v72 = v8.m128i_i64[0];
          v73 = 0x4000;
          if ( v71 | v8.m128i_i64[0] )
            v73 = v71;
          v74 = (v71 | v8.m128i_i64[0]) == 0 || v69;
          v75 = -v8.m128i_i64[0];
          if ( v74 )
            v75 = v73;
          else
            v72 = v73;
          if ( v75 | v72 )
          {
            vector.memory = (FT_Memory)v75;
            *(_QWORD *)&vector.max_points = v72;
            FT_Vector_NormLen((FT_Vector *)&vector);
            i->GS.projVector.x = (__int64)vector.memory / 4;
            i->GS.projVector.y = *(_QWORD *)&vector.max_points / 4LL;
          }
LABEL_254:
          Compute_Funcs(i);
          v12 = 0;
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 136:
        v134 = *v39;
        if ( (_DWORD)library_low == 38 )
        {
          if ( (v134 & 1) != 0 )
          {
            if ( i->subpixel_hinting )
            {
              if ( *p_ignore_x_mode )
              {
                rasterizer_version = i->rasterizer_version;
                if ( (v134 & 2) == 0 )
                  goto LABEL_680;
              }
              else
              {
                rasterizer_version = 38;
                if ( (v134 & 2) == 0 )
                  goto LABEL_680;
              }
LABEL_678:
              if ( i->tt_metrics.rotated )
                rasterizer_version |= 0x80uLL;
LABEL_680:
              if ( (v134 & 4) != 0 )
              {
                if ( i->tt_metrics.stretched )
                  rasterizer_version |= 0x100uLL;
                if ( (v134 & 0x20) == 0 )
                {
LABEL_682:
                  if ( (_DWORD)library_low != 38 )
                    goto LABEL_913;
LABEL_721:
                  v368 = i->rasterizer_version;
                  if ( v368 < 37 )
                    goto LABEL_913;
                  if ( (v134 & 0x40) != 0 )
                  {
                    if ( i->subpixel_hinting )
                      rasterizer_version |= 0x2000uLL;
                    if ( (v134 & 0x80u) == 0LL )
                    {
LABEL_724:
                      if ( (v134 & 0x100) == 0 )
                        goto LABEL_725;
                      goto LABEL_902;
                    }
                  }
                  else if ( (v134 & 0x80u) == 0LL )
                  {
                    goto LABEL_724;
                  }
                  if ( i->compatible_widths )
                    rasterizer_version |= 0x4000uLL;
                  if ( (v134 & 0x100) == 0 )
                  {
LABEL_725:
                    if ( (v134 & 0x200) == 0 )
                      goto LABEL_726;
                    goto LABEL_905;
                  }
LABEL_902:
                  if ( i->vertical_lcd )
                    rasterizer_version |= 0x8000uLL;
                  if ( (v134 & 0x200) == 0 )
                  {
LABEL_726:
                    if ( v368 < 38 )
                      goto LABEL_913;
LABEL_908:
                    if ( (v134 & 0x400) != 0 )
                    {
                      if ( i->subpixel_positioned )
                        rasterizer_version |= 0x20000uLL;
                      if ( (v134 & 0x800) == 0 )
                      {
LABEL_910:
                        if ( (v134 & 0x1000) != 0 )
                        {
LABEL_911:
                          if ( i->gray_cleartype )
                            rasterizer_version |= 0x80000uLL;
                        }
LABEL_913:
                        *v39 = rasterizer_version;
                        goto LABEL_648;
                      }
                    }
                    else if ( (v134 & 0x800) == 0 )
                    {
                      goto LABEL_910;
                    }
                    if ( i->symmetrical_smoothing )
                      rasterizer_version |= 0x40000uLL;
                    if ( (v134 & 0x1000) == 0 )
                      goto LABEL_913;
                    goto LABEL_911;
                  }
LABEL_905:
                  if ( i->bgr )
                    rasterizer_version |= 0x10000uLL;
                  if ( v368 < 38 )
                    goto LABEL_913;
                  goto LABEL_908;
                }
              }
              else if ( (v134 & 0x20) == 0 )
              {
                goto LABEL_682;
              }
              if ( i->grayscale )
                rasterizer_version |= 0x1000uLL;
              if ( (_DWORD)library_low != 38 )
                goto LABEL_913;
              goto LABEL_721;
            }
LABEL_746:
            rasterizer_version = 35;
            if ( (v134 & 2) == 0 )
              goto LABEL_680;
            goto LABEL_678;
          }
        }
        else if ( (v134 & 1) != 0 )
        {
          goto LABEL_746;
        }
        rasterizer_version = 0;
        if ( (v134 & 2) == 0 )
          goto LABEL_680;
        goto LABEL_678;
      case 137:
        v136 = i->IDefs;
        v137 = i->numIDefs;
        v138 = &v136[v137];
        if ( i->numIDefs )
        {
          do
          {
            if ( *v39 == v136->opc )
              break;
            ++v136;
          }
          while ( v136 < v138 );
        }
        if ( v136 != v138 )
          goto LABEL_205;
        if ( (unsigned int)v137 >= i->maxIDefs )
          goto LABEL_1112;
        i->numIDefs = v137 + 1;
LABEL_205:
        if ( (unsigned __int64)*v39 > 0xFF )
        {
LABEL_1112:
          result = 141;
          goto LABEL_1098;
        }
        v136->opc = (unsigned __int8)*v39;
        v139 = i->IP;
        v136->start = v139 + 1;
        v136->range = i->curRange;
        v136->active = 1;
        if ( *v39 > (unsigned __int64)i->maxIns )
          i->maxIns = (unsigned __int8)*v39;
        v140 = i->codeSize;
        while ( 2 )
        {
          v139 += v14;
          *p_IP = v139;
          if ( v139 >= v140 )
            goto LABEL_1097;
          v141 = code[v139];
          i->opcode = v141;
          v14 = opcode_length[v141];
          i->length = v14;
          if ( (v141 | 1) == 0x41 )
          {
            if ( v139 + 1 >= v140 )
              goto LABEL_1097;
            v14 = 2 - v14 * code[v139 + 1];
            i->length = v14;
          }
          if ( v139 + v14 > v140 )
            goto LABEL_1097;
          result = 137;
          if ( (_BYTE)v141 != 0x89 && (_BYTE)v141 != 44 )
          {
            if ( (_BYTE)v141 == 45 )
              goto LABEL_648;
            continue;
          }
          goto LABEL_1098;
        }
      case 138:
        v8 = _mm_loadu_si128((const __m128i *)(v39 + 1));
        v39[2] = *v39;
        *(__m128i *)v39 = v8;
        goto LABEL_648;
      case 139:
        top = v39[1];
        if ( top > *v39 )
          goto LABEL_647;
        goto LABEL_648;
      case 140:
        top = v39[1];
        if ( top < *v39 )
          goto LABEL_647;
        goto LABEL_648;
      case 141:
        if ( *v39 >= 0 )
          i->GS.scan_type = *v39;
        goto LABEL_648;
      case 142:
        v142 = v39[1];
        if ( (unsigned __int64)(v142 - 1) < 3 )
        {
          v351 = *v39;
          v352 = 1 << (v142 - 1);
          if ( !*v39 || v351 == v352 )
          {
            i->GS.instruct_control = i->GS.instruct_control & ~(_BYTE)v352 | v351;
            if ( v142 == 3 )
              *p_ignore_x_mode = v351 == 4;
            goto LABEL_648;
          }
          if ( !*p_pedantic_hinting )
            goto LABEL_648;
        }
        else if ( !*p_pedantic_hinting )
        {
          goto LABEL_648;
        }
        goto LABEL_1108;
      case 143:
        IDefs = i->IDefs;
        numIDefs = i->numIDefs;
        v60 = &IDefs[numIDefs];
        if ( !i->numIDefs )
          goto LABEL_521;
        FDefs = i->IDefs;
        while ( LOBYTE(FDefs->opc) != 0x8F || !FDefs->active )
        {
          if ( ++FDefs >= v60 )
            goto LABEL_521;
        }
        goto LABEL_522;
      case 144:
      case 145:
      case 146:
      case 147:
      case 148:
      case 149:
      case 150:
      case 151:
      case 152:
      case 153:
      case 154:
      case 155:
      case 156:
      case 157:
      case 158:
      case 159:
      case 160:
      case 161:
      case 162:
      case 163:
      case 164:
      case 165:
      case 166:
      case 167:
      case 168:
      case 169:
      case 170:
      case 171:
      case 172:
      case 173:
      case 174:
      case 175:
      case 176:
      case 177:
      case 178:
      case 179:
      case 180:
      case 181:
      case 182:
      case 183:
      case 184:
      case 185:
      case 186:
      case 187:
      case 188:
      case 189:
      case 190:
      case 191:
      case 192:
      case 193:
      case 194:
      case 195:
      case 196:
      case 197:
      case 198:
      case 199:
      case 200:
      case 201:
      case 202:
      case 203:
      case 204:
      case 205:
      case 206:
      case 207:
      case 208:
      case 209:
      case 210:
      case 211:
      case 212:
      case 213:
      case 214:
      case 215:
      case 216:
      case 217:
      case 218:
      case 219:
      case 220:
      case 221:
      case 222:
      case 223:
      case 224:
      case 225:
      case 226:
      case 227:
      case 228:
      case 229:
      case 230:
      case 231:
      case 232:
      case 233:
      case 234:
      case 235:
      case 236:
      case 237:
      case 238:
      case 239:
      case 240:
      case 241:
      case 242:
      case 243:
      case 244:
      case 245:
      case 246:
      case 247:
      case 248:
      case 249:
      case 250:
      case 251:
      case 252:
      case 253:
      case 254:
      case 255:
        if ( (unsigned __int8)v9 >= 0xE0u )
        {
          v143 = *v39;
          v144 = v39[1];
          b_a = i->GS.minimum_distance;
          control_value_cutin = i->GS.control_value_cutin;
          if ( (_DWORD)library_low == 38 && *p_ignore_x_mode && i->GS.freeVector.x )
          {
            v146 = (__int64)(i->sph_tweak_flags << 55) >> 63;
            control_value_cutin &= v146;
            b_a &= v146;
          }
          if ( (unsigned __int16)v143 >= (unsigned int)i->zp1.n_points
            || v144 + 1 >= i->cvtSize + 1
            || i->GS.rp0 >= i->zp0.n_points )
          {
            v374 = i;
            if ( *p_pedantic_hinting )
              *p_error = 134;
            goto LABEL_735;
          }
          v550 = control_value_cutin;
          if ( v144 == -1 )
          {
            v147 = i;
            v148 = 0;
          }
          else
          {
            v147 = i;
            v148 = ((__int64 (__fastcall *)(TT_ExecContext, double, double, double, double, double))i->func_read_cvt)(
                     i,
                     *(double *)v8.m128i_i64,
                     *(double *)v6.m128i_i64,
                     *(double *)v5.m128i_i64,
                     *(double *)v7.m128i_i64,
                     *(double *)&v12);
          }
          single_width_value = v147->GS.single_width_value;
          v487 = single_width_value - v148;
          if ( single_width_value - v148 < 1 )
            v487 = v148 - single_width_value;
          v374 = v147;
          if ( v487 < v147->GS.single_width_cutin )
          {
            v488 = -single_width_value;
            if ( v148 >= 0 )
              v488 = v147->GS.single_width_value;
            v148 = v488;
          }
          if ( v147->GS.gep1 )
          {
            v489 = (unsigned __int16)v143;
          }
          else
          {
            v552.m128i_i64[0] = (__int64)v147->zp0.org;
            v555 = 16LL * v147->GS.rp0;
            LODWORD(v556) = TT_MulFix14_long_long(v148, v147->GS.freeVector.x);
            *(_QWORD *)p1 = v147->zp1.org;
            v489 = (unsigned __int16)v143;
            v552 = *(__m128i *)(v552.m128i_i64[0] + v555);
            v490 = _mm_unpacklo_epi32(
                     _mm_cvtsi32_si128(v556),
                     _mm_cvtsi32_si128(TT_MulFix14_long_long(v148, v147->GS.freeVector.y)));
            v6 = _mm_srai_epi32(v490, 0x1Fu);
            v8 = _mm_add_epi64(_mm_unpacklo_epi32(v490, v6), v552);
            *(__m128i *)(*(_QWORD *)p1 + 16LL * (unsigned __int16)v143) = v8;
            v147->zp1.cur[(unsigned __int16)v143] = (FT_Vector)v8;
          }
          v491 = v489;
          v492 = v147->func_dualproj(
                   v147,
                   v147->zp1.org[v489].x - v147->zp0.org[v147->GS.rp0].x,
                   v147->zp1.org[v489].y - v147->zp0.org[v147->GS.rp0].y);
          cur = v147->zp0.cur;
          v494 = v147->zp1.cur;
          rp0 = v147->GS.rp0;
          v496 = v494[v491].x;
          *(_QWORD *)p1 = v491 * 16;
          v497 = v374->func_project(v374, v496 - cur[rp0].x, v494[v491].y - cur[rp0].y);
          v498 = -v148;
          if ( !v374->GS.auto_flip )
            v498 = v148;
          v499 = v497;
          v552.m128i_i64[0] = v492;
          if ( (v148 ^ v492) >= 0 )
            v498 = v148;
          library = (int)v374->face->root.driver[2].root.library;
          if ( library == 38 && *p_ignore_x_mode && v374->GS.freeVector.y && (v374->sph_tweak_flags & 0x40000) != 0 )
          {
            if ( v497 > -65 )
            {
              if ( (unsigned __int64)(v497 - 65) < 0x13 )
                v498 += 32;
            }
            else
            {
              v498 -= 16;
            }
          }
          opcode = v374->opcode;
          if ( (opcode & 4) != 0 )
          {
            if ( v374->GS.gep0 == v374->GS.gep1 )
            {
              v529 = v499;
              v530 = v552.m128i_i64[0] - v498;
              if ( v552.m128i_i64[0] - v498 < 1 )
                v530 = v498 - v552.m128i_i64[0];
              if ( v530 > v550 )
                v498 = v552.m128i_i64[0];
            }
            else
            {
              v529 = v499;
            }
            v528 = v374->func_round(v374, v498, v374->tt_metrics.compensations[opcode & 3]);
            opcode = v374->opcode;
            v499 = v529;
            if ( (opcode & 8) == 0 )
            {
LABEL_1076:
              LOBYTE(v531) = 0;
              if ( LODWORD(v374->face->root.driver[2].root.library) == 38 )
              {
                v531 = *(FT_Pos *)((char *)&v374->zp1.cur->y + *(_QWORD *)p1);
                if ( v374->ignore_x_mode )
                {
                  if ( v374->GS.freeVector.y )
                  {
                    sph_tweak_flags = v374->sph_tweak_flags;
                    if ( (sph_tweak_flags & 0x4000) != 0 )
                      v528 = (((int)v531 + v528 + 32 - v499) & 0xFFFFFFFFFFFFFFC0LL) + v499 - (int)v531;
                    if ( (opcode & 0x18) == 0 && (sph_tweak_flags & 8) != 0 )
                      v528 += 64;
                  }
                }
              }
              v533 = v528 - v499;
              v374->func_move(v374, p_zp1, v143, v533);
              v12 = 0;
              if ( LODWORD(v374->face->root.driver[2].root.library) != 38 || !v374->ignore_x_mode )
                goto LABEL_735;
              v534 = *(_DWORD *)((char *)&v374->zp1.cur->y + *(_QWORD *)p1);
              if ( v374->face->sph_compatibility_mode )
              {
                v535 = v374->GS.freeVector.y != 0 && (v531 & 0x3F) == 0 && (v534 & 0x3F) != 0;
                if ( (v374->sph_tweak_flags & 0x10000) == 0 )
                  goto LABEL_1088;
              }
              else
              {
                v535 = 0;
                if ( (v374->sph_tweak_flags & 0x10000) == 0 )
                {
LABEL_1088:
                  if ( !v535 )
                    goto LABEL_735;
                  goto LABEL_1093;
                }
              }
              v536 = (v534 & 0x3F) == 0;
              if ( !v535 && ((v531 & 0x3F) == 0 || v374->GS.freeVector.y == 0 || v536) )
                goto LABEL_735;
LABEL_1093:
              ((void (__fastcall *)(TT_ExecContext, TT_GlyphZoneRec *, _QWORD, FT_F26Dot6, double, double, double, double, double))v374->func_move)(
                v374,
                p_zp1,
                (unsigned __int16)v143,
                -v533,
                *(double *)v8.m128i_i64,
                *(double *)v6.m128i_i64,
                *(double *)v5.m128i_i64,
                *(double *)v7.m128i_i64,
                0.0);
              v12 = 0;
LABEL_735:
              i = v374;
              v374->GS.rp1 = v374->GS.rp0;
              if ( (v374->opcode & 0x10) != 0 )
                v374->GS.rp0 = v143;
              v374->GS.rp2 = v143;
              goto LABEL_648;
            }
          }
          else
          {
            if ( library == 38 && *p_ignore_x_mode && v374->GS.gep0 == v374->GS.gep1 )
            {
              v526 = v552.m128i_i64[0] - v498;
              if ( v552.m128i_i64[0] - v498 < 1 )
                v526 = v498 - v552.m128i_i64[0];
              if ( v526 > v550 )
                v498 = v552.m128i_i64[0];
            }
            v527 = v374->tt_metrics.compensations[opcode & 3];
            if ( v498 < 0 )
            {
              v528 = (v498 - v527) & ((v498 - v527) >> 63);
              if ( (opcode & 8) == 0 )
                goto LABEL_1076;
            }
            else
            {
              v528 = v498 + v527;
              if ( v528 < 0 )
                v528 = 0;
              if ( (opcode & 8) == 0 )
                goto LABEL_1076;
            }
          }
          if ( v552.m128i_i64[0] < 0 )
          {
            if ( v528 > -b_a )
              v528 = -b_a;
          }
          else if ( v528 < b_a )
          {
            v528 = b_a;
          }
          goto LABEL_1076;
        }
        if ( (unsigned __int8)v9 >= 0xC0u )
        {
          v353 = i;
          minimum_distance = i->GS.minimum_distance;
          if ( (_DWORD)library_low == 38 && *p_ignore_x_mode && i->GS.freeVector.x )
            minimum_distance &= (__int64)(i->sph_tweak_flags << 55) >> 63;
          v355 = *v39;
          v356 = (unsigned __int16)*v39;
          if ( v356 >= i->zp1.n_points || (v357 = i->GS.rp0, (unsigned __int16)v357 >= i->zp0.n_points) )
          {
            if ( *p_pedantic_hinting )
              *p_error = 134;
          }
          else
          {
            b_e = minimum_distance;
            if ( i->GS.gep0 && i->GS.gep1 )
            {
              orus = i->zp0.orus;
              v359 = i->zp1.orus;
              v360 = (unsigned __int16)v355;
              v361 = &v359[v360];
              v362 = v357;
              v363 = &orus[v362];
              x_scale = i->metrics.x_scale;
              y_scale = i->metrics.y_scale;
              if ( x_scale == y_scale )
              {
                v366 = SLODWORD(i->metrics.x_scale)
                     * (__int64)((int (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_dualproj)(
                                  i,
                                  v361->x - v363->x,
                                  v359[v360].y - orus[v362].y,
                                  *(double *)v8.m128i_i64,
                                  *(double *)v6.m128i_i64,
                                  *(double *)v5.m128i_i64,
                                  *(double *)v7.m128i_i64,
                                  *(double *)&v12);
                v367 = (int)((unsigned __int64)((v366 >> 63) + v366 + 0x8000) >> 16);
                goto LABEL_1018;
              }
              v517 = (LODWORD(v361->x) - LODWORD(v363->x)) * (__int64)(int)x_scale;
              v463 = (int)((unsigned __int64)((v517 >> 63) + v517 + 0x8000) >> 16);
              v464 = (int)((unsigned __int64)((LODWORD(v359[v360].y) - LODWORD(orus[v362].y)) * (__int64)(int)y_scale
                                            + (((LODWORD(v359[v360].y) - LODWORD(orus[v362].y)) * (__int64)(int)y_scale) >> 63)
                                            + 0x8000) >> 16);
            }
            else
            {
              org = i->zp0.org;
              v460 = i->zp1.org;
              v461 = (unsigned __int16)v355;
              v462 = v357;
              v463 = v460[v461].x - org[v462].x;
              v464 = v460[v461].y - org[v462].y;
            }
            v367 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_dualproj)(
                     i,
                     v463,
                     v464,
                     *(double *)v8.m128i_i64,
                     *(double *)v6.m128i_i64,
                     *(double *)v5.m128i_i64,
                     *(double *)v7.m128i_i64,
                     *(double *)&v12);
LABEL_1018:
            v518 = v353->GS.single_width_value;
            v519 = v518 - v367;
            if ( v518 - v367 < 1 )
              v519 = v367 - v518;
            if ( v519 < v353->GS.single_width_cutin )
            {
              v520 = -v518;
              if ( v367 >= 0 )
                v520 = v353->GS.single_width_value;
              v367 = v520;
            }
            v521 = v353->opcode;
            if ( (v521 & 4) == 0
              || LODWORD(v353->face->root.driver[2].root.library) == 38 && *p_ignore_x_mode && v353->GS.freeVector.x )
            {
              v522 = v353->tt_metrics.compensations[v521 & 3];
              if ( v367 < 0 )
              {
                v523 = (v367 - v522) & ((v367 - v522) >> 63);
                if ( (v521 & 8) == 0 )
                  goto LABEL_1042;
                goto LABEL_1036;
              }
              v523 = v367 + v522;
              if ( v523 < 0 )
                v523 = 0;
              if ( (v521 & 8) != 0 )
                goto LABEL_1036;
            }
            else
            {
              v523 = v353->func_round(v353, v367, v353->tt_metrics.compensations[v353->opcode & 3]);
              if ( (v353->opcode & 8) == 0 )
                goto LABEL_1042;
LABEL_1036:
              if ( v367 < 0 )
              {
                if ( v523 > -b_e )
                  v523 = -b_e;
              }
              else if ( v523 < b_e )
              {
                v523 = b_e;
              }
            }
LABEL_1042:
            i = v353;
            v524 = v353->func_project(
                     v353,
                     v353->zp1.cur[v356].x - v353->zp0.cur[v353->GS.rp0].x,
                     v353->zp1.cur[v356].y - v353->zp0.cur[v353->GS.rp0].y);
            v353->func_move(v353, p_zp1, v355, v523 - v524);
            LOBYTE(v9) = v353->opcode;
            v12 = 0;
          }
          i->GS.rp1 = i->GS.rp0;
          i->GS.rp2 = v355;
          if ( (v9 & 0x10) != 0 )
            i->GS.rp0 = v355;
          goto LABEL_648;
        }
        if ( (unsigned __int8)v9 >= 0xB8u )
        {
          v398 = (unsigned __int16)((unsigned __int8)v9 - 183);
          result = 130;
          if ( v398 < (int)stackSize + 1 - LODWORD(i->top) )
          {
            v399 = p_IP;
            v400 = (*p_IP)++;
            if ( (unsigned __int8)v9 != 183 )
            {
              *v399 = v400 + 3;
              v401 = code[v400 + 1] << 8;
              v402 = code[v400 + 2];
              *v39 = v402 | v401;
              if ( v398 != 1 )
              {
                LOWORD(v402) = 1;
                do
                {
                  v403 = *v399;
                  *v399 += 2LL;
                  v39[(unsigned __int16)v402] = code[v403 + 1] | (unsigned __int64)(__int16)(code[v403] << 8);
                  LODWORD(v402) = v402 + 1;
                }
                while ( v398 > (unsigned __int16)v402 );
              }
            }
LABEL_514:
            i->step_ins = 0;
            goto LABEL_648;
          }
          goto LABEL_1098;
        }
        if ( (unsigned __int8)v9 >= 0xB0u )
        {
          v448 = (unsigned __int16)((unsigned __int8)v9 - 175);
          result = 130;
          if ( v448 < (int)stackSize + 1 - LODWORD(i->top) )
          {
            if ( (unsigned __int8)v9 != 175 )
            {
              v449 = 1;
              LOWORD(result) = 2;
              do
              {
                v39[v449 - 1] = code[*p_IP + (unsigned __int16)(result - 1)];
                v449 = (unsigned __int16)result++;
              }
              while ( v448 >= v449 );
            }
            goto LABEL_648;
          }
          goto LABEL_1098;
        }
        IDefs = i->IDefs;
        numIDefs = i->numIDefs;
        v60 = &IDefs[numIDefs];
        if ( !i->numIDefs )
        {
LABEL_521:
          *p_error = 128;
LABEL_651:
          result = 128;
          if ( !(_DWORD)numIDefs )
            goto LABEL_1098;
          while ( !IDefs->active || i->opcode != LOBYTE(IDefs->opc) )
          {
            if ( ++IDefs >= v60 )
              goto LABEL_1098;
          }
          callTop = i->callTop;
          if ( (int)callTop >= i->callSize )
            goto LABEL_1108;
          callStack = i->callStack;
          v342 = callTop;
          callStack[v342].Caller_Range = i->curRange;
          callStack[v342].Caller_IP = i->IP + 1;
          callStack[v342].Cur_Count = 1;
          callStack[v342].Def = IDefs;
          range = IDefs->range;
          v344 = IDefs->range - 1;
          if ( (unsigned int)v344 > 2 )
          {
LABEL_1110:
            result = 132;
            goto LABEL_1098;
          }
          v345 = v344;
          base = i->codeRangeTable[v345].base;
          if ( !base )
          {
LABEL_1111:
            result = 138;
            goto LABEL_1098;
          }
          start = IDefs->start;
          size = i->codeRangeTable[v345].size;
          if ( size < start )
            goto LABEL_1097;
          i->code = base;
          i->codeSize = size;
          i->IP = start;
          i->curRange = range;
LABEL_665:
          IP = i->IP;
          if ( IP >= i->codeSize )
          {
            result = 131;
            if ( i->callTop > 0 )
              goto LABEL_1098;
            return 0;
          }
          if ( i->instruction_trap )
            return 0;
          continue;
        }
        v456 = i->IDefs;
        while ( (_BYTE)v9 != LOBYTE(v456->opc) || !v456->active )
        {
          if ( ++v456 >= v60 )
            goto LABEL_521;
        }
        v508 = i->callTop;
        result = 130;
        if ( (int)v508 < i->callSize )
        {
          v509 = i->callStack;
          i->callTop = v508 + 1;
          v510 = v508;
          v509[v510].Caller_Range = i->curRange;
          v509[v510].Caller_IP = i->IP + 1;
          v509[v510].Cur_Count = 1;
          v509[v510].Def = v456;
          v511 = v456->range;
          v512 = v456->range - 1;
          if ( (unsigned int)v512 < 3 )
          {
            v513 = v512;
            v514 = i->codeRangeTable[v513].base;
            if ( v514 )
            {
              v515 = v456->start;
              v516 = i->codeRangeTable[v513].size;
              if ( v516 >= v515 )
              {
                i->code = v514;
                i->codeSize = v516;
                i->IP = v515;
                i->curRange = v511;
              }
              else
              {
                *p_error = 131;
              }
              i->step_ins = 0;
              v12 = 0;
            }
            else
            {
              *p_error = 138;
              i->step_ins = 0;
              v12 = 0;
            }
            goto LABEL_648;
          }
          goto LABEL_591;
        }
LABEL_1098:
        *p_error = result;
LABEL_1099:
        if ( !i->instruction_trap && i->curRange == 3 )
          *(_QWORD *)&i->size->bytecode_ready = -1;
        return result;
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        v41 = (v9 & 1) << 14;
        v42 = v41 ^ 0x4000;
        if ( (unsigned __int8)v9 <= 3u )
        {
          i->GS.projVector.x = v41;
          i->GS.projVector.y = v42;
          i->GS.dualVector.x = v41;
          i->GS.dualVector.y = v42;
        }
        if ( (v9 & 2) == 0 )
        {
          i->GS.freeVector.x = v41;
          i->GS.freeVector.y = v42;
        }
        goto LABEL_254;
      case 6:
      case 7:
        v76 = v39[1];
        if ( i->zp2.n_points > (unsigned __int16)v76 )
        {
          v77 = *(unsigned __int16 *)v39;
          if ( i->zp1.n_points > (unsigned __int16)v77 )
          {
            v6 = _mm_loadu_si128((const __m128i *)&i->zp2.cur[(unsigned __int16)v76]);
            v8 = _mm_sub_epi64(_mm_loadu_si128((const __m128i *)&i->zp1.cur[v77]), v6);
            v78 = v8.m128i_i64[0];
            v8.m128i_i64[0] = _mm_shuffle_epi32(v8, 78).m128i_u64[0];
            v79 = v8.m128i_i64[0];
            v80 = 0x4000;
            if ( v78 | v8.m128i_i64[0] )
              v80 = v78;
            v81 = (v78 | v8.m128i_i64[0]) == 0 || (v9 & 1) == 0;
            v82 = -v8.m128i_i64[0];
            if ( v81 )
              v82 = v80;
            else
              v79 = v80;
            if ( v82 | v79 )
            {
              vector.memory = (FT_Memory)v82;
              *(_QWORD *)&vector.max_points = v79;
LABEL_246:
              FT_Vector_NormLen((FT_Vector *)&vector);
              i->GS.projVector.x = (__int64)vector.memory / 4;
              i->GS.projVector.y = *(_QWORD *)&vector.max_points / 4LL;
            }
LABEL_247:
            i->GS.dualVector = i->GS.projVector;
            goto LABEL_254;
          }
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 8:
      case 9:
        v83 = v39[1];
        if ( i->zp2.n_points > (unsigned __int16)v83 )
        {
          v84 = *(unsigned __int16 *)v39;
          if ( i->zp1.n_points > (unsigned __int16)v84 )
          {
            v6 = _mm_loadu_si128((const __m128i *)&i->zp2.cur[(unsigned __int16)v83]);
            v8 = _mm_sub_epi64(_mm_loadu_si128((const __m128i *)&i->zp1.cur[v84]), v6);
            v85 = v8.m128i_i64[0];
            v8.m128i_i64[0] = _mm_shuffle_epi32(v8, 78).m128i_u64[0];
            v86 = v8.m128i_i64[0];
            v87 = 0x4000;
            if ( v85 | v8.m128i_i64[0] )
              v87 = v85;
            v88 = (v85 | v8.m128i_i64[0]) == 0 || (v9 & 1) == 0;
            v89 = -v8.m128i_i64[0];
            if ( v88 )
              v89 = v87;
            else
              v86 = v87;
            if ( v89 | v86 )
            {
              vector.memory = (FT_Memory)v89;
              *(_QWORD *)&vector.max_points = v86;
LABEL_250:
              FT_Vector_NormLen((FT_Vector *)&vector);
              i->GS.freeVector.x = (__int64)vector.memory / 4;
              i->GS.freeVector.y = *(_QWORD *)&vector.max_points / 4LL;
            }
            goto LABEL_254;
          }
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 10:
        v149 = v39[1];
        if ( !((unsigned __int16)v149 | (unsigned __int16)*v39) )
          goto LABEL_247;
        vector.memory = (FT_Memory)(__int16)*v39;
        *(_QWORD *)&vector.max_points = (__int16)v149;
        goto LABEL_246;
      case 11:
        v150 = v39[1];
        if ( !((unsigned __int16)v150 | (unsigned __int16)*v39) )
          goto LABEL_254;
        vector.memory = (FT_Memory)(__int16)*v39;
        *(_QWORD *)&vector.max_points = (__int16)v150;
        goto LABEL_250;
      case 12:
        *v39 = i->GS.projVector.x;
        v39[1] = i->GS.projVector.y;
        goto LABEL_648;
      case 13:
        *v39 = i->GS.freeVector.x;
        v39[1] = i->GS.freeVector.y;
        goto LABEL_648;
      case 14:
        i->GS.freeVector = i->GS.projVector;
        goto LABEL_254;
      case 15:
        v151 = v39[3];
        v152 = i->zp0.n_points;
        if ( (unsigned __int16)v151 < v152 )
        {
          v153 = v39[4];
          if ( (unsigned __int16)v153 < v152 )
          {
            v154 = v39[1];
            v155 = i->zp1.n_points;
            if ( (unsigned __int16)v154 < v155 )
            {
              v156 = v39[2];
              if ( (unsigned __int16)v156 < v155 && (unsigned __int16)*v39 < (unsigned int)i->zp2.n_points )
              {
                v552.m128i_i64[0] = *v39;
                v157 = (unsigned __int16)v153;
                v158 = (unsigned __int16)v151;
                v159 = i->zp0.cur;
                v160 = i->zp1.cur;
                v161 = v159[v158].x;
                v556 = v158 * 16;
                v162 = v159[v158].y;
                v163 = v159[v157].x;
                v550 = v157 * 16;
                v164 = v159[v157].y;
                v566 = v161;
                v165 = v163 - v161;
                v555 = v162;
                b_b = v164 - v162;
                v166 = (unsigned __int16)v156;
                v167 = (unsigned __int16)v154;
                v168 = v160[v167].x;
                *(_QWORD *)p1 = v167 * 16;
                v169 = v160[v167].y;
                v170 = v160[v166].x;
                v568 = v166 * 16;
                v171 = v160[v166].y;
                v564 = v168;
                v172 = v170 - v168;
                v563 = v169;
                v173 = v171 - v169;
                v547 = i;
                v174 = FT_MulDiv(v172, -b_b, 64);
                v175 = v174 + FT_MulDiv(v173, v165, 64);
                v176 = -v175;
                if ( -v175 < 1 )
                  v176 = v175;
                v565 = v172;
                v569 = v165;
                v177 = FT_MulDiv(v172, v165, 64);
                v567 = v173;
                v178 = v177 + FT_MulDiv(v173, b_b, 64);
                v179 = -v178;
                if ( -v178 < 1 )
                  v179 = v178;
                if ( 19 * v176 <= v179 )
                {
                  i = v547;
                  v501 = v547->zp0.cur;
                  v502 = v547->zp1.cur;
                  v503 = v568;
                  v504 = *(_QWORD *)p1;
                  v505 = v556;
                  v506 = v550;
                  v9 = (unsigned __int64)v547->zp2.cur;
                  v188 = v552.m128i_u16[0];
                  v507 = 16LL * v552.m128i_u16[0];
                  *(_QWORD *)(v9 + v507) = (*(FT_Pos *)((char *)&v501->x + v550)
                                          + *(FT_Pos *)((char *)&v501->x + v556)
                                          + *(FT_Pos *)((char *)&v502->x + *(_QWORD *)p1)
                                          + *(FT_Pos *)((char *)&v502->x + v568))
                                         / 4;
                  v190 = (*(FT_Pos *)((char *)&v501->y + v506)
                        + *(FT_Pos *)((char *)&v501->y + v505)
                        + *(FT_Pos *)((char *)&v502->y + v504)
                        + *(FT_Pos *)((char *)&v502->y + v503))
                       / 4;
                  p_y = (__int64 *)(v9 + v507 + 8);
                }
                else
                {
                  v180 = v555 - v563;
                  v181 = FT_MulDiv(v566 - v564, -b_b, 64);
                  v182 = v181 + FT_MulDiv(v180, v569, 64);
                  v183 = FT_MulDiv(v182, v565, v175);
                  v184 = FT_MulDiv(v182, v567, v175);
                  i = v547;
                  v185 = v547->zp1.cur;
                  v186 = v547->zp2.cur;
                  v187 = *(_QWORD *)p1;
                  v188 = v552.m128i_u16[0];
                  v189 = v552.m128i_u16[0];
                  v186[v189].x = *(FT_Pos *)((char *)&v185->x + *(_QWORD *)p1) + v183;
                  v190 = *(FT_Pos *)((char *)&v185->y + v187) + v184;
                  p_y = &v186[v189].y;
                }
                v12 = 0;
                *p_y = v190;
                i->zp2.tags[v188] |= 0x18u;
                goto LABEL_648;
              }
            }
          }
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 16:
        i->GS.rp0 = *(_WORD *)v39;
        goto LABEL_648;
      case 17:
        i->GS.rp1 = *(_WORD *)v39;
        goto LABEL_648;
      case 18:
        i->GS.rp2 = *(_WORD *)v39;
        goto LABEL_648;
      case 19:
        if ( *(_DWORD *)v39 == 1 )
        {
          v192 = (const __m128i *)p_pts;
          goto LABEL_767;
        }
        if ( !*(_DWORD *)v39 )
        {
          v192 = (const __m128i *)p_twilight;
LABEL_767:
          v8 = _mm_loadu_si128(v192);
          v6 = _mm_loadu_si128(v192 + 1);
          v5 = _mm_loadu_si128(v192 + 2);
          v7 = _mm_loadu_si128(v192 + 3);
          v377 = p_zp0;
          *(__m128i *)&p_zp0->contours = v7;
          v377[2] = v5;
          v377[1] = v6;
          *v377 = v8;
          i->GS.gep0 = *(_WORD *)v39;
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 20:
        if ( *(_DWORD *)v39 == 1 )
        {
          v193 = (const __m128i *)p_pts;
          goto LABEL_771;
        }
        if ( !*(_DWORD *)v39 )
        {
          v193 = (const __m128i *)p_twilight;
LABEL_771:
          v8 = _mm_loadu_si128(v193);
          v6 = _mm_loadu_si128(v193 + 1);
          v5 = _mm_loadu_si128(v193 + 2);
          v7 = _mm_loadu_si128(v193 + 3);
          v378 = p_zp1;
          *(__m128i *)&p_zp1->contours = v7;
          v378[2] = v5;
          v378[1] = v6;
          *v378 = v8;
          i->GS.gep1 = *(_WORD *)v39;
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 21:
        if ( *(_DWORD *)v39 == 1 )
        {
          v194 = (const __m128i *)p_pts;
          goto LABEL_775;
        }
        if ( !*(_DWORD *)v39 )
        {
          v194 = (const __m128i *)p_twilight;
LABEL_775:
          v8 = _mm_loadu_si128(v194);
          v6 = _mm_loadu_si128(v194 + 1);
          v5 = _mm_loadu_si128(v194 + 2);
          v7 = _mm_loadu_si128(v194 + 3);
          v379 = p_zp2;
          *(__m128i *)&p_zp2->contours = v7;
          v379[2] = v5;
          v379[1] = v6;
          *v379 = v8;
          i->GS.gep2 = *(_WORD *)v39;
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 22:
        if ( *(_DWORD *)v39 == 1 )
        {
          v195 = p_pts;
          goto LABEL_779;
        }
        if ( !*(_DWORD *)v39 )
        {
          v195 = p_twilight;
LABEL_779:
          v380 = *(__m128i *)&v195->memory;
          v381 = *(__m128i *)&v195->org;
          v382 = *(__m128i *)&v195->orus;
          v383 = *(_OWORD *)&v195->contours;
          v384 = (__m128i *)p_zp0;
          *(_OWORD *)&p_zp0->contours = v383;
          v384[2] = v382;
          v384[1] = v381;
          *v384 = v380;
          v385 = *v384;
          v386 = v384[1];
          v387 = v384[2];
          v388 = v384[3];
          v389 = v384;
          v390 = p_zp1;
          *(__m128i *)&p_zp1->contours = v388;
          *(__m128i *)&v390->orus = v387;
          *(__m128i *)&v390->org = v386;
          *(__m128i *)&v390->memory = v385;
          v8 = _mm_loadu_si128(v389);
          v6 = _mm_loadu_si128(v389 + 1);
          v5 = _mm_loadu_si128(v389 + 2);
          v7 = _mm_loadu_si128(v389 + 3);
          v391 = p_zp2;
          *(__m128i *)&p_zp2->contours = v7;
          v391[2] = v5;
          v391[1] = v6;
          *v391 = v8;
          LOWORD(v391) = *(_WORD *)v39;
          i->GS.gep0 = *(_WORD *)v39;
          i->GS.gep1 = (unsigned __int16)v391;
          i->GS.gep2 = (unsigned __int16)v391;
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 23:
        if ( *v39 < 0 )
          goto LABEL_1110;
        i->GS.loop = *v39;
        goto LABEL_648;
      case 24:
        i->GS.round_state = 1;
        i->func_round = Round_To_Grid;
        goto LABEL_648;
      case 25:
        i->GS.round_state = 0;
        i->func_round = Round_To_Half_Grid;
        goto LABEL_648;
      case 26:
        i->GS.minimum_distance = *v39;
        goto LABEL_648;
      case 27:
        v196 = i->IP;
        v197 = i->codeSize;
        v198 = 1;
        while ( 1 )
        {
          v196 += v14;
          *p_IP = v196;
          if ( v196 >= v197 )
            goto LABEL_1097;
          v199 = code[v196];
          i->opcode = v199;
          v14 = opcode_length[v199];
          i->length = v14;
          if ( (v199 | 1) == 0x41 )
          {
            if ( v196 + 1 >= v197 )
              goto LABEL_1097;
            v14 = 2 - v14 * code[v196 + 1];
            i->length = v14;
          }
          if ( v196 + v14 > v197 )
            goto LABEL_1097;
          if ( (_BYTE)v199 == 89 )
          {
            --v198;
          }
          else if ( (_BYTE)v199 == 88 )
          {
            ++v198;
          }
          if ( !v198 )
            goto LABEL_648;
        }
      case 28:
        goto LABEL_508;
      case 29:
        i->GS.control_value_cutin = *v39;
        goto LABEL_648;
      case 30:
        i->GS.single_width_cutin = *v39;
        goto LABEL_648;
      case 31:
        i->GS.single_width_value = (int)((unsigned __int64)(*(int *)v39 * (__int64)SLODWORD(i->tt_metrics.scale)
                                                          + ((*(int *)v39 * (__int64)SLODWORD(i->tt_metrics.scale)) >> 63)
                                                          + 0x8000) >> 16);
        goto LABEL_648;
      case 32:
        v39[1] = *v39;
        goto LABEL_648;
      case 33:
      case 89:
      case 126:
      case 127:
        goto LABEL_648;
      case 34:
        i->new_top = 0;
        goto LABEL_648;
      case 35:
        v8 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)v39), 78);
        *(__m128i *)v39 = v8;
        goto LABEL_648;
      case 36:
        top = i->top;
        goto LABEL_647;
      case 37:
        v200 = *v39;
        if ( *v39 <= 0 )
          goto LABEL_308;
        v201 = args < v200;
        v202 = args - v200;
        if ( v201 )
          goto LABEL_308;
        top = v37[v202];
        goto LABEL_647;
      case 38:
        v203 = *v39;
        if ( *v39 > 0 )
        {
          v201 = args < v203;
          v204 = args - v203;
          if ( !v201 )
          {
            v205 = v37[v204];
            memmove(&v37[v204], &v37[v204 + 1], 8 * v203 - 8);
            v12 = 0;
            i->stack[i->args - 1] = v205;
            goto LABEL_648;
          }
        }
        if ( *p_pedantic_hinting )
          goto LABEL_1108;
        goto LABEL_648;
      case 39:
        v206 = *v39;
        if ( (unsigned __int16)*v39 < (unsigned int)i->zp1.n_points )
        {
          v207 = v39[1];
          if ( (unsigned __int16)v207 < (unsigned int)i->zp0.n_points )
          {
            v208 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_project)(
                     i,
                     i->zp0.cur[(unsigned __int16)v207].x - i->zp1.cur[(unsigned __int16)*v39].x,
                     i->zp0.cur[(unsigned __int16)v207].y - i->zp1.cur[(unsigned __int16)*v39].y,
                     *(double *)v8.m128i_i64,
                     *(double *)v6.m128i_i64,
                     *(double *)v5.m128i_i64,
                     *(double *)v7.m128i_i64,
                     *(double *)&v12)
                 / -2;
            ((void (__fastcall *)(TT_ExecContext, TT_GlyphZoneRec *, _QWORD))i->func_move)(
              i,
              p_zp1,
              (unsigned __int16)v206);
            i->func_move(i, p_zp0, v207, v208);
            v12 = 0;
            goto LABEL_648;
          }
        }
        if ( *p_pedantic_hinting )
          goto LABEL_1108;
        goto LABEL_648;
      case 40:
        IDefs = i->IDefs;
        numIDefs = i->numIDefs;
        v60 = &IDefs[numIDefs];
        if ( !i->numIDefs )
          goto LABEL_521;
        FDefs = i->IDefs;
        while ( LOBYTE(FDefs->opc) != 40 || !FDefs->active )
        {
          if ( ++FDefs >= v60 )
            goto LABEL_521;
        }
        goto LABEL_522;
      case 41:
        if ( (unsigned __int16)*v39 < (unsigned int)i->zp0.n_points )
        {
          v209 = (8 * (i->GS.freeVector.x == 0)) | 0xF7;
          if ( i->GS.freeVector.y )
            v209 = (8 * (i->GS.freeVector.x == 0)) & 8 | 0xE7;
          i->zp0.tags[(unsigned __int16)*v39] &= v209;
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 42:
        v210 = v39[1];
        v211 = i->maxFunc + 1;
        result = 134;
        if ( v210 >= v211 )
          goto LABEL_1098;
        FDefs = i->FDefs;
        numFDefs = i->numFDefs;
        if ( (_DWORD)v211 == (_DWORD)numFDefs && v210 == FDefs[v210].opc )
        {
          FDefs += v210;
          if ( !FDefs->active )
            goto LABEL_1098;
        }
        else
        {
          v303 = &FDefs[numFDefs];
          if ( (_DWORD)numFDefs )
          {
            do
            {
              if ( v210 == FDefs->opc )
                break;
              ++FDefs;
            }
            while ( FDefs < v303 );
          }
          if ( FDefs == v303 || !FDefs->active )
            goto LABEL_1098;
        }
        if ( (_DWORD)library_low == 38 && *p_ignore_x_mode && (FDefs->sph_fdef_flags & 8) != 0 )
          goto LABEL_1098;
        i->sph_in_func_flags = FDefs->sph_fdef_flags;
        v304 = i->callTop;
        result = 130;
        if ( (int)v304 >= i->callSize )
          goto LABEL_1098;
        if ( *v39 <= 0 )
          goto LABEL_648;
        v305 = i->callStack;
        v306 = v304;
        v305[v306].Caller_Range = i->curRange;
        v305[v306].Caller_IP = i->IP + 1;
        v305[v306].Cur_Count = *(int *)v39;
        goto LABEL_589;
      case 43:
        v213 = *v39;
        v214 = i->maxFunc + 1;
        result = 134;
        if ( *v39 >= v214 )
          goto LABEL_1098;
        FDefs = i->FDefs;
        v215 = i->numFDefs;
        if ( (_DWORD)v214 == (_DWORD)v215 && v213 == FDefs[v213].opc )
        {
          FDefs += v213;
          if ( !FDefs->active )
            goto LABEL_1098;
        }
        else
        {
          v307 = &FDefs[v215];
          if ( (_DWORD)v215 )
          {
            do
            {
              if ( v213 == FDefs->opc )
                break;
              ++FDefs;
            }
            while ( FDefs < v307 );
          }
          if ( FDefs == v307 || !FDefs->active )
            goto LABEL_1098;
        }
        if ( (_DWORD)library_low == 38
          && *p_ignore_x_mode
          && (i->iup_called && (i->sph_tweak_flags & 0x400) != 0 || (FDefs->sph_fdef_flags & 8) != 0) )
        {
          goto LABEL_1098;
        }
        i->sph_in_func_flags = FDefs->sph_fdef_flags;
        v304 = i->callTop;
        result = 130;
        if ( (int)v304 >= i->callSize )
          goto LABEL_1098;
        v305 = i->callStack;
        v306 = v304;
        v305[v306].Caller_Range = i->curRange;
        v305[v306].Caller_IP = i->IP + 1;
        v305[v306].Cur_Count = 1;
LABEL_589:
        v305[v306].Def = FDefs;
        i->callTop = v304 + 1;
LABEL_590:
        v308 = FDefs->range;
        v309 = FDefs->range - 1;
        if ( (unsigned int)v309 < 3 )
        {
          v310 = v309;
          v311 = i->codeRangeTable[v310].base;
          if ( v311 )
          {
            v312 = FDefs->start;
            v313 = i->codeRangeTable[v310].size;
            if ( v313 >= v312 )
            {
              i->code = v311;
              i->codeSize = v313;
              i->IP = v312;
              i->curRange = v308;
            }
            else
            {
              *p_error = 131;
            }
            i->step_ins = 0;
          }
          else
          {
            *p_error = 138;
            i->step_ins = 0;
          }
          goto LABEL_648;
        }
LABEL_591:
        *p_error = 132;
        i->step_ins = 0;
        goto LABEL_648;
      case 44:
        v8.m128i_i64[0] = 0;
        memset(&vector, 0, 18);
        v216 = i->FDefs;
        v217 = i->numFDefs;
        v218 = &v216[v217];
        v9 = *v39;
        if ( i->numFDefs )
        {
          do
          {
            if ( v9 == v216->opc )
              break;
            ++v216;
          }
          while ( v216 < v218 );
        }
        if ( v216 != v218 )
          goto LABEL_342;
        if ( (unsigned int)v217 >= i->maxFDefs )
          goto LABEL_343;
        i->numFDefs = v217 + 1;
LABEL_342:
        if ( v9 >= 0x10000 )
        {
LABEL_343:
          *p_error = 140;
          goto LABEL_648;
        }
        v216->range = i->curRange;
        v216->opc = (unsigned __int16)v9;
        v375 = i->IP;
        v216->start = v375 + 1;
        *(_WORD *)&v216->active = 1;
        v216->sph_fdef_flags = 0;
        if ( v9 > i->maxFunc )
          i->maxFunc = (unsigned __int16)v9;
        if ( v9 - 64 > 2 )
        {
          v376 = 0;
        }
        else
        {
          v216->sph_fdef_flags = 128;
          v376 = 128;
        }
        v547 = i;
        v404 = i->codeSize;
LABEL_810:
        v375 += v14;
        *p_IP = v375;
        if ( v375 >= v404 )
          goto LABEL_842;
        v405 = code[v375];
        v406 = v547;
        v547->opcode = v405;
        v14 = opcode_length[v405];
        v406->length = v14;
        if ( (v405 | 1) != 0x41 )
          goto LABEL_814;
        if ( v375 + 1 >= v404 )
          goto LABEL_842;
        v14 = 2 - v14 * code[v375 + 1];
        v547->length = v14;
LABEL_814:
        if ( v375 + v14 > v404 )
        {
LABEL_842:
          *p_error = 131;
          i = v547;
          goto LABEL_648;
        }
        if ( (_DWORD)library_low != 38 )
          goto LABEL_838;
        v407 = "KS#KQZX8\x1B!!YKTX8\x1B!!Y";
        v408 = (__int16 *)&unk_637870;
        v409 = 0;
        while ( 1 )
        {
          v410 = *((unsigned __int16 *)&vector.memory + v409);
          v411 = *v408;
          if ( (unsigned __int16)v410 >= (unsigned __int16)*v408 || (_BYTE)v405 != v407[v410] )
            goto LABEL_835;
          v412 = v410 + 1;
          *((_WORD *)&vector.memory + v409) = v412;
          if ( v412 == v411 )
            break;
LABEL_836:
          ++v409;
          v407 += 12;
          ++v408;
          if ( v409 == 9 )
          {
            face[1320] = face[1312] & 3;
LABEL_838:
            switch ( (_BYTE)v405 )
            {
              case 0x89:
LABEL_841:
                *p_error = 137;
                i = v547;
                break;
              case 0x2D:
                v216->end = v375;
                i = v547;
                break;
              case 0x2C:
                goto LABEL_841;
              default:
                goto LABEL_810;
            }
            goto LABEL_648;
          }
        }
        switch ( (__int16)v409 )
        {
          case 0:
            v376 |= 1uLL;
            v216->sph_fdef_flags = v376;
            face[1312] |= 1u;
            break;
          case 1:
            v376 |= 2uLL;
            v216->sph_fdef_flags = v376;
            face[1312] |= 2u;
            break;
          case 2:
            if ( v9 == 58 )
            {
              v376 |= 4uLL;
              v216->sph_fdef_flags = v376;
              face[1312] |= 4u;
            }
            break;
          case 3:
            if ( !v9 )
            {
              v376 |= 8uLL;
              v216->sph_fdef_flags = v376;
              face[1312] |= 8u;
            }
            break;
          case 4:
            v376 |= 0x10uLL;
            v216->sph_fdef_flags = v376;
            face[1312] |= 0x10u;
            break;
          case 5:
            if ( v9 <= 8 )
            {
              v413 = 407;
              if ( _bittest64(&v413, v9) )
              {
                v376 |= 0x20uLL;
                v216->sph_fdef_flags = v376;
                face[1312] |= 0x20u;
              }
            }
            break;
          case 6:
            if ( v9 <= 8 )
            {
              v414 = 407;
              if ( _bittest64(&v414, v9) )
              {
                v376 |= 0x40uLL;
                v216->sph_fdef_flags = v376;
                face[1312] |= 0x40u;
              }
            }
            break;
          case 7:
            v376 |= 0x100uLL;
            v216->sph_fdef_flags = v376;
            face[1313] |= 1u;
            break;
          default:
            break;
        }
LABEL_835:
        *((_WORD *)&vector.memory + v409) = 0;
        goto LABEL_836;
      case 45:
        i->sph_in_func_flags = 0;
        v219 = i->callTop;
        if ( v219 <= 0 )
        {
          result = 136;
          goto LABEL_1098;
        }
        i->callTop = v219 - 1;
        v220 = i->callStack;
        v221 = v219 - 1;
        Cur_Count = v220[v221].Cur_Count;
        v220[v221].Cur_Count = Cur_Count - 1;
        i->step_ins = 0;
        if ( Cur_Count >= 2 )
        {
          i->callTop = v219;
          i->IP = v220[v221].Def->start;
          goto LABEL_648;
        }
        Caller_Range = v220[v221].Caller_Range;
        if ( (unsigned int)(Caller_Range - 1) > 2 )
          goto LABEL_1110;
        v370 = Caller_Range - 1;
        v371 = i->codeRangeTable[v370].base;
        if ( !v371 )
          goto LABEL_1111;
        Caller_IP = v220[v221].Caller_IP;
        v373 = i->codeRangeTable[v370].size;
        if ( v373 >= Caller_IP )
        {
          i->code = v371;
          i->codeSize = v373;
          i->IP = Caller_IP;
          i->curRange = Caller_Range;
          goto LABEL_648;
        }
        goto LABEL_1097;
      case 46:
      case 47:
        v90 = *v39;
        if ( (unsigned __int16)*v39 < (unsigned int)i->zp0.n_points )
        {
          if ( (v9 & 1) != 0 )
          {
            v336 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_project)(
                     i,
                     i->zp0.cur[(unsigned __int16)v90].x,
                     i->zp0.cur[(unsigned __int16)v90].y,
                     *(double *)v8.m128i_i64,
                     *(double *)v6.m128i_i64,
                     *(double *)v5.m128i_i64,
                     *(double *)v7.m128i_i64,
                     *(double *)&v12);
            if ( LODWORD(i->face->root.driver[2].root.library) == 38 && *p_ignore_x_mode && i->GS.freeVector.x )
            {
              v337 = i->tt_metrics.compensations[0];
              if ( v336 < 0 )
              {
                v338 = (v336 - v337) & ((v336 - v337) >> 63);
              }
              else
              {
                v338 = 0;
                v339 = v336 + v337;
                if ( v339 >= 0 )
                  v338 = v339;
              }
            }
            else
            {
              v338 = i->func_round(i, v336, i->tt_metrics.compensations[0]);
            }
            v91 = v338 - v336;
          }
          else
          {
            v91 = 0;
          }
          ((void (__fastcall *)(TT_ExecContext, TT_GlyphZoneRec *, _QWORD, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_move)(
            i,
            p_zp0,
            (unsigned __int16)v90,
            v91,
            v9,
            library_low,
            *(double *)v8.m128i_i64,
            *(double *)v6.m128i_i64,
            *(double *)v5.m128i_i64,
            *(double *)v7.m128i_i64,
            *(double *)&v12);
          i->GS.rp0 = v90;
          i->GS.rp1 = v90;
          v12 = 0;
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 48:
      case 49:
        if ( !i->pts.n_contours )
          goto LABEL_648;
        if ( (v9 & 1) != 0 )
        {
          v550 = (FT_Long)i->pts.org;
          vector.memory = (FT_Memory)v550;
          v8 = _mm_loadu_si128((const __m128i *)&i->pts.cur);
          *(__m128i *)&vector.max_points = v8;
          v92 = v8.m128i_i64[0];
          v93 = 8;
        }
        else
        {
          v550 = (FT_Long)&i->pts.org->y;
          vector.memory = (FT_Memory)v550;
          v8 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&i->pts.cur), (__m128i)xmmword_3EAE40);
          *(__m128i *)&vector.max_points = v8;
          v92 = v8.m128i_i64[0];
          v93 = 16;
        }
        v314 = i->pts.n_points;
        LODWORD(vector.cur) = v314;
        if ( (_DWORD)library_low == 38 )
        {
          if ( *p_ignore_x_mode )
          {
            i->iup_called = 1;
            if ( SLOWORD(i->sph_tweak_flags) < 0 )
              goto LABEL_648;
          }
        }
        v555 = v92 + 48;
        v315 = 0;
        v9 = 0;
        b_d = v93;
        v547 = i;
        v556 = v92;
        while ( 2 )
        {
          v316 = v314 - 1;
          if ( i->pts.contours[v315] - (unsigned int)i->pts.first_point < v314 )
            v316 = i->pts.contours[v315] - i->pts.first_point;
          if ( (unsigned int)v9 > v316 )
          {
            v317 = v9;
            goto LABEL_635;
          }
          tags = i->pts.tags;
          v319 = 0;
          v320 = v9;
          while ( 1 )
          {
            v317 = v320 + 1;
            if ( (tags[v320] & (unsigned __int8)v93) != 0 )
              break;
            ++v319;
            ++v320;
            if ( v317 > v316 )
              goto LABEL_635;
          }
          p1[0] = v9;
          v552.m128i_i64[0] = v315;
          v321 = v320 + 1;
          v322 = v320;
          v9 = v317;
          if ( v317 > v316 )
            goto LABEL_618;
          while ( 1 )
          {
            if ( (tags[v321] & (unsigned __int8)v93) != 0 )
            {
              v323 = v322 + 1;
              v324 = v322;
              v325 = v316;
              iup_worker_interpolate((IUP_Worker)&vector, v323, v321 - 1, v324, v321);
              v316 = v325;
              v93 = b_d;
              v12 = 0;
              v322 = v321;
            }
            if ( v321 + 1 > v316 )
              break;
            tags = v547->pts.tags;
            ++v321;
          }
          v326 = v321 + 1;
          if ( v322 == v320 )
          {
            v9 = v326;
LABEL_618:
            v327 = v556;
            v328 = *(_QWORD *)(v556 + 16LL * v320) - *(_QWORD *)(v550 + 16LL * v320);
            if ( v328 )
            {
              if ( p1[0] < v320 )
              {
                v329 = p1[0];
                v330 = v320 + ~(unsigned __int64)p1[0];
                if ( (((_BYTE)v320 - LOBYTE(p1[0])) & 3) != 0 )
                {
                  v331 = (_QWORD *)(v556 + 16LL * p1[0]);
                  v332 = -(__int64)(v319 & 3);
                  v333 = 0;
                  do
                  {
                    *v331 += v328;
                    --v333;
                    v331 += 2;
                  }
                  while ( v332 != v333 );
                  v329 -= v333;
                }
                if ( v330 >= 3 )
                {
                  v334 = v320 - v329;
                  v335 = (_QWORD *)(v555 + 16 * v329);
                  do
                  {
                    *(v335 - 6) += v328;
                    *(v335 - 4) += v328;
                    *(v335 - 2) += v328;
                    *v335 += v328;
                    v335 += 8;
                    v334 -= 4;
                  }
                  while ( v334 );
                }
              }
              for ( i = v547; v317 <= v316; ++v317 )
                *(_QWORD *)(v327 + 16LL * v317) += v328;
              v317 = v9;
            }
            else
            {
              v317 = v9;
              i = v547;
            }
          }
          else
          {
            iup_worker_interpolate((IUP_Worker)&vector, (unsigned __int16)(v322 + 1), v316, v322, v320);
            if ( v320 )
              iup_worker_interpolate((IUP_Worker)&vector, p1[0], v320 - 1, v322, v320);
            v317 = v326;
            i = v547;
            v12 = 0;
            v93 = b_d;
          }
          v315 = v552.m128i_i64[0];
LABEL_635:
          if ( ++v315 < i->pts.n_contours )
          {
            v314 = i->pts.n_points;
            v9 = v317;
            continue;
          }
          goto LABEL_648;
        }
      case 50:
      case 51:
        if ( i->top < i->GS.loop )
          goto LABEL_413;
        v94 = Compute_Point_Displacement(i, &x, &y, &vector, &refp);
        v12 = 0;
        if ( v94 )
          goto LABEL_648;
        if ( i->GS.loop <= 0 )
          goto LABEL_415;
        v95 = y;
        v96 = x;
        while ( 1 )
        {
          v97 = i->stack;
          v98 = i->args;
          i->args = v98 - 1;
          v99 = v97[v98 - 1];
          if ( (unsigned __int16)v99 >= (unsigned int)i->zp2.n_points )
          {
            if ( *p_pedantic_hinting )
            {
LABEL_559:
              *p_error = 134;
              goto LABEL_648;
            }
            goto LABEL_126;
          }
          if ( LODWORD(i->face->root.driver[2].root.library) == 38 && *p_ignore_x_mode )
          {
            if ( i->GS.freeVector.x )
            {
              i->zp2.tags[(unsigned __int16)v99] |= 8u;
              if ( !i->GS.freeVector.y )
                goto LABEL_126;
LABEL_125:
              i->zp2.cur[(unsigned __int16)v99].y += v95;
              i->zp2.tags[(unsigned __int16)v99] |= 0x10u;
              goto LABEL_126;
            }
          }
          else if ( i->GS.freeVector.x )
          {
            i->zp2.cur[(unsigned __int16)v99].x += v96;
            i->zp2.tags[(unsigned __int16)v99] |= 8u;
          }
          if ( i->GS.freeVector.y )
            goto LABEL_125;
LABEL_126:
          v100 = i->GS.loop;
          i->GS.loop = v100 - 1;
          if ( v100 <= 1 )
            goto LABEL_415;
        }
      case 52:
      case 53:
        v101 = *v39;
        if ( i->GS.gep2 )
          n_contours = i->zp2.n_contours;
        else
          n_contours = 1;
        if ( n_contours <= (__int16)v101 )
          goto LABEL_558;
        v300 = Compute_Point_Displacement(i, &x, &y, &vector, &refp);
        v12 = 0;
        if ( v300 )
          goto LABEL_648;
        if ( (_WORD)v101 )
        {
          LOWORD(v301) = i->zp2.contours[(__int16)v101 - 1] + 1 - i->zp2.first_point;
          if ( i->GS.gep2 )
            goto LABEL_556;
        }
        else
        {
          LOWORD(v301) = 0;
          if ( i->GS.gep2 )
          {
LABEL_556:
            v302 = i->zp2.contours[(__int16)v101] + 1 - i->zp2.first_point;
            if ( (unsigned __int16)v301 >= v302 )
              goto LABEL_648;
            goto LABEL_872;
          }
        }
        v302 = i->zp2.n_points;
        if ( (unsigned __int16)v301 >= v302 )
          goto LABEL_648;
LABEL_872:
        v430 = vector.cur;
        v431 = refp;
        v9 = y;
        v432 = x;
        v301 = (unsigned __int16)v301;
        v433 = (unsigned __int16)v301;
        do
        {
          v434 = i->zp2.cur;
          if ( v431 != v301 || v430 != v434 )
          {
            if ( i->GS.freeVector.x )
            {
              v434[v433].x += v432;
              i->zp2.tags[v301] |= 8u;
            }
            if ( i->GS.freeVector.y )
            {
              i->zp2.cur[v433].y += v9;
              i->zp2.tags[v301] |= 0x10u;
            }
          }
          ++v301;
          ++v433;
        }
        while ( v302 != v301 );
        goto LABEL_648;
      case 54:
      case 55:
        if ( *(_DWORD *)v39 >= 2u )
        {
LABEL_558:
          if ( !*p_pedantic_hinting )
            goto LABEL_648;
          goto LABEL_559;
        }
        v103 = Compute_Point_Displacement(i, &x, &y, &vector, &refp);
        v12 = 0;
        if ( v103 )
          goto LABEL_648;
        gep2 = i->GS.gep2;
        if ( gep2 == 1 )
        {
          v435 = i->zp2.n_contours;
          if ( v435 <= 0 )
            goto LABEL_648;
          contours = i->zp2.contours;
          v105 = contours[v435 - 1] + 1;
          if ( contours[v435 - 1] == 0xFFFF )
            goto LABEL_648;
        }
        else
        {
          if ( (_WORD)gep2 )
            goto LABEL_648;
          v105 = i->zp2.n_points;
          if ( !v105 )
            goto LABEL_648;
        }
        v437 = vector.cur;
        v438 = i->zp2.cur;
        v439 = y;
        v440 = x;
        v441 = 16LL * v105;
        v442 = 16LL * refp;
        v443 = 0;
        do
        {
          if ( v437 != v438 || v442 != v443 )
          {
            if ( i->GS.freeVector.x )
              v438[v443 / 0x10].x += v440;
            if ( i->GS.freeVector.y )
              v438[v443 / 0x10].y += v439;
          }
          v443 += 16LL;
        }
        while ( v441 != v443 );
        goto LABEL_648;
      case 56:
        v223 = i->GS.loop;
        if ( i->top <= v223 )
          goto LABEL_430;
        if ( v223 <= 0 )
          goto LABEL_432;
        v224 = i;
        v225 = *(_DWORD *)v39;
        v226 = TT_MulFix14_long_long(*(_DWORD *)v39, v224->GS.freeVector.y);
        v227 = v225;
        i = v224;
        v228 = TT_MulFix14_long_long(v227, v224->GS.freeVector.x);
        v12 = 0;
        v9 = v228;
        while ( 2 )
        {
          v224->args = args - 1;
          v229 = v37[args - 1];
          if ( (unsigned __int16)v229 < (unsigned int)v224->zp2.n_points )
          {
            if ( LODWORD(v224->face->root.driver[2].root.library) == 38 && *p_ignore_x_mode )
            {
              v230 = v224->GS.freeVector.y;
              v231 = v224->zp2.cur;
              v229 = (unsigned __int16)v229;
              v232 = (unsigned __int16)v229;
              v233 = &v231[v232].y;
              v234 = &v231[v232];
              p_x = v233;
              if ( !v230 )
                p_x = &v234->x;
              v236 = *p_x;
              if ( v224->face->sph_compatibility_mode )
              {
                v237 = v224->sph_tweak_flags;
                if ( (v237 & 0x4000) != 0 )
                {
                  v9 = (((int)v236 + v9 + 32) & 0xFFFFFFFFFFFFFFC0LL) - (int)v236;
                  v226 = (((int)v236 + v226 + 32) & 0xFFFFFFFFFFFFFFC0LL) - (int)v236;
                }
                if ( v224->iup_called && (v224->sph_in_func_flags & 3) != 0 )
                  goto LABEL_377;
                if ( (v237 & 4) == 0
                  && (v230 && v224->is_composite
                   || (v237 & 0x20) != 0
                   || (v224->zp2.tags[(unsigned __int16)v229] & 0x10) != 0) )
                {
                  if ( v224->GS.freeVector.x )
                  {
                    v224->zp2.tags[(unsigned __int16)v229] |= 8u;
                    v230 = v224->GS.freeVector.y;
                  }
                  if ( !v230 )
                    goto LABEL_377;
                  v224->zp2.cur[v232].y += v226;
                  v224->zp2.tags[(unsigned __int16)v229] |= 0x10u;
                  if ( !v224->GS.freeVector.y )
                    goto LABEL_377;
                }
                else if ( !v230 )
                {
                  goto LABEL_377;
                }
                v242 = v224->zp2.cur;
                v241 = v242[v232].y;
                if ( (_DWORD)v236 == (_DWORD)v241 || (v236 & 0x3F) != 0 || (v241 & 0x3F) == 0 )
                  goto LABEL_377;
                if ( !v224->GS.freeVector.x )
                {
                  v243 = &v242[v232].y;
                  goto LABEL_405;
                }
                goto LABEL_401;
              }
              if ( v230 )
              {
                if ( v224->GS.freeVector.x )
                {
                  v234->x += v9;
                  v224->zp2.tags[(unsigned __int16)v229] |= 8u;
                  if ( !v224->GS.freeVector.y )
                    goto LABEL_377;
                  v233 = &v224->zp2.cur[v232].y;
                }
                *v233 += v226;
                v224->zp2.tags[(unsigned __int16)v229] |= 0x10u;
                if ( !v224->GS.freeVector.y
                  || (v240 = v224->zp2.cur, v241 = v240[v232].y, (_DWORD)v236 == (_DWORD)v241)
                  || (v241 & 0x3F) == 0
                  || (v236 & 0x3F) == 0
                  || (v224->sph_tweak_flags & 0x10000) == 0 )
                {
LABEL_377:
                  args = v224->args;
                  v239 = v224->GS.loop;
                  v224->GS.loop = v239 - 1;
                  if ( v239 >= 2 )
                  {
                    v37 = v224->stack;
                    continue;
                  }
LABEL_432:
                  i->GS.loop = 1;
                  i->new_top = args;
                  goto LABEL_648;
                }
                if ( !v224->GS.freeVector.x )
                {
                  v243 = &v240[v232].y;
                  goto LABEL_405;
                }
                v240[(unsigned __int16)v229].x -= v9;
LABEL_401:
                v224->zp2.tags[(unsigned __int16)v229] |= 8u;
                if ( v224->GS.freeVector.y )
                {
                  v243 = &v224->zp2.cur[v232].y;
                  v241 = *v243;
LABEL_405:
                  *v243 = v241 - v226;
                  goto LABEL_376;
                }
                goto LABEL_377;
              }
              if ( (v224->sph_in_func_flags & 0x100) == 0 )
                goto LABEL_377;
              if ( !v224->GS.freeVector.x )
                goto LABEL_377;
              v234->x += v9;
              v224->zp2.tags[(unsigned __int16)v229] |= 8u;
              if ( !v224->GS.freeVector.y )
                goto LABEL_377;
              v238 = v224->zp2.cur;
            }
            else
            {
              if ( v224->GS.freeVector.x )
              {
                v224->zp2.cur[(unsigned __int16)v229].x += v9;
                v224->zp2.tags[(unsigned __int16)v229] |= 8u;
              }
              if ( !v224->GS.freeVector.y )
                goto LABEL_377;
              v238 = v224->zp2.cur;
              v229 = (unsigned __int16)v229;
              v232 = (unsigned __int16)v229;
            }
            v238[v232].y += v226;
LABEL_376:
            v224->zp2.tags[v229] |= 0x10u;
            goto LABEL_377;
          }
          break;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_377;
        goto LABEL_1108;
      case 57:
        v244 = i->GS.loop;
        if ( i->top < v244 )
          goto LABEL_413;
        b_c = 1;
        if ( i->GS.gep0 && i->GS.gep1 )
          b_c = i->GS.gep2 == 0;
        rp1 = i->GS.rp1;
        if ( (unsigned __int16)rp1 >= i->zp0.n_points )
        {
LABEL_413:
          if ( *p_pedantic_hinting )
            *p_error = 134;
          goto LABEL_415;
        }
        if ( b_c )
          v246 = &i->zp0.org[rp1];
        else
          v246 = &i->zp0.orus[rp1];
        v444 = i->zp0.cur;
        v445 = rp1;
        v552.m128i_i64[0] = (__int64)&v444[v445];
        rp2 = i->GS.rp2;
        if ( (unsigned __int16)rp2 >= i->zp1.n_points )
        {
          v550 = 0;
          v450 = 0;
          if ( v244 > 0 )
          {
LABEL_972:
            *(_QWORD *)p1 = &v444[v445].y;
            while ( 1 )
            {
              v470 = i->stack;
              v471 = i->args;
              i->args = v471 - 1;
              v472 = v470[v471 - 1];
              if ( (unsigned int)v472 >= i->zp2.n_points )
              {
                if ( *p_pedantic_hinting )
                  goto LABEL_1108;
                goto LABEL_986;
              }
              v473 = (unsigned int)v472;
              if ( b_c )
                break;
              v475 = i->metrics.x_scale;
              v476 = i->metrics.y_scale;
              if ( v475 == v476 )
              {
                v474 = i->zp2.orus;
                goto LABEL_980;
              }
              v479 = i->zp2.orus;
              v480 = LODWORD(v479[v473].x) - LODWORD(v246->x);
              v477 = (int)((unsigned __int64)(((v480 * (__int64)(int)v475) >> 63) + v480 * (__int64)(int)v475 + 0x8000) >> 16);
              v481 = (LODWORD(v479[v473].y) - LODWORD(v246->y)) * (__int64)(int)v476;
              v478 = (int)((unsigned __int64)((v481 >> 63) + v481 + 0x8000) >> 16);
LABEL_982:
              v482 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_dualproj)(
                       i,
                       v477,
                       v478,
                       *(double *)v8.m128i_i64,
                       *(double *)v6.m128i_i64,
                       *(double *)v5.m128i_i64,
                       *(double *)v7.m128i_i64,
                       *(double *)&v12);
              v483 = i;
              v484 = i->func_project(
                       i,
                       i->zp2.cur[v473].x - *(_QWORD *)v552.m128i_i64[0],
                       i->zp2.cur[v473].y - **(_QWORD **)p1);
              if ( v450 && v482 )
                v482 = FT_MulDiv(v482, v550, v450);
              v485 = v482 - v484;
              i = v483;
              v483->func_move(v483, p_zp2, v473, v485);
              v244 = v483->GS.loop;
              v12 = 0;
LABEL_986:
              i->GS.loop = v244 - 1;
              v201 = v244-- <= 1;
              if ( v201 )
                goto LABEL_415;
            }
            v474 = i->zp2.org;
LABEL_980:
            v477 = v474[v473].x - v246->x;
            v478 = v474[v473].y - v246->y;
            goto LABEL_982;
          }
LABEL_415:
          i->GS.loop = 1;
          i->new_top = i->args;
          goto LABEL_648;
        }
        if ( b_c )
        {
          v447 = i->zp1.org;
        }
        else
        {
          v451 = i->metrics.x_scale;
          v452 = i->metrics.y_scale;
          if ( v451 != v452 )
          {
            v466 = i->zp1.orus;
            v467 = 16 * rp2;
            v468 = *(_DWORD *)((char *)&v466->x + v467) - LODWORD(v246->x);
            LODWORD(v467) = *(_DWORD *)((char *)&v466->y + v467) - LODWORD(v246->y);
            v454 = (int)((unsigned __int64)(((v468 * (__int64)(int)v451) >> 63) + v468 * (__int64)(int)v451 + 0x8000) >> 16);
            v469 = (int)v467 * (__int64)(int)v452;
            v453 = v469 >> 63;
            v455 = (int)((unsigned __int64)((v469 >> 63) + v469 + 0x8000) >> 16);
LABEL_971:
            v450 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_dualproj)(
                     i,
                     v454,
                     v455,
                     v453,
                     v9,
                     library_low,
                     *(double *)v8.m128i_i64,
                     *(double *)v6.m128i_i64,
                     *(double *)v5.m128i_i64,
                     *(double *)v7.m128i_i64,
                     *(double *)&v12);
            v550 = i->func_project(
                     i,
                     i->zp1.cur[i->GS.rp2].x - *(_QWORD *)v552.m128i_i64[0],
                     i->zp1.cur[i->GS.rp2].y - v444[v445].y);
            v244 = i->GS.loop;
            v12 = 0;
            if ( v244 > 0 )
              goto LABEL_972;
            goto LABEL_415;
          }
          v447 = i->zp1.orus;
        }
        v453 = 16 * rp2;
        v454 = *(FT_Pos *)((char *)&v447->x + v453) - v246->x;
        v455 = *(FT_Pos *)((char *)&v447->y + v453) - v246->y;
        goto LABEL_971;
      case 58:
      case 59:
        if ( (_DWORD)library_low == 38 )
        {
          v106 = i->GS.control_value_cutin;
          if ( i->ignore_x_mode && i->GS.freeVector.x )
            v106 &= (__int64)(i->sph_tweak_flags << 55) >> 63;
        }
        else
        {
          v106 = 0;
        }
        v289 = *v39;
        v290 = (unsigned __int16)*v39;
        if ( v290 < i->zp1.n_points )
        {
          v291 = i->GS.rp0;
          if ( v291 < i->zp0.n_points )
          {
            if ( !i->GS.gep1 )
            {
              v292 = i->zp0.org;
              v293 = i->zp1.org;
              v294 = i;
              v295 = (16 * (_DWORD)v289) & 0xFFFF0;
              v296 = v292[v291];
              *(FT_Vector *)((char *)v293 + v295) = v296;
              ((void (__fastcall *)(TT_ExecContext, TT_GlyphZoneRec *, _QWORD, __int64, double, double, double, double, double))v294->func_move_orig)(
                v294,
                p_zp1,
                (unsigned __int16)v289,
                v39[1],
                *(double *)&v296.x,
                *(double *)v6.m128i_i64,
                *(double *)v5.m128i_i64,
                *(double *)v7.m128i_i64,
                *(double *)&v12);
              v8 = _mm_loadu_si128((const __m128i *)((char *)v294->zp1.org + v295));
              *(__m128i *)((char *)v294->zp1.cur + v295) = v8;
              i = v294;
              v291 = v294->GS.rp0;
            }
            v297 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_project)(
                     i,
                     i->zp1.cur[v290].x - i->zp0.cur[v291].x,
                     i->zp1.cur[v290].y - i->zp0.cur[v291].y,
                     *(double *)v8.m128i_i64,
                     *(double *)v6.m128i_i64,
                     *(double *)v5.m128i_i64,
                     *(double *)v7.m128i_i64,
                     *(double *)&v12);
            if ( LODWORD(i->face->root.driver[2].root.library) == 38 && *p_ignore_x_mode && i->GS.freeVector.x )
            {
              v298 = v39[1];
              v299 = v298 - v297;
              if ( v298 - v297 < 1 )
                v299 = v297 - v298;
              if ( v299 >= v106 )
                v297 = v39[1];
            }
            i->func_move(i, p_zp1, v289, v39[1] - v297);
            i->GS.rp1 = i->GS.rp0;
            i->GS.rp2 = v289;
            v12 = 0;
            if ( (i->opcode & 1) != 0 )
              i->GS.rp0 = v289;
            goto LABEL_648;
          }
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 60:
        if ( (_DWORD)library_low == 38 && *p_ignore_x_mode && i->iup_called && (i->sph_tweak_flags & 0x200) != 0 )
          goto LABEL_431;
        v247 = i->GS.loop;
        if ( i->top < v247 || i->GS.rp0 >= i->zp0.n_points )
        {
LABEL_430:
          if ( *p_pedantic_hinting )
LABEL_431:
            *p_error = 134;
        }
        else if ( v247 > 0 )
        {
          while ( 1 )
          {
            i->args = args - 1;
            v248 = v37[args - 1];
            if ( (unsigned __int16)v248 >= (unsigned int)i->zp1.n_points )
            {
              if ( *p_pedantic_hinting )
                goto LABEL_1108;
            }
            else
            {
              v249 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_project)(
                       i,
                       i->zp1.cur[(unsigned __int16)v248].x - i->zp0.cur[i->GS.rp0].x,
                       i->zp1.cur[(unsigned __int16)v248].y - i->zp0.cur[i->GS.rp0].y,
                       *(double *)v8.m128i_i64,
                       *(double *)v6.m128i_i64,
                       *(double *)v5.m128i_i64,
                       *(double *)v7.m128i_i64,
                       *(double *)&v12);
              i->func_move(i, p_zp1, v248, -v249);
              v12 = 0;
              v247 = i->GS.loop;
            }
            v250 = v247--;
            i->GS.loop = v247;
            args = i->args;
            if ( v250 < 2 )
              break;
            v37 = i->stack;
          }
        }
        goto LABEL_432;
      case 61:
        i->GS.round_state = 2;
        i->func_round = Round_To_Double_Grid;
        goto LABEL_648;
      case 62:
      case 63:
        v107 = i;
        v108 = i->GS.control_value_cutin;
        v109 = *v39;
        if ( (_DWORD)library_low == 38 && *p_ignore_x_mode && v107->GS.freeVector.x && !v107->GS.freeVector.y )
          v108 &= (__int64)(v107->sph_tweak_flags << 55) >> 63;
        v110 = v107;
        if ( (unsigned __int16)v109 >= (unsigned int)v107->zp0.n_points || v39[1] >= v107->cvtSize )
        {
          i = v107;
          if ( *p_pedantic_hinting )
            *p_error = 134;
        }
        else
        {
          v111 = ((__int64 (__fastcall *)(TT_ExecContext, double, double, double, double, double))v107->func_read_cvt)(
                   v107,
                   *(double *)v8.m128i_i64,
                   *(double *)v6.m128i_i64,
                   *(double *)v5.m128i_i64,
                   *(double *)v7.m128i_i64,
                   *(double *)&v12);
          if ( !v107->GS.gep0 )
          {
            if ( LODWORD(v107->face->root.driver[2].root.library) == 38
              && *p_ignore_x_mode
              && v107->face->sph_compatibility_mode )
            {
              v110 = v107;
              b_ = (FT_Long)v107->zp0.org;
              v112 = (unsigned __int16)v109;
            }
            else
            {
              v110 = v107;
              v421 = TT_MulFix14_long_long(v111, v107->GS.freeVector.x);
              v112 = (unsigned __int16)v109;
              b_ = (FT_Long)v107->zp0.org;
              *(_QWORD *)(b_ + 16LL * (unsigned __int16)v109) = v421;
            }
            v422 = 16 * v112;
            *(_QWORD *)(b_ + v422 + 8) = TT_MulFix14_long_long(v111, v110->GS.freeVector.y);
            v8 = _mm_loadu_si128((const __m128i *)(b_ + v422));
            v110->zp0.cur[(unsigned __int64)v422 / 0x10] = (FT_Vector)v8;
          }
          if ( LODWORD(v110->face->root.driver[2].root.library) == 38
            && *p_ignore_x_mode
            && v111 > 0
            && SLOBYTE(v107->sph_tweak_flags) < 0
            && v107->GS.freeVector.y )
          {
            v111 = 0;
          }
          v423 = v107;
          v424 = v107->func_project(
                   v107,
                   v107->zp0.cur[(unsigned __int16)v109].x,
                   v107->zp0.cur[(unsigned __int16)v109].y);
          v425 = v424;
          if ( (v423->opcode & 1) != 0 )
          {
            v426 = v424 - v111;
            if ( v424 - v111 < 1 )
              v426 = v111 - v424;
            if ( v426 > v108 )
              v111 = v424;
            i = v423;
            if ( LODWORD(v423->face->root.driver[2].root.library) == 38 && *p_ignore_x_mode && v423->GS.freeVector.x )
            {
              v427 = v423->tt_metrics.compensations[0];
              if ( v111 < 0 )
              {
                v111 = ((v111 - v427) >> 63) & (v111 - v427);
              }
              else
              {
                v428 = 0;
                v429 = v111 + v427;
                if ( v429 >= 0 )
                  v428 = v429;
                v111 = v428;
              }
            }
            else
            {
              v111 = v423->func_round(v423, v111, v423->tt_metrics.compensations[0]);
            }
          }
          else
          {
            i = v423;
          }
          i->func_move(i, p_zp0, v109, v111 - v425);
          v12 = 0;
        }
        i->GS.rp0 = v109;
        i->GS.rp1 = v109;
        goto LABEL_648;
      case 64:
        v251 = i->IP;
        v252 = code[v251 + 1];
        result = 130;
        if ( (unsigned int)v252 >= (int)stackSize + 1 - LODWORD(i->top) )
          goto LABEL_1098;
        v253 = p_IP;
        if ( (_BYTE)v252 )
        {
          *v39 = code[v251 + 2];
          if ( (_BYTE)v252 != 1 )
          {
            v254 = 2;
            do
            {
              v39[(int)v254 - 1] = code[*v253 + 1 + (unsigned __int16)v254];
              v254 = (unsigned __int16)(v254 + 1);
            }
            while ( v254 <= (unsigned int)v252 );
          }
        }
        i->new_top += v252;
        goto LABEL_648;
      case 65:
        v255 = i->IP;
        v256 = code[v255 + 1];
        result = 130;
        if ( (unsigned int)v256 >= (int)stackSize + 1 - LODWORD(i->top) )
          goto LABEL_1098;
        v257 = p_IP;
        *p_IP = v255 + 2;
        if ( (_BYTE)v256 )
        {
          *v257 = v255 + 4;
          v258 = code[v255 + 3] | (unsigned __int64)(__int16)(code[v255 + 2] << 8);
          *v39 = v258;
          if ( (_BYTE)v256 != 1 )
          {
            LOWORD(v258) = 1;
            do
            {
              v259 = *v257;
              *v257 += 2LL;
              v39[(unsigned __int16)v258] = code[v259 + 1] | (unsigned __int64)(__int16)(code[v259] << 8);
              LODWORD(v258) = v258 + 1;
            }
            while ( (unsigned __int16)v258 < (unsigned int)v256 );
          }
        }
        i->step_ins = 0;
        i->new_top += v256;
        goto LABEL_648;
      case 66:
        if ( *v39 < (unsigned __int64)i->storeSize )
        {
          i->storage[*v39] = v39[1];
          goto LABEL_648;
        }
        if ( *p_pedantic_hinting )
          goto LABEL_1108;
        goto LABEL_648;
      case 67:
        v260 = *v39;
        if ( *v39 < (unsigned __int64)i->storeSize )
        {
          if ( (_DWORD)library_low != 38 || !*p_ignore_x_mode )
            goto LABEL_953;
          if ( v260 == 8 )
          {
            if ( (face[1312] & 8) == 0 || !i->iup_called )
              goto LABEL_953;
          }
          else if ( v260 == 22 )
          {
            if ( SLOBYTE(i->sph_in_func_flags) >= 0 )
            {
LABEL_953:
              top = i->storage[v260];
              goto LABEL_647;
            }
          }
          else if ( v260 != 24 || (face[1312] & 0x60) == 0 )
          {
            goto LABEL_953;
          }
LABEL_706:
          *v39 = 0;
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_706;
        goto LABEL_1108;
      case 68:
        if ( *v39 < i->cvtSize )
        {
          ((void (__fastcall *)(TT_ExecContext, __int64, __int64, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_write_cvt)(
            i,
            *v39,
            v39[1],
            v40,
            v9,
            library_low,
            *(double *)v8.m128i_i64,
            *(double *)v6.m128i_i64,
            *(double *)v5.m128i_i64,
            *(double *)v7.m128i_i64,
            *(double *)&v12);
          v12 = 0;
          goto LABEL_648;
        }
        if ( *p_pedantic_hinting )
          goto LABEL_1108;
        goto LABEL_648;
      case 69:
        if ( *v39 >= i->cvtSize )
        {
          if ( *p_pedantic_hinting )
          {
LABEL_1108:
            result = 134;
            goto LABEL_1098;
          }
LABEL_710:
          top = 0;
        }
        else
        {
          top = ((__int64 (__fastcall *)(TT_ExecContext, __int64, __int64, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_read_cvt)(
                  i,
                  *v39,
                  v16,
                  v40,
                  v9,
                  library_low,
                  *(double *)v8.m128i_i64,
                  *(double *)v6.m128i_i64,
                  *(double *)v5.m128i_i64,
                  *(double *)v7.m128i_i64,
                  *(double *)&v12);
LABEL_646:
          v12 = 0;
        }
LABEL_647:
        *v39 = top;
        goto LABEL_648;
      case 70:
      case 71:
        v113 = *v39;
        if ( *v39 < (unsigned __int64)i->zp2.n_points )
        {
          if ( (v9 & 1) != 0 )
            top = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_dualproj)(
                    i,
                    i->zp2.org[v113].x,
                    i->zp2.org[v113].y,
                    *(double *)v8.m128i_i64,
                    *(double *)v6.m128i_i64,
                    *(double *)v5.m128i_i64,
                    *(double *)v7.m128i_i64,
                    *(double *)&v12);
          else
            top = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_project)(
                    i,
                    i->zp2.cur[v113].x,
                    i->zp2.cur[v113].y,
                    *(double *)v8.m128i_i64,
                    *(double *)v6.m128i_i64,
                    *(double *)v5.m128i_i64,
                    *(double *)v7.m128i_i64,
                    *(double *)&v12);
          goto LABEL_646;
        }
LABEL_308:
        if ( *p_pedantic_hinting )
          *p_error = 134;
        goto LABEL_710;
      case 72:
        v261 = *v39;
        v262 = i->zp2.n_points;
        if ( (unsigned __int16)*v39 < (unsigned int)v262 )
        {
          v263 = (unsigned __int16)v261;
          v264 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_project)(
                   i,
                   i->zp2.cur[v263].x,
                   i->zp2.cur[v263].y,
                   v262,
                   v9,
                   library_low,
                   *(double *)v8.m128i_i64,
                   *(double *)v6.m128i_i64,
                   *(double *)v5.m128i_i64,
                   *(double *)v7.m128i_i64,
                   *(double *)&v12);
          i->func_move(i, p_zp2, v261, v39[1] - v264);
          v12 = 0;
          if ( !i->GS.gep2 )
          {
            v8 = _mm_loadu_si128((const __m128i *)&i->zp2.cur[v263]);
            i->zp2.org[(unsigned __int16)v261] = (FT_Vector)v8;
          }
          goto LABEL_648;
        }
        if ( !*p_pedantic_hinting )
          goto LABEL_648;
        goto LABEL_1108;
      case 73:
      case 74:
        if ( *(unsigned __int16 *)v39 >= (unsigned int)i->zp0.n_points
          || *((unsigned __int16 *)v39 + 4) >= (unsigned int)i->zp1.n_points )
        {
          if ( *p_pedantic_hinting )
            *p_error = 134;
          top = 0;
LABEL_944:
          if ( LODWORD(i->face->root.driver[2].root.library) == 38 && *p_ignore_x_mode )
          {
            v458 = -top;
            if ( -top < 1 )
              v458 = top;
            top += v458 == 64;
          }
          goto LABEL_647;
        }
        if ( (v9 & 1) == 0 )
        {
          if ( i->GS.gep0 && i->GS.gep1 )
          {
            v114 = i->zp0.orus;
            v9 = (unsigned __int64)i->zp1.orus;
            v115 = *(unsigned __int16 *)v39;
            v116 = &v114[v115];
            v117 = 16LL * *((unsigned __int16 *)v39 + 4);
            v118 = (_QWORD *)(v9 + v117);
            v119 = i->metrics.x_scale;
            v120 = i->metrics.y_scale;
            if ( v119 == v120 )
            {
              v121 = SLODWORD(i->metrics.x_scale)
                   * (__int64)((int (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_dualproj)(
                                i,
                                v116->x - *v118,
                                v114[v115].y - *(_QWORD *)(v9 + v117 + 8),
                                *(double *)v8.m128i_i64,
                                *(double *)v6.m128i_i64,
                                *(double *)v5.m128i_i64,
                                *(double *)v7.m128i_i64,
                                *(double *)&v12);
              top = (int)((unsigned __int64)((v121 >> 63) + v121 + 0x8000) >> 16);
LABEL_943:
              v12 = 0;
              goto LABEL_944;
            }
            v457 = (LODWORD(v116->x) - *(_DWORD *)v118) * (__int64)(int)v119;
            v419 = (int)((unsigned __int64)((v457 >> 63) + v457 + 0x8000) >> 16);
            v418 = (LODWORD(v114[v115].y) - *(_DWORD *)(v9 + v117 + 8)) * (__int64)(int)v120;
            v420 = (int)((unsigned __int64)(v418 + (v418 >> 63) + 0x8000) >> 16);
          }
          else
          {
            v415 = i->zp0.org;
            v416 = i->zp1.org;
            v417 = *(unsigned __int16 *)v39;
            v418 = 16LL * *((unsigned __int16 *)v39 + 4);
            v419 = v415[v417].x - *(FT_Pos *)((char *)&v416->x + v418);
            v420 = v415[v417].y - *(FT_Pos *)((char *)&v416->y + v418);
          }
          top = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_dualproj)(
                  i,
                  v419,
                  v420,
                  v418,
                  v9,
                  library_low,
                  *(double *)v8.m128i_i64,
                  *(double *)v6.m128i_i64,
                  *(double *)v5.m128i_i64,
                  *(double *)v7.m128i_i64,
                  *(double *)&v12);
          goto LABEL_943;
        }
        top = ((__int64 (__fastcall *)(TT_ExecContext, FT_Pos, FT_Pos, double, double, double, double, double))i->func_project)(
                i,
                i->zp0.cur[*(unsigned __int16 *)v39].x - i->zp1.cur[*((unsigned __int16 *)v39 + 4)].x,
                i->zp0.cur[*(unsigned __int16 *)v39].y - i->zp1.cur[*((unsigned __int16 *)v39 + 4)].y,
                *(double *)v8.m128i_i64,
                *(double *)v6.m128i_i64,
                *(double *)v5.m128i_i64,
                *(double *)v7.m128i_i64,
                *(double *)&v12);
        goto LABEL_943;
      case 75:
      case 76:
        top = ((__int64 (__fastcall *)(TT_ExecContext, FT_Long, __int64, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_cur_ppem)(
                i,
                stackSize,
                v16,
                v40,
                v9,
                library_low,
                *(double *)v8.m128i_i64,
                *(double *)v6.m128i_i64,
                *(double *)v5.m128i_i64,
                *(double *)v7.m128i_i64,
                *(double *)&v12);
        goto LABEL_646;
      case 77:
        i->GS.auto_flip = 1;
        goto LABEL_648;
      case 78:
        i->GS.auto_flip = 0;
        goto LABEL_648;
      case 79:
        goto LABEL_1098;
      case 80:
        *v39 = *v39 < v39[1];
        goto LABEL_648;
      case 81:
        *v39 = *v39 <= v39[1];
        goto LABEL_648;
      case 82:
        *v39 = *v39 > v39[1];
        goto LABEL_648;
      case 83:
        *v39 = *v39 >= v39[1];
        goto LABEL_648;
      case 84:
        v265 = 0;
        v266 = *v39 == v39[1];
        goto LABEL_473;
      case 85:
        *v39 = *v39 != v39[1];
        goto LABEL_648;
      case 86:
        v267 = ((__int64 (__fastcall *)(TT_ExecContext, __int64, _QWORD, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_round)(
                 i,
                 *v39,
                 0,
                 v40,
                 v9,
                 library_low,
                 *(double *)v8.m128i_i64,
                 *(double *)v6.m128i_i64,
                 *(double *)v5.m128i_i64,
                 *(double *)v7.m128i_i64,
                 *(double *)&v12);
        v12 = 0;
        v265 = 0;
        v266 = (v267 & 0x7F) == 64;
        goto LABEL_473;
      case 87:
        v268 = ((__int64 (__fastcall *)(TT_ExecContext, __int64, _QWORD, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_round)(
                 i,
                 *v39,
                 0,
                 v40,
                 v9,
                 library_low,
                 *(double *)v8.m128i_i64,
                 *(double *)v6.m128i_i64,
                 *(double *)v5.m128i_i64,
                 *(double *)v7.m128i_i64,
                 *(double *)&v12);
        v12 = 0;
        v265 = 0;
        v266 = (v268 & 0x7F) == 0;
LABEL_473:
        LOBYTE(v265) = v266;
        *v39 = v265;
        goto LABEL_648;
      case 88:
        if ( *v39 )
          goto LABEL_648;
        v269 = i->IP;
        v270 = i->codeSize;
        v271 = 1;
        do
        {
LABEL_957:
          v269 += v14;
          *p_IP = v269;
          if ( v269 >= v270 )
            goto LABEL_1097;
          v465 = code[v269];
          i->opcode = v465;
          v14 = opcode_length[v465];
          i->length = v14;
          if ( (v465 | 1) == 0x41 )
          {
            if ( v269 + 1 >= v270 )
              goto LABEL_1097;
            v14 = 2 - v14 * code[v269 + 1];
            i->length = v14;
          }
          if ( v269 + v14 > v270 )
            goto LABEL_1097;
          if ( (_BYTE)v465 == 27 )
          {
            if ( v271 == 1 )
              break;
            goto LABEL_957;
          }
          if ( (_BYTE)v465 != 89 )
          {
            if ( (_BYTE)v465 == 88 )
              ++v271;
            goto LABEL_957;
          }
          --v271;
        }
        while ( v271 );
LABEL_648:
        result = *p_error;
        if ( !*p_error )
        {
          i->top = i->new_top;
          if ( i->step_ins )
            i->IP += i->length;
          if ( v562 > 999999 )
            return 139;
          ++v562;
          goto LABEL_665;
        }
        if ( result != 128 )
        {
          if ( result )
            goto LABEL_1099;
          return 0;
        }
        IDefs = i->IDefs;
        numIDefs = i->numIDefs;
        v60 = &IDefs[numIDefs];
        goto LABEL_651;
      case 90:
        if ( *v39 )
          goto LABEL_544;
        *v39 = 0;
        goto LABEL_648;
      case 91:
        if ( *v39 )
          *v39 = 1;
        else
LABEL_544:
          *v39 = v39[1] != 0;
        goto LABEL_648;
      case 92:
        top = *v39 == 0;
        goto LABEL_647;
      case 93:
      case 113:
      case 114:
        Ins_DELTAP(i, &v37[args]);
        v12 = 0;
        goto LABEL_648;
      case 94:
        i->GS.delta_base = *(_WORD *)v39;
        goto LABEL_648;
      case 95:
        if ( (unsigned __int64)*v39 > 6 )
          goto LABEL_1110;
        i->GS.delta_shift = *v39;
        goto LABEL_648;
      case 96:
        *v39 += v39[1];
        goto LABEL_648;
      case 97:
        *v39 -= v39[1];
        goto LABEL_648;
      case 98:
        v272 = v39[1];
        if ( !v272 )
        {
          result = 133;
          goto LABEL_1098;
        }
        top = FT_MulDiv_No_Round(*v39, 64, v272);
        goto LABEL_646;
      case 99:
        top = FT_MulDiv(*v39, v39[1], 64);
        goto LABEL_646;
      case 100:
        v273 = -*v39;
        if ( v273 < 1 )
          v273 = *v39;
        *v39 = v273;
        goto LABEL_648;
      case 101:
        *v39 = -*v39;
        goto LABEL_648;
      case 102:
        *(_BYTE *)v39 &= 0xC0u;
        goto LABEL_648;
      case 103:
        top = (*v39 + 63) & 0xFFFFFFFFFFFFFFC0LL;
        goto LABEL_647;
      case 104:
      case 105:
      case 106:
      case 107:
        top = ((__int64 (__fastcall *)(TT_ExecContext, __int64, _QWORD, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_round)(
                i,
                *v39,
                *((_QWORD *)i + (unsigned __int8)v9 - 43),
                v40,
                v9,
                library_low,
                *(double *)v8.m128i_i64,
                *(double *)v6.m128i_i64,
                *(double *)v5.m128i_i64,
                *(double *)v7.m128i_i64,
                *(double *)&v12);
        goto LABEL_646;
      case 108:
      case 109:
      case 110:
      case 111:
        v44 = *v39;
        v45 = *((_QWORD *)i + (unsigned __int8)v9 - 47);
        if ( *v39 < 0 )
        {
          *v39 = (v44 - v45) & ((v44 - v45) >> 63);
        }
        else
        {
          v46 = 0;
          v47 = v44 + v45;
          if ( v47 >= 0 )
            v46 = v47;
          *v39 = v46;
        }
        goto LABEL_648;
      case 112:
        if ( *v39 < i->cvtSize )
        {
          i->cvt[*v39] = (int)((unsigned __int64)(*((int *)v39 + 2) * (__int64)SLODWORD(i->tt_metrics.scale)
                                                + ((*((int *)v39 + 2) * (__int64)SLODWORD(i->tt_metrics.scale)) >> 63)
                                                + 0x8000) >> 16);
          goto LABEL_648;
        }
        if ( *p_pedantic_hinting )
          goto LABEL_1108;
        goto LABEL_648;
      case 115:
      case 116:
      case 117:
        v48 = ((__int64 (__fastcall *)(TT_ExecContext, FT_Long, __int64, __int64, unsigned __int64, __int64, double, double, double, double, double))i->func_cur_ppem)(
                i,
                stackSize,
                v16,
                v40,
                v9,
                library_low,
                *(double *)v8.m128i_i64,
                *(double *)v6.m128i_i64,
                *(double *)v5.m128i_i64,
                *(double *)v7.m128i_i64,
                *(double *)&v12);
        v49 = *v39;
        if ( !*v39 )
          goto LABEL_550;
        v50 = v48;
        v51 = 1;
        while ( 1 )
        {
          v52 = i->args;
          if ( v52 <= 1 )
            break;
          i->args = v52 - 2;
          v53 = i->stack;
          v54 = v53[v52 - 1];
          if ( v54 >= i->cvtSize )
          {
            if ( *p_pedantic_hinting )
              goto LABEL_1108;
          }
          else
          {
            v55 = v53[v52 - 2];
            v56 = (unsigned __int8)v55 >> 4;
            v57 = i->opcode;
            if ( v57 == 117 )
            {
              v56 |= 0x20uLL;
            }
            else if ( v57 == 116 )
            {
              v56 |= 0x10uLL;
            }
            if ( v50 == v56 + i->GS.delta_base )
              i->func_move_cvt(
                i,
                v54,
                ((((unsigned __int8)v55 & 0xFu) > 7uLL) + (unsigned __int64)(v55 & 0xF) - 8) << (6
                                                                                               - (unsigned __int8)i->GS.delta_shift));
          }
          if ( ++v51 > v49 )
            goto LABEL_550;
        }
        if ( *p_pedantic_hinting )
          *p_error = 129;
        i->args = 0;
LABEL_550:
        i->new_top = i->args;
        v12 = 0;
        goto LABEL_648;
      case 118:
        v274 = *v39;
        v275 = qword_4E6EE0[((unsigned __int8)*v39 >> 6) ^ 2u];
        i->period = v275;
        v276 = ((unsigned __int8)v274 >> 4) & 3;
        if ( v276 != 3 )
        {
          if ( v276 == 2 )
          {
            v392 = v275 >> 1;
          }
          else
          {
            if ( v276 == 1 )
            {
              v277 = v275;
LABEL_784:
              v392 = v277 >> 2;
              goto LABEL_787;
            }
            v392 = 0;
          }
LABEL_787:
          i->phase = v392;
          v393 = v274 & 0xF;
          if ( v393 )
            v394 = (__int64)(v275 * (v393 - 4)) / 8;
          else
            v394 = v275 - 1;
          i->period = v275 >> 8;
          i->phase = v392 >> 8;
          i->threshold = v394 >> 8;
          i->GS.round_state = 6;
          i->func_round = Round_Super;
          goto LABEL_648;
        }
        v277 = 3 * v275;
        goto LABEL_784;
      case 119:
        v278 = *v39;
        v279 = qword_4E67E0[((unsigned __int8)*v39 >> 6) ^ 2u];
        i->period = v279;
        v280 = ((unsigned __int8)v278 >> 4) & 3;
        if ( v280 != 3 )
        {
          if ( v280 == 2 )
          {
            v395 = v279 >> 1;
          }
          else
          {
            if ( v280 == 1 )
            {
              v281 = v279;
LABEL_792:
              v395 = v281 >> 2;
              goto LABEL_795;
            }
            v395 = 0;
          }
LABEL_795:
          i->phase = v395;
          v396 = v278 & 0xF;
          if ( v396 )
            v397 = (__int64)(v279 * (v396 - 4)) / 8;
          else
            v397 = v279 - 1;
          i->period = v279 >> 8;
          i->phase = v395 >> 8;
          i->threshold = v397 >> 8;
          i->GS.round_state = 7;
          i->func_round = Round_Super_45;
          goto LABEL_648;
        }
        v281 = 3 * v279;
        goto LABEL_792;
      case 120:
        if ( !v39[1] )
          goto LABEL_648;
        goto LABEL_508;
      case 121:
        if ( v39[1] )
          goto LABEL_648;
LABEL_508:
        v282 = *v39;
        if ( !(*v39 | args) )
          *p_error = 132;
        v283 = *p_IP + v282 < 0;
        v284 = *p_IP + v282;
        *p_IP = v284;
        if ( v283 || (v285 = i->callTop, v285 > 0) && v284 > i->callStack[v285 - 1].Def->end )
          *p_error = 132;
        goto LABEL_514;
      case 122:
        i->GS.round_state = 5;
        i->func_round = Round_None;
        goto LABEL_648;
      case 123:
        IDefs = i->IDefs;
        numIDefs = i->numIDefs;
        v60 = &IDefs[numIDefs];
        if ( !i->numIDefs )
          goto LABEL_521;
        FDefs = i->IDefs;
        while ( LOBYTE(FDefs->opc) != 123 || !FDefs->active )
        {
          if ( ++FDefs >= v60 )
            goto LABEL_521;
        }
LABEL_522:
        v286 = i->callTop;
        result = 130;
        if ( (int)v286 >= i->callSize )
          goto LABEL_1098;
        v287 = i->callStack;
        i->callTop = v286 + 1;
        v288 = v286;
        v287[v288].Caller_Range = i->curRange;
        v287[v288].Caller_IP = i->IP + 1;
        v287[v288].Cur_Count = 1;
        v287[v288].Def = FDefs;
        goto LABEL_590;
      case 124:
        i->GS.round_state = 4;
        i->func_round = Round_Up_To_Grid;
        goto LABEL_648;
      case 125:
        i->GS.round_state = 3;
        i->func_round = Round_Down_To_Grid;
        goto LABEL_648;
    }
  }
}


// Address: 0x2828d70 | Name: Current_Ppem_Stretched
FT_Long __fastcall Current_Ppem_Stretched(TT_ExecContext exc)
{
  __int64 ppem; // rbp
  FT_Long ratio; // rax
  FT_Int y; // r15d
  FT_Fixed v4; // r14
  FT_Int32 v5; // eax

  ppem = exc->tt_metrics.ppem;
  ratio = exc->tt_metrics.ratio;
  if ( !ratio )
  {
    y = exc->GS.projVector.y;
    if ( exc->GS.projVector.y )
    {
      if ( exc->GS.projVector.x )
      {
        v4 = TT_MulFix14_long_long(exc->tt_metrics.x_ratio, exc->GS.projVector.x);
        v5 = TT_MulFix14_long_long(exc->tt_metrics.y_ratio, y);
        ratio = FT_Hypot(v4, v5);
      }
      else
      {
        ratio = exc->tt_metrics.y_ratio;
      }
    }
    else
    {
      ratio = exc->tt_metrics.x_ratio;
    }
    exc->tt_metrics.ratio = ratio;
  }
  return (int)((unsigned __int64)(((ppem * (int)ratio) >> 63) + ppem * (int)ratio + 0x8000) >> 16);
}


// Address: 0x2828e10 | Name: Read_CVT_Stretched
FT_F26Dot6 __fastcall Read_CVT_Stretched(TT_ExecContext exc, FT_ULong idx)
{
  FT_Long ratio; // rax
  FT_Long v3; // rbp
  FT_Int y; // r15d
  FT_Fixed v5; // r14
  FT_Int32 v6; // eax

  ratio = exc->tt_metrics.ratio;
  v3 = exc->cvt[idx];
  if ( !ratio )
  {
    y = exc->GS.projVector.y;
    if ( exc->GS.projVector.y )
    {
      if ( exc->GS.projVector.x )
      {
        v5 = TT_MulFix14_long_long(exc->tt_metrics.x_ratio, exc->GS.projVector.x);
        v6 = TT_MulFix14_long_long(exc->tt_metrics.y_ratio, y);
        ratio = FT_Hypot(v5, v6);
      }
      else
      {
        ratio = exc->tt_metrics.y_ratio;
      }
    }
    else
    {
      ratio = exc->tt_metrics.x_ratio;
    }
    exc->tt_metrics.ratio = ratio;
  }
  return (int)((unsigned __int64)((((int)v3 * (__int64)(int)ratio) >> 63) + (int)v3 * (__int64)(int)ratio + 0x8000) >> 16);
}


// Address: 0x2828ec0 | Name: Write_CVT_Stretched
void __fastcall Write_CVT_Stretched(TT_ExecContext exc, FT_ULong idx, FT_F26Dot6 value)
{
  FT_Long ratio; // rsi
  FT_Int y; // ebp
  FT_Fixed v7; // r12
  FT_Int32 v8; // eax

  ratio = exc->tt_metrics.ratio;
  if ( !ratio )
  {
    y = exc->GS.projVector.y;
    if ( exc->GS.projVector.y )
    {
      if ( exc->GS.projVector.x )
      {
        v7 = TT_MulFix14_long_long(exc->tt_metrics.x_ratio, exc->GS.projVector.x);
        v8 = TT_MulFix14_long_long(exc->tt_metrics.y_ratio, y);
        ratio = FT_Hypot(v7, v8);
      }
      else
      {
        ratio = exc->tt_metrics.y_ratio;
      }
    }
    else
    {
      ratio = exc->tt_metrics.x_ratio;
    }
    exc->tt_metrics.ratio = ratio;
  }
  exc->cvt[idx] = FT_DivFix(value, ratio);
}


// Address: 0x2828f60 | Name: Move_CVT_Stretched
void __fastcall Move_CVT_Stretched(TT_ExecContext exc, FT_ULong idx, FT_F26Dot6 value)
{
  FT_Long ratio; // rsi
  FT_Int y; // ebp
  FT_Fixed v7; // r12
  FT_Int32 v8; // eax

  ratio = exc->tt_metrics.ratio;
  if ( !ratio )
  {
    y = exc->GS.projVector.y;
    if ( exc->GS.projVector.y )
    {
      if ( exc->GS.projVector.x )
      {
        v7 = TT_MulFix14_long_long(exc->tt_metrics.x_ratio, exc->GS.projVector.x);
        v8 = TT_MulFix14_long_long(exc->tt_metrics.y_ratio, y);
        ratio = FT_Hypot(v7, v8);
      }
      else
      {
        ratio = exc->tt_metrics.y_ratio;
      }
    }
    else
    {
      ratio = exc->tt_metrics.x_ratio;
    }
    exc->tt_metrics.ratio = ratio;
  }
  exc->cvt[idx] += FT_DivFix(value, ratio);
}


// Address: 0x2829000 | Name: Current_Ppem
FT_Long __fastcall Current_Ppem(TT_ExecContext exc)
{
  return exc->tt_metrics.ppem;
}


// Address: 0x2829010 | Name: Read_CVT
FT_F26Dot6 __fastcall Read_CVT(TT_ExecContext exc, FT_ULong idx)
{
  return exc->cvt[idx];
}


// Address: 0x2829020 | Name: Write_CVT
void __fastcall Write_CVT(TT_ExecContext exc, FT_ULong idx, FT_F26Dot6 value)
{
  exc->cvt[idx] = value;
}


// Address: 0x2829030 | Name: Move_CVT
void __fastcall Move_CVT(TT_ExecContext exc, FT_ULong idx, FT_F26Dot6 value)
{
  exc->cvt[idx] += value;
}


// Address: 0x2829040 | Name: Compute_Funcs
void __fastcall Compute_Funcs(TT_ExecContext exc)
{
  __int64 x; // r8
  FT_F2Dot14 v2; // dx
  FT_Long v3; // rax
  __int64 y; // rsi
  FT_F26Dot6 (*v5)(TT_ExecContext, FT_Pos, FT_Pos); // rcx
  FT_F26Dot6 (*v6)(TT_ExecContext, FT_Pos, FT_Pos); // rcx
  __m128i v7; // xmm0
  void (__fastcall *v8)(TT_ExecContext, TT_GlyphZone, FT_UShort, FT_F26Dot6); // rcx
  __int64 v9; // rcx

  x = exc->GS.freeVector.x;
  if ( x == 0x4000 )
  {
    v2 = exc->GS.projVector.x;
    v3 = v2;
  }
  else
  {
    y = exc->GS.freeVector.y;
    if ( y == 0x4000 )
    {
      v3 = exc->GS.projVector.y;
      exc->F_dot_P = v3;
      v2 = exc->GS.projVector.x;
      goto LABEL_7;
    }
    v2 = exc->GS.projVector.x;
    v3 = (x * v2 + y * exc->GS.projVector.y) >> 14;
  }
  exc->F_dot_P = v3;
LABEL_7:
  if ( v2 == 0x4000 )
  {
    v5 = Project_x;
  }
  else if ( exc->GS.projVector.y == 0x4000 )
  {
    v5 = Project_y;
  }
  else
  {
    v5 = Project;
  }
  exc->func_project = v5;
  if ( exc->GS.dualVector.x == 0x4000 )
  {
    v6 = Project_x;
  }
  else if ( exc->GS.dualVector.y == 0x4000 )
  {
    v6 = Project_y;
  }
  else
  {
    v6 = Dual_Project;
  }
  exc->func_dualproj = v6;
  *(__m128i *)&exc->func_move = _mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)Direct_Move,
                                  (__m128i)(unsigned __int64)Direct_Move_Orig);
  if ( v3 == 0x4000 )
  {
    if ( (unsigned __int16)x == 0x4000 )
    {
      v7 = (__m128i)(unsigned __int64)Direct_Move_Orig_X;
      v8 = Direct_Move_X;
    }
    else
    {
      if ( exc->GS.freeVector.y != 0x4000 )
        goto LABEL_23;
      v7 = (__m128i)(unsigned __int64)Direct_Move_Orig_Y;
      v8 = Direct_Move_Y;
    }
    *(__m128i *)&exc->func_move = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v8, v7);
  }
LABEL_23:
  v9 = -v3;
  if ( -v3 < 1 )
    v9 = v3;
  if ( v9 <= 1023 )
    exc->F_dot_P = 0x4000;
  exc->tt_metrics.ratio = 0;
}


// Address: 0x28291e0 | Name: Ins_DELTAP
void __fastcall Ins_DELTAP(TT_ExecContext exc, FT_Long *args)
{
  FT_Long v3; // rax
  unsigned __int64 v4; // r13
  FT_Long v5; // r14
  __int64 v6; // rbp
  FT_Long v7; // rax
  FT_Long *stack; // rcx
  FT_Long v9; // r15
  FT_Long v10; // rax
  __int64 v11; // rcx
  FT_Byte opcode; // dl
  FT_F26Dot6 v13; // r12
  FT_ULong sph_tweak_flags; // rdx
  FT_F2Dot14 y; // ax
  __int64 v16; // rdi
  __int64 y_low; // rsi
  FT_Pos v18; // rax
  TT_GlyphZoneRec *p_zp0; // [rsp+0h] [rbp-48h]

  if ( LODWORD(exc->face->root.driver[2].root.library) == 38
    && exc->ignore_x_mode
    && exc->iup_called
    && (exc->sph_tweak_flags & 0x800) != 0 )
  {
    goto LABEL_44;
  }
  v3 = exc->func_cur_ppem(exc);
  v4 = *args;
  if ( !*args )
    goto LABEL_44;
  v5 = v3;
  p_zp0 = &exc->zp0;
  v6 = 1;
  while ( 1 )
  {
    v7 = exc->args;
    if ( v7 <= 1 )
      break;
    exc->args = v7 - 2;
    stack = exc->stack;
    v9 = stack[v7 - 1];
    if ( (unsigned __int16)v9 >= (unsigned int)exc->zp0.n_points )
    {
      if ( exc->pedantic_hinting )
        exc->error = 134;
      goto LABEL_39;
    }
    v10 = stack[v7 - 2];
    v11 = (unsigned __int8)v10 >> 4;
    opcode = exc->opcode;
    if ( opcode == 114 )
    {
      v11 |= 0x20uLL;
    }
    else if ( opcode == 113 )
    {
      v11 |= 0x10uLL;
    }
    if ( v5 == v11 + exc->GS.delta_base )
    {
      v13 = ((((unsigned __int8)v10 & 0xFu) > 7uLL) + (unsigned __int64)(v10 & 0xF) - 8) << (6
                                                                                           - (unsigned __int8)exc->GS.delta_shift);
      if ( LODWORD(exc->face->root.driver[2].root.library) == 38 )
      {
        if ( exc->ignore_x_mode )
        {
          sph_tweak_flags = exc->sph_tweak_flags;
          if ( (sph_tweak_flags & 2) == 0 )
          {
            y = exc->GS.freeVector.y;
            if ( exc->is_composite )
            {
              if ( !y )
                goto LABEL_39;
            }
            else
            {
              if ( !y )
                goto LABEL_39;
              v16 = (unsigned __int16)v9;
              y_low = LOWORD(exc->zp0.cur[v16].y);
              if ( !exc->face->sph_compatibility_mode )
                goto LABEL_28;
              if ( (sph_tweak_flags & 4) == 0 )
              {
                if ( (sph_tweak_flags & 0x4000) != 0 )
                  v13 = ((y_low + v13 + 32) & 0xFFFFFFFFFFFFFFC0LL) - y_low;
                if ( !exc->iup_called )
                {
LABEL_28:
                  if ( (exc->zp0.tags[(unsigned __int16)v9] & 0x10) != 0 )
                  {
                    exc->func_move(exc, p_zp0, v9, v13);
                    v16 = (unsigned __int16)v9;
                  }
                }
              }
              if ( !exc->GS.freeVector.y )
                goto LABEL_39;
              v18 = exc->zp0.cur[v16].y;
              if ( ((v18 & 0x3F) == 0 || (y_low & 0x3F) != 0 || !exc->face->sph_compatibility_mode)
                && ((v18 & 0x3F) == 0 || (y_low & 0x3F) == 0 || (exc->sph_tweak_flags & 0x80000) == 0) )
              {
                goto LABEL_39;
              }
              v13 = -v13;
            }
          }
        }
      }
      exc->func_move(exc, p_zp0, v9, v13);
    }
LABEL_39:
    if ( ++v6 > v4 )
      goto LABEL_44;
  }
  if ( exc->pedantic_hinting )
    exc->error = 129;
  exc->args = 0;
LABEL_44:
  exc->new_top = exc->args;
}


// Address: 0x282d010 | Name: TT_Load_Context
FT_Error __fastcall TT_Load_Context(TT_ExecContext exec, TT_Face face, TT_Size size)
{
  __int64 v3; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm2
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm3
  FT_MemoryRec_ *memory; // rdi
  unsigned __int64 stackSize; // r12
  unsigned __int64 v18; // r15
  FT_Error result; // eax
  unsigned __int64 glyphSize; // r15
  unsigned __int64 maxSizeOfInstructions; // r14
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm2
  __int128 v25; // xmm3
  _QWORD v26[5]; // [rsp+0h] [rbp-28h] BYREF

  v26[0] = v3;
  exec->face = face;
  exec->size = size;
  if ( size )
  {
    exec->numFDefs = size->num_function_defs;
    exec->maxFDefs = size->max_function_defs;
    exec->numIDefs = size->num_instruction_defs;
    exec->maxIDefs = size->max_instruction_defs;
    exec->FDefs = size->function_defs;
    exec->IDefs = size->instruction_defs;
    *(_OWORD *)&exec->tt_metrics.compensations[3] = *(_OWORD *)&size->ttmetrics.compensations[3];
    v5 = *(_OWORD *)&size->ttmetrics.x_ratio;
    v6 = *(_OWORD *)&size->ttmetrics.ppem;
    v7 = *(_OWORD *)&size->ttmetrics.scale;
    *(_OWORD *)&exec->tt_metrics.compensations[1] = *(_OWORD *)&size->ttmetrics.compensations[1];
    *(_OWORD *)&exec->tt_metrics.scale = v7;
    *(_OWORD *)&exec->tt_metrics.ppem = v6;
    *(_OWORD *)&exec->tt_metrics.x_ratio = v5;
    exec->metrics.max_advance = size->metrics.max_advance;
    v8 = *(_OWORD *)&size->metrics.x_ppem;
    v9 = *(_OWORD *)&size->metrics.y_scale;
    *(_OWORD *)&exec->metrics.descender = *(_OWORD *)&size->metrics.descender;
    *(_OWORD *)&exec->metrics.y_scale = v9;
    *(_OWORD *)&exec->metrics.x_ppem = v8;
    exec->maxFunc = size->max_func;
    exec->maxIns = size->max_ins;
    exec->codeRangeTable[0] = size->codeRangeTable[0];
    exec->codeRangeTable[1] = size->codeRangeTable[1];
    exec->codeRangeTable[2] = size->codeRangeTable[2];
    *(_OWORD *)&exec->GS.scan_type = *(_OWORD *)&size->GS.scan_type;
    *(_OWORD *)&exec->GS.single_width_value = *(_OWORD *)&size->GS.single_width_value;
    v10 = *(_OWORD *)&size->GS.rp0;
    v11 = *(_OWORD *)&size->GS.freeVector.y;
    v12 = *(_OWORD *)&size->GS.minimum_distance;
    *(_OWORD *)&exec->GS.control_value_cutin = *(_OWORD *)&size->GS.control_value_cutin;
    *(_OWORD *)&exec->GS.minimum_distance = v12;
    *(_OWORD *)&exec->GS.freeVector.y = v11;
    *(_OWORD *)&exec->GS.rp0 = v10;
    *(_OWORD *)&exec->cvtSize = *(_OWORD *)&size->cvt_size;
    exec->storeSize = size->storage_size;
    exec->storage = size->storage;
    v13 = *(_OWORD *)&size->twilight.memory;
    v14 = *(_OWORD *)&size->twilight.org;
    v15 = *(_OWORD *)&size->twilight.contours;
    *(_OWORD *)&exec->twilight.orus = *(_OWORD *)&size->twilight.orus;
    *(_OWORD *)&exec->twilight.org = v14;
    *(_OWORD *)&exec->twilight.memory = v13;
    *(_OWORD *)&exec->twilight.contours = v15;
    *(_OWORD *)&exec->zp0.memory = 0;
    *(_OWORD *)&exec->zp0.org = 0;
    *(_OWORD *)&exec->zp0.orus = 0;
    *(_OWORD *)&exec->zp0.contours = 0;
    *(_OWORD *)&exec->zp1.memory = 0;
    *(_OWORD *)&exec->zp1.org = 0;
    *(_OWORD *)&exec->zp1.orus = 0;
    *(_OWORD *)&exec->zp1.contours = 0;
    *(_OWORD *)&exec->zp2.memory = 0;
    *(_OWORD *)&exec->zp2.org = 0;
    *(_OWORD *)&exec->zp2.orus = 0;
    *(_OWORD *)&exec->zp2.contours = 0;
  }
  memory = exec->memory;
  stackSize = exec->stackSize;
  v18 = face->max_profile.maxStackElements + 32LL;
  if ( stackSize >= v18 )
  {
    v18 = exec->stackSize;
  }
  else
  {
    exec->stack = (FT_Long *)ft_mem_realloc(memory, 1, 8 * stackSize, 8 * v18, exec->stack, (FT_Error *)v26);
    result = v26[0];
    if ( LODWORD(v26[0]) )
    {
      exec->stackSize = stackSize;
      return result;
    }
    memory = exec->memory;
  }
  exec->stackSize = v18;
  glyphSize = exec->glyphSize;
  maxSizeOfInstructions = face->max_profile.maxSizeOfInstructions;
  if ( glyphSize >= maxSizeOfInstructions )
  {
    LODWORD(maxSizeOfInstructions) = exec->glyphSize;
  }
  else
  {
    exec->glyphIns = (FT_Byte *)ft_mem_realloc(
                                  memory,
                                  1,
                                  exec->glyphSize,
                                  maxSizeOfInstructions,
                                  exec->glyphIns,
                                  (FT_Error *)v26 + 1);
    result = HIDWORD(v26[0]);
    if ( HIDWORD(v26[0]) )
    {
      exec->glyphSize = (unsigned __int16)glyphSize;
      return result;
    }
  }
  exec->glyphSize = (unsigned __int16)maxSizeOfInstructions;
  *(_DWORD *)&exec->pts.n_points = 0;
  v22 = *(_OWORD *)&exec->pts.org;
  v23 = *(_OWORD *)&exec->pts.orus;
  v24 = *(_OWORD *)&exec->pts.contours;
  *(_OWORD *)&exec->zp1.org = v22;
  *(_OWORD *)&exec->zp1.orus = v23;
  *(_OWORD *)&exec->zp1.contours = v24;
  v25 = *(_OWORD *)&exec->pts.memory;
  *(_OWORD *)&exec->zp1.memory = v25;
  *(_OWORD *)&exec->zp2.org = v22;
  *(_OWORD *)&exec->zp2.orus = v23;
  *(_OWORD *)&exec->zp2.contours = v24;
  *(_OWORD *)&exec->zp2.memory = v25;
  *(_OWORD *)&exec->zp0.org = v22;
  *(_OWORD *)&exec->zp0.orus = v23;
  *(_OWORD *)&exec->zp0.contours = v24;
  *(_OWORD *)&exec->zp0.memory = v25;
  exec->instruction_trap = 0;
  return 0;
}


// Address: 0x28302b0 | Name: TT_MulFix14_long_long
FT_Int32 __fastcall TT_MulFix14_long_long(FT_Int32 a, FT_Int b)
{
  return (unsigned __int64)(a * (__int64)b + ((a * (__int64)b) >> 63) + 0x2000) >> 14;
}


// Address: 0x28302d0 | Name: Project_x
FT_F26Dot6 __fastcall Project_x(TT_ExecContext exc, FT_Pos dx_0, FT_Pos dy)
{
  return dx_0;
}


// Address: 0x28302e0 | Name: Project_y
FT_F26Dot6 __fastcall Project_y(TT_ExecContext exc, FT_Pos dx_0, FT_Pos dy)
{
  return dy;
}


// Address: 0x28302f0 | Name: Project
FT_F26Dot6 __fastcall Project(TT_ExecContext exc, FT_Pos dx_0, FT_Pos dy)
{
  __int64 v3; // rsi

  v3 = exc->GS.projVector.x * (__int64)(int)dx_0;
  return (int)((unsigned __int64)(((v3 + exc->GS.projVector.y * (__int64)(int)dy) >> 63)
                                + v3
                                + exc->GS.projVector.y * (__int64)(int)dy
                                + 0x2000) >> 14);
}


// Address: 0x2830330 | Name: Dual_Project
FT_F26Dot6 __fastcall Dual_Project(TT_ExecContext exc, FT_Pos dx_0, FT_Pos dy)
{
  __int64 v3; // rsi

  v3 = exc->GS.dualVector.x * (__int64)(int)dx_0;
  return (int)((unsigned __int64)(((v3 + exc->GS.dualVector.y * (__int64)(int)dy) >> 63)
                                + v3
                                + exc->GS.dualVector.y * (__int64)(int)dy
                                + 0x2000) >> 14);
}


// Address: 0x2830370 | Name: Direct_Move
void __fastcall Direct_Move(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  __int64 v6; // rcx
  FT_Long v7; // rax

  if ( exc->GS.freeVector.x )
  {
    if ( LODWORD(exc->face->root.driver[2].root.library) == 38 && exc->ignore_x_mode && (exc->sph_tweak_flags & 1) == 0 )
    {
      v6 = point;
    }
    else
    {
      v7 = FT_MulDiv(distance, exc->GS.freeVector.x, exc->F_dot_P);
      v6 = point;
      zone->cur[point].x += v7;
    }
    zone->tags[v6] |= 8u;
  }
  if ( exc->GS.freeVector.y )
  {
    zone->cur[point].y += FT_MulDiv(distance, exc->GS.freeVector.y, exc->F_dot_P);
    zone->tags[point] |= 0x10u;
  }
}


// Address: 0x2830430 | Name: Direct_Move_Orig
void __fastcall Direct_Move_Orig(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  if ( exc->GS.freeVector.x )
    zone->org[point].x += FT_MulDiv(distance, exc->GS.freeVector.x, exc->F_dot_P);
  if ( exc->GS.freeVector.y )
    zone->org[point].y += FT_MulDiv(distance, exc->GS.freeVector.y, exc->F_dot_P);
}


// Address: 0x28304b0 | Name: Direct_Move_X
void __fastcall Direct_Move_X(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  __int64 v4; // rax

  if ( LODWORD(exc->face->root.driver[2].root.library) == 38 && exc->ignore_x_mode )
  {
    v4 = point;
  }
  else
  {
    v4 = point;
    zone->cur[point].x += distance;
  }
  zone->tags[v4] |= 8u;
}


// Address: 0x28304f0 | Name: Direct_Move_Orig_X
void __fastcall Direct_Move_Orig_X(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  zone->org[point].x += distance;
}


// Address: 0x2830500 | Name: Direct_Move_Y
void __fastcall Direct_Move_Y(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  zone->cur[point].y += distance;
  zone->tags[point] |= 0x10u;
}


// Address: 0x2830520 | Name: Direct_Move_Orig_Y
void __fastcall Direct_Move_Orig_Y(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance)
{
  zone->org[point].y += distance;
}


// Address: 0x2830530 | Name: Round_None
FT_F26Dot6 __fastcall Round_None(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 result; // rax
  FT_F26Dot6 v4; // rdx

  if ( distance < 0 )
    return (distance - compensation) & ((distance - compensation) >> 63);
  result = 0;
  v4 = distance + compensation;
  if ( v4 >= 0 )
    return v4;
  return result;
}


// Address: 0x2830550 | Name: Round_To_Grid
FT_F26Dot6 __fastcall Round_To_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 result; // rax

  if ( distance < 0 )
    return -(__int64)((compensation + 32 - distance) & 0xFFFFFFFFFFFFFFC0LL)
         & (-(__int64)((compensation + 32 - distance) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
  result = 0;
  if ( distance + compensation + 32 >= 0 )
    return (distance + compensation + 32) & 0xFFFFFFFFFFFFFFC0LL;
  return result;
}


// Address: 0x2830590 | Name: Round_Up_To_Grid
FT_F26Dot6 __fastcall Round_Up_To_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 result; // rax

  if ( distance < 0 )
    return -(__int64)((compensation + 63 - distance) & 0xFFFFFFFFFFFFFFC0LL)
         & (-(__int64)((compensation + 63 - distance) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
  result = 0;
  if ( distance + compensation + 63 >= 0 )
    return (distance + compensation + 63) & 0xFFFFFFFFFFFFFFC0LL;
  return result;
}


// Address: 0x28305d0 | Name: Round_Down_To_Grid
FT_F26Dot6 __fastcall Round_Down_To_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 result; // rax
  FT_F26Dot6 v4; // rdx

  if ( distance < 0 )
    return -(__int64)((compensation - distance) & 0xFFFFFFFFFFFFFFC0LL)
         & (-(__int64)((compensation - distance) & 0xFFFFFFFFFFFFFFC0LL) >> 63);
  result = 0;
  v4 = (distance + compensation) & 0xFFFFFFFFFFFFFFC0LL;
  if ( v4 >= 0 )
    return v4;
  return result;
}


// Address: 0x2830600 | Name: Round_To_Half_Grid
FT_F26Dot6 __fastcall Round_To_Half_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 v3; // rdx
  FT_F26Dot6 result; // rax
  signed __int64 v5; // rdx

  if ( distance < 0 )
  {
    v5 = (compensation - distance) & 0xFFFFFFFFFFFFFFC0LL | 0x20;
    result = -32;
    if ( v5 >= 0 )
      return -v5;
  }
  else
  {
    v3 = (distance + compensation) & 0xFFFFFFFFFFFFFFC0LL | 0x20;
    result = 32;
    if ( v3 >= 0 )
      return v3;
  }
  return result;
}


// Address: 0x2830640 | Name: Round_To_Double_Grid
FT_F26Dot6 __fastcall Round_To_Double_Grid(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 result; // rax

  if ( distance < 0 )
    return -(__int64)((compensation + 16 - distance) & 0xFFFFFFFFFFFFFFE0LL)
         & (-(__int64)((compensation + 16 - distance) & 0xFFFFFFFFFFFFFFE0LL) >> 63);
  result = 0;
  if ( distance + compensation + 16 >= 0 )
    return (distance + compensation + 16) & 0xFFFFFFFFFFFFFFE0LL;
  return result;
}


// Address: 0x2830680 | Name: Round_Super
FT_F26Dot6 __fastcall Round_Super(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 result; // rax
  FT_F26Dot6 phase; // rcx
  FT_F26Dot6 v5; // rax
  FT_F26Dot6 v6; // rcx

  if ( distance < 0 )
  {
    phase = exc->phase;
    v5 = phase + ((exc->threshold + compensation - distance - phase) & -exc->period);
    v6 = -phase;
    result = -v5;
    if ( result > 0 )
      return v6;
  }
  else
  {
    result = exc->phase + ((exc->threshold + distance + compensation - exc->phase) & -exc->period);
    if ( result < 0 )
      return exc->phase;
  }
  return result;
}


// Address: 0x28306e0 | Name: Round_Super_45
FT_F26Dot6 __fastcall Round_Super_45(TT_ExecContext exc, FT_F26Dot6 distance, FT_F26Dot6 compensation)
{
  FT_F26Dot6 v3; // r8
  FT_F26Dot6 v4; // rcx
  FT_F26Dot6 v5; // rcx
  FT_F26Dot6 phase; // r8
  FT_F26Dot6 v8; // rcx
  FT_F26Dot6 v9; // rax
  FT_F26Dot6 v10; // r8

  if ( distance < 0 )
  {
    phase = exc->phase;
    v8 = exc->threshold + compensation - distance;
    v9 = v8 - phase;
    v10 = -phase;
    if ( v9 % exc->period - v8 <= 0 )
      return v9 % exc->period - v8;
    return v10;
  }
  else
  {
    v3 = exc->phase;
    v4 = exc->threshold + distance + compensation - v3;
    v5 = v3 + v4 - v4 % exc->period;
    if ( v5 < 0 )
      return exc->phase;
    return v5;
  }
}


// Address: 0x2830750 | Name: _iup_worker_interpolate
// local variable allocation has failed, the output may be wrong!
void __fastcall iup_worker_interpolate(IUP_Worker worker, FT_UInt p1, FT_UInt p2, FT_UInt ref1, FT_UInt ref2)
{
  FT_UInt max_points; // eax
  FT_UInt v8; // ebx
  FT_Vector *orus; // rdx
  FT_Pos x; // rsi
  FT_Pos v11; // rax
  bool v12; // cc
  FT_Pos v13; // r12
  unsigned __int64 v14; // rax
  FT_Vector *orgs; // rdi
  FT_Vector *curs; // rdx
  unsigned __int64 v17; // rcx
  FT_Pos v18; // rbp
  unsigned __int64 v19; // rax
  FT_Pos v20; // r9
  FT_Pos v21; // r10
  FT_Pos v22; // r11
  FT_Pos v23; // r15
  char v24; // r8
  int v25; // eax
  FT_Vector *v26; // rsi
  FT_Pos v27; // rcx
  FT_Pos v28; // rcx
  FT_Pos v29; // rdi
  FT_Pos v30; // r15
  FT_Pos v31; // rdi
  FT_Vector *v32; // [rsp+0h] [rbp-68h]
  FT_Long a_; // [rsp+8h] [rbp-60h]
  FT_Pos v34; // [rsp+10h] [rbp-58h]
  FT_Pos v35; // [rsp+18h] [rbp-50h]
  FT_Pos v36; // [rsp+20h] [rbp-48h]
  FT_Long b_; // [rsp+28h] [rbp-40h]
  int v38; // [rsp+30h] [rbp-38h]

  if ( p1 <= p2 )
  {
    max_points = worker->max_points;
    if ( max_points > ref1 && max_points > ref2 )
    {
      v8 = p1;
      orus = worker->orus;
      x = orus[ref1].x;
      v32 = orus;
      v11 = orus[ref2].x;
      v12 = x <= v11;
      v13 = v11;
      if ( x >= v11 )
        v13 = orus[ref1].x;
      if ( x > v11 )
        x = orus[ref2].x;
      v14 = ref2;
      if ( !v12 )
      {
        v14 = ref1;
        *(_QWORD *)&ref1 = ref2;
      }
      orgs = worker->orgs;
      curs = worker->curs;
      v17 = *(_QWORD *)&ref1;
      v18 = worker->orgs[v17].x;
      v19 = v14;
      v20 = worker->orgs[v19].x;
      v21 = curs[v17].x;
      v22 = v21 - v18;
      v23 = curs[v19].x - v20;
      v38 = x;
      b_ = v13 - x;
      if ( v13 == x || curs[v19].x == v21 )
      {
        do
        {
          v27 = orgs[v8].x;
          if ( v27 <= v18 )
          {
            v28 = v22 + v27;
          }
          else
          {
            v12 = v27 < v20;
            v28 = v27 + v23;
            if ( v12 )
              v28 = v21;
          }
          curs[v8++].x = v28;
        }
        while ( v8 <= p2 );
      }
      else
      {
        a_ = curs[v19].x - v21;
        v24 = 0;
        v25 = 0;
        v26 = v32;
        v36 = curs[v17].x;
        v35 = v21 - v18;
        v34 = v23;
        while ( 1 )
        {
          v29 = orgs[v8].x;
          if ( v29 <= v18 )
          {
            v31 = v22 + v29;
          }
          else if ( v29 >= v20 )
          {
            v31 = v23 + v29;
          }
          else
          {
            if ( !v24 )
            {
              v30 = v20;
              v25 = FT_DivFix(a_, b_);
              v20 = v30;
              v23 = v34;
              v22 = v35;
              v21 = v36;
              curs = worker->curs;
              v26 = worker->orus;
              v24 = 1;
            }
            v31 = v21
                + (int)((unsigned __int64)((((LODWORD(v26[v8].x) - v38) * (__int64)v25) >> 63)
                                         + (LODWORD(v26[v8].x) - v38) * (__int64)v25
                                         + 0x8000) >> 16);
          }
          curs[v8++].x = v31;
          if ( v8 > p2 )
            break;
          orgs = worker->orgs;
        }
      }
    }
  }
}


// Address: 0x2830920 | Name: Compute_Point_Displacement
FT_Bool __fastcall Compute_Point_Displacement(
        TT_ExecContext exc,
        FT_F26Dot6 *x,
        FT_F26Dot6 *y,
        TT_GlyphZone zone,
        FT_UShort *refp)
{
  FT_UShort n_points; // si
  FT_Short n_contours; // r9
  FT_Vector *org; // r10
  FT_Vector *cur; // r11
  FT_UShort *p_rp1; // rdi
  FT_UShort v13; // di
  FT_Long v14; // r12
  __int128 v16; // [rsp+0h] [rbp-58h]
  __int128 v17; // [rsp+10h] [rbp-48h]
  FT_MemoryRec_ *memory; // [rsp+20h] [rbp-38h]
  int v19; // [rsp+28h] [rbp-30h]

  if ( (exc->opcode & 1) != 0 )
  {
    v19 = *(_DWORD *)&exc->zp0.max_points;
    memory = exc->zp0.memory;
    n_points = exc->zp0.n_points;
    n_contours = exc->zp0.n_contours;
    org = exc->zp0.org;
    cur = exc->zp0.cur;
    v17 = *(_OWORD *)&exc->zp0.contours;
    v16 = *(_OWORD *)&exc->zp0.orus;
    p_rp1 = &exc->GS.rp1;
  }
  else
  {
    v19 = *(_DWORD *)&exc->zp1.max_points;
    memory = exc->zp1.memory;
    n_points = exc->zp1.n_points;
    n_contours = exc->zp1.n_contours;
    org = exc->zp1.org;
    cur = exc->zp1.cur;
    v17 = *(_OWORD *)&exc->zp1.contours;
    v16 = *(_OWORD *)&exc->zp1.orus;
    p_rp1 = &exc->GS.rp2;
  }
  v13 = *p_rp1;
  if ( v13 >= n_points )
  {
    if ( exc->pedantic_hinting )
      exc->error = 134;
    *refp = 0;
    return 1;
  }
  else
  {
    *(_DWORD *)&zone->max_points = v19;
    zone->memory = memory;
    zone->n_points = n_points;
    zone->n_contours = n_contours;
    zone->org = org;
    zone->cur = cur;
    *(_OWORD *)&zone->contours = v17;
    *(_OWORD *)&zone->orus = v16;
    *refp = v13;
    v14 = exc->func_project(exc, cur[v13].x - org[v13].x, cur[v13].y - org[v13].y);
    *x = FT_MulDiv(v14, exc->GS.freeVector.x, exc->F_dot_P);
    *y = FT_MulDiv(v14, exc->GS.freeVector.y, exc->F_dot_P);
    return 0;
  }
}


