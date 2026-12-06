// Address: 0x20afd60 | Name: _ZN3RBX8Graphics3Sky8StarData6resizeEPS1_j
void __fastcall RBX::Graphics::Sky::StarData::resize(
        RBX::Graphics::Sky::StarData *this,
        RBX::Graphics::Sky *sky,
        unsigned int count)
{
  unsigned __int64 v5; // rcx
  boost::shared_ptr<RBX::Graphics::Geometry> v6; // xmm0
  volatile signed __int32 *v7; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::GeometryBatch *v9; // r12
  RBX::Graphics::Device *v10; // rsi
  _QWORD *v11; // rbx
  volatile signed __int32 *v12; // r14
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::Graphics::Geometry> v15; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+10h] [rbp-38h] BYREF

  if ( count )
  {
    v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
    if ( v5 >= count )
    {
      if ( v5 > count )
        *((_QWORD *)this + 1) = 16LL * count + *(_QWORD *)this;
    }
    else
    {
      std::vector<RBX::Graphics::Sky::Star>::__append(this, count - v5);
    }
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Geometry> *, _QWORD, _QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)sky + 8LL) + 120LL))(
      &v15,
      *(_QWORD *)(*(_QWORD *)sky + 8LL),
      0,
      24 * count,
      24,
      1);
    v6 = v15;
    v15 = 0;
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 5);
    *((boost::shared_ptr<RBX::Graphics::Geometry> *)this + 2) = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    pi = v15.pn.pi_;
    if ( v15.pn.pi_ )
    {
      if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v9 = (RBX::Graphics::GeometryBatch *)operator new(0x20u);
    v10 = *(RBX::Graphics::Device **)(*(_QWORD *)sky + 8LL);
    indexBuffer = 0;
    RBX::Graphics::Device::createGeometry(
      v10,
      (const boost::shared_ptr<RBX::Graphics::VertexLayout> *)((char *)sky + 8),
      (const boost::shared_ptr<RBX::Graphics::Buffer> *)this + 2,
      &indexBuffer,
      0);
    RBX::Graphics::GeometryBatch::GeometryBatch(
      v9,
      &v15,
      RBX::Graphics::Geometry::Primitive::Primitive_Points,
      0,
      count);
    v11 = (_QWORD *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v9;
    if ( v11 )
    {
      v12 = (volatile signed __int32 *)v11[1];
      if ( v12 )
      {
        if ( !_InterlockedSub(v12 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      operator delete(v11);
    }
    v13 = v15.pn.pi_;
    if ( v15.pn.pi_ )
    {
      if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    v14 = indexBuffer.pn.pi_;
    if ( indexBuffer.pn.pi_ && !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  else
  {
    RBX::Graphics::Sky::StarData::reset(this);
  }
}


// Address: 0x20affe0 | Name: _ZN3RBX8Graphics3Sky8StarData5resetEv
void __fastcall RBX::Graphics::Sky::StarData::reset(RBX::Graphics::Sky::StarData *this)
{
  _QWORD *v1; // r14
  volatile signed __int32 *v2; // r15
  volatile signed __int32 *v3; // r14

  v1 = (_QWORD *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 1) = *(_QWORD *)this;
  *((_QWORD *)this + 3) = 0;
  if ( v1 )
  {
    v2 = (volatile signed __int32 *)v1[1];
    if ( v2 )
    {
      if ( !_InterlockedSub(v2 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
        if ( !_InterlockedSub(v2 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
      }
    }
    operator delete(v1);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = 0;
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x20b0080 | Name: _ZN3RBX8Graphics3SkyC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::Sky::Sky(RBX::Graphics::Sky *this, RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::Device *v3; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  __int128 v5; // xmm0
  volatile signed __int32 *v6; // rbx
  RBX::Graphics::GeometryBatch_0 *Plane; // rax
  _QWORD *v8; // r12
  volatile signed __int32 *v9; // rbx
  RBX::Graphics::GeometryBatch_0 *v10; // rax
  _QWORD *v11; // r14
  volatile signed __int32 *v12; // rbx
  _OWORD v13[8]; // [rsp+0h] [rbp-178h] BYREF
  _BYTE v14[24]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v15[24]; // [rsp+98h] [rbp-E0h] BYREF
  _BYTE v16[24]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v17[24]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v18[24]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE v19[128]; // [rsp+F8h] [rbp-80h] BYREF

  *(_QWORD *)this = visualEngine;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_DWORD *)this + 58) = 0;
  *(_OWORD *)((char *)this + 236) = xmmword_3E4990;
  *(_OWORD *)((char *)this + 252) = xmmword_3E4990;
  *(_OWORD *)((char *)this + 268) = xmmword_3E4990;
  *(_QWORD *)((char *)this + 284) = 0;
  *((_DWORD *)this + 73) = 1065353216;
  *(_OWORD *)((char *)this + 296) = xmmword_3EA480;
  *(_OWORD *)((char *)this + 312) = xmmword_3EA480;
  *(_OWORD *)((char *)this + 328) = xmmword_3EA480;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 45) = 0;
  *(_OWORD *)((char *)this + 372) = 0;
  *(_QWORD *)((char *)this + 388) = 0;
  *(_QWORD *)((char *)this + 396) = 0x43FA00003F800000LL;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *((_QWORD *)this + 55) = 0;
  *((_DWORD *)this + 112) = 1065353216;
  *((_DWORD *)this + 113) = 1132068864;
  *(_OWORD *)((char *)this + 456) = 0;
  *((_DWORD *)this + 118) = 3;
  *((_OWORD *)this + 35) = 0;
  *((_OWORD *)this + 34) = 0;
  *((_OWORD *)this + 33) = 0;
  *((_OWORD *)this + 32) = 0;
  *((_OWORD *)this + 31) = 0;
  *((_OWORD *)this + 30) = 0;
  *(_QWORD *)((char *)this + 573) = 0;
  *((_BYTE *)this + 581) = 1;
  v3 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  VertexLayout = RBX::Graphics::Device::createVertexLayout(v3, &stru_2AD5040, 3u, 0x18u);
  v5 = v13[0];
  v13[0] = 0;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  *(_OWORD *)((char *)this + 8) = v5;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
        v6,
        v3,
        VertexLayout.pn.pi_);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( *((_QWORD *)&v13[0] + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13[0] + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(**((_QWORD **)&v13[0] + 1)
                                                                                                + 16LL))(
        *((_QWORD *)&v13[0] + 1),
        v3,
        VertexLayout.pn.pi_);
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v13[0] + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v13[0] + 1) + 24LL))(*((_QWORD *)&v13[0] + 1));
    }
  }
  Plane = RBX::Graphics::createPlane(
            *((RBX::Graphics::Device **)visualEngine + 1),
            (const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *)((char *)this + 8),
            3);
  v8 = (_QWORD *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = Plane;
  if ( v8 )
  {
    v9 = (volatile signed __int32 *)v8[1];
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    operator delete(v8);
  }
  v10 = RBX::Graphics::createPlane(
          *((RBX::Graphics::Device **)visualEngine + 1),
          (const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *)((char *)this + 8),
          1);
  v11 = (_QWORD *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v10;
  if ( v11 )
  {
    v12 = (volatile signed __int32 *)v11[1];
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    operator delete(v11);
  }
  RBX::Sky::Sky((RBX::Sky *)v13);
  RBX::Graphics::Sky::loadSkyBox(
    this,
    (RBX::Graphics::TextureRef *)((char *)this + 40),
    (const RBX::ContentId *)v16,
    (const RBX::ContentId *)v15,
    (const RBX::ContentId *)v17,
    (const RBX::ContentId *)v18,
    (const RBX::ContentId *)v14,
    (const RBX::ContentId *)v19);
  RBX::Sky::~Sky((RBX::Sky *)v13);
  RBX::Graphics::Sky::setSunMoonDefault(this);
  *(G3D::Color4 *)((char *)this + 232) = *G3D::Color4::zero();
  *(G3D::Color4 *)((char *)this + 248) = *G3D::Color4::zero();
  *(G3D::Color4 *)((char *)this + 264) = *G3D::Color4::zero();
  *(G3D::Color4 *)((char *)this + 280) = *G3D::Color4::zero();
  *(G3D::Color4 *)((char *)this + 296) = *G3D::Color4::zero();
  *(G3D::Color4 *)((char *)this + 312) = *G3D::Color4::zero();
}


// Address: 0x20b0760 | Name: _ZN3RBX8GraphicsL11createPlaneEPNS0_6DeviceERKN5boost10shared_ptrINS0_12VertexLayoutEEEi
RBX::Graphics::GeometryBatch_0 *__fastcall RBX::Graphics::createPlane(
        RBX::Graphics::Device *device,
        const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *layout,
        int tess_steps)
{
  signed __int64 v3; // rbp
  unsigned int v4; // eax
  __int64 v5; // r14
  char *v6; // rax
  __int64 v7; // r14
  char *v8; // rax
  int v9; // ebx
  float v10; // xmm2_4
  float *v11; // r12
  void *v12; // r13
  signed __int64 v13; // r12
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rax
  float *v16; // rsi
  char *v17; // r14
  float v18; // xmm2_4
  int v19; // r15d
  __int64 v20; // r14
  char *v21; // rax
  unsigned __int64 v22; // rbp
  char *v23; // rax
  float v24; // xmm1_4
  float v25; // xmm2_4
  float v26; // xmm1_4
  float *v27; // rbx
  float *v28; // r12
  void *v29; // r13
  signed __int64 v30; // rbx
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // rax
  float *v33; // rsi
  char *v34; // r14
  void *v35; // r13
  signed __int64 v36; // r14
  unsigned __int64 v37; // rbx
  float *v38; // rsi
  char *v39; // r12
  void *v40; // r13
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rax
  float *v43; // rsi
  char *v44; // r14
  RBX::Graphics::Device *v45; // rbx
  RBX::Graphics::Device *v46; // rsi
  boost::shared_ptr<RBX::Graphics::Geometry> v47; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::GeometryBatch_0 *v49; // r15
  boost::detail::sp_counted_base *v50; // rbx
  boost::detail::sp_counted_base *v51; // rbx
  struct _Unwind_Exception *v53; // rax
  struct _Unwind_Exception *v54; // r14
  void *src[2]; // [rsp+0h] [rbp-C8h] BYREF
  float *v56; // [rsp+10h] [rbp-B8h]
  float v57; // [rsp+1Ch] [rbp-ACh]
  float v58; // [rsp+20h] [rbp-A8h]
  float v59; // [rsp+24h] [rbp-A4h]
  float v60; // [rsp+28h] [rbp-A0h]
  float v61; // [rsp+2Ch] [rbp-9Ch]
  float v62; // [rsp+30h] [rbp-98h]
  float v63; // [rsp+34h] [rbp-94h]
  signed __int64 v64; // [rsp+38h] [rbp-90h]
  int v65; // [rsp+44h] [rbp-84h]
  __int64 v66; // [rsp+48h] [rbp-80h]
  boost::shared_ptr<RBX::Graphics::Buffer> vertexBuffer; // [rsp+50h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+60h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Graphics::VertexLayout> *v69; // [rsp+70h] [rbp-58h]
  RBX::Graphics::Device *v70; // [rsp+78h] [rbp-50h]
  __int64 v71; // [rsp+80h] [rbp-48h]
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+88h] [rbp-40h] BYREF

  v3 = (unsigned int)tess_steps;
  v69 = (boost::shared_ptr<RBX::Graphics::VertexLayout> *)layout;
  v70 = device;
  *(_OWORD *)src = 0;
  v56 = 0;
  std::vector<RBX::Graphics::SkyVertex>::reserve(
    (std::vector<RBX::Graphics::SkyVertex> *)src,
    2 * (tess_steps * (tess_steps + 1) + tess_steps - 1));
  if ( (int)v3 <= 0 )
    goto LABEL_61;
  v65 = v3 - 1;
  v63 = (float)(int)v3;
  v4 = 0;
  v64 = v3;
  do
  {
    v9 = v4;
    v71 = v4 + 1;
    v10 = (float)(int)v71 / v63;
    v61 = 1.0 - (float)(v10 + v10);
    v62 = v10 + 0.0;
    v66 = v4;
    if ( v4 )
    {
      v11 = (float *)src[1];
      if ( src[1] == v56 )
      {
        v12 = src[0];
        v13 = (char *)src[1] - (char *)src[0];
        v14 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 3);
        if ( v14 + 1 > 0xAAAAAAAAAAAAAAALL )
          goto LABEL_78;
        v5 = 0xAAAAAAAAAAAAAAALL;
        if ( 0xAAAAAAAAAAAAAAABLL * (((char *)v56 - (char *)src[0]) >> 3) >= 0x555555555555555LL )
          goto LABEL_13;
        v15 = 0x5555555555555556LL * (((char *)v56 - (char *)src[0]) >> 3);
        if ( v15 < v14 + 1 )
          v15 = v14 + 1;
        v5 = v15;
        if ( v15 )
        {
LABEL_13:
          v6 = (char *)operator new(24 * v5);
        }
        else
        {
          v5 = 0;
          v6 = 0;
        }
        v16 = (float *)&v6[24 * v14];
        v17 = &v6[24 * v5];
        *v16 = -1.0;
        v16[1] = v61;
        *((_QWORD *)v16 + 1) = 0xFFFFFFFF00000000LL;
        v16[4] = 0.0;
        v16[5] = v62;
        if ( v13 > 0 )
          memcpy(&v16[6 * (v13 / -24)], v12, v13);
        src[0] = &v16[6 * (v13 / -24)];
        src[1] = v16 + 6;
        v56 = (float *)v17;
        LODWORD(v3) = v64;
        v9 = v66;
        if ( v12 )
          operator delete(v12);
      }
      else
      {
        *(_DWORD *)src[1] = -1082130432;
        v11[1] = v61;
        *((_QWORD *)v11 + 1) = 0xFFFFFFFF00000000LL;
        v11[4] = 0.0;
        v11[5] = v62;
        src[1] = (char *)src[1] + 24;
        LODWORD(v3) = v64;
      }
    }
    v18 = (float)v9 / v63;
    v59 = 1.0 - (float)(v18 + v18);
    v60 = v18 + 0.0;
    v19 = -1;
    do
    {
      while ( 1 )
      {
        v24 = (float)++v19 / v63;
        v25 = (float)(v24 + v24) + -1.0;
        v26 = v24 + 0.0;
        v27 = (float *)src[1];
        if ( src[1] == v56 )
        {
          v29 = src[0];
          v30 = (char *)src[1] - (char *)src[0];
          v31 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 3);
          if ( v31 + 1 > 0xAAAAAAAAAAAAAAALL )
          {
            std::__vector_base_common<true>::__throw_length_error(src);
LABEL_77:
            std::__vector_base_common<true>::__throw_length_error(src);
LABEL_78:
            std::__vector_base_common<true>::__throw_length_error(src);
LABEL_79:
            std::__vector_base_common<true>::__throw_length_error(src);
            v54 = v53;
            if ( src[0] )
            {
              src[1] = src[0];
              operator delete(src[0]);
            }
            _Unwind_Resume(v54);
          }
          v20 = 0xAAAAAAAAAAAAAAALL;
          v58 = v26;
          v57 = v25;
          if ( 0xAAAAAAAAAAAAAAABLL * (((char *)v56 - (char *)src[0]) >> 3) >= 0x555555555555555LL )
            goto LABEL_28;
          v32 = 0x5555555555555556LL * (((char *)v56 - (char *)src[0]) >> 3);
          if ( v32 < v31 + 1 )
            v32 = v31 + 1;
          v20 = v32;
          if ( v32 )
          {
LABEL_28:
            v21 = (char *)operator new(24 * v20);
            v26 = v58;
            v25 = v57;
          }
          else
          {
            v20 = 0;
            v21 = 0;
          }
          v33 = (float *)&v21[8 * (v30 >> 3)];
          v34 = &v21[24 * v20];
          *v33 = v25;
          v33[1] = v61;
          *((_QWORD *)v33 + 1) = 0xFFFFFFFF00000000LL;
          v33[4] = v26;
          v33[5] = v62;
          v28 = v33 + 6;
          if ( v30 > 0 )
          {
            memcpy(&v33[6 * (v30 / -24)], v29, v30);
            v25 = v57;
            v26 = v58;
          }
          src[0] = &v33[6 * (v30 / -24)];
          src[1] = v33 + 6;
          v56 = (float *)v34;
          LODWORD(v3) = v64;
          if ( v29 )
          {
            operator delete(v29);
            v25 = v57;
            v26 = v58;
            v28 = (float *)src[1];
          }
        }
        else
        {
          *(float *)src[1] = v25;
          v27[1] = v61;
          *((_QWORD *)v27 + 1) = 0xFFFFFFFF00000000LL;
          v27[4] = v26;
          v27[5] = v62;
          v28 = (float *)((char *)src[1] + 24);
          src[1] = (char *)src[1] + 24;
        }
        if ( v28 == v56 )
          break;
        *v28 = v25;
        v28[1] = v59;
        *((_QWORD *)v28 + 1) = 0xFFFFFFFF00000000LL;
        v28[4] = v26;
        v28[5] = v60;
        src[1] = (char *)src[1] + 24;
        if ( v19 >= (int)v3 )
          goto LABEL_47;
      }
      v35 = src[0];
      v36 = (char *)v56 - (char *)src[0];
      v37 = 0xAAAAAAAAAAAAAAABLL * (((char *)v56 - (char *)src[0]) >> 3);
      if ( v37 + 1 > 0xAAAAAAAAAAAAAAALL )
        goto LABEL_77;
      v22 = 0xAAAAAAAAAAAAAAALL;
      if ( v37 >= 0x555555555555555LL )
        goto LABEL_41;
      v22 = 0x5555555555555556LL * (v36 >> 3);
      if ( v22 < v37 + 1 )
        v22 = v37 + 1;
      if ( v22 )
      {
LABEL_41:
        v57 = v25;
        v58 = v26;
        v23 = (char *)operator new(24 * v22);
        v26 = v58;
        v25 = v57;
      }
      else
      {
        v22 = 0;
        v23 = 0;
      }
      v38 = (float *)&v23[8 * (v36 >> 3)];
      v39 = &v23[24 * v22];
      *v38 = v25;
      v38[1] = v59;
      *((_QWORD *)v38 + 1) = 0xFFFFFFFF00000000LL;
      v38[4] = v26;
      v38[5] = v60;
      if ( v36 > 0 )
        memcpy(&v38[6 * (v36 / -24)], v35, v36);
      src[0] = &v38[6 * (v36 / -24)];
      src[1] = v38 + 6;
      v56 = (float *)v39;
      LODWORD(v3) = v64;
      if ( v35 )
        operator delete(v35);
    }
    while ( v19 < (int)v3 );
LABEL_47:
    if ( (int)v66 >= v65 )
      goto LABEL_60;
    v3 = (signed __int64)src[1];
    if ( src[1] != v56 )
    {
      *(_DWORD *)src[1] = 1065353216;
      *(float *)(v3 + 4) = v59;
      *(_QWORD *)(v3 + 8) = 0xFFFFFFFF00000000LL;
      *(_DWORD *)(v3 + 16) = 1065353216;
      *(float *)(v3 + 20) = v60;
      src[1] = (char *)src[1] + 24;
      LODWORD(v3) = v64;
      goto LABEL_60;
    }
    v40 = src[0];
    v3 = (char *)src[1] - (char *)src[0];
    v41 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 3);
    if ( v41 + 1 > 0xAAAAAAAAAAAAAAALL )
      goto LABEL_79;
    v7 = 0xAAAAAAAAAAAAAAALL;
    if ( 0xAAAAAAAAAAAAAAABLL * (((char *)v56 - (char *)src[0]) >> 3) >= 0x555555555555555LL )
      goto LABEL_55;
    v42 = 0x5555555555555556LL * (((char *)v56 - (char *)src[0]) >> 3);
    if ( v42 < v41 + 1 )
      v42 = v41 + 1;
    v7 = v42;
    if ( v42 )
    {
LABEL_55:
      v8 = (char *)operator new(24 * v7);
    }
    else
    {
      v7 = 0;
      v8 = 0;
    }
    v43 = (float *)&v8[24 * v41];
    v44 = &v8[24 * v7];
    *v43 = 1.0;
    v43[1] = v59;
    *((_QWORD *)v43 + 1) = 0xFFFFFFFF00000000LL;
    v43[4] = 1.0;
    v43[5] = v60;
    if ( v3 > 0 )
      memcpy(&v43[6 * (v3 / -24)], v40, v3);
    src[0] = &v43[6 * (v3 / -24)];
    src[1] = v43 + 6;
    v56 = (float *)v44;
    LODWORD(v3) = v64;
    if ( v40 )
      operator delete(v40);
LABEL_60:
    v4 = v71;
  }
  while ( (int)v71 < (int)v3 );
LABEL_61:
  v45 = v70;
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v70 + 120LL))(
    &vertexBuffer,
    v70,
    0,
    (LODWORD(src[1]) - LODWORD(src[0])) & 0xFFFFFFF8,
    24,
    0);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, void *, _QWORD))(*(_QWORD *)vertexBuffer.px + 56LL))(
    vertexBuffer.px,
    0,
    src[0],
    (LODWORD(src[1]) - LODWORD(src[0])) & 0xFFFFFFF8);
  indexBuffer = 0;
  v46 = v45;
  v47 = RBX::Graphics::Device::createGeometry(v45, v69, &vertexBuffer, &indexBuffer, 0);
  pi = indexBuffer.pn.pi_;
  if ( indexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v46,
        v47.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v49 = (RBX::Graphics::GeometryBatch_0 *)operator new(0x20u);
  RBX::Graphics::GeometryBatch::GeometryBatch(
    v49,
    &geometry,
    RBX::Graphics::Geometry::Primitive::Primitive_TriangleStrip,
    0,
    -1431655765 * ((unsigned __int64)((char *)src[1] - (char *)src[0]) >> 3));
  v50 = geometry.pn.pi_;
  if ( geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 2))(v50);
      if ( !_InterlockedSub(&v50->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
    }
  }
  v51 = vertexBuffer.pn.pi_;
  if ( vertexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
      if ( !_InterlockedSub(&v51->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
    }
  }
  if ( src[0] )
  {
    src[1] = src[0];
    operator delete(src[0]);
  }
  return v49;
}


