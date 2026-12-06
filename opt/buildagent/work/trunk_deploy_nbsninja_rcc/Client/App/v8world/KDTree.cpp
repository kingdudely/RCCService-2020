// Address: 0x1e3b080 | Name: _ZN3RBX6KDTreeC2Ev
void __fastcall RBX::KDTree::KDTree(RBX::KDTree *this)
{
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
}


// Address: 0x1e3b0a0 | Name: _ZNK3RBX6KDTree9queryAABBEP18btTriangleCallbackRKN3G3D7Vector3ES6_
void __fastcall RBX::KDTree::queryAABB(
        const RBX::KDTree *this,
        btTriangleCallback *callback,
        const RBX::Vector3 *aabbMin,
        const RBX::Vector3 *aabbMax)
{
  __int64 v4; // rbx
  float v7; // xmm0_4
  float v8; // xmm1_4
  unsigned __int64 v9; // rax
  char *v10; // rsi
  __int64 v11; // rax
  unsigned __int64 v12; // kr00_8
  size_t v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // r12
  __int64 v17; // rcx
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // rbx
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rbp
  __int64 v27; // rdx
  char *ptr; // [rsp+8h] [rbp-120h]
  char *v29; // [rsp+10h] [rbp-118h]
  __int64 v30; // [rsp+18h] [rbp-110h]
  double v31; // [rsp+20h] [rbp-108h] BYREF
  float v32; // [rsp+28h] [rbp-100h]
  double v33; // [rsp+30h] [rbp-F8h] BYREF
  float v34; // [rsp+38h] [rbp-F0h]
  __int64 v35; // [rsp+40h] [rbp-E8h] BYREF
  int v36; // [rsp+48h] [rbp-E0h]
  int v37; // [rsp+4Ch] [rbp-DCh]
  __int64 v38; // [rsp+50h] [rbp-D8h]
  int v39; // [rsp+58h] [rbp-D0h]
  int v40; // [rsp+5Ch] [rbp-CCh]
  __int64 v41; // [rsp+60h] [rbp-C8h]
  int v42; // [rsp+68h] [rbp-C0h]
  int v43; // [rsp+6Ch] [rbp-BCh]
  char v44; // [rsp+70h] [rbp-B8h] BYREF

  v4 = *((_QWORD *)this + 3);
  if ( v4 != *((_QWORD *)this + 4) )
  {
    v7 = fmaxf(aabbMin->z, *((float *)this + 16));
    _mm_storel_ps(&v33, _mm_max_ps((__m128)*(unsigned __int64 *)&aabbMin->x, (__m128)*((unsigned __int64 *)this + 7)));
    v34 = v7;
    v8 = fminf(aabbMax->z, *((float *)this + 19));
    _mm_storel_ps(
      &v31,
      _mm_min_ps((__m128)*(unsigned __int64 *)&aabbMax->x, (__m128)*(unsigned __int64 *)((char *)this + 68)));
    v32 = v8;
    v9 = *((_QWORD *)this + 6);
    if ( v9 > 0x20 )
    {
      v12 = *((_QWORD *)this + 6);
      v11 = 4 * v9;
      v13 = -1;
      if ( is_mul_ok(4u, v12) )
        v13 = v11;
      ptr = (char *)operator new[](v13);
      v10 = ptr;
    }
    else
    {
      v10 = &v44;
      ptr = 0;
    }
    *(_DWORD *)v10 = 0;
    v14 = 1;
    v29 = v10;
    while ( 1 )
    {
      v15 = v14 - 1;
      v16 = v4 + 12LL * *(unsigned int *)&v10[4 * v14 - 4];
      v17 = *(_DWORD *)(v16 + 8) & 3;
      v18 = (unsigned __int64)*(unsigned int *)(v16 + 8) >> 2;
      if ( (_DWORD)v17 != 3 )
        break;
      if ( !(_DWORD)v18 )
        goto LABEL_19;
      v30 = v14 - 1;
      v19 = 0;
      do
      {
        v20 = *(_DWORD *)(v16 + 4 * v19);
        v21 = *((_QWORD *)this + 2);
        v22 = *(unsigned int *)(v21 + 4LL * (unsigned int)(3 * v20));
        v23 = *(unsigned int *)(v21 + 4LL * (unsigned int)(3 * v20 + 1));
        v24 = *(unsigned int *)(v21 + 4LL * (unsigned int)(3 * v20 + 2));
        v25 = *(_QWORD *)this;
        v22 *= 3;
        v26 = *(_QWORD *)(*(_QWORD *)this + 4 * v22);
        LODWORD(v22) = *(_DWORD *)(*(_QWORD *)this + 4 * v22 + 8);
        v35 = v26;
        v36 = v22;
        v37 = 0;
        LODWORD(v22) = *(_DWORD *)(v25 + 12 * v23 + 8);
        v38 = *(_QWORD *)(v25 + 12 * v23);
        v39 = v22;
        v40 = 0;
        v24 *= 3;
        v27 = *(_QWORD *)(v25 + 4 * v24);
        LODWORD(v24) = *(_DWORD *)(v25 + 4 * v24 + 8);
        v41 = v27;
        v42 = v24;
        v43 = 0;
        (*((void (__fastcall **)(btTriangleCallback *, __int64 *, _QWORD))callback->_vptr$btTriangleCallback + 2))(
          callback,
          &v35,
          0);
        ++v19;
      }
      while ( v19 < v18 );
      v14 = v30;
      v10 = v29;
      if ( !v30 )
      {
LABEL_20:
        if ( ptr )
          operator delete[](ptr);
        return;
      }
LABEL_8:
      v4 = *((_QWORD *)this + 3);
    }
    if ( *((float *)&v31 + v17) >= *(float *)(v4 + 12LL * *(unsigned int *)&v10[4 * v14 - 4] + 4) )
    {
      *(_DWORD *)&v10[4 * v14 - 4] = v18 + 1;
      v15 = v14;
    }
    if ( *(float *)v16 >= *((float *)&v33 + v17) )
      *(_DWORD *)&v10[4 * v15++] = v18;
LABEL_19:
    v14 = v15;
    if ( !v15 )
      goto LABEL_20;
    goto LABEL_8;
  }
}


