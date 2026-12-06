// Address: 0x14bdbc0 | Name: _ZN3RBX12ShirtGraphic9setColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::ShirtGraphic::setColor3(RBX::ShirtGraphic *this, RBX::Color3 newColor)
{
  _DWORD *v2; // rax
  RBX::Humanoid *v3; // rax

  if ( newColor.r != *((float *)this + 40) )
  {
    v2 = (_DWORD *)((char *)this + 164);
LABEL_5:
    *((_DWORD *)this + 40) = LODWORD(newColor.r);
    *v2 = _mm_shuffle_ps(*(__m128 *)&newColor.r, *(__m128 *)&newColor.r, 77).m128_u32[0];
    *((_DWORD *)this + 42) = LODWORD(newColor.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A24990);
    v3 = RBX::Humanoid::modelIsCharacter(*((RBX::Instance **)this + 11));
    if ( v3 )
      (*(void (__fastcall **)(RBX::ShirtGraphic *, RBX::Humanoid *))(*(_QWORD *)this + 312LL))(this, v3);
    return;
  }
  v2 = (_DWORD *)((char *)this + 164);
  if ( _mm_shuffle_ps(*(__m128 *)&newColor.r, *(__m128 *)&newColor.r, 229).m128_f32[0] != *((float *)this + 41)
    || *((float *)this + 42) != newColor.b )
  {
    goto LABEL_5;
  }
}


// Address: 0x14bdc60 | Name: _ZN3RBX8Clothing9setColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Clothing::setColor3(RBX::Clothing *this, RBX::Color3 newColor)
{
  _DWORD *v2; // rax
  RBX::Humanoid *v3; // rax

  if ( newColor.r != *((float *)this + 46) )
  {
    v2 = (_DWORD *)((char *)this + 188);
LABEL_5:
    *((_DWORD *)this + 46) = LODWORD(newColor.r);
    *v2 = _mm_shuffle_ps(*(__m128 *)&newColor.r, *(__m128 *)&newColor.r, 77).m128_u32[0];
    *((_DWORD *)this + 48) = LODWORD(newColor.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A24A98);
    v3 = RBX::Humanoid::modelIsCharacter(*((RBX::Instance **)this + 11));
    if ( v3 )
      (*(void (__fastcall **)(RBX::Clothing *, RBX::Humanoid *))(*(_QWORD *)this + 312LL))(this, v3);
    return;
  }
  v2 = (_DWORD *)((char *)this + 188);
  if ( _mm_shuffle_ps(*(__m128 *)&newColor.r, *(__m128 *)&newColor.r, 229).m128_f32[0] != *((float *)this + 47)
    || *((float *)this + 48) != newColor.b )
  {
    goto LABEL_5;
  }
}


// Address: 0x14bdd00 | Name: _ZN3RBX5Shirt11setTemplateENS_9TextureIdE
void __fastcall RBX::Shirt::setTemplate(RBX::Instance *a1, const RBX::ContentId *a2)
{
  if ( RBX::operator!=(a2, (const RBX::ContentId *)&a1[1].xmlId) )
  {
    (*(void (__fastcall **)(__int64, RBX::Instance *, const RBX::ContentId *))(*(_QWORD *)qword_2A24A90 + 40LL))(
      qword_2A24A90,
      a1,
      a2);
    RBX::Instance::raisePropertyChanged(a1, &stru_2A24AF0);
  }
}


