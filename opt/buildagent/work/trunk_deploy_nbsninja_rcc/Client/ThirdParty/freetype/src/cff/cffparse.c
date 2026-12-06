// Address: 0x27fa140 | Name: cff_parser_run
FT_Error __fastcall cff_parser_run(CFF_Parser parser, FT_Byte *start, FT_Byte *limit)
{
  FT_Byte *v3; // r15
  FT_Byte *v4; // rbx
  CFF_Parser v5; // r12
  FT_Byte **stack; // rdi
  __int64 v7; // r13
  unsigned int v8; // ecx
  FT_Byte **v9; // rax
  int v10; // edx
  FT_Byte v11; // al
  int v12; // ecx
  char *top; // rax
  int v14; // ecx
  int kind; // esi
  const CFF_Field_Handler *v16; // rbp
  bool v17; // zf
  unsigned __int64 v18; // rax
  _BYTE *object; // rcx
  _DWORD *v20; // r14
  FT_Byte *v21; // rdi
  FT_Byte *v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // eax
  FT_Byte *v26; // rdi
  FT_Byte *v27; // rsi
  __int64 v28; // rax
  FT_Long v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // r13
  __int64 v33; // r15
  FT_Byte *v34; // rax
  __int64 v35; // rax
  FT_Byte *v36; // rdi
  FT_Byte *v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // r12
  FT_Fixed v40; // rax
  unsigned __int8 v41; // al
  signed __int64 v42; // rcx
  unsigned __int64 v43; // rcx
  FT_Byte *v44; // rax
  FT_Byte *v45; // rcx
  FT_Byte *v46; // rcx
  bool v47; // cc
  FT_Byte size; // cl
  int v49; // edx
  FT_Byte **v51; // [rsp+8h] [rbp-50h]
  CFF_ParserRec_ *v52; // [rsp+10h] [rbp-48h]
  __int64 v53; // [rsp+18h] [rbp-40h]
  FT_Byte *v54; // [rsp+20h] [rbp-38h]

  v3 = limit;
  v4 = start;
  v5 = parser;
  stack = parser->stack;
  v5->top = stack;
  v5->start = start;
  v5->limit = limit;
  v5->cursor = start;
  v7 = 0;
  v52 = v5;
  v51 = stack;
  do
  {
    if ( v4 >= v3 )
      return v7;
    v8 = *v4;
    if ( v8 < 0x1B || (_BYTE)v8 == 31 )
    {
      top = (char *)v5->top;
      *(_QWORD *)top = v4;
      if ( (_BYTE)v8 == 12 )
      {
        ++v4;
        v10 = 8;
        if ( v4 >= v3 )
          goto LABEL_129;
        v8 = *v4 | 0x100;
      }
      v14 = v5->object_code | v8;
      kind = 4;
      v16 = cff_field_handlers;
      if ( v14 != 4096 )
      {
        v16 = cff_field_handlers;
        while ( 1 )
        {
          kind = v16[1].kind;
          if ( !kind )
            break;
          v17 = v16[1].code == v14;
          ++v16;
          if ( v17 )
            goto LABEL_21;
        }
LABEL_127:
        v5->top = stack;
        goto LABEL_128;
      }
LABEL_21:
      v18 = (unsigned __int64)(top - (char *)stack) >> 3;
      object = v5->object;
      if ( (_DWORD)v18 || (v10 = 12, kind == 6) )
      {
        v20 = &object[v16->offset];
        switch ( kind )
        {
          case 1:
          case 4:
          case 5:
            v21 = v5->stack[0];
            v22 = v5->stack[1];
            v23 = *v21;
            if ( (_DWORD)v23 == 30 )
            {
              v24 = cff_parse_real(v21, v22, 0, 0) >> 16;
              goto LABEL_119;
            }
            if ( (_BYTE)v23 == 29 )
            {
              if ( v21 + 5 > v22 )
                goto LABEL_110;
              v24 = ((unsigned __int64)v21[1] << 24)
                  | ((unsigned __int64)v21[2] << 16)
                  | ((unsigned __int64)v21[3] << 8)
                  | v21[4];
            }
            else if ( (_BYTE)v23 == 28 )
            {
              if ( v21 + 3 > v22 )
                goto LABEL_110;
              v24 = v21[2] | (unsigned __int64)(__int16)(v21[1] << 8);
            }
            else
            {
              if ( (unsigned __int8)v23 <= 0xF6u )
              {
                v24 = v23 - 139;
                goto LABEL_119;
              }
              v44 = v21 + 2;
              if ( (unsigned __int8)v23 > 0xFAu )
              {
                if ( v44 > v22 )
                  goto LABEL_110;
                v24 = 64148 - (v23 << 8) - v21[1];
              }
              else
              {
                if ( v44 > v22 )
                  goto LABEL_110;
                v24 = v21[1] + ((unsigned __int64)*v21 << 8) - 63124;
              }
            }
            goto LABEL_119;
          case 2:
            v26 = v5->stack[0];
            v27 = v5->stack[1];
            v28 = *v26;
            if ( (_DWORD)v28 == 30 )
            {
              v29 = 0;
              goto LABEL_43;
            }
            if ( (_BYTE)v28 == 29 )
            {
              if ( v26 + 5 > v27 )
                goto LABEL_108;
              v42 = ((unsigned __int64)v26[1] << 24)
                  | ((unsigned __int64)v26[2] << 16)
                  | ((unsigned __int64)v26[3] << 8)
                  | v26[4];
              if ( v42 > 0x7FFF )
                goto LABEL_115;
              goto LABEL_112;
            }
            if ( (_BYTE)v28 == 28 )
            {
              if ( v26 + 3 > v27 )
                goto LABEL_108;
              v42 = v26[2] | (unsigned __int64)(__int16)(v26[1] << 8);
LABEL_112:
              v24 = v42 << 16;
              v47 = v42 < -32767;
              goto LABEL_117;
            }
            if ( (unsigned __int8)v28 <= 0xF6u )
            {
              v24 = (v28 - 139) << 16;
              goto LABEL_119;
            }
            v45 = v26 + 2;
            if ( (unsigned __int8)v28 <= 0xFAu )
            {
              if ( v45 > v27 )
                goto LABEL_108;
              v42 = ((unsigned __int64)*v26 << 8) + v26[1] - 63124;
              if ( v42 > 0x7FFF )
                goto LABEL_115;
              goto LABEL_112;
            }
            if ( v45 > v27 )
            {
LABEL_108:
              v24 = 0;
              goto LABEL_119;
            }
            v42 = 64148 - (v28 << 8) - v26[1];
            if ( v42 <= 0x7FFF )
              goto LABEL_112;
LABEL_115:
            v24 = 0x7FFFFFFF;
LABEL_119:
            size = v16->size;
            switch ( size )
            {
              case 4u:
                *v20 = v24;
                break;
              case 2u:
                *(_WORD *)v20 = v24;
                break;
              case 1u:
                *(_BYTE *)v20 = v24;
                break;
              default:
                *(_QWORD *)v20 = v24;
                break;
            }
LABEL_126:
            stack = v51;
            goto LABEL_127;
          case 3:
            v26 = v5->stack[0];
            v27 = v5->stack[1];
            v30 = *v26;
            if ( (_DWORD)v30 == 30 )
            {
              v29 = 3;
LABEL_43:
              v24 = cff_parse_real(v26, v27, v29, 0);
              goto LABEL_119;
            }
            if ( (_BYTE)v30 == 29 )
            {
              if ( v26 + 5 > v27 )
                goto LABEL_110;
              v43 = ((unsigned __int64)v26[1] << 24)
                  | ((unsigned __int64)v26[2] << 16)
                  | ((unsigned __int64)v26[3] << 8)
                  | v26[4];
            }
            else if ( (_BYTE)v30 == 28 )
            {
              if ( v26 + 3 > v27 )
                goto LABEL_110;
              v43 = v26[2] | (unsigned __int64)(__int16)(v26[1] << 8);
            }
            else if ( (unsigned __int8)v30 > 0xF6u )
            {
              v46 = v26 + 2;
              if ( (unsigned __int8)v30 > 0xFAu )
              {
                if ( v46 > v27 )
                {
LABEL_110:
                  v24 = 0;
                  goto LABEL_119;
                }
                v43 = 64148 - (v30 << 8) - v26[1];
              }
              else
              {
                if ( v46 > v27 )
                  goto LABEL_110;
                v43 = ((unsigned __int64)*v26 << 8) + v26[1] - 63124;
              }
            }
            else
            {
              v43 = v30 - 139;
            }
            if ( (__int64)(1000 * v43) > 0x7FFF )
              goto LABEL_115;
            v24 = 65536000 * v43;
            v47 = (__int64)(1000 * v43) < -32767;
LABEL_117:
            if ( v47 )
              v24 = -2147483647;
            goto LABEL_119;
          case 6:
            if ( v16->array_max < (unsigned int)v18 )
              LODWORD(v18) = v16->array_max;
            object[v16->count_offset] = v18;
            if ( !(_DWORD)v18 )
              goto LABEL_126;
            v53 = v7;
            v54 = v3;
            v31 = (unsigned int)v18;
            v32 = 0;
            v33 = 0;
            break;
          default:
            v25 = v16->reader(v5);
            if ( v25 )
            {
              v7 = v25;
              v10 = 7;
              goto LABEL_23;
            }
            v7 = 0;
            goto LABEL_126;
        }
        while ( 2 )
        {
          v36 = v5->stack[v32];
          v37 = v5->stack[v32 + 1];
          v38 = *v36;
          if ( (_DWORD)v38 == 30 )
          {
            v39 = v31;
            v40 = cff_parse_real(v36, v37, 0, 0);
            v31 = v39;
            v35 = v40 >> 16;
            goto LABEL_64;
          }
          if ( (_BYTE)v38 == 29 )
          {
            if ( v36 + 5 > v37 )
              goto LABEL_60;
            v35 = ((unsigned __int64)v36[1] << 24)
                | ((unsigned __int64)v36[2] << 16)
                | ((unsigned __int64)v36[3] << 8)
                | v36[4];
          }
          else if ( (_BYTE)v38 == 28 )
          {
            if ( v36 + 3 <= v37 )
            {
              v35 = v36[2] | (unsigned __int64)(__int16)(v36[1] << 8);
              goto LABEL_64;
            }
LABEL_60:
            v35 = 0;
          }
          else
          {
            if ( (unsigned __int8)v38 > 0xF6u )
            {
              v34 = v36 + 2;
              if ( (unsigned __int8)v38 > 0xFAu )
              {
                if ( v34 <= v37 )
                {
                  v35 = 64148 - (v38 << 8) - v36[1];
                  goto LABEL_64;
                }
              }
              else if ( v34 <= v37 )
              {
                v35 = v36[1] + ((unsigned __int64)*v36 << 8) - 63124;
                goto LABEL_64;
              }
              goto LABEL_60;
            }
            v35 = v38 - 139;
          }
LABEL_64:
          v33 += v35;
          v41 = v16->size;
          if ( v41 == 4 )
          {
            *v20 = v33;
            v41 = 4;
            v5 = v52;
          }
          else
          {
            v5 = v52;
            if ( v41 == 2 )
            {
              *(_WORD *)v20 = v33;
              v41 = 2;
            }
            else if ( v41 == 1 )
            {
              *(_BYTE *)v20 = v33;
              v41 = v16->size;
            }
            else
            {
              *(_QWORD *)v20 = v33;
            }
          }
          v20 = (_DWORD *)((char *)v20 + v41);
          if ( (_DWORD)v31 == (_DWORD)++v32 )
          {
            v3 = v54;
            v7 = v53;
            goto LABEL_126;
          }
          continue;
        }
      }
LABEL_23:
      stack = v51;
    }
    else
    {
      v9 = v5->top;
      v10 = 4;
      if ( (char *)v9 - (char *)stack > 760 )
        goto LABEL_129;
      v5->top = v9 + 1;
      *v9 = v4;
      if ( (_BYTE)v8 == 28 )
      {
        v4 += 2;
LABEL_128:
        ++v4;
        v10 = 0;
        goto LABEL_129;
      }
      if ( (_BYTE)v8 == 29 )
      {
        v4 += 4;
        goto LABEL_128;
      }
      if ( (_BYTE)v8 != 30 )
      {
        if ( (unsigned __int8)v8 > 0xF6u )
          ++v4;
        goto LABEL_128;
      }
      ++v4;
      while ( v4 < v3 )
      {
        v11 = *v4;
        v12 = *v4++ & 0xF0;
        if ( v12 == 240 || (v11 & 0xF) == 0xF )
        {
          --v4;
          goto LABEL_128;
        }
      }
      v10 = 7;
    }
LABEL_129:
    v49 = __ROL4__(v10, 30);
  }
  while ( !v49 );
  if ( (unsigned int)(v49 - 1) <= 2 )
    LODWORD(v7) = 6;
  return v7;
}


