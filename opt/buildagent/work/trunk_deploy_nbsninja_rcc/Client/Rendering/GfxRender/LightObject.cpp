// Address: 0x1fe96a0 | Name: _ZN3RBX8Graphics11LightObjectC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::LightObject::LightObject(
        RBX::Graphics::LightObject *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::CullableSceneNode::CullableSceneNode(
    (RBX::Graphics::CullableSceneNode *)this,
    visualEngine,
    RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash,
    1u);
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 15) = 0;
  *(_QWORD *)this = &off_29A6010;
  *((_QWORD *)this + 10) = off_29A6060;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 11) = 0x3F800000u;
  *((_OWORD *)this + 12) = 0x3F800000u;
  *((_DWORD *)this + 52) = 1065353216;
  *(_OWORD *)((char *)this + 292) = 0;
  *(_OWORD *)((char *)this + 276) = 0;
  *(_OWORD *)((char *)this + 260) = 0;
  *(_OWORD *)((char *)this + 244) = 0;
  *(_OWORD *)((char *)this + 228) = 0;
  *(_OWORD *)((char *)this + 212) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = 1045220557;
  *((_BYTE *)this + 316) = 0;
  *((_BYTE *)this + 317) = 0;
}


// Address: 0x1fe9760 | Name: _ZN3RBX8Graphics11LightObjectD2Ev
void __fastcall RBX::Graphics::LightObject::~LightObject(RBX::Graphics::LightObject *this)
{
  RBX::GfxBinding *v2; // r14
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx

  *(_QWORD *)this = &off_29A6010;
  v2 = (RBX::Graphics::LightObject *)((char *)this + 80);
  *((_QWORD *)this + 10) = off_29A6060;
  RBX::Graphics::LightObject::unbind(this);
  RBX::Graphics::SceneUpdater::notifyDestroyed(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
    (RBX::Graphics::LightObject *)((char *)this + 80));
  v3 = *((_QWORD *)this + 21);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = (_QWORD *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    v5 = (void *)v4[4];
    if ( v5 )
      operator delete[](v5);
    v6 = (void *)v4[3];
    if ( v6 )
      operator delete[](v6);
    v7 = (void *)v4[2];
    if ( v7 )
      operator delete[](v7);
    v8 = (void *)v4[1];
    if ( v8 )
      operator delete[](v8);
    operator delete(v4);
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  RBX::GfxBinding::~GfxBinding(v2);
  RBX::Graphics::CullableSceneNode::~CullableSceneNode((RBX::Graphics::CullableSceneNode *)this);
}


// Address: 0x1fe98c0 | Name: _ZThn80_N3RBX8Graphics11LightObjectD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::LightObject::~LightObject(RBX::Graphics::LightObject *this)
{
  RBX::Graphics::LightObject::~LightObject((RBX::Graphics::LightObject *)((char *)this - 80));
}


// Address: 0x1fe98d0 | Name: _ZN3RBX8Graphics11LightObjectD0Ev
void __fastcall RBX::Graphics::LightObject::~LightObject(RBX::Graphics::LightObject *this)
{
  RBX::Graphics::LightObject::~LightObject(this);
  operator delete(this);
}


// Address: 0x1fe98f0 | Name: _ZThn80_N3RBX8Graphics11LightObjectD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::LightObject::~LightObject(RBX::Graphics::LightObject *this)
{
  RBX::Graphics::LightObject::~LightObject((RBX::Graphics::LightObject *)((char *)this - 80));
  operator delete((char *)this - 80);
}


// Address: 0x1fe9910 | Name: _ZN3RBX8Graphics11LightObject19onSleepingChangedExEb
void __fastcall RBX::Graphics::LightObject::onSleepingChangedEx(RBX::Graphics::LightObject *this, bool sleeping)
{
  RBX::Graphics::SceneUpdater *v3; // rdi
  RBX::GfxPart *v4; // rax

  v3 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
  v4 = (RBX::Graphics::LightObject *)((char *)this + 80);
  if ( sleeping )
    RBX::Graphics::SceneUpdater::notifySleeping(v3, v4);
  else
    RBX::Graphics::SceneUpdater::notifyAwake(v3, v4);
}


// Address: 0x1fe9940 | Name: _ZN3RBX8Graphics11LightObject21onParentSizeChangedExEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::LightObject::onParentSizeChangedEx(
        RBX::Graphics::LightObject *this,
        const RBX::Reflection::PropertyDescriptor *pd)
{
  if ( pd == &stru_2A5E640 )
    (*(void (__fastcall **)(RBX::Graphics::LightObject *))(*(_QWORD *)this + 32LL))(this);
}