// Address: 0x14bdd50 | Name: _ZN3RBX5Pants11setTemplateENS_9TextureIdE
void __fastcall RBX::Pants::setTemplate(RBX::Instance *a1, const RBX::ContentId *a2)
{
  if ( RBX::operator!=(
         a2,
         (const RBX::ContentId *)&a1[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>) )
  {
    (*(void (__fastcall **)(__int64, RBX::Instance *, const RBX::ContentId *))(*(_QWORD *)qword_2A24A38 + 40LL))(
      qword_2A24A38,
      a1,
      a2);
    RBX::Instance::raisePropertyChanged(a1, &stru_2A24B48);
  }
}


// Address: 0x14bdda0 | Name: _ZN3RBX12ShirtGraphicC2Ev
void __fastcall RBX::ShirtGraphic::ShirtGraphic(RBX::ShirtGraphic *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[15]; // [rsp+1h] [rbp-27h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 16) = 0;
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28BCC18;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr((RBX::CharacterAppearance *)this);
  *(_QWORD *)this = &off_28BCAA8;
  *((_QWORD *)this + 16) = &off_28BCBF8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28BB370;
  *((_QWORD *)this + 16) = off_28BB4C0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 19) = 0;
  *(G3D::Color3 *)((char *)this + 160) = *G3D::Color3::white();
  ptr = 0;
  v1 = 26;
  strcpy(v2, "Shirt Graphic");
  v2[14] = 0;
  (*(void (__fastcall **)(RBX::ShirtGraphic *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14bdf00 | Name: _ZNK3RBX12ShirtGraphic24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::ShirtGraphic::isPropertyHiddenInStudio(
        const RBX::ShirtGraphic *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 0;
}


// Address: 0x14bdf10 | Name: _ZN3RBX8ClothingC2Ev
void __fastcall RBX::Clothing::Clothing(RBX::Clothing *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[9]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v3; // [rsp+Ah] [rbp-2Eh]
  int v4; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 16) = 0;
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28BCC18;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr((RBX::CharacterAppearance *)this);
  *(_QWORD *)this = &off_28BCD58;
  *((_QWORD *)this + 16) = &off_28BCEA8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28BB4E0;
  *((_QWORD *)this + 16) = off_28BB638;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(G3D::Color3 *)((char *)this + 184) = *G3D::Color3::white();
  v2[8] = 0;
  v3 = 0;
  v4 = 0;
  ptr = 0;
  v1 = 16;
  strcpy(v2, "Clothin");
  (*(void (__fastcall **)(RBX::Clothing *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14be080 | Name: _ZNK3RBX8Clothing24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::Clothing::isPropertyHiddenInStudio(
        const RBX::Clothing *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 0;
}


// Address: 0x14be090 | Name: _ZN3RBX5ShirtC2Ev
void __fastcall RBX::Shirt::Shirt(RBX::Shirt *this)
{
  RBX::DescribedCreatable<RBX::Shirt,RBX::Clothing>::DescribedCreatable<>(this);
  *(_QWORD *)this = &off_28BBCF8;
  *((_QWORD *)this + 16) = off_28BBE50;
}


// Address: 0x14be0c0 | Name: _ZN3RBX5PantsC2Ev
void __fastcall RBX::Pants::Pants(RBX::Pants *this)
{
  RBX::DescribedCreatable<RBX::Pants,RBX::Clothing>::DescribedCreatable<>(this);
  *(_QWORD *)this = &off_28BBE70;
  *((_QWORD *)this + 16) = off_28BBFC8;
}


// Address: 0x14be0f0 | Name: _ZN3RBX12ShirtGraphic13applyByMyselfEPNS_8HumanoidE
void __fastcall RBX::ShirtGraphic::applyByMyself(RBX::ShirtGraphic *this, RBX::Humanoid *humanoid)
{
  RBX::PartInstance *VisibleTorsoSlow; // rax
  RBX::PartInstance *v4; // r15
  __int64 **px; // rax
  __int64 *v6; // rbx
  __int64 *v7; // rbp
  __int64 v8; // r13
  __int64 v9; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ShirtGraphic *v11; // rbx
  __int128 *v12; // rsi
  const G3D::Color3 *v13; // rbx
  __m128 v14; // xmm0
  __m128 v15; // xmm2
  _BYTE v16[16]; // [rsp+0h] [rbp-68h] BYREF
  void *v17; // [rsp+10h] [rbp-58h]
  RBX::ShirtGraphic *v18; // [rsp+18h] [rbp-50h]
  _BYTE v19[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  VisibleTorsoSlow = RBX::Humanoid::getVisibleTorsoSlow(humanoid);
  if ( VisibleTorsoSlow )
  {
    v4 = VisibleTorsoSlow;
    if ( *((_DWORD *)humanoid + 177)
      || (v18 = this, (px = (__int64 **)VisibleTorsoSlow->children.object.px) == 0)
      || (v6 = *px, v7 = px[1], *px == v7) )
    {
LABEL_3:
      RBX::PartInstance::fireOutfitChanged(v4);
    }
    else
    {
      while ( 1 )
      {
        v8 = *v6;
        if ( *v6 )
        {
          v9 = *(_QWORD *)(v8 + 24);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            break;
        }
        v6 += 2;
        if ( v7 == v6 )
          goto LABEL_3;
      }
      v11 = v18;
      if ( *((_QWORD *)v18 + 11) == *((_QWORD *)humanoid + 11) )
      {
        v12 = (__int128 *)((char *)v18 + 136);
      }
      else
      {
        if ( !(_BYTE)byte_2A08A58 && __cxa_guard_acquire(&byte_2A08A58) )
        {
          xmmword_2A08A40 = 0;
          qword_2A08A50 = 0;
          __cxa_atexit((void (*)(void *))RBX::ContentId::~ContentId, &xmmword_2A08A40, &dso_handle);
          __cxa_guard_release(&byte_2A08A58);
        }
        v12 = &xmmword_2A08A40;
      }
      std::string::basic_string(v16, v12);
      if ( RBX::operator!=((const RBX::ContentId *)(v8 + 176), (const RBX::ContentId *)v16) )
      {
        std::string::basic_string(v19, v16);
        RBX::Decal::setTexture(v8, v19);
        if ( (v19[0] & 1) != 0 )
          operator delete(ptr);
        RBX::PartInstance::fireOutfitChanged(v4);
      }
      if ( *((_QWORD *)v11 + 11) == *((_QWORD *)humanoid + 11) )
        v13 = (const G3D::Color3 *)((char *)v11 + 160);
      else
        v13 = G3D::Color3::white();
      v14 = (__m128)*(unsigned __int64 *)&v13->r;
      v15 = (__m128)*(unsigned __int64 *)(v8 + 216);
      if ( v15.m128_f32[0] != v14.m128_f32[0]
        || _mm_shuffle_ps(v15, v15, 229).m128_f32[0] != _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
        || *(float *)(v8 + 224) != v13->b )
      {
        RBX::Decal::setColor3((RBX::Decal *)v8, *v13);
        RBX::PartInstance::fireOutfitChanged(v4);
      }
      if ( (v16[0] & 1) != 0 )
        operator delete(v17);
    }
  }
}


// Address: 0x14be340 | Name: _ZN3RBX8Clothing13applyByMyselfEPNS_8HumanoidE
void __fastcall RBX::Clothing::applyByMyself(RBX::Clothing *this, RBX::Humanoid *humanoid)
{
  RBX::PartInstance *LeftLegSlow; // rax
  RBX::PartInstance *RightLegSlow; // rax
  RBX::PartInstance *VisibleTorsoSlow; // rax
  RBX::PartInstance *LeftArmSlow; // rax
  RBX::PartInstance *RightArmSlow; // rax

  LeftLegSlow = RBX::Humanoid::getLeftLegSlow(humanoid);
  if ( LeftLegSlow )
    RBX::PartInstance::fireOutfitChanged(LeftLegSlow);
  RightLegSlow = RBX::Humanoid::getRightLegSlow(humanoid);
  if ( RightLegSlow )
    RBX::PartInstance::fireOutfitChanged(RightLegSlow);
  VisibleTorsoSlow = RBX::Humanoid::getVisibleTorsoSlow(humanoid);
  if ( VisibleTorsoSlow )
    RBX::PartInstance::fireOutfitChanged(VisibleTorsoSlow);
  LeftArmSlow = RBX::Humanoid::getLeftArmSlow(humanoid);
  if ( LeftArmSlow )
    RBX::PartInstance::fireOutfitChanged(LeftArmSlow);
  RightArmSlow = RBX::Humanoid::getRightArmSlow(humanoid);
  if ( RightArmSlow )
    RBX::PartInstance::fireOutfitChanged(RightArmSlow);
}


// Address: 0x14be3b0 | Name: _ZN3RBX4SkinC2Ev
void __fastcall RBX::Skin::Skin(RBX::Skin *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  this->_vptr$IModelModifier = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28BCC18;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28BD2D8;
  this->_vptr$IModelModifier = (int (**)(void))&off_28BD428;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28BB658;
  this->_vptr$IModelModifier = (int (**)(void))off_28BB7A8;
  this->skinColor.number = RBX::BrickColor::Number::brick_226;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 8;
  *(_DWORD *)((char *)&v1 + 1) = 1852402515;
  BYTE5(v1) = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14be4b0 | Name: _ZN3RBX4Skin13applyByMyselfEPNS_8HumanoidE
void __fastcall RBX::Skin::applyByMyself(RBX::Skin *this, RBX::Humanoid *humanoid)
{
  RBX::PartInstance *HeadSlow; // rax
  RBX::PartInstance *LeftLegSlow; // rax
  RBX::PartInstance *RightLegSlow; // rax
  RBX::PartInstance *VisibleTorsoSlow; // rax
  RBX::PartInstance *LeftArmSlow; // rax
  RBX::PartInstance *RightArmSlow; // rax

  HeadSlow = RBX::Humanoid::getHeadSlow(humanoid);
  if ( HeadSlow )
    (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))HeadSlow->_vptr$EventSource + 79))(
      HeadSlow,
      (unsigned int)this->skinColor.number);
  LeftLegSlow = RBX::Humanoid::getLeftLegSlow(humanoid);
  if ( LeftLegSlow )
    (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))LeftLegSlow->_vptr$EventSource + 79))(
      LeftLegSlow,
      (unsigned int)this->skinColor.number);
  RightLegSlow = RBX::Humanoid::getRightLegSlow(humanoid);
  if ( RightLegSlow )
    (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))RightLegSlow->_vptr$EventSource + 79))(
      RightLegSlow,
      (unsigned int)this->skinColor.number);
  VisibleTorsoSlow = RBX::Humanoid::getVisibleTorsoSlow(humanoid);
  if ( VisibleTorsoSlow )
    (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))VisibleTorsoSlow->_vptr$EventSource + 79))(
      VisibleTorsoSlow,
      (unsigned int)this->skinColor.number);
  LeftArmSlow = RBX::Humanoid::getLeftArmSlow(humanoid);
  if ( LeftArmSlow )
    (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))LeftArmSlow->_vptr$EventSource + 79))(
      LeftArmSlow,
      (unsigned int)this->skinColor.number);
  RightArmSlow = RBX::Humanoid::getRightArmSlow(humanoid);
  if ( RightArmSlow )
    (*((void (__fastcall **)(RBX::PartInstance *, _QWORD))RightArmSlow->_vptr$EventSource + 79))(
      RightArmSlow,
      (unsigned int)this->skinColor.number);
}


