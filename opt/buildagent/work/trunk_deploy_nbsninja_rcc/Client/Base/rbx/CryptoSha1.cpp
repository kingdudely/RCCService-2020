// Address: 0x279ec20 | Name: _ZN3RBX6Crypto11SHA1_UpdateEPNS0_7SHA_CTXEPKvm
void __fastcall RBX::Crypto::SHA1_Update(RBX::Crypto::SHA_CTX *c, const void *data_, size_t len)
{
  size_t v3; // rbx
  char *v4; // r15
  unsigned int Nh; // ecx
  unsigned int v7; // eax
  __int64 num; // rbp
  char *v9; // rdi

  if ( len )
  {
    v3 = len;
    v4 = (char *)data_;
    Nh = c->Nh;
    v7 = c->Nl + 8 * len;
    if ( __CFADD__(c->Nl, 8 * len) )
      c->Nh = ++Nh;
    c->Nh = Nh + (len >> 29);
    c->Nl = v7;
    num = c->num;
    if ( c->num )
    {
      v9 = (char *)c->data + num;
      if ( (len | (len + num)) < 0x40 )
      {
        memcpy(v9, data_, len);
        c->num += v3;
        return;
      }
      memcpy(v9, data_, 64 - num);
      RBX::Crypto::sha1_block_data_order(c, c->data, 1u);
      v4 = (char *)data_ - num + 64;
      v3 -= 64 - num;
      *(_OWORD *)&c->data[12] = 0;
      *(_OWORD *)&c->data[8] = 0;
      *(_OWORD *)&c->data[4] = 0;
      *(_OWORD *)c->data = 0;
      c->num = 0;
    }
    if ( v3 >> 6 )
    {
      RBX::Crypto::sha1_block_data_order(c, v4, v3 >> 6);
      v4 += v3 & 0xFFFFFFFFFFFFFFC0LL;
      v3 -= v3 & 0xFFFFFFFFFFFFFFC0LL;
    }
    if ( v3 )
    {
      c->num = v3;
      memcpy(c->data, v4, v3);
    }
  }
}


