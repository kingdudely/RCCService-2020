// Address: 0x14bfb30 | Name: _ZN3RBX12ShirtGraphic11dataChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ShirtGraphic::dataChanged(RBX::ShirtGraphic *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  RBX::Humanoid *v2; // rax

  v2 = RBX::Humanoid::modelIsCharacter(*((RBX::Instance **)this + 11));
  if ( v2 )
    (*(void (__fastcall **)(RBX::ShirtGraphic *, RBX::Humanoid *))(*(_QWORD *)this + 312LL))(this, v2);
}


// Address: 0x14bfb60 | Name: _ZNK3RBX12ShirtGraphic9getColor3Ev
RBX::Color3 __fastcall RBX::ShirtGraphic::getColor3(const RBX::ShirtGraphic *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *((_QWORD *)this + 20);
  result.b = *((float *)this + 42);
  return result;
}


// Address: 0x14bfb80 | Name: _ZN3RBX8Clothing11dataChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Clothing::dataChanged(RBX::Clothing *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  RBX::Humanoid *v2; // rax

  v2 = RBX::Humanoid::modelIsCharacter(*((RBX::Instance **)this + 11));
  if ( v2 )
    (*(void (__fastcall **)(RBX::Clothing *, RBX::Humanoid *))(*(_QWORD *)this + 312LL))(this, v2);
}


// Address: 0x14bfbb0 | Name: _ZNK3RBX8Clothing9getColor3Ev
RBX::Color3 __fastcall RBX::Clothing::getColor3(const RBX::Clothing *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *((_QWORD *)this + 23);
  result.b = *((float *)this + 48);
  return result;
}


