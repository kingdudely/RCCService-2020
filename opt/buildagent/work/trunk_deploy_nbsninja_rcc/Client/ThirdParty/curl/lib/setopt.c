// Address: 0x273ba40 | Name: Curl_setstropt
CURLcode __fastcall Curl_setstropt(char **charp, const char *s)
{
  CURLcode v2; // r14d
  char *v3; // rax

  Curl_cfree(*charp);
  *charp = 0;
  v2 = CURLE_OK;
  if ( s )
  {
    v3 = Curl_cstrdup(s);
    if ( v3 )
      *charp = v3;
    else
      return CURLE_OUT_OF_MEMORY;
  }
  return v2;
}


// Address: 0x273ba90 | Name: curl_easy_setopt
CURLcode curl_easy_setopt(Curl_easy *data, CURLoption tag, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  if ( !data )
    return CURLE_BAD_FUNCTION_ARGUMENT;
  va_start(va, tag);
  return vsetopt(data, tag, va);
}


// Address: 0x273bb30 | Name: vsetopt
CURLcode __fastcall vsetopt(Curl_easy *data, CURLoption option, __va_list_tag *param)
{
  CURLcode result; // eax
  CURLcode v6; // r13d
  ssl_config_data *p_proxy_ssl; // r14
  unsigned __int64 v8; // rcx
  __int64 *v9; // rax
  unsigned __int64 v10; // rcx
  curl_progress_callback *v11; // rax
  unsigned __int64 v12; // rcx
  curl_off_t *v13; // rax
  unsigned __int64 v14; // rcx
  time_t *v15; // rax
  unsigned __int64 v16; // rcx
  curl_off_t *v17; // rax
  unsigned __int64 v18; // rcx
  curl_off_t *v19; // rax
  unsigned __int64 v20; // rcx
  curl_off_t *v21; // rax
  unsigned __int64 v22; // rcx
  curl_read_callback *v23; // rax
  unsigned __int64 v24; // rcx
  __int64 *v25; // rax
  unsigned __int64 v26; // rcx
  __int64 *v27; // rax
  unsigned __int64 v28; // rcx
  const char **v29; // rax
  unsigned __int64 v30; // rcx
  curl_off_t *v31; // rax
  unsigned __int64 v32; // rcx
  curl_off_t *v33; // rax
  unsigned __int64 v34; // rcx
  curl_trailer_callback *v35; // rax
  curl_off_t v36; // rcx
  curl_off_t v37; // rcx
  curl_off_t v38; // rbx
  char *postfields; // rdi
  curl_off_t v40; // rax
  unsigned __int64 v41; // rcx
  curl_resolver_start_callback *v42; // rax
  unsigned __int64 v43; // rcx
  curl_write_callback *v44; // rax
  unsigned __int64 v45; // rcx
  curl_debug_callback *v46; // rax
  unsigned __int64 v47; // rcx
  curl_ssl_ctx_callback *v48; // rax
  unsigned __int64 v49; // rcx
  curl_ioctl_callback *v50; // rax
  unsigned __int64 v51; // rcx
  curl_conv_callback *v52; // rax
  unsigned __int64 v53; // rcx
  curl_conv_callback *v54; // rax
  unsigned __int64 v55; // rcx
  curl_conv_callback *v56; // rax
  unsigned __int64 v57; // rcx
  curl_sockopt_callback *v58; // rax
  unsigned __int64 v59; // rcx
  curl_opensocket_callback *v60; // rax
  unsigned __int64 v61; // rcx
  curl_seek_callback *v62; // rax
  unsigned __int64 v63; // rcx
  curl_write_callback *v64; // rax
  unsigned __int64 v65; // rcx
  curl_chunk_bgn_callback *v66; // rax
  unsigned __int64 v67; // rcx
  curl_chunk_end_callback *v68; // rax
  unsigned __int64 v69; // rcx
  curl_fnmatch_callback *v70; // rax
  unsigned __int64 v71; // rcx
  curl_closesocket_callback *v72; // rax
  unsigned __int64 v73; // rcx
  curl_xferinfo_callback *v74; // rax
  unsigned __int64 gp_offset; // rcx
  unsigned __int64 *overflow_arg_area; // rax
  unsigned __int64 v77; // rcx
  unsigned __int64 *v78; // rax
  unsigned __int64 v79; // rcx
  __int64 *v80; // rax
  unsigned __int64 v81; // rcx
  __int64 *v82; // rax
  unsigned __int64 v83; // rcx
  _QWORD *v84; // rax
  unsigned __int64 v85; // rcx
  unsigned __int64 *v86; // rax
  unsigned __int64 v87; // rcx
  _QWORD *v88; // rax
  unsigned __int64 v89; // rcx
  _QWORD *v90; // rax
  unsigned __int64 v91; // rcx
  __int64 *v92; // rax
  unsigned __int64 v93; // rcx
  _QWORD *v94; // rax
  unsigned __int64 v95; // rcx
  _QWORD *v96; // rax
  unsigned __int64 v97; // rcx
  _QWORD *v98; // rax
  unsigned __int64 v99; // rcx
  _QWORD *v100; // rax
  unsigned __int64 v101; // rcx
  _QWORD *v102; // rax
  unsigned __int64 v103; // rcx
  unsigned __int64 *v104; // rax
  unsigned __int64 v105; // rcx
  _QWORD *v106; // rax
  unsigned __int64 v107; // rcx
  _QWORD *v108; // rax
  unsigned __int64 v109; // rcx
  _QWORD *v110; // rax
  unsigned __int64 v111; // rcx
  unsigned __int64 *v112; // rax
  unsigned __int64 v113; // rcx
  _QWORD *v114; // rax
  unsigned __int64 v115; // rcx
  _QWORD *v116; // rax
  unsigned __int64 v117; // rcx
  __int64 *v118; // rax
  unsigned __int64 v119; // rcx
  _QWORD *v120; // rax
  unsigned __int64 v121; // rcx
  signed __int64 *v122; // rax
  unsigned __int64 v123; // rcx
  _QWORD *v124; // rax
  unsigned __int64 v125; // rcx
  _QWORD *v126; // rax
  unsigned __int64 v127; // rcx
  unsigned __int64 *v128; // rax
  unsigned __int64 v129; // rcx
  _QWORD *v130; // rax
  unsigned __int64 v131; // rcx
  __int64 *v132; // rax
  unsigned __int64 v133; // rcx
  __int64 *v134; // rax
  unsigned __int64 v135; // rcx
  _QWORD *v136; // rax
  unsigned __int64 v137; // rcx
  __int64 *v138; // rax
  unsigned __int64 v139; // rcx
  _QWORD *v140; // rax
  unsigned __int64 v141; // rcx
  __int64 *v142; // rax
  unsigned __int64 v143; // rcx
  _QWORD *v144; // rax
  unsigned __int64 v145; // rcx
  unsigned __int64 *v146; // rax
  unsigned __int64 v147; // rcx
  _QWORD *v148; // rax
  unsigned __int64 v149; // rcx
  _QWORD *v150; // rax
  unsigned __int64 v151; // rdx
  unsigned __int64 *v152; // rcx
  unsigned __int64 v153; // rcx
  __int64 *v154; // rax
  unsigned __int64 v155; // rdx
  unsigned __int64 *v156; // rcx
  unsigned __int64 v157; // rcx
  unsigned __int64 *v158; // rax
  unsigned __int64 v159; // rcx
  unsigned __int64 *v160; // rax
  unsigned __int64 v161; // rcx
  unsigned __int64 *v162; // rax
  unsigned __int64 v163; // rcx
  _QWORD *v164; // rax
  unsigned __int64 v165; // rcx
  unsigned __int64 *v166; // rax
  unsigned __int64 v167; // rcx
  _QWORD *v168; // rax
  unsigned __int64 v169; // rcx
  _QWORD *v170; // rax
  unsigned __int64 v171; // rcx
  unsigned __int64 *v172; // rax
  unsigned __int64 v173; // rcx
  unsigned __int64 *v174; // rax
  unsigned __int64 v175; // rcx
  unsigned __int64 *v176; // rax
  unsigned __int64 v177; // rcx
  _QWORD *v178; // rax
  unsigned __int64 v179; // rcx
  _QWORD *v180; // rax
  unsigned __int64 v181; // rcx
  unsigned __int64 *v182; // rax
  unsigned __int64 v183; // rcx
  __int64 *v184; // rax
  unsigned __int64 v185; // rcx
  __int64 *v186; // rax
  unsigned __int64 v187; // rcx
  _QWORD *v188; // rax
  unsigned __int64 v189; // rcx
  _QWORD *v190; // rax
  unsigned __int64 v191; // rcx
  unsigned __int64 *v192; // rax
  unsigned __int64 v193; // rcx
  unsigned __int64 *v194; // rax
  unsigned __int64 v195; // rcx
  __int64 *v196; // rax
  unsigned __int64 v197; // rcx
  __int64 *v198; // rax
  unsigned __int64 v199; // rcx
  unsigned __int64 *v200; // rax
  unsigned __int64 v201; // rcx
  _QWORD *v202; // rax
  unsigned __int64 v203; // rcx
  __int64 *v204; // rax
  unsigned __int64 v205; // rcx
  __int64 *v206; // rax
  unsigned __int64 v207; // rcx
  __int64 *v208; // rax
  unsigned __int64 v209; // rcx
  _QWORD *v210; // rax
  unsigned __int64 v211; // rcx
  _QWORD *v212; // rax
  unsigned __int64 v213; // rcx
  _QWORD *v214; // rax
  unsigned __int64 v215; // rcx
  _QWORD *v216; // rax
  unsigned __int64 v217; // rcx
  __int64 *v218; // rax
  unsigned __int64 v219; // rcx
  __int64 *v220; // rax
  unsigned __int64 v221; // rcx
  _QWORD *v222; // rax
  unsigned __int64 v223; // rcx
  __int64 *v224; // rax
  unsigned __int64 v225; // rcx
  __int64 *v226; // rax
  unsigned __int64 v227; // rcx
  char *v228; // rax
  unsigned __int64 v229; // rcx
  _QWORD *v230; // rax
  unsigned __int64 v231; // rcx
  _QWORD *v232; // rax
  unsigned __int64 v233; // rcx
  _QWORD *v234; // rax
  unsigned __int64 v235; // rcx
  __int64 *v236; // rax
  unsigned __int64 v237; // rcx
  _QWORD *v238; // rax
  unsigned __int64 v239; // rcx
  _QWORD *v240; // rax
  unsigned __int64 v241; // rcx
  _QWORD *v242; // rax
  unsigned __int64 v243; // rcx
  _QWORD *v244; // rax
  unsigned __int64 v245; // rcx
  _QWORD *v246; // rax
  unsigned __int64 v247; // rcx
  _QWORD *v248; // rax
  unsigned __int64 v249; // rcx
  _QWORD *v250; // rax
  unsigned __int64 v251; // rcx
  _QWORD *v252; // rax
  unsigned __int64 v253; // rcx
  _QWORD *v254; // rax
  unsigned __int64 v255; // rcx
  __int64 *v256; // rax
  unsigned __int64 v257; // rcx
  char *v258; // rax
  unsigned __int64 v259; // rcx
  _QWORD *v260; // rax
  unsigned __int64 v261; // rcx
  unsigned __int64 *v262; // rax
  unsigned __int64 v263; // rcx
  _QWORD *v264; // rax
  unsigned __int64 v265; // rcx
  __int64 *v266; // rax
  unsigned __int64 v267; // rcx
  _QWORD *v268; // rax
  unsigned __int64 v269; // rcx
  _QWORD *v270; // rax
  unsigned __int64 v271; // rcx
  _QWORD *v272; // rax
  unsigned __int64 v273; // rcx
  __int64 *v274; // rax
  unsigned __int64 v275; // rcx
  __int64 *v276; // rax
  unsigned __int64 v277; // rcx
  __int64 *v278; // rax
  __int64 v279; // rcx
  unsigned __int64 v280; // rdx
  unsigned __int64 v281; // rcx
  __int64 v282; // rcx
  unsigned __int64 v283; // rax
  unsigned __int64 v284; // rax
  unsigned __int64 v285; // rcx
  void **v286; // rax
  unsigned __int64 v287; // rcx
  const char **v288; // rax
  unsigned __int64 v289; // rcx
  const char **v290; // rax
  unsigned __int64 v291; // rcx
  const char **v292; // rax
  unsigned __int64 v293; // rcx
  const char **v294; // rax
  unsigned __int64 v295; // rcx
  const char **v296; // rax
  unsigned __int64 v297; // rcx
  void **v298; // rax
  unsigned __int64 v299; // rcx
  char **v300; // rax
  unsigned __int64 v301; // rcx
  void **v302; // rax
  unsigned __int64 v303; // rcx
  const char **v304; // rax
  unsigned __int64 v305; // rcx
  const char **v306; // rax
  unsigned __int64 v307; // rcx
  const char **v308; // rax
  unsigned __int64 v309; // rcx
  const char **v310; // rax
  unsigned __int64 v311; // rcx
  curl_slist **v312; // rax
  unsigned __int64 v313; // rcx
  curl_httppost **v314; // rax
  unsigned __int64 v315; // rcx
  const char **v316; // rax
  unsigned __int64 v317; // rcx
  const char **v318; // rax
  unsigned __int64 v319; // rcx
  curl_slist **v320; // rax
  unsigned __int64 v321; // rcx
  void **v322; // rax
  unsigned __int64 v323; // rcx
  const char **v324; // rax
  unsigned __int64 v325; // rcx
  const char **v326; // rax
  unsigned __int64 v327; // rcx
  FILE **v328; // rax
  unsigned __int64 v329; // rcx
  curl_slist **v330; // rax
  unsigned __int64 v331; // rcx
  void **v332; // rax
  unsigned __int64 v333; // rcx
  const char **v334; // rax
  unsigned __int64 v335; // rcx
  const char **v336; // rax
  unsigned __int64 v337; // rcx
  const char **v338; // rax
  unsigned __int64 v339; // rcx
  curl_slist **v340; // rax
  unsigned __int64 v341; // rcx
  const char **v342; // rax
  unsigned __int64 v343; // rcx
  const char **v344; // rax
  unsigned __int64 v345; // rcx
  const char **v346; // rax
  unsigned __int64 v347; // rcx
  const char **v348; // rax
  unsigned __int64 v349; // rcx
  const char **v350; // rax
  unsigned __int64 v351; // rcx
  const char **v352; // rax
  unsigned __int64 v353; // rcx
  const char **v354; // rax
  unsigned __int64 v355; // rcx
  const char **v356; // rax
  unsigned __int64 v357; // rcx
  curl_slist **v358; // rax
  unsigned __int64 v359; // rcx
  void **v360; // rax
  unsigned __int64 v361; // rcx
  const char **v362; // rax
  unsigned __int64 v363; // rcx
  Curl_share **v364; // rax
  unsigned __int64 v365; // rcx
  const char **v366; // rax
  unsigned __int64 v367; // rcx
  void **v368; // rax
  unsigned __int64 v369; // rcx
  curl_slist **v370; // rax
  unsigned __int64 v371; // rcx
  void **v372; // rax
  unsigned __int64 v373; // rcx
  const char **v374; // rax
  unsigned __int64 v375; // rcx
  void **v376; // rax
  unsigned __int64 v377; // rcx
  const char **v378; // rax
  unsigned __int64 v379; // rcx
  char **v380; // rax
  unsigned __int64 v381; // rcx
  const char **v382; // rax
  unsigned __int64 v383; // rcx
  void **v384; // rax
  unsigned __int64 v385; // rcx
  void **v386; // rax
  unsigned __int64 v387; // rcx
  const char **v388; // rax
  unsigned __int64 v389; // rcx
  void **v390; // rax
  unsigned __int64 v391; // rcx
  const char **v392; // rax
  unsigned __int64 v393; // rcx
  const char **v394; // rax
  unsigned __int64 v395; // rcx
  const char **v396; // rax
  unsigned __int64 v397; // rcx
  const char **v398; // rax
  unsigned __int64 v399; // rcx
  const char **v400; // rax
  unsigned __int64 v401; // rcx
  const char **v402; // rax
  unsigned __int64 v403; // rcx
  const char **v404; // rax
  unsigned __int64 v405; // rcx
  const char **v406; // rax
  unsigned __int64 v407; // rcx
  curl_slist **v408; // rax
  unsigned __int64 v409; // rcx
  const char **v410; // rax
  unsigned __int64 v411; // rcx
  const char **v412; // rax
  unsigned __int64 v413; // rcx
  const char **v414; // rax
  unsigned __int64 v415; // rcx
  void **v416; // rax
  unsigned __int64 v417; // rcx
  void **v418; // rax
  unsigned __int64 v419; // rcx
  void **v420; // rax
  unsigned __int64 v421; // rcx
  curl_slist **v422; // rax
  unsigned __int64 v423; // rcx
  const char **v424; // rax
  unsigned __int64 v425; // rcx
  const char **v426; // rax
  unsigned __int64 v427; // rcx
  char **v428; // rax
  unsigned __int64 v429; // rcx
  void **v430; // rax
  unsigned __int64 v431; // rcx
  const char **v432; // rax
  unsigned __int64 v433; // rcx
  const char **v434; // rax
  unsigned __int64 v435; // rcx
  const char **v436; // rax
  unsigned __int64 v437; // rcx
  curl_slist **v438; // rax
  unsigned __int64 v439; // rcx
  const char **v440; // rax
  unsigned __int64 v441; // rcx
  const char **v442; // rax
  unsigned __int64 v443; // rcx
  const char **v444; // rax
  unsigned __int64 v445; // rcx
  curl_slist **v446; // rax
  unsigned __int64 v447; // rcx
  const char **v448; // rax
  unsigned __int64 v449; // rcx
  const char **v450; // rax
  unsigned __int64 v451; // rcx
  const char **v452; // rax
  unsigned __int64 v453; // rcx
  const char **v454; // rax
  unsigned __int64 v455; // rcx
  char **v456; // rax
  unsigned __int64 v457; // rcx
  const char **v458; // rax
  unsigned __int64 v459; // rcx
  const char **v460; // rax
  unsigned __int64 v461; // rcx
  const char **v462; // rax
  unsigned __int64 v463; // rcx
  const char **v464; // rax
  unsigned __int64 v465; // rcx
  const char **v466; // rax
  unsigned __int64 v467; // rcx
  const char **v468; // rax
  unsigned __int64 v469; // rcx
  const char **v470; // rax
  unsigned __int64 v471; // rcx
  const char **v472; // rax
  unsigned __int64 v473; // rcx
  const char **v474; // rax
  unsigned __int64 v475; // rcx
  const char **v476; // rax
  unsigned __int64 v477; // rcx
  const char **v478; // rax
  curl_mimepart *p_mimepost; // rdi
  unsigned __int64 v480; // rcx
  curl_mime **v481; // rax
  unsigned __int64 v482; // rcx
  void **v483; // rax
  unsigned __int64 v484; // rcx
  const char **v485; // rax
  unsigned __int64 v486; // rcx
  const char **v487; // rax
  unsigned __int64 v488; // rcx
  const char **v489; // rax
  unsigned __int64 v490; // rcx
  CURLU **v491; // rax
  unsigned __int64 v492; // rcx
  void **v493; // rax
  const char *v494; // rbx
  char *v495; // rax
  const char *v496; // rbx
  char *v497; // rax
  unsigned __int64 v498; // rcx
  curl_write_callback *v499; // rax
  curl_off_t v500; // rax
  curl_off_t v501; // rax
  curl_xferinfo_callback v502; // rcx
  char v503; // al
  char v504; // al
  unsigned __int64 v505; // rcx
  unsigned __int64 v506; // rcx
  __int64 v507; // rax
  __int64 v508; // rax
  __int64 v509; // rax
  unsigned __int64 v510; // rcx
  unsigned __int64 v511; // rax
  unsigned __int64 v512; // rcx
  __int64 v513; // rcx
  __int64 v514; // rcx
  __int64 v515; // rcx
  int flags; // eax
  int v517; // eax
  __int64 v518; // rcx
  __int64 v519; // rcx
  _QWORD *v520; // rax
  __int64 v521; // rcx
  __int64 v522; // rcx
  unsigned __int64 v523; // rcx
  __int64 v524; // rcx
  __int64 v525; // rcx
  __int64 v526; // rcx
  unsigned __int64 v527; // rcx
  __int64 v528; // rcx
  char v529; // al
  connectdata *conn; // rcx
  char v531; // dl
  __int64 v532; // rcx
  __int64 v533; // rcx
  signed __int64 v534; // rax
  __int64 v535; // rcx
  __int64 v536; // rcx
  unsigned __int64 v537; // rcx
  __int64 v538; // rax
  _QWORD *v539; // rax
  __int64 v540; // rax
  __int64 v541; // rcx
  __int64 v542; // rcx
  __int64 v543; // rcx
  __int64 v544; // rax
  __int64 v545; // rbx
  __int64 v546; // rcx
  unsigned __int64 v547; // rcx
  __int64 v548; // rcx
  __int64 v549; // rcx
  unsigned __int64 v550; // rcx
  unsigned __int64 v551; // rdx
  unsigned __int64 v552; // rdx
  unsigned __int64 v553; // rcx
  unsigned __int8 v554; // cf
  __int64 v555; // rax
  unsigned __int64 v556; // rcx
  unsigned __int64 v557; // rdx
  unsigned __int64 v558; // rdx
  unsigned __int64 v559; // rcx
  unsigned __int64 v560; // rcx
  unsigned __int64 v561; // rcx
  unsigned __int64 v562; // rcx
  __int64 v563; // rcx
  unsigned __int64 v564; // rcx
  __int64 v565; // rcx
  __int64 v566; // rcx
  unsigned __int64 v567; // rcx
  unsigned __int64 v568; // rcx
  unsigned __int64 v569; // rcx
  __int64 v570; // rcx
  char v571; // al
  char v572; // dl
  unsigned __int64 v573; // rcx
  __int64 v574; // rcx
  __int64 v575; // rcx
  unsigned __int64 v576; // rcx
  unsigned __int64 v577; // rcx
  __int64 v578; // rax
  __int64 v579; // rax
  unsigned __int64 v580; // rcx
  __int64 v581; // rax
  __int64 v582; // rcx
  unsigned __int64 v583; // rax
  Curl_RtspReq v584; // ecx
  __int64 v585; // rcx
  __int64 v586; // rcx
  __int64 v587; // rax
  __int64 v588; // rax
  __int64 v589; // rcx
  __int64 v590; // rax
  __int64 v591; // rax
  __int64 v592; // rcx
  __int64 v593; // rcx
  __int64 v594; // rcx
  __int64 v595; // rax
  __int64 v596; // rax
  unsigned __int64 v597; // rcx
  __int64 v598; // rcx
  __int64 v599; // rcx
  __int64 v600; // rcx
  __int64 v601; // rcx
  char v602; // al
  connectdata *v603; // rcx
  char v604; // dl
  __int64 v605; // rax
  __int64 v606; // rcx
  unsigned __int64 v607; // rax
  __int64 v608; // rcx
  __int64 v609; // rax
  __int64 v610; // rcx
  __int64 v611; // rcx
  __int64 v612; // rcx
  __int64 v613; // rax
  __int64 v614; // rcx
  size_t v615; // rax
  __int64 v616; // rax
  __int64 v617; // rcx
  __int64 v618; // rax
  const char *v619; // rbp
  char *v620; // rax
  const char *v621; // rbx
  char *v622; // rax
  const char *v623; // r15
  size_t v624; // r12
  char *v625; // rbp
  const char *v626; // rax
  size_t v627; // rbx
  const char *v628; // r15
  size_t v629; // r12
  char *v630; // rbp
  const char *v631; // rax
  size_t v632; // rbx
  const char *v633; // rbx
  char *v634; // rax
  const char *v635; // rbp
  char *v636; // rax
  const char *v637; // rbp
  char *v638; // rax
  const char *v639; // rbp
  char *v640; // rax
  const char *v641; // rbp
  char *v642; // rax
  const char *v643; // rbx
  char *v644; // rax
  const char *v645; // rbx
  char *v646; // rax
  curl_slist *cookielist; // rbp
  char *v648; // rax
  char *v649; // rbx
  curl_slist *v650; // rax
  curl_slist *v651; // rdx
  curl_slist *v652; // rcx
  const char *v653; // rbx
  char *v654; // rax
  FILE *v655; // rax
  const char *v656; // rbx
  char *v657; // rax
  const char *v658; // rbp
  char *v659; // rax
  const char *v660; // rbx
  char *v661; // rax
  const char *v662; // rbp
  char *v663; // rax
  const char *v664; // rbp
  char *v665; // rax
  const char *v666; // rbp
  char *v667; // rax
  const char *v668; // rbp
  char *v669; // rax
  const char *v670; // rbx
  char *v671; // rax
  const char *v672; // rbx
  char *v673; // rax
  const char *v674; // rbx
  char *v675; // rax
  const char *v676; // rbp
  char *v677; // rax
  Curl_share *v678; // rbx
  Curl_share *share; // rax
  void (__fastcall *lockfunc)(Curl_easy *, __int64, __int64, void *); // rbp
  Curl_share *v681; // rax
  void (__fastcall *unlockfunc)(Curl_easy *, __int64, void *); // rcx
  unsigned int specifier; // eax
  void (__fastcall *v684)(Curl_easy *, __int64, __int64, void *); // rbp
  curl_ssl_session *sslsession; // rax
  const char *v686; // rbp
  char *v687; // rax
  const char *v688; // rbp
  char *v689; // rax
  const char *v690; // rbx
  char *v691; // rax
  char *v692; // r15
  char v693; // al
  char *v694; // rdx
  char v695; // bl
  char v696; // cl
  const char *v697; // rbx
  char *v698; // rax
  const char *v699; // rbp
  curl_off_t v700; // rax
  void **v701; // r12
  curl_off_t postfieldsize; // rdi
  void *v703; // rax
  void *v704; // r15
  curl_off_t v705; // rdx
  char *v706; // rax
  const char *v707; // rbx
  char *v708; // rax
  const char *v709; // rbx
  char *v710; // rax
  const char *v711; // rbx
  char *v712; // rax
  const char *v713; // rbx
  char *v714; // rax
  const char *v715; // rbx
  char *v716; // rax
  const char *v717; // rbx
  char *v718; // rax
  const char *v719; // rbx
  char *v720; // rax
  const char *v721; // rbx
  char *v722; // rax
  const char *v723; // rbx
  char *v724; // rax
  const char *v725; // rbx
  char *v726; // rax
  const char *v727; // rbx
  char *v728; // rax
  curl_slist *v729; // rax
  const char *v730; // rbp
  char *v731; // rax
  const char *v732; // rbp
  char *v733; // rax
  char *v734; // rsi
  char v735; // bp
  char v736; // al
  char v737; // cl
  char v738; // cl
  char v739; // cl
  const char *v740; // rbx
  char *v741; // rax
  const char *v742; // rbx
  char *v743; // rax
  const char *v744; // rbx
  char *v745; // rax
  const char *v746; // rbx
  char *v747; // rax
  const char *v748; // rbx
  char *v749; // rax
  const char *v750; // rbx
  char *v751; // rax
  const char *v752; // rbp
  char *v753; // rax
  const char *v754; // rbp
  char *v755; // rax
  char *v756; // rsi
  char v757; // bp
  char v758; // al
  char v759; // cl
  char v760; // cl
  char v761; // cl
  const char *v762; // rbx
  char *v763; // rax
  const char *v764; // rbx
  char *v765; // rax
  const char *v766; // rbx
  char *v767; // rax
  const char *v768; // rbx
  char *v769; // rax
  const char *v770; // rbx
  char *v771; // rax
  const char *v772; // rbp
  char *v773; // rax
  const char *v774; // rbx
  char *v775; // rax
  const char *v776; // rbx
  char *v777; // rax
  const char *v778; // rbp
  char *v779; // rax
  const char *v780; // rbp
  char *v781; // rax
  curl_read_callback v782; // rcx
  __int64 v783; // rax
  curl_write_callback v784; // rcx
  __int64 v785; // rax
  char *v786; // r12
  char *v787; // rbx
  char *v788; // r12
  char *v789; // rbx
  char v790; // al
  char v791; // cl
  const char *v792; // rbx
  char *v793; // rax
  const char *v794; // rbx
  char *v795; // rax
  const char *v796; // rbx
  char *v797; // rax
  const char *v798; // rbx
  char *v799; // rax
  const char *v800; // rbp
  char *v801; // rax
  const char *v802; // rbp
  char *v803; // rax
  unsigned __int64 v804; // rcx
  unsigned __int64 v805; // rax
  CookieInfo *cookies; // r15
  char v807; // bl
  CookieInfo *v808; // rax
  char *v809; // rax
  __int64 v810; // r12
  Cookie *v811; // rbp
  Cookie *v812; // rbx
  void (__fastcall *v813)(Curl_easy *, __int64, void *); // rax
  char *v814; // rax
  char *v815; // rbp
  size_t v816; // rax
  char *v817; // rbx
  size_t v818; // rax
  char *v819; // rax
  char *v820; // rcx
  char v821; // si
  char v822; // di
  char v823; // bl
  char *v824; // rcx
  char v825; // si
  char v826; // di
  char v827; // bl
  char *v828; // rdi
  char *v829; // rax
  curl_slist *v830; // rbx
  curl_slist *next; // rbp
  char v832; // bl
  Curl_share *v833; // rax
  void (__fastcall *v834)(Curl_easy *, __int64, __int64, void *); // rbp
  CookieInfo *v835; // r15
  __int64 i; // r12
  Cookie *v837; // rbx
  Cookie *v838; // rbp
  char *v839; // rdx
  char v840; // bl
  char v841; // cl
  char v842; // bl
  Curl_share *v843; // rax
  void (__fastcall *v844)(Curl_easy *, __int64, __int64, void *); // rbp
  Curl_share *v845; // rax
  void (__fastcall *v846)(Curl_easy *, __int64, void *); // rcx
  char *v847; // rdx
  char v848; // bl
  char v849; // cl
  char v850; // bl
  char *v851; // rcx
  char v852; // cl
  CookieInfo *v853; // rax
  CookieInfo *v854; // r12
  char *v855; // rax
  __int64 v856; // r13
  Cookie *v857; // rbp
  Cookie *v858; // rbx
  char *v859; // rax
  char *v860; // r15
  Curl_share *v861; // rax
  void (__fastcall *v862)(Curl_easy *, __int64, __int64, void *); // rbp
  char v863; // si
  __int64 v864; // rbp
  __int64 v865; // rcx
  char v866; // bl
  unsigned __int8 v867; // r9
  char v868; // di
  char v869; // al
  unsigned __int8 v870; // r11
  char v871; // r10
  char v872; // dl
  char *v873; // rcx
  CookieInfo *v874; // rsi
  char *v875; // r8
  bool v876; // dl
  Curl_easy *v877; // rdi
  Curl_share *v878; // rax
  void (__fastcall *v879)(Curl_easy *, __int64, void *); // rcx
  void *dest; // [rsp+8h] [rbp-40h]
  char *v881; // [rsp+10h] [rbp-38h]
  char *v882; // [rsp+10h] [rbp-38h]

  result = CURLE_NOT_BUILT_IN;
  v6 = CURLE_OK;
  if ( option <= 10000 )
  {
    v6 = CURLE_OK;
    switch ( option )
    {
      case CURLOPT_PORT:
        gp_offset = (int)param->gp_offset;
        if ( gp_offset > 0x28 )
        {
          overflow_arg_area = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = overflow_arg_area + 1;
        }
        else
        {
          overflow_arg_area = (unsigned __int64 *)((char *)param->reg_save_area + gp_offset);
          param->gp_offset = gp_offset + 8;
        }
        v505 = *overflow_arg_area;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v505 > 0xFFFF )
          return result;
        data->set.use_port = v505;
        return CURLE_OK;
      case CURLOPT_TIMEOUT:
        v77 = (int)param->gp_offset;
        if ( v77 > 0x28 )
        {
          v78 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v78 + 1;
        }
        else
        {
          v78 = (unsigned __int64 *)((char *)param->reg_save_area + v77);
          param->gp_offset = v77 + 8;
        }
        v506 = *v78;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v506 > 0x20C49B )
          return result;
        v507 = 1000 * v506;
LABEL_747:
        data->set.timeout = v507;
        return CURLE_OK;
      case CURLOPT_INFILESIZE:
LABEL_17:
        v12 = (int)param->gp_offset;
        if ( v12 > 0x28 )
        {
          v13 = (curl_off_t *)param->overflow_arg_area;
          param->overflow_arg_area = v13 + 1;
        }
        else
        {
          v13 = (curl_off_t *)((char *)param->reg_save_area + v12);
          param->gp_offset = v12 + 8;
        }
        v36 = *v13;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v36 < -1 )
          return result;
        data->set.filesize = v36;
        return CURLE_OK;
      case CURLOPT_LOW_SPEED_LIMIT:
        v79 = (int)param->gp_offset;
        if ( v79 > 0x28 )
        {
          v80 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v80 + 1;
        }
        else
        {
          v80 = (__int64 *)((char *)param->reg_save_area + v79);
          param->gp_offset = v79 + 8;
        }
        v508 = *v80;
        if ( v508 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.low_speed_limit = v508;
        return CURLE_OK;
      case CURLOPT_LOW_SPEED_TIME:
        v81 = (int)param->gp_offset;
        if ( v81 > 0x28 )
        {
          v82 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v82 + 1;
        }
        else
        {
          v82 = (__int64 *)((char *)param->reg_save_area + v81);
          param->gp_offset = v81 + 8;
        }
        v509 = *v82;
        if ( v509 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.low_speed_time = v509;
        return CURLE_OK;
      case CURLOPT_RESUME_FROM:
LABEL_23:
        v16 = (int)param->gp_offset;
        if ( v16 > 0x28 )
        {
          v17 = (curl_off_t *)param->overflow_arg_area;
          param->overflow_arg_area = v17 + 1;
        }
        else
        {
          v17 = (curl_off_t *)((char *)param->reg_save_area + v16);
          param->gp_offset = v16 + 8;
        }
        v37 = *v17;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v37 < -1 )
          return result;
        data->set.set_resume_from = v37;
        return CURLE_OK;
      case CURLOPT_CRLF:
        v83 = (int)param->gp_offset;
        if ( v83 > 0x28 )
        {
          v84 = param->overflow_arg_area;
          param->overflow_arg_area = v84 + 1;
        }
        else
        {
          v84 = (char *)param->reg_save_area + v83;
          param->gp_offset = v83 + 8;
        }
        v510 = (unsigned __int64)(*v84 != 0) << 6;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFFFBFLL;
        goto LABEL_848;
      case CURLOPT_SSLVERSION:
      case CURLOPT_PROXY_SSLVERSION:
        p_proxy_ssl = &data->set.proxy_ssl;
        if ( option == CURLOPT_SSLVERSION )
          p_proxy_ssl = &data->set.ssl;
        v8 = (int)param->gp_offset;
        if ( v8 > 0x28 )
        {
          v9 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v9 + 1;
        }
        else
        {
          v9 = (__int64 *)((char *)param->reg_save_area + v8);
          param->gp_offset = v8 + 8;
        }
        v279 = *v9;
        v280 = (unsigned __int16)*v9;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v280 > 7 )
          return result;
        v281 = (unsigned int)v279 & 0xFFFF0000;
        if ( v281 > 0x7FFFF )
          return result;
        p_proxy_ssl->primary.version = v280;
        p_proxy_ssl->primary.version_max = v281;
        return CURLE_OK;
      case CURLOPT_TIMECONDITION:
        v85 = (int)param->gp_offset;
        if ( v85 > 0x28 )
        {
          v86 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v86 + 1;
        }
        else
        {
          v86 = (unsigned __int64 *)((char *)param->reg_save_area + v85);
          param->gp_offset = v85 + 8;
        }
        v512 = *v86;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v512 > 3 )
          return result;
        data->set.timecondition = v512;
        return CURLE_OK;
      case CURLOPT_TIMEVALUE:
        goto LABEL_21;
      case CURLOPT_VERBOSE:
        v87 = (int)param->gp_offset;
        if ( v87 > 0x28 )
        {
          v88 = param->overflow_arg_area;
          param->overflow_arg_area = v88 + 1;
        }
        else
        {
          v88 = (char *)param->reg_save_area + v87;
          param->gp_offset = v87 + 8;
        }
        v513 = *v88 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFBFFFFFFLL;
        v510 = v513 << 26;
        goto LABEL_848;
      case CURLOPT_HEADER:
        v89 = (int)param->gp_offset;
        if ( v89 > 0x28 )
        {
          v90 = param->overflow_arg_area;
          param->overflow_arg_area = v90 + 1;
        }
        else
        {
          v90 = (char *)param->reg_save_area + v89;
          param->gp_offset = v89 + 8;
        }
        v514 = *v90 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFDFFFFFLL;
        v510 = v514 << 21;
        goto LABEL_848;
      case CURLOPT_NOPROGRESS:
        v91 = (int)param->gp_offset;
        if ( v91 > 0x28 )
        {
          v92 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v92 + 1;
        }
        else
        {
          v92 = (__int64 *)((char *)param->reg_save_area + v91);
          param->gp_offset = v91 + 8;
        }
        v515 = *v92;
        *((_QWORD *)&data->set + 279) = ((unsigned __int64)(*v92 != 0) << 15)
                                      | *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFF7FFFLL;
        flags = data->progress.flags;
        if ( v515 )
          v517 = flags | 0x10;
        else
          v517 = flags & 0xFFFFFFEF;
        data->progress.flags = v517;
        return CURLE_OK;
      case CURLOPT_NOBODY:
        v93 = (int)param->gp_offset;
        if ( v93 > 0x28 )
        {
          v94 = param->overflow_arg_area;
          param->overflow_arg_area = v94 + 1;
        }
        else
        {
          v94 = (char *)param->reg_save_area + v93;
          param->gp_offset = v93 + 8;
        }
        v518 = *v94 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFEFFFFFFLL;
        v510 = v518 << 24;
        goto LABEL_848;
      case CURLOPT_FAILONERROR:
        v95 = (int)param->gp_offset;
        if ( v95 > 0x28 )
        {
          v96 = param->overflow_arg_area;
          param->overflow_arg_area = v96 + 1;
        }
        else
        {
          v96 = (char *)param->reg_save_area + v95;
          param->gp_offset = v95 + 8;
        }
        v519 = *v96 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFEFFFFLL;
        v510 = v519 << 16;
        goto LABEL_848;
      case CURLOPT_UPLOAD:
      case CURLOPT_PUT:
        v24 = (int)param->gp_offset;
        if ( v24 > 0x28 )
        {
          v25 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v25 + 1;
        }
        else
        {
          v25 = (__int64 *)((char *)param->reg_save_area + v24);
          param->gp_offset = v24 + 8;
        }
        v282 = *v25;
        v283 = ((unsigned __int64)(*v25 != 0) << 25) | *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFDFFFFFFLL;
        *((_QWORD *)&data->set + 279) = v283;
        if ( !v282 )
          goto LABEL_624;
        data->set.httpreq = HTTPREQ_PUT;
        v284 = v283 & 0xFFFFFFFFFEFFFFFFLL;
        goto LABEL_849;
      case CURLOPT_POST:
        v97 = (int)param->gp_offset;
        if ( v97 > 0x28 )
        {
          v520 = param->overflow_arg_area;
          param->overflow_arg_area = v520 + 1;
          if ( !*v520 )
          {
LABEL_624:
            data->set.httpreq = HTTPREQ_GET;
            return CURLE_OK;
          }
        }
        else
        {
          v98 = (char *)param->reg_save_area + v97;
          param->gp_offset = v97 + 8;
          if ( !*v98 )
            goto LABEL_624;
        }
        data->set.httpreq = HTTPREQ_POST;
