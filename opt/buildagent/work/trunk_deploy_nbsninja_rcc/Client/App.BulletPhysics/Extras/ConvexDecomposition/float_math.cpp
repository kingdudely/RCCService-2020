// Address: 0x1da8b30 | Name: _Z12fm_inverseRTPKfS0_Pf
void __fastcall fm_inverseRT(const float *matrix, const float *pos, float *t)
{
  float v3; // xmm1_4
  float v4; // xmm0_4
  float v5; // xmm2_4

  v3 = *pos - matrix[12];
  v4 = pos[1] - matrix[13];
  v5 = pos[2] - matrix[14];
  *t = (float)(matrix[2] * v5) + (float)((float)(matrix[1] * v4) + (float)(*matrix * v3));
  t[1] = (float)(matrix[6] * v5) + (float)((float)(matrix[5] * v4) + (float)(matrix[4] * v3));
  t[2] = (float)(v5 * matrix[10]) + (float)((float)(v4 * matrix[9]) + (float)(v3 * matrix[8]));
}


// Address: 0x1da9290 | Name: _Z10fm_getAABBjPKfjPfS1_
void __fastcall fm_getAABB(unsigned int vcount, const float *points, unsigned int pstride, float *bmin, float *bmax)
{
  __int64 v5; // rax
  float *v6; // rdx
  unsigned int v7; // edi
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4

  *bmin = *points;
  bmin[1] = points[1];
  bmin[2] = points[2];
  *bmax = *points;
  bmax[1] = points[1];
  bmax[2] = points[2];
  if ( vcount >= 2 )
  {
    v5 = pstride;
    v6 = (float *)((char *)points + pstride + 8);
    v7 = vcount - 1;
    do
    {
      v8 = *(v6 - 2);
      if ( *bmin > v8 )
        *bmin = v8;
      v9 = *(v6 - 1);
      if ( bmin[1] > v9 )
        bmin[1] = v9;
      if ( bmin[2] > *v6 )
        bmin[2] = *v6;
      v10 = *(v6 - 2);
      if ( v10 > *bmax )
        *bmax = v10;
      v11 = *(v6 - 1);
      if ( v11 > bmax[1] )
        bmax[1] = v11;
      if ( *v6 > bmax[2] )
        bmax[2] = *v6;
      v6 = (float *)((char *)v6 + v5);
      --v7;
    }
    while ( v7 );
  }
}


// Address: 0x1da9350 | Name: _Z14fm_eulerMatrixfffPf
void __fastcall fm_eulerMatrix(float a1, float ax_0, float ay, float az, float *matrix)
{
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm2_4
  float v9; // xmm8_4
  float v10; // xmm7_4
  float v11; // xmm11_4
  float v12; // xmm6_4
  float v13; // xmm9_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm2_4
  float x; // [rsp+4h] [rbp-34h]
  float v18; // [rsp+8h] [rbp-30h]
  float v19; // [rsp+10h] [rbp-28h]
  float v20; // [rsp+14h] [rbp-24h]
  float v21; // [rsp+18h] [rbp-20h] BYREF
  float v22; // [rsp+1Ch] [rbp-1Ch] BYREF
  float v23; // [rsp+20h] [rbp-18h] BYREF
  float v24; // [rsp+24h] [rbp-14h] BYREF
  float cosx; // [rsp+28h] [rbp-10h] BYREF
  float sinx[3]; // [rsp+2Ch] [rbp-Ch] BYREF

  sincosf(a1 * 0.5, sinx, &cosx);
  v20 = cosx;
  v19 = sinx[0];
  sincosf(ax_0 * 0.5, &v24, &v23);
  x = v24;
  v18 = v23;
  sincosf(0.5 * ay, &v22, &v21);
  v5 = (float)(v19 * (float)(v18 * v21)) - (float)(v20 * (float)(x * v22));
  v6 = (float)(v19 * (float)(v18 * v22)) + (float)(v20 * (float)(x * v21));
  v7 = (float)((float)(v18 * v22) * v20) - (float)((float)(x * v21) * v19);
  v8 = (float)((float)(x * v22) * v19) + (float)((float)(v18 * v21) * v20);
  v9 = v5 * v5;
  v10 = v6 * v6;
  v11 = v5 * v6;
  v12 = v5 * v7;
  v13 = v6 * v7;
  v14 = v5 * v8;
  v15 = v6 * v8;
  v16 = v8 * v7;
  *matrix = 1.0 - (float)((float)(v10 + (float)(v7 * v7)) + (float)(v10 + (float)(v7 * v7)));
  matrix[4] = (float)(v11 - v16) + (float)(v11 - v16);
  matrix[8] = (float)(v12 + v15) + (float)(v12 + v15);
  matrix[1] = (float)(v16 + v11) + (float)(v16 + v11);
  matrix[5] = 1.0 - (float)((float)((float)(v7 * v7) + v9) + (float)((float)(v7 * v7) + v9));
  matrix[9] = (float)(v13 - v14) + (float)(v13 - v14);
  matrix[2] = (float)(v12 - v15) + (float)(v12 - v15);
  matrix[6] = (float)(v14 + v13) + (float)(v14 + v13);
  matrix[10] = 1.0 - (float)((float)(v10 + v9) + (float)(v10 + v9));
  matrix[7] = 0.0;
  matrix[3] = 0.0;
  *(_OWORD *)(matrix + 11) = 0;
  matrix[15] = 1.0;
}


