// Address: 0x17bf850 | Name: _ZN3RBX10GuiService18setSafeZoneOffsetsEffff
void __fastcall RBX::GuiService::setSafeZoneOffsets(
        RBX::GuiService *this,
        float a2,
        float top,
        float bottom,
        float left,
        float right)
{
  if ( *((float *)this + 103) != a2
    || *((float *)this + 104) != top
    || *((float *)this + 105) != bottom
    || *((float *)this + 106) != left )
  {
    *((float *)this + 103) = a2;
    *((float *)this + 104) = top;
    *((float *)this + 105) = bottom;
    *((float *)this + 106) = left;
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 19);
  }
}


// Address: 0x1fafc90 | Name: _ZN3RBX8Graphics12SceneManager11setLightingERKN3G3D6Color3ERKNS2_7Vector3ES5_S5_S5_
void __fastcall RBX::Graphics::SceneManager::setLighting(
        RBX::Graphics::SceneManager *this,
        const RBX::Color3 *ambient,
        const RBX::Vector3 *keyDirection,
        const RBX::Color3 *keyColor,
        const RBX::Color3 *fillColor,
        const RBX::Color3 *skyAmbient)
{
  __int64 v6; // rax
  float b; // esi
  float v8; // esi
  __int64 v9; // rax
  float v10; // ecx
  float z; // ecx
  float v12; // ecx

  v6 = *(_QWORD *)&ambient->r;
  b = ambient->b;
  *(_QWORD *)((char *)this + 236) = v6;
  *((float *)this + 61) = b;
  *((_DWORD *)this + 62) = 1065353216;
  v8 = skyAmbient->b;
  *(_QWORD *)((char *)this + 252) = *(_QWORD *)&skyAmbient->r;
  *((float *)this + 65) = v8;
  *((_DWORD *)this + 66) = 1065353216;
  v9 = *(_QWORD *)&keyColor->r;
  v10 = keyColor->b;
  *(_QWORD *)((char *)this + 268) = v9;
  *((float *)this + 69) = v10;
  *((_DWORD *)this + 70) = 1065353216;
  z = keyDirection->z;
  *(_QWORD *)((char *)this + 284) = *(_QWORD *)&keyDirection->x;
  *((float *)this + 73) = z;
  *((_DWORD *)this + 74) = 0;
  v12 = fillColor->b;
  *(_QWORD *)((char *)this + 300) = *(_QWORD *)&fillColor->r;
  *((float *)this + 77) = v12;
  *((_DWORD *)this + 78) = 1065353216;
}


// Address: 0x1fafd30 | Name: _ZN3RBX8Graphics12SceneManager10setIBLDataERKN3G3D6Color3ES5_ff
void __fastcall RBX::Graphics::SceneManager::setIBLData(
        RBX::Graphics::SceneManager *this,
        const RBX::Color3 *skyGradient0,
        const RBX::Color3 *skyGradient1,
        float iblDiffuseScale,
        float iblSpecularScale)
{
  float b; // ecx
  float v6; // ecx

  b = skyGradient0->b;
  *(_QWORD *)((char *)this + 508) = *(_QWORD *)&skyGradient0->r;
  *((float *)this + 129) = b;
  *((float *)this + 130) = iblDiffuseScale;
  v6 = skyGradient1->b;
  *(_QWORD *)((char *)this + 524) = *(_QWORD *)&skyGradient1->r;
  *((float *)this + 133) = v6;
  *((float *)this + 134) = iblSpecularScale;
  RBX::Graphics::EnvMapPBR::updateShaderIrradiance(
    *((const RBX::Graphics::EnvMapPBR **)this + 121),
    (RBX::Graphics::GlobalShaderData *)((char *)this + 108));
}


