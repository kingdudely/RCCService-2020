// Address: 0x279bce0 | Name: _ZN12rapidjson1108internal6u32toaEjPc
char *__fastcall rapidjson110::internal::u32toa(uint32_t value, char *buffer)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rcx
  char *v7; // rcx
  char *result; // rax
  uint32_t v9; // eax
  uint32_t v10; // edx
  char v11; // cl
  char v12; // al
  char *v13; // rsi
  char *v14; // rax
  char *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // esi
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rdx
  char v23; // r10

  if ( value <= 0x270F )
  {
    v2 = 2LL * ((unsigned __int16)value % 0x64u);
    if ( value < 0x3E8 )
    {
      if ( value < 0x64 )
      {
        if ( value < 0xA )
          goto LABEL_10;
        goto LABEL_9;
      }
    }
    else
    {
      *buffer++ = byte_5F6D10[2 * ((unsigned int)(5243 * ((unsigned __int16)value >> 2)) >> 17)];
    }
    *buffer++ = byte_5F6D10[(unsigned __int16)(2 * ((unsigned __int16)value / 0x64u)) | 1LL];
LABEL_9:
    *buffer++ = byte_5F6D10[v2];
LABEL_10:
    v7 = &byte_5F6D10[(unsigned __int16)v2 | 1];
    result = buffer + 1;
    goto LABEL_21;
  }
  if ( value <= 0x5F5E0FF )
  {
    v3 = (value / 0x7A120) & 0xFFFFFFFE;
    v4 = 2LL * ((unsigned __int16)(value / 0x2710) % 0x64u);
    v5 = 2 * (value % 0x2710 / 0x64uLL);
    v6 = 2LL * (value % 0x2710 % 0x64);
    if ( value < (unsigned int)&unk_989680 )
    {
      if ( value < 0xF4240 )
      {
        if ( value < 0x186A0 )
          goto LABEL_16;
        goto LABEL_15;
      }
    }
    else
    {
      *buffer++ = byte_5F6D10[v3];
    }
    *buffer++ = byte_5F6D10[(unsigned int)v3 | 1LL];
LABEL_15:
    *buffer++ = byte_5F6D10[v4];
LABEL_16:
    *buffer = byte_5F6D10[(unsigned __int16)v4 | 1LL];
    buffer[1] = byte_5F6D10[v5];
    buffer[2] = byte_5F6D10[(unsigned int)v5 | 1LL];
    buffer[3] = byte_5F6D10[v6];
    v7 = &byte_5F6D10[(unsigned int)v6 | 1];
    v14 = buffer;
    buffer += 4;
    result = v14 + 5;
    goto LABEL_21;
  }
  v9 = value / 0x5F5E100;
  v10 = value % 0x5F5E100;
  if ( value < 0x3B9ACA00 )
  {
    *buffer = v9 + 48;
    v13 = buffer + 1;
  }
  else
  {
    v11 = byte_5F6D10[2 * v9];
    v12 = byte_5F6D10[2 * v9 + 1];
    *buffer = v11;
    buffer[1] = v12;
    v13 = buffer + 2;
  }
  v15 = v13;
  v16 = v10;
  v17 = v10 / 0x2710;
  v18 = v10 % 0x2710;
  v19 = (unsigned __int64)(1125899907 * v16) >> 50;
  v20 = v17 % 0x64;
  v21 = (unsigned __int64)(1374389535 * v18) >> 37;
  v22 = (unsigned int)v18 % 0x64;
  v23 = byte_5F6D10[2 * v19];
  LOBYTE(v19) = byte_5F6D10[2 * v19 + 1];
  *v15 = v23;
  v15[1] = v19;
  LOBYTE(v19) = byte_5F6D10[2 * v20];
  LOBYTE(v20) = byte_5F6D10[2 * v20 + 1];
  v15[2] = v19;
  v15[3] = v20;
  LOBYTE(v20) = byte_5F6D10[2 * v21];
  LOBYTE(v21) = byte_5F6D10[2 * v21 + 1];
  v15[4] = v20;
  v15[5] = v21;
  v15[6] = byte_5F6D10[2 * v22];
  v7 = &byte_5F6D10[(2 * (_DWORD)v22) | 1];
  buffer = v15 + 7;
  result = v15 + 8;
LABEL_21:
  *buffer = *v7;
  return result;
}