// Address: 0x1dbb540 | Name: _Z17fm_getTranslationPKfPf
void __fastcall fm_getTranslation(const float *matrix, float *t)
{
  *t = matrix[12];
  t[1] = matrix[13];
  t[2] = matrix[14];
}


// Address: 0x1dbb560 | Name: _Z15fm_matrixToQuatPKfPf
void __fastcall fm_matrixToQuat(const float *matrix, float *quat)
{
  float v2; // xmm2_4
  float v3; // xmm3_4
  float v4; // xmm0_4
  float v5; // xmm4_4
  float v6; // xmm0_4
  __int64 v7; // rax
  bool v8; // cc
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r10
  int v12; // r8d
  float v13; // xmm0_4
  __int128 v14; // [rsp+0h] [rbp-18h]

  v2 = *matrix;
  v3 = matrix[5];
  v4 = matrix[10];
  v5 = (float)(*matrix + v3) + v4;
  if ( v5 <= 0.0 )
  {
    v7 = 0;
    if ( v3 > v2 )
      v7 = 5;
    v8 = v4 <= matrix[v7];
    v9 = 2;
    if ( v8 )
      v9 = v3 > v2;
    v10 = dword_49915C[v9];
    v11 = dword_49915C[v10];
    v12 = 4 * v9;
    v13 = fsqrt((float)(matrix[(unsigned int)(5 * v9)] - (float)(matrix[5 * v10] + matrix[5 * v11])) + 1.0);
    *((float *)&v14 + v9) = 0.5 * v13;
    if ( v13 != 0.0 )
      v13 = 0.5 / v13;
    *((float *)&v14 + 3) = (float)(matrix[4 * v10 + v11] - matrix[4 * v11 + v10]) * v13;
    *((float *)&v14 + v10) = (float)(matrix[v12 + (int)v10] + matrix[(int)(v9 | (4 * v10))]) * v13;
    *((float *)&v14 + v11) = (float)(matrix[(int)v11 + v12] + matrix[(int)((4 * v11) | v9)]) * v13;
    *(_OWORD *)quat = v14;
  }
  else
  {
    v6 = fsqrt(v5 + 1.0);
    quat[3] = v6 * 0.5;
    *quat = (float)(matrix[6] - matrix[9]) * (float)(0.5 / v6);
    quat[1] = (float)(matrix[8] - matrix[2]) * (float)(0.5 / v6);
    quat[2] = (float)(matrix[1] - matrix[4]) * (float)(0.5 / v6);
  }
}


// Address: 0x1dbbcc0 | Name: _Z15fm_sphereVolumef
float __fastcall fm_sphereVolume(float a1, float radius)
{
  return a1 * (float)((float)(4.1887903 * a1) * a1);
}


// Address: 0x1dbcc90 | Name: _Z11fm_identityPf
void __fastcall fm_identity(float *matrix)
{
  *matrix = 1.0;
  matrix[5] = 1.0;
  matrix[10] = 1.0;
  matrix[15] = 1.0;
  *(_OWORD *)(matrix + 1) = 0;
  *(_OWORD *)(matrix + 6) = 0;
  *(_OWORD *)(matrix + 11) = 0;
}