// Address: 0x27fa840 | Name: cff_parse_font_matrix
FT_Error __fastcall cff_parse_font_matrix(CFF_Parser parser)
{
  FT_Byte **v1; // r15
  FT_Error result; // eax
  char *object; // r14
  _OWORD *v5; // r12
  FT_Byte *v6; // rdi
  FT_Byte *v7; // rsi
  __int64 v8; // rax
  FT_Fixed v9; // rax
  __int64 v10; // r13
  FT_Long v11; // rdx
  FT_Long v12; // rax
  FT_Long v13; // rcx
  unsigned int v14; // eax
  FT_Long v15; // rsi
  FT_Byte *v16; // rcx
  FT_Byte *v17; // rdi
  FT_Byte *v18; // r8
  __int64 v19; // rcx
  FT_Fixed v20; // rax
  signed __int64 v21; // rax
  FT_Fixed v22; // rcx
  bool v23; // cc
  __int64 v24; // rcx
  FT_Byte *v25; // rsi
  FT_Fixed v26; // rax
  signed __int64 v27; // rax
  FT_Fixed v28; // rcx
  __int64 v29; // rcx
  FT_Byte *v30; // r9
  FT_Fixed v31; // rax
  signed __int64 v32; // rax
  FT_Fixed v33; // rcx
  __int64 v34; // rcx
  FT_Byte *v35; // r8
  FT_Fixed v36; // rax
  signed __int64 v37; // rax
  FT_Fixed v38; // rcx
  __int64 v39; // rcx
  FT_Byte *v40; // rsi
  FT_Fixed v41; // rax
  signed __int64 v42; // rax
  FT_Fixed v43; // rcx
  FT_Byte *v44; // rax
  FT_Byte *v45; // rax
  FT_Byte *v46; // rax
  FT_Byte *v47; // rax
  FT_Byte *v48; // rax
  FT_Long v49[6]; // [rsp+8h] [rbp-30h] BYREF

  v1 = &parser->stack[6];
  result = 161;
  if ( parser->top >= &parser->stack[6] )
  {
    object = (char *)parser->object;
    v5 = object + 112;
    object[96] = 1;
    v6 = parser->stack[0];
    v7 = parser->stack[1];
    v8 = *v6;
    if ( (_DWORD)v8 == 30 )
    {
      v9 = cff_parse_real(v6, v7, 0, v49);
      v10 = v49[0];
      goto LABEL_4;
    }
    if ( (_BYTE)v8 == 29 )
    {
      if ( v6 + 5 > v7 )
        goto LABEL_11;
      v13 = ((unsigned __int64)v6[1] << 24) | ((unsigned __int64)v6[2] << 16) | ((unsigned __int64)v6[3] << 8) | v6[4];
      if ( v13 < 0x8000 )
        goto LABEL_28;
    }
    else
    {
      if ( (_BYTE)v8 == 28 )
      {
        if ( v6 + 3 <= v7 )
        {
          v13 = v6[2] | (unsigned __int64)(__int16)(v6[1] << 8);
LABEL_28:
          *((_QWORD *)object + 8) = v13 << 16;
          v49[0] = 0;
          v11 = 0;
          v10 = 0;
          goto LABEL_29;
        }
LABEL_11:
        v13 = 0;
        goto LABEL_28;
      }
      if ( (unsigned __int8)v8 <= 0xF6u )
      {
        v13 = v8 - 139;
        goto LABEL_28;
      }
      v16 = v6 + 2;
      if ( (unsigned __int8)v8 > 0xFAu )
      {
        if ( v16 > v7 )
          goto LABEL_11;
        v13 = 64148 - (v8 << 8) - v6[1];
        if ( v13 < 0x8000 )
          goto LABEL_28;
      }
      else
      {
        if ( v16 > v7 )
          goto LABEL_11;
        v13 = ((unsigned __int64)*v6 << 8) + v6[1] - 63124;
        if ( v13 < 0x8000 )
          goto LABEL_28;
      }
    }
    v14 = 5;
    if ( v13 >= 100000 )
    {
      v14 = 6;
      if ( v13 > 999999 )
      {
        v14 = 7;
        if ( v13 >= (__int64)&unk_989680 )
        {
          v14 = 8;
          if ( v13 >= 100000000 )
            v14 = 10 - (v13 < 1000000000);
        }
      }
    }
    v15 = power_tens[v14 - 5];
    if ( v13 / v15 < 0x8000 )
    {
      v10 = v14 - 5LL;
      v49[0] = v10;
    }
    else
    {
      v10 = v14 - 4LL;
      v49[0] = v10;
      v15 = power_tens[v14 - 4];
    }
    v9 = FT_DivFix(v13, v15);
LABEL_4:
    *((_QWORD *)object + 8) = v9;
    v11 = -v10;
    v49[0] = -v10;
    if ( (unsigned __int64)(v10 + 9) >= 0xA )
    {
      *((_QWORD *)object + 8) = 0x10000;
      *(_OWORD *)(object + 72) = 0;
      *((_QWORD *)object + 11) = 0x10000;
      *v5 = 0;
      v12 = 1;
LABEL_112:
      *((_QWORD *)object + 13) = v12;
      return 0;
    }
LABEL_29:
    v17 = parser->stack[1];
    v18 = parser->stack[2];
    v19 = *v17;
    if ( (_DWORD)v19 == 30 )
    {
      v20 = cff_parse_real(v17, parser->stack[2], v11, 0);
      v11 = v49[0];
      v18 = parser->stack[2];
      goto LABEL_43;
    }
    if ( (_BYTE)v19 == 29 )
    {
      if ( v17 + 5 > v18 )
        goto LABEL_37;
      v21 = ((unsigned __int64)v17[1] << 24)
          | ((unsigned __int64)v17[2] << 16)
          | ((unsigned __int64)v17[3] << 8)
          | v17[4];
      if ( v10 )
        goto LABEL_38;
    }
    else
    {
      if ( (_BYTE)v19 == 28 )
      {
        if ( v17 + 3 <= v18 )
        {
          v21 = v17[2] | (unsigned __int64)(__int16)(v17[1] << 8);
          if ( !v10 )
            goto LABEL_39;
LABEL_38:
          v21 *= power_tens[v11];
          goto LABEL_39;
        }
LABEL_37:
        v21 = 0;
        if ( !v10 )
          goto LABEL_39;
        goto LABEL_38;
      }
      if ( (unsigned __int8)v19 > 0xF6u )
      {
        v44 = v17 + 2;
        if ( (unsigned __int8)v19 > 0xFAu )
        {
          if ( v44 > v18 )
            goto LABEL_37;
          v21 = 64148 - (v19 << 8) - v17[1];
          if ( v10 )
            goto LABEL_38;
        }
        else
        {
          if ( v44 > v18 )
            goto LABEL_37;
          v21 = v17[1] + ((unsigned __int64)*v17 << 8) - 63124;
          if ( v10 )
            goto LABEL_38;
        }
      }
      else
      {
        v21 = v19 - 139;
        if ( v10 )
          goto LABEL_38;
      }
    }
LABEL_39:
    if ( v21 <= 0x7FFF )
    {
      v22 = v21 << 16;
      v23 = v21 < -32767;
      v20 = -2147483647;
      if ( !v23 )
        v20 = v22;
    }
    else
    {
      v20 = 0x7FFFFFFF;
    }
LABEL_43:
    *((_QWORD *)object + 10) = v20;
    v24 = *v18;
    v25 = parser->stack[3];
    if ( (_DWORD)v24 == 30 )
    {
      v26 = cff_parse_real(v18, v25, v11, 0);
      v11 = v49[0];
      v25 = parser->stack[3];
      goto LABEL_60;
    }
    if ( (_BYTE)v24 == 29 )
    {
      if ( v18 + 5 > v25 )
        goto LABEL_54;
      v27 = ((unsigned __int64)v18[1] << 24)
          | ((unsigned __int64)v18[2] << 16)
          | ((unsigned __int64)v18[3] << 8)
          | v18[4];
      if ( v11 )
        goto LABEL_55;
    }
    else
    {
      if ( (_BYTE)v24 == 28 )
      {
        if ( v18 + 3 <= v25 )
        {
          v27 = v18[2] | (unsigned __int64)(__int16)(v18[1] << 8);
          if ( !v11 )
            goto LABEL_56;
LABEL_55:
          v27 *= power_tens[v11];
          goto LABEL_56;
        }
LABEL_54:
        v27 = 0;
        if ( !v11 )
          goto LABEL_56;
        goto LABEL_55;
      }
      if ( (unsigned __int8)v24 > 0xF6u )
      {
        v45 = v18 + 2;
        if ( (unsigned __int8)v24 > 0xFAu )
        {
          if ( v45 > v25 )
            goto LABEL_54;
          v27 = 64148 - (v24 << 8) - v18[1];
          if ( v11 )
            goto LABEL_55;
        }
        else
        {
          if ( v45 > v25 )
            goto LABEL_54;
          v27 = v18[1] + ((unsigned __int64)*v18 << 8) - 63124;
          if ( v11 )
            goto LABEL_55;
        }
      }
      else
      {
        v27 = v24 - 139;
        if ( v11 )
          goto LABEL_55;
      }
    }
LABEL_56:
    if ( v27 <= 0x7FFF )
    {
      v28 = v27 << 16;
      v23 = v27 < -32767;
      v26 = -2147483647;
      if ( !v23 )
        v26 = v28;
    }
    else
    {
      v26 = 0x7FFFFFFF;
    }
LABEL_60:
    *((_QWORD *)object + 9) = v26;
    v29 = *v25;
    v30 = parser->stack[4];
    if ( (_DWORD)v29 == 30 )
    {
      v31 = cff_parse_real(v25, parser->stack[4], v11, 0);
      v11 = v49[0];
      v30 = parser->stack[4];
      goto LABEL_77;
    }
    if ( (_BYTE)v29 == 29 )
    {
      if ( v25 + 5 > v30 )
        goto LABEL_71;
      v32 = ((unsigned __int64)v25[1] << 24)
          | ((unsigned __int64)v25[2] << 16)
          | ((unsigned __int64)v25[3] << 8)
          | v25[4];
      if ( v11 )
        goto LABEL_72;
    }
    else
    {
      if ( (_BYTE)v29 == 28 )
      {
        if ( v25 + 3 <= v30 )
        {
          v32 = v25[2] | (unsigned __int64)(__int16)(v25[1] << 8);
          if ( !v11 )
            goto LABEL_73;
LABEL_72:
          v32 *= power_tens[v11];
          goto LABEL_73;
        }
LABEL_71:
        v32 = 0;
        if ( !v11 )
          goto LABEL_73;
        goto LABEL_72;
      }
      if ( (unsigned __int8)v29 > 0xF6u )
      {
        v46 = v25 + 2;
        if ( (unsigned __int8)v29 > 0xFAu )
        {
          if ( v46 > v30 )
            goto LABEL_71;
          v32 = 64148 - (v29 << 8) - v25[1];
          if ( v11 )
            goto LABEL_72;
        }
        else
        {
          if ( v46 > v30 )
            goto LABEL_71;
          v32 = v25[1] + ((unsigned __int64)*v25 << 8) - 63124;
          if ( v11 )
            goto LABEL_72;
        }
      }
      else
      {
        v32 = v29 - 139;
        if ( v11 )
          goto LABEL_72;
      }
    }
LABEL_73:
    if ( v32 <= 0x7FFF )
    {
      v33 = v32 << 16;
      v23 = v32 < -32767;
      v31 = -2147483647;
      if ( !v23 )
        v31 = v33;
    }
    else
    {
      v31 = 0x7FFFFFFF;
    }
LABEL_77:
    *((_QWORD *)object + 11) = v31;
    v34 = *v30;
    v35 = parser->stack[5];
    if ( (_DWORD)v34 == 30 )
    {
      v36 = cff_parse_real(v30, parser->stack[5], v11, 0);
      v11 = v49[0];
      v35 = parser->stack[5];
      goto LABEL_94;
    }
    if ( (_BYTE)v34 == 29 )
    {
      if ( v30 + 5 > v35 )
        goto LABEL_88;
      v37 = ((unsigned __int64)v30[1] << 24)
          | ((unsigned __int64)v30[2] << 16)
          | ((unsigned __int64)v30[3] << 8)
          | v30[4];
      if ( v11 )
        goto LABEL_89;
    }
    else
    {
      if ( (_BYTE)v34 == 28 )
      {
        if ( v30 + 3 <= v35 )
        {
          v37 = v30[2] | (unsigned __int64)(__int16)(v30[1] << 8);
          if ( !v11 )
            goto LABEL_90;
LABEL_89:
          v37 *= power_tens[v11];
          goto LABEL_90;
        }
LABEL_88:
        v37 = 0;
        if ( !v11 )
          goto LABEL_90;
        goto LABEL_89;
      }
      if ( (unsigned __int8)v34 > 0xF6u )
      {
        v47 = v30 + 2;
        if ( (unsigned __int8)v34 > 0xFAu )
        {
          if ( v47 > v35 )
            goto LABEL_88;
          v37 = 64148 - (v34 << 8) - v30[1];
          if ( v11 )
            goto LABEL_89;
        }
        else
        {
          if ( v47 > v35 )
            goto LABEL_88;
          v37 = v30[1] + ((unsigned __int64)*v30 << 8) - 63124;
          if ( v11 )
            goto LABEL_89;
        }
      }
      else
      {
        v37 = v34 - 139;
        if ( v11 )
          goto LABEL_89;
      }
    }
LABEL_90:
    if ( v37 <= 0x7FFF )
    {
      v38 = v37 << 16;
      v23 = v37 < -32767;
      v36 = -2147483647;
      if ( !v23 )
        v36 = v38;
    }
    else
    {
      v36 = 0x7FFFFFFF;
    }
LABEL_94:
    *(_QWORD *)v5 = v36;
    v39 = *v35;
    v40 = *v1;
    if ( (_DWORD)v39 == 30 )
    {
      v41 = cff_parse_real(v35, v40, v11, 0);
      v11 = v49[0];
LABEL_111:
      *((_QWORD *)object + 15) = v41;
      v12 = power_tens[v11];
      goto LABEL_112;
    }
    if ( (_BYTE)v39 == 29 )
    {
      if ( v35 + 5 > v40 )
        goto LABEL_105;
      v42 = ((unsigned __int64)v35[1] << 24)
          | ((unsigned __int64)v35[2] << 16)
          | ((unsigned __int64)v35[3] << 8)
          | v35[4];
      if ( v11 )
        goto LABEL_106;
    }
    else
    {
      if ( (_BYTE)v39 == 28 )
      {
        if ( v35 + 3 <= v40 )
        {
          v42 = v35[2] | (unsigned __int64)(__int16)(v35[1] << 8);
          if ( !v11 )
            goto LABEL_107;
LABEL_106:
          v42 *= power_tens[v11];
          goto LABEL_107;
        }
LABEL_105:
        v42 = 0;
        if ( !v11 )
          goto LABEL_107;
        goto LABEL_106;
      }
      if ( (unsigned __int8)v39 > 0xF6u )
      {
        v48 = v35 + 2;
        if ( (unsigned __int8)v39 > 0xFAu )
        {
          if ( v48 > v40 )
            goto LABEL_105;
          v42 = 64148 - (v39 << 8) - v35[1];
          if ( v11 )
            goto LABEL_106;
        }
        else
        {
          if ( v48 > v40 )
            goto LABEL_105;
          v42 = v35[1] + ((unsigned __int64)*v35 << 8) - 63124;
          if ( v11 )
            goto LABEL_106;
        }
      }
      else
      {
        v42 = v39 - 139;
        if ( v11 )
          goto LABEL_106;
      }
    }
LABEL_107:
    if ( v42 <= 0x7FFF )
    {
      v43 = v42 << 16;
      v23 = v42 < -32767;
      v41 = -2147483647;
      if ( !v23 )
        v41 = v43;
    }
    else
    {
      v41 = 0x7FFFFFFF;
    }
    goto LABEL_111;
  }
  return result;
}