// Address: 0x14bfd20 | Name: _ZN3RBX4Skin11dataChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Skin::dataChanged(RBX::Skin *this, const RBX::Reflection::PropertyDescriptor *a2)
{
  RBX::Humanoid *v2; // rax

  v2 = RBX::Humanoid::modelIsCharacter(this->parent);
  if ( v2 )
    (*((void (__fastcall **)(RBX::Skin *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v2);
}


// Address: 0x14bfd50 | Name: _ZNK3RBX10BodyColors12getHeadColorEv
RBX::BrickColor __fastcall RBX::BodyColors::getHeadColor(const RBX::BodyColors *this)
{
  return (RBX::BrickColor)this->headColor.number;
}


// Address: 0x14bfd60 | Name: _ZN3RBX10BodyColors12setHeadColorENS_10BrickColorE
void __fastcall RBX::BodyColors::setHeadColor(RBX::BodyColors *this, RBX::BrickColor value, __m128 a3)
{
  RBX::Humanoid *v3; // rax
  float b; // xmm1_4
  RBX::BrickColor v5; // [rsp+8h] [rbp-30h] BYREF
  float v6; // [rsp+Ch] [rbp-2Ch]
  __m128 v7; // [rsp+10h] [rbp-28h]
  G3D::Color3 v8; // 0:kr00_12.12

  v5.number = value.number;
  v8 = RBX::BrickColor::color3(&v5);
  a3.m128_i32[0] = LODWORD(v8.r);
  a3.m128_i32[1] = LODWORD(v8.g);
  b = v8.b;
  if ( v8.r != this->headColor3.r
    || _mm_shuffle_ps(a3, a3, 229).m128_f32[0] != this->headColor3.g
    || this->headColor3.b != v8.b )
  {
    if ( this->headColor.number != v5.number )
    {
      this->headColor = v5;
      v6 = v8.b;
      v7 = a3;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24BF8);
      a3 = v7;
      b = v6;
    }
    LODWORD(this->headColor3.r) = a3.m128_i32[0];
    LODWORD(this->headColor3.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->headColor3.b = b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24E08);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14bff80 | Name: _ZNK3RBX10BodyColors15getLeftArmColorEv
RBX::BrickColor __fastcall RBX::BodyColors::getLeftArmColor(const RBX::BodyColors *this)
{
  return (RBX::BrickColor)this->leftArmColor.number;
}


// Address: 0x14bff90 | Name: _ZN3RBX10BodyColors15setLeftArmColorENS_10BrickColorE
void __fastcall RBX::BodyColors::setLeftArmColor(RBX::BodyColors *this, RBX::BrickColor value, __m128 a3)
{
  RBX::Humanoid *v3; // rax
  float b; // xmm1_4
  RBX::BrickColor v5; // [rsp+8h] [rbp-30h] BYREF
  float v6; // [rsp+Ch] [rbp-2Ch]
  __m128 v7; // [rsp+10h] [rbp-28h]
  G3D::Color3 v8; // 0:kr00_12.12

  v5.number = value.number;
  v8 = RBX::BrickColor::color3(&v5);
  a3.m128_i32[0] = LODWORD(v8.r);
  a3.m128_i32[1] = LODWORD(v8.g);
  b = v8.b;
  if ( v8.r != this->leftArmColor3.r
    || _mm_shuffle_ps(a3, a3, 229).m128_f32[0] != this->leftArmColor3.g
    || this->leftArmColor3.b != v8.b )
  {
    if ( this->leftArmColor.number != v5.number )
    {
      this->leftArmColor = v5;
      v6 = v8.b;
      v7 = a3;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24C50);
      a3 = v7;
      b = v6;
    }
    LODWORD(this->leftArmColor3.r) = a3.m128_i32[0];
    LODWORD(this->leftArmColor3.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->leftArmColor3.b = b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24E60);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14c0060 | Name: _ZNK3RBX10BodyColors16getRightArmColorEv
RBX::BrickColor __fastcall RBX::BodyColors::getRightArmColor(const RBX::BodyColors *this)
{
  return (RBX::BrickColor)this->rightArmColor.number;
}


// Address: 0x14c0070 | Name: _ZN3RBX10BodyColors16setRightArmColorENS_10BrickColorE
void __fastcall RBX::BodyColors::setRightArmColor(RBX::BodyColors *this, RBX::BrickColor value, __m128 a3)
{
  RBX::Humanoid *v3; // rax
  float b; // xmm1_4
  RBX::BrickColor v5; // [rsp+8h] [rbp-30h] BYREF
  float v6; // [rsp+Ch] [rbp-2Ch]
  __m128 v7; // [rsp+10h] [rbp-28h]
  G3D::Color3 v8; // 0:kr00_12.12

  v5.number = value.number;
  v8 = RBX::BrickColor::color3(&v5);
  a3.m128_i32[0] = LODWORD(v8.r);
  a3.m128_i32[1] = LODWORD(v8.g);
  b = v8.b;
  if ( v8.r != this->rightArmColor3.r
    || _mm_shuffle_ps(a3, a3, 229).m128_f32[0] != this->rightArmColor3.g
    || this->rightArmColor3.b != v8.b )
  {
    if ( this->rightArmColor.number != v5.number )
    {
      this->rightArmColor = v5;
      v6 = v8.b;
      v7 = a3;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24CA8);
      a3 = v7;
      b = v6;
    }
    LODWORD(this->rightArmColor3.r) = a3.m128_i32[0];
    LODWORD(this->rightArmColor3.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->rightArmColor3.b = b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24EB8);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14c0140 | Name: _ZNK3RBX10BodyColors13getTorsoColorEv
RBX::BrickColor __fastcall RBX::BodyColors::getTorsoColor(const RBX::BodyColors *this)
{
  return (RBX::BrickColor)this->torsoColor.number;
}


// Address: 0x14c0150 | Name: _ZN3RBX10BodyColors13setTorsoColorENS_10BrickColorE
void __fastcall RBX::BodyColors::setTorsoColor(RBX::BodyColors *this, RBX::BrickColor value, __m128 a3)
{
  RBX::Humanoid *v3; // rax
  float b; // xmm1_4
  RBX::BrickColor v5; // [rsp+8h] [rbp-30h] BYREF
  float v6; // [rsp+Ch] [rbp-2Ch]
  __m128 v7; // [rsp+10h] [rbp-28h]
  G3D::Color3 v8; // 0:kr00_12.12

  v5.number = value.number;
  v8 = RBX::BrickColor::color3(&v5);
  a3.m128_i32[0] = LODWORD(v8.r);
  a3.m128_i32[1] = LODWORD(v8.g);
  b = v8.b;
  if ( v8.r != this->torsoColor3.r
    || _mm_shuffle_ps(a3, a3, 229).m128_f32[0] != this->torsoColor3.g
    || this->torsoColor3.b != v8.b )
  {
    if ( this->torsoColor.number != v5.number )
    {
      this->torsoColor = v5;
      v6 = v8.b;
      v7 = a3;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24D00);
      a3 = v7;
      b = v6;
    }
    LODWORD(this->torsoColor3.r) = a3.m128_i32[0];
    LODWORD(this->torsoColor3.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->torsoColor3.b = b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24F10);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14c0220 | Name: _ZNK3RBX10BodyColors15getLeftLegColorEv
RBX::BrickColor __fastcall RBX::BodyColors::getLeftLegColor(const RBX::BodyColors *this)
{
  return (RBX::BrickColor)this->leftLegColor.number;
}


// Address: 0x14c0230 | Name: _ZN3RBX10BodyColors15setLeftLegColorENS_10BrickColorE
void __fastcall RBX::BodyColors::setLeftLegColor(RBX::BodyColors *this, RBX::BrickColor value, __m128 a3)
{
  RBX::Humanoid *v3; // rax
  float b; // xmm1_4
  RBX::BrickColor v5; // [rsp+8h] [rbp-30h] BYREF
  float v6; // [rsp+Ch] [rbp-2Ch]
  __m128 v7; // [rsp+10h] [rbp-28h]
  G3D::Color3 v8; // 0:kr00_12.12

  v5.number = value.number;
  v8 = RBX::BrickColor::color3(&v5);
  a3.m128_i32[0] = LODWORD(v8.r);
  a3.m128_i32[1] = LODWORD(v8.g);
  b = v8.b;
  if ( v8.r != this->leftLegColor3.r
    || _mm_shuffle_ps(a3, a3, 229).m128_f32[0] != this->leftLegColor3.g
    || this->leftLegColor3.b != v8.b )
  {
    if ( this->leftLegColor.number != v5.number )
    {
      this->leftLegColor = v5;
      v6 = v8.b;
      v7 = a3;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24D58);
      a3 = v7;
      b = v6;
    }
    LODWORD(this->leftLegColor3.r) = a3.m128_i32[0];
    LODWORD(this->leftLegColor3.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->leftLegColor3.b = b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24F68);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14c0300 | Name: _ZNK3RBX10BodyColors16getRightLegColorEv
RBX::BrickColor __fastcall RBX::BodyColors::getRightLegColor(const RBX::BodyColors *this)
{
  return (RBX::BrickColor)this->rightLegColor.number;
}


// Address: 0x14c0310 | Name: _ZN3RBX10BodyColors16setRightLegColorENS_10BrickColorE
void __fastcall RBX::BodyColors::setRightLegColor(RBX::BodyColors *this, RBX::BrickColor value, __m128 a3)
{
  RBX::Humanoid *v3; // rax
  float b; // xmm1_4
  RBX::BrickColor v5; // [rsp+8h] [rbp-30h] BYREF
  float v6; // [rsp+Ch] [rbp-2Ch]
  __m128 v7; // [rsp+10h] [rbp-28h]
  G3D::Color3 v8; // 0:kr00_12.12

  v5.number = value.number;
  v8 = RBX::BrickColor::color3(&v5);
  a3.m128_i32[0] = LODWORD(v8.r);
  a3.m128_i32[1] = LODWORD(v8.g);
  b = v8.b;
  if ( v8.r != this->rightLegColor3.r
    || _mm_shuffle_ps(a3, a3, 229).m128_f32[0] != this->rightLegColor3.g
    || this->rightLegColor3.b != v8.b )
  {
    if ( this->rightLegColor.number != v5.number )
    {
      this->rightLegColor = v5;
      v6 = v8.b;
      v7 = a3;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24DB0);
      a3 = v7;
      b = v6;
    }
    LODWORD(this->rightLegColor3.r) = a3.m128_i32[0];
    LODWORD(this->rightLegColor3.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->rightLegColor3.b = b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24FC0);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14c03e0 | Name: _ZNK3RBX10BodyColors13getHeadColor3Ev
RBX::Color3 __fastcall RBX::BodyColors::getHeadColor3(const RBX::BodyColors *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->headColor3.r;
  result.b = this->headColor3.b;
  return result;
}


// Address: 0x14c0400 | Name: _ZN3RBX10BodyColors13setHeadColor3EN3G3D6Color3E
void __fastcall RBX::BodyColors::setHeadColor3(RBX::BodyColors *this, __m128 a2, float a3, __m128 value, float a5)
{
  RBX::BrickColor v5; // eax
  __m128 v6; // xmm1
  RBX::Humanoid *v7; // rax
  G3D::Color3 v9; // 0:kr00_12.12

  LODWORD(v9.r) = value.m128_i32[0];
  LODWORD(v9.g) = value.m128_i32[1];
  v9.b = a5;
  v5.number = RBX::BrickColor::closest(*(double *)a2.m128_u64, a3, v9).number;
  v6 = a2;
  if ( a2.m128_f32[0] != this->headColor3.r
    || _mm_shuffle_ps(a2, a2, 229).m128_f32[0] != this->headColor3.g
    || this->headColor3.b != a3 )
  {
    if ( this->headColor.number != v5.number )
    {
      this->headColor = v5;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24BF8);
      v6 = a2;
    }
    LODWORD(this->headColor3.r) = v6.m128_i32[0];
    LODWORD(this->headColor3.g) = _mm_shuffle_ps(v6, v6, 77).m128_u32[0];
    this->headColor3.b = a3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24E08);
    v7 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v7 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v7);
  }
}


// Address: 0x14c0620 | Name: _ZNK3RBX10BodyColors16getLeftArmColor3Ev
RBX::Color3 __fastcall RBX::BodyColors::getLeftArmColor3(const RBX::BodyColors *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->leftArmColor3.r;
  result.b = this->leftArmColor3.b;
  return result;
}


// Address: 0x14c0640 | Name: _ZN3RBX10BodyColors16setLeftArmColor3EN3G3D6Color3E
void __fastcall RBX::BodyColors::setLeftArmColor3(RBX::BodyColors *this, __m128 a2, float a3, __m128 value, float a5)
{
  RBX::BrickColor v5; // eax
  __m128 v6; // xmm1
  RBX::Humanoid *v7; // rax
  G3D::Color3 v9; // 0:kr00_12.12

  LODWORD(v9.r) = value.m128_i32[0];
  LODWORD(v9.g) = value.m128_i32[1];
  v9.b = a5;
  v5.number = RBX::BrickColor::closest(*(double *)a2.m128_u64, a3, v9).number;
  v6 = a2;
  if ( a2.m128_f32[0] != this->leftArmColor3.r
    || _mm_shuffle_ps(a2, a2, 229).m128_f32[0] != this->leftArmColor3.g
    || this->leftArmColor3.b != a3 )
  {
    if ( this->leftArmColor.number != v5.number )
    {
      this->leftArmColor = v5;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24C50);
      v6 = a2;
    }
    LODWORD(this->leftArmColor3.r) = v6.m128_i32[0];
    LODWORD(this->leftArmColor3.g) = _mm_shuffle_ps(v6, v6, 77).m128_u32[0];
    this->leftArmColor3.b = a3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24E60);
    v7 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v7 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v7);
  }
}


// Address: 0x14c0710 | Name: _ZNK3RBX10BodyColors17getRightArmColor3Ev
RBX::Color3 __fastcall RBX::BodyColors::getRightArmColor3(const RBX::BodyColors *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->rightArmColor3.r;
  result.b = this->rightArmColor3.b;
  return result;
}


// Address: 0x14c0730 | Name: _ZN3RBX10BodyColors17setRightArmColor3EN3G3D6Color3E
void __fastcall RBX::BodyColors::setRightArmColor3(RBX::BodyColors *this, __m128 a2, float a3, __m128 value, float a5)
{
  RBX::BrickColor v5; // eax
  __m128 v6; // xmm1
  RBX::Humanoid *v7; // rax
  G3D::Color3 v9; // 0:kr00_12.12

  LODWORD(v9.r) = value.m128_i32[0];
  LODWORD(v9.g) = value.m128_i32[1];
  v9.b = a5;
  v5.number = RBX::BrickColor::closest(*(double *)a2.m128_u64, a3, v9).number;
  v6 = a2;
  if ( a2.m128_f32[0] != this->rightArmColor3.r
    || _mm_shuffle_ps(a2, a2, 229).m128_f32[0] != this->rightArmColor3.g
    || this->rightArmColor3.b != a3 )
  {
    if ( this->rightArmColor.number != v5.number )
    {
      this->rightArmColor = v5;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24CA8);
      v6 = a2;
    }
    LODWORD(this->rightArmColor3.r) = v6.m128_i32[0];
    LODWORD(this->rightArmColor3.g) = _mm_shuffle_ps(v6, v6, 77).m128_u32[0];
    this->rightArmColor3.b = a3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24EB8);
    v7 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v7 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v7);
  }
}


