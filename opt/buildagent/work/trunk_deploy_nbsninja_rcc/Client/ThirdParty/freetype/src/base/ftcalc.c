// Address: 0x27d1b40 | Name: FT_RoundFix
FT_Fixed __fastcall FT_RoundFix(FT_Fixed a)
{
  return (a + (a >> 63) + 0x8000) & 0xFFFFFFFFFFFF0000LL;
}


// Address: 0x27d1b60 | Name: FT_CeilFix
FT_Fixed __fastcall FT_CeilFix(FT_Fixed a)
{
  return (a + 0xFFFF) & 0xFFFFFFFFFFFF0000LL;
}


// Address: 0x27d1b70 | Name: FT_FloorFix
FT_Fixed __fastcall FT_FloorFix(FT_Fixed a)
{
  return a & 0xFFFFFFFFFFFF0000LL;
}


// Address: 0x27d1b80 | Name: FT_Hypot
FT_Fixed __fastcall FT_Hypot(FT_Fixed x, FT_Fixed y)
{
  FT_Vector vec; // [rsp+8h] [rbp-10h] BYREF

  vec.x = x;
  vec.y = y;
  return FT_Vector_Length(&vec);
}


// Address: 0x27d1ce0 | Name: FT_MulDiv
FT_Long __fastcall FT_MulDiv(FT_Long a_, FT_Long b_, FT_Long c_)
{
  unsigned __int64 v3; // r9
  int v4; // ecx
  int v5; // r8d
  FT_Long v6; // rax
  FT_Long v7; // rcx
  FT_Long v8; // rax
  FT_Long v9; // rcx

  v3 = -c_;
  if ( -c_ < 1 )
    v3 = c_;
  v4 = 1 - 2 * (a_ >= 0);
  if ( b_ >= 0 )
    v4 = 2 * (a_ >= 0) - 1;
  v5 = -v4;
  if ( c_ >= 0 )
    v5 = v4;
  if ( v3 )
  {
    v6 = -b_;
    if ( -b_ < 1 )
      v6 = b_;
    v7 = -a_;
    if ( -a_ < 1 )
      v7 = a_;
    v8 = (v6 * v7 + (v3 >> 1)) / v3;
  }
  else
  {
    v8 = 0x7FFFFFFF;
  }
  v9 = -v8;
  if ( v5 >= 0 )
    return v8;
  return v9;
}


// Address: 0x27d1d60 | Name: FT_MulDiv_No_Round
FT_Long __fastcall FT_MulDiv_No_Round(FT_Long a_, FT_Long b_, FT_Long c_)
{
  unsigned __int64 v3; // r9
  int v4; // ecx
  int v5; // r8d
  FT_Long v6; // rcx
  FT_Long v7; // rax
  FT_Long v8; // rax
  FT_Long v9; // rcx

  v3 = -c_;
  if ( -c_ < 1 )
    v3 = c_;
  v4 = 1 - 2 * (a_ >= 0);
  if ( b_ >= 0 )
    v4 = 2 * (a_ >= 0) - 1;
  v5 = -v4;
  if ( c_ >= 0 )
    v5 = v4;
  if ( v3 )
  {
    v6 = -b_;
    if ( -b_ < 1 )
      v6 = b_;
    v7 = -a_;
    if ( -a_ < 1 )
      v7 = a_;
    v8 = v6 * v7 / v3;
  }
  else
  {
    v8 = 0x7FFFFFFF;
  }
  v9 = -v8;
  if ( v5 >= 0 )
    return v8;
  return v9;
}


// Address: 0x27d1e10 | Name: FT_DivFix
FT_Long __fastcall FT_DivFix(FT_Long a_, FT_Long b_)
{
  unsigned __int64 v2; // rcx
  int v3; // r8d
  FT_Long v4; // rdx
  FT_Long v5; // rax
  FT_Long v6; // rcx

  v2 = -b_;
  if ( -b_ < 1 )
    v2 = b_;
  v3 = 1 - 2 * (a_ >= 0);
  if ( b_ >= 0 )
    v3 = 2 * (a_ >= 0) - 1;
  if ( v2 )
  {
    v4 = -a_;
    if ( -a_ < 1 )
      v4 = a_;
    v5 = ((v4 << 16) + (v2 >> 1)) / v2;
  }
  else
  {
    v5 = 0x7FFFFFFF;
  }
  v6 = -v5;
  if ( v3 >= 0 )
    return v5;
  return v6;
}


