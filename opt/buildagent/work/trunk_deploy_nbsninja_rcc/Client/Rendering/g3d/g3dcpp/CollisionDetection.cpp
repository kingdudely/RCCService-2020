// Address: 0x20fef30 | Name: _ZN3G3D18CollisionDetection33separatingAxisForSolidBoxSolidBoxEiRKNS_3BoxES3_
G3D::Vector3 __fastcall G3D::CollisionDetection::separatingAxisForSolidBoxSolidBox(
        const int separatingAxisIndex,
        const G3D::Box *box1,
        const G3D::Box *box2)
{
  int v5; // edi
  __m128i v6; // xmm1
  __m128 z_low; // xmm2
  __m128i v8; // xmm3
  float z; // xmm4_4
  __m128i v10; // xmm5
  __m128 v11; // xmm0
  float v12; // xmm6_4
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( separatingAxisIndex > 2 )
  {
    if ( separatingAxisIndex > 5 )
    {
      v6 = _mm_loadl_epi64((const __m128i *)&box1->_axis[(separatingAxisIndex - 6) / 3]);
      z_low = (__m128)LODWORD(box1->_axis[(separatingAxisIndex - 6) / 3].z);
      v8 = _mm_loadl_epi64((const __m128i *)&box2->_axis[(separatingAxisIndex - 6) % 3]);
      z = box2->_axis[(separatingAxisIndex - 6) % 3].z;
      v10 = _mm_shuffle_epi32(v6, 229);
      v11 = (__m128)v10;
      v12 = *(float *)_mm_shuffle_epi32(v8, 229).m128i_i32;
      v11.m128_f32[0] = (float)(*(float *)v10.m128i_i32 * z)
                      - (float)(box1->_axis[(separatingAxisIndex - 6) / 3].z * v12);
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * *(float *)v8.m128i_i32) - (float)(z * *(float *)v6.m128i_i32);
      *(_QWORD *)&result.x = _mm_unpacklo_ps(v11, z_low).m128_u64[0];
      result.z = (float)(*(float *)v6.m128i_i32 * v12) - (float)(*(float *)v10.m128i_i32 * *(float *)v8.m128i_i32);
    }
    else
    {
      v5 = separatingAxisIndex - 3;
      *(_QWORD *)&result.x = *(_QWORD *)&box2->_axis[v5].x;
      result.z = box2->_axis[v5].z;
    }
  }
  else
  {
    *(_QWORD *)&result.x = *(_QWORD *)&box1->_axis[separatingAxisIndex].x;
    result.z = box1->_axis[separatingAxisIndex].z;
  }
  return result;
}


// Address: 0x20feff0 | Name: _ZN3G3D18CollisionDetection36projectedDistanceForSolidBoxSolidBoxEiRKNS_7Vector3ES3_S3_PKdS5_S5_S5_
float __fastcall G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
        const int separatingAxisIndex,
        const G3D::Vector3 *a,
        const G3D::Vector3 *b,
        const G3D::Vector3 *D,
        const double *c,
        const double *ca,
        const double *ad,
        const double *bd)
{
  __m128 z_low; // xmm0
  __m128 v9; // xmm1
  double v10; // xmm0_8
  float v11; // xmm0_4
  __m128 v12; // xmm0
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  __m128 v15; // xmm1
  __m128 v16; // xmm1
  __m128d v17; // xmm0
  __m128d v18; // xmm1
  double v19; // xmm0_8
  double v20; // xmm2_8
  __m128d v21; // xmm0
  __m128d v22; // xmm1
  __m128d v23; // xmm0
  __m128d v24; // xmm1
  __m128d v25; // xmm2
  __m128d v26; // xmm0
  __m128d v27; // xmm1
  __m128d v28; // xmm0
  __m128d v29; // xmm0
  __m128d v30; // xmm1
  double v31; // xmm2_8
  __m128d v32; // xmm0
  __m128d v33; // xmm1
  __m128d v34; // xmm0
  __m128d v35; // xmm1
  float v36; // xmm0_4

  switch ( separatingAxisIndex )
  {
    case 0:
      z_low = (__m128)LODWORD(b->z);
      *(double *)z_low.m128_u64 = z_low.m128_f32[0] * ca[2] + b->y * ca[1] + b->x * *ca;
      z_low.m128_f32[0] = *(double *)z_low.m128_u64;
      v9 = _mm_unpacklo_ps((__m128)LODWORD(a->x), z_low);
      v10 = *ad;
      goto LABEL_20;
    case 1:
      v12 = (__m128)LODWORD(b->z);
      *(double *)v12.m128_u64 = v12.m128_f32[0] * ca[5] + b->y * ca[4] + b->x * ca[3];
      v12.m128_f32[0] = *(double *)v12.m128_u64;
      v9 = _mm_unpacklo_ps((__m128)LODWORD(a->y), v12);
      v10 = ad[1];
      goto LABEL_20;
    case 2:
      v13 = (__m128)LODWORD(b->z);
      *(double *)v13.m128_u64 = v13.m128_f32[0] * ca[8] + b->y * ca[7] + b->x * ca[6];
      v13.m128_f32[0] = *(double *)v13.m128_u64;
      v9 = _mm_unpacklo_ps((__m128)LODWORD(a->z), v13);
      v10 = ad[2];
      goto LABEL_20;
    case 3:
      v14 = 0;
      v14.m128_f32[0] = a->z * ca[6] + a->y * ca[3] + a->x * *ca;
      v9 = _mm_unpacklo_ps(v14, (__m128)LODWORD(b->x));
      v10 = *bd;
      goto LABEL_20;
    case 4:
      v15 = 0;
      v15.m128_f32[0] = a->z * ca[7] + a->y * ca[4] + a->x * ca[1];
      v9 = _mm_unpacklo_ps(v15, (__m128)LODWORD(b->y));
      v10 = bd[1];
      goto LABEL_20;
    case 5:
      v16 = 0;
      v16.m128_f32[0] = a->z * ca[8] + a->y * ca[5] + a->x * ca[2];
      v9 = _mm_unpacklo_ps(v16, (__m128)LODWORD(b->z));
      v10 = bd[2];
      goto LABEL_20;
    case 6:
      v17.m128d_f64[0] = ca[3];
      v18.m128d_f64[0] = ca[6];
      v18.m128d_f64[1] = ca[2];
      v17.m128d_f64[1] = ca[1];
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(v17, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->z), (__m128)LODWORD(b->z)))),
               _mm_mul_pd(v18, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->y), (__m128)LODWORD(b->y))))));
      v19 = c[3] * ad[2];
      v20 = c[6] * ad[1];
      goto LABEL_19;
    case 7:
      v21.m128d_f64[0] = ca[4];
      v22.m128d_f64[0] = ca[7];
      v22.m128d_f64[1] = ca[2];
      v21.m128d_f64[1] = *ca;
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(v21, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->z), (__m128)LODWORD(b->z)))),
               _mm_mul_pd(v22, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->y), (__m128)LODWORD(b->x))))));
      v19 = c[4] * ad[2];
      v20 = c[7] * ad[1];
      goto LABEL_19;
    case 8:
      v23.m128d_f64[0] = ca[5];
      v24.m128d_f64[0] = ca[8];
      v24.m128d_f64[1] = ca[1];
      v23.m128d_f64[1] = *ca;
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(v23, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->z), (__m128)LODWORD(b->y)))),
               _mm_mul_pd(v24, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->y), (__m128)LODWORD(b->x))))));
      v19 = c[5] * ad[2];
      v20 = c[8] * ad[1];
      goto LABEL_19;
    case 9:
      v25.m128d_f64[0] = *ca;
      v25.m128d_f64[1] = ca[4];
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(v25, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->z), (__m128)LODWORD(b->z)))),
               _mm_mul_pd(
                 _mm_shuffle_pd(*(__m128d *)(ca + 5), *(__m128d *)(ca + 5), 1),
                 _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->x), (__m128)LODWORD(b->y))))));
      v19 = c[6] * *ad;
      v20 = *c * ad[2];
      goto LABEL_19;
    case 10:
      v26.m128d_f64[0] = ca[1];
      v27.m128d_f64[0] = ca[7];
      v27.m128d_f64[1] = ca[5];
      v26.m128d_f64[1] = ca[3];
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(v26, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->z), (__m128)LODWORD(b->z)))),
               _mm_mul_pd(v27, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->x), (__m128)LODWORD(b->x))))));
      v19 = c[7] * *ad;
      v20 = c[1] * ad[2];
      goto LABEL_19;
    case 11:
      v28.m128d_f64[0] = ca[8];
      v28.m128d_f64[1] = ca[4];
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(
                 *(__m128d *)(ca + 2),
                 _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->z), (__m128)LODWORD(b->y)))),
               _mm_mul_pd(v28, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->x), (__m128)LODWORD(b->x))))));
      v19 = c[8] * *ad;
      v20 = c[2] * ad[2];
      goto LABEL_19;
    case 12:
      v29.m128d_f64[0] = *ca;
      v30.m128d_f64[0] = ca[3];
      v30.m128d_f64[1] = ca[8];
      v29.m128d_f64[1] = ca[7];
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(v29, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->y), (__m128)LODWORD(b->z)))),
               _mm_mul_pd(v30, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->x), (__m128)LODWORD(b->y))))));
      v19 = *c * ad[1];
      v31 = c[3];
      goto LABEL_18;
    case 13:
      v32.m128d_f64[0] = ca[1];
      v33.m128d_f64[0] = ca[4];
      v33.m128d_f64[1] = ca[8];
      v32.m128d_f64[1] = ca[6];
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(v32, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->y), (__m128)LODWORD(b->z)))),
               _mm_mul_pd(v33, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->x), (__m128)LODWORD(b->x))))));
      v19 = c[1] * ad[1];
      v31 = c[4];
      goto LABEL_18;
    case 14:
      v34.m128d_f64[0] = ca[2];
      v35.m128d_f64[0] = ca[5];
      v35.m128d_f64[1] = ca[7];
      v34.m128d_f64[1] = ca[6];
      v9 = _mm_cvtpd_ps(
             _mm_add_pd(
               _mm_mul_pd(v34, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->y), (__m128)LODWORD(b->y)))),
               _mm_mul_pd(v35, _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(a->x), (__m128)LODWORD(b->x))))));
      v19 = c[2] * ad[1];
      v31 = c[5];
LABEL_18:
      v20 = v31 * *ad;
LABEL_19:
      v10 = v19 - v20;
LABEL_20:
      v36 = v10;
      v11 = fabs(v36);
      break;
    default:
      v9 = 0;
      v11 = 0.0;
      break;
  }
  return v11 - (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]);
}


// Address: 0x20ff560 | Name: _ZN3G3D18CollisionDetection31parallelAxisForSolidBoxSolidBoxEPKddRiS3_
char __fastcall G3D::CollisionDetection::parallelAxisForSolidBoxSolidBox(
        const double *ca,
        const double epsilon,
        unsigned int *axis1,
        int *axis2)
{
  double v4; // xmm1_8
  unsigned __int8 v5; // al
  unsigned __int8 v7; // cl
  unsigned int v8; // eax

  v4 = 1.0 - epsilon;
  if ( *ca >= 1.0 - epsilon )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    if ( ca[1] < v4 )
    {
      v5 = 2;
      if ( ca[2] < v4 )
      {
        v5 = 3;
        if ( ca[3] < v4 )
        {
          v5 = 4;
          if ( ca[4] < v4 )
          {
            v5 = 5;
            if ( ca[5] < v4 )
            {
              v5 = 6;
              if ( ca[6] < v4 )
              {
                v5 = 7;
                if ( ca[7] < v4 )
                {
                  v5 = 8;
                  if ( ca[8] < v4 )
                    return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  v7 = v5;
  v8 = v5 / 3u;
  *axis1 = v8;
  *axis2 = (unsigned __int8)(v7 - 3 * v8);
  return 1;
}


// Address: 0x20ff610 | Name: _ZN3G3D18CollisionDetection24fillSolidBoxSolidBoxInfoERKNS_3BoxES3_RNS_7Vector3ES5_S5_PdS6_S6_S6_
void __fastcall G3D::CollisionDetection::fillSolidBoxSolidBoxInfo(
        const G3D::Box *box1,
        const G3D::Box *box2,
        G3D::Vector3 *a,
        G3D::Vector3 *b,
        G3D::Vector3 *D,
        double *c,
        double *ca,
        double *ad,
        double *bd)
{
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  __m128i v12; // xmm1
  __m128 z_low; // xmm2
  __m128i v14; // xmm2
  float v15; // xmm3_4
  __m128 v16; // xmm2
  __m128i v17; // xmm2
  float v18; // xmm3_4
  __m128 v19; // xmm2
  __m128i v20; // xmm2
  float v21; // xmm3_4
  __m128 v22; // xmm2
  __m128i v23; // xmm2
  float v24; // xmm3_4
  __m128 v25; // xmm2
  __m128i v26; // xmm2
  float v27; // xmm3_4
  __m128 v28; // xmm2
  __m128i v29; // xmm2
  float v30; // xmm3_4
  __m128 v31; // xmm2
  __m128i v32; // xmm2
  float v33; // xmm3_4
  __m128 v34; // xmm2
  __m128i v35; // xmm2
  float v36; // xmm3_4
  __m128 v37; // xmm2
  __m128i v38; // xmm3
  __m128i v39; // xmm3
  __m128i v40; // xmm3

  v9 = box1->_extent.z * 0.5;
  _mm_storel_ps((double *)&a->x, _mm_mul_ps((__m128)*(unsigned __int64 *)&box1->_extent.x, *(__m128 *)&stru_3EB1B0.x));
  a->z = v9;
  v10 = 0.5 * box2->_extent.z;
  _mm_storel_ps((double *)&b->x, _mm_mul_ps((__m128)*(unsigned __int64 *)&box2->_extent.x, *(__m128 *)&stru_3EB1B0.x));
  b->z = v10;
  v11 = box2->_center.z - box1->_center.z;
  _mm_storel_ps(
    (double *)&D->x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&box2->_center.x, (__m128)*(unsigned __int64 *)&box1->_center.x));
  D->z = v11;
  v12 = _mm_loadl_epi64((const __m128i *)box1->_axis);
  z_low = (__m128)LODWORD(box1->_axis[0].z);
  *(double *)z_low.m128_u64 = (float)((float)(z_low.m128_f32[0] * box2->_axis[0].z)
                                    + (float)((float)(*(float *)_mm_shuffle_epi32(
                                                                  (__m128i)*(unsigned __int64 *)&box2->_axis[0].x,
                                                                  229).m128i_i32
                                                    * *(float *)_mm_shuffle_epi32(v12, 229).m128i_i32)
                                            + (float)(*(float *)v12.m128i_i32
                                                    * COERCE_FLOAT(*(_QWORD *)&box2->_axis[0].x))));
  *c = *(double *)z_low.m128_u64;
  _mm_storel_ps(ca, _mm_and_ps(z_low, (__m128)xmmword_3E49C0));
  v14 = _mm_loadl_epi64((const __m128i *)box1->_axis);
  v15 = (float)(box1->_axis[0].z * box2->_axis[1].z)
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[1].x, 229).m128i_i32
                      * *(float *)_mm_shuffle_epi32(v14, 229).m128i_i32)
              + (float)(*(float *)v14.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[1].x)));
  v16 = 0;
  *(double *)v16.m128_u64 = v15;
  c[1] = v15;
  _mm_storel_ps(ca + 1, _mm_and_ps(v16, (__m128)xmmword_3E49C0));
  v17 = _mm_loadl_epi64((const __m128i *)box1->_axis);
  v18 = (float)(box1->_axis[0].z * box2->_axis[2].z)
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[2].x, 229).m128i_i32
                      * *(float *)_mm_shuffle_epi32(v17, 229).m128i_i32)
              + (float)(*(float *)v17.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[2].x)));
  v19 = 0;
  *(double *)v19.m128_u64 = v18;
  c[2] = v18;
  _mm_storel_ps(ca + 2, _mm_and_ps(v19, (__m128)xmmword_3E49C0));
  v20 = _mm_loadl_epi64((const __m128i *)&box1->_axis[1]);
  v21 = (float)(box1->_axis[1].z * box2->_axis[0].z)
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[0].x, 229).m128i_i32
                      * *(float *)_mm_shuffle_epi32(v20, 229).m128i_i32)
              + (float)(*(float *)v20.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[0].x)));
  v22 = 0;
  *(double *)v22.m128_u64 = v21;
  c[3] = v21;
  _mm_storel_ps(ca + 3, _mm_and_ps(v22, (__m128)xmmword_3E49C0));
  v23 = _mm_loadl_epi64((const __m128i *)&box1->_axis[1]);
  v24 = (float)(box1->_axis[1].z * box2->_axis[1].z)
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[1].x, 229).m128i_i32
                      * *(float *)_mm_shuffle_epi32(v23, 229).m128i_i32)
              + (float)(*(float *)v23.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[1].x)));
  v25 = 0;
  *(double *)v25.m128_u64 = v24;
  c[4] = v24;
  _mm_storel_ps(ca + 4, _mm_and_ps(v25, (__m128)xmmword_3E49C0));
  v26 = _mm_loadl_epi64((const __m128i *)&box1->_axis[1]);
  v27 = (float)(box1->_axis[1].z * box2->_axis[2].z)
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[2].x, 229).m128i_i32
                      * *(float *)_mm_shuffle_epi32(v26, 229).m128i_i32)
              + (float)(*(float *)v26.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[2].x)));
  v28 = 0;
  *(double *)v28.m128_u64 = v27;
  c[5] = v27;
  _mm_storel_ps(ca + 5, _mm_and_ps(v28, (__m128)xmmword_3E49C0));
  v29 = _mm_loadl_epi64((const __m128i *)&box1->_axis[2]);
  v30 = (float)(box1->_axis[2].z * box2->_axis[0].z)
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[0].x, 229).m128i_i32
                      * *(float *)_mm_shuffle_epi32(v29, 229).m128i_i32)
              + (float)(*(float *)v29.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[0].x)));
  v31 = 0;
  *(double *)v31.m128_u64 = v30;
  c[6] = v30;
  _mm_storel_ps(ca + 6, _mm_and_ps(v31, (__m128)xmmword_3E49C0));
  v32 = _mm_loadl_epi64((const __m128i *)&box1->_axis[2]);
  v33 = (float)(box1->_axis[2].z * box2->_axis[1].z)
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[1].x, 229).m128i_i32
                      * *(float *)_mm_shuffle_epi32(v32, 229).m128i_i32)
              + (float)(*(float *)v32.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[1].x)));
  v34 = 0;
  *(double *)v34.m128_u64 = v33;
  c[7] = v33;
  _mm_storel_ps(ca + 7, _mm_and_ps(v34, (__m128)xmmword_3E49C0));
  v35 = _mm_loadl_epi64((const __m128i *)&box1->_axis[2]);
  v36 = (float)(box1->_axis[2].z * box2->_axis[2].z)
      + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[2].x, 229).m128i_i32
                      * *(float *)_mm_shuffle_epi32(v35, 229).m128i_i32)
              + (float)(*(float *)v35.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[2].x)));
  v37 = 0;
  *(double *)v37.m128_u64 = v36;
  c[8] = v36;
  _mm_storel_ps(ca + 8, _mm_and_ps(v37, (__m128)xmmword_3E49C0));
  v38 = _mm_loadl_epi64((const __m128i *)box1->_axis);
  v12.m128i_i32[0] = LODWORD(D->x);
  v37.m128_i32[0] = LODWORD(D->y);
  *ad = (float)((float)(box1->_axis[0].z * v11)
              + (float)((float)(*(float *)_mm_shuffle_epi32(v38, 229).m128i_i32 * v37.m128_f32[0])
                      + (float)(*(float *)v38.m128i_i32 * D->x)));
  *bd = (float)((float)(box2->_axis[0].z * v11)
              + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[0].x, 229).m128i_i32
                              * v37.m128_f32[0])
                      + (float)(*(float *)v12.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[0].x))));
  v39 = _mm_loadl_epi64((const __m128i *)&box1->_axis[1]);
  ad[1] = (float)((float)(box1->_axis[1].z * v11)
                + (float)((float)(*(float *)_mm_shuffle_epi32(v39, 229).m128i_i32 * v37.m128_f32[0])
                        + (float)(*(float *)v39.m128i_i32 * *(float *)v12.m128i_i32)));
  bd[1] = (float)((float)(box2->_axis[1].z * v11)
                + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[1].x, 229).m128i_i32
                                * v37.m128_f32[0])
                        + (float)(*(float *)v12.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[1].x))));
  v40 = _mm_loadl_epi64((const __m128i *)&box1->_axis[2]);
  ad[2] = (float)((float)(box1->_axis[2].z * v11)
                + (float)((float)(*(float *)_mm_shuffle_epi32(v40, 229).m128i_i32 * v37.m128_f32[0])
                        + (float)(*(float *)v40.m128i_i32 * *(float *)v12.m128i_i32)));
  bd[2] = (float)((float)(v11 * box2->_axis[2].z)
                + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&box2->_axis[2].x, 229).m128i_i32
                                * v37.m128_f32[0])
                        + (float)(*(float *)v12.m128i_i32 * COERCE_FLOAT(*(_QWORD *)&box2->_axis[2].x))));
}


// Address: 0x20ffab0 | Name: _ZN3G3D18CollisionDetection36fixedSolidBoxIntersectsFixedSolidBoxERKNS_3BoxES3_i
bool __fastcall G3D::CollisionDetection::fixedSolidBoxIntersectsFixedSolidBox(
        const G3D::Box *box1,
        const G3D::Box *box2,
        const int lastSeparatingAxis)
{
  const G3D::Vector3 *v4; // rcx
  char v5; // bp
  unsigned int v6; // ebx
  bool v7; // cl
  bool result; // al
  G3D::Vector3 b; // [rsp+8h] [rbp-138h] BYREF
  G3D::Vector3 a; // [rsp+18h] [rbp-128h] BYREF
  G3D::Vector3 D; // [rsp+28h] [rbp-118h] BYREF
  double v12[10]; // [rsp+38h] [rbp-108h] BYREF
  double v13[4]; // [rsp+88h] [rbp-B8h] BYREF
  double v14[4]; // [rsp+A8h] [rbp-98h] BYREF
  double v15[15]; // [rsp+C8h] [rbp-78h] BYREF

  *(_QWORD *)&a.x = 0;
  a.z = 0.0;
  *(_QWORD *)&b.x = 0;
  b.z = 0.0;
  *(_QWORD *)&D.x = 0;
  D.z = 0.0;
  G3D::CollisionDetection::fillSolidBoxSolidBoxInfo(box1, box2, &a, &b, &D, v15, v12, v14, v13);
  if ( v12[0] >= 0.99999
    || v12[1] >= 0.99999
    || v12[2] >= 0.99999
    || v12[3] >= 0.99999
    || v12[4] >= 0.99999
    || v12[5] >= 0.99999
    || v12[6] >= 0.99999
    || v12[7] >= 0.99999
    || v12[8] >= 0.99999 )
  {
    v5 = 1;
    if ( lastSeparatingAxis == -1 )
      goto LABEL_16;
LABEL_13:
    if ( (lastSeparatingAxis < 6 || v5 != 1)
      && G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
           lastSeparatingAxis,
           &a,
           &b,
           v4,
           v15,
           v12,
           v14,
           v13) > 0.0 )
    {
      return 0;
    }
    goto LABEL_16;
  }
  v5 = 0;
  if ( lastSeparatingAxis != -1 )
    goto LABEL_13;
LABEL_16:
  v6 = 0;
  while ( G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(v6, &a, &b, v4, v15, v12, v14, v13) <= 0.0 )
  {
    v7 = v6 == 5;
    result = 1;
    if ( v6 <= 0xD )
    {
      ++v6;
      LOBYTE(v4) = v5 & v7;
      if ( !(_BYTE)v4 )
        continue;
    }
    return result;
  }
  return 0;
}