// Address: 0x14c0800 | Name: _ZNK3RBX10BodyColors14getTorsoColor3Ev
RBX::Color3 __fastcall RBX::BodyColors::getTorsoColor3(const RBX::BodyColors *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->torsoColor3.r;
  result.b = this->torsoColor3.b;
  return result;
}


// Address: 0x14c0820 | Name: _ZN3RBX10BodyColors14setTorsoColor3EN3G3D6Color3E
void __fastcall RBX::BodyColors::setTorsoColor3(RBX::BodyColors *this, __m128 a2, float a3, __m128 value, float a5)
{
  RBX::BrickColor v5; // eax
  __m128 v6; // xmm1
  RBX::Humanoid *v7; // rax
  G3D::Color3 v9; // 0:kr00_12.12

  LODWORD(v9.r) = value.m128_i32[0];
  LODWORD(v9.g) = value.m128_i32[1];
  v9.b = a5;
  v5.number = RBX::BrickColor::closest(*(double *)a2.m128_u64, a3, v9).number;
  v6 = a2;
  if ( a2.m128_f32[0] != this->torsoColor3.r
    || _mm_shuffle_ps(a2, a2, 229).m128_f32[0] != this->torsoColor3.g
    || this->torsoColor3.b != a3 )
  {
    if ( this->torsoColor.number != v5.number )
    {
      this->torsoColor = v5;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24D00);
      v6 = a2;
    }
    LODWORD(this->torsoColor3.r) = v6.m128_i32[0];
    LODWORD(this->torsoColor3.g) = _mm_shuffle_ps(v6, v6, 77).m128_u32[0];
    this->torsoColor3.b = a3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24F10);
    v7 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v7 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v7);
  }
}