// Address: 0x1fe9950 | Name: _ZN3RBX8Graphics11LightObject21updateCoordinateFrameEv
void __fastcall RBX::Graphics::LightObject::updateCoordinateFrame(RBX::Graphics::LightObject *this)
{
  __int64 v1; // rax
  const RBX::PartInstance *v3; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  const RBX::Attachment *v7; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  char v9; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int128 v11; // xmm0
  __m128 v12; // xmm0
  __int64 v13; // rbx
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *v15; // rax
  unsigned int v16; // ebx
  float v17; // xmm2_4
  float v18; // xmm1_4
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ecx
  float v22; // xmm3_4
  unsigned int v23; // xmm4_4
  unsigned int v24; // xmm5_4
  float v25; // xmm3_4
  int v26; // eax
  int v27; // edx
  int v28; // esi
  int v29; // ecx
  int v30; // edx
  uint32_t v31; // edx
  const RBX::Extents *p_aabb; // rsi
  __int64 v33; // rbx
  __int64 v34; // rbp
  RBX::Reflection::ClassDescriptor *v35; // rax
  int v36; // eax
  int v37; // ecx
  __int64 v38; // rax
  __m128 v39; // xmm1
  __m128 v40; // xmm2
  float v41; // xmm3_4
  unsigned int v42; // xmm4_4
  unsigned int v43; // xmm5_4
  float v44; // xmm3_4
  int v45; // eax
  int v46; // ecx
  int v47; // esi
  int v48; // eax
  int v49; // ecx
  float v50; // xmm1_4
  float v51; // xmm3_4
  unsigned int v52; // xmm4_4
  unsigned int v53; // xmm5_4
  float v54; // xmm3_4
  int v55; // eax
  int v56; // ecx
  int v57; // esi
  int v58; // eax
  int v59; // ecx
  __int64 v60; // rbp
  __int64 v61; // rbx
  RBX::Reflection::ClassDescriptor *v62; // rax
  __m128 v63; // xmm0
  __m128 v64; // xmm2
  __m128 v65; // xmm3
  float v66; // xmm5_4
  __m128 v67; // xmm2
  __int64 v68; // rbx
  RBX::Reflection::ClassDescriptor *v69; // rax
  __m128 v70; // xmm2
  __m128 v71; // xmm2
  __m128 v72; // xmm2
  __m128 v73; // xmm0
  int v74; // ebx
  float v75; // xmm3_4
  float v76; // xmm1_4
  signed int v77; // eax
  __m128 v78; // xmm1
  float v79; // xmm0_4
  signed int v80; // eax
  float v81; // xmm3_4
  __int64 v82; // rbx
  RBX::Reflection::ClassDescriptor *v83; // rax
  __m128 v84; // xmm0
  RBX::Extents aabb; // [rsp+8h] [rbp-140h] BYREF
  RBX::CoordinateFrame v86; // [rsp+20h] [rbp-128h] BYREF
  float v87; // [rsp+54h] [rbp-F4h]
  float v88; // [rsp+58h] [rbp-F0h]
  float v89; // [rsp+5Ch] [rbp-ECh]
  G3D::CoordinateFrame other; // [rsp+60h] [rbp-E8h] BYREF
  RBX::Extents extents; // [rsp+90h] [rbp-B8h] BYREF
  __m128 v92; // [rsp+B0h] [rbp-98h]
  RBX::Vector3 position; // [rsp+C0h] [rbp-88h] BYREF
  __m128 v94; // [rsp+D0h] [rbp-78h]
  __m128 v95; // [rsp+E0h] [rbp-68h]
  __m128 v96; // [rsp+F0h] [rbp-58h]
  __m128 v97; // [rsp+100h] [rbp-48h]
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12
  G3D::Vector3 v99; // 0:kr14_12.12
  G3D::Vector3 v100; // 0:kr20_12.12
  G3D::Vector3 v101; // 0:kr34_12.12
  G3D::Vector3 v102; // 0:kr40_12.12

  v1 = *((_QWORD *)this + 18);
  if ( v1 )
  {
    extents = *(RBX::Extents *)((char *)this + 40);
    v3 = (const RBX::PartInstance *)*((_QWORD *)this + 16);
    if ( v3 )
    {
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v3);
      v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      *(_OWORD *)&other.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      *(_OWORD *)&other.rotation.elt[1][1] = v6;
      *(_OWORD *)&other.rotation.elt[0][0] = v5;
      v1 = *((_QWORD *)this + 18);
    }
    else
    {
      *(_OWORD *)&other.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&other.rotation.elt[1][1] = 0x3F800000u;
      other.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&other.translation.x, (__m128)0LL);
      other.translation.z = 0.0;
    }
    v7 = *(const RBX::Attachment **)(v1 + 88);
    if ( v7 )
    {
      descriptor = v7->descriptor;
      v9 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::Attachment::getFrameInWorld(&v86, v7);
        other = v86;
        v9 = 1;
      }
    }
    else
    {
      v9 = 0;
    }
    if ( *((_BYTE *)this + 317)
      || !G3D::CoordinateFrame::fuzzyEq((const G3D::CoordinateFrame *)((char *)this + 176), &other) )
    {
      *((_DWORD *)this + 52) = LODWORD(other.rotation.elt[2][2]);
      v11 = *(_OWORD *)&other.rotation.elt[0][0];
      *((_OWORD *)this + 12) = *(_OWORD *)&other.rotation.elt[1][1];
      *((_OWORD *)this + 11) = v11;
      *(G3D::Vector3 *)((char *)this + 212) = other.translation;
      if ( !*((_QWORD *)this + 16) )
      {
        *(_QWORD *)&v86.rotation.elt[0][0] = 0x7F7FFFFF7F7FFFFFLL;
        v86.rotation.elt[0][2] = 3.4028235e38;
        *(_QWORD *)&v86.rotation.elt[1][0] = 0xFF7FFFFFFF7FFFFFLL;
        v86.rotation.elt[1][2] = -3.4028235e38;
        v31 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1616LL) + 112LL);
        p_aabb = (const RBX::Extents *)&v86;
        goto LABEL_41;
      }
      *((_DWORD *)this + 58) = *((_DWORD *)this + 55);
      *((_QWORD *)this + 28) = *(_QWORD *)((char *)this + 212);
      *(_QWORD *)((char *)this + 236) = 0;
      *((_DWORD *)this + 61) = 0;
      v12 = 0;
      *(_OWORD *)((char *)this + 248) = 0;
      *(_OWORD *)((char *)this + 264) = 0;
      v13 = *((_QWORD *)this + 18);
      v14 = *(_QWORD *)(v13 + 24);
      v15 = Class_getDescriptorPtr(0);
      if ( !v13
        || *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                               + 364) )
      {
        v33 = *((_QWORD *)this + 18);
        v34 = *(_QWORD *)(v33 + 24);
        v35 = Class_getDescriptorPtr(0);
        if ( v33
          && *(unsigned __int16 *)(v34 + 726) - (unsigned int)*((unsigned __int16 *)v35 + 363) <= *((unsigned __int16 *)v35
                                                                                                  + 364) )
        {
          v36 = *(_DWORD *)(v33 + 164);
          v37 = (-2 * (v36 / 3)) | 1;
          v38 = v36 % 3;
          v12 = 0;
          v39 = (__m128)*((unsigned int *)this + v38 + 44);
          v39.m128_f32[0] = v39.m128_f32[0] * (float)v37;
          v40 = (__m128)*((unsigned int *)this + v38 + 47);
          v40.m128_f32[0] = v40.m128_f32[0] * (float)v37;
          v12.m128_f32[0] = (float)v37 * *((float *)this + v38 + 50);
          _mm_storel_ps((double *)((char *)this + 236), _mm_unpacklo_ps(v39, v40));
          *((_DWORD *)this + 61) = v12.m128_i32[0];
        }
        goto LABEL_28;
      }
      v84 = 0;
      *(_OWORD *)&v86.rotation.elt[0][0] = 0;
      v16 = *(_DWORD *)(v13 + 164);
      PartSizeUi = RBX::PartInstance::getPartSizeUi((const RBX::PartInstance *)*((_QWORD *)this + 16));
      v84.m128_i32[0] = LODWORD(PartSizeUi.x);
      v84.m128_i32[1] = LODWORD(PartSizeUi.y);
      if ( v16 <= 5 )
      {
        v17 = PartSizeUi.x * 0.5;
        v12 = _mm_shuffle_ps(v84, v84, 229);
        v12.m128_f32[0] = v12.m128_f32[0] * 0.5;
        v18 = PartSizeUi.z * 0.5;
        v19 = 9;
        if ( _bittest(&v19, v16) )
        {
          v41 = (float)(int)((-2 * ((unsigned __int8)v16 / 3u)) | 1);
          *(float *)&v42 = *((float *)this + (unsigned __int8)v16 % 3u + 44) * v41;
          *(float *)&v43 = *((float *)this + (unsigned __int8)v16 % 3u + 47) * v41;
          v44 = v41 * *((float *)this + (unsigned __int8)v16 % 3u + 50);
          *(_QWORD *)&v86.rotation.elt[0][0] = __PAIR64__(v43, v42);
          v86.rotation.elt[0][2] = v44;
          v86.rotation.elt[1][0] = PartSizeUi.x * 0.5;
          v45 = *((_DWORD *)this + 48);
          v46 = *((_DWORD *)this + 51);
          v47 = *((_DWORD *)this + 46);
          *((_DWORD *)this + 62) = *((_DWORD *)this + 45);
          *((_DWORD *)this + 63) = v45;
          *((_DWORD *)this + 64) = v46;
          *((_DWORD *)this + 65) = v12.m128_i32[0];
          v48 = *((_DWORD *)this + 49);
          v49 = *((_DWORD *)this + 52);
          *((_DWORD *)this + 66) = v47;
          *((_DWORD *)this + 67) = v48;
          *((_DWORD *)this + 68) = v49;
          *((float *)this + 69) = v18;
          if ( !v9 )
            goto LABEL_24;
        }
        else
        {
          v20 = 18;
          v21 = (unsigned __int8)v16 / 3u;
          if ( _bittest(&v20, v16) )
          {
            v22 = (float)(int)((-2 * v21) | 1);
            *(float *)&v23 = *((float *)this + (unsigned __int8)v16 % 3u + 44) * v22;
            *(float *)&v24 = *((float *)this + (unsigned __int8)v16 % 3u + 47) * v22;
            v25 = v22 * *((float *)this + (unsigned __int8)v16 % 3u + 50);
            *(_QWORD *)&v86.rotation.elt[0][0] = __PAIR64__(v24, v23);
            v86.rotation.elt[0][2] = v25;
            LODWORD(v86.rotation.elt[1][0]) = v12.m128_i32[0];
            v26 = *((_DWORD *)this + 44);
            v27 = *((_DWORD *)this + 49);
            v28 = *((_DWORD *)this + 52);
            *((_DWORD *)this + 62) = *((_DWORD *)this + 46);
            *((_DWORD *)this + 63) = v27;
            *((_DWORD *)this + 64) = v28;
            *((float *)this + 65) = v18;
            v29 = *((_DWORD *)this + 47);
            v30 = *((_DWORD *)this + 50);
            *((_DWORD *)this + 66) = v26;
            *((_DWORD *)this + 67) = v29;
            *((_DWORD *)this + 68) = v30;
            *((float *)this + 69) = v17;
            if ( v9 )
              goto LABEL_26;
LABEL_24:
            v99 = G3D::Vector4::xyz((const G3D::Vector4 *)&v86);
            v12.m128_i32[0] = LODWORD(v99.x);
            v12.m128_i32[1] = LODWORD(v99.y);
            v12 = _mm_add_ps(
                    (__m128)*(unsigned __int64 *)((char *)this + 212),
                    _mm_mul_ps(
                      _mm_shuffle_ps(
                        (__m128)LODWORD(v86.rotation.elt[1][0]),
                        (__m128)LODWORD(v86.rotation.elt[1][0]),
                        224),
                      v12));
            v50 = (float)(v99.z * v86.rotation.elt[1][0]) + *((float *)this + 55);
            _mm_storel_ps((double *)this + 28, v12);
            *((float *)this + 58) = v50;
LABEL_27:
            v100 = G3D::Vector4::xyz((const G3D::Vector4 *)&v86);
            v12.m128_i32[0] = LODWORD(v100.x);
            v12.m128_i32[1] = LODWORD(v100.y);
            _mm_storel_ps((double *)((char *)this + 236), v12);
            *((_DWORD *)this + 61) = LODWORD(v100.z);
LABEL_28:
            v60 = *((_QWORD *)this + 18);
            v61 = *(_QWORD *)(v60 + 24);
            v62 = Class_getDescriptorPtr(0);
            if ( v60
              && *(unsigned __int16 *)(v61 + 726) - (unsigned int)*((unsigned __int16 *)v62 + 363) <= *((unsigned __int16 *)v62 + 364) )
            {
              v63 = (__m128)*(unsigned int *)(v60 + 156);
              v64 = _mm_shuffle_ps(v63, v63, 224);
              v65 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 28), v64);
              v66 = *((float *)this + 58) - v63.m128_f32[0];
              v67 = _mm_add_ps(v64, (__m128)*((unsigned __int64 *)this + 28));
              v63.m128_f32[0] = v63.m128_f32[0] + *((float *)this + 58);
              _mm_storel_ps((double *)&aabb.low.x, v65);
              aabb.low.z = v66;
              _mm_storel_ps((double *)&aabb.high.x, v67);
              LODWORD(aabb.high.z) = v63.m128_i32[0];
            }
            else
            {
              v68 = *(_QWORD *)(v60 + 24);
              v69 = Class_getDescriptorPtr(0);
              if ( v60
                && *(unsigned __int16 *)(v68 + 726) - (unsigned int)*((unsigned __int16 *)v69 + 363) <= *((unsigned __int16 *)v69 + 364) )
              {
                v101 = G3D::Vector4::xyz((const G3D::Vector4 *)((char *)this + 248));
                v12.m128_i32[0] = LODWORD(v101.x);
                v12.m128_i32[1] = LODWORD(v101.y);
                v70 = (__m128)*((unsigned int *)this + 65);
                v95 = _mm_mul_ps(_mm_shuffle_ps(v70, v70, 224), v12);
                v70.m128_f32[0] = v70.m128_f32[0] * v101.z;
                v96 = v70;
                v102 = G3D::Vector4::xyz((const G3D::Vector4 *)((char *)this + 264));
                v12.m128_i32[0] = LODWORD(v102.x);
                v12.m128_i32[1] = LODWORD(v102.y);
                v71 = (__m128)*((unsigned int *)this + 69);
                v87 = v102.z * v71.m128_f32[0];
                v94 = _mm_mul_ps(_mm_shuffle_ps(v71, v71, 224), v12);
                v72 = *(__m128 *)&stru_3E61A0.x;
                _mm_storel_ps((double *)&aabb.low.x, *(__m128 *)&stru_3E61A0.x);
                aabb.low.z = 3.4028235e38;
                v73 = (__m128)xmmword_3E7600;
                _mm_storel_ps((double *)&aabb.high.x, (__m128)xmmword_3E7600);
                aabb.high.z = -3.4028235e38;
                v74 = 0;
                v75 = 3.4028235e38;
                v76 = -3.4028235e38;
                do
                {
                  v88 = v75;
                  v89 = v76;
                  v97 = v72;
                  v92 = v73;
                  v77 = 2 * (v74 & 1) - 1;
                  v78 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v77), 80)), v95);
                  v79 = (float)((float)v77 * v96.m128_f32[0]) + *((float *)this + 58);
                  v80 = (v74 & 2) - 1;
                  v81 = (float)((float)v80 * v87) + v79;
                  _mm_storel_ps(
                    (double *)&position.x,
                    _mm_add_ps(
                      _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v80), 80)), v94),
                      _mm_add_ps((__m128)*((unsigned __int64 *)this + 28), v78)));
                  position.z = v81;
                  RBX::Graphics::computeConeExtents(
                    (RBX::Extents *)&v86,
                    &position,
                    *(float *)(v60 + 156),
                    (const RBX::Vector3 *)((char *)this + 236),
                    *(float *)(v60 + 160));
                  v72 = _mm_min_ps(v97, (__m128)*(unsigned __int64 *)&v86.rotation.elt[0][0]);
                  v75 = fminf(v88, v86.rotation.elt[0][2]);
                  v92 = _mm_max_ps(v92, (__m128)*(unsigned __int64 *)&v86.rotation.elt[1][0]);
                  v73 = v92;
                  v76 = fmaxf(v89, v86.rotation.elt[1][2]);
                  ++v74;
                }
                while ( v74 != 4 );
                _mm_storel_ps((double *)&aabb.low.x, v72);
                aabb.low.z = v75;
                _mm_storel_ps((double *)&aabb.high.x, v73);
                aabb.high.z = v76;
              }
              else
              {
                v82 = *(_QWORD *)(v60 + 24);
                v83 = Class_getDescriptorPtr(0);
                if ( v60
                  && *(unsigned __int16 *)(v82 + 726) - (unsigned int)*((unsigned __int16 *)v83 + 363) <= *((unsigned __int16 *)v83 + 364) )
                {
                  RBX::Graphics::computeConeExtents(
                    &aabb,
                    (const RBX::Vector3 *)((char *)this + 224),
                    *(float *)(v60 + 156),
                    (const RBX::Vector3 *)((char *)this + 236),
                    *(float *)(v60 + 160));
                }
                else
                {
                  *(_QWORD *)&aabb.low.x = 0x7F7FFFFF7F7FFFFFLL;
                  aabb.low.z = 3.4028235e38;
                  *(_QWORD *)&aabb.high.x = 0xFF7FFFFFFF7FFFFFLL;
                  aabb.high.z = -3.4028235e38;
                }
              }
            }
            v31 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1616LL) + 112LL);
            p_aabb = &aabb;
