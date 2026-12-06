// Address: 0x1c9ded0 | Name: _ZN3RBX14SelectionLasso11setHumanoidEPNS_8HumanoidE
void __fastcall RBX::SelectionLasso::setHumanoid(RBX::SelectionLasso *this, RBX::Humanoid *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::Humanoid *px; // r12
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::Humanoid>::element_type *v9; // [rsp+8h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v10; // [rsp+10h] [rbp-28h]

  pi = this->humanoid.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = (RBX::Humanoid *)this->humanoid.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    RBX::shared_from<RBX::Humanoid>(&v9, value);
    this->humanoid.px = v9;
    v7 = v10;
    v8 = this->humanoid.pn.pi_;
    if ( v10 != v8 )
    {
      if ( v10 )
      {
        _InterlockedAdd(&v10->weak_count_, 1u);
        v8 = this->humanoid.pn.pi_;
      }
      if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      this->humanoid.pn.pi_ = v7;
      v7 = v10;
    }
    if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A9DAF8);
    RBX::IAdornable::shouldRenderSetDirty(&this->RBX::IAdornable);
  }
}


// Address: 0x1c9e000 | Name: _ZN3RBX14SelectionLassoC2EPKc
void __fastcall RBX::SelectionLasso::SelectionLasso(RBX::SelectionLasso *this, const char *name)
{
  RBX::GuiBase3d::GuiBase3d(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_2980FC8;
  this->_vptr$Selectable = (int (**)(void))&off_2981140;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29805F0;
  this->_vptr$Selectable = (int (**)(void))&off_2980778;
  this->humanoid = 0;
}


// Address: 0x1c9e080 | Name: _ZNK3RBX14SelectionLasso19shouldRender3dAdornEv
bool __fastcall RBX::SelectionLasso::shouldRender3dAdorn(const RBX::SelectionLasso *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  bool v4; // bp

  if ( this->visible )
  {
    pi = this->humanoid.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v3 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v3 == use_count )
        {
          v4 = this->humanoid.px != 0;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return v4;
        }
      }
    }
  }
  return 0;
}