// Address: 0x14c08f0 | Name: _ZNK3RBX10BodyColors16getLeftLegColor3Ev
RBX::Color3 __fastcall RBX::BodyColors::getLeftLegColor3(const RBX::BodyColors *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->leftLegColor3.r;
  result.b = this->leftLegColor3.b;
  return result;
}


// Address: 0x14c0910 | Name: _ZN3RBX10BodyColors16setLeftLegColor3EN3G3D6Color3E
void __fastcall RBX::BodyColors::setLeftLegColor3(RBX::BodyColors *this, __m128 a2, float a3, __m128 value, float a5)
{
  RBX::BrickColor v5; // eax
  __m128 v6; // xmm1
  RBX::Humanoid *v7; // rax
  G3D::Color3 v9; // 0:kr00_12.12

  LODWORD(v9.r) = value.m128_i32[0];
  LODWORD(v9.g) = value.m128_i32[1];
  v9.b = a5;
  v5.number = RBX::BrickColor::closest(*(double *)a2.m128_u64, a3, v9).number;
  v6 = a2;
  if ( a2.m128_f32[0] != this->leftLegColor3.r
    || _mm_shuffle_ps(a2, a2, 229).m128_f32[0] != this->leftLegColor3.g
    || this->leftLegColor3.b != a3 )
  {
    if ( this->leftLegColor.number != v5.number )
    {
      this->leftLegColor = v5;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24D58);
      v6 = a2;
    }
    LODWORD(this->leftLegColor3.r) = v6.m128_i32[0];
    LODWORD(this->leftLegColor3.g) = _mm_shuffle_ps(v6, v6, 77).m128_u32[0];
    this->leftLegColor3.b = a3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24F68);
    v7 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v7 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v7);
  }
}