// Address: 0x14be590 | Name: _ZN3RBX10BodyColorsC2Ev
void __fastcall RBX::BodyColors::BodyColors(RBX::BodyColors *this)
{
  __m128 v1; // xmm0
  char v2; // [rsp+0h] [rbp-28h] BYREF
  __int64 v3; // [rsp+1h] [rbp-27h]
  _BYTE v4[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]
  G3D::Color3 v6; // 0:kr00_12.12
  G3D::Color3 v7; // 0:kr14_12.12
  G3D::Color3 v8; // 0:kr20_12.12
  G3D::Color3 v9; // 0:kr34_12.12
  G3D::Color3 v10; // 0:kr40_12.12
  G3D::Color3 v11; // 0:kr54_12.12

  *(_OWORD *)&this->propertyChangedSignal.head.px = 0;
  *(_OWORD *)&this->onDemandPtr.px = 0;
  *(_OWORD *)&this->children.object.pn.pi_ = 0;
  *(_OWORD *)&this->name.h.h = 0;
  *(_OWORD *)&this->guid.scope.peerId.peerId = 0;
  *(_OWORD *)&this->xmlId.px = 0;
  *(_OWORD *)&this->weak_this_.pn.pi_ = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  this->_vptr$IModelModifier = 0;
  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28BCC18;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28BD688;
  this->_vptr$IModelModifier = (int (**)(void))&off_28BD7D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28BB7C8;
  this->_vptr$IModelModifier = (int (**)(void))off_28BB918;
  v1.m128_u64[1] = 0x1C000000E2LL;
  *(_OWORD *)&this->headColor.number = xmmword_3EA860;
  *(_QWORD *)&this->leftLegColor.number = 0x1700000017LL;
  v6 = RBX::BrickColor::color3(&this->headColor);
  v1.m128_i32[0] = LODWORD(v6.r);
  v1.m128_i32[1] = LODWORD(v6.g);
  _mm_storel_ps((double *)&this->headColor3.r, v1);
  this->headColor3.b = v6.b;
  v7 = RBX::BrickColor::color3(&this->leftArmColor);
  v1.m128_i32[0] = LODWORD(v7.r);
  v1.m128_i32[1] = LODWORD(v7.g);
  _mm_storel_ps((double *)&this->leftArmColor3.r, v1);
  this->leftArmColor3.b = v7.b;
  v8 = RBX::BrickColor::color3(&this->rightArmColor);
  v1.m128_i32[0] = LODWORD(v8.r);
  v1.m128_i32[1] = LODWORD(v8.g);
  _mm_storel_ps((double *)&this->rightArmColor3.r, v1);
  this->rightArmColor3.b = v8.b;
  v9 = RBX::BrickColor::color3(&this->torsoColor);
  v1.m128_i32[0] = LODWORD(v9.r);
  v1.m128_i32[1] = LODWORD(v9.g);
  _mm_storel_ps((double *)&this->torsoColor3.r, v1);
  this->torsoColor3.b = v9.b;
  v10 = RBX::BrickColor::color3(&this->leftLegColor);
  v1.m128_i32[0] = LODWORD(v10.r);
  v1.m128_i32[1] = LODWORD(v10.g);
  _mm_storel_ps((double *)&this->leftLegColor3.r, v1);
  this->leftLegColor3.b = v10.b;
  v11 = RBX::BrickColor::color3(&this->rightLegColor);
  v1.m128_i32[0] = LODWORD(v11.r);
  v1.m128_i32[1] = LODWORD(v11.g);
  _mm_storel_ps((double *)&this->rightLegColor3.r, v1);
  this->rightLegColor3.b = v11.b;
  *(_DWORD *)&v4[3] = 0;
  ptr = 0;
  v2 = 22;
  v3 = 0x6C6F432079646F42LL;
  *(_DWORD *)v4 = (_DWORD)&unk_73726F;
  (*((void (__fastcall **)(RBX::BodyColors *, char *))this->_vptr$EventSource + 14))(this, &v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x14be760 | Name: _ZN3RBX10BodyColors6createERKN3G3D6Color3ES4_S4_S4_S4_S4_
const RBX::Color3 *__fastcall RBX::BodyColors::create(
        const RBX::Color3 *headColor,
        const RBX::Color3 *leftArmColor,
        const RBX::Color3 *rightArmColor,
        const RBX::Color3 *torsoColor,
        const RBX::Color3 *leftLegColor,
        const RBX::Color3 *rightLefColor,
        __int64 a7)
{
  __int64 v10; // rbx

  RBX::Creatable<RBX::Instance>::create<RBX::BodyColors>();
  v10 = *(_QWORD *)&headColor->r;
  (*(void (__fastcall **)(__int64, _QWORD, const RBX::Color3 *))(*(_QWORD *)qword_2A24E58 + 40LL))(
    qword_2A24E58,
    *(_QWORD *)&headColor->r,
    leftArmColor);
  (*(void (__fastcall **)(__int64, __int64, const RBX::Color3 *))(*(_QWORD *)qword_2A24EB0 + 40LL))(
    qword_2A24EB0,
    v10,
    rightArmColor);
  (*(void (__fastcall **)(__int64, __int64, const RBX::Color3 *))(*(_QWORD *)qword_2A24F08 + 40LL))(
    qword_2A24F08,
    v10,
    torsoColor);
  (*(void (__fastcall **)(__int64, __int64, const RBX::Color3 *))(*(_QWORD *)qword_2A24FB8 + 40LL))(
    qword_2A24FB8,
    v10,
    rightLefColor);
  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)qword_2A25010 + 40LL))(qword_2A25010, v10, a7);
  (*(void (__fastcall **)(__int64, __int64, const RBX::Color3 *))(*(_QWORD *)qword_2A24F60 + 40LL))(
    qword_2A24F60,
    v10,
    leftLegColor);
  return headColor;
}


// Address: 0x14be850 | Name: _ZN3RBX10BodyColors3setERKN3G3D6Color3ES4_S4_S4_S4_S4_
void __fastcall RBX::BodyColors::set(
        RBX::BodyColors *this,
        const RBX::Color3 *headColor,
        const RBX::Color3 *leftArmColor,
        const RBX::Color3 *rightArmColor,
        const RBX::Color3 *torsoColor,
        const RBX::Color3 *leftLegColor,
        const RBX::Color3 *rightLefColor)
{
  (*(void (__fastcall **)(__int64, RBX::BodyColors *, const RBX::Color3 *))(*(_QWORD *)qword_2A24E58 + 40LL))(
    qword_2A24E58,
    this,
    headColor);
  (*(void (__fastcall **)(__int64, RBX::BodyColors *, const RBX::Color3 *))(*(_QWORD *)qword_2A24EB0 + 40LL))(
    qword_2A24EB0,
    this,
    leftArmColor);
  (*(void (__fastcall **)(__int64, RBX::BodyColors *, const RBX::Color3 *))(*(_QWORD *)qword_2A24F08 + 40LL))(
    qword_2A24F08,
    this,
    rightArmColor);
  (*(void (__fastcall **)(__int64, RBX::BodyColors *, const RBX::Color3 *))(*(_QWORD *)qword_2A24FB8 + 40LL))(
    qword_2A24FB8,
    this,
    leftLegColor);
  (*(void (__fastcall **)(__int64, RBX::BodyColors *, const RBX::Color3 *))(*(_QWORD *)qword_2A25010 + 40LL))(
    qword_2A25010,
    this,
    rightLefColor);
  (*(void (__fastcall **)(__int64, RBX::BodyColors *, const RBX::Color3 *))(*(_QWORD *)qword_2A24F60 + 40LL))(
    qword_2A24F60,
    this,
    torsoColor);
}


