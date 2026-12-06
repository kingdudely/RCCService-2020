// Address: 0x27d1ba0 | Name: FT_Vector_Length
FT_Fixed __fastcall FT_Vector_Length(FT_Vector *vec)
{
  FT_Pos x; // rdx
  FT_Pos y; // r9
  FT_Fixed result; // rax
  int v4; // ecx
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // cc
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax

  if ( !vec )
    return 0;
  x = vec->x;
  y = vec->y;
  if ( vec->x )
  {
    result = -x;
    if ( -x < 1 )
      result = vec->x;
    if ( y )
    {
      v4 = -LODWORD(vec->y);
      if ( y >= 0 )
        v4 = vec->y;
      _BitScanReverse((unsigned int *)&result, v4 | result);
      if ( (unsigned int)result > 0x1D )
      {
        v6 = x >> ((unsigned __int8)result - 29);
        v7 = y >> ((unsigned __int8)result - 29);
        v5 = 29 - result;
      }
      else
      {
        v5 = 29 - result;
        v6 = x << (29 - (unsigned __int8)result);
        v7 = y << (29 - (unsigned __int8)result);
      }
      v8 = -v6;
      if ( v7 <= v6 )
      {
        v11 = -v7;
        if ( v7 < v8 )
          v7 = v6;
        else
          v11 = v6;
        v9 = v7;
        v7 = v11;
      }
      else
      {
        v9 = -v7;
        v10 = v7 <= v8;
        if ( v7 < v8 )
          v7 = -v6;
        if ( !v10 )
          v9 = -v6;
      }
      v12 = 1;
      v13 = 1;
      do
      {
        v14 = (v9 + v13) >> v12;
        if ( v9 <= 0 )
        {
          v9 += (v13 + v7) >> v12;
          v7 -= v14;
        }
        else
        {
          v9 -= (v13 + v7) >> v12;
          v7 += v14;
        }
        v13 *= 2;
        ++v12;
      }
      while ( v12 != 23 );
      v15 = -v7;
      if ( -v7 < 1 )
        v15 = v7;
      v16 = (unsigned __int64)(3688454934LL * v15 + 0x40000000) >> 32;
      v17 = -(__int64)v16;
      if ( v7 >= 0 )
        v17 = v16;
      if ( v5 <= 0 )
        return (unsigned int)((_DWORD)v17 << -(char)v5);
      else
        return (__int64)((1LL << ((unsigned __int8)v5 - 1)) + v17) >> v5;
    }
  }
  else
  {
    result = -y;
    if ( -y < 1 )
      return vec->y;
  }
  return result;
}


// Address: 0x27db690 | Name: FT_Cos
FT_Fixed __fastcall FT_Cos(FT_Angle angle)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  bool v5; // cc
  char *v6; // r8
  const FT_Angle *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi

  if ( angle <= -2949121 )
  {
    v1 = (__int64)&loc_DBD95B;
    v2 = 0;
    do
    {
      v3 = v2;
      v4 = -v1;
      v2 = -v1;
      v1 = v3;
      v5 = angle < -8847360;
      angle += (FT_Angle)&unk_5A0000;
    }
    while ( v5 );
    if ( angle < 2949121 )
      goto LABEL_9;
    do
    {
LABEL_7:
      v6 = (char *)v3;
      v3 = -v4;
      v4 = (__int64)v6;
      v5 = angle <= (__int64)&unk_870000;
      angle -= 5898240LL;
    }
    while ( !v5 );
    goto LABEL_10;
  }
  v4 = 0;
  v3 = (__int64)&loc_DBD95B;
  if ( angle >= 2949121 )
    goto LABEL_7;
LABEL_9:
  v6 = (char *)v4;
LABEL_10:
  v7 = ft_trig_arctan_table;
  v8 = 1;
  v9 = 1;
  do
  {
    v10 = (__int64)&v6[v9] >> v8;
    if ( angle < 0 )
    {
      v6 -= (v9 + v3) >> v8;
      angle += *v7;
      v3 += v10;
    }
    else
    {
      v6 += (v9 + v3) >> v8;
      angle -= *v7;
      v3 -= v10;
    }
    ++v7;
    v9 *= 2;
    ++v8;
  }
  while ( v8 != 23 );
  return (v3 + 128) >> 8;
}