// Address: 0x14c09e0 | Name: _ZNK3RBX10BodyColors17getRightLegColor3Ev
RBX::Color3 __fastcall RBX::BodyColors::getRightLegColor3(const RBX::BodyColors *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *(_QWORD *)&this->rightLegColor3.r;
  result.b = this->rightLegColor3.b;
  return result;
}


// Address: 0x14c0a00 | Name: _ZN3RBX10BodyColors17setRightLegColor3EN3G3D6Color3E
void __fastcall RBX::BodyColors::setRightLegColor3(RBX::BodyColors *this, __m128 a2, float a3, __m128 value, float a5)
{
  RBX::BrickColor v5; // eax
  __m128 v6; // xmm1
  RBX::Humanoid *v7; // rax
  G3D::Color3 v9; // 0:kr00_12.12

  LODWORD(v9.r) = value.m128_i32[0];
  LODWORD(v9.g) = value.m128_i32[1];
  v9.b = a5;
  v5.number = RBX::BrickColor::closest(*(double *)a2.m128_u64, a3, v9).number;
  v6 = a2;
  if ( a2.m128_f32[0] != this->rightLegColor3.r
    || _mm_shuffle_ps(a2, a2, 229).m128_f32[0] != this->rightLegColor3.g
    || this->rightLegColor3.b != a3 )
  {
    if ( this->rightLegColor.number != v5.number )
    {
      this->rightLegColor = v5;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24DB0);
      v6 = a2;
    }
    LODWORD(this->rightLegColor3.r) = v6.m128_i32[0];
    LODWORD(this->rightLegColor3.g) = _mm_shuffle_ps(v6, v6, 77).m128_u32[0];
    this->rightLegColor3.b = a3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24FC0);
    v7 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v7 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v7);
  }
}