// Address: 0x20ffca0 | Name: _ZN3G3D18CollisionDetection31closestPointsBetweenLineAndLineERKNS_4LineES3_RNS_7Vector3ES5_
void __fastcall G3D::CollisionDetection::closestPointsBetweenLineAndLine(
        const G3D::Line *line1,
        const G3D::Line *line2,
        G3D::Vector3 *closest1,
        G3D::Vector3 *closest2)
{
  __m128 v4; // xmm0
  __m128 v7; // xmm3
  float v8; // xmm5_4
  double v9; // xmm15_8
  __m128 v10; // xmm4
  __m128 z_low; // xmm2
  double v12; // xmm6_8
  __m128 v13; // xmm3
  double v14; // xmm5_8
  __m128 v15; // [rsp+10h] [rbp-88h]
  float v16; // [rsp+20h] [rbp-78h]
  __m128 v17; // [rsp+30h] [rbp-68h]
  __m128 v18; // [rsp+40h] [rbp-58h]
  float v19; // [rsp+50h] [rbp-48h]
  float v20; // [rsp+60h] [rbp-38h]
  G3D::Vector3 v21; // 0:kr00_12.12
  G3D::Vector3 v22; // 0:kr14_12.12
  G3D::Vector3 v23; // 0:kr20_12.12
  G3D::Vector3 v24; // 0:kr34_12.12

  v21 = G3D::Line::point(line1);
  v4.m128_i32[0] = LODWORD(v21.x);
  v4.m128_i32[1] = LODWORD(v21.y);
  v18 = v4;
  v19 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v22 = G3D::Line::direction(line1);
  v4.m128_i32[0] = LODWORD(v22.x);
  v4.m128_i32[1] = LODWORD(v22.y);
  v17 = v4;
  v20 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v23 = G3D::Line::point(line2);
  v4.m128_i32[0] = LODWORD(v23.x);
  v4.m128_i32[1] = LODWORD(v23.y);
  v15 = v4;
  v16 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  v24 = G3D::Line::direction(line2);
  v4.m128_i32[0] = LODWORD(v24.x);
  v4.m128_i32[1] = LODWORD(v24.y);
  z_low = (__m128)LODWORD(v21.z);
  v7 = _mm_mul_ps(v17, v4);
  v8 = (float)(v22.z * v24.z) + (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + v7.m128_f32[0]);
  v9 = v8;
  v10 = (__m128)LODWORD(v22.z);
  *(double *)v10.m128_u64 = (float)((float)(v22.z * (float)(v21.z - v23.z))
                                  + (float)((float)(v20 * (float)(v19 - v16))
                                          + (float)(v17.m128_f32[0] * (float)(v18.m128_f32[0] - v15.m128_f32[0]))));
  *(double *)z_low.m128_u64 = (float)((float)((float)(v21.z - v23.z) * v24.z)
                                    + (float)((float)((float)(v19 - v16) * _mm_shuffle_ps(v4, v4, 229).m128_f32[0])
                                            + (float)((float)(v18.m128_f32[0] - v15.m128_f32[0]) * v24.x)));
  v12 = 1.0 - v9 * v9;
  if ( v12 >= 0.00001 )
  {
    v14 = (v9 * *(double *)z_low.m128_u64 - *(double *)v10.m128_u64) / v12;
    *(double *)z_low.m128_u64 = (*(double *)z_low.m128_u64 - v9 * *(double *)v10.m128_u64) / v12;
    v13 = 0;
    v13.m128_f32[0] = v14;
  }
  else
  {
    if ( v8 > 1.0 )
    {
      *(double *)v10.m128_u64 = *(double *)v10.m128_u64 / v9;
      z_low = v10;
    }
    v13 = 0;
  }
  _mm_storel_ps((double *)&closest1->x, _mm_add_ps(v18, _mm_mul_ps(v17, _mm_shuffle_ps(v13, v13, 224))));
  z_low.m128_f32[0] = *(double *)z_low.m128_u64;
  closest1->z = v21.z + (float)(v22.z * v13.m128_f32[0]);
  _mm_storel_ps((double *)&closest2->x, _mm_add_ps(v15, _mm_mul_ps(v4, _mm_shuffle_ps(z_low, z_low, 224))));
  closest2->z = v23.z + (float)(v24.z * z_low.m128_f32[0]);
}


// Address: 0x20ffe80 | Name: _ZN3G3D18CollisionDetection35penetrationDepthForFixedBoxFixedBoxERKNS_3BoxES3_RNS_5ArrayINS_7Vector3ELi10ELm32EEES7_i
float __fastcall G3D::CollisionDetection::penetrationDepthForFixedBoxFixedBox(
        const G3D::Box *box1,
        const G3D::Box *box2,
        G3D::Array<G3D::Vector3,10,32> *contactPoints,
        G3D::Array<G3D::Vector3,10,32> *contactNormals,
        const int lastSeparatingAxis)
{
  const G3D::Box *v7; // r12
  const G3D::Vector3 *v8; // rcx
  __int128 v9; // xmm0
  char v10; // r15
  float v11; // xmm0_4
  const G3D::Vector3 *v12; // rcx
  const G3D::Vector3 *v13; // rcx
  const G3D::Vector3 *v14; // rcx
  const G3D::Vector3 *v15; // rcx
  const G3D::Vector3 *v16; // rcx
  const G3D::Vector3 *v17; // rcx
  float v18; // xmm2_4
  int v19; // ecx
  float v20; // xmm1_4
  unsigned int v21; // eax
  float v22; // xmm2_4
  const G3D::Vector3 *v23; // rcx
  float v24; // xmm1_4
  int v25; // esi
  float v26; // xmm2_4
  __m128 v27; // xmm1
  float v28; // xmm8_4
  const G3D::Vector3 *v29; // rcx
  float v30; // xmm0_4
  unsigned __int8 v31; // al
  const G3D::Vector3 *v32; // rcx
  __m128i v33; // xmm8
  __m128 z_low; // xmm2
  __m128i v35; // xmm3
  float v36; // xmm4_4
  __m128i v37; // xmm5
  __m128 v38; // xmm1
  float v39; // xmm6_4
  float x; // xmm4_4
  float y; // xmm2_4
  float v42; // xmm3_4
  float v43; // xmm3_4
  __m128 v44; // xmm10
  __m128 v45; // xmm4
  float v46; // xmm11_4
  float v47; // xmm9_4
  __m128 v48; // xmm14
  float v49; // xmm12_4
  float v50; // xmm2_4
  float v51; // xmm4_4
  float v52; // xmm5_4
  _BOOL8 v53; // rax
  float v54; // xmm5_4
  float v55; // xmm4_4
  bool v56; // cc
  float v57; // xmm4_4
  float v58; // xmm6_4
  __int64 v59; // rcx
  float v60; // xmm3_4
  float v61; // xmm3_4
  float v62; // xmm4_4
  __int64 v63; // rax
  float v64; // xmm5_4
  float v65; // xmm5_4
  float v66; // xmm3_4
  __int64 v67; // rcx
  float v68; // xmm4_4
  float v69; // xmm4_4
  float v70; // xmm3_4
  __int64 v71; // rax
  float v72; // xmm5_4
  float v73; // xmm5_4
  float v74; // xmm3_4
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rax
  __m128i v78; // xmm3
  float v79; // xmm2_4
  float v80; // xmm4_4
  __m128 v81; // xmm0
  float v82; // xmm4_4
  __m128 v83; // xmm2
  __m128 v84; // xmm3
  __m128 v85; // xmm3
  float v86; // xmm3_4
  __m128 v87; // xmm15
  __m128 v88; // xmm5
  __m128 v89; // xmm2
  __m128 v90; // xmm6
  float v91; // xmm13_4
  __m128 v92; // xmm4
  float v93; // xmm4_4
  __m128 v94; // xmm0
  const G3D::Vector3 *v95; // rcx
  __m128 v96; // xmm4
  __m128 v97; // xmm7
  __m128 v98; // xmm3
  __m128 v99; // xmm6
  __m128 v100; // xmm6
  float v101; // xmm6_4
  __m128 v102; // xmm4
  __m128 v103; // xmm2
  __m128 v104; // xmm7
  __m128 v105; // xmm3
  __m128 v106; // xmm7
  __m128 v107; // xmm6
  float v108; // xmm6_4
  __m128 v109; // xmm4
  __m128 v110; // xmm2
  __m128 v111; // xmm3
  __m128 v112; // xmm6
  __m128 v113; // xmm6
  float v114; // xmm6_4
  __m128 v115; // xmm4
  __m128 v116; // xmm2
  __m128 v117; // xmm1
  __m128 v118; // xmm8
  __m128 v119; // xmm1
  float v120; // xmm1_4
  __m128 v121; // xmm1
  float v122; // xmm2_4
  float v123; // xmm3_4
  float v124; // xmm2_4
  __m128 v125; // xmm1
  float v126; // xmm2_4
  float v127; // xmm3_4
  float v128; // xmm2_4
  float v129; // xmm0_4
  const G3D::Vector3 *v130; // rcx
  const G3D::Vector3 *v131; // rcx
  const G3D::Vector3 *v132; // rcx
  const G3D::Vector3 *v133; // rcx
  const G3D::Vector3 *v134; // rcx
  __int64 v135; // rcx
  __m128i v136; // xmm6
  __m128i v137; // xmm2
  float z; // xmm3_4
  float v139; // xmm4_4
  float v140; // xmm8_4
  float v141; // xmm5_4
  G3D::Vector3 *axis; // r9
  float *p_z; // rbx
  unsigned __int64 v145; // rcx
  __int128 v146; // xmm7
  __int64 v147; // rax
  __m128 v148; // xmm1
  __m128 v149; // xmm3
  __m128 v150; // xmm4
  float v151; // xmm5_4
  __m128 v152; // xmm6
  __m128 v153; // xmm4
  __m128 v154; // xmm1
  __m128 v155; // xmm4
  __m128 v156; // xmm4
  G3D::Vector3 b; // [rsp+0h] [rbp-218h] BYREF
  G3D::Vector3 a; // [rsp+10h] [rbp-208h] BYREF
  G3D::Vector3 value; // [rsp+20h] [rbp-1F8h] BYREF
  G3D::Vector3 D; // [rsp+30h] [rbp-1E8h] BYREF
  float v161; // [rsp+3Ch] [rbp-1DCh]
  float v162; // [rsp+40h] [rbp-1D8h]
  float v163; // [rsp+44h] [rbp-1D4h]
  float v164; // [rsp+48h] [rbp-1D0h]
  float v165; // [rsp+4Ch] [rbp-1CCh]
  G3D::Vector3 closest2; // [rsp+50h] [rbp-1C8h] BYREF
  G3D::Vector3 closest1; // [rsp+60h] [rbp-1B8h] BYREF
  G3D::Vector3 v168; // [rsp+70h] [rbp-1A8h] BYREF
  float v169[6]; // [rsp+80h] [rbp-198h]
  G3D::Array<G3D::Vector3,10,32> *v170; // [rsp+98h] [rbp-180h]
  unsigned __int64 v171; // [rsp+A0h] [rbp-178h] BYREF
  double v172; // [rsp+A8h] [rbp-170h]
  double v173; // [rsp+B0h] [rbp-168h]
  double v174; // [rsp+B8h] [rbp-160h]
  double v175; // [rsp+C0h] [rbp-158h]
  double v176; // [rsp+C8h] [rbp-150h]
  double v177; // [rsp+D0h] [rbp-148h]
  double v178; // [rsp+D8h] [rbp-140h]
  double v179; // [rsp+E0h] [rbp-138h]
  G3D::Array<G3D::Vector3,10,32> *v180; // [rsp+E8h] [rbp-130h]
  double v181[10]; // [rsp+F0h] [rbp-128h] BYREF
  G3D::Line line1; // [rsp+140h] [rbp-D8h] BYREF
  double v183; // [rsp+160h] [rbp-B8h]
  double v184; // [rsp+168h] [rbp-B0h]
  double v185; // [rsp+170h] [rbp-A8h]
  double v186; // [rsp+178h] [rbp-A0h]
  double v187; // [rsp+180h] [rbp-98h]
  G3D::Line line2; // [rsp+190h] [rbp-88h] BYREF
  double v189[4]; // [rsp+1B0h] [rbp-68h] BYREF
  double v190[9]; // [rsp+1D0h] [rbp-48h] BYREF

  v7 = box2;
  v170 = contactPoints;
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactPoints, 0, 0);
  v180 = contactNormals;
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactNormals, 0, 0);
  *(_QWORD *)&a.x = 0;
  a.z = 0.0;
  *(_QWORD *)&b.x = 0;
  b.z = 0.0;
  *(_QWORD *)&D.x = 0;
  D.z = 0.0;
  G3D::CollisionDetection::fillSolidBoxSolidBoxInfo(box1, box2, &a, &b, &D, v181, (double *)&v171, v190, v189);
  v9 = v171;
  if ( *(double *)&v171 >= 0.99999 )
    goto LABEL_12;
  v9 = *(unsigned __int64 *)&v172;
  if ( v172 >= 0.99999
    || (v9 = *(unsigned __int64 *)&v173, v173 >= 0.99999)
    || (v9 = *(unsigned __int64 *)&v174, v174 >= 0.99999)
    || (v9 = *(unsigned __int64 *)&v175, v175 >= 0.99999)
    || (v9 = *(unsigned __int64 *)&v176, v176 >= 0.99999)
    || (v9 = *(unsigned __int64 *)&v177, v177 >= 0.99999)
    || (v9 = *(unsigned __int64 *)&v178, v178 >= 0.99999)
    || (v9 = *(unsigned __int64 *)&v179, v179 >= 0.99999) )
  {
LABEL_12:
    v10 = 1;
    if ( lastSeparatingAxis == -1 )
      goto LABEL_16;
  }
  else
  {
    v10 = 0;
    if ( lastSeparatingAxis == -1 )
      goto LABEL_16;
  }
  if ( lastSeparatingAxis < 6 || v10 != 1 )
  {
    v11 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
            lastSeparatingAxis,
            &a,
            &b,
            v8,
            v181,
            (const double *)&v171,
            v190,
            v189);
    if ( v11 > 0.0 )
      return -v11;
  }
LABEL_16:
  *(float *)&v9 = G3D::finf();
  *(_OWORD *)v169 = v9;
  v11 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          0,
          &a,
          &b,
          v12,
          v181,
          (const double *)&v171,
          v190,
          v189);
  v165 = v11;
  if ( v11 > 0.0 )
    return -v11;
  v11 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          1,
          &a,
          &b,
          v13,
          v181,
          (const double *)&v171,
          v190,
          v189);
  v164 = v11;
  if ( v11 > 0.0 )
    return -v11;
  v11 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          2,
          &a,
          &b,
          v14,
          v181,
          (const double *)&v171,
          v190,
          v189);
  v163 = v11;
  if ( v11 > 0.0 )
    return -v11;
  v11 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          3,
          &a,
          &b,
          v15,
          v181,
          (const double *)&v171,
          v190,
          v189);
  v162 = v11;
  if ( v11 > 0.0 )
    return -v11;
  v11 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          4,
          &a,
          &b,
          v16,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v11 > 0.0 )
    return -v11;
  v161 = v11;
  v11 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          5,
          &a,
          &b,
          v17,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v11 > 0.0 )
    return -v11;
  v18 = fmaxf(v165, -v169[0]);
  v19 = 1;
  if ( v164 <= v18 )
    v19 = (v165 > (float)-v169[0]) - 1;
  v20 = fmaxf(v164, v18);
  v21 = 2;
  if ( v163 <= v20 )
    v21 = v19;
  v22 = fmaxf(v163, v20);
  v23 = (const G3D::Vector3 *)(&dword_0 + 3);
  if ( v162 <= v22 )
    v23 = (const G3D::Vector3 *)v21;
  v24 = fmaxf(v162, v22);
  v25 = 4;
  if ( v161 <= v24 )
    v25 = (int)v23;
  v26 = fmaxf(v161, v24);
  if ( v11 > v26 )
    v25 = 5;
  *(float *)&v9 = fmaxf(v11, v26);
  if ( v10 )
    goto LABEL_33;
  *(_OWORD *)v169 = v9;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          6,
          &a,
          &b,
          v23,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 0;
LABEL_110:
    v135 = v31 / 3u;
    v136 = _mm_loadl_epi64((const __m128i *)&box1->_axis[v135]);
    v137 = _mm_loadl_epi64((const __m128i *)&v7->_axis[v31 % 3u]);
    z = v7->_axis[v31 % 3u].z;
    v139 = *(float *)_mm_shuffle_epi32(v136, 229).m128i_i32;
    v140 = *(float *)_mm_shuffle_epi32(v137, 229).m128i_i32;
    v141 = (float)(v139 * z) - (float)(box1->_axis[v135].z * v140);
    v11 = v30
        / (float)((float)((float)((float)(*(float *)v136.m128i_i32 * v140) - (float)(v139 * *(float *)v137.m128i_i32))
                        * (float)((float)(*(float *)v136.m128i_i32 * v140) - (float)(v139 * *(float *)v137.m128i_i32)))
                + (float)((float)((float)((float)(box1->_axis[v135].z * *(float *)v137.m128i_i32)
                                        - (float)(z * *(float *)v136.m128i_i32))
                                * (float)((float)(box1->_axis[v135].z * *(float *)v137.m128i_i32)
                                        - (float)(z * *(float *)v136.m128i_i32)))
                        + (float)(v141 * v141)));
    return -v11;
  }
  *(double *)&line1._vptr$Line = v30;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          7,
          &a,
          &b,
          v29,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 1;
    goto LABEL_110;
  }
  *(double *)&line1._point.x = v30;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          8,
          &a,
          &b,
          v32,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 2;
    goto LABEL_110;
  }
  *(double *)&line1._point.z = v30;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          9,
          &a,
          &b,
          v95,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 3;
    goto LABEL_110;
  }
  *(double *)&line1._direction.y = v30;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          10,
          &a,
          &b,
          v130,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 4;
    goto LABEL_110;
  }
  v183 = v30;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          11,
          &a,
          &b,
          v131,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 5;
    goto LABEL_110;
  }
  v184 = v30;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          12,
          &a,
          &b,
          v132,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 6;
    goto LABEL_110;
  }
  v185 = v30;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          13,
          &a,
          &b,
          v133,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 7;
    goto LABEL_110;
  }
  v186 = v30;
  v30 = G3D::CollisionDetection::projectedDistanceForSolidBoxSolidBox(
          14,
          &a,
          &b,
          v134,
          v181,
          (const double *)&v171,
          v190,
          v189);
  if ( v30 > 0.0 )
  {
    v31 = 8;
    goto LABEL_110;
  }
  v187 = v30;
  axis = v7->_axis;
  p_z = &v7->_axis[0].z;
  v145 = 0;
  v9 = *(_OWORD *)v169;
  do
  {
    v146 = 0;
    *(float *)&v146 = *((double *)&line1._vptr$Line + v145);
    if ( *(float *)&v146 > *(float *)&v9 )
    {
      v147 = 9 * ((2 * ((0xAAAAAAAAAAAAAAABLL * (unsigned __int128)v145) >> 64)) & 0xFFFFFFFFFFFFFFFCLL);
      v148 = (__m128)*(unsigned __int64 *)&box1->_axis[(unsigned int)v145 / 3uLL].x;
      v149 = (__m128)*(unsigned __int64 *)((char *)&axis->x - v147);
      v150 = (__m128)*(unsigned int *)((char *)p_z - v147);
      v151 = (float)(box1->_axis[(unsigned int)v145 / 3uLL].z * v149.m128_f32[0])
           - (float)(COERCE_FLOAT(*(_QWORD *)&box1->_axis[(unsigned int)v145 / 3uLL].x) * v150.m128_f32[0]);
      v152 = (__m128)_mm_shuffle_epi32((__m128i)v149, 229);
      v153 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v150, v152, 0), v152, 226), v148);
      v154 = (__m128)_mm_shuffle_epi32((__m128i)v148, 229);
      v155 = _mm_sub_ps(
               v153,
               _mm_mul_ps(
                 _mm_shuffle_ps(
                   _mm_shuffle_ps((__m128)LODWORD(box1->_axis[(unsigned int)v145 / 3uLL].z), v154, 0),
                   v154,
                   226),
                 v149));
      v156 = _mm_mul_ps(v155, v155);
      *(float *)&v146 = *(float *)&v146
                      / (float)((float)(_mm_shuffle_ps(v156, v156, 229).m128_f32[0] + (float)(v151 * v151))
                              + v156.m128_f32[0]);
      if ( *(float *)&v146 > *(float *)&v9 )
        v25 = v145 + 6;
      *(float *)&v146 = fmaxf(*(float *)&v146, *(float *)&v9);
      v9 = v146;
    }
    ++axis;
    ++v145;
    p_z += 3;
  }
  while ( v145 != 9 );
