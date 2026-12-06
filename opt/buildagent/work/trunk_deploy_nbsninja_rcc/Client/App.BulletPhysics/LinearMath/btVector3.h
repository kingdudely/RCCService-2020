// Address: 0x1d5d3e0 | Name: _Z12PlaneProjectRK7btPlaneRK9btVector3
btVector3 __fastcall PlaneProject(const btPlane *plane, const btVector3 *point)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm3
  __m128 v4; // xmm4
  __m128 v5; // xmm0
  float v6; // xmm5_4
  __m128 v7; // xmm3
  float v8; // xmm2_4
  __m128 v9; // xmm3
  btVector3 result; // xmm1_8:xmm0_8

  v2 = (__m128)LODWORD(plane->normal.m_floats[0]);
  v3 = (__m128)*(unsigned __int64 *)&point->m_floats[1];
  v4 = (__m128)*(unsigned __int64 *)&plane->normal.m_floats[1];
  v5 = _mm_unpacklo_ps((__m128)LODWORD(point->m_floats[0]), v3);
  v6 = *(float *)_mm_shuffle_epi32((__m128i)v3, 229).m128i_i32;
  v7 = _mm_mul_ps(v3, v4);
  v8 = (float)(point->m_floats[0] * v2.m128_f32[0]) + v7.m128_f32[0];
  v9 = _mm_shuffle_ps(v7, v7, 229);
  v9.m128_f32[0] = (float)(v9.m128_f32[0] + v8) + plane->dist;
  *(_QWORD *)result.m_floats = _mm_sub_ps(v5, _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), _mm_unpacklo_ps(v2, v4))).m128_u64[0];
  result.m_floats[3] = 0.0;
  result.m_floats[2] = v6 - (float)(*(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32 * v9.m128_f32[0]);
  return result;
}


// Address: 0x1d5d440 | Name: _Z9TriNormalRK9btVector3S1_S1_
btVector3 __fastcall TriNormal(const btVector3 *v0, const btVector3 *v1, const btVector3 *v2)
{
  __m128 v3; // xmm2
  __m128 v4; // xmm3
  __m128 v5; // xmm0
  __m128 v6; // xmm5
  __m128 v7; // xmm3
  __m128 v8; // xmm6
  __m128 v9; // xmm1
  __m128 v10; // xmm4
  __m128 v11; // xmm0
  __m128 v12; // xmm3
  __m128 v13; // xmm1
  float v14; // xmm2_4
  __m128 v15; // xmm0
  float v16; // xmm3_4
  __m128 v17; // xmm0
  btVector3 result; // xmm1_8:xmm0_8

  v3 = (__m128)LODWORD(v1->m_floats[0]);
  v3.m128_f32[0] = v3.m128_f32[0] - v0->m_floats[0];
  v4 = (__m128)*(unsigned __int64 *)&v1->m_floats[1];
  v5 = (__m128)LODWORD(v2->m_floats[1]);
  v5.m128_f32[0] = v5.m128_f32[0] - v4.m128_f32[0];
  v6 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v7 = _mm_sub_ps(v4, (__m128)*(unsigned __int64 *)&v0->m_floats[1]);
  v8 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(v2->m_floats[2]), (__m128)LODWORD(v2->m_floats[0])),
         _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v1->m_floats[0]), v6, 0), v6, 226));
  v9 = _mm_mul_ps(v7, v8);
  v10 = v3;
  v3.m128_f32[0] = v3.m128_f32[0] * v5.m128_f32[0];
  v11 = _mm_unpacklo_ps(v5, v8);
  v8.m128_f32[0] = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] * v7.m128_f32[0];
  v12 = _mm_shuffle_ps(v7, v7, 229);
  v13 = _mm_sub_ps(v9, _mm_mul_ps(v11, _mm_shuffle_ps(_mm_shuffle_ps(v10, v12, 0), v12, 226)));
  v14 = v3.m128_f32[0] - v8.m128_f32[0];
  v15 = _mm_mul_ps(v13, v13);
  v16 = fsqrt((float)(v14 * v14) + (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0]));
  v17 = (__m128)0x3F800000u;
  if ( v16 == 0.0 )
  {
    *(_QWORD *)&result.m_floats[2] = 0;
  }
  else
  {
    v17.m128_f32[0] = 1.0 / v16;
    v17.m128_u64[0] = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v13).m128_u64[0];
    result.m_floats[3] = 0.0;
    result.m_floats[2] = v14 * (float)(1.0 / v16);
  }
  *(_QWORD *)result.m_floats = v17.m128_u64[0];
  return result;
}


// Address: 0x1d5de70 | Name: _Z9PlaneTestRK7btPlaneRK9btVector3
int __fastcall PlaneTest(const btPlane *p, const btVector3 *v)
{
  __m128 v2; // xmm2
  float v3; // xmm2_4
  int result; // eax

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&p->normal.m_floats[1], (__m128)*(unsigned __int64 *)&v->m_floats[1]);
  v3 = (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0]
             + (float)((float)(v->m_floats[0] * p->normal.m_floats[0]) + v2.m128_f32[0]))
     + p->dist;
  result = 2;
  if ( v3 <= planetestepsilon )
    return (float)-planetestepsilon > v3;
  return result;
}


// Address: 0x1d5e170 | Name: _Z4orthRK9btVector3
btVector3 __fastcall orth(const btVector3 *v)
{
  __m128 v1; // xmm4
  __m128 v2; // xmm3
  __m128 v3; // xmm0
  __m128 v4; // xmm5
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  __m128 v7; // xmm3
  __m128 v8; // xmm2
  __m128 v9; // xmm4
  __m128 v10; // xmm5
  __m128 v11; // xmm4
  float v12; // xmm5_4
  float v13; // xmm2_4
  btVector3 result; // xmm1_8:xmm0_8

  v3 = (__m128)*(unsigned __int64 *)&v->m_floats[1];
  v1 = _mm_mul_ps((__m128)0LL, v3);
  v5 = _mm_shuffle_ps(v1, v1, 229);
  v2 = (__m128)_mm_shuffle_epi32((__m128i)v3, 229);
  v3.m128_f32[0] = v3.m128_f32[0] - v5.m128_f32[0];
  v4 = (__m128)LODWORD(v->m_floats[0]);
  v5.m128_f32[0] = v5.m128_f32[0] - v4.m128_f32[0];
  v6 = 0;
  v6.m128_f32[0] = 0.0 * v4.m128_f32[0];
  v7 = _mm_sub_ps(v1, _mm_shuffle_ps(_mm_shuffle_ps(v6, v2, 0), v2, 226));
  v8 = _mm_sub_ps(_mm_unpacklo_ps(v6, v4), _mm_shuffle_ps(v1, v1, 224));
  v9 = _mm_unpacklo_ps(v3, v7);
  v10 = v7;
  v10.m128_f32[0] = v5.m128_f32[0];
  v11 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v8, v8), _mm_add_ps(_mm_mul_ps(v10, v10), _mm_mul_ps(v9, v9))));
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  if ( v11.m128_f32[0] <= v12 )
  {
    v3 = (__m128)0x3F800000u;
    v3.m128_f32[0] = 1.0 / v12;
    v13 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] * (float)(1.0 / v12);
    v3.m128_u64[0] = _mm_mul_ps(v7, _mm_shuffle_ps(v3, v3, 224)).m128_u64[0];
  }
  else
  {
    v3.m128_f32[0] = v3.m128_f32[0] * (float)(1.0 / v11.m128_f32[0]);
    v5.m128_f32[0] = v5.m128_f32[0] * (float)(1.0 / v11.m128_f32[0]);
    v3.m128_u64[0] = _mm_unpacklo_ps(v3, v5).m128_u64[0];
    v13 = v8.m128_f32[0] * (float)(1.0 / v11.m128_f32[0]);
  }
  result.m_floats[3] = 0.0;
  result.m_floats[2] = v13;
  *(_QWORD *)result.m_floats = v3.m128_u64[0];
  return result;
}