// Address: 0x14c2310 | Name: _ZN3RBX25LegacyCharacterAppearanceD0Ev
void __fastcall __noreturn RBX::LegacyCharacterAppearance::~LegacyCharacterAppearance(
        RBX::LegacyCharacterAppearance *this)
{
  BUG();
}


// Address: 0x14c2350 | Name: _ZThn128_N3RBX25LegacyCharacterAppearanceD1Ev
void __fastcall `non-virtual thunk to'RBX::LegacyCharacterAppearance::~LegacyCharacterAppearance(
        RBX::LegacyCharacterAppearance *this)
{
  RBX::Instance::~Instance((RBX::LegacyCharacterAppearance *)((char *)this - 128));
}


// Address: 0x14c2360 | Name: _ZThn128_N3RBX25LegacyCharacterAppearanceD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::LegacyCharacterAppearance::~LegacyCharacterAppearance(
        RBX::LegacyCharacterAppearance *this)
{
  BUG();
}


// Address: 0x14c2370 | Name: _ZN3RBX19CharacterAppearanceD0Ev
void __fastcall __noreturn RBX::CharacterAppearance::~CharacterAppearance(RBX::CharacterAppearance *this)
{
  BUG();
}


// Address: 0x14c2380 | Name: _ZThn128_N3RBX19CharacterAppearanceD1Ev
void __fastcall `non-virtual thunk to'RBX::CharacterAppearance::~CharacterAppearance(RBX::CharacterAppearance *this)
{
  RBX::Instance::~Instance((RBX::CharacterAppearance *)((char *)this - 128));
}


// Address: 0x14c2390 | Name: _ZThn128_N3RBX19CharacterAppearanceD0Ev
void __fastcall __noreturn `non-virtual thunk to'RBX::CharacterAppearance::~CharacterAppearance(
        RBX::CharacterAppearance *this)
{
  BUG();
}


// Address: 0x14c23a0 | Name: _ZN3RBX12ShirtGraphicD2Ev
void __fastcall RBX::ShirtGraphic::~ShirtGraphic(RBX::ShirtGraphic *this)
{
  *(_QWORD *)this = &off_28BB370;
  *((_QWORD *)this + 16) = off_28BB4C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x14c23e0 | Name: _ZN3RBX12ShirtGraphicD0Ev
void __fastcall RBX::ShirtGraphic::~ShirtGraphic(RBX::ShirtGraphic *this)
{
  *(_QWORD *)this = &off_28BB370;
  *((_QWORD *)this + 16) = off_28BB4C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x14c2460 | Name: _ZThn128_N3RBX12ShirtGraphicD1Ev
void __fastcall `non-virtual thunk to'RBX::ShirtGraphic::~ShirtGraphic(RBX::ShirtGraphic *this)
{
  RBX::Instance *v1; // rbx

  *((_QWORD *)this - 16) = &off_28BB370;
  *(_QWORD *)this = off_28BB4C0;
  v1 = (RBX::Instance *)((char *)this - 128);
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(v1[1].descriptor);
  RBX::Instance::~Instance(v1);
}