LABEL_33:
  if ( v25 > 2 )
  {
    if ( v25 > 5 )
    {
      v33 = _mm_loadl_epi64((const __m128i *)&box1->_axis[(v25 - 6) / 3]);
      z_low = (__m128)LODWORD(box1->_axis[(v25 - 6) / 3].z);
      v35 = _mm_loadl_epi64((const __m128i *)&v7->_axis[(v25 - 6) % 3]);
      v36 = v7->_axis[(v25 - 6) % 3].z;
      v37 = _mm_shuffle_epi32(v33, 229);
      v38 = (__m128)v37;
      v39 = *(float *)_mm_shuffle_epi32(v35, 229).m128i_i32;
      v38.m128_f32[0] = (float)(*(float *)v37.m128i_i32 * v36) - (float)(box1->_axis[(v25 - 6) / 3].z * v39);
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * *(float *)v35.m128i_i32) - (float)(v36 * *(float *)v33.m128i_i32);
      v27 = _mm_unpacklo_ps(v38, z_low);
      v28 = (float)(*(float *)v33.m128i_i32 * v39) - (float)(*(float *)v37.m128i_i32 * *(float *)v35.m128i_i32);
    }
    else
    {
      v27 = (__m128)*(unsigned __int64 *)&v7->_corner[v25 + 5].x;
      v28 = v7->_corner[v25 + 5].z;
    }
  }
  else
  {
    v27 = (__m128)*(unsigned __int64 *)&box1->_axis[v25].x;
    v28 = box1->_axis[v25].z;
  }
  _mm_storel_ps((double *)&v168.x, v27);
  v168.z = v28;
  x = D.x;
  y = D.y;
  v42 = D.z;
  if ( (float)((float)(v28 * D.z)
             + (float)((float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0] * D.y) + (float)(D.x * v27.m128_f32[0]))) < 0.0 )
  {
    v27 = _mm_xor_ps(v27, *(__m128 *)&stru_3E4970.x);
    v28 = -v28;
    _mm_storel_ps((double *)&v168.x, v27);
    v168.z = v28;
  }
  *(_QWORD *)&value.x = 0;
  value.z = 0.0;
  *(_OWORD *)v169 = v9;
  if ( v25 > 5 )
  {
    v44 = (__m128)*(unsigned __int64 *)&box1->_center.x;
    v45 = (__m128)LODWORD(box1->_axis[0].z);
    v46 = box1->_center.z;
    v47 = v7->_center.z;
    v48 = (__m128)*(unsigned __int64 *)&box1->_axis[0].x;
    if ( (unsigned int)(v25 - 4) >= 5 )
    {
      v83 = _mm_mul_ps(v48, v27);
      v84 = (__m128)LODWORD(box1->_axis[0].z);
      v84.m128_f32[0] = (float)(v45.m128_f32[0] * v28)
                      + (float)(_mm_shuffle_ps(v83, v83, 229).m128_f32[0] + v83.m128_f32[0]);
      v49 = 0.0;
      v56 = v84.m128_f32[0] >= 0.0;
      v85 = _mm_cmplt_ss(v84, (__m128)0LL);
      LODWORD(v86) = _mm_andnot_ps(v85, v45).m128_u32[0] | COERCE_UNSIGNED_INT(-v45.m128_f32[0]) & v85.m128_i32[0];
      if ( !v56 )
        v48 = _mm_xor_ps(v48, *(__m128 *)&stru_3E4970.x);
      v44 = _mm_add_ps(v44, _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(a.x), (__m128)LODWORD(a.x), 224), v48));
      v46 = v46 + (float)(v86 * a.x);
      v48 = 0;
    }
    else
    {
      v49 = box1->_axis[0].z;
    }
    v87 = (__m128)*(unsigned __int64 *)&v7->_axis[0].x;
    v88 = (__m128)LODWORD(v7->_axis[0].z);
    if ( v25 - 3 * ((v25 - 6) / 3) == 6 )
    {
      v94 = (__m128)*(unsigned __int64 *)&v7->_center.x;
      v91 = v7->_axis[0].z;
    }
    else
    {
      v89 = _mm_mul_ps(v87, v27);
      v90.m128_f32[0] = (float)(v88.m128_f32[0] * v28)
                      + (float)(_mm_shuffle_ps(v89, v89, 229).m128_f32[0] + v89.m128_f32[0]);
      v91 = 0.0;
      v92 = _mm_cmplt_ss((__m128)0LL, v90);
      LODWORD(v93) = _mm_andnot_ps(v92, v88).m128_u32[0] | COERCE_UNSIGNED_INT(-v88.m128_f32[0]) & v92.m128_i32[0];
      if ( v90.m128_f32[0] > 0.0 )
        v87 = _mm_xor_ps(v87, *(__m128 *)&stru_3E4970.x);
      v94 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)&v7->_center.x,
              _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(b.x), (__m128)LODWORD(b.x), 224), v87));
      v47 = v47 + (float)(v93 * b.x);
      v87 = 0;
    }
    v96 = (__m128)*(unsigned __int64 *)&box1->_axis[1].x;
    v97 = (__m128)LODWORD(box1->_axis[1].z);
    if ( (unsigned int)(v25 - 9) >= 3 )
    {
      v98 = _mm_mul_ps(v96, v27);
      v99 = (__m128)LODWORD(box1->_axis[1].z);
      v99.m128_f32[0] = (float)(v97.m128_f32[0] * v28)
                      + (float)(_mm_shuffle_ps(v98, v98, 229).m128_f32[0] + v98.m128_f32[0]);
      v56 = v99.m128_f32[0] >= 0.0;
      v100 = _mm_cmplt_ss(v99, (__m128)0LL);
      LODWORD(v101) = _mm_andnot_ps(v100, v97).m128_u32[0] | COERCE_UNSIGNED_INT(-v97.m128_f32[0]) & v100.m128_i32[0];
      if ( !v56 )
        v96 = _mm_xor_ps(v96, *(__m128 *)&stru_3E4970.x);
      v44 = _mm_add_ps(v44, _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(a.y), (__m128)LODWORD(a.y), 224), v96));
      v46 = v46 + (float)(v101 * a.y);
    }
    else
    {
      v49 = box1->_axis[1].z;
      v48 = (__m128)*(unsigned __int64 *)&box1->_axis[1].x;
    }
    v102 = (__m128)*(unsigned __int64 *)&v7->_axis[1].x;
    v103 = (__m128)LODWORD(v7->_axis[1].z);
    if ( v25 - 3 * ((v25 - 6) / 3) == 7 )
    {
      v91 = v7->_axis[1].z;
      v87 = (__m128)*(unsigned __int64 *)&v7->_axis[1].x;
      v104 = v94;
    }
    else
    {
      v105 = _mm_mul_ps(v102, v27);
      v106.m128_f32[0] = (float)(v103.m128_f32[0] * v28)
                       + (float)(_mm_shuffle_ps(v105, v105, 229).m128_f32[0] + v105.m128_f32[0]);
      v107 = _mm_cmplt_ss((__m128)0LL, v106);
      LODWORD(v108) = _mm_andnot_ps(v107, v103).m128_u32[0] | COERCE_UNSIGNED_INT(-v103.m128_f32[0]) & v107.m128_i32[0];
      if ( v106.m128_f32[0] > 0.0 )
        v102 = _mm_xor_ps(v102, *(__m128 *)&stru_3E4970.x);
      v104 = _mm_add_ps(v94, _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(b.y), (__m128)LODWORD(b.y), 224), v102));
      v47 = v47 + (float)(v108 * b.y);
    }
    v109 = (__m128)*(unsigned __int64 *)&box1->_axis[2].x;
    v110 = (__m128)LODWORD(box1->_axis[2].z);
    if ( (unsigned int)(v25 - 12) >= 3 )
    {
      v111 = _mm_mul_ps(v109, v27);
      v112 = (__m128)LODWORD(box1->_axis[2].z);
      v112.m128_f32[0] = (float)(v110.m128_f32[0] * v28)
                       + (float)(_mm_shuffle_ps(v111, v111, 229).m128_f32[0] + v111.m128_f32[0]);
      v56 = v112.m128_f32[0] >= 0.0;
      v113 = _mm_cmplt_ss(v112, (__m128)0LL);
      LODWORD(v114) = _mm_andnot_ps(v113, v110).m128_u32[0] | COERCE_UNSIGNED_INT(-v110.m128_f32[0]) & v113.m128_i32[0];
      if ( !v56 )
        v109 = _mm_xor_ps(v109, *(__m128 *)&stru_3E4970.x);
      v44 = _mm_add_ps(v44, _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(a.z), (__m128)LODWORD(a.z), 224), v109));
      v46 = v46 + (float)(v114 * a.z);
    }
    else
    {
      v49 = box1->_axis[2].z;
      v48 = (__m128)*(unsigned __int64 *)&box1->_axis[2].x;
    }
    v115 = (__m128)*(unsigned __int64 *)&v7->_axis[2].x;
    v116 = (__m128)LODWORD(v7->_axis[2].z);
    if ( v25 - 3 * ((v25 - 6) / 3) == 8 )
    {
      v91 = v7->_axis[2].z;
      v87 = (__m128)*(unsigned __int64 *)&v7->_axis[2].x;
    }
    else
    {
      v117 = _mm_mul_ps(v27, v115);
      v118.m128_f32[0] = (float)(v28 * v116.m128_f32[0])
                       + (float)(_mm_shuffle_ps(v117, v117, 229).m128_f32[0] + v117.m128_f32[0]);
      v119 = _mm_cmplt_ss((__m128)0LL, v118);
      LODWORD(v120) = _mm_andnot_ps(v119, v116).m128_u32[0] | COERCE_UNSIGNED_INT(-v116.m128_f32[0]) & v119.m128_i32[0];
      if ( v118.m128_f32[0] > 0.0 )
        v115 = _mm_xor_ps(v115, *(__m128 *)&stru_3E4970.x);
      v104 = _mm_add_ps(v104, _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(b.z), (__m128)LODWORD(b.z), 224), v115));
      v47 = v47 + (float)(v120 * b.z);
    }
    v121 = _mm_shuffle_ps(v48, v48, 229);
    v122 = fsqrt(
             (float)(v49 * v49)
           + (float)((float)(v121.m128_f32[0] * v121.m128_f32[0]) + (float)(v48.m128_f32[0] * v48.m128_f32[0])));
    v48.m128_f32[0] = v48.m128_f32[0] * (float)(1.0 / v122);
    v121.m128_f32[0] = v121.m128_f32[0] * (float)(1.0 / v122);
    v123 = (float)(1.0 / v122) * v49;
    line1._vptr$Line = (int (**)(void))&edgeLine1;
    _mm_storel_ps((double *)&line1._point.x, v44);
    line1._point.z = v46;
    v124 = fsqrt(
             (float)(v123 * v123)
           + (float)((float)(v121.m128_f32[0] * v121.m128_f32[0]) + (float)(v48.m128_f32[0] * v48.m128_f32[0])));
    v48.m128_f32[0] = v48.m128_f32[0] * (float)(1.0 / v124);
    v121.m128_f32[0] = v121.m128_f32[0] * (float)(1.0 / v124);
    _mm_storel_ps((double *)&line1._direction.x, _mm_unpacklo_ps(v48, v121));
    line1._direction.z = (float)(1.0 / v124) * v123;
    v125 = _mm_shuffle_ps(v87, v87, 229);
    v126 = fsqrt(
             (float)(v91 * v91)
           + (float)((float)(v125.m128_f32[0] * v125.m128_f32[0]) + (float)(v87.m128_f32[0] * v87.m128_f32[0])));
    v87.m128_f32[0] = v87.m128_f32[0] * (float)(1.0 / v126);
    v125.m128_f32[0] = v125.m128_f32[0] * (float)(1.0 / v126);
    v127 = (float)(1.0 / v126) * v91;
    line2._vptr$Line = (int (**)(void))&edgeLine1;
    _mm_storel_ps((double *)&line2._point.x, v104);
    line2._point.z = v47;
    v128 = fsqrt(
             (float)(v127 * v127)
           + (float)((float)(v125.m128_f32[0] * v125.m128_f32[0]) + (float)(v87.m128_f32[0] * v87.m128_f32[0])));
    v87.m128_f32[0] = v87.m128_f32[0] * (float)(1.0 / v128);
    v125.m128_f32[0] = v125.m128_f32[0] * (float)(1.0 / v128);
    _mm_storel_ps((double *)&line2._direction.x, _mm_unpacklo_ps(v87, v125));
    line2._direction.z = (float)(1.0 / v128) * v127;
    *(_QWORD *)&closest1.x = 0;
    closest1.z = 0.0;
    *(_QWORD *)&closest2.x = 0;
    closest2.z = 0.0;
    G3D::CollisionDetection::closestPointsBetweenLineAndLine(&line1, &line2, &closest1, &closest2);
    v129 = (float)(closest1.z + closest2.z) * 0.5;
    _mm_storel_ps(
      (double *)&value.x,
      _mm_mul_ps(
        _mm_add_ps((__m128)*(unsigned __int64 *)&closest2.x, (__m128)*(unsigned __int64 *)&closest1.x),
        *(__m128 *)&stru_3EB1B0.x));
    value.z = v129;
  }
  else
  {
    v43 = (float)(v42 * v28)
        + (float)((float)(y * _mm_shuffle_ps(v27, v27, 229).m128_f32[0]) + (float)(x * v27.m128_f32[0]));
    if ( v25 > 2 )
    {
      if ( v43 > 0.0 )
      {
        v27 = _mm_xor_ps(v27, *(__m128 *)&stru_3E4970.x);
        v28 = -v28;
      }
      v7 = box1;
    }
    else if ( v43 < 0.0 )
    {
      v27 = _mm_xor_ps(v27, *(__m128 *)&stru_3E4970.x);
      v28 = -v28;
    }
    v50 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
    v51 = (float)(v7->_corner[0].z * v28)
        + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v7->_corner[0].x, 229).m128i_i32
                        * v50)
                + (float)(v27.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&v7->_corner[0].x)));
    v52 = (float)(v7->_corner[1].z * v28)
        + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v7->_corner[1].x, 229).m128i_i32
                        * v50)
                + (float)(v27.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&v7->_corner[1].x)));
    v53 = v51 > v52;
    v54 = fminf(v52, v51);
    v55 = (float)(v7->_corner[2].z * v28)
        + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v7->_corner[2].x, 229).m128i_i32
                        * v50)
                + (float)(v27.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&v7->_corner[2].x)));
    v56 = v54 <= v55;
    v57 = fminf(v55, v54);
    v58 = (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v7->_corner[3].x, 229).m128i_i32 * v50)
        + (float)(v27.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&v7->_corner[3].x));
    v59 = 2;
    if ( v56 )
      v59 = v53;
    v60 = (float)(v7->_corner[3].z * v28) + v58;
    v56 = v57 <= v60;
    v61 = fminf(v60, v57);
    v62 = (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v7->_corner[4].x, 229).m128i_i32 * v50)
        + (float)(v27.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&v7->_corner[4].x));
    v63 = 3;
    if ( v56 )
      v63 = v59;
    v64 = (float)(v7->_corner[4].z * v28) + v62;
    v56 = v61 <= v64;
    v65 = fminf(v64, v61);
    v66 = (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v7->_corner[5].x, 229).m128i_i32 * v50)
        + (float)(v27.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&v7->_corner[5].x));
    v67 = 4;
    if ( v56 )
      v67 = v63;
    v68 = (float)(v7->_corner[5].z * v28) + v66;
    v56 = v65 <= v68;
    v69 = fminf(v68, v65);
    v70 = (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v7->_corner[6].x, 229).m128i_i32 * v50)
        + (float)(v27.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&v7->_corner[6].x));
    v71 = 5;
    if ( v56 )
      v71 = v67;
    v72 = (float)(v7->_corner[6].z * v28) + v70;
    v56 = v69 <= v72;
    v73 = fminf(v72, v69);
    v74 = (float)(*(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v7->_corner[7].x, 229).m128i_i32 * v50)
        + (float)(v27.m128_f32[0] * COERCE_FLOAT(*(_QWORD *)&v7->_corner[7].x));
    v75 = 6;
    if ( v56 )
      v75 = v71;
    v76 = 7;
    if ( v73 <= (float)((float)(v7->_corner[7].z * v28) + v74) )
      v76 = v75;
    v77 = v76;
    v78 = (__m128i)*(unsigned __int64 *)&v7->_corner[v77].x;
    v79 = v50 * (float)(-0.5 * *(float *)&v9);
    v80 = (float)(-0.5 * *(float *)&v9) * v28;
    v27.m128_f32[0] = (float)(v27.m128_f32[0] * (float)(-0.5 * *(float *)&v9)) + *(float *)v78.m128i_i32;
    v81 = (__m128)_mm_shuffle_epi32(v78, 229);
    v81.m128_f32[0] = v81.m128_f32[0] + v79;
    v82 = v80 + v7->_corner[v77].z;
    _mm_storel_ps((double *)&value.x, _mm_unpacklo_ps(v27, v81));
    value.z = v82;
  }
  G3D::Array<G3D::Vector3,10,32ul>::append(v170, &value);
  G3D::Array<G3D::Vector3,10,32ul>::append(v180, &v168);
  v11 = v169[0];
  return -v11;
}


// Address: 0x2100f80 | Name: _ZN3G3D18CollisionDetection38penetrationDepthForFixedSphereFixedBoxERKNS_6SphereERKNS_3BoxERNS_5ArrayINS_7Vector3ELi10ELm32EEESA_
float __fastcall G3D::CollisionDetection::penetrationDepthForFixedSphereFixedBox(
        const G3D::Sphere *sphere,
        const G3D::Box *box,
        G3D::Array<G3D::Vector3,10,32> *contactPoints,
        G3D::Array<G3D::Vector3,10,32> *contactNormals)
{
  int v6; // ebp
  float v7; // xmm2_4
  float v8; // xmm0_4
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 v11; // xmm14
  __m128 v12; // xmm13
  __m128 v13; // xmm8
  __m128 v14; // xmm9
  __m128 v15; // xmm12
  float v16; // xmm6_4
  __m128 z_low; // xmm11
  __m128 v18; // xmm0
  __m128 v19; // xmm7
  __m128 v20; // xmm3
  __m128 v21; // xmm2
  __m128 v22; // xmm4
  __m128 v23; // xmm1
  __m128 v24; // xmm10
  __m128 v25; // xmm3
  __m128 v26; // xmm4
  __m128 v27; // xmm0
  __m128 v28; // xmm4
  __m128 v29; // xmm6
  __m128 v30; // xmm13
  __m128 v31; // xmm0
  __m128 v32; // xmm1
  __m128 v33; // xmm7
  __m128 v34; // xmm15
  __m128 v35; // xmm0
  __m128 v36; // xmm14
  __m128 v37; // xmm0
  __m128 v38; // xmm6
  __m128 v39; // xmm7
  __m128 v40; // xmm7
  float v41; // xmm2_4
  __m128 v42; // xmm5
  __m128 v43; // xmm1
  float v44; // xmm0_4
  float v45; // xmm6_4
  float v46; // xmm9_4
  float radius; // xmm4_4
  float v49; // xmm3_4
  float v50; // xmm3_4
  __m128 v51; // xmm0
  float v52; // xmm0_4
  float v53; // xmm2_4
  __m128 v54; // xmm2
  __m128 v55; // xmm5
  __m128 v56; // xmm0
  __m128 v57; // xmm3
  float v58; // xmm1_4
  __m128 v59; // xmm2
  __m128i v61; // xmm6
  __m128 v62; // xmm0
  __m128 radius_low; // xmm0
  float v64; // xmm2_4
  __m128 v65; // xmm1
  __m128 v66; // xmm2
  __m128 v67; // xmm4
  float v68; // xmm6_4
  float v69; // xmm1_4
  float v71; // xmm3_4
  float v72; // xmm1_4
  float v73; // xmm0_4
  float v74; // xmm0_4
  float v75; // xmm0_4
  float v76; // xmm0_4
  G3D::CoordinateFrame v77; // [rsp+0h] [rbp-188h] BYREF
  G3D::Line v78; // [rsp+30h] [rbp-158h] BYREF
  G3D::Vector3 v79; // [rsp+50h] [rbp-138h]
  G3D::Vector3 value; // [rsp+60h] [rbp-128h] BYREF
  G3D::Vector3 pt; // [rsp+70h] [rbp-118h] BYREF
  __m128 v82; // [rsp+80h] [rbp-108h]
  __m128 v83; // [rsp+90h] [rbp-F8h]
  float v84; // [rsp+A0h] [rbp-E8h]
  float v85; // [rsp+A4h] [rbp-E4h]
  float v86; // [rsp+A8h] [rbp-E0h]
  __m128 v87; // [rsp+B0h] [rbp-D8h]
  __m128 v88; // [rsp+C0h] [rbp-C8h]
  __m128 v89; // [rsp+D0h] [rbp-B8h]
  __m128 v90; // [rsp+E0h] [rbp-A8h]
  __m128 v91; // [rsp+F0h] [rbp-98h]
  __m128 v92; // [rsp+100h] [rbp-88h]
  __m128 v93; // [rsp+110h] [rbp-78h]
  __m128 v94; // [rsp+120h] [rbp-68h]
  __m128 v95; // [rsp+130h] [rbp-58h]
  __m128 v96; // [rsp+140h] [rbp-48h]
  __m128 v97; // [rsp+150h] [rbp-38h]
  G3D::Vector3 v98; // 0:kr10_12.12

  v6 = 0;
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactPoints, 0, 0);
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactNormals, 0, 0);
  v7 = box->_extent.y * 0.5;
  v8 = 0.5 * box->_extent.z;
  v84 = box->_extent.x * 0.5;
  v85 = v7;
  v86 = v8;
  *(_OWORD *)&v77.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v77.rotation.elt[1][1] = 0x3F800000u;
  v77.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v77.translation.x, (__m128)0LL);
  v77.translation.z = 0.0;
  G3D::Box::getLocalFrame(box, &v77);
  x_low = (__m128)LODWORD(sphere->center.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - v77.translation.x;
  y_low = (__m128)LODWORD(sphere->center.y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - v77.translation.y;
  z_low = (__m128)LODWORD(sphere->center.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - v77.translation.z;
  v95 = *(__m128 *)&v77.rotation.elt[0][0];
  v11 = (__m128)*(unsigned __int64 *)&v77.rotation.elt[1][0];
  v12 = (__m128)*(unsigned __int64 *)&v77.rotation.elt[2][0];
  v13 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)*(unsigned __int64 *)&v77.rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), (__m128)*(unsigned __int64 *)&v77.rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), *(__m128 *)&v77.rotation.elt[0][0])));
  v14 = (__m128)LODWORD(v77.rotation.elt[0][2]);
  v15 = (__m128)LODWORD(v77.rotation.elt[1][2]);
  v16 = v77.rotation.elt[2][2];
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v77.rotation.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * v77.rotation.elt[1][2])
                            + (float)(x_low.m128_f32[0] * v77.rotation.elt[0][2]));
  v18 = (__m128)LODWORD(v84);
  v19 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)LODWORD(v84));
  v20 = v19;
  v20.m128_f32[0] = v19.m128_f32[0] - v13.m128_f32[0];
  v21 = v13;
  v21.m128_f32[0] = v13.m128_f32[0] - v84;
  y_low.m128_i32[0] = fabs(v13.m128_f32[0] - v84);
  v22 = _mm_cmplt_ss(_mm_and_ps(v20, (__m128)xmmword_3E5B40), y_low);
  v23 = _mm_and_ps(v22, v20);
  v24 = 0;
  v25 = _mm_shuffle_ps(v13, v13, 229);
  _mm_storel_ps((double *)&pt.x, v13);
  LODWORD(pt.z) = z_low.m128_i32[0];
  *(_QWORD *)&v79.x = 0;
  v79.z = 0.0;
  v26 = _mm_andnot_ps(v22, v21);
  v92.m128_f32[0] = v16;
  v94 = v12;
  v93 = v11;
  if ( (float)(v19.m128_f32[0] - v13.m128_f32[0]) < 0.0 )
  {
    if ( v21.m128_f32[0] >= 0.0 )
    {
      LODWORD(v79.x) = v18.m128_i32[0];
      v6 = 1;
      v90 = (__m128)0x3F800000u;
      v24 = 0;
      v87 = v18;
      goto LABEL_10;
    }
    v87 = 0;
    v24 = (__m128)0x3F800000u;
    goto LABEL_8;
  }
  if ( v21.m128_f32[0] >= 0.0 )
  {
    v87 = 0;
LABEL_8:
    v27 = 0;
    goto LABEL_9;
  }
  v87 = v19;
  LODWORD(v79.x) = v19.m128_i32[0];
  v6 = 1;
  v27 = (__m128)0xBF800000;
LABEL_9:
  v90 = v27;
LABEL_10:
  v28 = _mm_or_ps(v26, v23);
  v29 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)LODWORD(v85));
  v30 = v29;
  v29.m128_f32[0] = v29.m128_f32[0] - v25.m128_f32[0];
  v31 = v25;
  v31.m128_f32[0] = v25.m128_f32[0] - v85;
  v32.m128_i32[0] = fabs(v25.m128_f32[0] - v85);
  v33 = _mm_cmplt_ss(_mm_and_ps(v29, (__m128)xmmword_3E5B40), v32);
  v88 = _mm_or_ps(_mm_andnot_ps(v33, v31), _mm_and_ps(v33, v29));
  v34 = 0;
  v82 = v28;
  v91 = v14;
  v96 = v15;
  if ( v29.m128_f32[0] < 0.0 )
  {
    v30 = 0;
    if ( v31.m128_f32[0] >= 0.0 )
    {
      v79.y = v85;
      ++v6;
      v89 = (__m128)0x3F800000u;
      v34 = 0;
      v30 = (__m128)LODWORD(v85);
      goto LABEL_19;
    }
    v34 = (__m128)0x3F800000u;
    goto LABEL_17;
  }
  if ( v31.m128_f32[0] >= 0.0 )
  {
    v30 = 0;
LABEL_17:
    v35 = 0;
    goto LABEL_18;
  }
  LODWORD(v79.y) = v30.m128_i32[0];
  ++v6;
  v35 = (__m128)0xBF800000;
LABEL_18:
  v89 = v35;
LABEL_19:
  v36 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)LODWORD(v86));
  v37 = v36;
  v37.m128_f32[0] = v36.m128_f32[0] - z_low.m128_f32[0];
  v38 = z_low;
  v38.m128_f32[0] = z_low.m128_f32[0] - v86;
  v39 = _mm_cmplt_ss(_mm_and_ps(v37, (__m128)xmmword_3E5B40), _mm_and_ps((__m128)xmmword_3E5B40, v38));
  v40 = _mm_or_ps(_mm_andnot_ps(v39, v38), _mm_and_ps(v39, v37));
  v41 = 0.0;
  if ( (float)(v36.m128_f32[0] - z_low.m128_f32[0]) >= 0.0 )
  {
    if ( v38.m128_f32[0] >= 0.0 )
    {
      v36 = 0;
      v42 = 0;
    }
    else
    {
      LODWORD(v79.z) = v36.m128_i32[0];
      ++v6;
      v42 = (__m128)0xBF800000;
    }
  }
  else
  {
    v42 = 0;
    if ( v38.m128_f32[0] < 0.0 )
    {
      v36 = 0;
      v43 = (__m128)0x3F800000u;
      v41 = 1.0;
      goto LABEL_27;
    }
    v36 = (__m128)LODWORD(v86);
    v79.z = v86;
    ++v6;
    v42 = (__m128)0x3F800000u;
    v41 = 0.0;
  }
  v43 = (__m128)0x3F800000u;
