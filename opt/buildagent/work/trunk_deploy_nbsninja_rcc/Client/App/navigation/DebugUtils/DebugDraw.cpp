// Address: 0x1ed1900 | Name: _ZN11duDebugDrawD2Ev
void __fastcall duDebugDraw::~duDebugDraw(duDebugDraw *this)
{
  ;
}


// Address: 0x1ed1910 | Name: _ZN11duDebugDrawD0Ev
void __fastcall __noreturn duDebugDraw::~duDebugDraw(duDebugDraw *this)
{
  BUG();
}


// Address: 0x1ed1920 | Name: _Z10duIntToColii
unsigned int __fastcall duIntToCol(int i, int a)
{
  return (4128768 * (i & 1 | ((unsigned int)i >> 4) & 2) + 4128768)
       | (16128 * (((unsigned int)i >> 2) & 1 | ((unsigned int)i >> 3) & 2) + 16128)
       | (a << 24)
       | (63 * (((unsigned int)i >> 1) & 1 | ((unsigned int)i >> 2) & 2) + 63);
}


// Address: 0x1ed1980 | Name: _Z10duIntToColiPf
void __fastcall duIntToCol(int i, float *col)
{
  *col = 1.0 - (float)((float)((float)(int)((((unsigned int)i >> 2) & 2) + (i & 1) + 1) * 63.0) / 255.0);
  col[1] = 1.0
         - (float)((float)((float)(int)((((unsigned int)i >> 1) & 1) + (((unsigned int)i >> 3) & 2) + 1) * 63.0) / 255.0);
  col[2] = 1.0
         - (float)((float)((float)(int)((((unsigned int)i >> 2) & 1) + (((unsigned int)i >> 4) & 2) + 1) * 63.0) / 255.0);
}


// Address: 0x1ed1a20 | Name: _Z15duCalcBoxColorsPjjj
void __fastcall duCalcBoxColors(unsigned int *colors, unsigned int colTop, unsigned int colSide)
{
  __m128i v3; // xmm1
  __m128i v4; // xmm2
  __m128i v5; // xmm1
  __m128i si128; // xmm3
  __m128i v7; // xmm4
  __m128i v8; // xmm0
  __m128i v9; // xmm1
  __m128i v10; // xmm3
  __m128i v11; // xmm0
  __m128i v12; // xmm2
  __m128i v13; // xmm1

  if ( colors )
  {
    v3 = _mm_unpacklo_epi64(_mm_cvtsi32_si128(colTop), _mm_cvtsi32_si128(colSide));
    v4 = _mm_shuffle_epi32(v3, 168);
    v5 = _mm_and_si128(v3, (__m128i)xmmword_3E85C0);
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v7 = _mm_and_si128(v4, si128);
    v8 = _mm_and_si128(_mm_shuffle_epi32(_mm_srli_epi64(v5, 8u), 168), si128);
    v9 = _mm_and_si128(_mm_shuffle_epi32(_mm_srli_epi64(v5, 0x10u), 168), si128);
    v10 = _mm_load_si128((const __m128i *)&xmmword_3EB2B0);
    v11 = _mm_or_si128(
            _mm_and_si128(_mm_madd_epi16(v8, v10), (__m128i)xmmword_3E6B70),
            _mm_or_si128(_mm_srli_epi32(_mm_madd_epi16(v7, v10), 8u), _mm_and_si128(v4, (__m128i)xmmword_3E8660)));
    v12 = _mm_load_si128((const __m128i *)&xmmword_3EAED0);
    v13 = _mm_or_si128(
            _mm_and_si128(
              _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v9, v12), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v12, 245), _mm_shuffle_epi32(v9, 245)), 232)),
              (__m128i)xmmword_3E6860),
            v11);
    *(__m128i *)colors = v13;
    colors[4] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 78));
    colors[5] = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 231));
  }
}


// Address: 0x1ed1af0 | Name: _Z23duDebugDrawCylinderWireP11duDebugDrawffffffjf
void __fastcall duDebugDrawCylinderWire(
        duDebugDraw *dd,
        float a2,
        float minx,
        float miny,
        float minz,
        float maxx,
        float maxy,
        double maxz,
        unsigned int col,
        float lineWidth)
{
  double v10; // xmm4_8
  double v11; // xmm5_8

  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64, double))dd->_vptr$duDebugDraw + 4))(dd, 1, maxz);
    duAppendCylinderWire(dd, minx, miny, minz, maxx, maxy, *(float *)&maxz, col);
    (*((void (__fastcall **)(duDebugDraw *, float, float, float, float, double, double, float, float))dd->_vptr$duDebugDraw
     + 9))(
      dd,
      a2,
      minx,
      miny,
      minz,
      v10,
      v11,
      *(float *)&maxz,
      lineWidth);
  }
}