LABEL_1269:
        *((_BYTE *)&data->set + 2235) &= ~1u;
        return CURLE_OK;
      case CURLOPT_DIRLISTONLY:
        v99 = (int)param->gp_offset;
        if ( v99 > 0x28 )
        {
          v100 = param->overflow_arg_area;
          param->overflow_arg_area = v100 + 1;
        }
        else
        {
          v100 = (char *)param->reg_save_area + v99;
          param->gp_offset = v99 + 8;
        }
        v521 = *v100 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFDFFFLL;
        v510 = v521 << 13;
        goto LABEL_848;
      case CURLOPT_APPEND:
        v101 = (int)param->gp_offset;
        if ( v101 > 0x28 )
        {
          v102 = param->overflow_arg_area;
          param->overflow_arg_area = v102 + 1;
        }
        else
        {
          v102 = (char *)param->reg_save_area + v101;
          param->gp_offset = v101 + 8;
        }
        v522 = *v102 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFEFFFLL;
        v510 = v522 << 12;
        goto LABEL_848;
      case CURLOPT_NETRC:
        v103 = (int)param->gp_offset;
        if ( v103 > 0x28 )
        {
          v104 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v104 + 1;
        }
        else
        {
          v104 = (unsigned __int64 *)((char *)param->reg_save_area + v103);
          param->gp_offset = v103 + 8;
        }
        v523 = *v104;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v523 > 2 )
          return result;
        data->set.use_netrc = v523;
        return CURLE_OK;
      case CURLOPT_FOLLOWLOCATION:
        v105 = (int)param->gp_offset;
        if ( v105 > 0x28 )
        {
          v106 = param->overflow_arg_area;
          param->overflow_arg_area = v106 + 1;
        }
        else
        {
          v106 = (char *)param->reg_save_area + v105;
          param->gp_offset = v105 + 8;
        }
        v524 = *v106 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFBFFFFLL;
        v510 = v524 << 18;
        goto LABEL_848;
      case CURLOPT_TRANSFERTEXT:
        v107 = (int)param->gp_offset;
        if ( v107 > 0x28 )
        {
          v108 = param->overflow_arg_area;
          param->overflow_arg_area = v108 + 1;
        }
        else
        {
          v108 = (char *)param->reg_save_area + v107;
          param->gp_offset = v107 + 8;
        }
        v525 = *v108 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFF7FFLL;
        v510 = v525 << 11;
        goto LABEL_848;
      case CURLOPT_AUTOREFERER:
        v109 = (int)param->gp_offset;
        if ( v109 > 0x28 )
        {
          v110 = param->overflow_arg_area;
          param->overflow_arg_area = v110 + 1;
        }
        else
        {
          v110 = (char *)param->reg_save_area + v109;
          param->gp_offset = v109 + 8;
        }
        v526 = *v110 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFF7FFFFFLL;
        v510 = v526 << 23;
        goto LABEL_848;
      case CURLOPT_PROXYPORT:
        v111 = (int)param->gp_offset;
        if ( v111 > 0x28 )
        {
          v112 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v112 + 1;
        }
        else
        {
          v112 = (unsigned __int64 *)((char *)param->reg_save_area + v111);
          param->gp_offset = v111 + 8;
        }
        v527 = *v112;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v527 > 0xFFFF )
          return result;
        data->set.proxyport = v527;
        return CURLE_OK;
      case CURLOPT_POSTFIELDSIZE:
