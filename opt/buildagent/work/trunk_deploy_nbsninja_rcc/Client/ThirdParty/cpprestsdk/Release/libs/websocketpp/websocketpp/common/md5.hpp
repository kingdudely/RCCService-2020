// Address: 0x25ec610 | Name: _ZN11websocketpp3md5L11md5_processEPNS0_11md5_state_sEPKh
void __fastcall websocketpp::md5::md5_process(
        websocketpp::md5::md5_state_t *pms,
        const websocketpp::md5::md5_byte_t *data)
{
  websocketpp::md5::md5_word_t v2; // r8d
  websocketpp::md5::md5_word_t v3; // r9d
  websocketpp::md5::md5_word_t v4; // eax
  websocketpp::md5::md5_word_t v5; // edx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  __int128 v9; // xmm3
  websocketpp::md5::md5_word_t v10; // ebx
  websocketpp::md5::md5_word_t v11; // eax
  websocketpp::md5::md5_word_t v12; // r8d
  websocketpp::md5::md5_word_t v13; // edx
  websocketpp::md5::md5_word_t v14; // ebp
  websocketpp::md5::md5_word_t v15; // r9d
  websocketpp::md5::md5_word_t v16; // r8d
  websocketpp::md5::md5_word_t v17; // edx
  websocketpp::md5::md5_word_t v18; // ebx
  websocketpp::md5::md5_word_t v19; // ecx
  int v20; // r9d
  int v21; // r10d
  int v22; // r8d
  int v23; // r12d
  int v24; // r14d
  int v25; // ecx
  int v26; // r9d
  int v27; // edx
  int v28; // esi
  int v29; // r13d
  int v30; // r12d
  int v31; // r14d
  int v32; // r15d
  int v33; // r13d
  int v34; // r12d
  int v35; // r14d
  int v36; // r15d
  int v37; // esi
  int v38; // ecx
  int v39; // r12d
  int v40; // r15d
  int v41; // esi
  int v42; // eax
  int v43; // ecx
  int v44; // r15d
  int v45; // esi
  int v46; // eax
  int v47; // r14d
  int v48; // edx
  int v49; // esi
  int v50; // r15d
  int v51; // ecx
  int v52; // edx
  int v53; // r14d
  int v54; // eax
  int v55; // ecx
  int v56; // r12d
  int v57; // esi
  int v58; // edx
  int v59; // eax
  int v60; // r12d
  int v61; // ecx
  int v62; // r14d
  int v63; // esi
  int v64; // r9d
  int v65; // ecx
  int v66; // edx
  int v67; // esi
  int v68; // ebp
  int v69; // eax
  int v70; // r8d
  int v71; // edx
  int v72; // ebp
  int v73; // eax
  int v74; // ecx
  int v75; // edx
  int v76; // [rsp+0h] [rbp-F0h]
  int v77; // [rsp+4h] [rbp-ECh]
  int v78; // [rsp+8h] [rbp-E8h]
  int v79; // [rsp+Ch] [rbp-E4h]
  int v80; // [rsp+10h] [rbp-E0h]
  int v81; // [rsp+14h] [rbp-DCh]
  int v82; // [rsp+18h] [rbp-D8h]
  int v83; // [rsp+24h] [rbp-CCh]
  int v84; // [rsp+28h] [rbp-C8h]
  int v85; // [rsp+2Ch] [rbp-C4h]
  int v86; // [rsp+30h] [rbp-C0h]
  websocketpp::md5::md5_word_t v87; // [rsp+34h] [rbp-BCh]
  int v88; // [rsp+38h] [rbp-B8h]
  int v89; // [rsp+40h] [rbp-B0h]
  int v90; // [rsp+48h] [rbp-A8h]
  int v91; // [rsp+50h] [rbp-A0h]
  websocketpp::md5::md5_word_t v92; // [rsp+58h] [rbp-98h]
  websocketpp::md5::md5_word_t v93; // [rsp+68h] [rbp-88h]
  websocketpp::md5::md5_word_t v94; // [rsp+70h] [rbp-80h]
  _OWORD v95[7]; // [rsp+78h] [rbp-78h] BYREF

  v2 = pms->abcd[0];
  v3 = pms->abcd[1];
  v4 = pms->abcd[2];
  v5 = pms->abcd[3];
  if ( ((unsigned __int8)data & 3) != 0 )
  {
    v6 = *(_OWORD *)data;
    v7 = *((_OWORD *)data + 1);
    v8 = *((_OWORD *)data + 2);
    v9 = *((_OWORD *)data + 3);
    data = (const websocketpp::md5::md5_byte_t *)v95;
    v95[3] = v9;
    v95[2] = v8;
    v95[1] = v7;
    v95[0] = v6;
  }
  v10 = v4;
  v89 = *(_DWORD *)data;
  v82 = *((_DWORD *)data + 1);
  v11 = v3 + __ROL4__(*(_DWORD *)data + v2 + (v3 & v4 | v5 & ~v3) - 680876936, 7);
  v94 = v5;
  v93 = v10;
  v87 = v2;
  v12 = v11 + __ROL4__((v3 & v11 | v10 & ~v11) + v82 + v5 - 389564586, 12);
  v91 = *((_DWORD *)data + 2);
  v13 = v12 + __ROL4__((v11 & v12 | v3 & ~v12) + v10 + v91 + 606105819, 17);
  v90 = *((_DWORD *)data + 3);
  v14 = v13 + __ROL4__(v3 + v90 + (v12 & v13 | v11 & ~v13) - 1044525330, 22);
  v79 = *((_DWORD *)data + 4);
  v92 = v3;
  v15 = v14 + __ROL4__((v13 & v14 | v12 & ~v14) + v79 + v11 - 176418897, 7);
  v88 = *((_DWORD *)data + 5);
  v16 = v15 + __ROL4__((v14 & v15 | v13 & ~v15) + v88 + v12 + 1200080426, 12);
  v86 = *((_DWORD *)data + 6);
  v17 = v16 + __ROL4__((v15 & v16 | v14 & ~v16) + v86 + v13 - 1473231341, 17);
  v81 = *((_DWORD *)data + 7);
  v18 = v17 + __ROL4__((v16 & v17 | v15 & ~v17) + v81 + v14 - 45705983, 22);
  v78 = *((_DWORD *)data + 8);
  v19 = v18 + __ROL4__((v17 & v18 | v16 & ~v18) + v78 + v15 + 1770035416, 7);
  v76 = *((_DWORD *)data + 9);
  v20 = v19 + __ROL4__((v18 & v19 | v17 & ~v19) + v76 + v16 - 1958414417, 12);
  v83 = *((_DWORD *)data + 10);
  v21 = v20 + __ROL4__((v19 & v20 | v18 & ~v20) + v83 + v17 - 42063, 17);
  v22 = *((_DWORD *)data + 11);
  v23 = v21 + __ROL4__((v20 & v21 | v19 & ~v21) + v22 + v18 - 1990404162, 22);
  v84 = *((_DWORD *)data + 12);
  v24 = v23 + __ROL4__((v21 & v23 | v20 & ~v23) + v84 + v19 + 1804603682, 7);
  v77 = *((_DWORD *)data + 13);
  v25 = v24 + __ROL4__((v23 & v24 | v21 & ~v24) + v77 + v20 - 40341101, 12);
  v26 = *((_DWORD *)data + 14);
  v27 = v25 + __ROL4__((v24 & v25 | ~v25 & v23) + v26 + v21 - 1502002290, 17);
  v85 = *((_DWORD *)data + 15);
  v28 = v27 + __ROL4__((v25 & v27 | ~v27 & v24) + v85 + v23 + 1236535329, 22);
  v29 = v28 + __ROL4__(v82 + v24 + (v25 & v28 | v27 & ~v25) - 165796510, 5);
  v30 = v29 + __ROL4__((v27 & v29 | v28 & ~v27) + v86 + v25 - 1069501632, 9);
  v80 = v22;
  v31 = v30 + __ROL4__((v28 & v30 | v29 & ~v28) + v22 + v27 + 643717713, 14);
  v32 = v31 + __ROL4__((v29 & v31 | v30 & ~v29) + v89 + v28 - 373897302, 20);
  v33 = v32 + __ROL4__((v30 & v32 | v31 & ~v30) + v88 + v29 - 701558691, 5);
  v34 = v33 + __ROL4__((v31 & v33 | v32 & ~v31) + v83 + v30 + 38016083, 9);
  v35 = v34 + __ROL4__((v32 & v34 | v33 & ~v32) + v85 + v31 - 660478335, 14);
  v36 = v35 + __ROL4__((v33 & v35 | v34 & ~v33) + v79 + v32 - 405537848, 20);
  v37 = v36 + __ROL4__((v34 & v36 | v35 & ~v34) + v76 + v33 + 568446438, 5);
  v38 = v37 + __ROL4__((v35 & v37 | v36 & ~v35) + v26 + v34 - 1019803690, 9);
  v39 = v38 + __ROL4__((v36 & v38 | v37 & ~v36) + v90 + v35 - 187363961, 14);
  v40 = v39 + __ROL4__((v37 & v39 | v38 & ~v37) + v78 + v36 + 1163531501, 20);
  v41 = v40 + __ROL4__((v38 & v40 | v39 & ~v38) + v77 + v37 - 1444681467, 5);
  v42 = v41 + __ROL4__((v39 & v41 | v40 & ~v39) + v91 + v38 - 51403784, 9);
  v43 = v42 + __ROL4__((v40 & v42 | v41 & ~v40) + v81 + v39 + 1735328473, 14);
  v44 = v43 + __ROL4__((v41 & v43 | v42 & ~v41) + v84 + v40 - 1926607734, 20);
  v45 = v44 + __ROL4__((v42 ^ v43 ^ v44) + v88 + v41 - 378558, 4);
  v46 = v45 + __ROL4__((v45 ^ v43 ^ v44) + v78 + v42 - 2022574463, 11);
  v47 = v46 + __ROL4__((v46 ^ v44 ^ v45) + v22 + v43 + 1839030562, 16);
  v48 = v47 + __ROL4__((v47 ^ v45 ^ v46) + v26 + v44 - 35309556, 23);
  v49 = v48 + __ROL4__((v48 ^ v46 ^ v47) + v82 + v45 - 1530992060, 4);
  v50 = v49 + __ROL4__((v49 ^ v47 ^ v48) + v79 + v46 + 1272893353, 11);
  v51 = v50 + __ROL4__((v50 ^ v48 ^ v49) + v81 + v47 - 155497632, 16);
  v52 = v51 + __ROL4__((v51 ^ v49 ^ v50) + v83 + v48 - 1094730640, 23);
  v53 = v52 + __ROL4__((v52 ^ v50 ^ v51) + v77 + v49 + 681279174, 4);
  v54 = v53 + __ROL4__((v53 ^ v51 ^ v52) + v89 + v50 - 358537222, 11);
  v55 = v54 + __ROL4__((v54 ^ v52 ^ v53) + v90 + v51 - 722521979, 16);
  v56 = v55 + __ROL4__((v55 ^ v53 ^ v54) + v86 + v52 + 76029189, 23);
  v57 = v56 + __ROL4__((v56 ^ v54 ^ v55) + v76 + v53 - 640364487, 4);
  v58 = v57 + __ROL4__((v57 ^ v55 ^ v56) + v84 + v54 - 421815835, 11);
  v59 = v58 + __ROL4__((v58 ^ v56 ^ v57) + v85 + v55 + 530742520, 16);
  v60 = v59 + __ROL4__((v59 ^ v57 ^ v58) + v91 + v56 - 995338651, 23);
  v61 = v60 + __ROL4__((v59 ^ (v60 | ~v58)) + v89 + v57 - 198630844, 6);
  v62 = v61 + __ROL4__((v60 ^ (v61 | ~v59)) + v81 + v58 + 1126891415, 10);
  v63 = v62 + __ROL4__((v61 ^ (v62 | ~v60)) + v26 + v59 - 1416354905, 15);
  v64 = v63 + __ROL4__((v62 ^ (v63 | ~v61)) + v88 + v60 - 57434055, 21);
  v65 = v64 + __ROL4__((v63 ^ (v64 | ~v62)) + v84 + v61 + 1700485571, 6);
  v66 = v65 + __ROL4__((v64 ^ (v65 | ~v63)) + v90 + v62 - 1894986606, 10);
  v67 = v66 + __ROL4__((v65 ^ (v66 | ~v64)) + v83 + v63 - 1051523, 15);
  v68 = v67 + __ROL4__((v66 ^ (v67 | ~v65)) + v82 + v64 - 2054922799, 21);
  v69 = v68 + __ROL4__((v67 ^ (v68 | ~v66)) + v78 + v65 + 1873313359, 6);
  v70 = v69 + __ROL4__((v68 ^ (v69 | ~v67)) + v85 + v66 - 30611744, 10);
  v71 = v70 + __ROL4__((v69 ^ (v70 | ~v68)) + v86 + v67 - 1560198380, 15);
  v72 = v71 + __ROL4__((v70 ^ (v71 | ~v69)) + v77 + v68 + 1309151649, 21);
  v73 = v72 + __ROL4__((v71 ^ (v72 | ~v70)) + v79 + v69 - 145523070, 6);
  v74 = v73 + __ROL4__((v72 ^ (v73 | ~v71)) + v80 + v70 - 1120210379, 10);
  v75 = v74 + __ROL4__((v73 ^ (v74 | ~v72)) + v91 + v71 + 718787259, 15);
  pms->abcd[0] = v87 + v73;
  pms->abcd[1] = __ROL4__((v74 ^ (v75 | ~v73)) + v76 + v72 - 343485551, 21) + v75 + v92;
  pms->abcd[2] = v93 + v75;
  pms->abcd[3] = v94 + v74;
}