// Address: 0x1ed1b80 | Name: _Z20duAppendCylinderWireP11duDebugDrawffffffj
void __fastcall duAppendCylinderWire(
        duDebugDraw *dd,
        float a2,
        double minx,
        float miny,
        float minz,
        float maxx,
        float maxy,
        float maxz,
        unsigned int col)
{
  float v9; // xmm3_4
  float v10; // xmm5_4
  int v11; // eax
  __int64 v12; // rbp
  __int64 v13; // r13
  __int64 v14; // rbx
  double v15; // xmm1_8
  float v16; // [rsp+0h] [rbp-48h]
  float v17; // [rsp+4h] [rbp-44h]
  float v18; // [rsp+8h] [rbp-40h]
  float v19; // [rsp+Ch] [rbp-3Ch]
  float v21; // [rsp+14h] [rbp-34h]

  if ( dd )
  {
    if ( !byte_2AB7040 )
    {
      byte_2AB7040 = 1;
      xmmword_2AB6FD0 = xmmword_3E6F00;
      *(_OWORD *)xmmword_2AB6FC0 = xmmword_3E5550;
      xmmword_2AB6FF0 = xmmword_3E5560;
      xmmword_2AB6FE0 = xmmword_3E9660;
      xmmword_2AB7010 = xmmword_3E7D20;
      xmmword_2AB7000 = xmmword_3E5570;
      xmmword_2AB7030 = xmmword_3E99F0;
      xmmword_2AB7020 = xmmword_3EA170;
    }
    v17 = (float)(a2 + minz) * 0.5;
    v16 = (float)(miny + maxy) * 0.5;
    v9 = (float)(minz - a2) * 0.5;
    v10 = (float)(maxy - miny) * 0.5;
    v11 = 15;
    v12 = 0;
    v19 = v10;
    v18 = v9;
    v21 = *(float *)&minx;
    do
    {
      v13 = (unsigned int)(2 * v11);
      v14 = (unsigned int)(2 * v11 + 1);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, double, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB6FC0[v13] * v9) + v17,
        minx,
        (float)(xmmword_2AB6FC0[v14] * v10) + v16);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB6FC0[2 * v12] * v18) + v17,
        v21,
        (float)(xmmword_2AB6FC0[2 * v12 + 1] * v19) + v16);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB6FC0[v13] * v18) + v17,
        maxx,
        (float)(xmmword_2AB6FC0[v14] * v19) + v16);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB6FC0[2 * v12] * v18) + v17,
        maxx,
        (float)(xmmword_2AB6FC0[2 * v12 + 1] * v19) + v16);
      *(_QWORD *)&minx = LODWORD(v21);
      v9 = v18;
      v10 = v19;
      v11 = v12++;
    }
    while ( v12 != 16 );
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)(xmmword_2AB6FC0[0] * v18) + v17,
      v21,
      (float)(xmmword_2AB6FC0[1] * v19) + v16);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)(xmmword_2AB6FC0[0] * v18) + v17,
      maxx,
      (float)(xmmword_2AB6FC0[1] * v19) + v16,
      v18);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)(*(float *)&xmmword_2AB6FE0 * v18) + v17,
      v21,
      (float)(*((float *)&xmmword_2AB6FE0 + 1) * v19) + v16);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)(*(float *)&xmmword_2AB6FE0 * v18) + v17,
      maxx,
      (float)(*((float *)&xmmword_2AB6FE0 + 1) * v19) + v16);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)(*(float *)&xmmword_2AB7000 * v18) + v17,
      v21,
      (float)(*((float *)&xmmword_2AB7000 + 1) * v19) + v16);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)(*(float *)&xmmword_2AB7000 * v18) + v17,
      maxx,
      (float)(*((float *)&xmmword_2AB7000 + 1) * v19) + v16);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)(*(float *)&xmmword_2AB7020 * v18) + v17,
      v21,
      (float)(*((float *)&xmmword_2AB7020 + 1) * v19) + v16);
    *(_QWORD *)&v15 = LODWORD(v19);
    *(float *)&v15 = (float)(v19 * *((float *)&xmmword_2AB7020 + 1)) + v16;
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, double))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)(v18 * *(float *)&xmmword_2AB7020) + v17,
      maxx,
      v15);
  }
}


// Address: 0x1ed1f60 | Name: _Z18duDebugDrawBoxWireP11duDebugDrawffffffjf
void __fastcall duDebugDrawBoxWire(
        duDebugDraw *dd,
        float a2,
        float minx,
        float miny,
        float minz,
        float maxx,
        float maxy,
        double maxz,
        unsigned int col,
        float lineWidth)
{
  double v10; // xmm4_8
  double v11; // xmm5_8

  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64, double))dd->_vptr$duDebugDraw + 4))(dd, 1, maxz);
    duAppendBoxWire(dd, minx, miny, minz, maxx, maxy, *(float *)&maxz, col);
    (*((void (__fastcall **)(duDebugDraw *, float, float, float, float, double, double, float, float))dd->_vptr$duDebugDraw
     + 9))(
      dd,
      a2,
      minx,
      miny,
      minz,
      v10,
      v11,
      *(float *)&maxz,
      lineWidth);
  }
}


// Address: 0x1ed1ff0 | Name: _Z15duAppendBoxWireP11duDebugDrawffffffj
void __fastcall duAppendBoxWire(
        duDebugDraw *dd,
        double a2,
        float minx,
        float miny,
        float minz,
        float maxx,
        float maxy,
        float maxz,
        unsigned int col)
{
  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, double, float, float, float, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      a2,
      minx,
      miny,
      minz,
      maxx,
      maxy,
      maxz);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      minx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      minx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      maxy);
  }
}


