// Address: 0xeafff0 | Name: _ZN3RBX8Security14getGsiFileNameEjjPKcRNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::Security::getGsiFileName(
        uint32_t majorVersion,
        uint32_t changelist,
        const char *platformName,
        std::string *gsiFileName)
{
  size_t v6; // rax
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  std::ostream *v9; // rax
  std::ostream *v10; // rax
  std::ostream *v11; // rax
  char __str[16]; // [rsp+8h] [rbp-160h] BYREF
  __int64 v13; // [rsp+18h] [rbp-150h]
  __int128 v14; // [rsp+20h] [rbp-148h] BYREF
  int *v15; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v16[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v17; // [rsp+78h] [rbp-F0h]
  void *ptr[2]; // [rsp+88h] [rbp-E0h]
  int v19; // [rsp+98h] [rbp-D0h]
  _QWORD v20[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v21; // [rsp+130h] [rbp-38h]

  v20[0] = &off_2875320;
  v14 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v20, v16);
  v20[17] = 0;
  v21 = -1;
  *(_QWORD *)&v14 = &off_28751B0;
  v20[0] = off_2875200;
  v15 = &off_28751D8;
  std::streambuf::basic_streambuf(v16);
  v16[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  v19 = 24;
  v6 = strlen(platformName);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v15, platformName, v6);
  __str[0] = 46;
  v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, __str, 1u);
  v9 = (std::ostream *)std::ostream::operator<<(v8, majorVersion);
  __str[0] = 46;
  v10 = std::__put_character_sequence<char,std::char_traits<char>>(v9, __str, 1u);
  v11 = (std::ostream *)std::ostream::operator<<(v10, changelist);
  std::__put_character_sequence<char,std::char_traits<char>>(v11, ".gsi", 4u);
  std::stringbuf::str((__int64)__str, (__int64)v16);
  if ( (*(_BYTE *)gsiFileName & 1) != 0 )
  {
    **((_BYTE **)gsiFileName + 2) = 0;
    *((_QWORD *)gsiFileName + 1) = 0;
  }
  else
  {
    *(_WORD *)gsiFileName = 0;
  }
  std::string::reserve(gsiFileName, 0);
  *((_QWORD *)gsiFileName + 2) = v13;
  *(_OWORD *)gsiFileName = *(_OWORD *)__str;
  *(_QWORD *)&v14 = &off_28751B0;
  v20[0] = off_2875200;
  v15 = &off_28751D8;
  v16[0] = &off_28753A8;
  if ( (v17 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v16);
  std::iostream::~iostream(&v14, off_2875218);
  std::ios::~ios(v20);
}


// Address: 0xeb0290 | Name: _ZN3RBX8Security16platformIdToCStrEj
const char *__fastcall RBX::Security::platformIdToCStr(uint32_t id)
{
  if ( (int)id <= 207075362 )
  {
    if ( (int)id > -269224988 )
    {
      if ( id == -269224987 )
        return "Linux";
      if ( id == -113716601 )
        return "SecurityDev";
    }
    else
    {
      if ( id == -1656126645 )
        return "Xbox";
      if ( id == -414459045 )
        return "PlatformDev";
    }
  }
  else if ( (int)id <= 1273866528 )
  {
    if ( id == 207075363 )
      return "Ios";
    if ( id == 1144594901 )
      return "Uwp";
  }
  else
  {
    switch ( id )
    {
      case 0x4BEDA921u:
        return "Win32";
      case 0x71375635u:
        return "Android";
      case 0x752FAB0Bu:
        return "Osx";
    }
  }
  return "Invalid";
}


// Address: 0xeb0350 | Name: _ZN3RBX8Security15productIdToCStrEj
const char *__fastcall RBX::Security::productIdToCStr(uint32_t id)
{
  if ( (int)id > 1682690012 )
  {
    if ( id != 1980845307 )
    {
      if ( id == 1682690013 )
        return "Studio";
      return "Invalid";
    }
    return "Rcc";
  }
  else
  {
    if ( id != 1277401249 )
    {
      if ( id == 1434170839 )
        return "Client";
      return "Invalid";
    }
    return "Test";
  }
}


// Address: 0xeb03a0 | Name: _ZN3RBX8Security16decodeVersionKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERS7_RjSB_SB_SB_RbRhSA_SB_SB_
__int64 __fastcall RBX::Security::decodeVersionKey(
        const std::string *version,
        std::string *legacyVersion,
        uint32_t *versionKey,
        uint32_t *productKey,
        uint32_t *platformKey,
        uint32_t *regionKey,
        bool *useLegacyLua,
        uint8_t *ticketVersion,
        std::string *gsiFileName,
        uint32_t *majorVersion,
        uint32_t *changelist)
{
  __int64 v12; // rbp
  __int64 v13; // r13
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  __int64 v18; // r14
  bool v19; // bl
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rbp
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned __int64 v24; // rbp
  unsigned __int64 v25; // rbp
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rcx
  __int64 result; // rax
  char *v29; // rbx
  __int64 v30; // r14
  char v31; // r12
  unsigned int v32; // r13d
  unsigned __int64 v33; // rbp
  char *v34; // rdi
  unsigned __int64 v35; // rax
  char *v36; // rdi
  unsigned __int64 v37; // rax
  char *v38; // rdi
  unsigned __int64 v39; // rax
  char *v40; // r15
  char *v41; // rdi
  __int64 v42; // rdx
  unsigned __int64 v43; // rbx
  char *v44; // rdi
  unsigned __int64 v45; // rax
  __m128i v46; // xmm7
  __m128i v47; // xmm1
  __m128i si128; // xmm3
  __m128i v49; // xmm1
  __m128i v50; // xmm0
  __m128i v51; // xmm1
  __m128i v52; // xmm8
  __m128i v53; // xmm4
  __m128i v54; // xmm9
  __m128i v55; // xmm4
  __m128i v56; // xmm2
  __m128i v57; // xmm10
  __m128i v58; // xmm4
  __m128i v59; // xmm1
  __m128i v60; // xmm1
  __m128i v61; // xmm1
  __m128i v62; // xmm5
  __m128i v63; // xmm5
  __m128i v64; // xmm2
  __m128i v65; // xmm12
  __m128i v66; // xmm5
  __m128i v67; // xmm1
  __m128i v68; // xmm1
  __m128i v69; // xmm1
  __m128i v70; // xmm4
  __m128i v71; // xmm4
  __m128i v72; // xmm2
  __m128i v73; // xmm11
  __m128i v74; // xmm6
  __m128i v75; // xmm1
  __m128i v76; // xmm1
  __m128i v77; // xmm1
  __m128i v78; // xmm4
  __m128i v79; // xmm4
  __m128i v80; // xmm2
  __m128i v81; // xmm13
  __m128i v82; // xmm4
  __m128i v83; // xmm1
  __m128i v84; // xmm1
  __m128i v85; // xmm1
  __m128i v86; // xmm5
  __m128i v87; // xmm5
  __m128i v88; // xmm2
  __m128i v89; // xmm5
  __m128i v90; // xmm1
  __m128i v91; // xmm1
  __m128i v92; // xmm1
  __m128i v93; // xmm6
  __m128i v94; // xmm6
  __m128i v95; // xmm2
  __m128i v96; // xmm6
  __m128i v97; // xmm1
  __m128i v98; // xmm1
  __m128i v99; // xmm1
  __m128i v100; // xmm5
  __m128i v101; // xmm5
  __m128i v102; // xmm2
  __m128i v103; // xmm7
  __m128i v104; // xmm5
  __m128i v105; // xmm7
  __m128i v106; // xmm7
  __m128i v107; // xmm14
  __m128i v108; // xmm1
  __m128i v109; // xmm7
  __m128i v110; // xmm1
  __m128i v111; // xmm2
  __m128i v112; // xmm1
  __m128i v113; // xmm4
  unsigned int v114; // eax
  int v115; // r8d
  __int64 v116; // r9
  const std::string *v117; // rdi
  unsigned int *v118; // r11
  __int64 v119; // r15
  __int64 v120; // rcx
  __int64 v121; // rbp
  __int64 v122; // rbx
  __int64 v123; // rax
  __int64 v124; // rsi
  __m128i v125; // xmm4
  __m128i v126; // xmm9
  __m128i v127; // xmm1
  __m128i v128; // xmm1
  __m128i v129; // xmm0
  __m128i v130; // xmm1
  __m128i v131; // xmm5
  __m128i v132; // xmm5
  __m128i v133; // xmm8
  __m128i v134; // xmm1
  __m128i v135; // xmm10
  __m128i v136; // xmm5
  __m128i v137; // xmm5
  __m128i v138; // xmm5
  __m128i v139; // xmm6
  __m128i v140; // xmm6
  __m128i v141; // xmm7
  __m128i v142; // xmm12
  __m128i v143; // xmm1
  __m128i v144; // xmm1
  __m128i v145; // xmm1
  __m128i v146; // xmm5
  __m128i v147; // xmm5
  __m128i v148; // xmm1
  __m128i v149; // xmm11
  __m128i v150; // xmm5
  __m128i v151; // xmm5
  __m128i v152; // xmm5
  __m128i v153; // xmm6
  __m128i v154; // xmm6
  __m128i v155; // xmm5
  __m128i v156; // xmm13
  __m128i v157; // xmm1
  __m128i v158; // xmm1
  __m128i v159; // xmm1
  __m128i v160; // xmm7
  __m128i v161; // xmm2
  __m128i v162; // xmm2
  __m128i v163; // xmm1
  __m128i v164; // xmm14
  __m128i v165; // xmm2
  __m128i v166; // xmm2
  __m128i v167; // xmm2
  __m128i v168; // xmm6
  __m128i v169; // xmm3
  __m128i v170; // xmm6
  __m128i v171; // xmm8
  __m128i v172; // xmm7
  __m128i v173; // xmm1
  __m128i v174; // xmm1
  __m128i v175; // xmm1
  __m128i v176; // xmm2
  __m128i v177; // xmm2
  __m128i v178; // xmm6
  __m128i v179; // xmm4
  __m128i v180; // xmm4
  __m128i v181; // xmm4
  __m128i v182; // xmm5
  __m128i v183; // xmm1
  __m128i v184; // xmm8
  __m128i v185; // xmm1
  __m128i v186; // xmm1
  __m128i v187; // xmm2
  uint32_t *v188; // rcx
  __m128i v189; // xmm4
  __m128i v190; // xmm9
  __m128i v191; // xmm6
  __m128i v192; // xmm9
  __m128i v193; // xmm9
  __m128i v194; // xmm1
  __m128i v195; // xmm9
  __m128i v196; // xmm1
  __m128i v197; // xmm3
  __m128i v198; // xmm1
  __m128i v199; // xmm10
  __m128i v200; // xmm8
  __m128i v201; // xmm10
  __m128i v202; // xmm10
  __m128i v203; // xmm2
  __m128i v204; // xmm2
  __m128i v205; // xmm10
  __m128i v206; // xmm6
  __m128i v207; // xmm12
  __m128i v208; // xmm12
  __m128i v209; // xmm12
  __m128i v210; // xmm1
  __m128i v211; // xmm1
  __m128i v212; // xmm12
  __m128i v213; // xmm11
  __m128i v214; // xmm11
  __m128i v215; // xmm11
  __m128i v216; // xmm2
  __m128i v217; // xmm2
  __m128i v218; // xmm11
  __m128i v219; // xmm5
  __m128i v220; // xmm13
  __m128i v221; // xmm13
  __m128i v222; // xmm13
  __m128i v223; // xmm1
  __m128i v224; // xmm1
  __m128i v225; // xmm6
  __m128i v226; // xmm14
  __m128i v227; // xmm14
  __m128i v228; // xmm14
  __m128i v229; // xmm1
  __m128i v230; // xmm1
  __m128i v231; // xmm7
  __m128i v232; // xmm7
  __m128i v233; // xmm7
  __m128i v234; // xmm2
  __m128i v235; // xmm2
  __m128i v236; // xmm6
  __m128i v237; // xmm4
  __m128i v238; // xmm4
  __m128i v239; // xmm4
  __m128i v240; // xmm1
  __m128i v241; // xmm15
  __m128i v242; // xmm14
  __m128i v243; // xmm13
  __m128i v244; // xmm12
  __m128i v245; // xmm11
  __m128i v246; // xmm1
  __m128i v247; // xmm1
  __m128i v248; // xmm2
  __m128i v249; // xmm4
  __m128i v250; // xmm1
  __m128i v251; // xmm1
  __m128i v252; // xmm0
  __m128i v253; // xmm1
  __m128i v254; // xmm2
  __m128i v255; // xmm2
  __m128i v256; // xmm1
  __m128i v257; // xmm2
  __m128i v258; // xmm2
  __m128i v259; // xmm2
  __m128i v260; // xmm3
  __m128i v261; // xmm3
  __m128i v262; // xmm6
  __m128i v263; // xmm1
  __m128i v264; // xmm1
  __m128i v265; // xmm1
  __m128i v266; // xmm2
  __m128i v267; // xmm2
  __m128i v268; // xmm1
  __m128i v269; // xmm2
  __m128i v270; // xmm2
  __m128i v271; // xmm2
  __m128i v272; // xmm3
  __m128i v273; // xmm3
  __m128i v274; // xmm5
  __m128i v275; // xmm1
  __m128i v276; // xmm1
  __m128i v277; // xmm1
  __m128i v278; // xmm2
  __m128i v279; // xmm2
  __m128i v280; // xmm6
  __m128i v281; // xmm1
  __m128i v282; // xmm1
  __m128i v283; // xmm1
  __m128i v284; // xmm2
  __m128i v285; // xmm2
  __m128i v286; // xmm1
  __m128i v287; // xmm2
  __m128i v288; // xmm2
  __m128i v289; // xmm2
  __m128i v290; // xmm3
  __m128i v291; // xmm3
  __m128i v292; // xmm6
  __m128i v293; // xmm4
  __m128i v294; // xmm4
  __m128i v295; // xmm4
  __m128i v296; // xmm1
  __m128i v297; // xmm1
  __m128i v298; // xmm1
  __m128i v299; // xmm2
  __m128i v300; // xmm4
  __m128i v301; // xmm1
  __m128i v302; // xmm1
  __m128i v303; // xmm0
  __m128i v304; // xmm1
  __m128i v305; // xmm2
  __m128i v306; // xmm2
  __m128i v307; // xmm1
  __m128i v308; // xmm2
  __m128i v309; // xmm2
  __m128i v310; // xmm2
  __m128i v311; // xmm3
  __m128i v312; // xmm3
  __m128i v313; // xmm6
  __m128i v314; // xmm1
  __m128i v315; // xmm1
  __m128i v316; // xmm1
  __m128i v317; // xmm2
  __m128i v318; // xmm2
  __m128i v319; // xmm1
  __m128i v320; // xmm2
  __m128i v321; // xmm2
  __m128i v322; // xmm2
  __m128i v323; // xmm3
  __m128i v324; // xmm3
  __m128i v325; // xmm5
  __m128i v326; // xmm1
  __m128i v327; // xmm1
  __m128i v328; // xmm1
  __m128i v329; // xmm2
  __m128i v330; // xmm2
  __m128i v331; // xmm1
  __m128i v332; // xmm2
  __m128i v333; // xmm2
  __m128i v334; // xmm2
  __m128i v335; // xmm3
  __m128i v336; // xmm3
  __m128i v337; // xmm6
  __m128i v338; // xmm1
  __m128i v339; // xmm1
  __m128i v340; // xmm1
  __m128i v341; // xmm2
  __m128i v342; // xmm2
  __m128i v343; // xmm4
  __m128i v344; // xmm4
  __m128i v345; // xmm4
  __m128i v346; // xmm0
  __m128i v347; // xmm0
  __m128i v348; // xmm2
  __m128i v349; // xmm0
  int v350; // ebx
  int v351; // ebp
  __int64 v352; // r8
  unsigned int v353; // ebx
  unsigned __int64 v354; // rsi
  unsigned __int64 v355; // rsi
  unsigned __int64 v356; // rbp
  __int64 v357; // rbx
  unsigned __int64 v358; // r13
  unsigned int v359; // r15d
  char *v360; // rdi
  unsigned __int64 v361; // rax
  char *v362; // rdi
  unsigned __int64 v363; // rax
  char *v364; // rdi
  unsigned __int64 v365; // rax
  char *v366; // rdi
  unsigned __int64 v367; // rbp
  __int64 v368; // r9
  __m128i v369; // xmm5
  __m128i v370; // xmm1
  __m128i v371; // xmm8
  __m128i v372; // xmm1
  __m128i v373; // xmm9
  __m128i v374; // xmm1
  __m128i v375; // xmm11
  __m128i v376; // xmm2
  __m128i v377; // xmm10
  __m128i v378; // xmm2
  __m128i v379; // xmm4
  __m128i v380; // xmm13
  __m128i v381; // xmm2
  __m128i v382; // xmm3
  __m128i v383; // xmm3
  __m128i v384; // xmm3
  __m128i v385; // xmm6
  __m128i v386; // xmm6
  __m128i v387; // xmm4
  __m128i v388; // xmm15
  __m128i v389; // xmm7
  __m128i v390; // xmm2
  __m128i v391; // xmm2
  __m128i v392; // xmm2
  __m128i v393; // xmm3
  __m128i v394; // xmm3
  __m128i v395; // xmm4
  __m128i v396; // xmm2
  __m128i v397; // xmm3
  __m128i v398; // xmm3
  __m128i v399; // xmm3
  __m128i v400; // xmm6
  __m128i v401; // xmm6
  __m128i v402; // xmm4
  __m128i v403; // xmm12
  __m128i v404; // xmm6
  __m128i v405; // xmm2
  __m128i v406; // xmm2
  __m128i v407; // xmm2
  __m128i v408; // xmm3
  __m128i v409; // xmm3
  __m128i v410; // xmm4
  __m128i v411; // xmm2
  __m128i v412; // xmm3
  __m128i v413; // xmm3
  __m128i v414; // xmm3
  __m128i v415; // xmm7
  __m128i v416; // xmm7
  __m128i v417; // xmm4
  __m128i v418; // xmm7
  __m128i v419; // xmm2
  __m128i v420; // xmm2
  __m128i v421; // xmm2
  __m128i v422; // xmm3
  __m128i v423; // xmm3
  __m128i v424; // xmm0
  __m128i v425; // xmm2
  __m128i v426; // xmm5
  __m128i v427; // xmm7
  __m128i v428; // xmm5
  __m128i v429; // xmm5
  __m128i v430; // xmm8
  __m128i v431; // xmm3
  __m128i v432; // xmm3
  __m128i v433; // xmm0
  __m128i v434; // xmm3
  __m128i v435; // xmm2
  unsigned int v436; // eax
  __int64 v437; // rbp
  __int64 v438; // rsi
  __int64 v439; // rdx
  uint8_t *v440; // r14
  const std::string *v441; // rdi
  bool *v442; // r10
  __int64 v443; // r8
  __int64 v444; // rax
  __int64 v445; // rcx
  uint32_t *v446; // rdx
  __m128i v447; // xmm6
  __m128i v448; // xmm2
  __m128i v449; // xmm2
  __m128i v450; // xmm2
  __m128i v451; // xmm3
  __m128i v452; // xmm3
  __m128i v453; // xmm2
  __m128i v454; // xmm13
  __m128i v455; // xmm3
  __m128i v456; // xmm3
  __m128i v457; // xmm3
  __m128i v458; // xmm4
  __m128i v459; // xmm4
  __m128i v460; // xmm5
  __m128i v461; // xmm15
  __m128i v462; // xmm2
  __m128i v463; // xmm2
  __m128i v464; // xmm2
  __m128i v465; // xmm3
  __m128i v466; // xmm3
  __m128i v467; // xmm2
  __m128i v468; // xmm11
  __m128i v469; // xmm3
  __m128i v470; // xmm0
  __m128i v471; // xmm3
  __m128i v472; // xmm3
  __m128i v473; // xmm4
  __m128i v474; // xmm4
  __m128i v475; // xmm7
  __m128i v476; // xmm12
  __m128i v477; // xmm2
  __m128i v478; // xmm2
  __m128i v479; // xmm2
  __m128i v480; // xmm3
  __m128i v481; // xmm3
  __m128i v482; // xmm2
  __m128i v483; // xmm14
  __m128i v484; // xmm3
  __m128i v485; // xmm3
  __m128i v486; // xmm3
  __m128i v487; // xmm4
  __m128i v488; // xmm4
  __m128i v489; // xmm0
  __m128i v490; // xmm3
  __m128i v491; // xmm10
  __m128i v492; // xmm2
  __m128i v493; // xmm5
  __m128i v494; // xmm2
  __m128i v495; // xmm2
  __m128i v496; // xmm4
  __m128i v497; // xmm4
  __m128i v498; // xmm6
  __m128i v499; // xmm6
  __m128i v500; // xmm6
  __m128i v501; // xmm0
  __m128i v502; // xmm0
  __m128i v503; // xmm0
  __m128i v504; // xmm2
  __m128i v505; // xmm6
  __m128i v506; // xmm0
  __m128i v507; // xmm7
  __m128i v508; // xmm0
  __m128i v509; // xmm0
  __m128i v510; // xmm2
  __m128i v511; // xmm4
  __m128i v512; // xmm2
  __m128i v513; // xmm0
  __m128i v514; // xmm0
  __m128i v515; // xmm0
  __m128i v516; // xmm3
  __m128i v517; // xmm5
  __m128i v518; // xmm3
  __m128i v519; // xmm4
  __m128i v520; // xmm8
  __m128i v521; // xmm0
  __m128i v522; // xmm0
  __m128i v523; // xmm0
  __m128i v524; // xmm2
  __m128i v525; // xmm7
  __m128i v526; // xmm2
  __m128i v527; // xmm0
  __m128i v528; // xmm0
  __m128i v529; // xmm0
  __m128i v530; // xmm3
  __m128i v531; // xmm3
  __m128i v532; // xmm7
  __m128i v533; // xmm0
  __m128i v534; // xmm5
  __m128i v535; // xmm0
  __m128i v536; // xmm0
  __m128i v537; // xmm8
  __m128i v538; // xmm2
  __m128i v539; // xmm4
  __m128i v540; // xmm2
  __m128i v541; // xmm0
  __m128i v542; // xmm0
  __m128i v543; // xmm0
  __m128i v544; // xmm3
  __m128i v545; // xmm3
  __m128i v546; // xmm3
  __m128i v547; // xmm0
  __m128i v548; // xmm0
  __m128i v549; // xmm0
  __m128i v550; // xmm2
  __m128i v551; // xmm2
  __m128i v552; // xmm2
  __m128i v553; // xmm6
  __m128i v554; // xmm7
  __m128i v555; // xmm6
  __m128i v556; // xmm6
  __m128i v557; // xmm5
  __m128i v558; // xmm0
  __m128i v559; // xmm0
  __m128i v560; // xmm0
  __m128i v561; // xmm2
  int v562; // eax
  __m128i v563; // xmm6
  __m128i v564; // xmm2
  __m128i v565; // xmm2
  __m128i v566; // xmm2
  __m128i v567; // xmm0
  __m128i v568; // xmm0
  __m128i v569; // xmm3
  __m128i v570; // xmm13
  __m128i v571; // xmm8
  __m128i v572; // xmm13
  __m128i v573; // xmm13
  __m128i v574; // xmm0
  __m128i v575; // xmm0
  __m128i v576; // xmm2
  __m128i v577; // xmm15
  __m128i v578; // xmm15
  __m128i v579; // xmm15
  __m128i v580; // xmm0
  __m128i v581; // xmm0
  __m128i v582; // xmm3
  __m128i v583; // xmm11
  __m128i v584; // xmm11
  __m128i v585; // xmm11
  __m128i v586; // xmm0
  __m128i v587; // xmm0
  __m128i v588; // xmm7
  __m128i v589; // xmm12
  __m128i v590; // xmm12
  __m128i v591; // xmm12
  __m128i v592; // xmm0
  __m128i v593; // xmm0
  __m128i v594; // xmm2
  __m128i v595; // xmm14
  __m128i v596; // xmm14
  __m128i v597; // xmm14
  __m128i v598; // xmm0
  __m128i v599; // xmm0
  __m128i v600; // xmm3
  __m128i v601; // xmm10
  __m128i v602; // xmm10
  __m128i v603; // xmm10
  __m128i v604; // xmm0
  __m128i v605; // xmm0
  __m128i v606; // xmm2
  __m128i v607; // xmm6
  __m128i v608; // xmm6
  __m128i v609; // xmm6
  __m128i v610; // xmm0
  __m128i v611; // xmm0
  __m128i v612; // xmm1
  __m128i v613; // xmm0
  uint32_t v614; // eax
  uint32_t *v615; // rcx
  unsigned __int64 v616; // rsi
  unsigned __int64 v617; // rsi
  uint32_t *v618; // rdi
  uint32_t v619; // edi
  int v620; // eax
  const char *v621; // rdx
  char v622; // [rsp+8h] [rbp-140h] BYREF
  _BYTE v623[15]; // [rsp+9h] [rbp-13Fh] BYREF
  char *nptr; // [rsp+18h] [rbp-130h]
  uint32_t *v625; // [rsp+20h] [rbp-128h]
  uint32_t *v626; // [rsp+28h] [rbp-120h]
  __m128i v627; // [rsp+30h] [rbp-118h] BYREF
  void *ptr; // [rsp+40h] [rbp-108h]
  uint32_t *v629; // [rsp+48h] [rbp-100h]
  __m128i v630; // [rsp+50h] [rbp-F8h]
  const std::string *v631; // [rsp+68h] [rbp-E0h]
  __m128i v632; // [rsp+70h] [rbp-D8h]
  __m128i v633; // [rsp+80h] [rbp-C8h]
  __m128i v634; // [rsp+90h] [rbp-B8h]
  __m128i v635; // [rsp+A0h] [rbp-A8h]
  __m128i v636; // [rsp+B0h] [rbp-98h]
  __m128i v637; // [rsp+C0h] [rbp-88h]
  __m128i v638; // [rsp+D0h] [rbp-78h]
  __m128i v639; // [rsp+E0h] [rbp-68h]
  unsigned __int64 v640; // [rsp+F0h] [rbp-58h]
  unsigned __int64 v641; // [rsp+F8h] [rbp-50h]
  __m128i v642[4]; // [rsp+100h] [rbp-48h] BYREF

  v625 = versionKey;
  *versionKey = 0;
  v629 = productKey;
  *productKey = 0;
  v626 = platformKey;
  *platformKey = 0;
  *regionKey = 0;
  *useLegacyLua = 0;
  *ticketVersion = 0;
  if ( stru_29F8358.value )
  {
    v12 = std::string::find(version, 96, 0);
    v13 = v12;
    if ( v12 != -1 || (v13 = std::string::find(version, 33, 0), v13 != -1) )
    {
      v637.m128i_i64[0] = (__int64)regionKey;
      v18 = 0;
      v638.m128i_i64[0] = v12;
      v19 = v12 != -1;
      v20 = *(unsigned __int8 *)version;
      if ( (v20 & 1) != 0 )
        v21 = *((_QWORD *)version + 1);
      else
        v21 = v20 >> 1;
      std::string::basic_string(&v627, version, 0, v13, version);
      if ( (*(_BYTE *)legacyVersion & 1) != 0 )
      {
        **((_BYTE **)legacyVersion + 2) = 0;
        *((_QWORD *)legacyVersion + 1) = 0;
      }
      else
      {
        *(_WORD *)legacyVersion = 0;
      }
      std::string::reserve(legacyVersion, 0);
      LOBYTE(v18) = v19;
      v26 = ~v13 + v21;
      v27 = 8 * v18 + 32;
      *((_QWORD *)legacyVersion + 2) = ptr;
      *(__m128i *)legacyVersion = _mm_loadu_si128(&v627);
      result = 1;
      if ( v26 >= v27 )
      {
        v641 = v26;
        v630.m128i_i64[0] = 2 * v18 + 8;
        v29 = &v622;
        v631 = version;
        v640 = 8 * v18 + 32;
        std::string::basic_string(&v627, version, v13 + 1, v27, &v622);
        v30 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        do
        {
          std::string::basic_string(v29, &v627, v30, 2, &v627);
          v34 = v623;
          if ( (v622 & 1) != 0 )
            v34 = nptr;
          v35 = strtoul(v34, 0, 16);
          *v625 += v35 << v31;
          if ( (v622 & 1) != 0 )
            operator delete(nptr);
          std::string::basic_string(v29, &v627, v30 + 2, 2, &v627);
          v36 = v623;
          if ( (v622 & 1) != 0 )
            v36 = nptr;
          v37 = strtoul(v36, 0, 16);
          *v629 += v37 << v31;
          if ( (v622 & 1) != 0 )
            operator delete(nptr);
          std::string::basic_string(v29, &v627, v30 + 4, 2, &v627);
          v38 = v623;
          if ( (v622 & 1) != 0 )
            v38 = nptr;
          v39 = strtoul(v38, 0, 16);
          *v626 += v39 << v31;
          if ( (v622 & 1) != 0 )
            operator delete(nptr);
          v40 = v29;
          std::string::basic_string(v29, &v627, v30 + 6, 2, &v627);
          v41 = v623;
          if ( (v622 & 1) != 0 )
            v41 = nptr;
          v43 = strtoul(v41, 0, 16) << v31;
          if ( (v622 & 1) != 0 )
            operator delete(nptr);
          if ( v638.m128i_i64[0] != -1 )
          {
            std::string::basic_string(v40, &v627, v30 + 8, 2, &v627);
            v44 = v623;
            if ( (v622 & 1) != 0 )
              v44 = nptr;
            v45 = strtoul(v44, 0, 16);
            *(_DWORD *)v637.m128i_i64[0] += v45 << v31;
            if ( (v622 & 1) != 0 )
              operator delete(nptr);
          }
          v32 += v43;
          ++v33;
          v31 += 8;
          v30 += v630.m128i_i64[0];
          v29 = v40;
        }
        while ( v33 < 4 );
        v46 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*v625), 0);
        v47 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8540), v46);
        si128 = _mm_load_si128((const __m128i *)&xmmword_3EA440);
        v49 = _mm_sub_epi32(v47, _mm_and_si128(_mm_srli_epi32(v47, 1u), si128));
        v50 = _mm_load_si128((const __m128i *)&xmmword_3E61B0);
        v51 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v49, 2u), v50), _mm_and_si128(v49, v50));
        v52 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
        v53 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v51, 4u), v51), v52);
        v54 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
        v55 = _mm_and_si128(
                _mm_packus_epi16(
                  _mm_sad_epu8(_mm_unpacklo_epi32(v53, (__m128i)0LL), (__m128i)0LL),
                  _mm_sad_epu8(_mm_unpackhi_epi32(v53, (__m128i)0LL), (__m128i)0LL)),
                v54);
        v56 = _mm_load_si128((const __m128i *)&xmmword_3E79E0);
        v57 = _mm_shuffle_epi32(v56, 245);
        v58 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v55, v56), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v55, 245), v57), 232));
        v59 = _mm_and_si128(_mm_load_si128((const __m128i *)(&stru_3EB180.functor.data + 8)), v46);
        v60 = _mm_sub_epi32(v59, _mm_and_si128(_mm_srli_epi32(v59, 1u), si128));
        v61 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v60, 2u), v50), _mm_and_si128(v60, v50));
        v62 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v61, 4u), v61), v52);
        v63 = _mm_and_si128(
                _mm_packus_epi16(
                  _mm_sad_epu8(_mm_unpacklo_epi32(v62, (__m128i)0LL), (__m128i)0LL),
                  _mm_sad_epu8(_mm_unpackhi_epi32(v62, (__m128i)0LL), (__m128i)0LL)),
                v54);
        v64 = _mm_load_si128((const __m128i *)&xmmword_3E4D10);
        v65 = _mm_shuffle_epi32(v64, 245);
        v66 = _mm_or_si128(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v63, v64), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v63, 245), v65), 232)),
                v58);
        v67 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E88A0), v46);
        v68 = _mm_sub_epi32(v67, _mm_and_si128(_mm_srli_epi32(v67, 1u), si128));
        v69 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v68, 2u), v50), _mm_and_si128(v68, v50));
        v70 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v69, 4u), v69), v52);
        v71 = _mm_and_si128(
                _mm_packus_epi16(
                  _mm_sad_epu8(_mm_unpacklo_epi32(v70, (__m128i)0LL), (__m128i)0LL),
                  _mm_sad_epu8(_mm_unpackhi_epi32(v70, (__m128i)0LL), (__m128i)0LL)),
                v54);
        v72 = _mm_load_si128((const __m128i *)&xmmword_3E5080);
        v73 = _mm_shuffle_epi32(v72, 245);
        v74 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v71, v72), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v71, 245), v73), 232));
        v75 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E4D20), v46);
        v76 = _mm_sub_epi32(v75, _mm_and_si128(_mm_srli_epi32(v75, 1u), si128));
        v77 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v76, 2u), v50), _mm_and_si128(v76, v50));
        v78 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v77, 4u), v77), v52);
        v79 = _mm_and_si128(
                _mm_packus_epi16(
                  _mm_sad_epu8(_mm_unpacklo_epi32(v78, (__m128i)0LL), (__m128i)0LL),
                  _mm_sad_epu8(_mm_unpackhi_epi32(v78, (__m128i)0LL), (__m128i)0LL)),
                v54);
        v80 = _mm_load_si128((const __m128i *)&xmmword_3EA450);
        v81 = _mm_shuffle_epi32(v80, 245);
        v82 = _mm_or_si128(
                _mm_or_si128(
                  _mm_unpacklo_epi32(
                    _mm_shuffle_epi32(_mm_mul_epu32(v79, v80), 232),
                    _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v79, 245), v81), 232)),
                  v74),
                v66);
        v83 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E7200), v46);
        v84 = _mm_sub_epi32(v83, _mm_and_si128(_mm_srli_epi32(v83, 1u), si128));
        v85 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v84, 2u), v50), _mm_and_si128(v84, v50));
        v86 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v85, 4u), v85), v52);
        v87 = _mm_and_si128(
                _mm_packus_epi16(
                  _mm_sad_epu8(_mm_unpacklo_epi32(v86, (__m128i)0LL), (__m128i)0LL),
                  _mm_sad_epu8(_mm_unpackhi_epi32(v86, (__m128i)0LL), (__m128i)0LL)),
                v54);
        v88 = _mm_load_si128((const __m128i *)&xmmword_3E9C60);
        v634 = _mm_shuffle_epi32(v88, 245);
        v89 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v87, v88), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v87, 245), v634), 232));
        v90 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E6DC0), v46);
        v91 = _mm_sub_epi32(v90, _mm_and_si128(_mm_srli_epi32(v90, 1u), si128));
        v92 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v91, 2u), v50), _mm_and_si128(v91, v50));
        v93 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v92, 4u), v92), v52);
        v94 = _mm_and_si128(
                _mm_packus_epi16(
                  _mm_sad_epu8(_mm_unpacklo_epi32(v93, (__m128i)0LL), (__m128i)0LL),
                  _mm_sad_epu8(_mm_unpackhi_epi32(v93, (__m128i)0LL), (__m128i)0LL)),
                v54);
        v95 = _mm_load_si128((const __m128i *)&xmmword_3E61C0);
        v630 = _mm_shuffle_epi32(v95, 245);
        v96 = _mm_or_si128(
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v94, v95), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v94, 245), v630), 232)),
                v89);
        v97 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8200), v46);
        v98 = _mm_sub_epi32(v97, _mm_and_si128(_mm_srli_epi32(v97, 1u), si128));
        v99 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v98, 2u), v50), _mm_and_si128(v98, v50));
        v100 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v99, 4u), v99), v52);
        v101 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v100, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v100, (__m128i)0LL), (__m128i)0LL)),
                 v54);
        v102 = _mm_load_si128((const __m128i *)&xmmword_3E4950);
        v633 = _mm_shuffle_epi32(v102, 245);
        v103 = _mm_and_si128(v46, (__m128i)xmmword_3E9C70);
        v104 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v101, v102), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v101, 245), v633), 232)),
                   v96),
                 v82);
        v105 = _mm_sub_epi32(v103, _mm_and_si128(_mm_srli_epi32(v103, 1u), si128));
        v106 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v105, 2u), v50), _mm_and_si128(v105, v50));
        v107 = v52;
        v108 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v106, 4u), v106), v52);
        v109 = v54;
        v110 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v108, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v108, (__m128i)0LL), (__m128i)0LL)),
                 v54);
        v111 = _mm_load_si128((const __m128i *)&xmmword_3E6540);
        v632 = _mm_shuffle_epi32(v111, 245);
        v112 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v110, v111), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v110, 245), v632), 232)),
                 v104);
        v113 = _mm_or_si128(_mm_shuffle_epi32(v112, 78), v112);
        v114 = 102084593 * _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v113, 229), v113));
        *v625 = v114;
        v115 = 0;
        v116 = 0;
        v117 = v631;
        v118 = (unsigned int *)v637.m128i_i64[0];
        v119 = v638.m128i_i64[0];
        if ( v114 )
        {
          v120 = 0x100000000LL;
          v121 = v114;
          v42 = 1;
          v122 = 0;
          do
          {
            v116 = v42;
            v42 = v122 - v42 * (v120 / v121);
            v123 = v121 * (v120 / v121);
            v124 = v120;
            v122 = v116;
            v120 = v121;
            v121 = v124 - v123;
          }
          while ( v124 != v123 );
        }
        v125 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*v629), 0);
        v126 = _mm_load_si128((const __m128i *)&xmmword_3E8540);
        v127 = _mm_and_si128(v125, v126);
        v128 = _mm_sub_epi32(v127, _mm_and_si128(_mm_srli_epi32(v127, 1u), si128));
        v129 = _mm_load_si128((const __m128i *)&xmmword_3E61B0);
        v130 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v128, 2u), v129), _mm_and_si128(v128, v129));
        v131 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v130, 4u), v130), v52);
        v132 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v131, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v131, (__m128i)0LL), (__m128i)0LL)),
                 v109);
        v133 = v109;
        v642[0] = v57;
        v134 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v132, _mm_load_si128((const __m128i *)&xmmword_3E79E0)), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v132, 245), v57), 232));
        v135 = _mm_load_si128((const __m128i *)(&stru_3EB180.functor.data + 8));
        v136 = _mm_and_si128(v125, v135);
        v137 = _mm_sub_epi32(v136, _mm_and_si128(_mm_srli_epi32(v136, 1u), si128));
        v138 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v137, 2u), v129), _mm_and_si128(v137, v129));
        v139 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v138, 4u), v138), v107);
        v140 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v139, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v139, (__m128i)0LL), (__m128i)0LL)),
                 v109);
        v636 = v65;
        v141 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v140, _mm_load_si128((const __m128i *)&xmmword_3E4D10)), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v140, 245), v65), 232)),
                 v134);
        v142 = _mm_load_si128((const __m128i *)&xmmword_3E88A0);
        v143 = _mm_and_si128(v125, v142);
        v144 = _mm_sub_epi32(v143, _mm_and_si128(_mm_srli_epi32(v143, 1u), si128));
        v145 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v144, 2u), v129), _mm_and_si128(v144, v129));
        v146 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v145, 4u), v145), v107);
        v147 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v146, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v146, (__m128i)0LL), (__m128i)0LL)),
                 v133);
        v635 = v73;
        v148 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v147, _mm_load_si128((const __m128i *)&xmmword_3E5080)), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v147, 245), v73), 232));
        v149 = _mm_load_si128((const __m128i *)&xmmword_3E4D20);
        v150 = _mm_and_si128(v125, v149);
        v151 = _mm_sub_epi32(v150, _mm_and_si128(_mm_srli_epi32(v150, 1u), si128));
        v152 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v151, 2u), v129), _mm_and_si128(v151, v129));
        v153 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v152, 4u), v152), v107);
        v154 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v153, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v153, (__m128i)0LL), (__m128i)0LL)),
                 v133);
        v639 = v81;
        v155 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v154, _mm_load_si128((const __m128i *)&xmmword_3EA450)), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v154, 245), v81), 232)),
                   v148),
                 v141);
        v156 = _mm_load_si128((const __m128i *)&xmmword_3E7200);
        v157 = _mm_and_si128(v125, v156);
        v158 = _mm_sub_epi32(v157, _mm_and_si128(_mm_srli_epi32(v157, 1u), si128));
        v159 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v158, 2u), v129), _mm_and_si128(v158, v129));
        v160 = v107;
        v161 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v159, 4u), v159), v107);
        v162 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v161, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v161, (__m128i)0LL), (__m128i)0LL)),
                 v133);
        v163 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v162, _mm_load_si128((const __m128i *)&xmmword_3E9C60)), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v162, 245), v634), 232));
        v164 = _mm_load_si128((const __m128i *)&xmmword_3E6DC0);
        v165 = _mm_and_si128(v125, v164);
        v166 = _mm_sub_epi32(v165, _mm_and_si128(_mm_srli_epi32(v165, 1u), si128));
        v167 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v166, 2u), v129), _mm_and_si128(v166, v129));
        v168 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v167, 4u), v167), v160);
        v169 = v160;
        v170 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v168, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v168, (__m128i)0LL), (__m128i)0LL)),
                 v133);
        v171 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v170, _mm_load_si128((const __m128i *)&xmmword_3E61C0)), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v170, 245), v630), 232)),
                 v163);
        v172 = _mm_load_si128((const __m128i *)&xmmword_3E8200);
        v173 = _mm_and_si128(v125, v172);
        v174 = _mm_sub_epi32(v173, _mm_and_si128(_mm_srli_epi32(v173, 1u), (__m128i)xmmword_3EA440));
        v175 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v174, 2u), v129), _mm_and_si128(v174, v129));
        v176 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v175, 4u), v175), v169);
        v177 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v176, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v176, (__m128i)0LL), (__m128i)0LL)),
                 (__m128i)xmmword_3EA800);
        v178 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v177, _mm_load_si128((const __m128i *)&xmmword_3E4950)), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v177, 245), v633), 232)),
                   v171),
                 v155);
        v179 = _mm_and_si128(v125, (__m128i)xmmword_3E9C70);
        v180 = _mm_sub_epi32(
                 v179,
                 _mm_and_si128(_mm_srli_epi32(v179, 1u), _mm_load_si128((const __m128i *)&xmmword_3EA440)));
        v181 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v180, 2u), v129), _mm_and_si128(v180, v129));
        v182 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
        v183 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v181, 4u), v181), v182);
        v184 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
        v185 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v183, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v183, (__m128i)0LL), (__m128i)0LL)),
                 v184);
        v186 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v185, _mm_load_si128((const __m128i *)&xmmword_3E6540)), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v185, 245), v632), 232)),
                 v178);
        v187 = _mm_or_si128(_mm_shuffle_epi32(v186, 78), v186);
        *v629 = v116 * _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v187, 229), v187));
        v188 = v626;
        v189 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*v626), 0);
        v190 = _mm_and_si128(v126, v189);
        v191 = _mm_load_si128((const __m128i *)&xmmword_3EA440);
        v192 = _mm_sub_epi32(v190, _mm_and_si128(_mm_srli_epi32(v190, 1u), v191));
        v193 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v192, 2u), v129), _mm_and_si128(v192, v129));
        v194 = _mm_add_epi32(_mm_srli_epi32(v193, 4u), v193);
        v195 = v182;
        v196 = _mm_and_si128(v194, v182);
        v197 = v184;
        v198 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v196, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v196, (__m128i)0LL), (__m128i)0LL)),
                 v184);
        v199 = _mm_and_si128(v135, v189);
        v200 = v191;
        v201 = _mm_sub_epi32(v199, _mm_and_si128(_mm_srli_epi32(v199, 1u), v191));
        v202 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v201, 2u), v129), _mm_and_si128(v201, v129));
        v203 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v202, 4u), v202), v182);
        v204 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v203, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v203, (__m128i)0LL), (__m128i)0LL)),
                 v197);
        v205 = v197;
        v206 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v204, (__m128i)xmmword_3E4D10), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v204, 245), v636), 232)),
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v198, (__m128i)xmmword_3E79E0), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v198, 245), v642[0]), 232)));
        v207 = _mm_and_si128(v142, v189);
        v208 = _mm_sub_epi32(v207, _mm_and_si128(_mm_srli_epi32(v207, 1u), v200));
        v209 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v208, 2u), v129), _mm_and_si128(v208, v129));
        v210 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v209, 4u), v209), v182);
        v211 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v210, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v210, (__m128i)0LL), (__m128i)0LL)),
                 v197);
        v212 = _mm_load_si128((const __m128i *)&xmmword_3E5080);
        v213 = _mm_and_si128(v149, v189);
        v214 = _mm_sub_epi32(v213, _mm_and_si128(_mm_srli_epi32(v213, 1u), v200));
        v215 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v214, 2u), v129), _mm_and_si128(v214, v129));
        v216 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v215, 4u), v215), v182);
        v217 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v216, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v216, (__m128i)0LL), (__m128i)0LL)),
                 v197);
        v218 = _mm_load_si128((const __m128i *)&xmmword_3EA450);
        v219 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v217, v218), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v217, 245), v639), 232)),
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v211, v212), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v211, 245), v635), 232))),
                 v206);
        v220 = _mm_and_si128(v156, v189);
        v221 = _mm_sub_epi32(v220, _mm_and_si128(_mm_srli_epi32(v220, 1u), v200));
        v222 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v221, 2u), v129), _mm_and_si128(v221, v129));
        v223 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v222, 4u), v222), v195);
        v224 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v223, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v223, (__m128i)0LL), (__m128i)0LL)),
                 v197);
        v225 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v224, (__m128i)xmmword_3E9C60), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v224, 245), v634), 232));
        v226 = _mm_and_si128(v164, v189);
        v227 = _mm_sub_epi32(v226, _mm_and_si128(_mm_srli_epi32(v226, 1u), v200));
        v228 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v227, 2u), v129), _mm_and_si128(v227, v129));
        v229 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v228, 4u), v228), v195);
        v230 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v229, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v229, (__m128i)0LL), (__m128i)0LL)),
                 v197);
        v231 = _mm_and_si128(v172, v189);
        v232 = _mm_sub_epi32(v231, _mm_and_si128(_mm_srli_epi32(v231, 1u), v200));
        v233 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v232, 2u), v129), _mm_and_si128(v232, v129));
        v234 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v233, 4u), v233), v195);
        v235 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v234, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v234, (__m128i)0LL), (__m128i)0LL)),
                 v197);
        v236 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v235, (__m128i)xmmword_3E4950), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v235, 245), v633), 232)),
                   _mm_or_si128(
                     _mm_unpacklo_epi32(
                       _mm_shuffle_epi32(_mm_mul_epu32(v230, (__m128i)xmmword_3E61C0), 232),
                       _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v230, 245), v630), 232)),
                     v225)),
                 v219);
        v237 = _mm_and_si128(v189, (__m128i)xmmword_3E9C70);
        v238 = _mm_sub_epi32(v237, _mm_and_si128(_mm_srli_epi32(v237, 1u), v200));
        v239 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v238, 2u), v129), _mm_and_si128(v238, v129));
        v240 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v239, 4u), v239), v195);
        v241 = v218;
        v242 = _mm_load_si128(v642);
        v243 = v212;
        v244 = _mm_load_si128((const __m128i *)&xmmword_3E4D10);
        v245 = _mm_load_si128((const __m128i *)&xmmword_3E79E0);
        v246 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v240, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v240, (__m128i)0LL), (__m128i)0LL)),
                 v197);
        v247 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v246, (__m128i)xmmword_3E6540), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v246, 245), v632), 232)),
                 v236);
        v248 = _mm_or_si128(_mm_shuffle_epi32(v247, 78), v247);
        *v626 = v116 * _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v248, 229), v248));
        if ( v119 != -1 )
        {
          v249 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*v118), 0);
          v250 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8540), v249);
          v251 = _mm_sub_epi32(v250, _mm_and_si128(_mm_srli_epi32(v250, 1u), v200));
          v252 = _mm_load_si128((const __m128i *)&xmmword_3E61B0);
          v253 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v251, 2u), v252), _mm_and_si128(v251, v252));
          v254 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v253, 4u), v253), v195);
          v255 = _mm_and_si128(
                   _mm_packus_epi16(
                     _mm_sad_epu8(_mm_unpacklo_epi32(v254, (__m128i)0LL), (__m128i)0LL),
                     _mm_sad_epu8(_mm_unpackhi_epi32(v254, (__m128i)0LL), (__m128i)0LL)),
                   v197);
          v256 = _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v255, v245), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v255, 245), v242), 232));
          v257 = _mm_and_si128(_mm_load_si128((const __m128i *)(&stru_3EB180.functor.data + 8)), v249);
          v258 = _mm_sub_epi32(v257, _mm_and_si128(_mm_srli_epi32(v257, 1u), v200));
          v259 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v258, 2u), v252), _mm_and_si128(v258, v252));
          v260 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v259, 4u), v259), v195);
          v261 = _mm_and_si128(
                   _mm_packus_epi16(
                     _mm_sad_epu8(_mm_unpacklo_epi32(v260, (__m128i)0LL), (__m128i)0LL),
                     _mm_sad_epu8(_mm_unpackhi_epi32(v260, (__m128i)0LL), (__m128i)0LL)),
                   v205);
          v262 = _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v261, v244), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v261, 245), v636), 232)),
                   v256);
          v263 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E88A0), v249);
          v264 = _mm_sub_epi32(v263, _mm_and_si128(_mm_srli_epi32(v263, 1u), v200));
          v265 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v264, 2u), v252), _mm_and_si128(v264, v252));
          v266 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v265, 4u), v265), v195);
          v267 = _mm_and_si128(
                   _mm_packus_epi16(
                     _mm_sad_epu8(_mm_unpacklo_epi32(v266, (__m128i)0LL), (__m128i)0LL),
                     _mm_sad_epu8(_mm_unpackhi_epi32(v266, (__m128i)0LL), (__m128i)0LL)),
                   v205);
          v268 = _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v267, v243), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v267, 245), v635), 232));
          v269 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E4D20), v249);
          v270 = _mm_sub_epi32(v269, _mm_and_si128(_mm_srli_epi32(v269, 1u), v200));
          v271 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v270, 2u), v252), _mm_and_si128(v270, v252));
          v272 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v271, 4u), v271), v195);
          v273 = _mm_and_si128(
                   _mm_packus_epi16(
                     _mm_sad_epu8(_mm_unpacklo_epi32(v272, (__m128i)0LL), (__m128i)0LL),
                     _mm_sad_epu8(_mm_unpackhi_epi32(v272, (__m128i)0LL), (__m128i)0LL)),
                   v205);
          v274 = _mm_or_si128(
                   _mm_or_si128(
                     _mm_unpacklo_epi32(
                       _mm_shuffle_epi32(_mm_mul_epu32(v273, v241), 232),
                       _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v273, 245), v639), 232)),
                     v268),
                   v262);
          v275 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E7200), v249);
          v276 = _mm_sub_epi32(v275, _mm_and_si128(_mm_srli_epi32(v275, 1u), v200));
          v277 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v276, 2u), v252), _mm_and_si128(v276, v252));
          v278 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v277, 4u), v277), v195);
          v279 = _mm_and_si128(
                   _mm_packus_epi16(
                     _mm_sad_epu8(_mm_unpacklo_epi32(v278, (__m128i)0LL), (__m128i)0LL),
                     _mm_sad_epu8(_mm_unpackhi_epi32(v278, (__m128i)0LL), (__m128i)0LL)),
                   v205);
          v280 = _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v279, (__m128i)xmmword_3E9C60), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v279, 245), v634), 232));
          v281 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E6DC0), v249);
          v282 = _mm_sub_epi32(v281, _mm_and_si128(_mm_srli_epi32(v281, 1u), v200));
          v283 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v282, 2u), v252), _mm_and_si128(v282, v252));
          v284 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v283, 4u), v283), v195);
          v285 = _mm_and_si128(
                   _mm_packus_epi16(
                     _mm_sad_epu8(_mm_unpacklo_epi32(v284, (__m128i)0LL), (__m128i)0LL),
                     _mm_sad_epu8(_mm_unpackhi_epi32(v284, (__m128i)0LL), (__m128i)0LL)),
                   v205);
          v286 = _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v285, (__m128i)xmmword_3E61C0), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v285, 245), v630), 232)),
                   v280);
          v287 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8200), v249);
          v288 = _mm_sub_epi32(v287, _mm_and_si128(_mm_srli_epi32(v287, 1u), v200));
          v289 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v288, 2u), v252), _mm_and_si128(v288, v252));
          v290 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v289, 4u), v289), v195);
          v291 = _mm_and_si128(
                   _mm_packus_epi16(
                     _mm_sad_epu8(_mm_unpacklo_epi32(v290, (__m128i)0LL), (__m128i)0LL),
                     _mm_sad_epu8(_mm_unpackhi_epi32(v290, (__m128i)0LL), (__m128i)0LL)),
                   v205);
          v292 = _mm_or_si128(
                   _mm_or_si128(
                     _mm_unpacklo_epi32(
                       _mm_shuffle_epi32(_mm_mul_epu32(v291, (__m128i)xmmword_3E4950), 232),
                       _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v291, 245), v633), 232)),
                     v286),
                   v274);
          v293 = _mm_and_si128(v249, (__m128i)xmmword_3E9C70);
          v294 = _mm_sub_epi32(v293, _mm_and_si128(_mm_srli_epi32(v293, 1u), v200));
          v295 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v294, 2u), v252), _mm_and_si128(v294, v252));
          v296 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v295, 4u), v295), v195);
          v297 = _mm_and_si128(
                   _mm_packus_epi16(
                     _mm_sad_epu8(_mm_unpacklo_epi32(v296, (__m128i)0LL), (__m128i)0LL),
                     _mm_sad_epu8(_mm_unpackhi_epi32(v296, (__m128i)0LL), (__m128i)0LL)),
                   v205);
          v298 = _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v297, (__m128i)xmmword_3E6540), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v297, 245), v632), 232)),
                   v292);
          v299 = _mm_or_si128(_mm_shuffle_epi32(v298, 78), v298);
          v115 = v116 * _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v299, 229), v299));
        }
        v300 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v32), 0);
        v301 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8540), v300);
        v302 = _mm_sub_epi32(v301, _mm_and_si128(_mm_srli_epi32(v301, 1u), v200));
        v303 = _mm_load_si128((const __m128i *)&xmmword_3E61B0);
        v304 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v302, 2u), v303), _mm_and_si128(v302, v303));
        v305 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v304, 4u), v304), v195);
        v306 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v305, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v305, (__m128i)0LL), (__m128i)0LL)),
                 v205);
        v307 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v245, v306), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v306, 245), v242), 232));
        v308 = _mm_and_si128(_mm_load_si128((const __m128i *)(&stru_3EB180.functor.data + 8)), v300);
        v309 = _mm_sub_epi32(v308, _mm_and_si128(_mm_srli_epi32(v308, 1u), v200));
        v310 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v309, 2u), v303), _mm_and_si128(v309, v303));
        v311 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v310, 4u), v310), v195);
        v312 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v311, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v311, (__m128i)0LL), (__m128i)0LL)),
                 v205);
        v313 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v244, v312), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v312, 245), v636), 232)),
                 v307);
        v314 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E88A0), v300);
        v315 = _mm_sub_epi32(v314, _mm_and_si128(_mm_srli_epi32(v314, 1u), v200));
        v316 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v315, 2u), v303), _mm_and_si128(v315, v303));
        v317 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v316, 4u), v316), v195);
        v318 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v317, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v317, (__m128i)0LL), (__m128i)0LL)),
                 v205);
        v319 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v243, v318), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v318, 245), v635), 232));
        v320 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E4D20), v300);
        v321 = _mm_sub_epi32(v320, _mm_and_si128(_mm_srli_epi32(v320, 1u), v200));
        v322 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v321, 2u), v303), _mm_and_si128(v321, v303));
        v323 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v322, 4u), v322), v195);
        v324 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v323, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v323, (__m128i)0LL), (__m128i)0LL)),
                 v205);
        v325 = _mm_or_si128(
                 _mm_or_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v241, v324), 232),
                     _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v324, 245), v639), 232)),
                   v319),
                 v313);
        v326 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E7200), v300);
        v327 = _mm_sub_epi32(v326, _mm_and_si128(_mm_srli_epi32(v326, 1u), v200));
        v328 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v327, 2u), v303), _mm_and_si128(v327, v303));
        v329 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v328, 4u), v328), v195);
        v330 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v329, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v329, (__m128i)0LL), (__m128i)0LL)),
                 v205);
        v331 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E9C60), v330), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v330, 245), v634), 232));
        v332 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E6DC0), v300);
        v333 = _mm_sub_epi32(v332, _mm_and_si128(_mm_srli_epi32(v332, 1u), v200));
        v334 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v333, 2u), v303), _mm_and_si128(v333, v303));
        v335 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v334, 4u), v334), v195);
        v336 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v335, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v335, (__m128i)0LL), (__m128i)0LL)),
                 v205);
        v337 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E61C0), v336), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v336, 245), v630), 232)),
                 v331);
        v338 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8200), v300);
        v339 = _mm_sub_epi32(v338, _mm_and_si128(_mm_srli_epi32(v338, 1u), v200));
        v340 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v339, 2u), v303), _mm_and_si128(v339, v303));
        v341 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v340, 4u), v340), v195);
        v342 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v341, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v341, (__m128i)0LL), (__m128i)0LL)),
                 v205);
        v343 = _mm_and_si128(v300, (__m128i)xmmword_3E9C70);
        v344 = _mm_sub_epi32(v343, _mm_and_si128(_mm_srli_epi32(v343, 1u), v200));
        v345 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v344, 2u), v303), _mm_and_si128(v344, v303));
        v346 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v345, 4u), v345), v195);
        v347 = _mm_and_si128(
                 _mm_packus_epi16(
                   _mm_sad_epu8(_mm_unpacklo_epi32(v346, (__m128i)0LL), (__m128i)0LL),
                   _mm_sad_epu8(_mm_unpackhi_epi32(v346, (__m128i)0LL), (__m128i)0LL)),
                 v205);
        v348 = _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E6540), v347), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v347, 245), v632), 232)),
                 _mm_or_si128(
                   _mm_or_si128(
                     _mm_unpacklo_epi32(
                       _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E4950), v342), 232),
                       _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v342, 245), v633), 232)),
                     v337),
                   v325));
        v349 = _mm_or_si128(_mm_shuffle_epi32(v348, 78), v348);
        v350 = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v349, 229), v349));
        *v118 = v115;
        v351 = 1;
        if ( v119 == -1 )
          v115 = 1;
        v352 = *v626 * *v629 * *v625 * v115;
        v353 = v350 - v352;
        *useLegacyLua = v353 & 1;
        if ( v641 > v640 )
        {
          v354 = *(unsigned __int8 *)v117;
          if ( (v354 & 1) != 0 )
            v355 = *((_QWORD *)v117 + 1);
          else
            v355 = v354 >> 1;
          *ticketVersion = *(_BYTE *)std::string::at(v117, v355 - 1, v42, v188, v352, v116);
          v351 = 0;
        }
        if ( (v627.m128i_i8[0] & 1) != 0 )
          operator delete(ptr);
        result = 1;
        if ( !v351 )
          goto LABEL_90;
      }
      return result;
    }