// Address: 0x27db780 | Name: FT_Vector_Unit
void __fastcall FT_Vector_Unit(FT_Vector *vec, FT_Angle angle)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  bool v6; // cc
  char *v7; // r8
  const FT_Angle *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rdx

  if ( !vec )
    return;
  v2 = (__int64)&loc_DBD95B;
  *vec = (FT_Vector)(unsigned __int64)&loc_DBD95B;
  if ( angle > -2949121 )
  {
    v5 = 0;
    if ( angle < 2949121 )
    {
LABEL_10:
      v7 = (char *)v5;
      goto LABEL_11;
    }
  }
  else
  {
    v3 = (__int64)&loc_DBD95B;
    v4 = 0;
    do
    {
      v2 = v4;
      v5 = -v3;
      v4 = -v3;
      v3 = v2;
      v6 = angle < -8847360;
      angle += (FT_Angle)&unk_5A0000;
    }
    while ( v6 );
    if ( angle < 2949121 )
      goto LABEL_10;
  }
  do
  {
    v7 = (char *)v2;
    v2 = -v5;
    v5 = (__int64)v7;
    v6 = angle <= (__int64)&unk_870000;
    angle -= 5898240LL;
  }
  while ( !v6 );
LABEL_11:
  v8 = ft_trig_arctan_table;
  v9 = 1;
  v10 = 1;
  do
  {
    v11 = (__int64)&v7[v10] >> v9;
    if ( angle < 0 )
    {
      v7 -= (v10 + v2) >> v9;
      angle += *v8;
      v2 += v11;
    }
    else
    {
      v7 += (v10 + v2) >> v9;
      angle -= *v8;
      v2 -= v11;
    }
    ++v8;
    v10 *= 2;
    ++v9;
  }
  while ( v9 != 23 );
  vec->x = (v2 + 128) >> 8;
  vec->y = (__int64)(v7 + 128) >> 8;
}


// Address: 0x27db8a0 | Name: FT_Sin
FT_Fixed __fastcall FT_Sin(FT_Angle angle)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // cc
  char *v6; // rax
  const FT_Angle *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rsi

  if ( angle <= -2949121 )
  {
    v1 = (__int64)&loc_DBD95B;
    v2 = 0;
    do
    {
      v3 = v2;
      v4 = -v1;
      v2 = -v1;
      v1 = v3;
      v5 = angle < -8847360;
      angle += (FT_Angle)&unk_5A0000;
    }
    while ( v5 );
    if ( angle < 2949121 )
      goto LABEL_9;
    do
    {
LABEL_7:
      v6 = (char *)v3;
      v3 = -v4;
      v4 = (__int64)v6;
      v5 = angle <= (__int64)&unk_870000;
      angle -= 5898240LL;
    }
    while ( !v5 );
    goto LABEL_10;
  }
  v4 = 0;
  v3 = (__int64)&loc_DBD95B;
  if ( angle >= 2949121 )
    goto LABEL_7;
LABEL_9:
  v6 = (char *)v4;
LABEL_10:
  v7 = ft_trig_arctan_table;
  v8 = 1;
  v9 = 1;
  do
  {
    v10 = (__int64)&v6[v9] >> v8;
    if ( angle < 0 )
    {
      v6 -= (v9 + v3) >> v8;
      angle += *v7;
      v3 += v10;
    }
    else
    {
      v6 += (v9 + v3) >> v8;
      angle -= *v7;
      v3 -= v10;
    }
    ++v7;
    v9 *= 2;
    ++v8;
  }
  while ( v8 != 23 );
  return (__int64)(v6 + 128) >> 8;
}