// Address: 0x1ed22d0 | Name: _Z14duDebugDrawArcP11duDebugDrawfffffffffjf
void __fastcall duDebugDrawArc(
        duDebugDraw *dd,
        float x0,
        float y0,
        float z0,
        float x1,
        float y1,
        float z1,
        float h,
        float as0,
        unsigned int col,
        float as1,
        float lineWidth)
{
  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, lineWidth);
    duAppendArc(dd, x0, y0, z0, x1, y1, z1, h, as0, as1, col);
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed2390 | Name: _Z11duAppendArcP11duDebugDrawfffffffffj
void __fastcall duAppendArc(
        duDebugDraw *dd,
        const float x0,
        const float y0,
        const float z0,
        const float x1,
        const float y1,
        const float z1,
        const float h,
        float as0,
        unsigned int col,
        float as1)
{
  float v12; // xmm11_4
  double v13; // xmm10_8
  int (**v14)(void); // rax
  float v15; // [rsp+8h] [rbp-70h]
  float v16; // [rsp+8h] [rbp-70h]
  float v17; // [rsp+Ch] [rbp-6Ch]
  float v18; // [rsp+Ch] [rbp-6Ch]
  float v19; // [rsp+10h] [rbp-68h]
  float v20; // [rsp+14h] [rbp-64h]
  float v21; // [rsp+18h] [rbp-60h]
  float v22; // [rsp+1Ch] [rbp-5Ch]
  float v23; // [rsp+1Ch] [rbp-5Ch]
  float v24; // [rsp+24h] [rbp-54h]
  float v25; // [rsp+2Ch] [rbp-4Ch]
  float v26; // [rsp+34h] [rbp-44h]
  float v27; // [rsp+3Ch] [rbp-3Ch] BYREF
  float v28; // [rsp+40h] [rbp-38h]
  float v29; // [rsp+44h] [rbp-34h]
  float v30; // [rsp+48h] [rbp-30h] BYREF
  float v31; // [rsp+4Ch] [rbp-2Ch]
  float v32; // [rsp+50h] [rbp-28h]
  float v33; // [rsp+54h] [rbp-24h]
  float v34; // [rsp+58h] [rbp-20h]
  float v35; // [rsp+5Ch] [rbp-1Ch]
  float v36; // [rsp+60h] [rbp-18h]
  float s; // [rsp+64h] [rbp-14h]

  if ( dd )
  {
    v24 = x1 - x0;
    v25 = y1 - y0;
    v26 = z1 - z0;
    v12 = fsqrt((float)(v26 * v26) + (float)((float)(v25 * v25) + (float)(v24 * v24))) * h;
    HIDWORD(v13) = 0;
    v36 = 0.19000006 * v12;
    *(float *)&v13 = (float)(0.050000001 * (float)(z1 - z0)) + z0;
    v22 = (float)((float)(x1 - x0) * 0.27500001) + x0;
    v17 = (float)(0.79750001 * v12) + (float)((float)((float)(y1 - y0) * 0.27500001) + y0);
    v15 = (float)(0.27500001 * (float)(z1 - z0)) + z0;
    v14 = dd->_vptr$duDebugDraw;
    v34 = (float)((float)(x1 - x0) * 0.050000001) + x0;
    v33 = (float)((float)((float)(y1 - y0) * 0.050000001) + y0) + (float)(0.19000006 * v12);
    v35 = *(float *)&v13;
    s = as0;
    ((void (__fastcall *)(duDebugDraw *, float, float, double))v14[6])(dd, v34, v33, v13);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      v22,
      v17,
      v15);
    v21 = (float)((float)(x1 - x0) * 0.5) + x0;
    v20 = (float)((float)(v25 * 0.5) + y0) + v12;
    v19 = (float)(0.5 * v26) + z0;
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      v22,
      v17,
      v15);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      v21,
      v20,
      v19);
    v23 = (float)((float)(x1 - x0) * 0.72499996) + x0;
    v18 = (float)(0.79750007 * v12) + (float)((float)(v25 * 0.72499996) + y0);
    v16 = (float)(0.72499996 * v26) + z0;
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      v21,
      v20,
      v19);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      v23,
      v18,
      v16);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      v23,
      v18,
      v16);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      (float)((float)(x1 - x0) * 0.94999999) + x0,
      (float)((float)(v25 * 0.94999999) + y0) + (float)(0.19000006 * v12),
      (float)(0.94999999 * v26) + z0);
    if ( as0 > 0.001 )
    {
      v30 = v34;
      v31 = v33;
      v32 = v35;
      v27 = (float)(v24 * 0.1) + x0;
      v28 = (float)(0.35999995 * v12) + (float)((float)(v25 * 0.1) + y0);
      v29 = (float)(0.1 * v26) + z0;
      appendArrowHead(dd, &v30, &v27, as0, col);
    }
    if ( as1 > 0.001 )
    {
      v30 = (float)(v24 * 0.94999999) + x0;
      v31 = (float)((float)(v25 * 0.94999999) + y0) + (float)(0.19000006 * v12);
      v32 = (float)(0.94999999 * v26) + z0;
      v27 = (float)(v24 * 0.89999998) + x0;
      v28 = (float)(v12 * 0.36000007) + (float)((float)(v25 * 0.89999998) + y0);
      v29 = (float)(v26 * 0.89999998) + z0;
      appendArrowHead(dd, &v30, &v27, as1, col);
    }
  }
}


// Address: 0x1ed27e0 | Name: _Z16duDebugDrawArrowP11duDebugDrawffffffffjf
void __fastcall duDebugDrawArrow(
        duDebugDraw *dd,
        float x0,
        float y0,
        float z0,
        float x1,
        float y1,
        const float z1,
        float as0,
        float as1,
        unsigned int col,
        float lineWidth)
{
  unsigned __int64 v12; // [rsp+10h] [rbp-38h]
  float q[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  float v15; // [rsp+30h] [rbp-18h]
  float v16; // [rsp+34h] [rbp-14h]

  if ( dd )
  {
    v12 = __PAIR64__(LODWORD(x0), LODWORD(z1));
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, lineWidth);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      x0,
      y0,
      z0);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      x1,
      y1,
      *(float *)&v12);
    v15 = y0;
    v16 = z0;
    q[0] = x1;
    q[1] = y1;
    v14 = v12;
    if ( as0 > 0.001 )
      appendArrowHead(dd, (const float *)&v14 + 1, q, as0, col);
    if ( as1 > 0.001 )
      appendArrowHead(dd, q, (const float *)&v14 + 1, as1, col);
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed2910 | Name: _Z13duAppendArrowP11duDebugDrawffffffffj
void __fastcall duAppendArrow(
        duDebugDraw *dd,
        float x0,
        float y0,
        float z0,
        float x1,
        float y1,
        float z1,
        float as0,
        float as1,
        unsigned int col)
{
  float v12[3]; // [rsp+20h] [rbp-28h] BYREF
  float v13[7]; // [rsp+2Ch] [rbp-1Ch] BYREF

  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 6))(dd);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      x1,
      y1,
      z1);
    v13[0] = x0;
    v13[1] = y0;
    v13[2] = z0;
    v12[0] = x1;
    v12[1] = y1;
    v12[2] = z1;
    if ( as0 > 0.001 )
      appendArrowHead(dd, v13, v12, as0, col);
    if ( as1 > 0.001 )
      appendArrowHead(dd, v12, v13, as1, col);
  }
}


