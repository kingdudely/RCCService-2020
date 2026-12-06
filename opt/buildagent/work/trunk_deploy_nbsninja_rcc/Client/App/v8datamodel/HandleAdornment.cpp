// Address: 0x1801dd0 | Name: _ZN3RBX15HandleAdornment9setZIndexEi
void __fastcall RBX::HandleAdornment::setZIndex(RBX::HandleAdornment *this, int value)
{
  if ( value <= 10 && this->zIndex != value )
  {
    this->zIndex = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4A9C8);
  }
}


// Address: 0x1801df0 | Name: _ZN3RBX15HandleAdornmentC2EPKc
void __fastcall RBX::HandleAdornment::HandleAdornment(RBX::HandleAdornment *this, const char *name)
{
  RBX::PVAdornment::PVAdornment(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28EF2B8;
  this->_vptr$Selectable = (int (**)(void))&off_28EF430;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EDB00;
  this->_vptr$Selectable = (int (**)(void))&off_28EDC90;
  *(_OWORD *)((char *)&this->mouseButton1UpSignal.connectionSignal.head.px + 4) = 0;
  this->mouseButton1UpSignal = 0;
  this->mouseButton1DownSignal = 0;
  this->mouseLeaveSignal = 0;
  this->mouseEnterSignal = 0;
  *(_OWORD *)&this->coordinateFrame.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->coordinateFrame.rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&this->coordinateFrame.rotation.elt[2][2] = 0x3F800000u;
  this->zIndex = -1;
  *(_WORD *)&this->alwaysOnTop = 0;
}


// Address: 0x1801ef0 | Name: _ZNK3RBX15HandleAdornment23getWorldCoordinateFrameEv
RBX::CoordinateFrame *__fastcall RBX::HandleAdornment::getWorldCoordinateFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::HandleAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *px; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v8; // rbp
  int v9; // r13d
  RBX::Reflection::ClassDescriptor *v10; // rax
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  __m128 v13; // xmm0
  __m128 v14; // xmm12
  __m128 v15; // xmm10
  __m128 v16; // xmm9
  __m128 v17; // xmm8
  __m128 v18; // xmm3
  float v19; // xmm13_4
  float v20; // xmm5_4
  float z; // xmm11_4
  __int128 v22; // xmm2
  __m128 v23; // xmm4
  __m128 v24; // xmm6
  __m128 v25; // xmm2
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v27; // xmm0
  G3D::Color4 v28; // xmm1
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  __m128 v31; // xmm0
  __m128 v32; // xmm3
  __int128 v33; // xmm0
  float b; // [rsp+0h] [rbp-1B8h]
  float a; // [rsp+4h] [rbp-1B4h]
  float v37; // [rsp+8h] [rbp-1B0h]
  float v38; // [rsp+Ch] [rbp-1ACh]
  G3D::CoordinateFrame v39; // [rsp+10h] [rbp-1A8h] BYREF
  RBX::Part v40; // [rsp+40h] [rbp-178h] BYREF
  G3D::Matrix3 rotation; // [rsp+B0h] [rbp-108h] BYREF
  __m128 v42; // [rsp+E0h] [rbp-D8h]
  __m128 r_low; // [rsp+F0h] [rbp-C8h]
  __m128 type; // [rsp+100h] [rbp-B8h]
  __m128 g_low; // [rsp+110h] [rbp-A8h]
  __m128 x_low; // [rsp+120h] [rbp-98h]
  __m128 v47; // [rsp+130h] [rbp-88h]
  __m128 v48; // [rsp+140h] [rbp-78h]
  __m128 z_low; // [rsp+150h] [rbp-68h]
  __m128 y_low; // [rsp+160h] [rbp-58h]
  __m128 v51; // [rsp+170h] [rbp-48h]
  RBX::Vector3 PartSizeUi; // 0:kr00_12.12

  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_20;
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v4 != use_count );
    px = (RBX::PartInstance *)this->adornee.px;
    if ( !px )
    {
      v9 = 0;
      goto LABEL_16;
    }
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(px);
      v27 = *(__m128 *)&CoordinateFrame->rotation.elt[0][0];
      v28 = *(G3D::Color4 *)&CoordinateFrame->rotation.elt[1][1];
      *(_OWORD *)v40.surfaceType.data = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      v40.color = v28;
      *(__m128 *)&v40.type = v27;
      G3D::Matrix3::operator*(&v39.rotation, (const G3D::Matrix3 *)&v40, &this->coordinateFrame.rotation);
      type = (__m128)(unsigned int)v40.type;
      x_low = (__m128)LODWORD(v40.gridSize.x);
      v47 = (__m128)LODWORD(this->coordinateFrame.translation.x);
      y_low = (__m128)LODWORD(this->coordinateFrame.translation.y);
      v48 = (__m128)LODWORD(v40.gridSize.y);
      z_low = (__m128)LODWORD(this->coordinateFrame.translation.z);
      v42 = (__m128)LODWORD(v40.gridSize.z);
      r_low = (__m128)LODWORD(v40.color.r);
      g_low = (__m128)LODWORD(v40.color.g);
      v51 = (__m128)*(unsigned __int64 *)&v40.surfaceType.data[1];
      b = v40.color.b;
      a = v40.color.a;
      v37 = *(float *)v40.surfaceType.data;
      v38 = *(float *)&v40.surfaceType.data[3];
      v27.m128_u64[1] = *(_QWORD *)&v39.rotation.elt[0][2];
      v29 = *(__m128 *)&v39.rotation.elt[1][1];
      rotation = v39.rotation;
      PartSizeUi = RBX::PartInstance::getPartSizeUi(px);
      v27.m128_i32[0] = LODWORD(PartSizeUi.x);
      v27.m128_i32[1] = LODWORD(PartSizeUi.y);
      v30 = (__m128)LODWORD(this->sizeRelativeOffset.x);
      v31 = _mm_shuffle_ps(v27, v27, 229);
      v30.m128_f32[0] = (float)(v30.m128_f32[0] * PartSizeUi.x) * 0.5;
      v31.m128_f32[0] = (float)(v31.m128_f32[0] * this->sizeRelativeOffset.y) * 0.5;
      v29.m128_f32[0] = (float)(PartSizeUi.z * this->sizeRelativeOffset.z) * 0.5;
      v32 = _mm_add_ps(
              _mm_sub_ps(
                _mm_add_ps(
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(v29, v29, 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v40.gridSize.y), (__m128)LODWORD(v40.color.g))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(v31, v31, 224),
                        _mm_unpacklo_ps((__m128)LODWORD(v40.gridSize.x), (__m128)LODWORD(v40.color.r))),
                      _mm_mul_ps(
                        _mm_shuffle_ps(v30, v30, 224),
                        _mm_unpacklo_ps((__m128)(unsigned int)v40.type, (__m128)LODWORD(v40.gridSize.z))))),
                  (__m128)*(unsigned __int64 *)&v40.surfaceType.data[1]),
                (__m128)*(unsigned __int64 *)&v40.surfaceType.data[1]),
              _mm_add_ps(
                v51,
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_unpacklo_ps(v48, g_low)),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_unpacklo_ps(x_low, r_low)),
                    _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), _mm_unpacklo_ps(type, v42))))));
      v29.m128_f32[0] = (float)((float)((float)((float)(v29.m128_f32[0] * *(float *)v40.surfaceType.data)
                                              + (float)((float)(v31.m128_f32[0] * v40.color.a)
                                                      + (float)(v30.m128_f32[0] * v40.color.b)))
                                      + *(float *)&v40.surfaceType.data[3])
                              - *(float *)&v40.surfaceType.data[3])
                      + (float)(v38
                              + (float)((float)(v37 * z_low.m128_f32[0])
                                      + (float)((float)(a * y_low.m128_f32[0]) + (float)(b * v47.m128_f32[0]))));
      retstr->rotation.elt[2][2] = rotation.elt[2][2];
      v33 = *(_OWORD *)&rotation.elt[0][0];
      *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&rotation.elt[1][1];
      *(_OWORD *)&retstr->rotation.elt[0][0] = v33;
      _mm_storel_ps((double *)&retstr->translation.x, v32);
      LODWORD(retstr->translation.z) = v29.m128_i32[0];
      v9 = 1;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_15;
      }
    }
    else
    {
      v8 = px->descriptor;
      v9 = 0;
      v10 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                               + 364) )
      {
        _InterlockedAdd(&pi->use_count_, 1u);
        RBX::ModelInstance::computePart(&v40, (RBX::ModelInstance *)px);
        v39 = v40.coordinateFrame;
        G3D::Matrix3::operator*(&rotation, &v39.rotation, &this->coordinateFrame.rotation);
        v11 = (__m128)LODWORD(this->coordinateFrame.translation.x);
        v12 = (__m128)LODWORD(this->coordinateFrame.translation.y);
        v13 = (__m128)LODWORD(this->coordinateFrame.translation.z);
        v14 = _mm_unpacklo_ps((__m128)LODWORD(v39.rotation.elt[0][0]), (__m128)LODWORD(v39.rotation.elt[1][0]));
        v15 = _mm_unpacklo_ps((__m128)LODWORD(v39.rotation.elt[0][1]), (__m128)LODWORD(v39.rotation.elt[1][1]));
        v16 = _mm_unpacklo_ps((__m128)LODWORD(v39.rotation.elt[0][2]), (__m128)LODWORD(v39.rotation.elt[1][2]));
        v17 = (__m128)*(unsigned __int64 *)&v39.translation.x;
        v18 = _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v16),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), v15),
                    _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v14))),
                (__m128)*(unsigned __int64 *)&v39.translation.x);
        v19 = v39.rotation.elt[2][0];
        v20 = v39.rotation.elt[2][1];
        v12.m128_f32[0] = (float)(v12.m128_f32[0] * v39.rotation.elt[2][1])
                        + (float)(v11.m128_f32[0] * v39.rotation.elt[2][0]);
        v11.m128_i32[0] = LODWORD(v39.rotation.elt[2][2]);
        z = v39.translation.z;
        v13.m128_f32[0] = (float)((float)(v13.m128_f32[0] * v39.rotation.elt[2][2]) + v12.m128_f32[0])
                        + v39.translation.z;
        retstr->rotation.elt[2][2] = rotation.elt[2][2];
        v22 = *(_OWORD *)&rotation.elt[0][0];
        *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&rotation.elt[1][1];
        *(_OWORD *)&retstr->rotation.elt[0][0] = v22;
        v23 = (__m128)LODWORD(this->sizeRelativeOffset.x);
        v24 = (__m128)LODWORD(this->sizeRelativeOffset.y);
        v25 = (__m128)LODWORD(this->sizeRelativeOffset.z);
        v23.m128_f32[0] = (float)(v23.m128_f32[0] * v40.gridSize.x) * 0.5;
        v24.m128_f32[0] = (float)(v24.m128_f32[0] * v40.gridSize.y) * 0.5;
        v25.m128_f32[0] = (float)(v25.m128_f32[0] * v40.gridSize.z) * 0.5;
        _mm_storel_ps(
          (double *)&retstr->translation.x,
          _mm_add_ps(
            _mm_sub_ps(
              _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v25, v25, 224), v16),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v15),
                    _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v14))),
                v17),
              v17),
            v18));
        retstr->translation.z = (float)((float)((float)((float)((float)(v20 * v24.m128_f32[0])
                                                              + (float)(v19 * v23.m128_f32[0]))
                                                      + (float)(v11.m128_f32[0] * v25.m128_f32[0]))
                                              + z)
                                      - z)
                              + v13.m128_f32[0];
        v9 = 1;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          v9 = 1;
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_15:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
LABEL_16:
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    if ( v9 )
      return retstr;
  }
LABEL_20:
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  return retstr;
}


