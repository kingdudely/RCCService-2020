// Address: 0x280abc0 | Name: PS_Conv_ToFixed
FT_Fixed __fastcall PS_Conv_ToFixed(FT_Byte **cursor, FT_Byte *limit, FT_Long power_ten)
{
  FT_Byte *v3; // rcx
  FT_Byte v5; // al
  bool v6; // r12
  FT_Fixed v7; // r15
  FT_Byte *v8; // rbp
  char v9; // r11
  unsigned __int64 v10; // rcx
  FT_Long v11; // r9
  FT_Long v12; // r10
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  bool v16; // r10
  FT_Byte *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r9
  char v20; // bp
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  FT_Fixed v23; // r9
  FT_Byte *v24; // r10
  FT_Byte v25; // al
  bool v26; // bp
  __int64 v27; // r14
  __int64 v28; // rax
  __int64 v29; // r13
  int v30; // r12d
  unsigned __int64 v31; // rbp
  __int64 v32; // rdx
  int v33; // ebp
  __int64 v34; // rdx
  unsigned __int64 v35; // rbp
  FT_Byte *v36; // rax
  FT_Byte v37; // cl
  bool v38; // r13
  __int64 v39; // rbx
  bool v40; // al
  FT_Fixed v41; // rcx
  bool v42; // cc
  FT_Long v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r12
  char v46; // dl
  unsigned __int64 v47; // rax
  __int64 v48; // r14
  unsigned __int64 v49; // rax
  __int64 v50; // r12
  FT_Byte *v51; // r13
  __int64 v52; // rcx
  FT_Byte v53; // al
  __int64 v55; // r13
  int v56; // ecx
  unsigned __int64 v57; // rax
  __int64 v58; // rdx
  const FT_Char *v59; // rdx
  int v60; // r14d
  __int64 v61; // rax
  __int64 v62; // r14
  unsigned __int64 v63; // rax
  __int64 v64; // rcx
  bool v65; // [rsp+Ch] [rbp-5Ch]
  bool v66; // [rsp+Ch] [rbp-5Ch]
  __int64 v67; // [rsp+10h] [rbp-58h]
  bool v68; // [rsp+1Ch] [rbp-4Ch]
  bool v69; // [rsp+20h] [rbp-48h]
  __int64 v70; // [rsp+30h] [rbp-38h]

  v3 = *cursor;
  if ( *cursor >= limit )
    return 0;
  v5 = *v3;
  if ( *v3 == 45 || v5 == 43 )
  {
    if ( ++v3 == limit )
      return 0;
    v6 = v5 == 45;
    v5 = *v3;
    if ( *v3 == 46 )
    {
LABEL_6:
      v7 = 0;
      v8 = v3;
      v9 = 0;
      if ( v3 >= limit )
        goto LABEL_87;
      goto LABEL_7;
    }
  }
  else
  {
    v6 = 0;
    if ( v5 == 46 )
      goto LABEL_6;
  }
  if ( v3 >= limit )
    goto LABEL_81;
  if ( v5 == 45 || v5 == 43 )
  {
    v16 = v5 == 45;
    v17 = v3 + 1;
    if ( v3 + 1 == limit )
      goto LABEL_81;
  }
  else
  {
    v16 = 0;
    v17 = v3;
  }
  v18 = 0;
  if ( v17 < limit )
  {
    v19 = 0x100003601LL;
    v20 = 0;
    do
    {
      v21 = *v17;
      if ( v21 <= 0x20 && _bittest64(&v19, v21) )
        break;
      if ( (v21 & 0x80u) != 0LL )
        break;
      v22 = ft_char_table[v21 & 0x7F];
      if ( v22 < 0 || (char)v22 > 9 )
        break;
      if ( v18 <= 214748364 )
      {
        if ( v18 == 214748364 && (char)v22 > 7 )
        {
          v20 = 1;
          v18 = 214748364;
        }
        else
        {
          v18 = v22 + 10 * v18;
        }
      }
      else
      {
        v20 = 1;
      }
      ++v17;
    }
    while ( v17 < limit );
    if ( v20 )
      v18 = 0x7FFFFFFF;
  }
  v23 = -v18;
  if ( !v16 )
    v23 = v18;
  if ( v17 == v3 )
  {
LABEL_81:
    v7 = 0;
    v8 = v3;
    goto LABEL_82;
  }
  if ( v17 >= limit || *v17 != 35 )
    goto LABEL_151;
  v24 = v17 + 1;
  v7 = 0;
  if ( v17 + 1 >= limit )
    return 0;
  v8 = v3;
  if ( (unsigned __int64)(v23 - 2) > 0x22 )
  {
LABEL_82:
    if ( v3 == v8 )
      return 0;
    goto LABEL_83;
  }
  v25 = *v24;
  if ( *v24 == 45 || v25 == 43 )
  {
    v26 = v25 == 45;
    v24 = v17 + 2;
    if ( v17 + 2 == limit )
      goto LABEL_81;
    v27 = 2;
  }
  else
  {
    v27 = 1;
    v26 = 0;
  }
  v28 = 0x7FFFFFFF / (unsigned int)v23;
  if ( v24 >= limit )
  {
    v34 = 0;
    goto LABEL_78;
  }
  v69 = v26;
  v65 = v6;
  v29 = 0;
  v30 = 0;
  while ( 1 )
  {
    v31 = v17[v27];
    if ( v31 <= 0x20 )
    {
      v32 = 0x100003601LL;
      if ( _bittest64(&v32, v31) )
        break;
    }
    if ( (v31 & 0x80u) != 0LL )
      break;
    v33 = ft_char_table[v31 & 0x7F];
    if ( v33 < 0 || v23 <= v33 )
      break;
    LOBYTE(v24) = 1;
    if ( v29 <= v28 )
    {
      if ( v29 == v28 )
      {
        v34 = 0x7FFFFFFF / (unsigned int)v23;
        if ( (char)(0x7FFFFFFF % (unsigned int)v23) < v33 )
          goto LABEL_71;
      }
      v29 = v33 + v23 * v29;
      LODWORD(v24) = v30;
    }
    v34 = v29;
LABEL_71:
    v35 = (unsigned __int64)&v17[++v27];
    v29 = v34;
    v30 = (int)v24;
    if ( v35 >= (unsigned __int64)limit )
      goto LABEL_75;
  }
  LOBYTE(v24) = v30;
  v34 = v29;
LABEL_75:
  if ( (_BYTE)v24 )
    v34 = 0x7FFFFFFF;
  v6 = v65;
  v26 = v69;
LABEL_78:
  v23 = -v34;
  if ( !v26 )
    v23 = v34;
  if ( v27 == 1 )
    goto LABEL_81;
  v17 += v27;
LABEL_151:
  v8 = v17;
  v7 = v23;
  if ( v3 == v17 )
    return 0;
LABEL_83:
  if ( v7 <= 0x7FFF )
  {
    v7 = (unsigned __int64)(unsigned __int16)v7 << 16;
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  v3 = v8;
  if ( v8 >= limit )
  {
LABEL_87:
    v12 = 1;
    v11 = 0;
    goto LABEL_88;
  }
LABEL_7:
  if ( *v3 != 46 )
    goto LABEL_87;
  v10 = (unsigned __int64)(v3 + 1);
  if ( v10 >= (unsigned __int64)limit )
  {
    v12 = 1;
    v11 = 0;
    v8 = (FT_Byte *)v10;
  }
  else
  {
    v11 = 0;
    v12 = 1;
    v13 = 0x100003601LL;
    v8 = (FT_Byte *)v10;
    do
    {
      v14 = *v8;
      if ( v14 <= 0x20 && _bittest64(&v13, v14) )
        break;
      if ( (v14 & 0x80u) != 0LL )
        break;
      v15 = v14 & 0x7F;
      if ( v15 - 48 > 9 )
        break;
      if ( v11 <= 214748363 && v12 <= 214748363 )
      {
        v11 = ft_char_table[v15] + 10 * v11;
        if ( v7 || power_ten <= 0 )
          v12 *= 10LL;
        else
          --power_ten;
      }
      ++v8;
    }
    while ( v8 < limit );
  }
LABEL_88:
  v36 = v8 + 1;
  if ( v8 + 1 >= limit || (*v8 | 0x20) != 0x65 )
  {
    v40 = 0;
    goto LABEL_95;
  }
  v37 = *v36;
  if ( *v36 == 45 || v37 == 43 )
  {
    v38 = v37 == 45;
    v36 = v8 + 2;
    if ( v8 + 2 == limit )
      return 0;
    v39 = 2;
  }
  else
  {
    v39 = 1;
    v38 = 0;
  }
  v66 = v6;
  if ( v36 >= limit )
  {
    v44 = 0;
  }
  else
  {
    v44 = 0;
    v45 = 0x100003601LL;
    v46 = 0;
    do
    {
      v47 = v8[v39];
      if ( v47 <= 0x20 && _bittest64(&v45, v47) )
        break;
      if ( (v47 & 0x80u) != 0LL )
        break;
      v48 = ft_char_table[v47 & 0x7F];
      if ( v48 < 0 || (char)v48 > 9 )
        break;
      if ( v44 <= 214748364 )
      {
        if ( v44 == 214748364 && (char)v48 > 7 )
        {
          v46 = 1;
          v44 = 214748364;
        }
        else
        {
          v44 = v48 + 10 * v44;
        }
      }
      else
      {
        v46 = 1;
      }
      v49 = (unsigned __int64)&v8[++v39];
    }
    while ( v49 < (unsigned __int64)limit );
    if ( v46 )
      v44 = 0x7FFFFFFF;
  }
  v50 = -v44;
  if ( !v38 )
    v50 = v44;
  if ( v39 == 1 )
    return 0;
  if ( &v8[v39] >= limit || v8[v39] != 35 )
    goto LABEL_178;
  v51 = &v8[v39 + 1];
  v41 = 0;
  if ( v51 >= limit || (unsigned __int64)(v50 - 2) > 0x22 )
    return v41;
  v52 = v39 + 1;
  v53 = *v51;
  if ( *v51 == 45 || v53 == 43 )
  {
    v68 = v53 == 45;
    v51 = &v8[v39 + 2];
    if ( v51 == limit )
      return 0;
    v39 += 2;
  }
  else
  {
    v68 = 0;
    ++v39;
  }
  v67 = 0x7FFFFFFF / (unsigned int)v50;
  if ( v51 >= limit )
  {
    v62 = 0;
    if ( v39 != v52 )
      goto LABEL_175;
    return 0;
  }
  v70 = v52;
  v55 = 0;
  v56 = 0;
  while ( 2 )
  {
    v57 = v8[v39];
    if ( v57 > 0x20 || (v58 = 0x100003601LL, !_bittest64(&v58, v57)) )
    {
      if ( (v57 & 0x80u) == 0LL )
      {
        v59 = ft_char_table;
        v60 = ft_char_table[v57 & 0x7F];
        if ( v60 >= 0 )
        {
          v61 = ft_char_table[v57 & 0x7F];
          if ( v50 > v60 )
          {
            LOBYTE(v59) = 1;
            if ( v55 > v67 )
              goto LABEL_166;
            if ( v55 != v67
              || (LODWORD(v59) = 0x7FFFFFFF / (unsigned int)v50,
                  LOBYTE(v59) = 1,
                  v42 = (char)(0x7FFFFFFF % (unsigned int)v50) < v60,
                  v62 = 0x7FFFFFFF / (unsigned int)v50,
                  !v42) )
            {
              v55 = v61 + v50 * v55;
              LODWORD(v59) = v56;
LABEL_166:
              v62 = v55;
            }
            v63 = (unsigned __int64)&v8[++v39];
            v55 = v62;
            v56 = (int)v59;
            if ( v63 >= (unsigned __int64)limit )
              goto LABEL_172;
            continue;
          }
        }
      }
    }
    break;
  }
  LOBYTE(v59) = v56;
  v62 = v55;
LABEL_172:
  if ( (_BYTE)v59 )
    v62 = 0x7FFFFFFF;
  if ( v39 == v70 )
    return 0;
LABEL_175:
  v50 = -v62;
  if ( !v68 )
    v50 = v62;
  if ( v39 == 1 )
    return 0;
LABEL_178:
  v8 += v39;
  if ( v50 <= 1000 )
  {
    v64 = 0;
    v40 = v50 < -1000;
    if ( v50 >= -1000 )
      v64 = v50;
    power_ten += v64;
  }
  else
  {
    v9 = 1;
    v40 = 0;
  }
  v6 = v66;
LABEL_95:
  *cursor = v8;
  if ( !(v7 | v11) )
    return 0;
  if ( v9 )
    goto LABEL_97;
  if ( v40 )
    return 0;
  if ( power_ten <= 0 )
  {
LABEL_109:
    if ( power_ten >= 0 )
    {
LABEL_118:
      if ( v11 )
        v7 += FT_DivFix(v11, v12);
      goto LABEL_98;
    }
    v43 = power_ten - 1;
    v41 = 0;
    while ( 1 )
    {
      if ( v12 >= 214748364 )
        v11 /= 10LL;
      if ( (unsigned __int64)(v7 + 9) <= 0x12 && !v11 )
        break;
      if ( v12 < 214748364 )
        v12 *= 10LL;
      v7 /= 10LL;
      if ( ++v43 >= -1 )
        goto LABEL_118;
    }
  }
  else
  {
    while ( v7 <= 214748363 )
    {
      if ( v11 < 214748364 )
      {
        v11 *= 10LL;
      }
      else
      {
        if ( v12 == 1 )
          break;
        v12 /= 10LL;
      }
      v7 *= 10LL;
      v42 = power_ten-- <= 1;
      if ( v42 )
        goto LABEL_109;
    }
LABEL_97:
    v7 = 0x7FFFFFFF;
LABEL_98:
    v41 = -v7;
    if ( !v6 )
      return v7;
  }
  return v41;
}


// Address: 0x280b460 | Name: t1_decrypt
void __fastcall t1_decrypt(FT_Byte *buffer, FT_Offset length, FT_UShort seed)
{
  int v3; // edx
  unsigned int v4; // eax
  FT_Offset i; // r9
  int v6; // r8d
  int v7; // ecx

  if ( (__int64)length > 0 )
  {
    if ( (unsigned int)length < length )
      length = (unsigned int)length;
    if ( length )
    {
      v3 = seed;
      v4 = 1;
      for ( i = 0; i < length; i = v4++ )
      {
        v6 = buffer[i];
        v7 = v6 ^ HIBYTE(seed);
        *(_DWORD *)&seed = (unsigned __int16)(-12691 * (v6 + seed) + 22719);
        buffer[i] = v7;
      }
    }
  }
}