// Address: 0x1ed2a10 | Name: _Z17duDebugDrawCircleP11duDebugDrawffffjf
void __fastcall duDebugDrawCircle(
        duDebugDraw *dd,
        float a2,
        float x,
        float y,
        float z,
        double r,
        unsigned int col,
        const float lineWidth)
{
  float v8; // xmm4_4

  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64, double))dd->_vptr$duDebugDraw + 4))(dd, 1, r);
    duAppendCircle(dd, x, y, z, v8, col);
    (*((void (__fastcall **)(duDebugDraw *, float))dd->_vptr$duDebugDraw + 9))(dd, a2);
  }
}


// Address: 0x1ed2a80 | Name: _Z14duAppendCircleP11duDebugDrawffffj
void __fastcall duAppendCircle(duDebugDraw *dd, float a2, float x, float y, float z, const float r, unsigned int col)
{
  float v8; // xmm2_4
  int v9; // eax
  __int64 v10; // rbp
  float v11; // [rsp+8h] [rbp-30h]
  float v12; // [rsp+14h] [rbp-24h]

  if ( dd )
  {
    v8 = a2;
    if ( !byte_2AB7240 )
    {
      byte_2AB7240 = 1;
      xmmword_2AB7110 = xmmword_3E7D30;
      *(_OWORD *)xmmword_2AB7100 = xmmword_3E9010;
      xmmword_2AB7130 = xmmword_3E7720;
      xmmword_2AB7120 = xmmword_3E5580;
      xmmword_2AB7150 = xmmword_3E8A00;
      xmmword_2AB7140 = xmmword_3E8A10;
      xmmword_2AB7170 = xmmword_3E8D30;
      xmmword_2AB7160 = xmmword_3E8A20;
      xmmword_2AB7190 = xmmword_3E5FD0;
      xmmword_2AB7180 = xmmword_3E5590;
      xmmword_2AB71B0 = xmmword_3E5990;
      xmmword_2AB71A0 = xmmword_3E7730;
      xmmword_2AB71D0 = xmmword_3E7340;
      xmmword_2AB71C0 = xmmword_3E65D0;
      xmmword_2AB71F0 = xmmword_3E62E0;
      xmmword_2AB71E0 = xmmword_3E4E50;
      xmmword_2AB7210 = xmmword_3EAEE0;
      xmmword_2AB7200 = xmmword_3E9DB0;
      xmmword_2AB7230 = xmmword_3E93A0;
      xmmword_2AB7220 = xmmword_3E8A30;
    }
    v9 = 39;
    v10 = 0;
    v11 = z;
    v12 = y;
    do
    {
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB7100[2 * v9] * z) + v8,
        x,
        (float)(xmmword_2AB7100[2 * v9 + 1] * z) + y);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB7100[2 * v10] * v11) + a2,
        x,
        (float)(xmmword_2AB7100[2 * v10 + 1] * v11) + v12);
      v8 = a2;
      y = v12;
      z = v11;
      v9 = v10++;
    }
    while ( v10 != 40 );
  }
}


// Address: 0x1ed2ca0 | Name: _Z16duDebugDrawCrossP11duDebugDrawffffjf
void __fastcall duDebugDrawCross(
        duDebugDraw *dd,
        float a2,
        float x,
        float y,
        const float z,
        double size,
        unsigned int col,
        const float lineWidth)
{
  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64, double))dd->_vptr$duDebugDraw + 4))(dd, 1, size);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2 - z,
      x,
      y);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2 + z,
      x,
      y);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2,
      x - z,
      y);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2,
      x + z,
      y);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2,
      x,
      y - z);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2,
      x,
      y + z);
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed2dd0 | Name: _Z13duAppendCrossP11duDebugDrawffffj
void __fastcall duAppendCross(duDebugDraw *dd, float a2, float x, float y, float z, float s, unsigned int col)
{
  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, float, float, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      a2 - z,
      x,
      y,
      z,
      s);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2 + z,
      x,
      y);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2,
      x - z,
      y);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2,
      x + z,
      y);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2,
      x,
      y - z);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      a2,
      x,
      y + z);
  }
}


// Address: 0x1ed2ed0 | Name: _Z14duDebugDrawBoxP11duDebugDrawffffffPKj
void __fastcall duDebugDrawBox(
        duDebugDraw *dd,
        float a2,
        float minx,
        float miny,
        float minz,
        float maxx,
        float maxy,
        float maxz,
        const unsigned int *fcol)
{
  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float, float, float, float, float))dd->_vptr$duDebugDraw
     + 4))(
      dd,
      3,
      1.0,
      minx,
      miny,
      minz,
      maxx,
      maxy,
      maxz);
    duAppendBox(dd, minx, miny, minz, maxx, maxy, maxz, fcol);
    (*((void (__fastcall **)(duDebugDraw *, float))dd->_vptr$duDebugDraw + 9))(dd, a2);
  }
}