// Address: 0x18025b0 | Name: _ZN3RBX15HandleAdornment7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::HandleAdornment::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::HandleAdornment *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  unsigned int v5; // eax
  char v6; // al
  bool mouseOver; // cl
  rbx::remote_signal<void ()> *p_mouseEnterSignal; // rdi
  _DWORD *px; // rax
  int v10; // ecx
  rbx::remote_signal<void ()> *p_mouseButton1UpSignal; // r14

  if ( !this->visible )
    goto LABEL_20;
  v5 = *((_DWORD *)event->px + 32);
  if ( v5 > 4 )
    goto LABEL_20;
  if ( v5 )
  {
    if ( v5 != 4 )
      goto LABEL_20;
    v6 = (*((__int64 (__fastcall **)(RBX::HandleAdornment *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$EventSource
          + 46))(
           this,
           event);
    mouseOver = this->mouseOver;
    if ( v6 )
    {
      if ( mouseOver )
        goto LABEL_11;
      this->mouseOver = 1;
      p_mouseEnterSignal = &this->mouseEnterSignal;
    }
    else
    {
      if ( !mouseOver )
        goto LABEL_11;
      this->mouseOver = 0;
      p_mouseEnterSignal = &this->mouseLeaveSignal;
    }
    rbx::signal<void ()(void)>::operator()(p_mouseEnterSignal);
  }
LABEL_11:
  px = event->px;
  v10 = *((_DWORD *)event->px + 34);
  if ( v10 == 2 )
  {
    if ( !px[32]
      && (*((unsigned __int8 (__fastcall **)(RBX::HandleAdornment *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$EventSource
          + 46))(
           this,
           event) )
    {
      p_mouseButton1UpSignal = &this->mouseButton1UpSignal;
      goto LABEL_19;
    }
  }
  else if ( !v10
         && !px[32]
         && (*((unsigned __int8 (__fastcall **)(RBX::HandleAdornment *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$EventSource
             + 46))(
              this,
              event) )
  {
    p_mouseButton1UpSignal = &this->mouseButton1DownSignal;
LABEL_19:
    rbx::signal<void ()(void)>::operator()(p_mouseButton1UpSignal);
  }
LABEL_20:
  *(_QWORD *)&retstr->response = 0;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x1802710 | Name: _ZN3RBX18BoxHandleAdornmentC2Ev
void __fastcall RBX::BoxHandleAdornment::BoxHandleAdornment(RBX::BoxHandleAdornment *this)
{
  RBX::HandleAdornment::HandleAdornment(this, "BoxHandleAdornment");
  this->_vptr$EventSource = (int (**)(void))&off_28EF598;
  this->_vptr$Selectable = (int (**)(void))&off_28EF728;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EDCE0;
  this->_vptr$Selectable = (int (**)(void))&off_28EDE70;
  *(_QWORD *)&this->boxSize.x = 0x3F8000003F800000LL;
  this->boxSize.z = 1.0;
}


// Address: 0x18027a0 | Name: _ZN3RBX18BoxHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall RBX::BoxHandleAdornment::render3dAdorn(RBX::BoxHandleAdornment *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  float v5; // xmm1_4
  float v6; // xmm0_4
  RBX::Color3 color; // [rsp+0h] [rbp-68h] BYREF
  float v8; // [rsp+Ch] [rbp-5Ch]
  __int64 v9; // [rsp+10h] [rbp-58h] BYREF
  float v10; // [rsp+18h] [rbp-50h]
  _BYTE v11[72]; // [rsp+20h] [rbp-48h] BYREF

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v4 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v4 == use_count )
        {
          if ( this->adornee.px )
          {
            *((_DWORD *)adorn + 7) = 1;
            (*((void (__fastcall **)(_BYTE *, RBX::BoxHandleAdornment *))this->_vptr$EventSource + 47))(v11, this);
            v5 = this->boxSize.z * 0.5;
            _mm_storel_ps(
              (double *)&v9,
              _mm_mul_ps((__m128)*(unsigned __int64 *)&this->boxSize.x, *(__m128 *)&stru_3EB1B0.x));
            v10 = v5;
            v6 = 1.0 - this->transparency;
            color = this->color;
            v8 = v6;
            (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, __int64 *, RBX::Color3 *, _QWORD, _QWORD))(*(_QWORD *)adorn + 192LL))(
              adorn,
              v11,
              &v9,
              &color,
              (unsigned int)this->zIndex,
              3 * (unsigned int)this->alwaysOnTop + 1);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1802900 | Name: _ZThn128_N3RBX18BoxHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::BoxHandleAdornment::render3dAdorn(
        RBX::BoxHandleAdornment *this,
        RBX::Adorn *adorn)
{
  RBX::BoxHandleAdornment::render3dAdorn((RBX::BoxHandleAdornment *)((char *)this - 128), adorn);
}


// Address: 0x1802910 | Name: _ZN3RBX18BoxHandleAdornment21isCollidingWithHandleERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::BoxHandleAdornment::isCollidingWithHandle(
        RBX::BoxHandleAdornment *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Instance *parent; // rax
  RBX::BoxHandleAdornment *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdx
  float v8; // xmm2_4
  __m128 v9; // xmm3
  float v10; // xmm1_4
  __m128 v11; // xmm0
  float z; // xmm2_4
  __m128 v13; // xmm0
  __m128d v14; // rt1
  double v16; // [rsp+0h] [rbp-178h]
  G3D::Vector3 max; // [rsp+8h] [rbp-170h] BYREF
  G3D::Vector3 min; // [rsp+18h] [rbp-160h] BYREF
  G3D::Vector3 velocity; // [rsp+28h] [rbp-150h] BYREF
  G3D::Vector3 location; // [rsp+38h] [rbp-140h] BYREF
  RBX::RbxRay v21; // [rsp+48h] [rbp-130h] BYREF
  RBX::RbxRay r; // [rsp+60h] [rbp-118h] BYREF
  G3D::CoordinateFrame v23; // [rsp+78h] [rbp-100h] BYREF
  G3D::Box box; // [rsp+A8h] [rbp-D0h] BYREF

  if ( !this )
    return 0;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v3 = (RBX::BoxHandleAdornment *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v3 = this;
  }
  descriptor = v3->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v3)->px;
    if ( px )
    {
      RBX::MouseCommand::getUnitMouseRay(&r, inputObject, (RBX::ICameraOwner *)&px[2].parent);
      (*((void (__fastcall **)(G3D::CoordinateFrame *, RBX::BoxHandleAdornment *))this->_vptr$EventSource + 47))(
        &v23,
        this);
      G3D::CoordinateFrame::toObjectSpace(&v21, &v23, &r);
      *(_QWORD *)&location.x = 0;
      location.z = 0.0;
      v8 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v21.m_direction.x, 229).m128i_i32;
      v9 = (__m128)0x3F800000u;
      v9.m128_f32[0] = 1.0
                     / fsqrt(
                         (float)(v21.m_direction.z * v21.m_direction.z)
                       + (float)((float)(v8 * v8) + (float)(v21.m_direction.x * v21.m_direction.x)));
      v10 = v21.m_direction.z * v9.m128_f32[0];
      _mm_storel_ps(
        (double *)&velocity.x,
        _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)&v21.m_direction.x));
      velocity.z = v10;
      v11 = (__m128)*(unsigned __int64 *)&this->boxSize.x;
      z = this->boxSize.z;
      _mm_storel_ps((double *)&min.x, _mm_mul_ps((__m128)xmmword_3E7670, v11));
      min.z = -0.5 * z;
      v13 = _mm_mul_ps(v11, *(__m128 *)&stru_3EB1B0.x);
      _mm_storel_ps((double *)&max.x, v13);
      max.z = z * 0.5;
      G3D::Box::Box(&box, &min, &max);
      v16 = G3D::CollisionDetection::collisionTimeForMovingPointFixedBox(
              &v21.m_origin,
              &velocity,
              &box,
              &location,
              &stru_2AD5994);
      *(double *)v13.m128_u64 = G3D::inf();
      v14.m128d_f64[0] = v16;
      return *(_OWORD *)&_mm_cmpneq_sd((__m128d)v13, v14) & 1;
    }
    return 0;
  }
  return v5;
}


// Address: 0x1802b00 | Name: _ZN3RBX19ConeHandleAdornment9setRadiusEf
void __fastcall RBX::ConeHandleAdornment::setRadius(RBX::ConeHandleAdornment *this, float a2, float value)
{
  if ( this->radius != a2 )
  {
    this->radius = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4AAD0);
  }
}


// Address: 0x1802b30 | Name: _ZN3RBX19ConeHandleAdornment9setHeightEf
void __fastcall RBX::ConeHandleAdornment::setHeight(RBX::ConeHandleAdornment *this, float a2, float value)
{
  if ( this->height != a2 )
  {
    this->height = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4AB28);
  }
}


// Address: 0x1802b60 | Name: _ZN3RBX19ConeHandleAdornmentC2Ev
void __fastcall RBX::ConeHandleAdornment::ConeHandleAdornment(RBX::ConeHandleAdornment *this)
{
  RBX::HandleAdornment::HandleAdornment(this, "ConeHandleAdornment");
  this->_vptr$EventSource = (int (**)(void))&off_28EF898;
  this->_vptr$Selectable = (int (**)(void))&off_28EFA28;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EDEC0;
  this->_vptr$Selectable = (int (**)(void))&off_28EE050;
  *(_QWORD *)&this->radius = 0x400000003F000000LL;
}


// Address: 0x1802be0 | Name: _ZNK3RBX19ConeHandleAdornment23getWorldCoordinateFrameEv
RBX::CoordinateFrame *__fastcall RBX::ConeHandleAdornment::getWorldCoordinateFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::ConeHandleAdornment *this)
{
  __m128 v2; // xmm3
  float v3; // xmm0_4
  __int128 v4; // xmm1
  RBX::CoordinateFrame v6; // [rsp+0h] [rbp-C8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-98h] BYREF
  double v8; // [rsp+54h] [rbp-74h] BYREF
  float v9; // [rsp+5Ch] [rbp-6Ch]
  G3D::Matrix3 v10; // [rsp+68h] [rbp-60h] BYREF
  G3D::Matrix3 v11; // [rsp+90h] [rbp-38h] BYREF

  RBX::HandleAdornment::getWorldCoordinateFrame(&v6, this);
  G3D::Matrix3::fromEulerAnglesXYZ(&v10, 0.0, 1.5707951, 0.0);
  rkMatrix = v10;
  _mm_storel_ps(&v8, (__m128)0LL);
  v9 = 0.0;
  G3D::Matrix3::operator*(&v11, &v6.rotation, &rkMatrix);
  v2 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&v6.translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps((__m128)LODWORD(v9), (__m128)LODWORD(v9), 224),
             _mm_unpacklo_ps((__m128)LODWORD(v6.rotation.elt[0][2]), (__m128)LODWORD(v6.rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)HIDWORD(v8), (__m128)HIDWORD(v8), 224),
               _mm_unpacklo_ps((__m128)LODWORD(v6.rotation.elt[0][1]), (__m128)LODWORD(v6.rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v8), (__m128)LODWORD(v8), 224),
               _mm_unpacklo_ps((__m128)LODWORD(v6.rotation.elt[0][0]), (__m128)LODWORD(v6.rotation.elt[1][0]))))));
  v3 = (float)((float)(v9 * v6.rotation.elt[2][2])
             + (float)((float)(*((float *)&v8 + 1) * v6.rotation.elt[2][1])
                     + (float)(*(float *)&v8 * v6.rotation.elt[2][0])))
     + v6.translation.z;
  retstr->rotation.elt[2][2] = v11.elt[2][2];
  v4 = *(_OWORD *)&v11.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v11.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v4;
  _mm_storel_ps((double *)&retstr->translation.x, v2);
  retstr->translation.z = v3;
  return retstr;
}