LABEL_47:
    std::string::operator=((soap *)legacyVersion, (int)version, v14, v15, v16, v17);
    return 2;
  }
  v22 = std::string::find(version, 33, 0);
  if ( v22 == -1 )
    goto LABEL_47;
  v23 = v22;
  v24 = *(unsigned __int8 *)version;
  if ( (v24 & 1) != 0 )
    v25 = *((_QWORD *)version + 1);
  else
    v25 = v24 >> 1;
  std::string::basic_string(&v627, version, 0, v22, version);
  if ( (*(_BYTE *)legacyVersion & 1) != 0 )
  {
    **((_BYTE **)legacyVersion + 2) = 0;
    *((_QWORD *)legacyVersion + 1) = 0;
  }
  else
  {
    *(_WORD *)legacyVersion = 0;
  }
  std::string::reserve(legacyVersion, 0);
  v356 = ~v23 + v25;
  *((_QWORD *)legacyVersion + 2) = ptr;
  *(__m128i *)legacyVersion = _mm_loadu_si128(&v627);
  result = 1;
  if ( v356 >= 0x20 )
  {
    v639.m128i_i64[0] = v356;
    v631 = version;
    std::string::basic_string(&v627, version, v23 + 1, 32, &v622);
    v357 = 0;
    v358 = 0;
    v359 = 0;
    do
    {
      std::string::basic_string(&v622, &v627, v357, 2, &v627);
      v360 = v623;
      if ( (v622 & 1) != 0 )
        v360 = nptr;
      v361 = strtoul(v360, 0, 16);
      *v625 += v361 << v357;
      if ( (v622 & 1) != 0 )
        operator delete(nptr);
      std::string::basic_string(&v622, &v627, v357 + 2, 2, &v627);
      v362 = v623;
      if ( (v622 & 1) != 0 )
        v362 = nptr;
      v363 = strtoul(v362, 0, 16);
      *v629 += v363 << v357;
      if ( (v622 & 1) != 0 )
        operator delete(nptr);
      std::string::basic_string(&v622, &v627, v357 + 4, 2, &v627);
      v364 = v623;
      if ( (v622 & 1) != 0 )
        v364 = nptr;
      v365 = strtoul(v364, 0, 16);
      *v626 += v365 << v357;
      if ( (v622 & 1) != 0 )
        operator delete(nptr);
      std::string::basic_string(&v622, &v627, v357 + 6, 2, &v627);
      v366 = v623;
      if ( (v622 & 1) != 0 )
        v366 = nptr;
      v367 = strtoul(v366, 0, 16) << v357;
      if ( (v622 & 1) != 0 )
        operator delete(nptr);
      v359 += v367;
      ++v358;
      v357 += 8;
    }
    while ( v358 < 4 );
    v369 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*v625), 0);
    v370 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8540), v369);
    v371 = _mm_load_si128((const __m128i *)&xmmword_3EA440);
    v372 = _mm_sub_epi32(v370, _mm_and_si128(_mm_srli_epi32(v370, 1u), v371));
    v373 = _mm_load_si128((const __m128i *)&xmmword_3E61B0);
    v374 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v372, 2u), v373), _mm_and_si128(v372, v373));
    v375 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
    v376 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v374, 4u), v374), v375);
    v377 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v378 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v376, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v376, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v379 = _mm_load_si128((const __m128i *)&xmmword_3E79E0);
    v380 = _mm_shuffle_epi32(v379, 245);
    v381 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(v378, v379), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v378, 245), v380), 232));
    v382 = _mm_and_si128(_mm_load_si128((const __m128i *)(&stru_3EB180.functor.data + 8)), v369);
    v383 = _mm_sub_epi32(v382, _mm_and_si128(_mm_srli_epi32(v382, 1u), v371));
    v384 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v383, 2u), v373), _mm_and_si128(v383, v373));
    v385 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v384, 4u), v384), v375);
    v386 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v385, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v385, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v387 = _mm_load_si128((const __m128i *)&xmmword_3E4D10);
    v388 = _mm_shuffle_epi32(v387, 245);
    v389 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v386, v387), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v386, 245), v388), 232)),
             v381);
    v390 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E88A0), v369);
    v391 = _mm_sub_epi32(v390, _mm_and_si128(_mm_srli_epi32(v390, 1u), v371));
    v392 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v391, 2u), v373), _mm_and_si128(v391, v373));
    v393 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v392, 4u), v392), v375);
    v394 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v393, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v393, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v395 = _mm_load_si128((const __m128i *)&xmmword_3E5080);
    v638 = _mm_shuffle_epi32(v395, 245);
    v396 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(v394, v395), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v394, 245), v638), 232));
    v397 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E4D20), v369);
    v398 = _mm_sub_epi32(v397, _mm_and_si128(_mm_srli_epi32(v397, 1u), v371));
    v399 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v398, 2u), v373), _mm_and_si128(v398, v373));
    v400 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v399, 4u), v399), v375);
    v401 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v400, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v400, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v402 = _mm_load_si128((const __m128i *)&xmmword_3EA450);
    v403 = _mm_shuffle_epi32(v402, 245);
    v404 = _mm_or_si128(
             _mm_or_si128(
               _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v401, v402), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v401, 245), v403), 232)),
               v396),
             v389);
    v405 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E7200), v369);
    v406 = _mm_sub_epi32(v405, _mm_and_si128(_mm_srli_epi32(v405, 1u), v371));
    v407 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v406, 2u), v373), _mm_and_si128(v406, v373));
    v408 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v407, 4u), v407), v375);
    v409 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v408, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v408, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v410 = _mm_load_si128((const __m128i *)&xmmword_3E9C60);
    v630 = _mm_shuffle_epi32(v410, 245);
    v411 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(v409, v410), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v409, 245), v630), 232));
    v412 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E6DC0), v369);
    v413 = _mm_sub_epi32(v412, _mm_and_si128(_mm_srli_epi32(v412, 1u), v371));
    v414 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v413, 2u), v373), _mm_and_si128(v413, v373));
    v415 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v414, 4u), v414), v375);
    v416 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v415, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v415, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v417 = _mm_load_si128((const __m128i *)&xmmword_3E61C0);
    v637 = _mm_shuffle_epi32(v417, 245);
    v418 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v416, v417), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v416, 245), v637), 232)),
             v411);
    v419 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8200), v369);
    v420 = _mm_sub_epi32(v419, _mm_and_si128(_mm_srli_epi32(v419, 1u), v371));
    v421 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v420, 2u), v373), _mm_and_si128(v420, v373));
    v422 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v421, 4u), v421), v375);
    v423 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v422, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v422, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v424 = _mm_load_si128((const __m128i *)&xmmword_3E4950);
    v633 = _mm_shuffle_epi32(v424, 245);
    v425 = _mm_or_si128(
             _mm_or_si128(
               _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v423, v424), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v423, 245), v633), 232)),
               v418),
             v404);
    v426 = _mm_and_si128(v369, (__m128i)xmmword_3E9C70);
    v427 = v371;
    v428 = _mm_sub_epi32(v426, _mm_and_si128(_mm_srli_epi32(v426, 1u), v371));
    v429 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v428, 2u), v373), _mm_and_si128(v428, v373));
    v430 = v375;
    v431 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v429, 4u), v429), v375);
    v432 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v431, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v431, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v433 = _mm_load_si128((const __m128i *)&xmmword_3E6540);
    v632 = _mm_shuffle_epi32(v433, 245);
    v434 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v432, v433), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v432, 245), v632), 232)),
             v425);
    v435 = _mm_or_si128(_mm_shuffle_epi32(v434, 78), v434);
    v436 = 102084593 * _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v435, 229), v435));
    *v625 = v436;
    if ( v436 )
    {
      v437 = 0x100000000LL;
      v438 = v436;
      v439 = 1;
      v368 = 0;
      v440 = ticketVersion;
      v441 = v631;
      v442 = useLegacyLua;
      do
      {
        v443 = v439;
        v439 = v368 - v439 * (v437 / v438);
        v444 = v438 * (v437 / v438);
        v445 = v437;
        v368 = v443;
        v437 = v438;
        v438 = v445 - v444;
      }
      while ( v445 != v444 );
    }
    else
    {
      v443 = 0;
      v440 = ticketVersion;
      v441 = v631;
      v442 = useLegacyLua;
    }
    v446 = v629;
    v447 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*v629), 0);
    v448 = _mm_and_si128(v447, (__m128i)xmmword_3E8540);
    v449 = _mm_sub_epi32(v448, _mm_and_si128(_mm_srli_epi32(v448, 1u), v427));
    v450 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v449, 2u), v373), _mm_and_si128(v449, v373));
    v451 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v450, 4u), v450), v375);
    v452 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v451, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v451, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v453 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(v452, _mm_load_si128((const __m128i *)&xmmword_3E79E0)), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v452, 245), v380), 232));
    v634 = v380;
    v454 = _mm_load_si128((const __m128i *)(&stru_3EB180.functor.data + 8));
    v455 = _mm_and_si128(v447, v454);
    v456 = _mm_sub_epi32(v455, _mm_and_si128(_mm_srli_epi32(v455, 1u), v427));
    v457 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v456, 2u), v373), _mm_and_si128(v456, v373));
    v458 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v457, 4u), v457), v375);
    v459 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v458, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v458, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v460 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v459, _mm_load_si128((const __m128i *)&xmmword_3E4D10)), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v459, 245), v388), 232)),
             v453);
    v635 = v388;
    v461 = _mm_load_si128((const __m128i *)&xmmword_3E88A0);
    v462 = _mm_and_si128(v447, v461);
    v463 = _mm_sub_epi32(v462, _mm_and_si128(_mm_srli_epi32(v462, 1u), v427));
    v464 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v463, 2u), v373), _mm_and_si128(v463, v373));
    v465 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v464, 4u), v464), v375);
    v466 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v465, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v465, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v467 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(v466, _mm_load_si128((const __m128i *)&xmmword_3E5080)), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v466, 245), v638), 232));
    v468 = _mm_load_si128((const __m128i *)&xmmword_3E4D20);
    v469 = _mm_and_si128(v447, v468);
    v470 = v427;
    v471 = _mm_sub_epi32(v469, _mm_and_si128(_mm_srli_epi32(v469, 1u), v427));
    v472 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v471, 2u), v373), _mm_and_si128(v471, v373));
    v473 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v472, 4u), v472), v430);
    v474 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v473, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v473, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v636 = v403;
    v475 = _mm_or_si128(
             _mm_or_si128(
               _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v474, _mm_load_si128((const __m128i *)&xmmword_3EA450)), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v474, 245), v403), 232)),
               v467),
             v460);
    v476 = _mm_load_si128((const __m128i *)&xmmword_3E7200);
    v477 = _mm_and_si128(v447, v476);
    v478 = _mm_sub_epi32(v477, _mm_and_si128(_mm_srli_epi32(v477, 1u), v470));
    v479 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v478, 2u), v373), _mm_and_si128(v478, v373));
    v480 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v479, 4u), v479), v430);
    v481 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v480, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v480, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v482 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(v481, _mm_load_si128((const __m128i *)&xmmword_3E9C60)), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v481, 245), v630), 232));
    v483 = _mm_load_si128((const __m128i *)&xmmword_3E6DC0);
    v484 = _mm_and_si128(v447, v483);
    v485 = _mm_sub_epi32(v484, _mm_and_si128(_mm_srli_epi32(v484, 1u), v470));
    v486 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v485, 2u), v373), _mm_and_si128(v485, v373));
    v487 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v486, 4u), v486), v430);
    v488 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v487, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v487, (__m128i)0LL), (__m128i)0LL)),
             v377);
    v489 = v377;
    v490 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v488, _mm_load_si128((const __m128i *)&xmmword_3E61C0)), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v488, 245), v637), 232)),
             v482);
    v491 = _mm_load_si128((const __m128i *)&xmmword_3E8200);
    v492 = _mm_and_si128(v447, v491);
    v493 = _mm_load_si128((const __m128i *)&xmmword_3EA440);
    v494 = _mm_sub_epi32(v492, _mm_and_si128(_mm_srli_epi32(v492, 1u), v493));
    v495 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v494, 2u), v373), _mm_and_si128(v494, v373));
    v496 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v495, 4u), v495), v430);
    v497 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v496, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v496, (__m128i)0LL), (__m128i)0LL)),
             v489);
    v498 = _mm_and_si128(v447, (__m128i)xmmword_3E9C70);
    v499 = _mm_sub_epi32(v498, _mm_and_si128(_mm_srli_epi32(v498, 1u), v493));
    v500 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v499, 2u), v373), _mm_and_si128(v499, v373));
    v501 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v500, 4u), v500), v430);
    v502 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v501, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v501, (__m128i)0LL), (__m128i)0LL)),
             (__m128i)xmmword_3EA800);
    v503 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v502, _mm_load_si128((const __m128i *)&xmmword_3E6540)), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v502, 245), v632), 232)),
             _mm_or_si128(
               _mm_or_si128(
                 _mm_unpacklo_epi32(
                   _mm_shuffle_epi32(_mm_mul_epu32(v497, _mm_load_si128((const __m128i *)&xmmword_3E4950)), 232),
                   _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v497, 245), v633), 232)),
                 v490),
               v475));
    v504 = _mm_or_si128(_mm_shuffle_epi32(v503, 78), v503);
    *v629 = v443 * _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v504, 229), v504));
    v505 = _mm_shuffle_epi32(_mm_cvtsi32_si128(*v626), 0);
    v506 = _mm_and_si128(v505, (__m128i)xmmword_3E8540);
    v507 = v493;
    v508 = _mm_sub_epi32(v506, _mm_and_si128(_mm_srli_epi32(v506, 1u), v493));
    v509 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v508, 2u), v373), _mm_and_si128(v508, v373));
    v510 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v509, 4u), v509), v430);
    v511 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v512 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v510, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v510, (__m128i)0LL), (__m128i)0LL)),
             v511);
    v513 = _mm_and_si128(v505, v454);
    v514 = _mm_sub_epi32(v513, _mm_and_si128(_mm_srli_epi32(v513, 1u), v493));
    v515 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v514, 2u), v373), _mm_and_si128(v514, v373));
    v516 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v515, 4u), v515), v430);
    v517 = v430;
    v518 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v516, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v516, (__m128i)0LL), (__m128i)0LL)),
             v511);
    v519 = v507;
    v520 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v518, (__m128i)xmmword_3E4D10), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v518, 245), v635), 232)),
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v512, (__m128i)xmmword_3E79E0), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v512, 245), v634), 232)));
    v521 = _mm_and_si128(v505, v461);
    v522 = _mm_sub_epi32(v521, _mm_and_si128(_mm_srli_epi32(v521, 1u), v507));
    v523 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v522, 2u), v373), _mm_and_si128(v522, v373));
    v524 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v523, 4u), v523), v517);
    v525 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v526 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v524, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v524, (__m128i)0LL), (__m128i)0LL)),
             v525);
    v527 = _mm_and_si128(v505, v468);
    v528 = _mm_sub_epi32(v527, _mm_and_si128(_mm_srli_epi32(v527, 1u), v519));
    v529 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v528, 2u), v373), _mm_and_si128(v528, v373));
    v530 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v529, 4u), v529), v517);
    v531 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v530, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v530, (__m128i)0LL), (__m128i)0LL)),
             v525);
    v532 = _mm_or_si128(
             _mm_or_si128(
               _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v531, (__m128i)xmmword_3EA450), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v531, 245), v636), 232)),
               _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v526, (__m128i)xmmword_3E5080), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v526, 245), v638), 232))),
             v520);
    v533 = _mm_and_si128(v505, v476);
    v534 = v519;
    v535 = _mm_sub_epi32(v533, _mm_and_si128(_mm_srli_epi32(v533, 1u), v519));
    v536 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v535, 2u), v373), _mm_and_si128(v535, v373));
    v537 = _mm_load_si128((const __m128i *)&xmmword_3EA020);
    v538 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v536, 4u), v536), v537);
    v539 = _mm_load_si128((const __m128i *)&xmmword_3EA800);
    v540 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v538, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v538, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v541 = _mm_and_si128(v505, v483);
    v542 = _mm_sub_epi32(v541, _mm_and_si128(_mm_srli_epi32(v541, 1u), v534));
    v543 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v542, 2u), v373), _mm_and_si128(v542, v373));
    v544 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v543, 4u), v543), v537);
    v545 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v544, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v544, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v546 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v545, (__m128i)xmmword_3E61C0), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v545, 245), v637), 232)),
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v540, (__m128i)xmmword_3E9C60), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v540, 245), v630), 232)));
    v547 = _mm_and_si128(v505, v491);
    v548 = _mm_sub_epi32(v547, _mm_and_si128(_mm_srli_epi32(v547, 1u), v534));
    v549 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v548, 2u), v373), _mm_and_si128(v548, v373));
    v550 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v549, 4u), v549), v537);
    v551 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v550, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v550, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v552 = _mm_or_si128(
             _mm_or_si128(
               _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(v551, (__m128i)xmmword_3E4950), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v551, 245), v633), 232)),
               v546),
             v532);
    v553 = _mm_and_si128(v505, (__m128i)xmmword_3E9C70);
    v554 = v534;
    v555 = _mm_sub_epi32(v553, _mm_and_si128(_mm_srli_epi32(v553, 1u), v534));
    v556 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v555, 2u), v373), _mm_and_si128(v555, v373));
    v557 = v537;
    v558 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v556, 4u), v556), v537);
    v559 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v558, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v558, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v560 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(v559, (__m128i)xmmword_3E6540), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v559, 245), v632), 232)),
             v552);
    v561 = _mm_or_si128(_mm_shuffle_epi32(v560, 78), v560);
    v562 = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v561, 229), v561));
    v563 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v359), 0);
    v564 = _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3E8540), v563);
    v565 = _mm_sub_epi32(v564, _mm_and_si128(_mm_srli_epi32(v564, 1u), v554));
    v566 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v565, 2u), v373), _mm_and_si128(v565, v373));
    v567 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v566, 4u), v566), v537);
    v568 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v567, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v567, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v569 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E79E0), v568), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v568, 245), v634), 232));
    v570 = _mm_and_si128(v454, v563);
    v571 = v554;
    v572 = _mm_sub_epi32(v570, _mm_and_si128(_mm_srli_epi32(v570, 1u), v554));
    v573 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v572, 2u), v373), _mm_and_si128(v572, v373));
    v574 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v573, 4u), v573), v557);
    v575 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v574, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v574, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v576 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E4D10), v575), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v575, 245), v635), 232)),
             v569);
    v577 = _mm_and_si128(v461, v563);
    v578 = _mm_sub_epi32(v577, _mm_and_si128(_mm_srli_epi32(v577, 1u), v554));
    v579 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v578, 2u), v373), _mm_and_si128(v578, v373));
    v580 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v579, 4u), v579), v557);
    v581 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v580, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v580, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v582 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E5080), v581), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v581, 245), v638), 232));
    v583 = _mm_and_si128(v468, v563);
    v584 = _mm_sub_epi32(v583, _mm_and_si128(_mm_srli_epi32(v583, 1u), v554));
    v585 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v584, 2u), v373), _mm_and_si128(v584, v373));
    v586 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v585, 4u), v585), v557);
    v587 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v586, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v586, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v588 = _mm_or_si128(
             _mm_or_si128(
               _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3EA450), v587), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v587, 245), v636), 232)),
               v582),
             v576);
    v589 = _mm_and_si128(v476, v563);
    v590 = _mm_sub_epi32(v589, _mm_and_si128(_mm_srli_epi32(v589, 1u), v571));
    v591 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v590, 2u), v373), _mm_and_si128(v590, v373));
    v592 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v591, 4u), v591), v557);
    v593 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v592, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v592, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v594 = _mm_unpacklo_epi32(
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E9C60), v593), 232),
             _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v593, 245), v630), 232));
    v595 = _mm_and_si128(v483, v563);
    v596 = _mm_sub_epi32(v595, _mm_and_si128(_mm_srli_epi32(v595, 1u), v571));
    v597 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v596, 2u), v373), _mm_and_si128(v596, v373));
    v598 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v597, 4u), v597), v557);
    v599 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v598, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v598, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v600 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E61C0), v599), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v599, 245), v637), 232)),
             v594);
    v601 = _mm_and_si128(v491, v563);
    v602 = _mm_sub_epi32(v601, _mm_and_si128(_mm_srli_epi32(v601, 1u), v571));
    v603 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v602, 2u), v373), _mm_and_si128(v602, v373));
    v604 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v603, 4u), v603), v557);
    v605 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v604, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v604, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v606 = _mm_or_si128(
             _mm_or_si128(
               _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E4950), v605), 232),
                 _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v605, 245), v633), 232)),
               v600),
             v588);
    v607 = _mm_and_si128(v563, (__m128i)xmmword_3E9C70);
    v608 = _mm_sub_epi32(v607, _mm_and_si128(_mm_srli_epi32(v607, 1u), v571));
    v609 = _mm_add_epi32(_mm_and_si128(_mm_srli_epi32(v608, 2u), v373), _mm_and_si128(v608, v373));
    v610 = _mm_and_si128(_mm_add_epi32(_mm_srli_epi32(v609, 4u), v609), v557);
    v611 = _mm_and_si128(
             _mm_packus_epi16(
               _mm_sad_epu8(_mm_unpacklo_epi32(v610, (__m128i)0LL), (__m128i)0LL),
               _mm_sad_epu8(_mm_unpackhi_epi32(v610, (__m128i)0LL), (__m128i)0LL)),
             v539);
    v612 = _mm_or_si128(
             _mm_unpacklo_epi32(
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_load_si128((const __m128i *)&xmmword_3E6540), v611), 232),
               _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v611, 245), v632), 232)),
             v606);
    v613 = _mm_or_si128(_mm_shuffle_epi32(v612, 78), v612);
    v614 = v443 * v562;
    *v626 = v614;
    v615 = v625;
    v353 = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v613, 229), v613)) - *v446 * *v625 * v614;
    *v442 = v353 & 1;
    if ( v639.m128i_i64[0] >= 0x21uLL && stru_29FB310.value )
    {
      v616 = *(unsigned __int8 *)v441;
      if ( (v616 & 1) != 0 )
        v617 = *((_QWORD *)v441 + 1);
      else
        v617 = v616 >> 1;
      *v440 = *(_BYTE *)std::string::at(v441, v617 - 1, v446, v615, v443, v368);
    }
    if ( (v627.m128i_i8[0] & 1) != 0 )
      operator delete(ptr);