// Address: 0x2643630 | Name: _ZN11websocketpp3md515md5_hash_stringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall websocketpp::md5::md5_hash_string(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v3; // rbp
  const websocketpp::md5::md5_byte_t *v4; // r12
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r15
  const websocketpp::md5::md5_byte_t *v7; // rbx
  size_t v8; // r14
  int v9; // edx
  size_t v10; // r13
  unsigned __int64 v11; // rbx
  int v12; // edx
  bool v13; // cf
  size_t v14; // r12
  const websocketpp::md5::md5_byte_t *v15; // r15
  size_t v16; // r14
  unsigned __int64 v17; // rbp
  const websocketpp::md5::md5_byte_t *v18; // rbx
  websocketpp::md5::md5_word_t v19; // ecx
  __int64 v20; // rbx
  size_t v21; // r13
  char *v22; // r12
  size_t v23; // rbx
  unsigned __int64 v24; // r14
  const websocketpp::md5::md5_byte_t *v25; // rbp
  _OWORD *v26; // rax
  size_t v28; // [rsp+8h] [rbp-D0h]
  websocketpp::md5::md5_state_t pms; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+80h] [rbp-58h]
  _DWORD src[2]; // [rsp+98h] [rbp-40h] BYREF
  unsigned __int64 v32; // [rsp+A0h] [rbp-38h]

  v32 = __readfsqword(0x28u);
  *(_OWORD *)pms.count = xmmword_3E5E30;
  *(_QWORD *)&pms.abcd[2] = 0x1032547698BADCFELL;
  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    v4 = (const websocketpp::md5::md5_byte_t *)*((_QWORD *)a2 + 2);
    if ( !v3 )
      goto LABEL_12;
  }
  else
  {
    v4 = a2 + 1;
    v3 = v2 >> 1;
    if ( !v3 )
      goto LABEL_12;
  }
  *(_QWORD *)pms.count = 8 * v3;
  if ( v3 < 0x40 )
  {
    v8 = v3;
    goto LABEL_11;
  }
  v5 = v3 - 64;
  v6 = (v3 - 64) & 0xFFFFFFFFFFFFFFC0LL;
  v7 = v4;
  do
  {
    websocketpp::md5::md5_process(&pms, v7);
    v7 += 64;
    v3 -= 64LL;
  }
  while ( v3 > 0x3F );
  v8 = v5 - v6;
  if ( v8 )
  {
    v4 += v6 + 64;
LABEL_11:
    memcpy(pms.buf, v4, v8);
  }