// Address: 0x1ed2f60 | Name: _Z11duAppendBoxP11duDebugDrawffffffPKj
void __fastcall duAppendBox(
        duDebugDraw *dd,
        double a2,
        double minx,
        double miny,
        double minz,
        double maxx,
        double maxy,
        double maxz,
        const unsigned int *fcol,
        double a10)
{
  __int64 i; // rbx
  unsigned __int64 v11; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+8h] [rbp-80h]
  unsigned __int64 v13; // [rsp+10h] [rbp-78h]
  unsigned __int64 v14; // [rsp+18h] [rbp-70h]
  unsigned __int64 v15; // [rsp+20h] [rbp-68h]
  unsigned __int64 v16; // [rsp+28h] [rbp-60h]
  unsigned __int64 v17; // [rsp+30h] [rbp-58h]
  unsigned __int64 v18; // [rsp+38h] [rbp-50h]
  unsigned __int64 v19; // [rsp+40h] [rbp-48h]
  unsigned __int64 v20; // [rsp+48h] [rbp-40h]
  unsigned __int64 v21; // [rsp+50h] [rbp-38h]
  unsigned __int64 v22; // [rsp+58h] [rbp-30h]

  if ( dd )
  {
    v11 = __PAIR64__(LODWORD(minx), LODWORD(a2));
    v12 = __PAIR64__(LODWORD(minz), LODWORD(miny));
    v13 = __PAIR64__(LODWORD(miny), LODWORD(minx));
    v14 = __PAIR64__(LODWORD(minx), LODWORD(minz));
    v15 = __PAIR64__(LODWORD(a2), LODWORD(maxy));
    v16 = __PAIR64__(LODWORD(maxy), LODWORD(minx));
    v17 = __PAIR64__(LODWORD(maxx), LODWORD(a2));
    v18 = __PAIR64__(LODWORD(minz), LODWORD(miny));
    v19 = __PAIR64__(LODWORD(miny), LODWORD(maxx));
    v20 = __PAIR64__(LODWORD(maxx), LODWORD(minz));
    v21 = __PAIR64__(LODWORD(a2), LODWORD(maxy));
    v22 = __PAIR64__(LODWORD(maxy), LODWORD(maxx));
    for ( i = 0; i != 6; ++i )
    {
      (*((void (__fastcall **)(duDebugDraw *, char *, _QWORD, double, double, double, double, double, double, double, double, double, double, double, double, double, double, double, double, double, double, double, double))dd->_vptr$duDebugDraw
       + 5))(
        dd,
        (char *)&v11 + 12 * byte_5872C0[i * 4],
        fcol[i],
        a2,
        minx,
        miny,
        minz,
        maxx,
        maxy,
        maxz,
        a10,
        *(double *)&v11,
        *(double *)&v12,
        *(double *)&v13,
        *(double *)&v14,
        *(double *)&v15,
        *(double *)&v16,
        *(double *)&v17,
        *(double *)&v18,
        *(double *)&v19,
        *(double *)&v20,
        *(double *)&v21,
        *(double *)&v22);
      (*((void (__fastcall **)(duDebugDraw *, char *, _QWORD))dd->_vptr$duDebugDraw + 5))(
        dd,
        (char *)&v11 + 12 * byte_5872C0[i * 4 + 1],
        fcol[i]);
      (*((void (__fastcall **)(duDebugDraw *, char *, _QWORD))dd->_vptr$duDebugDraw + 5))(
        dd,
        (char *)&v11 + 12 * byte_5872C0[i * 4 + 2],
        fcol[i]);
      (*((void (__fastcall **)(duDebugDraw *, char *, _QWORD))dd->_vptr$duDebugDraw + 5))(
        dd,
        (char *)&v11 + 12 * byte_5872C0[i * 4 + 3],
        fcol[i]);
    }
  }
}


// Address: 0x1ed30b0 | Name: _Z19duDebugDrawCylinderP11duDebugDrawffffffj
void __fastcall duDebugDrawCylinder(
        duDebugDraw *dd,
        float a2,
        float minx,
        float miny,
        float minz,
        float maxx,
        float maxy,
        float maxz,
        unsigned int col)
{
  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float, float, float, float, float))dd->_vptr$duDebugDraw
     + 4))(
      dd,
      2,
      1.0,
      minx,
      miny,
      minz,
      maxx,
      maxy,
      maxz);
    duAppendCylinder(dd, minx, miny, minz, maxx, maxy, maxz, col);
    (*((void (__fastcall **)(duDebugDraw *, float))dd->_vptr$duDebugDraw + 9))(dd, a2);
  }
}