// Address: 0x14be900 | Name: _ZN3RBX10BodyColors20setHeadColorInternalEN3G3D6Color3ENS_10BrickColorE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyColors::setHeadColorInternal(
        RBX::BodyColors *this,
        RBX::Color3 value,
        RBX::BrickColor brickColorValue)
{
  RBX::Humanoid *v3; // rax

  if ( value.r != this->headColor3.r
    || _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0] != this->headColor3.g
    || this->headColor3.b != value.b )
  {
    if ( this->headColor.number != brickColorValue.number )
    {
      this->headColor = brickColorValue;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24BF8);
    }
    this->headColor3.r = value.r;
    LODWORD(this->headColor3.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->headColor3.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24E08);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14be9d0 | Name: _ZN3RBX10BodyColors23setLeftArmColorInternalEN3G3D6Color3ENS_10BrickColorE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyColors::setLeftArmColorInternal(
        RBX::BodyColors *this,
        RBX::Color3 value,
        RBX::BrickColor brickColorValue)
{
  RBX::Humanoid *v3; // rax

  if ( value.r != this->leftArmColor3.r
    || _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0] != this->leftArmColor3.g
    || this->leftArmColor3.b != value.b )
  {
    if ( this->leftArmColor.number != brickColorValue.number )
    {
      this->leftArmColor = brickColorValue;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24C50);
    }
    this->leftArmColor3.r = value.r;
    LODWORD(this->leftArmColor3.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->leftArmColor3.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24E60);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14beaa0 | Name: _ZN3RBX10BodyColors24setRightArmColorInternalEN3G3D6Color3ENS_10BrickColorE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyColors::setRightArmColorInternal(
        RBX::BodyColors *this,
        RBX::Color3 value,
        RBX::BrickColor brickColorValue)
{
  RBX::Humanoid *v3; // rax

  if ( value.r != this->rightArmColor3.r
    || _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0] != this->rightArmColor3.g
    || this->rightArmColor3.b != value.b )
  {
    if ( this->rightArmColor.number != brickColorValue.number )
    {
      this->rightArmColor = brickColorValue;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24CA8);
    }
    this->rightArmColor3.r = value.r;
    LODWORD(this->rightArmColor3.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->rightArmColor3.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24EB8);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14beb70 | Name: _ZN3RBX10BodyColors21setTorsoColorInternalEN3G3D6Color3ENS_10BrickColorE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyColors::setTorsoColorInternal(
        RBX::BodyColors *this,
        RBX::Color3 value,
        RBX::BrickColor brickColorValue)
{
  RBX::Humanoid *v3; // rax

  if ( value.r != this->torsoColor3.r
    || _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0] != this->torsoColor3.g
    || this->torsoColor3.b != value.b )
  {
    if ( this->torsoColor.number != brickColorValue.number )
    {
      this->torsoColor = brickColorValue;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24D00);
    }
    this->torsoColor3.r = value.r;
    LODWORD(this->torsoColor3.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->torsoColor3.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24F10);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14bec40 | Name: _ZN3RBX10BodyColors23setLeftLegColorInternalEN3G3D6Color3ENS_10BrickColorE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyColors::setLeftLegColorInternal(
        RBX::BodyColors *this,
        RBX::Color3 value,
        RBX::BrickColor brickColorValue)
{
  RBX::Humanoid *v3; // rax

  if ( value.r != this->leftLegColor3.r
    || _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0] != this->leftLegColor3.g
    || this->leftLegColor3.b != value.b )
  {
    if ( this->leftLegColor.number != brickColorValue.number )
    {
      this->leftLegColor = brickColorValue;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24D58);
    }
    this->leftLegColor3.r = value.r;
    LODWORD(this->leftLegColor3.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->leftLegColor3.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24F68);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14bed10 | Name: _ZN3RBX10BodyColors24setRightLegColorInternalEN3G3D6Color3ENS_10BrickColorE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::BodyColors::setRightLegColorInternal(
        RBX::BodyColors *this,
        RBX::Color3 value,
        RBX::BrickColor brickColorValue)
{
  RBX::Humanoid *v3; // rax

  if ( value.r != this->rightLegColor3.r
    || _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0] != this->rightLegColor3.g
    || this->rightLegColor3.b != value.b )
  {
    if ( this->rightLegColor.number != brickColorValue.number )
    {
      this->rightLegColor = brickColorValue;
      RBX::Instance::raisePropertyChanged(this, &stru_2A24DB0);
    }
    this->rightLegColor3.r = value.r;
    LODWORD(this->rightLegColor3.g) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    this->rightLegColor3.b = value.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A24FC0);
    v3 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v3 )
      (*((void (__fastcall **)(RBX::BodyColors *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v3);
  }
}


// Address: 0x14bede0 | Name: _ZN3RBX10BodyColors13applyByMyselfEPNS_8HumanoidE
void __fastcall RBX::BodyColors::applyByMyself(RBX::BodyColors *this, RBX::Humanoid *humanoid)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  RBX::Instance *parent; // rbp
  const RBX::Reflection::ClassDescriptor *v5; // rbx
  RBX::Reflection::ClassDescriptor *v6; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v7; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // r15
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Instance *v11; // r14
  __int128 *v12; // rbx
  const RBX::Instance *ConstFirstChildByName; // rax
  RBX::PartInstance *v14; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *HeadSlow; // rax
  RBX::PartInstance *LeftLegSlow; // rax
  RBX::PartInstance *RightLegSlow; // rax
  RBX::PartInstance *VisibleTorsoSlow; // rax
  RBX::PartInstance *LeftArmSlow; // rax
  RBX::PartInstance *RightArmSlow; // rax
  RBX::Color3 value; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v24[16]; // [rsp+18h] [rbp-50h] BYREF
  void *ptr; // [rsp+28h] [rbp-40h]
  __int64 v26; // [rsp+30h] [rbp-38h]

  parent = this->parent;
  if ( !parent
    || (v5 = parent->descriptor,
        v6 = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) > *((unsigned __int16 *)v6 + 364))
    || (v7 = *(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > **)&parent[2].archivable,
        h = parent[2].name.h.h,
        v7 == h) )
  {
LABEL_7:
    if ( *((_DWORD *)humanoid + 177) )
    {
      v11 = this->parent;
      if ( v11 )
      {
        v12 = &xmmword_2A25020;
        do
        {
          std::string::basic_string(v24, v12);
          v26 = *((_QWORD *)v12 + 3);
          ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(v11, (const std::string *)v24);
          v14 = (RBX::PartInstance *)ConstFirstChildByName;
          if ( ConstFirstChildByName )
          {
            descriptor = ConstFirstChildByName->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              *(double *)v2.m128_u64 = (*(double (__fastcall **)(_QWORD, RBX::BodyColors *))(**(_QWORD **)(v26 + 80)
                                                                                           + 32LL))(
                                         *(_QWORD *)(v26 + 80),
                                         this);
              _mm_storel_ps((double *)&value.r, v2);
              value.b = v3;
              RBX::PartInstance::setColor3(v14, &value);
            }
          }
          if ( (v24[0] & 1) != 0 )
            operator delete(ptr);
          v12 += 2;
        }
        while ( v12 != (__int128 *)&qword_2A25200 );
      }
    }
    else
    {
      HeadSlow = RBX::Humanoid::getHeadSlow(humanoid);
      if ( HeadSlow )
        RBX::PartInstance::setColor3(HeadSlow, &this->headColor3);
      LeftLegSlow = RBX::Humanoid::getLeftLegSlow(humanoid);
      if ( LeftLegSlow )
        RBX::PartInstance::setColor3(LeftLegSlow, &this->leftLegColor3);
      RightLegSlow = RBX::Humanoid::getRightLegSlow(humanoid);
      if ( RightLegSlow )
        RBX::PartInstance::setColor3(RightLegSlow, &this->rightLegColor3);
      VisibleTorsoSlow = RBX::Humanoid::getVisibleTorsoSlow(humanoid);
      if ( VisibleTorsoSlow )
        RBX::PartInstance::setColor3(VisibleTorsoSlow, &this->torsoColor3);
      LeftArmSlow = RBX::Humanoid::getLeftArmSlow(humanoid);
      if ( LeftArmSlow )
        RBX::PartInstance::setColor3(LeftArmSlow, &this->leftArmColor3);
      RightArmSlow = RBX::Humanoid::getRightArmSlow(humanoid);
      if ( RightArmSlow )
        RBX::PartInstance::setColor3(RightArmSlow, &this->rightArmColor3);
    }
  }
  else
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v7 )
      {
        v9 = *(_QWORD *)(*(_QWORD *)v7 + 24LL);
        v10 = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                                 + 364) )
          break;
      }
      v7 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)((char *)v7 + 8);
      if ( h == v7 )
        goto LABEL_7;
    }
  }
}