// Address: 0x27fb130 | Name: cff_parse_font_bbox
FT_Error __fastcall cff_parse_font_bbox(CFF_Parser parser)
{
  FT_Error result; // eax
  _QWORD *object; // r14
  FT_Byte *v4; // rdi
  FT_Byte *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rcx
  FT_Byte *v9; // rcx
  FT_Byte *v10; // rdi
  FT_Byte *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdi
  signed __int64 v14; // rcx
  FT_Byte *v15; // rcx
  FT_Byte *v16; // rdi
  FT_Byte *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  signed __int64 v20; // rcx
  FT_Byte *v21; // rcx
  FT_Byte *v22; // rdi
  FT_Byte *v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rax
  signed __int64 v26; // rcx
  FT_Byte *v27; // rcx

  result = 161;
  if ( parser->top >= &parser->stack[4] )
  {
    object = parser->object;
    v4 = parser->stack[0];
    v5 = parser->stack[1];
    v6 = *v4;
    if ( (_DWORD)v6 == 30 )
    {
      v7 = cff_parse_real(v4, v5, 0, 0);
      goto LABEL_22;
    }
    if ( (_BYTE)v6 == 29 )
    {
      if ( v4 + 5 > v5 )
        goto LABEL_18;
      v8 = ((unsigned __int64)v4[1] << 24) | ((unsigned __int64)v4[2] << 16) | ((unsigned __int64)v4[3] << 8) | v4[4];
      if ( v8 > 0x7FFF )
      {
LABEL_10:
        v7 = 0x7FFFFFFF;
        goto LABEL_22;
      }
    }
    else
    {
      if ( (_BYTE)v6 == 28 )
      {
        if ( v4 + 3 <= v5 )
        {
          v8 = v4[2] | (unsigned __int64)(__int16)(v4[1] << 8);
          goto LABEL_20;
        }
LABEL_18:
        v7 = 0;
        goto LABEL_22;
      }
      if ( (unsigned __int8)v6 <= 0xF6u )
      {
        v7 = (v6 - 139) << 16;
        goto LABEL_22;
      }
      v9 = v4 + 2;
      if ( (unsigned __int8)v6 > 0xFAu )
      {
        if ( v9 > v5 )
          goto LABEL_18;
        v8 = 64148 - (v6 << 8) - v4[1];
        if ( v8 > 0x7FFF )
          goto LABEL_10;
      }
      else
      {
        if ( v9 > v5 )
          goto LABEL_18;
        v8 = ((unsigned __int64)*v4 << 8) + v4[1] - 63124;
        if ( v8 > 0x7FFF )
          goto LABEL_10;
      }
    }
LABEL_20:
    v7 = -2147483647;
    if ( v8 >= -32767 )
      v7 = v8 << 16;
LABEL_22:
    object[17] = FT_RoundFix(v7);
    v10 = parser->stack[1];
    v11 = parser->stack[2];
    v12 = *v10;
    if ( (_DWORD)v12 == 30 )
    {
      v13 = cff_parse_real(v10, v11, 0, 0);
      goto LABEL_42;
    }
    if ( (_BYTE)v12 == 29 )
    {
      if ( v10 + 5 > v11 )
        goto LABEL_38;
      v14 = ((unsigned __int64)v10[1] << 24)
          | ((unsigned __int64)v10[2] << 16)
          | ((unsigned __int64)v10[3] << 8)
          | v10[4];
      if ( v14 > 0x7FFF )
      {
LABEL_30:
        v13 = 0x7FFFFFFF;
        goto LABEL_42;
      }
    }
    else
    {
      if ( (_BYTE)v12 == 28 )
      {
        if ( v10 + 3 <= v11 )
        {
          v14 = v10[2] | (unsigned __int64)(__int16)(v10[1] << 8);
          goto LABEL_40;
        }
LABEL_38:
        v13 = 0;
        goto LABEL_42;
      }
      if ( (unsigned __int8)v12 <= 0xF6u )
      {
        v13 = (v12 - 139) << 16;
        goto LABEL_42;
      }
      v15 = v10 + 2;
      if ( (unsigned __int8)v12 > 0xFAu )
      {
        if ( v15 > v11 )
          goto LABEL_38;
        v14 = 64148 - (v12 << 8) - v10[1];
        if ( v14 > 0x7FFF )
          goto LABEL_30;
      }
      else
      {
        if ( v15 > v11 )
          goto LABEL_38;
        v14 = ((unsigned __int64)*v10 << 8) + v10[1] - 63124;
        if ( v14 > 0x7FFF )
          goto LABEL_30;
      }
    }
LABEL_40:
    v13 = -2147483647;
    if ( v14 >= -32767 )
      v13 = v14 << 16;
LABEL_42:
    object[18] = FT_RoundFix(v13);
    v16 = parser->stack[2];
    v17 = parser->stack[3];
    v18 = *v16;
    if ( (_DWORD)v18 == 30 )
    {
      v19 = cff_parse_real(v16, v17, 0, 0);
      goto LABEL_62;
    }
    if ( (_BYTE)v18 == 29 )
    {
      if ( v16 + 5 > v17 )
        goto LABEL_58;
      v20 = ((unsigned __int64)v16[1] << 24)
          | ((unsigned __int64)v16[2] << 16)
          | ((unsigned __int64)v16[3] << 8)
          | v16[4];
      if ( v20 > 0x7FFF )
      {
LABEL_50:
        v19 = 0x7FFFFFFF;
        goto LABEL_62;
      }
    }
    else
    {
      if ( (_BYTE)v18 == 28 )
      {
        if ( v16 + 3 <= v17 )
        {
          v20 = v16[2] | (unsigned __int64)(__int16)(v16[1] << 8);
          goto LABEL_60;
        }
LABEL_58:
        v19 = 0;
        goto LABEL_62;
      }
      if ( (unsigned __int8)v18 <= 0xF6u )
      {
        v19 = (v18 << 16) - 9109504;
        goto LABEL_62;
      }
      v21 = v16 + 2;
      if ( (unsigned __int8)v18 > 0xFAu )
      {
        if ( v21 > v17 )
          goto LABEL_58;
        v20 = 64148 - (v18 << 8) - v16[1];
        if ( v20 > 0x7FFF )
          goto LABEL_50;
      }
      else
      {
        if ( v21 > v17 )
          goto LABEL_58;
        v20 = ((unsigned __int64)*v16 << 8) + v16[1] - 63124;
        if ( v20 > 0x7FFF )
          goto LABEL_50;
      }
    }
LABEL_60:
    v19 = -2147483647;
    if ( v20 >= -32767 )
      v19 = v20 << 16;
LABEL_62:
    object[19] = FT_RoundFix(v19);
    v22 = parser->stack[3];
    v23 = parser->stack[4];
    v24 = *v22;
    if ( (_DWORD)v24 == 30 )
    {
      v25 = cff_parse_real(v22, v23, 0, 0);
LABEL_82:
      object[20] = FT_RoundFix(v25);
      return 0;
    }
    if ( (_BYTE)v24 == 29 )
    {
      if ( v22 + 5 > v23 )
        goto LABEL_78;
      v26 = ((unsigned __int64)v22[1] << 24)
          | ((unsigned __int64)v22[2] << 16)
          | ((unsigned __int64)v22[3] << 8)
          | v22[4];
      if ( v26 > 0x7FFF )
      {
LABEL_70:
        v25 = 0x7FFFFFFF;
        goto LABEL_82;
      }
    }
    else
    {
      if ( (_BYTE)v24 == 28 )
      {
        if ( v22 + 3 <= v23 )
        {
          v26 = v22[2] | (unsigned __int64)(__int16)(v22[1] << 8);
          goto LABEL_80;
        }
LABEL_78:
        v25 = 0;
        goto LABEL_82;
      }
      if ( (unsigned __int8)v24 <= 0xF6u )
      {
        v25 = (v24 << 16) - 9109504;
        goto LABEL_82;
      }
      v27 = v22 + 2;
      if ( (unsigned __int8)v24 > 0xFAu )
      {
        if ( v27 > v23 )
          goto LABEL_78;
        v26 = 64148 - (v24 << 8) - v22[1];
        if ( v26 > 0x7FFF )
          goto LABEL_70;
      }
      else
      {
        if ( v27 > v23 )
          goto LABEL_78;
        v26 = ((unsigned __int64)*v22 << 8) + v22[1] - 63124;
        if ( v26 > 0x7FFF )
          goto LABEL_70;
      }
    }
LABEL_80:
    v25 = -2147483647;
    if ( v26 >= -32767 )
      v25 = v26 << 16;
    goto LABEL_82;
  }
  return result;
}