// Address: 0x1802d20 | Name: _ZN3RBX19ConeHandleAdornment21isCollidingWithHandleERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::ConeHandleAdornment::isCollidingWithHandle(
        RBX::ConeHandleAdornment *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Instance *parent; // rax
  RBX::ConeHandleAdornment *v3; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  bool v5; // bl
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ICameraOwner *px; // rbx
  const RBX::Camera *v8; // rax
  const RBX::CoordinateFrame *v9; // rax
  __m128 v10; // xmm3
  __m128 v11; // xmm9
  float v12; // xmm5_4
  __m128i v13; // xmm8
  __m128 v14; // xmm4
  __m128 v15; // xmm2
  __m128 v16; // xmm11
  __m128 v17; // xmm5
  __m128 v18; // xmm0
  __m128 v19; // xmm6
  __m128 v20; // xmm5
  __m128 v21; // xmm1
  __m128 v22; // xmm6
  __m128 radius_low; // xmm0
  __m128 v24; // xmm4
  __m128 v25; // xmm1
  __m128 v26; // xmm4
  __m128 height_low; // xmm0
  __m128 v28; // xmm3
  __m128 v29; // xmm1
  __m128 v30; // xmm0
  float v31; // xmm7_4
  float v32; // xmm7_4
  float v33; // xmm5_4
  float v34; // xmm7_4
  __m128 v35; // xmm3
  __m128 v37; // xmm3
  __m128 v38; // xmm3
  G3D::Vector3 v39; // [rsp+0h] [rbp-248h] BYREF
  G3D::Vector3 edge2; // [rsp+10h] [rbp-238h] BYREF
  float v41; // [rsp+1Ch] [rbp-22Ch]
  _DWORD v42[9]; // [rsp+20h] [rbp-228h] BYREF
  G3D::Vector3 point; // [rsp+44h] [rbp-204h] BYREF
  __m128i v44; // [rsp+50h] [rbp-1F8h]
  G3D::Vector3 direction; // [rsp+68h] [rbp-1E0h] BYREF
  G3D::Vector3 v2; // [rsp+78h] [rbp-1D0h] BYREF
  G3D::Vector3 v1; // [rsp+88h] [rbp-1C0h] BYREF
  G3D::Vector3 v0; // [rsp+98h] [rbp-1B0h] BYREF
  RBX::RbxRay v49; // [rsp+A8h] [rbp-1A0h] BYREF
  __m128 x_low; // [rsp+C0h] [rbp-188h]
  __m128 v51; // [rsp+D0h] [rbp-178h]
  __m128 v52; // [rsp+E0h] [rbp-168h]
  __m128 v53; // [rsp+F0h] [rbp-158h]
  __m128 v54; // [rsp+100h] [rbp-148h]
  __m128 v55; // [rsp+110h] [rbp-138h]
  __m128 v56; // [rsp+120h] [rbp-128h]
  G3D::Triangle v57; // [rsp+138h] [rbp-110h] BYREF
  G3D::Ray v58; // [rsp+1C0h] [rbp-88h] BYREF

  if ( !this )
    return 0;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v3 = (RBX::ConeHandleAdornment *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v3 = this;
  }
  descriptor = v3->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v5;
  px = (RBX::ICameraOwner *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v3)->px;
  if ( !px )
    return 0;
  RBX::MouseCommand::getUnitMouseRay(&v49, inputObject, px + 43);
  v8 = (const RBX::Camera *)(*((__int64 (__fastcall **)(RBX::ICameraOwner *))px->_vptr$ICameraOwner + 49))(px);
  v9 = RBX::Camera::coordinateFrame(v8);
  G3D::CoordinateFrame::lookRay((G3D::Ray *)&v57, v9);
  x_low = (__m128)LODWORD(v57._vertex[1].x);
  v44 = (__m128i)*(unsigned __int64 *)&v57._vertex[1].y;
  (*((void (__fastcall **)(_DWORD *, RBX::ConeHandleAdornment *))this->_vptr$EventSource + 47))(v42, this);
  v10 = 0;
  v11 = (__m128)_mm_loadl_epi64((const __m128i *)&point);
  v12 = *(float *)_mm_shuffle_epi32((__m128i)v11, 229).m128i_i32;
  v13 = _mm_cvtsi32_si128(LODWORD(point.z));
  v14 = (__m128)_mm_unpacklo_epi32(v13, (__m128i)v11);
  v10.m128_f32[0] = (float)((float)((float)(0.0 * *(float *)&v42[5])
                                  + (float)((float)(*(float *)&v42[4] * 0.0) + *(float *)&v42[3]))
                          + v12)
                  - v12;
  v15 = _mm_sub_ps(
          _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)v42[8], (__m128)v42[2]), (__m128)0LL),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps((__m128)v42[7], (__m128)v42[1]), (__m128)0LL),
                _mm_unpacklo_ps((__m128)v42[6], (__m128)v42[0]))),
            v14),
          v14);
  v16 = _mm_shuffle_ps(v15, v15, 229);
  v17 = (__m128)_mm_shuffle_epi32(v44, 229);
  v56 = v17;
  v17.m128_f32[0] = (float)(v17.m128_f32[0] * v15.m128_f32[0])
                  + (float)((float)(*(float *)v44.m128i_i32 * v10.m128_f32[0])
                          + (float)(x_low.m128_f32[0] * v16.m128_f32[0]));
  v18 = _mm_unpacklo_ps(v10, v15);
  v19 = x_low;
  v19.m128_f32[0] = x_low.m128_f32[0] - (float)(v16.m128_f32[0] * v17.m128_f32[0]);
  v51 = v19;
  v52 = _mm_sub_ps((__m128)v44, _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v18));
  v53 = _mm_shuffle_ps(v52, v52, 229);
  v20 = _mm_sub_ps(_mm_mul_ps(v15, v52), _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v19, v53, 0), v53, 226), v18));
  v21 = v10;
  v21.m128_f32[0] = (float)(v10.m128_f32[0] * v19.m128_f32[0]) - (float)(v16.m128_f32[0] * v52.m128_f32[0]);
  v19.m128_f32[0] = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  v18.m128_f32[0] = fsqrt(
                      (float)(v21.m128_f32[0] * v21.m128_f32[0])
                    + (float)((float)(v19.m128_f32[0] * v19.m128_f32[0]) + (float)(v20.m128_f32[0] * v20.m128_f32[0])));
  v22 = (__m128)0x3F800000u;
  v22.m128_f32[0] = 1.0 / v18.m128_f32[0];
  v21.m128_f32[0] = v21.m128_f32[0] * (float)(1.0 / v18.m128_f32[0]);
  radius_low = (__m128)LODWORD(this->radius);
  v24 = v21;
  v24.m128_f32[0] = v21.m128_f32[0] * radius_low.m128_f32[0];
  v55 = v24;
  v25 = _mm_mul_ps(_mm_shuffle_ps(radius_low, radius_low, 224), _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v20));
  v54 = v25;
  _mm_storel_ps((double *)&v0.x, _mm_sub_ps(v11, v25));
  v0.z = *(float *)v13.m128i_i32 - v24.m128_f32[0];
  _mm_storel_ps((double *)&v1.x, _mm_add_ps(v11, v25));
  v1.z = *(float *)v13.m128i_i32 + v24.m128_f32[0];
  v26 = (__m128)0x3F800000u;
  v26.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v15.m128_f32[0] * v15.m128_f32[0])
                    + (float)((float)(v10.m128_f32[0] * v10.m128_f32[0]) + (float)(v16.m128_f32[0] * v16.m128_f32[0])));
  height_low = (__m128)LODWORD(this->height);
  _mm_storel_ps(
    (double *)&v2.x,
    _mm_add_ps(
      _mm_mul_ps(
        _mm_shuffle_ps(height_low, height_low, 224),
        _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), _mm_shuffle_ps(_mm_shuffle_ps(v10, v16, 0), v16, 226))),
      v11));
  v2.z = (float)((float)(v15.m128_f32[0] * v26.m128_f32[0]) * height_low.m128_f32[0]) + *(float *)v13.m128i_i32;
  v15.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v49.m_direction.x, 229).m128i_i32;
  v28 = (__m128)0x3F800000u;
  v28.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v49.m_direction.z * v49.m_direction.z)
                    + (float)((float)(v15.m128_f32[0] * v15.m128_f32[0]) + (float)(v49.m_direction.x * v49.m_direction.x)));
  v25.m128_f32[0] = v49.m_direction.z * v28.m128_f32[0];
  _mm_storel_ps(
    (double *)&direction.x,
    _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), (__m128)*(unsigned __int64 *)&v49.m_direction.x));
  LODWORD(direction.z) = v25.m128_i32[0];
  G3D::Triangle::Triangle(&v57, &v0, &v1, &v2);
  memset(&v58, 0, 36);
  G3D::Ray::set(&v58, &v49.m_origin, &direction);
  v29 = (__m128)*(unsigned __int64 *)&v57._vertex[0].x;
  v15.m128_i32[0] = LODWORD(v57._vertex[0].z);
  v28.m128_f32[0] = v57._vertex[1].z - v57._vertex[0].z;
  _mm_storel_ps(
    (double *)&v39.x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&v57._vertex[1].x, (__m128)*(unsigned __int64 *)&v57._vertex[0].x));
  LODWORD(v39.z) = v28.m128_i32[0];
  v30 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v57._vertex[2].x, v29);
  v29.m128_f32[0] = v57._vertex[2].z - v15.m128_f32[0];
  _mm_storel_ps((double *)&edge2.x, v30);
  LODWORD(edge2.z) = v29.m128_i32[0];
  v41 = G3D::Ray::intersectionTime(&v58, v57._vertex, &v57._vertex[1], &v57._vertex[2], &v39, &edge2);
  G3D::finf();
  v30.m128_f32[0] = fsqrt(
                      (float)(v53.m128_f32[0] * v53.m128_f32[0])
                    + (float)((float)(v52.m128_f32[0] * v52.m128_f32[0]) + (float)(v51.m128_f32[0] * v51.m128_f32[0])));
  v31 = v51.m128_f32[0] * (float)(1.0 / v30.m128_f32[0]);
  v22.m128_f32[0] = v52.m128_f32[0] * (float)(1.0 / v30.m128_f32[0]);
  v29.m128_f32[0] = (float)(1.0 / v30.m128_f32[0]) * v53.m128_f32[0];
  v30.m128_f32[0] = (float)(v56.m128_f32[0] * v29.m128_f32[0])
                  + (float)((float)(*(float *)v44.m128i_i32 * v22.m128_f32[0]) + (float)(x_low.m128_f32[0] * v31));
  v32 = v31 * v30.m128_f32[0];
  v22.m128_f32[0] = v22.m128_f32[0] * v30.m128_f32[0];
  v30.m128_f32[0] = v30.m128_f32[0] * v29.m128_f32[0];
  v29.m128_f32[0] = fsqrt(
                      (float)((float)(v56.m128_f32[0] - v30.m128_f32[0]) * (float)(v56.m128_f32[0] - v30.m128_f32[0]))
                    + (float)((float)((float)(*(float *)v44.m128i_i32 - v22.m128_f32[0])
                                    * (float)(*(float *)v44.m128i_i32 - v22.m128_f32[0]))
                            + (float)((float)(x_low.m128_f32[0] - v32) * (float)(x_low.m128_f32[0] - v32))));
  v33 = (float)(x_low.m128_f32[0] - v32) * (float)(1.0 / v29.m128_f32[0]);
  v22.m128_f32[0] = (float)(*(float *)v44.m128i_i32 - v22.m128_f32[0]) * (float)(1.0 / v29.m128_f32[0]);
  v30.m128_f32[0] = (float)(1.0 / v29.m128_f32[0]) * (float)(v56.m128_f32[0] - v30.m128_f32[0]);
  v29.m128_f32[0] = _mm_shuffle_ps(v54, v54, 229).m128_f32[0];
  v15.m128_f32[0] = fsqrt(
                      (float)(v55.m128_f32[0] * v55.m128_f32[0])
                    + (float)((float)(v29.m128_f32[0] * v29.m128_f32[0]) + (float)(v54.m128_f32[0] * v54.m128_f32[0])));
  v34 = v54.m128_f32[0] * (float)(1.0 / v15.m128_f32[0]);
  v29.m128_f32[0] = v29.m128_f32[0] * (float)(1.0 / v15.m128_f32[0]);
  v28.m128_f32[0] = (float)(1.0 / v15.m128_f32[0]) * v55.m128_f32[0];
  v15.m128_f32[0] = (float)(v28.m128_f32[0] * v30.m128_f32[0])
                  + (float)((float)(v29.m128_f32[0] * v22.m128_f32[0]) + (float)(v34 * v33));
  v58.m_origin.x = -(float)(v33 - (float)(v34 * v15.m128_f32[0]));
  v58.m_origin.y = -(float)(v22.m128_f32[0] - (float)(v29.m128_f32[0] * v15.m128_f32[0]));
  v58.m_origin.z = -(float)(v30.m128_f32[0] - (float)(v15.m128_f32[0] * v28.m128_f32[0]));
  *(_QWORD *)&v39.x = 0;
  v39.z = 0.0;
  v15.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v49.m_direction.x, 229).m128i_i32;
  v35 = (__m128)0x3F800000u;
  v35.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v49.m_direction.z * v49.m_direction.z)
                    + (float)((float)(v15.m128_f32[0] * v15.m128_f32[0]) + (float)(v49.m_direction.x * v49.m_direction.x)));
  v29.m128_f32[0] = v49.m_direction.z * v35.m128_f32[0];
  _mm_storel_ps(
    (double *)&edge2.x,
    _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), (__m128)*(unsigned __int64 *)&v49.m_direction.x));
  LODWORD(edge2.z) = v29.m128_i32[0];
  G3D::Plane::Plane((G3D::Plane *)&v57, &v58.m_origin, &point);
  G3D::CollisionDetection::collisionTimeForMovingPointFixedPlane(
    &v49.m_origin,
    &edge2,
    (const G3D::Plane *)&v57,
    &v39,
    &stru_2AD5994);
  *(double *)v44.m128i_i64 = v41;
  v5 = 1;
  if ( G3D::inf() == *(double *)v44.m128i_i64 )
  {
    if ( v39.x < INFINITY || v39.y < INFINITY || v39.z < INFINITY )
    {
      v37 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(point.x), (__m128)LODWORD(point.z)),
              _mm_unpacklo_ps((__m128)LODWORD(v39.x), (__m128)LODWORD(v39.z)));
      v38 = _mm_mul_ps(v37, v37);
      return this->radius >= fsqrt(
                               _mm_shuffle_ps(v38, v38, 229).m128_f32[0]
                             + (float)((float)((float)(point.y - v39.y) * (float)(point.y - v39.y)) + v38.m128_f32[0]));
    }
    return 0;
  }
  return v5;
}


// Address: 0x1803490 | Name: _ZN3RBX19ConeHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall RBX::ConeHandleAdornment::render3dAdorn(RBX::ConeHandleAdornment *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  float radius; // xmm0_4
  float v6; // xmm2_4
  float height; // xmm1_4
  RBX::Color3 color; // [rsp+0h] [rbp-58h] BYREF
  float v9; // [rsp+Ch] [rbp-4Ch]
  _BYTE v10[72]; // [rsp+10h] [rbp-48h] BYREF

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v4 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v4 == use_count )
        {
          if ( this->adornee.px )
          {
            *((_DWORD *)adorn + 7) = 1;
            (*((void (__fastcall **)(_BYTE *, RBX::ConeHandleAdornment *))this->_vptr$EventSource + 47))(v10, this);
            radius = this->radius;
            v6 = 1.0 - this->transparency;
            height = this->height;
            color = this->color;
            v9 = v6;
            (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, _QWORD, RBX::Color3 *, _QWORD, _QWORD, float, float))(*(_QWORD *)adorn + 248LL))(
              adorn,
              v10,
              0,
              &color,
              (unsigned int)this->zIndex,
              3 * (unsigned int)this->alwaysOnTop + 1,
              radius,
              height);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x18035e0 | Name: _ZThn128_N3RBX19ConeHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ConeHandleAdornment::render3dAdorn(
        RBX::ConeHandleAdornment *this,
        RBX::Adorn *adorn)
{
  RBX::ConeHandleAdornment::render3dAdorn((RBX::ConeHandleAdornment *)((char *)this - 128), adorn);
}


// Address: 0x18035f0 | Name: _ZN3RBX23CylinderHandleAdornment9setRadiusEf
void __fastcall RBX::CylinderHandleAdornment::setRadius(RBX::CylinderHandleAdornment *this, float a2, float value)
{
  if ( this->radius != a2 )
  {
    this->radius = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4AB80);
  }
}


// Address: 0x1803620 | Name: _ZN3RBX23CylinderHandleAdornment9setHeightEf
void __fastcall RBX::CylinderHandleAdornment::setHeight(RBX::CylinderHandleAdornment *this, float a2, float value)
{
  if ( this->height != a2 )
  {
    this->height = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4ABD8);
  }
}


// Address: 0x1803650 | Name: _ZN3RBX23CylinderHandleAdornmentC2Ev
void __fastcall RBX::CylinderHandleAdornment::CylinderHandleAdornment(RBX::CylinderHandleAdornment *this)
{
  RBX::HandleAdornment::HandleAdornment(this, "CylinderHandleAdornment");
  this->_vptr$EventSource = (int (**)(void))&off_28EFB98;
  this->_vptr$Selectable = (int (**)(void))&off_28EFD28;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EE0A0;
  this->_vptr$Selectable = (int (**)(void))&off_28EE230;
  *(_QWORD *)&this->radius = 0x3F8000003F800000LL;
}