// Address: 0x1d71010 | Name: _ZL17ClipSegmentToLineP10ClipVertexS0_RK9btVector3f
__int64 __fastcall ClipSegmentToLine(ClipVertex *vOut, ClipVertex *vIn, const btVector3 *normal, btScalar offset)
{
  __m128 v4; // xmm4
  __m128 v5; // xmm1
  float v6; // xmm3_4
  __m128 v7; // xmm1
  float v8; // xmm2_4
  __int64 result; // rax
  __int64 v10; // rdx
  float v11; // xmm3_4
  __m128 v12; // xmm2
  float v13; // xmm5_4
  float v14; // xmm6_4
  __m128 v15; // xmm3
  btVector3 v16; // xmm2
  __int64 v17; // rdx

  v4 = (__m128)*(unsigned __int64 *)&normal->m_floats[1];
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&vIn->v.m_floats[1], v4);
  v6 = (float)(vIn->v.m_floats[0] * normal->m_floats[0]) + v5.m128_f32[0];
  v7 = _mm_shuffle_ps(v5, v5, 229);
  v7.m128_f32[0] = (float)(v7.m128_f32[0] + v6) - offset;
  v8 = (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32 * vIn[1].v.m_floats[2])
             + (float)((float)(vIn[1].v.m_floats[1] * v4.m128_f32[0])
                     + (float)(normal->m_floats[0] * vIn[1].v.m_floats[0])))
     - offset;
  result = 0;
  if ( v7.m128_f32[0] <= 0.0 )
  {
    *vOut = *vIn;
    result = 1;
  }
  if ( v8 <= 0.0 )
  {
    v10 = (unsigned int)result;
    result = (unsigned int)(result + 1);
    vOut[v10] = vIn[1];
  }
  if ( (float)(v7.m128_f32[0] * v8) < 0.0 )
  {
    v11 = v7.m128_f32[0] - v8;
    v12 = v7;
    v12.m128_f32[0] = v7.m128_f32[0] / v11;
    v13 = vIn->v.m_floats[2];
    v14 = (float)(vIn[1].v.m_floats[2] - v13) * (float)(v7.m128_f32[0] / v11);
    v15 = 0;
    v15.m128_f32[0] = v14 + v13;
    v16 = (btVector3)_mm_movelh_ps(
                       _mm_add_ps(
                         _mm_mul_ps(
                           _mm_shuffle_ps(v12, v12, 224),
                           _mm_sub_ps(
                             (__m128)*(unsigned __int64 *)vIn[1].v.m_floats,
                             (__m128)*(unsigned __int64 *)vIn->v.m_floats)),
                         (__m128)*(unsigned __int64 *)vIn->v.m_floats),
                       v15);
    v17 = 9;
    if ( v7.m128_f32[0] > 0.0 )
      v17 = 4;
    vOut[(unsigned int)result].v = v16;
    vOut[(unsigned int)result].id = LODWORD(vIn->v.m_floats[v17]);
    return (unsigned int)(result + 1);
  }
  return result;
}


// Address: 0x1d825d0 | Name: _Z27btNearestPointInLineSegmentRK9btVector3S1_S1_RS_
void __fastcall btNearestPointInLineSegment(
        const btVector3 *point,
        const btVector3 *line0,
        const btVector3 *line1,
        btVector3 *nearestPoint)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm9
  float v6; // xmm4_4
  __m128 v7; // xmm8
  __m128 v8; // xmm7
  __m128 v9; // xmm1
  __m128 v10; // xmm5
  float v11; // xmm5_4
  __m128 v12; // xmm6
  float v13; // xmm6_4
  float v14; // xmm5_4
  float v15; // xmm8_4
  __m128 v16; // xmm1

  v4 = (__m128)LODWORD(line0->m_floats[0]);
  v5 = (__m128)LODWORD(line0->m_floats[1]);
  v6 = line1->m_floats[1] - v5.m128_f32[0];
  v7 = (__m128)LODWORD(line0->m_floats[2]);
  v8 = _mm_unpacklo_ps(v4, v7);
  v9 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(line1->m_floats[0]), (__m128)LODWORD(line1->m_floats[2])), v8);
  v10 = _mm_mul_ps(v9, v9);
  v11 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0] + (float)((float)(v6 * v6) + v10.m128_f32[0]);
  if ( v11 >= 0.00000011920929 )
  {
    v12 = _mm_mul_ps(
            _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(point->m_floats[0]), (__m128)LODWORD(point->m_floats[2])), v8),
            v9);
    v13 = (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0]
                + (float)((float)((float)(point->m_floats[1] - v5.m128_f32[0]) * v6) + v12.m128_f32[0]))
        / v11;
    v14 = 0.0;
    if ( v13 >= 0.0 )
    {
      v14 = v13;
      if ( v13 > 1.0 )
        v14 = 1.0;
    }
    v4.m128_f32[0] = v4.m128_f32[0] + (float)(v9.m128_f32[0] * v14);
    v5.m128_f32[0] = v5.m128_f32[0] + (float)(v6 * v14);
    v15 = v7.m128_f32[0] + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] * v14);
    v16 = 0;
    v16.m128_f32[0] = v15;
    *(__m128 *)nearestPoint = _mm_movelh_ps(_mm_unpacklo_ps(v4, v5), v16);
  }
  else
  {
    *nearestPoint = *line0;
  }
}


