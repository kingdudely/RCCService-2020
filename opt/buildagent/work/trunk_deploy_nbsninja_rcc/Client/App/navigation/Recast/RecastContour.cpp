// Address: 0x1ef3b20 | Name: _Z15rcBuildContoursP9rcContextR20rcCompactHeightfieldfiR12rcContourSeti
__int64 __fastcall rcBuildContours(
        rcContext *ctx,
        rcCompactHeightfield *chf,
        float maxError,
        const int maxEdgeLen,
        rcContourSet *cset,
        char buildFlags)
{
  void *v7; // r12
  int v8; // r14d
  float v9; // eax
  float v10; // ecx
  float v11; // edx
  float v13; // esi
  float v14; // xmm4_4
  float *v15; // rax
  float v16; // xmm3_4
  int v17; // ecx
  int v18; // ebx
  rcContour *v19; // rax
  char *v20; // rbx
  _BYTE *v21; // rdi
  rcCompactHeightfield *v22; // rsi
  __int64 v23; // r12
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rbp
  __int64 v28; // rdx
  __int16 v29; // ax
  unsigned int v30; // r15d
  __int64 v31; // r14
  __int64 v32; // rcx
  __int16 v33; // cx
  char v34; // al
  bool v35; // cl
  __int64 v36; // rsi
  __int16 v37; // si
  char v38; // r8
  __int64 v39; // rcx
  __int16 v40; // cx
  char v41; // r9
  __int64 v42; // r15
  __int16 v43; // cx
  rcContourSet *v44; // r15
  unsigned __int64 v45; // rbp
  char *v46; // rcx
  unsigned __int64 v47; // rax
  char *v48; // rcx
  int *v49; // r14
  int *v50; // r10
  __int64 v51; // r8
  int v52; // eax
  _DWORD *v53; // r13
  int *v54; // r9
  int *v55; // r11
  _BYTE *v56; // rsi
  __int64 v57; // rdx
  unsigned __int64 v58; // rdi
  unsigned __int64 v59; // rdi
  char v60; // al
  _DWORD *v61; // rbx
  int *v62; // r12
  __int64 v63; // r13
  _DWORD *v64; // rax
  _DWORD *v65; // rdi
  unsigned __int64 v66; // r15
  _DWORD *v67; // rbx
  __int64 v68; // r8
  unsigned __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rsi
  __int64 v74; // rbp
  __int128 v75; // xmm1
  __int128 v76; // xmm1
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __int64 v79; // rbx
  __int64 v80; // rsi
  __int64 v81; // rdx
  __int64 v82; // rbp
  __int128 v83; // xmm1
  rcContext *v84; // rax
  unsigned __int64 v85; // rbp
  __int64 v86; // rbx
  int *v87; // rax
  _DWORD *v88; // rdi
  __int64 v89; // rbx
  __int64 v90; // rbx
  unsigned __int64 v91; // r8
  __int64 v92; // rsi
  __int64 v93; // rcx
  __int64 v94; // r9
  __int64 v95; // rdx
  __int64 v96; // rbp
  __int128 v97; // xmm1
  __int128 v98; // xmm1
  __int128 v99; // xmm1
  __int128 v100; // xmm1
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // r9
  __int64 v104; // rbp
  __int128 v105; // xmm1
  int *v106; // rbx
  int *v107; // rbx
  _BYTE *v108; // r12
  int v109; // eax
  int v110; // ebp
  __int64 v111; // rcx
  signed int v112; // esi
  rcContext *v113; // rdx
  int v114; // edx
  char v115; // r9
  rcCompactHeightfield *v116; // rax
  __int64 v117; // r12
  int v118; // r11d
  _BYTE *v119; // r15
  unsigned int v120; // r14d
  char v121; // cl
  unsigned __int64 v122; // rdi
  char v123; // cl
  unsigned int v124; // edx
  __int64 v125; // r9
  unsigned __int8 v126; // r10
  __int64 v127; // rcx
  int v128; // edx
  int v129; // ebp
  unsigned __int64 v130; // rsi
  unsigned __int64 v131; // rsi
  unsigned __int64 v132; // rdx
  unsigned __int64 v133; // rbp
  __int64 v134; // r13
  int v135; // edx
  int v136; // edi
  __int64 v137; // r8
  unsigned __int64 v138; // rcx
  unsigned __int64 v139; // rbp
  unsigned __int64 v140; // rcx
  bool v141; // cl
  char v142; // r8
  unsigned int v143; // edx
  bool v144; // di
  unsigned int v145; // edx
  bool v146; // bp
  bool v147; // r8
  unsigned __int64 v148; // r15
  __int64 v149; // rbx
  int v150; // edx
  int v151; // r14d
  int v152; // ecx
  char *v153; // r11
  __int64 v154; // rbp
  __int64 v155; // rsi
  int v156; // eax
  unsigned __int64 v157; // rax
  int v158; // eax
  int v159; // edx
  unsigned __int64 v160; // r12
  char *v161; // r15
  __int64 v162; // r12
  __int64 v163; // r12
  __int64 v164; // r12
  __int64 v165; // r15
  __int64 v166; // rbx
  int v167; // r13d
  void *v168; // rax
  __int64 v169; // rcx
  __int64 v170; // rax
  unsigned __int64 v171; // r8
  __int64 v172; // rcx
  __int64 v173; // r13
  char *v174; // rdi
  __int64 v175; // r12
  __int64 v176; // rax
  unsigned __int64 v177; // r8
  __int64 v178; // rax
  __int64 v179; // r12
  __int64 v180; // r13
  char *v181; // rdi
  __int64 v182; // r12
  __int64 v183; // rax
  unsigned __int64 v184; // r8
  __int64 v185; // rax
  __int64 v186; // r12
  char *v187; // rbx
  int v188; // r13d
  char *v189; // rax
  int v190; // edx
  char *v191; // rdi
  __int64 v192; // r12
  __int64 v193; // rax
  unsigned __int64 v194; // r8
  __int64 v195; // rax
  __int64 v196; // rcx
  __int64 v197; // r9
  __int64 v198; // rbx
  __int64 v199; // rdx
  __int64 v200; // rsi
  __int64 v201; // rdx
  __int64 v202; // rsi
  __int64 v203; // rdx
  __int64 v204; // rsi
  __int64 v205; // rdx
  __int128 v206; // xmm1
  __int128 v207; // xmm1
  __int128 v208; // xmm1
  __int128 v209; // xmm1
  __int64 v210; // rdx
  __int64 v211; // rsi
  __int64 v212; // r9
  __int64 v213; // rbx
  __int128 v214; // xmm1
  __int64 v215; // rbx
  __int128 v216; // xmm1
  __int128 v217; // xmm1
  __int128 v218; // xmm1
  __int128 v219; // xmm1
  __int64 v220; // rcx
  __int64 v221; // rsi
  __int64 v222; // rdx
  __int64 v223; // rbx
  __int128 v224; // xmm1
  __int64 v225; // rbx
  __int128 v226; // xmm1
  __int128 v227; // xmm1
  __int128 v228; // xmm1
  __int128 v229; // xmm1
  __int64 v230; // rcx
  __int64 v231; // rsi
  __int64 v232; // rdx
  __int64 v233; // rbx
  __int128 v234; // xmm1
  __int64 v235; // rbx
  __int128 v236; // xmm1
  __int128 v237; // xmm1
  __int128 v238; // xmm1
  __int128 v239; // xmm1
  __int64 v240; // rcx
  __int64 v241; // rsi
  __int64 v242; // rdx
  __int64 v243; // rbx
  __int128 v244; // xmm1
  __int64 v245; // r12
  __int64 v246; // rax
  char *v247; // r9
  int v248; // ebp
  int v249; // r8d
  int v250; // ecx
  int *v251; // rdi
  int v252; // r11d
  int v253; // edx
  int v254; // r15d
  char *v255; // rax
  char *v256; // rbp
  char *v257; // rbx
  char *v258; // rbx
  int *v259; // rbx
  char *v260; // rbx
  char *v261; // rbx
  char *v262; // rbx
  __int64 v263; // rdx
  signed int v264; // ecx
  int v265; // r12d
  __int64 v266; // r15
  int v267; // edx
  int v268; // eax
  int v269; // edi
  int v270; // ecx
  int v271; // ebx
  int v272; // r9d
  int *v273; // r15
  int v274; // r10d
  int v275; // r14d
  int v276; // r8d
  int v277; // r11d
  int v278; // eax
  int v279; // ecx
  bool v280; // al
  bool v281; // cl
  float v282; // xmm0_4
  float v283; // xmm1_4
  float v284; // xmm3_4
  int v285; // ebx
  float v286; // xmm5_4
  int v287; // ebp
  int v288; // edi
  float v289; // xmm6_4
  float v290; // xmm7_4
  float v291; // xmm5_4
  float v292; // xmm5_4
  int v293; // kr00_4
  __int64 v294; // rax
  char *v295; // r8
  char *v296; // rax
  __int64 v297; // r9
  unsigned __int64 v298; // r8
  __int64 v299; // rsi
  __int64 v300; // rcx
  __int64 v301; // r10
  __int64 v302; // rdx
  __int64 v303; // rbp
  __int128 v304; // xmm1
  __int128 v305; // xmm1
  __int128 v306; // xmm1
  __int128 v307; // xmm1
  __int64 v308; // rcx
  __int64 v309; // rdx
  __int64 v310; // r10
  __int64 v311; // rbp
  __int128 v312; // xmm1
  char *v313; // rbp
  int v314; // edi
  __int64 v315; // rcx
  int v316; // esi
  int *v317; // rdi
  __int64 v318; // rcx
  signed int v319; // ecx
  int v320; // r12d
  int v321; // ebx
  int *v322; // r8
  int *v323; // r11
  int *v324; // r14
  __int64 v325; // rdx
  int *v326; // rdi
  int v327; // r9d
  int v328; // edx
  __int64 v329; // rsi
  int v330; // r12d
  int v331; // r8d
  int v332; // eax
  int v333; // ebx
  __int64 v334; // rcx
  unsigned __int64 v335; // rbx
  int v336; // r12d
  int v337; // r14d
  int *v338; // rax
  int *v339; // rsi
  _DWORD *v340; // rdi
  __int64 v341; // r10
  unsigned __int64 v342; // r8
  __int64 v343; // rcx
  unsigned int v344; // eax
  __int64 v345; // r11
  int *v346; // r9
  unsigned __int64 v347; // rbp
  __int64 v348; // r13
  int *v349; // rax
  _DWORD *v350; // rdi
  __int64 v351; // r15
  unsigned __int64 v352; // r8
  __int64 v353; // rbx
  __int64 v354; // rcx
  __int64 v355; // rdx
  __int64 v356; // rsi
  __int64 v357; // rbp
  __int128 v358; // xmm1
  __int128 v359; // xmm1
  __int128 v360; // xmm1
  __int128 v361; // xmm1
  __int64 v362; // rcx
  __int64 v363; // rsi
  __int64 v364; // rdx
  __int64 v365; // rbp
  __int128 v366; // xmm1
  int *v367; // rbx
  int v368; // edi
  __int64 v369; // rcx
  int v370; // esi
  int *v371; // rdi
  int v372; // r14d
  int v373; // ecx
  int v374; // esi
  int v375; // ebx
  int v376; // r9d
  int v377; // edi
  int v378; // ebp
  int v379; // ecx
  bool v380; // al
  bool v381; // cc
  int v382; // ecx
  int v383; // eax
  int v384; // eax
  int *v385; // rsi
  unsigned __int64 v386; // rdi
  signed int v387; // r15d
  int v388; // ebp
  __int64 v389; // r8
  __int64 v390; // rdi
  __int64 v391; // rsi
  __int64 v392; // rax
  __int64 v393; // r12
  unsigned __int64 v394; // rbx
  int *v395; // rax
  _DWORD *v396; // rdi
  __int64 v397; // r15
  unsigned __int64 v398; // r8
  __int64 v399; // rbx
  __int64 v400; // rdx
  __int64 v401; // r9
  __int64 v402; // rsi
  __int64 v403; // rcx
  __int128 v404; // xmm1
  __int128 v405; // xmm1
  __int128 v406; // xmm1
  __int128 v407; // xmm1
  __int64 v408; // rdx
  __int64 v409; // rsi
  __int64 v410; // r9
  __int64 v411; // rcx
  __int128 v412; // xmm1
  int *v413; // rbx
  int *v414; // rbx
  int nconts; // eax
  rcContour *v416; // rbx
  rcContour *conts; // rdi
  __int64 v418; // rax
  __int64 v419; // rcx
  __int128 v420; // xmm0
  rcContour *v421; // r12
  __int64 v422; // rbp
  int *v423; // rax
  int *p_nverts; // rbx
  __int64 v425; // rcx
  int *v426; // rax
  __int64 v427; // rcx
  __int64 v428; // rdx
  __int64 v429; // rsi
  int *v430; // rax
  int *p_nrverts; // rbx
  __int64 v432; // rcx
  int *rverts; // rax
  __int64 v434; // rcx
  __int64 v435; // rdx
  __int64 v436; // rsi
  __int64 v437; // rcx
  int *v438; // r12
  int *v439; // r14
  __int64 v440; // r15
  char *v441; // rax
  __int64 v442; // rsi
  char *v443; // rdi
  __int64 v444; // r10
  unsigned __int64 v445; // r8
  __int64 v446; // rcx
  __int64 v447; // rcx
  unsigned __int64 v448; // rbp
  __int64 v449; // r13
  char *v450; // rax
  _DWORD *v451; // rdi
  __int64 v452; // r15
  __int64 v453; // rcx
  unsigned __int64 v454; // r8
  __int64 v455; // rsi
  __int64 v456; // r15
  char *v457; // rbp
  __int64 v458; // rsi
  char *v459; // rax
  __int64 v460; // rcx
  int *v461; // r12
  int *v462; // r14
  __int64 v463; // r15
  char *v464; // rax
  char *v465; // rdi
  __int64 v466; // rbp
  __int64 v467; // rdx
  unsigned __int64 v468; // r8
  __int64 v469; // rdx
  __int64 v470; // rbp
  char *v471; // rbx
  __int64 v472; // rcx
  unsigned __int64 v473; // rbp
  __int64 v474; // r15
  int *v475; // rax
  _DWORD *v476; // rdi
  __int64 v477; // rbx
  __int64 v478; // rcx
  unsigned __int64 v479; // r8
  __int64 v480; // rsi
  __int64 v481; // rbx
  int *v482; // rbx
  __int64 v483; // rcx
  __int64 v484; // r9
  __int64 v485; // rsi
  __int64 v486; // r10
  __int64 v487; // rdx
  __int64 v488; // r9
  __int64 v489; // rsi
  __int64 v490; // r10
  __int64 v491; // rdx
  __int64 v492; // rdx
  __int128 v493; // xmm1
  __int128 v494; // xmm1
  __int128 v495; // xmm1
  __int128 v496; // xmm1
  __int64 v497; // r11
  __int64 v498; // rdx
  __int64 v499; // r9
  __int64 v500; // rsi
  __int128 v501; // xmm1
  char *v502; // rbp
  __int64 v503; // rbp
  __int128 v504; // xmm1
  __int128 v505; // xmm1
  __int128 v506; // xmm1
  __int128 v507; // xmm1
  __int64 v508; // rcx
  __int64 v509; // rdx
  __int64 v510; // r10
  __int64 v511; // rbp
  __int128 v512; // xmm1
  __int64 v513; // rcx
  __int128 v514; // xmm1
  __int128 v515; // xmm1
  __int128 v516; // xmm1
  __int128 v517; // xmm1
  __int64 v518; // r10
  __int64 v519; // rsi
  __int64 v520; // r9
  __int64 v521; // rcx
  __int128 v522; // xmm1
  __int64 v523; // rbp
  __int128 v524; // xmm1
  __int128 v525; // xmm1
  __int128 v526; // xmm1
  __int128 v527; // xmm1
  __int64 v528; // rcx
  __int64 v529; // rdx
  __int64 v530; // r10
  __int64 v531; // rbp
  __int128 v532; // xmm1
  int *v533; // rbx
  __int64 v534; // rcx
  __int64 v535; // rbx
  int v536; // ebp
  __int64 v537; // r15
  __int64 v538; // rbx
  int v539; // r12d
  __int64 v540; // rbp
  int v541; // ebx
  __int64 v542; // rbx
  __int64 v543; // rcx
  int *v544; // rbx
  int v545; // r12d
  int v546; // r14d
  char *v547; // rax
  int *v548; // r9
  char *v549; // rdi
  int v550; // ebx
  __int64 v551; // rbp
  __int64 v552; // rcx
  unsigned __int64 v553; // r8
  __int64 v554; // rsi
  __int64 v555; // rbp
  char *v556; // rbx
  __int64 v557; // rcx
  unsigned __int64 v558; // rbp
  int *v559; // r13
  int v560; // r14d
  int v561; // r12d
  int *v562; // rax
  _DWORD *v563; // rdi
  __int64 v564; // rbx
  __int64 v565; // rcx
  unsigned __int64 v566; // r8
  __int64 v567; // rsi
  __int64 v568; // rbx
  int *v569; // rbx
  __int64 v570; // rcx
  unsigned __int64 v571; // rbp
  int *v572; // r12
  int v573; // r14d
  int v574; // r13d
  int *v575; // rax
  int v576; // edx
  _DWORD *v577; // rdi
  __int64 v578; // rbx
  __int64 v579; // rcx
  unsigned __int64 v580; // r8
  __int64 v581; // rsi
  __int64 v582; // rcx
  int *v583; // rbp
  int *v584; // r12
  int v585; // r14d
  char *v586; // rax
  char *v587; // rdi
  __int64 v588; // rbx
  int v589; // ebp
  __int64 v590; // rcx
  unsigned __int64 v591; // r8
  __int64 v592; // rsi
  __int64 v593; // rbx
  char *v594; // rbx
  int v595; // r12d
  __int64 v596; // rcx
  unsigned __int64 v597; // rbp
  int *v598; // r15
  int v599; // r14d
  int v600; // r13d
  int *v601; // rax
  int v602; // edx
  _DWORD *v603; // rdi
  __int64 v604; // rbx
  __int64 v605; // rcx
  unsigned __int64 v606; // r8
  __int64 v607; // rsi
  __int64 v608; // rbx
  int *v609; // rbx
  int v610; // r12d
  __int64 v611; // rcx
  unsigned __int64 v612; // rbp
  int *v613; // r15
  int v614; // r14d
  int *v615; // rax
  _DWORD *v616; // rdi
  __int64 v617; // rbx
  __int64 v618; // rcx
  unsigned __int64 v619; // r8
  __int64 v620; // rsi
  __int64 v621; // rbx
  int *v622; // rbx
  __int64 v623; // rcx
  unsigned __int64 v624; // rbp
  int *v625; // r15
  int v626; // r14d
  int *v627; // rax
  int v628; // edx
  _DWORD *v629; // rdi
  __int64 v630; // rbx
  __int64 v631; // rcx
  unsigned __int64 v632; // r8
  __int64 v633; // rsi
  __int64 v634; // rbx
  int *v635; // rbx
  __int64 v636; // rcx
  __int64 v637; // r10
  __int64 v638; // rdx
  __int64 v639; // r10
  __int64 v640; // rdx
  __int64 v641; // r9
  __int64 v642; // rdx
  __int64 v643; // r10
  __int64 v644; // rdx
  __int64 v645; // r10
  __int64 v646; // rdx
  __int64 v647; // r10
  __int64 v648; // rdx
  __int64 v649; // r10
  __int64 v650; // rdx
  __int64 v651; // r10
  __int64 v652; // rdx
  __int64 v653; // rbx
  __int128 v654; // xmm1
  __int128 v655; // xmm1
  __int128 v656; // xmm1
  __int128 v657; // xmm1
  __int64 v658; // rcx
  __int64 v659; // rdx
  __int64 v660; // r10
  __int64 v661; // rbx
  __int128 v662; // xmm1
  __int64 v663; // rbp
  __int128 v664; // xmm1
  __int128 v665; // xmm1
  __int128 v666; // xmm1
  __int128 v667; // xmm1
  __int64 v668; // rcx
  __int64 v669; // rdx
  __int64 v670; // r10
  __int64 v671; // rbp
  __int128 v672; // xmm1
  __int64 v673; // rbx
  __int128 v674; // xmm1
  __int128 v675; // xmm1
  __int128 v676; // xmm1
  __int128 v677; // xmm1
  __int64 v678; // rbx
  __int64 v679; // rsi
  __int64 v680; // r9
  __int64 v681; // rdx
  __int128 v682; // xmm1
  int *v683; // rbx
  __int64 v684; // rbp
  __int128 v685; // xmm1
  __int128 v686; // xmm1
  __int128 v687; // xmm1
  __int128 v688; // xmm1
  __int64 v689; // rcx
  __int64 v690; // rdx
  __int64 v691; // r10
  __int64 v692; // rbp
  __int128 v693; // xmm1
  __int64 v694; // rbp
  __int128 v695; // xmm1
  __int128 v696; // xmm1
  __int128 v697; // xmm1
  __int128 v698; // xmm1
  __int64 v699; // rcx
  __int64 v700; // rdx
  __int64 v701; // r10
  __int64 v702; // rbp
  __int128 v703; // xmm1
  __int64 v704; // rbp
  __int128 v705; // xmm1
  __int128 v706; // xmm1
  __int128 v707; // xmm1
  __int128 v708; // xmm1
  __int64 v709; // rcx
  __int64 v710; // rdx
  __int64 v711; // r10
  __int64 v712; // rbp
  __int128 v713; // xmm1
  __int64 v714; // rbp
  __int128 v715; // xmm1
  __int128 v716; // xmm1
  __int128 v717; // xmm1
  __int128 v718; // xmm1
  __int64 v719; // rcx
  __int64 v720; // rdx
  __int64 v721; // r10
  __int64 v722; // rbp
  __int128 v723; // xmm1
  __int64 v724; // rbp
  __int128 v725; // xmm1
  __int128 v726; // xmm1
  __int128 v727; // xmm1
  __int128 v728; // xmm1
  __int64 v729; // rcx
  __int64 v730; // rdx
  __int64 v731; // r10
  __int64 v732; // rbp
  __int128 v733; // xmm1
  __int64 v734; // rbx
  int *v735; // rbx
  signed __int64 v736; // rdi
  int *v737; // r14
  int v738; // ecx
  rcCompactHeightfield *v739; // rsi
  int *v740; // rdi
  __int64 v741; // r10
  int v742; // r9d
  __int64 nverts; // r11
  int *v744; // r14
  int v745; // ebp
  __int64 v746; // r8
  __int64 v747; // rsi
  int v748; // ebx
  char v749; // dl
  unsigned int v750; // ecx
  __int64 v751; // r11
  __int64 v752; // rax
  int v753; // edi
  unsigned __int64 v754; // rbx
  _DWORD *v755; // rax
  unsigned int v756; // r14d
  char *v757; // rax
  __int64 v758; // rcx
  int v759; // r12d
  int v760; // eax
  __int64 v761; // rbp
  __int64 v762; // rbx
  rcContourSet *v763; // r13
  _DWORD *v764; // r10
  rcContour *v765; // r13
  __int64 reg; // rcx
  _QWORD *v767; // rcx
  int v768; // ebp
  int v769; // r15d
  int *v770; // r14
  __int64 v771; // rdx
  int v772; // esi
  __int64 v773; // rcx
  __int64 i; // rdx
  rcContour *v775; // rsi
  __int64 v776; // rbp
  __int64 v777; // rbx
  signed __int64 v778; // rax
  __int64 v779; // r14
  _QWORD *v780; // rdi
  signed __int64 v781; // r8
  __int64 v782; // rax
  int **v783; // r9
  int *v784; // rdx
  int v785; // r11d
  unsigned int v786; // r10d
  int v787; // r15d
  unsigned int v788; // ecx
  __int64 j; // rbp
  int v790; // esi
  int v791; // eax
  int v792; // ebp
  __int64 v793; // rdx
  __int64 v794; // rcx
  __int64 v795; // rsi
  __int64 v796; // rdx
  _QWORD *v797; // rdi
  __int64 v798; // rcx
  __int64 v799; // rdx
  __int64 v800; // rcx
  __int64 v801; // rdx
  _DWORD *v802; // r14
  _DWORD *v803; // r12
  int v804; // r11d
  _DWORD *v805; // r8
  __int64 v806; // rcx
  int v807; // edi
  int v808; // r10d
  __int64 v809; // rsi
  __int64 v810; // rax
  unsigned int v811; // ebx
  int v812; // ecx
  _DWORD *v813; // r8
  __int64 v814; // rbp
  int m; // edi
  __int64 v816; // rsi
  int v817; // edx
  __int64 v818; // rax
  int *v819; // r8
  int v820; // edx
  int v821; // eax
  __int64 v822; // r14
  __int64 v823; // rsi
  __int64 v824; // rbx
  int *v825; // r11
  int *v826; // rax
  int v827; // edx
  int *v828; // rdi
  __int64 v829; // rax
  __int64 v830; // rbx
  int v831; // ecx
  __int64 v832; // rcx
  int v833; // r15d
  int v834; // eax
  int v835; // esi
  int v836; // ecx
  int v837; // r10d
  int v838; // r9d
  int v839; // r8d
  int v840; // r13d
  int v841; // r12d
  int v842; // edi
  int v843; // r15d
  int v844; // eax
  int v845; // eax
  __int64 v846; // r12
  __int64 v847; // rbp
  bool v848; // al
  const int ***v849; // r15
  __int64 k; // r13
  int v851; // ecx
  bool v852; // zf
  int verts; // [rsp+8h] [rbp-180h]
  __int64 vertsa; // [rsp+8h] [rbp-180h]
  int *vertsb; // [rsp+8h] [rbp-180h]
  int *vertsc; // [rsp+8h] [rbp-180h]
  int *vertsd; // [rsp+8h] [rbp-180h]
  int *vertse; // [rsp+8h] [rbp-180h]
  int vertsf; // [rsp+8h] [rbp-180h]
  int vertsg; // [rsp+8h] [rbp-180h]
  int *vertsh; // [rsp+8h] [rbp-180h]
  int *vertsi; // [rsp+8h] [rbp-180h]
  int base; // [rsp+10h] [rbp-178h]
  int basea; // [rsp+10h] [rbp-178h]
  int baseb; // [rsp+10h] [rbp-178h]
  int basec; // [rsp+10h] [rbp-178h]
  int *based; // [rsp+10h] [rbp-178h]
  __int64 ptr; // [rsp+18h] [rbp-170h]
  char *ptra; // [rsp+18h] [rbp-170h]
  int ptrb; // [rsp+18h] [rbp-170h]
  int ptrc; // [rsp+18h] [rbp-170h]
  int ptrd; // [rsp+18h] [rbp-170h]
  int ptre; // [rsp+18h] [rbp-170h]
  char *v875; // [rsp+20h] [rbp-168h]
  char n; // [rsp+28h] [rbp-160h]
  int na; // [rsp+28h] [rbp-160h]
  int nb[2]; // [rsp+28h] [rbp-160h]
  int nc; // [rsp+28h] [rbp-160h]
  int nd; // [rsp+28h] [rbp-160h]
  int ne[2]; // [rsp+28h] [rbp-160h]
  signed int nf; // [rsp+28h] [rbp-160h]
  int ng; // [rsp+28h] [rbp-160h]
  int nh; // [rsp+28h] [rbp-160h]
  int ni[2]; // [rsp+28h] [rbp-160h]
  int nj; // [rsp+28h] [rbp-160h]
  void *v887; // [rsp+30h] [rbp-158h]
  __int64 v888; // [rsp+30h] [rbp-158h]
  __int64 v889; // [rsp+30h] [rbp-158h]
  __int64 v891; // [rsp+40h] [rbp-148h]
  __int64 v892; // [rsp+40h] [rbp-148h]
  __int64 v893; // [rsp+40h] [rbp-148h]
  __int64 v894; // [rsp+48h] [rbp-140h]
  int *v895; // [rsp+48h] [rbp-140h]
  int *v896; // [rsp+48h] [rbp-140h]
  int v897; // [rsp+48h] [rbp-140h]
  int v898; // [rsp+48h] [rbp-140h]
  int v899; // [rsp+48h] [rbp-140h]
  int v900; // [rsp+48h] [rbp-140h]
  int v901; // [rsp+48h] [rbp-140h]
  int *v902; // [rsp+48h] [rbp-140h]
  __int64 v904; // [rsp+50h] [rbp-138h]
  int *src; // [rsp+58h] [rbp-130h]
  int *srca; // [rsp+58h] [rbp-130h]
  void *srcb; // [rsp+58h] [rbp-130h]
  bool v908; // [rsp+62h] [rbp-126h]
  unsigned __int8 v909; // [rsp+63h] [rbp-125h]
  unsigned __int8 v910; // [rsp+64h] [rbp-124h]
  char v911; // [rsp+65h] [rbp-123h]
  char v912; // [rsp+66h] [rbp-122h]
  char v913; // [rsp+67h] [rbp-121h]
  unsigned int v914; // [rsp+68h] [rbp-120h]
  int v915; // [rsp+68h] [rbp-120h]
  int v916; // [rsp+68h] [rbp-120h]
  __int64 v917; // [rsp+68h] [rbp-120h]
  __int64 v918; // [rsp+70h] [rbp-118h]
  __int64 v919; // [rsp+70h] [rbp-118h]
  int *v920; // [rsp+70h] [rbp-118h]
  unsigned int v921; // [rsp+78h] [rbp-110h]
  _DWORD *v922; // [rsp+78h] [rbp-110h]
  __int128 v923; // [rsp+80h] [rbp-108h]
  void *v924; // [rsp+90h] [rbp-F8h]
  void *v925; // [rsp+90h] [rbp-F8h]
  __int64 v926; // [rsp+98h] [rbp-F0h]
  int v927; // [rsp+98h] [rbp-F0h]
  int v928; // [rsp+98h] [rbp-F0h]
  _BYTE *v929; // [rsp+A0h] [rbp-E8h]
  char *v930; // [rsp+A0h] [rbp-E8h]
  void *v931; // [rsp+A8h] [rbp-E0h]
  _BYTE *v932; // [rsp+B0h] [rbp-D8h]
  float v933; // [rsp+BCh] [rbp-CCh]
  _BYTE *v934; // [rsp+C0h] [rbp-C8h]
  char *v935; // [rsp+C0h] [rbp-C8h]
  signed int v936; // [rsp+C8h] [rbp-C0h]
  int *v937; // [rsp+C8h] [rbp-C0h]
  char v938; // [rsp+D0h] [rbp-B8h]
  int v939; // [rsp+D0h] [rbp-B8h]
  __int64 v940; // [rsp+D0h] [rbp-B8h]
  char v941; // [rsp+D8h] [rbp-B0h]
  int *v942; // [rsp+D8h] [rbp-B0h]
  unsigned int v944; // [rsp+E4h] [rbp-A4h]
  int v945; // [rsp+E8h] [rbp-A0h]
  int v946; // [rsp+E8h] [rbp-A0h]
  unsigned __int16 v947; // [rsp+EEh] [rbp-9Ah]
  rcContourSet *v948; // [rsp+F0h] [rbp-98h]
  unsigned __int64 v950; // [rsp+F8h] [rbp-90h]
  char v951; // [rsp+100h] [rbp-88h]
  const void **v952; // [rsp+100h] [rbp-88h]
  int v953; // [rsp+108h] [rbp-80h]
  __int64 v954; // [rsp+108h] [rbp-80h]
  int v955; // [rsp+114h] [rbp-74h]
  __int64 v956; // [rsp+118h] [rbp-70h]
  __int64 v957; // [rsp+120h] [rbp-68h]
  __int64 v958; // [rsp+128h] [rbp-60h]
  int v959; // [rsp+130h] [rbp-58h]
  char *v960; // [rsp+138h] [rbp-50h]
  __int64 v961; // [rsp+140h] [rbp-48h]
  __int64 v962; // [rsp+148h] [rbp-40h]
  __int64 v963; // [rsp+150h] [rbp-38h]

  v891 = *(int *)chf;
  v7 = (void *)*((unsigned int *)chf + 1);
  v8 = *((_DWORD *)chf + 5);
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 4);
  v9 = *((float *)chf + 7);
  cset->bmin[0] = v9;
  cset->bmin[1] = *((float *)chf + 8);
  v10 = *((float *)chf + 9);
  cset->bmin[2] = v10;
  v11 = *((float *)chf + 10);
  cset->bmax[0] = v11;
  cset->bmax[1] = *((float *)chf + 11);
  v13 = *((float *)chf + 12);
  cset->bmax[2] = v13;
  if ( v8 <= 0 )
  {
    v15 = (float *)((char *)chf + 52);
  }
  else
  {
    v14 = v9;
    v15 = (float *)((char *)chf + 52);
    v16 = (float)v8 * *((float *)chf + 13);
    cset->bmin[0] = v14 + v16;
    cset->bmin[2] = v10 + v16;
    cset->bmax[0] = v11 - v16;
    cset->bmax[2] = v13 - v16;
  }
  cset->cs = *v15;
  cset->ch = *((float *)chf + 14);
  v17 = *((_DWORD *)chf + 5);
  cset->width = *(_DWORD *)chf - 2 * v17;
  cset->height = *((_DWORD *)chf + 1) - 2 * v17;
  cset->borderSize = v17;
  cset->maxError = maxError;
  v18 = 8;
  if ( *((unsigned __int16 *)chf + 13) > 8u )
    v18 = *((unsigned __int16 *)chf + 13);
  v19 = (rcContour *)rcAlloc((unsigned int)(32 * v18), rcAllocHint::RC_ALLOC_PERM);
  cset->conts = v19;
  if ( !v19 )
  {
    LODWORD(v20) = 0;
    goto LABEL_918;
  }
  cset->nconts = 0;
  v932 = rcAlloc(*((int *)chf + 2), rcAllocHint::RC_ALLOC_TEMP);
  if ( !v932 )
  {
    LODWORD(v20) = 0;
    rcContext::log(
      ctx,
      rcLogCategory::RC_LOG_ERROR,
      "rcBuildContours: Out of memory 'flags' (%d).",
      *((_DWORD *)chf + 2));
    goto LABEL_917;
  }
  v959 = v18;
  v955 = v8;
  v948 = cset;
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 5);
  LODWORD(v20) = v891;
  v21 = v932;
  v22 = chf;
  v953 = v891;
  if ( (int)v7 > 0 )
  {
    v894 = 0;
    v887 = v7;
    do
    {
      if ( (int)v891 > 0 )
      {
        ptr = v891 * v894;
        v23 = 0;
        do
        {
          v24 = *(unsigned int *)(*((_QWORD *)v22 + 8) + 8 * (v23 + ptr));
          v25 = v24 >> 24;
          if ( HIBYTE(*(_DWORD *)(*((_QWORD *)v22 + 8) + 8 * (v23 + ptr))) )
          {
            v26 = v24 & 0xFFFFFF;
            v27 = v26 + v25;
            do
            {
              v28 = *((_QWORD *)v22 + 9);
              v29 = *(_WORD *)(v28 + 8 * v26 + 2);
              if ( v29 <= 0 )
              {
                v34 = 0;
              }
              else
              {
                v30 = *(_DWORD *)(v28 + 8 * v26 + 4);
                v31 = *((_QWORD *)v22 + 8);
                v32 = v30 & 0x3F;
                if ( (_DWORD)v32 == 63 )
                  v33 = 0;
                else
                  v33 = *(_WORD *)(v28 + 8 * (v32 + (*(_DWORD *)(v31 + 8 * (v23 + ptr - 1)) & 0xFFFFFF)) + 2);
                v35 = v33 == v29;
                v36 = (v30 >> 6) & 0x3F;
                if ( (_DWORD)v36 == 63 )
                {
                  v37 = 0;
                }
                else
                {
                  v37 = *(_WORD *)(v28 + 8 * (v36 + (*(_DWORD *)(v31 + 8 * (v23 + v891 * (v894 + 1))) & 0xFFFFFF)) + 2);
                  v21 = v932;
                }
                v38 = v35 | (2 * (v37 == v29));
                v39 = (v30 >> 12) & 0x3F;
                if ( (_DWORD)v39 == 63 )
                  v40 = 0;
                else
                  v40 = *(_WORD *)(v28 + 8 * (v39 + (*(_DWORD *)(v31 + 8 * (v23 + ptr + 1)) & 0xFFFFFF)) + 2);
                v22 = chf;
                v41 = v38 | (4 * (v40 == v29));
                v42 = (v30 >> 18) & 0x3F;
                if ( (_DWORD)v42 == 63 )
                  v43 = 0;
                else
                  v43 = *(_WORD *)(v28 + 8 * (v42 + (*(_DWORD *)(v31 + 8 * (v23 + v891 * (v894 - 1))) & 0xFFFFFF)) + 2);
                v34 = (v41 | (8 * (v43 == v29))) ^ 0xF;
              }
              v21[v26++] = v34;
            }
            while ( v26 < v27 );
          }
          ++v23;
          LODWORD(v20) = v891;
        }
        while ( v23 != (unsigned int)v891 );
      }
      LODWORD(v7) = (_DWORD)v887;
      ++v894;
    }
    while ( (void *)v894 != v887 );
  }
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 5);
  v44 = v948;
  v45 = (unsigned __int64)rcAlloc(0x400u, rcAllocHint::RC_ALLOC_TEMP);
  v46 = (char *)(v45 + 1024);
  if ( v45 + 4 > v45 + 1024 )
    v46 = (char *)(v45 + 4);
  memset((void *)v45, 0, (unsigned __int64)&v46[~v45 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  v47 = (unsigned __int64)rcAlloc(0x100u, rcAllocHint::RC_ALLOC_TEMP);
  v48 = (char *)(v47 + 256);
  if ( v47 + 4 > v47 + 256 )
    v48 = (char *)(v47 + 4);
  v49 = (int *)v47;
  memset((void *)v47, 0, (unsigned __int64)&v48[~v47 + 4] & 0xFFFFFFFFFFFFFFFCLL);
  rcFree(0);
  v50 = v49;
  if ( (int)v7 > 0 )
  {
    v961 = (int)v7;
    v933 = maxError * maxError;
    v908 = maxEdgeLen <= 0 || (buildFlags & 3) == 0;
    v944 = maxEdgeLen * maxEdgeLen;
    v958 = (int)v20;
    v51 = 64;
    v918 = 256;
    v956 = 0;
    v52 = (int)v20;
    v53 = (_DWORD *)v45;
    v931 = (void *)v45;
    v892 = 256;
    v888 = 64;
    v54 = v49;
    v55 = v49;
    v56 = v932;
    while ( v52 <= 0 )
    {
LABEL_788:
      ++v956;
      v52 = v953;
      if ( v956 >= v961 )
        goto LABEL_793;
    }
    v962 = v958 * v956;
    v57 = 0;
    while ( 1 )
    {
      v58 = *(unsigned int *)(*((_QWORD *)chf + 8) + 8 * (v57 + v962));
      v20 = (char *)(v58 >> 24);
      if ( HIBYTE(*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v57 + v962))) )
        break;
LABEL_787:
      if ( ++v57 >= v958 )
        goto LABEL_788;
    }
    v59 = v58 & 0xFFFFFF;
    v20 += v59;
    v957 = v57;
    v960 = v20;
    while ( 1 )
    {
      v60 = v56[v59];
      if ( v60 != 15 )
      {
        if ( v60 )
          break;
      }
      v56[v59] = 0;
LABEL_51:
      if ( ++v59 >= (unsigned __int64)v20 )
        goto LABEL_787;
    }
    if ( *(__int16 *)(*((_QWORD *)chf + 9) + 8 * v59 + 2) <= 0 )
      goto LABEL_51;
    v947 = *(_WORD *)(*((_QWORD *)chf + 9) + 8 * v59 + 2);
    v875 = (char *)v54;
    v910 = *(_BYTE *)(*((_QWORD *)chf + 11) + v59);
    v934 = (_BYTE *)v59;
    v909 = *(_BYTE *)(*((_QWORD *)chf + 12) + v59);
    if ( v892 >= 0 )
      goto LABEL_76;
    v61 = v53;
    v62 = v50;
    v63 = v51;
    v49 = v55;
    v64 = rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
    v65 = v61;
    v66 = (unsigned __int64)v64;
    if ( 4 * v892 <= 0 )
      goto LABEL_75;
    v67 = v64;
    v68 = (4 * v892) >> 2;
    v69 = 1;
    if ( v68 > 0 )
      v69 = (4 * v892) >> 2;
    if ( v69 < 8 )
    {
      v70 = 0;
      do
      {
LABEL_74:
        v67[v70] = v65[v70];
        ++v70;
      }
      while ( v70 < v68 );
LABEL_75:
      rcFree(v65);
      v50 = v62;
      v51 = v63;
      v55 = v49;
      v918 = 0;
      v45 = v66;
      v931 = (void *)v66;
      v53 = (_DWORD *)v66;
LABEL_76:
      ptra = (char *)v53;
      v924 = (void *)v45;
      v84 = ctx;
      if ( v51 >= 0 )
        goto LABEL_98;
      v85 = (unsigned __int64)v50;
      v86 = v51;
      v87 = (int *)rcAlloc(0, rcAllocHint::RC_ALLOC_TEMP);
      v88 = (_DWORD *)v85;
      v89 = 4 * v86;
      if ( v89 <= 0 )
        goto LABEL_97;
      v90 = v89 >> 2;
      v91 = 1;
      if ( v90 > 0 )
        v91 = v90;
      if ( v91 < 8 )
      {
        v92 = 0;
        do
        {
LABEL_96:
          v87[v92] = v88[v92];
          ++v92;
        }
        while ( v92 < v90 );
LABEL_97:
        v106 = v87;
        rcFree(v88);
        v55 = v106;
        v875 = (char *)v106;
        v50 = v106;
        v888 = 0;
        v84 = ctx;
LABEL_98:
        src = v50;
        if ( v84->m_timerEnabled )
        {
          v107 = v55;
          (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 5);
          v55 = v107;
          v50 = src;
        }
        v895 = v55;
        v108 = v932;
        LOBYTE(v49) = -1;
        do
        {
          LOBYTE(v49) = (_BYTE)v49 + 1;
          v109 = (unsigned __int8)v934[(_QWORD)v932];
        }
        while ( !_bittest(&v109, (unsigned __int8)v49) );
        v912 = v934[*((_QWORD *)chf + 11)];
        v911 = v934[*((_QWORD *)chf + 12)];
        v892 = 0;
        v110 = 0;
        v111 = (unsigned int)v49;
        v112 = (int)v934;
        verts = v956;
        base = v957;
        v113 = ctx;
        v913 = (char)v49;
        while ( 2 )
        {
          if ( (unsigned int)++v110 <= 0x9C3F )
          {
            v114 = (unsigned __int8)v108[v112];
            n = v111;
            v115 = v111;
            if ( !_bittest(&v114, (unsigned __int8)v111) )
            {
              v111 = 6 * (unsigned int)(unsigned __int8)v111;
              v124 = ((*(_DWORD *)(*((_QWORD *)chf + 9) + 8LL * v112 + 4) & 0xFFFFFFu) >> (6 * v115)) & 0x3F;
              if ( v124 == 63 )
              {
                v113 = ctx;
                break;
              }
              v125 = v115 & 3;
              verts += dword_587430[v125];
              base += dword_587420[v125];
              v111 = base + verts * *(_DWORD *)chf;
              v112 = v124 + (*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * v111) & 0xFFFFFF);
              LOBYTE(v111) = (n - 1) & 3;
              goto LABEL_179;
            }
            v941 = 1 << v111;
            v945 = v110;
            v116 = chf;
            v117 = *((_QWORD *)chf + 9);
            v951 = *(_BYTE *)(*((_QWORD *)chf + 13) + v112);
            v118 = *(unsigned __int16 *)(v117 + 8LL * v112);
            v923 = 0;
            v119 = (_BYTE *)*((_QWORD *)chf + 11);
            LODWORD(v923) = *(unsigned __int16 *)(v117 + 8LL * v112 + 2) | ((unsigned __int8)v119[v112] << 16);
            v120 = *(_DWORD *)(v117 + 8LL * v112 + 4) & 0xFFFFFF;
            v938 = 6 * v111;
            v121 = (v111 + 1) & 3;
            v122 = ((unsigned __int64)v120 >> (6 * v115)) & 0x3F;
            v929 = v119;
            v936 = v112;
            v926 = v112;
            v914 = (v115 + 1) & 3;
            v921 = v122;
            if ( (_DWORD)v122 == 63 )
            {
              v123 = 6 * v121;
            }
            else
            {
              v126 = (v115 + 1) & 3;
              v127 = v115 & 3;
              v128 = base + dword_587420[v127];
              v129 = verts + dword_587430[v127];
              v963 = *((_QWORD *)chf + 8);
              v130 = v122 + (*(_DWORD *)(v963 + 8LL * (v128 + v129 * *(_DWORD *)chf)) & 0xFFFFFF);
              if ( v118 <= (unsigned int)*(unsigned __int16 *)(v117 + 8 * v130) )
                v118 = *(unsigned __int16 *)(v117 + 8 * v130);
              DWORD1(v923) = *(unsigned __int16 *)(v117 + 8 * v130 + 2) | ((unsigned __int8)v119[v130] << 16);
              v123 = 6 * v126;
              v131 = ((unsigned __int64)(*(_DWORD *)(v117 + 8 * v130 + 4) & 0xFFFFFF) >> (6 * v126)) & 0x3F;
              if ( (_DWORD)v131 == 63 )
              {
                v116 = chf;
              }
              else
              {
                v132 = v131
                     + (*(_DWORD *)(v963
                                  + 8LL * (dword_587420[v126] + v128 + *(_DWORD *)chf * (dword_587430[v126] + v129)))
                      & 0xFFFFFF);
                if ( v118 < *(unsigned __int16 *)(v117 + 8 * v132) )
                  v118 = *(unsigned __int16 *)(v117 + 8 * v132);
                DWORD2(v923) = *(unsigned __int16 *)(v117 + 8 * v132 + 2) | ((unsigned __int8)v119[v132] << 16);
                v116 = chf;
              }
              v50 = src;
            }
            v133 = ((unsigned __int64)v120 >> v123) & 0x3F;
            if ( (_DWORD)v133 == 63 )
            {
              v134 = *((_QWORD *)chf + 9);
            }
            else
            {
              v135 = base + dword_587420[(unsigned __int8)v914];
              v136 = verts + dword_587430[(unsigned __int8)v914];
              v137 = *((_QWORD *)v116 + 8);
              v138 = v133 + (*(_DWORD *)(v137 + 8LL * (v135 + v136 * *(_DWORD *)v116)) & 0xFFFFFF);
              v134 = *((_QWORD *)chf + 9);
              if ( v118 < *(unsigned __int16 *)(v117 + 8 * v138) )
                v118 = *(unsigned __int16 *)(v117 + 8 * v138);
              HIDWORD(v923) = *(unsigned __int16 *)(v117 + 8 * v138 + 2) | ((unsigned __int8)v119[v138] << 16);
              v139 = ((unsigned __int64)(*(_DWORD *)(v117 + 8 * v138 + 4) & 0xFFFFFF) >> v938) & 0x3F;
              if ( (_DWORD)v139 != 63 )
              {
                v140 = v139
                     + (*(_DWORD *)(v137
                                  + 8LL
                                  * (dword_587420[v115 & 3] + v135 + *(_DWORD *)v116 * (dword_587430[v115 & 3] + v136)))
                      & 0xFFFFFF);
                if ( v118 < *(unsigned __int16 *)(v117 + 8 * v140) )
                  v118 = *(unsigned __int16 *)(v117 + 8 * v140);
                DWORD2(v923) = *(unsigned __int16 *)(v117 + 8 * v140 + 2) | ((unsigned __int8)v119[v140] << 16);
              }
            }
            if ( (_DWORD)v923 )
              v141 = HIDWORD(v923) != 0 && DWORD1(v923) != 0 && DWORD2(v923) != 0;
            else
              v141 = 0;
            v142 = 1;
            if ( (unsigned int)(DWORD2(v923) ^ HIDWORD(v923)) <= 0xFFFF
              && (_DWORD)v923 == DWORD1(v923)
              && (v923 & WORD2(v923) & 0x8000u) != 0LL
              && ((WORD4(v923) | WORD6(v923)) & 0x8000u) == 0
              && v141 )
            {
              goto LABEL_153;
            }
            v143 = HIDWORD(v923) ^ v923;
            if ( !DWORD1(v923) )
            {
              v144 = 0;
              if ( v143 <= 0xFFFF )
                goto LABEL_135;
              goto LABEL_139;
            }
            v50 = src;
            v144 = (_DWORD)v923 != 0 && DWORD2(v923) != 0 && HIDWORD(v923) != 0;
            if ( v143 > 0xFFFF )
              goto LABEL_139;
LABEL_135:
            if ( DWORD1(v923) == DWORD2(v923)
              && (WORD2(v923) & WORD4(v923) & 0x8000u) != 0
              && ((WORD6(v923) | v923) & 0x8000u) == 0LL
              && v144 )
            {
              goto LABEL_153;
            }
LABEL_139:
            v145 = v923 ^ DWORD1(v923);
            if ( DWORD2(v923) )
            {
              v50 = src;
              v146 = DWORD1(v923) != 0 && HIDWORD(v923) != 0 && (_DWORD)v923 != 0;
              if ( v145 <= 0xFFFF )
              {
LABEL_141:
                if ( DWORD2(v923) != HIDWORD(v923)
                  || (WORD4(v923) & WORD6(v923) & 0x8000u) == 0
                  || ((v923 | WORD2(v923)) & 0x8000u) != 0LL
                  || !v146 )
                {
                  goto LABEL_145;
                }
LABEL_153:
                v939 = v118;
                if ( n == 2 )
                {
                  v151 = base + 1;
                  v150 = verts;
                  v148 = (unsigned __int64)v931;
                  v149 = v926;
                }
                else
                {
                  v148 = (unsigned __int64)v931;
                  v149 = v926;
                  if ( n == 1 )
                  {
                    v151 = base + 1;
                    v150 = verts + 1;
                  }
                  else
                  {
                    v150 = verts;
                    v151 = base;
                    if ( !n )
                    {
                      v150 = verts + 1;
                      v151 = base;
                    }
                  }
                }
                na = v150;
                v152 = 0;
                v153 = ptra;
                v154 = v918;
                v155 = v892;
                if ( v921 == 63
                  || (v157 = (*(_DWORD *)(*((_QWORD *)chf + 8)
                                        + 8LL
                                        * (base
                                         + dword_587420[v115 & 3]
                                         + *(_DWORD *)chf * (verts + dword_587430[v115 & 3])))
                            & 0xFFFFFF)
                           + (unsigned __int64)v921,
                      v152 = *(unsigned __int16 *)(v134 + 8 * v157 + 2),
                      v912 == v929[v157])
                  && v911 == *(_BYTE *)(*((_QWORD *)chf + 12) + v157) )
                {
                  v156 = v152 + 0x10000;
                  if ( !v142 )
                    v156 = v152;
                }
                else
                {
                  v158 = v152 + 0x10000;
                  if ( !v142 )
                    v158 = v152;
                  v156 = v158 | 0x20000;
                }
                v159 = v156 + 0x40000;
                if ( !v951 )
                  v159 = v156;
                if ( v892 < v918 )
                {
                  *(_DWORD *)&ptra[4 * v892] = v151;
                  v160 = v148;
                  goto LABEL_172;
                }
                v165 = v149;
                v166 = 1;
                if ( v892 )
                  v166 = 2 * v892;
                v167 = v159;
                v168 = rcAlloc(4 * v166, rcAllocHint::RC_ALLOC_TEMP);
                v169 = v166;
                v149 = v165;
                v160 = (unsigned __int64)v168;
                v919 = v169;
                if ( 4 * v892 <= 0 )
                  goto LABEL_253;
                v170 = (4 * v892) >> 2;
                v171 = 1;
                if ( v170 > 0 )
                  v171 = (4 * v892) >> 2;
                if ( v171 < 8 )
                {
                  v172 = 0;
                  do
                  {
LABEL_252:
                    *(_DWORD *)(v160 + 4 * v172) = *(_DWORD *)&ptra[4 * v172];
                    ++v172;
                  }
                  while ( v172 < v170 );
LABEL_253:
                  *(_DWORD *)(v160 + 4 * v892) = v151;
                  rcFree(ptra);
                  v155 = v892;
                  v924 = (void *)v160;
                  v153 = (char *)v160;
                  v50 = src;
                  v154 = v919;
                  v159 = v167;
LABEL_172:
                  v161 = (char *)v160;
                  v162 = v155 + 1;
                  if ( v155 + 1 < v154 )
                  {
                    *(_DWORD *)&v153[4 * v155 + 4] = v939;
                    goto LABEL_174;
                  }
                  v154 = 1;
                  if ( v155 != -1 )
                    v154 = 2 * v162;
                  v173 = v149;
                  ptrb = v159;
                  v174 = v153;
                  v161 = (char *)rcAlloc(4 * v154, rcAllocHint::RC_ALLOC_TEMP);
                  v175 = 4 * v162;
                  if ( v175 <= 0 )
                    goto LABEL_202;
                  v176 = (4 * v892 + 4) >> 2;
                  v177 = 1;
                  if ( v176 > 0 )
                    v177 = (4 * v892 + 4) >> 2;
                  if ( v177 < 8 )
                    goto LABEL_199;
                  if ( v176 <= 0 )
                    v176 = 1;
                  if ( v161 < &v174[4 * v176] && v174 < &v161[4 * v176] )
                  {
LABEL_199:
                    v178 = 0;
LABEL_200:
                    v179 = v175 >> 2;
                    do
                    {
                      *(_DWORD *)&v161[4 * v178] = *(_DWORD *)&v174[4 * v178];
                      ++v178;
                    }
                    while ( v178 < v179 );
LABEL_202:
                    *(_DWORD *)&v161[4 * v892 + 4] = v939;
                    rcFree(v174);
                    v155 = v892;
                    v924 = v161;
                    v153 = v161;
                    v50 = src;
                    v159 = ptrb;
LABEL_174:
                    v163 = v155 + 2;
                    if ( v155 + 2 < v154 )
                    {
                      *(_DWORD *)&v153[4 * v155 + 8] = na;
                      goto LABEL_176;
                    }
                    v154 = 1;
                    if ( v155 != -2 )
                      v154 = 2 * v163;
                    v180 = v149;
                    ptrc = v159;
                    v181 = v153;
                    v161 = (char *)rcAlloc(4 * v154, rcAllocHint::RC_ALLOC_TEMP);
                    v182 = 4 * v163;
                    if ( v182 <= 0 )
                      goto LABEL_216;
                    v183 = (4 * v892 + 8) >> 2;
                    v184 = 1;
                    if ( v183 > 0 )
                      v184 = (4 * v892 + 8) >> 2;
                    if ( v184 < 8 )
                      goto LABEL_213;
                    if ( v183 <= 0 )
                      v183 = 1;
                    if ( v161 < &v181[4 * v183] && v181 < &v161[4 * v183] )
                    {
LABEL_213:
                      v185 = 0;
LABEL_214:
                      v186 = v182 >> 2;
                      do
                      {
                        *(_DWORD *)&v161[4 * v185] = *(_DWORD *)&v181[4 * v185];
                        ++v185;
                      }
                      while ( v185 < v186 );
LABEL_216:
                      *(_DWORD *)&v161[4 * v892 + 8] = na;
                      rcFree(v181);
                      v155 = v892;
                      v924 = v161;
                      v153 = v161;
                      v50 = src;
                      v159 = ptrc;
LABEL_176:
                      v164 = v155 + 3;
                      if ( v155 + 3 < v154 )
                      {
                        *(_DWORD *)&v153[4 * v155 + 12] = v159;
                        goto LABEL_178;
                      }
                      v154 = 1;
                      if ( v155 != -3 )
                        v154 = 2 * v164;
                      v187 = v153;
                      v188 = v159;
                      v189 = (char *)rcAlloc(4 * v154, rcAllocHint::RC_ALLOC_TEMP);
                      v190 = v188;
                      v191 = v187;
                      v149 = v926;
                      v161 = v189;
                      v192 = 4 * v164;
                      if ( v192 <= 0 )
                        goto LABEL_276;
                      v193 = (4 * v892 + 12) >> 2;
                      v194 = 1;
                      if ( v193 > 0 )
                        v194 = (4 * v892 + 12) >> 2;
                      if ( v194 < 8 )
                      {
                        v195 = 0;
LABEL_274:
                        v245 = v192 >> 2;
                        do
                        {
                          *(_DWORD *)&v161[4 * v195] = *(_DWORD *)&v191[4 * v195];
                          ++v195;
                        }
                        while ( v195 < v245 );
LABEL_276:
                        *(_DWORD *)&v161[4 * v892 + 12] = v190;
                        rcFree(v191);
                        v155 = v892;
                        v924 = v161;
                        v153 = v161;
                        v50 = src;
LABEL_178:
                        v918 = v154;
                        ptra = v153;
                        v892 = v155 + 4;
                        v108 = v932;
                        v932[v149] &= ~v941;
                        v931 = v161;
                        v111 = v914;
                        v110 = v945;
                        v112 = v936;
                        LOBYTE(v49) = v913;
LABEL_179:
                        v113 = ctx;
                        if ( (_BYTE)v111 == (_BYTE)v49 && v934 == (_BYTE *)(unsigned int)v112 )
                          break;
                        continue;
                      }
                      if ( v193 <= 0 )
                        v193 = 1;
                      if ( v161 < &v191[4 * v193] && v191 < &v161[4 * v193] )
                      {
                        v195 = 0;
                        v190 = v188;
                        goto LABEL_274;
                      }
                      v195 = v194 & 0x7FFFFFFFFFFFFFF8LL;
                      v203 = ((unsigned __int8)(((v194 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                      if ( (v194 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                      {
                        v235 = v203 - ((((v194 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                        v204 = 0;
                        do
                        {
                          v236 = *(_OWORD *)&v191[4 * v204 + 16];
                          *(_OWORD *)&v161[4 * v204] = *(_OWORD *)&v191[4 * v204];
                          *(_OWORD *)&v161[4 * v204 + 16] = v236;
                          v237 = *(_OWORD *)&v191[4 * v204 + 48];
                          *(_OWORD *)&v161[4 * v204 + 32] = *(_OWORD *)&v191[4 * v204 + 32];
                          *(_OWORD *)&v161[4 * v204 + 48] = v237;
                          v238 = *(_OWORD *)&v191[4 * v204 + 80];
                          *(_OWORD *)&v161[4 * v204 + 64] = *(_OWORD *)&v191[4 * v204 + 64];
                          *(_OWORD *)&v161[4 * v204 + 80] = v238;
                          v239 = *(_OWORD *)&v191[4 * v204 + 112];
                          *(_OWORD *)&v161[4 * v204 + 96] = *(_OWORD *)&v191[4 * v204 + 96];
                          *(_OWORD *)&v161[4 * v204 + 112] = v239;
                          v204 += 32;
                          v235 += 4;
                        }
                        while ( v235 );
                        if ( (((unsigned __int8)(((v194 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                          goto LABEL_271;
                      }
                      else
                      {
                        v204 = 0;
                        if ( (((unsigned __int8)(((v194 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                          goto LABEL_273;
LABEL_271:
                        v240 = (__int64)&v191[4 * v204 + 16];
                        v241 = (__int64)&v161[4 * v204 + 16];
                        v242 = 32 * v203;
                        v243 = 0;
                        do
                        {
                          v244 = *(_OWORD *)(v240 + v243);
                          *(_OWORD *)(v241 + v243 - 16) = *(_OWORD *)(v240 + v243 - 16);
                          *(_OWORD *)(v241 + v243) = v244;
                          v243 += 32;
                        }
                        while ( v242 != v243 );
                      }
LABEL_273:
                      v149 = v926;
                      v190 = v188;
                      if ( v194 != v195 )
                        goto LABEL_274;
                      goto LABEL_276;
                    }
                    v185 = v184 & 0x7FFFFFFFFFFFFFF8LL;
                    v201 = ((unsigned __int8)(((v184 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                    if ( (v184 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                    {
                      v225 = v201 - ((((v184 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                      v202 = 0;
                      do
                      {
                        v226 = *(_OWORD *)&v181[4 * v202 + 16];
                        *(_OWORD *)&v161[4 * v202] = *(_OWORD *)&v181[4 * v202];
                        *(_OWORD *)&v161[4 * v202 + 16] = v226;
                        v227 = *(_OWORD *)&v181[4 * v202 + 48];
                        *(_OWORD *)&v161[4 * v202 + 32] = *(_OWORD *)&v181[4 * v202 + 32];
                        *(_OWORD *)&v161[4 * v202 + 48] = v227;
                        v228 = *(_OWORD *)&v181[4 * v202 + 80];
                        *(_OWORD *)&v161[4 * v202 + 64] = *(_OWORD *)&v181[4 * v202 + 64];
                        *(_OWORD *)&v161[4 * v202 + 80] = v228;
                        v229 = *(_OWORD *)&v181[4 * v202 + 112];
                        *(_OWORD *)&v161[4 * v202 + 96] = *(_OWORD *)&v181[4 * v202 + 96];
                        *(_OWORD *)&v161[4 * v202 + 112] = v229;
                        v202 += 32;
                        v225 += 4;
                      }
                      while ( v225 );
                      if ( (((unsigned __int8)(((v184 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                        goto LABEL_264;
                    }
                    else
                    {
                      v202 = 0;
                      if ( (((unsigned __int8)(((v184 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                        goto LABEL_266;
LABEL_264:
                      v230 = (__int64)&v181[4 * v202 + 16];
                      v231 = (__int64)&v161[4 * v202 + 16];
                      v232 = 32 * v201;
                      v233 = 0;
                      do
                      {
                        v234 = *(_OWORD *)(v230 + v233);
                        *(_OWORD *)(v231 + v233 - 16) = *(_OWORD *)(v230 + v233 - 16);
                        *(_OWORD *)(v231 + v233) = v234;
                        v233 += 32;
                      }
                      while ( v232 != v233 );
                    }
LABEL_266:
                    v149 = v180;
                    if ( v184 != v185 )
                      goto LABEL_214;
                    goto LABEL_216;
                  }
                  v178 = v177 & 0x7FFFFFFFFFFFFFF8LL;
                  v199 = ((unsigned __int8)(((v177 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (v177 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v215 = v199 - ((((v177 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v200 = 0;
                    do
                    {
                      v216 = *(_OWORD *)&v174[4 * v200 + 16];
                      *(_OWORD *)&v161[4 * v200] = *(_OWORD *)&v174[4 * v200];
                      *(_OWORD *)&v161[4 * v200 + 16] = v216;
                      v217 = *(_OWORD *)&v174[4 * v200 + 48];
                      *(_OWORD *)&v161[4 * v200 + 32] = *(_OWORD *)&v174[4 * v200 + 32];
                      *(_OWORD *)&v161[4 * v200 + 48] = v217;
                      v218 = *(_OWORD *)&v174[4 * v200 + 80];
                      *(_OWORD *)&v161[4 * v200 + 64] = *(_OWORD *)&v174[4 * v200 + 64];
                      *(_OWORD *)&v161[4 * v200 + 80] = v218;
                      v219 = *(_OWORD *)&v174[4 * v200 + 112];
                      *(_OWORD *)&v161[4 * v200 + 96] = *(_OWORD *)&v174[4 * v200 + 96];
                      *(_OWORD *)&v161[4 * v200 + 112] = v219;
                      v200 += 32;
                      v215 += 4;
                    }
                    while ( v215 );
                    if ( (((unsigned __int8)(((v177 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                      goto LABEL_257;
                  }
                  else
                  {
                    v200 = 0;
                    if ( (((unsigned __int8)(((v177 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_259;
LABEL_257:
                    v220 = (__int64)&v174[4 * v200 + 16];
                    v221 = (__int64)&v161[4 * v200 + 16];
                    v222 = 32 * v199;
                    v223 = 0;
                    do
                    {
                      v224 = *(_OWORD *)(v220 + v223);
                      *(_OWORD *)(v221 + v223 - 16) = *(_OWORD *)(v220 + v223 - 16);
                      *(_OWORD *)(v221 + v223) = v224;
                      v223 += 32;
                    }
                    while ( v222 != v223 );
                  }
LABEL_259:
                  v149 = v173;
                  if ( v177 != v178 )
                    goto LABEL_200;
                  goto LABEL_202;
                }
                v196 = 1;
                if ( v170 > 0 )
                  v196 = (4 * v892) >> 2;
                if ( v160 < (unsigned __int64)&ptra[4 * v196] && (unsigned __int64)ptra < v160 + 4 * v196 )
                {
                  v172 = 0;
                  goto LABEL_252;
                }
                v172 = v171 & 0x7FFFFFFFFFFFFFF8LL;
                v197 = ((unsigned __int8)(((v171 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (v171 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v205 = v197 - ((((v171 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v198 = 0;
                  do
                  {
                    v206 = *(_OWORD *)&ptra[4 * v198 + 16];
                    *(_OWORD *)(v160 + 4 * v198) = *(_OWORD *)&ptra[4 * v198];
                    *(_OWORD *)(v160 + 4 * v198 + 16) = v206;
                    v207 = *(_OWORD *)&ptra[4 * v198 + 48];
                    *(_OWORD *)(v160 + 4 * v198 + 32) = *(_OWORD *)&ptra[4 * v198 + 32];
                    *(_OWORD *)(v160 + 4 * v198 + 48) = v207;
                    v208 = *(_OWORD *)&ptra[4 * v198 + 80];
                    *(_OWORD *)(v160 + 4 * v198 + 64) = *(_OWORD *)&ptra[4 * v198 + 64];
                    *(_OWORD *)(v160 + 4 * v198 + 80) = v208;
                    v209 = *(_OWORD *)&ptra[4 * v198 + 112];
                    *(_OWORD *)(v160 + 4 * v198 + 96) = *(_OWORD *)&ptra[4 * v198 + 96];
                    *(_OWORD *)(v160 + 4 * v198 + 112) = v209;
                    v198 += 32;
                    v205 += 4;
                  }
                  while ( v205 );
                  if ( (((unsigned __int8)(((v171 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                    goto LABEL_249;
                }
                else
                {
                  v198 = 0;
                  if ( (((unsigned __int8)(((v171 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_251;
LABEL_249:
                  v210 = (__int64)&ptra[4 * v198 + 16];
                  v211 = v160 + 4 * v198 + 16;
                  v212 = 32 * v197;
                  v213 = 0;
                  do
                  {
                    v214 = *(_OWORD *)(v210 + v213);
                    *(_OWORD *)(v211 + v213 - 16) = *(_OWORD *)(v210 + v213 - 16);
                    *(_OWORD *)(v211 + v213) = v214;
                    v213 += 32;
                  }
                  while ( v212 != v213 );
                }
LABEL_251:
                v149 = v165;
                if ( v171 != v172 )
                  goto LABEL_252;
                goto LABEL_253;
              }
            }
            else
            {
              v146 = 0;
              if ( v145 <= 0xFFFF )
                goto LABEL_141;
            }
LABEL_145:
            if ( HIDWORD(v923) )
              v147 = DWORD2(v923) != 0 && (_DWORD)v923 != 0 && DWORD1(v923) != 0;
            else
              v147 = 0;
            v142 = ((WORD2(v923) | WORD4(v923)) & 0x8000u) == 0
                && HIDWORD(v923) == (_DWORD)v923
                && (WORD6(v923) & v923 & 0x8000u) != 0LL
                && (unsigned int)(DWORD1(v923) ^ DWORD2(v923)) <= 0xFFFF
                && v147;
            v50 = src;
            goto LABEL_153;
          }
          break;
        }
        v49 = v895;
        v53 = ptra;
        if ( v113->m_timerEnabled )
        {
          (*((void (__fastcall **)(rcContext *, __int64, rcContext *, __int64, __int64))ctx->_vptr$rcContext + 6))(
            ctx,
            5,
            v113,
            v111,
            0xFFFFFF);
          v50 = src;
          v53 = ptra;
          if ( ctx->m_timerEnabled )
          {
            (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 6);
            v50 = src;
            v53 = ptra;
          }
        }
        if ( (int)v892 <= 0 )
        {
          v248 = *v53;
          v249 = v53[1];
          v250 = v53[2];
          v251 = 0;
          v252 = 0;
          v253 = 0;
          basea = v250;
          v254 = v249;
          v915 = *v53;
          if ( v888 <= 0 )
            goto LABEL_375;
          goto LABEL_287;
        }
        v246 = 0;
        v247 = v875;
        while ( !LOWORD(v53[v246 + 3]) )
        {
          v246 += 4;
          if ( (int)v246 >= (int)v892 )
            goto LABEL_362;
        }
        if ( (int)v892 < 4 )
        {
LABEL_362:
          v251 = 0;
LABEL_363:
          v327 = *v53;
          v328 = 0;
          v329 = 4;
          v248 = *v53;
          v330 = v53[1];
          v254 = v330;
          v331 = v53[2];
          basea = v331;
          nc = 0;
          v332 = *v53;
          v252 = 0;
          while ( 1 )
          {
            v333 = v53[v329 - 2];
            if ( v327 < v248 || v327 == v248 && v333 < basea )
            {
              nc = v328;
              basea = v53[v329 - 2];
              v254 = v53[v329 - 3];
              v248 = v327;
            }
            if ( v327 > v332 || v327 == v332 && v333 > v331 )
            {
              v252 = v328;
              v331 = v53[v329 - 2];
              v330 = v53[v329 - 3];
              v332 = v327;
            }
            if ( v329 >= (int)v892 )
              break;
            v327 = v53[v329];
            ++v328;
            v329 += 4;
          }
          v915 = v332;
          v250 = v331;
          v249 = v330;
          v253 = nc;
          if ( (__int64)v251 >= v888 )
          {
LABEL_375:
            v897 = v250;
            v334 = 1;
            if ( v251 )
              v334 = 2LL * (_QWORD)v251;
            v888 = v334;
            v335 = (unsigned __int64)v50;
            vertsc = v251;
            nd = v252;
            v336 = v249;
            v337 = v253;
            v338 = (int *)rcAlloc(4 * v334, rcAllocHint::RC_ALLOC_TEMP);
            v339 = v251;
            v340 = (_DWORD *)v335;
            if ( 4 * (__int64)v339 <= 0 )
              goto LABEL_749;
            v341 = (4 * (__int64)v339) >> 2;
            v342 = 1;
            if ( v341 > 0 )
              v342 = (4 * (__int64)v339) >> 2;
            if ( v342 < 8 )
            {
              v343 = 0;
              do
              {
LABEL_748:
                v338[v343] = v340[v343];
                ++v343;
              }
              while ( v343 < v341 );
LABEL_749:
              v338[(_QWORD)v339] = v248;
              v683 = v338;
              rcFree(v340);
              v251 = vertsc;
              v255 = (char *)v683;
              v50 = v683;
              v53 = ptra;
              v252 = nd;
              v250 = v897;
              v249 = v336;
              v253 = v337;
              v49 = v683;
LABEL_288:
              v256 = (char *)v251 + 1;
              if ( (__int64)v251 + 1 < v888 )
              {
                v50[(_QWORD)v251 + 1] = v254;
                goto LABEL_290;
              }
              v898 = v250;
              v543 = 1;
              if ( v251 != (int *)-1LL )
                v543 = 2LL * (_QWORD)v256;
              v888 = v543;
              v544 = v50;
              vertse = v251;
              ng = v252;
              v545 = v249;
              v546 = v253;
              v547 = (char *)rcAlloc(4 * v543, rcAllocHint::RC_ALLOC_TEMP);
              v548 = v251;
              v549 = (char *)v544;
              v550 = v254;
              v551 = 4LL * (_QWORD)v256;
              if ( v551 <= 0 )
                goto LABEL_616;
              v552 = (4 * (__int64)vertse + 4) >> 2;
              v553 = 1;
              if ( v552 > 0 )
                v553 = (4 * (__int64)vertse + 4) >> 2;
              if ( v553 < 8 )
                goto LABEL_613;
              if ( v552 <= 0 )
                v552 = 1;
              if ( v547 < &v549[4 * v552] && v549 < &v547[4 * v552] )
              {
LABEL_613:
                v554 = 0;
LABEL_614:
                v555 = v551 >> 2;
                do
                {
                  *(_DWORD *)&v547[4 * v554] = *(_DWORD *)&v549[4 * v554];
                  ++v554;
                }
                while ( v554 < v555 );
LABEL_616:
                *(_DWORD *)&v547[4 * (_QWORD)v548 + 4] = v550;
                v556 = v547;
                rcFree(v549);
                v251 = vertse;
                v255 = v556;
                v50 = (int *)v556;
                v53 = ptra;
                v252 = ng;
                v250 = v898;
                v249 = v545;
                v253 = v546;
                v49 = (int *)v556;
LABEL_290:
                v257 = (char *)v251 + 2;
                if ( (__int64)v251 + 2 < v888 )
                {
                  v50[(_QWORD)v251 + 2] = basea;
                  goto LABEL_292;
                }
                v899 = v250;
                v557 = 1;
                if ( v251 != (int *)-2LL )
                  v557 = 2LL * (_QWORD)v257;
                v888 = v557;
                v558 = (unsigned __int64)v50;
                v559 = v251;
                v560 = v252;
                v561 = v249;
                nh = v253;
                v562 = (int *)rcAlloc(4 * v557, rcAllocHint::RC_ALLOC_TEMP);
                v563 = (_DWORD *)v558;
                v564 = 4LL * (_QWORD)v257;
                if ( v564 <= 0 )
                  goto LABEL_630;
                v565 = (4 * (__int64)v559 + 8) >> 2;
                v566 = 1;
                if ( v565 > 0 )
                  v566 = (4 * (__int64)v559 + 8) >> 2;
                if ( v566 < 8 )
                  goto LABEL_627;
                if ( v565 <= 0 )
                  v565 = 1;
                if ( (unsigned __int64)v562 < v558 + 4 * v565 && v558 < (unsigned __int64)&v562[v565] )
                {
LABEL_627:
                  v567 = 0;
LABEL_628:
                  v568 = v564 >> 2;
                  do
                  {
                    v562[v567] = v563[v567];
                    ++v567;
                  }
                  while ( v567 < v568 );
LABEL_630:
                  v562[(_QWORD)v559 + 2] = basea;
                  v569 = v562;
                  rcFree(v563);
                  v251 = v559;
                  v255 = (char *)v569;
                  v50 = v569;
                  v53 = ptra;
                  v252 = v560;
                  v49 = v569;
                  v250 = v899;
                  v249 = v561;
                  v253 = nh;
LABEL_292:
                  v258 = (char *)v251 + 3;
                  if ( (__int64)v251 + 3 < v888 )
                  {
                    v50[(_QWORD)v251 + 3] = v253;
                    goto LABEL_294;
                  }
                  v900 = v250;
                  v570 = 1;
                  if ( v251 != (int *)-3LL )
                    v570 = 2LL * (_QWORD)v258;
                  v888 = v570;
                  v571 = (unsigned __int64)v50;
                  v572 = v251;
                  v573 = v252;
                  vertsf = v249;
                  v574 = v253;
                  v575 = (int *)rcAlloc(4 * v570, rcAllocHint::RC_ALLOC_TEMP);
                  v576 = v574;
                  v577 = (_DWORD *)v571;
                  v578 = 4LL * (_QWORD)v258;
                  if ( v578 <= 0 )
                    goto LABEL_786;
                  v579 = (4 * (__int64)v572 + 12) >> 2;
                  v580 = 1;
                  if ( v579 > 0 )
                    v580 = (4 * (__int64)v572 + 12) >> 2;
                  if ( v580 < 8 )
                  {
                    v581 = 0;
LABEL_784:
                    v734 = v578 >> 2;
                    do
                    {
                      v575[v581] = v577[v581];
                      ++v581;
                    }
                    while ( v581 < v734 );
LABEL_786:
                    v575[(_QWORD)v572 + 3] = v576;
                    v735 = v575;
                    rcFree(v577);
                    v251 = v572;
                    v255 = (char *)v735;
                    v50 = v735;
                    v53 = ptra;
                    v252 = v573;
                    v49 = v735;
                    v250 = v900;
                    v249 = vertsf;
LABEL_294:
                    v259 = v251 + 1;
                    if ( (__int64)(v251 + 1) < v888 )
                    {
                      v50[(_QWORD)v251 + 4] = v915;
                      goto LABEL_296;
                    }
                    v901 = v250;
                    v582 = 1;
                    if ( v251 != (int *)-4LL )
                      v582 = 2LL * (_QWORD)v259;
                    v888 = v582;
                    v583 = v50;
                    v584 = v251;
                    v585 = v252;
                    vertsg = v249;
                    v586 = (char *)rcAlloc(4 * v582, rcAllocHint::RC_ALLOC_TEMP);
                    v587 = (char *)v583;
                    v588 = 4LL * (_QWORD)v259;
                    v589 = v915;
                    if ( v588 <= 0 )
                      goto LABEL_651;
                    v590 = (4 * (__int64)v584 + 16) >> 2;
                    v591 = 1;
                    if ( v590 > 0 )
                      v591 = (4 * (__int64)v584 + 16) >> 2;
                    if ( v591 < 8 )
                      goto LABEL_648;
                    if ( v590 <= 0 )
                      v590 = 1;
                    if ( v586 < &v587[4 * v590] && v587 < &v586[4 * v590] )
                    {
LABEL_648:
                      v592 = 0;
LABEL_649:
                      v593 = v588 >> 2;
                      do
                      {
                        *(_DWORD *)&v586[4 * v592] = *(_DWORD *)&v587[4 * v592];
                        ++v592;
                      }
                      while ( v592 < v593 );
LABEL_651:
                      *(_DWORD *)&v586[4 * (_QWORD)v584 + 16] = v589;
                      v594 = v586;
                      rcFree(v587);
                      v251 = v584;
                      v255 = v594;
                      v50 = (int *)v594;
                      v53 = ptra;
                      v252 = v585;
                      v49 = (int *)v594;
                      v250 = v901;
                      v249 = vertsg;
LABEL_296:
                      v260 = (char *)v251 + 5;
                      if ( (__int64)v251 + 5 < v888 )
                      {
                        v50[(_QWORD)v251 + 5] = v249;
                        goto LABEL_298;
                      }
                      v595 = v250;
                      v596 = 1;
                      if ( v251 != (int *)-5LL )
                        v596 = 2LL * (_QWORD)v260;
                      v888 = v596;
                      v597 = (unsigned __int64)v50;
                      v598 = v251;
                      v599 = v252;
                      v600 = v249;
                      v601 = (int *)rcAlloc(4 * v596, rcAllocHint::RC_ALLOC_TEMP);
                      v602 = v600;
                      v603 = (_DWORD *)v597;
                      v604 = 4LL * (_QWORD)v260;
                      if ( v604 <= 0 )
                        goto LABEL_665;
                      v605 = (4 * (__int64)v598 + 20) >> 2;
                      v606 = 1;
                      if ( v605 > 0 )
                        v606 = (4 * (__int64)v598 + 20) >> 2;
                      if ( v606 < 8 )
                        goto LABEL_662;
                      if ( v605 <= 0 )
                        v605 = 1;
                      if ( (unsigned __int64)v601 < v597 + 4 * v605 && v597 < (unsigned __int64)&v601[v605] )
                      {
LABEL_662:
                        v607 = 0;
                        v602 = v600;
LABEL_663:
                        v608 = v604 >> 2;
                        do
                        {
                          v601[v607] = v603[v607];
                          ++v607;
                        }
                        while ( v607 < v608 );
LABEL_665:
                        v601[(_QWORD)v598 + 5] = v602;
                        v609 = v601;
                        rcFree(v603);
                        v251 = v598;
                        v255 = (char *)v609;
                        v50 = v609;
                        v53 = ptra;
                        v252 = v599;
                        v49 = v609;
                        v250 = v595;
LABEL_298:
                        v261 = (char *)v251 + 6;
                        if ( (__int64)v251 + 6 < v888 )
                        {
                          v50[(_QWORD)v251 + 6] = v250;
                          goto LABEL_300;
                        }
                        v610 = v250;
                        v611 = 1;
                        if ( v251 != (int *)-6LL )
                          v611 = 2LL * (_QWORD)v261;
                        v888 = v611;
                        v612 = (unsigned __int64)v50;
                        v613 = v251;
                        v614 = v252;
                        v615 = (int *)rcAlloc(4 * v611, rcAllocHint::RC_ALLOC_TEMP);
                        v616 = (_DWORD *)v612;
                        v617 = 4LL * (_QWORD)v261;
                        if ( v617 <= 0 )
                          goto LABEL_679;
                        v618 = (4 * (__int64)v613 + 24) >> 2;
                        v619 = 1;
                        if ( v618 > 0 )
                          v619 = (4 * (__int64)v613 + 24) >> 2;
                        if ( v619 < 8 )
                          goto LABEL_676;
                        if ( v618 <= 0 )
                          v618 = 1;
                        if ( (unsigned __int64)v615 < v612 + 4 * v618 && v612 < (unsigned __int64)&v615[v618] )
                        {
LABEL_676:
                          v620 = 0;
LABEL_677:
                          v621 = v617 >> 2;
                          do
                          {
                            v615[v620] = v616[v620];
                            ++v620;
                          }
                          while ( v620 < v621 );
LABEL_679:
                          v615[(_QWORD)v613 + 6] = v610;
                          v622 = v615;
                          rcFree(v616);
                          v251 = v613;
                          v255 = (char *)v622;
                          v50 = v622;
                          v53 = ptra;
                          v252 = v614;
                          v49 = v622;
LABEL_300:
                          v262 = (char *)v251 + 7;
                          v875 = v255;
                          if ( (__int64)v251 + 7 < v888 )
                          {
                            v50[(_QWORD)v251 + 7] = v252;
                            v251 += 2;
                            goto LABEL_302;
                          }
                          v623 = 1;
                          if ( v251 != (int *)-7LL )
                            v623 = 2LL * (_QWORD)v262;
                          v888 = v623;
                          v624 = (unsigned __int64)v50;
                          v625 = v251;
                          v626 = v252;
                          v627 = (int *)rcAlloc(4 * v623, rcAllocHint::RC_ALLOC_TEMP);
                          v628 = v626;
                          v629 = (_DWORD *)v624;
                          v630 = 4LL * (_QWORD)v262;
                          if ( v630 <= 0 )
                            goto LABEL_693;
                          v631 = (4 * (__int64)v625 + 28) >> 2;
                          v632 = 1;
                          if ( v631 > 0 )
                            v632 = (4 * (__int64)v625 + 28) >> 2;
                          if ( v632 < 8 )
                            goto LABEL_690;
                          if ( v631 <= 0 )
                            v631 = 1;
                          if ( (unsigned __int64)v627 < v624 + 4 * v631 && v624 < (unsigned __int64)&v627[v631] )
                          {
LABEL_690:
                            v633 = 0;
                            v628 = v626;
LABEL_691:
                            v634 = v630 >> 2;
                            do
                            {
                              v627[v633] = v629[v633];
                              ++v633;
                            }
                            while ( v633 < v634 );
LABEL_693:
                            v627[(_QWORD)v625 + 7] = v628;
                            v635 = v627;
                            rcFree(v629);
                            v53 = ptra;
                            v49 = v635;
                            v251 = v625 + 2;
                            v875 = (char *)v635;
                            v50 = v635;
                            goto LABEL_302;
                          }
                          v633 = v632 & 0x7FFFFFFFFFFFFFF8LL;
                          v649 = ((unsigned __int8)(((v632 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                          if ( (v632 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                          {
                            v714 = v649 - ((((v632 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                            v650 = 0;
                            do
                            {
                              v715 = *(_OWORD *)&v629[v650 + 4];
                              *(_OWORD *)&v627[v650] = *(_OWORD *)&v629[v650];
                              *(_OWORD *)&v627[v650 + 4] = v715;
                              v716 = *(_OWORD *)&v629[v650 + 12];
                              *(_OWORD *)&v627[v650 + 8] = *(_OWORD *)&v629[v650 + 8];
                              *(_OWORD *)&v627[v650 + 12] = v716;
                              v717 = *(_OWORD *)&v629[v650 + 20];
                              *(_OWORD *)&v627[v650 + 16] = *(_OWORD *)&v629[v650 + 16];
                              *(_OWORD *)&v627[v650 + 20] = v717;
                              v718 = *(_OWORD *)&v629[v650 + 28];
                              *(_OWORD *)&v627[v650 + 24] = *(_OWORD *)&v629[v650 + 24];
                              *(_OWORD *)&v627[v650 + 28] = v718;
                              v650 += 32;
                              v714 += 4;
                            }
                            while ( v714 );
                            if ( (((unsigned __int8)(((v632 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                              goto LABEL_774;
                          }
                          else
                          {
                            v650 = 0;
                            if ( (((unsigned __int8)(((v632 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                              goto LABEL_776;
LABEL_774:
                            v719 = (__int64)&v629[v650 + 4];
                            v720 = (__int64)&v627[v650 + 4];
                            v721 = 32 * v649;
                            v722 = 0;
                            do
                            {
                              v723 = *(_OWORD *)(v719 + v722);
                              *(_OWORD *)(v720 + v722 - 16) = *(_OWORD *)(v719 + v722 - 16);
                              *(_OWORD *)(v720 + v722) = v723;
                              v722 += 32;
                            }
                            while ( v721 != v722 );
                          }
LABEL_776:
                          v628 = v626;
                          if ( v632 != v633 )
                            goto LABEL_691;
                          goto LABEL_693;
                        }
                        v620 = v619 & 0x7FFFFFFFFFFFFFF8LL;
                        v647 = ((unsigned __int8)(((v619 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                        if ( (v619 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                        {
                          v704 = v647 - ((((v619 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                          v648 = 0;
                          do
                          {
                            v705 = *(_OWORD *)&v616[v648 + 4];
                            *(_OWORD *)&v615[v648] = *(_OWORD *)&v616[v648];
                            *(_OWORD *)&v615[v648 + 4] = v705;
                            v706 = *(_OWORD *)&v616[v648 + 12];
                            *(_OWORD *)&v615[v648 + 8] = *(_OWORD *)&v616[v648 + 8];
                            *(_OWORD *)&v615[v648 + 12] = v706;
                            v707 = *(_OWORD *)&v616[v648 + 20];
                            *(_OWORD *)&v615[v648 + 16] = *(_OWORD *)&v616[v648 + 16];
                            *(_OWORD *)&v615[v648 + 20] = v707;
                            v708 = *(_OWORD *)&v616[v648 + 28];
                            *(_OWORD *)&v615[v648 + 24] = *(_OWORD *)&v616[v648 + 24];
                            *(_OWORD *)&v615[v648 + 28] = v708;
                            v648 += 32;
                            v704 += 4;
                          }
                          while ( v704 );
                          if ( (((unsigned __int8)(((v619 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                            goto LABEL_767;
                        }
                        else
                        {
                          v648 = 0;
                          if ( (((unsigned __int8)(((v619 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                            goto LABEL_769;
LABEL_767:
                          v709 = (__int64)&v616[v648 + 4];
                          v710 = (__int64)&v615[v648 + 4];
                          v711 = 32 * v647;
                          v712 = 0;
                          do
                          {
                            v713 = *(_OWORD *)(v709 + v712);
                            *(_OWORD *)(v710 + v712 - 16) = *(_OWORD *)(v709 + v712 - 16);
                            *(_OWORD *)(v710 + v712) = v713;
                            v712 += 32;
                          }
                          while ( v711 != v712 );
                        }
LABEL_769:
                        if ( v619 != v620 )
                          goto LABEL_677;
                        goto LABEL_679;
                      }
                      v607 = v606 & 0x7FFFFFFFFFFFFFF8LL;
                      v645 = ((unsigned __int8)(((v606 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                      if ( (v606 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                      {
                        v694 = v645 - ((((v606 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                        v646 = 0;
                        do
                        {
                          v695 = *(_OWORD *)&v603[v646 + 4];
                          *(_OWORD *)&v601[v646] = *(_OWORD *)&v603[v646];
                          *(_OWORD *)&v601[v646 + 4] = v695;
                          v696 = *(_OWORD *)&v603[v646 + 12];
                          *(_OWORD *)&v601[v646 + 8] = *(_OWORD *)&v603[v646 + 8];
                          *(_OWORD *)&v601[v646 + 12] = v696;
                          v697 = *(_OWORD *)&v603[v646 + 20];
                          *(_OWORD *)&v601[v646 + 16] = *(_OWORD *)&v603[v646 + 16];
                          *(_OWORD *)&v601[v646 + 20] = v697;
                          v698 = *(_OWORD *)&v603[v646 + 28];
                          *(_OWORD *)&v601[v646 + 24] = *(_OWORD *)&v603[v646 + 24];
                          *(_OWORD *)&v601[v646 + 28] = v698;
                          v646 += 32;
                          v694 += 4;
                        }
                        while ( v694 );
                        if ( (((unsigned __int8)(((v606 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                          goto LABEL_760;
                      }
                      else
                      {
                        v646 = 0;
                        if ( (((unsigned __int8)(((v606 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                          goto LABEL_762;
LABEL_760:
                        v699 = (__int64)&v603[v646 + 4];
                        v700 = (__int64)&v601[v646 + 4];
                        v701 = 32 * v645;
                        v702 = 0;
                        do
                        {
                          v703 = *(_OWORD *)(v699 + v702);
                          *(_OWORD *)(v700 + v702 - 16) = *(_OWORD *)(v699 + v702 - 16);
                          *(_OWORD *)(v700 + v702) = v703;
                          v702 += 32;
                        }
                        while ( v701 != v702 );
                      }
LABEL_762:
                      v602 = v600;
                      if ( v606 != v607 )
                        goto LABEL_663;
                      goto LABEL_665;
                    }
                    v592 = v591 & 0x7FFFFFFFFFFFFFF8LL;
                    v643 = ((unsigned __int8)(((v591 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                    if ( (v591 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                    {
                      v684 = v643 - ((((v591 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                      v644 = 0;
                      do
                      {
                        v685 = *(_OWORD *)&v587[4 * v644 + 16];
                        *(_OWORD *)&v586[4 * v644] = *(_OWORD *)&v587[4 * v644];
                        *(_OWORD *)&v586[4 * v644 + 16] = v685;
                        v686 = *(_OWORD *)&v587[4 * v644 + 48];
                        *(_OWORD *)&v586[4 * v644 + 32] = *(_OWORD *)&v587[4 * v644 + 32];
                        *(_OWORD *)&v586[4 * v644 + 48] = v686;
                        v687 = *(_OWORD *)&v587[4 * v644 + 80];
                        *(_OWORD *)&v586[4 * v644 + 64] = *(_OWORD *)&v587[4 * v644 + 64];
                        *(_OWORD *)&v586[4 * v644 + 80] = v687;
                        v688 = *(_OWORD *)&v587[4 * v644 + 112];
                        *(_OWORD *)&v586[4 * v644 + 96] = *(_OWORD *)&v587[4 * v644 + 96];
                        *(_OWORD *)&v586[4 * v644 + 112] = v688;
                        v644 += 32;
                        v684 += 4;
                      }
                      while ( v684 );
                      if ( (((unsigned __int8)(((v591 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                        goto LABEL_753;
                    }
                    else
                    {
                      v644 = 0;
                      if ( (((unsigned __int8)(((v591 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                        goto LABEL_755;
LABEL_753:
                      v689 = (__int64)&v587[4 * v644 + 16];
                      v690 = (__int64)&v586[4 * v644 + 16];
                      v691 = 32 * v643;
                      v692 = 0;
                      do
                      {
                        v693 = *(_OWORD *)(v689 + v692);
                        *(_OWORD *)(v690 + v692 - 16) = *(_OWORD *)(v689 + v692 - 16);
                        *(_OWORD *)(v690 + v692) = v693;
                        v692 += 32;
                      }
                      while ( v691 != v692 );
                    }
LABEL_755:
                    v589 = v915;
                    if ( v591 != v592 )
                      goto LABEL_649;
                    goto LABEL_651;
                  }
                  if ( v579 <= 0 )
                    v579 = 1;
                  if ( (unsigned __int64)v575 < v571 + 4 * v579 && v571 < (unsigned __int64)&v575[v579] )
                  {
                    v581 = 0;
                    v576 = v574;
                    goto LABEL_784;
                  }
                  v581 = v580 & 0x7FFFFFFFFFFFFFF8LL;
                  v651 = ((unsigned __int8)(((v580 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (v580 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v724 = v651 - ((((v580 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v652 = 0;
                    do
                    {
                      v725 = *(_OWORD *)&v577[v652 + 4];
                      *(_OWORD *)&v575[v652] = *(_OWORD *)&v577[v652];
                      *(_OWORD *)&v575[v652 + 4] = v725;
                      v726 = *(_OWORD *)&v577[v652 + 12];
                      *(_OWORD *)&v575[v652 + 8] = *(_OWORD *)&v577[v652 + 8];
                      *(_OWORD *)&v575[v652 + 12] = v726;
                      v727 = *(_OWORD *)&v577[v652 + 20];
                      *(_OWORD *)&v575[v652 + 16] = *(_OWORD *)&v577[v652 + 16];
                      *(_OWORD *)&v575[v652 + 20] = v727;
                      v728 = *(_OWORD *)&v577[v652 + 28];
                      *(_OWORD *)&v575[v652 + 24] = *(_OWORD *)&v577[v652 + 24];
                      *(_OWORD *)&v575[v652 + 28] = v728;
                      v652 += 32;
                      v724 += 4;
                    }
                    while ( v724 );
                    if ( (((unsigned __int8)(((v580 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                      goto LABEL_781;
                  }
                  else
                  {
                    v652 = 0;
                    if ( (((unsigned __int8)(((v580 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_783;
LABEL_781:
                    v729 = (__int64)&v577[v652 + 4];
                    v730 = (__int64)&v575[v652 + 4];
                    v731 = 32 * v651;
                    v732 = 0;
                    do
                    {
                      v733 = *(_OWORD *)(v729 + v732);
                      *(_OWORD *)(v730 + v732 - 16) = *(_OWORD *)(v729 + v732 - 16);
                      *(_OWORD *)(v730 + v732) = v733;
                      v732 += 32;
                    }
                    while ( v731 != v732 );
                  }
LABEL_783:
                  v576 = v574;
                  if ( v580 != v581 )
                    goto LABEL_784;
                  goto LABEL_786;
                }
                v567 = v566 & 0x7FFFFFFFFFFFFFF8LL;
                v639 = ((unsigned __int8)(((v566 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (v566 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v663 = v639 - ((((v566 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v640 = 0;
                  do
                  {
                    v664 = *(_OWORD *)&v563[v640 + 4];
                    *(_OWORD *)&v562[v640] = *(_OWORD *)&v563[v640];
                    *(_OWORD *)&v562[v640 + 4] = v664;
                    v665 = *(_OWORD *)&v563[v640 + 12];
                    *(_OWORD *)&v562[v640 + 8] = *(_OWORD *)&v563[v640 + 8];
                    *(_OWORD *)&v562[v640 + 12] = v665;
                    v666 = *(_OWORD *)&v563[v640 + 20];
                    *(_OWORD *)&v562[v640 + 16] = *(_OWORD *)&v563[v640 + 16];
                    *(_OWORD *)&v562[v640 + 20] = v666;
                    v667 = *(_OWORD *)&v563[v640 + 28];
                    *(_OWORD *)&v562[v640 + 24] = *(_OWORD *)&v563[v640 + 24];
                    *(_OWORD *)&v562[v640 + 28] = v667;
                    v640 += 32;
                    v663 += 4;
                  }
                  while ( v663 );
                  if ( (((unsigned __int8)(((v566 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                    goto LABEL_738;
                }
                else
                {
                  v640 = 0;
                  if ( (((unsigned __int8)(((v566 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_740;
LABEL_738:
                  v668 = (__int64)&v563[v640 + 4];
                  v669 = (__int64)&v562[v640 + 4];
                  v670 = 32 * v639;
                  v671 = 0;
                  do
                  {
                    v672 = *(_OWORD *)(v668 + v671);
                    *(_OWORD *)(v669 + v671 - 16) = *(_OWORD *)(v668 + v671 - 16);
                    *(_OWORD *)(v669 + v671) = v672;
                    v671 += 32;
                  }
                  while ( v670 != v671 );
                }
LABEL_740:
                if ( v566 != v567 )
                  goto LABEL_628;
                goto LABEL_630;
              }
              v554 = v553 & 0x7FFFFFFFFFFFFFF8LL;
              v637 = ((unsigned __int8)(((v553 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v553 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v653 = v637 - ((((v553 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v638 = 0;
                do
                {
                  v654 = *(_OWORD *)&v549[4 * v638 + 16];
                  *(_OWORD *)&v547[4 * v638] = *(_OWORD *)&v549[4 * v638];
                  *(_OWORD *)&v547[4 * v638 + 16] = v654;
                  v655 = *(_OWORD *)&v549[4 * v638 + 48];
                  *(_OWORD *)&v547[4 * v638 + 32] = *(_OWORD *)&v549[4 * v638 + 32];
                  *(_OWORD *)&v547[4 * v638 + 48] = v655;
                  v656 = *(_OWORD *)&v549[4 * v638 + 80];
                  *(_OWORD *)&v547[4 * v638 + 64] = *(_OWORD *)&v549[4 * v638 + 64];
                  *(_OWORD *)&v547[4 * v638 + 80] = v656;
                  v657 = *(_OWORD *)&v549[4 * v638 + 112];
                  *(_OWORD *)&v547[4 * v638 + 96] = *(_OWORD *)&v549[4 * v638 + 96];
                  *(_OWORD *)&v547[4 * v638 + 112] = v657;
                  v638 += 32;
                  v653 += 4;
                }
                while ( v653 );
                if ( (((unsigned __int8)(((v553 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                  goto LABEL_731;
              }
              else
              {
                v638 = 0;
                if ( (((unsigned __int8)(((v553 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_733;
LABEL_731:
                v658 = (__int64)&v549[4 * v638 + 16];
                v659 = (__int64)&v547[4 * v638 + 16];
                v660 = 32 * v637;
                v661 = 0;
                do
                {
                  v662 = *(_OWORD *)(v658 + v661);
                  *(_OWORD *)(v659 + v661 - 16) = *(_OWORD *)(v658 + v661 - 16);
                  *(_OWORD *)(v659 + v661) = v662;
                  v661 += 32;
                }
                while ( v660 != v661 );
              }
LABEL_733:
              v550 = v254;
              if ( v553 != v554 )
                goto LABEL_614;
              goto LABEL_616;
            }
            v636 = 1;
            if ( v341 > 0 )
              v636 = (4 * (__int64)v339) >> 2;
            if ( (unsigned __int64)v338 < v335 + 4 * v636 && v335 < (unsigned __int64)&v338[v636] )
            {
              v343 = 0;
              goto LABEL_748;
            }
            v343 = v342 & 0x7FFFFFFFFFFFFFF8LL;
            v641 = ((unsigned __int8)(((v342 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v342 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v673 = v641 - ((((v342 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v642 = 0;
              do
              {
                v674 = *(_OWORD *)&v340[v642 + 4];
                *(_OWORD *)&v338[v642] = *(_OWORD *)&v340[v642];
                *(_OWORD *)&v338[v642 + 4] = v674;
                v675 = *(_OWORD *)&v340[v642 + 12];
                *(_OWORD *)&v338[v642 + 8] = *(_OWORD *)&v340[v642 + 8];
                *(_OWORD *)&v338[v642 + 12] = v675;
                v676 = *(_OWORD *)&v340[v642 + 20];
                *(_OWORD *)&v338[v642 + 16] = *(_OWORD *)&v340[v642 + 16];
                *(_OWORD *)&v338[v642 + 20] = v676;
                v677 = *(_OWORD *)&v340[v642 + 28];
                *(_OWORD *)&v338[v642 + 24] = *(_OWORD *)&v340[v642 + 24];
                *(_OWORD *)&v338[v642 + 28] = v677;
                v642 += 32;
                v673 += 4;
              }
              while ( v673 );
              if ( (((unsigned __int8)(((v342 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_745;
            }
            else
            {
              v642 = 0;
              if ( (((unsigned __int8)(((v342 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_747;
LABEL_745:
              v678 = (__int64)&v340[v642 + 4];
              v679 = (__int64)&v338[v642 + 4];
              v680 = 32 * v641;
              v681 = 0;
              do
              {
                v682 = *(_OWORD *)(v678 + v681);
                *(_OWORD *)(v679 + v681 - 16) = *(_OWORD *)(v678 + v681 - 16);
                *(_OWORD *)(v679 + v681) = v682;
                v681 += 32;
              }
              while ( v680 != v681 );
            }
LABEL_747:
            v339 = vertsc;
            if ( v342 != v343 )
              goto LABEL_748;
            goto LABEL_749;
          }
LABEL_287:
          v50[(_QWORD)v251] = v248;
          v255 = v875;
          goto LABEL_288;
        }
        v323 = v895;
        v324 = (int *)((unsigned int)v892 >> 2);
        v325 = 0;
        v326 = 0;
        while ( 2 )
        {
          v533 = v326;
          v326 = (int *)((char *)v326 + 1);
          v534 = (unsigned int)(4 * (_DWORD)v326 + 3);
          if ( v326 == v324 )
            v534 = 3;
          if ( ((v53[4 * (_QWORD)v533 + 3] ^ v53[v534]) & 0x2FFFF) == 0 )
            goto LABEL_600;
          vertsd = v326;
          basec = (int)v533;
          v535 = 4LL * (_QWORD)v533;
          v536 = v53[v535];
          v458 = v325;
          if ( v325 >= v888 )
          {
            v437 = 1;
            if ( v325 )
              v437 = 2 * v325;
            v888 = v437;
            v438 = v324;
            v439 = v50;
            v440 = v325;
            v441 = (char *)rcAlloc(4 * v437, rcAllocHint::RC_ALLOC_TEMP);
            v442 = v440;
            v443 = (char *)v439;
            v324 = v438;
            if ( 4 * v440 <= 0 )
              goto LABEL_566;
            v444 = (4 * v440) >> 2;
            v445 = 1;
            if ( v444 > 0 )
              v445 = (4 * v440) >> 2;
            if ( v445 < 8 )
            {
              v446 = 0;
              do
              {
LABEL_565:
                *(_DWORD *)&v441[4 * v446] = *(_DWORD *)&v443[4 * v446];
                ++v446;
              }
              while ( v446 < v444 );
LABEL_566:
              *(_DWORD *)&v441[4 * v442] = v536;
              v502 = v441;
              rcFree(v443);
              v458 = v440;
              v459 = v502;
              v323 = (int *)v502;
              v50 = (int *)v502;
              v53 = ptra;
              goto LABEL_593;
            }
            v483 = 1;
            if ( v444 > 0 )
              v483 = (4 * v440) >> 2;
            if ( v441 < &v443[4 * v483] && v443 < &v441[4 * v483] )
            {
              v446 = 0;
              goto LABEL_565;
            }
            v446 = v445 & 0x7FFFFFFFFFFFFFF8LL;
            v484 = ((unsigned __int8)(((v445 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v445 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v492 = v484 - ((((v445 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v485 = 0;
              do
              {
                v493 = *(_OWORD *)&v443[4 * v485 + 16];
                *(_OWORD *)&v441[4 * v485] = *(_OWORD *)&v443[4 * v485];
                *(_OWORD *)&v441[4 * v485 + 16] = v493;
                v494 = *(_OWORD *)&v443[4 * v485 + 48];
                *(_OWORD *)&v441[4 * v485 + 32] = *(_OWORD *)&v443[4 * v485 + 32];
                *(_OWORD *)&v441[4 * v485 + 48] = v494;
                v495 = *(_OWORD *)&v443[4 * v485 + 80];
                *(_OWORD *)&v441[4 * v485 + 64] = *(_OWORD *)&v443[4 * v485 + 64];
                *(_OWORD *)&v441[4 * v485 + 80] = v495;
                v496 = *(_OWORD *)&v443[4 * v485 + 112];
                *(_OWORD *)&v441[4 * v485 + 96] = *(_OWORD *)&v443[4 * v485 + 96];
                *(_OWORD *)&v441[4 * v485 + 112] = v496;
                v485 += 32;
                v492 += 4;
              }
              while ( v492 );
              if ( (((unsigned __int8)(((v445 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_562;
            }
            else
            {
              v485 = 0;
              if ( (((unsigned __int8)(((v445 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_564;
LABEL_562:
              v497 = (__int64)&v443[4 * v485 + 16];
              v498 = (__int64)&v441[4 * v485 + 16];
              v499 = 32 * v484;
              v500 = 0;
              do
              {
                v501 = *(_OWORD *)(v497 + v500);
                *(_OWORD *)(v498 + v500 - 16) = *(_OWORD *)(v497 + v500 - 16);
                *(_OWORD *)(v498 + v500) = v501;
                v500 += 32;
              }
              while ( v499 != v500 );
            }
LABEL_564:
            v442 = v440;
            if ( v445 != v446 )
              goto LABEL_565;
            goto LABEL_566;
          }
          v50[v325] = v536;
          v459 = v247;
LABEL_593:
          v537 = v458 + 1;
          v538 = 4 * v535;
          v539 = *(_DWORD *)((char *)v53 + (v538 | 4));
          if ( v458 + 1 >= v888 )
          {
            v447 = 1;
            if ( v458 != -1 )
              v447 = 2 * v537;
            v888 = v447;
            v448 = (unsigned __int64)v50;
            v449 = v458;
            v450 = (char *)rcAlloc(4 * v447, rcAllocHint::RC_ALLOC_TEMP);
            v451 = (_DWORD *)v448;
            v452 = 4 * v537;
            if ( v452 <= 0 )
              goto LABEL_513;
            v453 = (4 * v458 + 4) >> 2;
            v454 = 1;
            if ( v453 > 0 )
              v454 = (4 * v458 + 4) >> 2;
            if ( v454 < 8 )
              goto LABEL_510;
            if ( v453 <= 0 )
              v453 = 1;
            if ( (unsigned __int64)v450 < v448 + 4 * v453 && v448 < (unsigned __int64)&v450[4 * v453] )
            {
LABEL_510:
              v455 = 0;
LABEL_511:
              v456 = v452 >> 2;
              do
              {
                *(_DWORD *)&v450[4 * v455] = v451[v455];
                ++v455;
              }
              while ( v455 < v456 );
LABEL_513:
              *(_DWORD *)&v450[4 * v449 + 4] = v539;
              v457 = v450;
              rcFree(v451);
              v458 = v449;
              v459 = v457;
              v323 = (int *)v457;
              v50 = (int *)v457;
              v53 = ptra;
              goto LABEL_595;
            }
            v455 = v454 & 0x7FFFFFFFFFFFFFF8LL;
            v486 = ((unsigned __int8)(((v454 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v454 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v503 = v486 - ((((v454 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v487 = 0;
              do
              {
                v504 = *(_OWORD *)&v451[v487 + 4];
                *(_OWORD *)&v450[4 * v487] = *(_OWORD *)&v451[v487];
                *(_OWORD *)&v450[4 * v487 + 16] = v504;
                v505 = *(_OWORD *)&v451[v487 + 12];
                *(_OWORD *)&v450[4 * v487 + 32] = *(_OWORD *)&v451[v487 + 8];
                *(_OWORD *)&v450[4 * v487 + 48] = v505;
                v506 = *(_OWORD *)&v451[v487 + 20];
                *(_OWORD *)&v450[4 * v487 + 64] = *(_OWORD *)&v451[v487 + 16];
                *(_OWORD *)&v450[4 * v487 + 80] = v506;
                v507 = *(_OWORD *)&v451[v487 + 28];
                *(_OWORD *)&v450[4 * v487 + 96] = *(_OWORD *)&v451[v487 + 24];
                *(_OWORD *)&v450[4 * v487 + 112] = v507;
                v487 += 32;
                v503 += 4;
              }
              while ( v503 );
              if ( (((unsigned __int8)(((v454 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_570;
            }
            else
            {
              v487 = 0;
              if ( (((unsigned __int8)(((v454 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_572;
LABEL_570:
              v508 = (__int64)&v451[v487 + 4];
              v509 = (__int64)&v450[4 * v487 + 16];
              v510 = 32 * v486;
              v511 = 0;
              do
              {
                v512 = *(_OWORD *)(v508 + v511);
                *(_OWORD *)(v509 + v511 - 16) = *(_OWORD *)(v508 + v511 - 16);
                *(_OWORD *)(v509 + v511) = v512;
                v511 += 32;
              }
              while ( v510 != v511 );
            }
LABEL_572:
            if ( v454 != v455 )
              goto LABEL_511;
            goto LABEL_513;
          }
          v50[v458 + 1] = v539;
LABEL_595:
          v540 = v458 + 2;
          v541 = *(_DWORD *)((char *)v53 + (v538 | 8));
          if ( v458 + 2 >= v888 )
          {
            v460 = 1;
            if ( v458 != -2 )
              v460 = 2 * v540;
            v888 = v460;
            v461 = v324;
            v462 = v50;
            v463 = v458;
            v464 = (char *)rcAlloc(4 * v460, rcAllocHint::RC_ALLOC_TEMP);
            v465 = (char *)v462;
            v324 = v461;
            v466 = 4 * v540;
            if ( v466 <= 0 )
              goto LABEL_527;
            v467 = (4 * v458 + 8) >> 2;
            v468 = 1;
            if ( v467 > 0 )
              v468 = (4 * v458 + 8) >> 2;
            if ( v468 < 8 )
              goto LABEL_524;
            if ( v467 <= 0 )
              v467 = 1;
            if ( v464 < &v465[4 * v467] && v465 < &v464[4 * v467] )
            {
LABEL_524:
              v469 = 0;
LABEL_525:
              v470 = v466 >> 2;
              do
              {
                *(_DWORD *)&v464[4 * v469] = *(_DWORD *)&v465[4 * v469];
                ++v469;
              }
              while ( v469 < v470 );
LABEL_527:
              *(_DWORD *)&v464[4 * v458 + 8] = v541;
              v471 = v464;
              rcFree(v465);
              v458 = v463;
              v459 = v471;
              v323 = (int *)v471;
              v50 = (int *)v471;
              v53 = ptra;
              goto LABEL_597;
            }
            v469 = v468 & 0x7FFFFFFFFFFFFFF8LL;
            v488 = ((unsigned __int8)(((v468 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v468 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v513 = v488 - ((((v468 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v489 = 0;
              do
              {
                v514 = *(_OWORD *)&v465[4 * v489 + 16];
                *(_OWORD *)&v464[4 * v489] = *(_OWORD *)&v465[4 * v489];
                *(_OWORD *)&v464[4 * v489 + 16] = v514;
                v515 = *(_OWORD *)&v465[4 * v489 + 48];
                *(_OWORD *)&v464[4 * v489 + 32] = *(_OWORD *)&v465[4 * v489 + 32];
                *(_OWORD *)&v464[4 * v489 + 48] = v515;
                v516 = *(_OWORD *)&v465[4 * v489 + 80];
                *(_OWORD *)&v464[4 * v489 + 64] = *(_OWORD *)&v465[4 * v489 + 64];
                *(_OWORD *)&v464[4 * v489 + 80] = v516;
                v517 = *(_OWORD *)&v465[4 * v489 + 112];
                *(_OWORD *)&v464[4 * v489 + 96] = *(_OWORD *)&v465[4 * v489 + 96];
                *(_OWORD *)&v464[4 * v489 + 112] = v517;
                v489 += 32;
                v513 += 4;
              }
              while ( v513 );
              if ( (((unsigned __int8)(((v468 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_577;
            }
            else
            {
              v489 = 0;
              if ( (((unsigned __int8)(((v468 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_579;
LABEL_577:
              v518 = (__int64)&v465[4 * v489 + 16];
              v519 = (__int64)&v464[4 * v489 + 16];
              v520 = 32 * v488;
              v521 = 0;
              do
              {
                v522 = *(_OWORD *)(v518 + v521);
                *(_OWORD *)(v519 + v521 - 16) = *(_OWORD *)(v518 + v521 - 16);
                *(_OWORD *)(v519 + v521) = v522;
                v521 += 32;
              }
              while ( v520 != v521 );
            }
LABEL_579:
            v458 = v463;
            if ( v468 != v469 )
              goto LABEL_525;
            goto LABEL_527;
          }
          v50[v458 + 2] = v541;
LABEL_597:
          v247 = v459;
          v542 = v458 + 3;
          if ( v458 + 3 >= v888 )
          {
            v472 = 1;
            if ( v458 != -3 )
              v472 = 2 * v542;
            v888 = v472;
            v473 = (unsigned __int64)v50;
            v474 = v458;
            v475 = (int *)rcAlloc(4 * v472, rcAllocHint::RC_ALLOC_TEMP);
            v476 = (_DWORD *)v473;
            v477 = 4 * v542;
            if ( v477 <= 0 )
              goto LABEL_541;
            v478 = (4 * v458 + 12) >> 2;
            v479 = 1;
            if ( v478 > 0 )
              v479 = (4 * v458 + 12) >> 2;
            if ( v479 < 8 )
              goto LABEL_538;
            if ( v478 <= 0 )
              v478 = 1;
            if ( (unsigned __int64)v475 < v473 + 4 * v478 && v473 < (unsigned __int64)&v475[v478] )
            {
LABEL_538:
              v480 = 0;
LABEL_539:
              v481 = v477 >> 2;
              do
              {
                v475[v480] = v476[v480];
                ++v480;
              }
              while ( v480 < v481 );
LABEL_541:
              v475[v474 + 3] = basec;
              v482 = v475;
              rcFree(v476);
              v53 = ptra;
              v323 = v482;
              v325 = v474 + 4;
              v247 = (char *)v482;
              v50 = v482;
              goto LABEL_599;
            }
            v480 = v479 & 0x7FFFFFFFFFFFFFF8LL;
            v490 = ((unsigned __int8)(((v479 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v479 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v523 = v490 - ((((v479 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v491 = 0;
              do
              {
                v524 = *(_OWORD *)&v476[v491 + 4];
                *(_OWORD *)&v475[v491] = *(_OWORD *)&v476[v491];
                *(_OWORD *)&v475[v491 + 4] = v524;
                v525 = *(_OWORD *)&v476[v491 + 12];
                *(_OWORD *)&v475[v491 + 8] = *(_OWORD *)&v476[v491 + 8];
                *(_OWORD *)&v475[v491 + 12] = v525;
                v526 = *(_OWORD *)&v476[v491 + 20];
                *(_OWORD *)&v475[v491 + 16] = *(_OWORD *)&v476[v491 + 16];
                *(_OWORD *)&v475[v491 + 20] = v526;
                v527 = *(_OWORD *)&v476[v491 + 28];
                *(_OWORD *)&v475[v491 + 24] = *(_OWORD *)&v476[v491 + 24];
                *(_OWORD *)&v475[v491 + 28] = v527;
                v491 += 32;
                v523 += 4;
              }
              while ( v523 );
              if ( (((unsigned __int8)(((v479 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_584;
            }
            else
            {
              v491 = 0;
              if ( (((unsigned __int8)(((v479 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_586;
LABEL_584:
              v528 = (__int64)&v476[v491 + 4];
              v529 = (__int64)&v475[v491 + 4];
              v530 = 32 * v490;
              v531 = 0;
              do
              {
                v532 = *(_OWORD *)(v528 + v531);
                *(_OWORD *)(v529 + v531 - 16) = *(_OWORD *)(v528 + v531 - 16);
                *(_OWORD *)(v529 + v531) = v532;
                v531 += 32;
              }
              while ( v530 != v531 );
            }
LABEL_586:
            if ( v479 != v480 )
              goto LABEL_539;
            goto LABEL_541;
          }
          v50[v458 + 3] = basec;
          v325 = v458 + 4;
LABEL_599:
          v326 = vertsd;
LABEL_600:
          if ( v326 != v324 )
            continue;
          break;
        }
        v875 = v247;
        v251 = (int *)v325;
        v49 = v323;
        if ( !(_DWORD)v325 )
          goto LABEL_363;
LABEL_302:
        v263 = (unsigned int)((int)v892 / 4);
        baseb = (int)v892 / 4;
        if ( (int)v251 >= 4 )
        {
          v264 = (unsigned int)v251 >> 2;
          v927 = v263 - 1;
          v265 = 0;
          v266 = (__int64)v251;
          while ( 1 )
          {
            *(_QWORD *)nb = v266;
            v896 = v49;
            vertsa = (__int64)v251;
            v267 = (v265 + 1) % v264;
            v268 = v50[4 * v265];
            v269 = v50[4 * v265 + 2];
            v270 = v50[4 * v265 + 3];
            v271 = v50[4 * v267];
            v272 = v50[4 * v267 + 2];
            v273 = v50;
            v274 = v50[4 * v267 + 3];
            if ( v271 > v268 || v271 == v268 && v272 > v269 )
            {
              v275 = 1;
              v276 = v268;
              v277 = v269;
              v278 = v270 + 1;
            }
            else
            {
              v276 = v271;
              v277 = v272;
              v271 = v268;
              v272 = v269;
              v278 = v927 + v274;
              v275 = v927;
              v274 = v270;
            }
            v263 = (unsigned int)(v278 >> 31);
            LODWORD(v263) = v278 % baseb;
            v53 = ptra;
            v279 = *(_DWORD *)&ptra[16 * (v278 % baseb) + 12];
            v280 = (_WORD)v279 != 0;
            v281 = (v279 & 0x20000) == 0;
            if ( (_DWORD)v263 == v274 || v281 && v280 )
            {
              ++v265;
              v49 = v896;
              v50 = v273;
              v251 = (int *)vertsa;
              v266 = *(_QWORD *)nb;
            }
            else
            {
              v916 = v265 + 1;
              v282 = (float)(v271 - v276);
              v283 = (float)(v272 - v277);
              v284 = (float)(v283 * v283) + (float)(v282 * v282);
              v285 = -1;
              v286 = 0.0;
              do
              {
                v289 = v286;
                v290 = (float)((float)(*(_DWORD *)&ptra[16 * (int)v263 + 8] - v277) * v283)
                     + (float)((float)(*(_DWORD *)&ptra[16 * (_DWORD)v263] - v276) * v282);
                if ( v284 > 0.0 )
                  v290 = v290 / v284;
                v291 = 0.0;
                if ( v290 >= 0.0 )
                {
                  v291 = v290;
                  if ( v290 > 1.0 )
                    v291 = 1.0;
                }
                v287 = *(_DWORD *)&ptra[16 * (_DWORD)v263];
                v288 = *(_DWORD *)&ptra[16 * (int)v263 + 8];
                v292 = (float)((float)((float)((float)(v291 * v283) + (float)v277) - (float)v288)
                             * (float)((float)((float)(v291 * v283) + (float)v277) - (float)v288))
                     + (float)((float)((float)((float)(v291 * v282) + (float)v276) - (float)v287)
                             * (float)((float)((float)(v291 * v282) + (float)v276) - (float)v287));
                if ( v292 > v289 )
                  v285 = v263;
                v286 = fmaxf(v292, v289);
                v293 = v275 + v263;
                v263 = (unsigned int)((v275 + (int)v263) >> 31);
                LODWORD(v263) = __SPAIR64__(v263, v293) % baseb;
              }
              while ( (_DWORD)v263 != v274 );
              v49 = v896;
              v251 = (int *)vertsa;
              if ( v285 == -1 )
              {
                ++v265;
                v50 = v273;
                v266 = *(_QWORD *)nb;
              }
              else
              {
                v50 = v273;
                if ( v286 > v933 )
                {
                  v294 = ((*(_QWORD *)nb << 32) + 0x400000000LL) >> 32;
                  if ( *(__int64 *)nb > v294 )
                  {
                    v295 = v875;
                    v266 = ((*(_QWORD *)nb << 32) + 0x400000000LL) >> 32;
LABEL_350:
                    v314 = (int)v266 / 4;
                    if ( (int)v266 / 4 - 1 > v265 )
                    {
                      v315 = v314 - 1LL;
                      v316 = 4 * v314 - 8;
                      v317 = &v50[4 * v314 - 1];
                      do
                      {
                        *(v317 - 3) = v50[v316];
                        *(v317 - 2) = v50[v316 + 1];
                        *(v317 - 1) = v50[v316 + 2];
                        *v317 = v50[v316 + 3];
                        --v315;
                        v316 -= 4;
                        v317 -= 4;
                      }
                      while ( v315 > v265 );
                    }
                    v50[4 * v916] = v53[4 * v285];
                    v50[4 * v916 + 1] = v53[4 * v285 + 1];
                    v263 = 4 * v916 + 2;
                    v50[v263] = v53[4 * v285 + 2];
                    v50[4 * v916 + 3] = v285;
                    v875 = v295;
                    v251 = (int *)v294;
                    goto LABEL_354;
                  }
                  if ( *(__int64 *)nb >= v294 )
                  {
                    v295 = v875;
                    v294 = vertsa;
                    v266 = *(_QWORD *)nb;
                    goto LABEL_350;
                  }
                  v296 = (char *)rcAlloc(((*(_QWORD *)nb << 32) + 0x400000000LL) >> 30, rcAllocHint::RC_ALLOC_TEMP);
                  if ( 4 * vertsa <= 0 )
                    goto LABEL_349;
                  v297 = (4 * vertsa) >> 2;
                  v298 = 1;
                  if ( v297 > 0 )
                    v298 = (4 * vertsa) >> 2;
                  if ( v298 < 8 )
                  {
                    v299 = 0;
                    do
                    {
LABEL_348:
                      *(_DWORD *)&v296[4 * v299] = v273[v299];
                      ++v299;
                    }
                    while ( v299 < v297 );
LABEL_349:
                    v313 = v296;
                    rcFree(v273);
                    v49 = (int *)v313;
                    v295 = v313;
                    v50 = (int *)v313;
                    v294 = ((*(_QWORD *)nb << 32) + 0x400000000LL) >> 32;
                    v888 = v294;
                    v266 = v294;
                    v53 = ptra;
                    goto LABEL_350;
                  }
                  v300 = 1;
                  if ( v297 > 0 )
                    v300 = (4 * vertsa) >> 2;
                  if ( v296 < (char *)&v273[v300] && v273 < (int *)&v296[4 * v300] )
                  {
                    v299 = 0;
                    goto LABEL_348;
                  }
                  v299 = v298 & 0x7FFFFFFFFFFFFFF8LL;
                  v301 = ((unsigned __int8)(((v298 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (v298 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v303 = v301 - ((((v298 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v302 = 0;
                    do
                    {
                      v304 = *(_OWORD *)&v273[v302 + 4];
                      *(_OWORD *)&v296[4 * v302] = *(_OWORD *)&v273[v302];
                      *(_OWORD *)&v296[4 * v302 + 16] = v304;
                      v305 = *(_OWORD *)&v273[v302 + 12];
                      *(_OWORD *)&v296[4 * v302 + 32] = *(_OWORD *)&v273[v302 + 8];
                      *(_OWORD *)&v296[4 * v302 + 48] = v305;
                      v306 = *(_OWORD *)&v273[v302 + 20];
                      *(_OWORD *)&v296[4 * v302 + 64] = *(_OWORD *)&v273[v302 + 16];
                      *(_OWORD *)&v296[4 * v302 + 80] = v306;
                      v307 = *(_OWORD *)&v273[v302 + 28];
                      *(_OWORD *)&v296[4 * v302 + 96] = *(_OWORD *)&v273[v302 + 24];
                      *(_OWORD *)&v296[4 * v302 + 112] = v307;
                      v302 += 32;
                      v303 += 4;
                    }
                    while ( v303 );
                    if ( (((unsigned __int8)(((v298 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                      goto LABEL_345;
                  }
                  else
                  {
                    v302 = 0;
                    if ( (((unsigned __int8)(((v298 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_347;
LABEL_345:
                    v308 = (__int64)&v273[v302 + 4];
                    v309 = (__int64)&v296[4 * v302 + 16];
                    v310 = 32 * v301;
                    v311 = 0;
                    do
                    {
                      v312 = *(_OWORD *)(v308 + v311);
                      *(_OWORD *)(v309 + v311 - 16) = *(_OWORD *)(v308 + v311 - 16);
                      *(_OWORD *)(v309 + v311) = v312;
                      v311 += 32;
                    }
                    while ( v310 != v311 );
                  }
LABEL_347:
                  if ( v298 != v299 )
                    goto LABEL_348;
                  goto LABEL_349;
                }
                ++v265;
                v266 = *(_QWORD *)nb;
              }
            }
LABEL_354:
            v264 = (int)v266 / 4;
            if ( v265 >= (int)v266 / 4 )
            {
              vertsb = v251;
              v318 = (unsigned int)v266;
              goto LABEL_357;
            }
          }
        }
        v318 = (unsigned int)v251;
        vertsb = v251;
        v266 = (__int64)v251;
LABEL_357:
        if ( v908 )
        {
LABEL_432:
          if ( (int)v318 >= 4 )
          {
            v318 = (unsigned int)v318 >> 2;
            v385 = v50 + 3;
            v386 = 0;
            do
            {
              v263 = v53[4 * ((*v385 + 1) % baseb) + 3] & 0x2FFFF | v53[4 * *v385 + 3] & 0x70000u;
              *v385 = v263;
              ++v386;
              v385 += 4;
            }
            while ( v386 < v318 );
          }
        }
        else if ( (int)v318 >= 4 )
        {
          v319 = (unsigned int)v318 >> 2;
          v320 = 0;
          v321 = (int)v892 / 4;
          v322 = v49;
          while ( 1 )
          {
            v372 = v320 + 1;
            v373 = (v320 + 1) % v319;
            v374 = v50[4 * v320 + 3];
            v263 = (unsigned int)((v374 + 1) >> 31);
            LODWORD(v263) = (v374 + 1) % v321;
            v375 = v50[4 * v320];
            v376 = v50[4 * v320 + 2];
            v377 = v50[4 * v373];
            v378 = v50[4 * v373 + 2];
            v379 = v50[4 * v373 + 3];
            if ( (buildFlags & 1) != 0 )
            {
              v380 = LOWORD(v53[4 * (int)v263 + 3]) == 0;
              if ( (buildFlags & 2) == 0 )
                goto LABEL_420;
            }
            else
            {
              v380 = 0;
              if ( (buildFlags & 2) == 0 )
                goto LABEL_420;
            }
            v263 = 4 * (int)v263 + 3;
            if ( (v53[v263] & 0x20000) != 0 )
              v380 = 1;
LABEL_420:
            if ( !v380 )
              goto LABEL_429;
            v263 = (unsigned int)((v377 - v375) * (v377 - v375) + (v378 - v376) * (v378 - v376));
            if ( (unsigned int)v263 <= v944 )
              goto LABEL_429;
            v381 = v379 < v374;
            v382 = v379 - v374;
            v383 = 0;
            if ( v381 )
              v383 = (int)v892 / 4;
            v384 = v382 + v383;
            if ( v384 >= 2 )
            {
              if ( v377 > v375 || v377 == v375 && v378 > v376 )
                v344 = (unsigned int)v384 >> 1;
              else
                v344 = (int)(v384 + ((unsigned int)(v384 + 1) >> 31) + 1) >> 1;
              v263 = (unsigned int)((int)(v374 + v344) >> 31);
              v321 = (int)v892 / 4;
              LODWORD(v263) = (int)(v374 + v344) % baseb;
              if ( (_DWORD)v263 != -1 )
              {
                v345 = ((v266 << 32) + 0x400000000LL) >> 32;
                if ( v266 > v345 )
                {
                  v346 = (int *)v875;
                  v266 = ((v266 << 32) + 0x400000000LL) >> 32;
LABEL_410:
                  v368 = (int)v266 / 4;
                  if ( (int)v266 / 4 - 1 > v320 )
                  {
                    v369 = v368 - 1LL;
                    v370 = 4 * v368 - 8;
                    v371 = &v50[4 * v368 - 1];
                    do
                    {
                      *(v371 - 3) = v50[v370];
                      *(v371 - 2) = v50[v370 + 1];
                      *(v371 - 1) = v50[v370 + 2];
                      *v371 = v50[v370 + 3];
                      --v369;
                      v370 -= 4;
                      v371 -= 4;
                    }
                    while ( v369 > v320 );
                  }
                  v50[4 * v372] = v53[4 * (_DWORD)v263];
                  v50[4 * v372 + 1] = v53[4 * (int)v263 + 1];
                  v50[4 * v372 + 2] = v53[4 * (int)v263 + 2];
                  v50[4 * v372 + 3] = v263;
                  v875 = (char *)v346;
                  vertsb = (int *)v345;
                  goto LABEL_430;
                }
                if ( v266 >= v345 )
                {
                  v346 = (int *)v875;
                  v345 = (__int64)vertsb;
                  goto LABEL_410;
                }
                v347 = (unsigned __int64)v50;
                *(_QWORD *)ne = v263;
                v348 = ((v266 << 32) + 0x400000000LL) >> 32;
                v349 = (int *)rcAlloc(((v266 << 32) + 0x400000000LL) >> 30, rcAllocHint::RC_ALLOC_TEMP);
                v350 = (_DWORD *)v347;
                if ( 4 * (__int64)vertsb <= 0 )
                  goto LABEL_409;
                v351 = (4 * (__int64)vertsb) >> 2;
                v352 = 1;
                if ( v351 > 0 )
                  v352 = (4 * (__int64)vertsb) >> 2;
                if ( v352 < 8 )
                {
                  v353 = 0;
                  do
                  {
LABEL_408:
                    v349[v353] = v350[v353];
                    ++v353;
                  }
                  while ( v353 < v351 );
LABEL_409:
                  v367 = v349;
                  rcFree(v350);
                  v322 = v367;
                  v346 = v367;
                  v50 = v367;
                  v345 = v348;
                  v888 = v348;
                  v266 = v348;
                  v53 = ptra;
                  v321 = (int)v892 / 4;
                  v263 = *(_QWORD *)ne;
                  goto LABEL_410;
                }
                v354 = 1;
                if ( v351 > 0 )
                  v354 = (4 * (__int64)vertsb) >> 2;
                if ( (unsigned __int64)v349 < v347 + 4 * v354 && v347 < (unsigned __int64)&v349[v354] )
                {
                  v353 = 0;
                  goto LABEL_408;
                }
                v353 = v352 & 0x7FFFFFFFFFFFFFF8LL;
                v355 = ((unsigned __int8)(((v352 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                if ( (v352 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                {
                  v357 = v355 - ((((v352 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                  v356 = 0;
                  do
                  {
                    v358 = *(_OWORD *)&v350[v356 + 4];
                    *(_OWORD *)&v349[v356] = *(_OWORD *)&v350[v356];
                    *(_OWORD *)&v349[v356 + 4] = v358;
                    v359 = *(_OWORD *)&v350[v356 + 12];
                    *(_OWORD *)&v349[v356 + 8] = *(_OWORD *)&v350[v356 + 8];
                    *(_OWORD *)&v349[v356 + 12] = v359;
                    v360 = *(_OWORD *)&v350[v356 + 20];
                    *(_OWORD *)&v349[v356 + 16] = *(_OWORD *)&v350[v356 + 16];
                    *(_OWORD *)&v349[v356 + 20] = v360;
                    v361 = *(_OWORD *)&v350[v356 + 28];
                    *(_OWORD *)&v349[v356 + 24] = *(_OWORD *)&v350[v356 + 24];
                    *(_OWORD *)&v349[v356 + 28] = v361;
                    v356 += 32;
                    v357 += 4;
                  }
                  while ( v357 );
                  if ( (((unsigned __int8)(((v352 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                    goto LABEL_405;
                }
                else
                {
                  v356 = 0;
                  if ( (((unsigned __int8)(((v352 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    goto LABEL_407;
LABEL_405:
                  v362 = (__int64)&v350[v356 + 4];
                  v363 = (__int64)&v349[v356 + 4];
                  v364 = 32 * v355;
                  v365 = 0;
                  do
                  {
                    v366 = *(_OWORD *)(v362 + v365);
                    *(_OWORD *)(v363 + v365 - 16) = *(_OWORD *)(v362 + v365 - 16);
                    *(_OWORD *)(v363 + v365) = v366;
                    v365 += 32;
                  }
                  while ( v364 != v365 );
                }
LABEL_407:
                if ( v352 != v353 )
                  goto LABEL_408;
                goto LABEL_409;
              }
              ++v320;
            }
            else
            {
LABEL_429:
              ++v320;
              v321 = (int)v892 / 4;
            }
LABEL_430:
            v319 = (int)v266 / 4;
            if ( v320 >= (int)v266 / 4 )
            {
              v49 = v322;
              v318 = (unsigned int)v266;
              goto LABEL_432;
            }
          }
        }
        v55 = v49;
        if ( (int)vertsb < 4 )
        {
LABEL_471:
          srca = v50;
          v51 = (__int64)vertsb;
          if ( ctx->m_timerEnabled )
          {
            v414 = v55;
            (*((void (__fastcall **)(rcContext *, __int64, __int64, __int64, int *, _QWORD))ctx->_vptr$rcContext + 6))(
              ctx,
              6,
              v263,
              v318,
              vertsb,
              0);
            v55 = v414;
            v51 = (__int64)vertsb;
            v50 = srca;
            v53 = ptra;
          }
          if ( (int)v51 < 12 )
          {
            v56 = v932;
            v44 = v948;
            v45 = (unsigned __int64)v924;
            v54 = (int *)v875;
            v57 = v957;
            v59 = (unsigned __int64)v934;
            v20 = v960;
          }
          else
          {
            v49 = v55;
            nconts = v948->nconts;
            if ( nconts >= v959 )
            {
              v416 = (rcContour *)rcAlloc(64LL * v959, rcAllocHint::RC_ALLOC_PERM);
              if ( v948->nconts <= 0 )
              {
                conts = v948->conts;
              }
              else
              {
                conts = v948->conts;
                v418 = 0;
                v419 = 0;
                do
                {
                  v420 = *(_OWORD *)&conts[v418].verts;
                  *(_OWORD *)&v416[v418].rverts = *(_OWORD *)&conts[v418].rverts;
                  *(_OWORD *)&v416[v418].verts = v420;
                  conts = v948->conts;
                  conts[v418].verts = 0;
                  conts[v418].rverts = 0;
                  ++v419;
                  ++v418;
                }
                while ( v419 < v948->nconts );
              }
              rcFree(conts);
              v948->conts = v416;
              rcContext::log(
                ctx,
                rcLogCategory::RC_LOG_WARNING,
                "rcBuildContours: Expanding max contours from %d to %d.",
                v959,
                2 * v959);
              nconts = v948->nconts;
              v959 *= 2;
              LODWORD(v51) = (_DWORD)vertsb;
            }
            v421 = v948->conts;
            v948->nconts = nconts + 1;
            v422 = nconts;
            v421[v422].nverts = (int)v51 / 4;
            v423 = (int *)rcAlloc(16LL * ((int)v51 / 4), rcAllocHint::RC_ALLOC_PERM);
            p_nverts = &v421[v422].nverts;
            v421[v422].verts = v423;
            v425 = *p_nverts;
            if ( !v423 )
            {
              LODWORD(v20) = 0;
              rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildContours: Out of memory 'verts' (%d).", v425);
              v45 = (unsigned __int64)v924;
              v55 = v49;
              goto LABEL_916;
            }
            memcpy(v423, srca, 16 * v425);
            if ( v955 > 0 && *p_nverts > 0 )
            {
              v426 = v421[v422].verts;
              v427 = 0;
              v428 = 0;
              do
              {
                v429 = (unsigned int)v427 & 0xFFFFFFFC;
                v426[v429] -= v955;
                v426[v429 + 2] -= v955;
                ++v428;
                v427 += 4;
              }
              while ( v428 < *p_nverts );
            }
            v421[v422].nrverts = baseb;
            v430 = (int *)rcAlloc(16LL * baseb, rcAllocHint::RC_ALLOC_PERM);
            p_nrverts = &v421[v422].nrverts;
            v421[v422].rverts = v430;
            v432 = *p_nrverts;
            v44 = v948;
            if ( !v430 )
            {
              LODWORD(v20) = 0;
              rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildContours: Out of memory 'rverts' (%d).", v432);
              v45 = (unsigned __int64)v924;
              v55 = v49;
              goto LABEL_916;
            }
            memcpy(v430, ptra, 16 * v432);
            v54 = (int *)v875;
            if ( v955 > 0 && *p_nrverts > 0 )
            {
              rverts = v421[v422].rverts;
              v434 = 0;
              v435 = 0;
              do
              {
                v436 = (unsigned int)v434 & 0xFFFFFFFC;
                rverts[v436] -= v955;
                rverts[v436 + 2] -= v955;
                ++v435;
                v434 += 4;
              }
              while ( v435 < *p_nrverts );
            }
            v421[v422].reg = v947;
            v421[v422].area = v910;
            v421[v422].regHeight = v909;
            v56 = v932;
            v45 = (unsigned __int64)v924;
            v53 = ptra;
            v50 = srca;
            v57 = v957;
            v59 = (unsigned __int64)v934;
            v20 = v960;
            v51 = (__int64)vertsb;
            v55 = v49;
          }
          goto LABEL_51;
        }
        v387 = (unsigned int)vertsb >> 2;
        v388 = 3;
        v389 = (__int64)vertsb;
        v49 = 0;
        while ( 1 )
        {
          v263 = (__int64)v49;
          v49 = (int *)((char *)v49 + 1);
          v318 = v387;
          v390 = 4 * (int)v49;
          if ( (__int64)v49 >= v387 )
            v390 = 0;
          if ( v50[4 * (v263 & 0x3FFFFFFF)] != v50[v390] || v50[4 * (v263 & 0x3FFFFFFF) + 2] != v50[v390 + 2] )
            goto LABEL_470;
          if ( v263 < (int)v389 / 4 - 1 )
          {
            LODWORD(v391) = v388;
            do
            {
              ++v263;
              v50[(unsigned int)(v391 - 3)] = v50[(unsigned int)(v391 + 1)];
              v50[(unsigned int)(v391 - 2)] = v50[(unsigned int)(v391 + 2)];
              v50[(unsigned int)(v391 - 1)] = v50[(unsigned int)(v391 + 3)];
              v392 = (unsigned int)v391;
              v391 = (unsigned int)(v391 + 4);
              v50[v392] = v50[v391];
            }
            while ( v263 < (int)v389 / 4 - 1 );
          }
          v393 = ((v389 << 32) - 0x400000000LL) >> 32;
          if ( v389 <= v393 )
          {
            if ( v389 < v393 )
            {
              v394 = (unsigned __int64)v50;
              v395 = (int *)rcAlloc(((v389 << 32) - 0x400000000LL) >> 30, rcAllocHint::RC_ALLOC_TEMP);
              v396 = (_DWORD *)v394;
              nf = v387;
              if ( 4 * (__int64)vertsb <= 0 )
                goto LABEL_468;
              v397 = (4 * (__int64)vertsb) >> 2;
              v398 = 1;
              if ( v397 > 0 )
                v398 = (4 * (__int64)vertsb) >> 2;
              if ( v398 < 8 )
              {
                v399 = 0;
                do
                {
LABEL_467:
                  v395[v399] = v396[v399];
                  ++v399;
                }
                while ( v399 < v397 );
LABEL_468:
                v413 = v395;
                rcFree(v396);
                v55 = v413;
                v263 = (__int64)v413;
                v50 = v413;
                v888 = v393;
                v389 = v393;
                v53 = ptra;
                v387 = nf;
                goto LABEL_469;
              }
              v400 = 1;
              if ( v397 > 0 )
                v400 = (4 * (__int64)vertsb) >> 2;
              if ( (unsigned __int64)v395 < v394 + 4 * v400 && v394 < (unsigned __int64)&v395[v400] )
              {
                v399 = 0;
                goto LABEL_467;
              }
              v399 = v398 & 0x7FFFFFFFFFFFFFF8LL;
              v401 = ((unsigned __int8)(((v398 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v398 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v403 = v401 - ((((v398 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v402 = 0;
                do
                {
                  v404 = *(_OWORD *)&v396[v402 + 4];
                  *(_OWORD *)&v395[v402] = *(_OWORD *)&v396[v402];
                  *(_OWORD *)&v395[v402 + 4] = v404;
                  v405 = *(_OWORD *)&v396[v402 + 12];
                  *(_OWORD *)&v395[v402 + 8] = *(_OWORD *)&v396[v402 + 8];
                  *(_OWORD *)&v395[v402 + 12] = v405;
                  v406 = *(_OWORD *)&v396[v402 + 20];
                  *(_OWORD *)&v395[v402 + 16] = *(_OWORD *)&v396[v402 + 16];
                  *(_OWORD *)&v395[v402 + 20] = v406;
                  v407 = *(_OWORD *)&v396[v402 + 28];
                  *(_OWORD *)&v395[v402 + 24] = *(_OWORD *)&v396[v402 + 24];
                  *(_OWORD *)&v395[v402 + 28] = v407;
                  v402 += 32;
                  v403 += 4;
                }
                while ( v403 );
                if ( (((unsigned __int8)(((v398 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                  goto LABEL_464;
              }
              else
              {
                v402 = 0;
                if ( (((unsigned __int8)(((v398 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_466;
LABEL_464:
                v408 = (__int64)&v396[v402 + 4];
                v409 = (__int64)&v395[v402 + 4];
                v410 = 32 * v401;
                v411 = 0;
                do
                {
                  v412 = *(_OWORD *)(v408 + v411);
                  *(_OWORD *)(v409 + v411 - 16) = *(_OWORD *)(v408 + v411 - 16);
                  *(_OWORD *)(v409 + v411) = v412;
                  v411 += 32;
                }
                while ( v410 != v411 );
              }
LABEL_466:
              if ( v398 != v399 )
                goto LABEL_467;
              goto LABEL_468;
            }
            v263 = (__int64)v875;
            v393 = (__int64)vertsb;
          }
          else
          {
            v263 = (__int64)v875;
            v389 = ((v389 << 32) - 0x400000000LL) >> 32;
          }
LABEL_469:
          v318 = --v387;
          v875 = (char *)v263;
          vertsb = (int *)v393;
LABEL_470:
          v388 += 4;
          if ( (__int64)v49 >= v318 )
            goto LABEL_471;
        }
      }
      v93 = 1;
      if ( v90 > 0 )
        v93 = v90;
      if ( (unsigned __int64)v87 < v85 + 4 * v93 && v85 < (unsigned __int64)&v87[v93] )
      {
        v92 = 0;
        goto LABEL_96;
      }
      v92 = v91 & 0x7FFFFFFFFFFFFFF8LL;
      v94 = ((unsigned __int8)(((v91 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v91 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v96 = v94 - ((((v91 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v95 = 0;
        do
        {
          v97 = *(_OWORD *)&v88[v95 + 4];
          *(_OWORD *)&v87[v95] = *(_OWORD *)&v88[v95];
          *(_OWORD *)&v87[v95 + 4] = v97;
          v98 = *(_OWORD *)&v88[v95 + 12];
          *(_OWORD *)&v87[v95 + 8] = *(_OWORD *)&v88[v95 + 8];
          *(_OWORD *)&v87[v95 + 12] = v98;
          v99 = *(_OWORD *)&v88[v95 + 20];
          *(_OWORD *)&v87[v95 + 16] = *(_OWORD *)&v88[v95 + 16];
          *(_OWORD *)&v87[v95 + 20] = v99;
          v100 = *(_OWORD *)&v88[v95 + 28];
          *(_OWORD *)&v87[v95 + 24] = *(_OWORD *)&v88[v95 + 24];
          *(_OWORD *)&v87[v95 + 28] = v100;
          v95 += 32;
          v96 += 4;
        }
        while ( v96 );
        if ( (((unsigned __int8)(((v91 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_95:
          if ( v91 != v92 )
            goto LABEL_96;
          goto LABEL_97;
        }
      }
      else
      {
        v95 = 0;
        if ( (((unsigned __int8)(((v91 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_95;
      }
      v101 = (__int64)&v88[v95 + 4];
      v102 = (__int64)&v87[v95 + 4];
      v103 = 32 * v94;
      v104 = 0;
      do
      {
        v105 = *(_OWORD *)(v101 + v104);
        *(_OWORD *)(v102 + v104 - 16) = *(_OWORD *)(v101 + v104 - 16);
        *(_OWORD *)(v102 + v104) = v105;
        v104 += 32;
      }
      while ( v103 != v104 );
      goto LABEL_95;
    }
    v71 = 1;
    if ( v68 > 0 )
      v71 = (4 * v892) >> 2;
    if ( v66 < (unsigned __int64)&v65[v71] && (unsigned __int64)v65 < v66 + 4 * v71 )
    {
      v70 = 0;
      goto LABEL_74;
    }
    v70 = v69 & 0x7FFFFFFFFFFFFFF8LL;
    v72 = ((unsigned __int8)(((v69 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v69 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v74 = v72 - ((((v69 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v73 = 0;
      do
      {
        v75 = *(_OWORD *)&v65[v73 + 4];
        *(_OWORD *)(v66 + 4 * v73) = *(_OWORD *)&v65[v73];
        *(_OWORD *)(v66 + 4 * v73 + 16) = v75;
        v76 = *(_OWORD *)&v65[v73 + 12];
        *(_OWORD *)(v66 + 4 * v73 + 32) = *(_OWORD *)&v65[v73 + 8];
        *(_OWORD *)(v66 + 4 * v73 + 48) = v76;
        v77 = *(_OWORD *)&v65[v73 + 20];
        *(_OWORD *)(v66 + 4 * v73 + 64) = *(_OWORD *)&v65[v73 + 16];
        *(_OWORD *)(v66 + 4 * v73 + 80) = v77;
        v78 = *(_OWORD *)&v65[v73 + 28];
        *(_OWORD *)(v66 + 4 * v73 + 96) = *(_OWORD *)&v65[v73 + 24];
        *(_OWORD *)(v66 + 4 * v73 + 112) = v78;
        v73 += 32;
        v74 += 4;
      }
      while ( v74 );
      if ( (((unsigned __int8)(((v69 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_73:
        v67 = (_DWORD *)v66;
        if ( v69 != v70 )
          goto LABEL_74;
        goto LABEL_75;
      }
    }
    else
    {
      v73 = 0;
      if ( (((unsigned __int8)(((v69 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_73;
    }
    v79 = (__int64)&v65[v73 + 4];
    v80 = v66 + 4 * v73 + 16;
    v81 = 32 * v72;
    v82 = 0;
    do
    {
      v83 = *(_OWORD *)(v79 + v82);
      *(_OWORD *)(v80 + v82 - 16) = *(_OWORD *)(v79 + v82 - 16);
      *(_OWORD *)(v80 + v82) = v83;
      v82 += 32;
    }
    while ( v81 != v82 );
    goto LABEL_73;
  }
  v55 = v49;
LABEL_793:
  v736 = v44->nconts;
  if ( v736 <= 0 )
    goto LABEL_915;
  v737 = v55;
  v20 = (char *)rcAlloc(v736, rcAllocHint::RC_ALLOC_TEMP);
  v925 = (void *)v45;
  v738 = v44->nconts;
  v739 = chf;
  v930 = v20;
  if ( !v20 )
  {
    v768 = 1;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildContours: Out of memory 'hole' (%d).", v738);
    v740 = v737;
    goto LABEL_913;
  }
  v740 = v737;
  if ( v738 <= 0 )
    goto LABEL_912;
  v741 = 0;
  v742 = 0;
  v902 = v737;
  do
  {
    nverts = (unsigned int)v44->conts[v741].nverts;
    if ( (int)nverts <= 0 )
    {
      v749 = 1;
      v750 = 0;
      goto LABEL_806;
    }
    v744 = v44->conts[v741].verts;
    v745 = nverts - 1;
    v746 = nverts & 1;
    if ( (_DWORD)nverts == 1 )
    {
      LODWORD(v747) = 0;
      v748 = 0;
    }
    else
    {
      v751 = nverts - v746;
      v752 = 0;
      v747 = 0;
      v748 = 0;
      do
      {
        v753 = v748 + v744[v752 & 0xFFFFFFF8] * v744[4 * v745 + 2] - v744[4 * v745] * v744[(v752 & 0xFFFFFFF8) + 2];
        v745 = v747 + 1;
        v748 = v753
             + v744[((_DWORD)v752 + 4) & 0xFFFFFFFC] * v744[(int)v752 + 2]
             - v744[(int)v752] * v744[(((_DWORD)v752 + 4) & 0xFFFFFFFC) + 2];
        v747 += 2;
        v752 += 8;
      }
      while ( v751 != v747 );
      v745 = v747 - 1;
      if ( !v746 )
        goto LABEL_805;
    }
    v748 = v748
         + v744[4 * (v747 & 0x3FFFFFFF)] * v744[4 * v745 + 2]
         - v744[4 * v745] * v744[4 * (v747 & 0x3FFFFFFF) + 2];
LABEL_805:
    v750 = (int)(v748 + ((unsigned int)(v748 + 1) >> 31) + 1) >> 1;
    v749 = 2 * (v748 + 1 > -2) - 1;
    v740 = v902;
    v739 = chf;
    v20 = v930;
LABEL_806:
    v20[v741] = v749;
    v742 += v750 >> 31;
    ++v741;
  }
  while ( v741 < v44->nconts );
  if ( !v742 )
    goto LABEL_912;
  v754 = *((unsigned __int16 *)v739 + 13);
  v755 = rcAlloc(3 * (8 * v754 + 8), rcAllocHint::RC_ALLOC_TEMP);
  srcb = (void *)v754;
  v756 = v754 + 1;
  v922 = v755;
  if ( !v755 )
  {
    v769 = 1;
    v20 = v930;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildContours: Out of memory 'regions' (%d).", v756);
    v770 = v902;
    goto LABEL_911;
  }
  memset(v755, 0, 3 * (8 * v754 + 8));
  v757 = (char *)rcAlloc(24LL * v44->nconts, rcAllocHint::RC_ALLOC_TEMP);
  v758 = v44->nconts;
  v935 = v757;
  if ( !v757 )
  {
    v769 = 1;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildContours: Out of memory 'holes' (%d).", v758);
    goto LABEL_910;
  }
  v759 = 0;
  memset(v757, 0, 24 * v758);
  v760 = v44->nconts;
  if ( v760 <= 0 )
  {
    v763 = v44;
    v764 = v922;
  }
  else
  {
    v761 = 0;
    v762 = 0;
    v763 = v44;
    v764 = v922;
    do
    {
      v765 = v763->conts;
      reg = v765[v761].reg;
      if ( v930[v762] <= 0 )
      {
        ++v764[6 * reg + 4];
      }
      else
      {
        if ( *(_QWORD *)&v764[6 * reg] )
        {
          rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildContours: Multiple outlines for region %d.", reg);
          v760 = v948->nconts;
          v764 = v922;
          v767 = &v922[6 * v765[v761].reg];
        }
        else
        {
          v767 = &v764[6 * reg];
        }
        *v767 = &v765[v761];
      }
      ++v762;
      ++v761;
      v763 = v948;
    }
    while ( v762 < v760 );
  }
  v771 = 0;
  do
  {
    v772 = v764[v771 + 4];
    if ( v772 > 0 )
    {
      *(_QWORD *)&v764[v771 + 2] = &v935[24 * v759];
      v764[v771 + 4] = 0;
      v759 += v772;
    }
    v771 += 6;
  }
  while ( 6LL * v756 != v771 );
  if ( v760 > 0 )
  {
    v773 = 0;
    for ( i = 0; i != v760; ++i )
    {
      if ( v930[i] < 0 )
      {
        v775 = &v763->conts[v773];
        v776 = *(_QWORD *)&v764[6 * v775->reg + 2];
        v777 = (int)v764[6 * v775->reg + 4];
        v764[6 * v775->reg + 4] = v777 + 1;
        *(_QWORD *)(v776 + 24 * v777) = v775;
      }
      ++v773;
    }
  }
  v778 = 0;
  while ( 2 )
  {
    v950 = v778;
    v779 = 3 * v778;
    LODWORD(v778) = v922[6 * v778 + 4];
    if ( !(_DWORD)v778 )
      goto LABEL_908;
    if ( !*(_QWORD *)&v922[2 * v779] )
    {
      rcContext::log(
        ctx,
        rcLogCategory::RC_LOG_ERROR,
        "rcBuildContours: Bad outline for region %d, contour simplification is likely too aggressive.",
        v950);
      goto LABEL_908;
    }
    v942 = &v922[2 * v779 + 4];
    if ( (int)v778 <= 0 )
    {
      v780 = *(_QWORD **)&v922[2 * v779 + 2];
    }
    else
    {
      v780 = *(_QWORD **)&v922[2 * v779 + 2];
      v781 = 0;
      do
      {
        v782 = 3 * v781;
        v783 = (int **)v780[3 * v781];
        v784 = *v783;
        v785 = **v783;
        LODWORD(v780[v782 + 1]) = v785;
        v786 = v784[2];
        *(_QWORD *)((char *)&v780[v782 + 1] + 4) = v786;
        v787 = *((_DWORD *)v783 + 2);
        if ( v787 >= 2 )
        {
          v788 = 6;
          for ( j = 1; j < v787; ++j )
          {
            v790 = v784[v788 - 2];
            v791 = v784[v788];
            if ( v790 < v785 || v790 == v785 && v791 < (int)v786 )
            {
              LODWORD(v780[3 * v781 + 1]) = v790;
              HIDWORD(v780[3 * v781 + 1]) = v791;
              LODWORD(v780[3 * v781 + 2]) = j;
              v787 = *((_DWORD *)v783 + 2);
              v786 = v791;
              v785 = v790;
            }
            v788 += 4;
          }
        }
        ++v781;
        v778 = *v942;
      }
      while ( v781 < v778 );
    }
    qsort(v780, (int)v778, 0x18u, compareHoles);
    v952 = (const void **)&v922[2 * v779];
    v792 = *((_DWORD *)*v952 + 2);
    v793 = *v942;
    if ( v793 > 0 )
    {
      v794 = v793 & 3;
      if ( (unsigned __int64)(v793 - 1) >= 3 )
      {
        v796 = v793 - v794;
        v797 = *(_QWORD **)&v922[2 * v779 + 2];
        v795 = 0;
        do
        {
          v792 += *(_DWORD *)(v797[9] + 8LL)
                + *(_DWORD *)(v797[6] + 8LL)
                + *(_DWORD *)(v797[3] + 8LL)
                + *(_DWORD *)(*v797 + 8LL);
          v795 += 4;
          v797 += 12;
        }
        while ( v796 != v795 );
        if ( v794 )
          goto LABEL_858;
      }
      else
      {
        v795 = 0;
        if ( (v793 & 3) == 0 )
          goto LABEL_860;
LABEL_858:
        v798 = 24 * v794;
        v799 = 0;
        do
        {
          v792 += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v922[2 * v779 + 2] + 24 * v795 + v799) + 8LL);
          v799 += 24;
        }
        while ( v798 != v799 );
      }
    }
LABEL_860:
    based = (int *)rcAlloc(8LL * v792, rcAllocHint::RC_ALLOC_TEMP);
    v800 = (__int64)&v922[2 * v779 + 4];
    if ( !based )
    {
      rcContext::log(ctx, rcLogCategory::RC_LOG_WARNING, "mergeRegionHoles: Failed to allocated diags %d.", v792);
      goto LABEL_907;
    }
    if ( *v942 <= 0 )
      goto LABEL_907;
    v920 = (int *)*v952;
    v954 = 1;
    v801 = 0;
    while ( 2 )
    {
      v818 = *(_QWORD *)(v800 - 8);
      v893 = v801;
      v940 = 3 * v801;
      v819 = *(int **)(v818 + 24 * v801);
      if ( v819[2] <= 0 )
      {
LABEL_903:
        rcContext::log(
          ctx,
          rcLogCategory::RC_LOG_WARNING,
          "mergeHoles: Failed to find merge points for %p and %p.",
          *v952,
          v819);
        goto LABEL_904;
      }
      v820 = *(_DWORD *)(v818 + 24 * v801 + 16);
      v821 = 0;
      v937 = v819;
      while ( 2 )
      {
        v946 = v821;
        v928 = v820;
        v822 = *(_QWORD *)v819 + 16LL * v820;
        v823 = v920[2];
        LODWORD(v824) = 0;
        if ( v823 > 0 )
        {
          v825 = *(int **)v920;
          v826 = 0;
          v827 = 4;
          v824 = 0;
          *(_QWORD *)ni = v920[2];
          while ( 1 )
          {
            v904 = v824;
            v828 = v826;
            v829 = (unsigned int)(v827 - 4);
            vertsh = (int *)((char *)v828 + 1);
            v830 = v827;
            if ( (__int64)v828 + 1 >= v823 )
              v830 = 0;
            v831 = (int)v828;
            ptrd = (int)v828;
            if ( !v828 )
              v831 = v823;
            v832 = 4 * v831 - 4;
            v833 = v825[v829];
            v834 = v825[v829 + 2];
            v835 = v825[v832];
            v836 = v825[v832 + 2];
            v837 = v825[v830];
            v838 = v825[v830 + 2];
            v839 = *(_DWORD *)v822;
            v840 = *(_DWORD *)v822 - v833;
            if ( (v833 - v835) * (v838 - v836) <= (v837 - v835) * (v834 - v836) )
              break;
            v841 = *(_DWORD *)(v822 + 8);
            v842 = (v837 - v833) * (v841 - v834);
            v843 = v833 - v839;
            if ( (v838 - v834) * v840 > v842 )
            {
              LODWORD(v824) = v904;
              v823 = *(_QWORD *)ni;
LABEL_889:
              v845 = v825[v827 - 2] - v841;
              based[2 * (int)v824] = ptrd;
              based[2 * (int)v824 + 1] = v843 * v843 + v845 * v845;
              v824 = (unsigned int)(v824 + 1);
              goto LABEL_891;
            }
            v844 = (v835 - v839) * (v834 - v841);
            v824 = v904;
            v823 = *(_QWORD *)ni;
            if ( v843 * (v836 - v841) > v844 )
              goto LABEL_889;
LABEL_891:
            v827 += 4;
            v826 = vertsh;
            if ( (int *)v823 == vertsh )
              goto LABEL_892;
          }
          v841 = *(_DWORD *)(v822 + 8);
          if ( (v836 - v834) * v840 >= (v835 - v833) * (v841 - v834) )
          {
            v824 = v904;
            v823 = *(_QWORD *)ni;
            goto LABEL_891;
          }
          v843 = v833 - v839;
          v824 = v904;
          v823 = *(_QWORD *)ni;
          if ( v843 * (v838 - v841) >= (v837 - v839) * (v834 - v841) )
            goto LABEL_891;
          goto LABEL_889;
        }
LABEL_892:
        qsort(based, (int)v824, 8u, compareDiagDist);
        if ( (int)v824 <= 0 )
          goto LABEL_902;
        vertsi = *(int **)v920;
        ptre = based[2 * v893];
        nj = v920[2];
        v846 = *v942;
        v917 = *((_QWORD *)v942 - 1) + 8 * v940;
        v847 = 0;
        while ( 1 )
        {
          v889 = based[2 * v847];
          v848 = intersectSegCountour(&vertsi[4 * v889], (const int *)v822, ptre, nj, vertsi);
          if ( v893 < v846 )
          {
            v849 = (const int ***)v917;
            for ( k = v954; !v848; v849 += 3 )
            {
              v848 = intersectSegCountour(&vertsi[4 * v889], (const int *)v822, -1, *((_DWORD *)*v849 + 2), **v849);
              if ( k >= v846 )
                break;
              ++k;
            }
          }
          if ( !v848 )
            break;
          if ( ++v847 >= (int)v824 )
            goto LABEL_902;
        }
        if ( (_DWORD)v889 == -1 )
        {
LABEL_902:
          v819 = v937;
          v851 = v937[2];
          v820 = (v928 + 1) % v851;
          v821 = v946 + 1;
          if ( v946 + 1 >= v851 )
            goto LABEL_903;
          continue;
        }
        break;
      }
      v802 = *v952;
      v803 = rcAlloc(16LL * (*((_DWORD *)*v952 + 2) + v937[2] + 2), rcAllocHint::RC_ALLOC_PERM);
      if ( v803 )
      {
        v804 = v802[2];
        if ( v804 < 0 )
        {
          v811 = 0;
          v808 = v928;
        }
        else
        {
          v805 = *(_DWORD **)v802;
          v806 = 0;
          v807 = 0;
          v808 = v928;
          do
          {
            v809 = (unsigned int)v806 & 0xFFFFFFFC;
            v810 = 4 * ((v807 + (int)v889) % v804);
            v803[v809] = v805[v810];
            v803[v809 + 1] = v805[v810 + 1];
            v803[v809 + 2] = v805[v810 + 2];
            v803[v809 + 3] = v805[v810 + 3];
            v811 = v807 + 1;
            v804 = v802[2];
            v806 += 4;
            v381 = v807++ < v804;
          }
          while ( v381 );
        }
        v812 = v937[2];
        if ( v812 >= 0 )
        {
          v813 = *(_DWORD **)v937;
          v814 = 4LL * v811;
          for ( m = -1; m < v812; ++m )
          {
            v816 = (unsigned int)v814 & 0xFFFFFFFC;
            v817 = 4 * (v808 % v812);
            v803[v816] = v813[v817];
            v803[v816 + 1] = v813[v817 + 1];
            v803[v816 + 2] = v813[v817 + 2];
            v803[v816 + 3] = v813[v817 + 3];
            v812 = v937[2];
            ++v811;
            v814 += 4;
            ++v808;
          }
        }
        rcFree(*(void **)v802);
        *(_QWORD *)v802 = v803;
        v802[2] = v811;
        rcFree(*(void **)v937);
        *(_QWORD *)v937 = 0;
        v937[2] = 0;
      }
      else
      {
        rcContext::log(
          ctx,
          rcLogCategory::RC_LOG_WARNING,
          "mergeHoles: Failed to merge contours %p and %p.",
          *v952,
          v937);
      }
LABEL_904:
      v801 = v893 + 1;
      v800 = (__int64)v942;
      ++v954;
      if ( v893 + 1 < *v942 )
        continue;
      break;
    }
LABEL_907:
    rcFree(based);
LABEL_908:
    v778 = v950 + 1;
    if ( v950 < (unsigned __int64)srcb )
      continue;
    break;
  }
  v769 = 0;
LABEL_910:
  rcFree(v935);
  v770 = v902;
  v20 = v930;
LABEL_911:
  rcFree(v922);
  v768 = 1;
  v740 = v770;
  if ( !v769 )
LABEL_912:
    v768 = 0;
LABEL_913:
  rcFree(v20);
  v852 = v768 == 0;
  v45 = (unsigned __int64)v925;
  v55 = v740;
  if ( !v852 )
  {
    LODWORD(v20) = 0;
    goto LABEL_916;
  }
LABEL_915:
  LOBYTE(v20) = 1;
LABEL_916:
  rcFree(v55);
  rcFree((void *)v45);
LABEL_917:
  rcFree(v932);
LABEL_918:
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 4);
  return (unsigned int)v20;
}


// Address: 0x1ef8c30 | Name: _ZL12compareHolesPKvS0_
int __fastcall compareHoles(const void *va, const void *vb)
{
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  int result; // eax

  v2 = *((_DWORD *)va + 2);
  v3 = *((_DWORD *)vb + 2);
  if ( v2 == v3 )
  {
    v4 = *((_DWORD *)vb + 3);
    result = -1;
    if ( *((_DWORD *)va + 3) < v4 )
      return result;
    result = 1;
    if ( *((_DWORD *)va + 3) > v4 )
      return result;
    return 0;
  }
  result = -1;
  if ( v2 >= v3 )
  {
    result = 1;
    if ( v2 <= v3 )
      return 0;
  }
  return result;
}


// Address: 0x1ef8c70 | Name: _ZL15compareDiagDistPKvS0_
int __fastcall compareDiagDist(const void *va, const void *vb)
{
  int v2; // eax
  bool v3; // cc
  _BOOL8 v4; // rcx
  int result; // eax

  v2 = *((_DWORD *)va + 1);
  v3 = v2 < *((_DWORD *)vb + 1);
  v4 = v2 > *((_DWORD *)vb + 1);
  result = -1;
  if ( !v3 )
    return v4;
  return result;
}


// Address: 0x1ef8c90 | Name: _ZL20intersectSegCountourPKiS0_iiS0_
bool __fastcall intersectSegCountour(const int *d0, const int *d1, int i, int n, const int *verts)
{
  bool result; // al
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // edi
  __int64 v9; // rax
  int v10; // r13d
  int v11; // r10d
  int v12; // r12d
  int v13; // r11d
  __int64 v14; // rdi
  int v15; // r15d
  int v16; // ebx
  int v17; // esi
  int v18; // eax
  int v19; // r9d
  int v20; // edx
  int v21; // r14d
  int v22; // esi
  int v23; // r15d
  int v24; // ebp
  int v25; // ebp
  int v26; // r8d
  int v27; // edx
  bool v28; // dl
  bool v29; // sf
  bool v30; // of
  int v31; // [rsp+0h] [rbp-90h]
  int v32; // [rsp+4h] [rbp-8Ch]
  int v33; // [rsp+8h] [rbp-88h]
  int v34; // [rsp+Ch] [rbp-84h]
  int v35; // [rsp+10h] [rbp-80h]
  int v36; // [rsp+14h] [rbp-7Ch]
  int v37; // [rsp+1Ch] [rbp-74h]
  __int64 v39; // [rsp+28h] [rbp-68h]
  int v41; // [rsp+3Ch] [rbp-54h]
  int v42; // [rsp+40h] [rbp-50h]
  const int *j; // [rsp+48h] [rbp-48h]
  __int64 v45; // [rsp+50h] [rbp-40h]
  __int64 v46; // [rsp+58h] [rbp-38h]

  result = 0;
  if ( n > 0 )
  {
    v39 = n;
    v45 = -(__int64)(unsigned int)i;
    v6 = 1;
    v7 = 0;
    for ( j = verts; ; verts = j )
    {
      v8 = 0;
      if ( v6 < v39 )
        v8 = v6;
      v46 = v7;
      if ( v45 + v6 == 1 )
        goto LABEL_60;
      if ( v8 == i )
        goto LABEL_60;
      v9 = (unsigned int)v7 & 0xFFFFFFFC;
      v10 = *d0;
      v11 = verts[v9];
      v12 = *d0 - v11;
      if ( *d0 == v11 && d0[2] == verts[v9 + 2] )
        goto LABEL_60;
      v13 = *d1;
      if ( *d1 == v11 && d1[2] == verts[v9 + 2] )
        goto LABEL_60;
      v14 = (unsigned int)(4 * v8);
      if ( verts[v14] == v10 && d0[2] == verts[v14 + 2] )
        goto LABEL_60;
      v15 = d1[2];
      if ( v13 == verts[v14] && v15 == verts[v14 + 2] )
        goto LABEL_60;
      v35 = verts[v14] - v10;
      v16 = v13 - v10;
      v17 = d0[2];
      v34 = verts[v9 + 2];
      v18 = (v13 - v10) * (v34 - v17);
      v19 = v15 - v17;
      v20 = (v15 - v17) * (v11 - v10);
      v32 = verts[v14];
      v31 = v17;
      v37 = *d1 - v11;
      v33 = d1[2];
      if ( v18 == v20 )
      {
        result = 1;
        if ( v13 == v10 )
        {
          if ( v17 <= v34 && v15 >= v34 )
            return result;
          v21 = v34;
          v22 = verts[v14] - v10;
          if ( v31 >= v34 && v15 <= v34 )
            return result;
        }
        else
        {
          if ( v10 <= v11 && v13 >= v11 )
            return result;
          v21 = v34;
          v22 = verts[v14] - v10;
          if ( v10 >= v11 && v13 <= v11 )
            return result;
        }
      }
      else
      {
        v23 = v16 * (verts[v14 + 2] - v17);
        v22 = verts[v14] - v10;
        v21 = v34;
        if ( v23 != v35 * v19 )
        {
          v24 = verts[v14 + 2] - v34;
          v41 = v12 * v24;
          v42 = (v32 - v11) * (v31 - v34);
          v22 = verts[v14] - v10;
          if ( v42 != v12 * v24 )
          {
            v25 = v37 * v24;
            v36 = (v32 - v11) * (v33 - v34);
            if ( v36 != v25 && v18 < v20 != v23 < v35 * v19 && v42 < v41 != v36 < v25 )
              return 1;
          }
        }
      }
      v26 = j[v14 + 2];
      if ( v16 * (v26 - v31) == v22 * v19 )
      {
        result = 1;
        if ( v13 == v10 )
        {
          if ( v26 >= v31 && v26 <= v33 || v26 <= v31 && v26 >= v33 )
            return result;
        }
        else if ( v32 >= v10 && v32 <= v13 || v32 >= v13 && v32 <= v10 )
        {
          return result;
        }
      }
      v27 = v26 - v21;
      if ( (v32 - v11) * (v31 - v21) == (v26 - v21) * v12 )
      {
        result = 1;
        if ( v32 == v11 )
        {
          v21 = v34;
          if ( v31 >= v34 && v26 >= v31 || v31 <= v34 && v26 <= v31 )
            return result;
        }
        else
        {
          if ( v10 >= v11 && v32 >= v10 )
            return result;
          v21 = v34;
          if ( v10 <= v11 && v32 <= v10 )
            return result;
        }
      }
      if ( (v32 - v11) * (v33 - v21) != v37 * v27 )
      {
LABEL_60:
        if ( v6 >= v39 )
          return 0;
      }
      else
      {
        if ( v32 == v11 )
        {
          if ( v33 >= v21 && v33 <= v26 )
            return 1;
          v28 = v33 <= v21;
          v30 = __OFSUB__(v33, v26);
          v29 = v33 - v26 < 0;
        }
        else
        {
          if ( v13 >= v11 && v13 <= v32 )
            return 1;
          v28 = v13 <= v11;
          v30 = __OFSUB__(v13, v32);
          v29 = v13 - v32 < 0;
        }
        result = v28 && v29 == v30;
        if ( result || v6 >= v39 )
          return result;
      }
      v7 = v46 + 4;
      ++v6;
    }
  }
  return result;
}


// Address: 0x1ef9070 | Name: _GLOBAL__sub_I_RecastContour.cpp
void __cdecl GLOBAL__sub_I_RecastContour_cpp()
{
  qword_2AB7350 = (__int64)boost::system::generic_category();
  qword_2AB7358 = (__int64)boost::system::generic_category();
  qword_2AB7360 = (__int64)boost::system::system_category();
}