// Address: 0x1e3b2d0 | Name: _ZNK3RBX6KDTree8queryRayERNS0_9RayResultERKN3G3D7Vector3ES6_
void __fastcall RBX::KDTree::queryRay(
        const RBX::KDTree *this,
        RBX::KDTree::RayResult *result,
        const RBX::Vector3 *raySource,
        const RBX::Vector3 *rayTarget)
{
  __m128 x_low; // xmm14
  float y; // xmm11_4
  __m128i v8; // xmm7
  __m128i v9; // xmm6
  __m128i v10; // xmm4
  __m128i v11; // xmm3
  __m128 z_low; // xmm10
  __m128i v13; // xmm2
  __m128i v14; // xmm13
  int v15; // eax
  __m128 v16; // xmm0
  __m128 y_low; // xmm12
  __m128 v18; // xmm1
  int v19; // ecx
  __m128 v20; // xmm15
  __m128i v21; // xmm8
  __m128i v22; // xmm9
  __m128 v23; // xmm5
  float v24; // xmm0_4
  int *v25; // rcx
  int *v26; // rdx
  int v27; // r12d
  int v28; // ebp
  unsigned __int64 v29; // rax
  float *v30; // r8
  float *v31; // rdi
  __int64 v32; // rax
  unsigned __int64 v33; // kr00_8
  size_t v34; // rdi
  __m128 v35; // xmm13
  __m128 v36; // xmm0
  float fraction; // xmm8_4
  __int64 v38; // rax
  __int64 v39; // r9
  float v40; // xmm2_4
  float *v41; // r11
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // r12
  __int64 v45; // rdx
  unsigned __int64 v46; // r14
  __int64 v47; // r14
  __int64 v48; // rcx
  unsigned int v49; // r10d
  __int64 v50; // rdx
  __int64 v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rdx
  __m128 v54; // xmm0
  __m128 v55; // xmm1
  __m128 v56; // xmm11
  __m128 v57; // xmm14
  __m128 v58; // xmm10
  __m128 v59; // xmm4
  __m128 v60; // xmm3
  float v61; // xmm3_4
  __m128 v62; // xmm6
  __m128 v63; // xmm7
  __m128 v64; // xmm7
  float v65; // xmm7_4
  __m128 v66; // xmm5
  __m128 v67; // xmm0
  __m128 v68; // xmm13
  __m128 v69; // xmm6
  float v70; // xmm6_4
  float v71; // xmm3_4
  __m128 v72; // xmm5
  __m128 v73; // xmm2
  float v74; // xmm0_4
  __m128 v75; // xmm4
  float v76; // xmm0_4
  RBX::KDTree::RayResult *v77; // rax
  float v78; // xmm1_4
  float v79; // xmm3_4
  float v80; // xmm4_4
  __int64 v81; // rcx
  _BOOL8 v82; // r10
  float v83; // xmm0_4
  _BOOL8 v84; // rcx
  float v85; // xmm5_4
  __int64 v86; // rax
  __m128 v87; // [rsp+0h] [rbp-1F8h]
  double v88; // [rsp+18h] [rbp-1E0h] BYREF
  __int32 v89; // [rsp+20h] [rbp-1D8h]
  RBX::KDTree::RayResult *v90; // [rsp+28h] [rbp-1D0h]
  __m128 v91; // [rsp+30h] [rbp-1C8h]
  float v92[110]; // [rsp+40h] [rbp-1B8h] BYREF

  if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
    return;
  x_low = (__m128)LODWORD(raySource->x);
  y = raySource->y;
  v8 = (__m128i)*((unsigned int *)this + 14);
  v9 = (__m128i)*((unsigned int *)this + 15);
  v10 = (__m128i)*((unsigned int *)this + 17);
  v11 = (__m128i)*((unsigned int *)this + 18);
  z_low = (__m128)LODWORD(raySource->z);
  v13 = (__m128i)*((unsigned int *)this + 16);
  v14 = (__m128i)*((unsigned int *)this + 19);
  v15 = ((((*(float *)v8.m128i_i32 > x_low.m128_f32[0])
         + 8 * (x_low.m128_f32[0] > *(float *)v10.m128i_i32)
         + 2 * (*(float *)v9.m128i_i32 > y))
        | (16 * (y > *(float *)v11.m128i_i32)))
       + 4 * (*(float *)v13.m128i_i32 > z_low.m128_f32[0]))
      | (32 * (z_low.m128_f32[0] > *(float *)v14.m128i_i32));
  v16 = (__m128)LODWORD(rayTarget->x);
  y_low = (__m128)LODWORD(rayTarget->y);
  v18 = (__m128)LODWORD(rayTarget->z);
  v19 = ((((*(float *)v8.m128i_i32 > v16.m128_f32[0])
         + 8 * (v16.m128_f32[0] > *(float *)v10.m128i_i32)
         + 2 * (*(float *)v9.m128i_i32 > y_low.m128_f32[0]))
        | (16 * (y_low.m128_f32[0] > *(float *)v11.m128i_i32)))
       + 4 * (*(float *)v13.m128i_i32 > v18.m128_f32[0]))
      | (32 * (v18.m128_f32[0] > *(float *)v14.m128i_i32));
  if ( (v15 & v19) != 0 )
    return;
  v20 = _mm_sub_ps(_mm_unpacklo_ps(v18, v16), _mm_unpacklo_ps(z_low, x_low));
  if ( *(float *)v8.m128i_i32 <= x_low.m128_f32[0] )
  {
    v22 = 0;
    if ( *(float *)v8.m128i_i32 <= v16.m128_f32[0] )
    {
      v21 = (__m128i)0x3F800000u;
    }
    else
    {
      *(float *)v8.m128i_i32 = fmaxf(
                                 (float)(*(float *)v8.m128i_i32 - x_low.m128_f32[0])
                               / _mm_shuffle_ps(v20, v20, 229).m128_f32[0],
                                 1.0);
      v21 = v8;
    }
  }
  else
  {
    *(float *)v8.m128i_i32 = fminf(
                               (float)(*(float *)v8.m128i_i32 - x_low.m128_f32[0])
                             / _mm_shuffle_ps(v20, v20, 229).m128_f32[0],
                               0.0);
    v21 = (__m128i)0x3F800000u;
    v22 = v8;
  }
  v23 = y_low;
  v23.m128_f32[0] = y_low.m128_f32[0] - y;
  v87 = v23;
  if ( *(float *)v9.m128i_i32 > y )
  {
    *(float *)v9.m128i_i32 = fminf((float)(*(float *)v9.m128i_i32 - y) / v23.m128_f32[0], *(float *)v22.m128i_i32);
    v22 = v9;
    if ( *(float *)v13.m128i_i32 <= z_low.m128_f32[0] )
      goto LABEL_10;
LABEL_24:
    *(float *)v13.m128i_i32 = fminf(
                                (float)(*(float *)v13.m128i_i32 - z_low.m128_f32[0]) / v20.m128_f32[0],
                                *(float *)v22.m128i_i32);
    v22 = v13;
    if ( x_low.m128_f32[0] > *(float *)v10.m128i_i32 )
      goto LABEL_13;
    goto LABEL_25;
  }
  if ( *(float *)v9.m128i_i32 > y_low.m128_f32[0] )
  {
    *(float *)v9.m128i_i32 = fmaxf((float)(*(float *)v9.m128i_i32 - y) / v23.m128_f32[0], *(float *)v21.m128i_i32);
    v21 = v9;
  }
  if ( *(float *)v13.m128i_i32 > z_low.m128_f32[0] )
    goto LABEL_24;
LABEL_10:
  if ( *(float *)v13.m128i_i32 > v18.m128_f32[0] )
  {
    *(float *)v13.m128i_i32 = fmaxf(
                                (float)(*(float *)v13.m128i_i32 - z_low.m128_f32[0]) / v20.m128_f32[0],
                                *(float *)v21.m128i_i32);
    v21 = v13;
  }
  if ( x_low.m128_f32[0] > *(float *)v10.m128i_i32 )
  {
LABEL_13:
    *(float *)v10.m128i_i32 = fminf(
                                (float)(*(float *)v10.m128i_i32 - x_low.m128_f32[0])
                              / _mm_shuffle_ps(v20, v20, 229).m128_f32[0],
                                *(float *)v22.m128i_i32);
    v22 = v10;
    if ( y <= *(float *)v11.m128i_i32 )
      goto LABEL_14;
LABEL_28:
    *(float *)v11.m128i_i32 = fminf((float)(*(float *)v11.m128i_i32 - y) / v23.m128_f32[0], *(float *)v22.m128i_i32);
    v22 = v11;
    if ( (v15 & 0x20) == 0 )
      goto LABEL_17;
LABEL_29:
    *(float *)v14.m128i_i32 = fminf(
                                (float)(*(float *)v14.m128i_i32 - z_low.m128_f32[0]) / v20.m128_f32[0],
                                *(float *)v22.m128i_i32);
    v22 = v14;
    if ( *(float *)v21.m128i_i32 < *(float *)v14.m128i_i32 )
      return;
    goto LABEL_30;
  }
LABEL_25:
  if ( v16.m128_f32[0] > *(float *)v10.m128i_i32 )
  {
    *(float *)v10.m128i_i32 = fmaxf(
                                (float)(*(float *)v10.m128i_i32 - x_low.m128_f32[0])
                              / _mm_shuffle_ps(v20, v20, 229).m128_f32[0],
                                *(float *)v21.m128i_i32);
    v21 = v10;
  }
  if ( y > *(float *)v11.m128i_i32 )
    goto LABEL_28;
LABEL_14:
  if ( y_low.m128_f32[0] > *(float *)v11.m128i_i32 )
  {
    *(float *)v11.m128i_i32 = fmaxf((float)(*(float *)v11.m128i_i32 - y) / v23.m128_f32[0], *(float *)v21.m128i_i32);
    v21 = v11;
  }
  if ( (v15 & 0x20) != 0 )
    goto LABEL_29;
LABEL_17:
  if ( (v19 & 0x20) != 0 )
  {
    *(float *)v14.m128i_i32 = fmaxf(
                                (float)(*(float *)v14.m128i_i32 - z_low.m128_f32[0]) / v20.m128_f32[0],
                                *(float *)v21.m128i_i32);
    v21 = v14;
  }
  if ( *(float *)v21.m128i_i32 >= *(float *)v22.m128i_i32 )
  {
LABEL_30:
    if ( dword_2868E60 )
    {
      v24 = (float)dword_2868E60 / 1000.0;
      v92[0] = *(float *)v22.m128i_i32 - v24;
      v25 = (int *)v92;
      v26 = (int *)v92;
      if ( (float)(*(float *)v22.m128i_i32 - v24) < 0.0 )
        v26 = (int *)&v88;
      LODWORD(v88) = 0;
      v27 = *v26;
      v92[0] = *(float *)v21.m128i_i32 + v24;
      LODWORD(v88) = 1065353216;
      if ( (float)(*(float *)v21.m128i_i32 + v24) > 1.0 )
        v25 = (int *)&v88;
      v28 = *v25;
    }
    else
    {
      v27 = _mm_cvtsi128_si32(v22);
      v28 = _mm_cvtsi128_si32(v21);
    }
    v29 = *((_QWORD *)this + 6);
    v90 = result;
    if ( v29 >= 0x21 )
    {
      v91 = v20;
      v33 = v29;
      v32 = 12 * v29;
      v34 = -1;
      if ( is_mul_ok(0xCu, v33) )
        v34 = v32;
      v31 = (float *)operator new[](v34);
      v30 = v31;
      result = v90;
      v20 = v91;
    }
    else
    {
      v30 = v92;
      v31 = 0;
    }
    v35 = v87;
    v36 = _mm_shuffle_ps(v20, v20, 229);
    _mm_storel_ps(&v88, _mm_shuffle_ps(_mm_shuffle_ps(v87, v36, 0), v36, 226));
    v89 = v20.m128_i32[0];
    *v30 = 0.0;
    *((_DWORD *)v30 + 1) = v27;
    *((_DWORD *)v30 + 2) = v28;
    fraction = result->fraction;
    v38 = 1;
    do
    {
      v39 = v38 - 1;
      v40 = v30[3 * v38 - 2];
      if ( v40 < fraction )
      {
        v41 = &v30[3 * v38 - 3];
        v42 = *((_QWORD *)this + 3);
        v43 = 3LL * *(unsigned int *)v41;
        v44 = v42 + 12LL * *(unsigned int *)v41;
        v45 = *(_DWORD *)(v44 + 8) & 3;
        v46 = (unsigned __int64)*(unsigned int *)(v44 + 8) >> 2;
        if ( (_DWORD)v45 == 3 )
        {
          if ( (_DWORD)v46 )
          {
            v47 = 4 * v46;
            v48 = 0;
            do
            {
              v49 = *(_DWORD *)(v44 + v48);
              v50 = *((_QWORD *)this + 2);
              v51 = *(unsigned int *)(v50 + 12LL * v49);
              v52 = *(unsigned int *)(v50 + 4LL * (3 * v49 + 2));
              v53 = 3LL * *(unsigned int *)(v50 + 4LL * (3 * v49 + 1));
              v56 = (__m128)*(unsigned int *)(*(_QWORD *)this + 4 * v53);
              v54 = (__m128)_mm_loadl_epi64((const __m128i *)(*(_QWORD *)this + 12 * v51));
              v55 = (__m128)_mm_shuffle_epi32((__m128i)v54, 229);
              v56.m128_f32[0] = v56.m128_f32[0] - v54.m128_f32[0];
              v57 = _mm_sub_ps(
                      (__m128)*(unsigned __int64 *)(*(_QWORD *)this + 4 * v53 + 4),
                      _mm_shuffle_ps(
                        _mm_shuffle_ps((__m128)*(unsigned int *)(*(_QWORD *)this + 12 * v51 + 8), v55, 0),
                        v55,
                        226));
              v52 *= 3;
              v58 = (__m128)*(unsigned int *)(*(_QWORD *)this + 4 * v52 + 4);
              v58.m128_f32[0] = v58.m128_f32[0] - v55.m128_f32[0];
              v59 = _mm_sub_ps(
                      _mm_unpacklo_ps(
                        (__m128)*(unsigned int *)(*(_QWORD *)this + 4 * v52 + 8),
                        (__m128)*(unsigned int *)(*(_QWORD *)this + 4 * v52)),
                      _mm_unpacklo_ps((__m128)*(unsigned int *)(*(_QWORD *)this + 12 * v51 + 8), v54));
              v60 = _mm_mul_ps(_mm_shuffle_ps(v59, v59, 225), v20);
              v61 = v60.m128_f32[0] - _mm_shuffle_ps(v60, v60, 229).m128_f32[0];
              v62 = _mm_sub_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(_mm_shuffle_ps(v20, v59, 1), v59, 226),
                        _mm_shuffle_ps(_mm_shuffle_ps(v58, v35, 0), v35, 226)),
                      _mm_mul_ps(_mm_unpacklo_ps(v58, v35), _mm_shuffle_ps(_mm_shuffle_ps(v59, v20, 1), v20, 226)));
              v63 = v57;
              v63.m128_f32[0] = v56.m128_f32[0];
              v64 = _mm_mul_ps(v63, v62);
              v65 = _mm_shuffle_ps(v64, v64, 229).m128_f32[0]
                  + (float)((float)(v57.m128_f32[0] * v61) + v64.m128_f32[0]);
              if ( v65 > 0.0 )
              {
                v66 = _mm_sub_ps((__m128)*(unsigned __int64 *)&raySource->x, v54);
                v67 = _mm_shuffle_ps(v66, v66, 229);
                v68 = (__m128)LODWORD(raySource->z);
                v68.m128_f32[0] = v68.m128_f32[0] - *(float *)(*(_QWORD *)this + 12 * v51 + 8);
                v69 = _mm_mul_ps(v62, _mm_shuffle_ps(_mm_shuffle_ps(v68, v66, 0), v66, 226));
                v70 = _mm_shuffle_ps(v69, v69, 229).m128_f32[0]
                    + (float)((float)(v61 * v67.m128_f32[0]) + v69.m128_f32[0]);
                if ( v70 < 0.0 || v70 > v65 )
                {
                  v35 = v87;
                }
                else
                {
                  v71 = (float)(v56.m128_f32[0] * v68.m128_f32[0])
                      - (float)(v66.m128_f32[0] * _mm_shuffle_ps(v57, v57, 229).m128_f32[0]);
                  v72 = _mm_sub_ps(
                          _mm_mul_ps(v66, v57),
                          _mm_mul_ps(_mm_unpacklo_ps(v67, v68), _mm_unpacklo_ps(v56, v57)));
                  v35 = v87;
                  v73 = _mm_mul_ps(v20, v72);
                  v74 = (float)(_mm_shuffle_ps(v73, v73, 229).m128_f32[0] + (float)(v87.m128_f32[0] * v71))
                      + v73.m128_f32[0];
                  if ( v74 >= 0.0 && (float)(v70 + v74) <= v65 )
                  {
                    v75 = _mm_mul_ps(v59, v72);
                    v76 = (float)((float)(_mm_shuffle_ps(v75, v75, 229).m128_f32[0] + (float)(v58.m128_f32[0] * v71))
                                + v75.m128_f32[0])
                        / v65;
                    if ( v76 >= 0.0 && v76 < fraction )
                    {
                      v77 = v90;
                      v90->fraction = v76;
                      v77->tree = this;
                      v77->triangle = v49;
                      fraction = v76;
                    }
                  }
                }
              }
              v48 += 4;
            }
            while ( v47 != v48 );
          }
        }
        else
        {
          v78 = v30[3 * v38 - 1];
          v79 = *(&raySource->x + v45);
          v80 = *((float *)&v88 + v45);
          if ( v80 == 0.0 )
          {
            if ( *(float *)v44 >= v79 )
            {
              *(_DWORD *)v41 = v46;
              v39 = v38;
            }
            if ( v79 >= *(float *)(v42 + 4 * v43 + 4) )
            {
              v81 = 3 * v39++;
              LODWORD(v30[v81]) = v46 + 1;
              v30[v81 + 1] = v40;
              v30[v81 + 2] = v78;
            }
          }
          else
          {
            v82 = v80 <= 0.0;
            v83 = (float)(*(float *)(v44 + 4 * v82) - v79) / v80;
            v84 = v80 > 0.0;
            v85 = (float)(*(float *)(v44 + 4 * v84) - v79) / v80;
            if ( v78 >= v85 )
            {
              *(_DWORD *)v41 = v46 + v84;
              v30[3 * v38 - 2] = fmaxf(v40, v85);
              v39 = v38;
            }
            if ( v83 >= v40 )
            {
              v86 = 3 * v39++;
              LODWORD(v30[v86]) = v46 + v82;
              v30[v86 + 1] = v40;
              v30[v86 + 2] = fminf(v78, v83);
            }
          }
        }
      }
      v38 = v39;
    }
    while ( v39 );
    if ( v31 )
      operator delete[](v31);
  }
}