// Address: 0x1d86d10 | Name: _Z18SegmentSqrDistanceRK9btVector3S1_S1_RS_
btScalar __fastcall SegmentSqrDistance(
        const btVector3 *from,
        const btVector3 *to,
        const btVector3 *p,
        btVector3 *nearest)
{
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  float v6; // xmm9_4
  __m128 v7; // xmm4
  __m128 v8; // xmm8
  float v9; // xmm0_4
  __m128 v10; // xmm6
  float v11; // xmm10_4
  __m128 v12; // xmm7
  float v13; // xmm3_4
  __m128 v14; // xmm7
  float v15; // xmm3_4
  __m128 v16; // xmm3
  float v17; // xmm3_4
  __m128 v18; // xmm4
  __m128 v19; // xmm2
  float v20; // xmm1_4

  v4 = (__m128)*(unsigned __int64 *)from->m_floats;
  v5 = _mm_sub_ps((__m128)*(unsigned __int64 *)p->m_floats, v4);
  v7 = (__m128)LODWORD(p->m_floats[2]);
  v6 = from->m_floats[2];
  v7.m128_f32[0] = v7.m128_f32[0] - v6;
  v8 = 0;
  v9 = v7.m128_f32[0];
  v10 = _mm_sub_ps((__m128)*(unsigned __int64 *)to->m_floats, v4);
  v11 = to->m_floats[2] - v6;
  v12 = _mm_mul_ps(v5, v10);
  v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0];
  v14 = v7;
  v14.m128_f32[0] = (float)(v7.m128_f32[0] * v11) + v13;
  v15 = 0.0;
  if ( v14.m128_f32[0] > 0.0 )
  {
    v16 = _mm_mul_ps(v10, v10);
    v17 = (float)(v11 * v11) + (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]);
    if ( v17 <= v14.m128_f32[0] )
    {
      v5 = _mm_sub_ps(v5, v10);
      v9 = v7.m128_f32[0] - v11;
      v15 = 1.0;
    }
    else
    {
      v14.m128_f32[0] = v14.m128_f32[0] / v17;
      v5 = _mm_sub_ps(v5, _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v10));
      v9 = v7.m128_f32[0] - (float)(v11 * v14.m128_f32[0]);
      v15 = v14.m128_f32[0];
    }
  }
  v18 = v10;
  v18.m128_f32[0] = (float)(v10.m128_f32[0] * v15) + v4.m128_f32[0];
  v19 = _mm_shuffle_ps(v4, v4, 229);
  v19.m128_f32[0] = v19.m128_f32[0] + (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v15);
  v8.m128_f32[0] = v6 + (float)(v11 * v15);
  *(__m128 *)nearest = _mm_movelh_ps(_mm_unpacklo_ps(v18, v19), v8);
  v19.m128_f32[0] = v5.m128_f32[0] * v5.m128_f32[0];
  v20 = _mm_shuffle_ps(v5, v5, 229).m128_f32[0];
  return (float)(v9 * v9) + (float)((float)(v20 * v20) + v19.m128_f32[0]);
}


// Address: 0x1d86e50 | Name: _ZN22SphereTriangleDetector15pointInTriangleEPK9btVector3RS1_PS0_
bool __fastcall SphereTriangleDetector::pointInTriangle(
        SphereTriangleDetector *this,
        const btVector3 *vertices,
        const btVector3 *normal,
        btVector3 *p)
{
  __m128 v4; // xmm9
  __m128 v5; // xmm4
  __m128 v6; // xmm14
  __m128 v7; // xmm3
  __m128 v8; // xmm6
  __m128 v9; // xmm5
  __m128 v10; // xmm15
  float v11; // xmm8_4
  __m128 v12; // xmm10
  __m128 v13; // xmm13
  __m128 v14; // xmm11
  __m128 v15; // xmm3
  __m128 v16; // xmm14
  __m128 v17; // xmm13
  __m128 v18; // xmm4
  __m128 v19; // xmm6
  __m128 v20; // xmm7
  __m128 v21; // xmm10
  __m128 v22; // xmm1
  __m128 v23; // xmm12
  __m128 v24; // xmm7
  __m128 v25; // xmm5
  __m128 v26; // xmm1
  __m128 v27; // xmm12
  __m128 v28; // xmm8
  __m128 v29; // xmm0
  __m128 v30; // xmm2
  __m128 v31; // xmm11
  __m128 v32; // xmm4
  __m128 v33; // xmm13
  __m128 v34; // xmm15
  __m128 v35; // xmm2
  __m128 v36; // xmm14
  __m128 v37; // xmm2
  float v38; // xmm1_4
  __m128 v39; // xmm0
  bool result; // al
  __m128 v41; // [rsp+0h] [rbp-18h]

  v4 = (__m128)LODWORD(vertices->m_floats[2]);
  v5 = (__m128)LODWORD(vertices[1].m_floats[1]);
  v6 = (__m128)*(unsigned __int64 *)vertices->m_floats;
  v7 = (__m128)LODWORD(vertices[1].m_floats[2]);
  v8 = (__m128)*(unsigned __int64 *)vertices[2].m_floats;
  v9 = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(vertices[1].m_floats[0]), v6, 0), v6, 226);
  v10 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(vertices[1].m_floats[0]), v8), v9);
  v11 = *(float *)_mm_shuffle_epi32((__m128i)v8, 229).m128i_i32;
  v12 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v13 = (__m128)LODWORD(vertices[2].m_floats[2]);
  v14 = _mm_unpacklo_ps(v4, v7);
  v15 = _mm_unpacklo_ps(v7, v13);
  v16 = _mm_sub_ps(v6, v8);
  v4.m128_f32[0] = v4.m128_f32[0] - v13.m128_f32[0];
  v17 = _mm_unpacklo_ps(v13, v8);
  v8.m128_f32[0] = v5.m128_f32[0];
  v18 = _mm_shuffle_ps(_mm_shuffle_ps(v5, v12, 0), v12, 226);
  v19 = _mm_sub_ps(v8, v18);
  v20 = (__m128)LODWORD(p->m_floats[0]);
  v21 = (__m128)LODWORD(p->m_floats[1]);
  v22 = (__m128)LODWORD(p->m_floats[2]);
  v23 = _mm_unpacklo_ps(v22, v20);
  v24 = _mm_sub_ps(_mm_shuffle_ps(v20, v20, 224), v9);
  v25 = _mm_sub_ps(_mm_shuffle_ps(v21, v21, 224), v18);
  v26 = _mm_sub_ps(_mm_shuffle_ps(v22, v22, 224), v14);
  v21.m128_f32[0] = v21.m128_f32[0] - v11;
  v27 = _mm_sub_ps(v23, v17);
  v28 = (__m128)_mm_loadl_epi64((const __m128i *)&normal->m_floats[1]);
  v29 = (__m128)LODWORD(normal->m_floats[0]);
  v30 = (__m128)_mm_shuffle_epi32((__m128i)v28, 229);
  v31 = _mm_sub_ps(v15, v14);
  v32 = _mm_shuffle_ps(v29, v29, 224);
  v33 = (__m128)_mm_shuffle_epi32((__m128i)v28, 224);
  v34 = _mm_add_ps(
          _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(v10, v33), _mm_mul_ps(v32, v19)), v26),
          _mm_add_ps(
            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(v31, v32), _mm_mul_ps(v10, v30)), v25),
            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(v19, v30), _mm_mul_ps(v31, v33)), v24)));
  v15.m128_f32[0] = (float)((float)(v4.m128_f32[0] * v29.m128_f32[0]) - (float)(v30.m128_f32[0] * v16.m128_f32[0]))
                  * v21.m128_f32[0];
  v35 = _mm_mul_ps(v16, v28);
  v36 = _mm_shuffle_ps(v16, v16, 229);
  v37 = _mm_mul_ps(
          _mm_sub_ps(v35, _mm_mul_ps(_mm_unpacklo_ps(v29, v28), _mm_shuffle_ps(_mm_shuffle_ps(v4, v36, 0), v36, 226))),
          v27);
  v38 = (float)(_mm_shuffle_ps(v37, v37, 229).m128_f32[0] + v15.m128_f32[0]) + v37.m128_f32[0];
  v39 = _mm_cmplt_ps((__m128)0LL, v34);
  v41 = _mm_shuffle_ps(v39, v39, 212);
  if ( v38 <= 0.0 )
    return (v34.m128_f32[0] <= 0.0) & (_mm_shuffle_ps(v34, v34, 229).m128_f32[0] <= 0.0) & (v38 <= 0.0);
  if ( (v41.m128_i8[0] & 1) == 0 )
    return (v34.m128_f32[0] <= 0.0) & (_mm_shuffle_ps(v34, v34, 229).m128_f32[0] <= 0.0) & (v38 <= 0.0);
  result = 1;
  if ( (v41.m128_i8[8] & 1) == 0 )
    return (v34.m128_f32[0] <= 0.0) & (_mm_shuffle_ps(v34, v34, 229).m128_f32[0] <= 0.0) & (v38 <= 0.0);
  return result;
}


