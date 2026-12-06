// Address: 0x1d82020 | Name: _Z26btGenerateInternalEdgeInfoP22btBvhTriangleMeshShapeP17btTriangleInfoMap
void __fastcall btGenerateInternalEdgeInfo(btBvhTriangleMeshShape *trimeshShape, btTriangleInfoMap *triangleInfoMap)
{
  __m64 *v2; // r14
  __int64 v3; // r13
  int v4; // r12d
  float v5; // xmm4_4
  float v6; // xmm11_4
  float v7; // xmm5_4
  float v8; // xmm6_4
  __int64 v9; // rsi
  int v10; // ebp
  __int64 v11; // rbp
  __m128 v12; // xmm0
  float v13; // xmm1_4
  int v14; // ebp
  __int64 v15; // rbp
  __m128 v16; // xmm0
  float v17; // xmm1_4
  int v18; // edx
  __int64 v19; // rdx
  __m128 v20; // xmm5
  float v21; // xmm0_4
  float v22; // xmm8_4
  float v23; // xmm9_4
  float v24; // xmm10_4
  float v25; // xmm7_4
  int v26; // [rsp+8h] [rbp-E0h] BYREF
  int v27; // [rsp+Ch] [rbp-DCh] BYREF
  __int128 v28; // [rsp+10h] [rbp-D8h] BYREF
  __int128 v29; // [rsp+20h] [rbp-C8h] BYREF
  int v30; // [rsp+34h] [rbp-B4h] BYREF
  int v31; // [rsp+38h] [rbp-B0h] BYREF
  int v32; // [rsp+3Ch] [rbp-ACh] BYREF
  __int32 v33; // [rsp+40h] [rbp-A8h] BYREF
  float v34; // [rsp+44h] [rbp-A4h]
  float v35; // [rsp+48h] [rbp-A0h]
  float v36; // [rsp+4Ch] [rbp-9Ch]
  float v37; // [rsp+50h] [rbp-98h]
  float v38; // [rsp+54h] [rbp-94h]
  float v39; // [rsp+58h] [rbp-90h]
  float v40; // [rsp+5Ch] [rbp-8Ch]
  float v41; // [rsp+60h] [rbp-88h]
  float v42; // [rsp+64h] [rbp-84h]
  float v43; // [rsp+68h] [rbp-80h]
  float v44; // [rsp+6Ch] [rbp-7Ch]
  int v45; // [rsp+7Ch] [rbp-6Ch] BYREF
  btTriangleInfoMap *v46; // [rsp+80h] [rbp-68h]
  __int64 v47; // [rsp+88h] [rbp-60h] BYREF
  __int64 v48; // [rsp+90h] [rbp-58h] BYREF
  void (__fastcall **v49)(btTriangleCallback *__hidden); // [rsp+98h] [rbp-50h] BYREF
  int v50; // [rsp+A0h] [rbp-48h]
  int v51; // [rsp+A4h] [rbp-44h]
  __int32 *v52; // [rsp+A8h] [rbp-40h]
  btTriangleInfoMap *v53; // [rsp+B0h] [rbp-38h]

  v46 = triangleInfoMap;
  if ( !*((_QWORD *)trimeshShape + 10) )
  {
    *((_QWORD *)trimeshShape + 10) = v46;
    v2 = (__m64 *)*((_QWORD *)trimeshShape + 8);
    if ( (*(int (__fastcall **)(__m64 *))(v2->m64_u64 + 56))(v2) > 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v48 = 0;
        v45 = 0;
        v32 = 2;
        v26 = 0;
        v47 = 0;
        v31 = 0;
        v27 = 0;
        v30 = 2;
        (*(void (__fastcall **)(__m64 *, __int64 *, int *, int *, int *, __int64 *, int *, int *, int *, __int64))(v2->m64_u64 + 32))(
          v2,
          &v48,
          &v45,
          &v32,
          &v26,
          &v47,
          &v31,
          &v27,
          &v30,
          v3);
        if ( v27 > 0 )
          break;
LABEL_75:
        v3 = (unsigned int)(v3 + 1);
        if ( (int)v3 >= (*(int (__fastcall **)(__m64 *))(v2->m64_u64 + 56))(v2) )
          return;
      }
      v4 = 0;
      while ( 1 )
      {
        v9 = v31 * (__int64)v4;
        if ( v30 == 3 )
          v10 = *(unsigned __int16 *)(v47 + v9 + 4);
        else
          v10 = *(_DWORD *)(v47 + v9 + 8);
        v11 = v26 * (__int64)v10;
        if ( v32 )
        {
          v12 = _mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(v2[1]), *(__m128d *)(v48 + v11)));
          v13 = *(float *)&v2[2].m64_u64 * *(double *)(v48 + v11 + 16);
        }
        else
        {
          v12 = _mm_mul_ps((__m128)(unsigned __int64)v2[1], (__m128)*(unsigned __int64 *)(v48 + v11));
          v13 = *(float *)(v48 + v11 + 8) * *(float *)&v2[2].m64_u64;
        }
        v41 = v12.m128_f32[0];
        LODWORD(v42) = _mm_shuffle_ps(v12, v12, 229).m128_u32[0];
        v43 = v13;
        v44 = 0.0;
        if ( v30 == 3 )
          v14 = *(unsigned __int16 *)(v47 + v9 + 2);
        else
          v14 = *(_DWORD *)(v47 + v9 + 4);
        v15 = v26 * (__int64)v14;
        if ( v32 )
        {
          v16 = _mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(v2[1]), *(__m128d *)(v48 + v15)));
          v17 = *(float *)&v2[2].m64_u64 * *(double *)(v48 + v15 + 16);
        }
        else
        {
          v16 = _mm_mul_ps((__m128)(unsigned __int64)v2[1], (__m128)*(unsigned __int64 *)(v48 + v15));
          v17 = *(float *)(v48 + v15 + 8) * *(float *)&v2[2].m64_u64;
        }
        v37 = v16.m128_f32[0];
        LODWORD(v38) = _mm_shuffle_ps(v16, v16, 229).m128_u32[0];
        v39 = v17;
        v40 = 0.0;
        if ( v30 == 3 )
          v18 = *(unsigned __int16 *)(v47 + v9);
        else
          v18 = *(_DWORD *)(v47 + v9);
        v19 = v26 * (__int64)v18;
        if ( v32 )
        {
          v20 = _mm_cvtpd_ps(_mm_mul_pd(_mm_cvtps_pd(v2[1]), *(__m128d *)(v48 + v19)));
          v21 = *(float *)&v2[2].m64_u64 * *(double *)(v48 + v19 + 16);
        }
        else
        {
          v20 = _mm_mul_ps((__m128)(unsigned __int64)v2[1], (__m128)*(unsigned __int64 *)(v48 + v19));
          v21 = *(float *)(v48 + v19 + 8) * *(float *)&v2[2].m64_u64;
        }
        v33 = v20.m128_i32[0];
        LODWORD(v34) = _mm_shuffle_ps(v20, v20, 229).m128_u32[0];
        v35 = v21;
        v36 = 0.0;
        v29 = xmmword_3E7300;
        v28 = xmmword_3E6EC0;
        v22 = 9.9999998e17;
        if ( v20.m128_f32[0] < 9.9999998e17 )
        {
          LODWORD(v29) = v20.m128_i32[0];
          v22 = v20.m128_f32[0];
        }
        v23 = 9.9999998e17;
        if ( v34 < 9.9999998e17 )
        {
          *((float *)&v29 + 1) = v34;
          v23 = v34;
        }
        v24 = 9.9999998e17;
        if ( v35 < 9.9999998e17 )
        {
          *((float *)&v29 + 2) = v35;
          v24 = v35;
        }
        v5 = 0.0;
        if ( v36 < 0.0 )
        {
          *((float *)&v29 + 3) = v36;
          v5 = v36;
        }
        v6 = -9.9999998e17;
        if ( v20.m128_f32[0] > -9.9999998e17 )
        {
          LODWORD(v28) = v20.m128_i32[0];
          v6 = v20.m128_f32[0];
        }
        v7 = -9.9999998e17;
        if ( v34 > -9.9999998e17 )
        {
          *((float *)&v28 + 1) = v34;
          v7 = v34;
        }
        v8 = -9.9999998e17;
        if ( v35 > -9.9999998e17 )
        {
          *((float *)&v28 + 2) = v35;
          v8 = v35;
        }
        v25 = 0.0;
        if ( v36 > 0.0 )
        {
          *((float *)&v28 + 3) = v36;
          v25 = v36;
        }
        if ( v22 > v37 )
        {
          *(float *)&v29 = v37;
          v22 = v37;
        }
        if ( v23 > v38 )
        {
          *((float *)&v29 + 1) = v38;
          v23 = v38;
        }
        if ( v24 > v39 )
        {
          *((float *)&v29 + 2) = v39;
          v24 = v39;
        }
        if ( v5 > v40 )
        {
          *((float *)&v29 + 3) = v40;
          v5 = v40;
          if ( v37 > v6 )
            goto LABEL_7;
        }
        else if ( v37 > v6 )
        {
LABEL_7:
          *(float *)&v28 = v37;
          v6 = v37;
          if ( v38 > v7 )
            goto LABEL_8;
          goto LABEL_59;
        }
        if ( v38 > v7 )
        {
LABEL_8:
          *((float *)&v28 + 1) = v38;
          v7 = v38;
          if ( v39 <= v8 )
            goto LABEL_60;
          goto LABEL_9;
        }
LABEL_59:
        if ( v39 <= v8 )
        {
LABEL_60:
          if ( v40 <= v25 )
            goto LABEL_62;
LABEL_61:
          *((float *)&v28 + 3) = v40;
          v25 = v40;
          goto LABEL_62;
        }
LABEL_9:
        *((float *)&v28 + 2) = v39;
        v8 = v39;
        if ( v40 > v25 )
          goto LABEL_61;
LABEL_62:
        if ( v22 > v41 )
          *(float *)&v29 = v41;
        if ( v23 > v42 )
          *((float *)&v29 + 1) = v42;
        if ( v24 > v43 )
          *((float *)&v29 + 2) = v43;
        if ( v5 > v44 )
        {
          *((float *)&v29 + 3) = v44;
          if ( v41 > v6 )
            goto LABEL_12;
        }
        else if ( v41 > v6 )
        {
LABEL_12:
          *(float *)&v28 = v41;
          if ( v42 > v7 )
            goto LABEL_13;
          goto LABEL_71;
        }
        if ( v42 > v7 )
        {
LABEL_13:
          *((float *)&v28 + 1) = v42;
          if ( v43 > v8 )
            goto LABEL_14;
          goto LABEL_72;
        }
LABEL_71:
        if ( v43 > v8 )
        {
LABEL_14:
          *((float *)&v28 + 2) = v43;
          if ( v44 <= v25 )
            goto LABEL_74;
LABEL_73:
          *((float *)&v28 + 3) = v44;
          goto LABEL_74;
        }
LABEL_72:
        if ( v44 > v25 )
          goto LABEL_73;
LABEL_74:
        v49 = &off_299D268;
        v50 = v3;
        v51 = v4;
        v52 = &v33;
        v53 = v46;
        (*(void (__fastcall **)(btBvhTriangleMeshShape *, void (__fastcall ***)(btTriangleCallback *__hidden), __int128 *, __int128 *))(*(_QWORD *)trimeshShape + 136LL))(
          trimeshShape,
          &v49,
          &v29,
          &v28);
        if ( ++v4 >= v27 )
          goto LABEL_75;
      }
    }
  }
}


// Address: 0x1d826b0 | Name: _Z13btClampNormalRK9btVector3S1_S1_fRS_
char __fastcall btClampNormal(
        const __m128i *edge,
        const btVector3 *tri_normal_org,
        const __m128i *localContactNormalOnB,
        btScalar correctedEdgeAngle,
        __m128 *clampedLocalNormal)
{
  __m128 v6; // xmm2
  float v7; // xmm1_4
  __m128 v8; // xmm6
  __m128 v9; // xmm5
  float v10; // xmm3_4
  __m128 v11; // xmm4
  __m128 v12; // xmm0
  __m128 v13; // xmm5
  __m128 v14; // xmm5
  __m128 v15; // xmm7
  __m128i v16; // xmm6
  float v17; // xmm3_4
  __m128 v18; // xmm4
  __m128 v19; // xmm2
  float v20; // xmm0_4
  float v21; // xmm2_4
  __m128 v22; // xmm8
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  char result; // al
  float v26; // xmm2_4
  __m128 v27; // xmm3
  __m128 v28; // xmm6
  float v29; // xmm2_4
  __m128 v30; // xmm4
  __m128 v31; // xmm2
  __m128 v32; // xmm5
  __m128 v33; // xmm4
  __m128 v34; // xmm1
  __m128 v35; // xmm4
  __m128 v36; // xmm5
  __m128 v37; // xmm3
  __m128 v38; // xmm0
  __m128 v39; // xmm2
  __m128 v40; // xmm0
  __m128 v41; // xmm3
  __m128 v42; // xmm2
  float v43; // xmm10_4
  __m128 v44; // xmm3
  __m128 v45; // xmm4
  __m128 v46; // xmm0
  float v48; // [rsp+Ch] [rbp-7Ch]
  unsigned int cosx; // [rsp+10h] [rbp-78h] BYREF
  unsigned int sinx; // [rsp+14h] [rbp-74h] BYREF
  unsigned int v51; // [rsp+18h] [rbp-70h] BYREF
  unsigned int v52; // [rsp+1Ch] [rbp-6Ch] BYREF
  __m128 v53; // [rsp+20h] [rbp-68h]
  __m128 v54; // [rsp+30h] [rbp-58h]
  __m128 v55; // [rsp+40h] [rbp-48h]
  __m128i v56; // [rsp+50h] [rbp-38h] BYREF
  __m128 v57; // [rsp+60h] [rbp-28h]
  __m128i v58; // [rsp+70h] [rbp-18h]

  v6 = (__m128)*(unsigned __int64 *)tri_normal_org->m_floats;
  v7 = tri_normal_org->m_floats[2];
  v8 = (__m128)_mm_loadl_epi64(edge);
  v9 = (__m128)edge->m128i_u32[2];
  v10 = (float)(COERCE_FLOAT(*(_QWORD *)tri_normal_org->m_floats) * v9.m128_f32[0]) - (float)(v7 * v8.m128_f32[0]);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v53 = v8;
  v54 = v9;
  v55 = (__m128)_mm_shuffle_epi32((__m128i)v8, 229);
  v12 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v7), v11, 0), v11, 226), v8),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v9, v55, 0), v55, 226), v6));
  v13 = _mm_mul_ps(v12, v12);
  v11.m128_f32[0] = fsqrt((float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + (float)(v10 * v10)) + v13.m128_f32[0]);
  v14 = (__m128)0x3F800000u;
  v14.m128_f32[0] = 1.0 / v11.m128_f32[0];
  v15 = (__m128)_mm_loadl_epi64(localContactNormalOnB);
  v16 = _mm_cvtsi32_si128(localContactNormalOnB->m128i_u32[2]);
  v58 = _mm_shuffle_epi32((__m128i)v15, 229);
  v17 = (float)(v10 * (float)(1.0 / v11.m128_f32[0])) * *(float *)v58.m128i_i32;
  v18 = _mm_mul_ps((__m128)_mm_unpacklo_epi32(v16, (__m128i)v15), _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v12));
  v56 = (__m128i)v15;
  v19 = _mm_mul_ps(v6, v15);
  v57 = (__m128)v16;
  v20 = atan2f(
          (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0] + v17) + v18.m128_f32[0],
          (float)(v7 * *(float *)v16.m128i_i32) + (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] + v19.m128_f32[0]));
  if ( correctedEdgeAngle < 0.0 && correctedEdgeAngle > v20 )
  {
    v21 = correctedEdgeAngle - v20;
    v48 = fsqrt(
            (float)(v54.m128_f32[0] * v54.m128_f32[0])
          + (float)((float)(v55.m128_f32[0] * v55.m128_f32[0]) + (float)(v53.m128_f32[0] * v53.m128_f32[0])));
    sincosf(v21 * 0.5, (float *)&sinx, (float *)&cosx);
    v22 = v54;
    v23 = (__m128)cosx;
    v24 = (__m128)sinx;
LABEL_7:
    v24.m128_f32[0] = v24.m128_f32[0] / v48;
    v22.m128_f32[0] = v22.m128_f32[0] * v24.m128_f32[0];
    v27 = _mm_mul_ps(v53, _mm_shuffle_ps(v24, v24, 224));
    v28 = v27;
    v29 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
    v30 = (__m128)0x40000000u;
    v30.m128_f32[0] = 2.0
                    / (float)((float)(v23.m128_f32[0] * v23.m128_f32[0])
                            + (float)((float)(v22.m128_f32[0] * v22.m128_f32[0])
                                    + (float)((float)(v29 * v29) + (float)(v27.m128_f32[0] * v27.m128_f32[0]))));
    v31 = _mm_shuffle_ps(v27, v27, 225);
    v32 = v22;
    v32.m128_f32[0] = v22.m128_f32[0] * v30.m128_f32[0];
    v33 = _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v31);
    v34 = _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v33);
    v23.m128_f32[0] = v23.m128_f32[0] * v32.m128_f32[0];
    v27.m128_f32[0] = v27.m128_f32[0] * v33.m128_f32[0];
    v35 = _mm_mul_ps(v33, v31);
    v22.m128_f32[0] = v22.m128_f32[0] * v32.m128_f32[0];
    v36 = _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v28);
    v37 = _mm_shuffle_ps(v27, v27, 224);
    v38 = _mm_shuffle_ps(v23, v23, 224);
    v39 = _mm_sub_ps(v37, v38);
    v40 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v38, v37), v39, 1), v39, 226);
    v41 = _mm_add_ps(v36, v34);
    v42 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v36, v34), v41, 1), v41, 226);
    v43 = v36.m128_f32[0] - v34.m128_f32[0];
    v34.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0] + _mm_shuffle_ps(v36, v36, 229).m128_f32[0];
    v36.m128_f32[0] = _mm_shuffle_ps(v35, v35, 229).m128_f32[0] + v35.m128_f32[0];
    v44 = (__m128)_mm_load_si128(&v56);
    v45 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v42),
            _mm_add_ps(
              _mm_mul_ps(_mm_sub_ps(*(__m128 *)&stru_3E5440.x, _mm_add_ps(_mm_shuffle_ps(v22, v22, 224), v35)), v44),
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v44, 225), v40)));
    v46 = 0;
    v46.m128_f32[0] = (float)((float)(1.0 - v36.m128_f32[0]) * v57.m128_f32[0])
                    + (float)((float)(*(float *)v58.m128i_i32 * v34.m128_f32[0]) + (float)(v43 * v44.m128_f32[0]));
    *clampedLocalNormal = _mm_movelh_ps(v45, v46);
    return 1;
  }
  result = 0;
  if ( correctedEdgeAngle >= 0.0 && v20 > correctedEdgeAngle )
  {
    v26 = correctedEdgeAngle - v20;
    v48 = fsqrt(
            (float)(v54.m128_f32[0] * v54.m128_f32[0])
          + (float)((float)(v55.m128_f32[0] * v55.m128_f32[0]) + (float)(v53.m128_f32[0] * v53.m128_f32[0])));
    sincosf(v26 * 0.5, (float *)&v52, (float *)&v51);
    v22 = v54;
    v23 = (__m128)v51;
    v24 = (__m128)v52;
    goto LABEL_7;
  }
  return result;
}