// Address: 0x279bf80 | Name: _ZN12rapidjson1108internal6u64toaEmPc
char *__fastcall rapidjson110::internal::u64toa(uint64_t value, char *buffer)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r14
  __int64 v4; // r11
  unsigned __int64 v5; // r10
  __int64 v6; // rdx
  uint64_t v7; // r8
  uint64_t v8; // r15
  uint64_t v9; // r9
  uint64_t v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  uint64_t v15; // rax
  uint64_t v16; // r8
  char *v17; // rsi
  char *v18; // rax
  char *v19; // rdi
  char *v20; // rdi
  char *v21; // rdi
  unsigned int v22; // ecx
  __int64 v23; // rax
  char v24; // dl
  __int64 v25; // rax
  char v26; // bl
  char v27; // cl
  char *v28; // rdi
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r8
  unsigned int v31; // kr00_4
  unsigned int v32; // ebx
  __int64 v33; // rdx
  unsigned __int64 v34; // r9
  __int64 v35; // rbx
  unsigned __int64 v36; // r10
  __int64 v37; // rdx
  unsigned int v38; // r11d
  __int64 v39; // r14
  __int64 v40; // rsi
  unsigned __int64 v41; // r8
  __int64 v42; // r11
  char v43; // bp

  if ( value <= 0x5F5E0FF )
  {
    if ( (unsigned int)value <= 0x270F )
    {
      v2 = 2LL * ((unsigned __int16)value % 0x64u);
      if ( (unsigned int)value < 0x3E8 )
      {
        if ( (unsigned int)value < 0x64 )
        {
          if ( (unsigned int)value < 0xA )
            goto LABEL_15;
          goto LABEL_14;
        }
      }
      else
      {
        *buffer++ = byte_5F6D10[2 * ((unsigned int)(5243 * ((unsigned __int16)value >> 2)) >> 17)];
      }
      *buffer++ = byte_5F6D10[(unsigned __int16)(2 * ((unsigned __int16)value / 0x64u)) | 1LL];
LABEL_14:
      *buffer++ = byte_5F6D10[v2];
LABEL_15:
      v18 = &byte_5F6D10[(unsigned __int16)v2 | 1];
      v19 = buffer + 1;
      goto LABEL_44;
    }
    v11 = ((unsigned int)value / 0x7A120) & 0xFFFFFFFE;
    v12 = 2LL * ((unsigned __int16)((unsigned int)value / 0x2710) % 0x64u);
    v13 = 2 * ((unsigned int)value % 0x2710 / 0x64uLL);
    v14 = 2LL * ((unsigned int)value % 0x2710 % 0x64);
    if ( value < (unsigned __int64)&unk_989680 )
    {
      if ( value < 0xF4240 )
      {
        if ( value < 0x186A0 )
          goto LABEL_27;
        goto LABEL_26;
      }
    }
    else
    {
      *buffer++ = byte_5F6D10[v11];
    }
    *buffer++ = byte_5F6D10[(unsigned int)v11 | 1LL];
LABEL_26:
    *buffer++ = byte_5F6D10[v12];
LABEL_27:
    *buffer = byte_5F6D10[(unsigned __int16)v12 | 1LL];
    buffer[1] = byte_5F6D10[v13];
    buffer[2] = byte_5F6D10[(unsigned int)v13 | 1LL];
    buffer[3] = byte_5F6D10[v14];
    v18 = &byte_5F6D10[(unsigned int)v14 | 1];
    v21 = buffer;
    buffer += 4;
    v19 = v21 + 5;
    goto LABEL_44;
  }
  if ( value < 0x2386F26FC10000LL )
  {
    v3 = ((unsigned int)(value / 0x5F5E100) / 0x7A120uLL) & 0xFFFFFFFE;
    v4 = 2LL * ((unsigned __int16)((unsigned int)(value / 0x5F5E100) / 0x2710) % 0x64u);
    v5 = 2 * ((unsigned int)(value / 0x5F5E100) % 0x2710 / 0x64uLL);
    v6 = 2LL * ((unsigned int)(value / 0x5F5E100) % 0x2710 % 0x64);
    v7 = (value % 0x5F5E100 / 0x7A120) & 0x1FE;
    v8 = 2 * (value % 0x5F5E100 / 0x2710 % 0x64);
    v9 = 2 * (value % 0x5F5E100 % 0x2710 / 0x64);
    v10 = 2 * (value % 0x5F5E100 % 0x2710 % 0x64);
    if ( value < 0x38D7EA4C68000LL )
    {
      if ( value < 0x5AF3107A4000LL )
      {
        if ( value >> 13 < 0x48C27395 )
        {
          if ( value >> 12 < 0xE8D4A51 )
          {
            if ( value >> 11 < 0x2E90EDD )
            {
              if ( value >> 10 < (unsigned __int64)&unk_9502F9 )
              {
                if ( value < 0x3B9ACA00 )
                  goto LABEL_23;
                goto LABEL_22;
              }
LABEL_21:
              *buffer++ = byte_5F6D10[(unsigned int)v5 | 1LL];
LABEL_22:
              *buffer++ = byte_5F6D10[v6];
LABEL_23:
              *buffer = byte_5F6D10[(unsigned int)v6 | 1LL];
              buffer[1] = byte_5F6D10[v7];
              buffer[2] = byte_5F6D10[(unsigned int)v7 | 1LL];
              buffer[3] = byte_5F6D10[v8];
              buffer[4] = byte_5F6D10[(unsigned int)v8 | 1LL];
              buffer[5] = byte_5F6D10[v9];
              buffer[6] = byte_5F6D10[(unsigned int)v9 | 1LL];
              buffer[7] = byte_5F6D10[v10];
              v18 = &byte_5F6D10[(unsigned int)v10 | 1];
              v20 = buffer;
              buffer += 8;
              v19 = v20 + 9;
              goto LABEL_44;
            }
LABEL_20:
            *buffer++ = byte_5F6D10[v5];
            goto LABEL_21;
          }
LABEL_19:
          *buffer++ = byte_5F6D10[(unsigned __int16)v4 | 1LL];
          goto LABEL_20;
        }
LABEL_18:
        *buffer++ = byte_5F6D10[v4];
        goto LABEL_19;
      }
    }
    else
    {
      *buffer++ = byte_5F6D10[v3];
    }
    *buffer++ = byte_5F6D10[(unsigned int)v3 | 1LL];
    goto LABEL_18;
  }
  v15 = value / 0x2386F26FC10000LL;
  v16 = value % 0x2386F26FC10000LL;
  if ( (unsigned int)(value / 0x2386F26FC10000LL) > 9 )
  {
    if ( (unsigned int)v15 > 0x63 )
    {
      v22 = (unsigned int)(5243 * ((unsigned __int16)v15 >> 2)) >> 17;
      if ( (unsigned int)v15 > 0x3E7 )
      {
        v25 = (unsigned __int16)v15 % 0x64u;
        v26 = byte_5F6D10[2 * (unsigned __int16)v22];
        v27 = byte_5F6D10[2 * (unsigned __int16)v22 + 1];
        *buffer = v26;
        buffer[1] = v27;
        buffer[2] = byte_5F6D10[2 * v25];
        buffer[3] = byte_5F6D10[(unsigned __int16)(2 * v25) | 1];
        v17 = buffer + 4;
      }
      else
      {
        *buffer = v22 + 48;
        v23 = (unsigned __int16)v15 % 0x64u;
        v24 = byte_5F6D10[2 * v23];
        LOBYTE(v23) = byte_5F6D10[2 * v23 + 1];
        buffer[1] = v24;
        buffer[2] = v23;
        v17 = buffer + 3;
      }
    }
    else
    {
      *buffer = byte_5F6D10[2 * (unsigned int)v15];
      buffer[1] = byte_5F6D10[(2 * (_DWORD)v15) | 1];
      v17 = buffer + 2;
    }
  }
  else
  {
    *buffer = v15 + 48;
    v17 = buffer + 1;
  }
  v28 = v17;
  v29 = v16 / 0x5F5E100;
  v30 = v16 % 0x5F5E100;
  v31 = v29;
  v32 = (unsigned int)v29 / 0x2710;
  v33 = (unsigned int)v29 % 0x2710;
  v34 = v31 / 0xF4240uLL;
  v35 = v32 % 0x64;
  v36 = (unsigned __int64)(1374389535 * v33) >> 37;
  v37 = (unsigned int)v33 % 0x64;
  v38 = (unsigned int)v30 % 0x2710;
  v39 = ((unsigned int)v30 / 0x7A120) & 0x1FE;
  v40 = (unsigned int)v30 / 0x2710 % 0x64;
  v41 = (unsigned int)v30 % 0x2710 / 0x64uLL;
  v42 = v38 - 100 * (_DWORD)v41;
  v43 = byte_5F6D10[2 * v34];
  LOBYTE(v34) = byte_5F6D10[2 * v34 + 1];
  *v28 = v43;
  v28[1] = v34;
  LOBYTE(v34) = byte_5F6D10[2 * v35];
  LOBYTE(v35) = byte_5F6D10[2 * v35 + 1];
  v28[2] = v34;
  v28[3] = v35;
  LOBYTE(v34) = byte_5F6D10[2 * v36 + 1];
  v28[4] = byte_5F6D10[2 * v36];
  v28[5] = v34;
  LOBYTE(v35) = byte_5F6D10[2 * v37];
  LOBYTE(v37) = byte_5F6D10[2 * v37 + 1];
  v28[6] = v35;
  v28[7] = v37;
  LOBYTE(v35) = byte_5F6D10[v39 + 1];
  v28[8] = byte_5F6D10[v39];
  v28[9] = v35;
  LOBYTE(v35) = byte_5F6D10[2 * v40 + 1];
  v28[10] = byte_5F6D10[2 * v40];
  v28[11] = v35;
  LOBYTE(v35) = byte_5F6D10[2 * v41 + 1];
  v28[12] = byte_5F6D10[2 * v41];
  v28[13] = v35;
  v28[14] = byte_5F6D10[2 * v42];
  v18 = &byte_5F6D10[(2 * (_DWORD)v42) | 1];
  buffer = v28 + 15;
  v19 = v28 + 16;
LABEL_44:
  *buffer = *v18;
  return v19;
}