// Address: 0x1d898b0 | Name: _ZN21btConvexInternalShape15setLocalScalingERK9btVector3
void __fastcall btConvexInternalShape::setLocalScaling(btConvexInternalShape *this, const btVector3 *scaling)
{
  __m128 v2; // xmm1

  v2 = 0;
  v2.m128_f32[0] = fabs(scaling->m_floats[2]);
  this->m_localScaling = (btVector3)_mm_movelh_ps(
                                      _mm_and_ps((__m128)*(unsigned __int64 *)scaling->m_floats, (__m128)xmmword_3E5B40),
                                      v2);
}


// Address: 0x1d89eb0 | Name: _ZN32btConvexInternalAabbCachingShape15setLocalScalingERK9btVector3
void __fastcall btConvexInternalAabbCachingShape::setLocalScaling(
        btConvexInternalAabbCachingShape *this,
        const btVector3 *scaling)
{
  __m128 v2; // xmm1

  v2 = 0;
  v2.m128_f32[0] = fabs(scaling->m_floats[2]);
  this->m_localScaling = (btVector3)_mm_movelh_ps(
                                      _mm_and_ps((__m128)*(unsigned __int64 *)scaling->m_floats, (__m128)xmmword_3E5B40),
                                      v2);
  btConvexInternalAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1d905e0 | Name: _ZN34btPolyhedralConvexAabbCachingShape15setLocalScalingERK9btVector3
void __fastcall btPolyhedralConvexAabbCachingShape::setLocalScaling(
        btPolyhedralConvexAabbCachingShape *this,
        const btVector3 *scaling)
{
  __m128 v2; // xmm1

  v2 = 0;
  v2.m128_f32[0] = fabs(scaling->m_floats[2]);
  this->m_localScaling = (btVector3)_mm_movelh_ps(
                                      _mm_and_ps((__m128)*(unsigned __int64 *)scaling->m_floats, (__m128)xmmword_3E5B40),
                                      v2);
  btPolyhedralConvexAabbCachingShape::recalcLocalAabb(this);
}


// Address: 0x1da5730 | Name: _Z19TestInternalObjectsRK11btTransformS1_RK9btVector3S4_RK18btConvexPolyhedronS7_f
bool __fastcall TestInternalObjects(
        const btTransform *trans0,
        const btTransform *trans1,
        const btVector3 *delta_c,
        const btVector3 *axis,
        const btConvexPolyhedron *convex0,
        const btConvexPolyhedron *convex1,
        btScalar dmin)
{
  __m128 v7; // xmm5
  __m128 v8; // xmm10
  __m128 v9; // xmm8
  __m128 v10; // xmm5
  __m128 v11; // xmm11
  __m128 v12; // xmm10
  __m128 v13; // xmm9
  __m128 v14; // xmm13
  __m128 v15; // xmm12
  __m128 v16; // xmm3
  __m128 v17; // xmm6
  __m128 v18; // xmm5
  __m128 v19; // xmm6
  __m128 v20; // xmm3
  __m128 v21; // xmm5
  __m128 v22; // xmm3
  __m128 v23; // xmm1
  __m128 v24; // xmm3

  v7 = (__m128)LODWORD(axis->m_floats[0]);
  v8 = (__m128)*(unsigned __int64 *)&axis->m_floats[1];
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&delta_c->m_floats[1], v8);
  v9.m128_f32[0] = _mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                 + (float)((float)(delta_c->m_floats[0] * v7.m128_f32[0]) + v9.m128_f32[0]);
  v10 = _mm_shuffle_ps(v7, v7, 224);
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v8, 224);
  v12 = (__m128)_mm_shuffle_epi32((__m128i)v8, 229);
  v13 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(trans0->m_basis.m_el[2].m_floats[0]),
              (__m128)LODWORD(trans1->m_basis.m_el[2].m_floats[0])),
            v12),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans0->m_basis.m_el[1].m_floats[0]),
                (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[0])),
              v11),
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans0->m_basis.m_el[0].m_floats[0]),
                (__m128)LODWORD(trans1->m_basis.m_el[0].m_floats[0])),
              v10)));
  v14 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(trans0->m_basis.m_el[2].m_floats[1]),
              (__m128)LODWORD(trans1->m_basis.m_el[2].m_floats[1])),
            v12),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans0->m_basis.m_el[1].m_floats[1]),
                (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[1])),
              v11),
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans0->m_basis.m_el[0].m_floats[1]),
                (__m128)LODWORD(trans1->m_basis.m_el[0].m_floats[1])),
              v10)));
  v15 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(trans0->m_basis.m_el[2].m_floats[2]),
              (__m128)LODWORD(trans1->m_basis.m_el[2].m_floats[2])),
            v12),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans0->m_basis.m_el[1].m_floats[2]),
                (__m128)LODWORD(trans1->m_basis.m_el[1].m_floats[2])),
              v11),
            _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(trans0->m_basis.m_el[0].m_floats[2]),
                (__m128)LODWORD(trans1->m_basis.m_el[0].m_floats[2])),
              v10)));
  v16 = _mm_cmplt_ps(v13, (__m128)0LL);
  v17 = _mm_unpacklo_ps(
          (__m128)LODWORD(convex0->m_extents.m_floats[0]),
          (__m128)LODWORD(convex1->m_extents.m_floats[0]));
  v18 = _mm_unpacklo_ps(
          (__m128)LODWORD(convex0->m_extents.m_floats[1]),
          (__m128)LODWORD(convex1->m_extents.m_floats[1]));
  v19 = _mm_or_ps(_mm_and_ps(_mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x), v16), _mm_andnot_ps(v16, v17));
  v20 = _mm_cmplt_ps(v14, (__m128)0LL);
  v21 = _mm_or_ps(_mm_and_ps(_mm_xor_ps(v18, *(__m128 *)&stru_3E4970.x), v20), _mm_andnot_ps(v20, v18));
  v22 = _mm_cmplt_ps(v15, (__m128)0LL);
  v23 = _mm_unpacklo_ps(
          (__m128)LODWORD(convex0->m_extents.m_floats[2]),
          (__m128)LODWORD(convex1->m_extents.m_floats[2]));
  v24 = _mm_max_ps(
          _mm_add_ps(
            _mm_mul_ps(
              _mm_or_ps(_mm_andnot_ps(v22, v23), _mm_and_ps(_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v23), v22)),
              v15),
            _mm_add_ps(_mm_mul_ps(v21, v14), _mm_mul_ps(v19, v13))),
          _mm_unpacklo_ps((__m128)LODWORD(convex0->m_radius), (__m128)LODWORD(convex1->m_radius)));
  v23.m128_f32[0] = _mm_shuffle_ps(v24, v24, 229).m128_f32[0] + v24.m128_f32[0];
  return fminf(v9.m128_f32[0] + v23.m128_f32[0], v23.m128_f32[0] - v9.m128_f32[0]) <= dmin;
}