LABEL_90:
    v618 = v625;
    *changelist = *((unsigned __int16 *)v625 + 1);
    v619 = (*v618 >> 1) & 0x7FFF;
    *majorVersion = v619;
    v620 = *v626;
    if ( (int)*v626 <= 207075362 )
    {
      if ( v620 > -269224988 )
      {
        if ( v620 == -269224987 )
        {
          v621 = "Linux";
          goto LABEL_112;
        }
        if ( v620 == -113716601 )
        {
          v621 = "SecurityDev";
          goto LABEL_112;
        }
      }
      else
      {
        if ( v620 == -1656126645 )
        {
          v621 = "Xbox";
          goto LABEL_112;
        }
        if ( v620 == -414459045 )
        {
          v621 = "PlatformDev";
          goto LABEL_112;
        }
      }
    }
    else if ( v620 <= 1273866528 )
    {
      if ( v620 == 207075363 )
      {
        v621 = "Ios";
        goto LABEL_112;
      }
      if ( v620 == 1144594901 )
      {
        v621 = "Uwp";
        goto LABEL_112;
      }
    }
    else
    {
      switch ( v620 )
      {
        case 1273866529:
          v621 = "Win32";
          goto LABEL_112;
        case 1899451957:
          v621 = "Android";
          goto LABEL_112;
        case 1966058251:
          v621 = "Osx";
LABEL_112:
          RBX::Security::getGsiFileName(v619, *changelist, v621, gsiFileName);
          return v353 > 1;
      }
    }
    v621 = "Invalid";
    goto LABEL_112;
  }
  return result;
}


