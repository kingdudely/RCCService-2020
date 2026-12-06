// Address: 0x1fa3820 | Name: _ZN3RBX21DirectedConvexPolygon5splitENS_5Ray2DEPS0_
// local variable allocation has failed, the output may be wrong!
char __fastcall RBX::DirectedConvexPolygon::split(
        RBX::DirectedConvexPolygon *this,
        RBX::Ray2D ray,
        RBX::DirectedConvexPolygon *other)
{
  RBX::UIEdge *startEdge; // rbp
  RBX::UIEdge *nextEdge; // r14
  RBX::UIVertex *p0; // rax
  RBX::UIVertex *p1; // rdx
  __m128i position; // xmm2
  __m128i v9; // xmm3
  float v10; // xmm8_4
  float v11; // xmm7_4
  __m128 v12; // xmm9
  float v13; // xmm5_4
  RBX::UIVertex *v14; // rcx
  __m128 v15; // xmm4
  std::vector<RBX::UIVertex> *vertexData; // rdi
  unsigned __int64 v17; // rax
  RBX::UIVertex **p_p1; // rdx
  RBX::UIVertex *v19; // rcx
  std::vector<RBX::UIEdge> *edgeData; // rdi
  RBX::UIVertex **v21; // rax
  RBX::UIVertex *v22; // rdx
  _QWORD *v23; // rax
  __m128 v24; // xmm10
  RBX::UIEdge *v25; // rbx
  unsigned __int64 *v26; // rax
  unsigned __int64 *v27; // rcx
  __m128i v28; // xmm2
  __m128i v29; // xmm3
  float v30; // xmm8_4
  float v31; // xmm7_4
  float v32; // xmm5_4
  __m128 v33; // xmm4
  std::vector<RBX::UIVertex> *v34; // rdi
  unsigned __int64 v35; // rax
  G3D::Vector2 v36; // rcx
  RBX::UIVertex **v37; // rdx
  std::vector<RBX::UIEdge> *v38; // rdi
  G3D::Vector2 *v39; // rax
  RBX::UIVertex *v40; // rdx
  G3D::Vector2 *v41; // rax
  RBX::UIVertex *v42; // rsi
  char result; // al
  RBX::UIEdge *v44; // rbp
  RBX::UIEdge *v45; // rbx
  std::vector<RBX::UIEdge> *v46; // rdi
  RBX::UIVertex **v47; // rax
  _QWORD *v48; // rdx
  _QWORD *v49; // rax
  RBX::UIEdge *v50; // rbx
  RBX::UIVertex *v51; // rsi
  _QWORD *v52; // rax
  RBX::UIVertex *v53; // [rsp+0h] [rbp-A8h] BYREF
  G3D::Vector2 __args; // [rsp+8h] [rbp-A0h] BYREF
  __int32 v55; // [rsp+10h] [rbp-98h]
  G3D::Vector2 v56; // [rsp+14h] [rbp-94h] BYREF
  RBX::UIVertex *v57; // [rsp+20h] [rbp-88h] BYREF
  RBX::DirectedConvexPolygon *v58; // [rsp+28h] [rbp-80h]
  __m128 v59; // [rsp+30h] [rbp-78h]
  RBX::Ray2D v60; // [rsp+40h] [rbp-68h]
  __int128 v61; // [rsp+50h] [rbp-58h]
  __m128 v62; // [rsp+60h] [rbp-48h]

  v58 = other;
  startEdge = this->startEdge;
  nextEdge = startEdge->nextEdge;
  v56 = 0;
  v53 = 0;
  v57 = 0;
  p0 = startEdge->p0;
  p1 = startEdge->p1;
  position = (__m128i)startEdge->p0->position;
  v9 = (__m128i)(unsigned __int64)p1->position;
  v10 = *(float *)_mm_shuffle_epi32(position, 229).m128i_i32;
  v11 = *(float *)_mm_shuffle_epi32(v9, 229).m128i_i32;
  v12 = _mm_shuffle_ps(*(__m128 *)&ray.dir.x, *(__m128 *)&ray.dir.x, 229);
  v13 = (float)(v12.m128_f32[0] * (float)(COERCE_FLOAT(*(_QWORD *)&startEdge->p0->position) - *(float *)v9.m128i_i32))
      - (float)((float)(v10 - v11) * ray.dir.x);
  v14 = 0;
  v61 = *(__int128 *)&ray.dir.x;
  v60 = ray;
  v59 = v12;
  if ( v13 != 0.0 )
  {
    v15 = (__m128)ray;
    v15.m128_f32[0] = (float)((float)((float)(ray.origin.x - *(float *)v9.m128i_i32) * v12.m128_f32[0])
                            + (float)((float)(v11 - _mm_shuffle_ps((__m128)ray, (__m128)ray, 229).m128_f32[0])
                                    * ray.dir.x))
                    / v13;
    v55 = v15.m128_i32[0];
    v14 = 0;
    if ( v15.m128_f32[0] >= 0.000099999997 && v15.m128_f32[0] <= 0.99989998 )
    {
      v56.x = (float)(*(float *)v9.m128i_i32 * (float)(1.0 - v15.m128_f32[0]))
            + (float)(*(float *)position.m128i_i32 * v15.m128_f32[0]);
      v56.y = (float)(v11 * (float)(1.0 - v15.m128_f32[0])) + (float)(v10 * v15.m128_f32[0]);
      vertexData = this->vertexData;
      _mm_storel_ps(
        (double *)&__args,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v15, v15, 224),
            _mm_sub_ps((__m128)(unsigned __int64)p0->uv, (__m128)(unsigned __int64)p1->uv)),
          (__m128)(unsigned __int64)p1->uv));
      v17 = *((_QWORD *)vertexData + 1);
      if ( v17 >= *((_QWORD *)vertexData + 2) )
      {
        std::vector<RBX::UIVertex>::__emplace_back_slow_path<G3D::Vector2 &,G3D::Vector2>(vertexData, &v56, &__args);
      }
      else
      {
        *(G3D::Vector2 *)v17 = v56;
        *(_OWORD *)(v17 + 8) = 0;
        *(G3D::Vector2 *)(v17 + 24) = __args;
        *((_QWORD *)vertexData + 1) += 32LL;
      }
      p_p1 = &startEdge->p1;
      v19 = (RBX::UIVertex *)(*((_QWORD *)this->vertexData + 1) - 32LL);
      v53 = v19;
      edgeData = this->edgeData;
      v21 = (RBX::UIVertex **)*((_QWORD *)edgeData + 1);
      if ( (unsigned __int64)v21 >= *((_QWORD *)edgeData + 2) )
      {
        std::vector<RBX::UIEdge>::__emplace_back_slow_path<RBX::UIVertex *&,RBX::UIVertex *&>(edgeData, &v53, p_p1);
        v23 = (_QWORD *)*((_QWORD *)this->edgeData + 1);
      }
      else
      {
        v22 = *p_p1;
        *v21 = v19;
        v21[1] = v22;
        v21[2] = 0;
        v23 = v21 + 3;
        *((_QWORD *)edgeData + 1) = v23;
      }
      LODWORD(ray.dir.x) = v61;
      ray = v60;
      v12.m128_i32[0] = v59.m128_i32[0];
      *(v23 - 1) = startEdge->nextEdge;
      v14 = v53;
      startEdge->p1 = v53;
      startEdge->nextEdge = (RBX::UIEdge *)(v23 - 3);
      startEdge = this->startEdge;
    }
  }
  if ( nextEdge != startEdge )
  {
    v24 = _mm_shuffle_ps((__m128)ray, (__m128)ray, 229);
    v62 = v24;
    do
    {
      v25 = nextEdge;
      nextEdge = nextEdge->nextEdge;
      v26 = (unsigned __int64 *)v25->p0;
      v27 = (unsigned __int64 *)v25->p1;
      v28 = (__m128i)v25->p0->position;
      v29 = (__m128i)*v27;
      v30 = *(float *)_mm_shuffle_epi32(v28, 229).m128i_i32;
      v31 = *(float *)_mm_shuffle_epi32(v29, 229).m128i_i32;
      v32 = (float)((float)(COERCE_FLOAT(*(_QWORD *)&v25->p0->position) - *(float *)v29.m128i_i32) * v12.m128_f32[0])
          - (float)((float)(v30 - v31) * ray.dir.x);
      if ( v32 != 0.0 )
      {
        v33 = (__m128)ray;
        v33.m128_f32[0] = (float)((float)((float)(ray.origin.x - *(float *)v29.m128i_i32) * v12.m128_f32[0])
                                + (float)((float)(v31 - v24.m128_f32[0]) * ray.dir.x))
                        / v32;
        v55 = v33.m128_i32[0];
        if ( v33.m128_f32[0] >= 0.000099999997 && v33.m128_f32[0] <= 0.99989998 )
        {
          v56.x = (float)(*(float *)v29.m128i_i32 * (float)(1.0 - v33.m128_f32[0]))
                + (float)(*(float *)v28.m128i_i32 * v33.m128_f32[0]);
          v56.y = (float)(v31 * (float)(1.0 - v33.m128_f32[0])) + (float)(v30 * v33.m128_f32[0]);
          v34 = this->vertexData;
          _mm_storel_ps(
            (double *)&__args,
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), _mm_sub_ps((__m128)v26[3], (__m128)v27[3])),
              (__m128)v27[3]));
          v35 = *((_QWORD *)v34 + 1);
          if ( v35 >= *((_QWORD *)v34 + 2) )
          {
            std::vector<RBX::UIVertex>::__emplace_back_slow_path<G3D::Vector2 &,G3D::Vector2>(v34, &v56, &__args);
          }
          else
          {
            *(G3D::Vector2 *)v35 = v56;
            *(_OWORD *)(v35 + 8) = 0;
            *(G3D::Vector2 *)(v35 + 24) = __args;
            *((_QWORD *)v34 + 1) += 32LL;
          }
          v36 = (G3D::Vector2)(*((_QWORD *)this->vertexData + 1) - 32LL);
          if ( v53 )
            v57 = (RBX::UIVertex *)(*((_QWORD *)this->vertexData + 1) - 32LL);
          else
            v53 = (RBX::UIVertex *)(*((_QWORD *)this->vertexData + 1) - 32LL);
          v37 = &v25->p1;
          __args = v36;
          v38 = this->edgeData;
          v39 = (G3D::Vector2 *)*((_QWORD *)v38 + 1);
          if ( (unsigned __int64)v39 >= *((_QWORD *)v38 + 2) )
          {
            std::vector<RBX::UIEdge>::__emplace_back_slow_path<RBX::UIVertex *&,RBX::UIVertex *&>(
              v38,
              (RBX::UIVertex **)&__args,
              v37);
            v41 = (G3D::Vector2 *)*((_QWORD *)this->edgeData + 1);
          }
          else
          {
            v40 = *v37;
            *v39 = v36;
            v39[1] = (G3D::Vector2)v40;
            v39[2] = 0;
            v41 = v39 + 3;
            *((_QWORD *)v38 + 1) = v41;
          }
          LODWORD(ray.dir.x) = v61;
          ray = v60;
          v12.m128_i32[0] = v59.m128_i32[0];
          v24.m128_i32[0] = v62.m128_i32[0];
          v41[-1] = (G3D::Vector2)v25->nextEdge;
          v25->p1 = (RBX::UIVertex *)__args;
          v25->nextEdge = (RBX::UIEdge *)&v41[-3];
          startEdge = this->startEdge;
        }
      }
    }
    while ( nextEdge != startEdge );
    v14 = v53;
  }
  v42 = v57;
  result = 0;
  if ( v14 != v57 && v14 && v57 )
  {
    while ( nextEdge->p0 != v14 )
      nextEdge = nextEdge->nextEdge;
    v58->startEdge = nextEdge;
    v44 = nextEdge;
    do
    {
      v45 = v44;
      v44 = v44->nextEdge;
    }
    while ( v45->p1 != v42 );
    v46 = this->edgeData;
    v47 = (RBX::UIVertex **)*((_QWORD *)v46 + 1);
    if ( (unsigned __int64)v47 >= *((_QWORD *)v46 + 2) )
    {
      std::vector<RBX::UIEdge>::__emplace_back_slow_path<RBX::UIVertex *&,RBX::UIVertex *&>(v46, &v57, &v53);
      v46 = this->edgeData;
      v48 = (_QWORD *)((char *)v46 + 8);
      v49 = (_QWORD *)*((_QWORD *)v46 + 1);
      nextEdge = v58->startEdge;
    }
    else
    {
      v48 = (_QWORD *)((char *)v46 + 8);
      *v47 = v42;
      v47[1] = v14;
      v47[2] = 0;
      v49 = v47 + 3;
      *((_QWORD *)v46 + 1) = v49;
    }
    v45->nextEdge = (RBX::UIEdge *)(v49 - 3);
    *(v49 - 1) = nextEdge;
    v50 = v44;
    if ( v44->p1 != v53 )
    {
      v50 = v44;
      do
        v50 = v50->nextEdge;
      while ( v50->p1 != v53 );
    }
    if ( (unsigned __int64)v49 >= *((_QWORD *)v46 + 2) )
    {
      std::vector<RBX::UIEdge>::__emplace_back_slow_path<RBX::UIVertex *&,RBX::UIVertex *&>(v46, &v53, &v57);
      v52 = (_QWORD *)*((_QWORD *)this->edgeData + 1);
    }
    else
    {
      v51 = v57;
      *v49 = v53;
      v49[1] = v51;
      v49[2] = 0;
      v52 = v49 + 3;
      *v48 = v52;
    }
    v50->nextEdge = (RBX::UIEdge *)(v52 - 3);
    *(v52 - 1) = v44;
    this->startEdge = v44;
    return 1;
  }
  return result;
}