// Address: 0x20b1180 | Name: _ZN3RBX8Graphics3Sky17loadSkyBoxDefaultEPNS0_10TextureRefE
void __fastcall RBX::Graphics::Sky::loadSkyBoxDefault(RBX::Graphics::Sky *this, RBX::Graphics::TextureRef *textures)
{
  _BYTE v2[128]; // [rsp+8h] [rbp-160h] BYREF
  _BYTE v3[24]; // [rsp+88h] [rbp-E0h] BYREF
  _BYTE v4[24]; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v5[24]; // [rsp+B8h] [rbp-B0h] BYREF
  _BYTE v6[24]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v7[24]; // [rsp+E8h] [rbp-80h] BYREF
  _BYTE v8[104]; // [rsp+100h] [rbp-68h] BYREF

  RBX::Sky::Sky((RBX::Sky *)v2);
  RBX::Graphics::Sky::loadSkyBox(
    this,
    textures,
    (const RBX::ContentId *)v5,
    (const RBX::ContentId *)v4,
    (const RBX::ContentId *)v6,
    (const RBX::ContentId *)v7,
    (const RBX::ContentId *)v3,
    (const RBX::ContentId *)v8);
  RBX::Sky::~Sky((RBX::Sky *)v2);
}


// Address: 0x20b1210 | Name: _ZN3RBX8Graphics3Sky17setSunMoonDefaultEv
void __fastcall RBX::Graphics::Sky::setSunMoonDefault(RBX::Graphics::Sky *this)
{
  const RBX::ContentId *v1; // rsi
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  const RBX::ContentId *v5; // rsi
  __int128 v6; // xmm0
  volatile signed __int32 *v7; // rbx
  const RBX::ContentId *v8; // rsi
  __int128 v9; // xmm0
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  __int128 v12; // [rsp+0h] [rbp-78h] BYREF
  __int128 v13; // [rsp+10h] [rbp-68h]
  void *ptr[2]; // [rsp+20h] [rbp-58h]
  void *v15[2]; // [rsp+30h] [rbp-48h]
  __int128 v16; // [rsp+40h] [rbp-38h]
  void *v17; // [rsp+50h] [rbp-28h]

  if ( stru_2AD4FC8.value )
  {
    v1 = *(const RBX::ContentId **)(*(_QWORD *)this + 1632LL);
    v16 = 0;
    *(_OWORD *)v15 = 0;
    *(_OWORD *)ptr = 0;
    v13 = 0;
    v17 = 0;
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&v12,
      v1,
      &stru_2AD5010,
      (const RBX::InstanceIdentifier *)&instanceIdentifier,
      55.0);
    v2 = v12;
    v12 = 0;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 52);
    *(_OWORD *)((char *)this + 408) = v2;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    v4 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
    if ( *((_QWORD *)&v12 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
LABEL_17:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  else
  {
    v5 = *(const RBX::ContentId **)(*(_QWORD *)this + 1632LL);
    v16 = 0;
    *(_OWORD *)v15 = 0;
    *(_OWORD *)ptr = 0;
    v13 = 0;
    v17 = 0;
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&v12,
      v5,
      &stru_2AD4FF8,
      (const RBX::InstanceIdentifier *)&instanceIdentifier,
      55.0);
    v6 = v12;
    v12 = 0;
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 52);
    *(_OWORD *)((char *)this + 408) = v6;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
    v4 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
    if ( *((_QWORD *)&v12 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          goto LABEL_17;
      }
    }
  }
  if ( (v16 & 1) == 0 )
  {
    if ( ((__int64)ptr[1] & 1) == 0 )
      goto LABEL_20;
LABEL_36:
    operator delete(v15[1]);
    if ( (v13 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  operator delete(v17);
  if ( ((__int64)ptr[1] & 1) != 0 )
    goto LABEL_36;
LABEL_20:
  if ( (v13 & 1) != 0 )
LABEL_21:
    operator delete(ptr[0]);
LABEL_22:
  *((_BYTE *)this + 581) = 0;
  v8 = *(const RBX::ContentId **)(*(_QWORD *)this + 1632LL);
  v16 = 0;
  *(_OWORD *)v15 = 0;
  *(_OWORD *)ptr = 0;
  v13 = 0;
  v17 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v12,
    v8,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&dword_2AD5028,
    (const RBX::InstanceIdentifier *)&instanceIdentifier,
    55.0);
  v9 = v12;
  v12 = 0;
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  *(_OWORD *)((char *)this + 456) = v9;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
  if ( *((_QWORD *)&v12 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( (v16 & 1) == 0 )
  {
    if ( ((__int64)ptr[1] & 1) == 0 )
      goto LABEL_32;
LABEL_39:
    operator delete(v15[1]);
    if ( (v13 & 1) == 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
  operator delete(v17);
  if ( ((__int64)ptr[1] & 1) != 0 )
    goto LABEL_39;
LABEL_32:
  if ( (v13 & 1) != 0 )
LABEL_33:
    operator delete(ptr[0]);
LABEL_34:
  *((_DWORD *)this + 100) = 1140457472;
  *((_DWORD *)this + 113) = 1132068864;
}


// Address: 0x20b15a0 | Name: _ZN3RBX8Graphics3SkyD2Ev
void __fastcall RBX::Graphics::Sky::~Sky(RBX::Graphics::Sky *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  _QWORD *v15; // rbx
  volatile signed __int32 *v16; // r15
  _QWORD *v17; // rbx
  volatile signed __int32 *v18; // r15
  volatile signed __int32 *v19; // rbx

  RBX::Graphics::Sky::StarData::~StarData((RBX::Graphics::Sky *)((char *)this + 528));
  RBX::Graphics::Sky::StarData::~StarData((RBX::Graphics::Sky *)((char *)this + 480));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 52);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 16);
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)this + 14);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 8);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = (_QWORD *)*((_QWORD *)this + 4);
  if ( v15 )
  {
    v16 = (volatile signed __int32 *)v15[1];
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    operator delete(v15);
  }
  v17 = (_QWORD *)*((_QWORD *)this + 3);
  if ( v17 )
  {
    v18 = (volatile signed __int32 *)v17[1];
    if ( v18 )
    {
      if ( !_InterlockedSub(v18 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    operator delete(v17);
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
    if ( !_InterlockedSub(v19 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
  }
}


// Address: 0x20b1900 | Name: _ZN3RBX8Graphics3Sky6updateERKN3G3D18LightingParametersEib
void __fastcall RBX::Graphics::Sky::update(
        RBX::Graphics::Sky *this,
        const G3D::LightingParameters *lighting,
        int starCount,
        bool drawCelestialBodies)
{
  float v4; // xmm3_4
  float v5; // xmm1_4
  int v6; // eax
  double y; // xmm0_8
  __int64 v8; // rcx

  *(G3D::Color3 *)((char *)this + 344) = lighting->skyAmbient;
  *(G3D::Color3 *)((char *)this + 356) = lighting->skyAmbient2;
  *((_BYTE *)this + 368) = drawCelestialBodies;
  *((G3D::Vector3 *)this + 31) = lighting->trueSunPosition;
  v4 = fminf(1.0, fmaxf(0.0, (float)(*((float *)this + 94) + 0.1) * 10.0)) * 0.80000001;
  *((float *)this + 96) = v4;
  *((float *)this + 97) = v4;
  *((float *)this + 98) = v4;
  *((_DWORD *)this + 99) = 1065353216;
  *(G3D::Vector3 *)((char *)this + 424) = lighting->trueMoonPosition;
  v5 = fminf(1.0, (float)(1.0 - lighting->skyAmbient.g) + 0.1);
  *((float *)this + 109) = v5;
  *((float *)this + 110) = v5;
  *((float *)this + 111) = v5;
  *((_DWORD *)this + 112) = 1065353216;
  if ( !starCount || !drawCelestialBodies )
  {
    RBX::Graphics::Sky::StarData::reset((RBX::Graphics::Sky *)((char *)this + 480));
    RBX::Graphics::Sky::StarData::reset((RBX::Graphics::Sky *)((char *)this + 528));
    return;
  }
  v6 = *((_DWORD *)this + 118);
  y = lighting->trueMoonPosition.y;
  LODWORD(v8) = 3;
  if ( y > -0.3 )
  {
    LODWORD(v8) = 2;
    if ( y > -0.1 )
      v8 = y <= 0.2;
  }
  *((_DWORD *)this + 118) = v8;
  if ( ((__int64)(*((_QWORD *)this + 61) - *((_QWORD *)this + 60)) >> 4)
     + ((__int64)(*((_QWORD *)this + 67) - *((_QWORD *)this + 66)) >> 4) != starCount )
  {
    RBX::Graphics::Sky::createStarField(this, starCount);
    goto LABEL_11;
  }
  if ( v6 != (_DWORD)v8 )
  {
LABEL_11:
    RBX::Graphics::Sky::updateStarsNormal(this);
    RBX::Graphics::Sky::updateStarsTwinkle(this);
  }
}


// Address: 0x20b1ac0 | Name: _ZN3RBX8Graphics3Sky15createStarFieldEi
void __fastcall RBX::Graphics::Sky::createStarField(RBX::Graphics::Sky *this, int starCount)
{
  __m128 v2; // xmm0
  unsigned int v3; // r14d
  __int64 v4; // rbp
  unsigned __int64 v5; // r12
  __int64 v6; // rbx
  G3D::Random *v7; // rax
  float v8; // xmm3_4
  __int64 v9; // rbx
  unsigned __int64 v10; // r14
  __int64 i; // rbp
  G3D::Random *v12; // rax
  __m128 v13; // [rsp+0h] [rbp-38h]
  __m128 v14; // [rsp+0h] [rbp-38h]
  G3D::Vector3 v15; // 0:kr00_12.12
  G3D::Vector3 v16; // 0:kr14_12.12

  v3 = (int)(float)((float)starCount * 0.2);
  RBX::Graphics::Sky::StarData::resize((RBX::Graphics::Sky *)((char *)this + 480), this, starCount - v3);
  v4 = *((_QWORD *)this + 60);
  if ( *((_QWORD *)this + 61) != v4 )
  {
    v5 = 0;
    v6 = 12;
    while ( 1 )
    {
      v7 = G3D::Random::common();
      v15 = G3D::Vector3::random(v7);
      v2.m128_i32[0] = LODWORD(v15.x);
      v2.m128_i32[1] = LODWORD(v15.y);
      v13 = v2;
      _mm_storel_ps((double *)(v4 + v6 - 12), _mm_mul_ps(v2, (__m128)xmmword_3E8380));
      *(float *)(v4 + v6 - 4) = v15.z * 2500.0;
      v2 = 0;
      v2.m128_f32[0] = (float)((float)((float)rand() * 0.5) * 4.6566129e-10) + 0.30000001;
      *(_DWORD *)(v4 + v6) = v2.m128_i32[0];
      v8 = fabs(_mm_shuffle_ps(v13, v13, 229).m128_f32[0]);
      if ( v8 < 0.15000001 )
        break;
      if ( v8 < 0.30000001 )
      {
        v2.m128_f32[0] = v2.m128_f32[0] * 0.75;
        goto LABEL_9;
      }
      if ( v8 < 0.60000002 )
      {
        v2.m128_f32[0] = v2.m128_f32[0] * 0.89999998;
        goto LABEL_9;
      }
LABEL_10:
      *(float *)(v4 + v6) = v2.m128_f32[0] * v2.m128_f32[0];
      ++v5;
      v4 = *((_QWORD *)this + 60);
      v6 += 16;
      if ( v5 >= (*((_QWORD *)this + 61) - v4) >> 4 )
        goto LABEL_11;
    }
    v2.m128_f32[0] = v2.m128_f32[0] * 0.60000002;
LABEL_9:
    *(_DWORD *)(v4 + v6) = v2.m128_i32[0];
    goto LABEL_10;
  }
LABEL_11:
  RBX::Graphics::Sky::StarData::resize((RBX::Graphics::Sky *)((char *)this + 528), this, v3);
  v9 = *((_QWORD *)this + 66);
  if ( *((_QWORD *)this + 67) != v9 )
  {
    v10 = 0;
    for ( i = 12; ; i += 16 )
    {
      v12 = G3D::Random::common();
      v16 = G3D::Vector3::random(v12);
      v2.m128_i32[0] = LODWORD(v16.x);
      v2.m128_i32[1] = LODWORD(v16.y);
      v14 = _mm_and_ps(_mm_shuffle_ps(v2, v2, 229), (__m128)xmmword_3E5B40);
      _mm_storel_ps(
        (double *)(v9 + i - 12),
        _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v14, v2, 0), v2, 226), (__m128)xmmword_3E8380));
      *(float *)(v9 + i - 4) = v16.z * 2500.0;
      v2 = 0;
      v2.m128_f32[0] = (float)((float)((float)rand() * 0.5) * 4.6566129e-10) + 0.2;
      *(_DWORD *)(v9 + i) = v2.m128_i32[0];
      if ( v14.m128_f32[0] < 0.30000001 )
        break;
      if ( v14.m128_f32[0] < 0.60000002 )
      {
        v2.m128_f32[0] = v2.m128_f32[0] * 0.89999998;
        goto LABEL_17;
      }
LABEL_18:
      *(float *)(v9 + i) = v2.m128_f32[0] * v2.m128_f32[0];
      ++v10;
      v9 = *((_QWORD *)this + 66);
      if ( v10 >= (*((_QWORD *)this + 67) - v9) >> 4 )
        return;
    }
    v2.m128_f32[0] = v2.m128_f32[0] * 0.69999999;
LABEL_17:
    *(_DWORD *)(v9 + i) = v2.m128_i32[0];
    goto LABEL_18;
  }
}


// Address: 0x20b1d50 | Name: _ZN3RBX8Graphics3Sky17updateStarsNormalEv
void __fastcall RBX::Graphics::Sky::updateStarsNormal(RBX::Graphics::Sky *this)
{
  __int64 v1; // rax
  char v2; // bp
  __int64 v3; // rax
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned int v6; // edx
  void *v7; // r13
  unsigned int v8; // edx
  unsigned int v9; // ebp
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r15
  int v13; // esi
  __int64 v14; // rcx
  float v15; // xmm0_4
  double v16; // xmm0_8
  int v17; // eax
  int v18; // eax
  float v19; // [rsp+Ch] [rbp-3Ch]
  unsigned int v20; // [rsp+10h] [rbp-38h]
  unsigned int v21; // [rsp+14h] [rbp-34h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL));
  if ( *((_QWORD *)this + 60) != *((_QWORD *)this + 61) )
  {
    v2 = *(_BYTE *)(v1 + 56);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 40LL))(*((_QWORD *)this + 64));
    if ( v3 )
    {
      v4 = v3;
      v5 = *((_QWORD *)this + 60);
      if ( *((_QWORD *)this + 61) != v5 )
      {
        v6 = 16764083;
        v7 = &unk_B3CCFF;
        if ( v2 )
        {
          LODWORD(v7) = 16764083;
          v6 = (unsigned int)&unk_B3CCFF;
        }
        v21 = v6;
        v8 = 16744639;
        if ( v2 )
          v8 = (unsigned int)&unk_BF80FF;
        v20 = v8;
        v9 = 1;
        v10 = 0;
        do
        {
          v11 = 16 * v10;
          v12 = 3 * v10;
          *(_DWORD *)(v4 + 8 * v12 + 8) = *(_DWORD *)(v5 + 16 * v10 + 8);
          *(_QWORD *)(v4 + 8 * v12) = *(_QWORD *)(v5 + 16 * v10);
          v13 = *((_DWORD *)this + 118);
          v14 = 0;
          v15 = 1.5;
          if ( v13 )
          {
            LOBYTE(v14) = v13 == 1;
            v15 = flt_490150[v14];
          }
          v19 = v15 * *(float *)(*((_QWORD *)this + 60) + v11 + 12);
          v16 = (float)((float)((float)rand() * 4.6566129e-10) + 0.0);
          if ( v16 >= 0.15 )
          {
            if ( v16 >= 0.55 )
            {
              v18 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, v19)) * 255.0) + 0.5) << 24;
              if ( v16 >= 0.8 )
                v17 = v20 | v18;
              else
                v17 = v21 | v18;
            }
            else
            {
              v17 = ((int)(float)((float)(fminf(1.0, fmaxf(0.0, v19)) * 255.0) + 0.5) << 24) | 0xFFFFFF;
            }
          }
          else
          {
            v17 = (unsigned int)v7 | ((int)(float)((float)(fminf(1.0, fmaxf(0.0, v19)) * 255.0) + 0.5) << 24);
          }
          *(_DWORD *)(v4 + 8 * v12 + 12) = v17;
          *(_QWORD *)(v4 + 8 * v12 + 16) = 0;
          v10 = v9;
          v5 = *((_QWORD *)this + 60);
          ++v9;
        }
        while ( (*((_QWORD *)this + 61) - v5) >> 4 > v10 );
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 48LL))(*((_QWORD *)this + 64));
    }
  }
}