LABEL_12:
  src[0] = pms.count[0];
  src[1] = pms.count[1];
  v9 = (55 - (unsigned __int8)((unsigned __int64)pms.count[0] >> 3)) & 0x3F;
  v10 = (unsigned int)(v9 + 1);
  v11 = ((unsigned __int64)pms.count[0] >> 3) & 0x3F;
  v12 = 8 * v9 + 8;
  v13 = __CFADD__(pms.count[0], v12);
  pms.count[0] += v12;
  if ( v13 )
    ++pms.count[1];
  if ( !(_DWORD)v11 )
  {
    v15 = (const websocketpp::md5::md5_byte_t *)&unk_5DCC60;
    if ( v10 < 0x40 )
      goto LABEL_24;
LABEL_21:
    v16 = v10 - 64;
    v17 = (v10 - 64) & 0xFFFFFFFFFFFFFFC0LL;
    v18 = v15;
    do
    {
      websocketpp::md5::md5_process(&pms, v18);
      v18 += 64;
      v10 -= 64LL;
    }
    while ( v10 > 0x3F );
    v15 += v17 + 64;
    v10 = v16 - v17;
LABEL_24:
    if ( v10 )
      memcpy(pms.buf, v15, v10);
    goto LABEL_26;
  }
  v14 = (unsigned int)(64 - v11);
  if ( v11 + v10 <= 0x40 )
    v14 = (unsigned int)v10;
  memcpy(&pms.buf[v11], &unk_5DCC60, v14);
  if ( (unsigned int)(v11 + v14) >= 0x40 )
  {
    v15 = (const websocketpp::md5::md5_byte_t *)&unk_5DCC60 + v14;
    v10 -= v14;
    websocketpp::md5::md5_process(&pms, pms.buf);
    if ( v10 < 0x40 )
      goto LABEL_24;
    goto LABEL_21;
  }