// Address: 0x1d829f0 | Name: _Z28btAdjustInternalEdgeContactsR15btManifoldPointPK24btCollisionObjectWrapperS3_iii
void __fastcall btAdjustInternalEdgeContacts(
        btManifoldPoint *cp,
        const btCollisionObjectWrapper *colObj0Wrap,
        const btCollisionObjectWrapper *colObj1Wrap,
        int partId0,
        int index0,
        int normalAdjustFlags)
{
  const btCollisionShape *m_shape; // rbp
  char v7; // r15
  btCollisionShape *m_collisionShape; // rax
  __int64 v10; // rbx
  int v11; // ecx
  int v12; // r8d
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // r13
  __int32 *v16; // rax
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 m_shapeType; // xmm4
  __m128 v20; // xmm1
  __m128 v21; // xmm2
  __m128 v22; // xmm3
  __m128 v23; // xmm5
  __m128 v24; // xmm3
  __m128 v25; // xmm4
  __m128 v26; // xmm0
  __m128 v27; // xmm4
  float v28; // xmm13_4
  __m128 v29; // xmm14
  __m128 v30; // xmm15
  __m128 v31; // xmm8
  __m128 v32; // xmm12
  __m128 v33; // xmm10
  __m128 v34; // xmm9
  __m128 v35; // xmm11
  float v36; // xmm11_4
  __m128 v37; // xmm0
  float v38; // xmm3_4
  __m128 v39; // xmm2
  __m128 v40; // xmm2
  float v41; // xmm2_4
  float v42; // xmm3_4
  __m128 v43; // xmm0
  __m128 v44; // xmm2
  __m128 v45; // xmm0
  unsigned __int64 v46; // rdx
  __int64 v47; // rsi
  const btTransform *m_worldTransform; // rax
  __m128 v49; // xmm5
  __m128 v50; // xmm0
  __m128 v51; // xmm6
  float v52; // xmm4_4
  __m128 v53; // xmm6
  __m128 v54; // xmm1
  __int128 v55; // xmm5
  float v56; // xmm13_4
  float v57; // xmm14_4
  __m128 v58; // xmm1
  __m128 v59; // xmm0
  int v60; // ebp
  float v61; // xmm9_4
  __m128 v62; // xmm8
  __m128 v63; // xmm3
  __m128 v64; // xmm2
  __m128 v65; // xmm2
  float v66; // xmm2_4
  float v67; // xmm3_4
  __m128 v68; // xmm1
  float v69; // xmm2_4
  __m128 v70; // xmm1
  __m128 v71; // xmm1
  float v72; // xmm9_4
  _BOOL4 v73; // ebp
  __m128 v74; // xmm4
  __m128 v75; // xmm11
  __m128 v76; // xmm7
  __m128 v77; // xmm6
  __m128 v78; // xmm2
  float v79; // xmm2_4
  __m128 v80; // xmm15
  __m128 v81; // xmm2
  __m128 v82; // xmm7
  __m128 v83; // xmm12
  float v84; // xmm0_4
  __m128 v85; // xmm8
  __m128 v86; // xmm8
  float v87; // xmm8_4
  float v88; // xmm0_4
  __m128 v89; // xmm3
  __m128 v90; // xmm3
  float v91; // xmm0_4
  bool v92; // cc
  float v93; // xmm0_4
  __m128 v94; // xmm15
  __m128 v95; // xmm0
  __m128 v96; // xmm5
  __m128 v97; // xmm4
  float v98; // xmm6_4
  __m128 v99; // xmm2
  __m128 v100; // xmm10
  __m128 v101; // xmm7
  float v102; // xmm7_4
  __m128 v103; // xmm0
  __m128 v104; // xmm2
  __m128 v105; // xmm3
  __m128 v106; // xmm3
  float v107; // xmm3_4
  float v108; // xmm2_4
  float v109; // xmm8_4
  float v110; // xmm1_4
  __m128 v111; // xmm0
  __m128 v112; // xmm0
  __m128 v113; // xmm9
  int v114; // esi
  __m128 v115; // xmm1
  __m128 v116; // xmm1
  __m128 v117; // xmm2
  __m128 v118; // xmm1
  __m128 v119; // xmm0
  __m128 v120; // xmm1
  __m128 v121; // xmm7
  __m128 v122; // xmm1
  __m128 v123; // xmm3
  __m128 v124; // xmm4
  __m128 v125; // xmm0
  __m128 v126; // xmm5
  __m128 v127; // xmm6
  __m128 v128; // xmm2
  __m128 v129; // xmm4
  __m128 v130; // xmm0
  __m128 v131; // xmm1
  __m128 v132; // xmm10
  __m128 v133; // xmm7
  __m128 v134; // xmm3
  __m128 v135; // xmm4
  __m128 v136; // xmm6
  __m128 v137; // xmm4
  float v138; // xmm6_4
  __m128 v139; // xmm0
  __m128 v140; // xmm2
  float v141; // xmm1_4
  __m128 v142; // xmm6
  __m128 v143; // xmm0
  char v144; // al
  __m128 v145; // xmm2
  __m128 v146; // xmm1
  __m128 v147; // xmm0
  __m128 v148; // xmm5
  char v149; // al
  const btTransform *v150; // rax
  __m128 v151; // xmm4
  __m128 v152; // xmm2
  __m128 m_distance1_low; // xmm3
  float v154; // xmm0_4
  __m128 v155; // xmm3
  __m128 v156; // xmm0
  const btTransform *v157; // rax
  __m128 v158; // xmm5
  __m128 v159; // xmm10
  __m128 v160; // xmm0
  __m128 v161; // xmm11
  __m128 v162; // xmm2
  float v163; // xmm1_4
  float v164; // xmm3_4
  __m128 v165; // xmm2
  __m128 v166; // xmm0
  __m128 v167; // xmm4
  __m128 v168; // xmm6
  float v169; // xmm4_4
  float v170; // xmm3_4
  float v171; // xmm1_4
  float v172; // xmm3_4
  __m128 v173; // xmm2
  __int128 v174; // xmm4
  float v175; // xmm1_4
  __m128 v176; // xmm2
  __m128 v177; // xmm2
  __m128 v178; // xmm7
  __m128 v179; // xmm1
  __m128 v180; // xmm0
  __m128 v181; // xmm1
  __m128 v182; // xmm7
  __m128 v183; // xmm1
  __m128 v184; // xmm3
  __m128 v185; // xmm4
  __m128 v186; // xmm0
  __m128 v187; // xmm5
  __m128 v188; // xmm6
  __m128 v189; // xmm2
  __m128 v190; // xmm4
  __m128 v191; // xmm0
  __m128 v192; // xmm1
  __m128 v193; // xmm10
  __m128 v194; // xmm7
  __m128 v195; // xmm3
  __m128 v196; // xmm4
  __m128 v197; // xmm6
  __m128 v198; // xmm4
  float v199; // xmm6_4
  __m128 v200; // xmm0
  __m128 v201; // xmm5
  __m128 v202; // xmm6
  float v203; // xmm3_4
  float v204; // xmm5_4
  __m128 v205; // xmm4
  __m128 v206; // xmm0
  btVector3 v207; // xmm8
  const btTransform *v208; // rax
  __m128 v209; // xmm3
  __m128 v210; // xmm4
  __m128 v211; // xmm5
  __m128 v212; // xmm0
  char v213; // al
  __m128 v214; // xmm2
  __m128 v215; // xmm1
  __m128 v216; // xmm0
  __m128 v217; // xmm5
  const btTransform *v218; // rax
  __m128 v219; // xmm4
  __m128 v220; // xmm2
  __m128 v221; // xmm3
  float v222; // xmm0_4
  __m128 v223; // xmm3
  __m128 v224; // xmm0
  const btTransform *v225; // rax
  __m128 v226; // xmm5
  __m128 v227; // xmm2
  __m128 v228; // xmm1
  __m128 v229; // xmm4
  float v230; // xmm3_4
  float v231; // xmm5_4
  __m128 v232; // xmm4
  __m128 v233; // xmm2
  __m128 v234; // xmm6
  __m128 v235; // xmm0
  float v236; // xmm6_4
  float v237; // xmm5_4
  float v238; // xmm3_4
  float v239; // xmm5_4
  __m128 v240; // xmm4
  __int128 v241; // xmm5
  __m128 v242; // xmm3
  __m128 v243; // xmm3
  __m128 v244; // xmm11
  __int32 v245; // ebp
  __m128 v246; // xmm1
  __m128 v247; // xmm0
  __m128 v248; // xmm1
  __m128 v249; // xmm7
  __m128 v250; // xmm1
  __m128 v251; // xmm3
  __m128 v252; // xmm4
  __m128 v253; // xmm0
  __m128 v254; // xmm5
  __m128 v255; // xmm6
  __m128 v256; // xmm2
  __m128 v257; // xmm4
  __m128 v258; // xmm0
  __m128 v259; // xmm1
  __m128 v260; // xmm10
  __m128 v261; // xmm7
  __m128 v262; // xmm3
  __m128 v263; // xmm4
  __m128 v264; // xmm6
  __m128 v265; // xmm4
  float v266; // xmm6_4
  __m128 v267; // xmm0
  __m128 v268; // xmm5
  __m128 v269; // xmm6
  float v270; // xmm3_4
  float v271; // xmm5_4
  __m128 v272; // xmm4
  __m128 v273; // xmm0
  btVector3 v274; // xmm8
  const btTransform *v275; // rax
  __m128 v276; // xmm3
  __m128 v277; // xmm4
  __m128 v278; // xmm5
  __m128 v279; // xmm0
  char v280; // al
  __m128 v281; // xmm2
  __m128 v282; // xmm1
  __m128 v283; // xmm0
  __m128 v284; // xmm5
  const btTransform *v285; // rax
  __m128 v286; // xmm4
  __m128 v287; // xmm2
  __m128 v288; // xmm3
  float v289; // xmm0_4
  __m128 v290; // xmm3
  __m128 v291; // xmm0
  const btTransform *v292; // rax
  __m128 v293; // xmm5
  __m128 v294; // xmm9
  __m128 v295; // xmm2
  const btTransform *v296; // rax
  float v297; // xmm0_4
  float v298; // xmm1_4
  __m128 v299; // xmm2
  __m128 v300; // xmm2
  __m128 v301; // xmm1
  __m128 v302; // xmm4
  __m128 v303; // xmm3
  __m128 v304; // xmm1
  __m128 v305; // xmm2
  __m128 v306; // xmm3
  __m128 v307; // xmm1
  __m128 v308; // xmm3
  const btTransform *v309; // rax
  __m128 v310; // xmm5
  float v311; // [rsp+Ch] [rbp-1FCh]
  unsigned __int64 v312; // [rsp+10h] [rbp-1F8h] BYREF
  unsigned __int64 v313; // [rsp+18h] [rbp-1F0h]
  btVector3 tri_normal_org; // [rsp+20h] [rbp-1E8h] BYREF
  __m128 v315; // [rsp+30h] [rbp-1D8h]
  __m128 v316; // [rsp+40h] [rbp-1C8h]
  btVector3 localContactNormalOnB; // [rsp+50h] [rbp-1B8h] BYREF
  __m128 v318; // [rsp+60h] [rbp-1A8h]
  btScalar correctedEdgeAngle[4]; // [rsp+70h] [rbp-198h]
  __m128 v320; // [rsp+80h] [rbp-188h]
  __m128 v321; // [rsp+90h] [rbp-178h]
  __m128 v322; // [rsp+A0h] [rbp-168h]
  btVector3 clampedLocalNormal; // [rsp+B0h] [rbp-158h] BYREF
  unsigned __int64 v324; // [rsp+C0h] [rbp-148h] BYREF
  unsigned __int64 v325; // [rsp+C8h] [rbp-140h]
  unsigned __int64 v326; // [rsp+D0h] [rbp-138h] BYREF
  unsigned __int64 v327; // [rsp+D8h] [rbp-130h]
  __m128 v328; // [rsp+E0h] [rbp-128h]
  __m128 v329; // [rsp+F0h] [rbp-118h]
  __m128 v330; // [rsp+100h] [rbp-108h]
  btScalar v331[4]; // [rsp+110h] [rbp-F8h]
  __int32 *v332; // [rsp+120h] [rbp-E8h]
  unsigned int v333; // [rsp+128h] [rbp-E0h] BYREF
  unsigned int v334; // [rsp+12Ch] [rbp-DCh] BYREF
  unsigned int v335; // [rsp+130h] [rbp-D8h] BYREF
  unsigned int v336; // [rsp+134h] [rbp-D4h] BYREF
  unsigned int cosx; // [rsp+138h] [rbp-D0h] BYREF
  unsigned int sinx; // [rsp+13Ch] [rbp-CCh] BYREF
  __m128 v339; // [rsp+140h] [rbp-C8h]
  __m128 v340; // [rsp+150h] [rbp-B8h]
  __m128 v341; // [rsp+160h] [rbp-A8h]
  btVector3 edge; // [rsp+170h] [rbp-98h] BYREF
  __m128 v343; // [rsp+180h] [rbp-88h]
  btScalar v344[4]; // [rsp+190h] [rbp-78h]
  __m128 v345; // [rsp+1A0h] [rbp-68h]
  btVector3 v346; // [rsp+1B0h] [rbp-58h] BYREF
  __m128 v347; // [rsp+1C0h] [rbp-48h]

  m_shape = colObj0Wrap->m_shape;
  if ( m_shape->m_shapeType != 1 )
    return;
  v7 = normalAdjustFlags;
  m_collisionShape = colObj0Wrap->m_collisionObject->m_collisionShape;
  if ( m_collisionShape->m_shapeType == 22 )
    m_collisionShape = (btCollisionShape *)m_collisionShape[2]._vptr$btCollisionShape;
  v10 = *(_QWORD *)&m_collisionShape[3].m_shapeType;
  if ( !v10 )
    return;
  v11 = index0 | (partId0 << 21);
  v12 = v11 + ~(index0 << 15);
  v13 = (*(int *)(v10 + 80) - 1LL)
      & ((((9 * (v12 ^ (v12 >> 10))) ^ ((9 * (v12 ^ (v12 >> 10))) >> 6))
        + ~(((9 * (v12 ^ (v12 >> 10))) ^ ((9 * (v12 ^ (v12 >> 10))) >> 6)) << 11))
       ^ ((((9 * (v12 ^ (v12 >> 10))) ^ ((9 * (v12 ^ (v12 >> 10))) >> 6))
         + ~(((9 * (v12 ^ (v12 >> 10))) ^ ((9 * (v12 ^ (v12 >> 10))) >> 6)) << 11)) >> 16));
  if ( (unsigned int)v13 >= *(_DWORD *)(v10 + 12) )
    return;
  v14 = *(_DWORD *)(*(_QWORD *)(v10 + 24) + 4 * v13);
  if ( v14 == -1 )
    return;
  while ( v11 != *(_DWORD *)(*(_QWORD *)(v10 + 120) + 4LL * v14) )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(v10 + 56) + 4LL * v14);
    if ( v14 == -1 )
      return;
  }
  v15 = 16LL * v14;
  v16 = (__int32 *)(v15 + *(_QWORD *)(v10 + 88));
  if ( !v16 )
    return;
  v328.m128_u64[0] = *(_QWORD *)(v10 + 88);
  v332 = v16;
  v322.m128_i8[0] = (normalAdjustFlags & 1) == 0;
  (*((void (__fastcall **)(const btCollisionShape *, _QWORD, unsigned __int64 *))m_shape->_vptr$btCollisionShape + 29))(
    m_shape,
    0,
    &v326);
  (*((void (__fastcall **)(const btCollisionShape *, __int64, unsigned __int64 *))m_shape->_vptr$btCollisionShape + 29))(
    m_shape,
    1,
    &v324);
  (*((void (__fastcall **)(const btCollisionShape *, __int64, unsigned __int64 *))m_shape->_vptr$btCollisionShape + 29))(
    m_shape,
    2,
    &v312);
  v17 = (__m128)(unsigned __int64)m_shape[3]._vptr$btCollisionShape;
  v18 = _mm_sub_ps((__m128)(unsigned __int64)m_shape[3].m_userPointer, v17);
  m_shapeType = (__m128)(unsigned int)m_shape[3].m_shapeType;
  v20 = (__m128)LODWORD(m_shape[4]._vptr$btCollisionShape);
  v20.m128_f32[0] = v20.m128_f32[0] - m_shapeType.m128_f32[0];
  v21 = (__m128)(unsigned int)m_shape[4].m_shapeType;
  v21.m128_f32[0] = v21.m128_f32[0] - v17.m128_f32[0];
  v22 = (__m128)_mm_shuffle_epi32((__m128i)v17, 229);
  v23 = _mm_sub_ps(
          (__m128)*(unsigned __int64 *)(&m_shape[4].m_shapeType + 1),
          _mm_shuffle_ps(_mm_shuffle_ps(m_shapeType, v22, 0), v22, 226));
  v24 = v20;
  v25 = _mm_mul_ps(v18, v23);
  v24.m128_f32[0] = (float)(v20.m128_f32[0] * v21.m128_f32[0])
                  - (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0] * v18.m128_f32[0]);
  v26 = _mm_shuffle_ps(v18, v18, 229);
  v27 = _mm_sub_ps(v25, _mm_mul_ps(_mm_unpacklo_ps(v21, v23), _mm_shuffle_ps(_mm_shuffle_ps(v20, v26, 0), v26, 226)));
  v26.m128_f32[0] = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
  v318 = v24;
  v321 = v27;
  v28 = fsqrt(
          (float)(v27.m128_f32[0] * v27.m128_f32[0])
        + (float)((float)(v24.m128_f32[0] * v24.m128_f32[0]) + (float)(v26.m128_f32[0] * v26.m128_f32[0])));
  v29 = (__m128)0x3F800000u;
  v30 = (__m128)(unsigned int)v324;
  v31 = (__m128)HIDWORD(v324);
  v330 = (__m128)HIDWORD(v324);
  v31.m128_f32[0] = *((float *)&v324 + 1) - *((float *)&v326 + 1);
  *(_OWORD *)correctedEdgeAngle = (unsigned int)v325;
  v32 = _mm_unpacklo_ps((__m128)(unsigned int)v324, (__m128)(unsigned int)v325);
  v33 = _mm_unpacklo_ps((__m128)(unsigned int)v326, (__m128)(unsigned int)v327);
  v34 = _mm_sub_ps(v32, v33);
  v35 = _mm_mul_ps(v34, v34);
  v36 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0]
      + (float)((float)(v31.m128_f32[0] * v31.m128_f32[0]) + v35.m128_f32[0]);
  v329 = (__m128)HIDWORD(v326);
  *(_OWORD *)v331 = (unsigned int)v327;
  v341 = (__m128)(unsigned int)v326;
  if ( v36 >= 0.00000011920929 )
  {
    v37 = (__m128)LODWORD(cp->m_localPointB.m_floats[0]);
    v38 = COERCE_FLOAT(*(_QWORD *)&cp->m_localPointB.m_floats[1]) - *((float *)&v326 + 1);
    v315 = (__m128)*(unsigned __int64 *)&cp->m_localPointB.m_floats[1];
    v39 = v315;
    v316 = v37;
    v39.m128_f32[0] = v37.m128_f32[0];
    v40 = _mm_mul_ps(_mm_sub_ps(v39, v33), v34);
    v41 = (float)(_mm_shuffle_ps(v40, v40, 229).m128_f32[0] + (float)((float)(v38 * v31.m128_f32[0]) + v40.m128_f32[0]))
        / v36;
    v42 = 0.0;
    if ( v41 >= 0.0 )
    {
      v42 = v41;
      if ( v41 > 1.0 )
        v42 = 1.0;
    }
    v43 = v34;
    v44 = v31;
    v43.m128_f32[0] = (float)(v34.m128_f32[0] * v42) + *(float *)&v326;
    v44.m128_f32[0] = (float)(v31.m128_f32[0] * v42) + *((float *)&v326 + 1);
    v340 = _mm_unpacklo_ps(v43, v44);
    v45 = 0;
    v45.m128_f32[0] = (float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] * v42) + *(float *)&v327;
    v339 = v45;
  }
  else
  {
    v340 = (__m128)v326;
    v339 = (__m128)v327;
    v316 = (__m128)LODWORD(cp->m_localPointB.m_floats[0]);
    v315 = (__m128)*(unsigned __int64 *)&cp->m_localPointB.m_floats[1];
  }
  v46 = v328.m128_u64[0];
  v47 = 0;
  v29.m128_f32[0] = 1.0 / v28;
  v320 = v29;
  m_worldTransform = colObj0Wrap->m_worldTransform;
  v49 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[0]);
  v50 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[1]);
  v51 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[2]);
  v52 = (float)(m_worldTransform->m_basis.m_el[2].m_floats[1] * v51.m128_f32[0])
      + (float)((float)(m_worldTransform->m_basis.m_el[1].m_floats[1] * v50.m128_f32[0])
              + (float)(m_worldTransform->m_basis.m_el[0].m_floats[1] * v49.m128_f32[0]));
  v53 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v51, v51, 224),
            _mm_unpacklo_ps(
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[0]),
              (__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v50, v50, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[0]),
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2]))),
            _mm_mul_ps(
              _mm_shuffle_ps(v49, v49, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2])))));
  v50.m128_f32[0] = _mm_shuffle_ps(v53, v53, 229).m128_f32[0];
  _mm_storel_ps(
    (double *)&localContactNormalOnB.m_floats[2],
    _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v53, 17), v53, 226));
  v54 = (__m128)0x3F800000u;
  v54.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v50.m128_f32[0] * v50.m128_f32[0])
                    + (float)((float)(v52 * v52) + (float)(v53.m128_f32[0] * v53.m128_f32[0])));
  v343 = _mm_mul_ps(_mm_shuffle_ps(v54, v54, 224), v53);
  LODWORD(localContactNormalOnB.m_floats[0]) = v343.m128_i32[0];
  v311 = v52 * v54.m128_f32[0];
  localContactNormalOnB.m_floats[1] = v52 * v54.m128_f32[0];
  LODWORD(localContactNormalOnB.m_floats[2]) = _mm_shuffle_ps(v343, v343, 229).m128_u32[0];
  v55 = *(unsigned int *)(v46 + v15 + 4);
  v56 = fabs(*(float *)&v55);
  v57 = *(float *)(v10 + 152);
  if ( v57 <= v56 )
  {
    v60 = -1;
    v61 = 9.9999998e17;
    v62 = v330;
    v63 = *(__m128 *)correctedEdgeAngle;
  }
  else
  {
    if ( v36 >= 0.00000011920929 )
    {
      v64 = v315;
      v64.m128_f32[0] = v316.m128_f32[0];
      v65 = _mm_mul_ps(_mm_sub_ps(v64, v33), v34);
      v66 = (float)(_mm_shuffle_ps(v65, v65, 229).m128_f32[0]
                  + (float)((float)((float)(v315.m128_f32[0] - v329.m128_f32[0]) * v31.m128_f32[0]) + v65.m128_f32[0]))
          / v36;
      v67 = 0.0;
      if ( v66 >= 0.0 )
      {
        v67 = v66;
        if ( v66 > 1.0 )
          v67 = 1.0;
      }
      v68 = v34;
      v68.m128_f32[0] = (float)(v34.m128_f32[0] * v67) + v341.m128_f32[0];
      v31.m128_f32[0] = (float)(v31.m128_f32[0] * v67) + v329.m128_f32[0];
      v58 = _mm_unpacklo_ps(v68, v31);
      v59 = 0;
      v59.m128_f32[0] = (float)(_mm_shuffle_ps(v34, v34, 229).m128_f32[0] * v67) + v331[0];
    }
    else
    {
      v58 = (__m128)v326;
      v59 = (__m128)v327;
    }
    v63 = *(__m128 *)correctedEdgeAngle;
    v69 = v316.m128_f32[0] - v58.m128_f32[0];
    v70 = _mm_sub_ps(v315, _mm_shuffle_ps(_mm_shuffle_ps(v59, v58, 16), v58, 226));
    v71 = _mm_mul_ps(v70, v70);
    v72 = fsqrt(_mm_shuffle_ps(v71, v71, 229).m128_f32[0] + (float)((float)(v69 * v69) + v71.m128_f32[0]));
    v73 = v72 < 9.9999998e17;
    v61 = fminf(v72, 9.9999998e17);
    v60 = v73 - 1;
    v62 = v330;
  }
  v74 = _mm_shuffle_ps(v320, v320, 224);
  LOBYTE(v47) = v322.m128_i8[0];
  v75 = _mm_unpacklo_ps(v63, v30);
  if ( v57 <= fabs(*(float *)(v46 + v15 + 8)) )
  {
    v82 = v75;
    v83 = v318;
  }
  else
  {
    v76 = (__m128)HIDWORD(v312);
    v76.m128_f32[0] = *((float *)&v312 + 1) - v62.m128_f32[0];
    v77 = _mm_sub_ps(_mm_unpacklo_ps((__m128)(unsigned int)v312, (__m128)(unsigned int)v313), v32);
    v78 = _mm_mul_ps(v77, v77);
    v79 = _mm_shuffle_ps(v78, v78, 229).m128_f32[0]
        + (float)((float)(v76.m128_f32[0] * v76.m128_f32[0]) + v78.m128_f32[0]);
    if ( v79 >= 0.00000011920929 )
    {
      v84 = v315.m128_f32[0] - v62.m128_f32[0];
      v85 = v315;
      v85.m128_f32[0] = v316.m128_f32[0];
      v86 = _mm_mul_ps(_mm_sub_ps(v85, v32), v77);
      v87 = (float)(_mm_shuffle_ps(v86, v86, 229).m128_f32[0] + (float)((float)(v84 * v76.m128_f32[0]) + v86.m128_f32[0]))
          / v79;
      v88 = 0.0;
      if ( v87 >= 0.0 )
      {
        v88 = v87;
        if ( v87 > 1.0 )
          v88 = 1.0;
      }
      v30.m128_f32[0] = v30.m128_f32[0] + (float)(v77.m128_f32[0] * v88);
      v62 = v330;
      v76.m128_f32[0] = (float)(v76.m128_f32[0] * v88) + v330.m128_f32[0];
      v80 = _mm_unpacklo_ps(v30, v76);
      v81 = 0;
      v81.m128_f32[0] = v63.m128_f32[0] + (float)(_mm_shuffle_ps(v77, v77, 229).m128_f32[0] * v88);
      v82 = v75;
    }
    else
    {
      v80 = (__m128)v324;
      v81 = (__m128)v325;
      v82 = _mm_unpacklo_ps((__m128)v325, (__m128)v324);
    }
    v83 = v318;
    v89 = _mm_sub_ps(v315, _mm_shuffle_ps(_mm_shuffle_ps(v81, v80, 16), v80, 226));
    v90 = _mm_mul_ps(v89, v89);
    v91 = fsqrt(
            _mm_shuffle_ps(v90, v90, 229).m128_f32[0]
          + (float)((float)((float)(v316.m128_f32[0] - v80.m128_f32[0]) * (float)(v316.m128_f32[0] - v80.m128_f32[0]))
                  + v90.m128_f32[0]));
    v92 = v61 <= v91;
    v93 = fminf(v91, v61);
    if ( !v92 )
      v60 = 1;
    v61 = v93;
  }
  v94 = _mm_mul_ps(v321, v74);
  if ( v57 <= fabs(*(float *)(v46 + v15 + 12)) )
  {
    v97 = v329;
  }
  else
  {
    *(_OWORD *)correctedEdgeAngle = *(unsigned int *)(v46 + v15 + 4);
    v322 = v82;
    v95 = (__m128)(unsigned int)v312;
    v96 = (__m128)HIDWORD(v312);
    v97 = v329;
    v98 = v329.m128_f32[0] - *((float *)&v312 + 1);
    v99 = _mm_unpacklo_ps((__m128)(unsigned int)v312, (__m128)(unsigned int)v313);
    v100 = _mm_sub_ps(v33, v99);
    v101 = _mm_mul_ps(v100, v100);
    v102 = _mm_shuffle_ps(v101, v101, 229).m128_f32[0] + (float)((float)(v98 * v98) + v101.m128_f32[0]);
    if ( v102 >= 0.00000011920929 )
    {
      v321 = v94;
      v105 = v315;
      v105.m128_f32[0] = v316.m128_f32[0];
      v106 = _mm_mul_ps(_mm_sub_ps(v105, v99), v100);
      v107 = (float)(_mm_shuffle_ps(v106, v106, 229).m128_f32[0]
                   + (float)((float)((float)(v315.m128_f32[0] - *((float *)&v312 + 1)) * v98) + v106.m128_f32[0]))
           / v102;
      v108 = 0.0;
      if ( v107 >= 0.0 )
      {
        v108 = v107;
        if ( v107 > 1.0 )
          v108 = 1.0;
      }
      v95.m128_f32[0] = *(float *)&v312 + (float)(v100.m128_f32[0] * v108);
      v96.m128_f32[0] = *((float *)&v312 + 1) + (float)(v98 * v108);
      v103 = _mm_unpacklo_ps(v95, v96);
      v109 = *(float *)&v313 + (float)(_mm_shuffle_ps(v100, v100, 229).m128_f32[0] * v108);
      v104 = 0;
      v104.m128_f32[0] = v109;
      v97 = v329;
      v94 = v321;
      v83 = v318;
    }
    else
    {
      v103 = (__m128)v312;
      v104 = (__m128)v313;
    }
    v82 = v322;
    v55 = *(_OWORD *)correctedEdgeAngle;
    v110 = v316.m128_f32[0] - v103.m128_f32[0];
    v111 = _mm_sub_ps(v315, _mm_shuffle_ps(_mm_shuffle_ps(v104, v103, 16), v103, 226));
    v112 = _mm_mul_ps(v111, v111);
    if ( v61 > fsqrt(_mm_shuffle_ps(v112, v112, 229).m128_f32[0] + (float)((float)(v110 * v110) + v112.m128_f32[0])) )
      v60 = 2;
    v62 = v330;
  }
  v113 = (__m128)LODWORD(flt_490280[v47]);
  v83.m128_f32[0] = v83.m128_f32[0] * v320.m128_f32[0];
  v114 = 0;
  if ( v57 <= v56
    || (v114 = 0, v60)
    || (v115 = _mm_sub_ps(v315, _mm_shuffle_ps(_mm_shuffle_ps(v339, v340, 16), v340, 226)),
        v116 = _mm_mul_ps(v115, v115),
        *(float *)(v10 + 148) <= fsqrt(
                                   _mm_shuffle_ps(v116, v116, 229).m128_f32[0]
                                 + (float)((float)((float)(v316.m128_f32[0] - v340.m128_f32[0])
                                                 * (float)(v316.m128_f32[0] - v340.m128_f32[0]))
                                         + v116.m128_f32[0]))) )
  {
    v149 = 0;
    goto LABEL_65;
  }
  v97.m128_f32[0] = v97.m128_f32[0] - v62.m128_f32[0];
  v117 = _mm_sub_ps(_mm_unpacklo_ps(*(__m128 *)v331, v341), v75);
  edge = (btVector3)_mm_shuffle_ps(_mm_shuffle_ps(v97, v117, 80), _mm_shuffle_ps((__m128)0LL, v117, 0), 34);
  v114 = 1;
  if ( *(float *)&v55 != 0.0 )
  {
    v322 = v82;
    v320 = v113;
    v339.m128_i32[0] = *v332;
    v118 = (__m128)LODWORD(flt_4900F0[(v339.m128_i8[0] & 1) == 0]);
    v119 = v83;
    v119.m128_f32[0] = v83.m128_f32[0] * v118.m128_f32[0];
    v341 = v119;
    *(__m128 *)v344 = v118;
    v347 = _mm_shuffle_ps(v118, v118, 224);
    v340 = _mm_mul_ps(v94, v347);
    v119.m128_f32[0] = _mm_shuffle_ps(v117, v117, 229).m128_f32[0];
    v345.m128_i32[0] = fsqrt(
                         (float)(v117.m128_f32[0] * v117.m128_f32[0])
                       + (float)((float)(v97.m128_f32[0] * v97.m128_f32[0])
                               + (float)(v119.m128_f32[0] * v119.m128_f32[0])));
    *(_OWORD *)correctedEdgeAngle = v55;
    v318 = v83;
    v321 = v94;
    v329 = v97;
    *(__m128 *)v331 = v117;
    sincosf(0.5 * *(float *)&v55, (float *)&sinx, (float *)&cosx);
    v94 = v321;
    v83 = v318;
    v120 = (__m128)sinx;
    v120.m128_f32[0] = *(float *)&sinx / v345.m128_f32[0];
    v121 = v329;
    v121.m128_f32[0] = v329.m128_f32[0] * (float)(*(float *)&sinx / v345.m128_f32[0]);
    v122 = _mm_mul_ps(_mm_shuffle_ps(v120, v120, 224), *(__m128 *)v331);
    v123 = _mm_shuffle_ps(v321, v321, 229);
    v124 = _mm_shuffle_ps(v122, v122, 229);
    v125 = _mm_shuffle_ps(_mm_shuffle_ps(v121, v124, 0), v124, 226);
    v124.m128_f32[0] = v124.m128_f32[0] * v123.m128_f32[0];
    v126 = v321;
    v126.m128_f32[0] = (float)((float)(v321.m128_f32[0] * v121.m128_f32[0]) + (float)(v123.m128_f32[0] * *(float *)&cosx))
                     - (float)(v318.m128_f32[0] * v122.m128_f32[0]);
    v127 = _mm_shuffle_ps((__m128)cosx, (__m128)cosx, 224);
    v128 = _mm_sub_ps(
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v318, v123, 0), v123, 226), v122),
               _mm_mul_ps(_mm_unpacklo_ps(v318, v321), v127)),
             _mm_mul_ps(v125, v321));
    v129 = _mm_xor_ps(v124, *(__m128 *)&stru_3E4970.x);
    v129.m128_f32[0] = (float)(v129.m128_f32[0] - (float)(v318.m128_f32[0] * v121.m128_f32[0]))
                     - (float)(v321.m128_f32[0] * v122.m128_f32[0]);
    v130 = _mm_mul_ps(v128, v122);
    v131 = _mm_xor_ps(v122, *(__m128 *)&stru_3E4970.x);
    v132 = (__m128)_mm_shuffle_epi32((__m128i)v131, 229);
    v133 = _mm_xor_ps(v121, *(__m128 *)&stru_3E4970.x);
    v134 = _mm_unpacklo_ps(v133, v131);
    v131.m128_f32[0] = v131.m128_f32[0] * v129.m128_f32[0];
    v135 = _mm_sub_ps(
             _mm_add_ps(
               _mm_mul_ps(_mm_unpacklo_ps(v126, v128), v127),
               _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v133, v132, 0), v132, 226), _mm_shuffle_ps(v129, v129, 224))),
             v130);
    v136 = _mm_shuffle_ps(v128, v128, 229);
    v137 = _mm_sub_ps(v135, _mm_mul_ps(v134, _mm_shuffle_ps(_mm_shuffle_ps(v126, v136, 0), v136, 226)));
    v138 = (float)((float)((float)(v136.m128_f32[0] * *(float *)&cosx) + v131.m128_f32[0])
                 - (float)(v126.m128_f32[0] * (float)(v329.m128_f32[0] * (float)(*(float *)&sinx / v345.m128_f32[0]))))
         - (float)(v128.m128_f32[0] * v132.m128_f32[0]);
    v139 = 0;
    v139.m128_f32[0] = v138;
    if ( (v339.m128_i8[0] & 8) != 0 )
    {
      v137 = _mm_xor_ps(v137, *(__m128 *)&stru_3E4970.x);
      v139.m128_f32[0] = -v138;
    }
    v113 = v320;
    v46 = v328.m128_u64[0];
    v82 = v322;
    v140 = _mm_mul_ps(_mm_shuffle_ps(v343, v343, 225), v340);
    v141 = *(float *)(v10 + 136);
    v114 = 1;
    v62 = v330;
    if ( v141 <= (float)((float)(_mm_shuffle_ps(v140, v140, 229).m128_f32[0] + (float)(v311 * v341.m128_f32[0]))
                       + v140.m128_f32[0])
      || (v142 = _mm_mul_ps(v343, _mm_mul_ps(v347, _mm_unpacklo_ps(v137, v139))),
          v141 <= (float)(_mm_shuffle_ps(v142, v142, 229).m128_f32[0]
                        + (float)((float)(v311 * (float)(v344[0] * _mm_shuffle_ps(v137, v137, 229).m128_f32[0]))
                                + v142.m128_f32[0]))) )
    {
      v143 = _mm_shuffle_ps(v340, v340, 229);
      tri_normal_org = (btVector3)_mm_movelh_ps(
                                    _mm_shuffle_ps(_mm_shuffle_ps(v341, v143, 0), v143, 226),
                                    _mm_unpacklo_ps(v340, (__m128)xmmword_3E5050));
      v144 = btClampNormal(
               (const __m128i *)&edge,
               &tri_normal_org,
               (const __m128i *)&localContactNormalOnB,
               correctedEdgeAngle[0],
               (__m128 *)&clampedLocalNormal);
      v113 = v320;
      v94 = v321;
      v83 = v318;
      if ( v144 )
      {
        if ( (v7 & 4) != 0 )
        {
          v145 = (__m128)LODWORD(clampedLocalNormal.m_floats[0]);
          v146 = (__m128)LODWORD(clampedLocalNormal.m_floats[1]);
          v147 = (__m128)LODWORD(clampedLocalNormal.m_floats[2]);
        }
        else
        {
          v145 = (__m128)LODWORD(clampedLocalNormal.m_floats[0]);
          v146 = (__m128)LODWORD(clampedLocalNormal.m_floats[1]);
          v147 = (__m128)LODWORD(clampedLocalNormal.m_floats[2]);
          v148 = _mm_mul_ps(
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(clampedLocalNormal.m_floats[2]),
                     (__m128)LODWORD(clampedLocalNormal.m_floats[0])),
                   _mm_mul_ps(_mm_shuffle_ps(v320, v320, 224), v321));
          if ( (float)((float)(_mm_shuffle_ps(v148, v148, 229).m128_f32[0]
                             + (float)((float)(v320.m128_f32[0] * v318.m128_f32[0]) * clampedLocalNormal.m_floats[1]))
                     + v148.m128_f32[0]) <= 0.0 )
            goto LABEL_63;
        }
        v150 = colObj0Wrap->m_worldTransform;
        v151 = _mm_add_ps(
                 _mm_mul_ps(
                   _mm_shuffle_ps(v147, v147, 224),
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(v150->m_basis.m_el[0].m_floats[2]),
                     (__m128)LODWORD(v150->m_basis.m_el[1].m_floats[2]))),
                 _mm_add_ps(
                   _mm_mul_ps(
                     _mm_shuffle_ps(v146, v146, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v150->m_basis.m_el[0].m_floats[1]),
                       (__m128)LODWORD(v150->m_basis.m_el[1].m_floats[1]))),
                   _mm_mul_ps(
                     _mm_shuffle_ps(v145, v145, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v150->m_basis.m_el[0].m_floats[0]),
                       (__m128)LODWORD(v150->m_basis.m_el[1].m_floats[0])))));
        v147.m128_f32[0] = (float)(v147.m128_f32[0] * v150->m_basis.m_el[2].m_floats[2])
                         + (float)((float)(v146.m128_f32[0] * v150->m_basis.m_el[2].m_floats[1])
                                 + (float)(v145.m128_f32[0] * v150->m_basis.m_el[2].m_floats[0]));
        cp->m_normalWorldOnB = (btVector3)_mm_shuffle_ps(v151, _mm_shuffle_ps((__m128)0LL, v147, 1), 36);
        v152 = (__m128)LODWORD(cp->m_positionWorldOnA.m_floats[2]);
        m_distance1_low = (__m128)LODWORD(cp->m_distance1);
        v154 = v147.m128_f32[0] * m_distance1_low.m128_f32[0];
        v155 = _mm_sub_ps(
                 (__m128)*(unsigned __int64 *)cp->m_positionWorldOnA.m_floats,
                 _mm_mul_ps(_mm_shuffle_ps(m_distance1_low, m_distance1_low, 224), v151));
        v152.m128_f32[0] = v152.m128_f32[0] - v154;
        v156 = _mm_shuffle_ps(v155, v155, 229);
        cp->m_positionWorldOnB = (btVector3)_mm_shuffle_ps(v155, _mm_shuffle_ps((__m128)0LL, v152, 1), 36);
        v157 = colObj0Wrap->m_worldTransform;
        v155.m128_f32[0] = v155.m128_f32[0] - v157->m_origin.m_floats[0];
        v156.m128_f32[0] = v156.m128_f32[0] - v157->m_origin.m_floats[1];
        v152.m128_f32[0] = v152.m128_f32[0] - v157->m_origin.m_floats[2];
        v158 = _mm_add_ps(
                 _mm_mul_ps(
                   _mm_shuffle_ps(v152, v152, 224),
                   (__m128)*(unsigned __int64 *)v157->m_basis.m_el[2].m_floats),
                 _mm_add_ps(
                   _mm_mul_ps(
                     _mm_shuffle_ps(v156, v156, 224),
                     (__m128)*(unsigned __int64 *)v157->m_basis.m_el[1].m_floats),
                   _mm_mul_ps(
                     _mm_shuffle_ps(v155, v155, 224),
                     (__m128)*(unsigned __int64 *)v157->m_basis.m_el[0].m_floats)));
        v152.m128_f32[0] = (float)(v152.m128_f32[0] * v157->m_basis.m_el[2].m_floats[2])
                         + (float)((float)(v156.m128_f32[0] * v157->m_basis.m_el[1].m_floats[2])
                                 + (float)(v155.m128_f32[0] * v157->m_basis.m_el[0].m_floats[2]));
        cp->m_localPointB = (btVector3)_mm_shuffle_ps(v158, _mm_shuffle_ps((__m128)0LL, v152, 1), 36);
      }