// Address: 0x27d1e80 | Name: FT_Matrix_Multiply
void __fastcall FT_Matrix_Multiply(const FT_Matrix *a, FT_Matrix *b)
{
  __int64 xx_low; // rax
  __int64 xy_low; // rbx
  FT_Fixed v4; // r8
  __int64 v5; // r9
  __int64 yy_low; // r10
  FT_Fixed v7; // rax
  __int64 yx_low; // rcx
  __int64 v9; // rdi
  FT_Fixed v10; // rbx

  if ( a )
  {
    if ( b )
    {
      xx_low = SLODWORD(a->xx);
      xy_low = SLODWORD(a->xy);
      v4 = (int)((unsigned __int64)(((xx_low * SLODWORD(b->xx)) >> 63) + xx_low * SLODWORD(b->xx) + 0x8000) >> 16)
         + (__int64)(int)((unsigned __int64)(((xy_low * SLODWORD(b->yx)) >> 63) + xy_low * SLODWORD(b->yx) + 0x8000) >> 16);
      v5 = SLODWORD(b->xy);
      yy_low = SLODWORD(b->yy);
      v7 = (int)((unsigned __int64)(((v5 * xx_low) >> 63) + v5 * xx_low + 0x8000) >> 16)
         + (__int64)(int)((unsigned __int64)(yy_low * xy_low + ((yy_low * xy_low) >> 63) + 0x8000) >> 16);
      yx_low = SLODWORD(a->yx);
      v9 = SLODWORD(a->yy);
      v10 = (int)((unsigned __int64)(yx_low * SLODWORD(b->xx) + ((yx_low * SLODWORD(b->xx)) >> 63) + 0x8000) >> 16)
          + (__int64)(int)((unsigned __int64)(v9 * SLODWORD(b->yx) + ((v9 * SLODWORD(b->yx)) >> 63) + 0x8000) >> 16);
      b->xx = v4;
      b->xy = v7;
      b->yx = v10;
      b->yy = (int)((unsigned __int64)(((v5 * yx_low) >> 63) + v5 * yx_low + 0x8000) >> 16)
            + (__int64)(int)((unsigned __int64)(yy_low * v9 + ((yy_low * v9) >> 63) + 0x8000) >> 16);
    }
  }
}