// Address: 0x18036d0 | Name: _ZNK3RBX23CylinderHandleAdornment23getWorldCoordinateFrameEv
RBX::CoordinateFrame *__fastcall RBX::CylinderHandleAdornment::getWorldCoordinateFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::CylinderHandleAdornment *this)
{
  __m128 v2; // xmm3
  float v3; // xmm0_4
  __int128 v4; // xmm1
  RBX::CoordinateFrame v6; // [rsp+0h] [rbp-C8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-98h] BYREF
  double v8; // [rsp+54h] [rbp-74h] BYREF
  float v9; // [rsp+5Ch] [rbp-6Ch]
  G3D::Matrix3 v10; // [rsp+68h] [rbp-60h] BYREF
  G3D::Matrix3 v11; // [rsp+90h] [rbp-38h] BYREF

  RBX::HandleAdornment::getWorldCoordinateFrame(&v6, this);
  G3D::Matrix3::fromEulerAnglesXYZ(&v10, 0.0, 1.5707951, 0.0);
  rkMatrix = v10;
  _mm_storel_ps(&v8, (__m128)0LL);
  v9 = 0.0;
  G3D::Matrix3::operator*(&v11, &v6.rotation, &rkMatrix);
  v2 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&v6.translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps((__m128)LODWORD(v9), (__m128)LODWORD(v9), 224),
             _mm_unpacklo_ps((__m128)LODWORD(v6.rotation.elt[0][2]), (__m128)LODWORD(v6.rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)HIDWORD(v8), (__m128)HIDWORD(v8), 224),
               _mm_unpacklo_ps((__m128)LODWORD(v6.rotation.elt[0][1]), (__m128)LODWORD(v6.rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v8), (__m128)LODWORD(v8), 224),
               _mm_unpacklo_ps((__m128)LODWORD(v6.rotation.elt[0][0]), (__m128)LODWORD(v6.rotation.elt[1][0]))))));
  v3 = (float)((float)(v9 * v6.rotation.elt[2][2])
             + (float)((float)(*((float *)&v8 + 1) * v6.rotation.elt[2][1])
                     + (float)(*(float *)&v8 * v6.rotation.elt[2][0])))
     + v6.translation.z;
  retstr->rotation.elt[2][2] = v11.elt[2][2];
  v4 = *(_OWORD *)&v11.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v11.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v4;
  _mm_storel_ps((double *)&retstr->translation.x, v2);
  retstr->translation.z = v3;
  return retstr;
}


// Address: 0x1803810 | Name: _ZN3RBX23CylinderHandleAdornment21isCollidingWithHandleERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::CylinderHandleAdornment::isCollidingWithHandle(
        RBX::CylinderHandleAdornment *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Instance *parent; // rax
  RBX::CylinderHandleAdornment *rbx3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  bool v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ICameraOwner *px; // rbx
  const RBX::Camera *v8; // rax
  const RBX::CoordinateFrame *v9; // rax
  __m128 v10; // xmm2
  __m128 v11; // xmm5
  __m128 v12; // xmm6
  __m128 v13; // xmm0
  __m128 v14; // xmm14
  __m128 v15; // xmm7
  __m128 v16; // xmm11
  float v17; // xmm8_4
  float v18; // xmm3_4
  __m128 v19; // xmm6
  __m128 v20; // xmm6
  __m128 v21; // xmm3
  __m128 v22; // xmm12
  __m128 v23; // xmm5
  __m128 v24; // xmm4
  __m128 v25; // xmm7
  __m128 v26; // xmm3
  __m128 v27; // xmm3
  __m128 radius_low; // xmm0
  __m128 v29; // xmm7
  __m128 height_low; // xmm0
  __m128 v31; // xmm0
  __m128 v32; // xmm7
  __m128 v33; // xmm3
  __m128 v34; // xmm9
  float v35; // xmm1_4
  __m128 v36; // xmm6
  float v37; // xmm1_4
  float v38; // xmm1_4
  float v39; // xmm10_4
  float v40; // xmm4_4
  float v41; // xmm10_4
  __m128 v42; // xmm4
  float v43; // xmm8_4
  float v44; // xmm5_4
  float v45; // xmm5_4
  float v46; // xmm1_4
  float v47; // xmm5_4
  __m128 v48; // xmm3
  float v49; // xmm1_4
  __m128 v50; // xmm1
  __m128 v51; // xmm1
  __m128 v52; // xmm0
  __m128 v53; // xmm0
  G3D::Vector3 v55; // [rsp+0h] [rbp-1A8h] BYREF
  G3D::Vector3 v1; // [rsp+10h] [rbp-198h] BYREF
  __m128 x_low; // [rsp+20h] [rbp-188h]
  G3D::Vector3 v0; // [rsp+38h] [rbp-170h] BYREF
  G3D::Vector3 v3; // [rsp+48h] [rbp-160h] BYREF
  G3D::Vector3 v60; // [rsp+58h] [rbp-150h] BYREF
  G3D::Vector3 point; // [rsp+68h] [rbp-140h] BYREF
  G3D::Plane velocity; // [rsp+78h] [rbp-130h] BYREF
  RBX::RbxRay v63; // [rsp+88h] [rbp-120h] BYREF
  __m128 v64; // [rsp+A0h] [rbp-108h]
  __m128 v65; // [rsp+B0h] [rbp-F8h]
  __m128i v66; // [rsp+C0h] [rbp-E8h]
  G3D::Vector3 location; // [rsp+D8h] [rbp-D0h] BYREF
  G3D::Ray v68; // [rsp+E8h] [rbp-C0h] BYREF
  __m128 v69; // [rsp+140h] [rbp-68h]
  __m128 v70; // [rsp+150h] [rbp-58h]
  __m128 v71; // [rsp+160h] [rbp-48h]
  __m128 v72; // [rsp+170h] [rbp-38h]

  if ( !this )
    return 0;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      rbx3 = (RBX::CylinderHandleAdornment *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    rbx3 = this;
  }
  descriptor = rbx3->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = (RBX::ICameraOwner *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)rbx3)->px;
    if ( !px )
      return 0;
    RBX::MouseCommand::getUnitMouseRay(&v63, inputObject, px + 43);
    v8 = (const RBX::Camera *)(*((__int64 (__fastcall **)(RBX::ICameraOwner *))px->_vptr$ICameraOwner + 49))(px);
    v9 = RBX::Camera::coordinateFrame(v8);
    G3D::CoordinateFrame::lookRay(&v68, v9);
    x_low = (__m128)LODWORD(v68.m_direction.x);
    v66 = (__m128i)*(unsigned __int64 *)&v68.m_direction.y;
    (*((void (__fastcall **)(G3D::Ray *, RBX::CylinderHandleAdornment *))this->_vptr$EventSource + 47))(&v68, this);
    v10 = 0;
    v11 = _mm_sub_ps(
            _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v68.m_origin.z), (__m128)LODWORD(v68.m_direction.z)),
                  (__m128)0LL),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(v68.m_origin.y), (__m128)LODWORD(v68.m_direction.y)),
                    (__m128)0LL),
                  _mm_unpacklo_ps((__m128)LODWORD(v68.m_origin.x), (__m128)LODWORD(v68.m_direction.x)))),
              (__m128)*(unsigned __int64 *)&v68.classification),
            (__m128)*(unsigned __int64 *)&v68.classification);
    v10.m128_f32[0] = (float)((float)((float)(0.0 * v68.m_invDirection.z)
                                    + (float)((float)(v68.m_invDirection.y * 0.0) + v68.m_invDirection.x))
                            + v68.jbyi)
                    - v68.jbyi;
    v12 = _mm_shuffle_ps(v11, v11, 229);
    v13 = (__m128)_mm_shuffle_epi32(v66, 229);
    v13.m128_f32[0] = (float)(v13.m128_f32[0] * v10.m128_f32[0])
                    + (float)((float)(*(float *)v66.m128i_i32 * v12.m128_f32[0])
                            + (float)(x_low.m128_f32[0] * v11.m128_f32[0]));
    v14 = _mm_shuffle_ps(_mm_shuffle_ps(v10, v12, 0), v12, 226);
    v15 = _mm_unpacklo_ps(v10, v11);
    v16 = v12;
    v17 = v11.m128_f32[0];
    v18 = fsqrt(
            (float)(v10.m128_f32[0] * v10.m128_f32[0])
          + (float)((float)(v12.m128_f32[0] * v12.m128_f32[0]) + (float)(v11.m128_f32[0] * v11.m128_f32[0])));
    v19 = (__m128)0x3F800000u;
    v19.m128_f32[0] = 1.0 / v18;
    v10.m128_f32[0] = v10.m128_f32[0] * (float)(1.0 / v18);
    v20 = _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v11);
    v21 = x_low;
    v21.m128_f32[0] = x_low.m128_f32[0] - (float)(v11.m128_f32[0] * v13.m128_f32[0]);
    v22 = _mm_sub_ps((__m128)v66, _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v14));
    v23 = v21;
    v13.m128_f32[0] = _mm_shuffle_ps(v22, v22, 229).m128_f32[0];
    v24 = (__m128)0x3F800000u;
    v24.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v13.m128_f32[0] * v13.m128_f32[0])
                      + (float)((float)(v22.m128_f32[0] * v22.m128_f32[0]) + (float)(v21.m128_f32[0] * v21.m128_f32[0])));
    v23.m128_f32[0] = v21.m128_f32[0] * v24.m128_f32[0];
    x_low = v23;
    v69 = _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), v22);
    v70 = _mm_xor_ps(v23, *(__m128 *)&stru_3E4970.x);
    v71 = _mm_xor_ps(v69, *(__m128 *)&stru_3E4970.x);
    v72 = (__m128)_mm_shuffle_epi32((__m128i)v71, 229);
    v25 = _mm_sub_ps(_mm_mul_ps(v15, v71), _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v70, v72, 0), v72, 226), v14));
    v16.m128_f32[0] = (float)(v16.m128_f32[0] * v70.m128_f32[0]) - (float)(v17 * v71.m128_f32[0]);
    v21.m128_f32[0] = _mm_shuffle_ps(v25, v25, 229).m128_f32[0];
    v13.m128_f32[0] = fsqrt(
                        (float)(v16.m128_f32[0] * v16.m128_f32[0])
                      + (float)((float)(v21.m128_f32[0] * v21.m128_f32[0]) + (float)(v25.m128_f32[0] * v25.m128_f32[0])));
    v26 = (__m128)0x3F800000u;
    v26.m128_f32[0] = 1.0 / v13.m128_f32[0];
    v16.m128_f32[0] = v16.m128_f32[0] * (float)(1.0 / v13.m128_f32[0]);
    v27 = _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v25);
    radius_low = (__m128)LODWORD(this->radius);
    v16.m128_f32[0] = v16.m128_f32[0] * radius_low.m128_f32[0];
    v29 = _mm_shuffle_ps(radius_low, radius_low, 224);
    height_low = (__m128)LODWORD(this->height);
    v10.m128_f32[0] = v10.m128_f32[0] * height_low.m128_f32[0];
    v31 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(height_low, height_low, 224), v20), *(__m128 *)&stru_3EB1B0.x);
    v32 = _mm_mul_ps(v29, v27);
    v10.m128_f32[0] = v10.m128_f32[0] * 0.5;
    v33 = _mm_add_ps((__m128)*(unsigned __int64 *)&v68.classification, v31);
    v24.m128_f32[0] = v68.jbyi + v10.m128_f32[0];
    v34 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v68.classification, v31);
    v35 = v68.jbyi - v10.m128_f32[0];
    v23.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v63.m_direction.x, 229).m128i_i32;
    v36 = (__m128)0x3F800000u;
    v36.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v63.m_direction.z * v63.m_direction.z)
                      + (float)((float)(v23.m128_f32[0] * v23.m128_f32[0])
                              + (float)(v63.m_direction.x * v63.m_direction.x)));
    v10.m128_f32[0] = v63.m_direction.z * v36.m128_f32[0];
    _mm_storel_ps(
      (double *)&velocity._normal.x,
      _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), (__m128)*(unsigned __int64 *)&v63.m_direction.x));
    LODWORD(velocity._normal.z) = v10.m128_i32[0];
    v64 = v32;
    _mm_storel_ps((double *)&v0.x, _mm_add_ps(v32, v33));
    v65 = v16;
    v0.z = v24.m128_f32[0] + v16.m128_f32[0];
    _mm_storel_ps((double *)&v1.x, _mm_add_ps(v32, v34));
    v1.z = v35 + v16.m128_f32[0];
    _mm_storel_ps((double *)&v60.x, v34);
    _mm_storel_ps((double *)&v55.x, _mm_sub_ps(v34, v32));
    v60.z = v35;
    v55.z = v35 - v16.m128_f32[0];
    _mm_storel_ps((double *)&point.x, v33);
    _mm_storel_ps((double *)&v3.x, _mm_sub_ps(v33, v32));
    LODWORD(point.z) = v24.m128_i32[0];
    v3.z = v24.m128_f32[0] - v16.m128_f32[0];
    *(_QWORD *)&location.x = 0;
    location.z = 0.0;
    v66.m128i_i32[0] = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
                         &v63.m_origin,
                         &velocity._normal,
                         &v0,
                         &v1,
                         &v55,
                         &v3,
                         &location,
                         &stru_2AD5994);
    v37 = _mm_shuffle_ps(v69, v69, 229).m128_f32[0];
    v31.m128_f32[0] = fsqrt(
                        (float)(v37 * v37)
                      + (float)((float)(v69.m128_f32[0] * v69.m128_f32[0])
                              + (float)(x_low.m128_f32[0] * x_low.m128_f32[0])));
    v36.m128_f32[0] = v71.m128_f32[0] * (float)(1.0 / v31.m128_f32[0]);
    v38 = (float)(1.0 / v31.m128_f32[0]) * v72.m128_f32[0];
    v39 = v70.m128_f32[0] * (float)(1.0 / v31.m128_f32[0]);
    v40 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v63.m_direction.x, 229).m128i_i32;
    v33.m128_f32[0] = (float)(v38 * v63.m_direction.z)
                    + (float)((float)(v36.m128_f32[0] * v40) + (float)(v39 * v63.m_direction.x));
    v41 = v39 * v33.m128_f32[0];
    v32.m128_f32[0] = v36.m128_f32[0] * v33.m128_f32[0];
    v34.m128_f32[0] = v40;
    v36.m128_f32[0] = fsqrt(
                        (float)(v63.m_direction.z * v63.m_direction.z)
                      + (float)((float)(v40 * v40) + (float)(v63.m_direction.x * v63.m_direction.x)));
    v42 = (__m128)0x3F800000u;
    v42.m128_f32[0] = 1.0 / v36.m128_f32[0];
    v43 = v63.m_direction.z * (float)(1.0 / v36.m128_f32[0]);
    v34.m128_f32[0] = v34.m128_f32[0] - v32.m128_f32[0];
    v44 = v63.m_direction.z - (float)(v33.m128_f32[0] * v38);
    v33.m128_f32[0] = fsqrt(
                        (float)(v44 * v44)
                      + (float)((float)(v34.m128_f32[0] * v34.m128_f32[0])
                              + (float)((float)(v63.m_direction.x - v41) * (float)(v63.m_direction.x - v41))));
    v10.m128_f32[0] = (float)(v63.m_direction.x - v41) * (float)(1.0 / v33.m128_f32[0]);
    v34.m128_f32[0] = v34.m128_f32[0] * (float)(1.0 / v33.m128_f32[0]);
    v36.m128_f32[0] = (float)(1.0 / v33.m128_f32[0]) * v44;
    v45 = _mm_shuffle_ps(v64, v64, 229).m128_f32[0];
    v33.m128_f32[0] = fsqrt(
                        (float)(v65.m128_f32[0] * v65.m128_f32[0])
                      + (float)((float)(v45 * v45) + (float)(v64.m128_f32[0] * v64.m128_f32[0])));
    v46 = v64.m128_f32[0] * (float)(1.0 / v33.m128_f32[0]);
    v47 = v45 * (float)(1.0 / v33.m128_f32[0]);
    v32.m128_f32[0] = (float)(1.0 / v33.m128_f32[0]) * v65.m128_f32[0];
    v33.m128_f32[0] = (float)(v32.m128_f32[0] * v36.m128_f32[0])
                    + (float)((float)(v47 * v34.m128_f32[0]) + (float)(v46 * v10.m128_f32[0]));
    v0.x = -(float)(v10.m128_f32[0] - (float)(v46 * v33.m128_f32[0]));
    v0.y = -(float)(v34.m128_f32[0] - (float)(v47 * v33.m128_f32[0]));
    v0.z = -(float)(v36.m128_f32[0] - (float)(v33.m128_f32[0] * v32.m128_f32[0]));
    *(_QWORD *)&v1.x = 0;
    v1.z = 0.0;
    _mm_storel_ps(
      (double *)&v55.x,
      _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), (__m128)*(unsigned __int64 *)&v63.m_direction.x));
    v55.z = v43;
    G3D::Plane::Plane(&velocity, &v0, &point);
    v65.m128_i32[0] = G3D::CollisionDetection::collisionTimeForMovingPointFixedPlane(
                        &v63.m_origin,
                        &v55,
                        &velocity,
                        &v1,
                        &stru_2AD5994);
    *(_QWORD *)&v55.x = 0;
    v55.z = 0.0;
    v10.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v63.m_direction.x, 229).m128i_i32;
    v48 = (__m128)0x3F800000u;
    v48.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v63.m_direction.z * v63.m_direction.z)
                      + (float)((float)(v10.m128_f32[0] * v10.m128_f32[0])
                              + (float)(v63.m_direction.x * v63.m_direction.x)));
    v49 = v63.m_direction.z * v48.m128_f32[0];
    _mm_storel_ps(
      (double *)&v3.x,
      _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), (__m128)*(unsigned __int64 *)&v63.m_direction.x));
    v3.z = v49;
    G3D::Plane::Plane(&velocity, &v0, &v60);
    v64.m128_i32[0] = G3D::CollisionDetection::collisionTimeForMovingPointFixedPlane(
                        &v63.m_origin,
                        &v3,
                        &velocity,
                        &v55,
                        &stru_2AD5994);
    *(double *)x_low.m128_u64 = *(float *)v66.m128i_i32;
    v5 = 1;
    if ( G3D::inf() == *(double *)x_low.m128_u64 )
    {
      *(double *)x_low.m128_u64 = v65.m128_f32[0];
      if ( G3D::inf() == *(double *)x_low.m128_u64
        || (v50 = _mm_sub_ps(
                    _mm_unpacklo_ps((__m128)LODWORD(v1.x), (__m128)LODWORD(v1.z)),
                    _mm_unpacklo_ps((__m128)LODWORD(point.x), (__m128)LODWORD(point.z))),
            v51 = _mm_mul_ps(v50, v50),
            this->radius < fsqrt(
                             _mm_shuffle_ps(v51, v51, 229).m128_f32[0]
                           + (float)((float)((float)(v1.y - point.y) * (float)(v1.y - point.y)) + v51.m128_f32[0]))) )
      {
        *(double *)x_low.m128_u64 = v64.m128_f32[0];
        if ( G3D::inf() != *(double *)x_low.m128_u64 )
        {
          v52 = _mm_sub_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v55.x), (__m128)LODWORD(v55.z)),
                  _mm_unpacklo_ps((__m128)LODWORD(v60.x), (__m128)LODWORD(v60.z)));
          v53 = _mm_mul_ps(v52, v52);
          return this->radius >= fsqrt(
                                   _mm_shuffle_ps(v53, v53, 229).m128_f32[0]
                                 + (float)((float)((float)(v55.y - v60.y) * (float)(v55.y - v60.y)) + v53.m128_f32[0]));
        }
        return 0;
      }
    }
  }
  return v5;
}