// Address: 0x27db990 | Name: FT_Tan
FT_Fixed __fastcall FT_Tan(FT_Angle angle)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rcx
  bool v5; // cc
  __int64 v6; // r8
  const FT_Angle *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  _BOOL8 v12; // rax
  int v13; // esi
  __int64 v14; // rdx
  FT_Fixed v15; // rax
  FT_Fixed v16; // rcx

  if ( angle <= -2949121 )
  {
    v1 = (__int64)&loc_DBD95B;
    v2 = 0;
    do
    {
      v3 = v2;
      v4 = -v1;
      v2 = -v1;
      v1 = v3;
      v5 = angle < -8847360;
      angle += (FT_Angle)&unk_5A0000;
    }
    while ( v5 );
    if ( angle < 2949121 )
      goto LABEL_9;
    do
    {
LABEL_7:
      v6 = v3;
      v3 = -v4;
      v4 = v6;
      v5 = angle <= (__int64)&unk_870000;
      angle -= 5898240LL;
    }
    while ( !v5 );
    goto LABEL_10;
  }
  v4 = 0;
  v3 = (__int64)&loc_DBD95B;
  if ( angle >= 2949121 )
    goto LABEL_7;
LABEL_9:
  v6 = v4;
LABEL_10:
  v7 = ft_trig_arctan_table;
  v8 = 1;
  v9 = 1;
  do
  {
    v10 = (v6 + v9) >> v8;
    if ( angle < 0 )
    {
      v6 -= (v9 + v3) >> v8;
      angle += *v7;
      v3 += v10;
    }
    else
    {
      v6 += (v9 + v3) >> v8;
      angle -= *v7;
      v3 -= v10;
    }
    ++v7;
    v9 *= 2;
    ++v8;
  }
  while ( v8 != 23 );
  v11 = -((v3 + 128) >> 8);
  if ( v3 >= -128 )
    v11 = (v3 + 128) >> 8;
  v12 = v6 > -129;
  v5 = v3 < -128;
  v13 = 2 * v12 - 1;
  if ( v5 )
    v13 = 1 - 2 * v12;
  if ( v11 )
  {
    v14 = -((v6 + 128) >> 8);
    if ( v6 >= -128 )
      v14 = (v6 + 128) >> 8;
    v15 = ((v14 << 16) + (v11 >> 1)) / v11;
  }
  else
  {
    v15 = 0x7FFFFFFF;
  }
  v16 = -v15;
  if ( v13 >= 0 )
    return v15;
  return v16;
}


// Address: 0x27dbb00 | Name: FT_Atan2
// local variable allocation has failed, the output may be wrong!
FT_Angle __fastcall FT_Atan2(FT_Fixed dx_0, FT_Fixed dy)
{
  int v2; // eax
  int v3; // esi
  unsigned int v4; // ecx
  __int64 v5; // rsi
  char v6; // cl
  FT_Fixed v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rsi
  char v11; // cl
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  FT_Fixed v16; // rdx
  const FT_Angle *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdi

  if ( *(_OWORD *)&dx_0 == 0 )
    return 0;
  v2 = -(int)dx_0;
  v4 = -v3;
  if ( dx_0 >= 0 )
    v2 = dx_0;
  if ( v5 >= 0 )
    v4 = v5;
  _BitScanReverse(&v4, v2 | v4);
  if ( v4 > 0x1D )
  {
    v11 = v4 - 29;
    v7 = dx_0 >> v11;
    v9 = v12 >> v11;
  }
  else
  {
    v6 = 29 - v4;
    v7 = dx_0 << v6;
    v9 = v8 << v6;
  }
  v13 = -v7;
  if ( v9 <= v7 )
  {
    v16 = -v9;
    v14 = -5898240;
    if ( v9 < v13 )
    {
      v9 = v7;
    }
    else
    {
      v14 = 0;
      v16 = v7;
    }
    v15 = v9;
    v9 = v16;
  }
  else if ( v9 <= v13 )
  {
    v14 = -11796480;
    if ( v9 > 0 )
      v14 = (__int64)&unk_B40000;
    v15 = -v9;
    v9 = -v7;
  }
  else
  {
    v14 = (__int64)&unk_5A0000;
    v15 = -v7;
  }
  v17 = ft_trig_arctan_table;
  v18 = 1;
  v19 = 1;
  do
  {
    v20 = (v15 + v19) >> v18;
    if ( v15 <= 0 )
    {
      v15 += (v19 + v9) >> v18;
      v14 -= *v17;
      v9 -= v20;
    }
    else
    {
      v15 -= (v19 + v9) >> v18;
      v14 += *v17;
      v9 += v20;
    }
    ++v17;
    v19 *= 2;
    ++v18;
  }
  while ( v18 != 23 );
  if ( v14 < 0 )
    return -(__int64)((8 - v14) & 0xFFFFFFFFFFFFFFF0LL);
  else
    return (v14 + 8) & 0xFFFFFFFFFFFFFFF0LL;
}