LABEL_27:
  v44 = fmaxf(0.0, v82.m128_f32[0]);
  v45 = fmaxf(0.0, v88.m128_f32[0]);
  v46 = fmaxf(0.0, v40.m128_f32[0]);
  radius = sphere->radius;
  v83.m128_f32[0] = (float)(v46 * v46) + (float)((float)(v45 * v45) + (float)(v44 * v44));
  if ( v83.m128_f32[0] <= (float)(radius * radius) )
  {
    switch ( v6 )
    {
      case 0:
        v83 = v40;
        G3D::Array<G3D::Vector3,10,32ul>::append(contactPoints, &sphere->center);
        if ( v82.m128_f32[0] <= v88.m128_f32[0] )
        {
          if ( v88.m128_f32[0] > v83.m128_f32[0] )
          {
            if ( pt.y <= 0.0 )
            {
              v76 = (float)(0.0 * v77.rotation.elt[2][2])
                  + (float)((float)(v77.rotation.elt[2][0] * 0.0) + v77.rotation.elt[2][1]);
              _mm_storel_ps(
                (double *)&v78,
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2])),
                    (__m128)0LL),
                  _mm_add_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1])),
                    _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0])),
                      (__m128)0LL))));
              v78._point.x = v76;
            }
            else
            {
              v71 = (float)((float)(v77.rotation.elt[2][0] * -0.0) - v77.rotation.elt[2][1])
                  - (float)(0.0 * v77.rotation.elt[2][2]);
              _mm_storel_ps(
                (double *)&v78,
                _mm_sub_ps(
                  _mm_sub_ps(
                    _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0])),
                      (__m128)xmmword_3E6E00),
                    _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1]))),
                  _mm_mul_ps(
                    (__m128)0LL,
                    _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2])))));
              v78._point.x = v71;
            }
            G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, (const G3D::Vector3 *)&v78);
            v74 = v88.m128_f32[0];
            return -v74;
          }
        }
        else if ( v82.m128_f32[0] > v83.m128_f32[0] )
        {
          if ( pt.x <= 0.0 )
          {
            v75 = (float)(0.0 * v77.rotation.elt[2][2])
                + (float)((float)(v77.rotation.elt[2][1] * 0.0) + v77.rotation.elt[2][0]);
            _mm_storel_ps(
              (double *)&v78,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2])),
                  (__m128)0LL),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1])),
                    (__m128)0LL),
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0])))));
            v78._point.x = v75;
          }
          else
          {
            v49 = (float)((float)(v77.rotation.elt[2][1] * -0.0) - v77.rotation.elt[2][0])
                - (float)(0.0 * v77.rotation.elt[2][2]);
            _mm_storel_ps(
              (double *)&v78,
              _mm_sub_ps(
                _mm_sub_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1])),
                    (__m128)xmmword_3E6E00),
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0]))),
                _mm_mul_ps(
                  (__m128)0LL,
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2])))));
            v78._point.x = v49;
          }
          G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, (const G3D::Vector3 *)&v78);
          v74 = v82.m128_f32[0];
          return -v74;
        }
        if ( pt.z <= 0.0 )
        {
          v73 = (float)((float)(0.0 * v77.rotation.elt[2][1]) + (float)(v77.rotation.elt[2][0] * 0.0))
              + v77.rotation.elt[2][2];
          _mm_storel_ps(
            (double *)&v78,
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2])),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1])),
                  (__m128)0LL),
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0])),
                  (__m128)0LL))));
          v78._point.x = v73;
        }
        else
        {
          v72 = (float)((float)(v77.rotation.elt[2][1] * -0.0) - (float)(0.0 * v77.rotation.elt[2][0]))
              - v77.rotation.elt[2][2];
          _mm_storel_ps(
            (double *)&v78,
            _mm_sub_ps(
              _mm_sub_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1])),
                  (__m128)xmmword_3E6E00),
                _mm_mul_ps(
                  (__m128)0LL,
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0])))),
              _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2]))));
          v78._point.x = v72;
        }
        G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, (const G3D::Vector3 *)&v78);
        v74 = v83.m128_f32[0];
        return -v74;
      case 1:
        v61 = (__m128i)_mm_xor_ps(v90, *(__m128 *)&stru_3E4970.x);
        v62 = _mm_add_ps(
                _mm_mul_ps(
                  (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v42), 80),
                  _mm_unpacklo_ps(v91, v96)),
                _mm_add_ps(
                  _mm_mul_ps(
                    (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v89, *(__m128 *)&stru_3E4970.x), 80),
                    _mm_shuffle_ps(_mm_shuffle_ps(v93, v95, 17), v95, 226)),
                  _mm_mul_ps((__m128)_mm_shuffle_epi32(v61, 80), _mm_unpacklo_ps(v95, v93))));
        *(float *)v61.m128i_i32 = (float)((float)(*(float *)v61.m128i_i32 * v94.m128_f32[0])
                                        - (float)(_mm_shuffle_ps(v94, v94, 229).m128_f32[0] * v89.m128_f32[0]))
                                - (float)(v92.m128_f32[0] * v42.m128_f32[0]);
        _mm_storel_ps((double *)&v78, v62);
        LODWORD(v78._point.x) = v61.m128i_i32[0];
        G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, (const G3D::Vector3 *)&v78);
        radius_low = (__m128)LODWORD(sphere->radius);
        v64 = sphere->radius - fsqrt(v83.m128_f32[0]);
        *(double *)v82.m128_u64 = v64;
        radius_low.m128_f32[0] = radius_low.m128_f32[0] - v64;
        v65 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)&sphere->center.x,
                _mm_mul_ps(_mm_shuffle_ps(radius_low, radius_low, 224), (__m128)(unsigned __int64)v78._vptr$Line));
        radius_low.m128_f32[0] = (float)(radius_low.m128_f32[0] * v78._point.x) + sphere->center.z;
        _mm_storel_ps((double *)&value.x, v65);
        LODWORD(value.z) = radius_low.m128_i32[0];
        G3D::Array<G3D::Vector3,10,32ul>::append(contactPoints, &value);
        return *(double *)v82.m128_u64;
      case 2:
        v82.m128_f32[0] = radius;
        v50 = fsqrt(
                (float)(v41 * v41)
              + (float)((float)(v34.m128_f32[0] * v34.m128_f32[0]) + (float)(v24.m128_f32[0] * v24.m128_f32[0])));
        v51.m128_u64[1] = v43.m128_u64[1];
        v24.m128_f32[0] = v24.m128_f32[0] * (float)(v43.m128_f32[0] / v50);
        v34.m128_f32[0] = v34.m128_f32[0] * (float)(v43.m128_f32[0] / v50);
        v52 = (float)(v43.m128_f32[0] / v50) * v41;
        v78._vptr$Line = (int (**)(void))&edgeLine1;
        v78._point = v79;
        v53 = fsqrt(
                (float)(v52 * v52)
              + (float)((float)(v34.m128_f32[0] * v34.m128_f32[0]) + (float)(v24.m128_f32[0] * v24.m128_f32[0])));
        v24.m128_f32[0] = v24.m128_f32[0] * (float)(v43.m128_f32[0] / v53);
        v34.m128_f32[0] = v34.m128_f32[0] * (float)(v43.m128_f32[0] / v53);
        _mm_storel_ps((double *)&v78._direction.x, _mm_unpacklo_ps(v24, v34));
        v78._direction.z = (float)(v43.m128_f32[0] / v53) * v52;
        v98 = G3D::Line::closestPoint(&v78, &pt);
        v51.m128_i32[0] = LODWORD(v98.x);
        v51.m128_i32[1] = LODWORD(v98.y);
        v43.m128_i32[0] = LODWORD(v98.z);
        v91 = v51;
        v54 = v51;
        v54.m128_f32[0] = v98.x - pt.x;
        v92 = _mm_shuffle_ps(v51, v51, 229);
        v55 = v92;
        v55.m128_f32[0] = v92.m128_f32[0] - pt.y;
        v88 = v43;
        v56 = v43;
        v56.m128_f32[0] = v98.z - pt.z;
        v57 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v56, v56, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v55, v55, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v54, v54, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0])))));
        v56.m128_f32[0] = (float)((float)(v98.z - pt.z) * v77.rotation.elt[2][2])
                        + (float)((float)((float)(v92.m128_f32[0] - pt.y) * v77.rotation.elt[2][1])
                                + (float)((float)(v98.x - pt.x) * v77.rotation.elt[2][0]));
        v54.m128_f32[0] = _mm_shuffle_ps(v57, v57, 229).m128_f32[0];
        v58 = fsqrt(
                (float)(v56.m128_f32[0] * v56.m128_f32[0])
              + (float)((float)(v54.m128_f32[0] * v54.m128_f32[0]) + (float)(v57.m128_f32[0] * v57.m128_f32[0])));
        v59 = (__m128)0x3F800000u;
        v59.m128_f32[0] = 1.0 / v58;
        _mm_storel_ps((double *)&value.x, _mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), v57));
        value.z = v56.m128_f32[0] * (float)(1.0 / v58);
        G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, &value);
        v57.m128_f32[0] = (float)((float)(v88.m128_f32[0] * v77.rotation.elt[2][2])
                                + (float)((float)(v92.m128_f32[0] * v77.rotation.elt[2][1])
                                        + (float)(v77.rotation.elt[2][0] * v91.m128_f32[0])))
                        + v77.translation.z;
        _mm_storel_ps(
          (double *)&value.x,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v77.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v88, v88, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v91, v91, 229),
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v91, v91, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0])))))));
        LODWORD(value.z) = v57.m128_i32[0];
        G3D::Array<G3D::Vector3,10,32ul>::append(contactPoints, &value);
        return v82.m128_f32[0] - fsqrt(v83.m128_f32[0]);
      case 3:
        v66 = v87;
        v66.m128_f32[0] = v87.m128_f32[0] - v13.m128_f32[0];
        v67 = v30;
        v67.m128_f32[0] = v30.m128_f32[0] - v25.m128_f32[0];
        v97 = v36;
        v36.m128_f32[0] = v36.m128_f32[0] - z_low.m128_f32[0];
        v68 = (float)((float)(_mm_shuffle_ps(v94, v94, 229).m128_f32[0] * (float)(v30.m128_f32[0] - v25.m128_f32[0]))
                    + (float)(v94.m128_f32[0] * (float)(v87.m128_f32[0] - v13.m128_f32[0])))
            + (float)(v92.m128_f32[0] * v36.m128_f32[0]);
        _mm_storel_ps(
          (double *)&v78,
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), _mm_unpacklo_ps(v91, v96)),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v67, v67, 224), _mm_shuffle_ps(_mm_shuffle_ps(v93, v95, 17), v95, 226)),
              _mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), _mm_unpacklo_ps(v95, v93)))));
        v78._point.x = v68;
        v82 = v30;
        G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, (const G3D::Vector3 *)&v78);
        v69 = (float)((float)(v97.m128_f32[0] * v77.rotation.elt[2][2])
                    + (float)((float)(v82.m128_f32[0] * v77.rotation.elt[2][1])
                            + (float)(v87.m128_f32[0] * v77.rotation.elt[2][0])))
            + v77.translation.z;
        _mm_storel_ps(
          (double *)&v78,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v77.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v97, v97, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][2]), (__m128)LODWORD(v77.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v82, v82, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][1]), (__m128)LODWORD(v77.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v87, v87, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v77.rotation.elt[0][0]), (__m128)LODWORD(v77.rotation.elt[1][0])))))));
        v78._point.x = v69;
        G3D::Array<G3D::Vector3,10,32ul>::append(contactPoints, (const G3D::Vector3 *)&v78);
        return sphere->radius - fsqrt(v83.m128_f32[0]);
      default:
        return -1.0;
    }
  }
  return -1.0;
}


// Address: 0x2101c80 | Name: _ZN3G3D18CollisionDetection41penetrationDepthForFixedSphereFixedSphereERKNS_6SphereES3_RNS_5ArrayINS_7Vector3ELi10ELm32EEES7_
float __fastcall G3D::CollisionDetection::penetrationDepthForFixedSphereFixedSphere(
        const G3D::Sphere *sphereA,
        const G3D::Sphere *sphereB,
        G3D::Array<G3D::Vector3,10,32> *contactPoints,
        G3D::Array<G3D::Vector3,10,32> *contactNormals)
{
  __m128 v6; // xmm0
  float v7; // xmm4_4
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  double v10; // xmm2_8
  __m128 v11; // xmm0
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v15; // [rsp+4h] [rbp-54h]
  double v16; // [rsp+8h] [rbp-50h]
  G3D::Vector3 v17; // [rsp+10h] [rbp-48h] BYREF
  G3D::Vector3 value; // [rsp+20h] [rbp-38h] BYREF
  __m128 v19; // [rsp+30h] [rbp-28h]

  v6 = _mm_sub_ps((__m128)*(unsigned __int64 *)&sphereB->center.x, (__m128)*(unsigned __int64 *)&sphereA->center.x);
  v7 = sphereB->center.z - sphereA->center.z;
  v8 = _mm_mul_ps(v6, v6);
  v8.m128_f32[0] = fsqrt((float)(v7 * v7) + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0]));
  v16 = v8.m128_f32[0] - (float)(sphereA->radius + sphereB->radius);
  v9 = (__m128)0x3F800000u;
  v9.m128_f32[0] = 1.0 / v8.m128_f32[0];
  v19 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v6);
  LODWORD(v17.x) = v19.m128_i32[0];
  LODWORD(v17.y) = _mm_shuffle_ps(v19, v19, 229).m128_u32[0];
  v15 = v7 * (float)(1.0 / v8.m128_f32[0]);
  v17.z = v15;
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactPoints, 0, 0);
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactNormals, 0, 0);
  v10 = v16;
  if ( v16 <= -0.0 )
  {
    v11 = 0;
    v11.m128_f32[0] = 0.5 * v16 + sphereA->radius;
    v12 = (float)(v15 * v11.m128_f32[0]) + sphereA->center.z;
    _mm_storel_ps(
      (double *)&value.x,
      _mm_add_ps((__m128)*(unsigned __int64 *)&sphereA->center.x, _mm_mul_ps(v19, _mm_shuffle_ps(v11, v11, 224))));
    value.z = v12;
    G3D::Array<G3D::Vector3,10,32ul>::append(contactPoints, &value);
    G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, &v17);
    v10 = v16;
  }
  v13 = v10;
  return -v13;
}


// Address: 0x2101de0 | Name: _ZN3G3D18CollisionDetection40penetrationDepthForFixedSphereFixedPlaneERKNS_6SphereERKNS_5PlaneERNS_5ArrayINS_7Vector3ELi10ELm32EEESA_
float __fastcall G3D::CollisionDetection::penetrationDepthForFixedSphereFixedPlane(
        const G3D::Sphere *sphereA,
        const G3D::Plane *planeB,
        G3D::Array<G3D::Vector3,10,32> *contactPoints,
        G3D::Array<G3D::Vector3,10,32> *contactNormals)
{
  __m128 v6; // xmm3
  __m128d v7; // xmm2
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  G3D::Vector3 n; // [rsp+8h] [rbp-60h] BYREF
  G3D::Vector3 value; // [rsp+18h] [rbp-50h] BYREF
  double d; // [rsp+28h] [rbp-40h] BYREF
  __m128d v14; // [rsp+30h] [rbp-38h]
  __m128d v15; // [rsp+40h] [rbp-28h]

  *(_QWORD *)&n.x = 0;
  n.z = 0.0;
  G3D::Plane::getEquation(planeB, &n, &d);
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&n.y, (__m128)*(unsigned __int64 *)&sphereA->center.y);
  v7 = 0;
  v7.m128d_f64[0] = (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
                          + (float)((float)(sphereA->center.x * n.x) + v6.m128_f32[0]))
                  + d
                  - sphereA->radius;
  v15 = v7;
  v14 = _mm_xor_pd(_mm_unpacklo_pd((__m128d)0x8000000000000000LL, (__m128d)0x8000000000000000LL), v7);
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactPoints, 0, 0);
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactNormals, 0, 0);
  if ( v15.m128d_f64[0] <= -0.0 )
  {
    v8 = 0;
    v8.m128_f32[0] = v14.m128d_f64[0] - sphereA->radius;
    v9 = _mm_add_ps(
           (__m128)*(unsigned __int64 *)&sphereA->center.x,
           _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&n.x));
    v8.m128_f32[0] = (float)(v8.m128_f32[0] * n.z) + sphereA->center.z;
    _mm_storel_ps((double *)&value.x, v9);
    LODWORD(value.z) = v8.m128_i32[0];
    G3D::Array<G3D::Vector3,10,32ul>::append(contactPoints, &value);
    G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, &n);
  }
  return v14.m128d_f64[0];
}


// Address: 0x2101f20 | Name: _ZN3G3D18CollisionDetection37penetrationDepthForFixedBoxFixedPlaneERKNS_3BoxERKNS_5PlaneERNS_5ArrayINS_7Vector3ELi10ELm32EEESA_
float __fastcall G3D::CollisionDetection::penetrationDepthForFixedBoxFixedPlane(
        const G3D::Box *box,
        const G3D::Plane *plane,
        G3D::Array<G3D::Vector3,10,32> *contactPoints,
        G3D::Array<G3D::Vector3,10,32> *contactNormals)
{
  __int64 v6; // rbp
  float v7; // xmm0_4
  __m128i v8; // xmm5
  __m128 v9; // xmm2
  __int128 v10; // xmm3
  float v11; // xmm1_4
  float v12; // xmm3_4
  G3D::Vector3 n; // [rsp+8h] [rbp-80h] BYREF
  float v15; // [rsp+14h] [rbp-74h]
  G3D::Vector3 v16; // [rsp+18h] [rbp-70h] BYREF
  G3D::Vector3 value; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-50h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h]

  *(_QWORD *)&n.x = 0;
  n.z = 0.0;
  G3D::Plane::getEquation(plane, &n, (double *)&v18);
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactPoints, 0, 0);
  G3D::Array<G3D::Vector3,10,32ul>::resize(contactNormals, 0, 0);
  v6 = 8;
  v7 = G3D::finf();
  do
  {
    v8 = _mm_cvtsi32_si128(*(_DWORD *)((char *)&box->_corner[0].x + v6));
    *(_QWORD *)&value.x = *(_QWORD *)((char *)box->_corner + v6 - 8);
    LODWORD(value.z) = _mm_cvtsi128_si32(v8);
    v9 = _mm_mul_ps(
           (__m128)_mm_unpacklo_epi32(_mm_cvtsi32_si128(LODWORD(value.y)), v8),
           (__m128)*(unsigned __int64 *)&n.y);
    v10 = v18;
    *(float *)&v10 = *(double *)&v18;
    *(float *)&v10 = *(float *)&v10
                   + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + (float)((float)(value.x * n.x) + v9.m128_f32[0]));
    if ( *(float *)&v10 <= 0.0 )
    {
      v15 = v7;
      v19 = v10;
      G3D::Array<G3D::Vector3,10,32ul>::append(contactPoints, &value);
      v11 = -n.z;
      _mm_storel_ps((double *)&v16.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&n.x, *(__m128 *)&stru_3E4970.x));
      v16.z = v11;
      G3D::Array<G3D::Vector3,10,32ul>::append(contactNormals, &v16);
      LODWORD(v10) = v19;
      v7 = v15;
    }
    v12 = fminf(*(float *)&v10, v7);
    v6 += 12;
    v7 = v12;
  }
  while ( v6 != 104 );
  return -v12;
}


// Address: 0x2102070 | Name: _ZN3G3D18CollisionDetection37collisionTimeForMovingPointFixedPlaneERKNS_7Vector3ES3_RKNS_5PlaneERS1_S7_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingPointFixedPlane(
        const G3D::Vector3 *point,
        const G3D::Vector3 *velocity,
        const G3D::Plane *plane,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  __m128 v7; // xmm2
  float v8; // xmm1_4
  __m128 v9; // xmm2
  __m128d v10; // xmm4
  __m128i v11; // xmm0
  __m128d v12; // xmm0
  float v13; // xmm2_4
  __m128 v14; // xmm0
  float v15; // xmm1_4
  G3D::Vector3 n; // [rsp+8h] [rbp-80h] BYREF
  float v18; // [rsp+18h] [rbp-70h]
  float v19; // [rsp+1Ch] [rbp-6Ch]
  unsigned __int64 d; // [rsp+20h] [rbp-68h] BYREF
  double v21; // [rsp+28h] [rbp-60h]
  __m128i v22; // [rsp+30h] [rbp-58h]
  __m128d v23; // [rsp+40h] [rbp-48h]
  __m128 v24; // [rsp+50h] [rbp-38h]

  *(_QWORD *)&n.x = 0;
  n.z = 0.0;
  G3D::Plane::getEquation(plane, &n, (double *)&d);
  v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&point->y, (__m128)*(unsigned __int64 *)&n.y);
  v8 = (float)(point->x * n.x) + v7.m128_f32[0];
  v9 = _mm_shuffle_ps(v7, v7, 229);
  *(double *)v9.m128_u64 = (float)(v9.m128_f32[0] + v8);
  v10 = (__m128d)d;
  if ( *(double *)&d + *(double *)v9.m128_u64 == 0.0 )
    goto LABEL_6;
  v19 = n.x * velocity->x;
  v18 = velocity->y * n.y;
  v11 = _mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&n.y, 229);
  *(float *)v11.m128i_i32 = *(float *)v11.m128i_i32 * velocity->z;
  v22 = v11;
  v10.m128d_f64[0] = *(double *)&d + *(double *)v9.m128_u64;
  v23 = _mm_and_pd(v10, (__m128d)xmmword_3E49C0);
  v12 = (__m128d)0x3FF0000000000000uLL;
  v21 = v23.m128d_f64[0] + 1.0;
  v24 = v9;
  v12.m128d_f64[0] = G3D::inf();
  v12.m128d_f64[0] = _mm_cmpeq_sd(v12, (__m128d)*(unsigned __int64 *)&v21).m128d_f64[0];
  if ( COERCE_DOUBLE(
         *(_QWORD *)&v12.m128d_f64[0] & 0x3EE4F8B580000000LL
       | ~*(_QWORD *)&v12.m128d_f64[0] & COERCE_UNSIGNED_INT64(v21 * 0.000009999999747378752)) >= v23.m128d_f64[0] )
  {
LABEL_6:
    *location = *point;
    *outNormal = n;
    v14.m128_i32[0] = 0;
  }
  else
  {
    v13 = (float)(v19 + v18) + *(float *)v22.m128i_i32;
    if ( v13 < 0.0
      && (v14 = 0, v14.m128_f32[0] = -(*(double *)v24.m128_u64 + *(double *)&d) / v13, v14.m128_f32[0] >= 0.0) )
    {
      v15 = (float)(velocity->z * v14.m128_f32[0]) + point->z;
      _mm_storel_ps(
        (double *)&location->x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&point->x,
          _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&velocity->x)));
      location->z = v15;
      *outNormal = n;
    }
    else
    {
      *(_QWORD *)&location->x = 0x7F8000007F800000LL;
      location->z = INFINITY;
      v14.m128_f32[0] = G3D::finf();
    }
  }
  return v14.m128_f32[0];
}


// Address: 0x2102520 | Name: _ZN3G3D18CollisionDetection38collisionTimeForMovingPointFixedSphereERKNS_7Vector3ES3_RKNS_6SphereERS1_S7_b
float __fastcall G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
        const G3D::Vector3 *point,
        const G3D::Vector3 *velocity,
        const G3D::Sphere *sphere,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal,
        bool solid)
{
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm1_4
  __m128 v12; // xmm3
  __m128 v13; // xmm0
  __m128 v14; // xmm12
  __m128 v15; // xmm0
  float z; // xmm10_4
  float v17; // xmm8_4
  __m128 v18; // xmm9
  __m128 v19; // xmm0
  __m128 v20; // xmm2
  __m128 v21; // xmm0
  __m128 v22; // xmm2
  float v23; // xmm5_4
  __m128 v24; // xmm4
  __m128 v25; // xmm6
  __m128 v26; // xmm0
  float v27; // xmm3_4
  __m128 v28; // xmm6
  __m128 radius_low; // xmm7
  float v30; // xmm3_4
  __m128 v31; // xmm1
  __m128 v32; // xmm7
  __m128 v33; // xmm2
  float v34; // xmm11_4
  __m128 v35; // xmm2
  float v36; // xmm11_4
  float v37; // xmm3_4

  if ( solid && G3D::Sphere::contains(sphere, point) )
  {
    *location = *point;
    v9 = point->z - sphere->center.z;
    v13 = _mm_sub_ps((__m128)*(unsigned __int64 *)&point->x, (__m128)*(unsigned __int64 *)&sphere->center.x);
    v10 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
    v11 = fsqrt((float)(v9 * v9) + (float)((float)(v10 * v10) + (float)(v13.m128_f32[0] * v13.m128_f32[0])));
    v12 = (__m128)0x3F800000u;
    v12.m128_f32[0] = 1.0 / v11;
    _mm_storel_ps((double *)&outNormal->x, _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v13));
    outNormal->z = v9 * (float)(1.0 / v11);
    v13.m128_i32[0] = 0;
  }
  else
  {
    v14 = (__m128)*(unsigned __int64 *)&velocity->x;
    v15 = _mm_mul_ps(v14, v14);
    z = velocity->z;
    v17 = fsqrt((float)(z * z) + (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0]));
    v18 = (__m128)0x3F800000u;
    v19 = (__m128)0x3F800000u;
    v19.m128_f32[0] = 1.0 / v17;
    v20 = (__m128)_mm_shuffle_epi32((__m128i)v14, 229);
    v21 = _mm_mul_ps(
            _mm_shuffle_ps(v19, v19, 224),
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(z), v20, 0), v20, 226));
    v22 = (__m128)*(unsigned __int64 *)&point->x;
    radius_low = (__m128)LODWORD(sphere->radius);
    v23 = sphere->center.x - v22.m128_f32[0];
    v24 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
    v25 = _mm_sub_ps(
            (__m128)*(unsigned __int64 *)&sphere->center.y,
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(point->z), v24, 0), v24, 226));
    v26 = _mm_mul_ps(v21, v25);
    v27 = (float)((float)(COERCE_FLOAT(*(_QWORD *)&velocity->x) * (float)(1.0 / v17)) * v23) + v26.m128_f32[0];
    v13 = _mm_shuffle_ps(v26, v26, 229);
    v13.m128_f32[0] = v13.m128_f32[0] + v27;
    v28 = _mm_mul_ps(v25, v25);
    v28.m128_f32[0] = _mm_shuffle_ps(v28, v28, 229).m128_f32[0] + (float)((float)(v23 * v23) + v28.m128_f32[0]);
    radius_low.m128_f32[0] = radius_low.m128_f32[0] * radius_low.m128_f32[0];
    if ( (v13.m128_f32[0] >= 0.0 || v28.m128_f32[0] <= radius_low.m128_f32[0])
      && (v30 = v28.m128_f32[0] - (float)(v13.m128_f32[0] * v13.m128_f32[0]), v30 <= radius_low.m128_f32[0]) )
    {
      v31 = radius_low;
      v31.m128_f32[0] = fsqrt(radius_low.m128_f32[0] - v30);
      v32 = _mm_cmplt_ss(radius_low, v28);
      v13.m128_f32[0] = (float)(v13.m128_f32[0]
                              + COERCE_FLOAT(
                                  v32.m128_i32[0] & COERCE_UNSIGNED_INT(-v31.m128_f32[0])
                                | _mm_andnot_ps(v32, v31).m128_u32[0]))
                      / v17;
      v33 = _mm_add_ps(v22, _mm_mul_ps(v14, _mm_shuffle_ps(v13, v13, 224)));
      v34 = point->z + (float)(z * v13.m128_f32[0]);
      _mm_storel_ps((double *)&location->x, v33);
      location->z = v34;
      v35 = _mm_sub_ps(v33, (__m128)*(unsigned __int64 *)&sphere->center.x);
      v36 = v34 - sphere->center.z;
      v37 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0];
      v18.m128_f32[0] = 1.0
                      / fsqrt((float)(v36 * v36) + (float)((float)(v37 * v37)
                                                         + (float)(v35.m128_f32[0] * v35.m128_f32[0])));
      _mm_storel_ps((double *)&outNormal->x, _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v35));
      outNormal->z = v36 * v18.m128_f32[0];
    }
    else
    {
      *(_QWORD *)&location->x = 0x7F8000007F800000LL;
      location->z = INFINITY;
      v13.m128_f32[0] = G3D::finf();
    }
  }
  return v13.m128_f32[0];
}