// Address: 0x14bf050 | Name: _ZN3RBX25LegacyCharacterAppearance5applyEv
void __fastcall RBX::LegacyCharacterAppearance::apply(RBX::LegacyCharacterAppearance *this)
{
  RBX::Humanoid *v1; // rax

  if ( RBX::Players::backendProcessing(this, 0) )
  {
    v1 = RBX::Humanoid::modelIsCharacter(this->parent);
    if ( v1 )
      (*((void (__fastcall **)(RBX::LegacyCharacterAppearance *, RBX::Humanoid *))this->_vptr$EventSource + 39))(
        this,
        v1);
  }
}


// Address: 0x14bf090 | Name: _ZN3RBX19CharacterAppearance5applyEv
void __fastcall RBX::CharacterAppearance::apply(RBX::CharacterAppearance *this)
{
  RBX::Humanoid *v1; // rax

  v1 = RBX::Humanoid::modelIsCharacter(this->parent);
  if ( v1 )
    (*((void (__fastcall **)(RBX::CharacterAppearance *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v1);
}


// Address: 0x14bf0c0 | Name: _ZN3RBX19CharacterAppearance17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::CharacterAppearance::onAncestorChanged(
        RBX::CharacterAppearance *this,
        const RBX::AncestorChanged *event)
{
  RBX::Instance *newParent; // rdi
  RBX::Humanoid *v4; // rax
  RBX::Instance *oldParent; // rdi
  RBX::Humanoid *v6; // rax

  RBX::Instance::onAncestorChanged(this, event);
  if ( event->child == this )
  {
    newParent = event->newParent;
    if ( newParent )
    {
      v4 = RBX::Humanoid::modelIsCharacter(newParent);
      if ( v4 )
        (*((void (__fastcall **)(RBX::CharacterAppearance *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v4);
    }
    oldParent = event->oldParent;
    if ( oldParent )
    {
      v6 = RBX::Humanoid::modelIsCharacter(oldParent);
      if ( v6 )
        (*((void (__fastcall **)(RBX::CharacterAppearance *, RBX::Humanoid *))this->_vptr$EventSource + 39))(this, v6);
    }
  }
}


// Address: 0x14bf130 | Name: _ZNK3RBX19CharacterAppearance12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::CharacterAppearance::askSetParent(
        const RBX::CharacterAppearance *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x14bf170 | Name: _Z22Class_getDescriptorPtrPN3RBX10BodyColorsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BodyColors *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A25200;
  if ( !qword_2A25200 )
  {
    if ( !(_BYTE)byte_2A25548 )
    {
      if ( __cxa_guard_acquire(&byte_2A25548) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::CharacterAppearance *)&byte_2A25548);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A25208,
          DescriptorPtr,
          "BodyColors",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A25540._vptr$ICreator = (int (**)(void))&off_28BC1C8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A25210, &stru_2A25540);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BodyColors,true>::~ClassRegistrar,
          &unk_2A25208,
          &dso_handle);
        __cxa_guard_release(&byte_2A25548);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A25208;
    qword_2A25200 = (RBX::Reflection::ClassDescriptor *)&unk_2A25208;
  }
  return result;
}


// Address: 0x14bf2c0 | Name: _Z16Class_getNamePtrPN3RBX10BodyColorsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BodyColors *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A25550;
  if ( !qword_2A25550 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A25550 = (RBX::BodyColors *)result;
  }
  return result;
}


// Address: 0x14bf2f0 | Name: _Z22Class_getDescriptorPtrPN3RBX12ShirtGraphicE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ShirtGraphic *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A25560;
  if ( !qword_2A25560 )
  {
    if ( !(_BYTE)byte_2A258A8 )
    {
      if ( __cxa_guard_acquire(&byte_2A258A8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::CharacterAppearance *)&byte_2A258A8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A25568,
          DescriptorPtr,
          "ShirtGraphic",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A258A0._vptr$ICreator = (int (**)(void))&off_28BC258;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A25570, &stru_2A258A0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ShirtGraphic,true>::~ClassRegistrar,
          &unk_2A25568,
          &dso_handle);
        __cxa_guard_release(&byte_2A258A8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A25568;
    qword_2A25560 = (RBX::Reflection::ClassDescriptor *)&unk_2A25568;
  }
  return result;
}


// Address: 0x14bf440 | Name: _Z16Class_getNamePtrPN3RBX12ShirtGraphicE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ShirtGraphic *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A258B0;
  if ( !qword_2A258B0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A258B0 = result;
  }
  return result;
}


// Address: 0x14bf470 | Name: _Z22Class_getDescriptorPtrPN3RBX5ShirtE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Shirt *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A258C0;
  if ( !qword_2A258C0 )
  {
    if ( !(_BYTE)byte_2A25C08 )
    {
      if ( __cxa_guard_acquire(&byte_2A25C08) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Clothing *)&byte_2A25C08);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A258C8,
          DescriptorPtr,
          "Shirt",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A25C00._vptr$ICreator = (int (**)(void))&off_28BC2E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A258D0, &stru_2A25C00);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Shirt,true>::~ClassRegistrar, &unk_2A258C8, &dso_handle);
        __cxa_guard_release(&byte_2A25C08);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A258C8;
    qword_2A258C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A258C8;
  }
  return result;
}


// Address: 0x14bf5c0 | Name: _Z16Class_getNamePtrPN3RBX5ShirtE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Shirt *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A25C10;
  if ( !qword_2A25C10 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A25C10 = result;
  }
  return result;
}


// Address: 0x14bf5f0 | Name: _Z22Class_getDescriptorPtrPN3RBX5PantsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Pants *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A25C20;
  if ( !qword_2A25C20 )
  {
    if ( !(_BYTE)byte_2A25F68 )
    {
      if ( __cxa_guard_acquire(&byte_2A25F68) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Clothing *)&byte_2A25F68);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A25C28,
          DescriptorPtr,
          "Pants",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A25F60._vptr$ICreator = (int (**)(void))&off_28BC378;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A25C30, &stru_2A25F60);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Pants,true>::~ClassRegistrar, &unk_2A25C28, &dso_handle);
        __cxa_guard_release(&byte_2A25F68);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A25C28;
    qword_2A25C20 = (RBX::Reflection::ClassDescriptor *)&unk_2A25C28;
  }
  return result;
}


// Address: 0x14bf740 | Name: _Z16Class_getNamePtrPN3RBX5PantsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Pants *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A25F70;
  if ( !qword_2A25F70 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A25F70 = result;
  }
  return result;
}


