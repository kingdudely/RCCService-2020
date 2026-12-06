// Address: 0x1e09ac0 | Name: _ZN3RBX9GlueJointC2Ev
void __fastcall RBX::GlueJoint::GlueJoint(RBX::GlueJoint *this)
{
  RBX::Joint::Joint((RBX::Joint *)this);
  *(_QWORD *)this = &off_299EB10;
  *((_QWORD *)this + 6) = off_299EBE0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_QWORD *)this + 34) = 0;
}


// Address: 0x1e09b10 | Name: _ZN3RBX9GlueJoint11getMaxForceEv
float __fastcall RBX::GlueJoint::getMaxForce(RBX::GlueJoint *this)
{
  float v1; // xmm3_4
  __m128 v2; // xmm2
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  float v5; // xmm1_4
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  float v9; // xmm4_4
  __m128 v10; // xmm1

  v1 = *((float *)this + 53);
  v2 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 52), (__m128)*((unsigned int *)this + 54));
  v3 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)this + 55), (__m128)*((unsigned int *)this + 57)), v2);
  v4 = _mm_mul_ps(v3, v3);
  v5 = (float)((float)(*((float *)this + 56) - v1) * (float)(*((float *)this + 56) - v1)) + v4.m128_f32[0];
  v6 = _mm_shuffle_ps(v4, v4, 229);
  v6.m128_f32[0] = fsqrt(v6.m128_f32[0] + v5);
  v7 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)this + 61), (__m128)*((unsigned int *)this + 63)), v2);
  v8 = _mm_mul_ps(v7, v7);
  v9 = (float)((float)(*((float *)this + 62) - v1) * (float)(*((float *)this + 62) - v1)) + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = fsqrt(v10.m128_f32[0] + v9);
  RBX::Constants::getKmsMaxJointForce(v6, v10, v2.m128_f32[0]);
  return RBX::Units::kmsForceToRbx(v10.m128_f32[0]);
}