// Address: 0x27dbc30 | Name: FT_Vector_Rotate
void __fastcall FT_Vector_Rotate(FT_Vector *vec, FT_Angle angle)
{
  FT_Pos x; // rax
  FT_Pos y; // r9
  int v4; // ecx
  unsigned int v5; // edx
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  bool v10; // cc
  __int64 v11; // r10
  const FT_Angle *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r11
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rsi
  FT_Pos v23; // rdx
  int v24; // r8d

  if ( !vec )
    return;
  if ( !angle )
    return;
  x = vec->x;
  y = vec->y;
  if ( *vec == 0 )
    return;
  v4 = -LODWORD(vec->x);
  v5 = -(int)y;
  if ( x >= 0 )
    v4 = vec->x;
  if ( y >= 0 )
    v5 = vec->y;
  _BitScanReverse(&v5, v4 | v5);
  if ( v5 > 0x1D )
  {
    v7 = x >> ((unsigned __int8)v5 - 29);
    v8 = y >> ((unsigned __int8)v5 - 29);
    v6 = 29 - v5;
    if ( angle > -2949121 )
      goto LABEL_15;
    do
    {
LABEL_12:
      v9 = v8;
      v8 = -v7;
      v7 = v9;
      v10 = angle < -8847360;
      angle += (FT_Angle)&unk_5A0000;
    }
    while ( v10 );
    if ( angle >= 2949121 )
      goto LABEL_16;
LABEL_18:
    v11 = v8;
    goto LABEL_19;
  }
  v6 = 29 - v5;
  v7 = x << (29 - (unsigned __int8)v5);
  v8 = y << (29 - (unsigned __int8)v5);
  if ( angle <= -2949121 )
    goto LABEL_12;
LABEL_15:
  v9 = v7;
  if ( angle < 2949121 )
    goto LABEL_18;
  do
  {
LABEL_16:
    v11 = v9;
    v9 = -v8;
    v8 = v11;
    v10 = angle <= (__int64)&unk_870000;
    angle -= 5898240LL;
  }
  while ( !v10 );
LABEL_19:
  v12 = ft_trig_arctan_table;
  v13 = 1;
  v14 = 1;
  do
  {
    v15 = (v11 + v14) >> v13;
    if ( angle < 0 )
    {
      v11 -= (v14 + v9) >> v13;
      angle += *v12;
      v9 += v15;
    }
    else
    {
      v11 += (v14 + v9) >> v13;
      angle -= *v12;
      v9 -= v15;
    }
    ++v12;
    v14 *= 2;
    ++v13;
  }
  while ( v13 != 23 );
  v16 = -v9;
  if ( -v9 < 1 )
    v16 = v9;
  v17 = (unsigned __int64)(3688454934LL * v16 + 0x40000000) >> 32;
  v18 = -(__int64)v17;
  if ( v9 >= 0 )
    v18 = v17;
  v19 = -v11;
  if ( -v11 < 1 )
    v19 = v11;
  v20 = (unsigned __int64)(3688454934LL * v19 + 0x40000000) >> 32;
  v21 = -(__int64)v20;
  if ( v11 >= 0 )
    v21 = v20;
  if ( v6 <= 0 )
  {
    v24 = -v6;
    vec->x = v18 << v24;
    v23 = v21 << v24;
  }
  else
  {
    v22 = 1 << (v6 - 1);
    vec->x = (v18 + v22 + (v18 >> 63)) >> v6;
    v23 = (v21 + v22 + (v21 >> 63)) >> v6;
  }
  vec->y = v23;
}


