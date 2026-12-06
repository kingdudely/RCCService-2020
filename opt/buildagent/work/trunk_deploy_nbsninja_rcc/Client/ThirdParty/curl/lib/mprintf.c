// Address: 0x270b430 | Name: curl_mvsnprintf
int __fastcall curl_mvsnprintf(char *buffer, size_t maxlength, const char *format, __va_list_tag *ap_save)
{
  int result; // eax
  char *v5; // [rsp+0h] [rbp-18h] BYREF
  __int64 v6; // [rsp+8h] [rbp-10h]
  size_t v7; // [rsp+10h] [rbp-8h]

  v5 = buffer;
  v6 = 0;
  v7 = maxlength;
  result = dprintf_formatf(&v5, addbyter, format, ap_save);
  if ( result != -1 && v7 )
  {
    if ( v7 == v6 )
      *(v5 - 1) = 0;
    else
      *v5 = 0;
  }
  return result;
}


// Address: 0x270b480 | Name: dprintf_formatf
int __fastcall dprintf_formatf(void *data, int (*stream)(int, FILE *), const char *format, __va_list_tag *ap_save)
{
  const char *v5; // r13
  int (*v6)(int, FILE *); // r8
  FILE *v7; // r15
  char v8; // cl
  __int64 v9; // r14
  char *v10; // r8
  const char *v11; // rdi
  char *v12; // rax
  char v13; // dl
  int v14; // ebx
  int v15; // ecx
  int v16; // edx
  __int64 v17; // r15
  unsigned int v18; // ebx
  int v19; // ecx
  char *v20; // rax
  char v21; // cl
  int v22; // edx
  char *v23; // rdi
  int v24; // eax
  char v25; // cl
  int v26; // edx
  char *v27; // rdi
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // r15
  __int64 v32; // rcx
  void **p_overflow_arg_area; // rax
  char **v34; // rcx
  unsigned int *v35; // rsi
  int *v36; // rsi
  char *v37; // rsi
  int v38; // esi
  unsigned __int64 gp_offset; // rbx
  int *v40; // rdi
  unsigned __int64 v41; // rbx
  int *v42; // rdi
  unsigned __int64 v43; // rdi
  char *v44; // rsi
  unsigned __int64 fp_offset; // rdi
  __int64 v46; // r14
  int v47; // ebp
  const char *v48; // rsi
  int (*v49)(int, FILE *); // r12
  unsigned __int8 v50; // al
  const char *v51; // rbx
  char v52; // al
  unsigned int v53; // eax
  int v54; // ecx
  __int64 v55; // rbx
  char *v56; // r13
  int v57; // ecx
  unsigned __int64 v58; // rbx
  unsigned __int64 v59; // rdx
  unsigned int v60; // edi
  __int64 v61; // r15
  __int64 v62; // r14
  __int64 v63; // rcx
  signed __int64 v64; // r13
  const char *v65; // r15
  __int64 v66; // rcx
  unsigned __int64 v67; // rbx
  int v68; // r8d
  __int64 v69; // rax
  unsigned __int64 v70; // r12
  size_t v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r15
  FILE *v74; // r15
  const char *v75; // r13
  char *v76; // r14
  size_t v77; // r13
  int v78; // eax
  double v79; // xmm0_8
  __int64 k; // rax
  __int64 v81; // rcx
  unsigned int v82; // eax
  char v83; // cl
  unsigned __int8 v84; // al
  char *v85; // rbx
  __int64 v86; // r14
  FILE *v87; // rbx
  unsigned int *j; // r13
  __int64 v89; // r14
  __int64 v90; // r14
  char v91; // cc
  __int64 i; // rbx
  unsigned int v93; // eax
  __int64 v94; // r14
  __int64 v95; // r14
  __int64 v96; // r15
  __int64 v97; // r14
  __int64 v98; // rbx
  __int64 v99; // rax
  _BYTE *v100; // rdi
  size_t v101; // r13
  __int64 v102; // rcx
  unsigned __int64 v103; // rax
  __m128i v104; // xmm0
  __m128i v105; // xmm1
  __int64 v106; // rcx
  __m128i si128; // xmm3
  __int64 v108; // rcx
  __m128i v109; // xmm0
  __int64 v110; // rcx
  bool v111; // r12
  __int64 v112; // rbx
  __int64 v113; // rbx
  __int64 v114; // rdi
  __int64 v115; // rdi
  __int64 v116; // r15
  __int64 v117; // rbx
  char *v120; // [rsp+10h] [rbp-15E8h]
  unsigned int *v121; // [rsp+10h] [rbp-15E8h]
  int v122; // [rsp+18h] [rbp-15E0h]
  char *v123; // [rsp+18h] [rbp-15E0h]
  int (*v124)(int, FILE *); // [rsp+20h] [rbp-15D8h]
  const char *v125; // [rsp+28h] [rbp-15D0h]
  __int64 v126; // [rsp+30h] [rbp-15C8h]
  __int64 v127; // [rsp+30h] [rbp-15C8h]
  int v128; // [rsp+38h] [rbp-15C0h]
  __int16 v129; // [rsp+3Ch] [rbp-15BCh]
  int v130; // [rsp+40h] [rbp-15B8h]
  __int64 v131; // [rsp+40h] [rbp-15B8h]
  __int64 v132; // [rsp+48h] [rbp-15B0h]
  _DWORD v133[6]; // [rsp+50h] [rbp-15A8h] BYREF
  char *s[509]; // [rsp+68h] [rbp-1590h] BYREF
  char v135[1024]; // [rsp+1050h] [rbp-5A8h] BYREF
  char buffer[16]; // [rsp+1450h] [rbp-1A8h] BYREF
  __int128 v137; // [rsp+1460h] [rbp-198h]
  char *endptr[40]; // [rsp+1470h] [rbp-188h] BYREF
  _BYTE v139[13]; // [rsp+15B3h] [rbp-45h] BYREF
  unsigned __int64 v140; // [rsp+15C0h] [rbp-38h]

  v5 = format;
  v6 = stream;
  v7 = (FILE *)data;
  v140 = __readfsqword(0x28u);
  endptr[0] = (char *)format;
  v8 = *format;
  if ( *format )
  {
    v9 = 0;
    v10 = v135;
    v11 = format;
    v122 = 0;
    do
    {
      v12 = (char *)(v11 + 2);
      ++v11;
      while ( v8 == 37 )
      {
        v13 = *v11;
        if ( *v11 != 37 )
        {
          endptr[0] = (char *)v11;
          v14 = v122 + 1;
          v120 = v10;
          ++v122;
          if ( v13 < 0 )
            goto LABEL_17;
          v15 = 0;
          while ( (unsigned __int64)(unsigned __int8)v13 - 48 <= 9 )
          {
            v15 = v13 + 10 * v15 - 48;
            v13 = *v12++;
            if ( v13 < 0 )
              goto LABEL_17;
          }
          if ( v13 == 36 )
          {
            v16 = v14;
            if ( v15 )
            {
              endptr[0] = v12;
              v11 = v12;
              v16 = v15;
            }
          }
          else
          {
LABEL_17:
            v16 = v14;
          }
          v132 = v16;
          if ( v9 < v16 )
            v9 = v16;
          v17 = 0;
          v126 = 0;
          v18 = 0;
          while ( 1 )
          {
            v19 = *v11 - 32;
            switch ( *v11 )
            {
              case ' ':
              case '#':
              case '*':
              case '+':
              case '-':
              case '.':
              case '0':
              case '1':
              case '2':
              case '3':
              case '4':
              case '5':
              case '6':
              case '7':
              case '8':
              case '9':
              case 'L':
              case 'O':
              case 'h':
              case 'l':
              case 'q':
              case 'z':
                v20 = (char *)(v11 + 1);
                endptr[0] = (char *)(v11 + 1);
                switch ( v19 )
                {
                  case 0:
                    v18 |= 1u;
                    v11 = endptr[0];
                    continue;
                  case 3:
                    v18 |= 8u;
                    v11 = endptr[0];
                    continue;
                  case 10:
                    v21 = *v20;
                    v22 = v122 + 1;
                    if ( *v20 < 0 )
                      goto LABEL_52;
                    v23 = (char *)(v11 + 2);
                    v24 = 0;
                    while ( (unsigned __int64)(unsigned __int8)v21 - 48 <= 9 )
                    {
                      v24 = v21 + 10 * v24 - 48;
                      v21 = *v23++;
                      if ( v21 < 0 )
                      {
                        v22 = v122 + 1;
LABEL_52:
                        ++v122;
                        v18 |= 0x4000u;
                        v17 = v22;
                        if ( v9 < v22 )
                          v9 = v22;
                        goto LABEL_54;
                      }
                    }
                    v22 = v122 + 1;
                    if ( v21 == 36 )
                    {
                      v22 = v122 + 1;
                      if ( v24 )
                      {
                        endptr[0] = v23;
                        v22 = v24;
                      }
                    }
                    goto LABEL_52;
                  case 11:
                    v18 |= 2u;
                    v11 = endptr[0];
                    continue;
                  case 13:
                    v18 = v18 & 0xFFFFFEFB | 4;
                    v11 = endptr[0];
                    continue;
                  case 14:
                    if ( *v20 != 42 )
                    {
                      v18 |= 0x8000u;
                      v126 = strtol(v11 + 1, endptr, 10);
                      v11 = endptr[0];
                      continue;
                    }
                    endptr[0] = (char *)(v11 + 2);
                    v25 = v11[2];
                    v26 = ++v122;
                    if ( v25 < 0 )
                      goto LABEL_58;
                    v27 = (char *)(v11 + 3);
                    v28 = 0;
                    break;
                  case 16:
                    v18 |= ~((_WORD)v18 << 6) & 0x100;
                    goto LABEL_21;
                  case 17:
                  case 18:
                  case 19:
                  case 20:
                  case 21:
                  case 22:
                  case 23:
                  case 24:
                  case 25:
LABEL_21:
                    v18 |= 0x2000u;
                    v17 = strtol(v11, endptr, 10);
                    v11 = endptr[0];
                    continue;
                  case 44:
                    v18 |= 0x80u;
                    v11 = endptr[0];
                    continue;
                  case 47:
                  case 90:
                    v18 |= 0x20u;
                    v11 = endptr[0];
                    continue;
                  case 72:
                    v18 |= 0x10u;
                    v11 = endptr[0];
                    continue;
                  case 76:
                    if ( (v18 & 0x20) != 0 )
                      v18 |= 0x40u;
                    else
                      v18 |= 0x20u;
                    v11 = endptr[0];
                    continue;
                  case 81:
                    v18 |= 0x40u;
                    v11 = endptr[0];
                    continue;
                  default:
LABEL_54:
                    v11 = endptr[0];
                    continue;
                }
                break;
              default:
                v29 = v132 - 1;
                if ( (unsigned __int64)(v132 - 1) > 0x7F )
                  return -1;
                switch ( *v11 )
                {
                  case 'E':
                    v133[8 * v29] = 7;
                    v18 |= 0x41000u;
                    break;
                  case 'G':
                    v133[8 * v29] = 7;
                    v18 |= 0x81000u;
                    break;
                  case 'S':
                    v18 |= 8u;
                    goto LABEL_71;
                  case 'X':
                    v133[8 * v29] = 3;
                    v18 |= 0x1A00u;
                    break;
                  case 'c':
                    v133[8 * v29] = 3;
                    v18 |= 0x20000u;
                    break;
                  case 'd':
                  case 'i':
                    v133[8 * v29] = 3;
                    break;
                  case 'e':
                    v133[8 * v29] = 7;
                    v18 |= 0x40000u;
                    break;
                  case 'f':
                    v133[8 * v29] = 7;
                    break;
                  case 'g':
                    v133[8 * v29] = 7;
                    v18 |= 0x80000u;
                    break;
                  case 'n':
                    v133[8 * v29] = 4;
                    break;
                  case 'o':
                    v133[8 * v29] = 3;
                    v18 |= 0x400u;
                    break;
                  case 'p':
                    v133[8 * v29] = 2;
                    break;
                  case 's':
LABEL_71:
                    v133[8 * v29] = 1;
                    break;
                  case 'u':
                    v133[8 * v29] = 3;
                    v18 |= 0x200u;
                    break;
                  case 'x':
                    v133[8 * v29] = 3;
                    v18 |= 0xA00u;
                    break;
                  default:
                    v133[8 * v29] = 0;
                    break;
                }
                v30 = 8 * v29;
                v133[v30 + 1] = v18;
                *(_QWORD *)&v133[v30 + 2] = v17;
                *(_QWORD *)&v133[v30 + 4] = v126;
                if ( (v18 & 0x4000) != 0 )
                {
                  v31 = v17 - 1;
                  *(_QWORD *)&v133[v30 + 2] = v31;
                  v31 *= 32;
                  *(_DWORD *)((char *)v133 + v31) = 9;
                  *(_OWORD *)((char *)&v133[1] + v31) = 0;
                  *(_DWORD *)((char *)&v133[5] + v31) = 0;
                }
                if ( (v18 & 0x10000) != 0 )
                {
                  *(_QWORD *)&v133[v30 + 4] = v126 - 1;
                  v32 = 8 * (v126 - 1);
                  v133[v32] = 9;
                  *(_OWORD *)&v133[v32 + 1] = 0;
                  v133[v32 + 5] = 0;
                }
                *(_QWORD *)v120 = v11 + 1;
                v10 = v120 + 8;
                v7 = (FILE *)data;
                goto LABEL_84;
            }
            while ( (unsigned __int64)(unsigned __int8)v25 - 48 <= 9 )
            {
              v28 = v25 + 10 * v28 - 48;
              v25 = *v27++;
              if ( v25 < 0 )
              {
                v26 = v122;
                goto LABEL_58;
              }
            }
            v26 = v122;
            if ( v25 == 36 )
            {
              v26 = v122;
              if ( v28 )
              {
                endptr[0] = v27;
                v26 = v28;
              }
            }
LABEL_58:
            v18 |= 0x10000u;
            v126 = v26;
            if ( v9 < v26 )
              v9 = v26;
            v11 = endptr[0];
          }
        }
        v8 = v11[1];
        v11 += 2;
        v12 += 2;
        if ( !v8 )
        {
          endptr[0] = (char *)(v11 - 1);
          goto LABEL_85;
        }
      }
      endptr[0] = (char *)v11;
LABEL_84:
      v8 = *v11;
    }
    while ( *v11 );
LABEL_85:
    v6 = stream;
    if ( v9 > 0 )
    {
      p_overflow_arg_area = &ap_save->overflow_arg_area;
      v34 = s;
      while ( 1 )
      {
        v38 = *((_DWORD *)v34 - 5);
        if ( (v38 & 0x4000) != 0 )
        {
          gp_offset = (int)ap_save->gp_offset;
          if ( gp_offset > 0x28 )
          {
            v40 = (int *)*p_overflow_arg_area;
            *p_overflow_arg_area = (char *)*p_overflow_arg_area + 8;
          }
          else
          {
            v40 = (int *)((char *)ap_save->reg_save_area + gp_offset);
            ap_save->gp_offset = gp_offset + 8;
          }
          s[4 * (_QWORD)*(v34 - 2)] = (char *)*v40;
        }
        if ( (v38 & 0x10000) != 0 )
        {
          v41 = (int)ap_save->gp_offset;
          if ( v41 > 0x28 )
          {
            v42 = (int *)*p_overflow_arg_area;
            *p_overflow_arg_area = (char *)*p_overflow_arg_area + 8;
          }
          else
          {
            v42 = (int *)((char *)ap_save->reg_save_area + v41);
            ap_save->gp_offset = v41 + 8;
          }
          s[4 * (_QWORD)*(v34 - 1)] = (char *)*v42;
        }
        switch ( *((_DWORD *)v34 - 6) )
        {
          case 0:
          case 1:
          case 2:
          case 4:
            goto LABEL_104;
          case 3:
            if ( (v38 & 0x240) == 0x240 || (v38 & 0x40) != 0 )
            {
LABEL_104:
              v43 = (int)ap_save->gp_offset;
              if ( v43 <= 0x28 )
              {
                v44 = (char *)ap_save->reg_save_area + v43;
                goto LABEL_106;
              }
LABEL_121:
              v44 = (char *)*p_overflow_arg_area;
              *p_overflow_arg_area = (char *)*p_overflow_arg_area + 8;
LABEL_122:
              v37 = *(char **)v44;
              goto LABEL_123;
            }
            v43 = (int)ap_save->gp_offset;
            if ( (v38 & 0x220) == 0x220 )
            {
              if ( (unsigned int)v43 > 0x28 )
                goto LABEL_121;
              v44 = (char *)ap_save->reg_save_area + v43;
              ap_save->gp_offset = v43 + 8;
              goto LABEL_122;
            }
            if ( (v38 & 0x20) != 0 )
            {
              if ( (unsigned int)v43 > 0x28 )
                goto LABEL_121;
              v44 = (char *)ap_save->reg_save_area + v43;
LABEL_106:
              ap_save->gp_offset = v43 + 8;
              goto LABEL_122;
            }
            if ( (v38 & 0x200) != 0 )
            {
              if ( (unsigned int)v43 > 0x28 )
              {
                v35 = (unsigned int *)*p_overflow_arg_area;
                *p_overflow_arg_area = (char *)*p_overflow_arg_area + 8;
              }
              else
              {
                v35 = (unsigned int *)((char *)ap_save->reg_save_area + v43);
                ap_save->gp_offset = v43 + 8;
              }
              v37 = (char *)*v35;
            }
            else
            {
              if ( (unsigned int)v43 > 0x28 )
              {
                v36 = (int *)*p_overflow_arg_area;
                *p_overflow_arg_area = (char *)*p_overflow_arg_area + 8;
              }
              else
              {
                v36 = (int *)((char *)ap_save->reg_save_area + v43);
                ap_save->gp_offset = v43 + 8;
              }
              v37 = (char *)*v36;
            }
LABEL_123:
            *v34 = v37;
LABEL_124:
            v34 += 4;
            if ( !--v9 )
              goto LABEL_125;
            break;
          case 7:
            fp_offset = (int)ap_save->fp_offset;
            if ( fp_offset > 0xA0 )
              goto LABEL_121;
            v44 = (char *)ap_save->reg_save_area + fp_offset;
            ap_save->fp_offset = fp_offset + 16;
            goto LABEL_122;
          case 9:
            *((_DWORD *)v34 - 6) = 3;
            goto LABEL_124;
          default:
            goto LABEL_124;
        }
      }
    }
  }
LABEL_125:
  v123 = v135;
  v46 = 0;
  v47 = 0;
  v48 = "0123456789abcdefghijklmnopqrstuvwxyz";
  v49 = v6;
  while ( 1 )
  {
LABEL_127:
    v50 = *v5;
    if ( *v5 != 37 )
    {
      if ( v50 )
      {
        v51 = v48;
        while ( v49(v50, v7) != -1 )
        {
          ++v47;
          v50 = *++v5;
          if ( !v50 || v50 == 37 )
            goto LABEL_126;
        }
      }
      return v47;
    }
    v52 = v5[1];
    if ( v52 != 37 )
      break;
    v51 = v48;
    v53 = v49(37, v7);
    v54 = 0;
    if ( v53 == -1 )
      return v47;
    v5 += 2;
    LOBYTE(v54) = v53 != -1;
    v47 += v54;
LABEL_126:
    v48 = v51;
  }
  v55 = v46;
  if ( v52 >= 0 )
  {
    v56 = (char *)(v5 + 2);
    v57 = 0;
    while ( (unsigned __int64)(unsigned __int8)v52 - 48 <= 9 )
    {
      v57 = v52 + 10 * v57 - 48;
      v52 = *v56++;
      if ( v52 < 0 )
      {
        v55 = v46;
        goto LABEL_145;
      }
    }
    v55 = v46;
    if ( v52 == 36 )
    {
      v55 = v46;
      if ( v57 )
        v55 = v57 - 1LL;
    }
  }
LABEL_145:
  v58 = 32 * v55;
  v59 = (unsigned __int64)&v133[v58 / 4 + 1];
  v60 = v133[v58 / 4 + 1];
  v61 = *(_QWORD *)&v133[v58 / 4 + 2];
  if ( (v60 & 0x4000) != 0 )
  {
    v63 = v46;
    v62 = (__int64)s[4 * v61];
    v127 = v63 + 2;
    if ( v62 < 0 )
    {
      v62 = -v62;
      v60 = v60 & 0xFFFFFEFB | 4;
      *(_DWORD *)v59 = v60;
    }
  }
  else
  {
    v127 = v46 + 1;
    v62 = *(_QWORD *)&v133[v58 / 4 + 2];
  }
  v121 = &v133[v58 / 4 + 1];
  if ( (v60 & 0x10000) != 0 )
  {
    v64 = (signed __int64)s[4 * *(_QWORD *)&v133[v58 / 4 + 4]];
    ++v127;
    if ( v64 <= -2 )
      v64 = -1;
  }
  else
  {
    v64 = -1;
    if ( (v60 & 0x8000u) != 0 )
      v64 = *(_QWORD *)&v133[v58 / 4 + 4];
  }
  switch ( v133[v58 / 4] )
  {
    case 1:
      v65 = s[v58 / 8];
      if ( v65 )
      {
        if ( v64 == -1 )
          v64 = strlen(s[v58 / 8]);
        v66 = 0x7FFFFFFFFFFFFFFFLL;
        if ( (unsigned __int64)v64 >= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v60 & 8) == 0 )
            goto LABEL_238;
          goto LABEL_236;
        }
      }
      else if ( v64 == -1 || v64 >= 5 )
      {
        v60 &= ~8u;
        *v121 = v60;
        v64 = 5;
        v65 = "(nil)";
      }
      else
      {
        v64 = 0;
        v65 = (const char *)&uri_string;
      }
      v66 = v64;
      if ( (v60 & 8) == 0 )
        goto LABEL_238;