// Address: 0x27fb5b0 | Name: cff_parse_private_dict
FT_Error __fastcall cff_parse_private_dict(CFF_Parser parser)
{
  FT_Byte **v1; // r15
  FT_Error result; // eax
  _QWORD *object; // r14
  FT_Byte *v5; // rdi
  FT_Byte *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  FT_Byte *v10; // rax
  __int64 v11; // rax
  FT_Byte *v12; // rax
  FT_Byte *v13; // rdx

  v1 = &parser->stack[2];
  result = 161;
  if ( parser->top >= &parser->stack[2] )
  {
    object = parser->object;
    v5 = parser->stack[0];
    v6 = parser->stack[1];
    v7 = *v5;
    if ( (_DWORD)v7 == 30 )
    {
      v8 = cff_parse_real(v5, v6, 0, 0) >> 16;
      if ( v8 < 0 )
        return 3;
      goto LABEL_4;
    }
    if ( (_BYTE)v7 == 29 )
    {
      if ( v5 + 5 <= v6 )
      {
        v8 = ((unsigned __int64)v5[1] << 24) | ((unsigned __int64)v5[2] << 16) | ((unsigned __int64)v5[3] << 8) | v5[4];
LABEL_16:
        object[26] = v8;
        v9 = *v6;
        v10 = *v1;
        if ( (_DWORD)v9 == 30 )
        {
          v11 = cff_parse_real(v6, *v1, 0, 0) >> 16;
          if ( v11 < 0 )
            return 3;
          goto LABEL_42;
        }
        if ( (_BYTE)v9 == 29 )
        {
          if ( v6 + 5 <= v10 )
          {
            v11 = ((unsigned __int64)v6[1] << 24)
                | ((unsigned __int64)v6[2] << 16)
                | ((unsigned __int64)v6[3] << 8)
                | v6[4];
LABEL_42:
            object[25] = v11;
            return 0;
          }
        }
        else if ( (_BYTE)v9 == 28 )
        {
          if ( v6 + 3 <= v10 )
          {
            v11 = v6[2] | (unsigned __int64)(__int16)(v6[1] << 8);
            if ( v11 < 0 )
              return 3;
            goto LABEL_42;
          }
        }
        else
        {
          if ( (unsigned __int8)v9 <= 0xF6u )
          {
            v11 = v9 - 139;
            if ( v9 - 139 < 0 )
              return 3;
            goto LABEL_42;
          }
          v13 = v6 + 2;
          if ( (unsigned __int8)v9 > 0xFAu )
          {
            if ( v13 <= v10 )
            {
              v11 = 64148 - (v9 << 8) - v6[1];
              if ( v11 < 0 )
                return 3;
              goto LABEL_42;
            }
          }
          else if ( v13 <= v10 )
          {
            v11 = v6[1] + ((unsigned __int64)*v6 << 8) - 63124;
            if ( v11 < 0 )
              return 3;
            goto LABEL_42;
          }
        }
        v11 = 0;
        goto LABEL_42;
      }
    }
    else
    {
      if ( (_BYTE)v7 == 28 )
      {
        if ( v5 + 3 <= v6 )
        {
          v8 = v5[2] | (unsigned __int64)(__int16)(v5[1] << 8);
          if ( v8 < 0 )
            return 3;
          goto LABEL_4;
        }
        goto LABEL_11;
      }
      if ( (unsigned __int8)v7 <= 0xF6u )
      {
        v8 = v7 - 139;
        if ( v7 - 139 < 0 )
          return 3;
        goto LABEL_4;
      }
      v12 = v5 + 2;
      if ( (unsigned __int8)v7 > 0xFAu )
      {
        if ( v12 <= v6 )
        {
          v8 = 64148 - (v7 << 8) - v5[1];
          if ( v8 < 0 )
            return 3;
LABEL_4:
          v6 = parser->stack[1];
          goto LABEL_16;
        }
      }
      else if ( v12 <= v6 )
      {
        v8 = v5[1] + ((unsigned __int64)*v5 << 8) - 63124;
        if ( v8 < 0 )
          return 3;
        goto LABEL_4;
      }
    }
LABEL_11:
    v8 = 0;
    goto LABEL_16;
  }
  return result;
}


