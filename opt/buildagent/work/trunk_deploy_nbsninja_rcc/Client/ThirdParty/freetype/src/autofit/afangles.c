// Address: 0x27e29b0 | Name: af_sort_and_quantize_widths
void __fastcall af_sort_and_quantize_widths(FT_UInt *count, AF_Width table, FT_Pos threshold)
{
  AF_Width v4; // r8
  FT_UInt v5; // r9d
  int v6; // ebp
  int v7; // edx
  _QWORD *p_org; // rax
  AF_WidthRec_ *v9; // rcx
  FT_UInt v10; // r14d
  FT_UInt v11; // eax
  FT_Pos org; // rbp
  FT_UInt v13; // r9d
  int v14; // ebx
  __int64 v15; // r11
  FT_Pos v16; // rax
  unsigned int v17; // r10d
  _BOOL4 v18; // r12d
  __int64 v19; // r13
  __int64 v20; // rbp
  FT_Pos v21; // rax
  __int64 v22; // rbx
  AF_WidthRec_ *v23; // r8
  FT_Pos v24; // rax
  FT_Pos v25; // rax
  FT_Pos v26; // rax
  AF_WidthRec_ *v27; // rdx
  __int64 v28; // rcx
  AF_Width v29; // rcx
  unsigned __int64 i; // rdx
  __int64 v31; // rbp
  FT_Pos v32; // [rsp+0h] [rbp-58h]
  FT_Pos v33; // [rsp+8h] [rbp-50h]
  __int128 v34; // [rsp+10h] [rbp-48h]
  FT_Pos v35; // [rsp+20h] [rbp-38h]

  if ( !*count )
  {
    v11 = 1;
    goto LABEL_33;
  }
  if ( *count != 1 )
  {
    v4 = table + 1;
    v5 = 1;
    v6 = 0;
    do
    {
      v7 = v6;
      p_org = &v4->org;
      do
      {
        if ( *p_org >= table[v7].org )
          break;
        v9 = &table[v7];
        v35 = p_org[2];
        v34 = *(_OWORD *)p_org;
        p_org[2] = v9->fit;
        *(_OWORD *)p_org = *(_OWORD *)&v9->org;
        v9->fit = v35;
        *(_OWORD *)&v9->org = v34;
        p_org -= 3;
        --v7;
      }
      while ( v7 != -1 );
      v10 = *count;
      ++v5;
      ++v4;
      ++v6;
    }
    while ( v5 < *count );
    v11 = 1;
    if ( v10 >= 2 )
    {
      org = table->org;
      v13 = v10 - 1;
      v14 = 1;
      LODWORD(v15) = 0;
      v32 = threshold;
      while ( 1 )
      {
        v16 = table[v14].org - org;
        if ( v14 == v13 || v16 > threshold )
          break;
        v17 = v14;
LABEL_26:
        v14 = v17 + 1;
        if ( v17 + 1 >= v10 )
        {
          v29 = table + 1;
          v11 = 1;
          for ( i = 1; i < v10; ++i )
          {
            if ( v29->org )
            {
              v31 = v11++;
              v31 *= 3;
              *(&table->fit + v31) = v29->fit;
              *(_OWORD *)(&table->org + v31) = *(_OWORD *)&v29->org;
              v10 = *count;
            }
            ++v29;
          }
          goto LABEL_33;
        }
      }
      v18 = v14 == v13 && v16 <= threshold;
      v17 = v14 + v18;
      if ( (unsigned int)v15 >= v14 + v18 )
      {
        v21 = 0;
        v22 = (unsigned int)v15;
        goto LABEL_24;
      }
      v33 = org;
      v19 = ((_BYTE)v17 - (_BYTE)v15) & 3;
      if ( v17 + ~(unsigned __int64)(unsigned int)v15 >= 3 )
      {
        v23 = &table[(unsigned int)v15];
        v20 = (unsigned int)v15;
        v21 = 0;
        do
        {
          v24 = v23->org + v21;
          v23->org = 0;
          v25 = v23[1].org + v24;
          v23[1].org = 0;
          v26 = v23[2].org + v25;
          v23[2].org = 0;
          v21 = v23[3].org + v26;
          v23[3].org = 0;
          v20 += 4;
          v23 += 4;
        }
        while ( v17 - v19 != v20 );
        if ( (((_BYTE)v17 - (_BYTE)v15) & 3) == 0 )
          goto LABEL_23;
      }
      else
      {
        v20 = (unsigned int)v15;
        v21 = 0;
        if ( (((_BYTE)v17 - (_BYTE)v15) & 3) == 0 )
        {
LABEL_23:
          v22 = (unsigned int)(v18 + v14);
          threshold = v32;
          org = v33;
LABEL_24:
          table[(unsigned int)v15].org = v21 / v22;
          if ( v17 < v13 )
          {
            v15 = v17 + 1;
            org = table[v15].org;
          }
          goto LABEL_26;
        }
      }
      v27 = &table[v20];
      v28 = 0;
      do
      {
        v21 += v27[v28].org;
        v27[v28++].org = 0;
      }
      while ( v19 != v28 );
      goto LABEL_23;
    }
LABEL_33:
    *count = v11;
  }
}