// Address: 0x1fa3d40 | Name: _ZN3RBX14Rect2dModifier5solveERKN3G3D7Vector2ES4_S4_S4_S4_S4_PNS_8GradientEi
void __fastcall RBX::Rect2dModifier::solve(
        RBX::Rect2dModifier *this,
        const RBX::Vector2 *x0y0,
        const RBX::Vector2 *x1y0,
        const RBX::Vector2 *x0y1,
        RBX::Vector2 *x1y1,
        const RBX::Vector2 *texul,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        float a14,
        const RBX::Vector2 *texbr,
        RBX::Gradient *gradient,
        int screenHeight)
{
  __int64 v19; // rcx
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  float y; // edx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  float v26; // edx
  __int64 v27; // rax
  RBX::UIVertex **v28; // rbp
  RBX::UIVertex *v29; // rcx
  RBX::UIVertex **v30; // rbp
  RBX::UIVertex *v31; // rcx
  RBX::UIVertex **v32; // r14
  RBX::UIVertex *v33; // rcx
  RBX::UIVertex **v34; // rbx
  RBX::UIVertex *v35; // rcx
  _QWORD *v36; // rax
  RBX::UIEdge *v37; // rbp
  const float *v38; // rbp
  const float *v39; // rbx
  const float *v40; // rbx
  char *v41; // rcx
  _BYTE *v42; // r14
  _BYTE *v43; // r12
  signed __int64 v44; // rdi
  char *v45; // rbp
  signed __int64 v46; // r12
  RBX::Profiler::Token v47; // rbx
  __m128 v48; // xmm3
  float v49; // xmm3_4
  float v50; // xmm4_4
  float v51; // xmm1_4
  RBX::UIEdge *nextEdge; // rsi
  float v53; // xmm0_4
  float v54; // xmm5_4
  float v55; // xmm2_4
  unsigned int *v56; // r13
  unsigned int *v57; // r12
  __m128 v58; // xmm0
  RBX::UIEdge *startEdge; // rax
  __m128 v60; // xmm0
  std::vector<RBX::UIEdge> *v61; // rdx
  std::vector<RBX::UIVertex> **v62; // rcx
  std::vector<RBX::UIEdge> *edgeData; // rdx
  std::vector<RBX::UIVertex> **v64; // rax
  RBX::UIEdge *v65; // rcx
  std::vector<RBX::UIEdge> *v66; // rdx
  std::vector<RBX::UIVertex> **v67; // rax
  RBX::UIEdge *v68; // rcx
  __int64 v69; // rbp
  float v70; // xmm0_4
  __m128 v71; // xmm1
  __m128 v72; // xmm0
  float v73; // xmm0_4
  float v74; // xmm4_4
  __m128 v75; // xmm0
  RBX::Color4 v76; // kr00_16
  struct _Unwind_Exception *v77; // rax
  struct _Unwind_Exception *v78; // rbx
  float __argsa; // [rsp+8h] [rbp-140h]
  float __argsb; // [rsp+8h] [rbp-140h]
  RBX::DirectedConvexPolygon v82; // [rsp+10h] [rbp-138h] BYREF
  G3D::Vector2 *v83; // [rsp+28h] [rbp-120h]
  RBX::UIVertex *v84; // [rsp+30h] [rbp-118h] BYREF
  RBX::UIVertex *v85; // [rsp+38h] [rbp-110h] BYREF
  RBX::UIVertex *v86; // [rsp+40h] [rbp-108h] BYREF
  RBX::UIVertex *v87; // [rsp+48h] [rbp-100h] BYREF
  G3D::Vector2 v88[2]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v89; // [rsp+60h] [rbp-E8h] BYREF
  void *src[2]; // [rsp+68h] [rbp-E0h] BYREF
  void *v91; // [rsp+78h] [rbp-D0h]
  __m128 v92; // [rsp+80h] [rbp-C8h]
  _BYTE ray[24]; // [rsp+90h] [rbp-B8h] BYREF
  char *v94; // [rsp+A8h] [rbp-A0h]
  uint64_t enterTimestamp; // [rsp+B0h] [rbp-98h]
  RBX::Profiler::Token token; // [rsp+B8h] [rbp-90h]
  uint64_t v97; // [rsp+C0h] [rbp-88h]
  RBX::Profiler::Token v98; // [rsp+C8h] [rbp-80h]
  RBX::DirectedConvexPolygon other; // [rsp+D0h] [rbp-78h] BYREF
  G3D::Vector2 *v100[2]; // [rsp+F0h] [rbp-58h]
  RBX::Ray2D v101; // 0:xmm0_8.8,8:xmm1_8.8

  v83 = x1y1;
  v100[0] = (G3D::Vector2 *)x1y0;
  if ( !(_BYTE)byte_2AB8440 && __cxa_guard_acquire(&byte_2AB8440) )
  {
    qword_2AB8438 = RBX::Profiler::getToken("UI", "solve for Rect2d modifier", -1);
    __cxa_guard_release(&byte_2AB8440);
  }
  v98 = qword_2AB8438;
  v97 = RBX::Profiler::enterRegion(qword_2AB8438);
  v19 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 1) = *(_QWORD *)this;
  *((_QWORD *)this + 4) = v19;
  *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
  v20 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)gradient + 3) - *((_QWORD *)gradient + 2)) >> 2);
  std::vector<RBX::UIVertex>::reserve(this, v20 + v20 + 6);
  std::vector<RBX::UIEdge>::reserve((RBX::Rect2dModifier *)((char *)this + 24), 4 * v20 + 6);
  v21 = *((_QWORD *)this + 1);
  if ( v21 >= *((_QWORD *)this + 2) )
  {
    std::vector<RBX::UIVertex>::__emplace_back_slow_path<G3D::Vector2 const&,G3D::Vector2 const&>(this, x0y0, texul);
    v22 = *((_QWORD *)this + 1);
  }
  else
  {
    *(RBX::Vector2 *)v21 = *x0y0;
    *(_OWORD *)(v21 + 8) = 0;
    *(RBX::Vector2 *)(v21 + 24) = *texul;
    v22 = *((_QWORD *)this + 1) + 32LL;
    *((_QWORD *)this + 1) = v22;
  }
  v87 = (RBX::UIVertex *)(v22 - 32);
  y = texbr->y;
  v88[0].x = texul->x;
  v88[0].y = y;
  if ( v22 >= *((_QWORD *)this + 2) )
  {
    std::vector<RBX::UIVertex>::__emplace_back_slow_path<G3D::Vector2 const&,G3D::Vector2>(this, x0y1, v88);
    v24 = *((_QWORD *)this + 1);
  }
  else
  {
    *(RBX::Vector2 *)v22 = *x0y1;
    *(_OWORD *)(v22 + 8) = 0;
    *(G3D::Vector2 *)(v22 + 24) = v88[0];
    v24 = *((_QWORD *)this + 1) + 32LL;
    *((_QWORD *)this + 1) = v24;
  }
  v86 = (RBX::UIVertex *)(v24 - 32);
  if ( v24 >= *((_QWORD *)this + 2) )
  {
    std::vector<RBX::UIVertex>::__emplace_back_slow_path<G3D::Vector2 const&,G3D::Vector2 const&>(this, v83, texbr);
    v25 = *((_QWORD *)this + 1);
  }
  else
  {
    *(G3D::Vector2 *)v24 = *v83;
    *(_OWORD *)(v24 + 8) = 0;
    *(RBX::Vector2 *)(v24 + 24) = *texbr;
    v25 = *((_QWORD *)this + 1) + 32LL;
    *((_QWORD *)this + 1) = v25;
  }
  v85 = (RBX::UIVertex *)(v25 - 32);
  v26 = texul->y;
  v88[0].x = texbr->x;
  v88[0].y = v26;
  if ( v25 >= *((_QWORD *)this + 2) )
  {
    std::vector<RBX::UIVertex>::__emplace_back_slow_path<G3D::Vector2 const&,G3D::Vector2>(this, v100[0], v88);
    v27 = *((_QWORD *)this + 1);
  }
  else
  {
    *(G3D::Vector2 *)v25 = *v100[0];
    *(_OWORD *)(v25 + 8) = 0;
    *(G3D::Vector2 *)(v25 + 24) = v88[0];
    v27 = *((_QWORD *)this + 1) + 32LL;
    *((_QWORD *)this + 1) = v27;
  }
  v84 = (RBX::UIVertex *)(v27 - 32);
  v28 = (RBX::UIVertex **)*((_QWORD *)this + 4);
  if ( (unsigned __int64)v28 >= *((_QWORD *)this + 5) )
  {
    std::vector<RBX::UIEdge>::__emplace_back_slow_path<RBX::UIVertex *&,RBX::UIVertex *&>(
      (RBX::Rect2dModifier *)((char *)this + 24),
      &v87,
      &v86);
    v30 = (RBX::UIVertex **)*((_QWORD *)this + 4);
    if ( (unsigned __int64)v30 < *((_QWORD *)this + 5) )
    {
LABEL_16:
      v31 = v85;
      *v30 = v86;
      v30[1] = v31;
      v30[2] = 0;
      v32 = v30 + 3;
      *((_QWORD *)this + 4) = v30 + 3;
      if ( (unsigned __int64)(v30 + 3) < *((_QWORD *)this + 5) )
        goto LABEL_17;
LABEL_21:
      std::vector<RBX::UIEdge>::__emplace_back_slow_path<RBX::UIVertex *&,RBX::UIVertex *&>(
        (RBX::Rect2dModifier *)((char *)this + 24),
        &v85,
        &v84);
      v34 = (RBX::UIVertex **)*((_QWORD *)this + 4);
      if ( (unsigned __int64)v34 < *((_QWORD *)this + 5) )
        goto LABEL_18;
      goto LABEL_22;
    }
  }
  else
  {
    v29 = v86;
    *v28 = v87;
    v28[1] = v29;
    v28[2] = 0;
    v30 = v28 + 3;
    *((_QWORD *)this + 4) = v30;
    if ( (unsigned __int64)v30 < *((_QWORD *)this + 5) )
      goto LABEL_16;
  }
  std::vector<RBX::UIEdge>::__emplace_back_slow_path<RBX::UIVertex *&,RBX::UIVertex *&>(
    (RBX::Rect2dModifier *)((char *)this + 24),
    &v86,
    &v85);
  v32 = (RBX::UIVertex **)*((_QWORD *)this + 4);
  if ( (unsigned __int64)v32 >= *((_QWORD *)this + 5) )
    goto LABEL_21;