// Address: 0x1dbccc0 | Name: _Z14fm_eulerToQuatfffPf
void __fastcall fm_eulerToQuat(float a1, float roll, float pitch, float yaw, __m128 *quat)
{
  __m128 v5; // xmm7
  __m128 v6; // xmm0
  __m128 v7; // xmm4
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  float v14; // [rsp+8h] [rbp-60h] BYREF
  float v15; // [rsp+Ch] [rbp-5Ch] BYREF
  unsigned int v16; // [rsp+10h] [rbp-58h] BYREF
  unsigned int v17; // [rsp+14h] [rbp-54h] BYREF
  unsigned int cosx; // [rsp+18h] [rbp-50h] BYREF
  unsigned int sinx; // [rsp+1Ch] [rbp-4Ch] BYREF
  __m128 x; // [rsp+20h] [rbp-48h]
  __m128 v21; // [rsp+30h] [rbp-38h]
  __m128 v22; // [rsp+40h] [rbp-28h]
  __m128 v23; // [rsp+50h] [rbp-18h]

  x.m128_f32[0] = roll * 0.5;
  sincosf(a1 * 0.5, (float *)&sinx, (float *)&cosx);
  v23 = (__m128)sinx;
  v22 = (__m128)cosx;
  sincosf(x.m128_f32[0], (float *)&v17, (float *)&v16);
  x = (__m128)v17;
  v21 = (__m128)v16;
  sincosf(0.5 * pitch, &v15, &v14);
  v5 = v21;
  v6 = v21;
  v6.m128_f32[0] = v21.m128_f32[0] * v14;
  v7 = x;
  v8 = x;
  v8.m128_f32[0] = x.m128_f32[0] * v15;
  v7.m128_f32[0] = x.m128_f32[0] * v14;
  v5.m128_f32[0] = v21.m128_f32[0] * v15;
  v9 = _mm_unpacklo_ps(v23, v22);
  v10 = _mm_mul_ps(_mm_movelh_ps(_mm_unpacklo_ps(v6, v7), _mm_unpacklo_ps(v5, v6)), _mm_shuffle_ps(v9, v9, 84));
  v11 = _mm_unpacklo_ps(v22, v23);
  v12 = _mm_mul_ps(_mm_movelh_ps(_mm_unpacklo_ps(v8, v5), _mm_unpacklo_ps(v7, v8)), _mm_shuffle_ps(v11, v11, 84));
  v13 = _mm_shuffle_ps(_mm_sub_ps(v10, v12), _mm_add_ps(v12, v10), 216);
  *quat = _mm_shuffle_ps(v13, v13, 216);
}


// Address: 0x1dbcdd0 | Name: _Z15fm_quatToMatrixPKfPf
void __fastcall fm_quatToMatrix(const float *quat, float *matrix)
{
  float v2; // xmm3_4
  float v3; // xmm8_4
  float v4; // xmm4_4
  float v5; // xmm7_4
  float v6; // xmm1_4
  float v7; // xmm10_4
  float v8; // xmm5_4
  float v9; // xmm9_4
  float v10; // xmm6_4
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm7_4

  v2 = quat[1];
  v3 = *quat * *quat;
  v4 = v2 * v2;
  v5 = quat[2];
  v6 = v5 * v5;
  v7 = *quat * v2;
  v8 = *quat * v5;
  v9 = v2 * v5;
  v10 = quat[3];
  v11 = *quat * v10;
  v12 = v2 * v10;
  v13 = v5 * v10;
  *matrix = 1.0 - (float)((float)(v4 + v6) + (float)(v4 + v6));
  matrix[4] = (float)(v7 - v13) + (float)(v7 - v13);
  matrix[8] = (float)(v8 + v12) + (float)(v8 + v12);
  matrix[1] = (float)(v13 + v7) + (float)(v13 + v7);
  matrix[5] = 1.0 - (float)((float)(v6 + v3) + (float)(v6 + v3));
  matrix[9] = (float)(v9 - v11) + (float)(v9 - v11);
  matrix[2] = (float)(v8 - v12) + (float)(v8 - v12);
  matrix[6] = (float)(v11 + v9) + (float)(v11 + v9);
  matrix[10] = 1.0 - (float)((float)(v4 + v3) + (float)(v4 + v3));
  matrix[7] = 0.0;
  matrix[3] = 0.0;
  *(_OWORD *)(matrix + 11) = 0;
  matrix[15] = 1.0;
}


// Address: 0x1dbcef0 | Name: _Z13fm_quatRotatePKfS0_Pf
void __fastcall fm_quatRotate(const float *quat, const float *v, float *r)
{
  float v3; // xmm0_4
  float v4; // xmm7_4
  float v5; // xmm11_4
  float v6; // xmm10_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm6_4

  v3 = v[1];
  v4 = quat[1];
  v5 = v[2];
  v6 = quat[2];
  v7 = (float)((float)(v4 * v5) + (float)(quat[3] * *v)) - (float)(v3 * v6);
  v8 = (float)((float)(*v * v6) + (float)(quat[3] * v3)) - (float)(v5 * *quat);
  v9 = v4 * v3;
  v10 = (float)((float)(v3 * *quat) + (float)(quat[3] * v5)) - (float)(*v * v4);
  v11 = (float)((float)((float)-*quat * *v) - v9) - (float)(v5 * v6);
  *r = (float)(v4 * v10) + (float)((float)((float)(quat[3] * v7) - (float)(*quat * v11)) - (float)(v6 * v8));
  r[1] = (float)(quat[2] * v7) + (float)((float)((float)(quat[3] * v8) - (float)(quat[1] * v11)) - (float)(*quat * v10));
  r[2] = (float)(v8 * *quat) + (float)((float)((float)(v10 * quat[3]) - (float)(v11 * quat[2])) - (float)(v7 * quat[1]));
}