// Address: 0x18040b0 | Name: _ZN3RBX23CylinderHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall RBX::CylinderHandleAdornment::render3dAdorn(RBX::CylinderHandleAdornment *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  float radius; // xmm0_4
  float v6; // xmm2_4
  float height; // xmm1_4
  RBX::Color3 color; // [rsp+0h] [rbp-58h] BYREF
  float v9; // [rsp+Ch] [rbp-4Ch]
  _BYTE v10[72]; // [rsp+10h] [rbp-48h] BYREF

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v4 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v4 == use_count )
        {
          if ( this->adornee.px )
          {
            *((_DWORD *)adorn + 7) = 1;
            (*((void (__fastcall **)(_BYTE *, RBX::CylinderHandleAdornment *))this->_vptr$EventSource + 47))(v10, this);
            radius = this->radius;
            v6 = 1.0 - this->transparency;
            height = this->height;
            color = this->color;
            v9 = v6;
            (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, RBX::Color3 *, _QWORD, _QWORD, float, float))(*(_QWORD *)adorn + 232LL))(
              adorn,
              v10,
              &color,
              (unsigned int)this->zIndex,
              3 * (unsigned int)this->alwaysOnTop + 1,
              radius,
              height);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1804200 | Name: _ZThn128_N3RBX23CylinderHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::CylinderHandleAdornment::render3dAdorn(
        RBX::CylinderHandleAdornment *this,
        RBX::Adorn *adorn)
{
  RBX::CylinderHandleAdornment::render3dAdorn((RBX::CylinderHandleAdornment *)((char *)this - 128), adorn);
}


// Address: 0x1804210 | Name: _ZN3RBX21SphereHandleAdornment9setRadiusEf
void __fastcall RBX::SphereHandleAdornment::setRadius(RBX::SphereHandleAdornment *this, float a2, float value)
{
  if ( this->radius != a2 )
  {
    this->radius = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4AC30);
  }
}


// Address: 0x1804240 | Name: _ZN3RBX21SphereHandleAdornmentC2Ev
void __fastcall RBX::SphereHandleAdornment::SphereHandleAdornment(RBX::SphereHandleAdornment *this)
{
  RBX::HandleAdornment::HandleAdornment(this, "SphereHandleAdornment");
  this->_vptr$EventSource = (int (**)(void))&off_28EFE98;
  this->_vptr$Selectable = (int (**)(void))&off_28F0028;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EE280;
  this->_vptr$Selectable = (int (**)(void))&off_28EE410;
  this->radius = 1.0;
}


// Address: 0x18042c0 | Name: _ZN3RBX21SphereHandleAdornment21isCollidingWithHandleERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::SphereHandleAdornment::isCollidingWithHandle(
        RBX::SphereHandleAdornment *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Instance *parent; // rax
  RBX::SphereHandleAdornment *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  bool v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdx
  __m128d v8; // xmm0
  float v9; // xmm2_4
  __m128 v10; // xmm3
  float v11; // xmm1_4
  float radius; // eax
  __m128d v13; // rt1
  double v15; // [rsp+0h] [rbp-A8h]
  G3D::Sphere sphere; // [rsp+8h] [rbp-A0h] BYREF
  G3D::Vector3 velocity; // [rsp+18h] [rbp-90h] BYREF
  G3D::Vector3 location; // [rsp+28h] [rbp-80h] BYREF
  RBX::RbxRay v19; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v20[36]; // [rsp+50h] [rbp-58h] BYREF
  G3D::Vector3 v21; // [rsp+74h] [rbp-34h]

  if ( !this )
    return 0;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v3 = (RBX::SphereHandleAdornment *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v3 = this;
  }
  descriptor = v3->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)v3)->px;
    if ( px )
    {
      RBX::MouseCommand::getUnitMouseRay(&v19, inputObject, (RBX::ICameraOwner *)&px[2].parent);
      (*((void (__fastcall **)(_BYTE *, RBX::SphereHandleAdornment *))this->_vptr$EventSource + 47))(v20, this);
      *(_QWORD *)&location.x = 0;
      location.z = 0.0;
      v8 = (__m128d)*(unsigned __int64 *)&v19.m_direction.x;
      v9 = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v19.m_direction.x, 229).m128i_i32;
      v10 = (__m128)0x3F800000u;
      v10.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(v19.m_direction.z * v19.m_direction.z)
                        + (float)((float)(v9 * v9) + (float)(*(float *)v8.m128d_f64 * *(float *)v8.m128d_f64)));
      v11 = v19.m_direction.z * v10.m128_f32[0];
      _mm_storel_ps(
        (double *)&velocity.x,
        _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), (__m128)*(unsigned __int64 *)&v19.m_direction.x));
      velocity.z = v11;
      radius = this->radius;
      sphere.center = v21;
      sphere.radius = radius;
      v15 = G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
              &v19.m_origin,
              &velocity,
              &sphere,
              &location,
              &stru_2AD5994,
              0);
      v8.m128d_f64[0] = G3D::inf();
      v13.m128d_f64[0] = v15;
      return *(_OWORD *)&_mm_cmpneq_sd(v8, v13) & 1;
    }
    return 0;
  }
  return v5;
}


// Address: 0x1804450 | Name: _ZN3RBX21SphereHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall RBX::SphereHandleAdornment::render3dAdorn(RBX::SphereHandleAdornment *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  float v5; // xmm1_4
  float radius; // xmm0_4
  RBX::Color3 color; // [rsp+0h] [rbp-58h] BYREF
  float v8; // [rsp+Ch] [rbp-4Ch]
  _BYTE v9[72]; // [rsp+10h] [rbp-48h] BYREF

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v4 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v4 == use_count )
        {
          if ( this->adornee.px )
          {
            *((_DWORD *)adorn + 7) = 1;
            (*((void (__fastcall **)(_BYTE *, RBX::SphereHandleAdornment *))this->_vptr$EventSource + 47))(v9, this);
            v5 = 1.0 - this->transparency;
            radius = this->radius;
            color = this->color;
            v8 = v5;
            (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, RBX::Color3 *, _QWORD, _QWORD, float))(*(_QWORD *)adorn
                                                                                                + 208LL))(
              adorn,
              v9,
              &color,
              (unsigned int)this->zIndex,
              3 * (unsigned int)this->alwaysOnTop + 1,
              radius);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1804590 | Name: _ZThn128_N3RBX21SphereHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::SphereHandleAdornment::render3dAdorn(
        RBX::SphereHandleAdornment *this,
        RBX::Adorn *adorn)
{
  RBX::SphereHandleAdornment::render3dAdorn((RBX::SphereHandleAdornment *)((char *)this - 128), adorn);
}


// Address: 0x18045a0 | Name: _ZN3RBX19LineHandleAdornment9setLengthEf
void __fastcall RBX::LineHandleAdornment::setLength(RBX::LineHandleAdornment *this, float a2, float value)
{
  if ( this->length != a2 )
  {
    this->length = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4AC88);
  }
}


// Address: 0x18045d0 | Name: _ZN3RBX19LineHandleAdornment12setThicknessEf
void __fastcall RBX::LineHandleAdornment::setThickness(RBX::LineHandleAdornment *this, float a2, float value)
{
  if ( this->thickness != a2 )
  {
    this->thickness = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4ACE0);
  }
}


// Address: 0x1804600 | Name: _ZN3RBX19LineHandleAdornmentC2Ev
void __fastcall RBX::LineHandleAdornment::LineHandleAdornment(RBX::LineHandleAdornment *this)
{
  RBX::HandleAdornment::HandleAdornment(this, "LineHandleAdornment");
  this->_vptr$EventSource = (int (**)(void))&off_28F0198;
  this->_vptr$Selectable = (int (**)(void))&off_28F0328;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28EE460;
  this->_vptr$Selectable = (int (**)(void))&off_28EE5F0;
  *(_QWORD *)&this->length = 0x3F80000040A00000LL;
}


