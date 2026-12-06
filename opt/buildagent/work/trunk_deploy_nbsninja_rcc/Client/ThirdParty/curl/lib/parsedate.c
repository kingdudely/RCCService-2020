// Address: 0x2717230 | Name: curl_getdate
time_t __fastcall curl_getdate(const char *p, const time_t *now)
{
  char v2; // al
  int v3; // r13d
  const char *v4; // rcx
  signed int v5; // r14d
  int v6; // esi
  const char *v7; // r15
  const char *v8; // rcx
  __int64 v9; // rax
  size_t v10; // rax
  unsigned int v11; // ebp
  int *v12; // r12
  int v13; // ebx
  __int64 v14; // rax
  int v15; // ecx
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rsi
  bool v19; // al
  int v20; // ecx
  bool v21; // bl
  int v22; // ebp
  int v23; // r9d
  const tzinfo *i; // r10
  __int64 v25; // rdi
  char v26; // si
  const tzinfo *v27; // rbp
  char v28; // dl
  char v29; // cl
  char v30; // cl
  const char *const *v31; // r9
  const char *v32; // rdi
  char *v33; // rbp
  char v34; // si
  char v35; // cl
  char v36; // dl
  char v37; // dl
  const char *const *v38; // r9
  const char *v39; // rdi
  char *v40; // rbp
  char v41; // si
  char v42; // dl
  char v43; // cl
  char v44; // cl
  char v45; // bl
  unsigned int v46; // eax
  int v47; // ecx
  int v48; // esi
  int v49; // eax
  int v50; // edx
  int v51; // r11d
  int v52; // r10d
  signed int v53; // esi
  __int64 v54; // rcx
  __int64 v55; // rsi
  int v56; // edx
  __int64 v57; // rax
  __int64 v58; // rdi
  time_t v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rsi
  time_t result; // rax
  _BOOL4 v63; // [rsp+Ch] [rbp-8Ch]
  int v64; // [rsp+10h] [rbp-88h]
  int v65; // [rsp+14h] [rbp-84h] BYREF
  unsigned int v66; // [rsp+18h] [rbp-80h]
  int v67; // [rsp+1Ch] [rbp-7Ch] BYREF
  int v68; // [rsp+20h] [rbp-78h] BYREF
  int v69; // [rsp+24h] [rbp-74h] BYREF
  unsigned __int64 v70; // [rsp+28h] [rbp-70h]
  int v71; // [rsp+34h] [rbp-64h]
  const char *v72; // [rsp+38h] [rbp-60h]
  char s[16]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v74; // [rsp+50h] [rbp-48h]
  unsigned __int64 v75; // [rsp+60h] [rbp-38h]

  v75 = __readfsqword(0x28u);
  v69 = -1;
  v68 = -1;
  v65 = -1;
  v2 = *p;
  if ( !*p )
  {
    v5 = -1;
    v49 = -1;
    v50 = -1;
    v51 = -1;
    goto LABEL_128;
  }
  v3 = -1;
  v4 = p;
  v5 = -1;
  v66 = -1;
  v6 = 0;
  v70 = 0xFFFFFFFFLL;
  v63 = 0;
  v64 = -1;
  v72 = p;
  v7 = p;
  do
  {
    v8 = v4 + 1;
    while ( v2 < 0 || (ascii[(unsigned __int8)v2] & 7) == 0 )
    {
      v7 = v8;
      v2 = *v8++;
      if ( !v2 )
      {
        v7 = v8 - 1;
        break;
      }
    }
    v9 = *(unsigned __int8 *)v7;
    if ( (v9 & 0x80u) == 0LL )
    {
      if ( (ascii[v9] & 3) != 0 )
      {
        v71 = v6;
        v74 = 0;
        *(_OWORD *)s = 0;
        if ( (unsigned int)__isoc99_sscanf(v7, "%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]", s) )
          v10 = strlen(s);
        else
          v10 = 0;
        if ( v3 == -1 )
        {
          v31 = Curl_wkday;
          if ( v10 > 3 )
            v31 = weekday;
          v3 = 0;
          while ( 1 )
          {
            v32 = *v31;
            if ( s[0] )
            {
              v33 = &s[1];
              v34 = s[0];
              while ( 1 )
              {
                v35 = *v32;
                if ( !*v32 )
                  break;
                v36 = v34;
                if ( (unsigned __int8)(v34 - 97) < 0x1Au )
                  v36 = v34 - 32;
                if ( (unsigned __int8)(v35 - 97) < 0x1Au )
                  v35 -= 32;
                if ( v36 != v35 )
                  break;
                ++v32;
                v34 = *v33++;
                if ( !v34 )
                  goto LABEL_61;
              }
            }
            else
            {
LABEL_61:
              v34 = 0;
            }
            if ( (unsigned __int8)(v34 - 97) < 0x1Au )
              v34 -= 32;
            v37 = *v32;
            if ( (unsigned __int8)(*v32 - 97) < 0x1Au )
              v37 -= 32;
            if ( v34 == v37 )
              break;
            ++v31;
            if ( (unsigned int)++v3 >= 7 )
            {
              v3 = -1;
              if ( v5 != -1 )
                goto LABEL_26;
              goto LABEL_69;
            }
          }
        }
        else if ( v5 == -1 )
        {
LABEL_69:
          v5 = 0;
          v38 = Curl_month;
          while ( 1 )
          {
            v39 = *v38;
            if ( s[0] )
            {
              v40 = &s[1];
              v41 = s[0];
              while ( 1 )
              {
                v42 = *v39;
                if ( !*v39 )
                  break;
                if ( (unsigned __int8)(v41 - 97) < 0x1Au )
                  v43 = v41 - 32;
                else
                  v43 = v41;
                if ( (unsigned __int8)(v42 - 97) < 0x1Au )
                  v42 -= 32;
                if ( v43 != v42 )
                  break;
                ++v39;
                v41 = *v40++;
                if ( !v41 )
                  goto LABEL_80;
              }
            }
            else
            {
LABEL_80:
              v41 = 0;
            }
            if ( (unsigned __int8)(v41 - 97) < 0x1Au )
              v41 -= 32;
            v44 = *v39;
            if ( (unsigned __int8)(*v39 - 97) < 0x1Au )
              v44 -= 32;
            if ( v41 == v44 )
              break;
            ++v38;
            if ( (unsigned int)++v5 >= 0xC )
            {
              v5 = -1;
              if ( v64 == -1 )
                goto LABEL_27;
              return -1;
            }
          }
        }
        else
        {
LABEL_26:
          if ( v64 != -1 )
            return -1;
LABEL_27:
          v23 = 0;
          for ( i = tz; ; ++i )
          {
            if ( s[0] )
            {
              v25 = 0;
              v26 = s[0];
              v27 = i;
              while ( 1 )
              {
                v28 = i->name[v25];
                if ( !v28 )
                  break;
                if ( (unsigned __int8)(v26 - 97) < 0x1Au )
                  v29 = v26 - 32;
                else
                  v29 = v26;
                if ( (unsigned __int8)(v28 - 97) < 0x1Au )
                  v28 -= 32;
                if ( v29 != v28 )
                {
                  v27 = (const tzinfo *)((char *)i + v25);
                  break;
                }
                v27 = (const tzinfo *)((char *)v27 + 1);
                v26 = s[++v25];
                if ( !v26 )
                {
                  v26 = 0;
                  break;
                }
              }
            }
            else
            {
              v26 = 0;
              v27 = i;
            }
            if ( (unsigned __int8)(v26 - 97) < 0x1Au )
              v26 -= 32;
            v30 = v27->name[0];
            if ( (unsigned __int8)(v27->name[0] - 97) < 0x1Au )
              v30 -= 32;
            if ( v26 == v30 )
              break;
            if ( (unsigned int)++v23 >= 0x45 )
              return -1;
          }
          v64 = 60 * i->offset;
        }
        v7 += v10;
        goto LABEL_90;
      }
      if ( (unsigned __int64)(v9 - 48) <= 9 )
      {
        v71 = v6;
        v11 = v66;
        v67 = 0;
        if ( v65 == -1 )
        {
          if ( (unsigned int)__isoc99_sscanf(v7, "%02d:%02d:%02d%n", &v69, &v68, &v65, &v67) == 3 )
          {
            v7 += v67;
            goto LABEL_90;
          }
          if ( v65 == -1 && (unsigned int)__isoc99_sscanf(v7, "%02d:%02d%n", &v69, &v68, &v67) == 2 )
          {
            v7 += v67;
            v65 = 0;
            goto LABEL_90;
          }
        }
        v12 = __errno_location();
        v13 = *v12;
        *v12 = 0;
        v14 = strtol(v7, (char **)s, 10);
        v15 = *v12;
        if ( *v12 != v13 )
          *v12 = v13;
        if ( v15 || (unsigned __int64)(v14 + 0x80000000LL) >> 32 )
          return -1;
        v16 = v11;
        v17 = v14 & 0x7FFFFFFF;
        v18 = *(_QWORD *)s - (_QWORD)v7;
        if ( v64 == -1 && v7 > v72 && (unsigned int)v17 <= 0x578 && v18 == 4 )
        {
          v45 = *(v7 - 1);
          if ( v45 == 45 || v45 == 43 )
          {
            v46 = 60
                * (60 * ((unsigned int)(5243 * ((unsigned __int16)v14 >> 2)) >> 17) + (unsigned __int16)v14 % 0x64u);
            v47 = -v46;
            if ( v45 != 43 )
              v47 = v46;
            v64 = v47;
            v19 = 1;
          }
          else
          {
            v64 = -1;
            v19 = 0;
          }
          v22 = v70;
          v20 = v16;
          v48 = v63;
          if ( v16 != -1 )
          {
LABEL_114:
            v66 = v20;
            if ( v22 == -1 && v48 == 1 && !v19 )
            {
              if ( (unsigned int)v17 <= 0x63 )
              {
                if ( (unsigned int)v17 < 0x47 )
                  v17 = (unsigned int)(v17 + 2000);
                else
                  v17 = (unsigned int)(v17 + 1900);
              }
              v63 = v20 != -1;
              v70 = v17;
              v7 = *(const char **)s;
            }
            else
            {
              v63 = v48;
              if ( !v19 )
                return -1;
              v7 = *(const char **)s;
            }
            goto LABEL_90;
          }
LABEL_109:
          if ( !v48 && !v19 )
          {
            v19 = (unsigned int)(v17 - 1) < 0x1F;
            v20 = -1;
            if ( (unsigned int)(v17 - 1) < 0x1F )
              v20 = v17;
            v48 = 1;
          }
          goto LABEL_114;
        }
        v19 = 0;
        v20 = v11;
        v21 = v11 == -1;
        if ( v11 == -1 )
        {
          v22 = v70;
          if ( (v5 & (unsigned int)v70) == 0xFFFFFFFF && v18 == 8 )
          {
            v70 = (unsigned int)v17 / 0x2710uLL;
            v5 = (unsigned int)v17 % 0x2710 / 0x64 - 1;
            v66 = (unsigned int)v17 % 0x64;
            v7 = *(const char **)s;
LABEL_90:
            v6 = v71;
            goto LABEL_91;
          }
        }
        else
        {
          v22 = v70;
        }
        v48 = v63;
        if ( !v21 )
          goto LABEL_114;
        goto LABEL_109;
      }
    }
LABEL_91:
    if ( (unsigned int)++v6 > 5 )
      break;
    v2 = *v7;
    v4 = v7;
  }
  while ( *v7 );
  v52 = v65;
  v50 = v70;
  v49 = v66;
  v51 = v64;
  if ( v65 == -1 )
  {
LABEL_128:
    v69 = 0;
    v68 = 0;
    v65 = 0;
    v52 = 0;
  }
  if ( v50 < 1583 || v5 == -1 || v49 == -1 || v52 > 60 || v5 > 11 || v49 > 31 || v69 > 23 || v68 > 59 )
    return -1;
  if ( v5 < 0 )
  {
    v50 += (11 - v5) / 12;
    v53 = 12 * ((11 - v5) / 12) + v5;
  }
  else
  {
    v53 = v5;
  }
  v54 = 60
      * (v68
       + 60
       * (v69
        + 24
        * ((v50 - (v5 < 2)) / 4
         + (v50 - (v5 < 2)) / -100
         + (v50 - (v5 < 2)) / 400
         - 477
         + 365LL * (v50 - 1970)
         + dword_5F4F60[v53]
         + (__int64)v49)));
  v55 = v54 + v52;
  v56 = 0;
  if ( v51 != -1 )
    v56 = v51;
  v57 = v54 + v52 - 86400;
  v58 = v56;
  v59 = 0x7FFFFFFFFFFFFFFFLL;
  v60 = 0x7FFFFFFFFFFFFFFFLL - v56;
  v61 = v58 + v55 - 86400;
  if ( v57 <= v60 )
    v59 = v61;
  if ( (int)v58 > 0 )
  {
    if ( v57 <= v60 )
      goto LABEL_150;
    return -1;
  }
  v59 = v61;
LABEL_150:
  result = 0;
  if ( v59 != -1 )
    return v59;
  return result;
}


// Address: 0x2729db0 | Name: Curl_gmtime
CURLcode __fastcall Curl_gmtime(time_t intime, tm *store)
{
  bool v2; // zf
  CURLcode result; // eax
  time_t v4; // [rsp+0h] [rbp-8h] BYREF

  v4 = intime;
  v2 = gmtime_r(&v4, store) == 0;
  result = CURLE_BAD_FUNCTION_ARGUMENT;
  if ( !v2 )
    return CURLE_OK;
  return result;
}