LABEL_41:
            RBX::Graphics::CullableSceneNode::updateWorldBounds((RBX::Graphics::CullableSceneNode *)this, p_aabb, v31);
            if ( extents.low.x <= extents.high.x && extents.low.y <= extents.high.y && extents.low.z <= extents.high.z )
              RBX::Graphics::SceneUpdater::lightingInvalidateLocal(
                *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
                &extents);
            if ( *((float *)this + 10) <= *((float *)this + 13)
              && *((float *)this + 11) <= *((float *)this + 14)
              && *((float *)this + 12) <= *((float *)this + 15) )
            {
              RBX::Graphics::SceneUpdater::lightingInvalidateLocal(
                *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
                (const RBX::Extents *)((char *)this + 40));
            }
            return;
          }
          v51 = (float)(int)((-2 * v21) | 1);
          *(float *)&v52 = *((float *)this + (unsigned __int8)v16 % 3u + 44) * v51;
          *(float *)&v53 = *((float *)this + (unsigned __int8)v16 % 3u + 47) * v51;
          v54 = v51 * *((float *)this + (unsigned __int8)v16 % 3u + 50);
          *(_QWORD *)&v86.rotation.elt[0][0] = __PAIR64__(v53, v52);
          v86.rotation.elt[0][2] = v54;
          v86.rotation.elt[1][0] = PartSizeUi.z * 0.5;
          v55 = *((_DWORD *)this + 47);
          v56 = *((_DWORD *)this + 50);
          v57 = *((_DWORD *)this + 45);
          *((_DWORD *)this + 62) = *((_DWORD *)this + 44);
          *((_DWORD *)this + 63) = v55;
          *((_DWORD *)this + 64) = v56;
          *((float *)this + 65) = v17;
          v58 = *((_DWORD *)this + 48);
          v59 = *((_DWORD *)this + 51);
          *((_DWORD *)this + 66) = v57;
          *((_DWORD *)this + 67) = v58;
          *((_DWORD *)this + 68) = v59;
          *((_DWORD *)this + 69) = v12.m128_i32[0];
          if ( !v9 )
            goto LABEL_24;
        }
LABEL_26:
        *((_DWORD *)this + 65) = 0;
        *((_DWORD *)this + 69) = 0;
        goto LABEL_27;
      }
      v12 = 0;
      *(_OWORD *)((char *)this + 264) = 0;
      *(_OWORD *)((char *)this + 248) = 0;
      if ( v9 )
        goto LABEL_26;
      goto LABEL_24;
    }
  }
}