// Address: 0x1e3ba20 | Name: _ZNK3RBX6KDTree17getTriangleNormalEj
RBX::Vector3 __fastcall RBX::KDTree::getTriangleNormal(const RBX::KDTree *this, unsigned int triangle)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm5_4
  __int64 v10; // rcx
  float v11; // xmm6_4
  float v12; // xmm7_4
  float v13; // xmm3_4
  float v14; // xmm4_4
  G3D::Vector3 v17; // [rsp+8h] [rbp-10h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 2);
  v4 = *(unsigned int *)(v3 + 4LL * (3 * triangle + 1));
  v5 = *(float *)(v2 + 12LL * *(unsigned int *)(v3 + 12LL * triangle));
  v6 = *(float *)(v2 + 12LL * *(unsigned int *)(v3 + 12LL * triangle) + 4);
  v7 = *(float *)(v2 + 12 * v4) - v5;
  v8 = *(float *)(v2 + 12 * v4 + 4) - v6;
  v9 = *(float *)(v2 + 12LL * *(unsigned int *)(v3 + 12LL * triangle) + 8);
  v10 = 3LL * *(unsigned int *)(v3 + 4LL * (3 * triangle + 2));
  v11 = *(float *)(v2 + 4 * v10) - v5;
  v12 = *(float *)(v2 + 4 * v10 + 4) - v6;
  v13 = *(float *)(v2 + 4 * v10 + 8) - v9;
  v14 = *(float *)(v2 + 12 * v4 + 8) - v9;
  v17.x = (float)(v8 * v13) - (float)(v14 * v12);
  v17.y = (float)(v14 * v11) - (float)(v13 * v7);
  v17.z = (float)(v12 * v7) - (float)(v11 * v8);
  G3D::Vector3::unitize(&v17, v17.x);
  *(_QWORD *)&result.x = *(_QWORD *)&v17.x;
  result.z = v17.z;
  return result;
}