// Address: 0x14bf770 | Name: _Z22Class_getDescriptorPtrPN3RBX8ClothingE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Clothing *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A25F80;
  if ( !qword_2A25F80 )
  {
    if ( !(_BYTE)byte_2A262C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A262C0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::CharacterAppearance *)&byte_2A262C0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A25F88,
          DescriptorPtr,
          "Clothing",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A25F88, &dso_handle);
        __cxa_guard_release(&byte_2A262C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A25F88;
    qword_2A25F80 = (RBX::Reflection::ClassDescriptor *)&unk_2A25F88;
  }
  return result;
}


// Address: 0x14bf860 | Name: _Z16Class_getNamePtrPN3RBX8ClothingE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Clothing *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A262C8;
  if ( !qword_2A262C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A262C8 = result;
  }
  return result;
}


// Address: 0x14bf890 | Name: _Z22Class_getDescriptorPtrPN3RBX4SkinE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Skin *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A262D8;
  if ( !qword_2A262D8 )
  {
    if ( !(_BYTE)byte_2A26620 )
    {
      if ( __cxa_guard_acquire(&byte_2A26620) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::CharacterAppearance *)&byte_2A26620);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A262E0,
          DescriptorPtr,
          "Skin",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A26618._vptr$ICreator = (int (**)(void))&off_28BC408;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A262E8, &stru_2A26618);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Skin,true>::~ClassRegistrar, &unk_2A262E0, &dso_handle);
        __cxa_guard_release(&byte_2A26620);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A262E0;
    qword_2A262D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A262E0;
  }
  return result;
}


// Address: 0x14bf9e0 | Name: _Z16Class_getNamePtrPN3RBX4SkinE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Skin *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A26628;
  if ( !qword_2A26628 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A26628 = (RBX::Skin *)result;
  }
  return result;
}


// Address: 0x14bfa10 | Name: _Z22Class_getDescriptorPtrPN3RBX19CharacterAppearanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CharacterAppearance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A26638;
  if ( !qword_2A26638 )
  {
    if ( !(_BYTE)byte_2A26978 )
    {
      if ( __cxa_guard_acquire(&byte_2A26978) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A26640,
          v2,
          xmmword_480535,
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A26640, &dso_handle);
        __cxa_guard_release(&byte_2A26978);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A26640;
    qword_2A26638 = (RBX::Reflection::ClassDescriptor *)&unk_2A26640;
  }
  return result;
}


// Address: 0x14bfb00 | Name: _Z16Class_getNamePtrPN3RBX19CharacterAppearanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CharacterAppearance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A26980;
  if ( !qword_2A26980 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A26980 = result;
  }
  return result;
}