LABEL_63:
      v62 = (__m128)HIDWORD(v324);
      v82 = _mm_unpacklo_ps((__m128)(unsigned int)v325, (__m128)(unsigned int)v324);
      v114 = 0;
      v46 = v328.m128_u64[0];
    }
  }
  v149 = 1;
LABEL_65:
  v159 = (__m128)HIDWORD(v312);
  v160 = (__m128)HIDWORD(v312);
  v160.m128_f32[0] = *((float *)&v312 + 1) - v62.m128_f32[0];
  v161 = _mm_unpacklo_ps((__m128)(unsigned int)v313, (__m128)(unsigned int)v312);
  v162 = _mm_sub_ps(v161, v82);
  v163 = _mm_shuffle_ps(v162, v162, 229).m128_f32[0];
  v164 = (float)(v162.m128_f32[0] * v162.m128_f32[0])
       + (float)((float)(v160.m128_f32[0] * v160.m128_f32[0]) + (float)(v163 * v163));
  if ( v164 >= 0.00000011920929 )
  {
    v167 = _mm_shuffle_ps(v315, v315, 229);
    v168 = _mm_mul_ps(_mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v316, v167, 0), v167, 226), v82), v162);
    v169 = (float)((float)(_mm_shuffle_ps(v168, v168, 229).m128_f32[0]
                         + (float)((float)(v315.m128_f32[0] - v62.m128_f32[0]) * v160.m128_f32[0]))
                 + v168.m128_f32[0])
         / v164;
    v170 = 0.0;
    if ( v169 >= 0.0 )
    {
      v170 = v169;
      if ( v169 > 1.0 )
        v170 = 1.0;
    }
    v171 = v163 * v170;
    v160.m128_f32[0] = v160.m128_f32[0] * v170;
    v172 = v170 * v162.m128_f32[0];
    v173 = _mm_shuffle_ps(v82, v82, 229);
    v173.m128_f32[0] = v173.m128_f32[0] + v171;
    v160.m128_f32[0] = v160.m128_f32[0] + v62.m128_f32[0];
    v165 = _mm_unpacklo_ps(v173, v160);
    v166 = 0;
    v166.m128_f32[0] = v172 + v82.m128_f32[0];
  }
  else
  {
    v165 = (__m128)v324;
    v166 = (__m128)v325;
  }
  v174 = *(unsigned int *)(v46 + v15 + 8);
  if ( *(float *)(v10 + 152) > fabs(*(float *)&v174) && v60 == 1 )
  {
    v175 = v316.m128_f32[0] - v165.m128_f32[0];
    v176 = _mm_sub_ps(v315, _mm_shuffle_ps(_mm_shuffle_ps(v166, v165, 16), v165, 226));
    v177 = _mm_mul_ps(v176, v176);
    if ( *(float *)(v10 + 148) > fsqrt(
                                   _mm_shuffle_ps(v177, v177, 229).m128_f32[0]
                                 + (float)((float)(v175 * v175) + v177.m128_f32[0])) )
    {
      v62.m128_f32[0] = v62.m128_f32[0] - *((float *)&v312 + 1);
      v178 = _mm_sub_ps(v82, v161);
      edge = (btVector3)_mm_shuffle_ps(_mm_shuffle_ps(v62, v178, 80), _mm_shuffle_ps((__m128)0LL, v178, 0), 34);
      if ( *(float *)&v174 == 0.0 )
      {
        ++v114;
LABEL_88:
        v149 = 1;
        goto LABEL_89;
      }
      *(__m128 *)correctedEdgeAngle = v161;
      v329 = (__m128)HIDWORD(v312);
      v320 = v113;
      v340.m128_i32[0] = *v332;
      v179 = (__m128)LODWORD(flt_4900F0[(v340.m128_i8[0] & 2) == 0]);
      v180 = v83;
      v180.m128_f32[0] = v83.m128_f32[0] * v179.m128_f32[0];
      *(__m128 *)v331 = v180;
      v345 = v179;
      v343 = _mm_shuffle_ps(v179, v179, 224);
      v341 = _mm_mul_ps(v94, v343);
      v180.m128_f32[0] = _mm_shuffle_ps(v178, v178, 229).m128_f32[0];
      v339.m128_i32[0] = fsqrt(
                           (float)(v178.m128_f32[0] * v178.m128_f32[0])
                         + (float)((float)(v62.m128_f32[0] * v62.m128_f32[0])
                                 + (float)(v180.m128_f32[0] * v180.m128_f32[0])));
      *(_OWORD *)v344 = v174;
      v318 = v83;
      v321 = v94;
      v330 = v62;
      v322 = v178;
      sincosf(0.5 * *(float *)&v174, (float *)&v336, (float *)&v335);
      v94 = v321;
      v83 = v318;
      v181 = (__m128)v336;
      v181.m128_f32[0] = *(float *)&v336 / v339.m128_f32[0];
      v182 = v330;
      v182.m128_f32[0] = v330.m128_f32[0] * (float)(*(float *)&v336 / v339.m128_f32[0]);
      v183 = _mm_mul_ps(_mm_shuffle_ps(v181, v181, 224), v322);
      v184 = _mm_shuffle_ps(v321, v321, 229);
      v185 = _mm_shuffle_ps(v183, v183, 229);
      v186 = _mm_shuffle_ps(_mm_shuffle_ps(v182, v185, 0), v185, 226);
      v185.m128_f32[0] = v185.m128_f32[0] * v184.m128_f32[0];
      v187 = v321;
      v187.m128_f32[0] = (float)((float)(v321.m128_f32[0] * v182.m128_f32[0])
                               + (float)(v184.m128_f32[0] * *(float *)&v335))
                       - (float)(v318.m128_f32[0] * v183.m128_f32[0]);
      v188 = _mm_shuffle_ps((__m128)v335, (__m128)v335, 224);
      v189 = _mm_sub_ps(
               _mm_add_ps(
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v318, v184, 0), v184, 226), v183),
                 _mm_mul_ps(_mm_unpacklo_ps(v318, v321), v188)),
               _mm_mul_ps(v186, v321));
      v190 = _mm_xor_ps(v185, *(__m128 *)&stru_3E4970.x);
      v190.m128_f32[0] = (float)(v190.m128_f32[0] - (float)(v318.m128_f32[0] * v182.m128_f32[0]))
                       - (float)(v321.m128_f32[0] * v183.m128_f32[0]);
      v191 = _mm_mul_ps(v189, v183);
      v192 = _mm_xor_ps(v183, *(__m128 *)&stru_3E4970.x);
      v193 = (__m128)_mm_shuffle_epi32((__m128i)v192, 229);
      v194 = _mm_xor_ps(v182, *(__m128 *)&stru_3E4970.x);
      v195 = _mm_unpacklo_ps(v194, v192);
      v192.m128_f32[0] = v192.m128_f32[0] * v190.m128_f32[0];
      v196 = _mm_sub_ps(
               _mm_add_ps(
                 _mm_mul_ps(_mm_unpacklo_ps(v187, v189), v188),
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v194, v193, 0), v193, 226), _mm_shuffle_ps(v190, v190, 224))),
               v191);
      v197 = _mm_shuffle_ps(v189, v189, 229);
      v198 = _mm_sub_ps(v196, _mm_mul_ps(v195, _mm_shuffle_ps(_mm_shuffle_ps(v187, v197, 0), v197, 226)));
      v199 = (float)((float)((float)(v197.m128_f32[0] * *(float *)&v335) + v192.m128_f32[0])
                   - (float)(v187.m128_f32[0] * (float)(v330.m128_f32[0] * (float)(*(float *)&v336 / v339.m128_f32[0]))))
           - (float)(v189.m128_f32[0] * v193.m128_f32[0]);
      v200 = 0;
      v200.m128_f32[0] = v199;
      if ( (v340.m128_i8[0] & 0x10) != 0 )
      {
        v198 = _mm_xor_ps(v198, *(__m128 *)&stru_3E4970.x);
        v200.m128_f32[0] = -v199;
      }
      v201 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&localContactNormalOnB.m_floats[1], 229);
      v202 = _mm_mul_ps(
               _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(localContactNormalOnB.m_floats[0]), v201, 0), v201, 226),
               v341);
      v203 = *(float *)(v10 + 136);
      v159 = v329;
      v161 = *(__m128 *)correctedEdgeAngle;
      if ( v203 > (float)((float)(_mm_shuffle_ps(v202, v202, 229).m128_f32[0]
                                + (float)(v331[0] * localContactNormalOnB.m_floats[1]))
                        + v202.m128_f32[0]) )
      {
        v204 = v345.m128_f32[0] * v198.m128_f32[0];
        v205 = _mm_mul_ps(
                 _mm_mul_ps(v343, _mm_shuffle_ps(_mm_shuffle_ps(v200, v198, 16), v198, 226)),
                 (__m128)*(unsigned __int64 *)&localContactNormalOnB.m_floats[1]);
        if ( v203 > (float)(_mm_shuffle_ps(v205, v205, 229).m128_f32[0]
                          + (float)((float)(localContactNormalOnB.m_floats[0] * v204) + v205.m128_f32[0])) )
        {
          ++v114;
          v113 = v320;
          v46 = v328.m128_u64[0];
          goto LABEL_88;
        }
      }
      v206 = _mm_shuffle_ps(v341, v341, 229);
      v207 = (btVector3)_mm_movelh_ps(
                          _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)v331, v206, 0), v206, 226),
                          _mm_unpacklo_ps(v341, (__m128)xmmword_3E5050));
      v208 = colObj0Wrap->m_worldTransform;
      v209 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[0]);
      v210 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[1]);
      v211 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[2]);
      v212 = 0;
      v212.m128_f32[0] = (float)(v211.m128_f32[0] * v208->m_basis.m_el[2].m_floats[2])
                       + (float)((float)(v210.m128_f32[0] * v208->m_basis.m_el[1].m_floats[2])
                               + (float)(v209.m128_f32[0] * v208->m_basis.m_el[0].m_floats[2]));
      clampedLocalNormal = (btVector3)_mm_movelh_ps(
                                        _mm_add_ps(
                                          _mm_mul_ps(
                                            _mm_shuffle_ps(v211, v211, 224),
                                            (__m128)*(unsigned __int64 *)v208->m_basis.m_el[2].m_floats),
                                          _mm_add_ps(
                                            _mm_mul_ps(
                                              _mm_shuffle_ps(v210, v210, 224),
                                              (__m128)*(unsigned __int64 *)v208->m_basis.m_el[1].m_floats),
                                            _mm_mul_ps(
                                              _mm_shuffle_ps(v209, v209, 224),
                                              (__m128)*(unsigned __int64 *)v208->m_basis.m_el[0].m_floats))),
                                        v212);
      v346 = v207;
      v213 = btClampNormal(
               (const __m128i *)&edge,
               &v346,
               (const __m128i *)&clampedLocalNormal,
               v344[0],
               (__m128 *)&tri_normal_org);
      v94 = v321;
      v83 = v318;
      v113 = v320;
      v46 = v328.m128_u64[0];
      if ( v213 )
      {
        if ( (v7 & 4) != 0 )
        {
          v214 = (__m128)LODWORD(tri_normal_org.m_floats[0]);
          v215 = (__m128)LODWORD(tri_normal_org.m_floats[1]);
          v216 = (__m128)LODWORD(tri_normal_org.m_floats[2]);
        }
        else
        {
          v214 = (__m128)LODWORD(tri_normal_org.m_floats[0]);
          v215 = (__m128)LODWORD(tri_normal_org.m_floats[1]);
          v216 = (__m128)LODWORD(tri_normal_org.m_floats[2]);
          v217 = _mm_mul_ps(
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(tri_normal_org.m_floats[2]),
                     (__m128)LODWORD(tri_normal_org.m_floats[0])),
                   _mm_mul_ps(_mm_shuffle_ps(v320, v320, 224), v321));
          if ( (float)((float)(_mm_shuffle_ps(v217, v217, 229).m128_f32[0]
                             + (float)((float)(v320.m128_f32[0] * v318.m128_f32[0]) * tri_normal_org.m_floats[1]))
                     + v217.m128_f32[0]) <= 0.0 )
            goto LABEL_87;
        }
        v218 = colObj0Wrap->m_worldTransform;
        v219 = _mm_add_ps(
                 _mm_mul_ps(
                   _mm_shuffle_ps(v216, v216, 224),
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(v218->m_basis.m_el[0].m_floats[2]),
                     (__m128)LODWORD(v218->m_basis.m_el[1].m_floats[2]))),
                 _mm_add_ps(
                   _mm_mul_ps(
                     _mm_shuffle_ps(v215, v215, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v218->m_basis.m_el[0].m_floats[1]),
                       (__m128)LODWORD(v218->m_basis.m_el[1].m_floats[1]))),
                   _mm_mul_ps(
                     _mm_shuffle_ps(v214, v214, 224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v218->m_basis.m_el[0].m_floats[0]),
                       (__m128)LODWORD(v218->m_basis.m_el[1].m_floats[0])))));
        v216.m128_f32[0] = (float)(v216.m128_f32[0] * v218->m_basis.m_el[2].m_floats[2])
                         + (float)((float)(v215.m128_f32[0] * v218->m_basis.m_el[2].m_floats[1])
                                 + (float)(v214.m128_f32[0] * v218->m_basis.m_el[2].m_floats[0]));
        cp->m_normalWorldOnB = (btVector3)_mm_shuffle_ps(v219, _mm_shuffle_ps((__m128)0LL, v216, 1), 36);
        v220 = (__m128)LODWORD(cp->m_positionWorldOnA.m_floats[2]);
        v221 = (__m128)LODWORD(cp->m_distance1);
        v222 = v216.m128_f32[0] * v221.m128_f32[0];
        v223 = _mm_sub_ps(
                 (__m128)*(unsigned __int64 *)cp->m_positionWorldOnA.m_floats,
                 _mm_mul_ps(_mm_shuffle_ps(v221, v221, 224), v219));
        v220.m128_f32[0] = v220.m128_f32[0] - v222;
        v224 = _mm_shuffle_ps(v223, v223, 229);
        cp->m_positionWorldOnB = (btVector3)_mm_shuffle_ps(v223, _mm_shuffle_ps((__m128)0LL, v220, 1), 36);
        v225 = colObj0Wrap->m_worldTransform;
        v223.m128_f32[0] = v223.m128_f32[0] - v225->m_origin.m_floats[0];
        v224.m128_f32[0] = v224.m128_f32[0] - v225->m_origin.m_floats[1];
        v220.m128_f32[0] = v220.m128_f32[0] - v225->m_origin.m_floats[2];
        v226 = _mm_add_ps(
                 _mm_mul_ps(
                   _mm_shuffle_ps(v220, v220, 224),
                   (__m128)*(unsigned __int64 *)v225->m_basis.m_el[2].m_floats),
                 _mm_add_ps(
                   _mm_mul_ps(
                     _mm_shuffle_ps(v224, v224, 224),
                     (__m128)*(unsigned __int64 *)v225->m_basis.m_el[1].m_floats),
                   _mm_mul_ps(
                     _mm_shuffle_ps(v223, v223, 224),
                     (__m128)*(unsigned __int64 *)v225->m_basis.m_el[0].m_floats)));
        v220.m128_f32[0] = (float)(v220.m128_f32[0] * v225->m_basis.m_el[2].m_floats[2])
                         + (float)((float)(v224.m128_f32[0] * v225->m_basis.m_el[1].m_floats[2])
                                 + (float)(v223.m128_f32[0] * v225->m_basis.m_el[0].m_floats[2]));
        cp->m_localPointB = (btVector3)_mm_shuffle_ps(v226, _mm_shuffle_ps((__m128)0LL, v220, 1), 36);
      }