// Address: 0x1fea3c0 | Name: _ZThn80_N3RBX8Graphics11LightObject21updateCoordinateFrameEv
void __fastcall `non-virtual thunk to'RBX::Graphics::LightObject::updateCoordinateFrame(
        RBX::Graphics::LightObject *this)
{
  RBX::Graphics::LightObject::updateCoordinateFrame((RBX::Graphics::LightObject *)((char *)this - 80));
}


// Address: 0x1fea3d0 | Name: _ZN3RBX8Graphics11LightObject18onCombinedSignalExENS_8Instance18CombinedSignalTypeEPKNS2_19ICombinedSignalDataE
void __fastcall RBX::Graphics::LightObject::onCombinedSignalEx(
        RBX::Graphics::LightObject *this,
        RBX::Instance::CombinedSignalType type,
        const RBX::Instance::ICombinedSignalData *data)
{
  if ( type == RBX::Instance::CombinedSignalType::ANCESTRY_CHANGED )
  {
    RBX::Graphics::LightObject::onAncestorChangedEx(this);
  }
  else if ( type == RBX::Instance::CombinedSignalType::PROPERTY_CHANGED )
  {
    (*(void (__fastcall **)(RBX::Graphics::LightObject *, RBX::Instance::CombinedSignalType, const RBX::Instance::ICombinedSignalData *))(*(_QWORD *)this + 32LL))(
      this,
      type,
      data);
  }
}


// Address: 0x1fea3f0 | Name: _ZN3RBX8Graphics11LightObject19onPropertyChangedExEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::LightObject::onPropertyChangedEx(
        RBX::Graphics::LightObject *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  (*(void (__fastcall **)(RBX::Graphics::LightObject *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)this + 32LL))(
    this,
    descriptor);
}


// Address: 0x1fea400 | Name: _ZN3RBX8Graphics11LightObject19onAncestorChangedExEv
void __fastcall RBX::Graphics::LightObject::onAncestorChangedEx(RBX::Graphics::LightObject *this)
{
  boost::shared_ptr<RBX::Light>::element_type *v2; // rdi
  boost::detail::sp_counted_base *v3; // r14
  boost::shared_ptr<RBX::Light> light; // [rsp+8h] [rbp-20h] BYREF

  v2 = (boost::shared_ptr<RBX::Light>::element_type *)*((_QWORD *)this + 18);
  light.px = v2;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 19);
  light.pn.pi_ = v3;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  if ( RBX::GfxBinding::isInWorkspace(v2) )
  {
    (*(void (__fastcall **)(RBX::Graphics::LightObject *))(*(_QWORD *)this + 48LL))(this);
    RBX::Graphics::LightObject::bindHelper(this, &light);
  }
  else
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 10) + 16LL))((char *)this + 80);
  }
  if ( v3 && !_InterlockedSub(&v3->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
    if ( !_InterlockedSub(&v3->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  }
}


// Address: 0x1fea4d0 | Name: _ZN3RBX8Graphics11LightObject10bindHelperERKN5boost10shared_ptrINS_5LightEEE
void __fastcall RBX::Graphics::LightObject::bindHelper(
        RBX::Graphics::LightObject *this,
        const boost::shared_ptr<RBX::Light> *light)
{
  RBX::PartInstance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v6; // rbx
  RBX::Instance *v7; // r15
  const RBX::Reflection::ClassDescriptor *v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::PartInstance *v10; // r12
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  boost::shared_ptr<RBX::PartInstance> f; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v15; // rbx
  rbx::signals::slot_base **v16; // rax
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v18; // rdi
  rbx::signals::connection __x; // [rsp+8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+10h] [rbp-58h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::LightObject,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::LightObject *>,boost::arg<1> > > function; // [rsp+20h] [rbp-48h] BYREF

  parent = (RBX::PartInstance *)light->px->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      parent = 0;
  }
  else
  {
    parent = 0;
  }
  RBX::shared_from<RBX::PartInstance>(&part.px, parent);
  if ( !part.px )
  {
    v7 = light->px->parent;
    if ( v7 )
    {
      v8 = v7->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364) )
      {
        v10 = (RBX::PartInstance *)v7->parent;
        if ( v10 )
        {
          v11 = v10->descriptor;
          v12 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12 + 364) )
            v10 = 0;
        }
        else
        {
          v10 = 0;
        }
        RBX::shared_from<RBX::PartInstance>(
          (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&function,
          v10);
        f = (boost::shared_ptr<RBX::PartInstance>)function.f_;
        function.f_ = 0;
        pi = part.pn.pi_;
        part = f;
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v15 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
        if ( *((_QWORD *)&function.f_.f_ + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
        }
        function.f_ = (boost::_mfi::mf1<void,RBX::Graphics::LightObject,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::Graphics::LightObject::onPropertyChangedEx;
        function.l_.a1_.t_ = this;
        rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::LightObject,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::LightObject*>,boost::arg<1>>>>(
          &v7->propertyChangedSignal,
          &function);
        v16 = (rbx::signals::slot_base **)*((_QWORD *)this + 14);
        if ( (unsigned __int64)v16 >= *((_QWORD *)this + 15) )
        {
          std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
            (RBX::Graphics::LightObject *)((char *)this + 104),
            &__x);
        }
        else
        {
          *v16 = 0;
          p = __x.weak_slot.p_;
          if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
          {
            *v16 = __x.weak_slot.p_;
            _InterlockedAdd(&p->weak.v, 1u);
            v16 = (rbx::signals::slot_base **)*((_QWORD *)this + 14);
          }
          *((_QWORD *)this + 14) = v16 + 1;
        }
        v18 = __x.weak_slot.p_;
        if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
          operator delete(v18);
      }
    }
  }
  RBX::Graphics::LightObject::bind(this, &part, light);
  v6 = part.pn.pi_;
  if ( part.pn.pi_ && !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
    if ( !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
}


// Address: 0x1fea770 | Name: _ZN3RBX8Graphics11LightObject4bindERKN5boost10shared_ptrINS_12PartInstanceEEERKNS3_INS_5LightEEE
void __fastcall RBX::Graphics::LightObject::bind(
        RBX::Graphics::LightObject *this,
        const boost::shared_ptr<RBX::PartInstance> *part,
        const boost::shared_ptr<RBX::Light> *light)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Light>::element_type *v9; // rcx
  boost::detail::sp_counted_base *v10; // rax
  volatile signed __int32 *v11; // rbx
  rbx::signal<void (RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *)> *p_combinedSignal; // rsi
  rbx::signals::slot_base **v13; // rax
  rbx::signals::slot_base *p; // rcx
  rbx::signals::slot_base *v15; // rdi
  RBX::OnDemandInstance *v16; // rax
  rbx::signals::slot_base **v17; // rax
  rbx::signals::slot_base *v18; // rcx
  rbx::signals::slot_base *v19; // rdi
  boost::shared_ptr<RBX::Light>::element_type *v20; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *p_propertyChangedSignal; // rsi
  rbx::signals::slot_base **v24; // rax
  rbx::signals::slot_base *v25; // rcx
  rbx::signals::slot_base *v26; // rdi
  RBX::GfxPart *v27; // rsi
  RBX::Graphics::SceneUpdater *v28; // rdi
  rbx::signals::connection __x; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::LightObject,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::LightObject *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-48h] BYREF

  px = part->px;
  pi = part->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 16) = px;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = pi;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = light->px;
  v10 = light->pn.pi_;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  *((_QWORD *)this + 18) = v9;
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = v10;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  p_combinedSignal = &light->px->combinedSignal;
  function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::LightObject,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::LightObject::onCombinedSignalEx;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::Graphics::LightObject,RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*>,boost::_bi::list3<boost::_bi::value<RBX::Graphics::LightObject*>,boost::arg<1>,boost::arg<2>>>>(
    p_combinedSignal,
    &function);
  v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 14);
  if ( (unsigned __int64)v13 >= *((_QWORD *)this + 15) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::Graphics::LightObject *)((char *)this + 104),
      &__x);
  }
  else
  {
    *v13 = 0;
    p = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
    {
      *v13 = __x.weak_slot.p_;
      _InterlockedAdd(&p->weak.v, 1u);
      v13 = (rbx::signals::slot_base **)*((_QWORD *)this + 14);
    }
    *((_QWORD *)this + 14) = v13 + 1;
  }
  v15 = __x.weak_slot.p_;
  if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
    operator delete(v15);
  if ( part->px )
  {
    v16 = RBX::Instance::onDemandWrite(part->px);
    function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::LightObject,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::LightObject::onSleepingChangedEx;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::LightObject,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::LightObject*>,boost::arg<1>>>>(
      (rbx::signal<void (bool)> *)v16 + 27,
      (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::LightObject,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::LightObject *>,boost::arg<1> > > *)&function);
    v17 = (rbx::signals::slot_base **)*((_QWORD *)this + 14);
    if ( (unsigned __int64)v17 >= *((_QWORD *)this + 15) )
    {
      std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
        (RBX::Graphics::LightObject *)((char *)this + 104),
        &__x);
    }
    else
    {
      *v17 = 0;
      v18 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
      {
        *v17 = __x.weak_slot.p_;
        _InterlockedAdd(&v18->weak.v, 1u);
        v17 = (rbx::signals::slot_base **)*((_QWORD *)this + 14);
      }
      *((_QWORD *)this + 14) = v17 + 1;
    }
    v19 = __x.weak_slot.p_;
    if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
      operator delete(v19);
    v20 = light->px;
    descriptor = light->px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v20
      && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      p_propertyChangedSignal = &part->px->propertyChangedSignal;
      function.f_ = (boost::_mfi::mf2<void,RBX::Graphics::LightObject,RBX::Instance::CombinedSignalType,const RBX::Instance::ICombinedSignalData *>)(unsigned __int64)RBX::Graphics::LightObject::onParentSizeChangedEx;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::LightObject,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::LightObject*>,boost::arg<1>>>>(
        p_propertyChangedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::LightObject,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::LightObject *>,boost::arg<1> > > *)&function);
      v24 = (rbx::signals::slot_base **)*((_QWORD *)this + 14);
      if ( (unsigned __int64)v24 >= *((_QWORD *)this + 15) )
      {
        std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
          (RBX::Graphics::LightObject *)((char *)this + 104),
          &__x);
      }
      else
      {
        *v24 = 0;
        v25 = __x.weak_slot.p_;
        if ( __x.weak_slot.p_ && __x.weak_slot.p_->strong.v )
        {
          *v24 = __x.weak_slot.p_;
          _InterlockedAdd(&v25->weak.v, 1u);
          v24 = (rbx::signals::slot_base **)*((_QWORD *)this + 14);
        }
        *((_QWORD *)this + 14) = v24 + 1;
      }
      v26 = __x.weak_slot.p_;
      if ( __x.weak_slot.p_ && !_InterlockedSub(&__x.weak_slot.p_->weak.v, 1u) )
        operator delete(v26);
    }
    v27 = (RBX::Graphics::LightObject *)((char *)this + 80);
    v28 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
    if ( LODWORD(part->px->iMovingManager) )
      RBX::Graphics::SceneUpdater::notifyAwake(v28, v27);
    else
      RBX::Graphics::SceneUpdater::notifySleeping(v28, v27);
  }
  (*(void (__fastcall **)(RBX::Graphics::LightObject *))(*(_QWORD *)this + 32LL))(this);
}


// Address: 0x1feaa70 | Name: _ZN3RBX8Graphics11LightObject6unbindEv
void __fastcall RBX::Graphics::LightObject::unbind(RBX::Graphics::LightObject *this)
{
  volatile signed __int32 *v1; // r14
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r14

  RBX::GfxBinding::unbind((RBX::Graphics::LightObject *)((char *)this + 80));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  v2 = 0;
  *((_OWORD *)this + 8) = 0;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      v2 = 0;
      if ( !_InterlockedSub(v1 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v1 + 24LL))(v1, 0.0);
        v2 = 0;
      }
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  *((_OWORD *)this + 9) = v2;
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1feab10 | Name: _ZThn80_N3RBX8Graphics11LightObject6unbindEv
void __fastcall `non-virtual thunk to'RBX::Graphics::LightObject::unbind(RBX::Graphics::LightObject *this)
{
  RBX::Graphics::LightObject::unbind((RBX::Graphics::LightObject *)((char *)this - 80));
}