LABEL_17:
  v33 = v84;
  *v32 = v85;
  v32[1] = v33;
  v32[2] = 0;
  v34 = v32 + 3;
  *((_QWORD *)this + 4) = v32 + 3;
  if ( (unsigned __int64)(v32 + 3) < *((_QWORD *)this + 5) )
  {
LABEL_18:
    v35 = v87;
    *v34 = v84;
    v34[1] = v35;
    v34[2] = 0;
    v36 = v34 + 3;
    *((_QWORD *)this + 4) = v34 + 3;
    goto LABEL_23;
  }
LABEL_22:
  std::vector<RBX::UIEdge>::__emplace_back_slow_path<RBX::UIVertex *&,RBX::UIVertex *&>(
    (RBX::Rect2dModifier *)((char *)this + 24),
    &v84,
    &v87);
  v36 = (_QWORD *)*((_QWORD *)this + 4);
LABEL_23:
  *(v30 - 1) = (RBX::UIVertex *)(v32 - 3);
  v37 = (RBX::UIEdge *)(v30 - 3);
  *(v32 - 1) = (RBX::UIVertex *)(v34 - 3);
  *(v34 - 1) = (RBX::UIVertex *)(v36 - 3);
  *(v36 - 1) = v37;
  v82.vertexData = this;
  v82.edgeData = (RBX::Rect2dModifier *)((char *)this + 24);
  v82.startEdge = v37;
  v88[0] = *(G3D::Vector2 *)gradient;
  v88[1] = *(G3D::Vector2 *)((char *)gradient + 8);
  *(_OWORD *)src = 0;
  v91 = 0;
  *(float *)&v89 = *((float *)gradient + 1) - *((float *)gradient + 3);
  *((float *)&v89 + 1) = v88[1].x - v88[0].x;
  v38 = (const float *)*((_QWORD *)gradient + 2);
  v39 = (const float *)*((_QWORD *)gradient + 3);
  if ( v38 == v39 )
  {
    v42 = 0;
    v43 = 0;
  }
  else
  {
    v40 = v39 - 5;
    while ( 1 )
    {
      std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)src, v38);
      if ( v40 == v38 )
        break;
      while ( 1 )
      {
        v38 += 5;
        v41 = (char *)src[1];
        if ( src[1] == v91 )
          break;
        *(float *)src[1] = *v38;
        src[1] = v41 + 4;
        if ( v40 == v38 )
          goto LABEL_29;
      }
    }
