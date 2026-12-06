// Address: 0x1304050 | Name: _ZN3G3D4LineD2Ev
void __fastcall G3D::Line::~Line(G3D::Line *this)
{
  ;
}


// Address: 0x1304060 | Name: _ZN3G3D4LineD0Ev
// Alternative name is 'j__ZdlPv_465'
// attributes: thunk
void __fastcall G3D::Line::~Line(G3D::Line *this)
{
  operator delete(this);
}


// Address: 0x16f51b0 | Name: _ZN3G3D4Line13closestPointsERKS0_S2_RNS_7Vector3ES4_
bool __fastcall G3D::Line::closestPoints(
        const G3D::Line *line0,
        const G3D::Line *line1,
        G3D::Vector3 *p0,
        G3D::Vector3 *p1)
{
  __m128 v4; // xmm0
  __m128 v7; // xmm2
  float v8; // xmm3_4
  float v9; // xmm9_4
  float v10; // xmm7_4
  __m128 z_low; // xmm2
  float v12; // xmm6_4
  __m128 v13; // xmm4
  float v14; // xmm1_4
  __m128 v15; // xmm2
  float z; // xmm1_4
  bool result; // al
  __m128 v18; // [rsp+10h] [rbp-58h]
  __m128 v19; // [rsp+20h] [rbp-48h]
  __m128 v20; // [rsp+30h] [rbp-38h]
  G3D::Vector3 v21; // 0:kr00_12.12
  G3D::Vector3 v22; // 0:kr14_12.12
  G3D::Vector3 v23; // 0:kr20_12.12
  G3D::Vector3 v24; // 0:kr34_12.12

  v21 = G3D::Line::point(line0);
  v4.m128_i32[0] = LODWORD(v21.x);
  v4.m128_i32[1] = LODWORD(v21.y);
  v18 = v4;
  v22 = G3D::Line::point(line1);
  v4.m128_i32[0] = LODWORD(v22.x);
  v4.m128_i32[1] = LODWORD(v22.y);
  v19 = v4;
  v23 = G3D::Line::direction(line0);
  v4.m128_i32[0] = LODWORD(v23.x);
  v4.m128_i32[1] = LODWORD(v23.y);
  v20 = v4;
  v24 = G3D::Line::direction(line1);
  v4.m128_i32[0] = LODWORD(v24.x);
  v4.m128_i32[1] = LODWORD(v24.y);
  v7 = _mm_mul_ps(v20, v4);
  v8 = (float)(v23.z * v24.z) + (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0] + v7.m128_f32[0]);
  v9 = 1.0 - (float)(v8 * v8);
  if ( v9 <= 0.000001 )
  {
    _mm_storel_ps((double *)&p0->x, v18);
    p0->z = v21.z;
    result = 0;
    v15 = v19;
    z = v22.z;
  }
  else
  {
    v10 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] - _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
    z_low = (__m128)LODWORD(v23.z);
    z_low.m128_f32[0] = (float)(v23.z * (float)(v22.z - v21.z))
                      + (float)((float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] * v10)
                              + (float)(v20.m128_f32[0] * (float)(v19.m128_f32[0] - v18.m128_f32[0])));
    v12 = (float)((float)(v22.z - v21.z) * v24.z)
        + (float)((float)(v10 * _mm_shuffle_ps(v4, v4, 229).m128_f32[0])
                + (float)((float)(v19.m128_f32[0] - v18.m128_f32[0]) * v24.x));
    v13 = z_low;
    v13.m128_f32[0] = (float)(z_low.m128_f32[0] - (float)(v12 * v8)) * (float)(1.0 / v9);
    z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v8) - v12) * (float)(1.0 / v9);
    _mm_storel_ps((double *)&p0->x, _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v20), v18));
    p0->z = (float)(v23.z * v13.m128_f32[0]) + v21.z;
    v14 = v24.z * z_low.m128_f32[0];
    v15 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), v4), v19);
    z = v14 + v22.z;
    result = 1;
  }
  _mm_storel_ps((double *)&p1->x, v15);
  p1->z = z;
  return result;
}