LABEL_26:
  v19 = pms.count[0];
  v20 = (pms.count[0] >> 3) & 0x3F;
  pms.count[0] += 64;
  if ( v19 >= 0xFFFFFFC0 )
    ++pms.count[1];
  if ( !(_DWORD)v20 )
  {
    v22 = (char *)src;
    v23 = 8;
LABEL_39:
    memcpy(pms.buf, v22, v23);
    goto LABEL_40;
  }
  v21 = 8;
  if ( (unsigned __int64)(v20 + 8) > 0x40 )
    v21 = (unsigned int)(64 - v20);
  memcpy(&pms.buf[v20], src, v21);
  if ( (unsigned int)(v20 + v21) >= 0x40 )
  {
    v22 = (char *)src + v21;
    v23 = 8 - v21;
    websocketpp::md5::md5_process(&pms, pms.buf);
    if ( 8 - v21 >= 0x40 )
    {
      v28 = v23 - 64;
      v24 = (v23 - 64) & 0xFFFFFFFFFFFFFFC0LL;
      v25 = (const websocketpp::md5::md5_byte_t *)src + v21;
      do
      {
        websocketpp::md5::md5_process(&pms, v25);
        v25 += 64;
        v23 -= 64LL;
      }
      while ( v23 > 0x3F );
      v22 += v24 + 64;
      v23 = v28 - v24;
    }
    if ( v23 )
      goto LABEL_39;
  }
LABEL_40:
  LOWORD(v30) = pms.abcd[0];
  *(_QWORD *)((char *)&v30 + 2) = *(_QWORD *)((char *)pms.abcd + 2);
  *(_DWORD *)((char *)&v30 + 10) = *(websocketpp::md5::md5_word_t *)((char *)&pms.abcd[2] + 2);
  HIWORD(v30) = HIWORD(pms.abcd[3]);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  std::string::resize(a1, 16, 0);
  if ( (*(_BYTE *)a1 & 1) != 0 )
    v26 = *(_OWORD **)(a1 + 16);
  else
    v26 = (_OWORD *)(a1 + 1);
  *v26 = v30;
  return a1;
}


