// Address: 0x1ff1810 | Name: _ZN3RBX8Graphics7Shadows12ShadowObject13updateGpuDataEv
void __fastcall RBX::Graphics::Shadows::ShadowObject::updateGpuData(RBX::Graphics::Shadows::ShadowObject *this)
{
  float v1; // xmm0_4
  int v2; // ecx
  __int64 v3; // rax
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm3_4

  v1 = flt_490280[*((_DWORD *)this + 128) == 1];
  *((_DWORD *)this + 28) = 1065353216;
  v2 = *((_DWORD *)this + 142);
  *((_QWORD *)this + 11) = *((_QWORD *)this + 70);
  *((_DWORD *)this + 24) = v2;
  *((float *)this + 25) = v1;
  v3 = *((_QWORD *)this + 5);
  v4 = *(float *)(v3 + 132);
  v5 = *(float *)(v3 + 136) / v4;
  v6 = 1.0 / (float)((float)((float)(v4 * v5) / (float)(v4 + 1.0)) - v5);
  *((float *)this + 26) = v6;
  *((float *)this + 27) = -(float)(v5 * v6);
}


// Address: 0x1ff1910 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectBaseD2Ev
void __fastcall RBX::Graphics::Shadows::ShadowObjectBase::~ShadowObjectBase(
        RBX::Graphics::Shadows::ShadowObjectBase *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi

  *(_QWORD *)this = &off_29A6198;
  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    *((_QWORD *)this + 9) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    *((_QWORD *)this + 6) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 3) = v4;
    operator delete(v4);
  }
}


// Address: 0x1ff1960 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectBaseD0Ev
void __fastcall __noreturn RBX::Graphics::Shadows::ShadowObjectBase::~ShadowObjectBase(
        RBX::Graphics::Shadows::ShadowObjectBase *this)
{
  BUG();
}


// Address: 0x1ff1970 | Name: _ZNK3RBX8Graphics7Shadows16ShadowObjectBase19getSubFrustumsCountEm
size_t __fastcall RBX::Graphics::Shadows::ShadowObjectBase::getSubFrustumsCount(
        const RBX::Graphics::Shadows::ShadowObjectBase *this,
        size_t frustumIndex)
{
  return 0;
}


// Address: 0x1ff1980 | Name: _ZN3RBX8Graphics7Shadows12ShadowObjectD0Ev
void __fastcall __noreturn RBX::Graphics::Shadows::ShadowObject::~ShadowObject(
        RBX::Graphics::Shadows::ShadowObject *this)
{
  BUG();
}


// Address: 0x2001f80 | Name: _ZN3RBX8Graphics7Shadows20canMergeShadowLightsEPKNS1_12ShadowObjectES4_f
char __fastcall RBX::Graphics::Shadows::canMergeShadowLights(
        const RBX::Graphics::Shadows::ShadowObject *l,
        const RBX::Graphics::Shadows::ShadowObject *r,
        float a3,
        const float positionEps)
{
  int v4; // ecx
  __m128 v5; // xmm1
  __m128 v6; // xmm1
  char result; // al
  __m128 v8; // xmm2

  v4 = *((_DWORD *)l + 128);
  if ( v4 != *((_DWORD *)r + 128) )
    return 0;
  v5 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)*((unsigned int *)l + 140), (__m128)*((unsigned int *)l + 142)),
         _mm_unpacklo_ps((__m128)*((unsigned int *)r + 140), (__m128)*((unsigned int *)r + 142)));
  v6 = _mm_mul_ps(v5, v5);
  if ( (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
             + (float)((float)((float)(*((float *)l + 141) - *((float *)r + 141))
                             * (float)(*((float *)l + 141) - *((float *)r + 141)))
                     + v6.m128_f32[0])) > (float)(a3 * a3) )
    return 0;
  result = 1;
  if ( v4 == 2 )
  {
    if ( fabs(*((float *)l + 148) - *((float *)r + 148)) > 0.0099999998 )
      return 0;
    v8 = _mm_mul_ps((__m128)*((unsigned __int64 *)r + 75), (__m128)*((unsigned __int64 *)l + 75));
    if ( (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
               + (float)((float)(*((float *)l + 149) * *((float *)r + 149)) + v8.m128_f32[0])) < 0.99800003 )
      return 0;
  }
  return result;
}