// Address: 0x1da84c0 | Name: _ZN22btVoronoiSimplexSolver19pointOutsideOfPlaneERK9btVector3S2_S2_S2_S2_
int __fastcall btVoronoiSimplexSolver::pointOutsideOfPlane(
        btVoronoiSimplexSolver *this,
        const btVector3 *p,
        const btVector3 *a,
        const btVector3 *b,
        const btVector3 *c,
        const btVector3 *d)
{
  __m128 v6; // xmm12
  __m128 v7; // xmm1
  __m128 v8; // xmm5
  float v9; // xmm9_4
  __m128 v10; // xmm6
  __m128 v11; // xmm11
  __m128 v12; // xmm7
  __m128 v13; // xmm4
  float v14; // xmm13_4
  __m128 v15; // xmm1
  __m128 v16; // xmm4
  float v17; // xmm6_4
  float v18; // xmm1_4
  float v19; // xmm7_4
  __m128 v20; // xmm0
  __int64 v21; // rax

  v6 = (__m128)*(unsigned __int64 *)a->m_floats;
  v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)b->m_floats, v6);
  v8 = (__m128)LODWORD(b->m_floats[2]);
  v9 = a->m_floats[2];
  v8.m128_f32[0] = v8.m128_f32[0] - v9;
  v10 = (__m128)LODWORD(c->m_floats[0]);
  v10.m128_f32[0] = v10.m128_f32[0] - v6.m128_f32[0];
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v6, 229);
  v12 = _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&c->m_floats[1],
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v9), v11, 0), v11, 226));
  v13 = _mm_mul_ps(v7, v12);
  v14 = (float)(v8.m128_f32[0] * v10.m128_f32[0]) - (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v7.m128_f32[0]);
  v15 = _mm_shuffle_ps(v7, v7, 229);
  v16 = _mm_sub_ps(v13, _mm_mul_ps(_mm_unpacklo_ps(v10, v12), _mm_shuffle_ps(_mm_shuffle_ps(v8, v15, 0), v15, 226)));
  v17 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0];
  v18 = (float)((float)(d->m_floats[2] - v9) * v16.m128_f32[0])
      + (float)((float)((float)(d->m_floats[1] - v11.m128_f32[0]) * v14)
              + (float)((float)(d->m_floats[0] - v6.m128_f32[0]) * v17));
  v19 = v18 * v18;
  if ( gFixBulletGJKOptimization )
  {
    v20 = _mm_mul_ps(v16, v16);
    LODWORD(v21) = 1;
    if ( (float)((float)((float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)(v14 * v14)) + v20.m128_f32[0])
               * 0.0000000099999991) <= v19 )
      return (float)((float)((float)(v16.m128_f32[0] * (float)(p->m_floats[2] - v9))
                           + (float)((float)((float)(p->m_floats[1] - v11.m128_f32[0]) * v14)
                                   + (float)((float)(p->m_floats[0] - v6.m128_f32[0]) * v17)))
                   * v18) < 0.0;
  }
  else
  {
    LODWORD(v21) = -1;
    if ( v19 >= 0.0000000099999991 )
      return (float)((float)((float)(v16.m128_f32[0] * (float)(p->m_floats[2] - v9))
                           + (float)((float)((float)(p->m_floats[1] - v11.m128_f32[0]) * v14)
                                   + (float)((float)(p->m_floats[0] - v6.m128_f32[0]) * v17)))
                   * v18) < 0.0;
  }
  return v21;
}


// Address: 0x1dc2e50 | Name: _Z22bt_plane_clip_triangleRK9btVector4RK9btVector3S4_S4_PS2_
int __fastcall bt_plane_clip_triangle(
        const btVector4 *plane,
        const btVector3 *point0,
        const btVector3 *point1,
        const btVector3 *point2,
        btVector3 *clipped)
{
  __m128 v5; // xmm9
  float v6; // xmm7_4
  float v7; // xmm6_4
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  float v10; // xmm1_4
  __m128 v11; // xmm0
  int result; // eax
  __m128 v13; // xmm4
  __m128 v14; // xmm2
  __m128 v15; // xmm1
  float v16; // xmm7_4
  __m128 v17; // xmm1
  __m128 v18; // xmm2
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  float v21; // xmm5_4
  __m128 v22; // xmm2
  __m128 v23; // xmm4
  __m128 v24; // xmm7
  __m128 v25; // xmm2
  float v26; // xmm3_4
  __m128 v27; // xmm2
  float v28; // xmm3_4
  __m128 v29; // xmm1
  __m128 v30; // xmm3
  __m128 v31; // xmm4
  float v32; // xmm5_4
  __m128 v33; // xmm1
  __int64 v34; // rdx
  __int64 v35; // rdx
  bool v36; // cc
  float v37; // xmm0_4
  __m128 v38; // xmm2
  __m128 v39; // xmm0
  __m128 v40; // xmm4
  __m128 v41; // xmm0

  v5 = (__m128)LODWORD(point0->m_floats[0]);
  v6 = plane->m_floats[0];
  v7 = plane->m_floats[3];
  v8 = (__m128)*(unsigned __int64 *)&plane->m_floats[1];
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&point0->m_floats[1], v8);
  v10 = (float)(point0->m_floats[0] * plane->m_floats[0]) + v9.m128_f32[0];
  v11 = _mm_shuffle_ps(v9, v9, 229);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v10) - v7;
  result = 0;
  if ( v11.m128_f32[0] <= 0.00000011920929 )
  {
    *clipped = *point0;
    v6 = plane->m_floats[0];
    v7 = plane->m_floats[3];
    v8 = (__m128)*(unsigned __int64 *)&plane->m_floats[1];
    result = 1;
  }
  v13 = (__m128)*(unsigned __int64 *)point1->m_floats;
  v14 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
  v15 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(point1->m_floats[2]), v14, 0), v14, 226), v8);
  v16 = (float)(v6 * v13.m128_f32[0]) + v15.m128_f32[0];
  v17 = _mm_shuffle_ps(v15, v15, 229);
  v17.m128_f32[0] = (float)(v17.m128_f32[0] + v16) - v7;
  if ( v11.m128_f32[0] > 0.00000011920929 != v17.m128_f32[0] > 0.00000011920929 )
  {
    v18 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v11);
    v18.m128_f32[0] = v18.m128_f32[0] / (float)(v17.m128_f32[0] - v11.m128_f32[0]);
    v19 = (__m128)0x3F800000u;
    v19.m128_f32[0] = 1.0 - v18.m128_f32[0];
    v20 = _mm_add_ps(
            _mm_mul_ps(v13, _mm_shuffle_ps(v18, v18, 224)),
            _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), _mm_unpacklo_ps(v5, (__m128)LODWORD(point0->m_floats[1]))));
    v21 = (float)(point1->m_floats[2] * v18.m128_f32[0]) + (float)((float)(1.0 - v18.m128_f32[0]) * point0->m_floats[2]);
    v22 = 0;
    v22.m128_f32[0] = v21;
    clipped[result++] = (btVector3)_mm_movelh_ps(v20, v22);
  }
  if ( v17.m128_f32[0] <= 0.00000011920929 )
    clipped[result++] = *point1;
  v23 = (__m128)*(unsigned __int64 *)point2->m_floats;
  v24 = (__m128)_mm_shuffle_epi32((__m128i)v23, 229);
  v25 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(point2->m_floats[2]), v24, 0), v24, 226),
          (__m128)*(unsigned __int64 *)&plane->m_floats[1]);
  v26 = (float)(plane->m_floats[0] * v23.m128_f32[0]) + v25.m128_f32[0];
  v27 = _mm_shuffle_ps(v25, v25, 229);
  v27.m128_f32[0] = (float)(v27.m128_f32[0] + v26) - plane->m_floats[3];
  if ( v17.m128_f32[0] > 0.00000011920929 != v27.m128_f32[0] > 0.00000011920929 )
  {
    v28 = v27.m128_f32[0] - v17.m128_f32[0];
    v29 = _mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x);
    v29.m128_f32[0] = v29.m128_f32[0] / v28;
    v30 = (__m128)0x3F800000u;
    v30.m128_f32[0] = 1.0 - v29.m128_f32[0];
    v31 = _mm_add_ps(
            _mm_mul_ps(v23, _mm_shuffle_ps(v29, v29, 224)),
            _mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), (__m128)*(unsigned __int64 *)point1->m_floats));
    v32 = (float)(point2->m_floats[2] * v29.m128_f32[0]) + (float)((float)(1.0 - v29.m128_f32[0]) * point1->m_floats[2]);
    v33 = 0;
    v33.m128_f32[0] = v32;
    clipped[result++] = (btVector3)_mm_movelh_ps(v31, v33);
  }
  if ( v27.m128_f32[0] <= 0.00000011920929 )
  {
    v34 = (unsigned int)result++;
    clipped[v34] = *point2;
    if ( v11.m128_f32[0] <= 0.00000011920929 )
    {
LABEL_14:
      clipped[result++] = *point0;
      return result;
    }
LABEL_13:
    v35 = (unsigned int)result++;
    v36 = v11.m128_f32[0] <= 0.00000011920929;
    v37 = v11.m128_f32[0] - v27.m128_f32[0];
    v38 = _mm_xor_ps(v27, *(__m128 *)&stru_3E4970.x);
    v38.m128_f32[0] = v38.m128_f32[0] / v37;
    v39 = (__m128)0x3F800000u;
    v39.m128_f32[0] = 1.0 - v38.m128_f32[0];
    v40 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), (__m128)*(unsigned __int64 *)point0->m_floats),
            _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), (__m128)*(unsigned __int64 *)point2->m_floats));
    v41 = 0;
    v41.m128_f32[0] = (float)(v38.m128_f32[0] * point0->m_floats[2])
                    + (float)((float)(1.0 - v38.m128_f32[0]) * point2->m_floats[2]);
    clipped[v35] = (btVector3)_mm_movelh_ps(v40, v41);
    if ( !v36 )
      return result;
    goto LABEL_14;
  }
  if ( v11.m128_f32[0] <= 0.00000011920929 )
    goto LABEL_13;
  return result;
}