// Address: 0x27dbe20 | Name: FT_Vector_Polarize
void __fastcall FT_Vector_Polarize(FT_Vector *vec, FT_Fixed *length, FT_Angle *angle)
{
  FT_Pos x; // r10
  FT_Pos y; // r11
  unsigned int v5; // eax
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rcx
  const FT_Angle *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rbx
  FT_Angle v18; // r9
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdi
  FT_Fixed v23; // rax

  if ( vec )
  {
    if ( length )
    {
      if ( angle )
      {
        x = vec->x;
        y = vec->y;
        if ( *vec != 0 )
        {
          v5 = -LODWORD(vec->x);
          v6 = -(int)y;
          if ( x >= 0 )
            v5 = vec->x;
          if ( y >= 0 )
            v6 = vec->y;
          _BitScanReverse(&v5, v5 | v6);
          if ( v5 > 0x1D )
          {
            v8 = x >> ((unsigned __int8)v5 - 29);
            v9 = y >> ((unsigned __int8)v5 - 29);
            v7 = 29 - v5;
          }
          else
          {
            v7 = 29 - v5;
            v8 = x << (29 - (unsigned __int8)v5);
            v9 = y << (29 - (unsigned __int8)v5);
          }
          v10 = -v8;
          if ( v9 <= v8 )
          {
            v13 = -v9;
            v11 = -5898240;
            if ( v9 < v10 )
            {
              v9 = v8;
            }
            else
            {
              v11 = 0;
              v13 = v8;
            }
            v12 = v9;
            v9 = v13;
          }
          else if ( v9 <= v10 )
          {
            v11 = -11796480;
            if ( v9 > 0 )
              v11 = (__int64)&unk_B40000;
            v12 = -v9;
            v9 = v10;
          }
          else
          {
            v11 = (__int64)&unk_5A0000;
            v12 = -v8;
          }
          v14 = ft_trig_arctan_table;
          v15 = 1;
          v16 = 1;
          do
          {
            v17 = (v12 + v16) >> v15;
            if ( v12 <= 0 )
            {
              v12 += (v16 + v9) >> v15;
              v11 -= *v14;
              v9 -= v17;
            }
            else
            {
              v12 -= (v16 + v9) >> v15;
              v11 += *v14;
              v9 += v17;
            }
            ++v14;
            v16 *= 2;
            ++v15;
          }
          while ( v15 != 23 );
          if ( v11 < 0 )
            v18 = -(__int64)((8 - v11) & 0xFFFFFFFFFFFFFFF0LL);
          else
            v18 = (v11 + 8) & 0xFFFFFFFFFFFFFFF0LL;
          v19 = -v9;
          if ( -v9 < 1 )
            v19 = v9;
          v20 = (unsigned __int64)(3688454934LL * v19 + 0x40000000) >> 32;
          v21 = -(__int64)v20;
          if ( v9 >= 0 )
            v21 = v20;
          v22 = v21 >> v7;
          v23 = (unsigned int)((_DWORD)v21 << -(char)v7);
          if ( v7 >= 0 )
            v23 = v22;
          *length = v23;
          *angle = v18;
        }
      }
    }
  }
}


// Address: 0x27dbfd0 | Name: FT_Vector_From_Polar
void __fastcall FT_Vector_From_Polar(FT_Vector *vec, FT_Fixed length, FT_Angle angle)
{
  if ( vec )
  {
    vec->x = length;
    vec->y = 0;
    FT_Vector_Rotate(vec, angle);
  }
}


// Address: 0x27dbff0 | Name: FT_Angle_Diff
FT_Angle __fastcall FT_Angle_Diff(FT_Angle angle1, FT_Angle angle2)
{
  FT_Angle v2; // rcx
  unsigned __int64 v3; // rcx
  __int64 v4; // rdx

  v2 = -11796479;
  if ( angle2 - angle1 > -11796480 )
    v2 = angle2 - angle1;
  v3 = angle2 + 23592960 * ((v2 + angle1 + 23592959 - angle2) / 0x1680000uLL) - angle1;
  v4 = -11796481;
  if ( (__int64)~v3 >= -11796482 && v3 != 11796481 )
    v4 = ~v3;
  return v3 - 23592960 * ((v3 + v4 + 23592960) / 0x1680000);
}