// Address: 0x20b1fc0 | Name: _ZN3RBX8Graphics3Sky18updateStarsTwinkleEv
void __fastcall RBX::Graphics::Sky::updateStarsTwinkle(RBX::Graphics::Sky *this)
{
  __int64 v1; // rax
  char v2; // bp
  __int64 v3; // rax
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned int v6; // edx
  void *v7; // r13
  unsigned int v8; // edx
  unsigned int v9; // ebp
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  double v12; // xmm0_8
  int v13; // eax
  int v14; // eax
  float v15; // [rsp+Ch] [rbp-3Ch]
  unsigned int v16; // [rsp+10h] [rbp-38h]
  unsigned int v17; // [rsp+14h] [rbp-34h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 128LL))(*(_QWORD *)(*(_QWORD *)this + 8LL));
  if ( *((_QWORD *)this + 66) != *((_QWORD *)this + 67) )
  {
    v2 = *(_BYTE *)(v1 + 56);
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 70) + 40LL))(*((_QWORD *)this + 70));
    if ( v3 )
    {
      v4 = v3;
      v5 = *((_QWORD *)this + 66);
      if ( *((_QWORD *)this + 67) != v5 )
      {
        v6 = 16764083;
        v7 = &unk_B3CCFF;
        if ( v2 )
        {
          LODWORD(v7) = 16764083;
          v6 = (unsigned int)&unk_B3CCFF;
        }
        v17 = v6;
        v8 = 16744639;
        if ( v2 )
          v8 = (unsigned int)&unk_BF80FF;
        v16 = v8;
        v9 = 1;
        v10 = 0;
        do
        {
          v11 = 3 * v10;
          *(_DWORD *)(v4 + 8 * v11 + 8) = *(_DWORD *)(v5 + 16 * v10 + 8);
          *(_QWORD *)(v4 + 8 * v11) = *(_QWORD *)(v5 + 16 * v10);
          v15 = (float)((float)((float)((float)((float)((float)rand() * 1.4000001) * 4.6566129e-10) + 0.30000001)
                              * *(float *)(*((_QWORD *)this + 66) + 16 * v10 + 12))
                      * flt_48FE78[*((_DWORD *)this + 118) == 1])
              + 0.2;
          v12 = (float)((float)((float)rand() * 4.6566129e-10) + 0.0);
          if ( v12 >= 0.15 )
          {
            if ( v12 >= 0.55 )
            {
              v14 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, v15)) * 255.0) + 0.5) << 24;
              if ( v12 >= 0.8 )
                v13 = v16 | v14;
              else
                v13 = v17 | v14;
            }
            else
            {
              v13 = ((int)(float)((float)(fminf(1.0, fmaxf(0.0, v15)) * 255.0) + 0.5) << 24) | 0xFFFFFF;
            }
          }
          else
          {
            v13 = (unsigned int)v7 | ((int)(float)((float)(fminf(1.0, fmaxf(0.0, v15)) * 255.0) + 0.5) << 24);
          }
          *(_DWORD *)(v4 + 8 * v11 + 12) = v13;
          *(_QWORD *)(v4 + 8 * v11 + 16) = 0;
          v10 = v9;
          v5 = *((_QWORD *)this + 66);
          ++v9;
        }
        while ( (*((_QWORD *)this + 67) - v5) >> 4 > v10 );
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 70) + 48LL))(*((_QWORD *)this + 70));
    }
  }
}