// Address: 0x1dc30d0 | Name: _Z21bt_plane_clip_polygonRK9btVector4PK9btVector3iPS2_
int __fastcall bt_plane_clip_polygon(
        const btVector4 *plane,
        const btVector3 *polygon_points,
        int polygon_point_count,
        btVector3 *clipped)
{
  __m128 v4; // xmm10
  float v5; // xmm1_4
  __m128 v6; // xmm10
  int result; // eax
  float *v8; // r9
  __int64 v9; // r8
  __m128 v10; // xmm5
  __m128 v11; // xmm6
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  float v14; // xmm3_4
  __m128 v15; // xmm1
  float v16; // xmm0_4
  __m128 v17; // xmm5
  __m128 v18; // xmm0
  __m128 v19; // xmm4
  __m128 v20; // xmm0
  float v21; // xmm2_4
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __int64 v24; // rdx
  __m128 v25; // xmm5
  __m128 v26; // xmm2

  v4 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&plane->m_floats[1],
         (__m128)*(unsigned __int64 *)&polygon_points->m_floats[1]);
  v5 = (float)(polygon_points->m_floats[0] * plane->m_floats[0]) + v4.m128_f32[0];
  v6 = _mm_shuffle_ps(v4, v4, 229);
  v6.m128_f32[0] = (float)(v6.m128_f32[0] + v5) - plane->m_floats[3];
  result = 0;
  if ( v6.m128_f32[0] <= 0.00000011920929 )
  {
    *clipped = *polygon_points;
    result = 1;
  }
  if ( polygon_point_count < 2 )
  {
    v15 = v6;
  }
  else
  {
    v8 = &polygon_points[1].m_floats[2];
    v9 = (unsigned int)polygon_point_count - 1LL;
    v10 = v6;
    do
    {
      v11 = (__m128)*((unsigned __int64 *)v8 - 1);
      v12 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
      v13 = _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)v8, v12, 0), v12, 226),
              (__m128)*(unsigned __int64 *)&plane->m_floats[1]);
      v14 = (float)(plane->m_floats[0] * v11.m128_f32[0]) + v13.m128_f32[0];
      v15 = _mm_shuffle_ps(v13, v13, 229);
      v15.m128_f32[0] = (float)(v15.m128_f32[0] + v14) - plane->m_floats[3];
      if ( v10.m128_f32[0] > 0.00000011920929 != v15.m128_f32[0] > 0.00000011920929 )
      {
        v16 = v15.m128_f32[0] - v10.m128_f32[0];
        v17 = _mm_xor_ps(v10, *(__m128 *)&stru_3E4970.x);
        v17.m128_f32[0] = v17.m128_f32[0] / v16;
        v18 = (__m128)0x3F800000u;
        v18.m128_f32[0] = 1.0 - v17.m128_f32[0];
        v19 = _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), (__m128)*((unsigned __int64 *)v8 - 3));
        v20 = 0;
        v20.m128_f32[0] = (float)(*v8 * v17.m128_f32[0]) + (float)((float)(1.0 - v17.m128_f32[0]) * *(v8 - 4));
        clipped[result++] = (btVector3)_mm_movelh_ps(
                                         _mm_add_ps(_mm_mul_ps(v11, _mm_shuffle_ps(v17, v17, 224)), v19),
                                         v20);
      }
      if ( v15.m128_f32[0] <= 0.00000011920929 )
        clipped[result++] = *(btVector3 *)(v8 - 2);
      v8 += 4;
      v10 = v15;
      --v9;
    }
    while ( v9 );
  }
  if ( v6.m128_f32[0] > 0.00000011920929 == v15.m128_f32[0] > 0.00000011920929 )
  {
    if ( v6.m128_f32[0] > 0.00000011920929 )
      return result;
LABEL_16:
    clipped[result++] = *polygon_points;
    return result;
  }
  v21 = v6.m128_f32[0] - v15.m128_f32[0];
  v22 = _mm_xor_ps(v15, *(__m128 *)&stru_3E4970.x);
  v22.m128_f32[0] = v22.m128_f32[0] / v21;
  v23 = (__m128)0x3F800000u;
  v23.m128_f32[0] = 1.0 - v22.m128_f32[0];
  v24 = polygon_point_count - 1;
  v25 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), (__m128)*(unsigned __int64 *)polygon_points->m_floats),
          _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), (__m128)*(unsigned __int64 *)polygon_points[v24].m_floats));
  v26 = 0;
  v26.m128_f32[0] = (float)(v22.m128_f32[0] * polygon_points->m_floats[2])
                  + (float)((float)(1.0 - v22.m128_f32[0]) * polygon_points[v24].m_floats[2]);
  clipped[result++] = (btVector3)_mm_movelh_ps(v25, v26);
  if ( v6.m128_f32[0] <= 0.00000011920929 )
    goto LABEL_16;
  return result;
}