// Address: 0x1fef960 | Name: _ZNK3RBX8Graphics12RenderCamera9isVisibleERKN3G3D6SphereE
bool __fastcall RBX::Graphics::RenderCamera::isVisible(
        const RBX::Graphics::RenderCamera *this,
        const RBX::Sphere *sphere)
{
  float x; // xmm2_4
  float radius; // xmm0_4
  __m128 v4; // xmm1
  __m128 v5; // xmm4
  __m128 v6; // xmm5
  __m128 v7; // xmm4
  __m128 v8; // xmm5
  __m128 v9; // xmm4
  __m128 v10; // xmm1
  bool result; // al

  x = sphere->center.x;
  radius = sphere->radius;
  v4 = (__m128)*(unsigned __int64 *)&sphere->center.y;
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->frustumPlanes.__elems_[0].plane.y, v4);
  result = 0;
  if ( (float)((float)((float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0]
                             + (float)((float)(this->frustumPlanes.__elems_[0].plane.x * sphere->center.x)
                                     + v5.m128_f32[0]))
                     + this->frustumPlanes.__elems_[0].plane.w)
             + radius) >= 0.0 )
  {
    v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->frustumPlanes.__elems_[1].plane.y, v4);
    if ( (float)((float)((float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
                               + (float)((float)(this->frustumPlanes.__elems_[1].plane.x * x) + v6.m128_f32[0]))
                       + this->frustumPlanes.__elems_[1].plane.w)
               + radius) >= 0.0 )
    {
      v7 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->frustumPlanes.__elems_[2].plane.y, v4);
      if ( (float)((float)((float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                                 + (float)((float)(this->frustumPlanes.__elems_[2].plane.x * x) + v7.m128_f32[0]))
                         + this->frustumPlanes.__elems_[2].plane.w)
                 + radius) >= 0.0 )
      {
        v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->frustumPlanes.__elems_[3].plane.y, v4);
        if ( (float)((float)((float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                                   + (float)((float)(this->frustumPlanes.__elems_[3].plane.x * x) + v8.m128_f32[0]))
                           + this->frustumPlanes.__elems_[3].plane.w)
                   + radius) >= 0.0 )
        {
          v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->frustumPlanes.__elems_[4].plane.y, v4);
          if ( (float)((float)((float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                                     + (float)((float)(this->frustumPlanes.__elems_[4].plane.x * x) + v9.m128_f32[0]))
                             + this->frustumPlanes.__elems_[4].plane.w)
                     + radius) >= 0.0 )
          {
            v10 = _mm_mul_ps(v4, (__m128)*(unsigned __int64 *)&this->frustumPlanes.__elems_[5].plane.y);
            if ( (float)(radius
                       + (float)((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
                                       + (float)((float)(x * this->frustumPlanes.__elems_[5].plane.x) + v10.m128_f32[0]))
                               + this->frustumPlanes.__elems_[5].plane.w)) >= 0.0 )
              return 1;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x20010d0 | Name: _ZN3RBX8Graphics17ScreenSpaceParamsC2EPNS0_11FramebufferE
void __fastcall RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(
        RBX::Graphics::ScreenSpaceParams *this,
        RBX::Graphics::Framebuffer *fb)
{
  float v2; // xmm0_4
  float v3; // xmm1_4

  this->Bloom = 0;
  this->Params6 = 0;
  this->Params5 = 0;
  this->Params4 = 0;
  this->Params3 = 0;
  this->Params2 = 0;
  this->Params1 = 0;
  this->TextureSize = 0;
  v2 = (float)*((int *)fb + 14);
  v3 = (float)*((int *)fb + 15);
  this->TextureSize.x = v2;
  this->TextureSize.y = v3;
  this->TextureSize.z = 1.0 / v2;
  this->TextureSize.w = 1.0 / v3;
}


// Address: 0x2006b60 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectional13updateGpuDataEv
void __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::updateGpuData(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 71924);
  *((_QWORD *)this + 11) = *(unsigned __int64 *)((char *)&stru_463C8.r_offset + (_QWORD)this);
  *((_DWORD *)this + 24) = v1;
  *(_OWORD *)((char *)this + 100) = xmmword_3EAC80;
}