// Address: 0x1e09bb0 | Name: _ZN3RBX9GlueJoint11putInKernelEPNS_6KernelE
void __fastcall RBX::GlueJoint::putInKernel(RBX::GlueJoint *this, RBX::Kernel *_kernel)
{
  unsigned int i; // ebp
  char *v3; // r15
  bool value; // r12
  _OWORD *v5; // rax
  char **v6; // rax
  __int64 v7; // [rsp+10h] [rbp-A8h]
  __int64 v8; // [rsp+18h] [rbp-A0h]
  RBX::Solver::Constraint *__x; // [rsp+20h] [rbp-98h] BYREF
  RBX::Face v10; // [rsp+28h] [rbp-90h] BYREF
  RBX::Face v11; // [rsp+58h] [rbp-60h] BYREF

  RBX::IPipelined::putInKernel((RBX::IPipelined *)this, _kernel);
  v7 = *((_QWORD *)this + 3) + 152LL;
  v8 = *((_QWORD *)this + 4) + 152LL;
  RBX::Face::toWorldSpace(
    &v11,
    (const RBX::Face *)((char *)this + 208),
    (const RBX::CoordinateFrame *)((char *)this + 104));
  RBX::Face::toWorldSpace(
    &v10,
    (const RBX::Face *)((char *)this + 208),
    (const RBX::CoordinateFrame *)((char *)this + 152));
  for ( i = 0; i < 4; ++i )
  {
    v3 = (char *)operator new(0x50u);
    *((_QWORD *)v3 + 1) = v7;
    *((_QWORD *)v3 + 2) = v8;
    *((_QWORD *)v3 + 3) = 0;
    *(_QWORD *)v3 = &off_28D2570;
    *((_WORD *)v3 + 16) = 3;
    v3[34] = 7;
    *(_WORD *)(v3 + 35) = 5;
    *((_QWORD *)v3 + 6) = 0x3F8000003F800000LL;
    value = stru_2AABD38.value;
    if ( stru_2AABD38.value )
    {
      *((_QWORD *)v3 + 6) = 0;
      v3[33] = 3;
    }
    v5 = operator new[](0xD8u);
    *v5 = 0;
    v5[1] = xmmword_3E95E0;
    v5[3] = 0;
    v5[2] = 0;
    *((_QWORD *)v5 + 8) = 0;
    if ( value )
      *v5 = 0;
    *(_OWORD *)((char *)v5 + 72) = 0;
    *(_OWORD *)((char *)v5 + 88) = xmmword_3E95E0;
    *(_OWORD *)((char *)v5 + 120) = 0;
    *(_OWORD *)((char *)v5 + 104) = 0;
    *((_QWORD *)v5 + 17) = 0;
    if ( value )
      *(_OWORD *)((char *)v5 + 72) = 0;
    v5[9] = 0;
    v5[10] = xmmword_3E95E0;
    v5[12] = 0;
    v5[11] = 0;
    *((_QWORD *)v5 + 26) = 0;
    if ( value )
      v5[9] = 0;
    *((_QWORD *)v3 + 5) = v5;
    *(_QWORD *)v3 = &off_28D2728;
    *(_OWORD *)(v3 + 56) = 0;
    *((_QWORD *)v3 + 9) = 0;
    *(RBX::Vector3 *)(v3 + 56) = *RBX::Face::operator[](&v11, i);
    *(RBX::Vector3 *)(v3 + 68) = *RBX::Face::operator[](&v10, i);
    (*((void (__fastcall **)(RBX::Solver::SolverInterface *, char *))_kernel->pgsSolver->_vptr$SolverInterface + 4))(
      _kernel->pgsSolver,
      v3);
    __x = (RBX::Solver::Constraint *)v3;
    v6 = (char **)*((_QWORD *)this + 33);
    if ( (unsigned __int64)v6 >= *((_QWORD *)this + 34) )
    {
      std::vector<RBX::Solver::Constraint *>::__push_back_slow_path<RBX::Solver::Constraint *>(
        (RBX::GlueJoint *)((char *)this + 256),
        &__x);
    }
    else
    {
      *v6 = v3;
      *((_QWORD *)this + 33) += 8LL;
    }
  }
}


// Address: 0x1e09e00 | Name: _ZN3RBX9GlueJoint16removeFromKernelEv
void __fastcall RBX::GlueJoint::removeFromKernel(RBX::GlueJoint *this)
{
  __int64 *v1; // rbx
  __int64 *v2; // r12
  __int64 v3; // r15
  RBX::Kernel *Kernel; // rax

  v1 = (__int64 *)*((_QWORD *)this + 32);
  v2 = (__int64 *)*((_QWORD *)this + 33);
  if ( v1 != v2 )
  {
    do
    {
      v3 = *v1;
      Kernel = RBX::IPipelined::getKernel((const RBX::IPipelined *)this);
      (*((void (__fastcall **)(RBX::Solver::SolverInterface *, __int64))Kernel->pgsSolver->_vptr$SolverInterface + 5))(
        Kernel->pgsSolver,
        v3);
      if ( v3 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      ++v1;
    }
    while ( v2 != v1 );
    v1 = (__int64 *)*((_QWORD *)this + 32);
  }
  *((_QWORD *)this + 33) = v1;
  RBX::IPipelined::removeFromKernel((RBX::IPipelined *)this);
}


// Address: 0x1e09e70 | Name: _ZNK3RBX9GlueJoint8isBrokenEv
bool __fastcall RBX::GlueJoint::isBroken(const RBX::GlueJoint *this)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( !v2 )
    return 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) != 15 )
    return 0;
  v3 = *((_QWORD *)this + 32);
  v4 = *((_QWORD *)this + 33);
  if ( v3 == v4 )
    return 0;
  while ( (*(_BYTE *)(*(_QWORD *)v3 + 36LL) & 1) == 0 )
  {
    v3 += 8;
    if ( v4 == v3 )
      return 0;
  }
  return 1;
}