LABEL_87:
      v159 = (__m128)HIDWORD(v312);
      v161 = _mm_unpacklo_ps((__m128)(unsigned int)v313, (__m128)(unsigned int)v312);
      goto LABEL_88;
    }
  }
LABEL_89:
  v227 = (__m128)HIDWORD(v326);
  v227.m128_f32[0] = *((float *)&v326 + 1) - v159.m128_f32[0];
  v228 = _mm_unpacklo_ps((__m128)(unsigned int)v327, (__m128)(unsigned int)v326);
  v229 = _mm_sub_ps(v228, v161);
  v230 = _mm_shuffle_ps(v229, v229, 229).m128_f32[0];
  v231 = (float)(v229.m128_f32[0] * v229.m128_f32[0])
       + (float)((float)(v227.m128_f32[0] * v227.m128_f32[0]) + (float)(v230 * v230));
  if ( v231 >= 0.00000011920929 )
  {
    v234 = _mm_shuffle_ps(v315, v315, 229);
    v235 = _mm_mul_ps(_mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v316, v234, 0), v234, 226), v161), v229);
    v236 = (float)((float)(_mm_shuffle_ps(v235, v235, 229).m128_f32[0]
                         + (float)((float)(v315.m128_f32[0] - v159.m128_f32[0]) * v227.m128_f32[0]))
                 + v235.m128_f32[0])
         / v231;
    v237 = 0.0;
    if ( v236 >= 0.0 )
    {
      v237 = v236;
      if ( v236 > 1.0 )
        v237 = 1.0;
    }
    v238 = v230 * v237;
    v227.m128_f32[0] = v227.m128_f32[0] * v237;
    v239 = v237 * v229.m128_f32[0];
    v240 = _mm_shuffle_ps(v161, v161, 229);
    v240.m128_f32[0] = v240.m128_f32[0] + v238;
    v227.m128_f32[0] = v227.m128_f32[0] + v159.m128_f32[0];
    v232 = _mm_unpacklo_ps(v240, v227);
    v233 = 0;
    v233.m128_f32[0] = v239 + v161.m128_f32[0];
  }
  else
  {
    v232 = (__m128)v312;
    v233 = (__m128)v313;
  }
  v241 = *(unsigned int *)(v46 + v15 + 12);
  if ( *(float *)(v10 + 152) > fabs(*(float *)&v241) && v60 == 2 )
  {
    v242 = _mm_sub_ps(v315, _mm_shuffle_ps(_mm_shuffle_ps(v233, v232, 16), v232, 226));
    v243 = _mm_mul_ps(v242, v242);
    if ( *(float *)(v10 + 148) > fsqrt(
                                   _mm_shuffle_ps(v243, v243, 229).m128_f32[0]
                                 + (float)((float)((float)(v316.m128_f32[0] - v232.m128_f32[0])
                                                 * (float)(v316.m128_f32[0] - v232.m128_f32[0]))
                                         + v243.m128_f32[0])) )
    {
      v159.m128_f32[0] = v159.m128_f32[0] - *((float *)&v326 + 1);
      v244 = _mm_sub_ps(v161, v228);
      edge = (btVector3)_mm_shuffle_ps(_mm_shuffle_ps(v159, v244, 80), _mm_shuffle_ps((__m128)0LL, v244, 0), 34);
      if ( *(float *)&v241 == 0.0 )
      {
        ++v114;
      }
      else
      {
        v320 = v113;
        v245 = *v332;
        v246 = (__m128)LODWORD(flt_4900F0[(*v332 & 4) == 0]);
        v247 = v83;
        v247.m128_f32[0] = v83.m128_f32[0] * v246.m128_f32[0];
        v316 = v247;
        v322 = v246;
        v328 = _mm_shuffle_ps(v246, v246, 224);
        v315 = _mm_mul_ps(v94, v328);
        v247.m128_f32[0] = _mm_shuffle_ps(v244, v244, 229).m128_f32[0];
        v330.m128_i32[0] = fsqrt(
                             (float)(v244.m128_f32[0] * v244.m128_f32[0])
                           + (float)((float)(v159.m128_f32[0] * v159.m128_f32[0])
                                   + (float)(v247.m128_f32[0] * v247.m128_f32[0])));
        *(_OWORD *)v331 = v241;
        v318 = v83;
        v321 = v94;
        v329 = v159;
        *(__m128 *)correctedEdgeAngle = v244;
        sincosf(0.5 * *(float *)&v241, (float *)&v334, (float *)&v333);
        v94 = v321;
        v83.m128_i32[0] = v318.m128_i32[0];
        v248 = (__m128)v334;
        v248.m128_f32[0] = *(float *)&v334 / v330.m128_f32[0];
        v249 = v329;
        v249.m128_f32[0] = v329.m128_f32[0] * (float)(*(float *)&v334 / v330.m128_f32[0]);
        v250 = _mm_mul_ps(_mm_shuffle_ps(v248, v248, 224), *(__m128 *)correctedEdgeAngle);
        v251 = _mm_shuffle_ps(v321, v321, 229);
        v252 = _mm_shuffle_ps(v250, v250, 229);
        v253 = _mm_shuffle_ps(_mm_shuffle_ps(v249, v252, 0), v252, 226);
        v252.m128_f32[0] = v252.m128_f32[0] * v251.m128_f32[0];
        v254 = v321;
        v254.m128_f32[0] = (float)((float)(v321.m128_f32[0] * v249.m128_f32[0])
                                 + (float)(v251.m128_f32[0] * *(float *)&v333))
                         - (float)(v318.m128_f32[0] * v250.m128_f32[0]);
        v255 = _mm_shuffle_ps((__m128)v333, (__m128)v333, 224);
        v256 = _mm_sub_ps(
                 _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v318, v251, 0), v251, 226), v250),
                   _mm_mul_ps(_mm_unpacklo_ps(v318, v321), v255)),
                 _mm_mul_ps(v253, v321));
        v257 = _mm_xor_ps(v252, *(__m128 *)&stru_3E4970.x);
        v257.m128_f32[0] = (float)(v257.m128_f32[0] - (float)(v318.m128_f32[0] * v249.m128_f32[0]))
                         - (float)(v321.m128_f32[0] * v250.m128_f32[0]);
        v258 = _mm_mul_ps(v256, v250);
        v259 = _mm_xor_ps(v250, *(__m128 *)&stru_3E4970.x);
        v260 = (__m128)_mm_shuffle_epi32((__m128i)v259, 229);
        v261 = _mm_xor_ps(v249, *(__m128 *)&stru_3E4970.x);
        v262 = _mm_unpacklo_ps(v261, v259);
        v259.m128_f32[0] = v259.m128_f32[0] * v257.m128_f32[0];
        v263 = _mm_sub_ps(
                 _mm_add_ps(
                   _mm_mul_ps(_mm_unpacklo_ps(v254, v256), v255),
                   _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v261, v260, 0), v260, 226), _mm_shuffle_ps(v257, v257, 224))),
                 v258);
        v264 = _mm_shuffle_ps(v256, v256, 229);
        v265 = _mm_sub_ps(v263, _mm_mul_ps(v262, _mm_shuffle_ps(_mm_shuffle_ps(v254, v264, 0), v264, 226)));
        v266 = (float)((float)((float)(v264.m128_f32[0] * *(float *)&v333) + v259.m128_f32[0])
                     - (float)(v254.m128_f32[0] * (float)(v329.m128_f32[0] * (float)(*(float *)&v334 / v330.m128_f32[0]))))
             - (float)(v256.m128_f32[0] * v260.m128_f32[0]);
        v267 = 0;
        v267.m128_f32[0] = v266;
        if ( (v245 & 0x20) != 0 )
        {
          v265 = _mm_xor_ps(v265, *(__m128 *)&stru_3E4970.x);
          v267.m128_f32[0] = -v266;
        }
        v268 = (__m128)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&localContactNormalOnB.m_floats[1], 229);
        v269 = _mm_mul_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(localContactNormalOnB.m_floats[0]), v268, 0), v268, 226),
                 v315);
        v270 = *(float *)(v10 + 136);
        if ( v270 <= (float)((float)(_mm_shuffle_ps(v269, v269, 229).m128_f32[0]
                                   + (float)(v316.m128_f32[0] * localContactNormalOnB.m_floats[1]))
                           + v269.m128_f32[0])
          || (v271 = v322.m128_f32[0] * v265.m128_f32[0],
              v272 = _mm_mul_ps(
                       _mm_mul_ps(v328, _mm_shuffle_ps(_mm_shuffle_ps(v267, v265, 16), v265, 226)),
                       (__m128)*(unsigned __int64 *)&localContactNormalOnB.m_floats[1]),
              v270 <= (float)(_mm_shuffle_ps(v272, v272, 229).m128_f32[0]
                            + (float)((float)(localContactNormalOnB.m_floats[0] * v271) + v272.m128_f32[0]))) )
        {
          v273 = _mm_shuffle_ps(v315, v315, 229);
          v274 = (btVector3)_mm_movelh_ps(
                              _mm_shuffle_ps(_mm_shuffle_ps(v316, v273, 0), v273, 226),
                              _mm_unpacklo_ps(v315, (__m128)xmmword_3E5050));
          v275 = colObj0Wrap->m_worldTransform;
          v276 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[0]);
          v277 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[1]);
          v278 = (__m128)LODWORD(cp->m_normalWorldOnB.m_floats[2]);
          v279 = 0;
          v279.m128_f32[0] = (float)(v278.m128_f32[0] * v275->m_basis.m_el[2].m_floats[2])
                           + (float)((float)(v277.m128_f32[0] * v275->m_basis.m_el[1].m_floats[2])
                                   + (float)(v276.m128_f32[0] * v275->m_basis.m_el[0].m_floats[2]));
          clampedLocalNormal = (btVector3)_mm_movelh_ps(
                                            _mm_add_ps(
                                              _mm_mul_ps(
                                                _mm_shuffle_ps(v278, v278, 224),
                                                (__m128)*(unsigned __int64 *)v275->m_basis.m_el[2].m_floats),
                                              _mm_add_ps(
                                                _mm_mul_ps(
                                                  _mm_shuffle_ps(v277, v277, 224),
                                                  (__m128)*(unsigned __int64 *)v275->m_basis.m_el[1].m_floats),
                                                _mm_mul_ps(
                                                  _mm_shuffle_ps(v276, v276, 224),
                                                  (__m128)*(unsigned __int64 *)v275->m_basis.m_el[0].m_floats))),
                                            v279);
          v346 = v274;
          v280 = btClampNormal(
                   (const __m128i *)&edge,
                   &v346,
                   (const __m128i *)&clampedLocalNormal,
                   v331[0],
                   (__m128 *)&tri_normal_org);
          v94 = v321;
          v83.m128_i32[0] = v318.m128_i32[0];
          v113 = v320;
          if ( v280 )
          {
            if ( (v7 & 4) != 0 )
            {
              v281 = (__m128)LODWORD(tri_normal_org.m_floats[0]);
              v282 = (__m128)LODWORD(tri_normal_org.m_floats[1]);
              v283 = (__m128)LODWORD(tri_normal_org.m_floats[2]);
            }
            else
            {
              v281 = (__m128)LODWORD(tri_normal_org.m_floats[0]);
              v282 = (__m128)LODWORD(tri_normal_org.m_floats[1]);
              v283 = (__m128)LODWORD(tri_normal_org.m_floats[2]);
              v284 = _mm_mul_ps(
                       _mm_unpacklo_ps(
                         (__m128)LODWORD(tri_normal_org.m_floats[2]),
                         (__m128)LODWORD(tri_normal_org.m_floats[0])),
                       _mm_mul_ps(_mm_shuffle_ps(v320, v320, 224), v321));
              if ( (float)((float)(_mm_shuffle_ps(v284, v284, 229).m128_f32[0]
                                 + (float)((float)(v320.m128_f32[0] * v318.m128_f32[0]) * tri_normal_org.m_floats[1]))
                         + v284.m128_f32[0]) <= 0.0 )
                goto LABEL_111;
            }
            v285 = colObj0Wrap->m_worldTransform;
            v286 = _mm_add_ps(
                     _mm_mul_ps(
                       _mm_shuffle_ps(v283, v283, 224),
                       _mm_unpacklo_ps(
                         (__m128)LODWORD(v285->m_basis.m_el[0].m_floats[2]),
                         (__m128)LODWORD(v285->m_basis.m_el[1].m_floats[2]))),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_shuffle_ps(v282, v282, 224),
                         _mm_unpacklo_ps(
                           (__m128)LODWORD(v285->m_basis.m_el[0].m_floats[1]),
                           (__m128)LODWORD(v285->m_basis.m_el[1].m_floats[1]))),
                       _mm_mul_ps(
                         _mm_shuffle_ps(v281, v281, 224),
                         _mm_unpacklo_ps(
                           (__m128)LODWORD(v285->m_basis.m_el[0].m_floats[0]),
                           (__m128)LODWORD(v285->m_basis.m_el[1].m_floats[0])))));
            v283.m128_f32[0] = (float)(v283.m128_f32[0] * v285->m_basis.m_el[2].m_floats[2])
                             + (float)((float)(v282.m128_f32[0] * v285->m_basis.m_el[2].m_floats[1])
                                     + (float)(v281.m128_f32[0] * v285->m_basis.m_el[2].m_floats[0]));
            cp->m_normalWorldOnB = (btVector3)_mm_shuffle_ps(v286, _mm_shuffle_ps((__m128)0LL, v283, 1), 36);
            v287 = (__m128)LODWORD(cp->m_positionWorldOnA.m_floats[2]);
            v288 = (__m128)LODWORD(cp->m_distance1);
            v289 = v283.m128_f32[0] * v288.m128_f32[0];
            v290 = _mm_sub_ps(
                     (__m128)*(unsigned __int64 *)cp->m_positionWorldOnA.m_floats,
                     _mm_mul_ps(_mm_shuffle_ps(v288, v288, 224), v286));
            v287.m128_f32[0] = v287.m128_f32[0] - v289;
            v291 = _mm_shuffle_ps(v290, v290, 229);
            cp->m_positionWorldOnB = (btVector3)_mm_shuffle_ps(v290, _mm_shuffle_ps((__m128)0LL, v287, 1), 36);
            v292 = colObj0Wrap->m_worldTransform;
            v290.m128_f32[0] = v290.m128_f32[0] - v292->m_origin.m_floats[0];
            v291.m128_f32[0] = v291.m128_f32[0] - v292->m_origin.m_floats[1];
            v287.m128_f32[0] = v287.m128_f32[0] - v292->m_origin.m_floats[2];
            v293 = _mm_add_ps(
                     _mm_mul_ps(
                       _mm_shuffle_ps(v287, v287, 224),
                       (__m128)*(unsigned __int64 *)v292->m_basis.m_el[2].m_floats),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_shuffle_ps(v291, v291, 224),
                         (__m128)*(unsigned __int64 *)v292->m_basis.m_el[1].m_floats),
                       _mm_mul_ps(
                         _mm_shuffle_ps(v290, v290, 224),
                         (__m128)*(unsigned __int64 *)v292->m_basis.m_el[0].m_floats)));
            v287.m128_f32[0] = (float)(v287.m128_f32[0] * v292->m_basis.m_el[2].m_floats[2])
                             + (float)((float)(v291.m128_f32[0] * v292->m_basis.m_el[1].m_floats[2])
                                     + (float)(v290.m128_f32[0] * v292->m_basis.m_el[0].m_floats[2]));
            cp->m_localPointB = (btVector3)_mm_shuffle_ps(v293, _mm_shuffle_ps((__m128)0LL, v287, 1), 36);
          }
        }
        else
        {
          ++v114;
          v113 = v320;
        }
      }