// Address: 0x20b2240 | Name: _ZN3RBX8Graphics3Sky9prerenderEv
void __fastcall RBX::Graphics::Sky::prerender(RBX::Graphics::Sky *this)
{
  __int64 v2; // rax
  unsigned int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rax
  volatile signed __int32 *v12; // r15
  RBX::Graphics::EnvMapPBR *v13; // rdi
  volatile signed __int32 *v14; // r14
  __int128 v15; // xmm0
  volatile signed __int32 *v16; // r14
  volatile signed __int32 *v17; // r14
  __int128 v18; // xmm0
  volatile signed __int32 *v19; // r14
  volatile signed __int32 *v20; // r14
  __int128 v21; // xmm0
  volatile signed __int32 *v22; // r14
  int v23; // eax

  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 16);
    if ( v3 != 3 )
      goto LABEL_23;
    v4 = *((_QWORD *)this + 19);
    if ( !v4 )
      goto LABEL_48;
    v3 = *(_DWORD *)(v4 + 16);
    if ( v3 != 3 )
      goto LABEL_23;
    v5 = *((_QWORD *)this + 21);
    if ( !v5 )
      goto LABEL_48;
    v3 = *(_DWORD *)(v5 + 16);
    if ( v3 != 3 )
      goto LABEL_23;
    v6 = *((_QWORD *)this + 23);
    if ( !v6 )
      goto LABEL_48;
    v3 = *(_DWORD *)(v6 + 16);
    if ( v3 != 3 )
      goto LABEL_23;
    v7 = *((_QWORD *)this + 25);
    if ( !v7 )
      goto LABEL_48;
    v3 = *(_DWORD *)(v7 + 16);
    if ( v3 != 3 )
      goto LABEL_23;
    v8 = *((_QWORD *)this + 27);
    if ( !v8 )
      goto LABEL_48;
    v3 = *(_DWORD *)(v8 + 16);
    if ( v3 == 3 )
    {
      v9 = -96;
      do
      {
        v10 = *(_QWORD *)((char *)this + v9 + 232);
        v11 = *(_QWORD *)((char *)this + v9 + 240);
        if ( v11 )
          _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
        *(_QWORD *)((char *)this + v9 + 136) = v10;
        v12 = *(volatile signed __int32 **)((char *)this + v9 + 144);
        *(_QWORD *)((char *)this + v9 + 144) = v11;
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
        }
        v9 += 16;
      }
      while ( v9 );
      *((_BYTE *)this + 580) = 1;
      RBX::Graphics::Sky::updateIrradiance(
        (const RBX::Graphics::TextureRef *)((char *)this + 40),
        (RBX::Color4 *)((char *)this + 232),
        (RBX::Color4 *)((char *)this + 328));
      v13 = *(RBX::Graphics::EnvMapPBR **)(*(_QWORD *)(*(_QWORD *)this + 1656LL) + 968LL);
      if ( v13 )
        RBX::Graphics::EnvMapPBR::markSkyDirty(v13);
    }
    else
    {
LABEL_23:
      if ( v3 < 2 )
        goto LABEL_48;
    }
    v14 = (volatile signed __int32 *)*((_QWORD *)this + 18);
    v15 = 0;
    *(_OWORD *)((char *)this + 136) = 0;
    if ( v14 )
    {
      if ( !_InterlockedSub(v14 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        v15 = 0;
        if ( !_InterlockedSub(v14 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v14 + 24LL))(v14, 0.0);
          v15 = 0;
        }
      }
    }
    v16 = (volatile signed __int32 *)*((_QWORD *)this + 20);
    *(_OWORD *)((char *)this + 152) = v15;
    if ( v16 )
    {
      if ( !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    v17 = (volatile signed __int32 *)*((_QWORD *)this + 22);
    v18 = 0;
    *(_OWORD *)((char *)this + 168) = 0;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        v18 = 0;
        if ( !_InterlockedSub(v17 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v17 + 24LL))(v17, 0.0);
          v18 = 0;
        }
      }
    }
    v19 = (volatile signed __int32 *)*((_QWORD *)this + 24);
    *(_OWORD *)((char *)this + 184) = v18;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v20 = (volatile signed __int32 *)*((_QWORD *)this + 26);
    v21 = 0;
    *(_OWORD *)((char *)this + 200) = 0;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        v21 = 0;
        if ( !_InterlockedSub(v20 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v20 + 24LL))(v20, 0.0);
          v21 = 0;
        }
      }
    }
    v22 = (volatile signed __int32 *)*((_QWORD *)this + 28);
    *(_OWORD *)((char *)this + 216) = v21;
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
  }