// Address: 0x27d1fc0 | Name: FT_Matrix_Invert
FT_Error __fastcall FT_Matrix_Invert(FT_Matrix *matrix)
{
  FT_Error result; // eax
  FT_Fixed xx; // r8
  FT_Fixed xy; // rbp
  FT_Fixed yy; // r9
  unsigned __int64 v5; // rcx
  FT_Fixed yx; // r10
  __int64 v7; // rsi
  __int64 v8; // r14
  unsigned __int64 v9; // rsi
  int v10; // ebx
  FT_Fixed v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  FT_Fixed v14; // rdx
  _BOOL8 v15; // rax
  int v16; // ebx
  FT_Fixed v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  FT_Fixed v20; // rdx
  _BOOL8 v21; // rax
  int v22; // ebx
  FT_Fixed v23; // rcx
  __int64 v24; // rax
  FT_Fixed v25; // rdx
  _BOOL8 v26; // rax
  int v27; // ecx
  FT_Fixed v28; // rdx
  __int64 v29; // rax
  FT_Fixed v30; // rdx

  result = 6;
  if ( matrix )
  {
    xx = matrix->xx;
    xy = matrix->xy;
    yy = matrix->yy;
    v5 = (unsigned __int64)((int)matrix->xx * (__int64)(int)yy + (((int)matrix->xx * (__int64)(int)yy) >> 63) + 0x8000) >> 16;
    yx = matrix->yx;
    v7 = (int)((unsigned __int64)((int)xy * (__int64)(int)yx + (((int)xy * (__int64)(int)yx) >> 63) + 0x8000) >> 16);
    v8 = (int)v5 - v7;
    if ( (int)v5 != v7 )
    {
      v9 = v7 - (int)v5;
      if ( -v8 < 1 )
        v9 = v8;
      v10 = 1 - 2 * (xy >= 0);
      if ( v8 >= 0 )
        v10 = 2 * (xy >= 0) - 1;
      if ( v9 )
      {
        v11 = -xy;
        if ( -xy < 1 )
          v11 = matrix->xy;
        v12 = ((v11 << 16) + (v9 >> 1)) / v9;
      }
      else
      {
        v12 = 0x7FFFFFFF;
      }
      v13 = -v12;
      if ( v10 >= 0 )
        v13 = v12;
      v14 = -v13;
      v15 = yx >= 0;
      v16 = 2 * v15 - 1;
      if ( v8 < 0 )
        v16 = 1 - 2 * v15;
      matrix->xy = v14;
      if ( v9 )
      {
        v17 = -yx;
        if ( -yx < 1 )
          v17 = yx;
        v18 = ((v17 << 16) + (v9 >> 1)) / v9;
      }
      else
      {
        v18 = 0x7FFFFFFF;
      }
      v19 = -v18;
      if ( v16 >= 0 )
        v19 = v18;
      v20 = -v19;
      v21 = yy >= 0;
      v22 = 2 * v21 - 1;
      if ( v8 < 0 )
        v22 = 1 - 2 * v21;
      matrix->yx = v20;
      if ( v9 )
      {
        v23 = -yy;
        if ( -yy < 1 )
          v23 = yy;
        v24 = ((v23 << 16) + (v9 >> 1)) / v9;
      }
      else
      {
        v24 = 0x7FFFFFFF;
      }
      v25 = -v24;
      if ( v22 >= 0 )
        v25 = v24;
      v26 = xx >= 0;
      v27 = 2 * v26 - 1;
      if ( v8 < 0 )
        v27 = 1 - 2 * v26;
      matrix->xx = v25;
      if ( v9 )
      {
        v28 = -xx;
        if ( -xx < 1 )
          v28 = xx;
        v29 = ((v28 << 16) + (v9 >> 1)) / v9;
      }
      else
      {
        v29 = 0x7FFFFFFF;
      }
      v30 = -v29;
      if ( v27 >= 0 )
        v30 = v29;
      matrix->yy = v30;
      return 0;
    }
  }
  return result;
}