// Address: 0x2102780 | Name: _ZN3G3D18CollisionDetection39collisionTimeForMovingSphereFixedSphereERKNS_6SphereERKNS_7Vector3ES3_RS4_S7_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingSphereFixedSphere(
        const G3D::Sphere *movingSphere,
        const G3D::Vector3 *velocity,
        const G3D::Sphere *fixedSphere,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  float v7; // xmm1_4
  __m128 v8; // xmm0
  __m128 v9; // xmm2
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm4_4
  float v13; // xmm7_4
  __m128 v14; // xmm2
  float v15; // xmm3_4
  __m128 v16; // xmm2
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm3_4
  __m128 x_low; // xmm0
  __m128 y_low; // xmm4
  float v23; // xmm1_4
  float y; // xmm1_4
  float z; // xmm4_4
  float radius; // xmm6_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm5_4
  float v30; // xmm6_4
  G3D::Sphere sphere; // [rsp+10h] [rbp-28h] BYREF

  v7 = fixedSphere->center.z - movingSphere->center.z;
  v8 = _mm_sub_ps(
         (__m128)*(unsigned __int64 *)&fixedSphere->center.x,
         (__m128)*(unsigned __int64 *)&movingSphere->center.x);
  v9 = _mm_mul_ps(v8, v8);
  v10 = movingSphere->radius + fixedSphere->radius;
  v11 = (float)(v7 * v7) + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]);
  if ( (float)(v10 * v10) <= v11 )
  {
    sphere.center = fixedSphere->center;
    sphere.radius = v10;
    v13 = G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
            &movingSphere->center,
            velocity,
            &sphere,
            location,
            outNormal,
            0);
    if ( G3D::finf() > v13 )
    {
      y = location->y;
      z = location->z;
      radius = movingSphere->radius;
      v27 = (float)(location->x - fixedSphere->center.x) * radius;
      v28 = (float)(y - fixedSphere->center.y) * radius;
      v29 = (float)(z - fixedSphere->center.z) * radius;
      v30 = 1.0 / fixedSphere->radius;
      location->x = (float)(v27 * v30) + location->x;
      location->y = (float)(v28 * v30) + y;
      location->z = (float)(v30 * v29) + z;
    }
  }
  else
  {
    v12 = fsqrt(v11);
    v13 = 0.0;
    v14 = 0;
    v15 = 0.0;
    if ( v12 >= 0.0000001 )
    {
      if ( v12 >= 1.00001 || v12 <= 0.99998999 )
      {
        v16 = (__m128)0x3F800000u;
        v16.m128_f32[0] = 1.0 / v12;
        v7 = v7 * (float)(1.0 / v12);
        v8 = _mm_mul_ps(v8, _mm_shuffle_ps(v16, v16, 224));
      }
      v14 = v8;
      v15 = v7;
    }
    _mm_storel_ps((double *)&outNormal->x, v14);
    outNormal->z = v15;
    v17 = fixedSphere->radius;
    v18 = v17 * v14.m128_f32[0];
    v19 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] * v17;
    v20 = v15 * v17;
    x_low = (__m128)LODWORD(fixedSphere->center.x);
    y_low = (__m128)LODWORD(fixedSphere->center.y);
    x_low.m128_f32[0] = x_low.m128_f32[0] - v18;
    y_low.m128_f32[0] = y_low.m128_f32[0] - v19;
    v23 = fixedSphere->center.z - v20;
    _mm_storel_ps((double *)&location->x, _mm_unpacklo_ps(x_low, y_low));
    location->z = v23;
  }
  return v13;
}


// Address: 0x2102940 | Name: _ZN3G3D18CollisionDetection35collisionTimeForMovingPointFixedBoxERKNS_7Vector3ES3_RKNS_3BoxERS1_S7_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingPointFixedBox(
        const G3D::Vector3 *point,
        const G3D::Vector3 *velocity,
        const G3D::Box *box,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  float v13; // [rsp+4h] [rbp-A4h]
  G3D::Vector3 v14; // [rsp+8h] [rbp-A0h] BYREF
  G3D::Vector3 v15; // [rsp+18h] [rbp-90h] BYREF
  G3D::Vector3 *v16; // [rsp+28h] [rbp-80h]
  G3D::Box *v17; // [rsp+30h] [rbp-78h]
  G3D::Vector3 *v18; // [rsp+38h] [rbp-70h]
  __int128 v1; // [rsp+40h] [rbp-68h] BYREF
  __int128 v20; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v2_8[4]; // [rsp+60h] [rbp-48h] BYREF

  v16 = location;
  *(_QWORD *)&v15.x = 0;
  v15.z = 0.0;
  v2_8[0] = 0;
  v20 = 0;
  v1 = 0;
  G3D::Box::getFaceCorners(
    box,
    0,
    (G3D::Vector3 *)&v1,
    (G3D::Vector3 *)&v1 + 1,
    (G3D::Vector3 *)((char *)&v20 + 8),
    (G3D::Vector3 *)((char *)v2_8 + 4));
  v13 = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
          point,
          velocity,
          (const G3D::Vector3 *)&v1,
          (const G3D::Vector3 *)&v1 + 1,
          (const G3D::Vector3 *)((char *)&v20 + 8),
          (const G3D::Vector3 *)((char *)v2_8 + 4),
          v16,
          &v15);
  *outNormal = v15;
  *(_QWORD *)&v14.x = 0;
  v14.z = 0.0;
  v17 = (G3D::Box *)box;
  G3D::Box::getFaceCorners(
    box,
    1,
    (G3D::Vector3 *)&v1,
    (G3D::Vector3 *)&v1 + 1,
    (G3D::Vector3 *)((char *)&v20 + 8),
    (G3D::Vector3 *)((char *)v2_8 + 4));
  v18 = (G3D::Vector3 *)point;
  v7 = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
         point,
         velocity,
         (const G3D::Vector3 *)&v1,
         (const G3D::Vector3 *)&v1 + 1,
         (const G3D::Vector3 *)((char *)&v20 + 8),
         (const G3D::Vector3 *)((char *)v2_8 + 4),
         &v14,
         &v15);
  if ( v13 > v7 )
  {
    *outNormal = v15;
    *v16 = v14;
    v13 = v7;
  }
  *(_QWORD *)&v14.x = 0;
  v14.z = 0.0;
  G3D::Box::getFaceCorners(
    v17,
    2,
    (G3D::Vector3 *)&v1,
    (G3D::Vector3 *)&v1 + 1,
    (G3D::Vector3 *)((char *)&v20 + 8),
    (G3D::Vector3 *)((char *)v2_8 + 4));
  v8 = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
         v18,
         velocity,
         (const G3D::Vector3 *)&v1,
         (const G3D::Vector3 *)&v1 + 1,
         (const G3D::Vector3 *)((char *)&v20 + 8),
         (const G3D::Vector3 *)((char *)v2_8 + 4),
         &v14,
         &v15);
  if ( v13 > v8 )
  {
    *outNormal = v15;
    *v16 = v14;
    v13 = v8;
  }
  *(_QWORD *)&v14.x = 0;
  v14.z = 0.0;
  G3D::Box::getFaceCorners(
    v17,
    3,
    (G3D::Vector3 *)&v1,
    (G3D::Vector3 *)&v1 + 1,
    (G3D::Vector3 *)((char *)&v20 + 8),
    (G3D::Vector3 *)((char *)v2_8 + 4));
  v9 = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
         v18,
         velocity,
         (const G3D::Vector3 *)&v1,
         (const G3D::Vector3 *)&v1 + 1,
         (const G3D::Vector3 *)((char *)&v20 + 8),
         (const G3D::Vector3 *)((char *)v2_8 + 4),
         &v14,
         &v15);
  if ( v13 > v9 )
  {
    *outNormal = v15;
    *v16 = v14;
    v13 = v9;
  }
  *(_QWORD *)&v14.x = 0;
  v14.z = 0.0;
  G3D::Box::getFaceCorners(
    v17,
    4,
    (G3D::Vector3 *)&v1,
    (G3D::Vector3 *)&v1 + 1,
    (G3D::Vector3 *)((char *)&v20 + 8),
    (G3D::Vector3 *)((char *)v2_8 + 4));
  v10 = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
          v18,
          velocity,
          (const G3D::Vector3 *)&v1,
          (const G3D::Vector3 *)&v1 + 1,
          (const G3D::Vector3 *)((char *)&v20 + 8),
          (const G3D::Vector3 *)((char *)v2_8 + 4),
          &v14,
          &v15);
  if ( v13 > v10 )
  {
    *outNormal = v15;
    *v16 = v14;
    v13 = v10;
  }
  *(_QWORD *)&v14.x = 0;
  v14.z = 0.0;
  G3D::Box::getFaceCorners(
    v17,
    5,
    (G3D::Vector3 *)&v1,
    (G3D::Vector3 *)&v1 + 1,
    (G3D::Vector3 *)((char *)&v20 + 8),
    (G3D::Vector3 *)((char *)v2_8 + 4));
  v11 = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
          v18,
          velocity,
          (const G3D::Vector3 *)&v1,
          (const G3D::Vector3 *)&v1 + 1,
          (const G3D::Vector3 *)((char *)&v20 + 8),
          (const G3D::Vector3 *)((char *)v2_8 + 4),
          &v14,
          &v15);
  if ( v13 > v11 )
  {
    *outNormal = v15;
    *v16 = v14;
    return v11;
  }
  return v13;
}


// Address: 0x2102d20 | Name: _ZN3G3D18CollisionDetection41collisionTimeForMovingPointFixedRectangleERKNS_7Vector3ES3_S3_S3_S3_S3_RS1_S4_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
        const G3D::Vector3 *point,
        const G3D::Vector3 *velocity,
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2,
        const G3D::Vector3 *v3,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  float result; // xmm0_4
  float v12; // [rsp+Ch] [rbp-5Ch]
  G3D::Plane plane; // [rsp+18h] [rbp-50h] BYREF
  float b[15]; // [rsp+2Ch] [rbp-3Ch] BYREF

  G3D::Plane::Plane(&plane, v0, v1, v2);
  v12 = G3D::CollisionDetection::collisionTimeForMovingPointFixedPlane(point, velocity, &plane, location, outNormal);
  if ( v12 == G3D::finf() )
    return v12;
  if ( G3D::CollisionDetection::isPointInsideTriangle(
         v0,
         v1,
         v2,
         &plane._normal,
         location,
         b,
         G3D::Vector3::Axis::DETECT_AXIS) )
  {
    return v12;
  }
  result = v12;
  if ( !G3D::CollisionDetection::isPointInsideTriangle(
          v2,
          v3,
          v0,
          &plane._normal,
          location,
          b,
          G3D::Vector3::Axis::DETECT_AXIS) )
    return G3D::finf();
  return result;
}


// Address: 0x2102e10 | Name: _ZN3G3D18CollisionDetection37collisionTimeForMovingPointFixedAABoxERKNS_7Vector3ES3_RKNS_5AABoxERS1_RbS7_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingPointFixedAABox(
        const G3D::Vector3 *origin,
        const G3D::Vector3 *dir,
        const G3D::AABox *box,
        G3D::Vector3 *location,
        bool *Inside,
        G3D::Vector3 *normal)
{
  if ( G3D::CollisionDetection::collisionLocationForMovingPointFixedAABox(origin, dir, box, location, Inside, normal) )
    return fsqrt(
             (float)((float)(location->z - origin->z) * (float)(location->z - origin->z))
           + (float)((float)((float)(location->y - origin->y) * (float)(location->y - origin->y))
                   + (float)((float)(location->x - origin->x) * (float)(location->x - origin->x))));
  else
    return G3D::finf();
}


// Address: 0x2102e80 | Name: _ZN3G3D18CollisionDetection41collisionLocationForMovingPointFixedAABoxERKNS_7Vector3ES3_RKNS_5AABoxERS1_RbS7_
bool __fastcall G3D::CollisionDetection::collisionLocationForMovingPointFixedAABox(
        const G3D::Vector3 *origin,
        const G3D::Vector3 *dir,
        const G3D::AABox *box,
        G3D::Vector3 *location,
        bool *Inside,
        G3D::Vector3 *normal)
{
  float x; // eax
  float v7; // xmm0_4
  float v8; // xmm2_4
  char v9; // al
  float v10; // xmm0_4
  float y; // xmm2_4
  float v12; // xmm1_4
  float v13; // eax
  float v14; // xmm1_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  float z; // xmm2_4
  float v18; // xmm3_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  _BOOL8 v23; // rax
  float v24; // xmm1_4
  __int64 v25; // r8
  float v26; // eax
  float v27; // xmm0_4
  float v28; // xmm3_4
  bool result; // al
  float v30; // xmm3_4
  float v31; // xmm0_4
  unsigned __int64 v32; // [rsp+0h] [rbp-10h]
  int v33; // [rsp+8h] [rbp-8h]

  *Inside = 1;
  v32 = 0xBF800000BF800000LL;
  v33 = -1082130432;
  if ( box->lo.x > origin->x )
  {
    location->x = box->lo.x;
    *Inside = 0;
    x = dir->x;
    if ( !LODWORD(dir->x) )
    {
      v10 = -1.0;
      goto LABEL_9;
    }
    v7 = box->lo.x;
    goto LABEL_7;
  }
  v8 = box->hi.x;
  v9 = 1;
  v10 = -1.0;
  if ( origin->x <= v8 )
    goto LABEL_10;
  location->x = v8;
  *Inside = 0;
  x = dir->x;
  if ( LODWORD(dir->x) )
  {
    v7 = box->hi.x;
LABEL_7:
    v10 = (float)(v7 - origin->x) / x;
    *(float *)&v32 = v10;
  }
LABEL_9:
  v9 = 0;
LABEL_10:
  y = origin->y;
  v12 = box->lo.y;
  if ( v12 > y )
  {
    location->y = v12;
    *Inside = 0;
    v13 = dir->y;
    if ( v13 == 0.0 )
    {
      v16 = -1.0;
      goto LABEL_18;
    }
    v14 = box->lo.y;
    goto LABEL_16;
  }
  v15 = box->hi.y;
  v16 = -1.0;
  if ( y <= v15 )
    goto LABEL_19;
  location->y = v15;
  *Inside = 0;
  v13 = dir->y;
  if ( v13 != 0.0 )
  {
    v14 = box->hi.y;
LABEL_16:
    v16 = (float)(v14 - origin->y) / v13;
    *((float *)&v32 + 1) = v16;
  }
LABEL_18:
  v9 = 0;
LABEL_19:
  z = origin->z;
  v18 = box->lo.z;
  if ( v18 <= z )
  {
    v21 = box->hi.z;
    if ( z <= v21 )
    {
      if ( v9 )
      {
        *location = *origin;
        return 0;
      }
    }
    else
    {
      location->z = v21;
      *Inside = 0;
      if ( LODWORD(dir->z) )
      {
        v19 = dir->z;
        v20 = box->hi.z;
        goto LABEL_25;
      }
    }
  }
  else
  {
    location->z = v18;
    *Inside = 0;
    if ( LODWORD(dir->z) )
    {
      v19 = dir->z;
      v20 = box->lo.z;
LABEL_25:
      v22 = (float)(v20 - origin->z) / v19;
      v33 = LODWORD(v22);
      goto LABEL_29;
    }
  }
  v22 = -1.0;
LABEL_29:
  v23 = v16 > v10;
  v24 = *((float *)&v32 + v23);
  v25 = 2;
  if ( v22 <= v24 )
    v25 = v23;
  v26 = *((float *)&v32 + v25);
  if ( v26 < 0.0 )
    return 0;
  v27 = *((float *)&v32 + v25);
  if ( !v25 )
    goto LABEL_36;
  v28 = (float)(dir->x * v26) + origin->x;
  location->x = v28;
  result = 0;
  if ( box->lo.x <= v28 && v28 <= box->hi.x )
  {
    if ( v25 == 1 )
      goto LABEL_38;
LABEL_36:
    v30 = (float)(dir->y * v27) + origin->y;
    location->y = v30;
    if ( box->lo.y <= v30 && v30 <= box->hi.y )
    {
LABEL_38:
      if ( v22 > v24
        || (v31 = (float)(v27 * dir->z) + origin->z, location->z = v31, box->lo.z <= v31) && v31 <= box->hi.z )
      {
        _mm_storel_ps((double *)&normal->x, (__m128)0LL);
        normal->z = 0.0;
        *(&normal->x + v25) = flt_4900F0[*(&dir->x + v25) > 0.0];
        return 1;
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x21030d0 | Name: _ZN3G3D18CollisionDetection22isPointInsideRectangleERKNS_7Vector3ES3_S3_S3_S3_S3_
bool __fastcall G3D::CollisionDetection::isPointInsideRectangle(
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2,
        const G3D::Vector3 *v3,
        const G3D::Vector3 *normal,
        const G3D::Vector3 *point)
{
  bool isPointInsideTriangle; // cl
  bool result; // al
  float b[13]; // [rsp+14h] [rbp-34h] BYREF

  isPointInsideTriangle = G3D::CollisionDetection::isPointInsideTriangle(
                            v0,
                            v1,
                            v2,
                            normal,
                            point,
                            b,
                            G3D::Vector3::Axis::DETECT_AXIS);
  result = 1;
  if ( !isPointInsideTriangle )
    return G3D::CollisionDetection::isPointInsideTriangle(v2, v3, v0, normal, point, b, G3D::Vector3::Axis::DETECT_AXIS);
  return result;
}


// Address: 0x2103140 | Name: _ZN3G3D18CollisionDetection39collisionTimeForMovingPointFixedCapsuleERKNS_7Vector3ES3_RKNS_7CapsuleERS1_S7_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingPointFixedCapsule(
        const G3D::Vector3 *_point,
        const G3D::Vector3 *velocity,
        const G3D::Capsule *capsule,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  __m128 x_low; // xmm0
  __m128 v9; // xmm2
  __m128 v10; // xmm3
  __m128 v11; // xmm1
  __m128 v12; // xmm4
  __m128 v13; // xmm4
  __m128i v14; // xmm1
  __m128 v15; // xmm2
  __m128 v16; // xmm1
  __m128 v17; // xmm3
  __m128 v18; // xmm1
  __m128 v19; // xmm0
  float v20; // xmm11_4
  __m128 v21; // xmm9
  float z; // xmm8_4
  __m128 v23; // xmm5
  __m128 v24; // xmm3
  __m128 v25; // xmm2
  float v26; // xmm14_4
  __m128 z_low; // xmm4
  __m128 v28; // xmm6
  float v29; // xmm4_4
  float v30; // xmm2_4
  float v31; // xmm10_4
  __m128 v32; // xmm1
  float v33; // xmm0_4
  __m128 v34; // xmm3
  float v35; // xmm1_4
  __m128 v36; // xmm6
  float v37; // xmm7_4
  float v38; // xmm2_4
  int v39; // ecx
  float v40; // xmm15_4
  float v41; // xmm13_4
  float v42; // xmm2_4
  float v43; // xmm0_4
  float v44; // xmm6_4
  int v45; // eax
  float v46; // xmm2_4
  float v47; // xmm0_4
  bool v48; // zf
  __m128 v49; // xmm1
  float v50; // xmm1_4
  __m128 v51; // xmm6
  float v52; // xmm2_4
  float v53; // xmm0_4
  double v54; // xmm0_8
  float v55; // xmm0_4
  __m128 v56; // xmm0
  __int64 v57; // rax
  float v58; // xmm1_4
  int v59; // edx
  double v60; // xmm4_8
  __m128 v61; // xmm3
  __m128 v62; // xmm1
  __m128 v63; // xmm0
  __m128 v64; // xmm6
  __m128 v65; // xmm6
  __m128 v66; // xmm0
  float v67; // xmm1_4
  __m128 v68; // xmm2
  float v69; // xmm3_4
  float v70; // xmm1_4
  __m128 v71; // xmm3
  float v72; // xmm0_4
  float v74; // xmm2_4
  float v75; // xmm0_4
  float v76; // xmm2_4
  float v77; // xmm7_4
  float v78; // xmm1_4
  float v79; // xmm1_4
  float v80; // xmm6_4
  float v81; // xmm1_4
  double v82; // xmm0_8
  float v83; // xmm2_4
  float v84; // xmm0_4
  float v85; // xmm0_4
  float v86; // xmm1_4
  float v87; // xmm0_4
  float v88; // xmm11_4
  double v89[2]; // [rsp+0h] [rbp-148h]
  G3D::Vector3 rkW; // [rsp+10h] [rbp-138h] BYREF
  G3D::Vector3 rkV; // [rsp+20h] [rbp-128h] BYREF
  G3D::Vector3 rkU; // [rsp+30h] [rbp-118h] BYREF
  _OWORD v93[2]; // [rsp+40h] [rbp-108h] BYREF
  G3D::Vector3 v94; // [rsp+60h] [rbp-E8h] BYREF
  __m128 v95; // [rsp+70h] [rbp-D8h]
  G3D::Vector3 direction; // [rsp+80h] [rbp-C8h] BYREF
  G3D::Ray v97; // [rsp+90h] [rbp-B8h] BYREF
  __m128 v98; // [rsp+F0h] [rbp-58h]
  __m128 v99; // [rsp+100h] [rbp-48h]
  __m128 v100; // [rsp+110h] [rbp-38h]
  G3D::Vector3 v101; // 0:kr00_12.12

  x_low = (__m128)LODWORD(velocity->x);
  v9 = (__m128)*(unsigned __int64 *)&velocity->y;
  v10 = _mm_mul_ps(v9, v9);
  v11 = 0;
  v11.m128_f32[0] = fsqrt(
                      _mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                    + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + v10.m128_f32[0]));
  v10.m128_i32[0] = 0;
  v12 = _mm_cmpeq_ss(v11, v10);
  v98 = _mm_or_ps(_mm_and_ps(v12, (__m128)0x3F800000u), _mm_andnot_ps(v12, v11));
  x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(1.0 / v98.m128_f32[0]);
  v10.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v9, 229).m128i_i32;
  v9.m128_f32[0] = v9.m128_f32[0] * (float)(1.0 / v98.m128_f32[0]);
  v10.m128_f32[0] = v10.m128_f32[0] * (float)(1.0 / v98.m128_f32[0]);
  _mm_storel_ps((double *)&direction.x, _mm_unpacklo_ps(x_low, v9));
  LODWORD(direction.z) = v10.m128_i32[0];
  memset(v93, 0, 24);
  memset(&v97, 0, 36);
  G3D::Ray::set(&v97, _point, &direction);
  v13 = (__m128)_mm_loadl_epi64((const __m128i *)&capsule->p2);
  v14 = (__m128i)*(unsigned __int64 *)&capsule->p1.x;
  v15 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
  v13.m128_f32[0] = v13.m128_f32[0] - *(float *)v14.m128i_i32;
  v16 = (__m128)_mm_shuffle_epi32(v14, 229);
  v17 = _mm_sub_ps(
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(capsule->p2.z), v15, 0), v15, 226),
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(capsule->p1.z), v16, 0), v16, 226));
  v99 = v13;
  v100 = v17;
  v18 = _mm_unpacklo_ps(v13, v17);
  *(_QWORD *)&rkU.x = 0;
  rkU.z = 0.0;
  *(_QWORD *)&rkV.x = 0;
  rkV.z = 0.0;
  _mm_storel_ps((double *)&rkW.x, v18);
  LODWORD(rkW.z) = _mm_shuffle_ps(v17, v17, 229).m128_u32[0];
  v19 = (__m128)0x358637BDu;
  v19.m128_f32[0] = G3D::Vector3::unitize(&rkW, v18.m128_f32[0]);
  v95 = v19;
  G3D::Vector3::generateOrthonormalBasis(&rkU, &rkV, &rkW, 1);
  v94.x = (float)(rkU.z * v97.m_direction.z)
        + (float)((float)(rkU.y * v97.m_direction.y) + (float)(rkU.x * v97.m_direction.x));
  v94.y = (float)(rkV.z * v97.m_direction.z)
        + (float)((float)(rkV.y * v97.m_direction.y) + (float)(rkV.x * v97.m_direction.x));
  v94.z = (float)(v97.m_direction.z * rkW.z)
        + (float)((float)(v97.m_direction.y * rkW.y) + (float)(v97.m_direction.x * rkW.x));
  v19.m128_f32[0] = G3D::Vector3::unitize(&v94, v97.m_direction.x * rkW.x);
  v20 = 1.0 / v19.m128_f32[0];
  v21 = (__m128)_mm_loadl_epi64((const __m128i *)capsule);
  z = capsule->p1.z;
  v23 = *(__m128 *)&v97.m_origin.x;
  v24 = _mm_shuffle_ps(*(__m128 *)&v97.m_origin.x, *(__m128 *)&v97.m_origin.x, 229);
  v24.m128_f32[0] = v24.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v21, 229).m128i_i32;
  v25 = *(__m128 *)&v97.m_origin.x;
  v25.m128_f32[0] = v97.m_origin.x - v21.m128_f32[0];
  v26 = v97.m_origin.z;
  z_low = (__m128)LODWORD(v97.m_origin.z);
  z_low.m128_f32[0] = v97.m_origin.z - z;
  v28 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_unpacklo_ps((__m128)LODWORD(rkU.z), (__m128)LODWORD(rkV.z))),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), _mm_unpacklo_ps((__m128)LODWORD(rkU.y), (__m128)LODWORD(rkV.y))),
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(rkU.x), (__m128)LODWORD(rkV.x)), _mm_shuffle_ps(v25, v25, 224))));
  v29 = (float)((float)(v97.m_origin.z - z) * rkW.z)
      + (float)((float)(v24.m128_f32[0] * rkW.y) + (float)((float)(v97.m_origin.x - v21.m128_f32[0]) * rkW.x));
  v30 = capsule->_radius * capsule->_radius;
  if ( v19.m128_f32[0] < 0.000001 || (v31 = v94.z, fabs(v94.z) >= 0.99999899) )
  {
    v49 = _mm_mul_ps(v100, *(__m128 *)&v97.m_direction.y);
    v50 = _mm_shuffle_ps(v49, v49, 229).m128_f32[0]
        + (float)((float)(v99.m128_f32[0] * v97.m_direction.x) + v49.m128_f32[0]);
    v51 = _mm_mul_ps(v28, v28);
    v52 = (float)(v30 - v51.m128_f32[0]) - _mm_shuffle_ps(v51, v51, 229).m128_f32[0];
    if ( v52 < 0.0 || v50 >= 0.0 )
    {
      v39 = 0;
      if ( v52 < 0.0 || v50 <= 0.0 )
        goto LABEL_19;
      v55 = fsqrt(v52);
      v89[0] = (float)-(float)((float)(v29 + v55) * v20);
      v54 = (float)((float)((float)(v95.m128_f32[0] - v29) + v55) * v20);
    }
    else
    {
      v53 = fsqrt(v52);
      v89[0] = (float)((float)(v29 + v53) * v20);
      v54 = (float)-(float)((float)((float)(v95.m128_f32[0] - v29) + v53) * v20);
    }
    v89[1] = v54;
    v39 = 2;
    goto LABEL_19;
  }
  v32 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v94.x, (__m128)*(unsigned __int64 *)&v94.x);
  v33 = _mm_shuffle_ps(v32, v32, 229).m128_f32[0] + v32.m128_f32[0];
  v34 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v94.x, v28);
  v35 = _mm_shuffle_ps(v34, v34, 229).m128_f32[0] + v34.m128_f32[0];
  v36 = _mm_mul_ps(v28, v28);
  v37 = (float)(_mm_shuffle_ps(v36, v36, 229).m128_f32[0] + v36.m128_f32[0]) - v30;
  v38 = (float)(v35 * v35) - (float)(v37 * v33);
  v39 = 0;
  v40 = v95.m128_f32[0];
  if ( v38 < 0.0 )
    goto LABEL_19;
  if ( v38 <= 0.0 )
  {
    v74 = (float)-v35 / v33;
    v75 = (float)(v94.z * v74) + v29;
    v45 = 0;
    if ( v75 >= 0.0 && v95.m128_f32[0] >= v75 )
    {
      v89[0] = (float)(v20 * v74);
      v39 = 1;
      goto LABEL_20;
    }
  }
  else
  {
    v41 = fsqrt(v38);
    v42 = 1.0 / v33;
    v43 = (float)((float)-v35 - v41) * (float)(1.0 / v33);
    v44 = (float)(v94.z * v43) + v29;
    v45 = 0;
    if ( v44 >= 0.0 && v95.m128_f32[0] >= v44 )
    {
      v89[0] = (float)(v43 * v20);
      v45 = 1;
    }
    v46 = v42 * (float)(v41 - v35);
    v47 = (float)(v94.z * v46) + v29;
    if ( v47 >= 0.0 && v95.m128_f32[0] >= v47 )
    {
      v89[v45] = (float)(v46 * v20);
      v39 = 2;
      v48 = v45 == 0;
      v45 = 1;
      if ( !v48 )
        goto LABEL_19;
    }
  }
  v76 = (float)(v29 * v31) + v35;
  v77 = v37 + (float)(v29 * v29);
  v78 = (float)(v76 * v76) - v77;
  if ( v78 > 0.0 )
  {
    v79 = fsqrt(v78);
    v80 = (float)-v76 - v79;
    if ( (float)((float)(v31 * v80) + v29) <= 0.0 )
    {
      v89[v45] = (float)(v80 * v20);
      v39 = 2;
      v48 = v45 == 0;
      v45 = 1;
      if ( !v48 )
        goto LABEL_19;
    }
    v81 = v79 - v76;
    if ( (float)((float)(v31 * v81) + v29) > 0.0 )
      goto LABEL_43;
    v82 = (float)(v81 * v20);
    goto LABEL_42;
  }
  if ( v78 == 0.0 && (float)(v29 - (float)(v31 * v76)) <= 0.0 )
  {
    v82 = (float)((float)-v76 * v20);
LABEL_42:
    v89[v45] = v82;
    v39 = 2;
    v48 = v45 == 0;
    v45 = 1;
    if ( !v48 )
      goto LABEL_19;
  }