// Address: 0x14c24a0 | Name: _ZThn128_N3RBX12ShirtGraphicD0Ev
void __fastcall `non-virtual thunk to'RBX::ShirtGraphic::~ShirtGraphic(RBX::ShirtGraphic *this)
{
  RBX::Instance *v1; // rbx

  *((_QWORD *)this - 16) = &off_28BB370;
  *(_QWORD *)this = off_28BB4C0;
  v1 = (RBX::Instance *)((char *)this - 128);
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(v1[1].descriptor);
  RBX::Instance::~Instance(v1);
  operator delete(v1);
}


// Address: 0x14c24e0 | Name: _ZN3RBX8ClothingD0Ev
void __fastcall RBX::Clothing::~Clothing(RBX::Clothing *this)
{
  *(_QWORD *)this = &off_28BB4E0;
  *((_QWORD *)this + 16) = off_28BB638;
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    operator delete(*((void **)this + 22));
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x14c2570 | Name: _ZNK3RBX8Clothing11getTemplateEv
RBX::Clothing *__fastcall RBX::Clothing::getTemplate(RBX::Clothing *this)
{
  RBX::ContentId::ContentId(this, 0);
  return this;
}


// Address: 0x14c2580 | Name: _ZThn128_N3RBX8ClothingD1Ev
void __fastcall `non-virtual thunk to'RBX::Clothing::~Clothing(RBX::Clothing *this)
{
  char *v1; // rbx

  *((_QWORD *)this - 16) = &off_28BB4E0;
  *(_QWORD *)this = off_28BB638;
  v1 = (char *)this - 128;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)v1 + 22));
  if ( (v1[136] & 1) != 0 )
    operator delete(*((void **)v1 + 19));
  RBX::Instance::~Instance((RBX::Instance *)v1);
}


// Address: 0x14c25d0 | Name: _ZThn128_N3RBX8ClothingD0Ev
void __fastcall `non-virtual thunk to'RBX::Clothing::~Clothing(RBX::Clothing *this)
{
  char *v1; // rbx

  *((_QWORD *)this - 16) = &off_28BB4E0;
  *(_QWORD *)this = off_28BB638;
  v1 = (char *)this - 128;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)v1 + 22));
  if ( (v1[136] & 1) != 0 )
    operator delete(*((void **)v1 + 19));
  RBX::Instance::~Instance((RBX::Instance *)v1);
  operator delete(v1);
}


// Address: 0x14c2630 | Name: _ZN3RBX4SkinD0Ev
void __fastcall RBX::Skin::~Skin(RBX::Skin *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x14c2680 | Name: _ZThn128_N3RBX4SkinD1Ev
void __fastcall `non-virtual thunk to'RBX::Skin::~Skin(RBX::Skin *this)
{
  RBX::Instance::~Instance((RBX::Skin *)((char *)this - 128));
}


// Address: 0x14c2690 | Name: _ZThn128_N3RBX4SkinD0Ev
void __fastcall `non-virtual thunk to'RBX::Skin::~Skin(RBX::Skin *this)
{
  RBX::Instance::~Instance((RBX::Skin *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x14c26b0 | Name: _ZN3RBX19CharacterAppearanceD2Ev
// attributes: thunk
void __fastcall RBX::CharacterAppearance::~CharacterAppearance(RBX::CharacterAppearance *this)
{
  RBX::Instance::~Instance(this);
}


// Address: 0x14c26c0 | Name: _ZN3RBX10BodyColorsD0Ev
void __fastcall RBX::BodyColors::~BodyColors(RBX::BodyColors *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x14c2710 | Name: _ZThn128_N3RBX10BodyColorsD1Ev
void __fastcall `non-virtual thunk to'RBX::BodyColors::~BodyColors(RBX::BodyColors *this)
{
  RBX::Instance::~Instance((RBX::BodyColors *)((char *)this - 128));
}