// Address: 0x1e3bb00 | Name: _ZNK3RBX6KDTree11getMaterialEjRKN3G3D7Vector3E
unsigned __int8 __fastcall RBX::KDTree::getMaterial(
        const RBX::KDTree *this,
        unsigned int triangle,
        const RBX::Vector3 *position)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r10
  unsigned __int8 *v9; // r9
  unsigned __int8 *v10; // r11
  float v11; // xmm1_4
  __m128 y_low; // xmm4
  __m128 z_low; // xmm3
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  float v16; // xmm1_4
  __m128 v17; // xmm7
  __m128 v18; // xmm6
  __m128 v19; // xmm2
  __m128 v20; // xmm2
  float v21; // xmm3_4
  float v22; // xmm0_4
  float v23; // xmm0_4
  unsigned __int8 result; // al

  v3 = *((_QWORD *)this + 2);
  v4 = *(unsigned int *)(v3 + 12LL * triangle);
  v5 = *(unsigned int *)(v3 + 4LL * (3 * triangle + 1));
  v6 = *(unsigned int *)(v3 + 4LL * (3 * triangle + 2));
  v7 = *(_QWORD *)this;
  v8 = *((_QWORD *)this + 1);
  v9 = (unsigned __int8 *)(v8 + v5);
  v10 = (unsigned __int8 *)(v8 + v6);
  v11 = *(float *)(*(_QWORD *)this + 12 * v4 + 4);
  y_low = (__m128)LODWORD(position->y);
  z_low = (__m128)LODWORD(position->z);
  v14 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)*(unsigned int *)(v7 + 12 * v4), (__m128)*(unsigned int *)(v7 + 12 * v4 + 8)),
          _mm_unpacklo_ps((__m128)LODWORD(position->x), z_low));
  v15 = _mm_mul_ps(v14, v14);
  v16 = (float)((float)(v11 - y_low.m128_f32[0]) * (float)(v11 - y_low.m128_f32[0])) + v15.m128_f32[0];
  v5 *= 3;
  v17 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)*(unsigned int *)(v7 + 4 * v5), (__m128)*(unsigned int *)(v7 + 12 * v6)),
          _mm_shuffle_ps((__m128)LODWORD(position->x), (__m128)LODWORD(position->x), 224));
  v18 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)*(unsigned int *)(v7 + 4 * v5 + 4), (__m128)*(unsigned int *)(v7 + 12 * v6 + 4)),
          _mm_shuffle_ps(y_low, y_low, 224));
  v19 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)*(unsigned int *)(v7 + 4 * v5 + 8), (__m128)*(unsigned int *)(v7 + 12 * v6 + 8)),
          _mm_shuffle_ps(z_low, z_low, 224));
  v20 = _mm_add_ps(_mm_mul_ps(v19, v19), _mm_add_ps(_mm_mul_ps(v18, v18), _mm_mul_ps(v17, v17)));
  v21 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  LODWORD(v22) = _mm_shuffle_ps(v15, v15, 229).m128_u32[0];
  if ( v21 > v20.m128_f32[0] )
    v10 = v9;
  v23 = v22 + v16;
  if ( v21 > v23 )
  {
    result = *(_BYTE *)(v8 + v4);
    if ( v20.m128_f32[0] > v23 )
      return result;
    return *v10;
  }
  result = *v10;
  if ( v20.m128_f32[0] <= v23 )
    return *v10;
  return result;
}