LABEL_43:
  v83 = v76 - (float)(v40 * v31);
  v84 = (float)(v83 * v83) - (float)(v77 + (float)((float)(v40 - (float)(v29 + v29)) * v40));
  if ( v84 <= 0.0 )
  {
    if ( v84 != 0.0 || (float)(v29 - (float)(v31 * v83)) < v40 )
    {
LABEL_52:
      v39 = v45;
      if ( v45 <= 0 )
        goto LABEL_53;
      goto LABEL_20;
    }
    v88 = v20 * (float)-v83;
  }
  else
  {
    v85 = fsqrt(v84);
    v86 = (float)-v83 - v85;
    if ( (float)((float)(v31 * v86) + v29) >= v40 )
    {
      v89[v45] = (float)(v86 * v20);
      v39 = 2;
      v48 = v45 == 0;
      v45 = 1;
      if ( !v48 )
        goto LABEL_19;
    }
    v87 = v85 - v83;
    if ( (float)(v29 + (float)(v31 * v87)) < v40 )
      goto LABEL_52;
    v88 = v20 * v87;
  }
  v89[v45] = v88;
  v39 = 2;
  v48 = v45 == 0;
  v45 = 1;
  if ( v48 )
    goto LABEL_52;
LABEL_19:
  if ( v39 <= 0 )
  {
LABEL_53:
    *(_QWORD *)&location->x = 0x7F8000007F800000LL;
    location->z = INFINITY;
    return G3D::finf();
  }
LABEL_20:
  v56 = (__m128)*(unsigned __int64 *)&v97.m_direction.x;
  v57 = 0;
  v58 = v97.m_direction.z;
  v59 = 0;
  do
  {
    v60 = v89[v57];
    if ( v60 >= 0.0 )
    {
      v61 = 0;
      v61.m128_f32[0] = v60;
      _mm_storel_ps((double *)((char *)v93 + 12 * v59), _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), v56), v23));
      *((float *)v93 + 3 * v59++ + 2) = (float)(v58 * v61.m128_f32[0]) + v26;
    }
    ++v57;
  }
  while ( v57 < v39 );
  if ( v59 != 2 )
    goto LABEL_53;
  v62 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(v93[0]), (__m128)HIDWORD(v93[0])),
          _mm_shuffle_ps((__m128)LODWORD(_point->x), (__m128)LODWORD(_point->x), 224));
  v63 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)DWORD1(v93[0]), (__m128)LODWORD(v93[1])),
          _mm_shuffle_ps((__m128)LODWORD(_point->y), (__m128)LODWORD(_point->y), 224));
  v64 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)DWORD2(v93[0]), (__m128)DWORD1(v93[1])),
          _mm_shuffle_ps((__m128)LODWORD(_point->z), (__m128)LODWORD(_point->z), 224));
  v65 = _mm_add_ps(_mm_mul_ps(v64, v64), _mm_add_ps(_mm_mul_ps(v63, v63), _mm_mul_ps(v62, v62)));
  if ( outNormal != &stru_2AD5994 )
  {
    v66 = _mm_sub_ps((__m128)*(unsigned __int64 *)&capsule->p2.x, v21);
    v67 = capsule->p2.z - z;
    _mm_storel_ps((double *)&v97.m_origin.x, v21);
    v97.m_origin.z = z;
    _mm_storel_ps((double *)&v97.m_direction.x, v66);
    v97.m_direction.z = v67;
    v95 = v65;
    v101 = G3D::LineSegment::closestPoint((const G3D::LineSegment *)&v97, _point);
    v66.m128_i32[0] = LODWORD(v101.x);
    v66.m128_i32[1] = LODWORD(v101.y);
    v65 = v95;
    v68 = _mm_sub_ps((__m128)*(unsigned __int64 *)&_point->x, v66);
    v66.m128_f32[0] = _point->z - v101.z;
    v69 = _mm_shuffle_ps(v68, v68, 229).m128_f32[0];
    v70 = fsqrt(
            (float)(v66.m128_f32[0] * v66.m128_f32[0])
          + (float)((float)(v69 * v69) + (float)(v68.m128_f32[0] * v68.m128_f32[0])));
    v71 = (__m128)0x3F800000u;
    v71.m128_f32[0] = 1.0 / v70;
    _mm_storel_ps((double *)&outNormal->x, _mm_mul_ps(_mm_shuffle_ps(v71, v71, 224), v68));
    outNormal->z = v66.m128_f32[0] * (float)(1.0 / v70);
  }
  v72 = _mm_shuffle_ps(v65, v65, 229).m128_f32[0];
  if ( v65.m128_f32[0] <= v72 )
  {
    location->z = *((float *)v93 + 2);
    *(_QWORD *)&location->x = *(_QWORD *)&v93[0];
    v72 = v65.m128_f32[0];
  }
  else
  {
    location->z = *((float *)&v93[1] + 1);
    *(_QWORD *)&location->x = *(_QWORD *)((char *)v93 + 12);
  }
  return fsqrt(v72) / v98.m128_f32[0];
}


// Address: 0x2103a80 | Name: _ZN3G3D18CollisionDetection38collisionTimeForMovingSphereFixedPlaneERKNS_6SphereERKNS_7Vector3ERKNS_5PlaneERS4_SA_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingSphereFixedPlane(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        const G3D::Plane *plane,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  __m128 v9; // xmm2
  __m128d v10; // xmm0
  __m128d v11; // xmm1
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  float z; // xmm4_4
  __m128 v15; // xmm6
  __m128 radius_low; // xmm3
  __m128d v17; // xmm0
  float v18; // xmm1_4
  double v19; // [rsp+0h] [rbp-78h]
  double v20; // [rsp+10h] [rbp-68h]
  unsigned __int64 v21; // [rsp+20h] [rbp-58h]
  G3D::Vector3 point; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-40h] BYREF
  __m128 v24; // [rsp+40h] [rbp-38h]

  if ( sphere->radius == 0.0 )
    return G3D::CollisionDetection::collisionTimeForMovingPointFixedPlane(
             &sphere->center,
             velocity,
             plane,
             location,
             outNormal);
  G3D::Plane::getEquation(plane, outNormal, (double *)&v23);
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&outNormal->y, (__m128)*(unsigned __int64 *)&velocity->y);
  v10 = 0;
  v20 = (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + (float)((float)(velocity->x * outNormal->x) + v9.m128_f32[0]));
  v11.m128d_f64[0] = fabs(v20) + 1.0;
  v10.m128d_f64[0] = G3D::inf();
  v10.m128d_f64[0] = _mm_cmpeq_sd(v10, v11).m128d_f64[0];
  if ( v20 <= COERCE_DOUBLE(
                *(_QWORD *)&v10.m128d_f64[0] & 0x3EE4F8B580000000LL
              | ~*(_QWORD *)&v10.m128d_f64[0] & COERCE_UNSIGNED_INT64(v11.m128d_f64[0] * 0.000009999999747378752 + 0.0)) )
  {
    v12 = (__m128)*(unsigned __int64 *)&outNormal->x;
    v13 = _mm_mul_ps((__m128)*(unsigned __int64 *)&sphere->center.x, v12);
    z = outNormal->z;
    v15 = (__m128)v23;
    v15.m128_f32[0] = *(double *)&v23;
    v15.m128_f32[0] = v15.m128_f32[0]
                    + (float)((float)(sphere->center.z * z)
                            + (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + v13.m128_f32[0]));
    radius_low = (__m128)LODWORD(sphere->radius);
    v13.m128_f32[0] = sphere->center.z - (float)(z * radius_low.m128_f32[0]);
    _mm_storel_ps(
      (double *)&point.x,
      _mm_sub_ps(
        (__m128)*(unsigned __int64 *)&sphere->center.x,
        _mm_mul_ps(_mm_shuffle_ps(radius_low, radius_low, 224), v12)));
    LODWORD(point.z) = v13.m128_i32[0];
    v24 = v15;
    v17 = (__m128d)_mm_and_ps((__m128)xmmword_3E5B40, v15);
    v19 = *(float *)v17.m128d_f64;
    *(double *)&v21 = *(float *)v17.m128d_f64 + 1.0;
    v17.m128d_f64[0] = G3D::inf();
    v17.m128d_f64[0] = _mm_cmpeq_sd(v17, (__m128d)v21).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v17.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v17.m128d_f64[0] & COERCE_UNSIGNED_INT64(*(double *)&v21 * 0.000009999999747378752))
       + radius_low.m128_f32[0] <= v19 )
    {
      return G3D::CollisionDetection::collisionTimeForMovingPointFixedPlane(
               &point,
               velocity,
               plane,
               location,
               outNormal);
    }
    else
    {
      v18 = sphere->center.z - (float)(v24.m128_f32[0] * outNormal->z);
      _mm_storel_ps(
        (double *)&location->x,
        _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&sphere->center.x,
          _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), (__m128)*(unsigned __int64 *)&outNormal->x)));
      location->z = v18;
      return 0.0;
    }
  }
  else
  {
    *(_QWORD *)&location->x = 0x7F8000007F800000LL;
    location->z = INFINITY;
    return G3D::finf();
  }
}


// Address: 0x2103cc0 | Name: _ZN3G3D18CollisionDetection41collisionTimeForMovingSphereFixedTriangleERKNS_6SphereERKNS_7Vector3ERKNS_8TriangleERS4_Pf
float __fastcall G3D::CollisionDetection::collisionTimeForMovingSphereFixedTriangle(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        const G3D::Triangle *triangle,
        G3D::Vector3 *outLocation,
        float *b)
{
  __m128 v5; // xmm0
  const G3D::Plane *v9; // rax
  float v10; // xmm0_4
  float v11; // xmm4_4
  const G3D::Vector3 *v12; // rax
  bool isPointInsideTriangle; // al
  G3D::Sphere *v14; // r14
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  __int64 v18; // rax
  float v19; // xmm2_4
  __int64 v20; // rdx
  float v22; // [rsp+Ch] [rbp-6Ch]
  float v23; // [rsp+Ch] [rbp-6Ch]
  G3D::Vector3 point; // [rsp+10h] [rbp-68h] BYREF
  int edgeIndex; // [rsp+1Ch] [rbp-5Ch] BYREF
  G3D::Vector3 outNormal; // [rsp+20h] [rbp-58h] BYREF
  G3D::Sphere *v27; // [rsp+30h] [rbp-48h]
  G3D::Vector3 v28; // [rsp+38h] [rbp-40h] BYREF
  G3D::Vector3 v29; // 0:kr00_12.12

  *(_QWORD *)&outNormal.x = 0;
  outNormal.z = 0.0;
  v9 = G3D::Triangle::plane(triangle);
  v22 = G3D::CollisionDetection::collisionTimeForMovingSphereFixedPlane(sphere, velocity, v9, outLocation, &outNormal);
  v10 = G3D::finf();
  v11 = v22;
  if ( v22 != v10 )
  {
    v27 = (G3D::Sphere *)sphere;
    v12 = G3D::Triangle::normal(triangle);
    isPointInsideTriangle = G3D::CollisionDetection::isPointInsideTriangle(
                              triangle->_vertex,
                              &triangle->_vertex[1],
                              &triangle->_vertex[2],
                              v12,
                              outLocation,
                              b,
                              triangle->_primaryAxis);
    v11 = v22;
    if ( !isPointInsideTriangle )
    {
      v29 = G3D::CollisionDetection::closestPointOnTrianglePerimeter(
              triangle->_vertex,
              triangle->edgeDirection,
              triangle->edgeMagnitude,
              outLocation,
              &edgeIndex);
      v5.m128_i32[0] = LODWORD(v29.x);
      v5.m128_i32[1] = LODWORD(v29.y);
      _mm_storel_ps((double *)&point.x, v5);
      point.z = v29.z;
      v14 = v27;
      v15 = 0.0;
      if ( !G3D::Sphere::contains(v27, &point) )
      {
        v16 = -velocity->z;
        _mm_storel_ps(
          (double *)&v28.x,
          _mm_xor_ps((__m128)*(unsigned __int64 *)&velocity->x, *(__m128 *)&stru_3E4970.x));
        v28.z = v16;
        v15 = G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
                &point,
                &v28,
                v14,
                &outNormal,
                &outNormal,
                0);
      }
      v23 = v15;
      v17 = G3D::finf();
      v11 = v23;
      if ( v17 > v23 )
      {
        *outLocation = point;
        v18 = edgeIndex;
        v19 = (float)((float)((float)(outLocation->z - triangle->_vertex[edgeIndex].z)
                            * triangle->edgeDirection[edgeIndex].z)
                    + (float)((float)((float)(outLocation->y - triangle->_vertex[edgeIndex].y)
                                    * triangle->edgeDirection[edgeIndex].y)
                            + (float)((float)(outLocation->x - triangle->_vertex[edgeIndex].x)
                                    * triangle->edgeDirection[edgeIndex].x)))
            / triangle->edgeMagnitude[edgeIndex];
        v20 = dword_49915C[edgeIndex];
        b[v20] = v19;
        b[v18] = 1.0 - v19;
        b[dword_49915C[v20]] = 0.0;
        *b = fminf(1.0, fmaxf(0.0, *b));
        b[1] = fminf(1.0, fmaxf(0.0, b[1]));
        b[2] = fminf(1.0, fmaxf(0.0, b[2]));
      }
    }
  }
  return v11;
}


// Address: 0x2103ef0 | Name: _ZN3G3D18CollisionDetection21isPointInsideTriangleERKNS_7Vector3ES3_S3_S3_S3_PfNS1_4AxisE
bool __fastcall G3D::CollisionDetection::isPointInsideTriangle(
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2,
        const G3D::Vector3 *normal,
        const G3D::Vector3 *point,
        float *b,
        G3D::Vector3::Axis primaryAxis)
{
  G3D::Vector3::Axis v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __m128 v13; // xmm3
  __m128 v14; // xmm0
  __m128 v15; // xmm5
  float v16; // xmm5_4
  __m128 v17; // rt1
  int v18; // eax
  float v19; // xmm2_4
  __m128 v20; // xmm0
  float v21; // xmm0_4
  __m128 v22; // xmm5
  float v23; // xmm2_4
  float v24; // xmm3_4

  v10 = primaryAxis;
  if ( primaryAxis == G3D::Vector3::Axis::DETECT_AXIS )
  {
    v10 = G3D::Vector3::primaryAxis(normal);
    if ( (unsigned int)v10 <= G3D::Vector3::Axis::Z_AXIS )
      goto LABEL_3;
  }
  else if ( (unsigned int)primaryAxis <= G3D::Vector3::Axis::Z_AXIS )
  {
LABEL_3:
    v11 = qword_58DD90[v10];
    v12 = qword_58DDB0[v10];
    goto LABEL_6;
  }
  v11 = 0;
  v12 = 0;
LABEL_6:
  v13 = _mm_unpacklo_ps((__m128)*((unsigned int *)&v1->x + v11), (__m128)*((unsigned int *)&v2->x + v11));
  v14 = _mm_unpacklo_ps((__m128)*((unsigned int *)&v2->x + v12), (__m128)*((unsigned int *)&v1->x + v12));
  v15 = _mm_mul_ps(
          _mm_sub_ps(
            v14,
            _mm_shuffle_ps((__m128)*((unsigned int *)&v0->x + v12), (__m128)*((unsigned int *)&v0->x + v12), 224)),
          _mm_sub_ps(
            v13,
            _mm_shuffle_ps((__m128)*((unsigned int *)&v0->x + v11), (__m128)*((unsigned int *)&v0->x + v11), 224)));
  v16 = v15.m128_f32[0] - _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
  if ( v16 == 0.0 )
  {
    if ( v0->x == point->x && v0->y == point->y )
    {
      v17.m128_i32[0] = LODWORD(v0->z);
      return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(point->z), v17)) & 1;
    }
    else
    {
      LOBYTE(v18) = 0;
    }
  }
  else
  {
    v19 = 1.0 / v16;
    v20 = _mm_mul_ps(
            _mm_sub_ps(
              v14,
              _mm_shuffle_ps(
                (__m128)*((unsigned int *)&point->x + v12),
                (__m128)*((unsigned int *)&point->x + v12),
                224)),
            _mm_sub_ps(
              v13,
              _mm_shuffle_ps(
                (__m128)*((unsigned int *)&point->x + v11),
                (__m128)*((unsigned int *)&point->x + v11),
                224)));
    v21 = (float)(v20.m128_f32[0] - _mm_shuffle_ps(v20, v20, 229).m128_f32[0]) * (float)(1.0 / v16);
    *b = v21;
    LOBYTE(v18) = 0;
    if ( v21 >= 0.0 && v21 <= 1.0 )
    {
      v22 = _mm_mul_ps(
              _mm_sub_ps(
                _mm_unpacklo_ps((__m128)*((unsigned int *)&v2->x + v12), (__m128)*((unsigned int *)&point->x + v12)),
                _mm_shuffle_ps((__m128)*((unsigned int *)&v0->x + v12), (__m128)*((unsigned int *)&v0->x + v12), 224)),
              _mm_sub_ps(
                _mm_unpacklo_ps((__m128)*((unsigned int *)&point->x + v11), (__m128)*((unsigned int *)&v2->x + v11)),
                _mm_shuffle_ps((__m128)*((unsigned int *)&v0->x + v11), (__m128)*((unsigned int *)&v0->x + v11), 224)));
      v23 = v19 * (float)(v22.m128_f32[0] - _mm_shuffle_ps(v22, v22, 229).m128_f32[0]);
      b[1] = v23;
      LOBYTE(v18) = 0;
      if ( v23 >= 0.0 && v23 <= 1.0 )
      {
        v24 = (float)(1.0 - v21) - v23;
        b[2] = v24;
        LOBYTE(v18) = v24 >= 0.0 && v24 <= 1.0;
      }
    }
  }
  return v18;
}


// Address: 0x2104260 | Name: _ZN3G3D18CollisionDetection42collisionTimeForMovingSphereFixedRectangleERKNS_6SphereERKNS_7Vector3ES6_S6_S6_S6_RS4_S7_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingSphereFixedRectangle(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2,
        G3D::Vector3 *v3,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  __m128 v11; // xmm0
  G3D::Vector3 *v12; // r13
  float v13; // xmm2_4
  float v15; // [rsp+14h] [rbp-84h]
  G3D::Vector3 b; // [rsp+18h] [rbp-80h] BYREF
  const G3D::Vector3 *v17; // [rsp+28h] [rbp-70h]
  G3D::Vector3 *v18; // [rsp+30h] [rbp-68h]
  G3D::Vector3 v19; // [rsp+38h] [rbp-60h] BYREF
  G3D::Vector3 v20; // [rsp+48h] [rbp-50h] BYREF
  G3D::Plane plane; // [rsp+58h] [rbp-40h] BYREF
  G3D::Vector3 v22; // 0:kr00_12.12

  v18 = v3;
  G3D::Plane::Plane(&plane, v0, v1, v2);
  v15 = G3D::CollisionDetection::collisionTimeForMovingSphereFixedPlane(sphere, velocity, &plane, location, outNormal);
  if ( v15 == G3D::finf() )
  {
    v11.m128_f32[0] = v15;
  }
  else
  {
    v17 = velocity;
    if ( G3D::CollisionDetection::isPointInsideTriangle(
           v0,
           v1,
           v2,
           &plane._normal,
           location,
           &b.x,
           G3D::Vector3::Axis::DETECT_AXIS) )
    {
      v11.m128_f32[0] = v15;
    }
    else
    {
      v12 = v18;
      v11 = (__m128)LODWORD(v15);
      if ( !G3D::CollisionDetection::isPointInsideTriangle(
              v2,
              v18,
              v0,
              &plane._normal,
              location,
              &b.x,
              G3D::Vector3::Axis::DETECT_AXIS) )
      {
        v22 = G3D::CollisionDetection::closestPointToRectanglePerimeter(v0, v1, v2, v12, &sphere->center);
        v11.m128_i32[0] = LODWORD(v22.x);
        v11.m128_i32[1] = LODWORD(v22.y);
        _mm_storel_ps((double *)&b.x, v11);
        b.z = v22.z;
        *(_QWORD *)&v20.x = 0;
        v20.z = 0.0;
        v13 = -v17->z;
        _mm_storel_ps((double *)&v19.x, _mm_xor_ps((__m128)*(unsigned __int64 *)&v17->x, *(__m128 *)&stru_3E4970.x));
        v19.z = v13;
        v11.m128_f32[0] = G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
                            &b,
                            &v19,
                            sphere,
                            location,
                            &v20,
                            0);
        *location = b;
      }
    }
  }
  return v11.m128_f32[0];
}