// Address: 0x27d21a0 | Name: FT_Matrix_Multiply_Scaled
void __fastcall FT_Matrix_Multiply_Scaled(const FT_Matrix *a, FT_Matrix *b, FT_Long scaling)
{
  FT_Long v4; // rax
  FT_Fixed xx; // r12
  FT_Fixed v6; // rbx
  int v7; // ebp
  int v8; // edx
  unsigned __int64 v9; // r8
  int v10; // ecx
  FT_Fixed v11; // rax
  FT_Fixed v12; // r15
  FT_Fixed v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  FT_Fixed xy; // r10
  FT_Fixed yx; // rdx
  int v18; // ebx
  int v19; // eax
  int v20; // ecx
  FT_Fixed v21; // rax
  FT_Fixed v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  FT_Fixed v25; // rax
  int v26; // ecx
  FT_Fixed v27; // rax
  FT_Fixed v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rbp
  FT_Fixed yy; // rdx
  int v32; // ecx
  FT_Fixed v33; // rax
  FT_Fixed v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // r9
  FT_Fixed v38; // r11
  int v39; // ecx
  int v40; // r15d
  int v41; // r14d
  int v42; // eax
  int v43; // ecx
  FT_Fixed v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // r12
  FT_Fixed v48; // rdi
  int v49; // ecx
  int v50; // r13d
  int v51; // r10d
  int v52; // eax
  int v53; // ebx
  FT_Fixed v54; // rax
  FT_Fixed v55; // rcx
  __int64 v56; // rax
  FT_Fixed v57; // r9
  __int64 v58; // rbp
  FT_Fixed v59; // rbp
  int v60; // ecx
  FT_Fixed v61; // r14
  FT_Fixed v62; // rdx
  FT_Fixed v63; // rdi
  FT_Fixed v64; // rax
  __int64 v65; // rax
  unsigned __int64 v66; // rtt
  __int64 v67; // rbx
  int v68; // ecx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // [rsp+0h] [rbp-60h]
  FT_Fixed v72; // [rsp+0h] [rbp-60h]
  FT_Long v73; // [rsp+8h] [rbp-58h]
  FT_Fixed v74; // [rsp+10h] [rbp-50h]
  FT_Fixed v75; // [rsp+18h] [rbp-48h]
  __int64 v76; // [rsp+20h] [rbp-40h]
  FT_Fixed v77; // [rsp+28h] [rbp-38h]

  if ( a && b )
  {
    v4 = scaling << 16;
    xx = a->xx;
    v6 = b->xx;
    v7 = 2 * (a->xx >= 0) - 1;
    v8 = v7;
    if ( b->xx < 0 )
      v8 = 1 - 2 * (a->xx >= 0);
    v9 = -v4;
    v10 = -v8;
    if ( scaling >= 0 )
    {
      v10 = v8;
      v9 = v4;
    }
    if ( v9 )
    {
      v11 = -v6;
      v12 = b->xx;
      if ( -v6 < 1 )
        v11 = b->xx;
      v13 = -xx;
      if ( -xx < 1 )
        v13 = a->xx;
      v14 = (v11 * v13 + (v9 >> 1)) / v9;
    }
    else
    {
      v12 = b->xx;
      v14 = 0x7FFFFFFF;
    }
    v15 = -v14;
    if ( v10 >= 0 )
      v15 = v14;
    v76 = v15;
    xy = a->xy;
    yx = b->yx;
    v18 = 2 * (xy >= 0) - 1;
    v19 = v18;
    if ( yx < 0 )
      v19 = 1 - 2 * (xy >= 0);
    v20 = -v19;
    if ( scaling >= 0 )
      v20 = v19;
    v75 = b->yx;
    if ( v9 )
    {
      v21 = -yx;
      if ( -yx < 1 )
        v21 = b->yx;
      v22 = -xy;
      if ( -xy < 1 )
        v22 = a->xy;
      v23 = (v21 * v22 + (v9 >> 1)) / v9;
    }
    else
    {
      v23 = 0x7FFFFFFF;
    }
    v24 = -v23;
    if ( v20 >= 0 )
      v24 = v23;
    v25 = b->xy;
    if ( v25 < 0 )
      v7 = 1 - 2 * (a->xx >= 0);
    v26 = -v7;
    if ( scaling >= 0 )
      v26 = v7;
    v71 = v24;
    v77 = b->xy;
    if ( v9 )
    {
      v27 = -v25;
      if ( v27 < 1 )
        v27 = b->xy;
      v28 = -xx;
      if ( -xx < 1 )
        v28 = a->xx;
      v29 = (v27 * v28 + (v9 >> 1)) / v9;
    }
    else
    {
      v29 = 0x7FFFFFFF;
    }
    v30 = -v29;
    if ( v26 >= 0 )
      v30 = v29;
    yy = b->yy;
    if ( yy < 0 )
      v18 = 1 - 2 * (xy >= 0);
    v32 = -v18;
    if ( scaling >= 0 )
      v32 = v18;
    v73 = scaling;
    v74 = b->yy;
    if ( v9 )
    {
      v33 = -yy;
      if ( -yy < 1 )
        v33 = b->yy;
      v34 = -xy;
      if ( -xy < 1 )
        v34 = a->xy;
      v35 = (v33 * v34 + (v9 >> 1)) / v9;
    }
    else
    {
      v35 = 0x7FFFFFFF;
    }
    v36 = v12;
    v37 = -v35;
    if ( v32 >= 0 )
      v37 = v35;
    v38 = a->yx;
    v39 = 2 * (v38 >= 0);
    v40 = 1 - v39;
    v41 = v39 - 1;
    v42 = v39 - 1;
    if ( v36 < 0 )
      v42 = 1 - v39;
    v43 = -v42;
    if ( v73 >= 0 )
      v43 = v42;
    if ( v9 )
    {
      v44 = -v38;
      if ( -v38 < 1 )
        v44 = a->yx;
      v45 = -v36;
      if ( -v36 < 1 )
        v45 = v36;
      v46 = (v44 * v45 + (v9 >> 1)) / v9;
    }
    else
    {
      v46 = 0x7FFFFFFF;
    }
    v47 = -v46;
    if ( v43 >= 0 )
      v47 = v46;
    v48 = a->yy;
    v49 = 2 * (v48 >= 0);
    v50 = 1 - v49;
    v51 = v49 - 1;
    v52 = v49 - 1;
    if ( v75 < 0 )
      v52 = 1 - v49;
    v53 = -v52;
    if ( v73 >= 0 )
      v53 = v52;
    if ( v9 )
    {
      v54 = -v48;
      if ( -v48 < 1 )
        v54 = v48;
      v55 = -v75;
      if ( -v75 < 1 )
        v55 = b->yx;
      v56 = (v54 * v55 + (v9 >> 1)) / v9;
    }
    else
    {
      v56 = 0x7FFFFFFF;
    }
    v57 = v30 + v37;
    v58 = -v56;
    if ( v53 >= 0 )
      v58 = v56;
    v59 = v47 + v58;
    if ( v77 < 0 )
      v41 = v40;
    v60 = -v41;
    if ( v73 >= 0 )
      v60 = v41;
    v72 = v76 + v71;
    if ( v9 )
    {
      v61 = -v48;
      if ( -v48 < 1 )
        v61 = v48;
      v62 = -v38;
      if ( -v38 < 1 )
        v62 = v38;
      v63 = -v74;
      if ( -v74 < 1 )
        v63 = b->yy;
      v64 = -v77;
      if ( -v77 < 1 )
        v64 = b->xy;
      v66 = (v9 >> 1) + v62 * v64;
      v65 = v66 / v9;
      v67 = -(__int64)(v66 / v9);
      if ( v60 >= 0 )
        v67 = v65;
      if ( v74 < 0 )
        v51 = v50;
      v68 = -v51;
      if ( v73 >= 0 )
        v68 = v51;
      v69 = ((v9 >> 1) + v61 * v63) / v9;
    }
    else
    {
      v69 = 0x7FFFFFFF;
      v67 = -2147483647;
      if ( v60 >= 0 )
        v67 = 0x7FFFFFFF;
      if ( v74 < 0 )
        v51 = v50;
      v68 = -v51;
      if ( v73 >= 0 )
        v68 = v51;
    }
    v70 = -v69;
    if ( v68 >= 0 )
      v70 = v69;
    b->xx = v72;
    b->xy = v57;
    b->yx = v59;
    b->yy = v67 + v70;
  }
}