// Address: 0x1e3bbf0 | Name: _ZN3RBX6KDTree5buildEPKN3G3D7Vector3EPKhmPKjm
void __fastcall RBX::KDTree::build(
        RBX::KDTree *this,
        const RBX::Vector3 *vertexPositions,
        const unsigned __int8 *vertexMaterials,
        size_t vertexCount,
        const unsigned int *indices,
        size_t triangleCount)
{
  RBX::Profiler::Token v9; // r15
  uint64_t enterTimestamp; // [rsp+8h] [rbp-90h]
  _QWORD v12[3]; // [rsp+18h] [rbp-80h] BYREF
  void *ptr[2]; // [rsp+30h] [rbp-68h]
  __int64 v14; // [rsp+40h] [rbp-58h]
  std::pair<unsigned long,RBX::Extents> v15; // [rsp+48h] [rbp-50h] BYREF

  if ( !(_BYTE)byte_2AAFE40 && __cxa_guard_acquire(&byte_2AAFE40) )
  {
    qword_2AAFE38 = RBX::Profiler::getToken("Physics", "buildKDTree", -1);
    __cxa_guard_release(&byte_2AAFE40);
  }
  v9 = qword_2AAFE38;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AAFE38);
  *(_OWORD *)ptr = 0;
  v14 = 0;
  v12[0] = vertexPositions;
  v12[1] = indices;
  v12[2] = (char *)this + 24;
  RBX::KDTreeBuilder::build(&v15, (RBX::KDTreeBuilder *)v12, vertexCount, triangleCount);
  *(_QWORD *)this = vertexPositions;
  *((_QWORD *)this + 1) = vertexMaterials;
  *((_QWORD *)this + 2) = indices;
  *(std::pair<unsigned long,RBX::Extents> *)((char *)this + 48) = v15;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  RBX::Profiler::leaveRegion(v9, enterTimestamp);
}


// Address: 0x1e3bd70 | Name: _ZN3RBX13KDTreeBuilder5buildEmm
std::pair<unsigned long,RBX::Extents> *__fastcall RBX::KDTreeBuilder::build(
        std::pair<unsigned long,RBX::Extents> *__return_ptr retstr,
        RBX::KDTreeBuilder *this,
        size_t vertexCount,
        size_t triangleCount)
{
  __int64 v6; // rax
  size_t v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbp
  __int64 v15; // rbx
  __int64 v16; // r8
  float v17; // xmm2_4
  __int64 v18; // r13
  _DWORD *v19; // r12
  unsigned __int64 v20; // rax
  bool v21; // cc
  __int64 v22; // rax
  std::pair<unsigned long,RBX::Extents> *v23; // rbx
  __int64 v24; // rbp
  _DWORD *v25; // rax

  if ( !triangleCount )
  {
    retstr->first = 0;
    *(_QWORD *)&retstr->second.low.x = 0x7F7FFFFF7F7FFFFFLL;
    retstr->second.low.z = 3.4028235e38;
    *(_QWORD *)&retstr->second.high.x = 0xFF7FFFFFFF7FFFFFLL;
    retstr->second.high.z = -3.4028235e38;
    return retstr;
  }
  v6 = *((_QWORD *)this + 3);
  v7 = (*((_QWORD *)this + 4) - v6) >> 4;
  if ( v7 >= triangleCount )
  {
    if ( v7 > triangleCount )
      *((_QWORD *)this + 4) = 16 * triangleCount + v6;
  }
  else
  {
    std::vector<RBX::KDTreeBuilder::Triangle>::__append((RBX::KDTreeBuilder *)((char *)this + 24), triangleCount - v7);
  }
  v9 = 8;
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = *((_QWORD *)this + 1);
    v13 = *((_QWORD *)this + 3);
    v14 = *(unsigned int *)(v12 + v9 - 8);
    v15 = *(unsigned int *)(v12 + v9 - 4);
    v16 = *(unsigned int *)(v12 + v9);
    *(_DWORD *)(v13 + v10) = v11;
    v14 *= 3;
    v15 *= 3;
    v17 = (float)((float)(*(float *)(*(_QWORD *)this + 4 * v14 + 8) + *(float *)(*(_QWORD *)this + 4 * v15 + 8))
                + *(float *)(*(_QWORD *)this + 12 * v16 + 8))
        * 0.33333334;
    _mm_storel_ps(
      (double *)(v13 + v10 + 4),
      _mm_mul_ps(
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)(*(_QWORD *)this + 12 * v16),
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)(*(_QWORD *)this + 4 * v15),
            (__m128)*(unsigned __int64 *)(*(_QWORD *)this + 4 * v14))),
        (__m128)xmmword_3E4E10));
    *(float *)(v13 + v10 + 12) = v17;
    ++v11;
    v9 += 12;
    v10 += 16;
  }
  while ( triangleCount != v11 );
  v18 = *((_QWORD *)this + 2);
  v19 = *(_DWORD **)v18;
  *(_QWORD *)(v18 + 8) = *(_QWORD *)v18;
  v20 = *(_QWORD *)(v18 + 16);
  v21 = v20 <= (unsigned __int64)v19;
  v22 = v20 - (_QWORD)v19;
  if ( v21 )
  {
    if ( 0xAAAAAAAAAAAAAAABLL * (v22 >> 2) > 0xAAAAAAAAAAAAAA9LL )
    {
      v24 = 0x1555555555555555LL;
      v23 = retstr;
    }
    else
    {
      v24 = 1;
      if ( v22 )
        v24 = 0x5555555555555556LL * (v22 >> 2);
      v23 = retstr;
      if ( !v24 )
      {
        v24 = 0;
        v25 = 0;
        goto LABEL_18;
      }
    }
    v25 = operator new(12 * v24);
LABEL_18:
    v25[2] = 0;
    *(_QWORD *)v25 = 0;
    *(_QWORD *)v18 = v25;
    *(_QWORD *)(v18 + 8) = v25 + 3;
    *(_QWORD *)(v18 + 16) = &v25[3 * v24];
    if ( v19 )
      operator delete(v19);
    goto LABEL_20;
  }
  v19[2] = 0;
  *(_QWORD *)v19 = 0;
  *(_QWORD *)(v18 + 8) += 12LL;
  v23 = retstr;