// Address: 0x14c2720 | Name: _ZThn128_N3RBX10BodyColorsD0Ev
void __fastcall `non-virtual thunk to'RBX::BodyColors::~BodyColors(RBX::BodyColors *this)
{
  RBX::Instance::~Instance((RBX::BodyColors *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x14c2740 | Name: _ZN3RBX5ShirtD0Ev
void __fastcall RBX::Shirt::~Shirt(RBX::Shirt *this)
{
  *(_QWORD *)this = &off_28BB4E0;
  *((_QWORD *)this + 16) = off_28BB638;
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    operator delete(*((void **)this + 22));
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x14c27d0 | Name: _ZNK3RBX5Shirt11getTemplateEv
RBX::Shirt *__fastcall RBX::Shirt::getTemplate(RBX::Shirt *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 160);
  return this;
}


// Address: 0x14c27f0 | Name: _ZThn128_N3RBX5ShirtD1Ev
void __fastcall `non-virtual thunk to'RBX::Shirt::~Shirt(RBX::Shirt *this)
{
  char *v1; // rbx

  *((_QWORD *)this - 16) = &off_28BB4E0;
  *(_QWORD *)this = off_28BB638;
  v1 = (char *)this - 128;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)v1 + 22));
  if ( (v1[136] & 1) != 0 )
    operator delete(*((void **)v1 + 19));
  RBX::Instance::~Instance((RBX::Instance *)v1);
}


// Address: 0x14c2840 | Name: _ZThn128_N3RBX5ShirtD0Ev
void __fastcall `non-virtual thunk to'RBX::Shirt::~Shirt(RBX::Shirt *this)
{
  char *v1; // rbx

  *((_QWORD *)this - 16) = &off_28BB4E0;
  *(_QWORD *)this = off_28BB638;
  v1 = (char *)this - 128;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)v1 + 22));
  if ( (v1[136] & 1) != 0 )
    operator delete(*((void **)v1 + 19));
  RBX::Instance::~Instance((RBX::Instance *)v1);
  operator delete(v1);
}


// Address: 0x14c28a0 | Name: _ZN3RBX5PantsD0Ev
void __fastcall RBX::Pants::~Pants(RBX::Pants *this)
{
  *(_QWORD *)this = &off_28BB4E0;
  *((_QWORD *)this + 16) = off_28BB638;
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    operator delete(*((void **)this + 22));
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x14c2930 | Name: _ZNK3RBX5Pants11getTemplateEv
RBX::Pants *__fastcall RBX::Pants::getTemplate(RBX::Pants *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 136);
  return this;
}


// Address: 0x14c2950 | Name: _ZThn128_N3RBX5PantsD1Ev
void __fastcall `non-virtual thunk to'RBX::Pants::~Pants(RBX::Pants *this)
{
  char *v1; // rbx

  *((_QWORD *)this - 16) = &off_28BB4E0;
  *(_QWORD *)this = off_28BB638;
  v1 = (char *)this - 128;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)v1 + 22));
  if ( (v1[136] & 1) != 0 )
    operator delete(*((void **)v1 + 19));
  RBX::Instance::~Instance((RBX::Instance *)v1);
}


// Address: 0x14c29a0 | Name: _ZThn128_N3RBX5PantsD0Ev
void __fastcall `non-virtual thunk to'RBX::Pants::~Pants(RBX::Pants *this)
{
  char *v1; // rbx

  *((_QWORD *)this - 16) = &off_28BB4E0;
  *(_QWORD *)this = off_28BB638;
  v1 = (char *)this - 128;
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
    operator delete(*((void **)v1 + 22));
  if ( (v1[136] & 1) != 0 )
    operator delete(*((void **)v1 + 19));
  RBX::Instance::~Instance((RBX::Instance *)v1);
  operator delete(v1);
}


// Address: 0x14c4410 | Name: _ZN3RBX8ClothingD2Ev
void __fastcall RBX::Clothing::~Clothing(RBX::Clothing *this)
{
  *(_QWORD *)this = &off_28BB4E0;
  *((_QWORD *)this + 16) = off_28BB638;
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
    operator delete(*((void **)this + 22));
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