// Address: 0x1dc9db0 | Name: _ZNK15btCylinderShape38getAnisotropicRollingFrictionDirectionEv
btVector3 __fastcall btCylinderShape::getAnisotropicRollingFrictionDirection(const btCylinderShape *this)
{
  btVector3 result; // xmm1_8:xmm0_8
  __int128 v4; // [rsp+0h] [rbp-18h]

  v4 = 0;
  *((_DWORD *)&v4 + this->m_upAxis) = 1065353216;
  *(_QWORD *)result.m_floats = v4;
  *(_QWORD *)&result.m_floats[2] = *((_QWORD *)&v4 + 1);
  return result;
}


// Address: 0x1dcc320 | Name: _ZNK15btTriangleShape21calculateLocalInertiaEfR9btVector3
void __fastcall btTriangleShape::calculateLocalInertia(
        const btTriangleShape *this,
        double a2,
        btScalar mass,
        btVector3 *inertia)
{
  *inertia = 0;
}


// Address: 0x1dcc340 | Name: _ZNK15btTriangleShape37localGetSupportingVertexWithoutMarginERK9btVector3
btVector3 __fastcall btTriangleShape::localGetSupportingVertexWithoutMargin(
        const btTriangleShape *this,
        const btVector3 *dir)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm5
  __m128 v4; // xmm0
  float v5; // xmm0_4
  __m128 v6; // xmm2
  float v7; // xmm1_4
  __int64 v8; // rcx
  __int64 v9; // rcx
  btVector3 result; // xmm1_8:xmm0_8

  v2 = (__m128)LODWORD(dir->m_floats[0]);
  v3 = (__m128)*(unsigned __int64 *)&dir->m_floats[1];
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->m_vertices1[1].m_floats[1], v3);
  v5 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0]
     + (float)((float)(this->m_vertices1[1].m_floats[0] * v2.m128_f32[0]) + v4.m128_f32[0]);
  v6 = _mm_add_ps(
         _mm_mul_ps(
           (__m128)_mm_shuffle_epi32((__m128i)v3, 229),
           _mm_unpacklo_ps(
             (__m128)LODWORD(this->m_vertices1[0].m_floats[2]),
             (__m128)LODWORD(this->m_vertices1[2].m_floats[2]))),
         _mm_add_ps(
           _mm_mul_ps(
             (__m128)_mm_shuffle_epi32((__m128i)v3, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(this->m_vertices1[0].m_floats[1]),
               (__m128)LODWORD(this->m_vertices1[2].m_floats[1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(v2, v2, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(this->m_vertices1[0].m_floats[0]),
               (__m128)LODWORD(this->m_vertices1[2].m_floats[0])))));
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0];
  v8 = 2LL * (v7 > v6.m128_f32[0]);
  if ( v5 > v6.m128_f32[0] )
    v8 = (v7 > v5) + 1LL;
  v9 = v8;
  *(_QWORD *)result.m_floats = *(_QWORD *)this->m_vertices1[v9].m_floats;
  *(_QWORD *)&result.m_floats[2] = *(_QWORD *)&this->m_vertices1[v9].m_floats[2];
  return result;
}


// Address: 0x1dcc4b0 | Name: _ZNK15btTriangleShape32getPreferredPenetrationDirectionEiR9btVector3
void __fastcall btTriangleShape::getPreferredPenetrationDirection(
        const btTriangleShape *this,
        int index,
        btVector3 *penetrationVector)
{
  float v3; // xmm1_4
  float v4; // xmm3_4
  float v5; // xmm2_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  float v8; // xmm0_4
  float v9; // xmm6_4
  float v10; // xmm1_4
  float v11; // xmm7_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  __m128 v15; // xmm2
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm2_4

  v3 = this->m_vertices1[0].m_floats[0];
  v4 = this->m_vertices1[0].m_floats[1];
  v5 = this->m_vertices1[1].m_floats[0] - v3;
  v6 = this->m_vertices1[1].m_floats[1] - v4;
  v7 = this->m_vertices1[0].m_floats[2];
  v8 = this->m_vertices1[1].m_floats[2] - v7;
  v9 = this->m_vertices1[2].m_floats[0] - v3;
  v10 = this->m_vertices1[2].m_floats[1] - v4;
  v11 = this->m_vertices1[2].m_floats[2] - v7;
  v12 = (float)(v6 * v11) - (float)(v8 * v10);
  v13 = (float)(v8 * v9) - (float)(v11 * v5);
  v14 = (float)(v10 * v5) - (float)(v9 * v6);
  v15 = 0;
  v15.m128_f32[0] = v14;
  _mm_storel_ps((double *)&penetrationVector->m_floats[2], v15);
  v16 = fsqrt((float)(v14 * v14) + (float)((float)(v13 * v13) + (float)(v12 * v12)));
  v17 = v12 * (float)(1.0 / v16);
  penetrationVector->m_floats[0] = v17;
  v18 = v13 * (float)(1.0 / v16);
  penetrationVector->m_floats[1] = v18;
  v19 = (float)(1.0 / v16) * v14;
  penetrationVector->m_floats[2] = v19;
  if ( index )
  {
    penetrationVector->m_floats[0] = -v17;
    penetrationVector->m_floats[1] = -v18;
    penetrationVector->m_floats[2] = -v19;
  }
}


// Address: 0x1dcc8c0 | Name: _ZNK15btTriangleShape16getPlaneEquationEiR9btVector3S1_
void __fastcall btTriangleShape::getPlaneEquation(
        const btTriangleShape *this,
        int i,
        btVector3 *planeNormal,
        btVector3 *planeSupport)
{
  float v4; // xmm1_4
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm6_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm0_4
  float v14; // xmm6_4
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  __m128 v18; // xmm2

  v4 = this->m_vertices1[0].m_floats[0];
  v5 = this->m_vertices1[0].m_floats[1];
  v6 = this->m_vertices1[1].m_floats[0] - v4;
  v7 = this->m_vertices1[1].m_floats[1] - v5;
  v8 = this->m_vertices1[0].m_floats[2];
  v9 = this->m_vertices1[2].m_floats[0] - v4;
  v10 = this->m_vertices1[2].m_floats[1] - v5;
  v11 = this->m_vertices1[2].m_floats[2] - v8;
  v12 = this->m_vertices1[1].m_floats[2] - v8;
  v13 = v12 * v9;
  v14 = v9 * v7;
  v15 = (float)(v7 * v11) - (float)(v12 * v10);
  v16 = v13 - (float)(v11 * v6);
  v17 = (float)(v10 * v6) - v14;
  v18 = 0;
  v18.m128_f32[0] = v17;
  _mm_storel_ps((double *)&planeNormal->m_floats[2], v18);
  v18.m128_f32[0] = fsqrt((float)(v17 * v17) + (float)((float)(v16 * v16) + (float)(v15 * v15)));
  planeNormal->m_floats[0] = v15 * (float)(1.0 / v18.m128_f32[0]);
  planeNormal->m_floats[1] = v16 * (float)(1.0 / v18.m128_f32[0]);
  planeNormal->m_floats[2] = (float)(1.0 / v18.m128_f32[0]) * v17;
  *planeSupport = this->m_vertices1[0];
}


// Address: 0x1dd2510 | Name: _ZN12gjkepa2_impl3EPA11getedgedistEPNS0_5sFaceEPNS_3GJK3sSVES5_Rf
bool __fastcall gjkepa2_impl::EPA::getedgedist(
        gjkepa2_impl::EPA *this,
        gjkepa2_impl::EPA::sFace *face,
        gjkepa2_impl::EPA::sSV *a,
        gjkepa2_impl::EPA::sSV *b,
        btScalar *dist)
{
  __m128 v5; // xmm9
  __m128 v6; // xmm5
  __m128 v7; // xmm6
  __m128 v8; // xmm10
  __m128 v9; // xmm1
  __m128 v10; // xmm12
  __m128 v11; // xmm7
  float v12; // xmm11_4
  __m128 v13; // xmm4
  __m128 v14; // xmm2
  float v15; // xmm3_4
  __m128 v16; // xmm2
  __m128 v17; // xmm2
  float v18; // xmm12_4
  __m128 v20; // xmm2
  float v21; // xmm0_4
  float v22; // xmm10_4
  float v23; // xmm12_4
  __m128 v24; // xmm2
  __m128 v25; // xmm10
  __m128 v26; // xmm1
  __m128 v27; // xmm0
  __m128 v28; // xmm0

  v5 = (__m128)LODWORD(b->w.m_floats[0]);
  v6 = (__m128)LODWORD(a->w.m_floats[0]);
  v7 = v5;
  v7.m128_f32[0] = v5.m128_f32[0] - v6.m128_f32[0];
  v8 = (__m128)*(unsigned __int64 *)&b->w.m_floats[1];
  v9 = (__m128)_mm_loadl_epi64((const __m128i *)&a->w.m_floats[1]);
  v10 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v11 = _mm_sub_ps(v8, v9);
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  v13 = (__m128)_mm_loadl_epi64((const __m128i *)&face->n.m_floats[1]);
  v14 = (__m128)LODWORD(face->n.m_floats[0]);
  v15 = (float)((float)(v12 * v14.m128_f32[0])
              - (float)(*(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32
                      * (float)(v5.m128_f32[0] - v6.m128_f32[0])))
      * v9.m128_f32[0];
  v16 = _mm_mul_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v6, v10, 0), v10, 226),
          _mm_sub_ps(_mm_mul_ps(_mm_unpacklo_ps(v7, v11), v13), _mm_mul_ps(_mm_unpacklo_ps(v14, v13), v11)));
  if ( (float)((float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v15) + v16.m128_f32[0]) >= 0.0 )
    return 0;
  v17 = _mm_mul_ps(v9, v11);
  if ( (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0]
             + (float)((float)(v6.m128_f32[0] * v7.m128_f32[0]) + v17.m128_f32[0])) <= 0.0 )
  {
    v20 = _mm_mul_ps(v8, v11);
    if ( (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0]
               + (float)((float)(v5.m128_f32[0] * v7.m128_f32[0]) + v20.m128_f32[0])) >= 0.0 )
    {
      v23 = (float)(v10.m128_f32[0] * v10.m128_f32[0])
          + (float)((float)(v9.m128_f32[0] * v9.m128_f32[0]) + (float)(v6.m128_f32[0] * v6.m128_f32[0]));
      v24 = _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v8, v9), _mm_shuffle_ps(v8, v8, 224)),
              _mm_mul_ps(_mm_unpacklo_ps(v5, v6), _mm_shuffle_ps(v5, v5, 224)));
      v25 = _mm_shuffle_ps(v8, v8, 229);
      v26 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v9, v25, 1), v25, 226), v25), v24);
      v27 = v26;
      v27.m128_f32[0] = v23;
      v28 = _mm_mul_ps(v27, v26);
      v18 = fmaxf(
              (float)(v28.m128_f32[0] - _mm_shuffle_ps(v28, v28, 229).m128_f32[0])
            / (float)((float)(v12 * v12)
                    + (float)((float)(v11.m128_f32[0] * v11.m128_f32[0]) + (float)(v7.m128_f32[0] * v7.m128_f32[0]))),
              0.0);
    }
    else
    {
      v21 = (float)(v8.m128_f32[0] * v8.m128_f32[0]) + (float)(v5.m128_f32[0] * v5.m128_f32[0]);
      v22 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
      v18 = (float)(v22 * v22) + v21;
    }
  }
  else
  {
    v18 = (float)(v10.m128_f32[0] * v10.m128_f32[0])
        + (float)((float)(v9.m128_f32[0] * v9.m128_f32[0]) + (float)(v6.m128_f32[0] * v6.m128_f32[0]));
  }
  *dist = fsqrt(v18);
  return 1;
}