// Address: 0xeb3790 | Name: _ZN3RBX8Security16encodeVersionKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEh
__int64 __fastcall RBX::Security::encodeVersionKey(__int64 a1, unsigned __int8 *a2, int a3)
{
  unsigned __int64 v3; // rdx
  size_t v4; // rdx
  const char *v5; // rbx
  int v6; // ebx
  unsigned __int64 i; // r14
  int *v8; // rax
  int *v9; // rax
  int *v10; // rax
  int *v11; // rax
  int *v12; // rax
  int v13; // ebx
  unsigned __int64 j; // rbp
  int *v15; // rax
  int *v16; // rax
  int *v17; // rax
  int *v18; // rax
  char __str; // [rsp+Bh] [rbp-14Dh] BYREF
  int v21; // [rsp+Ch] [rbp-14Ch]
  __int128 v22; // [rsp+10h] [rbp-148h] BYREF
  int *v23; // [rsp+20h] [rbp-138h] BYREF
  _QWORD v24[8]; // [rsp+28h] [rbp-130h] BYREF
  __int128 v25; // [rsp+68h] [rbp-F0h]
  void *ptr[2]; // [rsp+78h] [rbp-E0h]
  int v27; // [rsp+88h] [rbp-D0h]
  _QWORD v28[18]; // [rsp+90h] [rbp-C8h] BYREF
  int v29; // [rsp+120h] [rbp-38h]

  v21 = a3;
  v28[0] = &off_2875320;
  v22 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v28, v24);
  v28[17] = 0;
  v29 = -1;
  *(_QWORD *)&v22 = &off_28751B0;
  v28[0] = off_2875200;
  v23 = &off_28751D8;
  std::streambuf::basic_streambuf(v24);
  v24[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v25 = 0;
  v27 = 24;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)a2 + 1);
    v5 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v5 = (const char *)(a2 + 1);
    v4 = v3 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v23, v5, v4);
  if ( stru_29F8340.value )
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v23, "`", 1u);
    v6 = 0;
    for ( i = 0; i < 4; ++i )
    {
      v8 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v8 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v8 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0x126C12A3u >> v6));
      v9 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v9 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v9 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0x309B5C85u >> v6));
      v10 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v10 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v10 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0xD165751u >> v6));
      v11 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v11 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v11 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0x19D4344Fu >> v6));
      v12 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v12 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v12 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0x88A1DF80 >> v6));
      v6 += 8;
    }
  }
  else
  {
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v23, "!", 1u);
    v13 = 0;
    for ( j = 0; j < 4; ++j )
    {
      v15 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v15 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v15 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0x126C12A3u >> v13));
      v16 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v16 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v16 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0x309B5C85u >> v13));
      v17 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v17 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v17 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0xD165751u >> v13));
      v18 = v23;
      *(_DWORD *)((char *)v24 + *((_QWORD *)v23 - 3)) = *(_DWORD *)((_BYTE *)v24 + *((_QWORD *)v23 - 3)) & 0xFFFFFFB5
                                                      | 8;
      *(_QWORD *)((char *)&v24[2] + *((_QWORD *)v18 - 3)) = 2;
      *(_DWORD *)((char *)&v28[4] + *((_QWORD *)v18 - 3)) = 48;
      std::ostream::operator<<(&v23, (unsigned __int8)(0x480B9EB2u >> v13));
      v13 += 8;
    }
  }
  if ( (_BYTE)v21 )
  {
    __str = v21;
    std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v23, &__str, 1u);
  }
  std::stringbuf::str(a1, (__int64)v24);
  *(_QWORD *)&v22 = &off_28751B0;
  v28[0] = off_2875200;
  v23 = &off_28751D8;
  v24[0] = &off_28753A8;
  if ( (v25 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf(v24);
  std::iostream::~iostream(&v22, off_2875218);
  std::ios::~ios(v28);
  return a1;
}


// Address: 0xeb3cd0 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network6ClientE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::Client *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_29F8398;
  if ( !qword_29F8398 )
  {
    if ( !(_BYTE)byte_29F86E0 )
    {
      if ( __cxa_guard_acquire(&byte_29F86E0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Network::Peer *)&byte_29F86E0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F83A0,
          DescriptorPtr,
          "NetworkClient",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_29F86D8._vptr$ICreator = (int (**)(void))&off_287F410;
        RBX::Creatable<RBX::Instance>::setCreator(qword_29F83A8, &stru_29F86D8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::Client,true>::~ClassRegistrar,
          &unk_29F83A0,
          &dso_handle);
        __cxa_guard_release(&byte_29F86E0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F83A0;
    qword_29F8398 = (RBX::Reflection::ClassDescriptor *)&unk_29F83A0;
  }
  return result;
}


// Address: 0xeb3e30 | Name: _Z16Class_getNamePtrPN3RBX7Network6ClientE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::Client *a1)
{
  const RBX::Name *result; // rax

  result = qword_29F86E8;
  if ( !qword_29F86E8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29F86E8 = result;
  }
  return result;
}


// Address: 0xeb3e60 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network6ServerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::Server *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_29F86F8;
  if ( !qword_29F86F8 )
  {
    if ( !(_BYTE)byte_29F8A40 )
    {
      if ( __cxa_guard_acquire(&byte_29F8A40) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Network::Peer *)&byte_29F8A40);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F8700,
          DescriptorPtr,
          "NetworkServer",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_29F8A38._vptr$ICreator = (int (**)(void))&off_287F4A8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_29F8708, &stru_29F8A38);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::Server,true>::~ClassRegistrar,
          &unk_29F8700,
          &dso_handle);
        __cxa_guard_release(&byte_29F8A40);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F8700;
    qword_29F86F8 = (RBX::Reflection::ClassDescriptor *)&unk_29F8700;
  }
  return result;
}