// Address: 0x27fb7f0 | Name: cff_parse_cid_ros
FT_Error __fastcall cff_parse_cid_ros(CFF_Parser parser)
{
  FT_Byte **v1; // r15
  FT_Error result; // eax
  _DWORD *object; // r14
  FT_Byte *v5; // rdi
  FT_Byte *v6; // r8
  int v7; // ecx
  FT_Fixed v8; // rax
  FT_Byte *v9; // rax
  int v10; // ecx
  FT_Byte *v11; // r9
  FT_Fixed v12; // rax
  FT_Byte *v13; // rax
  __int64 v14; // rcx
  FT_Byte *v15; // rsi
  __int64 v16; // rax
  FT_Byte *v17; // rax

  v1 = &parser->stack[3];
  result = 161;
  if ( parser->top >= &parser->stack[3] )
  {
    object = parser->object;
    v5 = parser->stack[0];
    v6 = parser->stack[1];
    v7 = *v5;
    if ( v7 == 30 )
    {
      v8 = cff_parse_real(v5, parser->stack[1], 0, 0) >> 16;
      v6 = parser->stack[1];
      goto LABEL_17;
    }
    if ( (_BYTE)v7 == 29 )
    {
      if ( v5 + 5 <= v6 )
      {
        LODWORD(v8) = _byteswap_ulong(*(_DWORD *)(v5 + 1));
        goto LABEL_17;
      }
    }
    else if ( (_BYTE)v7 == 28 )
    {
      if ( v5 + 3 <= v6 )
      {
        LODWORD(v8) = v5[2] | (__int16)(v5[1] << 8);
        goto LABEL_17;
      }
    }
    else
    {
      if ( (unsigned __int8)v7 <= 0xF6u )
      {
        LODWORD(v8) = v7 - 139;
        goto LABEL_17;
      }
      v9 = v5 + 2;
      if ( (unsigned __int8)v7 > 0xFAu )
      {
        if ( v9 <= v6 )
        {
          LODWORD(v8) = 64148 - (v7 << 8) - v5[1];
LABEL_17:
          object[57] = v8;
          v10 = *v6;
          v11 = parser->stack[2];
          if ( v10 == 30 )
          {
            v12 = cff_parse_real(v6, parser->stack[2], 0, 0) >> 16;
            v11 = parser->stack[2];
            goto LABEL_32;
          }
          if ( (_BYTE)v10 == 29 )
          {
            if ( v6 + 5 <= v11 )
            {
              LODWORD(v12) = _byteswap_ulong(*(_DWORD *)(v6 + 1));
              goto LABEL_32;
            }
          }
          else if ( (_BYTE)v10 == 28 )
          {
            if ( v6 + 3 <= v11 )
            {
              LODWORD(v12) = v6[2] | (__int16)(v6[1] << 8);
              goto LABEL_32;
            }
          }
          else
          {
            if ( (unsigned __int8)v10 <= 0xF6u )
            {
              LODWORD(v12) = v10 - 139;
              goto LABEL_32;
            }
            v13 = v6 + 2;
            if ( (unsigned __int8)v10 > 0xFAu )
            {
              if ( v13 <= v11 )
              {
                LODWORD(v12) = 64148 - (v10 << 8) - v6[1];
LABEL_32:
                object[58] = v12;
                v14 = *v11;
                v15 = *v1;
                if ( (_DWORD)v14 == 30 )
                {
                  v16 = cff_parse_real(v11, v15, 0, 0) >> 16;
LABEL_47:
                  *((_QWORD *)object + 30) = v16;
                  return 0;
                }
                if ( (_BYTE)v14 == 29 )
                {
                  if ( v11 + 5 <= v15 )
                  {
                    v16 = ((unsigned __int64)v11[1] << 24)
                        | ((unsigned __int64)v11[2] << 16)
                        | ((unsigned __int64)v11[3] << 8)
                        | v11[4];
                    goto LABEL_47;
                  }
                }
                else if ( (_BYTE)v14 == 28 )
                {
                  if ( v11 + 3 <= v15 )
                  {
                    v16 = v11[2] | (unsigned __int64)(__int16)(v11[1] << 8);
                    goto LABEL_47;
                  }
                }
                else
                {
                  if ( (unsigned __int8)v14 <= 0xF6u )
                  {
                    v16 = v14 - 139;
                    goto LABEL_47;
                  }
                  v17 = v11 + 2;
                  if ( (unsigned __int8)v14 > 0xFAu )
                  {
                    if ( v17 <= v15 )
                    {
                      v16 = 64148 - (v14 << 8) - v11[1];
                      goto LABEL_47;
                    }
                  }
                  else if ( v17 <= v15 )
                  {
                    v16 = v11[1] + ((unsigned __int64)*v11 << 8) - 63124;
                    goto LABEL_47;
                  }
                }
                v16 = 0;
                goto LABEL_47;
              }
            }
            else if ( v13 <= v11 )
            {
              LODWORD(v12) = v6[1] + (v10 << 8) - 63124;
              goto LABEL_32;
            }
          }
          LODWORD(v12) = 0;
          goto LABEL_32;
        }
      }
      else if ( v9 <= v6 )
      {
        LODWORD(v8) = v5[1] + (v7 << 8) - 63124;
        goto LABEL_17;
      }
    }
    LODWORD(v8) = 0;
    goto LABEL_17;
  }
  return result;
}