// Address: 0x2104950 | Name: _ZN3G3D18CollisionDetection36collisionTimeForMovingSphereFixedBoxERKNS_6SphereERKNS_7Vector3ERKNS_3BoxERS4_SA_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingSphereFixedBox(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        const G3D::Box *box,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  float v8; // xmm1_4
  float v9; // xmm0_4
  G3D::Box *v10; // r15
  G3D::Sphere *v11; // r13
  float v12; // xmm0_4
  float v13; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v17; // [rsp+4h] [rbp-B4h]
  G3D::Vector3 v18; // [rsp+8h] [rbp-B0h] BYREF
  G3D::Vector3 v19; // [rsp+18h] [rbp-A0h] BYREF
  G3D::Vector3 *v20; // [rsp+28h] [rbp-90h]
  G3D::Vector3 *v21; // [rsp+30h] [rbp-88h]
  G3D::Vector3 *v22; // [rsp+38h] [rbp-80h]
  __int128 v0; // [rsp+40h] [rbp-78h] BYREF
  __int128 v1_4; // [rsp+50h] [rbp-68h] BYREF
  __int128 v2_8; // [rsp+60h] [rbp-58h] BYREF
  G3D::Sphere *v26; // [rsp+78h] [rbp-40h]
  G3D::Box *v27; // [rsp+80h] [rbp-38h]

  if ( G3D::CollisionDetection::fixedSolidSphereIntersectsFixedSolidBox(sphere, box) )
  {
    *location = sphere->center;
    _mm_storel_ps((double *)&outNormal->x, (__m128)0LL);
    outNormal->z = 0.0;
    return 0.0;
  }
  else
  {
    v2_8 = 0;
    v1_4 = 0;
    v0 = 0;
    v21 = outNormal;
    v20 = location;
    G3D::Box::getFaceCorners(
      box,
      0,
      (G3D::Vector3 *)&v0,
      (G3D::Vector3 *)&v0 + 1,
      (G3D::Vector3 *)((char *)&v1_4 + 8),
      (G3D::Vector3 *)((char *)&v2_8 + 4));
    v17 = G3D::CollisionDetection::collisionTimeForMovingSphereFixedRectangle(
            sphere,
            velocity,
            (const G3D::Vector3 *)&v0,
            (const G3D::Vector3 *)&v0 + 1,
            (const G3D::Vector3 *)((char *)&v1_4 + 8),
            (G3D::Vector3 *)((char *)&v2_8 + 4),
            location,
            outNormal);
    *(_QWORD *)&v19.x = 0;
    v19.z = 0.0;
    *(_QWORD *)&v18.x = 0;
    v18.z = 0.0;
    v27 = (G3D::Box *)box;
    G3D::Box::getFaceCorners(
      box,
      1,
      (G3D::Vector3 *)&v0,
      (G3D::Vector3 *)&v0 + 1,
      (G3D::Vector3 *)((char *)&v1_4 + 8),
      (G3D::Vector3 *)((char *)&v2_8 + 4));
    v26 = (G3D::Sphere *)sphere;
    v22 = (G3D::Vector3 *)velocity;
    v9 = G3D::CollisionDetection::collisionTimeForMovingSphereFixedRectangle(
           sphere,
           velocity,
           (const G3D::Vector3 *)&v0,
           (const G3D::Vector3 *)&v0 + 1,
           (const G3D::Vector3 *)((char *)&v1_4 + 8),
           (G3D::Vector3 *)((char *)&v2_8 + 4),
           &v19,
           &v18);
    v8 = v17;
    if ( v17 > v9 )
    {
      *v20 = v19;
      *v21 = v18;
      v8 = v9;
    }
    *(_QWORD *)&v19.x = 0;
    v19.z = 0.0;
    *(_QWORD *)&v18.x = 0;
    v18.z = 0.0;
    v10 = v27;
    G3D::Box::getFaceCorners(
      v27,
      2,
      (G3D::Vector3 *)&v0,
      (G3D::Vector3 *)&v0 + 1,
      (G3D::Vector3 *)((char *)&v1_4 + 8),
      (G3D::Vector3 *)((char *)&v2_8 + 4));
    v11 = v26;
    v12 = G3D::CollisionDetection::collisionTimeForMovingSphereFixedRectangle(
            v26,
            v22,
            (const G3D::Vector3 *)&v0,
            (const G3D::Vector3 *)&v0 + 1,
            (const G3D::Vector3 *)((char *)&v1_4 + 8),
            (G3D::Vector3 *)((char *)&v2_8 + 4),
            &v19,
            &v18);
    if ( v8 > v12 )
    {
      *v20 = v19;
      *v21 = v18;
      v8 = v12;
    }
    *(_QWORD *)&v19.x = 0;
    v19.z = 0.0;
    *(_QWORD *)&v18.x = 0;
    v18.z = 0.0;
    G3D::Box::getFaceCorners(
      v10,
      3,
      (G3D::Vector3 *)&v0,
      (G3D::Vector3 *)&v0 + 1,
      (G3D::Vector3 *)((char *)&v1_4 + 8),
      (G3D::Vector3 *)((char *)&v2_8 + 4));
    v13 = G3D::CollisionDetection::collisionTimeForMovingSphereFixedRectangle(
            v11,
            v22,
            (const G3D::Vector3 *)&v0,
            (const G3D::Vector3 *)&v0 + 1,
            (const G3D::Vector3 *)((char *)&v1_4 + 8),
            (G3D::Vector3 *)((char *)&v2_8 + 4),
            &v19,
            &v18);
    if ( v8 > v13 )
    {
      *v20 = v19;
      *v21 = v18;
      v8 = v13;
    }
    *(_QWORD *)&v19.x = 0;
    v19.z = 0.0;
    *(_QWORD *)&v18.x = 0;
    v18.z = 0.0;
    G3D::Box::getFaceCorners(
      v10,
      4,
      (G3D::Vector3 *)&v0,
      (G3D::Vector3 *)&v0 + 1,
      (G3D::Vector3 *)((char *)&v1_4 + 8),
      (G3D::Vector3 *)((char *)&v2_8 + 4));
    v14 = G3D::CollisionDetection::collisionTimeForMovingSphereFixedRectangle(
            v11,
            v22,
            (const G3D::Vector3 *)&v0,
            (const G3D::Vector3 *)&v0 + 1,
            (const G3D::Vector3 *)((char *)&v1_4 + 8),
            (G3D::Vector3 *)((char *)&v2_8 + 4),
            &v19,
            &v18);
    if ( v8 > v14 )
    {
      *v20 = v19;
      *v21 = v18;
      v8 = v14;
    }
    *(_QWORD *)&v19.x = 0;
    v19.z = 0.0;
    *(_QWORD *)&v18.x = 0;
    v18.z = 0.0;
    G3D::Box::getFaceCorners(
      v10,
      5,
      (G3D::Vector3 *)&v0,
      (G3D::Vector3 *)&v0 + 1,
      (G3D::Vector3 *)((char *)&v1_4 + 8),
      (G3D::Vector3 *)((char *)&v2_8 + 4));
    v15 = G3D::CollisionDetection::collisionTimeForMovingSphereFixedRectangle(
            v11,
            v22,
            (const G3D::Vector3 *)&v0,
            (const G3D::Vector3 *)&v0 + 1,
            (const G3D::Vector3 *)((char *)&v1_4 + 8),
            (G3D::Vector3 *)((char *)&v2_8 + 4),
            &v19,
            &v18);
    if ( v8 > v15 )
    {
      *v20 = v19;
      *v21 = v18;
      return v15;
    }
  }
  return v8;
}


// Address: 0x2104dd0 | Name: _ZN3G3D18CollisionDetection39fixedSolidSphereIntersectsFixedSolidBoxERKNS_6SphereERKNS_3BoxE
bool __fastcall G3D::CollisionDetection::fixedSolidSphereIntersectsFixedSolidBox(
        const G3D::Sphere *sphere,
        const G3D::Box *box)
{
  __m128 xmm1_0; // xmm1
  bool al1; // al
  bool v4; // cl
  __m128 radius_low; // xmm0
  int v6; // ebx
  float v7; // xmm2_4
  __m128 v8; // xmm1
  __m128 v9; // xmm1
  float v10; // xmm2_4
  float v12; // [rsp+Ch] [rbp-7Ch]
  G3D::Vector3 v3; // [rsp+18h] [rbp-70h] BYREF
  G3D::Vector3 v2; // [rsp+28h] [rbp-60h] BYREF
  G3D::Vector3 v1; // [rsp+38h] [rbp-50h] BYREF
  G3D::Vector3 v0; // [rsp+48h] [rbp-40h] BYREF
  G3D::Vector3 v17; // 0:kr00_12.12

  al1 = G3D::Box::contains(box, &sphere->center);
  v4 = 1;
  if ( !al1 )
  {
    radius_low = (__m128)LODWORD(sphere->radius);
    v12 = radius_low.m128_f32[0] * radius_low.m128_f32[0];
    v6 = 0;
    while ( 1 )
    {
      *(_QWORD *)&v0.x = 0;
      v0.z = 0.0;
      *(_QWORD *)&v1.x = 0;
      v1.z = 0.0;
      *(_QWORD *)&v2.x = 0;
      v2.z = 0.0;
      *(_QWORD *)&v3.x = 0;
      v3.z = 0.0;
      G3D::Box::getFaceCorners(box, v6, &v0, &v1, &v2, &v3);
      v17 = G3D::CollisionDetection::closestPointToRectangle(&v0, &v1, &v2, &v3, &sphere->center);
      radius_low.m128_i32[0] = LODWORD(v17.x);
      radius_low.m128_i32[1] = LODWORD(v17.y);
      xmm1_0.m128_i32[0] = LODWORD(v17.z);
      v7 = _mm_shuffle_ps(radius_low, radius_low, 229).m128_f32[0];
      v8 = _mm_sub_ps(
             _mm_shuffle_ps(_mm_shuffle_ps(xmm1_0, radius_low, 0), radius_low, 226),
             _mm_unpacklo_ps((__m128)LODWORD(sphere->center.x), (__m128)LODWORD(sphere->center.z)));
      v9 = _mm_mul_ps(v8, v8);
      v10 = (float)((float)(v7 - sphere->center.y) * (float)(v7 - sphere->center.y)) + v9.m128_f32[0];
      xmm1_0 = _mm_shuffle_ps(v9, v9, 229);
      radius_low = (__m128)LODWORD(v12);
      if ( v12 >= (float)(xmm1_0.m128_f32[0] + v10) )
        break;
      if ( (unsigned int)++v6 > 5 )
        return 0;
    }
    return 1;
  }
  return v4;
}


// Address: 0x2104f10 | Name: _ZN3G3D18CollisionDetection40collisionTimeForMovingSphereFixedCapsuleERKNS_6SphereERKNS_7Vector3ERKNS_7CapsuleERS4_SA_
float __fastcall G3D::CollisionDetection::collisionTimeForMovingSphereFixedCapsule(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        const G3D::Capsule *capsule,
        G3D::Vector3 *location,
        G3D::Vector3 *outNormal)
{
  float z; // ecx
  float v7; // ecx
  float v8; // xmm0_4
  float v9; // xmm4_4
  float radius; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  float v14; // xmm3_4
  float v15; // xmm1_4
  G3D::Vector3 _p1; // [rsp+8h] [rbp-60h] BYREF
  float v18; // [rsp+14h] [rbp-54h]
  G3D::Vector3 _p2; // [rsp+18h] [rbp-50h] BYREF
  G3D::Capsule v20; // [rsp+28h] [rbp-40h] BYREF

  z = capsule->p1.z;
  *(_QWORD *)&_p1.x = *(_QWORD *)&capsule->p1.x;
  _p1.z = z;
  v7 = capsule->p2.z;
  *(_QWORD *)&_p2.x = *(_QWORD *)&capsule->p2.x;
  _p2.z = v7;
  G3D::Capsule::Capsule(&v20, &_p1, &_p2, capsule->_radius + sphere->radius);
  *(_QWORD *)&_p1.x = 0;
  _p1.z = 0.0;
  v18 = G3D::CollisionDetection::collisionTimeForMovingPointFixedCapsule(
          &sphere->center,
          velocity,
          &v20,
          location,
          &_p1);
  v8 = G3D::finf();
  v9 = v18;
  if ( v8 > v18 )
  {
    radius = sphere->radius;
    v11 = _p1.x * radius;
    v12 = _p1.y * radius;
    v13 = radius * _p1.z;
    v14 = location->x - v11;
    v15 = location->y - v12;
    location->x = v14;
    location->y = v15;
    location->z = location->z - v13;
  }
  return v9;
}


// Address: 0x2105000 | Name: _ZN3G3D18CollisionDetection15bounceDirectionERKNS_6SphereERKNS_7Vector3EfS6_S6_
__m128 __fastcall G3D::CollisionDetection::bounceDirection(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        __m128 collisionTime,
        const G3D::Vector3 *collisionLocation,
        const G3D::Vector3 *collisionNormal)
{
  __m128 v6; // xmm1
  float v7; // xmm0_4
  __m128 v8; // xmm1
  __m128d v9; // xmm0
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  float z; // xmm1_4
  float v13; // xmm3_4
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  __m128 z_low; // xmm4
  __m128 v17; // xmm2
  G3D::Vector3 v19; // [rsp+8h] [rbp-30h] BYREF
  double v20; // [rsp+18h] [rbp-20h]
  double v21; // [rsp+20h] [rbp-18h]

  v6 = _mm_sub_ps(
         _mm_add_ps(
           (__m128)*(unsigned __int64 *)&sphere->center.x,
           _mm_mul_ps(_mm_shuffle_ps(collisionTime, collisionTime, 224), (__m128)*(unsigned __int64 *)&velocity->x)),
         (__m128)*(unsigned __int64 *)&collisionLocation->x);
  v7 = (float)((float)(collisionTime.m128_f32[0] * velocity->z) + sphere->center.z) - collisionLocation->z;
  _mm_storel_ps((double *)&v19.x, v6);
  v19.z = v7;
  v8 = _mm_mul_ps(v6, v6);
  collisionTime.m128_f32[0] = (float)(v7 * v7) + (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0] + v8.m128_f32[0]);
  if ( collisionTime.m128_f32[0] == 0.0
    || (v9 = (__m128d)_mm_and_ps(collisionTime, (__m128)xmmword_3E5B40),
        v21 = *(float *)v9.m128d_f64,
        v20 = *(float *)v9.m128d_f64 + 1.0,
        v9.m128d_f64[0] = G3D::inf(),
        v9.m128d_f64[0] = _mm_cmpeq_sd(v9, (__m128d)*(unsigned __int64 *)&v20).m128d_f64[0],
        COERCE_DOUBLE(
          *(_QWORD *)&v9.m128d_f64[0] & 0x3EE4F8B580000000LL
        | ~*(_QWORD *)&v9.m128d_f64[0] & COERCE_UNSIGNED_INT64(v20 * 0.000009999999747378752)) >= v21) )
  {
    v19 = *collisionNormal;
  }
  else
  {
    G3D::Vector3::unitize(&v19, -0.0);
  }
  v10 = (__m128)*(unsigned __int64 *)&velocity->x;
  v11 = _mm_mul_ps(v10, v10);
  z = velocity->z;
  v13 = fsqrt((float)(z * z) + (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + v11.m128_f32[0]));
  v14 = (__m128)0x3F800000u;
  v14.m128_f32[0] = 1.0 / v13;
  v15 = _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v10);
  z_low = (__m128)LODWORD(v19.z);
  v17 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v19.x, v15);
  z_low.m128_f32[0] = (float)(v19.z * (float)(z * (float)(1.0 / v13)))
                    + (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0] + v17.m128_f32[0]);
  return _mm_sub_ps(
           v15,
           _mm_mul_ps(
             _mm_shuffle_ps(z_low, z_low, 224),
             _mm_add_ps((__m128)*(unsigned __int64 *)&v19.x, (__m128)*(unsigned __int64 *)&v19.x)));
}


// Address: 0x2105170 | Name: _ZN3G3D18CollisionDetection14slideDirectionERKNS_6SphereERKNS_7Vector3EfS6_
__m128 __fastcall G3D::CollisionDetection::slideDirection(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        __m128 collisionTime,
        const G3D::Vector3 *collisionLocation)
{
  __m128 v4; // xmm1
  __m128 x_low; // xmm4
  __m128 y_low; // xmm5
  __m128 z_low; // xmm3
  __m128 v8; // xmm0
  __m128 v9; // xmm2
  __m128 v10; // xmm3
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  __m128 v14; // xmm5

  v4 = collisionTime;
  x_low = (__m128)LODWORD(velocity->x);
  y_low = (__m128)LODWORD(velocity->y);
  z_low = (__m128)LODWORD(velocity->z);
  x_low.m128_f32[0] = (float)((float)(x_low.m128_f32[0] * collisionTime.m128_f32[0]) + sphere->center.x)
                    - collisionLocation->x;
  y_low.m128_f32[0] = (float)((float)(y_low.m128_f32[0] * collisionTime.m128_f32[0]) + sphere->center.y)
                    - collisionLocation->y;
  v4.m128_f32[0] = (float)((float)(collisionTime.m128_f32[0] * z_low.m128_f32[0]) + sphere->center.z)
                 - collisionLocation->z;
  v8 = _mm_unpacklo_ps((__m128)LODWORD(velocity->x), x_low);
  v9 = _mm_unpacklo_ps((__m128)LODWORD(velocity->y), y_low);
  v10 = _mm_unpacklo_ps(z_low, v4);
  v11 = _mm_div_ps(
          *(__m128 *)&stru_3E5440.x,
          _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v10, v10), _mm_add_ps(_mm_mul_ps(v9, v9), _mm_mul_ps(v8, v8)))));
  v12 = _mm_mul_ps(v8, v11);
  v13 = _mm_mul_ps(v9, v11);
  v14 = _mm_mul_ps(v11, v10);
  v14.m128_f32[0] = (float)(v14.m128_f32[0] * _mm_shuffle_ps(v14, v14, 229).m128_f32[0])
                  + (float)((float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v13.m128_f32[0])
                          + (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v12.m128_f32[0]));
  return _mm_sub_ps(
           _mm_unpacklo_ps(v12, v13),
           _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), _mm_shuffle_ps(_mm_shuffle_ps(v13, v12, 17), v12, 226)));
}


// Address: 0x2105320 | Name: _ZN3G3D18CollisionDetection25closestPointOnLineSegmentERKNS_7Vector3ES3_S3_fS3_
double __fastcall G3D::CollisionDetection::closestPointOnLineSegment(
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *edgeDirection,
        float edgeLength,
        const G3D::Vector3 *point)
{
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm7
  __m128 v9; // xmm3
  __m128 v10; // xmm2
  __m128 v11; // xmm5
  float v12; // xmm6_4
  __m128 v13; // xmm5
  double result; // xmm0_8

  v6 = (__m128)*(unsigned __int64 *)&v0->x;
  v7 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v8 = _mm_sub_ps(
         (__m128)*(unsigned __int64 *)&point->y,
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v0->z), v7, 0), v7, 226));
  v9 = (__m128)*(unsigned __int64 *)&edgeDirection->x;
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v11 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(edgeDirection->z), v10, 0), v10, 226), v8);
  v12 = (float)((float)(point->x - v6.m128_f32[0]) * v9.m128_f32[0]) + v11.m128_f32[0];
  v13 = _mm_shuffle_ps(v11, v11, 229);
  v13.m128_f32[0] = v13.m128_f32[0] + v12;
  if ( v13.m128_f32[0] <= 0.0 )
    return *(double *)&v0->x;
  if ( v13.m128_f32[0] >= edgeLength )
    return *(double *)&v1->x;
  *(_QWORD *)&result = _mm_add_ps(v6, _mm_mul_ps(v9, _mm_shuffle_ps(v13, v13, 224))).m128_u64[0];
  return result;
}


// Address: 0x21053b0 | Name: _ZN3G3D18CollisionDetection31closestPointOnTrianglePerimeterERKNS_7Vector3ES3_S3_S3_
G3D::Vector3 __fastcall G3D::CollisionDetection::closestPointOnTrianglePerimeter(
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2,
        const G3D::Vector3 *point)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm3
  __m128 v6; // xmm4
  __m128 v7; // xmm8
  __m128 v8; // xmm6
  __m128 v9; // xmm5
  __m128 z_low; // xmm2
  float v11; // xmm9_4
  __m128 v12; // xmm7
  __m128 v13; // xmm4
  __m128 v14; // xmm0
  __m128 v15; // xmm2
  __m128 v16; // xmm5
  __m128 v17; // xmm4
  __m128 v18; // xmm0
  __m128 v19; // xmm5
  __m128 v20; // xmm5
  float v21[2]; // [rsp+0h] [rbp-68h] BYREF
  float v22; // [rsp+8h] [rbp-60h]
  int edgeIndex; // [rsp+Ch] [rbp-5Ch] BYREF
  G3D::Vector3 v24; // [rsp+10h] [rbp-58h] BYREF
  G3D::Vector3 v25; // [rsp+1Ch] [rbp-4Ch]
  G3D::Vector3 v26; // [rsp+28h] [rbp-40h]
  _OWORD v27[2]; // [rsp+40h] [rbp-28h] BYREF
  float v28; // [rsp+60h] [rbp-8h]

  v24 = *v0;
  v25 = *v1;
  v26 = *v2;
  x_low = (__m128)LODWORD(v0->x);
  y_low = (__m128)LODWORD(v0->y);
  v6 = (__m128)LODWORD(v2->x);
  v7 = (__m128)LODWORD(v2->y);
  v8 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(v1->x), v6), _mm_unpacklo_ps(x_low, (__m128)LODWORD(v1->x)));
  v9 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(v1->y), v7), _mm_unpacklo_ps(y_low, (__m128)LODWORD(v1->y)));
  z_low = (__m128)LODWORD(v2->z);
  x_low.m128_f32[0] = x_low.m128_f32[0] - v6.m128_f32[0];
  y_low.m128_f32[0] = y_low.m128_f32[0] - v7.m128_f32[0];
  v11 = v0->z - z_low.m128_f32[0];
  v12 = _mm_sub_ps(
          _mm_unpacklo_ps((__m128)LODWORD(v1->z), z_low),
          _mm_unpacklo_ps((__m128)LODWORD(v0->z), (__m128)LODWORD(v1->z)));
  v13 = _mm_movelh_ps(_mm_unpacklo_ps(v8, v9), v12);
  v14 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v9, 17), v9, 226);
  v15 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v12, v12), _mm_add_ps(_mm_mul_ps(v9, v9), _mm_mul_ps(v8, v8))));
  v21[0] = v15.m128_f32[0];
  v16 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, v15);
  LODWORD(v21[1]) = _mm_shuffle_ps(v15, v15, 229).m128_u32[0];
  v27[0] = _mm_mul_ps(_mm_shuffle_ps(v13, _mm_shuffle_ps(v8, v13, 33), 36), _mm_shuffle_ps(v16, v16, 64));
  v22 = fsqrt(
          (float)(v11 * v11)
        + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(x_low.m128_f32[0] * x_low.m128_f32[0])));
  v17 = (__m128)0x3F800000u;
  v17.m128_f32[0] = 1.0 / v22;
  v18 = _mm_shuffle_ps(v14, _mm_shuffle_ps(v17, v14, 48), 132);
  v19 = _mm_shuffle_ps(v16, v16, 229);
  v20 = _mm_shuffle_ps(v19, _mm_shuffle_ps(x_low, v19, 48), 132);
  v27[1] = _mm_mul_ps(
             _mm_shuffle_ps(v20, _mm_shuffle_ps(v17, v20, 32), 36),
             _mm_shuffle_ps(v18, _mm_shuffle_ps(y_low, v18, 32), 36));
  v28 = v11 * (float)(1.0 / v22);
  return G3D::CollisionDetection::closestPointOnTrianglePerimeter(
           &v24,
           (const G3D::Vector3 *)v27,
           v21,
           point,
           &edgeIndex);
}


