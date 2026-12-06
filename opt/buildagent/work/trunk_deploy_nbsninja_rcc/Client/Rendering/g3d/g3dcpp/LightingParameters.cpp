// Address: 0x2111fb0 | Name: _ZN3G3D18LightingParameters11setLatitudeEf
void __fastcall G3D::LightingParameters::setLatitude(G3D::LightingParameters *this, float a2, float _latitude)
{
  this->geoLatitude = a2;
}


// Address: 0x2111fc0 | Name: _ZN3G3D18LightingParameters7setTimeEdf
void __fastcall G3D::LightingParameters::setTime(
        G3D::LightingParameters *this,
        double a2,
        const double _time,
        float IBLScale)
{
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  __m128 v7; // xmm5
  float v8; // xmm1_4
  float v9; // xmm3_4
  __m128 v10; // xmm2
  float v11; // xmm1_4
  __m128 v12; // xmm0
  float v13; // xmm3_4
  float v14; // xmm1_4
  G3D::Vector3 *p_trueMoonPosition; // rax
  const G3D::Color3 *v16; // rax
  float b; // xmm1_4
  double v18; // xmm12_8
  float v19; // xmm11_4
  __m128 v20; // xmm1
  float v21; // xmm9_4
  double v22; // xmm0_8
  __int64 v23; // rcx
  __int64 v24; // rsi
  double v25; // xmm1_8
  float v26; // xmm2_4
  __int64 v27; // rcx
  float v28; // xmm9_4
  __m128 r_low; // xmm1
  __m128 g_low; // xmm5
  float v31; // r9d
  float v32; // edx
  __m128 v33; // xmm4
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  __m128 v36; // xmm3
  __m128 v37; // xmm3
  __m128 v38; // xmm7
  __m128 v39; // xmm7
  __m128 v40; // xmm4
  __m128 v41; // xmm7
  float v42; // xmm3_4
  double v43; // xmm4_8
  __int64 v44; // rsi
  __int64 v45; // rax
  double v46; // xmm3_8
  float v47; // xmm4_4
  __int64 v48; // rax
  __m128 v49; // xmm7
  __m128 v50; // xmm5
  float v51; // xmm5_4
  double v52; // xmm3_8
  __int64 v53; // rcx
  __int64 v54; // rdx
  double v55; // xmm0_8
  float v56; // xmm3_4
  float v57; // xmm1_4
  __m128 v58; // xmm2
  __m128 v59; // xmm0
  float v60; // xmm11_4
  __m128 v61; // xmm1
  double v62; // [rsp+8h] [rbp-180h]
  float v63; // [rsp+8h] [rbp-180h]
  G3D::Matrix3 v64; // [rsp+10h] [rbp-178h] BYREF
  float v65; // [rsp+3Ch] [rbp-14Ch]
  unsigned int v66; // [rsp+40h] [rbp-148h] BYREF
  unsigned int v67; // [rsp+44h] [rbp-144h] BYREF
  unsigned int cosx; // [rsp+48h] [rbp-140h] BYREF
  unsigned int sinx; // [rsp+4Ch] [rbp-13Ch] BYREF
  __m128 v70; // [rsp+50h] [rbp-138h] BYREF
  __int128 v71; // [rsp+60h] [rbp-128h] BYREF
  __int128 v72; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v73[48]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v74[24]; // [rsp+B0h] [rbp-D8h] BYREF
  float v75; // [rsp+C8h] [rbp-C0h]
  float v76; // [rsp+CCh] [rbp-BCh]
  float v77; // [rsp+D0h] [rbp-B8h]
  __int64 v78; // [rsp+D4h] [rbp-B4h] BYREF
  float v79; // [rsp+DCh] [rbp-ACh]
  __m128 v80; // [rsp+E0h] [rbp-A8h]
  __m128 v81; // [rsp+F0h] [rbp-98h]
  double v82; // [rsp+108h] [rbp-80h]
  G3D::Vector3 v83; // [rsp+110h] [rbp-78h] BYREF
  __m128 v84; // [rsp+120h] [rbp-68h]
  __m128 v85; // [rsp+130h] [rbp-58h]
  __m128 v86; // [rsp+140h] [rbp-48h]
  __m128i v87; // [rsp+150h] [rbp-38h]

  v65 = *(float *)&_time;
  v62 = a2;
  v82 = a2 - floor(a2 / 86400.0) * 86400.0;
  v4 = 6.283185482025146 * v82 / 86400.0;
  v81.m128_f32[0] = v4;
  sincosf(v4, (float *)&sinx, (float *)&cosx);
  v84 = (__m128)sinx;
  v85 = (__m128)cosx;
  v80 = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0);
  v87 = (__m128i)_mm_xor_ps((__m128)cosx, v80);
  sincosf(v81.m128_f32[0] + 3.1415927, (float *)&v67, (float *)&v66);
  v81 = (__m128)v67;
  v86 = (__m128)v66;
  v80 = _mm_xor_ps(v80, (__m128)v66);
  v5 = (v62 - floor(v62 / 31558152.96) * v62) / 86400.0;
  *(float *)&v62 = (float)(3.1415927 * this->geoLatitude) / -180.0;
  v6 = *(float *)&v62 + cos((v5 + -182.6282) * 3.1415926535898 / 182.6282) * -0.4101523742186683;
  *(float *)&v62 = v6;
  v7 = v85;
  v8 = (float)(v85.m128_f32[0] * -0.0) - (float)(v84.m128_f32[0] * 0.0);
  v9 = 1.0
     / fsqrt(
         (float)(v8 * v8)
       + (float)((float)(v84.m128_f32[0] * v84.m128_f32[0])
               + (float)((float)(v85.m128_f32[0] + 0.0) * (float)(v85.m128_f32[0] + 0.0))));
  v7.m128_f32[0] = (float)(v85.m128_f32[0] + 0.0) * v9;
  v10 = v84;
  v10.m128_f32[0] = v84.m128_f32[0] * v9;
  _mm_storel_ps((double *)v70.m128_u64, _mm_unpacklo_ps(v7, v10));
  v70.m128_f32[2] = v9 * v8;
  G3D::Matrix3::fromAxisAngleFast(&v64, (const G3D::Vector3 *)&v70, v6);
  v11 = (float)(v64.elt[2][2] * 0.0)
      + (float)((float)(v84.m128_f32[0] * v64.elt[2][0]) - (float)(v85.m128_f32[0] * v64.elt[2][1]));
  _mm_storel_ps(
    (double *)&this->trueSunPosition.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v64.elt[0][2]), (__m128)LODWORD(v64.elt[1][2])), (__m128)0LL),
      _mm_add_ps(
        _mm_mul_ps(
          (__m128)_mm_shuffle_epi32(v87, 80),
          _mm_unpacklo_ps((__m128)LODWORD(v64.elt[0][1]), (__m128)LODWORD(v64.elt[1][1]))),
        _mm_mul_ps(
          _mm_shuffle_ps(v84, v84, 224),
          _mm_unpacklo_ps((__m128)LODWORD(v64.elt[0][0]), (__m128)LODWORD(v64.elt[1][0]))))));
  this->trueSunPosition.z = v11;
  v12 = v86;
  v12.m128_f32[0] = v86.m128_f32[0] + 0.0;
  v13 = (float)(-0.0 * v86.m128_f32[0]) - (float)(v81.m128_f32[0] * 0.0);
  _mm_storel_ps((double *)&v83.x, _mm_unpacklo_ps(v12, v81));
  v83.z = v13;
  G3D::Matrix3::fromAxisAngleFast((G3D::Matrix3 *)&v70, &v83, *(float *)&v62);
  LODWORD(v64.elt[2][2]) = v72;
  *(_OWORD *)&v64.elt[1][1] = v71;
  *(__m128 *)&v64.elt[0][0] = v70;
  v14 = (float)(0.0 * *(float *)&v72)
      + (float)((float)(v81.m128_f32[0] * *((float *)&v71 + 2)) - (float)(v86.m128_f32[0] * *((float *)&v71 + 3)));
  _mm_storel_ps(
    (double *)&this->trueMoonPosition.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_unpacklo_ps((__m128)v70.m128_u32[2], (__m128)DWORD1(v71)), (__m128)xmmword_3E5050),
      _mm_add_ps(
        _mm_mul_ps(
          (__m128)_mm_shuffle_epi32((__m128i)v80, 80),
          _mm_unpacklo_ps((__m128)v70.m128_u32[1], (__m128)(unsigned int)v71)),
        _mm_mul_ps(_mm_shuffle_ps(v81, v81, 224), _mm_unpacklo_ps((__m128)v70.m128_u32[0], (__m128)v70.m128_u32[3])))));
  this->trueMoonPosition.z = v14;
  if ( this->trueSunPosition.y <= -0.30000001 )
  {
    p_trueMoonPosition = &this->trueMoonPosition;
    this->source = MOON;
  }
  else
  {
    p_trueMoonPosition = &this->trueSunPosition;
    this->source = SUN;
  }
  this->lightDirection = *p_trueMoonPosition;
  v16 = G3D::Color3::white();
  b = v16->b;
  if ( !(_BYTE)byte_2AD5C58 )
  {
    v80 = (__m128)*(unsigned __int64 *)&v16->r;
    v63 = b;
    if ( __cxa_guard_acquire(&byte_2AD5C58) )
    {
      v61 = _mm_mul_ps(v80, (__m128)xmmword_3E74B0);
      *(_OWORD *)&xmmword_2AD5BE0[0].r = xmmword_3E7BF0;
      xmmword_2AD5BF0 = xmmword_3E62A0;
      xmmword_2AD5C00 = xmmword_3E8E30;
      _mm_storel_ps((double *)&qword_2AD5C10, v61);
      *(float *)&dword_2AD5C18 = v63 * 0.75;
      _mm_storel_ps((double *)&qword_2AD5C1C, v61);
      *(float *)&dword_2AD5C24 = v63 * 0.75;
      qword_2AD5C28 = 0x3DCCCCCD3DCCCCCDLL;
      xmmword_2AD5C30 = xmmword_3E4BA0;
      unk_2AD5C40 = xmmword_3E6C90;
      *(__int64 *)((char *)&qword_2AD5C4C + 4) = 0x3E4CCCCD3E4CCCCDLL;
      __cxa_guard_release(&byte_2AD5C58);
    }
  }
  v18 = v82;
  v19 = v65;
  if ( v82 < 0.0 )
  {
    v20 = *(__m128 *)&xmmword_2AD5BE0[0].r;
    v21 = xmmword_2AD5BE0[0].b;
    goto LABEL_26;
  }
  v22 = 18000.0;
  if ( v82 < 18000.0 )
  {
    v23 = 1;
LABEL_25:
    v24 = (v23 << 32) - 0x100000000LL;
    v25 = (v22 - v82) / (v22 - *(const double *)((char *)dbl_58DE60 + (v24 >> 29)));
    v26 = 1.0 - v25;
    v27 = v23;
    v28 = v25;
    v24 >>= 32;
    r_low = (__m128)LODWORD(xmmword_2AD5BE0[v24].r);
    r_low.m128_f32[0] = r_low.m128_f32[0] * v28;
    g_low = (__m128)LODWORD(xmmword_2AD5BE0[v24].g);
    g_low.m128_f32[0] = g_low.m128_f32[0] * v28;
    v21 = (float)(v28 * xmmword_2AD5BE0[v24].b) + (float)(v26 * xmmword_2AD5BE0[v27].b);
    r_low.m128_f32[0] = r_low.m128_f32[0] + (float)(xmmword_2AD5BE0[v27].r * v26);
    g_low.m128_f32[0] = g_low.m128_f32[0] + (float)(xmmword_2AD5BE0[v27].g * v26);
    v20 = _mm_unpacklo_ps(r_low, g_low);
    goto LABEL_26;
  }
  v22 = 21600.0;
  if ( v82 < 21600.0 )
  {
    v23 = 2;
    goto LABEL_25;
  }
  v22 = 22050.0;
  if ( v82 < 22050.0 )
  {
    v23 = 3;
    goto LABEL_25;
  }
  v22 = 23400.0;
  if ( v82 < 23400.0 )
  {
    v23 = 4;
    goto LABEL_25;
  }
  v22 = 63000.0;
  if ( v82 < 63000.0 )
  {
    v23 = 5;
    goto LABEL_25;
  }
  v22 = 63900.0;
  if ( v82 < 63900.0 )
  {
    v23 = 6;
    goto LABEL_25;
  }
  v22 = 64800.0;
  if ( v82 < 64800.0 )
  {
    v23 = 7;
    goto LABEL_25;
  }
  v22 = 66600.0;
  if ( v82 < 66600.0 )
  {
    v23 = 8;
    goto LABEL_25;
  }
  v22 = 86400.0;
  if ( v82 < 86400.0 )
  {
    v23 = 9;
    goto LABEL_25;
  }
  v20 = (__m128)(unsigned __int64)qword_2AD5C4C;
  v21 = *(float *)&dword_2AD5C54;