// Address: 0xeb3fc0 | Name: _Z16Class_getNamePtrPN3RBX7Network6ServerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::Server *a1)
{
  const RBX::Name *result; // rax

  result = qword_29F8A48;
  if ( !qword_29F8A48 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29F8A48 = result;
  }
  return result;
}


// Address: 0xeb3ff0 | Name: _Z22Class_getDescriptorPtrPN3RBX6PlayerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Player *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_29F8A58;
  if ( !qword_29F8A58 )
  {
    if ( !(_BYTE)byte_29F8DA0 )
    {
      if ( __cxa_guard_acquire(&byte_29F8DA0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 19;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F8A60,
          v2,
          "Player",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_29F8D98._vptr$ICreator = (int (**)(void))&off_287F538;
        RBX::Creatable<RBX::Instance>::setCreator(qword_29F8A68, &stru_29F8D98);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Player,true>::~ClassRegistrar,
          &unk_29F8A60,
          &dso_handle);
        __cxa_guard_release(&byte_29F8DA0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F8A60;
    qword_29F8A58 = (RBX::Reflection::ClassDescriptor *)&unk_29F8A60;
  }
  return result;
}


// Address: 0xeb4140 | Name: _Z16Class_getNamePtrPN3RBX6PlayerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Player *a1)
{
  const RBX::Name *result; // rax

  result = qword_29F8DA8;
  if ( !qword_29F8DA8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29F8DA8 = result;
  }
  return result;
}


// Address: 0xeb4170 | Name: _Z22Class_getDescriptorPtrPN3RBX7PlayersE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Players *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29F8DB8;
  if ( !qword_29F8DB8 )
  {
    if ( !(_BYTE)byte_29F90F8 )
    {
      if ( __cxa_guard_acquire(&byte_29F90F8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F8DC0,
          v2,
          "Players",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Players,false>::~ClassRegistrar,
          &unk_29F8DC0,
          &dso_handle);
        __cxa_guard_release(&byte_29F90F8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F8DC0;
    qword_29F8DB8 = (RBX::Reflection::ClassDescriptor *)&unk_29F8DC0;
  }
  return result;
}


// Address: 0xeb4260 | Name: _Z16Class_getNamePtrPN3RBX7PlayersE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Players *a1)
{
  const RBX::Name *result; // rax

  result = qword_29F9100;
  if ( !qword_29F9100 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29F9100 = result;
  }
  return result;
}


// Address: 0xeb4290 | Name: _Z22Class_getDescriptorPtrPN3RBX15NetworkSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::NetworkSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29F9110;
  if ( !qword_29F9110 )
  {
    if ( !(_BYTE)byte_29F9450 )
    {
      if ( __cxa_guard_acquire(&byte_29F9450) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F9118,
          v2,
          "NetworkSettings",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::NetworkSettings,false>::~ClassRegistrar,
          &unk_29F9118,
          &dso_handle);
        __cxa_guard_release(&byte_29F9450);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F9118;
    qword_29F9110 = (RBX::Reflection::ClassDescriptor *)&unk_29F9118;
  }
  return result;
}


// Address: 0xeb4380 | Name: _Z16Class_getNamePtrPN3RBX15NetworkSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::NetworkSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_29F9458;
  if ( !qword_29F9458 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29F9458 = result;
  }
  return result;
}


// Address: 0xeb43b0 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network4PeerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::Peer *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29F9468;
  if ( !qword_29F9468 )
  {
    if ( !(_BYTE)byte_29F97A8 )
    {
      if ( __cxa_guard_acquire(&byte_29F97A8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F9470,
          v2,
          "NetworkPeer",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::Peer,false>::~ClassRegistrar,
          &unk_29F9470,
          &dso_handle);
        __cxa_guard_release(&byte_29F97A8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F9470;
    qword_29F9468 = (RBX::Reflection::ClassDescriptor *)&unk_29F9470;
  }
  return result;
}


// Address: 0xeb44a0 | Name: _Z16Class_getNamePtrPN3RBX7Network4PeerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::Peer *a1)
{
  const RBX::Name *result; // rax

  result = qword_29F97B0;
  if ( !qword_29F97B0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29F97B0 = result;
  }
  return result;
}


// Address: 0xeb44d0 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network6MarkerE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::Marker *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29F97C0;
  if ( !qword_29F97C0 )
  {
    if ( !(_BYTE)byte_29F9B00 )
    {
      if ( __cxa_guard_acquire(&byte_29F9B00) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F97C8,
          v2,
          "NetworkMarker",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::Marker,false>::~ClassRegistrar,
          &unk_29F97C8,
          &dso_handle);
        __cxa_guard_release(&byte_29F9B00);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F97C8;
    qword_29F97C0 = (RBX::Reflection::ClassDescriptor *)&unk_29F97C8;
  }
  return result;
}


// Address: 0xeb45c0 | Name: _Z16Class_getNamePtrPN3RBX7Network6MarkerE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::Marker *a1)
{
  const RBX::Name *result; // rax

  result = qword_29F9B08;
  if ( !qword_29F9B08 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29F9B08 = result;
  }
  return result;
}


// Address: 0xeb45f0 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network10ReplicatorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::Replicator *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29F9B18;
  if ( !qword_29F9B18 )
  {
    if ( !(_BYTE)byte_29F9E58 )
    {
      if ( __cxa_guard_acquire(&byte_29F9E58) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F9B20,
          v2,
          "NetworkReplicator",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::Replicator,false>::~ClassRegistrar,
          &unk_29F9B20,
          &dso_handle);
        __cxa_guard_release(&byte_29F9E58);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F9B20;
    qword_29F9B18 = (RBX::Reflection::ClassDescriptor *)&unk_29F9B20;
  }
  return result;
}


// Address: 0xeb46e0 | Name: _Z16Class_getNamePtrPN3RBX7Network10ReplicatorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::Replicator *a1)
{
  const RBX::Name *result; // rax

  result = qword_29F9E60;
  if ( !qword_29F9E60 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29F9E60 = result;
  }
  return result;
}


// Address: 0xeb4710 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network16ServerReplicatorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::ServerReplicator *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29F9E70;
  if ( !qword_29F9E70 )
  {
    if ( !(_BYTE)byte_29FA1B0 )
    {
      if ( __cxa_guard_acquire(&byte_29FA1B0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Network::Replicator *)&byte_29FA1B0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29F9E78,
          DescriptorPtr,
          "ServerReplicator",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::ServerReplicator,false>::~ClassRegistrar,
          &unk_29F9E78,
          &dso_handle);
        __cxa_guard_release(&byte_29FA1B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29F9E78;
    qword_29F9E70 = (RBX::Reflection::ClassDescriptor *)&unk_29F9E78;
  }
  return result;
}


// Address: 0xeb4800 | Name: _Z16Class_getNamePtrPN3RBX7Network16ServerReplicatorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::ServerReplicator *a1)
{
  const RBX::Name *result; // rax

  result = qword_29FA1B8;
  if ( !qword_29FA1B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29FA1B8 = result;
  }
  return result;
}


// Address: 0xeb4830 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network16ClientReplicatorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::ClientReplicator *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29FA1C8;
  if ( !qword_29FA1C8 )
  {
    if ( !(_BYTE)byte_29FA508 )
    {
      if ( __cxa_guard_acquire(&byte_29FA508) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Network::Replicator *)&byte_29FA508);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29FA1D0,
          DescriptorPtr,
          "ClientReplicator",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::ClientReplicator,false>::~ClassRegistrar,
          &unk_29FA1D0,
          &dso_handle);
        __cxa_guard_release(&byte_29FA508);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29FA1D0;
    qword_29FA1C8 = (RBX::Reflection::ClassDescriptor *)&unk_29FA1D0;
  }
  return result;
}


// Address: 0xeb4920 | Name: _Z16Class_getNamePtrPN3RBX7Network16ClientReplicatorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::ClientReplicator *a1)
{
  const RBX::Name *result; // rax

  result = qword_29FA510;
  if ( !qword_29FA510 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29FA510 = result;
  }
  return result;
}


// Address: 0xeb4950 | Name: _Z22Class_getDescriptorPtrPN3RBX7Network19GuidRegistryServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Network::GuidRegistryService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_29FA520;
  if ( !qword_29FA520 )
  {
    if ( !(_BYTE)byte_29FA860 )
    {
      if ( __cxa_guard_acquire(&byte_29FA860) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_29FA528,
          v2,
          "GuidRegistryService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Network::GuidRegistryService,false>::~ClassRegistrar,
          &unk_29FA528,
          &dso_handle);
        __cxa_guard_release(&byte_29FA860);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_29FA528;
    qword_29FA520 = (RBX::Reflection::ClassDescriptor *)&unk_29FA528;
  }
  return result;
}


// Address: 0xeb4a40 | Name: _Z16Class_getNamePtrPN3RBX7Network19GuidRegistryServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Network::GuidRegistryService *a1)
{
  const RBX::Name *result; // rax

  result = qword_29FA868;
  if ( !qword_29FA868 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_29FA868 = result;
  }
  return result;
}


// Address: 0xeb4a70 | Name: _ZN3RBX10Reflection4Type12getSingletonI14PacketPriorityEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<PacketPriority>()
{
  if ( !(_BYTE)byte_29FAA18 && __cxa_guard_acquire(&byte_29FAA18) )
  {
    RBX::Reflection::EnumDesc<PacketPriority>::EnumDesc((RBX::Reflection::EnumDesc<PacketPriority> *)qword_29FA960);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc, qword_29FA960, &dso_handle);
    __cxa_guard_release(&byte_29FAA18);
  }
  return (const RBX::Reflection::Type *)qword_29FA960;
}


// Address: 0xeb4ae0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Network12FilterResultEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Network::FilterResult>()
{
  if ( !(_BYTE)byte_29FAAF8 && __cxa_guard_acquire(&byte_29FAAF8) )
  {
    RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *)qword_29FAA40);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc,
      qword_29FAA40,
      &dso_handle);
    __cxa_guard_release(&byte_29FAAF8);
  }
  return (const RBX::Reflection::Type *)qword_29FAA40;
}