// Address: 0x1e09ed0 | Name: _ZN3RBX15ManualGlueJoint11putInKernelEPNS_6KernelE
void __fastcall RBX::ManualGlueJoint::putInKernel(RBX::ManualGlueJoint *this, RBX::Kernel *kernel)
{
  RBX::ManualGlueJoint::computeIntersectingSurfacePoints(this);
  RBX::GlueJoint::putInKernel(this, kernel);
}


// Address: 0x1e09f00 | Name: _ZN3RBX15ManualGlueJoint32computeIntersectingSurfacePointsEv
void __fastcall RBX::ManualGlueJoint::computeIntersectingSurfacePoints(RBX::ManualGlueJoint *this)
{
  RBX::Primitive *v1; // rbp
  const RBX::Primitive *v2; // r14
  __int64 v3; // rax
  __int64 v4; // r13
  __int64 v5; // rdx
  __int64 v6; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  __m128 v8; // xmm3
  float v9; // xmm0_4
  __m128 v10; // xmm1
  const RBX::CoordinateFrame *v11; // rax
  int v12; // ebx
  RBX::Primitive *v13; // r15
  __m128 v14; // xmm0
  __int64 v15; // r12
  const RBX::CoordinateFrame *v16; // rbp
  const RBX::CoordinateFrame *v17; // rax
  float v18; // xmm0_4
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  __m128 v21; // xmm5
  void *v22; // r12
  signed __int64 v23; // r14
  unsigned __int64 v24; // rbp
  __int64 v25; // r15
  unsigned __int64 v26; // rax
  char *v27; // rax
  double *v28; // rsi
  char *v29; // r15
  char *v30; // rdi
  unsigned __int64 v31; // rax
  RBX::Face *v32; // r15
  __int64 v33; // r14
  __int64 v34; // rbx
  __int64 v35; // rbp
  RBX::Vector3 *v36; // rax
  __m128 v37; // xmm2
  __m128 v38; // xmm4
  __m128 v39; // xmm3
  float v40; // xmm1_4
  struct _Unwind_Exception *v41; // rax
  struct _Unwind_Exception *v42; // rbx
  float v43; // [rsp+Ch] [rbp-1ACh]
  float v44; // [rsp+Ch] [rbp-1ACh]
  float v45; // [rsp+10h] [rbp-1A8h]
  float v46; // [rsp+10h] [rbp-1A8h]
  float v47; // [rsp+14h] [rbp-1A4h]
  float v48; // [rsp+14h] [rbp-1A4h]
  float v49; // [rsp+18h] [rbp-1A0h]
  float v50; // [rsp+18h] [rbp-1A0h]
  float v51; // [rsp+1Ch] [rbp-19Ch]
  float v52; // [rsp+1Ch] [rbp-19Ch]
  void *src[2]; // [rsp+20h] [rbp-198h] BYREF
  char *v54; // [rsp+30h] [rbp-188h]
  float v55; // [rsp+38h] [rbp-180h]
  float v56; // [rsp+3Ch] [rbp-17Ch]
  __m128 v57; // [rsp+40h] [rbp-178h]
  __m128 z_low; // [rsp+50h] [rbp-168h]
  RBX::Primitive *v59; // [rsp+60h] [rbp-158h]
  void *ptr; // [rsp+68h] [rbp-150h] BYREF
  char *v61; // [rsp+70h] [rbp-148h]
  __m128 v62; // [rsp+80h] [rbp-138h]
  __m128 v63; // [rsp+90h] [rbp-128h]
  __m128 y_low; // [rsp+A0h] [rbp-118h]
  __m128 x_low; // [rsp+B0h] [rbp-108h]
  __m128 v66; // [rsp+C0h] [rbp-F8h]
  RBX::ManualGlueJoint *v67; // [rsp+D0h] [rbp-E8h]
  __int64 v68; // [rsp+D8h] [rbp-E0h]
  __int64 v69; // [rsp+E0h] [rbp-D8h]
  const RBX::Primitive *v70; // [rsp+E8h] [rbp-D0h]
  G3D::CoordinateFrame c; // [rsp+F0h] [rbp-C8h] BYREF
  G3D::CoordinateFrame v72; // [rsp+128h] [rbp-90h] BYREF
  RBX::CoordinateFrame rkMatrix[2]; // [rsp+158h] [rbp-60h] BYREF

  v1 = (RBX::Primitive *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    v2 = (const RBX::Primitive *)*((_QWORD *)this + 4);
    if ( v2 )
    {
      v3 = *((_QWORD *)this + 35);
      if ( (_DWORD)v3 != -1 )
      {
        v4 = *((_QWORD *)this + 36);
        if ( (_DWORD)v4 != -1 )
        {
          v5 = (int)v3;
          v6 = **((_QWORD **)v1 + 18);
          v68 = v5;
          (*(void (__fastcall **)(RBX::CoordinateFrame *))(v6 + 80))(rkMatrix);
          v59 = v1;
          CoordinateFrame = RBX::Primitive::getCoordinateFrame(v1);
          G3D::Matrix3::operator*(&v72.rotation, &CoordinateFrame->rotation, &rkMatrix[0].rotation);
          v8 = _mm_add_ps(
                 (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
                 _mm_add_ps(
                   _mm_mul_ps(
                     _mm_shuffle_ps(
                       (__m128)LODWORD(rkMatrix[0].translation.z),
                       (__m128)LODWORD(rkMatrix[0].translation.z),
                       224),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                       (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
                   _mm_add_ps(
                     _mm_mul_ps(
                       _mm_shuffle_ps(
                         (__m128)LODWORD(rkMatrix[0].translation.y),
                         (__m128)LODWORD(rkMatrix[0].translation.y),
                         224),
                       _mm_unpacklo_ps(
                         (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                         (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
                     _mm_mul_ps(
                       _mm_shuffle_ps(
                         (__m128)LODWORD(rkMatrix[0].translation.x),
                         (__m128)LODWORD(rkMatrix[0].translation.x),
                         224),
                       _mm_unpacklo_ps(
                         (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                         (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
          v9 = (float)((float)(rkMatrix[0].translation.z * CoordinateFrame->rotation.elt[2][2])
                     + (float)((float)(rkMatrix[0].translation.y * CoordinateFrame->rotation.elt[2][1])
                             + (float)(rkMatrix[0].translation.x * CoordinateFrame->rotation.elt[2][0])))
             + CoordinateFrame->translation.z;
          v10.m128_i32[0] = LODWORD(v72.rotation.elt[0][0]);
          c.rotation = v72.rotation;
          _mm_storel_ps((double *)&c.translation.x, v8);
          c.translation.z = v9;
          v11 = RBX::Primitive::getCoordinateFrame(v2);
          G3D::CoordinateFrame::toObjectSpace(&v72, v11, &c);
          v12 = 0;
          RBX::Joint::setJointCoord((RBX::Joint *)this, 0, rkMatrix);
          v67 = this;
          v13 = v59;
          RBX::Joint::setJointCoord((RBX::Joint *)this, 1, &v72);
          v14 = 0;
          *(_OWORD *)src = 0;
          v54 = 0;
          v15 = (int)v4;
          v70 = v2;
          v69 = (int)v4;
          while ( v12 < (*(int (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)v2 + 18) + 120LL))(
                          *((_QWORD **)v2 + 18),
                          v15) )
          {
            v16 = RBX::Primitive::getCoordinateFrame(v2);
            *(double *)v14.m128_u64 = (*(double (__fastcall **)(_QWORD *, __int64, _QWORD))(**((_QWORD **)v2 + 18)
                                                                                          + 112LL))(
                                        *((_QWORD **)v2 + 18),
                                        v15,
                                        (unsigned int)v12);
            v66 = v14;
            v57.m128_i32[0] = v10.m128_i32[0];
            v55 = v16->rotation.elt[0][0];
            v56 = v16->rotation.elt[0][1];
            v43 = v16->rotation.elt[0][2];
            x_low = (__m128)LODWORD(v16->translation.x);
            v45 = v16->rotation.elt[1][0];
            v47 = v16->rotation.elt[1][1];
            v49 = v16->rotation.elt[1][2];
            y_low = (__m128)LODWORD(v16->translation.y);
            v62.m128_i32[0] = LODWORD(v16->rotation.elt[2][0]);
            v63.m128_i32[0] = LODWORD(v16->rotation.elt[2][1]);
            v51 = v16->rotation.elt[2][2];
            z_low = (__m128)LODWORD(v16->translation.z);
            v17 = RBX::Primitive::getCoordinateFrame(v13);
            v18 = _mm_shuffle_ps(v66, v66, 229).m128_f32[0];
            v19 = x_low;
            v20 = y_low;
            v21 = z_low;
            v19.m128_f32[0] = (float)(x_low.m128_f32[0]
                                    + (float)((float)(v43 * v10.m128_f32[0])
                                            + (float)((float)(v56 * v18) + (float)(v55 * v66.m128_f32[0]))))
                            - v17->translation.x;
            v20.m128_f32[0] = (float)(y_low.m128_f32[0]
                                    + (float)((float)(v49 * v10.m128_f32[0])
                                            + (float)((float)(v47 * v18) + (float)(v45 * v66.m128_f32[0]))))
                            - v17->translation.y;
            v21.m128_f32[0] = (float)(z_low.m128_f32[0]
                                    + (float)((float)(v51 * v10.m128_f32[0])
                                            + (float)((float)(v63.m128_f32[0] * v18)
                                                    + (float)(v62.m128_f32[0] * v66.m128_f32[0]))))
                            - v17->translation.z;
            v10 = _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), (__m128)*(unsigned __int64 *)&v17->rotation.elt[2][0]),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), (__m128)*(unsigned __int64 *)&v17->rotation.elt[1][0]),
                      _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)*(unsigned __int64 *)&v17->rotation.elt[0][0])));
            v21.m128_f32[0] = (float)(v21.m128_f32[0] * v17->rotation.elt[2][2])
                            + (float)((float)(v20.m128_f32[0] * v17->rotation.elt[1][2])
                                    + (float)(v19.m128_f32[0] * v17->rotation.elt[0][2]));
            v14 = v21;
            if ( src[1] >= v54 )
            {
              v22 = src[0];
              v23 = (char *)src[1] - (char *)src[0];
              v24 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
              if ( v24 + 1 > 0x1555555555555555LL )
              {
                std::__vector_base_common<true>::__throw_length_error(src);
                v42 = v41;
                if ( src[0] )
                {
                  src[1] = src[0];
                  operator delete(src[0]);
                }
                _Unwind_Resume(v42);
              }
              v25 = 0x1555555555555555LL;
              if ( 0xAAAAAAAAAAAAAAABLL * ((v54 - (char *)src[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                goto LABEL_15;
              v26 = 0x5555555555555556LL * ((v54 - (char *)src[0]) >> 2);
              if ( v26 < v24 + 1 )
                v26 = v24 + 1;
              v25 = v26;
              if ( v26 )
              {
LABEL_15:
                v57 = v10;
                z_low = v21;
                v27 = (char *)operator new(12 * v25);
                v14 = z_low;
              }
              else
              {
                v25 = 0;
                v27 = 0;
              }
              v28 = (double *)&v27[4 * (v23 >> 2)];
              v29 = &v27[12 * v25];
              _mm_storel_ps(v28, v10);
              *((_DWORD *)v28 + 2) = v14.m128_i32[0];
              if ( v23 > 0 )
                memcpy((char *)v28 + 12 * (v23 / -12), v22, v23);
              src[0] = (char *)v28 + 12 * (v23 / -12);
              src[1] = (char *)v28 + 12;
              v54 = v29;
              v13 = v59;
              if ( v22 )
                operator delete(v22);
            }
            else
            {
              _mm_storel_ps((double *)src[1], v10);
              *((_DWORD *)src[1] + 2) = v21.m128_i32[0];
              src[1] = (char *)src[1] + 12;
            }
            ++v12;
            v2 = v70;
            v15 = v69;
          }
          (*(void (__fastcall **)(void **, _QWORD, void **, __int64))(**((_QWORD **)v13 + 18) + 232LL))(
            &ptr,
            *((_QWORD *)v13 + 18),
            src,
            v68);
          v30 = (char *)ptr;
          v31 = 0xAAAAAAAAAAAAAAABLL * ((v61 - (_BYTE *)ptr) >> 2);
          if ( (int)v31 > 0 )
          {
            x_low = (__m128)*((unsigned __int64 *)v67 + 13);
            y_low.m128_i32[0] = *((_DWORD *)v67 + 28);
            v52 = *((float *)v67 + 31);
            v63 = (__m128)*(unsigned __int64 *)((char *)v67 + 116);
            v62 = (__m128)*((unsigned __int64 *)v67 + 16);
            v50 = *((float *)v67 + 34);
            v48 = *((float *)v67 + 35);
            v46 = *((float *)v67 + 36);
            v44 = *((float *)v67 + 37);
            v32 = (RBX::Face *)((char *)v67 + 208);
            v33 = 4;
            if ( (int)v31 < 4 )
              v33 = (int)v31;
            v34 = 0;
            v35 = 8;
            do
            {
              v66 = (__m128)*(unsigned int *)&v30[v35 - 8];
              v57 = (__m128)*(unsigned int *)&v30[v35 - 4];
              z_low = (__m128)*(unsigned int *)&v30[v35];
              v36 = RBX::Face::operator[](v32, v34);
              v37 = v66;
              v37.m128_f32[0] = v66.m128_f32[0] - v48;
              v38 = v57;
              v38.m128_f32[0] = v57.m128_f32[0] - v46;
              v39 = z_low;
              v39.m128_f32[0] = z_low.m128_f32[0] - v44;
              v40 = (float)((float)(v52 * (float)(v57.m128_f32[0] - v46))
                          + (float)(y_low.m128_f32[0] * (float)(v66.m128_f32[0] - v48)))
                  + (float)(v50 * (float)(z_low.m128_f32[0] - v44));
              _mm_storel_ps(
                (double *)&v36->x,
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v62),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v63),
                    _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), x_low))));
              v36->z = v40;
              ++v34;
              v30 = (char *)ptr;
              v35 += 12;
            }
            while ( v34 < v33 );
          }
          if ( v30 )
          {
            v61 = v30;
            operator delete(v30);
          }
          if ( src[0] )
          {
            src[1] = src[0];
            operator delete(src[0]);
          }
        }
      }
    }
  }
}


// Address: 0x1e0a670 | Name: _ZN3RBX6Hasher12goldStep2_12Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_12(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  int v5; // ebx
  uint32_t v6; // ebp
  int v7; // r8d
  int v8; // r14d
  int v9; // r10d
  uint32_t v10; // r11d
  uint32_t v11; // eax

  if ( (__int64)size <= 0 )
  {
    v11 = 0;
    v7 = 0;
    v10 = 0;
    v9 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = __ROL4__(*(char *)base + rccOffset - __ROL4__(v5, 5), 15) - v7;
      v10 = v8 + (~rccOffset ^ __ROL4__(v6, 10) ^ *(char *)(base + 1));
      v11 = v10 ^ -(~v8 + rccOffset - *(char *)(base + 2));
      v7 = v9 + __ROL4__(__ROL4__(v7, 15) - rccOffset - *(char *)(base + 3), 10);
      base += 16LL;
      v5 = v9;
      v6 = v10;
      v8 = v11;
    }
    while ( base < v4 );
  }
  return (v9 ^ v10 ^ (v7 + v11)) - nonce;
}


// Address: 0x1e0aaa0 | Name: _GLOBAL__sub_I_GlueJoint.cpp
void __cdecl GLOBAL__sub_I_GlueJoint_cpp()
{
  qword_2AAF7A8 = (__int64)boost::system::generic_category();
  qword_2AAF7B0 = (__int64)boost::system::generic_category();
  qword_2AAF7B8 = (__int64)boost::system::system_category();
}