// Address: 0x1804680 | Name: _ZN3RBX19LineHandleAdornment21isCollidingWithHandleERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::LineHandleAdornment::isCollidingWithHandle(
        RBX::LineHandleAdornment *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Instance *parent; // rax
  RBX::LineHandleAdornment *rbx3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ICameraOwner *px; // rbx
  const RBX::Camera *v8; // r14
  __m128 z_low; // xmm0
  RBX::Vector4 v10; // kr10_16
  __m128 length_low; // xmm2
  __m128 v12; // xmm0
  __m128 v13; // xmm2
  __m128 v14; // xmm8
  __m128 v15; // xmm9
  float v16; // xmm1_4
  __m128 v17; // xmm5
  __m128 v18; // xmm5
  __m128 v19; // xmm6
  __m128 v20; // xmm4
  float v21; // xmm1_4
  __m128 thickness_low; // xmm4
  __m128 v23; // xmm4
  __m128 v24; // xmm5
  float v25; // xmm6_4
  __m128 v26; // xmm7
  float v27; // xmm3_4
  __m128 v28; // xmm5
  __m128 v29; // xmm1
  __m128 v30; // xmm5
  __m128 v31; // xmm1
  __m128d v32; // xmm0
  G3D::Vector3 *v33; // r9
  G3D::Vector3 *v34; // rcx
  __m128d v35; // rt1
  G3D::Vector3 v37; // [rsp+0h] [rbp-108h] BYREF
  G3D::Vector3 v38; // [rsp+10h] [rbp-F8h] BYREF
  __m128 v39; // [rsp+20h] [rbp-E8h]
  G3D::Vector3 velocity; // [rsp+38h] [rbp-D0h] BYREF
  G3D::Vector3 location; // [rsp+48h] [rbp-C0h] BYREF
  G3D::Vector3 v2; // [rsp+58h] [rbp-B0h] BYREF
  G3D::Vector3 v1; // [rsp+68h] [rbp-A0h] BYREF
  G3D::Vector3 v3; // [rsp+78h] [rbp-90h] BYREF
  RBX::RbxRay v45; // [rsp+88h] [rbp-80h] BYREF
  G3D::Matrix3 point; // [rsp+A0h] [rbp-68h] BYREF
  RBX::Vector3 v47; // [rsp+C4h] [rbp-44h] BYREF
  __m128 v48; // [rsp+D0h] [rbp-38h]
  G3D::Vector3 v49; // 0:kr00_12.12

  if ( !this )
    return 0;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      rbx3 = (RBX::LineHandleAdornment *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    rbx3 = this;
  }
  descriptor = rbx3->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v5;
  px = (RBX::ICameraOwner *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)rbx3)->px;
  if ( !px )
    return 0;
  RBX::MouseCommand::getUnitMouseRay(&v45, inputObject, px + 43);
  v8 = (const RBX::Camera *)(*((__int64 (__fastcall **)(RBX::ICameraOwner *))px->_vptr$ICameraOwner + 49))(px);
  z_low = (__m128)LODWORD(v45.m_origin.z);
  z_low.m128_f32[0] = v45.m_origin.z + v45.m_direction.z;
  _mm_storel_ps(
    (double *)&point,
    _mm_add_ps((__m128)*(unsigned __int64 *)&v45.m_direction.x, (__m128)*(unsigned __int64 *)&v45.m_origin.x));
  LODWORD(point.elt[0][2]) = z_low.m128_i32[0];
  v10 = RBX::Camera::projectPointToScreen(v8, (const RBX::Vector3 *)&point);
  z_low.m128_u64[0] = *(_QWORD *)&v10.x;
  v39 = z_low;
  (*((void (__fastcall **)(G3D::Matrix3 *, RBX::LineHandleAdornment *, double, double))this->_vptr$EventSource + 47))(
    &point,
    this,
    *(double *)&v10.x,
    *(double *)&v10.z);
  z_low.m128_u64[0] = *(_OWORD *)&RBX::Camera::projectPointToScreen(v8, &v47);
  v48 = z_low;
  v49 = G3D::Matrix3::column(&point, 2);
  z_low.m128_i32[0] = LODWORD(v49.x);
  z_low.m128_i32[1] = LODWORD(v49.y);
  length_low = (__m128)LODWORD(this->length);
  v12 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v47.x, _mm_mul_ps(_mm_shuffle_ps(length_low, length_low, 224), z_low));
  length_low.m128_f32[0] = v47.z - (float)(v49.z * length_low.m128_f32[0]);
  _mm_storel_ps((double *)&v37.x, v12);
  LODWORD(v37.z) = length_low.m128_i32[0];
  v12.m128_u64[0] = *(_OWORD *)&RBX::Camera::projectPointToScreen(v8, &v37);
  v13 = v48;
  v14 = _mm_shuffle_ps(v48, v48, 229);
  v15 = _mm_shuffle_ps(v12, v12, 229);
  v16 = 0.0;
  if ( (float)(v15.m128_f32[0] - v14.m128_f32[0]) == 0.0 )
  {
    thickness_low = (__m128)LODWORD(this->thickness);
    thickness_low.m128_f32[0] = thickness_low.m128_f32[0] * 0.5;
    v23 = _mm_shuffle_ps(_mm_shuffle_ps(thickness_low, (__m128)0LL, 0), (__m128)0LL, 226);
  }
  else
  {
    v17 = v12;
    v17.m128_f32[0] = v12.m128_f32[0] - v48.m128_f32[0];
    v18 = _mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x);
    v18.m128_f32[0] = v18.m128_f32[0] / (float)(v15.m128_f32[0] - v14.m128_f32[0]);
    v19 = (__m128)0x3F800000u;
    v19.m128_f32[0] = 1.0 / fsqrt((float)((float)(v18.m128_f32[0] * v18.m128_f32[0]) + 1.0) + 0.0);
    v18.m128_f32[0] = v18.m128_f32[0] * v19.m128_f32[0];
    v20 = (__m128)LODWORD(this->thickness);
    v21 = (float)(0.0 * v19.m128_f32[0]) * v20.m128_f32[0];
    v23 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), _mm_unpacklo_ps(v19, v18)), *(__m128 *)&stru_3EB1B0.x);
    v16 = v21 * 0.5;
  }
  v24 = v48;
  v24.m128_f32[0] = v48.m128_f32[0] + v23.m128_f32[0];
  v25 = _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
  v26 = v14;
  v26.m128_f32[0] = v14.m128_f32[0] + v25;
  v27 = v16 + 0.0;
  _mm_storel_ps((double *)&v37.x, _mm_unpacklo_ps(v24, v26));
  v37.z = v16 + 0.0;
  v13.m128_f32[0] = v13.m128_f32[0] - v23.m128_f32[0];
  v28 = v14;
  v28.m128_f32[0] = v14.m128_f32[0] - v25;
  v26.m128_f32[0] = 0.0 - v16;
  _mm_storel_ps((double *)&v3.x, _mm_unpacklo_ps(v13, v28));
  v3.z = 0.0 - v16;
  v29 = v12;
  v29.m128_f32[0] = v12.m128_f32[0] + v23.m128_f32[0];
  v30 = v15;
  v30.m128_f32[0] = v15.m128_f32[0] + v25;
  _mm_storel_ps((double *)&v1.x, _mm_unpacklo_ps(v29, v30));
  v1.z = v27;
  v12.m128_f32[0] = v12.m128_f32[0] - v23.m128_f32[0];
  v31 = v15;
  v31.m128_f32[0] = v15.m128_f32[0] - v25;
  _mm_storel_ps((double *)&v2.x, _mm_unpacklo_ps(v12, v31));
  LODWORD(v2.z) = v26.m128_i32[0];
  v32 = (__m128d)_mm_shuffle_ps(v39, v39, 229);
  LODWORD(v38.x) = v39.m128_i32[0];
  v38.y = *(float *)v32.m128d_f64;
  v38.z = 1.0;
  *(_QWORD *)&location.x = 0;
  location.z = 0.0;
  *(_QWORD *)&velocity.x = 0;
  v33 = &v1;
  v34 = &v3;
  if ( v15.m128_f32[0] > v14.m128_f32[0] )
    v34 = &v1;
  velocity.z = -1.0;
  if ( v15.m128_f32[0] > v14.m128_f32[0] )
    v33 = &v3;
  *(double *)v39.m128_u64 = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
                              &v38,
                              &velocity,
                              &v37,
                              v34,
                              &v2,
                              v33,
                              &location,
                              &stru_2AD5994);
  v32.m128d_f64[0] = G3D::inf();
  *(_QWORD *)&v35.m128d_f64[0] = v39.m128_u64[0];
  return *(_OWORD *)&_mm_cmpneq_sd(v32, v35) & 1;
}


// Address: 0x18049f0 | Name: _ZN3RBX19LineHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall RBX::LineHandleAdornment::render3dAdorn(RBX::LineHandleAdornment *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  __m128 length_low; // xmm2
  float v7; // xmm1_4
  __m128 v8; // xmm2
  float v9; // xmm0_4
  float v10; // xmm0_4
  RBX::Color3 color; // [rsp+0h] [rbp-68h] BYREF
  float v12; // [rsp+Ch] [rbp-5Ch]
  __int64 v13; // [rsp+10h] [rbp-58h] BYREF
  float v14; // [rsp+18h] [rbp-50h]
  G3D::Matrix3 v15; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+44h] [rbp-24h] BYREF
  float v17; // [rsp+4Ch] [rbp-1Ch]
  G3D::Vector3 v18; // 0:kr00_12.12

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          if ( this->adornee.px )
          {
            (*((void (__fastcall **)(G3D::Matrix3 *, RBX::LineHandleAdornment *))this->_vptr$EventSource + 47))(
              &v15,
              this);
            v18 = G3D::Matrix3::column(&v15, 2);
            v2.m128_i32[0] = LODWORD(v18.x);
            v2.m128_i32[1] = LODWORD(v18.y);
            length_low = (__m128)LODWORD(this->length);
            v7 = v18.z * length_low.m128_f32[0];
            v8 = _mm_sub_ps((__m128)v16, _mm_mul_ps(v2, _mm_shuffle_ps(length_low, length_low, 224)));
            v9 = v17 - v7;
            _mm_storel_ps((double *)&v13, v8);
            v14 = v9;
            v10 = 1.0 - this->transparency;
            color = this->color;
            v12 = v10;
            (*(void (__fastcall **)(RBX::Adorn *, unsigned __int64 *, __int64 *, RBX::Color3 *, _QWORD, bool, float))(*(_QWORD *)adorn + 160LL))(
              adorn,
              &v16,
              &v13,
              &color,
              (unsigned int)this->zIndex,
              this->alwaysOnTop,
              this->thickness);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1804b70 | Name: _ZThn128_N3RBX19LineHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::LineHandleAdornment::render3dAdorn(
        RBX::LineHandleAdornment *this,
        RBX::Adorn *adorn)
{
  RBX::LineHandleAdornment::render3dAdorn((RBX::LineHandleAdornment *)((char *)this - 128), adorn);
}


// Address: 0x1804bd0 | Name: _ZN3RBX20ImageHandleAdornment8setImageENS_9TextureIdE
void __fastcall RBX::ImageHandleAdornment::setImage(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 352)) )
  {
    std::string::operator=((soap *)(a1 + 352), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A4AD90);
  }
}


// Address: 0x1804c20 | Name: _ZN3RBX20ImageHandleAdornmentC2Ev
void __fastcall RBX::ImageHandleAdornment::ImageHandleAdornment(RBX::ImageHandleAdornment *this)
{
  __m128 v1; // xmm0
  RBX::BrickColor v2; // [rsp+8h] [rbp-30h] BYREF
  G3D::Color3 v3; // 0:kr00_12.12

  RBX::HandleAdornment::HandleAdornment((RBX::HandleAdornment *)this, "ImageHandleAdornment");
  *(_QWORD *)this = &off_28F05B8;
  *((_QWORD *)this + 16) = &off_28F0748;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_28EE640;
  *((_QWORD *)this + 16) = &off_28EE7D0;
  *(_QWORD *)((char *)this + 340) = 0x3F8000003F800000LL;
  RBX::ContentId::ContentId(
    (RBX::ImageHandleAdornment *)((char *)this + 352),
    "rbxasset://textures/SurfacesDefault.png");
  v1 = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  v2.number = RBX::BrickColor::Number::brick_1;
  v3 = RBX::BrickColor::color3(&v2);
  v1.m128_i32[0] = LODWORD(v3.r);
  v1.m128_i32[1] = LODWORD(v3.g);
  *((_DWORD *)this + 42) = LODWORD(v3.r);
  *((_DWORD *)this + 43) = _mm_shuffle_ps(v1, v1, 77).m128_u32[0];
  *((_DWORD *)this + 44) = LODWORD(v3.b);
}