// Address: 0x1c9e0f0 | Name: _ZThn128_NK3RBX14SelectionLasso19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::SelectionLasso::shouldRender3dAdorn(const RBX::SelectionLasso *this)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  if ( this->archivable )
  {
    px = (volatile signed __int32 *)this->children.object.px;
    if ( px )
    {
      v2 = *((_DWORD *)px + 2);
      while ( v2 )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange(px + 2, v2 + 1, v2);
        if ( v3 == v2 )
        {
          if ( !_InterlockedSub(px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
            if ( !_InterlockedSub(px + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1c9e160 | Name: _ZNK3RBX14SelectionLasso19getHumanoidPositionERN3G3D7Vector3E
bool __fastcall RBX::SelectionLasso::getHumanoidPosition(const RBX::SelectionLasso *this, RBX::Vector3 *output)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  RBX::Humanoid *px; // rdi
  int v6; // ebp
  RBX::PartInstance *TorsoSlow; // rax
  bool result; // al

  pi = this->humanoid.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        px = (RBX::Humanoid *)this->humanoid.px;
        v6 = 0;
        if ( px )
        {
          TorsoSlow = RBX::Humanoid::getTorsoSlow(px);
          if ( TorsoSlow )
          {
            *output = *(RBX::Vector3 *)(*((__int64 (__fastcall **)(RBX::PartInstance *))TorsoSlow->_vptr$EventSource + 49))(TorsoSlow);
            v6 = 1;
          }
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        result = 1;
        if ( v6 )
          return result;
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0x1c9e230 | Name: _ZN3RBX14SelectionLasso13render3dAdornEPNS_5AdornE
void __fastcall RBX::SelectionLasso::render3dAdorn(RBX::SelectionLasso *this, RBX::Adorn *adorn)
{
  float v2; // xmm8_4
  float v3; // xmm1_4
  float v4; // xmm0_4
  float v5; // xmm0_4
  RBX::Vector3 output; // [rsp+10h] [rbp-138h] BYREF
  float v7; // [rsp+1Ch] [rbp-12Ch]
  G3D::CoordinateFrame v8; // [rsp+20h] [rbp-128h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-F8h] BYREF
  float v10; // [rsp+58h] [rbp-F0h]
  G3D::Vector3 target; // [rsp+60h] [rbp-E8h] BYREF
  G3D::Matrix3 v12; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+94h] [rbp-B4h] BYREF
  float v14; // [rsp+9Ch] [rbp-ACh]
  G3D::Matrix3 v15; // [rsp+A0h] [rbp-A8h] BYREF
  double v16; // [rsp+C4h] [rbp-84h] BYREF
  float v17; // [rsp+CCh] [rbp-7Ch]
  G3D::Matrix3 v18; // [rsp+D8h] [rbp-70h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+100h] [rbp-48h] BYREF

  *(_QWORD *)&output.x = 0;
  output.z = 0.0;
  if ( RBX::SelectionLasso::getHumanoidPosition(this, &output) )
  {
    v9 = 0;
    v10 = 0.0;
    if ( (*((unsigned __int8 (__fastcall **)(RBX::SelectionLasso *, unsigned __int64 *))this->_vptr$EventSource + 45))(
           this,
           &v9) )
    {
      v3 = v10 - output.z;
      _mm_storel_ps((double *)&target.x, _mm_sub_ps((__m128)v9, (__m128)*(unsigned __int64 *)&output.x));
      target.z = v3;
      v4 = G3D::Vector3::unitize(&target, v3);
      if ( v4 != 0.0 )
      {
        *(_OWORD *)&v15.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&v15.elt[1][1] = 0x3F800000u;
        v15.elt[2][2] = 1.0;
        _mm_storel_ps(&v16, (__m128)0LL);
        v17 = 0.0;
        v7 = v4;
        *(float *)&v16 = v4 * 0.5;
        *(_OWORD *)&v8.rotation.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&v8.rotation.elt[1][1] = 0x3F800000u;
        v8.rotation.elt[2][2] = 1.0;
        _mm_storel_ps((double *)&v8.translation.x, (__m128)0LL);
        v8.translation.z = 0.0;
        G3D::CoordinateFrame::lookAt(&v8, &target);
        G3D::Matrix3::Matrix3(&rkMatrix, 0.0, 1.0, 0.0, 1.0, 0.0, -1.0, 0.0, v2, 0.0);
        G3D::Matrix3::operator*(&v12, &v8.rotation, &rkMatrix);
        v8.rotation = v12;
        v8.translation = output;
        G3D::Matrix3::operator*(&v18, &v8.rotation, &v15);
        v5 = (float)((float)(v17 * v8.rotation.elt[2][2])
                   + (float)((float)(*((float *)&v16 + 1) * v8.rotation.elt[2][1])
                           + (float)(*(float *)&v16 * v8.rotation.elt[2][0])))
           + v8.translation.z;
        v12 = v18;
        _mm_storel_ps(
          (double *)&v13,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v8.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v17), (__m128)LODWORD(v17), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v8.rotation.elt[0][2]), (__m128)LODWORD(v8.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)HIDWORD(v16), (__m128)HIDWORD(v16), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v8.rotation.elt[0][1]), (__m128)LODWORD(v8.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v16), (__m128)LODWORD(v16), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v8.rotation.elt[0][0]), (__m128)LODWORD(v8.rotation.elt[1][0])))))));
        v14 = v5;
        (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &v12);
        *(RBX::Color3 *)&v12.elt[0][0] = this->color;
        v12.elt[1][0] = 1.0;
        (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
          adorn,
          &v12,
          1,
          0.125,
          v7);
      }
    }
  }
}


