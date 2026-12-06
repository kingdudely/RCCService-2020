// Address: 0x2723260 | Name: Curl_cert_hostcheck
int __fastcall Curl_cert_hostcheck(const char *match_pattern, const char *hostname)
{
  int v2; // ebp
  char *v3; // rax
  char *v4; // r12
  const char *v5; // rax
  char *v6; // r14
  size_t v7; // rax
  size_t v8; // rax
  char *v9; // rax
  char *v10; // r15
  char v11; // si
  char *v12; // rdx
  char *v13; // rdi
  char v14; // cl
  char v15; // al
  char *v16; // rax
  char *v17; // rbp
  char *v18; // r13
  char *v19; // rax
  char v20; // r10
  char v21; // cl
  char v22; // al
  char v23; // di
  unsigned __int8 v24; // dl
  char v25; // al
  char v26; // r8
  char v27; // si
  char v28; // al
  char v29; // bl
  char v30; // r8
  char v31; // cl
  char *v32; // rax
  char v33; // bl
  char *v34; // rax
  char v35; // r9
  char v36; // si
  char *v37; // rdi
  char v38; // dl
  char v39; // cl
  char v40; // cl
  signed __int64 v41; // rbp
  char *v42; // rsi
  char *v43; // rdx
  char v44; // bl
  unsigned __int8 v45; // r8
  char v46; // di
  char v47; // r10
  char v48; // r13
  unsigned __int8 v49; // r11
  char v50; // r9
  char v51; // cl
  char *v52; // rdx
  char v53; // cl
  char v54; // al
  char v55; // al
  bool v57; // zf
  char *v58; // rbp
  signed __int64 v59; // rbp
  char *v60; // rax
  char v61; // si
  char *v62; // r15
  char v63; // dl
  unsigned __int8 v64; // r8
  char v65; // di
  char v66; // r10
  unsigned __int8 v67; // cl
  char v68; // r9
  char v69; // bl
  char *v70; // [rsp+8h] [rbp-60h]
  char buf[16]; // [rsp+10h] [rbp-58h] BYREF
  char v72[72]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  if ( match_pattern )
  {
    if ( hostname )
    {
      if ( *match_pattern )
      {
        if ( *hostname )
        {
          v3 = Curl_cstrdup(match_pattern);
          if ( v3 )
          {
            v4 = v3;
            v5 = Curl_cstrdup(hostname);
            if ( !v5 )
            {
              v2 = 0;
LABEL_111:
              Curl_cfree(v4);
              return v2;
            }
            v6 = (char *)v5;
            v7 = strlen(v5);
            if ( v6[v7 - 1] == 46 )
              v6[v7 - 1] = 0;
            v8 = strlen(v4);
            if ( v4[v8 - 1] == 46 )
              v4[v8 - 1] = 0;
            v9 = strchr(v4, 42);
            if ( !v9 )
            {
              v11 = *v4;
              if ( *v4 )
              {
                v12 = v4 + 1;
                v13 = v6;
                while ( 1 )
                {
                  v14 = *v13;
                  if ( !*v13 )
                    break;
                  if ( (unsigned __int8)(v11 - 97) < 0x1Au )
                    v15 = v11 - 32;
                  else
                    v15 = v11;
                  if ( (unsigned __int8)(v14 - 97) < 0x1Au )
                    v14 -= 32;
                  if ( v15 != v14 )
                    break;
                  ++v13;
                  v11 = *v12++;
                  if ( !v11 )
                  {
LABEL_26:
                    v11 = 0;
                    break;
                  }
                }
LABEL_104:
                if ( (unsigned __int8)(v11 - 97) < 0x1Au )
                  v11 -= 32;
                v55 = *v13;
                if ( (unsigned __int8)(*v13 - 97) < 0x1Au )
                  v55 -= 32;
                v2 = 0;
                if ( v11 != v55 )
                  goto LABEL_110;
                goto LABEL_109;
              }
LABEL_103:
              v11 = 0;
              v13 = v6;
              goto LABEL_104;
            }
            v10 = v9;
            if ( inet_pton(2, v6, buf) > 0 || inet_pton(10, v6, v72) > 0 )
            {
LABEL_14:
              v2 = 0;
LABEL_110:
              Curl_cfree(v6);
              goto LABEL_111;
            }
            v16 = strchr(v4, 46);
            if ( !v16 || (v17 = v16, v18 = v16 + 1, v19 = strchr(v16 + 1, 46), v10 > v17) || !v19 )
            {
LABEL_92:
              v11 = *v4;
              if ( *v4 )
              {
                v52 = v4 + 1;
                v13 = v6;
                while ( 1 )
                {
                  v53 = *v13;
                  if ( !*v13 )
                    goto LABEL_104;
                  if ( (unsigned __int8)(v11 - 97) < 0x1Au )
                    v54 = v11 - 32;
                  else
                    v54 = v11;
                  if ( (unsigned __int8)(v53 - 97) < 0x1Au )
                    v53 -= 32;
                  if ( v54 != v53 )
                    goto LABEL_104;
                  ++v13;
                  v11 = *v52++;
                  if ( !v11 )
                    goto LABEL_26;
                }
              }
              goto LABEL_103;
            }
            v20 = *v4;
            if ( !*v4 )
            {
              v32 = "xn--";
              v23 = 0;
              goto LABEL_48;
            }
            v21 = v20 - 32;
            v22 = v20 - 32;
            if ( (unsigned __int8)(v20 - 97) >= 0x1Au )
              v22 = *v4;
            if ( v22 != 88 )
            {
              v27 = 120;
              v28 = 23;
              v29 = 88;
              v23 = *v4;
              if ( (unsigned __int8)(v20 - 97) >= 0x1Au )
              {
LABEL_58:
                v21 = v23;
                if ( (unsigned __int8)v28 >= 0x1Au )
                {
LABEL_59:
                  if ( v21 == v27 )
                    goto LABEL_92;
                  goto LABEL_60;
                }
LABEL_56:
                if ( v21 == v29 )
                  goto LABEL_92;
LABEL_60:
                v33 = *v4;
                v34 = strchr(v6, 46);
                if ( !v34 )
                  goto LABEL_14;
                v35 = v33;
                v36 = *v17;
                if ( *v17 )
                {
                  v37 = v34;
                  while ( 1 )
                  {
                    v38 = *v37;
                    if ( !*v37 )
                      break;
                    if ( (unsigned __int8)(v36 - 97) < 0x1Au )
                      v39 = v36 - 32;
                    else
                      v39 = v36;
                    if ( (unsigned __int8)(v38 - 97) < 0x1Au )
                      v38 -= 32;
                    if ( v39 != v38 )
                      break;
                    ++v37;
                    v36 = *v18++;
                    if ( !v36 )
                    {
                      v36 = 0;
                      break;
                    }
                  }
                }
                else
                {
                  v36 = 0;
                  v37 = v34;
                }
                if ( (unsigned __int8)(v36 - 97) < 0x1Au )
                  v36 -= 32;
                v40 = *v37;
                if ( (unsigned __int8)(*v37 - 97) < 0x1Au )
                  v40 -= 32;
                if ( v36 != v40 || v34 - v6 < v17 - v4 )
                  goto LABEL_14;
                v70 = v17;
                v41 = v10 - v4;
                if ( v33 )
                {
                  v42 = v4 + 1;
                  v43 = v6;
                  while ( v41 )
                  {
                    v44 = *v43;
                    if ( !*v43 )
                      break;
                    v45 = v35 - 97;
                    v46 = v35 - 32;
                    v47 = v35 - 32;
                    if ( (unsigned __int8)(v35 - 97) >= 0x1Au )
                      v47 = v35;
                    v48 = v35;
                    v49 = v44 - 97;
                    v50 = v44 - 32;
                    v51 = v44 - 32;
                    if ( (unsigned __int8)(v44 - 97) >= 0x1Au )
                      v51 = *v43;
                    if ( v47 != v51 )
                      goto LABEL_116;
                    --v41;
                    ++v43;
                    v35 = *v42++;
                    if ( !v35 )
                    {
                      v35 = 0;
                      break;
                    }
                  }
                }
                else
                {
                  v35 = 0;
                  v43 = v6;
                }
                v57 = v41 == 0;
                v58 = v70;
                if ( !v57 )
                {
                  v44 = *v43;
                  v45 = v35 - 97;
                  v48 = v35;
                  v46 = v35 - 32;
                  v49 = *v43 - 97;
                  v50 = *v43 - 32;
LABEL_116:
                  if ( v45 >= 0x1Au )
                    v46 = v48;
                  if ( v49 >= 0x1Au )
                    v50 = v44;
                  v58 = v70;
                  if ( v46 != v50 )
                    goto LABEL_14;
                }
                v59 = v58 - (v10 + 1);
                v60 = &v34[-v59];
                v61 = v10[1];
                if ( v61 )
                {
                  v62 = v10 + 2;
                  while ( v59 )
                  {
                    v63 = *v60;
                    if ( !*v60 )
                      break;
                    v64 = v61 - 97;
                    v65 = v61 - 32;
                    v66 = v61 - 32;
                    if ( (unsigned __int8)(v61 - 97) >= 0x1Au )
                      v66 = v61;
                    v67 = v63 - 97;
                    v68 = v63 - 32;
                    v69 = v63 - 32;
                    if ( (unsigned __int8)(v63 - 97) >= 0x1Au )
                      v69 = *v60;
                    if ( v66 != v69 )
                      goto LABEL_134;
                    --v59;
                    ++v60;
                    v61 = *v62++;
                    if ( !v61 )
                      goto LABEL_131;
                  }
                }
                else
                {
LABEL_131:
                  v61 = 0;
                }
                if ( v59 )
                {
                  v63 = *v60;
                  v64 = v61 - 97;
                  v65 = v61 - 32;
                  v67 = *v60 - 97;
                  v68 = *v60 - 32;
LABEL_134:
                  if ( v64 >= 0x1Au )
                    v65 = v61;
                  if ( v67 >= 0x1Au )
                    v68 = v63;
                  v2 = 0;
                  if ( v65 != v68 )
                    goto LABEL_110;
                }
LABEL_109:
                v2 = 1;
                goto LABEL_110;
              }
LABEL_55:
              if ( (unsigned __int8)v28 >= 0x1Au )
                goto LABEL_59;
              goto LABEL_56;
            }
            v23 = v4[1];
            if ( v23 )
            {
              v24 = v23 - 97;
              v21 = v23 - 32;
              v25 = v23 - 32;
              if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
                v25 = v4[1];
              if ( v25 != 78 )
              {
                v27 = 110;
                v28 = 13;
                v29 = 78;
                goto LABEL_54;
              }
              v23 = v4[2];
              if ( v23 )
              {
                v24 = v23 - 97;
                v21 = v23 - 32;
                v26 = v23 - 32;
                if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
                  v26 = v4[2];
                v27 = 45;
                v28 = -52;
                v29 = 13;
                if ( v26 == 45 )
                {
                  v23 = v4[3];
                  if ( !v23 )
                  {
                    v32 = "-";
                    v31 = 0;
                    v23 = 0;
LABEL_141:
                    if ( v31 )
                      goto LABEL_92;
LABEL_48:
                    v27 = *v32;
                    v21 = v23 - 32;
                    v28 = *v32 - 97;
                    v29 = v27 - 32;
                    if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
                      goto LABEL_58;
                    goto LABEL_55;
                  }
                  v24 = v23 - 97;
                  v21 = v23 - 32;
                  v30 = v23 - 32;
                  if ( (unsigned __int8)(v23 - 97) >= 0x1Au )
                    v30 = v4[3];
                  if ( v30 == 45 )
                  {
                    v23 = v4[4];
                    v31 = 1;
                    v32 = "";
                    goto LABEL_141;
                  }
                }
LABEL_54:
                if ( v24 >= 0x1Au )
                  goto LABEL_58;
                goto LABEL_55;
              }
              v32 = "--";
            }
            else
            {
              v32 = "n--";
            }
            v23 = 0;
            goto LABEL_48;
          }
        }
      }
    }
  }
  return v2;
}