// Address: 0xeb4b50 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14MembershipTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::MembershipType>()
{
  if ( !(_BYTE)byte_29FABD8 && __cxa_guard_acquire(&byte_29FABD8) )
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
  }
  return (const RBX::Reflection::Type *)&unk_29FAB20;
}


// Address: 0xeb4bc0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Player8ChatModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Player::ChatMode>()
{
  if ( !(_BYTE)byte_29FACB8 && __cxa_guard_acquire(&byte_29FACB8) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *)qword_29FAC00);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc,
      qword_29FAC00,
      &dso_handle);
    __cxa_guard_release(&byte_29FACB8);
  }
  return (const RBX::Reflection::Type *)qword_29FAC00;
}


// Address: 0xeb4c30 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Player15ChatPrivacyModeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Player::ChatPrivacyMode>()
{
  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
  }
  return (const RBX::Reflection::Type *)qword_29FACE0;
}


// Address: 0xeb4ca0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Players14PlayerChatTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Players::PlayerChatType>()
{
  if ( !(_BYTE)byte_29FAE78 && __cxa_guard_acquire(&byte_29FAE78) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *)qword_29FADC0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc,
      qword_29FADC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAE78);
  }
  return (const RBX::Reflection::Type *)qword_29FADC0;
}


// Address: 0xeb4d10 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Players10ChatOptionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Players::ChatOption>()
{
  if ( !(_BYTE)byte_29FAF58 && __cxa_guard_acquire(&byte_29FAF58) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *)qword_29FAEA0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc,
      qword_29FAEA0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAF58);
  }
  return (const RBX::Reflection::Type *)qword_29FAEA0;
}