// Address: 0x279ed50 | Name: _ZN3RBX6CryptoL21sha1_block_data_orderEPNS0_7SHA_CTXEPKvm
void __fastcall RBX::Crypto::sha1_block_data_order(RBX::Crypto::SHA_CTX *c, const void *p, size_t num)
{
  __m128i v3; // xmm0
  unsigned int h4; // eax
  _DWORD *v5; // r11
  int v6; // esi
  int v7; // r9d
  int v8; // r10d
  int v9; // edx
  unsigned __int32 v10; // r8d
  int v11; // edx
  int v12; // ebp
  int v13; // esi
  unsigned __int32 v14; // r9d
  int v15; // edi
  int v16; // r8d
  unsigned __int32 v17; // edi
  int v18; // ecx
  int v19; // r9d
  unsigned __int32 v20; // edx
  int v21; // ecx
  int v22; // edi
  unsigned __int32 v23; // ebp
  int v24; // esi
  int v25; // edx
  unsigned __int32 v26; // r8d
  int v27; // esi
  int v28; // ebp
  int v29; // ecx
  unsigned int v30; // r13d
  unsigned __int32 v31; // edi
  int v32; // r9d
  int v33; // r8d
  unsigned int v34; // r12d
  unsigned __int32 v35; // ecx
  int v36; // edi
  _DWORD *v37; // rbx
  unsigned __int32 v38; // ebp
  int v39; // r9d
  unsigned __int32 v40; // edx
  int v41; // ecx
  unsigned __int32 v42; // esi
  int v43; // ebp
  unsigned int v44; // r14d
  unsigned __int32 v45; // edi
  int v46; // edx
  unsigned int v47; // r8d
  unsigned __int32 v48; // r15d
  int v49; // esi
  int v50; // eax
  int v51; // r9d
  unsigned int v52; // r13d
  unsigned int v53; // ebp
  unsigned int v54; // r9d
  unsigned int v55; // r14d
  unsigned int v56; // r10d
  int v57; // edi
  int v58; // ebp
  int v59; // r15d
  int v60; // r13d
  int v61; // esi
  int v62; // eax
  int v63; // edi
  int v64; // ebp
  int v65; // r9d
  int v66; // ecx
  int v67; // esi
  int v68; // r8d
  int v69; // edx
  int v70; // edi
  int v71; // r12d
  int v72; // ebp
  int v73; // ecx
  int v74; // esi
  int v75; // edx
  unsigned __int32 v76; // eax
  int v77; // r14d
  int v78; // eax
  int v79; // ebp
  int v80; // ecx
  int v81; // esi
  int v82; // edx
  int v83; // eax
  int v84; // r8d
  int v85; // ebp
  int v86; // ecx
  int v87; // edi
  int v88; // edx
  int v89; // eax
  int v90; // ebp
  int v91; // ecx
  int v92; // edi
  int v93; // edx
  int v94; // eax
  int v95; // esi
  int v96; // ecx
  int v97; // edi
  int v98; // edx
  int v99; // r13d
  int v100; // eax
  int v101; // esi
  int v102; // r10d
  int v103; // ecx
  int v104; // edi
  int v105; // r8d
  int v106; // eax
  int v107; // r9d
  int v108; // ecx
  int v109; // edi
  int v110; // r8d
  int v111; // ebp
  int v112; // r9d
  int v113; // esi
  int v114; // edi
  int v115; // r12d
  int v116; // r8d
  int v117; // ebp
  int v118; // eax
  int v119; // esi
  int v120; // r8d
  int v121; // edx
  int v122; // eax
  unsigned int v123; // esi
  unsigned int v124; // r8d
  int v125; // edx
  int v126; // r12d
  unsigned int v127; // ecx
  int v128; // esi
  int v129; // edi
  int v130; // r8d
  int v131; // edx
  int v132; // ecx
  int v133; // r13d
  int v134; // r9d
  int v135; // edi
  int v136; // r15d
  int v137; // eax
  int v138; // edx
  int v139; // esi
  int v140; // r9d
  int v141; // edi
  int v142; // eax
  int v143; // r8d
  int v144; // esi
  int v145; // ecx
  int v146; // edi
  int v147; // r9d
  int v148; // r8d
  int v149; // ecx
  int v150; // ebp
  int v151; // r9d
  unsigned int v152; // esi
  unsigned int v153; // r8d
  int v154; // ebp
  unsigned int v155; // edi
  int v156; // esi
  int v157; // r8d
  int v158; // r12d
  int v159; // edx
  int v160; // edi
  unsigned int v161; // r9d
  int v162; // r10d
  unsigned int v163; // ecx
  int v164; // edx
  int v165; // r13d
  unsigned int v166; // r8d
  int v167; // r9d
  int v168; // r15d
  int v169; // eax
  int v170; // ecx
  int v171; // r8d
  int v172; // esi
  int v173; // eax
  unsigned int v174; // r9d
  unsigned int v175; // edi
  int v176; // esi
  unsigned int v177; // eax
  int v178; // r9d
  int v179; // edx
  int v180; // edi
  int v181; // r8d
  int v182; // esi
  int v183; // eax
  int v184; // r14d
  int v185; // ebp
  int v186; // edx
  int v187; // edi
  int v188; // esi
  int v189; // r9d
  int v190; // eax
  int v191; // ebp
  int v192; // r8d
  int v193; // edx
  int v194; // edi
  int v195; // esi
  int v196; // eax
  unsigned int v197; // ecx
  unsigned int v198; // edx
  __m128i v199; // xmm3
  unsigned int v200; // [rsp+0h] [rbp-90h]
  unsigned int v201; // [rsp+0h] [rbp-90h]
  int v202; // [rsp+0h] [rbp-90h]
  int v203; // [rsp+0h] [rbp-90h]
  int v204; // [rsp+0h] [rbp-90h]
  int v205; // [rsp+0h] [rbp-90h]
  unsigned int v206; // [rsp+4h] [rbp-8Ch]
  int v207; // [rsp+4h] [rbp-8Ch]
  int v208; // [rsp+4h] [rbp-8Ch]
  int v209; // [rsp+4h] [rbp-8Ch]
  int v210; // [rsp+4h] [rbp-8Ch]
  int v211; // [rsp+4h] [rbp-8Ch]
  unsigned int v212; // [rsp+8h] [rbp-88h]
  unsigned int v213; // [rsp+8h] [rbp-88h]
  int v214; // [rsp+8h] [rbp-88h]
  int v215; // [rsp+8h] [rbp-88h]
  int v216; // [rsp+8h] [rbp-88h]
  int v217; // [rsp+8h] [rbp-88h]
  unsigned int v218; // [rsp+Ch] [rbp-84h]
  int v219; // [rsp+Ch] [rbp-84h]
  int v220; // [rsp+Ch] [rbp-84h]
  int v221; // [rsp+Ch] [rbp-84h]
  int v222; // [rsp+Ch] [rbp-84h]
  unsigned int v223; // [rsp+10h] [rbp-80h]
  int v224; // [rsp+10h] [rbp-80h]
  int v225; // [rsp+10h] [rbp-80h]
  int v226; // [rsp+10h] [rbp-80h]
  unsigned int v227; // [rsp+14h] [rbp-7Ch]
  int v228; // [rsp+14h] [rbp-7Ch]
  int v229; // [rsp+14h] [rbp-7Ch]
  int v230; // [rsp+14h] [rbp-7Ch]
  int v231; // [rsp+14h] [rbp-7Ch]
  unsigned int v232; // [rsp+18h] [rbp-78h]
  unsigned int v233; // [rsp+18h] [rbp-78h]
  int v234; // [rsp+18h] [rbp-78h]
  int v235; // [rsp+18h] [rbp-78h]
  int v236; // [rsp+18h] [rbp-78h]
  unsigned int v237; // [rsp+1Ch] [rbp-74h]
  int v238; // [rsp+1Ch] [rbp-74h]
  int v239; // [rsp+1Ch] [rbp-74h]
  int v240; // [rsp+1Ch] [rbp-74h]
  unsigned int v241; // [rsp+20h] [rbp-70h]
  int v242; // [rsp+20h] [rbp-70h]
  int v243; // [rsp+20h] [rbp-70h]
  int v244; // [rsp+20h] [rbp-70h]
  unsigned __int32 v245; // [rsp+24h] [rbp-6Ch]
  int v246; // [rsp+24h] [rbp-6Ch]
  int v247; // [rsp+24h] [rbp-6Ch]
  int v248; // [rsp+24h] [rbp-6Ch]
  unsigned __int32 v249; // [rsp+28h] [rbp-68h]
  int v250; // [rsp+28h] [rbp-68h]
  int v251; // [rsp+28h] [rbp-68h]
  unsigned int v252; // [rsp+2Ch] [rbp-64h]
  int v253; // [rsp+2Ch] [rbp-64h]
  int v254; // [rsp+2Ch] [rbp-64h]
  int v255; // [rsp+2Ch] [rbp-64h]
  unsigned int v256; // [rsp+30h] [rbp-60h]
  int v257; // [rsp+30h] [rbp-60h]
  int v258; // [rsp+30h] [rbp-60h]
  int v259; // [rsp+30h] [rbp-60h]
  unsigned int v260; // [rsp+34h] [rbp-5Ch]
  int v261; // [rsp+34h] [rbp-5Ch]
  unsigned int v262; // [rsp+38h] [rbp-58h]
  int v263; // [rsp+38h] [rbp-58h]
  unsigned int v264; // [rsp+40h] [rbp-50h]
  int v265; // [rsp+40h] [rbp-50h]
  _DWORD *v268; // [rsp+58h] [rbp-38h]

  v3 = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)c), 27);
  h4 = c->h4;
  do
  {
    v232 = *(_DWORD *)p;
    v262 = *((_DWORD *)p + 1);
    v5 = p;
    v6 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v3, 231));
    v7 = _mm_cvtsi128_si32(v3);
    v8 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v3, 229));
    v9 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v3, 78));
    v10 = __ROL4__(v6, 5) + _byteswap_ulong(v232) + h4 + (v7 ^ v9 & (v7 ^ v8)) + 1518500249;
    v11 = __ROL4__(v9, 30);
    v260 = v5[2];
    v12 = v8 ^ v6 & (v8 ^ v11);
    v13 = __ROL4__(v6, 30);
    v14 = __ROL4__(v10, 5) + v7 + _byteswap_ulong(v262) + v12 + 1518500249;
    v200 = v5[3];
    v15 = v11 ^ v10 & (v11 ^ v13);
    v16 = __ROL4__(v10, 30);
    v227 = v5[4];
    v17 = v15 + __ROL4__(v14, 5) + v8 + _byteswap_ulong(v260) + 1518500249;
    v18 = v13 ^ v14 & (v13 ^ v16);
    v19 = __ROL4__(v14, 30);
    v20 = v18 + __ROL4__(v17, 5) + v11 + _byteswap_ulong(v200) + 1518500249;
    v212 = v5[5];
    v21 = v16 ^ v17 & (v16 ^ v19);
    v22 = __ROL4__(v17, 30);
    v206 = v5[6];
    v23 = v21 + __ROL4__(v20, 5) + v13 + _byteswap_ulong(v227) + 1518500249;
    v24 = v19 ^ v20 & (v19 ^ v22);
    v25 = __ROL4__(v20, 30);
    v26 = v24 + __ROL4__(v23, 5) + v16 + _byteswap_ulong(v212) + 1518500249;
    v218 = v5[7];
    v27 = v22 ^ v23 & (v22 ^ v25);
    v28 = __ROL4__(v23, 30);
    v29 = v22 + _byteswap_ulong(v218);
    v30 = v5[8];
    v31 = v27 + __ROL4__(v26, 5) + v19 + _byteswap_ulong(v206) + 1518500249;
    v32 = (v25 ^ v26 & (v25 ^ v28)) + __ROL4__(v31, 5) + v29 + 1518500249;
    v33 = __ROL4__(v26, 30);
    v34 = v5[9];
    v35 = (v28 ^ v31 & (v28 ^ v33)) + __ROL4__(v32, 5) + v25 + _byteswap_ulong(v30) + 1518500249;
    v36 = __ROL4__(v31, 30);
    v37 = v5;
    v252 = v5[10];
    v38 = __ROL4__(v35, 5) + v28 + _byteswap_ulong(v34) + (v33 ^ v32 & (v33 ^ v36)) + 1518500249;
    v39 = __ROL4__(v32, 30);
    LODWORD(v5) = v5[11];
    v40 = (v36 ^ v35 & (v36 ^ v39)) + __ROL4__(v38, 5) + v33 + _byteswap_ulong(v252) + 1518500249;
    v41 = __ROL4__(v35, 30);
    v223 = v37[12];
    v42 = (v39 ^ v38 & (v39 ^ v41)) + __ROL4__(v40, 5) + v36 + _byteswap_ulong((unsigned int)v5) + 1518500249;
    v43 = __ROL4__(v38, 30);
    v44 = v37[13];
    v45 = (v41 ^ v40 & (v41 ^ v43)) + __ROL4__(v42, 5) + v39 + _byteswap_ulong(v223) + 1518500249;
    v46 = __ROL4__(v40, 30);
    v268 = v37;
    v47 = v37[14];
    v48 = (v43 ^ v42 & (v43 ^ v46)) + __ROL4__(v45, 5) + v41 + _byteswap_ulong(v44) + 1518500249;
    v245 = _byteswap_ulong(v47);
    v49 = __ROL4__(v42, 30);
    v50 = (v46 ^ v45 & (v46 ^ v49)) + __ROL4__(v48, 5) + v245 + v43 + 1518500249;
    v51 = v260 ^ v232;
    v261 = v227 ^ v260;
    v228 = v206 ^ v227;
    v207 = v30 ^ v206;
    v241 = v30 ^ v252;
    v52 = v51 ^ v44 ^ v30;
    v263 = v200 ^ v262;
    v53 = v212;
    v54 = v37[15];
    v264 = v44 ^ v54;
    v213 = v44 ^ v218 ^ v212;
    v237 = (unsigned int)v5 ^ v44;
    v201 = (unsigned int)v5 ^ v53 ^ v200;
    v256 = v34 ^ (unsigned int)v5;
    v55 = v47 ^ v207;
    v233 = v223 ^ v47;
    v56 = v54 ^ v34 ^ v218;
    v249 = _byteswap_ulong(v54);
    v57 = __ROL4__(v45, 30);
    v58 = __ROL4__(v50, 5) + v249 + v46 + (v49 ^ v48 & (v49 ^ v57)) + 1518500249;
    v59 = __ROL4__(v48, 30);
    v60 = __ROL4__(_byteswap_ulong(v52), 1);
    v61 = (v57 ^ v50 & (v57 ^ v59)) + v60 + v49 + __ROL4__(v58, 5) + 1518500249;
    v62 = __ROL4__(v50, 30);
    LODWORD(v37) = __ROL4__(_byteswap_ulong(v263 ^ v47 ^ v34), 1);
    v63 = (v59 ^ v58 & (v59 ^ v62)) + (_DWORD)v37 + v57 + __ROL4__(v61, 5) + 1518500249;
    v64 = __ROL4__(v58, 30);
    v65 = __ROL4__(_byteswap_ulong(v261 ^ v54 ^ v252), 1);
    v66 = (v62 ^ v61 & (v62 ^ v64)) + v65 + v59 + __ROL4__(v63, 5) + 1518500249;
    v67 = __ROL4__(v61, 30);
    v68 = __ROL4__(v60 ^ _byteswap_ulong(v201), 1);
    v69 = (v64 ^ v63 & (v64 ^ v67)) + v68 + v62 + __ROL4__(v66, 5) + 1518500249;
    v70 = __ROL4__(v63, 30);
    v71 = __ROL4__((unsigned int)v37 ^ _byteswap_ulong(v223 ^ v228), 1);
    v72 = v71 + v64 + __ROL4__(v69, 5) + (v66 ^ v70 ^ v67) + 1859775393;
    v73 = __ROL4__(v66, 30);
    v214 = __ROL4__(v65 ^ _byteswap_ulong(v213), 1);
    v74 = (v69 ^ v73 ^ v70) + v214 + v67 + __ROL4__(v72, 5) + 1859775393;
    v75 = __ROL4__(v69, 30);
    v76 = _byteswap_ulong(v55);
    v77 = v68;
    v202 = v68;
    v208 = __ROL4__(v68 ^ v76, 1);
    v78 = (v72 ^ v75 ^ v73) + v208 + v70 + __ROL4__(v74, 5) + 1859775393;
    v79 = __ROL4__(v72, 30);
    v219 = __ROL4__(v71 ^ _byteswap_ulong(v56), 1);
    v80 = (v74 ^ v79 ^ v75) + v219 + v73 + __ROL4__(v78, 5) + 1859775393;
    v81 = __ROL4__(v74, 30);
    v242 = __ROL4__(v214 ^ v60 ^ _byteswap_ulong(v241), 1);
    v82 = (v78 ^ v81 ^ v79) + v242 + v75 + __ROL4__(v80, 5) + 1859775393;
    v83 = __ROL4__(v78, 30);
    v84 = __ROL4__(v208 ^ (unsigned int)v37 ^ _byteswap_ulong(v256), 1);
    v85 = v84 + v79 + __ROL4__(v82, 5) + (v80 ^ v83 ^ v81) + 1859775393;
    v86 = __ROL4__(v80, 30);
    v224 = __ROL4__(v219 ^ v65 ^ _byteswap_ulong(v252 ^ v223), 1);
    v87 = (v82 ^ v86 ^ v83) + v224 + v81 + __ROL4__(v85, 5) + 1859775393;
    v88 = __ROL4__(v82, 30);
    v238 = __ROL4__(v242 ^ v77 ^ _byteswap_ulong(v237), 1);
    v89 = (v85 ^ v88 ^ v86) + v238 + v83 + __ROL4__(v87, 5) + 1859775393;
    v90 = __ROL4__(v85, 30);
    v257 = v84;
    v234 = __ROL4__(v84 ^ v71 ^ _byteswap_ulong(v233), 1);
    v91 = (v87 ^ v90 ^ v88) + v234 + v86 + __ROL4__(v89, 5) + 1859775393;
    v92 = __ROL4__(v87, 30);
    v265 = __ROL4__(v224 ^ v214 ^ _byteswap_ulong(v264), 1);
    v93 = (v89 ^ v92 ^ v90) + v265 + v88 + __ROL4__(v91, 5) + 1859775393;
    v94 = __ROL4__(v89, 30);
    v246 = __ROL4__(v238 ^ v208 ^ v60 ^ v245, 1);
    v95 = v246 + v90 + __ROL4__(v93, 5) + (v91 ^ v94 ^ v92) + 1859775393;
    v96 = __ROL4__(v91, 30);
    v250 = __ROL4__(v234 ^ v219 ^ (unsigned int)v37 ^ v249, 1);
    v97 = (v93 ^ v96 ^ v94) + v250 + v92 + __ROL4__(v95, 5) + 1859775393;
    v98 = __ROL4__(v93, 30);
    v99 = __ROL4__(v265 ^ v242 ^ v65 ^ v60, 1);
    v100 = (v95 ^ v98 ^ v96) + v99 + v94 + __ROL4__(v97, 5) + 1859775393;
    v101 = __ROL4__(v95, 30);
    v102 = __ROL4__(v246 ^ v84 ^ v202 ^ (unsigned int)v37, 1);
    v103 = (v97 ^ v101 ^ v98) + v102 + v96 + __ROL4__(v100, 5) + 1859775393;
    v104 = __ROL4__(v97, 30);
    v253 = __ROL4__(v250 ^ v224 ^ v71 ^ v65, 1);
    v105 = (v100 ^ v104 ^ v101) + v253 + v98 + __ROL4__(v103, 5) + 1859775393;
    v106 = __ROL4__(v100, 30);
    v203 = __ROL4__(v99 ^ v238 ^ v214 ^ v202, 1);
    v107 = (v103 ^ v106 ^ v104) + v203 + v101 + __ROL4__(v105, 5) + 1859775393;
    v108 = __ROL4__(v103, 30);
    v229 = __ROL4__(v102 ^ v234 ^ v208 ^ v71, 1);
    v109 = (v105 ^ v108 ^ v106) + v229 + v104 + __ROL4__(v107, 5) + 1859775393;
    v110 = __ROL4__(v105, 30);
    v215 = __ROL4__(v253 ^ v265 ^ v219 ^ v214, 1);
    v111 = (v107 ^ v110 ^ v108) + v215 + v106 + __ROL4__(v109, 5) + 1859775393;
    v112 = __ROL4__(v107, 30);
    v209 = __ROL4__(v203 ^ v246 ^ v242 ^ v208, 1);
    v113 = (v109 ^ v112 ^ v110) + v209 + v108 + __ROL4__(v111, 5) + 1859775393;
    v114 = __ROL4__(v109, 30);
    v115 = __ROL4__(v229 ^ v250 ^ v257 ^ v219, 1);
    v116 = (v111 ^ v114 ^ v112) + v115 + v110 + __ROL4__(v113, 5) + 1859775393;
    v117 = __ROL4__(v111, 30);
    v243 = __ROL4__(v215 ^ v99 ^ v224 ^ v242, 1);
    v118 = (v113 & v117 | v114 & (v113 | v117)) + v243 + v112 + __ROL4__(v116, 5) - 1894007588;
    v119 = __ROL4__(v113, 30);
    v258 = __ROL4__(v209 ^ v102 ^ v238 ^ v257, 1);
    LODWORD(v37) = (v116 & v119 | v117 & (v116 | v119)) + v258 + v114 + __ROL4__(v118, 5) - 1894007588;
    v120 = __ROL4__(v116, 30);
    v220 = v115;
    v225 = __ROL4__(v115 ^ v253 ^ v234 ^ v224, 1);
    v121 = v225 + v117 + __ROL4__((_DWORD)v37, 5) + (v118 & v120 | v119 & (v118 | v120)) - 1894007588;
    v122 = __ROL4__(v118, 30);
    v239 = __ROL4__(v243 ^ v203 ^ v265 ^ v238, 1);
    v123 = v239 + v119 + __ROL4__(v121, 5) + ((unsigned int)v37 & v122 | v120 & ((unsigned int)v37 | v122)) - 1894007588;
    LODWORD(v37) = __ROL4__((_DWORD)v37, 30);
    v235 = __ROL4__(v258 ^ v229 ^ v246 ^ v234, 1);
    v124 = v235 + v120 + __ROL4__(v123, 5) + (v121 & (unsigned int)v37 | v122 & (v121 | (unsigned int)v37)) - 1894007588;
    v125 = __ROL4__(v121, 30);
    v126 = __ROL4__(v225 ^ v215 ^ v250 ^ v265, 1);
    v127 = (v123 & v125 | (unsigned int)v37 & (v123 | v125)) + v126 + v122 + __ROL4__(v124, 5) - 1894007588;
    v128 = __ROL4__(v123, 30);
    v247 = __ROL4__(v239 ^ v209 ^ v99 ^ v246, 1);
    v129 = v247 + (_DWORD)v37 + __ROL4__(v127, 5) + (v124 & v128 | v125 & (v124 | v128)) - 1894007588;
    v130 = __ROL4__(v124, 30);
    v251 = __ROL4__(v235 ^ v220 ^ v102 ^ v250, 1);
    v131 = v251 + v125 + __ROL4__(v129, 5) + (v127 & v130 | v128 & (v127 | v130)) - 1894007588;
    v132 = __ROL4__(v127, 30);
    v133 = __ROL4__(v126 ^ v243 ^ v253 ^ v99, 1);
    v134 = v133 + v128 + __ROL4__(v131, 5) + (v129 & v132 | v130 & (v129 | v132)) - 1894007588;
    v135 = __ROL4__(v129, 30);
    v136 = __ROL4__(v247 ^ v258 ^ v203 ^ v102, 1);
    v137 = (v131 & v135 | v132 & (v131 | v135)) + v136 + v130 + __ROL4__(v134, 5) - 1894007588;
    v138 = __ROL4__(v131, 30);
    v254 = __ROL4__(v251 ^ v225 ^ v229 ^ v253, 1);
    v139 = v254 + v132 + __ROL4__(v137, 5) + (v134 & v138 | v135 & (v134 | v138)) - 1894007588;
    v140 = __ROL4__(v134, 30);
    v204 = __ROL4__(v133 ^ v239 ^ v215 ^ v203, 1);
    v141 = v204 + v135 + __ROL4__(v139, 5) + (v137 & v140 | v138 & (v137 | v140)) - 1894007588;
    v142 = __ROL4__(v137, 30);
    v230 = __ROL4__(v136 ^ v235 ^ v209 ^ v229, 1);
    v143 = v230 + v138 + __ROL4__(v141, 5) + (v139 & v142 | v140 & (v139 | v142)) - 1894007588;
    v144 = __ROL4__(v139, 30);
    v216 = __ROL4__(v254 ^ v126 ^ v220 ^ v215, 1);
    v145 = (v141 & v144 | v142 & (v141 | v144)) + v216 + v140 + __ROL4__(v143, 5) - 1894007588;
    v146 = __ROL4__(v141, 30);
    v210 = __ROL4__(v204 ^ v247 ^ v243 ^ v209, 1);
    v147 = v210 + v142 + __ROL4__(v145, 5) + (v143 & v146 | v144 & (v143 | v146)) - 1894007588;
    v148 = __ROL4__(v143, 30);
    v221 = __ROL4__(v230 ^ v251 ^ v258 ^ v220, 1);
    LODWORD(v37) = (v145 & v148 | v146 & (v145 | v148)) + v221 + v144 + __ROL4__(v147, 5) - 1894007588;
    v149 = __ROL4__(v145, 30);
    v244 = __ROL4__(v216 ^ v133 ^ v225 ^ v243, 1);
    v150 = (v147 & v149 | v148 & (v147 | v149)) + v244 + v146 + __ROL4__((_DWORD)v37, 5) - 1894007588;
    v151 = __ROL4__(v147, 30);
    v259 = __ROL4__(v210 ^ v136 ^ v239 ^ v258, 1);
    v152 = ((unsigned int)v37 & v151 | v149 & ((unsigned int)v37 | v151)) + v259 + v148 + __ROL4__(v150, 5) - 1894007588;
    LODWORD(v37) = __ROL4__((_DWORD)v37, 30);
    v226 = __ROL4__(v221 ^ v254 ^ v235 ^ v225, 1);
    v153 = (v150 & (unsigned int)v37 | v151 & (v150 | (unsigned int)v37)) + v226 + v149 + __ROL4__(v152, 5) - 1894007588;
    v154 = __ROL4__(v150, 30);
    v240 = __ROL4__(v244 ^ v204 ^ v126 ^ v239, 1);
    v155 = (v152 & v154 | (unsigned int)v37 & (v152 | v154)) + v240 + v151 + __ROL4__(v153, 5) - 1894007588;
    v156 = __ROL4__(v152, 30);
    v236 = __ROL4__(v259 ^ v230 ^ v247 ^ v235, 1);
    LODWORD(v37) = (v153 ^ v156 ^ v154) + __ROL4__(v155, 5) + v236 + (_DWORD)v37 - 899497514;
    v157 = __ROL4__(v153, 30);
    v158 = __ROL4__(v226 ^ v216 ^ v251 ^ v126, 1);
    v159 = (v155 ^ v157 ^ v156) + __ROL4__((_DWORD)v37, 5) + v158 + v154 - 899497514;
    v160 = __ROL4__(v155, 30);
    v248 = __ROL4__(v240 ^ v210 ^ v133 ^ v247, 1);
    v161 = ((unsigned int)v37 ^ v160 ^ v157) + __ROL4__(v159, 5) + v248 + v156 - 899497514;
    LODWORD(v37) = __ROL4__((_DWORD)v37, 30);
    v162 = __ROL4__(v236 ^ v221 ^ v136 ^ v251, 1);
    v163 = (v159 ^ (unsigned int)v37 ^ v160) + __ROL4__(v161, 5) + v162 + v157 - 899497514;
    v164 = __ROL4__(v159, 30);
    v165 = __ROL4__(v158 ^ v244 ^ v254 ^ v133, 1);
    v166 = (v161 ^ v164 ^ (unsigned int)v37) + __ROL4__(v163, 5) + v165 + v160 - 899497514;
    v167 = __ROL4__(v161, 30);
    v168 = __ROL4__(v248 ^ v259 ^ v204 ^ v136, 1);
    v169 = (v163 ^ v167 ^ v164) + __ROL4__(v166, 5) + v168 + (_DWORD)v37 - 899497514;
    v170 = __ROL4__(v163, 30);
    v255 = __ROL4__(v162 ^ v226 ^ v230 ^ v254, 1);
    LODWORD(v37) = (v166 ^ v170 ^ v167) + __ROL4__(v169, 5) + v255 + v164 - 899497514;
    v171 = __ROL4__(v166, 30);
    v205 = __ROL4__(v165 ^ v240 ^ v216 ^ v204, 1);
    v172 = (v169 ^ v171 ^ v170) + __ROL4__((_DWORD)v37, 5) + v205 + v167 - 899497514;
    v173 = __ROL4__(v169, 30);
    v231 = __ROL4__(v168 ^ v236 ^ v210 ^ v230, 1);
    v174 = ((unsigned int)v37 ^ v173 ^ v171) + __ROL4__(v172, 5) + v231 + v170 - 899497514;
    LODWORD(v37) = __ROL4__((_DWORD)v37, 30);
    v217 = __ROL4__(v255 ^ v158 ^ v221 ^ v216, 1);
    v175 = (v172 ^ (unsigned int)v37 ^ v173) + __ROL4__(v174, 5) + v217 + v171 - 899497514;
    v176 = __ROL4__(v172, 30);
    v211 = __ROL4__(v205 ^ v248 ^ v244 ^ v210, 1);
    v177 = (v174 ^ v176 ^ (unsigned int)v37) + __ROL4__(v175, 5) + v211 + v173 - 899497514;
    v178 = __ROL4__(v174, 30);
    v222 = __ROL4__(v231 ^ v162 ^ v259 ^ v221, 1);
    v179 = (v175 ^ v178 ^ v176) + __ROL4__(v177, 5) + v222 + (_DWORD)v37 - 899497514;
    v180 = __ROL4__(v175, 30);
    v181 = __ROL4__(v217 ^ v165 ^ v226 ^ v244, 1);
    v182 = (v177 ^ v180 ^ v178) + __ROL4__(v179, 5) + v181 + v176 - 899497514;
    v183 = __ROL4__(v177, 30);
    v184 = __ROL4__(v211 ^ v168 ^ v240 ^ v259, 1);
    v185 = (v179 ^ v183 ^ v180) + __ROL4__(v182, 5) + v184 + v178 - 899497514;
    v186 = __ROL4__(v179, 30);
    LODWORD(v5) = __ROL4__(v222 ^ v255 ^ v236 ^ v226, 1);
    v187 = (v182 ^ v186 ^ v183) + __ROL4__(v185, 5) + (_DWORD)v5 + v180 - 899497514;
    v188 = __ROL4__(v182, 30);
    v189 = __ROL4__(v181 ^ v205 ^ v158 ^ v240, 1);
    v190 = (v185 ^ v188 ^ v186) + __ROL4__(v187, 5) + v189 + v183 - 899497514;
    v191 = __ROL4__(v185, 30);
    v192 = __ROL4__(v184 ^ v231 ^ v248 ^ v236, 1);
    v193 = (v187 ^ v191 ^ v188) + __ROL4__(v190, 5) + v192 + v186 - 899497514;
    v194 = __ROL4__(v187, 30);
    v195 = (v190 ^ v194 ^ v191)
         + __ROL4__(v193, 5)
         + v188
         + __ROL4__((unsigned int)v5 ^ v217 ^ v162 ^ v158, 1)
         - 899497514;
    v196 = __ROL4__(v190, 30);
    v197 = (v193 ^ v196 ^ v194) + __ROL4__(v195, 5) + v191 + __ROL4__(v189 ^ v211 ^ v248 ^ v165, 1) - 899497514;
    v198 = __ROL4__(v193, 30);
    v199 = _mm_add_epi32(
             _mm_unpacklo_epi64(
               _mm_unpacklo_epi32(
                 _mm_cvtsi32_si128((v195 ^ v198 ^ v196)
                                 + __ROL4__(v197, 5)
                                 + v194
                                 + __ROL4__(v192 ^ v222 ^ v162 ^ v168, 1) - 899497514),
                 _mm_cvtsi32_si128(v197)),
               _mm_unpacklo_epi32(_mm_cvtsi32_si128(__ROL4__(v195, 30)), _mm_cvtsi32_si128(v198))),
             _mm_loadu_si128((const __m128i *)c));
    *(__m128i *)&c->h0 = v199;
    h4 = c->h4 + v196;
    c->h4 = h4;
    p = v268 + 16;
    v3 = _mm_shuffle_epi32(v199, 27);
    --num;
  }
  while ( num );
}