// Address: 0x27fbac0 | Name: cff_parse_real
FT_Fixed __fastcall cff_parse_real(FT_Byte *start, FT_Byte *limit, FT_Long power_ten, FT_Long *scaling)
{
  int v5; // ecx
  __int64 v6; // rax
  int v7; // r15d
  __int64 v8; // r13
  __int64 v9; // r8
  FT_Long v10; // r10
  FT_Byte v11; // bp
  unsigned __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // r12
  int v15; // eax
  int v16; // edx
  __int64 v17; // r12
  int v18; // r15d
  unsigned int v19; // r8d
  __int64 v20; // rcx
  FT_Long v21; // r10
  FT_Fixed result; // rax
  __int64 v23; // r13
  __int64 v24; // r12
  __int64 v25; // r13
  __int64 v26; // rax
  __int64 v27; // r12
  FT_Long v28; // rsi
  __int64 v29; // rax
  FT_Long v30; // r13
  FT_Long v31; // rsi
  FT_Long v32; // r10
  FT_Long v33; // rax
  bool v34; // cc
  __int64 v35; // [rsp+0h] [rbp-48h]
  FT_Long v36; // [rsp+8h] [rbp-40h]
  __int64 v37; // [rsp+10h] [rbp-38h]

  if ( scaling )
    *scaling = 0;
  v5 = 4;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
LABEL_5:
  v10 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v5 )
      {
        if ( ++start >= limit )
          goto LABEL_45;
      }
      v11 = *start;
      v12 = ((unsigned __int64)*start >> v5) & 0xF;
      v5 = 4 - v5;
      if ( (_DWORD)v12 != 14 )
        break;
      v7 = 1;
    }
    if ( (unsigned int)v12 > 9 )
      break;
    if ( v6 < 214748364 )
    {
      if ( v6 || (v6 = 0, (_DWORD)v12) )
      {
        ++v9;
        v6 = v12 + 10 * v10;
      }
      goto LABEL_5;
    }
    ++v8;
  }
  v13 = 0;
  v14 = 0;
  if ( (_DWORD)v12 == 10 )
  {
LABEL_20:
    v15 = v5;
    while ( 1 )
    {
      if ( v15 )
      {
        if ( ++start >= limit )
          goto LABEL_45;
        v11 = *start;
      }
      LODWORD(v12) = (v11 >> v15) & 0xF;
      v5 = 4 - v15;
      if ( (unsigned int)v12 > 9 )
        break;
      if ( !v10 && !(_DWORD)v12 )
      {
        --v8;
        v10 = 0;
        goto LABEL_20;
      }
      v15 = 4 - v15;
      if ( v10 < 214748364 && v14 < 9 )
      {
        ++v14;
        v10 = (unsigned int)v12 + 10 * v10;
        goto LABEL_20;
      }
    }
  }
  if ( (unsigned int)(v12 - 11) > 1 )
  {
    v20 = 0;
    if ( !v10 )
      goto LABEL_45;
  }
  else
  {
    v35 = v14;
    v36 = power_ten;
    v37 = v9;
    v16 = v7;
    v17 = 0;
    v13 = 0;
    if ( !v5 )
      goto LABEL_37;
LABEL_31:
    if ( ++start >= limit )
    {
      v21 = 0;
      v7 = v16;
      goto LABEL_46;
    }
    v11 = *start;
LABEL_37:
    while ( 1 )
    {
      v19 = (v11 >> v5) & 0xF;
      if ( v19 > 9 )
        break;
      v18 = 4 - v5;
      if ( v17 > 1000 )
        v13 = 1;
      else
        v17 = v19 + 10 * v17;
      v5 = 4 - v5;
      if ( v18 )
        goto LABEL_31;
    }
    v20 = -v17;
    if ( (_DWORD)v12 != 12 )
      v20 = v17;
    v7 = v16;
    v9 = v37;
    power_ten = v36;
    v14 = v35;
    if ( !v10 )
      goto LABEL_45;
  }
  if ( v13 )
  {
    if ( (_DWORD)v12 != 12 )
    {
LABEL_43:
      v21 = 0x7FFFFFFF;
      goto LABEL_46;
    }
    goto LABEL_45;
  }
  v23 = v20 + power_ten + v8;
  if ( scaling )
  {
    v24 = v9 + v14;
    v25 = v9 + v23;
    if ( v24 > 5 )
    {
      v28 = power_tens[v24 - 5];
      if ( v10 / v28 < 0x8000 )
      {
        v21 = FT_DivFix(v10, v28);
        *scaling = v25 - 5;
      }
      else
      {
        v21 = FT_DivFix(v10, power_tens[v24 - 4]);
        *scaling = v25 - 4;
      }
    }
    else if ( v10 < 0x8000 )
    {
      if ( v25 <= 0 )
        goto LABEL_68;
      v29 = 5;
      if ( v25 < 6 )
        v29 = v25;
      if ( v29 <= v24 )
      {
LABEL_68:
        v30 = v25 - v24;
      }
      else
      {
        v30 = v25 - v29;
        v10 *= power_tens[v29 - v24];
        if ( v10 >= 0x8000 )
        {
          v10 /= 0xAuLL;
          ++v30;
        }
      }
      v21 = v10 << 16;
      *scaling = v30;
    }
    else
    {
      v21 = FT_DivFix(v10, 10);
      *scaling = v25 + 1 - v24;
    }
    goto LABEL_46;
  }
  v26 = v9 + v23;
  if ( v9 + v23 > 5 )
    goto LABEL_43;
  if ( v26 < -5 )
    goto LABEL_45;
  if ( v26 < 0 )
  {
    v27 = v9 + v14;
    v10 /= power_tens[-v26];
    if ( v27 == 10 )
      goto LABEL_58;
  }
  else
  {
    v27 = v14 - v23;
    if ( v27 == 10 )
    {
LABEL_58:
      v10 /= 10LL;
      v27 = 9;
      goto LABEL_72;
    }
  }
  if ( v27 > 0 )
  {
LABEL_72:
    v31 = power_tens[v27];
    if ( v10 / v31 <= 0x7FFF )
    {
      v21 = FT_DivFix(v10, v31);
      goto LABEL_46;
    }
LABEL_45:
    v21 = 0;
    goto LABEL_46;
  }
  v32 = power_tens[-v27] * v10;
  v33 = v32 << 16;
  v34 = v32 <= 0x7FFF;
  v21 = 0x7FFFFFFF;
  if ( v34 )
    v21 = v33;
LABEL_46:
  result = -v21;
  if ( !v7 )
    return v21;
  return result;
}