LABEL_111:
      v149 = 1;
    }
  }
  if ( v114 > 0 && v149 )
  {
    if ( (v7 & 2) != 0 )
    {
      v294 = _mm_unpacklo_ps(v94, (__m128)0LL);
      v299 = _mm_mul_ps(
               _mm_unpacklo_ps(
                 (__m128)LODWORD(localContactNormalOnB.m_floats[2]),
                 (__m128)LODWORD(localContactNormalOnB.m_floats[0])),
               v94);
      LODWORD(v297) = _mm_shuffle_ps(v94, v94, 229).m128_u32[0];
      if ( (float)((float)(_mm_shuffle_ps(v299, v299, 229).m128_f32[0]
                         + (float)(localContactNormalOnB.m_floats[1] * v83.m128_f32[0]))
                 + v299.m128_f32[0]) < 0.0 )
      {
        v297 = -v297;
        v83.m128_f32[0] = -v83.m128_f32[0];
        v294.m128_f32[0] = -v94.m128_f32[0];
      }
      v296 = colObj0Wrap->m_worldTransform;
      v298 = v296->m_basis.m_el[0].m_floats[0] * v297;
    }
    else
    {
      v83.m128_f32[0] = v83.m128_f32[0] * v113.m128_f32[0];
      v294 = _mm_mul_ps(_mm_shuffle_ps(v113, v113, 224), v94);
      v295 = _mm_mul_ps(
               _mm_unpacklo_ps(
                 (__m128)LODWORD(localContactNormalOnB.m_floats[2]),
                 (__m128)LODWORD(localContactNormalOnB.m_floats[0])),
               v294);
      if ( (float)((float)(_mm_shuffle_ps(v295, v295, 229).m128_f32[0]
                         + (float)(localContactNormalOnB.m_floats[1] * v83.m128_f32[0]))
                 + v295.m128_f32[0]) < 0.0 )
        return;
      v296 = colObj0Wrap->m_worldTransform;
      v297 = _mm_shuffle_ps(v294, v294, 229).m128_f32[0];
      v298 = v297 * v296->m_basis.m_el[0].m_floats[0];
    }
    v300 = (__m128)LODWORD(v296->m_basis.m_el[0].m_floats[1]);
    v300.m128_f32[0] = (float)(v300.m128_f32[0] * v83.m128_f32[0]) + v298;
    v301 = v294;
    v301.m128_f32[0] = v294.m128_f32[0] * v296->m_basis.m_el[0].m_floats[2];
    v302 = (__m128)LODWORD(v296->m_basis.m_el[1].m_floats[1]);
    v302.m128_f32[0] = (float)(v302.m128_f32[0] * v83.m128_f32[0]) + (float)(v296->m_basis.m_el[1].m_floats[0] * v297);
    v303 = (__m128)LODWORD(v296->m_basis.m_el[1].m_floats[2]);
    v303.m128_f32[0] = v303.m128_f32[0] * v294.m128_f32[0];
    v304 = _mm_add_ps(_mm_unpacklo_ps(v301, v303), _mm_unpacklo_ps(v300, v302));
    v294.m128_f32[0] = (float)(v294.m128_f32[0] * v296->m_basis.m_el[2].m_floats[2])
                     + (float)((float)(v83.m128_f32[0] * v296->m_basis.m_el[2].m_floats[1])
                             + (float)(v297 * v296->m_basis.m_el[2].m_floats[0]));
    cp->m_normalWorldOnB = (btVector3)_mm_shuffle_ps(v304, _mm_shuffle_ps((__m128)0LL, v294, 1), 36);
    v305 = (__m128)LODWORD(cp->m_positionWorldOnA.m_floats[2]);
    v306 = (__m128)LODWORD(cp->m_distance1);
    v307 = _mm_sub_ps(
             (__m128)*(unsigned __int64 *)cp->m_positionWorldOnA.m_floats,
             _mm_mul_ps(_mm_shuffle_ps(v306, v306, 224), v304));
    v305.m128_f32[0] = v305.m128_f32[0] - (float)(v294.m128_f32[0] * v306.m128_f32[0]);
    v308 = _mm_shuffle_ps(v307, v307, 229);
    cp->m_positionWorldOnB = (btVector3)_mm_shuffle_ps(v307, _mm_shuffle_ps((__m128)0LL, v305, 1), 36);
    v309 = colObj0Wrap->m_worldTransform;
    v307.m128_f32[0] = v307.m128_f32[0] - v309->m_origin.m_floats[0];
    v308.m128_f32[0] = v308.m128_f32[0] - v309->m_origin.m_floats[1];
    v305.m128_f32[0] = v305.m128_f32[0] - v309->m_origin.m_floats[2];
    v310 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v305, v305, 224), (__m128)*(unsigned __int64 *)v309->m_basis.m_el[2].m_floats),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v308, v308, 224), (__m128)*(unsigned __int64 *)v309->m_basis.m_el[1].m_floats),
               _mm_mul_ps(_mm_shuffle_ps(v307, v307, 224), (__m128)*(unsigned __int64 *)v309->m_basis.m_el[0].m_floats)));
    v305.m128_f32[0] = (float)(v305.m128_f32[0] * v309->m_basis.m_el[2].m_floats[2])
                     + (float)((float)(v308.m128_f32[0] * v309->m_basis.m_el[1].m_floats[2])
                             + (float)(v307.m128_f32[0] * v309->m_basis.m_el[0].m_floats[2]));
    cp->m_localPointB = (btVector3)_mm_shuffle_ps(v310, _mm_shuffle_ps((__m128)0LL, v305, 1), 36);
  }
}