// Address: 0x1c9e530 | Name: _ZThn128_N3RBX14SelectionLasso13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::SelectionLasso::render3dAdorn(RBX::SelectionLasso *this, RBX::Adorn *adorn)
{
  RBX::SelectionLasso::render3dAdorn((RBX::SelectionLasso *)((char *)this - 128), adorn);
}


// Address: 0x1c9e540 | Name: _ZN3RBX18SelectionPartLasso7setPartEPNS_12PartInstanceE
void __fastcall RBX::SelectionPartLasso::setPart(RBX::SelectionPartLasso *this, RBX::PartInstance *value)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::PartInstance *px; // r12
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *v9; // [rsp+8h] [rbp-30h] BYREF
  boost::detail::sp_counted_base *v10; // [rsp+10h] [rbp-28h]

  pi = this->part.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->part.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px != value )
          goto LABEL_11;
        return;
      }
    }
  }
  if ( value )
  {
LABEL_11:
    RBX::shared_from<RBX::PartInstance>(&v9, value);
    this->part.px = v9;
    v7 = v10;
    v8 = this->part.pn.pi_;
    if ( v10 != v8 )
    {
      if ( v10 )
      {
        _InterlockedAdd(&v10->weak_count_, 1u);
        v8 = this->part.pn.pi_;
      }
      if ( v8 && !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      this->part.pn.pi_ = v7;
      v7 = v10;
    }
    if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A9DB58);
    RBX::IAdornable::shouldRenderSetDirty(&this->RBX::IAdornable);
  }
}


// Address: 0x1c9e670 | Name: _ZN3RBX18SelectionPartLassoC2Ev
void __fastcall RBX::SelectionPartLasso::SelectionPartLasso(RBX::SelectionPartLasso *this)
{
  RBX::GuiBase3d::GuiBase3d(this, "SelectionPartLasso");
  this->_vptr$EventSource = (int (**)(void))&off_2980FC8;
  this->_vptr$Selectable = (int (**)(void))&off_2981140;
  this->descriptor = Class_getDescriptorPtr(this);
  this->humanoid = 0;
  this->_vptr$EventSource = (int (**)(void))&off_29811F8;
  this->_vptr$Selectable = (int (**)(void))&off_2981380;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29807C8;
  this->_vptr$Selectable = (int (**)(void))&off_2980950;
  this->part = 0;
}


// Address: 0x1c9e760 | Name: _ZNK3RBX18SelectionPartLasso19shouldRender3dAdornEv
bool __fastcall RBX::SelectionPartLasso::shouldRender3dAdorn(const RBX::SelectionPartLasso *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // r15
  boost::detail::sp_counted_base *v5; // r15
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  bool v8; // bl

  pi = this->part.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v3 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v3 == use_count )
      {
        px = this->part.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px )
        {
          if ( this->visible )
          {
            v5 = this->humanoid.pn.pi_;
            if ( v5 )
            {
              v6 = v5->use_count_;
              while ( v6 )
              {
                v7 = v6;
                v6 = _InterlockedCompareExchange(&v5->use_count_, v6 + 1, v6);
                if ( v7 == v6 )
                {
                  v8 = this->humanoid.px != 0;
                  if ( !_InterlockedSub(&v5->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
                    if ( !_InterlockedSub(&v5->weak_count_, 1u) )
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
                  }
                  return v8;
                }
              }
            }
          }
        }
        return 0;
      }
    }
  }
  return 0;
}


// Address: 0x1c9e840 | Name: _ZThn128_NK3RBX18SelectionPartLasso19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::SelectionPartLasso::shouldRender3dAdorn(const RBX::SelectionPartLasso *this)
{
  RBX::SelectionPartLasso::shouldRender3dAdorn((const RBX::SelectionPartLasso *)((char *)this - 128));
}