LABEL_29:
    v42 = src[0];
    v43 = src[1];
  }
  *(_QWORD *)ray = v89;
  v92 = *(__m128 *)&v88[0].x;
  *(_OWORD *)&ray[8] = 0;
  v94 = 0;
  v44 = v43 - v42;
  if ( v43 != v42 )
  {
    if ( (unsigned __int64)(v44 >> 2) >> 62 )
    {
      std::__vector_base_common<true>::__throw_length_error(&ray[8]);
      v78 = v77;
      __cxa_guard_abort(&byte_2AB8450);
      if ( *(_QWORD *)&ray[8] )
      {
        *(_QWORD *)&ray[16] = *(_QWORD *)&ray[8];
        operator delete(*(void **)&ray[8]);
      }
      if ( src[0] )
      {
        src[1] = src[0];
        operator delete(src[0]);
      }
      RBX::Profiler::leaveRegion(v98, v97);
      _Unwind_Resume(v78);
    }
    v45 = (char *)operator new(v44);
    *(_QWORD *)&ray[16] = v45;
    *(_QWORD *)&ray[8] = v45;
    v94 = &v45[4 * (v44 >> 2)];
    v46 = v43 - v42;
    if ( v46 > 0 )
    {
      memcpy(v45, v42, v46);
      *(_QWORD *)&ray[16] = &v45[v46];
    }
  }
  if ( !(_BYTE)byte_2AB8450 && __cxa_guard_acquire(&byte_2AB8450) )
  {
    qword_2AB8448 = RBX::Profiler::getToken("UI", "Gradient Tessellation Function Call", -1);
    __cxa_guard_release(&byte_2AB8450);
  }
  v47 = qword_2AB8448;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8448);
  v48 = _mm_mul_ps(_mm_sub_ps(v92, (__m128)v92.m128_u64[1]), _mm_shuffle_ps(*(__m128 *)ray, *(__m128 *)ray, 225));
  v49 = v48.m128_f32[0] - _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
  v50 = 0.0;
  if ( v49 != 0.0 )
    v50 = (float)((float)(_mm_shuffle_ps(*(__m128 *)ray, *(__m128 *)ray, 229).m128_f32[0]
                        * (float)(v82.startEdge->p0->position.x - v92.m128_f32[2]))
                + (float)((float)(_mm_shuffle_ps((__m128)v92.m128_u64[1], (__m128)v92.m128_u64[1], 229).m128_f32[0]
                                - v82.startEdge->p0->position.y)
                        * *(float *)ray))
        / v49;
  v51 = 1.0 - v50;
  nextEdge = v82.startEdge->nextEdge;
  if ( nextEdge == v82.startEdge )
  {
    v55 = 1.0 - v50;
  }
  else
  {
    LODWORD(v53) = _mm_shuffle_ps((__m128)v92.m128_u64[1], (__m128)v92.m128_u64[1], 229).m128_u32[0];
    LODWORD(v54) = _mm_shuffle_ps(*(__m128 *)ray, *(__m128 *)ray, 229).m128_u32[0];
    v55 = 1.0 - v50;
    do
    {
      if ( v49 != 0.0 )
        a14 = (float)((float)((float)(nextEdge->p0->position.x - v92.m128_f32[2]) * v54)
                    + (float)((float)(v53 - nextEdge->p0->position.y) * *(float *)ray))
            / v49;
      v51 = fminf(v51, 1.0 - a14);
      v55 = fmaxf(v55, 1.0 - a14);
      nextEdge = nextEdge->nextEdge;
    }
    while ( nextEdge != v82.startEdge );
  }
  token = v47;
  v56 = *(unsigned int **)&ray[8];
  v57 = *(unsigned int **)&ray[16];
  if ( *(_QWORD *)&ray[8] != *(_QWORD *)&ray[16] )
  {
    *(__m128 *)v100 = _mm_sub_ps(
                        _mm_shuffle_ps(
                          _mm_shuffle_ps((__m128)v92.m128_u32[3], (__m128)v92.m128_u64[1], 0),
                          (__m128)v92.m128_u64[1],
                          226),
                        _mm_shuffle_ps(_mm_shuffle_ps((__m128)v92.m128_u32[1], v92, 0), v92, 226));
    __argsa = v51;
    *(float *)&v83 = v55;
    do
    {
      v58 = (__m128)*v56;
      if ( v51 < v58.m128_f32[0] )
      {
        if ( v58.m128_f32[0] >= v55 )
          break;
        v101.dir = *(RBX::Vector2 *)ray;
        v101.origin = (RBX::Vector2)_mm_add_ps(
                                      _mm_mul_ps(
                                        _mm_shuffle_ps(v58, v58, 224),
                                        _mm_sub_ps((__m128)v92.m128_u64[1], v92)),
                                      v92).m128_u64[0];
        *(_OWORD *)&other.vertexData = *(_OWORD *)&v82.vertexData;
        other.startEdge = 0;
        if ( RBX::DirectedConvexPolygon::split(&v82, v101, &other) )
        {
          startEdge = v82.startEdge;
          v60 = _mm_mul_ps(
                  _mm_sub_ps(
                    (__m128)*(_QWORD *)&v82.startEdge->p1->position,
                    (__m128)*(_QWORD *)&v82.startEdge->p0->position),
                  *(__m128 *)v100);
          if ( (float)(_mm_shuffle_ps(v60, v60, 229).m128_f32[0] + v60.m128_f32[0]) >= 0.0 )
          {
            edgeData = other.edgeData;
            v64 = (std::vector<RBX::UIVertex> **)*((_QWORD *)this + 7);
            if ( (unsigned __int64)v64 >= *((_QWORD *)this + 8) )
            {
              std::vector<RBX::DirectedConvexPolygon>::__emplace_back_slow_path<std::vector<RBX::UIVertex> &,std::vector<RBX::UIEdge> &,RBX::UIEdge*&>(
                (RBX::Rect2dModifier *)((char *)this + 48),
                other.vertexData,
                other.edgeData,
                &other.startEdge);
            }
            else
            {
              v65 = other.startEdge;
              *v64 = other.vertexData;
              v64[1] = edgeData;
              v64[2] = (std::vector<RBX::UIVertex> *)v65;
              *((_QWORD *)this + 7) += 24LL;
            }
          }
          else
          {
            v61 = v82.edgeData;
            v62 = (std::vector<RBX::UIVertex> **)*((_QWORD *)this + 7);
            if ( (unsigned __int64)v62 >= *((_QWORD *)this + 8) )
            {
              std::vector<RBX::DirectedConvexPolygon>::__emplace_back_slow_path<std::vector<RBX::UIVertex> &,std::vector<RBX::UIEdge> &,RBX::UIEdge*&>(
                (RBX::Rect2dModifier *)((char *)this + 48),
                v82.vertexData,
                v82.edgeData,
                &v82.startEdge);
            }
            else
            {
              *v62 = v82.vertexData;
              v62[1] = v61;
              v62[2] = (std::vector<RBX::UIVertex> *)startEdge;
              *((_QWORD *)this + 7) += 24LL;
            }
            v82.startEdge = other.startEdge;
          }
        }
        v51 = __argsa;
        v55 = *(float *)&v83;
      }
      ++v56;
    }
    while ( v57 != v56 );
  }
  v66 = v82.edgeData;
  v67 = (std::vector<RBX::UIVertex> **)*((_QWORD *)this + 7);
  if ( (unsigned __int64)v67 >= *((_QWORD *)this + 8) )
  {
    std::vector<RBX::DirectedConvexPolygon>::__emplace_back_slow_path<std::vector<RBX::UIVertex> &,std::vector<RBX::UIEdge> &,RBX::UIEdge*&>(
      (RBX::Rect2dModifier *)((char *)this + 48),
      v82.vertexData,
      v82.edgeData,
      &v82.startEdge);
  }
  else
  {
    v68 = v82.startEdge;
    *v67 = v82.vertexData;
    v67[1] = v66;
    v67[2] = (std::vector<RBX::UIVertex> *)v68;
    *((_QWORD *)this + 7) += 24LL;
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  if ( *(_QWORD *)&ray[8] )
  {
    *(_QWORD *)&ray[16] = *(_QWORD *)&ray[8];
    operator delete(*(void **)&ray[8]);
  }
  v69 = *(_QWORD *)this;
  if ( *(_QWORD *)this != *((_QWORD *)this + 1) )
  {
    if ( screenHeight < 0 )
      v70 = -0.0;
    else
      v70 = (float)screenHeight;
    __argsb = v70;
    do
    {
      v71 = (__m128)_mm_loadl_epi64((const __m128i *)&v89);
      v72 = _mm_mul_ps(
              _mm_sub_ps((__m128)(unsigned __int64)v88[0], (__m128)(unsigned __int64)v88[1]),
              (__m128)_mm_shuffle_epi32((__m128i)v71, 225));
      v73 = v72.m128_f32[0] - _mm_shuffle_ps(v72, v72, 229).m128_f32[0];
      if ( v73 != 0.0 )
      {
        v74 = (float)(_mm_shuffle_ps((__m128)(unsigned __int64)v88[1], (__m128)(unsigned __int64)v88[1], 229).m128_f32[0]
                    - *(float *)(v69 + 4))
            * v71.m128_f32[0];
        v71 = _mm_shuffle_ps(v71, v71, 229);
        v71.m128_f32[0] = (float)((float)(v71.m128_f32[0] * (float)(*(float *)v69 - v88[1].x)) + v74) / v73;
      }
      v75 = (__m128)0x3F800000u;
      v76 = RBX::Gradient::sample(gradient, v71.m128_f32[0]);
      v71.m128_u64[0] = *(_QWORD *)&v76.b;
      v75.m128_u64[0] = *(_QWORD *)&v76.r;
      *(__m128 *)(v69 + 8) = _mm_movelh_ps(v75, v71);
      *(float *)(v69 + 4) = __argsb - *(float *)(v69 + 4);
      v69 += 32;
    }
    while ( v69 != *((_QWORD *)this + 1) );
  }
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
  }
  RBX::Profiler::leaveRegion(v98, v97);
}


// Address: 0x1fa5100 | Name: _GLOBAL__sub_I_UIModifier.cpp
void __cdecl GLOBAL__sub_I_UIModifier_cpp()
{
  qword_2AB8420 = (__int64)boost::system::generic_category();
  qword_2AB8428 = (__int64)boost::system::generic_category();
  qword_2AB8430 = (__int64)boost::system::system_category();
}