// Address: 0x1dcd710 | Name: _ZN23btConnectivityProcessorD0Ev
// Alternative name is 'j__ZdlPv_1647'
// attributes: thunk
void __fastcall btConnectivityProcessor::~btConnectivityProcessor(btConnectivityProcessor *this)
{
  operator delete(this);
}


// Address: 0x1dcd720 | Name: _ZN23btConnectivityProcessor15processTriangleEP9btVector3ii
void __fastcall btConnectivityProcessor::processTriangle(
        btConnectivityProcessor *this,
        btVector3 *triangle,
        int partId,
        int triangleIndex)
{
  int m_partIdA; // r12d
  __m128 v7; // xmm12
  __m128 v8; // xmm2
  __m128 v9; // xmm6
  __m128 v10; // xmm10
  __m128 v11; // xmm13
  __m128 v12; // xmm5
  float v13; // xmm8_4
  __m128 v14; // xmm7
  __m128 v15; // xmm9
  __m128 v16; // xmm14
  __m128 v17; // xmm3
  __m128 v18; // xmm4
  float v19; // xmm1_4
  __m128 v20; // xmm6
  __m128 v21; // xmm4
  __m128 v22; // xmm4
  btTriangleInfoMap *m_triangleInfoMap; // rdi
  float m_equalVertexThreshold; // xmm7_4
  btVector3 *m_triangleVerticesA; // rax
  __m128 v26; // xmm6
  __m128 v27; // xmm0
  __m128 v28; // xmm4
  __m128 v29; // xmm5
  __m128 v30; // xmm3
  __m128 v31; // xmm1
  __m128 v32; // xmm3
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  __m128 v35; // xmm5
  __m128 v36; // xmm4
  __m128 v37; // xmm15
  __m128 v38; // xmm1
  float v39; // xmm11_4
  float *m_floats; // r10
  unsigned int *v41; // r9
  unsigned int *v42; // r8
  unsigned int *v43; // r11
  __m128 v44; // xmm2
  float v45; // xmm1_4
  __m128 v46; // xmm13
  float *v47; // rcx
  __int64 v48; // rdx
  float v49; // xmm0_4
  int v50; // esi
  __m128 v51; // xmm5
  __m128 v52; // xmm4
  __m128 v53; // xmm6
  __m128 v54; // xmm6
  __m128 v55; // xmm4
  __m128 v56; // xmm4
  __m128 v57; // xmm5
  __m128 v58; // xmm5
  int v59; // r13d
  int m_triangleIndexA; // ecx
  int v61; // r12d
  int v62; // ecx
  int v63; // ecx
  __int64 v64; // rbp
  __int64 v65; // rcx
  __m128 v66; // xmm6
  int v67; // edx
  __int64 v68; // r15
  btTriangleInfoMap *v69; // rax
  __int64 v70; // rcx
  int v71; // edx
  __m128 v72; // xmm4
  __m128 v73; // xmm3
  __m128 v74; // xmm1
  __m128 v75; // xmm0
  __m128 v76; // xmm2
  __m128 v77; // xmm2
  __m128 v78; // xmm0
  __m128 v79; // xmm6
  __m128 v80; // xmm3
  __m128 v81; // xmm1
  __m128 v82; // xmm2
  __int64 v83; // rdi
  __int64 v84; // rcx
  __int64 v85; // rdx
  __m128 v86; // xmm4
  __m128 v87; // xmm4
  __int64 v88; // rdx
  __m128 v89; // xmm5
  __m128 v90; // xmm1
  __int64 v91; // rcx
  __m128 v92; // xmm14
  __m128 v93; // xmm3
  __int64 v94; // rsi
  __m128 v95; // xmm9
  __m128 v96; // xmm0
  __m128 v97; // xmm10
  __m128 v98; // xmm10
  __m128 v99; // xmm2
  __m128 v100; // xmm7
  __m128 v101; // xmm5
  __m128 v102; // xmm5
  __m128 v103; // xmm1
  __m128 v104; // xmm12
  __m128 v105; // xmm2
  __m128 v106; // xmm12
  __m128 v107; // xmm0
  __m128 v108; // xmm6
  __m128 v109; // xmm8
  __m128 v110; // xmm6
  __m128 v111; // xmm4
  __m128 v112; // xmm11
  __m128 v113; // xmm3
  __m128 v114; // xmm4
  __m128 v115; // xmm5
  __m128 v116; // xmm10
  __m128 v117; // xmm2
  __m128 v118; // xmm10
  __int64 v119; // rcx
  __m128 v120; // xmm4
  __m128 v121; // xmm7
  __m128 v122; // xmm1
  __m128 v123; // xmm12
  __m128 v124; // xmm5
  __m128 v125; // xmm2
  __m128 v126; // xmm6
  __m128 v127; // xmm6
  float v128; // xmm9_4
  __m128 v129; // xmm14
  __m128 v130; // xmm2
  __m128 v131; // xmm4
  float v132; // xmm2_4
  __m128 v133; // xmm7
  __m128 v134; // xmm4
  float v135; // xmm5_4
  __m128 v136; // xmm0
  bool v137; // bl
  float *v138; // rax
  __m128 v139; // xmm1
  __m128 v140; // xmm2
  __m128 v141; // xmm1
  __m128 v142; // xmm7
  __m128 v143; // xmm1
  __m128 v144; // xmm6
  __m128 v145; // xmm2
  __m128 v146; // xmm9
  __m128 v147; // xmm3
  __m128 v148; // xmm6
  __m128 v149; // xmm5
  __m128 v150; // xmm2
  __m128 v151; // xmm2
  __m128 v152; // xmm4
  __m128 v153; // xmm2
  unsigned int *v154; // r13
  float *v155; // r12
  unsigned int *v156; // rbx
  unsigned int *v157; // rbp
  float v158; // xmm8_4
  float v159; // xmm3_4
  float v160; // xmm4_4
  __m128 v161; // xmm0
  float v162; // xmm5_4
  float v163; // xmm2_4
  float v164; // xmm6_4
  float v165; // xmm7_4
  float v166; // xmm6_4
  float v167; // xmm5_4
  float v168; // xmm2_4
  float v169; // xmm1_4
  __m128 v170; // xmm2
  float v171; // xmm2_4
  __m128 v172; // xmm1
  __m128 v173; // xmm2
  __m128 v174; // xmm1
  __m128 v175; // xmm5
  __m128 v176; // xmm1
  __m128 v177; // xmm6
  __m128 v178; // xmm2
  __m128 v179; // xmm7
  __m128 v180; // xmm3
  __m128 v181; // xmm6
  __m128 v182; // xmm2
  __m128 v183; // xmm2
  __m128 v184; // xmm2
  __m128 v185; // xmm4
  __m128 v186; // xmm2
  __m128 v187; // xmm1
  __m128 v188; // xmm2
  __m128 v189; // xmm1
  __m128 v190; // xmm7
  __m128 v191; // xmm1
  __m128 v192; // xmm6
  __m128 v193; // xmm2
  __m128 v194; // xmm9
  __m128 v195; // xmm3
  __m128 v196; // xmm6
  __m128 v197; // xmm5
  __m128 v198; // xmm2
  __m128 v199; // xmm2
  __m128 v200; // xmm4
  __m128 v201; // xmm2
  unsigned int *v202; // [rsp+8h] [rbp-150h]
  float v203; // [rsp+8h] [rbp-150h]
  float v204; // [rsp+8h] [rbp-150h]
  float v205; // [rsp+8h] [rbp-150h]
  unsigned __int64 v206; // [rsp+10h] [rbp-148h]
  int v207; // [rsp+18h] [rbp-140h]
  __int64 v208; // [rsp+20h] [rbp-138h]
  int v209; // [rsp+28h] [rbp-130h]
  __m128 v210; // [rsp+30h] [rbp-128h]
  __m128 v211; // [rsp+40h] [rbp-118h]
  __m128 v212; // [rsp+50h] [rbp-108h]
  __m128 v213; // [rsp+60h] [rbp-F8h]
  btHashInt key; // [rsp+70h] [rbp-E8h] BYREF
  unsigned int v215; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v216; // [rsp+7Ch] [rbp-DCh] BYREF
  unsigned int v217; // [rsp+80h] [rbp-D8h] BYREF
  unsigned int v218; // [rsp+84h] [rbp-D4h] BYREF
  unsigned int cosx; // [rsp+88h] [rbp-D0h] BYREF
  unsigned int sinx; // [rsp+8Ch] [rbp-CCh] BYREF
  __m128 v221; // [rsp+90h] [rbp-C8h]
  __m128 v222; // [rsp+A0h] [rbp-B8h]
  __m128 v223; // [rsp+B0h] [rbp-A8h]
  __m128 v224; // [rsp+C0h] [rbp-98h]
  __m128 v225; // [rsp+D0h] [rbp-88h]
  __m128 v226; // [rsp+E0h] [rbp-78h]
  __m128 v227; // [rsp+F0h] [rbp-68h]
  __m128 v228; // [rsp+100h] [rbp-58h]
  btTriangleInfo value; // [rsp+118h] [rbp-40h] BYREF

  m_partIdA = this->m_partIdA;
  if ( *(_QWORD *)&this->m_partIdA != __PAIR64__(triangleIndex, partId) )
  {
    v209 = -1;
    v208 = -1;
    v207 = -1;
    v206 = -1;
    v7 = (__m128)*(unsigned __int64 *)triangle[1].m_floats;
    v8 = (__m128)*(unsigned __int64 *)triangle->m_floats;
    v9 = _mm_sub_ps(v7, v8);
    v10 = (__m128)LODWORD(triangle->m_floats[2]);
    v11 = (__m128)LODWORD(triangle[1].m_floats[2]);
    v12 = v11;
    v12.m128_f32[0] = v11.m128_f32[0] - v10.m128_f32[0];
    v13 = triangle[2].m_floats[0];
    v14 = (__m128)LODWORD(v13);
    v14.m128_f32[0] = v13 - v8.m128_f32[0];
    v15 = (__m128)*(unsigned __int64 *)&triangle[2].m_floats[1];
    v16 = (__m128)_mm_shuffle_epi32((__m128i)v8, 229);
    v17 = _mm_sub_ps(v15, _mm_shuffle_ps(_mm_shuffle_ps(v10, v16, 0), v16, 226));
    v18 = _mm_mul_ps(v9, v17);
    v19 = (float)((float)(v11.m128_f32[0] - v10.m128_f32[0]) * (float)(v13 - v8.m128_f32[0]))
        - (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] * v9.m128_f32[0]);
    v20 = _mm_shuffle_ps(v9, v9, 229);
    v21 = _mm_sub_ps(v18, _mm_mul_ps(_mm_unpacklo_ps(v14, v17), _mm_shuffle_ps(_mm_shuffle_ps(v12, v20, 0), v20, 226)));
    v22 = _mm_mul_ps(v21, v21);
    m_triangleInfoMap = this->m_triangleInfoMap;
    m_equalVertexThreshold = m_triangleInfoMap->m_equalVertexThreshold;
    if ( m_equalVertexThreshold <= (float)((float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] + (float)(v19 * v19))
                                         + v22.m128_f32[0]) )
    {
      m_triangleVerticesA = this->m_triangleVerticesA;
      v26 = (__m128)LODWORD(m_triangleVerticesA->m_floats[0]);
      v37 = (__m128)LODWORD(m_triangleVerticesA[1].m_floats[0]);
      v37.m128_f32[0] = v37.m128_f32[0] - v26.m128_f32[0];
      v27 = (__m128)*(unsigned __int64 *)&m_triangleVerticesA->m_floats[1];
      v28 = _mm_sub_ps((__m128)*(unsigned __int64 *)&m_triangleVerticesA[1].m_floats[1], v27);
      v29 = (__m128)LODWORD(m_triangleVerticesA[2].m_floats[1]);
      v29.m128_f32[0] = v29.m128_f32[0] - v27.m128_f32[0];
      v30 = _mm_unpacklo_ps(
              (__m128)LODWORD(m_triangleVerticesA[2].m_floats[2]),
              (__m128)LODWORD(m_triangleVerticesA[2].m_floats[0]));
      v210 = v27;
      v31 = (__m128)_mm_shuffle_epi32((__m128i)v27, 229);
      v211 = v26;
      v32 = _mm_sub_ps(v30, _mm_shuffle_ps(_mm_shuffle_ps(v26, v31, 0), v31, 226));
      v33 = _mm_mul_ps(v28, v32);
      v34 = v37;
      v37.m128_f32[0] = v37.m128_f32[0] * v29.m128_f32[0];
      v35 = _mm_unpacklo_ps(v29, v32);
      v32.m128_f32[0] = _mm_shuffle_ps(v32, v32, 229).m128_f32[0] * v28.m128_f32[0];
      v36 = _mm_shuffle_ps(v28, v28, 229);
      v37.m128_f32[0] = v37.m128_f32[0] - v32.m128_f32[0];
      v213 = _mm_sub_ps(v33, _mm_mul_ps(v35, _mm_shuffle_ps(_mm_shuffle_ps(v34, v36, 0), v36, 226)));
      v38 = _mm_mul_ps(v213, v213);
      v39 = (float)(v37.m128_f32[0] * v37.m128_f32[0])
          + (float)(_mm_shuffle_ps(v38, v38, 229).m128_f32[0] + v38.m128_f32[0]);
      if ( m_equalVertexThreshold <= v39 )
      {
        m_floats = m_triangleVerticesA[1].m_floats;
        v41 = (unsigned int *)&m_triangleVerticesA[1].m_floats[1];
        v42 = (unsigned int *)&m_triangleVerticesA[1].m_floats[2];
        v43 = (unsigned int *)&m_triangleVerticesA[2].m_floats[2];
        v44 = _mm_unpacklo_ps(v8, v10);
        LODWORD(v45) = _mm_shuffle_ps(v7, v7, 229).m128_u32[0];
        v46 = _mm_shuffle_ps(_mm_shuffle_ps(v11, v7, 0), v7, 226);
        v47 = &m_triangleVerticesA[1].m_floats[1];
        v48 = 0;
        v49 = v211.m128_f32[0];
        v50 = 0;
        v51 = v210;
        while ( 1 )
        {
          v52 = v51;
          v52.m128_f32[0] = v49;
          v53 = _mm_sub_ps(v52, v44);
          v54 = _mm_mul_ps(v53, v53);
          if ( m_equalVertexThreshold > (float)(_mm_shuffle_ps(v54, v54, 229).m128_f32[0]
                                              + (float)((float)((float)(v51.m128_f32[0] - v16.m128_f32[0])
                                                              * (float)(v51.m128_f32[0] - v16.m128_f32[0]))
                                                      + v54.m128_f32[0])) )
          {
            *((_DWORD *)&v208 + v50) = v48;
            *((_DWORD *)&v206 + v50) = 0;
            if ( v50 > 1 )
              return;
            ++v50;
          }
          v55 = _mm_sub_ps(v52, v46);
          v56 = _mm_mul_ps(v55, v55);
          if ( m_equalVertexThreshold > (float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0]
                                              + (float)((float)((float)(v51.m128_f32[0] - v45)
                                                              * (float)(v51.m128_f32[0] - v45))
                                                      + v56.m128_f32[0])) )
          {
            *((_DWORD *)&v208 + v50) = v48;
            *((_DWORD *)&v206 + v50) = 1;
            if ( v50 > 1 )
              return;
            ++v50;
          }
          v57 = _mm_sub_ps(v51, v15);
          v58 = _mm_mul_ps(v57, v57);
          if ( m_equalVertexThreshold > (float)(_mm_shuffle_ps(v58, v58, 229).m128_f32[0]
                                              + (float)((float)((float)(v49 - v13) * (float)(v49 - v13))
                                                      + v58.m128_f32[0])) )
          {
            *((_DWORD *)&v208 + v50) = v48;
            *((_DWORD *)&v206 + v50) = 2;
            if ( v50 > 1 )
              return;
            ++v50;
          }
          if ( v50 > 2 )
            return;
          if ( (unsigned __int64)++v48 > 2 )
            break;
          v49 = *(v47 - 1);
          v51 = (__m128)*(unsigned __int64 *)v47;
          v47 += 4;
        }
        if ( v50 != 2 )
          return;
        v212.m128_u64[0] = (unsigned __int64)&m_triangleVerticesA[2];
        v202 = (unsigned int *)&m_triangleVerticesA[2].m_floats[1];
        v59 = v208;
        if ( !(_DWORD)v208 )
        {
          v59 = 0;
          if ( HIDWORD(v208) == 2 )
          {
            v208 = 2;
            v206 = __PAIR64__(v206, HIDWORD(v206));
            v59 = 2;
          }
        }
        m_triangleIndexA = this->m_triangleIndexA;
        v61 = m_triangleIndexA | (m_partIdA << 21);
        v62 = 9 * ((v61 + ~(m_triangleIndexA << 15)) ^ ((v61 + ~(m_triangleIndexA << 15)) >> 10));
        v63 = (v62 ^ (v62 >> 6)) + ~((v62 ^ (v62 >> 6)) << 11);
        v64 = v63 ^ (v63 >> 16);
        v65 = v64 & (m_triangleInfoMap->m_valueArray.m_capacity - 1LL);
        v66 = v213;
        if ( (unsigned int)v65 >= m_triangleInfoMap->m_hashTable.m_size )
          goto LABEL_27;
        v67 = m_triangleInfoMap->m_hashTable.m_data[v65];
        if ( v67 == -1 )
          goto LABEL_27;
        while ( v61 != m_triangleInfoMap->m_keyArray.m_data[v67].m_uid )
        {
          v67 = m_triangleInfoMap->m_next.m_data[v67];
          if ( v67 == -1 )
            goto LABEL_27;
        }
        v68 = (__int64)&m_triangleInfoMap->m_valueArray.m_data[v67];
        if ( !v68 )
        {
LABEL_27:
          *(_QWORD *)&value.m_edgeV0V1Angle = 0x40C90FDB40C90FDBLL;
          value.m_edgeV2V0Angle = 6.2831855;
          value.m_flags = 0;
          key.m_uid = v61;
          btHashMap<btHashInt,btTriangleInfo>::insert(&m_triangleInfoMap->btInternalTriangleInfoMap, &key, &value);
          v69 = this->m_triangleInfoMap;
          v70 = v64 & (v69->m_valueArray.m_capacity - 1LL);
          if ( (unsigned int)v70 >= v69->m_hashTable.m_size || (v71 = v69->m_hashTable.m_data[v70], v71 == -1) )
          {
            v68 = 0;
          }
          else
          {
            v68 = 0;
            while ( v61 != v69->m_keyArray.m_data[v71].m_uid )
            {
              v71 = v69->m_next.m_data[v71];
              if ( v71 == -1 )
                goto LABEL_35;
            }
            v68 = (__int64)&v69->m_valueArray.m_data[v71];
          }
LABEL_35:
          m_triangleVerticesA = this->m_triangleVerticesA;
          v72 = (__m128)LODWORD(m_triangleVerticesA->m_floats[0]);
          v73 = (__m128)LODWORD(m_triangleVerticesA->m_floats[2]);
          m_floats = m_triangleVerticesA[1].m_floats;
          v37 = (__m128)LODWORD(m_triangleVerticesA[1].m_floats[0]);
          v41 = (unsigned int *)&m_triangleVerticesA[1].m_floats[1];
          v42 = (unsigned int *)&m_triangleVerticesA[1].m_floats[2];
          v212.m128_u64[0] = (unsigned __int64)&m_triangleVerticesA[2];
          v202 = (unsigned int *)&m_triangleVerticesA[2].m_floats[1];
          v74 = (__m128)LODWORD(m_triangleVerticesA[2].m_floats[1]);
          v43 = (unsigned int *)&m_triangleVerticesA[2].m_floats[2];
          v75 = _mm_unpacklo_ps(
                  (__m128)LODWORD(m_triangleVerticesA[2].m_floats[2]),
                  (__m128)LODWORD(m_triangleVerticesA[2].m_floats[0]));
          v37.m128_f32[0] = v37.m128_f32[0] - v72.m128_f32[0];
          v76 = (__m128)*(unsigned __int64 *)&m_triangleVerticesA[1].m_floats[1];
          v74.m128_f32[0] = v74.m128_f32[0] - m_triangleVerticesA->m_floats[1];
          v210 = (__m128)*(unsigned __int64 *)&m_triangleVerticesA->m_floats[1];
          v77 = _mm_sub_ps(v76, v210);
          v211 = v72;
          v78 = _mm_sub_ps(v75, _mm_unpacklo_ps(v73, v72));
          v79 = _mm_mul_ps(v77, v78);
          v80 = v37;
          v37.m128_f32[0] = v37.m128_f32[0] * v74.m128_f32[0];
          v81 = _mm_unpacklo_ps(v74, v78);
          v78.m128_f32[0] = _mm_shuffle_ps(v78, v78, 229).m128_f32[0] * v77.m128_f32[0];
          v82 = _mm_shuffle_ps(v77, v77, 229);
          v66 = _mm_sub_ps(v79, _mm_mul_ps(v81, _mm_shuffle_ps(_mm_shuffle_ps(v80, v82, 0), v82, 226)));
          v81.m128_f32[0] = _mm_shuffle_ps(v66, v66, 229).m128_f32[0];
          v37.m128_f32[0] = v37.m128_f32[0] - v78.m128_f32[0];
          v39 = (float)(v37.m128_f32[0] * v37.m128_f32[0])
              + (float)((float)(v81.m128_f32[0] * v81.m128_f32[0]) + (float)(v66.m128_f32[0] * v66.m128_f32[0]));
        }
        v83 = SHIDWORD(v208) + (__int64)v59;
        v84 = SHIDWORD(v208);
        v109 = (__m128)LODWORD(m_triangleVerticesA[v84].m_floats[0]);
        v85 = v59;
        v213.m128_i32[0] = LODWORD(m_triangleVerticesA[v85].m_floats[0]);
        v109.m128_f32[0] = v109.m128_f32[0] - v213.m128_f32[0];
        v86 = (__m128)*(unsigned __int64 *)&m_triangleVerticesA[v84].m_floats[1];
        v221 = (__m128)*(unsigned __int64 *)&m_triangleVerticesA[v85].m_floats[1];
        v87 = _mm_sub_ps(v86, v221);
        v88 = SHIDWORD(v206);
        v89 = (__m128)*(unsigned __int64 *)triangle[v88].m_floats;
        v90 = (__m128)LODWORD(triangle[v88].m_floats[2]);
        v91 = (int)v206;
        v92 = (__m128)*(unsigned __int64 *)triangle[v91].m_floats;
        v93 = (__m128)LODWORD(triangle[v91].m_floats[2]);
        v94 = 3 - (int)v206 - HIDWORD(v206);
        v95 = (__m128)LODWORD(triangle[v94].m_floats[0]);
        v96 = (__m128)*(unsigned __int64 *)&triangle[v94].m_floats[1];
        v97 = (__m128)0x3F800000u;
        v97.m128_f32[0] = 1.0 / fsqrt(v39);
        v37.m128_f32[0] = v37.m128_f32[0] * v97.m128_f32[0];
        v98 = _mm_mul_ps(_mm_shuffle_ps(v97, v97, 224), v66);
        v99 = _mm_sub_ps(v92, v89);
        v227 = v93;
        v93.m128_f32[0] = v93.m128_f32[0] - v90.m128_f32[0];
        v100 = v95;
        v100.m128_f32[0] = v95.m128_f32[0] - v89.m128_f32[0];
        v101 = (__m128)_mm_shuffle_epi32((__m128i)v89, 229);
        v228 = v96;
        v102 = _mm_sub_ps(v96, _mm_shuffle_ps(_mm_shuffle_ps(v90, v101, 0), v101, 226));
        v103 = v93;
        v104 = _mm_mul_ps(v99, v102);
        v103.m128_f32[0] = (float)(v93.m128_f32[0] * v100.m128_f32[0])
                         - (float)(_mm_shuffle_ps(v102, v102, 229).m128_f32[0] * v99.m128_f32[0]);
        v105 = _mm_shuffle_ps(v99, v99, 229);
        v106 = _mm_sub_ps(
                 v104,
                 _mm_mul_ps(_mm_unpacklo_ps(v100, v102), _mm_shuffle_ps(_mm_shuffle_ps(v93, v105, 0), v105, 226)));
        v105.m128_f32[0] = _mm_shuffle_ps(v106, v106, 229).m128_f32[0];
        v107 = (__m128)0x3F800000u;
        v107.m128_f32[0] = 1.0
                         / fsqrt(
                             (float)(v106.m128_f32[0] * v106.m128_f32[0])
                           + (float)((float)(v103.m128_f32[0] * v103.m128_f32[0])
                                   + (float)(v105.m128_f32[0] * v105.m128_f32[0])));
        v105.m128_f32[0] = _mm_shuffle_ps(v87, v87, 229).m128_f32[0];
        v108 = (__m128)0x3F800000u;
        v108.m128_f32[0] = 1.0
                         / fsqrt(
                             (float)(v105.m128_f32[0] * v105.m128_f32[0])
                           + (float)((float)(v87.m128_f32[0] * v87.m128_f32[0])
                                   + (float)(v109.m128_f32[0] * v109.m128_f32[0])));
        v109.m128_f32[0] = v109.m128_f32[0] * v108.m128_f32[0];
        v110 = _mm_mul_ps(_mm_shuffle_ps(v108, v108, 224), v87);
        v111 = _mm_shuffle_ps(v110, v110, 229);
        v112 = _mm_shuffle_ps(_mm_shuffle_ps(v109, v111, 0), v111, 226);
        v226 = _mm_unpacklo_ps(v37, v98);
        v223 = v37;
        v225 = _mm_shuffle_ps(v98, v98, 229);
        v224 = _mm_shuffle_ps(_mm_shuffle_ps(v37, v225, 0), v225, 226);
        v113 = _mm_sub_ps(_mm_mul_ps(v110, v226), _mm_mul_ps(v112, v224));
        v222 = v98;
        v114 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v109, v110, 0), v110, 226), v98);
        v117 = _mm_shuffle_ps(v114, v114, 229);
        v117.m128_f32[0] = v117.m128_f32[0] - v114.m128_f32[0];
        v115 = _mm_mul_ps(v113, v113);
        v116 = (__m128)0x3F800000u;
        v116.m128_f32[0] = 1.0
                         / fsqrt(
                             (float)(v117.m128_f32[0] * v117.m128_f32[0])
                           + (float)(_mm_shuffle_ps(v115, v115, 229).m128_f32[0] + v115.m128_f32[0]));
        v117.m128_f32[0] = v117.m128_f32[0] * v116.m128_f32[0];
        v118 = _mm_mul_ps(_mm_shuffle_ps(v116, v116, 224), v113);
        v119 = 3 - v83;
        v120 = _mm_shuffle_ps(v118, v118, 229);
        v121 = _mm_mul_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v117, v120, 0), v120, 226),
                 _mm_sub_ps((__m128)*(unsigned __int64 *)&m_triangleVerticesA[v119].m_floats[1], v221));
        v121.m128_f32[0] = _mm_shuffle_ps(v121, v121, 229).m128_f32[0]
                         + (float)((float)((float)(m_triangleVerticesA[v119].m_floats[0] - v213.m128_f32[0])
                                         * v118.m128_f32[0])
                                 + v121.m128_f32[0]);
        v103.m128_f32[0] = v103.m128_f32[0] * v107.m128_f32[0];
        v213 = v103;
        v221 = _mm_mul_ps(_mm_shuffle_ps(v107, v107, 224), v106);
        v122 = 0;
        v122.m128_f32[0] = v117.m128_f32[0];
        v123 = 0;
        if ( v121.m128_f32[0] < 0.0 )
        {
          v118 = _mm_xor_ps(v118, *(__m128 *)&stru_3E4970.x);
          v122.m128_f32[0] = -v117.m128_f32[0];
        }
        v124 = _mm_sub_ps(_mm_mul_ps(v110, v221), _mm_mul_ps(v112, _mm_unpacklo_ps(v213, v221)));
        v109.m128_f32[0] = (float)(v109.m128_f32[0] * v213.m128_f32[0])
                         - (float)(_mm_shuffle_ps(v221, v221, 229).m128_f32[0] * v110.m128_f32[0]);
        v125 = _mm_mul_ps(v124, v124);
        v126 = (__m128)0x3F800000u;
        v126.m128_f32[0] = 1.0
                         / fsqrt(
                             (float)(v109.m128_f32[0] * v109.m128_f32[0])
                           + (float)(_mm_shuffle_ps(v125, v125, 229).m128_f32[0] + v125.m128_f32[0]));
        v109.m128_f32[0] = v109.m128_f32[0] * v126.m128_f32[0];
        v127 = _mm_mul_ps(_mm_shuffle_ps(v126, v126, 224), v124);
        v123.m128_f32[0] = v109.m128_f32[0];
        v128 = v95.m128_f32[0] - v92.m128_f32[0];
        v129 = _mm_shuffle_ps(v92, v92, 229);
        v130 = _mm_shuffle_ps(v127, v127, 229);
        v131 = _mm_mul_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v109, v130, 0), v130, 226),
                 _mm_sub_ps(v228, _mm_shuffle_ps(_mm_shuffle_ps(v227, v129, 0), v129, 226)));
        if ( (float)(_mm_shuffle_ps(v131, v131, 229).m128_f32[0]
                   + (float)((float)(v128 * v127.m128_f32[0]) + v131.m128_f32[0])) < 0.0 )
        {
          v127 = _mm_xor_ps(v127, *(__m128 *)&stru_3E4970.x);
          v123.m128_f32[0] = -v109.m128_f32[0];
        }
        v132 = (float)(v122.m128_f32[0] * v127.m128_f32[0]) - (float)(v118.m128_f32[0] * v123.m128_f32[0]);
        v133 = _mm_sub_ps(
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v123, v127, 16), v127, 226), v118),
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v122, v118, 16), v118, 226), v127));
        v134 = _mm_mul_ps(v133, v133);
        v135 = (float)(_mm_shuffle_ps(v134, v134, 229).m128_f32[0] + (float)(v132 * v132)) + v134.m128_f32[0];
        if ( this->m_triangleInfoMap->m_planarEpsilon <= v135 )
        {
          v154 = v43;
          v155 = m_floats;
          v156 = v41;
          v157 = v42;
          v158 = _mm_shuffle_ps(v127, v127, 229).m128_f32[0];
          v159 = _mm_shuffle_ps(v118, v118, 229).m128_f32[0];
          v160 = fsqrt(v135);
          v161 = v127;
          v162 = _mm_shuffle_ps(v133, v133, 229).m128_f32[0] * (float)(1.0 / v160);
          v163 = v132 * (float)(1.0 / v160);
          v164 = (float)(1.0 / v160) * v133.m128_f32[0];
          v165 = (float)(v122.m128_f32[0] * v163) - (float)(v159 * v164);
          v166 = (float)(v164 * v118.m128_f32[0]) - (float)(v122.m128_f32[0] * v162);
          v167 = (float)(v162 * v159) - (float)(v163 * v118.m128_f32[0]);
          v168 = fsqrt((float)(v167 * v167) + (float)((float)(v166 * v166) + (float)(v165 * v165)));
          v228 = v161;
          v227 = v123;
          v169 = atan2f(
                   (float)((float)((float)(1.0 / v168) * v167) * v123.m128_f32[0])
                 + (float)((float)((float)(v166 * (float)(1.0 / v168)) * v158)
                         + (float)((float)(v165 * (float)(1.0 / v168)) * v161.m128_f32[0])),
                   (float)(v122.m128_f32[0] * v123.m128_f32[0])
                 + (float)((float)(v159 * v158) + (float)(v118.m128_f32[0] * v161.m128_f32[0])));
          v136 = (__m128)0x40490FDBu;
          v136.m128_f32[0] = 3.1415927 - v169;
          v170 = _mm_mul_ps(v228, v222);
          v171 = (float)(v227.m128_f32[0] * v223.m128_f32[0])
               + (float)(_mm_shuffle_ps(v170, v170, 229).m128_f32[0] + v170.m128_f32[0]);
          if ( v171 >= 0.0 )
            v136 = _mm_xor_ps(v136, *(__m128 *)&stru_3E4970.x);
          v42 = v157;
          v41 = v156;
          m_floats = v155;
          v43 = v154;
          v138 = (float *)v212.m128_u64[0];
          v137 = v171 < 0.0;
          if ( (_DWORD)v83 == 3 )
            goto LABEL_42;
        }
        else
        {
          v136 = 0;
          v137 = 0;
          v138 = (float *)v212.m128_u64[0];
          if ( (_DWORD)v83 == 3 )
          {
LABEL_42:
            v139 = (__m128)*(unsigned int *)m_floats;
            v139.m128_f32[0] = v139.m128_f32[0] - *v138;
            v212 = v139;
            v210 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*v41, (__m128)*v42), _mm_unpacklo_ps((__m128)*v202, (__m128)*v43));
            v211 = _mm_xor_ps(v136, *(__m128 *)&stru_3E4970.x);
            v140 = _mm_mul_ps(v210, v210);
            v203 = fsqrt(
                     _mm_shuffle_ps(v140, v140, 229).m128_f32[0]
                   + (float)((float)(v139.m128_f32[0] * v139.m128_f32[0]) + v140.m128_f32[0]));
            sincosf(v136.m128_f32[0] * -0.5, (float *)&sinx, (float *)&cosx);
            v141 = (__m128)sinx;
            v141.m128_f32[0] = *(float *)&sinx / v203;
            v142 = v212;
            v142.m128_f32[0] = v212.m128_f32[0] * (float)(*(float *)&sinx / v203);
            v143 = _mm_mul_ps(_mm_shuffle_ps(v141, v141, 224), v210);
            v144 = v222;
            v145 = _mm_shuffle_ps(v143, v143, 229);
            v146 = _mm_sub_ps(
                     _mm_add_ps(
                       _mm_mul_ps(v226, v143),
                       _mm_mul_ps(v222, _mm_shuffle_ps((__m128)cosx, (__m128)cosx, 224))),
                     _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v142, v145, 0), v145, 226), v224));
            v147 = v222;
            v147.m128_f32[0] = v222.m128_f32[0] * v143.m128_f32[0];
            v144.m128_f32[0] = v222.m128_f32[0] * v142.m128_f32[0];
            v148 = _mm_xor_ps(v144, *(__m128 *)&stru_3E4970.x);
            v149 = _mm_mul_ps(v224, v143);
            v148.m128_f32[0] = (float)(v148.m128_f32[0] - v149.m128_f32[0])
                             - _mm_shuffle_ps(v149, v149, 229).m128_f32[0];
            v150 = (__m128)xmmword_3E99E0;
            v150.m128_f32[0] = (float)(v225.m128_f32[0] * v142.m128_f32[0])
                             + (float)(v223.m128_f32[0] * *(float *)&cosx);
            v151 = _mm_sub_ps(v150, _mm_unpacklo_ps(v147, v142));
            v152 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v143);
            v147.m128_f32[0] = (float)((float)(_mm_shuffle_ps(v151, v151, 229).m128_f32[0] * v151.m128_f32[0])
                                     + (float)((float)(_mm_shuffle_ps(v146, v146, 229).m128_f32[0] * *(float *)&cosx)
                                             + (float)(v148.m128_f32[0] * v152.m128_f32[0])))
                             - (float)(*(float *)_mm_shuffle_epi32((__m128i)v152, 229).m128i_i32 * v146.m128_f32[0]);
            v153 = _mm_mul_ps(
                     v221,
                     _mm_sub_ps(
                       _mm_sub_ps(
                         _mm_add_ps(
                           _mm_mul_ps(_mm_unpacklo_ps((__m128)cosx, v148), v151),
                           _mm_mul_ps(
                             _mm_shuffle_ps(_mm_shuffle_ps(v146, v152, 16), v152, 226),
                             _mm_unpacklo_ps(v148, (__m128)cosx))),
                         _mm_mul_ps(v143, v146)),
                       _mm_mul_ps(
                         _mm_shuffle_ps(_mm_shuffle_ps(v152, v151, 16), v151, 226),
                         _mm_shuffle_ps(_mm_shuffle_ps(v151, v146, 16), v146, 226))));
            if ( (float)((float)(_mm_shuffle_ps(v153, v153, 229).m128_f32[0]
                               + (float)(v213.m128_f32[0] * v147.m128_f32[0]))
                       + v153.m128_f32[0]) < 0.0 )
              *(_BYTE *)v68 |= 0x10u;
            *(_DWORD *)(v68 + 8) = v211.m128_i32[0];
            if ( v137 )
              *(_BYTE *)v68 |= 2u;
            return;
          }
        }
        if ( (_DWORD)v83 == 2 )
        {
          v187 = (__m128)*(unsigned int *)v138;
          v187.m128_f32[0] = v187.m128_f32[0] - v211.m128_f32[0];
          v212 = v187;
          v210 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*v202, (__m128)*v43), v210);
          v211 = _mm_xor_ps(v136, *(__m128 *)&stru_3E4970.x);
          v188 = _mm_mul_ps(v210, v210);
          v205 = fsqrt(
                   _mm_shuffle_ps(v188, v188, 229).m128_f32[0]
                 + (float)((float)(v187.m128_f32[0] * v187.m128_f32[0]) + v188.m128_f32[0]));
          sincosf(v136.m128_f32[0] * -0.5, (float *)&v218, (float *)&v217);
          v189 = (__m128)v218;
          v189.m128_f32[0] = *(float *)&v218 / v205;
          v190 = v212;
          v190.m128_f32[0] = v212.m128_f32[0] * (float)(*(float *)&v218 / v205);
          v191 = _mm_mul_ps(_mm_shuffle_ps(v189, v189, 224), v210);
          v192 = v222;
          v193 = _mm_shuffle_ps(v191, v191, 229);
          v194 = _mm_sub_ps(
                   _mm_add_ps(_mm_mul_ps(v226, v191), _mm_mul_ps(v222, _mm_shuffle_ps((__m128)v217, (__m128)v217, 224))),
                   _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v190, v193, 0), v193, 226), v224));
          v195 = v222;
          v195.m128_f32[0] = v222.m128_f32[0] * v191.m128_f32[0];
          v192.m128_f32[0] = v222.m128_f32[0] * v190.m128_f32[0];
          v196 = _mm_xor_ps(v192, *(__m128 *)&stru_3E4970.x);
          v197 = _mm_mul_ps(v224, v191);
          v196.m128_f32[0] = (float)(v196.m128_f32[0] - v197.m128_f32[0]) - _mm_shuffle_ps(v197, v197, 229).m128_f32[0];
          v198 = (__m128)xmmword_3E99E0;
          v198.m128_f32[0] = (float)(v225.m128_f32[0] * v190.m128_f32[0]) + (float)(v223.m128_f32[0] * *(float *)&v217);
          v199 = _mm_sub_ps(v198, _mm_unpacklo_ps(v195, v190));
          v200 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v191);
          v195.m128_f32[0] = (float)((float)(_mm_shuffle_ps(v199, v199, 229).m128_f32[0] * v199.m128_f32[0])
                                   + (float)((float)(_mm_shuffle_ps(v194, v194, 229).m128_f32[0] * *(float *)&v217)
                                           + (float)(v196.m128_f32[0] * v200.m128_f32[0])))
                           - (float)(*(float *)_mm_shuffle_epi32((__m128i)v200, 229).m128i_i32 * v194.m128_f32[0]);
          v201 = _mm_mul_ps(
                   v221,
                   _mm_sub_ps(
                     _mm_sub_ps(
                       _mm_add_ps(
                         _mm_mul_ps(_mm_unpacklo_ps((__m128)v217, v196), v199),
                         _mm_mul_ps(
                           _mm_shuffle_ps(_mm_shuffle_ps(v194, v200, 16), v200, 226),
                           _mm_unpacklo_ps(v196, (__m128)v217))),
                       _mm_mul_ps(v191, v194)),
                     _mm_mul_ps(
                       _mm_shuffle_ps(_mm_shuffle_ps(v200, v199, 16), v199, 226),
                       _mm_shuffle_ps(_mm_shuffle_ps(v199, v194, 16), v194, 226))));
          if ( (float)((float)(_mm_shuffle_ps(v201, v201, 229).m128_f32[0] + (float)(v213.m128_f32[0] * v195.m128_f32[0]))
                     + v201.m128_f32[0]) < 0.0 )
            *(_BYTE *)v68 |= 0x20u;
          *(_DWORD *)(v68 + 12) = v211.m128_i32[0];
          if ( v137 )
            *(_BYTE *)v68 |= 4u;
        }
        else if ( (_DWORD)v83 == 1 )
        {
          v172 = v211;
          v172.m128_f32[0] = v211.m128_f32[0] - *m_floats;
          v211 = v172;
          v210 = _mm_sub_ps(v210, _mm_unpacklo_ps((__m128)*v41, (__m128)*v42));
          v212 = _mm_xor_ps(v136, *(__m128 *)&stru_3E4970.x);
          v173 = _mm_mul_ps(v210, v210);
          v204 = fsqrt(
                   _mm_shuffle_ps(v173, v173, 229).m128_f32[0]
                 + (float)((float)(v172.m128_f32[0] * v172.m128_f32[0]) + v173.m128_f32[0]));
          sincosf(v136.m128_f32[0] * -0.5, (float *)&v216, (float *)&v215);
          v174 = (__m128)v216;
          v174.m128_f32[0] = *(float *)&v216 / v204;
          v175 = v211;
          v175.m128_f32[0] = v211.m128_f32[0] * (float)(*(float *)&v216 / v204);
          v176 = _mm_mul_ps(_mm_shuffle_ps(v174, v174, 224), v210);
          v177 = v222;
          v178 = _mm_shuffle_ps(v176, v176, 229);
          v179 = _mm_sub_ps(
                   _mm_add_ps(_mm_mul_ps(v226, v176), _mm_mul_ps(v222, _mm_shuffle_ps((__m128)v215, (__m128)v215, 224))),
                   _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v175, v178, 0), v178, 226), v224));
          v180 = v222;
          v180.m128_f32[0] = v222.m128_f32[0] * v176.m128_f32[0];
          v177.m128_f32[0] = v222.m128_f32[0] * v175.m128_f32[0];
          v181 = _mm_xor_ps(v177, *(__m128 *)&stru_3E4970.x);
          v182 = _mm_mul_ps(v224, v176);
          v181.m128_f32[0] = (float)(v181.m128_f32[0] - v182.m128_f32[0]) - _mm_shuffle_ps(v182, v182, 229).m128_f32[0];
          v183 = (__m128)xmmword_3E99E0;
          v183.m128_f32[0] = (float)(v225.m128_f32[0] * v175.m128_f32[0]) + (float)(v223.m128_f32[0] * *(float *)&v215);
          v184 = _mm_sub_ps(v183, _mm_unpacklo_ps(v180, v175));
          v185 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v176);
          v180.m128_f32[0] = (float)((float)(_mm_shuffle_ps(v184, v184, 229).m128_f32[0] * v184.m128_f32[0])
                                   + (float)((float)(_mm_shuffle_ps(v179, v179, 229).m128_f32[0] * *(float *)&v215)
                                           + (float)(v181.m128_f32[0] * v185.m128_f32[0])))
                           - (float)(*(float *)_mm_shuffle_epi32((__m128i)v185, 229).m128i_i32 * v179.m128_f32[0]);
          v186 = _mm_mul_ps(
                   v221,
                   _mm_sub_ps(
                     _mm_sub_ps(
                       _mm_add_ps(
                         _mm_mul_ps(_mm_unpacklo_ps((__m128)v215, v181), v184),
                         _mm_mul_ps(
                           _mm_shuffle_ps(_mm_shuffle_ps(v179, v185, 16), v185, 226),
                           _mm_unpacklo_ps(v181, (__m128)v215))),
                       _mm_mul_ps(v176, v179)),
                     _mm_mul_ps(
                       _mm_shuffle_ps(_mm_shuffle_ps(v185, v184, 16), v184, 226),
                       _mm_shuffle_ps(_mm_shuffle_ps(v184, v179, 16), v179, 226))));
          if ( (float)((float)(_mm_shuffle_ps(v186, v186, 229).m128_f32[0] + (float)(v213.m128_f32[0] * v180.m128_f32[0]))
                     + v186.m128_f32[0]) < 0.0 )
            *(_BYTE *)v68 |= 8u;
          *(_DWORD *)(v68 + 4) = v212.m128_i32[0];
          if ( v137 )
            *(_BYTE *)v68 |= 1u;
        }
      }
    }
  }
}