// Address: 0x1c9e850 | Name: _ZNK3RBX18SelectionPartLasso11getPositionERN3G3D7Vector3E
bool __fastcall RBX::SelectionPartLasso::getPosition(const RBX::SelectionPartLasso *this, RBX::Vector3 *output)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rdi
  char v6; // bp
  bool result; // al

  pi = this->part.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        return 0;
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v4 != use_count );
    px = this->part.px;
    if ( px )
    {
      *output = *(RBX::Vector3 *)(*((__int64 (__fastcall **)(boost::weak_ptr<RBX::PartInstance>::element_type *))px->_vptr$EventSource
                                  + 49))(px);
      v6 = 0;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        goto LABEL_11;
    }
    else
    {
      v6 = 1;
      if ( _InterlockedSub(&pi->use_count_, 1u) )
        goto LABEL_11;
    }
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_11:
    result = 1;
    if ( !v6 )
      return result;
  }
  return 0;
}


// Address: 0x1c9e970 | Name: _ZN3RBX19SelectionPointLassoC2Ev
void __fastcall RBX::SelectionPointLasso::SelectionPointLasso(RBX::SelectionPointLasso *this)
{
  RBX::GuiBase3d::GuiBase3d(this, "SelectionPointLasso");
  this->_vptr$EventSource = (int (**)(void))&off_2980FC8;
  this->_vptr$Selectable = (int (**)(void))&off_2981140;
  this->descriptor = Class_getDescriptorPtr(this);
  this->humanoid = 0;
  this->_vptr$EventSource = (int (**)(void))&off_29814E8;
  this->_vptr$Selectable = (int (**)(void))&off_2981670;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29809D8;
  this->_vptr$Selectable = (int (**)(void))&off_2980B60;
  *(_QWORD *)&this->point.x = 0;
  this->point.z = 0.0;
}


// Address: 0x1c9ea70 | Name: _Z22Class_getDescriptorPtrPN3RBX14SelectionLassoE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SelectionLasso *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A9DC10;
  if ( !qword_2A9DC10 )
  {
    if ( !(_BYTE)byte_2A9DF50 )
    {
      if ( __cxa_guard_acquire(&byte_2A9DF50) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A9DC18,
          DescriptorPtr,
          "SelectionLasso",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SelectionLasso,false>::~ClassRegistrar,
          &unk_2A9DC18,
          &dso_handle);
        __cxa_guard_release(&byte_2A9DF50);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9DC18;
    qword_2A9DC10 = (RBX::Reflection::ClassDescriptor *)&unk_2A9DC18;
  }
  return result;
}


// Address: 0x1c9eb60 | Name: _Z16Class_getNamePtrPN3RBX14SelectionLassoE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SelectionLasso *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A9DF58;
  if ( !qword_2A9DF58 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9DF58 = result;
  }
  return result;
}


// Address: 0x1c9eb90 | Name: _Z22Class_getDescriptorPtrPN3RBX18SelectionPartLassoE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SelectionPartLasso *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9DF68;
  if ( !qword_2A9DF68 )
  {
    if ( !(_BYTE)byte_2A9E2B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A9E2B0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::SelectionLasso *)&byte_2A9E2B0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9DF70,
          DescriptorPtr,
          "SelectionPartLasso",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9E2A8._vptr$ICreator = (int (**)(void))&off_2980E48;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9DF78, &stru_2A9E2A8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SelectionPartLasso,true>::~ClassRegistrar,
          &unk_2A9DF70,
          &dso_handle);
        __cxa_guard_release(&byte_2A9E2B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9DF70;
    qword_2A9DF68 = (RBX::Reflection::ClassDescriptor *)&unk_2A9DF70;
  }
  return result;
}


// Address: 0x1c9ece0 | Name: _Z16Class_getNamePtrPN3RBX18SelectionPartLassoE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SelectionPartLasso *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9E2B8;
  if ( !qword_2A9E2B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9E2B8 = (RBX::SelectionPartLasso *)result;
  }
  return result;
}