// Address: 0x2105530 | Name: _ZN3G3D18CollisionDetection23closestPointToRectangleERKNS_7Vector3ES3_S3_S3_S3_
G3D::Vector3 __fastcall G3D::CollisionDetection::closestPointToRectangle(
        const G3D::Vector3 *v0,
        const G3D::Vector3 *v1,
        const G3D::Vector3 *v2,
        const G3D::Vector3 *v3,
        const G3D::Vector3 *point)
{
  __m128 v8; // xmm3
  float z; // xmm4_4
  __m128 v10; // xmm0
  float v11; // xmm4_4
  bool isPointInsideTriangle; // al
  float v15; // [rsp+Ch] [rbp-9Ch]
  G3D::Vector3 v16; // [rsp+10h] [rbp-98h] BYREF
  double d; // [rsp+20h] [rbp-88h] BYREF
  double c; // [rsp+28h] [rbp-80h] BYREF
  double b; // [rsp+30h] [rbp-78h] BYREF
  double a; // [rsp+38h] [rbp-70h] BYREF
  G3D::Plane v21; // [rsp+40h] [rbp-68h] BYREF
  __m128 v22; // [rsp+50h] [rbp-58h]
  float v23[15]; // [rsp+6Ch] [rbp-3Ch] BYREF
  G3D::Vector3 v24; // 0:kr00_12.12
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  G3D::Plane::Plane(&v21, v0, v1, v2);
  G3D::Plane::getEquation(&v21, &a, &b, &c, &d);
  v8 = (__m128)_mm_loadl_epi64((const __m128i *)point);
  z = point->z;
  v10 = 0;
  v10.m128_f32[0] = z * c + *(float *)_mm_shuffle_epi32((__m128i)v8, 229).m128i_i32 * b + v8.m128_f32[0] * a + d;
  v11 = z - (float)(v10.m128_f32[0] * v21._normal.z);
  v22 = _mm_sub_ps(v8, _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&v21._normal.x));
  _mm_storel_ps((double *)&v16.x, v22);
  v15 = v11;
  v16.z = v11;
  if ( G3D::CollisionDetection::isPointInsideTriangle(
         v0,
         v1,
         v2,
         &v21._normal,
         &v16,
         v23,
         G3D::Vector3::Axis::DETECT_AXIS) )
  {
    *(_QWORD *)&result.x = v22.m128_u64[0];
    result.z = v15;
  }
  else
  {
    isPointInsideTriangle = G3D::CollisionDetection::isPointInsideTriangle(
                              v2,
                              v3,
                              v0,
                              &v21._normal,
                              &v16,
                              v23,
                              G3D::Vector3::Axis::DETECT_AXIS);
    *(_QWORD *)&result.x = v22.m128_u64[0];
    result.z = v15;
    if ( !isPointInsideTriangle )
    {
      v24 = G3D::CollisionDetection::closestPointToRectanglePerimeter(v0, v1, v2, v3, &v16);
      *(_QWORD *)&result.x = *(_QWORD *)&v24.x;
      result.z = v24.z;
    }
  }
  return result;
}


// Address: 0x21056d0 | Name: _ZN3G3D18CollisionDetection33movingSpherePassesThroughFixedBoxERKNS_6SphereERKNS_7Vector3ERKNS_3BoxEd
bool __fastcall G3D::CollisionDetection::movingSpherePassesThroughFixedBox(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        const G3D::Box *box,
        double timeLimit)
{
  bool v5; // cl
  bool result; // al
  G3D::Vector3 outNormal; // [rsp+10h] [rbp-38h] BYREF
  G3D::Vector3 location; // [rsp+20h] [rbp-28h] BYREF

  v5 = G3D::CollisionDetection::fixedSolidSphereIntersectsFixedSolidBox(sphere, box);
  result = 1;
  if ( !v5 )
  {
    *(_QWORD *)&location.x = 0;
    location.z = 0.0;
    *(_QWORD *)&outNormal.x = 0;
    outNormal.z = 0.0;
    return timeLimit > G3D::CollisionDetection::collisionTimeForMovingSphereFixedBox(
                         sphere,
                         velocity,
                         box,
                         &location,
                         &outNormal);
  }
  return result;
}


// Address: 0x2105750 | Name: _ZN3G3D18CollisionDetection36movingSpherePassesThroughFixedSphereERKNS_6SphereERKNS_7Vector3ES3_d
bool __fastcall G3D::CollisionDetection::movingSpherePassesThroughFixedSphere(
        const G3D::Sphere *sphere,
        const G3D::Vector3 *velocity,
        const G3D::Sphere *fixedSphere,
        double timeLimit)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm1
  float v6; // xmm3_4
  bool result; // al
  G3D::Vector3 outNormal; // [rsp+8h] [rbp-30h] BYREF
  G3D::Vector3 location; // [rsp+18h] [rbp-20h] BYREF
  G3D::Sphere v10; // [rsp+28h] [rbp-10h] BYREF

  v4 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(sphere->center.x), (__m128)LODWORD(sphere->center.z)),
         _mm_unpacklo_ps((__m128)LODWORD(fixedSphere->center.x), (__m128)LODWORD(fixedSphere->center.z)));
  v5 = _mm_mul_ps(v4, v4);
  v6 = sphere->radius + fixedSphere->radius;
  result = 1;
  if ( (float)(v6 * v6) <= (float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0]
                                 + (float)((float)((float)(sphere->center.y - fixedSphere->center.y)
                                                 * (float)(sphere->center.y - fixedSphere->center.y))
                                         + v5.m128_f32[0])) )
  {
    v10.center = fixedSphere->center;
    v10.radius = v6;
    *(_QWORD *)&location.x = 0;
    location.z = 0.0;
    *(_QWORD *)&outNormal.x = 0;
    outNormal.z = 0.0;
    return timeLimit > G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
                         &sphere->center,
                         velocity,
                         &v10,
                         &location,
                         &outNormal,
                         0);
  }
  return result;
}


// Address: 0x2105810 | Name: _ZN3G3D18CollisionDetection39fixedSolidSphereIntersectsFixedTriangleERKNS_6SphereERKNS_8TriangleE
bool __fastcall G3D::CollisionDetection::fixedSolidSphereIntersectsFixedTriangle(
        const G3D::Sphere *sphere,
        const G3D::Triangle *triangle)
{
  const G3D::Plane *v2; // rax
  __m128 v3; // xmm0
  __m128 v4; // xmm2
  __m128 z_low; // xmm4
  __m128 v6; // xmm5
  __m128 v7; // xmm3
  __m128 v8; // xmm1
  __m128 v9; // xmm1
  __m128 v10; // xmm1
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  __m128 radius_low; // xmm1
  const G3D::Vector3 *v14; // rax
  bool isPointInsideTriangle; // cl
  bool result; // al
  __m128 v17; // xmm1
  float v18; // xmm0_4
  __m128 v19; // xmm1
  __m128 v20; // xmm1
  G3D::Vector3 point; // [rsp+10h] [rbp-38h] BYREF
  int edgeIndex[11]; // [rsp+1Ch] [rbp-2Ch] BYREF
  G3D::Vector3 v23; // 0:kr00_12.12

  v2 = G3D::Triangle::plane(triangle);
  v3 = (__m128)*(unsigned __int64 *)&sphere->center.x;
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v2->_normal.x, v3);
  z_low = (__m128)LODWORD(sphere->center.z);
  v6 = (__m128)LODWORD(v2->_normal.z);
  v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] * z_low.m128_f32[0])
                         + (float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0]))
                 - v2->_distance;
  v7 = _mm_add_ps(
         _mm_mul_ps(
           (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v6), 80),
           (__m128)*(unsigned __int64 *)&v2->_normal.x),
         v3);
  v8 = z_low;
  v8.m128_f32[0] = z_low.m128_f32[0] - (float)(v6.m128_f32[0] * v2->_normal.z);
  _mm_storel_ps((double *)&point.x, v7);
  LODWORD(point.z) = v8.m128_i32[0];
  v9 = _mm_unpacklo_ps(v8, v7);
  v7.m128_f32[0] = _mm_shuffle_ps(v7, v7, 229).m128_f32[0];
  v4.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32;
  v10 = _mm_sub_ps(v9, _mm_unpacklo_ps(z_low, v3));
  v11 = _mm_mul_ps(v10, v10);
  v12 = _mm_shuffle_ps(v11, v11, 229);
  v12.m128_f32[0] = (float)(v12.m128_f32[0]
                          + (float)((float)(v7.m128_f32[0] - v4.m128_f32[0]) * (float)(v7.m128_f32[0] - v4.m128_f32[0])))
                  + v11.m128_f32[0];
  radius_low = (__m128)LODWORD(sphere->radius);
  if ( (float)(radius_low.m128_f32[0] * radius_low.m128_f32[0]) < v12.m128_f32[0]
    || (v14 = G3D::Triangle::normal(triangle),
        isPointInsideTriangle = G3D::CollisionDetection::isPointInsideTriangle(
                                  triangle->_vertex,
                                  &triangle->_vertex[1],
                                  &triangle->_vertex[2],
                                  v14,
                                  &point,
                                  (float *)edgeIndex,
                                  triangle->_primaryAxis),
        result = 1,
        !isPointInsideTriangle) )
  {
    v23 = G3D::CollisionDetection::closestPointOnTrianglePerimeter(
            triangle->_vertex,
            triangle->edgeDirection,
            triangle->edgeMagnitude,
            &sphere->center,
            edgeIndex);
    v12.m128_i32[0] = LODWORD(v23.x);
    v12.m128_i32[1] = LODWORD(v23.y);
    radius_low.m128_i32[0] = LODWORD(v23.z);
    _mm_storel_ps((double *)&point.x, v12);
    point.z = v23.z;
    v17 = _mm_shuffle_ps(_mm_shuffle_ps(radius_low, v12, 0), v12, 226);
    v18 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
    v19 = _mm_sub_ps(v17, _mm_unpacklo_ps((__m128)LODWORD(sphere->center.x), (__m128)LODWORD(sphere->center.z)));
    v20 = _mm_mul_ps(v19, v19);
    return (float)(sphere->radius * sphere->radius) >= (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0]
                                                             + (float)((float)((float)(v18 - sphere->center.y)
                                                                             * (float)(v18 - sphere->center.y))
                                                                     + v20.m128_f32[0]));
  }
  return result;
}


// Address: 0x2105980 | Name: _ZN3G3D18CollisionDetection36fixedSolidBoxIntersectsFixedTriangleERKNS_5AABoxERKNS_8TriangleE
bool __fastcall G3D::CollisionDetection::fixedSolidBoxIntersectsFixedTriangle(
        const G3D::AABox *box,
        const G3D::Triangle *tri)
{
  __m128 y_low; // xmm5
  __m128 v3; // xmm1
  __m128 v4; // xmm0
  __m128 v5; // xmm11
  __m128 v6; // xmm7
  __m128 v7; // xmm11
  __m128 v8; // xmm4
  __m128 v9; // xmm2
  __m128 v10; // xmm8
  __m128 v11; // xmm1
  __m128 v12; // xmm14
  __m128 z_low; // xmm6
  __m128 v14; // xmm10
  __m128 v15; // xmm9
  __m128 v16; // xmm3
  float v17; // xmm13_4
  __m128 v18; // xmm6
  float v19; // xmm0_4
  __m128 v20; // xmm2
  float v21; // xmm2_4
  __m128 v22; // xmm7
  __m128 v23; // xmm1
  float v24; // xmm5_4
  bool result; // al
  __m128 v26; // xmm15
  __m128 v27; // xmm2
  float v28; // xmm0_4
  float v29; // xmm2_4
  __m128 v30; // xmm1
  float v31; // xmm5_4
  float v32; // xmm0_4
  float v33; // xmm13_4
  __m128 v34; // xmm3
  float v35; // xmm3_4
  __m128 v36; // xmm5
  __m128 v37; // xmm7
  float v38; // xmm1_4
  __m128 v39; // xmm0
  __m128 v40; // xmm2
  __m128 v41; // xmm13
  __m128 v42; // xmm7
  __m128 v43; // xmm15
  __m128 v44; // xmm4
  float v45; // xmm6_4
  float v46; // xmm1_4
  __m128 v47; // xmm3
  float v48; // xmm1_4
  float v49; // xmm4_4
  __m128 v50; // xmm7
  float v51; // xmm2_4
  __m128 v52; // xmm2
  float v53; // xmm1_4
  __m128 v54; // xmm0
  float v55; // xmm0_4
  __m128 v56; // xmm13
  float v57; // xmm2_4
  __m128 v58; // xmm9
  __m128 v59; // xmm4
  __m128 v60; // xmm2
  __m128 v61; // xmm12
  __m128 v62; // xmm1
  __m128 v63; // xmm3
  float v64; // xmm7_4
  float v65; // xmm6_4
  __m128 v66; // xmm0
  float v67; // xmm3_4
  float v68; // xmm6_4
  __m128 v69; // xmm12
  float v70; // xmm4_4
  float v71; // xmm4_4
  __m128 v72; // xmm6
  float v73; // xmm6_4
  float v74; // xmm1_4
  __m128 v75; // xmm5
  float v76; // xmm2_4
  __m128 v77; // xmm5
  __m128 v78; // xmm6
  const G3D::Vector3 *v79; // rax
  __m128 v80; // xmm0
  __m128 v81; // xmm1
  __m128 v82; // xmm3
  __m128 v83; // xmm4
  __m128 v84; // xmm2
  __m128 v85; // xmm7
  __m128 v86; // xmm0
  __m128 v87; // [rsp+0h] [rbp-98h]
  __m128 v88; // [rsp+10h] [rbp-88h]
  __m128 v89; // [rsp+20h] [rbp-78h]
  __m128 v90; // [rsp+30h] [rbp-68h]
  __m128 v91; // [rsp+30h] [rbp-68h]
  float v92; // [rsp+40h] [rbp-58h]
  float v93; // [rsp+50h] [rbp-48h]
  __m128 v94; // [rsp+60h] [rbp-38h]
  __m128 v95; // [rsp+80h] [rbp-18h]

  y_low = (__m128)LODWORD(box->hi.y);
  v3 = (__m128)LODWORD(box->lo.y);
  v4 = _mm_unpacklo_ps((__m128)LODWORD(box->lo.x), (__m128)LODWORD(box->lo.z));
  v5 = _mm_unpacklo_ps((__m128)LODWORD(box->hi.x), (__m128)LODWORD(box->hi.z));
  v3.m128_f32[0] = (float)(v3.m128_f32[0] + y_low.m128_f32[0]) * 0.5;
  v6 = _mm_mul_ps(_mm_add_ps(v4, v5), *(__m128 *)&stru_3EB1B0.x);
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - box->lo.y) * 0.5;
  v7 = _mm_mul_ps(_mm_sub_ps(v5, v4), *(__m128 *)&stru_3EB1B0.x);
  v8 = (__m128)LODWORD(tri->_vertex[0].y);
  v8.m128_f32[0] = v8.m128_f32[0] - v3.m128_f32[0];
  v9 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(tri->_vertex[0].x), (__m128)LODWORD(tri->_vertex[0].z)), v6);
  v10 = _mm_shuffle_ps(v9, v9, 229);
  v11 = _mm_shuffle_ps(_mm_shuffle_ps(v3, v6, 0), v6, 226);
  v12 = _mm_sub_ps((__m128)*(unsigned __int64 *)&tri->_vertex[1].x, v11);
  z_low = (__m128)LODWORD(tri->_vertex[1].z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - _mm_shuffle_ps(v6, v6, 229).m128_f32[0];
  v14 = _mm_sub_ps((__m128)*(unsigned __int64 *)&tri->_vertex[2].x, v11);
  v87 = v9;
  v15 = _mm_shuffle_ps(_mm_shuffle_ps(v8, v9, 0), v9, 226);
  v16 = _mm_sub_ps(v12, v15);
  v17 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
  v94 = z_low;
  v18 = _mm_sub_ps(
          _mm_unpacklo_ps(z_low, (__m128)LODWORD(tri->_vertex[2].z)),
          _mm_shuffle_ps(_mm_shuffle_ps(v6, v10, 1), v10, 226));
  v88 = v8;
  v19 = (float)(v8.m128_f32[0] * v18.m128_f32[0]) - (float)(v10.m128_f32[0] * v17);
  v20 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v16, v14, 17), v14, 226), v18);
  v21 = v20.m128_f32[0] - _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  v22 = _mm_and_ps(v16, (__m128)xmmword_3E5B40);
  v23 = _mm_and_ps(v18, (__m128)xmmword_3E5B40);
  v89 = y_low;
  v90 = _mm_shuffle_ps(v7, v7, 229);
  v24 = (float)(*(float *)_mm_shuffle_epi32((__m128i)v22, 229).m128i_i32 * v90.m128_f32[0])
      + (float)(y_low.m128_f32[0] * v23.m128_f32[0]);
  result = 0;
  if ( fminf(v19, v21) <= v24 && (float)-v24 <= fmaxf(v21, v19) )
  {
    v26 = _mm_shuffle_ps(v18, v18, 229);
    v27 = _mm_mul_ps(_mm_unpacklo_ps(v18, v16), v87);
    v28 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0] - v27.m128_f32[0];
    v29 = (float)(v16.m128_f32[0] * v26.m128_f32[0]) - (float)(v18.m128_f32[0] * v14.m128_f32[0]);
    v30 = _mm_mul_ps(_mm_unpacklo_ps(v23, v22), v7);
    v31 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0] + v30.m128_f32[0];
    result = 0;
    if ( fminf(v28, v29) <= v31 )
    {
      v93 = v26.m128_f32[0];
      if ( (float)-v31 <= fmaxf(v29, v28) )
      {
        v32 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
        v33 = (float)(v17 * v12.m128_f32[0]) - (float)(v16.m128_f32[0] * v32);
        v34 = _mm_mul_ps(_mm_shuffle_ps(v16, v16, 225), v14);
        v35 = v34.m128_f32[0] - _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
        v36 = _mm_unpacklo_ps(v89, v7);
        v37 = _mm_mul_ps(v22, v36);
        v38 = _mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v37.m128_f32[0];
        result = 0;
        if ( fminf(v35, v33) <= v38 )
        {
          v92 = v32;
          if ( (float)-v38 <= fmaxf(v33, v35) )
          {
            v39 = _mm_sub_ps(v14, v12);
            v40 = v26;
            v40.m128_f32[0] = v26.m128_f32[0] - v94.m128_f32[0];
            v41 = _mm_and_ps(v39, (__m128)xmmword_3E5B40);
            v42 = _mm_and_ps(v40, (__m128)xmmword_3E5B40);
            v43 = v14;
            v43.m128_f32[0] = v8.m128_f32[0];
            v44 = _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v43),
                    _mm_mul_ps(
                      _mm_shuffle_ps(_mm_shuffle_ps(v18, v39, 17), v39, 226),
                      _mm_shuffle_ps(_mm_shuffle_ps(v39, v10, 1), v10, 226)));
            LODWORD(v45) = _mm_shuffle_ps(v44, v44, 229).m128_u32[0];
            v46 = (float)(*(float *)_mm_shuffle_epi32((__m128i)v41, 229).m128i_i32 * v90.m128_f32[0])
                + (float)(v89.m128_f32[0] * v42.m128_f32[0]);
            result = 0;
            if ( fminf(v44.m128_f32[0], v45) <= v46 && (float)-v46 <= fmaxf(v45, v44.m128_f32[0]) )
            {
              v47 = _mm_mul_ps(_mm_unpacklo_ps(v40, v39), v87);
              v48 = _mm_shuffle_ps(v47, v47, 229).m128_f32[0] - v47.m128_f32[0];
              v49 = (float)(v39.m128_f32[0] * v93) - (float)(v40.m128_f32[0] * v14.m128_f32[0]);
              v50 = _mm_mul_ps(_mm_unpacklo_ps(v42, v41), v7);
              v51 = _mm_shuffle_ps(v50, v50, 229).m128_f32[0] + v50.m128_f32[0];
              result = 0;
              if ( fminf(v48, v49) <= v51 && (float)-v51 <= fmaxf(v49, v48) )
              {
                v52 = _mm_mul_ps(_mm_unpacklo_ps(v88, v87), v39);
                v53 = _mm_shuffle_ps(v52, v52, 229).m128_f32[0] - v52.m128_f32[0];
                v54 = _mm_mul_ps(_mm_shuffle_ps(v39, v39, 225), v12);
                v55 = v54.m128_f32[0] - _mm_shuffle_ps(v54, v54, 229).m128_f32[0];
                v56 = _mm_mul_ps(v41, v36);
                v57 = _mm_shuffle_ps(v56, v56, 229).m128_f32[0] + v56.m128_f32[0];
                result = 0;
                if ( fminf(v53, v55) <= v57 && (float)-v57 <= fmaxf(v55, v53) )
                {
                  v58 = _mm_sub_ps(v15, v14);
                  v59 = v10;
                  v59.m128_f32[0] = v10.m128_f32[0] - v93;
                  v60 = _mm_and_ps(v58, (__m128)xmmword_3E5B40);
                  v61 = _mm_and_ps((__m128)xmmword_3E5B40, v59);
                  v62 = _mm_shuffle_ps(v58, v58, 229);
                  v63 = _mm_sub_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v59, v59, 224),
                            _mm_shuffle_ps(_mm_shuffle_ps(v12, v88, 1), v88, 226)),
                          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v94, v10, 0), v10, 226), v62));
                  LODWORD(v64) = _mm_shuffle_ps(v63, v63, 229).m128_u32[0];
                  v65 = (float)(*(float *)_mm_shuffle_epi32((__m128i)v60, 229).m128i_i32 * v90.m128_f32[0])
                      + (float)(v89.m128_f32[0] * v61.m128_f32[0]);
                  result = 0;
                  if ( fminf(v63.m128_f32[0], v64) <= v65 && (float)-v65 <= fmaxf(v64, v63.m128_f32[0]) )
                  {
                    v66 = _mm_mul_ps(_mm_unpacklo_ps(v59, v58), v87);
                    v67 = _mm_shuffle_ps(v66, v66, 229).m128_f32[0] - v66.m128_f32[0];
                    v68 = (float)(v94.m128_f32[0] * v58.m128_f32[0]) - (float)(v59.m128_f32[0] * v12.m128_f32[0]);
                    v69 = _mm_mul_ps(_mm_unpacklo_ps(v61, v60), v7);
                    v70 = _mm_shuffle_ps(v69, v69, 229).m128_f32[0] + v69.m128_f32[0];
                    result = 0;
                    if ( fminf(v67, v68) <= v70 && (float)-v70 <= fmaxf(v68, v67) )
                    {
                      v71 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
                      v72 = _mm_mul_ps(v12, _mm_shuffle_ps(v58, v58, 225));
                      v73 = v72.m128_f32[0] - _mm_shuffle_ps(v72, v72, 229).m128_f32[0];
                      v74 = (float)(v62.m128_f32[0] * v14.m128_f32[0]) - (float)(v58.m128_f32[0] * v71);
                      v75 = _mm_mul_ps(v36, v60);
                      v76 = _mm_shuffle_ps(v75, v75, 229).m128_f32[0] + v75.m128_f32[0];
                      result = 0;
                      if ( fminf(v74, v73) <= v76 && (float)-v76 <= fmaxf(v73, v74) )
                      {
                        if ( fminf(v14.m128_f32[0], fminf(v12.m128_f32[0], v87.m128_f32[0])) <= v7.m128_f32[0] )
                        {
                          v77 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v7);
                          if ( v77.m128_f32[0] <= fmaxf(v14.m128_f32[0], fmaxf(v12.m128_f32[0], v87.m128_f32[0])) )
                          {
                            if ( fminf(v71, fminf(v92, v88.m128_f32[0])) <= v89.m128_f32[0] )
                            {
                              v78 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v89);
                              if ( v78.m128_f32[0] <= fmaxf(v71, fmaxf(v92, v88.m128_f32[0])) )
                              {
                                if ( fminf(v93, fminf(v94.m128_f32[0], v10.m128_f32[0])) <= v90.m128_f32[0] )
                                {
                                  v95 = v77;
                                  v91 = _mm_xor_ps(v90, *(__m128 *)&stru_3E4970.x);
                                  if ( v91.m128_f32[0] <= fmaxf(v93, fmaxf(v94.m128_f32[0], v10.m128_f32[0])) )
                                  {
                                    v79 = G3D::Triangle::normal(tri);
                                    v80 = _mm_unpacklo_ps((__m128)LODWORD(v79->x), (__m128)LODWORD(v79->z));
                                    v81.m128_i32[0] = LODWORD(v79->y);
                                    v82 = _mm_cmplt_ps((__m128)0LL, v80);
                                    v83 = _mm_cmplt_ss((__m128)0LL, v81);
                                    v84 = _mm_unpacklo_ps(v95, v91);
                                    v85 = _mm_mul_ps(
                                            _mm_sub_ps(_mm_or_ps(_mm_andnot_ps(v82, v7), _mm_and_ps(v84, v82)), v87),
                                            v80);
                                    if ( (float)(_mm_shuffle_ps(v85, v85, 229).m128_f32[0]
                                               + (float)((float)((float)(COERCE_FLOAT(
                                                                           _mm_andnot_ps(v83, v89).m128_u32[0]
                                                                         | v83.m128_i32[0] & v78.m128_i32[0])
                                                                       - v88.m128_f32[0])
                                                               * v81.m128_f32[0])
                                                       + v85.m128_f32[0])) <= 0.0 )
                                    {
                                      v86 = _mm_mul_ps(
                                              v80,
                                              _mm_sub_ps(_mm_or_ps(_mm_andnot_ps(v82, v84), _mm_and_ps(v7, v82)), v87));
                                      return (float)(_mm_shuffle_ps(v86, v86, 229).m128_f32[0]
                                                   + (float)((float)(v81.m128_f32[0]
                                                                   * (float)(COERCE_FLOAT(
                                                                               _mm_andnot_ps(v83, v78).m128_u32[0]
                                                                             | v89.m128_i32[0] & v83.m128_i32[0])
                                                                           - v88.m128_f32[0]))
                                                           + v86.m128_f32[0])) >= 0.0;
                                    }
                                    else
                                    {
                                      return 0;
                                    }
                                  }
                                  else
                                  {
                                    return 0;
                                  }
                                }
                                else
                                {
                                  return 0;
                                }
                              }
                              else
                              {
                                return 0;
                              }
                            }
                            else
                            {
                              return 0;
                            }
                          }
                          else
                          {
                            return 0;
                          }
                        }
                        else
                        {
                          return 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