// Address: 0x1804d40 | Name: _ZN3RBX20ImageHandleAdornment21isCollidingWithHandleERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::ImageHandleAdornment::isCollidingWithHandle(
        RBX::ImageHandleAdornment *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::ImageHandleAdornment *rax2; // rax
  RBX::ImageHandleAdornment *rbx3; // rbx
  __int64 v4; // r13
  bool v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdx
  __m128 v8; // xmm13
  __m128 v9; // xmm0
  __m128 v10; // xmm7
  __m128 v11; // xmm6
  __m128 v12; // xmm11
  __m128 v13; // xmm2
  __m128 v14; // xmm8
  __m128 v15; // xmm5
  __m128 v16; // xmm14
  __m128 v17; // xmm9
  float v18; // xmm15_4
  float v19; // xmm12_4
  float v20; // xmm4_4
  float v21; // xmm10_4
  float v22; // xmm1_4
  __m128 v23; // xmm1
  __m128 v24; // xmm3
  __m128d v25; // xmm0
  __m128 v26; // xmm3
  __m128d v27; // rt1
  double v29; // [rsp+0h] [rbp-D8h]
  G3D::Vector3 velocity; // [rsp+8h] [rbp-D0h] BYREF
  G3D::Vector3 v3; // [rsp+18h] [rbp-C0h] BYREF
  G3D::Vector3 v2; // [rsp+28h] [rbp-B0h] BYREF
  G3D::Vector3 v0; // [rsp+38h] [rbp-A0h] BYREF
  G3D::Vector3 v1; // [rsp+48h] [rbp-90h] BYREF
  _DWORD v35[6]; // [rsp+58h] [rbp-80h] BYREF
  float v36; // [rsp+70h] [rbp-68h]
  float v37; // [rsp+74h] [rbp-64h]
  float v38; // [rsp+78h] [rbp-60h]
  unsigned __int64 v39; // [rsp+7Ch] [rbp-5Ch]
  float v40; // [rsp+84h] [rbp-54h]
  G3D::Vector3 location; // [rsp+88h] [rbp-50h] BYREF
  RBX::RbxRay v42; // [rsp+98h] [rbp-40h] BYREF

  if ( !this )
    return 0;
  rax2 = (RBX::ImageHandleAdornment *)*((_QWORD *)this + 11);
  if ( rax2 )
  {
    do
    {
      rbx3 = rax2;
      rax2 = (RBX::ImageHandleAdornment *)*((_QWORD *)rax2 + 11);
    }
    while ( rax2 );
  }
  else
  {
    rbx3 = this;
  }
  v4 = *((_QWORD *)rbx3 + 3);
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(rbx3)->px;
    if ( px )
    {
      RBX::MouseCommand::getUnitMouseRay(&v42, inputObject, (RBX::ICameraOwner *)&px[2].parent);
      *(_QWORD *)&location.x = 0;
      location.z = 0.0;
      (*(void (__fastcall **)(_DWORD *, RBX::ImageHandleAdornment *))(*(_QWORD *)this + 376LL))(v35, this);
      v8 = (__m128)*((unsigned int *)this + 85);
      v9 = (__m128)*((unsigned int *)this + 86);
      v10 = (__m128)0x3F000000u;
      v11 = v8;
      v11.m128_f32[0] = v8.m128_f32[0] * 0.5;
      v10.m128_f32[0] = 0.5 * v9.m128_f32[0];
      v12 = _mm_unpacklo_ps((__m128)v35[0], (__m128)v35[3]);
      v13 = _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v12);
      v14 = _mm_unpacklo_ps((__m128)v35[1], (__m128)v35[4]);
      v15 = _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v14);
      v16 = _mm_mul_ps((__m128)0LL, _mm_unpacklo_ps((__m128)v35[2], (__m128)v35[5]));
      v17 = (__m128)v39;
      v18 = v36;
      v11.m128_f32[0] = (float)(v8.m128_f32[0] * 0.5) * v36;
      v19 = v37;
      v10.m128_f32[0] = (float)(0.5 * v9.m128_f32[0]) * v37;
      v20 = 0.0 * v38;
      v21 = v40;
      v22 = (float)((float)(v11.m128_f32[0] + v10.m128_f32[0]) + (float)(0.0 * v38)) + v40;
      _mm_storel_ps((double *)&v1.x, _mm_add_ps(_mm_add_ps(_mm_add_ps(v13, v15), v16), (__m128)v39));
      v1.z = v22;
      v8.m128_f32[0] = v8.m128_f32[0] * -0.5;
      v23 = _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v12);
      v8.m128_f32[0] = v8.m128_f32[0] * v18;
      _mm_storel_ps((double *)&v0.x, _mm_add_ps(_mm_add_ps(_mm_add_ps(v15, v23), v16), v17));
      v0.z = (float)((float)(v10.m128_f32[0] + v8.m128_f32[0]) + v20) + v21;
      v9.m128_f32[0] = v9.m128_f32[0] * -0.5;
      v24 = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v14);
      v9.m128_f32[0] = v9.m128_f32[0] * v19;
      _mm_storel_ps((double *)&v2.x, _mm_add_ps(_mm_add_ps(_mm_add_ps(v13, v24), v16), v17));
      v2.z = (float)((float)(v11.m128_f32[0] + v9.m128_f32[0]) + v20) + v21;
      _mm_storel_ps((double *)&v3.x, _mm_add_ps(_mm_add_ps(_mm_add_ps(v24, v23), v16), v17));
      v3.z = (float)((float)(v9.m128_f32[0] + v8.m128_f32[0]) + v20) + v21;
      v25 = (__m128d)*(unsigned __int64 *)&v42.m_direction.x;
      v13.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v42.m_direction.x, 229).m128i_i32;
      v26 = (__m128)0x3F800000u;
      v26.m128_f32[0] = 1.0
                      / fsqrt(
                          (float)(v42.m_direction.z * v42.m_direction.z)
                        + (float)((float)(v13.m128_f32[0] * v13.m128_f32[0])
                                + (float)(*(float *)v25.m128d_f64 * *(float *)v25.m128d_f64)));
      v23.m128_f32[0] = v42.m_direction.z * v26.m128_f32[0];
      _mm_storel_ps(
        (double *)&velocity.x,
        _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), (__m128)*(unsigned __int64 *)&v42.m_direction.x));
      LODWORD(velocity.z) = v23.m128_i32[0];
      v29 = G3D::CollisionDetection::collisionTimeForMovingPointFixedRectangle(
              &v42.m_origin,
              &velocity,
              &v0,
              &v1,
              &v2,
              &v3,
              &location,
              &stru_2AD5994);
      v25.m128d_f64[0] = G3D::inf();
      v27.m128d_f64[0] = v29;
      return *(_OWORD *)&_mm_cmpneq_sd(v25, v27) & 1;
    }
    return 0;
  }
  return v5;
}


// Address: 0x1805070 | Name: _ZN3RBX20ImageHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall RBX::ImageHandleAdornment::render3dAdorn(RBX::ImageHandleAdornment *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  volatile signed __int32 *v3; // r15
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  float v6; // xmm0_4
  boost::detail::sp_counted_base *pi; // rbx
  RBX::TextureProxyBaseRef texture; // [rsp+10h] [rbp-58h] BYREF
  _BYTE v9[72]; // [rsp+20h] [rbp-48h] BYREF

  if ( *((_BYTE *)this + 184) )
  {
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 25);
    if ( v3 )
    {
      v4 = *((_DWORD *)v3 + 2);
      while ( v4 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
        if ( v5 == v4 )
        {
          if ( *((_QWORD *)this + 24) )
          {
            if ( (unsigned __int8)RBX::GuiDrawImage::setImage(
                                    (rbx::signals::connection *)this + 47,
                                    adorn,
                                    (RBX::ImageHandleAdornment *)((char *)this + 352),
                                    0,
                                    (RBX::Instance *)this,
                                    "Image",
                                    v2,
                                    1) )
            {
              if ( *((_QWORD *)this + 53) )
              {
                RBX::Adorn::setTexture(adorn, 0, (const RBX::TextureProxyBaseRef *)((char *)this + 424), 0);
                (*(void (__fastcall **)(_BYTE *, RBX::ImageHandleAdornment *))(*(_QWORD *)this + 376LL))(v9, this);
                v6 = 1.0 - *((float *)this + 45);
                texture.px = (boost::shared_ptr<RBX::TextureProxyBase>::element_type *)*((_QWORD *)this + 21);
                LODWORD(texture.pn.pi_) = *((_DWORD *)this + 44);
                *((float *)&texture.pn.pi_ + 1) = v6;
                (*(void (__fastcall **)(RBX::Adorn *, _QWORD, _BYTE *, char *, RBX::TextureProxyBaseRef *, _QWORD, _DWORD))(*(_QWORD *)adorn + 272LL))(
                  adorn,
                  0,
                  v9,
                  (char *)this + 340,
                  &texture,
                  *((unsigned int *)this + 83),
                  *((unsigned __int8 *)this + 336));
                texture = 0;
                RBX::Adorn::setTexture(adorn, 0, &texture, 0);
                pi = texture.pn.pi_;
                if ( texture.pn.pi_ )
                {
                  if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                  }
                }
              }
            }
          }
          if ( !_InterlockedSub(v3 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
            if ( !_InterlockedSub(v3 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1805290 | Name: _ZThn128_N3RBX20ImageHandleAdornment13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ImageHandleAdornment::render3dAdorn(
        RBX::ImageHandleAdornment *this,
        RBX::Adorn *adorn)
{
  RBX::ImageHandleAdornment::render3dAdorn((RBX::ImageHandleAdornment *)((char *)this - 128), adorn);
}


// Address: 0x18052a0 | Name: _Z22Class_getDescriptorPtrPN3RBX15HandleAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::HandleAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A4ADE8;
  if ( !qword_2A4ADE8 )
  {
    if ( !(_BYTE)byte_2A4B128 )
    {
      if ( __cxa_guard_acquire(&byte_2A4B128) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4ADF0,
          DescriptorPtr,
          "HandleAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A4ADF0, &dso_handle);
        __cxa_guard_release(&byte_2A4B128);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4ADF0;
    qword_2A4ADE8 = (RBX::Reflection::ClassDescriptor *)&unk_2A4ADF0;
  }
  return result;
}


// Address: 0x1805390 | Name: _Z16Class_getNamePtrPN3RBX15HandleAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::HandleAdornment *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4B130;
  if ( !qword_2A4B130 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4B130 = result;
  }
  return result;
}


// Address: 0x18053c0 | Name: _Z22Class_getDescriptorPtrPN3RBX18BoxHandleAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BoxHandleAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4B140;
  if ( !qword_2A4B140 )
  {
    if ( !(_BYTE)byte_2A4B488 )
    {
      if ( __cxa_guard_acquire(&byte_2A4B488) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::HandleAdornment *)&byte_2A4B488);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4B148,
          DescriptorPtr,
          "BoxHandleAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4B480._vptr$ICreator = (int (**)(void))&off_28EE9D8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4B150, &stru_2A4B480);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BoxHandleAdornment,true>::~ClassRegistrar,
          &unk_2A4B148,
          &dso_handle);
        __cxa_guard_release(&byte_2A4B488);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4B148;
    qword_2A4B140 = (RBX::Reflection::ClassDescriptor *)&unk_2A4B148;
  }
  return result;
}


// Address: 0x1805510 | Name: _Z16Class_getNamePtrPN3RBX18BoxHandleAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BoxHandleAdornment *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4B490;
  if ( !qword_2A4B490 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4B490 = (RBX::BoxHandleAdornment *)result;
  }
  return result;
}


// Address: 0x1805540 | Name: _Z22Class_getDescriptorPtrPN3RBX19ConeHandleAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ConeHandleAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4B4A0;
  if ( !qword_2A4B4A0 )
  {
    if ( !(_BYTE)byte_2A4B7E8 )
    {
      if ( __cxa_guard_acquire(&byte_2A4B7E8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::HandleAdornment *)&byte_2A4B7E8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4B4A8,
          DescriptorPtr,
          "ConeHandleAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4B7E0._vptr$ICreator = (int (**)(void))&off_28EEA68;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4B4B0, &stru_2A4B7E0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ConeHandleAdornment,true>::~ClassRegistrar,
          &unk_2A4B4A8,
          &dso_handle);
        __cxa_guard_release(&byte_2A4B7E8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4B4A8;
    qword_2A4B4A0 = (RBX::Reflection::ClassDescriptor *)&unk_2A4B4A8;
  }
  return result;
}


// Address: 0x1805690 | Name: _Z16Class_getNamePtrPN3RBX19ConeHandleAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ConeHandleAdornment *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4B7F0;
  if ( !qword_2A4B7F0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4B7F0 = (RBX::ConeHandleAdornment *)result;
  }
  return result;
}


// Address: 0x18056c0 | Name: _Z22Class_getDescriptorPtrPN3RBX23CylinderHandleAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CylinderHandleAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4B800;
  if ( !qword_2A4B800 )
  {
    if ( !(_BYTE)byte_2A4BB48 )
    {
      if ( __cxa_guard_acquire(&byte_2A4BB48) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::HandleAdornment *)&byte_2A4BB48);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4B808,
          DescriptorPtr,
          "CylinderHandleAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4BB40._vptr$ICreator = (int (**)(void))&off_28EEAF8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4B810, &stru_2A4BB40);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CylinderHandleAdornment,true>::~ClassRegistrar,
          &unk_2A4B808,
          &dso_handle);
        __cxa_guard_release(&byte_2A4BB48);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4B808;
    qword_2A4B800 = (RBX::Reflection::ClassDescriptor *)&unk_2A4B808;
  }
  return result;
}


// Address: 0x1805810 | Name: _Z16Class_getNamePtrPN3RBX23CylinderHandleAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CylinderHandleAdornment *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4BB50;
  if ( !qword_2A4BB50 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4BB50 = (RBX::CylinderHandleAdornment *)result;
  }
  return result;
}


// Address: 0x1805840 | Name: _Z22Class_getDescriptorPtrPN3RBX21SphereHandleAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SphereHandleAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4BB60;
  if ( !qword_2A4BB60 )
  {
    if ( !(_BYTE)byte_2A4BEA8 )
    {
      if ( __cxa_guard_acquire(&byte_2A4BEA8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::HandleAdornment *)&byte_2A4BEA8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4BB68,
          DescriptorPtr,
          "SphereHandleAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4BEA0._vptr$ICreator = (int (**)(void))&off_28EEB88;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4BB70, &stru_2A4BEA0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SphereHandleAdornment,true>::~ClassRegistrar,
          &unk_2A4BB68,
          &dso_handle);
        __cxa_guard_release(&byte_2A4BEA8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4BB68;
    qword_2A4BB60 = (RBX::Reflection::ClassDescriptor *)&unk_2A4BB68;
  }
  return result;
}


// Address: 0x1805990 | Name: _Z16Class_getNamePtrPN3RBX21SphereHandleAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SphereHandleAdornment *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4BEB0;
  if ( !qword_2A4BEB0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4BEB0 = (RBX::SphereHandleAdornment *)result;
  }
  return result;
}