LABEL_236:
      v131 = v66;
      if ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v49)(34, data, v59) == -1 )
        return v47;
      ++v47;
      v60 = *v121;
      v66 = v131;
LABEL_238:
      v90 = v62 - v66;
      v125 = v48;
      if ( (v60 & 4) != 0 )
        goto LABEL_244;
      while ( 2 )
      {
        v91 = v90-- <= 0;
        if ( v91 )
        {
LABEL_244:
          if ( v64 )
          {
            for ( i = 0; i != v64; ++i )
            {
              if ( !v65[i] )
                break;
              if ( ((unsigned int (__fastcall *)(_QWORD, void *, unsigned __int64))v49)(
                     (unsigned __int8)v65[i],
                     data,
                     v59) == -1 )
              {
                v47 += i;
                return v47;
              }
            }
            v47 += i;
          }
          v93 = *v121;
          if ( (*v121 & 4) != 0 && v90 > 0 )
          {
            v94 = v90 + 1;
            do
            {
              if ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v49)(32, data, v59) == -1 )
                return v47;
              ++v47;
              --v94;
            }
            while ( v94 > 1 );
            v93 = *v121;
          }
          if ( (v93 & 8) == 0 )
            goto LABEL_257;
          if ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v49)(34, data, v59) != -1 )
          {
            ++v47;
            goto LABEL_344;
          }
        }
        else if ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v49)(32, data, v59) != -1 )
        {
          ++v47;
          continue;
        }
        return v47;
      }
    case 2:
      v67 = (unsigned __int64)s[v58 / 8];
      if ( v67 )
      {
        v124 = v49;
        v48 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        if ( (v60 & 0x1000) == 0 )
          v48 = "0123456789abcdefghijklmnopqrstuvwxyz";
        v130 = 0;
        v68 = 1;
        v70 = 16;
        goto LABEL_279;
      }
      if ( (v60 & 4) != 0 )
      {
        v91 = v62 < 6;
        v86 = v62 - 6;
        v87 = (FILE *)data;
        for ( j = v121; !v91; --v86 )
        {
          if ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v49)(32, data, v59) == -1 )
            return v47;
          ++v47;
          v91 = v86 <= 0;
        }
      }
      else
      {
        v86 = v62 - 5;
        v87 = (FILE *)data;
        j = v121;
      }
      if ( ((unsigned int (__fastcall *)(__int64, FILE *, unsigned __int64))v49)(40, v87, v59) != -1 )
      {
        if ( v49(110, v87) == -1 )
          return ++v47;
        if ( v49(105, v87) == -1 )
        {
          v47 += 2;
        }
        else if ( v49(108, v87) == -1 )
        {
          v47 += 3;
        }
        else if ( v49(41, v87) == -1 )
        {
          v47 += 4;
        }
        else
        {
          v47 += 5;
          if ( (*j & 4) != 0 || v86 <= 0 )
            goto LABEL_344;
          v95 = v86 + 1;
          while ( v49(32, v87) != -1 )
          {
            ++v47;
            if ( --v95 <= 1 )
              goto LABEL_344;
          }
        }
      }
      return v47;
    case 3:
      v67 = (unsigned __int64)s[v58 / 8];
      if ( (v60 & 0x20000) != 0 )
      {
        if ( (v60 & 4) != 0 )
        {
          v75 = v48;
          v74 = (FILE *)data;
        }
        else
        {
          v74 = (FILE *)data;
          v75 = v48;
          if ( v62 >= 2 )
          {
            while ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v49)(32, data, v59) != -1 )
            {
              ++v47;
              if ( --v62 <= 1 )
                goto LABEL_185;
            }
            return v47;
          }