LABEL_25:
        v18 = (int)param->gp_offset;
        if ( v18 > 0x28 )
        {
          v19 = (curl_off_t *)param->overflow_arg_area;
          param->overflow_arg_area = v19 + 1;
        }
        else
        {
          v19 = (curl_off_t *)((char *)param->reg_save_area + v18);
          param->gp_offset = v18 + 8;
        }
        v38 = *v19;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v38 < -1 )
          return result;
        if ( data->set.postfieldsize < v38 )
        {
          postfields = (char *)data->set.postfields;
          if ( postfields == data->set.str[66] )
          {
            Curl_cfree(postfields);
            data->set.str[66] = 0;
            data->set.postfields = 0;
          }
        }
        data->set.postfieldsize = v38;
        return CURLE_OK;
      case CURLOPT_HTTPPROXYTUNNEL:
        v113 = (int)param->gp_offset;
        if ( v113 > 0x28 )
        {
          v114 = param->overflow_arg_area;
          param->overflow_arg_area = v114 + 1;
        }
        else
        {
          v114 = (char *)param->reg_save_area + v113;
          param->gp_offset = v113 + 8;
        }
        v528 = *v114 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFFBFFLL;
        v510 = v528 << 10;
        goto LABEL_848;
      case CURLOPT_SSL_VERIFYPEER:
        v115 = (int)param->gp_offset;
        if ( v115 > 0x28 )
        {
          v116 = param->overflow_arg_area;
          param->overflow_arg_area = v116 + 1;
        }
        else
        {
          v116 = (char *)param->reg_save_area + v115;
          param->gp_offset = v115 + 8;
        }
        v529 = *v116 != 0;
        *((_BYTE *)&data->set.ssl.primary + 72) = v529 | *((_BYTE *)&data->set.ssl.primary + 72) & 0xFE;
        conn = data->conn;
        if ( !conn )
          return CURLE_OK;
        v531 = *((_BYTE *)&conn->ssl_config + 72) & 0xFE;
        goto LABEL_1311;
      case CURLOPT_MAXREDIRS:
        v117 = (int)param->gp_offset;
        if ( v117 > 0x28 )
        {
          v118 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v118 + 1;
        }
        else
        {
          v118 = (__int64 *)((char *)param->reg_save_area + v117);
          param->gp_offset = v117 + 8;
        }
        v532 = *v118;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v532 < -1 )
          return result;
        data->set.maxredirs = v532;
        return CURLE_OK;
      case CURLOPT_FILETIME:
        v119 = (int)param->gp_offset;
        if ( v119 > 0x28 )
        {
          v120 = param->overflow_arg_area;
          param->overflow_arg_area = v120 + 1;
        }
        else
        {
          v120 = (char *)param->reg_save_area + v119;
          param->gp_offset = v119 + 8;
        }
        v533 = *v120 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFFDFFLL;
        v510 = v533 << 9;
        goto LABEL_848;
      case CURLOPT_MAXCONNECTS:
        v121 = (int)param->gp_offset;
        if ( v121 > 0x28 )
        {
          v122 = (signed __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v122 + 1;
        }
        else
        {
          v122 = (signed __int64 *)((char *)param->reg_save_area + v121);
          param->gp_offset = v121 + 8;
        }
        v534 = *v122;
        if ( v534 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.maxconnects = v534;
        return CURLE_OK;
      case CURLOPT_FRESH_CONNECT:
        v123 = (int)param->gp_offset;
        if ( v123 > 0x28 )
        {
          v124 = param->overflow_arg_area;
          param->overflow_arg_area = v124 + 1;
        }
        else
        {
          v124 = (char *)param->reg_save_area + v123;
          param->gp_offset = v123 + 8;
        }
        v535 = *v124 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFDFFFFFFFLL;
        v510 = v535 << 29;
        goto LABEL_848;
      case CURLOPT_FORBID_REUSE:
        v125 = (int)param->gp_offset;
        if ( v125 > 0x28 )
        {
          v126 = param->overflow_arg_area;
          param->overflow_arg_area = v126 + 1;
        }
        else
        {
          v126 = (char *)param->reg_save_area + v125;
          param->gp_offset = v125 + 8;
        }
        v536 = *v126 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFEFFFFFFFLL;
        v510 = v536 << 28;
        goto LABEL_848;
      case CURLOPT_CONNECTTIMEOUT:
        v127 = (int)param->gp_offset;
        if ( v127 > 0x28 )
        {
          v128 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v128 + 1;
        }
        else
        {
          v128 = (unsigned __int64 *)((char *)param->reg_save_area + v127);
          param->gp_offset = v127 + 8;
        }
        v537 = *v128;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v537 > 0x20C49B )
          return result;
        v538 = 1000 * v537;
LABEL_750:
        data->set.connecttimeout = v538;
        return CURLE_OK;
      case CURLOPT_HTTPGET:
        v129 = (int)param->gp_offset;
        if ( v129 > 0x28 )
        {
          v539 = param->overflow_arg_area;
          param->overflow_arg_area = v539 + 1;
          if ( !*v539 )
            return CURLE_OK;
        }
        else
        {
          v130 = (char *)param->reg_save_area + v129;
          param->gp_offset = v129 + 8;
          if ( !*v130 )
            return CURLE_OK;
        }
        data->set.httpreq = HTTPREQ_GET;
        *((_BYTE *)&data->set + 2235) &= 0xFCu;
        return CURLE_OK;
      case CURLOPT_SSL_VERIFYHOST:
        v131 = (int)param->gp_offset;
        if ( v131 > 0x28 )
        {
          v132 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v132 + 1;
        }
        else
        {
          v132 = (__int64 *)((char *)param->reg_save_area + v131);
          param->gp_offset = v131 + 8;
        }
        v540 = *v132;
        if ( v540 == 1 )
          goto LABEL_830;
        v529 = 2 * (v540 != 0);
        *((_BYTE *)&data->set.ssl.primary + 72) = v529 | *((_BYTE *)&data->set.ssl.primary + 72) & 0xFD;
        conn = data->conn;
        if ( !conn )
          return CURLE_OK;
        v531 = *((_BYTE *)&conn->ssl_config + 72) & 0xFD;
LABEL_1311:
        *((_BYTE *)&conn->ssl_config + 72) = v529 | v531;
        return CURLE_OK;
      case CURLOPT_HTTP_VERSION:
        v133 = (int)param->gp_offset;
        if ( v133 > 0x28 )
        {
          v134 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v134 + 1;
        }
        else
        {
          v134 = (__int64 *)((char *)param->reg_save_area + v133);
          param->gp_offset = v133 + 8;
        }
        v541 = *v134;
        if ( *v134 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        result = CURLE_UNSUPPORTED_PROTOCOL;
        if ( v541 > 2 )
          return result;
        data->set.httpversion = v541;
        return CURLE_OK;
      case CURLOPT_FTP_USE_EPSV:
        v135 = (int)param->gp_offset;
        if ( v135 > 0x28 )
        {
          v136 = param->overflow_arg_area;
          param->overflow_arg_area = v136 + 1;
        }
        else
        {
          v136 = (char *)param->reg_save_area + v135;
          param->gp_offset = v135 + 8;
        }
        v542 = *v136 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFBFFFFFFFLL;
        v510 = v542 << 30;
        goto LABEL_848;
      case CURLOPT_SSLENGINE_DEFAULT:
        Curl_cfree(data->set.str[43]);
        data->set.str[43] = 0;
        return Curl_ssl->set_engine_default(data);
      case CURLOPT_DNS_USE_GLOBAL_CACHE:
        return v6;
      case CURLOPT_DNS_CACHE_TIMEOUT:
        v137 = (int)param->gp_offset;
        if ( v137 > 0x28 )
        {
          v138 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v138 + 1;
        }
        else
        {
          v138 = (__int64 *)((char *)param->reg_save_area + v137);
          param->gp_offset = v137 + 8;
        }
        v543 = *v138;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v543 < -1 )
          return result;
        data->set.dns_cache_timeout = v543;
        return CURLE_OK;
      case CURLOPT_COOKIESESSION:
        v139 = (int)param->gp_offset;
        if ( v139 > 0x28 )
        {
          v140 = param->overflow_arg_area;
          param->overflow_arg_area = v140 + 1;
        }
        else
        {
          v140 = (char *)param->reg_save_area + v139;
          param->gp_offset = v139 + 8;
        }
        v510 = 32LL * (*v140 != 0);
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFFFDFLL;
        goto LABEL_848;
      case CURLOPT_BUFFERSIZE:
        v141 = (int)param->gp_offset;
        if ( v141 > 0x28 )
        {
          v142 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v142 + 1;
        }
        else
        {
          v142 = (__int64 *)((char *)param->reg_save_area + v141);
          param->gp_offset = v141 + 8;
        }
        v544 = *v142;
        if ( v544 <= 0x80000 )
        {
          if ( v544 <= 0 )
          {
            v545 = 0x4000;
          }
          else
          {
            v545 = 1024;
            if ( v544 > 1023 )
              v545 = v544;
          }
        }
        else
        {
          v545 = 0x80000;
        }
        v6 = CURLE_OK;
        if ( v545 == data->set.buffer_size )
          goto LABEL_1430;
        v829 = (char *)Curl_crealloc(data->state.buffer, v545 + 1);
        if ( v829 )
        {
          data->state.buffer = v829;
LABEL_1430:
          data->set.buffer_size = v545;
        }
        else
        {
          v6 = CURLE_OUT_OF_MEMORY;
          data->set.buffer_size = v545;
        }
        return v6;
      case CURLOPT_NOSIGNAL:
        v143 = (int)param->gp_offset;
        if ( v143 > 0x28 )
        {
          v144 = param->overflow_arg_area;
          param->overflow_arg_area = v144 + 1;
        }
        else
        {
          v144 = (char *)param->reg_save_area + v143;
          param->gp_offset = v143 + 8;
        }
        v546 = *v144 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFDFFFFFFFFLL;
        v510 = v546 << 33;
        goto LABEL_848;
      case CURLOPT_PROXYTYPE:
        v145 = (int)param->gp_offset;
        if ( v145 > 0x28 )
        {
          v146 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v146 + 1;
        }
        else
        {
          v146 = (unsigned __int64 *)((char *)param->reg_save_area + v145);
          param->gp_offset = v145 + 8;
        }
        v547 = *v146;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v547 > 7 )
          return result;
        data->set.proxytype = v547;
        return CURLE_OK;
      case CURLOPT_UNRESTRICTED_AUTH:
        v147 = (int)param->gp_offset;
        if ( v147 > 0x28 )
        {
          v148 = param->overflow_arg_area;
          param->overflow_arg_area = v148 + 1;
        }
        else
        {
          v148 = (char *)param->reg_save_area + v147;
          param->gp_offset = v147 + 8;
        }
        v548 = *v148 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFEFFFFFLL;
        v510 = v548 << 20;
        goto LABEL_848;
      case CURLOPT_FTP_USE_EPRT:
        v149 = (int)param->gp_offset;
        if ( v149 > 0x28 )
        {
          v150 = param->overflow_arg_area;
          param->overflow_arg_area = v150 + 1;
        }
        else
        {
          v150 = (char *)param->reg_save_area + v149;
          param->gp_offset = v149 + 8;
        }
        v549 = *v150 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFF7FFFFFFFLL;
        v510 = v549 << 31;
        goto LABEL_848;
      case CURLOPT_HTTPAUTH:
        v151 = (int)param->gp_offset;
        if ( v151 > 0x28 )
        {
          v152 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v152 + 1;
        }
        else
        {
          v152 = (unsigned __int64 *)((char *)param->reg_save_area + v151);
          param->gp_offset = v151 + 8;
        }
        v550 = *v152;
        if ( v550 )
        {
          v551 = v550 & 0xFFFFFFFFFFFFFFC1LL | 2;
          *((_BYTE *)&data->state.authhost + 24) = ((unsigned __int8)(v550 & 0x10) >> 2)
                                                 | *((_BYTE *)&data->state.authhost + 24) & 0xFB;
          if ( (v550 & 0x10) == 0 )
            v551 = v550;
          v552 = v551 & 0xFFFFFFFFFFFFFFD3LL;
          v553 = 0;
          do
          {
            if ( v553 > 0x1E )
              return result;
            v554 = _bittest64((const __int64 *)&v552, v553++);
          }
          while ( !v554 );
          data->set.httpauth = v552;
          return CURLE_OK;
        }
        else
        {
          data->set.httpauth = 0;
          return CURLE_OK;
        }
      case CURLOPT_FTP_CREATE_MISSING_DIRS:
        v153 = (int)param->gp_offset;
        if ( v153 > 0x28 )
        {
          v154 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v154 + 1;
        }
        else
        {
          v154 = (__int64 *)((char *)param->reg_save_area + v153);
          param->gp_offset = v153 + 8;
        }
        v555 = *v154;
        if ( v555 == 2 )
        {
          data->set.ftp_create_missing_dirs = 2;
          return CURLE_OK;
        }
        else if ( v555 == 1 )
        {
          data->set.ftp_create_missing_dirs = 1;
          return CURLE_OK;
        }
        else
        {
          v6 = CURLE_UNKNOWN_OPTION;
          if ( !v555 )
          {
            data->set.ftp_create_missing_dirs = 0;
            return CURLE_OK;
          }
        }
        return v6;
      case CURLOPT_PROXYAUTH:
        v155 = (int)param->gp_offset;
        if ( v155 > 0x28 )
        {
          v156 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v156 + 1;
        }
        else
        {
          v156 = (unsigned __int64 *)((char *)param->reg_save_area + v155);
          param->gp_offset = v155 + 8;
        }
        v556 = *v156;
        if ( v556 )
        {
          v557 = v556 & 0xFFFFFFFFFFFFFFC1LL | 2;
          *((_BYTE *)&data->state.authproxy + 24) = ((unsigned __int8)(v556 & 0x10) >> 2)
                                                  | *((_BYTE *)&data->state.authproxy + 24) & 0xFB;
          if ( (v556 & 0x10) == 0 )
            v557 = v556;
          v558 = v557 & 0xFFFFFFFFFFFFFFD3LL;
          v559 = 0;
          do
          {
            if ( v559 > 0x1E )
              return result;
            v554 = _bittest64((const __int64 *)&v558, v559++);
          }
          while ( !v554 );
          data->set.proxyauth = v558;
          return CURLE_OK;
        }
        else
        {
          data->set.proxyauth = 0;
          return CURLE_OK;
        }
      case CURLOPT_FTP_RESPONSE_TIMEOUT:
        v157 = (int)param->gp_offset;
        if ( v157 > 0x28 )
        {
          v158 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v158 + 1;
        }
        else
        {
          v158 = (unsigned __int64 *)((char *)param->reg_save_area + v157);
          param->gp_offset = v157 + 8;
        }
        v560 = *v158;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v560 > 0x20C49B )
          return result;
        data->set.server_response_timeout = 1000 * v560;
        return CURLE_OK;
      case CURLOPT_IPRESOLVE:
        v159 = (int)param->gp_offset;
        if ( v159 > 0x28 )
        {
          v160 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v160 + 1;
        }
        else
        {
          v160 = (unsigned __int64 *)((char *)param->reg_save_area + v159);
          param->gp_offset = v159 + 8;
        }
        v561 = *v160;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v561 > 2 )
          return result;
        data->set.ipver = v561;
        return CURLE_OK;
      case CURLOPT_MAXFILESIZE:
LABEL_27:
        v20 = (int)param->gp_offset;
        if ( v20 > 0x28 )
        {
          v21 = (curl_off_t *)param->overflow_arg_area;
          param->overflow_arg_area = v21 + 1;
        }
        else
        {
          v21 = (curl_off_t *)((char *)param->reg_save_area + v20);
          param->gp_offset = v20 + 8;
        }
        v40 = *v21;
        if ( v40 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.max_filesize = v40;
        return CURLE_OK;
      case CURLOPT_USE_SSL:
        v161 = (int)param->gp_offset;
        if ( v161 > 0x28 )
        {
          v162 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v162 + 1;
        }
        else
        {
          v162 = (unsigned __int64 *)((char *)param->reg_save_area + v161);
          param->gp_offset = v161 + 8;
        }
        v562 = *v162;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v562 > 3 )
          return result;
        data->set.use_ssl = v562;
        return CURLE_OK;
      case CURLOPT_TCP_NODELAY:
        v163 = (int)param->gp_offset;
        if ( v163 > 0x28 )
        {
          v164 = param->overflow_arg_area;
          param->overflow_arg_area = v164 + 1;
        }
        else
        {
          v164 = (char *)param->reg_save_area + v163;
          param->gp_offset = v163 + 8;
        }
        v563 = *v164 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFF7FFFFFFFFLL;
        v510 = v563 << 35;
        goto LABEL_848;
      case CURLOPT_FTPSSLAUTH:
        v165 = (int)param->gp_offset;
        if ( v165 > 0x28 )
        {
          v166 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v166 + 1;
        }
        else
        {
          v166 = (unsigned __int64 *)((char *)param->reg_save_area + v165);
          param->gp_offset = v165 + 8;
        }
        v564 = *v166;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v564 > 2 )
          return result;
        data->set.ftpsslauth = v564;
        return CURLE_OK;
      case CURLOPT_IGNORE_CONTENT_LENGTH:
        v167 = (int)param->gp_offset;
        if ( v167 > 0x28 )
        {
          v168 = param->overflow_arg_area;
          param->overflow_arg_area = v168 + 1;
        }
        else
        {
          v168 = (char *)param->reg_save_area + v167;
          param->gp_offset = v167 + 8;
        }
        v565 = *v168 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFEFFFFFFFFFLL;
        v510 = v565 << 36;
        goto LABEL_848;
      case CURLOPT_FTP_SKIP_PASV_IP:
        v169 = (int)param->gp_offset;
        if ( v169 > 0x28 )
        {
          v170 = param->overflow_arg_area;
          param->overflow_arg_area = v170 + 1;
        }
        else
        {
          v170 = (char *)param->reg_save_area + v169;
          param->gp_offset = v169 + 8;
        }
        v566 = *v170 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFDFFFFFFFFFLL;
        v510 = v566 << 37;
        goto LABEL_848;
      case CURLOPT_FTP_FILEMETHOD:
        v171 = (int)param->gp_offset;
        if ( v171 > 0x28 )
        {
          v172 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v172 + 1;
        }
        else
        {
          v172 = (unsigned __int64 *)((char *)param->reg_save_area + v171);
          param->gp_offset = v171 + 8;
        }
        v567 = *v172;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v567 > 3 )
          return result;
        data->set.ftp_filemethod = v567;
        return CURLE_OK;
      case CURLOPT_LOCALPORT:
        v173 = (int)param->gp_offset;
        if ( v173 > 0x28 )
        {
          v174 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v174 + 1;
        }
        else
        {
          v174 = (unsigned __int64 *)((char *)param->reg_save_area + v173);
          param->gp_offset = v173 + 8;
        }
        v568 = *v174;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v568 > 0xFFFF )
          return result;
        data->set.localport = v568;
        return CURLE_OK;
      case CURLOPT_LOCALPORTRANGE:
        v175 = (int)param->gp_offset;
        if ( v175 > 0x28 )
        {
          v176 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v176 + 1;
        }
        else
        {
          v176 = (unsigned __int64 *)((char *)param->reg_save_area + v175);
          param->gp_offset = v175 + 8;
        }
        v569 = *v176;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v569 > 0xFFFF )
          return result;
        data->set.localportrange = v569 & 0x7FFFFFFF;
        return CURLE_OK;
      case CURLOPT_CONNECT_ONLY:
        v177 = (int)param->gp_offset;
        if ( v177 > 0x28 )
        {
          v178 = param->overflow_arg_area;
          param->overflow_arg_area = v178 + 1;
        }
        else
        {
          v178 = (char *)param->reg_save_area + v177;
          param->gp_offset = v177 + 8;
        }
        v570 = *v178 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFBFFFFFFFFFLL;
        v510 = v570 << 38;
        goto LABEL_848;
      case CURLOPT_SSL_SESSIONID_CACHE:
        v179 = (int)param->gp_offset;
        if ( v179 > 0x28 )
        {
          v180 = param->overflow_arg_area;
          param->overflow_arg_area = v180 + 1;
        }
        else
        {
          v180 = (char *)param->reg_save_area + v179;
          param->gp_offset = v179 + 8;
        }
        v571 = 8 * (*v180 != 0);
        v572 = *((_BYTE *)&data->set.proxy_ssl.primary + 72);
        *((_BYTE *)&data->set.ssl.primary + 72) = v571 | *((_BYTE *)&data->set.ssl.primary + 72) & 0xF7;
        *((_BYTE *)&data->set.proxy_ssl.primary + 72) = v571 | v572 & 0xF7;
        return CURLE_OK;
      case CURLOPT_FTP_SSL_CCC:
        v181 = (int)param->gp_offset;
        if ( v181 > 0x28 )
        {
          v182 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v182 + 1;
        }
        else
        {
          v182 = (unsigned __int64 *)((char *)param->reg_save_area + v181);
          param->gp_offset = v181 + 8;
        }
        v573 = *v182;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v573 > 2 )
          return result;
        data->set.ftp_ccc = v573;
        return CURLE_OK;
      case CURLOPT_TIMEOUT_MS:
        v183 = (int)param->gp_offset;
        if ( v183 > 0x28 )
        {
          v184 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v184 + 1;
        }
        else
        {
          v184 = (__int64 *)((char *)param->reg_save_area + v183);
          param->gp_offset = v183 + 8;
        }
        v507 = *v184;
        if ( v507 >= 0 )
          goto LABEL_747;
        return CURLE_BAD_FUNCTION_ARGUMENT;
      case CURLOPT_CONNECTTIMEOUT_MS:
        v185 = (int)param->gp_offset;
        if ( v185 > 0x28 )
        {
          v186 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v186 + 1;
        }
        else
        {
          v186 = (__int64 *)((char *)param->reg_save_area + v185);
          param->gp_offset = v185 + 8;
        }
        v538 = *v186;
        if ( v538 >= 0 )
          goto LABEL_750;
        return CURLE_BAD_FUNCTION_ARGUMENT;
      case CURLOPT_HTTP_TRANSFER_DECODING:
        v187 = (int)param->gp_offset;
        if ( v187 > 0x28 )
        {
          v188 = param->overflow_arg_area;
          param->overflow_arg_area = v188 + 1;
        }
        else
        {
          v188 = (char *)param->reg_save_area + v187;
          param->gp_offset = v187 + 8;
        }
        v574 = *v188 == 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFF7FFFFFFFFFLL;
        v510 = v574 << 39;
        goto LABEL_848;
      case CURLOPT_HTTP_CONTENT_DECODING:
        v189 = (int)param->gp_offset;
        if ( v189 > 0x28 )
        {
          v190 = param->overflow_arg_area;
          param->overflow_arg_area = v190 + 1;
        }
        else
        {
          v190 = (char *)param->reg_save_area + v189;
          param->gp_offset = v189 + 8;
        }
        v575 = *v190 == 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFEFFFFFFFFFFLL;
        v510 = v575 << 40;
        goto LABEL_848;
      case CURLOPT_NEW_FILE_PERMS:
        v191 = (int)param->gp_offset;
        if ( v191 > 0x28 )
        {
          v192 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v192 + 1;
        }
        else
        {
          v192 = (unsigned __int64 *)((char *)param->reg_save_area + v191);
          param->gp_offset = v191 + 8;
        }
        v576 = *v192;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v576 > 0x1FF )
          return result;
        data->set.new_file_perms = v576;
        return CURLE_OK;
      case CURLOPT_NEW_DIRECTORY_PERMS:
        v193 = (int)param->gp_offset;
        if ( v193 > 0x28 )
        {
          v194 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v194 + 1;
        }
        else
        {
          v194 = (unsigned __int64 *)((char *)param->reg_save_area + v193);
          param->gp_offset = v193 + 8;
        }
        v577 = *v194;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v577 > 0x1FF )
          return result;
        data->set.new_directory_perms = v577;
        return CURLE_OK;
      case CURLOPT_POSTREDIR:
        v195 = (int)param->gp_offset;
        if ( v195 > 0x28 )
        {
          v196 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v196 + 1;
        }
        else
        {
          v196 = (__int64 *)((char *)param->reg_save_area + v195);
          param->gp_offset = v195 + 8;
        }
        v578 = *v196;
        if ( v578 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.keep_post = v578 & 7;
        return CURLE_OK;
      case CURLOPT_PROXY_TRANSFER_MODE:
        v197 = (int)param->gp_offset;
        if ( v197 > 0x28 )
        {
          v198 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v198 + 1;
        }
        else
        {
          v198 = (__int64 *)((char *)param->reg_save_area + v197);
          param->gp_offset = v197 + 8;
        }
        v579 = *v198;
        if ( v579 == 1 )
        {
          *((_BYTE *)&data->set + 2237) |= 2u;
          return CURLE_OK;
        }
        else
        {
          v6 = CURLE_UNKNOWN_OPTION;
          if ( !v579 )
          {
            *((_BYTE *)&data->set + 2237) &= ~2u;
            return CURLE_OK;
          }
        }
        return v6;
      case CURLOPT_ADDRESS_SCOPE:
        v199 = (int)param->gp_offset;
        if ( v199 > 0x28 )
        {
          v200 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v200 + 1;
        }
        else
        {
          v200 = (unsigned __int64 *)((char *)param->reg_save_area + v199);
          param->gp_offset = v199 + 8;
        }
        v580 = *v200;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v580 > 0xF )
          return result;
        data->set.scope_id = v580;
        return CURLE_OK;
      case CURLOPT_CERTINFO:
        v6 = CURLE_NOT_BUILT_IN;
        if ( (Curl_ssl->supports & 2) == 0 )
          return v6;
        v201 = (int)param->gp_offset;
        if ( v201 > 0x28 )
        {
          v202 = param->overflow_arg_area;
          param->overflow_arg_area = v202 + 1;
        }
        else
        {
          v202 = (char *)param->reg_save_area + v201;
          param->gp_offset = v201 + 8;
        }
        v790 = *v202 != 0;
        v791 = *((_BYTE *)&data->set.ssl + 180) & 0xFE;
        goto LABEL_1314;
      case CURLOPT_TFTP_BLKSIZE:
        v203 = (int)param->gp_offset;
        if ( v203 > 0x28 )
        {
          v204 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v204 + 1;
        }
        else
        {
          v204 = (__int64 *)((char *)param->reg_save_area + v203);
          param->gp_offset = v203 + 8;
        }
        v581 = *v204;
        if ( v581 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.tftp_blksize = v581;
        return CURLE_OK;
      case CURLOPT_PROTOCOLS:
        v205 = (int)param->gp_offset;
        if ( v205 > 0x28 )
        {
          v206 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v206 + 1;
        }
        else
        {
          v206 = (__int64 *)((char *)param->reg_save_area + v205);
          param->gp_offset = v205 + 8;
        }
        data->set.allowed_protocols = *v206;
        return CURLE_OK;
      case CURLOPT_REDIR_PROTOCOLS:
        v207 = (int)param->gp_offset;
        if ( v207 > 0x28 )
        {
          v208 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v208 + 1;
        }
        else
        {
          v208 = (__int64 *)((char *)param->reg_save_area + v207);
          param->gp_offset = v207 + 8;
        }
        data->set.redir_protocols = *v208;
        return CURLE_OK;
      case CURLOPT_FTP_USE_PRET:
        v209 = (int)param->gp_offset;
        if ( v209 > 0x28 )
        {
          v210 = param->overflow_arg_area;
          param->overflow_arg_area = v210 + 1;
        }
        else
        {
          v210 = (char *)param->reg_save_area + v209;
          param->gp_offset = v209 + 8;
        }
        v582 = *v210 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFEFFFFFFFFLL;
        v510 = v582 << 32;
        goto LABEL_848;
      case CURLOPT_RTSP_REQUEST:
        v211 = (int)param->gp_offset;
        if ( v211 > 0x28 )
        {
          v212 = param->overflow_arg_area;
          param->overflow_arg_area = v212 + 1;
        }
        else
        {
          v212 = (char *)param->reg_save_area + v211;
          param->gp_offset = v211 + 8;
        }
        v583 = *v212 - 1LL;
        v584 = v583 + 1;
        v6 = CURLE_OK;
        if ( v583 >= 0xB )
          v584 = RTSPREQ_NONE;
        data->set.rtspreq = v584;
        return v6;
      case CURLOPT_RTSP_CLIENT_CSEQ:
      case CURLOPT_RTSP_SERVER_CSEQ:
        v26 = (int)param->gp_offset;
        if ( v26 > 0x28 )
        {
          v27 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v27 + 1;
        }
        else
        {
          v27 = (__int64 *)((char *)param->reg_save_area + v26);
          param->gp_offset = v26 + 8;
        }
        data->state.rtsp_next_client_CSeq = *v27;
        return CURLE_OK;
      case CURLOPT_WILDCARDMATCH:
        v213 = (int)param->gp_offset;
        if ( v213 > 0x28 )
        {
          v214 = param->overflow_arg_area;
          param->overflow_arg_area = v214 + 1;
        }
        else
        {
          v214 = (char *)param->reg_save_area + v213;
          param->gp_offset = v213 + 8;
        }
        v585 = *v214 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFF7FFFFFFFFFFLL;
        v510 = v585 << 43;
        goto LABEL_848;
      case CURLOPT_TRANSFER_ENCODING:
        v215 = (int)param->gp_offset;
        if ( v215 > 0x28 )
        {
          v216 = param->overflow_arg_area;
          param->overflow_arg_area = v216 + 1;
        }
        else
        {
          v216 = (char *)param->reg_save_area + v215;
          param->gp_offset = v215 + 8;
        }
        v586 = *v216 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFF7FFFFLL;
        v510 = v586 << 19;
        goto LABEL_848;
      case CURLOPT_GSSAPI_DELEGATION:
        v217 = (int)param->gp_offset;
        if ( v217 > 0x28 )
        {
          v218 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v218 + 1;
        }
        else
        {
          v218 = (__int64 *)((char *)param->reg_save_area + v217);
          param->gp_offset = v217 + 8;
        }
        v587 = *v218;
        if ( v587 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.gssapi_delegation = v587;
        return CURLE_OK;
      case CURLOPT_ACCEPTTIMEOUT_MS:
        v219 = (int)param->gp_offset;
        if ( v219 > 0x28 )
        {
          v220 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v220 + 1;
        }
        else
        {
          v220 = (__int64 *)((char *)param->reg_save_area + v219);
          param->gp_offset = v219 + 8;
        }
        v588 = *v220;
        if ( v588 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.accepttimeout = v588;
        return CURLE_OK;
      case CURLOPT_TCP_KEEPALIVE:
        v221 = (int)param->gp_offset;
        if ( v221 > 0x28 )
        {
          v222 = param->overflow_arg_area;
          param->overflow_arg_area = v222 + 1;
        }
        else
        {
          v222 = (char *)param->reg_save_area + v221;
          param->gp_offset = v221 + 8;
        }
        v589 = *v222 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFEFFFFFFFFFFFLL;
        v510 = v589 << 44;
        goto LABEL_848;
      case CURLOPT_TCP_KEEPIDLE:
        v223 = (int)param->gp_offset;
        if ( v223 > 0x28 )
        {
          v224 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v224 + 1;
        }
        else
        {
          v224 = (__int64 *)((char *)param->reg_save_area + v223);
          param->gp_offset = v223 + 8;
        }
        v590 = *v224;
        if ( v590 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.tcp_keepidle = v590;
        return CURLE_OK;
      case CURLOPT_TCP_KEEPINTVL:
        v225 = (int)param->gp_offset;
        if ( v225 > 0x28 )
        {
          v226 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v226 + 1;
        }
        else
        {
          v226 = (__int64 *)((char *)param->reg_save_area + v225);
          param->gp_offset = v225 + 8;
        }
        v591 = *v226;
        if ( v591 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.tcp_keepintvl = v591;
        return CURLE_OK;
      case CURLOPT_SSL_OPTIONS:
        v227 = (int)param->gp_offset;
        if ( v227 > 0x28 )
        {
          v228 = (char *)param->overflow_arg_area;
          param->overflow_arg_area = v228 + 8;
        }
        else
        {
          v228 = (char *)param->reg_save_area + v227;
          param->gp_offset = v227 + 8;
        }
        *((_BYTE *)&data->set.ssl + 180) = (4 * *v228) & 4 | *((_BYTE *)&data->set.ssl + 180) & 0xF3 | (4 * *v228) & 8;
        return CURLE_OK;
      case CURLOPT_SASL_IR:
        v229 = (int)param->gp_offset;
        if ( v229 > 0x28 )
        {
          v230 = param->overflow_arg_area;
          param->overflow_arg_area = v230 + 1;
        }
        else
        {
          v230 = (char *)param->reg_save_area + v229;
          param->gp_offset = v229 + 8;
        }
        v592 = *v230 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFBFFFFFFFFFFLL;
        v510 = v592 << 42;
        goto LABEL_848;
      case CURLOPT_SSL_ENABLE_NPN:
        v231 = (int)param->gp_offset;
        if ( v231 > 0x28 )
        {
          v232 = param->overflow_arg_area;
          param->overflow_arg_area = v232 + 1;
        }
        else
        {
          v232 = (char *)param->reg_save_area + v231;
          param->gp_offset = v231 + 8;
        }
        v593 = *v232 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFBFFFFFFFFFFFLL;
        v510 = v593 << 46;
        goto LABEL_848;
      case CURLOPT_SSL_ENABLE_ALPN:
        v233 = (int)param->gp_offset;
        if ( v233 > 0x28 )
        {
          v234 = param->overflow_arg_area;
          param->overflow_arg_area = v234 + 1;
        }
        else
        {
          v234 = (char *)param->reg_save_area + v233;
          param->gp_offset = v233 + 8;
        }
        v594 = *v234 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFF7FFFFFFFFFFFLL;
        v510 = v594 << 47;
        goto LABEL_848;
      case CURLOPT_EXPECT_100_TIMEOUT_MS:
        v235 = (int)param->gp_offset;
        if ( v235 > 0x28 )
        {
          v236 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v236 + 1;
        }
        else
        {
          v236 = (__int64 *)((char *)param->reg_save_area + v235);
          param->gp_offset = v235 + 8;
        }
        v595 = *v236;
        if ( v595 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.expect_100_timeout = v595;
        return CURLE_OK;
      case CURLOPT_HEADEROPT:
        v237 = (int)param->gp_offset;
        if ( v237 > 0x28 )
        {
          v238 = param->overflow_arg_area;
          param->overflow_arg_area = v238 + 1;
        }
        else
        {
          v238 = (char *)param->reg_save_area + v237;
          param->gp_offset = v237 + 8;
        }
        v596 = (16 * (unsigned __int8)*v238) & 0x10;
        v597 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFFFEFLL;
        goto LABEL_866;
      case CURLOPT_SSL_VERIFYSTATUS:
        v6 = CURLE_NOT_BUILT_IN;
        if ( !Curl_ssl->cert_status_request() )
          return v6;
        v239 = (int)param->gp_offset;
        if ( v239 > 0x28 )
        {
          v240 = param->overflow_arg_area;
          param->overflow_arg_area = v240 + 1;
        }
        else
        {
          v240 = (char *)param->reg_save_area + v239;
          param->gp_offset = v239 + 8;
        }
        v529 = 4 * (*v240 != 0);
        *((_BYTE *)&data->set.ssl.primary + 72) = v529 | *((_BYTE *)&data->set.ssl.primary + 72) & 0xFB;
        conn = data->conn;
        if ( !conn )
          return CURLE_OK;
        v531 = *((_BYTE *)&conn->ssl_config + 72) & 0xFB;
        goto LABEL_1311;
      case CURLOPT_SSL_FALSESTART:
        v6 = CURLE_NOT_BUILT_IN;
        if ( !Curl_ssl->false_start() )
          return v6;
        v241 = (int)param->gp_offset;
        if ( v241 > 0x28 )
        {
          v242 = param->overflow_arg_area;
          param->overflow_arg_area = v242 + 1;
        }
        else
        {
          v242 = (char *)param->reg_save_area + v241;
          param->gp_offset = v241 + 8;
        }
        v790 = 2 * (*v242 != 0);
        v791 = *((_BYTE *)&data->set.ssl + 180) & 0xFD;
LABEL_1314:
        *((_BYTE *)&data->set.ssl + 180) = v790 | v791;
        return CURLE_OK;
      case CURLOPT_PATH_AS_IS:
        v243 = (int)param->gp_offset;
        if ( v243 > 0x28 )
        {
          v244 = param->overflow_arg_area;
          param->overflow_arg_area = v244 + 1;
        }
        else
        {
          v244 = (char *)param->reg_save_area + v243;
          param->gp_offset = v243 + 8;
        }
        v598 = *v244 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFEFFFFFFFFFFFFLL;
        v510 = v598 << 48;
        goto LABEL_848;
      case CURLOPT_PIPEWAIT:
        v245 = (int)param->gp_offset;
        if ( v245 > 0x28 )
        {
          v246 = param->overflow_arg_area;
          param->overflow_arg_area = v246 + 1;
        }
        else
        {
          v246 = (char *)param->reg_save_area + v245;
          param->gp_offset = v245 + 8;
        }
        v599 = *v246 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFDFFFFFFFFFFFFLL;
        v510 = v599 << 49;
        goto LABEL_848;
      case CURLOPT_STREAM_WEIGHT:
        return result;
      case CURLOPT_TFTP_NO_OPTIONS:
        v247 = (int)param->gp_offset;
        if ( v247 > 0x28 )
        {
          v248 = param->overflow_arg_area;
          param->overflow_arg_area = v248 + 1;
        }
        else
        {
          v248 = (char *)param->reg_save_area + v247;
          param->gp_offset = v247 + 8;
        }
        v284 = (*((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFFFF7LL) + 8LL * (*v248 != 0);
        goto LABEL_849;
      case CURLOPT_TCP_FASTOPEN:
        v249 = (int)param->gp_offset;
        if ( v249 > 0x28 )
        {
          v250 = param->overflow_arg_area;
          param->overflow_arg_area = v250 + 1;
        }
        else
        {
          v250 = (char *)param->reg_save_area + v249;
          param->gp_offset = v249 + 8;
        }
        v600 = *v250 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFDFFFFFFFFFFFLL;
        v510 = v600 << 45;
        goto LABEL_848;
      case CURLOPT_KEEP_SENDING_ON_ERROR:
        v251 = (int)param->gp_offset;
        if ( v251 > 0x28 )
        {
          v252 = param->overflow_arg_area;
          param->overflow_arg_area = v252 + 1;
        }
        else
        {
          v252 = (char *)param->reg_save_area + v251;
          param->gp_offset = v251 + 8;
        }
        v601 = *v252 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFDFFFFLL;
        v510 = v601 << 17;
        goto LABEL_848;
      case CURLOPT_PROXY_SSL_VERIFYPEER:
        v253 = (int)param->gp_offset;
        if ( v253 > 0x28 )
        {
          v254 = param->overflow_arg_area;
          param->overflow_arg_area = v254 + 1;
        }
        else
        {
          v254 = (char *)param->reg_save_area + v253;
          param->gp_offset = v253 + 8;
        }
        v602 = *v254 != 0;
        *((_BYTE *)&data->set.proxy_ssl.primary + 72) = v602 | *((_BYTE *)&data->set.proxy_ssl.primary + 72) & 0xFE;
        v603 = data->conn;
        if ( !v603 )
          return CURLE_OK;
        v604 = *((_BYTE *)&v603->proxy_ssl_config + 72) & 0xFE;
        goto LABEL_873;
      case CURLOPT_PROXY_SSL_VERIFYHOST:
        v255 = (int)param->gp_offset;
        if ( v255 > 0x28 )
        {
          v256 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v256 + 1;
        }
        else
        {
          v256 = (__int64 *)((char *)param->reg_save_area + v255);
          param->gp_offset = v255 + 8;
        }
        v605 = *v256;
        if ( v605 == 1 )
        {
LABEL_830:
          Curl_failf(data, "CURLOPT_SSL_VERIFYHOST no longer supports 1 as value!");
          return CURLE_BAD_FUNCTION_ARGUMENT;
        }
        v602 = 2 * (v605 != 0);
        *((_BYTE *)&data->set.proxy_ssl.primary + 72) = v602 | *((_BYTE *)&data->set.proxy_ssl.primary + 72) & 0xFD;
        v603 = data->conn;
        if ( !v603 )
          return CURLE_OK;
        v604 = *((_BYTE *)&v603->proxy_ssl_config + 72) & 0xFD;
LABEL_873:
        *((_BYTE *)&v603->proxy_ssl_config + 72) = v602 | v604;
        return CURLE_OK;
      case CURLOPT_PROXY_SSL_OPTIONS:
        v257 = (int)param->gp_offset;
        if ( v257 > 0x28 )
        {
          v258 = (char *)param->overflow_arg_area;
          param->overflow_arg_area = v258 + 8;
        }
        else
        {
          v258 = (char *)param->reg_save_area + v257;
          param->gp_offset = v257 + 8;
        }
        *((_BYTE *)&data->set.proxy_ssl + 180) = (4 * *v258) & 4
                                               | *((_BYTE *)&data->set.proxy_ssl + 180) & 0xF3
                                               | (4 * *v258) & 8;
        return CURLE_OK;
      case CURLOPT_SUPPRESS_CONNECT_HEADERS:
        v259 = (int)param->gp_offset;
        if ( v259 > 0x28 )
        {
          v260 = param->overflow_arg_area;
          param->overflow_arg_area = v260 + 1;
        }
        else
        {
          v260 = (char *)param->reg_save_area + v259;
          param->gp_offset = v259 + 8;
        }
        v606 = *v260 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFBFFFFFFFFFFFFLL;
        v510 = v606 << 50;
        goto LABEL_848;
      case CURLOPT_SOCKS5_AUTH:
        v261 = (int)param->gp_offset;
        if ( v261 > 0x28 )
        {
          v262 = (unsigned __int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v262 + 1;
        }
        else
        {
          v262 = (unsigned __int64 *)((char *)param->reg_save_area + v261);
          param->gp_offset = v261 + 8;
        }
        v607 = *v262;
        data->set.socks5auth = v607;
        return 4 * ((v607 & 0xFFFFFFFFFFFFFFFALL) != 0);
      case CURLOPT_SSH_COMPRESSION:
        v263 = (int)param->gp_offset;
        if ( v263 > 0x28 )
        {
          v264 = param->overflow_arg_area;
          param->overflow_arg_area = v264 + 1;
        }
        else
        {
          v264 = (char *)param->reg_save_area + v263;
          param->gp_offset = v263 + 8;
        }
        v608 = *v264 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFFEFFLL;
        v510 = v608 << 8;
        goto LABEL_848;
      case CURLOPT_HAPPY_EYEBALLS_TIMEOUT_MS:
        v265 = (int)param->gp_offset;
        if ( v265 > 0x28 )
        {
          v266 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v266 + 1;
        }
        else
        {
          v266 = (__int64 *)((char *)param->reg_save_area + v265);
          param->gp_offset = v265 + 8;
        }
        v609 = *v266;
        if ( v609 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.happy_eyeballs_timeout = v609;
        return CURLE_OK;
      case CURLOPT_HAPROXYPROTOCOL:
        v267 = (int)param->gp_offset;
        if ( v267 > 0x28 )
        {
          v268 = param->overflow_arg_area;
          param->overflow_arg_area = v268 + 1;
        }
        else
        {
          v268 = (char *)param->reg_save_area + v267;
          param->gp_offset = v267 + 8;
        }
        v610 = *v268 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFDFFFFFFFFFFFFFLL;
        v510 = v610 << 53;
        goto LABEL_848;
      case CURLOPT_DNS_SHUFFLE_ADDRESSES:
        v269 = (int)param->gp_offset;
        if ( v269 > 0x28 )
        {
          v270 = param->overflow_arg_area;
          param->overflow_arg_area = v270 + 1;
        }
        else
        {
          v270 = (char *)param->reg_save_area + v269;
          param->gp_offset = v269 + 8;
        }
        v611 = *v270 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFFF7FFFFFFFFFFFFLL;
        v510 = v611 << 51;
        goto LABEL_848;
      case CURLOPT_DISALLOW_USERNAME_IN_URL:
        v271 = (int)param->gp_offset;
        if ( v271 > 0x28 )
        {
          v272 = param->overflow_arg_area;
          param->overflow_arg_area = v272 + 1;
        }
        else
        {
          v272 = (char *)param->reg_save_area + v271;
          param->gp_offset = v271 + 8;
        }
        v612 = *v272 != 0;
        v511 = *((_QWORD *)&data->set + 279) & 0xFF7FFFFFFFFFFFFFLL;
        v510 = v612 << 55;
LABEL_848:
        v284 = v510 | v511;
LABEL_849:
        *((_QWORD *)&data->set + 279) = v284;
        return CURLE_OK;
      case CURLOPT_UPLOAD_BUFFERSIZE:
        v273 = (int)param->gp_offset;
        if ( v273 > 0x28 )
        {
          v274 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v274 + 1;
        }
        else
        {
          v274 = (__int64 *)((char *)param->reg_save_area + v273);
          param->gp_offset = v273 + 8;
        }
        v613 = *v274;
        v614 = 0x4000;
        if ( v613 > 0x3FFF )
          v614 = v613;
        v615 = 0x200000;
        if ( v614 < 2097153 )
          v615 = v614;
        data->set.upload_buffer_size = v615;
        Curl_cfree(data->state.ulbuf);
        data->state.ulbuf = 0;
        return CURLE_OK;
      case CURLOPT_UPKEEP_INTERVAL_MS:
        v275 = (int)param->gp_offset;
        if ( v275 > 0x28 )
        {
          v276 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v276 + 1;
        }
        else
        {
          v276 = (__int64 *)((char *)param->reg_save_area + v275);
          param->gp_offset = v275 + 8;
        }
        v616 = *v276;
        if ( v616 >= 0 )
        {
          data->set.upkeep_interval_ms = v616;
          return CURLE_OK;
        }
        return CURLE_BAD_FUNCTION_ARGUMENT;
      case CURLOPT_HTTP09_ALLOWED:
        v277 = (int)param->gp_offset;
        if ( v277 > 0x28 )
        {
          v278 = (__int64 *)param->overflow_arg_area;
          param->overflow_arg_area = v278 + 1;
        }
        else
        {
          v278 = (__int64 *)((char *)param->reg_save_area + v277);
          param->gp_offset = v277 + 8;
        }
        v617 = *v278;
        result = CURLE_BAD_FUNCTION_ARGUMENT;
        if ( v617 > 1 )
          return result;
        v618 = v617 != 0;
        v597 = *((_QWORD *)&data->set + 279) & 0xFBFFFFFFFFFFFFFFLL;
        v596 = v618 << 58;
LABEL_866:
        *((_QWORD *)&data->set + 279) = v596 | v597;
        return CURLE_OK;
      default:
        return CURLE_UNKNOWN_OPTION;
    }
  }
  if ( option > 20055 )
  {
    if ( option <= (CURLOPT_UPLOAD_BUFFERSIZE|CURLOPT_TIMEVALUE|0x4E00) )
    {
      switch ( option )
      {
        case 20056:
          v10 = (int)param->gp_offset;
          if ( v10 > 0x28 )
          {
            v11 = (curl_progress_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v11 + 1;
          }
          else
          {
            v11 = (curl_progress_callback *)((char *)param->reg_save_area + v10);
            param->gp_offset = v10 + 8;
          }
          v502 = (curl_xferinfo_callback)*v11;
          data->set.fprogress = *v11;
          goto LABEL_590;
        case 20057:
        case 20058:
        case 20059:
        case 20060:
        case 20061:
        case 20062:
        case 20063:
        case 20064:
        case 20065:
        case 20066:
        case 20067:
        case 20068:
        case 20069:
        case 20070:
        case 20071:
        case 20072:
        case 20073:
        case 20074:
        case 20075:
        case 20076:
        case 20077:
        case 20078:
        case 20080:
        case 20081:
        case 20082:
        case 20083:
        case 20084:
        case 20085:
        case 20086:
        case 20087:
        case 20088:
        case 20089:
        case 20090:
        case 20091:
        case 20092:
        case 20093:
        case 20095:
        case 20096:
        case 20097:
        case 20098:
        case 20099:
        case 20100:
        case 20101:
        case 20102:
        case 20103:
        case 20104:
        case 20105:
        case 20106:
        case 20107:
        case 20109:
        case 20110:
        case 20111:
        case 20112:
        case 20113:
        case 20114:
        case 20115:
        case 20116:
        case 20117:
        case 20118:
        case 20119:
        case 20120:
        case 20121:
        case 20122:
        case 20123:
        case 20124:
        case 20125:
        case 20126:
        case 20127:
        case 20128:
        case 20129:
        case 20131:
        case 20132:
        case 20133:
        case 20134:
        case 20135:
        case 20136:
        case 20137:
        case 20138:
        case 20139:
        case 20140:
        case 20141:
        case 20145:
        case 20146:
        case 20147:
        case 20149:
        case 20150:
        case 20151:
        case 20152:
        case 20153:
        case 20154:
        case 20155:
        case 20156:
        case 20157:
        case 20158:
        case 20159:
        case 20160:
        case 20161:
        case 20162:
        case 20164:
        case 20165:
        case 20166:
        case 20168:
        case 20169:
        case 20170:
        case 20171:
        case 20172:
        case 20173:
        case 20174:
        case 20175:
        case 20176:
        case 20177:
        case 20178:
        case 20179:
        case 20180:
        case 20181:
        case 20182:
        case 20183:
        case 20184:
        case 20185:
        case 20186:
        case 20187:
        case 20188:
        case 20189:
        case 20190:
        case 20191:
        case 20192:
        case 20193:
        case 20194:
        case 20195:
        case 20197:
        case 20201:
        case 20202:
        case 20203:
        case 20204:
        case 20205:
        case 20206:
        case 20207:
        case 20209:
        case 20210:
        case 20211:
        case 20212:
        case 20213:
        case 20214:
        case 20215:
        case 20216:
        case 20217:
        case 20218:
          return CURLE_UNKNOWN_OPTION;
        case 20079:
          v43 = (int)param->gp_offset;
          if ( v43 > 0x28 )
          {
            v44 = (curl_write_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v44 + 1;
          }
          else
          {
            v44 = (curl_write_callback *)((char *)param->reg_save_area + v43);
            param->gp_offset = v43 + 8;
          }
          data->set.fwrite_header = *v44;
          return CURLE_OK;
        case 20094:
          v45 = (int)param->gp_offset;
          if ( v45 > 0x28 )
          {
            v46 = (curl_debug_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v46 + 1;
          }
          else
          {
            v46 = (curl_debug_callback *)((char *)param->reg_save_area + v45);
            param->gp_offset = v45 + 8;
          }
          data->set.fdebug = *v46;
          return CURLE_OK;
        case 20108:
          v6 = CURLE_NOT_BUILT_IN;
          if ( (Curl_ssl->supports & 8) != 0 )
          {
            v47 = (int)param->gp_offset;
            if ( v47 > 0x28 )
            {
              v48 = (curl_ssl_ctx_callback *)param->overflow_arg_area;
              param->overflow_arg_area = v48 + 1;
            }
            else
            {
              v48 = (curl_ssl_ctx_callback *)((char *)param->reg_save_area + v47);
              param->gp_offset = v47 + 8;
            }
            data->set.ssl.fsslctx = *v48;
            return CURLE_OK;
          }
          return v6;
        case 20130:
          v49 = (int)param->gp_offset;
          if ( v49 > 0x28 )
          {
            v50 = (curl_ioctl_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v50 + 1;
          }
          else
          {
            v50 = (curl_ioctl_callback *)((char *)param->reg_save_area + v49);
            param->gp_offset = v49 + 8;
          }
          data->set.ioctl_func = *v50;
          return CURLE_OK;
        case 20142:
          v51 = (int)param->gp_offset;
          if ( v51 > 0x28 )
          {
            v52 = (curl_conv_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v52 + 1;
          }
          else
          {
            v52 = (curl_conv_callback *)((char *)param->reg_save_area + v51);
            param->gp_offset = v51 + 8;
          }
          data->set.convfromnetwork = *v52;
          return CURLE_OK;
        case 20143:
          v53 = (int)param->gp_offset;
          if ( v53 > 0x28 )
          {
            v54 = (curl_conv_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v54 + 1;
          }
          else
          {
            v54 = (curl_conv_callback *)((char *)param->reg_save_area + v53);
            param->gp_offset = v53 + 8;
          }
          data->set.convtonetwork = *v54;
          return CURLE_OK;
        case 20144:
          v55 = (int)param->gp_offset;
          if ( v55 > 0x28 )
          {
            v56 = (curl_conv_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v56 + 1;
          }
          else
          {
            v56 = (curl_conv_callback *)((char *)param->reg_save_area + v55);
            param->gp_offset = v55 + 8;
          }
          data->set.convfromutf8 = *v56;
          return CURLE_OK;
        case 20148:
          v57 = (int)param->gp_offset;
          if ( v57 > 0x28 )
          {
            v58 = (curl_sockopt_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v58 + 1;
          }
          else
          {
            v58 = (curl_sockopt_callback *)((char *)param->reg_save_area + v57);
            param->gp_offset = v57 + 8;
          }
          data->set.fsockopt = *v58;
          return CURLE_OK;
        case 20163:
          v59 = (int)param->gp_offset;
          if ( v59 > 0x28 )
          {
            v60 = (curl_opensocket_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v60 + 1;
          }
          else
          {
            v60 = (curl_opensocket_callback *)((char *)param->reg_save_area + v59);
            param->gp_offset = v59 + 8;
          }
          data->set.fopensocket = *v60;
          return CURLE_OK;
        case 20167:
          v61 = (int)param->gp_offset;
          if ( v61 > 0x28 )
          {
            v62 = (curl_seek_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v62 + 1;
          }
          else
          {
            v62 = (curl_seek_callback *)((char *)param->reg_save_area + v61);
            param->gp_offset = v61 + 8;
          }
          data->set.seek_func = *v62;
          return CURLE_OK;
        case 20196:
          v63 = (int)param->gp_offset;
          if ( v63 > 0x28 )
          {
            v64 = (curl_write_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v64 + 1;
          }
          else
          {
            v64 = (curl_write_callback *)((char *)param->reg_save_area + v63);
            param->gp_offset = v63 + 8;
          }
          data->set.fwrite_rtp = *v64;
          return CURLE_OK;
        case 20198:
          v65 = (int)param->gp_offset;
          if ( v65 > 0x28 )
          {
            v66 = (curl_chunk_bgn_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v66 + 1;
          }
          else
          {
            v66 = (curl_chunk_bgn_callback *)((char *)param->reg_save_area + v65);
            param->gp_offset = v65 + 8;
          }
          data->set.chunk_bgn = *v66;
          return CURLE_OK;
        case 20199:
          v67 = (int)param->gp_offset;
          if ( v67 > 0x28 )
          {
            v68 = (curl_chunk_end_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v68 + 1;
          }
          else
          {
            v68 = (curl_chunk_end_callback *)((char *)param->reg_save_area + v67);
            param->gp_offset = v67 + 8;
          }
          data->set.chunk_end = *v68;
          return CURLE_OK;
        case 20200:
          v69 = (int)param->gp_offset;
          if ( v69 > 0x28 )
          {
            v70 = (curl_fnmatch_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v70 + 1;
          }
          else
          {
            v70 = (curl_fnmatch_callback *)((char *)param->reg_save_area + v69);
            param->gp_offset = v69 + 8;
          }
          data->set.fnmatch = *v70;
          return CURLE_OK;
        case 20208:
          v71 = (int)param->gp_offset;
          if ( v71 > 0x28 )
          {
            v72 = (curl_closesocket_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v72 + 1;
          }
          else
          {
            v72 = (curl_closesocket_callback *)((char *)param->reg_save_area + v71);
            param->gp_offset = v71 + 8;
          }
          data->set.fclosesocket = *v72;
          return CURLE_OK;
        case 20219:
          v73 = (int)param->gp_offset;
          if ( v73 > 0x28 )
          {
            v74 = (curl_xferinfo_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v74 + 1;
          }
          else
          {
            v74 = (curl_xferinfo_callback *)((char *)param->reg_save_area + v73);
            param->gp_offset = v73 + 8;
          }
          v502 = *v74;
          data->set.fxferinfo = *v74;
LABEL_590:
          v503 = *((_BYTE *)&data->progress + 388);
          if ( v502 )
            v504 = v503 | 1;
          else
            v504 = v503 & 0xFE;
          *((_BYTE *)&data->progress + 388) = v504;
          return CURLE_OK;
        default:
          if ( option != CURLOPT_RESOLVER_START_FUNCTION )
            return CURLE_UNKNOWN_OPTION;
          v41 = (int)param->gp_offset;
          if ( v41 > 0x28 )
          {
            v42 = (curl_resolver_start_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v42 + 1;
          }
          else
          {
            v42 = (curl_resolver_start_callback *)((char *)param->reg_save_area + v41);
            param->gp_offset = v41 + 8;
          }
          data->set.resolver_start = *v42;
          return CURLE_OK;
      }
    }
    switch ( option )
    {
      case 30115:
        goto LABEL_17;
      case 30116:
        goto LABEL_23;
      case 30117:
        goto LABEL_27;
      case 30118:
      case 30119:
      case 30121:
      case 30122:
      case 30123:
      case 30124:
      case 30125:
      case 30126:
      case 30127:
      case 30128:
      case 30129:
      case 30130:
      case 30131:
      case 30132:
      case 30133:
      case 30134:
      case 30135:
      case 30136:
      case 30137:
      case 30138:
      case 30139:
      case 30140:
      case 30141:
      case 30142:
      case 30143:
      case 30144:
        return CURLE_UNKNOWN_OPTION;
      case 30120:
        goto LABEL_25;
      case 30145:
        v30 = (int)param->gp_offset;
        if ( v30 > 0x28 )
        {
          v31 = (curl_off_t *)param->overflow_arg_area;
          param->overflow_arg_area = v31 + 1;
        }
        else
        {
          v31 = (curl_off_t *)((char *)param->reg_save_area + v30);
          param->gp_offset = v30 + 8;
        }
        v500 = *v31;
        if ( v500 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.max_send_speed = v500;
        return CURLE_OK;
      case 30146:
        v32 = (int)param->gp_offset;
        if ( v32 > 0x28 )
        {
          v33 = (curl_off_t *)param->overflow_arg_area;
          param->overflow_arg_area = v33 + 1;
        }
        else
        {
          v33 = (curl_off_t *)((char *)param->reg_save_area + v32);
          param->gp_offset = v32 + 8;
        }
        v501 = *v33;
        if ( v501 < 0 )
          return CURLE_BAD_FUNCTION_ARGUMENT;
        data->set.max_recv_speed = v501;
        return CURLE_OK;
      default:
        if ( option == CURLOPT_TRAILERFUNCTION )
        {
          v34 = (int)param->gp_offset;
          if ( v34 > 0x28 )
          {
            v35 = (curl_trailer_callback *)param->overflow_arg_area;
            param->overflow_arg_area = v35 + 1;
          }
          else
          {
            v35 = (curl_trailer_callback *)((char *)param->reg_save_area + v34);
            param->gp_offset = v34 + 8;
          }
          data->set.trailer_callback = *v35;
          return CURLE_OK;
        }
        if ( option != CURLOPT_TIMEVALUE_LARGE )
          return CURLE_UNKNOWN_OPTION;
        break;
    }
LABEL_21:
    v14 = (int)param->gp_offset;
    if ( v14 > 0x28 )
    {
      v15 = (time_t *)param->overflow_arg_area;
      param->overflow_arg_area = v15 + 1;
    }
    else
    {
      v15 = (time_t *)((char *)param->reg_save_area + v14);
      param->gp_offset = v14 + 8;
    }
    data->set.timevalue = *v15;
    return CURLE_OK;
  }
  switch ( option )
  {
    case 10001:
      v285 = (int)param->gp_offset;
      if ( v285 > 0x28 )
      {
        v286 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v286 + 1;
      }
      else
      {
        v286 = (void **)((char *)param->reg_save_area + v285);
        param->gp_offset = v285 + 8;
      }
      data->set.out = *v286;
      return CURLE_OK;
    case 10002:
      if ( (*((_BYTE *)&data->change + 32) & 1) != 0 )
      {
        Curl_cfree(data->change.url);
        data->change.url = 0;
        *((_BYTE *)&data->change + 32) &= ~1u;
      }
      v287 = (int)param->gp_offset;
      if ( v287 > 0x28 )
      {
        v288 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v288 + 1;
      }
      else
      {
        v288 = (const char **)((char *)param->reg_save_area + v287);
        param->gp_offset = v287 + 8;
      }
      v619 = *v288;
      Curl_cfree(data->set.str[25]);
      data->set.str[25] = 0;
      v6 = CURLE_OK;
      if ( v619 )
      {
        v620 = Curl_cstrdup(v619);
        if ( v620 )
        {
          data->set.str[25] = v620;
        }
        else
        {
          v620 = data->set.str[25];
          v6 = CURLE_OUT_OF_MEMORY;
        }
        data->change.url = v620;
      }
      else
      {
        data->change.url = 0;
      }
      return v6;
    case 10003:
    case 10008:
    case 10011:
    case 10012:
    case 10013:
    case 10014:
    case 10019:
    case 10020:
    case 10021:
    case 10027:
    case 10030:
    case 10032:
    case 10033:
    case 10034:
    case 10035:
    case 10038:
    case 10040:
    case 10041:
    case 10042:
    case 10043:
    case 10044:
    case 10045:
    case 10046:
    case 10047:
    case 10048:
    case 10049:
    case 10050:
    case 10051:
    case 10052:
    case 10053:
    case 10054:
    case 10055:
    case 10056:
    case 10058:
    case 10059:
    case 10060:
    case 10061:
    case 10064:
    case 10066:
    case 10067:
    case 10068:
    case 10069:
    case 10071:
    case 10072:
    case 10073:
    case 10074:
    case 10075:
    case 10078:
    case 10079:
    case 10080:
    case 10081:
    case 10084:
    case 10085:
    case 10090:
    case 10091:
    case 10092:
    case 10094:
    case 10096:
    case 10098:
    case 10099:
    case 10101:
    case 10105:
    case 10106:
    case 10107:
    case 10108:
    case 10110:
    case 10111:
    case 10112:
    case 10113:
    case 10114:
    case 10115:
    case 10116:
    case 10117:
    case 10119:
    case 10120:
    case 10121:
    case 10122:
    case 10123:
    case 10124:
    case 10125:
    case 10126:
    case 10127:
    case 10128:
    case 10129:
    case 10130:
    case 10132:
    case 10133:
    case 10136:
    case 10137:
    case 10138:
    case 10139:
    case 10140:
    case 10141:
    case 10142:
    case 10143:
    case 10144:
    case 10145:
    case 10146:
    case 10148:
    case 10150:
    case 10151:
    case 10152:
    case 10153:
    case 10154:
    case 10155:
    case 10156:
    case 10157:
    case 10158:
    case 10159:
    case 10160:
    case 10161:
    case 10162:
    case 10163:
    case 10166:
    case 10167:
    case 10171:
    case 10172:
    case 10178:
    case 10180:
    case 10181:
    case 10182:
    case 10183:
    case 10184:
    case 10185:
    case 10188:
    case 10189:
    case 10193:
    case 10194:
    case 10196:
    case 10197:
    case 10198:
    case 10199:
    case 10200:
    case 10207:
    case 10208:
    case 10210:
    case 10212:
    case 10213:
    case 10214:
    case 10215:
    case 10216:
    case 10218:
    case 10219:
    case 10225:
    case 10226:
    case 10227:
    case 10229:
    case 10232:
    case 10233:
    case 10234:
    case 10237:
    case 10239:
    case 10242:
    case 10244:
    case 10245:
    case 10248:
    case 10249:
    case 10250:
    case 10261:
    case 10265:
    case 10267:
    case 10268:
    case 10270:
    case 10271:
    case 10272:
    case 10274:
    case 10275:
    case 10278:
    case 10280:
    case 10281:
    case 10283:
      return CURLE_UNKNOWN_OPTION;
    case 10004:
      v289 = (int)param->gp_offset;
      if ( v289 > 0x28 )
      {
        v290 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v290 + 1;
      }
      else
      {
        v290 = (const char **)((char *)param->reg_save_area + v289);
        param->gp_offset = v289 + 8;
      }
      v621 = *v290;
      Curl_cfree(data->set.str[21]);
      data->set.str[21] = 0;
      if ( !v621 )
        return CURLE_OK;
      v622 = Curl_cstrdup(v621);
      if ( !v622 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[21] = v622;
      return CURLE_OK;
    case 10005:
      v291 = (int)param->gp_offset;
      if ( v291 > 0x28 )
      {
        v292 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v292 + 1;
      }
      else
      {
        v292 = (const char **)((char *)param->reg_save_area + v291);
        param->gp_offset = v291 + 8;
      }
      v623 = *v292;
      if ( !*v292 )
      {
        v786 = 0;
        goto LABEL_1294;
      }
      v624 = strlen(*v292);
      v625 = strchr(v623, 58);
      v626 = &v623[v624];
      v6 = CURLE_OK;
      if ( v625 >= &v623[v624] )
        v625 = 0;
      if ( v625 )
      {
        v624 = v625 - v623;
        v627 = (size_t)&v626[~(unsigned __int64)v625];
        if ( v625 != v623 )
        {
LABEL_891:
          dest = Curl_cmalloc(v624 + 1);
          v6 = CURLE_OUT_OF_MEMORY;
          if ( dest )
            v6 = CURLE_OK;
LABEL_1346:
          v881 = 0;
          if ( !v627 || v6 || (v881 = (char *)Curl_cmalloc(v627 + 1)) != 0 )
          {
            if ( v6 )
              return v6;
            if ( dest )
            {
              memcpy(dest, v623, v624);
              *((_BYTE *)dest + v624) = 0;
              Curl_cfree(0);
            }
            else
            {
              dest = 0;
            }
            v6 = CURLE_OK;
            v786 = v881;
            if ( v881 )
            {
              memcpy(v881, v625 + 1, v627);
              v881[v627] = 0;
              Curl_cfree(0);
            }
            else
            {
              v786 = 0;
            }
            v787 = (char *)dest;
            if ( dest )
              goto LABEL_1453;
            if ( *v623 == 58 )
            {
              v787 = Curl_cstrdup((const char *)&uri_string);
              v6 = CURLE_OUT_OF_MEMORY;
              if ( v787 )
                v6 = CURLE_OK;
              goto LABEL_1453;
            }
LABEL_1294:
            v787 = 0;
            v6 = CURLE_OK;
LABEL_1453:
            Curl_cfree(data->set.str[44]);
            data->set.str[44] = v787;
            Curl_cfree(data->set.str[45]);
            data->set.str[45] = v786;
            return v6;
          }
          goto LABEL_1420;
        }
      }
      else
      {
        v627 = 0;
        if ( v624 )
          goto LABEL_891;
      }
      dest = 0;
      goto LABEL_1346;
    case 10006:
      v293 = (int)param->gp_offset;
      if ( v293 > 0x28 )
      {
        v294 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v294 + 1;
      }
      else
      {
        v294 = (const char **)((char *)param->reg_save_area + v293);
        param->gp_offset = v293 + 8;
      }
      v628 = *v294;
      if ( !*v294 )
      {
        v788 = 0;
        goto LABEL_1296;
      }
      v629 = strlen(*v294);
      v630 = strchr(v628, 58);
      v631 = &v628[v629];
      v6 = CURLE_OK;
      if ( v630 >= &v628[v629] )
        v630 = 0;
      if ( v630 )
      {
        v629 = v630 - v628;
        v632 = (size_t)&v631[~(unsigned __int64)v630];
        if ( v630 != v628 )
          goto LABEL_900;
      }
      else
      {
        v632 = 0;
        if ( v629 )
        {
LABEL_900:
          dest = Curl_cmalloc(v629 + 1);
          v6 = CURLE_OUT_OF_MEMORY;
          if ( dest )
            v6 = CURLE_OK;
          goto LABEL_1354;
        }
      }
      dest = 0;
LABEL_1354:
      v882 = 0;
      if ( v632 )
      {
        if ( v6 == CURLE_OK )
        {
          v882 = (char *)Curl_cmalloc(v632 + 1);
          if ( !v882 )
          {
LABEL_1420:
            v828 = (char *)dest;
LABEL_1421:
            Curl_cfree(v828);
            return CURLE_OUT_OF_MEMORY;
          }
        }
      }
      if ( v6 )
        return v6;
      if ( dest )
      {
        memcpy(dest, v628, v629);
        *((_BYTE *)dest + v629) = 0;
        Curl_cfree(0);
      }
      else
      {
        dest = 0;
      }
      v6 = CURLE_OK;
      v788 = v882;
      if ( v882 )
      {
        memcpy(v882, v630 + 1, v632);
        v882[v632] = 0;
        Curl_cfree(0);
      }
      else
      {
        v788 = 0;
      }
      v789 = (char *)dest;
      if ( dest )
      {
LABEL_1459:
        Curl_cfree(data->set.str[47]);
        data->set.str[47] = v789;
        Curl_cfree(data->set.str[48]);
        data->set.str[48] = v788;
        return v6;
      }
      if ( *v628 == 58 )
      {
        v789 = Curl_cstrdup((const char *)&uri_string);
        v6 = CURLE_OUT_OF_MEMORY;
        if ( v789 )
          v6 = CURLE_OK;
        goto LABEL_1459;
      }
LABEL_1296:
      v789 = 0;
      v6 = CURLE_OK;
      goto LABEL_1459;
    case 10007:
      v295 = (int)param->gp_offset;
      if ( v295 > 0x28 )
      {
        v296 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v296 + 1;
      }
      else
      {
        v296 = (const char **)((char *)param->reg_save_area + v295);
        param->gp_offset = v295 + 8;
      }
      v633 = *v296;
      Curl_cfree(data->set.str[23]);
      data->set.str[23] = 0;
      if ( !v633 )
        return CURLE_OK;
      v634 = Curl_cstrdup(v633);
      if ( !v634 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[23] = v634;
      return CURLE_OK;
    case 10009:
      v297 = (int)param->gp_offset;
      if ( v297 > 0x28 )
      {
        v298 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v298 + 1;
      }
      else
      {
        v298 = (void **)((char *)param->reg_save_area + v297);
        param->gp_offset = v297 + 8;
      }
      data->set.in_set = *v298;
      return CURLE_OK;
    case 10010:
      v299 = (int)param->gp_offset;
      if ( v299 > 0x28 )
      {
        v300 = (char **)param->overflow_arg_area;
        param->overflow_arg_area = v300 + 1;
      }
      else
      {
        v300 = (char **)((char *)param->reg_save_area + v299);
        param->gp_offset = v299 + 8;
      }
      data->set.errorbuffer = *v300;
      return CURLE_OK;
    case 10015:
      v301 = (int)param->gp_offset;
      if ( v301 > 0x28 )
      {
        v302 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v302 + 1;
      }
      else
      {
        v302 = (void **)((char *)param->reg_save_area + v301);
        param->gp_offset = v301 + 8;
      }
      data->set.postfields = *v302;
      Curl_cfree(data->set.str[66]);
      data->set.str[66] = 0;
      data->set.httpreq = HTTPREQ_POST;
      return CURLE_OK;
    case 10016:
      if ( (*((_BYTE *)&data->change + 32) & 2) != 0 )
      {
        Curl_cfree(data->change.referer);
        data->change.referer = 0;
        *((_BYTE *)&data->change + 32) &= ~2u;
      }
      v303 = (int)param->gp_offset;
      if ( v303 > 0x28 )
      {
        v304 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v304 + 1;
      }
      else
      {
        v304 = (const char **)((char *)param->reg_save_area + v303);
        param->gp_offset = v303 + 8;
      }
      v635 = *v304;
      Curl_cfree(data->set.str[24]);
      data->set.str[24] = 0;
      v6 = CURLE_OK;
      if ( v635 )
      {
        v636 = Curl_cstrdup(v635);
        if ( v636 )
        {
          data->set.str[24] = v636;
        }
        else
        {
          v636 = data->set.str[24];
          v6 = CURLE_OUT_OF_MEMORY;
        }
        data->change.referer = v636;
      }
      else
      {
        data->change.referer = 0;
      }
      return v6;
    case 10017:
      v305 = (int)param->gp_offset;
      if ( v305 > 0x28 )
      {
        v306 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v306 + 1;
      }
      else
      {
        v306 = (const char **)((char *)param->reg_save_area + v305);
        param->gp_offset = v305 + 8;
      }
      v637 = *v306;
      Curl_cfree(data->set.str[12]);
      data->set.str[12] = 0;
      v6 = CURLE_OK;
      if ( v637 )
      {
        v638 = Curl_cstrdup(v637);
        if ( v638 )
        {
          data->set.str[12] = v638;
        }
        else
        {
          v638 = data->set.str[12];
          v6 = CURLE_OUT_OF_MEMORY;
        }
      }
      else
      {
        v638 = 0;
      }
      *((_QWORD *)&data->set + 279) = ((unsigned __int64)(v638 != 0) << 14)
                                    | *((_QWORD *)&data->set + 279) & 0xFFFFFFFFFFFFBFFFLL;
      return v6;
    case 10018:
      v307 = (int)param->gp_offset;
      if ( v307 > 0x28 )
      {
        v308 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v308 + 1;
      }
      else
      {
        v308 = (const char **)((char *)param->reg_save_area + v307);
        param->gp_offset = v307 + 8;
      }
      v639 = *v308;
      Curl_cfree(data->set.str[38]);
      data->set.str[38] = 0;
      if ( !v639 )
        return v6;
      v640 = Curl_cstrdup(v639);
      if ( !v640 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[38] = v640;
      return CURLE_OK;
    case 10022:
      v309 = (int)param->gp_offset;
      if ( v309 > 0x28 )
      {
        v310 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v310 + 1;
      }
      else
      {
        v310 = (const char **)((char *)param->reg_save_area + v309);
        param->gp_offset = v309 + 8;
      }
      v641 = *v310;
      Curl_cfree(data->set.str[4]);
      data->set.str[4] = 0;
      if ( !v641 )
        return v6;
      v642 = Curl_cstrdup(v641);
      if ( !v642 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[4] = v642;
      return CURLE_OK;
    case 10023:
      v311 = (int)param->gp_offset;
      if ( v311 > 0x28 )
      {
        v312 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v312 + 1;
      }
      else
      {
        v312 = (curl_slist **)((char *)param->reg_save_area + v311);
        param->gp_offset = v311 + 8;
      }
      data->set.headers = *v312;
      return CURLE_OK;
    case 10024:
      v313 = (int)param->gp_offset;
      if ( v313 > 0x28 )
      {
        v314 = (curl_httppost **)param->overflow_arg_area;
        param->overflow_arg_area = v314 + 1;
      }
      else
      {
        v314 = (curl_httppost **)((char *)param->reg_save_area + v313);
        param->gp_offset = v313 + 8;
      }
      data->set.httppost = *v314;
      data->set.httpreq = HTTPREQ_POST_FORM;
      goto LABEL_1269;
    case 10025:
      v315 = (int)param->gp_offset;
      if ( v315 > 0x28 )
      {
        v316 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v316 + 1;
      }
      else
      {
        v316 = (const char **)((char *)param->reg_save_area + v315);
        param->gp_offset = v315 + 8;
      }
      v643 = *v316;
      Curl_cfree(data->set.str[0]);
      data->set.str[0] = 0;
      if ( !v643 )
        return CURLE_OK;
      v644 = Curl_cstrdup(v643);
      if ( !v644 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[0] = v644;
      return CURLE_OK;
    case 10026:
      v317 = (int)param->gp_offset;
      if ( v317 > 0x28 )
      {
        v318 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v318 + 1;
      }
      else
      {
        v318 = (const char **)((char *)param->reg_save_area + v317);
        param->gp_offset = v317 + 8;
      }
      v645 = *v318;
      Curl_cfree(data->set.str[15]);
      data->set.str[15] = 0;
      if ( !v645 )
        return CURLE_OK;
      v646 = Curl_cstrdup(v645);
      if ( !v646 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[15] = v646;
      return CURLE_OK;
    case 10028:
      v319 = (int)param->gp_offset;
      if ( v319 > 0x28 )
      {
        v320 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v320 + 1;
      }
      else
      {
        v320 = (curl_slist **)((char *)param->reg_save_area + v319);
        param->gp_offset = v319 + 8;
      }
      data->set.quote = *v320;
      return CURLE_OK;
    case 10029:
      v321 = (int)param->gp_offset;
      if ( v321 > 0x28 )
      {
        v322 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v322 + 1;
      }
      else
      {
        v322 = (void **)((char *)param->reg_save_area + v321);
        param->gp_offset = v321 + 8;
      }
      data->set.writeheader = *v322;
      return CURLE_OK;
    case 10031:
      v323 = (int)param->gp_offset;
      if ( v323 > 0x28 )
      {
        v324 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v324 + 1;
      }
      else
      {
        v324 = (const char **)((char *)param->reg_save_area + v323);
        param->gp_offset = v323 + 8;
      }
      if ( !*v324 )
        return v6;
      cookielist = data->change.cookielist;
      v648 = Curl_cstrdup(*v324);
      if ( !v648 )
        goto LABEL_1437;
      v649 = v648;
      v650 = (curl_slist *)Curl_cmalloc(0x10u);
      if ( v650 )
      {
        v650->next = 0;
        v650->data = v649;
        if ( cookielist )
        {
          v651 = cookielist;
          do
          {
            v652 = v651;
            v651 = v651->next;
          }
          while ( v651 );
          v652->next = v650;
        }
        else
        {
          cookielist = v650;
        }
        data->change.cookielist = cookielist;
        return CURLE_OK;
      }
      Curl_cfree(v649);
LABEL_1437:
      v830 = data->change.cookielist;
      if ( v830 )
      {
        do
        {
          next = v830->next;
          Curl_cfree(v830->data);
          v830->data = 0;
          Curl_cfree(v830);
          v830 = next;
        }
        while ( next );
      }
      data->change.cookielist = 0;
      return CURLE_OUT_OF_MEMORY;
    case 10036:
      v325 = (int)param->gp_offset;
      if ( v325 > 0x28 )
      {
        v326 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v326 + 1;
      }
      else
      {
        v326 = (const char **)((char *)param->reg_save_area + v325);
        param->gp_offset = v325 + 8;
      }
      v653 = *v326;
      Curl_cfree(data->set.str[6]);
      data->set.str[6] = 0;
      if ( !v653 )
        return CURLE_OK;
      v654 = Curl_cstrdup(v653);
      if ( !v654 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[6] = v654;
      return CURLE_OK;
    case 10037:
      v327 = (int)param->gp_offset;
      if ( v327 > 0x28 )
      {
        v328 = (FILE **)param->overflow_arg_area;
        param->overflow_arg_area = v328 + 1;
      }
      else
      {
        v328 = (FILE **)((char *)param->reg_save_area + v327);
        param->gp_offset = v327 + 8;
      }
      v655 = *v328;
      data->set.err = v655;
      if ( v655 )
        return CURLE_OK;
      data->set.err = stderr;
      return CURLE_OK;
    case 10039:
      v329 = (int)param->gp_offset;
      if ( v329 > 0x28 )
      {
        v330 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v330 + 1;
      }
      else
      {
        v330 = (curl_slist **)((char *)param->reg_save_area + v329);
        param->gp_offset = v329 + 8;
      }
      data->set.postquote = *v330;
      return CURLE_OK;
    case 10057:
      v331 = (int)param->gp_offset;
      if ( v331 > 0x28 )
      {
        v332 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v332 + 1;
      }
      else
      {
        v332 = (void **)((char *)param->reg_save_area + v331);
        param->gp_offset = v331 + 8;
      }
      data->set.progress_client = *v332;
      return CURLE_OK;
    case 10062:
      v333 = (int)param->gp_offset;
      if ( v333 > 0x28 )
      {
        v334 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v334 + 1;
      }
      else
      {
        v334 = (const char **)((char *)param->reg_save_area + v333);
        param->gp_offset = v333 + 8;
      }
      v656 = *v334;
      Curl_cfree(data->set.str[8]);
      data->set.str[8] = 0;
      if ( !v656 )
        return CURLE_OK;
      v657 = Curl_cstrdup(v656);
      if ( !v657 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[8] = v657;
      return CURLE_OK;
    case 10063:
      v335 = (int)param->gp_offset;
      if ( v335 > 0x28 )
      {
        v336 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v336 + 1;
      }
      else
      {
        v336 = (const char **)((char *)param->reg_save_area + v335);
        param->gp_offset = v335 + 8;
      }
      v658 = *v336;
      Curl_cfree(data->set.str[19]);
      data->set.str[19] = 0;
      v6 = CURLE_OK;
      if ( v658 )
      {
        v659 = Curl_cstrdup(v658);
        if ( v659 )
        {
          data->set.str[19] = v659;
        }
        else
        {
          v659 = data->set.str[19];
          v6 = CURLE_OUT_OF_MEMORY;
        }
      }
      else
      {
        v659 = 0;
      }
      v804 = (unsigned __int64)(v659 != 0) << 27;
      v805 = -134217729;
      goto LABEL_1419;
    case 10065:
      v337 = (int)param->gp_offset;
      if ( v337 > 0x28 )
      {
        v338 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v338 + 1;
      }
      else
      {
        v338 = (const char **)((char *)param->reg_save_area + v337);
        param->gp_offset = v337 + 8;
      }
      v660 = *v338;
      Curl_cfree(data->set.str[28]);
      data->set.str[28] = 0;
      if ( !v660 )
        return CURLE_OK;
      v661 = Curl_cstrdup(v660);
      if ( !v661 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[28] = v661;
      return CURLE_OK;
    case 10070:
      v339 = (int)param->gp_offset;
      if ( v339 > 0x28 )
      {
        v340 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v340 + 1;
      }
      else
      {
        v340 = (curl_slist **)((char *)param->reg_save_area + v339);
        param->gp_offset = v339 + 8;
      }
      data->set.telnet_options = *v340;
      return CURLE_OK;
    case 10076:
      v341 = (int)param->gp_offset;
      if ( v341 > 0x28 )
      {
        v342 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v342 + 1;
      }
      else
      {
        v342 = (const char **)((char *)param->reg_save_area + v341);
        param->gp_offset = v341 + 8;
      }
      v662 = *v342;
      Curl_cfree(data->set.str[37]);
      data->set.str[37] = 0;
      if ( !v662 )
        return v6;
      v663 = Curl_cstrdup(v662);
      if ( !v663 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[37] = v663;
      return CURLE_OK;
    case 10077:
      v343 = (int)param->gp_offset;
      if ( v343 > 0x28 )
      {
        v344 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v344 + 1;
      }
      else
      {
        v344 = (const char **)((char *)param->reg_save_area + v343);
        param->gp_offset = v343 + 8;
      }
      v664 = *v344;
      Curl_cfree(data->set.str[36]);
      data->set.str[36] = 0;
      if ( !v664 )
        return v6;
      v665 = Curl_cstrdup(v664);
      if ( !v665 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[36] = v665;
      return CURLE_OK;
    case 10082:
      v345 = (int)param->gp_offset;
      if ( v345 > 0x28 )
      {
        v346 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v346 + 1;
      }
      else
      {
        v346 = (const char **)((char *)param->reg_save_area + v345);
        param->gp_offset = v345 + 8;
      }
      v666 = *v346;
      Curl_cfree(data->set.str[5]);
      data->set.str[5] = 0;
      v6 = CURLE_OK;
      if ( v666 )
      {
        v667 = Curl_cstrdup(v666);
        if ( v667 )
          data->set.str[5] = v667;
        else
          v6 = CURLE_OUT_OF_MEMORY;
      }
      cookies = data->cookies;
      v807 = *((_BYTE *)&data->set + 2232);
      if ( cookies )
        goto LABEL_1367;
      v808 = (CookieInfo *)Curl_ccalloc(1u, 0x820u);
      if ( v808 )
      {
        cookies = v808;
        v809 = Curl_cstrdup("none");
        cookies->filename = v809;
        if ( v809 )
        {
LABEL_1367:
          cookies->newsession = (v807 & 0x20) != 0;
          cookies->running = 1;
        }
        else
        {
          v810 = 0;
          Curl_cfree(0);
          Curl_cfree(cookies->filename);
          do
          {
            v811 = cookies->cookies[v810];
            if ( v811 )
            {
              do
              {
                v812 = v811->next;
                Curl_cfree(v811->expirestr);
                Curl_cfree(v811->domain);
                Curl_cfree(v811->path);
                Curl_cfree(v811->spath);
                Curl_cfree(v811->name);
                Curl_cfree(v811->value);
                Curl_cfree(v811->maxage);
                Curl_cfree(v811->version);
                Curl_cfree(v811);
                v811 = v812;
              }
              while ( v812 );
            }
            ++v810;
          }
          while ( v810 != 256 );
          Curl_cfree(cookies);
          cookies = 0;
        }
      }
      else
      {
        cookies = 0;
      }
      if ( !cookies )
        v6 = CURLE_OUT_OF_MEMORY;
      data->cookies = cookies;
      return v6;
    case 10083:
      v347 = (int)param->gp_offset;
      if ( v347 > 0x28 )
      {
        v348 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v348 + 1;
      }
      else
      {
        v348 = (const char **)((char *)param->reg_save_area + v347);
        param->gp_offset = v347 + 8;
      }
      v668 = *v348;
      Curl_cfree(data->set.str[32]);
      data->set.str[32] = 0;
      if ( !v668 )
        return v6;
      v669 = Curl_cstrdup(v668);
      if ( !v669 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[32] = v669;
      return CURLE_OK;
    case 10086:
      v349 = (int)param->gp_offset;
      if ( v349 > 0x28 )
      {
        v350 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v350 + 1;
      }
      else
      {
        v350 = (const char **)((char *)param->reg_save_area + v349);
        param->gp_offset = v349 + 8;
      }
      v670 = *v350;
      Curl_cfree(data->set.str[2]);
      data->set.str[2] = 0;
      if ( !v670 )
        return CURLE_OK;
      v671 = Curl_cstrdup(v670);
      if ( !v671 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[2] = v671;
      return CURLE_OK;
    case 10087:
      v351 = (int)param->gp_offset;
      if ( v351 > 0x28 )
      {
        v352 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v352 + 1;
      }
      else
      {
        v352 = (const char **)((char *)param->reg_save_area + v351);
        param->gp_offset = v351 + 8;
      }
      v672 = *v352;
      Curl_cfree(data->set.str[13]);
      data->set.str[13] = 0;
      if ( !v672 )
        return CURLE_OK;
      v673 = Curl_cstrdup(v672);
      if ( !v673 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[13] = v673;
      return CURLE_OK;
    case 10088:
      v353 = (int)param->gp_offset;
      if ( v353 > 0x28 )
      {
        v354 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v354 + 1;
      }
      else
      {
        v354 = (const char **)((char *)param->reg_save_area + v353);
        param->gp_offset = v353 + 8;
      }
      v674 = *v354;
      Curl_cfree(data->set.str[17]);
      data->set.str[17] = 0;
      if ( !v674 )
        return CURLE_OK;
      v675 = Curl_cstrdup(v674);
      if ( !v675 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[17] = v675;
      return CURLE_OK;
    case 10089:
      v355 = (int)param->gp_offset;
      if ( v355 > 0x28 )
      {
        v356 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v356 + 1;
      }
      else
      {
        v356 = (const char **)((char *)param->reg_save_area + v355);
        param->gp_offset = v355 + 8;
      }
      v676 = *v356;
      if ( !*v356 )
        return CURLE_OK;
      v6 = CURLE_OK;
      if ( !*v676 )
        return v6;
      Curl_cfree(data->set.str[43]);
      data->set.str[43] = 0;
      v677 = Curl_cstrdup(v676);
      if ( !v677 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[43] = v677;
      return Curl_ssl->set_engine(data, v676);
    case 10093:
      v357 = (int)param->gp_offset;
      if ( v357 > 0x28 )
      {
        v358 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v358 + 1;
      }
      else
      {
        v358 = (curl_slist **)((char *)param->reg_save_area + v357);
        param->gp_offset = v357 + 8;
      }
      data->set.prequote = *v358;
      return CURLE_OK;
    case 10095:
      v359 = (int)param->gp_offset;
      if ( v359 > 0x28 )
      {
        v360 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v360 + 1;
      }
      else
      {
        v360 = (void **)((char *)param->reg_save_area + v359);
        param->gp_offset = v359 + 8;
      }
      data->set.debugdata = *v360;
      return CURLE_OK;
    case 10097:
      v6 = CURLE_NOT_BUILT_IN;
      if ( (Curl_ssl->supports & 1) == 0 )
        return v6;
      v361 = (int)param->gp_offset;
      if ( v361 > 0x28 )
      {
        v362 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v362 + 1;
      }
      else
      {
        v362 = (const char **)((char *)param->reg_save_area + v361);
        param->gp_offset = v361 + 8;
      }
      v792 = *v362;
      Curl_cfree(data->set.str[26]);
      data->set.str[26] = 0;
      if ( !v792 )
        return CURLE_OK;
      v793 = Curl_cstrdup(v792);
      if ( !v793 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[26] = v793;
      return CURLE_OK;
    case 10100:
      v363 = (int)param->gp_offset;
      if ( v363 > 0x28 )
      {
        v364 = (Curl_share **)param->overflow_arg_area;
        param->overflow_arg_area = v364 + 1;
      }
      else
      {
        v364 = (Curl_share **)((char *)param->reg_save_area + v363);
        param->gp_offset = v363 + 8;
      }
      v678 = *v364;
      share = data->share;
      if ( share )
      {
        if ( (share->specifier & 2) != 0 )
        {
          lockfunc = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))share->lockfunc;
          if ( lockfunc )
            lockfunc(data, 1, 2, share->clientdata);
        }
        if ( data->dns.hostcachetype == HCACHE_SHARED )
        {
          data->dns.hostcache = 0;
          data->dns.hostcachetype = HCACHE_NONE;
        }
        v681 = data->share;
        if ( v681->cookies == data->cookies )
          data->cookies = 0;
        if ( v681->sslsession == data->state.session )
          data->state.session = 0;
        --v681->dirty;
        if ( (v681->specifier & 2) != 0 )
        {
          unlockfunc = (void (__fastcall *)(Curl_easy *, __int64, void *))v681->unlockfunc;
          if ( unlockfunc )
            unlockfunc(data, 1, v681->clientdata);
        }
        data->share = 0;
      }
      data->share = v678;
      if ( !v678 )
        return CURLE_OK;
      specifier = v678->specifier;
      if ( (v678->specifier & 2) != 0 )
      {
        v684 = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v678->lockfunc;
        if ( v684 )
        {
          v684(data, 1, 2, v678->clientdata);
          v678 = data->share;
          specifier = v678->specifier;
        }
      }
      ++v678->dirty;
      if ( (specifier & 8) != 0 )
      {
        data->dns.hostcache = &v678->hostcache;
        data->dns.hostcachetype = HCACHE_SHARED;
      }
      if ( v678->cookies )
      {
        Curl_cookie_cleanup(data->cookies);
        v678 = data->share;
        data->cookies = v678->cookies;
      }
      sslsession = v678->sslsession;
      if ( sslsession )
      {
        data->set.general_ssl.max_ssl_sessions = v678->max_ssl_sessions;
        data->state.session = sslsession;
        if ( (v678->specifier & 2) == 0 )
          return CURLE_OK;
      }
      else if ( !v678 || (v678->specifier & 2) == 0 )
      {
        return CURLE_OK;
      }
      v813 = (void (__fastcall *)(Curl_easy *, __int64, void *))v678->unlockfunc;
      if ( !v813 )
        return CURLE_OK;
      v813(data, 1, v678->clientdata);
      return CURLE_OK;
    case 10102:
      v365 = (int)param->gp_offset;
      if ( v365 > 0x28 )
      {
        v366 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v366 + 1;
      }
      else
      {
        v366 = (const char **)((char *)param->reg_save_area + v365);
        param->gp_offset = v365 + 8;
      }
      v686 = *v366;
      if ( !*v366 || *v686 )
      {
        Curl_cfree(data->set.str[9]);
        data->set.str[9] = 0;
        if ( !v686 )
          return v6;
        v687 = Curl_cstrdup(v686);
        if ( v687 )
        {
          data->set.str[9] = v687;
          return CURLE_OK;
        }
        return CURLE_OUT_OF_MEMORY;
      }
      v814 = (char *)Curl_cmalloc(0xFu);
      if ( !v814 )
        return CURLE_OUT_OF_MEMORY;
      v815 = v814;
      *(_QWORD *)v814 = 0x6574616C666564LL;
      v816 = strlen(v814);
      *(_WORD *)&v815[v816] = 8236;
      v817 = &v815[v816];
      strcpy(&v815[v816 + 2], "gzip");
      v818 = strlen(&v815[v816 + 2]);
      *(_WORD *)&v817[v818 + 2] = 8236;
      v817[v818 + 2] = 0;
      Curl_cfree(data->set.str[9]);
      data->set.str[9] = 0;
      v819 = Curl_cstrdup(v815);
      if ( v819 )
      {
        data->set.str[9] = v819;
        v6 = CURLE_OK;
      }
      else
      {
        v6 = CURLE_OUT_OF_MEMORY;
      }
      Curl_cfree(v815);
      return v6;
    case 10103:
      v367 = (int)param->gp_offset;
      if ( v367 > 0x28 )
      {
        v368 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v368 + 1;
      }
      else
      {
        v368 = (void **)((char *)param->reg_save_area + v367);
        param->gp_offset = v367 + 8;
      }
      data->set.private_data = *v368;
      return CURLE_OK;
    case 10104:
      v369 = (int)param->gp_offset;
      if ( v369 > 0x28 )
      {
        v370 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v370 + 1;
      }
      else
      {
        v370 = (curl_slist **)((char *)param->reg_save_area + v369);
        param->gp_offset = v369 + 8;
      }
      data->set.http200aliases = *v370;
      return CURLE_OK;
    case 10109:
      v6 = CURLE_NOT_BUILT_IN;
      if ( (Curl_ssl->supports & 8) != 0 )
      {
        v371 = (int)param->gp_offset;
        if ( v371 > 0x28 )
        {
          v372 = (void **)param->overflow_arg_area;
          param->overflow_arg_area = v372 + 1;
        }
        else
        {
          v372 = (void **)((char *)param->reg_save_area + v371);
          param->gp_offset = v371 + 8;
        }
        data->set.ssl.fsslctxp = *v372;
        return CURLE_OK;
      }
      return v6;
    case 10118:
      v373 = (int)param->gp_offset;
      if ( v373 > 0x28 )
      {
        v374 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v374 + 1;
      }
      else
      {
        v374 = (const char **)((char *)param->reg_save_area + v373);
        param->gp_offset = v373 + 8;
      }
      v688 = *v374;
      Curl_cfree(data->set.str[20]);
      data->set.str[20] = 0;
      if ( !v688 )
        return v6;
      v689 = Curl_cstrdup(v688);
      if ( !v689 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[20] = v689;
      return CURLE_OK;
    case 10131:
      v375 = (int)param->gp_offset;
      if ( v375 > 0x28 )
      {
        v376 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v376 + 1;
      }
      else
      {
        v376 = (void **)((char *)param->reg_save_area + v375);
        param->gp_offset = v375 + 8;
      }
      data->set.ioctl_client = *v376;
      return CURLE_OK;
    case 10134:
      v377 = (int)param->gp_offset;
      if ( v377 > 0x28 )
      {
        v378 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v378 + 1;
      }
      else
      {
        v378 = (const char **)((char *)param->reg_save_area + v377);
        param->gp_offset = v377 + 8;
      }
      v690 = *v378;
      Curl_cfree(data->set.str[10]);
      data->set.str[10] = 0;
      if ( !v690 )
        return CURLE_OK;
      v691 = Curl_cstrdup(v690);
      if ( !v691 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[10] = v691;
      return CURLE_OK;
    case 10135:
      v379 = (int)param->gp_offset;
      if ( v379 > 0x28 )
      {
        v380 = (char **)param->overflow_arg_area;
        param->overflow_arg_area = v380 + 1;
      }
      else
      {
        v380 = (char **)((char *)param->reg_save_area + v379);
        param->gp_offset = v379 + 8;
      }
      v692 = *v380;
      v6 = CURLE_OK;
      if ( !*v380 )
        return v6;
      v693 = *v692;
      v694 = "ALL";
      if ( !*v692 )
        goto LABEL_1465;
      v695 = *v692;
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
        v695 = v693 - 32;
      v696 = *v692;
      if ( v695 != 65 )
        goto LABEL_1466;
      v696 = v692[1];
      v694 = "LL";
      if ( !v696 )
        goto LABEL_1465;
      if ( (unsigned __int8)(v696 - 97) < 0x1Au )
      {
        if ( v696 != 108 )
          goto LABEL_1466;
      }
      else if ( v696 != 76 )
      {
        goto LABEL_1466;
      }
      v696 = v692[2];
      v694 = "L";
      if ( !v696 )
      {
LABEL_1465:
        v696 = 0;
        goto LABEL_1466;
      }
      if ( (unsigned __int8)(v696 - 97) < 0x1Au )
      {
        if ( v696 != 108 )
          goto LABEL_1466;
      }
      else if ( v696 != 76 )
      {
        goto LABEL_1466;
      }
      v696 = v692[3];
      v694 = "";
LABEL_1466:
      if ( (unsigned __int8)(v696 - 97) < 0x1Au )
        v696 -= 32;
      v832 = *v694;
      if ( (unsigned __int8)(*v694 - 97) < 0x1Au )
        v832 -= 32;
      if ( v696 == v832 )
      {
        v833 = data->share;
        if ( v833 )
        {
          if ( (v833->specifier & 4) != 0 )
          {
            v834 = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v833->lockfunc;
            if ( v834 )
              v834(data, 2, 2, v833->clientdata);
          }
        }
        v835 = data->cookies;
        if ( v835 )
        {
          for ( i = 0; i != 256; ++i )
          {
            v837 = v835->cookies[i];
            if ( v837 )
            {
              do
              {
                v838 = v837->next;
                Curl_cfree(v837->expirestr);
                Curl_cfree(v837->domain);
                Curl_cfree(v837->path);
                Curl_cfree(v837->spath);
                Curl_cfree(v837->name);
                Curl_cfree(v837->value);
                Curl_cfree(v837->maxage);
                Curl_cfree(v837->version);
                Curl_cfree(v837);
                v837 = v838;
              }
              while ( v838 );
            }
            v835->cookies[i] = 0;
          }
          v835->numcookies = 0;
        }
LABEL_1526:
        v845 = data->share;
        v6 = CURLE_OK;
        if ( v845 )
        {
          if ( (v845->specifier & 4) != 0 )
          {
            v846 = (void (__fastcall *)(Curl_easy *, __int64, void *))v845->unlockfunc;
            if ( v846 )
              v846(data, 2, v845->clientdata);
          }
        }
        return v6;
      }
      v839 = "SESS";
      if ( !v693 )
        goto LABEL_1515;
      v840 = *v692;
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
        v840 = v693 - 32;
      v841 = *v692;
      if ( v840 != 83 )
        goto LABEL_1516;
      v841 = v692[1];
      v839 = "ESS";
      if ( !v841 )
        goto LABEL_1515;
      if ( (unsigned __int8)(v841 - 97) < 0x1Au )
      {
        if ( v841 != 101 )
          goto LABEL_1516;
      }
      else if ( v841 != 69 )
      {
        goto LABEL_1516;
      }
      v841 = v692[2];
      v839 = "SS";
      if ( !v841 )
        goto LABEL_1515;
      if ( (unsigned __int8)(v841 - 97) < 0x1Au )
      {
        if ( v841 != 115 )
          goto LABEL_1516;
      }
      else if ( v841 != 83 )
      {
        goto LABEL_1516;
      }
      v841 = v692[3];
      v839 = "S";
      if ( !v841 )
      {
LABEL_1515:
        v841 = 0;
        goto LABEL_1516;
      }
      if ( (unsigned __int8)(v841 - 97) < 0x1Au )
      {
        if ( v841 != 115 )
          goto LABEL_1516;
      }
      else if ( v841 != 83 )
      {
        goto LABEL_1516;
      }
      v841 = v692[4];
      v839 = "";
LABEL_1516:
      if ( (unsigned __int8)(v841 - 97) < 0x1Au )
        v841 -= 32;
      v842 = *v839;
      if ( (unsigned __int8)(*v839 - 97) < 0x1Au )
        v842 -= 32;
      if ( v841 == v842 )
      {
        v843 = data->share;
        if ( v843 )
        {
          if ( (v843->specifier & 4) != 0 )
          {
            v844 = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v843->lockfunc;
            if ( v844 )
              v844(data, 2, 2, v843->clientdata);
          }
        }
        Curl_cookie_clearsess(data->cookies);
        goto LABEL_1526;
      }
      v847 = "FLUSH";
      if ( !v693 )
        goto LABEL_1555;
      v848 = *v692;
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
        v848 = v693 - 32;
      v849 = *v692;
      if ( v848 != 70 )
        goto LABEL_1556;
      v849 = v692[1];
      v847 = "LUSH";
      if ( !v849 )
        goto LABEL_1555;
      if ( (unsigned __int8)(v849 - 97) < 0x1Au )
      {
        if ( v849 != 108 )
          goto LABEL_1556;
      }
      else if ( v849 != 76 )
      {
        goto LABEL_1556;
      }
      v849 = v692[2];
      v847 = "USH";
      if ( !v849 )
        goto LABEL_1555;
      if ( (unsigned __int8)(v849 - 97) < 0x1Au )
      {
        if ( v849 != 117 )
          goto LABEL_1556;
      }
      else if ( v849 != 85 )
      {
        goto LABEL_1556;
      }
      v849 = v692[3];
      v847 = "SH";
      if ( !v849 )
        goto LABEL_1555;
      if ( (unsigned __int8)(v849 - 97) < 0x1Au )
      {
        if ( v849 != 115 )
          goto LABEL_1556;
      }
      else if ( v849 != 83 )
      {
        goto LABEL_1556;
      }
      v849 = v692[4];
      v847 = "H";
      if ( !v849 )
      {
LABEL_1555:
        v849 = 0;
        goto LABEL_1556;
      }
      if ( (unsigned __int8)(v849 - 97) < 0x1Au )
      {
        if ( v849 != 104 )
          goto LABEL_1556;
      }
      else if ( v849 != 72 )
      {
        goto LABEL_1556;
      }
      v849 = v692[5];
      v847 = "";
LABEL_1556:
      if ( (unsigned __int8)(v849 - 97) < 0x1Au )
        v849 -= 32;
      v850 = *v847;
      if ( (unsigned __int8)(*v847 - 97) < 0x1Au )
        v850 -= 32;
      if ( v849 == v850 )
      {
        v6 = CURLE_OK;
        Curl_flush_cookies(data, 0);
        return v6;
      }
      v851 = "RELOAD";
      if ( !v693 )
        goto LABEL_1593;
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
      {
        if ( v693 != 114 )
          goto LABEL_1594;
      }
      else if ( v693 != 82 )
      {
        goto LABEL_1594;
      }
      v693 = v692[1];
      v851 = "ELOAD";
      if ( !v693 )
        goto LABEL_1593;
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
      {
        if ( v693 != 101 )
          goto LABEL_1594;
      }
      else if ( v693 != 69 )
      {
        goto LABEL_1594;
      }
      v693 = v692[2];
      v851 = "LOAD";
      if ( !v693 )
        goto LABEL_1593;
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
      {
        if ( v693 != 108 )
          goto LABEL_1594;
      }
      else if ( v693 != 76 )
      {
        goto LABEL_1594;
      }
      v693 = v692[3];
      v851 = "OAD";
      if ( !v693 )
        goto LABEL_1593;
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
      {
        if ( v693 != 111 )
          goto LABEL_1594;
      }
      else if ( v693 != 79 )
      {
        goto LABEL_1594;
      }
      v693 = v692[4];
      v851 = "AD";
      if ( !v693 )
        goto LABEL_1593;
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
      {
        if ( v693 != 97 )
          goto LABEL_1594;
      }
      else if ( v693 != 65 )
      {
        goto LABEL_1594;
      }
      v693 = v692[5];
      v851 = "D";
      if ( !v693 )
      {
LABEL_1593:
        v693 = 0;
        goto LABEL_1594;
      }
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
      {
        if ( v693 != 100 )
          goto LABEL_1594;
      }
      else if ( v693 != 68 )
      {
        goto LABEL_1594;
      }
      v693 = v692[6];
      v851 = "";
LABEL_1594:
      if ( (unsigned __int8)(v693 - 97) < 0x1Au )
        v693 -= 32;
      v852 = *v851;
      if ( (unsigned __int8)(v852 - 97) < 0x1Au )
        v852 -= 32;
      if ( v693 == v852 )
      {
        Curl_cookie_loadfiles(data);
        return CURLE_OK;
      }
      if ( data->cookies )
        goto LABEL_1611;
      v853 = (CookieInfo *)Curl_ccalloc(1u, 0x820u);
      if ( !v853 )
        goto LABEL_1609;
      v854 = v853;
      v855 = Curl_cstrdup("none");
      v854->filename = v855;
      if ( v855 )
      {
        v854->newsession = 1;
        v854->running = 1;
      }
      else
      {
        v856 = 0;
        Curl_cfree(0);
        Curl_cfree(v854->filename);
        do
        {
          v857 = v854->cookies[v856];
          if ( v857 )
          {
            do
            {
              v858 = v857->next;
              Curl_cfree(v857->expirestr);
              Curl_cfree(v857->domain);
              Curl_cfree(v857->path);
              Curl_cfree(v857->spath);
              Curl_cfree(v857->name);
              Curl_cfree(v857->value);
              Curl_cfree(v857->maxage);
              Curl_cfree(v857->version);
              Curl_cfree(v857);
              v857 = v858;
            }
            while ( v858 );
          }
          ++v856;
        }
        while ( v856 != 256 );
        Curl_cfree(v854);
LABEL_1609:
        v854 = 0;
      }
      data->cookies = v854;
LABEL_1611:
      v859 = Curl_cstrdup(v692);
      v860 = v859;
      if ( !v859 || !data->cookies )
      {
        v828 = v859;
        goto LABEL_1421;
      }
      v861 = data->share;
      if ( v861 )
      {
        if ( (v861->specifier & 4) != 0 )
        {
          v862 = (void (__fastcall *)(Curl_easy *, __int64, __int64, void *))v861->lockfunc;
          if ( v862 )
            v862(data, 2, 2, v861->clientdata);
        }
      }
      v863 = 83;
      v864 = 11;
      v865 = 0;
      do
      {
        v866 = v860[v865];
        if ( !v866 )
        {
          v873 = &v860[v865];
          if ( v864 )
            goto LABEL_1629;
LABEL_1626:
          v874 = data->cookies;
LABEL_1635:
          v875 = v860 + 11;
          v876 = 1;
          v877 = data;
          goto LABEL_1637;
        }
        v867 = v863 - 97;
        v868 = v863 - 32;
        v869 = v863 - 32;
        if ( (unsigned __int8)(v863 - 97) >= 0x1Au )
          v869 = v863;
        v870 = v866 - 97;
        v871 = v866 - 32;
        v872 = v866 - 32;
        if ( (unsigned __int8)(v866 - 97) >= 0x1Au )
          v872 = v860[v865];
        if ( v869 != v872 )
          goto LABEL_1630;
        --v864;
        v863 = aSetCookie[++v865];
      }
      while ( v863 );
      v873 = &v860[v865];
      v863 = 0;
      if ( !v864 )
        goto LABEL_1626;
LABEL_1629:
      v866 = *v873;
      v867 = v863 - 97;
      v868 = v863 - 32;
      v870 = *v873 - 97;
      v871 = *v873 - 32;
LABEL_1630:
      if ( v867 >= 0x1Au )
        v868 = v863;
      if ( v870 >= 0x1Au )
        v871 = v866;
      v874 = data->cookies;
      if ( v868 == v871 )
        goto LABEL_1635;
      v876 = 0;
      v877 = data;
      v875 = v860;
LABEL_1637:
      Curl_cookie_add(v877, v874, v876, 0, v875, 0, 0, 1);
      v878 = data->share;
      if ( v878 )
      {
        if ( (v878->specifier & 4) != 0 )
        {
          v879 = (void (__fastcall *)(Curl_easy *, __int64, void *))v878->unlockfunc;
          if ( v879 )
            v879(data, 2, v878->clientdata);
        }
      }
      Curl_cfree(v860);
      return CURLE_OK;
    case 10147:
      v381 = (int)param->gp_offset;
      if ( v381 > 0x28 )
      {
        v382 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v382 + 1;
      }
      else
      {
        v382 = (const char **)((char *)param->reg_save_area + v381);
        param->gp_offset = v381 + 8;
      }
      v697 = *v382;
      Curl_cfree(data->set.str[11]);
      data->set.str[11] = 0;
      if ( !v697 )
        return CURLE_OK;
      v698 = Curl_cstrdup(v697);
      if ( !v698 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[11] = v698;
      return CURLE_OK;
    case 10149:
      v383 = (int)param->gp_offset;
      if ( v383 > 0x28 )
      {
        v384 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v384 + 1;
      }
      else
      {
        v384 = (void **)((char *)param->reg_save_area + v383);
        param->gp_offset = v383 + 8;
      }
      data->set.sockopt_client = *v384;
      return CURLE_OK;
    case 10164:
      v385 = (int)param->gp_offset;
      if ( v385 > 0x28 )
      {
        v386 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v386 + 1;
      }
      else
      {
        v386 = (void **)((char *)param->reg_save_area + v385);
        param->gp_offset = v385 + 8;
      }
      data->set.opensocket_client = *v386;
      return CURLE_OK;
    case 10165:
      v387 = (int)param->gp_offset;
      if ( v387 > 0x28 )
      {
        v388 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v388 + 1;
      }
      else
      {
        v388 = (const char **)((char *)param->reg_save_area + v387);
        param->gp_offset = v387 + 8;
      }
      v699 = *v388;
      if ( !*v388 || (v700 = data->set.postfieldsize, v700 == -1) )
      {
        v701 = (void **)&data->set.str[66];
        Curl_cfree(data->set.str[66]);
        v6 = CURLE_OK;
        data->set.str[66] = 0;
        if ( v699 )
        {
          v706 = Curl_cstrdup(v699);
          if ( v706 )
            *v701 = v706;
          else
            v6 = CURLE_OUT_OF_MEMORY;
        }
      }
      else
      {
        v701 = (void **)&data->set.str[66];
        v6 = CURLE_OUT_OF_MEMORY;
        if ( v700 >= 0 )
        {
          Curl_cfree(data->set.str[66]);
          data->set.str[66] = 0;
          postfieldsize = 1;
          if ( data->set.postfieldsize )
            postfieldsize = data->set.postfieldsize;
          v703 = Curl_cmalloc(postfieldsize);
          if ( v703 )
          {
            v704 = v703;
            v705 = data->set.postfieldsize;
            if ( v705 )
              memcpy(v703, v699, v705);
            *v701 = v704;
            v6 = CURLE_OK;
          }
        }
      }
      data->set.postfields = *v701;
      data->set.httpreq = HTTPREQ_POST;
      return v6;
    case 10168:
      v389 = (int)param->gp_offset;
      if ( v389 > 0x28 )
      {
        v390 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v390 + 1;
      }
      else
      {
        v390 = (void **)((char *)param->reg_save_area + v389);
        param->gp_offset = v389 + 8;
      }
      data->set.seek_client = *v390;
      return CURLE_OK;
    case 10169:
      v391 = (int)param->gp_offset;
      if ( v391 > 0x28 )
      {
        v392 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v392 + 1;
      }
      else
      {
        v392 = (const char **)((char *)param->reg_save_area + v391);
        param->gp_offset = v391 + 8;
      }
      v707 = *v392;
      Curl_cfree(data->set.str[39]);
      data->set.str[39] = 0;
      if ( !v707 )
        return CURLE_OK;
      v708 = Curl_cstrdup(v707);
      if ( !v708 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[39] = v708;
      return CURLE_OK;
    case 10170:
      v393 = (int)param->gp_offset;
      if ( v393 > 0x28 )
      {
        v394 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v394 + 1;
      }
      else
      {
        v394 = (const char **)((char *)param->reg_save_area + v393);
        param->gp_offset = v393 + 8;
      }
      v709 = *v394;
      Curl_cfree(data->set.str[41]);
      data->set.str[41] = 0;
      if ( !v709 )
        return CURLE_OK;
      v710 = Curl_cstrdup(v709);
      if ( !v710 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[41] = v710;
      return CURLE_OK;
    case 10173:
      v395 = (int)param->gp_offset;
      if ( v395 > 0x28 )
      {
        v396 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v396 + 1;
      }
      else
      {
        v396 = (const char **)((char *)param->reg_save_area + v395);
        param->gp_offset = v395 + 8;
      }
      v711 = *v396;
      Curl_cfree(data->set.str[44]);
      data->set.str[44] = 0;
      if ( !v711 )
        return CURLE_OK;
      v712 = Curl_cstrdup(v711);
      if ( !v712 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[44] = v712;
      return CURLE_OK;
    case 10174:
      v397 = (int)param->gp_offset;
      if ( v397 > 0x28 )
      {
        v398 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v398 + 1;
      }
      else
      {
        v398 = (const char **)((char *)param->reg_save_area + v397);
        param->gp_offset = v397 + 8;
      }
      v713 = *v398;
      Curl_cfree(data->set.str[45]);
      data->set.str[45] = 0;
      if ( !v713 )
        return CURLE_OK;
      v714 = Curl_cstrdup(v713);
      if ( !v714 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[45] = v714;
      return CURLE_OK;
    case 10175:
      v399 = (int)param->gp_offset;
      if ( v399 > 0x28 )
      {
        v400 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v400 + 1;
      }
      else
      {
        v400 = (const char **)((char *)param->reg_save_area + v399);
        param->gp_offset = v399 + 8;
      }
      v715 = *v400;
      Curl_cfree(data->set.str[47]);
      data->set.str[47] = 0;
      if ( !v715 )
        return CURLE_OK;
      v716 = Curl_cstrdup(v715);
      if ( !v716 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[47] = v716;
      return CURLE_OK;
    case 10176:
      v401 = (int)param->gp_offset;
      if ( v401 > 0x28 )
      {
        v402 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v402 + 1;
      }
      else
      {
        v402 = (const char **)((char *)param->reg_save_area + v401);
        param->gp_offset = v401 + 8;
      }
      v717 = *v402;
      Curl_cfree(data->set.str[48]);
      data->set.str[48] = 0;
      if ( !v717 )
        return CURLE_OK;
      v718 = Curl_cstrdup(v717);
      if ( !v718 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[48] = v718;
      return CURLE_OK;
    case 10177:
      v403 = (int)param->gp_offset;
      if ( v403 > 0x28 )
      {
        v404 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v404 + 1;
      }
      else
      {
        v404 = (const char **)((char *)param->reg_save_area + v403);
        param->gp_offset = v403 + 8;
      }
      v719 = *v404;
      Curl_cfree(data->set.str[49]);
      data->set.str[49] = 0;
      if ( !v719 )
        return CURLE_OK;
      v720 = Curl_cstrdup(v719);
      if ( !v720 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[49] = v720;
      return CURLE_OK;
    case 10179:
    case 10235:
      v28 = (int)param->gp_offset;
      if ( v28 > 0x28 )
      {
        v29 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v29 + 1;
      }
      else
      {
        v29 = (const char **)((char *)param->reg_save_area + v28);
        param->gp_offset = v28 + 8;
      }
      v494 = *v29;
      Curl_cfree(data->set.str[53]);
      data->set.str[53] = 0;
      if ( !v494 )
        return CURLE_OK;
      v495 = Curl_cstrdup(v494);
      if ( !v495 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[53] = v495;
      return CURLE_OK;
    case 10186:
      v405 = (int)param->gp_offset;
      if ( v405 > 0x28 )
      {
        v406 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v406 + 1;
      }
      else
      {
        v406 = (const char **)((char *)param->reg_save_area + v405);
        param->gp_offset = v405 + 8;
      }
      v721 = *v406;
      Curl_cfree(data->set.str[55]);
      data->set.str[55] = 0;
      if ( !v721 )
        return CURLE_OK;
      v722 = Curl_cstrdup(v721);
      if ( !v722 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[55] = v722;
      return CURLE_OK;
    case 10187:
      v407 = (int)param->gp_offset;
      if ( v407 > 0x28 )
      {
        v408 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v408 + 1;
      }
      else
      {
        v408 = (curl_slist **)((char *)param->reg_save_area + v407);
        param->gp_offset = v407 + 8;
      }
      data->set.mail_rcpt = *v408;
      return CURLE_OK;
    case 10190:
      v409 = (int)param->gp_offset;
      if ( v409 > 0x28 )
      {
        v410 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v410 + 1;
      }
      else
      {
        v410 = (const char **)((char *)param->reg_save_area + v409);
        param->gp_offset = v409 + 8;
      }
      v723 = *v410;
      Curl_cfree(data->set.str[50]);
      data->set.str[50] = 0;
      if ( !v723 )
        return CURLE_OK;
      v724 = Curl_cstrdup(v723);
      if ( !v724 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[50] = v724;
      return CURLE_OK;
    case 10191:
      v411 = (int)param->gp_offset;
      if ( v411 > 0x28 )
      {
        v412 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v412 + 1;
      }
      else
      {
        v412 = (const char **)((char *)param->reg_save_area + v411);
        param->gp_offset = v411 + 8;
      }
      v725 = *v412;
      Curl_cfree(data->set.str[51]);
      data->set.str[51] = 0;
      if ( !v725 )
        return CURLE_OK;
      v726 = Curl_cstrdup(v725);
      if ( !v726 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[51] = v726;
      return CURLE_OK;
    case 10192:
      v413 = (int)param->gp_offset;
      if ( v413 > 0x28 )
      {
        v414 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v414 + 1;
      }
      else
      {
        v414 = (const char **)((char *)param->reg_save_area + v413);
        param->gp_offset = v413 + 8;
      }
      v727 = *v414;
      Curl_cfree(data->set.str[52]);
      data->set.str[52] = 0;
      if ( !v727 )
        return CURLE_OK;
      v728 = Curl_cstrdup(v727);
      if ( !v728 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[52] = v728;
      return CURLE_OK;
    case 10195:
      v415 = (int)param->gp_offset;
      if ( v415 > 0x28 )
      {
        v416 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v416 + 1;
      }
      else
      {
        v416 = (void **)((char *)param->reg_save_area + v415);
        param->gp_offset = v415 + 8;
      }
      data->set.rtp_out = *v416;
      return CURLE_OK;
    case 10201:
      v417 = (int)param->gp_offset;
      if ( v417 > 0x28 )
      {
        v418 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v418 + 1;
      }
      else
      {
        v418 = (void **)((char *)param->reg_save_area + v417);
        param->gp_offset = v417 + 8;
      }
      data->wildcard.customptr = *v418;
      return CURLE_OK;
    case 10202:
      v419 = (int)param->gp_offset;
      if ( v419 > 0x28 )
      {
        v420 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v420 + 1;
      }
      else
      {
        v420 = (void **)((char *)param->reg_save_area + v419);
        param->gp_offset = v419 + 8;
      }
      data->set.fnmatch_data = *v420;
      return CURLE_OK;
    case 10203:
      v421 = (int)param->gp_offset;
      if ( v421 > 0x28 )
      {
        v422 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v422 + 1;
      }
      else
      {
        v422 = (curl_slist **)((char *)param->reg_save_area + v421);
        param->gp_offset = v421 + 8;
      }
      v729 = *v422;
      data->set.resolve = v729;
      data->change.resolve = v729;
      return CURLE_OK;
    case 10204:
      v423 = (int)param->gp_offset;
      if ( v423 > 0x28 )
      {
        v424 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v424 + 1;
      }
      else
      {
        v424 = (const char **)((char *)param->reg_save_area + v423);
        param->gp_offset = v423 + 8;
      }
      v730 = *v424;
      Curl_cfree(data->set.str[57]);
      data->set.str[57] = 0;
      v6 = CURLE_OK;
      if ( !v730 )
        return v6;
      v731 = Curl_cstrdup(v730);
      if ( v731 )
      {
        data->set.str[57] = v731;
        v6 = CURLE_OK;
        if ( data->set.ssl.authtype )
          return v6;
        goto LABEL_1392;
      }
      v6 = CURLE_OUT_OF_MEMORY;
      if ( data->set.str[57] )
        goto LABEL_1391;
      return v6;
    case 10205:
      v425 = (int)param->gp_offset;
      if ( v425 > 0x28 )
      {
        v426 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v426 + 1;
      }
      else
      {
        v426 = (const char **)((char *)param->reg_save_area + v425);
        param->gp_offset = v425 + 8;
      }
      v732 = *v426;
      Curl_cfree(data->set.str[59]);
      data->set.str[59] = 0;
      v6 = CURLE_OK;
      if ( !v732 )
        goto LABEL_1390;
      v733 = Curl_cstrdup(v732);
      if ( v733 )
      {
        data->set.str[59] = v733;
        if ( !data->set.str[57] )
          return v6;
      }
      else
      {
        v6 = CURLE_OUT_OF_MEMORY;
LABEL_1390:
        if ( !data->set.str[57] )
          return v6;
      }
LABEL_1391:
      if ( data->set.ssl.authtype == CURL_TLSAUTH::CURL_TLSAUTH_NONE )
LABEL_1392:
        data->set.ssl.authtype = CURL_TLSAUTH::CURL_TLSAUTH_SRP;
      return v6;
    case 10206:
      v427 = (int)param->gp_offset;
      if ( v427 > 0x28 )
      {
        v428 = (char **)param->overflow_arg_area;
        param->overflow_arg_area = v428 + 1;
      }
      else
      {
        v428 = (char **)((char *)param->reg_save_area + v427);
        param->gp_offset = v427 + 8;
      }
      v734 = *v428;
      if ( !*v428 )
        goto LABEL_1400;
      v735 = *v734;
      if ( !*v734 )
      {
        v820 = "SRP";
        v735 = 0;
LABEL_1394:
        v821 = *v820;
        v822 = *v820 - 97;
        v823 = *v820 - 32;
        goto LABEL_1395;
      }
      v736 = v735 - 32;
      v737 = v735 - 32;
      if ( (unsigned __int8)(v735 - 97) >= 0x1Au )
        v737 = *v734;
      if ( v737 != 83 )
      {
        v821 = 83;
        v822 = -14;
        v823 = 51;
        if ( (unsigned __int8)(v735 - 97) < 0x1Au )
          goto LABEL_1396;
        goto LABEL_1395;
      }
      v735 = v734[1];
      if ( !v735 )
      {
        v820 = "RP";
LABEL_1501:
        v735 = 0;
        goto LABEL_1394;
      }
      v736 = v735 - 32;
      v738 = v735 - 32;
      if ( (unsigned __int8)(v735 - 97) >= 0x1Au )
        v738 = v734[1];
      if ( v738 != 82 )
      {
        v821 = 82;
        v822 = -15;
        v823 = 50;
        if ( (unsigned __int8)(v735 - 97) < 0x1Au )
          goto LABEL_1396;
LABEL_1395:
        v736 = v735;
        goto LABEL_1396;
      }
      v735 = v734[2];
      if ( !v735 )
      {
        v820 = "P";
        goto LABEL_1501;
      }
      v736 = v735 - 32;
      v739 = v735 - 32;
      if ( (unsigned __int8)(v735 - 97) >= 0x1Au )
        v739 = v734[2];
      if ( v739 == 80 )
        goto LABEL_1400;
      v821 = 80;
      v822 = -17;
      v823 = 48;
      if ( (unsigned __int8)(v735 - 97) >= 0x1Au )
        goto LABEL_1395;
LABEL_1396:
      if ( (unsigned __int8)v822 >= 0x1Au )
      {
        if ( v736 != v821 )
          goto LABEL_1401;
LABEL_1400:
        data->set.ssl.authtype = CURL_TLSAUTH::CURL_TLSAUTH_SRP;
        return CURLE_OK;
      }
      if ( v736 == v823 )
        goto LABEL_1400;
LABEL_1401:
      data->set.ssl.authtype = CURL_TLSAUTH::CURL_TLSAUTH_NONE;
      return CURLE_OK;
    case 10209:
      v429 = (int)param->gp_offset;
      if ( v429 > 0x28 )
      {
        v430 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v430 + 1;
      }
      else
      {
        v430 = (void **)((char *)param->reg_save_area + v429);
        param->gp_offset = v429 + 8;
      }
      data->set.closesocket_client = *v430;
      return CURLE_OK;
    case 10211:
    case 10221:
    case 10222:
    case 10223:
      if ( param->gp_offset > 0x28 )
        param->overflow_arg_area = (char *)param->overflow_arg_area + 8;
      else
        param->gp_offset += 8;
      return CURLE_NOT_BUILT_IN;
    case 10217:
      v431 = (int)param->gp_offset;
      if ( v431 > 0x28 )
      {
        v432 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v432 + 1;
      }
      else
      {
        v432 = (const char **)((char *)param->reg_save_area + v431);
        param->gp_offset = v431 + 8;
      }
      v740 = *v432;
      Curl_cfree(data->set.str[56]);
      data->set.str[56] = 0;
      if ( !v740 )
        return CURLE_OK;
      v741 = Curl_cstrdup(v740);
      if ( !v741 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[56] = v741;
      return CURLE_OK;
    case 10220:
      v433 = (int)param->gp_offset;
      if ( v433 > 0x28 )
      {
        v434 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v434 + 1;
      }
      else
      {
        v434 = (const char **)((char *)param->reg_save_area + v433);
        param->gp_offset = v433 + 8;
      }
      v742 = *v434;
      Curl_cfree(data->set.str[61]);
      data->set.str[61] = 0;
      if ( !v742 )
        return CURLE_OK;
      v743 = Curl_cstrdup(v742);
      if ( !v743 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[61] = v743;
      return CURLE_OK;
    case 10224:
      v435 = (int)param->gp_offset;
      if ( v435 > 0x28 )
      {
        v436 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v436 + 1;
      }
      else
      {
        v436 = (const char **)((char *)param->reg_save_area + v435);
        param->gp_offset = v435 + 8;
      }
      v744 = *v436;
      Curl_cfree(data->set.str[46]);
      data->set.str[46] = 0;
      if ( !v744 )
        return CURLE_OK;
      v745 = Curl_cstrdup(v744);
      if ( !v745 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[46] = v745;
      return CURLE_OK;
    case 10228:
      v437 = (int)param->gp_offset;
      if ( v437 > 0x28 )
      {
        v438 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v438 + 1;
      }
      else
      {
        v438 = (curl_slist **)((char *)param->reg_save_area + v437);
        param->gp_offset = v437 + 8;
      }
      data->set.proxyheaders = *v438;
      return CURLE_OK;
    case 10230:
      v6 = CURLE_NOT_BUILT_IN;
      if ( (Curl_ssl->supports & 4) == 0 )
        return v6;
      v439 = (int)param->gp_offset;
      if ( v439 > 0x28 )
      {
        v440 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v440 + 1;
      }
      else
      {
        v440 = (const char **)((char *)param->reg_save_area + v439);
        param->gp_offset = v439 + 8;
      }
      v794 = *v440;
      Curl_cfree(data->set.str[30]);
      data->set.str[30] = 0;
      if ( !v794 )
        return CURLE_OK;
      v795 = Curl_cstrdup(v794);
      if ( !v795 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[30] = v795;
      return CURLE_OK;
    case 10231:
      *((_BYTE *)&data->set + 2238) &= ~0x40u;
      goto LABEL_519;
    case 10236:
      v441 = (int)param->gp_offset;
      if ( v441 > 0x28 )
      {
        v442 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v442 + 1;
      }
      else
      {
        v442 = (const char **)((char *)param->reg_save_area + v441);
        param->gp_offset = v441 + 8;
      }
      v746 = *v442;
      Curl_cfree(data->set.str[54]);
      data->set.str[54] = 0;
      if ( !v746 )
        return CURLE_OK;
      v747 = Curl_cstrdup(v746);
      if ( !v747 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[54] = v747;
      return CURLE_OK;
    case 10238:
      v443 = (int)param->gp_offset;
      if ( v443 > 0x28 )
      {
        v444 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v444 + 1;
      }
      else
      {
        v444 = (const char **)((char *)param->reg_save_area + v443);
        param->gp_offset = v443 + 8;
      }
      v748 = *v444;
      Curl_cfree(data->set.str[7]);
      data->set.str[7] = 0;
      if ( !v748 )
        return CURLE_OK;
      v749 = Curl_cstrdup(v748);
      if ( !v749 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[7] = v749;
      return CURLE_OK;
    case 10240:
    case 10241:
      return result;
    case 10243:
      v445 = (int)param->gp_offset;
      if ( v445 > 0x28 )
      {
        v446 = (curl_slist **)param->overflow_arg_area;
        param->overflow_arg_area = v446 + 1;
      }
      else
      {
        v446 = (curl_slist **)((char *)param->reg_save_area + v445);
        param->gp_offset = v445 + 8;
      }
      data->set.connect_to = *v446;
      return CURLE_OK;
    case 10246:
      v447 = (int)param->gp_offset;
      if ( v447 > 0x28 )
      {
        v448 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v448 + 1;
      }
      else
      {
        v448 = (const char **)((char *)param->reg_save_area + v447);
        param->gp_offset = v447 + 8;
      }
      v750 = *v448;
      Curl_cfree(data->set.str[29]);
      data->set.str[29] = 0;
      if ( !v750 )
        return CURLE_OK;
      v751 = Curl_cstrdup(v750);
      if ( !v751 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[29] = v751;
      return CURLE_OK;
    case 10247:
      v6 = CURLE_NOT_BUILT_IN;
      if ( (Curl_ssl->supports & 1) == 0 )
        return v6;
      v449 = (int)param->gp_offset;
      if ( v449 > 0x28 )
      {
        v450 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v450 + 1;
      }
      else
      {
        v450 = (const char **)((char *)param->reg_save_area + v449);
        param->gp_offset = v449 + 8;
      }
      v796 = *v450;
      Curl_cfree(data->set.str[27]);
      data->set.str[27] = 0;
      if ( !v796 )
        return CURLE_OK;
      v797 = Curl_cstrdup(v796);
      if ( !v797 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[27] = v797;
      return CURLE_OK;
    case 10251:
      v451 = (int)param->gp_offset;
      if ( v451 > 0x28 )
      {
        v452 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v452 + 1;
      }
      else
      {
        v452 = (const char **)((char *)param->reg_save_area + v451);
        param->gp_offset = v451 + 8;
      }
      v752 = *v452;
      Curl_cfree(data->set.str[58]);
      data->set.str[58] = 0;
      v6 = CURLE_OK;
      if ( !v752 )
        return v6;
      v753 = Curl_cstrdup(v752);
      if ( v753 )
      {
        data->set.str[58] = v753;
        v6 = CURLE_OK;
        if ( data->set.proxy_ssl.authtype )
          return v6;
        goto LABEL_1407;
      }
      v6 = CURLE_OUT_OF_MEMORY;
      if ( data->set.str[58] )
        goto LABEL_1406;
      return v6;
    case 10252:
      v453 = (int)param->gp_offset;
      if ( v453 > 0x28 )
      {
        v454 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v454 + 1;
      }
      else
      {
        v454 = (const char **)((char *)param->reg_save_area + v453);
        param->gp_offset = v453 + 8;
      }
      v754 = *v454;
      Curl_cfree(data->set.str[60]);
      data->set.str[60] = 0;
      v6 = CURLE_OK;
      if ( !v754 )
        goto LABEL_1405;
      v755 = Curl_cstrdup(v754);
      if ( v755 )
      {
        data->set.str[60] = v755;
        if ( !data->set.str[58] )
          return v6;
      }
      else
      {
        v6 = CURLE_OUT_OF_MEMORY;
LABEL_1405:
        if ( !data->set.str[58] )
          return v6;
      }
LABEL_1406:
      if ( data->set.proxy_ssl.authtype == CURL_TLSAUTH::CURL_TLSAUTH_NONE )
LABEL_1407:
        data->set.proxy_ssl.authtype = CURL_TLSAUTH::CURL_TLSAUTH_SRP;
      return v6;
    case 10253:
      v455 = (int)param->gp_offset;
      if ( v455 > 0x28 )
      {
        v456 = (char **)param->overflow_arg_area;
        param->overflow_arg_area = v456 + 1;
      }
      else
      {
        v456 = (char **)((char *)param->reg_save_area + v455);
        param->gp_offset = v455 + 8;
      }
      v756 = *v456;
      if ( !*v456 )
        goto LABEL_1415;
      v757 = *v756;
      if ( !*v756 )
      {
        v824 = "SRP";
        v757 = 0;
LABEL_1409:
        v825 = *v824;
        v826 = *v824 - 97;
        v827 = *v824 - 32;
        goto LABEL_1410;
      }
      v758 = v757 - 32;
      v759 = v757 - 32;
      if ( (unsigned __int8)(v757 - 97) >= 0x1Au )
        v759 = *v756;
      if ( v759 == 83 )
      {
        v757 = v756[1];
        if ( !v757 )
        {
          v824 = "RP";
LABEL_1503:
          v757 = 0;
          goto LABEL_1409;
        }
        v758 = v757 - 32;
        v760 = v757 - 32;
        if ( (unsigned __int8)(v757 - 97) >= 0x1Au )
          v760 = v756[1];
        if ( v760 == 82 )
        {
          v757 = v756[2];
          if ( v757 )
          {
            v758 = v757 - 32;
            v761 = v757 - 32;
            if ( (unsigned __int8)(v757 - 97) >= 0x1Au )
              v761 = v756[2];
            if ( v761 == 80 )
              goto LABEL_1415;
            v825 = 80;
            v826 = -17;
            v827 = 48;
            if ( (unsigned __int8)(v757 - 97) >= 0x1Au )
              goto LABEL_1410;
LABEL_1411:
            if ( (unsigned __int8)v826 < 0x1Au )
            {
              if ( v758 != v827 )
              {
LABEL_1416:
                data->set.proxy_ssl.authtype = CURL_TLSAUTH::CURL_TLSAUTH_NONE;
                return CURLE_OK;
              }
            }
            else if ( v758 != v825 )
            {
              goto LABEL_1416;
            }
LABEL_1415:
            data->set.proxy_ssl.authtype = CURL_TLSAUTH::CURL_TLSAUTH_SRP;
            return CURLE_OK;
          }
          v824 = "P";
          goto LABEL_1503;
        }
        v825 = 82;
        v826 = -15;
        v827 = 50;
        if ( (unsigned __int8)(v757 - 97) < 0x1Au )
          goto LABEL_1411;
      }
      else
      {
        v825 = 83;
        v826 = -14;
        v827 = 51;
        if ( (unsigned __int8)(v757 - 97) < 0x1Au )
          goto LABEL_1411;
      }
LABEL_1410:
      v758 = v757;
      goto LABEL_1411;
    case 10254:
      v457 = (int)param->gp_offset;
      if ( v457 > 0x28 )
      {
        v458 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v458 + 1;
      }
      else
      {
        v458 = (const char **)((char *)param->reg_save_area + v457);
        param->gp_offset = v457 + 8;
      }
      v762 = *v458;
      Curl_cfree(data->set.str[1]);
      data->set.str[1] = 0;
      if ( !v762 )
        return CURLE_OK;
      v763 = Curl_cstrdup(v762);
      if ( !v763 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[1] = v763;
      return CURLE_OK;
    case 10255:
      v459 = (int)param->gp_offset;
      if ( v459 > 0x28 )
      {
        v460 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v460 + 1;
      }
      else
      {
        v460 = (const char **)((char *)param->reg_save_area + v459);
        param->gp_offset = v459 + 8;
      }
      v764 = *v460;
      Curl_cfree(data->set.str[3]);
      data->set.str[3] = 0;
      if ( !v764 )
        return CURLE_OK;
      v765 = Curl_cstrdup(v764);
      if ( !v765 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[3] = v765;
      return CURLE_OK;
    case 10256:
      v461 = (int)param->gp_offset;
      if ( v461 > 0x28 )
      {
        v462 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v462 + 1;
      }
      else
      {
        v462 = (const char **)((char *)param->reg_save_area + v461);
        param->gp_offset = v461 + 8;
      }
      v766 = *v462;
      Curl_cfree(data->set.str[14]);
      data->set.str[14] = 0;
      if ( !v766 )
        return CURLE_OK;
      v767 = Curl_cstrdup(v766);
      if ( !v767 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[14] = v767;
      return CURLE_OK;
    case 10257:
      v463 = (int)param->gp_offset;
      if ( v463 > 0x28 )
      {
        v464 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v464 + 1;
      }
      else
      {
        v464 = (const char **)((char *)param->reg_save_area + v463);
        param->gp_offset = v463 + 8;
      }
      v768 = *v464;
      Curl_cfree(data->set.str[18]);
      data->set.str[18] = 0;
      if ( !v768 )
        return CURLE_OK;
      v769 = Curl_cstrdup(v768);
      if ( !v769 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[18] = v769;
      return CURLE_OK;
    case 10258:
      v465 = (int)param->gp_offset;
      if ( v465 > 0x28 )
      {
        v466 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v466 + 1;
      }
      else
      {
        v466 = (const char **)((char *)param->reg_save_area + v465);
        param->gp_offset = v465 + 8;
      }
      v770 = *v466;
      Curl_cfree(data->set.str[16]);
      data->set.str[16] = 0;
      if ( !v770 )
        return CURLE_OK;
      v771 = Curl_cstrdup(v770);
      if ( !v771 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[16] = v771;
      return CURLE_OK;
    case 10259:
      v467 = (int)param->gp_offset;
      if ( v467 > 0x28 )
      {
        v468 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v468 + 1;
      }
      else
      {
        v468 = (const char **)((char *)param->reg_save_area + v467);
        param->gp_offset = v467 + 8;
      }
      v772 = *v468;
      Curl_cfree(data->set.str[33]);
      data->set.str[33] = 0;
      if ( !v772 )
        return v6;
      v773 = Curl_cstrdup(v772);
      if ( !v773 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[33] = v773;
      return CURLE_OK;
    case 10260:
      v469 = (int)param->gp_offset;
      if ( v469 > 0x28 )
      {
        v470 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v470 + 1;
      }
      else
      {
        v470 = (const char **)((char *)param->reg_save_area + v469);
        param->gp_offset = v469 + 8;
      }
      v774 = *v470;
      Curl_cfree(data->set.str[40]);
      data->set.str[40] = 0;
      if ( !v774 )
        return CURLE_OK;
      v775 = Curl_cstrdup(v774);
      if ( !v775 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[40] = v775;
      return CURLE_OK;
    case 10262:
      v471 = (int)param->gp_offset;
      if ( v471 > 0x28 )
      {
        v472 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v472 + 1;
      }
      else
      {
        v472 = (const char **)((char *)param->reg_save_area + v471);
        param->gp_offset = v471 + 8;
      }
      v776 = *v472;
      Curl_cfree(data->set.str[22]);
      data->set.str[22] = 0;
      if ( !v776 )
        return CURLE_OK;
      v777 = Curl_cstrdup(v776);
      if ( !v777 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[22] = v777;
      return CURLE_OK;
    case 10263:
      v6 = CURLE_NOT_BUILT_IN;
      if ( (Curl_ssl->supports & 4) == 0 )
        return v6;
      v473 = (int)param->gp_offset;
      if ( v473 > 0x28 )
      {
        v474 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v474 + 1;
      }
      else
      {
        v474 = (const char **)((char *)param->reg_save_area + v473);
        param->gp_offset = v473 + 8;
      }
      v798 = *v474;
      Curl_cfree(data->set.str[31]);
      data->set.str[31] = 0;
      if ( !v798 )
        return CURLE_OK;
      v799 = Curl_cstrdup(v798);
      if ( !v799 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[31] = v799;
      return CURLE_OK;
    case 10264:
      *((_BYTE *)&data->set + 2238) |= 0x40u;
LABEL_519:
      v475 = (int)param->gp_offset;
      if ( v475 > 0x28 )
      {
        v476 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v476 + 1;
      }
      else
      {
        v476 = (const char **)((char *)param->reg_save_area + v475);
        param->gp_offset = v475 + 8;
      }
      v496 = *v476;
      Curl_cfree(data->set.str[62]);
      data->set.str[62] = 0;
      if ( !v496 )
        return CURLE_OK;
      v497 = Curl_cstrdup(v496);
      if ( !v497 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[62] = v497;
      return CURLE_OK;
    case 10266:
      v477 = (int)param->gp_offset;
      if ( v477 > 0x28 )
      {
        v478 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v478 + 1;
      }
      else
      {
        v478 = (const char **)((char *)param->reg_save_area + v477);
        param->gp_offset = v477 + 8;
      }
      v778 = *v478;
      Curl_cfree(data->set.str[63]);
      data->set.str[63] = 0;
      if ( !v778 )
        return v6;
      v779 = Curl_cstrdup(v778);
      if ( !v779 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[63] = v779;
      return CURLE_OK;
    case 10269:
      p_mimepost = &data->set.mimepost;
      v480 = (int)param->gp_offset;
      if ( v480 > 0x28 )
      {
        v481 = (curl_mime **)param->overflow_arg_area;
        param->overflow_arg_area = v481 + 1;
      }
      else
      {
        v481 = (curl_mime **)((char *)param->reg_save_area + v480);
        param->gp_offset = v480 + 8;
      }
      v6 = Curl_mime_set_subparts(p_mimepost, *v481, 0);
      if ( v6 )
        return v6;
      data->set.httpreq = HTTPREQ_POST_MIME;
      goto LABEL_1269;
    case 10273:
      v482 = (int)param->gp_offset;
      if ( v482 > 0x28 )
      {
        v483 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v483 + 1;
      }
      else
      {
        v483 = (void **)((char *)param->reg_save_area + v482);
        param->gp_offset = v482 + 8;
      }
      data->set.resolver_start_client = *v483;
      return CURLE_OK;
    case 10276:
      if ( (Curl_ssl->supports & 0x20) == 0 )
        return result;
      v484 = (int)param->gp_offset;
      if ( v484 > 0x28 )
      {
        v485 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v485 + 1;
      }
      else
      {
        v485 = (const char **)((char *)param->reg_save_area + v484);
        param->gp_offset = v484 + 8;
      }
      v800 = *v485;
      Curl_cfree(data->set.str[34]);
      data->set.str[34] = 0;
      if ( !v800 )
        return v6;
      v801 = Curl_cstrdup(v800);
      if ( !v801 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[34] = v801;
      return CURLE_OK;
    case 10277:
      if ( (Curl_ssl->supports & 0x20) == 0 )
        return result;
      v486 = (int)param->gp_offset;
      if ( v486 > 0x28 )
      {
        v487 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v487 + 1;
      }
      else
      {
        v487 = (const char **)((char *)param->reg_save_area + v486);
        param->gp_offset = v486 + 8;
      }
      v802 = *v487;
      Curl_cfree(data->set.str[35]);
      data->set.str[35] = 0;
      if ( !v802 )
        return v6;
      v803 = Curl_cstrdup(v802);
      if ( !v803 )
        return CURLE_OUT_OF_MEMORY;
      data->set.str[35] = v803;
      return CURLE_OK;
    case 10279:
      v488 = (int)param->gp_offset;
      if ( v488 > 0x28 )
      {
        v489 = (const char **)param->overflow_arg_area;
        param->overflow_arg_area = v489 + 1;
      }
      else
      {
        v489 = (const char **)((char *)param->reg_save_area + v488);
        param->gp_offset = v488 + 8;
      }
      v780 = *v489;
      Curl_cfree(data->set.str[64]);
      data->set.str[64] = 0;
      v6 = CURLE_OK;
      if ( v780 )
      {
        v781 = Curl_cstrdup(v780);
        if ( v781 )
        {
          data->set.str[64] = v781;
        }
        else
        {
          v781 = data->set.str[64];
          v6 = CURLE_OUT_OF_MEMORY;
        }
      }
      else
      {
        v781 = 0;
      }
      v804 = (unsigned __int64)(v781 != 0) << 56;
      v805 = 0xFEFFFFFFFFFFFFFFLL;
LABEL_1419:
      *((_QWORD *)&data->set + 279) = v804 | *((_QWORD *)&data->set + 279) & v805;
      return v6;
    case 10282:
      v490 = (int)param->gp_offset;
      if ( v490 > 0x28 )
      {
        v491 = (CURLU **)param->overflow_arg_area;
        param->overflow_arg_area = v491 + 1;
      }
      else
      {
        v491 = (CURLU **)((char *)param->reg_save_area + v490);
        param->gp_offset = v490 + 8;
      }
      data->set.uh = *v491;
      return CURLE_OK;
    case 10284:
      v492 = (int)param->gp_offset;
      if ( v492 > 0x28 )
      {
        v493 = (void **)param->overflow_arg_area;
        param->overflow_arg_area = v493 + 1;
      }
      else
      {
        v493 = (void **)((char *)param->reg_save_area + v492);
        param->gp_offset = v492 + 8;
      }
      data->set.trailer_data = *v493;
      return CURLE_OK;
    default:
      if ( option == CURLOPT_WRITEFUNCTION )
      {
        v498 = (int)param->gp_offset;
        if ( v498 > 0x28 )
        {
          v499 = (curl_write_callback *)param->overflow_arg_area;
          param->overflow_arg_area = v499 + 1;
        }
        else
        {
          v499 = (curl_write_callback *)((char *)param->reg_save_area + v498);
          param->gp_offset = v498 + 8;
        }
        v784 = *v499;
        data->set.fwrite_func = *v499;
        v785 = *((_QWORD *)&data->set + 279);
        if ( v784 )
        {
          v284 = v785 | 2;
          goto LABEL_849;
        }
        *((_QWORD *)&data->set + 279) = v785 & 0xFFFFFFFFFFFFFFFDLL;
        data->set.fwrite_func = (curl_write_callback)&fwrite;
        return CURLE_OK;
      }
      else
      {
        if ( option != CURLOPT_READFUNCTION )
          return CURLE_UNKNOWN_OPTION;
        v22 = (int)param->gp_offset;
        if ( v22 > 0x28 )
        {
          v23 = (curl_read_callback *)param->overflow_arg_area;
          param->overflow_arg_area = v23 + 1;
        }
        else
        {
          v23 = (curl_read_callback *)((char *)param->reg_save_area + v22);
          param->gp_offset = v22 + 8;
        }
        v782 = *v23;
        data->set.fread_func_set = *v23;
        v783 = *((_QWORD *)&data->set + 279);
        if ( v782 )
        {
          v284 = v783 | 1;
          goto LABEL_849;
        }
        *((_QWORD *)&data->set + 279) = v783 & 0xFFFFFFFFFFFFFFFELL;
        data->set.fread_func_set = (curl_read_callback)&fread;
        return CURLE_OK;
      }
  }
}