// Address: 0x27d2570 | Name: FT_Vector_Transform_Scaled
void __fastcall FT_Vector_Transform_Scaled(FT_Vector *vector, const FT_Matrix *matrix, FT_Long scaling)
{
  FT_Long v4; // rdx
  FT_Pos x; // rax
  FT_Fixed xx; // r10
  int v7; // r15d
  int v8; // ebx
  unsigned __int64 v9; // rcx
  int v10; // ebp
  FT_Fixed v11; // rdx
  FT_Pos v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r10
  FT_Pos y; // r11
  FT_Fixed xy; // rax
  int v17; // r12d
  int v18; // edx
  int v19; // ebp
  FT_Fixed v20; // rdx
  FT_Pos v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r13
  FT_Fixed yx; // rax
  int v25; // ebp
  FT_Fixed v26; // rdx
  FT_Pos v27; // rbx
  __int64 v28; // rax
  FT_Pos v29; // r13
  __int64 v30; // rbx
  FT_Fixed yy; // rax
  int v32; // esi
  FT_Fixed v33; // rdx
  FT_Pos v34; // rbp
  __int64 v35; // rax
  __int64 v36; // rcx
  FT_Pos v37; // [rsp+0h] [rbp-38h]

  if ( vector && matrix )
  {
    v4 = scaling << 16;
    x = vector->x;
    xx = matrix->xx;
    v7 = 2 * (vector->x >= 0) - 1;
    v8 = v7;
    if ( matrix->xx < 0 )
      v8 = 1 - 2 * (vector->x >= 0);
    v9 = -v4;
    v10 = -v8;
    if ( scaling >= 0 )
    {
      v10 = v8;
      v9 = v4;
    }
    v37 = vector->x;
    if ( v9 )
    {
      v11 = -xx;
      if ( -xx < 1 )
        v11 = matrix->xx;
      v12 = -x;
      if ( -x < 1 )
        v12 = vector->x;
      v13 = (v11 * v12 + (v9 >> 1)) / v9;
    }
    else
    {
      v13 = 0x7FFFFFFF;
    }
    v14 = -v13;
    if ( v10 >= 0 )
      v14 = v13;
    y = vector->y;
    xy = matrix->xy;
    v17 = 2 * (y >= 0) - 1;
    v18 = v17;
    if ( xy < 0 )
      v18 = 1 - 2 * (y >= 0);
    v19 = -v18;
    if ( scaling >= 0 )
      v19 = v18;
    if ( v9 )
    {
      v20 = -xy;
      if ( -xy < 1 )
        v20 = matrix->xy;
      v21 = -y;
      if ( -y < 1 )
        v21 = vector->y;
      v22 = (v20 * v21 + (v9 >> 1)) / v9;
    }
    else
    {
      v22 = 0x7FFFFFFF;
    }
    v23 = -v22;
    if ( v19 >= 0 )
      v23 = v22;
    yx = matrix->yx;
    if ( yx < 0 )
      v7 = 1 - 2 * (vector->x >= 0);
    v25 = -v7;
    if ( scaling >= 0 )
      v25 = v7;
    if ( v9 )
    {
      v26 = -yx;
      if ( -yx < 1 )
        v26 = matrix->yx;
      v27 = -v37;
      if ( -v37 < 1 )
        v27 = vector->x;
      v28 = (v26 * v27 + (v9 >> 1)) / v9;
    }
    else
    {
      v28 = 0x7FFFFFFF;
    }
    v29 = v14 + v23;
    v30 = -v28;
    if ( v25 >= 0 )
      v30 = v28;
    yy = matrix->yy;
    if ( yy < 0 )
      v17 = 1 - 2 * (y >= 0);
    v32 = -v17;
    if ( scaling >= 0 )
      v32 = v17;
    if ( v9 )
    {
      v33 = -yy;
      if ( -yy < 1 )
        v33 = yy;
      v34 = -y;
      if ( -y < 1 )
        v34 = vector->y;
      v35 = (v33 * v34 + (v9 >> 1)) / v9;
    }
    else
    {
      v35 = 0x7FFFFFFF;
    }
    v36 = -v35;
    if ( v32 >= 0 )
      v36 = v35;
    vector->x = v29;
    vector->y = v30 + v36;
  }
}