LABEL_48:
  v23 = *((_DWORD *)this + 144);
  *((_DWORD *)this + 144) = v23 + 1;
  if ( v23 >= 39 )
  {
    *((_DWORD *)this + 144) = 0;
    if ( *((_DWORD *)this + 118) != 3 && *((_QWORD *)this + 66) != *((_QWORD *)this + 67) )
      RBX::Graphics::Sky::updateStarsTwinkle(this);
  }
}


// Address: 0x20b2560 | Name: _ZN3RBX8Graphics3Sky16updateIrradianceEPKNS0_10TextureRefEPN3G3D6Color4ERS6_
void __fastcall RBX::Graphics::Sky::updateIrradiance(
        const RBX::Graphics::TextureRef *pSkyBox,
        RBX::Color4 *pIrradiance,
        RBX::Color4 *average)
{
  __m128 v3; // xmm1
  __m128 *v5; // r13
  const G3D::Color4 *v6; // rax
  __m128 v7; // xmm0
  __int64 i; // rbx
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rax
  __int64 *p_info; // rax
  G3D::Color4 v11; // kr00_16
  __m128 v12; // xmm2
  __m128i v13; // xmm3
  float v14; // eax
  unsigned __int64 j; // r12
  __m128 v16; // xmm3
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  G3D::Color4 v19; // kr10_16
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  G3D::Color4 v22; // kr20_16
  __m128 v23; // [rsp+0h] [rbp-A8h] BYREF
  __m128 v24; // [rsp+10h] [rbp-98h]
  __m128 v25; // [rsp+20h] [rbp-88h]
  __m128 v26; // [rsp+30h] [rbp-78h]
  __m128 v27; // [rsp+40h] [rbp-68h]

  v5 = (__m128 *)pIrradiance;
  v6 = G3D::Color4::zero();
  v7 = *(__m128 *)v6;
  *average = *v6;
  for ( i = 0; i != 6; ++i )
  {
    px = pSkyBox[dword_58D7D0[i]].data.px;
    if ( px )
      p_info = (__int64 *)&px->info;
    else
      p_info = &qword_2AB8338;
    v11 = G3D::Color4::fromABGR(*((_DWORD *)p_info + 2));
    v3.m128_u64[0] = *(_QWORD *)&v11.b;
    v7.m128_u64[0] = *(_QWORD *)&v11.r;
    v12 = _mm_shuffle_ps(v7, v7, 229);
    v7.m128_f32[0] = v7.m128_f32[0] * v7.m128_f32[0];
    v12.m128_f32[0] = v12.m128_f32[0] * v12.m128_f32[0];
    v13 = (__m128i)v3;
    *(float *)v13.m128i_i32 = v3.m128_f32[0] * v3.m128_f32[0];
    v14 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)_mm_shuffle_ps(v3, v3, 77)));
    LODWORD(pIrradiance[i].r) = v7.m128_i32[0];
    LODWORD(pIrradiance[i].g) = v12.m128_i32[0];
    pIrradiance[i].b = v11.b * v11.b;
    pIrradiance[i].a = v14;
    v3 = _mm_add_ps(
           (__m128)_mm_unpacklo_epi64(
                     _mm_unpacklo_epi32(_mm_cvtsi32_si128(LODWORD(v14)), v13),
                     (__m128i)_mm_unpacklo_ps(v12, v7)),
           _mm_shuffle_ps(*(__m128 *)average, *(__m128 *)average, 27));
    v7 = _mm_shuffle_ps(v3, v3, 27);
    *average = (RBX::Color4)v7;
  }
  for ( j = 2; ; j += 2LL )
  {
    v26 = (__m128)v5->m128_u64[0];
    v27 = (__m128)v5->m128_u64[1];
    v24 = (__m128)v5[1].m128_u64[0];
    v25 = (__m128)v5[1].m128_u64[1];
    v16 = _mm_add_ps(_mm_shuffle_ps(v3, v3, 235), _mm_mul_ps(v26, (__m128)xmmword_3E5980));
    v17 = _mm_sub_ps(_mm_add_ps(_mm_shuffle_ps(v3, v3, 225), _mm_mul_ps(v27, (__m128)xmmword_3E5980)), v25);
    v23 = _mm_movelh_ps(_mm_sub_ps(v16, v24), v17);
    v18 = (__m128)0x41100000u;
    v19 = G3D::Color4::operator/((const G3D::Color4 *)&v23, v17.m128_f32[0]);
    v17.m128_u64[0] = *(_QWORD *)&v19.b;
    v18.m128_u64[0] = *(_QWORD *)&v19.r;
    *v5 = _mm_movelh_ps(v18, v17);
    v20 = _mm_sub_ps(_mm_add_ps((__m128)*(unsigned __int64 *)&average->b, _mm_mul_ps(v25, (__m128)xmmword_3E5980)), v27);
    v23 = _mm_movelh_ps(
            _mm_sub_ps(
              _mm_add_ps((__m128)*(unsigned __int64 *)&average->r, _mm_mul_ps(v24, (__m128)xmmword_3E5980)),
              v26),
            v20);
    v21 = (__m128)0x41100000u;
    v22 = G3D::Color4::operator/((const G3D::Color4 *)&v23, v20.m128_f32[0]);
    v20.m128_u64[0] = *(_QWORD *)&v22.b;
    v21.m128_u64[0] = *(_QWORD *)&v22.r;
    v5[1] = _mm_movelh_ps(v21, v20);
    if ( j > 5 )
      break;
    v3 = _mm_shuffle_ps(*(__m128 *)average, *(__m128 *)average, 27);
    v5 += 2;
  }
  G3D::Color4::operator/=(average, v22.b);
}