// Address: 0x14c0ad0 | Name: __cxx_global_array_dtor_0
void __fastcall _cxx_global_array_dtor_0(void *a1)
{
  if ( (xmmword_2A251E0 & 1) != 0 )
  {
    operator delete(qword_2A251F0);
    if ( (xmmword_2A251C0 & 1) == 0 )
    {
LABEL_3:
      if ( (xmmword_2A251A0 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_19;
    }
  }
  else if ( (xmmword_2A251C0 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(qword_2A251D0);
  if ( (xmmword_2A251A0 & 1) == 0 )
  {
LABEL_4:
    if ( (xmmword_2A25180 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(qword_2A251B0);
  if ( (xmmword_2A25180 & 1) == 0 )
  {
LABEL_5:
    if ( (xmmword_2A25160 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(qword_2A25190);
  if ( (xmmword_2A25160 & 1) == 0 )
  {
LABEL_6:
    if ( (xmmword_2A25140 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(qword_2A25170);
  if ( (xmmword_2A25140 & 1) == 0 )
  {
LABEL_7:
    if ( (xmmword_2A25120 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(qword_2A25150);
  if ( (xmmword_2A25120 & 1) == 0 )
  {
LABEL_8:
    if ( (xmmword_2A25100 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(qword_2A25130);
  if ( (xmmword_2A25100 & 1) == 0 )
  {
LABEL_9:
    if ( (xmmword_2A250E0 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(qword_2A25110);
  if ( (xmmword_2A250E0 & 1) == 0 )
  {
LABEL_10:
    if ( (xmmword_2A250C0 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(qword_2A250F0);
  if ( (xmmword_2A250C0 & 1) == 0 )
  {
LABEL_11:
    if ( (xmmword_2A250A0 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(qword_2A250D0);
  if ( (xmmword_2A250A0 & 1) == 0 )
  {
LABEL_12:
    if ( (xmmword_2A25080 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(qword_2A250B0);
  if ( (xmmword_2A25080 & 1) == 0 )
  {
LABEL_13:
    if ( (xmmword_2A25060 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(qword_2A25090);
  if ( (xmmword_2A25060 & 1) == 0 )
  {
LABEL_14:
    if ( (xmmword_2A25040 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(qword_2A25070);
  if ( (xmmword_2A25040 & 1) == 0 )
  {
LABEL_15:
    if ( (xmmword_2A25020 & 1) == 0 )
      return;
LABEL_31:
    operator delete(qword_2A25030);
    return;
  }
LABEL_30:
  operator delete(qword_2A25050);
  if ( (xmmword_2A25020 & 1) != 0 )
    goto LABEL_31;
}


// Address: 0x14c0d10 | Name: _GLOBAL__sub_I_CharacterAppearance.cpp
void __cdecl GLOBAL__sub_I_CharacterAppearance_cpp()
{
  RBX::ShirtGraphic *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbp
  const RBX::Reflection::Type *v2; // rax
  __m128i *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rbx
  char *v5; // rbp
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rbp
  const RBX::Reflection::Type *v8; // rax
  __m128i *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rbp
  const RBX::Reflection::Type *v11; // rax
  __m128d *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rbx
  char *v14; // rbp
  const RBX::Reflection::Type *v15; // rax
  RBX::Reflection::ClassDescriptor *v16; // rbx
  char *v17; // rbp
  const RBX::Reflection::Type *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rbx
  char *v20; // rbp
  const RBX::Reflection::Type *v21; // rax
  RBX::Reflection::ClassDescriptor *v22; // rbx
  const RBX::Reflection::Type *v23; // rax
  __m128i *v24; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v45; // [rsp+28h] [rbp-70h] BYREF
  _OWORD flags[2]; // [rsp+40h] [rbp-58h]

  qword_2A24920 = (__int64)boost::system::generic_category();
  qword_2A24928 = (__int64)boost::system::generic_category();
  qword_2A24930 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v45.isDeprecated = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v45.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v45.isDeprecated;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A24938,
    DescriptorPtr,
    v2,
    "Graphic",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  qword_2A24988 = 0;
  stru_2A24938._vptr$Descriptor = (int (**)(void))&off_28BC498;
  v3 = (__m128i *)operator new(0x28u);
  v3->m128i_i64[0] = (__int64)&off_28BC558;
  v3->m128i_i64[1] = (__int64)&stru_2A24938;
  v3[1] = _mm_unpacklo_epi64(
            _mm_load_si128((const __m128i *)&xmmword_3EA870),
            (__m128i)(unsigned __int64)RBX::ShirtGraphic::dataChanged);
  v3[2].m128i_i64[0] = 0;
  qword_2A24988 = (__int64)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A24938,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ShirtGraphic *)RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28BC688;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::ShirtGraphic::getColor3;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::ShirtGraphic::setColor3;
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v45.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v45);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A24990,
    v4,
    v6,
    "Color3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A24990._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A249E0 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A24990.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A24990._vptr$Descriptor + 3))(&stru_2A24990) )
    *((_BYTE *)&stru_2A24990.security + 4) &= 0xF3u;
  stru_2A24990._vptr$Descriptor = (int (**)(void))&off_28BC5C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A24990,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::Clothing *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  v8 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v45.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v45);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A249E8,
    v7,
    v8,
    "Outfit1",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  qword_2A24A38 = 0;
  stru_2A249E8._vptr$Descriptor = (int (**)(void))&off_28BC498;
  v9 = (__m128i *)operator new(0x28u);
  v9->m128i_i64[0] = (__int64)&off_28BC6E8;
  v9->m128i_i64[1] = (__int64)&stru_2A249E8;
  flags[1] = (unsigned __int64)RBX::Clothing::dataChanged;
  v9[1] = _mm_unpacklo_epi64(
            _mm_load_si128((const __m128i *)&xmmword_3EA870),
            (__m128i)(unsigned __int64)RBX::Clothing::dataChanged);
  v9[2].m128i_i64[0] = 0;
  qword_2A24A38 = (__int64)v9;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A249E8,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::Clothing *)RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  v11 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v45.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v45);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A24A40,
    v10,
    v11,
    "Outfit2",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  qword_2A24A90 = 0;
  stru_2A24A40._vptr$Descriptor = (int (**)(void))&off_28BC498;
  v12 = (__m128d *)operator new(0x28u);
  *(_QWORD *)&v12->m128d_f64[0] = &off_28BC6E8;
  *(_QWORD *)&v12->m128d_f64[1] = &stru_2A24A40;
  v12[1] = _mm_unpacklo_pd((__m128d)xmmword_3E8CE0, (__m128d)flags[1]);
  v12[2].m128d_f64[0] = 0.0;
  qword_2A24A90 = (__int64)v12;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A24A40,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::Clothing *)RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor);
  v14 = (char *)operator new(0x28u);
  *(_QWORD *)v14 = &off_28BC808;
  *(_OWORD *)(v14 + 8) = (unsigned __int64)RBX::Clothing::getColor3;
  *(_OWORD *)(v14 + 24) = (unsigned __int64)RBX::Clothing::setColor3;
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v15 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v45.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v45);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A24A98,
    v13,
    v15,
    "Color3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A24A98._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A24AE8 = (__int64)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&stru_2A24A98.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A24A98._vptr$Descriptor + 3))(&stru_2A24A98) )
    *((_BYTE *)&stru_2A24A98.security + 4) &= 0xF3u;
  stru_2A24A98._vptr$Descriptor = (int (**)(void))&off_28BC748;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A24A98,
    &dso_handle);
  v16 = Class_getDescriptorPtr((RBX::Shirt *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v17 = (char *)operator new(0x28u);
  *(_QWORD *)v17 = &off_28BC928;
  *(_OWORD *)(v17 + 8) = 0x141u;
  *(_OWORD *)(v17 + 24) = (unsigned __int64)RBX::Shirt::setTemplate;
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v18 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v45.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v45);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A24AF0,
    v16,
    v18,
    "ShirtTemplate",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A24AF0._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A24B40 = (__int64)v17;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v17 + 24LL))(v17) )
    *((_BYTE *)&stru_2A24AF0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A24AF0._vptr$Descriptor + 3))(&stru_2A24AF0) )
    *((_BYTE *)&stru_2A24AF0.security + 4) &= 0xF3u;
  stru_2A24AF0._vptr$Descriptor = (int (**)(void))&off_28BC868;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A24AF0,
    &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::Pants *)RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor);
  v20 = (char *)operator new(0x28u);
  *(_QWORD *)v20 = &off_28BCA48;
  *(_OWORD *)(v20 + 8) = 0x141u;
  *(_OWORD *)(v20 + 24) = (unsigned __int64)RBX::Pants::setTemplate;
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v21 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v45.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v45);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A24B48,
    v19,
    v21,
    "PantsTemplate",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None,
    0);
  stru_2A24B48._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A24B98 = (__int64)v20;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v20 + 24LL))(v20) )
    *((_BYTE *)&stru_2A24B48.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A24B48._vptr$Descriptor + 3))(&stru_2A24B48) )
    *((_BYTE *)&stru_2A24B48.security + 4) &= 0xF3u;
  stru_2A24B48._vptr$Descriptor = (int (**)(void))&off_28BC988;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A24B48,
    &dso_handle);
  v22 = Class_getDescriptorPtr((RBX::Skin *)RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v23 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v45.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v45);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A24BA0,
    v22,
    v23,
    "SkinColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  qword_2A24BF0 = 0;
  stru_2A24BA0._vptr$Descriptor = (int (**)(void))&off_28BD1B8;
  v24 = (__m128i *)operator new(0x28u);
  v24->m128i_i64[0] = (__int64)&off_28BD278;
  v24->m128i_i64[1] = (__int64)&stru_2A24BA0;
  v24[1] = _mm_unpacklo_epi64(
             _mm_load_si128((const __m128i *)&xmmword_3EA870),
             (__m128i)(unsigned __int64)RBX::Skin::dataChanged);
  v24[2].m128i_i64[0] = 0;
  qword_2A24BF0 = (__int64)v24;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A24BA0,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::NO_XML_WRITE;
  flags[0] = (unsigned __int64)RBX::BodyColors::setHeadColor;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v45.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setHeadColor;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor> *)&stru_2A24BF8,
    "HeadColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getHeadColor,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A24BF8,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::NO_XML_WRITE;
  flags[0] = (unsigned __int64)RBX::BodyColors::setLeftArmColor;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v45.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setLeftArmColor;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor> *)&stru_2A24C50,
    "LeftArmColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getLeftArmColor,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A24C50,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::NO_XML_WRITE;
  flags[0] = (unsigned __int64)RBX::BodyColors::setRightArmColor;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v45.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setRightArmColor;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor> *)&stru_2A24CA8,
    "RightArmColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getRightArmColor,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A24CA8,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::NO_XML_WRITE;
  flags[0] = (unsigned __int64)RBX::BodyColors::setTorsoColor;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v45.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setTorsoColor;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor> *)&stru_2A24D00,
    "TorsoColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getTorsoColor,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A24D00,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::NO_XML_WRITE;
  flags[0] = (unsigned __int64)RBX::BodyColors::setLeftLegColor;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v45.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setLeftLegColor;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor> *)&stru_2A24D58,
    "LeftLegColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getLeftLegColor,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A24D58,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::NO_XML_WRITE;
  flags[0] = (unsigned __int64)RBX::BodyColors::setRightLegColor;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v45.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setRightLegColor;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,RBX::BrickColor> *)&stru_2A24DB0,
    "RightLegColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getRightLegColor,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A24DB0,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::BodyColors::setHeadColor3;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v45.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setHeadColor3;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3> *)&stru_2A24E08,
    "HeadColor3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getHeadColor3,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A24E08,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::BodyColors::setLeftArmColor3;
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v45.isDeprecated;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setLeftArmColor3;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3> *)&stru_2A24E60,
    "LeftArmColor3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getLeftArmColor3,
    0,
    RBX::Security::Permissions::None,
    attributeso,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A24E60,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::BodyColors::setRightArmColor3;
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v45.isDeprecated;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setRightArmColor3;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3> *)&stru_2A24EB8,
    "RightArmColor3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getRightArmColor3,
    0,
    RBX::Security::Permissions::None,
    attributesp,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A24EB8,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::BodyColors::setTorsoColor3;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v45.isDeprecated;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setTorsoColor3;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3> *)&stru_2A24F10,
    "TorsoColor3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getTorsoColor3,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A24F10,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::BodyColors::setLeftLegColor3;
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&v45.isDeprecated;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setLeftLegColor3;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3> *)&stru_2A24F68,
    "LeftLegColor3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getLeftLegColor3,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A24F68,
    &dso_handle);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  v45.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::BodyColors::setRightLegColor3;
  *(_QWORD *)&attributess.flags = *(_QWORD *)&v45.isDeprecated;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::BodyColors::setRightLegColor3;
  RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::BodyColors::*)(void)const,void (RBX::BodyColors::*)(G3D::Color3)>(
    (RBX::Reflection::PropDescriptor<RBX::BodyColors,G3D::Color3> *)&stru_2A24FC0,
    "RightLegColor3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::BodyColors::getRightLegColor3,
    0,
    RBX::Security::Permissions::None,
    attributess,
    0,
    *(__int64 *)&v45.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A24FC0,
    &dso_handle);
  xmmword_2A25020 = 0;
  qword_2A25030 = 0;
  LOBYTE(xmmword_2A25020) = 20;
  *(_QWORD *)((char *)&xmmword_2A25020 + 1) = 0x726F547265776F4CLL;
  *(_WORD *)((char *)&xmmword_2A25020 + 9) = 28531;
  BYTE11(xmmword_2A25020) = 0;
  qword_2A25038 = (__int64)&stru_2A24F10;
  xmmword_2A25040 = 0;
  qword_2A25050 = 0;
  LOBYTE(xmmword_2A25040) = 20;
  *(_QWORD *)((char *)&xmmword_2A25040 + 1) = 0x726F547265707055LL;
  *(_WORD *)((char *)&xmmword_2A25040 + 9) = 28531;
  BYTE11(xmmword_2A25040) = 0;
  qword_2A25058 = (__int64)&stru_2A24F10;
  xmmword_2A25060 = 0;
  qword_2A25070 = 0;
  LOBYTE(xmmword_2A25060) = 8;
  *(_DWORD *)((char *)&xmmword_2A25060 + 1) = 1684104520;
  BYTE5(xmmword_2A25060) = 0;
  qword_2A25078 = (__int64)&stru_2A24E08;
  xmmword_2A25080 = 0;
  qword_2A25090 = 0;
  LOBYTE(xmmword_2A25080) = 26;
  *(_QWORD *)((char *)&xmmword_2A25080 + 6) = 0x6D72417265707055LL;
  *(_QWORD *)((char *)&xmmword_2A25080 + 1) = 0x7070557468676952LL;
  BYTE14(xmmword_2A25080) = 0;
  qword_2A25098 = (__int64)&stru_2A24EB8;
  xmmword_2A250A0 = 0;
  qword_2A250B0 = 0;
  LOBYTE(xmmword_2A250A0) = 26;
  *(_QWORD *)((char *)&xmmword_2A250A0 + 6) = 0x6D72417265776F4CLL;
  *(_QWORD *)((char *)&xmmword_2A250A0 + 1) = 0x776F4C7468676952LL;
  BYTE14(xmmword_2A250A0) = 0;
  qword_2A250B8 = (__int64)&stru_2A24EB8;
  xmmword_2A250C0 = 0;
  qword_2A250D0 = 0;
  LOBYTE(xmmword_2A250C0) = 18;
  *(_QWORD *)((char *)&xmmword_2A250C0 + 1) = 0x6E61487468676952LL;
  *(_WORD *)((char *)&xmmword_2A250C0 + 9) = 100;
  qword_2A250D8 = (__int64)&stru_2A24EB8;
  xmmword_2A250E0 = 0;
  qword_2A250F0 = 0;
  LOBYTE(xmmword_2A250E0) = 24;
  *(_QWORD *)((char *)&xmmword_2A250E0 + 1) = 0x657070557466654CLL;
  *(_DWORD *)((char *)&xmmword_2A250E0 + 9) = 1836204402;
  BYTE13(xmmword_2A250E0) = 0;
  qword_2A250F8 = (__int64)&stru_2A24E60;
  xmmword_2A25100 = 0;
  qword_2A25110 = 0;
  LOBYTE(xmmword_2A25100) = 24;
  *(_QWORD *)((char *)&xmmword_2A25100 + 1) = 0x65776F4C7466654CLL;
  *(_DWORD *)((char *)&xmmword_2A25100 + 9) = 1836204402;
  BYTE13(xmmword_2A25100) = 0;
  qword_2A25118 = (__int64)&stru_2A24E60;
  xmmword_2A25120 = 0;
  qword_2A25130 = 0;
  LOBYTE(xmmword_2A25120) = 16;
  *(_QWORD *)((char *)&xmmword_2A25120 + 1) = 0x646E61487466654CLL;
  BYTE9(xmmword_2A25120) = 0;
  qword_2A25138 = (__int64)&stru_2A24E60;
  xmmword_2A25140 = 0;
  qword_2A25150 = 0;
  LOBYTE(xmmword_2A25140) = 26;
  *(_QWORD *)((char *)&xmmword_2A25140 + 6) = 0x67654C7265707055LL;
  *(_QWORD *)((char *)&xmmword_2A25140 + 1) = 0x7070557468676952LL;
  BYTE14(xmmword_2A25140) = 0;
  qword_2A25158 = (__int64)&stru_2A24FC0;
  xmmword_2A25160 = 0;
  qword_2A25170 = 0;
  LOBYTE(xmmword_2A25160) = 26;
  *(_QWORD *)((char *)&xmmword_2A25160 + 6) = 0x67654C7265776F4CLL;
  *(_QWORD *)((char *)&xmmword_2A25160 + 1) = 0x776F4C7468676952LL;
  BYTE14(xmmword_2A25160) = 0;
  qword_2A25178 = (__int64)&stru_2A24FC0;
  xmmword_2A25180 = 0;
  qword_2A25190 = 0;
  LOBYTE(xmmword_2A25180) = 18;
  *(_QWORD *)((char *)&xmmword_2A25180 + 1) = 0x6F6F467468676952LL;
  *(_WORD *)((char *)&xmmword_2A25180 + 9) = 116;
  qword_2A25198 = (__int64)&stru_2A24FC0;
  xmmword_2A251A0 = 0;
  qword_2A251B0 = 0;
  LOBYTE(xmmword_2A251A0) = 24;
  *(_QWORD *)((char *)&xmmword_2A251A0 + 1) = 0x657070557466654CLL;
  *(_DWORD *)((char *)&xmmword_2A251A0 + 9) = 1734691954;
  BYTE13(xmmword_2A251A0) = 0;
  qword_2A251B8 = (__int64)&stru_2A24F68;
  xmmword_2A251C0 = 0;
  qword_2A251D0 = 0;
  LOBYTE(xmmword_2A251C0) = 24;
  *(_QWORD *)((char *)&xmmword_2A251C0 + 1) = 0x65776F4C7466654CLL;
  *(_DWORD *)((char *)&xmmword_2A251C0 + 9) = 1734691954;
  BYTE13(xmmword_2A251C0) = 0;
  qword_2A251D8 = (__int64)&stru_2A24F68;
  xmmword_2A251E0 = 0;
  qword_2A251F0 = 0;
  LOBYTE(xmmword_2A251E0) = 16;
  *(_QWORD *)((char *)&xmmword_2A251E0 + 1) = 0x746F6F467466654CLL;
  BYTE9(xmmword_2A251E0) = 0;
  qword_2A251F8 = (__int64)&stru_2A24F68;
  __cxa_atexit(_cxx_global_array_dtor_0, 0, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_6);
}