// Address: 0x27d2760 | Name: FT_Vector_NormLen
FT_UInt32 __fastcall FT_Vector_NormLen(FT_Vector *vector)
{
  int x; // r10d
  FT_UInt32 v2; // r11d
  int y; // r9d
  FT_UInt32 result; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  int v8; // ecx
  int v9; // r8d
  FT_UInt32 v10; // r11d
  FT_UInt32 v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // esi
  FT_UInt32 v14; // ecx
  FT_UInt32 v15; // edx
  int v16; // ebp
  FT_Pos v17; // rbx
  FT_Pos v18; // rsi
  int v19; // edx

  x = vector->x;
  v2 = -LODWORD(vector->x);
  if ( (int)v2 < 1 )
    v2 = vector->x;
  y = vector->y;
  result = -y;
  if ( -y < 1 )
    result = vector->y;
  v5 = 0;
  v6 = 0;
  if ( v2 )
  {
    if ( result )
    {
      v7 = result + (v2 >> 1);
      if ( v2 > result )
        v7 = v2 + (result >> 1);
      _BitScanReverse((unsigned int *)&v8, v7);
      v9 = (v8 ^ 0x1F) + (v7 < 0xAAAAAAAAuLL >> (v8 ^ 0x1Fu)) - 16;
      if ( v9 <= 0 )
      {
        v10 = v2 >> (16 - ((v8 ^ 0x1F) + (v7 < 0xAAAAAAAAuLL >> (v8 ^ 0x1Fu))));
        v11 = result >> (16 - ((v8 ^ 0x1F) + (v7 < 0xAAAAAAAAuLL >> (v8 ^ 0x1Fu))));
        v12 = (unsigned int)v7 >> (16 - ((v8 ^ 0x1F) + (v7 < 0xAAAAAAAAuLL >> (v8 ^ 0x1Fu))));
      }
      else
      {
        v10 = v2 << v9;
        v11 = result << v9;
        v12 = v11 + (v10 >> 1);
        if ( v10 > v11 )
          v12 = v10 + (v11 >> 1);
      }
      v13 = 0x10000 - v12;
      do
      {
        v14 = v10 + ((int)(v10 * v13) >> 16);
        v15 = v11 + ((int)(v11 * v13) >> 16);
        v16 = (int)(v14 * v14 + v15 * v15) / -512 * ((int)(v13 + 0x10000) >> 8);
        v13 += v16 / 0x10000;
      }
      while ( v16 > 0xFFFF );
      v17 = -(__int64)v14;
      if ( x >= 0 )
        v17 = v14;
      v18 = -(__int64)v15;
      if ( y >= 0 )
        v18 = v15;
      v19 = (int)(v14 * v10 + v15 * v11) / 0x10000 + 0x10000;
      vector->x = v17;
      vector->y = v18;
      if ( v9 <= 0 )
        return v19 << -(char)v9;
      else
        return (unsigned int)((1 << (v9 - 1)) + v19) >> v9;
    }
    else
    {
      LOBYTE(v5) = x >= 0;
      vector->x = (v5 << 17) - 0x10000;
      return v2;
    }
  }
  else if ( result )
  {
    LOBYTE(v6) = y >= 0;
    vector->y = (v6 << 17) - 0x10000;
  }
  else
  {
    return 0;
  }
  return result;
}