// Address: 0xeb4d80 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Players13ThumbnailTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailType>()
{
  if ( !(_BYTE)byte_29FB038 && __cxa_guard_acquire(&byte_29FB038) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *)qword_29FAF80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc,
      qword_29FAF80,
      &dso_handle);
    __cxa_guard_release(&byte_29FB038);
  }
  return (const RBX::Reflection::Type *)qword_29FAF80;
}


// Address: 0xeb4df0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Players13ThumbnailSizeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Players::ThumbnailSize>()
{
  if ( !(_BYTE)byte_29FB118 && __cxa_guard_acquire(&byte_29FB118) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *)qword_29FB060);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc,
      qword_29FB060,
      &dso_handle);
    __cxa_guard_release(&byte_29FB118);
  }
  return (const RBX::Reflection::Type *)qword_29FB060;
}


// Address: 0xeb4e60 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Memory12DeveloperTagEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Memory::DeveloperTag>()
{
  if ( !(_BYTE)byte_29FB1F8 && __cxa_guard_acquire(&byte_29FB1F8) )
  {
    RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *)qword_29FB140);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc,
      qword_29FB140,
      &dso_handle);
    __cxa_guard_release(&byte_29FB1F8);
  }
  return (const RBX::Reflection::Type *)qword_29FB140;
}


// Address: 0xeb4ed0 | Name: _ZN3RBX7Network29isPlayerAuthenticationEnabledEv
bool __cdecl RBX::Network::isPlayerAuthenticationEnabled()
{
  return byte_29FA8C4;
}


// Address: 0xeb4ee0 | Name: _ZN3RBX7Network15isNetworkClientEPKNS_8InstanceE
bool __fastcall RBX::Network::isNetworkClient(const RBX::Instance *context)
{
  const RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  bool v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !context )
    return 0;
  v1 = context;
  for ( i = context->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    return RBX::ServiceProvider::refByClass<RBX::Network::Client>((const RBX::ServiceProvider *)v1)->px != 0;
  return v4;
}


// Address: 0xeb4f60 | Name: _ZN3RBX7Network22initWithServerSecurityEv
void __cdecl RBX::Network::initWithServerSecurity()
{
  std::string::assign(&xmmword_29F8370, "7");
  std::string::push_back(&xmmword_29F8370, 79);
  byte_29FA8C4 = 0;
  Class_getDescriptorPtr((RBX::Network::Client *)&xmmword_29F8370);
  Class_getDescriptorPtr((RBX::Network::Server *)&xmmword_29F8370);
  std::string::append(&xmmword_29F8370, "^");
  Class_getDescriptorPtr((RBX::Player *)&xmmword_29F8370);
  Class_getDescriptorPtr((RBX::Players *)&xmmword_29F8370);
  Class_getDescriptorPtr(0);
  Class_getDescriptorPtr(0);
  std::string::push_back(&xmmword_29F8370, 17);
  RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
  byte_29FA8C4 = 1;
  boost::function<boost::shared_ptr<RBX::Network::ServerReplicator> ()(RBX::Network::Replicator::ReplicatorPeerInfo,RBX::Network::Server *,RBX::NetworkSettings *)>::operator=<boost::shared_ptr<RBX::Network::ServerReplicator> (*)(RBX::Network::Replicator::ReplicatorPeerInfo,RBX::Network::Server *,RBX::NetworkSettings *)>(
    &RBX::Network::Server::createReplicator,
    createSecureReplicator);
  std::string::append(&xmmword_29F8370, "l");
  std::string::push_back(&xmmword_29F8370, 69);
}


// Address: 0xeb5010 | Name: _ZN3RBX7Network19initWithoutSecurityEv
void __cdecl RBX::Network::initWithoutSecurity()
{
  RBX::Network::Client *v0; // rdi

  byte_29FA8C4 = 0;
  Class_getDescriptorPtr(v0);
  Class_getDescriptorPtr(v0);
  std::string::append(&xmmword_29F8370, "^");
  Class_getDescriptorPtr((RBX::Player *)&xmmword_29F8370);
  Class_getDescriptorPtr((RBX::Players *)&xmmword_29F8370);
  Class_getDescriptorPtr(0);
  Class_getDescriptorPtr(0);
  std::string::push_back(&xmmword_29F8370, 17);
  RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
}


// Address: 0xeb5070 | Name: _ZL22createSecureReplicatorN3RBX7Network10Replicator18ReplicatorPeerInfoEPNS0_6ServerEPNS_15NetworkSettingsE
RBX::Network::Server *__fastcall createSecureReplicator(
        RBX::Network::Server *s,
        RBX::Network::Replicator::ReplicatorPeerInfo *networkSettings,
        RBX::Network::Server *a3,
        RBX::NetworkSettings *a4)
{
  RBX::NetworkSettings *v5; // [rsp+0h] [rbp-28h] BYREF
  RBX::Network::Server *args; // [rsp+8h] [rbp-20h] BYREF
  __int128 v7; // [rsp+10h] [rbp-18h]

  args = a3;
  v5 = a4;
  RBX::Creatable<RBX::Instance>::create<RBX::Network::CheatHandlingServerReplicator,RBX::Network::Replicator::ReplicatorPeerInfo &,RBX::Network::Server *&,RBX::NetworkSettings *&>(
    networkSettings,
    &args,
    &v5);
  *(_OWORD *)s = v7;
  return s;
}


// Address: 0xeb50b0 | Name: _ZN3RBX7Network22initWithPlayerSecurityEv
void __cdecl RBX::Network::initWithPlayerSecurity()
{
  std::string::assign(&xmmword_29F8370, "7");
  std::string::push_back(&xmmword_29F8370, 79);
  byte_29FA8C4 = 0;
  Class_getDescriptorPtr((RBX::Network::Client *)&xmmword_29F8370);
  Class_getDescriptorPtr((RBX::Network::Server *)&xmmword_29F8370);
  std::string::append(&xmmword_29F8370, "^");
  Class_getDescriptorPtr((RBX::Player *)&xmmword_29F8370);
  Class_getDescriptorPtr((RBX::Players *)&xmmword_29F8370);
  Class_getDescriptorPtr(0);
  Class_getDescriptorPtr(0);
  std::string::push_back(&xmmword_29F8370, 17);
  RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton();
  std::string::append(&xmmword_29F8370, "l");
  std::string::push_back(&xmmword_29F8370, 69);
}


// Address: 0xeb5140 | Name: _ZN3RBX7Network25initWithCloudEditSecurityEv
void __cdecl RBX::Network::initWithCloudEditSecurity()
{
  std::string::assign(&xmmword_29F8370, &uri_string);
  std::string::append(&xmmword_29F8370, "^");
  std::string::push_back(&xmmword_29F8370, 17);
}


// Address: 0xeb5180 | Name: _ZN3RBX7Network10setVersionEPKc
void __fastcall RBX::Network::setVersion(const char *version)
{
  if ( version )
    std::string::assign(&xmmword_29F8370, version);
}


// Address: 0xeb51a0 | Name: _ZN3RBX8Security18clientRandFunctionEj
uint32_t __fastcall RBX::Security::clientRandFunction(uint32_t x)
{
  return 421246879 - x;
}


// Address: 0xeb51b0 | Name: _ZN3RBX8Security14serverRandFuncEjjjj
uint32_t __fastcall RBX::Security::serverRandFunc(uint32_t key, uint32_t platform, uint32_t product, uint32_t version)
{
  char v4; // r8
  uint32_t v5; // eax
  uint32_t v6; // eax
  uint32_t v7; // edi
  uint32_t v8; // edi
  int v9; // eax
  int v10; // edi
  uint32_t v11; // edx
  int v12; // eax
  uint32_t v13; // ecx
  int v14; // edx

  v4 = platform * (version + product);
  v5 = -platform;
  if ( (v4 & 2) != 0 )
    v5 = platform;
  v6 = key + v5;
  v7 = -product;
  if ( (v4 & 4) != 0 )
    v7 = product;
  v8 = v6 + v7;
  v9 = -v8;
  v10 = ~v8;
  if ( (v4 & 8) != 0 )
    v10 = v9;
  v11 = platform * product;
  v12 = -v11;
  if ( (v4 & 0x10) != 0 )
    v12 = v11;
  v13 = platform * version;
  v14 = -v13;
  if ( (v4 & 0x20) != 0 )
    v14 = v13;
  return v10 + v14 + v12;
}


// Address: 0xeb5210 | Name: _ZN3RBX8Security15serverRandFunc2Ejjjj
uint32_t __fastcall RBX::Security::serverRandFunc2(uint32_t key, uint32_t platform, uint32_t product, uint32_t version)
{
  __int16 v4; // cx
  uint32_t v5; // eax
  uint32_t v6; // eax
  int v7; // eax
  uint32_t v8; // edi
  uint32_t v9; // eax
  uint32_t v10; // edi
  int v11; // edi
  int v12; // edi
  uint32_t v13; // eax
  uint32_t v14; // eax
  uint32_t v15; // r8d
  int v16; // r8d
  int v17; // r8d
  uint32_t v18; // edi
  uint32_t v19; // eax
  uint32_t v20; // eax
  int v21; // eax
  int v22; // edi
  int v23; // edi
  int v24; // eax
  uint32_t v25; // eax
  int v26; // eax
  uint32_t v27; // esi
  uint32_t result; // eax

  v4 = platform * (product + version);
  v5 = platform;
  if ( (v4 & 1) == 0 )
    v5 = product;
  v6 = key + v5;
  if ( (v4 & 2) != 0 )
    v7 = __ROL4__(v6, 7);
  else
    v7 = __ROL4__(v6, 25);
  v8 = platform;
  if ( (v4 & 4) == 0 )
    v8 = product;
  v9 = v7 - v8;
  v10 = platform;
  if ( (v4 & 8) == 0 )
    v10 = product;
  v11 = v9 * v10;
  if ( (v4 & 0x10) != 0 )
    v12 = __ROL4__(v11, 13);
  else
    v12 = __ROL4__(v11, 19);
  v13 = platform;
  if ( (v4 & 0x20) == 0 )
    v13 = product;
  v14 = v13 - v12;
  v15 = platform;
  if ( (v4 & 0x40) == 0 )
    v15 = product;
  v16 = v14 ^ v15;
  if ( (v4 & 0x80u) != 0 )
    v17 = __ROL4__(v16, 17);
  else
    v17 = __ROL4__(v16, 15);
  v18 = -platform;
  if ( (v4 & 0x100) != 0 )
    v18 = platform;
  v19 = -product;
  if ( (v4 & 0x200) != 0 )
    v19 = product;
  v20 = v17 + v18 + v19;
  if ( (v4 & 0x400) != 0 )
    v21 = __ROL4__(v20, 23);
  else
    v21 = __ROL4__(v20, 9);
  v22 = -v21;
  if ( (v4 & 0x800) == 0 )
    v22 = v21;
  v23 = platform + v22;
  v24 = -v23;
  if ( (v4 & 0x1000) == 0 )
    v24 = v23;
  v25 = product + v24;
  if ( (v4 & 0x2000) != 0 )
    v26 = __ROL4__(v25, 29);
  else
    v26 = __ROL4__(v25, 3);
  if ( (v4 & 0x4000) == 0 )
    platform = product;
  v27 = v26 ^ platform;
  result = -v27;
  if ( v4 < 0 )
    return v27;
  return result;
}