// Address: 0x20b2750 | Name: _ZN3RBX8Graphics3Sky6renderEPNS0_13DeviceContextERKNS0_12RenderCameraEbb
void __fastcall RBX::Graphics::Sky::render(
        RBX::Graphics::Sky *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderCamera *camera,
        bool envMapPass,
        bool outputLinear)
{
  float v5; // xmm8_4
  _BOOL4 v6; // ebx
  RBX::Graphics::Sky *v8; // rbp
  RBX::Profiler::Token v9; // r15
  RBX::Profiler::Token v10; // r13
  uint64_t v11; // r12
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  const char *v15; // rdx
  RBX::Graphics::ShaderManager *v16; // rsi
  G3D::Matrix4 *v17; // rsi
  __int64 v18; // rdx
  RBX::Graphics::Sky *v19; // r13
  __int128 **v20; // rbx
  unsigned __int64 v21; // r15
  G3D::Matrix4 *p_rkMatrix; // rbp
  __int128 *v23; // rax
  int v24; // xmm1_4
  float v25; // xmm0_4
  const G3D::Matrix3 *v26; // rax
  __m128 v27; // xmm0
  G3D::Matrix4 *v28; // r14
  __int128 *v29; // rax
  __int64 v30; // rdx
  RBX::Graphics::DeviceContext *v31; // rbp
  G3D::Matrix4 **v32; // rax
  volatile signed __int32 *v33; // rbx
  bool v34; // zf
  __m128 v35; // xmm0
  float v36; // xmm1_4
  float v37; // xmm2_4
  __m128 v38; // xmm3
  __int128 *v39; // rax
  __int64 v40; // rdx
  __m128 v41; // xmm0
  float v42; // xmm1_4
  float v43; // xmm2_4
  __m128 v44; // xmm3
  __int128 *v45; // rax
  __int64 v46; // rdx
  volatile signed __int32 *v47; // r14
  RBX::Graphics::ShaderManager *v48; // rsi
  const G3D::Matrix4 *v49; // rax
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm2
  __m128i v53; // xmm1
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rax
  volatile signed __int32 *v57; // rbx
  uint64_t v58; // [rsp+10h] [rbp-328h]
  float fEntry10a; // [rsp+24h] [rbp-314h]
  float fEntry10b; // [rsp+24h] [rbp-314h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-310h]
  RBX::Profiler::Token v64; // [rsp+30h] [rbp-308h]
  int v65; // [rsp+40h] [rbp-2F8h] BYREF
  char v66; // [rsp+44h] [rbp-2F4h]
  int v67; // [rsp+48h] [rbp-2F0h]
  _BOOL4 v68; // [rsp+4Ch] [rbp-2ECh]
  G3D::Matrix4 v; // [rsp+50h] [rbp-2E8h] BYREF
  G3D::Matrix4 v70; // [rsp+90h] [rbp-2A8h]
  __int128 v71; // [rsp+D0h] [rbp-268h]
  __int128 v72; // [rsp+E0h] [rbp-258h]
  G3D::Matrix3 lastCol; // [rsp+F0h] [rbp-248h] BYREF
  __int64 v74; // [rsp+118h] [rbp-220h] BYREF
  volatile signed __int32 *v75; // [rsp+120h] [rbp-218h]
  G3D::Matrix4 v76; // [rsp+128h] [rbp-210h] BYREF
  RBX::Graphics::Sky *v77; // [rsp+168h] [rbp-1D0h]
  G3D::Vector3 v78; // [rsp+170h] [rbp-1C8h] BYREF
  G3D::Matrix4 upper3x3[2]; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v80; // [rsp+200h] [rbp-138h]
  __int128 v81; // [rsp+210h] [rbp-128h]
  G3D::Matrix4 v82; // [rsp+220h] [rbp-118h] BYREF
  G3D::Matrix4 rkMatrix; // [rsp+260h] [rbp-D8h] BYREF
  G3D::Matrix4 other; // [rsp+2A0h] [rbp-98h] BYREF
  G3D::Matrix3 v85; // [rsp+2E0h] [rbp-58h] BYREF
  G3D::Vector3 v86; // 0:kr00_12.12

  v6 = envMapPass;
  v8 = this;
  if ( !(_BYTE)byte_2AD5088 && __cxa_guard_acquire(&byte_2AD5088) )
  {
    qword_2AD5080 = RBX::Profiler::getToken("Render", "Sky", -1);
    __cxa_guard_release(&byte_2AD5088);
  }
  v9 = qword_2AD5080;
  v58 = RBX::Profiler::enterRegion(qword_2AD5080);
  if ( !(_BYTE)byte_2AD5098 && __cxa_guard_acquire(&byte_2AD5098) )
  {
    qword_2AD5090 = RBX::Profiler::getToken("GPU", "Sky", -1);
    __cxa_guard_release(&byte_2AD5098);
  }
  v10 = qword_2AD5090;
  v11 = RBX::Profiler::enterRegion(qword_2AD5090);
  v65 = 4 * !v6;
  v66 = 0;
  v67 = 0;
  v12 = *(_OWORD *)&camera->view.elt[0][0];
  v13 = *(_OWORD *)&camera->view.elt[1][0];
  v14 = *(_OWORD *)&camera->view.elt[2][0];
  *(_OWORD *)&other.elt[3][0] = *(_OWORD *)&camera->view.elt[3][0];
  *(_OWORD *)&other.elt[2][0] = v14;
  *(_OWORD *)&other.elt[1][0] = v13;
  *(_OWORD *)&other.elt[0][0] = v12;
  *(_OWORD *)&v.elt[0][0] = 0;
  G3D::Matrix4::setColumn(&other, 3, (const G3D::Vector4 *)&v);
  v68 = v6;
  G3D::Matrix4::operator*(&v76, &camera->projection, &other);
  v15 = "SkyFS";
  if ( outputLinear )
    v15 = "SkyFSLinear";
  v16 = *(RBX::Graphics::ShaderManager **)(*(_QWORD *)this + 1648LL);
  *(_QWORD *)&v.elt[0][0] = "SkyVS";
  *(_QWORD *)&v.elt[0][2] = v15;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&v74, v16, (const RBX::Graphics::ShaderManager::StringRef *)&v, 2u);
  if ( v74 )
  {
    v64 = v9;
    token = v10;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 9))(context);
    LOBYTE(upper3x3[0].elt[0][2]) = 0;
    *(_QWORD *)&upper3x3[0].elt[0][0] = 0;
    LODWORD(v.elt[1][0]) = 1;
    *(_OWORD *)&v.elt[0][0] = xmmword_3EAF10;
    v17 = upper3x3;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, G3D::Matrix4 *, G3D::Matrix4 *, int *))context->_vptr$DeviceContext
     + 15))(
      context,
      upper3x3,
      &v,
      &v65);
    v19 = this;
    v20 = (__int128 **)((char *)this + 40);
    v21 = 0;
    p_rkMatrix = &rkMatrix;
    v77 = this;
    do
    {
      v23 = *v20;
      if ( !*v20 )
        v23 = &xmmword_2AB8328;
      if ( *(_QWORD *)v23 )
      {
        v24 = -1077342245;
        if ( v21 != 4 )
          v24 = 0;
        v25 = 1.5707964;
        if ( v21 != 1 )
          v25 = *(float *)&v24;
        *(_QWORD *)&rkMatrix.elt[0][0] = 0x3F80000000000000LL;
        rkMatrix.elt[0][2] = 0.0;
        G3D::Matrix3::fromAxisAngleFast((G3D::Matrix3 *)upper3x3, (const G3D::Vector3 *)p_rkMatrix, v25);
        G3D::Matrix3::Matrix3((G3D::Matrix3 *)p_rkMatrix, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, v5, 1.0);
        G3D::Matrix3::operator*((G3D::Matrix3 *)&v, (const G3D::Matrix3 *)upper3x3, (const G3D::Matrix3 *)p_rkMatrix);
        v26 = RBX::normalIdToMatrix3((RBX::NormalId)v21);
        G3D::Matrix3::operator*((G3D::Matrix3 *)&v82, (const G3D::Matrix3 *)&v, v26);
        v27 = (__m128)0x4528C000u;
        G3D::Matrix3::Matrix3((G3D::Matrix3 *)p_rkMatrix, 0.0, 0.0, 0.0, 2700.0, 0.0, 0.0, 0.0, v5, 2700.0);
        G3D::Matrix3::operator*((G3D::Matrix3 *)&v, (const G3D::Matrix3 *)&v82, (const G3D::Matrix3 *)p_rkMatrix);
        v28 = p_rkMatrix;
        v86 = G3D::Matrix3::column((const G3D::Matrix3 *)&v82, 2);
        v27.m128_i32[0] = LODWORD(v86.x);
        v27.m128_i32[1] = LODWORD(v86.y);
        _mm_storel_ps((double *)&lastCol, _mm_mul_ps(v27, (__m128)xmmword_3E8390));
        lastCol.elt[0][2] = v86.z * 2700.0;
        G3D::Matrix4::Matrix4(upper3x3, (const G3D::Matrix3 *)&v, (const G3D::Vector3 *)&lastCol);
        v = upper3x3[0];
        v70 = v76;
        *(_QWORD *)&v71 = *((_QWORD *)v77 + 43);
        DWORD2(v71) = *((_DWORD *)v77 + 88);
        HIDWORD(v71) = 1065353216;
        *(_QWORD *)&v72 = *(_QWORD *)((char *)v77 + 356);
        v19 = v77;
        DWORD2(v72) = *((_DWORD *)v77 + 91);
        HIDWORD(v72) = 1065353216;
        v29 = *v20;
        if ( !*v20 )
          v29 = &xmmword_2AB8328;
        v30 = *(_QWORD *)v29;
        *(_OWORD *)&rkMatrix.elt[0][0] = xmmword_3EB2F0;
        v31 = context;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, G3D::Matrix4 *))context->_vptr$DeviceContext
         + 13))(
          context,
          0,
          v30,
          v28);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, G3D::Matrix4 *, __int64))v31->_vptr$DeviceContext
         + 12))(
          v31,
          1,
          &v,
          160);
        v32 = (G3D::Matrix4 **)*((_QWORD *)v19 + 3);
        v17 = *v32;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, G3D::Matrix4 *, _QWORD, _QWORD, _QWORD, _QWORD))v31->_vptr$DeviceContext
         + 16))(
          v31,
          *v32,
          *((unsigned int *)v32 + 4),
          *((unsigned int *)v32 + 5),
          *((unsigned int *)v32 + 6),
          0);
        p_rkMatrix = v28;
      }
      ++v21;
      v20 += 2;
    }
    while ( v21 < 6 );
    if ( outputLinear )
    {
      v33 = v75;
      v9 = v64;
      v10 = token;
      if ( v75 )
      {
        if ( !_InterlockedSub(v75 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, G3D::Matrix4 *, __int64, G3D::Matrix4 *))(*(_QWORD *)v33 + 16LL))(
            v33,
            v17,
            v18,
            upper3x3);
          if ( !_InterlockedSub(v33 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
        }
      }
      goto LABEL_50;
    }
    v8 = v19;
    v34 = *((_BYTE *)v19 + 368) == 0;
    v9 = v64;
    v10 = token;
    if ( !v34 )
    {
      LOBYTE(upper3x3[0].elt[0][2]) = 0;
      *(_QWORD *)&upper3x3[0].elt[0][0] = 0;
      *(_OWORD *)&v.elt[0][1] = 0;
      LODWORD(v.elt[0][0]) = 15;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, G3D::Matrix4 *, G3D::Matrix4 *, int *))context->_vptr$DeviceContext
       + 15))(
        context,
        upper3x3,
        &v,
        &v65);
      v35 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)v8 + 372), (__m128)xmmword_3E8390);
      v36 = *((float *)v8 + 95);
      v37 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0];
      _mm_storel_ps((double *)&lastCol, v35);
      lastCol.elt[0][2] = v36 * 2700.0;
      fEntry10a = *((float *)v8 + 100);
      v38 = (__m128)0x3F800000u;
      v38.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)((float)(v36 * 2700.0) * (float)(v36 * 2700.0))
                        + (float)((float)(v37 * v37) + (float)(v35.m128_f32[0] * v35.m128_f32[0])));
      _mm_storel_ps((double *)upper3x3, _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v35));
      upper3x3[0].elt[0][2] = (float)(v36 * 2700.0) * v38.m128_f32[0];
      RBX::Math::getWellFormedRotForZVector((RBX::Matrix3 *)&v, (const RBX::Vector3 *)upper3x3);
      G3D::Matrix3::Matrix3((G3D::Matrix3 *)&rkMatrix, 0.0, 0.0, 0.0, fEntry10a, 0.0, 0.0, 0.0, v5, fEntry10a);
      G3D::Matrix3::operator*((G3D::Matrix3 *)upper3x3, (const G3D::Matrix3 *)&v, (const G3D::Matrix3 *)&rkMatrix);
      G3D::Matrix4::Matrix4(&v82, (const G3D::Matrix3 *)upper3x3, (const G3D::Vector3 *)&lastCol);
      v = v82;
      v70 = v76;
      v71 = *((_OWORD *)v8 + 24);
      v72 = *((_OWORD *)v8 + 24);
      v39 = (__int128 *)*((_QWORD *)v8 + 51);
      if ( !v39 )
        v39 = &xmmword_2AB8328;
      v40 = *(_QWORD *)v39;
      *(_OWORD *)&upper3x3[0].elt[0][0] = xmmword_3EB2F0;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, G3D::Matrix4 *))context->_vptr$DeviceContext
       + 13))(
        context,
        0,
        v40,
        upper3x3);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, G3D::Matrix4 *, __int64))context->_vptr$DeviceContext
       + 12))(
        context,
        1,
        &v,
        160);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
       + 16))(
        context,
        **((_QWORD **)v8 + 4),
        *(unsigned int *)(*((_QWORD *)v8 + 4) + 16LL),
        *(unsigned int *)(*((_QWORD *)v8 + 4) + 20LL),
        *(unsigned int *)(*((_QWORD *)v8 + 4) + 24LL),
        0);
      if ( *((_BYTE *)v8 + 581) )
      {
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
         + 16))(
          context,
          **((_QWORD **)v8 + 4),
          *(unsigned int *)(*((_QWORD *)v8 + 4) + 16LL),
          *(unsigned int *)(*((_QWORD *)v8 + 4) + 20LL),
          *(unsigned int *)(*((_QWORD *)v8 + 4) + 24LL),
          0);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
         + 16))(
          context,
          **((_QWORD **)v8 + 4),
          *(unsigned int *)(*((_QWORD *)v8 + 4) + 16LL),
          *(unsigned int *)(*((_QWORD *)v8 + 4) + 20LL),
          *(unsigned int *)(*((_QWORD *)v8 + 4) + 24LL),
          0);
      }
      v41 = _mm_mul_ps((__m128)*((unsigned __int64 *)v8 + 53), (__m128)xmmword_3E8390);
      v42 = *((float *)v8 + 108);
      v43 = _mm_shuffle_ps(v41, v41, 229).m128_f32[0];
      _mm_storel_ps((double *)&v78.x, v41);
      v78.z = v42 * 2700.0;
      fEntry10b = *((float *)v8 + 113);
      v44 = (__m128)0x3F800000u;
      v44.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)((float)(v42 * 2700.0) * (float)(v42 * 2700.0))
                        + (float)((float)(v43 * v43) + (float)(v41.m128_f32[0] * v41.m128_f32[0])));
      _mm_storel_ps((double *)&lastCol, _mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), v41));
      lastCol.elt[0][2] = (float)(v42 * 2700.0) * v44.m128_f32[0];
      RBX::Math::getWellFormedRotForZVector((RBX::Matrix3 *)upper3x3, (const RBX::Vector3 *)&lastCol);
      G3D::Matrix3::Matrix3(&v85, 0.0, 0.0, 0.0, fEntry10b, 0.0, 0.0, 0.0, v5, fEntry10b);
      G3D::Matrix3::operator*(&lastCol, (const G3D::Matrix3 *)upper3x3, &v85);
      G3D::Matrix4::Matrix4(&rkMatrix, &lastCol, &v78);
      upper3x3[0] = rkMatrix;
      upper3x3[1] = v76;
      v80 = *(_OWORD *)((char *)v8 + 436);
      v81 = *(_OWORD *)((char *)v8 + 436);
      v45 = (__int128 *)*((_QWORD *)v8 + 57);
      if ( !v45 )
        v45 = &xmmword_2AB8328;
      v46 = *(_QWORD *)v45;
      *(_OWORD *)&lastCol.elt[0][0] = xmmword_3EB2F0;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, G3D::Matrix3 *))context->_vptr$DeviceContext
       + 13))(
        context,
        0,
        v46,
        &lastCol);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, G3D::Matrix4 *, __int64))context->_vptr$DeviceContext
       + 12))(
        context,
        1,
        upper3x3,
        160);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
       + 16))(
        context,
        **((_QWORD **)v8 + 4),
        *(unsigned int *)(*((_QWORD *)v8 + 4) + 16LL),
        *(unsigned int *)(*((_QWORD *)v8 + 4) + 20LL),
        *(unsigned int *)(*((_QWORD *)v8 + 4) + 24LL),
        0);
    }
  }
  v47 = v75;
  if ( v75 )
  {
    if ( !_InterlockedSub(v75 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
      if ( !_InterlockedSub(v47 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    }
  }
  if ( !v68 )
  {
    v48 = *(RBX::Graphics::ShaderManager **)(*(_QWORD *)v8 + 1648LL);
    *(__m128i *)&v.elt[0][0] = _mm_unpacklo_epi64(
                                 (__m128i)(unsigned __int64)"StarsVS",
                                 (__m128i)(unsigned __int64)"StarsFS");
    RBX::Graphics::ShaderManager::getOrCreateProgram(
      upper3x3,
      v48,
      (const RBX::Graphics::ShaderManager::StringRef *)&v,
      2u);
    if ( *(_QWORD *)&upper3x3[0].elt[0][0]
      && *((_DWORD *)v8 + 118) != 3
      && (*((_QWORD *)v8 + 63) || *((_QWORD *)v8 + 69)) )
    {
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 9))(context);
      LOBYTE(v82.elt[0][2]) = 0;
      *(_QWORD *)&v82.elt[0][0] = 0;
      LODWORD(v.elt[1][0]) = 4;
      *(__m128i *)&v.elt[0][0] = _mm_load_si128((const __m128i *)&xmmword_3E83A0);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, G3D::Matrix4 *, G3D::Matrix4 *, int *))context->_vptr$DeviceContext
       + 15))(
        context,
        &v82,
        &v,
        &v65);
      v49 = G3D::Matrix4::identity();
      v50 = *(_OWORD *)&v49->elt[0][0];
      v51 = *(_OWORD *)&v49->elt[1][0];
      v52 = *(_OWORD *)&v49->elt[2][0];
      *(_OWORD *)&v.elt[3][0] = *(_OWORD *)&v49->elt[3][0];
      *(_OWORD *)&v.elt[2][0] = v52;
      *(_OWORD *)&v.elt[1][0] = v51;
      *(_OWORD *)&v.elt[0][0] = v50;
      v53 = _mm_loadu_si128((const __m128i *)v76.elt[1]);
      *(__m128i *)&v70.elt[0][0] = _mm_loadu_si128((const __m128i *)&v76);
      *(__m128i *)&v70.elt[1][0] = v53;
      *(_OWORD *)&v70.elt[2][0] = *(_OWORD *)&v76.elt[2][0];
      *(_OWORD *)&v70.elt[3][0] = *(_OWORD *)&v76.elt[3][0];
      *(G3D::Color3 *)&v71 = *G3D::Color3::white();
      HIDWORD(v71) = 1065353216;
      *(G3D::Color3 *)&v72 = *G3D::Color3::white();
      HIDWORD(v72) = 1065353216;
      v54 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 1632LL) + 72LL);
      *(__m128i *)&v82.elt[0][0] = _mm_cvtsi32_si128(1u);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, G3D::Matrix4 *))context->_vptr$DeviceContext
       + 13))(
        context,
        0,
        v54,
        &v82);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, G3D::Matrix4 *, __int64))context->_vptr$DeviceContext
       + 12))(
        context,
        1,
        &v,
        160);
      v55 = *((_QWORD *)v8 + 63);
      if ( v55 )
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
         + 16))(
          context,
          *(_QWORD *)v55,
          *(unsigned int *)(v55 + 16),
          *(unsigned int *)(v55 + 20),
          *(unsigned int *)(v55 + 24),
          0);
      if ( *((_DWORD *)v8 + 118) != 2 )
      {
        v56 = *((_QWORD *)v8 + 69);
        if ( v56 )
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
           + 16))(
            context,
            *(_QWORD *)v56,
            *(unsigned int *)(v56 + 16),
            *(unsigned int *)(v56 + 20),
            *(unsigned int *)(v56 + 24),
            0);
      }
    }
    v57 = *(volatile signed __int32 **)&upper3x3[0].elt[0][2];
    if ( *(_QWORD *)&upper3x3[0].elt[0][2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&upper3x3[0].elt[0][2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
        if ( !_InterlockedSub(v57 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
      }
    }
  }
LABEL_50:
  RBX::Profiler::leaveRegion(v10, v11);
  RBX::Profiler::leaveRegion(v9, v58);
}


// Address: 0x20b3600 | Name: _ZN3RBX8Graphics3Sky9setSkyBoxERKNS_9ContentIdES4_S4_S4_S4_S4_
void __fastcall RBX::Graphics::Sky::setSkyBox(
        RBX::Graphics::Sky *this,
        const RBX::ContentId *rt,
        const RBX::ContentId *lf,
        const RBX::ContentId *bk,
        const RBX::ContentId *ft,
        const RBX::ContentId *up,
        const RBX::ContentId *dn)
{
  RBX::Graphics::Sky::loadSkyBox(this, (RBX::Graphics::TextureRef *)((char *)this + 136), rt, lf, bk, ft, up, dn);
}


// Address: 0x20b3630 | Name: _ZN3RBX8Graphics3Sky10loadSkyBoxEPNS0_10TextureRefERKNS_9ContentIdES6_S6_S6_S6_S6_
void __fastcall RBX::Graphics::Sky::loadSkyBox(
        RBX::Graphics::Sky *this,
        RBX::Graphics::TextureRef *textures,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *rt,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *lf,
        const boost::shared_ptr<RBX::Graphics::Texture>_0 *bk,
        const RBX::ContentId *ft,
        const RBX::ContentId *up,
        const RBX::ContentId *dn)
{
  const RBX::ContentId *v11; // r15
  RBX::Graphics::TextureRef v12; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v14; // rbp
  RBX::Graphics::TextureRef v15; // xmm0
  boost::detail::sp_counted_base *v16; // rbp
  volatile signed __int32 *v17; // rbp
  RBX::Graphics::TextureRef v18; // xmm0
  boost::detail::sp_counted_base *v19; // rbp
  volatile signed __int32 *v20; // rbp
  RBX::Graphics::TextureRef v21; // xmm0
  boost::detail::sp_counted_base *v22; // rbp
  volatile signed __int32 *v23; // rbp
  RBX::Graphics::TextureRef v24; // xmm0
  boost::detail::sp_counted_base *v25; // rbp
  volatile signed __int32 *v26; // rbp
  RBX::Graphics::TextureRef v27; // xmm0
  boost::detail::sp_counted_base *v28; // rbp
  volatile signed __int32 *v29; // rbx
  char v30; // [rsp+0h] [rbp-B8h] BYREF
  char v31[13]; // [rsp+1h] [rbp-B7h] BYREF
  __int16 v32; // [rsp+Eh] [rbp-AAh]
  void *ptr; // [rsp+10h] [rbp-A8h]
  RBX::Graphics::TextureRef v34; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v35[16]; // [rsp+30h] [rbp-88h] BYREF
  void *v36; // [rsp+40h] [rbp-78h]
  char v37; // [rsp+48h] [rbp-70h]
  void *v38; // [rsp+58h] [rbp-60h]
  char v39; // [rsp+60h] [rbp-58h]
  void *v40; // [rsp+70h] [rbp-48h]
  RBX::Graphics::TextureManager::Fallback fallback[2]; // [rsp+80h] [rbp-38h]

  *(_QWORD *)fallback = ft;
  v11 = *(const RBX::ContentId **)(*(_QWORD *)this + 1632LL);
  v32 = 0;
  ptr = 0;
  v30 = 24;
  strcpy(v31, "Sky.SkyboxRt");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v35, (const std::string *)&v30);
  RBX::Graphics::TextureManager::load((RBX::Graphics::TextureManager *)&v34, v11, rt, 0, 55.0);
  v12 = v34;
  v34 = 0;
  pi = textures->data.pn.pi_;
  *textures = v12;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v14 = (volatile signed __int32 *)v34.data.pn.pi_;
  if ( v34.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v34.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  if ( (v39 & 1) != 0 )
  {
    operator delete(v40);
    if ( (v37 & 1) == 0 )
    {
LABEL_11:
      if ( (v35[0] & 1) == 0 )
        goto LABEL_12;
LABEL_82:
      operator delete(v36);
      if ( (v30 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_13;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v38);
  if ( (v35[0] & 1) != 0 )
    goto LABEL_82;
LABEL_12:
  if ( (v30 & 1) != 0 )
LABEL_13:
    operator delete(ptr);
LABEL_14:
  v32 = 0;
  ptr = 0;
  v30 = 24;
  strcpy(v31, "Sky.SkyboxUp");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v35, (const std::string *)&v30);
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v34,
    v11,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)up,
    0,
    55.0);
  v15 = v34;
  v34 = 0;
  v16 = textures[1].data.pn.pi_;
  textures[1] = v15;
  if ( v16 )
  {
    if ( !_InterlockedSub(&v16->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  v17 = (volatile signed __int32 *)v34.data.pn.pi_;
  if ( v34.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v34.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( (v39 & 1) != 0 )
  {
    operator delete(v40);
    if ( (v37 & 1) == 0 )
    {
LABEL_24:
      if ( (v35[0] & 1) == 0 )
        goto LABEL_25;
LABEL_86:
      operator delete(v36);
      if ( (v30 & 1) == 0 )
        goto LABEL_27;
      goto LABEL_26;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_24;
  }
  operator delete(v38);
  if ( (v35[0] & 1) != 0 )
    goto LABEL_86;
LABEL_25:
  if ( (v30 & 1) != 0 )
LABEL_26:
    operator delete(ptr);
LABEL_27:
  v32 = 0;
  ptr = 0;
  v30 = 24;
  strcpy(v31, "Sky.SkyboxBk");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v35, (const std::string *)&v30);
  RBX::Graphics::TextureManager::load((RBX::Graphics::TextureManager *)&v34, v11, bk, 0, 55.0);
  v18 = v34;
  v34 = 0;
  v19 = textures[2].data.pn.pi_;
  textures[2] = v18;
  if ( v19 )
  {
    if ( !_InterlockedSub(&v19->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = (volatile signed __int32 *)v34.data.pn.pi_;
  if ( v34.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v34.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  if ( (v39 & 1) != 0 )
  {
    operator delete(v40);
    if ( (v37 & 1) == 0 )
    {
LABEL_37:
      if ( (v35[0] & 1) == 0 )
        goto LABEL_38;
LABEL_90:
      operator delete(v36);
      if ( (v30 & 1) == 0 )
        goto LABEL_40;
      goto LABEL_39;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_37;
  }
  operator delete(v38);
  if ( (v35[0] & 1) != 0 )
    goto LABEL_90;
LABEL_38:
  if ( (v30 & 1) != 0 )
LABEL_39:
    operator delete(ptr);
LABEL_40:
  v32 = 0;
  ptr = 0;
  v30 = 24;
  strcpy(v31, "Sky.SkyboxLf");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v35, (const std::string *)&v30);
  RBX::Graphics::TextureManager::load((RBX::Graphics::TextureManager *)&v34, v11, lf, 0, 55.0);
  v21 = v34;
  v34 = 0;
  v22 = textures[3].data.pn.pi_;
  textures[3] = v21;
  if ( v22 )
  {
    if ( !_InterlockedSub(&v22->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  v23 = (volatile signed __int32 *)v34.data.pn.pi_;
  if ( v34.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v34.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  if ( (v39 & 1) != 0 )
  {
    operator delete(v40);
    if ( (v37 & 1) == 0 )
    {
LABEL_50:
      if ( (v35[0] & 1) == 0 )
        goto LABEL_51;
LABEL_94:
      operator delete(v36);
      if ( (v30 & 1) == 0 )
        goto LABEL_53;
      goto LABEL_52;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_50;
  }
  operator delete(v38);
  if ( (v35[0] & 1) != 0 )
    goto LABEL_94;
LABEL_51:
  if ( (v30 & 1) != 0 )
LABEL_52:
    operator delete(ptr);
LABEL_53:
  v32 = 0;
  ptr = 0;
  v30 = 24;
  strcpy(v31, "Sky.SkyboxDn");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v35, (const std::string *)&v30);
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v34,
    v11,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)dn,
    0,
    55.0);
  v24 = v34;
  v34 = 0;
  v25 = textures[4].data.pn.pi_;
  textures[4] = v24;
  if ( v25 )
  {
    if ( !_InterlockedSub(&v25->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
  v26 = (volatile signed __int32 *)v34.data.pn.pi_;
  if ( v34.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v34.data.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  if ( (v39 & 1) != 0 )
  {
    operator delete(v40);
    if ( (v37 & 1) == 0 )
    {
LABEL_63:
      if ( (v35[0] & 1) == 0 )
        goto LABEL_64;
LABEL_98:
      operator delete(v36);
      if ( (v30 & 1) == 0 )
        goto LABEL_66;
      goto LABEL_65;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_63;
  }
  operator delete(v38);
  if ( (v35[0] & 1) != 0 )
    goto LABEL_98;
LABEL_64:
  if ( (v30 & 1) != 0 )
LABEL_65:
    operator delete(ptr);
LABEL_66:
  v32 = 0;
  ptr = 0;
  v30 = 24;
  strcpy(v31, "Sky.SkyboxFt");
  RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)v35, (const std::string *)&v30);
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v34,
    v11,
    *(const boost::shared_ptr<RBX::Graphics::Texture>_0 **)fallback,
    0,
    55.0);
  v27 = v34;
  v34 = 0;
  v28 = textures[5].data.pn.pi_;
  textures[5] = v27;
  if ( v28 )
  {
    if ( !_InterlockedSub(&v28->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  v29 = (volatile signed __int32 *)v34.data.pn.pi_;
  if ( v34.data.pn.pi_ && !_InterlockedSub(&v34.data.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
    if ( !_InterlockedSub(v29 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
  }
  if ( (v39 & 1) != 0 )
  {
    operator delete(v40);
    if ( (v37 & 1) == 0 )
    {
LABEL_76:
      if ( (v35[0] & 1) == 0 )
        goto LABEL_77;
      goto LABEL_102;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_76;
  }
  operator delete(v38);
  if ( (v35[0] & 1) == 0 )
  {
LABEL_77:
    if ( (v30 & 1) == 0 )
      return;
    goto LABEL_78;
  }
LABEL_102:
  operator delete(v36);
  if ( (v30 & 1) == 0 )
    return;
LABEL_78:
  operator delete(ptr);
}


// Address: 0x20b3e90 | Name: _ZN3RBX8Graphics3Sky15setSunTextureIdERKNS_9ContentIdE
void __fastcall RBX::Graphics::Sky::setSunTextureId(RBX::Graphics::Sky *this, const RBX::ContentId *sunTextureId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  const RBX::ContentId *v6; // rsi
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+8h] [rbp-90h] BYREF
  void *ptr; // [rsp+18h] [rbp-80h]
  __int128 v12; // [rsp+20h] [rbp-78h] BYREF
  __int128 v13; // [rsp+30h] [rbp-68h]
  void *v14[2]; // [rsp+40h] [rbp-58h]
  void *v15[2]; // [rsp+50h] [rbp-48h]
  __int128 v16; // [rsp+60h] [rbp-38h]
  void *v17; // [rsp+70h] [rbp-28h]

  std::string::basic_string(&fallback, sunTextureId);
  if ( stru_2AD4FC8.value && RBX::operator==((const RBX::ContentId *)&fallback, (const RBX::ContentId *)&b) )
    std::string::operator=((soap *)&fallback, (int)&stru_2AD5010, v2, v3, v4, v5);
  *((_BYTE *)this + 581) = RBX::operator==((const RBX::ContentId *)&fallback, (const RBX::ContentId *)&b);
  v6 = *(const RBX::ContentId **)(*(_QWORD *)this + 1632LL);
  v16 = 0;
  *(_OWORD *)v15 = 0;
  *(_OWORD *)v14 = 0;
  v13 = 0;
  v17 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v12,
    v6,
    &fallback,
    (const RBX::InstanceIdentifier *)&instanceIdentifier,
    55.0);
  v7 = v12;
  v12 = 0;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 52);
  *(_OWORD *)((char *)this + 408) = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
  if ( *((_QWORD *)&v12 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( ((__int64)v14[1] & 1) == 0 )
    {
LABEL_14:
      if ( (v13 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_20;
    }
  }
  else if ( ((__int64)v14[1] & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v15[1]);
  if ( (v13 & 1) == 0 )
  {
LABEL_15:
    if ( ((__int64)fallback.px & 1) == 0 )
      return;
    goto LABEL_16;
  }
LABEL_20:
  operator delete(v14[0]);
  if ( ((__int64)fallback.px & 1) == 0 )
    return;
LABEL_16:
  operator delete(ptr);
}


// Address: 0x20b40a0 | Name: _ZN3RBX8Graphics3Sky16setMoonTextureIdERKNS_9ContentIdE
void __fastcall RBX::Graphics::Sky::setMoonTextureId(RBX::Graphics::Sky *this, const RBX::ContentId *moonTextureId)
{
  const RBX::ContentId *v3; // rsi
  __int128 v4; // xmm0
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  __int128 v7; // [rsp+0h] [rbp-78h] BYREF
  __int128 v8; // [rsp+10h] [rbp-68h]
  void *ptr[2]; // [rsp+20h] [rbp-58h]
  void *v10[2]; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h]
  void *v12; // [rsp+50h] [rbp-28h]

  v3 = *(const RBX::ContentId **)(*(_QWORD *)this + 1632LL);
  v11 = 0;
  *(_OWORD *)v10 = 0;
  *(_OWORD *)ptr = 0;
  v8 = 0;
  v12 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v7,
    v3,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)moonTextureId,
    (const RBX::InstanceIdentifier *)&instanceIdentifier,
    55.0);
  v4 = v7;
  v7 = 0;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  *(_OWORD *)((char *)this + 456) = v4;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)&v7 + 1);
  if ( *((_QWORD *)&v7 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
  if ( (v11 & 1) != 0 )
  {
    operator delete(v12);
    if ( ((__int64)ptr[1] & 1) == 0 )
    {
LABEL_11:
      if ( (v8 & 1) == 0 )
        return;
      goto LABEL_12;
    }
  }
  else if ( ((__int64)ptr[1] & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v10[1]);
  if ( (v8 & 1) == 0 )
    return;
LABEL_12:
  operator delete(ptr[0]);
}


// Address: 0x20b4210 | Name: _ZN3RBX8Graphics3Sky17setSunAngularSizeEf
void __fastcall RBX::Graphics::Sky::setSunAngularSize(RBX::Graphics::Sky *this, float a2, float size)
{
  *((float *)this + 100) = tanf(a2 * *(float *)&dword_2AD50A0) * 2700.0;
}


// Address: 0x20b4240 | Name: _ZN3RBX8Graphics3Sky18setMoonAngularSizeEf
void __fastcall RBX::Graphics::Sky::setMoonAngularSize(RBX::Graphics::Sky *this, float a2, float size)
{
  *((float *)this + 113) = tanf(a2 * *(float *)&dword_2AD50A0) * 2700.0;
}


// Address: 0x20b4270 | Name: _ZN3RBX8Graphics3Sky16setSkyBoxDefaultEv
void __fastcall RBX::Graphics::Sky::setSkyBoxDefault(RBX::Graphics::Sky *this)
{
  _BYTE v1[128]; // [rsp+0h] [rbp-158h] BYREF
  _BYTE v2[24]; // [rsp+80h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 v3; // [rsp+98h] [rbp-C0h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 v4; // [rsp+B0h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 v5; // [rsp+C8h] [rbp-90h] BYREF
  _BYTE v6[24]; // [rsp+E0h] [rbp-78h] BYREF
  _BYTE v7[96]; // [rsp+F8h] [rbp-60h] BYREF

  RBX::Sky::Sky((RBX::Sky *)v1);
  RBX::Graphics::Sky::loadSkyBox(
    this,
    (RBX::Graphics::TextureRef *)((char *)this + 136),
    &v4,
    &v3,
    &v5,
    (const RBX::ContentId *)v6,
    (const RBX::ContentId *)v2,
    (const RBX::ContentId *)v7);
  RBX::Sky::~Sky((RBX::Sky *)v1);
}


// Address: 0x20b46d0 | Name: _GLOBAL__sub_I_Sky.cpp_0
void __cdecl GLOBAL__sub_I_Sky_cpp_0()
{
  qword_2AD4F90 = (__int64)boost::system::generic_category();
  qword_2AD4F98 = (__int64)boost::system::generic_category();
  qword_2AD4FA0 = (__int64)boost::system::system_category();
  xmmword_2AD4FB0 = 0;
  qword_2AD4FC0 = 0;
  qword_2AD4FC0 = (__int64)operator new(0x30u);
  xmmword_2AD4FB0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4FC0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD4FB0, &dso_handle);
  stru_2AD4FC8.value = 0;
  stru_2AD4FC8.name = "RenderFixSun3TimesRender";
  dword_2AD4FD8 = FLog::RegisterFlag("RenderFixSun3TimesRender", &stru_2AD4FC8, FastVarType::FASTVARTYPE_STATIC);
  RBX::ContentId::ContentId((RBX::ContentId *)&b, "rbxasset://sky/sun.jpg");
  __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &b, &dso_handle);
  RBX::ContentId::ContentId((RBX::ContentId *)&stru_2AD4FF8, "rbxasset://sky/sun3.png");
  __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &stru_2AD4FF8, &dso_handle);
  RBX::ContentId::ContentId((RBX::ContentId *)&stru_2AD5010, "rbxasset://sky/sun3.jpg");
  __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &stru_2AD5010, &dso_handle);
  RBX::ContentId::ContentId((RBX::ContentId *)&dword_2AD5028, "rbxasset://sky/moon.jpg");
  __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &dword_2AD5028, &dso_handle);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD5040,
    0,
    0,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD5054,
    0,
    0xCu,
    RBX::Graphics::VertexLayout::Format::Format_Color,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
    0);
  RBX::Graphics::VertexLayout::Element::Element(
    &stru_2AD5068,
    0,
    0x10u,
    RBX::Graphics::VertexLayout::Format::Format_Float2,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
    0);
  dword_2AD50A0 = 1007614517;
}