// Address: 0x27d2910 | Name: ft_corner_orientation
FT_Int __fastcall ft_corner_orientation(FT_Pos in_x, FT_Pos in_y, FT_Pos out_x, FT_Pos out_y)
{
  return (out_y * in_x - out_x * in_y > 0) - ((unsigned __int64)(out_y * in_x - out_x * in_y) >> 63);
}


// Address: 0x27d2930 | Name: ft_corner_is_flat
FT_Int __fastcall ft_corner_is_flat(FT_Pos in_x, FT_Pos in_y, FT_Pos out_x, FT_Pos out_y)
{
  FT_Pos v4; // r8
  FT_Pos v5; // r9
  FT_Pos v6; // r10
  FT_Pos v7; // rax
  FT_Pos v8; // rdx
  FT_Pos v9; // rdi
  FT_Pos v10; // rcx
  FT_Pos v11; // rdx
  FT_Pos v12; // rcx
  unsigned __int64 v13; // rcx
  FT_Pos v14; // rax
  unsigned __int64 v15; // rsi
  FT_Pos v16; // rax

  v4 = -out_y;
  if ( -out_y < 1 )
    v4 = out_y;
  v5 = -out_x;
  if ( -out_x < 1 )
    v5 = out_x;
  v6 = -in_y;
  if ( -in_y < 1 )
    v6 = in_y;
  v7 = -in_x;
  if ( -in_x < 1 )
    v7 = in_x;
  v8 = in_x + out_x;
  v9 = -v8;
  if ( -v8 < 1 )
    v9 = v8;
  v10 = in_y + out_y;
  v11 = -v10;
  if ( -v10 < 1 )
    v11 = v10;
  v12 = v7;
  if ( v7 > v6 )
    v12 = v6;
  if ( v7 < v6 )
    v7 = v6;
  v13 = v7 + ((unsigned __int64)(3 * v12) >> 3);
  v14 = v5;
  if ( v5 > v4 )
    v14 = v4;
  if ( v5 < v4 )
    v5 = v4;
  v15 = v5 + ((unsigned __int64)(3 * v14) >> 3);
  v16 = v9;
  if ( v9 > v11 )
    v16 = v11;
  if ( v9 >= v11 )
    v11 = v9;
  return (__int64)(v13 + v15 - (v11 + ((unsigned __int64)(3 * v16) >> 3))) < (__int64)((v11
                                                                                      + ((unsigned __int64)(3 * v16) >> 3)) >> 4);
}