// Address: 0x18059c0 | Name: _Z22Class_getDescriptorPtrPN3RBX19LineHandleAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LineHandleAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4BEC0;
  if ( !qword_2A4BEC0 )
  {
    if ( !(_BYTE)byte_2A4C208 )
    {
      if ( __cxa_guard_acquire(&byte_2A4C208) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::HandleAdornment *)&byte_2A4C208);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4BEC8,
          DescriptorPtr,
          "LineHandleAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4C200._vptr$ICreator = (int (**)(void))&off_28EEC18;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4BED0, &stru_2A4C200);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::LineHandleAdornment,true>::~ClassRegistrar,
          &unk_2A4BEC8,
          &dso_handle);
        __cxa_guard_release(&byte_2A4C208);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4BEC8;
    qword_2A4BEC0 = (RBX::Reflection::ClassDescriptor *)&unk_2A4BEC8;
  }
  return result;
}


// Address: 0x1805b10 | Name: _Z16Class_getNamePtrPN3RBX19LineHandleAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LineHandleAdornment *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4C210;
  if ( !qword_2A4C210 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4C210 = (RBX::LineHandleAdornment *)result;
  }
  return result;
}


// Address: 0x1805b40 | Name: _Z22Class_getDescriptorPtrPN3RBX20ImageHandleAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ImageHandleAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4C220;
  if ( !qword_2A4C220 )
  {
    if ( !(_BYTE)byte_2A4C568 )
    {
      if ( __cxa_guard_acquire(&byte_2A4C568) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::HandleAdornment *)&byte_2A4C568);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A4C228,
          DescriptorPtr,
          "ImageHandleAdornment",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4C560._vptr$ICreator = (int (**)(void))&off_28EECA8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4C230, &stru_2A4C560);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ImageHandleAdornment,true>::~ClassRegistrar,
          &unk_2A4C228,
          &dso_handle);
        __cxa_guard_release(&byte_2A4C568);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4C228;
    qword_2A4C220 = (RBX::Reflection::ClassDescriptor *)&unk_2A4C228;
  }
  return result;
}


// Address: 0x1805c90 | Name: _Z16Class_getNamePtrPN3RBX20ImageHandleAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ImageHandleAdornment *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A4C570;
  if ( !qword_2A4C570 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4C570 = result;
  }
  return result;
}


// Address: 0x1808a60 | Name: _GLOBAL__sub_I_HandleAdornment.cpp
void __cdecl GLOBAL__sub_I_HandleAdornment_cpp()
{
  RBX::HandleAdornment *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // r14
  char *v14; // rbx
  const RBX::Reflection::Type *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // r14
  char *v17; // rbx
  const RBX::Reflection::Type *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // r14
  char *v20; // rbx
  const RBX::Reflection::Type *v21; // rax
  RBX::Reflection::ClassDescriptor *v22; // r14
  char *v23; // rbx
  const RBX::Reflection::Type *v24; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes v39; // [rsp+28h] [rbp-60h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v41; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v43; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v44; // 0:r8.1,8:r9.8

  qword_2A4A900 = (__int64)boost::system::generic_category();
  qword_2A4A908 = (__int64)boost::system::generic_category();
  qword_2A4A910 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28EEDF8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::HandleAdornment::getOffset;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::HandleAdornment::setOffset;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v39.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4A918,
    DescriptorPtr,
    v3,
    "SizeRelativeOffset",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A4A918._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A4A968 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A4A918.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4A918._vptr$Descriptor + 3))(&stru_2A4A918) )
    *((_BYTE *)&stru_2A4A918.security + 4) &= 0xF3u;
  stru_2A4A918._vptr$Descriptor = (int (**)(void))&off_28EED38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A4A918,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::HandleAdornment *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28EEF18;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::HandleAdornment::getCFrame;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::HandleAdornment::setCFrame;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v39.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4A970,
    v4,
    v6,
    "CFrame",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A4A970._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  qword_2A4A9C0 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A4A970.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4A970._vptr$Descriptor + 3))(&stru_2A4A970) )
    *((_BYTE *)&stru_2A4A970.security + 4) &= 0xF3u;
  stru_2A4A970._vptr$Descriptor = (int (**)(void))&off_28EEE58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A4A970,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::HandleAdornment *)RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28EF038;
  *(_OWORD *)(v8 + 8) = 0x149u;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::HandleAdornment::setZIndex;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v39.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4A9C8,
    v7,
    v9,
    "ZIndex",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A4A9C8._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A4AA18 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A4A9C8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4A9C8._vptr$Descriptor + 3))(&stru_2A4A9C8) )
    *((_BYTE *)&stru_2A4A9C8.security + 4) &= 0xF3u;
  stru_2A4A9C8._vptr$Descriptor = (int (**)(void))&off_28EEF78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A4A9C8,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::HandleAdornment *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28EF158;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::HandleAdornment::getAlwaysOnTop;
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::HandleAdornment::setAlwaysOnTop;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v39.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4AA20,
    v10,
    v12,
    "AlwaysOnTop",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A4AA20._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A4AA70 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A4AA20.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4AA20._vptr$Descriptor + 3))(&stru_2A4AA20) )
    *((_BYTE *)&stru_2A4AA20.security + 4) &= 0xF3u;
  stru_2A4AA20._vptr$Descriptor = (int (**)(void))&off_28EF098;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A4AA20,
    &dso_handle);
  v41.isDeprecated = 0;
  v41.preferred = 0;
  RBX::Reflection::EventDesc<RBX::HandleAdornment,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::HandleAdornment::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::HandleAdornment,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::HandleAdornment::*> *)qword_28607D0,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[10].bitLength,
    "MouseEnter",
    RBX::Security::Permissions::None,
    v41);
  qword_28607D0[0] = &off_28EF1B8;
  qword_2860838 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28607D0, &dso_handle);
  v42.isDeprecated = 0;
  v42.preferred = 0;
  RBX::Reflection::EventDesc<RBX::HandleAdornment,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::HandleAdornment::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::HandleAdornment,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::HandleAdornment::*> *)qword_2860840,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[11].bitLength,
    "MouseLeave",
    RBX::Security::Permissions::None,
    v42);
  qword_2860840[0] = &off_28EF1B8;
  qword_28608A8 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2860840, &dso_handle);
  v43.isDeprecated = 0;
  v43.preferred = 0;
  RBX::Reflection::EventDesc<RBX::HandleAdornment,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::HandleAdornment::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::HandleAdornment,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::HandleAdornment::*> *)qword_28608B0,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[12].bitLength,
    "MouseButton1Down",
    RBX::Security::Permissions::None,
    v43);
  qword_28608B0[0] = &off_28EF1B8;
  qword_2860918 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28608B0, &dso_handle);
  v44.isDeprecated = 0;
  v44.preferred = 0;
  RBX::Reflection::EventDesc<RBX::HandleAdornment,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::HandleAdornment::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::HandleAdornment,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::HandleAdornment::*> *)&qword_2860920,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[13].bitLength,
    "MouseButton1Up",
    RBX::Security::Permissions::None,
    v44);
  qword_2860920 = &off_28EF1B8;
  qword_2860988 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2860920, &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::BoxHandleAdornment *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v14 = (char *)operator new(0x28u);
  *(_QWORD *)v14 = &off_28EF538;
  *(_OWORD *)(v14 + 8) = (unsigned __int64)RBX::BoxHandleAdornment::getSize;
  *(_OWORD *)(v14 + 24) = (unsigned __int64)RBX::BoxHandleAdornment::setSize;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v15 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v39.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4AA78,
    v13,
    v15,
    "Size",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A4AA78._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A4AAC8 = (__int64)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&stru_2A4AA78.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4AA78._vptr$Descriptor + 3))(&stru_2A4AA78) )
    *((_BYTE *)&stru_2A4AA78.security + 4) &= 0xF3u;
  stru_2A4AA78._vptr$Descriptor = (int (**)(void))&off_28EF480;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A4AA78,
    &dso_handle);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ConeHandleAdornment::setRadius;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v39.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ConeHandleAdornment::setRadius;
  RBX::Reflection::PropDescriptor<RBX::ConeHandleAdornment,float>::PropDescriptor<float (RBX::ConeHandleAdornment::*)(void)const,void (RBX::ConeHandleAdornment::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::ConeHandleAdornment,float> *)&stru_2A4AAD0,
    "Radius",
    &stru_458781.gap0,
    RBX::ConeHandleAdornment::getRadius,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v39.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4AAD0,
    &dso_handle);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ConeHandleAdornment::setHeight;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v39.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ConeHandleAdornment::setHeight;
  RBX::Reflection::PropDescriptor<RBX::ConeHandleAdornment,float>::PropDescriptor<float (RBX::ConeHandleAdornment::*)(void)const,void (RBX::ConeHandleAdornment::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::ConeHandleAdornment,float> *)&stru_2A4AB28,
    "Height",
    &stru_458781.gap0,
    RBX::ConeHandleAdornment::getHeight,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v39.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4AB28,
    &dso_handle);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CylinderHandleAdornment::setRadius;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v39.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CylinderHandleAdornment::setRadius;
  RBX::Reflection::PropDescriptor<RBX::CylinderHandleAdornment,float>::PropDescriptor<float (RBX::CylinderHandleAdornment::*)(void)const,void (RBX::CylinderHandleAdornment::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::CylinderHandleAdornment,float> *)&stru_2A4AB80,
    "Radius",
    &stru_458781.gap0,
    RBX::CylinderHandleAdornment::getRadius,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v39.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4AB80,
    &dso_handle);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CylinderHandleAdornment::setHeight;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v39.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::CylinderHandleAdornment::setHeight;
  RBX::Reflection::PropDescriptor<RBX::CylinderHandleAdornment,float>::PropDescriptor<float (RBX::CylinderHandleAdornment::*)(void)const,void (RBX::CylinderHandleAdornment::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::CylinderHandleAdornment,float> *)&stru_2A4ABD8,
    "Height",
    &stru_458781.gap0,
    RBX::CylinderHandleAdornment::getHeight,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v39.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4ABD8,
    &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::SphereHandleAdornment *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v17 = (char *)operator new(0x28u);
  *(_QWORD *)v17 = &off_28EFE38;
  *(_OWORD *)(v17 + 8) = (unsigned __int64)RBX::SphereHandleAdornment::getRadius;
  *(_OWORD *)(v17 + 24) = (unsigned __int64)RBX::SphereHandleAdornment::setRadius;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v39.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4AC30,
    v16,
    v18,
    "Radius",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None,
    0);
  stru_2A4AC30._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A4AC80 = (__int64)v17;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v17 + 24LL))(v17) )
    *((_BYTE *)&stru_2A4AC30.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4AC30._vptr$Descriptor + 3))(&stru_2A4AC30) )
    *((_BYTE *)&stru_2A4AC30.security + 4) &= 0xF3u;
  stru_2A4AC30._vptr$Descriptor = (int (**)(void))&off_28EFD78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4AC30,
    &dso_handle);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LineHandleAdornment::setLength;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v39.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LineHandleAdornment::setLength;
  RBX::Reflection::PropDescriptor<RBX::LineHandleAdornment,float>::PropDescriptor<float (RBX::LineHandleAdornment::*)(void)const,void (RBX::LineHandleAdornment::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::LineHandleAdornment,float> *)&stru_2A4AC88,
    "Length",
    &stru_458781.gap0,
    RBX::LineHandleAdornment::getLength,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v39.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4AC88,
    &dso_handle);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LineHandleAdornment::setThickness;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v39.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::LineHandleAdornment::setThickness;
  RBX::Reflection::PropDescriptor<RBX::LineHandleAdornment,float>::PropDescriptor<float (RBX::LineHandleAdornment::*)(void)const,void (RBX::LineHandleAdornment::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::LineHandleAdornment,float> *)&stru_2A4ACE0,
    "Thickness",
    &stru_458781.gap0,
    RBX::LineHandleAdornment::getThickness,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v39.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4ACE0,
    &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::ImageHandleAdornment *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v20 = (char *)operator new(0x28u);
  *(_QWORD *)v20 = &off_28F0438;
  *(_OWORD *)(v20 + 8) = (unsigned __int64)RBX::ImageHandleAdornment::getSize;
  *(_OWORD *)(v20 + 24) = (unsigned __int64)RBX::ImageHandleAdornment::setSize;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v39.flags;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4AD38,
    v19,
    v21,
    "Size",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesl,
    RBX::Security::Permissions::None,
    0);
  stru_2A4AD38._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A4AD88 = (__int64)v20;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v20 + 24LL))(v20) )
    *((_BYTE *)&stru_2A4AD38.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4AD38._vptr$Descriptor + 3))(&stru_2A4AD38) )
    *((_BYTE *)&stru_2A4AD38.security + 4) &= 0xF3u;
  stru_2A4AD38._vptr$Descriptor = (int (**)(void))&off_28F0378;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A4AD38,
    &dso_handle);
  v22 = Class_getDescriptorPtr((RBX::ImageHandleAdornment *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v23 = (char *)operator new(0x28u);
  *(_QWORD *)v23 = &off_28F0558;
  *(_OWORD *)(v23 + 8) = (unsigned __int64)RBX::ImageHandleAdornment::getImage;
  *(_OWORD *)(v23 + 24) = (unsigned __int64)RBX::ImageHandleAdornment::setImage;
  v39.isDeprecated = 0;
  v39.preferred = 0;
  v39.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v24 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v39.flags;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v39);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4AD90,
    v22,
    v24,
    "Image",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesm,
    RBX::Security::Permissions::None,
    0);
  stru_2A4AD90._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A4ADE0 = (__int64)v23;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v23 + 24LL))(v23) )
    *((_BYTE *)&stru_2A4AD90.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4AD90._vptr$Descriptor + 3))(&stru_2A4AD90) )
    *((_BYTE *)&stru_2A4AD90.security + 4) &= 0xF3u;
  stru_2A4AD90._vptr$Descriptor = (int (**)(void))&off_28F0498;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A4AD90,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_6);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_7);
}