LABEL_185:
          --v62;
        }
        if ( ((unsigned int (__fastcall *)(_QWORD, FILE *, unsigned __int64))v49)((unsigned __int8)v67, v74, v59) == -1 )
          return v47;
        ++v47;
        if ( (*v121 & 4) != 0 && v62 >= 2 )
        {
          v89 = v62 + 1;
          while ( v49(32, v74) != -1 )
          {
            ++v47;
            if ( --v89 <= 2 )
              goto LABEL_343;
          }
          return v47;
        }
LABEL_343:
        v48 = v75;
        goto LABEL_344;
      }
      v68 = (v60 >> 3) & 1;
      v130 = 0;
      v124 = v49;
      if ( (v60 & 0x400) != 0 )
      {
        v70 = 8;
      }
      else if ( (v60 & 0x800) != 0 )
      {
        v48 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        if ( (v60 & 0x1000) == 0 )
          v48 = "0123456789abcdefghijklmnopqrstuvwxyz";
        v70 = 16;
      }
      else if ( (v60 & 0x200) != 0 )
      {
        v70 = 10;
      }
      else
      {
        v69 = -(__int64)v67;
        if ( -(__int64)v67 < 1 )
          v69 = v67;
        v130 = v67 >> 63;
        v70 = 10;
        v67 = v69;
      }