// Address: 0x1ed3140 | Name: _Z16duAppendCylinderP11duDebugDrawffffffj
void __fastcall duAppendCylinder(
        duDebugDraw *dd,
        float a2,
        double minx,
        float miny,
        float minz,
        float maxx,
        float maxy,
        float maxz,
        unsigned int col)
{
  unsigned int v9; // r15d
  float v10; // xmm6_4
  float v11; // xmm7_4
  float v12; // xmm3_4
  float v13; // xmm5_4
  __int64 v14; // rbp
  __int64 i; // rbp
  int v16; // ebp
  __int64 v17; // r15
  __int64 v18; // r14
  __int64 v19; // r13
  float v20; // [rsp+8h] [rbp-50h]
  float v21; // [rsp+Ch] [rbp-4Ch]
  float v22; // [rsp+10h] [rbp-48h]
  float v23; // [rsp+14h] [rbp-44h]
  float v24; // [rsp+18h] [rbp-40h]
  unsigned int v26; // [rsp+20h] [rbp-38h]

  if ( dd )
  {
    if ( !byte_2AB70E0 )
    {
      byte_2AB70E0 = 1;
      xmmword_2AB7070 = xmmword_3E6F00;
      *(_OWORD *)xmmword_2AB7060 = xmmword_3E5550;
      xmmword_2AB7090 = xmmword_3E5560;
      xmmword_2AB7080 = xmmword_3E9660;
      xmmword_2AB70B0 = xmmword_3E7D20;
      xmmword_2AB70A0 = xmmword_3E5570;
      xmmword_2AB70D0 = xmmword_3E99F0;
      xmmword_2AB70C0 = xmmword_3EA170;
    }
    v9 = col & 0xFF000000
       | ((160 * (unsigned int)(unsigned __int8)col) >> 8)
       | (5 * ((col >> 3) & 0x1FE0)) & 0xFF00
       | (5 * ((col >> 3) & 0x1FE000)) & 0xFF0000;
    v10 = (float)(a2 + minz) * 0.5;
    v11 = (float)(miny + maxy) * 0.5;
    v12 = (float)(minz - a2) * 0.5;
    v13 = (float)(maxy - miny) * 0.5;
    v14 = 1;
    v24 = *(float *)&minx;
    v23 = v13;
    v22 = v12;
    v21 = v10;
    v20 = v11;
    do
    {
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        v9,
        (float)(xmmword_2AB7060[0] * v12) + v10,
        *(float *)&minx,
        (float)(xmmword_2AB7060[1] * v13) + v11);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        v9,
        (float)(xmmword_2AB7060[2 * v14] * v22) + v21,
        *(float *)&minx,
        (float)(xmmword_2AB7060[2 * v14 + 1] * v23) + v20);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        v9,
        (float)(xmmword_2AB7060[2 * v14 + 2] * v22) + v21,
        *(float *)&minx,
        (float)(xmmword_2AB7060[2 * v14 + 3] * v23) + v20);
      v11 = v20;
      v10 = v21;
      v12 = v22;
      v13 = v23;
      ++v14;
    }
    while ( v14 != 15 );
    for ( i = 1; i != 15; ++i )
    {
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB7060[0] * v12) + v10,
        maxx,
        (float)(xmmword_2AB7060[1] * v13) + v11);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB7060[2 * i + 2] * v22) + v21,
        maxx,
        (float)(xmmword_2AB7060[2 * i + 3] * v23) + v20);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB7060[2 * i] * v22) + v21,
        maxx,
        (float)(xmmword_2AB7060[2 * i + 1] * v23) + v20);
      v11 = v20;
      v10 = v21;
      v12 = v22;
      v13 = v23;
    }
    v16 = 15;
    v17 = 0;
    *(_QWORD *)&minx = LODWORD(minx);
    v26 = col & 0xFF000000
        | ((160 * (unsigned int)(unsigned __int8)col) >> 8)
        | (5 * ((col >> 3) & 0x1FE0)) & 0xFF00
        | (5 * ((col >> 3) & 0x1FE000)) & 0xFF0000;
    do
    {
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, double, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        v26,
        (float)(xmmword_2AB7060[2 * v17] * v12) + v10,
        minx,
        (float)(xmmword_2AB7060[2 * v17 + 1] * v13) + v11);
      v18 = (unsigned int)(2 * v16);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        v26,
        (float)(xmmword_2AB7060[v18] * v22) + v21,
        v24,
        (float)(xmmword_2AB7060[2 * v16 + 1] * v23) + v20);
      v19 = (unsigned int)(2 * v16 + 1);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB7060[v18] * v22) + v21,
        maxx,
        (float)(xmmword_2AB7060[v19] * v23) + v20);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        v26,
        (float)(xmmword_2AB7060[2 * v17] * v22) + v21,
        v24,
        (float)(xmmword_2AB7060[2 * v17 + 1] * v23) + v20);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB7060[v18] * v22) + v21,
        maxx,
        (float)(xmmword_2AB7060[v19] * v23) + v20);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(xmmword_2AB7060[2 * v17] * v22) + v21,
        maxx,
        (float)(xmmword_2AB7060[2 * v17 + 1] * v23) + v20);
      v11 = v20;
      v10 = v21;
      *(_QWORD *)&minx = LODWORD(v24);
      v12 = v22;
      v13 = v23;
      v16 = v17++;
    }
    while ( v17 != 16 );
  }
}


// Address: 0x1ed35e0 | Name: _Z17duDebugDrawGridXZP11duDebugDrawfffiifjf
void __fastcall duDebugDrawGridXZ(
        duDebugDraw *dd,
        double ox,
        float oy,
        double oz,
        const int w,
        const int h,
        double size,
        const unsigned int col,
        double lineWidth)
{
  double v11; // xmm4_8
  int v12; // ebx
  double v13; // xmm1_8
  int v14; // ebx
  float v16; // [rsp+4h] [rbp-44h]
  unsigned int v17; // [rsp+8h] [rbp-40h]
  unsigned int v18; // [rsp+8h] [rbp-40h]
  unsigned int v19; // [rsp+Ch] [rbp-3Ch]
  float v20; // [rsp+10h] [rbp-38h]
  unsigned int v21; // [rsp+14h] [rbp-34h]

  if ( dd )
  {
    v21 = LODWORD(size);
    v20 = *(float *)&oz;
    v19 = LODWORD(ox);
    (*((void (__fastcall **)(duDebugDraw *, __int64, double))dd->_vptr$duDebugDraw + 4))(dd, 1, lineWidth);
    *(_QWORD *)&ox = LODWORD(ox);
    *(_QWORD *)&v11 = LODWORD(size);
    if ( h >= 0 )
    {
      v16 = (float)((float)w * *(float *)&size) + *(float *)&ox;
      v12 = 0;
      do
      {
        *(float *)&v17 = (float)((float)v12 * *(float *)&v11) + v20;
        (*((void (__fastcall **)(duDebugDraw *, _QWORD, double, float))dd->_vptr$duDebugDraw + 6))(dd, col, ox, oy);
        *(_QWORD *)&oz = v17;
        (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
          dd,
          col,
          v16,
          oy,
          *(float *)&v17);
        *(_QWORD *)&ox = v19;
        *(_QWORD *)&v11 = LODWORD(size);
        ++v12;
      }
      while ( h + 1 != v12 );
    }
    *(_QWORD *)&v13 = LODWORD(v20);
    if ( w >= 0 )
    {
      HIDWORD(size) = 0;
      *(float *)&size = (float)((float)h * *(float *)&v11) + v20;
      v14 = 0;
      do
      {
        *(float *)&v18 = (float)((float)v14 * *(float *)&v11) + *(float *)&ox;
        (*((void (__fastcall **)(duDebugDraw *, _QWORD, double, float, float))dd->_vptr$duDebugDraw + 6))(
          dd,
          col,
          COERCE_DOUBLE((unsigned __int64)v18),
          oy,
          v20);
        *(_QWORD *)&v13 = LODWORD(oy);
        *(_QWORD *)&oz = LODWORD(size);
        (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
          dd,
          col,
          *(float *)&v18,
          oy,
          *(float *)&size);
        *(_QWORD *)&ox = v19;
        *(_QWORD *)&v11 = v21;
        ++v14;
      }
      while ( w + 1 != v14 );
    }
    (*((void (__fastcall **)(duDebugDraw *, double, double, double, double, double))dd->_vptr$duDebugDraw + 9))(
      dd,
      ox,
      v13,
      oz,
      size,
      v11);
  }
}