// Address: 0x1c9ed10 | Name: _Z22Class_getDescriptorPtrPN3RBX19SelectionPointLassoE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SelectionPointLasso *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9E2C8;
  if ( !qword_2A9E2C8 )
  {
    if ( !(_BYTE)byte_2A9E610 )
    {
      if ( __cxa_guard_acquire(&byte_2A9E610) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::SelectionLasso *)&byte_2A9E610);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9E2D0,
          DescriptorPtr,
          "SelectionPointLasso",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9E608._vptr$ICreator = (int (**)(void))&off_2980ED8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9E2D8, &stru_2A9E608);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SelectionPointLasso,true>::~ClassRegistrar,
          &unk_2A9E2D0,
          &dso_handle);
        __cxa_guard_release(&byte_2A9E610);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9E2D0;
    qword_2A9E2C8 = (RBX::Reflection::ClassDescriptor *)&unk_2A9E2D0;
  }
  return result;
}


// Address: 0x1c9ee60 | Name: _Z16Class_getNamePtrPN3RBX19SelectionPointLassoE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SelectionPointLasso *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9E618;
  if ( !qword_2A9E618 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9E618 = (RBX::SelectionPointLasso *)result;
  }
  return result;
}


// Address: 0x1ca0580 | Name: _GLOBAL__sub_I_SelectionLasso.cpp
void __cdecl GLOBAL__sub_I_SelectionLasso_cpp()
{
  RBX::SelectionLasso *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  char *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v13; // [rsp+30h] [rbp-28h] BYREF

  qword_2A9DAE0 = (__int64)boost::system::generic_category();
  qword_2A9DAE8 = (__int64)boost::system::generic_category();
  qword_2A9DAF0 = (__int64)boost::system::system_category();
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::Humanoid *>::singleton();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v13.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9DAF8,
    DescriptorPtr,
    v2,
    "Humanoid",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A9DAF8._vptr$Descriptor = (int (**)(void))&off_2980C28;
  qword_2A9DB48 = (__int64)&off_2980CE8;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_2980F68;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::SelectionLasso::getHumanoidDangerous;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::SelectionLasso::setHumanoid;
  qword_2A9DB50 = (__int64)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::SelectionLasso,RBX::Humanoid>::~RefPropDescriptor,
    &stru_2A9DAF8,
    &dso_handle);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v4 = Class_getDescriptorPtr((RBX::SelectionPartLasso *)RBX::Reflection::RefPropDescriptor<RBX::SelectionLasso,RBX::Humanoid>::~RefPropDescriptor);
  v5 = RBX::Reflection::RefType<RBX::PartInstance *>::singleton();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v13.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9DB58,
    v4,
    v5,
    "Part",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A9DB58._vptr$Descriptor = (int (**)(void))&off_2980D38;
  qword_2A9DBA8 = (__int64)&off_2980DF8;
  v6 = (char *)operator new(0x28u);
  *(_QWORD *)v6 = &off_2981190;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::SelectionPartLasso::getPartDangerous;
  *(_OWORD *)(v6 + 24) = (unsigned __int64)RBX::SelectionPartLasso::setPart;
  qword_2A9DBB0 = (__int64)v6;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::SelectionPartLasso,RBX::PartInstance>::~RefPropDescriptor,
    &stru_2A9DB58,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::SelectionPointLasso *)RBX::Reflection::RefPropDescriptor<RBX::SelectionPartLasso,RBX::PartInstance>::~RefPropDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_2981488;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::SelectionPointLasso::getPoint;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::SelectionPointLasso::setPoint;
  v13.isDeprecated = 0;
  v13.preferred = 0;
  v13.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v13.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v13);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A9DBB8,
    v7,
    v9,
    "Point",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A9DBB8._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A9DC08 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A9DBB8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A9DBB8._vptr$Descriptor + 3))(&stru_2A9DBB8) )
    *((_BYTE *)&stru_2A9DBB8.security + 4) &= 0xF3u;
  stru_2A9DBB8._vptr$Descriptor = (int (**)(void))&off_29813D0;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A9DBB8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::SelectionLasso>)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::SelectionPartLasso>)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::SelectionPointLasso>)(&autoClassRegistrar_2);
}


