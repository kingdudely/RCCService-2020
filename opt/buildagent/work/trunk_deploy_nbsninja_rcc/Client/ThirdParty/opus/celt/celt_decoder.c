// Address: 0x24b0a00 | Name: validate_celt_decoder
void __fastcall validate_celt_decoder(OpusCustomDecoder *st)
{
  OpusCustomMode *mode; // r14
  int start; // eax
  int end; // ecx
  int arch; // eax
  int last_pitch_index; // eax
  int postfilter_period; // eax
  int postfilter_period_old; // eax
  int postfilter_tapset; // eax
  int postfilter_tapset_old; // eax

  mode = (OpusCustomMode *)st->mode;
  if ( mode != opus_custom_mode_create(48000, 960, 0) )
    celt_fatal(
      "assertion failed: st->mode == opus_custom_mode_create(48000, 960, NULL)",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      118);
  if ( st->overlap != 120 )
    celt_fatal(
      "assertion failed: st->overlap == 120",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      119);
  if ( (unsigned int)(st->channels - 1) >= 2 )
    celt_fatal(
      "assertion failed: st->channels == 1 || st->channels == 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      121);
  if ( (unsigned int)(st->stream_channels - 1) >= 2 )
    celt_fatal(
      "assertion failed: st->stream_channels == 1 || st->stream_channels == 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      122);
  if ( st->downsample <= 0 )
    celt_fatal(
      "assertion failed: st->downsample > 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      123);
  start = st->start;
  if ( start && start != 17 )
    celt_fatal(
      "assertion failed: st->start == 0 || st->start == 17",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      124);
  end = st->end;
  if ( start >= end )
    celt_fatal(
      "assertion failed: st->start < st->end",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      125);
  if ( end >= 22 )
    celt_fatal(
      "assertion failed: st->end <= 21",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      126);
  arch = st->arch;
  if ( arch < 0 )
    celt_fatal(
      "assertion failed: st->arch >= 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      128);
  if ( arch )
    celt_fatal(
      "assertion failed: st->arch <= OPUS_ARCHMASK",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      129);
  last_pitch_index = st->last_pitch_index;
  if ( last_pitch_index >= 721 )
    celt_fatal(
      "assertion failed: st->last_pitch_index <= PLC_PITCH_LAG_MAX",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      131);
  if ( last_pitch_index <= 99 && last_pitch_index )
    celt_fatal(
      "assertion failed: st->last_pitch_index >= PLC_PITCH_LAG_MIN || st->last_pitch_index == 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      132);
  postfilter_period = st->postfilter_period;
  if ( postfilter_period >= 1024 )
    celt_fatal(
      "assertion failed: st->postfilter_period < MAX_PERIOD",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      133);
  if ( postfilter_period <= 14 && postfilter_period )
    celt_fatal(
      "assertion failed: st->postfilter_period >= COMBFILTER_MINPERIOD || st->postfilter_period == 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      134);
  postfilter_period_old = st->postfilter_period_old;
  if ( postfilter_period_old >= 1024 )
    celt_fatal(
      "assertion failed: st->postfilter_period_old < MAX_PERIOD",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      135);
  if ( postfilter_period_old <= 14 && postfilter_period_old )
    celt_fatal(
      "assertion failed: st->postfilter_period_old >= COMBFILTER_MINPERIOD || st->postfilter_period_old == 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      136);
  postfilter_tapset = st->postfilter_tapset;
  if ( postfilter_tapset >= 3 )
    celt_fatal(
      "assertion failed: st->postfilter_tapset <= 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      137);
  if ( postfilter_tapset < 0 )
    celt_fatal(
      "assertion failed: st->postfilter_tapset >= 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      138);
  postfilter_tapset_old = st->postfilter_tapset_old;
  if ( postfilter_tapset_old >= 3 )
    celt_fatal(
      "assertion failed: st->postfilter_tapset_old <= 2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      139);
  if ( postfilter_tapset_old < 0 )
    celt_fatal(
      "assertion failed: st->postfilter_tapset_old >= 0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
      140);
}


// Address: 0x24b0cf0 | Name: celt_decoder_get_size
int __fastcall celt_decoder_get_size(int channels)
{
  OpusCustomMode *v1; // rax

  v1 = opus_custom_mode_create(48000, 960, 0);
  return 32 * v1->nbEBands + channels * (4 * v1->overlap + 8288) + 100;
}


// Address: 0x24b0d20 | Name: celt_decoder_init
int __fastcall celt_decoder_init(OpusCustomDecoder *st, opus_int32 sampling_rate, int channels)
{
  OpusCustomMode *v4; // rbp
  int result; // eax
  int v6; // eax

  v4 = opus_custom_mode_create(48000, 960, 0);
  result = -1;
  if ( (unsigned int)channels <= 2 )
  {
    if ( st )
    {
      memset(st, 0, 32 * v4->nbEBands + channels * (4 * v4->overlap + 8288) + 100);
      st->mode = v4;
      st->overlap = v4->overlap;
      st->channels = channels;
      st->stream_channels = channels;
      *(_QWORD *)&st->downsample = 1;
      st->end = v4->effEBands;
      st->signalling = 1;
      st->disable_inv = channels == 1;
      st->arch = 0;
      opus_custom_decoder_ctl(st, 4028);
      v6 = resampling_factor(sampling_rate);
      st->downsample = v6;
      return -(v6 == 0);
    }
    else
    {
      return -7;
    }
  }
  return result;
}


// Address: 0x24b0df0 | Name: celt_decode_with_ec
int __fastcall celt_decode_with_ec(
        OpusCustomDecoder *st,
        const unsigned __int8 *data,
        int len,
        opus_val16 *pcm,
        int frame_size,
        ec_dec *dec,
        int accum)
{
  __int64 v9; // rbx
  __int64 channels; // r15
  OpusCustomMode *mode; // r9
  int maxLM; // edx
  int result; // eax
  __int64 v15; // r11
  __int64 v16; // r13
  __int64 v17; // r11
  char *v18; // rcx
  const char *v19; // r14
  __int64 v20; // r8
  int v21; // ebx
  __int64 v22; // rcx
  bool v23; // cc
  int v24; // ecx
  int v25; // edx
  __int64 v26; // rsi
  int effEBands; // ecx
  unsigned __int8 *v28; // rsi
  unsigned __int64 v29; // r15
  ec_dec *p_dec; // rbx
  ec_dec *v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  char *v36; // rdx
  char *v37; // rax
  __int64 v38; // rsi
  float v39; // xmm1_4
  int v40; // r14d
  OpusCustomMode *v41; // rbx
  __m128 *v42; // rsi
  unsigned __int64 v43; // rdi
  __int64 v44; // rdx
  __m128 v45; // xmm0
  __m128 v46; // xmm1
  __m128 v47; // xmm3
  __m128 v48; // xmm3
  opus_val16 *v49; // rsi
  __m128 v50; // xmm1
  opus_int32 v51; // edx
  ec_dec *v52; // rbx
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  signed int v55; // edi
  __int64 v56; // rax
  unsigned int v57; // ecx
  float v58; // xmm0_4
  __int64 v59; // rax
  int v60; // esi
  opus_uint32 v61; // eax
  int v62; // r15d
  int *v63; // rax
  opus_uint32 v64; // r13d
  unsigned int v65; // ecx
  unsigned int v66; // edi
  signed int v67; // edi
  __int64 v68; // rax
  __int64 v69; // rax
  int v70; // r8d
  int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // r10d
  unsigned __int64 v75; // r11
  unsigned int v76; // esi
  __int64 v77; // rcx
  OpusCustomMode *v78; // rdi
  unsigned int v79; // r10d
  unsigned int v80; // r13d
  ec_dec *v81; // r15
  unsigned int v82; // eax
  __int64 v83; // rsi
  int *v84; // r8
  unsigned int v85; // r9d
  int *v86; // rsi
  __int64 v87; // r15
  int v88; // ebx
  ec_dec *v89; // r12
  int v90; // eax
  int v91; // eax
  ec_dec *v92; // r15
  __int64 v93; // r13
  int v94; // eax
  int v95; // r8d
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rbx
  __int64 v99; // rcx
  int *v100; // rdx
  __int64 v101; // rsi
  unsigned int v102; // ecx
  __int64 v103; // rax
  unsigned __int64 v104; // r14
  int *v105; // r12
  __int64 v106; // rbx
  opus_uint32 v107; // eax
  __int64 v108; // r8
  __int64 v109; // r14
  __int64 v110; // r15
  int v111; // edx
  const opus_int16 *v112; // r10
  int v113; // r11d
  __int64 v114; // rbx
  int v115; // esi
  int v116; // edi
  unsigned __int64 v117; // rcx
  __int64 v118; // rsi
  unsigned __int64 v119; // rdi
  int v120; // ecx
  unsigned int v121; // esi
  int v122; // r13d
  int v123; // r14d
  ec_dec *v124; // r12
  int v125; // r15d
  int v126; // edx
  int v127; // ecx
  ec_dec *v128; // rbx
  int v129; // r14d
  opus_uint32 v130; // eax
  signed int v131; // eax
  _BOOL8 v132; // rcx
  int v133; // edx
  int v134; // esi
  int v135; // r9d
  ec_dec *v136; // r12
  int v137; // r15d
  int *v138; // r14
  __int64 v139; // rax
  size_t v140; // r14
  __int64 v141; // rbx
  __int64 v142; // r12
  __int64 v143; // r12
  celt_norm *v144; // r8
  celt_norm *v145; // r9
  int disable_inv; // eax
  int arch; // ebx
  ec_dec *v148; // r13
  opus_uint32 v149; // r15d
  unsigned int v150; // eax
  bool v151; // zf
  int v152; // r15d
  unsigned int v153; // eax
  OpusCustomMode *v154; // r10
  int v155; // r8d
  __int64 v156; // r13
  __int64 v157; // rax
  __int64 v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rbx
  __int64 v161; // r9
  int *v162; // rsi
  __int64 v163; // rdi
  int *v164; // rdx
  __int64 v165; // rcx
  celt_sig *v166; // rcx
  OpusCustomDecoder *v167; // r12
  OpusCustomMode *v168; // r11
  __int64 v169; // rbx
  int postfilter_period; // ecx
  int postfilter_period_old; // edx
  opus_val32 *v172; // r14
  __int64 v173; // r15
  OpusCustomMode *v174; // r13
  opus_val16 v175; // ecx
  int v176; // ecx
  opus_val16 v177; // xmm0_4
  int v178; // eax
  __int64 v179; // r13
  __int64 v180; // r15
  __int64 v181; // r9
  unsigned __int64 v182; // rcx
  __int64 v183; // rax
  __int64 v184; // rdi
  __int64 v185; // rdx
  __int64 v186; // rax
  float *v187; // rcx
  opus_val16 *v188; // rbx
  __m128 v189; // xmm0
  unsigned __int64 v190; // r10
  __int64 v191; // rax
  __int64 v192; // r9
  __int64 v193; // rdx
  __int64 v194; // rdi
  __int64 v195; // rbx
  unsigned __int64 v196; // rdx
  __int64 v197; // rsi
  __m128 v198; // xmm0
  __m128 v199; // xmm1
  __m128 v200; // xmm3
  __m128 v201; // xmm3
  __m128 v202; // xmm1
  __int64 v203; // rdi
  __int64 v204; // rbx
  unsigned __int64 v205; // rdx
  __int64 v206; // rsi
  __m128 v207; // xmm4
  __m128 v208; // xmm5
  __m128 v209; // xmm3
  __m128 v210; // xmm5
  opus_val16 *v211; // rdi
  __m128 v212; // xmm1
  opus_val16 *v213; // rdx
  __m128 v214; // xmm3
  float *v215; // rcx
  __int64 v216; // rdx
  __int64 v217; // r14
  __int64 v218; // rax
  __int64 v219; // rcx
  __int64 v220; // rcx
  __int64 v221; // r8
  __int64 v222; // rdx
  __int64 v223; // rax
  __int64 v224; // rsi
  __int64 v225; // rdi
  __int64 v226; // rcx
  unsigned __int64 v227; // r8
  __int64 v228; // rsi
  unsigned __int64 v229; // r13
  unsigned __int64 v230; // rax
  unsigned __int64 v231; // rbx
  unsigned __int64 v232; // rdx
  unsigned __int64 v233; // rsi
  bool v234; // r9
  bool v235; // r10
  bool v236; // cl
  bool v237; // r8
  bool v238; // cl
  __int64 v239; // rsi
  __int64 v240; // rdi
  __int64 v241; // rbx
  unsigned __int64 v242; // rcx
  __int64 v243; // rdx
  opus_val16 *v244; // rcx
  opus_val16 *v245; // rcx
  opus_val16 *v246; // rcx
  __int64 v247; // r9
  __int64 v248; // rcx
  __int64 v249; // rax
  __int64 v250; // rax
  __int64 v251; // rsi
  __int64 v252; // rdx
  __int64 v253; // rcx
  __int64 v254; // rsi
  __int64 v255; // rdi
  __int64 v256; // rcx
  unsigned __int64 v257; // r13
  __int64 v258; // rsi
  unsigned __int64 v259; // rbx
  unsigned __int64 v260; // rax
  unsigned __int64 v261; // rdi
  unsigned __int64 v262; // rcx
  unsigned __int64 v263; // rsi
  bool v264; // r10
  bool v265; // dl
  bool v266; // bl
  bool v267; // al
  bool v268; // si
  unsigned __int64 v269; // rcx
  __int64 v270; // rdx
  __int64 v271; // rdi
  __int64 v272; // rbx
  __int64 v273; // rdx
  unsigned __int64 v274; // rax
  __int64 v275; // rsi
  __int64 v276; // rsi
  opus_val16 *v277; // rax
  opus_val16 *v278; // rax
  opus_val16 *v279; // rax
  __int64 v280; // rax
  __int64 v281; // rcx
  __int64 v282; // rdx
  __int64 v283; // r9
  __int64 v284; // rcx
  char *v285; // rdx
  char *v286; // rax
  char *v287; // rcx
  __int64 v288; // rsi
  __int64 v289; // rcx
  unsigned __int64 v290; // r8
  __int64 v291; // rsi
  unsigned __int64 v292; // rdx
  unsigned __int64 v293; // rax
  unsigned __int64 v294; // rbx
  unsigned __int64 v295; // rdi
  unsigned __int64 v296; // rsi
  bool v297; // r9
  bool v298; // r10
  bool v299; // cl
  bool v300; // r8
  bool v301; // dl
  __int64 v302; // rdx
  __int64 v303; // rsi
  __int64 v304; // rdi
  __int64 v305; // rbx
  unsigned __int64 v306; // rcx
  __int64 v307; // rdx
  __int64 v308; // rdx
  opus_val16 *v309; // rcx
  opus_val16 *v310; // rcx
  opus_val16 *v311; // rcx
  __int64 v312; // r10
  __int64 v313; // rax
  __int64 v314; // rcx
  __int64 v315; // rcx
  char *v316; // rdx
  char *v317; // rsi
  char *v318; // rcx
  __int64 v319; // rdi
  __int64 v320; // rcx
  __int64 v321; // r11
  unsigned __int64 v322; // r8
  __int64 v323; // rbx
  __int64 v324; // r14
  unsigned __int64 v325; // r9
  unsigned __int64 v326; // r13
  unsigned __int64 v327; // rsi
  unsigned __int64 v328; // rax
  unsigned __int64 v329; // rdx
  bool v330; // cl
  bool v331; // dl
  bool v332; // si
  unsigned __int64 v333; // r8
  __int64 v334; // rdi
  char *v335; // rbx
  char *v336; // rcx
  char *v337; // rdi
  unsigned __int64 v338; // rdx
  __int64 v339; // rsi
  __int64 v340; // rsi
  opus_val16 *v341; // rax
  opus_val16 *v342; // rax
  opus_val16 *v343; // rax
  ec_dec *v344; // r14
  unsigned int v345; // ecx
  int v346; // [rsp+0h] [rbp-210h]
  __int64 v347; // [rsp+10h] [rbp-200h] BYREF
  opus_val16 *backgroundLogE; // [rsp+18h] [rbp-1F8h]
  __int64 *v349; // [rsp+20h] [rbp-1F0h]
  int v350[2]; // [rsp+28h] [rbp-1E8h]
  __int64 shortBlocks; // [rsp+30h] [rbp-1E0h]
  __int64 spread_decision; // [rsp+38h] [rbp-1D8h]
  __int64 postfilter_tapset; // [rsp+40h] [rbp-1D0h]
  signed int v354; // [rsp+4Ch] [rbp-1C4h]
  int effEnd; // [rsp+50h] [rbp-1C0h]
  unsigned int v356; // [rsp+54h] [rbp-1BCh]
  opus_val16 *pcma; // [rsp+58h] [rbp-1B8h]
  __int64 overlap; // [rsp+60h] [rbp-1B0h]
  __int64 v359; // [rsp+68h] [rbp-1A8h]
  __int64 codedBands; // [rsp+70h] [rbp-1A0h]
  unsigned __int64 dual_stereo_0; // [rsp+78h] [rbp-198h]
  int *offsets; // [rsp+80h] [rbp-190h]
  unsigned __int64 v363; // [rsp+88h] [rbp-188h]
  int CC[2]; // [rsp+90h] [rbp-180h]
  unsigned __int64 nbEBands; // [rsp+98h] [rbp-178h]
  int *tf_res; // [rsp+A0h] [rbp-170h]
  opus_val16 postfilter_gain; // [rsp+ACh] [rbp-164h]
  int postfilter_pitch; // [rsp+B0h] [rbp-160h]
  int M; // [rsp+B4h] [rbp-15Ch]
  int *pulses; // [rsp+B8h] [rbp-158h]
  const opus_int16 *eBands; // [rsp+C0h] [rbp-150h]
  __int64 v372; // [rsp+C8h] [rbp-148h]
  OpusCustomDecoder *sta; // [rsp+D0h] [rbp-140h]
  int size[2]; // [rsp+D8h] [rbp-138h]
  opus_uint32 _storage[2]; // [rsp+E0h] [rbp-130h]
  __int64 anti_collapse_rsv; // [rsp+E8h] [rbp-128h]
  int *cap; // [rsp+F0h] [rbp-120h]
  __int64 isTransient; // [rsp+F8h] [rbp-118h]
  opus_val16 *oldLogE2; // [rsp+100h] [rbp-110h]
  int v380[2]; // [rsp+108h] [rbp-108h]
  int start[2]; // [rsp+110h] [rbp-100h]
  opus_val16 *oldLogE; // [rsp+118h] [rbp-F8h]
  unsigned __int8 *quanta; // [rsp+120h] [rbp-F0h]
  ec_dec *deca; // [rsp+128h] [rbp-E8h]
  __int64 C; // [rsp+130h] [rbp-E0h]
  opus_val16 *oldBandE; // [rsp+138h] [rbp-D8h]
  __int64 v387; // [rsp+140h] [rbp-D0h]
  opus_int32 total_bits; // [rsp+14Ch] [rbp-C4h]
  int end[2]; // [rsp+150h] [rbp-C0h]
  __int64 i; // [rsp+158h] [rbp-B8h]
  __int64 v391; // [rsp+160h] [rbp-B0h]
  __int64 v392; // [rsp+168h] [rbp-A8h]
  OpusCustomMode *m; // [rsp+170h] [rbp-A0h]
  opus_int32 balance; // [rsp+17Ch] [rbp-94h] BYREF
  int dual_stereo; // [rsp+180h] [rbp-90h] BYREF
  int intensity; // [rsp+184h] [rbp-8Ch] BYREF
  ec_dec _dec; // [rsp+188h] [rbp-88h] BYREF
  celt_sig *out_syn[2]; // [rsp+1C0h] [rbp-50h] BYREF
  celt_sig *decode_mem[2]; // [rsp+1D0h] [rbp-40h]
  unsigned __int64 v400; // [rsp+1E0h] [rbp-30h]

  deca = dec;
  v9 = (unsigned int)len;
  quanta = (unsigned __int8 *)data;
  v400 = __readfsqword(0x28u);
  channels = st->channels;
  intensity = 0;
  dual_stereo = 0;
  C = (unsigned int)st->stream_channels;
  validate_celt_decoder(st);
  mode = (OpusCustomMode *)st->mode;
  maxLM = st->mode->maxLM;
  result = -1;
  if ( maxLM >= 0 )
  {
    *(_QWORD *)_storage = v9;
    pcma = pcm;
    nbEBands = (unsigned int)mode->nbEBands;
    v15 = mode->overlap;
    eBands = mode->eBands;
    *(_QWORD *)start = st->start;
    i = (unsigned int)start[0];
    *(_QWORD *)end = st->end;
    v16 = st->downsample * (__int64)frame_size;
    overlap = v15;
    v17 = channels * (v15 + 2048);
    v18 = (char *)st + 4 * v17;
    v391 = 24 * channels;
    oldBandE = (opus_val16 *)&v18[96 * channels + 96];
    v359 = 2LL * (int)nbEBands;
    oldLogE = (opus_val16 *)&v18[96 * channels + 96 + 8 * (int)nbEBands];
    oldLogE2 = &oldLogE[2 * (int)nbEBands];
    backgroundLogE = &oldLogE2[2 * (int)nbEBands];
    v19 = tf_select_table;
    v20 = channels;
    v21 = 16;
    v22 = 0;
    while ( mode->shortMdctSize << v22 != (_DWORD)v16 )
    {
      v21 += 8;
      v19 += 8;
      v23 = (int)v22 < maxLM;
      v22 = (unsigned int)(v22 + 1);
      if ( !v23 )
        return result;
    }
    if ( _storage[0] <= 0x4FB && pcma )
    {
      v354 = v21;
      *(_QWORD *)v380 = v22;
      M = 1 << v22;
      v387 = (int)nbEBands;
      v24 = overlap + 2048;
      v25 = 0;
      v26 = 0;
      do
      {
        decode_mem[v26] = &st->_decode_mem[v25];
        out_syn[v26++] = &st[79].postfilter_gain + v25 - v16;
        v25 += v24;
      }
      while ( v26 < channels );
      effEBands = mode->effEBands;
      if ( end[0] <= effEBands )
        effEBands = end[0];
      v28 = quanta;
      v29 = nbEBands;
      if ( !quanta || (int)_storage[0] <= 1 )
      {
        v40 = v20;
        v41 = mode;
        celt_decode_lost(st, v16, v380[0]);
        deemphasis(out_syn, pcma, v16, v40, st->downsample, v41->preemph, st->preemph_memD, accum);
        return (int)v16 / st->downsample;
      }
      effEnd = effEBands;
      st->skip_plc = st->loss_count != 0;
      p_dec = deca;
      *(_QWORD *)CC = v20;
      m = mode;
      v392 = v17;
      if ( !deca )
      {
        p_dec = &_dec;
        ec_dec_init(&_dec, v28, _storage[0]);
        v17 = v392;
        mode = m;
      }
      v31 = p_dec;
      v32 = v387;
      if ( (_DWORD)C == 1 && (int)v29 > 0 )
      {
        if ( (unsigned int)v29 < 8
          || &st->_decode_mem[v391 + v17] < &st->_decode_mem[v387 + v29 + v17 + v391]
          && &st->_decode_mem[v17 + v387 + v391] < &st->_decode_mem[v17 + v29 + v391] )
        {
          v33 = 0;
LABEL_22:
          v34 = ~v33;
          if ( (v29 & 1) != 0 )
          {
            oldBandE[v33] = fmaxf(oldBandE[v33], oldBandE[v33 + v32]);
            v33 |= 1uLL;
          }
          if ( v29 + v34 )
          {
            v35 = v29 - v33;
            v36 = (char *)st + 4 * v17 + 4 * v33 + 4 * v391;
            v37 = (char *)st + 4 * v32 + 4 * v33 + 4 * v17 + 4 * v391;
            v38 = 0;
            do
            {
              v39 = *(float *)&v36[4 * v38 + 100];
              *(float *)&v36[4 * v38 + 96] = fmaxf(*(float *)&v36[4 * v38 + 96], *(float *)&v37[4 * v38 + 96]);
              *(float *)&v36[4 * v38 + 100] = fmaxf(v39, *(float *)&v37[4 * v38 + 100]);
              v38 += 2;
            }
            while ( v35 != v38 );
          }
          goto LABEL_37;
        }
        v33 = (unsigned int)v29 & 0xFFFFFFF8;
        if ( v33 == 8 )
        {
          v44 = 0;
        }
        else
        {
          v42 = (__m128 *)(&st[1].arch + v17 + v391);
          v43 = (((unsigned __int8)((unsigned __int64)(v33 - 8) >> 3) + 1) & 1)
              - (((unsigned __int64)(v33 - 8) >> 3)
               + 1);
          v44 = 0;
          do
          {
            v45 = _mm_max_ps(v42[-2], *(__m128 *)((char *)v42 + 4 * v32 - 32));
            v46 = v42[-1];
            v47 = *v42;
            v42[-3] = _mm_max_ps(v42[-3], *(__m128 *)((char *)v42 + 4 * v32 - 48));
            v42[-2] = v45;
            v48 = _mm_max_ps(v47, *(__m128 *)((char *)v42 + 4 * v32));
            v42[-1] = _mm_max_ps(v46, *(__m128 *)((char *)v42 + 4 * v32 - 16));
            *v42 = v48;
            v44 += 16;
            v42 += 4;
            v43 += 2LL;
          }
          while ( v43 );
        }
        if ( (((unsigned __int8)((unsigned __int64)(v33 - 8) >> 3) + 1) & 1) != 0 )
        {
          v49 = oldBandE;
          v50 = _mm_max_ps(*(__m128 *)&oldBandE[v44 + 4], *(__m128 *)&oldBandE[v44 + 4 + v32]);
          *(__m128 *)&oldBandE[v44] = _mm_max_ps(*(__m128 *)&oldBandE[v44], *(__m128 *)&oldBandE[v44 + v32]);
          *(__m128 *)&v49[v44 + 4] = v50;
        }
        if ( v33 != v29 )
          goto LABEL_22;
      }
LABEL_37:
      v51 = 8 * _storage[0];
      v52 = v31;
      _BitScanReverse(&v53, v31->rng);
      v54 = ~(_BYTE)v53 | 0xFFFFFFE0;
      v55 = v54 + v31->nbits_total;
      v56 = 1;
      total_bits = 8 * _storage[0];
      if ( v55 < (signed int)(8 * _storage[0]) )
      {
        v54 = 0;
        v56 = 0;
        if ( v55 != 1 )
          goto LABEL_42;
        LODWORD(v56) = ec_dec_bit_logp(v31, 0xFu);
        if ( !(_DWORD)v56 )
        {
          v55 = 1;
          v54 = 0;
          v56 = 0;
          mode = m;
          v51 = total_bits;
LABEL_42:
          v356 = v54;
          *(_QWORD *)v350 = v56;
          isTransient = 0;
          v58 = 0.0;
          deca = v52;
          *(_QWORD *)size = v16;
          if ( start[0] )
          {
            v59 = 0;
            v60 = 0;
          }
          else
          {
            v59 = 0;
            v60 = 0;
            if ( v55 + 16 <= v51 )
            {
              if ( ec_dec_bit_logp(v52, 1u) )
              {
                v61 = ec_dec_uint(v52, 6u);
                v62 = 16 << v61;
                LODWORD(v63) = ec_dec_bits(v52, v61 + 4);
                quanta = (unsigned __int8 *)v63;
                v64 = ec_dec_bits(v52, 3u);
                _BitScanReverse(&v65, v52->rng);
                v59 = 0;
                v51 = total_bits;
                if ( (int)(v52->nbits_total + (~(_BYTE)v65 | 0xFFFFFFE0) + 2) <= total_bits )
                {
                  LODWORD(v59) = ec_dec_icdf(deca, tapset_icdf, 2u);
                  v51 = total_bits;
                }
                v60 = (_DWORD)quanta + v62 - 1;
                v58 = (float)(int)(v64 + 1) * 0.09375;
                v52 = deca;
              }
              else
              {
                v58 = 0.0;
                v59 = 0;
                v60 = 0;
                v51 = total_bits;
              }
              _BitScanReverse(&v66, v52->rng);
              v55 = v52->nbits_total + (~(_BYTE)v66 | 0xFFFFFFE0);
              mode = m;
            }
          }
          postfilter_pitch = v60;
          postfilter_gain = v58;
          postfilter_tapset = v59;
          v67 = v55 + 3;
          if ( v380[0] && v67 <= v51 )
          {
            LODWORD(v68) = ec_dec_bit_logp(v52, 3u);
            v51 = total_bits;
            mode = m;
            isTransient = v68;
            _BitScanReverse((unsigned int *)&v68, v52->rng);
            v67 = (~(_BYTE)v68 | 0xFFFFFFE0) + v52->nbits_total + 3;
          }
          v69 = (unsigned int)M;
          if ( !(_DWORD)isTransient )
            v69 = 0;
          shortBlocks = v69;
          v70 = 0;
          if ( v67 <= v51 )
          {
            v71 = ec_dec_bit_logp(v52, 3u);
            mode = m;
            v70 = v71;
          }
          unquant_coarse_energy(mode, i, end[0], oldBandE, v70, v52, C, v380[0]);
          v349 = &v347;
          v363 = (4 * nbEBands + 15) & 0xFFFFFFFFFFFFFFF0LL;
          tf_res = (int *)((char *)&v347 - v363);
          _BitScanReverse(&v72, v52->rng);
          v73 = v52->nbits_total + (~(_BYTE)v72 | 0xFFFFFFE0);
          v74 = 8 * v52->storage;
          LODWORD(v75) = 0;
          v76 = 2 * ((_DWORD)isTransient == 0) + 2;
          sta = st;
          if ( v380[0] )
          {
            v77 = v73 + (v76 | 1);
            LOBYTE(v77) = (unsigned int)v77 <= v74;
          }
          else
          {
            v77 = 0;
          }
          anti_collapse_rsv = v77;
          v78 = m;
          if ( start[0] < end[0] )
          {
            v79 = v74 - (unsigned __int8)anti_collapse_rsv;
            v80 = ((_DWORD)isTransient == 0) + 4;
            v75 = 0;
            LODWORD(cap) = v79;
            if ( v76 + v73 <= v79 )
            {
              v81 = deca;
              v82 = ec_dec_bit_logp(deca, v76);
              v79 = (unsigned int)cap;
              v78 = m;
              v75 = v82;
              _BitScanReverse(&v82, v81->rng);
              v73 = v81->nbits_total + (~(_BYTE)v82 | 0xFFFFFFE0);
            }
            v83 = *(_QWORD *)start;
            v84 = tf_res;
            tf_res[*(_QWORD *)start] = v75;
            if ( end[0] != (_DWORD)v83 + 1 )
            {
              v85 = end[0] - v83;
              v86 = &v84[v83];
              v87 = 1;
              v88 = v75;
              pulses = (int *)v85;
              v372 = (__int64)v86;
              do
              {
                if ( v73 + v80 <= v79 )
                {
                  v89 = deca;
                  quanta = (unsigned __int8 *)v75;
                  v90 = ec_dec_bit_logp(deca, v80);
                  v86 = (int *)v372;
                  v85 = (unsigned int)pulses;
                  v79 = (unsigned int)cap;
                  v78 = m;
                  v88 ^= v90;
                  _BitScanReverse((unsigned int *)&v90, v89->rng);
                  v73 = v89->nbits_total + (~(_BYTE)v90 | 0xFFFFFFE0);
                  v75 = v88 | (unsigned int)quanta;
                }
                v86[v87++] = v88;
              }
              while ( v85 != (_DWORD)v87 );
            }
          }
          v91 = 0;
          if ( (_BYTE)anti_collapse_rsv )
          {
            v92 = deca;
            v93 = *(_QWORD *)size;
            if ( v19[4 * (int)isTransient + (int)v75] != v19[4 * (int)isTransient + 2 + (int)v75] )
            {
              v94 = ec_dec_bit_logp(deca, 1u);
              v78 = m;
              v91 = 2 * v94;
            }
          }
          else
          {
            v92 = deca;
            v93 = *(_QWORD *)size;
          }
          if ( start[0] < end[0] )
          {
            v95 = v91 + 4 * isTransient;
            v96 = *(_QWORD *)start;
            v97 = ~*(_QWORD *)start;
            if ( ((LOBYTE(end[0]) - LOBYTE(start[0])) & 1) != 0 )
            {
              v98 = *(_QWORD *)start;
              tf_res[*(_QWORD *)start] = v19[tf_res[*(_QWORD *)start] + (__int64)v95];
              v96 = v98 + 1;
            }
            if ( *(_QWORD *)end + v97 )
            {
              v99 = *(_QWORD *)end - v96;
              v100 = &tf_res[v96 + 1];
              v101 = 0;
              do
              {
                v100[v101 - 1] = v19[v95 + (__int64)v100[v101 - 1]];
                v100[v101] = v19[v95 + (__int64)v100[v101]];
                v101 += 2;
              }
              while ( v99 != v101 );
            }
          }
          _BitScanReverse(&v102, v92->rng);
          v103 = 2;
          if ( (int)(v92->nbits_total + (~(_BYTE)v102 | 0xFFFFFFE0) + 4) <= total_bits )
          {
            LODWORD(v103) = ec_dec_icdf(v92, spread_icdf, 5u);
            v78 = m;
          }
          spread_decision = v103;
          v104 = v363;
          cap = (int *)((char *)&v347 - v363);
          init_caps(v78, (int *)((char *)&v347 - v363), v380[0], C);
          v105 = (int *)((char *)&v347 - v104);
          v106 = _storage[0] << 6;
          v107 = ec_tell_frac(v92);
          v108 = *(_QWORD *)end;
          v109 = *(_QWORD *)start;
          offsets = v105;
          *(_QWORD *)_storage = v106;
          if ( start[0] >= end[0] )
          {
            v111 = v106;
          }
          else
          {
            v110 = 6;
            v111 = v106;
            v112 = eBands;
            v113 = C;
            do
            {
              while ( 1 )
              {
                v114 = v109++;
                v115 = (v113 * (v112[v114 + 1] - v112[v114])) << SLOBYTE(v380[0]);
                v116 = 8 * v115;
                if ( v115 <= 47 )
                  v115 = 48;
                v117 = (unsigned int)v115;
                if ( v116 <= v115 )
                  v117 = (unsigned int)v116;
                quanta = (unsigned __int8 *)v117;
                if ( (int)(v107 + 8 * v110) < v111 )
                  break;
                v105[v114] = 0;
                if ( v109 == v108 )
                  goto LABEL_109;
              }
              if ( cap[v114] <= 0 )
              {
                v122 = 0;
              }
              else
              {
                anti_collapse_rsv = v109;
                v118 = (unsigned int)~v115;
                v119 = (unsigned int)~v116;
                dual_stereo_0 = v119;
                codedBands = v118;
                if ( (int)v118 >= (int)v119 )
                  v119 = (unsigned int)v118;
                pulses = (int *)v119;
                v120 = 0;
                v372 = v110;
                v121 = v110;
                do
                {
                  v122 = v120;
                  v123 = v111;
                  v124 = deca;
                  v125 = ec_dec_bit_logp(deca, v121);
                  v107 = ec_tell_frac(v124);
                  if ( !v125 )
                  {
                    v111 = v123;
                    goto LABEL_102;
                  }
                  if ( (int)(v107 + 8) >= (int)pulses + v123 + 1 )
                    break;
                  v120 = (_DWORD)quanta + v122;
                  v111 = v123 - (_DWORD)quanta;
                  v121 = 1;
                }
                while ( (int)quanta + v122 < cap[v114] );
                v126 = dual_stereo_0;
                if ( (int)codedBands >= (int)dual_stereo_0 )
                  v126 = codedBands;
                v111 = v126 + v123 + 1;
                v122 += (int)quanta;
LABEL_102:
                v108 = *(_QWORD *)end;
                v113 = C;
                v112 = eBands;
                v105 = offsets;
                v110 = v372;
                v109 = anti_collapse_rsv;
              }
              v105[v114] = v122;
              if ( v122 > 0 )
              {
                v110 = (unsigned int)(v110 - 1);
                if ( (int)v110 <= 1 )
                  v110 = 2;
              }
              v93 = *(_QWORD *)size;
            }
            while ( v109 != v108 );
          }
LABEL_109:
          quanta = (unsigned __int8 *)&v347 - v363;
          v127 = 5;
          v128 = deca;
          if ( (int)(v107 + 48) <= v111 )
            v127 = ec_dec_icdf(deca, trim_icdf, 7u);
          v129 = v127;
          v130 = ec_tell_frac(v128);
          v131 = _storage[0] + ~v130;
          LODWORD(v132) = 0;
          if ( v380[0] < 2u )
          {
            v133 = 0;
            v134 = i;
            v135 = v129;
          }
          else
          {
            v133 = 0;
            v134 = i;
            v135 = v129;
            if ( (_DWORD)isTransient )
            {
              v132 = v131 >= v354;
              v133 = 8 * (v131 >= v354);
            }
          }
          LODWORD(v372) = v132;
          LODWORD(anti_collapse_rsv) = v133;
          v136 = deca;
          v137 = C;
          eBands = (const opus_int16 *)((char *)&v347 - v363);
          v138 = (int *)quanta;
          pulses = (int *)((char *)&v347 - v363);
          LODWORD(v139) = clt_compute_allocation(
                            m,
                            v134,
                            end[0],
                            offsets,
                            cap,
                            v135,
                            &intensity,
                            &dual_stereo,
                            v131 - v133,
                            &balance,
                            (int *)((char *)&v347 - v363),
                            (int *)quanta,
                            (int *)((char *)&v347 - v363),
                            C,
                            v380[0],
                            deca,
                            0,
                            0,
                            0);
          codedBands = v139;
          unquant_fine_energy(m, start[0], end[0], oldBandE, v138, v136, v137);
          v140 = 4LL * ((int)overlap / 2 + 2048 - (int)v93);
          v141 = 0;
          v142 = *(_QWORD *)CC;
          do
          {
            memmove(decode_mem[v141], &decode_mem[v141][v93], v140);
            ++v141;
          }
          while ( v141 < v142 );
          v143 = (unsigned int)(C * v387);
          v144 = (celt_norm *)((char *)&v347 - ((4LL * (unsigned int)(C * v93) + 15) & 0xFFFFFFFFFFFFFFF0LL));
          v145 = &v144[v93];
          if ( (_DWORD)C != 2 )
            v145 = 0;
          dual_stereo_0 = (unsigned int)dual_stereo;
          disable_inv = sta->disable_inv;
          arch = sta->arch;
          cap = (int *)((char *)&v347 - ((4LL * (unsigned int)(C * v93) + 15) & 0xFFFFFFFFFFFFFFF0LL));
          v148 = deca;
          quant_all_bands(
            0,
            m,
            start[0],
            end[0],
            v144,
            v145,
            (unsigned __int8 *)&v347 - ((v143 + 15) & 0xFFFFFFFFFFFFFFF0LL),
            0,
            pulses,
            shortBlocks,
            spread_decision,
            dual_stereo,
            intensity,
            tf_res,
            _storage[0] - anti_collapse_rsv,
            balance,
            deca,
            v380[0],
            codedBands,
            &sta->rng,
            0,
            arch,
            disable_inv);
          if ( (_BYTE)v372 )
          {
            v149 = ec_dec_bits(v148, 1u);
            _BitScanReverse(&v150, v148->rng);
            unquant_energy_finalise(
              m,
              start[0],
              end[0],
              oldBandE,
              (int *)quanta,
              (int *)eBands,
              total_bits - v148->nbits_total - (~(_BYTE)v150 | 0xFFFFFFE0),
              v148,
              C);
            v151 = v149 == 0;
            v152 = v380[0];
            if ( !v151 )
              anti_collapse(
                m,
                (celt_norm *)cap,
                (unsigned __int8 *)&v347 - ((v143 + 15) & 0xFFFFFFFFFFFFFFF0LL),
                v380[0],
                C,
                size[0],
                i,
                end[0],
                oldBandE,
                oldLogE,
                oldLogE2,
                pulses,
                sta->rng,
                sta->arch);
          }
          else
          {
            _BitScanReverse(&v153, v148->rng);
            unquant_energy_finalise(
              m,
              start[0],
              end[0],
              oldBandE,
              (int *)quanta,
              (int *)eBands,
              total_bits - v148->nbits_total - (~(_BYTE)v153 | 0xFFFFFFE0),
              v148,
              C);
            v152 = v380[0];
          }
          v154 = m;
          v155 = i;
          v156 = overlap;
          if ( ((int)v143 <= 0) | (unsigned __int8)v356 ^ 1 )
            goto LABEL_137;
          if ( (unsigned int)v143 < 8 )
          {
            v157 = 0;
            goto LABEL_135;
          }
          v157 = (unsigned int)v143 & 0xFFFFFFF8;
          v158 = ((unsigned __int8)((unsigned __int64)(v157 - 8) >> 3) + 1) & 7;
          if ( (unsigned __int64)(v157 - 8) >= 0x38 )
          {
            v160 = v392;
            v161 = v391;
            v162 = &sta[3].start + v392 + v391;
            v163 = v158 - (((unsigned __int64)(v157 - 8) >> 3) + 1);
            v159 = 0;
            do
            {
              *(_OWORD *)&v162[v159 - 60] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 56] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 52] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 48] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 44] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 40] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 36] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 32] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 28] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 24] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 20] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 16] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 12] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 8] = xmmword_3E7170;
              *(_OWORD *)&v162[v159 - 4] = xmmword_3E7170;
              *(_OWORD *)&v162[v159] = xmmword_3E7170;
              v159 += 64;
              v163 += 8;
            }
            while ( v163 );
            if ( (((unsigned __int8)((unsigned __int64)(v157 - 8) >> 3) + 1) & 7) == 0 )
            {
LABEL_134:
              v155 = i;
              if ( v157 != v143 )
              {
LABEL_135:
                v166 = &sta->_decode_mem[v391 + v392];
                do
                  v166[v157++] = -28.0;
                while ( v143 != v157 );
              }
LABEL_137:
              v167 = sta;
              celt_synthesis(
                v154,
                (celt_norm *)cap,
                out_syn,
                oldBandE,
                v155,
                effEnd,
                C,
                CC[0],
                isTransient,
                v152,
                sta->downsample,
                v350[0],
                sta->arch);
              v168 = m;
              v169 = 0;
              do
              {
                postfilter_period = v167->postfilter_period;
                if ( postfilter_period <= 14 )
                  postfilter_period = 15;
                v167->postfilter_period = postfilter_period;
                postfilter_period_old = v167->postfilter_period_old;
                if ( postfilter_period_old <= 14 )
                  postfilter_period_old = 15;
                v167->postfilter_period_old = postfilter_period_old;
                v172 = out_syn[v169];
                v346 = v156;
                v173 = v156;
                v174 = v168;
                comb_filter(
                  v172,
                  v172,
                  postfilter_period_old,
                  postfilter_period,
                  v168->shortMdctSize,
                  v167->postfilter_gain_old,
                  v167->postfilter_gain,
                  v167->postfilter_tapset_old,
                  v167->postfilter_tapset,
                  v168->window,
                  v346);
                if ( v380[0] )
                  comb_filter(
                    &v172[v174->shortMdctSize],
                    &v172[v174->shortMdctSize],
                    v167->postfilter_period,
                    postfilter_pitch,
                    size[0] - v174->shortMdctSize,
                    v167->postfilter_gain,
                    postfilter_gain,
                    v167->postfilter_tapset,
                    postfilter_tapset,
                    v174->window,
                    v173);
                ++v169;
                v168 = v174;
                v156 = v173;
              }
              while ( v169 < *(__int64 *)CC );
              v175 = v167->postfilter_gain;
              v167->postfilter_period_old = v167->postfilter_period;
              v167->postfilter_gain_old = v175;
              v167->postfilter_tapset_old = v167->postfilter_tapset;
              v176 = postfilter_pitch;
              v167->postfilter_period = postfilter_pitch;
              v177 = postfilter_gain;
              v167->postfilter_gain = postfilter_gain;
              v178 = postfilter_tapset;
              v167->postfilter_tapset = postfilter_tapset;
              if ( v380[0] )
              {
                v167->postfilter_period_old = v176;
                v167->postfilter_gain_old = v177;
                v167->postfilter_tapset_old = v178;
              }
              v179 = v387;
              v180 = v359;
              if ( (_DWORD)C == 1 )
              {
                memcpy(&oldBandE[v387], oldBandE, 4 * v387);
                v168 = m;
              }
              v181 = i;
              if ( (_DWORD)isTransient )
              {
                if ( (int)nbEBands <= 0 )
                  goto LABEL_195;
                v182 = 1;
                if ( v180 > 0 )
                  v182 = v180;
                if ( v182 <= 7 )
                  goto LABEL_158;
                v183 = 4 * v391 + 4 * v392;
                v184 = 1;
                if ( v180 > 0 )
                  v184 = v180;
                v185 = 4 * v392 + 4 * v184 + 4 * v391;
                if ( (char *)&v167->_decode_mem[v180] + v183 < (char *)v167->_decode_mem + v185
                  && (char *)v167->_decode_mem + v183 < (char *)&v167->_decode_mem[v180] + v185 )
                {
LABEL_158:
                  v186 = 0;
LABEL_159:
                  v187 = &v167->_decode_mem[v392 + v186 + v391];
                  do
                  {
                    v187[v180] = fminf(v187[v180], *v187);
                    ++v186;
                    ++v187;
                  }
                  while ( v186 < v180 );
                  goto LABEL_195;
                }
                v186 = v182 & 0x7FFFFFFFFFFFFFF8LL;
                if ( (v182 & 0x7FFFFFFFFFFFFFF8LL) == 8 )
                {
                  v197 = 0;
                }
                else
                {
                  v194 = (__int64)(&v167[1].arch + v392 + v391 + v180);
                  v195 = (__int64)(&v167[1].arch + v392 + v391);
                  v196 = (((unsigned __int8)(((v182 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                       - ((((v182 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3)
                        + 1);
                  v197 = 0;
                  do
                  {
                    v198 = _mm_min_ps(*(__m128 *)(v194 + 4 * v197 - 32), *(__m128 *)(v195 + 4 * v197 - 32));
                    v199 = *(__m128 *)(v194 + 4 * v197 - 16);
                    v200 = *(__m128 *)(v194 + 4 * v197);
                    *(__m128 *)(v194 + 4 * v197 - 48) = _mm_min_ps(
                                                          *(__m128 *)(v194 + 4 * v197 - 48),
                                                          *(__m128 *)(v195 + 4 * v197 - 48));
                    *(__m128 *)(v194 + 4 * v197 - 32) = v198;
                    v201 = _mm_min_ps(v200, *(__m128 *)(v195 + 4 * v197));
                    *(__m128 *)(v194 + 4 * v197 - 16) = _mm_min_ps(v199, *(__m128 *)(v195 + 4 * v197 - 16));
                    *(__m128 *)(v194 + 4 * v197) = v201;
                    v197 += 16;
                    v196 += 2LL;
                  }
                  while ( v196 );
                }
                if ( (((unsigned __int8)(((v182 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                {
                  v211 = oldLogE;
                  v212 = _mm_min_ps(*(__m128 *)&oldLogE[v197 + 4], *(__m128 *)&oldBandE[v197 + 4]);
                  *(__m128 *)&oldLogE[v197] = _mm_min_ps(*(__m128 *)&oldLogE[v197], *(__m128 *)&oldBandE[v197]);
                  *(__m128 *)&v211[v197 + 4] = v212;
                }
                v179 = v387;
                if ( v182 != v186 )
                  goto LABEL_159;
LABEL_195:
                v217 = *(_QWORD *)end;
                if ( (int)v181 <= 0 )
                  goto LABEL_215;
                if ( (unsigned int)v181 <= 7 )
                {
                  v218 = 0;
                  goto LABEL_198;
                }
                v226 = 4 * v391 + 4 * v392;
                v227 = (unsigned __int64)v167->_decode_mem + v226;
                v228 = 4 * v392 + 4 * v181 + 4 * v391;
                v229 = (unsigned __int64)v167->_decode_mem + v228;
                v230 = (unsigned __int64)&v167->_decode_mem[2 * v180 + v392 + v391];
                v231 = (unsigned __int64)&v167->_decode_mem[2 * v180 + v181 + v392 + v391];
                v232 = (unsigned __int64)&v167->_decode_mem[v180] + v226;
                v233 = (unsigned __int64)&v167->_decode_mem[v180] + v228;
                v234 = v227 < v231;
                v235 = v230 < v229;
                v236 = v227 < v233;
                v237 = v230 < v233;
                v218 = 0;
                if ( v235 && v234 )
                {
                  v179 = v387;
                }
                else
                {
                  v238 = v232 < v229 && v236;
                  v179 = v387;
                  if ( !v238 )
                  {
                    v181 = i;
                    if ( v232 >= v231 || !v237 )
                    {
                      v218 = (unsigned int)i & 0xFFFFFFF8;
                      if ( v218 == 8 )
                      {
                        v243 = 0;
                      }
                      else
                      {
                        v239 = (__int64)(&v167[1].arch + v392 + v391);
                        v240 = (__int64)(&v167[1].arch + 2 * v180 + v391 + v392);
                        v241 = (__int64)(&v167[1].arch + v180 + v392 + v391);
                        v242 = (((unsigned __int8)((unsigned __int64)(v218 - 8) >> 3) + 1) & 1)
                             - (((unsigned __int64)(v218 - 8) >> 3)
                              + 1);
                        v243 = 0;
                        do
                        {
                          *(_OWORD *)(v239 + 4 * v243 - 48) = 0;
                          *(_OWORD *)(v239 + 4 * v243 - 32) = 0;
                          *(_OWORD *)(v240 + 4 * v243 - 48) = xmmword_3E7170;
                          *(_OWORD *)(v240 + 4 * v243 - 32) = xmmword_3E7170;
                          *(_OWORD *)(v241 + 4 * v243 - 48) = xmmword_3E7170;
                          *(_OWORD *)(v241 + 4 * v243 - 32) = xmmword_3E7170;
                          *(_OWORD *)(v239 + 4 * v243 - 16) = 0;
                          *(_OWORD *)(v239 + 4 * v243) = 0;
                          *(_OWORD *)(v240 + 4 * v243 - 16) = xmmword_3E7170;
                          *(_OWORD *)(v240 + 4 * v243) = xmmword_3E7170;
                          *(_OWORD *)(v241 + 4 * v243 - 16) = xmmword_3E7170;
                          *(_OWORD *)(v241 + 4 * v243) = xmmword_3E7170;
                          v243 += 16;
                          v242 += 2LL;
                        }
                        while ( v242 );
                      }
                      v179 = v387;
                      if ( (((unsigned __int8)((unsigned __int64)(v218 - 8) >> 3) + 1) & 1) != 0 )
                      {
                        v244 = oldBandE;
                        *(_OWORD *)&oldBandE[v243] = 0;
                        *(_OWORD *)&v244[v243 + 4] = 0;
                        v245 = oldLogE2;
                        *(_OWORD *)&oldLogE2[v243] = xmmword_3E7170;
                        *(_OWORD *)&v245[v243 + 4] = xmmword_3E7170;
                        v246 = oldLogE;
                        *(_OWORD *)&oldLogE[v243] = xmmword_3E7170;
                        *(_OWORD *)&v246[v243 + 4] = xmmword_3E7170;
                      }
                      if ( v218 == v181 )
                      {
LABEL_215:
                        if ( (int)v217 >= (int)v179 )
                          goto LABEL_234;
                        v247 = v179 - v217;
                        v248 = v217;
                        if ( (unsigned __int64)(v179 - v217) > 7 )
                        {
                          v256 = 4 * v392 + 4 * v217 + 4 * v391;
                          v257 = (unsigned __int64)v167->_decode_mem + v256;
                          v258 = v391 + v387 + v392;
                          v259 = (unsigned __int64)&v167->_decode_mem[v258];
                          v260 = (unsigned __int64)&v167->_decode_mem[2 * v180 + v217 + v392 + v391];
                          v261 = (unsigned __int64)&v167->_decode_mem[2 * v180 + v258];
                          v262 = (unsigned __int64)&v167->_decode_mem[v180] + v256;
                          v263 = (unsigned __int64)&v167->_decode_mem[v180 + v258];
                          v264 = v260 < v259;
                          v265 = v257 < v263;
                          v266 = v262 < v259;
                          v267 = v260 < v263;
                          v268 = v262 < v261;
                          v248 = v217;
                          if ( !v264 || v257 >= v261 )
                          {
                            v248 = v217;
                            if ( !v266 || !v265 )
                            {
                              v248 = v217;
                              if ( !v268 || !v267 )
                              {
                                v269 = v247 & 0xFFFFFFFFFFFFFFF8LL;
                                if ( (v247 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
                                {
                                  v275 = 0;
                                }
                                else
                                {
                                  v270 = v391 + v217 + v392;
                                  v271 = (__int64)(&v167[1].arch + v270 + v180);
                                  v272 = (__int64)(&v167[1].arch + 2 * v180 + v391 + v392 + v217);
                                  v273 = (__int64)(&v167[1].arch + v270);
                                  v274 = (((unsigned __int8)(((v247 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                                       - ((((v247 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                                        + 1);
                                  v275 = 0;
                                  do
                                  {
                                    *(_OWORD *)(v273 + 4 * v275 - 48) = 0;
                                    *(_OWORD *)(v273 + 4 * v275 - 32) = 0;
                                    *(_OWORD *)(v272 + 4 * v275 - 48) = xmmword_3E7170;
                                    *(_OWORD *)(v272 + 4 * v275 - 32) = xmmword_3E7170;
                                    *(_OWORD *)(v271 + 4 * v275 - 48) = xmmword_3E7170;
                                    *(_OWORD *)(v271 + 4 * v275 - 32) = xmmword_3E7170;
                                    *(_OWORD *)(v273 + 4 * v275 - 16) = 0;
                                    *(_OWORD *)(v273 + 4 * v275) = 0;
                                    *(_OWORD *)(v272 + 4 * v275 - 16) = xmmword_3E7170;
                                    *(_OWORD *)(v272 + 4 * v275) = xmmword_3E7170;
                                    *(_OWORD *)(v271 + 4 * v275 - 16) = xmmword_3E7170;
                                    *(_OWORD *)(v271 + 4 * v275) = xmmword_3E7170;
                                    v275 += 16;
                                    v274 += 2LL;
                                  }
                                  while ( v274 );
                                }
                                if ( (((unsigned __int8)(((v247 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                                {
                                  v276 = v217 + v275;
                                  v277 = oldBandE;
                                  *(_OWORD *)&oldBandE[v276] = 0;
                                  *(_OWORD *)&v277[v276 + 4] = 0;
                                  v278 = oldLogE2;
                                  *(_OWORD *)&oldLogE2[v276] = xmmword_3E7170;
                                  *(_OWORD *)&v278[v276 + 4] = xmmword_3E7170;
                                  v279 = oldLogE;
                                  *(_OWORD *)&oldLogE[v276] = xmmword_3E7170;
                                  *(_OWORD *)&v279[v276 + 4] = xmmword_3E7170;
                                }
                                v151 = v247 == v269;
                                v179 = v387;
                                v181 = i;
                                if ( v151 )
                                {
LABEL_234:
                                  if ( (int)v181 <= 0 )
                                    goto LABEL_256;
                                  if ( (unsigned int)v181 >= 8 )
                                  {
                                    v289 = 4 * v392 + 4 * v179 + 4 * v391;
                                    v290 = (unsigned __int64)v167->_decode_mem + v289;
                                    v291 = 4 * v179 + 4 * v181 + 4 * v392 + 4 * v391;
                                    v292 = (unsigned __int64)v167->_decode_mem + v291;
                                    v293 = (unsigned __int64)&v167->_decode_mem[2 * v180 + v179 + v392 + v391];
                                    v294 = (unsigned __int64)&v167->_decode_mem[2 * v180 + v181 + v179 + v392 + v391];
                                    v295 = (unsigned __int64)&v167->_decode_mem[v180] + v289;
                                    v296 = (unsigned __int64)&v167->_decode_mem[v180] + v291;
                                    v297 = v290 < v294;
                                    v298 = v293 < v292;
                                    v299 = v290 < v296;
                                    v300 = v295 < v292;
                                    v301 = v293 < v296;
                                    v280 = 0;
                                    if ( v298 && v297 || v300 && v299 )
                                    {
                                      v179 = v387;
                                      v181 = i;
                                    }
                                    else
                                    {
                                      v179 = v387;
                                      v181 = i;
                                      if ( v295 >= v294 || !v301 )
                                      {
                                        v280 = (unsigned int)i & 0xFFFFFFF8;
                                        if ( v280 == 8 )
                                        {
                                          v307 = 0;
                                        }
                                        else
                                        {
                                          v302 = v391 + v392 + v387;
                                          v303 = (__int64)(&v167[1].arch + v302 + v180);
                                          v181 = i;
                                          v304 = (__int64)(&v167[1].arch + 2 * v180 + v391 + v392 + v387);
                                          v305 = (__int64)(&v167[1].arch + v302);
                                          v306 = (((unsigned __int8)((unsigned __int64)(v280 - 8) >> 3) + 1) & 1)
                                               - (((unsigned __int64)(v280 - 8) >> 3)
                                                + 1);
                                          v307 = 0;
                                          do
                                          {
                                            *(_OWORD *)(v305 + 4 * v307 - 48) = 0;
                                            *(_OWORD *)(v305 + 4 * v307 - 32) = 0;
                                            *(_OWORD *)(v304 + 4 * v307 - 48) = xmmword_3E7170;
                                            *(_OWORD *)(v304 + 4 * v307 - 32) = xmmword_3E7170;
                                            *(_OWORD *)(v303 + 4 * v307 - 48) = xmmword_3E7170;
                                            *(_OWORD *)(v303 + 4 * v307 - 32) = xmmword_3E7170;
                                            *(_OWORD *)(v305 + 4 * v307 - 16) = 0;
                                            *(_OWORD *)(v305 + 4 * v307) = 0;
                                            *(_OWORD *)(v304 + 4 * v307 - 16) = xmmword_3E7170;
                                            *(_OWORD *)(v304 + 4 * v307) = xmmword_3E7170;
                                            *(_OWORD *)(v303 + 4 * v307 - 16) = xmmword_3E7170;
                                            *(_OWORD *)(v303 + 4 * v307) = xmmword_3E7170;
                                            v307 += 16;
                                            v306 += 2LL;
                                          }
                                          while ( v306 );
                                        }
                                        v179 = v387;
                                        if ( (((unsigned __int8)((unsigned __int64)(v280 - 8) >> 3) + 1) & 1) != 0 )
                                        {
                                          v308 = v387 + v307;
                                          v309 = oldBandE;
                                          *(_OWORD *)&oldBandE[v308] = 0;
                                          *(_OWORD *)&v309[v308 + 4] = 0;
                                          v310 = oldLogE2;
                                          *(_OWORD *)&oldLogE2[v308] = xmmword_3E7170;
                                          *(_OWORD *)&v310[v308 + 4] = xmmword_3E7170;
                                          v311 = oldLogE;
                                          *(_OWORD *)&oldLogE[v308] = xmmword_3E7170;
                                          *(_OWORD *)&v311[v308 + 4] = xmmword_3E7170;
                                        }
                                        if ( v280 == v181 )
                                        {
LABEL_256:
                                          if ( (int)v217 >= (int)nbEBands )
                                          {
LABEL_275:
                                            v344 = deca;
                                            v167->rng = deca->rng;
                                            deemphasis(
                                              out_syn,
                                              pcma,
                                              size[0],
                                              CC[0],
                                              v167->downsample,
                                              v168->preemph,
                                              v167->preemph_memD,
                                              accum);
                                            v167->loss_count = 0;
                                            _BitScanReverse(&v345, v344->rng);
                                            result = -3;
                                            if ( (int)(v344->nbits_total + (~(_BYTE)v345 | 0xFFFFFFE0)) <= total_bits )
                                            {
                                              if ( v344->error )
                                                v167->error = 1;
                                              return size[0] / v167->downsample;
                                            }
                                            return result;
                                          }
                                          v312 = v179 - v217;
                                          if ( (unsigned __int64)(v179 - v217) >= 8 )
                                          {
                                            v320 = v217 + v179;
                                            v321 = 4 * v392 + v320 * 4 + 4 * v391;
                                            v322 = (unsigned __int64)v167->_decode_mem + v321;
                                            v323 = v179;
                                            v324 = v392 + v391;
                                            v325 = (unsigned __int64)&v167->_decode_mem[2 * v179 + v324];
                                            v326 = (unsigned __int64)&v167->_decode_mem[2 * v180 + v392 + v391 + v320];
                                            v327 = (unsigned __int64)&v167->_decode_mem[2 * v323 + 2 * v180 + v324];
                                            v328 = (unsigned __int64)&v167->_decode_mem[v180] + v321;
                                            v329 = (unsigned __int64)&v167->_decode_mem[2 * v323 + v180 + v392 + v391];
                                            LOBYTE(v321) = v322 < v327;
                                            v330 = v322 < v329;
                                            v331 = v326 < v329;
                                            v332 = v328 < v327;
                                            if ( ((v326 < v325) & (unsigned __int8)v321) != 0 )
                                            {
                                              v168 = m;
                                            }
                                            else
                                            {
                                              v168 = m;
                                              if ( v328 >= v325 || !v330 )
                                              {
                                                v179 = v387;
                                                v217 = *(_QWORD *)end;
                                                if ( !v332 || !v331 )
                                                {
                                                  v333 = v312 & 0xFFFFFFFFFFFFFFF8LL;
                                                  if ( (v312 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
                                                  {
                                                    v339 = 0;
                                                  }
                                                  else
                                                  {
                                                    v334 = 4 * v387 + 4LL * *(_QWORD *)end + 4 * v392 + 4 * v391;
                                                    v335 = (char *)v167 + 4 * v359 + v334;
                                                    v336 = (char *)&v167->mode
                                                         + 8 * v359
                                                         + 4 * *(_QWORD *)end
                                                         + 4 * v387
                                                         + 4 * v392
                                                         + 4 * v391;
                                                    v337 = (char *)v167 + v334;
                                                    v338 = (((unsigned __int8)(((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                                                           + 1)
                                                          & 1)
                                                         - ((((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
                                                          + 1);
                                                    v339 = 0;
                                                    do
                                                    {
                                                      *(_OWORD *)&v337[4 * v339 + 96] = 0;
                                                      *(_OWORD *)&v337[4 * v339 + 112] = 0;
                                                      *(_OWORD *)&v336[4 * v339 + 96] = xmmword_3E7170;
                                                      *(_OWORD *)&v336[4 * v339 + 112] = xmmword_3E7170;
                                                      *(_OWORD *)&v335[4 * v339 + 96] = xmmword_3E7170;
                                                      *(_OWORD *)&v335[4 * v339 + 112] = xmmword_3E7170;
                                                      *(_OWORD *)&v337[4 * v339 + 128] = 0;
                                                      *(_OWORD *)&v337[4 * v339 + 144] = 0;
                                                      *(_OWORD *)&v336[4 * v339 + 128] = xmmword_3E7170;
                                                      *(_OWORD *)&v336[4 * v339 + 144] = xmmword_3E7170;
                                                      *(_OWORD *)&v335[4 * v339 + 128] = xmmword_3E7170;
                                                      *(_OWORD *)&v335[4 * v339 + 144] = xmmword_3E7170;
                                                      v339 += 16;
                                                      v338 += 2LL;
                                                    }
                                                    while ( v338 );
                                                  }
                                                  v179 = v387;
                                                  if ( (((unsigned __int8)(((v312 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1)
                                                      & 1) != 0 )
                                                  {
                                                    v340 = v387 + v217 + v339;
                                                    v341 = oldBandE;
                                                    *(_OWORD *)&oldBandE[v340] = 0;
                                                    *(_OWORD *)&v341[v340 + 4] = 0;
                                                    v342 = oldLogE2;
                                                    *(_OWORD *)&oldLogE2[v340] = xmmword_3E7170;
                                                    *(_OWORD *)&v342[v340 + 4] = xmmword_3E7170;
                                                    v343 = oldLogE;
                                                    *(_OWORD *)&oldLogE[v340] = xmmword_3E7170;
                                                    *(_OWORD *)&v343[v340 + 4] = xmmword_3E7170;
                                                  }
                                                  v180 = v359;
                                                  if ( v312 == v333 )
                                                    goto LABEL_275;
                                                  v217 += v333;
                                                }
                                                goto LABEL_258;
                                              }
                                            }
                                            v179 = v387;
                                            v217 = *(_QWORD *)end;
                                          }
LABEL_258:
                                          v313 = ~v217;
                                          if ( (((_BYTE)v179 - (_BYTE)v217) & 1) != 0 )
                                          {
                                            v314 = v217 + v179;
                                            oldBandE[v314] = 0.0;
                                            oldLogE2[v314] = -28.0;
                                            oldLogE[v314] = -28.0;
                                            ++v217;
                                          }
                                          if ( v179 + v313 )
                                          {
                                            v315 = 4 * v179 + 4 * v217 + 4 * v392 + 4 * v391;
                                            v316 = (char *)v167 + 4 * v180 + v315;
                                            v317 = (char *)&v167->mode
                                                 + 8 * v180
                                                 + 4 * v217
                                                 + 4 * v179
                                                 + 4 * v392
                                                 + 4 * v391;
                                            v318 = (char *)v167 + v315;
                                            v319 = 0;
                                            do
                                            {
                                              *(_DWORD *)&v318[4 * v319 + 96] = 0;
                                              *(_DWORD *)&v317[4 * v319 + 96] = -1042284544;
                                              *(_DWORD *)&v316[4 * v319 + 96] = -1042284544;
                                              *(_DWORD *)&v318[4 * v319 + 100] = 0;
                                              *(_DWORD *)&v317[4 * v319 + 100] = -1042284544;
                                              *(_DWORD *)&v316[4 * v319 + 100] = -1042284544;
                                              v319 += 2;
                                            }
                                            while ( v179 - v217 != v319 );
                                          }
                                          goto LABEL_275;
                                        }
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v280 = 0;
                                  }
                                  v281 = ~v280;
                                  if ( (v181 & 1) != 0 )
                                  {
                                    v282 = v280 + v179;
                                    oldBandE[v282] = 0.0;
                                    oldLogE2[v282] = -28.0;
                                    oldLogE[v282] = -28.0;
                                    v280 |= 1uLL;
                                  }
                                  if ( v181 + v281 )
                                  {
                                    v283 = v181 - v280;
                                    v284 = 4 * v179 + 4 * v280 + 4 * v392 + 4 * v391;
                                    v285 = (char *)v167 + 4 * v180 + v284;
                                    v286 = (char *)&v167->mode + 8 * v180 + 4 * v280 + 4 * v179 + 4 * v392 + 4 * v391;
                                    v287 = (char *)v167 + v284;
                                    v288 = 0;
                                    do
                                    {
                                      *(_DWORD *)&v287[4 * v288 + 96] = 0;
                                      *(_DWORD *)&v286[4 * v288 + 96] = -1042284544;
                                      *(_DWORD *)&v285[4 * v288 + 96] = -1042284544;
                                      *(_DWORD *)&v287[4 * v288 + 100] = 0;
                                      *(_DWORD *)&v286[4 * v288 + 100] = -1042284544;
                                      *(_DWORD *)&v285[4 * v288 + 100] = -1042284544;
                                      v288 += 2;
                                    }
                                    while ( v283 != v288 );
                                  }
                                  goto LABEL_256;
                                }
                                v248 = v217 + v269;
                              }
                            }
                          }
                        }
                        v179 = v387;
                        v249 = ~v248;
                        if ( (((_BYTE)v387 - (_BYTE)v248) & 1) != 0 )
                        {
                          oldBandE[v248] = 0.0;
                          oldLogE2[v248] = -28.0;
                          oldLogE[v248++] = -28.0;
                        }
                        v181 = i;
                        if ( v179 + v249 )
                        {
                          v250 = v179 - v248;
                          v251 = 4 * v392 + 4 * v248 + 4 * v391;
                          v252 = (__int64)&v167->_decode_mem[v180 + 1] + v251;
                          v253 = (__int64)&v167->_decode_mem[2 * v180 + 1 + v248 + v392 + v391];
                          v254 = (__int64)&v167->_decode_mem[1] + v251;
                          v255 = 0;
                          do
                          {
                            *(_DWORD *)(v254 + 4 * v255 - 4) = 0;
                            *(_DWORD *)(v253 + 4 * v255 - 4) = -1042284544;
                            *(_DWORD *)(v252 + 4 * v255 - 4) = -1042284544;
                            *(_DWORD *)(v254 + 4 * v255) = 0;
                            *(_DWORD *)(v253 + 4 * v255) = -1042284544;
                            *(_DWORD *)(v252 + 4 * v255) = -1042284544;
                            v255 += 2;
                          }
                          while ( v250 != v255 );
                        }
                        goto LABEL_234;
                      }
                    }
LABEL_198:
                    v219 = ~v218;
                    if ( (v181 & 1) != 0 )
                    {
                      oldBandE[v218] = 0.0;
                      oldLogE2[v218] = -28.0;
                      oldLogE[v218] = -28.0;
                      v218 |= 1uLL;
                    }
                    if ( v181 + v219 )
                    {
                      v220 = v181 - v218;
                      v221 = 4 * v392 + 4 * v218 + 4 * v391;
                      v222 = (__int64)&v167->_decode_mem[v180 + 1] + v221;
                      v223 = (__int64)&v167->_decode_mem[2 * v180 + 1 + v218 + v392 + v391];
                      v224 = (__int64)&v167->_decode_mem[1] + v221;
                      v225 = 0;
                      do
                      {
                        *(_DWORD *)(v224 + 4 * v225 - 4) = 0;
                        *(_DWORD *)(v223 + 4 * v225 - 4) = -1042284544;
                        *(_DWORD *)(v222 + 4 * v225 - 4) = -1042284544;
                        *(_DWORD *)(v224 + 4 * v225) = 0;
                        *(_DWORD *)(v223 + 4 * v225) = -1042284544;
                        *(_DWORD *)(v222 + 4 * v225) = -1042284544;
                        v225 += 2;
                      }
                      while ( v220 != v225 );
                    }
                    goto LABEL_215;
                  }
                }
                v181 = i;
                goto LABEL_198;
              }
              v188 = oldLogE;
              memcpy(oldLogE2, oldLogE, 4 * v180);
              memcpy(v188, oldBandE, 4 * v180);
              if ( v167->loss_count < 10 )
              {
                v189 = 0;
                v189.m128_f32[0] = (float)M * 0.001;
              }
              else
              {
                v189 = (__m128)0x3F800000u;
              }
              v181 = i;
              v168 = m;
              if ( (int)v179 <= 0 )
                goto LABEL_195;
              v190 = 1;
              if ( v180 > 0 )
                v190 = v180;
              if ( v190 >= 8 )
              {
                v192 = v392 + v391;
                v193 = 1;
                if ( v180 > 0 )
                  v193 = v180;
                if ( &v167->_decode_mem[3 * v180 + v392 + v391] >= &v167->_decode_mem[v392 + v193 + v391]
                  || &v167->_decode_mem[v391 + v392] >= &v167->_decode_mem[3 * v180 + v193 + v192] )
                {
                  v191 = v190 & 0x7FFFFFFFFFFFFFF8LL;
                  v202 = _mm_shuffle_ps(v189, v189, 0);
                  if ( (v190 & 0x7FFFFFFFFFFFFFF8LL) == 8 )
                  {
                    v206 = 0;
                  }
                  else
                  {
                    v203 = (__int64)(&v167[1].arch + 3 * v180 + v391 + v392);
                    v204 = (__int64)(&v167[1].arch + v192);
                    v205 = (((unsigned __int8)(((v190 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
                         - ((((v190 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3)
                          + 1);
                    v206 = 0;
                    do
                    {
                      v207 = *(__m128 *)(v203 + 4 * v206 - 16);
                      v208 = *(__m128 *)(v203 + 4 * v206);
                      v209 = _mm_min_ps(
                               _mm_add_ps(*(__m128 *)(v203 + 4 * v206 - 32), v202),
                               *(__m128 *)(v204 + 4 * v206 - 32));
                      *(__m128 *)(v203 + 4 * v206 - 48) = _mm_min_ps(
                                                            _mm_add_ps(*(__m128 *)(v203 + 4 * v206 - 48), v202),
                                                            *(__m128 *)(v204 + 4 * v206 - 48));
                      *(__m128 *)(v203 + 4 * v206 - 32) = v209;
                      v210 = _mm_min_ps(_mm_add_ps(v208, v202), *(__m128 *)(v204 + 4 * v206));
                      *(__m128 *)(v203 + 4 * v206 - 16) = _mm_min_ps(
                                                            _mm_add_ps(v207, v202),
                                                            *(__m128 *)(v204 + 4 * v206 - 16));
                      *(__m128 *)(v203 + 4 * v206) = v210;
                      v206 += 16;
                      v205 += 2LL;
                    }
                    while ( v205 );
                  }
                  v181 = i;
                  if ( (((unsigned __int8)(((v190 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
                  {
                    v213 = backgroundLogE;
                    v214 = _mm_min_ps(
                             _mm_add_ps(*(__m128 *)&backgroundLogE[v206 + 4], v202),
                             *(__m128 *)&oldBandE[v206 + 4]);
                    *(__m128 *)&backgroundLogE[v206] = _mm_min_ps(
                                                         _mm_add_ps(*(__m128 *)&backgroundLogE[v206], v202),
                                                         *(__m128 *)&oldBandE[v206]);
                    *(__m128 *)&v213[v206 + 4] = v214;
                  }
                  v179 = v387;
                  if ( v190 == v191 )
                    goto LABEL_195;
                }
                else
                {
                  v191 = 0;
                  v179 = v387;
                  v181 = i;
                }
              }
              else
              {
                v191 = 0;
              }
              v215 = &v167->_decode_mem[v392 + v191 + v391];
              v216 = (__int64)&v167->_decode_mem[3 * v180 + v392 + v391];
              do
              {
                *(float *)(v216 + 4 * v191) = fminf(*(float *)(v216 + 4 * v191) + v189.m128_f32[0], *v215);
                ++v191;
                ++v215;
              }
              while ( v191 < v180 );
              goto LABEL_195;
            }
          }
          else
          {
            v159 = 0;
            v160 = v392;
            v161 = v391;
            if ( (((unsigned __int8)((unsigned __int64)(v157 - 8) >> 3) + 1) & 7) == 0 )
              goto LABEL_134;
          }
          v164 = &sta[1].overlap + v161 + v160 + v159;
          v165 = -v158;
          do
          {
            *((_OWORD *)v164 - 1) = xmmword_3E7170;
            *(_OWORD *)v164 = xmmword_3E7170;
            v164 += 8;
            ++v165;
          }
          while ( v165 );
          goto LABEL_134;
        }
        _BitScanReverse(&v57, v52->rng);
        v54 = ~(_BYTE)v57 | 0xFFFFFFE0;
        mode = m;
        v51 = total_bits;
      }
      v52->nbits_total = v51 - v54;
      LOBYTE(v54) = 1;
      v55 = v51;
      goto LABEL_42;
    }
  }
  return result;
}


// Address: 0x24b3370 | Name: celt_decode_lost
// local variable allocation has failed, the output may be wrong!
// bad sp value at call has been detected, the output may be wrong!
void __fastcall celt_decode_lost(OpusCustomDecoder *st, int N, int LM)
{
  OpusCustomDecoder *v3; // r14
  __int64 channels; // rcx
  OpusCustomMode *mode; // r9
  __int64 nbEBands; // r15
  unsigned __int64 overlap; // r13
  int v8; // r12d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r10
  int start; // edx
  int v13; // edi
  __int64 v14; // rax
  __int64 end; // rdx
  int effEBands; // esi
  __m128 v17; // xmm0
  unsigned __int64 v18; // rsi
  __m128 v19; // xmm1
  __int64 v20; // r12
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r10
  __int64 v24; // r11
  __int64 v25; // r13
  __int64 v26; // rbx
  unsigned __int64 v27; // rdi
  __int64 v28; // rcx
  __m128 v29; // xmm3
  unsigned __int64 v30; // rcx
  __int64 v31; // rbx
  opus_val16 *v32; // rcx
  unsigned __int64 v33; // rdi
  __int64 v34; // r14
  float v35; // xmm4_4
  int v36; // eax
  int v37; // ecx
  int *v38; // rbx
  int rng; // r13d
  int v40; // ecx
  unsigned __int64 v41; // rdi
  int v42; // eax
  int v43; // r12d
  celt_norm *v44; // r14
  __int64 k; // rbx
  size_t v46; // r12
  __int64 v47; // r14
  __int64 v48; // r15
  __int64 v49; // r13
  __int64 last_pitch_index; // rsi
  float v51; // xmm0_4
  int arch; // r15d
  __int64 v53; // rbx
  unsigned __int64 v54; // rcx
  int v55; // r14d
  unsigned __int64 v56; // rbx
  int v57; // r13d
  unsigned __int64 v58; // r10
  __int64 v59; // rax
  unsigned __int64 v60; // r11
  bool v61; // r9
  const opus_val16 *window; // r12
  __int64 v63; // rcx
  __int64 v64; // r15
  int *v65; // rdx
  unsigned __int64 v66; // rax
  bool v67; // r11
  bool v68; // r15
  bool v69; // r9
  bool v70; // si
  __int64 *v71; // rax
  bool v72; // cl
  int v73; // esi
  __int64 v74; // r15
  int v75; // eax
  __int64 *v76; // rcx
  __int64 *v77; // rdx
  __m128 v78; // xmm1
  __m128 v79; // xmm0
  int v80; // eax
  celt_sig *v81; // r14
  __int64 j; // rax
  __int64 i; // rax
  __int128 v84; // xmm1
  __int128 v85; // xmm1
  __int128 v86; // xmm1
  __int128 v87; // xmm1
  const opus_val16 *v88; // rsi
  opus_val16 *v89; // rbx
  int v90; // r9d
  opus_val16 *v91; // r15
  opus_val16 *v92; // rbx
  __m128 v93; // xmm2
  int v94; // r15d
  __int64 v95; // rax
  __m128 v96; // xmm0
  int v97; // ecx
  float v98; // xmm0_4
  float v99; // xmm0_4
  float v100; // xmm1_4
  float v101; // xmm3_4
  int v102; // eax
  int v103; // edi
  __int64 v104; // rdx
  __int64 v105; // r8
  unsigned __int64 v106; // r10
  const opus_val16 *v107; // rsi
  int v108; // ebx
  int v109; // eax
  float v110; // xmm2_4
  int v111; // eax
  __int64 v112; // rdi
  int *v113; // rbx
  unsigned __int64 v114; // r15
  __int64 v115; // r10
  opus_val32 *v116; // rdi
  __int64 v117; // rbx
  __int64 v118; // r11
  __m128 v119; // xmm6
  float v120; // xmm2_4
  float v121; // xmm0_4
  __int64 v122; // rax
  int v123; // ecx
  float v124; // xmm1_4
  float v125; // xmm1_4
  float v126; // xmm2_4
  __m128 v127; // xmm0
  __m128 v128; // xmm1
  __int64 v129; // rax
  int v130; // ecx
  char v131; // si
  __int64 v132; // rdx
  unsigned __int64 v133; // rsi
  int v134; // ecx
  __int64 v135; // r8
  int v136; // eax
  int v137; // eax
  __int128 v138; // xmm0
  __int64 v139; // rcx
  int v140; // edx
  __int64 v141; // rsi
  __int64 v142; // rsi
  __int64 v143; // rsi
  int v144; // eax
  __int64 v145; // rcx
  unsigned __int64 v146; // r9
  unsigned __int64 v147; // rcx
  __int64 v148; // rsi
  int v149; // eax
  __int64 v150; // rcx
  __m128 v151; // xmm2
  __int64 v152; // rax
  __int64 v153; // rdx
  __int64 v154; // rcx
  __m128 v155; // xmm5
  __int64 v156; // rax
  int v157; // ecx
  __m128 v158; // xmm1
  unsigned __int64 v159; // rcx
  int v160; // edx
  __int64 v161; // rsi
  __m128 v162; // xmm3
  __m128 v163; // xmm3
  __int64 v164; // rax
  __m128 v165; // xmm3
  int v166; // ecx
  int postfilter_period; // edx
  int postfilter_tapset; // r9d
  int v169; // ebx
  opus_val16 v170; // xmm1_4
  bool v171; // cc
  opus_val32 *v172; // rbx
  __int64 *v173; // rdi
  int v174; // ecx
  __int64 v175; // [rsp+0h] [rbp-1370h] BYREF
  __int64 v176; // [rsp+8h] [rbp-1368h]
  __int64 v177; // [rsp+10h] [rbp-1360h]
  const opus_val16 *v178; // [rsp+18h] [rbp-1358h]
  opus_val32 *v179; // [rsp+20h] [rbp-1350h]
  size_t v180; // [rsp+28h] [rbp-1348h]
  opus_val32 *v181; // [rsp+30h] [rbp-1340h]
  __int64 v182; // [rsp+38h] [rbp-1338h]
  __int64 v183; // [rsp+40h] [rbp-1330h]
  __int64 v184; // [rsp+48h] [rbp-1328h]
  __int64 v185; // [rsp+50h] [rbp-1320h]
  __int64 v186; // [rsp+58h] [rbp-1318h]
  _QWORD *v187; // [rsp+60h] [rbp-1310h]
  unsigned __int64 v188; // [rsp+68h] [rbp-1308h]
  opus_val32 *v189; // [rsp+70h] [rbp-1300h]
  __int64 v190; // [rsp+78h] [rbp-12F8h]
  __int64 v191; // [rsp+80h] [rbp-12F0h]
  __int64 v192; // [rsp+88h] [rbp-12E8h]
  unsigned __int64 v193; // [rsp+90h] [rbp-12E0h]
  __int64 v194; // [rsp+98h] [rbp-12D8h]
  __int64 v195; // [rsp+A0h] [rbp-12D0h]
  unsigned __int64 v196; // [rsp+A8h] [rbp-12C8h]
  __int64 *v197; // [rsp+B0h] [rbp-12C0h]
  __int64 v198; // [rsp+B8h] [rbp-12B8h]
  __int64 v199; // [rsp+C0h] [rbp-12B0h]
  unsigned __int64 v200; // [rsp+C8h] [rbp-12A8h]
  __int64 v201; // [rsp+D0h] [rbp-12A0h]
  unsigned __int64 v202; // [rsp+D8h] [rbp-1298h]
  __int64 v203; // [rsp+E0h] [rbp-1290h]
  unsigned __int64 v204; // [rsp+E8h] [rbp-1288h]
  unsigned __int64 v205; // [rsp+F0h] [rbp-1280h]
  __int64 v206; // [rsp+F8h] [rbp-1278h]
  __int64 *v207; // [rsp+100h] [rbp-1270h]
  __int64 v208; // [rsp+108h] [rbp-1268h]
  __int64 v209; // [rsp+110h] [rbp-1260h]
  __int64 v210; // [rsp+118h] [rbp-1258h]
  __int64 v211; // [rsp+120h] [rbp-1250h]
  unsigned __int64 v212; // [rsp+128h] [rbp-1248h]
  int v213; // [rsp+130h] [rbp-1240h]
  int v214; // [rsp+134h] [rbp-123Ch]
  int v215; // [rsp+138h] [rbp-1238h]
  int v216; // [rsp+13Ch] [rbp-1234h]
  int v217; // [rsp+140h] [rbp-1230h]
  int v218; // [rsp+144h] [rbp-122Ch]
  __int64 pitch_index; // [rsp+148h] [rbp-1228h]
  __int64 *v220; // [rsp+150h] [rbp-1220h]
  char *v221; // [rsp+158h] [rbp-1218h]
  __int64 v222; // [rsp+160h] [rbp-1210h]
  size_t n; // [rsp+168h] [rbp-1208h]
  __int64 v224; // [rsp+170h] [rbp-1200h]
  unsigned __int64 v225; // [rsp+178h] [rbp-11F8h]
  __m128 v226; // [rsp+180h] [rbp-11F0h]
  opus_val16 *y; // [rsp+198h] [rbp-11D8h]
  opus_val16 *oldBandE; // [rsp+1A0h] [rbp-11D0h]
  unsigned __int64 v229; // [rsp+1A8h] [rbp-11C8h]
  OpusCustomMode *v230; // [rsp+1B0h] [rbp-11C0h]
  __int64 v231; // [rsp+1B8h] [rbp-11B8h]
  opus_val16 fade; // [rsp+1C0h] [rbp-11B0h]
  int v233; // [rsp+1C4h] [rbp-11ACh]
  int CC[2]; // [rsp+1C8h] [rbp-11A8h]
  unsigned __int64 exc_length; // [rsp+1D0h] [rbp-11A0h]
  opus_val16 *x; // [rsp+1D8h] [rbp-1198h]
  __int64 extrapolation_len; // [rsp+1E0h] [rbp-1190h]
  opus_val16 *lpc; // [rsp+1E8h] [rbp-1188h]
  OpusCustomDecoder *v239; // [rsp+1F0h] [rbp-1180h]
  __int64 Na; // [rsp+1F8h] [rbp-1178h]
  int v241[2]; // [rsp+200h] [rbp-1170h]
  celt_norm *X; // [rsp+208h] [rbp-1168h]
  opus_val16 *backgroundLogE; // [rsp+210h] [rbp-1160h]
  int loss_count; // [rsp+21Ch] [rbp-1154h]
  opus_val32 *v245; // [rsp+220h] [rbp-1150h]
  const opus_int16 *S1; // [rsp+228h] [rbp-1148h]
  __int64 p_arch; // [rsp+230h] [rbp-1140h]
  __int64 v248; // [rsp+238h] [rbp-1138h]
  unsigned __int64 v249; // [rsp+240h] [rbp-1130h]
  int v250; // [rsp+248h] [rbp-1128h]
  unsigned __int8 v251; // [rsp+24Ch] [rbp-1124h]
  bool v252; // [rsp+24Dh] [rbp-1123h]
  bool v253; // [rsp+24Eh] [rbp-1122h]
  bool v254; // [rsp+24Fh] [rbp-1121h]
  _BYTE lpc_mem[100]; // [rsp+250h] [rbp-1120h] OVERLAPPED BYREF
  opus_val16 _exc[1048]; // [rsp+2C0h] [rbp-10B0h] BYREF
  celt_sig *out_syn[2]; // [rsp+1320h] [rbp-50h] BYREF
  celt_sig *decode_mem[2]; // [rsp+1330h] [rbp-40h] BYREF
  unsigned __int64 v259; // [rsp+1340h] [rbp-30h]
  __int64 savedregs; // [rsp+1370h] [rbp+0h] BYREF

  extrapolation_len = *(_QWORD *)&LM;
  v3 = st;
  v259 = __readfsqword(0x28u);
  channels = st->channels;
  mode = (OpusCustomMode *)st->mode;
  nbEBands = st->mode->nbEBands;
  overlap = (unsigned int)st->mode->overlap;
  S1 = st->mode->eBands;
  v224 = (int)overlap;
  v8 = overlap + 2048;
  Na = *(_QWORD *)&N;
  v9 = 0;
  v10 = 0;
  do
  {
    decode_mem[v10] = &st->_decode_mem[v9];
    out_syn[v10++] = &st[79].postfilter_gain + v9 - N;
    v9 += v8;
  }
  while ( v10 < channels );
  v11 = (int)channels * v8;
  start = st->start;
  loss_count = st->loss_count;
  v239 = st;
  v249 = overlap;
  *(_QWORD *)CC = channels;
  v208 = N;
  v230 = mode;
  if ( loss_count <= 4 && !start && !st->skip_plc )
  {
    *(_QWORD *)v241 = -(__int64)N;
    if ( loss_count )
    {
      last_pitch_index = (unsigned int)st->last_pitch_index;
      p_arch = (__int64)&st->arch;
      v51 = 0.80000001;
    }
    else
    {
      p_arch = (__int64)&st->arch;
      arch = st->arch;
      v53 = (int)channels * v8;
      pitch_downsample(decode_mem, _exc, 2048, channels, arch);
      v3 = v239;
      pitch_search(&_exc[360], _exc, 1328, 620, (int *)lpc_mem, arch);
      v11 = v53;
      last_pitch_index = (unsigned int)(720 - *(_DWORD *)lpc_mem);
      v239->last_pitch_index = last_pitch_index;
      v51 = 1.0;
    }
    fade = v51;
    pitch_index = last_pitch_index;
    v207 = &v175;
    lpc = &v3->_decode_mem[v11];
    v54 = (unsigned int)(2 * last_pitch_index);
    if ( (int)v54 >= 1025 )
      v54 = 1024;
    v245 = (opus_val32 *)((char *)&v175 - ((4 * overlap + 15) & 0xFFFFFFFFFFFFFFF0LL));
    y = (opus_val16 *)((char *)&v175 - ((4 * v54 + 15) & 0xFFFFFFFFFFFFFFF0LL));
    exc_length = v54;
    oldBandE = (opus_val16 *)(4LL * (int)v54);
    x = (opus_val16 *)((char *)out_syn - (char *)oldBandE);
    v55 = 2048 - Na;
    v229 = (unsigned int)(2048 - Na);
    v56 = overlap;
    v57 = 1024 - last_pitch_index;
    v248 = (unsigned int)((int)v54 >> 1);
    v58 = (unsigned int)((int)(v56 + ((unsigned int)v224 >> 31)) >> 1);
    v220 = (__int64 *)v58;
    v214 = v224 - 1;
    X = (celt_norm *)((int)v224 - 1 + 1LL - v58);
    v59 = v224 + 1;
    v209 = (int)v56 + (int)Na;
    if ( v224 + 1 < v209 )
      v59 = (int)v56 + (int)Na;
    v225 = v59 - v224;
    LODWORD(backgroundLogE) = 2047 - Na;
    v192 = ((_DWORD)v56 + (_DWORD)Na) & 0xFFFFFFF8;
    v193 = v192 - 8;
    v60 = (unsigned __int64)(v192 - 8) >> 3;
    v212 = (unsigned __int64)(v59 - v224 - 8) >> 3;
    v211 = ((_BYTE)v56 + (_BYTE)Na) & 1;
    LODWORD(S1) = 2043 - Na;
    v226.m128_i32[0] = 2039 - Na;
    LODWORD(v221) = 2035 - Na;
    LODWORD(v222) = 2031 - Na;
    LODWORD(v231) = 2027 - Na;
    n = (int)v224 - 1;
    v251 = (int)v224 - (int)v58 > (int)v224 - 1 || (v58 - 1) >> 32 != 0;
    extrapolation_len = (unsigned int)(v56 + Na);
    v252 = v55 + (int)extrapolation_len - 1 < v55 || (unsigned __int64)(extrapolation_len - 1) >> 32 != 0;
    v196 = v56 - 1;
    v254 = v55 + (int)v56 - 1 < v55 || (v56 - 1) >> 32 != 0;
    v61 = (int)v59 + ~(_DWORD)v224 + v8 - (int)Na < v8 - (int)Na || (unsigned __int64)(v59 + ~v224) >> 32 != 0;
    window = v230->window;
    v178 = &window[(_QWORD)X];
    v179 = &v245[(_QWORD)X];
    v180 = (size_t)&window[n + 1];
    v181 = &v245[n + 1];
    v182 = 2043 - (int)Na;
    v183 = 2039 - (int)Na;
    v184 = 2035 - (int)Na;
    v185 = 2031 - (int)Na;
    v186 = 2027 - (int)Na;
    v197 = (__int64 *)((unsigned int)v58 & 0xFFFFFFFC);
    v206 = (unsigned int)v249 & 0xFFFFFFF8;
    v195 = -(__int64)v249;
    v221 = (char *)&savedregs + 4 * (1024 - (int)v54) - 4176;
    v230 = (OpusCustomMode *)(int)v248;
    v222 = -(int)v248 + 1024LL;
    v213 = 2045 - Na;
    v233 = 2049 - Na;
    v175 = extrapolation_len - v211;
    v216 = 2072 - Na;
    v199 = (((_BYTE)v60 + 1) & 3) - v60 - 1;
    v194 = ((_BYTE)v60 + 1) & 3;
    v198 = -v194;
    v191 = ((_BYTE)v56 + (_BYTE)Na) & 3;
    v231 = -v191;
    v215 = -(int)Na;
    v218 = v224 + 2056 - Na;
    v201 = ((_BYTE)v212 + 1) & 1;
    v205 = v201 - 1 - v212;
    v254 = !v254;
    v253 = !v61;
    n = 4LL * v55;
    v187 = (_QWORD *)(v58 + 2048);
    v188 = (unsigned __int64)&window[v58];
    v189 = &v245[v58];
    v204 = (unsigned __int64)&window[v249];
    v210 = v55;
    v202 = v55 + v249;
    v63 = 2047 - (int)Na;
    v177 = v63 - 23;
    v190 = v63;
    v176 = v63 + 1;
    v203 = ((v59 - v224) & 0xFFFFFFFFFFFFFFF8LL) + v224;
    v200 = (v59 - v224) & 0xFFFFFFFFFFFFFFF8LL;
    v217 = ((v59 - v224) & 0xFFFFFFF8) + v249;
    v64 = 0;
    v65 = (int *)p_arch;
    while ( 1 )
    {
      v81 = decode_mem[v64];
      X = v81 + 2048;
      if ( _exc >= v81 + 2048 || v81 + 1000 >= (celt_sig *)out_syn )
      {
        for ( i = 0; ; i += 32 )
        {
          v85 = *(_OWORD *)&v81[i + 1004];
          *(_OWORD *)&_exc[i] = *(_OWORD *)&v81[i + 1000];
          *(_OWORD *)&_exc[i + 4] = v85;
          v86 = *(_OWORD *)&v81[i + 1012];
          *(_OWORD *)&_exc[i + 8] = *(_OWORD *)&v81[i + 1008];
          *(_OWORD *)&_exc[i + 12] = v86;
          v87 = *(_OWORD *)&v81[i + 1020];
          *(_OWORD *)&_exc[i + 16] = *(_OWORD *)&v81[i + 1016];
          *(_OWORD *)&_exc[i + 20] = v87;
          if ( i == 1024 )
            break;
          v84 = *(_OWORD *)&v81[i + 1028];
          *(_OWORD *)&_exc[i + 24] = *(_OWORD *)&v81[i + 1024];
          *(_OWORD *)&_exc[i + 28] = v84;
        }
      }
      else
      {
        for ( j = 0; j != 1048; j += 4 )
        {
          _exc[j] = v81[j + 1000];
          _exc[j + 1] = v81[j + 1001];
          _exc[j + 2] = v81[j + 1002];
          _exc[j + 3] = v81[j + 1003];
        }
      }
      v248 = v64;
      if ( loss_count )
      {
        v88 = &lpc[(unsigned int)(24 * v64)];
      }
      else
      {
        celt_autocorr(&_exc[24], (opus_val32 *)lpc_mem, window, v249, 24, 1024, *v65);
        *(float *)lpc_mem = *(float *)lpc_mem * 1.0001;
        *(__m128 *)&lpc_mem[4] = _mm_sub_ps(
                                   *(__m128 *)&lpc_mem[4],
                                   _mm_mul_ps(
                                     _mm_mul_ps(
                                       _mm_mul_ps(*(__m128 *)&lpc_mem[4], (__m128)xmmword_3E9500),
                                       (__m128)xmmword_3E6420),
                                     (__m128)xmmword_3E6420));
        *(__m128 *)&lpc_mem[20] = _mm_sub_ps(
                                    *(__m128 *)&lpc_mem[20],
                                    _mm_mul_ps(
                                      _mm_mul_ps(
                                        _mm_mul_ps(*(__m128 *)&lpc_mem[20], (__m128)xmmword_3E9500),
                                        (__m128)xmmword_3E8B80),
                                      (__m128)xmmword_3E8B80));
        *(__m128 *)&lpc_mem[36] = _mm_sub_ps(
                                    *(__m128 *)&lpc_mem[36],
                                    _mm_mul_ps(
                                      _mm_mul_ps(
                                        _mm_mul_ps(*(__m128 *)&lpc_mem[36], (__m128)xmmword_3E9500),
                                        (__m128)xmmword_3EA7B0),
                                      (__m128)xmmword_3EA7B0));
        *(__m128 *)&lpc_mem[52] = _mm_sub_ps(
                                    *(__m128 *)&lpc_mem[52],
                                    _mm_mul_ps(
                                      _mm_mul_ps(
                                        _mm_mul_ps(*(__m128 *)&lpc_mem[52], (__m128)xmmword_3E9500),
                                        (__m128)xmmword_3E9BC0),
                                      (__m128)xmmword_3E9BC0));
        *(__m128 *)&lpc_mem[68] = _mm_sub_ps(
                                    *(__m128 *)&lpc_mem[68],
                                    _mm_mul_ps(
                                      _mm_mul_ps(
                                        _mm_mul_ps(*(__m128 *)&lpc_mem[68], (__m128)xmmword_3E9500),
                                        (__m128)xmmword_3E9230),
                                      (__m128)xmmword_3E9230));
        *(__m128 *)&lpc_mem[84] = _mm_sub_ps(
                                    *(__m128 *)&lpc_mem[84],
                                    _mm_mul_ps(
                                      _mm_mul_ps(
                                        _mm_mul_ps(*(__m128 *)&lpc_mem[84], (__m128)xmmword_3E9500),
                                        (__m128)xmmword_3E9510),
                                      (__m128)xmmword_3E9510));
        v89 = &lpc[(unsigned int)(24 * v64)];
        celt_lpc(v89, (const opus_val32 *)lpc_mem, 24);
        v88 = v89;
        v65 = (int *)p_arch;
      }
      v90 = *v65;
      v91 = x;
      S1 = (const opus_int16 *)v88;
      v92 = y;
      celt_fir_c(x, v88, y, exc_length, 24, v90);
      memcpy(v91, v92, (size_t)oldBandE);
      v93 = *(__m128 *)&stru_3E5440.x;
      v94 = pitch_index;
      if ( (int)pitch_index > 0 )
      {
        v95 = 0;
        v93 = *(__m128 *)&stru_3E5440.x;
        do
        {
          v96 = _mm_unpacklo_ps(
                  (__m128)LODWORD(_exc[(int)v222 + 24 + (int)v95]),
                  (__m128)*(unsigned int *)&v221[4 * v95]);
          v93 = _mm_add_ps(v93, _mm_mul_ps(v96, v96));
          ++v95;
        }
        while ( v95 < (__int64)v230 );
      }
      v226 = v93;
      memmove(v81, &v81[v208], n);
      v97 = extrapolation_len;
      if ( (int)extrapolation_len <= 0 )
      {
        v101 = 0.0;
        v105 = *(_QWORD *)v241;
        v106 = v229;
        v107 = (const opus_val16 *)S1;
      }
      else
      {
        v98 = _mm_shuffle_ps(v226, v226, 229).m128_f32[0];
        v99 = fsqrt(fminf(v226.m128_f32[0], v98) / v98);
        v100 = fade * v99;
        v101 = 0.0;
        v102 = 0;
        v103 = v210;
        v104 = extrapolation_len;
        v105 = *(_QWORD *)v241;
        v106 = v229;
        v107 = (const opus_val16 *)S1;
        do
        {
          if ( v102 >= v94 )
            v100 = v100 * v99;
          v108 = v94;
          if ( v102 < v94 )
            v108 = 0;
          v109 = v102 - v108;
          v81[v103] = _exc[v109 + 24 + v57] * v100;
          v110 = v81[v109 + v57 + 1024 - (int)Na];
          v101 = v101 + (float)(v110 * v110);
          v102 = v109 + 1;
          ++v103;
          --v104;
        }
        while ( v104 );
      }
      *(float *)&S1 = v101;
      if ( (int)backgroundLogE > -2147483626
        && (lpc_mem >= (_BYTE *)&v81[v176] || &v81[v177] >= (celt_sig *)&lpc_mem[96]) )
      {
        *(__m128i *)lpc_mem = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v81[v190 - 3]), 27);
        *(__m128i *)&lpc_mem[16] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v81[v182 - 3]), 27);
        *(__m128i *)&lpc_mem[32] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v81[v183 - 3]), 27);
        *(__m128i *)&lpc_mem[48] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v81[v184 - 3]), 27);
        *(__m128i *)&lpc_mem[64] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v81[v185 - 3]), 27);
        *(__m128i *)&lpc_mem[80] = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&v81[v186 - 3]), 27);
        v113 = (int *)p_arch;
        v114 = v106;
      }
      else
      {
        v111 = v213;
        v112 = 2;
        v113 = (int *)p_arch;
        v114 = v106;
        do
        {
          *(&v250 + v112) = LODWORD(v81[v111 + 2]);
          *((celt_sig *)&v251 + v112) = v81[v111 + 1];
          *(celt_sig *)&lpc_mem[4 * v112] = v81[v111];
          v112 += 3;
          v111 -= 3;
        }
        while ( v112 != 26 );
      }
      celt_iir(&v81[v105 + 2048], v107, &v81[v105 + 2048], v97, 24, (opus_val16 *)lpc_mem, *v113);
      v115 = extrapolation_len;
      if ( (int)extrapolation_len <= 0 )
      {
        v121 = 0.0;
        v116 = v245;
        v117 = v209;
        v118 = v231;
        v119 = (__m128)0x3F800000u;
        v120 = *(float *)&S1;
        goto LABEL_95;
      }
      v116 = v245;
      v117 = v209;
      v118 = v231;
      v119 = (__m128)0x3F800000u;
      v120 = *(float *)&S1;
      v121 = 0.0;
      if ( (_DWORD)extrapolation_len == 1 )
      {
        LODWORD(v122) = 0;
        if ( v211 )
          goto LABEL_94;
      }
      else
      {
        v122 = 0;
        v123 = v233;
        do
        {
          v124 = v81[v123 - 1];
          v121 = (float)(v81[v123] * v81[v123]) + (float)((float)(v124 * v124) + v121);
          v123 += 2;
          v122 += 2;
        }
        while ( v175 != v122 );
        if ( v211 )
        {
LABEL_94:
          v125 = v81[(int)v114 + (int)v122];
          v121 = v121 + (float)(v125 * v125);
        }
      }
LABEL_95:
      if ( v120 > (float)(v121 * 0.2) )
      {
        if ( v121 <= v120 )
          goto LABEL_141;
        v126 = (float)(v120 + v119.m128_f32[0]) / (float)(v121 + v119.m128_f32[0]);
        v127 = 0;
        v127.m128_f32[0] = fsqrt(v126);
        if ( (int)v249 > 0 )
        {
          v128 = v119;
          v128.m128_f32[0] = v119.m128_f32[0] - v127.m128_f32[0];
          if ( (unsigned int)v249 <= 7 || !v254 || window < &v81[v202] && (unsigned __int64)&v81[v210] < v204 )
          {
            v129 = 0;
            v130 = 0;
            v131 = v249;
            goto LABEL_102;
          }
          v151 = _mm_shuffle_ps(v128, v128, 0);
          v152 = 0;
          v153 = v206;
          do
          {
            v154 = (int)v114 + (int)v152;
            v155 = _mm_mul_ps(
                     *(__m128 *)&v81[v154 + 4],
                     _mm_sub_ps((__m128)stru_3E5460, _mm_mul_ps(*(__m128 *)&window[v152 + 4], v151)));
            *(__m128 *)&v81[v154] = _mm_mul_ps(
                                      *(__m128 *)&v81[v154],
                                      _mm_sub_ps((__m128)stru_3E5460, _mm_mul_ps(*(__m128 *)&window[v152], v151)));
            *(__m128 *)&v81[v154 + 4] = v155;
            v152 += 8;
          }
          while ( v153 != v152 );
          v129 = v153;
          v130 = v153;
          v131 = v249;
          if ( v153 != v249 )
          {
LABEL_102:
            v132 = ~v129;
            if ( (v131 & 1) != 0 )
            {
              v81[v130 + (int)v114] = (float)(v119.m128_f32[0] - (float)(window[v129] * v128.m128_f32[0]))
                                    * v81[v130 + (int)v114];
              v129 |= 1uLL;
              ++v130;
            }
            v133 = v249;
            if ( v132 != v195 )
            {
              v134 = v233 + v130;
              do
              {
                v81[v134 - 1] = (float)(v119.m128_f32[0] - (float)(window[v129] * v128.m128_f32[0])) * v81[v134 - 1];
                v81[v134] = (float)(v119.m128_f32[0] - (float)(window[v129 + 1] * v128.m128_f32[0])) * v81[v134];
                v129 += 2;
                v134 += 2;
              }
              while ( v133 != v129 );
            }
          }
        }
        if ( (int)Na <= 0 )
          goto LABEL_141;
        v156 = v224;
        v157 = v249;
        if ( v225 > 7 && v253 )
        {
          v158 = _mm_shuffle_ps(v127, v127, 0);
          if ( v212 )
          {
            v159 = v205;
            v160 = v218;
            v80 = 0;
            do
            {
              v161 = v160 - 8;
              v162 = _mm_mul_ps(*(__m128 *)&v81[v161 + 4], v158);
              *(__m128 *)&v81[v161] = _mm_mul_ps(*(__m128 *)&v81[v161], v158);
              *(__m128 *)&v81[v161 + 4] = v162;
              v163 = _mm_mul_ps(*(__m128 *)&v81[v160 + 4], v158);
              *(__m128 *)&v81[v160] = _mm_mul_ps(*(__m128 *)&v81[v160], v158);
              *(__m128 *)&v81[v160 + 4] = v163;
              v80 += 16;
              v160 += 16;
              v159 += 2LL;
            }
            while ( v159 );
            if ( v201 )
            {
LABEL_137:
              v164 = (int)v114 + (int)v249 + v80;
              v165 = _mm_mul_ps(*(__m128 *)&v81[v164 + 4], v158);
              *(__m128 *)&v81[v164] = _mm_mul_ps(*(__m128 *)&v81[v164], v158);
              *(__m128 *)&v81[v164 + 4] = v165;
            }
          }
          else
          {
            v80 = 0;
            if ( v201 )
              goto LABEL_137;
          }
          v156 = v203;
          v157 = v217;
          if ( v225 == v200 )
            goto LABEL_141;
        }
        v166 = v114 + v157;
        do
        {
          v81[v166] = v81[v166] * v127.m128_f32[0];
          ++v156;
          ++v166;
        }
        while ( v156 < v117 );
        goto LABEL_141;
      }
      if ( (int)extrapolation_len <= 0 )
        goto LABEL_141;
      if ( !v252 && (unsigned int)extrapolation_len >= 8 )
      {
        if ( v193 >= 0x18 )
        {
          v139 = v199;
          v140 = v216;
          v137 = 0;
          v138 = 0;
          do
          {
            v141 = v140 - 24;
            *(_OWORD *)&v81[v141] = 0;
            *(_OWORD *)&v81[v141 + 4] = 0;
            v142 = v140 - 16;
            *(_OWORD *)&v81[v142] = 0;
            *(_OWORD *)&v81[v142 + 4] = 0;
            v143 = v140 - 8;
            *(_OWORD *)&v81[v143] = 0;
            *(_OWORD *)&v81[v143 + 4] = 0;
            *(_OWORD *)&v81[v140] = 0;
            *(_OWORD *)&v81[v140 + 4] = 0;
            v137 += 32;
            v140 += 32;
            v139 += 4;
          }
          while ( v139 );
          if ( v194 )
            goto LABEL_117;
        }
        else
        {
          v137 = 0;
          v138 = 0;
          if ( !v194 )
            goto LABEL_119;
LABEL_117:
          v144 = v114 + v137;
          v145 = v198;
          do
          {
            *(_OWORD *)&v81[v144] = v138;
            *(_OWORD *)&v81[v144 + 4] = v138;
            v144 += 8;
            ++v145;
          }
          while ( v145 );
        }
LABEL_119:
        v135 = v192;
        v136 = v192;
        if ( v192 == v115 )
          goto LABEL_141;
        goto LABEL_120;
      }
      v135 = 0;
      v136 = 0;
LABEL_120:
      v146 = v115 + ~v135;
      if ( v191 )
      {
        v147 = v114;
        v148 = 0;
        do
        {
          v81[v136 + (int)v147] = 0.0;
          --v148;
          ++v147;
        }
        while ( v118 != v148 );
        v135 -= v148;
        v136 -= v148;
      }
      if ( v146 >= 3 )
      {
        v149 = v215 + v136;
        v150 = 0;
        do
        {
          v81[v149 + 2048 + (int)v150] = 0.0;
          v81[v149 + 2049 + (int)v150] = 0.0;
          v81[v149 + 2050 + (int)v150] = 0.0;
          v81[v149 + 2051 + (int)v150] = 0.0;
          v150 += 4;
        }
        while ( v115 - v135 != v150 );
      }
LABEL_141:
      postfilter_period = v239->postfilter_period;
      postfilter_tapset = v239->postfilter_tapset;
      v169 = v249;
      v170 = -v239->postfilter_gain;
      v259 = (unsigned int)v239->arch;
      comb_filter(
        v116,
        X,
        postfilter_period,
        postfilter_period,
        v249,
        v170,
        v170,
        postfilter_tapset,
        postfilter_tapset,
        0,
        0);
      v171 = v169 < 2;
      v172 = v245;
      v173 = v220;
      v74 = v248;
      if ( !v171 )
      {
        if ( v251 | ((unsigned int)v220 < 4) )
        {
          v71 = 0;
          v73 = 0;
        }
        else
        {
          v66 = (unsigned __int64)&v81[(_QWORD)v187];
          v67 = (unsigned __int64)v178 < v66;
          v68 = (unsigned __int64)window < v66;
          v69 = (unsigned __int64)v245 < v66;
          v70 = (unsigned __int64)v179 < v66;
          v71 = 0;
          if ( v67 && (unsigned __int64)X < v180 || v68 && (unsigned __int64)X < v188 || v69 && X < v189 )
          {
            v73 = 0;
            v74 = v248;
          }
          else
          {
            v72 = v70;
            v73 = 0;
            v74 = v248;
            if ( !v72 || X >= v181 )
            {
              v75 = v196;
              v76 = 0;
              v77 = v197;
              do
              {
                v78 = *(__m128 *)&v172[v75 - 3];
                v79 = *(__m128 *)&window[v75 - 3];
                *(__m128 *)&v81[(_QWORD)v76 + 2048] = _mm_add_ps(
                                                        _mm_mul_ps(
                                                          _mm_shuffle_ps(v79, v79, 27),
                                                          *(__m128 *)&v172[(_QWORD)v76]),
                                                        _mm_mul_ps(
                                                          _mm_shuffle_ps(v78, v78, 27),
                                                          *(__m128 *)&window[(_QWORD)v76]));
                v76 = (__int64 *)((char *)v76 + 4);
                v75 -= 4;
              }
              while ( v77 != v76 );
              v71 = v77;
              v73 = (int)v77;
              if ( v77 == v173 )
                goto LABEL_146;
            }
          }
        }
        v174 = v214 - v73;
        do
        {
          v81[(_QWORD)v71 + 2048] = (float)(window[v174] * v172[(_QWORD)v71])
                                  + (float)(window[(_QWORD)v71] * v172[v174]);
          v71 = (__int64 *)((char *)v71 + 1);
          --v174;
        }
        while ( v173 != v71 );
      }
LABEL_146:
      v64 = v74 + 1;
      v65 = (int *)p_arch;
      if ( v64 >= *(__int64 *)CC )
      {
        v38 = (int *)v239;
        goto LABEL_36;
      }
    }
  }
  v220 = &v175;
  v13 = start;
  v14 = 24 * channels;
  oldBandE = &v3->_decode_mem[24 * channels + v11];
  backgroundLogE = &oldBandE[2 * nbEBands + 2 * nbEBands + 2 * nbEBands];
  end = v3->end;
  effEBands = mode->effEBands;
  if ( (int)end <= effEBands )
    effEBands = v3->end;
  LODWORD(y) = effEBands;
  v241[0] = v13;
  X = (celt_norm *)((char *)&v175 - ((4LL * (unsigned int)(Na * channels) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v17 = (__m128)*((unsigned int *)&unk_490898 + (loss_count == 0));
  x = (opus_val16 *)(v14 + end + v11);
  v226.m128_u64[0] = v14 + v11 + 6 * nbEBands + end;
  p_arch = end - v13;
  v18 = p_arch & 0xFFFFFFFFFFFFFFF8LL;
  exc_length = v13;
  v229 = (p_arch & 0xFFFFFFFFFFFFFFF8LL) + v13;
  v19 = _mm_shuffle_ps(v17, v17, 0);
  v248 = -end;
  v245 = (opus_val32 *)(v14 + v13 + v11);
  v20 = (__int64)(&v3[1].overlap + (_QWORD)v245);
  v21 = 4 * nbEBands;
  pitch_index = v14 + v11 + 6 * nbEBands + v13;
  v22 = (__int64)(&v3[1].overlap + pitch_index);
  lpc = &v3->_decode_mem[6 * nbEBands + v11 + v14];
  v23 = (__int64)&v3->_decode_mem[24 * channels + v11];
  v24 = 0;
  v25 = 0;
  do
  {
    if ( v241[0] < (int)end )
    {
      v26 = nbEBands * v25;
      v27 = exc_length;
      if ( (unsigned __int64)p_arch < 8 )
        goto LABEL_16;
      if ( &v239->_decode_mem[(_QWORD)v245 + v26] < &v239->_decode_mem[v226.m128_u64[0] + v26] )
      {
        v27 = exc_length;
        if ( &v239->_decode_mem[pitch_index + v26] < &v239->_decode_mem[(_QWORD)x + v26] )
          goto LABEL_16;
      }
      v28 = 0;
      do
      {
        v29 = _mm_max_ps(*(__m128 *)(v22 + 4 * v28), _mm_sub_ps(*(__m128 *)(v20 + 4 * v28), v19));
        *(__m128 *)(v20 + 4 * v28 - 16) = _mm_max_ps(
                                            *(__m128 *)(v22 + 4 * v28 - 16),
                                            _mm_sub_ps(*(__m128 *)(v20 + 4 * v28 - 16), v19));
        *(__m128 *)(v20 + 4 * v28) = v29;
        v28 += 8;
      }
      while ( v18 != v28 );
      v27 = v229;
      if ( p_arch != v18 )
      {
LABEL_16:
        v30 = ~v27;
        if ( (((_BYTE)end - (_BYTE)v27) & 1) != 0 )
        {
          oldBandE[v27 + v26] = fmaxf(backgroundLogE[v27 + v26], oldBandE[v27 + v26] - v17.m128_f32[0]);
          ++v27;
        }
        if ( v30 != v248 )
        {
          v31 = end - v27;
          v32 = &lpc[v27 + v24];
          v33 = v23 + 4 * v27;
          v34 = 0;
          do
          {
            v35 = *(float *)(v33 + 4 * v34 + 4);
            *(float *)(v33 + 4 * v34) = fmaxf(v32[v34], *(float *)(v33 + 4 * v34) - v17.m128_f32[0]);
            *(float *)(v33 + 4 * v34 + 4) = fmaxf(v32[v34 + 1], v35 - v17.m128_f32[0]);
            v34 += 2;
          }
          while ( v31 != v34 );
        }
      }
    }
    ++v25;
    v20 += v21;
    v22 += v21;
    v24 += nbEBands;
    v23 += v21;
  }
  while ( v25 < *(__int64 *)CC );
  v36 = v241[0];
  v37 = (int)y;
  if ( v241[0] >= (int)y )
    v37 = v241[0];
  v38 = (int *)v239;
  rng = v239->rng;
  LODWORD(x) = v37;
  if ( CC[0] > 0 )
  {
    v226.m128_u64[0] = v37;
    backgroundLogE = 0;
    v40 = 0;
    do
    {
      LODWORD(lpc) = v40;
      if ( v36 < (int)y )
      {
        v245 = (opus_val32 *)(unsigned int)(Na * v40);
        v41 = exc_length;
        do
        {
          v42 = S1[v41] << extrapolation_len;
          v43 = (S1[v41 + 1] - S1[v41]) << extrapolation_len;
          v248 = v42 + (int)v245;
          p_arch = v41 + 1;
          if ( v43 > 0 )
          {
            v44 = &X[(int)backgroundLogE + v42];
            for ( k = 0; k != v43; v44[k++] = (float)(rng >> 20) )
              rng = celt_lcg_rand(rng);
          }
          v38 = (int *)v239;
          renormalise_vector(&X[v248], v43, 1.0, v239->arch);
          v41 = p_arch;
        }
        while ( p_arch < v226.m128_i64[0] );
      }
      v40 = (_DWORD)lpc + 1;
      backgroundLogE = (opus_val16 *)(unsigned int)(Na + (_DWORD)backgroundLogE);
      v36 = v241[0];
    }
    while ( (_DWORD)lpc + 1 != CC[0] );
  }
  v38[11] = rng;
  v46 = 4LL * (2048 - (int)Na + ((int)v249 >> 1));
  v47 = 0;
  v48 = *(_QWORD *)CC;
  v49 = v208;
  do
  {
    memmove(decode_mem[v47], &decode_mem[v47][v49], v46);
    ++v47;
  }
  while ( v47 < v48 );
  celt_synthesis(v230, X, out_syn, oldBandE, v241[0], (int)x, v48, v48, 0, extrapolation_len, v38[5], 0, v38[10]);
LABEL_36:
  v38[14] = loss_count + 1;
}


// Address: 0x24b4ca0 | Name: deemphasis
void __fastcall deemphasis(
        celt_sig **in,
        opus_val16 *pcm,
        int N,
        int C,
        int downsample,
        const opus_val16 *coef,
        celt_sig *mem,
        int accum)
{
  int v8; // ebx
  celt_sig *v9; // r11
  __m128 v10; // xmm0
  celt_sig *v11; // rax
  celt_sig *v12; // rcx
  __m128 v13; // xmm1
  __int64 i; // rdi
  __m128 v15; // xmm4
  __m128 *v16; // r8
  float v17; // xmm0_4
  unsigned __int64 v18; // r12
  __int64 v19; // r13
  __int64 v20; // r9
  __int64 v21; // r14
  __int64 v22; // r12
  __int64 v23; // r10
  __int64 v24; // r15
  opus_val16 *v25; // rdx
  float v26; // xmm4_4
  celt_sig *v27; // rcx
  opus_val16 *v28; // rdi
  int v29; // esi
  __int64 v30; // rax
  float v31; // xmm5_4
  float v32; // xmm5_4
  opus_val16 *v33; // rbx
  float *v34; // rdi
  __int64 v35; // rax
  float v36; // xmm5_4
  float v37; // xmm5_4
  float v38; // xmm4_4
  float v39; // xmm4_4
  __int64 v40; // rsi
  opus_val16 *v41; // r11
  __int64 v42; // r10
  __int64 v43; // rsi
  __m128 *v44; // rdi
  __m128 *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rdx
  __m128 v49; // xmm5
  __m128 v50; // xmm5
  __m128 v51; // xmm4
  __m128 v52; // xmm5
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rdi
  char *v58; // rcx
  __int64 v59; // rsi
  char *v60; // r10
  __int64 v61; // rsi
  __int64 v62; // r11
  __m128 *v63; // rbx
  opus_val16 *v64; // [rsp+0h] [rbp-F0h] BYREF
  __int64 v65; // [rsp+8h] [rbp-E8h]
  __int64 v66; // [rsp+10h] [rbp-E0h]
  __int64 v67; // [rsp+18h] [rbp-D8h]
  __int64 v68; // [rsp+20h] [rbp-D0h]
  __int64 v69; // [rsp+28h] [rbp-C8h]
  __int64 v70; // [rsp+30h] [rbp-C0h]
  __int64 v71; // [rsp+38h] [rbp-B8h]
  __int64 v72; // [rsp+40h] [rbp-B0h]
  __m128 *v73; // [rsp+48h] [rbp-A8h]
  __int64 v74; // [rsp+50h] [rbp-A0h]
  __int64 v75; // [rsp+58h] [rbp-98h]
  __int64 v76; // [rsp+60h] [rbp-90h]
  opus_val16 **v77; // [rsp+68h] [rbp-88h]
  opus_val16 *v78; // [rsp+70h] [rbp-80h]
  celt_sig **ina; // [rsp+78h] [rbp-78h]
  __int64 v80; // [rsp+80h] [rbp-70h]
  int v81; // [rsp+8Ch] [rbp-64h]
  __int64 v82; // [rsp+90h] [rbp-60h]
  opus_val16 **v83; // [rsp+98h] [rbp-58h]
  __int64 v84; // [rsp+A0h] [rbp-50h]
  __int64 Nd; // [rsp+A8h] [rbp-48h]
  int apply_downsampling; // [rsp+B4h] [rbp-3Ch]
  int downsamplea; // [rsp+B8h] [rbp-38h]
  bool v88; // [rsp+BFh] [rbp-31h]
  unsigned __int64 v89; // [rsp+C0h] [rbp-30h]

  downsamplea = downsample;
  v8 = N;
  ina = in;
  v9 = mem;
  v89 = __readfsqword(0x28u);
  if ( C != 2 || downsamplea != 1 || accum )
  {
    if ( accum )
      celt_fatal(
        "assertion failed: accum==0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/celt_decoder.c",
        279);
    v77 = &v64;
    v83 = &v64;
    v16 = (__m128 *)((char *)&v64 - ((4LL * (unsigned int)N + 15) & 0xFFFFFFFFFFFFFFF0LL));
    v17 = *coef;
    v82 = downsamplea;
    v69 = (N / downsamplea) & 0xFFFFFFF8;
    v70 = v69 - 8;
    v18 = (unsigned __int64)(v69 - 8) >> 3;
    v88 = (downsamplea ^ 1 | C ^ 1) != 0;
    Nd = (unsigned int)(N / downsamplea);
    v65 = -Nd;
    v68 = N & 1;
    v19 = (unsigned int)N - v68;
    v73 = v16 + 1;
    v71 = ((_BYTE)v18 + 1) & 1;
    v20 = 2LL * downsamplea;
    v75 = (__int64)downsamplea << 6;
    v21 = 2LL * C;
    v76 = (__int64)C << 6;
    v74 = v71 - v18 - 1;
    v67 = (unsigned int)N;
    v80 = (unsigned int)N - 1LL;
    v22 = 8LL * C;
    v78 = pcm + 4;
    v72 = 4LL * downsamplea;
    v23 = C;
    v66 = 8LL * downsamplea;
    v24 = 0;
    v25 = pcm;
    apply_downsampling = 0;
    v64 = pcm;
    v81 = v8;
    v84 = C;
    while ( 1 )
    {
      v26 = v9[v24];
      v27 = ina[v24];
      v28 = &pcm[v24];
      v83 = (opus_val16 **)v25;
      if ( downsamplea <= 1 )
      {
        if ( v8 <= 0 )
        {
          v29 = apply_downsampling;
        }
        else
        {
          v33 = &pcm[v24];
          v29 = apply_downsampling;
          if ( v80 )
          {
            v34 = v25;
            v35 = 0;
            do
            {
              v36 = (float)(v27[v35] + 1.0e-30) + v26;
              *v34 = v36 * 0.000030517578;
              v37 = (float)(v27[v35 + 1] + 1.0e-30) + (float)(v17 * v36);
              v26 = v17 * v37;
              v34[v23] = v37 * 0.000030517578;
              v35 += 2;
              v34 = (float *)((char *)v34 + v22);
            }
            while ( v19 != v35 );
            if ( v68 )
            {
LABEL_27:
              v39 = v26 + (float)(v27[v35] + 1.0e-30);
              v28 = v33;
              v33[v23 * v35] = v39 * 0.000030517578;
              v26 = v17 * v39;
              goto LABEL_28;
            }
          }
          else
          {
            v35 = 0;
            if ( v68 )
              goto LABEL_27;
          }
          v28 = v33;
        }
      }
      else
      {
        v29 = 1;
        if ( v8 > 0 )
        {
          if ( v80 )
          {
            v30 = 0;
            do
            {
              v31 = (float)(v27[v30] + 1.0e-30) + v26;
              v16->m128_f32[v30] = v31;
              v32 = (float)(v27[v30 + 1] + 1.0e-30) + (float)(v17 * v31);
              v26 = v17 * v32;
              v16->m128_f32[v30 + 1] = v32;
              v30 += 2;
            }
            while ( v19 != v30 );
            if ( (v67 & 1) != 0 )
            {
LABEL_25:
              v38 = v26 + (float)(v27[v30] + 1.0e-30);
              v16->m128_f32[v30] = v38;
              v26 = v38 * v17;
            }
          }
          else
          {
            v30 = 0;
            if ( (v67 & 1) != 0 )
              goto LABEL_25;
          }
        }
      }
LABEL_28:
      v9[v24] = v26;
      apply_downsampling = v29;
      if ( v29 && (int)Nd > 0 )
      {
        if ( v88 || (unsigned int)Nd < 8 )
        {
          v40 = 0;
        }
        else
        {
          v41 = v28;
          v42 = v84;
          if ( v70 )
          {
            v43 = v74;
            v44 = (__m128 *)v78;
            v45 = v73;
            v46 = 0;
            v47 = v75;
            v48 = v76;
            do
            {
              v49 = _mm_mul_ps(*v45, (__m128)xmmword_3E57D0);
              v44[-1] = _mm_mul_ps(v45[-1], (__m128)xmmword_3E57D0);
              *v44 = v49;
              v50 = _mm_mul_ps(v45[v20], (__m128)xmmword_3E57D0);
              v44[v21 - 1] = _mm_mul_ps(v45[v20 - 1], (__m128)xmmword_3E57D0);
              v44[v21] = v50;
              v46 += 16;
              v45 = (__m128 *)((char *)v45 + v47);
              v44 = (__m128 *)((char *)v44 + v48);
              v43 += 2;
            }
            while ( v43 );
          }
          else
          {
            v46 = 0;
          }
          v28 = v41;
          if ( v71 )
          {
            v51 = _mm_mul_ps(*(__m128 *)((char *)v16 + 4 * v82 * v46), (__m128)xmmword_3E57D0);
            v52 = _mm_mul_ps(*(__m128 *)((char *)v16 + 4 * v82 * v46 + 16), (__m128)xmmword_3E57D0);
            v53 = v42 * v46;
            *(__m128 *)&v41[v53] = v51;
            *(__m128 *)&v41[v53 + 4] = v52;
          }
          v40 = v69;
          if ( v69 == Nd )
            goto LABEL_45;
        }
        v54 = ~v40;
        if ( (Nd & 1) != 0 )
        {
          v28[v84 * v40] = v16->m128_f32[v82 * v40] * 0.000030517578;
          v40 |= 1uLL;
        }
        v55 = v66;
        if ( v54 != v65 )
        {
          v56 = Nd - v40;
          v57 = v40 * v72;
          v58 = (char *)v83 + 4 * v40 * v84;
          v59 = v40 + 1;
          v60 = (char *)v83 + 4 * v59 * v84;
          v61 = v72 * v59;
          v62 = 0;
          v63 = v16;
          do
          {
            *(float *)&v58[v62] = *(float *)((char *)v63->m128_f32 + v57) * 0.000030517578;
            *(float *)&v60[v62] = *(float *)((char *)v63->m128_f32 + v61) * 0.000030517578;
            v63 = (__m128 *)((char *)v63 + v55);
            v62 += v22;
            v56 -= 2;
          }
          while ( v56 );
        }
      }
LABEL_45:
      ++v24;
      v25 = (opus_val16 *)v83 + 1;
      ++v78;
      v23 = v84;
      v9 = mem;
      pcm = v64;
      v8 = v81;
      if ( v24 >= v84 )
        return;
    }
  }
  v10 = (__m128)*(unsigned __int64 *)mem;
  if ( N > 0 )
  {
    v11 = *ina;
    v12 = ina[1];
    v13 = _mm_shuffle_ps((__m128)*(unsigned int *)coef, (__m128)*(unsigned int *)coef, 224);
    for ( i = 0; i != N; pcm[2 * i++ + 1] = _mm_shuffle_ps(v15, v15, 229).m128_f32[0] * 0.000030517578 )
    {
      v15 = _mm_add_ps(
              _mm_add_ps(_mm_unpacklo_ps((__m128)LODWORD(v11[i]), (__m128)LODWORD(v12[i])), (__m128)xmmword_3E8B90),
              v10);
      v10 = _mm_mul_ps(v13, v15);
      pcm[2 * i] = v15.m128_f32[0] * 0.000030517578;
    }
  }
  *mem = v10.m128_f32[0];
  *((_DWORD *)mem + 1) = _mm_shuffle_ps(v10, v10, 229).m128_u32[0];
}


// Address: 0x24b52a0 | Name: celt_synthesis
void __fastcall celt_synthesis(
        const OpusCustomMode *mode,
        celt_norm *X,
        celt_sig **out_syn,
        opus_val16 *oldBandE,
        int start,
        int effEnd,
        int C,
        int CC,
        int isTransient,
        int LM,
        int downsample,
        int silence,
        int arch)
{
  int shortMdctSize; // r10d
  __int64 v15; // rax
  int v16; // r14d
  float *v17; // r15
  __int64 v18; // r12
  int v19; // ebx
  int maxLM; // edx
  int v21; // ecx
  int v22; // ebx
  celt_sig *v23; // r14
  const OpusCustomMode *v24; // rax
  __int64 v25; // rcx
  mdct_lookup_0 *p_mdct; // rsi
  __int64 v27; // rbx
  __int64 v28; // r13
  int v29; // r13d
  float *v30; // r14
  celt_sig **v31; // rcx
  __int64 v32; // rbx
  celt_norm *v33; // rbx
  opus_val16 *v34; // r13
  int v35; // r14d
  int v36; // r12d
  const celt_norm *v37; // rsi
  const opus_val16 *v38; // rcx
  mdct_lookup_0 *v39; // r13
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // edx
  __int64 v48; // rbx
  celt_sig **v49; // rdx
  int v50; // r14d
  int v51; // r13d
  __int64 v52; // r10
  int v53; // r11d
  __int64 v54; // r15
  __int64 v55; // r12
  float *v56; // rbx
  __int64 v57; // rsi
  unsigned __int64 v58; // rdi
  unsigned __int64 v59; // rcx
  __m128 v60; // xmm4
  __m128 v61; // xmm4
  __m128 v62; // xmm4
  const OpusCustomMode *v63; // rax
  celt_sig **v64; // r14
  __int64 v65; // r13
  __int64 v66; // r12
  __int64 v67; // rbx
  __int64 v68; // [rsp+0h] [rbp-B0h] BYREF
  __int64 nbEBands; // [rsp+8h] [rbp-A8h]
  opus_val16 *oldBandEa; // [rsp+10h] [rbp-A0h]
  celt_norm *Xa; // [rsp+18h] [rbp-98h]
  __int64 v72; // [rsp+20h] [rbp-90h]
  float *in; // [rsp+28h] [rbp-88h]
  __int64 M; // [rsp+30h] [rbp-80h]
  const mdct_lookup_0 *NB; // [rsp+38h] [rbp-78h]
  celt_sig *v76; // [rsp+40h] [rbp-70h]
  __int64 v77; // [rsp+48h] [rbp-68h]
  int effEnda; // [rsp+50h] [rbp-60h]
  int starta; // [rsp+54h] [rbp-5Ch]
  celt_sig **out_syna; // [rsp+58h] [rbp-58h]
  int stride[2]; // [rsp+60h] [rbp-50h]
  const OpusCustomMode *modea; // [rsp+68h] [rbp-48h]
  int overlap; // [rsp+70h] [rbp-40h]
  int shift; // [rsp+74h] [rbp-3Ch]
  mdct_lookup_0 *c; // [rsp+78h] [rbp-38h]
  unsigned __int64 v86; // [rsp+80h] [rbp-30h]

  effEnda = effEnd;
  starta = start;
  oldBandEa = oldBandE;
  Xa = X;
  v86 = __readfsqword(0x28u);
  shortMdctSize = mode->shortMdctSize;
  v15 = (unsigned int)(shortMdctSize << LM);
  v16 = mode->overlap;
  nbEBands = mode->nbEBands;
  v17 = (float *)((char *)&v68 - ((4 * v15 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v18 = 1;
  v19 = 0;
  maxLM = mode->maxLM;
  if ( !isTransient )
    v19 = LM;
  v21 = shortMdctSize << LM;
  if ( isTransient )
    v21 = shortMdctSize;
  M = (unsigned int)(1 << LM);
  if ( isTransient )
    v18 = (unsigned int)(1 << LM);
  shift = maxLM - v19;
  modea = mode;
  overlap = v16;
  if ( C == 1 && CC == 2 )
  {
    LODWORD(NB) = v21;
    v22 = shortMdctSize << LM;
    denormalise_bands(
      mode,
      Xa,
      (celt_sig *)((char *)&v68 - ((4 * v15 + 15) & 0xFFFFFFFFFFFFFFF0LL)),
      oldBandEa,
      starta,
      effEnda,
      M,
      downsample,
      silence);
    v23 = &out_syn[1][v16 / 2];
    memcpy(v23, v17, 4LL * v22);
    v24 = modea;
    if ( (int)v18 > 0 )
    {
      v25 = v18;
      in = v17;
      p_mdct = &modea->mdct;
      v18 = (unsigned int)v18;
      c = (mdct_lookup_0 *)(4LL * (int)NB);
      v27 = 0;
      *(_QWORD *)stride = v25;
      out_syna = out_syn;
      v28 = (unsigned int)v18;
      do
      {
        clt_mdct_backward_c(
          p_mdct,
          v23,
          (celt_sig *)((char *)*out_syna + v27),
          v24->window,
          overlap,
          shift,
          stride[0],
          arch);
        v24 = modea;
        ++v23;
        v27 += (__int64)c;
        --v28;
      }
      while ( v28 );
      v29 = stride[0];
      v30 = in;
      v31 = out_syna;
      if ( stride[0] > 0 )
      {
        v32 = 0;
        do
        {
          clt_mdct_backward_c(p_mdct, v30, (celt_sig *)((char *)v31[1] + v32), v24->window, overlap, shift, v29, arch);
          v31 = out_syna;
          v24 = modea;
          ++v30;
          v32 += (__int64)c;
          --v18;
        }
        while ( v18 );
      }
    }
    return;
  }
  v72 = (unsigned int)(shortMdctSize << LM);
  *(_QWORD *)stride = v18;
  out_syna = out_syn;
  if ( C == 2 && CC == 1 )
  {
    LODWORD(NB) = v21;
    v76 = *out_syn;
    v77 = v16 / 2;
    v33 = Xa;
    v34 = oldBandEa;
    v35 = starta;
    v36 = effEnda;
    denormalise_bands(
      mode,
      Xa,
      (celt_sig *)((char *)&v68 - ((4 * v15 + 15) & 0xFFFFFFFFFFFFFFF0LL)),
      oldBandEa,
      starta,
      effEnda,
      M,
      downsample,
      silence);
    v37 = &v33[(int)v72];
    LODWORD(v33) = v72;
    v38 = &v34[nbEBands];
    v39 = c;
    denormalise_bands(modea, v37, (celt_sig *)&c->n, v38, v35, v36, M, downsample, silence);
    v40 = v72;
    if ( (int)v33 > 0 )
    {
      if ( (unsigned int)v72 > 7 && (v17 >= &v76[v77 + v72] || v39 >= (mdct_lookup_0 *)&v17[v72]) )
      {
        v41 = (unsigned int)v72 & 0xFFFFFFF8;
        if ( v41 == 8 )
        {
          v59 = 0;
        }
        else
        {
          v57 = (__int64)&v76[v77 + 12];
          v58 = (((unsigned __int8)((unsigned __int64)(v41 - 8) >> 3) + 1) & 1)
              - (((unsigned __int64)(v41 - 8) >> 3)
               + 1);
          v59 = 0;
          do
          {
            v60 = _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)(v57 + 4 * v59 - 32), (__m128)xmmword_3E72A0),
                    _mm_mul_ps(*(__m128 *)&v17[v59 + 4], (__m128)xmmword_3E72A0));
            *(__m128 *)&v17[v59] = _mm_add_ps(
                                     _mm_mul_ps(*(__m128 *)(v57 + 4 * v59 - 48), (__m128)xmmword_3E72A0),
                                     _mm_mul_ps(*(__m128 *)&v17[v59], (__m128)xmmword_3E72A0));
            *(__m128 *)&v17[v59 + 4] = v60;
            v61 = _mm_add_ps(
                    _mm_mul_ps(*(__m128 *)(v57 + 4 * v59), (__m128)xmmword_3E72A0),
                    _mm_mul_ps(*(__m128 *)&v17[v59 + 12], (__m128)xmmword_3E72A0));
            *(__m128 *)&v17[v59 + 8] = _mm_add_ps(
                                         _mm_mul_ps(*(__m128 *)(v57 + 4 * v59 - 16), (__m128)xmmword_3E72A0),
                                         _mm_mul_ps(*(__m128 *)&v17[v59 + 8], (__m128)xmmword_3E72A0));
            *(__m128 *)&v17[v59 + 12] = v61;
            v59 += 16LL;
            v58 += 2LL;
          }
          while ( v58 );
        }
        if ( (((unsigned __int8)((unsigned __int64)(v41 - 8) >> 3) + 1) & 1) != 0 )
        {
          v62 = _mm_add_ps(
                  _mm_mul_ps(*(__m128 *)&v39->kfft[v59 / 2 + 1], (__m128)xmmword_3E72A0),
                  _mm_mul_ps(*(__m128 *)&v17[v59 + 4], (__m128)xmmword_3E72A0));
          *(__m128 *)&v17[v59] = _mm_add_ps(
                                   _mm_mul_ps(*(__m128 *)(&v39->n + v59), (__m128)xmmword_3E72A0),
                                   _mm_mul_ps(*(__m128 *)&v17[v59], (__m128)xmmword_3E72A0));
          *(__m128 *)&v17[v59 + 4] = v62;
        }
        if ( v41 == v40 )
          goto LABEL_43;
      }
      else
      {
        v41 = 0;
      }
      v42 = ~v41;
      if ( (v40 & 1) != 0 )
      {
        v17[v41] = (float)(0.5 * *((float *)&v39->n + v41)) + (float)(v17[v41] * 0.5);
        v41 |= 1uLL;
      }
      if ( v40 + v42 )
      {
        v43 = v40 - v41;
        v44 = (__int64)&v76[v41 + 1 + v77];
        v45 = (__int64)&v17[v41 + 1];
        v46 = 0;
        do
        {
          *(float *)(v45 + 4 * v46 - 4) = (float)(*(float *)(v44 + 4 * v46 - 4) * 0.5)
                                        + (float)(*(float *)(v45 + 4 * v46 - 4) * 0.5);
          *(float *)(v45 + 4 * v46) = (float)(*(float *)(v44 + 4 * v46) * 0.5)
                                    + (float)(*(float *)(v45 + 4 * v46) * 0.5);
          v46 += 2;
        }
        while ( v43 != v46 );
      }
    }
LABEL_43:
    v63 = modea;
    v64 = out_syna;
    if ( stride[0] > 0 )
    {
      c = &modea->mdct;
      v65 = (unsigned int)stride[0];
      v66 = 4LL * (int)NB;
      v67 = 0;
      do
      {
        clt_mdct_backward_c(c, v17, (celt_sig *)((char *)*v64 + v67), v63->window, overlap, shift, stride[0], arch);
        v63 = modea;
        ++v17;
        v67 += v66;
        --v65;
      }
      while ( v65 );
    }
    return;
  }
  NB = &mode->mdct;
  v77 = CC;
  v68 = (unsigned int)v18;
  v76 = (celt_sig *)(4LL * v21);
  v47 = 0;
  v48 = v18;
  in = (float *)((char *)&v68 - ((4 * v15 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  do
  {
    denormalise_bands(
      mode,
      &Xa[v47 * (int)v15],
      v17,
      &oldBandEa[v47 * (int)nbEBands],
      starta,
      effEnda,
      M,
      downsample,
      silence);
    v49 = out_syn;
    v50 = overlap;
    v51 = shift;
    v52 = v48;
    if ( (int)v48 > 0 )
    {
      v53 = arch;
      v54 = v68;
      v55 = 0;
      v56 = in;
      do
      {
        clt_mdct_backward_c(NB, v56, (celt_sig *)((char *)out_syna[(_QWORD)c] + v55), modea->window, v50, v51, v52, v53);
        v53 = arch;
        v52 = *(_QWORD *)stride;
        v49 = out_syna;
        ++v56;
        v55 += (__int64)v76;
        --v54;
      }
      while ( v54 );
    }
    out_syn = v49;
    mode = modea;
    v17 = in;
    LODWORD(v15) = v72;
    v47 = (_DWORD)c + 1;
    v48 = v52;
  }
  while ( (__int64)&c->n + 1 < v77 );
}


// Address: 0x24b5920 | Name: opus_custom_decoder_ctl
int opus_custom_decoder_ctl(OpusCustomDecoder *st, int request, ...)
{
  _QWORD *overflow_arg_area; // rax
  int **v4; // rax
  opus_uint32 **v5; // rax
  opus_uint32 **v6; // rax
  __int64 overlap; // r15
  __int64 channels; // r12
  __int64 nbEBands; // rbx
  int v10; // r13d
  __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // r8
  __int64 v14; // rbx
  unsigned __int64 v15; // r9
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rdi
  opus_uint32 **v23; // rax
  unsigned int *v24; // rax
  int *v25; // rax
  int *v26; // rax
  int *v27; // rax
  const OpusCustomMode ***v28; // rax
  int *v29; // rax
  opus_uint32 *v30; // rax
  opus_uint32 rng; // ecx
  unsigned int v32; // eax
  int *v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  const OpusCustomMode **v37; // rax
  __int64 v39; // rsi
  __int64 v40; // rdi
  char *v41; // rax
  char *v42; // rdx
  __int64 v43; // rbp
  int *v44; // rax
  int *v45; // rdx
  __int64 v46; // rsi
  __int64 v47; // rdi
  va_list va; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v49; // [rsp+D0h] [rbp-38h]

  va_start(va, request);
  v49 = __readfsqword(0x28u);
  switch ( request )
  {
    case 4027:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        overflow_arg_area = va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        overflow_arg_area = (char *)va[0].reg_save_area + (int)va[0].gp_offset;
        va[0].gp_offset += 8;
      }
      if ( !*overflow_arg_area )
        return -1;
      *(_DWORD *)*overflow_arg_area = st->overlap / st->downsample;
      return 0;
    case 4028:
      overlap = st->overlap;
      channels = st->channels;
      nbEBands = st->mode->nbEBands;
      v10 = 0;
      memset(&st->rng, 0, 32 * st->mode->nbEBands + (int)channels * (4 * st->mode->overlap + 8288) + 100 - 44LL);
      if ( nbEBands <= 0 )
        goto LABEL_22;
      v11 = channels * (overlap + 2048);
      v12 = 8 * channels;
      v13 = 3 * v12;
      v14 = 2 * nbEBands;
      v15 = 1;
      if ( v14 > 0 )
        v15 = v14;
      if ( v15 < 8 )
        goto LABEL_19;
      v16 = 12 * v12 + 4 * v11;
      v17 = 1;
      if ( v14 > 0 )
        v17 = v14;
      v18 = 4 * v11 + 4 * v17 + 12 * v12;
      v19 = v16 + 4 * v14;
      if ( (char *)&st->_decode_mem[2 * v14] + v16 < (char *)&st->_decode_mem[v14] + v18
        && (char *)st->_decode_mem + v19 < (char *)&st->_decode_mem[2 * v14] + v18 )
      {
LABEL_19:
        v20 = 0;
        goto LABEL_20;
      }
      v20 = v15 & 0x7FFFFFFFFFFFFFF8LL;
      v39 = ((unsigned __int8)(((v15 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v15 & 0x7FFFFFFFFFFFFFF8LL) - 8 < 0x18 )
      {
        v40 = 0;
        if ( (((unsigned __int8)(((v15 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_83;
        goto LABEL_81;
      }
      v41 = (char *)&st[2].mode + 8 * v14 + v16;
      v42 = (char *)&st[2] + v19;
      v43 = v39 - ((((v15 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v40 = 0;
      do
      {
        *(_OWORD *)&v41[4 * v40 - 112] = xmmword_3E7170;
        *(_OWORD *)&v41[4 * v40 - 96] = xmmword_3E7170;
        *(_OWORD *)&v42[4 * v40 - 112] = xmmword_3E7170;
        *(_OWORD *)&v42[4 * v40 - 96] = xmmword_3E7170;
        *(_OWORD *)&v41[4 * v40 - 80] = xmmword_3E7170;
        *(_OWORD *)&v41[4 * v40 - 64] = xmmword_3E7170;
        *(_OWORD *)&v42[4 * v40 - 80] = xmmword_3E7170;
        *(_OWORD *)&v42[4 * v40 - 64] = xmmword_3E7170;
        *(_OWORD *)&v41[4 * v40 - 48] = xmmword_3E7170;
        *(_OWORD *)&v41[4 * v40 - 32] = xmmword_3E7170;
        *(_OWORD *)&v42[4 * v40 - 48] = xmmword_3E7170;
        *(_OWORD *)&v42[4 * v40 - 32] = xmmword_3E7170;
        *(_OWORD *)&v41[4 * v40 - 16] = xmmword_3E7170;
        *(_OWORD *)&v41[4 * v40] = xmmword_3E7170;
        *(_OWORD *)&v42[4 * v40 - 16] = xmmword_3E7170;
        *(_OWORD *)&v42[4 * v40] = xmmword_3E7170;
        v40 += 32;
        v43 += 4;
      }
      while ( v43 );
      if ( (((unsigned __int8)(((v15 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
      {
LABEL_81:
        v44 = &st[1].overlap + v14 + v13 + v40 + v11;
        v45 = &st[1].overlap + 2 * v14 + v13 + v11 + v40;
        v46 = -v39;
        v47 = 0;
        do
        {
          *(_OWORD *)&v45[v47 - 4] = xmmword_3E7170;
          *(_OWORD *)&v45[v47] = xmmword_3E7170;
          *(_OWORD *)&v44[v47 - 4] = xmmword_3E7170;
          *(_OWORD *)&v44[v47] = xmmword_3E7170;
          v47 += 8;
          ++v46;
        }
        while ( v46 );
      }
LABEL_83:
      if ( v15 == v20 )
        goto LABEL_22;
LABEL_20:
      v21 = 0;
      do
      {
        st->_decode_mem[3 * v12 + 2 * v14 + v20 + v11 + v21] = -28.0;
        st->_decode_mem[3 * v12 + v11 + v20 + v14 + v21] = -28.0;
        v22 = v20 + v21++ + 1;
      }
      while ( v22 < v14 );
LABEL_22:
      st->skip_plc = 1;
      return v10;
    case 4029:
    case 4030:
    case 4032:
    case 4034:
    case 4035:
    case 4036:
    case 4037:
    case 4038:
    case 4039:
    case 4040:
    case 4041:
    case 4042:
    case 4043:
    case 4044:
    case 4045:
      return -5;
    case 4031:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v23 = (opus_uint32 **)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v23 = (opus_uint32 **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v30 = *v23;
      if ( !v30 )
        return -1;
      rng = st->rng;
      goto LABEL_50;
    case 4033:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v5 = (opus_uint32 **)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v5 = (opus_uint32 **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v30 = *v5;
      if ( !v30 )
        return -1;
      rng = st->postfilter_period;
      goto LABEL_50;
    case 4046:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v24 = (unsigned int *)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v24 = (unsigned int *)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v32 = *v24;
      if ( v32 > 1 )
        return -1;
      st->disable_inv = v32;
      return 0;
    case 4047:
      if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
      {
        v6 = (opus_uint32 **)va[0].overflow_arg_area;
        va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
      }
      else
      {
        v6 = (opus_uint32 **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
        va[0].gp_offset += 8;
      }
      v30 = *v6;
      if ( !v30 )
        return -1;
      rng = st->disable_inv;
LABEL_50:
      *v30 = rng;
      return 0;
    default:
      switch ( request )
      {
        case 10007:
          if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
          {
            v4 = (int **)va[0].overflow_arg_area;
            va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
          }
          else
          {
            v4 = (int **)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
            va[0].gp_offset += 8;
          }
          v33 = *v4;
          if ( !v33 )
            return -1;
          *v33 = st->error;
          st->error = 0;
          v10 = 0;
          break;
        case 10008:
          if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
          {
            v26 = (int *)va[0].overflow_arg_area;
            va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
          }
          else
          {
            v26 = (int *)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
            va[0].gp_offset += 8;
          }
          v35 = *v26;
          if ( (unsigned int)(v35 - 1) > 1 )
            return -1;
          st->stream_channels = v35;
          v10 = 0;
          break;
        case 10010:
          if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
          {
            v27 = (int *)va[0].overflow_arg_area;
            va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
          }
          else
          {
            v27 = (int *)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
            va[0].gp_offset += 8;
          }
          v36 = *v27;
          if ( v36 < 0 || v36 >= st->mode->nbEBands )
            return -1;
          st->start = v36;
          v10 = 0;
          break;
        case 10012:
          if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
          {
            v25 = (int *)va[0].overflow_arg_area;
            va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
          }
          else
          {
            v25 = (int *)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
            va[0].gp_offset += 8;
          }
          v34 = *v25;
          if ( v34 <= 0 || v34 > st->mode->nbEBands )
            return -1;
          st->end = v34;
          v10 = 0;
          break;
        case 10015:
          if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
          {
            v28 = (const OpusCustomMode ***)va[0].overflow_arg_area;
            va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
          }
          else
          {
            v28 = (const OpusCustomMode ***)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
            va[0].gp_offset += 8;
          }
          v37 = *v28;
          if ( !v37 )
            return -1;
          *v37 = st->mode;
          v10 = 0;
          break;
        case 10016:
          if ( (unsigned __int64)(int)va[0].gp_offset > 0x28 )
          {
            v29 = (int *)va[0].overflow_arg_area;
            va[0].overflow_arg_area = (char *)va[0].overflow_arg_area + 8;
          }
          else
          {
            v29 = (int *)((char *)va[0].reg_save_area + (int)va[0].gp_offset);
            va[0].gp_offset += 8;
          }
          st->signalling = *v29;
          v10 = 0;
          break;
        default:
          return -5;
      }
      return v10;
  }
}