// Address: 0x1e3a0d0 | Name: _ZNK3RBX14ChunkMeshShape17getBoundingSphereER9btVector3Rf
void __fastcall RBX::ChunkMeshShape::getBoundingSphere(
        const RBX::ChunkMeshShape *this,
        btVector3 *center,
        btScalar *radius)
{
  __m128 v3; // xmm3
  float v4; // xmm0_4

  v3 = 0;
  v3.m128_f32[0] = (float)(*((float *)this + 64) + *((float *)this + 68)) * 0.5;
  *(__m128 *)center = _mm_movelh_ps(
                        _mm_mul_ps(
                          _mm_add_ps((__m128)*((unsigned __int64 *)this + 33), (__m128)*((unsigned __int64 *)this + 31)),
                          *(__m128 *)&stru_3EB1B0.x),
                        v3);
  v4 = *((float *)this + 66) - *((float *)this + 62);
  *radius = fsqrt(
              (float)((float)(*((float *)this + 68) - *((float *)this + 64))
                    * (float)(*((float *)this + 68) - *((float *)this + 64)))
            + (float)((float)((float)(*((float *)this + 67) - *((float *)this + 63))
                            * (float)(*((float *)this + 67) - *((float *)this + 63)))
                    + (float)(v4 * v4)))
          * 0.5;
}


// Address: 0x210a200 | Name: _ZNK3G3D15CoordinateFrame19transformFromCFrameEv
btTransform *__fastcall G3D::CoordinateFrame::transformFromCFrame(
        btTransform *__return_ptr retstr,
        const G3D::CoordinateFrame *this)
{
  __int64 v2; // rax
  float v3; // ecx
  __int64 v4; // rdx
  float v5; // r8d
  __int64 v6; // r9
  float v7; // r10d
  __int64 v8; // r11
  float z; // esi

  v2 = *(_QWORD *)&this->rotation.elt[0][0];
  v3 = this->rotation.elt[0][2];
  v4 = *(_QWORD *)&this->rotation.elt[1][0];
  v5 = this->rotation.elt[1][2];
  v6 = *(_QWORD *)&this->rotation.elt[2][0];
  v7 = this->rotation.elt[2][2];
  v8 = *(_QWORD *)&this->translation.x;
  z = this->translation.z;
  *(_QWORD *)retstr->m_basis.m_el[0].m_floats = v2;
  *(_QWORD *)&retstr->m_basis.m_el[0].m_floats[2] = LODWORD(v3);
  *(_QWORD *)retstr->m_basis.m_el[1].m_floats = v4;
  *(_QWORD *)&retstr->m_basis.m_el[1].m_floats[2] = LODWORD(v5);
  *(_QWORD *)retstr->m_basis.m_el[2].m_floats = v6;
  *(_QWORD *)&retstr->m_basis.m_el[2].m_floats[2] = LODWORD(v7);
  *(_QWORD *)retstr->m_origin.m_floats = v8;
  *(_QWORD *)&retstr->m_origin.m_floats[2] = LODWORD(z);
  return retstr;
}