// Address: 0xeb52f0 | Name: _ZN3RBX8Security17fetchLuaChallengeERNS_15ProtectedStringE
bool __fastcall RBX::Security::fetchLuaChallenge(RBX::ProtectedString *result)
{
  bool v1; // bl
  void *v3[4]; // [rsp+0h] [rbp-78h] BYREF
  boost::optional<RBX::ProtectedString> v4; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+68h] [rbp-10h]

  v5 = __readfsqword(0x28u);
  BYTE1(v3[2]) = 0;
  WORD1(v3[2]) = 0;
  HIDWORD(v3[2]) = 0;
  strcpy((char *)v3, " common/challeng");
  RBX::CoreScript::fetchSource(&v4, (const std::string *)v3, 1);
  if ( ((__int64)v3[0] & 1) != 0 )
    operator delete(v3[2]);
  if ( !v4.m_initialized )
    return 0;
  RBX::ProtectedString::operator=(result, (const RBX::ProtectedString *)&v4.m_storage);
  v1 = 1;
  if ( v4.m_initialized )
  {
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
      (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v4.m_storage.dummy_.aligner_
    + 7);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
      (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v4.m_storage.dummy_.aligner_
    + 6);
    if ( (v4.m_storage.dummy_.data[24] & 1) != 0 )
      operator delete(*((void **)&v4.m_storage.dummy_.aligner_ + 5));
    if ( (v4.m_storage.dummy_.data[0] & 1) != 0 )
      operator delete(*((void **)&v4.m_storage.dummy_.aligner_ + 2));
    v4.m_initialized = 0;
  }
  return v1;
}


// Address: 0xeb5440 | Name: _ZN3RBX8Security19performLuaChallengeERdiiRKNS_15ProtectedStringEPKNS_8InstanceE
bool __fastcall RBX::Security::performLuaChallenge(
        double *output,
        int a,
        int b,
        const RBX::ProtectedString *code,
        const RBX::Instance *context)
{
  const RBX::Instance *v5; // rbx
  const std::string *Contents; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  const std::string *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  bool v16; // r12
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  _QWORD *v21; // rbx
  _QWORD *v22; // rbx
  _QWORD *v23; // rbp
  __int64 v24; // rax
  _QWORD *v25; // rbp
  __int64 v26; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v27; // rsi
  boost::shared_ptr<RBX::Reflection::Tuple> v28; // rax
  __int64 v29; // rbx
  __int64 v30; // xmm0_8
  const RBX::Reflection::Type *v31; // rbp
  volatile signed __int32 *v32; // rbx
  char *v33; // rbx
  char *v34; // rbp
  void *v35; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  _QWORD *v38; // [rsp+10h] [rbp-68h]
  double *v39; // [rsp+20h] [rbp-58h]
  __int64 *v40; // [rsp+28h] [rbp-50h]
  volatile signed __int32 *v41; // [rsp+30h] [rbp-48h]
  RBX::Security::Identity identity; // [rsp+38h] [rbp-40h] BYREF

  v5 = context;
  v39 = output;
  if ( unk_4C24D4 )
  {
    Contents = RBX::SharedString::getContents((const RBX::SharedString *)code + 6);
    v9 = *(unsigned __int8 *)Contents;
    if ( (v9 & 1) != 0 )
    {
      if ( !*((_QWORD *)Contents + 1) )
      {
LABEL_9:
        v11 = RBX::SharedString::getContents((const RBX::SharedString *)code + 7);
        v12 = *(unsigned __int8 *)v11;
        if ( (v12 & 1) != 0 )
          v13 = *((_QWORD *)v11 + 1);
        else
          v13 = v12 >> 1;
        v16 = 0;
        if ( !v5 || !v13 )
          return v16;
        goto LABEL_23;
      }
    }
    else if ( !(v9 >> 1) )
    {
      goto LABEL_9;
    }
    goto LABEL_12;
  }
  v10 = *(unsigned __int8 *)code;
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)code + 1) )
    {
LABEL_14:
      v14 = *((unsigned __int8 *)code + 24);
      if ( (v14 & 1) != 0 )
        v15 = *((_QWORD *)code + 4);
      else
        v15 = v14 >> 1;
      v16 = 0;
      if ( !context || !v15 )
        return v16;
      goto LABEL_23;
    }
  }
  else if ( !(v10 >> 1) )
  {
    goto LABEL_14;
  }
LABEL_12:
  if ( !v5 )
    return 0;
LABEL_23:
  for ( i = v5->parent; i; i = i->parent )
    v5 = i;
  descriptor = v5->descriptor;
  v16 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v5
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>((const RBX::ServiceProvider *)v5)->px;
    if ( px )
    {
      v21 = operator new(0xE0u);
      ptr[1] = v21;
      ptr[0] = v21;
      v38 = v21 + 28;
      *v21 = RBX::Reflection::Type::getSingleton<void>();
      v21[1] = 0;
      v22 = ptr[1];
      ptr[1] = (char *)ptr[1] + 112;
      v22[14] = RBX::Reflection::Type::getSingleton<void>();
      v22[15] = 0;
      ptr[1] = (char *)ptr[1] + 112;
      v23 = ptr[0];
      *(_QWORD *)ptr[0] = RBX::Reflection::Type::getSingleton<int>();
      if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
      {
        xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
        qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
        __cxa_guard_release(&byte_29F1EC8);
      }
      v24 = v23[1];
      if ( (__int128 *)v24 == &xmmword_29F1EB0 )
      {
        *((_DWORD *)v23 + 4) = a;
      }
      else
      {
        if ( v24 )
        {
          (*(void (__fastcall **)(_QWORD *))(v24 + 16))(v23 + 2);
          v23[1] = 0;
        }
        *((_DWORD *)v23 + 4) = a;
        v23[1] = &xmmword_29F1EB0;
      }
      v25 = ptr[0];
      *((_QWORD *)ptr[0] + 14) = RBX::Reflection::Type::getSingleton<int>();
      if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
      {
        xmmword_29F1EB0 = (__int128)_mm_unpacklo_epi64(
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                                      (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
        qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
        __cxa_guard_release(&byte_29F1EC8);
      }
      v26 = v25[15];
      if ( (__int128 *)v26 == &xmmword_29F1EB0 )
      {
        *((_DWORD *)v25 + 32) = b;
      }
      else
      {
        if ( v26 )
        {
          (*(void (__fastcall **)(_QWORD *))(v26 + 16))(v25 + 16);
          v25[15] = 0;
        }
        *((_DWORD *)v25 + 32) = b;
        v25[15] = &xmmword_29F1EB0;
      }
      RBX::Security::Identity::Identity(&identity, RBX::Security::Identities::RobloxGameScript_, 0);
      v27 = px;
      v28 = RBX::ScriptContext::executeInNewThread(
              (RBX::ScriptContext *)px,
              &identity,
              code,
              "challenge",
              (const RBX::Reflection::Tuple *)ptr);
      v29 = *v40;
      v30 = 0;
      if ( *v40 != v40[1]
        && (v31 = *(const RBX::Reflection::Type **)v29, v30 = 0, RBX::Reflection::Type::getSingleton<double>() == v31)
        && *(_QWORD *)(v29 + 8) )
      {
        v30 = *(_QWORD *)(v29 + 16);
        v16 = 1;
      }
      else
      {
        v16 = 0;
      }
      *(_QWORD *)v39 = v30;
      v32 = v41;
      if ( v41 )
      {
        if ( !_InterlockedSub(v41 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v32 + 16LL))(
            v32,
            v27,
            v28.pn.pi_);
          if ( !_InterlockedSub(v32 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
        }
      }
      v33 = (char *)ptr[0];
      if ( ptr[0] )
      {
        v34 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v35 = ptr[0];
        }
        else
        {
          do
          {
            v28.px = (boost::shared_ptr<RBX::Reflection::Tuple>::element_type *)*((_QWORD *)v34 - 13);
            if ( v28.px )
              (*((void (__fastcall **)(char *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))v28.px
               + 2))(
                v34 - 96,
                v27,
                v28.pn.pi_);
            v34 -= 112;
          }
          while ( v33 != v34 );
          v35 = ptr[0];
        }
        ptr[1] = v33;
        operator delete(v35);
      }
      return v16;
    }
    return 0;
  }
  return v16;
}


// Address: 0xeb9150 | Name: _GLOBAL__sub_I_API.cpp
void __cdecl GLOBAL__sub_I_API_cpp()
{
  int v0; // edx
  int v1; // r8d
  int v2; // r9d
  int v3[4]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  qword_29F8290 = (__int64)boost::system::generic_category();
  qword_29F8298 = (__int64)boost::system::generic_category();
  qword_29F82A0 = (__int64)boost::system::system_category();
  qword_29F82A8 = 0x400000004LL;
  dword_29F82B0 = 4;
  qword_29F82B4 = 0x600000006LL;
  dword_29F82BC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29F82C0);
  qword_29F82E0 = -1;
  word_29F82E8 = -1;
  xmmword_29F82F0 = 0;
  qword_29F8300 = 0;
  qword_29F8300 = (__int64)operator new(0x30u);
  xmmword_29F82F0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29F8300, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F82F0, &dso_handle);
  ptr = operator new(0x30u);
  *(_OWORD *)v3 = *(_OWORD *)&xmmword_3E5060;
  strcpy((char *)ptr, "2r427s51p4qno762sr9r3471p6psn1650841723o");
  RBX::Crypto::rot13((int)&dword_29F8308, (int)v3, v0, 825505840, v1, v2, v3[0], *(void **)&v3[2]);
  if ( (v3[0] & 1) != 0 )
    operator delete(ptr);
  __cxa_atexit((void (*)(void *))&std::string::~string, &dword_29F8308, &dso_handle);
  qword_29F8330 = 0;
  byte_29F8320 = 28;
  strcpy((char *)&qword_29F8321, "Roblox/WinInet");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_29F8320, &dso_handle);
  dword_29F8338 = FLog::RegisterString(
                    "ClientExternalBrowserUserAgent",
                    (std::string *)&byte_29F8320,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_29F8340.value = 0;
  stru_29F8340.name = "UseNewVersionFormat";
  dword_29F8350 = FLog::RegisterFlag("UseNewVersionFormat", &stru_29F8340, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29F8358.value = 0;
  stru_29F8358.name = "ParseNewVersionFormat";
  dword_29F8368 = FLog::RegisterFlag("ParseNewVersionFormat", &stru_29F8358, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_29F8370 = 0;
  qword_29F8380 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29F8370, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_6);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_7);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_8);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_9);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_10);
  dword_29FA874 = 0;
  if ( !(_BYTE)byte_29FAA18 && __cxa_guard_acquire(&byte_29FAA18) )
  {
    RBX::Reflection::EnumDesc<PacketPriority>::EnumDesc((RBX::Reflection::EnumDesc<PacketPriority> *)qword_29FA960);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc, qword_29FA960, &dso_handle);
    __cxa_guard_release(&byte_29FAA18);
  }
  dword_29FA878 = 0;
  if ( !(_BYTE)byte_29FAA18 && __cxa_guard_acquire(&byte_29FAA18) )
  {
    RBX::Reflection::EnumDesc<PacketPriority>::EnumDesc((RBX::Reflection::EnumDesc<PacketPriority> *)qword_29FA960);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<PacketPriority>::~EnumDesc, qword_29FA960, &dso_handle);
    __cxa_guard_release(&byte_29FAA18);
  }
  dword_29FA87C = 0;
  if ( !(_BYTE)byte_29FAAF8 && __cxa_guard_acquire(&byte_29FAAF8) )
  {
    RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *)qword_29FAA40);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc,
      qword_29FAA40,
      &dso_handle);
    __cxa_guard_release(&byte_29FAAF8);
  }
  dword_29FA880 = 0;
  if ( !(_BYTE)byte_29FAAF8 && __cxa_guard_acquire(&byte_29FAAF8) )
  {
    RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Network::FilterResult> *)qword_29FAA40);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Network::FilterResult>::~EnumDesc,
      qword_29FAA40,
      &dso_handle);
    __cxa_guard_release(&byte_29FAAF8);
  }
  dword_29FA884 = 0;
  if ( !(_BYTE)byte_29FABD8 && __cxa_guard_acquire(&byte_29FABD8) )
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
  }
  dword_29FA888 = 0;
  if ( !(_BYTE)byte_29FABD8 && __cxa_guard_acquire(&byte_29FABD8) )
  {
    RBX::Reflection::EnumDesc<RBX::MembershipType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::MembershipType> *)&unk_29FAB20);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::MembershipType>::~EnumDesc, &unk_29FAB20, &dso_handle);
    __cxa_guard_release(&byte_29FABD8);
  }
  dword_29FA88C = 0;
  if ( !(_BYTE)byte_29FACB8 && __cxa_guard_acquire(&byte_29FACB8) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *)qword_29FAC00);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc,
      qword_29FAC00,
      &dso_handle);
    __cxa_guard_release(&byte_29FACB8);
  }
  dword_29FA890 = 0;
  if ( !(_BYTE)byte_29FACB8 && __cxa_guard_acquire(&byte_29FACB8) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatMode> *)qword_29FAC00);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatMode>::~EnumDesc,
      qword_29FAC00,
      &dso_handle);
    __cxa_guard_release(&byte_29FACB8);
  }
  dword_29FA894 = 0;
  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
  }
  dword_29FA898 = 0;
  if ( !(_BYTE)byte_29FAD98 && __cxa_guard_acquire(&byte_29FAD98) )
  {
    RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode> *)qword_29FACE0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Player::ChatPrivacyMode>::~EnumDesc,
      qword_29FACE0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAD98);
  }
  dword_29FA89C = 0;
  if ( !(_BYTE)byte_29FAE78 && __cxa_guard_acquire(&byte_29FAE78) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *)qword_29FADC0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc,
      qword_29FADC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAE78);
  }
  dword_29FA8A0 = 0;
  if ( !(_BYTE)byte_29FAE78 && __cxa_guard_acquire(&byte_29FAE78) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType> *)qword_29FADC0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::PlayerChatType>::~EnumDesc,
      qword_29FADC0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAE78);
  }
  dword_29FA8A4 = 0;
  if ( !(_BYTE)byte_29FAF58 && __cxa_guard_acquire(&byte_29FAF58) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *)qword_29FAEA0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc,
      qword_29FAEA0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAF58);
  }
  dword_29FA8A8 = 0;
  if ( !(_BYTE)byte_29FAF58 && __cxa_guard_acquire(&byte_29FAF58) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ChatOption> *)qword_29FAEA0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ChatOption>::~EnumDesc,
      qword_29FAEA0,
      &dso_handle);
    __cxa_guard_release(&byte_29FAF58);
  }
  dword_29FA8AC = 0;
  if ( !(_BYTE)byte_29FB038 && __cxa_guard_acquire(&byte_29FB038) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *)qword_29FAF80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc,
      qword_29FAF80,
      &dso_handle);
    __cxa_guard_release(&byte_29FB038);
  }
  dword_29FA8B0 = 0;
  if ( !(_BYTE)byte_29FB038 && __cxa_guard_acquire(&byte_29FB038) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType> *)qword_29FAF80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailType>::~EnumDesc,
      qword_29FAF80,
      &dso_handle);
    __cxa_guard_release(&byte_29FB038);
  }
  dword_29FA8B4 = 0;
  if ( !(_BYTE)byte_29FB118 && __cxa_guard_acquire(&byte_29FB118) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *)qword_29FB060);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc,
      qword_29FB060,
      &dso_handle);
    __cxa_guard_release(&byte_29FB118);
  }
  dword_29FA8B8 = 0;
  if ( !(_BYTE)byte_29FB118 && __cxa_guard_acquire(&byte_29FB118) )
  {
    RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize> *)qword_29FB060);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Players::ThumbnailSize>::~EnumDesc,
      qword_29FB060,
      &dso_handle);
    __cxa_guard_release(&byte_29FB118);
  }
  dword_29FA8BC = 0;
  if ( !(_BYTE)byte_29FB1F8 && __cxa_guard_acquire(&byte_29FB1F8) )
  {
    RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *)qword_29FB140);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc,
      qword_29FB140,
      &dso_handle);
    __cxa_guard_release(&byte_29FB1F8);
  }
  dword_29FA8C0 = 0;
  if ( !(_BYTE)byte_29FB1F8 )
  {
    if ( __cxa_guard_acquire(&byte_29FB1F8) )
    {
      RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag> *)qword_29FB140);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Memory::DeveloperTag>::~EnumDesc,
        qword_29FB140,
        &dso_handle);
      __cxa_guard_release(&byte_29FB1F8);
    }
  }
}