// Address: 0x1feab20 | Name: _ZN3RBX8Graphics11LightObject16invalidateEntityEv
void __fastcall RBX::Graphics::LightObject::invalidateEntity(RBX::Graphics::LightObject *this)
{
  if ( !*((_BYTE *)this + 317) )
  {
    *((_BYTE *)this + 317) = 1;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::LightObject *)((char *)this + 80));
  }
}


// Address: 0x1feab50 | Name: _ZThn80_N3RBX8Graphics11LightObject16invalidateEntityEv
void __fastcall `non-virtual thunk to'RBX::Graphics::LightObject::invalidateEntity(RBX::Graphics::LightObject *this)
{
  if ( !*((_BYTE *)this + 237) )
  {
    *((_BYTE *)this + 237) = 1;
    RBX::Graphics::SceneUpdater::queueInvalidatePart(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 8) + 1616LL),
      this);
  }
}


// Address: 0x1feab80 | Name: _ZN3RBX8Graphics11LightObject12updateEntityEb
void __fastcall RBX::Graphics::LightObject::updateEntity(RBX::Graphics::LightObject *this, bool assetsUpdated)
{
  RBX::Graphics::LightObject *v2; // r14
  __int64 v3; // rbx
  __m128i v4; // xmm0
  int v5; // eax
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  __int64 v13; // rbx
  char *v14; // rax
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  __int64 v17; // rbp
  RBX::Reflection::ClassDescriptor *v18; // rax
  __int64 v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  float v21; // xmm0_4
  float v22; // xmm0_4
  unsigned int v23; // r12d
  __int64 v24; // rbp
  unsigned int v25; // r15d
  char *v26; // r13
  unsigned int v27; // eax
  char *v28; // rdi
  unsigned int v29; // r9d
  unsigned int v30; // r15d
  unsigned int v31; // ebp
  char *v32; // rbx
  unsigned int v33; // ecx
  int v34; // r12d
  __int64 v35; // r13
  size_t v36; // rbp
  _QWORD *v37; // rbx
  void *v38; // rdi
  void *v39; // rdi
  void *v40; // rdi
  void *v41; // rdi
  __int64 v42; // rdi
  int v43; // edi
  int v44; // r14d
  size_t v45; // rdx
  int v46; // ebp
  int v47; // ebx
  __int64 v48; // r15
  size_t v49; // r13
  unsigned int v50; // r15d
  char *v51; // r13
  unsigned int v52; // eax
  __int64 v53; // rsi
  char *v54; // rdi
  unsigned int v55; // ebp
  unsigned int v56; // ebx
  char *v57; // r13
  unsigned int v58; // r10d
  int v59; // r12d
  size_t v60; // rbx
  char *v61; // rbp
  __int64 v62; // r14
  int v63; // esi
  int v64; // r15d
  char *v65; // rsi
  size_t v66; // r12
  int v67; // ebx
  unsigned int v68; // ebp
  __int64 v69; // r13
  unsigned int v70; // r15d
  char *v71; // r13
  unsigned int v72; // eax
  __int64 v73; // rsi
  char *v74; // rdi
  unsigned int v75; // ebp
  unsigned int v76; // ebx
  char *v77; // r13
  unsigned int v78; // r10d
  int v79; // r12d
  size_t v80; // rbx
  char *v81; // rbp
  __int64 v82; // r14
  __int64 v83; // r15
  int v84; // esi
  int v85; // r15d
  char *v86; // rsi
  size_t v87; // r12
  int v88; // ebx
  unsigned int v89; // ebp
  __int64 v90; // r13
  unsigned int v91; // r13d
  char *v92; // rbx
  unsigned int v93; // eax
  char *v94; // rdi
  unsigned int v95; // ebp
  unsigned int v96; // edx
  char *v97; // rbx
  unsigned int v98; // ecx
  int v99; // r12d
  __int64 v100; // r13
  int v101; // edi
  int v102; // r15d
  int v103; // ebp
  int v104; // ebx
  __int64 v105; // r14
  unsigned int v106; // [rsp+Ch] [rbp-ECh]
  char *v107; // [rsp+10h] [rbp-E8h]
  char *v108; // [rsp+10h] [rbp-E8h]
  __int64 v109; // [rsp+18h] [rbp-E0h]
  __int64 v110; // [rsp+18h] [rbp-E0h]
  __int64 v111; // [rsp+18h] [rbp-E0h]
  __int64 v112; // [rsp+18h] [rbp-E0h]
  unsigned int v113; // [rsp+20h] [rbp-D8h]
  char *v114; // [rsp+20h] [rbp-D8h]
  char *v115; // [rsp+20h] [rbp-D8h]
  char *v116; // [rsp+20h] [rbp-D8h]
  char *v117; // [rsp+28h] [rbp-D0h]
  unsigned int v118; // [rsp+28h] [rbp-D0h]
  unsigned int v119; // [rsp+28h] [rbp-D0h]
  unsigned int v120; // [rsp+28h] [rbp-D0h]
  char *ptr; // [rsp+30h] [rbp-C8h]
  __int64 ptra; // [rsp+30h] [rbp-C8h]
  __int64 ptrb; // [rsp+30h] [rbp-C8h]
  char *ptrc; // [rsp+30h] [rbp-C8h]
  unsigned __int64 v125; // [rsp+38h] [rbp-C0h]
  char *v126; // [rsp+38h] [rbp-C0h]
  char *v127; // [rsp+38h] [rbp-C0h]
  int v128; // [rsp+38h] [rbp-C0h]
  char *v129; // [rsp+40h] [rbp-B8h]
  int v130; // [rsp+40h] [rbp-B8h]
  int v131; // [rsp+40h] [rbp-B8h]
  char *v132; // [rsp+40h] [rbp-B8h]
  int v133; // [rsp+4Ch] [rbp-ACh]
  int n; // [rsp+58h] [rbp-A0h]
  size_t na; // [rsp+58h] [rbp-A0h]
  unsigned int v137; // [rsp+60h] [rbp-98h]
  unsigned int v138; // [rsp+60h] [rbp-98h]
  __int64 v139; // [rsp+68h] [rbp-90h]
  unsigned int v140; // [rsp+68h] [rbp-90h]
  unsigned int v141; // [rsp+68h] [rbp-90h]
  __int64 v142; // [rsp+68h] [rbp-90h]
  int v143; // [rsp+70h] [rbp-88h]
  unsigned __int64 v144; // [rsp+70h] [rbp-88h]
  unsigned __int64 v145; // [rsp+70h] [rbp-88h]
  int v146; // [rsp+70h] [rbp-88h]
  int v147; // [rsp+78h] [rbp-80h]
  int v148; // [rsp+78h] [rbp-80h]
  int v149; // [rsp+78h] [rbp-80h]
  int v150; // [rsp+78h] [rbp-80h]
  int v151; // [rsp+80h] [rbp-78h]
  int v152; // [rsp+80h] [rbp-78h]
  int v153; // [rsp+80h] [rbp-78h]
  int v154; // [rsp+80h] [rbp-78h]
  int v155; // [rsp+88h] [rbp-70h]
  int v156; // [rsp+88h] [rbp-70h]
  int v157; // [rsp+88h] [rbp-70h]
  int v158; // [rsp+88h] [rbp-70h]
  int v159; // [rsp+90h] [rbp-68h]
  int v160; // [rsp+90h] [rbp-68h]
  int v161; // [rsp+90h] [rbp-68h]
  int v162; // [rsp+90h] [rbp-68h]
  int v163; // [rsp+98h] [rbp-60h]
  int v164; // [rsp+98h] [rbp-60h]
  int v165; // [rsp+98h] [rbp-60h]
  int v166; // [rsp+98h] [rbp-60h]
  int v167; // [rsp+A0h] [rbp-58h]
  int v168; // [rsp+A0h] [rbp-58h]
  int v169; // [rsp+A0h] [rbp-58h]
  int v170; // [rsp+A0h] [rbp-58h]
  int v171; // [rsp+A8h] [rbp-50h]
  int v172; // [rsp+A8h] [rbp-50h]
  int v173; // [rsp+A8h] [rbp-50h]
  int v174; // [rsp+B0h] [rbp-48h]
  int v175; // [rsp+B0h] [rbp-48h]
  int v176; // [rsp+B0h] [rbp-48h]
  size_t size; // [rsp+B8h] [rbp-40h]
  size_t sizea; // [rsp+B8h] [rbp-40h]
  unsigned int v179; // [rsp+C0h] [rbp-38h]
  unsigned int v180; // [rsp+C0h] [rbp-38h]

  v2 = this;
  if ( *((_QWORD *)this + 13) != *((_QWORD *)this + 14) )
  {
    (*(void (__fastcall **)(RBX::Graphics::LightObject *, bool))(*(_QWORD *)this + 56LL))(this, assetsUpdated);
    v3 = *((_QWORD *)this + 18);
    if ( !v3 || !*(_BYTE *)(v3 + 136) )
      goto LABEL_18;
    v4 = _mm_loadl_epi64((const __m128i *)(v3 + 140));
    v5 = *(_DWORD *)(v3 + 148);
    *((_DWORD *)this + 71) = _mm_cvtsi128_si32(v4);
    *((_DWORD *)this + 72) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v4, 77));
    *((_DWORD *)this + 73) = v5;
    *((_DWORD *)this + 74) = *(_DWORD *)(v3 + 152);
    v6 = *(_QWORD *)(v3 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      *((_DWORD *)this + 70) = 3;
      goto LABEL_14;
    }
    v3 = *((_QWORD *)this + 18);
    v8 = *(_QWORD *)(v3 + 24);
    v9 = Class_getDescriptorPtr(0);
    if ( v3
      && *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                            + 364) )
    {
      *((_DWORD *)this + 70) = 2;
LABEL_14:
      *((_DWORD *)this + 75) = *(_DWORD *)(v3 + 156);
      *((_DWORD *)this + 76) = *(_DWORD *)(v3 + 160);
      goto LABEL_19;
    }
    v10 = *((_QWORD *)this + 18);
    v11 = *(_QWORD *)(v10 + 24);
    v12 = Class_getDescriptorPtr(0);
    if ( v10
      && *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                              + 364) )
    {
      *((_DWORD *)this + 70) = 1;
      *(_QWORD *)((char *)this + 300) = *(unsigned int *)(v10 + 156);
    }
    else
    {
LABEL_18:
      *((_DWORD *)this + 70) = 0;
    }
LABEL_19:
    v13 = *((_QWORD *)this + 18);
    if ( v13 && *(_BYTE *)(v13 + 137) )
    {
      *((_BYTE *)this + 316) = 1;
      if ( !*((_QWORD *)this + 20) )
      {
        v14 = (char *)operator new(0x28u);
        *(_DWORD *)v14 = 0;
        *(_OWORD *)(v14 + 24) = 0;
        *(_OWORD *)(v14 + 8) = 0;
        *((_QWORD *)this + 20) = v14;
      }
      v15 = *(_QWORD *)(v13 + 24);
      v16 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v15 + 726) - (unsigned int)*((unsigned __int16 *)v16 + 363) <= *((unsigned __int16 *)v16
                                                                                                + 364)
        || (v17 = *(_QWORD *)(v13 + 24),
            v18 = Class_getDescriptorPtr(0),
            *(unsigned __int16 *)(v17 + 726) - (unsigned int)*((unsigned __int16 *)v18 + 363) <= *((unsigned __int16 *)v18
                                                                                                 + 364))
        || (v19 = *(_QWORD *)(v13 + 24),
            v20 = Class_getDescriptorPtr(0),
            v21 = 0.0,
            *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                 + 364)) )
      {
        v21 = *(float *)(v13 + 156);
      }
      v22 = ceilf(v21 * 0.25);
      v23 = 31;
      if ( (unsigned int)(2 * (int)v22 + 1) < 0x1F )
        v23 = 2 * (int)v22 + 1;
      v24 = *((_QWORD *)this + 20);
      if ( v23 != *(_DWORD *)v24 )
      {
        v133 = 2 * (int)v22 + 1;
        v25 = *(_DWORD *)v24;
        v26 = (char *)operator new[](v23 * v23);
        size = v23 * v23;
        memset(v26, 0, size);
        v106 = v23;
        if ( v25 )
        {
          v27 = v25;
          if ( v23 < v25 )
            v27 = v23;
          v28 = *(char **)(v24 + 8);
          if ( v27 )
          {
            v109 = v24;
            v29 = v25;
            v30 = (v25 - v27) >> 1;
            v31 = (v23 - v27) >> 1;
            v107 = v26;
            v32 = &v26[v31];
            v33 = v23;
            v34 = 0;
            v113 = v29;
            ptr = v28;
            v129 = v32;
            v139 = v27 & 3;
            v117 = &v28[v30];
            v179 = v31;
            if ( (unsigned __int64)v27 - 1 >= 3 )
            {
              n = v33 * (v31 + 3);
              v43 = -32;
              if ( (unsigned int)~v133 >= 0xFFFFFFE0 && v133 != 31 )
                v43 = ~v133;
              v171 = v29 * (v30 + 3);
              v167 = 4 * v29;
              v163 = v33 * (v31 + 2);
              v159 = v29 * (v30 + 2);
              v155 = v33 * (v31 + 1);
              v151 = v29 * (v30 + 1);
              v147 = v30 * v29;
              v143 = v33 * v31;
              v125 = v27 - (unsigned __int64)(v27 & 3);
              v44 = 0;
              v35 = 0;
              v36 = v27;
              do
              {
                memcpy(&v32[v143 + v44], &v117[v147 + v34], v36);
                memcpy(&v32[v155 + v44], &v117[v151 + v34], v36);
                memcpy(&v32[v163 + v44], &v117[v159 + v34], v36);
                memcpy(&v32[n + v44], &v117[v171 + v34], v36);
                v35 += 4;
                v44 += (4 * v43) ^ 0xFFFFFFFC;
                v34 += v167;
              }
              while ( v125 != v35 );
            }
            else
            {
              LODWORD(v35) = 0;
              v36 = v27;
            }
            if ( v139 )
            {
              v45 = v36;
              v46 = v113 * (v35 + v30);
              v47 = v106 * (v35 + v179);
              v48 = -v139;
              v2 = this;
              v49 = v45;
              do
              {
                memcpy(&v129[v47], &v117[v46], v49);
                v46 += v113;
                v47 += v106;
                ++v48;
              }
              while ( v48 );
              v24 = v109;
              v26 = v107;
              v28 = ptr;
              v23 = v106;
            }
            else
            {
              v2 = this;
              v23 = v106;
              v24 = v109;
              v26 = v107;
              v28 = ptr;
            }
          }
        }
        else
        {
          v28 = *(char **)(v24 + 8);
        }
        *(_QWORD *)(v24 + 8) = v26;
        if ( v28 )
        {
          operator delete[](v28);
          v24 = *((_QWORD *)v2 + 20);
        }
        v50 = *(_DWORD *)v24;
        v51 = (char *)operator new[](size);
        memset(v51, 0, size);
        if ( v50 )
        {
          v52 = v50;
          if ( v23 < v50 )
            v52 = v23;
          v53 = v24;
          v54 = *(char **)(v24 + 16);
          if ( v52 )
          {
            v55 = (v50 - v52) >> 1;
            v56 = (v23 - v52) >> 1;
            v126 = v51;
            v57 = &v51[v56];
            v58 = v23;
            v59 = 0;
            v110 = v53;
            v118 = v50;
            v114 = &v54[v55];
            ptra = v52 & 3;
            v140 = v55;
            v137 = v56;
            if ( (unsigned __int64)v52 - 1 >= 3 )
            {
              v130 = v58 * (v56 + 3);
              v63 = -32;
              if ( (unsigned int)~v133 >= 0xFFFFFFE0 && v133 != 31 )
                v63 = ~v133;
              v174 = v50 * (v55 + 3);
              v172 = 4 * v50;
              v168 = v58 * (v56 + 2);
              v164 = v50 * (v55 + 2);
              v160 = v58 * (v56 + 1);
              v156 = v50 * (v55 + 1);
              v152 = v55 * v50;
              v148 = v58 * v56;
              v144 = v52 - (unsigned __int64)(v52 & 3);
              v64 = 0;
              v60 = v52;
              v61 = v57;
              v62 = 0;
              do
              {
                memcpy(&v57[v148 + v64], &v114[v152 + v59], v60);
                memcpy(&v57[v160 + v64], &v114[v156 + v59], v60);
                memcpy(&v57[v168 + v64], &v114[v164 + v59], v60);
                memcpy(&v57[v130 + v64], &v114[v174 + v59], v60);
                v62 += 4;
                v64 += (4 * v63) ^ 0xFFFFFFFC;
                v59 += v172;
              }
              while ( v144 != v62 );
            }
            else
            {
              v60 = v52;
              v61 = v57;
              LODWORD(v62) = 0;
            }
            v65 = v61;
            v24 = v110;
            if ( ptra )
            {
              v66 = v60;
              v67 = v118 * (v62 + v140);
              v68 = v106 * (v62 + v137);
              v69 = -ptra;
              do
              {
                memcpy(&v65[v68], &v114[v67], v66);
                v67 += v118;
                v68 += v106;
                ++v69;
              }
              while ( v69 );
              v2 = this;
              v51 = v126;
              v23 = v106;
              v24 = v110;
            }
            else
            {
              v2 = this;
              v23 = v106;
              v51 = v126;
            }
          }
        }
        else
        {
          v54 = *(char **)(v24 + 16);
        }
        *(_QWORD *)(v24 + 16) = v51;
        if ( v54 )
        {
          operator delete[](v54);
          v24 = *((_QWORD *)v2 + 20);
        }
        v70 = *(_DWORD *)v24;
        v71 = (char *)operator new[](size);
        memset(v71, 0, size);
        if ( v70 )
        {
          v72 = v70;
          if ( v23 < v70 )
            v72 = v23;
          v73 = v24;
          v74 = *(char **)(v24 + 24);
          if ( v72 )
          {
            v75 = (v70 - v72) >> 1;
            v76 = (v23 - v72) >> 1;
            v127 = v71;
            v77 = &v71[v76];
            v78 = v23;
            v79 = 0;
            v111 = v73;
            v119 = v70;
            v115 = &v74[v75];
            ptrb = v72 & 3;
            v141 = v75;
            v138 = v76;
            if ( (unsigned __int64)v72 - 1 >= 3 )
            {
              v131 = v78 * (v76 + 3);
              v84 = -32;
              if ( (unsigned int)~v133 >= 0xFFFFFFE0 && v133 != 31 )
                v84 = ~v133;
              v175 = v70 * (v75 + 3);
              v173 = 4 * v70;
              v169 = v78 * (v76 + 2);
              v165 = v70 * (v75 + 2);
              v161 = v78 * (v76 + 1);
              v157 = v70 * (v75 + 1);
              v153 = v75 * v70;
              v149 = v78 * v76;
              v145 = v72 - (unsigned __int64)(v72 & 3);
              v85 = 0;
              v80 = v72;
              v81 = v77;
              v82 = 0;
              do
              {
                memcpy(&v77[v149 + v85], &v115[v153 + v79], v80);
                memcpy(&v77[v161 + v85], &v115[v157 + v79], v80);
                memcpy(&v77[v169 + v85], &v115[v165 + v79], v80);
                memcpy(&v77[v131 + v85], &v115[v175 + v79], v80);
                v82 += 4;
                v85 += (4 * v84) ^ 0xFFFFFFFC;
                v79 += v173;
              }
              while ( v145 != v82 );
            }
            else
            {
              v80 = v72;
              v81 = v77;
              LODWORD(v82) = 0;
            }
            v83 = v111;
            if ( ptrb )
            {
              v86 = v81;
              v87 = v80;
              v88 = v119 * (v82 + v141);
              v89 = v106 * (v82 + v138);
              v90 = -ptrb;
              do
              {
                memcpy(&v86[v89], &v115[v88], v87);
                v88 += v119;
                v89 += v106;
                ++v90;
              }
              while ( v90 );
              v2 = this;
              v71 = v127;
              v23 = v106;
              v83 = v111;
            }
            else
            {
              v2 = this;
              v23 = v106;
              v71 = v127;
            }
          }
          else
          {
            v83 = v24;
          }
        }
        else
        {
          v74 = *(char **)(v24 + 24);
          v83 = v24;
        }
        *(_QWORD *)(v83 + 24) = v71;
        if ( v74 )
        {
          operator delete[](v74);
          v83 = *((_QWORD *)v2 + 20);
        }
        v91 = *(_DWORD *)v83;
        v92 = (char *)operator new[](size);
        memset(v92, 0, size);
        if ( v91 )
        {
          v93 = v91;
          if ( v23 < v91 )
            v93 = v23;
          v94 = *(char **)(v83 + 32);
          if ( v93 )
          {
            v95 = (v91 - v93) >> 1;
            v96 = (v23 - v93) >> 1;
            v108 = v92;
            v97 = &v92[v96];
            v98 = v23;
            v99 = 0;
            v112 = v83;
            v120 = v91;
            ptrc = *(char **)(v83 + 32);
            v116 = &v94[v95];
            v142 = v93 & 3;
            v132 = v97;
            na = v93;
            v180 = v96;
            if ( (unsigned __int64)v93 - 1 >= 3 )
            {
              v176 = v98 * (v96 + 3);
              v101 = -32;
              if ( (unsigned int)~v133 >= 0xFFFFFFE0 && v133 != 31 )
                v101 = ~v133;
              v170 = v91 * (v95 + 3);
              v166 = 4 * v91;
              v162 = v98 * (v96 + 2);
              v158 = v91 * (v95 + 2);
              v154 = v98 * (v96 + 1);
              v150 = v91 * (v95 + 1);
              v146 = v95 * v91;
              v128 = v98 * v96;
              sizea = v93 - (unsigned __int64)(v93 & 3);
              v102 = 0;
              v100 = 0;
              do
              {
                memcpy(&v97[v128 + v102], &v116[v146 + v99], na);
                memcpy(&v97[v154 + v102], &v116[v150 + v99], na);
                memcpy(&v97[v162 + v102], &v116[v158 + v99], na);
                memcpy(&v97[v176 + v102], &v116[v170 + v99], na);
                v100 += 4;
                v102 += (4 * v101) ^ 0xFFFFFFFC;
                v99 += v166;
              }
              while ( sizea != v100 );
            }
            else
            {
              LODWORD(v100) = 0;
            }
            v83 = v112;
            if ( v142 )
            {
              v103 = v120 * (v100 + v95);
              v104 = v106 * (v100 + v180);
              v105 = -v142;
              do
              {
                memcpy(&v132[v104], &v116[v103], na);
                v103 += v120;
                v104 += v106;
                ++v105;
              }
              while ( v105 );
              v2 = this;
              v92 = v108;
              v94 = ptrc;
              v23 = v106;
              v83 = v112;
            }
            else
            {
              v2 = this;
              v23 = v106;
              v92 = v108;
              v94 = ptrc;
            }
          }
        }
        else
        {
          v94 = *(char **)(v83 + 32);
        }
        *(_QWORD *)(v83 + 32) = v92;
        if ( v94 )
        {
          operator delete[](v94);
          v83 = *((_QWORD *)v2 + 20);
        }
        *(_DWORD *)v83 = v23;
      }
    }
    else
    {
      *((_BYTE *)this + 316) = 0;
      v37 = (_QWORD *)*((_QWORD *)this + 20);
      *((_QWORD *)this + 20) = 0;
      if ( v37 )
      {
        v38 = (void *)v37[4];
        if ( v38 )
          operator delete[](v38);
        v39 = (void *)v37[3];
        if ( v39 )
          operator delete[](v39);
        v40 = (void *)v37[2];
        if ( v40 )
          operator delete[](v40);
        v41 = (void *)v37[1];
        if ( v41 )
          operator delete[](v41);
        operator delete(v37);
      }
      v42 = *((_QWORD *)v2 + 21);
      *((_QWORD *)v2 + 21) = 0;
      if ( v42 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
    }
    *((_BYTE *)v2 + 317) = 0;
    return;
  }
  if ( *((float *)this + 10) <= *((float *)this + 13)
    && *((float *)this + 11) <= *((float *)this + 14)
    && *((float *)this + 12) <= *((float *)this + 15) )
  {
    RBX::Graphics::SceneUpdater::lightingInvalidateLocal(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (const RBX::Extents *)((char *)this + 40));
  }
  RBX::Graphics::SceneUpdater::destroyAttachment(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
    (RBX::Graphics::LightObject *)((char *)this + 80));
}


// Address: 0x1feba60 | Name: _ZThn80_N3RBX8Graphics11LightObject12updateEntityEb
void __fastcall `non-virtual thunk to'RBX::Graphics::LightObject::updateEntity(
        RBX::Graphics::LightObject *this,
        bool assetsUpdated)
{
  RBX::Graphics::LightObject::updateEntity((RBX::Graphics::LightObject *)((char *)this - 80), 0);
}