LABEL_279:
      if ( v64 == -1 )
        v64 = 1;
      v96 = 0;
      if ( v67 )
      {
        do
        {
          v59 = v67 % v70;
          v139[v96-- + 1] = v48[v67 % v70];
          v91 = v70 <= v67;
          v67 /= v70;
        }
        while ( v91 );
      }
      v97 = v96 + v62;
      v98 = v96 + v64;
      if ( v68 && v70 == 8 && v98 <= 0 )
      {
        v139[v96-- + 1] = 48;
        --v97;
        goto LABEL_305;
      }
      if ( v98 <= 0 )
        goto LABEL_305;
      v128 = v68;
      v129 = v60;
      v99 = ~v98;
      if ( ~v98 < -3 || v98 == 2 )
        v99 = -2;
      v100 = &v139[-v99 - v64];
      v101 = v99 + v98 + 2;
      memset(v100, 48, v101);
      if ( v101 < 4 )
      {
        v102 = v98;
        LOWORD(v60) = v129;
        v68 = v128;
        goto LABEL_302;
      }
      v103 = v101 & 0xFFFFFFFFFFFFFFFCLL;
      v104 = (__m128i)(unsigned __int64)v96;
      v105 = 0;
      v59 = (((v101 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1;
      v106 = ((unsigned __int8)(((v101 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 7;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E8520);
      if ( (v101 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0x1C )
      {
        v59 = v106 - (((v101 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) - 1;
        v105 = 0;
        LOWORD(v60) = v129;
        v68 = v128;
        do
        {
          v104 = _mm_add_epi64(v104, si128);
          v105 = _mm_add_epi64(v105, si128);
          v59 += 8LL;
        }
        while ( v59 );
        if ( (((unsigned __int8)(((v101 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 7) == 0 )
          goto LABEL_300;
      }
      else
      {
        LOWORD(v60) = v129;
        v68 = v128;
        if ( (((unsigned __int8)(((v101 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 7) == 0 )
        {
LABEL_300:
          v109 = _mm_add_epi64(v104, v105);
          v96 = _mm_add_epi64(_mm_shuffle_epi32(v109, 78), v109).m128i_u64[0];
          if ( v101 == v103 )
          {
LABEL_304:
            v97 -= v98;
LABEL_305:
            v111 = v68 != 0 && v70 == 16;
            v112 = v97 - 2;
            if ( !v111 )
              v112 = v97;
            v113 = v112 - ((v130 | v60 & 3) != 0);
            v75 = v48;
            if ( (v60 & 0x104) == 0 )
            {
              while ( 1 )
              {
                v91 = v113-- <= 0;
                if ( v91 )
                  break;
                if ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v124)(32, data, v59) == -1 )
                  return v47;
                ++v47;
              }
            }
            if ( v130 )
            {
              v114 = 45;
            }
            else if ( (*v121 & 2) != 0 )
            {
              v114 = 43;
            }
            else
            {
              if ( (*v121 & 1) == 0 )
              {
LABEL_321:
                if ( v111 )
                {
                  v49 = v124;
                  if ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v124)(48, data, v59) == -1 )
                    return v47;
                  if ( (*((_BYTE *)v121 + 1) & 0x10) != 0 )
                    v115 = 88;
                  else
                    v115 = 120;
                  if ( v124(v115, (FILE *)data) == -1 )
                    return ++v47;
                  v47 += 2;
                }
                else
                {
                  v49 = v124;
                }
                if ( (*v121 & 0x104) == 0x100 )
                {
                  if ( v113 > 0 )
                  {
                    while ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v49)(48, data, v59) != -1 )
                    {
                      ++v47;
                      v91 = (v113 - 1 < 0) ^ __OFADD__(-1, v113) | (v113 == 1);
                      --v113;
                      if ( v91 )
                        goto LABEL_333;
                    }
                    return v47;
                  }
LABEL_333:
                  --v113;
                }
                if ( v96 < 0 )
                {
                  v116 = v96 - 1;
                  while ( ((unsigned int (__fastcall *)(_QWORD, void *, unsigned __int64))v49)(
                            (unsigned __int8)v139[v116 + 3],
                            data,
                            v59) != -1 )
                  {
                    ++v47;
                    if ( ++v116 >= -1 )
                      goto LABEL_338;
                  }
                  return v47;
                }
LABEL_338:
                if ( (*v121 & 4) != 0 && v113 > 0 )
                {
                  v117 = v113 + 1;
                  while ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v49)(32, data, v59) != -1 )
                  {
                    ++v47;
                    if ( --v117 <= 1 )
                      goto LABEL_343;
                  }
                  return v47;
                }
                goto LABEL_343;
              }
              v114 = 32;
            }
            if ( ((unsigned int (__fastcall *)(__int64, void *, unsigned __int64))v124)(v114, data, v59) == -1 )
              return v47;
            ++v47;
            goto LABEL_321;
          }
          v102 = v98 - v103;
LABEL_302:
          v110 = v102 + 1;
          do
          {
            --v96;
            --v110;
          }
          while ( v110 > 1 );
          goto LABEL_304;
        }
      }
      v108 = -v106;
      do
      {
        v104 = _mm_add_epi64(v104, (__m128i)-1LL);
        v105 = _mm_add_epi64(v105, (__m128i)-1LL);
        ++v108;
      }
      while ( v108 );
      goto LABEL_300;
    case 4:
      if ( (v60 & 0x40) != 0 || (v60 & 0x20) != 0 )
      {
        *(_QWORD *)s[v58 / 8] = v47;
      }
      else if ( (v60 & 0x10) != 0 )
      {
        *(_WORD *)s[v58 / 8] = v47;
      }
      else
      {
        *(_DWORD *)s[v58 / 8] = v47;
      }
      goto LABEL_344;
    case 7:
      v125 = v48;
      v137 = xmmword_4E6B90;
      *(_OWORD *)buffer = xmmword_4E6B80;
      v71 = strlen(buffer);
      if ( (v60 & 0x2000) != 0 )
      {
        v72 = v61;
      }
      else
      {
        v72 = -1;
        if ( (v60 & 0x4000) != 0 )
        {
          v72 = (__int64)s[4 * v61];
          if ( (v60 & 0x8000u) != 0 )
            goto LABEL_179;
          goto LABEL_188;
        }
      }
      if ( (v60 & 0x8000u) != 0 )
      {
LABEL_179:
        v73 = *(_QWORD *)&v133[v58 / 4 + 4];
        goto LABEL_190;
      }
LABEL_188:
      v73 = -1;
      if ( (v60 & 0x10000) != 0 )
        v73 = (__int64)s[4 * *(_QWORD *)&v133[v58 / 4 + 4]];
LABEL_190:
      v76 = &buffer[1];
      if ( (v60 & 4) != 0 )
      {
        buffer[1] = 45;
        v76 = &buffer[2];
        if ( (v60 & 2) == 0 )
        {
LABEL_192:
          if ( (v60 & 1) == 0 )
            goto LABEL_193;
          goto LABEL_212;
        }
      }
      else if ( (v60 & 2) == 0 )
      {
        goto LABEL_192;
      }
      *v76++ = 43;
      if ( (v60 & 1) == 0 )
      {
LABEL_193:
        if ( (v60 & 8) == 0 )
          goto LABEL_195;
LABEL_194:
        *v76++ = 35;
        goto LABEL_195;
      }
LABEL_212:
      *v76++ = 32;
      if ( (v60 & 8) != 0 )
        goto LABEL_194;
LABEL_195:
      v77 = 32 - v71;
      *v76 = 0;
      if ( v72 >= 0 )
      {
        if ( v72 >= 326 )
          v72 = 325;
        v78 = curl_msnprintf(v76, v77, "%ld", v72);
        v76 += v78;
        v77 -= v78;
      }
      if ( v73 >= 0 )
      {
        v79 = *(double *)&s[v58 / 8];
        for ( k = 324; v79 >= 10.0; --k )
          v79 = v79 / 10.0;
        v81 = k - 1;
        if ( v73 <= k )
          v81 = v73;
        v76 += curl_msnprintf(v76, v77, ".%ld", v81);
      }
      v82 = *v121;
      if ( (*v121 & 0x20) != 0 )
      {
        *v76++ = 108;
        v82 = *v121;
      }
      if ( (v82 & 0x40000) != 0 )
      {
        v83 = (32 * ((v82 & 0x1000) == 0)) | 0x45;
      }
      else
      {
        v83 = 102;
        if ( (v82 & 0x80000) != 0 )
          v83 = (32 * ((v82 & 0x1000) == 0)) | 0x47;
      }
      *v76 = v83;
      v76[1] = 0;
      sprintf((char *)endptr, buffer, *(double *)&s[v58 / 8], 10.0);
      v84 = (unsigned __int8)endptr[0];
      if ( !LOBYTE(endptr[0]) )
      {
LABEL_257:
        v48 = v125;
LABEL_344:
        v5 = *(const char **)v123;
        v123 += 8;
        v7 = (FILE *)data;
        v46 = v127;
        goto LABEL_127;
      }
      v85 = (char *)endptr + 1;
      while ( v49(v84, (FILE *)data) != -1 )
      {
        ++v47;
        v84 = *v85++;
        if ( !v84 )
          goto LABEL_257;
      }
      return v47;
    default:
      goto LABEL_344;
  }
}


// Address: 0x270c8b0 | Name: addbyter
int __fastcall addbyter(int output, FILE *data)
{
  int result; // eax

  result = -1;
  if ( data->_IO_read_ptr < data->_IO_read_end )
  {
    *(_BYTE *)(*(_QWORD *)&data->_flags)++ = output;
    ++data->_IO_read_ptr;
    return (unsigned __int8)output;
  }
  return result;
}


// Address: 0x270c8e0 | Name: curl_msnprintf
int curl_msnprintf(char *buffer, size_t maxlength, const char *format, ...)
{
  int result; // eax
  char *data; // [rsp+8h] [rbp-F0h] BYREF
  __int64 v5; // [rsp+10h] [rbp-E8h]
  size_t v6; // [rsp+18h] [rbp-E0h]
  va_list va; // [rsp+20h] [rbp-D8h] BYREF

  va_start(va, format);
  data = buffer;
  v5 = 0;
  v6 = maxlength;
  result = dprintf_formatf(&data, addbyter, format, va);
  if ( result != -1 && v6 )
  {
    if ( v6 == v5 )
      *(data - 1) = 0;
    else
      *data = 0;
  }
  return result;
}


// Address: 0x270c9c0 | Name: curl_maprintf
char *curl_maprintf(const char *format, ...)
{
  void *ptr[4]; // [rsp+0h] [rbp-F8h] BYREF
  va_list va; // [rsp+20h] [rbp-D8h] BYREF

  va_start(va, format);
  memset(ptr, 0, 28);
  if ( dprintf_formatf(ptr, alloc_addbyter, format, va) == -1 || LODWORD(ptr[3]) )
  {
    if ( ptr[2] )
      Curl_cfree(ptr[0]);
    return 0;
  }
  else if ( ptr[2] )
  {
    *((_BYTE *)ptr[0] + (unsigned __int64)ptr[1]) = 0;
    return (char *)ptr[0];
  }
  else
  {
    return Curl_cstrdup((const char *)&uri_string);
  }
}


// Address: 0x270cae0 | Name: alloc_addbyter
int __fastcall alloc_addbyter(int output, FILE *data)
{
  void *v2; // rax
  char **p_IO_read_ptr; // r15
  char *IO_read_ptr; // rcx
  unsigned __int64 IO_read_end; // rdx
  char *v6; // r14

  v2 = *(void **)&data->_flags;
  if ( *(_QWORD *)&data->_flags )
  {
    p_IO_read_ptr = &data->_IO_read_ptr;
    IO_read_ptr = data->_IO_read_ptr;
    IO_read_end = (unsigned __int64)data->_IO_read_end;
    if ( (unsigned __int64)(IO_read_ptr + 1) < IO_read_end )
    {
LABEL_8:
      IO_read_ptr[(_QWORD)v2] = output;
      ++*p_IO_read_ptr;
      return (unsigned __int8)output;
    }
    v6 = (char *)(2 * IO_read_end);
    if ( 2 * IO_read_end > IO_read_end )
    {
      v2 = Curl_crealloc(v2, 2 * IO_read_end);
      if ( v2 )
      {
        *(_QWORD *)&data->_flags = v2;
        data->_IO_read_end = v6;
        IO_read_ptr = data->_IO_read_ptr;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v2 = Curl_cmalloc(0x20u);
    *(_QWORD *)&data->_flags = v2;
    if ( v2 )
    {
      *(__m128i *)&data->_IO_read_ptr = _mm_slli_si128((__m128i)0x20uLL, 8);
      IO_read_ptr = 0;
      p_IO_read_ptr = &data->_IO_read_ptr;
      goto LABEL_8;
    }
  }
  LODWORD(data->_IO_read_base) = 1;
  return -1;
}


// Address: 0x270cb90 | Name: curl_mvaprintf
char *__fastcall curl_mvaprintf(const char *format, __va_list_tag *ap_save)
{
  void *ptr[5]; // [rsp+0h] [rbp-28h] BYREF

  memset(ptr, 0, 28);
  if ( dprintf_formatf(ptr, alloc_addbyter, format, ap_save) == -1 || LODWORD(ptr[3]) )
  {
    if ( ptr[2] )
      Curl_cfree(ptr[0]);
    return 0;
  }
  else if ( ptr[2] )
  {
    *((_BYTE *)ptr[0] + (unsigned __int64)ptr[1]) = 0;
    return (char *)ptr[0];
  }
  else
  {
    return Curl_cstrdup((const char *)&uri_string);
  }
}


// Address: 0x270cc20 | Name: curl_msprintf
int curl_msprintf(char *buffer, const char *format, ...)
{
  int result; // eax
  char *data; // [rsp+8h] [rbp-E0h] BYREF
  va_list va; // [rsp+10h] [rbp-D8h] BYREF

  va_start(va, format);
  data = buffer;
  result = dprintf_formatf(&data, storebuffer, format, va);
  *data = 0;
  return result;
}


// Address: 0x270ccd0 | Name: storebuffer
int __fastcall storebuffer(int output, FILE *data)
{
  *(_BYTE *)(*(_QWORD *)&data->_flags)++ = output;
  return (unsigned __int8)output;
}


// Address: 0x270cce0 | Name: curl_mprintf
int curl_mprintf(const char *format, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, format);
  return dprintf_formatf(stdout, (int (*)(int, FILE *))&fputc, format, va);
}


// Address: 0x270cd90 | Name: curl_mfprintf
int curl_mfprintf(FILE *whereto, const char *format, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, format);
  return dprintf_formatf(whereto, (int (*)(int, FILE *))&fputc, format, va);
}


// Address: 0x270ce30 | Name: curl_mvsprintf
int __fastcall curl_mvsprintf(char *buffer, const char *format, __va_list_tag *ap_save)
{
  int result; // eax
  char *v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = buffer;
  result = dprintf_formatf(&v4, storebuffer, format, ap_save);
  *v4 = 0;
  return result;
}


// Address: 0x270ce60 | Name: curl_mvprintf
int __fastcall curl_mvprintf(const char *format, __va_list_tag *ap_save)
{
  return dprintf_formatf(stdout, (int (*)(int, FILE *))&fputc, format, ap_save);
}


// Address: 0x270ce90 | Name: curl_mvfprintf
int __fastcall curl_mvfprintf(FILE *whereto, const char *format, __va_list_tag *ap_save)
{
  return dprintf_formatf(whereto, (int (*)(int, FILE *))&fputc, format, ap_save);
}