LABEL_20:
  RBX::KDTreeBuilder::split(v23, this, 0, 0, triangleCount);
  return v23;
}


// Address: 0x1e3bf90 | Name: _ZN3RBX13KDTreeBuilder5splitEmmm
std::pair<unsigned long,RBX::Extents> *__fastcall RBX::KDTreeBuilder::split(
        std::pair<unsigned long,RBX::Extents> *__return_ptr retstr,
        RBX::KDTreeBuilder *this,
        size_t index,
        size_t begin,
        size_t end)
{
  size_t v8; // r10
  __int64 v9; // rcx
  size_t v10; // rdx
  size_t v11; // r9
  size_t v12; // rbx
  __m128 v13; // xmm3
  float v14; // xmm2_4
  __m128 v15; // xmm1
  float v16; // xmm0_4
  __int64 v17; // rdx
  __int64 v18; // rsi
  int v19; // edi
  __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rcx
  __m128 v23; // xmm4
  __m128 v24; // xmm3
  float v25; // xmm5_4
  float v26; // xmm2_4
  __m128 v27; // xmm1
  float v28; // xmm0_4
  __m128 v29; // xmm4
  __m128 v30; // xmm3
  float v31; // xmm5_4
  float v32; // xmm2_4
  __m128 v33; // xmm1
  float v34; // xmm0_4
  __m128 v35; // xmm4
  float v36; // xmm5_4
  float *v37; // rcx
  float v38; // xmm9_4
  __m128 v39; // xmm5
  float v40; // xmm2_4
  __m128 v41; // xmm7
  float v42; // xmm6_4
  size_t v43; // rdx
  float v44; // xmm3_4
  float v45; // xmm4_4
  __m128 v46; // xmm0
  size_t v47; // rcx
  float v48; // xmm8_4
  float v49; // xmm0_4
  __m128 v50; // xmm5
  float v51; // xmm2_4
  float v52; // xmm6_4
  _QWORD *v53; // rdx
  __int64 v54; // rsi
  float *v55; // r12
  __int64 v56; // rax
  float *v57; // rsi
  float v58; // xmm0_4
  float *v59; // rdi
  bool v60; // cc
  int v61; // eax
  float v62; // xmm0_4
  float v63; // xmm0_4
  int v64; // eax
  size_t v65; // r12
  size_t v66; // rax
  size_t v67; // rcx
  __int64 v68; // rbp
  void *v69; // rsi
  unsigned __int64 v70; // rcx
  signed __int64 v71; // r14
  unsigned __int64 v72; // rdi
  unsigned __int64 v73; // rax
  __int64 v74; // r13
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // rax
  char *v77; // rax
  char *v78; // rdi
  char *v79; // r8
  char *v80; // rcx
  unsigned __int64 v81; // r14
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  void *v84; // rsi
  __int64 v85; // r14
  unsigned __int64 v86; // r13
  unsigned __int64 v87; // rax
  unsigned __int64 v88; // rax
  char *v89; // rax
  __int64 v90; // rdx
  char *v91; // rdi
  char *v92; // r8
  char *v93; // rcx
  char *v94; // r13
  char *v95; // rdi
  size_t v96; // rdx
  char *v97; // r14
  size_t v98; // rbp
  __int64 v99; // rax
  __int64 v100; // rcx
  float v101; // xmm1_4
  __m128 v102; // xmm0
  float v103; // xmm3_4
  __m128 v104; // xmm2
  unsigned __int64 first; // rax
  unsigned int v107; // [rsp+0h] [rbp-A8h]
  char *srca; // [rsp+8h] [rbp-A0h]
  void *src; // [rsp+8h] [rbp-A0h]
  std::pair<unsigned long,RBX::Extents> v110; // [rsp+10h] [rbp-98h] BYREF
  __int64 v111; // [rsp+30h] [rbp-78h]
  std::pair<unsigned long,RBX::Extents> *v112; // [rsp+38h] [rbp-70h]
  size_t v113; // [rsp+40h] [rbp-68h]
  size_t v114; // [rsp+48h] [rbp-60h]
  size_t v115; // [rsp+50h] [rbp-58h]
  std::pair<unsigned long,RBX::Extents> v116; // [rsp+58h] [rbp-50h] BYREF

  v8 = end - begin;
  if ( end - begin < 3 )
  {
    v9 = **((_QWORD **)this + 2);
    v10 = 3 * index;
    *(_DWORD *)(v9 + 4 * v10 + 8) = 4 * v8 + 3;
    if ( end <= begin )
    {
      v16 = -3.4028235e38;
      v15 = (__m128)xmmword_3E7600;
      v14 = 3.4028235e38;
      v13 = *(__m128 *)&stru_3E61A0.x;
    }
    else
    {
      v11 = v9 + 4 * v10;
      v12 = 16 * begin;
      v13 = *(__m128 *)&stru_3E61A0.x;
      v14 = 3.4028235e38;
      v15 = (__m128)xmmword_3E7600;
      v16 = -3.4028235e38;
      v17 = 0;
      do
      {
        v18 = *((_QWORD *)this + 1);
        v19 = *(_DWORD *)(*((_QWORD *)this + 3) + v12);
        v20 = *(unsigned int *)(v18 + 4LL * (unsigned int)(3 * v19));
        v21 = *(unsigned int *)(v18 + 4LL * (unsigned int)(3 * v19 + 1));
        v22 = *(unsigned int *)(v18 + 4LL * (unsigned int)(3 * v19 + 2));
        *(_DWORD *)(v11 + 4 * v17) = v19;
        v23 = (__m128)*(unsigned __int64 *)(*(_QWORD *)this + 12 * v20);
        v24 = _mm_min_ps(v13, v23);
        v25 = *(float *)(*(_QWORD *)this + 12 * v20 + 8);
        v26 = fminf(v14, v25);
        v27 = _mm_max_ps(v15, v23);
        v28 = fmaxf(v16, v25);
        v21 *= 3;
        v29 = (__m128)*(unsigned __int64 *)(*(_QWORD *)this + 4 * v21);
        v30 = _mm_min_ps(v24, v29);
        v31 = *(float *)(*(_QWORD *)this + 4 * v21 + 8);
        v32 = fminf(v26, v31);
        v33 = _mm_max_ps(v27, v29);
        v34 = fmaxf(v28, v31);
        v35 = (__m128)*(unsigned __int64 *)(*(_QWORD *)this + 12 * v22);
        v13 = _mm_min_ps(v30, v35);
        v36 = *(float *)(*(_QWORD *)this + 12 * v22 + 8);
        v14 = fminf(v32, v36);
        v15 = _mm_max_ps(v33, v35);
        v16 = fmaxf(v34, v36);
        ++v17;
        v12 += 16LL;
      }
      while ( v8 != v17 );
    }
    retstr->first = 1;
    _mm_storel_ps((double *)&retstr->second.low.x, v13);
    retstr->second.low.z = v14;
    _mm_storel_ps((double *)&retstr->second.high.x, v15);
    retstr->second.high.z = v16;
    return retstr;
  }
  v114 = index;
  if ( end <= begin )
  {
    v42 = 3.4028235e38;
    v41 = *(__m128 *)&stru_3E61A0.x;
    v40 = -3.4028235e38;
    v39 = (__m128)xmmword_3E7600;
    v45 = 0.0;
    v44 = 0.0;
    v38 = 0.0;
  }
  else
  {
    v37 = (float *)(16 * begin + *((_QWORD *)this + 3) + 12);
    v38 = 0.0;
    v39 = (__m128)xmmword_3E7600;
    v40 = -3.4028235e38;
    v41 = *(__m128 *)&stru_3E61A0.x;
    v42 = 3.4028235e38;
    v43 = v8;
    v44 = 0.0;
    v45 = 0.0;
    do
    {
      v46 = (__m128)*((unsigned __int64 *)v37 - 1);
      v41 = _mm_min_ps(v41, v46);
      v42 = fminf(v42, *v37);
      v39 = _mm_max_ps(v39, v46);
      v40 = fmaxf(v40, *v37);
      v45 = v45 + v46.m128_f32[0];
      v44 = v44 + *(float *)_mm_shuffle_epi32((__m128i)v46, 229).m128i_i32;
      v38 = v38 + *v37;
      v37 += 4;
      --v43;
    }
    while ( v43 );
  }
  v47 = v8 >> 1;
  if ( (v8 & 0x8000000000000000LL) != 0LL )
    v48 = (float)(int)(v47 | v8 & 1) + (float)(int)(v47 | v8 & 1);
  else
    v48 = (float)(int)v8;
  v49 = 1.0 / v48;
  v50 = _mm_sub_ps(v39, v41);
  v51 = v40 - v42;
  v52 = _mm_shuffle_ps(v50, v50, 229).m128_f32[0];
  v115 = end;
  if ( v50.m128_f32[0] <= v52 || v50.m128_f32[0] <= v51 )
  {
    v53 = (_QWORD *)((char *)this + 24);
    v56 = *((_QWORD *)this + 3);
    v55 = (float *)(v56 + 16 * begin);
    v57 = (float *)(v56 + 16 * end);
    if ( v52 <= v51 )
    {
      if ( end == begin )
      {
        v107 = 2;
        goto LABEL_60;
      }
      v63 = v49 * v38;
      while ( 2 )
      {
        v59 = v55;
        while ( v63 > v59[3] )
        {
          v59 += 4;
          if ( v57 == v59 )
            goto LABEL_54;
        }
        v55 = v59 + 4;
        do
        {
          if ( v55 == v57 )
          {
            v64 = 2;
LABEL_59:
            v107 = v64;
            v55 = v59;
            goto LABEL_60;
          }
          v60 = v63 <= *(v57 - 1);
          v57 -= 4;
        }
        while ( v60 );
        *(_OWORD *)&v110.first = *(_OWORD *)v59;
        *(_OWORD *)v59 = *(_OWORD *)v57;
        *(_OWORD *)v57 = *(_OWORD *)&v110.first;
        if ( v55 != v57 )
          continue;
        break;
      }
LABEL_54:
      v61 = 2;
    }
    else
    {
      if ( end == begin )
      {
        v107 = 1;
        goto LABEL_60;
      }
      v62 = v49 * v44;
      while ( 2 )
      {
        v59 = v55;
        while ( v62 > v59[2] )
        {
          v59 += 4;
          if ( v57 == v59 )
            goto LABEL_44;
        }
        v55 = v59 + 4;
        do
        {
          if ( v55 == v57 )
          {
            v64 = 1;
            goto LABEL_59;
          }
          v60 = v62 <= *(v57 - 2);
          v57 -= 4;
        }
        while ( v60 );
        *(_OWORD *)&v110.first = *(_OWORD *)v59;
        *(_OWORD *)v59 = *(_OWORD *)v57;
        *(_OWORD *)v57 = *(_OWORD *)&v110.first;
        if ( v55 != v57 )
          continue;
        break;
      }
LABEL_44:
      v61 = 1;
    }
  }
  else
  {
    v53 = (_QWORD *)((char *)this + 24);
    v54 = *((_QWORD *)this + 3);
    v55 = (float *)(v54 + 16 * begin);
    if ( end == begin )
    {
      v107 = 0;
      goto LABEL_60;
    }
    v58 = v49 * v45;
    v57 = (float *)(16 * end + v54);
    while ( 2 )
    {
      v59 = v55;
      while ( v58 > v59[1] )
      {
        v59 += 4;
        if ( v57 == v59 )
          goto LABEL_34;
      }
      v55 = v59 + 4;
      do
      {
        if ( v55 == v57 )
        {
          v64 = 0;
          goto LABEL_59;
        }
        v60 = v58 <= *(v57 - 3);
        v57 -= 4;
      }
      while ( v60 );
      *(_OWORD *)&v110.first = *(_OWORD *)v59;
      *(_OWORD *)v59 = *(_OWORD *)v57;
      *(_OWORD *)v57 = *(_OWORD *)&v110.first;
      if ( v55 != v57 )
        continue;
      break;
    }
LABEL_34:
    v61 = 0;
  }
  v107 = v61;
  v55 = v57;
LABEL_60:
  v65 = ((__int64)v55 - *v53) >> 4;
  v66 = v65 - begin;
  v67 = begin + v47;
  if ( v65 - begin >= v8 - (v8 >> 2) )
    v65 = v67;
  if ( v66 <= v8 >> 2 )
    v65 = v67;
  v68 = *((_QWORD *)this + 2);
  v69 = *(void **)v68;
  v70 = *(_QWORD *)(v68 + 8);
  v71 = v70 - *(_QWORD *)v68;
  v72 = 0xAAAAAAAAAAAAAAABLL * (v71 >> 2);
  v110.second.low.x = 0.0;
  v110.first = 0;
  v73 = *(_QWORD *)(v68 + 16);
  v113 = v72;
  v112 = retstr;
  if ( v73 <= v70 )
  {
    v74 = 0x1555555555555555LL;
    if ( v72 + 1 > 0x1555555555555555LL )
      goto LABEL_94;
    v75 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v73 - (_QWORD)v69) >> 2);
    if ( v75 >= 0xAAAAAAAAAAAAAAALL )
      goto LABEL_71;
    v76 = 2 * v75;
    if ( v76 < v72 + 1 )
      v76 = v72 + 1;
    v74 = v76;
    if ( v76 )
    {
LABEL_71:
      v77 = (char *)operator new(12 * v74);
      v72 = v113;
    }
    else
    {
      v74 = 0;
      v77 = 0;
    }
    v78 = &v77[12 * v72];
    v79 = &v77[12 * v74];
    *((_DWORD *)v78 + 2) = LODWORD(v110.second.low.x);
    *(_QWORD *)v78 = v110.first;
    v80 = v78 + 12;
    if ( v71 > 0 )
    {
      srca = &v77[12 * v74];
      v111 = (__int64)(v78 + 12);
      memcpy(&v78[12 * (v71 / -12)], v69, v71);
      v80 = v78 + 12;
      v79 = srca;
    }
    *(_QWORD *)v68 = &v78[12 * (v71 / -12)];
    *(_QWORD *)(v68 + 8) = v80;
    *(_QWORD *)(v68 + 16) = v79;
    retstr = v112;
    if ( v69 )
      operator delete(v69);
  }
  else
  {
    *(float *)(v70 + 8) = v110.second.low.x;
    *(_QWORD *)v70 = v110.first;
    *(_QWORD *)(v68 + 8) += 12LL;
  }
  v68 = *((_QWORD *)this + 2);
  v110.second.low.x = 0.0;
  v110.first = 0;
  v81 = *(_QWORD *)(v68 + 8);
  v82 = *(_QWORD *)(v68 + 16);
  if ( v81 >= v82 )
  {
    v83 = 0x1555555555555555LL;
    v84 = *(void **)v68;
    v85 = v81 - *(_QWORD *)v68;
    v86 = 0xAAAAAAAAAAAAAAABLL * (v85 >> 2);
    if ( v86 + 1 <= 0x1555555555555555LL )
    {
      v87 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v82 - (_QWORD)v84) >> 2);
      src = *(void **)v68;
      if ( v87 >= 0xAAAAAAAAAAAAAAALL )
        goto LABEL_83;
      v88 = 2 * v87;
      if ( v88 < v86 + 1 )
        v88 = v86 + 1;
      v83 = v88;
      if ( v88 )
      {
LABEL_83:
        v111 = v83;
        v89 = (char *)operator new(12 * v83);
        v90 = v111;
        v84 = src;
      }
      else
      {
        v90 = 0;
        v89 = 0;
      }
      v91 = &v89[4 * (v85 >> 2)];
      v92 = &v89[12 * v90];
      *((_DWORD *)v91 + 2) = LODWORD(v110.second.low.x);
      *(_QWORD *)v91 = v110.first;
      v93 = v91 + 12;
      v94 = &v91[12 * (v85 / -12)];
      if ( v85 > 0 )
      {
        v95 = &v91[12 * (v85 / -12)];
        v96 = v85;
        v97 = v92;
        v111 = (__int64)v93;
        memcpy(v95, v84, v96);
        v93 = (char *)v111;
        v92 = v97;
        v84 = src;
      }
      *(_QWORD *)v68 = v94;
      *(_QWORD *)(v68 + 8) = v93;
      *(_QWORD *)(v68 + 16) = v92;
      retstr = v112;
      if ( v84 )
        operator delete(v84);
      goto LABEL_88;
    }