// Address: 0x1feba70 | Name: _ZN3RBX8Graphics11LightObject23getOrCreateShadowObjectEv
RBX::Graphics::Shadows::ShadowObject *__fastcall RBX::Graphics::LightObject::getOrCreateShadowObject(
        RBX::Graphics::LightObject *this)
{
  __int64 v2; // rax
  int v3; // eax
  int v4; // ecx
  RBX::Graphics::Shadows::ShadowObject *v5; // rax
  __int64 v6; // rdi

  v2 = *((_QWORD *)this + 21);
  if ( !v2 )
    goto LABEL_5;
  v3 = *(_DWORD *)(v2 + 512);
  v4 = v3 == 1;
  if ( v3 == 2 )
    v4 = 2;
  if ( v4 != *((_DWORD *)this + 70) )
  {
LABEL_5:
    v5 = RBX::Graphics::Shadows::ShadowObject::create(this);
    v6 = *((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = v5;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return (RBX::Graphics::Shadows::ShadowObject *)*((_QWORD *)this + 21);
}


// Address: 0x1febae0 | Name: _ZN3RBX8GraphicsL18computeConeExtentsERKN3G3D7Vector3EfS4_f
RBX::Extents *__fastcall RBX::Graphics::computeConeExtents(
        RBX::Extents *__return_ptr retstr,
        const __m128i *position,
        __m128 radius,
        const __m128i *direction,
        float angle)
{
  float v6; // xmm14_4
  __m128 v7; // xmm5
  float v8; // xmm4_4
  __m128 v9; // xmm3
  float v10; // xmm13_4
  float v11; // xmm12_4
  __m128 v12; // xmm9
  __m128 v13; // xmm8
  __m128i v14; // xmm1
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128 v19; // xmm1
  __m128 v20; // xmm9
  __int64 v21; // rbx
  __m128 v22; // xmm11
  float v23; // xmm10_4
  __m128 v24; // xmm0
  float v25; // xmm0_4
  __m128 v26; // xmm2
  float v27; // xmm0_4
  __m128 v28; // xmm2
  float v29; // xmm7_4
  float v30; // xmm1_4
  float v31; // xmm0_4
  __m128 v32; // xmm1
  float v33; // xmm7_4
  float v34; // ecx
  float v35; // edx
  float v36; // esi
  float v37; // edi
  float v38; // ebx
  float v40; // [rsp+10h] [rbp-1C8h]
  float v41; // [rsp+14h] [rbp-1C4h]
  float fEntry22; // [rsp+18h] [rbp-1C0h]
  unsigned int v43; // [rsp+1Ch] [rbp-1BCh]
  unsigned int cosx; // [rsp+20h] [rbp-1B8h] BYREF
  unsigned int sinx; // [rsp+24h] [rbp-1B4h] BYREF
  G3D::Matrix3 v46; // [rsp+28h] [rbp-1B0h] BYREF
  __m128i fEntry20; // [rsp+50h] [rbp-188h] BYREF
  __int128 v48; // [rsp+60h] [rbp-178h]
  __int128 v49; // [rsp+70h] [rbp-168h]
  __int128 v50; // [rsp+80h] [rbp-158h]
  __int128 v51; // [rsp+90h] [rbp-148h]
  __int64 v52; // [rsp+A0h] [rbp-138h]
  __m128i v53; // [rsp+B0h] [rbp-128h]
  __m128i v54; // [rsp+C0h] [rbp-118h]
  __m128 v55; // [rsp+D0h] [rbp-108h]
  __m128 v56; // [rsp+E0h] [rbp-F8h]
  __m128 v57; // [rsp+F0h] [rbp-E8h]
  __m128 v58; // [rsp+100h] [rbp-D8h]
  __m128 v59; // [rsp+110h] [rbp-C8h]
  __m128i fEntry10; // [rsp+120h] [rbp-B8h]
  __m128i fEntry12; // [rsp+130h] [rbp-A8h]
  _OWORD fEntry02[2]; // [rsp+140h] [rbp-98h]
  __m128 v63; // [rsp+160h] [rbp-78h]
  __m128 v64; // [rsp+170h] [rbp-68h]
  __m128i v65; // [rsp+180h] [rbp-58h]
  __m128 v66; // [rsp+190h] [rbp-48h]
  __m128 v67; // [rsp+1A0h] [rbp-38h]

  v55 = radius;
  v51 = 0;
  v50 = 0;
  v49 = 0;
  v48 = 0;
  v52 = 0;
  v54 = _mm_loadl_epi64(position);
  v65 = _mm_shuffle_epi32(v54, 229);
  v41 = *(float *)&position->m128i_i32[2];
  v53 = _mm_loadl_epi64(direction);
  fEntry20 = _mm_shuffle_epi32(v53, 229);
  v40 = *(float *)&direction->m128i_i32[2];
  sincosf((float)((float)(angle * 0.5) * 3.1415927) / 180.0, (float *)&sinx, (float *)&cosx);
  v6 = v40;
  v7 = (__m128)v53;
  v8 = v41;
  v9 = (__m128)v54;
  v10 = v55.m128_f32[0];
  v11 = *(float *)&cosx;
  v12 = (__m128)sinx;
  v13 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)sinx);
  v14 = v53;
  *(float *)v14.m128i_i32 = *(float *)v14.m128i_i32 * *(float *)v14.m128i_i32;
  fEntry02[1] = v14;
  v15 = v53;
  v16 = fEntry20;
  *(float *)v15.m128i_i32 = *(float *)v53.m128i_i32 * *(float *)fEntry20.m128i_i32;
  fEntry02[0] = v15;
  v17 = v53;
  *(float *)v17.m128i_i32 = *(float *)v53.m128i_i32 * v40;
  fEntry12 = v17;
  v18 = fEntry20;
  *(float *)v18.m128i_i32 = *(float *)v18.m128i_i32 * *(float *)v18.m128i_i32;
  fEntry10 = v18;
  *(float *)v16.m128i_i32 = *(float *)fEntry20.m128i_i32 * v40;
  fEntry20 = v16;
  fEntry22 = v6 * v6;
  v19 = (__m128)cosx;
  v19.m128_f32[0] = *(float *)&cosx * v55.m128_f32[0];
  v58 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), (__m128)v53), (__m128)v54);
  v19.m128_f32[0] = (float)((float)(*(float *)&cosx * v55.m128_f32[0]) * v40) + v41;
  v59 = v19;
  v12.m128_f32[0] = *(float *)&sinx * v55.m128_f32[0];
  v64 = v12;
  v57 = _mm_shuffle_ps(v12, v12, 224);
  v20 = _mm_shuffle_ps(v55, v55, 224);
  v21 = 8;
  v43 = cosx;
  v63 = v13;
  v56 = v20;
  do
  {
    v22 = (__m128)*(unsigned __int64 *)((char *)stru_58A080 + v21 - 8);
    v23 = *(float *)((char *)&stru_58A080[0].x + v21);
    v24 = _mm_mul_ps(v7, v22);
    v25 = (float)(v6 * v23) + (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] + v24.m128_f32[0]);
    if ( v25 >= v11 )
    {
      _mm_storel_ps((double *)((char *)&fEntry20.m128i_i64[1] + v21), _mm_add_ps(_mm_mul_ps(v22, v20), v9));
      *(float *)((char *)&v48 + v21) = (float)(v23 * v10) + v8;
    }
    else if ( v13.m128_f32[0] >= v25 )
    {
      fEntry20.m128i_i32[(unsigned __int64)v21 / 4 + 2] = v9.m128_i32[0];
      fEntry20.m128i_i32[(unsigned __int64)v21 / 4 + 3] = v65.m128i_i32[0];
      *(float *)((char *)&v48 + v21) = v8;
    }
    else
    {
      v67 = (__m128)*(unsigned int *)((char *)&stru_58A080[0].x + v21);
      v66 = v22;
      G3D::Matrix3::Matrix3(
        &v46,
        *(float *)fEntry02,
        *(float *)fEntry12.m128i_i32,
        *(float *)fEntry02,
        *(float *)fEntry10.m128i_i32,
        *(float *)fEntry20.m128i_i32,
        *(float *)fEntry12.m128i_i32,
        *(float *)fEntry20.m128i_i32,
        v13.m128_f32[0],
        fEntry22);
      v20 = v56;
      v13.m128_i32[0] = v63.m128_i32[0];
      v11 = *(float *)&v43;
      v6 = v40;
      v7 = (__m128)v53;
      v26 = _mm_shuffle_ps(v66, v66, 229);
      v9 = (__m128)v54;
      v10 = v55.m128_f32[0];
      v27 = (float)(v46.elt[2][2] * v67.m128_f32[0])
          + (float)((float)(v46.elt[2][1] * v26.m128_f32[0]) + (float)(v46.elt[2][0] * v66.m128_f32[0]));
      v8 = v41;
      v28 = _mm_sub_ps(
              v66,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v67, v67, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][2]), (__m128)LODWORD(v46.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(v26, _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][1]), (__m128)LODWORD(v46.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v66, v66, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][0]), (__m128)LODWORD(v46.elt[1][0]))))));
      v29 = v67.m128_f32[0] - v27;
      v30 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
      v31 = fsqrt((float)(v29 * v29) + (float)((float)(v30 * v30) + (float)(v28.m128_f32[0] * v28.m128_f32[0])));
      v32 = (__m128)0x3F800000u;
      v32.m128_f32[0] = 1.0 / v31;
      v33 = (float)((float)(v29 * (float)(1.0 / v31)) * v64.m128_f32[0]) + v59.m128_f32[0];
      _mm_storel_ps(
        (double *)((char *)&fEntry20.m128i_i64[1] + v21),
        _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), v28), v57), v58));
      *(float *)((char *)&v48 + v21) = v33;
    }
    v21 += 12;
  }
  while ( v21 != 80 );
  v34 = *(float *)&v49;
  v35 = *(float *)&v50;
  v36 = *((float *)&v50 + 1);
  v37 = *((float *)&v51 + 1);
  v38 = *((float *)&v52 + 1);
  LODWORD(retstr->low.x) = v48;
  retstr->low.y = v34;
  retstr->low.z = v35;
  retstr->high.x = v36;
  retstr->high.y = v37;
  retstr->high.z = v38;
  return retstr;
}


// Address: 0x1fec2f0 | Name: _GLOBAL__sub_I_LightObject.cpp
void __cdecl GLOBAL__sub_I_LightObject_cpp()
{
  qword_2AB9078 = (__int64)boost::system::generic_category();
  qword_2AB9080 = (__int64)boost::system::generic_category();
  qword_2AB9088 = (__int64)boost::system::system_category();
  qword_2AB9090 = 0x1000000020LL;
  dword_2AB9098 = 32;
}