// Address: 0x279fec0 | Name: _ZN3RBX6Crypto10SHA1_FinalEPhPNS0_7SHA_CTXE
void __fastcall RBX::Crypto::SHA1_Final(unsigned __int8 *md, RBX::Crypto::SHA_CTX *c)
{
  unsigned int *data; // r15
  unsigned __int64 num; // rax
  unsigned __int64 v5; // rdi
  unsigned int Nl; // eax

  data = c->data;
  num = c->num;
  v5 = num + 1;
  *((_BYTE *)c->data + num) = 0x80;
  if ( num >= 0x38 )
  {
    memset((char *)data + v5, 0, 63 - num);
    RBX::Crypto::sha1_block_data_order(c, data, 1u);
    v5 = 0;
  }
  memset((char *)data + v5, 0, 56 - v5);
  Nl = c->Nl;
  c->data[14] = _byteswap_ulong(c->Nh);
  c->data[15] = _byteswap_ulong(Nl);
  RBX::Crypto::sha1_block_data_order(c, data, 1u);
  *(_OWORD *)&c->data[12] = 0;
  *(_OWORD *)&c->data[8] = 0;
  *(_OWORD *)&c->data[4] = 0;
  *(_OWORD *)data = 0;
  c->num = 0;
  *(_DWORD *)md = _byteswap_ulong(c->h0);
  *((_DWORD *)md + 1) = _byteswap_ulong(c->h1);
  *((_DWORD *)md + 2) = _byteswap_ulong(c->h2);
  *((_DWORD *)md + 3) = _byteswap_ulong(c->h3);
  *((_DWORD *)md + 4) = _byteswap_ulong(c->h4);
}


// Address: 0x279ff90 | Name: _ZN3RBX6Crypto9SHA1_InitEPNS0_7SHA_CTXE
void __fastcall RBX::Crypto::SHA1_Init(RBX::Crypto::SHA_CTX *c)
{
  *(_OWORD *)&c->data[13] = 0;
  *(_OWORD *)&c->data[10] = 0;
  *(_OWORD *)&c->data[6] = 0;
  *(_OWORD *)&c->data[2] = 0;
  *(_OWORD *)&c->Nl = 0;
  *(_OWORD *)&c->h0 = xmmword_3E8580;
  c->h4 = -1009589776;
}