// Address: 0x1ed3780 | Name: _Z17duAppendBoxPointsP11duDebugDrawffffffj
void __fastcall duAppendBoxPoints(
        duDebugDraw *dd,
        double a2,
        float minx,
        float miny,
        float minz,
        float maxx,
        float maxy,
        float maxz,
        unsigned int col)
{
  if ( dd )
  {
    (*((void (__fastcall **)(duDebugDraw *, double, float, float, float, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      a2,
      minx,
      miny,
      minz,
      maxx,
      maxy,
      maxz);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      minx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      minx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      miny);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      minz,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      maxy);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
      dd,
      col,
      *(float *)&a2,
      maxx,
      miny);
  }
}


// Address: 0x1ed3980 | Name: _Z15appendArrowHeadP11duDebugDrawPKfS2_fj
void __fastcall appendArrowHead(duDebugDraw *dd, const float *p, const float *q, const float s, unsigned int col)
{
  __m128 v5; // xmm6
  __m128 v6; // xmm3
  __m128 v7; // xmm4
  __m128 v8; // xmm3
  __m128 v9; // xmm3
  float v11; // xmm5_4
  __m128 v12; // xmm6
  __m128 v13; // xmm1
  float v14; // [rsp+20h] [rbp-68h]
  float v15; // [rsp+20h] [rbp-68h]
  float v16; // [rsp+30h] [rbp-58h]
  float v17; // [rsp+30h] [rbp-58h]
  float v18; // [rsp+40h] [rbp-48h]
  float v19; // [rsp+40h] [rbp-48h]
  float v20; // [rsp+50h] [rbp-38h]
  float v21; // [rsp+60h] [rbp-28h]
  float v22; // [rsp+60h] [rbp-28h]

  if ( dd )
  {
    v5 = (__m128)*(unsigned __int64 *)(q + 1);
    v6 = (__m128)*(unsigned __int64 *)(p + 1);
    v6.m128_f32[0] = *p;
    v7 = v5;
    v7.m128_f32[0] = *q;
    v8 = _mm_sub_ps(v6, v7);
    v9 = _mm_mul_ps(v8, v8);
    if ( (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
               + (float)((float)((float)(COERCE_FLOAT(*(_QWORD *)(p + 1)) - v5.m128_f32[0])
                               * (float)(COERCE_FLOAT(*(_QWORD *)(p + 1)) - v5.m128_f32[0]))
                       + v9.m128_f32[0])) >= 0.0000010000001 )
    {
      v11 = *q - *p;
      v12 = _mm_sub_ps(v5, (__m128)*(unsigned __int64 *)(p + 1));
      v13 = _mm_mul_ps(v12, v12);
      v13.m128_f32[0] = 1.0
                      / fsqrt(_mm_shuffle_ps(v13, v13, 229).m128_f32[0] + (float)((float)(v11 * v11) + v13.m128_f32[0]));
      v21 = v11 * v13.m128_f32[0];
      v18 = v12.m128_f32[0] * v13.m128_f32[0];
      v12.m128_f32[0] = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] * v13.m128_f32[0];
      v16 = (float)((float)(v11 * v13.m128_f32[0]) * 0.0) - (float)(0.0 * v12.m128_f32[0]);
      v14 = (float)(v18 * 0.0) - (float)(v11 * v13.m128_f32[0]);
      (*((void (__fastcall **)(duDebugDraw *, const float *, _QWORD))dd->_vptr$duDebugDraw + 5))(dd, p, col);
      v22 = v21 * s;
      v20 = (float)((float)(v12.m128_f32[0] - (float)(v18 * 0.0)) * s) / 3.0;
      v19 = v18 * s;
      v17 = (float)(v16 * s) / 3.0;
      v15 = (float)(v14 * s) / 3.0;
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(*p + v22) + v20,
        (float)(p[1] + v19) + v17,
        (float)(p[2] + (float)(v12.m128_f32[0] * s)) + v15);
      (*((void (__fastcall **)(duDebugDraw *, const float *, _QWORD))dd->_vptr$duDebugDraw + 5))(dd, p, col);
      (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
        dd,
        col,
        (float)(v22 + *p) - v20,
        (float)(v19 + p[1]) - v17,
        (float)((float)(v12.m128_f32[0] * s) + p[2]) - v15);
    }
  }
}


// Address: 0x1ed3b80 | Name: _ZN13duDisplayListC2Ei
void __fastcall duDisplayList::duDisplayList(duDisplayList *this, int cap)
{
  this->_vptr$duDebugDraw = (int (**)(void))&off_29A37D0;
  *(_OWORD *)&this->m_pos = 0;
  *(_QWORD *)&this->m_size = 0;
  this->m_depthMask = 1;
  *(_QWORD *)&this->m_prim = 0x3F80000000000001LL;
  if ( cap <= 7 )
    cap = 8;
  duDisplayList::resize(this, cap);
}