LABEL_94:
    std::__vector_base_common<true>::__throw_length_error(v68);
    JUMPOUT(0x1E3C767);
  }
  *(float *)(v81 + 8) = v110.second.low.x;
  *(_QWORD *)v81 = v110.first;
  *(_QWORD *)(v68 + 8) += 12LL;
LABEL_88:
  v98 = v113;
  RBX::KDTreeBuilder::split(&v110, this, v113, begin, v65);
  RBX::KDTreeBuilder::split(&v116, this, v98 + 1, v65, v115);
  v99 = **((_QWORD **)this + 2);
  v100 = 3 * v114;
  *(_DWORD *)(v99 + 4 * v100) = *((_DWORD *)&v110.second.high.x + v107);
  *(_DWORD *)(v99 + 4 * v100 + 4) = *((_DWORD *)&v116.second.low.x + v107);
  *(_DWORD *)(v99 + 4 * v100 + 8) = v107 + 4 * v98;
  v101 = fminf(v110.second.low.z, v116.second.low.z);
  v102 = _mm_min_ps((__m128)*(unsigned __int64 *)&v110.second.low.x, (__m128)*(unsigned __int64 *)&v116.second.low.x);
  v103 = fmaxf(v110.second.high.z, v116.second.high.z);
  v104 = _mm_max_ps((__m128)*(unsigned __int64 *)&v110.second.high.x, (__m128)*(unsigned __int64 *)&v116.second.high.x);
  first = v110.first;
  if ( v110.first < v116.first )
    first = v116.first;
  retstr->first = first + 1;
  _mm_storel_ps((double *)&retstr->second.low.x, v102);
  retstr->second.low.z = v101;
  _mm_storel_ps((double *)&retstr->second.high.x, v104);
  retstr->second.high.z = v103;
  return retstr;
}


// Address: 0x1e3c980 | Name: _GLOBAL__sub_I_KDTree.cpp
void __cdecl GLOBAL__sub_I_KDTree_cpp()
{
  qword_2AAFE18 = (__int64)boost::system::generic_category();
  qword_2AAFE20 = (__int64)boost::system::generic_category();
  qword_2AAFE28 = (__int64)boost::system::system_category();
  dword_2AAFE30 = FLog::RegisterInt("SmoothTerrainPhysicsRayAabbSlop", &dword_2868E60, FastVarType::FASTVARTYPE_DYNAMIC);
}