LABEL_26:
  v31 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v20));
  this->lightColor.r = v31;
  v32 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)_mm_shuffle_ps(v20, v20, 77)));
  this->lightColor.g = v32;
  this->lightColor.b = v21;
  v33 = (__m128)0x3E4CCCCDu;
  v34 = (__m128)0x3F000000u;
  v34.m128_f32[0] = 0.5 * (float)(v19 * 0.2);
  v35 = _mm_shuffle_ps(v34, v34, 224);
  v70.m128_f32[0] = v19 * 0.2;
  v70.m128_f32[1] = v19 * 0.2;
  v70.m128_f32[2] = v19 * 0.2;
  _mm_storel_ps((double *)((char *)&v70.m128_u64[1] + 4), v35);
  *((float *)&v71 + 1) = v34.m128_f32[0];
  v36 = (__m128)0x3D8F5C29u;
  v36.m128_f32[0] = v34.m128_f32[0] + 0.07;
  _mm_storel_ps((double *)&v71 + 1, _mm_shuffle_ps(v36, v36, 224));
  *(float *)&v72 = v34.m128_f32[0] + 0.1;
  v33.m128_f32[0] = v34.m128_f32[0] + 0.2;
  v37 = (__m128)0x3E19999Au;
  v37.m128_f32[0] = v34.m128_f32[0] + 0.15000001;
  v38 = (__m128)0x3ECCCCCDu;
  v38.m128_f32[0] = v34.m128_f32[0] + 0.40000001;
  v39 = _mm_unpacklo_ps(v38, v33);
  v40 = _mm_unpacklo_ps(v33, v37);
  _mm_storel_ps((double *)((char *)&v72 + 4), v40);
  *((float *)&v72 + 3) = v34.m128_f32[0] + 0.0099999998;
  _mm_storel_ps((double *)v73, v40);
  *(float *)&v73[8] = v34.m128_f32[0] + 0.0099999998;
  *(RBX::Vector4 *)&v73[12] = stru_3E5460;
  *(_QWORD *)&v73[28] = 0x3F8000003F800000LL;
  _mm_storel_ps((double *)&v73[36], v39);
  *(float *)&v73[44] = v34.m128_f32[0] + 0.050000001;
  _mm_storel_ps((double *)v74, v35);
  *(float *)&v74[8] = v34.m128_f32[0];
  *(float *)&v74[12] = v19 * 0.2;
  *(float *)&v74[16] = v19 * 0.2;
  *(float *)&v74[20] = v19 * 0.2;
  if ( v18 < 0.0 )
  {
    v41 = v70;
    v42 = v19 * 0.2;
    goto LABEL_47;
  }
  v43 = 14400.0;
  if ( v18 < 14400.0 )
  {
    v44 = 1;
LABEL_46:
    v45 = (v44 << 32) - 0x100000000LL;
    v46 = (v43 - v18) / (v43 - *(double *)((char *)&unk_58DEB0 + (v45 >> 29)));
    v47 = 1.0 - v46;
    *(float *)&v46 = v46;
    v48 = 3 * (v45 >> 32);
    v49 = (__m128)v70.m128_u32[v48];
    v49.m128_f32[0] = v49.m128_f32[0] * *(float *)&v46;
    v50 = (__m128)v70.m128_u32[v48 + 1];
    v50.m128_f32[0] = v50.m128_f32[0] * *(float *)&v46;
    v42 = (float)(*(float *)&v46 * v70.m128_f32[v48 + 2]) + (float)(v47 * v70.m128_f32[3 * v44 + 2]);
    v49.m128_f32[0] = v49.m128_f32[0] + (float)(v70.m128_f32[3 * v44] * v47);
    v50.m128_f32[0] = v50.m128_f32[0] + (float)(v70.m128_f32[3 * v44 + 1] * v47);
    v41 = _mm_unpacklo_ps(v49, v50);
    goto LABEL_47;
  }
  v43 = 18000.0;
  if ( v18 < 18000.0 )
  {
    v44 = 2;
    goto LABEL_46;
  }
  v43 = 19800.0;
  if ( v18 < 19800.0 )
  {
    v44 = 3;
    goto LABEL_46;
  }
  v43 = 21600.0;
  if ( v18 < 21600.0 )
  {
    v44 = 4;
    goto LABEL_46;
  }
  v43 = 23400.0;
  if ( v18 < 23400.0 )
  {
    v44 = 5;
    goto LABEL_46;
  }
  v43 = 63000.0;
  if ( v18 < 63000.0 )
  {
    v44 = 6;
    goto LABEL_46;
  }
  v43 = 64800.0;
  if ( v18 < 64800.0 )
  {
    v44 = 7;
    goto LABEL_46;
  }
  v43 = 66000.0;
  if ( v18 < 66000.0 )
  {
    v44 = 8;
    goto LABEL_46;
  }
  v43 = 86400.0;
  if ( v18 < 86400.0 )
  {
    v44 = 9;
    goto LABEL_46;
  }
  v41 = (__m128)*(unsigned __int64 *)&v74[12];
  v42 = v19 * 0.2;