// Address: 0x1ed3bc0 | Name: _ZN13duDisplayList6resizeEi
void __fastcall duDisplayList::resize(duDisplayList *this, int cap)
{
  size_t v3; // rdi
  void *v4; // r15
  float *m_pos; // r12
  size_t v6; // rdi
  unsigned int *v7; // rax
  unsigned int *v8; // r15
  unsigned int *m_color; // rbx

  v3 = -1;
  if ( is_mul_ok(4u, 3 * cap) )
    v3 = 12LL * cap;
  v4 = operator new[](v3);
  if ( this->m_size )
  {
    m_pos = this->m_pos;
    memcpy(v4, m_pos, 12LL * this->m_size);
    if ( !m_pos )
      goto LABEL_6;
    goto LABEL_5;
  }
  m_pos = this->m_pos;
  if ( m_pos )
LABEL_5:
    operator delete[](m_pos);
LABEL_6:
  this->m_pos = (float *)v4;
  v6 = -1;
  if ( is_mul_ok(4u, cap) )
    v6 = 4LL * cap;
  v7 = (unsigned int *)operator new[](v6);
  v8 = v7;
  if ( !this->m_size )
  {
    m_color = this->m_color;
    if ( !m_color )
      goto LABEL_11;
    goto LABEL_10;
  }
  m_color = this->m_color;
  memcpy(v7, m_color, 4LL * this->m_size);
  if ( m_color )
LABEL_10:
    operator delete[](m_color);
LABEL_11:
  this->m_color = v8;
  this->m_cap = cap;
}


// Address: 0x1ed3ca0 | Name: _ZN13duDisplayListD2Ev
void __fastcall duDisplayList::~duDisplayList(duDisplayList *this)
{
  float *m_pos; // rdi
  unsigned int *m_color; // rdi

  this->_vptr$duDebugDraw = (int (**)(void))&off_29A37D0;
  m_pos = this->m_pos;
  if ( m_pos )
    operator delete[](m_pos);
  m_color = this->m_color;
  if ( m_color )
    operator delete[](m_color);
}


// Address: 0x1ed3cd0 | Name: _ZN13duDisplayListD0Ev
void __fastcall __noreturn duDisplayList::~duDisplayList(duDisplayList *this)
{
  BUG();
}


// Address: 0x1ed3ce0 | Name: _ZN13duDisplayList5clearEv
void __fastcall duDisplayList::clear(duDisplayList *this)
{
  this->m_size = 0;
}


// Address: 0x1ed3cf0 | Name: _ZN13duDisplayList9depthMaskEb
void __fastcall duDisplayList::depthMask(duDisplayList *this, bool state)
{
  this->m_depthMask = state;
}


// Address: 0x1ed3d00 | Name: _ZN13duDisplayList5beginE21duDebugDrawPrimitivesf
void __fastcall duDisplayList::begin(duDisplayList *this, duDebugDrawPrimitives prim, float a3, float size)
{
  this->m_size = 0;
  this->m_prim = prim;
  this->m_primSize = a3;
}


// Address: 0x1ed3d10 | Name: _ZN13duDisplayList6vertexEfffj
void __fastcall duDisplayList::vertex(
        duDisplayList *this,
        float a2,
        float x,
        float y,
        const float z,
        unsigned int color)
{
  int m_size; // eax
  int m_cap; // esi
  float *m_pos; // rcx
  __int64 v10; // rdx

  m_size = this->m_size;
  m_cap = this->m_cap;
  if ( m_size + 1 >= m_cap )
  {
    duDisplayList::resize(this, 2 * m_cap);
    m_size = this->m_size;
  }
  m_pos = this->m_pos;
  v10 = 3 * m_size;
  m_pos[v10] = a2;
  m_pos[v10 + 1] = x;
  m_pos[v10 + 2] = y;
  this->m_color[m_size] = color;
  ++this->m_size;
}


// Address: 0x1ed3d90 | Name: _ZN13duDisplayList6vertexEPKfj
void __fastcall duDisplayList::vertex(duDisplayList *this, const float *pos, unsigned int color)
{
  (*((void (__fastcall **)(duDisplayList *, _QWORD, const float, const float, const float))this->_vptr$duDebugDraw + 6))(
    this,
    color,
    *pos,
    pos[1],
    pos[2]);
}


// Address: 0x1ed3db0 | Name: _ZN13duDisplayList3endEv
void __fastcall duDisplayList::end(duDisplayList *this)
{
  ;
}


// Address: 0x1ed3dc0 | Name: _ZN13duDisplayList4drawEP11duDebugDraw
void __fastcall duDisplayList::draw(duDisplayList *this, duDebugDraw *dd)
{
  __int64 v3; // r12
  __int64 v4; // rbx

  if ( dd && this->m_size )
  {
    (*((void (__fastcall **)(duDebugDraw *, bool))dd->_vptr$duDebugDraw + 2))(dd, this->m_depthMask);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))dd->_vptr$duDebugDraw + 4))(
      dd,
      (unsigned int)this->m_prim,
      this->m_primSize);
    if ( this->m_size > 0 )
    {
      v3 = 0;
      v4 = 0;
      do
      {
        (*((void (__fastcall **)(duDebugDraw *, float *, _QWORD))dd->_vptr$duDebugDraw + 5))(
          dd,
          &this->m_pos[(unsigned int)v3],
          this->m_color[v4++]);
        v3 += 3;
      }
      while ( v4 < this->m_size );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed3e60 | Name: _GLOBAL__sub_I_DebugDraw.cpp
void __cdecl GLOBAL__sub_I_DebugDraw_cpp()
{
  qword_2AB6FA0 = (__int64)boost::system::generic_category();
  qword_2AB6FA8 = (__int64)boost::system::generic_category();
  qword_2AB6FB0 = (__int64)boost::system::system_category();
}