LABEL_47:
  v51 = v32;
  LODWORD(this->skyAmbient.r) = v41.m128_i32[0];
  LODWORD(this->skyAmbient.g) = _mm_shuffle_ps(v41, v41, 77).m128_u32[0];
  this->skyAmbient.b = v42;
  _mm_storel_ps((double *)v70.m128_u64, v35);
  v70.m128_f32[2] = 0.5 * (float)(v19 * 0.2);
  v70.m128_f32[3] = v19 * 0.2;
  *(float *)&v71 = v19 * 0.2;
  *((float *)&v71 + 1) = v19 * 0.2;
  *((_QWORD *)&v71 + 1) = 0x3E570A3E3E570A3ELL;
  v72 = xmmword_3E6690;
  *(_OWORD *)v73 = xmmword_3E78E0;
  *(RBX::Vector4 *)&v73[16] = stru_3E5460;
  *(_OWORD *)&v73[32] = xmmword_3EA9E0;
  *(_OWORD *)v74 = xmmword_3E8AC0;
  *(_QWORD *)&v74[16] = 0x3E99999A3E4CCCCDLL;
  v75 = v19 * 0.2;
  v76 = v19 * 0.2;
  v77 = v19 * 0.2;
  _mm_storel_ps((double *)&v78, v35);
  v79 = 0.5 * (float)(v19 * 0.2);
  if ( v18 >= 0.0 )
  {
    v52 = 10800.0;
    if ( v18 < 10800.0 )
    {
      v53 = 1;
LABEL_72:
      v54 = (v53 << 32) - 0x100000000LL;
      v55 = (v52 - v18) / (v52 - *(double *)((char *)&unk_58DF00 + (v54 >> 29)));
      v56 = 1.0 - v55;
      v57 = v55;
      v54 >>= 32;
      v58 = (__m128)v70.m128_u32[3 * v54];
      v58.m128_f32[0] = v58.m128_f32[0] * v57;
      v59 = (__m128)v70.m128_u32[3 * v54 + 1];
      v59.m128_f32[0] = v59.m128_f32[0] * v57;
      v34.m128_f32[0] = (float)(v57 * v70.m128_f32[3 * v54 + 2]) + (float)(v56 * v70.m128_f32[3 * v53 + 2]);
      v58.m128_f32[0] = v58.m128_f32[0] + (float)(v70.m128_f32[3 * v53] * v56);
      v59.m128_f32[0] = v59.m128_f32[0] + (float)(v70.m128_f32[3 * v53 + 1] * v56);
      v35 = _mm_unpacklo_ps(v58, v59);
      goto LABEL_73;
    }
    v52 = 14400.0;
    if ( v18 < 14400.0 )
    {
      v53 = 2;
      goto LABEL_72;
    }
    v52 = 19800.0;
    if ( v18 < 19800.0 )
    {
      v53 = 3;
      goto LABEL_72;
    }
    v52 = 21600.0;
    if ( v18 < 21600.0 )
    {
      v53 = 4;
      goto LABEL_72;
    }
    v52 = 23400.0;
    if ( v18 < 23400.0 )
    {
      v53 = 5;
      goto LABEL_72;
    }
    v52 = 63000.0;
    if ( v18 < 63000.0 )
    {
      v53 = 6;
      goto LABEL_72;
    }
    v52 = 64800.0;
    if ( v18 < 64800.0 )
    {
      v53 = 7;
      goto LABEL_72;
    }
    v52 = 66000.0;
    if ( v18 < 66000.0 )
    {
      v53 = 8;
      goto LABEL_72;
    }
    v52 = 72000.0;
    if ( v18 < 72000.0 )
    {
      v53 = 9;
      goto LABEL_72;
    }
    v52 = 75600.0;
    if ( v18 < 75600.0 )
    {
      v53 = 10;
      goto LABEL_72;
    }
    v52 = 86400.0;
    if ( v18 < 86400.0 )
    {
      v53 = 11;
      goto LABEL_72;
    }
  }
LABEL_73:
  LODWORD(this->skyAmbient2.r) = v35.m128_i32[0];
  LODWORD(this->skyAmbient2.g) = _mm_shuffle_ps(v35, v35, 77).m128_u32[0];
  LODWORD(this->skyAmbient2.b) = v34.m128_i32[0];
  v60 = v19 * 0.34999999;
  this->lightColor.r = fmaxf(v60, v31);
  this->lightColor.g = fmaxf(v60, v51);
  this->lightColor.b = fmaxf(v60, v21);
}


